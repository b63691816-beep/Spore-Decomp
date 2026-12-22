/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005bef50 @ 0x005bef50 (SporeApp(V2).c:216465) [vcall_this]
void FUN_005bef50(void *this, undefined4 param_1)
{
  int *piVar1;
  
  if (*(char *)((int)this + 0x90) != '\0') {
    (**(code **)(*(int *)this + 0x1c))((void *)(this));
  }
  if ((((*(int *)((int)this + 0x80) != 0) && (*(int *)((int)this + 0x84) != 0)) &&
      (*(int *)((int)this + 0x88) != 0)) && (*(int *)((int)this + 0x8c) != 0)) {
    (**(code **)(**(int **)((int)this + 0x88) + 0x80))((void *)(*(int *)((int)this + 0x88)), param_1);
    (**(code **)(**(int **)((int)this + 0x8c) + 0x80))((void *)(*(int *)((int)this + 0x8c)), param_1);
    if (*(int **)((int)this + 0x88) == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x88) + 0xc))((void *)(*(int *)((int)this + 0x88)), 0xf15f4bd);
    }
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 0);
    if (*(int **)((int)this + 0x8c) == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x8c) + 0xc))((void *)(*(int *)((int)this + 0x8c)), 0xf15f4bd);
    }
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 0);
    (**(code **)(**(int **)((int)this + 0x88) + 0x38))((void *)(*(int *)((int)this + 0x88)));
    (**(code **)(**(int **)((int)this + 0x80) + 0x38))((void *)(*(int *)((int)this + 0x80)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x38))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,1);
    (**(code **)(**(int **)((int)this + 0x88) + 0x90))((void *)(*(int *)((int)this + 0x88)));
    (**(code **)(**(int **)((int)this + 0x8c) + 0x90))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,1);
  }
  return;
}

// FUN_005bf0a0 @ 0x005bf0a0 (SporeApp(V2).c:216504) [vcall_this]
undefined4 FUN_005bf0a0(undefined4 *param_1)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)PropertyManager();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), *param_1,param_1[2] & 0xffffe5ff | 0xe500);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_005bf0e0 @ 0x005bf0e0 (SporeApp(V2).c:216522) [vcall_this]
undefined4 FUN_005bf0e0(undefined4 *param_1, undefined4 param_2)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)PropertyManager();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *param_1,param_1[2] & 0xffffe5ff | 0xe500,param_2);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_005bf120 @ 0x005bf120 (SporeApp(V2).c:216540) [ci_lift, code_label, vcall_this]
char FUN_005bf120_ghidra(int *param_1, int *param_2, int param_3_, int *param_4)
{
  char param_3 = (char)param_3_;
  extern uint LAB_005bf159();
  extern uint LAB_005bf175();
  int iVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  
  iVar1 = *param_1;
  uVar2 = param_1[2];
  if (param_4 == (int *)0x0) {
    piVar4 = (int *)FUN_0067dcd0();
    param_4 = (int *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4), param_1,0,0);
    if (param_4 != (int *)0x0) goto LAB_005bf159;
  }
  else {
LAB_005bf159: ;
    uVar5 = (**(code **)(*param_4 + 0x20))((void *)(param_4));
    if ((uVar5 & 2) != 0) goto LAB_005bf175;
  }
  param_4 = (int *)FUN_006b1f90();
LAB_005bf175: ;
  if ((param_4 != (int *)0x0) && (param_2 != (int *)0x0)) {
    param_2[2] = iVar1;
    param_2[3] = (int)&DAT_00b1b104;
    param_2[4] = uVar2 & 0xffffe5ff | 0xe500;
    cVar3 = FUN_006b1d50(param_2,(int)param_4,param_3);
    if (cVar3 != '\0') {
      piVar4 = (int *)FUN_0067cb40();
      (**(code **)(*piVar4 + 0x74))((void *)(piVar4), param_1,0);
      piVar4 = (int *)FUN_0067cb40();
      (**(code **)(*piVar4 + 0x70))((void *)(piVar4), param_1);
    }
    return cVar3;
  }
  return '\0';
}

// FUN_005bf1e0 @ 0x005bf1e0 (SporeApp(V2).c:216581) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_005bf1e0_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  undefined4 *puVar2;
  int *this;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int iVar4;
  undefined4 unaff_EDI;
  int iVar5;
  undefined8 uVar6;
  int *piVar7;
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(uint, [2], 0xc)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_1d = 0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_4 = (int *)0x0;
  uVar1 = FUN_006a1250(param_1,0xc339d5c7,local_c,unaff_EDI,unaff_EBX);
  if ((char)uVar1 != '\0') {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Editor/cCollectableItems",0);
    if (puVar2 == (undefined4 *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = FUN_00597e00(puVar2);
      if (this != (int *)0x0) {
        (**(code **)*this)((void *)(this));
      }
    }
    uVar3 = FUN_00599440(this,local_4,local_c[0],0);
    if ((char)uVar3 != '\0') {
      iStack_1c = 0;
      piVar7 = param_1;
      FUN_006a0ae0(param_1,(int *)0xbeac70b6,(int)&iStack_1c,&iStack_14,unaff_EBP);
      iStack_18 = 0;
      FUN_006a0ae0(param_1,(int *)0xc285e3db,(int)&iStack_18,&iStack_10,piVar7);
      iVar4 = 0;
      if (0 < iStack_1c) {
        iVar5 = 0;
        do {
          uVar6 = SP_MakeItemId(*(undefined4 *)(iVar5 + 8 + iStack_14),
                               *(undefined4 *)(iVar5 + iStack_14));
          FUN_00596da0(this,(uint)uVar6,(int)((ulonglong)uVar6 >> 0x20),0);
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0xc;
        } while (iVar4 < iStack_1c);
      }
      SP_cCollectableItems_ClearNewFlags((int)this);
      iVar4 = 0;
      if (0 < iStack_18) {
        iVar5 = 0;
        do {
          uVar6 = SP_MakeItemId(*(undefined4 *)(iVar5 + 8 + iStack_10),
                               *(undefined4 *)(iVar5 + iStack_10));
          FUN_00596da0(this,(uint)uVar6,(int)((ulonglong)uVar6 >> 0x20),0);
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0xc;
        } while (iVar4 < iStack_18);
      }
      *param_2 = this;
      local_1d = 1;
      (**(code **)*this)((void *)(this));
    }
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
    }
    return local_1d;
  }
  return 0;
}
#undef local_1d
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef local_c
#undef local_4

// FUN_005bf350 @ 0x005bf350 (SporeApp(V2).c:216663)
void * FUN_005bf350(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_00422eb0(this,param_1);
  return this;
}

// FUN_005bf380 @ 0x005bf380 (SporeApp(V2).c:216674)
void FUN_005bf380(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_LAB_013f7ae0;
  return;
}

// FUN_005bf3a0 @ 0x005bf3a0 (SporeApp(V2).c:216686) [ci_lift, frame, regvars, vcall_this]
char FUN_005bf3a0_ghidra(undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_ESI;
  int *unaff_retaddr;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  cVar2 = '\0';
  piVar3 = (int *)PropertyManager();
  local_4 = (undefined4 *)0x0;
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_2,param_2[2]);
    if (cVar1 != '\0') {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Editor/cPropertyList",0);
      if (puVar4 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_006a1c40(puVar4);
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
      }
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), &local_4);
      cVar2 = FUN_005bf120(unaff_ESI,piVar3,'\0',unaff_retaddr);
      if ((cVar2 != '\0') && (local_4 != (undefined4 *)0x0)) {
        *local_4 = piVar3;
        (**(code **)*piVar3)((void *)(piVar3));
      }
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    if (&local_4 != (undefined4 **)0x0) {
      (*(code *)local_4[1])();
    }
  }
  return cVar2;
}
#undef local_4

// FUN_005bf470 @ 0x005bf470 (SporeApp(V2).c:216730) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_005bf470_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EDI;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  uVar2 = param_2;
  piVar1 = param_1;
  local_18 = 0;
  iVar5 = 0;
  if (((param_1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2,&param_1), iVar5 = local_18, cVar3 != '\0'))
     && (*(short *)((int)param_1 + 0x12) == 9)) {
    piVar4 = FUN_0041e990(param_1);
    iVar5 = *piVar4;
  }
  local_18 = iVar5 + param_3;
  local_2 = 0;
  local_4 = 0;
  FUN_00422eb0(local_14,&local_18);
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), uVar2,local_14);
  if ((bStack_c & 4) != 0) {
    FUN_0093db80(&stack0xffffffe4,'\0');
  }
  return unaff_EDI;
}
#undef local_18
#undef local_14
#undef bStack_c
#undef local_4
#undef local_2

// FUN_005bf7c0 @ 0x005bf7c0 (SporeApp(V2).c:216874) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_005bf7c0_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  uVar1 = FUN_006a1400(param_1,0x75ed3a1c,param_2,unaff_EDI,unaff_ESI);
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_006a1400(param_1,0x1cb70998,param_2,unaff_EDI,unaff_ESI);
    if ((char)uVar2 == '\0') {
      return uVar2 & 0xffffff00;
    }
    local_2 = 0;
    local_4 = 0;
    FUN_0093dd80(local_14,0x13,9,param_2,0x10,1);
    (**(code **)(*param_1 + 0x14))((void *)(param_1), 0x75ed3a1c,local_14);
    if ((bStack_c & 4) != 0) {
      FUN_0093db80(&stack0xffffffe4,'\0');
    }
    uVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1), 0x1cb70998);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_14
#undef bStack_c
#undef local_4
#undef local_2

// FUN_005bf860 @ 0x005bf860 (SporeApp(V2).c:216906) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005bf860_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  local_2 = 0;
  local_4 = 0;
  FUN_0093dd80(local_14,0x13,9,param_2,0x10,1);
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if ((bStack_c & 4) != 0) {
    FUN_0093db80(&stack0xffffffe4,'\0');
  }
  return;
}
#undef local_14
#undef bStack_c
#undef local_4
#undef local_2

// FUN_005bfc90 @ 0x005bfc90 (SporeApp(V2).c:217082) [vcall_this]
void FUN_005bfc90(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  return;
}

// FUN_005bfff0 @ 0x005bfff0 (SporeApp(V2).c:217239) [ci_lift, unknown_ret]
undefined4 FUN_005bfff0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013f7b90;
  param_1[1] = &PTR_LAB_013f7b80;
  param_1[2] = &PTR_LAB_013f7b70;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bae;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c0070 @ 0x005c0070 (SporeApp(V2).c:217263) [ci_lift, vcall_unknown_this]
void FUN_005c0070_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f7b90;
  param_1[1] = &PTR_LAB_013f7b80;
  param_1[2] = &PTR_LAB_013f7b70;
  iVar1 = param_1[9];
  if ((2 < (int)(param_1[0xb] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005c00e0 @ 0x005c00e0 (SporeApp(V2).c:217289)
undefined4 * FUN_005c00e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c0070(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c0770 @ 0x005c0770 (SporeApp(V2).c:217545) [ci_lift, unknown_ret]
undefined4 FUN_005c0770_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013f7c14;
  param_1[1] = &PTR_LAB_013f7c0c;
  param_1[2] = &PTR_LAB_013f7bfc;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c0a40 @ 0x005c0a40 (SporeApp(V2).c:217700)
undefined4 * FUN_005c0a40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c07d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c0ca0 @ 0x005c0ca0 (SporeApp(V2).c:217800) [vcall_this]
void FUN_005c0ca0(int *param_1)
{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x81) != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
    if (cVar1 == '\0') {
      FUN_005c6ab0(param_1);
      return;
    }
  }
  return;
}

// FUN_005c0dd0 @ 0x005c0dd0 (SporeApp(V2).c:217833)
undefined1 FUN_005c0dd0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x24);
}

// FUN_005c0e00 @ 0x005c0e00 (SporeApp(V2).c:217841)
undefined4 * FUN_005c0e00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f7cc0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f7ca0;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_013f7c90;
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_013eb394;
  FUN_005c6c50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c0e40 @ 0x005c0e40 (SporeApp(V2).c:217857) [ci_lift, vcall_unknown_this]
void FUN_005c0e40_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013f7d40;
  param_1[3] = &PTR_FUN_013f7d24;
  param_1[4] = &PTR_LAB_013f7d14;
  param_1[8] = &PTR_LAB_013f7d04;
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    param_1[0x11] = 0;
    FUN_00571db0(piVar1,param_1[0x12],param_1[0x13],param_1[0x14],param_1[0x15]);
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 8))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 8))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  *param_1 = &PTR_FUN_013f7cc0;
  param_1[3] = &PTR_FUN_013f7ca0;
  param_1[4] = &PTR_LAB_013f7c90;
  param_1[8] = &PTR_FUN_013eb394;
  FUN_005c6c50(param_1);
  return;
}

// FUN_005c0f20 @ 0x005c0f20 (SporeApp(V2).c:217896)
undefined4 * FUN_005c0f20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c0e40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c1050 @ 0x005c1050 (SporeApp(V2).c:217950) [ci_lift, vcall_unknown_this]
void FUN_005c1050_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013f7de0;
  param_1[3] = &PTR_FUN_013f7dc0;
  param_1[4] = &PTR_LAB_013f7db0;
  param_1[8] = &PTR_LAB_013f7da0;
  param_1[0x1e] = &PTR_FUN_013f7d9c;
  piVar1 = (int *)param_1[0x34];
  if (piVar1 != (int *)0x0) {
    param_1[0x34] = 0;
    FUN_00571db0(piVar1,param_1[0x35],param_1[0x36],param_1[0x37],param_1[0x38]);
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 4))();
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 8))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 8))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 8))();
  }
  FUN_005c0e40(param_1);
  return;
}

// FUN_005c1110 @ 0x005c1110 (SporeApp(V2).c:217986)
undefined4 * FUN_005c1110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c1050(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c1280 @ 0x005c1280 (SporeApp(V2).c:218059) [ci_lift, unknown_ret]
undefined4 FUN_005c1280_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f7e34;
  param_1[1] = &PTR_LAB_013f7e30;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c12c0 @ 0x005c12c0 (SporeApp(V2).c:218076) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_005c12c0_ghidra(undefined4 *param_1)
{
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  *param_1 = &PTR_FUN_013eb918;
  param_1[1] = &PTR_FUN_013ef094;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c12f0 @ 0x005c12f0 (SporeApp(V2).c:218092) [vcall_this]
undefined4 * FUN_005c12f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 4))((void *)(*(int *)((int)this + 0x24)));
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 4))((void *)(*(int *)((int)this + 0x20)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_FUN_013eb918;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c1cc0 @ 0x005c1cc0 (SporeApp(V2).c:218491) [ci_lift, unknown_ret]
undefined4 FUN_005c1cc0_ghidra(int *param_1, int *param_2, int *param_3)
{
  if (param_1 != param_2) {
    do {
      if (*param_1 == *param_3) {
        return GHIDRA_UNKNOWN_RET;
      }
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c1ce0 @ 0x005c1ce0 (SporeApp(V2).c:218507)
undefined4 FUN_005c1ce0(void *this, int param_1)
{
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2)) {
    return *(undefined4 *)(*(int *)((int)this + 0xc) + param_1 * 4);
  }
  return 0;
}

// FUN_005c1d10 @ 0x005c1d10 (SporeApp(V2).c:218518)
int FUN_005c1d10(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  if (0 < iVar3) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (*(int *)(*piVar2 + 0x5c) == param_1) {
        iVar1 = iVar1 + 1;
      }
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}

// FUN_005c1d40 @ 0x005c1d40 (SporeApp(V2).c:218542)
undefined4 FUN_005c1d40(void *this, int param_1)
{
  int *piVar1;
  
  for (piVar1 = *(int **)((int)this + 0x34);
      (piVar1 != *(int **)((int)this + 0x38) && (*piVar1 != param_1)); piVar1 = piVar1 + 1) {
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),piVar1 != *(int **)((int)this + 0x38));
}

// FUN_005c1d70 @ 0x005c1d70 (SporeApp(V2).c:218555)
int FUN_005c1d70(void *this, int param_1)
{
  void *this_00;
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2 != 0) {
    do {
      this_00 = *(void **)(*(int *)((int)this + 0x34) + uVar2 * 4);
      if (*(int *)((int)this_00 + 0x74) == param_1) {
        return (int)this_00;
      }
      iVar1 = FUN_005c1d70(this_00,param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2));
  }
  return 0;
}

// FUN_005c1dc0 @ 0x005c1dc0 (SporeApp(V2).c:218581) [vcall_this]
int * FUN_005c1dc0(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_005c20b0 @ 0x005c20b0 (SporeApp(V2).c:218731)
void FUN_005c20b0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f7ec4;
  param_1[2] = &PTR_FUN_013f7eb4;
  SP_cString_cString(param_1 + 0x17);
  FUN_005c7f10(param_1 + 0xd);
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005c7f10(param_1 + 3);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_005c2100 @ 0x005c2100 (SporeApp(V2).c:218752)
undefined4 * FUN_005c2100(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c20b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c2120 @ 0x005c2120 (SporeApp(V2).c:218764)
int FUN_005c2120(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 2;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      return *(int *)this + iVar2 * 4;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 4;
}

// FUN_005c2170 @ 0x005c2170 (SporeApp(V2).c:218787) [vcall_this]
void FUN_005c2170(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_0062ffd0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_005c21d0 @ 0x005c21d0 (SporeApp(V2).c:218806) [vcall_this]
int FUN_005c21d0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = *(int **)((int)this + 4);
  iVar3 = (int)param_1 - *(int *)this >> 2;
  if ((param_1 == piVar1) && (piVar1 != *(int **)((int)this + 8))) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)*param_2;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        return *(int *)this + iVar3 * 4;
      }
    }
  }
  else {
    FUN_005c8480(this,param_1,param_2);
  }
  return *(int *)this + iVar3 * 4;
}

// FUN_005c2230 @ 0x005c2230 (SporeApp(V2).c:218834)
void FUN_005c2230(int param_1)
{
  int *this;
  void *_Src;
  void *_Dst;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      FUN_005c7ed0(*(int *)(*this + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  FUN_005c2170(this,(int *)*this,*(int **)(param_1 + 0x10));
  _Src = *(void **)(param_1 + 0x24);
  _Dst = *(void **)(param_1 + 0x20);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_005c2170((undefined4 *)(param_1 + 0x34),*(int **)(param_1 + 0x34),*(int **)(param_1 + 0x38));
  return;
}

// FUN_005c22b0 @ 0x005c22b0 (SporeApp(V2).c:218863) [vcall_this]
void FUN_005c22b0(void *this, int *param_1)
{
  undefined4 *this_00;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_1;
  this_00 = (undefined4 *)((int)this + 0x34);
  piVar1 = *(int **)((int)this + 0x38);
  piVar3 = (int *)*this_00;
  *(undefined1 *)(param_1 + 0x23) = 1;
  param_1 = (int *)param_1[0x13];
  while( true ) {
    if (piVar3 == piVar1) {
      param_1 = piVar4;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      piVar1 = *(int **)((int)this + 0x38);
      if (piVar1 < *(int **)((int)this + 0x3c)) {
        *(int **)((int)this + 0x38) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)piVar4;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      else {
        FUN_005c8480(this_00,piVar1,(int *)&param_1);
        piVar4 = param_1;
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      return;
    }
    piVar2 = (int *)*piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    if (param_1 < (int *)piVar2[0x13]) break;
    piVar3 = piVar3 + 1;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  param_1 = piVar4;
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  FUN_005c21d0(this_00,piVar3,(int *)&param_1);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))((void *)(param_1));
  }
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return;
}

// FUN_005c2390 @ 0x005c2390 (SporeApp(V2).c:218919) [frame, vcall_this]
void FUN_005c2390(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar6 = *(int **)((int)this + 0x10);
  local_8 = (int *)param_1[0x16];
  piVar7 = this;
  for (piVar5 = *(int **)((int)this + 0xc); piVar5 != piVar6; piVar5 = piVar5 + 1) {
    piVar1 = (int *)*piVar5;
    local_4 = piVar7;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (local_8 < (int *)piVar1[0x16]) {
      local_8 = param_1;
      (**(code **)(*param_1 + 4))((void *)(param_1));
      FUN_005c21d0((void *)((int)this + 0xc),piVar5,(int *)&local_8);
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 8))((void *)(local_8));
      }
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      piVar7 = local_4;
      goto LAB_005c246b;
    }
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    piVar7 = local_4;
  }
  local_4 = param_1;
  (**(code **)(*param_1 + 4))((void *)(param_1));
  piVar5 = *(int **)((int)this + 0x10);
  if (piVar5 < *(int **)((int)this + 0x14)) {
    *(int **)((int)this + 0x10) = piVar5 + 1;
    piVar6 = param_1;
    if (piVar5 != (int *)0x0) {
      *piVar5 = (int)param_1;
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  else {
    FUN_005c8480((void *)((int)this + 0xc),piVar5,(int *)&local_4);
    piVar6 = local_4;
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))((void *)(piVar6));
  }
LAB_005c246b: ;
  piVar6 = (int *)param_1[0x17];
  piVar1 = (int *)piVar7[9];
  piVar2 = (int *)piVar7[8];
  piVar5 = piVar7 + 8;
  if (piVar2 != piVar1) {
    do {
      if ((int *)*piVar2 == piVar6) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) goto LAB_005c2507;
  }
  piVar2 = (int *)*piVar5;
  local_8 = piVar6;
  pvVar3 = (void *)FUN_0067dea0();
  iVar4 = SP_cPackManager_GetPackInfoForID(pvVar3,(int)piVar6);
  if (iVar4 != 0) {
    local_4 = *(int **)(iVar4 + 4);
    for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
      iVar4 = *piVar2;
      pvVar3 = (void *)FUN_0067dea0();
      iVar4 = SP_cPackManager_GetPackInfoForID(pvVar3,iVar4);
      if ((int)local_4 < *(int *)(iVar4 + 4)) {
        FUN_005c2120(piVar5,piVar2,&local_8);
        goto LAB_005c2507;
      }
    }
    piVar6 = (int *)piVar7[9];
    if (piVar6 < (int *)piVar7[10]) {
      piVar7[9] = (int)(piVar6 + 1);
      if (piVar6 != (int *)0x0) {
        *piVar6 = (int)local_8;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(piVar5,piVar6,&local_8);
    }
  }
LAB_005c2507: ;
  if (piVar7[0x15] == -1) {
    param_1[0x18] = piVar7[0x16];
    return;
  }
  param_1[0x18] = piVar7[0x15];
  return;
}
#undef local_8
#undef local_4

// FUN_005c2570 @ 0x005c2570 (SporeApp(V2).c:219022) [vcall_this]
undefined4 FUN_005c2570(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x8ed27e7a);
    return uVar1;
  }
  return 0;
}

// FUN_005c2940 @ 0x005c2940 (SporeApp(V2).c:219187) [regvars, vcall_this]
uint FUN_005c2940(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x28))((void *)(*(int *)(param_1 + 0x18)));
    return uVar1 & 1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_005c29a0 @ 0x005c29a0 (SporeApp(V2).c:219219)
void FUN_005c29a0(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  *(undefined1 *)(*(int *)((int)this + 0x88) + 4 + param_1 * 8) = param_2;
  return;
}

// FUN_005c29c0 @ 0x005c29c0 (SporeApp(V2).c:219228)
undefined4 FUN_005c29c0(void *this, int param_1)
{
  return CONCAT31((int3)((uint)*(int *)((int)this + 0x88) >> 8),
                  *(undefined1 *)(*(int *)((int)this + 0x88) + 4 + param_1 * 8));
}

// FUN_005c29e0 @ 0x005c29e0 (SporeApp(V2).c:219237)
int FUN_005c29e0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)((int)this + 0x6c) + 0x10) - *(int *)(*(int *)((int)this + 0x6c) + 0xc)
          >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = FUN_005c1ce0(*(void **)((int)this + 0x6c),iVar3);
      if (*(int *)(iVar1 + 0x5c) == param_1) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return -1;
}

// FUN_005c2a30 @ 0x005c2a30 (SporeApp(V2).c:219261)
int FUN_005c2a30(void *this, int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  local_4 = 0;
  uVar1 = FUN_0067dea0();
  piVar2 = (int *)FUN_00572590(uVar1);
  iVar4 = piVar2[1] - *piVar2 >> 2;
  if (0 < iVar4) {
    do {
      if (param_1 == **(int **)(*piVar2 + iVar5 * 4)) {
        return local_4;
      }
      iVar3 = FUN_005c1d10(*(void **)((int)this + 0x6c),**(int **)(*piVar2 + iVar5 * 4));
      if (0 < iVar3) {
        local_4 = local_4 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return -1;
}

// FUN_005c2aa0 @ 0x005c2aa0 (SporeApp(V2).c:219293) [code_label]
int FUN_005c2aa0(void)
{
  extern uint LAB_005c2b86();
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_8;
  
  uVar2 = FUN_0067dea0();
  piVar3 = (int *)FUN_00572590(uVar2);
  iVar9 = piVar3[1] - *piVar3 >> 2;
  if (iVar9 < 1) {
    return iVar9;
  }
  iVar11 = 0;
  local_8 = iVar9;
  if (0 < iVar9) {
    do {
      iVar10 = iVar11;
      pvVar4 = (void *)FUN_0067dea0();
      piVar3 = (int *)SP_cPackManager_GetPackInfoForIndex(pvVar4,iVar10);
      iVar11 = iVar11 + 1;
      iVar10 = iVar11;
      if (iVar9 <= iVar11) {
        return local_8;
      }
      do {
        iVar8 = iVar10;
        pvVar4 = (void *)FUN_0067dea0();
        piVar5 = (int *)SP_cPackManager_GetPackInfoForIndex(pvVar4,iVar8);
        if ((((((*piVar3 == *piVar5) && (piVar3[1] == piVar5[1])) && (piVar3[2] == piVar5[2])) &&
             ((piVar3[3] == piVar5[3] && (piVar3[4] == piVar5[4])))) &&
            ((piVar3[5] == piVar5[5] && ((piVar3[6] == piVar5[6] && (piVar3[7] == piVar5[7])))))) &&
           (piVar3[8] == piVar5[8])) {
          puVar6 = (ushort *)SP_cString_c_str((int)(piVar5 + 9));
          puVar7 = (ushort *)SP_cString_c_str((int)(piVar3 + 9));
          do {
            uVar1 = *puVar7;
            bVar12 = uVar1 < *puVar6;
            if (uVar1 != *puVar6) {
LAB_005c2b86: ;
              iVar8 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_005c2b8b;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar7[1];
            bVar12 = uVar1 < puVar6[1];
            if (uVar1 != puVar6[1]) goto LAB_005c2b86;
            puVar7 = puVar7 + 2;
            puVar6 = puVar6 + 2;
          } while (uVar1 != 0);
          iVar8 = 0;
LAB_005c2b8b: ;
          if (iVar8 == 0) {
            local_8 = local_8 + -1;
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar9);
    } while (iVar11 < iVar9);
  }
  return local_8;
}

// FUN_005c2bc0 @ 0x005c2bc0 (SporeApp(V2).c:219368) [code_label, regvars]
undefined4 FUN_005c2bc0(int param_1)
{
  extern uint LAB_005c2c9d();
  ushort uVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  undefined3 extraout_var;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  bool bVar11;
  int iVar12;
  
  if (param_1 == 0) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  uVar3 = FUN_0067dea0();
  piVar4 = (int *)FUN_00572590(uVar3);
  if (param_1 == piVar4[1] - *piVar4 >> 2) {
    return (uint)piVar4 & 0xffffff00;
  }
  iVar10 = param_1;
  pvVar5 = (void *)FUN_0067dea0();
  piVar6 = (int *)SP_cPackManager_GetPackInfoForIndex(pvVar5,iVar10);
  iVar10 = 0;
  piVar4 = piVar6;
  if (0 < param_1) {
    do {
      iVar12 = iVar10;
      pvVar5 = (void *)FUN_0067dea0();
      piVar7 = (int *)SP_cPackManager_GetPackInfoForIndex(pvVar5,iVar12);
      piVar4 = piVar7;
      if ((((*piVar7 == *piVar6) && (piVar4 = (int *)piVar7[1], piVar4 == (int *)piVar6[1])) &&
          (piVar7[2] == piVar6[2])) &&
         (((piVar7[3] == piVar6[3] && (piVar4 = (int *)piVar7[4], piVar4 == (int *)piVar6[4])) &&
          (piVar7[5] == piVar6[5])))) {
        cVar2 = FUN_004eb930(piVar7 + 6,piVar6 + 6);
        piVar4 = (int *)CONCAT31(extraout_var,cVar2);
        if (cVar2 != '\0') {
          puVar8 = (ushort *)SP_cString_c_str((int)(piVar6 + 9));
          puVar9 = (ushort *)SP_cString_c_str((int)(piVar7 + 9));
          do {
            uVar1 = *puVar9;
            bVar11 = uVar1 < *puVar8;
            if (uVar1 != *puVar8) {
LAB_005c2c9d: ;
              piVar4 = (int *)((1 - (uint)bVar11) - (uint)(bVar11 != 0));
              goto LAB_005c2ca2;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar9[1];
            bVar11 = uVar1 < puVar8[1];
            if (uVar1 != puVar8[1]) goto LAB_005c2c9d;
            puVar9 = puVar9 + 2;
            puVar8 = puVar8 + 2;
          } while (uVar1 != 0);
          piVar4 = (int *)0x0;
LAB_005c2ca2: ;
          if (piVar4 == (int *)0x0) {
            return 0;
          }
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_1);
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// FUN_005c2cd0 @ 0x005c2cd0 (SporeApp(V2).c:219444)
undefined4 FUN_005c2cd0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 != 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x50));
  }
  return 0;
}

// FUN_005c2ce0 @ 0x005c2ce0 (SporeApp(V2).c:219458)
undefined4 FUN_005c2ce0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x9c) == 0) ||
       (iVar1 = FUN_005c9830(*(int *)(param_1 + 0x9c)), iVar1 == 0)) break;
    param_1 = FUN_005c9830(*(int *)(param_1 + 0x9c));
    iVar1 = *(int *)(param_1 + 0x6c);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x54);
}

// FUN_005c2e00 @ 0x005c2e00 (SporeApp(V2).c:219518)
undefined4 FUN_005c2e00(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x9c) == 0) ||
       (iVar1 = FUN_005c9830(*(int *)(param_1 + 0x9c)), iVar1 == 0)) break;
    param_1 = FUN_005c9830(*(int *)(param_1 + 0x9c));
    iVar1 = *(int *)(param_1 + 0x6c);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x58);
}

// FUN_005c2e50 @ 0x005c2e50 (SporeApp(V2).c:219538)
undefined4 FUN_005c2e50(void *this, int param_1)
{
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3)) {
    return *(undefined4 *)(*(int *)((int)this + 0x88) + param_1 * 8);
  }
  return 0;
}

// FUN_005c2e80 @ 0x005c2e80 (SporeApp(V2).c:219549)
undefined1 FUN_005c2e80(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x9c);
  while ((iVar1 != 0 && (iVar1 = FUN_005c9830(iVar1), iVar1 != 0))) {
    param_1 = FUN_005c9830(*(int *)(param_1 + 0x9c));
    iVar1 = *(int *)(param_1 + 0x9c);
  }
  return *(undefined1 *)(param_1 + 0xe4);
}

// FUN_005c2ec0 @ 0x005c2ec0 (SporeApp(V2).c:219564) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005c2ec0_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x65badef,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c2ef0 @ 0x005c2ef0 (SporeApp(V2).c:219578) [vcall_this]
int * FUN_005c2ef0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      *(char *)(param_3 + 1) = (char)param_1[1];
      *(undefined1 *)((int)param_3 + 5) = *(undefined1 *)((int)param_1 + 5);
      *(undefined1 *)((int)param_3 + 6) = *(undefined1 *)((int)param_1 + 6);
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// SP_cSPEditorPaintLikeThis_d74f20 @ 0x005c2f40 (SporeApp(V2).c:219605) [vcall_this]
int * SP_cSPEditorPaintLikeThis_d74f20(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    iVar2 = *param_3;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        (*(code *)**(undefined4 **)(iVar1 + 0xc))((void *)(iVar1 + 0xc));
      }
      *param_3 = iVar1;
      if (iVar2 != 0) {
        (**(code **)(*(int *)(iVar2 + 0xc) + 4))((void *)(iVar2 + 0xc));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_005c2fa0 @ 0x005c2fa0 (SporeApp(V2).c:219634) [vcall_this]
int * FUN_005c2fa0(int param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_2 + -4);
    iVar2 = param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        (*(code *)**(undefined4 **)(iVar1 + 0xc))((void *)(iVar1 + 0xc));
      }
      *param_3 = iVar1;
      if (iVar2 != 0) {
        (**(code **)(*(int *)(iVar2 + 0xc) + 4))((void *)(iVar2 + 0xc));
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_005c35c0 @ 0x005c35c0 (SporeApp(V2).c:219908) [vcall_this]
int * FUN_005c35c0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(char *)((int)this + 4) = (char)param_1[1];
  *(undefined1 *)((int)this + 5) = *(undefined1 *)((int)param_1 + 5);
  *(undefined1 *)((int)this + 6) = *(undefined1 *)((int)param_1 + 6);
  return this;
}

// FUN_005c3610 @ 0x005c3610 (SporeApp(V2).c:219933) [vcall_this]
int * FUN_005c3610(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(char *)(param_3 + 1) = (char)param_1[1];
    *(undefined1 *)((int)param_3 + 5) = *(undefined1 *)((int)param_1 + 5);
    *(undefined1 *)((int)param_3 + 6) = *(undefined1 *)((int)param_1 + 6);
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_005c3680 @ 0x005c3680 (SporeApp(V2).c:219965) [vcall_this]
int * FUN_005c3680(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -8);
    piVar2 = (int *)param_3[-2];
    iVar4 = param_2 + -8;
    piVar3 = param_3 + -2;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    *(undefined1 *)((int)param_3 + -3) = *(undefined1 *)(param_2 + -3);
    *(undefined1 *)((int)param_3 + -2) = *(undefined1 *)(param_2 + -2);
    param_3 = piVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return piVar3;
}

// FUN_005c3a50 @ 0x005c3a50 (SporeApp(V2).c:220001) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
undefined4 FUN_005c3a50_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0xeaf824a0);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uVar2);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  FUN_005c8bf0(*(void **)(*(int *)((int)this + 0x88) + param_1 * 8),0);
  *(undefined1 *)(*(int *)((int)this + 0x88) + 5 + param_1 * 8) = 0;
  if (*(char *)(*(int *)((int)this + 0x88) + 4 + param_2 * 8) != '\0') {
    FUN_005c8bf0(*(void **)(*(int *)((int)this + 0x88) + param_2 * 8),1);
    *(undefined1 *)(*(int *)((int)this + 0x88) + 5 + param_2 * 8) = 1;
  }
  *(int *)((int)this + 0xa0) = param_2;
  if ((param_2 < 0) || (*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3 <= param_2)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)((int)this + 0x88) + param_2 * 8);
  }
  iVar3 = FUN_005c8fc0(iVar3);
  if (iVar3 != *(int *)((int)this + 0xac)) {
    iVar3 = *(int *)((int)this + 0xa0);
    if ((iVar3 < 0) || (*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3 <= iVar3)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)((int)this + 0x88) + iVar3 * 8);
    }
    iVar3 = FUN_005c8fc0(iVar3);
    FUN_005c3cb0(this,iVar3);
  }
  uStack_10 = 0x8292e7f;
  LOCK();
  uStack_3c = 0;
  UNLOCK();
  ppuStack_40 = &PTR_FUN_013eb844;
  uStack_8 = 0;
  iStack_30 = param_2;
  iStack_28 = param_1;
  pvStack_38 = this;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), uStack_10,&ppuStack_40,0);
  return (undefined4)FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  return GHIDRA_UNKNOWN_RET;
}
#undef ppuStack_40
#undef uStack_3c
#undef pvStack_38
#undef iStack_30
#undef iStack_28
#undef uStack_10
#undef uStack_8

// FUN_005c3bd0 @ 0x005c3bd0 (SporeApp(V2).c:220071)
undefined4 FUN_005c3bd0(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)((int)this + 0xa0);
  if ((((-1 < param_1) && (param_1 < *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3))
      && (*(char *)(*(int *)((int)this + 0x88) + 4 + param_1 * 8) != '\0')) &&
     (*(int *)((int)this + 0xa0) = param_1, iVar1 != param_1)) {
    uVar2 = FUN_005c3a50(this,iVar1,param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return param_1 & 0xffffff00;
}

// FUN_005c3d90 @ 0x005c3d90 (SporeApp(V2).c:220156) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005c3d90_ghidra(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  return (undefined4)FUN_00423650(this,param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c3dc0 @ 0x005c3dc0 (SporeApp(V2).c:220174) [vcall_this]
void FUN_005c3dc0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 2) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_005c3e00 @ 0x005c3e00 (SporeApp(V2).c:220196) [ci_lift, unknown_ret]
undefined4 FUN_005c3e00_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013f7f5c;
  param_1[1] = &PTR_LAB_013f7f40;
  param_1[2] = &PTR_LAB_013f7f30;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 6;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = DAT_01514eb8;
  param_1[0x34] = DAT_01514ebc;
  param_1[0x35] = DAT_01514ec0;
  param_1[0x36] = DAT_01514eb8;
  param_1[0x37] = DAT_01514ebc;
  param_1[0x38] = DAT_01514ec0;
  *(undefined1 *)(param_1 + 0x39) = 1;
  *(undefined1 *)((int)param_1 + 0xe5) = 1;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c3f60 @ 0x005c3f60 (SporeApp(V2).c:220252) [ci_lift, vcall_unknown_this]
void FUN_005c3f60_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013f7f5c;
  param_1[1] = &PTR_LAB_013f7f40;
  param_1[2] = &PTR_LAB_013f7f30;
  FUN_005c8fd0(param_1 + 0x3a);
  piVar1 = (int *)param_1[0x2d];
  if (piVar1 != (int *)0x0) {
    param_1[0x2d] = 0;
    FUN_00571db0(piVar1,param_1[0x2e],param_1[0x2f],param_1[0x30],param_1[0x31]);
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  FUN_005c3dc0(param_1 + 0x22);
  FUN_00ae6970(param_1 + 0x1d);
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 8))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_005c4190 @ 0x005c4190 (SporeApp(V2).c:220318)
undefined4 * FUN_005c4190(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c3f60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c41b0 @ 0x005c41b0 (SporeApp(V2).c:220330) [vcall_this]
void FUN_005c41b0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = SP_cSPEditorPaintLikeThis_d74f20(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)(*piVar2 + 0xc) + 4))((void *)(*piVar2 + 0xc));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_005c42f0 @ 0x005c42f0 (SporeApp(V2).c:220400) [vcall_this]
void FUN_005c42f0(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return;
      }
    }
  }
  else {
    FUN_006650c0(this,piVar1,param_1);
  }
  return;
}

// FUN_005c4330 @ 0x005c4330 (SporeApp(V2).c:220426) [vcall_this]
void FUN_005c4330(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_005c3610(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 2) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 3) * -8;
  return;
}

// FUN_005c4390 @ 0x005c4390 (SporeApp(V2).c:220445) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005c4390_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 2;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-2];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      *(char *)(piVar1 + 1) = (char)piVar1[-1];
      *(undefined1 *)((int)piVar1 + 5) = *(undefined1 *)((int)piVar1 - 3);
      *(undefined1 *)((int)piVar1 + 6) = *(undefined1 *)((int)piVar1 - 2);
    }
    FUN_005c3680((int)param_1,(int)(*(int **)((int)this + 4) + -2),*(int **)((int)this + 4));
    FUN_005c35c0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)piVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_005c4454;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 8,"Editor",0);
LAB_005c4454: ;
  piVar1 = *(int **)this;
  piVar4 = FUN_005c2ef0(piVar1,param_1,local_8);
  FUN_00f9ae40(piVar1,param_1,(int)local_8);
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    *(char *)(piVar4 + 1) = (char)param_2[1];
    *(undefined1 *)((int)piVar4 + 5) = *(undefined1 *)((int)param_2 + 5);
    *(undefined1 *)((int)piVar4 + 6) = *(undefined1 *)((int)param_2 + 6);
  }
  piVar1 = *(int **)((int)this + 4);
  piVar5 = FUN_005c2ef0(param_1,piVar1,piVar4 + 2);
  FUN_00f9ae40(param_1,piVar1,(int)(piVar4 + 2));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(int **)this = local_8;
  *(int **)((int)this + 4) = piVar5;
  *(int **)((int)this + 8) = local_8 + local_4 * 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c4df0 @ 0x005c4df0 (SporeApp(V2).c:220882)
void FUN_005c4df0(int param_1)
{
  int *this;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0x88);
  iVar2 = *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 3;
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      FUN_005c8cc0(*(int *)(*this + iVar1 * 8));
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  FUN_005c4330(this,(int *)*this,*(int **)(param_1 + 0x8c));
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return;
}

// FUN_005c50b0 @ 0x005c50b0 (SporeApp(V2).c:221032) [frame, vcall_this]
uint FUN_005c50b0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
#define local_2 GHIDRA_FVAR(undefined1, 0x2)
  
  uVar3 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88);
  this_00 = (int *)((int)this + 0x88);
  if ((uVar3 & 0xfffffff8) == 0) {
    return uVar3 & 0xffffff00;
  }
  iVar2 = param_1;
  if (param_1 == -1) {
    iVar5 = *(int *)(*(int *)((int)this + 0x6c) + 0x10) - *(int *)(*(int *)((int)this + 0x6c) + 0xc)
            >> 2;
    iVar6 = 0;
    if (0 < iVar5) {
      do {
        iVar4 = FUN_005c1ce0(*(void **)((int)this + 0x6c),iVar6);
        iVar2 = iVar6;
        if (*(int *)(iVar4 + 0x5c) == *(int *)((int)this + 0xac)) break;
        iVar6 = iVar6 + 1;
        iVar2 = param_1;
      } while (iVar6 < iVar5);
    }
  }
  param_1 = iVar2;
  piVar7 = *(int **)(*this_00 + param_1 * 8);
  local_8 = piVar7;
  if (piVar7 != (int *)0x0) {
    param_1 = (**(code **)*piVar7)((void *)(piVar7));
  }
  piVar1 = *(int **)((int)this + 0x8c);
  local_4 = 1;
  local_3 = 1;
  local_2 = 1;
  if (piVar1 < *(int **)((int)this + 0x90)) {
    *(int **)((int)this + 0x8c) = piVar1 + 2;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar7;
      if (piVar7 != (int *)0x0) {
        param_1 = (**(code **)*piVar7)((void *)(piVar7));
      }
      *(undefined1 *)(piVar1 + 1) = 1;
      *(undefined1 *)((int)piVar1 + 5) = 1;
      *(undefined1 *)((int)piVar1 + 6) = 1;
    }
  }
  else {
    param_1 = FUN_005c4390(this_00,piVar1,(int *)&local_8);
    piVar7 = local_8;
  }
  if (piVar7 != (int *)0x0) {
    param_1 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  if (((*(int **)((int)this + 0x1c) != (int *)0x0) &&
      (8 < (int)(*(int *)((int)this + 0x8c) - *this_00 & 0xfffffff8U))) &&
     (param_1 = (**(code **)(**(int **)((int)this + 0x1c) + 0x28))((void *)(*(int *)((int)this + 0x1c))), (param_1 & 1U) == 0)) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,1);
    param_1 = FUN_005c3000((int)this);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef local_8
#undef local_4
#undef local_3
#undef local_2

// FUN_005c5c20 @ 0x005c5c20 (SporeApp(V2).c:221572)
void FUN_005c5c20(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_005c2230(*(int *)(*(int *)(param_1 + 0xc) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_005c5c50 @ 0x005c5c50 (SporeApp(V2).c:221591)
int FUN_005c5c50(void *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_4;
  
  iVar4 = *(int *)((int)param_1 + 0x74) - *(int *)((int)param_1 + 0x70) >> 2;
  iVar5 = 0;
  local_4 = 0;
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      iVar1 = FUN_005c7f00(param_1,iVar5);
      iVar3 = iVar2;
      if (iVar1 != 0) {
        iVar3 = iVar2 + 1;
        if (*(int *)(iVar1 + 0x48) == -1) {
          local_4 = local_4 + 1;
        }
        else {
          iVar3 = iVar2 + 2;
        }
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar3;
    } while (iVar5 < iVar4);
    *param_2 = local_4;
    return iVar3;
  }
  *param_2 = 0;
  return 0;
}

// FUN_005c5cc0 @ 0x005c5cc0 (SporeApp(V2).c:221630) [ci_lift]
bool FUN_005c5cc0_ghidra(void *param_1, void *param_2)
{
  void *this;
  void *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  int local_18;
  int local_14;
  int local_8;
  
  iVar2 = *(int *)((int)param_1 + 0x74) - *(int *)((int)param_1 + 0x70) >> 2;
  iVar4 = *(int *)((int)param_2 + 0x10) - *(int *)((int)param_2 + 0xc) >> 2;
  local_1c = 0;
  local_18 = 0;
  local_8 = 0;
  if (0 < iVar2) {
    do {
      this = (void *)FUN_005c7f00(param_1,local_8);
      if (this != (void *)0x0) {
        local_1c = local_1c + 1;
        local_14 = 0;
        if (0 < iVar4) {
          do {
            this_00 = (void *)FUN_005c1ce0(param_2,local_14);
            if (*(int *)((int)this_00 + 0x5c) == 1) {
              iVar5 = 0;
              iVar3 = *(int *)((int)this_00 + 0x74) - *(int *)((int)this_00 + 0x70) >> 2;
              if (0 < iVar3) {
                do {
                  iVar1 = FUN_005c7f00(this_00,iVar5);
                  if ((((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == *(int *)((int)this + 0xc))) &&
                      (*(int *)(iVar1 + 0x10) == *(int *)((int)this + 0x10))) &&
                     (*(int *)(iVar1 + 0x14) == *(int *)((int)this + 0x14))) {
                    FUN_005c6810(this,(int *)((int)this + 0xc),-1,*(int *)((int)this + 0x20));
                    local_18 = local_18 + 1;
                    goto LAB_005c5da9;
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar5 < iVar3);
              }
            }
            local_14 = local_14 + 1;
          } while (local_14 < iVar4);
        }
      }
LAB_005c5da9: ;
      local_8 = local_8 + 1;
    } while (local_8 < iVar2);
  }
  return local_18 == local_1c;
}

// FUN_005c5de0 @ 0x005c5de0 (SporeApp(V2).c:221689)
undefined4 FUN_005c5de0(void *this, int param_1)
{
  return *(undefined4 *)(*(int *)((int)this + 0xc) + param_1 * 4);
}

// FUN_005c5df0 @ 0x005c5df0 (SporeApp(V2).c:221697)
void * FUN_005c5df0(void *this, int param_1)
{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  puVar3 = *(undefined4 **)((int)this + 0xc);
  while( true ) {
    if (puVar3 == puVar1) {
      return (void *)0x0;
    }
    pvVar2 = (void *)*puVar3;
    if (*(int *)((int)pvVar2 + 0x74) == param_1) break;
    pvVar2 = (void *)FUN_005c1d70(pvVar2,param_1);
    if (pvVar2 != (void *)0x0) {
      return pvVar2;
    }
    puVar3 = puVar3 + 1;
  }
  return pvVar2;
}

// FUN_005c5e90 @ 0x005c5e90 (SporeApp(V2).c:221746)
void FUN_005c5e90(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_1 + 3;
  *param_1 = &PTR_FUN_013f7fd4;
  param_1[2] = &PTR_FUN_013f7fc4;
  iVar2 = param_1[4] - *piVar1 >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      FUN_005c2230(*(int *)(*piVar1 + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_005c7f10(piVar1);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_005c5ee0 @ 0x005c5ee0 (SporeApp(V2).c:221772)
undefined4 * FUN_005c5ee0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c5e90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c5f00 @ 0x005c5f00 (SporeApp(V2).c:221784) [vcall_this]
void FUN_005c5f00(void *this, int *param_1)
{
  undefined4 *this_00;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)param_1[0x13];
    this_00 = (undefined4 *)((int)this + 0xc);
    piVar1 = *(int **)((int)this + 0x10);
    for (piVar3 = (int *)*this_00; piVar3 != piVar1; piVar3 = piVar3 + 1) {
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      if (param_1 < (int *)piVar2[0x13]) {
        param_1 = piVar4;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        piVar1 = *(int **)((int)this + 0x10);
        if ((piVar3 == piVar1) && (piVar1 != *(int **)((int)this + 0x14))) {
          *(int **)((int)this + 0x10) = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)piVar4;
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
        }
        else {
          FUN_005c8480(this_00,piVar3,(int *)&param_1);
        }
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 8))((void *)(param_1));
        }
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
        return;
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    param_1 = piVar4;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    piVar1 = *(int **)((int)this + 0x10);
    if (piVar1 < *(int **)((int)this + 0x14)) {
      *(int **)((int)this + 0x10) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)piVar4;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    else {
      FUN_005c8480(this_00,piVar1,(int *)&param_1);
      piVar4 = param_1;
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  return;
}

// FUN_005c64e0 @ 0x005c64e0 (SporeApp(V2).c:222080) [ci_lift, unknown_ret]
undefined4 FUN_005c64e0_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f8034;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xbf800000;
  param_1[10] = 0xbf800000;
  param_1[0xb] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c6530 @ 0x005c6530 (SporeApp(V2).c:222102) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005c6530_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_013f8034;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_005c6590 @ 0x005c6590 (SporeApp(V2).c:222130)
undefined4 * FUN_005c6590(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c6530(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c65f0 @ 0x005c65f0 (SporeApp(V2).c:222150) [ci_lift, regvars]
uint FUN_005c65f0_ghidra(void *this, int param_1)
{
  undefined4 in_EAX;
  uint uVar1;
  
  if (param_1 != 0) {
    SP_MakeItemId(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0xc));
    uVar1 = SP_cCollectableItems_IsItemVisible(param_1);
    return uVar1;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_005c6620 @ 0x005c6620 (SporeApp(V2).c:222166)
undefined1 FUN_005c6620(int param_1)
{
  return *(undefined1 *)(param_1 + 0x4c);
}

// FUN_005c6630 @ 0x005c6630 (SporeApp(V2).c:222174) [ci_lift]
bool FUN_005c6630_ghidra(void *this, int param_1)
{
  byte bVar1;
  
  if (param_1 != 0) {
    SP_MakeItemId(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0xc));
    bVar1 = FUN_00595110(param_1);
    return bVar1 == 0;
  }
  return false;
}

// FUN_005c6670 @ 0x005c6670 (SporeApp(V2).c:222189) [ci_lift, regvars]
uint FUN_005c6670_ghidra(void *this, int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 != 0) {
    SP_MakeItemId(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0xc));
    uVar1 = SP_cCollectableItems_IsItemNew(param_1);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_005c66a0 @ 0x005c66a0 (SporeApp(V2).c:222205) [ci_lift, unknown_ret]
undefined4 FUN_005c66a0_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_013f809c;
  param_1[2] = &PTR_FUN_013f808c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c6710 @ 0x005c6710 (SporeApp(V2).c:222235) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005c6710_ghidra(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x50);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
                    // WARNING: Could not recover jumptable at 0x005c6725. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c6730 @ 0x005c6730 (SporeApp(V2).c:222253) [ci_lift]
bool FUN_005c6730_ghidra(void *this, int param_1)
{
  byte bVar1;
  
  if (param_1 != 0) {
    SP_MakeItemId(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0xc));
    bVar1 = FUN_00595110(param_1);
    return bVar1 != 0;
  }
  return true;
}

// FUN_005c67c0 @ 0x005c67c0 (SporeApp(V2).c:222288) [vcall_this]
undefined4 * FUN_005c67c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f809c;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f808c;
  if (*(int **)((int)this + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x50) + 4))((void *)(*(int *)((int)this + 0x50)));
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SP_cSPPaletteItemUISelectable_AsInterface @ 0x005c6a30 (SporeApp(V2).c:222409) [code_label]
uint SP_cSPPaletteItemUISelectable_AsInterface(void *this, int param_1)
{
  extern uint LAB_005c6a5d();
  if (0x4785a3d < param_1) {
    if (param_1 != 0x2f009dd0) {
      return 0;
    }
LAB_005c6a5d: ;
    return -(uint)(this != &DAT_0000000c) & (uint)this;
  }
  if (param_1 != 0x4785a3d) {
    if (param_1 == -0x11c0ae92) goto LAB_005c6a5d;
    if (param_1 != 0x4784b27) {
      return 0;
    }
  }
  return (int)this - 0xc;
}

// FUN_005c6ab0 @ 0x005c6ab0 (SporeApp(V2).c:222430) [vcall_this]
void FUN_005c6ab0(int *param_1)
{
  (**(code **)(*param_1 + 0x34))((void *)(param_1), 1);
                    // WARNING: Could not recover jumptable at 0x005c6ac4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return;
}

// FUN_005c6b10 @ 0x005c6b10 (SporeApp(V2).c:222442) [regvars, vcall_this]
uint FUN_005c6b10(void *this, int param_1, uint param_2)
{
  uint in_EAX;
  uint uVar1;
  
  if (((param_1 == 0x47a9a20) && (in_EAX = param_2, param_2 != 0)) &&
     (*(int *)(param_2 + 0x28) == *(int *)((int)this + 8))) {
    if (param_2 == (int)this - 0x20U) {
      uVar1 = (**(code **)(*(int *)((int)this + -0x20) + 0x3c))((void *)((int)this + -0x20));
      *(undefined1 *)((int)this + 4) = 1;
      return uVar1 & 0xffffff00;
    }
    if (*(char *)((int)this + 4) != '\0') {
      param_2 = (**(code **)(*(int *)((int)this + -0x20) + 0x40))((void *)((int)this + -0x20));
    }
    *(undefined1 *)((int)this + 4) = 0;
    in_EAX = param_2;
  }
  return in_EAX & 0xffffff00;
}

// FUN_005c6bc0 @ 0x005c6bc0 (SporeApp(V2).c:222466) [vcall_this]
undefined4 * FUN_005c6bc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f8100;
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c6c50 @ 0x005c6c50 (SporeApp(V2).c:222499) [ci_lift, vcall_unknown_this]
void FUN_005c6c50_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f8158;
  param_1[3] = &PTR_FUN_013f813c;
  param_1[4] = &PTR_LAB_013f812c;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  param_1[4] = &PTR_FUN_013ec458;
  param_1[3] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013f8100;
  if ((int *)param_1[1] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005c6c96. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[1] + 8))();
    return;
  }
  return;
}
