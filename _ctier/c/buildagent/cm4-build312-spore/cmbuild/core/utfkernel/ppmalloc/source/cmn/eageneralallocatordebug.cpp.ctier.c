/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// thunk_FUN_00927a50 @ 0x009289e0 (SporeApp(V2).c:826804)
undefined4 thunk_FUN_00927a50(char *param_1)
{
  LPVOID pvVar1;
  LPCRITICAL_SECTION p_Var2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puStack_8;
  
  if (param_1[0x50c] == '\x01') {
    param_1[0x50c] = '\0';
    for (puStack_8 = DAT_01668ec0; puStack_8 != (undefined4 *)0x0;
        puStack_8 = (undefined4 *)puStack_8[2]) {
      (*(code *)*puStack_8)(param_1,0,puStack_8[1]);
    }
  }
  if (*(int *)(param_1 + 0x4e4) != 0) {
    FUN_00926120(*(LPCRITICAL_SECTION *)(param_1 + 0x4e4));
  }
  pcVar5 = (char *)0x0;
  if (*param_1 != '\0') {
    *param_1 = '\0';
    uVar3 = GetPrevChunkIsInUse((int)param_1);
    if (uVar3 != 0) {
      FUN_00927700(param_1);
    }
    while (*(char **)(param_1 + 0x4a8) != param_1 + 0x49c) {
      iVar4 = FUN_009267c0(*(int **)(param_1 + 0x4a8));
      iVar4 = FUN_00926790(iVar4);
      FUN_00926fd0(param_1,iVar4);
    }
    while (*(char **)(param_1 + 0x464) != param_1 + 0x448) {
      pvVar1 = *(LPVOID *)(param_1 + 0x464);
      UnlinkCoreBlock((int)pvVar1);
      FUN_00926a60(param_1,pvVar1,'\x01');
    }
    iVar4 = FUN_009267d0((int)param_1);
    *(int *)(param_1 + 0x440) = iVar4;
    param_1[0x468] = '\0';
    param_1[0x469] = '\0';
    param_1[0x46a] = '\0';
    param_1[0x46b] = '\0';
    param_1[0x46c] = '\0';
    pcVar5 = param_1;
  }
  if (*(int *)(param_1 + 0x4e4) != 0) {
    p_Var2 = *(LPCRITICAL_SECTION *)(param_1 + 0x4e4);
    param_1[0x4e4] = '\0';
    param_1[0x4e5] = '\0';
    param_1[0x4e6] = '\0';
    param_1[0x4e7] = '\0';
    FUN_00926140(p_Var2);
    pcVar5 = (char *)FUN_00926340(p_Var2);
  }
  return CONCAT31((int3)((uint)pcVar5 >> 8),1);
}
