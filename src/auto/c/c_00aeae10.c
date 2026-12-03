/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00aeae10 @ 0x00aeae10 (SporeApp(V2).c:1105987) [vcall_this]
undefined4 * FUN_00aeae10(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_00ae9870(param_2,*(undefined4 **)((int)this + 4),param_1);
  if (puVar1 < *(undefined4 **)((int)this + 4)) {
    piVar2 = puVar1 + 2;
    iVar3 = (uint)((int)*(undefined4 **)((int)this + 4) + (-1 - (int)puVar1)) / 0xc + 1;
    do {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
      piVar2 = piVar2 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 1) - (iVar3 >> 0x1f)) * 0xc;
  return param_1;
}

// FUN_00aeae90 @ 0x00aeae90 (SporeApp(V2).c:1106013) [vcall_this]
void FUN_00aeae90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 3;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-3];
      puVar1[1] = puVar1[-2];
      puVar5 = (undefined4 *)puVar1[-1];
      puVar1[2] = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)*puVar5)((void *)(puVar5));
      }
    }
    FUN_00ae98d0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -3),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    piVar2 = (int *)param_2[2];
    piVar3 = (int *)param_1[2];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[2] = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0xc;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00aeaf86;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0xc,"Simulator",0);
LAB_00aeaf86: ;
  puVar1 = *(undefined4 **)this;
  puVar5 = FUN_00ae97e0(puVar1,param_1,local_8);
  FUN_00ae9830((int)puVar1,(int)param_1,(int)local_8);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = *param_2;
    puVar5[1] = param_2[1];
    puVar1 = (undefined4 *)param_2[2];
    puVar5[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar6 = FUN_00ae97e0(param_1,puVar1,puVar5 + 3);
  FUN_00ae9830((int)param_1,(int)puVar1,(int)(puVar5 + 3));
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 **)((int)this + 4) = puVar6;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 3;
  return;
}

// FUN_00aeb030 @ 0x00aeb030 (SporeApp(V2).c:1106097)
void FUN_00aeb030(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 4);
        iVar2 = *(int *)(iVar3 + 0x18);
        if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_00aeb090 @ 0x00aeb090 (SporeApp(V2).c:1106127) [vcall_this]
void FUN_00aeb090(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00ae9f50(param_1);
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x490d429,0,0,0);
  }
  piVar1 = (int *)FUN_00aed4d0();
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  FUN_00aed3d0();
  iVar2 = FUN_01002bd0();
  if (iVar2 != 0) {
    iVar2 = FUN_01002bd0();
    if (*(int *)(iVar2 + 0x18) != 0) {
      iVar2 = FUN_01002bd0();
      FUN_010762d0(*(int *)(iVar2 + 0x18));
      iVar2 = FUN_01002bd0();
      piVar1 = *(int **)(iVar2 + 0x18);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 0x18) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  puVar3 = FUN_00dd1ca0();
  FUN_00dd3d30((int)puVar3);
  FUN_00e25bd0((void *)(param_1 + 0x24),*(int **)(param_1 + 0x24),*(int **)(param_1 + 0x28));
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x69c3314,0,0);
  return;
}

// FUN_00aeb240 @ 0x00aeb240 (SporeApp(V2).c:1106229) [ci_lift, vcall_this]
int * FUN_00aeb240_ghidra(void *this, int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int **ppiVar9;
  int *local_8;
  
  piVar6 = (int *)0x0;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00aea250(puVar1);
  }
  uVar8 = 0x52da1f8;
  piVar2[3] = 1;
  iVar3 = FUN_00b3d300();
  pvVar4 = (void *)FUN_00f67d90(iVar3);
  FUN_00c77bf0(pvVar4,uVar8);
  piVar5 = param_1;
  if (param_1 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x901f1362);
    local_8 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xee9b2232);
    if (piVar6 == (int *)0x0) {
      if ((local_8 == (int *)0x0) || (piVar5 = (int *)piVar2[8], local_8 == piVar5))
      goto LAB_00aeb301;
      (**(code **)*local_8)((void *)(local_8));
      piVar2[8] = (int)local_8;
    }
    else {
      piVar5 = (int *)piVar2[10];
      if (piVar6 == piVar5) goto LAB_00aeb301;
      (**(code **)*piVar6)((void *)(piVar6));
      piVar2[10] = (int)piVar6;
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
LAB_00aeb301: ;
  piVar7 = param_2;
  piVar5 = (int *)piVar2[9];
  if (param_2 != piVar5) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    piVar2[9] = (int)piVar7;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar2[0xd] = param_3;
  piVar2[0xe] = param_4;
  piVar2[0x11] = param_6;
  piVar2[0xf] = param_5;
  param_1 = piVar2;
  (**(code **)*piVar2)((void *)(piVar2));
  piVar5 = *(int **)((int)this + 0x28);
  if (piVar5 < *(int **)((int)this + 0x2c)) {
    *(int **)((int)this + 0x28) = piVar5 + 1;
    piVar7 = piVar2;
    if (piVar5 != (int *)0x0) {
      *piVar5 = (int)piVar2;
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 0x24),piVar5,(int *)&param_1);
    piVar7 = param_1;
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  if (local_8 != (int *)0x0) {
    piVar6 = (int *)FUN_00bd9bf0((int)local_8);
  }
  piVar5 = (int *)FUN_00b3d300();
  piVar5 = FUN_00b25fb0(piVar5);
  if (piVar6 != piVar5) {
    param_1 = (int *)(**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
    ppiVar9 = &param_1;
    pvVar4 = (void *)FUN_01021260();
    FUN_00c74550(pvVar4,(uint *)ppiVar9);
  }
  return piVar2;
}

// FUN_00aeb5b0 @ 0x00aeb5b0 (SporeApp(V2).c:1106436) [vcall_this]
void FUN_00aeb5b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar2 = (undefined4 *)param_1[2];
      puVar1[2] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return;
      }
    }
  }
  else {
    FUN_00aeae90(this,puVar1,param_1);
  }
  return;
}

// FUN_00aeb600 @ 0x00aeb600 (SporeApp(V2).c:1106464) [vcall_this]
void FUN_00aeb600(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x1c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x580d038,0xffffd8f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x1c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,&DAT_0153c326,0xffffd8f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x1c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x609f3d9,0xffffd8f1);
  FUN_00aeb090(param_1);
  return;
}

// FUN_00aeb680 @ 0x00aeb680 (SporeApp(V2).c:1106500)
void FUN_00aeb680(void *this, undefined *param_1)
{
  undefined *puVar1;
  
  puVar1 = *(undefined **)((int)this + 0x38);
  if (param_1 != puVar1) {
    if ((((puVar1 != &DAT_00dbdba1) && (param_1 != &DAT_00dbdba1)) && (0x1654c03 < (int)param_1)) &&
       ((int)param_1 < 0x1654c06)) {
      if (puVar1 + -0x1654c04 < (undefined *)0x2) {
        FUN_00ae9000();
      }
      else {
        FUN_00ae9330((int)this);
      }
    }
    if (((*(undefined **)((int)this + 0x38) != &DAT_00dbdba1) && (param_1 != &DAT_00dbdba1)) &&
       ((*(undefined **)((int)this + 0x38) + -0x1654c04 < (undefined *)0x2 &&
        (((int)param_1 < 0x1654c04 || (0x1654c05 < (int)param_1)))))) {
      FUN_00aeb090((int)this);
    }
    *(undefined **)((int)this + 0x38) = param_1;
  }
  return;
}

// FUN_00aeb700 @ 0x00aeb700 (SporeApp(V2).c:1106528)
void FUN_00aeb700(int param_1)
{
  if (*(int *)(param_1 + 0x38) + 0xfe9ab3fcU < 2) {
    FUN_00aeb090(param_1);
  }
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  return;
}

// FUN_00aeb720 @ 0x00aeb720 (SporeApp(V2).c:1106540) [ci_lift, unknown_ret]
undefined4 FUN_00aeb720_ghidra(void *this, int *param_1, int param_2, int param_3, int param_4, int *param_5, int param_6)
{
  int *piVar1;
  
  piVar1 = FUN_00aeb160(this,param_1,param_2,param_3,param_4,param_5,param_6,0);
  FUN_00aebe90(this,piVar1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aeb760 @ 0x00aeb760 (SporeApp(V2).c:1106553) [ci_lift, unknown_ret]
undefined4 FUN_00aeb760_ghidra(void *this, int *param_1, int *param_2, int param_3, int param_4, int param_5, int param_6)
{
  int *piVar1;
  
  piVar1 = FUN_00aeb240(this,param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_00aebe90(this,piVar1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aeb7b0 @ 0x00aeb7b0 (SporeApp(V2).c:1106624) [ci_lift, vcall_this]
void FUN_00aeb7b0_ghidra(void *this, int *param_1, float *param_2, int param_3, int *param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 == -0x3500f08e) {
    param_4 = (int *)0x0;
    iVar3 = 0x2ea8fb98;
    iVar2 = -0x37040829;
  }
  else {
    if (iVar3 == 0x1994745) {
      FUN_00ae9f50((int)this);
      piVar1 = (int *)SP_MessageServer();
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x490d429,0,0,0);
      goto LAB_00aeb84a;
    }
    if (iVar3 != 0x2d5dcec) {
      FUN_0102df20(param_1,param_2,param_4);
      goto LAB_00aeb84a;
    }
    iVar3 = param_1[1];
    iVar2 = param_1[3];
  }
  piVar1 = FUN_00aeb160(this,(int *)param_2,param_3,iVar2,iVar3,param_4,0,0);
  FUN_00aebe90(this,piVar1);
LAB_00aeb84a: ;
  iVar3 = *(int *)((int)this + 0x20);
  if ((((iVar3 != 0) && (*(int *)(iVar3 + 100) == *(int *)(iVar3 + 0x68))) &&
      (*(int *)(iVar3 + 0x78) == *(int *)(iVar3 + 0x7c))) &&
     ((param_1[1] != 0x2ea8fb98 && (param_1[1] != 0)))) {
    FUN_00aea210((int)this);
    FUN_00aea850(this,*(int *)((int)this + 0x20));
  }
  return;
}

// FUN_00aeb890 @ 0x00aeb890 (SporeApp(V2).c:1106666) [ci_lift, vcall_this]
void FUN_00aeb890_ghidra(void *this, int *param_1, int *param_2, int *param_3, int *param_4)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_01021260();
  iVar1 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar1 + 0x13c));
  if (param_3 == (int *)0x0) {
    if (param_2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x17f243b);
    }
  }
  else {
    piVar2 = (int *)(**(code **)(*param_3 + 0xc))((void *)(param_3), 0x17f243b);
  }
  iVar4 = *param_1;
  if (iVar4 == -0x3500f08e) {
    iVar4 = -0x6bd4046d;
    iVar3 = -0x240c7a41;
  }
  else {
    if (iVar4 == 0x1994745) {
      FUN_00ae9f50((int)this);
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x490d429,0,0,0);
      goto LAB_00aeb944;
    }
    if (iVar4 != 0x2d5dcec) goto LAB_00aeb944;
    iVar4 = param_1[1];
    iVar3 = param_1[3];
  }
  piVar2 = FUN_00aeb240(this,piVar2,param_4,iVar1,iVar3,iVar4,0);
  FUN_00aebe90(this,piVar2);
LAB_00aeb944: ;
  FUN_00cfeeb0(param_1,param_2,param_4);
  return;
}

// FUN_00aeb960 @ 0x00aeb960 (SporeApp(V2).c:1106712) [frame]
void FUN_00aeb960(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  void *this_00;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
      if (this_00 != (void *)0x0) {
        FUN_009fd7f0(this_00,param_2);
      }
      *(undefined4 *)((int)this_00 + 0x18) = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00de1270(this,local_4);
      }
      iVar2 = uVar6 * 4;
      *(undefined4 *)((int)this_00 + 0x18) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(void **)(iVar2 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = this_00;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[6];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00aeba50 @ 0x00aeba50 (SporeApp(V2).c:1106763) [frame, vcall_this]
void FUN_00aeba50(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *this;
  int *piVar2;
  undefined4 *puVar3;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  this = param_2;
  FUN_00aeae10(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_00aea510(this,(uint)param_2);
  puVar3 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piStack_4 = (int *)0x0;
      FUN_00ae9700(&uStack_c,param_1);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = puVar1 + 3;
        if (puVar1 == (undefined4 *)0x0) goto LAB_00aebb05;
        *puVar1 = uStack_c;
        puVar1[1] = uStack_8;
        puVar1[2] = piStack_4;
        if (piStack_4 != (int *)0x0) {
          (**(code **)*piStack_4)((void *)(piStack_4));
          goto LAB_00aebb05;
        }
      }
      else {
        FUN_00aeae90(this,puVar1,&uStack_c);
LAB_00aebb05: ;
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
        }
      }
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    } while (puVar3 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00aebb28. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_c
#undef uStack_8
#undef piStack_4

// FUN_00aebb30 @ 0x00aebb30 (SporeApp(V2).c:1106816) [ci_lift, vcall_unknown_this]
void FUN_00aebb30_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0145bf10;
  param_1[1] = &PTR_LAB_0145bf0c;
  param_1[7] = &PTR_LAB_0145bf04;
  iVar1 = param_1[0x19];
  if ((1 < param_1[0x1b] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00aeb030(param_1[0x11],param_1[0x12]);
  param_1[0x13] = 0;
  if (1 < (uint)param_1[0x12]) {
    FUN_00f47380(param_1[0x11]);
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  FUN_00ae6970(param_1 + 9);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  param_1[7] = &PTR_FUN_013eb394;
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_00aebc10 @ 0x00aebc10 (SporeApp(V2).c:1106847) [ci_lift, vcall_this]
uint FUN_00aebc10_ghidra(void *this, undefined *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this_00;
  int *piVar5;
  uint uVar6;
  undefined *puVar7;
  
  if (param_1 == &DAT_0153c326) {
    puVar7 = FUN_00dd1ca0();
    param_1 = (undefined *)0x0;
    if (puVar7 != (undefined *)0x0) {
      puVar7 = FUN_00dd1ca0();
      param_1 = (undefined *)FUN_00dd30d0((int)puVar7);
    }
  }
  else if (param_1 == (undefined *)0x580d038) {
    iVar1 = *(int *)((int)this + 0x20);
    param_1 = (undefined *)0x0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x14);
      piVar5 = *(int **)(iVar1 + 0xc);
      iVar3 = *(int *)(iVar1 + 0x1c);
      iVar4 = *(int *)(iVar1 + 0x18);
      iVar1 = *(int *)(iVar1 + 0x20);
      this_00 = (void *)FUN_00b3d4a0();
      piVar5 = FUN_00aeb160(this_00,piVar5,iVar2,iVar4,iVar3,(int *)0x0,iVar1,0);
      FUN_00aebe90(this_00,piVar5);
      piVar5 = *(int **)((int)this + 0x20);
      param_1 = this;
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x20) = 0;
        uVar6 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
        return uVar6 & 0xffffff00;
      }
    }
  }
  else if (param_1 == (undefined *)0x609f3d9) {
    *(undefined1 *)((int)this + 0x44) = 1;
    return 0x609f300;
  }
  return (uint)param_1 & 0xffffff00;
}

// FUN_00aebcd0 @ 0x00aebcd0 (SporeApp(V2).c:1106897) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00aebcd0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = *(int *)((int)this + 0x20);
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x68) - *(int *)(iVar1 + 100) >> 4;
    if (param_1 < iVar3) {
      piVar4 = (int *)(*(int *)(iVar1 + 100) + param_1 * 0x10);
      local_10 = *piVar4;
      local_c = piVar4[1];
      local_8 = piVar4[2];
      local_4 = piVar4[3];
      piVar4 = *(int **)(iVar1 + 0x40);
    }
    else {
      iVar3 = param_1 - iVar3;
      piVar4 = (int *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x78));
      local_10 = *piVar4;
      local_c = piVar4[1];
      local_8 = piVar4[2];
      local_4 = piVar4[3];
      piVar4 = *(int **)(*(int *)(iVar1 + 0x50) + 8 + iVar3 * 0xc);
    }
    iVar1 = *(int *)((int)this + 0x20);
    if (*(int *)(iVar1 + 0xc) == 0) {
      FUN_00aeb7b0(this,&local_10,*(float **)(iVar1 + 0x18),*(int *)(iVar1 + 0x34),piVar4);
    }
    else if (*(int *)(iVar1 + 0xc) == 1) {
      piVar4 = *(int **)(iVar1 + 0x24);
      piVar2 = *(int **)(iVar1 + 0x20);
      iVar3 = FUN_00b3d300();
      FUN_00b20750(iVar3);
      piVar5 = *(int **)(iVar1 + 0x28);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)FUN_00bd9bf0(*(int *)(iVar1 + 0x20));
      }
      FUN_00aeb890(this,&local_10,piVar5,piVar2,piVar4);
      return (undefined4)FUN_00aea850(this,iVar1);
    }
    FUN_00aea850(this,iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00aebde0 @ 0x00aebde0 (SporeApp(V2).c:1106954)
undefined4 * FUN_00aebde0(undefined4 *param_1)
{
  FUN_00b5b960(param_1);
  param_1[7] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_0145bf10;
  param_1[1] = &PTR_LAB_0145bf0c;
  param_1[7] = &PTR_LAB_0145bf04;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x40000000;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x12] = 1;
  param_1[0x11] = &DAT_0154df28;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = &_Src_01667bac;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &DAT_01667bad;
  param_1[0x1d] = 0xffffffff;
  return param_1;
}

// FUN_00aebe70 @ 0x00aebe70 (SporeApp(V2).c:1106984)
undefined4 * FUN_00aebe70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00aebb30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00aebe90 @ 0x00aebe90 (SporeApp(V2).c:1106996) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169d3c8
#undef DAT_016e0d08
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
void FUN_00aebe90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x1c8);
  undefined4 stack0xfffffe28;
  undefined4 stack0xfffffe74;
  undefined4 stack0xfffffe78;
  undefined4 stack0xfffffe80;
  short sVar1;
  size_t _Size;
  bool bVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  undefined *puVar6;
  void *pvVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  float *pfVar14;
  float fVar15;
  uint *puVar16;
  void *this_00;
  float fVar17;
  undefined4 uVar18;
  short *psVar19;
  short *psVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  undefined2 *puVar24;
  undefined2 *puVar25;
  int *unaff_ESI;
  undefined4 uVar26;
  int iVar27;
  float *pfVar28;
  undefined4 uVar29;
  float fVar30;
  int iVar31;
#define piStack_1c4 GHIDRA_FVAR(int *, 0x1c4)
#define uStack_1c0 GHIDRA_FVAR(uint, 0x1c0)
#define uStack_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define puStack_1b8 GHIDRA_FVAR(undefined4 *, 0x1b8)
#define uStack_1b4 GHIDRA_FVAR(undefined4, 0x1b4)
#define piStack_1b0 GHIDRA_FVAR(int *, 0x1b0)
#define piStack_1ac GHIDRA_FVAR(int *, 0x1ac)
#define puStack_1a8 GHIDRA_FVAR(undefined1 *, 0x1a8)
#define piStack_1a4 GHIDRA_FVAR(int *, 0x1a4)
#define apiStack_1a0 GHIDRA_FARR(int *, [3], 0x1a0)
#define iStack_194 GHIDRA_FVAR(int, 0x194)
#define puStack_190 GHIDRA_FVAR(undefined2 *, 0x190)
#define uStack_174 GHIDRA_FVAR(undefined4, 0x174)
#define piStack_170 GHIDRA_FVAR(int *, 0x170)
#define piStack_16c GHIDRA_FVAR(int *, 0x16c)
#define local_168 GHIDRA_FVAR(undefined4, 0x168)
#define apiStack_164 GHIDRA_FARR(int *, [5], 0x164)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define piStack_148 GHIDRA_FVAR(int *, 0x148)
#define puStack_144 GHIDRA_FVAR(undefined2 *, 0x144)
#define piStack_140 GHIDRA_FVAR(int *, 0x140)
#define piStack_13c GHIDRA_FVAR(int *, 0x13c)
#define puStack_138 GHIDRA_FVAR(undefined2 *, 0x138)
#define piStack_134 GHIDRA_FVAR(int *, 0x134)
#define piStack_130 GHIDRA_FVAR(int *, 0x130)
#define local_12c GHIDRA_FARR(undefined1, [4], 0x12c)
#define iStack_128 GHIDRA_FVAR(int, 0x128)
#define iStack_124 GHIDRA_FVAR(int, 0x124)
#define iStack_11c GHIDRA_FVAR(int, 0x11c)
#define pvStack_114 GHIDRA_FVAR(void *, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define auStack_f4 GHIDRA_FARR(undefined1, [12], 0xf4)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define iStack_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define ppuStack_c0 GHIDRA_FVAR(undefined **, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FARR(int, [2], 0xb8)
#define pvStack_b0 GHIDRA_FVAR(void *, 0xb0)
#define aiStack_a8 GHIDRA_FARR(int, [2], 0xa8)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define local_94 GHIDRA_FVAR(undefined **, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define ppuStack_88 GHIDRA_FVAR(undefined **, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
  
  FUN_00ae9590((int)param_1);
  local_168 = FUN_00b3d490();
  apiStack_164[1] = (int *)FUN_00dd1ca0();
  puVar6 = (undefined *)FUN_00b5b800();
  uStack_174 = CONCAT13(puVar6 == &DAT_01654c04,
                        CONCAT12(puVar6 == &DAT_01654c05,(undefined2)uStack_174));
  puStack_190 = (undefined2 *)0xaebedb;
  FUN_00b7c810('\x01');
  local_fc = 0;
  local_f8 = 0;
  FUN_006b5060(&local_94);
  uVar21 = param_1[0xd];
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  pvVar7 = (void *)FUN_00b3d2a0();
  local_150 = FUN_00ba6dc0(pvVar7,uVar21);
  if (GHIDRA_PART(uchar, uStack_174, 2) == '\0') {
    apiStack_164[2] = (int *)0x0;
    piVar10 = (int *)FUN_00aed4d0();
    local_150 = param_1[8];
    iVar12 = FUN_00b3d300();
    FUN_00b20750(iVar12);
    puVar25 = (undefined2 *)param_1[10];
    if (puVar25 == (undefined2 *)0x0) {
      puVar25 = (undefined2 *)FUN_00bd9bf0(param_1[8]);
    }
    iStack_194 = (int)local_12c;
    apiStack_1a0[2] = (int *)0xaebfd4;
    puStack_190 = puVar25;
    puVar11 = (undefined4 *)(**(code **)(*piVar10 + 0x20))((void *)(piVar10));
  }
  else {
    uVar21 = param_1[6];
    pvVar7 = (void *)FUN_00b3d2a0();
    puVar8 = (undefined1 *)FUN_00ba9370(pvVar7,uVar21);
    apiStack_164[2] = (int *)puVar8;
    if ((puVar8 != (undefined1 *)0x0) && (puVar9 = (undefined1 *)FUN_01021300(), puVar8 != puVar9))
    {
      FUN_01021300();
      pfnAPC_010829f0();
    }
    piVar10 = (int *)FUN_00aed4d0();
    iVar12 = *piVar10;
    puStack_190 = (undefined2 *)0xaebf75;
    puStack_190 = (undefined2 *)FUN_01021300();
    iStack_194 = (int)apiStack_164[2];
    apiStack_1a0[2] = local_b8;
    apiStack_1a0[1] = (int *)0xaebf89;
    puVar11 = (undefined4 *)(**(code **)(iVar12 + 0x24))();
  }
  uStack_108 = *puVar11;
  uStack_104 = puVar11[1];
  uStack_100 = puVar11[2];
  local_fc = puVar11[3];
  local_f8 = puVar11[4];
  apiStack_1a0[1] = (int *)0xaec00a;
  piVar10 = (int *)FUN_00aed4d0();
  apiStack_1a0[1] = piStack_170;
  apiStack_1a0[0] = param_1 + 0x23;
  piStack_1a4 = param_1 + 0x19;
  puStack_1a8 = auStack_f4;
  piStack_1ac = aiStack_a8;
  piStack_1b0 = &iStack_10c;
  uStack_1b4 = &uStack_110;
  puStack_1b8 = &uStack_108;
  uStack_1bc = param_1[0xf];
  uStack_1c0 = param_1[0xe];
  piStack_1c4 = local_b8;
  apiStack_164[0] = apiStack_1a0[0];
  (**(code **)(*piVar10 + 8))((void *)(piVar10));
  piVar10 = *(int **)((int)this + 0x20);
  piStack_1ac = piVar10;
  if (param_1 != piVar10) {
    (**(code **)*param_1)((void *)(param_1));
    *(int **)((int)this + 0x20) = param_1;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
  }
  if (iStack_e4 != -1) {
    if (param_1[3] == 0) {
      FUN_00aeb7b0(this,&iStack_e4,(float *)param_1[6],param_1[0xd],(int *)param_1[0x10]);
    }
    else if (param_1[3] == 1) {
      piVar10 = (int *)param_1[9];
      piVar23 = (int *)param_1[8];
      iVar12 = FUN_00b3d300();
      FUN_00b20750(iVar12);
      piVar13 = (int *)param_1[10];
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)FUN_00bd9bf0(param_1[8]);
      }
      FUN_00aeb890(this,&iStack_e4,piVar13,piVar23,piVar10);
      piVar10 = piStack_1ac;
    }
  }
  if ((piVar10 == (int *)0x0) || (bVar4 = FUN_00ae9d40(piVar10,(int)param_1), bVar4)) {
    puVar6 = FUN_00dd1ca0();
    FUN_00dd2e80((int)puVar6);
    cVar5 = GHIDRA_PART(uchar, uStack_1b4, 2);
    pvVar7 = (void *)0x0;
    if (GHIDRA_PART(uchar, uStack_1b4, 2) != '\0') {
      uVar21 = param_1[6];
      pvVar7 = (void *)FUN_00b3d2a0();
      pvVar7 = (void *)FUN_00ba9370(pvVar7,uVar21);
    }
    if (piVar10 == (int *)0x0) {
      iVar12 = FUN_00b3d380();
      FUN_00b32220(iVar12);
    }
    uStack_90 = 0x3ac86ad;
    LOCK();
    uStack_bc = 0;
    UNLOCK();
    local_b8[0] = param_1[3];
    ppuStack_c0 = &PTR_FUN_013eb844;
    ppuStack_88 = (undefined **)0x0;
    pvStack_b0 = pvVar7;
    if (local_b8[0] != 0) {
      iVar12 = FUN_00b3d300();
      FUN_00b20750(iVar12);
      pvStack_b0 = (void *)param_1[10];
      if ((void *)param_1[10] == (void *)0x0) {
        pvStack_b0 = (void *)FUN_00bd9bf0(param_1[8]);
      }
    }
    if (cVar5 == '\0') {
      aiStack_a8[0] = param_1[8];
      iStack_a0 = param_1[9];
    }
    else {
      aiStack_a8[0] = 0;
      iStack_a0 = 0;
    }
    piVar10 = (int *)SP_MessageServer();
    (**(code **)(*piVar10 + 0x14))((void *)(piVar10));
    FUN_00401090();
    if ((cVar5 == '\0') || (param_1[3] != 0)) {
      if (GHIDRA_PART(uchar, uStack_1b4, 3) != '\0') {
        pvVar7 = (void *)FUN_00401090();
        piStack_1b0 = (int *)FUN_004df420(pvVar7);
        if (piStack_1b0 != (int *)0x0) {
          piStack_1ac = (int *)piStack_1b0[0x147];
          iVar12 = FUN_00b3d300();
          FUN_00b20750(iVar12);
          if (param_1[10] == 0) {
            FUN_00bd9bf0(param_1[8]);
          }
          fVar17 = (float)FUN_00b6f0c0();
          iVar12 = FUN_00b3d300();
          FUN_00b20750(iVar12);
          iVar12 = param_1[10];
          if (iVar12 == 0) {
            iVar12 = FUN_00bd9bf0(param_1[8]);
          }
          piVar23 = piStack_1b0 + 0x141;
          apiStack_1a0[2] = piVar23;
          FUN_00dd2cf0((int)apiStack_1a0[0]);
          puVar8 = puStack_1a8;
          piVar13 = (int *)0x0;
          piVar10 = piStack_1ac;
          uVar29 = FUN_00ae7ce0(0,iVar12,0);
          FUN_00ae8d00(puVar8,piVar23,uVar29,fVar17,ghidra_p2f((void *)(piVar10)),piVar13);
          iVar12 = FUN_00b3d300();
          FUN_00b20750(iVar12);
          iVar12 = param_1[10];
          if (iVar12 == 0) {
            iVar12 = FUN_00bd9bf0(param_1[8]);
          }
          iVar27 = FUN_00b3d300();
          FUN_00b20750(iVar27);
          if (param_1[10] == 0) {
            FUN_00bd9bf0(param_1[8]);
          }
          pfVar14 = (float *)FUN_00b6f0c0();
          FUN_00dd1e30(0,iVar12);
          fVar17 = *pfVar14;
          iVar27 = 0;
          fVar15 = pfVar14[1];
          fVar30 = pfVar14[2];
          iVar12 = FUN_00b3d300();
          FUN_00b20750(iVar12);
          iVar12 = param_1[10];
          if (iVar12 == 0) {
            iVar12 = FUN_00bd9bf0(param_1[8]);
          }
          puVar11 = (undefined4 *)FUN_00dd1f70((undefined4 *)&stack0xfffffe74,0,iVar12);
          FUN_00ae8820(puStack_1a8,puVar11,fVar17,fVar15,fVar30,iVar27);
          piVar10 = FUN_00dd22f0();
          if (piVar10 != (int *)0x0) {
            fVar17 = (float)piStack_1b0[0x147];
            if (param_1[9] != 0) {
              FUN_00bd9bf0(param_1[9]);
            }
            fVar15 = (float)FUN_00b6f0c0();
            iVar12 = 0;
            if (param_1[9] != 0) {
              iVar12 = FUN_00bd9bf0(param_1[9]);
            }
            FUN_00dd22f0();
            puVar8 = puStack_1a8;
            piVar10 = (int *)&DAT_00000001;
            uVar29 = FUN_00ae7ce0(0,iVar12,0);
            FUN_00ae8d00(puVar8,apiStack_1a0[2],uVar29,fVar15,fVar17,piVar10);
          }
        }
      }
    }
    else {
      if (pvVar7 == (void *)0x0) {
        pvVar7 = (void *)FUN_01021300();
      }
      iVar12 = FUN_00c30c80((int)pvVar7);
      if (iVar12 != 0) {
        fVar17 = *(float *)(iVar12 + 0x51c);
        FUN_00dd2cf0((int)apiStack_1a0[0]);
        piVar10 = (int *)0x0;
        pfVar14 = FUN_00c32cd0(pvVar7,(float *)&stack0xfffffe74);
        puVar8 = puStack_1a8;
        fVar15 = (float)FUN_00ae7ce0((int)pvVar7,0,param_1[0xd]);
        FUN_00ae8d00(puVar8,iVar12 + 0x504,fVar15,ghidra_p2f((void *)(pfVar14)),fVar17,piVar10);
        uVar29 = 0xaec275;
        FUN_00dd1e30((int)pvVar7,0);
        iVar12 = 0;
        FUN_00c32cd0(pvVar7,(float *)&stack0xfffffe28);
        puVar11 = (undefined4 *)FUN_00dd1f70((undefined4 *)&stack0xfffffe74,(int)pvVar7,0);
        FUN_00ae8820(puVar8,puVar11,fVar15,pfVar14,uVar29,iVar12);
      }
      iVar12 = FUN_01021300();
      puVar16 = (uint *)FUN_00c30f90(iVar12);
      pvVar7 = (void *)FUN_00401090();
      pvVar7 = FUN_004df550(pvVar7,puVar16);
      if ((pvVar7 != (void *)0x0) && (piVar10 = FUN_00dd22f0(), piVar10 != (int *)0x0)) {
        fVar17 = *(float *)((int)pvVar7 + 0x51c);
        FUN_00dd1ca0();
        FUN_00dd22f0();
        piVar10 = (int *)&DAT_00000001;
        pfVar14 = (float *)&stack0xfffffe74;
        this_00 = (void *)FUN_01021300();
        pfVar14 = FUN_00c32cd0(this_00,pfVar14);
        iVar12 = FUN_01021370();
        fVar15 = (float)XML_GetIdAttributeIndex_08d0e0(iVar12);
        iVar27 = 0;
        iVar12 = FUN_01021300();
        puVar8 = puStack_1a8;
        fVar15 = (float)FUN_00ae7ce0(iVar12,iVar27,(uint)fVar15);
        FUN_00ae8d00(puVar8,(int)pvVar7 + 0x504,fVar15,ghidra_p2f((void *)(pfVar14)),fVar17,piVar10);
        iVar27 = 0;
        iVar12 = FUN_01021300();
        uVar29 = 0xaec338;
        FUN_00dd1e30(iVar12,iVar27);
        iVar31 = 1;
        pfVar28 = (float *)&stack0xfffffe28;
        pvVar7 = (void *)FUN_01021300();
        FUN_00c32cd0(pvVar7,pfVar28);
        iVar27 = 0;
        iVar12 = FUN_01021300();
        puVar11 = (undefined4 *)FUN_00dd1f70((undefined4 *)&stack0xfffffe74,iVar12,iVar27);
        FUN_00ae8820(puVar8,puVar11,fVar15,pfVar14,uVar29,iVar31);
        puVar8[0x91] = 1;
      }
    }
    FUN_00421cf0(&ppuStack_c0);
  }
  uVar26 = 0;
  uVar29 = 0;
  iStack_194 = 0;
  piStack_1b0 = (int *)0x0;
  if (GHIDRA_PART(uchar, uStack_1b4, 3) != '\0') {
    iVar12 = FUN_00b3d300();
    FUN_00b20750(iVar12);
    piVar10 = (int *)param_1[10];
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)FUN_00bd9bf0(param_1[8]);
    }
    piVar23 = (int *)0x0;
    if (param_1[9] != 0) {
      piVar23 = (int *)FUN_00bd9bf0(param_1[9]);
    }
    iStack_194 = param_1[8];
    if ((int *)param_1[8] == (int *)0x0) {
      iStack_194 = (int)piVar10;
    }
    FUN_00dd3a00(apiStack_1a0[0],(int *)iStack_194,(int *)param_1[9]);
    piVar13 = (int *)FUN_00b3d300();
    piVar13 = FUN_00b25fb0(piVar13);
    if (piVar13 == (int *)0x0) {
      piStack_1b0 = (int *)0x0;
    }
    else {
      piStack_1b0 = (int *)(**(code **)(*piVar13 + 0xc))((void *)(piVar13));
    }
    if (piVar10 == (int *)0x0) {
      uVar29 = 0;
    }
    else {
      uVar29 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10));
    }
    if (piVar23 == (int *)0x0) {
      uVar26 = 0;
    }
    else {
      uVar26 = (**(code **)(*piVar23 + 0xc))((void *)(piVar23));
    }
  }
  puVar8 = puStack_1a8;
  sys_gui();
  piVar10 = (int *)FUN_00aed4d0();
  iVar12 = param_1[0xf];
  cVar5 = (**(code **)(*piVar10 + 0x14))((void *)(piVar10));
  if (cVar5 == '\0') {
    FUN_00ae7e10(puVar8,(int)puStack_144,(int)piStack_140,0,'\0');
  }
  else {
    FUN_00ae7e10(puVar8,0,0,0,'\0');
    puVar8[0x90] = 1;
  }
  FUN_00ae7e10(puVar8,0,0,1,'\0');
  if (GHIDRA_PART(uchar, uStack_1bc, 2) == '\0') {
    piStack_1b0 = (int *)0x0;
    piStack_1a4 = (int *)0x0;
    piVar10 = (int *)0x0;
    piVar23 = (int *)0x0;
  }
  else {
    piStack_1b0 = *(int **)(DAT_016e0d08 + 0x18);
    *(int *)(DAT_016e0d08 + 0x18) = param_1[0x10];
    piVar23 = *(int **)(DAT_016e0d08 + 0x1c);
    *(int **)(DAT_016e0d08 + 0x1c) = piStack_1a4;
    piVar10 = *(int **)(DAT_016e0d08 + 0x48);
    *(int *)(DAT_016e0d08 + 0x48) = param_1[0xe];
    piStack_1a4 = piVar23;
    iVar27 = FUN_00ffbe50();
    uVar18 = FUN_00a1ad60(iVar27);
    piVar23 = *(int **)(DAT_016e0d08 + 0x30);
    *(undefined4 *)(DAT_016e0d08 + 0x30) = uVar18;
  }
  pvVar7 = DAT_0169d3c8;
  pvStack_114 = DAT_0169d3c8;
  if (GHIDRA_PART(uchar, uStack_1bc, 3) == '\0') {
    uStack_1b4 = (void *)0x0;
    apiStack_1a0[0] = (int *)0x0;
  }
  else {
    apiStack_1a0[0] = (int *)FUN_00cfe780(DAT_0169d3c8,apiStack_1a0[1]);
    uStack_1b4 = (undefined4 *)FUN_00cfe790(pvVar7,param_1[9]);
  }
  apiStack_164[1] = (int *)FUN_00b6e270(puStack_1b8);
  apiStack_164[2] = (int *)FUN_00b6e290(uVar29);
  piStack_1ac = (int *)FUN_00b6e2b0(uVar26);
  psVar19 = (short *)SP_cString_c_str((int)&local_dc);
  uStack_110 = 0;
  iStack_10c = 0;
  uStack_108 = 0;
  FUN_00579a90(&uStack_110,psVar19);
  puVar25 = (undefined2 *)((iStack_124 - iStack_128) / 0x14);
  uStack_174 = 0;
  piStack_170 = (int *)0x0;
  piStack_16c = (int *)0x0;
  if (0 < (int)puVar25) {
    puStack_1b8 = (undefined4 *)0x0;
    apiStack_1a0[1] = (int *)puVar25;
    do {
      psVar20 = (short *)SP_cString_c_str(iStack_128 + (int)puStack_1b8);
      sVar1 = *psVar20;
      psVar19 = psVar20;
      while (sVar1 != 0) {
        psVar19 = psVar19 + 1;
        sVar1 = *psVar19;
      }
      unaff_ESI = (int *)(((int)psVar19 - (int)psVar20 >> 1) * 2 >> 1);
      if ((int)unaff_ESI + 1U < 2) {
        piVar13 = (int *)&_Src_01667bac;
        puVar25 = &DAT_01667bae;
      }
      else {
        uVar21 = ((int)unaff_ESI + 1U) * 2;
        piVar13 = (int *)DoAllocateBuckets_e68c90(uVar21,"Simulator",0);
        puVar25 = (undefined2 *)(uVar21 + (int)piVar13);
      }
      iStack_194 = (int)piVar13;
      memcpy(piVar13,psVar20,(int)unaff_ESI * 2);
      piVar3 = piStack_170;
      puStack_190 = (undefined2 *)((int)unaff_ESI * 2 + (int)piVar13);
      *puStack_190 = 0;
      if (piStack_170 < piStack_16c) {
        piVar22 = piStack_170 + 4;
        if (piStack_170 != (int *)0x0) {
          iVar27 = (int)puStack_190 - (int)piVar13 >> 1;
          *piStack_170 = 0;
          piStack_170[1] = 0;
          piStack_170[2] = 0;
          uVar21 = iVar27 + 1;
          if (uVar21 < 2) {
            *piStack_170 = (int)&_Src_01667bac;
            piStack_170[1] = (int)&_Src_01667bac;
            piStack_170[2] = (int)&DAT_01667bae;
            piStack_170 = piVar22;
          }
          else {
            uVar21 = uVar21 * 2;
            piStack_170 = piVar22;
            iVar31 = DoAllocateBuckets_e68c90(uVar21,"Simulator",0);
            *piVar3 = iVar31;
            piVar3[1] = iVar31;
            piVar3[2] = iVar31 + uVar21;
          }
          pvVar7 = (void *)*piVar3;
          unaff_ESI = (int *)(iVar27 * 2);
          memcpy(pvVar7,piVar13,(size_t)unaff_ESI);
          puVar24 = (undefined2 *)((int)pvVar7 + (int)unaff_ESI);
          piVar3[1] = (int)puVar24;
          *puVar24 = 0;
          piVar22 = piStack_170;
        }
      }
      else {
        FUN_00554c30(&uStack_174,piStack_170,&iStack_194);
        piVar13 = (int *)iStack_194;
        piVar22 = piStack_170;
      }
      piStack_170 = piVar22;
      if ((2 < (int)((int)puVar25 - (int)piVar13 & 0xfffffffeU)) && (piVar13 != (int *)0x0)) {
        FUN_00f47380((int)piVar13);
      }
      puStack_1b8 = puStack_1b8 + 5;
      apiStack_1a0[1] = (int *)((int)apiStack_1a0[1] + -1);
    } while (apiStack_1a0[1] != (int *)0x0);
  }
  pvVar7 = pvStack_114;
  if (GHIDRA_PART(uchar, uStack_1bc, 2) == '\0') {
    if (GHIDRA_PART(uchar, uStack_1bc, 3) != '\0') {
      FUN_00cfe780(pvStack_114,apiStack_1a0[0]);
      FUN_00cfe790(pvVar7,uStack_1b4);
    }
  }
  else {
    *(int **)(DAT_016e0d08 + 0x18) = piStack_1b0;
    *(int **)(DAT_016e0d08 + 0x1c) = piStack_1a4;
    *(int **)(DAT_016e0d08 + 0x48) = piVar10;
    *(int **)(DAT_016e0d08 + 0x30) = piVar23;
  }
  FUN_00b6e270(apiStack_164[1]);
  FUN_00b6e290(apiStack_164[2]);
  FUN_00b6e290(piStack_1ac);
  uStack_58 = 0;
  LOCK();
  uStack_84 = 0;
  UNLOCK();
  ppuStack_88 = &PTR_FUN_013eb844;
  uStack_50 = 0;
  piStack_80 = param_1;
  piVar13 = (int *)GetServer();
  (**(code **)(*piVar13 + 0x14))((void *)(piVar13));
  cVar5 = (char)((uint)iVar12 >> 0x10);
  uVar21 = (param_1[0x15] - param_1[0x14]) / 0xc;
  if (0 < (int)uVar21) {
    piStack_1c4 = (int *)0x0;
    uStack_1c0 = uVar21;
    do {
      puVar11 = (undefined4 *)(param_1[0x14] + (int)piStack_1c4);
      FUN_006b5060(&iStack_10c);
      piVar13 = (int *)FUN_00aed4d0();
      (**(code **)(*piVar13 + 0x1c))((void *)(piVar13), apiStack_164,*puVar11,puVar11[1],&piStack_148,0,&iStack_10c);
      local_168 = *(undefined4 *)(DAT_016e0d08 + 0x18);
      *(undefined4 *)(DAT_016e0d08 + 0x18) = puVar11[2];
      piStack_16c = *(int **)(DAT_016e0d08 + 0x48);
      *(undefined4 *)(DAT_016e0d08 + 0x48) = *puVar11;
      psVar20 = (short *)SP_cString_c_str((int)&iStack_10c);
      sVar1 = *psVar20;
      psVar19 = psVar20;
      while (sVar1 != 0) {
        psVar19 = psVar19 + 1;
        sVar1 = *psVar19;
      }
      puStack_1b8 = (undefined4 *)(((int)psVar19 - (int)psVar20 >> 1) * 2 >> 1);
      if ((int)puStack_1b8 + 1U < 2) {
        piVar13 = (int *)&_Src_01667bac;
        apiStack_1a0[2] = (int *)&DAT_01667bae;
      }
      else {
        uVar21 = ((int)puStack_1b8 + 1U) * 2;
        piVar13 = (int *)DoAllocateBuckets_e68c90(uVar21,"Simulator",0);
        apiStack_1a0[2] = (int *)(uVar21 + (int)piVar13);
      }
      _Size = (int)puStack_1b8 * 2;
      apiStack_1a0[0] = piVar13;
      memcpy(piVar13,psVar20,_Size);
      apiStack_1a0[1] = (int *)(_Size + (int)piVar13);
      *(undefined2 *)apiStack_1a0[1] = 0;
      if (piVar23 < piVar10) {
        piVar3 = piVar23 + 4;
        if (piVar23 != (int *)0x0) {
          puStack_1b8 = (undefined4 *)((int)apiStack_1a0[1] - (int)piVar13 >> 1);
          *piVar23 = 0;
          piVar23[1] = 0;
          piVar23[2] = 0;
          if ((int)puStack_1b8 + 1U < 2) {
            *piVar23 = (int)&_Src_01667bac;
            piVar23[1] = (int)&_Src_01667bac;
            piVar23[2] = (int)&DAT_01667bae;
          }
          else {
            uVar21 = ((int)puStack_1b8 + 1U) * 2;
            iVar27 = DoAllocateBuckets_e68c90(uVar21,"Simulator",0);
            *piVar23 = iVar27;
            piVar23[1] = iVar27;
            piVar23[2] = iVar27 + uVar21;
          }
          pvVar7 = (void *)*piVar23;
          puStack_1b8 = (undefined4 *)((int)puStack_1b8 * 2);
          memcpy(pvVar7,piVar13,(size_t)puStack_1b8);
          puVar25 = (undefined2 *)((int)pvVar7 + (int)puStack_1b8);
          piVar23[1] = (int)puVar25;
          *puVar25 = 0;
        }
      }
      else {
        FUN_00554c30(&stack0xfffffe80,piVar23,(int *)apiStack_1a0);
        piVar13 = apiStack_1a0[0];
        piVar3 = piVar23;
      }
      piVar23 = piVar3;
      if ((2 < (int)((int)apiStack_1a0[2] - (int)piVar13 & 0xfffffffeU)) && (piVar13 != (int *)0x0))
      {
        FUN_00f47380((int)piVar13);
      }
      puVar11 = (undefined4 *)param_1[0x1f];
      if (puVar11 < (undefined4 *)param_1[0x20]) {
        param_1[0x1f] = (int)(puVar11 + 4);
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = apiStack_164[0];
          puVar11[1] = apiStack_164[1];
          puVar11[2] = apiStack_164[2];
          puVar11[3] = apiStack_164[3];
        }
      }
      else {
        FUN_00c19d10(param_1 + 0x1e,puVar11,apiStack_164);
      }
      *(undefined4 *)(DAT_016e0d08 + 0x18) = local_168;
      *(int **)(DAT_016e0d08 + 0x48) = piStack_16c;
      SP_cString_cString(&iStack_10c);
      cVar5 = (char)((uint)iVar12 >> 0x10);
      piStack_1c4 = piStack_1c4 + 3;
      uStack_1c0 = uStack_1c0 - 1;
    } while (uStack_1c0 != 0);
    uStack_1c0 = 0;
  }
  pvVar7 = uStack_1b4;
  if (cVar5 != '\0') {
    if ((param_1[0xe] == -0x37040829) && (param_1[0xf] == 0x2ea8fb98)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    apiStack_1a0[1] = (int *)0x0;
    apiStack_1a0[2] = (int *)0x0;
    iStack_194 = 0;
    puStack_190 = (undefined2 *)0x0;
    apiStack_1a0[0] = (int *)0x2;
    apiStack_164[0] = piStack_148;
    apiStack_164[1] = (int *)puStack_144;
    apiStack_164[2] = piStack_140;
    apiStack_164[3] = piStack_13c;
    apiStack_164[4] = (int *)puStack_138;
    uVar21 = 0;
    do {
      *(uint *)((int)apiStack_164 + uVar21) =
           *(uint *)((int)apiStack_164 + uVar21) & *(uint *)((int)apiStack_1a0 + uVar21);
      uVar21 = uVar21 + 4;
    } while (uVar21 < 0x14);
    apiStack_1a0[1] = apiStack_164[1];
    apiStack_1a0[0] = apiStack_164[0];
    puStack_190 = (undefined2 *)apiStack_164[4];
    apiStack_1a0[2] = apiStack_164[2];
    iStack_194 = (int)apiStack_164[3];
    uVar21 = 0;
    do {
      if (apiStack_1a0[uVar21] != (int *)0x0) {
        bVar2 = true;
        goto LAB_00aecd47;
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 < 5);
    bVar2 = false;
LAB_00aecd47: ;
    puStack_1b8 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_1b8, 1),!bVar2);
    piStack_1c4 = (int *)((uint)piStack_1c4 & 0xffffff00);
    piStack_1ac = (int *)((uint)piStack_1ac & 0xffffff00);
    uStack_1c0 = uStack_1c0 & 0xffffff00;
    piVar10 = (int *)FUN_00aed4d0();
    (**(code **)(*piVar10 + 0x10))
              ((void *)(piVar10), param_1[0xe],param_1[0xf],&piStack_1c4,&stack0xfffffe78,&piStack_1ac,&uStack_1c0);
    pvVar7 = uStack_1b4;
    if ((unaff_ESI == piVar23) && (!bVar4)) {
      piStack_1c4 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_1c4, 1),1);
    }
    FUN_00dd4b20(uStack_1b4,param_1[6],param_1[0xd]);
  }
  puStack_1b8 = (undefined4 *)(piStack_1a4[1] - *piStack_1a4);
  iVar12 = (int)piVar23 - (int)unaff_ESI >> 4;
  FUN_00dd2ad0(pvVar7,iStack_11c);
  FUN_00dd3ed0(pvVar7,iVar12);
  iVar27 = 0;
  if (0 < iVar12) {
    do {
      if (((int)puStack_1b8 <= iVar27) ||
         (uStack_1c0 = uStack_1c0 & 0xffffff00, *(char *)(iVar27 + *piStack_1a4) != '\0')) {
        uStack_1c0 = CONCAT31(GHIDRA_PART(uint3, uStack_1c0, 1),1);
      }
      FUN_00dd2c60((int)pvVar7);
      iVar27 = iVar27 + 1;
    } while (iVar27 < iVar12);
  }
  FUN_00dd32a0((int)pvVar7);
  FUN_00dd2d00((int)pvVar7);
  uVar21 = 0x56d1872;
  iVar12 = FUN_00b3d300();
  pvVar7 = (void *)FUN_00f67d90(iVar12);
  FUN_00c77bf0(pvVar7,uVar21);
  uVar29 = 0;
  pvVar7 = (void *)FUN_00b3d400();
  FUN_00e14c10(pvVar7,uVar29);
  local_94 = &PTR_FUN_013eb844;
  iVar12 = 0;
  do {
    if (((uStack_5c & 1 << ((byte)iVar12 & 0x1f)) != 0) &&
       ((int *)(&iStack_8c)[iVar12 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&iStack_8c)[iVar12 * 2] + 4))();
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < 0x20);
  local_94 = &PTR_FUN_013eb918;
  for (piVar10 = unaff_ESI; piVar10 < piVar23; piVar10 = piVar10 + 4) {
    iVar12 = *piVar10;
    if ((2 < (int)(piVar10[2] - iVar12 & 0xfffffffeU)) && (iVar12 != 0)) {
      FUN_00f47380(iVar12);
    }
  }
  if ((unaff_ESI != (int *)0x0) && (unaff_ESI[-1] != 0)) {
    FUN_00f47380((int)unaff_ESI);
  }
  piVar10 = piStack_134;
  if ((2 < (int)((int)pvStack_114 - iStack_11c & 0xfffffffeU)) && (iStack_11c != 0)) {
    FUN_00f47380(iStack_11c);
    piVar10 = piStack_134;
  }
  for (; piVar10 < piStack_130; piVar10 = piVar10 + 5) {
    SP_cString_cString(piVar10);
  }
  if ((piStack_134 != (int *)0x0) && (piStack_134[-1] != 0)) {
    FUN_00f47380((int)piStack_134);
  }
  SP_cString_cString(&iStack_e8);
  return;
}
#undef piStack_1c4
#undef uStack_1c0
#undef uStack_1bc
#undef puStack_1b8
#undef uStack_1b4
#undef piStack_1b0
#undef piStack_1ac
#undef puStack_1a8
#undef piStack_1a4
#undef apiStack_1a0
#undef iStack_194
#undef puStack_190
#undef uStack_174
#undef piStack_170
#undef piStack_16c
#undef local_168
#undef apiStack_164
#undef local_150
#undef piStack_148
#undef puStack_144
#undef piStack_140
#undef piStack_13c
#undef puStack_138
#undef piStack_134
#undef piStack_130
#undef local_12c
#undef iStack_128
#undef iStack_124
#undef iStack_11c
#undef pvStack_114
#undef uStack_110
#undef iStack_10c
#undef uStack_108
#undef uStack_104
#undef uStack_100
#undef local_fc
#undef local_f8
#undef auStack_f4
#undef iStack_e8
#undef iStack_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef ppuStack_c0
#undef uStack_bc
#undef local_b8
#undef pvStack_b0
#undef aiStack_a8
#undef iStack_a0
#undef local_94
#undef uStack_90
#undef iStack_8c
#undef ppuStack_88
#undef uStack_84
#undef piStack_80
#undef uStack_5c
#undef uStack_58
#undef uStack_50
#undef DAT_0169d3c8
#undef DAT_016e0d08
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00aecf90 @ 0x00aecf90 (SporeApp(V2).c:1107754) [ci_lift]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
void FUN_00aecf90_ghidra(void *this, uint param_1, uint param_2)
{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = 0x57f6a86;
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  FUN_00c77bf0(pvVar2,uVar6);
  iVar1 = 0;
  uVar6 = param_1;
  uVar7 = param_2;
  pvVar2 = (void *)FUN_00b3d4a0();
  piVar3 = (int *)FUN_00ae9500(pvVar2,uVar6,uVar7,iVar1);
  if (piVar3 != (int *)0x0) {
    pvVar2 = (void *)FUN_00b3d2a0();
    iVar1 = FUN_00ba9370(pvVar2,param_1);
    if (iVar1 != 0) {
      *(int *)(DAT_016e0d08 + 0x1c) = iVar1;
      pvVar2 = (void *)FUN_00b3d2a0();
      uVar4 = FUN_00ba6d80(pvVar2,param_2);
      *(undefined4 *)(DAT_016e0d08 + 0x10) = uVar4;
      uVar6 = piVar3[0xd];
      pvVar2 = (void *)FUN_00b3d2a0();
      uVar4 = FUN_00ba6dc0(pvVar2,uVar6);
      *(undefined4 *)(DAT_016e0d08 + 0xc) = uVar4;
      iVar1 = piVar3[4];
      cVar5 = '\0';
      pvVar2 = (void *)FUN_01046fc0();
      FUN_01045a60(pvVar2,iVar1,cVar5);
      uVar6 = piVar3[5];
      uVar7 = 0;
      pvVar2 = (void *)FUN_00b3d3e0();
      FUN_00dd6d10(pvVar2,uVar6,uVar7);
      FUN_00aebe90(this,piVar3);
    }
  }
  return;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00aed050 @ 0x00aed050 (SporeApp(V2).c:1107802) [frame]
int FUN_00aed050(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  int iVar2;
#define local_2c GHIDRA_FARR(int, [5], 0x2c)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  FUN_00aea1b0(this,local_2c,param_1);
  if (local_2c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_2c[0] + 4;
  }
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  puVar1 = FUN_009fdab0(local_18,param_1,local_2c);
  FUN_00aeb960(this,local_2c,puVar1);
  iVar2 = local_2c[0] + 4;
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return iVar2;
}
#undef local_2c
#undef local_18
#undef local_14

// FUN_00aed0e0 @ 0x00aed0e0 (SporeApp(V2).c:1107845) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00aed0e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffa4;
  int *piVar1;
  int iVar2;
  int iVar3;
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(int, [11], 0x2c)
  
  local_2c[0] = param_1;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x1c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x609f3d9);
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  piVar1 = (int *)PropertyManager();
  (**(code **)(*piVar1 + 0x48))((void *)(piVar1), 0x609c229,local_2c);
  iVar3 = iStack_30 - iStack_34 >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      piVar1 = (int *)PropertyManager();
      (**(code **)(*piVar1 + 0x2c))
                ((void *)(piVar1), *(undefined4 *)(iStack_34 + iVar2 * 4),0x609c229,&stack0xffffffa4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
    FUN_00f47380(iStack_34);
  }
  return;
}
#undef iStack_34
#undef iStack_30
#undef local_2c

// FUN_00aed2c0 @ 0x00aed2c0 (SporeApp(V2).c:1107891) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00aed2c0_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar6 = param_2;
  piVar3 = param_1;
  if (param_1 == (int *)0xffffffff) {
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = this;
  piVar1 = (int *)FUN_00ae9490(this,(int)param_1,param_2,2);
  if (piVar1 == (int *)0x0) {
    uVar2 = FUN_00ae9040((uint)piVar3,uVar6,&param_2,&param_1);
    if ((char)uVar2 != '\0') {
      piVar3 = FUN_00aeb160(this,piVar3,uVar6,param_2,(int)param_1,(int *)0x0,0,0);
      FUN_00aebe90(this,piVar3);
      return GHIDRA_UNKNOWN_RET;
    }
    piVar1 = (int *)FUN_00ae93f0(this,(int)piVar3,uVar6,0,-1,-1);
    if (piVar1 == (int *)0x0) {
      local_4 = (int *)0x0;
      FUN_00ae9930(piVar3,uVar6,&param_2,(int *)&param_1,&local_4);
      FUN_00aeb720(this,piVar3,uVar6,param_2,(int)param_1,local_4,0);
      piVar1 = (int *)FUN_01021090();
      if (piVar3 == piVar1) {
        return GHIDRA_UNKNOWN_RET;
      }
      pvVar4 = (void *)FUN_00b3d2a0();
      iVar5 = FUN_00ba9370(pvVar4,(uint)piVar3);
      return (undefined4)FUN_00ba5bc0(iVar5,5);
    }
  }
  FUN_00aebe90(this,piVar1);
  uVar6 = piVar1[5];
  uVar8 = 0;
  pvVar4 = (void *)FUN_00b3d3e0();
  FUN_00dd6d10(pvVar4,uVar6,uVar8);
  iVar5 = piVar1[4];
  cVar7 = '\x01';
  pvVar4 = (void *)FUN_01046fc0();
  FUN_01045a60(pvVar4,iVar5,cVar7);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00aed3d0 @ 0x00aed3d0 (SporeApp(V2).c:1107947) [vcall_this]
#undef DAT_0167acf4
#define DAT_0167acf4 (*(undefined4 * *)GIMG(0x167acf4))
void FUN_00aed3d0(void)
{
  if (DAT_0167acf4 != (int *)0x0) {
    (**(code **)(*DAT_0167acf4 + 0x2c))((void *)(DAT_0167acf4), 1);
    DAT_0167acf4 = (int *)0x0;
  }
  return;
}
#undef DAT_0167acf4
#define DAT_0167acf4 (*(int * *)GIMG(0x167acf4))

// FUN_00aed3f0 @ 0x00aed3f0 (SporeApp(V2).c:1107959) [vcall_this]
undefined4 FUN_00aed3f0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x422227c);
    return uVar1;
  }
  return 0;
}

// FUN_00aed410 @ 0x00aed410 (SporeApp(V2).c:1107973) [vcall_this]
undefined4 FUN_00aed410(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x35988ee);
    return uVar1;
  }
  return 0;
}

// FUN_00aed430 @ 0x00aed430 (SporeApp(V2).c:1107987)
void * FUN_00aed430(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_006b56f0(param_3,param_1);
    }
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00aed470 @ 0x00aed470 (SporeApp(V2).c:1108005)
void * FUN_00aed470(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_006b5430(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00aed4d0 @ 0x00aed4d0 (SporeApp(V2).c:1108021) [ci_lift, unknown_ret]
#undef DAT_0167acf4
#define DAT_0167acf4 (*(undefined4 * *)GIMG(0x167acf4))
undefined4 FUN_00aed4d0_ghidra(void)
{
  if (DAT_0167acf4 == (undefined4 *)0x0) {
    DAT_0167acf4 = (undefined4 *)DoAllocateBuckets_e68c90(4,"Simulator",0);
    if (DAT_0167acf4 != (undefined4 *)0x0) {
      *DAT_0167acf4 = &PTR_LAB_0145c0a4;
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_0167acf4 = (undefined4 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167acf4
#define DAT_0167acf4 (*(int * *)GIMG(0x167acf4))

// do_move_commit_5851d0 @ 0x00aed510 (SporeApp(V2).c:1108037)
int do_move_commit_5851d0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    SP_cString_cString(param_1);
    param_1 = param_1 + 5;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00aed550 @ 0x00aed550 (SporeApp(V2).c:1108053) [vcall_this]
undefined4 * FUN_00aed550(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_00aed580 @ 0x00aed580 (SporeApp(V2).c:1108068) [ci_lift, code_label, frame]
undefined4 FUN_00aed580_ghidra(uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
#define local_28 GHIDRA_FARR(uint, [5], 0x28)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_28[0] = *param_2 & param_1[5];
  local_28[1] = param_2[1] & param_1[6];
  local_28[2] = param_2[2] & param_1[7];
  local_28[3] = param_2[3] & param_1[8];
  local_28[4] = param_2[4] & param_1[9];
  uVar3 = 0;
  do {
    if (local_28[uVar3] != 0) return (uint)param_2 & 0xffffff00;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 5);
  local_8 = param_2[3] & param_1[3];
  local_14 = *param_2 & *param_1;
  local_28[0] = *param_1 ^ local_14;
  local_28[1] = param_2[1] & param_1[1] ^ param_1[1];
  local_28[2] = param_2[2] & param_1[2] ^ param_1[2];
  local_28[3] = local_8 ^ param_1[3];
  local_28[4] = param_2[4] & param_1[4] ^ param_1[4];
  param_2 = (uint *)0x0;
  do {
    if (local_28[(int)param_2] != 0) return (uint)param_2 & 0xffffff00;
    param_2 = (uint *)((int)param_2 + 1);
  } while (param_2 < (uint *)0x5);
  iVar4 = 0;
  iVar5 = (int)(param_1[0x1e] - param_1[0x1d]) >> 2;
  if (0 < iVar5) {
    do {
      iVar1 = FUN_01002bd0();
      iVar1 = FUN_00bfc5f0(iVar1);
      param_2 = (uint *)FUN_00fe4180(iVar1);
      if ((char)param_2 == '\0') return (uint)param_2 & 0xffffff00;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  iVar4 = 0;
  iVar5 = (int)(param_1[0x28] - param_1[0x27]) >> 2;
  if (0 < iVar5) {
    do {
      uVar3 = *(uint *)(param_1[0x27] + iVar4 * 4);
      pvVar2 = (void *)FUN_00feb9f0();
      param_2 = (uint *)SP_cSPMissionManager_GetMissionReqConditions(pvVar2,uVar3);
      if ((char)param_2 == '\0') return (uint)param_2 & 0xffffff00;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  iVar4 = 0;
  iVar5 = (int)(param_1[0x2d] - param_1[0x2c]) >> 2;
  if (0 < iVar5) {
    do {
      uVar3 = *(uint *)(param_1[0x2c] + iVar4 * 4);
      pvVar2 = (void *)FUN_00feb9f0();
      param_2 = (uint *)SP_cSPMissionManager_GetMissionReqConditions(pvVar2,uVar3);
      if ((char)param_2 != '\0') {
        return (uint)param_2 & 0xffffff00;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef local_28
#undef local_14
#undef local_8

// FUN_00aee150 @ 0x00aee150 (SporeApp(V2).c:1108143)
void FUN_00aee150(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 5;
    }
    if (piVar1 != (int *)0x0) {
      FUN_006b56f0(piVar1,piVar1 + -5);
    }
    FUN_00aed470(param_1,(int *)((int)*(void **)((int)this + 4) + -0x14),*(void **)((int)this + 4));
    FUN_006b5430(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00aee206;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_00aee206: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00aed430(piVar1,param_1,local_8);
  do_move_commit_5851d0(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_006b56f0(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_00aed430(param_1,piVar1,(void *)((int)this_00 + 0x14));
  do_move_commit_5851d0(param_1,piVar1,(int)this_00 + 0x14);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x14);
  return;
}

// FUN_00aee4c0 @ 0x00aee4c0 (SporeApp(V2).c:1108311) [code_label, frame]
void FUN_00aee4c0(void *this, int *param_1, uint *param_2, void *param_3, void *param_4, void *param_5)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00aee5b9();
  int *this_00;
  undefined1 *puVar1;
  uint *puVar2;
  void *this_01;
  void *this_02;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
#define local_50 GHIDRA_FARR(uint, [5], 0x50)
#define local_3c GHIDRA_FARR(uint, [5], 0x3c)
#define local_28 GHIDRA_FARR(int, [9], 0x28)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar2 = param_2;
  puVar6 = (uint *)*param_1;
  if (puVar6 == (uint *)param_1[1]) {
    return;
  }
LAB_00aee4e1: ;
  uVar3 = FUN_00aed580(puVar6,puVar2);
  if ((char)uVar3 != '\0') {
    FUN_006b5060(local_28);
    FUN_00aee290(this,(int *)(puVar6 + 0x18),puVar2,(int *)0x0,0,local_28,0);
    this_02 = param_5;
    this_01 = param_4;
    uVar4 = 0;
    puVar5 = puVar6 + 10;
    do {
      if (*puVar5 != 0) {
        local_4 = puVar2[4];
        local_50[0] = *puVar2 & puVar6[10];
        local_50[1] = puVar2[1] & puVar6[0xb];
        local_50[2] = puVar2[2] & puVar6[0xc];
        local_50[3] = puVar2[3] & puVar6[0xd];
        local_50[4] = local_4 & puVar6[0xe];
        uVar4 = 0;
        puVar5 = puVar6 + 10;
        goto LAB_00aee561;
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar4 < 5);
    goto LAB_00aee572;
  }
  goto LAB_00aee664;
  while( true ) {
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 1;
    if (4 < uVar4) break;
LAB_00aee561: ;
    if (local_50[uVar4] != *puVar5) goto LAB_00aee5b9;
  }
LAB_00aee572: ;
  local_3c[0] = *puVar2 & puVar6[0xf];
  local_3c[1] = puVar2[1] & puVar6[0x10];
  local_3c[2] = puVar2[2] & puVar6[0x11];
  local_3c[3] = puVar2[3] & puVar6[0x12];
  local_3c[4] = puVar2[4] & puVar6[0x13];
  uVar4 = 0;
  do {
    if (local_3c[uVar4] != 0) goto LAB_00aee5b9;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 5);
  param_2 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
LAB_00aee5be: ;
  this_00 = *(int **)((int)param_3 + 4);
  if (this_00 < *(int **)((int)param_3 + 8)) {
    *(int **)((int)param_3 + 4) = this_00 + 5;
    if (this_00 != (int *)0x0) {
      FUN_006b56f0(this_00,local_28);
    }
  }
  else {
    FUN_00aee150(param_3,this_00,local_28);
  }
  puVar5 = *(uint **)((int)this_01 + 4);
  if (puVar5 < *(uint **)((int)this_01 + 8)) {
    *(uint **)((int)this_01 + 4) = puVar5 + 4;
    if (puVar5 != (uint *)0x0) {
      *puVar5 = puVar6[0x14];
      puVar5[1] = puVar6[0x15];
      puVar5[2] = puVar6[0x16];
      puVar5[3] = puVar6[0x17];
    }
  }
  else {
    FUN_00c19d10(this_01,puVar5,puVar6 + 0x14);
  }
  puVar1 = *(undefined1 **)((int)this_02 + 4);
  if (puVar1 < *(undefined1 **)((int)this_02 + 8)) {
    *(undefined1 **)((int)this_02 + 4) = puVar1 + 1;
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = GHIDRA_PART(uchar, param_2, 0);
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013740(this_02,puVar1,(undefined1 *)&param_2);
  }
  SP_cString_cString(local_28);
LAB_00aee664: ;
  puVar6 = puVar6 + 0x31;
  if (puVar6 == (uint *)param_1[1]) {
    return;
  }
  goto LAB_00aee4e1;
LAB_00aee5b9: ;
  param_2 = (uint *)((uint)GHIDRA_PART(uint3, param_2, 1) << 8);
  goto LAB_00aee5be;
}
#undef local_50
#undef local_3c
#undef local_28
#undef local_4

// FUN_00aee680 @ 0x00aee680 (SporeApp(V2).c:1108428) [code_label, frame]
undefined4 FUN_00aee680(int *param_1, uint *param_2, void *param_3)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00aee7b0();
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_28 GHIDRA_FARR(uint, [5], 0x28)
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  puVar1 = param_2;
  puVar7 = (uint *)*param_1;
  local_64 = 0;
  local_60 = (undefined4 *)0x0;
  local_5c = (undefined4 *)0x0;
  if (puVar7 != (uint *)param_1[1]) {
    do {
      local_28[0] = *puVar1 & puVar7[5];
      local_28[1] = puVar1[1] & puVar7[6];
      local_28[2] = puVar1[2] & puVar7[7];
      local_28[3] = puVar1[3] & puVar7[8];
      local_28[4] = puVar1[4] & puVar7[9];
      uVar4 = 0;
      do {
        puVar3 = local_60;
        if (local_28[uVar4] != 0) goto LAB_00aee7b0;
        uVar4 = uVar4 + 1;
      } while (uVar4 < 5);
      local_48 = puVar1[2] & puVar7[2];
      local_44 = puVar1[3] & puVar7[3];
      local_40 = puVar1[4] & puVar7[4];
      local_3c = *puVar7 ^ *puVar1 & *puVar7;
      local_14[3] = local_44 ^ puVar7[3];
      local_14[0] = local_3c;
      local_14[1] = puVar1[1] & puVar7[1] ^ puVar7[1];
      local_14[2] = local_48 ^ puVar7[2];
      local_14[4] = local_40 ^ puVar7[4];
      uVar4 = 0;
      do {
        local_34 = local_48;
        local_30 = local_44;
        if (local_14[uVar4] != 0) goto LAB_00aee7b0;
        uVar4 = uVar4 + 1;
      } while (uVar4 < 5);
      param_2 = puVar7;
      if (local_60 < local_5c) {
        puVar3 = local_60 + 1;
        if (local_60 != (undefined4 *)0x0) {
          *local_60 = puVar7;
        }
      }
      else {
        FUN_00b96600(&local_64,local_60,&param_2);
        puVar3 = local_60;
      }
LAB_00aee7b0: ;
      local_60 = puVar3;
      puVar7 = puVar7 + 0x12;
    } while (puVar7 != (uint *)param_1[1]);
  }
  iVar2 = local_64;
  uVar4 = (int)local_60 - local_64 >> 2;
  if ((int)uVar4 < 1) {
    if ((local_64 != 0) && (*(int *)(local_64 + -4) != 0)) {
      uVar4 = FUN_00f47380(local_64);
    }
    return uVar4 & 0xffffff00;
  }
  iVar5 = FUN_00a68fb0(&DAT_01601760,uVar4);
  piVar6 = FUN_006b5430(param_3,(int *)(*(int *)(iVar2 + iVar5 * 4) + 0x28));
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    piVar6 = (int *)FUN_00f47380(iVar2);
  }
  return CONCAT31((int3)((uint)piVar6 >> 8),1);
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_30
#undef local_28
#undef local_14

// FUN_00aee830 @ 0x00aee830 (SporeApp(V2).c:1108518) [code_label, vcall_this]
uint * FUN_00aee830(uint *param_1, int *param_2, undefined4 param_3, int param_4)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00aeea2e();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  uint uVar14;
  
  piVar4 = param_2;
  puVar3 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  piVar5 = (int *)FUN_00b3d300();
  piVar5 = FUN_00b25fb0(piVar5);
  if (((param_2 != (int *)0x0) && (piVar5 != (int *)0x0)) && (param_2 != piVar5)) {
    uVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    uVar7 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
    pvVar8 = (void *)FUN_00b3d2c0();
    FUN_00b3d300();
    uVar9 = FUN_00b1f9d0();
    uVar10 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
    iVar11 = FUN_00d00a70(pvVar8,uVar10,uVar9,1);
    if (iVar11 < 2) {
      *param_1 = *param_1 | 0x40;
    }
    uVar6 = FUN_00d00a70(pvVar8,uVar7,uVar6,1);
    switch(uVar6) {
    case 0: ;
      param_1[1] = param_1[1] | 0x80000000;
      param_1[2] = param_1[2] | 0x380;
      break;
    case 1: ;
      param_1[2] = param_1[2] | 0x391;
      break;
    case 2: ;
      param_1[2] = param_1[2] | 0x332;
      break;
    case 3: ;
      param_1[2] = param_1[2] | 0x274;
      break;
    case 4: ;
      param_1[2] = param_1[2] | 0x78;
    }
  }
  fVar1 = (float)piVar5[0x26];
  if (fVar1 < 4000.0) {
    param_1[2] = param_1[2] | 0x400;
  }
  if (fVar1 < 2000.0) {
    param_1[2] = param_1[2] | 0x800;
  }
  if (fVar1 < 1000.0) {
    param_1[2] = param_1[2] | 0x1000;
  }
  if (31999.998 < fVar1) {
    param_1[2] = param_1[2] | 0x2000;
  }
  if (23999.998 < fVar1) {
    param_1[2] = param_1[2] | 0x4000;
  }
  if (15999.999 < fVar1) {
    param_1[2] = param_1[2] | 0x8000;
  }
  if (7999.999 < fVar1) {
    param_1[2] = param_1[2] | 0x10000;
  }
  if (3999.999 < fVar1) {
    param_1[2] = param_1[2] | 0x20000;
  }
  if (param_2 == (int *)0x0) {
    return param_1;
  }
  iVar11 = FUN_00bf0f40((int)param_2);
  iVar11 = FUN_00bef920(iVar11);
  if (iVar11 == 0) {
    param_1[2] = param_1[2] | 0x200000;
  }
  else if (iVar11 == 1) {
    param_1[2] = param_1[2] | 0x400000;
  }
  else if (iVar11 == 2) {
    param_1[2] = param_1[2] | 0x800000;
  }
  piVar12 = (int *)FUN_00bef6c0((int)param_2);
  uVar14 = piVar12[1] - *piVar12 >> 2;
  if (uVar14 < 4) {
    param_1[2] = param_1[2] | 0x1000000;
LAB_00aeea1d: ;
    if (uVar14 < 7) goto LAB_00aeea2e;
  }
  else if (uVar14 < 7) {
    param_1[2] = param_1[2] | 0x2000000;
    goto LAB_00aeea1d;
  }
  if (uVar14 < 10) {
    param_1[2] = param_1[2] | 0x4000000;
  }
LAB_00aeea2e: ;
  if (1 < uVar14) {
    param_1[2] = param_1[2] | 0x8000000;
  }
  if (9 < uVar14) {
    param_1[2] = param_1[2] | 0x10000000;
  }
  if (param_2[0xab] != 0) {
    param_1[2] = param_1[2] | 0x20000000;
  }
  if (param_2[0xb4] != 0) {
    param_1[2] = param_1[2] | 0x40000000;
  }
  if (param_2[0xbe] != 0) {
    param_1[2] = param_1[2] | 0x80000000;
  }
  if ((char)param_2[200] != '\0') {
    param_1[3] = param_1[3] | 1;
  }
  if ((char)param_2[0xd2] != '\0') {
    param_1[3] = param_1[3] | 2;
  }
  if ((char)param_2[0xdc] != '\0') {
    param_1[3] = param_1[3] | 4;
  }
  if ((char)param_2[0xe6] != '\0') {
    param_1[3] = param_1[3] | 8;
  }
  if ((char)param_2[0xf0] != '\0') {
    param_1[3] = param_1[3] | 0x10;
  }
  param_2 = (int *)0x0;
  pvVar8 = (void *)FUN_00b3d300();
  pcVar13 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar11 = *(int *)(pcVar13 + 8) - *(int *)(pcVar13 + 4) >> 2;
  param_1 = (uint *)0x0;
  if (0 < iVar11) {
    do {
      iVar2 = *(int *)(*(int *)(pcVar13 + 4) + (int)param_1 * 4);
      piVar12 = (int *)FUN_00bd9bf0(iVar2);
      if ((piVar12 != piVar4) && (piVar12 = (int *)FUN_00bd9bf0(iVar2), piVar12 != piVar5)) {
        param_2 = (int *)((int)param_2 + 1);
      }
      param_1 = (uint *)((int)param_1 + 1);
    } while ((int)param_1 < iVar11);
  }
  uVar14 = 0x65;
  do {
    if (((int)(uVar14 - 0x65) < (int)param_2) && (uVar14 < 0x9a)) {
      puVar3[uVar14 >> 5] = puVar3[uVar14 >> 5] | 1 << ((byte)uVar14 & 0x1f);
    }
    iVar11 = uVar14 - 100;
    uVar14 = uVar14 + 1;
  } while (iVar11 < 10);
  if ((param_4 != 0) && (iVar11 = FUN_00cfe820(piVar4,param_4), (float)iVar11 <= fVar1)) {
    puVar3[3] = puVar3[3] | 0x8000;
  }
  uVar6 = FUN_00bf19c0(piVar5,piVar4);
  if ((char)uVar6 == '\0') {
    return puVar3;
  }
  puVar3[4] = puVar3[4] | 0x80000;
  return puVar3;
}

// FUN_00aeebe0 @ 0x00aeebe0 (SporeApp(V2).c:1108695) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00aeebe0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  int *piVar1;
  int *piVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = 0;
  local_8 = (void *)0x55ada24;
  local_4 = 0x55ada23;
  local_c = param_1;
  piVar1 = (int *)FUN_0067dcd0();
  piVar3 = (int *)0x0;
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), &local_c,&local_10,0,0,0,0);
  piVar1 = piVar3;
  piVar2 = (int *)FUN_00e39fb0(piVar3 + 0xd,(int *)&stack0xffffffec,&local_10);
  if ((int *)*piVar2 != piVar3 + 0xe) {
    piVar2 = FUN_00682af0(piVar3 + 0xd,&local_10);
    piVar3 = piVar1;
    FUN_00aee680(piVar2 + 4,local_c,local_8);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00aeec90 @ 0x00aeec90 (SporeApp(V2).c:1108728) [ci_lift, frame, regvars, vcall_this]
int * FUN_00aeec90_ghidra(void *this, void *param_1, void *param_2, void *param_3, void *param_4, int param_5)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_EBX;
  int unaff_retaddr;
  int *piVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_10 = 0;
  local_8 = (uint *)0x55ada24;
  local_4 = (int *)0x55ada23;
  local_c = param_2;
  piVar2 = (int *)FUN_0067dcd0();
  piVar4 = (int *)0x0;
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_c,&local_10,0,0,0,0);
  piVar2 = piVar4;
  piVar3 = (int *)FUN_00e39fb0(piVar4 + 6,&local_10,(int *)&local_c);
  if ((int *)*piVar3 != piVar4 + 7) {
    piVar3 = FUN_00684610(piVar4 + 6,(int *)&local_c);
    puVar1 = local_8;
    FUN_00aee4c0(this,piVar3 + 0xf,local_8,param_2,param_3,param_4);
    FUN_00aee290(this,piVar3 + 10,puVar1,local_4,unaff_retaddr,param_1,param_5);
    *unaff_EBX = piVar3[6];
    unaff_EBX[1] = piVar3[7];
    unaff_EBX[2] = piVar3[8];
    unaff_EBX[3] = piVar3[9];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    return unaff_EBX;
  }
  unaff_EBX[1] = 0;
  unaff_EBX[2] = 0;
  unaff_EBX[3] = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return unaff_EBX;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00aeeda0 @ 0x00aeeda0 (SporeApp(V2).c:1108777) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_00aeeda0_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = 0;
  local_8 = 0x55ada24;
  local_4 = 0x55ada23;
  local_c = param_1;
  piVar2 = (int *)FUN_0067dcd0();
  piVar4 = (int *)0x0;
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_c,&local_10,0,0,0,0);
  piVar2 = piVar4;
  piVar3 = (int *)FUN_00e39fb0(piVar4 + 6,(int *)&stack0xffffffec,&local_10);
  if ((int *)*piVar3 == piVar4 + 7) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    return 0;
  }
  piVar3 = FUN_00684610(piVar4 + 6,&local_10);
  iVar1 = piVar3[5];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return (char)iVar1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00aeee50 @ 0x00aeee50 (SporeApp(V2).c:1108814) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00aeee50_ghidra(undefined1 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  int *piVar1;
  int *piVar2;
  undefined1 *unaff_retaddr;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_10 = 0;
  local_8 = (undefined1 *)0x55ada24;
  local_4 = (undefined1 *)0x55ada23;
  local_c = param_1;
  piVar1 = (int *)FUN_0067dcd0();
  piVar3 = (int *)0x0;
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), &local_c,&local_10,0,0,0,0);
  piVar1 = piVar3 + 6;
  piVar4 = piVar3;
  piVar2 = (int *)FUN_00e39fb0(piVar1,(int *)&stack0xffffffec,&local_10);
  if ((int *)*piVar2 != piVar3 + 7) {
    piVar3 = piVar4;
    piVar1 = FUN_00684610(piVar1,&local_10);
    *local_c = *(undefined1 *)((int)piVar1 + 0x13);
    *local_8 = (char)piVar1[4];
    *local_4 = *(undefined1 *)((int)piVar1 + 0x11);
    *unaff_retaddr = *(undefined1 *)((int)piVar1 + 0x12);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00aeef00 @ 0x00aeef00 (SporeApp(V2).c:1108853) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_00aeef00_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = 0;
  local_10 = 0;
  local_8 = 0x55ada24;
  local_4 = 0x55ada23;
  local_c = param_1;
  piVar1 = (int *)FUN_0067dcd0();
  piVar6 = (int *)0x0;
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), &local_c,&local_10,0,0,0,0);
  piVar1 = piVar6 + 6;
  piVar7 = piVar6;
  piVar2 = (int *)FUN_00e39fb0(piVar1,(int *)&stack0xffffffec,&local_10);
  if ((int *)*piVar2 != piVar6 + 7) {
    piVar6 = piVar7;
    piVar1 = FUN_00684610(piVar1,&local_10);
    puVar5 = (uint *)piVar1[0xf];
    if (puVar5 != (uint *)piVar1[0x10]) {
      do {
        uVar3 = FUN_00aed580(puVar5,local_c);
        if ((char)uVar3 != '\0') {
          iVar4 = iVar4 + 1;
        }
        puVar5 = puVar5 + 0x31;
      } while (puVar5 != (uint *)piVar1[0x10]);
    }
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return iVar4;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00aeefc0 @ 0x00aeefc0 (SporeApp(V2).c:1108901) [ci_lift, frame, regvars, vcall_this]
uint * FUN_00aeefc0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *unaff_EBX;
  int iVar4;
  uint *puVar5;
  void *unaff_retaddr;
  int *piVar6;
  int *piVar7;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar4 = 0;
  local_10 = 0;
  local_8 = (uint *)0x55ada24;
  local_4 = 0x55ada23;
  local_c = param_2;
  piVar1 = (int *)FUN_0067dcd0();
  piVar6 = (int *)0x0;
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), &local_c,&local_10,0,0,0,0);
  piVar1 = piVar6 + 6;
  piVar7 = piVar6;
  piVar2 = (int *)FUN_00e39fb0(piVar1,&local_10,&local_c);
  if ((int *)*piVar2 != piVar6 + 7) {
    piVar6 = piVar7;
    piVar1 = FUN_00684610(piVar1,&local_c);
    puVar5 = (uint *)piVar1[0xf];
    if (puVar5 != (uint *)piVar1[0x10]) {
      do {
        uVar3 = FUN_00aed580(puVar5,local_8);
        if ((char)uVar3 != '\0') {
          if (iVar4 == local_4) {
            if (unaff_retaddr != (void *)0x0) {
              FUN_00aee290(this,(int *)(puVar5 + 0x18),local_8,(int *)0x0,0,unaff_retaddr,0);
            }
            *unaff_EBX = puVar5[0x14];
            unaff_EBX[1] = puVar5[0x15];
            unaff_EBX[2] = puVar5[0x16];
            unaff_EBX[3] = puVar5[0x17];
            if (piVar6 == (int *)0x0) {
              return unaff_EBX;
            }
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
            return unaff_EBX;
          }
          iVar4 = iVar4 + 1;
        }
        puVar5 = puVar5 + 0x31;
      } while (puVar5 != (uint *)piVar1[0x10]);
    }
  }
  unaff_EBX[1] = 0;
  unaff_EBX[2] = 0;
  unaff_EBX[3] = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return unaff_EBX;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00aef2c0 @ 0x00aef2c0 (SporeApp(V2).c:1108968)
void FUN_00aef2c0(void *this, undefined4 param_1)
{
  FUN_00af9ac0((void *)((int)this + 0x80),param_1);
  return;
}

// FUN_00aef2d0 @ 0x00aef2d0 (SporeApp(V2).c:1108977)
void FUN_00aef2d0(void *this, int param_1)
{
  FUN_00af9b00((void *)((int)this + 0x80),param_1);
  return;
}

// FUN_00aef2e0 @ 0x00aef2e0 (SporeApp(V2).c:1108986)
uint FUN_00aef2e0(int param_1)
{
  return -(uint)(*(int *)(*(uint *)(param_1 + 0x54) + 8) != 0) & *(uint *)(param_1 + 0x54);
}

// FUN_00aef2f0 @ 0x00aef2f0 (SporeApp(V2).c:1108994) [frame]
void FUN_00aef2f0(int param_1)
{
  GHIDRA_FRAME(0x8);
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = param_1;
  if (*(int *)((int)*(void **)(param_1 + 0x54) + 8) != 0) {
    FUN_01088a70(*(void **)(param_1 + 0x54),param_1 + 0x58);
    hkWorld_removeEntity(*(void **)(param_1 + 0x50),(undefined1 *)((int)&uStack_4 + 3),
                 *(int **)(param_1 + 0x54));
  }
  hkWorldObject_removeReference(*(undefined4 **)(param_1 + 0x54));
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}
#undef uStack_4

// FUN_00aef330 @ 0x00aef330 (SporeApp(V2).c:1109013) [vcall_this]
void FUN_00aef330(int param_1)
{
  int iVar1;
  
  if (*(int *)((int)*(void **)(param_1 + 0x54) + 8) != 0) {
    FUN_01087820(*(void **)(param_1 + 0x54),param_1 + 0x90);
    FUN_01087840(*(void **)(param_1 + 0x54),param_1 + 0x40);
    iVar1 = *(int *)(param_1 + 0x54);
    hkEntity_activate(iVar1);
    (**(code **)(**(int **)(iVar1 + 0x58) + 0x58))((void *)(*(int *)(iVar1 + 0x58)), param_1 + 0xa0);
    FUN_01087520(*(void **)(param_1 + 0x54),(float *)&DAT_00000001,1,0);
  }
  return;
}

// FUN_00aef390 @ 0x00aef390 (SporeApp(V2).c:1109031)
void FUN_00aef390(void *this, int param_1_, double param_2_)
{
  char param_1 = (char)param_1_;
  float param_2 = (float)param_2_;
  *(char *)((int)this + 0x74) = param_1;
  *(float *)((int)this + 0x78) = 1.0 / param_2;
  if (param_1 != '\0') {
    *(undefined4 *)(*(int *)((int)this + 0x54) + 0x68) = 0x3f800000;
    return;
  }
  *(undefined4 *)(*(int *)((int)this + 0x54) + 0x68) = 0x3dcccccd;
  return;
}

// FUN_00aef3d0 @ 0x00aef3d0 (SporeApp(V2).c:1109046)
void FUN_00aef3d0(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0xa0) = *param_1;
  *(undefined4 *)((int)this + 0xa4) = param_1[1];
  *(undefined4 *)((int)this + 0xa8) = param_1[2];
  *(undefined4 *)((int)this + 0xac) = param_1[3];
  return;
}

// FUN_00aef400 @ 0x00aef400 (SporeApp(V2).c:1109058)
int FUN_00aef400(int param_1)
{
  return param_1 + 0xa0;
}

// FUN_00aef410 @ 0x00aef410 (SporeApp(V2).c:1109066)
void FUN_00aef410(char *param_1)
{
  int iVar1;
  float fVar2;
  float fVar3;
  
  if ((*(int *)(*(int *)(param_1 + 0x54) + 8) != 0) && (*param_1 == '\0')) {
    if (param_1[1] == '\0') {
      fVar2 = 0.0;
    }
    else {
      fVar2 = 1.0;
    }
    fVar2 = (fVar2 - *(float *)(param_1 + 4)) * 0.5 + *(float *)(param_1 + 4);
    *(float *)(param_1 + 4) = fVar2;
    if (0.001 <= fVar2) {
      if (0.999 < fVar2) {
        param_1[4] = '\0';
        param_1[5] = '\0';
        param_1[6] = -0x80;
        param_1[7] = '?';
      }
    }
    else {
      param_1[4] = '\0';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
    }
    fVar2 = *(float *)(param_1 + 4);
    iVar1 = *(int *)(*(int *)(param_1 + 0x54) + 0x58);
    fVar3 = 1.0 - fVar2;
    *(float *)(param_1 + 0x10) =
         *(float *)(param_1 + 0x90) * fVar3 + *(float *)(iVar1 + 0x40) * fVar2;
    *(float *)(param_1 + 0x14) =
         *(float *)(param_1 + 0x94) * fVar3 + *(float *)(iVar1 + 0x44) * fVar2;
    *(float *)(param_1 + 0x18) =
         *(float *)(param_1 + 0x98) * fVar3 + *(float *)(iVar1 + 0x48) * fVar2;
    *(float *)(param_1 + 0x1c) =
         *(float *)(param_1 + 0x9c) * fVar3 + *(float *)(iVar1 + 0x4c) * fVar2;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x9c);
  return;
}

// FUN_00aef530 @ 0x00aef530 (SporeApp(V2).c:1109118)
void FUN_00aef530(void *this, undefined4 *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  *(undefined4 *)((int)this + 0x40) = *param_1;
  *(undefined4 *)((int)this + 0x44) = param_1[1];
  *(undefined4 *)((int)this + 0x48) = param_1[2];
  *(undefined4 *)((int)this + 0x4c) = param_1[3];
  if ((*(int *)((int)*(void **)((int)this + 0x54) + 8) != 0) && (param_2 != '\0')) {
    FUN_01087840(*(void **)((int)this + 0x54),param_1);
  }
  return;
}

// FUN_00aef570 @ 0x00aef570 (SporeApp(V2).c:1109133)
void FUN_00aef570(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = 1.0 / *(float *)((int)this + 0xb0);
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_1[3];
  *(float *)((int)this + 0xa0) = *param_1 * fVar4 + *(float *)((int)this + 0xa0);
  *(float *)((int)this + 0xa4) = fVar1 * fVar4 + *(float *)((int)this + 0xa4);
  *(float *)((int)this + 0xa8) = fVar2 * fVar4 + *(float *)((int)this + 0xa8);
  *(float *)((int)this + 0xac) = fVar3 * fVar4 + *(float *)((int)this + 0xac);
  return;
}

// FUN_00aef690 @ 0x00aef690 (SporeApp(V2).c:1109154)
void FUN_00aef690(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char cVar1;
  
  if (param_1 == '\0') {
    *(undefined1 *)this = 0;
  }
  else {
    cVar1 = *(char *)this;
    *(char *)this = param_1;
    if (cVar1 == '\0') {
      *(undefined4 *)((int)this + 0x68) = 0;
      return;
    }
  }
  return;
}

// FUN_00aef6b0 @ 0x00aef6b0 (SporeApp(V2).c:1109175) [ci_lift, regvars]
void FUN_00aef6b0_ghidra(void *this, int param_1_, double param_2_)
{
  char param_1 = (char)param_1_;
  float param_2 = (float)param_2_;
  int extraout_ECX;
  
  FUN_00af8a10((void *)((int)this + 0x80),param_1,param_2);
  FUN_00aef410(this);
  FUN_00aef330(extraout_ECX);
  return;
}

// FUN_00aef6e0 @ 0x00aef6e0 (SporeApp(V2).c:1109188) [ci_lift, frame, vcall_this]
void FUN_00aef6e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  addEntity(*(void **)(param_1 + 0x50),*(int **)(param_1 + 0x54),1);
  FUN_01088c90(*(void **)(param_1 + 0x54),param_1 + 0x58);
  FUN_00aef330(param_1);
  piVar1 = FUN_00496140(*(void **)(param_1 + 0x54),local_8,1);
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xce9f6639);
    if (iVar2 != 0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x1186577);
      FUN_00b4d8e0(piVar1);
    }
  }
  return;
}
#undef local_8

// FUN_00aef750 @ 0x00aef750 (SporeApp(V2).c:1109212)
void FUN_00aef750(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char cVar1;
  
  cVar1 = param_1;
  if (*(int *)((int)this + 0x50) == 0) {
    *(char *)((int)this + 0x80) = param_1;
    return;
  }
  if (*(char *)((int)this + 0x80) != '\0') {
    if (param_1 == '\0') {
      FUN_01088a70(*(void **)((int)this + 0x54),(int)this + 0x58);
      hkWorld_removeEntity(*(void **)((int)this + 0x50),&param_1,*(int **)((int)this + 0x54));
      goto LAB_00aef789;
    }
    if (*(char *)((int)this + 0x80) != '\0') goto LAB_00aef789;
  }
  if (param_1 != '\0') {
    FUN_00aef6e0((int)this);
    if ((0 < *(int *)((int)this + 0xcc)) && (*(char *)((int)this + 0x20) != '\0')) {
      FUN_00aef6b0(this,'\0',30.0);
      *(char *)((int)this + 0x80) = cVar1;
      return;
    }
  }
LAB_00aef789: ;
  *(char *)((int)this + 0x80) = cVar1;
  return;
}

// FUN_00aef7e0 @ 0x00aef7e0 (SporeApp(V2).c:1109245) [ci_lift, unknown_ret]
undefined4 FUN_00aef7e0_ghidra(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  
  *(float *)((int)this + 0x90) = *param_1;
  *(float *)((int)this + 0x94) = param_1[1];
  *(float *)((int)this + 0x98) = param_1[2];
  *(float *)((int)this + 0x9c) = param_1[3];
  fVar1 = *param_1;
  fVar2 = param_1[2] * param_1[2] + param_1[1] * param_1[1] + fVar1 * fVar1;
  if (fVar2 == 0.0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = 1.0 / SQRT(fVar2);
  }
  *(float *)((int)this + 0xd0) = fVar1 * fVar2;
  *(float *)((int)this + 0xd4) = fVar2 * param_1[1];
  *(float *)((int)this + 0xd8) = param_1[2] * fVar2;
  *(float *)((int)this + 0xdc) = param_1[3] * fVar2;
  if (*(int *)((int)*(void **)((int)this + 0x54) + 8) != 0) {
    FUN_01087820(*(void **)((int)this + 0x54),param_1);
  }
  FUN_00aef410(this);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aef8c0 @ 0x00aef8c0 (SporeApp(V2).c:1109276)
void FUN_00aef8c0(void *this, undefined4 param_1, undefined4 param_2)
{
  float10 fVar1;
  
  *(undefined4 *)((int)this + 0x134) = param_2;
  fVar1 = hkRigidMotion_getMass(*(int *)(*(int *)((int)this + 0x54) + 0x58));
  *(float *)((int)this + 0xb0) = (float)fVar1;
  *(undefined4 *)((int)this + 0x130) = param_1;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0x50) = param_1;
  if (*(char *)((int)this + 0x80) != '\0') {
    FUN_00aef6e0((int)this);
  }
  return;
}

// FUN_00aef930 @ 0x00aef930 (SporeApp(V2).c:1109298)
void FUN_00aef930(void *this, int param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  if (**(char **)((int)this + 0x18) != '\0') {
    puVar10 = *(uint **)(param_1 + 0xc);
    uVar9 = FUN_0108d040(param_1);
    uVar1 = *puVar10;
    uVar2 = puVar10[1];
    uVar3 = puVar10[2];
    uVar4 = puVar10[3];
    uVar5 = puVar10[4];
    uVar6 = puVar10[5];
    uVar7 = puVar10[6];
    uVar8 = puVar10[7];
    if (*(uint *)((int)this + 0x10) == (*(uint *)((int)this + 0x14) & 0x3fffffff)) {
      reserveMore((int *)((int)this + 0xc),0x30);
    }
    puVar10 = (uint *)(*(int *)((int)this + 0x10) * 0x30 + *(int *)((int)this + 0xc));
    *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 1;
    *puVar10 = uVar9 & 0xffff;
    puVar10[4] = uVar1;
    puVar10[5] = uVar2;
    puVar10[6] = uVar3;
    puVar10[7] = uVar4;
    puVar10[8] = uVar5;
    puVar10[9] = uVar6;
    puVar10[10] = uVar7;
    puVar10[0xb] = uVar8;
  }
  return;
}

// FUN_00aefae0 @ 0x00aefae0 (SporeApp(V2).c:1109344)
void FUN_00aefae0(int param_1)
{
  uint uVar1;
  LPVOID this;
  
  FUN_00af9ca0((void *)(param_1 + 0x80));
  uVar1 = *(uint *)(param_1 + 0x6c);
  if (-1 < (int)uVar1) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,*(undefined4 **)(param_1 + 100),(uVar1 & 0x3fffffff) * 0x30,0x14);
  }
  *(undefined ***)(param_1 + 0x58) = &PTR_purecall_013f8990;
  return;
}

// FUN_00aefb80 @ 0x00aefb80 (SporeApp(V2).c:1109362)
#undef DAT_01567258
#define DAT_01567258 (*(float *)GIMG(0x1567258))
undefined1 * FUN_00aefb80(void *this, int param_1)
{
  *(undefined ***)((int)this + 0x58) = &PTR_LAB_0145c150;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0x80000000;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined1 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0x3dcccccd;
  if ((*(uint *)((int)this + 0x6c) & 0x3fffffff) < 8) {
    FUN_0107f4a0((undefined4 *)((int)this + 100),8,0x30);
  }
  FUN_00af9b50((undefined1 *)((int)this + 0x80));
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined1 *)this = 0;
  *(undefined1 *)((int)this + 1) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x30) = 0x3dcccccd;
  *(undefined1 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = DAT_01567258;
  *(undefined1 *)((int)this + 0x28) = 1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x128) = 0x3f800000;
  *(undefined4 *)((int)this + 300) = 0xbf800000;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(void **)((int)this + 0x70) = this;
  *(int *)((int)this + 0x54) = param_1;
  FUN_01082590(param_1);
  *(undefined4 *)((int)this + 0x140) = 0;
  return this;
}
#undef DAT_01567258
#define DAT_01567258 (*(undefined4 *)GIMG(0x1567258))

// FUN_00aefc80 @ 0x00aefc80 (SporeApp(V2).c:1109409) [frame, vcall_this]
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#undef DAT_016e42dc
#undef _DAT_01567270
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(float *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(float *)GIMG(0x16e42d8))
#define DAT_016e42dc (*(float *)GIMG(0x16e42dc))
#define _DAT_01567270 (*(undefined4 *)GIMG(0x1567270))
void FUN_00aefc80(void *this, double param_1_)
{
  GHIDRA_FRAME(0x128);
  float param_1 = (float)param_1_;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  code *pcVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define local_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_e4 GHIDRA_FVAR(float *, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define puStack_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define auStack_40 GHIDRA_FARR(undefined1, [16], 0x40)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pvVar7 = (void *)((int)this + 0x80);
  if ((*(char *)((int)this + 0x80) != '\0') &&
     (iVar12 = *(int *)((int)this + 0x54), *(int *)(iVar12 + 8) != 0)) {
    *(bool *)((int)this + 1) = 0 < *(int *)((int)this + 0x5c);
    if ((0 < *(int *)((int)this + 0x5c)) && (*(int *)((int)this + 0x2c) != 1)) {
      iVar15 = *(int *)(iVar12 + 0x58);
      local_120 = (undefined4 *)ghidra_f2p((*(float *)((int)this + 0x90) - *(float *)(iVar15 + 0x40)));
      local_11c = *(float *)((int)this + 0x94) - *(float *)(iVar15 + 0x44);
      pfVar8 = (float *)((int)this + 0x90);
      local_118 = *(float *)((int)this + 0x98) - *(float *)(iVar15 + 0x48);
      local_114 = (undefined4 *)ghidra_f2p((*(float *)((int)this + 0x9c) - *(float *)(iVar15 + 0x4c)));
      local_100 = DAT_0167ad68;
      local_fc = DAT_0167ad6c;
      local_f8 = DAT_0167ad70;
      local_f4 = 0.0;
      FUN_010814a0(&local_e0,(float *)(*(int *)(iVar12 + 0x58) + 0x10),(float *)&local_100);
      local_108 = (undefined4 *)ghidra_f2p(
                  (local_118 * local_118 + local_11c * local_11c +
                  ghidra_p2f((void *)(local_120)) * ghidra_p2f((void *)(local_120))));
      if ((_DAT_01567270 < ghidra_p2f((void *)(local_108))) ||
         (FUN_00af8520(pvVar7,&local_100),
         local_dc * local_fc + local_d8 * local_f8 + ghidra_p2f((void *)(local_100)) * ghidra_p2f((void *)(local_e0)) < 0.0)) {
        iVar12 = *(int *)(*(int *)((int)this + 0x54) + 0x58);
        local_108 = (undefined4 *)ghidra_f2p((1.0 / SQRT(ghidra_p2f((void *)(local_108)))));
        *pfVar8 = ghidra_p2f((void *)(local_108)) * ghidra_p2f((void *)(local_120)) * 0.1 + *(float *)(iVar12 + 0x40);
        *(float *)((int)this + 0x94) =
             *(float *)(iVar12 + 0x44) + local_11c * ghidra_p2f((void *)(local_108)) * 0.1;
        *(float *)((int)this + 0x98) =
             *(float *)(iVar12 + 0x48) + local_118 * ghidra_p2f((void *)(local_108)) * 0.1;
        *(float *)((int)this + 0x9c) =
             *(float *)(iVar12 + 0x4c) + ghidra_p2f((void *)(local_114)) * ghidra_p2f((void *)(local_108)) * 0.1;
        FUN_00af86c0((float *)(*(int *)(*(int *)((int)this + 0x54) + 0x58) + 0x60),pfVar8,
                     *(void **)((int)this + 0x50),pfVar8);
        FUN_00af8540((int)pvVar7);
      }
    }
    pcVar16 = ((code *)TlsGetValue);
    if (*(char *)this == '\0') {
      FUN_00af8b50(pvVar7,param_1,(int *)0x0);
    }
    else {
      fVar13 = *(float *)((int)this + 0x68);
      if ((*(int *)((int)this + 0xcc) == 0) || (*(int *)((int)this + 0xe8) != 0)) {
        uStack_104 = (float)((uint)uStack_104 & 0xffffff);
      }
      else {
        uStack_104 = (float)CONCAT13(1,(undefined3)uStack_104);
        fVar13 = (float)((int)fVar13 + 1);
      }
      local_120 = (undefined4 *)0x0;
      local_11c = 0.0;
      local_118 = -0.0;
      piVar4 = TlsGetValue(DAT_016e4174);
      puVar5 = (undefined4 *)piVar4[8];
      local_108 = puVar5;
      if ((undefined4 *)piVar4[0xb] < puVar5 + (int)fVar13 * 0x10 + 4) {
        puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), (int)fVar13 * 0x40 + 0x10);
      }
      else {
        piVar4[8] = (int)(puVar5 + (int)fVar13 * 0x10 + 4);
      }
      uVar3 = DAT_01567278;
      uVar2 = DAT_01567274;
      local_e4 = *(float **)((int)this + 0x68);
      local_118 = (float)((uint)fVar13 | 0x80000000);
      fVar14 = 0.0;
      if (3 < (int)local_e4) {
        local_108 = (undefined4 *)(((uint)(local_e4 + -1) >> 2) + 1);
        iVar12 = 0;
        iVar15 = 0;
        fVar14 = (float)((int)local_108 * 4);
        do {
          iVar10 = *(int *)((int)this + 100);
          *(undefined4 *)((int)puVar5 + iVar12 + 0x2c) = uVar3;
          *(undefined4 *)((int)puVar5 + iVar12 + 0x28) = 0;
          *(undefined4 *)((int)puVar5 + iVar12 + 0x24) = 0;
          *(undefined4 *)((int)puVar5 + iVar12) = *(undefined4 *)(iVar10 + 0x20 + iVar15);
          *(undefined4 *)((int)puVar5 + iVar12 + 4) = *(undefined4 *)(iVar10 + 0x24 + iVar15);
          *(undefined4 *)((int)puVar5 + iVar12 + 8) = *(undefined4 *)(iVar10 + iVar15 + 0x28);
          *(undefined4 *)((int)puVar5 + iVar12 + 0xc) = 0;
          *(undefined4 *)((int)puVar5 + iVar12 + 0x30) = 0;
          *(undefined4 *)((int)puVar5 + iVar12 + 0x20) = uVar2;
          *(undefined4 *)((int)puVar5 + iVar12 + 0x1c) = 0;
          *(undefined4 *)((int)puVar5 + iVar12 + 0x18) = 0;
          *(undefined4 *)((int)puVar5 + iVar12 + 0x14) = 0;
          *(undefined4 *)((int)puVar5 + iVar12 + 0x10) = 0;
          iVar10 = *(int *)((int)this + 100);
          *(undefined4 *)(iVar12 + 0x6c + (int)puVar5) = uVar3;
          *(undefined4 *)(iVar12 + 0x68 + (int)puVar5) = 0;
          *(undefined4 *)(iVar12 + 100 + (int)puVar5) = 0;
          *(undefined4 *)(iVar12 + 0x40 + (int)puVar5) = *(undefined4 *)(iVar15 + 0x50 + iVar10);
          *(undefined4 *)((int)puVar5 + iVar12 + 0x44) = *(undefined4 *)(iVar15 + 0x54 + iVar10);
          *(undefined4 *)((int)puVar5 + iVar12 + 0x48) = *(undefined4 *)(iVar15 + iVar10 + 0x58);
          *(undefined4 *)((int)puVar5 + iVar12 + 0x4c) = 0;
          *(undefined4 *)((int)puVar5 + iVar12 + 0x70) = 0;
          *(undefined4 *)((int)puVar5 + iVar12 + 0x60) = uVar2;
          *(undefined4 *)((int)puVar5 + iVar12 + 0x5c) = 0;
          *(undefined4 *)((int)puVar5 + iVar12 + 0x58) = 0;
          *(undefined4 *)((int)puVar5 + iVar12 + 0x54) = 0;
          *(undefined4 *)((int)puVar5 + iVar12 + 0x50) = 0;
          iVar1 = *(int *)((int)this + 100);
          *(undefined4 *)(iVar12 + 0xac + (int)puVar5) = uVar3;
          *(undefined4 *)(iVar12 + 0xa8 + (int)puVar5) = 0;
          *(undefined4 *)(iVar12 + 0xa4 + (int)puVar5) = 0;
          puVar6 = (undefined4 *)(iVar12 + 0x80 + (int)puVar5);
          iVar10 = iVar15 + 0x60 + iVar1;
          *puVar6 = *(undefined4 *)(iVar15 + 0x80 + iVar1);
          puVar6[1] = *(undefined4 *)(iVar10 + 0x24);
          puVar6[2] = *(undefined4 *)(iVar10 + 0x28);
          puVar6[3] = 0;
          puVar6[0xc] = 0;
          puVar6[8] = uVar2;
          puVar6[7] = 0;
          puVar6[6] = 0;
          puVar6[5] = 0;
          puVar6[4] = 0;
          iVar10 = *(int *)((int)this + 100);
          puVar6 = (undefined4 *)(iVar12 + 0xc0 + (int)puVar5);
          puVar6[0xb] = uVar3;
          puVar6[10] = 0;
          puVar6[9] = 0;
          *puVar6 = *(undefined4 *)(iVar10 + 0x20 + iVar15 + 0x90);
          iVar10 = iVar10 + iVar15 + 0x90;
          puVar6[1] = *(undefined4 *)(iVar10 + 0x24);
          puVar6[2] = *(undefined4 *)(iVar10 + 0x28);
          puVar6[3] = 0;
          puVar6[0xc] = 0;
          puVar6[8] = uVar2;
          puVar6[7] = 0;
          puVar6[6] = 0;
          puVar6[5] = 0;
          puVar6[4] = 0;
          iVar15 = iVar15 + 0xc0;
          iVar12 = iVar12 + 0x100;
          local_108 = (undefined4 *)((int)local_108 + -1);
        } while (local_108 != (undefined4 *)0x0);
        local_108 = (undefined4 *)0x0;
        pcVar16 = ((code *)TlsGetValue);
        local_124 = fVar14;
      }
      if ((int)fVar14 < (int)local_e4) {
        local_108 = (undefined4 *)((int)local_e4 - (int)fVar14);
        iVar15 = (int)fVar14 << 6;
        iVar12 = (int)fVar14 * 0x30;
        fVar14 = (float)((int)fVar14 + (int)local_108);
        do {
          iVar10 = *(int *)((int)this + 100);
          puVar6 = (undefined4 *)((int)puVar5 + iVar15);
          puVar6[0xb] = uVar3;
          puVar6[10] = 0;
          puVar6[9] = 0;
          *puVar6 = *(undefined4 *)(iVar10 + 0x20 + iVar12);
          iVar10 = iVar10 + iVar12;
          iVar12 = iVar12 + 0x30;
          puVar6[1] = *(undefined4 *)(iVar10 + 0x24);
          iVar15 = iVar15 + 0x40;
          local_108 = (undefined4 *)((int)local_108 + -1);
          puVar6[2] = *(undefined4 *)(iVar10 + 0x28);
          puVar6[3] = *(undefined4 *)(iVar10 + 0x2c);
          puVar6[3] = 0;
          puVar6[0xc] = 0;
          puVar6[8] = uVar2;
          puVar6[7] = 0;
          puVar6[6] = 0;
          puVar6[5] = 0;
          puVar6[4] = 0;
        } while (local_108 != (undefined4 *)0x0);
        local_108 = (undefined4 *)0x0;
        pcVar16 = ((code *)TlsGetValue);
      }
      if (GHIDRA_PART(uchar, uStack_104, 3) != '\0') {
        puVar6 = puVar5 + (int)fVar14 * 0x10;
        puVar6[0xb] = 0;
        puVar6[10] = 0;
        puVar6[9] = 0;
        *puVar6 = *(undefined4 *)((int)this + 0xd0);
        puVar6[1] = *(undefined4 *)((int)this + 0xd4);
        puVar6[2] = *(undefined4 *)((int)this + 0xd8);
        puVar6[3] = *(undefined4 *)((int)this + 0xdc);
        puVar6[3] = 0;
        puVar6[0xc] = 1;
        puVar6[8] = uVar2;
        puVar6[7] = 0;
        puVar6[6] = 0;
        puVar6[5] = 0;
        puVar6[4] = 0;
      }
      local_100 = (undefined4 *)0x0;
      local_fc = 0.0;
      local_f8 = -0.0;
      local_120 = puVar5;
      local_11c = fVar13;
      local_114 = puVar5;
      piVar4 = (int *)(*pcVar16)(DAT_016e4174);
      fVar14 = (float)piVar4[8];
      iVar12 = ((int)fVar13 + 1U) * 0x10;
      uVar11 = (int)fVar14 + iVar12;
      if ((uint)piVar4[0xb] < uVar11) {
        fVar14 = (float)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), iVar12);
      }
      else {
        piVar4[8] = uVar11;
      }
      local_100 = local_120;
      local_e4 = &local_124;
      local_e0 = &uStack_104;
      local_fc = (float)((uint)fVar13 | 0x80000000);
      uStack_104 = fVar14;
      local_f8 = fVar14;
      FUN_00af8b50((void *)((int)this + 0x80),param_1,(int *)&local_e4);
      fVar13 = local_f8;
      piVar4 = (int *)(*pcVar16)(DAT_016e4174);
      piVar4[8] = (int)fVar13;
      if (fVar13 == (float)piVar4[10]) {
        (**(code **)(*piVar4 + 0x10))((void *)(piVar4), fVar13);
      }
      puVar5 = local_100;
      if (-1 < (int)local_100) {
        pvVar7 = (void *)(*pcVar16)(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar7,local_108,(int)puVar5 << 4,0x14);
      }
      fVar13 = local_11c;
      piVar4 = (int *)(*pcVar16)(DAT_016e4174);
      piVar4[8] = (int)fVar13;
      if (fVar13 == (float)piVar4[10]) {
        (**(code **)(*piVar4 + 0x10))((void *)(piVar4), fVar13);
      }
      fVar13 = local_118;
      if (-1 < (int)local_118) {
        pvVar7 = (void *)(*pcVar16)(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar7,local_120,(int)fVar13 << 6,0x14);
      }
    }
    FUN_00aef410(this);
    if (*(char *)((int)this + 0x28) == '\0') {
      hkRotation_set(&fStack_d0,(float *)((int)this + 0x40));
    }
    else {
      local_124 = *(float *)((int)this + 0x24);
      pfVar8 = (float *)FUN_00b65710((float *)&local_100,(float *)((int)this + 0x90));
      pfVar9 = (float *)FUN_00af8520((void *)((int)this + 0x80),&local_120);
      fVar13 = 1.0 - local_124;
      fVar19 = fVar13 * *pfVar9 + *pfVar8 * local_124;
      local_fc = pfVar9[1] * fVar13 + pfVar8[1] * local_124;
      local_f8 = pfVar9[2] * fVar13 + pfVar8[2] * local_124;
      fVar14 = fVar19 * fVar19 + local_f8 * local_f8 + local_fc * local_fc;
      if (fVar14 == 0.0) {
        fStack_b0 = 0.0;
      }
      else {
        fStack_b0 = 1.0 / SQRT(fVar14);
      }
      local_fc = local_fc * fStack_b0;
      local_f4 = (pfVar9[3] * fVar13 + pfVar8[3] * local_124) * fStack_b0;
      local_f8 = local_f8 * fStack_b0;
      fStack_b0 = fStack_b0 * fVar19;
      fVar13 = *(float *)((int)this + 0x4c);
      fVar14 = fVar13 * fVar13;
      fVar19 = *(float *)((int)this + 0x40) * 0.0 + *(float *)((int)this + 0x48) * 0.0 +
               *(float *)((int)this + 0x44);
      local_120 = (undefined4 *)ghidra_f2p((*(float *)((int)this + 0x40) * fVar19 + (fVar14 + -0.5) * 0.0));
      fVar18 = *(float *)((int)this + 0x44) * 0.0;
      fVar17 = ((fVar18 - *(float *)((int)this + 0x48)) * fVar13 + ghidra_p2f((void *)(local_120))) * 2.0;
      fVar18 = ((*(float *)((int)this + 0x40) - fVar18) * fVar13 +
               *(float *)((int)this + 0x48) * fVar19 + (fVar14 + -0.5) * 0.0) * 2.0;
      fVar13 = ((*(float *)((int)this + 0x48) * 0.0 - *(float *)((int)this + 0x40) * 0.0) * fVar13 +
               *(float *)((int)this + 0x44) * fVar19 + fVar14 + -0.5) * 2.0;
      fStack_d0 = fVar13 * local_f8 - fVar18 * local_fc;
      local_11c = fVar18 * fStack_b0 - local_f8 * fVar17;
      local_118 = local_fc * fVar17 - fVar13 * fStack_b0;
      local_124 = local_118 * local_118 + local_11c * local_11c + fStack_d0 * fStack_d0;
      if (local_124 == 0.0) {
        fVar13 = 0.0;
      }
      else {
        fVar13 = 1.0 / SQRT(local_124);
        local_124 = fVar13;
      }
      local_118 = local_118 * fVar13;
      local_11c = local_11c * fVar13;
      fStack_d0 = fVar13 * fStack_d0;
      local_114 = (undefined4 *)ghidra_f2p((fVar13 * 0.0));
      fStack_c0 = local_118 * local_fc - local_11c * local_f8;
      fStack_bc = local_f8 * fStack_d0 - local_118 * fStack_b0;
      fStack_b8 = local_11c * fStack_b0 - local_fc * fStack_d0;
      uStack_b4 = 0;
      fStack_cc = local_11c;
      fStack_c8 = local_118;
      puStack_c4 = local_114;
      fStack_ac = local_fc;
      fStack_a8 = local_f8;
      fStack_a4 = local_f4;
    }
    if (*(int *)((int)this + 0x2c) == 0) {
      fStack_50 = *(float *)((int)this + 0x90);
      uStack_4c = *(undefined4 *)((int)this + 0x94);
      uStack_48 = *(undefined4 *)((int)this + 0x98);
      uStack_44 = *(undefined4 *)((int)this + 0x9c);
      FUN_01082490(auStack_40,&fStack_d0);
      uStack_30 = *(undefined4 *)((int)this + 0xa0);
      uStack_2c = *(undefined4 *)((int)this + 0xa4);
      uStack_28 = *(undefined4 *)((int)this + 0xa8);
      uStack_24 = *(undefined4 *)((int)this + 0xac);
      uStack_20 = DAT_016e42d0;
      uStack_1c = DAT_016e42d4;
      uStack_18 = DAT_016e42d8;
      uStack_14 = DAT_016e42dc;
      FUN_01127e90(&fStack_a0);
      fStack_a0 = DAT_01567250;
      fStack_9c = DAT_01567250;
      fStack_98 = DAT_01567250;
      fStack_94 = DAT_01567250;
      fStack_80 = DAT_01567250;
      fStack_7c = DAT_01567250;
      fStack_78 = DAT_01567250;
      fStack_74 = DAT_01567250;
      uStack_90 = DAT_01567254;
      uStack_8c = DAT_01567254;
      uStack_88 = DAT_01567254;
      uStack_84 = DAT_01567254;
      uStack_70 = DAT_01567254;
      uStack_6c = DAT_01567254;
      uStack_68 = DAT_01567254;
      uStack_64 = DAT_01567254;
      FUN_01127ee0(&fStack_50,&fStack_a0,param_1,1.0 / param_1,*(void **)((int)this + 0x54));
    }
    else if (*(int *)((int)this + 0x2c) == 1) {
      FUN_01082490(&local_100,&fStack_d0);
      FUN_011282f0((float *)((int)this + 0x90),(float *)&local_100,1.0 / param_1,
                   *(int *)((int)this + 0x54));
    }
    *(float *)((int)this + 0x140) = param_1;
  }
  return;
}
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_108
#undef uStack_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef puStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef uStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef fStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef auStack_40
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#undef DAT_016e42dc
#undef _DAT_01567270
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(undefined4 *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(undefined4 *)GIMG(0x16e42d8))
#define DAT_016e42dc (*(undefined4 *)GIMG(0x16e42dc))

// FUN_00af08e0 @ 0x00af08e0 (SporeApp(V2).c:1109826) [ci_lift, unknown_ret]
undefined4 FUN_00af08e0_ghidra(int param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if (puVar1 + 4 != (undefined4 *)0x0) {
    puVar1[4] = *(undefined4 *)(param_1 + 0x10);
    puVar1[5] = *(undefined4 *)(param_1 + 0x14);
    puVar1[6] = *(undefined4 *)(param_1 + 0x18);
    puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00af0940 @ 0x00af0940 (SporeApp(V2).c:1109847)
void FUN_00af0940(void *this, undefined4 *param_1, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = *(undefined4 **)((int)this + 0xc);
  puVar4 = (undefined4 *)((int)this + 4);
  puVar5 = puVar4;
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = puVar2;
    do {
      if (*param_2 < (int)puVar3[4]) {
        puVar1 = (undefined4 *)puVar3[1];
        puVar5 = puVar3;
      }
      else {
        puVar1 = (undefined4 *)*puVar3;
      }
      puVar3 = puVar1;
    } while (puVar1 != (undefined4 *)0x0);
  }
  if (puVar2 != (undefined4 *)0x0) {
    do {
      if ((int)puVar2[4] < *param_2) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  param_1[1] = puVar5;
  *param_1 = puVar4;
  return;
}

// FUN_00af09a0 @ 0x00af09a0 (SporeApp(V2).c:1109891)
undefined4 * FUN_00af09a0(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_00af08e0((int)param_1,param_2);
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_00af09a0((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar2 = (undefined4 *)param_1[1];
  puVar4 = puVar1;
  if (puVar2 != (undefined4 *)0x0) {
    do {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
      if (puVar3 + 4 != (undefined4 *)0x0) {
        puVar3[4] = puVar2[4];
        puVar3[5] = puVar2[5];
        puVar3[6] = puVar2[6];
        puVar3[7] = puVar2[7];
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = puVar4;
      *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
      puVar4[1] = puVar3;
      if ((int *)*puVar2 != (int *)0x0) {
        puVar4 = FUN_00af09a0((int *)*puVar2,puVar3);
        *puVar3 = puVar4;
      }
      puVar2 = (undefined4 *)puVar2[1];
      puVar4 = puVar3;
    } while (puVar2 != (undefined4 *)0x0);
    return puVar1;
  }
  return puVar1;
}

// FUN_00af0a60 @ 0x00af0a60 (SporeApp(V2).c:1109934) [frame]
uint FUN_00af0a60(void *param_1, undefined4 param_2, int param_3, undefined4 param_4, int *param_5)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00afb0d0(param_1,&local_8,&param_2);
  if (local_8 != *(int **)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4)) {
    FUN_00af0940(local_8 + 1,&local_8,&param_4);
    iVar1 = param_3;
    for (; local_8 != local_4; local_8 = eastl_RBTreeIncrement(local_8)) {
      if ((local_8[5] <= iVar1) && (iVar1 <= local_8[6])) {
        if (param_5 != (int *)0x0) {
          *param_5 = local_8[7];
        }
        return CONCAT31((int3)((uint)local_8 >> 8),1);
      }
    }
  }
  return (uint)local_8 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_00af0af0 @ 0x00af0af0 (SporeApp(V2).c:1109960) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00af0af0_ghidra(void *this, int param_1, undefined4 param_2, int *param_3)
{
  int iVar1;
  float *pfVar2;
  int iVar3;
  void *this_00;
  undefined4 uVar4;
  float10 fVar5;
  float fVar6;
  
  iVar1 = FUN_00c04590(param_1);
  pfVar2 = (float *)FUN_00c6acc0(iVar1);
  iVar1 = FUN_00bc30b0();
  fVar5 = FUN_00bc2b30(iVar1,pfVar2);
  iVar1 = FUN_00bc30b0();
  if (*(float *)(iVar1 + 0x24) <= 0.0) {
    fVar6 = (float)fVar5 * 1.1574074e-05;
  }
  else {
    fVar6 = (float)fVar5 / *(float *)(iVar1 + 0x24);
  }
  iVar3 = FUN_00c04590(param_1);
  iVar1 = *(int *)(iVar3 + 0xf0);
  uVar4 = *(undefined4 *)(iVar3 + 0x88);
  this_00 = (void *)FUN_00401090();
  iVar1 = FUN_004e0050(this_00,uVar4,iVar1);
  uVar4 = 0x50a2c197;
  if (iVar1 != 0) {
    iVar3 = FUN_00c04590(param_1);
    if (*(uint *)(iVar3 + 0x90) < (uint)(*(int *)(iVar1 + 0x3e0) - *(int *)(iVar1 + 0x3dc) >> 2)) {
      uVar4 = *(undefined4 *)(*(int *)(iVar1 + 0x3dc) + *(uint *)(iVar3 + 0x90) * 4);
    }
  }
  return (undefined4)FUN_00af0a60(this,uVar4,(int)(fVar6 * 86400.0 * 1000.0),param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00af0bd0 @ 0x00af0bd0 (SporeApp(V2).c:1110000) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00af0bd0_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar2 = (int *)FUN_00c23290(param_1);
  pfVar3 = (float *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), local_c);
  iVar4 = FUN_00bc30b0();
  fVar5 = FUN_00bc2b30(iVar4,pfVar3);
  iVar4 = FUN_00bc30b0();
  if (*(float *)(iVar4 + 0x24) <= 0.0) {
    fVar6 = (float)fVar5 * 1.1574074e-05;
  }
  else {
    fVar6 = (float)fVar5 / *(float *)(iVar4 + 0x24);
  }
  cVar1 = (**(code **)(*(int *)(param_1 + 0xc0) + 0x58))((void *)(param_1 + 0xc0));
  FUN_00af0a60((void *)((int)this + 0x20),(-(uint)(cVar1 != '\0') & 0xc0ad4d3) + 0x20bd87a3,
               (int)(fVar6 * 86400.0 * 1000.0),param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_00af0c90 @ 0x00af0c90 (SporeApp(V2).c:1110030) [vcall_this]
void FUN_00af0c90(void *this, int param_1, undefined4 param_2, int *param_3)
{
  char cVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  
  pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
  iVar3 = FUN_00bc30b0();
  fVar4 = FUN_00bc2b30(iVar3,pfVar2);
  iVar3 = FUN_00bc30b0();
  if (*(float *)(iVar3 + 0x24) <= 0.0) {
    fVar5 = (float)fVar4 * 1.1574074e-05;
  }
  else {
    fVar5 = (float)fVar4 / *(float *)(iVar3 + 0x24);
  }
  cVar1 = (**(code **)(*(int *)(param_1 + 0x120) + 0x58))((void *)(param_1 + 0x120));
  FUN_00af0a60((void *)((int)this + 0x20),(-(uint)(cVar1 != '\0') & 0xc0ad4d3) + 0x20bd87a3,
               (int)(fVar5 * 86400.0 * 1000.0),param_2,param_3);
  return;
}

// FUN_00af0d40 @ 0x00af0d40 (SporeApp(V2).c:1110057)
int FUN_00af0d40(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00af09a0(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_00af0db0 @ 0x00af0db0 (SporeApp(V2).c:1110098)
void FUN_00af0db0(int param_1, uint param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_8;
  
  local_8 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + local_8 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 0x20);
        puVar4 = *(undefined4 **)(iVar3 + 0x10);
        while (puVar4 != (undefined4 *)0x0) {
          sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar4);
          puVar2 = (undefined4 *)puVar4[1];
          FUN_00f47380((int)puVar4);
          puVar4 = puVar2;
        }
        FUN_00f47380(iVar3);
        iVar3 = iVar1;
      }
      *(undefined4 *)(param_1 + local_8 * 4) = 0;
      local_8 = local_8 + 1;
    } while (local_8 < param_2);
  }
  return;
}

// FUN_00af0e40 @ 0x00af0e40 (SporeApp(V2).c:1110132) [frame]
void FUN_00af0e40(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        FUN_00af0d40(puVar5 + 1,(int)(param_2 + 1));
      }
      puVar5[8] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00afa180(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[8] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[8];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00af0f30 @ 0x00af0f30 (SporeApp(V2).c:1110183)
void FUN_00af0f30(int param_1)
{
  *(undefined1 *)(param_1 + 0x40) = 0;
  FUN_00af0db0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00af0db0(*(int *)(param_1 + 0x24),*(uint *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}

// FUN_00af0f70 @ 0x00af0f70 (SporeApp(V2).c:1110196) [frame]
int FUN_00af0f70(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x48);
#define local_48 GHIDRA_FARR(int, [3], 0x48)
#define local_3c GHIDRA_FARR(undefined1, [4], 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 **, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 **, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  FUN_00afb0d0(this,local_48,param_1);
  if (local_48[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_20 = *param_1;
    local_38 = &local_38;
    local_30 = (undefined4 *)0x0;
    local_2c = 0;
    local_28 = 0;
    local_34 = local_38;
    FUN_00af0d40(local_1c,(int)local_3c);
    FUN_00af0e40(this,local_48,&local_20);
    sym_1_DoNukeSubtree_12a3b0(local_10);
    sym_1_DoNukeSubtree_12a3b0(local_30);
  }
  return local_48[0] + 4;
}
#undef local_48
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10

// FUN_00af1020 @ 0x00af1020 (SporeApp(V2).c:1110228) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00af1020_ghidra(int param_1)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_00af12d1();
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 unaff_EDI;
  uint *puVar11;
#define local_c8 GHIDRA_FVAR(int *, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define uStack_b8 GHIDRA_FVAR(uint, 0xb8)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define puStack_b0 GHIDRA_FVAR(uint *, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define iStack_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(uint *, 0xa4)
#define local_a0 GHIDRA_FVAR(uint *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define puStack_8c GHIDRA_FVAR(uint *, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FARR(int, [16], 0x64)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    *(undefined1 *)(param_1 + 0x40) = 1;
    piVar4 = (int *)PropertyManager();
    local_68 = param_1 + 0x20;
    local_bc = &local_74;
    local_64[0] = 0x44d93bf0;
    local_64[1] = 2;
    local_64[2] = 0x737e2d79;
    local_64[3] = 0;
    local_64[4] = 0x43c23e71;
    local_64[5] = 1;
    local_64[6] = 0x45cb28e8;
    local_64[7] = 3;
    local_64[8] = 0xa94d6d17;
    local_64[9] = 4;
    local_64[10] = 0xf5f01a87;
    local_64[0xb] = 5;
    local_64[0xc] = 0x1e640af0;
    local_64[0xd] = 6;
    local_74 = 0xbc20ed3a;
    local_6c = 0xcfc92e4b;
    local_c8 = (int *)0x0;
    local_c0 = 0;
    local_c4 = 0;
    local_ac = 2;
    local_88 = piVar4;
    local_70 = param_1;
    do {
      local_90 = *local_bc;
      local_a4 = (uint *)0x0;
      local_a0 = (uint *)0x0;
      local_9c = 0;
      (**(code **)(*piVar4 + 0x48))((void *)(piVar4), local_90,&local_a4);
      puStack_b0 = local_a4;
      puStack_8c = local_a0;
      puVar11 = local_a4;
      if (local_a4 != local_a0) {
        do {
          piVar2 = local_c8;
          uVar10 = *puVar11;
          uStack_b8 = uVar10;
          puStack_b0 = puVar11;
          if (local_c8 != (int *)0x0) {
            local_c8 = (int *)0x0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar10,local_90,&local_c8);
          if (cVar3 != '\0') {
            iVar5 = FUN_00af0f70((void *)local_bc[1],&uStack_b8);
            uStack_b8 = 0;
            do {
              uVar10 = uStack_b8;
              uVar6 = FUN_006a0990(local_c8,(int *)local_64[uStack_b8 * 2],(int)&local_c4,&local_c0,
                                   unaff_EDI);
              if (((char)uVar6 != '\0') && (iStack_a8 = 0, 0 < local_c4)) {
                iStack_84 = local_64[uVar10 * 2 + 1];
                puVar1 = (undefined4 *)(iVar5 + 4);
                iStack_b4 = 0;
                do {
                  fStack_10 = *(float *)(iStack_b4 + local_c0) * 60.0 * 60000.0;
                  iStack_80 = (int)ROUND(fStack_10);
                  if (fStack_10 < (float)iStack_80) {
                    iStack_80 = iStack_80 + -1;
                  }
                  fStack_20 = *(float *)(iStack_b4 + local_c0 + 4) * 60.0 * 60000.0;
                  iStack_7c = (int)ROUND(fStack_20);
                  if (fStack_20 < (float)iStack_7c) {
                    iStack_7c = iStack_7c + -1;
                  }
                  fStack_24 = *(float *)(iStack_b4 + local_c0 + 8);
                  if (fStack_24 < 1.5258789e-05) {
                    fStack_24 = 1.0;
                  }
                  puVar7 = *(undefined4 **)(iVar5 + 0xc);
                  puVar9 = puVar1;
                  if (*(undefined4 **)(iVar5 + 0xc) == (undefined4 *)0x0) {
LAB_00af12d1: ;
                    iVar8 = 0;
                  }
                  else {
                    do {
                      puVar9 = puVar7;
                      if (iStack_84 < (int)puVar9[4]) {
                        puVar7 = (undefined4 *)puVar9[1];
                      }
                      else {
                        puVar7 = (undefined4 *)*puVar9;
                      }
                    } while (puVar7 != (undefined4 *)0x0);
                    if ((puVar9 == puVar1) || (iStack_84 < (int)puVar9[4])) goto LAB_00af12d1;
                    iVar8 = 1;
                  }
                  piVar4 = (int *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
                  if (piVar4 + 4 != (int *)0x0) {
                    piVar4[4] = iStack_84;
                    piVar4[5] = iStack_80;
                    piVar4[6] = iStack_7c;
                    piVar4[7] = (int)fStack_24;
                  }
                  eastl_RBTreeInsert(piVar4,puVar9,puVar1,iVar8);
                  *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
                  iStack_b4 = iStack_b4 + 0xc;
                  iStack_a8 = iStack_a8 + 1;
                  piVar4 = local_88;
                  uVar10 = uStack_b8;
                } while (iStack_a8 < local_c4);
              }
              uStack_b8 = uVar10 + 1;
              puVar11 = puStack_b0;
            } while (uStack_b8 < 7);
          }
          puStack_b0 = puVar11 + 1;
          puVar11 = puStack_b0;
        } while (puStack_b0 != puStack_8c);
      }
      if ((local_a4 != (uint *)0x0) && (local_a4[-1] != 0)) {
        FUN_00f47380((int)local_a4);
      }
      local_bc = local_bc + 2;
      local_ac = local_ac + -1;
    } while (local_ac != 0);
    if (local_c8 != (int *)0x0) {
      (**(code **)(*local_c8 + 4))((void *)(local_c8));
    }
  }
  return;
}
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef uStack_b8
#undef iStack_b4
#undef puStack_b0
#undef local_ac
#undef iStack_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_90
#undef puStack_8c
#undef local_88
#undef iStack_84
#undef iStack_80
#undef iStack_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef fStack_24
#undef fStack_20
#undef fStack_10

// FUN_00af13b0 @ 0x00af13b0 (SporeApp(V2).c:1110400) [ci_lift, unknown_ret]
undefined4 FUN_00af13b0_ghidra(void)
{
  if (DAT_0167ad74 == 0) {
    DAT_0167ad74 = DoAllocateBuckets_e68c90(0x44,"Simulator",0);
    if (DAT_0167ad74 != 0) {
      *(undefined4 *)(DAT_0167ad74 + 0x10) = 0x3f800000;
      *(undefined4 *)(DAT_0167ad74 + 0x14) = 0x40000000;
      *(undefined4 *)(DAT_0167ad74 + 0xc) = 0;
      *(undefined4 *)(DAT_0167ad74 + 0x18) = 0;
      *(undefined4 *)(DAT_0167ad74 + 8) = 1;
      *(undefined4 **)(DAT_0167ad74 + 4) = &DAT_0154df28;
      *(undefined4 *)(DAT_0167ad74 + 0x30) = 0x3f800000;
      *(undefined4 *)(DAT_0167ad74 + 0x34) = 0x40000000;
      *(undefined4 *)(DAT_0167ad74 + 0x2c) = 0;
      *(undefined4 *)(DAT_0167ad74 + 0x38) = 0;
      *(undefined4 *)(DAT_0167ad74 + 0x28) = 1;
      *(undefined4 **)(DAT_0167ad74 + 0x24) = &DAT_0154df28;
      *(undefined1 *)(DAT_0167ad74 + 0x40) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_0167ad74 = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00af1430 @ 0x00af1430 (SporeApp(V2).c:1110428)
void FUN_00af1430(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0145c1ac;
  FUN_00b638b0(param_1 + 6);
  FUN_0091a750(param_1 + 2);
  return;
}

// FUN_00af1450 @ 0x00af1450 (SporeApp(V2).c:1110439)
void FUN_00af1450(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_00bc3130((int)this + 0x18);
  puVar2 = (undefined4 *)((int)this + 8);
  FUN_0091a750(puVar2);
  *puVar2 = puVar2;
  *(undefined4 **)((int)this + 0xc) = puVar2;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar1 + 2 != (undefined4 *)0x0) {
    FUN_0056e2d0(puVar1 + 2,param_1);
  }
  *puVar1 = puVar2;
  puVar1[1] = *(undefined4 *)((int)this + 0xc);
  **(int **)((int)this + 0xc) = (int)puVar1;
  *(undefined4 **)((int)this + 0xc) = puVar1;
  return;
}

// FUN_00af14b0 @ 0x00af14b0 (SporeApp(V2).c:1110465) [frame]
#undef _DAT_0167adf4
#define _DAT_0167adf4 (*(undefined4 *)GIMG(0x167adf4))
undefined4 * FUN_00af14b0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  puVar1 = param_1 + 2;
  *param_1 = &PTR_FUN_0145c1ac;
  puVar2 = param_1 + 6;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  FUN_00b63890(puVar2);
  FUN_0093a1a0(&DAT_0167adf0,4);
  if (DAT_0167adf0 == 0 && _DAT_0167adf4 == 0) {
    if (DAT_0167ae00 == 1) {
      uVar3 = rdtsc();
      _DAT_0167adf4 = (int)((ulonglong)uVar3 >> 0x20);
      DAT_0167adf0 = (DWORD)uVar3;
      FUN_00bc30f0((int)puVar2);
      return param_1;
    }
    QueryPerformanceCounter(&local_8);
    DAT_0167adf0 = local_8.s.LowPart;
    _DAT_0167adf4 = local_8.s.HighPart;
  }
  FUN_00bc30f0((int)puVar2);
  return param_1;
}
#undef local_8
#undef _DAT_0167adf4

// FUN_00af1540 @ 0x00af1540 (SporeApp(V2).c:1110498)
undefined4 * FUN_00af1540(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145c1ac;
  FUN_00b638b0((undefined4 *)((int)this + 0x18));
  FUN_0091a750((undefined4 *)((int)this + 8));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00af1910 @ 0x00af1910 (SporeApp(V2).c:1110668)
undefined4 * FUN_00af1910(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_1;
  puVar3 = this;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined1 *)((int)this + 0x40) = *(undefined1 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  FUN_00537dc0((void *)((int)this + 0x70),(ushort *)(param_1 + 0x1c));
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  *(undefined4 *)((int)this + 0xb0) = param_1[0x2c];
  *(undefined4 *)((int)this + 0xb4) = param_1[0x2d];
  *(undefined4 *)((int)this + 0xb8) = param_1[0x2e];
  *(undefined4 *)((int)this + 0xbc) = param_1[0x2f];
  *(undefined4 *)((int)this + 0xc0) = param_1[0x30];
  *(undefined4 *)((int)this + 0xc4) = param_1[0x31];
  *(undefined4 *)((int)this + 200) = param_1[0x32];
  *(undefined4 *)((int)this + 0xcc) = param_1[0x33];
  *(undefined4 *)((int)this + 0xd0) = param_1[0x34];
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  *(undefined4 *)((int)this + 0xd8) = param_1[0x36];
  *(undefined4 *)((int)this + 0xdc) = param_1[0x37];
  *(undefined4 *)((int)this + 0xe0) = param_1[0x38];
  *(undefined4 *)((int)this + 0xe4) = param_1[0x39];
  *(undefined4 *)((int)this + 0xe8) = param_1[0x3a];
  *(undefined4 *)((int)this + 0xec) = param_1[0x3b];
  return this;
}

// FUN_00af1a90 @ 0x00af1a90 (SporeApp(V2).c:1110726) [code_label, frame]
#undef DAT_0167ae24
#undef DAT_0167ae28
#undef DAT_0167ae2c
#define DAT_0167ae24 (*(float *)GIMG(0x167ae24))
#define DAT_0167ae28 (*(float *)GIMG(0x167ae28))
#define DAT_0167ae2c (*(float *)GIMG(0x167ae2c))
undefined4 FUN_00af1a90(float *param_1, float *param_2, float *param_3, double param_4_, double param_5_, int param_6)
{
  GHIDRA_FRAME(0x108);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  undefined2 uVar3;
  float *pfVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FARR(float, [3], 0xa8)
#define local_9c GHIDRA_FARR(float, [3], 0x9c)
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FARR(float, [3], 0x84)
#define local_78 GHIDRA_FARR(float, [3], 0x78)
#define local_6c GHIDRA_FARR(float, [3], 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(float, [23], 0x5c)
  
  pfVar2 = *(float **)(param_6 + 0x24);
  switch((int)(*(float **)(param_6 + 0x24))) {
  case 0x0: ;
    local_108 = *(float *)(param_6 + 0x28) - *param_1;
    local_104 = *(float *)(param_6 + 0x2c) - param_1[1];
    local_100 = *(float *)(param_6 + 0x30) - param_1[2];
    pfVar8 = (float *)(param_6 + 0x28);
    pfVar2 = FUN_00449c20(local_6c,&local_108);
    local_fc = *pfVar2;
    local_f8 = pfVar2[1];
    local_f4 = pfVar2[2];
    pfVar2 = FUN_00449c20(local_a8,pfVar8);
    local_f0 = (pfVar2[2] * local_f8 - pfVar2[1] * local_f4) * param_4;
    local_ec = (*pfVar2 * local_f4 - local_fc * pfVar2[2]) * param_4;
    local_e8 = (local_fc * pfVar2[1] - *pfVar2 * local_f8) * param_4;
    pfVar2 = (float *)FUN_00699800(local_84,pfVar8,*(float *)(param_6 + 0x54),param_1,&local_f0);
    *param_3 = *pfVar2;
    param_3[1] = pfVar2[1];
    fVar13 = pfVar2[2];
    param_3[2] = fVar13;
    fVar19 = *param_3;
    uVar3 = (undefined2)((uint)fVar13 >> 0x10);
    pfVar2 = (float *)((uint)CONCAT21(uVar3,(fVar19 == DAT_0167ae24) << 6 |
                                            (NAN(fVar19) || NAN(DAT_0167ae24)) << 2 | 2U |
                                            fVar19 < DAT_0167ae24) << 8);
    if (fVar19 == DAT_0167ae24) {
      fVar19 = param_3[1];
      pfVar2 = (float *)((uint)CONCAT21(uVar3,(fVar19 == DAT_0167ae28) << 6 |
                                              (NAN(fVar19) || NAN(DAT_0167ae28)) << 2 | 2U |
                                              fVar19 < DAT_0167ae28) << 8);
      if (fVar19 == DAT_0167ae28) {
        fVar19 = param_3[2];
        pfVar2 = (float *)((uint)CONCAT21(uVar3,(fVar19 == DAT_0167ae2c) << 6 |
                                                (NAN(fVar19) || NAN(DAT_0167ae2c)) << 2 | 2U |
                                                fVar19 < DAT_0167ae2c) << 8);
        if (fVar19 == DAT_0167ae2c) {
          fVar19 = *(float *)(param_6 + 0x54);
          fVar13 = *(float *)(param_6 + 0x2c);
          fVar16 = *(float *)(param_6 + 0x30);
          *param_3 = *pfVar8 - local_fc * fVar19;
          param_3[1] = fVar13 - fVar19 * local_f8;
          param_3[2] = fVar16 - fVar19 * local_f4;
          pfVar2 = (float *)FUN_004232c0(param_3,&DAT_0167ae24);
          if ((char)pfVar2 != '\0') return (uint)pfVar2 & 0xffffff00;
        }
      }
    }
    fVar19 = param_1[2];
    fVar13 = param_1[1];
    fVar15 = param_3[2] - fVar19;
    fVar11 = param_3[1] - fVar13;
    fVar16 = *param_3 - *param_1;
    if (fVar15 * fVar15 + fVar11 * fVar11 + fVar16 * fVar16 < 1.5258789e-05) {
      fVar16 = *(float *)(param_6 + 0x54);
      *param_3 = local_f0 * fVar16 + *param_1;
      param_3[1] = fVar16 * local_ec + fVar13;
      param_3[2] = fVar16 * local_e8 + fVar19;
    }
    if (1.5258789e-05 < param_5) {
      fVar19 = *param_3;
      local_d4 = param_3[1];
      local_c0 = param_3[2];
      local_108 = fVar19 - *pfVar8;
      local_104 = local_d4 - *(float *)(param_6 + 0x2c);
      local_100 = local_c0 - *(float *)(param_6 + 0x30);
      pfVar2 = FUN_00449c20(local_9c,&local_108);
      fVar13 = pfVar2[1];
      fVar16 = pfVar2[2];
      *param_3 = *pfVar2 * param_5 + fVar19;
      param_3[1] = local_d4 + fVar13 * param_5;
      param_3[2] = local_c0 + fVar16 * param_5;
      return CONCAT31((int3)((uint)fVar16 >> 8),1);
    }
    break;
  case 0x1: ;
    pfVar8 = (float *)(param_6 + 0x28);
    FUN_00436ce0(&local_e0,pfVar8);
    local_c8 = param_1[1] - *(float *)(param_6 + 0x2c);
    fVar19 = *(float *)(param_6 + 0x48);
    fVar16 = local_d8 * (param_1[2] - *(float *)(param_6 + 0x30)) + local_dc * local_c8 +
             (*param_1 - *pfVar8) * local_e0;
    local_cc = (*param_1 - *pfVar8) - local_e0 * fVar16;
    fVar13 = *(float *)(param_6 + 0x4c);
    local_c8 = local_c8 - local_dc * fVar16;
    fVar16 = *(float *)(param_6 + 0x50);
    local_108 = *(float *)(param_6 + 0x84) * fVar19 + *(float *)(param_6 + 0x9c) * fVar16 +
                *(float *)(param_6 + 0x90) * fVar13;
    local_104 = fVar16 * *(float *)(param_6 + 0xa0) + fVar13 * *(float *)(param_6 + 0x94) +
                *(float *)(param_6 + 0x88) * fVar19;
    local_100 = *(float *)(param_6 + 0x8c) * fVar19 + fVar16 * *(float *)(param_6 + 0xa4) +
                fVar13 * *(float *)(param_6 + 0x98);
    fVar19 = local_108 * local_e0 + local_104 * local_dc + local_100 * local_d8;
    local_108 = local_108 - fVar19 * local_e0;
    local_104 = local_104 - local_dc * fVar19;
    local_100 = local_100 - local_d8 * fVar19;
    FUN_00466320((void *)(param_6 + 0x58),&local_60);
    local_fc = local_108;
    local_f8 = local_104;
    local_f4 = local_100;
    fVar19 = *(float *)(param_6 + 0x9c);
    fVar13 = *(float *)(param_6 + 0x90);
    fVar16 = *(float *)(param_6 + 0x84);
    fVar11 = *(float *)(param_6 + 0xa0);
    fVar15 = *(float *)(param_6 + 0x94);
    fVar9 = *(float *)(param_6 + 0x88);
    fVar10 = *(float *)(param_6 + 0xa4);
    fVar12 = *(float *)(param_6 + 0x98);
    fVar17 = *(float *)(param_6 + 0x8c);
    pfVar2 = local_5c;
    iVar7 = 2;
    do {
      fVar18 = *pfVar2;
      fVar20 = fVar13 * fVar18 + fVar16 * pfVar2[-1] + fVar19 * pfVar2[1];
      fVar21 = fVar15 * fVar18 + fVar9 * pfVar2[-1] + fVar11 * pfVar2[1];
      fVar18 = fVar12 * fVar18 + fVar17 * pfVar2[-1] + fVar10 * pfVar2[1];
      fVar14 = fVar20 * local_e0 + fVar21 * local_dc + fVar18 * local_d8;
      fVar20 = fVar20 - fVar14 * local_e0;
      fVar21 = fVar21 - local_dc * fVar14;
      if (0.0 < -(((local_fc - local_cc) * (fVar21 - local_c8) -
                  (fVar20 - local_cc) * (local_f8 - local_c8)) * param_4)) {
        local_fc = fVar20;
        local_f8 = fVar21;
        local_f4 = fVar18 - local_d8 * fVar14;
      }
      fVar18 = pfVar2[3];
      fVar20 = fVar16 * pfVar2[2] + fVar13 * fVar18 + fVar19 * pfVar2[4];
      fVar21 = fVar9 * pfVar2[2] + fVar15 * fVar18 + fVar11 * pfVar2[4];
      fVar18 = fVar17 * pfVar2[2] + fVar12 * fVar18 + fVar10 * pfVar2[4];
      fVar14 = fVar20 * local_e0 + fVar21 * local_dc + fVar18 * local_d8;
      fVar20 = fVar20 - fVar14 * local_e0;
      fVar21 = fVar21 - local_dc * fVar14;
      if (0.0 < -(((local_fc - local_cc) * (fVar21 - local_c8) -
                  (fVar20 - local_cc) * (local_f8 - local_c8)) * param_4)) {
        local_fc = fVar20;
        local_f8 = fVar21;
        local_f4 = fVar18 - local_d8 * fVar14;
      }
      fVar18 = pfVar2[6];
      fVar20 = fVar16 * pfVar2[5] + fVar13 * fVar18 + fVar19 * pfVar2[7];
      fVar21 = fVar9 * pfVar2[5] + fVar15 * fVar18 + fVar11 * pfVar2[7];
      fVar18 = fVar17 * pfVar2[5] + fVar12 * fVar18 + fVar10 * pfVar2[7];
      fVar14 = fVar20 * local_e0 + fVar21 * local_dc + fVar18 * local_d8;
      fVar20 = fVar20 - fVar14 * local_e0;
      fVar21 = fVar21 - local_dc * fVar14;
      if (0.0 < -(((local_fc - local_cc) * (fVar21 - local_c8) -
                  (fVar20 - local_cc) * (local_f8 - local_c8)) * param_4)) {
        local_fc = fVar20;
        local_f8 = fVar21;
        local_f4 = fVar18 - local_d8 * fVar14;
      }
      fVar18 = pfVar2[9];
      fVar20 = fVar16 * pfVar2[8] + fVar13 * fVar18 + fVar19 * pfVar2[10];
      fVar21 = fVar9 * pfVar2[8] + fVar15 * fVar18 + fVar11 * pfVar2[10];
      fVar18 = fVar17 * pfVar2[8] + fVar12 * fVar18 + fVar10 * pfVar2[10];
      fVar14 = fVar20 * local_e0 + fVar21 * local_dc + fVar18 * local_d8;
      fVar20 = fVar20 - fVar14 * local_e0;
      fVar21 = fVar21 - local_dc * fVar14;
      if (0.0 < -(((local_fc - local_cc) * (fVar21 - local_c8) -
                  (fVar20 - local_cc) * (local_f8 - local_c8)) * param_4)) {
        local_fc = fVar20;
        local_f8 = fVar21;
        local_f4 = fVar18 - local_d8 * fVar14;
      }
      pfVar2 = pfVar2 + 0xc;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    local_fc = *pfVar8 + local_fc;
    local_f8 = *(float *)(param_6 + 0x2c) + local_f8;
    local_f4 = *(float *)(param_6 + 0x30) + local_f4;
    *param_3 = local_fc;
    param_3[1] = local_f8;
    param_3[2] = local_f4;
    pfVar2 = param_3;
    if (1.5258789e-05 < param_5) {
      fVar10 = *param_1 - *pfVar8;
      fVar11 = param_1[2] - *(float *)(param_6 + 0x30);
      fVar16 = param_1[1] - *(float *)(param_6 + 0x2c);
      fVar12 = local_fc - *pfVar8;
      fVar9 = local_f4 - *(float *)(param_6 + 0x30);
      fVar15 = local_f8 - *(float *)(param_6 + 0x2c);
      fVar19 = 1.0 / SQRT(fVar16 * fVar16 + fVar11 * fVar11 + fVar10 * fVar10 + 1e-08);
      fVar13 = 1.0 / SQRT(fVar15 * fVar15 + fVar9 * fVar9 + fVar12 * fVar12 + 1e-08);
      fVar10 = fVar13 * fVar12 + fVar19 * fVar10;
      fVar11 = fVar9 * fVar13 + fVar11 * fVar19;
      fVar13 = fVar15 * fVar13 + fVar16 * fVar19;
      fVar19 = 1.0 / SQRT(fVar13 * fVar13 + fVar11 * fVar11 + fVar10 * fVar10 + 1e-08);
      param_3[1] = fVar13 * fVar19 * param_5 + local_f8;
      param_3[2] = fVar11 * fVar19 * param_5 + local_f4;
      *param_3 = fVar19 * fVar10 * param_5 + local_fc;
      return CONCAT31((int3)((uint)param_3 >> 8),1);
    }
    break;
  case 0x2: ;
    fVar19 = *(float *)(param_6 + 0xbc);
    local_f0 = *(float *)(param_6 + 0x48);
    fVar13 = *(float *)(param_6 + 0xc0);
    fVar16 = *(float *)(param_6 + 0xc4);
    local_ec = *(float *)(param_6 + 0x4c);
    local_e8 = *(float *)(param_6 + 0x50);
    local_e4 = -1;
    if (((fVar19 == local_f0) && (fVar13 == local_ec)) && (fVar16 == local_e8)) {
      iVar5 = *(int *)(param_6 + 0xb4);
      fVar11 = 3.4028235e+38;
      iVar7 = 0;
      if (3 < iVar5) {
        pfVar2 = (float *)(*(int *)(param_6 + 0xb8) + 0xc);
        iVar4 = (iVar5 - 4U >> 2) + 1;
        iVar7 = iVar4 * 4;
        do {
          fVar15 = (pfVar2[-3] - fVar19) * (pfVar2[-3] - fVar19) +
                   (pfVar2[-1] - fVar16) * (pfVar2[-1] - fVar16) +
                   (pfVar2[-2] - fVar13) * (pfVar2[-2] - fVar13);
          if (fVar15 < fVar11) {
            local_ec = pfVar2[-2];
            local_f0 = pfVar2[-3];
            local_e8 = pfVar2[-1];
            fVar11 = fVar15;
          }
          fVar15 = (*pfVar2 - fVar19) * (*pfVar2 - fVar19) +
                   (pfVar2[2] - fVar16) * (pfVar2[2] - fVar16) +
                   (pfVar2[1] - fVar13) * (pfVar2[1] - fVar13);
          if (fVar15 < fVar11) {
            local_ec = pfVar2[1];
            local_f0 = *pfVar2;
            local_e8 = pfVar2[2];
            fVar11 = fVar15;
          }
          fVar15 = (pfVar2[3] - fVar19) * (pfVar2[3] - fVar19) +
                   (pfVar2[5] - fVar16) * (pfVar2[5] - fVar16) +
                   (pfVar2[4] - fVar13) * (pfVar2[4] - fVar13);
          if (fVar15 < fVar11) {
            local_ec = pfVar2[4];
            local_f0 = pfVar2[3];
            local_e8 = pfVar2[5];
            fVar11 = fVar15;
          }
          fVar15 = (pfVar2[6] - fVar19) * (pfVar2[6] - fVar19) +
                   (pfVar2[8] - fVar16) * (pfVar2[8] - fVar16) +
                   (pfVar2[7] - fVar13) * (pfVar2[7] - fVar13);
          if (fVar15 < fVar11) {
            local_ec = pfVar2[7];
            local_f0 = pfVar2[6];
            local_e8 = pfVar2[8];
            fVar11 = fVar15;
          }
          pfVar2 = pfVar2 + 0xc;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (iVar7 < iVar5) {
        iVar5 = iVar5 - iVar7;
        pfVar2 = (float *)(*(int *)(param_6 + 0xb8) + iVar7 * 0xc);
        do {
          fVar15 = (*pfVar2 - fVar19) * (*pfVar2 - fVar19) +
                   (pfVar2[2] - fVar16) * (pfVar2[2] - fVar16) +
                   (pfVar2[1] - fVar13) * (pfVar2[1] - fVar13);
          if (fVar15 < fVar11) {
            local_ec = pfVar2[1];
            local_f0 = *pfVar2;
            local_e8 = pfVar2[2];
            fVar11 = fVar15;
          }
          pfVar2 = pfVar2 + 3;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    pfVar2 = *(float **)(param_6 + 0xb4);
    iVar7 = 0;
    fVar16 = local_f0;
    if (3 < (int)pfVar2) {
      pfVar2 = (float *)(*(int *)(param_6 + 0xb8) + 0xc);
      iVar5 = 2;
      pfVar8 = (float *)(*(int *)(param_6 + 0xb8) + 0x1c);
      do {
        if (0.0 < -(((pfVar2[-2] - fVar13) * (local_f0 - fVar19) -
                    (local_ec - fVar13) * (pfVar2[-3] - fVar19)) * param_4)) {
          fVar16 = pfVar2[-3];
          local_ec = pfVar2[-2];
          local_e8 = pfVar2[-1];
          local_f0 = fVar16;
          local_e4 = iVar7;
        }
        if (0.0 < -(((pfVar8[-3] - fVar13) * (local_f0 - fVar19) -
                    (local_ec - fVar13) * (*pfVar2 - fVar19)) * param_4)) {
          fVar16 = *pfVar2;
          local_ec = pfVar2[1];
          local_e8 = pfVar2[2];
          local_e4 = iVar5 + -1;
          local_f0 = fVar16;
        }
        if (0.0 < -(((*pfVar8 - fVar13) * (local_f0 - fVar19) -
                    (local_ec - fVar13) * (pfVar2[3] - fVar19)) * param_4)) {
          fVar16 = pfVar2[3];
          local_ec = pfVar2[4];
          local_e8 = pfVar2[5];
          local_f0 = fVar16;
          local_e4 = iVar5;
        }
        if (0.0 < -(((pfVar8[3] - fVar13) * (local_f0 - fVar19) -
                    (pfVar2[6] - fVar19) * (local_ec - fVar13)) * param_4)) {
          fVar16 = pfVar2[6];
          local_ec = pfVar2[7];
          local_e8 = pfVar2[8];
          local_e4 = iVar5 + 1;
          local_f0 = fVar16;
        }
        iVar7 = iVar7 + 4;
        pfVar2 = pfVar2 + 0xc;
        pfVar8 = pfVar8 + 0xc;
        iVar5 = iVar5 + 4;
      } while (iVar7 < *(int *)(param_6 + 0xb4) + -3);
    }
    iVar5 = *(int *)(param_6 + 0xb4);
    if (iVar7 < iVar5) {
      pfVar2 = (float *)(*(int *)(param_6 + 0xb8) + iVar7 * 0xc);
      do {
        if (0.0 < -(((pfVar2[1] - fVar13) * (local_f0 - fVar19) -
                    (local_ec - fVar13) * (*pfVar2 - fVar19)) * param_4)) {
          fVar16 = *pfVar2;
          local_ec = pfVar2[1];
          local_e8 = pfVar2[2];
          local_e4 = iVar7;
          local_f0 = fVar16;
        }
        iVar7 = iVar7 + 1;
        pfVar2 = pfVar2 + 3;
      } while (iVar7 < iVar5);
    }
    if (local_e4 == -1) {
      local_fc = *(float *)(param_6 + 0xa8);
      local_f8 = *(float *)(param_6 + 0xac);
      iVar7 = 0;
      if (3 < iVar5) {
        pfVar2 = (float *)(*(int *)(param_6 + 0xb8) + 0xc);
        iVar5 = 2;
        pfVar8 = (float *)(*(int *)(param_6 + 0xb8) + 0x1c);
        do {
          if (0.0 < -(((pfVar2[-2] - fVar13) * (local_fc - fVar19) -
                      (pfVar2[-3] - fVar19) * (local_f8 - fVar13)) * param_4)) {
            local_fc = pfVar2[-3];
            local_f8 = pfVar2[-2];
            local_f4 = pfVar2[-1];
            local_e4 = iVar7;
          }
          if (0.0 < -(((pfVar8[-3] - fVar13) * (local_fc - fVar19) -
                      (*pfVar2 - fVar19) * (local_f8 - fVar13)) * param_4)) {
            local_fc = *pfVar2;
            local_f8 = pfVar2[1];
            local_f4 = pfVar2[2];
            local_e4 = iVar5 + -1;
          }
          if (0.0 < -(((*pfVar8 - fVar13) * (local_fc - fVar19) -
                      (pfVar2[3] - fVar19) * (local_f8 - fVar13)) * param_4)) {
            local_fc = pfVar2[3];
            local_f8 = pfVar2[4];
            local_f4 = pfVar2[5];
            local_e4 = iVar5;
          }
          if (0.0 < -(((pfVar8[3] - fVar13) * (local_fc - fVar19) -
                      (pfVar2[6] - fVar19) * (local_f8 - fVar13)) * param_4)) {
            local_fc = pfVar2[6];
            local_f8 = pfVar2[7];
            local_f4 = pfVar2[8];
            local_e4 = iVar5 + 1;
          }
          iVar7 = iVar7 + 4;
          pfVar2 = pfVar2 + 0xc;
          pfVar8 = pfVar8 + 0xc;
          iVar5 = iVar5 + 4;
        } while (iVar7 < *(int *)(param_6 + 0xb4) + -3);
      }
      if (iVar7 < *(int *)(param_6 + 0xb4)) {
        pfVar2 = (float *)(*(int *)(param_6 + 0xb8) + iVar7 * 0xc);
        do {
          if (0.0 < -(((pfVar2[1] - fVar13) * (local_fc - fVar19) -
                      (local_f8 - fVar13) * (*pfVar2 - fVar19)) * param_4)) {
            local_fc = *pfVar2;
            local_f8 = pfVar2[1];
            local_f4 = pfVar2[2];
            local_e4 = iVar7;
          }
          iVar7 = iVar7 + 1;
          pfVar2 = pfVar2 + 3;
        } while (iVar7 < *(int *)(param_6 + 0xb4));
      }
      if (local_e4 == -1) return (uint)pfVar2 & 0xffffff00;
    }
    *param_3 = fVar16;
    param_3[1] = local_ec;
    param_3[2] = local_e8;
    iVar4 = (local_e4 + -1 + *(int *)(param_6 + 0xb4)) % *(int *)(param_6 + 0xb4);
    iVar7 = *(int *)(param_6 + 0xb8);
    local_d0 = 0.0;
    pfVar2 = (float *)(iVar7 + iVar4 * 0xc);
    iVar5 = local_e4 * 0xc;
    fVar19 = *(float *)(iVar5 + iVar7) - *pfVar2;
    fVar16 = *(float *)(iVar5 + 8 + iVar7) - pfVar2[2];
    fVar13 = *(float *)(iVar5 + 4 + iVar7) - pfVar2[1];
    fVar19 = fVar19 * fVar19 + fVar16 * fVar16 + fVar13 * fVar13;
    for (; (fVar19 < 1.5258789e-05 && ((int)local_d0 < *(int *)(param_6 + 0xb4)));
        local_d0 = (float)((int)local_d0 + 1)) {
      iVar4 = (iVar4 + -1 + *(int *)(param_6 + 0xb4)) % *(int *)(param_6 + 0xb4);
      iVar7 = *(int *)(param_6 + 0xb8);
      fVar19 = *(float *)(iVar7 + iVar5) - *(float *)(iVar7 + iVar4 * 0xc);
      fVar16 = *(float *)(iVar7 + 8 + iVar5) - *(float *)(iVar7 + 8 + iVar4 * 0xc);
      fVar13 = *(float *)(iVar7 + 4 + iVar5) - *(float *)(iVar7 + 4 + iVar4 * 0xc);
      fVar19 = fVar19 * fVar19 + fVar16 * fVar16 + fVar13 * fVar13;
    }
    iVar6 = (local_e4 + 1) % *(int *)(param_6 + 0xb4);
    iVar7 = *(int *)(param_6 + 0xb8);
    local_d0 = 0.0;
    fVar19 = *(float *)(iVar7 + iVar5) - *(float *)(iVar7 + iVar6 * 0xc);
    fVar16 = *(float *)(iVar7 + 8 + iVar5) - *(float *)(iVar7 + 8 + iVar6 * 0xc);
    fVar13 = *(float *)(iVar7 + 4 + iVar5) - *(float *)(iVar7 + 4 + iVar6 * 0xc);
    fVar19 = fVar19 * fVar19 + fVar16 * fVar16 + fVar13 * fVar13;
    for (; (fVar19 < 1.5258789e-05 && ((int)local_d0 < *(int *)(param_6 + 0xb4)));
        local_d0 = (float)((int)local_d0 + 1)) {
      iVar6 = (iVar6 + 1) % *(int *)(param_6 + 0xb4);
      iVar7 = *(int *)(param_6 + 0xb8);
      fVar19 = *(float *)(iVar7 + iVar5) - *(float *)(iVar7 + iVar6 * 0xc);
      fVar16 = *(float *)(iVar7 + 8 + iVar5) - *(float *)(iVar7 + 8 + iVar6 * 0xc);
      fVar13 = *(float *)(iVar7 + 4 + iVar5) - *(float *)(iVar7 + 4 + iVar6 * 0xc);
      fVar19 = fVar19 * fVar19 + fVar16 * fVar16 + fVar13 * fVar13;
    }
    iVar1 = *(int *)(param_6 + 0xb8);
    fVar19 = *(float *)(iVar1 + iVar5);
    fVar13 = *(float *)(iVar1 + 4 + iVar5);
    fVar16 = *(float *)(iVar1 + 8 + iVar5);
    local_bc = *(float *)(param_6 + 0x54);
    pfVar8 = (float *)(iVar1 + iVar5);
    fVar11 = *(float *)(iVar1 + iVar4 * 0xc);
    iVar7 = iVar1 + iVar4 * 0xc;
    local_d4 = *(float *)(iVar7 + 4);
    local_b0 = *(float *)(iVar7 + 8);
    local_c0 = *(float *)(iVar1 + 4 + iVar6 * 0xc);
    pfVar2 = (float *)(iVar1 + iVar6 * 0xc);
    local_ac = *pfVar2;
    local_d0 = pfVar2[2];
    local_b4 = local_ac - fVar19;
    fVar15 = local_bc + param_5;
    if (local_b4 * (fVar11 - fVar19) + (local_d0 - fVar16) * (local_b0 - fVar16) +
        (local_c0 - fVar13) * (local_d4 - fVar13) <= 0.0) {
      fVar13 = pfVar8[1] - local_d4;
      local_b0 = pfVar8[2] - local_b0;
      fVar9 = fVar13 * DAT_0167ae80 - local_b0 * DAT_0167ae7c;
      fVar13 = (fVar19 - fVar11) * DAT_0167ae7c - fVar13 * DAT_0167ae78;
      fVar10 = local_b0 * DAT_0167ae78 - (fVar19 - fVar11) * DAT_0167ae80;
      fVar13 = 1.0 / SQRT(fVar10 * fVar10 + fVar13 * fVar13 + fVar9 * fVar9 + 1e-08);
      local_d0 = local_d0 - pfVar8[2];
      fVar16 = local_c0 - pfVar8[1];
      fVar17 = fVar16 * DAT_0167ae80 - local_d0 * DAT_0167ae7c;
      fVar16 = local_b4 * DAT_0167ae7c - fVar16 * DAT_0167ae78;
      fVar12 = local_d0 * DAT_0167ae78 - local_b4 * DAT_0167ae80;
      fVar16 = 1.0 / SQRT(fVar12 * fVar12 + fVar16 * fVar16 + fVar17 * fVar17 + 1e-08);
      fVar18 = fVar15 * fVar13 * fVar9;
      fVar9 = fVar16 * fVar17 * fVar15;
      fVar17 = fVar10 * fVar13 * fVar15;
      fVar15 = fVar12 * fVar16 * fVar15;
      fVar20 = fVar9 + fVar19;
      fVar12 = fVar15 + pfVar8[1];
      fVar10 = fVar17 + pfVar8[1];
      fVar15 = (fVar15 + local_c0) - fVar12;
      fVar13 = (fVar9 + local_ac) - fVar20;
      fVar11 = fVar18 + fVar11;
      fVar9 = (fVar18 + fVar19) - fVar11;
      local_d4 = fVar17 + local_d4;
      fVar21 = fVar10 - local_d4;
      fVar16 = fVar9 * fVar15 - fVar21 * fVar13;
      fVar12 = local_d4 - fVar12;
      fVar20 = fVar11 - fVar20;
      fVar13 = fVar12 * fVar13 - fVar20 * fVar15;
      if (fVar16 <= 1.5258789e-05) {
        uVar3 = (undefined2)((uint)pfVar2 >> 0x10);
        pfVar2 = (float *)((uint)CONCAT21(uVar3,(fVar13 == 0.0) << 6 | NAN(fVar13) << 2 | 2U |
                                                fVar13 < 0.0) << 8);
        if (fVar13 == 0.0) {
          fVar13 = fVar12 * fVar9 - fVar20 * fVar21;
          pfVar2 = (float *)((uint)CONCAT21(uVar3,(fVar13 == 0.0) << 6 | NAN(fVar13) << 2 | 2U |
                                                  fVar13 < 0.0) << 8);
          if (fVar13 == 0.0) return (uint)pfVar2 & 0xffffff00;
        }
        *param_3 = fVar18 + fVar19 + fVar18;
        param_3[1] = fVar10 + fVar17;
        param_3[2] = 0.0;
      }
      else {
        fVar13 = (1.0 / fVar16) * fVar13;
        *param_3 = fVar13 * fVar9 + fVar11;
        param_3[1] = fVar13 * fVar21 + local_d4;
        param_3[2] = 0.0;
      }
    }
    else {
      local_d8 = param_1[2] - *(float *)(param_6 + 0x7c);
      fVar19 = *param_1 - *(float *)(param_6 + 0x74);
      fVar13 = param_1[1] - *(float *)(param_6 + 0x78);
      if (*(float *)(param_6 + 0x80) != 1.0) {
        fVar16 = 1.0 / *(float *)(param_6 + 0x80);
        fVar19 = fVar16 * fVar19;
        fVar13 = fVar13 * fVar16;
        local_d8 = local_d8 * fVar16;
      }
      local_e0 = fVar19;
      local_dc = fVar13;
      if ((*(byte *)(param_6 + 0x70) & 2) != 0) {
        local_e0 = *(float *)(param_6 + 0x8c) * local_d8 + *(float *)(param_6 + 0x88) * fVar13 +
                   fVar19 * *(float *)(param_6 + 0x84);
        local_dc = *(float *)(param_6 + 0x98) * local_d8 + *(float *)(param_6 + 0x94) * fVar13 +
                   *(float *)(param_6 + 0x90) * fVar19;
        local_d8 = *(float *)(param_6 + 0xa4) * local_d8 + *(float *)(param_6 + 0xa0) * fVar13 +
                   *(float *)(param_6 + 0x9c) * fVar19;
      }
      fVar19 = *pfVar8 - local_e0;
      local_104 = pfVar8[1] - local_dc;
      local_100 = pfVar8[2] - local_d8;
      local_108 = 1.0 / SQRT(fVar19 * fVar19 + local_104 * local_104 + local_100 * local_100 + 1e-08
                            );
      local_100 = local_100 * local_108;
      local_104 = local_104 * local_108;
      local_108 = local_108 * fVar19;
      local_f0 = (local_104 * DAT_0167ae80 - local_100 * DAT_0167ae7c) * param_4;
      local_ec = (local_100 * DAT_0167ae78 - local_108 * DAT_0167ae80) * param_4;
      local_e8 = (local_108 * DAT_0167ae7c - local_104 * DAT_0167ae78) * param_4;
      pfVar2 = (float *)FUN_00699800(local_90,pfVar8,local_bc,&local_e0,&local_f0);
      *param_3 = *pfVar2;
      param_3[1] = pfVar2[1];
      fVar19 = pfVar2[2];
      param_3[2] = fVar19;
      if (((*param_3 == DAT_0167ae24) && (param_3[1] == DAT_0167ae28)) &&
         (param_3[2] == DAT_0167ae2c)) {
        fVar13 = *(float *)(param_6 + 0x54) * param_5;
        fVar16 = *pfVar8 - local_108 * fVar13;
        fVar11 = pfVar8[1] - local_104 * fVar13;
        fVar13 = pfVar8[2] - local_100 * fVar13;
        *param_3 = fVar16;
        param_3[1] = fVar11;
        param_3[2] = fVar13;
        if (((fVar16 == DAT_0167ae24) && (fVar11 == DAT_0167ae28)) &&
           (pfVar2 = (float *)((uint)CONCAT21((short)((uint)fVar19 >> 0x10),
                                              (fVar13 == DAT_0167ae2c) << 6 |
                                              (NAN(fVar13) || NAN(DAT_0167ae2c)) << 2 | 2U |
                                              fVar13 < DAT_0167ae2c) << 8), fVar13 == DAT_0167ae2c))
        {
          return (uint)pfVar2 & 0xffffff00;
        }
      }
      if ((*param_3 - local_e0) * (*param_3 - local_e0) +
          (param_3[2] - local_d8) * (param_3[2] - local_d8) +
          (param_3[1] - local_dc) * (param_3[1] - local_dc) < 1.5258789e-05) {
        fVar19 = *(float *)(param_6 + 0x54);
        *param_3 = local_f0 * fVar19 + local_e0;
        param_3[1] = local_ec * fVar19 + local_dc;
        param_3[2] = local_e8 * fVar19 + local_d8;
      }
      if (1.5258789e-05 < param_5) {
        fVar11 = param_3[2] - pfVar8[2];
        fVar13 = *param_3 - *pfVar8;
        fVar16 = param_3[1] - pfVar8[1];
        fVar19 = 1.0 / SQRT(fVar16 * fVar16 + fVar11 * fVar11 + fVar13 * fVar13 + 1e-08);
        *param_3 = fVar19 * fVar13 * param_5 + *param_3;
        param_3[1] = fVar19 * fVar16 * param_5 + param_3[1];
        param_3[2] = fVar19 * fVar11 * param_5 + param_3[2];
      }
      fVar13 = param_2[2] - *(float *)(param_6 + 0x7c);
      fVar19 = *param_2 - *(float *)(param_6 + 0x74);
      local_c8 = param_2[1] - *(float *)(param_6 + 0x78);
      if (*(float *)(param_6 + 0x80) != 1.0) {
        fVar16 = 1.0 / *(float *)(param_6 + 0x80);
        fVar19 = fVar16 * fVar19;
        local_c8 = fVar16 * local_c8;
        fVar13 = fVar16 * fVar13;
      }
      local_cc = fVar19;
      if ((*(byte *)(param_6 + 0x70) & 2) != 0) {
        local_cc = *(float *)(param_6 + 0x8c) * fVar13 + *(float *)(param_6 + 0x88) * local_c8 +
                   fVar19 * *(float *)(param_6 + 0x84);
        local_c8 = *(float *)(param_6 + 0x98) * fVar13 + *(float *)(param_6 + 0x94) * local_c8 +
                   fVar19 * *(float *)(param_6 + 0x90);
      }
      local_108 = *pfVar8 - local_cc;
      local_104 = pfVar8[1] - local_c8;
      local_100 = pfVar8[2];
      local_e8 = -param_4;
      local_c4 = 0;
      fVar19 = 1.0 / SQRT(local_108 * local_108 + local_104 * local_104 + local_100 * local_100 +
                          1e-08);
      local_f0 = local_e8 * (local_104 * fVar19 * DAT_0167ae80 - local_100 * fVar19 * DAT_0167ae7c);
      local_ec = (local_100 * fVar19 * DAT_0167ae78 - DAT_0167ae80 * fVar19 * local_108) * local_e8;
      local_e8 = (DAT_0167ae7c * fVar19 * local_108 - local_104 * fVar19 * DAT_0167ae78) * local_e8;
      pfVar2 = (float *)FUN_00699800(local_78,pfVar8,*(float *)(param_6 + 0x54),&local_cc,&local_f0)
      ;
      fVar19 = *pfVar2;
      fVar13 = pfVar2[1];
      fVar16 = pfVar2[2];
      uVar3 = (undefined2)((uint)fVar16 >> 0x10);
      pfVar2 = (float *)((uint)CONCAT21(uVar3,(fVar19 == DAT_0167ae24) << 6 |
                                              (NAN(fVar19) || NAN(DAT_0167ae24)) << 2 | 2U |
                                              fVar19 < DAT_0167ae24) << 8);
      if (((fVar19 != DAT_0167ae24) ||
          (pfVar2 = (float *)((uint)CONCAT21(uVar3,(fVar13 == DAT_0167ae28) << 6 |
                                                   (NAN(fVar13) || NAN(DAT_0167ae28)) << 2 | 2U |
                                                   fVar13 < DAT_0167ae28) << 8),
          fVar13 != DAT_0167ae28)) ||
         (pfVar2 = (float *)((uint)CONCAT21(uVar3,(fVar16 == DAT_0167ae2c) << 6 |
                                                  (NAN(fVar16) || NAN(DAT_0167ae2c)) << 2 | 2U |
                                                  fVar16 < DAT_0167ae2c) << 8),
         fVar16 != DAT_0167ae2c)) {
        fVar11 = *param_3;
        fVar15 = param_3[1];
        fVar9 = param_3[2];
        local_e0 = fVar11 - local_e0;
        local_d8 = fVar9 - local_d8;
        local_dc = fVar15 - local_dc;
        fVar19 = SQRT((fVar11 - fVar19) * (fVar11 - fVar19) +
                      (fVar15 - fVar13) * (fVar15 - fVar13) + (fVar9 - fVar16) * (fVar9 - fVar16)) *
                 0.5;
        fVar13 = 1.0 / SQRT(local_dc * local_dc + local_d8 * local_d8 + local_e0 * local_e0 + 1e-08)
        ;
        *param_3 = fVar11 + fVar19 * fVar13 * local_e0;
        param_3[1] = local_dc * fVar13 * fVar19 + fVar15;
        param_3[2] = local_d8 * fVar13 * fVar19 + fVar9;
      }
    }
    if ((*(byte *)(param_6 + 0x70) & 2) != 0) {
      fVar19 = param_3[2];
      fVar13 = param_3[1];
      fVar16 = *param_3;
      fVar11 = *(float *)(param_6 + 0x94);
      fVar15 = *(float *)(param_6 + 0xa0);
      fVar9 = *(float *)(param_6 + 0x88);
      fVar10 = *(float *)(param_6 + 0xa4);
      fVar12 = *(float *)(param_6 + 0x98);
      fVar17 = *(float *)(param_6 + 0x8c);
      *param_3 = *(float *)(param_6 + 0x9c) * fVar19 + *(float *)(param_6 + 0x90) * fVar13 +
                 fVar16 * *(float *)(param_6 + 0x84);
      param_3[1] = fVar15 * fVar19 + fVar11 * fVar13 + fVar9 * fVar16;
      param_3[2] = fVar10 * fVar19 + fVar12 * fVar13 + fVar17 * fVar16;
    }
    fVar19 = *(float *)(param_6 + 0x80);
    fVar13 = param_3[1];
    fVar16 = param_3[2];
    *param_3 = fVar19 * *param_3;
    param_3[1] = fVar19 * fVar13;
    param_3[2] = fVar19 * fVar16;
    fVar11 = *(float *)(param_6 + 0x78);
    fVar15 = *(float *)(param_6 + 0x7c);
    *param_3 = *(float *)(param_6 + 0x74) + *param_3;
    param_3[1] = fVar11 + fVar19 * fVar13;
    param_3[2] = fVar15 + fVar19 * fVar16;
    return CONCAT31((int3)((uint)pfVar2 >> 8),1);
  case 0x3: ;
    if (param_4 <= 0.0) {
      fVar19 = *(float *)(param_6 + 0xd8);
      fVar13 = *(float *)(param_6 + 0xdc);
      fVar16 = *(float *)(param_6 + 0xe0);
    }
    else {
      fVar19 = *(float *)(param_6 + 0xcc);
      fVar13 = *(float *)(param_6 + 0xd0);
      fVar16 = *(float *)(param_6 + 0xd4);
    }
    fVar19 = fVar19 - *(float *)(param_6 + 0x48);
    fVar16 = fVar16 - *(float *)(param_6 + 0x50);
    fVar13 = fVar13 - *(float *)(param_6 + 0x4c);
    fVar11 = SQRT(fVar13 * fVar13 + fVar16 * fVar16 + fVar19 * fVar19);
    fVar9 = 1.0 / (fVar11 + 1.5258789e-05);
    fVar10 = *(float *)(param_6 + 0x54) + fVar11 + param_5;
    fVar11 = *(float *)(param_6 + 0x48);
    fVar15 = *(float *)(param_6 + 0x50);
    param_3[1] = *(float *)(param_6 + 0x4c) + fVar13 * fVar9 * fVar10;
    param_3[2] = fVar15 + fVar16 * fVar9 * fVar10;
    *param_3 = fVar9 * fVar19 * fVar10 + fVar11;
    pfVar2 = param_3;
  }
  return CONCAT31((int3)((uint)pfVar2 >> 8),1);
}
#undef local_108
#undef local_104
#undef local_100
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
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_9c
#undef local_90
#undef local_84
#undef local_78
#undef local_6c
#undef local_60
#undef local_5c
#undef DAT_0167ae24
#undef DAT_0167ae28
#undef DAT_0167ae2c
#define DAT_0167ae24 (*(undefined4 *)GIMG(0x167ae24))
#define DAT_0167ae28 (*(undefined4 *)GIMG(0x167ae28))
#define DAT_0167ae2c (*(undefined4 *)GIMG(0x167ae2c))

// FUN_00af3e00 @ 0x00af3e00 (SporeApp(V2).c:1111464)
void * FUN_00af3e00(void *this, undefined4 *param_1)
{
  FUN_00af1910(this,param_1);
  *(undefined4 *)((int)this + 0xf0) = param_1[0x3c];
  *(undefined4 *)((int)this + 0xf4) = param_1[0x3d];
  *(undefined4 *)((int)this + 0xf8) = param_1[0x3e];
  *(undefined4 *)((int)this + 0xfc) = param_1[0x3f];
  return this;
}

// FUN_00af4da0 @ 0x00af4da0 (SporeApp(V2).c:1111953)
#undef DAT_0167ae24
#undef DAT_0167ae28
#undef DAT_0167ae2c
#define DAT_0167ae24 (*(float *)GIMG(0x167ae24))
#define DAT_0167ae28 (*(float *)GIMG(0x167ae28))
#define DAT_0167ae2c (*(float *)GIMG(0x167ae2c))
undefined4 * FUN_00af4da0(undefined4 *param_1)
{
  param_1[0x11] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x16] = 0x7f7fffff;
  param_1[0x17] = 0x7f7fffff;
  param_1[0x18] = 0x7f7fffff;
  param_1[0x19] = 0xff7fffff;
  param_1[0x1a] = 0xff7fffff;
  param_1[0x1b] = 0xff7fffff;
  *(undefined2 *)((int)param_1 + 0x72) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = DAT_0167ae24;
  param_1[0x1e] = DAT_0167ae28;
  param_1[0x1f] = DAT_0167ae2c;
  param_1[0x20] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x21,&DAT_0167ae54);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return param_1;
}
#undef DAT_0167ae24
#undef DAT_0167ae28
#undef DAT_0167ae2c
#define DAT_0167ae24 (*(undefined4 *)GIMG(0x167ae24))
#define DAT_0167ae28 (*(undefined4 *)GIMG(0x167ae28))
#define DAT_0167ae2c (*(undefined4 *)GIMG(0x167ae2c))

// FUN_00af6250 @ 0x00af6250 (SporeApp(V2).c:1112604)
undefined4 * FUN_00af6250(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_1;
  puVar3 = this;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined1 *)((int)this + 0x40) = *(undefined1 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined2 *)((int)this + 0x70) = *(undefined2 *)(param_1 + 0x1c);
  *(undefined2 *)((int)this + 0x72) = *(undefined2 *)((int)param_1 + 0x72);
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  *(undefined4 *)((int)this + 0x78) = param_1[0x1e];
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  FUN_0041cb40((void *)((int)this + 0x84),param_1 + 0x21);
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  *(undefined4 *)((int)this + 0xb0) = param_1[0x2c];
  *(undefined4 *)((int)this + 0xb4) = param_1[0x2d];
  *(undefined4 *)((int)this + 0xb8) = param_1[0x2e];
  *(undefined4 *)((int)this + 0xbc) = param_1[0x2f];
  *(undefined4 *)((int)this + 0xc0) = param_1[0x30];
  *(undefined4 *)((int)this + 0xc4) = param_1[0x31];
  *(undefined4 *)((int)this + 200) = param_1[0x32];
  *(undefined4 *)((int)this + 0xcc) = param_1[0x33];
  *(undefined4 *)((int)this + 0xd0) = param_1[0x34];
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  *(undefined4 *)((int)this + 0xd8) = param_1[0x36];
  *(undefined4 *)((int)this + 0xdc) = param_1[0x37];
  *(undefined4 *)((int)this + 0xe0) = param_1[0x38];
  *(undefined4 *)((int)this + 0xe4) = param_1[0x39];
  *(undefined4 *)((int)this + 0xe8) = param_1[0x3a];
  *(undefined4 *)((int)this + 0xec) = param_1[0x3b];
  return this;
}

// FUN_00af82e0 @ 0x00af82e0 (SporeApp(V2).c:1113531) [code_label, frame, regvars, vcall_this]
#undef DAT_0167ae24
#undef DAT_0167ae28
#undef DAT_0167ae2c
#define DAT_0167ae24 (*(float *)GIMG(0x167ae24))
#define DAT_0167ae28 (*(float *)GIMG(0x167ae28))
#define DAT_0167ae2c (*(float *)GIMG(0x167ae2c))
uint FUN_00af82e0(float *param_1, float *param_2, double param_3_, undefined4 *param_4, float *param_5)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  uint in_EAX;
  void *this;
  char *pcVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float fVar13;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar8 = param_5;
  if (*param_5 <= 1.5258789e-05 && *param_5 != 1.5258789e-05) {
    return in_EAX & 0xffffff00;
  }
  param_5 = (float *)((uint)param_5 & 0xffffff00);
  this = (void *)FUN_00b3d300();
  pcVar9 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar10 = FUN_00ac9310((int *)(pcVar9 + 4),param_1);
  iVar12 = 0;
  if (iVar10 != 0) {
    iVar10 = *(int *)(iVar10 + 0x324);
    pfVar11 = (float *)(**(code **)(*(int *)(iVar10 + 0x34) + 0x2c))((void *)(iVar10 + 0x34));
    fVar7 = *(float *)(iVar10 + 0x25c);
    fStack_18 = *pfVar11;
    fStack_14 = pfVar11[1];
    fStack_10 = pfVar11[2];
    fVar1 = *pfVar8;
    fStack_c = *param_2 * fVar1;
    fStack_8 = fVar1 * param_2[1];
    fStack_4 = fVar1 * param_2[2];
    iVar12 = FUN_00af16f0(param_1,&fStack_c,fVar1 * fVar1,&fStack_18,fVar7,(float *)&param_5);
    if ((char)iVar12 != '\0') {
      iVar12 = (uint)CONCAT21((short)((uint)iVar12 >> 0x10),
                              (ghidra_p2f((void *)(param_5)) == 0.0) << 6 | NAN(ghidra_p2f((void *)(param_5))) << 2 | 2U |
                              ghidra_p2f((void *)(param_5)) < 0.0) << 8;
      if (ghidra_p2f((void *)(param_5)) != 0.0) {
        fVar13 = *pfVar8 * ghidra_p2f((void *)(param_5)) * param_3;
        *pfVar8 = fVar13;
        fVar1 = *param_2;
        fVar2 = *param_1;
        fVar3 = param_2[1];
        fVar4 = param_2[2];
        fVar5 = param_1[1];
        fVar6 = param_1[2];
        param_4[10] = fStack_18;
        param_4[0xb] = fStack_14;
        param_4[0xc] = fStack_10;
        param_4[8] = iVar10;
        param_4[9] = 0;
        *(undefined1 *)(param_4 + 0x10) = 0;
        param_4[0x12] = fVar2 + fVar1 * fVar13;
        param_4[0x13] = fVar5 + fVar13 * fVar3;
        param_4[0x15] = fVar7;
        param_4[0x14] = fVar6 + fVar13 * fVar4;
        param_4[0xd] = DAT_0167ae24;
        param_4[0xe] = DAT_0167ae28;
        param_4[0xf] = DAT_0167ae2c;
        *param_4 = 0;
        param_4[1] = 0;
        param_4[2] = 0;
        param_4[3] = 0;
        param_4[4] = 0;
        param_4[5] = 0;
        param_4[6] = 0;
        param_4[7] = 0;
        return CONCAT31((int3)((uint)param_4 >> 8),1);
      }
    }
    param_5 = (float *)0x0;
  }
  return CONCAT31((int3)((uint)iVar12 >> 8),GHIDRA_PART(uchar, param_5, 0));
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0167ae24
#undef DAT_0167ae28
#undef DAT_0167ae2c
#define DAT_0167ae24 (*(undefined4 *)GIMG(0x167ae24))
#define DAT_0167ae28 (*(undefined4 *)GIMG(0x167ae28))
#define DAT_0167ae2c (*(undefined4 *)GIMG(0x167ae2c))

// FUN_00af8520 @ 0x00af8520 (SporeApp(V2).c:1113622) [ci_lift, unknown_ret]
undefined4 FUN_00af8520_ghidra(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x50);
  param_1[1] = *(undefined4 *)((int)this + 0x54);
  param_1[2] = *(undefined4 *)((int)this + 0x58);
  param_1[3] = *(undefined4 *)((int)this + 0x5c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00af8540 @ 0x00af8540 (SporeApp(V2).c:1113634) [frame]
void FUN_00af8540(int param_1)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pfVar1 = (float *)(param_1 + 0x10);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00b665c0(pfVar1,*(void **)(param_1 + 0xb4),local_40);
  if (local_40[0] != 0) {
    if (*pfVar1 * *pfVar1 + *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14) +
        *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18) <
        local_30 * local_30 + local_2c * local_2c + local_28 * local_28) {
      *pfVar1 = local_30;
      *(float *)(param_1 + 0x14) = local_2c;
      *(float *)(param_1 + 0x18) = local_28;
      *(undefined4 *)(param_1 + 0x1c) = local_24;
    }
  }
  return;
}
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00af8600 @ 0x00af8600 (SporeApp(V2).c:1113669)
void FUN_00af8600(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  fVar4 = param_2[1] * fVar2 + param_2[2] * fVar1 + *param_2 * *param_1;
  if (fVar4 < 0.0) {
    fVar4 = -fVar4;
    fVar3 = param_1[3];
    *param_3 = *param_2 + *param_1 * fVar4;
    param_3[1] = param_2[1] + fVar2 * fVar4;
    param_3[2] = param_2[2] + fVar1 * fVar4;
    param_3[3] = param_2[3] + fVar3 * fVar4;
    return;
  }
  param_3[3] = 0.0;
  param_3[2] = 0.0;
  param_3[1] = 0.0;
  *param_3 = 0.0;
  return;
}

// FUN_00af86c0 @ 0x00af86c0 (SporeApp(V2).c:1113698) [frame]
void FUN_00af86c0(float *param_1, float *param_2, void *param_3, float *param_4)
{
  GHIDRA_FRAME(0x70);
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_70 = *param_1;
  local_6c = param_1[1];
  local_68 = param_1[2];
  local_64 = param_1[3];
  local_60 = *param_2 - local_70;
  local_5c = param_2[1] - local_6c;
  local_58 = param_2[2] - local_68;
  local_50 = local_58 * local_58 + local_5c * local_5c + local_60 * local_60;
  local_4c = 0;
  if (1e-06 < local_50) {
    local_50 = SQRT(local_50);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_54 = 1.0 / local_50;
    local_60 = local_60 * local_54;
    local_5c = local_5c * local_54;
    local_58 = local_58 * local_54;
    local_54 = (param_2[3] - local_64) * local_54;
    FUN_00b66ed0(&local_70,param_3,6,local_40);
    if (local_40[0] != 0) {
      *param_4 = local_30;
      param_4[1] = local_2c;
      param_4[2] = local_28;
      param_4[3] = local_24;
      return;
    }
  }
  *param_4 = *param_2;
  param_4[1] = param_2[1];
  param_4[2] = param_2[2];
  param_4[3] = param_2[3];
  return;
}
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00af8840 @ 0x00af8840 (SporeApp(V2).c:1113759) [frame, vcall_this]
void FUN_00af8840(void *this, int *param_1, void *param_2, float *param_3)
{
  GHIDRA_FRAME(0x8);
  void *this_00;
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  this_00 = *(void **)((int)this + 0x68);
  if (this_00 != param_2) {
    if (this_00 != (void *)0x0) {
      piVar1 = FUN_00496140(this_00,local_8,0);
      if (*piVar1 == 3) {
        if (*(int **)((int)this_00 + 0xc) == (int *)0x0) {
          piVar1 = (int *)0x0;
        }
        else {
          piVar1 = (int *)(**(code **)(**(int **)((int)this_00 + 0xc) + 0xc))((void *)(*(int *)((int)this_00 + 0xc)), 0x1186577);
        }
        (**(code **)(*piVar1 + 8))((void *)(piVar1), this);
      }
      removeEntityListener(*(void **)((int)this + 0x68),(int)this + 0x60);
    }
    *(void **)((int)this + 0x68) = param_2;
    if (param_2 != (void *)0x0) {
      *(undefined4 *)((int)this + 0x4c) = 3;
      FUN_01088c20(param_2,(int)this + 0x60);
      (**(code **)(*param_1 + 4))((void *)(param_1), this);
    }
  }
  if (*(int *)((int)this + 0x68) != 0) {
    setTransformedInversePos_ae4740((void *)((int)this + 0x70),
                 (float *)(*(int *)(*(int *)((int)this + 0x68) + 0x58) + 0x10),param_3);
    return;
  }
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  return;
}
#undef local_8

// FUN_00af8920 @ 0x00af8920 (SporeApp(V2).c:1113806) [ci_lift, frame, vcall_unknown_this]
void FUN_00af8920_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  float *pfVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  if (*param_1 == 0) {
    *(undefined4 *)((int)this + 0x4c) = 0;
    puVar2 = (undefined4 *)FUN_00b65710(local_20,(float *)((int)this + 0x10));
    *(undefined4 *)((int)this + 0x50) = *puVar2;
    *(undefined4 *)((int)this + 0x54) = puVar2[1];
    *(undefined4 *)((int)this + 0x58) = puVar2[2];
    *(undefined4 *)((int)this + 0x5c) = puVar2[3];
    *(undefined1 *)((int)this + 0x48) = 0;
  }
  else {
    *(int *)((int)this + 0x4c) = *param_1;
    *(int *)((int)this + 0x10) = param_1[4];
    pfVar1 = (float *)((int)this + 0x10);
    *(int *)((int)this + 0x14) = param_1[5];
    *(int *)((int)this + 0x18) = param_1[6];
    *(int *)((int)this + 0x1c) = param_1[7];
    puVar2 = (undefined4 *)param_1[8];
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_00b65710(local_20,pfVar1);
    }
    *(undefined4 *)((int)this + 0x50) = *puVar2;
    *(undefined4 *)((int)this + 0x54) = puVar2[1];
    *(undefined4 *)((int)this + 0x58) = puVar2[2];
    *(undefined4 *)((int)this + 0x5c) = puVar2[3];
    *(undefined1 *)((int)this + 0x48) = 0;
    if (*param_1 == 3) {
      if ((int *)param_1[10] != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*(int *)param_1[10] + 0xc))(0x1186577);
        FUN_00af8840(this,piVar3,(void *)param_1[0xb],pfVar1);
        return;
      }
      FUN_00af8840(this,(int *)0x0,(void *)param_1[0xb],pfVar1);
      return;
    }
  }
  return;
}
#undef local_20

// FUN_00af8a10 @ 0x00af8a10 (SporeApp(V2).c:1113854) [frame]
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#undef DAT_016e42dc
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(float *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(float *)GIMG(0x16e42d8))
#define DAT_016e42dc (*(float *)GIMG(0x16e42dc))
void FUN_00af8a10(void *this, int param_1_, double param_2_)
{
  GHIDRA_FRAME(0x70);
  char param_1 = (char)param_1_;
  float param_2 = (float)param_2_;
#define local_70 GHIDRA_FARR(undefined1, [16], 0x70)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_20 = (undefined1 *)0x0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (param_1 == '\0') {
    FUN_00b665c0((float *)((int)this + 0x10),*(void **)((int)this + 0xb4),local_40);
    local_54 = local_24;
    local_58 = local_28;
    local_5c = local_2c;
    local_60 = local_30;
    local_30 = DAT_016e42d0;
    local_2c = DAT_016e42d4;
    local_28 = DAT_016e42d8;
    local_40[0] = 0;
    local_24 = DAT_016e42dc;
  }
  else {
    local_60 = *(float *)((int)this + 0x10);
    local_5c = *(undefined4 *)((int)this + 0x14);
    local_58 = *(undefined4 *)((int)this + 0x18);
    local_54 = *(undefined4 *)((int)this + 0x1c);
  }
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = local_70;
  local_50 = *(float *)((int)this + 0xa8) + param_2;
  local_4c = *(undefined4 *)((int)this + 0xac);
  FUN_00b669b0(&local_60,*(void **)((int)this + 0xb4),*(void **)((int)this + 0xb0),
               (int *)((int)this + 0x9c),param_1 == '\0',local_40,'\0');
  FUN_00af8920(this,local_40);
  return;
}
#undef local_70
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#undef DAT_016e42dc
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(undefined4 *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(undefined4 *)GIMG(0x16e42d8))
#define DAT_016e42dc (*(undefined4 *)GIMG(0x16e42dc))

// FUN_00af8b50 @ 0x00af8b50 (SporeApp(V2).c:1113910) [ci_lift, code_label, frame, regvars]
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#undef DAT_016e42dc
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(float *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(float *)GIMG(0x16e42d8))
#define DAT_016e42dc (*(float *)GIMG(0x16e42dc))
void FUN_00af8b50_ghidra(void *this, double param_1_, int *param_2)
{
  GHIDRA_FRAME(0x180);
  float param_1 = (float)param_1_;
  extern uint LAB_00af9680();
  extern uint LAB_00af969d();
  float *pfVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  float *extraout_EDX;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FARR(int, [4], 0x100)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e0 GHIDRA_FVAR(float *, 0xe0)
#define local_dc GHIDRA_FVAR(float *, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  if (param_1 <= 0.0) {
    return;
  }
  if (*(float *)((int)this + 0x20) * *(float *)((int)this + 0x20) +
      *(float *)((int)this + 0x24) * *(float *)((int)this + 0x24) +
      *(float *)((int)this + 0x28) * *(float *)((int)this + 0x28) < DAT_0156733c) {
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x28) = 0;
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
  }
  pfVar1 = (float *)((int)this + 0x10);
  FUN_00b65710(&local_120,pfVar1);
  pfVar3 = (float *)FUN_00b65710(&local_130,pfVar1);
  fVar6 = *(float *)((int)this + 0x40);
  local_110 = *pfVar3;
  local_10c = pfVar3[1];
  local_108 = pfVar3[2] * fVar6;
  local_104 = pfVar3[3];
  *(undefined1 *)((int)this + 0x4a) = 0;
  local_180 = *(float *)((int)this + 0x20);
  local_17c = *(float *)((int)this + 0x24);
  local_178 = *(float *)((int)this + 0x28);
  local_110 = local_110 * fVar6;
  local_10c = local_10c * fVar6;
  local_104 = local_104 * fVar6;
  local_174 = *(float *)((int)this + 0x2c);
  if (*(int *)((int)this + 0x4c) == 0) {
    if (*(char *)((int)this + 0x3c) != '\0') {
      local_180 = local_110 * param_1 + local_180;
      local_17c = local_10c * param_1 + local_17c;
      local_178 = local_108 * param_1 + local_178;
      local_174 = local_104 * param_1 + local_174;
    }
  }
  else {
    pfVar3 = (float *)((int)this + 0x50);
    if (*(float *)((int)this + 0x54) * local_11c + *(float *)((int)this + 0x58) * local_118 +
        local_120 * *pfVar3 < *(float *)((int)this + 0x94)) {
      if (*(char *)((int)this + 0x3c) == '\0') {
        *(undefined1 *)((int)this + 0x4a) = 1;
      }
      else {
        FUN_00af8600(pfVar3,&local_110,&local_130);
        fVar6 = DAT_01567340 * param_1;
        local_180 = local_130 * fVar6 + local_180;
        local_17c = local_12c * fVar6 + local_17c;
        local_178 = local_128 * fVar6 + local_178;
        local_174 = local_124 * fVar6 + local_174;
        *(undefined1 *)((int)this + 0x4a) = 1;
        pfVar3 = extraout_EDX;
      }
    }
    fVar6 = -(pfVar3[2] * local_178 + pfVar3[1] * local_17c + local_180 * *pfVar3);
    local_180 = *pfVar3 * fVar6 + local_180;
    local_17c = pfVar3[1] * fVar6 + local_17c;
    local_178 = pfVar3[2] * fVar6 + local_178;
    local_174 = pfVar3[3] * fVar6 + local_174;
  }
  fVar6 = local_178 * local_178 + local_17c * local_17c + local_180 * local_180;
  local_134 = *(float *)((int)this + 0x44);
  if (local_134 * local_134 < fVar6) {
    fVar6 = local_134 / SQRT(fVar6);
    local_180 = local_180 * fVar6;
    local_17c = local_17c * fVar6;
    local_178 = local_178 * fVar6;
    local_174 = fVar6 * local_174;
  }
  local_154 = local_174;
  if (((*(char *)((int)this + 0x4a) != '\0') || (*(int *)((int)this + 0x68) == 0)) ||
     (bVar2 = true, *(char *)(*(int *)((int)this + 0x68) + 0x99) != '\0')) {
    bVar2 = false;
  }
  local_124 = 0.0;
  local_128 = 0.0;
  local_12c = 0.0;
  local_130 = 0.0;
  local_160 = local_180;
  local_15c = local_17c;
  local_158 = local_178;
  if (bVar2) {
    setTransformedPos(&local_150,(float *)(*(int *)(*(int *)((int)this + 0x68) + 0x58) + 0x10),
                 (float *)((int)this + 0x70));
    local_12c = 1.0 / param_1;
    local_128 = (local_148 - *(float *)((int)this + 0x18)) * local_12c;
    local_124 = (local_144 - *(float *)((int)this + 0x1c)) * local_12c;
    local_130 = local_12c * (local_150 - *pfVar1);
    local_12c = (local_14c - *(float *)((int)this + 0x14)) * local_12c;
    local_158 = local_128 + local_178;
    local_154 = local_124 + local_174;
    local_160 = local_130 + local_180;
    local_15c = local_12c + local_17c;
  }
  if ((param_2 == (int *)0x0) || (*(int *)(*param_2 + 4) < 1)) {
    local_160 = local_160 * param_1 + *pfVar1;
    local_15c = local_15c * param_1 + *(float *)((int)this + 0x14);
    local_158 = local_158 * param_1 + *(float *)((int)this + 0x18);
    local_154 = local_154 * param_1 + *(float *)((int)this + 0x1c);
  }
  else {
    local_150 = *pfVar1;
    local_14c = *(float *)((int)this + 0x14);
    local_148 = *(float *)((int)this + 0x18);
    local_144 = *(float *)((int)this + 0x1c);
    fVar6 = param_1;
    local_180 = local_60;
    local_17c = local_5c;
    local_178 = local_58;
    local_174 = local_54;
    for (local_134 = 0.0; (1.1920929e-07 < fVar6 && ((int)local_134 < 10));
        local_134 = (float)((int)local_134 + 1)) {
      local_88 = *(undefined4 *)*param_2;
      local_84 = ((undefined4 *)*param_2)[1];
      local_8c = 0;
      local_c4 = 0;
      local_c8 = 0;
      local_cc = 0;
      local_d0 = 0.0;
      local_b0 = *(undefined4 *)((int)this + 0x44);
      local_4c = *(undefined4 *)param_2[1];
      local_c0 = local_160;
      local_bc = local_15c;
      local_b8 = local_158;
      local_b4 = local_154;
      local_ac = local_b0;
      local_a8 = local_b0;
      local_a4 = local_b0;
      local_90 = fVar6;
      local_60 = local_180;
      local_5c = local_17c;
      local_58 = local_178;
      local_54 = local_174;
      FUN_010a9d30(&local_d0,&local_70);
      local_150 = local_70 + local_150;
      fVar6 = fVar6 - local_50;
      local_14c = local_6c + local_14c;
      local_148 = local_68 + local_148;
      local_144 = local_64 + local_144;
      local_180 = local_60;
      local_17c = local_5c;
      local_178 = local_58;
      local_174 = local_54;
    }
    local_160 = local_150;
    local_15c = local_14c;
    local_158 = local_148;
    local_154 = local_144;
    if (bVar2) {
      local_180 = local_180 - local_130;
      local_17c = local_17c - local_12c;
      local_178 = local_178 - local_128;
      local_174 = local_174 - local_124;
    }
  }
  if ((param_2 != (int *)0x0) && (*(int *)((int)this + 0x4c) == 0)) {
    local_150 = local_120 * 0.05 + *pfVar1;
    local_14c = local_11c * 0.05 + *(float *)((int)this + 0x14);
    local_148 = local_118 * 0.05 + *(float *)((int)this + 0x18);
    local_144 = local_114 * 0.05 + *(float *)((int)this + 0x1c);
    FUN_00af86c0(&local_150,&local_160,*(void **)((int)this + 0xb0),&local_160);
  }
  local_dc = &local_74;
  local_40 = local_160;
  local_d8 = 0;
  local_d4 = 0;
  local_3c = local_15c;
  local_e0 = local_20;
  local_38 = local_158;
  local_34 = local_154;
  local_30 = *(undefined4 *)((int)this + 0xa8);
  local_2c = *(undefined4 *)((int)this + 0xac);
  FUN_00b669b0(&local_40,*(void **)((int)this + 0xb4),*(void **)((int)this + 0xb0),
               (int *)((int)this + 0x9c),'\0',local_100,'\0');
  if (*(int *)((int)this + 0x4c) == 0) {
LAB_00af969d: ;
    if ((*(char *)((int)this + 0x48) == '\0') || (*(char *)((int)this + 0x49) == '\0')) {
      if ((local_100[0] != 0) && (*local_dc <= 0.01 && *local_dc != 0.01)) {
        *(int *)((int)this + 0x4c) = local_100[0];
      }
      goto LAB_00af97e0;
    }
    if (((local_100[0] == 0) ||
        (fVar5 = FUN_00b7e390(*(int *)((int)this + 0xb4)),
        (float10)SQRT(local_e8 * local_e8 + local_ec * local_ec + local_f0 * local_f0) <=
        fVar5 - (float10)3.0)) ||
       (fVar6 = -(*(float *)((int)this + 0x24) * local_11c +
                  *(float *)((int)this + 0x28) * local_118 +
                 local_120 * *(float *)((int)this + 0x20)),
       0.0 < local_e0[2] * (local_118 * fVar6 + *(float *)((int)this + 0x28)) +
             local_e0[1] * (local_11c * fVar6 + *(float *)((int)this + 0x24)) +
             (fVar6 * local_120 + *(float *)((int)this + 0x20)) * *local_e0)) goto LAB_00af97e0;
    iVar4 = local_100[0];
    if (local_100[0] == 2) goto LAB_00af9680;
  }
  else {
    if (local_100[0] == 0) {
      iVar4 = 0;
    }
    else {
      fVar8 = local_ec - *(float *)((int)this + 0x14);
      fVar10 = local_e8 - *(float *)((int)this + 0x18);
      fVar7 = local_f0 - *pfVar1;
      fVar14 = *(float *)((int)this + 0x58) * fVar10 + *(float *)((int)this + 0x54) * fVar8 +
               fVar7 * *(float *)((int)this + 0x50);
      fVar6 = *(float *)((int)this + 0x98);
      iVar4 = 1;
      if (0.0 < fVar6) {
        if (fVar14 <= fVar6) {
          if (fVar14 < -fVar6) {
            iVar4 = 2;
          }
        }
        else {
          iVar4 = 3;
        }
      }
      if (((local_100[0] != 3) &&
          (fVar6 = local_178 * local_178 + local_17c * local_17c + local_180 * local_180,
          1e-06 < fVar6)) && (iVar4 == 1)) {
        if (fVar6 == 0.0) {
          fVar6 = 0.0;
        }
        else {
          fVar6 = 1.0 / SQRT(fVar6);
        }
        fVar11 = fVar10 * fVar10 + fVar8 * fVar8 + fVar7 * fVar7;
        if (fVar11 == 0.0) {
          fVar11 = 0.0;
        }
        else {
          fVar11 = 1.0 / SQRT(fVar11);
        }
        if (((fVar11 * fVar6 * (fVar7 * local_180 + fVar10 * local_178 + fVar8 * local_17c) <
              DAT_01567334) &&
            (local_e0[1] * local_11c + local_e0[2] * local_118 + local_120 * *local_e0 <
             *(float *)((int)this + 0x54) * local_11c + *(float *)((int)this + 0x58) * local_118 +
             *(float *)((int)this + 0x50) * local_120)) && (fVar14 <= 0.0)) {
          iVar4 = 2;
        }
      }
    }
    if (*(int *)((int)this + 0x4c) == 0) goto LAB_00af969d;
    if (iVar4 == 2) {
      *(undefined4 *)((int)this + 0x4c) = 0;
      goto LAB_00af97e0;
    }
  }
  if (iVar4 == 3) {
LAB_00af9680: ;
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x28) = 0;
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    return;
  }
LAB_00af97e0: ;
  fVar6 = local_174;
  fVar7 = local_178;
  fVar8 = local_17c;
  fVar10 = local_180;
  if (*(int *)((int)this + 0x4c) == 0) {
    *pfVar1 = local_160;
    *(float *)((int)this + 0x14) = local_15c;
    *(float *)((int)this + 0x18) = local_158;
    *(float *)((int)this + 0x1c) = local_154;
    FUN_00af8840(this,(int *)0x0,(void *)0x0,(float *)0x0);
    if (DAT_01567348 < *local_dc || DAT_01567348 == *local_dc) {
      local_e0 = (float *)FUN_00b65710(&local_110,pfVar1);
    }
    *(float *)((int)this + 0x50) = *local_e0;
    *(float *)((int)this + 0x54) = local_e0[1];
    *(float *)((int)this + 0x58) = local_e0[2];
    *(float *)((int)this + 0x5c) = local_e0[3];
  }
  else {
    FUN_00af8920(this,local_100);
    *(float *)((int)this + 0x80) = local_130;
    *(float *)((int)this + 0x84) = local_12c;
    *(float *)((int)this + 0x88) = local_128;
    *(float *)((int)this + 0x8c) = local_124;
    *(float *)((int)this + 0x50) = *local_e0;
    *(float *)((int)this + 0x54) = local_e0[1];
    *(float *)((int)this + 0x58) = local_e0[2];
    *(float *)((int)this + 0x5c) = local_e0[3];
    fVar14 = *(float *)((int)this + 0x20) * *(float *)((int)this + 0x20) +
             *(float *)((int)this + 0x24) * *(float *)((int)this + 0x24) +
             *(float *)((int)this + 0x28) * *(float *)((int)this + 0x28);
    if (DAT_0156733c <= fVar14) {
      if (*(char *)((int)this + 0x3c) != '\0') {
        fVar6 = -(*(float *)((int)this + 0x58) * local_108 +
                  *(float *)((int)this + 0x54) * local_10c +
                 *(float *)((int)this + 0x50) * local_110);
        if (fVar6 <= 0.0) {
          fVar11 = 0.0;
          fVar9 = 0.0;
          fVar12 = 0.0;
          fVar13 = 0.0;
        }
        else {
          fVar11 = -(*(float *)((int)this + 0x34) * fVar6);
          fVar13 = fVar11 * *(float *)((int)this + 0x20);
          fVar12 = *(float *)((int)this + 0x24) * fVar11;
          fVar9 = *(float *)((int)this + 0x28) * fVar11;
          fVar11 = *(float *)((int)this + 0x2c) * fVar11;
        }
        fVar13 = fVar13 * param_1;
        fVar12 = fVar12 * param_1;
        fVar9 = fVar9 * param_1;
        fVar6 = DAT_016e42dc;
        fVar7 = DAT_016e42d8;
        fVar8 = DAT_016e42d4;
        fVar10 = DAT_016e42d0;
        if (fVar9 * fVar9 + fVar12 * fVar12 + fVar13 * fVar13 <= fVar14) {
          fVar6 = fVar11 * param_1 + local_174;
          fVar7 = fVar9 + local_178;
          fVar8 = fVar12 + local_17c;
          fVar10 = fVar13 + local_180;
        }
      }
    }
    else {
      fVar6 = 0.0;
      fVar7 = 0.0;
      fVar8 = 0.0;
      fVar10 = 0.0;
    }
  }
  *(float *)((int)this + 0x28) = fVar7;
  *(float *)((int)this + 0x24) = fVar8;
  *(float *)((int)this + 0x2c) = fVar6;
  *(float *)((int)this + 0x20) = fVar10;
  if (DAT_0156733c <= fVar10 * fVar10 + fVar8 * fVar8 + fVar7 * fVar7) {
    return;
  }
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  return;
}
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#undef DAT_016e42dc
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(undefined4 *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(undefined4 *)GIMG(0x16e42d8))
#define DAT_016e42dc (*(undefined4 *)GIMG(0x16e42dc))

// FUN_00af9ac0 @ 0x00af9ac0 (SporeApp(V2).c:1114339)
void FUN_00af9ac0(void *this, undefined4 param_1)
{
  if (*(uint *)((int)this + 0xa0) == (*(uint *)((int)this + 0xa4) & 0x3fffffff)) {
    reserveMore((int *)((int)this + 0x9c),4);
  }
  *(undefined4 *)(*(int *)((int)this + 0x9c) + *(int *)((int)this + 0xa0) * 4) = param_1;
  *(int *)((int)this + 0xa0) = *(int *)((int)this + 0xa0) + 1;
  return;
}

// FUN_00af9b00 @ 0x00af9b00 (SporeApp(V2).c:1114352)
void FUN_00af9b00(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0xa0)) {
    piVar2 = *(int **)((int)this + 0x9c);
    while (*piVar2 != param_1) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if (*(int *)((int)this + 0xa0) <= iVar1) {
        return;
      }
    }
    if (iVar1 != -1) {
      *(int *)((int)this + 0xa0) = *(int *)((int)this + 0xa0) + -1;
      *(undefined4 *)(*(int *)((int)this + 0x9c) + iVar1 * 4) =
           *(undefined4 *)(*(int *)((int)this + 0x9c) + *(int *)((int)this + 0xa0) * 4);
    }
  }
  return;
}

// FUN_00af9b50 @ 0x00af9b50 (SporeApp(V2).c:1114379)
undefined1 * FUN_00af9b50(undefined1 *param_1)
{
  float10 fVar1;
  
  *(undefined ***)(param_1 + 0x60) = &PTR_LAB_0145c418;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0x80000000;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x38) = 0;
  param_1[0x3c] = 1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0x43480000;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 **)(param_1 + 100) = param_1;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  fVar1 = (float10)fcos((float10)DAT_01567344);
  *(float *)(param_1 + 0x90) = DAT_01567344;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(float *)(param_1 + 0x94) = (float)fVar1;
  if ((int)(*(uint *)(param_1 + 0xa4) & 0x3fffffff) < (int)DAT_01567338) {
    FUN_0107f4a0((undefined4 *)(param_1 + 0x9c),DAT_01567338,4);
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
  return param_1;
}

// FUN_00af9ca0 @ 0x00af9ca0 (SporeApp(V2).c:1114436)
void FUN_00af9ca0(void *param_1)
{
  int iVar1;
  LPVOID this;
  
  FUN_00af8840(param_1,(int *)0x0,(void *)0x0,(float *)0x0);
  iVar1 = *(int *)((int)param_1 + 0xa4);
  if (-1 < iVar1) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,*(undefined4 **)((int)param_1 + 0x9c),iVar1 * 4,0x14);
  }
  *(undefined ***)((int)param_1 + 0x60) = &PTR_LAB_0145c404;
  return;
}

// FUN_00af9d60 @ 0x00af9d60 (SporeApp(V2).c:1114477)
void FUN_00af9d60(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  undefined4 uVar1;
  
  *(undefined1 *)((int)this + 0x28) = 1;
  *(undefined4 *)((int)this + 0x2c) = *param_2;
  *(undefined4 *)((int)this + 0x30) = param_2[1];
  *(undefined4 *)((int)this + 0x34) = param_2[2];
  *(undefined4 *)((int)this + 0x38) = param_2[3];
  *(undefined4 *)((int)this + 0x14) = *param_1;
  *(undefined4 *)((int)this + 0x18) = param_1[1];
  uVar1 = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_3;
  *(undefined4 *)((int)this + 0x1c) = uVar1;
  *(undefined4 *)this = DAT_0167af08;
  *(undefined4 *)((int)this + 4) = DAT_0167af0c;
  *(undefined4 *)((int)this + 8) = DAT_0167af10;
  *(undefined4 *)((int)this + 0x20) = 0;
  return;
}

// FUN_00af9dd0 @ 0x00af9dd0 (SporeApp(V2).c:1114501)
float10 FUN_00af9dd0(double param_1_, int param_2)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar1 = param_2 + -1;
  fVar3 = param_1 * 2.0;
  if (0 < iVar1) {
    iVar2 = 6;
    do {
      iVar1 = iVar1 - iVar2;
      param_1 = fVar3 + param_1;
      iVar2 = iVar2 + 6;
    } while (0 < iVar1);
  }
  return (float10)param_1;
}

// FUN_00af9e20 @ 0x00af9e20 (SporeApp(V2).c:1114523)
float10 FUN_00af9e20(double param_1_, int param_2)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = param_2 + -1;
  fVar3 = param_1 * 2.0;
  iVar1 = 2;
  while (0 < iVar2) {
    fVar3 = fVar3 + param_1 * 2.0;
    iVar2 = iVar2 - iVar1;
    iVar1 = iVar1 + 1;
  }
  return (float10)fVar3;
}

// FUN_00af9e60 @ 0x00af9e60 (SporeApp(V2).c:1114543) [ci_lift, regvars, stackref]
undefined4 * FUN_00af9e60_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 stack0x00000010;
  bool bVar1;
  
  bVar1 = FUN_00ac0730(&stack0x00000010,(int *)*param_1,(int *)*param_2);
  if (bVar1) {
    bVar1 = FUN_00ac0730(&stack0x00000010,(int *)*param_2,(int *)*param_3);
    if (!bVar1) {
      bVar1 = FUN_00ac0730(&stack0x00000010,(int *)*param_1,(int *)*param_3);
      if (!bVar1) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    bVar1 = FUN_00ac0730(&stack0x00000010,(int *)*param_1,(int *)*param_3);
    if (bVar1) {
      return param_1;
    }
    bVar1 = FUN_00ac0730(&stack0x00000010,(int *)*param_2,(int *)*param_3);
    if (bVar1) {
      return param_3;
    }
  }
  return param_2;
}

// FUN_00af9ee0 @ 0x00af9ee0 (SporeApp(V2).c:1114574)
#undef DAT_0167aec4
#undef DAT_0167aec8
#undef DAT_0167aecc
#define DAT_0167aec4 (*(int *)GIMG(0x167aec4))
#define DAT_0167aec8 (*(int *)GIMG(0x167aec8))
#define DAT_0167aecc (*(int *)GIMG(0x167aecc))
undefined4 FUN_00af9ee0(int param_1)
{
  if ((((*(float *)(param_1 + 0x14) == DAT_0167aec4) && (*(float *)(param_1 + 0x18) == DAT_0167aec8)
       ) && (*(float *)(param_1 + 0x1c) == DAT_0167aecc)) && (*(char *)(param_1 + 0x28) == '\0')) {
    return 0;
  }
  return 1;
}
#undef DAT_0167aec4
#undef DAT_0167aec8
#undef DAT_0167aecc
#define DAT_0167aec4 (*(float *)GIMG(0x167aec4))
#define DAT_0167aec8 (*(float *)GIMG(0x167aec8))
#define DAT_0167aecc (*(float *)GIMG(0x167aecc))

// FUN_00af9f30 @ 0x00af9f30 (SporeApp(V2).c:1114586)
uint FUN_00af9f30(int param_1)
{
  char *pcVar1;
  
  for (pcVar1 = *(char **)(param_1 + 0x50);
      (pcVar1 != *(char **)(param_1 + 0x54) && (*pcVar1 != '\0')); pcVar1 = pcVar1 + 0x18) {
  }
  return -(uint)(pcVar1 != *(char **)(param_1 + 0x54)) & (uint)pcVar1;
}

// FUN_00af9f60 @ 0x00af9f60 (SporeApp(V2).c:1114599)
int FUN_00af9f60(int param_1)
{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar1 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) / 0x18;
  iVar3 = 0;
  if (0 < iVar1) {
    pcVar2 = *(char **)(param_1 + 0x50);
    do {
      if (*pcVar2 == '\0') {
        iVar3 = iVar3 + 1;
      }
      pcVar2 = pcVar2 + 0x18;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return iVar3;
}

// FUN_00af9fa0 @ 0x00af9fa0 (SporeApp(V2).c:1114623)
int FUN_00af9fa0(int param_1)
{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar1 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) / 0x18;
  iVar3 = 0;
  if (0 < iVar1) {
    pcVar2 = *(char **)(param_1 + 0x50);
    do {
      if (*pcVar2 == '\0') {
        iVar3 = iVar3 + 1;
      }
      pcVar2 = pcVar2 + 0x18;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) / 0x18 - iVar3;
}

// FUN_00af9ff0 @ 0x00af9ff0 (SporeApp(V2).c:1114647)
int FUN_00af9ff0(void *this, uint param_1)
{
  if ((uint)((*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0x18) <= param_1) {
    return 0;
  }
  return *(int *)((int)this + 0x50) + param_1 * 0x18;
}

// FUN_00afa030 @ 0x00afa030 (SporeApp(V2).c:1114658) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00afa030_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  *(undefined1 *)this = 1;
  piVar1 = *(int **)((int)this + 4);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 4) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00afa070 @ 0x00afa070 (SporeApp(V2).c:1114679) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00afa070_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  
  *(undefined1 *)this = 1;
  *(undefined4 *)((int)this + 8) = param_1;
  piVar1 = *(int **)((int)this + 4);
  *(undefined4 *)((int)this + 4) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00afa0a0 @ 0x00afa0a0 (SporeApp(V2).c:1114696) [vcall_this]
void FUN_00afa0a0(undefined1 *param_1)
{
  int *piVar1;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  piVar1 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00afa0b8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00afa0c0 @ 0x00afa0c0 (SporeApp(V2).c:1114716) [ci_lift, unknown_ret]
undefined4 FUN_00afa0c0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  
  *param_1 = *param_4;
  uVar1 = param_4[2];
  param_1[1] = param_4[1];
  param_1[2] = uVar1;
  param_1[3] = *param_2;
  uVar1 = param_2[2];
  param_1[4] = param_2[1];
  param_1[5] = uVar1;
  param_1[6] = *param_3;
  uVar1 = param_3[2];
  param_1[7] = param_3[1];
  param_1[8] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00afa110 @ 0x00afa110 (SporeApp(V2).c:1114739) [vcall_this]
undefined1 * FUN_00afa110(void *this, undefined1 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined1 *)this = *param_1;
  puVar1 = *(undefined4 **)(param_1 + 4);
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  return this;
}

// FUN_00afa150 @ 0x00afa150 (SporeApp(V2).c:1114759) [vcall_this]
void FUN_00afa150(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x18) {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
    }
  }
  return;
}

// FUN_00afa180 @ 0x00afa180 (SporeApp(V2).c:1114772)
void FUN_00afa180(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[8];
        puVar1[8] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00afa230 @ 0x00afa230 (SporeApp(V2).c:1114809) [vcall_this]
undefined1 * FUN_00afa230(void *this, undefined1 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined1 *)this = *param_1;
  piVar1 = *(int **)((int)this + 4);
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 4) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  return this;
}

// FUN_00afa290 @ 0x00afa290 (SporeApp(V2).c:1114836) [ci_lift, regvars, stackref, vcall_this]
void FUN_00afa290_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    bVar4 = FUN_00ac0730(&stack0x0000000c,piVar1,(int *)param_1[-1]);
    piVar5 = param_1;
    piVar6 = param_1;
    if (bVar4) {
      do {
        piVar6 = piVar5 + -1;
        piVar2 = (int *)*piVar6;
        piVar3 = (int *)*piVar5;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
          }
          *piVar5 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
          }
        }
        bVar4 = FUN_00ac0730(&stack0x0000000c,piVar1,(int *)piVar5[-2]);
        piVar5 = piVar6;
      } while (bVar4);
    }
    piVar5 = (int *)*piVar6;
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *piVar6 = (int)piVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00afa380 @ 0x00afa380 (SporeApp(V2).c:1114891) [vcall_this]
undefined1 * FUN_00afa380(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar3 = (undefined4 *)(param_3 + 0x14);
    puVar2 = (undefined4 *)(param_1 + 0x14);
    do {
      if (param_3 != (undefined1 *)0x0) {
        *param_3 = *param_1;
        puVar1 = (undefined4 *)puVar2[-4];
        puVar3[-4] = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
        puVar3[-3] = puVar2[-3];
        puVar3[-2] = puVar2[-2];
        puVar3[-1] = puVar2[-1];
        *puVar3 = *puVar2;
      }
      param_1 = param_1 + 0x18;
      puVar2 = puVar2 + 6;
      param_3 = param_3 + 0x18;
      puVar3 = puVar3 + 6;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00afa3f0 @ 0x00afa3f0 (SporeApp(V2).c:1114926) [vcall_this]
int FUN_00afa3f0(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
    }
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00afa430 @ 0x00afa430 (SporeApp(V2).c:1114944) [vcall_this]
undefined1 * FUN_00afa430(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    piVar1 = *(int **)(param_1 + 4);
    piVar2 = *(int **)(param_3 + 4);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_3 + 4) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00afa4a0 @ 0x00afa4a0 (SporeApp(V2).c:1114978) [vcall_this]
undefined1 * FUN_00afa4a0(int param_1, int param_2, undefined1 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar4 = param_2 + -0x18;
    puVar3 = param_3 + -0x18;
    *puVar3 = *(undefined1 *)(param_2 + -0x18);
    piVar1 = *(int **)(param_2 + -0x14);
    piVar2 = *(int **)(param_3 + -0x14);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_3 + -0x14) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(undefined4 *)(param_3 + -0x10) = *(undefined4 *)(param_2 + -0x10);
    *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = puVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return puVar3;
}

// FUN_00afa510 @ 0x00afa510 (SporeApp(V2).c:1115016) [ci_lift, frame, unknown_ret]
undefined4 FUN_00afa510_ghidra(float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  void *this;
  float *pfVar7;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  fVar1 = *param_2;
  fVar6 = 1.0 / SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  pfVar7 = local_c;
  this = (void *)FUN_00b3d350();
  pfVar7 = (float *)FUN_00b815a0(this,pfVar7,param_2);
  fVar4 = pfVar7[1];
  fVar5 = pfVar7[2];
  *param_1 = *pfVar7 + fVar1 * fVar6 * param_3;
  param_1[1] = fVar4 + fVar6 * fVar2 * param_3;
  param_1[2] = fVar5 + fVar6 * fVar3 * param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_00afa5d0 @ 0x00afa5d0 (SporeApp(V2).c:1115046)
int FUN_00afa5d0(void *this, float *param_1)
{
  int iVar1;
  int iVar2;
  float *pfVar3;
  char *pcVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int local_4;
  
  fVar6 = 3.4028235e+38;
  iVar1 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0x18;
  iVar2 = 0;
  local_4 = -1;
  iVar5 = -1;
  if (3 < iVar1) {
    pcVar4 = (char *)(*(int *)((int)this + 0x50) + 0x18);
    pfVar3 = (float *)(*(int *)((int)this + 0x50) + 0x2c);
    do {
      if ((pcVar4[-0x18] == '\0') &&
         (fVar7 = (*param_1 - *(float *)(pcVar4 + -0xc)) * (*param_1 - *(float *)(pcVar4 + -0xc)) +
                  (param_1[1] - pfVar3[-7]) * (param_1[1] - pfVar3[-7]) +
                  (param_1[2] - pfVar3[-6]) * (param_1[2] - pfVar3[-6]), fVar7 < fVar6)) {
        fVar6 = fVar7;
        local_4 = iVar2;
      }
      if ((*pcVar4 == '\0') &&
         (fVar7 = (*param_1 - pfVar3[-2]) * (*param_1 - pfVar3[-2]) +
                  (param_1[1] - pfVar3[-1]) * (param_1[1] - pfVar3[-1]) +
                  (param_1[2] - *pfVar3) * (param_1[2] - *pfVar3), fVar7 < fVar6)) {
        local_4 = iVar2 + 1;
        fVar6 = fVar7;
      }
      if ((pcVar4[0x18] == '\0') &&
         (fVar7 = (*param_1 - pfVar3[4]) * (*param_1 - pfVar3[4]) +
                  (param_1[1] - pfVar3[5]) * (param_1[1] - pfVar3[5]) +
                  (param_1[2] - pfVar3[6]) * (param_1[2] - pfVar3[6]), fVar7 < fVar6)) {
        local_4 = iVar2 + 2;
        fVar6 = fVar7;
      }
      if ((pcVar4[0x30] == '\0') &&
         (fVar7 = (*param_1 - pfVar3[10]) * (*param_1 - pfVar3[10]) +
                  (param_1[1] - pfVar3[0xb]) * (param_1[1] - pfVar3[0xb]) +
                  (param_1[2] - pfVar3[0xc]) * (param_1[2] - pfVar3[0xc]), fVar7 < fVar6)) {
        local_4 = iVar2 + 3;
        fVar6 = fVar7;
      }
      iVar2 = iVar2 + 4;
      pcVar4 = pcVar4 + 0x60;
      pfVar3 = pfVar3 + 0x18;
      iVar5 = local_4;
    } while (iVar2 < iVar1 + -3);
  }
  if (iVar2 < iVar1) {
    pcVar4 = (char *)(*(int *)((int)this + 0x50) + iVar2 * 0x18);
    pfVar3 = (float *)(pcVar4 + 0x14);
    do {
      if ((*pcVar4 == '\0') &&
         (fVar7 = (*param_1 - pfVar3[-2]) * (*param_1 - pfVar3[-2]) +
                  (param_1[1] - pfVar3[-1]) * (param_1[1] - pfVar3[-1]) +
                  (param_1[2] - *pfVar3) * (param_1[2] - *pfVar3), fVar7 < fVar6)) {
        iVar5 = iVar2;
        fVar6 = fVar7;
      }
      iVar2 = iVar2 + 1;
      pcVar4 = pcVar4 + 0x18;
      pfVar3 = pfVar3 + 6;
    } while (iVar2 < iVar1);
  }
  return iVar5;
}

// FUN_00afa7c0 @ 0x00afa7c0 (SporeApp(V2).c:1115122)
int FUN_00afa7c0(void *this, float *param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int local_8;
  
  fVar8 = 3.4028235e+38;
  iVar1 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0x18;
  iVar5 = 0;
  local_8 = -1;
  iVar6 = -1;
  if (3 < iVar1) {
    pfVar3 = (float *)(*(int *)((int)this + 0x50) + 0xc);
    pfVar2 = (float *)(*(int *)((int)this + 0x50) + 0x2c);
    do {
      if ((*(char *)(pfVar3 + -3) == '\0') &&
         (fVar9 = *param_1 - *pfVar3, fVar7 = param_1[1] - pfVar2[-7], fVar11 = *param_2 - *pfVar3,
         fVar12 = param_2[1] - pfVar2[-7], fVar10 = param_1[2] - pfVar2[-6],
         fVar13 = param_2[2] - pfVar2[-6],
         fVar7 = (fVar7 * fVar7 + fVar9 * fVar9 + fVar10 * fVar10) * param_3 + fVar13 * fVar13 +
                 fVar12 * fVar12 + fVar11 * fVar11, fVar7 < fVar8)) {
        fVar8 = fVar7;
        local_8 = iVar5;
      }
      if ((*(char *)(pfVar3 + 3) == '\0') &&
         (fVar9 = *param_1 - pfVar2[-2], fVar7 = param_1[1] - pfVar2[-1],
         fVar11 = *param_2 - pfVar2[-2], fVar12 = param_2[1] - pfVar2[-1],
         fVar10 = param_1[2] - *pfVar2, fVar13 = param_2[2] - *pfVar2,
         fVar7 = (fVar7 * fVar7 + fVar9 * fVar9 + fVar10 * fVar10) * param_3 + fVar13 * fVar13 +
                 fVar12 * fVar12 + fVar11 * fVar11, fVar7 < fVar8)) {
        local_8 = iVar5 + 1;
        fVar8 = fVar7;
      }
      if ((*(char *)(pfVar3 + 9) == '\0') &&
         (fVar9 = *param_1 - pfVar2[4], fVar7 = param_1[1] - pfVar2[5],
         fVar11 = *param_2 - pfVar2[4], fVar12 = param_2[1] - pfVar2[5],
         fVar10 = param_1[2] - pfVar2[6], fVar13 = param_2[2] - pfVar2[6],
         fVar7 = (fVar7 * fVar7 + fVar9 * fVar9 + fVar10 * fVar10) * param_3 + fVar13 * fVar13 +
                 fVar12 * fVar12 + fVar11 * fVar11, fVar7 < fVar8)) {
        local_8 = iVar5 + 2;
        fVar8 = fVar7;
      }
      if ((*(char *)(pfVar3 + 0xf) == '\0') &&
         (fVar9 = *param_1 - pfVar2[10], fVar7 = param_1[1] - pfVar2[0xb],
         fVar11 = *param_2 - pfVar2[10], fVar12 = param_2[1] - pfVar2[0xb],
         fVar10 = param_1[2] - pfVar2[0xc], fVar13 = param_2[2] - pfVar2[0xc],
         fVar7 = (fVar7 * fVar7 + fVar9 * fVar9 + fVar10 * fVar10) * param_3 + fVar13 * fVar13 +
                 fVar12 * fVar12 + fVar11 * fVar11, fVar7 < fVar8)) {
        local_8 = iVar5 + 3;
        fVar8 = fVar7;
      }
      iVar5 = iVar5 + 4;
      pfVar3 = pfVar3 + 0x18;
      pfVar2 = pfVar2 + 0x18;
      iVar6 = local_8;
    } while (iVar5 < iVar1 + -3);
  }
  if (iVar5 < iVar1) {
    pcVar4 = (char *)(*(int *)((int)this + 0x50) + iVar5 * 0x18);
    pfVar3 = (float *)(pcVar4 + 0x14);
    do {
      if ((*pcVar4 == '\0') &&
         (fVar9 = *param_1 - pfVar3[-2], fVar7 = param_1[1] - pfVar3[-1],
         fVar11 = *param_2 - pfVar3[-2], fVar12 = param_2[1] - pfVar3[-1],
         fVar10 = param_1[2] - *pfVar3, fVar13 = param_2[2] - *pfVar3,
         fVar7 = (fVar7 * fVar7 + fVar9 * fVar9 + fVar10 * fVar10) * param_3 + fVar13 * fVar13 +
                 fVar12 * fVar12 + fVar11 * fVar11, fVar7 < fVar8)) {
        iVar6 = iVar5;
        fVar8 = fVar7;
      }
      iVar5 = iVar5 + 1;
      pcVar4 = pcVar4 + 0x18;
      pfVar3 = pfVar3 + 6;
    } while (iVar5 < iVar1);
  }
  return iVar6;
}

// FUN_00afab70 @ 0x00afab70 (SporeApp(V2).c:1115214)
int FUN_00afab70(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar9 = 3.4028235e+38;
  iVar3 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0x18;
  iVar6 = -1;
  iVar4 = 0;
  if (3 < iVar3) {
    fVar8 = *param_1;
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    pfVar5 = (float *)(*(int *)((int)this + 0x50) + 0x14);
    do {
      fVar7 = (fVar8 - pfVar5[-2]) * (fVar8 - pfVar5[-2]) +
              (fVar1 - pfVar5[-1]) * (fVar1 - pfVar5[-1]) + (fVar2 - *pfVar5) * (fVar2 - *pfVar5);
      if (fVar7 < fVar9) {
        iVar6 = iVar4;
        fVar9 = fVar7;
      }
      fVar7 = (fVar8 - pfVar5[4]) * (fVar8 - pfVar5[4]) + (fVar1 - pfVar5[5]) * (fVar1 - pfVar5[5])
              + (fVar2 - pfVar5[6]) * (fVar2 - pfVar5[6]);
      if (fVar7 < fVar9) {
        iVar6 = iVar4 + 1;
        fVar9 = fVar7;
      }
      fVar7 = (fVar8 - pfVar5[10]) * (fVar8 - pfVar5[10]) +
              (fVar1 - pfVar5[0xb]) * (fVar1 - pfVar5[0xb]) +
              (fVar2 - pfVar5[0xc]) * (fVar2 - pfVar5[0xc]);
      if (fVar7 < fVar9) {
        iVar6 = iVar4 + 2;
        fVar9 = fVar7;
      }
      fVar7 = (fVar8 - pfVar5[0x10]) * (fVar8 - pfVar5[0x10]) +
              (fVar1 - pfVar5[0x11]) * (fVar1 - pfVar5[0x11]) +
              (fVar2 - pfVar5[0x12]) * (fVar2 - pfVar5[0x12]);
      if (fVar7 < fVar9) {
        iVar6 = iVar4 + 3;
        fVar9 = fVar7;
      }
      iVar4 = iVar4 + 4;
      pfVar5 = pfVar5 + 0x18;
    } while (iVar4 < iVar3 + -3);
  }
  if (iVar4 < iVar3) {
    pfVar5 = (float *)(*(int *)((int)this + 0x50) + 0x14 + iVar4 * 0x18);
    do {
      fVar8 = (*param_1 - pfVar5[-2]) * (*param_1 - pfVar5[-2]) +
              (param_1[1] - pfVar5[-1]) * (param_1[1] - pfVar5[-1]) +
              (param_1[2] - *pfVar5) * (param_1[2] - *pfVar5);
      if (fVar8 < fVar9) {
        iVar6 = iVar4;
        fVar9 = fVar8;
      }
      iVar4 = iVar4 + 1;
      pfVar5 = pfVar5 + 6;
    } while (iVar4 < iVar3);
  }
  return iVar6;
}

// FUN_00afad30 @ 0x00afad30 (SporeApp(V2).c:1115286)
int FUN_00afad30(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0x18;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = (int *)(*(int *)((int)this + 0x50) + 4);
    do {
      if (*piVar3 == param_1) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 6;
    } while (iVar2 < iVar1);
  }
  return -1;
}

// FUN_00afad70 @ 0x00afad70 (SporeApp(V2).c:1115310)
int FUN_00afad70(void *this, float *param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00afa5d0(this,param_1);
  if ((uint)((*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0x18) <= uVar1) {
    return 0;
  }
  return *(int *)((int)this + 0x50) + uVar1 * 0x18;
}

// FUN_00afadb0 @ 0x00afadb0 (SporeApp(V2).c:1115324)
undefined4 FUN_00afadb0(void *this, int param_1, int param_2)
{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + 0x50);
  pfVar1 = (float *)(iVar2 + 0xc + param_1 * 0x18);
  fVar6 = *(float *)((int)this + 4) - pfVar1[1];
  fVar4 = *(float *)this - *pfVar1;
  fVar8 = *(float *)((int)this + 8) - pfVar1[2];
  fVar5 = *(float *)((int)this + 4) - *(float *)(iVar2 + 0x10 + param_2 * 0x18);
  fVar7 = *(float *)((int)this + 8) - *(float *)(iVar2 + 0x14 + param_2 * 0x18);
  fVar3 = *(float *)this - *(float *)(iVar2 + 0xc + param_2 * 0x18);
  if (fVar6 * fVar6 + fVar8 * fVar8 + fVar4 * fVar4 < fVar7 * fVar7 + fVar5 * fVar5 + fVar3 * fVar3)
  {
    return 1;
  }
  return 0;
}

// FUN_00afae50 @ 0x00afae50 (SporeApp(V2).c:1115353) [vcall_this]
void FUN_00afae50(void *this, int param_1)
{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0x18;
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      puVar2 = (undefined1 *)(*(int *)((int)this + 0x50) + iVar4);
      if (*(int *)(puVar2 + 4) == param_1) {
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 8) = 0;
        piVar1 = *(int **)(puVar2 + 4);
        *(undefined4 *)(puVar2 + 4) = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      iVar4 = iVar4 + 0x18;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00afaec0 @ 0x00afaec0 (SporeApp(V2).c:1115384) [frame]
void FUN_00afaec0(int param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = FUN_00b3d350();
  if ((iVar5 != 0) &&
     (iVar6 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) / 0x18, 0 < iVar6)) {
    iVar7 = 0;
    do {
      iVar4 = *(int *)(param_1 + 0x50);
      local_c = *(float *)(iVar7 + 0xc + iVar4);
      fVar2 = *(float *)(iVar7 + 0x14 + iVar4);
      fVar3 = *(float *)(iVar7 + 0x10 + iVar4);
      iVar4 = iVar7 + 0xc + iVar4;
      local_4 = 1.0 / SQRT(local_c * local_c + fVar3 * fVar3 + fVar2 * fVar2 + 1e-08);
      local_c = local_c * local_4;
      local_8 = *(float *)(iVar4 + 4) * local_4;
      local_4 = *(float *)(iVar4 + 8) * local_4;
      fVar8 = FUN_00b7ef70(iVar5,&local_c);
      fVar2 = (float)(fVar8 + (float10)*(float *)(param_1 + 0x20));
      pfVar1 = (float *)(iVar7 + 0xc + *(int *)(param_1 + 0x50));
      iVar7 = iVar7 + 0x18;
      iVar6 = iVar6 + -1;
      *pfVar1 = local_c * fVar2;
      pfVar1[1] = local_8 * fVar2;
      pfVar1[2] = local_4 * fVar2;
    } while (iVar6 != 0);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00afafd0 @ 0x00afafd0 (SporeApp(V2).c:1115428) [vcall_this]
void FUN_00afafd0(int param_1)
{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) / 0x18;
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      puVar2 = (undefined1 *)(*(int *)(param_1 + 0x50) + iVar4);
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 8) = 0;
      piVar1 = *(int **)(puVar2 + 4);
      *(undefined4 *)(puVar2 + 4) = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      iVar4 = iVar4 + 0x18;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00afb020 @ 0x00afb020 (SporeApp(V2).c:1115457) [vcall_this]
void FUN_00afb020(void *this, int param_1)
{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0x18;
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      puVar2 = (undefined1 *)(*(int *)((int)this + 0x50) + iVar4);
      if (*(int *)(puVar2 + 8) == param_1) {
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 8) = 0;
        piVar1 = *(int **)(puVar2 + 4);
        *(undefined4 *)(puVar2 + 4) = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      iVar4 = iVar4 + 0x18;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00afb090 @ 0x00afb090 (SporeApp(V2).c:1115488) [vcall_this]
void FUN_00afb090(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 0x18) {
    if (*(int **)(uVar2 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 + 4) + 4))((void *)(*(int *)(uVar2 + 4)));
    }
  }
  uVar2 = *param_1;
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    FUN_00f47380(uVar2);
  }
  return;
}

// FUN_00afb0d0 @ 0x00afb0d0 (SporeApp(V2).c:1115509) [code_label]
void FUN_00afb0d0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00afb109();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[8]
      ) {
    if (*param_2 == *local_8) goto LAB_00afb109;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00afb109: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00afb130 @ 0x00afb130 (SporeApp(V2).c:1115534)
int FUN_00afb130(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 8;
    } while (puVar2[8] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[8];
      FUN_00f47380((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_00afb1a0 @ 0x00afb1a0 (SporeApp(V2).c:1115564) [vcall_this]
void FUN_00afb1a0(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 0x5c))((void *)(*param_1));
    }
  }
  return;
}

// FUN_00afb1d0 @ 0x00afb1d0 (SporeApp(V2).c:1115577) [ci_lift, unknown_ret]
undefined4 FUN_00afb1d0_ghidra(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    puVar2[1] = param_1[1];
    *puVar2 = uVar1;
    puVar2[2] = param_1[2];
    puVar2[3] = param_1[3];
    puVar2[4] = param_1[4];
    puVar2[5] = param_1[5];
    puVar2[6] = param_1[6];
    puVar2[7] = param_1[7];
  }
  puVar2[8] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00afb230 @ 0x00afb230 (SporeApp(V2).c:1115601)
void FUN_00afb230(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_, int param_6)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      iVar1 = *piVar5;
      piVar6 = piVar5;
      if (piVar5 != param_1) {
        iVar4 = iVar1 * 0x18;
        do {
          iVar2 = *(int *)(param_6 + 0x50);
          iVar3 = piVar6[-1];
          fVar9 = param_5 - *(float *)(iVar4 + 0x14 + iVar2);
          fVar8 = param_4 - *(float *)(iVar4 + 0x10 + iVar2);
          fVar7 = param_3 - *(float *)(iVar4 + 0xc + iVar2);
          fVar11 = param_4 - *(float *)(iVar2 + 0x10 + iVar3 * 0x18);
          fVar10 = param_3 - *(float *)(iVar2 + 0xc + iVar3 * 0x18);
          fVar12 = param_5 - *(float *)(iVar2 + iVar3 * 0x18 + 0x14);
          if (fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10 <=
              fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7) break;
          *piVar6 = iVar3;
          piVar6 = piVar6 + -1;
        } while (piVar6 != param_1);
      }
      *piVar6 = iVar1;
    }
  }
  return;
}

// FUN_00afb340 @ 0x00afb340 (SporeApp(V2).c:1115648)
void FUN_00afb340(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_, int param_6)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    iVar4 = iVar1 * 0x18;
    piVar6 = param_1;
    piVar5 = param_1;
    while( true ) {
      piVar5 = piVar5 + -1;
      iVar2 = *(int *)(param_6 + 0x50);
      iVar3 = *piVar5;
      fVar9 = param_5 - *(float *)(iVar4 + 0x14 + iVar2);
      fVar8 = param_4 - *(float *)(iVar4 + 0x10 + iVar2);
      fVar7 = param_3 - *(float *)(iVar4 + 0xc + iVar2);
      fVar11 = param_4 - *(float *)(iVar2 + 0x10 + iVar3 * 0x18);
      fVar10 = param_3 - *(float *)(iVar2 + 0xc + iVar3 * 0x18);
      fVar12 = param_5 - *(float *)(iVar2 + iVar3 * 0x18 + 0x14);
      if (fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10 <=
          fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7) break;
      *piVar6 = iVar3;
      piVar6 = piVar6 + -1;
    }
    *piVar6 = iVar1;
  }
  return;
}

// FUN_00afb7a0 @ 0x00afb7a0 (SporeApp(V2).c:1115834) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00afb7a0_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0x5c))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00afb7e0 @ 0x00afb7e0 (SporeApp(V2).c:1115856) [frame]
void FUN_00afb7e0(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar6 = FUN_00afb1d0(param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00afa180(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[8];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00afb8a0 @ 0x00afb8a0 (SporeApp(V2).c:1115903)
void FUN_00afb8a0(int param_1, undefined4 *param_2, void *param_3)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)(param_1 + 4);
  if (puVar3 < param_2) {
    iVar4 = (int)puVar3 - param_1;
    do {
      iVar2 = FUN_00a68fb0(param_3,(iVar4 >> 2) + 1);
      uVar1 = *puVar3;
      *puVar3 = *(undefined4 *)(param_1 + iVar2 * 4);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 4;
      *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
    } while (puVar3 < param_2);
  }
  return;
}

// FUN_00afba10 @ 0x00afba10 (SporeApp(V2).c:1115970) [ci_lift, unknown_ret]
#undef DAT_0156737c
#undef DAT_01567380
#undef DAT_01567384
#undef DAT_01567388
#undef DAT_0167aec4
#undef DAT_0167aec8
#undef DAT_0167aecc
#define DAT_0156737c (*(int *)GIMG(0x156737c))
#define DAT_01567380 (*(int *)GIMG(0x1567380))
#define DAT_01567384 (*(int *)GIMG(0x1567384))
#define DAT_01567388 (*(int *)GIMG(0x1567388))
#define DAT_0167aec4 (*(int *)GIMG(0x167aec4))
#define DAT_0167aec8 (*(int *)GIMG(0x167aec8))
#define DAT_0167aecc (*(int *)GIMG(0x167aecc))
undefined4 FUN_00afba10_ghidra(undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = DAT_0167aec4;
  param_1[1] = DAT_0167aec8;
  param_1[2] = DAT_0167aecc;
  param_1[3] = 0xbf800000;
  param_1[4] = 0xbf800000;
  param_1[5] = DAT_0167aec4;
  param_1[6] = DAT_0167aec8;
  param_1[7] = DAT_0167aecc;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = DAT_0156737c;
  param_1[0xc] = DAT_01567380;
  param_1[0xd] = DAT_01567384;
  uVar1 = DAT_01567388;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xe] = uVar1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0156737c
#undef DAT_01567380
#undef DAT_01567384
#undef DAT_01567388
#undef DAT_0167aec4
#undef DAT_0167aec8
#undef DAT_0167aecc
#define DAT_0156737c (*(undefined4 *)GIMG(0x156737c))
#define DAT_01567380 (*(undefined4 *)GIMG(0x1567380))
#define DAT_01567384 (*(undefined4 *)GIMG(0x1567384))
#define DAT_01567388 (*(undefined4 *)GIMG(0x1567388))
#define DAT_0167aec4 (*(float *)GIMG(0x167aec4))
#define DAT_0167aec8 (*(float *)GIMG(0x167aec8))
#define DAT_0167aecc (*(float *)GIMG(0x167aecc))

// FUN_00afbad0 @ 0x00afbad0 (SporeApp(V2).c:1116001) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00afbad0_ghidra(int param_1)
{
  FUN_00afb090((uint *)(param_1 + 0x50));
  return (undefined4)FUN_00afb7a0((int *)(param_1 + 0x3c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00afbaf0 @ 0x00afbaf0 (SporeApp(V2).c:1116011)
#undef DAT_0156737c
#undef DAT_01567380
#undef DAT_01567384
#undef DAT_01567388
#undef DAT_0167aec4
#undef DAT_0167aec8
#undef DAT_0167aecc
#define DAT_0156737c (*(int *)GIMG(0x156737c))
#define DAT_01567380 (*(int *)GIMG(0x1567380))
#define DAT_01567384 (*(int *)GIMG(0x1567384))
#define DAT_01567388 (*(int *)GIMG(0x1567388))
#define DAT_0167aec4 (*(int *)GIMG(0x167aec4))
#define DAT_0167aec8 (*(int *)GIMG(0x167aec8))
#define DAT_0167aecc (*(int *)GIMG(0x167aecc))
void FUN_00afbaf0(int *param_1)
{
  int iVar1;
  
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  param_1[2] = (int)(param_1 + 0xe);
  param_1[0x13] = 0x40000000;
  param_1[0x12] = 0x3f800000;
  param_1[0x10] = 1;
  param_1[0xf] = (int)&DAT_0154df28;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = DAT_0167aec4;
  param_1[0x1a] = DAT_0167aec8;
  param_1[0x1b] = DAT_0167aecc;
  param_1[0x1c] = DAT_0167aec4;
  param_1[0x1d] = DAT_0167aec8;
  param_1[0x1e] = DAT_0167aecc;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0x3f800000;
  param_1[0x22] = 0x3f800000;
  param_1[0x23] = 0x3fc00000;
  param_1[0x24] = -0x40800000;
  param_1[0x25] = 0x3e800000;
  *(undefined1 *)(param_1 + 0x26) = 0;
  param_1[0x27] = 0x3f800000;
  param_1[0x28] = DAT_0167aec4;
  param_1[0x29] = DAT_0167aec8;
  param_1[0x2a] = DAT_0167aecc;
  param_1[0x2b] = -0x40800000;
  param_1[0x2c] = -0x40800000;
  param_1[0x2d] = DAT_0167aec4;
  param_1[0x2e] = DAT_0167aec8;
  param_1[0x2f] = DAT_0167aecc;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  param_1[0x33] = DAT_0156737c;
  param_1[0x34] = DAT_01567380;
  param_1[0x35] = DAT_01567384;
  iVar1 = DAT_01567388;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x36] = iVar1;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x41] = DAT_0167aec4;
  param_1[0x42] = DAT_0167aec8;
  param_1[0x43] = DAT_0167aecc;
  param_1[0x44] = -0x40800000;
  param_1[0x45] = -0x40800000;
  param_1[0x46] = DAT_0167aec4;
  param_1[0x47] = DAT_0167aec8;
  param_1[0x48] = DAT_0167aecc;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = DAT_0156737c;
  param_1[0x4d] = DAT_01567380;
  param_1[0x4e] = DAT_01567384;
  iVar1 = DAT_01567388;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x4f] = iVar1;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = DAT_0156734c;
  DAT_0156734c = DAT_0156734c + 1;
  return;
}
#undef DAT_0156737c
#undef DAT_01567380
#undef DAT_01567384
#undef DAT_01567388
#undef DAT_0167aec4
#undef DAT_0167aec8
#undef DAT_0167aecc
#define DAT_0156737c (*(undefined4 *)GIMG(0x156737c))
#define DAT_01567380 (*(undefined4 *)GIMG(0x1567380))
#define DAT_01567384 (*(undefined4 *)GIMG(0x1567384))
#define DAT_01567388 (*(undefined4 *)GIMG(0x1567388))
#define DAT_0167aec4 (*(float *)GIMG(0x167aec4))
#define DAT_0167aec8 (*(float *)GIMG(0x167aec8))
#define DAT_0167aecc (*(float *)GIMG(0x167aecc))

// FUN_00afbde0 @ 0x00afbde0 (SporeApp(V2).c:1116096) [ci_lift, vcall_unknown_this]
void FUN_00afbde0_ghidra(int *param_1)
{
  FUN_00afb090((uint *)(param_1 + 0x55));
  FUN_00afb7a0(param_1 + 0x50);
  FUN_00afb090((uint *)(param_1 + 0x3c));
  FUN_00afb7a0(param_1 + 0x37);
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 0xc0))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 0xc0))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 0xc0))();
  }
  FUN_00ba2980(param_1[0xf],param_1[0x10]);
  param_1[0x11] = 0;
  if (1 < (uint)param_1[0x10]) {
    FUN_00f47380(param_1[0xf]);
  }
  FUN_00ad92d0(param_1);
  return;
}

// FUN_00afbe80 @ 0x00afbe80 (SporeApp(V2).c:1116123)
void FUN_00afbe80(void *this, uint param_1)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined1 *)0x0;
    }
    else {
      puVar4 = (undefined1 *)DoAllocateBuckets_e68c90(param_1 * 0x18,"Simulator",0);
    }
    puVar1 = *(undefined1 **)this;
    puVar2 = *(undefined1 **)((int)this + 4);
    FUN_00afa380(puVar1,puVar2,puVar4);
    FUN_00afa3f0((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined1 **)this = puVar4;
    *(undefined1 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x18) * 0x18;
    *(undefined1 **)((int)this + 8) = puVar4 + param_1 * 0x18;
  }
  return;
}

// FUN_00afbf40 @ 0x00afbf40 (SporeApp(V2).c:1116156)
void FUN_00afbf40(int param_1, int param_2, double param_3_, double param_4_, double param_5_, int param_6)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 2;
  if (1 < iVar2) {
    iVar1 = (iVar2 + -2 >> 1) + 1;
    do {
      iVar1 = iVar1 + -1;
      FUN_00afb8f0(param_1,iVar1,iVar2,iVar1,*(int *)(param_1 + iVar1 * 4),param_3,param_4,param_5,
                   param_6);
    } while (iVar1 != 0);
  }
  return;
}
