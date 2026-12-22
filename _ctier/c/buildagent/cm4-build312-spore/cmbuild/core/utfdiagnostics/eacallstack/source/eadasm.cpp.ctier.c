/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_Dasm_DisassemblerX86_DisassemblerX86 @ 0x0091b5d0 (SporeApp(V2).c:815821) [global_type_by_use]
#undef DAT_01667b64
#undef DAT_01667b68
#undef DAT_01667b6c
#undef DAT_01667b70
#define DAT_01667b64 (*(code * *)GIMG(0x1667b64))
#define DAT_01667b68 (*(undefined * *)GIMG(0x1667b68))
#define DAT_01667b6c (*(undefined * *)GIMG(0x1667b6c))
#define DAT_01667b70 (*(undefined * *)GIMG(0x1667b70))
undefined4 * EA_Dasm_DisassemblerX86_DisassemblerX86(undefined4 *param_1)
{
  HMODULE hModule;
  FARPROC pFVar1;
  bool bVar2;
  
  bVar2 = DAT_01667b74 == (HMODULE)0x0;
  *param_1 = &PTR_LAB_0143ce14;
  if (bVar2) {
    if (DAT_01667b78 == '\0') {
      hModule = LoadLibraryA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"GetProductInfo");
        if (pFVar1 != (FARPROC)0x0) {
          DAT_01667b79 = '\x01';
        }
        FreeLibrary(hModule);
      }
      DAT_01667b78 = '\x01';
    }
    if ((DAT_01667b79 == '\0') &&
       (DAT_01667b74 = LoadLibraryA("DasmX86Dll.dll"), DAT_01667b74 != (HMODULE)0x0)) {
      DAT_01667b64 = GetProcAddress(DAT_01667b74,"DasmX86_init");
      DAT_01667b68 = GetProcAddress(DAT_01667b74,"DasmX86_cleanup");
      DAT_01667b6c = GetProcAddress(DAT_01667b74,"DasmX86_disasm");
      DAT_01667b70 = GetProcAddress(DAT_01667b74,"DasmX86_format_insn");
      if (DAT_01667b64 != (FARPROC)0x0) {
        (*DAT_01667b64)(0,0,0);
      }
    }
  }
  return param_1;
}
#undef DAT_01667b64
#undef DAT_01667b68
#undef DAT_01667b6c
#undef DAT_01667b70
#define DAT_01667b64 (*(FARPROC *)GIMG(0x1667b64))
#define DAT_01667b68 (*(FARPROC *)GIMG(0x1667b68))
#define DAT_01667b6c (*(FARPROC *)GIMG(0x1667b6c))
#define DAT_01667b70 (*(FARPROC *)GIMG(0x1667b70))

// FUN_0091b6b0 @ 0x0091b6b0 (SporeApp(V2).c:815858) [ci_lift, unknown_ret]
#undef DAT_01667b68
#define DAT_01667b68 (*(undefined * *)GIMG(0x1667b68))
undefined4 FUN_0091b6b0_ghidra(undefined4 *param_1)
{
  code *pcVar1;
  
  pcVar1 = DAT_01667b68;
  *param_1 = &PTR_LAB_0143ce14;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  *param_1 = &PTR_LAB_014a21ec;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01667b68
#define DAT_01667b68 (*(FARPROC *)GIMG(0x1667b68))

// FUN_01193270 @ 0x01193270 (SporeApp(V2).c:2169171)
#undef DAT_016f20f4
#undef DAT_016f20f8
#undef DAT_016f20fc
#undef DAT_016f2100
#undef DAT_016f2104
#undef DAT_016f2110
#undef DAT_016f2114
#undef DAT_016f2118
#undef DAT_016f211c
#undef DAT_016f2120
#undef DAT_016f2128
#undef DAT_016f212c
#define DAT_016f20f4 (*(int *)GIMG(0x16f20f4))
#define DAT_016f20f8 (*(int *)GIMG(0x16f20f8))
#define DAT_016f20fc (*(int *)GIMG(0x16f20fc))
#define DAT_016f2100 (*(int *)GIMG(0x16f2100))
#define DAT_016f2104 (*(int *)GIMG(0x16f2104))
#define DAT_016f2110 (*(int *)GIMG(0x16f2110))
#define DAT_016f2114 (*(int *)GIMG(0x16f2114))
#define DAT_016f2118 (*(int *)GIMG(0x16f2118))
#define DAT_016f211c (*(int *)GIMG(0x16f211c))
#define DAT_016f2120 (*(int *)GIMG(0x16f2120))
#define DAT_016f2128 (*(int *)GIMG(0x16f2128))
#define DAT_016f212c (*(int *)GIMG(0x16f212c))
undefined8 FUN_01193270(void)
{
  uint uVar1;
  
  uVar1 = (-(uint)(DAT_016f2120 != 0) & 0xf0000000) + 0x10000000 |
          (-(uint)(DAT_016f212c != 0) & 0xff800000) + 0x800000 |
          (-(uint)(DAT_016f2128 != 0) & 0xffc00000) + 0x400000 |
          (-(uint)(DAT_016f2108 != 0) & 0xfff00000) + 0x100000 |
          (-(uint)(DAT_016f2104 != 0) & 0xfff80000) + 0x80000 |
          (-(uint)(DAT_016f2100 != 0) & 0xfffc0000) + 0x40000 |
          (-(uint)(DAT_016f20fc != 0) & 0xfffe0000) + 0x20000 |
          (-(uint)(DAT_016f20f8 != 0) & 0xffff0000) + 0x10000 |
          (-(uint)(DAT_016f20f4 != 0) & 0xffff8000) + 0x8000 | 0x2028;
  return CONCAT44((-(uint)(DAT_016f211c != 0) & 0xf8000000) + 0x8000000 |
                  (-(uint)(DAT_016f2114 != 0) & 0xfc000000) + 0x4000000 | uVar1,
                  (-(uint)(DAT_016f2118 != 0) & 0xf8000000) + 0x8000000 |
                  (-(uint)(DAT_016f2110 != 0) & 0xfc000000) + 0x4000000 | uVar1);
}
#undef DAT_016f20f4
#undef DAT_016f20f8
#undef DAT_016f20fc
#undef DAT_016f2100
#undef DAT_016f2104
#undef DAT_016f2110
#undef DAT_016f2114
#undef DAT_016f2118
#undef DAT_016f211c
#undef DAT_016f2120
#undef DAT_016f2128
#undef DAT_016f212c
#define DAT_016f20f4 (*(undefined4 *)GIMG(0x16f20f4))
#define DAT_016f20f8 (*(undefined4 *)GIMG(0x16f20f8))
#define DAT_016f20fc (*(undefined4 *)GIMG(0x16f20fc))
#define DAT_016f2100 (*(undefined4 *)GIMG(0x16f2100))
#define DAT_016f2104 (*(undefined4 *)GIMG(0x16f2104))
#define DAT_016f2110 (*(undefined4 *)GIMG(0x16f2110))
#define DAT_016f2114 (*(undefined4 *)GIMG(0x16f2114))
#define DAT_016f2118 (*(undefined4 *)GIMG(0x16f2118))
#define DAT_016f211c (*(undefined4 *)GIMG(0x16f211c))
#define DAT_016f2120 (*(undefined4 *)GIMG(0x16f2120))
#define DAT_016f2128 (*(undefined4 *)GIMG(0x16f2128))
#define DAT_016f212c (*(undefined4 *)GIMG(0x16f212c))
