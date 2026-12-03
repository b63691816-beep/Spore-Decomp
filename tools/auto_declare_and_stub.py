#!/usr/bin/env python3
"""
auto_declare_and_stub.py — берёт src/auto/stubbed/*_clean.cpp целиком (и то, что уже
TODO-заглушено auto_stub.py, и то, что ещё не проверено) и генерирует:
  1. generated_stub_bases.h - forward-декларации ВСЕХ классов/функций/методов,
     на которые встретились определения, без ручного набора
  2. generated_bodies/<file>.cpp - тела ВСЕХ методов, принудительно заменённые
     на тривиальный return-стаб (даже непроверенные - здесь цель ПРОВЕРИТЬ, что
     дерево целиком синтаксически непротиворечиво, а не сохранить логику)

Не трогает eastl/spstl/шаблонные флэттенные имена и типы с незнакомым namespace-
префиксом (Gdiplus:: и т.п.) - слишком сложны для надёжного авто-объявления,
такие функции целиком пропускаются (не эмитятся вообще, ни декларация, ни тело).

CLI:
  python auto_declare_and_stub.py <src_dir> --out <out_dir>
"""
import re
import argparse
from pathlib import Path
from collections import defaultdict

DEF_RE = re.compile(
    r"^(?P<ret>[\w:\*&\s<>,]+?)\s+"
    r"(?:(?P<conv>__cdecl|__thiscall|__fastcall|__stdcall)\s+)?"
    r"(?P<qualified>(?:[A-Za-z_]\w*::){1,}(?P<method>~?[A-Za-z_]\w*))\s*"
    r"\((?P<params>[^()]*)\)\s*(?P<const>const\s*)?\r?\n\r?\n\{",
    re.MULTILINE,
)

BUILTIN_TYPES = {
    "void", "int", "float", "double", "bool", "bool8", "char", "short", "long",
    "unsigned", "signed", "undefined4", "undefined1", "undefined2", "undefined8",
    "wchar_t", "size_t", "const", "long long", "unsigned int", "unsigned char",
    "unsigned short", "unsigned long", "byte", "undefined3", "code",
    "uint", "uchar", "ushort", "ulong",
}

KNOWN_NAMESPACES = {"SP", "EA", "rw", "eastl", "spstl", "ATL", "checkerlib",
                     "nSPBehaviorTree", "nSPCreatureAnim", "nSPSkinner"}


def find_close(text, idx):
    depth = 0
    for i in range(idx, len(text)):
        if text[i] == "{":
            depth += 1
        elif text[i] == "}":
            depth -= 1
            if depth == 0:
                return i
    return len(text) - 1


def safe_param_name(idx):
    return f"arg{idx}"


def rename_this_params(params):
    """'this' - зарезервированное слово, нельзя использовать как имя параметра
    в объявлении (хотя decompile сплошь и рядом так его называет)."""
    out = []
    for i, p in enumerate(params):
        if re.search(r"\bthis\s*$", p):
            p = re.sub(r"\bthis\s*$", safe_param_name(i), p)
        out.append(p)
    return out


def strip_param_name(param_text):
    """'SP::cPlanet *this' -> 'SP::cPlanet *' (убираем хвостовой идентификатор-имя)."""
    m = re.match(r"^(.*[\*&\s])([A-Za-z_]\w*)\s*$", param_text.strip())
    if m and m.group(2) not in BUILTIN_TYPES:
        return m.group(1)
    return param_text


def has_deep_nested_type(params, ret):
    """Параметр/возврат вида A::B::C (2+ '::'), с шаблоном (eastl::vector<...>)
    или с незнакомым namespace-префиксом - не можем надёжно forward-declare,
    безопаснее пропустить всю функцию целиком."""
    for text in list(params) + [ret]:
        stripped = strip_param_name(text)
        if "<" in stripped:
            return True
        for tok in re.findall(r"[A-Za-z_]\w*(?:::[A-Za-z_]\w*)+", stripped):
            if tok.count("::") >= 2:
                return True
            prefix = tok.split("::")[0]
            if prefix not in KNOWN_NAMESPACES and prefix != "SP":
                return True
    return False


def extract_type_tokens(type_text):
    """Достаёт кандидатов на имя типа (без указателей/ссылок/const/квалификаторов)."""
    type_text = strip_param_name(type_text)
    tokens = re.findall(r"[A-Za-z_]\w*(?:::[A-Za-z_]\w*)*", type_text)
    out = []
    for t in tokens:
        last = t.split("::")[-1]
        if last in BUILTIN_TYPES or t in ("const", "unsigned", "signed", "this"):
            continue
        out.append(t)
    return out


def split_params(params_text):
    parts, depth, cur = [], 0, []
    for ch in params_text:
        if ch in "(<":
            depth += 1
        elif ch in ")>":
            depth -= 1
        if ch == "," and depth == 0:
            parts.append("".join(cur))
            cur = []
        else:
            cur.append(ch)
    tail = "".join(cur).strip()
    if tail:
        parts.append(tail)
    return [p.strip() for p in parts if p.strip() and p.strip() != "void"]


def default_return(ret_type):
    r = ret_type.strip()
    if r == "void":
        return "return;"
    if r.endswith("*"):
        return "return nullptr;"
    return "return {};"


def process(src_dir: Path, out_dir: Path):
    out_dir.mkdir(parents=True, exist_ok=True)
    bodies_dir = out_dir / "generated_bodies"
    bodies_dir.mkdir(exist_ok=True)

    classes = defaultdict(list)      # (ns..., cls) -> [(ret, method, params, is_const, kind)]
    free_funcs = defaultdict(list)   # (ns,) -> [(ret, method, params)]
    forward_types = defaultdict(set)  # ns_key -> {type names}, ns_key = namespace ГДЕ ЖИВЁТ ТИП

    n_total = 0
    n_skipped = 0
    for f in sorted(src_dir.glob("*_clean.cpp")):
        text = f.read_text(encoding="utf-8", errors="replace")
        out_chunks = []
        last_end = 0
        for m in DEF_RE.finditer(text):
            qualified = m.group("qualified")
            if "eastl" in qualified or "spstl" in qualified or "AutoRefCount" in qualified \
               or "operator" in qualified or "Matrix" in qualified or "anonymous_namespace" in qualified:
                n_skipped += 1
                out_chunks.append(text[last_end:m.start()])
                last_end = find_close(text, m.end() - 1) + 1  # дропаем целиком, не подставляем
                continue
            parts = qualified.rstrip(":").split("::")
            method = m.group("method")
            ret = re.sub(r"\b(__cdecl|__thiscall|__fastcall|__stdcall)\b", "", m.group("ret")).strip()
            params_raw = m.group("params")
            params = split_params(params_raw)
            is_const = bool(m.group("const"))

            n_total += 1
            if has_deep_nested_type(params, ret):
                n_skipped += 1
                out_chunks.append(text[last_end:m.start()])
                last_end = find_close(text, m.end() - 1) + 1  # дропаем целиком, не подставляем
                continue

            body_start = m.end() - 1
            body_end = find_close(text, body_start) + 1
            kind = "ctor_dtor" if (method.startswith("~") or method == parts[-2]) else "method"
            params = rename_this_params(params)

            # 2-сегментное "Namespace::Func" - свободная функция в известном
            # namespace, а НЕ метод класса с именем этого namespace
            if len(parts) == 2 and parts[0] in KNOWN_NAMESPACES:
                free_funcs[(parts[0],)].append((ret, method, params))
                for p in params:
                    for t in extract_type_tokens(p):
                        bucket = tuple(t.split("::")[:-1]) if "::" in t else ()
                        forward_types[bucket].add(t)
                for t in extract_type_tokens(ret):
                    bucket = tuple(t.split("::")[:-1]) if "::" in t else ()
                    forward_types[bucket].add(t)
            elif len(parts) >= 2:
                ns_key = tuple(parts[:-1])
                classes[ns_key].append((ret, method, params, is_const, kind))
                for p in params:
                    for t in extract_type_tokens(p):
                        bucket = tuple(t.split("::")[:-1]) if "::" in t else ns_key[:-1]
                        forward_types[bucket].add(t)
                for t in extract_type_tokens(ret):
                    bucket = tuple(t.split("::")[:-1]) if "::" in t else ns_key[:-1]
                    forward_types[bucket].add(t)
            else:
                free_funcs[()].append((ret, method, params))

            new_body = (f"{ret} {qualified}({params_raw}){' const' if is_const else ''}\n"
                        f"{{\n    {default_return(ret)}\n}}\n")
            out_chunks.append(text[last_end:m.start()])
            out_chunks.append(new_body)
            last_end = body_end

        out_chunks.append(text[last_end:])
        (bodies_dir / f.name).write_text("".join(out_chunks), encoding="utf-8")

    # --- генерируем заголовок ---
    lines = ["#pragma once", '#include "compat.h"', ""]

    all_known_classes = {ns_key[-1] for ns_key in classes if ns_key}

    lines.append("// --- forward declarations (best-effort, по встреченным типам) ---")
    for ns_key, types in forward_types.items():
        if any(seg in all_known_classes for seg in ns_key):
            continue
        indent = ""
        for seg in ns_key:
            lines.append(f"{indent}namespace {seg} {{")
            indent += "    "
        for t in sorted(types):
            simple = t.split("::")[-1]
            if simple in all_known_classes:
                continue
            lines.append(f"{indent}class {simple};")
        for _ in ns_key:
            indent = indent[:-4]
            lines.append(f"{indent}}}")

    lines.append("\n// --- предварительные объявления ВСЕХ классов (порядок в файле не важен) ---")
    for ns_key in classes:
        ns_chain, cls = ns_key[:-1], ns_key[-1]
        if any(seg in all_known_classes for seg in ns_chain):
            continue
        indent = ""
        for seg in ns_chain:
            lines.append(f"{indent}namespace {seg} {{")
            indent += "    "
        lines.append(f"{indent}class {cls};")
        for _ in ns_chain:
            indent = indent[:-4]
            lines.append(f"{indent}}}")

    lines.append("\n// --- классы с методами ---")
    for ns_key, methods in classes.items():
        ns_chain, cls = ns_key[:-1], ns_key[-1]
        if any(seg in all_known_classes for seg in ns_chain):
            continue
        indent = ""
        for seg in ns_chain:
            lines.append(f"{indent}namespace {seg} {{")
            indent += "    "
        lines.append(f"{indent}class {cls} {{")
        lines.append(f"{indent}public:")
        seen_sigs = set()
        for ret, method, params, is_const, kind in methods:
            param_str = ", ".join(params)
            type_only = tuple(strip_param_name(p).strip() for p in params)
            sig = (method, type_only, is_const)
            if sig in seen_sigs:
                continue
            seen_sigs.add(sig)
            const_kw = " const" if is_const else ""
            if kind == "ctor_dtor":
                if method.startswith("~"):
                    lines.append(f"{indent}    virtual ~{cls}();")
                else:
                    lines.append(f"{indent}    {method}({param_str});")
            else:
                lines.append(f"{indent}    {ret} {method}({param_str}){const_kw};")
        lines.append(f"{indent}}};")
        for seg in reversed(ns_chain):
            indent = indent[:-4]
            lines.append(f"{indent}}}")

    lines.append("\n// --- свободные функции ---")
    for ns_key, funcs in free_funcs.items():
        indent = ""
        for seg in ns_key:
            lines.append(f"{indent}namespace {seg} {{")
            indent += "    "
        seen_sigs = set()
        for ret, method, params in funcs:
            param_str = ", ".join(params)
            type_only = tuple(strip_param_name(p).strip() for p in params)
            sig = (method, type_only)
            if sig in seen_sigs:
                continue
            seen_sigs.add(sig)
            lines.append(f"{indent}{ret} {method}({param_str});")
        for seg in ns_key:
            indent = indent[:-4]
            lines.append(f"{indent}}}")

    (out_dir / "generated_stub_bases.h").write_text("\n".join(lines), encoding="utf-8")

    print(f"Обработано функций: {n_total}, пропущено (eastl/шаблоны/anon/сложные типы): {n_skipped}")
    print(f"Классов задекларировано: {len(classes)}")
    print(f"Заголовок: {out_dir / 'generated_stub_bases.h'}")
    print(f"Тела: {bodies_dir}")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("src_dir")
    ap.add_argument("--out", required=True)
    args = ap.parse_args()
    process(Path(args.src_dir), Path(args.out))


if __name__ == "__main__":
    main()
