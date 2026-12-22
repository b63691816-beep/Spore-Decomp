/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009997e0 @ 0x009997e0 (SporeApp(V2).c:897883)
void FUN_009997e0(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_Reference_01446b0c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return;
}

// FUN_00999930 @ 0x00999930 (SporeApp(V2).c:897957) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
void FUN_00999930_ghidra(uint param_1)
{
  GHIDRA_FRAME(0xa8);
  undefined4 stack0xffffff60;
  undefined4 stack0xffffff64;
  int ****ppppiVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *unaff_EBX;
  int *unaff_EBP;
  uint uVar5;
  int ****ppppiVar6;
#define pppiStack_a8 GHIDRA_FVAR(int ***, 0xa8)
#define local_98 GHIDRA_FVAR(undefined4 ***, 0x98)
#define local_94 GHIDRA_FVAR(int ***, 0x94)
#define pppiStack_90 GHIDRA_FVAR(int ***, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define ppuStack_80 GHIDRA_FVAR(undefined **, 0x80)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(undefined **, 0x70)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(undefined4, [3], 0x54)
#define auStack_48 GHIDRA_FARR(uint, [18], 0x48)
  
  local_98 = &local_98;
  local_5c = 0x3f800000;
  local_70 = &PTR_FUN_01446b34;
  local_58 = 0x40000000;
  local_64 = 1;
  local_68 = &DAT_0154df28;
  local_60 = 0;
  local_54[0] = 0;
  pppiStack_a8 = (int ***)0xffffffff;
  local_94 = local_98;
  local_74 = param_1;
  (**(code **)(**(int **)(param_1 + 8) + 0x4c))((void *)(*(int *)(param_1 + 8)), local_98);
  if (unaff_EBP != (int *)&stack0xffffff60) {
    do {
      piVar4 = (int *)unaff_EBP[2];
      iVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      if (iVar2 == -0x70952e38) {
        uVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), auStack_48,0x10);
        uVar5 = 0;
        if (uVar3 != 0) {
          do {
            ppuStack_80 = (undefined **)auStack_48[uVar5];
            uStack_84 = uStack_84 & 0xffffff00;
            FUN_006758a0(&local_74,local_54,(uint *)&ppuStack_80);
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar3);
        }
      }
      unaff_EBP = (int *)*unaff_EBP;
      param_1 = uStack_7c;
    } while (unaff_EBP != (int *)&stack0xffffff60);
  }
  uStack_8c = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_94 = (int ***)&local_94;
  uStack_88 = 0;
  pppiStack_90 = local_94;
  (**(code **)(**(int **)(param_1 + 8) + 0x5c))((void *)(*(int *)(param_1 + 8)), local_94,0);
  piVar4 = unaff_EBX;
  if (unaff_EBX != (int *)&stack0xffffff64) {
    do {
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)&stack0xffffff64);
  }
  if (unaff_EBX != (int *)&stack0xffffff64) {
    do {
      piVar4 = (int *)*unaff_EBX;
      (*(code *)(*local_94)[3])((void *)(local_94), unaff_EBX,0xc);
      unaff_EBX = piVar4;
    } while (piVar4 != (int *)&stack0xffffff64);
  }
  ppppiVar6 = (int ****)pppiStack_a8;
  if ((int ****)pppiStack_a8 != &pppiStack_a8) {
    do {
      ppppiVar1 = (int ****)*ppppiVar6;
      FUN_00f47380((int)ppppiVar6);
      ppppiVar6 = ppppiVar1;
    } while (ppppiVar1 != &pppiStack_a8);
  }
  ppuStack_80 = &PTR_FUN_01446b34;
  FUN_006b6570(iStack_78,local_74);
  local_70 = (undefined **)0x0;
  if (1 < local_74) {
    FUN_00f47380(iStack_78);
  }
  return;
}
#undef pppiStack_a8
#undef local_98
#undef local_94
#undef pppiStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef ppuStack_80
#undef uStack_7c
#undef iStack_78
#undef local_74
#undef local_70
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef auStack_48
