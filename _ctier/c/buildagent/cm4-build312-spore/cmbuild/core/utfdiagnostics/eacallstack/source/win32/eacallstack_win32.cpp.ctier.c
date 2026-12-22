/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0091b350 @ 0x0091b350 (SporeApp(V2).c:815708)
void FUN_0091b350(int *param_1)
{
  HMODULE hModule;
  FARPROC pFVar1;
  
  if (*param_1 == 0) {
    hModule = LoadLibraryA("DbgHelp.dll");
    *param_1 = (int)hModule;
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"SymInitialize");
      param_1[2] = (int)pFVar1;
      pFVar1 = GetProcAddress((HMODULE)*param_1,"SymCleanup");
      param_1[3] = (int)pFVar1;
      pFVar1 = GetProcAddress((HMODULE)*param_1,"StackWalk");
      param_1[4] = (int)pFVar1;
      pFVar1 = GetProcAddress((HMODULE)*param_1,"SymFunctionTableAccess");
      param_1[5] = (int)pFVar1;
      pFVar1 = GetProcAddress((HMODULE)*param_1,"SymGetModuleBase");
      param_1[6] = (int)pFVar1;
      pFVar1 = GetProcAddress((HMODULE)*param_1,"SymGetSymFromAddr");
      param_1[7] = (int)pFVar1;
      pFVar1 = GetProcAddress((HMODULE)*param_1,"SymGetLineFromAddr");
      param_1[8] = (int)pFVar1;
    }
  }
  return;
}

// FUN_0091b3d0 @ 0x0091b3d0 (SporeApp(V2).c:815741) [ci_lift, frame, global_type_by_use, regvars, stackref]
#undef DAT_01667b50
#define DAT_01667b50 (*(code * *)GIMG(0x1667b50))
uint FUN_0091b3d0_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x390);
  undefined4 stack0xfffffffc;
  int iVar1;
#define local_390 GHIDRA_FARR(int, [46], 0x390)
#define local_2d8 GHIDRA_FVAR(undefined1 *, 0x2d8)
#define local_2d4 GHIDRA_FVAR(undefined4, 0x2d4)
#define local_2c8 GHIDRA_FVAR(undefined1 *, 0x2c8)
#define local_bc GHIDRA_FARR(undefined4, [2], 0xbc)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_a4 GHIDRA_FVAR(undefined1 *, 0xa4)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined1 *, 0x98)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_10 GHIDRA_FVAR(HANDLE, 0x10)
#define local_c GHIDRA_FVAR(HANDLE, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = 0;
  if (DAT_01667b40 == 0) {
    FUN_0091b350(&DAT_01667b40);
  }
  if (DAT_01667b50 != (code *)0x0) {
    memset(local_390 + 1,0,0x2cc);
    local_390[1] = 0x10001;
    if (param_3 == (undefined4 *)0x0) {
      local_2d4 = 0x91b45c;
      local_2d8 = &stack0xfffffffc;
      local_2c8 = (undefined1 *)local_390;
    }
    else {
      local_2d4 = *param_3;
      local_2d8 = (undefined1 *)param_3[2];
      local_2c8 = (undefined1 *)param_3[1];
    }
    memset(local_bc,0,0xa4);
    local_bc[0] = local_2d4;
    local_b4 = 3;
    local_98 = local_2c8;
    local_90 = 3;
    local_a4 = local_2d8;
    local_9c = 3;
    local_c = GetCurrentProcess();
    local_10 = GetCurrentThread();
    local_390[0] = 0;
    while (((local_8 < param_2 - 1U &&
            (iVar1 = (*DAT_01667b50)(0x14c,local_c,local_10,local_bc,local_390 + 1,0,DAT_01667b54,
                                     DAT_01667b58,0), iVar1 != 0)) &&
           (local_a4 != (undefined1 *)0x0))) {
      if ((param_3 != (undefined4 *)0x0) || (0 < local_390[0])) {
        *(undefined4 *)(param_1 + local_8 * 4) = local_bc[0];
        local_8 = local_8 + 1;
      }
      local_390[0] = local_390[0] + 1;
    }
  }
  *(undefined4 *)(param_1 + local_8 * 4) = 0;
  return local_8;
}
#undef local_390
#undef local_2d8
#undef local_2d4
#undef local_2c8
#undef local_bc
#undef local_b4
#undef local_a4
#undef local_9c
#undef local_98
#undef local_90
#undef local_10
#undef local_c
#undef local_8
#undef DAT_01667b50
#define DAT_01667b50 (*(undefined * *)GIMG(0x1667b50))
