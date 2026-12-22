/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c87270 @ 0x00c87270 (SporeApp(V2).c:1373806) [vcall_this]
int FUN_00c87270(void *this, int param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x34) + iVar3 * 4);
      if ((((piVar1[5] == param_1) &&
           (piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1)), *piVar1 == *param_2)) &&
          (piVar1[1] == param_2[1])) && (piVar1[2] == param_2[2])) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return -1;
}

// FUN_00c87320 @ 0x00c87320 (SporeApp(V2).c:1373831) [ci_lift, regvars, vcall_unknown_this]
uint FUN_00c87320_ghidra(void *this, int param_1, int *param_2)
{
  int *in_EAX;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      in_EAX = *(int **)((int)this + 0x34);
      if ((((((int *)in_EAX[iVar2])[5] == param_1) &&
           (in_EAX = (int *)(**(code **)(*(int *)in_EAX[iVar2] + 0x18))(), *in_EAX == *param_2)) &&
          (in_EAX[1] == param_2[1])) && (in_EAX = (int *)in_EAX[2], in_EAX == (int *)param_2[2])) {
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00c873d0 @ 0x00c873d0 (SporeApp(V2).c:1373856) [vcall_this]
int FUN_00c873d0(int *param_1)
{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = param_1[0xe] - param_1[0xd] >> 2;
  iVar3 = 0;
  if (0 < iVar5) {
    do {
      iVar1 = *(int *)(param_1[0xd] + iVar3 * 4);
      if ((*(int *)(iVar1 + 0x14) == 3) &&
         (cVar2 = (**(code **)(*param_1 + 0x98))((void *)(param_1), iVar1), cVar2 != '\0')) {
        iVar4 = iVar4 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar5);
  }
  return iVar4;
}

// FUN_00c87450 @ 0x00c87450 (SporeApp(V2).c:1373883) [regvars, vcall_this]
uint FUN_00c87450(void *this, int *param_1)
{
  int iVar1;
  uint in_EAX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2;
  if (0 < iVar3) {
    do {
      in_EAX = *(uint *)((int)this + 0x34);
      iVar1 = *(int *)(in_EAX + iVar2 * 4);
      if (*(int *)(iVar1 + 0x14) == 3) {
        in_EAX = (**(code **)(*(int *)this + 0x98))((void *)(this), iVar1);
        if ((char)in_EAX != '\0') {
          *param_1 = iVar1;
          return CONCAT31((int3)(in_EAX >> 8),1);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00c874a0 @ 0x00c874a0 (SporeApp(V2).c:1373912) [regvars]
uint FUN_00c874a0(void *this, int param_1)
{
  uint in_EAX;
  int iVar1;
  int iVar2;
  uint3 uVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34);
  iVar5 = 0;
  iVar2 = iVar1 >> 2;
  uVar3 = (uint3)(iVar1 >> 10);
  if (0 < iVar2) {
    piVar4 = *(int **)((int)this + 0x34);
    do {
      if (param_1 == *(int *)(*piVar4 + 0x2c)) {
        return (uint)uVar3 << 8;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar2);
  }
  return CONCAT31(uVar3,1);
}

// FUN_00c874f0 @ 0x00c874f0 (SporeApp(V2).c:1373944) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c874f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  char cVar1;
  int *piVar2;
  uint uVar3;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0xb075dec5;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,&uStack_a18,1,0);
  cVar1 = FUN_00b18590(this,param_1);
  uVar3 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1579ed8)),0x1a80d26);
  if (cVar1 != '\0') {
    uVar3 = FUN_00692900(auStack_a14,param_1);
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c87580 @ 0x00c87580 (SporeApp(V2).c:1373970) [ci_lift, frame, reloc_const, vcall_this]
bool FUN_00c87580_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
  undefined4 uVar2;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x707459dd;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,(int)this + -0xc,((int)GIMG(0x1579f50)),0x1a80d26);
  uVar2 = FUN_00692900(auStack_a14,param_1);
  return (char)uVar2 != '\0';
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c87630 @ 0x00c87630 (SporeApp(V2).c:1373989) [vcall_this]
undefined4 FUN_00c87630(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x707459dd,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c87660 @ 0x00c87660 (SporeApp(V2).c:1374006) [vcall_this]
undefined4 * FUN_00c87660(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[3] = &PTR_purecall_01444424;
  puVar1 = param_1 + 2;
  *param_1 = &PTR_FUN_01473550;
  *puVar1 = &PTR_LAB_01473548;
  param_1[3] = &PTR_LAB_01473524;
  param_1[4] = 1;
  param_1[5] = 2;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_006b5060(param_1 + 0xd);
  FUN_006b5060(param_1 + 0x12);
  param_1[0x17] = DAT_01694cc4;
  param_1[0x18] = DAT_01694cc8;
  param_1[0x19] = DAT_01694ccc;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  piVar2 = (int *)SP_MessageServer();
  param_1[0x1a] = piVar2;
  param_1[0x1b] = puVar1;
  param_1[0x1c] = &DAT_01473520;
  param_1[0x1d] = 1;
  param_1[0x1e] = 0;
  if ((piVar2 != (int *)0x0) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2), puVar1,0xf62def);
  }
  return param_1;
}

// FUN_00c87770 @ 0x00c87770 (SporeApp(V2).c:1374052) [ci_lift, vcall_unknown_this]
void FUN_00c87770_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01473550;
  param_1[2] = &PTR_LAB_01473548;
  param_1[3] = &PTR_LAB_01473524;
  piVar1 = (int *)param_1[0x1a];
  if (piVar1 != (int *)0x0) {
    param_1[0x1a] = 0;
    FUN_00571db0(piVar1,param_1[0x1b],param_1[0x1c],param_1[0x1d],param_1[0x1e]);
  }
  SP_cString_cString(param_1 + 0x12);
  SP_cString_cString(param_1 + 0xd);
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 8))();
  }
  param_1[3] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00c877f0 @ 0x00c877f0 (SporeApp(V2).c:1374081) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00c877f0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar4;
  undefined4 uVar5;
  
  piVar1 = param_1;
  piVar4 = *(int **)((int)this + 0x30);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x30) = piVar1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (piVar1 != (int *)0x0) {
    uVar5 = 0x3068d95d;
    piVar4 = piVar1;
    FUN_006a1360(piVar1,0x3068d95d,(int)this + 0x34,unaff_EDI,unaff_ESI);
    FUN_006a1360(piVar1,0x4cad19b,(int)this + 0x48,piVar4,uVar5);
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x1bfc1dee,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 10)) {
      puVar3 = FUN_0041ea00(unaff_EBX);
      *(undefined4 *)((int)this + 0x24) = *puVar3;
    }
    (**(code **)(*(int *)this + 0x4c))((void *)(this));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c878d0 @ 0x00c878d0 (SporeApp(V2).c:1374123) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c878d0_ghidra(undefined4 *param_1)
{
  undefined4 stack0x00000008;
  undefined4 stack0xfffffff8;
  code *pcVar1;
  undefined4 *puVar2;
  int *this;
  int *piVar3;
  undefined4 *unaff_EDI;
  int *piVar4;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x7c,"Simulator/cSpaceInventoryItem",0);
  if (puVar2 == (undefined4 *)0x0) {
    *param_1 = 0;
    return;
  }
  this = FUN_00c87660(puVar2);
  if (this == (int *)0x0) {
    *param_1 = 0;
    return;
  }
  pcVar1 = *(code **)(*this + 0x14);
  this[5] = 5;
  (*pcVar1)(&stack0x00000008);
  piVar3 = (int *)PropertyManager();
  piVar4 = (int *)&stack0xfffffff8;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0x37d494e);
  FUN_00c877f0(this,piVar4);
  (**(code **)(*this + 4))((void *)(this));
  if (piVar4 == (int *)0x0) {
    *unaff_EDI = this;
    return;
  }
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  *unaff_EDI = this;
  return;
}

// FUN_00c879a0 @ 0x00c879a0 (SporeApp(V2).c:1374162) [ci_lift, frame, reloc_const, vcall_this, vcall_unknown_this]
bool FUN_00c879a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa20);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
#define piStack_a1c GHIDRA_FVAR(int *, 0xa1c)
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&uStack_a18,1,0);
  piVar2 = (int *)((int)this + -0xc);
  FUN_00692f90(auStack_a14,piVar2,((int)GIMG(0x1579f50)),0x1a80d26);
  uVar3 = FUN_00693e10(auStack_a14,param_1);
  piStack_a1c = (int *)0x0;
  switch(*(undefined4 *)((int)this + 8)) {
  case 1: ;
  case 6: ;
    piVar5 = (int *)FUN_0067cb40();
    iVar1 = *piVar5;
    uVar6 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    (**(code **)(iVar1 + 0x60))(uVar6);
    goto switchD_00c87a11_caseD_3;
  case 2: ;
    piVar4 = (int *)PropertyManager();
    piVar5 = piStack_a1c;
    if (piStack_a1c != (int *)0x0) {
      piStack_a1c = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uVar6 = 0x30608f0b;
    break;
  default: ;
    goto switchD_00c87a11_caseD_3;
  case 4: ;
    piVar4 = (int *)PropertyManager();
    piVar5 = piStack_a1c;
    if (piStack_a1c != (int *)0x0) {
      piStack_a1c = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uVar6 = 0x34d97fa;
    break;
  case 5: ;
    piVar4 = (int *)PropertyManager();
    piVar5 = piStack_a1c;
    if (piStack_a1c != (int *)0x0) {
      piStack_a1c = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uVar6 = 0x37d494e;
  }
  iVar1 = *piVar4;
  uVar6 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), uVar6,&piStack_a1c);
  (**(code **)(iVar1 + 0x2c))(uVar6);
switchD_00c87a11_caseD_3: ;
  FUN_00c877f0(piVar2,piStack_a1c);
  if (piStack_a1c != (int *)0x0) {
    (**(code **)(*piStack_a1c + 4))((void *)(piStack_a1c));
  }
  return (char)uVar3 != '\0';
}
#undef piStack_a1c
#undef uStack_a18
#undef auStack_a14

// FUN_00c87b00 @ 0x00c87b00 (SporeApp(V2).c:1374232)
undefined4 * FUN_00c87b00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c87770(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c87b20 @ 0x00c87b20 (SporeApp(V2).c:1374244)
undefined4 * FUN_00c87b20(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  *param_1 = &PTR_FUN_014735f8;
  param_1[1] = &PTR_LAB_014735e8;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0xffffffff;
  return param_1;
}

// FUN_00c87bc0 @ 0x00c87bc0 (SporeApp(V2).c:1374259)
void FUN_00c87bc0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x48) = param_1;
  return;
}

// FUN_00c87be0 @ 0x00c87be0 (SporeApp(V2).c:1374268)
void FUN_00c87be0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014735f8;
  param_1[1] = &PTR_LAB_014735e8;
  FUN_005c7f10(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c87c00 @ 0x00c87c00 (SporeApp(V2).c:1374280) [vcall_this]
void FUN_00c87c00(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 2);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar5[1];
  for (piVar5 = (int *)*piVar5; piVar5 != piVar3; piVar5 = piVar5 + 1) {
    uVar4 = 0;
    if (*piVar5 != 0) {
      uVar4 = (**(code **)(*(int *)(*piVar5 + 0xc) + 0xc))((void *)(*piVar5 + 0xc), 0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
  }
                    // WARNING: Could not recover jumptable at 0x00c87c77. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c87c80 @ 0x00c87c80 (SporeApp(V2).c:1374312)
undefined4 * FUN_00c87c80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014735f8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014735e8;
  FUN_005c7f10((int *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c87cc0 @ 0x00c87cc0 (SporeApp(V2).c:1374327) [ci_lift, code_label, vcall_this, vcall_unknown_this]
undefined4 FUN_00c87cc0_ghidra(int param_1)
{
  extern uint LAB_00c87d56();
  int *piVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *local_8;
  int *local_4;
  
  local_8 = *(int **)(param_1 + 0x34);
  if (local_8 != *(int **)(param_1 + 0x38)) {
    local_4 = local_8 + 1;
    do {
      piVar1 = (int *)*local_8;
      piVar4 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      if (((piVar4[1] == 0) || (piVar4[2] == 0)) || (*piVar4 == 0)) {
LAB_00c87d56: ;
        local_8 = local_8 + 1;
        local_4 = local_4 + 1;
      }
      else {
        piVar4 = (int *)FUN_0067dcd0();
        iVar2 = *piVar4;
        uVar5 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0,0,0,0,0);
        cVar3 = (**(code **)(iVar2 + 0xc))(uVar5);
        if (cVar3 != '\0') goto LAB_00c87d56;
        if (local_4 < *(int **)(param_1 + 0x38)) {
          FUN_0062ffd0(local_4,*(int **)(param_1 + 0x38),local_8);
        }
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -4;
        if ((int *)**(int **)(param_1 + 0x38) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)(param_1 + 0x38) + 8))();
        }
      }
    } while (local_8 != *(int **)(param_1 + 0x38));
  }
  return CONCAT31((int3)((uint)local_8 >> 8),1);
}

// FUN_00c87d80 @ 0x00c87d80 (SporeApp(V2).c:1374370) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_00c87d80_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x34);
  while( true ) {
    if (piVar2 == *(int **)((int)this + 0x38)) {
      return (uint)*(int **)((int)this + 0x38) & 0xffffff00;
    }
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 1;
  }
  piVar1 = *(int **)(*piVar2 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(*piVar2 + 0x2c) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = piVar2 + 1;
  if (piVar1 < *(int **)((int)this + 0x38)) {
    piVar1 = FUN_0062ffd0(piVar1,*(int **)((int)this + 0x38),piVar2);
  }
  *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + -4;
  if ((int *)**(int **)((int)this + 0x38) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)**(int **)((int)this + 0x38) + 8))();
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00c87df0 @ 0x00c87df0 (SporeApp(V2).c:1374402) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00c87df0_ghidra(void *this, uint param_1, int *param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  void *this_00;
  void *this_01;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int unaff_retaddr;
  
  if ((uint)(*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2) <= param_1) {
    return param_1 & 0xffffff00;
  }
  piVar4 = (int *)(param_1 * 4);
  iVar1 = *(int *)((int)piVar4 + *(int *)((int)this + 0x34));
  if ((*(int *)(iVar1 + 0x14) == 2) && (param_3 != -1)) {
    if (iVar1 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(**(code **)(*(int *)(iVar1 + 0xc) + 0xc))((void *)(iVar1 + 0xc), 0x707459f0);
    }
    if (*param_2 == 0) {
      this_01 = (void *)0x0;
    }
    else {
      this_01 = (void *)(**(code **)(*(int *)(*param_2 + 0xc) + 0xc))((void *)(*param_2 + 0xc), 0x707459f0);
    }
    uVar3 = FUN_0104cbc0((int)this_00);
    if ((char)uVar3 != '\0') {
      piVar4 = (int *)FUN_00a02d30((int)this_00);
      if (param_3 <= (int)piVar4) {
        piVar4 = (int *)FUN_0104cc00(this_00,param_3);
      }
      if (this_01 != (void *)0x0) {
        piVar4 = (int *)FUN_0104cbd0(this_01,param_3);
      }
      goto LAB_00c87e90;
    }
  }
  piVar5 = *(int **)((int)piVar4 + *(int *)((int)this + 0x34));
  if ((((char)piVar5[7] == '\0') && (param_3 != -1)) && (uVar3 = piVar5[4], uVar3 != param_3)) {
    if (param_3 < (int)uVar3) {
      iVar1 = *piVar5;
      piVar5 = FUN_00c463d0(param_2);
      (**(code **)(iVar1 + 0x24))(piVar5);
      *(int *)(*piVar4 + 0x10) = param_3;
      iVar1 = *(int *)(unaff_retaddr + *(int *)((int)this + 0x34));
      piVar4 = (int *)(iVar1 + 0x10);
      *piVar4 = *piVar4 - param_3;
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
    return uVar3 & 0xffffff00;
  }
  piVar2 = (int *)*param_2;
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *param_2 = (int)piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar5 = *(int **)(*param_2 + 0x2c);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(*param_2 + 0x2c) = 0;
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  piVar4 = (int *)(*(int *)((int)this + 0x34) + (int)piVar4);
  if (piVar4 + 1 < *(int **)((int)this + 0x38)) {
    piVar4 = FUN_0062ffd0(piVar4 + 1,*(int **)((int)this + 0x38),piVar4);
  }
  *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + -4;
  if ((int *)**(int **)((int)this + 0x38) != (int *)0x0) {
    uVar6 = (**(code **)(*(int *)**(int **)((int)this + 0x38) + 8))();
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
LAB_00c87e90: ;
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// FUN_00c88060 @ 0x00c88060 (SporeApp(V2).c:1374489) [code_label, vcall_this]
undefined4 FUN_00c88060(void *this, int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  void *this_00;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  
  piVar1 = param_1;
  piVar6 = *(int **)((int)this + 0x38);
  piVar2 = *(int **)((int)this + 0x34);
  if (piVar2 != piVar6) {
    do {
      if ((int *)*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar6);
    if (piVar2 != piVar6) {
      return (uint)piVar2 & 0xffffff00;
    }
  }
  param_1 = (int *)0x0;
  iVar7 = (int)piVar6 - *(int *)((int)this + 0x34) >> 2;
  if (0 < iVar7) {
    do {
      piVar6 = *(int **)(*(int *)((int)this + 0x34) + (int)param_1 * 4);
      piVar2 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      piVar3 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
      if ((((*piVar3 == *piVar2) && (piVar3[1] == piVar2[1])) &&
          (uVar4 = piVar3[2], uVar4 == piVar2[2])) && (piVar6[5] == piVar1[5])) {
        if (piVar6[5] == 2) {
          this_00 = (void *)(**(code **)(piVar6[3] + 0xc))((void *)(piVar6 + 3), 0x707459f0);
          iVar7 = (**(code **)(piVar1[3] + 0xc))((void *)(piVar1 + 3), 0x707459f0);
          uVar4 = FUN_0104cbc0((int)this_00);
          if ((char)uVar4 != '\0') {
            if ((char)param_3 != '\0') {
              iVar7 = FUN_00a02d30(iVar7);
              uVar4 = FUN_0104cbd0(this_00,iVar7);
            }
            goto LAB_00c881b2;
          }
        }
        if ((char)piVar6[7] != '\0') return uVar4 & 0xffffff00;
        uVar4 = *(uint *)((int)this + 0x48);
        if ((uVar4 != 0xffffffff) && ((int)uVar4 <= piVar6[4])) return uVar4 & 0xffffff00;
        if ((char)param_3 != '\0') {
          piVar6[4] = piVar6[4] + piVar1[4];
          uVar4 = *(uint *)((int)this + 0x48);
          if ((uVar4 != 0xffffffff) && ((int)uVar4 < piVar6[4])) {
            iVar7 = uVar4 - piVar6[4];
            piVar1[4] = piVar1[4] + iVar7;
            piVar6[4] = *(int *)((int)this + 0x48);
            return CONCAT31((int3)((uint)iVar7 >> 8),1);
          }
        }
        goto LAB_00c881b2;
      }
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < iVar7);
  }
  uVar4 = piVar1[5];
  if ((((uVar4 == 0) || (uVar4 == 1)) || (uVar4 == 6)) || ((uVar4 == 4 || (uVar4 == 5)))) {
    if (param_2 == (int *)0x0) {
      uVar4 = (**(code **)(*(int *)this + 0x90))((void *)(this), &param_2);
      piVar6 = param_2;
      if ((char)uVar4 == '\0') return uVar4 & 0xffffff00;
      piVar2 = (int *)piVar1[0xb];
      if (param_2 != piVar2) {
        if (param_2 != (int *)0x0) {
          uVar4 = (**(code **)(*param_2 + 4))((void *)(param_2));
        }
        piVar1[0xb] = (int)piVar6;
        if (piVar2 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
    }
    else {
      uVar4 = (**(code **)(*(int *)this + 0x98))((void *)(this), param_2);
      piVar6 = param_2;
      if ((char)uVar4 == '\0') {
        return uVar4 & 0xffffff00;
      }
      piVar2 = (int *)piVar1[0xb];
      if (param_2 != piVar2) {
        if (param_2 != (int *)0x0) {
          uVar4 = (**(code **)(*param_2 + 4))((void *)(param_2));
        }
        piVar1[0xb] = (int)piVar6;
        if (piVar2 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
    }
  }
  if ((char)param_3 != '\0') {
    param_3 = piVar1;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    piVar6 = *(int **)((int)this + 0x38);
    if (piVar6 < *(int **)((int)this + 0x3c)) {
      *(int **)((int)this + 0x38) = piVar6 + 1;
      piVar2 = piVar1;
      if (piVar6 != (int *)0x0) {
        *piVar6 = (int)piVar1;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    else {
      FUN_00f14270((void *)((int)this + 0x34),piVar6,(int *)&param_3);
      piVar2 = param_3;
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    iVar7 = *(int *)((int)this + 0x48);
    if ((iVar7 != -1) && (iVar7 < piVar1[4])) {
      piVar1[4] = iVar7;
    }
    if (piVar1[5] == 0) {
      uVar8 = 3;
      piVar6 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      piVar6 = FUN_00ba57f0(piVar6,uVar8);
      return CONCAT31((int3)((uint)piVar6 >> 8),1);
    }
    uVar4 = piVar1[5] - 1;
    if (uVar4 == 0) {
      iVar7 = 3;
      puVar5 = (uint *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      piVar6 = FUN_00ba5650(puVar5,iVar7);
      return CONCAT31((int3)((uint)piVar6 >> 8),1);
    }
  }
LAB_00c881b2: ;
  return CONCAT31((int3)(uVar4 >> 8),1);
}

// FUN_00c88310 @ 0x00c88310 (SporeApp(V2).c:1374632) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c88310_ghidra(void *this, int *param_1)
{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *local_4;
  
  if (0 < (int)param_1) {
    local_4 = param_1;
    do {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x7c,"Simulator/cSpaceInventoryItem",0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00c87660(puVar3);
      }
      pcVar1 = *(code **)(*piVar4 + 0x14);
      piVar4[5] = 3;
      (*pcVar1)(&DAT_01694cc4);
      piVar4[4] = 1;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      piVar2 = *(int **)((int)this + 0x38);
      if (piVar2 < *(int **)((int)this + 0x3c)) {
        *(int **)((int)this + 0x38) = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)piVar4;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      else {
        FUN_00f14270((void *)((int)this + 0x34),piVar2,(int *)&param_1);
        piVar4 = param_1;
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      local_4 = (int *)((int)local_4 + -1);
    } while (local_4 != (int *)0x0);
  }
  return;
}

// FUN_00c883d0 @ 0x00c883d0 (SporeApp(V2).c:1374679) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c883d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  char cVar1;
  int *piVar2;
  uint uVar3;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_005c2170((void *)((int)this + 0x34),*(int **)((int)this + 0x34),*(int **)((int)this + 0x38));
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&uStack_a18,1,0);
  cVar1 = FUN_00b18600(this,param_1);
  uVar3 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1579ed8)),0x1a80d26);
  if (cVar1 != '\0') {
    uVar3 = FUN_00693e10(auStack_a14,param_1);
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c884a0 @ 0x00c884a0 (SporeApp(V2).c:1374705) [vcall_this_var]
void FUN_00c884a0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  code *pcVar1;
  
  if (param_1 != *(float *)((int)this + 100)) {
    pcVar1 = *(code **)(*(int *)this + 100);
    *(float *)((int)this + 100) = param_1;
    *(float *)((int)this + 0x7c) = param_1;
    (*pcVar1)((void *)(this), (int)this + 0x20,param_1);
    *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) | 1;
    *(undefined1 *)((int)this + 0x74) = 1;
  }
  return;
}

// FUN_00c884f0 @ 0x00c884f0 (SporeApp(V2).c:1374723)
uint FUN_00c884f0(void *this, undefined *param_1)
{
  if (param_1 != (undefined *)((int)&UNK_01186573 + 4)) {
    this = (void *)((uint)this & (param_1 != (undefined *)0x7bbc4ff) - 1);
  }
  return (uint)this;
}

// FUN_00c88510 @ 0x00c88510 (SporeApp(V2).c:1374734) [vcall_this]
void FUN_00c88510(int *param_1)
{
  if ((*(char *)((int)param_1 + 0xa7) == '\0') && (*(char *)((int)param_1 + 0xa6) == '\0')) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00c8852a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x84))((void *)(param_1));
  return;
}

// FUN_00c88530 @ 0x00c88530 (SporeApp(V2).c:1374748)
void FUN_00c88530(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x7c) = param_1;
  *(undefined4 *)((int)this + 0x88) = 0;
  return;
}

// FUN_00c88550 @ 0x00c88550 (SporeApp(V2).c:1374758)
void FUN_00c88550(int param_1)
{
  if (*(float *)(param_1 + 100) != *(float *)(param_1 + 0x7c)) {
    *(float *)(param_1 + 100) = *(float *)(param_1 + 0x7c);
  }
  return;
}

// FUN_00c88570 @ 0x00c88570 (SporeApp(V2).c:1374769) [vcall_this]
int FUN_00c88570(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 4))((void *)(*(int *)(param_1 + 0x38)));
    }
    param_1 = param_1 + 0x3c;
    param_3 = param_3 + 0x3c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c885b0 @ 0x00c885b0 (SporeApp(V2).c:1374787) [vcall_this]
int * FUN_00c885b0(int *param_1, uint *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,param_2,3,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,param_2 + 3,3,0);
  return param_1;
}

// FUN_00c88610 @ 0x00c88610 (SporeApp(V2).c:1374803) [vcall_this]
int * FUN_00c88610(int *param_1, uint *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2,3,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 3,3,0);
  return param_1;
}

// FUN_00c88670 @ 0x00c88670 (SporeApp(V2).c:1374819)
void FUN_00c88670(void *this, float *param_1)
{
  bool bVar1;
  
  if (((*(float *)((int)this + 4) == *param_1) && (*(float *)((int)this + 8) == param_1[1])) &&
     (*(float *)((int)this + 0xc) == param_1[2])) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  *(float *)((int)this + 4) = *param_1;
  *(float *)((int)this + 8) = param_1[1];
  *(float *)((int)this + 0xc) = param_1[2];
  if (bVar1) {
    *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) | 1;
    *(undefined1 *)((int)this + 0x74) = 1;
  }
  return;
}

// FUN_00c886d0 @ 0x00c886d0 (SporeApp(V2).c:1374843)
void FUN_00c886d0(void *this, float *param_1)
{
  bool bVar1;
  
  if ((((*(float *)((int)this + 0x10) == *param_1) && (*(float *)((int)this + 0x14) == param_1[1]))
      && (*(float *)((int)this + 0x18) == param_1[2])) &&
     (*(float *)((int)this + 0x1c) == param_1[3])) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  *(float *)((int)this + 0x10) = *param_1;
  *(float *)((int)this + 0x14) = param_1[1];
  *(float *)((int)this + 0x18) = param_1[2];
  *(float *)((int)this + 0x1c) = param_1[3];
  if (bVar1) {
    *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) | 1;
    *(undefined1 *)((int)this + 0x74) = 1;
  }
  return;
}

// FUN_00c88740 @ 0x00c88740 (SporeApp(V2).c:1374869) [ci_lift, vcall_this]
void FUN_00c88740_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  void *this_00;
  
  (**(code **)(*(int *)this + 0x38))((void *)(this), param_1);
  (**(code **)(*(int *)this + 0x3c))((void *)(this), param_1);
  piVar1 = (int *)(**(code **)(*(int *)this + 0xb8))((void *)(this), 0x17f243b,0);
  this_00 = (void *)FUN_00b3d310();
  FUN_00b48770(this_00,piVar1);
  return;
}

// FUN_00c88790 @ 0x00c88790 (SporeApp(V2).c:1374885) [vcall_this]
void FUN_00c88790(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  *(char *)((int)this + 0x6d) = param_1;
  if ((*(int **)((int)this + 0xa0) != (int *)0x0) && (param_1 != '\0')) {
    (**(code **)(**(int **)((int)this + 0xa0) + 0x164))((void *)(*(int *)((int)this + 0xa0)));
  }
  return;
}

// FUN_00c887c0 @ 0x00c887c0 (SporeApp(V2).c:1374897)
float10 FUN_00c887c0(int param_1)
{
  if (*(int *)(param_1 + 0x9c) != 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0x9c) + 0x88);
  }
  return (float10)*(float *)(param_1 + 0x68);
}

// FUN_00c88810 @ 0x00c88810 (SporeApp(V2).c:1374908) [vcall_this]
void FUN_00c88810(void *this, int *param_1)
{
  if (((*(int *)((int)this + 0x90) == *param_1) && (*(int *)((int)this + 0x94) == param_1[1])) &&
     (*(int *)((int)this + 0x98) == param_1[2])) {
    return;
  }
  *(int *)((int)this + 0x90) = *param_1;
  *(int *)((int)this + 0x94) = param_1[1];
  *(int *)((int)this + 0x98) = param_1[2];
                    // WARNING: Could not recover jumptable at 0x00c8885e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)this + 0x8c))((void *)(this));
  return;
}

// FUN_00c88870 @ 0x00c88870 (SporeApp(V2).c:1374926)
void FUN_00c88870(int *param_1)
{
  int iVar1;
  void *this;
  
  iVar1 = FUN_00b3d350();
  if ((iVar1 != 0) &&
     (0.001 < (float)param_1[1] * (float)param_1[1] + (float)param_1[2] * (float)param_1[2] +
              (float)param_1[3] * (float)param_1[3])) {
    this = (void *)FUN_00b3d310();
    FUN_00b3e810(this,param_1);
  }
  return;
}

// FUN_00c888c0 @ 0x00c888c0 (SporeApp(V2).c:1374944)
undefined4 FUN_00c888c0(int param_1)
{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0xc0) >> 8),
                  *(int *)(param_1 + 0xc0) != *(int *)(param_1 + 0xc4));
}

// FUN_00c888e0 @ 0x00c888e0 (SporeApp(V2).c:1374953)
int FUN_00c888e0(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc0);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0xc4)) {
      return 0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 0xf;
  }
  return piVar1[0xe];
}

// FUN_00c88910 @ 0x00c88910 (SporeApp(V2).c:1374971) [code_label]
undefined4 FUN_00c88910(void *this, int param_1)
{
  extern uint LAB_00c88931();
  int *piVar1;
  
  for (piVar1 = *(int **)((int)this + 0xc0); piVar1 != *(int **)((int)this + 0xc4);
      piVar1 = piVar1 + 0xf) {
    if (*piVar1 == param_1) goto LAB_00c88931;
  }
  piVar1 = (int *)0x0;
LAB_00c88931: ;
  return CONCAT31((int3)((uint)piVar1 >> 8),piVar1 != (int *)0x0);
}

// FUN_00c88940 @ 0x00c88940 (SporeApp(V2).c:1374987)
undefined4 FUN_00c88940(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc0);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0xc4)) {
      return 0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 0xf;
  }
  if ((char)piVar1[2] == '\0') {
    return 0;
  }
  return 1;
}

// FUN_00c88980 @ 0x00c88980 (SporeApp(V2).c:1375008)
void FUN_00c88980(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc0);
  if (piVar1 != *(int **)((int)this + 0xc4)) {
    while (*piVar1 != param_1) {
      piVar1 = piVar1 + 0xf;
      if (piVar1 == *(int **)((int)this + 0xc4)) {
        return;
      }
    }
    if ((char)piVar1[2] == '\0') {
      *(undefined1 *)(piVar1 + 2) = 1;
      *(undefined1 *)((int)piVar1 + 10) = 1;
    }
  }
  return;
}

// FUN_00c889c0 @ 0x00c889c0 (SporeApp(V2).c:1375031) [ci_lift, vcall_unknown_this]
void FUN_00c889c0_ghidra(void *this, int param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc0);
  if (piVar1 != *(int **)((int)this + 0xc4)) {
    while (*piVar1 != param_1) {
      piVar1 = piVar1 + 0xf;
      if (piVar1 == *(int **)((int)this + 0xc4)) {
        return;
      }
    }
    *(undefined1 *)(piVar1 + 2) = 0;
    if ((int *)piVar1[0xe] != (int *)0x0) {
      (**(code **)(*(int *)piVar1[0xe] + 0xc))(param_2);
    }
  }
  return;
}

// FUN_00c88a00 @ 0x00c88a00 (SporeApp(V2).c:1375054)
void FUN_00c88a00(void *this, int param_1, int param_2)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc0);
  if (piVar1 != *(int **)((int)this + 0xc4)) {
    while (*piVar1 != param_1) {
      piVar1 = piVar1 + 0xf;
      if (piVar1 == *(int **)((int)this + 0xc4)) {
        return;
      }
    }
    piVar1[3] = param_2;
  }
  return;
}

// FUN_00c88a30 @ 0x00c88a30 (SporeApp(V2).c:1375074) [ci_lift, vcall_unknown_this]
void FUN_00c88a30_ghidra(void *this, int param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc0);
  if (piVar1 != *(int **)((int)this + 0xc4)) {
    while (*piVar1 != param_1) {
      piVar1 = piVar1 + 0xf;
      if (piVar1 == *(int **)((int)this + 0xc4)) {
        return;
      }
    }
    *(undefined1 *)(piVar1 + 10) = 1;
    piVar1[0xb] = *param_2;
    piVar1[0xc] = param_2[1];
    piVar1[0xd] = param_2[2];
    if ((int *)piVar1[0xe] != (int *)0x0) {
      (**(code **)(*(int *)piVar1[0xe] + 0x44))(5,param_2,3);
    }
  }
  return;
}

// FUN_00c88a90 @ 0x00c88a90 (SporeApp(V2).c:1375100) [ci_lift, frame, reloc_const, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00c88a90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x1186577;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157a1f8)),0x1a80d26);
  return (undefined4)FUN_00692900(auStack_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c88b00 @ 0x00c88b00 (SporeApp(V2).c:1375118) [ci_lift, frame, reloc_const, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00c88b00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157a1f8)),0x1a80d26);
  return (undefined4)FUN_00693e10(auStack_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c88ba0 @ 0x00c88ba0 (SporeApp(V2).c:1375135) [vcall_this]
undefined4 * FUN_00c88ba0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined1 *)((int)this + 8) = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)((int)this + 9) = *(undefined1 *)((int)param_1 + 9);
  *(undefined1 *)((int)this + 10) = *(undefined1 *)((int)param_1 + 10);
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 10);
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  puVar1 = (undefined4 *)param_1[0xe];
  *(undefined4 **)((int)this + 0x38) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_00c88c30 @ 0x00c88c30 (SporeApp(V2).c:1375166) [vcall_this]
undefined4 * FUN_00c88c30(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined1 *)((int)this + 8) = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)((int)this + 9) = *(undefined1 *)((int)param_1 + 9);
  *(undefined1 *)((int)this + 10) = *(undefined1 *)((int)param_1 + 10);
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 10);
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  piVar1 = (int *)param_1[0xe];
  piVar2 = *(int **)((int)this + 0x38);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x38) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00c88cd0 @ 0x00c88cd0 (SporeApp(V2).c:1375204)
void * FUN_00c88cd0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00c88ba0(param_3,param_1);
    }
    param_1 = param_1 + 0xf;
    param_3 = (void *)((int)param_3 + 0x3c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c88d10 @ 0x00c88d10 (SporeApp(V2).c:1375222)
void * FUN_00c88d10(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00c88c30(param_3,param_1);
    param_1 = param_1 + 0xf;
    param_3 = (void *)((int)param_3 + 0x3c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c88d50 @ 0x00c88d50 (SporeApp(V2).c:1375238)
void * FUN_00c88d50(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0xf;
    param_3 = (void *)((int)param_3 + -0x3c);
    FUN_00c88c30(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00c88d90 @ 0x00c88d90 (SporeApp(V2).c:1375254) [frame, vcall_this]
float10 FUN_00c88d90(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  void *this;
  float *pfVar3;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = (**(code **)(*param_1 + 0xac))((void *)(param_1));
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 4) >> 0xf & 1) != 0)) {
    return (float10)*(float *)(iVar1 + 0x88);
  }
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  this = (void *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  FUN_007c3d30(this,&fStack_c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  return SQRT(((float10)pfVar3[2] - (float10)fStack_4) * ((float10)pfVar3[2] - (float10)fStack_4) +
              ((float10)pfVar3[1] - (float10)fStack_8) * ((float10)pfVar3[1] - (float10)fStack_8) +
              ((float10)*pfVar3 - (float10)fStack_c) * ((float10)*pfVar3 - (float10)fStack_c));
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00c88e30 @ 0x00c88e30 (SporeApp(V2).c:1375283) [frame, vcall_this]
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#undef _DAT_01695304
#undef _DAT_01695308
#undef _DAT_0169530c
#undef _DAT_01695310
#define DAT_01695248 (*(int *)GIMG(0x1695248))
#define DAT_0169524c (*(int *)GIMG(0x169524c))
#define DAT_01695250 (*(int *)GIMG(0x1695250))
#define _DAT_01695304 (*(undefined4 *)GIMG(0x1695304))
#define _DAT_01695308 (*(undefined4 *)GIMG(0x1695308))
#define _DAT_0169530c (*(undefined4 *)GIMG(0x169530c))
#define _DAT_01695310 (*(undefined4 *)GIMG(0x1695310))
undefined4 FUN_00c88e30(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  void *this;
  float *pfVar2;
  uint3 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar1 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_007c3d30(this,&fStack_18,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  pfVar2 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fVar4 = *pfVar2;
  fVar7 = pfVar2[1];
  fVar8 = pfVar2[2];
  if ((_DAT_01695310 & 1) == 0) {
    _DAT_01695310 = _DAT_01695310 | 1;
    _DAT_01695304 = DAT_01695248;
    _DAT_01695308 = DAT_0169524c;
    _DAT_0169530c = DAT_01695250;
  }
  fVar5 = SQRT(fVar4 * fVar4 + fVar7 * fVar7 + fVar8 * fVar8) - 10.0;
  fVar6 = SQRT(fStack_18 * fStack_18 + fStack_10 * fStack_10 + fStack_14 * fStack_14) - 10.0;
  if (fVar5 < fVar6) {
    fVar6 = fVar5;
  }
  fVar8 = fVar8 - fStack_10;
  fVar7 = fVar7 - fStack_14;
  fStack_10 = fStack_10 - _DAT_0169530c;
  fStack_14 = fStack_14 - _DAT_01695308;
  fVar4 = fVar4 - fStack_18;
  fStack_18 = fStack_18 - _DAT_01695304;
  fVar5 = fVar4 * fStack_18 + fVar8 * fStack_10 + fVar7 * fStack_14;
  fVar7 = fVar8 * fVar8 + fVar7 * fVar7 + fVar4 * fVar4;
  fVar4 = fVar5 * fVar5 -
          ((fStack_18 * fStack_18 + fStack_10 * fStack_10 + fStack_14 * fStack_14) - fVar6 * fVar6)
          * fVar7;
  uVar3 = (uint3)((uint)pfVar2 >> 8);
  if (((0.0 <= fVar4) && (fVar4 = SQRT(fVar4), 0.0 <= fVar4 - fVar5)) && (-fVar5 - fVar4 <= fVar7))
  {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#undef _DAT_01695304
#undef _DAT_01695308
#undef _DAT_0169530c
#undef _DAT_01695310
#define DAT_01695248 (*(float *)GIMG(0x1695248))
#define DAT_0169524c (*(float *)GIMG(0x169524c))
#define DAT_01695250 (*(float *)GIMG(0x1695250))

// FUN_00c89020 @ 0x00c89020 (SporeApp(V2).c:1375338) [frame, vcall_this]
#undef DAT_01695294
#undef DAT_01695298
#undef DAT_0169529c
#define DAT_01695294 (*(float *)GIMG(0x1695294))
#define DAT_01695298 (*(float *)GIMG(0x1695298))
#define DAT_0169529c (*(float *)GIMG(0x169529c))
// upstream: Simulator::cCommunity::func78h (vtable_names.txt)
void Simulator_cCommunity_func78h(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  uint *puVar2;
  undefined4 uVar3;
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x30))((void *)(this));
  puVar2 = (uint *)FUN_0059aed0(afStack_c,(float *)&DAT_01695294,pfVar1);
  uStack_18 = *puVar2;
  uStack_14 = puVar2[1];
  uStack_10 = puVar2[2];
  uVar3 = FUN_0059ab70(&uStack_18);
  if ((char)uVar3 != '\0') {
    *param_1 = uStack_18;
    param_1[1] = uStack_14;
    param_1[2] = uStack_10;
    return;
  }
  *param_1 = DAT_01695294;
  param_1[1] = DAT_01695298;
  param_1[2] = DAT_0169529c;
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef afStack_c
#undef DAT_01695294
#undef DAT_01695298
#undef DAT_0169529c
#define DAT_01695294 (*(undefined4 *)GIMG(0x1695294))
#define DAT_01695298 (*(uint *)GIMG(0x1695298))
#define DAT_0169529c (*(uint *)GIMG(0x169529c))

// FUN_00c890c0 @ 0x00c890c0 (SporeApp(V2).c:1375369) [frame, vcall_this]
#undef DAT_016952a0
#undef DAT_016952a4
#undef DAT_016952a8
#define DAT_016952a0 (*(float *)GIMG(0x16952a0))
#define DAT_016952a4 (*(float *)GIMG(0x16952a4))
#define DAT_016952a8 (*(undefined4 *)GIMG(0x16952a8))
void FUN_00c890c0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  uint *puVar2;
  undefined4 uVar3;
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x30))((void *)(this));
  puVar2 = (uint *)FUN_0059aed0(afStack_c,(float *)&DAT_016952a0,pfVar1);
  uStack_18 = *puVar2;
  uStack_14 = puVar2[1];
  uStack_10 = puVar2[2];
  uVar3 = FUN_0059ab70(&uStack_18);
  if ((char)uVar3 != '\0') {
    *param_1 = uStack_18;
    param_1[1] = uStack_14;
    param_1[2] = uStack_10;
    return;
  }
  *param_1 = DAT_016952a0;
  param_1[1] = DAT_016952a4;
  param_1[2] = DAT_016952a8;
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef afStack_c
#undef DAT_016952a0
#undef DAT_016952a4
#undef DAT_016952a8
#define DAT_016952a0 (*(undefined4 *)GIMG(0x16952a0))
#define DAT_016952a4 (*(uint *)GIMG(0x16952a4))
#define DAT_016952a8 (*(uint *)GIMG(0x16952a8))

// FUN_00c89160 @ 0x00c89160 (SporeApp(V2).c:1375400) [ci_lift, frame, regvars, vcall_this]
void FUN_00c89160_ghidra(void *this, undefined4 *param_1, double param_2_)
{
  GHIDRA_FRAME(0x30);
  float param_2 = (float)param_2_;
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 **ppuVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 *unaff_retaddr;
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  *(undefined4 *)((int)this + 0x2c) = param_1[3];
  *(undefined4 *)((int)this + 0x30) = param_1[4];
  *(undefined4 *)((int)this + 0x34) = param_1[5];
  *(undefined4 *)((int)this + 0x20) = *param_1;
  *(undefined4 *)((int)this + 0x24) = param_1[1];
  *(undefined4 *)((int)this + 0x28) = param_1[2];
  *(undefined4 *)((int)this + 0x44) = param_1[3];
  *(undefined4 *)((int)this + 0x48) = param_1[4];
  *(undefined4 *)((int)this + 0x4c) = param_1[5];
  *(undefined4 *)((int)this + 0x38) = *param_1;
  *(undefined4 *)((int)this + 0x3c) = param_1[1];
  *(undefined4 *)((int)this + 0x40) = param_1[2];
  *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) * param_2;
  *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x3c) * param_2;
  *(float *)((int)this + 0x40) = *(float *)((int)this + 0x40) * param_2;
  *(float *)((int)this + 0x44) = *(float *)((int)this + 0x44) * param_2;
  *(float *)((int)this + 0x48) = *(float *)((int)this + 0x48) * param_2;
  *(float *)((int)this + 0x4c) = *(float *)((int)this + 0x4c) * param_2;
  *(float *)((int)this + 100) = param_2;
  *(float *)((int)this + 0x7c) = param_2;
  local_1c = (*(float *)((int)this + 0x48) + *(float *)((int)this + 0x3c)) * 0.5;
  local_4 = (*(float *)((int)this + 0x4c) + *(float *)((int)this + 0x40)) * 0.5;
  local_20 = (*(float *)((int)this + 0x44) + *(float *)((int)this + 0x38)) * 0.5;
  local_10 = *(float *)((int)this + 0x4c) - local_4;
  local_28 = *(float *)((int)this + 0x44) - local_20;
  local_24 = *(float *)((int)this + 0x48) - local_1c;
  local_20 = *(float *)((int)this + 0x38) - local_20;
  local_1c = *(float *)((int)this + 0x3c) - local_1c;
  local_4 = *(float *)((int)this + 0x40) - local_4;
  local_24 = local_24 * local_24;
  local_28 = local_28 * local_28;
  local_1c = local_1c * local_1c;
  local_2c = (undefined4 *)ghidra_f2p(SQRT(local_10 * local_10 + local_28 + local_24));
  local_20 = local_20 * local_20;
  iVar1 = *(int *)((int)this + 0x9c);
  param_1 = (undefined4 *)ghidra_f2p(SQRT(local_4 * local_4 + local_20 + local_1c));
  if ((iVar1 == 0) || (*(int **)((int)this + 0xa0) == (int *)0x0)) {
    if ((*(byte *)((int)this + 0x50) & 0x40) != 0) {
      *(float *)((int)this + 0x5c) = *(float *)(iVar1 + 0x6c) * param_2;
      goto LAB_00c89336;
    }
    ppuVar4 = &param_1;
    if (ghidra_p2f((void *)(param_1)) <= ghidra_p2f((void *)(local_2c))) {
      ppuVar4 = &local_2c;
    }
    fVar6 = (float10)ghidra_p2f((void *)(*ppuVar4));
  }
  else {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 0xa0) + 0x5c))((void *)(*(int *)((int)this + 0xa0)), iVar1);
    fVar6 = fVar6 * (float10)param_2;
  }
  *(float *)((int)this + 0x5c) = (float)fVar6;
LAB_00c89336: ;
  ppuVar4 = &param_1;
  local_2c = (undefined4 *)ghidra_f2p(SQRT(local_28 + local_24));
  param_1 = (undefined4 *)ghidra_f2p(SQRT(local_20 + local_1c));
  if (ghidra_p2f((void *)(param_1)) <= SQRT(local_28 + local_24)) {
    ppuVar4 = &local_2c;
  }
  *(undefined4 **)((int)this + 0x60) = *ppuVar4;
  if ((*(int *)((int)this + 0x9c) != 0) &&
     (piVar2 = *(int **)(*(int *)((int)this + 0x9c) + 0x90), piVar2 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x579ef6c,&param_2);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_retaddr);
      *(undefined4 *)((int)this + 0x60) = *puVar5;
    }
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_4

// FUN_00c893f0 @ 0x00c893f0 (SporeApp(V2).c:1375491) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c893f0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0xffffffdc;
  float **ppfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float *unaff_retaddr;
  float fVar7;
#define pfStack_20 GHIDRA_FVAR(float *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  local_18 = *(float *)((int)this + 0x2c) - *(float *)((int)this + 0x20);
  local_14 = *(float *)((int)this + 0x30) - *(float *)((int)this + 0x24);
  local_10[0] = *(float *)((int)this + 0x34) - *(float *)((int)this + 0x28);
  local_10[1] = local_18;
  local_10[2] = local_14;
  local_10[3] = local_10[0];
  (**(code **)(*(int *)this + 0x40))((void *)(this), 0x3f800000);
  pfVar4 = param_1;
  pfStack_20 = (float *)0x3f800000;
  fVar7 = 1.0;
  if (*param_1 < fStack_1c) {
    param_1 = (float *)ghidra_f2p((*param_1 / fStack_1c));
    ppfVar1 = &param_1;
    if (1.0 <= ghidra_p2f((void *)(param_1))) {
      ppfVar1 = &pfStack_20;
    }
    pfStack_20 = *ppfVar1;
  }
  if (fStack_1c < *unaff_retaddr) {
    pfVar2 = (float *)register0x00000010;
    if (*unaff_retaddr / fStack_1c <= 1.0) {
      pfVar2 = (float *)&stack0xffffffdc;
    }
    fVar7 = *pfVar2;
  }
  if (pfVar4[1] < local_18) {
    param_1 = (float *)ghidra_f2p((pfVar4[1] / local_18));
    ppfVar1 = &param_1;
    if (ghidra_p2f((void *)(pfStack_20)) <= ghidra_p2f((void *)(param_1))) {
      ppfVar1 = &pfStack_20;
    }
    pfStack_20 = *ppfVar1;
  }
  if (local_18 < unaff_retaddr[1]) {
    pfVar2 = (float *)register0x00000010;
    if (unaff_retaddr[1] / local_18 <= fVar7) {
      pfVar2 = (float *)&stack0xffffffdc;
    }
    fVar7 = *pfVar2;
  }
  if (pfVar4[2] < local_14) {
    param_1 = (float *)ghidra_f2p((pfVar4[2] / local_14));
    ppfVar1 = &param_1;
    if (ghidra_p2f((void *)(pfStack_20)) <= ghidra_p2f((void *)(param_1))) {
      ppfVar1 = &pfStack_20;
    }
    pfStack_20 = *ppfVar1;
  }
  if (local_14 < unaff_retaddr[2]) {
    pfVar2 = (float *)register0x00000010;
    if (unaff_retaddr[2] / local_14 <= fVar7) {
      pfVar2 = (float *)&stack0xffffffdc;
    }
    fVar7 = *pfVar2;
  }
  if (ghidra_p2f((void *)(pfStack_20)) != 1.0) {
    (**(code **)(*(int *)this + 0x40))((void *)(this), pfStack_20);
    return;
  }
  if (fVar7 != 1.0) {
    iVar3 = 0;
    iVar5 = (int)local_10 - (int)pfVar4;
    do {
      fVar6 = *(float *)(iVar5 + (int)pfVar4) * fVar7;
      if (*pfVar4 <= fVar6 && fVar6 != *pfVar4) {
        fVar7 = 1.0;
        break;
      }
      iVar3 = iVar3 + 1;
      pfVar4 = pfVar4 + 1;
    } while (iVar3 < 3);
    (**(code **)(*(int *)this + 0x40))((void *)(this), fVar7);
  }
  return;
}
#undef pfStack_20
#undef fStack_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_00c895f0 @ 0x00c895f0 (SporeApp(V2).c:1375586) [vcall_this]
void FUN_00c895f0(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 0x3c) {
    if (*(int **)(uVar2 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 + 0x38) + 4))((void *)(*(int *)(uVar2 + 0x38)));
    }
  }
  uVar2 = *param_1;
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    FUN_00f47380(uVar2);
  }
  return;
}

// FUN_00c89630 @ 0x00c89630 (SporeApp(V2).c:1375607)
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(int *)GIMG(0x1695248))
#define DAT_0169524c (*(int *)GIMG(0x169524c))
#define DAT_01695250 (*(int *)GIMG(0x1695250))
void FUN_00c89630(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01473750;
  param_1[1] = DAT_01695248;
  param_1[2] = DAT_0169524c;
  param_1[3] = DAT_01695250;
  param_1[4] = DAT_0157a1c8;
  param_1[5] = DAT_0157a1cc;
  param_1[6] = DAT_0157a1d0;
  param_1[7] = DAT_0157a1d4;
  param_1[8] = 0xbf000000;
  param_1[9] = 0xbf000000;
  param_1[10] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xb] = 0x3f000000;
  param_1[0xc] = 0x3f000000;
  param_1[0xe] = 0xbf000000;
  param_1[0xf] = 0xbf000000;
  param_1[0x10] = 0;
  param_1[0x11] = 0x3f000000;
  param_1[0x12] = 0x3f000000;
  param_1[0x13] = 0x3f800000;
  param_1[0x20] = 0x41400000;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0x3f800000;
  param_1[0x18] = 0x3f800000;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 0;
  *(undefined1 *)((int)param_1 + 0x6e) = 0;
  *(undefined1 *)((int)param_1 + 0x72) = 0;
  *(undefined1 *)((int)param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0x3f800000;
  param_1[0x21] = 0x40a00000;
  param_1[0x22] = 0;
  param_1[0x23] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0x6f) = 1;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined1 *)((int)param_1 + 0x71) = 1;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  *(undefined1 *)((int)param_1 + 0x75) = 1;
  *(undefined1 *)((int)param_1 + 0x76) = 1;
  *(undefined1 *)((int)param_1 + 0x77) = 1;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 1;
  *(undefined1 *)((int)param_1 + 0xa6) = 1;
  *(undefined1 *)((int)param_1 + 0xa7) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 1;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2a] = param_1[0x2a] | 2;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  return;
}
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(float *)GIMG(0x1695248))
#define DAT_0169524c (*(float *)GIMG(0x169524c))
#define DAT_01695250 (*(float *)GIMG(0x1695250))

// FUN_00c897e0 @ 0x00c897e0 (SporeApp(V2).c:1375679) [frame, vcall_this]
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(int *)GIMG(0x1695248))
#define DAT_0169524c (*(int *)GIMG(0x169524c))
#define DAT_01695250 (*(int *)GIMG(0x1695250))
void FUN_00c897e0(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  ushort *puVar5;
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  puVar2 = &DAT_016952ac;
  puVar5 = param_1 + 10;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 2;
  }
  param_1[8] = 0;
  param_1[9] = 0x3f80;
  *(undefined4 *)(param_1 + 2) = DAT_01695248;
  *(undefined4 *)(param_1 + 4) = DAT_0169524c;
  uVar1 = DAT_01695250;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 6) = uVar1;
  puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  *(undefined4 *)(param_1 + 2) = *puVar2;
  *(undefined4 *)(param_1 + 4) = puVar2[1];
  uVar1 = puVar2[2];
  *param_1 = *param_1 | 4;
  param_1[1] = param_1[1] + 1;
  *(undefined4 *)(param_1 + 6) = uVar1;
  pfVar3 = (float *)(**(code **)(*(int *)this + 0x30))((void *)(this));
  FUN_0059c190(auStack_24,pfVar3);
  *param_1 = *param_1 | 2;
  param_1[1] = param_1[1] + 1;
  puVar2 = auStack_24;
  puVar5 = param_1 + 10;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 2;
  }
  return;
}
#undef auStack_24
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(float *)GIMG(0x1695248))
#define DAT_0169524c (*(float *)GIMG(0x169524c))
#define DAT_01695250 (*(float *)GIMG(0x1695250))

// FUN_00c89890 @ 0x00c89890 (SporeApp(V2).c:1375727) [vcall_this]
void FUN_00c89890(void *this, int param_1, int *param_2)
{
  int *piVar1;
  
  (**(code **)(*(int *)this + 0xa4))((void *)(this));
  FUN_00478db0((void *)((int)this + 0x9c),param_1);
  piVar1 = *(int **)((int)this + 0xa0);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0xa0) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c898f0 @ 0x00c898f0 (SporeApp(V2).c:1375749) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c898f0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x9c) != 0) {
    iVar3 = FUN_00b3d3c0();
    FUN_00b76ef0(iVar3);
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x9c) + 0x16c))
              (*(undefined4 **)(param_1 + 0x9c),0);
    piVar1 = *(int **)(*(int *)(param_1 + 0x9c) + 100);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(*(int *)(param_1 + 0x9c) + 100) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    puVar2 = *(undefined4 **)(param_1 + 0x9c);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      if ((int)puVar2[0x10] < 2) {
        (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
      }
      else {
        puVar2[0x10] = puVar2[0x10] + -1;
      }
    }
    piVar1 = *(int **)(param_1 + 0xa0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xa0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffff8f;
  }
  return;
}

// FUN_00c899a0 @ 0x00c899a0 (SporeApp(V2).c:1375788) [frame, vcall_this]
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#undef DAT_01695294
#undef DAT_01695298
#undef DAT_0169529c
#define DAT_01695248 (*(int *)GIMG(0x1695248))
#define DAT_0169524c (*(int *)GIMG(0x169524c))
#define DAT_01695250 (*(int *)GIMG(0x1695250))
#define DAT_01695294 (*(float *)GIMG(0x1695294))
#define DAT_01695298 (*(float *)GIMG(0x1695298))
#define DAT_0169529c (*(float *)GIMG(0x169529c))
uint FUN_00c899a0(void *this, int param_1_, float *param_2)
{
  GHIDRA_FRAME(0x80);
  char param_1 = (char)param_1_;
  bool bVar1;
  float *pfVar2;
  int *piVar3;
  void *this_00;
  uint uVar4;
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define auStack_48 GHIDRA_FARR(undefined4, [2], 0x48)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define auStack_38 GHIDRA_FARR(ushort, [2], 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_74 = -0.5;
  local_70 = -0.5;
  local_6c = 0.0;
  local_68 = 0.5;
  local_64 = 0.5;
  local_60 = 1.0;
  if (((*(uint *)((int)this + 0x50) & 0x10) == 0) || ((*(uint *)((int)this + 0x50) & 0x20) != 0)) {
    bVar1 = true;
    pfVar2 = (float *)(**(code **)(*(int *)this + 0x68))((void *)(this));
  }
  else {
    bVar1 = false;
    pfVar2 = &local_74;
  }
  local_58 = pfVar2[5] * 0.9;
  pfVar2 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  fStack_80 = *pfVar2;
  fStack_7c = pfVar2[1];
  fStack_78 = pfVar2[2];
  if (param_1 == '\0') {
    if (bVar1) {
      pfVar2 = (float *)(**(code **)(*(int *)this + 0x6c))((void *)(this), &local_74);
      fStack_80 = (*pfVar2 + pfVar2[3]) * 0.5;
      fStack_7c = (pfVar2[4] + pfVar2[1]) * 0.5;
      fStack_78 = (pfVar2[5] + pfVar2[2]) * 0.5;
    }
    else {
      uStack_34 = DAT_01695248;
      uStack_30 = DAT_0169524c;
      auStack_38[1] = 0;
      uStack_2c = DAT_01695250;
      auStack_38[0] = 0;
      uStack_28 = 0x3f800000;
      FUN_0041cb40(auStack_24,&DAT_016952ac);
      FUN_00c897e0(this,auStack_38);
      FUN_00409dd0(&local_74,auStack_38);
      fStack_80 = (local_68 + local_74) * 0.5;
      fStack_7c = (local_64 + local_70) * 0.5;
      fStack_78 = (local_60 + local_6c) * 0.5;
    }
  }
  else {
    fStack_5c = 1.0 / SQRT(fStack_80 * fStack_80 + fStack_7c * fStack_7c + fStack_78 * fStack_78);
    fStack_80 = fStack_5c * fStack_80 * local_58 + fStack_80;
    fStack_7c = fStack_7c * fStack_5c * local_58 + fStack_7c;
    fStack_78 = fStack_78 * fStack_5c * local_58 + fStack_78;
  }
  piVar3 = (int *)FUN_0067dd10();
  this_00 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  uVar4 = ProjectPoint(this_00,&fStack_54,&fStack_80);
  if (0.0 <= (*(float *)((int)this_00 + 0x68) * fStack_78 +
              *(float *)((int)this_00 + 0x58) * fStack_7c +
              *(float *)((int)this_00 + 0x48) * fStack_80 + *(float *)((int)this_00 + 0x78)) *
             DAT_0169529c +
             (*(float *)((int)this_00 + 100) * fStack_78 +
              *(float *)((int)this_00 + 0x54) * fStack_7c +
              *(float *)((int)this_00 + 0x44) * fStack_80 + *(float *)((int)this_00 + 0x74)) *
             DAT_01695298 +
             (*(float *)((int)this_00 + 0x60) * fStack_78 +
              *(float *)((int)this_00 + 0x50) * fStack_7c +
              fStack_80 * *(float *)((int)this_00 + 0x40) + *(float *)((int)this_00 + 0x70)) *
             DAT_01695294) {
    uVar4 = FUN_00c88e30(this);
    if ((char)uVar4 == '\0') {
      GetMainWindowArea(auStack_48);
      *param_2 = (fStack_54 + 1.0) * fStack_40 * 0.5;
      param_2[1] = (1.0 - fStack_50) * fStack_3c * 0.5;
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef fStack_5c
#undef local_58
#undef fStack_54
#undef fStack_50
#undef auStack_48
#undef fStack_40
#undef fStack_3c
#undef auStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#undef DAT_01695294
#undef DAT_01695298
#undef DAT_0169529c
#define DAT_01695248 (*(float *)GIMG(0x1695248))
#define DAT_0169524c (*(float *)GIMG(0x169524c))
#define DAT_01695250 (*(float *)GIMG(0x1695250))
#define DAT_01695294 (*(undefined4 *)GIMG(0x1695294))
#define DAT_01695298 (*(uint *)GIMG(0x1695298))
#define DAT_0169529c (*(uint *)GIMG(0x169529c))

// FUN_00c89d60 @ 0x00c89d60 (SporeApp(V2).c:1375894) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016952a0
#undef DAT_016952a4
#undef DAT_016952a8
#define DAT_016952a0 (*(float *)GIMG(0x16952a0))
#define DAT_016952a4 (*(float *)GIMG(0x16952a4))
#define DAT_016952a8 (*(undefined4 *)GIMG(0x16952a8))
undefined4 FUN_00c89d60_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x70);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define uStack_70 GHIDRA_FVAR(ushort, 0x70)
#define sStack_6e GHIDRA_FVAR(short, 0x6e)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define afStack_5c GHIDRA_FARR(float, [9], 0x5c)
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (*(int *)((int)this + 0xc0) != *(int *)((int)this + 0xc4)) {
    fVar5 = (float10)(**(code **)(*(int *)this + 0x78))((void *)(this));
    uStack_34 = DAT_016952f4;
    uStack_30 = DAT_016952f8;
    uStack_38 = 0;
    uStack_2c = DAT_016952fc;
    uStack_36 = 0;
    fStack_28 = 1.0;
    FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016952d0);
    fStack_6c = (float)DAT_016952f4;
    fStack_68 = (float)DAT_016952f8;
    sStack_6e = 0;
    fStack_64 = (float)DAT_016952fc;
    uStack_70 = 0;
    fStack_60 = 1.0;
    FUN_0041cb40(afStack_5c,(undefined4 *)&DAT_016952d0);
    pfVar2 = (float *)(param_1 + 0x14);
    pfVar3 = afStack_5c;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pfVar3 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      pfVar3 = pfVar3 + 1;
    }
    iVar1 = *(int *)((int)this + 0xc4);
    iVar4 = *(int *)((int)this + 0xc0);
    uStack_70 = uStack_70 | 2;
    sStack_6e = sStack_6e + 1;
    if (iVar4 != iVar1) {
      pfVar2 = (float *)(iVar4 + 0x24);
      do {
        if ((pfVar2[5] != 0.0) && (*(char *)(pfVar2 + -7) != '\0')) {
          fVar6 = pfVar2[-3] * (float)fVar5;
          fVar8 = DAT_016952a8 * fVar6 + *pfVar2;
          fVar7 = pfVar2[-2] + DAT_016952a0 * fVar6;
          fVar6 = pfVar2[-1] + DAT_016952a4 * fVar6;
          uStack_70 = uStack_70 | 4;
          fStack_6c = *(float *)(param_1 + 4) +
                      *(float *)(param_1 + 0x2c) * fVar8 + *(float *)(param_1 + 0x20) * fVar6 +
                      fVar7 * *(float *)(param_1 + 0x14);
          fStack_68 = *(float *)(param_1 + 8) +
                      *(float *)(param_1 + 0x30) * fVar8 + *(float *)(param_1 + 0x24) * fVar6 +
                      *(float *)(param_1 + 0x18) * fVar7;
          fStack_64 = *(float *)(param_1 + 0xc) +
                      *(float *)(param_1 + 0x34) * fVar8 + *(float *)(param_1 + 0x28) * fVar6 +
                      *(float *)(param_1 + 0x1c) * fVar7;
          fVar6 = pfVar2[-4];
          if (*(char *)(pfVar2 + -5) != '\0') {
            fVar6 = *(float *)((int)this + 0x60) * fVar6;
          }
          if (fVar6 == 1.0) {
            sStack_6e = sStack_6e + 1;
            (**(code **)(*(int *)ghidra_f2p(pfVar2[5]) + 0x20))(&uStack_38);
            sStack_6e = sStack_6e + 1;
            fStack_60 = fStack_28;
          }
          else {
            sStack_6e = sStack_6e + 2;
            fStack_60 = fVar6;
          }
          (**(code **)(*(int *)ghidra_f2p(pfVar2[5]) + 0x18))(&uStack_70);
        }
        iVar4 = iVar4 + 0x3c;
        pfVar2 = pfVar2 + 0xf;
      } while (iVar4 != iVar1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_70
#undef sStack_6e
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef afStack_5c
#undef uStack_38
#undef uStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef auStack_24
#undef DAT_016952a0
#undef DAT_016952a4
#undef DAT_016952a8
#define DAT_016952a0 (*(undefined4 *)GIMG(0x16952a0))
#define DAT_016952a4 (*(uint *)GIMG(0x16952a4))
#define DAT_016952a8 (*(uint *)GIMG(0x16952a8))

// FUN_00c8a020 @ 0x00c8a020 (SporeApp(V2).c:1375991) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_00c8a020_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc4;
  int *piVar1;
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  piVar1 = *(int **)((int)this + 0xc0);
  if (piVar1 != *(int **)((int)this + 0xc4)) {
    while (*piVar1 != param_1) {
      piVar1 = piVar1 + 0xf;
      if (piVar1 == *(int **)((int)this + 0xc4)) {
        return;
      }
    }
    piVar1[5] = param_2;
    if (piVar1[0xe] != 0) {
      local_34 = DAT_016952f4;
      local_36 = 0;
      local_30 = DAT_016952f8;
      local_38 = 0;
      local_2c = DAT_016952fc;
      local_28 = 0x3f800000;
      FUN_0041cb40(local_24,(undefined4 *)&DAT_016952d0);
      (**(code **)(*(int *)piVar1[0xe] + 0x20))(&local_38);
      (**(code **)(*(int *)piVar1[0xe] + 0x18))(&stack0xffffffc4);
    }
  }
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00c8a110 @ 0x00c8a110 (SporeApp(V2).c:1376029) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_00c8a110_ghidra(void *this, int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x38);
  undefined1 param_2 = (undefined1)param_2_;
  undefined4 stack0xffffffc4;
  int *piVar1;
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  piVar1 = *(int **)((int)this + 0xc0);
  if (piVar1 != *(int **)((int)this + 0xc4)) {
    while (*piVar1 != param_1) {
      piVar1 = piVar1 + 0xf;
      if (piVar1 == *(int **)((int)this + 0xc4)) {
        return;
      }
    }
    *(undefined1 *)(piVar1 + 4) = param_2;
    if (piVar1[0xe] != 0) {
      local_34 = DAT_016952f4;
      local_36 = 0;
      local_30 = DAT_016952f8;
      local_38 = 0;
      local_2c = DAT_016952fc;
      local_28 = 0x3f800000;
      FUN_0041cb40(local_24,(undefined4 *)&DAT_016952d0);
      (**(code **)(*(int *)piVar1[0xe] + 0x20))(&local_38);
      local_2c = param_1;
      (**(code **)(*(int *)piVar1[0xe] + 0x18))(&stack0xffffffc4);
    }
  }
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00c8a200 @ 0x00c8a200 (SporeApp(V2).c:1376068) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016952a0
#undef DAT_016952a4
#define DAT_016952a0 (*(float *)GIMG(0x16952a0))
#define DAT_016952a4 (*(float *)GIMG(0x16952a4))
void FUN_00c8a200_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
  float unaff_ESI;
  int *piVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define uStack_3c GHIDRA_FVAR(ushort, 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  piVar2 = *(int **)((int)this + 0xc0);
  if (piVar2 != *(int **)((int)this + 0xc4)) {
    while (*piVar2 != param_1) {
      piVar2 = piVar2 + 0xf;
      if (piVar2 == *(int **)((int)this + 0xc4)) {
        return;
      }
    }
    piVar2[6] = param_2;
    if (piVar2[0xe] != 0) {
      fVar3 = (float10)(**(code **)(*(int *)this + 0x78))((void *)(this));
      fVar4 = DAT_016952a0 * (float)(fVar3 * (float10)(float)piVar2[6]) + (float)piVar2[7];
      fVar5 = (float)piVar2[8] + DAT_016952a4 * (float)(fVar3 * (float10)(float)piVar2[6]);
      fStack_34 = (float)DAT_016952f4;
      fStack_30 = (float)DAT_016952f8;
      uStack_2c = DAT_016952fc;
      fStack_38 = 0.0;
      fStack_28 = 1.0;
      FUN_0041cb40(&fStack_24,(undefined4 *)&DAT_016952d0);
      (**(code **)(*(int *)piVar2[0xe] + 0x20))(&fStack_38);
      fVar6 = fStack_28 * unaff_ESI;
      pfVar1 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
      fStack_38 = fStack_1c * fVar4 + fStack_10 * fVar5 + fVar6 + *pfVar1;
      fStack_34 = pfVar1[1] + fStack_c * fVar5 + fStack_18 * fVar4 + fStack_24 * unaff_ESI;
      fStack_30 = pfVar1[2] + fStack_8 * fVar5 + fStack_14 * fVar4 + fStack_20 * unaff_ESI;
      uStack_3c = uStack_3c | 4;
      sStack_3a = sStack_3a + 1;
      (**(code **)(*(int *)piVar2[0xe] + 0x18))(&uStack_3c);
    }
  }
  return;
}
#undef uStack_3c
#undef sStack_3a
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef uStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef DAT_016952a0
#undef DAT_016952a4
#define DAT_016952a0 (*(undefined4 *)GIMG(0x16952a0))
#define DAT_016952a4 (*(uint *)GIMG(0x16952a4))

// FUN_00c8a420 @ 0x00c8a420 (SporeApp(V2).c:1376129) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c8a420_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_LAB_01473750;
  FUN_00c898f0((int)param_1);
  FUN_00c895f0(param_1 + 0x30);
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  puVar1 = (undefined4 *)param_1[0x27];
  if (puVar1 != (undefined4 *)0x0) {
    if (1 < (int)puVar1[0x10]) {
      puVar1[0x10] = puVar1[0x10] + -1;
      return;
    }
    (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
  }
  return;
}

// FUN_00c8a4a0 @ 0x00c8a4a0 (SporeApp(V2).c:1376153) [frame, vcall_this]
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(int *)GIMG(0x1695248))
#define DAT_0169524c (*(int *)GIMG(0x169524c))
#define DAT_01695250 (*(int *)GIMG(0x1695250))
undefined4 * FUN_00c8a4a0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
#define auStack_38 GHIDRA_FARR(ushort, [2], 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)this + 0x68))((void *)(this));
  *param_1 = *puVar1;
  auStack_38[1] = 0;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[4] = puVar1[4];
  param_1[5] = puVar1[5];
  uStack_34 = DAT_01695248;
  uStack_30 = DAT_0169524c;
  uStack_2c = DAT_01695250;
  auStack_38[0] = 0;
  uStack_28 = 0x3f800000;
  FUN_0041cb40(auStack_24,&DAT_016952ac);
  FUN_00c897e0(this,auStack_38);
  FUN_00409dd0(param_1,auStack_38);
  return param_1;
}
#undef auStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(float *)GIMG(0x1695248))
#define DAT_0169524c (*(float *)GIMG(0x169524c))
#define DAT_01695250 (*(float *)GIMG(0x1695250))

// FUN_00c8a550 @ 0x00c8a550 (SporeApp(V2).c:1376185) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00c8a550_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c8a7e0();
  undefined4 stack0xffffffc4;
  float fVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  void *this_00;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *puVar9;
  float10 fVar10;
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(ushort, 0x28)
#define uStack_26 GHIDRA_FVAR(undefined2, 0x26)
#define auStack_24 GHIDRA_FARR(undefined1, [28], 0x24)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  if ((param_1 == (int *)0x0) || (cVar3 = (**(code **)(*(int *)this + 0x90))((void *)(this)), cVar3 == '\0'))
  goto LAB_00c8a849;
  iVar4 = *(int *)((int)this + 0x94);
  puStack_30 = (undefined4 *)0x0;
  if ((iVar4 == 0x24682294) || ((iVar4 == 0x2399be55 || (iVar4 == 0x476a98c7)))) {
    uStack_28 = 0;
    uStack_26 = 4;
    uStack_2c = 0x2ea8fb98;
    cVar3 = (**(code **)(*(int *)this + 0x58))((void *)(this));
    if (cVar3 != '\0') {
      uStack_26 = 2;
    }
    iVar4 = FUN_00b3d240();
    if (*(char *)(iVar4 + 0x10c) != '\0') {
      iVar4 = *(int *)((int)this + 0x94);
      this_00 = (void *)FUN_00b3d240();
      cVar3 = FUN_00b33e10(this_00,iVar4);
      if (cVar3 != '\0') {
        uStack_28 = uStack_28 | 0x100;
      }
    }
    piVar5 = (int *)FUN_00401010();
    (**(code **)(*piVar5 + 0x4c))((void *)(piVar5), (undefined4 *)((int)this + 0x90),&uStack_2c);
    uVar8 = 0;
    if (cStack_4 != '\0') {
      uVar8 = 0x20;
    }
    iVar4 = (**(code **)(*param_1 + 0xc))
                      ((void *)(param_1), *(undefined4 *)((int)this + 0x90),*(undefined4 *)((int)this + 0x98),uVar8);
    FUN_00478db0(&stack0xffffffc4,iVar4);
    if (unaff_ESI != (undefined4 *)0x0) {
      if ((cStack_8 != '\0') && (iVar4 = FUN_00b3d240(), *(char *)(iVar4 + 0x10d) != '\0')) {
        unaff_ESI[1] = unaff_ESI[1] | 0x2000;
      }
      goto LAB_00c8a6a4;
    }
LAB_00c8a7e0: ;
    iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xcf571b4e,0xd94352ed,0);
    FUN_00478db0(&puStack_30,iVar4);
    unaff_ESI = puStack_30;
    FUN_00478db0((void *)((int)this + 0x9c),(int)puStack_30);
    FUN_00b5f950((void *)((int)this + 0xa0),param_1);
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0xc))
                      ((void *)(param_1), *(undefined4 *)((int)this + 0x90),*(undefined4 *)((int)this + 0x98),0);
    FUN_00478db0(&stack0xffffffc4,iVar4);
LAB_00c8a6a4: ;
    if (unaff_ESI == (undefined4 *)0x0) goto LAB_00c8a7e0;
    (**(code **)(*(int *)this + 0xa4))((void *)(this));
    FUN_00b5f950((void *)((int)this + 0xa0),param_1);
    FUN_00478db0((void *)((int)this + 0x9c),(int)unaff_ESI);
    uVar2 = *(uint *)((int)this + 0x50);
    if ((uVar2 & 8) == 0) {
      if (((uint)unaff_ESI[1] >> 0xe & 1) != 0) {
        iVar4 = *(int *)this;
        fVar10 = (float10)(**(code **)(iVar4 + 0x34))();
        goto LAB_00c8a775;
      }
      *(uint *)((int)this + 0x50) = uVar2 | 0x10;
      if (((uint)unaff_ESI[1] >> 0x11 & 1) != 0) {
        *(uint *)((int)this + 0x50) = uVar2 | 0x50;
        fVar10 = (float10)(**(code **)(*(int *)this + 0x34))((void *)(this));
        fVar1 = (float)unaff_ESI[0x1b];
        *(float *)((int)this + 0x5c) = (float)(fVar10 * (float10)fVar1);
        *(float *)((int)this + 0x60) = (float)(fVar10 * (float10)fVar1);
      }
      if ((*(byte *)((int)unaff_ESI + 6) & 1) != 0) {
        iVar4 = *(int *)this;
        fVar10 = (float10)(**(code **)(iVar4 + 0x34))();
        (**(code **)(iVar4 + 100))(unaff_ESI + 0x1c,(float)fVar10);
        *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) & 0xffffffef | 0x20;
      }
    }
    else {
      (**(code **)(*param_1 + 0x58))((void *)(param_1), unaff_ESI);
      iVar4 = *(int *)this;
      fVar10 = (float10)(**(code **)(iVar4 + 0x34))();
LAB_00c8a775: ;
      (**(code **)(iVar4 + 100))(unaff_ESI + 0x1c,(float)fVar10);
    }
    puVar6 = (undefined4 *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
    unaff_ESI[3] = *puVar6;
    unaff_ESI[4] = puVar6[1];
    uVar8 = puVar6[2];
    *(ushort *)(unaff_ESI + 2) = *(ushort *)(unaff_ESI + 2) | 4;
    *(short *)((int)unaff_ESI + 10) = *(short *)((int)unaff_ESI + 10) + 1;
    unaff_ESI[5] = uVar8;
    pfVar7 = (float *)(**(code **)(*(int *)this + 0x30))((void *)(this));
    puVar6 = FUN_0059c190(auStack_24,pfVar7);
    puVar9 = unaff_ESI + 7;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    *(ushort *)(unaff_ESI + 2) = *(ushort *)(unaff_ESI + 2) | 2;
    *(short *)((int)unaff_ESI + 10) = *(short *)((int)unaff_ESI + 10) + 1;
    uVar8 = *(undefined4 *)((int)this + 100);
    *(short *)((int)unaff_ESI + 10) = *(short *)((int)unaff_ESI + 10) + 1;
    unaff_ESI[6] = uVar8;
  }
  if (unaff_ESI != (undefined4 *)0x0) {
    if ((int)unaff_ESI[0x10] < 2) {
      (**(code **)(*(int *)*unaff_ESI + 0x170))((void *)(*unaff_ESI), unaff_ESI,(uint)unaff_ESI[1] >> 0x1f);
    }
    else {
      unaff_ESI[0x10] = unaff_ESI[0x10] + -1;
    }
  }
LAB_00c8a849: ;
  uVar8 = (**(code **)(*(int *)this + 0x8c))((void *)(this), 0);
  return CONCAT31((int3)((uint)uVar8 >> 8),(char)((uint)unaff_EBX >> 0x18));
}
#undef puStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_26
#undef auStack_24
#undef cStack_8
#undef cStack_4

// FUN_00c8a870 @ 0x00c8a870 (SporeApp(V2).c:1376326)
undefined4 * FUN_00c8a870(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c8a420(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c8a890 @ 0x00c8a890 (SporeApp(V2).c:1376338) [vcall_this]
void * FUN_00c8a890(void *this, void *param_1, undefined4 *param_2)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  
  pvVar1 = FUN_00c88d10(param_2,*(undefined4 **)((int)this + 4),param_1);
  if (pvVar1 < *(void **)((int)this + 4)) {
    piVar2 = (int *)((int)pvVar1 + 0x38);
    iVar3 = (uint)((int)*(void **)((int)this + 4) + (-1 - (int)pvVar1)) / 0x3c + 1;
    do {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
      piVar2 = piVar2 + 0xf;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x77777777) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x3c;
  return param_1;
}

// FUN_00c8a910 @ 0x00c8a910 (SporeApp(V2).c:1376365)
void FUN_00c8a910(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xf;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00c88ba0(puVar1,puVar1 + -0xf);
    }
    FUN_00c88d50(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x3c),
                 *(void **)((int)this + 4));
    FUN_00c88c30(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x3c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x3c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00c8a9cc;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x3c,"Simulator",0);
LAB_00c8a9cc: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00c88cd0(puVar1,param_1,local_8);
  FUN_00c88570((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00c88ba0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00c88cd0(param_1,puVar1,(void *)((int)this_00 + 0x3c));
  FUN_00c88570((int)param_1,(int)puVar1,(int)this_00 + 0x3c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x3c);
  return;
}

// FUN_00c8aa60 @ 0x00c8aa60 (SporeApp(V2).c:1376423) [ci_lift, code_label, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00c8aa60_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00c8ad11();
  int *piVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  void *pvVar9;
  undefined4 *puVar10;
  float10 fVar11;
#define local_61 GHIDRA_FVAR(char, 0x61)
#define auStack_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (param_1[0x30] != param_1[0x31]) {
    fVar11 = FUN_00c88d90(param_1);
    pvVar9 = (void *)param_1[0x30];
    if (DAT_01695244 == '\0') {
      if (pvVar9 != (void *)param_1[0x31]) {
        puVar6 = (undefined4 *)((int)pvVar9 + 0x3c);
        do {
          if ((int *)puVar6[-1] == (int *)0x0) {
LAB_00c8ab4a: ;
            pvVar9 = (void *)((int)pvVar9 + 0x3c);
            puVar6 = puVar6 + 0xf;
          }
          else {
            cVar4 = (**(code **)(*(int *)puVar6[-1] + 0x10))();
            if ((*(char *)((int)puVar6 + -0x33) == '\0') && (*(char *)((int)puVar6 + -0x32) == '\0')
               ) {
              bVar3 = false;
            }
            else {
              bVar3 = true;
            }
            if ((cVar4 != '\0') || (bVar3)) {
              if ((float)puVar6[-0xc] <= (float)fVar11) {
                if (cVar4 != '\0') {
                  (**(code **)(*(int *)puVar6[-1] + 0xc))(0);
                }
              }
              else if (((*(char *)(puVar6 + -0xd) != '\0') && (cVar4 == '\0')) && (bVar3)) {
                (**(code **)(*(int *)puVar6[-1] + 8))(0);
                *(undefined1 *)((int)puVar6 + -0x32) = 0;
              }
              goto LAB_00c8ab4a;
            }
            if (puVar6 < (undefined4 *)param_1[0x31]) {
              FUN_00c88d10(puVar6,(undefined4 *)param_1[0x31],pvVar9);
            }
            param_1[0x31] = param_1[0x31] + -0x3c;
            if (*(int **)(param_1[0x31] + 0x38) != (int *)0x0) {
              (**(code **)(**(int **)(param_1[0x31] + 0x38) + 4))((void *)(*(int *)(param_1[0x31] + 0x38)));
            }
          }
          if (pvVar9 == (void *)param_1[0x31]) {
            return GHIDRA_UNKNOWN_RET;
          }
        } while( true );
      }
    }
    else if (pvVar9 != (void *)param_1[0x31]) {
      do {
        local_61 = '\0';
        if (*(char *)((int)pvVar9 + 8) == '\0') {
LAB_00c8ad11: ;
          pvVar9 = (void *)((int)pvVar9 + 0x3c);
        }
        else {
          if (*(float *)((int)pvVar9 + 0xc) <= (float)fVar11) {
            if (*(int **)((int)pvVar9 + 0x38) == (int *)0x0) {
              if (*(char *)((int)pvVar9 + 9) == '\0') {
                local_61 = '\0';
              }
            }
            else {
              local_61 = (**(code **)(**(int **)((int)pvVar9 + 0x38) + 0x10))((void *)(*(int *)((int)pvVar9 + 0x38)));
              (**(code **)(**(int **)((int)pvVar9 + 0x38) + 0xc))((void *)(*(int *)((int)pvVar9 + 0x38)), 0);
              piVar1 = *(int **)((int)pvVar9 + 0x38);
              if (piVar1 != (int *)0x0) {
                *(undefined4 *)((int)pvVar9 + 0x38) = 0;
                (**(code **)(*piVar1 + 4))((void *)(piVar1));
              }
            }
          }
          else {
            piVar1 = (int *)((int)pvVar9 + 0x38);
            if (*(int **)((int)pvVar9 + 0x38) == (int *)0x0) {
              piVar5 = (int *)FUN_0067ddd0();
              piVar2 = (int *)*piVar1;
              if (piVar2 != (int *)0x0) {
                *piVar1 = 0;
                (**(code **)(*piVar2 + 4))((void *)(piVar2));
              }
              cVar4 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), *(undefined4 *)((int)pvVar9 + 4),0,piVar1);
              if (cVar4 != '\0') {
                FUN_00434040(&uStack_38);
                puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
                uStack_34 = *puVar6;
                uStack_30 = puVar6[1];
                uStack_2c = puVar6[2];
                uStack_38 = uStack_38 | 4;
                sStack_36 = sStack_36 + 1;
                pfVar7 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
                FUN_0059c190(auStack_5c,pfVar7);
                puVar6 = auStack_5c;
                puVar10 = auStack_24;
                for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *puVar10 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar10 = puVar10 + 1;
                }
                uStack_38 = uStack_38 | 2;
                sStack_36 = sStack_36 + 1;
                (**(code **)(**(int **)((int)pvVar9 + 0x38) + 0x18))((void *)(*(int *)((int)pvVar9 + 0x38)), &uStack_38);
                if (*(char *)((int)pvVar9 + 0x28) != '\0') {
                  (**(code **)(**(int **)((int)pvVar9 + 0x38) + 0x44))((void *)(*(int *)((int)pvVar9 + 0x38)), 5,(int)pvVar9 + 0x2c,3);
                }
                (**(code **)(**(int **)((int)pvVar9 + 0x38) + 8))((void *)(*(int *)((int)pvVar9 + 0x38)), 0);
                local_61 = '\x01';
              }
            }
            else {
              local_61 = (**(code **)(**(int **)((int)pvVar9 + 0x38) + 0x10))((void *)(*(int *)((int)pvVar9 + 0x38)));
            }
          }
          if ((*(char *)((int)pvVar9 + 8) == '\0') || (local_61 != '\0')) goto LAB_00c8ad11;
          piVar1 = *(int **)((int)pvVar9 + 0x38);
          if (piVar1 != (int *)0x0) {
            *(undefined4 *)((int)pvVar9 + 0x38) = 0;
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          if ((undefined4 *)((int)pvVar9 + 0x3c) < (undefined4 *)param_1[0x31]) {
            FUN_00c88d10((undefined4 *)((int)pvVar9 + 0x3c),(undefined4 *)param_1[0x31],pvVar9);
          }
          param_1[0x31] = param_1[0x31] + -0x3c;
          if (*(int **)(param_1[0x31] + 0x38) != (int *)0x0) {
            (**(code **)(**(int **)(param_1[0x31] + 0x38) + 4))((void *)(*(int *)(param_1[0x31] + 0x38)));
          }
        }
      } while (pvVar9 != (void *)param_1[0x31]);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_61
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_24

// FUN_00c8ad30 @ 0x00c8ad30 (SporeApp(V2).c:1376580) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c8ad30_ghidra(void *this, int param_1, undefined4 param_2)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)((int)this + 0xc0);
  if (piVar4 != *(int **)((int)this + 0xc4)) {
    while (*piVar4 != param_1) {
      piVar4 = piVar4 + 0xf;
      if (piVar4 == *(int **)((int)this + 0xc4)) {
        return;
      }
    }
    if (((int *)piVar4[0xe] != (int *)0x0) &&
       ((cVar2 = (**(code **)(*(int *)piVar4[0xe] + 0x10))(), cVar2 != '\0' ||
        ((char)piVar4[2] != '\0')))) {
      (**(code **)(*(int *)piVar4[0xe] + 0xc))(param_2);
    }
    piVar1 = *(int **)((int)this + 0xc4);
    piVar3 = piVar4 + 0xf;
    if (piVar3 < piVar1) {
      iVar5 = (int)piVar4 - (int)piVar3;
      do {
        FUN_00c88c30((void *)(iVar5 + (int)piVar3),piVar3);
        piVar3 = piVar3 + 0xf;
      } while (piVar3 != piVar1);
    }
    *(int *)((int)this + 0xc4) = *(int *)((int)this + 0xc4) + -0x3c;
    piVar4 = *(int **)(*(int *)((int)this + 0xc4) + 0x38);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return;
}

// FUN_00c8add0 @ 0x00c8add0 (SporeApp(V2).c:1376622) [frame, vcall_this]
void FUN_00c8add0(void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
#define local_3c GHIDRA_FARR(undefined4, [14], 0x3c)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 0xf;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[0xe] = 0;
    }
  }
  else {
    local_4 = (int *)0x0;
    FUN_00c8a910(param_1,puVar1,local_3c);
    if (local_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00c8ae12. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*local_4 + 4))((void *)(local_4));
      return;
    }
  }
  return;
}
#undef local_3c
#undef local_4

// FUN_00c8ae20 @ 0x00c8ae20 (SporeApp(V2).c:1376651) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(int *)GIMG(0x1695248))
#define DAT_0169524c (*(int *)GIMG(0x169524c))
#define DAT_01695250 (*(int *)GIMG(0x1695250))
int * FUN_00c8ae20_ghidra(void *this, int param_1, undefined4 param_2, int param_3, uint param_4_)
{
  GHIDRA_FRAME(0x60);
  undefined1 param_4 = (undefined1)param_4_;
  extern uint LAB_00c8b01d();
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define auStack_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_60 = (int *)0x0;
  if (DAT_01695244 == '\0') {
    piVar3 = (int *)FUN_0067ddd0();
    piVar7 = local_60;
    if (local_60 != (int *)0x0) {
      local_60 = (int *)0x0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,param_2,&local_60);
    if (cVar2 == '\0') goto LAB_00c8b01d;
  }
  for (piVar7 = *(int **)((int)this + 0xc0); piVar7 != *(int **)((int)this + 0xc4);
      piVar7 = piVar7 + 0xf) {
    if (*piVar7 == param_3) {
      if ((int *)piVar7[0xe] != (int *)0x0) {
        (**(code **)(*(int *)piVar7[0xe] + 0xc))(1);
        piVar3 = (int *)piVar7[0xe];
        piVar7[0xe] = 0;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      goto LAB_00c8aed0;
    }
  }
  FUN_00c8add0((void *)((int)this + 0xc0));
  piVar7 = (int *)(*(int *)((int)this + 0xc4) + -0x3c);
LAB_00c8aed0: ;
  piVar1 = local_60;
  *piVar7 = param_3;
  piVar7[1] = param_1;
  piVar3 = (int *)piVar7[0xe];
  if (local_60 != piVar3) {
    if (local_60 != (int *)0x0) {
      (**(code **)*local_60)((void *)(local_60));
    }
    piVar7[0xe] = (int)piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar7[3] = 0x43800000;
  *(undefined1 *)(piVar7 + 2) = 0;
  *(undefined1 *)((int)piVar7 + 9) = param_4;
  *(undefined1 *)((int)piVar7 + 10) = 0;
  *(undefined1 *)(piVar7 + 4) = 0;
  piVar7[5] = 0x3f800000;
  piVar7[6] = 0;
  piVar7[7] = DAT_01695248;
  piVar7[8] = DAT_0169524c;
  piVar7[9] = DAT_01695250;
  *(undefined1 *)(piVar7 + 10) = 0;
  if (local_60 != (int *)0x0) {
    uStack_34 = DAT_016952f4;
    uStack_30 = DAT_016952f8;
    uStack_38 = 0;
    sStack_36 = 0;
    uStack_2c = DAT_016952fc;
    uStack_28 = 0x3f800000;
    FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016952d0);
    puVar4 = (undefined4 *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
    uStack_34 = *puVar4;
    uStack_30 = puVar4[1];
    uStack_2c = puVar4[2];
    uStack_38 = uStack_38 | 4;
    sStack_36 = sStack_36 + 1;
    pfVar5 = (float *)(**(code **)(*(int *)this + 0x30))((void *)(this));
    FUN_0059c190(auStack_5c,pfVar5);
    puVar4 = auStack_5c;
    puVar8 = auStack_24;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    uStack_38 = uStack_38 | 2;
    sStack_36 = sStack_36 + 1;
    (**(code **)(*local_60 + 0x18))((void *)(local_60), &uStack_38);
  }
LAB_00c8b01d: ;
  piVar7 = local_60;
  if (local_60 != (int *)0x0) {
    (**(code **)(*local_60 + 4))((void *)(local_60));
  }
  return piVar7;
}
#undef local_60
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(float *)GIMG(0x1695248))
#define DAT_0169524c (*(float *)GIMG(0x169524c))
#define DAT_01695250 (*(float *)GIMG(0x1695250))

// FUN_00c8b040 @ 0x00c8b040 (SporeApp(V2).c:1376762) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c8b040_ghidra(void *this, int param_1, undefined4 param_2, int param_3, uint param_4_)
{
  undefined1 param_4 = (undefined1)param_4_;
  return (undefined4)FUN_00c8ae20(this,param_1,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c8b060 @ 0x00c8b060 (SporeApp(V2).c:1376772) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c8b060_ghidra(void *this, int param_1, undefined4 param_2, int param_3)
{
  return (undefined4)FUN_00c8ae20(this,param_1,param_2,param_3,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c8b080 @ 0x00c8b080 (SporeApp(V2).c:1376781)
void FUN_00c8b080(void *this, int param_1)
{
  FUN_00c8ae20(this,param_1,0,param_1,1);
  return;
}

// FUN_00c8b0a0 @ 0x00c8b0a0 (SporeApp(V2).c:1376790) [vcall_this]
void FUN_00c8b0a0(void *this, undefined4 param_1)
{
  int *this_00;
  int iVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  
  iVar1 = *(int *)((int)this + 0xc4);
  this_00 = (int *)((int)this + 0xc0);
  for (iVar3 = *this_00; iVar3 != iVar1; iVar3 = iVar3 + 0x3c) {
    if ((*(int **)(iVar3 + 0x38) != (int *)0x0) &&
       ((cVar2 = (**(code **)(**(int **)(iVar3 + 0x38) + 0x10))((void *)(*(int *)(iVar3 + 0x38))), cVar2 != '\0' ||
        (*(char *)(iVar3 + 8) != '\0')))) {
      lVar4 = (**(code **)(**(int **)(iVar3 + 0x38) + 0x60))((void *)(*(int *)(iVar3 + 0x38)));
      if ((lVar4 == 0x2abf6155) ||
         (lVar4 = (**(code **)(**(int **)(iVar3 + 0x38) + 0x60))((void *)(*(int *)(iVar3 + 0x38))), lVar4 == 0x2241f9c6)) {
        param_1 = 1;
      }
      (**(code **)(**(int **)(iVar3 + 0x38) + 0xc))((void *)(*(int *)(iVar3 + 0x38)), param_1);
    }
  }
  FUN_00c8a890(this_00,(void *)*this_00,*(undefined4 **)((int)this + 0xc4));
  return;
}

// FUN_00c8b130 @ 0x00c8b130 (SporeApp(V2).c:1376819) [ci_lift, unknown_ret]
undefined4 FUN_00c8b130_ghidra(void *this, int param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  
  piVar1 = FUN_00c8ae20(this,param_1,param_2,param_3,1);
  if ((DAT_01695244 != '\0') || (piVar1 != (int *)0x0)) {
    piVar1 = *(int **)((int)this + 0xc0);
    if (piVar1 != *(int **)((int)this + 0xc4)) {
      while (*piVar1 != param_3) {
        piVar1 = piVar1 + 0xf;
        if (piVar1 == *(int **)((int)this + 0xc4)) {
          return GHIDRA_UNKNOWN_RET;
        }
      }
      if ((char)piVar1[2] == '\0') {
        *(undefined1 *)(piVar1 + 2) = 1;
        *(undefined1 *)((int)piVar1 + 10) = 1;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c8b1a0 @ 0x00c8b1a0 (SporeApp(V2).c:1376845)
void FUN_00c8b1a0(void *this, int param_1)
{
  Simulator_cSpatialObject_CreateAndStartEffect(this,param_1,0,param_1);
  return;
}

// FUN_00c8b1b0 @ 0x00c8b1b0 (SporeApp(V2).c:1376854)
void FUN_00c8b1b0(void *this, int param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  
  piVar1 = FUN_00c8ae20(this,param_1,param_2,param_3,0);
  if (piVar1 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 0xc0);
    if (piVar1 != *(int **)((int)this + 0xc4)) {
      while (*piVar1 != param_3) {
        piVar1 = piVar1 + 0xf;
        if (piVar1 == *(int **)((int)this + 0xc4)) {
          return;
        }
      }
      if ((char)piVar1[2] == '\0') {
        *(undefined1 *)(piVar1 + 2) = 1;
        *(undefined1 *)((int)piVar1 + 10) = 1;
      }
    }
  }
  return;
}

// FUN_00c8b210 @ 0x00c8b210 (SporeApp(V2).c:1376880)
void FUN_00c8b210(void *this, int param_1)
{
  FUN_00c8b1b0(this,param_1,0,param_1);
  return;
}

// FUN_00c8b220 @ 0x00c8b220 (SporeApp(V2).c:1376889) [ci_lift, vcall_this, vcall_unknown_this]
bool FUN_00c8b220_ghidra(void *this, int param_1, int param_2, int param_3_, int *param_4)
{
  char param_3 = (char)param_3_;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  piVar1 = *(int **)((int)this + 0xc4);
  bVar5 = false;
  iVar3 = 0;
  for (piVar4 = *(int **)((int)this + 0xc0); (piVar4 != piVar1 && (*piVar4 != param_2));
      piVar4 = piVar4 + 0xf) {
  }
  if (param_3 == '\0') {
    if (piVar4 != piVar1) {
      if (((int *)piVar4[0xe] != (int *)0x0) &&
         ((cVar2 = (**(code **)(*(int *)piVar4[0xe] + 0x10))(), cVar2 != '\0' ||
          ((char)piVar4[2] != '\0')))) {
        (**(code **)(*(int *)piVar4[0xe] + 0xc))(0);
      }
      if (piVar4 + 0xf < *(int **)((int)this + 0xc4)) {
        FUN_00c88d10(piVar4 + 0xf,*(int **)((int)this + 0xc4),piVar4);
      }
      *(int *)((int)this + 0xc4) = *(int *)((int)this + 0xc4) + -0x3c;
      piVar4 = *(int **)(*(int *)((int)this + 0xc4) + 0x38);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  else if (piVar4 == piVar1) {
    iVar3 = Simulator_cSpatialObject_CreateAndStartEffect(this,param_1,0,param_2);
    bVar5 = iVar3 != 0;
  }
  else {
    iVar3 = piVar4[0xe];
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar3;
  }
  return bVar5;
}

// FUN_00c8b2e0 @ 0x00c8b2e0 (SporeApp(V2).c:1376936) [vcall_this]
void FUN_00c8b2e0(void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = *(undefined4 **)((int)param_1 + 0x9c);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
  }
  puVar1 = *(undefined4 **)((int)param_1 + 0x9c);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)param_1 + 0x9c) = 0;
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  piVar2 = *(int **)((int)param_1 + 0xa0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0xa0) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00c8b0a0(param_1,1);
  return;
}

// FUN_00c8b360 @ 0x00c8b360 (SporeApp(V2).c:1376967) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c8b360_ghidra(int param_1)
{
  return (undefined4)FUN_005c65e0(*(int *)(param_1 + 0x48));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c8b370 @ 0x00c8b370 (SporeApp(V2).c:1376976) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c8b370_ghidra(int param_1)
{
  return (undefined4)FUN_00989360(*(int *)(param_1 + 0x48));
  return GHIDRA_UNKNOWN_RET;
}

// IsBinary @ 0x00c8b450 (SporeApp(V2).c:1376985)
undefined4 IsBinary(int param_1)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if (((param_1 != 0) && (6 < param_1)) && (param_1 < 0xd)) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}

// GetBinaryTypes @ 0x00c8b470 (SporeApp(V2).c:1376999)
void GetBinaryTypes(undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  switch(param_1) {
  case 7: ;
    *param_3 = 5;
    *param_2 = 5;
    return;
  case 8: ;
    *param_2 = 5;
    *param_3 = 4;
    return;
  case 9: ;
    *param_2 = 5;
    *param_3 = 6;
    return;
  case 10: ;
    *param_3 = 4;
    *param_2 = 4;
    return;
  case 0xb: ;
    *param_2 = 4;
    *param_3 = 6;
    return;
  case 0xc: ;
    *param_3 = 6;
    *param_2 = 6;
  }
  return;
}

// CanHavePlanets @ 0x00c8b520 (SporeApp(V2).c:1377032)
undefined4 CanHavePlanets(int param_1)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((param_1 != 0) && ((param_1 < 1 || (3 < param_1)))) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}

// FUN_00c8b540 @ 0x00c8b540 (SporeApp(V2).c:1377046) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c8b540_ghidra(int param_1)
{
  return (undefined4)FUN_00bb9de0(*(int *)(param_1 + 0x48));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c8b550 @ 0x00c8b550 (SporeApp(V2).c:1377055) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c8b550_ghidra(int param_1)
{
  return (undefined4)png_get_error_ptr_240dc0(*(int *)(param_1 + 0x48));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c8b560 @ 0x00c8b560 (SporeApp(V2).c:1377064) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c8b560_ghidra(int param_1)
{
  return (undefined4)FUN_00bb9af0(*(void **)(param_1 + 0x48),2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c8b570 @ 0x00c8b570 (SporeApp(V2).c:1377073)
void FUN_00c8b570(void *this, int param_1)
{
  FUN_00bb9b90(*(void **)((int)this + 0x48),(undefined4 *)(param_1 + 0x504));
  return;
}

// FUN_00c8b590 @ 0x00c8b590 (SporeApp(V2).c:1377082) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c8b590_ghidra(void *this, undefined4 param_1)
{
  return (undefined4)FUN_00bb9ad0(*(void **)((int)this + 0x48),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c8b5a0 @ 0x00c8b5a0 (SporeApp(V2).c:1377091) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c8b5a0_ghidra(int param_1)
{
  return (undefined4)FUN_00bb9ae0(*(int *)(param_1 + 0x48));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c8b5b0 @ 0x00c8b5b0 (SporeApp(V2).c:1377100)
void FUN_00c8b5b0(int param_1)
{
  FUN_00b1fdb0(*(int *)(param_1 + 0x48));
  return;
}

// FUN_00c8b5c0 @ 0x00c8b5c0 (SporeApp(V2).c:1377109)
void FUN_00c8b5c0(void *this, undefined4 param_1)
{
  FUN_00bb9ad0(*(void **)((int)this + 0x48),5);
  FUN_00a16a90(*(void **)((int)this + 0x48),param_1);
  return;
}

// FUN_00c8b5e0 @ 0x00c8b5e0 (SporeApp(V2).c:1377119)
void FUN_00c8b5e0(void *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  piVar2 = FUN_00bba790((int)param_1);
  iVar5 = 0;
  iVar4 = piVar2[1] - *piVar2 >> 2;
  local_4 = 0;
  if (0 < iVar4) {
    do {
      iVar1 = *(int *)(*piVar2 + iVar5 * 4);
      iVar3 = FUN_00b8dab0(iVar1);
      if (local_4 < iVar3) {
        local_4 = FUN_00b8dab0(iVar1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  FUN_00bb9ad0(param_1,local_4);
  return;
}

// FUN_00c8b640 @ 0x00c8b640 (SporeApp(V2).c:1377149)
undefined4 * FUN_00c8b640(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *param_1 = &PTR_FUN_01473988;
  param_1[1] = &PTR_LAB_01473974;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x11) = 1;
  param_1[0x13] = 0xffffffff;
  return param_1;
}

// FUN_00c8b6d0 @ 0x00c8b6d0 (SporeApp(V2).c:1377167)
void FUN_00c8b6d0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  *(int *)((int)this + 0x48) = param_1;
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x70);
  puVar3 = (undefined4 *)((int)this + 0x38);
  puVar1 = (undefined4 *)((int)this + 0x34);
  uVar2 = png_get_error_ptr_240dc0(param_1);
  GetBinaryTypes(uVar2,puVar1,puVar3);
  return;
}

// FUN_00c8b700 @ 0x00c8b700 (SporeApp(V2).c:1377185) [vcall_this]
void FUN_00c8b700(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (param_1[0x10] == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Simulator/cSolarSystem",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00c84b50(puVar2);
    }
    piVar1 = (int *)param_1[0x10];
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      param_1[0x10] = (int)piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    FUN_00c86760((void *)param_1[0x10],param_1);
  }
  return;
}

// FUN_00c8b770 @ 0x00c8b770 (SporeApp(V2).c:1377217)
int FUN_00c8b770(int *param_1)
{
  if (param_1[0x10] == 0) {
    FUN_00c8b700(param_1);
  }
  return param_1[0x10];
}

// FUN_00c8b790 @ 0x00c8b790 (SporeApp(V2).c:1377228) [vcall_this]
void FUN_00c8b790(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    FUN_00c86e50(*(void **)(param_1 + 0x40));
    piVar1 = *(int **)(param_1 + 0x40);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
                    // WARNING: Could not recover jumptable at 0x00c8b7c8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c8b7d0 @ 0x00c8b7d0 (SporeApp(V2).c:1377254)
void FUN_00c8b7d0(int param_1)
{
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    FUN_00fd9450(*(void **)(param_1 + 0x40),param_1);
  }
  return;
}

// FUN_00c8b7e0 @ 0x00c8b7e0 (SporeApp(V2).c:1377265)
undefined4 FUN_00c8b7e0(int param_1)
{
  int iVar1;
  
  iVar1 = png_get_error_ptr_240dc0(*(int *)(param_1 + 0x48));
  if (iVar1 != 0) {
    return CONCAT31((int3)(iVar1 - 7U >> 8),iVar1 - 7U < 6);
  }
  return 0;
}

// FUN_00c8b800 @ 0x00c8b800 (SporeApp(V2).c:1377279)
undefined4 FUN_00c8b800(int param_1)
{
  int iVar1;
  
  iVar1 = png_get_error_ptr_240dc0(*(int *)(param_1 + 0x48));
  if (iVar1 != 0) {
    return CONCAT31((int3)(iVar1 - 1U >> 8),2 < iVar1 - 1U);
  }
  return 0;
}

// FUN_00c8b820 @ 0x00c8b820 (SporeApp(V2).c:1377293)
void FUN_00c8b820(int param_1, int param_2)
{
  void *this;
  void *this_00;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_18;
  int local_14;
  
  piVar1 = FUN_00bba790(param_1);
  iVar6 = piVar1[1] - *piVar1 >> 2;
  local_14 = 0;
  if (0 < iVar6) {
    do {
      this = *(void **)(*piVar1 + local_14 * 4);
      if (((*(int *)((int)this + 0x28) != 1) && (*(int *)((int)this + 0x28) != 0)) &&
         (uVar2 = FUN_00b8d970((int)this), (char)uVar2 == '\0')) {
        iVar3 = *(int *)((int)this + 0x160) - *(int *)((int)this + 0x15c) >> 2;
        local_18 = 0;
        if (0 < iVar3) {
          do {
            iVar4 = FUN_00b8dec0(this,local_18);
            iVar8 = 0;
            iVar7 = *(int *)(iVar4 + 0x40) - *(int *)(iVar4 + 0x3c) >> 2;
            if (0 < iVar7) {
              do {
                this_00 = *(void **)(*(int *)(iVar4 + 0x3c) + iVar8 * 4);
                iVar5 = FUN_00a1ad10((int)this_00);
                if (iVar5 == param_2) {
                  FUN_00ff03b0(this_00,0xffffffff);
                  FUN_00ff03c0(this_00,0);
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar7);
            }
            local_18 = local_18 + 1;
          } while (local_18 < iVar3);
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < iVar6);
  }
  return;
}

// FUN_00c8b920 @ 0x00c8b920 (SporeApp(V2).c:1377347) [ci_lift, regvars]
undefined4 FUN_00c8b920_ghidra(void *param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_EAX;
  int iVar5;
  int iVar6;
  float10 fVar7;
  int local_8;
  
  uVar2 = FUN_00b8dab0((int)param_1);
  if ((((uVar2 == 5) && (uVar2 = *(uint *)((int)param_1 + 0x28), uVar2 != 1)) && (uVar2 != 0)) &&
     (uVar2 = FUN_00b8d970((int)param_1), (char)uVar2 == '\0')) {
    uVar3 = *(int *)((int)param_1 + 0x160) - *(int *)((int)param_1 + 0x15c) >> 2;
    local_8 = 0;
    uVar2 = uVar3;
    if (0 < (int)uVar3) {
      do {
        uVar4 = FUN_00b8dec0(param_1,local_8);
        iVar6 = 0;
        iVar5 = *(int *)(uVar4 + 0x40) - *(int *)(uVar4 + 0x3c) >> 2;
        uVar2 = uVar4;
        if (0 < iVar5) {
          do {
            iVar1 = *(int *)(*(int *)(uVar4 + 0x3c) + iVar6 * 4);
            uVar2 = FUN_00a1ad10(iVar1);
            if ((uVar2 != param_2) ||
               (fVar7 = FUN_00b7e0a0(iVar1), uVar2 = extraout_EAX, fVar7 < (float10)100.0))
            return uVar2 & 0xffffff00;
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar5);
        }
        local_8 = local_8 + 1;
      } while (local_8 < (int)uVar3);
    }
    if (*(int *)((int)param_1 + 0x15c) != *(int *)((int)param_1 + 0x160)) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00c8ba00 @ 0x00c8ba00 (SporeApp(V2).c:1377395) [code_label, regvars]
undefined4 FUN_00c8ba00(void *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 extraout_var;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  uint local_c;
  int local_8;
  
  uVar2 = FUN_00b8dab0((int)param_1);
  if ((((uVar2 == 5) && (uVar2 = *(uint *)((int)param_1 + 0x28), uVar2 != 1)) && (uVar2 != 0)) &&
     (uVar2 = FUN_00b8d970((int)param_1), (char)uVar2 == '\0')) {
    uVar3 = *(int *)((int)param_1 + 0x160) - *(int *)((int)param_1 + 0x15c) >> 2;
    local_c = 0xffffffff;
    local_8 = 0;
    uVar2 = uVar3;
    if (0 < (int)uVar3) {
      do {
        uVar4 = FUN_00b8dec0(param_1,local_8);
        iVar6 = 0;
        iVar5 = *(int *)(uVar4 + 0x40) - *(int *)(uVar4 + 0x3c) >> 2;
        uVar2 = uVar4;
        if (0 < iVar5) {
          do {
            iVar1 = *(int *)(*(int *)(uVar4 + 0x3c) + iVar6 * 4);
            fVar7 = FUN_00b7e0a0(iVar1);
            fVar8 = (float10)100.0;
            uVar2 = (uint)CONCAT21(extraout_var,
                                   (fVar7 == fVar8) << 6 | (NAN(fVar7) || NAN(fVar8)) << 2 | 2U |
                                   fVar7 < fVar8) << 8;
            if (fVar7 != fVar8) return uVar2 & 0xffffff00;
            if (local_c == 0xffffffff) {
              local_c = FUN_00a1ad10(iVar1);
            }
            uVar2 = FUN_00a1ad10(iVar1);
            if (local_c != uVar2) return uVar2 & 0xffffff00;
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar5);
        }
        local_8 = local_8 + 1;
      } while (local_8 < (int)uVar3);
    }
    if (*(int *)((int)param_1 + 0x15c) != *(int *)((int)param_1 + 0x160)) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00c8bb00 @ 0x00c8bb00 (SporeApp(V2).c:1377453) [ci_lift, regvars]
uint FUN_00c8bb00_ghidra(int param_1)
{
  void *this;
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_EAX;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  int local_1c;
  int local_18;
  
  piVar2 = FUN_00bba790(param_1);
  iVar7 = piVar2[1] - *piVar2 >> 2;
  local_18 = 0;
  if (iVar7 < 1) {
    return (uint)piVar2 & 0xffffff00;
  }
  do {
    this = *(void **)(*piVar2 + local_18 * 4);
    uVar3 = *(uint *)((int)this + 0x28);
    if (((uVar3 != 1) && (uVar3 != 0)) && (uVar3 = FUN_00b8d970((int)this), (char)uVar3 == '\0')) {
      uVar4 = *(int *)((int)this + 0x160) - *(int *)((int)this + 0x15c) >> 2;
      local_1c = 0;
      uVar3 = uVar4;
      if (0 < (int)uVar4) {
        do {
          uVar5 = FUN_00b8dec0(this,local_1c);
          iVar9 = 0;
          iVar8 = *(int *)(uVar5 + 0x40) - *(int *)(uVar5 + 0x3c) >> 2;
          uVar3 = uVar5;
          if (0 < iVar8) {
            do {
              iVar1 = *(int *)(*(int *)(uVar5 + 0x3c) + iVar9 * 4);
              uVar6 = FUN_00a1ad10(iVar1);
              uVar3 = FUN_01021090();
              if ((uVar6 == uVar3) &&
                 (fVar10 = FUN_00b7e0a0(iVar1), uVar3 = extraout_EAX, (float10)0 < fVar10)) {
                return CONCAT31((int3)(extraout_EAX >> 8),1);
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar8);
          }
          local_1c = local_1c + 1;
        } while (local_1c < (int)uVar4);
      }
    }
    local_18 = local_18 + 1;
    if (iVar7 <= local_18) {
      return uVar3 & 0xffffff00;
    }
  } while( true );
}

// FUN_00c8bc10 @ 0x00c8bc10 (SporeApp(V2).c:1377515) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c8bc10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  int *unaff_EBX;
  int iVar9;
  undefined4 *unaff_ESI;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int **ppiVar17;
  float fVar18;
#define local_10 GHIDRA_FARR(int *, [3], 0x10)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = FUN_00bb9c30((int)param_1);
  if ((((char)uVar2 == '\0') && (iVar3 = FUN_00bb9ae0((int)param_1), iVar3 != 0)) && (iVar3 != 5)) {
    piVar4 = FUN_00bba790((int)param_1);
    iVar10 = 0;
    iVar9 = piVar4[1] - *piVar4 >> 2;
    if (0 < iVar9) {
      while ((iVar5 = FUN_00b8dab0(*(int *)(*piVar4 + iVar10 * 4)), iVar5 != iVar3 ||
             (*(int *)(*(int *)(*piVar4 + iVar10 * 4) + 0x28) < 3))) {
        iVar10 = iVar10 + 1;
        if (iVar9 <= iVar10) {
          return;
        }
      }
      piVar4 = *(int **)(*piVar4 + iVar10 * 4);
      if (piVar4 != (int *)0x0) {
        iVar3 = FUN_00b3d380();
        uVar14 = FUN_00b316c0(iVar3);
        uVar14 = __aulldiv((uint)uVar14,(uint)((ulonglong)uVar14 >> 0x20),60000,0);
        iVar3 = (int)uVar14;
        if (*(int *)((int)param_1 + 0xc) == 0) {
          *(int *)((int)param_1 + 0xc) = iVar3;
        }
        local_4 = iVar3 - *(int *)((int)param_1 + 0xc);
        if (0 < local_4) {
          *(int *)((int)param_1 + 0xc) = iVar3;
          local_10[0] = (int *)0x0;
          piVar6 = (int *)PropertyManager();
          piVar8 = local_10[0];
          if (local_10[0] != (int *)0x0) {
            local_10[0] = (int *)0x0;
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
          ppiVar17 = local_10;
          uVar16 = 0x2ae0c7e;
          uVar15 = 0x249e8357;
          (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
          fVar18 = 240.0;
          if (((unaff_EBX != (int *)0x0) &&
              (cVar1 = (**(code **)(*unaff_EBX + 0x24))
                                 ((void *)(unaff_EBX), 0x5ff5b59,&stack0xffffffec,uVar15,uVar16,ppiVar17), cVar1 != '\0')
              ) && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
            pfVar7 = (float *)FUN_0041ea70(unaff_ESI);
            fVar18 = *pfVar7;
            if (fVar18 <= 0.0) {
              fVar18 = 240.0;
            }
          }
          fVar11 = FUN_009360d0((int *)&DAT_01601760);
          fVar13 = (float10)1.4426950408889634 *
                   ((float10)(int)local_10[0] / (float10)fVar18) * (float10)-0.30103;
          fVar12 = ROUND(fVar13);
          fVar13 = (float10)f2xm1(fVar13 - fVar12);
          fVar12 = (float10)fscale((float10)1 + fVar13,fVar12);
          if (fVar11 < (float10)1 - fVar12) {
            FUN_00b8de60((int)piVar4);
            FUN_00b8df20((int)piVar4);
            iVar3 = FUN_00b8dab0((int)piVar4);
            if (iVar3 == 1) {
              FUN_00c706d0(piVar4,2);
              piVar8 = (int *)FUN_00b8e090((int)piVar4);
              if (*piVar8 == 0) {
                uVar15 = 0x876201aa;
                FUN_00b3d450();
                iVar3 = FUN_00ac10a0(uVar15);
                if (iVar3 != 0) {
                  FUN_00bb9b90(param_1,(undefined4 *)(iVar3 + 0x504));
                }
              }
              FUN_00b96f40(piVar4,2);
            }
            else if (iVar3 == 2) {
              fVar11 = FUN_009360d0((int *)&DAT_01601760);
              if (fVar11 <= (float10)0.5) {
                FUN_00c706d0(piVar4,1);
              }
              else {
                FUN_00c706d0(piVar4,4);
                FUN_00b96f40(piVar4,4);
              }
            }
            else if (iVar3 == 4) {
              FUN_00c706d0(piVar4,2);
              FUN_00b96f40(piVar4,2);
            }
          }
          if (unaff_EBX != (int *)0x0) {
            (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
          }
        }
      }
    }
  }
  return;
}
#undef local_10
#undef local_4

// FUN_00c8be70 @ 0x00c8be70 (SporeApp(V2).c:1377638) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c8be70_ghidra(undefined4 *param_1)
{
  int *piVar1;
  void *this;
  uint uVar2;
  
  uVar2 = param_1[0x12];
  *param_1 = &PTR_FUN_01473988;
  param_1[1] = &PTR_LAB_01473974;
  this = (void *)FUN_00b3d2a0();
  FUN_00ba92e0(this,uVar2);
  if ((void *)param_1[0x10] != (void *)0x0) {
    FUN_00c86e50((void *)param_1[0x10]);
    piVar1 = (int *)param_1[0x10];
    if (piVar1 != (int *)0x0) {
      param_1[0x10] = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    param_1[0xb] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 8))();
  }
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c8bee0 @ 0x00c8bee0 (SporeApp(V2).c:1377672) [ci_lift]
float10 FUN_00c8bee0_ghidra(double param_1_, int param_2, int *param_3)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
  float local_8;
  float local_4;
  
  piVar2 = param_3;
  piVar3 = *(int **)((int)param_1 + 8);
  piVar1 = (int *)((int)param_1 + 4);
  local_8 = 0.0;
  local_4 = -1.0;
  for (; piVar3 != piVar1; piVar3 = eastl_RBTreeIncrement(piVar3)) {
    if ((float)piVar3[5] <= local_4) {
      local_8 = (float)piVar3[5] + local_8;
    }
    else {
      if (*piVar2 != -1) {
        local_8 = local_8 + local_4;
      }
      *piVar2 = piVar3[4];
      local_4 = (float)piVar3[5];
    }
  }
  if (*piVar2 != -1) {
    param_1 = 0.0;
    param_3 = (int *)ghidra_f2p((local_4 - local_8));
    ppiVar4 = (int **)&param_1;
    if (0.0 <= local_4 - local_8) {
      ppiVar4 = &param_3;
    }
    return (float10)ghidra_p2f((void *)(*ppiVar4)) / (float10)param_2;
  }
  return (float10)local_4;
}

// FUN_00c8bfa0 @ 0x00c8bfa0 (SporeApp(V2).c:1377713) [vcall_this]
undefined4 FUN_00c8bfa0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x38cf949,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c8bfd0 @ 0x00c8bfd0 (SporeApp(V2).c:1377730)
undefined4 * FUN_00c8bfd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c8be70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c8bff0 @ 0x00c8bff0 (SporeApp(V2).c:1377742) [frame]
void FUN_00c8bff0(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 uVar1;
  void *pvVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
#define local_34 GHIDRA_FARR(int, [2], 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_24 GHIDRA_FARR(int, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  uVar1 = png_get_error_ptr_240dc0(param_1);
  switch(uVar1) {
  case 1: ;
    SP_cString_cString_df0910(local_14,0x2db6dad3,0x591bd91);
    psVar4 = (short *)SP_cString_c_str((int)local_14);
    FUN_005c3d90((void *)(param_1 + 0x60),psVar4);
    SP_cString_cString(local_14);
    return;
  case 2: ;
    piVar3 = local_24;
    iVar5 = -0x214d26bd;
    pvVar2 = (void *)FUN_004010a0();
    piVar3 = FUN_005ecf80(pvVar2,piVar3,iVar5);
    local_34[0] = local_24[0];
    local_2c = local_1c;
    if (piVar3 != (int *)(param_1 + 0x60)) {
      FUN_00423650((int *)(param_1 + 0x60),(void *)*piVar3,(undefined2 *)piVar3[1]);
      local_34[0] = local_24[0];
      local_2c = local_1c;
    }
    break;
  case 3: ;
  case 4: ;
  case 5: ;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
  case 10: ;
  case 0xb: ;
  case 0xc: ;
    piVar3 = local_34;
    iVar5 = 0x7cab064c;
    pvVar2 = (void *)FUN_004010a0();
    piVar3 = FUN_005ecf80(pvVar2,piVar3,iVar5);
    if (piVar3 != (int *)(param_1 + 0x60)) {
      FUN_00423650((int *)(param_1 + 0x60),(void *)*piVar3,(undefined2 *)piVar3[1]);
    }
    break;
  default: ;
    goto switchD_00c8c010_default;
  }
  if ((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) {
    FUN_00f47380(local_34[0]);
    return;
  }
switchD_00c8c010_default: ;
  return;
}
#undef local_34
#undef local_2c
#undef local_24
#undef local_1c
#undef local_14

// FUN_00c8c0f0 @ 0x00c8c0f0 (SporeApp(V2).c:1377808) [frame, vcall_this]
void FUN_00c8c0f0(void *param_1, double param_2_, int param_3)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define apiStack_14 GHIDRA_FARR(int *, [5], 0x14)
  
  iVar2 = FUN_00bd9bb0((int)param_1);
  iVar3 = FUN_00bd9b70((int)param_1);
  iVar3 = iVar3 + iVar2 + -1;
  if (0 < iVar3) {
    local_1c = (int *)ghidra_f2p((float)iVar3);
    iVar2 = iVar3 - (int)(ghidra_p2f((void *)(local_1c)) * param_2);
    if (iVar3 - iVar2 < param_3) {
      iVar2 = iVar3 - param_3;
    }
    iVar4 = FUN_00bd9b70((int)param_1);
    local_18 = (int *)ghidra_f2p(((float)(iVar4 * (iVar3 - iVar2)) / ghidra_p2f((void *)(local_1c))));
    fVar1 = ROUND(ghidra_p2f((void *)(local_18)));
    iVar4 = FUN_00bd9b70((int)param_1);
    iVar4 = iVar4 - (int)fVar1;
    iVar5 = FUN_00bd9bb0((int)param_1);
    local_18 = (int *)ghidra_f2p(((float)((iVar5 + -1) * (iVar3 - iVar2)) / ghidra_p2f((void *)(local_1c))));
    fVar1 = ROUND(ghidra_p2f((void *)(local_18)));
    iVar2 = FUN_00bd9bb0((int)param_1);
    iVar2 = (iVar2 - (int)fVar1) + -1;
    piVar6 = (int *)FUN_00bd9b40((int)param_1);
    if (piVar6 == (int *)0x0) {
      local_18 = (int *)0x0;
    }
    else {
      local_18 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xe9cb8ba);
    }
    for (; 0 < iVar4; iVar4 = iVar4 + -1) {
      FUN_00be2070(param_1,(int *)0x0,0);
    }
    piVar7 = (int *)FUN_00c8e810((int)param_1);
    FUN_00b93c60(apiStack_14,piVar7[1] - *piVar7 >> 2);
    piVar6 = apiStack_14[0];
    FUN_00829110((int *)&local_1c,(int *)*piVar7,(int *)piVar7[1],(int)apiStack_14[0]);
    iVar3 = (int)local_1c - (int)piVar6 >> 2;
    while ((iVar3 = iVar3 + -1, -1 < iVar3 && (0 < iVar2))) {
      piVar7 = (int *)piVar6[iVar3];
      piVar6 = apiStack_14[0];
      if ((piVar7 != local_18) &&
         (iVar4 = FUN_008e7f80((int)(piVar7 + 0x48)), piVar6 = apiStack_14[0], iVar4 == 0)) {
        FUN_00be33e0(param_1,piVar7);
        iVar2 = iVar2 + -1;
        piVar6 = apiStack_14[0];
      }
    }
    piVar7 = piVar6;
    if (piVar6 < local_1c) {
      do {
        if ((int *)*piVar7 != (int *)0x0) {
          (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 < local_1c);
    }
    if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
      FUN_00f47380((int)piVar6);
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef apiStack_14

// FUN_00c8c2a0 @ 0x00c8c2a0 (SporeApp(V2).c:1377884)
void FUN_00c8c2a0(void *param_1)
{
  void *this;
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_8;
  
  FUN_00bb9ad0(param_1,1);
  FUN_00a16a90(param_1,0xffffffff);
  FUN_00bb9b00(param_1,4,'\0');
  piVar5 = FUN_00bba790((int)param_1);
  iVar7 = piVar5[1] - *piVar5 >> 2;
  local_8 = 0;
  if (0 < iVar7) {
    do {
      this = *(void **)(*piVar5 + local_8 * 4);
      FUN_00b8d920(this,'\0');
      iVar6 = FUN_00b8dab0((int)this);
      if (1 < iVar6) {
        *(undefined4 *)((int)this + 0x194) = 1;
        iVar8 = 0;
        iVar6 = *(int *)((int)this + 0x160) - *(int *)((int)this + 0x15c) >> 2;
        if (0 < iVar6) {
          do {
            FUN_00ff2d80(*(int *)(*(int *)((int)this + 0x15c) + iVar8 * 4));
            piVar1 = *(int **)(*(int *)((int)this + 0x15c) + iVar8 * 4);
            if (piVar1 != (int *)0x0) {
              FUN_00ff2e30(piVar1);
              FUN_00f47380((int)piVar1);
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar6);
        }
        pvVar2 = *(void **)((int)this + 0x160);
        pvVar3 = *(void **)((int)this + 0x15c);
        memcpy(pvVar3,pvVar2,0);
        *(int *)((int)this + 0x160) =
             *(int *)((int)this + 0x160) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
        iVar8 = *(int *)((int)this + 0x174) - *(int *)((int)this + 0x170) >> 2;
        iVar6 = 0;
        if (0 < iVar8) {
          do {
            iVar4 = *(int *)(*(int *)((int)this + 0x170) + iVar6 * 4);
            if (iVar4 != 0) {
              sys_gui();
              FUN_00f47380(iVar4);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar8);
        }
        pvVar2 = *(void **)((int)this + 0x174);
        pvVar3 = *(void **)((int)this + 0x170);
        memcpy(pvVar3,pvVar2,0);
        *(int *)((int)this + 0x174) =
             *(int *)((int)this + 0x174) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar7);
  }
  return;
}

// FUN_00c8c420 @ 0x00c8c420 (SporeApp(V2).c:1377955) [code_label, frame, vcall_this]
int FUN_00c8c420(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00c8c4cb();
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  local_18 = FUN_00bba790(param_1);
  iVar4 = local_18[1] - *local_18 >> 2;
  iVar5 = 0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  piVar6 = (int *)0x0;
  if (0 < iVar4) {
    do {
      piVar1 = *(int **)(*local_18 + iVar5 * 4);
      iVar2 = FUN_00b8dab0((int)piVar1);
      piVar7 = piVar6;
      if ((iVar2 == 5) && (uVar3 = FUN_00b8d970((int)piVar1), (char)uVar3 == '\0')) {
        local_1c = piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        if (piVar6 < local_c) {
          piVar7 = piVar6 + 1;
          local_10 = piVar7;
          if (piVar6 != (int *)0x0) {
            *piVar6 = (int)piVar1;
            if (piVar1 == (int *)0x0) goto LAB_00c8c4cb;
            (**(code **)*piVar1)((void *)(piVar1));
          }
        }
        else {
          FUN_00aea5d0(&local_14,piVar6,(int *)&local_1c);
          piVar7 = local_10;
        }
        if (local_1c != (int *)0x0) {
          (**(code **)(*local_1c + 4))((void *)(local_1c));
        }
      }
LAB_00c8c4cb: ;
      piVar1 = local_14;
      iVar5 = iVar5 + 1;
      piVar6 = piVar7;
    } while (iVar5 < iVar4);
    if (local_14 != piVar7) {
      iVar4 = FUN_00a68fb0(&DAT_01601760,(int)piVar7 - (int)local_14 >> 2);
      iVar4 = piVar1[iVar4];
      for (piVar6 = piVar1; piVar6 < piVar7; piVar6 = piVar6 + 1) {
        if ((int *)*piVar6 != (int *)0x0) {
          (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
        }
      }
      if ((piVar1 != (int *)0x0) && (piVar1[-1] != 0)) {
        FUN_00f47380((int)piVar1);
      }
      return iVar4;
    }
    if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  return 0;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00c8c550 @ 0x00c8c550 (SporeApp(V2).c:1378032) [frame]
int * FUN_00c8c550(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_00baa660(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8

// FUN_00c8c5d0 @ 0x00c8c5d0 (SporeApp(V2).c:1378068) [code_label, frame]
float10 FUN_00c8c5d0(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00c8c725();
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 ***pppuVar5;
  float *pfVar6;
  undefined4 ****ppppuVar7;
  undefined4 ****ppppuVar8;
  undefined4 ****ppppuVar9;
  void *this;
  float fVar10;
  int iVar11;
  float10 fVar12;
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 ***, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 ***, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 ***, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_30 = FUN_00bba790(param_1);
  local_18 = &local_18;
  local_10 = (undefined4 ****)0x0;
  local_c = 0;
  local_8 = 0;
  fVar10 = (float)(local_30[1] - *local_30 >> 2);
  local_40 = 0;
  local_34 = 0;
  local_20 = fVar10;
  local_14 = local_18;
  if (0 < (int)fVar10) {
    do {
      iVar3 = local_34;
      this = *(void **)(*local_30 + local_34 * 4);
      local_28 = this;
      if (((*(int *)((int)this + 0x28) != 1) && (*(int *)((int)this + 0x28) != 0)) &&
         (uVar2 = FUN_00b8d970((int)this), (char)uVar2 == '\0')) {
        local_24 = *(int *)((int)this + 0x160) - *(int *)((int)this + 0x15c) >> 2;
        local_38 = 0;
        if (0 < local_24) {
          do {
            iVar3 = FUN_00b8dec0(this,local_38);
            local_40 = local_40 + (*(int *)(iVar3 + 0x40) - *(int *)(iVar3 + 0x3c) >> 2);
            iVar11 = *(int *)(iVar3 + 0x40) - *(int *)(iVar3 + 0x3c) >> 2;
            local_3c = 0;
            if (0 < iVar11) {
              do {
                iVar1 = *(int *)(*(int *)(iVar3 + 0x3c) + local_3c * 4);
                iVar4 = FUN_00a1ad10(iVar1);
                if (iVar4 != -1) {
                  pppuVar5 = (undefined4 ***)FUN_00a1ad10(iVar1);
                  ppppuVar9 = &local_18;
                  ppppuVar7 = (undefined4 ****)local_10;
                  if ((undefined4 ****)local_10 == (undefined4 ****)0x0) {
LAB_00c8c725: ;
                    local_2c = FUN_00a1ad10(iVar1);
                    pfVar6 = (float *)FUN_00c8c550(local_1c,&local_2c);
                    fVar12 = FUN_00b7e0a0(iVar1);
                  }
                  else {
                    do {
                      if (ppppuVar7[4] < pppuVar5) {
                        ppppuVar8 = (undefined4 ****)*ppppuVar7;
                      }
                      else {
                        ppppuVar8 = (undefined4 ****)ppppuVar7[1];
                        ppppuVar9 = ppppuVar7;
                      }
                      ppppuVar7 = ppppuVar8;
                    } while (ppppuVar8 != (undefined4 ****)0x0);
                    if ((ppppuVar9 == &local_18) || (pppuVar5 < ppppuVar9[4])) goto LAB_00c8c725;
                    local_2c = FUN_00a1ad10(iVar1);
                    pfVar6 = (float *)FUN_00c8c550(local_1c,&local_2c);
                    fVar12 = FUN_00b7e0a0(iVar1);
                    fVar12 = fVar12 + (float10)*pfVar6;
                  }
                  *pfVar6 = (float)fVar12;
                }
                local_3c = local_3c + 1;
                this = local_28;
              } while (local_3c < iVar11);
            }
            local_38 = local_38 + 1;
            iVar3 = local_34;
            fVar10 = local_20;
          } while (local_38 < local_24);
        }
      }
      local_34 = iVar3 + 1;
    } while (local_34 < (int)fVar10);
  }
  local_34 = -1;
  fVar12 = FUN_00c8bee0(ghidra_p2f((void *)(local_1c)),local_40,&local_34);
  local_20 = (float)fVar12;
  *param_2 = local_34;
  ppppuVar9 = (undefined4 ****)local_10;
  if ((undefined4 ****)local_10 != (undefined4 ****)0x0) {
    do {
      sym_1_DoNukeSubtree_12a3b0(*ppppuVar9);
      ppppuVar7 = (undefined4 ****)ppppuVar9[1];
      FUN_00f47380((int)ppppuVar9);
      ppppuVar9 = ppppuVar7;
    } while (ppppuVar7 != (undefined4 ****)0x0);
    fVar12 = (float10)local_20;
  }
  return fVar12;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00c8c7f0 @ 0x00c8c7f0 (SporeApp(V2).c:1378190) [code_label, frame]
float10 FUN_00c8c7f0(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c8c915();
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 **ppuVar5;
  float *pfVar6;
  undefined4 ***pppuVar7;
  undefined4 ***pppuVar8;
  undefined4 ***pppuVar9;
  void *this;
  int iVar10;
  float10 fVar11;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 **, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  this = param_1;
  local_18 = &local_18;
  local_30 = 0;
  local_10 = (undefined4 ***)0x0;
  local_c = 0;
  local_8 = 0;
  local_14 = local_18;
  if (((*(int *)((int)param_1 + 0x28) != 1) && (*(int *)((int)param_1 + 0x28) != 0)) &&
     (uVar2 = FUN_00b8d970((int)param_1), (char)uVar2 == '\0')) {
    local_20 = (float)(*(int *)((int)this + 0x160) - *(int *)((int)this + 0x15c) >> 2);
    local_28 = 0;
    if (0 < (int)local_20) {
      do {
        iVar3 = FUN_00b8dec0(this,local_28);
        local_30 = local_30 + (*(int *)(iVar3 + 0x40) - *(int *)(iVar3 + 0x3c) >> 2);
        iVar10 = *(int *)(iVar3 + 0x40) - *(int *)(iVar3 + 0x3c) >> 2;
        local_2c = 0;
        if (0 < iVar10) {
          do {
            iVar1 = *(int *)(*(int *)(iVar3 + 0x3c) + local_2c * 4);
            iVar4 = FUN_00a1ad10(iVar1);
            if (iVar4 != -1) {
              ppuVar5 = (undefined4 **)FUN_00a1ad10(iVar1);
              pppuVar9 = &local_18;
              pppuVar7 = (undefined4 ***)local_10;
              if ((undefined4 ***)local_10 == (undefined4 ***)0x0) {
LAB_00c8c915: ;
                local_24 = FUN_00a1ad10(iVar1);
                pfVar6 = (float *)FUN_00c8c550(local_1c,&local_24);
                fVar11 = FUN_00b7e0a0(iVar1);
              }
              else {
                do {
                  if (pppuVar7[4] < ppuVar5) {
                    pppuVar8 = (undefined4 ***)*pppuVar7;
                  }
                  else {
                    pppuVar8 = (undefined4 ***)pppuVar7[1];
                    pppuVar9 = pppuVar7;
                  }
                  pppuVar7 = pppuVar8;
                } while (pppuVar8 != (undefined4 ***)0x0);
                if ((pppuVar9 == &local_18) || (ppuVar5 < pppuVar9[4])) goto LAB_00c8c915;
                local_24 = FUN_00a1ad10(iVar1);
                pfVar6 = (float *)FUN_00c8c550(local_1c,&local_24);
                fVar11 = FUN_00b7e0a0(iVar1);
                fVar11 = fVar11 + (float10)*pfVar6;
              }
              *pfVar6 = (float)fVar11;
            }
            local_2c = local_2c + 1;
            this = param_1;
          } while (local_2c < iVar10);
        }
        local_28 = local_28 + 1;
      } while (local_28 < (int)local_20);
    }
  }
  param_1 = (void *)0xffffffff;
  fVar11 = FUN_00c8bee0(ghidra_p2f((void *)(local_1c)),local_30,(int *)&param_1);
  local_20 = (float)fVar11;
  *param_2 = (int)param_1;
  pppuVar9 = (undefined4 ***)local_10;
  if ((undefined4 ***)local_10 != (undefined4 ***)0x0) {
    do {
      sym_1_DoNukeSubtree_12a3b0(*pppuVar9);
      pppuVar7 = (undefined4 ***)pppuVar9[1];
      FUN_00f47380((int)pppuVar9);
      pppuVar9 = pppuVar7;
    } while (pppuVar7 != (undefined4 ***)0x0);
    fVar11 = (float10)local_20;
  }
  return fVar11;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00c8c9d0 @ 0x00c8c9d0 (SporeApp(V2).c:1378294) [code_label]
void FUN_00c8c9d0(int param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_18;
  int local_10;
  
  piVar1 = FUN_00bba790(param_1);
  iVar7 = piVar1[1] - *piVar1 >> 2;
  local_10 = 0;
  if (0 < iVar7) {
    do {
      pvVar4 = *(void **)(*piVar1 + local_10 * 4);
      iVar2 = FUN_01021080();
      if ((iVar2 == 0) && (pvVar3 = (void *)FUN_010212a0(), pvVar3 == pvVar4)) {
        pvVar4 = (void *)FUN_00b3d300();
        pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                              0x18c43e8);
        iVar8 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
        iVar2 = 0;
        if (0 < iVar8) {
          do {
            FUN_00bd7d10(*(void **)(*(int *)(pcVar5 + 4) + iVar2 * 4),0xffffffff,0);
            iVar2 = iVar2 + 1;
          } while (iVar2 < iVar8);
        }
      }
      else if ((*(int *)((int)pvVar4 + 0x28) != 1) &&
              ((*(int *)((int)pvVar4 + 0x28) != 0 &&
               (uVar6 = FUN_00b8d970((int)pvVar4), (char)uVar6 == '\0')))) {
        iVar2 = *(int *)((int)pvVar4 + 0x160) - *(int *)((int)pvVar4 + 0x15c) >> 2;
        local_18 = 0;
        if (0 < iVar2) {
          do {
            iVar8 = FUN_00b8dec0(pvVar4,local_18);
            iVar10 = 0;
            iVar9 = *(int *)(iVar8 + 0x40) - *(int *)(iVar8 + 0x3c) >> 2;
            if (0 < iVar9) {
              do {
                pvVar3 = *(void **)(*(int *)(iVar8 + 0x3c) + iVar10 * 4);
                FUN_00ff03b0(pvVar3,0xffffffff);
                FUN_00ff03c0(pvVar3,0);
                iVar10 = iVar10 + 1;
              } while (iVar10 < iVar9);
            }
            local_18 = local_18 + 1;
          } while (local_18 < iVar2);
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < iVar7);
  }
  return;
}

// FUN_00c8cb20 @ 0x00c8cb20 (SporeApp(V2).c:1378360) [code_label, frame, vcall_this]
void FUN_00c8cb20(void *param_1, double param_2_, int *param_3, double param_4_, int param_5)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float param_4 = (float)param_4_;
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00d3d420();
  void *this;
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  int iVar10;
  int *piVar11;
  void *pvVar12;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  iVar1 = FUN_00c70420((int)param_1);
  fVar9 = (float)(iVar1 - (int)((float)iVar1 * param_2));
  if (iVar1 - (int)fVar9 < (int)param_3) {
    fVar9 = (float)(iVar1 - (int)param_3);
  }
  pvVar2 = (void *)FUN_010212a0();
  param_2 = fVar9;
  if ((param_1 == pvVar2) && (iVar1 = FUN_01021080(), iVar1 == 0)) {
    pvVar2 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a);
    FUN_00ba95a0(&local_14,(int *)(pcVar3 + 4));
    iVar1 = (int)local_10 - (int)local_14 >> 2;
    param_1 = (void *)0x0;
    piVar4 = local_14;
    piVar6 = local_14;
    piVar8 = local_10;
    if (0 < iVar1) {
      do {
        piVar4 = (int *)FUN_00bef6c0(local_14[(int)param_1]);
        iVar5 = piVar4[1] - *piVar4 >> 2;
        if (iVar5 == 0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)DoAllocateBuckets_e68c90(iVar5 * 4,"Simulator",0);
        }
        FUN_00829110((int *)&param_3,(int *)*piVar4,(int *)piVar4[1],(int)piVar6);
        piVar8 = param_3;
        iVar10 = (int)param_3 - (int)piVar6 >> 2;
        iVar5 = 0;
        piVar4 = piVar6;
        if (0 < iVar10) {
          do {
            piVar11 = (int *)piVar6[iVar5];
            if ((int)param_2 < 1) {
              FUN_00c8c0f0(piVar11,param_4,param_5);
            }
            else {
              pvVar2 = (void *)FUN_00b3d300();
              FUN_00b225d0(pvVar2,piVar11);
              param_2 = (float)((int)param_2 + -1);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar10);
        }
        for (; piVar4 < piVar8; piVar4 = piVar4 + 1) {
          if ((int *)*piVar4 != (int *)0x0) {
            (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
          }
        }
        if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
          FUN_00f47380((int)piVar6);
        }
        param_1 = (void *)((int)param_1 + 1);
        piVar4 = local_14;
        piVar6 = local_14;
        piVar8 = local_10;
      } while ((int)param_1 < iVar1);
    }
    for (; piVar4 < piVar8; piVar4 = piVar4 + 1) {
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
      }
    }
    if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
      FUN_00f47380((int)piVar6);
      return;
    }
  }
  else {
    param_3 = (int *)0x0;
    iVar1 = *(int *)((int)param_1 + 0x160) - *(int *)((int)param_1 + 0x15c) >> 2;
    if (0 < iVar1) {
      do {
        pvVar2 = (void *)FUN_00b8dec0(param_1,(int)param_3);
        iVar5 = 0;
        if (0 < (int)(*(int *)((int)pvVar2 + 0x40) - *(int *)((int)pvVar2 + 0x3c) & 0xfffffffcU)) {
          do {
            if (fVar9 == 0.0) {
              this = *(void **)(*(int *)((int)pvVar2 + 0x3c) + iVar5 * 4);
              iVar10 = FUN_00ff35d0((int)this);
              fVar9 = (float)iVar10 * param_4;
              iVar10 = FUN_00ff35d0((int)this);
              iVar10 = iVar10 - (int)fVar9;
              iVar7 = FUN_00ff35d0((int)this);
              if (iVar7 - iVar10 < param_5) {
                iVar10 = FUN_00ff35d0((int)this);
                iVar10 = iVar10 - param_5;
              }
              if (0 < iVar10) {
                pvVar12 = param_1;
                iVar7 = FUN_00ff35d0((int)this);
                FUN_00ff1da0(this,iVar7 - iVar10,pvVar12);
              }
              iVar5 = iVar5 + 1;
            }
            else {
              FUN_00ff1fb0(pvVar2,iVar5);
              param_2 = (float)((int)fVar9 + -1);
            }
            fVar9 = param_2;
          } while (iVar5 < *(int *)((int)pvVar2 + 0x40) - *(int *)((int)pvVar2 + 0x3c) >> 2);
        }
        param_3 = (int *)((int)param_3 + 1);
      } while ((int)param_3 < iVar1);
    }
    iVar1 = *(int *)((int)param_1 + 0x15c);
    iVar5 = 0;
    if (0 < (int)(*(int *)((int)param_1 + 0x160) - iVar1 & 0xfffffffcU)) {
      do {
        iVar1 = *(int *)(iVar1 + iVar5 * 4);
        if ((*(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) & 0xfffffffcU) == 0) {
          FUN_00b8df80(param_1,iVar5);
        }
        else {
          iVar5 = iVar5 + 1;
        }
        iVar1 = *(int *)((int)param_1 + 0x15c);
      } while (iVar5 < *(int *)((int)param_1 + 0x160) - iVar1 >> 2);
    }
  }
  return;
}
#undef local_14
#undef local_10

// FUN_00c8d000 @ 0x00c8d000 (SporeApp(V2).c:1378618)
void FUN_00c8d000(int *param_1, uint param_2)
{
  uint uVar1;
  undefined **ppuVar2;
  float10 fVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  float fVar7;
  int iVar8;
  
  FUN_00c8c9d0((int)param_1);
  uVar1 = FUN_01021090();
  if (param_2 == uVar1) {
    iVar8 = 1;
    fVar7 = 1.0;
    piVar6 = (int *)&DAT_00000001;
    ppuVar2 = FUN_01029940();
    fVar3 = FUN_01029f10((int)ppuVar2);
    fVar5 = (float)fVar3;
    iVar4 = 1;
    ppuVar2 = FUN_01029940();
    fVar3 = FUN_01029ec0((int)ppuVar2);
    FUN_00c8ce40((int)param_1,(float)fVar3,iVar4,fVar5,piVar6,fVar7,iVar8);
  }
  FUN_00c35240(param_1,param_2);
  return;
}

// FUN_00c8d060 @ 0x00c8d060 (SporeApp(V2).c:1378650) [vcall_this]
void FUN_00c8d060(int *param_1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  uint local_1c;
  int local_18;
  int local_14;
  
  piVar4 = FUN_00bba790((int)param_1);
  iVar11 = piVar4[1] - *piVar4 >> 2;
  local_1c = 0xffffffff;
  local_14 = 0;
  if (0 < iVar11) {
    do {
      iVar7 = *(int *)(*piVar4 + local_14 * 4);
      iVar5 = FUN_00b8dab0(iVar7);
      if ((((iVar5 == 5) && (*(int *)(iVar7 + 0x28) != 1)) && (*(int *)(iVar7 + 0x28) != 0)) &&
         (uVar6 = FUN_00b8d970(iVar7), (char)uVar6 == '\0')) {
        iVar5 = *(int *)(iVar7 + 0x160) - *(int *)(iVar7 + 0x15c) >> 2;
        if (iVar5 == 0) {
          return;
        }
        local_18 = 0;
        if (0 < iVar5) {
          do {
            iVar1 = *(int *)(*(int *)(iVar7 + 0x15c) + local_18 * 4);
            iVar12 = *(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) >> 2;
            if (iVar12 == 0) {
              return;
            }
            iVar10 = 0;
            if (0 < iVar12) {
              do {
                iVar2 = *(int *)(*(int *)(iVar1 + 0x3c) + iVar10 * 4);
                fVar13 = FUN_00b7e0a0(iVar2);
                if (fVar13 < (float10)100.0) {
                  return;
                }
                if (local_1c == 0xffffffff) {
                  local_1c = FUN_00a1ad10(iVar2);
                }
                uVar6 = FUN_00a1ad10(iVar2);
                if (local_1c != uVar6) {
                  return;
                }
                iVar10 = iVar10 + 1;
              } while (iVar10 < iVar12);
            }
            local_18 = local_18 + 1;
          } while (local_18 < iVar5);
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < iVar11);
    if (local_1c != 0xffffffff) {
      uVar6 = FUN_01021090();
      if (local_1c == uVar6) {
        iVar11 = FUN_010212a0();
        if (iVar11 != 0) {
          piVar4 = (int *)EA_Audio_GetSystemAT();
          if (piVar4 == (int *)0x0) {
            uVar8 = 0;
          }
          else {
            uVar8 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
          }
          piVar4 = (int *)EA_Audio_GetSystemAT();
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x3475365);
            (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x3475381,0xef7f5479);
            (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x3475385,uVar8);
            (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
          }
          iVar11 = FUN_00b3d300();
          pvVar9 = (void *)FUN_00f67d90(iVar11);
          if ((pvVar9 != (void *)0x0) && (bVar3 = FUN_00c772c0(pvVar9,0x6627823), !bVar3)) {
            FUN_00c77bf0(pvVar9,0x6627823);
            uVar8 = 0xee98e353;
            pvVar9 = (void *)FUN_010666a0();
            FUN_0106dcd0(pvVar9,uVar8);
          }
        }
      }
      else {
        FUN_00c8d000(param_1,local_1c);
        iVar11 = FUN_010212a0();
        iVar7 = FUN_01021080();
        if (((iVar7 == 0) && (iVar7 = FUN_00b8dab0(iVar11), iVar7 == 5)) &&
           (piVar4 = (int *)FUN_00b8de30(iVar11), piVar4 == param_1)) {
          iVar11 = FUN_010212a0();
          iVar11 = FUN_00ff5930(iVar11);
          if (0 < iVar11) {
            do {
              iVar7 = FUN_01002bd0();
              FUN_00b1fdb0(iVar7);
              FUN_00ffa780();
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
            return;
          }
        }
      }
    }
  }
  return;
}

// FUN_00c8d6c0 @ 0x00c8d6c0 (SporeApp(V2).c:1378771)
undefined4 * FUN_00c8d6c0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_01473b18;
  param_1[1] = &PTR_LAB_01473b04;
  param_1[0xd] = &PTR_LAB_01473a40;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 5;
  *(undefined1 *)(param_1 + 0x52) = 1;
  param_1[0x22] = 2;
  param_1[0x31] = 0x93256ba;
  param_1[0x33] = 0xf37c24e6;
  return param_1;
}

// FUN_00c8d800 @ 0x00c8d800 (SporeApp(V2).c:1378798)
void FUN_00c8d800(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01473b18;
  param_1[1] = &PTR_LAB_01473b04;
  param_1[0xd] = &PTR_LAB_01473a40;
  iVar1 = param_1[0x4c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x47];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005f3680((int *)param_1[0x42],(int *)param_1[0x43]);
  iVar1 = param_1[0x42];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c8d890 @ 0x00c8d890 (SporeApp(V2).c:1378826)
void FUN_00c8d890(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
    }
    FUN_007ec550(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0xc) * 3;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 3;
  }
  return;
}

// FUN_00c8d940 @ 0x00c8d940 (SporeApp(V2).c:1378854) [frame]
void FUN_00c8d940(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0xc) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0xc;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0xc,"Simulator",0);
    }
    puVar4 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,puVar3);
    FUN_006a4100(puVar4,uVar2,param_3);
    uVar5 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar6 = (iVar7 - (int)param_1) / 0xc;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      FUN_00951740(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00abced0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00a177f0(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_006a4100(puVar3,iVar7,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0xc;
    FUN_00951740(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
    FUN_00a177f0(puVar4,puVar3,&local_c);
    return;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c8db10 @ 0x00c8db10 (SporeApp(V2).c:1378927)
undefined4 * FUN_00c8db10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c8d800(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c8db30 @ 0x00c8db30 (SporeApp(V2).c:1378939) [frame, vcall_this]
void FUN_00c8db30(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  undefined4 *this;
  int *piVar2;
  undefined4 *puVar3;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  FUN_009e0480(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_00c8d890(this,(uint)param_2);
  puVar3 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_c,3,0);
      puVar1 = (uint *)this[1];
      if (puVar1 < (uint *)this[2]) {
        this[1] = puVar1 + 3;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uStack_c;
          puVar1[1] = uStack_8;
          puVar1[2] = uStack_4;
        }
      }
      else {
        FUN_004b5ad0(this,puVar1,&uStack_c);
      }
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    } while (puVar3 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c8dc09. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c8dc10 @ 0x00c8dc10 (SporeApp(V2).c:1378986) [ci_lift, code_label, frame, vcall_this]
void FUN_00c8dc10_ghidra(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00c8ddd7();
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 **ppuVar5;
  undefined4 uVar6;
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar3 = param_2;
  if (*(int **)((int)this + 0xd4) != (int *)0x0) {
    if (param_1 == 0) {
      uVar6 = 0xa1001c58;
    }
    else {
      if (param_1 != 1) goto LAB_00c8ddd7;
      uVar6 = 0xbcb8a199;
    }
    iVar4 = (**(code **)(**(int **)((int)this + 0xd4) + 0xc))((void *)(*(int *)((int)this + 0xd4)), uVar6,0xf37c24e6,2);
    if (iVar4 != 0) {
      FUN_00478db0((void *)(*(int *)((int)this + 0x108) +
                           (*(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 2) * 4),
                   iVar4);
      piVar1 = *(int **)(iVar4 + 100);
      if (this != piVar1) {
        (*(code *)**(undefined4 **)this)((void *)(this));
        *(void **)(iVar4 + 100) = this;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      uVar6 = (**(code **)(*(int *)this + 0x20))((void *)(this));
      *(undefined4 *)(iVar4 + 0x60) = uVar6;
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 4;
      *(undefined4 *)(iVar4 + 0x4c) = *puVar3;
      *(undefined4 *)(iVar4 + 0x50) = puVar3[1];
      *(undefined4 *)(iVar4 + 0x54) = puVar3[2];
      if ((*(byte *)(iVar4 + 6) & 1) != 0) {
        *(float *)((int)this + 0x80) =
             (*(float *)(iVar4 + 0x84) - *(float *)(iVar4 + 0x78)) + *(float *)((int)this + 0x80);
        fStack_c = (*(float *)((int)this + 0x6c) + *(float *)((int)this + 0x78)) * 0.5;
        fStack_8 = (*(float *)((int)this + 0x7c) + *(float *)((int)this + 0x70)) * 0.5;
        fStack_4 = (*(float *)((int)this + 0x80) + *(float *)((int)this + 0x74)) * 0.5;
        fStack_18 = *(float *)((int)this + 0x78) - fStack_c;
        fStack_14 = *(float *)((int)this + 0x7c) - fStack_8;
        fStack_10 = *(float *)((int)this + 0x80) - fStack_4;
        fStack_c = *(float *)((int)this + 0x6c) - fStack_c;
        fStack_8 = *(float *)((int)this + 0x70) - fStack_8;
        fStack_4 = *(float *)((int)this + 0x74) - fStack_4;
        ppuVar5 = &param_2;
        puStack_1c = (undefined4 *)ghidra_f2p(
                     SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10));
        param_2 = (undefined4 *)ghidra_f2p(
                  SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4));
        if (ghidra_p2f((void *)(param_2)) <= ghidra_p2f((void *)(puStack_1c))) {
          ppuVar5 = &puStack_1c;
        }
        *(undefined4 **)((int)this + 0x90) = *ppuVar5;
      }
      *(undefined1 *)((int)this + 0xa8) = 1;
    }
  }
LAB_00c8ddd7: ;
  piVar1 = *(int **)((int)this + 0x120);
  if (piVar1 < *(int **)((int)this + 0x124)) {
    *(int **)((int)this + 0x120) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x11c),piVar1,&param_1);
  }
  puVar2 = *(undefined4 **)((int)this + 0x134);
  if (puVar2 < *(undefined4 **)((int)this + 0x138)) {
    *(undefined4 **)((int)this + 0x134) = puVar2 + 3;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar2[2] = puVar3[2];
      return;
    }
  }
  else {
    FUN_004b5ad0((void *)((int)this + 0x130),puVar2,puVar3);
  }
  return;
}
#undef puStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00c8de50 @ 0x00c8de50 (SporeApp(V2).c:1379085)
void FUN_00c8de50(void *this, uint param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    FUN_00c8d940(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,param_2);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}

// FUN_00c8deb0 @ 0x00c8deb0 (SporeApp(V2).c:1379103) [vcall_this]
void FUN_00c8deb0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0x108);
  piVar2 = *(int **)(param_1 + 0x10c);
  piVar3 = FUN_005f4e10(piVar2,piVar2,piVar1);
  FUN_005f3680(piVar3,*(int **)(param_1 + 0x10c));
  *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00c8df10 @ 0x00c8df10 (SporeApp(V2).c:1379126) [ci_lift]
undefined1 FUN_00c8df10_ghidra(void *this, uint param_1)
{
  undefined1 uVar1;
  
  uVar1 = FUN_00b183f0(this);
  if (param_1 < 0x15000b) {
    FUN_00c8de50((void *)((int)this + 0x130),
                 *(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 2,
                 (undefined4 *)&DAT_0157a9d0);
  }
  return uVar1;
}

// FUN_00c8e000 @ 0x00c8e000 (SporeApp(V2).c:1379142) [ci_lift, code_label, frame, vcall_this]
uint FUN_00c8e000_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00c8e1ed();
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int **ppiVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar8 = param_1;
  uVar3 = FUN_00c8a550(this,param_1);
  piVar6 = *(int **)((int)this + 0xa0);
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)uVar3);
  if (piVar8 != piVar6) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)((int)this + 0xa0) = piVar8;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  if (*(int *)((int)this + 0xd4) != *(int *)((int)this + 0xd8)) {
    return CONCAT31((int3)((uint)*(int *)((int)this + 0xd4) >> 8),GHIDRA_PART(uchar, param_1, 0));
  }
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  param_1 = (int *)0x0;
  FUN_00c6e0c0(local_14,*(uint *)((int)this + 0x110),&param_1);
  FUN_00473270((void *)((int)this + 0xd4),*(uint *)((int)this + 0x110));
  piVar6 = (int *)(*(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 2);
  piStack_34 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    iStack_38 = 0;
    param_1 = piVar6;
    do {
      puVar7 = (undefined4 *)(*(int *)((int)this + 0xfc) + iStack_38);
      if (*(int **)((int)this + 0xa0) != (int *)0x0) {
        piVar8 = (int *)((int)piStack_34 * 4);
        iVar1 = *(int *)(*(int *)((int)this + 0xe8) + (int)piVar8);
        if (iVar1 == 0) {
          uVar9 = 0xa1001c58;
        }
        else {
          if (iVar1 != 1) goto LAB_00c8e1ed;
          uVar9 = 0xbcb8a199;
        }
        piStack_30 = piVar8;
        puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xa0) + 0xc))((void *)(*(int *)((int)this + 0xa0)), uVar9,0xf37c24e6,2)
        ;
        piVar6 = param_1;
        if (puVar4 != (undefined4 *)0x0) {
          iVar1 = *(int *)((int)this + 0xd4);
          puVar2 = *(undefined4 **)(iVar1 + (int)piVar8);
          if (puVar4 != puVar2) {
            puVar4[0x10] = puVar4[0x10] + 1;
            *(undefined4 **)(iVar1 + (int)piVar8) = puVar4;
            if (puVar2 != (undefined4 *)0x0) {
              if ((int)puVar2[0x10] < 2) {
                (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
                piVar8 = piStack_30;
              }
              else {
                puVar2[0x10] = puVar2[0x10] + -1;
              }
            }
          }
          *(undefined4 **)(local_14[0] + (int)piVar8) = puVar4;
          piVar8 = (int *)puVar4[0x19];
          piVar6 = (int *)((int)this + -0x34);
          if (piVar6 != piVar8) {
            if (piVar6 != (int *)0x0) {
              (**(code **)*piVar6)((void *)(piVar6));
            }
            puVar4[0x19] = (int)this + -0x34;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 4))((void *)(piVar8));
            }
          }
          uVar9 = (**(code **)(*(int *)((int)this + -0x34) + 0x20))((void *)((int)this + -0x34));
          puVar4[0x18] = uVar9;
          puVar4[1] = puVar4[1] | 4;
          puVar4[0x13] = *puVar7;
          puVar4[0x14] = puVar7[1];
          puVar4[0x15] = puVar7[2];
          piVar6 = param_1;
          if ((((uint)puVar4[1] >> 0xe & 1) != 0) || (((uint)puVar4[1] >> 0x10 & 1) != 0)) {
            *(float *)((int)this + 0x4c) =
                 ((float)puVar4[0x21] - (float)puVar4[0x1e]) + *(float *)((int)this + 0x4c);
          }
        }
      }
LAB_00c8e1ed: ;
      iStack_38 = iStack_38 + 0xc;
      piStack_34 = (int *)((int)piStack_34 + 1);
    } while (piStack_34 < piVar6);
  }
  fStack_20 = (*(float *)((int)this + 0x38) + *(float *)((int)this + 0x44)) * 0.5;
  fStack_1c = (*(float *)((int)this + 0x48) + *(float *)((int)this + 0x3c)) * 0.5;
  fStack_18 = (*(float *)((int)this + 0x4c) + *(float *)((int)this + 0x40)) * 0.5;
  fStack_2c = *(float *)((int)this + 0x44) - fStack_20;
  fStack_28 = *(float *)((int)this + 0x48) - fStack_1c;
  fStack_24 = *(float *)((int)this + 0x4c) - fStack_18;
  fStack_20 = *(float *)((int)this + 0x38) - fStack_20;
  fStack_1c = *(float *)((int)this + 0x3c) - fStack_1c;
  fStack_18 = *(float *)((int)this + 0x40) - fStack_18;
  ppiVar5 = &param_1;
  piStack_30 = (int *)ghidra_f2p(SQRT(fStack_28 * fStack_28 + fStack_24 * fStack_24 + fStack_2c * fStack_2c));
  param_1 = (int *)ghidra_f2p(SQRT(fStack_1c * fStack_1c + fStack_18 * fStack_18 + fStack_20 * fStack_20));
  if (ghidra_p2f((void *)(param_1)) <= ghidra_p2f((void *)(piStack_30))) {
    ppiVar5 = &piStack_30;
  }
  *(int **)((int)this + 0x5c) = *ppiVar5;
  *(undefined1 *)((int)this + 0x74) = 1;
  if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
    local_14[0] = FUN_00f47380(local_14[0]);
  }
  return CONCAT31((int3)((uint)local_14[0] >> 8),1);
}
#undef iStack_38
#undef piStack_34
#undef piStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef local_14

// FUN_00c8e310 @ 0x00c8e310 (SporeApp(V2).c:1379279) [vcall_this]
int * FUN_00c8e310(int *param_1, uint *param_2)
{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  
  piVar1 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  puVar2 = param_2;
  param_1 = (int *)*param_2;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[1];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[2];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  return piVar1;
}

// FUN_00c8e3a0 @ 0x00c8e3a0 (SporeApp(V2).c:1379305) [vcall_this]
int * FUN_00c8e3a0(int *param_1, uint *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 1,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 2,1,0);
  return param_1;
}

// FUN_00c8e490 @ 0x00c8e490 (SporeApp(V2).c:1379324) [vcall_this]
void FUN_00c8e490(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00b3d350();
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    iVar1 = FUN_00b3d350();
    piVar2 = *(int **)(iVar1 + 0x24);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2), *(undefined4 *)(param_1 + 0x19d4),0);
    *(undefined4 *)(param_1 + 0x19d4) = 0;
  }
  return;
}

// FUN_00c8e4d0 @ 0x00c8e4d0 (SporeApp(V2).c:1379347)
bool FUN_00c8e4d0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00bfc5f0(iVar1);
  return iVar1 == param_1 + -0x120;
}

// FUN_00c8e4f0 @ 0x00c8e4f0 (SporeApp(V2).c:1379359) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c8e4f0_ghidra(int *param_1)
{
  void *this;
  int iVar1;
  void *this_00;
  uint uVar2;
  char cVar3;
  
  this = (void *)FUN_00b3d300();
  iVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (iVar1 == -1) {
    iVar1 = *param_1;
    cVar3 = '\0';
    this_00 = (void *)FUN_00b3d2a0();
    uVar2 = FUN_00ba6630(this_00,cVar3);
    (**(code **)(iVar1 + 0x48))(uVar2);
  }
  uVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  uVar2 = FUN_00b20790(this,uVar2);
  if ((int)uVar2 < 3) {
    FUN_00b23560(this,param_1);
  }
  return;
}

// FUN_00c8e5a0 @ 0x00c8e5a0 (SporeApp(V2).c:1379387) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_01695374
#define DAT_01695374 (*(float *)GIMG(0x1695374))
int * FUN_00c8e5a0_ghidra(void *this, int param_1)
{
  int iVar1;
  void *this_00;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if ((*(char *)((int)this + 0x334) != '\0') && (*(char *)((int)this + 0x33c) == '\0')) {
    return (int *)0x0;
  }
  uVar4 = 0x18eb4b7;
  this_00 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(this_00,uVar4);
  (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), 0,this,param_1,&DAT_01695374);
  (**(code **)(piVar2[0x16a] + 0x2c))((void *)(piVar2 + 0x16a), 1);
  piVar3 = (int *)FUN_00b3d260();
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), piVar2 + 0x16);
  if (param_1 == 0) {
    iVar1 = piVar2[0x30];
    *(undefined1 *)((int)piVar2 + 0xbd) = 0;
    uVar4 = (**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120));
    (**(code **)(iVar1 + 0x38))(uVar4);
  }
  return piVar2;
}
#undef DAT_01695374
#define DAT_01695374 (*(undefined4 *)GIMG(0x1695374))
