/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c7a6c0 @ 0x00c7a6c0 (SporeApp(V2).c:1365068)
uint FUN_00c7a6c0(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  uint3 uVar3;
  
  puVar1 = *(uint **)((int)this + 0x11dc);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x11d8),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  uVar3 = (uint3)((uint)puVar2 >> 8);
  if (puVar2 == puVar1) {
    return (uint)uVar3 << 8;
  }
  return CONCAT31(uVar3,(char)puVar2[1]) & 0xffffff01;
}

// FUN_00c7a710 @ 0x00c7a710 (SporeApp(V2).c:1365089)
uint FUN_00c7a710(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x11dc);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x11d8),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 == puVar1) {
    return (uint)puVar2 & 0xffffff00;
  }
  return CONCAT31((uint3)(puVar2[1] >> 9),(char)(puVar2[1] >> 1)) & 0xffffff01;
}

// FUN_00c7a770 @ 0x00c7a770 (SporeApp(V2).c:1365108)
uint FUN_00c7a770(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x11dc);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x11d8),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 == puVar1) {
    return (uint)puVar2 & 0xffffff00;
  }
  return puVar2[1] >> 2 & 0xffffff01;
}

// FUN_00c7a7d0 @ 0x00c7a7d0 (SporeApp(V2).c:1365127)
uint FUN_00c7a7d0(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x11dc);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x11d8),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 == puVar1) {
    return (uint)puVar2 & 0xffffff00;
  }
  return puVar2[1] >> 3 & 0xffffff01;
}

// FUN_00c7a830 @ 0x00c7a830 (SporeApp(V2).c:1365146)
uint FUN_00c7a830(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x11dc);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x11d8),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 == puVar1) {
    return (uint)puVar2 & 0xffffff00;
  }
  return puVar2[1] >> 4 & 0xffffff01;
}

// FUN_00c7a890 @ 0x00c7a890 (SporeApp(V2).c:1365165)
uint FUN_00c7a890(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x11dc);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x11d8),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 == puVar1) {
    return (uint)puVar2 & 0xffffff00;
  }
  return puVar2[1] >> 5 & 0xffffff01;
}

// FUN_00c7a8f0 @ 0x00c7a8f0 (SporeApp(V2).c:1365184) [frame]
int * FUN_00c7a8f0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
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
  local_c[0] = *param_1;
  local_c[1] = 0;
  local_c[2] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  FUN_00abff10(this,&param_1,piVar4,local_c);
  return (int *)(param_1 + 5);
}
#undef local_c

// FUN_00c7a970 @ 0x00c7a970 (SporeApp(V2).c:1365221) [vcall_this]
void FUN_00c7a970(int *param_1, undefined4 *param_2)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
  undefined4 *puVar4;
  
  this = param_2;
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  memcpy(_Dst,_Src,0);
  piVar2 = param_1;
  this[1] = this[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  param_2 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_00c77b60(this,(uint)param_2);
  puVar4 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_0093a780(piVar3,(uint *)&param_1,1,0);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_1;
        }
      }
      else {
        FUN_00cd0550(this,puVar1,&param_1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (puVar4 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c7aa3c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}

// FUN_00c7aa40 @ 0x00c7aa40 (SporeApp(V2).c:1365270)
void FUN_00c7aa40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 10;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00c76f10(puVar1,puVar1 + -10);
    }
    do_copy_75bcf0((int)param_1,*(int *)((int)this + 4) + -0x28,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    param_1[7] = param_2[7];
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
    param_1[9] = param_2[9];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x28;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x28;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00c7ab16;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x28,"Simulator",0);
LAB_00c7ab16: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00c77160(puVar1,param_1,local_8);
  FUN_0100daa0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00c76f10(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_00c77160(param_1,puVar1,this_00 + 10);
  FUN_0100daa0((int)param_1,(int)puVar1,(int)(this_00 + 10));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 10;
  return;
}

// FUN_00c7aba0 @ 0x00c7aba0 (SporeApp(V2).c:1365333) [frame]
undefined4 * FUN_00c7aba0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00c78390(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00c78390(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00c78390(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00c79810(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00c7ac70 @ 0x00c7ac70 (SporeApp(V2).c:1365364)
void FUN_00c7ac70(void *param_1, void *param_2, int *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_00db5b30(param_1,param_3);
  }
  return;
}

// FUN_00c7aca0 @ 0x00c7aca0 (SporeApp(V2).c:1365375)
undefined4 * FUN_00c7aca0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00ba4430(param_3 + 2,(int)(param_1 + 2));
    param_1 = param_1 + 0x2c;
    param_3 = param_3 + 0x2c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c7ace0 @ 0x00c7ace0 (SporeApp(V2).c:1365392)
undefined4 * FUN_00c7ace0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c79b60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c7ad00 @ 0x00c7ad00 (SporeApp(V2).c:1365404)
void FUN_00c7ad00(void *this, uint param_1, undefined4 *param_2)
{
  if (param_1 < 10) {
    FUN_00db5b30(param_2,(int *)(*(int *)((int)this + 0x113c) + param_1 * 0x14));
    return;
  }
  FUN_00b48e40(param_2,(int *)*param_2,(int *)param_2[1]);
  return;
}

// FUN_00c7b120 @ 0x00c7b120 (SporeApp(V2).c:1365505) [frame, vcall_this]
void FUN_00c7b120(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  undefined4 *this;
  int *piVar2;
  undefined4 *puVar3;
#define auStack_28 GHIDRA_FARR(uint, [2], 0x28)
#define auStack_20 GHIDRA_FARR(undefined4, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined1, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  FUN_00c798a0(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_00c79530(this,(uint)param_2);
  puVar3 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      auStack_28[0] = 0;
      FUN_00b63890(auStack_20);
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,auStack_28,1,0);
      FUN_00b63930(auStack_20,param_1);
      puVar1 = (uint *)this[1];
      if (puVar1 < (uint *)this[2]) {
        this[1] = puVar1 + 10;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = auStack_28[0];
          puVar1[2] = (uint)&PTR_FUN_01465d4c;
          puVar1[3] = 0;
          puVar1[4] = uStack_18;
          puVar1[5] = uStack_14;
          puVar1[6] = uStack_10;
          puVar1[7] = uStack_c;
          *(undefined1 *)(puVar1 + 8) = uStack_8;
          puVar1[9] = uStack_4;
          puVar1[2] = (uint)&PTR_FUN_01464448;
        }
      }
      else {
        FUN_00c7aa40(this,puVar1,auStack_28);
      }
      FUN_00b638b0(auStack_20);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    } while (puVar3 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c7b23e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef auStack_28
#undef auStack_20
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c7b390 @ 0x00c7b390 (SporeApp(V2).c:1365568) [ci_lift, code_label, frame, vcall_this]
void FUN_00c7b390_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00c7b4a5();
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  int *this;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  bool bVar8;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  piVar4 = param_1;
  puVar1 = (undefined4 *)param_2[1];
  puVar2 = (undefined4 *)*param_2;
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  this[1] = this[1] + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  local_20 = (int *)0x0;
  piVar6 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
  FUN_0093a780(piVar6,(uint *)&local_20,1,0);
  param_1 = (int *)0x0;
  if (local_20 != (int *)0x0) {
    do {
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      FUN_00ae2ed0(piVar4,&uStack_1c);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
      piVar6 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6), &param_2);
      FUN_0093ac80(piVar6);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
      uVar5 = uStack_1c;
      puVar3 = (uint *)this[1];
      uStack_c = uStack_18;
      uStack_8 = uStack_14;
      uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),GHIDRA_PART(uchar, param_2, 0));
      uStack_10 = uStack_1c;
      puVar7 = (uint *)FUN_00ba2e50(*this,(int)puVar3,&uStack_10);
      if (puVar7 == puVar3) {
LAB_00c7b4a5: ;
        if (puVar3 == (uint *)this[2]) {
LAB_00c7b4d1: ;
          FUN_00b96710(this,puVar7,&uStack_10);
        }
        else {
          this[1] = (int)(puVar3 + 4);
          if (puVar3 != (uint *)0x0) {
            *puVar3 = uStack_10;
            puVar3[1] = uStack_c;
            puVar3[2] = uStack_8;
            puVar3[3] = uStack_4;
          }
        }
      }
      else {
        bVar8 = uVar5 < *puVar7;
        if ((uVar5 == *puVar7) && (bVar8 = uStack_14 < puVar7[2], uStack_14 == puVar7[2])) {
          bVar8 = uStack_18 < puVar7[1];
        }
        if (bVar8) {
          if (puVar7 == puVar3) goto LAB_00c7b4a5;
          goto LAB_00c7b4d1;
        }
        *(undefined1 *)(puVar7 + 3) = GHIDRA_PART(uchar, param_2, 0);
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < local_20);
  }
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  return;
}
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c7b510 @ 0x00c7b510 (SporeApp(V2).c:1365654) [ci_lift, code_label, frame, vcall_this]
void FUN_00c7b510_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00c7b60c();
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *this;
  int *piVar5;
  int iVar6;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  erase_0a5f80(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  piVar4 = param_1;
  local_10 = 0;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,&local_10,1,0);
  uStack_c = 0;
  if (local_10 != 0) {
    do {
      piVar5 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093a780(piVar5,(uint *)&param_1,1,0);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5), &param_2);
      FUN_0093ac80(piVar5);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
      puVar1 = (uint *)this[1];
      uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),GHIDRA_PART(uchar, param_2, 0));
      puVar2 = (uint *)*this;
      piStack_8 = param_1;
      iVar6 = (int)puVar1 - (int)puVar2 >> 3;
      while (iVar3 = iVar6, 0 < iVar3) {
        iVar6 = iVar3 >> 1;
        if ((int *)puVar2[iVar6 * 2] < param_1) {
          puVar2 = puVar2 + iVar6 * 2 + 2;
          iVar6 = iVar3 + (-1 - iVar6);
        }
      }
      if (puVar2 == puVar1) {
LAB_00c7b60c: ;
        if (puVar1 == (uint *)this[2]) {
LAB_00c7b62a: ;
          FUN_00c72a70(this,puVar2,&piStack_8);
        }
        else {
          this[1] = puVar1 + 2;
          if (puVar1 != (uint *)0x0) {
            *puVar1 = (uint)param_1;
            puVar1[1] = uStack_4;
          }
        }
      }
      else {
        if (param_1 < (int *)*puVar2) {
          if (puVar2 == puVar1) goto LAB_00c7b60c;
          goto LAB_00c7b62a;
        }
        *(undefined1 *)(puVar2 + 1) = GHIDRA_PART(uchar, param_2, 0);
      }
      uStack_c = uStack_c + 1;
    } while (uStack_c < local_10);
  }
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  return;
}
#undef local_10
#undef uStack_c
#undef piStack_8
#undef uStack_4

// FUN_00c7b670 @ 0x00c7b670 (SporeApp(V2).c:1365729) [frame, vcall_this]
int * FUN_00c7b670(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *this;
  int *piVar4;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar3 = param_1;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,(uint *)&piStack_8,1,0);
  this = param_2;
  piVar4 = (int *)param_2[1];
  iVar1 = *param_2;
  if ((int *)((int)piVar4 - iVar1 >> 2) < piStack_8) {
    param_2 = (int *)0x0;
    FUN_00c795f0(this,piVar4,(void *)((int)piStack_8 - ((int)piVar4 - iVar1 >> 2)),(int *)&param_2);
  }
  else {
    FUN_00b48e40(param_2,(int *)(iVar1 + (int)piStack_8 * 4),piVar4);
  }
  param_1 = (int *)0x0;
  param_2 = (int *)0x0;
  if (piStack_8 != (int *)0x0) {
    do {
      piVar4 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
      }
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x1186577,&param_1,0);
      iVar2 = *this;
      piVar4 = *(int **)(iVar2 + (int)param_2 * 4);
      iVar1 = (int)param_2 * 4;
      piStack_4 = param_1;
      if (param_1 != piVar4) {
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 0xbc))((void *)(param_1));
        }
        *(int **)(iVar2 + iVar1) = piStack_4;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
        }
      }
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < piStack_8);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0xc0))((void *)(param_1));
    }
  }
  return piVar3;
}
#undef piStack_8
#undef piStack_4

// FUN_00c7bb60 @ 0x00c7bb60 (SporeApp(V2).c:1365957) [ci_lift, regvars, stackref]
void FUN_00c7bb60_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  uint *puVar1;
  
  puVar1 = FUN_00f41aa0((void *)(param_1 + 0x11d8),(uint *)&stack0x00000004);
  *puVar1 = *puVar1 | 1;
  return;
}

// FUN_00c7bb80 @ 0x00c7bb80 (SporeApp(V2).c:1365969) [ci_lift, regvars, stackref]
void FUN_00c7bb80_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  uint *puVar1;
  
  puVar1 = FUN_00f41aa0((void *)(param_1 + 0x11d8),(uint *)&stack0x00000004);
  *puVar1 = *puVar1 | 2;
  return;
}

// FUN_00c7bba0 @ 0x00c7bba0 (SporeApp(V2).c:1365981) [ci_lift, regvars, stackref]
void FUN_00c7bba0_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  uint *puVar1;
  
  puVar1 = FUN_00f41aa0((void *)(param_1 + 0x11d8),(uint *)&stack0x00000004);
  *puVar1 = *puVar1 | 4;
  return;
}

// FUN_00c7bbc0 @ 0x00c7bbc0 (SporeApp(V2).c:1365993)
void FUN_00c7bbc0(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  
  puVar1 = FUN_00f41aa0((void *)((int)this + 0x11d8),&param_1);
  if (param_2 != '\0') {
    *puVar1 = *puVar1 | 8;
    return;
  }
  *puVar1 = *puVar1 & 0xfffffff7;
  return;
}

// FUN_00c7bbf0 @ 0x00c7bbf0 (SporeApp(V2).c:1366009)
void FUN_00c7bbf0(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  
  puVar1 = FUN_00f41aa0((void *)((int)this + 0x11d8),&param_1);
  if (param_2 != '\0') {
    *puVar1 = *puVar1 | 0x10;
    return;
  }
  *puVar1 = *puVar1 & 0xffffffef;
  return;
}

// FUN_00c7bc20 @ 0x00c7bc20 (SporeApp(V2).c:1366025)
void FUN_00c7bc20(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  
  puVar1 = FUN_00f41aa0((void *)((int)this + 0x11d8),&param_1);
  if (param_2 != '\0') {
    *puVar1 = *puVar1 | 0x20;
    return;
  }
  *puVar1 = *puVar1 & 0xffffffdf;
  return;
}

// FUN_00c7bc50 @ 0x00c7bc50 (SporeApp(V2).c:1366041) [frame]
int * FUN_00c7bc50(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x90);
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FARR(undefined **, [2], 0x88)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_78 GHIDRA_FARR(undefined4, [8], 0x78)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FARR(uint, [2], 0x48)
#define local_40 GHIDRA_FARR(undefined **, [4], 0x40)
#define local_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  piVar1 = (int *)((int)this + 4);
  piVar5 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar3[4] < *param_1) {
        piVar4 = (int *)*piVar3;
      }
      else {
        piVar4 = (int *)piVar3[1];
        piVar5 = piVar3;
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
  }
  if ((piVar5 != piVar1) && ((uint)piVar5[4] <= *param_1)) {
    return piVar5 + 6;
  }
  local_88[0] = &PTR_FUN_01472cc0;
  local_80 = 0xffffffff;
  FUN_00b63890(local_78);
  local_48[0] = *param_1;
  local_58 = 0xffffffff;
  local_54 = 0xffffffff;
  local_50 = 0xffffffff;
  local_4c = 0xffffffff;
  FUN_00c76f60(local_40,(int)local_88);
  local_8c = local_8c & 0xffffff00;
  FUN_00c7aba0(this,&local_8c,piVar5,local_48);
  uVar2 = local_8c;
  local_40[0] = &PTR_FUN_01472cc0;
  FUN_00b638b0(local_30);
  local_88[0] = &PTR_FUN_01472cc0;
  FUN_00b638b0(local_78);
  return (int *)(uVar2 + 0x18);
}
#undef local_8c
#undef local_88
#undef local_80
#undef local_78
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_30

// FUN_00c7be50 @ 0x00c7be50 (SporeApp(V2).c:1366165)
void * FUN_00c7be50(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00c79ae0(param_2,*(int **)((int)this + 4),param_1);
  FUN_00c77ab0(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_00c7bea0 @ 0x00c7bea0 (SporeApp(V2).c:1366180) [frame]
void FUN_00c7bea0(void *this, int *param_1, void *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  void *this_00;
  uint uVar7;
  size_t sVar8;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  pvVar6 = param_2;
  if ((void *)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar7 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar7 = 1;
    }
    uVar4 = iVar2 + (int)param_2;
    if ((uint)(iVar2 + (int)param_2) < uVar7) {
      uVar4 = uVar7;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 0x14,"Simulator",0);
    }
    piVar1 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar5 = memcpy(param_2,*(void **)this,sVar8);
    pvVar5 = (void *)((int)pvVar5 + ((int)sVar8 / 0x14) * 0x14);
    FUN_00c770d0((int)pvVar5,(int)pvVar6,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar1;
    pvVar6 = memcpy((void *)((int)pvVar5 + (int)pvVar6 * 0x14),piVar1,sVar8);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 / 0x14) * 0x14);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 0x14);
  }
  else if (param_2 != (void *)0x0) {
    FUN_00c76fd0(local_14,param_3);
    this_00 = (void *)(*(int *)((int)this + 4) - (int)param_1);
    piVar1 = *(int **)((int)this + 4);
    pvVar5 = (void *)((int)this_00 / 0x14);
    if (pvVar6 < pvVar5) {
      FUN_00c77020(this_00,(int *)&param_3,piVar1 + (int)pvVar6 * -5,piVar1,(int)piVar1);
      piVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar6 * 0x14;
      FUN_00c79b20(param_1,piVar1 + (int)pvVar6 * -5,piVar1);
      FUN_00c7ac70(piVar3,piVar3 + (int)pvVar6 * 5,local_14);
      FUN_00ad92d0(local_14);
      return;
    }
    FUN_00c770d0((int)piVar1,(int)pvVar6 - (int)pvVar5,local_14);
    piVar3 = param_1;
    pvVar6 = (void *)(((int)pvVar6 - (int)pvVar5) * 0x14);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar6;
    FUN_00c77020(pvVar6,(int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 0x14;
    FUN_00c7ac70(piVar3,piVar1,local_14);
    FUN_00ad92d0(local_14);
    return;
  }
  return;
}
#undef local_14

// FUN_00c7c0c0 @ 0x00c7c0c0 (SporeApp(V2).c:1366255)
void FUN_00c7c0c0(void *this, int *param_1, int *param_2)
{
  int *this_00;
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  void *local_8;
  int local_4;
  
  this_00 = *(int **)((int)this + 4);
  if (this_00 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 5;
    }
    if (this_00 != (int *)0x0) {
      FUN_00c76fd0(this_00,this_00 + -5);
    }
    FUN_00c79b20(param_1,(int *)((int)*(void **)((int)this + 4) + -0x14),*(void **)((int)this + 4));
    FUN_00db5b30(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)this_00 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00c7c176;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_00c7c176: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar2 = memcpy(local_8,*(void **)this,sVar3);
  pvVar2 = (void *)((int)pvVar2 + ((int)sVar3 / 0x14) * 0x14);
  if (pvVar2 != (void *)0x0) {
    FUN_00c76fd0(pvVar2,param_2);
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar2 = memcpy((void *)((int)pvVar2 + 0x14),param_1,sVar3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar2 + ((int)sVar3 / 0x14) * 0x14);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x14);
  return;
}

// FUN_00c7c220 @ 0x00c7c220 (SporeApp(V2).c:1366311) [vcall_this]
void FUN_00c7c220(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(param_1 + 0x2c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)(param_1 + 0x10e8);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10e8) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)(param_1 + 0x1140);
  pvVar1 = *(void **)(param_1 + 0x113c);
  piVar3 = FUN_00c79ae0(piVar4,piVar4,pvVar1);
  FUN_00c77ab0(piVar3,*(int **)(param_1 + 0x1140));
  iVar5 = (int)((ulonglong)((longlong)((int)piVar4 - (int)pvVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x1140) = *(int *)(param_1 + 0x1140) + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 0x14;
  pvVar1 = *(void **)(param_1 + 0x1188);
  pvVar2 = *(void **)(param_1 + 0x1184);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x1188) = *(int *)(param_1 + 0x1188) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x119c);
  pvVar2 = *(void **)(param_1 + 0x1198);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x119c) = *(int *)(param_1 + 0x119c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x11b0);
  pvVar2 = *(void **)(param_1 + 0x11ac);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x11b0) = *(int *)(param_1 + 0x11b0) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  piVar4 = *(int **)(param_1 + 0x11f4);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x11f4) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x4bef1e3,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x44f1189,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x5e902d3,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x6524498,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x6526395,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x6667038,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x6666683,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x6527231,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x6527eaf,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x1a0219e,0xffffd8f1);
  return;
}

// FUN_00c7c4a0 @ 0x00c7c4a0 (SporeApp(V2).c:1366438) [frame]
void FUN_00c7c4a0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar1 = *(int **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)piVar1 - iVar2) / 0x14) < param_1) {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_00c7bea0(this,piVar1,(void *)(param_1 - ((int)piVar1 - iVar2) / 0x14),local_14);
    FUN_00ad92d0(local_14);
    return;
  }
  FUN_00c7be50(this,(void *)(iVar2 + param_1 * 0x14),piVar1);
  return;
}
#undef local_14

// FUN_00c7c530 @ 0x00c7c530 (SporeApp(V2).c:1366461) [frame, vcall_this]
void FUN_00c7c530(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  void *pvVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  this = param_2;
  pvVar1 = (void *)*param_2;
  piVar5 = (int *)param_2[1];
  piVar4 = FUN_00c79ae0(piVar5,piVar5,pvVar1);
  FUN_00c77ab0(piVar4,(int *)this[1]);
  iVar7 = (int)((ulonglong)((longlong)((int)piVar5 - (int)pvVar1) * -0x66666667) >> 0x20);
  this[1] = this[1] + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * 0x14;
  param_2 = (undefined4 *)0x0;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,(uint *)&param_2,1,0);
  FUN_00c77a00(this,(uint)param_2);
  puStack_1c = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piStack_14 = (int *)0x0;
      piStack_10 = (int *)0x0;
      uStack_c = 0;
      FUN_00c7b670(param_1,(int *)&piStack_14);
      piVar4 = piStack_10;
      piVar5 = (int *)this[1];
      if (piVar5 < (int *)this[2]) {
        this[1] = piVar5 + 5;
        piVar2 = piStack_14;
        piVar3 = piStack_14;
        if (piVar5 != (int *)0x0) {
          iVar7 = (int)piStack_10 - (int)piStack_14 >> 2;
          if (iVar7 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = DoAllocateBuckets_e68c90(iVar7 * 4,"Simulator",0);
          }
          *piVar5 = iVar6;
          piVar5[1] = iVar6;
          piVar5[2] = iVar6 + iVar7 * 4;
          FUN_00bdaa40(&iStack_18,piStack_14,piVar4,iVar6);
          piVar5[1] = iStack_18;
          piVar2 = piStack_14;
          piVar3 = piStack_14;
        }
      }
      else {
        FUN_00c7c0c0(this,piVar5,(int *)&piStack_14);
        piVar2 = piStack_14;
        piVar3 = piStack_14;
        piVar4 = piStack_10;
      }
      for (; piVar5 = piStack_14, piVar2 < piVar4; piVar2 = piVar2 + 1) {
        piStack_14 = piVar3;
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
        }
        piVar3 = piStack_14;
        piStack_14 = piVar5;
      }
      if ((piStack_14 != (int *)0x0) && (piStack_14[-1] != 0)) {
        piStack_14 = piVar3;
        FUN_00f47380((int)piVar5);
        piVar3 = piStack_14;
      }
      piStack_14 = piVar3;
      puStack_1c = (undefined4 *)((int)puStack_1c + 1);
    } while (puStack_1c < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c7c6bf. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef puStack_1c
#undef iStack_18
#undef piStack_14
#undef piStack_10
#undef uStack_c

// FUN_00c7cda0 @ 0x00c7cda0 (SporeApp(V2).c:1366551)
undefined4 * FUN_00c7cda0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014732a0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147328c;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_014731c8;
  FUN_00c3fa70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c7cde0 @ 0x00c7cde0 (SporeApp(V2).c:1366566)
undefined4 * FUN_00c7cde0(undefined4 *param_1)
{
  FUN_00c3f9b0(param_1);
  *param_1 = &PTR_FUN_014732a0;
  param_1[1] = &PTR_LAB_0147328c;
  param_1[0xd] = &PTR_LAB_014731c8;
  param_1[0x4c] = DAT_01694b24;
  param_1[0x4d] = DAT_01694b28;
  param_1[0x4e] = DAT_01694b2c;
  param_1[0x4f] = 0;
  param_1[0x50] = 0xffffffff;
  SP_cLocomotiveObject_SetAngleVelocity(param_1,5);
  param_1[0x22] = 4;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  param_1[0x21] = param_1[0x21] | 0x200;
  return param_1;
}

// FUN_00c7ce70 @ 0x00c7ce70 (SporeApp(V2).c:1366587) [vcall_this]
void FUN_00c7ce70(int param_1)
{
  float fVar1;
  float fVar2;
  char cVar3;
  void *pvVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined *puVar11;
  
  if (*(char *)(param_1 + 0xa5) != '\0') {
    uVar10 = *(uint *)(param_1 + 0x28);
    uVar9 = 0x2a8fb3f;
    pvVar4 = (void *)FUN_00b3d300();
    iVar5 = FUN_00b21000(pvVar4,uVar9,uVar10);
    if (((iVar5 != 0) && (cVar3 = FUN_0064f350(*(int **)(iVar5 + 0xc),0x67364ba,0), cVar3 != '\0'))
       && (cVar3 = FUN_0064f350(*(int **)(iVar5 + 0xc),0x3d08e15,0), cVar3 != '\0')) {
      pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
      fVar8 = *pfVar6;
      fVar1 = pfVar6[1];
      fVar2 = pfVar6[2];
      puVar11 = (undefined *)0x0;
      uVar10 = 0x10000000;
      fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0x34) + 0x74))((void *)(param_1 + 0x34));
      fVar8 = (float)(SQRT((float10)(fVar8 * fVar8 + fVar1 * fVar1 + fVar2 * fVar2)) *
                      (float10)0.00390625 + fVar7);
      pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
      pvVar4 = (void *)FUN_00b3d350();
      FUN_00b83c40(pvVar4,pfVar6,fVar8,uVar10,puVar11);
    }
  }
  return;
}

// FUN_00c7d050 @ 0x00c7d050 (SporeApp(V2).c:1366628)
uint FUN_00c7d050(void *this, int param_1)
{
  return (param_1 != 0x7b3a16f) - 1 & (uint)this;
}

// FUN_00c7d070 @ 0x00c7d070 (SporeApp(V2).c:1366636)
int FUN_00c7d070(int param_1)
{
  return param_1 + 0x68;
}

// FUN_00c7d080 @ 0x00c7d080 (SporeApp(V2).c:1366644)
int FUN_00c7d080(int param_1)
{
  return param_1 + 0x280;
}

// FUN_00c7d090 @ 0x00c7d090 (SporeApp(V2).c:1366652) [vcall_this]
bool FUN_00c7d090(int *param_1, undefined4 *param_2)
{
  int iVar1;
  int *piVar2;
  
  switch(*param_2) {
  case 0: ;
    return true;
  case 1: ;
    iVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    return iVar1 == param_2[1];
  case 2: ;
    return param_1[7] == param_2[1];
  default: ;
    return false;
  case 8: ;
    iVar1 = FUN_00b3d300();
    piVar2 = (int *)FUN_00b1fdb0(iVar1);
    return param_1 == piVar2;
  }
}

// FUN_00c7d120 @ 0x00c7d120 (SporeApp(V2).c:1366677) [ci_lift, regvars, stackref, vcall_this]
void FUN_00c7d120_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      while ((piVar4 != param_1 &&
             (bVar6 = FUN_00ac0730(&stack0x0000000c,piVar1,(int *)piVar4[-1]), bVar6))) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00c7d240 @ 0x00c7d240 (SporeApp(V2).c:1366730) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_arr]
uint FUN_00c7d240_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00c7d200();
  undefined4 stack0xffffffc0;
  float fVar1;
  int ***pppiVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int ****ppppiVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float unaff_retaddr;
  int ****ppppiVar14;
#define pppiStack_58 GHIDRA_FVAR(int ***, 0x58)
#define pfStack_54 GHIDRA_FVAR(float *, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  fStack_4c = 1.8350708e-38;
  piVar3 = (int *)(**(code **)(*(int *)this + 0x14))((void *)(this));
  fStack_4c = 1.8350721e-38;
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  fStack_24 = *pfVar4;
  fStack_20 = pfVar4[1];
  fStack_1c = pfVar4[2];
  fVar1 = 1.0 / SQRT(fStack_24 * fStack_24 + fStack_20 * fStack_20 + fStack_1c * fStack_1c + 1e-08);
  fVar10 = *(float *)((int)this + 0x498);
  fStack_24 = fVar10 * fVar1 * fStack_24 + fStack_24;
  fStack_20 = fVar10 * fStack_20 * fVar1 + fStack_20;
  fStack_1c = fVar10 * fStack_1c * fVar1 + fStack_1c;
  fStack_4c = 1.8350953e-38;
  pfVar4 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fStack_30 = *pfVar4;
  fStack_2c = pfVar4[1];
  fStack_28 = pfVar4[2];
  fStack_4c = 1.8351011e-38;
  iVar5 = (**(code **)(*param_1 + 0x68))((void *)(param_1));
  fStack_34 = *(float *)(iVar5 + 0x14) * 0.95;
  fStack_4c = 1.835105e-38;
  (**(code **)(*param_1 + 0x74))((void *)(param_1));
  fVar12 = fStack_28 - fStack_1c;
  fVar11 = fStack_2c - fStack_20;
  fVar10 = 1.0 / SQRT(fStack_2c * fStack_2c + fStack_28 * fStack_28 + fStack_30 * fStack_30 + 1e-08)
  ;
  fVar8 = fVar10 * fStack_30;
  fVar13 = fStack_30 - fStack_24;
  fVar9 = fStack_2c * fVar10;
  fVar10 = fStack_28 * fVar10;
  fVar1 = 1.0 / SQRT(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13 + 1e-08);
  fStack_18 = fVar12 * fVar1 * fVar9 - fVar11 * fVar1 * fVar10;
  fStack_14 = fVar10 * fVar1 * fVar13 - fVar12 * fVar1 * fVar8;
  afStack_10[0] = fVar11 * fVar1 * fVar8 - fVar9 * fVar1 * fVar13;
  fVar1 = 1.0 / SQRT(fStack_14 * fStack_14 + afStack_10[0] * afStack_10[0] + fStack_18 * fStack_18 +
                     1e-08);
  fStack_14 = fStack_14 * fVar1;
  fStack_18 = fVar1 * fStack_18;
  afStack_10[0] = afStack_10[0] * fVar1;
  fStack_30 = fVar8 * fStack_34 + fStack_30;
  fStack_2c = fVar9 * fStack_34 + fStack_2c;
  fStack_28 = fVar10 * fStack_34 + fStack_28;
  fStack_4c = 4.6862097e-38;
  uStack_50 = 0xc7d4d3;
  ppppiVar6 = (int ****)(**(code **)(*param_1 + 0xb8))((void *)(param_1));
  uVar7 = 0;
  if (ppppiVar6 != (int ****)0x0) {
    uStack_50 = 0xc7d4e8;
    DAT_01694b70 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    fStack_34 = fStack_1c * unaff_retaddr + fStack_34;
    fStack_30 = fStack_18 * unaff_retaddr + fStack_30;
    fStack_2c = fStack_14 * unaff_retaddr + fStack_2c;
    uStack_50 = 0xc7d53e;
    piVar3 = (int *)FUN_00b3d240();
    uStack_50 = 1;
    pfStack_54 = afStack_10;
    pppiStack_58 = (int ***)&stack0xffffffc0;
    uVar7 = (**(code **)(*piVar3 + 0x50))((void *)(piVar3), &fStack_28,&fStack_34,&LAB_00c7d200);
    pppiVar2 = pppiStack_58;
    if (((int ****)pppiStack_58 != ppppiVar6) && ((int ****)pppiStack_58 != (int ****)0x0)) {
      fStack_4c = fStack_34 * fStack_18 * -2.0 + fStack_4c;
      pppiStack_58 = (int ***)0x0;
      (*(code *)(*pppiVar2)[1])((void *)(pppiVar2));
      piVar3 = (int *)FUN_00b3d240();
      ppppiVar14 = &pppiStack_58;
      uVar7 = (**(code **)(*piVar3 + 0x50))
                        ((void *)(piVar3), &stack0xffffffc0,&fStack_4c,&LAB_00c7d200,ppppiVar14,&fStack_28,1);
      DAT_01694b70 = 0;
      if (((ppppiVar14 != ppppiVar6) &&
          (fStack_30 = (float)((uint)fStack_30 & 0xffffff00), ppppiVar14 != (int ****)0x0)) ||
         (fStack_30 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_30, 1),1), ppppiVar14 != (int ****)0x0)) {
        uVar7 = (*(code *)(*ppppiVar14)[1])((void *)(ppppiVar14));
      }
      return CONCAT31((int3)((uint)uVar7 >> 8),GHIDRA_PART(uchar, fStack_30, 0));
    }
    DAT_01694b70 = 0;
    if ((int ****)pppiStack_58 != (int ****)0x0) {
      uVar7 = (*(code *)(*pppiStack_58)[1])((void *)(pppiStack_58));
    }
  }
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef pppiStack_58
#undef pfStack_54
#undef uStack_50
#undef fStack_4c
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

// FUN_00c7d650 @ 0x00c7d650 (SporeApp(V2).c:1366848)
void FUN_00c7d650(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0147331c;
  if (param_1[0x127] != 0) {
    FUN_00f47380(param_1[0x127]);
  }
  param_1[0x127] = 0;
  FUN_00ad92d0(param_1 + 0xa0);
  FUN_00ad92d0(param_1 + 0x1a);
  if (param_1[0x14] != 0) {
    FUN_00f47380(param_1[0x14]);
  }
  if (param_1[0xe] != 0) {
    FUN_00f47380(param_1[0xe]);
  }
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// eastl_allocator_count_fe81e0 @ 0x00c7d6d0 (SporeApp(V2).c:1366875)
bool eastl_allocator_count_fe81e0(void *this, uint *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)sym_1_find_5c3d00(this,(int *)&param_1,param_1);
  return *piVar1 != (int)this + 4;
}

// FUN_00c7d700 @ 0x00c7d700 (SporeApp(V2).c:1366886)
void FUN_00c7d700(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0147331c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x1a] = param_1 + 0x20;
  param_1[0x1b] = param_1 + 0x20;
  param_1[0x1f] = 0;
  param_1[0x1c] = param_1 + 0xa0;
  param_1[0xa0] = param_1 + 0xa6;
  param_1[0xa1] = param_1 + 0xa6;
  param_1[0xa5] = 0;
  param_1[0xa2] = param_1 + 0x126;
  param_1[0x126] = 0;
  param_1[0x127] = 0;
  param_1[6] = 0;
  return;
}

// FUN_00c7d780 @ 0x00c7d780 (SporeApp(V2).c:1366915)
undefined4 * FUN_00c7d780(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c7d650(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c7d7a0 @ 0x00c7d7a0 (SporeApp(V2).c:1366927) [frame, vcall_this]
int * FUN_00c7d7a0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if (this == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)this + 4))((void *)(this), &PTR_LAB_013f94d4);
  }
  piVar8 = *(int **)((int)this + 0x6c);
  piVar7 = *(int **)((int)this + 0x68);
  local_c = (int *)0x0;
  local_8 = piVar8;
  if (piVar7 != piVar8) {
    do {
      if (((((int *)*piVar7 != (int *)0x0) &&
           (piVar4 = (int *)(**(code **)(*(int *)*piVar7 + 0xb8))((void *)(*piVar7), 0x17f243b), piVar4 != (int *)0x0))
          && (cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4)), cVar1 == '\0')) &&
         ((bVar2 = FUN_00c7d090(piVar4,param_1), bVar2 &&
          ((iVar5 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &PTR_LAB_013f94d4), iVar5 == 0 ||
           (iVar5 = FUN_008e7f80(iVar5), iVar5 != 2)))))) {
        if ((iVar3 == 0) || (local_c != (int *)0x0)) {
          return piVar4;
        }
        local_c = (int *)piVar4[9];
        piVar6 = (int *)sym_1_find_5c3d00((void *)(iVar3 + 0xc),&iStack_4,(uint *)&local_c);
        piVar8 = local_8;
        local_c = piVar4;
        if (*piVar6 == iVar3 + 0x10) {
          return piVar4;
        }
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != piVar8);
  }
  return local_c;
}
#undef local_c
#undef local_8
#undef iStack_4

// FUN_00c7d8a0 @ 0x00c7d8a0 (SporeApp(V2).c:1366979) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00c7d8a0_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  int *piVar1;
  bool bVar2;
  
  while( true ) {
    while( true ) {
      bVar2 = FUN_00ac0730(&stack0x00000010,(int *)*param_1,param_3);
      if (!bVar2) break;
      param_1 = param_1 + 1;
    }
    piVar1 = param_2 + -1;
    param_2 = param_2 + -1;
    bVar2 = FUN_00ac0730(&stack0x00000010,param_3,(int *)*piVar1);
    if (bVar2) {
      do {
        piVar1 = param_2 + -1;
        param_2 = param_2 + -1;
        bVar2 = FUN_00ac0730(&stack0x00000010,param_3,(int *)*piVar1);
      } while (bVar2);
    }
    if (param_2 <= param_1) break;
    FUN_010216a0(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 0xc0))((void *)(param_3));
  }
  return param_1;
}

// FUN_00c7d930 @ 0x00c7d930 (SporeApp(V2).c:1367013)
void FUN_00c7d930(void *param_1)
{
  FUN_00c7d7a0(param_1,(undefined4 *)((int)param_1 + 0x28));
  return;
}

// FUN_00c7da70 @ 0x00c7da70 (SporeApp(V2).c:1367059)
bool FUN_00c7da70(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 0x3c);
  uVar2 = *(uint *)(param_1 + 0x24);
  param_1 = uVar2;
  puVar3 = FUN_00555a20(*(uint **)((int)this + 0x38),(int)puVar1,&param_1);
  if (((puVar3 == puVar1) || (uVar2 < *puVar3)) || (puVar3 == puVar3 + 1)) {
    puVar3 = puVar1;
  }
  return puVar3 != puVar1;
}

// FUN_00c7dac0 @ 0x00c7dac0 (SporeApp(V2).c:1367078) [ci_lift]
void FUN_00c7dac0_ghidra(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00c7d940(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_00c7d120(param_1,param_1 + 0x1c);
      FUN_00afa290(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00c7d120(param_1,param_2);
  }
  return;
}

// FUN_00c7dba0 @ 0x00c7dba0 (SporeApp(V2).c:1367105)
void FUN_00c7dba0(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  
  FUN_00b48e40((void *)(param_1 + 0x68),*(int **)(param_1 + 0x68),*(int **)(param_1 + 0x6c));
  pvVar1 = *(void **)(param_1 + 0x3c);
  pvVar2 = *(void **)(param_1 + 0x38);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  FUN_00b48e40((undefined4 *)(param_1 + 0x280),*(int **)(param_1 + 0x280),*(int **)(param_1 + 0x284)
              );
  pvVar1 = *(void **)(param_1 + 0x54);
  pvVar2 = *(void **)(param_1 + 0x50);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  return;
}

// FUN_00c7dc20 @ 0x00c7dc20 (SporeApp(V2).c:1367127)
void FUN_00c7dc20(int param_1)
{
  void *_Src;
  void *_Dst;
  
  FUN_00b48e40((void *)(param_1 + 0x280),*(int **)(param_1 + 0x280),*(int **)(param_1 + 0x284));
  _Src = *(void **)(param_1 + 0x54);
  _Dst = *(void **)(param_1 + 0x50);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00c7dc70 @ 0x00c7dc70 (SporeApp(V2).c:1367143)
void FUN_00c7dc70(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  FUN_00c7dac0(param_1,param_2,param_3,param_4,param_5);
  return;
}

// FUN_00c7dcb0 @ 0x00c7dcb0 (SporeApp(V2).c:1367153) [code_label, frame, vcall_this]
void FUN_00c7dcb0(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c7dddd();
  extern uint LAB_00c7de1d();
  extern uint LAB_00c7df3b();
  void *_Src;
  void *_Dst;
  uint *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  _Src = (void *)param_1[0xf];
  _Dst = (void *)param_1[0xe];
  local_28 = param_1;
  memcpy(_Dst,_Src,0);
  param_1[0xf] = param_1[0xf] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00b48e40(param_1 + 0x1a,(int *)param_1[0x1a],(int *)param_1[0x1b]);
  piVar10 = param_1 + 0xa0;
  local_14 = piVar10;
  FUN_00b48e40(piVar10,(int *)param_1[0xa0],(int *)param_1[0xa1]);
  if (param_1 == (int *)0x0) {
    local_24 = (int *)0x0;
  }
  else {
    local_24 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1), 0x116dd1b);
  }
  piVar4 = local_24;
  piStack_10 = (int *)FUN_00c420d0((int)local_24);
  iVar9 = piStack_10[1] - *piStack_10 >> 2;
  iStack_18 = 0;
  iStack_1c = iVar9;
  if (0 < iVar9) {
    do {
      piVar10 = *(int **)(*piStack_10 + iStack_18 * 4);
      if ((piVar10 != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(*piVar10 + 0xb8))((void *)(piVar10), 0x17f243b), piVar4 != (int *)0x0)) {
        puVar5 = (undefined *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        if ((int)puVar5 < 0x18eb45f) {
          if (puVar5 == (undefined *)0x18eb45e) {
            cVar3 = FUN_00c0c130((int)piVar4);
            if (cVar3 != '\0') goto LAB_00c7df3b;
          }
          else if (puVar5 != (undefined *)0xf2897537) {
            bVar12 = puVar5 == &DAT_018c6de8;
            goto LAB_00c7dddb;
          }
LAB_00c7dddd: ;
          uVar7 = FUN_00c7d240(param_1,piVar10);
          if ((char)uVar7 == '\0') goto LAB_00c7df3b;
        }
        else if (puVar5 == (undefined *)0x70703b3) {
          iVar6 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &PTR_LAB_013f94d4);
          cVar3 = FUN_00bfc480(iVar6);
          bVar12 = cVar3 == '\0';
LAB_00c7dddb: ;
          if (bVar12) goto LAB_00c7dddd;
        }
        uVar7 = piVar4[9];
        puVar1 = (uint *)param_1[0xf];
        uStack_2c = uVar7;
        puVar8 = FUN_00555a20((uint *)param_1[0xe],(int)puVar1,&uStack_2c);
        if (puVar8 == puVar1) {
LAB_00c7de1d: ;
          if (puVar1 == (uint *)param_1[0x10]) {
LAB_00c7de30: ;
            FUN_005481d0(param_1 + 0xe,puVar8,&uStack_2c);
            uVar7 = uStack_2c;
          }
          else {
            param_1[0xf] = (int)(puVar1 + 1);
            if (puVar1 != (uint *)0x0) {
              *puVar1 = uVar7;
            }
          }
        }
        else if (uVar7 < *puVar8) {
          if (puVar8 == puVar1) goto LAB_00c7de1d;
          goto LAB_00c7de30;
        }
        piStack_20 = piVar10;
        (**(code **)(*piVar10 + 0xbc))((void *)(piVar10));
        piVar2 = local_28;
        piVar4 = (int *)local_28[0x1b];
        if (piVar4 < (int *)local_28[0x1c]) {
          local_28[0x1b] = (int)(piVar4 + 1);
          piVar11 = piVar10;
          if (piVar4 != (int *)0x0) {
            *piVar4 = (int)piVar10;
            (**(code **)(*piVar10 + 0xbc))((void *)(piVar10));
          }
        }
        else {
          FUN_00bab900(local_28 + 0x1a,piVar4,(int *)&piStack_20);
          piVar11 = piStack_20;
        }
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 0xc0))((void *)(piVar11));
        }
        puVar1 = (uint *)piVar2[0x15];
        puVar8 = FUN_00555a20((uint *)piVar2[0x14],(int)puVar1,&uStack_2c);
        if (((puVar8 == puVar1) || (uVar7 < *puVar8)) || (puVar8 == puVar8 + 1)) {
          puVar8 = puVar1;
        }
        param_1 = local_28;
        iVar9 = iStack_1c;
        if (puVar8 == puVar1) {
          FUN_00554020(piVar2 + 0x14,&iStack_c,&uStack_2c);
          piStack_20 = piVar10;
          (**(code **)(*piVar10 + 0xbc))((void *)(piVar10));
          piVar4 = (int *)local_14[1];
          if (piVar4 < (int *)local_14[2]) {
            local_14[1] = (int)(piVar4 + 1);
            if (piVar4 != (int *)0x0) {
              *piVar4 = (int)piVar10;
              (**(code **)(*piVar10 + 0xbc))((void *)(piVar10));
            }
          }
          else {
            FUN_00bab900(local_14,piVar4,(int *)&piStack_20);
            piVar10 = piStack_20;
          }
          param_1 = local_28;
          iVar9 = iStack_1c;
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 0xc0))((void *)(piVar10));
            param_1 = local_28;
            iVar9 = iStack_1c;
          }
        }
      }
LAB_00c7df3b: ;
      iStack_18 = iStack_18 + 1;
      piVar10 = local_14;
      piVar4 = local_24;
    } while (iStack_18 < iVar9);
  }
  piVar4 = (int *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  iStack_c = *piVar4;
  iStack_8 = piVar4[1];
  iStack_4 = piVar4[2];
  FUN_00c7dac0((int *)param_1[0x1a],(int *)param_1[0x1b],iStack_c,iStack_8,iStack_4);
  FUN_00c7dac0((int *)*piVar10,(int *)param_1[0xa1],iStack_c,iStack_8,iStack_4);
  return;
}
#undef uStack_2c
#undef local_28
#undef local_24
#undef piStack_20
#undef iStack_1c
#undef iStack_18
#undef local_14
#undef piStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_00c7dfe0 @ 0x00c7dfe0 (SporeApp(V2).c:1367320) [ci_lift, frame, reloc_const]
uint FUN_00c7dfe0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x1428);
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
#define local_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xc7dfea;
  FUN_00692f90(local_a14,this,((int)GIMG(0x1579c58)),0x1a80d26);
  uVar1 = FUN_00692900(local_a14,param_1);
  if ((char)uVar1 != '\0') {
    iVar4 = (int)this + 4;
    iVar3 = 3;
    do {
      FUN_00692f90(local_1428,iVar4,((int)GIMG(0x1579ae8)),0x1a80d26);
      FUN_00692900(local_1428,param_1);
      iVar4 = iVar4 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = (int)this + 0x34;
    iVar3 = 2;
    do {
      FUN_00692f90(local_1428,iVar4,((int)GIMG(0x1579ba0)),0x1a80d26);
      uVar2 = FUN_00692900(local_1428,param_1);
      iVar4 = iVar4 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uVar1 = CONCAT31((int3)((uint)uVar2 >> 8),(char)uVar1);
  }
  return uVar1;
}
#undef local_1428
#undef local_a14
#undef uStack_4

// FUN_00c7e0a0 @ 0x00c7e0a0 (SporeApp(V2).c:1367360) [ci_lift, frame, reloc_const]
uint FUN_00c7e0a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x1428);
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
#define local_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xc7e0aa;
  FUN_00692f90(local_a14,this,((int)GIMG(0x1579c58)),0x1a80d26);
  uVar1 = FUN_00693e10(local_a14,param_1);
  if ((char)uVar1 != '\0') {
    iVar4 = (int)this + 4;
    iVar3 = 3;
    do {
      FUN_00692f90(local_1428,iVar4,((int)GIMG(0x1579ae8)),0x1a80d26);
      FUN_00693e10(local_1428,param_1);
      iVar4 = iVar4 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = (int)this + 0x34;
    iVar3 = 2;
    do {
      FUN_00692f90(local_1428,iVar4,((int)GIMG(0x1579ba0)),0x1a80d26);
      uVar2 = FUN_00693e10(local_1428,param_1);
      iVar4 = iVar4 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uVar1 = CONCAT31((int3)(uVar2 >> 8),(char)uVar1);
  }
  return uVar1;
}
#undef local_1428
#undef local_a14
#undef uStack_4

// FUN_00c7e160 @ 0x00c7e160 (SporeApp(V2).c:1367398)
undefined4 FUN_00c7e160(int *param_1)
{
  undefined4 uVar1;
  
  param_1[3] = param_1[3] + 0x54;
  uVar1 = 1;
  *param_1 = *param_1 + 1;
  if (3 < *param_1) {
    param_1[1] = param_1[1] + 1;
    *param_1 = 0;
    if (3 < param_1[1]) {
      param_1[2] = param_1[2] + 1;
      param_1[1] = 0;
      if (5 < param_1[2]) {
        param_1[3] = 0;
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}

// FUN_00c7e1a0 @ 0x00c7e1a0 (SporeApp(V2).c:1367423)
int FUN_00c7e1a0(void *this, int *param_1)
{
  return (int)((*param_1 + (param_1[1] + param_1[2] * 4) * 4) * 0x54 + (int)this);
}

// FUN_00c7e1c0 @ 0x00c7e1c0 (SporeApp(V2).c:1367431)
uint FUN_00c7e1c0(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  *param_2 = *param_2 + -1;
  param_2[3] = *param_1;
  param_2[4] = param_1[1];
  param_2[5] = param_1[2];
  param_2[3] = param_2[3] + 1;
  param_2[6] = *param_1;
  param_2[7] = param_1[1];
  param_2[8] = param_1[2];
  param_2[7] = param_2[7] + -1;
  param_2[9] = *param_1;
  param_2[10] = param_1[1];
  param_2[0xb] = param_1[2];
  param_2[10] = param_2[10] + 1;
  if ((((0 < *param_1) && (*param_1 < 3)) && (0 < param_1[1])) && (param_1[1] < 3)) {
    return (uint)param_2 & 0xffffff00;
  }
  piVar2 = param_2 + 2;
  iVar3 = 4;
  do {
    param_1 = (int *)*piVar2;
    iVar1 = FUN_00684ca0(4,(uint *)&param_1,(uint *)(piVar2 + -2),piVar2 + -1,(int *)0x0,(int *)0x0)
    ;
    *piVar2 = (int)param_1;
    piVar2 = piVar2 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_00c7e280 @ 0x00c7e280 (SporeApp(V2).c:1367472) [vcall_this]
void FUN_00c7e280(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 0x4c) = param_1;
  FUN_00bc3170((int)this + 0x1ff0);
  FUN_00bc3170((int)this + 0x2010);
  FUN_00bc30f0((int)this + 0x2010);
  iVar1 = (int)this + 0x34;
  piVar2 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x38) = piVar2;
  *(int *)((int)this + 0x3c) = iVar1;
  *(undefined **)((int)this + 0x40) = &DAT_0147334c;
  *(undefined4 *)((int)this + 0x44) = 1;
  *(undefined4 *)((int)this + 0x48) = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,0x44448ed);
  }
  return;
}

// FUN_00c7e2f0 @ 0x00c7e2f0 (SporeApp(V2).c:1367497) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c7e2f0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  undefined4 *puVar2;
  void *this_00;
  float10 fVar3;
  
  *(char *)((int)this + 0x2030) = param_1;
  *(undefined1 *)((int)this + 0x2031) = 0;
  if (param_1 == '\0') {
    *(undefined4 *)((int)this + 0x1fd4) = 0;
    *(undefined4 *)((int)this + 0x1fd8) = 0;
  }
  else {
    FUN_00bc3130((int)this + 0x2038);
  }
  if (*(int *)((int)this + 0x4c) != 0) {
    uVar1 = FUN_00c70a70(*(int *)((int)this + 0x4c));
    if ((char)uVar1 == '\0') {
      fVar3 = FUN_00c71d30(*(int *)((int)this + 0x4c));
      FUN_00c70aa0(*(void **)((int)this + 0x4c),(float)fVar3);
    }
  }
  puVar2 = (undefined4 *)(uint)(param_1 == '\0');
  this_00 = (void *)FUN_01002bd0();
  return (undefined4)FUN_01005180(this_00,puVar2);
  return GHIDRA_UNKNOWN_RET;
}

// do_move_start_1c1e80 @ 0x00c7ea30 (SporeApp(V2).c:1367731) [ci_lift, unknown_ret]
undefined4 do_move_start_1c1e80_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
    }
    param_3 = param_3 + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c7ead0 @ 0x00c7ead0 (SporeApp(V2).c:1367769)
void FUN_00c7ead0(void *this, undefined4 *param_1)
{
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = this;
  return;
}

// FUN_00c7eaf0 @ 0x00c7eaf0 (SporeApp(V2).c:1367781)
int FUN_00c7eaf0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  fVar1 = *param_1;
  fVar4 = ABS(fVar1);
  fVar2 = param_1[1];
  fVar6 = ABS(fVar2);
  fVar3 = param_1[2];
  fVar5 = ABS(fVar3);
  if ((fVar5 < fVar4) || (fVar5 < fVar6)) {
    if (fVar6 < fVar4) {
      iVar7 = (int)((fVar2 / fVar1 + 1.0) * 2.0);
      iVar8 = (int)((param_1[2] / fVar4 + 1.0) * 2.0);
      iVar9 = 2;
      if (*param_1 < 0.0) {
        iVar9 = 3;
      }
    }
    else {
      iVar7 = (int)((fVar3 / fVar2 + 1.0) * 2.0);
      iVar8 = (int)((*param_1 / fVar6 + 1.0) * 2.0);
      if (param_1[1] < 0.0) {
        iVar9 = 5;
      }
      else {
        iVar9 = 4;
      }
    }
  }
  else {
    iVar7 = (int)((fVar1 / fVar3 + 1.0) * 2.0);
    iVar8 = (int)((param_1[1] / fVar5 + 1.0) * 2.0);
    if (param_1[2] < 0.0) {
      iVar9 = 1;
    }
    else {
      iVar9 = 0;
    }
  }
  if (iVar7 == 4) {
    iVar7 = 3;
  }
  if (iVar8 == 4) {
    iVar8 = 3;
  }
  return (int)((iVar7 + (iVar8 + iVar9 * 4) * 4) * 0x54 + (int)this);
}

// FUN_00c7ecb0 @ 0x00c7ecb0 (SporeApp(V2).c:1367841) [vcall_this]
void FUN_00c7ecb0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x3c),*(int *)(param_1 + 0x40),
                 *(uint *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
                    // WARNING: Could not recover jumptable at 0x00c7ecf5. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c7ed00 @ 0x00c7ed00 (SporeApp(V2).c:1367866) [code_label, frame]
void FUN_00c7ed00(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00c7e530();
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = *param_1;
  local_14 = param_1[1];
  local_10 = param_1[2];
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  FUN_00c7e780(this,0,&LAB_00c7e530,0,&local_18);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c7ee50 @ 0x00c7ee50 (SporeApp(V2).c:1367891) [ci_lift, code_label, frame, regvars]
#undef _DAT_01579a08
#undef _DAT_01694c08
#undef _DAT_01694c0c
#define _DAT_01579a08 (*(undefined4 *)GIMG(0x1579a08))
#define _DAT_01694c08 (*(undefined4 *)GIMG(0x1694c08))
#define _DAT_01694c0c (*(undefined4 *)GIMG(0x1694c0c))
uint FUN_00c7ee50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00c7f04e();
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined3 extraout_var;
  int *piVar4;
  float *pfVar5;
  float fVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  uint extraout_EAX;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  ulonglong uVar14;
  int iVar15;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(char *)(param_1 + 0x2031) == '\0') {
    cVar3 = FUN_00feba90(param_1 + 0x2038);
    uVar7 = CONCAT31(extraout_var,cVar3);
    if (cVar3 != '\0') {
      uVar14 = FUN_00bc3190(param_1 + 0x2038);
      uVar7 = (uint)uVar14;
      if (CONCAT44(DAT_01579a14,DAT_01579a10) < uVar14) {
        *(undefined1 *)(param_1 + 0x2031) = 1;
      }
    }
    return uVar7 & 0xffffff00;
  }
  piVar4 = FUN_01049a10();
  fVar10 = FUN_01049c90(piVar4);
  if ((_DAT_01694c0c & 1) == 0) {
    local_8 = (float)fVar10 * 0.5;
    _DAT_01694c0c = _DAT_01694c0c | 1;
    local_4 = 0.02;
    pfVar5 = &local_8;
    if (0.02 <= local_8) {
      pfVar5 = &local_4;
    }
    _DAT_01694c08 = *pfVar5;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 0x13c);
  iVar15 = iVar1;
  FUN_00b3d430();
  fVar6 = (float)FUN_00bbc670(iVar15);
  if (fVar6 == 0.0) {
    if ((ABS(*(float *)(iVar1 + 0xb0)) < _DAT_01694c08) ||
       (ABS(*(float *)(iVar1 + 0xb0) - 1.0) < _DAT_01694c08)) {
      if ((_DAT_01694c08 <= ABS(*(float *)(iVar1 + 0xb4))) &&
         (_DAT_01694c08 <= ABS(*(float *)(iVar1 + 0xb4) - 1.0))) {
        return 0;
      }
      return 1;
    }
    uVar7 = 0;
  }
  else {
    iVar15 = iVar1;
    local_4 = fVar6;
    FUN_00b3d430();
    uVar7 = FUN_00bbe370(iVar15);
    if ((char)uVar7 != '\0') {
      FUN_00feb9f0();
      pcVar8 = FUN_00fedd50();
      piVar2 = *(int **)(pcVar8 + 4);
      for (piVar4 = *(int **)pcVar8; piVar4 != piVar2; piVar4 = piVar4 + 1) {
        iVar15 = *piVar4;
        if (((iVar15 != 0) && (iVar9 = FUN_01030e10(iVar15), iVar9 == 0x311cc10f)) &&
           (uVar7 = FUN_00970b30(iVar15), uVar7 == *(uint *)(param_1 + 0x4c))) goto LAB_00c7f04e;
        fVar6 = local_4;
      }
      fVar11 = FUN_00fc1fa0((int)fVar6);
      fVar13 = (float10)*(float *)(iVar1 + 0xb0) - (float10)0.5;
      fVar12 = (float10)*(float *)(iVar1 + 0xb4) - (float10)0.5;
      uVar7 = extraout_EAX;
      if (((ABS(SQRT(fVar12 * fVar12 + fVar13 * fVar13) - (fVar11 - (float10)(float)fVar10)) <
            (float10)_DAT_01694c08) && (ABS(*(float *)(param_1 + 0x1fd4)) < _DAT_01579a08)) &&
         (ABS(*(float *)(param_1 + 0x1fd8)) < _DAT_01579a08)) {
        return CONCAT31((int3)(extraout_EAX >> 8),1);
      }
LAB_00c7f04e: ;
      return uVar7 & 0xffffff00;
    }
  }
  return uVar7 & 0xffffff00;
}
#undef local_8
#undef local_4
#undef _DAT_01579a08
#undef _DAT_01694c08
#undef _DAT_01694c0c

// FUN_00c7f300 @ 0x00c7f300 (SporeApp(V2).c:1368118) [ci_lift, code_label, regvars]
#undef _DAT_01694bac
#undef _DAT_01694bb0
#undef _DAT_01694bb4
#define _DAT_01694bac (*(undefined4 *)GIMG(0x1694bac))
#define _DAT_01694bb0 (*(undefined4 *)GIMG(0x1694bb0))
#define _DAT_01694bb4 (*(undefined4 *)GIMG(0x1694bb4))
uint FUN_00c7f300_ghidra(void *this, int *param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  undefined4 in_EAX;
  undefined2 uVar3;
  int iVar1;
  int *piVar2;
  int iVar4;
  
  uVar3 = (undefined2)((uint)in_EAX >> 0x10);
  piVar2 = (int *)((uint)CONCAT21(uVar3,(param_2 == _DAT_01694bac) << 6 |
                                        (NAN(param_2) || NAN(_DAT_01694bac)) << 2 | 2U |
                                        param_2 < _DAT_01694bac) << 8);
  if (param_2 == _DAT_01694bac) {
    piVar2 = (int *)((uint)CONCAT21(uVar3,(param_3 == _DAT_01694bb0) << 6 |
                                          (NAN(param_3) || NAN(_DAT_01694bb0)) << 2 | 2U |
                                          param_3 < _DAT_01694bb0) << 8);
    if (param_3 == _DAT_01694bb0) {
      piVar2 = (int *)((uint)CONCAT21(uVar3,(param_4 == _DAT_01694bb4) << 6 |
                                            (NAN(param_4) || NAN(_DAT_01694bb4)) << 2 | 2U |
                                            param_4 < _DAT_01694bb4) << 8);
      if (param_4 == _DAT_01694bb4) return (uint)piVar2 & 0xffffff00;
    }
  }
  if (*param_1 != 0) {
    iVar1 = FUN_00c7eaf0((void *)((int)this + 0x50),&param_2);
    iVar4 = 0;
    piVar2 = (int *)(iVar1 + 0xc);
    do {
      if ((((piVar2[-2] == *param_1) && (piVar2[-1] == param_1[1])) && (*piVar2 == param_1[2])) &&
         (0 < piVar2[1])) {
        return CONCAT31((int3)((uint)piVar2 >> 8),1);
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar4 < 3);
  }
  return (uint)piVar2 & 0xffffff00;
}
#undef _DAT_01694bac
#undef _DAT_01694bb0
#undef _DAT_01694bb4

// FUN_00c7f390 @ 0x00c7f390 (SporeApp(V2).c:1368161) [ci_lift, reloc_const, unknown_ret, vcall_this]
undefined4 FUN_00c7f390_ghidra(void)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  FUN_00feb9f0();
  piVar2 = (int *)FUN_00fedd50();
  iVar6 = 0;
  iVar7 = piVar2[1] - *piVar2 >> 2;
  if (0 < iVar7) {
    while( true ) {
      piVar1 = *(int **)(*piVar2 + iVar6 * 4);
      iVar3 = FUN_00970b30((int)piVar1);
      iVar4 = FUN_01021260();
      if ((((iVar3 == iVar4) && (piVar1 != (int *)0x0)) &&
          (iVar3 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x35988ee), iVar3 != 0)) &&
         ((*(uint *)(iVar3 + 0x130) >> 3 & 1) != 0)) break;
      iVar6 = iVar6 + 1;
      if (iVar7 <= iVar6) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    uVar5 = FUN_01044640();
    if ((char)uVar5 != '\0') {
      FUN_01041c50(((int)GIMG(0x1473360)),0x9fc86b19,1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c7f430 @ 0x00c7f430 (SporeApp(V2).c:1368201) [ci_lift, code_label, regvars]
#undef _DAT_01694bac
#undef _DAT_01694bb0
#undef _DAT_01694bb4
#define _DAT_01694bac (*(undefined4 *)GIMG(0x1694bac))
#define _DAT_01694bb0 (*(undefined4 *)GIMG(0x1694bb0))
#define _DAT_01694bb4 (*(undefined4 *)GIMG(0x1694bb4))
uint FUN_00c7f430_ghidra(void *this, int *param_1, float *param_2)
{
  float fVar1;
  undefined4 in_EAX;
  undefined2 uVar4;
  int iVar2;
  int *piVar3;
  int iVar5;
  
  fVar1 = *param_2;
  uVar4 = (undefined2)((uint)in_EAX >> 0x10);
  piVar3 = (int *)((uint)CONCAT21(uVar4,(fVar1 == _DAT_01694bac) << 6 |
                                        (NAN(fVar1) || NAN(_DAT_01694bac)) << 2 | 2U |
                                        fVar1 < _DAT_01694bac) << 8);
  if (fVar1 == _DAT_01694bac) {
    fVar1 = param_2[1];
    piVar3 = (int *)((uint)CONCAT21(uVar4,(fVar1 == _DAT_01694bb0) << 6 |
                                          (NAN(fVar1) || NAN(_DAT_01694bb0)) << 2 | 2U |
                                          fVar1 < _DAT_01694bb0) << 8);
    if (fVar1 == _DAT_01694bb0) {
      fVar1 = param_2[2];
      piVar3 = (int *)((uint)CONCAT21(uVar4,(fVar1 == _DAT_01694bb4) << 6 |
                                            (NAN(fVar1) || NAN(_DAT_01694bb4)) << 2 | 2U |
                                            fVar1 < _DAT_01694bb4) << 8);
      if (fVar1 == _DAT_01694bb4) return (uint)piVar3 & 0xffffff00;
    }
  }
  if (*param_1 != 0) {
    iVar2 = FUN_00c7eaf0((void *)((int)this + 0x50),param_2);
    iVar5 = 0;
    piVar3 = (int *)(iVar2 + 0x3c);
    do {
      if ((((piVar3[-2] == *param_1) && (piVar3[-1] == param_1[1])) && (*piVar3 == param_1[2])) &&
         (0 < piVar3[1])) {
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar5 < 2);
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef _DAT_01694bac
#undef _DAT_01694bb0
#undef _DAT_01694bb4

// FUN_00c7f4c0 @ 0x00c7f4c0 (SporeApp(V2).c:1368248)
undefined4 FUN_00c7f4c0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_14;
  int local_8;
  
  local_14 = 0;
  iVar3 = (int)this + 0x50;
  iVar5 = 0;
  iVar4 = 0;
  local_8 = 0;
  do {
    if (iVar3 == 0) {
      return local_14;
    }
    iVar2 = 0;
    piVar1 = (int *)(iVar3 + 0x3c);
    do {
      if (((piVar1[-2] == *param_1) && (piVar1[-1] == param_1[1])) && (*piVar1 == param_1[2])) {
        if (iVar2 == 0) {
          local_14 = 1;
        }
        else if (iVar2 == 1) {
          local_14 = 2;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 4;
    } while (iVar2 < 2);
    iVar5 = iVar5 + 1;
    iVar3 = iVar3 + 0x54;
    if (3 < iVar5) {
      iVar4 = iVar4 + 1;
      iVar5 = 0;
      if (3 < iVar4) {
        local_8 = local_8 + 1;
        iVar4 = 0;
        if (5 < local_8) {
          return local_14;
        }
      }
    }
  } while( true );
}

// FUN_00c7f560 @ 0x00c7f560 (SporeApp(V2).c:1368301)
void FUN_00c7f560(void *this, int *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  puVar3 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      bVar4 = (uint)puVar1[4] < *param_2;
      if ((puVar1[4] == *param_2) && (bVar4 = (uint)puVar1[6] < param_2[2], puVar1[6] == param_2[2])
         ) {
        bVar4 = (uint)puVar1[5] < param_2[1];
      }
      if (bVar4) {
        puVar2 = (undefined4 *)*puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[1];
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (undefined4 *)0x0);
  }
  *param_1 = (int)puVar3;
  return;
}

// FUN_00c7fdd0 @ 0x00c7fdd0 (SporeApp(V2).c:1368601)
void FUN_00c7fdd0(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_014733a0;
  param_1[1] = &PTR_LAB_01473390;
  param_1[0xd] = &PTR_LAB_01473380;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x82b]);
  FUN_007611f0(param_1[0x821],param_1[0x822]);
  param_1[0x823] = 0;
  if (1 < (uint)param_1[0x822]) {
    FUN_00f47380(param_1[0x821]);
  }
  FUN_007611f0(param_1[0x819],param_1[0x81a]);
  param_1[0x81b] = 0;
  if (1 < (uint)param_1[0x81a]) {
    FUN_00f47380(param_1[0x819]);
  }
  FUN_00b638b0(param_1 + 0x80e);
  FUN_00b638b0(param_1 + 0x804);
  FUN_00b638b0(param_1 + 0x7fc);
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    param_1[0xe] = 0;
    FUN_00571db0(piVar1,param_1[0xf],param_1[0x10],param_1[0x11],param_1[0x12]);
  }
  param_1[0xd] = &PTR_FUN_013eb394;
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c7ff00 @ 0x00c7ff00 (SporeApp(V2).c:1368635)
void FUN_00c7ff00(int param_1)
{
  FUN_007611f0(*(int *)(param_1 + 0x2c),*(uint *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (1 < *(uint *)(param_1 + 0x30)) {
    FUN_00f47380(*(int *)(param_1 + 0x2c));
  }
  FUN_007611f0(*(int *)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (1 < *(uint *)(param_1 + 0x10)) {
    FUN_00f47380(*(int *)(param_1 + 0xc));
  }
  return;
}

// eastl_sp_vector_allocator_erase_136930 @ 0x00c7ff60 (SporeApp(V2).c:1368653)
undefined4 * eastl_sp_vector_allocator_erase_136930(void *this, undefined4 *param_1)
{
  if (param_1 + 4 < *(undefined4 **)((int)this + 4)) {
    sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(param_1 + 4,*(undefined4 **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x10;
  return param_1;
}

// FUN_00c800f0 @ 0x00c800f0 (SporeApp(V2).c:1368722)
undefined4 * FUN_00c800f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c7fdd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c80110 @ 0x00c80110 (SporeApp(V2).c:1368734) [frame]
int FUN_00c80110(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00833840(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = param_1[2];
    local_4 = 0;
    FUN_00a26e10(this,local_1c,&local_10);
  }
  return local_1c[0] + 0xc;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c80180 @ 0x00c80180
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_84 = (undefined4 **)ABS(local_60); */
void FUN_00c80180_ghidra(float *param_1, undefined4 *param_2)
{
  ghidra_unimplemented("FUN_00c80180_ghidra");
}
#if 0
  undefined4 *puVar1;
  undefined4 *puVar2;
  int ***pppiVar3;
  int ****ppppiVar4;
  float fVar5;
  int **ppiVar6;
  int **ppiVar7;
  int ***pppiVar8;
  undefined4 ****ppppuVar9;
  undefined4 ****ppppuVar10;
  int ***pppiVar11;
  undefined4 ****ppppuVar12;
  int **ppiVar13;
  undefined4 ***pppuVar14;
  int ****ppppiVar15;
  int *piVar16;
  int ***local_90;
  int ***local_8c;
  undefined4 **local_84;
  float local_80;
  undefined1 local_7c [4];
  undefined4 ***local_78;
  undefined4 ***local_74;
  undefined4 ***local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_60;
  float local_5c;
  int local_58;
  int **local_54;
  int **local_50;
  int **local_4c;
  float local_48 [2];
  int **local_40;
  int **local_3c;
  int **local_38;
  undefined4 **local_34;
  int local_30 [12];
  
  puVar1 = (undefined4 *)param_2[1];
  puVar2 = (undefined4 *)*param_2;
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  local_78 = &local_78;
  param_2[1] = param_2[1] + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  local_80 = *param_1;
  fVar5 = ABS(local_80);
  local_90 = (int ***)&local_90;
  local_5c = param_1[1];
  local_48[0] = ABS(local_5c);
  local_60 = param_1[2];
  local_70 = (undefined4 ****)0x0;
  local_84 = (undefined4 **)ABS(local_60);
  local_6c = 0;
  local_68 = 0;
  if (((float)local_84 < fVar5) || ((float)local_84 < local_48[0])) {
    if (local_48[0] < fVar5) {
      ppiVar6 = (int **)(int)((local_5c / local_80 + 1.0) * 2.0);
      ppiVar7 = (int **)(int)((param_1[2] / fVar5 + 1.0) * 2.0);
      ppiVar13 = (int **)0x2;
      if (*param_1 < 0.0) {
        ppiVar13 = (int **)0x3;
      }
    }
    else {
      ppiVar6 = (int **)(int)((local_60 / local_5c + 1.0) * 2.0);
      ppiVar7 = (int **)(int)((*param_1 / local_48[0] + 1.0) * 2.0);
      if (param_1[1] < 0.0) {
        ppiVar13 = (int **)0x5;
      }
      else {
        ppiVar13 = (int **)0x4;
      }
    }
  }
  else {
    ppiVar6 = (int **)(int)((local_80 / local_60 + 1.0) * 2.0);
    local_84 = (undefined4 **)((param_1[1] / (float)local_84 + 1.0) * 2.0);
    ppiVar7 = (int **)(int)(float)local_84;
    if (param_1[2] < 0.0) {
      ppiVar13 = (int **)0x1;
    }
    else {
      ppiVar13 = (int **)0x0;
    }
  }
  if (ppiVar6 == (int **)0x4) {
    ppiVar6 = (int **)0x3;
  }
  if (ppiVar7 == (int **)0x4) {
    ppiVar7 = (int **)0x3;
  }
  local_8c = local_90;
  local_74 = local_78;
  pppiVar8 = (int ***)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
  if (pppiVar8 + 2 != (int ***)0x0) {
    pppiVar8[2] = ppiVar6;
    pppiVar8[3] = ppiVar7;
    pppiVar8[4] = ppiVar13;
  }
  *pppiVar8 = (int **)&local_90;
  pppiVar8[1] = (int **)local_8c;
  *local_8c = (int **)pppiVar8;
  local_8c = pppiVar8;
  if ((int ****)local_90 != &local_90) {
    do {
      pppiVar8 = (int ***)local_90[2];
      pppiVar3 = (int ***)local_90[3];
      pppiVar11 = (int ***)local_90[4];
      *local_90[1] = (int *)*local_90;
      (*local_90)[1] = (int *)local_90[1];
      local_54 = (int **)pppiVar8;
      local_50 = (int **)pppiVar3;
      local_4c = (int **)pppiVar11;
      FUN_00f47380((int)local_90);
      pppuVar14 = (undefined4 ***)
                  ((int)(pppiVar8 + (int)(pppiVar3 + (int)pppiVar11)) * 0x54 + local_58);
      local_84 = pppuVar14;
      ppppuVar12 = &local_78;
      ppppuVar9 = (undefined4 ****)local_70;
      if ((undefined4 ****)local_70 == (undefined4 ****)0x0) {
LAB_00c80463:
        FUN_00ebbe70(local_7c,local_48,(uint *)&local_84);
        FUN_00c7e1c0((int *)&local_54,local_30);
        piVar16 = local_30;
        local_80 = 5.60519e-45;
        do {
          pppiVar11 = (int ***)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
          if (pppiVar11 + 2 != (int ***)0x0) {
            pppiVar11[2] = (int **)*piVar16;
            pppiVar11[3] = (int **)piVar16[1];
            pppiVar11[4] = (int **)piVar16[2];
          }
          *pppiVar11 = (int **)&local_90;
          pppiVar11[1] = (int **)local_8c;
          piVar16 = piVar16 + 3;
          local_80 = (float)((int)local_80 + -1);
          *local_8c = (int **)pppiVar11;
          local_8c = pppiVar11;
        } while (local_80 != 0.0);
        piVar16 = (int *)param_2[1];
        local_38 = local_4c;
        local_40 = (int **)pppiVar8;
        local_3c = (int **)pppiVar3;
        local_34 = pppuVar14;
        if (piVar16 < (int *)param_2[2]) {
          param_2[1] = piVar16 + 4;
          if (piVar16 != (int *)0x0) {
            *piVar16 = (int)pppiVar8;
            piVar16[1] = (int)pppiVar3;
            piVar16[2] = (int)local_4c;
            piVar16[3] = (int)pppuVar14;
          }
        }
        else {
          FUN_00c19d10(param_2,piVar16,&local_40);
        }
      }
      else {
        do {
          if (ppppuVar9[4] < pppuVar14) {
            ppppuVar10 = (undefined4 ****)*ppppuVar9;
          }
          else {
            ppppuVar10 = (undefined4 ****)ppppuVar9[1];
            ppppuVar12 = ppppuVar9;
          }
          ppppuVar9 = ppppuVar10;
        } while (ppppuVar10 != (undefined4 ****)0x0);
        if ((ppppuVar12 == &local_78) || (pppuVar14 < ppppuVar12[4])) goto LAB_00c80463;
      }
    } while ((int ****)local_90 != &local_90);
  }
  ppppiVar15 = (int ****)local_90;
  ppppuVar12 = (undefined4 ****)local_70;
  if ((int ****)local_90 != &local_90) {
    do {
      ppppiVar4 = (int ****)*ppppiVar15;
      FUN_00f47380((int)ppppiVar15);
      ppppiVar15 = ppppiVar4;
      ppppuVar12 = (undefined4 ****)local_70;
    } while (ppppiVar4 != &local_90);
  }
  while (ppppuVar12 != (undefined4 ****)0x0) {
    sym_1_DoNukeSubtree_12a3b0(*ppppuVar12);
    ppppuVar9 = (undefined4 ****)ppppuVar12[1];
    FUN_00f47380((int)ppppuVar12);
    ppppuVar12 = ppppuVar9;
  }
  return;
#endif

// FUN_00c805b0 @ 0x00c805b0 (SporeApp(V2).c:1368952) [frame]
void FUN_00c805b0(float *param_1, undefined4 *param_2, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_3 = (char)param_3_;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar4 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)param_2[1];
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar4);
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_c = 0;
  param_2[1] = param_2[1] + ((int)puVar1 - (int)puVar4 >> 4) * -0x10;
  FUN_00c80180(param_1,&local_14);
  puVar3 = local_10;
  puVar1 = local_14;
  for (puVar4 = local_14; puVar4 != puVar3; puVar4 = puVar4 + 4) {
    if ((int)((param_3 == '\0') + 2) <= *(int *)puVar4[3]) {
      puVar2 = (undefined4 *)param_2[1];
      if (puVar2 < (undefined4 *)param_2[2]) {
        param_2[1] = puVar2 + 4;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar4;
          puVar2[1] = puVar4[1];
          puVar2[2] = puVar4[2];
          puVar2[3] = puVar4[3];
        }
      }
      else {
        FUN_00c19d10(param_2,puVar2,puVar4);
      }
    }
  }
  if ((puVar1 != (undefined4 *)0x0) && (puVar1[-1] != 0)) {
    FUN_00f47380((int)puVar1);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00c80780 @ 0x00c80780 (SporeApp(V2).c:1369054) [code_label, frame]
void FUN_00c80780(void *this, int param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00c7ed50();
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  void *this_00;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FARR(int, [2], 0x4c)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_3c GHIDRA_FARR(int, [3], 0x3c)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_50 = *(int **)((int)this + 0x2084);
  iVar8 = (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) / 0xc;
  local_10 = 0x3f800000;
  local_c = 0x40000000;
  local_18 = 1;
  local_1c = &DAT_0154df28;
  local_14 = 0;
  local_8 = 0;
  piVar10 = (int *)*local_50;
  if (piVar10 == (int *)0x0) {
    local_50 = local_50 + 1;
    iVar9 = *local_50;
    while (iVar9 == 0) {
      local_50 = local_50 + 1;
      iVar9 = *local_50;
    }
    piVar10 = (int *)*local_50;
  }
  piVar5 = *(int **)(*(int *)((int)this + 0x2084) + *(int *)((int)this + 0x2088) * 4);
  piVar7 = local_50;
  local_44 = piVar5;
  if (piVar10 != piVar5) {
    do {
      iVar9 = 0;
      local_60 = iVar8;
      if (0 < iVar8) {
        do {
          piVar5 = (int *)(*(int *)(param_1 + 0x28) + iVar9);
          if (((*piVar10 == *piVar5) && (piVar10[1] == piVar5[1])) && (piVar10[2] == piVar5[2])) {
            puVar11 = (uint *)(*(int *)(param_1 + 0x3c) + iVar9);
            FUN_00833840(local_20,local_4c,puVar11);
            iVar6 = local_4c[0];
            if (local_4c[0] == local_1c[local_18]) {
              local_30 = *puVar11;
              local_2c = puVar11[1];
              local_28 = puVar11[2];
              local_24 = 0;
              FUN_00a26e10(local_20,local_3c,&local_30);
              iVar6 = local_3c[0];
            }
            *(int *)(iVar6 + 0xc) = piVar10[3];
          }
          iVar9 = iVar9 + 0xc;
          local_60 = local_60 + -1;
          piVar7 = local_50;
          piVar5 = local_44;
        } while (local_60 != 0);
      }
      for (piVar10 = (int *)piVar10[4]; piVar10 == (int *)0x0; piVar10 = (int *)*piVar10) {
        piVar10 = piVar7 + 1;
        piVar7 = piVar7 + 1;
        local_50 = piVar7;
      }
    } while (piVar10 != piVar5);
  }
  uVar1 = *(undefined4 *)((int)this + 0x2090);
  uVar2 = *(undefined4 *)((int)this + 0x2094);
  uVar3 = *(undefined4 *)((int)this + 0x2098);
  *(undefined4 *)((int)this + 0x2090) = local_10;
  *(undefined4 *)((int)this + 0x2094) = local_c;
  *(undefined4 *)((int)this + 0x2098) = local_8;
  iVar8 = *(int *)((int)this + 0x2084);
  *(undefined4 **)((int)this + 0x2084) = local_1c;
  uVar12 = *(uint *)((int)this + 0x2088);
  *(uint *)((int)this + 0x2088) = local_18;
  uVar4 = *(undefined4 *)((int)this + 0x208c);
  *(undefined4 *)((int)this + 0x208c) = local_14;
  local_1c = (undefined4 *)iVar8;
  local_18 = uVar12;
  local_14 = uVar4;
  local_10 = uVar1;
  local_c = uVar2;
  local_8 = uVar3;
  FUN_00c7e780(this,0,&LAB_00c7ed50,0,param_1);
  iVar8 = FUN_00b3d3b0();
  FUN_00b2bbe0(iVar8);
  uVar12 = 0xf;
  this_00 = (void *)FUN_00b3d3b0();
  FUN_00b2a750(this_00,uVar12);
  FUN_007611f0((int)local_1c,local_18);
  local_14 = 0;
  if (1 < local_18) {
    FUN_00f47380((int)local_1c);
  }
  return;
}
#undef local_60
#undef local_50
#undef local_4c
#undef local_44
#undef local_3c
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

// FUN_00c82870 @ 0x00c82870 (SporeApp(V2).c:1370501) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c82870_ghidra(void *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = FUN_00b3d350();
  piVar4 = *(int **)(iVar1 + 0x24);
  if (piVar4 == (int *)0x0) {
    FUN_00936090(&DAT_01694c00,0);
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_00936090(&DAT_01694c00,iVar1);
    iVar1 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  }
  FUN_00936090(&DAT_01694c04,iVar1);
  iVar1 = 0;
  iVar3 = 0;
  piVar4 = (int *)((int)param_1 + 0x50);
  if (piVar4 != (int *)0x0) {
    iVar2 = 0;
    do {
      FUN_00c81f40(param_1,piVar4);
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x15;
      if (3 < iVar3) {
        iVar2 = iVar2 + 1;
        iVar3 = 0;
        if (3 < iVar2) {
          iVar1 = iVar1 + 1;
          iVar2 = 0;
          if (5 < iVar1) {
            return GHIDRA_UNKNOWN_RET;
          }
        }
      }
    } while (piVar4 != (int *)0x0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c829e0 @ 0x00c829e0 (SporeApp(V2).c:1370599) [code_label, frame, vcall_this]
uint FUN_00c829e0(int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00acdff0();
  extern uint LAB_00ad4930();
  extern uint LAB_00b1e500();
  extern uint LAB_00c82c27();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  void *pvVar8;
  char *pcVar9;
  float *pfVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  float10 fVar19;
  char cVar20;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad4930,&LAB_00b1e500,0x2dd8c42);
  iVar17 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
  pvVar4 = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar14 = *(int *)(pcVar6 + 8) - *(int *)(pcVar6 + 4) >> 2;
  local_34 = 0;
  if (0 < iVar14) {
    do {
      pvVar4 = *(void **)(*(int *)(pcVar6 + 4) + local_34 * 4);
      iVar15 = FUN_00bd81f0((int)pvVar4);
      fVar19 = FUN_00fd9410(iVar15);
      local_28 = (int)(longlong)ROUND(fVar19);
      piVar7 = (int *)FUN_00b8dad0((int)param_1);
      iVar15 = *piVar7;
      iVar1 = piVar7[1];
      iVar2 = piVar7[2];
      piVar7 = (int *)0x0;
      local_3c = 0;
      piVar11 = piVar7;
      if (0 < iVar17) {
        do {
          piVar3 = *(int **)(*(int *)(pcVar5 + 4) + local_3c * 4);
          piVar7 = piVar11;
          if (piVar3[0x196] == 4) {
            if (((iVar15 == piVar3[0x193]) && (iVar1 == piVar3[0x194])) && (iVar2 == piVar3[0x195]))
            {
              pvVar8 = (void *)FUN_00b3d300();
              pcVar9 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                                    0x18c43e8);
              pfVar10 = (float *)(**(code **)(piVar3[0xd] + 0x2c))((void *)(piVar3 + 0xd));
              pvVar8 = (void *)FUN_00ac9310((int *)(pcVar9 + 4),pfVar10);
              if (((pvVar8 == pvVar4) && (piVar3 != piVar11)) &&
                 ((**(code **)*piVar3)((void *)(piVar3)), piVar7 = piVar3, piVar11 != (int *)0x0)) {
                (**(code **)(*piVar11 + 4))((void *)(piVar11));
              }
            }
          }
          local_3c = local_3c + 1;
          piVar11 = piVar7;
        } while (local_3c < iVar17);
      }
      if (local_28 == 0) {
        if (piVar7 != (int *)0x0) goto LAB_00c82c27;
      }
      else if (piVar7 == (int *)0x0) {
        piVar11 = (int *)FUN_00b8dad0((int)param_1);
        piVar7 = param_1;
        FUN_00b3d3d0();
        FUN_0103ad50(piVar7,piVar11,local_28,pvVar4);
      }
      else {
LAB_00c82c27: ;
        if (*(char *)((int)piVar7 + 0xab) != '\0') {
          if (local_28 == 0) {
            iStack_c = piVar7[0x193];
            iStack_8 = piVar7[0x194];
            iStack_4 = piVar7[0x195];
            FUN_00c71160((int)param_1,&iStack_c,0);
            piVar11 = piVar7;
            pvVar4 = (void *)FUN_00b3d300();
            FUN_00b225d0(pvVar4,piVar11);
          }
          else {
            piVar7[0x18e] = local_28;
          }
        }
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      local_34 = local_34 + 1;
    } while (local_34 < iVar14);
  }
  iVar14 = param_1[0x4e] - param_1[0x4d];
  uVar13 = iVar14 * 0x2e8ba2e9;
  if (iVar14 / 0x2c + (iVar14 >> 0x1f) != iVar14 >> 0x1f) {
    iVar14 = 0;
    uVar16 = 0;
    do {
      if (*(char *)(param_1[0x4d] + 0x12 + iVar14) == '\x04') {
        puVar12 = (undefined4 *)(param_1[0x4e] + -0x2c);
        puVar18 = (undefined4 *)(param_1[0x4d] + iVar14);
        for (iVar15 = 0xb; iVar15 != 0; iVar15 = iVar15 + -1) {
          *puVar18 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar18 = puVar18 + 1;
        }
        param_1[0x4e] = param_1[0x4e] + -0x2c;
      }
      else {
        uVar16 = uVar16 + 1;
        iVar14 = iVar14 + 0x2c;
      }
      uVar13 = (param_1[0x4e] - param_1[0x4d]) / 0x2c;
    } while (uVar16 < uVar13);
  }
  iVar14 = 0;
  if (0 < iVar17) {
    do {
      iVar15 = *(int *)(*(int *)(pcVar5 + 4) + iVar14 * 4);
      if (*(int *)(iVar15 + 0x658) == 4) {
        cVar20 = '\0';
        puVar12 = (undefined4 *)(**(code **)(*(int *)(iVar15 + 0x34) + 0x2c))((void *)(iVar15 + 0x34));
        iStack_c = *(int *)(iVar15 + 0x64c);
        iStack_8 = *(int *)(iVar15 + 0x650);
        iStack_4 = *(int *)(iVar15 + 0x654);
        uVar13 = FUN_00c731a0((int)param_1,4,&iStack_c,(short)*(undefined4 *)(iVar15 + 0x638),'\x01'
                              ,*puVar12,puVar12[1],puVar12[2],cVar20);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar17);
  }
  return uVar13;
}
#undef local_3c
#undef local_34
#undef local_28
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_00c82f00 @ 0x00c82f00 (SporeApp(V2).c:1370852)
void FUN_00c82f00(void *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (((*(char *)((int)param_1 + 0x2058) == '\0') && (iVar1 = FUN_01021080(), iVar1 == 0)) &&
     (iVar1 = FUN_01021260(), *(int *)((int)param_1 + 0x4c) == iVar1)) {
    iVar1 = FUN_00b3d350();
    iVar1 = FUN_00b7e380(iVar1);
    iVar2 = FUN_00c713e0(*(int *)((int)param_1 + 0x4c));
    if (*(int *)(iVar2 + 8) == *(int *)(iVar1 + 8)) {
      iVar1 = FUN_00b3d350();
      piVar3 = (int *)FUN_00b7e380(iVar1);
      piVar4 = (int *)FUN_00c713e0(*(int *)((int)param_1 + 0x4c));
      if (*piVar4 == *piVar3) {
        *(undefined1 *)((int)param_1 + 0x2058) = 1;
        FUN_00c7f060((int)param_1);
        FUN_00c82870(param_1);
        FUN_00c82ea0(param_1);
        return;
      }
    }
  }
  return;
}

// FUN_00c82f80 @ 0x00c82f80 (SporeApp(V2).c:1370883) [code_label]
void FUN_00c82f80(void *param_1)
{
  extern uint LAB_00c83033();
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x2058) == '\0') {
    FUN_00c82f00(param_1);
    return;
  }
  iVar1 = (int)param_1 + 0x50;
  iVar2 = 0;
  local_8 = 0;
  local_c = 0;
  do {
    do {
      do {
        if (iVar1 == 0) goto LAB_00c83033;
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        *(undefined4 *)(iVar1 + 0x30) = 0;
        *(undefined4 *)(iVar1 + 0x34) = 0;
        *(undefined4 *)(iVar1 + 0x38) = 0;
        *(undefined4 *)(iVar1 + 0x3c) = 0;
        *(undefined4 *)(iVar1 + 0x44) = 0;
        *(undefined4 *)(iVar1 + 0x48) = 0;
        *(undefined4 *)(iVar1 + 0x40) = 0;
        *(undefined4 *)(iVar1 + 0x4c) = 0;
        *(undefined4 *)(iVar1 + 0x50) = 0;
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x54;
      } while (iVar2 < 4);
      local_c = local_c + 1;
      iVar2 = 0;
    } while (local_c < 4);
    local_8 = local_8 + 1;
    local_c = 0;
  } while (local_8 < 6);
LAB_00c83033: ;
  FUN_00c82870(param_1);
  FUN_00c82ea0(param_1);
  return;
}

// FUN_00c83090 @ 0x00c83090 (SporeApp(V2).c:1370958)
void FUN_00c83090(void *this, undefined4 param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  uint *puVar1;
  
  puVar1 = FUN_00ba4e60((void *)((int)this + 0x11c0),&param_1);
  *(undefined1 *)(puVar1 + 0x28) = param_2;
  return;
}

// FUN_00c830b0 @ 0x00c830b0 (SporeApp(V2).c:1370970) [ci_lift, regvars, stackref]
undefined1 FUN_00c830b0_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  uint *puVar1;
  
  puVar1 = FUN_00ba4e60((void *)(param_1 + 0x11c0),(uint *)&stack0x00000004);
  return *(undefined1 *)((int)puVar1 + 0xa1);
}

// FUN_00c830d0 @ 0x00c830d0 (SporeApp(V2).c:1370981)
void FUN_00c830d0(void *this, undefined4 param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  uint *puVar1;
  
  puVar1 = FUN_00ba4e60((void *)((int)this + 0x11c0),&param_1);
  *(undefined1 *)((int)puVar1 + 0xa1) = param_2;
  return;
}

// FUN_00c83c70 @ 0x00c83c70 (SporeApp(V2).c:1371476)
undefined4 FUN_00c83c70(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    return *(undefined4 *)((int)this + 0x38);
  }
  return *(undefined4 *)((int)this + 0x3c);
}

// FUN_00c83c90 @ 0x00c83c90 (SporeApp(V2).c:1371487) [vcall_this]
int * FUN_00c83c90(int *param_1, int *param_2, int *param_3)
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
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c84420 @ 0x00c84420 (SporeApp(V2).c:1371875) [frame]
#undef DAT_01579d58
#undef DAT_01579d5c
#undef DAT_01579d60
#define DAT_01579d58 (*(float *)GIMG(0x1579d58))
#define DAT_01579d5c (*(float *)GIMG(0x1579d5c))
#define DAT_01579d60 (*(float *)GIMG(0x1579d60))
float10 FUN_00c84420(undefined4 param_1)
{
  GHIDRA_FRAME(0xf0);
  float *pfVar1;
  float10 fVar2;
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FARR(char, [4], 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_68 GHIDRA_FARR(char, [4], 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
  
  GetBinaryTypes(param_1,&local_d4,&local_e4);
  fVar2 = FUN_00c841a0(local_d4);
  local_e8 = (float)fVar2;
  fVar2 = FUN_00c841a0(local_e4);
  local_f0 = (float)fVar2;
  fVar2 = FUN_00c84120(local_d4);
  local_ec = (float)fVar2;
  local_f0 = local_f0 / local_e8;
  fVar2 = FUN_00c84120(local_e4);
  pfVar1 = &local_f0;
  local_e8 = (float)(((fVar2 + (float10)local_ec) * (float10)1.5) /
                     ((float10)local_f0 + (float10)1.0) + (float10)10.0);
  local_ec = local_e8 * local_f0;
  if (local_d4 == local_e4) {
    local_f0 = 0.2;
  }
  else {
    local_f0 = 0.0;
  }
  local_5c = DAT_01579d60;
  local_d8 = 0;
  local_64 = DAT_01579d58;
  local_60 = DAT_01579d5c;
  local_dc = 0;
  local_4c = 0;
  local_68[0] = '\0';
  local_50 = 0;
  local_48 = 0x42b40000;
  local_e0 = local_ec;
  local_58 = local_f0;
  local_54 = local_ec;
  FUN_00fe8450(local_68);
  local_c0 = local_f0;
  local_e0 = -local_e8;
  local_c4 = DAT_01579d60;
  local_d8 = 0;
  local_dc = 0;
  local_cc = DAT_01579d58;
  local_c8 = DAT_01579d5c;
  local_b4 = 0;
  local_d0[0] = '\0';
  local_b8 = 0;
  local_b0 = 0x42b40000;
  local_bc = local_e0;
  FUN_00fe8450(local_d0);
  local_ec = local_44 + local_ec;
  local_f0 = local_ac + local_e8;
  if (local_ac + local_e8 <= local_ec) {
    pfVar1 = &local_ec;
  }
  return (float10)*pfVar1;
}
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
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef DAT_01579d58
#undef DAT_01579d5c
#undef DAT_01579d60
#define DAT_01579d58 (*(undefined4 *)GIMG(0x1579d58))
#define DAT_01579d5c (*(undefined4 *)GIMG(0x1579d5c))
#define DAT_01579d60 (*(undefined4 *)GIMG(0x1579d60))

// FUN_00c84b50 @ 0x00c84b50 (SporeApp(V2).c:1372195) [ci_lift, unknown_ret]
undefined4 FUN_00c84b50_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01444424;
  *param_1 = &PTR_FUN_01473494;
  param_1[2] = &PTR_FUN_01473470;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Simulator_cSolarSystem_Destroy @ 0x00c84be0 (SporeApp(V2).c:1372219) [ci_lift, vcall_unknown_this]
void FUN_00c84be0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01473494;
  param_1[2] = &PTR_FUN_01473470;
  FUN_005f3680((int *)param_1[0x10],(int *)param_1[0x11]);
  iVar1 = param_1[0x10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  FUN_00ae6970(param_1 + 9);
  FUN_00ad92d0(param_1 + 4);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00c84c60 @ 0x00c84c60 (SporeApp(V2).c:1372246)
float10 FUN_00c84c60(int param_1, int param_2)
{
  undefined4 uVar1;
  float10 fVar2;
  
  if (*(float *)(&DAT_01579d10 + param_1 * 4) <= 0.0 &&
      *(float *)(&DAT_01579d10 + param_1 * 4) != 0.0) {
    uVar1 = IsBinary(param_1);
    if ((char)uVar1 == '\0') {
      fVar2 = FUN_00c84120(param_1);
    }
    else {
      fVar2 = FUN_00c84420(param_1);
    }
    *(float *)(&DAT_01579d10 + param_1 * 4) = (float)fVar2;
  }
  fVar2 = FUN_00c84310(param_1);
  if (param_2 == 0) {
    return (float10)*(float *)(&DAT_01579d10 + param_1 * 4) + (float10)15.0;
  }
  if (param_2 == 1) {
    return (float10)*(float *)(&DAT_01579d10 + param_1 * 4) + (float10)((float)fVar2 * 85.0);
  }
  if (param_2 != 2) {
    return (float10)*(float *)(&DAT_01579d10 + param_1 * 4) + (float10)0.0;
  }
  return (float10)*(float *)(&DAT_01579d10 + param_1 * 4) + (float10)((float)fVar2 * 195.0);
}

// FUN_00c84d40 @ 0x00c84d40 (SporeApp(V2).c:1372278) [ci_lift, unknown_ret]
undefined4 FUN_00c84d40_ghidra(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00c8b550(*(int *)((int)this + 0xc));
  FUN_00c84c60(iVar1,param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c851e0 @ 0x00c851e0 (SporeApp(V2).c:1372492)
undefined4 * FUN_00c851e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  Simulator_cSolarSystem_Destroy(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c86fc0 @ 0x00c86fc0 (SporeApp(V2).c:1373661)
void * FUN_00c86fc0(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 == -0x4f8a213b) {
    return this;
  }
  pvVar1 = (void *)FUN_00b18460(this,param_1);
  return pvVar1;
}

// FUN_00c86fe0 @ 0x00c86fe0 (SporeApp(V2).c:1373675) [vcall_this]
// upstream: Simulator::cSpaceInventory::func54h (vtable_names.txt)
void Simulator_cSpaceInventory_func54h_886fe0(int *param_1)
{
  (**(code **)(*param_1 + 0x94))((void *)(param_1), 10);
  return;
}

// FUN_00c86ff0 @ 0x00c86ff0 (SporeApp(V2).c:1373684) [vcall_this]
undefined4 FUN_00c86ff0(void *this, undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)this + 100))((void *)(this), 2,param_1);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = (**(code **)(*(int *)this + 0x60))((void *)(this), iVar1);
  return uVar2;
}

// FUN_00c87040 @ 0x00c87040 (SporeApp(V2).c:1373700)
undefined4 FUN_00c87040(int param_1)
{
  return *(undefined4 *)(param_1 + 0x5c);
}

// FUN_00c87070 @ 0x00c87070 (SporeApp(V2).c:1373708) [vcall_this]
undefined4 FUN_00c87070(int param_1)
{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0xc))((void *)(param_1 + 0xc), 0x707459f0);
    return uVar1;
  }
  return 0;
}

// FUN_00c87170 @ 0x00c87170 (SporeApp(V2).c:1373759) [ci_lift, regvars]
undefined4 * FUN_00c87170_ghidra(void *this, undefined4 *param_1)
{
  uint uVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar1 = FUN_006a1250(*(int **)((int)this + 0x30),0x3068d95c,param_1,unaff_ESI,unaff_retaddr);
  if ((char)uVar1 != '\0') {
    param_1[1] = 0x2f7d0004;
  }
  return param_1;
}

// FUN_00c871d0 @ 0x00c871d0 (SporeApp(V2).c:1373778) [ci_lift, regvars, vcall_this]
undefined4 * FUN_00c871d0_ghidra(void *this, undefined4 *param_1)
{
  char cVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  cVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this));
  if (cVar1 != '\0') {
    *param_1 = DAT_01579eb0;
    param_1[1] = DAT_01579eb4;
    param_1[2] = DAT_01579eb8;
    return param_1;
  }
  uVar2 = FUN_006a1250(*(int **)((int)this + 0x30),0xa6a37fc4,param_1,unaff_EDI,unaff_ESI);
  if ((char)uVar2 != '\0') {
    param_1[1] = &DAT_00b1b104;
    param_1[2] = 0x5f4d5e7;
  }
  return param_1;
}
