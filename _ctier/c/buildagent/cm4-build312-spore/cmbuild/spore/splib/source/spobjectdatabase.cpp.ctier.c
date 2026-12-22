/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0069d9d0 @ 0x0069d9d0 (SporeApp(V2).c:373226) [code_label, vcall_this]
undefined1 FUN_0069d9d0(void *this, uint *param_1)
{
  extern uint LAB_0069da15();
  extern uint LAB_0069da85();
  extern uint LAB_0069dac9();
  extern uint LAB_0069db62();
  extern uint LAB_0069dbaf();
  extern uint LAB_0069dbe6();
  extern uint LAB_0069dbfc();
  extern uint LAB_0069dc10();
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  bool bVar8;
  
  puVar7 = param_1;
  bVar8 = *(short *)((int)param_1 + 0x12) != 0x11;
  if (*(char *)((int)this + 0xc) == '\0') {
LAB_0069da15: ;
    cVar1 = '\0';
  }
  else {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
    param_1 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar8);
    uVar4 = FUN_0093a9a0(piVar3,&param_1,1);
    if ((char)uVar4 == '\0') goto LAB_0069da15;
    cVar1 = '\x01';
  }
  *(char *)((int)this + 0xc) = cVar1;
  if (bVar8) {
    if (cVar1 != '\0') {
      uVar4 = 0;
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
      cVar1 = FUN_00693390(piVar3,(ushort *)puVar7,uVar4);
      if (cVar1 != '\0') {
        *(undefined1 *)((int)this + 0xc) = 1;
        return 1;
      }
    }
    goto LAB_0069dc34;
  }
  if (cVar1 == '\0') {
LAB_0069da85: ;
    cVar1 = '\0';
  }
  else {
    param_1 = (uint *)(uint)(ushort)puVar7[4];
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
    cVar1 = FUN_0093a9d0(piVar3,(undefined2 *)&param_1,1,0);
    if (cVar1 == '\0') goto LAB_0069da85;
    cVar1 = '\x01';
  }
  *(char *)((int)this + 0xc) = cVar1;
  if ((puVar7[4] & 0x50) == 0) {
    if ((puVar7[4] & 0x20) == 0) {
      *(undefined1 *)((int)this + 0xc) = 0;
      return *(undefined1 *)((int)this + 0xc);
    }
    if (cVar1 == '\0') {
LAB_0069dbaf: ;
      cVar1 = '\0';
    }
    else {
      param_1 = (uint *)puVar7[2];
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
      cVar1 = FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
      if (cVar1 == '\0') goto LAB_0069dbaf;
      cVar1 = '\x01';
    }
    *(char *)((int)this + 0xc) = cVar1;
    if (cVar1 == '\0') {
LAB_0069dbe6: ;
      uVar2 = 0;
    }
    else {
      param_1 = (uint *)puVar7[1];
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
      cVar1 = FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
      if (cVar1 == '\0') goto LAB_0069dbe6;
      uVar2 = 1;
    }
    *(undefined1 *)((int)this + 0xc) = uVar2;
    if ((puVar7[4] & 0x30) == 0) {
      if (*(short *)((int)puVar7 + 0x12) != 0) goto LAB_0069dbfc;
LAB_0069dc10: ;
      uVar5 = 0;
    }
    else {
      puVar7 = (uint *)*puVar7;
LAB_0069dbfc: ;
      if (puVar7 == (uint *)0x0) goto LAB_0069dc10;
      uVar5 = (**(code **)(*puVar7 + 0xc))((void *)(puVar7), 0xee3f516e);
    }
    if (*(char *)((int)this + 0xc) != '\0') {
      cVar1 = (**(code **)(*(int *)this + 0x28))((void *)(this), uVar5);
      if (cVar1 != '\0') {
        *(undefined1 *)((int)this + 0xc) = 1;
        return 1;
      }
    }
LAB_0069dc34: ;
    *(undefined1 *)((int)this + 0xc) = 0;
    return 0;
  }
  if (cVar1 == '\0') {
LAB_0069dac9: ;
    cVar1 = '\0';
  }
  else {
    param_1 = (uint *)puVar7[2];
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
    cVar1 = FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
    if (cVar1 == '\0') goto LAB_0069dac9;
    cVar1 = '\x01';
  }
  *(char *)((int)this + 0xc) = cVar1;
  if (cVar1 != '\0') {
    param_1 = (uint *)puVar7[1];
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
    cVar1 = FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
    if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_0069db02;
    }
  }
  uVar2 = 0;
LAB_0069db02: ;
  *(undefined1 *)((int)this + 0xc) = uVar2;
  if ((puVar7[4] & 0x30) == 0) {
    uVar4 = -(uint)(*(short *)((int)puVar7 + 0x12) != 0) & (uint)puVar7;
  }
  else {
    uVar4 = *puVar7;
  }
  uVar6 = 0;
  if (puVar7[2] != 0) {
    while (*(char *)((int)this + 0xc) != '\0') {
      piVar3 = *(int **)(uVar4 + uVar6 * 4);
      if (piVar3 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xee3f516e);
      }
      if (*(char *)((int)this + 0xc) == '\0') {
LAB_0069db62: ;
        uVar2 = 0;
      }
      else {
        cVar1 = (**(code **)(*(int *)this + 0x28))((void *)(this), uVar5);
        if (cVar1 == '\0') goto LAB_0069db62;
        uVar2 = 1;
      }
      uVar6 = uVar6 + 1;
      *(undefined1 *)((int)this + 0xc) = uVar2;
      if (puVar7[2] <= uVar6) {
        return uVar2;
      }
    }
    uVar2 = *(undefined1 *)((int)this + 0xc);
  }
  return uVar2;
}

// FUN_0069dca0 @ 0x0069dca0 (SporeApp(V2).c:373409) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_0069dca0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120d444();
  int *piVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d444;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_LAB_014086e8;
  param_1[1] = &PTR_LAB_01408698;
  param_1[2] = &PTR_LAB_01408688;
  param_1[4] = &PTR_LAB_01408678;
  piVar1 = (int *)param_1[7];
  local_4 = 4;
  if (piVar1 != (int *)0x0) {
    param_1[7] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  if (param_1[6] != 0) {
    (**(code **)(*(int *)(param_1[6] + 4) + 4))((void *)(param_1[6] + 4));
  }
  param_1[4] = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013effb8;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0069e3a0 @ 0x0069e3a0 (SporeApp(V2).c:373663) [ci_lift, code_label, regvars, vcall_this]
bool FUN_0069e3a0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  extern uint LAB_0120e688();
  int iVar1;
  char cVar2;
  int *piVar3;
  void *unaff_EBX;
  int *unaff_retaddr;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e688;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_2 = 0;
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x1c,&DAT_013ebc58,0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    piVar3[2] = (int)&PTR_purecall_01408550;
    *piVar3 = (int)&PTR_FUN_014085dc;
    piVar3[2] = (int)&PTR_FUN_01408598;
    *(undefined1 *)(piVar3 + 3) = 1;
    piVar3[4] = 0;
    piVar3[5] = 0;
    piVar3[6] = 0;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  local_4 = 0;
  cVar2 = (**(code **)(piVar3[2] + 0x10))((void *)(piVar3 + 2), this,param_1);
  if (cVar2 != '\0') {
    *unaff_retaddr = (int)(piVar3 + 2);
    (**(code **)piVar3[2])((void *)(piVar3 + 2));
  }
  iVar1 = *unaff_retaddr;
  local_c = (void *)0xffffffff;
  (**(code **)(*piVar3 + 8))((void *)(piVar3));
  ExceptionList = unaff_EBX;
  return iVar1 != 0;
}

// FUN_0069e470 @ 0x0069e470 (SporeApp(V2).c:373712) [ci_lift, code_label, regvars, vcall_this]
bool FUN_0069e470_ghidra(void *this, undefined4 param_1, undefined4 *param_2, undefined4 param_3)
{
  extern uint LAB_0120e688();
  int iVar1;
  char cVar2;
  int *piVar3;
  void *unaff_EBP;
  void *local_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_0120e688;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_2 = 0;
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x18,&DAT_013ebc58,0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    piVar3[2] = (int)&PTR_purecall_014085f0;
    *piVar3 = (int)&PTR_FUN_01408668;
    piVar3[2] = (int)&PTR_FUN_0140862c;
    piVar3[3] = 0;
    piVar3[4] = 0;
    *(undefined1 *)(piVar3 + 5) = 1;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  local_4 = (int *)0x0;
  cVar2 = (**(code **)(piVar3[2] + 0x10))((void *)(piVar3 + 2), this,param_1,param_3);
  if (cVar2 != '\0') {
    *local_4 = (int)(piVar3 + 2);
    (**(code **)piVar3[2])((void *)(piVar3 + 2));
  }
  iVar1 = *local_4;
  (**(code **)(*piVar3 + 8))((void *)(piVar3));
  ExceptionList = unaff_EBP;
  return iVar1 != 0;
}

// FUN_0069e5d0 @ 0x0069e5d0 (SporeApp(V2).c:373787) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_0069e5d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d478();
  int *piVar1;
  int *unaff_EBX;
  int *unaff_EBP;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puStack_8 = &LAB_0120d478;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = (int *)0x0;
  ExceptionList = &pvStack_c;
  (**(code **)(**(int **)(param_1 + 0x18) + 0x30))((void *)(*(int *)(param_1 + 0x18)), &local_20,0);
  piVar1 = (int *)FUN_00ac0d80(unaff_EBP,unaff_EBX,local_4);
  if ((unaff_EBP != (int *)0x0) && (unaff_EBP[-1] != 0)) {
    FUN_00f47380((int)unaff_EBP);
  }
  ExceptionList = pvStack_14;
  return piVar1 != unaff_EBX;
}
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0069e9e0 @ 0x0069e9e0 (SporeApp(V2).c:374026) [ci_lift, code_label, regvars, stackref, vcall_this]
undefined4 FUN_0069e9e0_ghidra(void *this, int *param_1, undefined4 param_2, uint param_3)
{
  extern uint LAB_0120d4a0();
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffdc;
  int *this_00;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_ESI;
  void *pvStack_1c;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  piVar3 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d4a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  sym_1_find_5c3d00((void *)((int)this + 0x2c),(int *)&param_1,&param_3);
  piVar1 = param_1;
  if (param_1 == (int *)((int)this + 0x30U)) {
    ExceptionList = local_c;
    return (int)this + 0x30U & 0xffffff00;
  }
  this_00 = param_1 + 7;
  sym_1_find_5c3d00(this_00,(int *)&param_1,&param_2);
  if (param_1 == piVar1 + 8) {
    piVar4 = (int *)EA_COM_GetFactoryRegistry();
    iVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), param_3,0x179c807,0,0);
    *piVar3 = iVar5;
    if (iVar5 == 0) {
      ExceptionList = pvStack_1c;
      return 0;
    }
    local_c = (void *)0x0;
    uStack_4 = uStack_4 & 0xffffff00;
    FUN_0069e770(this_00,(undefined4 *)&stack0xffffffdc,(uint *)&stack0xffffffd4);
    piVar1 = piVar1 + 6;
    *piVar1 = *piVar1 + 1;
    *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
    FUN_00b5f950((void *)(unaff_ESI + 0x14),(int *)*piVar3);
    uVar6 = (*(code *)**(undefined4 **)*piVar3)((void *)(*piVar3));
    ExceptionList = pvStack_1c;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  puVar2 = (undefined4 *)param_1[5];
  *piVar3 = (int)puVar2;
  uVar6 = (**(code **)*puVar2)((void *)(puVar2));
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}

// FUN_0069ec20 @ 0x0069ec20 (SporeApp(V2).c:374146) [ci_lift, regvars, vcall_this]
bool FUN_0069ec20_ghidra(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  int *this_00;
  bool bVar4;
  uint *unaff_retaddr;
  
  bVar4 = false;
  if (param_2 < 0xf4241) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0);
    this_00 = (int *)((int)this + 0x54);
    FUN_004c0410(this_00,param_2 + 1);
    piVar1 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), *this_00,param_2);
    bVar4 = iVar2 != 0;
    if (bVar4) {
      *(undefined1 *)(*this_00 + param_2) = 0;
      uVar3 = FUN_00932da0((byte *)*this_00,param_2,0xffffffff,'\x01');
      *unaff_retaddr = uVar3;
    }
    piVar1 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), unaff_EBX,0);
  }
  return bVar4;
}

// FUN_0069f160 @ 0x0069f160 (SporeApp(V2).c:374430) [vcall_this]
void FUN_0069f160(int param_1)
{
  int iVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0xc) = 0;
  FUN_0069ee60(*(undefined4 **)(param_1 + 0x1c));
  iVar1 = param_1 + 0x14;
  *(int *)(param_1 + 0x18) = iVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)iVar1 = iVar1;
  FUN_0069ee60(*(undefined4 **)(param_1 + 0x38));
  iVar1 = param_1 + 0x30;
  *(int *)(param_1 + 0x34) = iVar1;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  piVar2 = *(int **)(param_1 + 0x50);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
                    // WARNING: Could not recover jumptable at 0x0069f1c3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_0069f1d0 @ 0x0069f1d0
/* GHIDRA-STUB: body failed to compile as C: request for member 'field_0x2054' in something not a structure or union @@ piStack_88 = (int *)&Rsrc_Icon_15_400.field_0x2054; */
undefined1 FUN_0069f1d0_ghidra(void *this, undefined4 param_1)
{
  ghidra_unimplemented("FUN_0069f1d0_ghidra");
  return (undefined1)0;
}
#if 0
  float fVar1;
  int *piVar2;
  float fVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined4 uVar13;
  uint3 unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *piVar14;
  undefined4 uStack_b4;
  int *piStack_b0;
  int *local_ac [2];
  float fStack_a4;
  int *piStack_a0;
  void *pvStack_9c;
  uint uStack_98;
  float fStack_94;
  void *local_90;
  uint uStack_8c;
  int *piStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  uint auStack_7c [2];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [4];
  undefined4 ****ppppuStack_68;
  undefined4 ****ppppuStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_4c;
  undefined4 local_48;
  void *local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  undefined4 *puStack_2c;
  int *piStack_18;
  undefined1 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120d521;
  local_c = ExceptionList;
  uStack_b4 = (int *)(uint)(uint3)uStack_b4;
  uVar7 = 0;
  if (*(char *)((int)this + 0x44) == '\0') {
    local_ac[0] = (int *)0x0;
    local_4c = 0x179d304;
    local_48 = 0x179d310;
    local_44 = (void *)0x0;
    local_4 = 0;
    ExceptionList = &local_c;
    local_90 = this;
    cVar5 = (**(code **)(**(int **)((int)this + 0x48) + 0x18))(&local_4c,local_ac);
    if (cVar5 != '\0') {
      (**(code **)(*local_ac[0] + 0x40))(param_1);
      piVar14 = (int *)CONCAT13(1,unaff_EBX);
      piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
      FUN_0093a780(piVar8,(uint *)&piStack_a0,1,0);
      piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
      FUN_0093a780(piVar8,&uStack_b4,1,0);
      piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
      FUN_0093a780(piVar8,&uStack_98,1,0);
      if (piStack_a0 == (int *)&DAT_00000001) {
        if (uStack_b4 != (int *)0x0) {
          do {
            uStack_b4 = (int *)((int)uStack_b4 + -1);
            piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
            piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
            FUN_0093a780(piVar8,(uint *)&pvStack_9c,1,0);
            ppppuStack_68 = &ppppuStack_68;
            puStack_60 = (undefined4 *)0x0;
            uStack_5c = 0;
            uStack_58 = 0;
            local_44 = pvStack_9c;
            puStack_8._0_1_ = 1;
            uStack_40 = uStack_74;
            uStack_3c = uStack_70;
            ppppuStack_64 = ppppuStack_68;
            FUN_0069e880(auStack_38,(int)auStack_6c);
            local_ac[0] = (int *)((uint)local_ac[0] & 0xffffff00);
            puStack_8._0_1_ = 2;
            FUN_0069eea0((void *)((int)this + 0x24),auStack_7c,(uint *)&local_44);
            puStack_8._0_1_ = 1;
            FUN_00d0c930(puStack_2c);
            puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
            FUN_00d0c930(puStack_60);
            uVar4 = auStack_7c[0];
            puVar12 = (uint *)(auStack_7c[0] + 0x14);
            piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
            piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
            FUN_0093a780(piVar8,puVar12,1,0);
            *(undefined4 *)(uVar4 + 0x18) = 0;
          } while (uStack_b4 != (int *)0x0);
        }
        uStack_b4 = (int *)((int)uStack_b4 + -1);
      }
      else {
        piVar14 = (int *)(uint)unaff_EBX;
      }
      cVar5 = (**(code **)(*piStack_b0 + 0x1c))();
      if (cVar5 == '\0') {
        piVar14 = (int *)((uint)piVar14 & 0xffffff);
      }
      cVar5 = (**(code **)(**(int **)((int)this + 0x48) + 0x1c))(piStack_b0);
      if (cVar5 == '\0') {
        uStack_b4 = (int *)((uint)uStack_b4 & 0xffffff);
      }
      else if (uStack_b4._3_1_ != '\0') {
        piStack_b0 = (int *)0x0;
        piVar8 = *(int **)((int)this + 0x2c);
        local_4 = CONCAT31(local_4._1_3_,3);
        piStack_88 = (int *)&Rsrc_Icon_15_400.field_0x2054;
        uStack_84 = 0x179d310;
        uStack_80 = 0;
        pvStack_9c = (void *)0x0;
        piStack_a0 = piVar8;
        if (piVar8 != (int *)((int)this + 0x28)) {
          fStack_94 = (float)*(int *)((int)this + 0x38);
          piStack_18 = (int *)&Rsrc_Icon_15_400.field_0x2054;
          if (*(int *)((int)this + 0x38) < 0) {
            fStack_94 = fStack_94 + 4.2949673e+09;
          }
          do {
            piVar2 = piStack_b0;
            uStack_8c = piVar8[4];
            piVar9 = *(int **)((int)this + 0x48);
            piStack_88 = piStack_18;
            uStack_80 = 0;
            piStack_a0 = piVar8;
            uStack_84 = uStack_8c;
            if (piStack_b0 != (int *)0x0) {
              piStack_b0 = (int *)0x0;
              (**(code **)(*piVar2 + 4))();
            }
            cVar5 = (**(code **)(*piVar9 + 0x18))(&piStack_88,&piStack_b0);
            if (cVar5 != '\0') {
              (**(code **)(*piVar14 + 0x40))(local_4);
              piVar9 = (int *)(**(code **)(*unaff_EBP + 0x20))();
              fVar1 = (float)piVar8[5];
              if ((uint)piVar8[5] < 1000000) {
                while (fVar1 != 0.0) {
                  fStack_a4 = (float)((int)fVar1 - 1);
                  piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                  iVar10 = (**(code **)(*piVar8 + 0x24))(0);
                  piVar8 = (int *)(**(code **)(*unaff_ESI + 0x20))();
                  piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
                  FUN_0093a780(piVar8,&uStack_b4,1,0);
                  piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                  iVar11 = (**(code **)(*piVar8 + 0x1c))();
                  piVar8 = local_ac[0];
                  if ((int *)(iVar11 + iVar10) < piStack_b0) goto LAB_0069f6e8;
                  piVar8 = (int *)(**(code **)(*unaff_EBP + 0x20))();
                  piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
                  FUN_0093a780(piVar8,(uint *)&piStack_88,1,0);
                  uStack_b4 = piStack_b0 + -2;
                  puVar12 = &DAT_014084ec;
                  if (piStack_b0 + -2 < (int *)0xf4241) {
                    puVar12 = &uStack_b4;
                  }
                  uStack_b4 = (int *)0x0;
                  bVar6 = FUN_0069ec20((void *)((int)this + -8),piVar9,*puVar12);
                  if ((!bVar6) ||
                     (unaff_ESI = (int *)CONCAT13(piStack_88 == uStack_b4,(int3)unaff_ESI),
                     piStack_88 != uStack_b4)) {
                    piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                    (**(code **)(*piVar8 + 0x28))((int)piStack_b0 + iVar10,0);
                    this = pvStack_9c;
                    piVar8 = local_ac[0];
                    goto LAB_0069f6e8;
                  }
                  piVar8 = (int *)(**(code **)(*unaff_EBP + 0x20))();
                  piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
                  FUN_0093a780(piVar8,&uStack_84,1,0);
                  uStack_b4 = (int *)0x0;
                  uStack_10 = 4;
                  uVar13 = FUN_0069e9e0((void *)((int)this + -8),&uStack_b4,uStack_84,uStack_98);
                  piVar2 = uStack_b4;
                  if ((char)uVar13 == '\0') {
                    piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
LAB_0069f68b:
                    (**(code **)(*piVar8 + 0x28))((int)piStack_b0 + iVar10,0);
                  }
                  else {
                    (**(code **)(*uStack_b4 + 0x14))(unaff_EBP);
                    piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                    iVar11 = (**(code **)(*piVar8 + 0x24))(0);
                    if (iVar11 != (int)piStack_b0 + iVar10) {
                      piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                      goto LAB_0069f68b;
                    }
                  }
                  uStack_10 = 3;
                  fVar1 = fStack_a4;
                  this = pvStack_9c;
                  piVar8 = local_ac[0];
                  if (piVar2 != (int *)0x0) {
                    (**(code **)(*piVar2 + 4))();
                    fVar1 = fStack_a4;
                    this = pvStack_9c;
                    piVar8 = local_ac[0];
                  }
                }
              }
              else {
LAB_0069f6e8:
                unaff_ESI = (int *)((uint)unaff_ESI & 0xffffff);
              }
              cVar5 = (**(code **)(**(int **)((int)this + 0x48) + 0x1c))(unaff_EBP);
              if (cVar5 == '\0') {
                unaff_EBP = (int *)((uint)unaff_EBP & 0xffffff);
              }
              if (piVar8[6] != piVar8[5]) {
                unaff_EBP = (int *)((uint)unaff_EBP & 0xffffff);
              }
            }
            fVar3 = fStack_a4;
            fStack_94 = fStack_a4;
            fVar1 = (float)(int)fStack_a4;
            if ((int)fStack_a4 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            (**(code **)(**(int **)((int)this + 0x48) + 0x38))((fVar1 * 100.0) / (float)pvStack_9c);
            piVar8 = eastl_RBTreeIncrement(piVar8);
            pvStack_9c = (void *)((int)fVar3 + 1);
            piStack_a0 = piVar8;
          } while (piVar8 != (int *)((int)this + 0x28));
        }
        local_4 = local_4 & 0xffffff00;
        if (piStack_b0 != (int *)0x0) {
          (**(code **)(*piStack_b0 + 4))();
        }
      }
    }
    *(undefined1 *)((int)this + 0x44) = 1;
    local_4 = 0xffffffff;
    if (local_ac[0] != (int *)0x0) {
      (**(code **)(*local_ac[0] + 4))();
    }
    uVar7 = uStack_b4._3_1_;
  }
  ExceptionList = local_c;
  return uVar7;
#endif

// FUN_0069f840 @ 0x0069f840 (SporeApp(V2).c:374773) [code_label, regvars, vcall_this]
undefined4 * FUN_0069f840(void *this, int *param_1)
{
  extern uint LAB_0120d56f();
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d56f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)((int)this + 8) = &PTR_purecall_014095cc;
  *(undefined ***)this = &PTR_FUN_01408750;
  *(undefined ***)((int)this + 8) = &PTR_FUN_01408728;
  *(undefined1 *)((int)this + 0xc) = 0;
  iVar1 = (int)this + 0x14;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x18) = iVar1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  iVar1 = (int)this + 0x30;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x34) = iVar1;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined1 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined1 *)((int)this + 0x4c) = 0;
  *(undefined1 *)((int)this + 0x4d) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  local_4 = 5;
  FUN_0069f160((int)this);
  piVar2 = *(int **)((int)this + 0x50);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x50) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  ExceptionList = local_c;
  return this;
}

// FUN_0069fa60 @ 0x0069fa60 (SporeApp(V2).c:374907) [code_label, partial_var, regvars, vcall_this]
int * FUN_0069fa60(void *this, int param_1)
{
  extern uint LAB_0120d5ee();
  int *piVar1;
  int iVar2;
  void *this_00;
  undefined4 *puVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120d5ee;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_purecall_014085f0;
  *(undefined ***)((int)this + 8) = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01408500;
  *(undefined ***)((int)this + 8) = &PTR_FUN_014084f0;
  LOCK();
  *(undefined4 *)((int)this + 0xc) = 0;
  UNLOCK();
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_LAB_014086e8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01408698;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01408688;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_01408678;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  local_4 = 4;
  uStack_3 = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  this_00 = (void *)DoAllocateBuckets_e68c90(0x68,&DAT_013ebc58,0);
  local_4 = 5;
  if (this_00 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0069f840(this_00,this);
  }
  local_4 = CONCAT31(uStack_3,4);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = puVar3 + 2;
  }
  piVar1 = *(int **)((int)this + 0x1c);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x1c) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar2 = *(int *)((int)this + 0x18);
  if (param_1 != iVar2) {
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4));
    }
    *(int *)((int)this + 0x18) = param_1;
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 4) + 4))((void *)(iVar2 + 4));
    }
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_0069fb90 @ 0x0069fb90 (SporeApp(V2).c:374982) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_0069fb90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_006a00b9();
  extern uint LAB_0120d608();
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb4;
  char cVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  int *in_stack_ffffff8c;
  int *piVar10;
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120d608;
  local_c = ExceptionList;
  pvVar2 = ExceptionList;
  if ((*(char *)(param_1 + 0x45) == '\0') &&
     ((*(char *)(param_1 + 0x44) != '\0' || (*(int *)(param_1 + 0x38) != 0)))) {
    local_48 = (int *)0x0;
    local_4 = 0;
    ExceptionList = &local_c;
    *(undefined1 *)(param_1 + 4) = 1;
    local_40 = param_1;
    FUN_0069f7b0((void *)(param_1 + 8),param_1 + 0x24);
    local_44 = 0;
    local_3c = 0;
    if (*(int *)(param_1 + 0x40) != 0) {
      piVar8 = (int *)(param_1 + 0xc);
      do {
        piVar6 = *(int **)(param_1 + 0x10);
        if (*(int **)(param_1 + 0x10) != piVar8) {
          do {
            local_28 = piVar6;
            local_30 = eastl_RBTreeIncrement(piVar6);
            piVar8 = local_48;
            if (piVar6[0xc] != 0) {
              local_20 = piVar6[4];
              piVar3 = *(int **)(param_1 + 0x48);
              local_24 = 0x179d304;
              local_1c = 0;
              if (local_48 != (int *)0x0) {
                local_48 = (int *)0x0;
                (**(code **)(*piVar8 + 4))((void *)(piVar8));
              }
              pvVar2 = (void *)(**(code **)(*piVar3 + 0x24))((void *)(piVar3), &local_24,&local_48);
              if ((char)pvVar2 == '\0') {
                local_4 = 0xffffffff;
                if (local_48 != (int *)0x0) {
                  uVar9 = (**(code **)(*local_48 + 4))((void *)(local_48));
                  ExceptionList = local_c;
                  return uVar9 & 0xffffff00;
                }
                goto LAB_006a00a4;
              }
              piVar3 = (int *)(**(code **)(*local_48 + 0x20))((void *)(local_48));
              piVar8 = (int *)piVar6[9];
              if ((int *)piVar6[9] != piVar6 + 8) {
                do {
                  piVar4 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
                  piVar10 = (int *)0x0;
                  piVar4 = (int *)(**(code **)(*piVar4 + 0x24))((void *)(piVar4));
                  piStack_38 = eastl_RBTreeIncrement(piVar8);
                  piVar5 = (int *)(**(code **)(*unaff_EBX + 0x20))((void *)(unaff_EBX));
                  local_3c = 0;
                  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
                  FUN_0093aa70(piVar5,&local_3c,1,0);
                  piVar5 = (int *)(**(code **)(*unaff_EBX + 0x20))((void *)(unaff_EBX));
                  local_3c = 0;
                  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
                  FUN_0093aa70(piVar5,&local_3c,1,0);
                  piVar5 = (int *)(**(code **)(*unaff_EBX + 0x20))((void *)(unaff_EBX));
                  local_3c = piVar8[4];
                  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
                  FUN_0093aa70(piVar5,&local_3c,1,0);
                  cVar1 = (**(code **)(*(int *)piVar8[5] + 0x10))(unaff_EBX);
                  if (cVar1 == '\0') {
                    piVar5 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
                    (**(code **)(*piVar5 + 0x28))((void *)(piVar5), piVar4,0);
                  }
                  else {
                    piVar6 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
                    piStack_38 = (int *)(**(code **)(*piVar6 + 0x24))((void *)(piVar6), 0);
                    unaff_EBX = (int *)((int)piStack_38 - (int)piVar4);
                    piVar5 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
                    piVar6 = piVar4;
                    (**(code **)(*piVar5 + 0x28))((void *)(piVar5), piVar4,0);
                    piVar5 = (int *)(**(code **)(*piVar10 + 0x20))((void *)(piVar10));
                    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
                    FUN_0093aa70(piVar5,(uint *)&stack0xffffffb4,1,0);
                    piVar5 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
                    in_stack_ffffff8c = piVar4 + 2;
                    (**(code **)(*piVar5 + 0x28))((void *)(piVar5), in_stack_ffffff8c,0);
                    puVar7 = &DAT_014084ec;
                    if (unaff_EBX + -2 < (int *)0xf4241) {
                      puVar7 = (uint *)&stack0xffffffac;
                    }
                    FUN_0069ec20(piVar10 + -2,piVar3,*puVar7);
                    piVar5 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
                    (**(code **)(*piVar5 + 0x28))((void *)(piVar5), piVar4 + 1,0);
                    piVar6 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
                    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
                    FUN_0093aa70(piVar6,(uint *)&stack0xffffffa4,1,0);
                    piVar6 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
                    (**(code **)(*piVar6 + 0x28))((void *)(piVar6), unaff_EBP,0);
                    piVar6 = (int *)0x0;
                  }
                  piVar6[0xc] = piVar6[0xc] + -1;
                  eastl_RBTreeIncrement(piVar8);
                  RBTreeErase(piVar8,piVar6 + 8);
                  if ((int *)piVar8[5] != (int *)0x0) {
                    (**(code **)(*(int *)piVar8[5] + 4))();
                  }
                  FUN_00f47380((int)piVar8);
                  cVar1 = (**(code **)(*in_stack_ffffff8c + 0x1c))((void *)(in_stack_ffffff8c));
                  if (cVar1 == '\0') {
                    pvVar2 = (void *)(**(code **)(**(int **)(local_40 + 0x48) + 0x28))((void *)(*(int *)(local_40 + 0x48)));
                    local_4 = 0xffffffff;
                    if (local_48 != (int *)0x0) {
                      pvVar2 = (void *)(**(code **)(*local_48 + 4))((void *)(local_48));
                    }
                    goto LAB_006a00a4;
                  }
                  piVar8 = piStack_34;
                  param_1 = local_40;
                } while (piStack_34 != piVar6 + 8);
              }
              pvVar2 = (void *)(**(code **)(**(int **)(param_1 + 0x48) + 0x28))((void *)(*(int *)(param_1 + 0x48)));
              if ((char)pvVar2 == '\0') goto LAB_006a00b9;
            }
            piVar8 = (int *)(param_1 + 0xc);
            piVar6 = local_30;
          } while (local_30 != piVar8);
        }
        (**(code **)(**(int **)(param_1 + 0x48) + 0x38))((void *)(*(int *)(param_1 + 0x48)));
      } while (local_44 != *(int *)(param_1 + 0x40));
    }
    piVar6 = local_48;
    piVar8 = *(int **)(param_1 + 0x48);
    *(undefined1 *)(param_1 + 4) = 0;
    local_18 = 0x179d304;
    local_14 = 0x179d310;
    local_10 = 0;
    if (local_48 != (int *)0x0) {
      local_48 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    pvVar2 = (void *)(**(code **)(*piVar8 + 0x24))((void *)(piVar8), &local_18,&local_48);
    if ((char)pvVar2 != '\0') {
      local_28 = (int *)0x1;
      FUN_00571f40(local_48,(uint *)&local_28);
      local_28 = *(int **)(param_1 + 0x38);
      FUN_00571f40(local_48,(uint *)&local_28);
      FUN_00571f40(local_48,&local_3c);
      for (piVar8 = *(int **)(param_1 + 0x2c); piVar8 != (int *)(param_1 + 0x28);
          piVar8 = eastl_RBTreeIncrement(piVar8)) {
        piVar6 = (int *)piVar8[4];
        piVar3 = (int *)(**(code **)(*local_48 + 0x20))((void *)(local_48));
        local_28 = piVar6;
        piVar6 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
        FUN_0093aa70(piVar6,(uint *)&local_28,1,0);
        piVar6 = (int *)(**(code **)(*local_48 + 0x20))((void *)(local_48));
        local_28 = (int *)piVar8[6];
        piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
        FUN_0093aa70(piVar6,(uint *)&local_28,1,0);
      }
      pvVar2 = (void *)(**(code **)(**(int **)(param_1 + 0x48) + 0x28))((void *)(*(int *)(param_1 + 0x48)));
      if (((char)pvVar2 == '\0') ||
         (pvVar2 = (void *)(**(code **)(*local_48 + 0x1c))((void *)(local_48)), (char)pvVar2 == '\0')) {
LAB_006a00b9: ;
        local_4 = 0xffffffff;
        if (local_48 != (int *)0x0) {
          uVar9 = (**(code **)(*local_48 + 4))((void *)(local_48));
          ExceptionList = local_c;
          return uVar9 & 0xffffff00;
        }
LAB_006a00a4: ;
        ExceptionList = local_c;
        return (uint)pvVar2 & 0xffffff00;
      }
    }
    *(undefined1 *)(param_1 + 0x45) = 1;
    local_4 = 0xffffffff;
    if (local_48 != (int *)0x0) {
      pvVar2 = (void *)(**(code **)(*local_48 + 4))((void *)(local_48));
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef piStack_38
#undef piStack_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a0110 @ 0x006a0110 (SporeApp(V2).c:375195) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_006a0110_ghidra(void *this, int *param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_0120d640();
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
#define local_78 GHIDRA_FARR(int *, [2], 0x78)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define auStack_50 GHIDRA_FARR(undefined1, [4], 0x50)
#define ppppuStack_4c GHIDRA_FVAR(undefined4 ****, 0x4c)
#define ppppuStack_48 GHIDRA_FVAR(undefined4 ****, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [12], 0x28)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d640;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  sym_1_find_5c3d00((void *)((int)this + 0x2c),(int *)local_78,&param_3);
  uVar2 = param_3;
  piVar4 = local_78[0];
  if (local_78[0] == (int *)((int)this + 0x30U)) {
    local_64 = (int *)0x179d304;
    local_60 = param_3;
    local_5c = 0;
    cVar3 = (**(code **)(**(int **)((int)this + 0x50) + 0x30))((void *)(*(int *)((int)this + 0x50)), &local_64);
    if (cVar3 != '\0') {
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x50) + 0x10))((void *)(*(int *)((int)this + 0x50)));
      (**(code **)(*piVar4 + 0x40))((void *)(piVar4), &local_64);
    }
    ppppuStack_4c = &ppppuStack_4c;
    puStack_44 = (undefined4 *)0x0;
    uStack_40 = 0;
    uStack_3c = 0;
    iStack_4 = 0;
    uStack_34 = uVar2;
    uStack_30 = uStack_58;
    uStack_2c = uStack_54;
    ppppuStack_48 = ppppuStack_4c;
    FUN_0069e880(auStack_28,(int)auStack_50);
    local_78[0] = (int *)((uint)local_78[0] & 0xffffff00);
    GHIDRA_PART(uchar, iStack_4, 0) = 1;
    FUN_0069eea0((void *)((int)this + 0x2c),&piStack_6c,&uStack_34);
    iStack_4 = (uint)GHIDRA_PART(uint3, iStack_4, 1) << 8;
    FUN_00d0c930(puStack_1c);
    iStack_4 = 0xffffffff;
    FUN_00d0c930(puStack_44);
    piStack_6c[5] = 0;
    piStack_6c[6] = 0;
    piVar4 = piStack_6c;
  }
  piVar5 = (int *)sym_1_find_5c3d00(piVar4 + 7,(int *)local_78,&param_2);
  if ((int *)*piVar5 == piVar4 + 8) {
    uStack_70 = 0;
    piStack_6c = (int *)param_2;
    uStack_68 = 0;
    local_78[0] = (int *)((uint)local_78[0] & 0xffffff00);
    iStack_4 = 3;
    FUN_0069e770(piVar4 + 7,local_78,(uint *)&piStack_6c);
    piVar5 = (int *)0x0;
    piVar4[6] = piVar4[6] + 1;
    *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
    piVar4 = (int *)local_78[0][5];
    iStack_4 = 0xffffffff;
    if (param_1 != piVar4) {
      if (param_1 != (int *)0x0) {
        piVar5 = (int *)(**(code **)*param_1)((void *)(param_1));
      }
      local_78[0][5] = (int)param_1;
      if (piVar4 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(char *)((int)this + 0xc) != '\0') {
      puVar7 = &param_2;
      piVar4 = FUN_0069f950((void *)((int)this + 0x10),&param_3);
      piVar6 = FUN_0069eb60(piVar4 + 2,puVar7);
      piVar4 = (int *)local_78[0][5];
      piVar1 = (int *)*piVar6;
      piVar5 = local_78[0];
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          piVar5 = (int *)(**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar6 = (int)piVar4;
        if (piVar1 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef local_78
#undef uStack_70
#undef piStack_6c
#undef uStack_68
#undef local_64
#undef local_60
#undef local_5c
#undef uStack_58
#undef uStack_54
#undef auStack_50
#undef ppppuStack_4c
#undef ppppuStack_48
#undef puStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_28
#undef puStack_1c
#undef pvStack_c
#undef puStack_8
#undef iStack_4

// FUN_006a0360 @ 0x006a0360 (SporeApp(V2).c:375312) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
char FUN_006a0360_ghidra(void *this, uint param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01214d18();
  undefined4 stack0x00000000;
  undefined4 stack0xffffffcc;
  char cVar1;
  bool bVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int *unaff_EBP;
  uint uVar9;
  int *unaff_ESI;
  void *unaff_retaddr;
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puStack_8 = &LAB_01214d18;
  pvStack_c = ExceptionList;
  cVar8 = '\0';
  local_30 = (int *)0x0;
  local_4 = (int *)0x0;
  local_18 = 0x179d304;
  local_14 = (void *)0x179d310;
  local_10 = 0;
  ExceptionList = &pvStack_c;
  local_28 = this;
  puVar3 = (uint *)FUN_0069f950((void *)((int)this + 0x2c),(uint *)&param_3);
  piVar5 = local_30;
  piVar4 = *(int **)((int)this + 0x50);
  local_18 = 0x179d304;
  local_14 = param_3;
  local_10 = 0;
  local_1c = puVar3;
  if (local_30 != (int *)0x0) {
    local_30 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  cVar1 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &local_18,&local_30);
  if (cVar1 == '\0') {
    cVar8 = '\0';
  }
  else {
    piVar4 = (int *)(**(code **)(*unaff_EBP + 0x20))((void *)(unaff_EBP));
    uVar9 = *puVar3;
    if (uVar9 < 1000000) {
      if (uVar9 != 0) {
        do {
          uVar9 = uVar9 - 1;
          piVar5 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
          iVar6 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0);
          piVar5 = (int *)(**(code **)(*unaff_ESI + 0x20))((void *)(unaff_ESI));
          piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
          FUN_0093a780(piVar5,(uint *)&stack0x00000000,1,0);
          piVar5 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
          iVar7 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
          if ((uint)(iVar7 + iVar6) < param_1) goto LAB_006a058f;
          piVar5 = (int *)(**(code **)(*unaff_EBP + 0x20))((void *)(unaff_EBP));
          piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
          FUN_0093a780(piVar5,&uStack_2c,1,0);
          puVar3 = &DAT_014084ec;
          if (param_1 - 8 < 0xf4241) {
            puVar3 = (uint *)&stack0xffffffcc;
          }
          bVar2 = FUN_0069ec20(local_30,piVar4,*puVar3);
          if ((!bVar2) || (uStack_2c != 0)) {
            piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
            (**(code **)(*piVar4 + 0x28))((void *)(piVar4), param_1 + iVar6,0);
            goto LAB_006a058f;
          }
          piVar5 = (int *)(**(code **)(*unaff_EBP + 0x20))((void *)(unaff_EBP));
          piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
          FUN_0093a780(piVar5,(uint *)&local_28,1,0);
          if (local_28 == unaff_retaddr) {
            cVar8 = (**(code **)(*local_4 + 0x14))((void *)(local_4), unaff_EBP);
            if (cVar8 != '\0') {
              piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
              (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0);
            }
            goto LAB_006a0591;
          }
          piVar5 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
          (**(code **)(*piVar5 + 0x28))((void *)(piVar5), param_1 + iVar6,0);
        } while (uVar9 != 0);
        cVar8 = '\x01';
      }
    }
    else {
LAB_006a058f: ;
      cVar8 = '\0';
    }
LAB_006a0591: ;
    cVar1 = (**(code **)(*(int *)local_30[0x14] + 0x1c))(unaff_EBP);
    if (cVar1 == '\0') {
      cVar8 = '\0';
    }
    if (piStack_24[1] != *piStack_24) {
      cVar8 = '\0';
    }
  }
  pvStack_c = (void *)0xffffffff;
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  ExceptionList = local_14;
  return cVar8;
}
#undef local_30
#undef uStack_2c
#undef local_28
#undef piStack_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4
