/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006c2240 @ 0x006c2240 (SporeApp(V2).c:401691) [code_label, regvars, vcall_this]
undefined4 * FUN_006c2240(void *this, undefined4 *param_1)
{
  extern uint LAB_01212ee8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212ee8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined ***)this = &PTR_FUN_0140a5bc;
  local_4 = 0;
  *(undefined4 **)((int)this + 0x1c) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x18) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_006c22b0 @ 0x006c22b0 (SporeApp(V2).c:401723) [code_label, frame, regvars]
undefined4 * FUN_006c22b0(void *this, undefined4 *param_1, int param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_0120ec58();
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_74 GHIDRA_FVAR(undefined **, 0x74)
#define local_70 GHIDRA_FVAR(void *, 0x70)
#define local_6c GHIDRA_FARR(int, [8], 0x6c)
#define local_4c GHIDRA_FARR(int, [8], 0x4c)
#define local_2c GHIDRA_FARR(int, [8], 0x2c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ec58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_70 = this;
  FUN_006c2240(this,param_1);
  *(undefined ***)this = &PTR_FUN_0140a5a8;
  *(undefined4 *)((int)this + 0x20) = 0;
  puVar3 = (undefined4 *)((int)this + 0x24);
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  puVar2 = (undefined4 *)((int)this + 0x34);
  *puVar3 = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *puVar2 = 0;
  local_74 = &PTR_LAB_0140a578;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  puVar1 = FUN_011e3e70((int *)&local_74);
  GHIDRA_PART(uchar, local_4, 0) = 0;
  local_74 = &PTR_LAB_0140a578;
  FUN_011e4dd0(local_2c,(int)param_4,param_3,0);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_006c2060((int)puVar2,(int)local_2c);
  puVar2 = FUN_011e4e70(puVar2,param_4,param_3,0,(int *)0x0);
  *(undefined4 **)((int)this + 0x20) = puVar2;
  _eh_vector_constructor_iterator_(local_6c,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  local_6c[0] = 0;
  local_6c[1] = 1;
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_011e3190(local_4c,param_2 * 4,1,0xcafed00d,*(int *)((int)this + 0x20),local_6c);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  FUN_006c2060((int)puVar3,(int)local_4c);
  puVar3 = FUN_011e3f20(puVar3,param_2 * 4,1,0xcafed00d,*(int *)((int)this + 0x20),local_6c,
                        (undefined4 *)(puVar1 + 4));
  *(undefined4 **)((int)this + 0x18) = puVar3;
  FUN_011e3ed0(puVar1 + 4,(int)puVar3);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  _eh_vector_destructor_iterator_(local_4c,8,4,sys_gui);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  _eh_vector_destructor_iterator_(local_6c,8,4,sys_gui);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  _eh_vector_destructor_iterator_(local_2c,8,4,sys_gui);
  ExceptionList = local_c;
  return this;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_4c
#undef local_2c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006c2690 @ 0x006c2690 (SporeApp(V2).c:401902)
void FUN_006c2690(uint param_1, float *param_2)
{
  *param_2 = (float)(param_1 & 0xff) * 0.007874016 - 1.0;
  param_2[1] = (float)(param_1 >> 8 & 0xff) * 0.007874016 - 1.0;
  param_2[2] = (float)(param_1 >> 0x10 & 0xff) * 0.007874016 - 1.0;
  return;
}

// FUN_006c26f0 @ 0x006c26f0 (SporeApp(V2).c:401913)
undefined4 FUN_006c26f0(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  uVar2 = param_2[1];
  if ((uVar1 < uVar2) || ((uVar1 == uVar2 && (*param_1 < *param_2)))) {
    return 1;
  }
  if ((*param_1 == *param_2) && (uVar1 == uVar2)) {
    if (param_1[3] < param_2[3]) {
      return 1;
    }
    if ((param_1[3] == param_2[3]) && (param_1[2] < param_2[2])) {
      return 1;
    }
  }
  return 0;
}

// FUN_006c27b0 @ 0x006c27b0 (SporeApp(V2).c:401963)
void FUN_006c27b0(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  
  puVar9 = param_1;
  if (param_1 != param_2) {
    while (puVar9 = puVar9 + 6, puVar9 != param_2) {
      uVar1 = puVar9[2];
      uVar2 = puVar9[3];
      uVar3 = *puVar9;
      uVar4 = puVar9[1];
      uVar5 = puVar9[4];
      uVar6 = puVar9[5];
      puVar8 = puVar9;
      for (puVar10 = puVar9; puVar10 != param_1; puVar10 = puVar10 + -6) {
        puVar11 = puVar8 + -6;
        uVar7 = puVar8[-5];
        if (((uVar7 <= uVar4) && ((uVar4 != uVar7 || (*puVar11 <= uVar3)))) &&
           ((uVar3 != *puVar11 ||
            (((uVar4 != uVar7 || (puVar8[-3] < uVar2)) ||
             ((puVar8[-3] <= uVar2 && (puVar8[-4] <= uVar1)))))))) break;
        *puVar10 = *puVar11;
        puVar10[1] = puVar8[-5];
        puVar10[2] = puVar8[-4];
        puVar10[3] = puVar8[-3];
        puVar10[4] = puVar8[-2];
        puVar10[5] = puVar8[-1];
        puVar8 = puVar11;
      }
      *puVar10 = uVar3;
      puVar10[1] = uVar4;
      puVar10[2] = uVar1;
      puVar10[3] = uVar2;
      puVar10[4] = uVar5;
      puVar10[5] = uVar6;
    }
  }
  return;
}

// FUN_006c28a0 @ 0x006c28a0 (SporeApp(V2).c:402016)
void FUN_006c28a0(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    uVar1 = param_1[2];
    uVar2 = *param_1;
    uVar3 = param_1[1];
    uVar4 = param_1[3];
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    puVar9 = param_1;
    puVar8 = param_1;
    while( true ) {
      puVar10 = puVar8 + -6;
      uVar7 = puVar8[-5];
      if (((uVar7 <= uVar3) && ((uVar3 != uVar7 || (*puVar10 <= uVar2)))) &&
         ((uVar2 != *puVar10 ||
          (((uVar3 != uVar7 || (puVar8[-3] < uVar4)) ||
           ((puVar8[-3] <= uVar4 && (puVar8[-4] <= uVar1)))))))) break;
      *puVar9 = *puVar10;
      puVar9[1] = puVar8[-5];
      puVar9[2] = puVar8[-4];
      puVar9[3] = puVar8[-3];
      puVar9[4] = puVar8[-2];
      puVar9[5] = puVar8[-1];
      puVar9 = puVar9 + -6;
      puVar8 = puVar10;
    }
    *puVar9 = uVar2;
    puVar9[1] = uVar3;
    puVar9[2] = uVar1;
    puVar9[3] = uVar4;
    puVar9[4] = uVar5;
    puVar9[5] = uVar6;
  }
  return;
}

// FUN_006c2970 @ 0x006c2970 (SporeApp(V2).c:402067)
uint * FUN_006c2970(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = param_1[1];
  uVar2 = param_2[1];
  if (((uVar1 < uVar2) || ((uVar1 == uVar2 && (*param_1 < *param_2)))) ||
     ((*param_1 == *param_2 &&
      (((uVar1 == uVar2 && (param_1[3] <= param_2[3])) &&
       ((param_1[3] < param_2[3] || (param_1[2] < param_2[2])))))))) {
    uVar3 = FUN_006c26f0(param_2,param_3);
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_006c26f0(param_1,param_3);
      if ((char)uVar3 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    uVar3 = FUN_006c26f0(param_1,param_3);
    if ((char)uVar3 != '\0') {
      return param_1;
    }
    uVar3 = FUN_006c26f0(param_2,param_3);
    if ((char)uVar3 != '\0') {
      return param_3;
    }
  }
  return param_2;
}

// FUN_006c2ac0 @ 0x006c2ac0 (SporeApp(V2).c:402145) [vcall_this]
void FUN_006c2ac0(int param_1)
{
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x006c2acc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x1c) + 4))((void *)(*(int *)(param_1 + 0x1c)));
    return;
  }
  return;
}

// FUN_006c2ad0 @ 0x006c2ad0 (SporeApp(V2).c:402159) [vcall_this]
undefined4 * FUN_006c2ad0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined2 *)((int)this + 8) = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)((int)this + 10) = *(undefined2 *)((int)param_1 + 10);
  puVar1 = (undefined4 *)param_1[3];
  *(undefined4 **)((int)this + 0xc) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_006c2b10 @ 0x006c2b10 (SporeApp(V2).c:402178) [code_label, frame, regvars, vcall_this]
undefined4 * FUN_006c2b10(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  undefined4 *puVar1;
  void **ppvVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar2 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar2;
    local_4 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined2 *)(param_3 + 2) = *(undefined2 *)(param_1 + 2);
      *(undefined2 *)((int)param_3 + 10) = *(undefined2 *)((int)param_1 + 10);
      puVar1 = (undefined4 *)param_1[3];
      param_3[3] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
    ppvVar2 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006c2cd0 @ 0x006c2cd0 (SporeApp(V2).c:402273) [frame]
void * FUN_006c2cd0(void *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x40);
  float param_3 = (float)param_3_;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_40 = param_2[0xc] * param_3;
  local_3c = param_2[0xd] * param_3;
  local_38 = param_2[0xe] * param_3;
  local_34 = param_2[0xf] * param_3;
  local_30 = param_2[8] * param_3;
  local_2c = param_2[9] * param_3;
  local_28 = param_2[10] * param_3;
  local_24 = param_2[0xb] * param_3;
  local_20 = param_2[4] * param_3;
  local_1c = param_2[5] * param_3;
  local_18 = param_2[6] * param_3;
  local_14 = param_2[7] * param_3;
  local_10 = *param_2 * param_3;
  local_c = param_2[1] * param_3;
  local_8 = param_2[2] * param_3;
  local_4 = param_2[3] * param_3;
  FUN_006c2740(param_1,&local_10,&local_20,&local_30,&local_40);
  return param_1;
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
#undef local_4

// FUN_006c2e00 @ 0x006c2e00 (SporeApp(V2).c:402315)
void FUN_006c2e00(undefined4 *param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *(uint *)(param_2 + -8);
  uVar2 = *(uint *)(param_2 + -4);
  uVar3 = *(uint *)(param_2 + -0x10);
  uVar4 = *(uint *)(param_2 + -0xc);
  uVar5 = *(uint *)(param_2 + -0x18);
  uVar6 = *(uint *)(param_2 + -0x14);
  *(undefined4 *)(param_2 + -0x18) = *param_1;
  *(undefined4 *)(param_2 + -0x14) = param_1[1];
  *(undefined4 *)(param_2 + -0x10) = param_1[2];
  *(undefined4 *)(param_2 + -0xc) = param_1[3];
  *(undefined4 *)(param_2 + -8) = param_1[4];
  *(undefined4 *)(param_2 + -4) = param_1[5];
  FUN_006c2bc0((int)param_1,0,(param_2 - (int)param_1) / 0x18 + -1,0,uVar5,uVar6,uVar3,uVar4,uVar1,
               uVar2);
  return;
}

// FUN_006c2ea0 @ 0x006c2ea0 (SporeApp(V2).c:402344) [ci_lift, unknown_ret]
undefined4 FUN_006c2ea0_ghidra(float *param_1, float *param_2, float *param_3, float *param_4, int param_5)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar2 = *param_3;
  fVar3 = ABS(fVar2);
  fVar8 = param_3[1];
  fVar1 = ABS(fVar8);
  fVar4 = param_3[2];
  fVar6 = ABS(fVar4);
  if (fVar6 < fVar3) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = 1.0;
  }
  if (fVar1 < fVar6) {
    fVar10 = 0.0;
  }
  else {
    fVar10 = 1.0;
  }
  if (fVar3 < fVar1) {
    fVar7 = 0.0;
  }
  else {
    fVar7 = 1.0;
  }
  if (fVar6 < fVar1) {
    fVar9 = 0.0;
  }
  else {
    fVar9 = 1.0;
  }
  if (fVar1 < fVar3) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0;
  }
  if (fVar3 < fVar6) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = 1.0;
  }
  fVar6 = -1.0;
  if (fVar4 <= 0.0) {
    if (0.0 <= fVar4) {
      param_3 = (float *)0x0;
    }
    else {
      param_3 = (float *)0xbf800000;
    }
  }
  else {
    param_3 = (float *)0x3f800000;
  }
  if (fVar8 <= 0.0) {
    if (0.0 <= fVar8) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = -1.0;
    }
  }
  else {
    fVar8 = 1.0;
  }
  if (fVar2 <= 0.0) {
    if (0.0 <= fVar2) {
      fVar6 = 0.0;
    }
  }
  else {
    fVar6 = 1.0;
  }
  fVar2 = -(fVar1 * fVar10 * fVar8);
  fVar4 = fVar6 * fVar3 * fVar7;
  *param_1 = (param_2[1] * fVar4 + *param_2 * fVar9 * fVar5 + *param_2 * fVar2) * *param_4;
  param_1[1] = -((param_2[2] * fVar6 * fVar4 + param_2[1] * fVar9 * fVar5 * ghidra_p2f((void *)(param_3)) +
                 param_2[2] * -fVar8 * fVar2) * param_4[1]);
  fVar2 = *(float *)(param_5 + 0x10);
  *param_1 = *param_1 * fVar2;
  param_1[1] = param_1[1] * fVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006c32f0 @ 0x006c32f0 (SporeApp(V2).c:402549) [vcall_this]
int * FUN_006c32f0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 0x10);
  param_1[1] = iVar1;
  *param_1 = iVar2 - iVar1 >> 3;
  *(undefined2 *)((int)param_1 + 10) = 8;
  *(undefined2 *)(param_1 + 2) = 8;
  param_1[3] = (int)this;
  (*(code *)**(undefined4 **)this)((void *)(this));
  return param_1;
}

// FUN_006c3330 @ 0x006c3330 (SporeApp(V2).c:402568) [ci_lift, unknown_ret]
undefined4 FUN_006c3330_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x18,"Graphics",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006c33b0 @ 0x006c33b0 (SporeApp(V2).c:402595)
int FUN_006c33b0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (param_2 - param_1) * 0x2aaaaaab;
  iVar1 = (param_2 - param_1) / 0x18;
  if (1 < iVar1) {
    iVar4 = (iVar1 + -2 >> 1) + 1;
    iVar3 = param_1 + iVar4 * 0x18;
    do {
      iVar4 = iVar4 + -1;
      iVar2 = FUN_006c2bc0(param_1,iVar4,iVar1,iVar4,*(uint *)(iVar3 + -0x18),
                           *(uint *)(iVar3 + -0x14),*(uint *)(iVar3 + -0x10),*(uint *)(iVar3 + -0xc)
                           ,*(uint *)(iVar3 + -8),*(uint *)(iVar3 + -4));
      iVar3 = iVar3 + -0x18;
    } while (iVar4 != 0);
  }
  return iVar2;
}

// FUN_006c3430 @ 0x006c3430 (SporeApp(V2).c:402621)
int FUN_006c3430(undefined4 *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1;
  iVar1 = iVar3 / 0x18;
  iVar2 = iVar1;
  while (1 < iVar2) {
    FUN_006c2e00(param_1,param_2);
    iVar3 = iVar3 + -0x18;
    iVar1 = iVar3 * 0x2aaaaaab;
    param_2 = param_2 + -0x18;
    iVar2 = iVar3 / 0x18;
  }
  return iVar1;
}

// FUN_006c3480 @ 0x006c3480 (SporeApp(V2).c:402643) [code_label]
undefined4 * FUN_006c3480(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_006c34d5();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar1 = *param_2 < piVar3[4];
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_006c34d5;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_006c34d5: ;
  FUN_006c3330(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_006c3510 @ 0x006c3510 (SporeApp(V2).c:402686) [ci_lift, unknown_ret]
undefined4 FUN_006c3510_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0140a660;
  param_1[1] = &PTR_LAB_0140d178;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006c4870 @ 0x006c4870 (SporeApp(V2).c:403122) [ci_lift, unknown_ret]
undefined4 FUN_006c4870_ghidra(uint *param_1, uint *param_2, uint param_3, uint param_4, uint param_5, uint param_6)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  while( true ) {
    while( true ) {
      uVar1 = param_1[1];
      if (((param_4 <= uVar1) && ((uVar1 != param_4 || (param_3 <= *param_1)))) &&
         ((*param_1 != param_3 ||
          (((uVar1 != param_4 || (param_6 < param_1[3])) ||
           ((param_6 <= param_1[3] && (param_5 <= param_1[2])))))))) break;
      param_1 = param_1 + 6;
    }
    do {
      do {
        puVar7 = param_2;
        uVar1 = puVar7[-5];
        param_2 = puVar7 + -6;
      } while (param_4 < uVar1);
    } while (((param_4 == uVar1) && (param_3 < puVar7[-6])) ||
            (((param_3 == puVar7[-6] && ((param_4 == uVar1 && (param_6 <= puVar7[-3])))) &&
             ((param_6 < puVar7[-3] || (param_5 < puVar7[-4]))))));
    if (param_2 <= param_1) break;
    uVar1 = param_1[4];
    uVar2 = *param_1;
    uVar3 = param_1[1];
    uVar4 = param_1[2];
    uVar5 = param_1[3];
    uVar6 = param_1[5];
    *param_1 = *param_2;
    param_1[1] = puVar7[-5];
    param_1[2] = puVar7[-4];
    param_1[3] = puVar7[-3];
    param_1[4] = puVar7[-2];
    param_1[5] = puVar7[-1];
    *param_2 = uVar2;
    puVar7[-5] = uVar3;
    puVar7[-4] = uVar4;
    puVar7[-3] = uVar5;
    puVar7[-2] = uVar1;
    puVar7[-1] = uVar6;
    param_1 = param_1 + 6;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006c4960 @ 0x006c4960 (SporeApp(V2).c:403178) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_006c4960_ghidra(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  FUN_006c33b0((int)param_1,(int)param_2);
  for (puVar7 = param_2; puVar7 < param_3; puVar7 = puVar7 + 6) {
    uVar1 = puVar7[1];
    uVar2 = param_1[1];
    uVar3 = *puVar7;
    if (((uVar1 < uVar2) || ((uVar1 == uVar2 && (uVar3 < *param_1)))) ||
       ((uVar3 == *param_1 &&
        (((uVar1 == uVar2 && (puVar7[3] <= param_1[3])) &&
         ((puVar7[3] < param_1[3] || (puVar7[2] < param_1[2])))))))) {
      uVar1 = puVar7[4];
      uVar2 = puVar7[2];
      uVar4 = puVar7[3];
      uVar5 = puVar7[5];
      uVar6 = puVar7[1];
      *puVar7 = *param_1;
      puVar7[1] = param_1[1];
      puVar7[2] = param_1[2];
      puVar7[3] = param_1[3];
      puVar7[4] = param_1[4];
      puVar7[5] = param_1[5];
      FUN_006c2bc0((int)param_1,0,((int)param_2 - (int)param_1) / 0x18,0,uVar3,uVar6,uVar2,uVar4,
                   uVar1,uVar5);
    }
  }
  return (undefined4)FUN_006c3430(param_1,(int)param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006c4a70 @ 0x006c4a70 (SporeApp(V2).c:403219)
int FUN_006c4a70(uint *param_1, uint *param_2, int param_3)
{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar3 = ((int)param_2 - (int)param_1) / 0x18;
  iVar1 = iVar3;
  while ((0x1c < iVar1 && (0 < param_3))) {
    puVar2 = FUN_006c2970(param_1,param_1 + (((int)param_2 - (int)param_1) / 0x30) * 6,param_2 + -6)
    ;
    puVar2 = (uint *)FUN_006c4870(param_1,param_2,*puVar2,puVar2[1],puVar2[2],puVar2[3]);
    param_3 = param_3 + -1;
    FUN_006c4a70(puVar2,param_2,param_3);
    iVar3 = ((int)puVar2 - (int)param_1) * 0x2aaaaaab;
    iVar1 = ((int)puVar2 - (int)param_1) / 0x18;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    iVar3 = FUN_006c4960(param_1,param_2,param_2);
  }
  return iVar3;
}

// FUN_006c4b50 @ 0x006c4b50 (SporeApp(V2).c:403246) [frame]
undefined4 * FUN_006c4b50(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && (piVar1[4] < *param_3)) {
      FUN_006c3330(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if ((param_2[4] < *param_3) && (*param_3 < piVar1[4])) {
      if (*param_2 != 0) {
        FUN_006c3330(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_006c3330(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_006c3480(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_006c4c20 @ 0x006c4c20 (SporeApp(V2).c:403277)
void FUN_006c4c20(uint *param_1, uint *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0x18;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_006c4a70(param_1,param_2,iVar3 * 2 + -2);
    if (0x1c < iVar1) {
      FUN_006c27b0(param_1,param_1 + 0xa8);
      FUN_006c28a0(param_1 + 0xa8,param_2);
      return;
    }
    FUN_006c27b0(param_1,param_2);
  }
  return;
}

// FUN_006d95e0 @ 0x006d95e0 (SporeApp(V2).c:416372) [frame]
int * FUN_006d95e0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && (piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_006c4b50(this,&param_1,piVar4,local_8);
  return param_1 + 5;
}
#undef local_8

// FUN_006d9660 @ 0x006d9660 (SporeApp(V2).c:416408) [code_label, regvars]
void FUN_006d9660(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 4;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      FUN_006c2ad0(puVar1,puVar1 + -4);
    }
    local_4 = 0xffffffff;
    FUN_006df340((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    FUN_00424f70(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    ExceptionList = local_c;
    return;
  }
  local_14 = (int)puVar1 - *(int *)this >> 4;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (undefined4 *)0x0;
      ExceptionList = &local_c;
      goto LAB_006d9740;
    }
  }
  ExceptionList = &local_c;
  local_18 = (undefined4 *)DoAllocateBuckets_e68c90(local_14 << 4,"Graphics",0);
LAB_006d9740: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_006c2b10(puVar1,param_1,local_18);
  FUN_0047d3f0((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (undefined4 *)0x0) {
    FUN_006c2ad0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  puVar3 = FUN_006c2b10(param_1,puVar1,this_00 + 4);
  FUN_0047d3f0((int)param_1,(int)puVar1,(int)(this_00 + 4));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_18;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = local_18 + local_14 * 4;
  ExceptionList = local_c;
  return;
}

// FUN_006da2e0 @ 0x006da2e0 (SporeApp(V2).c:417497) [code_label, regvars]
void FUN_006da2e0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 < *(undefined4 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = this_00 + 4;
    local_4 = 0;
    if (this_00 != (undefined4 *)0x0) {
      FUN_006c2ad0(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_006d9660(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_006dbed0 @ 0x006dbed0 (SporeApp(V2).c:418502) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006dbed0_ghidra(undefined4 *param_1, int param_2, undefined4 ****param_3)
{
  GHIDRA_FRAME(0x198);
  extern uint LAB_006dcccd();
  extern uint LAB_006dceaf();
  extern uint LAB_0120edf3();
  short sVar1;
  void *this;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 *******pppppppuVar11;
  undefined4 *******pppppppuVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 *******pppppppuVar19;
  ushort uVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  int iVar24;
  ushort uVar25;
  int *piVar26;
  ushort uVar27;
  int iVar28;
#define cStack_195 GHIDRA_FVAR(char, 0x195)
#define uStack_194 GHIDRA_FVAR(uint, 0x194)
#define uStack_190 GHIDRA_FVAR(uint, 0x190)
#define local_18c GHIDRA_FVAR(int, 0x18c)
#define local_188 GHIDRA_FVAR(int *, 0x188)
#define piStack_184 GHIDRA_FVAR(int *, 0x184)
#define uStack_180 GHIDRA_FVAR(uint, 0x180)
  undefined4 ******ppppppuStack_17c;
  undefined4 ******ppppppuStack_178;
  undefined4 ******ppppppuStack_174;
#define uStack_170 GHIDRA_FVAR(uint, 0x170)
#define uStack_16c GHIDRA_FVAR(uint, 0x16c)
#define uStack_168 GHIDRA_FVAR(undefined2, 0x168)
#define uStack_166 GHIDRA_FVAR(undefined2, 0x166)
#define piStack_164 GHIDRA_FVAR(int *, 0x164)
#define uStack_160 GHIDRA_FVAR(uint, 0x160)
#define local_15c GHIDRA_FVAR(uint, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define iStack_154 GHIDRA_FVAR(int, 0x154)
#define iStack_150 GHIDRA_FVAR(int, 0x150)
#define iStack_14c GHIDRA_FVAR(int, 0x14c)
#define sStack_148 GHIDRA_FVAR(short, 0x148)
#define uStack_146 GHIDRA_FVAR(ushort, 0x146)
#define piStack_144 GHIDRA_FVAR(int *, 0x144)
#define iStack_140 GHIDRA_FVAR(int, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define iStack_138 GHIDRA_FVAR(int, 0x138)
#define uStack_134 GHIDRA_FVAR(ushort, 0x134)
#define uStack_132 GHIDRA_FVAR(ushort, 0x132)
#define piStack_130 GHIDRA_FVAR(int *, 0x130)
#define uStack_12c GHIDRA_FVAR(undefined4, 0x12c)
#define iStack_128 GHIDRA_FVAR(int, 0x128)
#define uStack_124 GHIDRA_FVAR(ushort, 0x124)
#define uStack_122 GHIDRA_FVAR(ushort, 0x122)
#define piStack_120 GHIDRA_FVAR(int *, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define iStack_118 GHIDRA_FVAR(int, 0x118)
#define uStack_114 GHIDRA_FVAR(ushort, 0x114)
#define uStack_112 GHIDRA_FVAR(ushort, 0x112)
#define piStack_110 GHIDRA_FVAR(int *, 0x110)
#define puStack_10c GHIDRA_FVAR(uint *, 0x10c)
#define puStack_108 GHIDRA_FVAR(uint *, 0x108)
#define puStack_104 GHIDRA_FVAR(uint *, 0x104)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define iStack_f4 GHIDRA_FVAR(int, 0xf4)
#define uStack_f0 GHIDRA_FVAR(ushort, 0xf0)
#define uStack_ee GHIDRA_FVAR(ushort, 0xee)
#define piStack_ec GHIDRA_FVAR(int *, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FARR(uint, [3], 0xe4)
#define piStack_d8 GHIDRA_FVAR(int *, 0xd8)
#define iStack_d4 GHIDRA_FVAR(int, 0xd4)
#define iStack_d0 GHIDRA_FVAR(int, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined2, 0xcc)
#define uStack_ca GHIDRA_FVAR(ushort, 0xca)
#define piStack_c8 GHIDRA_FVAR(int *, 0xc8)
#define local_c4 GHIDRA_FARR(int *, [2], 0xc4)
#define iStack_bc GHIDRA_FVAR(int, 0xbc)
#define uStack_b8 GHIDRA_FVAR(uint, 0xb8)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define iStack_b0 GHIDRA_FVAR(int, 0xb0)
#define uStack_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define uStack_9e GHIDRA_FVAR(ushort, 0x9e)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define puStack_94 GHIDRA_FVAR(undefined1 *, 0x94)
#define puStack_90 GHIDRA_FVAR(undefined1 *, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined1 *, 0x8c)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define auStack_7c GHIDRA_FARR(undefined1, [96], 0x7c)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_0120edf3;
  local_c = ExceptionList;
  local_98 = param_1;
  ExceptionList = &local_c;
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    ExceptionList = &local_c;
    param_1[1] = param_1[1] + 1;
    UNLOCK();
  }
  local_4 = 0;
  iVar5 = FUN_0071ddc0((int)param_1,0x15,0,6,8);
  iVar6 = FUN_0071ddc0((int)param_1,0x14,0,6,8);
  local_18c = FUN_0071ddc0((int)param_1,1,0,3,0xe);
  if ((((iVar5 < 0) || (iVar6 < 0)) || (local_18c < 0)) || (param_1[7] == param_1[8])) {
    local_4 = 0xffffffff;
    if (param_1 != (undefined4 *)0x0) {
      piVar26 = param_1 + 1;
      LOCK();
      iVar5 = *piVar26;
      *piVar26 = *piVar26 + -1;
      UNLOCK();
      if (iVar5 == 1) {
        LOCK();
        *piVar26 = 1;
        UNLOCK();
        (**(code **)*param_1)((void *)(param_1), 1);
        ExceptionList = piStack_10;
        return;
      }
    }
  }
  else {
    piVar26 = param_1 + 2;
    FUN_006c2ad0(&local_a8,(undefined4 *)(param_1[2] + 0x10 + iVar5 * 0x20));
    GHIDRA_PART(uchar, local_4, 0) = 1;
    FUN_006c2ad0(local_1c,(undefined4 *)(iVar6 * 0x20 + 0x10 + *piVar26));
    GHIDRA_PART(uchar, local_4, 0) = 2;
    FUN_006c2ad0(local_e4,(undefined4 *)(local_18c * 0x20 + 0x10 + *piVar26));
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
    if (puVar7 == (undefined4 *)0x0) {
      local_188 = (int *)0x0;
    }
    else {
      local_188 = (int *)FUN_006c3510(puVar7);
    }
    piVar14 = local_188;
    local_c4[0] = local_188;
    if (local_188 != (int *)0x0) {
      (**(code **)*local_188)((void *)(local_188));
    }
    GHIDRA_PART(uchar, local_4, 0) = 4;
    local_15c = 0;
    local_158 = 0;
    FUN_00473f30(piVar14 + 3,&local_15c);
    iStack_e8 = param_1[3] - *piVar26 >> 5;
    uStack_180 = 8;
    ppppppuStack_17c = (undefined4 ******)param_3;
    ppppppuStack_178 = (undefined4 *******)0x2;
    ppppppuStack_174 = (undefined4 *******)0x0;
    uStack_170 = 0;
    uStack_16c = 0;
    uStack_168 = 0;
    uStack_166 = 0;
    piStack_164 = (int *)0x0;
    GHIDRA_PART(uchar, local_4, 0) = 5;
    FUN_0041f7d0(piVar26,&uStack_180);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
    if (piStack_164 != (int *)0x0) {
      (**(code **)(*piStack_164 + 4))((void *)(piStack_164));
    }
    uStack_160 = (int)(param_1[8] - param_1[7]) / 0x8c;
    uStack_190 = 0;
    if (0 < (int)uStack_160) {
      uStack_194 = 0;
      do {
        piVar26 = (int *)(param_1[7] + uStack_194);
        iVar5 = FUN_0071e090((int)param_1,uStack_190,1,-1,0);
        if ((-1 < iVar5) && (*(short *)(piVar26[5] + iVar5 * 4) == local_18c)) {
          FUN_007368a0(piVar26);
          piVar14 = piVar26 + 0x11;
          iVar5 = *(int *)(*(short *)(piVar26[5] + 2 + iVar5 * 4) * 0x10 + *piVar14);
          iStack_14c = 0;
          sStack_148 = 2;
          uStack_146 = 2;
          piStack_144 = (int *)0x0;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),6);
          iStack_150 = iVar5;
          FUN_00720070(&iStack_150);
          iVar6 = 0;
          if (0 < iVar5) {
            do {
              iVar15 = (uint)uStack_146 * iVar6;
              iVar6 = iVar6 + 1;
              *(undefined2 *)(iVar15 + iStack_14c) = 0;
            } while (iVar6 < iVar5);
          }
          iVar5 = piVar26[0x12];
          iVar6 = *piVar14;
          FUN_006da2e0(piVar14,&iStack_150);
          puVar7 = (undefined4 *)piVar26[6];
          piStack_184 = (int *)CONCAT22((short)(iVar5 - iVar6 >> 4),(short)iStack_e8);
          if (puVar7 < (undefined4 *)piVar26[7]) {
            piVar26[6] = (int)(puVar7 + 1);
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = piStack_184;
            }
          }
          else {
            FUN_00476fe0(piVar26 + 5,puVar7,&piStack_184);
          }
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
          if (piStack_144 != (int *)0x0) {
            (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
          }
        }
        uStack_194 = uStack_194 + 0x8c;
        uStack_190 = uStack_190 + 1;
        piVar14 = local_188;
      } while ((int)uStack_190 < (int)uStack_160);
    }
    FUN_00473e40(piVar14 + 3,local_e4[0]);
    puStack_94 = auStack_7c;
    puVar21 = (uint *)0x0;
    puStack_8c = local_1c;
    uStack_80 = 0;
    puStack_10c = (uint *)0x0;
    puStack_108 = (uint *)0x0;
    puStack_104 = (uint *)0x0;
    GHIDRA_PART(uchar, local_4, 0) = 8;
    piStack_184 = (int *)0x0;
    puStack_90 = puStack_94;
    if (0 < local_a8) {
      do {
        puVar4 = puStack_90;
        puVar3 = puStack_94;
        memcpy(puStack_94,puStack_90,0);
        puVar17 = puStack_108;
        puStack_90 = puStack_90 + ((int)puVar4 - (int)puVar3 >> 2) * -4;
        FUN_00720250(puStack_108,puStack_108,puVar21);
        iVar5 = (int)((ulonglong)((longlong)((int)puVar17 - (int)puVar21) * -0x2aaaaaab) >> 0x20);
        puVar17 = puVar17 + ((iVar5 >> 2) - (iVar5 >> 0x1f)) * 6;
        puStack_108 = puVar17;
        FUN_0071ee10((int)param_1,&puStack_94,(int *)0x0,(int *)0x0,piStack_184);
        uVar8 = FUN_0071e090((int)param_1,0,1,-1,0);
        uStack_160 = uVar8;
        iStack_b4 = FUN_0071e090((int)param_1,0,2,-1,0);
        iStack_b0 = FUN_0071e090((int)param_1,0,10,-1,0);
        iStack_bc = FUN_0071e090((int)param_1,0,9,-1,0);
        local_15c = FUN_0071e090((int)param_1,0,8,(int)param_3,0);
        iStack_154 = (int)puStack_90 - (int)puStack_94 >> 2;
        local_18c = 0;
        if (0 < iStack_154) {
          do {
            uStack_190 = param_1[0xc] + *(int *)(puStack_94 + local_18c * 4) * 0x14;
            iVar5 = *(int *)(uStack_190 + 4) * 0x8c + param_1[7];
            if (*(int *)(uStack_190 + 4) == 0) {
              uVar22 = 0;
              uStack_f8 = 0;
              iStack_f4 = 0;
              uStack_f0 = 0;
              uStack_ee = 0;
              piStack_ec = (int *)0x0;
              uStack_11c = 0;
              iStack_118 = 0;
              uStack_114 = 0;
              uStack_112 = 0;
              piStack_110 = (int *)0x0;
              uStack_13c = 0;
              iStack_138 = 0;
              uStack_134 = 0;
              uStack_132 = 0;
              piStack_130 = (int *)0x0;
              uStack_12c = 0;
              iStack_128 = 0;
              uStack_124 = 0;
              uStack_122 = 0;
              piStack_120 = (int *)0x0;
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xc);
              if (-1 < (int)uVar8) {
                puVar7 = (undefined4 *)
                         (*(short *)(*(int *)(iVar5 + 0x14) + 2 + uVar8 * 4) * 0x10 +
                         *(int *)(iVar5 + 0x44));
                uStack_f8 = *puVar7;
                piVar26 = (int *)puVar7[3];
                iStack_f4 = puVar7[1];
                uStack_f0 = *(ushort *)(puVar7 + 2);
                uVar22 = (uint)uStack_f0;
                uStack_ee = *(ushort *)((int)puVar7 + 10);
                if (piVar26 != (int *)0x0) {
                  (**(code **)*piVar26)((void *)(piVar26));
                  piStack_ec = piVar26;
                }
              }
              if (-1 < iStack_b4) {
                puVar7 = (undefined4 *)
                         (*(short *)(*(int *)(iVar5 + 0x14) + 2 + iStack_b4 * 4) * 0x10 +
                         *(int *)(iVar5 + 0x44));
                uStack_11c = *puVar7;
                iStack_118 = puVar7[1];
                piVar26 = (int *)puVar7[3];
                uStack_114 = *(ushort *)(puVar7 + 2);
                uStack_112 = *(ushort *)((int)puVar7 + 10);
                if (piVar26 != (int *)0x0) {
                  (**(code **)*piVar26)((void *)(piVar26));
                  piStack_110 = piVar26;
                }
              }
              if (-1 < iStack_b0) {
                puVar7 = (undefined4 *)
                         (*(short *)(*(int *)(iVar5 + 0x14) + 2 + iStack_b0 * 4) * 0x10 +
                         *(int *)(iVar5 + 0x44));
                uStack_13c = *puVar7;
                iStack_138 = puVar7[1];
                piVar26 = (int *)puVar7[3];
                uStack_134 = *(ushort *)(puVar7 + 2);
                uStack_132 = *(ushort *)((int)puVar7 + 10);
                if (piVar26 != (int *)0x0) {
                  (**(code **)*piVar26)((void *)(piVar26));
                  piStack_130 = piVar26;
                }
              }
              if (-1 < iStack_bc) {
                puVar7 = (undefined4 *)
                         (*(short *)(*(int *)(iVar5 + 0x14) + 2 + iStack_bc * 4) * 0x10 +
                         *(int *)(iVar5 + 0x44));
                uStack_12c = *puVar7;
                iStack_128 = puVar7[1];
                piVar26 = (int *)puVar7[3];
                uStack_124 = *(ushort *)(puVar7 + 2);
                uStack_122 = *(ushort *)((int)puVar7 + 10);
                if (piVar26 != (int *)0x0) {
                  (**(code **)*piVar26)((void *)(piVar26));
                  piStack_120 = piVar26;
                }
              }
              uVar8 = *(uint *)(uStack_190 + 8);
              iStack_140 = *(int *)(uStack_190 + 0xc);
              uStack_190 = uVar8;
              if ((int)uVar8 < iStack_140) {
                uStack_b8 = (uint)uStack_ee;
                uStack_ac = uVar22;
                do {
                  uVar8 = uStack_190;
                  if (*(int *)(iVar5 + 4) != 0) {
                    uVar8 = *(uint *)(*(ushort *)(iVar5 + 10) * uStack_190 + *(int *)(iVar5 + 4)) &
                            *(uint *)(&DAT_0140a644 + (uint)*(ushort *)(iVar5 + 8) * 4);
                  }
                  uVar27 = 0xffff;
                  uVar25 = 0xffff;
                  uVar20 = 0xffff;
                  if (iStack_118 != 0) {
                    uVar27 = (ushort)*(undefined4 *)(&DAT_0140a644 + (uint)uStack_114 * 4) &
                             (ushort)*(undefined4 *)(uStack_112 * uVar8 + iStack_118);
                  }
                  if (iStack_138 != 0) {
                    uVar25 = (ushort)*(undefined4 *)(&DAT_0140a644 + (uint)uStack_134 * 4) &
                             (ushort)*(undefined4 *)(uStack_132 * uVar8 + iStack_138);
                  }
                  if (iStack_128 != 0) {
                    uVar20 = (ushort)*(undefined4 *)(&DAT_0140a644 + (uint)uStack_124 * 4) &
                             (ushort)*(undefined4 *)(uStack_122 * uVar8 + iStack_128);
                  }
                  uStack_180 = (uint)(short)((ushort)*(undefined4 *)(uStack_b8 * uVar8 + iStack_f4)
                                            & (ushort)*(undefined4 *)(&DAT_0140a644 + uStack_ac * 4)
                                            );
                  ppppppuStack_17c = (undefined4 ******)(int)(short)uVar27;
                  ppppppuStack_178 = (undefined4 ******)(int)(short)uVar25;
                  ppppppuStack_174 = (undefined4 ******)(int)(short)uVar20;
                  uStack_170 = CONCAT22(GHIDRA_PART(ushort, uStack_170, 2),(short)uVar8);
                  if (puStack_108 < puStack_104) {
                    puVar21 = puStack_108 + 6;
                    if (puStack_108 != (uint *)0x0) {
                      *puStack_108 = uStack_180;
                      puStack_108[1] = (uint)ppppppuStack_17c;
                      puStack_108[2] = (uint)ppppppuStack_178;
                      puStack_108[3] = (uint)ppppppuStack_174;
                      puStack_108[4] = uStack_170;
                      puStack_108[5] = uStack_16c;
                    }
                  }
                  else {
                    FUN_007a44b0(&puStack_10c,puStack_108,&uStack_180);
                    puVar21 = puStack_108;
                  }
                  puStack_108 = puVar21;
                  uStack_190 = uStack_190 + 1;
                } while ((int)uStack_190 < iStack_140);
              }
              GHIDRA_PART(uchar, local_4, 0) = 0xb;
              if (piStack_120 != (int *)0x0) {
                (**(code **)(*piStack_120 + 4))((void *)(piStack_120));
              }
              GHIDRA_PART(uchar, local_4, 0) = 10;
              if (piStack_130 != (int *)0x0) {
                (**(code **)(*piStack_130 + 4))((void *)(piStack_130));
              }
              GHIDRA_PART(uchar, local_4, 0) = 9;
              if (piStack_110 != (int *)0x0) {
                (**(code **)(*piStack_110 + 4))((void *)(piStack_110));
              }
              GHIDRA_PART(uchar, local_4, 0) = 8;
              if (piStack_ec != (int *)0x0) {
                (**(code **)(*piStack_ec + 4))((void *)(piStack_ec));
              }
            }
            local_18c = local_18c + 1;
            puVar21 = puStack_10c;
            puVar17 = puStack_108;
            uVar8 = uStack_160;
          } while (local_18c < iStack_154);
        }
        piVar26 = (int *)FUN_0067dd70();
        iVar5 = (**(code **)(*piVar26 + 0x28))
                          ((void *)(piVar26), *(undefined4 *)((int)piStack_184 * (uint)uStack_9e + iStack_a4));
        this = *(void **)(iVar5 + 4);
        if ((this == (void *)0x0) || ((*(byte *)((int)this + 8) & 8) == 0)) {
          pcVar9 = (char *)0x0;
        }
        else {
          pcVar9 = (char *)D3D9GetShaderData(this,0x211);
        }
        cStack_195 = '\0';
        puVar23 = puVar21;
        if (pcVar9 == (char *)0x0) {
LAB_006dcccd: ;
          local_18c = 0;
          iStack_140 = (int)puStack_90 - (int)puStack_94 >> 2;
          puVar21 = puVar23;
          if (0 < iStack_140) {
            do {
              iVar5 = param_1[0xc] + *(int *)(puStack_94 + local_18c * 4) * 0x14;
              iVar28 = *(int *)(iVar5 + 4) * 0x8c + param_1[7];
              iVar6 = FUN_0071e090((int)param_1,*(int *)(iVar5 + 4),8,0,2);
              iVar15 = FUN_0071e090((int)param_1,*(int *)(iVar5 + 4),8,2,2);
              if ((-1 < iVar6) && (-1 < iVar15)) {
                ppppppuStack_17c = &ppppppuStack_17c;
                ppppppuStack_174 = (undefined4 *******)0x0;
                uStack_170 = 0;
                uStack_16c = 0;
                GHIDRA_PART(uchar, local_4, 0) = 0xe;
                ppppppuStack_178 = ppppppuStack_17c;
                if (*(int *)(iVar28 + 0x44) == *(int *)(iVar28 + 0x48)) {
                  GHIDRA_PART(uchar, local_4, 0) = 8;
                }
                else {
                  iVar2 = *(int *)(iVar28 + 0x14);
                  local_15c = *(short *)(iVar2 + 2 + iVar6 * 4) * 0x10 + *(int *)(iVar28 + 0x44);
                  iVar24 = *(short *)(iVar2 + 2 + iVar15 * 4) * 0x10 + *(int *)(iVar28 + 0x44);
                  iVar15 = *(short *)(iVar2 + iVar6 * 4) * 0x20;
                  iVar6 = iVar15 + 0x10 + param_1[2];
                  iStack_d4 = *(int *)(iVar15 + 0x10 + param_1[2]);
                  iStack_d0 = *(int *)(iVar6 + 4);
                  piStack_c8 = *(int **)(iVar6 + 0xc);
                  uStack_cc = *(undefined2 *)(iVar6 + 8);
                  uStack_ca = *(ushort *)(iVar6 + 10);
                  if (piStack_c8 != (int *)0x0) {
                    (**(code **)*piStack_c8)((void *)(piStack_c8));
                  }
                  uStack_194 = *(uint *)(iVar5 + 8);
                  GHIDRA_PART(uchar, local_4, 0) = 0xf;
                  iStack_154 = *(int *)(iVar5 + 0xc);
                  if ((int)uStack_194 < *(int *)(iVar5 + 0xc)) {
                    do {
                      uStack_160 = uStack_194;
                      if (*(int *)(iVar28 + 4) != 0) {
                        uStack_160 = *(uint *)(*(ushort *)(iVar28 + 10) * uStack_194 +
                                              *(int *)(iVar28 + 4)) &
                                     *(uint *)(&DAT_0140a644 + (uint)*(ushort *)(iVar28 + 8) * 4);
                      }
                      uStack_190 = uStack_160;
                      if (*(int *)(local_15c + 4) != 0) {
                        uStack_190 = *(uint *)(*(int *)(local_15c + 4) +
                                              *(ushort *)(local_15c + 10) * uStack_160) &
                                     *(uint *)(&DAT_0140a644 + (uint)*(ushort *)(local_15c + 8) * 4)
                        ;
                      }
                      pppppppuVar19 = &ppppppuStack_17c;
                      pppppppuVar11 = (undefined4 *******)ppppppuStack_174;
                      if ((undefined4 *******)ppppppuStack_174 == (undefined4 *******)0x0) {
LAB_006dceaf: ;
                        puVar7 = (undefined4 *)local_188[4];
                        puVar13 = (undefined4 *)(uStack_ca * uStack_190 + iStack_d0);
                        iVar5 = local_188[3];
                        if (puVar7 < (undefined4 *)local_188[5]) {
                          local_188[4] = (int)(puVar7 + 2);
                          if (puVar7 != (undefined4 *)0x0) {
                            *puVar7 = *puVar13;
                            puVar7[1] = puVar13[1];
                          }
                        }
                        else {
                          FUN_00476000(local_188 + 3,puVar7,puVar13);
                        }
                        piVar26 = FUN_006d95e0(&uStack_180,(int *)&uStack_190);
                        *piVar26 = (int)puVar7 - iVar5 >> 3;
                      }
                      else {
                        do {
                          if ((int)pppppppuVar11[4] < (int)uStack_190) {
                            pppppppuVar12 = (undefined4 *******)*pppppppuVar11;
                          }
                          else {
                            pppppppuVar12 = (undefined4 *******)pppppppuVar11[1];
                            pppppppuVar19 = pppppppuVar11;
                          }
                          pppppppuVar11 = pppppppuVar12;
                        } while (pppppppuVar12 != (undefined4 *******)0x0);
                        if ((pppppppuVar19 == &ppppppuStack_17c) ||
                           ((int)uStack_190 < (int)pppppppuVar19[4])) goto LAB_006dceaf;
                      }
                      uVar8 = uStack_160;
                      piVar26 = FUN_006d95e0(&uStack_180,(int *)&uStack_190);
                      iVar5 = *piVar26;
                      sVar1 = *(short *)(iVar24 + 8);
                      if (sVar1 == 1) {
                        *(char *)(*(ushort *)(iVar24 + 10) * uVar8 + *(int *)(iVar24 + 4)) =
                             (char)iVar5;
                      }
                      else if (sVar1 == 2) {
                        *(short *)(*(ushort *)(iVar24 + 10) * uVar8 + *(int *)(iVar24 + 4)) =
                             (short)iVar5;
                      }
                      else if (sVar1 == 4) {
                        *(int *)(*(ushort *)(iVar24 + 10) * uVar8 + *(int *)(iVar24 + 4)) = iVar5;
                      }
                      uStack_194 = uStack_194 + 1;
                    } while ((int)uStack_194 < iStack_154);
                  }
                  GHIDRA_PART(uchar, local_4, 0) = 0xe;
                  if (piStack_c8 != (int *)0x0) {
                    (**(code **)(*piStack_c8 + 4))((void *)(piStack_c8));
                  }
                  GHIDRA_PART(uchar, local_4, 0) = 8;
                  pppppppuVar19 = (undefined4 *******)ppppppuStack_174;
                  while (pppppppuVar19 != (undefined4 *******)0x0) {
                    sym_1_DoNukeSubtree_12a3b0(*pppppppuVar19);
                    pppppppuVar11 = (undefined4 *******)pppppppuVar19[1];
                    FUN_00f47380((int)pppppppuVar19);
                    pppppppuVar19 = pppppppuVar11;
                  }
                }
              }
              local_18c = local_18c + 1;
              puVar21 = puStack_10c;
            } while (local_18c < iStack_140);
          }
        }
        else {
          if ((*pcVar9 != '\x03') && (iVar5 = ((int)puVar17 - (int)puVar21) / 0x18, 0 < iVar5)) {
            puVar16 = puVar21 + 1;
            do {
              *puVar16 = 0xffffffff;
              puVar16 = puVar16 + 6;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          FUN_006c4c20(puVar21,puVar17);
          piVar26 = (int *)(*(short *)(*(int *)(param_1[7] + 0x14) + 2 + local_15c * 4) * 0x10 +
                           *(int *)(param_1[7] + 0x44));
          iStack_150 = *piVar26;
          iStack_14c = piVar26[1];
          sStack_148 = (short)piVar26[2];
          uStack_146 = *(ushort *)((int)piVar26 + 10);
          piStack_144 = (int *)piVar26[3];
          uVar8 = local_188[4] - local_188[3] >> 3;
          if (piStack_144 != (int *)0x0) {
            (**(code **)*piStack_144)((void *)(piStack_144));
          }
          piVar26 = local_188;
          uStack_180 = 0xffffffff;
          ppppppuStack_17c = (undefined4 *******)0xffffffff;
          ppppppuStack_178 = (undefined4 *******)0xffffffff;
          ppppppuStack_174 = (undefined4 *******)0xffffffff;
          iVar5 = ((int)puStack_108 - (int)puVar21) / 0x18;
          uVar22 = 0;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xd);
          if (0 < iVar5) {
            iVar6 = uVar8 - 1;
            puVar17 = puVar21;
            local_18c = iVar5;
            do {
              if ((((*puVar21 != uStack_180) ||
                   ((undefined4 *******)puVar21[1] != (undefined4 *******)ppppppuStack_17c)) ||
                  ((undefined4 *******)puVar21[2] != (undefined4 *******)ppppppuStack_178)) ||
                 ((undefined4 *******)puVar21[3] != (undefined4 *******)ppppppuStack_174)) {
                uStack_180 = *puVar21;
                ppppppuStack_17c = (undefined4 ******)puVar21[1];
                ppppppuStack_178 = (undefined4 ******)puVar21[2];
                ppppppuStack_174 = (undefined4 ******)puVar21[3];
                uStack_170 = puVar21[4];
                uStack_16c = puVar21[5];
                *puVar17 = uStack_180;
                puVar17[1] = (uint)ppppppuStack_17c;
                puVar17[2] = (uint)ppppppuStack_178;
                puVar17[3] = (uint)ppppppuStack_174;
                puVar17[4] = uStack_170;
                puVar17[5] = uStack_16c;
                uVar22 = uVar22 + 1;
                puVar17 = puVar17 + 6;
                iVar6 = iVar6 + 1;
              }
              if (sStack_148 == 1) {
                *(char *)((uint)uStack_146 * (uint)(ushort)puVar21[4] + iStack_14c) = (char)iVar6;
                puVar23 = puStack_10c;
              }
              else if (sStack_148 == 2) {
                *(short *)((uint)uStack_146 * (uint)(ushort)puVar21[4] + iStack_14c) = (short)iVar6;
                puVar23 = puStack_10c;
              }
              else if (sStack_148 == 4) {
                *(int *)((uint)uStack_146 * (uint)(ushort)puVar21[4] + iStack_14c) = iVar6;
                puVar23 = puStack_10c;
              }
              puVar21 = puVar21 + 6;
              local_18c = local_18c + -1;
            } while (local_18c != 0);
          }
          iVar5 = (int)((ulonglong)
                        ((longlong)((int)puStack_108 - (int)(puVar23 + uVar22 * 6)) * -0x2aaaaaab)
                       >> 0x20);
          puStack_108 = puStack_108 + ((iVar5 >> 2) - (iVar5 >> 0x1f)) * 6;
          puVar7 = (undefined4 *)local_188[4];
          piVar14 = local_188 + 3;
          local_15c = uVar8 + uVar22;
          uVar18 = (int)puVar7 - *piVar14 >> 3;
          if (uVar18 < local_15c) {
            FUN_00479830(piVar14,puVar7,local_15c - uVar18,local_c4);
          }
          else {
            local_15c = *piVar14 + local_15c * 8;
            local_188[4] = local_188[4] + ((int)((int)puVar7 - local_15c) >> 3) * -8;
          }
          piVar14 = piVar26 + 3;
          switch(*pcVar9) {
          case '\0': ;
            uVar22 = FUN_006dacf0((float *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,(int *)puVar23
                                  ,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar22;
            break;
          case '\x01': ;
            uVar22 = FUN_006db1d0((float *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,(int *)puVar23
                                  ,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar22;
            break;
          case '\x02': ;
            uVar22 = FUN_006db6b0((float *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,(int *)puVar23
                                  ,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar22;
            break;
          case '\x03': ;
            uVar10 = FUN_006c3080((undefined4 *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,
                                  (int *)puVar23,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar10;
            break;
          case '\x04': ;
            uVar22 = FUN_006da9c0((float *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,(int *)puVar23
                                  ,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar22;
            break;
          case '\x05': ;
            uVar22 = FUN_006dbba0((float *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,(int *)puVar23
                                  ,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar22;
            break;
          case '\x06': ;
            uVar22 = FUN_006da360((float *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,(int *)puVar23
                                  ,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar22;
            break;
          case '\a': ;
            uVar22 = FUN_006da690((float *)(*piVar14 + uVar8 * 8),uVar22,(int)param_1,(int *)puVar23
                                  ,(int)local_e4,(float *)(pcVar9 + 4),param_2);
            cStack_195 = (char)uVar22;
            break;
          default: ;
            goto switchD_006dcab7_default;
          }
          if (cStack_195 == '\0') {
switchD_006dcab7_default: ;
            puVar7 = (undefined4 *)piVar26[4];
            uVar22 = (int)puVar7 - *piVar14 >> 3;
            if (uVar22 < uVar8) {
              FUN_00479830(piVar14,puVar7,uVar8 - uVar22,local_c4);
            }
            else {
              local_188[4] = local_188[4] + ((int)((int)puVar7 - (*piVar14 + uVar8 * 8)) >> 3) * -8;
            }
          }
          GHIDRA_PART(uchar, local_4, 0) = 8;
          if (piStack_144 != (int *)0x0) {
            (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
          }
          puVar21 = puVar23;
          if (cStack_195 == '\0') goto LAB_006dcccd;
        }
        piStack_184 = (int *)((int)piStack_184 + 1);
      } while ((int)piStack_184 < local_a8);
    }
    piVar14 = FUN_006c32f0(local_188,&iStack_d4);
    uStack_16c = piVar14[1];
    piVar26 = (int *)piVar14[3];
    iVar5 = *piVar14;
    ppppppuStack_17c = (undefined4 ******)param_3;
    uStack_168 = (undefined2)piVar14[2];
    uStack_166 = *(undefined2 *)((int)piVar14 + 10);
    GHIDRA_PART(uchar, local_4, 0) = 0x10;
    uStack_180 = 8;
    ppppppuStack_178 = (undefined4 ******)0x2;
    ppppppuStack_174 = (undefined4 ******)0x0;
    uStack_170 = iVar5;
    piStack_164 = piVar26;
    if (piVar26 != (int *)0x0) {
      (**(code **)*piVar26)((void *)(piVar26));
    }
    puVar7 = (undefined4 *)(iStack_e8 * 0x20 + param_1[2]);
    puVar7[1] = param_3;
    *puVar7 = 8;
    puVar7[2] = 2;
    puVar7[3] = 0;
    puVar7[4] = iVar5;
    puVar7[5] = uStack_16c;
    *(undefined2 *)(puVar7 + 6) = uStack_168;
    *(undefined2 *)((int)puVar7 + 0x1a) = uStack_166;
    piVar14 = (int *)puVar7[7];
    GHIDRA_PART(uchar, local_4, 0) = 0x11;
    if (piVar26 != piVar14) {
      if (piVar26 != (int *)0x0) {
        (**(code **)*piVar26)((void *)(piVar26));
      }
      puVar7[7] = piVar26;
      if (piVar14 != (int *)0x0) {
        (**(code **)(*piVar14 + 4))((void *)(piVar14));
      }
    }
    GHIDRA_PART(uchar, local_4, 0) = 0x10;
    if (piVar26 != (int *)0x0) {
      (**(code **)(*piVar26 + 4))((void *)(piVar26));
    }
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),8);
    if (piStack_c8 != (int *)0x0) {
      (**(code **)(*piStack_c8 + 4))((void *)(piStack_c8));
    }
    FUN_00735a90((int)param_1);
    if ((puVar21 != (uint *)0x0) && (puVar21[-1] != 0)) {
      FUN_00f47380((int)puVar21);
    }
    if ((puStack_94 != (undefined1 *)0x0) && (*(int *)(puStack_94 + -4) != 0)) {
      FUN_00f47380((int)puStack_94);
    }
    GHIDRA_PART(uchar, local_4, 0) = 3;
    if (local_188 != (int *)0x0) {
      (**(code **)(*local_188 + 4))((void *)(local_188));
    }
    GHIDRA_PART(uchar, local_4, 0) = 2;
    if (piStack_d8 != (int *)0x0) {
      (**(code **)(*piStack_d8 + 4))((void *)(piStack_d8));
    }
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (piStack_10 != (int *)0x0) {
      (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
    }
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (piStack_9c != (int *)0x0) {
      (**(code **)(*piStack_9c + 4))((void *)(piStack_9c));
    }
    piVar26 = param_1 + 1;
    local_4 = 0xffffffff;
    LOCK();
    iVar5 = *piVar26;
    *piVar26 = *piVar26 + -1;
    UNLOCK();
    if (iVar5 == 1) {
      LOCK();
      *piVar26 = 1;
      UNLOCK();
      (**(code **)*param_1)((void *)(param_1), 1);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef cStack_195
#undef uStack_194
#undef uStack_190
#undef local_18c
#undef local_188
#undef piStack_184
#undef uStack_180
#undef uStack_170
#undef uStack_16c
#undef uStack_168
#undef uStack_166
#undef piStack_164
#undef uStack_160
#undef local_15c
#undef local_158
#undef iStack_154
#undef iStack_150
#undef iStack_14c
#undef sStack_148
#undef uStack_146
#undef piStack_144
#undef iStack_140
#undef uStack_13c
#undef iStack_138
#undef uStack_134
#undef uStack_132
#undef piStack_130
#undef uStack_12c
#undef iStack_128
#undef uStack_124
#undef uStack_122
#undef piStack_120
#undef uStack_11c
#undef iStack_118
#undef uStack_114
#undef uStack_112
#undef piStack_110
#undef puStack_10c
#undef puStack_108
#undef puStack_104
#undef uStack_f8
#undef iStack_f4
#undef uStack_f0
#undef uStack_ee
#undef piStack_ec
#undef iStack_e8
#undef local_e4
#undef piStack_d8
#undef iStack_d4
#undef iStack_d0
#undef uStack_cc
#undef uStack_ca
#undef piStack_c8
#undef local_c4
#undef iStack_bc
#undef uStack_b8
#undef iStack_b4
#undef iStack_b0
#undef uStack_ac
#undef local_a8
#undef iStack_a4
#undef uStack_9e
#undef piStack_9c
#undef local_98
#undef puStack_94
#undef puStack_90
#undef puStack_8c
#undef uStack_80
#undef auStack_7c
#undef local_1c
#undef piStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006dd250 @ 0x006dd250 (SporeApp(V2).c:419298)
int * FUN_006dd250(void *this, uint param_1_, int *param_2, undefined4 param_3, int param_4, int param_5)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  if (param_5 == 0) {
    param_5 = *(int *)((int)this + 0xc);
  }
  iVar1 = FUN_011f3620(this,param_1,
                       (*(int *)((int)this + 8) + param_4) * (uint)*(byte *)(*(int *)this + 0xf),
                       (uint)*(byte *)(*(int *)this + 0xf) * param_5);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  *param_2 = iVar1;
  param_2[1] = (int)this;
  return this;
}

// FUN_006dd2a0 @ 0x006dd2a0 (SporeApp(V2).c:419320) [code_label]
#undef DAT_016f9110
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_006dd2a0(int param_1)
{
  extern uint LAB_006dd2c6();
  int iVar1;
  
  if (DAT_016f65a0 != 0) {
    iVar1 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,param_1);
    if (iVar1 != 0) goto LAB_006dd2c6;
  }
  DAT_016f9110 = DAT_016f9110 | 0x100000;
LAB_006dd2c6: ;
  DAT_016f65a0 = param_1;
  rw_graphics_VertexDescriptor_D3D9Set(param_1);
  return;
}
#undef DAT_016f9110
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_006dd2e0 @ 0x006dd2e0 (SporeApp(V2).c:419338)
void FUN_006dd2e0(int param_1, int param_2)
{
  FUN_011f1280(param_1,param_2);
  DAT_016f8b00 = DAT_016f8b00 | 1 << ((byte)param_1 & 0x1f);
  return;
}

// FUN_006dd310 @ 0x006dd310 (SporeApp(V2).c:419348)
int FUN_006dd310(int param_1)
{
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined1 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0xc;
  *(undefined4 *)(param_1 + 0x1a4) = 6;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined1 *)(param_1 + 0x1b0) = 0;
  memset((void *)(param_1 + 0x70),0,0x30);
  memset((void *)(param_1 + 0xa0),0,0x30);
  return param_1;
}

// FUN_006dd390 @ 0x006dd390 (SporeApp(V2).c:419371)
void FUN_006dd390(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  FUN_006de2a0();
  piVar5 = (int *)(param_1 + 0x34);
  piVar1 = FUN_007c3af0((byte *)"V3FC4B");
  *piVar5 = (int)piVar1;
  piVar1 = FUN_007c3af0((byte *)"V3FT2F");
  *(int **)(param_1 + 0x38) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V3FC4BT2F");
  *(int **)(param_1 + 0x3c) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V3FC4BT3F");
  *(int **)(param_1 + 0x40) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V3FN3FC4BT2F");
  *(int **)(param_1 + 0x44) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V3FC4BP1F");
  *(int **)(param_1 + 0x48) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V4FN4FC4BT2F");
  *(int **)(param_1 + 0x4c) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V4FN4FC4BC4B");
  *(int **)(param_1 + 0x50) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V4FN4FG3FC4BC4B");
  *(int **)(param_1 + 0x54) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V4FN3FC4BT4FT4FT4FT4FT4F");
  *(int **)(param_1 + 0x58) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V3FC4BT2FT2FT2F");
  *(int **)(param_1 + 0x5c) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V4FN4FC4BC4BT4B");
  *(int **)(param_1 + 0x60) = piVar1;
  iVar4 = 0xc;
  do {
    if (*piVar5 == 0) {
      piVar5[-0xd] = 0;
    }
    else {
      piVar1 = FUN_00762b70(*piVar5,0x1ff8,1,(int *)0x0);
      piVar5[-0xd] = (int)piVar1;
    }
    piVar5[0xf] = 0;
    piVar5[0x1b] = 0;
    piVar5[0x27] = 0;
    iVar2 = DoAllocateBuckets_e68c90((uint)*(byte *)(*piVar5 + 0xf),"Graphics",0);
    piVar5[0x33] = iVar2;
    piVar5[0x3f] = 0;
    piVar5[0x4b] = 0;
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar3 = FUN_00762c60(&DAT_015d07b0,0x3ff0,0xbfd0,8,4,(undefined4 *)0x0);
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 **)(param_1 + 0x30) = puVar3;
  return;
}

// FUN_006dd4d0 @ 0x006dd4d0 (SporeApp(V2).c:419433)
void FUN_006dd4d0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    FUN_00762a30(*(int **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  piVar1 = (int *)(param_1 + 0x100);
  iVar2 = 0xc;
  do {
    piVar1[-0x33] = 0;
    FUN_00762a00(piVar1[-0x40]);
    piVar1[-0x40] = 0;
    FUN_00f47380(*piVar1);
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_006de350();
  return;
}

// FUN_006dd540 @ 0x006dd540 (SporeApp(V2).c:419460) [ci_lift, reloc_const, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016079a0
#undef DAT_016079a4
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016079a0 (*(int *)GIMG(0x16079a0))
#define DAT_016079a4 (*(undefined4 * *)GIMG(0x16079a4))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9138 (*(int *)GIMG(0x16f9138))
#define DAT_016f913c (*(int *)GIMG(0x16f913c))
#define DAT_016f9140 (*(uint *)GIMG(0x16f9140))
void FUN_006dd540_ghidra(void *this, undefined4 param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_8;
  int iStack_4;
  
  piVar2 = DAT_016f89d0;
  iVar3 = *(int *)((int)this + 0x1a0);
  if (iVar3 == 0xc) {
    return;
  }
  if (*(int *)((int)this + 0x1a4) == 6) {
    return;
  }
  iVar7 = *(int *)((int)this + iVar3 * 4 + 0x70) - *(int *)((int)this + iVar3 * 4 + 0xa0);
  if (iVar7 == 0) {
    return;
  }
  FUN_006dd2a0(*(int *)((int)this + iVar3 * 4 + 0x34));
  iVar3 = (**(code **)(DAT_016f6568 + 0x14))(DAT_016079a0);
  if (iVar3 == 0) {
    return;
  }
  DAT_016f9110 = 0;
  piVar8 = *(int **)((int)this + *(int *)((int)this + 0x1a0) * 4);
  iVar3 = piVar8[1];
  uVar4 = (uint)*(byte *)(*piVar8 + 0xf);
  if (((DAT_016f9138 != iVar3) || (DAT_016f913c != 0)) || (DAT_016f9140 != uVar4)) {
    (**(code **)(*piVar2 + 400))(piVar2,0,iVar3,0,uVar4);
    DAT_016f913c = 0;
    DAT_016f9138 = iVar3;
    DAT_016f9140 = uVar4;
  }
  local_8 = 1;
  piVar8 = &DAT_016f9144;
  do {
    if (*piVar8 != 0) {
      (**(code **)(*piVar2 + 400))(piVar2,local_8,0,0,0);
      *piVar8 = 0;
      piVar8[1] = 0;
      piVar8[2] = 0;
    }
    piVar1 = DAT_016079a4;
    local_8 = local_8 + 1;
    piVar8 = piVar8 + 3;
  } while ((int)piVar8 < ((int)GIMG(0x16f9168)));
  local_8 = 0;
  if (*(int *)((int)this + 0x1a4) == 3) {
    local_8 = *DAT_016079a4;
  }
  else if (0 < iStack_4) {
    local_8 = **(int **)((int)this + 0x30);
  }
  if (DAT_016f8afc != local_8) {
    (**(code **)(*piVar2 + 0x1a0))(piVar2,local_8);
    DAT_016f8afc = local_8;
  }
  switch(*(undefined4 *)((int)this + 0x1a4)) {
  case 0: ;
    (**(code **)(*piVar2 + 0x144))
              (piVar2,1,*(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0),iVar7);
    goto switchD_006dd6bd_default;
  case 1: ;
    iVar5 = *piVar2;
    iVar3 = iVar7 / 2;
    uVar10 = *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0);
    uVar9 = 2;
    goto LAB_006dd857;
  case 2: ;
    iVar5 = *piVar2;
    if (local_8 != 0) {
      (**(code **)(iVar5 + 0x148))
                (piVar2,4,*(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0),0,
                 iVar7,*(int *)(*(int *)((int)this + 0x30) + 4) + *(int *)((int)this + 0x198),
                 iStack_4 / 3);
      goto switchD_006dd6bd_default;
    }
    iVar3 = iVar7 / 3;
    uVar10 = *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0);
    uVar9 = 4;
LAB_006dd857: ;
    pcVar6 = *(code **)(iVar5 + 0x144);
    break;
  case 3: ;
    (**(code **)(*piVar2 + 0x148))
              (piVar2,4,*(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0),0,iVar7,
               piVar1[1],iVar7 / 2);
    *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + (iVar7 * 3) / 2;
    goto switchD_006dd6bd_default;
  case 4: ;
    if (local_8 != 0) {
      (**(code **)(*piVar2 + 0x148))
                (piVar2,5,*(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0),0,
                 iVar7,*(int *)(*(int *)((int)this + 0x30) + 4) + *(int *)((int)this + 0x198),
                 iStack_4 + -2);
      goto switchD_006dd6bd_default;
    }
    iVar3 = iVar7 + -2;
    uVar10 = *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0);
    pcVar6 = *(code **)(*piVar2 + 0x144);
    uVar9 = 5;
    break;
  case 5: ;
    if (local_8 != 0) {
      (**(code **)(*piVar2 + 0x148))
                (piVar2,6,*(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0),0,
                 iVar7,*(int *)(*(int *)((int)this + 0x30) + 4) + *(int *)((int)this + 0x198),
                 iStack_4 + -2);
      goto switchD_006dd6bd_default;
    }
    iVar3 = iVar7 + -2;
    uVar10 = *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0);
    pcVar6 = *(code **)(*piVar2 + 0x144);
    uVar9 = 6;
    break;
  default: ;
    goto switchD_006dd6bd_default;
  }
  (*pcVar6)(piVar2,uVar9,uVar10,iVar3);
switchD_006dd6bd_default: ;
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + iVar7;
  *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + iStack_4;
  *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
  *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0) =
       *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0x70);
  *(undefined4 *)((int)this + 0x198) = *(undefined4 *)((int)this + 0x194);
  return;
}
#undef DAT_016079a0
#undef DAT_016079a4
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016079a0 (*(undefined4 *)GIMG(0x16079a0))
#define DAT_016079a4 (*(int * *)GIMG(0x16079a4))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9138 (*(undefined4 *)GIMG(0x16f9138))
#define DAT_016f913c (*(undefined4 *)GIMG(0x16f913c))
#define DAT_016f9140 (*(undefined4 *)GIMG(0x16f9140))

// FUN_006dd8b0 @ 0x006dd8b0 (SporeApp(V2).c:419601) [ci_lift, unknown_ret]
undefined4 FUN_006dd8b0_ghidra(int param_1)
{
  int iVar1;
  uint _Size;
  
  if (*(char *)(param_1 + 400) != '\0') {
    iVar1 = *(int *)(param_1 + 0x1a0);
    if (*(int *)(param_1 + 0x160 + iVar1 * 4) == 0) {
      *(undefined4 *)(param_1 + 0xd0 + iVar1 * 4) = 0;
    }
    else {
      _Size = (uint)*(byte *)(*(int *)(param_1 + 0x34 + iVar1 * 4) + 0xf);
      if (*(int *)(param_1 + 0x130 + iVar1 * 4) != 0) {
        memcpy(*(void **)(param_1 + 0x130 + iVar1 * 4),*(void **)(param_1 + 0xd0 + iVar1 * 4),_Size)
        ;
        iVar1 = *(int *)(param_1 + 0x130 + *(int *)(param_1 + 0x1a0) * 4);
        memcpy((void *)(iVar1 + _Size),(void *)(iVar1 + _Size * 2),_Size);
        *(undefined4 *)(param_1 + 0x130 + *(int *)(param_1 + 0x1a0) * 4) = 0;
      }
      *(undefined4 *)(param_1 + 0xd0 + *(int *)(param_1 + 0x1a0) * 4) =
           *(undefined4 *)(param_1 + 0x100 + *(int *)(param_1 + 0x1a0) * 4);
      memcpy(*(void **)(param_1 + 0xd0 + *(int *)(param_1 + 0x1a0) * 4),
             *(void **)(param_1 + 0x160 + *(int *)(param_1 + 0x1a0) * 4),_Size);
      *(undefined4 *)(param_1 + 0x160 + *(int *)(param_1 + 0x1a0) * 4) = 0;
    }
    rw_graphics_VertexBuffer_Unlock(*(int *)(param_1 + *(int *)(param_1 + 0x1a0) * 4));
    *(undefined1 *)(param_1 + 400) = 0;
  }
  if (*(char *)(param_1 + 0x19c) != '\0') {
    FUN_011f4fd0(*(undefined4 **)(param_1 + 0x30));
    *(undefined1 *)(param_1 + 0x19c) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006dd9b0 @ 0x006dd9b0 (SporeApp(V2).c:419639) [ci_lift, regvars]
int FUN_006dd9b0_ghidra(void *this, int param_1, int *param_2, uint *param_3, undefined4 param_4)
{
  int *piVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int unaff_EDI;
  int iVar5;
  int local_4;
  
  if ((*(char *)((int)this + 0x1b0) == '\0') || (*(int *)((int)this + 0x1a4) != 4)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  iVar3 = 0;
  local_4 = 0;
  iVar5 = param_1;
  if ((bVar2) && (*(int *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xd0) != 0)) {
    iVar3 = 2;
    local_4 = 2;
    iVar5 = param_1 + 2;
  }
  if (0x1ff8 < *(int *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0x70) + iVar5) {
    if (*(char *)((int)this + 0x1b0) != '\0') {
      FUN_006dd540(this,param_4,unaff_EDI);
    }
    *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0x70) = 0;
    *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0) = 0;
    iVar5 = iVar5 - iVar3;
    local_4 = 0;
    *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xd0) = 0;
    if (0x1ff8 < iVar5) {
      iVar5 = 0x1ff8;
    }
  }
  iVar3 = *(int *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0x70);
  piVar1 = *(int **)((int)this + *(int *)((int)this + 0x1a0) * 4);
  param_1 = iVar5;
  if (iVar5 == 0) {
    param_1 = piVar1[3];
  }
  iVar3 = FUN_011f3620(piVar1,(iVar3 != 0) * '\x04' + 4U | 2,
                       (piVar1[2] + iVar3) * (uint)*(byte *)(*piVar1 + 0xf),
                       (uint)*(byte *)(*piVar1 + 0xf) * param_1);
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = (uint)*(byte *)(**(int **)((int)this + *(int *)((int)this + 0x1a0) * 4) + 0xf);
  piVar1 = (int *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0x70);
  *piVar1 = *piVar1 + iVar5;
  *(undefined1 *)((int)this + 400) = 1;
  if (bVar2) {
    *(uint *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0x160) = (iVar5 + -1) * uVar4 + iVar3;
    if (*(int *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xd0) != 0) {
      *(int *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0x130) = iVar3;
    }
    iVar3 = uVar4 * local_4 + iVar3;
    iVar5 = iVar5 - local_4;
  }
  *param_2 = iVar3;
  *param_3 = uVar4;
  return iVar5;
}

// FUN_006ddc90 @ 0x006ddc90 (SporeApp(V2).c:419764)
#undef DAT_01607728
#define DAT_01607728 (*(undefined * *)GIMG(0x1607728))
void FUN_006ddc90(void)
{
  if (DAT_01607728 != 0) {
    FUN_006dd4d0(DAT_01607728);
    FUN_00f47380(DAT_01607728);
    DAT_01607728 = 0;
  }
  return;
}
#undef DAT_01607728
#define DAT_01607728 (*(int *)GIMG(0x1607728))

// FUN_006ddcc0 @ 0x006ddcc0 (SporeApp(V2).c:419777) [ci_lift]
#undef DAT_01607728
#define DAT_01607728 (*(undefined * *)GIMG(0x1607728))
undefined4 FUN_006ddcc0_ghidra(undefined4 param_1, int param_2, int *param_3, uint *param_4)
{
  int iVar1;
  uint uVar2;
  
  *(undefined4 *)((int)DAT_01607728 + 0x1a0) = param_1;
  iVar1 = FUN_006dd9b0(DAT_01607728,param_2,param_3,param_4,0);
  if (param_2 == iVar1) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  uVar2 = FUN_006dd8b0((int)DAT_01607728);
  return uVar2 & 0xffffff00;
}
#undef DAT_01607728
#define DAT_01607728 (*(int *)GIMG(0x1607728))

// FUN_006ddd10 @ 0x006ddd10 (SporeApp(V2).c:419794) [ci_lift, regvars]
#undef DAT_01607728
#define DAT_01607728 (*(undefined * *)GIMG(0x1607728))
void FUN_006ddd10_ghidra(undefined4 param_1, undefined4 param_2)
{
  int unaff_retaddr;
  
  FUN_006dd8b0((int)DAT_01607728);
  *(undefined4 *)((int)DAT_01607728 + 0x1a4) = param_1;
  FUN_011f21a0();
  FUN_006dd540(DAT_01607728,param_2,unaff_retaddr);
  return;
}
#undef DAT_01607728
#define DAT_01607728 (*(int *)GIMG(0x1607728))

// FUN_006ddd40 @ 0x006ddd40 (SporeApp(V2).c:419808) [ci_lift, regvars]
#undef DAT_01607728
#define DAT_01607728 (*(undefined * *)GIMG(0x1607728))
void FUN_006ddd40_ghidra(undefined4 param_1, int param_2, undefined4 param_3)
{
  int unaff_retaddr;
  
  FUN_006dd8b0((int)DAT_01607728);
  FUN_011ee580(*(void **)(param_2 + 4));
  FUN_011f21a0();
  *(undefined4 *)((int)DAT_01607728 + 0x1a4) = param_1;
  FUN_006dd540(DAT_01607728,param_3,unaff_retaddr);
  return;
}
#undef DAT_01607728
#define DAT_01607728 (*(int *)GIMG(0x1607728))

// FUN_006ddd80 @ 0x006ddd80 (SporeApp(V2).c:419823) [ci_lift, regvars]
#undef DAT_01607728
#define DAT_01607728 (*(undefined * *)GIMG(0x1607728))
void FUN_006ddd80_ghidra(undefined4 param_1, int param_2, int *param_3, undefined4 param_4)
{
  int unaff_retaddr;
  
  FUN_006dd8b0((int)DAT_01607728);
  FUN_011ee580(*(void **)(param_2 + 4));
  FUN_011f1280(0,*param_3);
  DAT_016f8b00 = DAT_016f8b00 | 1;
  FUN_011f21a0();
  *(undefined4 *)((int)DAT_01607728 + 0x1a4) = param_1;
  FUN_006dd540(DAT_01607728,param_4,unaff_retaddr);
  return;
}
#undef DAT_01607728
#define DAT_01607728 (*(int *)GIMG(0x1607728))

// FUN_006ddde0 @ 0x006ddde0 (SporeApp(V2).c:419840)
#undef DAT_01607728
#define DAT_01607728 (*(undefined * *)GIMG(0x1607728))
void FUN_006ddde0(undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)(DAT_01607728 + 0x1a4) = param_1;
  *(undefined4 *)(DAT_01607728 + 0x1a0) = param_2;
  *(undefined4 *)(DAT_01607728 + 0x1a8) = 0;
  *(undefined4 *)(DAT_01607728 + 0x1ac) = 0;
  FUN_011f21a0();
  *(undefined1 *)(DAT_01607728 + 0x1b0) = 1;
  return;
}
#undef DAT_01607728
#define DAT_01607728 (*(int *)GIMG(0x1607728))

// FUN_006dde30 @ 0x006dde30 (SporeApp(V2).c:419854)
#undef DAT_01607728
#define DAT_01607728 (*(undefined * *)GIMG(0x1607728))
void FUN_006dde30(undefined4 param_1, undefined4 param_2, int param_3)
{
  *(undefined4 *)(DAT_01607728 + 0x1a4) = param_1;
  *(undefined4 *)(DAT_01607728 + 0x1a0) = param_2;
  *(int *)(DAT_01607728 + 0x1a8) = param_3;
  *(undefined4 *)(DAT_01607728 + 0x1ac) = 0;
  FUN_011ee580(*(void **)(param_3 + 4));
  FUN_011f21a0();
  *(undefined1 *)(DAT_01607728 + 0x1b0) = 1;
  return;
}
#undef DAT_01607728
#define DAT_01607728 (*(int *)GIMG(0x1607728))

// FUN_006dde90 @ 0x006dde90 (SporeApp(V2).c:419869) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_01607728
#define DAT_01607728 (*(undefined * *)GIMG(0x1607728))
undefined4 FUN_006dde90_ghidra(int param_1, int *param_2, uint *param_3, undefined4 param_4)
{
  return (undefined4)FUN_006dd9b0(DAT_01607728,param_1,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01607728
#define DAT_01607728 (*(int *)GIMG(0x1607728))

// FUN_006ddeb0 @ 0x006ddeb0 (SporeApp(V2).c:419878)
#undef DAT_01607728
#define DAT_01607728 (*(undefined * *)GIMG(0x1607728))
void FUN_006ddeb0(int param_1, int *param_2, uint *param_3, int param_4, int *param_5, undefined4 param_6)
{
  FUN_006ddb40(DAT_01607728,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
#undef DAT_01607728
#define DAT_01607728 (*(int *)GIMG(0x1607728))

// FUN_006ddee0 @ 0x006ddee0 (SporeApp(V2).c:419888)
#undef DAT_01607728
#define DAT_01607728 (*(undefined * *)GIMG(0x1607728))
void FUN_006ddee0(void)
{
  FUN_006dd8b0(DAT_01607728);
  return;
}
#undef DAT_01607728
#define DAT_01607728 (*(int *)GIMG(0x1607728))

// FUN_006ddef0 @ 0x006ddef0 (SporeApp(V2).c:419897) [ci_lift, regvars]
#undef DAT_01607728
#define DAT_01607728 (*(undefined * *)GIMG(0x1607728))
void FUN_006ddef0_ghidra(undefined4 param_1)
{
  int unaff_retaddr;
  
  if ((*(char *)((int)DAT_01607728 + 400) != '\0') || (*(char *)((int)DAT_01607728 + 0x19c) != '\0')
     ) {
    FUN_006dd8b0((int)DAT_01607728);
  }
  FUN_006dd540(DAT_01607728,param_1,unaff_retaddr);
  *(undefined4 *)((int)DAT_01607728 + 0x1a0) = 0xc;
  *(undefined4 *)((int)DAT_01607728 + 0x1a4) = 6;
  *(undefined4 *)((int)DAT_01607728 + 0x1a8) = 0;
  *(undefined4 *)((int)DAT_01607728 + 0x1ac) = 0;
  *(undefined1 *)((int)DAT_01607728 + 0x1b0) = 0;
  return;
}
#undef DAT_01607728
#define DAT_01607728 (*(int *)GIMG(0x1607728))

// FUN_006ddf80 @ 0x006ddf80 (SporeApp(V2).c:419917)
#undef DAT_015fd918
#undef DAT_01607728
#undef DAT_016077c4
#undef DAT_016077c8
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
#define DAT_01607728 (*(undefined * *)GIMG(0x1607728))
#define DAT_016077c4 (*(float *)GIMG(0x16077c4))
#define DAT_016077c8 (*(float *)GIMG(0x16077c8))
void FUN_006ddf80(void)
{
  int iVar1;
  
  iVar1 = DoAllocateBuckets_e68c90(0x1b4,"Graphics/BufferDraw",0);
  if (iVar1 == 0) {
    DAT_01607728 = 0;
  }
  else {
    DAT_01607728 = FUN_006dd310(iVar1);
  }
  FUN_006dd390(DAT_01607728);
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x110) != 0) {
    DAT_016077c4 = 0x3f000000;
    DAT_016077c8 = 0xbf000000;
    return;
  }
  DAT_016077c4 = DAT_0160772c;
  DAT_016077c8 = DAT_01607730;
  return;
}
#undef DAT_015fd918
#undef DAT_01607728
#undef DAT_016077c4
#undef DAT_016077c8
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_01607728 (*(int *)GIMG(0x1607728))
#define DAT_016077c4 (*(undefined4 *)GIMG(0x16077c4))
#define DAT_016077c8 (*(undefined4 *)GIMG(0x16077c8))

// FUN_006de020 @ 0x006de020 (SporeApp(V2).c:419942) [ci_lift, frame, regvars]
#undef DAT_015fd918
#undef DAT_01607728
#undef DAT_016fa38c
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
#define DAT_01607728 (*(undefined * *)GIMG(0x1607728))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
void FUN_006de020_ghidra(int param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
  int iVar2;
  int unaff_EDI;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  uVar1 = DAT_016f9200;
  DAT_016fa38c = DAT_016fa38c | 2;
  DAT_016f9200 = 3;
  local_18 = 0.0;
  local_14 = 0.0;
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x110) != 0) {
    iVar2 = FUN_011f1120();
    local_18 = -1.0 / (float)*(ushort *)(*(int *)(iVar2 + 0x40) + 0xc);
    iVar2 = FUN_011f1120();
    local_14 = 1.0 / (float)*(ushort *)(*(int *)(iVar2 + 0x40) + 0xe);
  }
  *(undefined4 *)((int)DAT_01607728 + 0x1a0) = 1;
  iVar2 = FUN_006dd9b0(DAT_01607728,4,(int *)&local_10,local_c,0);
  if (iVar2 != 4) {
    FUN_006dd8b0((int)DAT_01607728);
    DAT_016fa38c = DAT_016fa38c | 2;
    DAT_016f9200 = uVar1;
    return;
  }
  *local_10 = local_18 - 1.0;
  local_10[1] = local_14 - 1.0;
  local_10[2] = 0.0;
  local_10[3] = 0.0;
  local_10[4] = 1.0;
  local_10[5] = local_18 + 1.0;
  local_10[6] = local_14 - 1.0;
  local_10[7] = 0.0;
  local_10[8] = 1.0;
  local_10[9] = 1.0;
  local_10[10] = local_18 + 1.0;
  local_10[0xb] = local_14 + 1.0;
  local_10[0xc] = 0.0;
  local_10[0xd] = 1.0;
  local_10[0xf] = local_18 - 1.0;
  local_10[0xe] = 0.0;
  local_c[2] = 0;
  local_10[0x10] = local_14 + 1.0;
  local_10[0x11] = 0.0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_10[0x12] = 0.0;
  local_10[0x13] = 0.0;
  if (param_2 != (int *)0x0) {
    FUN_006ddd80(5,param_1,param_2,param_3);
    DAT_016fa38c = DAT_016fa38c | 2;
    DAT_016f9200 = uVar1;
    return;
  }
  FUN_006dd8b0((int)DAT_01607728);
  FUN_011ee580(*(void **)(param_1 + 4));
  FUN_011f21a0();
  *(undefined4 *)((int)DAT_01607728 + 0x1a4) = 5;
  FUN_006dd540(DAT_01607728,param_3,unaff_EDI);
  DAT_016fa38c = DAT_016fa38c | 2;
  DAT_016f9200 = uVar1;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_015fd918
#undef DAT_01607728
#undef DAT_016fa38c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_01607728 (*(int *)GIMG(0x1607728))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_006de2a0 @ 0x006de2a0 (SporeApp(V2).c:420013) [ci_lift, frame]
#undef DAT_016079a0
#undef DAT_016079a4
#define DAT_016079a0 (*(int *)GIMG(0x16079a0))
#define DAT_016079a4 (*(undefined4 * *)GIMG(0x16079a4))
void FUN_006de2a0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (DAT_016079a8 == 0) {
    DAT_016079a0 = FUN_00761840(1);
    DAT_016079a4 = FUN_00762c60(&DAT_015d07b0,0xffc,0x2ff4,8,4,(undefined4 *)0x0);
    uVar2 = FUN_011f4f20(DAT_016079a4,2,local_c);
    if (uVar2 != 0) {
      iVar4 = 0;
      psVar3 = (short *)(local_c[0] + 4);
      do {
        sVar1 = (short)iVar4;
        psVar3[-1] = sVar1 + 1;
        psVar3[-2] = sVar1;
        psVar3[1] = sVar1;
        *psVar3 = sVar1 + 2;
        psVar3[2] = sVar1 + 2;
        psVar3[3] = sVar1 + 3;
        iVar4 = iVar4 + 4;
        psVar3 = psVar3 + 6;
      } while (iVar4 < 0x1ff8);
      FUN_011f4fd0(DAT_016079a4);
    }
  }
  DAT_016079a8 = DAT_016079a8 + 1;
  return;
}
#undef local_c
#undef DAT_016079a0
#undef DAT_016079a4
#define DAT_016079a0 (*(undefined4 *)GIMG(0x16079a0))
#define DAT_016079a4 (*(int * *)GIMG(0x16079a4))

// FUN_006de350 @ 0x006de350 (SporeApp(V2).c:420049)
#undef DAT_016079a0
#undef DAT_016079a4
#define DAT_016079a0 (*(int *)GIMG(0x16079a0))
#define DAT_016079a4 (*(undefined4 * *)GIMG(0x16079a4))
void FUN_006de350(void)
{
  DAT_016079a8 = DAT_016079a8 + -1;
  if (DAT_016079a8 == 0) {
    if (DAT_016079a4 != (int *)0x0) {
      FUN_00762a30(DAT_016079a4);
      DAT_016079a4 = (int *)0x0;
    }
    if (DAT_016079a0 != 0) {
      FUN_00f47410(DAT_016079a0);
      DAT_016079a0 = 0;
    }
  }
  return;
}
#undef DAT_016079a0
#undef DAT_016079a4
#define DAT_016079a0 (*(undefined4 *)GIMG(0x16079a0))
#define DAT_016079a4 (*(int * *)GIMG(0x16079a4))

// FUN_006de3a0 @ 0x006de3a0 (SporeApp(V2).c:420068)
void FUN_006de3a0(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  if (param_1 != param_2) {
    while (piVar2 = piVar2 + 1, piVar2 != param_2) {
      iVar1 = *piVar2;
      piVar3 = piVar2;
      while ((piVar3 != param_1 && (*(uint *)(piVar3[-1] + 4) < *(uint *)(iVar1 + 4)))) {
        *piVar3 = piVar3[-1];
        piVar3 = piVar3 + -1;
      }
      *piVar3 = iVar1;
    }
  }
  return;
}

// FUN_006de3f0 @ 0x006de3f0 (SporeApp(V2).c:420092)
void FUN_006de3f0(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    iVar4 = param_1[-1];
    piVar2 = param_1;
    piVar3 = param_1;
    if (*(uint *)(iVar4 + 4) < *(uint *)(iVar1 + 4)) {
      do {
        piVar3 = piVar2 + -1;
        *piVar2 = iVar4;
        iVar4 = piVar2[-2];
        piVar2 = piVar3;
      } while (*(uint *)(iVar4 + 4) < *(uint *)(iVar1 + 4));
    }
    *piVar3 = iVar1;
  }
  return;
}

// FUN_006de440 @ 0x006de440 (SporeApp(V2).c:420120)
void FUN_006de440(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  if (param_1 != param_2) {
    while (piVar2 = piVar2 + 1, piVar2 != param_2) {
      iVar1 = *piVar2;
      piVar3 = piVar2;
      while ((piVar3 != param_1 && (*(uint *)(iVar1 + 4) < *(uint *)(piVar3[-1] + 4)))) {
        *piVar3 = piVar3[-1];
        piVar3 = piVar3 + -1;
      }
      *piVar3 = iVar1;
    }
  }
  return;
}

// FUN_006de490 @ 0x006de490 (SporeApp(V2).c:420144)
void FUN_006de490(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    iVar4 = param_1[-1];
    piVar2 = param_1;
    piVar3 = param_1;
    if (*(uint *)(iVar1 + 4) < *(uint *)(iVar4 + 4)) {
      do {
        piVar3 = piVar2 + -1;
        *piVar2 = iVar4;
        iVar4 = piVar2[-2];
        piVar2 = piVar3;
      } while (*(uint *)(iVar1 + 4) < *(uint *)(iVar4 + 4));
    }
    *piVar3 = iVar1;
  }
  return;
}

// FUN_006de4e0 @ 0x006de4e0 (SporeApp(V2).c:420172)
void FUN_006de4e0(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar2 = param_3 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (*(uint *)(iVar1 + 4) <= *(uint *)(param_4 + 4)) break;
    *(int *)(param_1 + param_3 * 4) = iVar1;
    param_3 = iVar2;
  } while (param_2 < iVar2);
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// FUN_006de530 @ 0x006de530 (SporeApp(V2).c:420195)
void FUN_006de530(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar2 = param_3 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (*(uint *)(param_4 + 4) <= *(uint *)(iVar1 + 4)) break;
    *(int *)(param_1 + param_3 * 4) = iVar1;
    param_3 = iVar2;
  } while (param_2 < iVar2);
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// FUN_006de580 @ 0x006de580 (SporeApp(V2).c:420218) [ci_lift]
void FUN_006de580_ghidra(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, uint param_6)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_2 < param_3) {
    iVar1 = param_3 + -1 >> 1;
    iVar2 = iVar1 * 0x34;
    if (*(uint *)(iVar2 + 8 + param_1) <= param_6) break;
    puVar4 = (undefined4 *)(iVar2 + param_1);
    puVar5 = (undefined4 *)(param_3 * 0x34 + param_1);
    for (iVar3 = 0xd; param_3 = iVar1, iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  puVar4 = &param_4;
  puVar5 = (undefined4 *)(param_3 * 0x34 + param_1);
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  return;
}

// FUN_006de5e0 @ 0x006de5e0 (SporeApp(V2).c:420252) [ci_lift, code_label, unknown_ret]
#undef DAT_01532b94
#define DAT_01532b94 (*(uint *)GIMG(0x1532b94))
undefined4 FUN_006de5e0_ghidra(void *this, int param_1)
{
  extern uint LAB_006de6b4();
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  local_18 = -1;
  local_10 = -1;
  iVar7 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2;
  local_14 = DAT_01532b94 * iVar7;
  bVar1 = false;
  bVar2 = false;
  local_1c = 0;
  if (-1 < DAT_01532b94 - iVar7) {
    do {
      iVar6 = 0;
      iVar3 = 0;
      local_20 = 0;
      if (0 < iVar7) {
        piVar5 = *(int **)(param_1 + 0x48);
        piVar8 = (int *)(*(int *)((int)this + 0x25c) + local_1c * 4);
        do {
          iVar4 = *piVar8 - *piVar5;
          bVar1 = bVar2;
          if (DAT_01532b94 <= *(int *)(param_1 + 0x5c) + iVar4) goto LAB_006de6b4;
          local_20 = local_20 + iVar4;
          if (iVar3 < iVar4) {
            iVar3 = iVar4;
          }
          iVar6 = iVar6 + 1;
          piVar8 = piVar8 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar6 < iVar7);
      }
      local_20 = iVar3 * iVar7 - local_20;
      if (local_20 < local_14) {
        bVar2 = true;
        local_18 = iVar3;
        local_14 = local_20;
        local_10 = local_1c;
        bVar1 = true;
      }
LAB_006de6b4: ;
      local_1c = local_1c + 1;
    } while (local_1c <= DAT_01532b94 - iVar7);
    if (bVar1) {
      *(int *)(param_1 + 100) = local_18;
      iVar3 = 0;
      *(int *)(param_1 + 0x60) = local_10;
      if (0 < iVar7) {
        local_10 = local_10 * 4;
        do {
          *(int *)(local_10 + *(int *)((int)this + 0x25c)) =
               *(int *)(*(int *)(param_1 + 0x34) + iVar3 * 4) + local_18;
          iVar3 = iVar3 + 1;
          local_10 = local_10 + 4;
        } while (iVar3 < iVar7);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01532b94
#define DAT_01532b94 (*(int *)GIMG(0x1532b94))

// FUN_006de710 @ 0x006de710 (SporeApp(V2).c:420328) [ci_lift, unknown_ret]
#undef DAT_01532b94
#define DAT_01532b94 (*(uint *)GIMG(0x1532b94))
undefined4 FUN_006de710_ghidra(void *this, int param_1)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_10;
  int local_8;
  
  iVar7 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2;
  local_10 = DAT_01532b94;
  iVar2 = 0;
  local_8 = 0;
  iVar4 = 0;
  if (-1 < DAT_01532b94 - iVar7) {
    do {
      iVar4 = 0;
      if (0 < iVar7) {
        piVar6 = *(int **)(param_1 + 0x48);
        piVar3 = (int *)(*(int *)((int)this + 0x25c) + iVar2 * 4);
        iVar5 = iVar7;
        do {
          if (iVar4 < *piVar3 - *piVar6) {
            iVar4 = *piVar3 - *piVar6;
          }
          piVar3 = piVar3 + 1;
          piVar6 = piVar6 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      if (iVar4 < local_10) {
        local_10 = iVar4;
        local_8 = iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar4 = local_8;
    } while (iVar2 <= DAT_01532b94 - iVar7);
  }
  *(int *)(param_1 + 0x60) = iVar4;
  *(int *)(param_1 + 100) = local_10;
  iVar2 = 0;
  bVar1 = true;
  iVar4 = iVar4 * 4;
  do {
    if (iVar7 <= iVar2) {
      return GHIDRA_UNKNOWN_RET;
    }
    *(int *)(iVar4 + *(int *)((int)this + 0x25c)) =
         *(int *)(*(int *)(param_1 + 0x34) + iVar2 * 4) + local_10;
    if (DAT_01532b94 <= *(int *)(iVar4 + *(int *)((int)this + 0x25c))) {
      bVar1 = false;
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 4;
  } while (bVar1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01532b94
#define DAT_01532b94 (*(int *)GIMG(0x1532b94))

// FUN_006de7f0 @ 0x006de7f0 (SporeApp(V2).c:420392)
void FUN_006de7f0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  return;
}

// FUN_006de850 @ 0x006de850 (SporeApp(V2).c:420413) [code_label, regvars, vcall_this]
int * FUN_006de850(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_2 + 2);
      *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)((int)param_2 + 10);
      puVar2 = (undefined4 *)param_2[3];
      puVar1[3] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    *param_1 = *param_1 + 0x10;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_006de8f0 @ 0x006de8f0 (SporeApp(V2).c:420448) [code_label, frame, regvars, vcall_this]
void FUN_006de8f0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210971();
  undefined4 *puVar1;
  void **ppvVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210971;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar2, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_3 + 2);
      *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)((int)param_3 + 10);
      puVar1 = (undefined4 *)param_3[3];
      param_1[3] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 4;
    ppvVar2 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006de980 @ 0x006de980 (SporeApp(V2).c:420482) [ci_lift]
void FUN_006de980_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = param_4 * 2;
    iVar2 = iVar1 + 2;
    if (param_3 <= iVar2) break;
    if (*(uint *)(*(int *)(param_1 + -4 + iVar2 * 4) + 4) <
        *(uint *)(*(int *)(param_1 + iVar2 * 4) + 4)) {
      iVar2 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    param_4 = iVar2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar2 * 4);
    param_4 = iVar1 + 1;
  }
  FUN_006de4e0(param_1,param_2,param_4,param_5);
  return;
}

// FUN_006de9f0 @ 0x006de9f0 (SporeApp(V2).c:420509) [ci_lift]
void FUN_006de9f0_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = param_4 * 2;
    iVar2 = iVar1 + 2;
    if (param_3 <= iVar2) break;
    if (*(uint *)(*(int *)(param_1 + iVar2 * 4) + 4) <
        *(uint *)(*(int *)(param_1 + -4 + iVar2 * 4) + 4)) {
      iVar2 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    param_4 = iVar2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar2 * 4);
    param_4 = iVar1 + 1;
  }
  FUN_006de530(param_1,param_2,param_4,param_5);
  return;
}

// FUN_006deb70 @ 0x006deb70 (SporeApp(V2).c:420578) [ci_lift]
void FUN_006deb70_ghidra(undefined4 *param_1, int param_2)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar2 = *(undefined4 *)(param_2 + -0x30);
  uVar1 = *(uint *)(param_2 + -0x2c);
  uVar3 = *(undefined4 *)(param_2 + -0x34);
  puVar5 = param_1;
  puVar6 = (undefined4 *)(param_2 + -0x34);
  for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  AdjustHeapCR_Body((int)param_1,0,(param_2 - (int)param_1) / 0x34 + -1,0,uVar3,uVar2,uVar1);
  return;
}

// FUN_006dec60 @ 0x006dec60 (SporeApp(V2).c:420604) [ci_lift, unknown_ret]
undefined4 FUN_006dec60_ghidra(void *this, int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((char)param_1[0xc] == '\0') {
    fVar1 = SQRT(param_2);
    iVar4 = *param_1 * 0x10 + *(int *)((int)this + 0x18);
    iVar3 = param_1[3];
    if (iVar3 < param_1[4]) {
      do {
        pfVar2 = (float *)((uint)*(ushort *)(iVar4 + 10) * iVar3 + *(int *)(iVar4 + 4));
        iVar3 = iVar3 + 1;
        *pfVar2 = *pfVar2 * fVar1;
        pfVar2[1] = pfVar2[1] * fVar1;
      } while (iVar3 < param_1[4]);
    }
    iVar3 = 0;
    iVar4 = param_1[6] - param_1[5] >> 3;
    if (3 < iVar4) {
      do {
        iVar5 = iVar3 * 8;
        pfVar2 = (float *)(param_1[5] + iVar5);
        *pfVar2 = *(float *)(param_1[5] + iVar5) * fVar1;
        pfVar2[1] = pfVar2[1] * fVar1;
        pfVar2 = (float *)(param_1[5] + 8 + iVar5);
        *pfVar2 = *(float *)(param_1[5] + 8 + iVar5) * fVar1;
        pfVar2[1] = pfVar2[1] * fVar1;
        iVar5 = iVar5 + 0x18;
        pfVar2 = (float *)(param_1[5] + -8 + iVar5);
        *pfVar2 = *(float *)(param_1[5] + -8 + iVar5) * fVar1;
        pfVar2[1] = pfVar2[1] * fVar1;
        pfVar2 = (float *)(param_1[5] + iVar5);
        *pfVar2 = *(float *)(param_1[5] + iVar5) * fVar1;
        iVar3 = iVar3 + 4;
        pfVar2[1] = pfVar2[1] * fVar1;
      } while (iVar3 < iVar4 + -3);
    }
    for (; iVar3 < iVar4; iVar3 = iVar3 + 1) {
      pfVar2 = (float *)(param_1[5] + iVar3 * 8);
      *pfVar2 = *(float *)(param_1[5] + iVar3 * 8) * fVar1;
      pfVar2[1] = pfVar2[1] * fVar1;
    }
    param_1[0xb] = (int)(fVar1 * (float)param_1[0xb]);
    param_1[10] = (int)((float)param_1[10] * fVar1);
    param_1[1] = (int)(param_2 * (float)param_1[1]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006dede0 @ 0x006dede0 (SporeApp(V2).c:420660) [frame]
// upstream: _InsertionSortCR_Body (source_names.txt)
void InsertionSortCR_Body_2dede0(uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x38);
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
#define local_34 GHIDRA_FARR(uint, [4], 0x34)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if ((param_1 != param_2) && (puVar3 = param_1 + 0xd, puVar3 != param_2)) {
    puVar1 = param_1 + 0x14;
    do {
      local_34[2] = puVar1[-5];
      local_24 = puVar1[-3];
      local_20 = puVar1[-2];
      local_1c = puVar1[-1];
      local_34[0] = *puVar3;
      local_18 = *puVar1;
      local_14 = puVar1[1];
      local_34[1] = puVar1[-6];
      local_10 = puVar1[2];
      local_34[3] = puVar1[-4];
      local_c = puVar1[3];
      local_8 = puVar1[4];
      local_4 = puVar1[5];
      puVar7 = puVar3;
      while ((puVar7 != param_1 && (puVar5 = puVar7 + -0xd, puVar7[-0xb] < local_34[2]))) {
        puVar4 = puVar5;
        puVar6 = puVar7;
        for (iVar2 = 0xd; puVar7 = puVar5, iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      puVar3 = puVar3 + 0xd;
      puVar1 = puVar1 + 0xd;
      puVar5 = local_34;
      for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
    } while (puVar3 != param_2);
  }
  return;
}
#undef local_34
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006deee0 @ 0x006deee0 (SporeApp(V2).c:420722) [frame]
void FUN_006deee0(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
#define local_34 GHIDRA_FARR(uint, [4], 0x34)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 7;
    do {
      local_34[2] = puVar2[-5];
      local_24 = puVar2[-3];
      puVar5 = puVar2 + -7;
      local_20 = puVar2[-2];
      local_34[0] = puVar2[-7];
      local_1c = puVar2[-1];
      local_34[1] = puVar2[-6];
      local_18 = *puVar2;
      local_34[3] = puVar2[-4];
      local_14 = puVar2[1];
      local_10 = puVar2[2];
      local_8 = puVar2[4];
      puVar6 = puVar2 + -0x12;
      local_c = puVar2[3];
      local_4 = puVar2[5];
      if (*puVar6 < local_34[2]) {
        iVar4 = -0x50 - (int)puVar5;
        do {
          puVar7 = (uint *)((int)puVar5 + (int)puVar2 + iVar4);
          puVar8 = puVar5;
          for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar6 = puVar6 + -0xd;
          puVar5 = puVar5 + -0xd;
        } while (*puVar6 < local_34[2]);
      }
      puVar1 = puVar2 + 6;
      puVar6 = local_34;
      for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar2 = puVar2 + 0xd;
    } while (puVar1 != param_2);
  }
  return;
}
#undef local_34
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006defe0 @ 0x006defe0 (SporeApp(V2).c:420791) [vcall_this]
void FUN_006defe0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_3 + 2);
    *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)((int)param_3 + 10);
    piVar1 = (int *)param_3[3];
    piVar2 = (int *)param_1[3];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[3] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_006df050 @ 0x006df050 (SporeApp(V2).c:420819) [ci_lift]
void FUN_006df050_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      AdjustHeapKeyGT_Body_2de980(param_1,iVar2,iVar3,iVar2,*(int *)(param_1 + -4 + iVar1));
    } while (iVar2 != 0);
  }
  return;
}

// FUN_006df090 @ 0x006df090 (SporeApp(V2).c:420840) [ci_lift]
void FUN_006df090_ghidra(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      AdjustHeapKeyGT_Body_2de980((int)param_1,0,iVar2 + -1,0,iVar1);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_006df0e0 @ 0x006df0e0 (SporeApp(V2).c:420863) [ci_lift]
void FUN_006df0e0_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      AdjustHeapKeyLT_Body_2de9f0(param_1,iVar2,iVar3,iVar2,*(int *)(param_1 + -4 + iVar1));
    } while (iVar2 != 0);
  }
  return;
}

// FUN_006df120 @ 0x006df120 (SporeApp(V2).c:420884) [ci_lift]
void FUN_006df120_ghidra(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      AdjustHeapKeyLT_Body_2de9f0((int)param_1,0,iVar2 + -1,0,iVar1);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_006df170 @ 0x006df170 (SporeApp(V2).c:420907) [ci_lift]
int FUN_006df170_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (param_2 - param_1) * 0x4ec4ec4f;
  iVar1 = (param_2 - param_1) / 0x34;
  if (1 < iVar1) {
    iVar4 = (iVar1 + -2 >> 1) + 1;
    iVar3 = iVar4 * 0x34 + 0x1c + param_1;
    do {
      iVar4 = iVar4 + -1;
      iVar2 = AdjustHeapCR_Body(param_1,iVar4,iVar1,iVar4,*(undefined4 *)(iVar3 + -0x50),
                           *(undefined4 *)(iVar3 + -0x4c),*(uint *)(iVar3 + -0x48));
      iVar3 = iVar3 + -0x34;
    } while (iVar4 != 0);
  }
  return iVar2;
}

// FUN_006df220 @ 0x006df220 (SporeApp(V2).c:420932) [ci_lift]
void FUN_006df220_ghidra(undefined4 *param_1, int param_2)
{
  int iVar1;
  
  for (iVar1 = param_2 - (int)param_1; 1 < iVar1 / 0x34; iVar1 = iVar1 + -0x34) {
    FUN_006deb70(param_1,param_2);
    param_2 = param_2 + -0x34;
  }
  return;
}

// FUN_006df280 @ 0x006df280 (SporeApp(V2).c:420946) [vcall_this]
int * FUN_006df280(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)*param_1;
  puVar4 = *(undefined4 **)this;
  if (puVar3 != puVar4) {
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      puVar3[1] = puVar3[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)this = puVar3;
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
  }
  return this;
}

// FUN_006df2d0 @ 0x006df2d0 (SporeApp(V2).c:420982) [vcall_this]
undefined4 * FUN_006df2d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    *(undefined2 *)(param_3 + 2) = *(undefined2 *)(param_1 + 2);
    *(undefined2 *)((int)param_3 + 10) = *(undefined2 *)((int)param_1 + 10);
    piVar1 = (int *)param_1[3];
    piVar2 = (int *)param_3[3];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[3] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006df340 @ 0x006df340 (SporeApp(V2).c:421015) [vcall_this]
undefined4 * FUN_006df340(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar4 = param_2 + -0x10;
    puVar3 = param_3 + -4;
    *puVar3 = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    *(undefined2 *)(param_3 + -2) = *(undefined2 *)(param_2 + -8);
    *(undefined2 *)((int)param_3 + -6) = *(undefined2 *)(param_2 + -6);
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[-1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3 = puVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return puVar3;
}

// FUN_006df3b0 @ 0x006df3b0 (SporeApp(V2).c:421052) [code_label, frame, regvars, vcall_this]
void FUN_006df3b0(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01212a18();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212a18;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x10) {
    if (*(int **)(uVar3 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 0xc) + 4))((void *)(*(int *)(uVar3 + 0xc)));
    }
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (uVar1 != param_1[4])) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006df420 @ 0x006df420 (SporeApp(V2).c:421084) [ci_lift, unknown_ret]
undefined4 FUN_006df420_ghidra(int *param_1, int *param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  
  while( true ) {
    while( true ) {
      iVar2 = *param_1;
      if (*(uint *)(iVar2 + 4) <= *(uint *)(param_3 + 4)) break;
      param_1 = param_1 + 1;
    }
    uVar1 = *(uint *)(param_2[-1] + 4);
    while (param_2 = param_2 + -1, uVar1 < *(uint *)(param_3 + 4)) {
      uVar1 = *(uint *)(param_2[-1] + 4);
    }
    if (param_2 <= param_1) break;
    *param_1 = *param_2;
    *param_2 = iVar2;
    param_1 = param_1 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006df470 @ 0x006df470 (SporeApp(V2).c:421110) [ci_lift]
void FUN_006df470_ghidra(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  
  FUN_006df050((int)param_1,(int)param_2);
  for (piVar2 = param_2; piVar2 < param_3; piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    if (*(uint *)(*param_1 + 4) < *(uint *)(iVar1 + 4)) {
      *piVar2 = *param_1;
      AdjustHeapKeyGT_Body_2de980((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1);
    }
  }
  FUN_006df090(param_1,(int)param_2);
  return;
}

// FUN_006df4e0 @ 0x006df4e0 (SporeApp(V2).c:421130) [ci_lift, unknown_ret]
undefined4 FUN_006df4e0_ghidra(int *param_1, int *param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  
  while( true ) {
    while( true ) {
      iVar2 = *param_1;
      if (*(uint *)(param_3 + 4) <= *(uint *)(iVar2 + 4)) break;
      param_1 = param_1 + 1;
    }
    uVar1 = *(uint *)(param_2[-1] + 4);
    while (param_2 = param_2 + -1, *(uint *)(param_3 + 4) < uVar1) {
      uVar1 = *(uint *)(param_2[-1] + 4);
    }
    if (param_2 <= param_1) break;
    *param_1 = *param_2;
    *param_2 = iVar2;
    param_1 = param_1 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006df530 @ 0x006df530 (SporeApp(V2).c:421156) [ci_lift]
void FUN_006df530_ghidra(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  
  FUN_006df0e0((int)param_1,(int)param_2);
  for (piVar2 = param_2; piVar2 < param_3; piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    if (*(uint *)(iVar1 + 4) < *(uint *)(*param_1 + 4)) {
      *piVar2 = *param_1;
      AdjustHeapKeyLT_Body_2de9f0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1);
    }
  }
  FUN_006df120(param_1,(int)param_2);
  return;
}

// FUN_006df5a0 @ 0x006df5a0 (SporeApp(V2).c:421176) [ci_lift, unknown_ret]
undefined4 FUN_006df5a0_ghidra(undefined4 *param_1, uint param_2, uint param_3)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  FUN_006df170((int)param_1,param_2);
  if (param_2 < param_3) {
    iVar5 = ((param_3 - param_2) - 1) / 0x34 + 1;
    iVar6 = param_2 + 0x1c;
    do {
      if ((uint)param_1[2] < *(uint *)(iVar6 + -0x14)) {
        uVar2 = *(undefined4 *)(iVar6 + -0x18);
        uVar3 = *(undefined4 *)(iVar6 + -0x1c);
        uVar1 = *(uint *)(iVar6 + -0x14);
        puVar7 = param_1;
        puVar8 = (undefined4 *)(iVar6 + -0x1c);
        for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        AdjustHeapCR_Body((int)param_1,0,(int)(param_2 - (int)param_1) / 0x34,0,uVar3,uVar2,uVar1);
      }
      iVar6 = iVar6 + 0x34;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_006df220(param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006df700 @ 0x006df700 (SporeApp(V2).c:421216) [vcall_this]
int * FUN_006df700(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar3 = (undefined4 *)*param_1;
    puVar4 = (undefined4 *)*param_3;
    if (puVar3 != puVar4) {
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        puVar3[1] = puVar3[1] + 1;
        UNLOCK();
      }
      *param_3 = (int)puVar3;
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          (**(code **)*puVar4)((void *)(puVar4), 1);
        }
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006df770 @ 0x006df770 (SporeApp(V2).c:421259) [ci_lift]
void FUN_006df770_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  uVar3 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar3 & 0xfffffffc) && (0 < param_3))) {
    uVar1 = *(uint *)(*param_1 + 4);
    iVar4 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    uVar3 = *(uint *)(param_1[iVar4] + 4);
    uVar2 = uVar3;
    piVar6 = param_1 + iVar4;
    piVar5 = param_1;
    if (uVar3 < uVar1) {
      uVar2 = uVar1;
      piVar6 = param_1;
      piVar5 = param_1 + iVar4;
      uVar1 = uVar3;
    }
    if ((uVar1 <= *(uint *)(param_2[-1] + 4)) &&
       (piVar5 = piVar6, *(uint *)(param_2[-1] + 4) < uVar2)) {
      piVar5 = param_2 + -1;
    }
    piVar6 = (int *)FUN_006df420(param_1,param_2,*piVar5);
    param_3 = param_3 + -1;
    FUN_006df770(piVar6,param_2,param_3,param_4);
    uVar3 = (int)piVar6 - (int)param_1;
    param_2 = piVar6;
  }
  if (param_3 == 0) {
    FUN_006df470(param_1,param_2,param_2);
  }
  return;
}

// FUN_006df830 @ 0x006df830 (SporeApp(V2).c:421301) [ci_lift]
void FUN_006df830_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  uVar3 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar3 & 0xfffffffc) && (0 < param_3))) {
    uVar1 = *(uint *)(*param_1 + 4);
    iVar4 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    uVar3 = *(uint *)(param_1[iVar4] + 4);
    uVar2 = uVar3;
    piVar6 = param_1 + iVar4;
    piVar5 = param_1;
    if (uVar1 < uVar3) {
      uVar2 = uVar1;
      piVar6 = param_1;
      piVar5 = param_1 + iVar4;
      uVar1 = uVar3;
    }
    if ((*(uint *)(param_2[-1] + 4) <= uVar1) &&
       (piVar5 = piVar6, uVar2 < *(uint *)(param_2[-1] + 4))) {
      piVar5 = param_2 + -1;
    }
    piVar6 = (int *)FUN_006df4e0(param_1,param_2,*piVar5);
    param_3 = param_3 + -1;
    FUN_006df830(piVar6,param_2,param_3,param_4);
    uVar3 = (int)piVar6 - (int)param_1;
    param_2 = piVar6;
  }
  if (param_3 == 0) {
    FUN_006df530(param_1,param_2,param_2);
  }
  return;
}

// FUN_006df9d0 @ 0x006df9d0 (SporeApp(V2).c:421409)
void FUN_006df9d0(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x16) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (iVar1 != param_1[4])) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_006dfa00 @ 0x006dfa00 (SporeApp(V2).c:421425)
void FUN_006dfa00(int *param_1, int *param_2, undefined4 param_3)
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
    FUN_006df770(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_006de3a0(param_1,param_1 + 0x1c);
      FUN_006de3f0(param_1 + 0x1c,param_2);
      return;
    }
    FUN_006de3a0(param_1,param_2);
  }
  return;
}

// FUN_006dfa80 @ 0x006dfa80 (SporeApp(V2).c:421451)
void FUN_006dfa80(int *param_1, int *param_2, undefined4 param_3)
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
    FUN_006df830(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_006de440(param_1,param_1 + 0x1c);
      FUN_006de490(param_1 + 0x1c,param_2);
      return;
    }
    FUN_006de440(param_1,param_2);
  }
  return;
}

// FUN_006dfb00 @ 0x006dfb00 (SporeApp(V2).c:421477) [ci_lift]
int FUN_006dfb00_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar5 = ((int)param_2 - (int)param_1) / 0x34;
  iVar3 = iVar5;
  while ((0x1c < iVar3 && (0 < param_3))) {
    uVar1 = param_1[2];
    iVar5 = ((int)param_2 - (int)param_1) / 0x68;
    uVar2 = param_1[iVar5 * 0xd + 2];
    uVar4 = uVar2;
    puVar7 = param_1 + iVar5 * 0xd;
    puVar6 = param_1;
    if (uVar2 < uVar1) {
      uVar4 = uVar1;
      puVar7 = param_1;
      puVar6 = param_1 + iVar5 * 0xd;
      uVar1 = uVar2;
    }
    if ((uVar1 <= (uint)param_2[-0xb]) && (puVar6 = puVar7, (uint)param_2[-0xb] < uVar4)) {
      puVar6 = param_2 + -0xd;
    }
    puVar7 = (undefined4 *)FUN_006df8f0(param_1,param_2,*puVar6,puVar6[1],puVar6[2]);
    param_3 = param_3 + -1;
    FUN_006dfb00(puVar7,param_2,param_3,param_4);
    iVar5 = ((int)puVar7 - (int)param_1) * 0x4ec4ec4f;
    iVar3 = ((int)puVar7 - (int)param_1) / 0x34;
    param_2 = puVar7;
  }
  if (param_3 == 0) {
    iVar5 = FUN_006df5a0(param_1,(uint)param_2,(uint)param_2);
  }
  return iVar5;
}

// FUN_006dfc30 @ 0x006dfc30 (SporeApp(V2).c:421521)
void FUN_006dfc30(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  if (*(int *)(*param_1 * 0x10 + 4 + *(int *)((int)this + 0x18)) != 0) {
    puVar1 = *(undefined4 **)((int)this + 0x238);
    if (puVar1 < *(undefined4 **)((int)this + 0x23c)) {
      *(undefined4 **)((int)this + 0x238) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_1;
      }
    }
    else {
      FUN_006ec4a0((void *)((int)this + 0x234),puVar1,&param_1);
    }
    *(float *)((int)this + 0x230) = (float)param_1[2] + *(float *)((int)this + 0x230);
  }
  return;
}

// FUN_006dfca0 @ 0x006dfca0 (SporeApp(V2).c:421544) [vcall_this]
undefined4 * FUN_006dfca0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = FUN_006df2d0(param_2,*(undefined4 **)((int)this + 4),param_1);
  if (puVar1 < *(undefined4 **)((int)this + 4)) {
    iVar2 = ((uint)((int)*(undefined4 **)((int)this + 4) + (-1 - (int)puVar1)) >> 4) + 1;
    piVar3 = puVar1 + 3;
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return param_1;
}

// FUN_006dfd00 @ 0x006dfd00 (SporeApp(V2).c:421569)
void FUN_006dfd00(uint *param_1, uint *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0x34;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_006dfb00(param_1,param_2,iVar3 * 2 + -2,param_3);
    if (0x1c < iVar1) {
      InsertionSortCR_Body_2dede0(param_1,param_1 + 0x16c);
      FUN_006deee0(param_1 + 0x16c,param_2);
      return;
    }
    InsertionSortCR_Body_2dede0(param_1,param_2);
  }
  return;
}

// FUN_006dfd90 @ 0x006dfd90 (SporeApp(V2).c:421595) [code_label, frame, regvars, vcall_this]
void FUN_006dfd90(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120ee28();
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 4;
    uVar5 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar3 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 4,"Graphics",0);
    }
    puVar1 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_006c2b10(puVar6,param_1,puVar4);
    FUN_0065c750((int)puVar6,(int)puVar1,(int)puVar4);
    FUN_006de8f0(param_1,uVar2,param_3);
    puVar6 = param_1 + uVar2 * 4;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_006c2b10(puVar1,*(undefined4 **)((int)this + 4),puVar6);
    FUN_0065c750((int)puVar1,(int)param_1,(int)puVar6);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_1c = *param_3;
    local_18 = param_3[1];
    local_14 = *(undefined2 *)(param_3 + 2);
    local_12 = *(undefined2 *)((int)param_3 + 10);
    local_10 = (int *)param_3[3];
    ExceptionList = &local_c;
    if (local_10 != (int *)0x0) {
      ExceptionList = &local_c;
      (**(code **)*local_10)((void *)(local_10));
    }
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar5 = *(int *)((int)this + 4) - (int)param_1 >> 4;
    local_4 = 0;
    if (uVar2 < uVar5) {
      FUN_006de850((int *)&param_3,puVar4 + uVar2 * -4,puVar4,(int)puVar4);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x10;
      FUN_006df340((int)param_1,(int)(puVar4 + uVar2 * -4),puVar4);
      FUN_006defe0(puVar6,puVar6 + uVar2 * 4,&local_1c);
    }
    else {
      FUN_006de8f0(puVar4,uVar2 - uVar5,&local_1c);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar5) * 0x10;
      FUN_006de850((int *)&param_1,param_1,puVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x10;
      FUN_006defe0(puVar6,puVar4,&local_1c);
    }
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006dffc0 @ 0x006dffc0 (SporeApp(V2).c:421694)
void FUN_006dffc0(undefined1 *param_1)
{
  undefined1 *puVar1;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  puVar1 = param_1 + 0x30;
  *(undefined1 **)(param_1 + 0x28) = puVar1;
  *(undefined1 **)(param_1 + 0x1c) = puVar1;
  *(undefined1 **)(param_1 + 0x18) = puVar1;
  *(undefined1 **)(param_1 + 0x20) = param_1 + 0x230;
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x234) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  return;
}

// FUN_006e0030 @ 0x006e0030 (SporeApp(V2).c:421723) [frame]
#undef DAT_01532b94
#define DAT_01532b94 (*(uint *)GIMG(0x1532b94))
undefined4 FUN_006e0030(int param_1)
{
  GHIDRA_FRAME(0xb0);
  int *this;
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *this_00;
  uint uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_ac GHIDRA_FARR(undefined4, [5], 0xac)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
  
  fVar11 = (float)DAT_01532b94 * *(float *)(param_1 + 0x28);
  local_98 = (int)ROUND(fVar11);
  if (fVar11 < (float)local_98) {
    local_98 = local_98 + -1;
  }
  local_90 = (float)DAT_01532b94 * *(float *)(param_1 + 0x2c);
  pvVar1 = *(void **)(param_1 + 0x4c);
  pvVar2 = *(void **)(param_1 + 0x48);
  this = (int *)(param_1 + 0x48);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x38);
  pvVar2 = *(void **)(param_1 + 0x34);
  this_00 = (int *)(param_1 + 0x34);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  uVar9 = local_98 + 1;
  FUN_004746c0(this,uVar9,&DAT_01532b94);
  local_ac[0] = 0;
  FUN_004746c0(this_00,uVar9,local_ac);
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  iVar10 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3;
  if (0 < iVar10) {
    do {
      iVar4 = *(int *)(param_1 + 0x14);
      fVar11 = *(float *)(iVar4 + iVar3 * 8);
      fVar14 = *(float *)(iVar4 + 4 + iVar3 * 8);
      iVar3 = iVar3 + 1;
      fVar12 = *(float *)(iVar4 + (iVar3 % iVar10) * 8);
      fVar16 = *(float *)(iVar4 + 4 + (iVar3 % iVar10) * 8);
      fVar13 = fVar12;
      fVar15 = fVar14;
      if (fVar12 <= fVar11) {
        fVar13 = fVar11;
        fVar11 = fVar12;
        fVar15 = fVar16;
        fVar16 = fVar14;
      }
      iVar4 = (int)ROUND((float)DAT_01532b94 * fVar11);
      if ((float)DAT_01532b94 * fVar11 < (float)iVar4) {
        iVar4 = iVar4 + -1;
      }
      iVar5 = (int)ROUND((float)DAT_01532b94 * fVar13);
      if ((float)DAT_01532b94 * fVar13 < (float)iVar5) {
        iVar5 = iVar5 + -1;
      }
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      if (local_98 <= iVar5) {
        iVar5 = local_98;
      }
      if (0.0001 <= ABS(fVar13 - fVar11)) {
        fVar14 = (fVar16 - fVar15) / (fVar13 - fVar11);
        fVar11 = (fVar15 - fVar11 * fVar14) * (float)DAT_01532b94;
        for (iVar6 = iVar4; iVar6 <= iVar5; iVar6 = iVar6 + 1) {
          if (iVar6 == iVar4) {
            fVar12 = (float)DAT_01532b94 * fVar15;
          }
          else {
            fVar12 = (float)iVar6 * fVar14 + fVar11;
          }
          if (iVar6 == iVar5) {
            fVar13 = (float)DAT_01532b94 * fVar16;
          }
          else {
            fVar13 = (float)(iVar6 + 1) * fVar14 + fVar11;
          }
          if (fVar16 <= fVar15) {
            iVar7 = (int)ROUND(fVar13);
            if (fVar13 < (float)iVar7) {
              iVar7 = iVar7 + -1;
            }
            iVar8 = (int)ROUND(fVar12);
            if ((float)iVar8 < fVar12) {
              iVar8 = iVar8 + 1;
            }
          }
          else {
            iVar7 = (int)ROUND(fVar12);
            if (fVar12 < (float)iVar7) {
              iVar7 = iVar7 + -1;
            }
            iVar8 = (int)ROUND(fVar13);
            if ((float)iVar8 < fVar13) {
              iVar8 = iVar8 + 1;
            }
          }
          if (*(int *)(*this_00 + iVar6 * 4) < iVar8) {
            *(int *)(*this_00 + iVar6 * 4) = iVar8;
          }
          if (iVar7 < *(int *)(*this + iVar6 * 4)) {
            *(int *)(*this + iVar6 * 4) = iVar7;
          }
        }
      }
      else {
        for (; iVar4 <= iVar5; iVar4 = iVar4 + 1) {
          if (fVar16 <= fVar15) {
            fVar11 = (float)DAT_01532b94 * fVar16;
            iVar6 = (int)ROUND(fVar11);
            if (fVar11 < (float)iVar6) {
              iVar6 = iVar6 + -1;
            }
            iVar7 = (int)ROUND((float)DAT_01532b94 * fVar15);
            if ((float)iVar7 < (float)DAT_01532b94 * fVar15) {
              iVar7 = iVar7 + 1;
            }
          }
          else {
            fVar11 = (float)DAT_01532b94 * fVar15;
            iVar6 = (int)ROUND(fVar11);
            if (fVar11 < (float)iVar6) {
              iVar6 = iVar6 + -1;
            }
            iVar7 = (int)ROUND((float)DAT_01532b94 * fVar16);
            if ((float)iVar7 < (float)DAT_01532b94 * fVar16) {
              iVar7 = iVar7 + 1;
            }
          }
          if (*(int *)(*this_00 + iVar4 * 4) < iVar7) {
            *(int *)(*this_00 + iVar4 * 4) = iVar7;
          }
          if (iVar6 < *(int *)(*this + iVar4 * 4)) {
            *(int *)(*this + iVar4 * 4) = iVar6;
          }
        }
      }
    } while (iVar3 < iVar10);
  }
  iVar3 = 0;
  iVar10 = *(int *)(param_1 + 0x38) - *this_00 >> 2;
  if (0 < iVar10) {
    do {
      iVar4 = *(int *)(*this_00 + iVar3 * 4);
      if (*(int *)(param_1 + 0x5c) < iVar4) {
        *(int *)(param_1 + 0x5c) = iVar4;
      }
      if (*(int *)(*this + iVar3 * 4) == DAT_01532b94) {
        *(undefined4 *)(*this + iVar3 * 4) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar10);
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef local_ac
#undef local_98
#undef local_90
#undef DAT_01532b94
#define DAT_01532b94 (*(int *)GIMG(0x1532b94))

// FUN_006e04d0 @ 0x006e04d0 (SporeApp(V2).c:421900) [frame]
#undef DAT_01532b94
#undef _DAT_01532da0
#define DAT_01532b94 (*(uint *)GIMG(0x1532b94))
#define _DAT_01532da0 (*(undefined4 *)GIMG(0x1532da0))
undefined4 FUN_006e04d0(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  void *_Dst;
  undefined4 *_Src;
  char cVar3;
  uint uVar4;
  DWORD DVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(DWORD, 0x4)
  
  fVar13 = 0.0;
  fVar15 = 1.0 / *(float *)((int)this + 0x230);
  iVar12 = *(int *)((int)this + 0x238) - *(int *)((int)this + 0x234) >> 2;
  iVar11 = 0;
  fVar14 = 0.0;
  fVar16 = 0.0;
  if (1 < iVar12) {
    piVar7 = *(int **)((int)this + 0x234);
    iVar10 = (iVar12 - 2U >> 1) + 1;
    iVar11 = iVar10 * 2;
    do {
      iVar9 = *piVar7;
      iVar1 = piVar7[1];
      fVar13 = *(float *)(iVar9 + 8) * fVar15 * *(float *)(iVar9 + 0x2c) * *(float *)(iVar9 + 0x28)
               + fVar13;
      piVar7 = piVar7 + 2;
      iVar10 = iVar10 + -1;
      fVar14 = *(float *)(iVar1 + 8) * fVar15 * *(float *)(iVar1 + 0x2c) * *(float *)(iVar1 + 0x28)
               + fVar14;
    } while (iVar10 != 0);
  }
  if (iVar11 < iVar12) {
    iVar11 = *(int *)(*(int *)((int)this + 0x234) + iVar11 * 4);
    fVar16 = *(float *)(iVar11 + 8) * fVar15 * *(float *)(iVar11 + 0x2c) * *(float *)(iVar11 + 0x28)
    ;
  }
  iVar11 = *(int *)((int)this + 0x238) - *(int *)((int)this + 0x234) >> 2;
  iVar12 = 0;
  fVar13 = DAT_01532da4 / (fVar13 + fVar14 + fVar16);
  if (0 < iVar11) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0x234) + iVar12 * 4);
      FUN_006dec60(this,piVar7,(float)piVar7[2] * fVar15 * fVar13);
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar11);
  }
  local_c = local_c & 0xffffff00;
  if (param_1 == 0) {
    FUN_006dfa00(*(int **)((int)this + 0x234),*(int **)((int)this + 0x238),local_c);
  }
  else {
    FUN_006dfa80(*(int **)((int)this + 0x234),*(int **)((int)this + 0x238),local_c);
  }
  local_c = 0;
  local_8 = 0;
  piVar7 = (int *)((int)this + 0x25c);
  do {
    pvVar2 = *(void **)((int)this + 0x260);
    _Dst = (void *)*piVar7;
    memcpy(_Dst,pvVar2,0);
    *(int *)((int)this + 0x260) = *(int *)((int)this + 0x260) + ((int)pvVar2 - (int)_Dst >> 2) * -4;
    _Src = *(undefined4 **)((int)this + 0x260);
    uVar4 = (int)_Src - *piVar7 >> 2;
    if (uVar4 < DAT_01532b94) {
      FUN_004cea40(piVar7,_Src,DAT_01532b94 - uVar4,&local_8);
    }
    else {
      pvVar2 = (void *)(*piVar7 + DAT_01532b94 * 4);
      memcpy(pvVar2,_Src,0);
      *(int *)((int)this + 0x260) =
           *(int *)((int)this + 0x260) + ((int)_Src - (int)pvVar2 >> 2) * -4;
    }
    iVar11 = 0;
    DVar5 = *(int *)((int)this + 0x238) - *(int *)((int)this + 0x234) >> 2;
    uVar4 = DAT_01532b94;
    local_4 = DVar5;
    if (0 < (int)DVar5) {
      do {
        iVar12 = *(int *)(*(int *)((int)this + 0x234) + iVar11 * 4);
        if ((*(char *)(iVar12 + 0x30) == '\0') && (iVar11 < (int)(uVar4 * uVar4))) {
          FUN_006e0030(iVar12);
          if (param_1 == 0) {
            cVar3 = FUN_006de710(this,iVar12);
          }
          else {
            cVar3 = FUN_006de5e0(this,iVar12);
          }
          local_d = cVar3 == '\0';
          DVar5 = local_4;
          uVar4 = DAT_01532b94;
          if ((bool)local_d) break;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)DVar5);
    }
    iVar11 = 0;
    local_4 = 0;
    piVar6 = (int *)FUN_00921df0(&local_4);
    local_c = local_c + 1;
    if (local_d == '\0') break;
    iVar12 = *(int *)((int)this + 0x238) - *(int *)((int)this + 0x234) >> 2;
    if (0 < iVar12) {
      do {
        piVar6 = (int *)FUN_006dec60(this,*(int **)(*(int *)((int)this + 0x234) + iVar11 * 4),
                                     _DAT_01532da0);
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar12);
    }
  } while ((int)local_c < 0x20);
  iVar11 = *(int *)((int)this + 0x238) - *(int *)((int)this + 0x234) >> 2;
  local_c = 0;
  if (0 < iVar11) {
    do {
      piVar6 = *(int **)(*(int *)((int)this + 0x234) + local_c * 4);
      if (((char)piVar6[0xc] == '\0') && ((int)local_c < (int)(DAT_01532b94 * DAT_01532b94))) {
        fVar13 = 1.0 / (float)(int)DAT_01532b94;
        fVar15 = (float)piVar6[0x18] * fVar13;
        fVar16 = (float)piVar6[0x19] * fVar13;
        fVar17 = 1.0;
        fVar14 = 1.0;
        if ((float)piVar6[10] < fVar13) {
          fVar17 = fVar13 / (float)piVar6[10];
        }
        if ((float)piVar6[0xb] < fVar13) {
          fVar14 = fVar13 / (float)piVar6[0xb];
        }
        iVar12 = piVar6[3];
        iVar10 = *piVar6 * 0x10 + *(int *)((int)this + 0x18);
        if (iVar12 < piVar6[4]) {
          do {
            pfVar8 = (float *)((uint)*(ushort *)(iVar10 + 10) * iVar12 + *(int *)(iVar10 + 4));
            pfVar8[1] = fVar14 * pfVar8[1];
            *pfVar8 = *pfVar8 * fVar17;
            pfVar8 = (float *)((uint)*(ushort *)(iVar10 + 10) * iVar12 + *(int *)(iVar10 + 4));
            *pfVar8 = *pfVar8 + fVar15;
            pfVar8[1] = fVar16 + pfVar8[1];
            iVar9 = (uint)*(ushort *)(iVar10 + 10) * iVar12;
            *(uint *)(iVar9 + 4 + *(int *)(iVar10 + 4)) =
                 *(uint *)(iVar9 + 4 + *(int *)(iVar10 + 4)) ^ 0x80000000;
            pfVar8 = (float *)((uint)*(ushort *)(iVar10 + 10) * iVar12 + *(int *)(iVar10 + 4));
            iVar12 = iVar12 + 1;
            *pfVar8 = 1.0 - *pfVar8;
          } while (iVar12 < piVar6[4]);
        }
        iVar12 = 0;
        iVar10 = piVar6[6] - piVar6[5] >> 3;
        if (3 < iVar10) {
          do {
            iVar9 = iVar12 * 8;
            pfVar8 = (float *)(piVar6[5] + iVar9);
            *pfVar8 = fVar15 + *pfVar8;
            pfVar8[1] = fVar16 + pfVar8[1];
            pfVar8 = (float *)(piVar6[5] + 8 + iVar9);
            *pfVar8 = fVar15 + *pfVar8;
            pfVar8[1] = fVar16 + pfVar8[1];
            pfVar8 = (float *)(iVar9 + 0x10 + piVar6[5]);
            *pfVar8 = fVar15 + *pfVar8;
            pfVar8[1] = fVar16 + pfVar8[1];
            pfVar8 = (float *)(piVar6[5] + iVar9 + 0x18);
            *pfVar8 = fVar15 + *pfVar8;
            iVar12 = iVar12 + 4;
            pfVar8[1] = fVar16 + pfVar8[1];
          } while (iVar12 < iVar10 + -3);
        }
        for (; iVar12 < iVar10; iVar12 = iVar12 + 1) {
          pfVar8 = (float *)(piVar6[5] + iVar12 * 8);
          *pfVar8 = fVar15 + *pfVar8;
          pfVar8[1] = fVar16 + pfVar8[1];
        }
      }
      else {
        iVar12 = piVar6[3];
        iVar10 = *piVar6 * 0x10 + *(int *)((int)this + 0x18);
        if (iVar12 < piVar6[4]) {
          do {
            *(undefined4 *)((uint)*(ushort *)(iVar10 + 10) * iVar12 + 4 + *(int *)(iVar10 + 4)) = 0;
            iVar9 = (uint)*(ushort *)(iVar10 + 10) * iVar12;
            iVar12 = iVar12 + 1;
            *(undefined4 *)(iVar9 + *(int *)(iVar10 + 4)) = 0;
          } while (iVar12 < piVar6[4]);
        }
      }
      local_c = local_c + 1;
    } while ((int)local_c < iVar11);
  }
  return CONCAT31((int3)((uint)piVar6 >> 8),1);
}
#undef local_d
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01532b94
#undef _DAT_01532da0
#define DAT_01532b94 (*(int *)GIMG(0x1532b94))

// FUN_006e09d0 @ 0x006e09d0 (SporeApp(V2).c:422107) [code_label, frame, regvars, vcall_this]
void FUN_006e09d0(int *param_1, int *param_2, double param_3_, int param_4)
{
  GHIDRA_FRAME(0x80);
  float param_3 = (float)param_3_;
  extern uint LAB_006e0db1();
  extern uint LAB_0120ee08();
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_48 GHIDRA_FARR(int, [5], 0x48)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0120ee08;
  pvStack_1c = ExceptionList;
  local_74 = 0;
  ExceptionList = &pvStack_1c;
  FUN_007b00d0(local_48);
  fVar17 = (float)param_4;
  local_14 = 0;
  FUN_007b0fa0(local_48,param_4,param_4);
  iVar12 = *param_2;
  fVar16 = 1.0 / param_3;
  fVar18 = 0.0;
  fVar20 = 0.0;
  fVar19 = 0.0;
  local_70 = (param_2[1] - iVar12) / 0x34;
  uVar13 = 0;
  local_7c = 0;
  bVar6 = false;
  if (1 < (int)local_70) {
    iVar11 = (local_70 - 2 >> 1) + 1;
    pfVar10 = (float *)(iVar12 + 0x58);
    uVar13 = iVar11 * 2;
    do {
      fVar19 = pfVar10[-0x14] * fVar16 * pfVar10[-0xe] * pfVar10[-0xd] + fVar19;
      pfVar1 = pfVar10 + -7;
      pfVar2 = pfVar10 + -1;
      fVar3 = *pfVar10;
      pfVar10 = pfVar10 + 0x1a;
      iVar11 = iVar11 + -1;
      fVar20 = *pfVar1 * fVar16 * *pfVar2 * fVar3 + fVar20;
    } while (iVar11 != 0);
  }
  if (uVar13 < local_70) {
    iVar11 = uVar13 * 0x34 + iVar12;
    fVar18 = *(float *)(uVar13 * 0x34 + 8 + iVar12) * fVar16 * *(float *)(iVar11 + 0x24) *
             *(float *)(iVar11 + 0x20);
  }
  if (3 < (int)local_70) {
    iVar12 = 0;
    iVar11 = (local_70 - 4 >> 2) + 1;
    local_74 = iVar11 * 4;
    do {
      *(float *)(*param_2 + iVar12 + 0x28) = *(float *)(*param_2 + 8 + iVar12) * fVar16;
      *(float *)(*param_2 + iVar12 + 0x5c) = *(float *)(*param_2 + 0x3c + iVar12) * fVar16;
      iVar7 = iVar12 + 0x9c;
      *(float *)(iVar12 + *param_2 + 0x90) = *(float *)(iVar12 + 0x70 + *param_2) * fVar16;
      iVar12 = iVar12 + 0xd0;
      iVar11 = iVar11 + -1;
      *(float *)(*param_2 + iVar7 + 0x28) = *(float *)(*param_2 + 8 + iVar7) * fVar16;
    } while (iVar11 != 0);
  }
  if (local_74 < local_70) {
    iVar12 = local_74 * 0x34;
    iVar11 = local_70 - local_74;
    do {
      pfVar10 = (float *)(*param_2 + 8 + iVar12);
      iVar7 = *param_2 + iVar12;
      iVar12 = iVar12 + 0x34;
      iVar11 = iVar11 + -1;
      *(float *)(iVar7 + 0x28) = *pfVar10 * fVar16;
    } while (iVar11 != 0);
  }
  local_74 = local_74 & 0xffffff00;
  FUN_006dfd00((uint *)*param_2,(uint *)param_2[1],local_74);
LAB_006e0bc0: ;
  do {
    fVar16 = (float)local_7c;
    if (0.9 <= fVar16 * 0.01) goto LAB_006e0db1;
    local_7c = local_7c + 1;
    local_74 = 0;
    if (local_70 != 0) {
      local_78 = 0;
      do {
        iVar11 = *param_2 + local_78;
        fVar3 = SQRT(*(float *)(iVar11 + 0x28) *
                     ((0.9 - fVar16 * 0.01) / (fVar19 + fVar20 + fVar18)));
        *(float *)(iVar11 + 0x30) = fVar3;
        iVar12 = FUN_007b1e70(local_48,(int)ROUND((*(float *)(iVar11 + 0x18) -
                                                  *(float *)(iVar11 + 0x10)) * fVar3 * fVar17),
                              (int)ROUND((*(float *)(iVar11 + 0x1c) - *(float *)(iVar11 + 0x14)) *
                                         fVar17 * *(float *)(iVar11 + 0x30)));
        *(int *)(iVar11 + 0x2c) = iVar12;
        if (iVar12 < 0) {
          bVar6 = false;
          goto LAB_006e0bc0;
        }
        if (local_74 == local_70 - 1) {
          bVar6 = true;
        }
        local_78 = local_78 + 0x34;
        local_74 = local_74 + 1;
      } while (local_74 < local_70);
    }
  } while (!bVar6);
  if (local_70 != 0) {
    local_78 = 0;
    do {
      puVar15 = (uint *)(*param_2 + local_78);
      piVar8 = (int *)(puVar15[0xb] * 0x20 + local_48[0]);
      iVar12 = *piVar8;
      iVar11 = piVar8[1];
      iVar9 = FUN_0071ddc0(*(int *)(*param_1 + puVar15[3] * 4),8,1,2,0xe);
      iVar7 = *(int *)(*(int *)(*param_1 + puVar15[3] * 4) + 8);
      iVar9 = iVar9 * 0x20;
      piVar8 = *(int **)(iVar7 + 0x1c + iVar9);
      iVar5 = *(int *)(iVar7 + 0x14 + iVar9);
      uVar4 = *(ushort *)(iVar7 + iVar9 + 0x1a);
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      uVar13 = *puVar15;
      if (uVar13 < puVar15[1]) {
        uVar14 = (uint)uVar4;
        pfVar10 = (float *)(uVar14 * uVar13 + iVar5);
        do {
          fVar20 = (float)puVar15[0xc];
          *pfVar10 = 1.0 - (fVar20 * *pfVar10 + (float)iVar12 * (1.0 / fVar17));
          pfVar10[1] = -(fVar20 * pfVar10[1] + (float)iVar11 * (1.0 / fVar17));
          uVar13 = uVar13 + 1;
          pfVar10 = (float *)((int)pfVar10 + uVar14);
        } while (uVar13 < puVar15[1]);
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      local_78 = local_78 + 0x34;
      local_70 = local_70 - 1;
    } while (local_70 != 0);
  }
LAB_006e0db1: ;
  if ((local_34 != 0) && (*(int *)(local_34 + -4) != 0)) {
    FUN_00f47380(local_34);
  }
  if ((local_48[0] != 0) && (*(int *)(local_48[0] + -4) != 0)) {
    FUN_00f47380(local_48[0]);
  }
  ExceptionList = pvStack_1c;
  return;
}
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_48
#undef local_34
#undef pvStack_1c
#undef puStack_18
#undef local_14

// FUN_006e0e00 @ 0x006e0e00 (SporeApp(V2).c:422282) [code_label, frame, regvars]
void FUN_006e0e00(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120ee28();
  int iVar1;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 4) < param_1) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 8;
    local_12 = 8;
    local_10 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_006dfd90(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 4),&local_1c);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_006dfca0(this,(undefined4 *)(param_1 * 0x10 + iVar1),*(undefined4 **)((int)this + 4));
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006e0ea0 @ 0x006e0ea0 (SporeApp(V2).c:422320) [vcall_this]
void FUN_006e0ea0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  
  piVar5 = param_1;
  *(undefined1 *)this = 1;
  *(undefined4 *)((int)this + 0x230) = 0;
  FUN_0041ebe0((void *)((int)this + 4),param_1);
  FUN_006e0e00((int *)((int)this + 0x18),param_1[1] - *param_1 >> 2);
  iVar7 = 0;
  iVar8 = param_1[1] - *param_1 >> 2;
  if (0 < iVar8) {
    param_1 = (int *)0x0;
    do {
      iVar6 = FUN_0071ddc0(*(int *)(*piVar5 + iVar7 * 4),8,1,2,0xe);
      if (-1 < iVar6) {
        iVar2 = *(int *)(*(int *)(*piVar5 + iVar7 * 4) + 8);
        puVar9 = (undefined4 *)(*(int *)((int)this + 0x18) + (int)param_1);
        iVar1 = iVar2 + 0x10 + iVar6 * 0x20;
        *puVar9 = *(undefined4 *)(iVar2 + 0x10 + iVar6 * 0x20);
        puVar9[1] = *(undefined4 *)(iVar1 + 4);
        *(undefined2 *)(puVar9 + 2) = *(undefined2 *)(iVar1 + 8);
        *(undefined2 *)((int)puVar9 + 10) = *(undefined2 *)(iVar1 + 10);
        piVar3 = (int *)puVar9[3];
        piVar4 = *(int **)(iVar1 + 0xc);
        if (piVar4 != piVar3) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
          }
          puVar9[3] = piVar4;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
      }
      param_1 = param_1 + 4;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  return;
}

// FUN_006e0f90 @ 0x006e0f90 (SporeApp(V2).c:422373) [frame, vcall_this_explicit]
void FUN_006e0f90(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  for (iVar2 = DAT_0170a6b4; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
    for (puVar1 = *(undefined4 **)(iVar2 + 8); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      (**(code **)(*(int *)*puVar1 + 0x34))((int *)*puVar1,local_18);
    }
  }
  return;
}
#undef local_18

// FUN_006e0fd0 @ 0x006e0fd0 (SporeApp(V2).c:422391) [frame, vcall_this_explicit]
void FUN_006e0fd0(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  for (iVar2 = DAT_0170a798; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
    for (puVar1 = *(undefined4 **)(iVar2 + 8); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      (**(code **)(*(int *)*puVar1 + 0x34))((int *)*puVar1,local_14);
    }
  }
  return;
}
#undef local_14

// FUN_006e1010 @ 0x006e1010 (SporeApp(V2).c:422409) [vcall_this]
void FUN_006e1010(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067de20();
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), PTR_DAT_01532db0);
  piVar1 = (int *)FUN_0067de20();
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), PTR_DAT_01532dac);
  return;
}

// FUN_006e10a0 @ 0x006e10a0 (SporeApp(V2).c:422423) [code_label, regvars]
void FUN_006e10a0(void)
{
  extern uint LAB_0120ee74();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Graphics/VertexBufferCheat",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_0140a92c;
  }
  local_4 = 0xffffffff;
  FUN_0067de20();
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Graphics/IndexBufferCheat",0);
  local_4 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_0140a9a8;
  }
  local_4 = 0xffffffff;
  FUN_0067de20();
  ExceptionList = local_c;
  return;
}

// FUN_006e1150 @ 0x006e1150 (SporeApp(V2).c:422457) [frame]
void FUN_006e1150(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
{
  GHIDRA_FRAME(0x408);
  int *piVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
#define local_408 GHIDRA_FVAR(int, 0x408)
#define aiStack_400 GHIDRA_FARR(int, [256], 0x400)
  
  iVar3 = 0;
  do {
    aiStack_400[iVar3] = iVar3 * iVar3;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  local_408 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    do {
      pbVar4 = (byte *)(*(int *)(param_1 + 0x20) * local_408 + *(int *)(param_1 + 0x14));
      for (iVar3 = *(int *)(param_1 + 0x18); iVar3 != 0; iVar3 = iVar3 + -1) {
        uVar6 = (uint)pbVar4[2];
        uVar7 = (uint)pbVar4[1];
        uVar5 = (uint)*pbVar4;
        iVar2 = (((int)uVar6 >> 2) * 0x41 + ((int)uVar7 >> 2)) * 0x41 + 0x10c3 + ((int)uVar5 >> 2);
        piVar1 = (int *)(param_2 + iVar2 * 4);
        *piVar1 = *piVar1 + 1;
        piVar1 = (int *)(param_3 + iVar2 * 4);
        *piVar1 = *piVar1 + uVar6;
        piVar1 = (int *)(param_4 + iVar2 * 4);
        *piVar1 = *piVar1 + uVar7;
        piVar1 = (int *)(param_5 + iVar2 * 4);
        *piVar1 = *piVar1 + uVar5;
        pbVar4 = pbVar4 + 4;
        *(float *)(param_6 + iVar2 * 4) =
             (float)(aiStack_400[uVar5] + aiStack_400[uVar7] + aiStack_400[uVar6]) +
             *(float *)(param_6 + iVar2 * 4);
      }
      local_408 = local_408 + 1;
    } while (local_408 < *(int *)(param_1 + 0x1c));
  }
  return;
}
#undef local_408
#undef aiStack_400

// FUN_006e1260 @ 0x006e1260 (SporeApp(V2).c:422505) [frame]
void FUN_006e1260(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x578);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float fVar11;
#define local_574 GHIDRA_FVAR(int, 0x574)
#define local_570 GHIDRA_FVAR(int *, 0x570)
#define local_56c GHIDRA_FVAR(int, 0x56c)
#define local_568 GHIDRA_FVAR(int *, 0x568)
#define local_564 GHIDRA_FVAR(int, 0x564)
#define local_554 GHIDRA_FVAR(int, 0x554)
#define local_548 GHIDRA_FVAR(int, 0x548)
#define local_530 GHIDRA_FARR(int, [66], 0x530)
#define local_428 GHIDRA_FARR(int, [66], 0x428)
#define local_320 GHIDRA_FARR(int, [66], 0x320)
#define local_218 GHIDRA_FARR(int, [66], 0x218)
#define local_110 GHIDRA_FARR(float, [67], 0x110)
  
  local_568 = (int *)(param_3 + 0x430c);
  local_570 = (int *)(param_2 + 0x108);
  local_548 = 0x40;
  do {
    pfVar8 = local_110;
    for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar8 = 0.0;
      pfVar8 = pfVar8 + 1;
    }
    piVar2 = local_530;
    for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar2 = 0;
      piVar2 = piVar2 + 1;
    }
    piVar2 = local_218;
    for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar2 = 0;
      piVar2 = piVar2 + 1;
    }
    piVar2 = local_428;
    for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar2 = 0;
      piVar2 = piVar2 + 1;
    }
    piVar2 = local_320;
    for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar2 = 0;
      piVar2 = piVar2 + 1;
    }
    local_564 = 0x40;
    piVar2 = local_568;
    piVar5 = local_570;
    do {
      iVar4 = 0;
      iVar9 = 0;
      local_574 = 0;
      local_56c = 0;
      iVar7 = 0;
      fVar11 = 0.0;
      local_554 = 0x40;
      piVar3 = piVar2;
      piVar6 = piVar5;
      do {
        iVar7 = iVar7 + *(int *)((int)piVar3 + (param_1 - param_3));
        local_56c = local_56c + piVar6[0x1081];
        local_574 = local_574 + *piVar3;
        iVar9 = iVar9 + *(int *)((int)piVar3 + (param_4 - param_3));
        piVar1 = (int *)((int)local_320 + iVar4 + 4);
        *piVar1 = *piVar1 + iVar9;
        fVar10 = *(float *)((int)piVar3 + (param_5 - param_3));
        piVar1 = (int *)((int)local_218 + iVar4 + 4);
        *piVar1 = *piVar1 + local_56c;
        piVar1 = (int *)((int)local_530 + iVar4 + 4);
        *piVar1 = *piVar1 + iVar7;
        piVar1 = (int *)((int)local_428 + iVar4 + 4);
        *piVar1 = *piVar1 + local_574;
        fVar11 = fVar10 + fVar11;
        *(int *)((int)piVar3 + (param_1 - param_3)) =
             *(int *)((param_1 - param_2) + (int)piVar6) + *(int *)((int)local_530 + iVar4 + 4);
        piVar6[0x1081] = *piVar6 + *(int *)((int)local_218 + iVar4 + 4);
        fVar10 = *(float *)((int)local_110 + iVar4 + 4);
        *piVar3 = *(int *)((param_3 - param_2) + (int)piVar6) + *(int *)((int)local_428 + iVar4 + 4)
        ;
        fVar10 = fVar10 + fVar11;
        *(int *)((int)piVar3 + (param_4 - param_3)) =
             *(int *)((param_4 - param_2) + (int)piVar6) + *(int *)((int)local_320 + iVar4 + 4);
        *(float *)((int)piVar3 + (param_5 - param_3)) =
             *(float *)((param_5 - param_2) + (int)piVar6) + fVar10;
        *(float *)((int)local_110 + iVar4 + 4) = fVar10;
        piVar3 = piVar3 + 1;
        piVar6 = piVar6 + 1;
        iVar4 = iVar4 + 4;
        local_554 = local_554 + -1;
      } while (local_554 != 0);
      piVar2 = piVar2 + 0x41;
      piVar5 = piVar5 + 0x41;
      local_564 = local_564 + -1;
    } while (local_564 != 0);
    local_570 = local_570 + 0x1081;
    local_568 = local_568 + 0x1081;
    local_548 = local_548 + -1;
  } while (local_548 != 0);
  return;
}
#undef local_574
#undef local_570
#undef local_56c
#undef local_568
#undef local_564
#undef local_554
#undef local_548
#undef local_530
#undef local_428
#undef local_320
#undef local_218
#undef local_110

// FUN_006e1480 @ 0x006e1480 (SporeApp(V2).c:422619)
int FUN_006e1480(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = param_1[4];
  iVar3 = (param_1[3] + param_1[1] * 0x41) * 0x41;
  iVar2 = param_1[5];
  iVar4 = (param_1[1] * 0x41 + param_1[2]) * 0x41;
  iVar5 = (*param_1 * 0x41 + param_1[3]) * 0x41;
  iVar6 = (*param_1 * 0x41 + param_1[2]) * 0x41;
  return ((((*(int *)(param_2 + (iVar1 + iVar5) * 4) - *(int *)(param_2 + (iVar6 + iVar1) * 4)) -
           *(int *)(param_2 + (iVar5 + iVar2) * 4)) - *(int *)(param_2 + (iVar4 + iVar2) * 4)) -
         *(int *)(param_2 + (iVar1 + iVar3) * 4)) + *(int *)(param_2 + (iVar6 + iVar2) * 4) +
         *(int *)(param_2 + (iVar4 + iVar1) * 4) + *(int *)(param_2 + (iVar2 + iVar3) * 4);
}

// FUN_006e1520 @ 0x006e1520 (SporeApp(V2).c:422643)
int FUN_006e1520(int *param_1, int param_2_, int param_3)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  
  if (param_2 == '\0') {
    iVar1 = param_1[4];
    return ((*(int *)(param_3 + ((param_1[2] + param_1[1] * 0x41) * 0x41 + iVar1) * 4) -
            *(int *)(param_3 + ((param_1[1] * 0x41 + param_1[3]) * 0x41 + iVar1) * 4)) -
           *(int *)(param_3 + ((param_1[2] + *param_1 * 0x41) * 0x41 + iVar1) * 4)) +
           *(int *)(param_3 + ((*param_1 * 0x41 + param_1[3]) * 0x41 + iVar1) * 4);
  }
  if (param_2 != '\x01') {
    if (param_2 != '\x02') {
      return 0;
    }
    iVar1 = (param_1[3] + *param_1 * 0x41) * 0x41;
    iVar2 = (param_1[2] + *param_1 * 0x41) * 0x41;
    return ((*(int *)(param_3 + (iVar2 + param_1[5]) * 4) -
            *(int *)(param_3 + (iVar2 + param_1[4]) * 4)) -
           *(int *)(param_3 + (param_1[5] + iVar1) * 4)) +
           *(int *)(param_3 + (param_1[4] + iVar1) * 4);
  }
  iVar1 = (param_1[1] * 0x41 + param_1[2]) * 0x41;
  iVar2 = (*param_1 * 0x41 + param_1[2]) * 0x41;
  return ((*(int *)(param_3 + (iVar2 + param_1[5]) * 4) -
          *(int *)(param_3 + (iVar2 + param_1[4]) * 4)) -
         *(int *)(param_3 + (param_1[5] + iVar1) * 4)) +
         *(int *)(param_3 + (param_1[4] + iVar1) * 4);
}

// FUN_006e1650 @ 0x006e1650 (SporeApp(V2).c:422677)
int FUN_006e1650(int *param_1, int param_2_, int param_3, int param_4)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  
  if (param_2 == '\0') {
    return ((*(int *)(param_4 + ((param_1[3] + param_1[1] * 0x41) * 0x41 + param_3) * 4) -
            *(int *)(param_4 + ((param_1[3] + *param_1 * 0x41) * 0x41 + param_3) * 4)) -
           *(int *)(param_4 + ((param_1[1] * 0x41 + param_1[2]) * 0x41 + param_3) * 4)) +
           *(int *)(param_4 + ((param_1[2] + *param_1 * 0x41) * 0x41 + param_3) * 4);
  }
  if (param_2 != '\x01') {
    if (param_2 != '\x02') {
      return 0;
    }
    iVar1 = (param_1[3] + param_3 * 0x41) * 0x41;
    iVar2 = (param_1[2] + param_3 * 0x41) * 0x41;
    return ((*(int *)(param_4 + (iVar2 + param_1[4]) * 4) -
            *(int *)(param_4 + (iVar2 + param_1[5]) * 4)) -
           *(int *)(param_4 + (param_1[4] + iVar1) * 4)) +
           *(int *)(param_4 + (param_1[5] + iVar1) * 4);
  }
  iVar1 = (param_1[1] * 0x41 + param_3) * 0x41;
  iVar2 = (*param_1 * 0x41 + param_3) * 0x41;
  return ((*(int *)(param_4 + (iVar2 + param_1[4]) * 4) -
          *(int *)(param_4 + (iVar2 + param_1[5]) * 4)) -
         *(int *)(param_4 + (param_1[4] + iVar1) * 4)) +
         *(int *)(param_4 + (param_1[5] + iVar1) * 4);
}

// FUN_006e1780 @ 0x006e1780 (SporeApp(V2).c:422710) [regvars]
float10 FUN_006e1780(int param_1, int *param_2)
{
  int iVar1;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  FUN_006e1480(param_2,*(int *)(param_1 + 8));
  FUN_006e1480(param_2,*(int *)(param_1 + 0xc));
  FUN_006e1480(param_2,*(int *)(param_1 + 0x10));
  iVar1 = FUN_006e1480(param_2,*(int *)(param_1 + 4));
  return extraout_ST0 - extraout_ST1 / (float10)iVar1;
}

// FUN_006e1a30 @ 0x006e1a30 (SporeApp(V2).c:422782) [frame, regvars]
undefined4 FUN_006e1a30(int param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float10 extraout_ST1;
  float10 in_ST2;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_2;
  iVar2 = FUN_006e1480(param_2,*(int *)(param_1 + 8));
  iVar3 = FUN_006e1480(piVar1,*(int *)(param_1 + 0xc));
  iVar4 = FUN_006e1480(piVar1,*(int *)(param_1 + 0x10));
  param_2 = (int *)FUN_006e1480(piVar1,*(int *)(param_1 + 4));
  fVar5 = FUN_006e1880(param_1,piVar1,'\x02',*piVar1 + 1,piVar1[1],&local_10,iVar2,iVar3,iVar4,
                       (int)param_2);
  local_c = (float)fVar5;
  fVar5 = FUN_006e1880(param_1,piVar1,'\x01',piVar1[2] + 1,piVar1[3],&local_4,iVar2,iVar3,iVar4,
                       (int)param_2);
  local_8 = (float)fVar5;
  fVar5 = FUN_006e1880(param_1,piVar1,'\0',piVar1[4] + 1,piVar1[5],(int *)&param_2,iVar2,iVar3,iVar4
                       ,(int)param_2);
  if ((in_ST2 < extraout_ST1) || (local_c < (float)fVar5)) {
    if ((local_8 < local_c) || (local_8 < (float)fVar5)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 2;
    if (local_10 < 0) {
      return 0;
    }
  }
  param_3[1] = piVar1[1];
  param_3[3] = piVar1[3];
  param_3[5] = piVar1[5];
  if (iVar2 == 0) {
    piVar1[5] = (int)param_2;
    param_3[4] = (int)param_2;
    *param_3 = *piVar1;
    param_3[2] = piVar1[2];
  }
  else if (iVar2 == 1) {
    piVar1[3] = local_4;
    param_3[2] = local_4;
    *param_3 = *piVar1;
    param_3[4] = piVar1[4];
  }
  else if (iVar2 == 2) {
    piVar1[1] = local_10;
    *param_3 = local_10;
    param_3[2] = piVar1[2];
    param_3[4] = piVar1[4];
  }
  piVar1[6] = (piVar1[1] - *piVar1) * (piVar1[5] - piVar1[4]) * (piVar1[3] - piVar1[2]);
  param_3[6] = (param_3[3] - param_3[2]) * (param_3[5] - param_3[4]) * (param_3[1] - *param_3);
  return 1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// WUINTERNAL_Mark @ 0x006e1be0 (SporeApp(V2).c:422852)
void WUINTERNAL_Mark(int *param_1, uint param_2_, int param_3)
{
  undefined1 param_2 = (undefined1)param_2_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *param_1;
  if (iVar2 < param_1[1]) {
    iVar4 = iVar2 << 6;
    do {
      iVar5 = param_1[2];
      if (iVar5 < param_1[3]) {
        iVar3 = param_1[5];
        do {
          iVar1 = param_1[4];
          if (iVar1 < iVar3) {
            do {
              *(undefined1 *)((iVar5 + iVar4) * 0x40 + 0x10 + param_3 + iVar1) = param_2;
              iVar3 = param_1[5];
              iVar1 = iVar1 + 1;
            } while (iVar1 < iVar3);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_1[3]);
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x40;
    } while (iVar2 < param_1[1]);
  }
  return;
}

// FUN_006e1c50 @ 0x006e1c50 (SporeApp(V2).c:422889)
int * FUN_006e1c50(void)
{
  void *_Dst;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)galloc(0x28);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[9] = 0;
    iVar2 = galloc(0x430c10);
    piVar1[9] = iVar2;
    iVar2 = galloc(0x10c304);
    _Dst = (void *)piVar1[9];
    *piVar1 = iVar2;
    if (_Dst != (void *)0x0) {
      if (iVar2 != 0) {
        memset(_Dst,0,0x430c10);
        memset((void *)*piVar1,0,0x10c304);
        iVar2 = piVar1[9];
        piVar1[1] = iVar2;
        piVar1[2] = iVar2 + 0x10c304;
        piVar1[3] = iVar2 + 0x218608;
        piVar1[4] = iVar2 + 0x32490c;
        return piVar1;
      }
      if (_Dst != (void *)0x0) {
        galloc_4((int)_Dst);
      }
    }
    if (*piVar1 != 0) {
      galloc_4(*piVar1);
    }
    galloc_4((int)piVar1);
  }
  return (int *)0x0;
}

// FUN_006e1d10 @ 0x006e1d10 (SporeApp(V2).c:422938)
undefined4 * FUN_006e1d10(void)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)galloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = FUN_006e1c50();
    if (piVar2 != (int *)0x0) {
      puVar1[2] = 0;
      puVar1[3] = piVar2;
      *puVar1 = 0x57554352;
      puVar1[1] = 4;
      return puVar1;
    }
    galloc_4((int)puVar1);
  }
  return (undefined4 *)0x0;
}

// FUN_006e1d50 @ 0x006e1d50 (SporeApp(V2).c:422961)
undefined4 FUN_006e1d50(int param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (*(int *)(param_2 + 0x18) != 0x20) {
    return 0;
  }
  piVar1[6] = *(int *)(param_2 + 0x10);
  piVar1[7] = *(int *)(param_2 + 0x14);
  piVar1[8] = param_4;
  piVar1[5] = param_3;
  FUN_006e1150((int)piVar1,piVar1[1],piVar1[2],piVar1[3],piVar1[4],*piVar1);
  return 1;
}

// FUN_006e1db0 @ 0x006e1db0 (SporeApp(V2).c:422980)
void * FUN_006e1db0(int param_1, int param_2, int *param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  void *_Dst;
  undefined4 *puVar6;
  float *pfVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint _Size;
  int *piVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  int *local_18;
  int local_c;
  
  piVar2 = *(int **)(param_1 + 0xc);
  piVar3 = (int *)galloc(param_2 * 0x1c);
  pfVar4 = (float *)galloc(param_2 * 4);
  FUN_006e1260(piVar2[1],piVar2[2],piVar2[3],piVar2[4],*piVar2);
  iVar10 = 0;
  local_c = param_2;
  iVar9 = 1;
  piVar3[4] = 0;
  piVar3[2] = 0;
  *piVar3 = 0;
  piVar3[1] = 0x40;
  piVar3[3] = 0x40;
  piVar3[5] = 0x40;
  iVar5 = local_c;
  if (1 < param_2) {
    fVar14 = 0.0;
    piVar11 = piVar3;
    do {
      local_18 = piVar11 + 7;
      piVar1 = piVar3 + iVar10 * 7;
      iVar5 = FUN_006e1a30((int)piVar2,piVar1,local_18);
      if (iVar5 == 0) {
        iVar9 = iVar9 + -1;
        pfVar4[iVar10] = fVar14;
        local_18 = piVar11;
      }
      else {
        fVar13 = fVar14;
        if (1 < piVar1[6]) {
          fVar12 = FUN_006e1780((int)piVar2,piVar1);
          fVar14 = (float)fVar12;
        }
        pfVar4[iVar10] = fVar14;
        if (piVar11[0xd] < 2) {
          pfVar4[iVar9] = fVar13;
          fVar14 = fVar13;
        }
        else {
          fVar12 = FUN_006e1780((int)piVar2,local_18);
          pfVar4[iVar9] = (float)fVar12;
          fVar14 = fVar13;
        }
      }
      fVar13 = *pfVar4;
      iVar10 = 0;
      iVar5 = 1;
      if (3 < iVar9) {
        pfVar7 = pfVar4 + 3;
        do {
          if (fVar13 < pfVar7[-2]) {
            iVar10 = iVar5;
            fVar13 = pfVar7[-2];
          }
          if (fVar13 < pfVar7[-1]) {
            iVar10 = iVar5 + 1;
            fVar13 = pfVar7[-1];
          }
          if (fVar13 < *pfVar7) {
            iVar10 = iVar5 + 2;
            fVar13 = *pfVar7;
          }
          if (fVar13 < pfVar7[1]) {
            iVar10 = iVar5 + 3;
            fVar13 = pfVar7[1];
          }
          iVar5 = iVar5 + 4;
          pfVar7 = pfVar7 + 4;
        } while (iVar5 <= iVar9 + -3);
      }
      for (; iVar5 <= iVar9; iVar5 = iVar5 + 1) {
        if (fVar13 < pfVar4[iVar5]) {
          iVar10 = iVar5;
          fVar13 = pfVar4[iVar5];
        }
      }
      iVar9 = iVar9 + 1;
      iVar5 = iVar9;
    } while ((fVar14 < fVar13) && (iVar5 = local_c, piVar11 = local_18, iVar9 < param_2));
  }
  local_c = iVar5;
  galloc_4(*piVar2);
  _Size = param_2 * 4 + 4;
  *piVar2 = 0;
  _Dst = (void *)galloc(_Size);
  if (param_3 != (int *)0x0) {
    puVar6 = (undefined4 *)galloc(0x40010);
    *param_3 = (int)puVar6;
    *puVar6 = 0x494e5657;
    *(undefined4 *)(*param_3 + 4) = 0x40010;
    *(undefined1 *)(*param_3 + 8) = 0;
    *(undefined1 *)(*param_3 + 9) = 6;
    *(undefined1 *)(*param_3 + 10) = 6;
    *(undefined1 *)(*param_3 + 0xb) = 6;
  }
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,_Size);
    if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
      memset((void *)(*param_3 + 0x10),0,0x40000);
    }
    local_18 = (int *)0x0;
    if (0 < local_c) {
      puVar8 = (undefined1 *)((int)_Dst + 2);
      piVar11 = piVar3;
      do {
        if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
          WUINTERNAL_Mark(piVar11,(char)local_18,*param_3);
        }
        iVar10 = FUN_006e1480(piVar11,piVar2[1]);
        if (iVar10 != 0) {
          puVar8[1] = 0xff;
          iVar5 = FUN_006e1480(piVar11,piVar2[2]);
          *puVar8 = (char)(iVar5 / iVar10);
          iVar5 = FUN_006e1480(piVar11,piVar2[3]);
          puVar8[-1] = (char)(iVar5 / iVar10);
          iVar5 = FUN_006e1480(piVar11,piVar2[4]);
          puVar8[-2] = (char)(iVar5 / iVar10);
        }
        local_18 = (int *)((int)local_18 + 1);
        piVar11 = piVar11 + 7;
        puVar8 = puVar8 + 4;
      } while ((int)local_18 < local_c);
    }
  }
  galloc_4((int)piVar3);
  if (pfVar4 != (float *)0x0) {
    galloc_4((int)pfVar4);
  }
  if (piVar2[9] != 0) {
    galloc_4(piVar2[9]);
  }
  if (*piVar2 != 0) {
    galloc_4(*piVar2);
  }
  galloc_4((int)piVar2);
  galloc_4(param_1);
  if (param_4 != (int *)0x0) {
    *param_4 = local_c;
  }
  return _Dst;
}

// FUN_006e22d0 @ 0x006e22d0 (SporeApp(V2).c:423250) [frame]
void FUN_006e22d0(uint param_1, int param_2, byte *param_3, uint param_4)
{
  GHIDRA_FRAME(0x1018);
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  sbyte sVar11;
#define local_1013 GHIDRA_FVAR(byte, 0x1013)
#define local_1010 GHIDRA_FVAR(int, 0x1010)
#define local_100c GHIDRA_FVAR(byte *, 0x100c)
#define local_1008 GHIDRA_FVAR(uint, 0x1008)
#define local_1000 GHIDRA_FARR(int, [512], 0x1000)
#define local_800 GHIDRA_FARR(int, [512], 0x800)
  
  local_800[0x1ff] = 0x6e22da;
  local_1008 = 1000000;
  bVar1 = (byte)(param_1 >> 0x18);
  if ((param_4 & 1) == 0) {
    uVar8 = param_1 >> 0x10;
    local_1013 = (byte)(param_1 >> 8);
    uVar2 = param_1;
  }
  else {
    iVar9 = (param_1 >> 0x19) + 0x80;
    uVar8 = ((param_1 >> 0x10 & 0xff) * iVar9 + 0x80) / 0xff;
    local_1013 = (byte)(((param_1 >> 8 & 0xff) * iVar9 + 0x80) / 0xff);
    uVar2 = ((param_1 & 0xff) * iVar9 + 0x80) / 0xff;
  }
  iVar9 = -0x100;
  piVar4 = local_800;
  iVar6 = 0x200;
  do {
    *piVar4 = iVar9 * iVar9;
    iVar9 = iVar9 + 1;
    piVar4 = piVar4 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar4 = local_1000;
  iVar9 = -0x100;
  do {
    if (iVar9 + 0x100 < 0x100) {
      iVar6 = iVar9 * iVar9;
    }
    else {
      iVar6 = iVar9 * iVar9 * 10;
    }
    *piVar4 = iVar6;
    iVar6 = iVar9 + 0x101;
    piVar4 = piVar4 + 1;
    iVar9 = iVar9 + 1;
  } while (iVar6 < 0x200);
  memset(&_Dst_016100f0,-1,0x8000);
  memset(&_Dst_016080f0,-1,0x8000);
  uVar5 = ((param_1 >> 8 & 0xff) * 0x21 + (param_1 >> 0x10 & 0xff)) * 0x21 +
          (param_1 & 0xff) * 0xc61 + 0xf85 + (param_1 >> 0x18) & 0x1fff;
  if (((&_Dst_016080f0)[uVar5] != (void *)param_1) || ((int)(&_Dst_016100f0)[uVar5] < 0)) {
    local_100c = param_3;
    if ((param_4 & 1) == 0) {
      sVar11 = 0;
    }
    else if (bVar1 == 0) {
      sVar11 = 4;
    }
    else if ((bVar1 < 0x11) || (((0x6f < bVar1 && (bVar1 < 0x91)) || (0xef < bVar1)))) {
      sVar11 = 2;
    }
    else {
      sVar11 = 1;
    }
    local_1010 = 0;
    pbVar10 = param_3;
    if (0 < param_2) {
      pbVar7 = param_3 + 1;
      do {
        pbVar10 = pbVar7 + -1;
        if (param_2 < 3) {
          uVar3 = (local_800[((uint)bVar1 - (uint)pbVar7[2]) + -0x100] << sVar11) +
                  local_800[((uVar8 & 0xff) - (uint)pbVar7[1]) + -0x100] +
                  local_800[((uVar2 & 0xff) - (uint)*pbVar10) + -0x100] +
                  local_800[((uint)local_1013 - (uint)*pbVar7) + -0x100];
        }
        else {
          uVar3 = (local_800[((uint)bVar1 - (uint)pbVar7[2]) + 0x100] << sVar11) +
                  local_800[((uVar8 & 0xff) - (uint)pbVar7[1]) + 0x100] +
                  local_800[((uVar2 & 0xff) - (uint)*pbVar10) + 0x100] +
                  local_800[((uint)local_1013 - (uint)*pbVar7) + 0x100];
        }
        if ((uVar3 < local_1008) && (local_100c = pbVar10, local_1008 = uVar3, uVar3 == 0)) break;
        local_1010 = local_1010 + 1;
        pbVar7 = pbVar7 + 4;
        pbVar10 = local_100c;
      } while (local_1010 < param_2);
    }
    (&_Dst_016080f0)[uVar5] = (void *)param_1;
    (&_Dst_016100f0)[uVar5] = (void *)((int)pbVar10 - (int)param_3 >> 2);
  }
  return;
}
#undef local_1013
#undef local_1010
#undef local_100c
#undef local_1008
#undef local_1000
#undef local_800

// FUN_006e3000 @ 0x006e3000 (SporeApp(V2).c:423639)
void FUN_006e3000(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_14;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 8) = uVar2;
  *(undefined4 *)((int)this + 0xc) = local_14;
  uVar1 = param_1[4];
  uVar2 = param_1[5];
  *(undefined4 *)((int)this + 0x10) = param_1[3];
  *(undefined4 *)((int)this + 0x14) = uVar1;
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined4 *)((int)this + 0x1c) = local_14;
  uVar1 = param_1[7];
  uVar2 = param_1[8];
  *(undefined4 *)((int)this + 0x20) = param_1[6];
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = uVar2;
  *(undefined4 *)((int)this + 0x2c) = local_14;
  uVar1 = param_1[10];
  uVar2 = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[9];
  *(undefined4 *)((int)this + 0x34) = uVar1;
  *(undefined4 *)((int)this + 0x38) = uVar2;
  *(undefined4 *)((int)this + 0x3c) = local_14;
  return;
}

// FUN_006e3f70 @ 0x006e3f70 (SporeApp(V2).c:424153) [frame]
void * FUN_006e3f70(void *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  fVar1 = param_2[0xc];
  fVar2 = param_3[1];
  fVar3 = param_2[0xd];
  fVar4 = *param_3;
  fVar5 = param_2[0xe];
  local_50 = param_3[0xc] + param_3[8] * fVar5 + param_3[4] * fVar3 + fVar1 * fVar4;
  local_4c = param_3[0xd] + param_3[9] * fVar5 + param_3[5] * fVar3 + fVar2 * fVar1;
  local_48 = param_3[0xe] + param_3[10] * fVar5 + param_3[6] * fVar3 + param_3[2] * fVar1;
  fVar1 = param_2[8];
  fVar3 = param_2[9];
  fVar5 = param_2[10];
  local_3c = param_3[9] * fVar5 + param_3[5] * fVar3 + fVar1 * fVar2;
  local_40 = fVar5 * param_3[8] + fVar3 * param_3[4] + fVar1 * fVar4;
  local_38 = param_3[10] * fVar5 + param_3[6] * fVar3 + fVar1 * param_3[2];
  fVar1 = param_2[4];
  fVar3 = param_2[5];
  fVar5 = param_2[6];
  local_30 = param_3[8] * fVar5 + param_3[4] * fVar3 + fVar1 * fVar4;
  local_2c = param_3[9] * fVar5 + param_3[5] * fVar3 + fVar1 * fVar2;
  local_28 = param_3[10] * fVar5 + param_3[6] * fVar3 + fVar1 * param_3[2];
  fVar1 = *param_2;
  fVar3 = param_2[1];
  fVar5 = param_2[2];
  local_20 = fVar5 * param_3[8] + fVar3 * param_3[4] + fVar1 * fVar4;
  local_1c = param_3[9] * fVar5 + param_3[5] * fVar3 + fVar1 * fVar2;
  local_18 = param_3[10] * fVar5 + param_3[6] * fVar3 + fVar1 * param_3[2];
  FUN_006e2ae0(param_1,&local_20,&local_30,&local_40,&local_50);
  return param_1;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18

// FUN_006e54c0 @ 0x006e54c0 (SporeApp(V2).c:424813)
undefined4 FUN_006e54c0(int param_1)
{
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  return *(undefined4 *)(param_1 + 0x3c);
}

// FUN_006e54d0 @ 0x006e54d0 (SporeApp(V2).c:424822)
void FUN_006e54d0(int param_1, int param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  undefined2 *puVar1;
  
  if (0 < param_1) {
    puVar1 = (undefined2 *)(param_2 + 6);
    do {
      (*(code *)(&DAT_016fa604)[(uint)(ushort)puVar1[-3] * 8])(*puVar1,puVar1[-1],param_3);
      puVar1 = puVar1 + 6;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

// FUN_006e56b0 @ 0x006e56b0 (SporeApp(V2).c:424840) [ci_lift, code_label, regvars, vcall_this_explicit, vcall_unknown_this]
void FUN_006e56b0_ghidra(int param_1)
{
  extern uint LAB_0120eff0();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120eff0;
  pvStack_c = ExceptionList;
  local_4 = 1;
  piVar2 = (int *)(param_1 + 0x88);
  iVar1 = 0x10;
  ExceptionList = &pvStack_c;
  do {
    if (piVar2[-0x10] != 0) {
      (**(code **)(*(int *)piVar2[-0x10] + 8))((int *)piVar2[-0x10]);
    }
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 8))((int *)*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  local_4 = local_4 & 0xffffff00;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x208),0x14,0x10,FUN_007a41a0);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(param_1 + 200),0x14,0x10,FUN_007a41a0);
  ExceptionList = pvStack_c;
  return;
}

// FUN_006e5760 @ 0x006e5760 (SporeApp(V2).c:424875)
void FUN_006e5760(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
    }
    param_1 = param_1 + 3;
  }
  return;
}

// FUN_006e57a0 @ 0x006e57a0 (SporeApp(V2).c:424891)
int FUN_006e57a0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c) + -1;
  FUN_011f4200(param_1);
  if (iVar1 == 0) {
    FUN_006e56b0(param_1);
    FUN_00f47380(param_1);
  }
  return iVar1;
}

// FUN_006e57d0 @ 0x006e57d0 (SporeApp(V2).c:424907) [code_label, regvars]
int FUN_006e57d0(int param_1)
{
  extern uint LAB_006e5790();
  extern uint LAB_0120f018();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f018;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  _eh_vector_constructor_iterator_
            ((void *)(param_1 + 200),0x14,0x10,(_func_void_void_ptr *)&LAB_006e5790,FUN_007a41a0);
  local_4 = 0;
  _eh_vector_constructor_iterator_
            ((void *)(param_1 + 0x208),0x14,0x10,(_func_void_void_ptr *)&LAB_006e5790,FUN_007a41a0);
  memset((void *)(param_1 + 0x48),0,0x40);
  memset((void *)(param_1 + 0x88),0,0x40);
  ExceptionList = local_c;
  return param_1;
}

// FUN_006e5870 @ 0x006e5870 (SporeApp(V2).c:424935) [frame]
void FUN_006e5870(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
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
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0xc,"Graphics",0);
    }
    puVar4 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar3);
    FUN_006e5760(puVar4,uVar2,param_3);
    uVar5 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3);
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
      FUN_00898b80(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00abced0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00a177f0(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_006e5760(puVar3,iVar7,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0xc;
    FUN_00898b80(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
    FUN_00a177f0(puVar4,puVar3,&local_c);
    return;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_006e5a30 @ 0x006e5a30 (SporeApp(V2).c:425008)
void FUN_006e5a30(void *this, void *param_1, void *param_2, byte *param_3)
{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  
  pvVar5 = param_2;
  iVar3 = *(int *)((int)this + 4);
  if ((void *)(*(int *)((int)this + 8) - iVar3) < param_2) {
    iVar3 = iVar3 - *(int *)this;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4,"Graphics",0);
    }
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar2 = memcpy(param_2,*(void **)this,sVar7);
    pvVar2 = (void *)((int)pvVar2 + sVar7);
    param_3 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_3, 1),*param_3);
    if (pvVar5 != (void *)0x0) {
      memset(pvVar2,(int)param_3,(size_t)pvVar5);
    }
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar5 = memcpy((void *)((int)pvVar2 + (int)pvVar5),param_1,sVar7);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(size_t *)((int)this + 4) = (int)pvVar5 + sVar7;
    *(uint *)((int)this + 8) = (int)param_2 + uVar4;
  }
  else if (param_2 != (void *)0x0) {
    bVar1 = *param_3;
    pvVar5 = *(void **)((int)this + 4);
    pvVar2 = (void *)(iVar3 - (int)param_1);
    param_3 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_3, 1),bVar1);
    if (pvVar2 <= param_2) {
      if ((int)param_2 - (int)pvVar2 != 0) {
        memset(pvVar5,(int)param_3,(int)param_2 - (int)pvVar2);
      }
      *(int *)((int)this + 4) = (int)param_2 + (*(int *)((int)this + 4) - (int)pvVar2);
      memcpy(*(void **)((int)this + 4),param_1,(int)pvVar5 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar2;
      memset(param_1,(uint)bVar1,(int)pvVar5 - (int)param_1);
      return;
    }
    pvVar2 = (void *)((int)pvVar5 - (int)param_2);
    memcpy(pvVar5,pvVar2,(int)pvVar5 - (int)pvVar2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_2;
    memmove((void *)(((int)pvVar5 - (int)pvVar2) + (int)param_1),param_1,(int)pvVar2 - (int)param_1)
    ;
    memset(param_1,(uint)bVar1,(size_t)param_2);
    return;
  }
  return;
}

// FUN_006e5bd0 @ 0x006e5bd0 (SporeApp(V2).c:425086) [vcall_this_explicit]
void FUN_006e5bd0(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_4;
  
  piVar3 = (int *)(param_1 + 0x88);
  piVar4 = (int *)(param_1 + 0x20c);
  local_4 = 0x10;
  do {
    piVar1 = (int *)piVar3[-0x10];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      piVar3[-0x10] = 0;
    }
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *piVar3 = 0;
    }
    iVar2 = (int)((ulonglong)((longlong)(piVar4[-0x50] - piVar4[-0x51]) * -0x2aaaaaab) >> 0x20);
    piVar4[-0x50] = piVar4[-0x50] + ((iVar2 >> 1) - (iVar2 >> 0x1f)) * 0xc;
    iVar2 = (int)((ulonglong)((longlong)(*piVar4 - piVar4[-1]) * -0x2aaaaaab) >> 0x20);
    *piVar4 = *piVar4 + ((iVar2 >> 1) - (iVar2 >> 0x1f)) * 0xc;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 5;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}

// FUN_006e5cd0 @ 0x006e5cd0 (SporeApp(V2).c:425122) [frame]
void FUN_006e5cd0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_006e5870(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,&local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_006e5d50 @ 0x006e5d50 (SporeApp(V2).c:425146) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this, vcall_this_explicit]
undefined4 FUN_006e5d50_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x130);
  extern uint LAB_006e5520();
  extern uint LAB_01213b9b();
  undefined4 stack0xfffffec3;
  undefined4 stack0xfffffec4;
  undefined4 stack0xfffffec8;
  undefined1 *puVar1;
  char extraout_AL;
  int unaff_EBX;
  uint uVar2;
  uint unaff_EBP;
  undefined1 *_Dst;
  int iVar3;
  void *unaff_EDI;
  uint uVar4;
  void *_Dst_00;
#define uStack_12c GHIDRA_FVAR(undefined4, 0x12c)
#define local_128 GHIDRA_FVAR(uint, 0x128)
#define local_124 GHIDRA_FVAR(undefined1 *, 0x124)
#define local_120 GHIDRA_FVAR(undefined1 *, 0x120)
#define local_11c GHIDRA_FVAR(void **, 0x11c)
#define local_114 GHIDRA_FVAR(undefined1 *, 0x114)
#define local_10c GHIDRA_FARR(undefined1, [256], 0x10c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213b9b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00777840(this,param_1,param_2);
  if (extraout_AL != '\0') {
    local_124 = local_10c;
    local_11c = &local_c;
    *(undefined1 **)((int)this + 0x14) = &LAB_006e5520;
    local_4 = 0;
    local_120 = local_124;
    local_114 = local_124;
    FUN_0093a6c0(param_1,(int)&uStack_12c + 2,1);
    while (GHIDRA_PART(uchar, uStack_12c, 2) != -1) {
      FUN_0093a780(param_1,&local_128,1,0);
      puVar1 = local_120;
      if ((uint)((int)local_120 - (int)local_124) < local_128) {
        uStack_12c = uStack_12c & 0xffffff;
        FUN_006e5a30(&local_124,local_120,local_124 + (local_128 - (int)local_120),
                     (byte *)((int)&uStack_12c + 3));
      }
      else {
        _Dst = local_124 + local_128;
        memcpy(_Dst,local_120,0);
        local_120 = local_120 + ((int)_Dst - (int)puVar1);
      }
      uVar4 = local_128;
      (**(code **)(*param_1 + 0x30))((void *)(param_1), local_124,local_128);
      uVar2 = (int)this + ((uint)unaff_EDI >> 0x10 & 0xff) * 4 + 0x48;
      (**(code **)(*DAT_016f89d0 + 0x16c))(DAT_016f89d0,uStack_12c,uVar2);
      FUN_0093a780(param_1,(uint *)&stack0xfffffec4,1,0);
      if ((uint)((int)unaff_EDI - unaff_EBX) < unaff_EBP) {
        uVar4 = uVar4 & 0xffffff;
        FUN_006e5a30(&stack0xfffffec8,unaff_EDI,(void *)((unaff_EBX - (int)unaff_EDI) + unaff_EBP),
                     &stack0xfffffec3);
        _Dst_00 = unaff_EDI;
      }
      else {
        _Dst_00 = (void *)(unaff_EBX + unaff_EBP);
        memcpy(_Dst_00,unaff_EDI,0);
      }
      (**(code **)(*param_1 + 0x30))((void *)(param_1), unaff_EBX,unaff_EBP);
      (**(code **)(*DAT_016f89d0 + 0x1a8))
                (DAT_016f89d0,uVar4,(int)this + (uVar2 >> 0x10 & 0xff) * 4 + 0x88);
      FUN_0093a780(param_1,&local_128,1,0);
      FUN_006e5cd0((void *)((int)this + ((uStack_12c >> 0x10 & 0xff) + 10) * 0x14),local_128);
      if (0 < (int)local_128) {
        iVar3 = 0;
        uVar2 = local_128;
        do {
          FUN_0093a700(param_1,(undefined2 *)
                               (*(int *)((int)this + ((uStack_12c >> 0x10 & 0xff) + 10) * 0x14) +
                               iVar3),1,0);
          FUN_0093a700(param_1,(undefined2 *)
                               (*(int *)((int)this + ((uStack_12c >> 0x10 & 0xff) + 10) * 0x14) + 2
                               + iVar3),1,0);
          FUN_0093a700(param_1,(undefined2 *)
                               (*(int *)((int)this + ((uStack_12c >> 0x10 & 0xff) + 10) * 0x14) + 4
                               + iVar3),1,0);
          FUN_0093a700(param_1,(undefined2 *)
                               (*(int *)((int)this + ((uStack_12c >> 0x10 & 0xff) + 10) * 0x14) + 6
                               + iVar3),1,0);
          FUN_0093a780(param_1,(uint *)(*(int *)((int)this +
                                                ((uStack_12c >> 0x10 & 0xff) + 10) * 0x14) + 8 +
                                       iVar3),1,0);
          iVar3 = iVar3 + 0xc;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      FUN_0093a780(param_1,&local_128,1,0);
      FUN_006e5cd0((void *)((int)this + ((uStack_12c >> 0x10 & 0xff) + 0x1a) * 0x14),local_128);
      if (0 < (int)local_128) {
        iVar3 = 0;
        uVar2 = local_128;
        do {
          FUN_0093a700(param_1,(undefined2 *)
                               (*(int *)((int)this + ((uStack_12c >> 0x10 & 0xff) + 0x1a) * 0x14) +
                               iVar3),1,0);
          FUN_0093a700(param_1,(undefined2 *)
                               (*(int *)((int)this + ((uStack_12c >> 0x10 & 0xff) + 0x1a) * 0x14) +
                                2 + iVar3),1,0);
          FUN_0093a700(param_1,(undefined2 *)
                               (*(int *)((int)this + ((uStack_12c >> 0x10 & 0xff) + 0x1a) * 0x14) +
                                4 + iVar3),1,0);
          FUN_0093a700(param_1,(undefined2 *)
                               (*(int *)((int)this + ((uStack_12c >> 0x10 & 0xff) + 0x1a) * 0x14) +
                                6 + iVar3),1,0);
          FUN_0093a780(param_1,(uint *)(*(int *)((int)this +
                                                ((uStack_12c >> 0x10 & 0xff) + 0x1a) * 0x14) + 8 +
                                       iVar3),1,0);
          iVar3 = iVar3 + 0xc;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      FUN_0093a6c0(param_1,(int)&uStack_12c + 2,1);
      unaff_EDI = _Dst_00;
    }
    if ((local_124 != (undefined1 *)0x0) && (local_124 != local_114)) {
      FUN_00f47380((int)local_124);
    }
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_114
#undef local_10c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006e6100 @ 0x006e6100 (SporeApp(V2).c:425277) [code_label, frame, regvars]
undefined4 FUN_006e6100(void *this, int *param_1)
{
  GHIDRA_FRAME(0x160);
  extern uint LAB_01213b9b();
  undefined1 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
#define local_15c GHIDRA_FARR(byte, [4], 0x15c)
#define local_158 GHIDRA_FVAR(undefined1 *, 0x158)
#define local_154 GHIDRA_FVAR(int *, 0x154)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(uint, 0x14c)
#define local_148 GHIDRA_FVAR(uint, 0x148)
#define local_144 GHIDRA_FVAR(uint, 0x144)
#define local_140 GHIDRA_FVAR(uint, 0x140)
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_130 GHIDRA_FVAR(uint, 0x130)
#define local_12c GHIDRA_FVAR(uint, 0x12c)
#define local_128 GHIDRA_FVAR(uint, 0x128)
#define local_124 GHIDRA_FVAR(undefined1 *, 0x124)
#define local_120 GHIDRA_FVAR(undefined1 *, 0x120)
#define local_11c GHIDRA_FVAR(void **, 0x11c)
#define local_114 GHIDRA_FVAR(undefined1 *, 0x114)
#define local_10c GHIDRA_FARR(undefined1, [256], 0x10c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213b9b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = FUN_00777760(this,param_1);
  if ((char)uVar3 != '\0') {
    local_124 = local_10c;
    local_11c = &local_c;
    piVar5 = (int *)((int)this + 0x48);
    local_4 = 0;
    local_150 = 0;
    piVar7 = (int *)((int)this + 0x20c);
    local_120 = local_124;
    local_114 = local_124;
    do {
      if (*piVar5 != 0) {
        local_15c[0] = (byte)local_150;
        local_154 = piVar5;
        FUN_0093a9a0(param_1,local_15c,1);
        puVar4 = (undefined1 *)FUN_00777740((int *)*piVar5);
        if (local_120 + -(int)local_124 < puVar4) {
          local_15c[0] = 0;
          FUN_006e5a30(&local_124,local_120,puVar4 + ((int)local_124 - (int)local_120),local_15c);
        }
        else {
          puVar1 = local_124 + (int)puVar4;
          local_158 = local_120;
          memcpy(puVar1,local_120,0);
          local_120 = local_120 + ((int)puVar1 - (int)local_158);
          piVar5 = local_154;
        }
        FUN_00777720((int *)*piVar5,puVar4,local_124);
        local_158 = puVar4;
        FUN_0093aa70(param_1,(uint *)&local_158,1,0);
        FUN_0093a9a0(param_1,local_124,puVar4);
        puVar4 = (undefined1 *)FUN_00777740((int *)piVar5[0x10]);
        if (local_120 + -(int)local_124 < puVar4) {
          local_15c[0] = 0;
          FUN_006e5a30(&local_124,local_120,local_124 + ((int)puVar4 - (int)local_120),local_15c);
        }
        else {
          puVar1 = local_124 + (int)puVar4;
          local_158 = local_120;
          memcpy(puVar1,local_120,0);
          local_120 = local_120 + ((int)puVar1 - (int)local_158);
          piVar5 = local_154;
        }
        FUN_00777720((int *)piVar5[0x10],puVar4,local_124);
        local_158 = puVar4;
        FUN_0093aa70(param_1,(uint *)&local_158,1,0);
        FUN_0093a9a0(param_1,local_124,puVar4);
        local_158 = (undefined1 *)((piVar7[-0x50] - piVar7[-0x51]) / 0xc);
        FUN_0093aa70(param_1,(uint *)&local_158,1,0);
        piVar2 = (int *)((piVar7[-0x50] - piVar7[-0x51]) / 0xc);
        if (0 < (int)piVar2) {
          iVar6 = 0;
          local_154 = piVar2;
          do {
            local_130 = (uint)*(ushort *)(piVar7[-0x51] + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_130,1,0);
            local_128 = (uint)*(ushort *)(piVar7[-0x51] + 2 + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_128,1,0);
            local_140 = (uint)*(ushort *)(piVar7[-0x51] + 4 + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_140,1,0);
            local_14c = (uint)*(ushort *)(piVar7[-0x51] + 6 + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_14c,1,0);
            local_138 = *(uint *)(piVar7[-0x51] + 8 + iVar6);
            FUN_0093aa70(param_1,&local_138,1,0);
            iVar6 = iVar6 + 0xc;
            local_154 = (int *)((int)local_154 + -1);
          } while (local_154 != (int *)0x0);
        }
        local_158 = (undefined1 *)((*piVar7 - piVar7[-1]) / 0xc);
        FUN_0093aa70(param_1,(uint *)&local_158,1,0);
        local_154 = (int *)((*piVar7 - piVar7[-1]) / 0xc);
        if (0 < (int)local_154) {
          iVar6 = 0;
          do {
            local_148 = (uint)*(ushort *)(piVar7[-1] + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_148,1,0);
            local_144 = (uint)*(ushort *)(piVar7[-1] + 2 + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_144,1,0);
            local_13c = (uint)*(ushort *)(piVar7[-1] + 4 + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_13c,1,0);
            local_134 = (uint)*(ushort *)(piVar7[-1] + 6 + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_134,1,0);
            local_12c = *(uint *)(piVar7[-1] + 8 + iVar6);
            FUN_0093aa70(param_1,&local_12c,1,0);
            iVar6 = iVar6 + 0xc;
            local_154 = (int *)((int)local_154 + -1);
          } while (local_154 != (int *)0x0);
        }
      }
      local_150 = local_150 + 1;
      piVar5 = piVar5 + 1;
      piVar7 = piVar7 + 5;
    } while (local_150 < 0x10);
    local_15c[0] = 0xff;
    local_154 = piVar5;
    FUN_0093a9a0(param_1,local_15c,1);
    if ((local_124 != (undefined1 *)0x0) && (local_124 != local_114)) {
      local_124 = (undefined1 *)FUN_00f47380((int)local_124);
    }
    uVar3 = CONCAT31((int3)((uint)local_124 >> 8),1);
  }
  ExceptionList = local_c;
  return uVar3;
}
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_114
#undef local_10c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006e64f0 @ 0x006e64f0 (SporeApp(V2).c:425421)
int FUN_006e64f0(int param_1)
{
  return param_1 + 4;
}

// FUN_006e6500 @ 0x006e6500 (SporeApp(V2).c:425431)
#undef _DAT_016f89c4
#define _DAT_016f89c4 (*(undefined4 *)GIMG(0x16f89c4))
void FUN_006e6500(float *param_1)
{
  DAT_016f6590 = *param_1;
  DAT_016f6594 = param_1[1];
  DAT_016f6598 = param_1[2];
  DAT_016f659c = param_1[3];
  if ((((*param_1 != 1.0) || (param_1[1] != 1.0)) || (param_1[2] != 1.0)) ||
     (_DAT_016f89c4 = 1, param_1[3] != 1.0)) {
    _DAT_016f89c4 = 0;
  }
  return;
}
#undef _DAT_016f89c4

// FUN_006e6570 @ 0x006e6570 (SporeApp(V2).c:425447)
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#define DAT_016f96a8 (*(int *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(int *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(int *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(int *)GIMG(0x16f96b4))
void FUN_006e6570(undefined4 *param_1)
{
  DAT_016f9528 = DAT_016f9528 | 0x10;
  DAT_016f96a8 = *param_1;
  DAT_016f96ac = param_1[1];
  DAT_016f96b0 = param_1[2];
  DAT_016f96b4 = param_1[3];
  return;
}
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#define DAT_016f96a8 (*(undefined4 *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(undefined4 *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(undefined4 *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(undefined4 *)GIMG(0x16f96b4))

// FUN_006e65a0 @ 0x006e65a0 (SporeApp(V2).c:425460)
#undef DAT_016f9530
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
void FUN_006e65a0(int param_1, int param_2, undefined4 param_3)
{
  (&DAT_016f9530)[param_1] = (&DAT_016f9530)[param_1] | 1 << ((char)param_2 - 1U & 0x1f);
  *(undefined4 *)(&DAT_016f9fc8 + (param_2 + param_1 * 0xe) * 4) = param_3;
  return;
}
#undef DAT_016f9530
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))

// FUN_006e65e0 @ 0x006e65e0 (SporeApp(V2).c:425470) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006e65e0_ghidra(undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd60();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1,param_2,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006e6600 @ 0x006e6600 (SporeApp(V2).c:425482) [vcall_this]
undefined4 * FUN_006e6600(void)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  
  piVar1 = (int *)FUN_0067dd60();
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x100,0x100,1,8,0x15,0);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x40000,"Graphics",0);
  iVar6 = -0x100;
  uVar10 = 0;
  iVar11 = 0x100;
  puVar9 = puVar3;
  do {
    iVar4 = 0;
    uVar7 = uVar10;
    do {
      iVar8 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
      if ((iVar8 < 0x40) ||
         (uVar5 = iVar6 + iVar4 >> 0x1f, (int)((iVar6 + iVar4 ^ uVar5) - uVar5) < 0x40)) {
        if ((iVar8 < 0x10) ||
           (uVar5 = iVar6 + iVar4 >> 0x1f, (int)((iVar6 + iVar4 ^ uVar5) - uVar5) < 0x10)) {
          puVar9[iVar4] = 0xffff0000;
        }
        else {
          puVar9[iVar4] = 0xffffffff;
        }
      }
      else {
        puVar9[iVar4] = 0xffffff;
      }
      iVar4 = iVar4 + 1;
      uVar7 = uVar7 + 1;
    } while (iVar4 < 0x100);
    uVar10 = uVar10 - 1;
    puVar9 = puVar9 + 0x100;
    iVar6 = iVar6 + 1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
  }
  FUN_011f0270((void *)*puVar2,puVar3,0);
  FUN_00f47380((int)puVar3);
  return puVar2;
}

// FUN_006e6710 @ 0x006e6710 (SporeApp(V2).c:425541)
void FUN_006e6710(undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  switch(param_1) {
  case 0: ;
    *param_2 = 3;
    *param_3 = 2;
    return;
  default: ;
    *param_2 = 3;
    *param_3 = 2;
    return;
  case 2: ;
    *param_2 = 3;
    *param_3 = 6;
    return;
  case 3: ;
    *param_2 = 3;
    *param_3 = 7;
    return;
  case 4: ;
    *param_2 = 3;
    *param_3 = 8;
    return;
  case 5: ;
    *param_2 = 2;
    *param_3 = 0;
    return;
  case 6: ;
    *param_2 = 2;
    *param_3 = 2;
    return;
  case 7: ;
    *param_2 = 2;
    *param_3 = 3;
    return;
  case 8: ;
    *param_2 = 4;
    *param_3 = 2;
    return;
  }
}

// FUN_006e69e0 @ 0x006e69e0 (SporeApp(V2).c:425586) [ci_lift, vcall_this]
void FUN_006e69e0_ghidra(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP_Renderer();
  if ((param_1 != 6) && (param_1 != 5)) {
    iVar2 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 0x16);
    if (iVar2 != 0) {
      *(undefined1 *)((int)this + 0x368) = (undefined1)param_1;
    }
  }
  return;
}

// FUN_006e6a20 @ 0x006e6a20 (SporeApp(V2).c:425604)
int FUN_006e6a20(void *this, int param_1, int *param_2, uint *param_3)
{
  int iVar1;
  
  switch(*(undefined4 *)((int)this + 0x164)) {
  case 0: ;
  case 2: ;
  case 3: ;
  case 4: ;
    iVar1 = FUN_006dde90(param_1 * 4,param_2,param_3,*(undefined4 *)((int)this + 0x368));
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
    *(int *)((int)this + 0x160) = iVar1 * 4;
    return iVar1;
  default: ;
    return 0;
  case 5: ;
  case 6: ;
  case 7: ;
    iVar1 = FUN_006dde90(param_1,param_2,param_3,*(undefined4 *)((int)this + 0x368));
    *(int *)((int)this + 0x160) = iVar1;
    return iVar1;
  case 8: ;
    iVar1 = FUN_006dde90(param_1 * 2,param_2,param_3,*(undefined4 *)((int)this + 0x368));
    *(int *)((int)this + 0x160) = (iVar1 / 2) * 2;
    return iVar1 / 2;
  }
}

// FUN_006e6b40 @ 0x006e6b40 (SporeApp(V2).c:425635)
undefined4 FUN_006e6b40(int param_1)
{
  FUN_006ddee0();
  *(undefined4 *)(param_1 + 0x160) = 0;
  if (*(int *)(param_1 + 0x164) != 0) {
    *(int *)(param_1 + 0x374) = *(int *)(param_1 + 0x374) + 1;
    return 0;
  }
  *(int *)(param_1 + 0x370) = *(int *)(param_1 + 0x370) + 1;
  return 0;
}

// FUN_006e6c80 @ 0x006e6c80 (SporeApp(V2).c:425650) [vcall_this]
void FUN_006e6c80(int *param_1)
{
  if (*param_1 != 0) {
                    // WARNING: Could not recover jumptable at 0x006e6c8e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(*param_1 + 8) + 0xc))((void *)(*param_1 + 8));
    return;
  }
  return;
}

// insertion_sort_e7ec00 @ 0x006e6ca0 (SporeApp(V2).c:425664)
void insertion_sort_e7ec00(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 2, puVar3 != param_2) {
      uVar1 = *puVar3;
      uVar2 = puVar3[1];
      for (puVar4 = puVar3; (puVar4 != param_1 && (puVar4[-2] < uVar1)); puVar4 = puVar4 + -2) {
        *puVar4 = puVar4[-2];
        puVar4[1] = puVar4[-1];
      }
      *puVar4 = uVar1;
      puVar4[1] = uVar2;
    }
  }
  return;
}

// FUN_006e6cf0 @ 0x006e6cf0 (SporeApp(V2).c:425690)
void FUN_006e6cf0(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar2 = *param_1;
    uVar3 = param_1[1];
    puVar4 = param_1 + -2;
    uVar1 = *puVar4;
    puVar5 = param_1;
    while (uVar1 < uVar2) {
      *puVar5 = *puVar4;
      puVar5[1] = puVar4[1];
      puVar4 = puVar4 + -2;
      puVar5 = puVar5 + -2;
      uVar1 = *puVar4;
    }
    *puVar5 = uVar2;
    puVar5[1] = uVar3;
  }
  return;
}

// FUN_006e6d40 @ 0x006e6d40 (SporeApp(V2).c:425720)
void FUN_006e6d40(int param_1, int param_2, int param_3, uint param_4, undefined4 param_5)
{
  int iVar1;
  
  while ((param_2 < param_3 && (iVar1 = param_3 + -1 >> 1, param_4 < *(uint *)(param_1 + iVar1 * 8))
         )) {
    *(undefined4 *)(param_1 + param_3 * 8) = *(undefined4 *)(param_1 + iVar1 * 8);
    *(undefined4 *)(param_1 + 4 + param_3 * 8) = *(undefined4 *)(param_1 + 4 + iVar1 * 8);
    param_3 = iVar1;
  }
  *(uint *)(param_1 + param_3 * 8) = param_4;
  *(undefined4 *)(param_1 + 4 + param_3 * 8) = param_5;
  return;
}

// FUN_006e6d90 @ 0x006e6d90 (SporeApp(V2).c:425738)
#undef DAT_01533c74
#define DAT_01533c74 (*(float *)GIMG(0x1533c74))
void FUN_006e6d90(uint *param_1)
{
  uint uVar1;
  
  uVar1 = DAT_01533c74;
  *param_1 = DAT_01533c74;
  param_1[1] = uVar1;
  param_1[2] = uVar1;
  uVar1 = uVar1 ^ 0x80000000;
  param_1[3] = uVar1;
  param_1[4] = uVar1;
  param_1[5] = uVar1;
  return;
}
#undef DAT_01533c74
#define DAT_01533c74 (*(uint *)GIMG(0x1533c74))

// FUN_006e6df0 @ 0x006e6df0 (SporeApp(V2).c:425756) [ci_lift, unknown_ret]
undefined4 FUN_006e6df0_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  
  fVar1 = 1.0 / SQRT(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08
                    );
  *param_1 = *param_2 * fVar1;
  param_1[1] = fVar1 * param_2[1];
  param_1[2] = fVar1 * param_2[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
