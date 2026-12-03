#!/usr/bin/env python3
"""Fix#41: extract nested `entry` class from three nSPSkinner::cHashBase_* owners."""
import re, sys

ROOT = "../headers"

cases = [
    {
        "owner": "cHashBase_nSPSkinner__edge_key_unsigned_int_15_",
        "flat": "cHashBase_nSPSkinner__edge_key_unsigned_int_15__entry",
        "consumers": [
            "eastl/VectorBase_nSPSkinner__cHashBase_nSPSkinner__edge_key_unsigned_int_15___entry_eastl__sp_ve_7f64727d.h",
            "eastl/vector_nSPSkinner__cHashBase_nSPSkinner__edge_key_unsigned_int_15___entry_eastl__sp_vector_c7c52385.h",
            "eastl/generic_iterator_nSPSkinner__cHashBase_nSPSkinner__edge_key_unsigned_int_15___entry___void_.h",
        ],
    },
    {
        "owner": "cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_",
        "flat": "cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15__entry",
        "consumers": [
            "eastl/VectorBase_nSPSkinner__cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15___ent_d2a330af.h",
            "eastl/generic_iterator_nSPSkinner__cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_4b4eaca5.h",
            "eastl/vector_nSPSkinner__cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15___entry_e_7b7d11a4.h",
        ],
    },
    {
        "owner": "cHashBase_nSPSkinner__grid_key_unsigned_int_14_",
        "flat": "cHashBase_nSPSkinner__grid_key_unsigned_int_14__entry",
        "consumers": [
            "eastl/vector_nSPSkinner__cHashBase_nSPSkinner__grid_key_unsigned_int_14___entry_eastl__sp_vector_13077746.h",
            "eastl/VectorBase_nSPSkinner__cHashBase_nSPSkinner__grid_key_unsigned_int_14___entry_eastl__sp_ve_a74492ea.h",
            "eastl/generic_iterator_nSPSkinner__cHashBase_nSPSkinner__grid_key_unsigned_int_14___entry___void_.h",
        ],
    },
]

for case in cases:
    owner = case["owner"]
    flat = case["flat"]
    owner_path = f"{ROOT}/nSPSkinner/{owner}.h"
    s = open(owner_path).read()

    # Extract the entry class body
    m = re.search(r'        class entry\n        \{\n        public:\n(.*?)\n        \};\n', s, re.S)
    if not m:
        print(f"FAIL to find entry class in {owner_path}")
        continue
    body = m.group(1)
    # rename ctor calls "entry()" inside body -> flat name
    body = body.replace("entry();", f"{flat}();")

    flat_content = f"""#pragma once
#include "nSPSkinner/{'edge_key.h' if 'edge_key' in owner else 'grid_key.h'}"
{'#include "nSPSkinner/eval_value_pair.h"' if 'eval_value_pair' in owner else ''}

// Extracted from nSPSkinner::{owner}::entry (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {{
    class {flat}
    {{
    public:
{body}
    }};
}}
"""
    flat_path = f"{ROOT}/nSPSkinner/{flat}.h"
    open(flat_path, "w").write(flat_content)
    print(f"wrote {flat_path}")

    # Patch owner: replace class entry {...} with using, fix include order
    s2 = re.sub(r'        class entry\n        \{\n        public:\n.*?\n        \};\n',
                f'        using entry = nSPSkinner::{flat};\n', s, flags=re.S)
    # move the eastl vector include below a new include of the flat header,
    # inserted right after #pragma once
    s2 = s2.replace("#pragma once\n", f'#pragma once\n#include "nSPSkinner/{flat}.h"\n', 1)
    open(owner_path, "w").write(s2)
    print(f"patched {owner_path}")

    # Patch consumers
    for rel in case["consumers"]:
        p = f"{ROOT}/{rel}"
        cs = open(p).read()
        cs = cs.replace(f"nSPSkinner::{owner}::entry", f"nSPSkinner::{flat}")
        cs = cs.replace(f'#include "nSPSkinner/{owner}.h"', f'#include "nSPSkinner/{flat}.h"')
        open(p, "w").write(cs)
        print(f"patched consumer {p}")

print("ALL DONE")
