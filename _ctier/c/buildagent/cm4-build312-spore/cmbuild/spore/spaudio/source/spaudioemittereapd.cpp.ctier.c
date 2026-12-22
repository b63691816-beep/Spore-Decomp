/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a377b0 @ 0x00a377b0 (SporeApp(V2).c:1000615) [regvars, vcall_this]
undefined4 FUN_00a377b0(int param_1)
{
  undefined4 in_EAX;
  int *piVar1;
  
  if ((*(byte *)(param_1 + 0x28) & 0x40) == 0) {
    piVar1 = (int *)FUN_00a67c60();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *(undefined4 *)(param_1 + 0x18),0x411cb4f7,0x3f800000);
      (**(code **)(*piVar1 + 0x30))((void *)(piVar1), *(undefined4 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x30))
      ;
    }
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x70))((void *)(piVar1), param_1 + -4);
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 2;
    }
    in_EAX = (*(code *)**(undefined4 **)(param_1 + -4))((void *)(param_1 + -4));
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x40;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00a37820 @ 0x00a37820 (SporeApp(V2).c:1000641) [regvars, vcall_this]
uint FUN_00a37820(int param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 0x28) & 0x40) == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)FUN_00a67c60();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *(undefined4 *)(param_1 + 0x18),0x411cb4f7,0);
  }
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x80;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffbf;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00a37860 @ 0x00a37860 (SporeApp(V2).c:1000663) [vcall_this]
void FUN_00a37860(int *param_1)
{
  uint uVar1;
  char cVar2;
  int *piVar3;
  
  uVar1 = param_1[0xb];
  if ((char)uVar1 < '\0') {
    if ((uVar1 & 2) != 0) {
      param_1[0xb] = uVar1 & 0xfffffffd;
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x74))((void *)(piVar3), param_1);
      }
    }
    (**(code **)(*param_1 + 4))((void *)(param_1));
    return;
  }
  piVar3 = (int *)FUN_00a67c60();
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1[7]);
    if (cVar2 == '\0') {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      (**(code **)(*piVar3 + 0x128))((void *)(piVar3), 0x3a0fd6e,param_1[9],0,0,0);
      (**(code **)(param_1[1] + 0x18))((void *)(param_1 + 1));
    }
  }
  return;
}

// FUN_00a379d0 @ 0x00a379d0 (SporeApp(V2).c:1000696) [vcall_this]
undefined4 FUN_00a379d0(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00a67c60();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2), *(undefined4 *)((int)this + 0x1c),param_1,param_2);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00a37b90 @ 0x00a37b90 (SporeApp(V2).c:1000819) [ci_lift, regvars, vcall_this]
undefined4 FUN_00a37b90_ghidra(int *param_1)
{
  undefined4 in_EAX;
  int *piVar1;
  
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    (**(code **)(*param_1 + 0x18))((void *)(param_1));
    param_1[10] = param_1[10] & 0xfffffffe;
    piVar1 = (int *)FUN_00a67c60();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1[6]);
    }
    piVar1 = (int *)FUN_00a421f0();
    if (piVar1[0x56f20] != 0) {
      FUN_00a46150(piVar1[0x56f20]);
    }
    in_EAX = (**(code **)(*piVar1 + 0x124))((void *)(piVar1), param_1[9]);
    param_1[6] = 0;
    param_1[9] = 0;
    piVar1 = (int *)param_1[7];
    if (piVar1 != (int *)0x0) {
      param_1[7] = 0;
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00a37c40 @ 0x00a37c40 (SporeApp(V2).c:1000850) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a37c40_ghidra(undefined4 *param_1)
{
  extern uint LAB_01219761();
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01219761;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01453334;
  param_1[1] = &PTR_LAB_014532e8;
  param_1[2] = &PTR_LAB_014532e0;
  local_4 = 2;
  FUN_00a37b90(param_1 + 1);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  param_1[2] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a37cc0 @ 0x00a37cc0 (SporeApp(V2).c:1000880) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00a37cc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  void *unaff_ESI;
  int *unaff_EDI;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  local_10 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)EA_Audio_GetSystemAT();
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar3 = (**(code **)(*piVar2 + 0x18c))((void *)(piVar2), param_1 + 0x10,&local_10);
  if ((char)uVar3 != '\0') {
    piVar1 = *(int **)(param_1 + 0x20);
    if (unaff_EDI != piVar1) {
      if (unaff_EDI != (int *)0x0) {
        uVar3 = (**(code **)*unaff_EDI)((void *)(unaff_EDI));
      }
      *(int **)(param_1 + 0x20) = unaff_EDI;
      if (piVar1 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    pvStack_c = (void *)0xffffffff;
    if (unaff_EDI != (int *)0x0) {
      uVar3 = (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
    ExceptionList = unaff_ESI;
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  pvStack_c = (void *)0xffffffff;
  if (unaff_EDI != (int *)0x0) {
    uVar3 = (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  ExceptionList = unaff_ESI;
  return uVar3 & 0xffffff00;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a37dd0 @ 0x00a37dd0 (SporeApp(V2).c:1000946) [ci_lift, frame, vcall_this]
undefined4 FUN_00a37dd0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined *puVar1;
  void *this;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined **ppuVar7;
  int iVar8;
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar2 = FUN_00a67c60();
  if ((uVar2 == 0) || ((*(byte *)(param_1 + 0x28) & 1) != 0)) {
    return uVar2 & 0xffffff00;
  }
  uVar3 = FUN_00a37cc0(param_1 + -4);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  piVar4 = (int *)FUN_00a67c60();
  if ((piVar4 != (int *)0x0) &&
     (uVar3 = (**(code **)(*piVar4 + 0x24))
                        ((void *)(piVar4), *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x1c),param_1 + 0x18),
     (char)uVar3 == '\0')) {
    return uVar3;
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), &DAT_0155332c,1);
    for (ppuVar7 = (undefined **)PTR_LOOP_01553334; ppuVar7 != &PTR_LOOP_01553330;
        ppuVar7 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar7)) {
      puVar1 = ppuVar7[4];
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x1c))((void *)(*(int *)(param_1 + 0x2c)), puVar1,&puStack_4);
      if (*(short *)((int)puStack_4 + 0x12) == 1) {
        pcVar6 = FUN_00a37ae0(puStack_4);
        if (*pcVar6 == '\0') {
          uVar3 = 0;
        }
        else {
          uVar3 = 0x3f800000;
        }
LAB_00a37ea2: ;
        (**(code **)(*(int *)(param_1 + -4) + 0xc))((void *)(param_1 + -4), puVar1,uVar3);
      }
      else if (*(short *)((int)puStack_4 + 0x12) == 0xd) {
        puVar5 = FUN_005727e0(puStack_4);
        uVar3 = *puVar5;
        goto LAB_00a37ea2;
      }
    }
  }
  iVar8 = FUN_00a421f0();
  FUN_00a439b0(iVar8);
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 1;
  iVar8 = FUN_00a421f0();
  this = *(void **)(iVar8 + 0x15bc80);
  *(int *)(param_1 + 0x24) = param_1 + -4;
  piVar4 = (int *)EA_Audio_GetSystemAT();
  (**(code **)(*piVar4 + 0x120))((void *)(piVar4), *(undefined4 *)(param_1 + 0x24));
  uVar3 = FUN_00a466b0(this,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x24));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef puStack_4
