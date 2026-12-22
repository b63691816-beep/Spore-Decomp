/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// PrimeT2KInputStream @ 0x008d10c0 (SporeApp(V2).c:762335)
void PrimeT2KInputStream(int param_1, int param_2)
{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),param_2);
  }
  return;
}

// FUN_008d10f0 @ 0x008d10f0 (SporeApp(V2).c:762348) [ci_lift]
undefined4 * FUN_008d10f0_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = 0;
  puVar1 = (undefined4 *)ff_malloc();
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_2;
    *puVar1 = 0xab1500ff;
    puVar1[0x2a] = 0xaa005501;
    puVar1[0x2b] = 0xa5a55a5a;
    puVar1[1] = 0;
    puVar1[0x29] = 0;
    iVar2 = ff_malloc();
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      iVar2 = 0;
      if (0 < (int)puVar1[2]) {
        do {
          *(undefined4 *)(puVar1[3] + iVar2 * 4) = 0;
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)puVar1[2]);
      }
      puVar1[0x14] = 0;
      puVar1[0x1b] = 0;
      puVar1[0x15] = 0;
      puVar1[0x1c] = 0;
      puVar1[0x16] = 0;
      puVar1[0x1d] = 0;
      puVar1[0x17] = 0;
      puVar1[0x1e] = 0;
      puVar1[0x18] = 0;
      puVar1[0x1f] = 0;
      puVar1[0x19] = 0;
      puVar1[0x20] = 0;
      puVar1[0x1a] = 0;
      puVar1[0x21] = 0;
      puVar1[0x22] = 1;
      puVar1[0x23] = 1;
      puVar1[0x24] = 1;
      puVar1[0x25] = 1;
      puVar1[0x26] = 1;
      puVar1[0x27] = 1;
      puVar1[0x28] = 1;
      return puVar1;
    }
    FUN_008a7770();
  }
  *param_1 = 0x2718;
  return (undefined4 *)0x0;
}

// FUN_008d11f0 @ 0x008d11f0 (SporeApp(V2).c:762404) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_008d11f0_ghidra(undefined4 *param_1)
{
  return (undefined4)FUN_008d10f0(param_1,0x1f5);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d1210 @ 0x008d1210 (SporeApp(V2).c:762413) [ci_lift]
void FUN_008d1210_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 8);
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        if (*(int *)(iVar1 + iVar3 * 4) != 0) {
          FUN_008a7770();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
    FUN_008a7770();
    FUN_008a7770();
  }
  return;
}

// tsi_AllocMem_1c6320 @ 0x008d1260 (SporeApp(V2).c:762440)
undefined4 * tsi_AllocMem_1c6320(int param_1, int param_2)
{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)ff_malloc();
  if ((puVar2 == (undefined4 *)0x0) && (param_1 != 0)) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),0x2718);
  }
  *puVar2 = 0xaa53c5aa;
  puVar2[1] = param_2;
  *(undefined1 *)((int)puVar2 + param_2 + 0x10) = 0x5a;
  *(undefined1 *)((int)puVar2 + param_2 + 0x11) = 0xf0;
  uVar1 = *(uint *)(param_1 + 8);
  if ((int)uVar1 <= *(int *)(param_1 + 4)) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),0x271c);
  }
  uVar3 = *(uint *)(param_1 + 0xa4);
  iVar4 = 0;
  if (0 < (int)uVar1) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xc) + uVar3 * 4) == 0) {
        *(undefined4 **)(*(int *)(param_1 + 0xc) + uVar3 * 4) = puVar2;
        puVar2[2] = uVar3;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        break;
      }
      iVar4 = iVar4 + 1;
      uVar3 = (uVar3 + 1) % uVar1;
    } while (iVar4 < (int)uVar1);
  }
  *(uint *)(param_1 + 0xa4) = uVar3;
  if (iVar4 < (int)uVar1) {
    return puVar2 + 4;
  }
  *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
  longjmp((int *)(param_1 + 0x10),0x2721);
}

// tsi_ReAllocMem_1c63f0 @ 0x008d1330 (SporeApp(V2).c:762489) [ci_lift]
int * tsi_ReAllocMem_1c63f0_ghidra(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    return (int *)0x0;
  }
  piVar3 = (int *)(param_2 + -0x10);
  if ((((*piVar3 != -0x55ac3a56) && (param_1 != 0)) ||
      ((*(char *)(*(int *)(param_2 + -0xc) + 0x10 + (int)piVar3) != 'Z' && (param_1 != 0)))) ||
     ((*(char *)(*(int *)(param_2 + -0xc) + 0x11 + (int)piVar3) != -0x10 && (param_1 != 0)))) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),0x2719);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if ((*(int *)(param_1 + 4) < 1) || (*(int *)(param_1 + 8) < *(int *)(param_1 + 4))) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),0x271d);
  }
  iVar2 = *(int *)(param_2 + -8);
  piVar3 = (int *)ff_realloc_0f4c40();
  *(int **)(iVar1 + iVar2 * 4) = piVar3;
  if (piVar3 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),0x271e);
  }
  if (*piVar3 != -0x55ac3a56) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),0x2719);
  }
  piVar3[1] = param_3;
  *(undefined1 *)((int)piVar3 + param_3 + 0x10) = 0x5a;
  *(undefined1 *)((int)piVar3 + param_3 + 0x11) = 0xf0;
  if (*(int *)(param_1 + 8) <= iVar2) {
    *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
    longjmp((int *)(param_1 + 0x10),0x271f);
  }
  return piVar3 + 4;
}

// FUN_008d1440 @ 0x008d1440 (SporeApp(V2).c:762539) [ci_lift]
void FUN_008d1440_ghidra(int param_1, int param_2)
{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = param_2 + -0x10;
    if ((((*(int *)(param_2 + -0x10) != -0x55ac3a56) && (param_1 != 0)) ||
        ((*(char *)(*(int *)(param_2 + -0xc) + 0x10 + iVar1) != 'Z' && (param_1 != 0)))) ||
       ((*(char *)(*(int *)(param_2 + -0xc) + 0x11 + iVar1) != -0x10 && (param_1 != 0)))) {
      *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
      longjmp((int *)(param_1 + 0x10),0x2719);
    }
    if (*(int *)(*(int *)(param_1 + 0xc) + *(int *)(param_2 + -8) * 4) != iVar1) {
      *(undefined4 *)(param_1 + 0xa8) = 0x5500aaff;
                    // WARNING: Subroutine does not return
      longjmp((int *)(param_1 + 0x10),0x271f);
    }
    *(undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_2 + -8) * 4) = 0;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    FUN_008a7770();
  }
  return;
}

// FUN_008d14d0 @ 0x008d14d0 (SporeApp(V2).c:762567)
undefined4 * FUN_008d14d0(int param_1, uint param_2, int param_3)
{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x88 + param_3 * 4) != 0) {
    *(undefined4 *)(param_1 + 0x88 + param_3 * 4) = 0;
    if (*(uint *)(param_1 + 0x6c + param_3 * 4) < param_2) {
      FUN_008d1440(param_1,*(int *)(param_1 + 0x50 + param_3 * 4));
      puVar1 = tsi_AllocMem_1c6320(param_1,param_2);
      *(undefined4 **)(param_1 + 0x50 + param_3 * 4) = puVar1;
      *(uint *)(param_1 + 0x6c + param_3 * 4) = param_2;
    }
    return *(undefined4 **)(param_1 + 0x50 + param_3 * 4);
  }
  puVar1 = tsi_AllocMem_1c6320(param_1,param_2);
  return puVar1;
}

// FUN_008d1530 @ 0x008d1530 (SporeApp(V2).c:762588)
void FUN_008d1530(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x50);
  iVar2 = 7;
  do {
    FUN_008d1440(param_1,*piVar1);
    *piVar1 = 0;
    piVar1[7] = 0;
    piVar1[0xe] = 1;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_008d1570 @ 0x008d1570 (SporeApp(V2).c:762609) [ci_lift]
void FUN_008d1570_ghidra(int param_1)
{
  FUN_008d1530(param_1);
  FUN_008a7770();
  FUN_008a7770();
  return;
}
