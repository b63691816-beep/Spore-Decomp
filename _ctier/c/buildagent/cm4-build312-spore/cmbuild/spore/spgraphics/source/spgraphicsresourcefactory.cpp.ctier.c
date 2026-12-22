/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00763470 @ 0x00763470 (SporeApp(V2).c:519609)
void FUN_00763470(int param_1)
{
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

// FUN_00763550 @ 0x00763550 (SporeApp(V2).c:519621)
undefined4 FUN_00763550(undefined4 *param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = 8;
  if (param_1 != (undefined4 *)0x0) {
    if (7 < param_2) {
      puVar3 = &DAT_0140dfe0;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_1 = *puVar3;
        puVar3 = puVar3 + 1;
        param_1 = param_1 + 1;
      }
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_00763950 @ 0x00763950 (SporeApp(V2).c:519828) [code_label, frame, regvars]
undefined4 FUN_00763950(int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
  char cVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  int *piVar4;
  uint *puVar5;
  int iVar6;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = param_2;
  piVar1 = param_1;
  iVar6 = 0;
  puVar5 = (uint *)(param_2 + 0x18);
  cVar3 = FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar4 = (int *)CONCAT31(extraout_var,cVar3);
  if (cVar3 != '\0') {
    if (param_1 == (int *)0xeeffeeff) {
      iVar6 = 1;
    }
    else {
      piVar4 = param_1;
      if (param_1 != (int *)0xffeeffee) return (uint)piVar4 & 0xffffff00;
    }
    cVar3 = FUN_0093a780(piVar1,&param_2,1,iVar6);
    piVar4 = (int *)CONCAT31(extraout_var_00,cVar3);
    if ((cVar3 != '\0') && (param_2 == 2)) {
      cVar3 = FUN_0093a780(piVar1,&local_c,1,iVar6);
      piVar4 = (int *)CONCAT31(extraout_var_01,cVar3);
      if ((cVar3 != '\0') && ((int)local_c < 5)) {
        cVar3 = FUN_0093a780(piVar1,puVar5,1,iVar6);
        piVar4 = (int *)CONCAT31(extraout_var_02,cVar3);
        if ((cVar3 != '\0') && ((int)*puVar5 < 0x3d)) {
          cVar3 = FUN_0093a780(piVar1,&local_8,1,iVar6);
          piVar4 = (int *)CONCAT31(extraout_var_03,cVar3);
          if ((cVar3 != '\0') && (local_8 == 0x10)) {
            cVar3 = FUN_0093a780(piVar1,&local_4,1,iVar6);
            piVar4 = (int *)CONCAT31(extraout_var_04,cVar3);
            if ((cVar3 != '\0') && (param_2 == 2)) {
              cVar3 = FUN_0093a780(piVar1,(uint *)(uVar2 + 0x24),*puVar5 * 0x110 >> 2,iVar6);
              piVar4 = (int *)CONCAT31(extraout_var_05,cVar3);
              if (cVar3 != '\0') {
                *(undefined4 *)(uVar2 + 0x1c) = 0x40800000;
                *(undefined1 *)(uVar2 + 0x20) = 1;
                return CONCAT31(extraout_var_05,1);
              }
            }
          }
        }
      }
    }
  }
  return (uint)piVar4 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00763a80 @ 0x00763a80 (SporeApp(V2).c:519896) [ci_lift, code_label, frame, regvars]
uint FUN_00763a80_ghidra(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x140);
  extern uint LAB_00763490();
  extern uint LAB_01212d0b();
  void *this;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
#define local_140 GHIDRA_FARR(undefined4, [77], 0x140)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212d0b;
  local_c = ExceptionList;
  this = *(void **)(param_1 + 0x18);
  ExceptionList = &local_c;
  FUN_011e2fe0(local_140);
  local_4 = 0;
  iVar1 = FUN_011e3350(this,(int)local_140,0);
  if (iVar1 != 0) {
    do {
      iVar1 = FUN_011e34d0(local_140);
    } while (iVar1 != 0);
    DAT_016303f0 = param_2;
    iVar1 = FUN_011e3c50((int)local_140,&LAB_00763490);
    if (iVar1 != 0) {
      do {
        iVar1 = FUN_011e3940((uint)local_140);
      } while (iVar1 != 0);
      local_4 = 0xffffffff;
      DAT_016303f0 = iVar1;
      uVar3 = FUN_011e2690((int)local_140);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  local_4 = 0xffffffff;
  uVar2 = FUN_011e2690((int)local_140);
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}
#undef local_140
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00763fd0 @ 0x00763fd0 (SporeApp(V2).c:520187) [ci_lift, code_label, frame, regvars]
undefined4 FUN_00763fd0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01213698();
  int iVar1;
  int extraout_EAX;
  int iVar2;
  undefined **ppuVar3;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213698;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_011e23a0((int)param_1);
  ppuVar3 = (undefined **)0x0;
  iVar2 = iVar1;
  if (0 < iVar1) {
    do {
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      _eh_vector_constructor_iterator_(&local_2c,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_2c = 0;
      local_28 = 1;
      local_4 = 0;
      FUN_011e28e0(param_1,ppuVar3,&local_44);
      if (local_44 == 0x20005) {
        *(undefined4 *)(local_40 + 0x18) = 0;
      }
      else if (local_44 == 0x20007) {
        *(undefined4 *)(local_40 + 0x18) = 0;
      }
      local_4 = 0xffffffff;
      _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
      ppuVar3 = (undefined **)((int)ppuVar3 + 1);
      iVar2 = extraout_EAX;
    } while ((int)ppuVar3 < iVar1);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00764580 @ 0x00764580 (SporeApp(V2).c:520489) [ci_lift, code_label, frame, regvars]
undefined4 FUN_00764580_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x188);
  extern uint LAB_01212d5b();
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  uint uVar4;
#define local_188 GHIDRA_FVAR(int, 0x188)
#define local_184 GHIDRA_FARR(undefined *, [77], 0x184)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212d5b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_011e2fe0(local_184);
  local_50 = 0;
  local_4 = 0;
  local_188 = 1;
  iVar2 = FUN_011e3c70(*param_1,local_184,param_1,&local_188);
  if (iVar2 != 0) {
    do {
      bVar1 = FUN_011e39e0(local_184);
    } while (CONCAT31(extraout_var,bVar1) != 0);
    if (local_188 != 0) {
      local_4 = 0xffffffff;
      uVar3 = FUN_011e2690((int)local_184);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    do {
      iVar2 = FUN_011e2330(local_184);
    } while (iVar2 != 0);
  }
  local_4 = 0xffffffff;
  uVar4 = FUN_011e2690((int)local_184);
  ExceptionList = local_c;
  return uVar4 & 0xffffff00;
}
#undef local_188
#undef local_184
#undef local_50
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00764a50 @ 0x00764a50 (SporeApp(V2).c:520741) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00764a50_ghidra(uint *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0xd8);
  extern uint LAB_01212dd6();
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 *puVar12;
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define auStack_c4 GHIDRA_FARR(uint, [8], 0xc4)
#define auStack_a4 GHIDRA_FARR(undefined4, [17], 0xa4)
#define auStack_60 GHIDRA_FARR(uint, [21], 0x60)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212dd6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar2 = (**(code **)(*param_2 + 0x1c))((void *)(param_2));
  *param_1 = uVar2;
  if (param_3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_3 + 0xc))((void *)(param_3), 0x2f4e681b);
  }
  piVar1 = (int *)param_1[1];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[1] = (uint)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_3 + 0xc))((void *)(param_3), 0x34c84e9);
  }
  piVar1 = (int *)param_1[2];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[2] = (uint)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar2 = param_1[1];
  if ((uVar2 != 0) && ((int *)param_1[2] != (int *)0x0)) {
    if (*(int *)(uVar2 + 0x18) != 0) {
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_d4 = 0;
      (**(code **)(*(int *)param_1[2] + 0x18))(&uStack_d4);
      *(undefined4 *)(param_1[1] + 0x18) = 0;
    }
    FUN_00764220((int)auStack_a4);
    uStack_4 = 0;
    if ((0x97 < *param_1) &&
       (iVar4 = (**(code **)(*param_2 + 0x30))((void *)(param_2), auStack_a4,0x98), iVar4 == 0x98)) {
      *param_1 = *param_1 - 0x98;
      puVar8 = auStack_60;
      puVar11 = auStack_c4;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar11 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 1;
      }
      uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),1);
      if (auStack_60[0] < 0x98) {
        uStack_4 = (uint)GHIDRA_PART(uint3, uStack_4, 1) << 8;
      }
      else {
        (**(code **)(*(int *)param_1[2] + 0x10))(auStack_c4,0);
        puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[2] + 0x1c))();
        puVar9 = auStack_a4;
        puVar12 = (undefined4 *)*puVar5;
        for (iVar4 = 0x26; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar12 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        }
        uVar2 = 0;
        do {
          uVar10 = auStack_c4[uVar2 * 2];
          iVar4 = puVar5[uVar2];
          if (uVar2 == 0) {
            uVar10 = uVar10 - 0x98;
            iVar4 = iVar4 + 0x98;
          }
          if (*param_1 < uVar10) {
            uStack_4 = uStack_4 & 0xffffff00;
            goto LAB_00764bc4;
          }
          if (uVar10 != 0) {
            uVar6 = (**(code **)(*param_2 + 0x30))((void *)(param_2), iVar4,uVar10);
            if (uVar6 != uVar10) {
              uStack_4 = uStack_4 & 0xffffff00;
              goto LAB_00764bc4;
            }
            *param_1 = *param_1 - uVar10;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < 4);
        uStack_4 = uStack_4 & 0xffffff00;
        if (*param_1 == 0) {
          _eh_vector_destructor_iterator_(auStack_c4,8,4,sys_gui);
          uStack_4 = 0xffffffff;
          uVar7 = FUN_007635b0((int)auStack_a4);
          ExceptionList = pvStack_c;
          return CONCAT31((int3)((uint)uVar7 >> 8),1);
        }
      }
LAB_00764bc4: ;
      _eh_vector_destructor_iterator_(auStack_c4,8,4,sys_gui);
    }
    uStack_4 = 0xffffffff;
    uVar2 = FUN_007635b0((int)auStack_a4);
  }
  ExceptionList = pvStack_c;
  return uVar2 & 0xffffff00;
}
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_c8
#undef auStack_c4
#undef auStack_a4
#undef auStack_60
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00764ce0 @ 0x00764ce0 (SporeApp(V2).c:520884) [code_label, frame, regvars, vcall_this]
uint FUN_00764ce0(int *param_1, int *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01212de8();
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212de8;
  local_c = ExceptionList;
  local_14 = 0;
  local_10 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar2 = FUN_00764a50(&local_18,param_1,param_2);
  if ((char)uVar2 == '\0') {
    local_4 = 0xffffffff;
    uVar3 = FUN_007642c0((int)&local_18);
    ExceptionList = local_c;
    return uVar3 & 0xffffff00;
  }
  piVar4 = (int *)(**(code **)(*local_10 + 0x1c))((void *)(local_10));
  pvVar1 = (void *)*piVar4;
  uVar2 = FUN_00764580(piVar4);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_00763fd0(pvVar1);
    if ((char)uVar2 != '\0') {
      (**(code **)(*local_10 + 0x14))((void *)(local_10));
    }
    *(void **)(local_14 + 0x18) = pvVar1;
    *(undefined4 *)(local_14 + 8) = *param_3;
    *(undefined4 *)(local_14 + 0xc) = param_3[1];
    *(undefined4 *)(local_14 + 0x10) = param_3[2];
    local_4 = 0xffffffff;
    uVar2 = FUN_007642c0((int)&local_18);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  local_4 = 0xffffffff;
  uVar3 = FUN_007642c0((int)&local_18);
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00764df0 @ 0x00764df0 (SporeApp(V2).c:520936) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00764df0_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01213698();
  int *piVar1;
  int *piVar2;
  void *this;
  int iVar3;
  undefined **ppuVar4;
  uint extraout_EAX;
  uint extraout_EAX_00;
  uint uVar5;
  undefined **ppuVar6;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01213698;
  pvStack_c = ExceptionList;
  piVar1 = (int *)*param_1;
  ExceptionList = &pvStack_c;
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)param_1[1];
    ExceptionList = &pvStack_c;
    if (piVar2 != (int *)0x0) {
      ExceptionList = &pvStack_c;
      param_1[1] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1 + 1);
  }
  piVar1 = (int *)param_1[1];
  uVar5 = 0;
  if (piVar1 != (int *)0x0) {
    this = (void *)piVar1[6];
    FUN_006ac040(2,(int)piVar1);
    ppuVar4 = (undefined **)FUN_011e23a0((int)this);
    ppuVar6 = (undefined **)0x0;
    uVar5 = 0;
    if (ppuVar4 != (undefined **)0x0) {
      do {
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        iStack_44 = 0;
        iStack_40 = 0;
        uStack_3c = 0;
        _eh_vector_constructor_iterator_(&uStack_2c,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
        uStack_2c = 0;
        uStack_28 = 1;
        uStack_4 = 0;
        FUN_011e28e0(this,ppuVar6,&iStack_44);
        iVar3 = iStack_40;
        uStack_4 = 0xffffffff;
        if (iStack_44 == 0x20003) {
          _eh_vector_destructor_iterator_(&uStack_2c,8,4,sys_gui);
          uVar5 = extraout_EAX_00;
          if (iVar3 != 0) {
            *(int *)(param_3 + 0x18) = iVar3;
            piVar2 = *(int **)(param_3 + 0x1c);
            if (piVar1 != piVar2) {
              uVar5 = (**(code **)*piVar1)((void *)(piVar1));
              *(int **)(param_3 + 0x1c) = piVar1;
              if (piVar2 != (int *)0x0) {
                uVar5 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
              }
            }
            ExceptionList = pvStack_c;
            return CONCAT31((int3)(uVar5 >> 8),1);
          }
          break;
        }
        _eh_vector_destructor_iterator_(&uStack_2c,8,4,sys_gui);
        ppuVar6 = (undefined **)((int)ppuVar6 + 1);
        uVar5 = extraout_EAX;
      } while (ppuVar6 < ppuVar4);
    }
  }
  ExceptionList = pvStack_c;
  return uVar5 & 0xffffff00;
}
#undef iStack_44
#undef iStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00764f60 @ 0x00764f60 (SporeApp(V2).c:521028) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00764f60(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120ee28();
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint3 extraout_var;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  uVar8 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
  local_20 = 1;
  ExceptionList = &local_c;
  FUN_0093aa70(param_2,&local_20,1,0);
  local_20 = uVar8;
  FUN_0093aa70(param_2,&local_20,1,0);
  iVar9 = 0;
  if (0 < (int)uVar8) {
    do {
      cVar4 = FUN_0071e390(param_2,*(int *)(*(int *)(param_1 + 0x18) + iVar9 * 4));
      if (cVar4 == '\0') {
        ExceptionList = local_c;
        return (uint)extraout_var << 8;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uVar8);
  }
  uVar5 = 0;
  local_20 = 0;
  if (0 < (int)uVar8) {
    do {
      iVar9 = *(int *)(*(int *)(param_1 + 0x18) + local_20 * 4);
      iVar6 = FUN_0071ddc0(iVar9,0x15,0,6,8);
      if (-1 < iVar6) {
        iVar9 = *(int *)(iVar9 + 8);
        iVar6 = iVar6 * 0x20;
        piVar1 = *(int **)(iVar6 + 0x1c + iVar9);
        uVar2 = *(undefined4 *)(iVar6 + 0x10 + iVar9);
        uVar3 = *(undefined4 *)(iVar6 + 0x14 + iVar9);
        local_14 = *(undefined2 *)(iVar6 + 0x18 + iVar9);
        local_12 = *(undefined2 *)(iVar6 + iVar9 + 0x1a);
        local_1c = uVar2;
        local_18 = uVar3;
        local_10 = piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        local_4 = 0;
        piVar7 = (int *)FUN_0067dd70();
        (**(code **)(*piVar7 + 0x44))((void *)(piVar7), uVar2,uVar3,param_2,param_1 + 8);
        local_4 = 0xffffffff;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      uVar5 = local_20 + 1;
      local_20 = uVar5;
    } while ((int)uVar5 < (int)uVar8);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)(uVar5 >> 8),1);
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00765580 @ 0x00765580 (SporeApp(V2).c:521356) [code_label, regvars, vcall_this]
void FUN_00765580(undefined4 *param_1)
{
  extern uint LAB_01212e68();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212e68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140e09c;
  puVar3 = (undefined4 *)param_1[2];
  local_4 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  *param_1 = &PTR_FUN_013effb8;
  ExceptionList = local_c;
  return;
}

// FUN_007664e0 @ 0x007664e0 (SporeApp(V2).c:522168) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_007664e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x2aa0);
  extern uint LAB_01212f46();
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  char **ppcVar7;
  char *pcVar8;
  undefined4 uVar9;
#define local_2aa0 GHIDRA_FVAR(char *, 0x2aa0)
#define local_2a9c GHIDRA_FVAR(undefined *, 0x2a9c)
#define local_2a98 GHIDRA_FVAR(undefined *, 0x2a98)
#define local_2a90 GHIDRA_FARR(undefined4, [5], 0x2a90)
#define local_2a7c GHIDRA_FARR(undefined1, [16], 0x2a7c)
#define local_2a6c GHIDRA_FVAR(int, 0x2a6c)
#define local_2a68 GHIDRA_FVAR(undefined4, 0x2a68)
#define local_2a64 GHIDRA_FVAR(undefined4, 0x2a64)
#define local_2644 GHIDRA_FVAR(uint, 0x2644)
#define local_2420 GHIDRA_FARR(char, [9232], 0x2420)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212f46;
  pvStack_c = ExceptionList;
  uStack_10 = 0x7664ff;
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar1 + 0xc);
  iVar3 = *(int *)(iVar2 + 0x1c);
  uVar6 = *(undefined4 *)(iVar2 + 0x20);
  ExceptionList = &pvStack_c;
  memset(local_2a7c,0,0x2a70);
  local_2a64 = 0x20;
  local_2644 = -(uint)(*(char *)(iVar1 + 0x18) != '\0') & 8;
  local_2a6c = iVar3;
  local_2a68 = uVar6;
  if (*(char *)(iVar2 + 0x34) != '\0') {
    local_2aa0 = &_Src_01667bac;
    local_2a9c = &_Src_01667bac;
    local_2a98 = &DAT_01667bad;
    uVar6 = *(undefined4 *)(iVar2 + 0x30);
    uVar9 = *(undefined4 *)(iVar2 + 0x2c);
    ppcVar7 = &local_2aa0;
    pcVar8 = "0x%08x:0x%08x";
    local_4 = 0;
    FUN_00472fe0(ppcVar7,"0x%08x:0x%08x");
    sprintf(local_2420,local_2aa0,ppcVar7,pcVar8,uVar9,uVar6);
    local_4 = 0xffffffff;
    if ((1 < (int)local_2a98 - (int)local_2aa0) && (local_2aa0 != (char *)0x0)) {
      FUN_00f47380((int)local_2aa0);
    }
  }
  FUN_0087cf40(local_2a90);
  local_4 = 1;
  piVar4 = (int *)(**(code **)(**(int **)(iVar1 + 0x10) + 0x18))((void *)(*(int *)(iVar1 + 0x10)));
  EA_Gimex_Writer_SetOutput(local_2a90,piVar4);
  uVar5 = FUN_0087d2a0(local_2a90,4,1);
  if ((char)uVar5 == '\0') {
    local_4 = 0xffffffff;
    uVar5 = FUN_0087d260(local_2a90);
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    uVar5 = FUN_0087d030(local_2a90,local_2a7c,*(undefined4 *)(iVar2 + 0x28),local_2a6c * 4);
    FUN_0087cff0((int)local_2a90);
    (**(code **)(**(int **)(iVar1 + 0x10) + 0x24))((void *)(*(int *)(iVar1 + 0x10)));
    piVar4 = (int *)SP_MessageServer();
    if ((piVar4 != (int *)0x0) && (*(int *)(iVar1 + 0x14) != 0)) {
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), *(int *)(iVar1 + 0x14),0,0,0);
    }
    local_4 = 0xffffffff;
    uVar6 = FUN_0087d260(local_2a90);
    uVar5 = CONCAT31((int3)((uint)uVar6 >> 8),(char)uVar5);
  }
  ExceptionList = pvStack_c;
  return uVar5;
}
#undef local_2aa0
#undef local_2a9c
#undef local_2a98
#undef local_2a90
#undef local_2a7c
#undef local_2a6c
#undef local_2a68
#undef local_2a64
#undef local_2644
#undef local_2420
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007666a0 @ 0x007666a0 (SporeApp(V2).c:522253) [code_label, frame, regvars, vcall_this]
undefined4 FUN_007666a0(undefined4 *param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0076673e();
  extern uint LAB_007668a3();
  extern uint LAB_01212fa6();
  undefined4 *puVar1;
  int *piVar2;
  void *this;
  undefined4 uVar3;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_01212fa6;
  local_c = ExceptionList;
  local_10 = (int *)0x0;
  local_4 = 0;
  if (param_2 < 0x2cb4f30) {
    if (param_2 == 0x2cb4f2f) {
      ExceptionList = &local_c;
      piVar2 = (int *)DoAllocateBuckets_e68c90(0x3fe4,"RenderAsset",0);
      param_2 = 0;
      if (piVar2 == (int *)0x0) goto LAB_007668a3;
      *piVar2 = (int)&PTR_Reference_013ebcdc;
      LOCK();
      piVar2[1] = 0;
      UNLOCK();
      piVar2[2] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[5] = 0;
      *piVar2 = (int)&PTR_FUN_0140e0d0;
LAB_0076685f: ;
      param_2 = (**(code **)*piVar2)((void *)(piVar2));
      local_10 = piVar2;
    }
    else {
      if (param_2 == 0xe6bce5) {
        ExceptionList = &local_c;
        puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x140,"RenderAsset",0);
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
        if (puVar1 == (undefined4 *)0x0) {
LAB_0076673e: ;
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)FUN_007004d0(puVar1);
        }
      }
      else {
        if (param_2 != 0x1c135da) goto LAB_007668a3;
        ExceptionList = &local_c;
        puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"RenderAsset",0);
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
        if (puVar1 == (undefined4 *)0x0) goto LAB_0076673e;
        piVar2 = (int *)FUN_00763100(puVar1);
      }
      local_4 = local_4 & 0xffffff00;
      FUN_00b5f950(&local_10,piVar2);
      piVar2 = local_10;
      param_2 = FUN_006ac040(4,(int)local_10);
    }
  }
  else {
    if (param_2 == 0x2f4e681b) {
      ExceptionList = &local_c;
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"RenderAsset",0);
      param_2 = 0;
      if (puVar1 == (undefined4 *)0x0) goto LAB_007668a3;
      piVar2 = (int *)FUN_00765fe0(puVar1);
      param_2 = 0;
      if (piVar2 == (int *)0x0) goto LAB_007668a3;
      goto LAB_0076685f;
    }
    param_2 = param_2 + 0xd0b197e4;
    if ((int *)param_2 != (int *)0x0) goto LAB_007668a3;
    if (param_3 == 0x2f4e681b) {
      ExceptionList = &local_c;
      this = (void *)DoAllocateBuckets_e68c90(0x20,"RenderAsset",0);
      GHIDRA_PART(uchar, local_4, 0) = 1;
      if (this == (void *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_00765f10(this,(undefined4 *)0x0);
      }
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      param_2 = (uint)FUN_00b5f950(&local_10,piVar2);
      piVar2 = local_10;
    }
    else {
      ExceptionList = &local_c;
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"RenderAsset",0);
      if (puVar1 == (undefined4 *)0x0) {
        param_2 = (uint)FUN_00b5f950(&local_10,(int *)0x0);
        piVar2 = local_10;
      }
      else {
        piVar2 = (int *)FUN_00766220(puVar1);
        param_2 = (uint)FUN_00b5f950(&local_10,piVar2);
        piVar2 = local_10;
      }
    }
  }
  if (piVar2 != (int *)0x0) {
    *param_1 = piVar2;
    (**(code **)*piVar2)((void *)(piVar2));
    local_4 = 0xffffffff;
    uVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
LAB_007668a3: ;
  ExceptionList = local_c;
  return param_2 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00766b30 @ 0x00766b30 (SporeApp(V2).c:522514) [code_label, frame, regvars, vcall_this]
uint FUN_00766b30(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00767340();
  extern uint LAB_01212fc8();
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212fc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004e0880((int *)((int)this + 0x104),
               (*(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c)) / 0xc);
  iVar6 = *(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c);
  uVar7 = *(int *)((int)this + 0x108) - *(int *)((int)this + 0x104) >> 2;
  if (uVar7 < (uint)(iVar6 / 0xc)) {
    do {
      if (*(int **)((int)this + 0x100) == (int *)0x0) {
        iVar6 = *(int *)((int)this + 0x19c);
        piStack_14 = (int *)0x0;
        piStack_18 = (int *)0x0;
        local_4 = 2;
        piVar3 = (int *)FUN_0067dcd0();
        piVar4 = piStack_18;
        if (piStack_18 != (int *)0x0) {
          piStack_18 = (int *)0x0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        piVar4 = piStack_14;
        if (piStack_14 != (int *)0x0) {
          piStack_14 = (int *)0x0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        cVar2 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3), iVar6 + uVar7 * 0xc,&piStack_14,&piStack_18,0,0,0,0,0)
        ;
        piVar4 = piStack_14;
        if (cVar2 == '\0') {
          if ((piStack_14 != (int *)0x0) && (piStack_14 = (int *)0x0, piVar4 != (int *)0x0)) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          piVar4 = piStack_18;
          if (piStack_18 != (int *)0x0) {
            piStack_18 = (int *)0x0;
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
        }
        if (piStack_14 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*piStack_14 + 0xc))((void *)(piStack_14), 0x3a212ac);
        }
        piVar3 = *(int **)((int)this + 0x100);
        if (piVar4 != piVar3) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
          }
          *(int **)((int)this + 0x100) = piVar4;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        if ((piStack_18 == (int *)0x0) && (*(int *)((int)this + 0x100) != 0)) {
          iVar6 = Type_0b52a0(*(int *)((int)this + 0x100));
          FUN_006913c0(param_1,iVar6);
          uVar5 = FUN_0068f9f0(param_1,&LAB_00767340,this);
          uVar1 = (undefined1)uVar5;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
          if (piStack_18 != (int *)0x0) {
            uVar5 = (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
          }
          local_4 = 0xffffffff;
          if (piStack_14 != (int *)0x0) {
            uVar5 = (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
          }
          ExceptionList = local_c;
          return CONCAT31((int3)((uint)uVar5 >> 8),uVar1);
        }
        FUN_004b54b0((void *)((int)this + 0x104),(int *)&piStack_18);
        if (piStack_18 != (int *)0x0) {
          FUN_006ac0a0(2,piStack_18);
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
        piVar4 = piStack_14;
        if (piStack_18 != (int *)0x0) {
          (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
          piVar4 = piStack_14;
        }
LAB_00766d3a: ;
        bVar8 = piVar4 == (int *)0x0;
      }
      else {
        local_10 = (int *)0x0;
        local_4 = 0;
        (**(code **)(**(int **)((int)this + 0x100) + 0x14))((void *)(*(int *)((int)this + 0x100)), &local_10);
        piVar4 = *(int **)((int)this + 0x100);
        if (piVar4 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x100) = 0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        FUN_004b54b0((void *)((int)this + 0x104),(int *)&local_10);
        bVar8 = local_10 == (int *)0x0;
        piVar4 = local_10;
        if (!bVar8) {
          FUN_006ac0a0(2,local_10);
          piVar4 = local_10;
          goto LAB_00766d3a;
        }
      }
      local_4 = 0xffffffff;
      if (!bVar8) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      iVar6 = *(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c);
      uVar7 = *(int *)((int)this + 0x108) - *(int *)((int)this + 0x104) >> 2;
    } while (uVar7 < (uint)(iVar6 / 0xc));
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)(iVar6 * 0x2aaaaaab) >> 8),1);
}
#undef piStack_18
#undef piStack_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00766ed0 @ 0x00766ed0 (SporeApp(V2).c:522682) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00766ed0(void *this, int *param_1, undefined4 *param_2, undefined4 param_3, uint param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  local_10 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  iVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  uVar3 = FUN_007666a0(&local_10,param_4,*(int *)(iVar2 + 4));
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    uVar3 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,local_10,param_3,param_4);
    if ((char)uVar3 != '\0') {
      *param_2 = piVar1;
      (**(code **)*piVar1)((void *)(piVar1));
      local_4 = 0xffffffff;
      uVar4 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      ExceptionList = pvStack_c;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  local_4 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ExceptionList = pvStack_c;
  return uVar3 & 0xffffff00;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00767590 @ 0x00767590 (SporeApp(V2).c:522986) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00767590_ghidra(int *param_1, int *param_2, uint param_3_)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_3 = (undefined1)param_3_;
  extern uint LAB_00766940();
  extern uint LAB_0121302a();
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *unaff_ESI;
#define auStack_18 GHIDRA_FARR(undefined4, [2], 0x18)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121302a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_10 = (int *)DoAllocateBuckets_e68c90(0x1c,"Graphics",0);
  local_4 = 0;
  if (local_10 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)AsyncJobItem_AsyncJobItem(local_10);
  }
  local_4 = 0xffffffff;
  local_10 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar2 = (int *)piVar1[3];
  local_4 = 1;
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    piVar1[3] = (int)param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)piVar1[4];
  if (param_2 != piVar2) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
    piVar1[4] = (int)param_2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar1[5] = 0x4755bcf;
  *(undefined1 *)(piVar1 + 6) = param_3;
  (**(code **)(*param_2 + 0x20))((void *)(param_2));
  piVar2 = (int *)FUN_0068f4d0();
  auStack_18[0] = 0;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), auStack_18);
  *unaff_ESI = &LAB_00766940;
  unaff_ESI[1] = auStack_18[0];
  unaff_ESI[6] = 0x80000000;
  FUN_0068f9b0(unaff_ESI,piVar1);
  FUN_006909b0((int)unaff_ESI);
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
  if (unaff_ESI != (undefined4 *)0x0) {
    FUN_00690120((int)unaff_ESI);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef auStack_18
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00767ee0 @ 0x00767ee0 (SporeApp(V2).c:523462) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00767ee0_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_00767ff7();
  extern uint LAB_0120eaf8();
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffac;
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  code *pcVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint *this;
  undefined1 unaff_DI;
  int *piVar9;
  float10 fVar10;
  undefined4 *puVar11;
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define puStack_78 GHIDRA_FVAR(uint *, 0x78)
#define puStack_74 GHIDRA_FVAR(undefined1 *, 0x74)
#define puStack_70 GHIDRA_FVAR(uint *, 0x70)
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined *, 0x68)
  undefined1 *puVar12;
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined1 *, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define cStack_28 GHIDRA_FVAR(char, 0x28)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined3, 0x3)
  
  uStack_4 = 0xff;
  uStack_3 = 0xffffff;
  puStack_8 = &LAB_0120eaf8;
  pvStack_c = ExceptionList;
  this = *(uint **)(param_1 + 0x18);
  ExceptionList = &pvStack_c;
  local_40 = this;
  iVar3 = (**(code **)(*param_2 + 0xc))((void *)(param_2));
  piVar9 = (int *)0x0;
  if (iVar3 == 0x347223d2) {
    puStack_68 = (undefined *)0x767f29;
    fVar10 = FUN_0093bab0((int)param_2,1);
    if (fVar10 == (float10)1) {
      bVar1 = *(byte *)((int)this + 0x11);
      iVar3 = 0;
      param_1 = 400;
      if (bVar1 != 0) {
        do {
          puStack_68 = (undefined *)0x767f58;
          iVar4 = FUN_011f0000(this,(byte)iVar3);
          param_1 = param_1 + iVar4;
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)bVar1);
      }
      iVar3 = (**(code **)(*param_2 + 0x1c))((void *)(param_2));
      puStack_68 = (undefined *)0x767f79;
      FUN_0093c130(param_2,iVar3 + param_1);
      piVar9 = param_2;
    }
    else {
      piVar9 = (int *)0x0;
    }
  }
  puVar12 = &DAT_00000004;
  puStack_68 = &DAT_0140dfdc;
  uStack_6c = 0x767f8e;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  uStack_34 = (uint)(ushort)this[3];
  uStack_30 = (uint)*(ushort *)((int)this + 0xe);
  uStack_44 = (uint)*(byte *)((int)this + 0x11);
  uVar2 = this[1];
  uStack_2c = *this;
  puVar7 = (undefined1 *)((-(uint)((uVar2 >> 0xc & 1) != 0) & 5) + 1);
  if ((uVar2 >> 0xc & 1) == 0) {
    uStack_38 = 0;
  }
  else {
    uStack_38 = (uint)*(byte *)((int)this + 0x12);
    uStack_4 = 1;
    if (((byte)uVar2 & 0xf) == 9) goto LAB_00767ff7;
  }
  uStack_4 = 0;
LAB_00767ff7: ;
  local_40 = (uint *)(uVar2 & 0xfffffffe);
  uStack_6c = 4;
  puStack_70 = &uStack_34;
  puStack_74 = (undefined1 *)0x76800f;
  puStack_3c = puVar7;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  puStack_74 = &DAT_00000004;
  puStack_78 = &uStack_38;
  puStack_7c = (undefined4 *)0x768020;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  puStack_7c = (undefined4 *)&DAT_00000004;
  uStack_80 = &stack0xffffffac;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &stack0xffffffa8,4);
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &puStack_4c,4);
  puStack_50 = (undefined4 *)0x0;
  puStack_4c = (undefined1 *)0x0;
  uStack_48 = 0;
  uStack_34 = 0;
  puStack_78 = (uint *)0x0;
  if (uStack_6c != 0) {
    do {
      puStack_7c = (undefined4 *)FUN_011f0000(this,(byte)puStack_78);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &puStack_7c,4);
      puStack_74 = (undefined1 *)0x0;
      if (puVar7 != (undefined1 *)0x0) {
        do {
          if (piVar9 == (int *)0x0) {
            if (puStack_4c + -(int)puStack_50 < puStack_7c) {
              uStack_80 = (undefined1 *)((uint)uStack_80 & 0xffffff);
              FUN_004c10e0(&puStack_50,puStack_4c,
                           (uint)(((int)puStack_50 - (int)puStack_4c) + (int)puStack_7c),
                           (byte *)((int)&uStack_80 + 3));
              puVar8 = puStack_50;
              puVar7 = puVar12;
            }
            else {
              puVar5 = (undefined1 *)((int)puStack_50 + (int)puStack_7c);
              memcpy(puVar5,puStack_4c,0);
              puVar8 = puStack_50;
              puVar7 = puVar12;
              puStack_4c = puVar5;
            }
          }
          else {
            iVar3 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0);
            puVar7 = uStack_80 + iVar3;
            puVar5 = (undefined1 *)(**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
            if (puVar5 < puVar7) {
              (**(code **)(*piVar9 + 0x20))((void *)(piVar9), puVar7);
            }
            iVar4 = FUN_0093ba70((int)piVar9);
            puVar8 = (undefined4 *)(iVar4 + iVar3);
            puVar7 = puVar12;
          }
          if (cStack_28 != '\0') {
            *(undefined1 *)((int)puStack_70 + 0x12) = GHIDRA_PART(uchar, puStack_74, 0);
          }
          if ((char)uStack_2c == '\0') {
            FUN_011f0440(puStack_70,puVar8,puStack_7c,(byte)puStack_78);
          }
          else {
            FUN_00763b80((int)puStack_70,puVar8,puStack_7c,(byte)puStack_78);
          }
          if (piVar9 == (int *)0x0) {
            pcVar6 = *(code **)(*param_2 + 0x38);
            puVar11 = puStack_7c;
          }
          else {
            pcVar6 = *(code **)(*piVar9 + 0x28);
            puVar8 = puStack_7c;
            puVar11 = (undefined4 *)&DAT_00000001;
          }
          (*pcVar6)(puVar8,puVar11);
          puStack_74 = puStack_74 + 1;
          this = puStack_70;
          puVar12 = puVar7;
        } while (puStack_74 < puVar7);
      }
      puStack_78 = (uint *)((int)puStack_78 + 1);
    } while (puStack_78 < uStack_6c);
  }
  if (cStack_28 != '\0') {
    *(undefined1 *)((int)this + 0x12) = unaff_DI;
  }
  if ((puStack_50 != (undefined4 *)0x0) && (puStack_50[-1] != 0)) {
    puStack_50 = (undefined4 *)FUN_00f47380((int)puStack_50);
  }
  ExceptionList = puStack_3c;
  return CONCAT31((int3)((uint)puStack_50 >> 8),1);
}
#undef uStack_80
#undef puStack_7c
#undef puStack_78
#undef puStack_74
#undef puStack_70
#undef uStack_6c
#undef puStack_68
#undef puStack_50
#undef puStack_4c
#undef uStack_48
#undef uStack_44
#undef local_40
#undef puStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef cStack_28
#undef pvStack_c
#undef puStack_8
#undef uStack_4
#undef uStack_3

// FUN_007689a0 @ 0x007689a0 (SporeApp(V2).c:524062) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_007689a0_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x2d8);
  extern uint LAB_00768f77();
  extern uint LAB_01213221();
  undefined4 stack0xfffffd28;
  undefined4 stack0xfffffd4c;
  undefined4 stack0xfffffd6c;
  undefined4 stack0xfffffd70;
  int iVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint unaff_EBX;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
#define puStack_2d4 GHIDRA_FVAR(uint *, 0x2d4)
#define iStack_2d0 GHIDRA_FVAR(int, 0x2d0)
#define piStack_2cc GHIDRA_FVAR(int *, 0x2cc)
#define ppuStack_2c8 GHIDRA_FVAR(undefined4 **, 0x2c8)
#define piStack_2c4 GHIDRA_FVAR(int *, 0x2c4)
#define uStack_2c0 GHIDRA_FVAR(undefined4, 0x2c0)
#define uStack_2bc GHIDRA_FVAR(uint, 0x2bc)
#define uStack_2b8 GHIDRA_FVAR(uint, 0x2b8)
  int *piVar15;
#define piStack_2a4 GHIDRA_FVAR(int *, 0x2a4)
#define uStack_2a0 GHIDRA_FVAR(uint, 0x2a0)
#define iStack_28c GHIDRA_FVAR(int, 0x28c)
#define aiStack_288 GHIDRA_FARR(int, [2], 0x288)
#define uStack_280 GHIDRA_FVAR(undefined4, 0x280)
#define puStack_274 GHIDRA_FVAR(undefined4 *, 0x274)
#define puStack_270 GHIDRA_FVAR(undefined4 *, 0x270)
#define puStack_26c GHIDRA_FVAR(undefined1 *, 0x26c)
#define puStack_264 GHIDRA_FVAR(undefined4 *, 0x264)
#define auStack_25c GHIDRA_FARR(undefined4, [32], 0x25c)
#define auStack_1dc GHIDRA_FARR(undefined1, [48], 0x1dc)
#define puStack_1ac GHIDRA_FVAR(undefined4 *, 0x1ac)
#define puStack_1a8 GHIDRA_FVAR(undefined4 *, 0x1a8)
#define puStack_1a4 GHIDRA_FVAR(undefined4 *, 0x1a4)
#define uStack_198 GHIDRA_FVAR(undefined4, 0x198)
#define auStack_194 GHIDRA_FARR(undefined4, [69], 0x194)
#define pvStack_80 GHIDRA_FVAR(void *, 0x80)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iStack_4 = -1;
  puStack_8 = &LAB_01213221;
  pvStack_c = ExceptionList;
  uStack_2a0 = 4;
  piStack_2a4 = (int *)&DAT_0140dfd8;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  iVar3 = iStack_4;
  puVar7 = auStack_194;
  puStack_1a4 = auStack_14;
  uStack_198 = 0;
  uVar9 = (*(int *)(iStack_4 + 0x10c) - *(int *)(iStack_4 + 0x108)) / 0x7c;
  pvStack_c = (void *)0x0;
  puStack_1ac = puVar7;
  puStack_1a8 = puVar7;
  if (uVar9 != 0) {
    iVar12 = 0;
    puVar8 = puVar7;
    do {
      iVar1 = *(int *)(*(int *)(iVar3 + 0x108) + iVar12 + 0x74);
      puVar7 = puVar8;
      if (iVar1 != 0) {
        if (puVar8 < puStack_1a4) {
          puStack_1a8 = puVar8 + 3;
          puVar7 = puStack_1a8;
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = *(undefined4 *)(iVar1 + 8);
            puVar8[1] = *(undefined4 *)(iVar1 + 0xc);
            puVar8[2] = *(undefined4 *)(iVar1 + 0x10);
          }
        }
        else {
          FUN_004e3e10(&puStack_1ac,puVar8,(undefined4 *)(iVar1 + 8));
          puVar7 = puStack_1a8;
        }
      }
      iVar12 = iVar12 + 0x7c;
      uVar9 = uVar9 - 1;
      puVar8 = puVar7;
    } while (uVar9 != 0);
  }
  iVar12 = *(int *)(iVar3 + 0x13c);
  puVar8 = puVar7;
  if (iVar12 != 0) {
    if (puVar7 < puStack_1a4) {
      puStack_1a8 = puVar7 + 3;
      puVar8 = puStack_1a8;
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *(undefined4 *)(iVar12 + 8);
        puVar7[1] = *(undefined4 *)(iVar12 + 0xc);
        puVar7[2] = *(undefined4 *)(iVar12 + 0x10);
      }
    }
    else {
      FUN_004e3e10(&puStack_1ac,puVar7,(undefined4 *)(iVar12 + 8));
      puVar8 = puStack_1a8;
    }
  }
  uVar13 = 0;
  uVar9 = *(int *)(iVar3 + 0xbc) - *(int *)(iVar3 + 0xb8) >> 2;
  if (uVar9 != 0) {
    do {
      piVar5 = (int *)FUN_0067dd70();
      (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
      piVar5 = (int *)FUN_0067dd70();
      uStack_2b8 = 1;
      uStack_2bc = 0x768b3d;
      (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
      uVar13 = uVar13 + 1;
      puVar8 = puStack_1a8;
    } while (uVar13 < uVar9);
  }
  uVar13 = ((int)puVar8 - (int)puStack_1ac) / 0xc;
  uStack_2b8 = 0x768b73;
  FUN_0093aa70(param_2,(uint *)&stack0xfffffd6c,1,0);
  uVar9 = ((int)puStack_1a8 - (int)puStack_1ac) / 0xc;
  if (uVar9 != 0) {
    iVar12 = 0;
    do {
      puVar7 = puStack_1ac;
      unaff_EBX = *(uint *)((int)puStack_1ac + iVar12);
      uStack_2b8 = 0x768bb8;
      cVar4 = FUN_0093aa70(param_2,(uint *)&stack0xfffffd70,1,0);
      if (cVar4 != '\0') {
        unaff_EBX = *(uint *)((int)puVar7 + iVar12 + 8);
        uStack_2b8 = 0x768bd5;
        cVar4 = FUN_0093aa70(param_2,(uint *)&stack0xfffffd70,1,0);
        if (cVar4 != '\0') {
          unaff_EBX = *(uint *)((int)puVar7 + iVar12 + 4);
          uStack_2b8 = 0x768bf2;
          FUN_0093aa70(param_2,(uint *)&stack0xfffffd70,1,0);
        }
      }
      iVar12 = iVar12 + 0xc;
      uVar9 = uVar9 - 1;
      uVar13 = 0;
    } while (uVar9 != 0);
  }
  pvStack_c = (void *)0xffffffff;
  if ((puStack_1ac != (undefined4 *)0x0) && (puStack_1ac[-1] != 0)) {
    FUN_00f47380((int)puStack_1ac);
  }
  aiStack_288[0] = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x18) >> 2;
  piVar15 = (int *)0x4;
  piVar5 = aiStack_288;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  uVar9 = 0x18;
  uStack_2b8 = 0x768c53;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  uStack_2b8 = 4;
  uStack_2bc = iVar3 + 0x134;
  uStack_2c0 = 0x768c65;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  aiStack_288[0] = *(int *)(iVar3 + 0x44) - *(int *)(iVar3 + 0x40) >> 2;
  uStack_2c0 = 4;
  piStack_2c4 = aiStack_288;
  ppuStack_2c8 = (undefined4 **)0x768c82;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  uVar10 = 0;
  if (unaff_EBX != 0) {
    do {
      puVar7 = *(undefined4 **)(*(int *)(iVar3 + 0x40) + uVar10 * 4);
      uVar13 = puVar7[5];
      ppuStack_2c8 = (undefined4 **)0x4;
      piStack_2cc = (int *)&stack0xfffffd6c;
      iStack_2d0 = 0x768cad;
      (**(code **)(*param_2 + 0x38))((void *)(param_2));
      uStack_2b8 = puVar7[2];
      iStack_2d0 = 4;
      puStack_2d4 = &uStack_2b8;
      (**(code **)(*param_2 + 0x38))((void *)(param_2));
      piStack_2c4 = (int *)rw_graphics_IndexBuffer_GetDepth((int)puVar7);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &piStack_2c4);
      FUN_011f4f20(puVar7,1,aiStack_288);
      uStack_2bc = aiStack_288[0];
      piStack_2c4 = (int *)((uint)((int)piStack_2cc * (int)ppuStack_2c8) >> 3);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &piStack_2c4,4);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), piStack_2c4,piStack_2cc);
      ppuStack_2c8 = &puStack_270;
      piStack_2cc = (int *)0x768d34;
      FUN_011f4fd0(puVar7);
      uVar10 = uVar10 + 1;
    } while (uVar10 < unaff_EBX);
  }
  iStack_28c = *(int *)(iVar3 + 0x94) - *(int *)(iVar3 + 0x90) >> 2;
  ppuStack_2c8 = (undefined4 **)0x4;
  piStack_2cc = &iStack_28c;
  iStack_2d0 = 0x768d62;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  uStack_2bc = 0;
  if (uVar13 != 0) {
    do {
      piVar2 = *(int **)(*(int *)(iVar3 + 0x90) + uStack_2bc * 4);
      uStack_2b8 = (uint)*(ushort *)(piVar2 + 3);
      *(byte *)((int)piVar2 + 0xe) = *(byte *)((int)piVar2 + 0xe) | 1;
      iStack_2d0 = 4;
      puStack_2d4 = &uStack_2b8;
      (**(code **)(*param_2 + 0x38))((void *)(param_2));
      uVar10 = 0;
      if (uStack_2b8 != 0) {
        puVar14 = (uint *)(piVar2 + 6);
        do {
          puStack_2d4 = puVar14;
          iStack_2d0 = 0xc;
          puVar14 = puStack_2d4;
          (**(code **)(*param_2 + 0x38))((void *)(param_2));
          uVar10 = uVar10 + 1;
          puVar14 = puVar14 + 3;
        } while (uVar10 < uStack_2b8);
      }
      iStack_2d0 = 0x768dd3;
      FUN_011f3220(piVar2);
      uStack_2bc = uStack_2bc + 1;
    } while (uStack_2bc < uVar13);
  }
  uStack_2a0 = *(int *)(iVar3 + 0x6c) - *(int *)(iVar3 + 0x68) >> 2;
  iStack_2d0 = 4;
  puStack_2d4 = &uStack_2a0;
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  piStack_2c4 = (int *)0x0;
  if (piVar15 != (int *)0x0) {
    do {
      piVar2 = *(int **)(*(int *)(iVar3 + 0x68) + (int)piStack_2c4 * 4);
      for (piVar6 = *(int **)(iVar3 + 0x90);
          (piVar6 != *(int **)(iVar3 + 0x94) && (*piVar6 != *piVar2)); piVar6 = piVar6 + 1) {
      }
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &stack0xfffffd4c);
      ppuStack_2c8 = (undefined4 **)piVar2[3];
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &ppuStack_2c8,4);
      piVar6 = (int *)FUN_011f3620(piVar2,1,(uint)*(byte *)(*piVar2 + 0xf) * piVar2[2],
                                   (uint)*(byte *)(*piVar2 + 0xf) * piVar2[3]);
      if (piVar6 != (int *)0x0) {
        piVar15 = piVar6;
        piStack_2a4 = piVar2;
      }
      piStack_2cc = (int *)((uint)*(byte *)(*piStack_2a4 + 0xf) * iStack_2d0);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &piStack_2cc,4);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), uVar9,puStack_2d4);
      rw_graphics_VertexBuffer_Unlock((int)piVar2);
      piStack_2c4 = (int *)((int)piStack_2c4 + 1);
    } while (piStack_2c4 < piVar15);
  }
  uVar13 = 0;
  if (uStack_2b8 != 0) {
    do {
      for (piVar15 = *(int **)(iVar3 + 0x40);
          (piVar15 != *(int **)(iVar3 + 0x44) &&
          (*piVar15 != *(int *)(*(int *)(*(int *)(iVar3 + 0x18) + uVar13 * 4) + 8)));
          piVar15 = piVar15 + 1) {
      }
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &stack0xfffffd4c);
      piVar15 = *(int **)(iVar3 + 0x68);
      piVar2 = *(int **)(iVar3 + 0x6c);
      piVar6 = piVar15;
      if (piVar15 == piVar2) {
LAB_00768f77: ;
        piStack_2cc = (int *)0xffffffff;
      }
      else {
        do {
          if ((int *)*piVar6 == piVar5) {
            if (piVar6 == piVar2) goto LAB_00768f77;
            piStack_2cc = (int *)((int)piVar6 - (int)piVar15 >> 2);
            goto LAB_00768f81;
          }
          piVar6 = piVar6 + 1;
        } while (piVar6 != piVar2);
        piStack_2cc = (int *)0xffffffff;
      }
LAB_00768f81: ;
      (**(code **)(*param_2 + 0x38))((void *)(param_2), &piStack_2cc,4);
      uVar13 = uVar13 + 1;
    } while (uVar13 < uStack_2b8);
  }
  puStack_274 = auStack_25c;
  puStack_26c = auStack_1dc;
  uStack_3c = 1;
  puStack_270 = puStack_274;
  puStack_264 = puStack_274;
  if (uStack_2b8 == 0) {
    memcpy(auStack_25c,auStack_25c,0);
    puStack_270 = puStack_270 + -((int)auStack_25c - (int)auStack_25c >> 2);
  }
  else {
    FUN_00766950(&puStack_274,auStack_25c,uStack_2b8,(undefined4 *)&stack0xfffffd4c);
  }
  uStack_3c = 2;
  piVar5 = (int *)FUN_0067dd70();
  puVar14 = *(uint **)(iVar3 + 0xb8);
  uVar13 = uStack_2b8;
  (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  (**(code **)(*param_2 + 0x38))((void *)(param_2), uStack_280);
  piVar5 = (int *)FUN_0067dd70();
  (**(code **)(*piVar5 + 0x44))((void *)(piVar5), piStack_2cc,aiStack_288[0],param_2,iVar3 + 8);
  puStack_2d4 = (uint *)(*(int *)(iVar3 + 0xf8) - *(int *)(iVar3 + 0xf4) >> 2);
  if (puVar14 < puStack_2d4) {
    puStack_2d4 = puVar14;
  }
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &puStack_2d4,4);
  puVar11 = (uint *)0x0;
  if (puVar14 != (uint *)0x0) {
    do {
      iVar12 = *(int *)(*(int *)(iVar3 + 0xf4) + (int)puVar11 * 4);
      piStack_2c4 = (int *)(uint)(iVar12 != 0);
      FUN_0093aa70(param_2,(uint *)&piStack_2c4,1,0);
      if (iVar12 != 0) {
        WriteMaterialRefs(param_2,iVar12);
      }
      puVar11 = (uint *)((int)puVar11 + 1);
    } while (puVar11 < puVar14);
  }
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &stack0xfffffd28,4);
  uVar10 = 0;
  if (uVar13 != 0) {
    do {
      iVar12 = *(int *)(iVar3 + 0xe0) + uVar10 * 8;
      (**(code **)(*param_2 + 0x38))((void *)(param_2), iVar12,4);
      (**(code **)(*param_2 + 0x38))((void *)(param_2), iVar12 + 4,4);
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar13);
  }
  WriteGameModelBoneRanges(param_2,iVar3);
  iVar3 = *(int *)(iVar3 + 0x13c);
  uStack_2c0 = 0;
  uStack_2b8 = 0;
  uStack_2bc = 0xffffffff;
  if (iVar3 != 0) {
    uStack_2c0 = *(undefined4 *)(iVar3 + 8);
    uStack_2bc = *(undefined4 *)(iVar3 + 0xc);
    uStack_2b8 = *(uint *)(iVar3 + 0x10);
  }
  (**(code **)(*param_2 + 0x38))((void *)(param_2), &uStack_2c0,0xc);
  if ((uVar9 != 0) && (uVar9 != uStack_2a0)) {
    uVar9 = FUN_00f47380(uVar9);
  }
  ExceptionList = pvStack_80;
  return CONCAT31((int3)(uVar9 >> 8),1);
}
#undef puStack_2d4
#undef iStack_2d0
#undef piStack_2cc
#undef ppuStack_2c8
#undef piStack_2c4
#undef uStack_2c0
#undef uStack_2bc
#undef uStack_2b8
#undef piStack_2a4
#undef uStack_2a0
#undef iStack_28c
#undef aiStack_288
#undef uStack_280
#undef puStack_274
#undef puStack_270
#undef puStack_26c
#undef puStack_264
#undef auStack_25c
#undef auStack_1dc
#undef puStack_1ac
#undef puStack_1a8
#undef puStack_1a4
#undef uStack_198
#undef auStack_194
#undef pvStack_80
#undef uStack_3c
#undef auStack_14
#undef pvStack_c
#undef puStack_8
#undef iStack_4

// FUN_00769310 @ 0x00769310 (SporeApp(V2).c:524425) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_00769310_ghidra(int *param_1, int param_2, int *param_3, uint param_4)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_0121326e();
  void *this;
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_f8 GHIDRA_FVAR(int *, 0xf8)
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_e8 GHIDRA_FVAR(int *, 0xe8)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_e0 GHIDRA_FVAR(int *, 0xe0)
#define local_dc GHIDRA_FVAR(uint, 0xdc)
#define local_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_d4 GHIDRA_FVAR(uint, 0xd4)
#define uStack_d0 GHIDRA_FVAR(uint, 0xd0)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define piStack_c8 GHIDRA_FVAR(int *, 0xc8)
#define auStack_c4 GHIDRA_FARR(uint, [2], 0xc4)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define iStack_b8 GHIDRA_FVAR(int, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FARR(undefined4, [3], 0xb0)
#define local_a4 GHIDRA_FARR(int, [4], 0xa4)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121326e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar2 = FUN_0093a6c0(param_1,&local_f4,4);
  if (!bVar2) {
    ExceptionList = local_c;
    return false;
  }
  bVar2 = FUN_0093a6c0(param_1,param_2 + 0x11c,0x18);
  if ((((!bVar2) || (bVar2 = FUN_0093a6c0(param_1,param_2 + 0x134,4), !bVar2)) ||
      (bVar2 = FUN_0093a6c0(param_1,&local_d4,4), !bVar2)) ||
     (bVar2 = FUN_0093a890(param_1,local_d4,1), !bVar2)) {
    ExceptionList = local_c;
    return false;
  }
  FUN_007658f0((void *)(param_2 + 0x40),local_d4);
  uVar10 = 0;
  if (local_d4 != 0) {
    do {
      bVar2 = FUN_0093a6c0(param_1,&local_cc,4);
      piVar4 = local_cc;
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = FUN_0093a6c0(param_1,&local_f0,4);
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = FUN_0093a6c0(param_1,&local_ec,4);
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = FUN_0093a6c0(param_1,&local_fc,4);
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      if ((local_ec != (int *)0x10) && (local_ec != (int *)0x20)) {
        ExceptionList = local_c;
        return false;
      }
      if (local_fc != (int)local_ec * local_f0 >> 3) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = FUN_0093a890(param_1,local_fc,1);
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      piVar4 = FUN_00762c60((int *)(&DAT_015d07a8 + ((uint)local_ec >> 4) * 8),1,local_f0,8,piVar4,
                            param_3);
      local_f8 = piVar4;
      uVar5 = FUN_011f4f20(piVar4,2,local_b0);
      if (uVar5 == 0) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = FUN_0093a6c0(param_1,local_b0[0],local_fc);
      if (!bVar2) {
        FUN_011f4fd0(piVar4);
        DestroyIndexBufferEntry(piVar4);
        ExceptionList = local_c;
        return false;
      }
      FUN_011f4fd0(piVar4);
      FUN_00700640((void *)(param_2 + 0x40),&local_f8);
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_d4);
  }
  bVar2 = FUN_0093a6c0(param_1,&local_dc,4);
  if ((bVar2) && (bVar2 = FUN_0093a890(param_1,local_dc,1), bVar2)) {
    FUN_007658f0((void *)(param_2 + 0x90),local_dc);
    local_fc = 0;
    if (local_dc != 0) {
      do {
        bVar2 = FUN_0093a6c0(param_1,&local_ec,4);
        if (!bVar2) {
          ExceptionList = local_c;
          return false;
        }
        piVar4 = FUN_00761650((int)local_ec);
        *(byte *)((int)piVar4 + 0xe) = *(byte *)((int)piVar4 + 0xe) | 2;
        piVar11 = (int *)0x0;
        local_f8 = piVar4;
        if (local_ec != (int *)0x0) {
          piVar6 = piVar4 + 6;
          do {
            bVar2 = FUN_0093a6c0(param_1,piVar6,0xc);
            if (!bVar2) {
              FUN_011f3220(piVar4);
              DestroyVertexDescriptor(piVar4);
              ExceptionList = local_c;
              return false;
            }
            piVar11 = (int *)((int)piVar11 + 1);
            piVar6 = piVar6 + 3;
          } while (piVar11 < local_ec);
        }
        FUN_011f3220(piVar4);
        puVar9 = *(undefined4 **)(param_2 + 0x94);
        if (puVar9 < *(undefined4 **)(param_2 + 0x98)) {
          *(undefined4 **)(param_2 + 0x94) = puVar9 + 1;
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = piVar4;
          }
        }
        else {
          FUN_006ec4a0((void *)(param_2 + 0x90),puVar9,&local_f8);
        }
        local_fc = local_fc + 1;
      } while (local_fc < local_dc);
    }
    bVar2 = FUN_0093a6c0(param_1,&local_d8,4);
    if ((bVar2) && (bVar2 = FUN_0093a890(param_1,local_d8,1), bVar2)) {
      local_e8 = (int *)(param_2 + 0x68);
      FUN_007658f0(local_e8,local_d8);
      local_f0 = 0;
      piVar4 = local_e0;
      if (local_d8 != 0) {
        do {
          bVar2 = FUN_0093a6c0(param_1,&local_f8,4);
          if (!bVar2) {
            ExceptionList = local_c;
            return false;
          }
          bVar2 = FUN_0093a6c0(param_1,&local_fc,4);
          if (!bVar2) {
            ExceptionList = local_c;
            return false;
          }
          bVar2 = FUN_0093a6c0(param_1,&local_cc,4);
          if (!bVar2) {
            ExceptionList = local_c;
            return false;
          }
          if ((int *)(*(int *)(param_2 + 0x94) - *(int *)(param_2 + 0x90) >> 2) <= local_f8) {
            ExceptionList = local_c;
            return false;
          }
          piVar11 = FUN_00762b70(*(int *)(*(int *)(param_2 + 0x90) + (int)local_f8 * 4),local_fc,0,
                                 param_3);
          local_ec = piVar11;
          piVar6 = (int *)FUN_011f3620(piVar11,2,(uint)*(byte *)(*piVar11 + 0xf) * piVar11[2],
                                       (uint)*(byte *)(*piVar11 + 0xf) * piVar11[3]);
          if (piVar6 != (int *)0x0) {
            piVar4 = piVar11;
            local_e4 = piVar6;
          }
          if ((*(byte *)(*piVar4 + 0xf) * local_fc - (int)local_cc != 0) ||
             (bVar2 = FUN_0093a6c0(param_1,local_e4,(int)local_cc), !bVar2)) {
            rw_graphics_VertexBuffer_Unlock((int)piVar11);
            DestroyVertexBufferEntry((uint)piVar11);
            ExceptionList = local_c;
            return false;
          }
          rw_graphics_VertexBuffer_Unlock((int)piVar11);
          FUN_00700640(local_e8,&local_ec);
          local_f0 = local_f0 + 1;
        } while (local_f0 < local_d8);
      }
      bVar2 = FUN_0093a890(param_1,local_f4,1);
      if (bVar2) {
        FUN_007658f0((void *)(param_2 + 0x18),local_f4);
        uVar10 = 0;
        if (local_f4 != 0) {
          do {
            bVar2 = FUN_0093a6c0(param_1,&local_e8,4);
            if (!bVar2) {
              ExceptionList = local_c;
              return false;
            }
            bVar2 = FUN_0093a6c0(param_1,&local_f8,4);
            if (!bVar2) {
              ExceptionList = local_c;
              return false;
            }
            if ((int *)(*(int *)(param_2 + 0x44) - *(int *)(param_2 + 0x40) >> 2) <= local_e8) {
              ExceptionList = local_c;
              return false;
            }
            if ((int *)(*(int *)(param_2 + 0x6c) - *(int *)(param_2 + 0x68) >> 2) <= local_f8) {
              ExceptionList = local_c;
              return false;
            }
            iVar7 = *(int *)(*(int *)(param_2 + 0x68) + (int)local_f8 * 4);
            iVar1 = *(int *)(*(int *)(param_2 + 0x40) + (int)local_e8 * 4);
            piVar4 = FUN_00761840(1);
            local_cc = piVar4;
            SetVertexBuffer(piVar4,0,iVar7);
            SetIndexBuffer(piVar4,iVar1);
            SASDesc_f96b0(piVar4,*(undefined4 *)(iVar1 + 8));
            FUN_00700640((void *)(param_2 + 0x18),&local_cc);
            uVar10 = uVar10 + 1;
          } while (uVar10 < local_f4);
        }
        FUN_00768240(local_a4,local_f4);
        local_4 = 0;
        bVar2 = FUN_0093a6c0(param_1,local_a4[0],local_f4 * 4);
        if (bVar2) {
          piVar4 = (int *)FUN_0067dd70();
          iVar7 = (**(code **)(*piVar4 + 0x48))((void *)(piVar4), param_1,local_f4,local_a4[0],0,param_3);
          if (iVar7 < 0) {
            bVar2 = local_a4[0] == 0;
          }
          else {
            FUN_00758ee0((undefined4 *)(param_2 + 0xb8),local_f4);
            piVar4 = (int *)FUN_0067dd70();
            (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_f4,local_a4[0],*(undefined4 *)(param_2 + 0xb8));
            bVar2 = FUN_0093a6c0(param_1,auStack_c4,4);
            if (bVar2) {
              local_f0 = 0;
              if (auStack_c4[0] != 0) {
                do {
                  local_fc = 1;
                  if ((8 < param_4) && (cVar3 = FUN_0093a780(param_1,&local_fc,1,0), cVar3 == '\0'))
                  goto LAB_00769b72;
                  local_e4 = (int *)0x0;
                  GHIDRA_PART(uchar, local_4, 0) = 1;
                  if (local_fc != 0) {
                    local_e8 = (int *)DoAllocateBuckets_e68c90(0x1c,"RenderAsset/GameModel_MatInfo",0);
                    GHIDRA_PART(uchar, local_4, 0) = 2;
                    if (local_e8 == (int *)0x0) {
                      iVar7 = 0;
                    }
                    else {
                      iVar7 = FUN_0077d1d0(local_e8);
                    }
                    GHIDRA_PART(uchar, local_4, 0) = 1;
                    FUN_0041d8b0(&local_e4,iVar7);
                    uVar8 = FUN_007679f0(param_1,local_e4);
                    if ((char)uVar8 == '\0') {
                      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
                      FUN_00472520((int *)&local_e4);
                      bVar2 = local_a4[0] == 0;
                      goto LAB_00769c22;
                    }
                  }
                  FUN_0041ef20((void *)(param_2 + 0xf4),(int *)&local_e4);
                  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
                  if (local_e4 != (int *)0x0) {
                    piVar4 = local_e4 + 1;
                    LOCK();
                    iVar7 = *piVar4;
                    *piVar4 = *piVar4 + -1;
                    UNLOCK();
                    if (iVar7 == 1) {
                      LOCK();
                      *piVar4 = 1;
                      UNLOCK();
                      (**(code **)*local_e4)((void *)(local_e4), 1);
                    }
                  }
                  local_f0 = local_f0 + 1;
                } while (local_f0 < auStack_c4[0]);
              }
              bVar2 = FUN_0093a6c0(param_1,&uStack_d0,4);
              if (bVar2) {
                bVar2 = FUN_0093a890(param_1,8,uStack_d0);
                if (bVar2) {
                  this = (void *)(param_2 + 0xe0);
                  erase_0a5f80(this,*(undefined4 **)(param_2 + 0xe0),
                               *(undefined4 **)(param_2 + 0xe4));
                  FUN_00765980(this,uStack_d0);
                  uVar10 = 0;
                  if (uStack_d0 != 0) {
                    do {
                      bVar2 = FUN_0093a6c0(param_1,&local_e8,4);
                      if ((!bVar2) || (bVar2 = FUN_0093a6c0(param_1,&local_f8,4), !bVar2))
                      goto LAB_00769b72;
                      local_cc = local_e8;
                      piStack_c8 = local_f8;
                      FUN_005402c0(this,&local_cc);
                      uVar10 = uVar10 + 1;
                    } while (uVar10 < uStack_d0);
                  }
                  uVar8 = FUN_00768650(param_1,param_2);
                  if ((char)uVar8 == '\0') {
LAB_00769b72: ;
                    bVar2 = local_a4[0] == 0;
                  }
                  else {
                    uStack_bc = 0;
                    iStack_b8 = 0;
                    uStack_b4 = 0;
                    bVar2 = FUN_0093a6c0(param_1,&uStack_bc,0xc);
                    if (bVar2) {
                      if (iStack_b8 == -1) {
LAB_00769c65: ;
                        piVar4 = *(int **)(param_2 + 0x138);
                        if (piVar4 != (int *)0x0) {
                          *(undefined4 *)(param_2 + 0x138) = 0;
                          (**(code **)(*piVar4 + 4))((void *)(piVar4));
                        }
                        if ((local_a4[0] != 0) && (local_a4[0] != local_94)) {
                          FUN_00f47380(local_a4[0]);
                        }
                        ExceptionList = local_c;
                        return true;
                      }
                      local_e4 = (int *)0x0;
                      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
                      piVar11 = (int *)FUN_0067dcd0();
                      piVar4 = local_e4;
                      if (local_e4 != (int *)0x0) {
                        local_e4 = (int *)0x0;
                        (**(code **)(*piVar4 + 4))((void *)(piVar4));
                      }
                      (**(code **)(*piVar11 + 0xc))((void *)(piVar11), &uStack_bc,&local_e4,0,0,0,0);
                      if ((local_e4 != (int *)0x0) &&
                         (puVar9 = (undefined4 *)(**(code **)(*local_e4 + 0xc))((void *)(local_e4), 0x2f4e681b),
                         puVar9 != (undefined4 *)0x0)) {
                        FUN_006ac040(2,(int)puVar9);
                        FUN_004535d0((void *)(param_2 + 0x13c),puVar9);
                        local_4 = local_4 & 0xffffff00;
                        if (local_e4 != (int *)0x0) {
                          (**(code **)(*local_e4 + 4))((void *)(local_e4));
                        }
                        goto LAB_00769c65;
                      }
                      local_4 = local_4 & 0xffffff00;
                      if (local_e4 != (int *)0x0) {
                        (**(code **)(*local_e4 + 4))((void *)(local_e4));
                      }
                    }
                    bVar2 = local_a4[0] == 0;
                  }
                }
                else {
                  bVar2 = local_a4[0] == 0;
                }
              }
              else {
                bVar2 = local_a4[0] == 0;
              }
            }
            else {
              bVar2 = local_a4[0] == 0;
            }
          }
        }
        else {
          bVar2 = local_a4[0] == 0;
        }
LAB_00769c22: ;
        if ((!bVar2) && (local_a4[0] != local_94)) {
          FUN_00f47380(local_a4[0]);
        }
      }
    }
  }
  ExceptionList = local_c;
  return false;
}
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef uStack_d0
#undef local_cc
#undef piStack_c8
#undef auStack_c4
#undef uStack_bc
#undef iStack_b8
#undef uStack_b4
#undef local_b0
#undef local_a4
#undef local_94
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00769cb0 @ 0x00769cb0 (SporeApp(V2).c:524826) [vcall_this]
void FUN_00769cb0(int param_1)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x2c);
  piVar1 = *(int **)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x14);
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0x10))((void *)(*(int *)(param_1 + 0x10)));
  bVar3 = FUN_00769310(piVar1,iVar2,piVar4,uVar5);
  if (bVar3) {
    *(undefined1 *)(param_1 + 0x334) = 1;
  }
  return;
}

// FUN_00769d80 @ 0x00769d80 (SporeApp(V2).c:524876) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00769d80_ghidra(int *param_1, int *param_2, undefined4 *param_3, uint param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00769eb4();
  extern uint LAB_012132a2();
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  void *this;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_012132a2;
  pvStack_c = ExceptionList;
  piVar6 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((param_1 != (int *)0x0) &&
     (ExceptionList = &pvStack_c, iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1)), iVar3 == 0x34722300)) {
    this = (void *)DoAllocateBuckets_e68c90(0x34,"Graphics",0);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (this == (void *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = sym_0StreamBuffer(this,0x2000,0,param_1);
    }
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    param_1 = piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      piVar6 = piVar4;
      param_1 = piVar4;
    }
  }
  uVar1 = param_3[1];
  if (uVar1 < 0x2cb4f30) {
    if (uVar1 == 0x2cb4f2f) {
      uVar5 = FUN_00763950(param_1,(uint)param_2);
      uVar2 = (undefined1)uVar5;
    }
    else if (uVar1 == 0xe6bce5) {
      uVar2 = FUN_00769cf0(param_1);
    }
    else {
      if (uVar1 != 0x1c135da) goto LAB_00769eb4;
      uVar5 = FUN_00767c80(param_1,(int)param_2,param_3);
      uVar2 = (undefined1)uVar5;
    }
  }
  else if (uVar1 == 0x2f4e681b) {
    uVar5 = FUN_00764ce0(param_1,param_2,param_3);
    uVar2 = (undefined1)uVar5;
  }
  else {
    if ((uVar1 != 0x2f4e681c) || (0x2f7d0004 < param_4)) {
LAB_00769eb4: ;
      local_4 = 0xffffffff;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
      ExceptionList = pvStack_c;
      return 0;
    }
    if (param_4 == 0x2f7d0004) {
      uVar5 = FUN_007637d0(param_1,(int)param_2,4,param_3);
      uVar2 = (undefined1)uVar5;
    }
    else {
      if ((param_4 == 0x2f4e681b) || (param_4 != 0x2f4e681c)) goto LAB_00769eb4;
      uVar5 = PaintHolder_ReadAndCreateRaster(param_1,(int)param_2,param_3);
      uVar2 = (undefined1)uVar5;
    }
  }
  local_4 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))((void *)(piVar6));
  }
  ExceptionList = pvStack_c;
  return uVar2;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0076a300 @ 0x0076a300 (SporeApp(V2).c:525144) [vcall_this]
void FUN_0076a300(int param_1)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x18);
  piVar1 = *(int **)(param_1 + 0x28);
  piVar2 = *(int **)(param_1 + 0x14);
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x10))((void *)(*(int *)(param_1 + 0x10)));
  cVar3 = FUN_00769d80(piVar1,piVar2,puVar4,uVar5);
  if (cVar3 != '\0') {
    *(undefined1 *)(param_1 + 0x334) = 1;
  }
  return;
}

// FUN_0076a340 @ 0x0076a340 (SporeApp(V2).c:525166) [frame, vcall_this]
void FUN_0076a340(int *param_1, int *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  iStack_c = *piVar1;
  iStack_4 = piVar1[2];
  param_2[2] = iStack_c;
  param_2[3] = param_4;
  iStack_8 = param_4;
  param_2[4] = iStack_4;
  if (param_4 == 0x2f4e681c) {
    iVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    if (*(int *)(iVar2 + 4) == 0x2f4e681b) {
      pvVar3 = (void *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      iVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_007655f0(iVar2,param_2,pvVar3);
      return;
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  uVar5 = *(uint *)(iVar2 + 4);
  piVar1 = &iStack_c;
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  FUN_00769d80(piVar4,param_2,piVar1,uVar5);
  return;
}
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_0076a720 @ 0x0076a720 (SporeApp(V2).c:525358) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_0076a720_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00765180();
  extern uint LAB_0076a7b2();
  extern uint LAB_0076a819();
  extern uint LAB_0120e6e8();
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int unaff_EBX;
  undefined4 *unaff_retaddr;
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120e6e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)FUN_0068f4d0();
  local_10 = piVar2;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uVar5 = param_1[6];
  uStack_4 = 1;
  if (uVar5 < 0x2f4e681c) {
    if (uVar5 == 0x2f4e681b) {
      uVar3 = FUN_00765b30(param_1);
      cVar1 = (char)uVar3;
    }
    else if (uVar5 == 0xe6bce5) {
      uVar3 = FUN_00769f20(param_1);
      cVar1 = (char)uVar3;
    }
    else {
      if (uVar5 != 0x1c135da) goto LAB_0076a7b2;
      uVar3 = FUN_0076a4d0(param_1);
      cVar1 = (char)uVar3;
    }
  }
  else if (uVar5 == 0x2f4e681c) {
    iVar4 = (**(code **)(*(int *)param_1[4] + 0x10))();
    uVar5 = *(uint *)(iVar4 + 4);
    if (uVar5 < 0x2f7d0005) {
      if (uVar5 != 0x2f7d0004) {
        if (uVar5 == 0x2f4e681b) {
          uVar3 = FUN_00765d30(param_1);
          cVar1 = (char)uVar3;
        }
        else {
          if (uVar5 != 0x2f4e681c) goto LAB_0076a819;
          uVar3 = FUN_007677c0(param_1);
          cVar1 = (char)uVar3;
        }
        goto LAB_0076a811;
      }
    }
    else if (uVar5 != 0x2f7d0007) goto LAB_0076a819;
    uVar3 = FUN_007652c0(param_1);
    cVar1 = (char)uVar3;
  }
  else {
LAB_0076a7b2: ;
    uVar3 = FUN_0076a400(param_1);
    cVar1 = (char)uVar3;
  }
LAB_0076a811: ;
  if (cVar1 != '\0') {
    iStack_14 = 0;
    uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),2);
    piVar6 = (int *)FUN_0068f4d0();
    iVar4 = iStack_14;
    if (iStack_14 != 0) {
      iStack_14 = 0;
      FUN_00690120(iVar4);
    }
    cVar1 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6), &iStack_14);
    if (cVar1 == '\0') {
      puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
      if (unaff_EBX != 0) {
        FUN_00690120(unaff_EBX);
      }
      puStack_8 = (undefined1 *)0xffffffff;
      uVar5 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      ExceptionList = local_10;
      return uVar5 & 0xffffff00;
    }
    _DAT_00000000 = &LAB_00765180;
    _DAT_00000004 = param_1;
    FUN_0068f9b0((void *)0x0,param_1);
    FUN_006913c0((void *)0x0,unaff_EBX);
    *unaff_retaddr = 0;
    puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
    if (unaff_EBX != 0) {
      FUN_00690120(unaff_EBX);
    }
    puStack_8 = (undefined1 *)0xffffffff;
    uVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
    ExceptionList = local_10;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
LAB_0076a819: ;
  uStack_4 = 0xffffffff;
  uVar5 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
  ExceptionList = pvStack_c;
  return uVar5 & 0xffffff00;
}
#undef iStack_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_0076a940 @ 0x0076a940 (SporeApp(V2).c:525469) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0076a940_ghidra(undefined4 *param_1, int *param_2, uint *param_3, int *param_4, uint param_5)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0121338a();
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121338a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = (void *)FUN_0067de70();
  if (local_18 == (void *)0x0) {
    ExceptionList = local_c;
    return 0;
  }
  local_28 = (int *)0x0;
  local_4 = 0;
  iVar2 = (**(code **)(*param_4 + 0x10))((void *)(param_4));
  uVar3 = FUN_007666a0(&local_28,param_5,*(int *)(iVar2 + 4));
  if ((char)uVar3 == '\0') {
    local_4 = 0xffffffff;
    if (local_28 != (int *)0x0) {
      uVar3 = (**(code **)(*local_28 + 4))((void *)(local_28));
      ExceptionList = local_c;
      return uVar3 & 0xffffff00;
    }
  }
  else {
    pvStack_20 = (void *)DoAllocateBuckets_e68c90(0x338,"Graphics",0);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (pvStack_20 == (void *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00768370(pvStack_20,local_28,param_2,param_3,param_4,param_5);
    }
    GHIDRA_PART(uchar, local_4, 0) = 0;
    piStack_14 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    GHIDRA_PART(uchar, local_4, 0) = 2;
    (**(code **)(*param_4 + 0x20))((void *)(param_4));
    piVar5 = (int *)FUN_0068f4d0();
    piStack_10 = piVar5;
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    pvStack_20 = (void *)0x0;
    GHIDRA_PART(uchar, local_4, 0) = 4;
    uVar6 = FUN_0076a720(piVar4);
    pvVar1 = pvStack_20;
    if ((char)uVar6 != '\0') {
      iStack_1c = (int)pvStack_20;
      if (pvStack_20 != (void *)0x0) {
        FUN_0068f950((int)pvStack_20);
      }
      piStack_24 = (int *)0x0;
      GHIDRA_PART(uchar, local_4, 0) = 6;
      uVar6 = FUN_006af150(local_18,param_3,&piStack_24,&iStack_1c);
      FUN_006909b0((int)pvVar1);
      if ((char)uVar6 == '\0') {
        GHIDRA_PART(uchar, local_4, 0) = 5;
        if (piStack_24 != (int *)0x0) {
          (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
        }
        GHIDRA_PART(uchar, local_4, 0) = 4;
        if (iStack_1c != 0) {
          FUN_00690120(iStack_1c);
        }
        GHIDRA_PART(uchar, local_4, 0) = 3;
        if (pvVar1 != (void *)0x0) {
          FUN_00690120((int)pvVar1);
        }
        GHIDRA_PART(uchar, local_4, 0) = 2;
        uVar3 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        if (piVar4 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        local_4 = 0xffffffff;
        if (local_28 != (int *)0x0) {
          uVar3 = (**(code **)(*local_28 + 4))((void *)(local_28));
        }
        ExceptionList = local_c;
        return uVar3 & 0xffffff00;
      }
      *param_1 = piStack_24;
      piStack_24 = (int *)0x0;
      GHIDRA_PART(uchar, local_4, 0) = 4;
      if (iStack_1c != 0) {
        FUN_00690120(iStack_1c);
      }
      GHIDRA_PART(uchar, local_4, 0) = 3;
      if (pvVar1 != (void *)0x0) {
        FUN_00690120((int)pvVar1);
      }
      GHIDRA_PART(uchar, local_4, 0) = 2;
      uVar6 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (piVar4 != (int *)0x0) {
        uVar6 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      local_4 = 0xffffffff;
      if (local_28 != (int *)0x0) {
        uVar6 = (**(code **)(*local_28 + 4))((void *)(local_28));
      }
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    (**(code **)(*param_4 + 0x24))((void *)(param_4));
    GHIDRA_PART(uchar, local_4, 0) = 3;
    if (pvStack_20 != (void *)0x0) {
      FUN_00690120((int)pvStack_20);
    }
    GHIDRA_PART(uchar, local_4, 0) = 2;
    uVar3 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (piVar4 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    local_4 = 0xffffffff;
    if (local_28 != (int *)0x0) {
      uVar3 = (**(code **)(*local_28 + 4))((void *)(local_28));
    }
  }
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}
#undef local_28
#undef piStack_24
#undef pvStack_20
#undef iStack_1c
#undef local_18
#undef piStack_14
#undef piStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a0e530 @ 0x00a0e530 (SporeApp(V2).c:968126) [frame]
int * FUN_00a0e530(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x88);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined *, 0x80)
#define local_7c GHIDRA_FVAR(undefined *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined2 *, 0x78)
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_54 GHIDRA_FVAR(uint *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FARR(undefined1, [4], 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
  
  piVar1 = (int *)((int)this + 4);
  piVar6 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar4[4] < *param_1) {
        piVar5 = (int *)*piVar4;
      }
      else {
        piVar5 = (int *)piVar4[1];
        piVar6 = piVar4;
      }
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
  }
  if ((piVar6 != piVar1) && ((uint)piVar6[4] <= *param_1)) {
    return piVar6 + 5;
  }
  local_80 = &_Src_01667bac;
  local_7c = &_Src_01667bac;
  local_78 = &DAT_01667bae;
  local_58 = (uint *)0x0;
  local_54 = (uint *)0x0;
  local_50 = 0;
  FUN_00a0e250(&local_84);
  local_44 = *param_1;
  FUN_00a0d7a0(local_40,&local_84);
  local_88 = local_88 & 0xffffff00;
  FUN_00a0e180(this,&local_88,piVar6,&local_44);
  uVar2 = local_88;
  FUN_00a0aca0(local_14,local_10);
  if ((local_14 != (uint *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  if ((2 < (int)(local_34 - local_3c & 0xfffffffeU)) && (local_3c != 0)) {
    FUN_00f47380(local_3c);
  }
  puVar3 = local_58;
  FUN_00a0aca0(local_58,local_54);
  if ((puVar3 != (uint *)0x0) && (puVar3[-1] != 0)) {
    FUN_00f47380((int)puVar3);
  }
  if ((2 < (int)((int)local_78 - (int)local_80 & 0xfffffffeU)) && (local_80 != (undefined *)0x0)) {
    FUN_00f47380((int)local_80);
  }
  return (int *)(uVar2 + 0x14);
}
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_58
#undef local_54
#undef local_50
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_14
#undef local_10
