/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f48a60 @ 0x00f48a60 (SporeApp(V2).c:1800406)
undefined4 FUN_00f48a60(void)
{
  return DAT_016c8eac;
}

// FUN_00f48a70 @ 0x00f48a70 (SporeApp(V2).c:1800414)
undefined4 FUN_00f48a70(void)
{
  return DAT_016c8eb0;
}

// FUN_00f48a80 @ 0x00f48a80 (SporeApp(V2).c:1800422)
undefined4 FUN_00f48a80(void)
{
  return DAT_016c8eb4;
}

// FUN_00f48a90 @ 0x00f48a90 (SporeApp(V2).c:1800430)
undefined4 FUN_00f48a90(void)
{
  return DAT_016c8eb8;
}

// FUN_00f48aa0 @ 0x00f48aa0 (SporeApp(V2).c:1800438)
undefined4 FUN_00f48aa0(void)
{
  return DAT_016c8ebc;
}

// FUN_00f48ab0 @ 0x00f48ab0 (SporeApp(V2).c:1800446)
void FUN_00f48ab0(undefined4 param_1)
{
  DAT_016c8eb0 = param_1;
  return;
}

// FUN_00f48ac0 @ 0x00f48ac0 (SporeApp(V2).c:1800455)
void FUN_00f48ac0(undefined4 param_1)
{
  DAT_016c8eac = param_1;
  return;
}

// FUN_00f48ad0 @ 0x00f48ad0 (SporeApp(V2).c:1800464)
void FUN_00f48ad0(undefined4 param_1)
{
  DAT_016c8eb4 = param_1;
  return;
}

// FUN_00f48ae0 @ 0x00f48ae0 (SporeApp(V2).c:1800473)
void FUN_00f48ae0(undefined4 param_1)
{
  DAT_016c8eb8 = param_1;
  return;
}

// FUN_00f48af0 @ 0x00f48af0 (SporeApp(V2).c:1800482)
void FUN_00f48af0(undefined4 param_1)
{
  DAT_016c8ebc = param_1;
  return;
}

// FUN_00f48b00 @ 0x00f48b00 (SporeApp(V2).c:1800491)
void FUN_00f48b00(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x22];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00f48b80 @ 0x00f48b80 (SporeApp(V2).c:1800514) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f48b80_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffe4;
  undefined4 stack0xfffffff0;
  undefined4 stack0xfffffff4;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  FUN_0093ab10(param_1,(uint *)&stack0xfffffff0,1,0);
  GHIDRA_PART(uchar, uStack_4, 0) = *(undefined1 *)(param_2 + 0x20);
  FUN_0093a9a0(param_1,&uStack_4,1);
  uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),*(char *)(param_2 + 0x21) != '\0');
  FUN_0093a9a0(param_1,&uStack_4,1);
  uStack_4 = *(uint *)(param_2 + 0x24);
  FUN_0093aa70(param_1,&uStack_4,1,0);
  uStack_4 = *(uint *)(param_2 + 0x28);
  FUN_0093aa70(param_1,&uStack_4,1,0);
  FUN_007d0250(param_1,(int *)(param_2 + 0x2c));
  FUN_007d0250(param_1,(int *)(param_2 + 0x40));
  uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),*(char *)(param_2 + 0x54) != '\0');
  FUN_0093a9a0(param_1,&uStack_4,1);
  uStack_4 = *(uint *)(param_2 + 0x58);
  FUN_0093aa70(param_1,&uStack_4,1,0);
  uStack_4 = *(uint *)(param_2 + 0x5c);
  FUN_0093aa70(param_1,&uStack_4,1,0);
  uStack_4 = *(uint *)(param_2 + 0x60);
  FUN_0093aa70(param_1,&uStack_4,1,0);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2 + 100);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093a9a0(param_1,&stack0xfffffff4,1);
  FUN_0093a9a0(param_1,&stack0xfffffff4,1);
  FUN_0093a9a0(param_1,&stack0xfffffff4,1);
  FUN_0093a9a0(param_1,&stack0xfffffff4,1);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_007d0250(param_1,(int *)(param_2 + 0x88));
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093a9a0(param_1,&stack0xfffffff4,1);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093a9a0(param_1,&stack0xfffffff4,1);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093a9a0(param_1,&stack0xfffffff4,1);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093a9a0(param_1,&stack0xfffffff4,1);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093a9a0(param_1,&stack0xfffffff4,1);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2 + 0xd4,0xc);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2 + 0xe0,0xc);
  FUN_0093a9a0(param_1,&stack0xffffffe4,1);
  FUN_0093aa70(param_1,(uint *)&stack0xffffffe4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xffffffe4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xffffffe4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xffffffe4,1,0);
  FUN_0093a9a0(param_1,&stack0xffffffe4,1);
  return;
}
#undef uStack_4

// FUN_00f49040 @ 0x00f49040 (SporeApp(V2).c:1800578)
undefined4 * FUN_00f49040(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0148dec0;
  param_1[2] = DAT_016c8f18;
  param_1[3] = DAT_016c8f1c;
  param_1[4] = DAT_016c8f20;
  param_1[9] = 0;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  param_1[10] = 0x40a00000;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(4,"EASTL",0);
  param_1[0xb] = puVar1;
  param_1[0xd] = puVar1 + 1;
  *puVar1 = 0x3f800000;
  param_1[0xc] = puVar1 + 1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(4,"EASTL",0);
  param_1[0x10] = puVar1;
  *puVar1 = 0x3f800000;
  param_1[0x12] = puVar1 + 1;
  param_1[0x11] = puVar1 + 1;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  *(undefined1 *)((int)param_1 + 0x82) = 0;
  *(undefined1 *)((int)param_1 + 0x83) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 1;
  param_1[0x3e] = 1;
  param_1[0x3f] = 1;
  *(undefined1 *)(param_1 + 0x40) = 1;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x3d] = 0x14;
  return param_1;
}

// FUN_00f49230 @ 0x00f49230 (SporeApp(V2).c:1800654)
undefined4 * FUN_00f49230(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f48b00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f493d0 @ 0x00f493d0 (SporeApp(V2).c:1800666) [ci_lift, frame, vcall_this]
void FUN_00f493d0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  undefined8 uVar6;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  this_00 = param_1;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,0,1);
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x78) = 0;
  if (0 < (int)param_1) {
    uVar6 = FUN_00a6ec40(*(void **)(*(int *)((int)this + 0xc) + 0x110),0,(char *)*puVar1);
    *(undefined8 *)(*(int *)((int)this + 0xc) + 0x20) = uVar6;
  }
  puVar1 = (undefined4 *)OptionArguments(this_00,"draw",(int *)&param_1,1,3);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = EA_ArgScript_ParseEnum((char *)*puVar1,&PTR_DAT_0148de68);
    *(char *)(*(int *)((int)this + 0xc) + 0x28) = (char)uVar2;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x74) = 0;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x80) = 0;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x7c) = 0;
    if (1 < (int)param_1) {
      if (*(char *)(*(int *)((int)this + 0xc) + 0x28) == '\x03') {
        fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
        uStack_18 = 0xc0000000;
        fStack_10 = (float)fVar5;
        if ((float)fVar5 <= -2.0) {
          fStack_10 = -2.0;
        }
        if (1.0 <= fStack_10) {
          fStack_10 = 1.0;
        }
        *(float *)(*(int *)((int)this + 0xc) + 0x74) = fStack_10;
      }
      else {
        fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
        fStack_14 = (float)fVar5;
        if ((float)fVar5 <= -1.0) {
          fStack_14 = -1.0;
        }
        if (1.0 <= fStack_14) {
          fStack_14 = 1.0;
        }
        *(float *)(*(int *)((int)this + 0xc) + 0x7c) = fStack_14;
        fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[2]);
        uStack_18 = 0x3f800000;
        fStack_10 = (float)fVar5;
        if ((float)fVar5 <= -1.0) {
          fStack_10 = -1.0;
        }
        if (1.0 <= fStack_10) {
          fStack_10 = 1.0;
        }
        *(float *)(*(int *)((int)this + 0xc) + 0x80) = fStack_10;
      }
    }
  }
  pfVar3 = (float *)EA_ArgScript_cArguments_OptionArguments(this_00,"vary",1);
  if (pfVar3 != (float *)0x0) {
    fVar5 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar3,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x78) = (float)fVar5;
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"offset",1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa4))((void *)(*(int *)((int)this + 4)), &uStack_18,*puVar1);
    iVar4 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar4 + 0x6c) = *puVar1;
    *(undefined4 *)(iVar4 + 0x70) = puVar1[1];
  }
  puVar1 = (undefined4 *)OptionArguments(this_00,"gaussian",(int *)&param_1,0,1);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x29) = 1;
    if (param_1 == &DAT_00000001) {
      fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
      *(float *)(*(int *)((int)this + 0xc) + 0x2c) = (float)fVar5;
    }
    else {
      *(undefined4 *)(*(int *)((int)this + 0xc) + 0x2c) = 0x3f800000;
    }
  }
  iVar4 = EA_ArgScript_cArguments_OptionArguments(this_00,"cube",0);
  if (iVar4 != 0) {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0xd8) = 1;
  }
  return;
}
#undef uStack_18
#undef fStack_14
#undef fStack_10

// FUN_00f49780 @ 0x00f49780 (SporeApp(V2).c:1800762) [ci_lift, code_label, regvars, vcall_this]
void FUN_00f49780_ghidra(void *this, void *param_1)
{
  extern uint LAB_00f4991b();
  char cVar1;
  int iVar2;
  void *this_00;
  undefined4 *puVar3;
  undefined4 uVar4;
  bool bVar5;
  bool bVar6;
  float10 fVar7;
  undefined1 *unaff_retaddr;
  
  this_00 = param_1;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,0,0x7fffffff);
  uVar4 = EA_ArgScript_ParseEnum((char *)*puVar3,&PTR_DAT_0148de48);
  *(char *)(*(int *)((int)this + 0xc) + 0xa8) = (char)uVar4;
  if ((*(char *)(*(int *)((int)this + 0xc) + 0xa8) == '\x03') && (param_1 == (void *)0x3)) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    *(float *)(*(int *)((int)this + 0xc) + 0xac) = (float)fVar7;
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[2]);
    *(float *)(*(int *)((int)this + 0xc) + 0xb0) = (float)fVar7;
  }
  else if (param_1 == (void *)0x2) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    *(float *)(*(int *)((int)this + 0xc) + 0xac) = (float)fVar7;
  }
  else {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0xa8) = 0;
  }
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0xb4) = 0;
  param_1 = (void *)0x0;
  puVar3 = (undefined4 *)OptionArguments(this_00,"falloff",(int *)&param_1,1,2);
  if (puVar3 != (undefined4 *)0x0) {
    if (0 < (int)param_1) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
      *(float *)(*(int *)((int)this + 0xc) + 0xb8) = (float)fVar7;
    }
    if (1 < (int)param_1) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
      *(float *)(*(int *)((int)this + 0xc) + 0xbc) = (float)fVar7;
      param_1 = unaff_retaddr;
    }
    iVar2 = *(int *)((int)this + 0xc);
    cVar1 = *(char *)(iVar2 + 0xa8);
    if (cVar1 == '\x03') {
      if ((param_1 != (undefined1 *)0x2) ||
         (*(float *)(iVar2 + 0xac) < *(float *)(iVar2 + 0xb8) ||
          *(float *)(iVar2 + 0xac) == *(float *)(iVar2 + 0xb8))) goto LAB_00f4991b;
      bVar6 = *(float *)(iVar2 + 0xbc) == *(float *)(iVar2 + 0xb0);
      bVar5 = *(float *)(iVar2 + 0xbc) < *(float *)(iVar2 + 0xb0);
    }
    else if (cVar1 == '\x01') {
      if (param_1 != &DAT_00000001) goto LAB_00f4991b;
      bVar6 = *(float *)(iVar2 + 0xac) == *(float *)(iVar2 + 0xb8);
      bVar5 = *(float *)(iVar2 + 0xac) < *(float *)(iVar2 + 0xb8);
    }
    else {
      if ((cVar1 != '\x02') || (param_1 != &DAT_00000001)) goto LAB_00f4991b;
      bVar6 = *(float *)(iVar2 + 0xb8) == *(float *)(iVar2 + 0xac);
      bVar5 = *(float *)(iVar2 + 0xb8) < *(float *)(iVar2 + 0xac);
    }
    if (!bVar5 && !bVar6) {
      *(undefined1 *)(iVar2 + 0xb4) = 1;
    }
  }
LAB_00f4991b: ;
  *(float *)(*(int *)((int)this + 0xc) + 0xb8) =
       (*(float *)(*(int *)((int)this + 0xc) + 0xb8) + 1.0) * 0.5;
  *(float *)(*(int *)((int)this + 0xc) + 0xac) =
       (*(float *)(*(int *)((int)this + 0xc) + 0xac) + 1.0) * 0.5;
  *(float *)(*(int *)((int)this + 0xc) + 0xb0) =
       (*(float *)(*(int *)((int)this + 0xc) + 0xb0) + 1.0) * 0.5;
  *(float *)(*(int *)((int)this + 0xc) + 0xbc) =
       (*(float *)(*(int *)((int)this + 0xc) + 0xbc) + 1.0) * 0.5;
  return;
}

// FUN_00f49c50 @ 0x00f49c50 (SporeApp(V2).c:1800842) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f49c50_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  int iVar1;
  void *this_00;
  undefined4 *puVar2;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  this_00 = param_1;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,1,0x7fffffff);
  puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_c,*puVar2);
  iVar1 = *(int *)((int)this + 0xc);
  *(undefined4 *)(iVar1 + 0xdc) = *puVar2;
  *(undefined4 *)(iVar1 + 0xe0) = puVar2[1];
  *(undefined4 *)(iVar1 + 0xe4) = puVar2[2];
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"vary",1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &stack0xffffffec,*puVar2)
    ;
    iVar1 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar1 + 0xe8) = *puVar2;
    *(undefined4 *)(iVar1 + 0xec) = puVar2[1];
    *(undefined4 *)(iVar1 + 0xf0) = puVar2[2];
  }
  return;
}
#undef local_c

// FUN_00f49cf0 @ 0x00f49cf0 (SporeApp(V2).c:1800871) [vcall_this]
void FUN_00f49cf0(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = iVar1;
  OnRegister_021cf0(this,param_1,param_2);
  *(undefined4 *)((int)this + 0x148) = *(undefined4 *)((int)this + 0x30);
  FUN_00fd9450(this,(int)this + 0x38);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushRibbon",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148dee8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_ribbon_015b09f8,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushIntensity",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148df34;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_intensity_015b09bc,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushIntensity255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148df34;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_intensity255_015b09c0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushSize",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148df4c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b09c4,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushSpacing",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148df64;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_spacing_015b09ec,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushLife",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148df7c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b09cc,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushRate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148df94;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b09d0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushTexture",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148dfac;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_texture_015b09d4,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushFilter",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148dfd0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_filter_015b09d8,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushCond",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148dfe8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b09dc,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushFractalCond",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_pfnAPC_010829f0_0148e000;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_fractalCond_015b09e8,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushFractalCondRange",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_pfnAPC_010829f0_0148e000;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_fractalCondRange_015b09f0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushCondRange",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148e018;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_condRange_015b09e0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushGradientCondRange",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148e030;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_gradientCondRange_015b09e4,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushRotate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e048;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_rotate_015b09f4,puVar2);
  return;
}

// FUN_00f4a0e0 @ 0x00f4a0e0 (SporeApp(V2).c:1801027)
undefined4 * FUN_00f4a0e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x150);
  if ((1 < *(int *)((int)this + 0x158) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f48b00((undefined4 *)((int)this + 0x40));
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f4a130 @ 0x00f4a130 (SporeApp(V2).c:1801046) [ci_lift, frame, vcall_this]
void FUN_00f4a130_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x30);
  void *_Src;
  void *_Dst;
  char cVar1;
  float *pfVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *_Dst_00;
  char **ppcVar5;
  undefined *_Dst_01;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  float10 fVar10;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(char *, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define pcStack_1c GHIDRA_FVAR(char *, 0x1c)
#define pcStack_18 GHIDRA_FVAR(char *, 0x18)
#define puStack_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_24 = this;
  local_28 = (char *)EA_ArgScript_cArguments_MainArguments(param_1,&local_2c,1,0x7fffffff);
  iVar9 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar9 + 0x4c);
  _Dst = *(void **)(iVar9 + 0x48);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar9 + 0x4c) = *(int *)(iVar9 + 0x4c) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar9 = 0;
  if (0 < local_2c) {
    do {
      fVar10 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                  ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_28 + iVar9 * 4));
      fStack_30 = (float)fVar10;
      iVar6 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar6 + 0x4c);
      if (pfVar2 < *(float **)(iVar6 + 0x50)) {
        *(float **)(iVar6 + 0x4c) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_30;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar6 + 0x48),pfVar2,&fStack_30);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_2c);
  }
  pcVar4 = param_1;
  pfVar2 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar2 != (float *)0x0) {
    fVar10 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar2,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x60) = (float)fVar10;
  }
  pcVar3 = (char *)EA_ArgScript_cArguments_operator(pcVar4,0);
  pcVar4 = pcVar3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar8 = pcVar3 + (int)(pcVar4 + (-(int)pcVar3 - (int)(pcVar3 + 1)));
  if (pcVar8 + 1 < (char *)0x2) {
    _Dst_00 = &_Src_01667bac;
    puStack_8 = &DAT_01667bad;
  }
  else {
    _Dst_00 = (undefined *)DoAllocateBuckets_e68c90((uint)(pcVar8 + 1),"EASTL",0);
    puStack_8 = _Dst_00 + (int)(pcVar8 + 1);
  }
  memcpy(_Dst_00,pcVar3,(size_t)pcVar8);
  pcVar3 = pcVar3 + (int)(pcVar4 + (-(int)pcVar3 - (int)(pcVar3 + 1))) + (int)_Dst_00;
  *pcVar3 = '\0';
  pcVar4 = pcVar3 + (-3 - (int)_Dst_00);
  local_28 = (char *)0xffffffff;
  ppcVar5 = &param_1;
  if (pcVar3 + (-(int)_Dst_00 - (int)pcVar4) == (char *)0xffffffff) {
    ppcVar5 = &local_28;
  }
  pcVar8 = *ppcVar5;
  param_1 = pcVar4 + (int)_Dst_00;
  local_28 = pcVar8 + (int)pcVar4 + (int)_Dst_00 + -(int)param_1;
  pcVar3 = local_28 + 1;
  if (pcVar3 < (char *)0x2) {
    _Dst_01 = &_Src_01667bac;
    pcVar3 = &DAT_01667bad;
  }
  else {
    _Dst_01 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar3,"EASTL",0);
    pcVar3 = pcVar3 + (int)_Dst_01;
  }
  puStack_20 = _Dst_01;
  pcStack_18 = pcVar3;
  memcpy(_Dst_01,param_1,(size_t)local_28);
  pcStack_1c = pcVar8 + (int)pcVar4 + (int)_Dst_00 + ((int)_Dst_01 - (int)param_1);
  *pcStack_1c = '\0';
  cVar1 = FUN_00555020((int *)&puStack_20,(char *)&_SubStr_01414598);
  if ((1 < (int)pcVar3 - (int)_Dst_01) && (_Dst_01 != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst_01);
  }
  if (cVar1 != '\0') {
    iVar9 = *(int *)((int)local_24 + 0xc);
    iVar6 = *(int *)(iVar9 + 0x48);
    uVar7 = 0;
    if (*(int *)(iVar9 + 0x4c) - iVar6 >> 2 != 0) {
      do {
        *(float *)(iVar6 + uVar7 * 4) = *(float *)(iVar6 + uVar7 * 4) * 0.003921569;
        iVar6 = *(int *)(iVar9 + 0x48);
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(*(int *)(iVar9 + 0x4c) - iVar6 >> 2));
    }
  }
  if ((1 < (int)puStack_8 - (int)_Dst_00) && (_Dst_00 != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst_00);
  }
  return;
}
#undef fStack_30
#undef local_2c
#undef local_28
#undef local_24
#undef puStack_20
#undef pcStack_1c
#undef pcStack_18
#undef puStack_8

// FUN_00f4a4c0 @ 0x00f4a4c0 (SporeApp(V2).c:1801170) [frame, vcall_this]
void FUN_00f4a4c0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0xa4) = 0;
  iVar3 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar3 + 0x94);
  _Dst = *(void **)(iVar3 + 0x90);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar3 + 0x94) = *(int *)(iVar3 + 0x94) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar3 = 0;
  if (0 < local_8) {
    do {
      fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar3 * 4));
      fStack_c = (float)fVar4;
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0x94);
      if (pfVar2 < *(float **)(iVar1 + 0x98)) {
        *(float **)(iVar1 + 0x94) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x90),pfVar2,&fStack_c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_8);
  }
  pfVar2 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar2 != (float *)0x0) {
    fVar4 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar2,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0xa4) = (float)fVar4;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00f4a5d0 @ 0x00f4a5d0 (SporeApp(V2).c:1801220)
int FUN_00f4a5d0(void *this, int param_1)
{
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 0x20);
  *(undefined1 *)((int)this + 0x21) = *(undefined1 *)(param_1 + 0x21);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  FUN_0050d4e0((void *)((int)this + 0x2c),(uint *)(param_1 + 0x2c));
  FUN_0050d4e0((void *)((int)this + 0x40),(uint *)(param_1 + 0x40));
  *(undefined1 *)((int)this + 0x54) = *(undefined1 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined1 *)((int)this + 0x80) = *(undefined1 *)(param_1 + 0x80);
  *(undefined1 *)((int)this + 0x81) = *(undefined1 *)(param_1 + 0x81);
  *(undefined1 *)((int)this + 0x82) = *(undefined1 *)(param_1 + 0x82);
  *(undefined1 *)((int)this + 0x83) = *(undefined1 *)(param_1 + 0x83);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  FUN_0050d4e0((void *)((int)this + 0x88),(uint *)(param_1 + 0x88));
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined1 *)((int)this + 0xa0) = *(undefined1 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined1 *)((int)this + 0xac) = *(undefined1 *)(param_1 + 0xac);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined1 *)((int)this + 0xb8) = *(undefined1 *)(param_1 + 0xb8);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined1 *)((int)this + 0xc4) = *(undefined1 *)(param_1 + 0xc4);
  *(undefined4 *)((int)this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined1 *)((int)this + 0xd0) = *(undefined1 *)(param_1 + 0xd0);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined1 *)((int)this + 0xec) = *(undefined1 *)(param_1 + 0xec);
  *(undefined4 *)((int)this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)((int)this + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
  *(undefined4 *)((int)this + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)((int)this + 0xfc) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined1 *)((int)this + 0x100) = *(undefined1 *)(param_1 + 0x100);
  return (int)this;
}

// FUN_00f4a810 @ 0x00f4a810 (SporeApp(V2).c:1801282)
undefined4 * FUN_00f4a810(void *this, int param_1)
{
  void *pvVar1;
  size_t sVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_0148dec0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 0x20);
  *(undefined1 *)((int)this + 0x21) = *(undefined1 *)(param_1 + 0x21);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  FUN_004aa350((undefined4 *)((int)this + 0x2c),
               *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2);
  sVar2 = *(int *)(param_1 + 0x30) - (int)*(void **)(param_1 + 0x2c);
  pvVar1 = memcpy(*(void **)((int)this + 0x2c),*(void **)(param_1 + 0x2c),sVar2);
  *(void **)((int)this + 0x30) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  FUN_004aa350((undefined4 *)((int)this + 0x40),
               *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2);
  sVar2 = *(int *)(param_1 + 0x44) - (int)*(void **)(param_1 + 0x40);
  pvVar1 = memcpy(*(void **)((int)this + 0x40),*(void **)(param_1 + 0x40),sVar2);
  *(void **)((int)this + 0x44) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  *(undefined1 *)((int)this + 0x54) = *(undefined1 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined1 *)((int)this + 0x80) = *(undefined1 *)(param_1 + 0x80);
  *(undefined1 *)((int)this + 0x81) = *(undefined1 *)(param_1 + 0x81);
  *(undefined1 *)((int)this + 0x82) = *(undefined1 *)(param_1 + 0x82);
  *(undefined1 *)((int)this + 0x83) = *(undefined1 *)(param_1 + 0x83);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  FUN_004aa350((undefined4 *)((int)this + 0x88),
               *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2);
  sVar2 = *(int *)(param_1 + 0x8c) - (int)*(void **)(param_1 + 0x88);
  pvVar1 = memcpy(*(void **)((int)this + 0x88),*(void **)(param_1 + 0x88),sVar2);
  *(void **)((int)this + 0x8c) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined1 *)((int)this + 0xa0) = *(undefined1 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined1 *)((int)this + 0xac) = *(undefined1 *)(param_1 + 0xac);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined1 *)((int)this + 0xb8) = *(undefined1 *)(param_1 + 0xb8);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined1 *)((int)this + 0xc4) = *(undefined1 *)(param_1 + 0xc4);
  *(undefined4 *)((int)this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined1 *)((int)this + 0xd0) = *(undefined1 *)(param_1 + 0xd0);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined1 *)((int)this + 0xec) = *(undefined1 *)(param_1 + 0xec);
  *(undefined4 *)((int)this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)((int)this + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
  *(undefined4 *)((int)this + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)((int)this + 0xfc) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined1 *)((int)this + 0x100) = *(undefined1 *)(param_1 + 0x100);
  return this;
}

// FUN_00f4ac10 @ 0x00f4ac10 (SporeApp(V2).c:1801361) [ci_lift, regvars, vcall_this]
void FUN_00f4ac10_ghidra(undefined4 param_1, int *param_2)
{
  undefined4 *puVar1;
  int *unaff_EDI;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x160,"ArgScript/BrushEffect",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_LAB_0148dec4;
    puVar1[0xe] = 0xb51bc6;
    FUN_00f49040(puVar1 + 0x10);
    puVar1[0x54] = &_Src_01667bac;
    puVar1[0x55] = &_Src_01667bac;
    puVar1[0x56] = &DAT_01667bad;
  }
  (**(code **)(*param_2 + 0x14))((void *)(param_2), PTR_s_brush_015b09a4,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x160,"ArgScript/BrushEffect",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_LAB_0148dec4;
    puVar1[0xe] = 0xb51bc6;
    FUN_00f49040(puVar1 + 0x10);
    puVar1[0x54] = &_Src_01667bac;
    puVar1[0x55] = &_Src_01667bac;
    puVar1[0x56] = &DAT_01667bad;
  }
  (**(code **)(*param_2 + 0x14))((void *)(param_2), PTR_s_spBrush_015b09a8,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupBrush",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_0148dea8;
  }
  (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), PTR_s_brushEffect_015b099c,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupBrush",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_0148dea8;
  }
  (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), PTR_s_brush_015b09a4,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupBrush",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_0148dea8;
  }
  (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), PTR_s_spBrushEffect_015b09a0,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupBrush",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_0148dea8;
  }
  (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), PTR_s_spBrush_015b09a8,puVar1);
  return;
}

// FUN_00f4adf0 @ 0x00f4adf0 (SporeApp(V2).c:1801436) [ci_lift, vcall_this]
void FUN_00f4adf0_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 8,0xc);
  FUN_0093a800(param_1,(uint *)(param_3 + 0x18),1,0);
  FUN_0093a6c0(param_1,param_3 + 0x20,1);
  FUN_0093ac80(param_1);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x24),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x28),1,0);
  FUN_007d27d0(param_1,(int *)(param_3 + 0x2c));
  FUN_007d27d0(param_1,(int *)(param_3 + 0x40));
  FUN_0093ac80(param_1);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x58),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x5c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x60),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 100,8);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x6c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x70),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x74),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x78),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x7c),1,0);
  FUN_0093ac80(param_1);
  FUN_0093ac80(param_1);
  FUN_0093a6c0(param_1,param_3 + 0x82,1);
  FUN_0093a6c0(param_1,param_3 + 0x83,1);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x84),1,0);
  FUN_007d27d0(param_1,(int *)(param_3 + 0x88));
  FUN_0093a780(param_1,(uint *)(param_3 + 0x9c),1,0);
  FUN_0093a6c0(param_1,param_3 + 0xa0,1);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xa4),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xa8),1,0);
  FUN_0093a6c0(param_1,param_3 + 0xac,1);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xb0),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xb4),1,0);
  FUN_0093a6c0(param_1,param_3 + 0xb8,1);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xbc),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xc0),1,0);
  FUN_0093a6c0(param_1,param_3 + 0xc4,1);
  FUN_0093a780(param_1,(uint *)(param_3 + 200),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xcc),1,0);
  FUN_0093ac80(param_1);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 0xd4,0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 0xe0,0xc);
  FUN_0093ac80(param_1);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xf0),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xf4),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xf8),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xfc),1,0);
  FUN_0093ac80(param_1);
  return;
}

// size_3f4cc0 @ 0x00f4b160 (SporeApp(V2).c:1801490)
int size_3f4cc0(int *param_1)
{
  return (param_1[1] - *param_1) / 0x1c;
}

// FUN_00f4b180 @ 0x00f4b180 (SporeApp(V2).c:1801498)
int FUN_00f4b180(int param_1)
{
  return *(int *)(param_1 + 4) + -0x1c;
}

// do_copy_2c2930 @ 0x00f4b190 (SporeApp(V2).c:1801506)
void do_copy_2c2930(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -0x71;
    param_3 = param_3 + -0x71;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0x71; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

// do_move_start_312e60 @ 0x00f4b1d0 (SporeApp(V2).c:1801529) [ci_lift, unknown_ret]
undefined4 do_move_start_312e60_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 7) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      param_3[6] = param_1[6];
    }
    param_3 = param_3 + 7;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f4b220 @ 0x00f4b220 (SporeApp(V2).c:1801549)
undefined4 * FUN_00f4b220(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_LAB_0148e70c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148e708;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined2 *)((int)this + 0x14) = 0;
  *(undefined2 *)((int)this + 0x16) = 0;
  *(undefined4 *)((int)this + 0x18) = DAT_016c8ff0;
  *(undefined4 *)((int)this + 0x1c) = DAT_016c8ff4;
  *(undefined4 *)((int)this + 0x20) = DAT_016c8ff8;
  *(undefined4 *)((int)this + 0x24) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x28),&DAT_016c9020);
  *(undefined4 *)((int)this + 0x4c) = 0x3f800000;
  *(undefined2 *)((int)this + 0x52) = 0;
  *(undefined2 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = DAT_016c8ff0;
  *(undefined4 *)((int)this + 0x58) = DAT_016c8ff4;
  *(undefined4 *)((int)this + 0x5c) = DAT_016c8ff8;
  *(undefined4 *)((int)this + 0x60) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 100),&DAT_016c9020);
  *(undefined4 *)((int)this + 0x88) = 0x3f800000;
  *(undefined4 *)((int)this + 0x94) = 0x3f800000;
  *(undefined4 *)((int)this + 0x98) = 0x3f800000;
  *(undefined4 *)((int)this + 0xa0) = 0x3f800000;
  *(undefined4 *)((int)this + 0xa4) = 0x3f800000;
  *(undefined4 *)((int)this + 0xac) = 0x3f800000;
  *(undefined1 *)((int)this + 0x8c) = 0;
  *(undefined1 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined1 *)((int)this + 0xa9) = 1;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0x461c3c00;
  *(undefined4 *)((int)this + 0xb8) = 0x461c3c00;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  return this;
}

// FUN_00f4b3a0 @ 0x00f4b3a0 (SporeApp(V2).c:1801597)
void FUN_00f4b3a0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_LAB_0148e70c;
  param_1[1] = &PTR_LAB_0148e708;
  iVar1 = param_1[0x31];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[0x30] != 0) {
    piVar2 = (int *)(param_1[0x30] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      *param_1 = &PTR_FUN_013f21d4;
      param_1[1] = &PTR_FUN_013ef094;
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00f4b4c0 @ 0x00f4b4c0 (SporeApp(V2).c:1801637) [ci_lift, unknown_ret]
undefined4 FUN_00f4b4c0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_1 != param_2) {
    puVar4 = param_1 + 1;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        iVar3 = 2;
        puVar1 = (undefined4 *)((int)puVar4 + (0x2c - (int)param_1) + (int)param_3);
        puVar2 = puVar4 + 0x12;
        puVar5 = puVar4;
        do {
          puVar1[-0xb] = *puVar5;
          puVar1[-10] = puVar2[-0x11];
          puVar1[-9] = puVar2[-0x10];
          puVar1[-8] = puVar2[-0xf];
          puVar1[-7] = puVar2[-0xe];
          puVar1[-6] = puVar2[-0xd];
          puVar1[-5] = puVar2[-0xc];
          puVar1[-4] = puVar2[-0xb];
          puVar1[-3] = puVar2[-10];
          puVar1[-2] = puVar2[-9];
          puVar1[-1] = puVar2[-8];
          *puVar1 = *(undefined4 *)(((int)param_1 - (int)param_3) + (int)puVar1);
          puVar1[1] = puVar2[-6];
          puVar1[2] = puVar2[-5];
          puVar1[3] = puVar2[-4];
          puVar1[4] = puVar2[-3];
          puVar1[5] = puVar2[-2];
          puVar1[6] = puVar2[-1];
          puVar1[7] = *puVar2;
          puVar1[8] = puVar2[1];
          puVar1[9] = puVar2[2];
          puVar1[10] = puVar2[3];
          puVar1[0xb] = puVar2[4];
          puVar1[0xc] = puVar2[5];
          puVar1[0xd] = puVar2[6];
          puVar1[0xe] = puVar2[7];
          puVar1[0xf] = puVar2[8];
          puVar1[0x10] = puVar2[9];
          puVar1[0x11] = puVar2[10];
          puVar1[0x12] = puVar2[0xb];
          puVar1[0x13] = puVar2[0xc];
          puVar1[0x14] = puVar2[0xd];
          puVar1[0x15] = puVar2[0xe];
          puVar1[0x16] = puVar2[0xf];
          puVar1[0x17] = puVar2[0x10];
          puVar1[0x18] = puVar2[0x11];
          puVar1[0x19] = puVar2[0x12];
          puVar1[0x1a] = puVar2[0x13];
          puVar1[0x1b] = puVar2[0x14];
          puVar1[0x1c] = puVar2[0x15];
          puVar1[0x1d] = puVar2[0x16];
          puVar5 = puVar5 + 0x38;
          puVar1[0x1e] = puVar2[0x17];
          iVar3 = iVar3 + -1;
          puVar1[0x1f] = puVar2[0x18];
          puVar1[0x20] = puVar2[0x19];
          puVar1[0x21] = puVar2[0x1a];
          puVar1[0x22] = puVar2[0x1b];
          puVar1[0x23] = puVar2[0x1c];
          puVar1[0x24] = puVar2[0x1d];
          puVar1[0x25] = puVar2[0x1e];
          puVar1[0x26] = puVar2[0x1f];
          puVar1[0x27] = puVar2[0x20];
          puVar1[0x28] = puVar2[0x21];
          puVar1[0x29] = puVar2[0x22];
          puVar1[0x2a] = puVar2[0x23];
          puVar1[0x2b] = puVar2[0x24];
          puVar1[0x2c] = puVar2[0x25];
          puVar1 = puVar1 + 0x38;
          puVar2 = puVar2 + 0x38;
        } while (iVar3 != 0);
      }
      param_1 = param_1 + 0x71;
      puVar4 = puVar4 + 0x71;
      param_3 = param_3 + 0x71;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f4b6c0 @ 0x00f4b6c0 (SporeApp(V2).c:1801728)
undefined4 * FUN_00f4b6c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f4b3a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f4b6e0 @ 0x00f4b6e0 (SporeApp(V2).c:1801740) [ci_lift, frame]
void FUN_00f4b6e0_ghidra(void *this, ushort *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x38);
  ushort *this_00;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(ushort, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = *(float *)(param_2 + 2);
  local_36 = param_2[1];
  local_30 = *(float *)(param_2 + 4);
  local_2c = *(float *)(param_2 + 6);
  local_38 = *param_2;
  local_28 = *(undefined4 *)(param_2 + 8);
  FUN_0041cb40(local_24,(undefined4 *)(param_2 + 10));
  FUN_00537f40(&local_38,param_1);
  this_00 = (ushort *)((int)this + 0x14);
  FUN_00537dc0((void *)((int)this + 0x50),this_00);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x4c) = local_28;
  FUN_00537dc0(this_00,&local_38);
  if (*(char *)((int)this + 0x8c) == '\0') {
    FUN_00537dc0((void *)((int)this + 0x50),this_00);
    *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x4c);
    if (0.01 < SQRT(local_34 * local_34 + local_30 * local_30 + local_2c * local_2c)) {
      *(undefined1 *)((int)this + 0x8c) = 1;
      if (*(char *)(*(int *)((int)this + 0xc) + 0x20) == '\x03') {
        fVar4 = *(float *)((int)this + 0xb4);
        if (fVar4 == 9999.0) {
          fVar2 = (float10)FUN_007d45d0(1.0,*(float *)(*(int *)((int)this + 0xc) + 0x70));
          fVar4 = *(float *)(*(int *)((int)this + 0xc) + 0x6c);
          if (fVar4 < -1.0) {
            fVar4 = local_34;
            fVar5 = local_30;
            fVar6 = local_2c;
            iVar1 = FUN_00f48a70();
            fVar3 = FUN_00f67aa0(iVar1,fVar4,fVar5,fVar6);
            *(float *)((int)this + 0xbc) = (float)(fVar3 * (float10)(float)fVar2);
            return;
          }
          fVar4 = fVar4 * (float)fVar2;
        }
        *(float *)((int)this + 0xbc) = fVar4;
      }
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

// FUN_00f4baa0 @ 0x00f4baa0 (SporeApp(V2).c:1801912) [frame]
void FUN_00f4baa0(void *this, undefined4 param_1, int param_2, float *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0xf8);
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  char *pcVar6;
  undefined4 uVar7;
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined1, 0xf0)
#define local_ef GHIDRA_FVAR(undefined1, 0xef)
#define local_ee GHIDRA_FVAR(undefined1, 0xee)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define local_e8 GHIDRA_FVAR(uint, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_7c GHIDRA_FARR(char, [4], 0x7c)
#define local_78 GHIDRA_FARR(undefined4, [17], 0x78)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
  
  local_f8 = 0.0;
  if (*(char *)(*(int *)((int)this + 0xc) + 0x54) != '\0') {
    iVar1 = FUN_00f48a70();
    fVar5 = FUN_00f678d0(iVar1);
    local_f8 = (float)((fVar5 + fVar5) - (float10)1.0);
  }
  local_f4 = 0;
  FUN_00576650(&local_f4,*(int *)((int)this + 0xc0));
  if ((*(int *)((int)this + 0xc0) == 0) ||
     (local_f0 = 0, *(char *)(*(int *)((int)this + 0xc) + 0x21) != '\0')) {
    local_f0 = 1;
  }
  iVar1 = *(int *)((int)this + 0xc);
  local_ec = *(undefined4 *)(iVar1 + 0x24);
  local_d8 = param_1;
  local_ef = *(undefined1 *)(iVar1 + 0x81);
  local_ee = *(undefined1 *)(iVar1 + 0xd0);
  local_e8 = (uint)*(byte *)(iVar1 + 0x20);
  local_e4 = *(float *)((int)this + 0xbc) + local_f8;
  local_e0 = *(float *)(iVar1 + 0x74);
  local_dc = *(float *)(iVar1 + 0x78);
  if ((local_e8 != 5) && (local_e8 != 6)) {
    local_e0 = local_e0 + local_f8;
    local_dc = local_dc + local_f8;
  }
  local_b8 = 0;
  local_7c[0] = *(char *)(iVar1 + 0x80);
  puVar4 = local_78;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_4;
    param_4 = param_4 + 1;
    puVar4 = puVar4 + 1;
  }
  local_7c[1] = 0;
  local_34 = (uint)*(byte *)(iVar1 + 0xb8);
  local_30 = *(undefined4 *)(iVar1 + 0xbc);
  local_2c = *(undefined4 *)(iVar1 + 0xc0);
  local_28 = (uint)*(byte *)(iVar1 + 0xc4);
  local_24 = *(undefined4 *)(iVar1 + 200);
  local_20 = *(undefined4 *)(iVar1 + 0xcc);
  if ((*(char *)(iVar1 + 0x80) != '\0') && (*(char *)(iVar1 + 0x82) == '\x12')) {
    local_7c[1] = 1;
  }
  uVar7 = 0;
  pcVar6 = local_7c;
  piVar2 = &local_f4;
  FUN_00f48a70();
  FUN_00f6e120(piVar2,pcVar6,param_2,param_3,uVar7);
  if (local_f4 != 0) {
    piVar2 = (int *)(local_f4 + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ef
#undef local_ee
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_b8
#undef local_7c
#undef local_78
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20

// FUN_00f4bcb0 @ 0x00f4bcb0 (SporeApp(V2).c:1802016) [frame]
void FUN_00f4bcb0(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x108);
  int iVar1;
  void *this_00;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  char *pcVar8;
  undefined4 uVar9;
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined1, 0xf0)
#define local_ef GHIDRA_FVAR(undefined1, 0xef)
#define local_ee GHIDRA_FVAR(undefined1, 0xee)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define local_e8 GHIDRA_FVAR(uint, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_7c GHIDRA_FARR(char, [4], 0x7c)
#define local_78 GHIDRA_FARR(undefined4, [17], 0x78)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
  
  local_104 = 0.0;
  if (*(char *)(*(int *)((int)this + 0xc) + 0x54) != '\0') {
    iVar1 = FUN_00f48a70();
    fVar5 = FUN_00f678d0(iVar1);
    local_104 = (float)((fVar5 + fVar5) - (float10)1.0);
  }
  local_f4 = 0;
  if ((*(int *)((int)this + 0xc0) == 0) ||
     (local_f0 = 0, *(char *)(*(int *)((int)this + 0xc) + 0x21) != '\0')) {
    local_f0 = 1;
  }
  iVar1 = *(int *)((int)this + 0xc);
  local_ec = *(undefined4 *)(iVar1 + 0x24);
  local_d8 = param_1;
  local_ef = *(undefined1 *)(iVar1 + 0x81);
  local_ee = *(undefined1 *)(iVar1 + 0xd0);
  fVar5 = (float10)FUN_007d45d0(*(float *)(iVar1 + 0xd4),*(float *)(iVar1 + 0xe0));
  fVar6 = (float10)FUN_007d45d0(*(float *)(*(int *)((int)this + 0xc) + 0xd8),
                                *(float *)(*(int *)((int)this + 0xc) + 0xe4));
  fVar7 = (float10)FUN_007d45d0(*(float *)(*(int *)((int)this + 0xc) + 0xdc),
                                *(float *)(*(int *)((int)this + 0xc) + 0xe8));
  local_cc = (float)fVar7;
  iVar1 = *(int *)((int)this + 0xc);
  local_e8 = (uint)*(byte *)(iVar1 + 0x20);
  local_e4 = *(float *)((int)this + 0xbc) + local_104;
  local_e0 = *(float *)(iVar1 + 0x74);
  local_dc = *(float *)(iVar1 + 0x78);
  if ((local_e8 != 5) && (local_e8 != 6)) {
    local_e0 = local_e0 + local_104;
    local_dc = local_dc + local_104;
  }
  local_b8 = 0;
  local_d4 = (float)fVar5;
  local_d0 = (float)fVar6;
  FUN_00576650(&local_f4,*(int *)((int)this + 0xc0));
  iVar1 = *(int *)((int)this + 0xc);
  local_7c[0] = *(char *)(iVar1 + 0x80);
  puVar4 = local_78;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_2;
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  }
  local_7c[1] = 0;
  local_34 = (uint)*(byte *)(iVar1 + 0xb8);
  local_30 = *(undefined4 *)(iVar1 + 0xbc);
  local_2c = *(undefined4 *)(iVar1 + 0xc0);
  local_28 = (uint)*(byte *)(iVar1 + 0xc4);
  local_24 = *(undefined4 *)(iVar1 + 200);
  local_20 = *(undefined4 *)(iVar1 + 0xcc);
  if ((*(char *)(iVar1 + 0x80) != '\0') && (*(char *)(iVar1 + 0x82) == '\x12')) {
    local_7c[1] = 1;
  }
  uVar9 = 0;
  pcVar8 = local_7c;
  piVar2 = &local_f4;
  this_00 = (void *)FUN_00f48a70();
  FUN_00f6df40(this_00,piVar2,pcVar8,uVar9);
  if (local_f4 != 0) {
    piVar2 = (int *)(local_f4 + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}
#undef local_104
#undef local_f4
#undef local_f0
#undef local_ef
#undef local_ee
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_b8
#undef local_7c
#undef local_78
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20

// FUN_00f4bf30 @ 0x00f4bf30 (SporeApp(V2).c:1802135)
void FUN_00f4bf30(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 7;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-7];
      puVar2[1] = puVar2[-6];
      puVar2[2] = puVar2[-5];
      puVar2[3] = puVar2[-4];
      puVar2[4] = puVar2[-3];
      puVar2[5] = puVar2[-2];
      puVar2[6] = puVar2[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar2 = puVar3 + -7;
    while (puVar2 != param_1) {
      puVar2 = puVar2 + -7;
      puVar3 = puVar3 + -7;
      puVar6 = puVar2;
      puVar7 = puVar3;
      for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x1c;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00f4c013;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x1c,"Simulator",0);
LAB_00f4c013: ;
  puVar3 = (undefined4 *)do_move_start_312e60(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
    puVar3[6] = param_2[6];
  }
  uVar4 = do_move_start_312e60(param_1,*(undefined4 **)((int)this + 4),puVar3 + 7);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 7;
  return;
}

// FUN_00f4c0a0 @ 0x00f4c0a0 (SporeApp(V2).c:1802217)
void FUN_00f4c0a0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x1c4) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x1c4,"Simulator",0);
    }
    FUN_00f4b4c0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x1c4) * 0x71;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 0x71;
  }
  return;
}

// FUN_00f4c150 @ 0x00f4c150 (SporeApp(V2).c:1802245) [frame]
void FUN_00f4c150(void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 7;
    return;
  }
  FUN_00f4bf30(param_1,puVar1,local_1c);
  return;
}
#undef local_1c

// FUN_00f4c180 @ 0x00f4c180 (SporeApp(V2).c:1802262) [code_label]
void FUN_00f4c180(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_00705c00();
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 0x71;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-0x71];
      FUN_00406540(puVar2 + 1,(int)(puVar2 + -0x70),0x1c,0x10,&LAB_00705c00);
    }
    do_copy_2c2930(param_1,*(undefined4 **)((int)this + 4) + -0x71,*(undefined4 **)((int)this + 4));
    for (iVar5 = 0x71; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c4;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x1c4;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00f4c241;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x1c4,"Simulator",0);
LAB_00f4c241: ;
  puVar3 = (undefined4 *)FUN_00f4b4c0(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    FUN_00406540(puVar3 + 1,(int)(param_2 + 1),0x1c,0x10,&LAB_00705c00);
  }
  uVar4 = FUN_00f4b4c0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 0x71);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 0x71;
  *(undefined4 *)((int)this + 4) = uVar4;
  return;
}

// FUN_00f4c300 @ 0x00f4c300 (SporeApp(V2).c:1802320) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00f4c300_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x2c0);
  extern uint LAB_00f4cf44();
  undefined4 stack0x00000004;
  char cVar1;
  bool bVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float fVar10;
#define local_2c0 GHIDRA_FVAR(float, 0x2c0)
#define local_2a4 GHIDRA_FVAR(float, 0x2a4)
#define local_288 GHIDRA_FVAR(float, 0x288)
#define local_204 GHIDRA_FARR(undefined1, [8], 0x204)
#define local_1fc GHIDRA_FARR(float, [3], 0x1fc)
#define local_1f0 GHIDRA_FARR(float, [4], 0x1f0)
#define local_1e0 GHIDRA_FARR(float, [4], 0x1e0)
#define local_1d0 GHIDRA_FARR(float, [3], 0x1d0)
#define local_1c4 GHIDRA_FARR(undefined1, [12], 0x1c4)
#define local_1b8 GHIDRA_FARR(float, [4], 0x1b8)
#define local_1a8 GHIDRA_FARR(float, [4], 0x1a8)
#define local_198 GHIDRA_FARR(float, [4], 0x198)
#define local_188 GHIDRA_FARR(float, [3], 0x188)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float *, 0x178)
#define local_174 GHIDRA_FARR(undefined1, [12], 0x174)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(uint, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FARR(undefined1, [16], 0xf4)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FARR(float, [9], 0xd4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FARR(undefined4, [4], 0x9c)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_00572590(local_f4);
  if (*(char *)(param_1[3] + 0x80) != '\0') {
    switch(*(undefined1 *)(param_1[3] + 0x82)) {
    case 1: ;
      puVar5 = &DAT_0148e2f0;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      break;
    case 2: ;
      puVar5 = &DAT_0148e338;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      break;
    case 3: ;
      puVar5 = &DAT_0148e380;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      break;
    case 4: ;
      puVar5 = &DAT_0148e3c8;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      break;
    case 5: ;
      puVar5 = &DAT_0148e410;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      break;
    case 6: ;
      puVar5 = &DAT_0148e458;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      break;
    case 7: ;
      puVar5 = &DAT_0148e4a0;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      break;
    case 8: ;
      puVar5 = &DAT_0148e4e8;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      local_74 = 6;
      break;
    case 9: ;
      puVar5 = &DAT_0148e530;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      local_74 = 6;
      break;
    case 10: ;
      puVar5 = &DAT_0148e580;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      local_74 = 6;
      break;
    case 0xb: ;
      puVar5 = &DAT_0148e5d0;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      break;
    case 0xc: ;
      puVar5 = &DAT_0148e618;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      local_74 = 1;
      break;
    case 0xd: ;
      puVar5 = &DAT_0148e660;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      local_74 = 1;
      break;
    case 0xe: ;
      puVar5 = &DAT_0148e6a8;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      local_74 = 1;
      break;
    case 0xf: ;
      puVar5 = &DAT_0148e260;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      local_8c = *(uint *)(param_1[3] + 0x84);
      break;
    case 0x10: ;
      puVar5 = &DAT_0148e260;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      local_8c = *(uint *)(param_1[3] + 0x84) ^ 0x80000000;
      break;
    case 0x11: ;
      break;
    case 0x12: ;
      break;
    case 0x13: ;
      break;
    case 0x14: ;
      puVar5 = &DAT_0148e2a8;
      puVar8 = local_9c;
      for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      local_8c = *(uint *)(param_1[3] + 0x84);
      break;
    default: ;
      goto switchD_00f4c36c_default;
    }
    cVar1 = *(char *)(param_1[3] + 0x83);
    if (cVar1 == '\x01') {
      local_74 = 0;
    }
    else if (cVar1 == '\x02') {
      local_74 = 1;
    }
    else if (cVar1 == '\x03') {
      local_74 = 6;
    }
  }
  local_34 = 0.0;
  local_a0 = 0.0;
  if (*(char *)(param_1[3] + 0x54) != '\0') {
    local_f8 = FUN_00f48a70();
    fVar9 = FUN_00f678d0(local_f8);
    local_a0 = (float)((fVar9 + fVar9) - (float10)1.0);
    fVar9 = FUN_00f678d0(local_f8);
    local_34 = (float)(fVar9 - (float10)0.5);
  }
  local_70 = (uint)*(byte *)(param_1[3] + 0xa0);
  local_6c = *(float *)(param_1[3] + 0xa4) + local_34;
  local_68 = *(float *)(param_1[3] + 0xa8) + local_34;
  local_64 = (uint)*(byte *)(param_1[3] + 0xac);
  local_60 = *(float *)(param_1[3] + 0xb0) + local_34;
  local_5c = *(float *)(param_1[3] + 0xb4) + local_34;
  if ((*(char *)(param_1[3] + 0x81) == '\0') && (*(char *)(param_1[3] + 0xd0) == '\0')) {
    local_17c = 1.0;
    pfVar3 = FUN_0059c010((float *)&stack0x00000004,&local_17c);
    local_2c = *pfVar3;
    local_b0 = (float)param_1[0x24] + local_2c;
    local_28 = 1.0 / *(float *)(param_1[3] + 0x7c);
    local_a4 = 0;
    local_24 = FUN_005e4d30(local_b0 * *(float *)(param_1[3] + 0x7c));
    puVar5 = (undefined4 *)FUN_006e64f0((int)(param_1 + 0x14));
    FUN_004098a0(&local_20,puVar5);
    pfVar3 = (float *)FUN_006e64f0((int)(param_1 + 5));
    FUN_00449c20(&local_54,pfVar3);
    fVar9 = FUN_0040ae50();
    if (fVar9 <= (float10)0.0001) {
      local_20 = local_54;
      local_1c = local_50;
      local_18 = local_4c;
    }
    else {
      pfVar3 = FUN_00436ce0(local_188,&local_20);
      local_20 = *pfVar3;
      local_1c = pfVar3[1];
      local_18 = pfVar3[2];
    }
    FUN_00572590(local_d4);
    FUN_00572590(&local_14);
    FUN_00572590(&local_e4);
    FUN_00572590(&local_44);
    puVar5 = (undefined4 *)FUN_009892e0((int)(param_1 + 0x14));
    FUN_005a88a0(local_d4,puVar5);
    pfVar3 = FUN_0046d660(local_198,local_d4);
    local_14 = *pfVar3;
    local_10 = pfVar3[1];
    local_c = pfVar3[2];
    local_8 = pfVar3[3];
    puVar5 = (undefined4 *)FUN_009892e0((int)(param_1 + 5));
    FUN_005a88a0(local_d4,puVar5);
    pfVar3 = FUN_0046d660(local_1a8,local_d4);
    local_e4 = *pfVar3;
    local_e0 = pfVar3[1];
    local_dc = pfVar3[2];
    local_d8 = pfVar3[3];
    fVar9 = FUN_004885d0(&local_20);
    if ((fVar9 < (float10)1.5258789e-05) ||
       (fVar9 = FUN_004885d0(&local_54), fVar9 < (float10)1.5258789e-05)) {
      local_44 = DAT_015b0a48;
      local_40 = DAT_015b0a4c;
      local_3c = DAT_015b0a50;
      local_38 = DAT_015b0a54;
    }
    else {
      pfVar3 = (float *)FUN_00698180(local_1b8,&local_20,&local_54);
      local_44 = *pfVar3;
      local_40 = pfVar3[1];
      local_3c = pfVar3[2];
      local_38 = pfVar3[3];
    }
    local_48 = 1.0 / local_2c;
    pfVar3 = FUN_0041db10(local_1d0,&local_54,&local_20);
    FUN_004098a0(local_1c4,pfVar3);
    fVar9 = FUN_0040ae50();
    local_a8 = (float)(fVar9 * (float10)500.0);
    local_30 = 0.0;
    local_ac = 0.0;
    if ((char)param_1[0x2a] != '\0') {
      FUN_00537dc0(param_1 + 0x14,(ushort *)(param_1 + 5));
      if (*(char *)((int)param_1 + 0xa9) != '\0') {
        *(undefined1 *)((int)param_1 + 0xa9) = 0;
        fVar9 = (float10)FUN_007d45d0(1.0,*(float *)(param_1[3] + 0x9c));
        param_1[0x2b] = (int)(float)fVar9;
      }
      piVar4 = (int *)(param_1[3] + 0x2c);
      iVar6 = FUN_00572c90(piVar4);
      if (iVar6 - 1U == 0) {
        local_104 = *(float *)*piVar4;
      }
      else {
        fVar10 = (float)(iVar6 - 1U) * 0.0;
        iVar6 = FUN_00684be0(fVar10);
        fVar10 = fVar10 - (float)iVar6;
        if (fVar10 <= 0.0) {
          local_104 = *(float *)(*piVar4 + iVar6 * 4);
        }
        else {
          local_104 = (*(float *)(*piVar4 + 4 + iVar6 * 4) - *(float *)(*piVar4 + iVar6 * 4)) *
                      fVar10 + *(float *)(*piVar4 + iVar6 * 4);
        }
      }
      if ((float)param_1[0x2e] != 9999.0) {
        local_104 = (float)param_1[0x2e];
      }
      fVar9 = SP_cSPEditorComplexityMeter_AsInterface(local_b0 * (float)param_1[0x28]);
      piVar4 = (int *)(param_1[3] + 0x88);
      iVar6 = FUN_00572c90(piVar4);
      if (iVar6 - 1U == 0) {
        local_288 = *(float *)*piVar4;
      }
      else {
        fVar10 = (float)(iVar6 - 1U) * (float)fVar9;
        iVar6 = FUN_00684be0(fVar10);
        fVar10 = fVar10 - (float)iVar6;
        if (fVar10 <= 0.0) {
          local_288 = *(float *)(*piVar4 + iVar6 * 4);
        }
        else {
          local_288 = (*(float *)(*piVar4 + 4 + iVar6 * 4) - *(float *)(*piVar4 + iVar6 * 4)) *
                      fVar10 + *(float *)(*piVar4 + iVar6 * 4);
        }
      }
      local_10c = (float)param_1[0x2b] * local_288;
      local_108 = local_104 * local_10c * (float)param_1[0x13];
      if ((float)param_1[0x2c] + local_a8 < local_108) {
        param_1[0x2c] = (int)((float)param_1[0x2c] + local_a8);
        local_24 = 0;
      }
      else {
        local_24 = FUN_005e4d30(((float)param_1[0x2c] + local_a8) / local_108);
        *(undefined1 *)((int)param_1 + 0xa9) = 1;
        if (0.0 < local_a8) {
          local_30 = (local_108 - (float)param_1[0x2c]) / local_a8;
          local_ac = local_108 / local_a8;
        }
        param_1[0x2c] = (int)((float)param_1[0x2c] + local_a8);
        param_1[0x2c] = (int)((float)param_1[0x2c] - (float)local_24 * local_108);
        if (local_24 != 0) {
          local_28 = local_2c / (float)local_24;
        }
      }
    }
    for (local_110 = 0; local_110 < local_24; local_110 = local_110 + 1) {
      param_1[0x27] = (int)((float)param_1[0x27] + local_28);
      local_140 = (float)param_1[0x27] * (float)param_1[0x28];
      if (1.0 < local_140) {
        (**(code **)(*param_1 + 0xc))((void *)(param_1), 0);
        return;
      }
      local_168 = (float)local_110 * local_28;
      local_154 = (local_168 - (float)param_1[0x24]) * local_48;
      if ((char)param_1[0x2a] != '\0') {
        local_154 = local_30;
        local_30 = local_30 + local_ac;
      }
      fVar9 = FUN_0059ab50(local_154,0.0,1.0);
      local_154 = (float)fVar9;
      fVar9 = (float10)FUN_007d45d0(1.0,*(float *)(param_1[3] + 0x58));
      fVar10 = local_140;
      local_144 = (float)fVar9;
      piVar4 = (int *)(param_1[3] + 0x40);
      iVar6 = FUN_00572c90(piVar4);
      if (iVar6 - 1U == 0) {
        local_2a4 = *(float *)*piVar4;
      }
      else {
        fVar10 = (float)(iVar6 - 1U) * fVar10;
        iVar6 = FUN_00684be0(fVar10);
        fVar10 = fVar10 - (float)iVar6;
        if (fVar10 <= 0.0) {
          local_2a4 = *(float *)(*piVar4 + iVar6 * 4);
        }
        else {
          local_2a4 = (*(float *)(*piVar4 + 4 + iVar6 * 4) - *(float *)(*piVar4 + iVar6 * 4)) *
                      fVar10 + *(float *)(*piVar4 + iVar6 * 4);
        }
      }
      local_14c = local_144 * local_2a4 * (float)param_1[0x26];
      fVar9 = (float10)FUN_007d45d0(1.0,*(float *)(param_1[3] + 0x5c));
      fVar10 = local_140;
      local_150 = (float)fVar9;
      piVar4 = (int *)(param_1[3] + 0x2c);
      iVar6 = FUN_00572c90(piVar4);
      if (iVar6 - 1U == 0) {
        local_2c0 = *(float *)*piVar4;
      }
      else {
        fVar10 = (float)(iVar6 - 1U) * fVar10;
        iVar6 = FUN_00684be0(fVar10);
        fVar10 = fVar10 - (float)iVar6;
        if (fVar10 <= 0.0) {
          local_2c0 = *(float *)(*piVar4 + iVar6 * 4);
        }
        else {
          local_2c0 = (*(float *)(*piVar4 + 4 + iVar6 * 4) - *(float *)(*piVar4 + iVar6 * 4)) *
                      fVar10 + *(float *)(*piVar4 + iVar6 * 4);
        }
      }
      local_148 = local_150 * local_2c0 * (float)param_1[0x13] * (float)param_1[0x25];
      if ((float)param_1[0x2e] != 9999.0) {
        local_148 = (float)param_1[0x2e];
      }
      if ((float)param_1[0x2d] != 9999.0) {
        param_1[0x2f] = param_1[0x2d];
      }
      FUN_00572590(&local_13c);
      FUN_00572590(&local_164);
      FUN_00628970(&local_120,0,0,0,0x3f800000);
      pfVar3 = (float *)FUN_00572580((void *)(param_1[3] + 0xd4),0);
      if (((*pfVar3 != 0.0) ||
          (pfVar3 = (float *)FUN_00572580((void *)(param_1[3] + 0xd4),1), *pfVar3 != 0.0)) ||
         (pfVar3 = (float *)FUN_00572580((void *)(param_1[3] + 0xd4),2), *pfVar3 != 0.0)) {
        FUN_00572590(local_174);
        pfVar3 = (float *)FUN_00572580((void *)(param_1[3] + 0xe0),0);
        fVar10 = *pfVar3;
        pfVar3 = (float *)FUN_00572580((void *)(param_1[3] + 0xd4),0);
        fVar9 = (float10)FUN_007d45d0(*pfVar3,fVar10);
        pfVar3 = (float *)FUN_00572580(local_174,0);
        *pfVar3 = (float)fVar9;
        pfVar3 = (float *)FUN_00572580((void *)(param_1[3] + 0xe0),1);
        fVar10 = *pfVar3;
        pfVar3 = (float *)FUN_00572580((void *)(param_1[3] + 0xd4),0);
        fVar9 = (float10)FUN_007d45d0(*pfVar3,fVar10);
        pfVar3 = (float *)FUN_00572580(local_174,1);
        *pfVar3 = (float)fVar9;
        pfVar3 = (float *)FUN_00572580((void *)(param_1[3] + 0xe0),2);
        fVar10 = *pfVar3;
        pfVar3 = (float *)FUN_00572580((void *)(param_1[3] + 0xd4),0);
        fVar9 = (float10)FUN_007d45d0(*pfVar3,fVar10);
        pfVar3 = (float *)FUN_00572580(local_174,2);
        *pfVar3 = (float)fVar9;
      }
      if (0.0001 <= local_154) {
        if (local_154 <= 0.9999) {
          pfVar3 = FUN_005b26f0(local_1e0,&local_14,&local_e4,local_154);
          local_13c = *pfVar3;
          local_138 = pfVar3[1];
          local_134 = pfVar3[2];
          local_130 = pfVar3[3];
          pfVar3 = FUN_005b26f0(local_1f0,&local_120,&local_44,local_154);
          local_164 = *pfVar3;
          local_160 = pfVar3[1];
          local_15c = pfVar3[2];
          local_158 = pfVar3[3];
        }
        else {
          local_13c = local_e4;
          local_138 = local_e0;
          local_134 = local_dc;
          local_130 = local_d8;
          local_164 = local_44;
          local_160 = local_40;
          local_15c = local_3c;
          local_158 = local_38;
        }
      }
      else {
        local_13c = local_14;
        local_138 = local_10;
        local_134 = local_c;
        local_130 = local_8;
        local_164 = local_120;
        local_160 = local_11c;
        local_15c = local_118;
        local_158 = local_114;
      }
      pfVar3 = &local_164;
      pfVar7 = (float *)FUN_006e64f0((int)(param_1 + 0x14));
      puVar5 = (undefined4 *)FUN_0059aed0(local_1fc,pfVar7,pfVar3);
      FUN_004098a0(&local_12c,puVar5);
      if (*(char *)(param_1[3] + 0xec) == '\0') {
        FUN_00f4b870(param_1,&local_12c,&local_13c,local_148,local_14c,local_9c);
      }
      else {
        iVar6 = size_3f4cc0(param_1 + 0x31);
        if (iVar6 != 0) {
          pfVar3 = (float *)FUN_00f4b180((int)(param_1 + 0x31));
          fVar9 = FUN_00571ce0(local_12c - *pfVar3);
          if ((((float10)0.001 <= fVar9) ||
              (fVar9 = FUN_00571ce0(local_128 - pfVar3[1]), (float10)0.001 <= fVar9)) ||
             (fVar9 = FUN_00571ce0(local_124 - pfVar3[2]), (float10)0.001 <= fVar9)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) goto LAB_00f4cf44;
        }
        FUN_00f4c150(param_1 + 0x31);
        local_178 = (float *)FUN_00f4b180((int)(param_1 + 0x31));
        *local_178 = local_12c;
        local_178[1] = local_128;
        local_178[2] = local_124;
        pfVar3 = (float *)TwoFloats_Set(local_204,0,0);
        fVar10 = pfVar3[1];
        local_178[3] = *pfVar3;
        local_178[4] = fVar10;
        local_178[5] = local_14c;
        local_178[6] = local_148;
      }
LAB_00f4cf44: ;
    }
    param_1[0x24] = (int)(((float)param_1[0x24] + local_2c) - (float)local_24 * local_28);
  }
  else {
    fVar9 = (float10)FUN_007d45d0(1.0,*(float *)(param_1[3] + 0x58));
    local_fc = (float)fVar9;
    pfVar3 = (float *)StreamF_Get((undefined4 *)(param_1[3] + 0x40));
    local_100 = local_fc * *pfVar3 * (float)param_1[0x26];
    piVar4 = FUN_007dad70();
    FUN_009360d0(piVar4);
    FUN_00f4bcb0(param_1,local_100,local_9c);
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0);
  }
switchD_00f4c36c_default: ;
  return;
}
#undef local_2c0
#undef local_2a4
#undef local_288
#undef local_204
#undef local_1fc
#undef local_1f0
#undef local_1e0
#undef local_1d0
#undef local_1c4
#undef local_1b8
#undef local_1a8
#undef local_198
#undef local_188
#undef local_17c
#undef local_178
#undef local_174
#undef local_168
#undef local_164
#undef local_160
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
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_8c
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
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

// FUN_00f4d9c0 @ 0x00f4d9c0 (SporeApp(V2).c:1802926) [code_label, frame]
void FUN_00f4d9c0(void *param_1)
{
  GHIDRA_FRAME(0x418);
  extern uint LAB_00f4ed18();
  float fVar1;
  float fVar2;
  void *this;
  undefined4 *puVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
#define local_414 GHIDRA_FVAR(int, 0x414)
#define local_410 GHIDRA_FVAR(uint, 0x410)
#define local_404 GHIDRA_FVAR(float, 0x404)
#define local_3c8 GHIDRA_FVAR(float, 0x3c8)
#define local_3b4 GHIDRA_FVAR(float *, 0x3b4)
#define local_3b0 GHIDRA_FVAR(undefined4 *, 0x3b0)
#define local_3ac GHIDRA_FVAR(undefined4 *, 0x3ac)
#define local_3a0 GHIDRA_FARR(float, [6], 0x3a0)
#define local_388 GHIDRA_FVAR(float, 0x388)
#define local_384 GHIDRA_FVAR(float, 0x384)
#define local_380 GHIDRA_FVAR(float, 0x380)
#define local_37c GHIDRA_FVAR(float, 0x37c)
#define local_378 GHIDRA_FVAR(float, 0x378)
#define local_374 GHIDRA_FVAR(float, 0x374)
#define local_370 GHIDRA_FVAR(float, 0x370)
#define local_36c GHIDRA_FVAR(int, 0x36c)
#define local_368 GHIDRA_FVAR(void *, 0x368)
#define local_364 GHIDRA_FVAR(float, 0x364)
#define local_360 GHIDRA_FVAR(float *, 0x360)
#define local_35c GHIDRA_FVAR(int, 0x35c)
#define local_358 GHIDRA_FVAR(undefined4, 0x358)
#define local_34c GHIDRA_FVAR(float *, 0x34c)
#define local_348 GHIDRA_FVAR(int, 0x348)
#define local_344 GHIDRA_FVAR(undefined4, 0x344)
#define local_338 GHIDRA_FARR(float, [4], 0x338)
#define local_328 GHIDRA_FVAR(float, 0x328)
#define local_324 GHIDRA_FVAR(float, 0x324)
#define local_320 GHIDRA_FVAR(float, 0x320)
#define local_31c GHIDRA_FVAR(float, 0x31c)
#define local_318 GHIDRA_FVAR(float, 0x318)
#define local_314 GHIDRA_FVAR(float, 0x314)
#define local_310 GHIDRA_FVAR(int, 0x310)
#define local_30c GHIDRA_FVAR(float, 0x30c)
#define local_308 GHIDRA_FVAR(float, 0x308)
#define local_304 GHIDRA_FVAR(int, 0x304)
#define local_300 GHIDRA_FVAR(float *, 0x300)
#define local_2fc GHIDRA_FVAR(float *, 0x2fc)
#define local_2f0 GHIDRA_FVAR(float, 0x2f0)
#define local_2ec GHIDRA_FVAR(float, 0x2ec)
#define local_2e8 GHIDRA_FVAR(float, 0x2e8)
#define local_2e4 GHIDRA_FVAR(float, 0x2e4)
#define local_2e0 GHIDRA_FVAR(float, 0x2e0)
#define local_2dc GHIDRA_FVAR(float, 0x2dc)
#define local_2d8 GHIDRA_FVAR(int, 0x2d8)
#define local_2d4 GHIDRA_FVAR(float, 0x2d4)
#define local_2d0 GHIDRA_FARR(float, [6], 0x2d0)
#define local_2b8 GHIDRA_FVAR(float, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(int, 0x2b0)
#define local_2ac GHIDRA_FVAR(undefined4 *, 0x2ac)
#define local_2a8 GHIDRA_FVAR(undefined4 *, 0x2a8)
#define local_29c GHIDRA_FARR(ushort, [2], 0x29c)
#define local_298 GHIDRA_FVAR(undefined4, 0x298)
#define local_294 GHIDRA_FVAR(undefined4, 0x294)
#define local_290 GHIDRA_FVAR(undefined4, 0x290)
#define local_28c GHIDRA_FVAR(undefined4, 0x28c)
#define local_288 GHIDRA_FARR(undefined4, [9], 0x288)
#define local_264 GHIDRA_FVAR(float, 0x264)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define local_258 GHIDRA_FARR(float, [5], 0x258)
#define local_244 GHIDRA_FVAR(float, 0x244)
#define local_238 GHIDRA_FVAR(float, 0x238)
#define local_22c GHIDRA_FVAR(float, 0x22c)
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define local_214 GHIDRA_FVAR(float, 0x214)
#define local_208 GHIDRA_FARR(undefined4, [11], 0x208)
#define local_1dc GHIDRA_FVAR(uint, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(uint, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FARR(undefined4, [113], 0x1c4)
  
  local_298 = DAT_016c8ff0;
  iVar10 = 0;
  local_294 = DAT_016c8ff4;
  local_29c[1] = 0;
  local_290 = DAT_016c8ff8;
  local_34c = (float *)0x0;
  local_348 = 0;
  local_344 = 0;
  local_360 = (float *)0x0;
  local_35c = 0;
  local_358 = 0;
  local_29c[0] = 0;
  local_28c = 0x3f800000;
  local_368 = param_1;
  FUN_0041cb40(local_288,&DAT_016c9020);
  iVar6 = *(int *)(*(int *)((int)param_1 + 0xc) + 0xfc);
  puVar9 = (undefined4 *)0x0;
  local_2b0 = 0;
  local_2ac = (undefined4 *)0x0;
  local_2a8 = (undefined4 *)0x0;
  local_304 = 0;
  local_300 = (float *)0x0;
  local_2fc = (float *)0x0;
  local_414 = 0;
  if (0 < (*(int *)((int)param_1 + 200) - *(int *)((int)param_1 + 0xc4)) / 0x1c) {
    do {
      pfVar11 = local_300;
      puVar3 = (undefined4 *)(*(int *)((int)param_1 + 0xc4) + iVar10);
      if (puVar9 < local_2a8) {
        local_2ac = puVar9 + 3;
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = *puVar3;
          puVar9[1] = puVar3[1];
          puVar9[2] = puVar3[2];
        }
      }
      else {
        FUN_007ed1b0(&local_2b0,puVar9,puVar3);
      }
      puVar9 = local_2ac;
      local_37c = *(float *)(*(int *)((int)param_1 + 0xc4) + 0x18 + iVar10);
      local_378 = *(float *)(*(int *)((int)param_1 + 0xc4) + 0x14 + iVar10);
      local_374 = 0.0;
      if (pfVar11 < local_2fc) {
        local_300 = pfVar11 + 3;
        if (pfVar11 != (float *)0x0) {
          *pfVar11 = local_37c;
          pfVar11[1] = local_378;
          pfVar11[2] = 0.0;
        }
      }
      else {
        FUN_007ed1b0(&local_304,pfVar11,&local_37c);
      }
      local_414 = local_414 + iVar6;
      iVar10 = iVar10 + iVar6 * 0x1c;
    } while (local_414 < (*(int *)((int)param_1 + 200) - *(int *)((int)param_1 + 0xc4)) / 0x1c);
  }
  puVar3 = &DAT_016c9020;
  puVar12 = local_288;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar12 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar12 = puVar12 + 1;
  }
  local_290 = DAT_016c8ff8;
  local_298 = DAT_016c8ff0;
  local_29c[0] = 0;
  local_294 = DAT_016c8ff4;
  local_29c[1] = 0;
  local_28c = 0x3f800000;
  FUN_00a7ab40(((int)puVar9 - local_2b0) / 0xc,local_2b0,1.0,local_29c,&local_34c);
  FUN_00a7ab40(((int)local_300 - local_304) / 0xc,local_304,1.0,local_29c,&local_360);
  iVar6 = (local_348 - (int)local_34c) / 0x1c;
  local_414 = 0;
  iVar10 = 0;
  if (0 < iVar6) {
    do {
      fVar26 = (float)local_414;
      fVar14 = (float)(iVar6 + -1);
      if (iVar6 + -1 < 0) {
        fVar14 = fVar14 + 4.2949673e+09;
      }
      *(float *)((int)local_34c + iVar10 + 0x18) = (fVar26 / fVar14) * local_34c[iVar6 * 7 + -1];
      iVar8 = (local_35c - (int)local_360) / 0x1c;
      iVar6 = iVar8 + -1;
      fVar14 = (float)iVar6;
      if (iVar6 < 0) {
        fVar14 = fVar14 + 4.2949673e+09;
      }
      local_414 = local_414 + 1;
      *(float *)((int)local_360 + iVar10 + 0x18) = (fVar26 / fVar14) * local_360[iVar8 * 7 + -1];
      iVar6 = (local_348 - (int)local_34c) / 0x1c;
      iVar10 = iVar10 + 0x1c;
    } while (local_414 < iVar6);
  }
  uVar4 = *(uint *)(*(int *)((int)param_1 + 0xc) + 0xf4);
  local_310 = *(int *)(*(int *)((int)param_1 + 0xc) + 0xf0);
  if ((int)uVar4 % local_310 != 0) {
    uVar4 = ((int)uVar4 / local_310 + 1) * local_310;
  }
  local_36c = (int)uVar4 / local_310;
  local_3a0[0] = 0.0;
  local_3a0[1] = local_34c[((local_348 - (int)local_34c) / 0x1c) * 7 + -1];
  local_3a0[2] = 0.0;
  local_3a0[4] = 0.0;
  local_3a0[3] = 0.0;
  local_3a0[5] = local_34c[3];
  local_388 = local_34c[4];
  local_384 = local_34c[5];
  local_2d0[0] = 0.0;
  local_2d0[1] = local_360[((local_35c - (int)local_360) / 0x1c) * 7 + -1];
  local_2d0[2] = 0.0;
  local_2d0[4] = 0.0;
  local_2d0[3] = 0.0;
  local_2d0[5] = local_360[3];
  local_2b8 = local_360[4];
  local_2b4 = local_360[5];
  local_3b4 = (float *)0x0;
  local_3b0 = (undefined4 *)0x0;
  local_3ac = (undefined4 *)0x0;
  FUN_00f4c0a0(&local_3b4,uVar4);
  iVar6 = FUN_00a68fb0(&DAT_016778dc,*(uint *)(*(int *)((int)param_1 + 0xc) + 0xf8));
  FUN_00a79f60(local_3a0,0.0,&local_34c,local_34c,local_34c + 3,local_29c);
  FUN_00a79f60(local_2d0,0.0,&local_360,local_360,local_360 + 3,local_29c);
  local_404 = local_2d0[2];
  pfVar11 = local_3a0;
  pfVar7 = local_338;
  for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar7 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar7 = pfVar7 + 1;
  }
  iVar8 = 0;
  pfVar11 = local_2d0;
  pfVar7 = local_258;
  for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar7 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar7 = pfVar7 + 1;
  }
  if (0 < (int)uVar4) {
    local_380 = (float)(int)uVar4;
    local_308 = (float)iVar6;
    local_2f0 = (float)(iVar6 + 1);
    local_2d8 = local_36c / 2;
    local_410 = -(local_36c / 2);
    do {
      iVar6 = local_2d8;
      puVar9 = local_3b0;
      FUN_00a79f60(local_3a0,
                   (local_34c[((local_348 - (int)local_34c) / 0x1c) * 7 + -1] - 0.001) / local_380,
                   &local_34c,local_34c,local_34c + 3,local_29c);
      FUN_00a79f60(local_2d0,
                   (local_360[((local_35c - (int)local_360) / 0x1c) * 7 + -1] - 0.001) / local_380,
                   &local_360,local_360,local_360 + 3,local_29c);
      fVar25 = local_2d0[3];
      fVar24 = local_3a0[4];
      fVar23 = local_3a0[3];
      fVar19 = local_3a0[2];
      fVar14 = 1.0 / SQRT(local_324 * local_324 + local_320 * local_320 + local_31c * local_31c);
      fVar27 = fVar14 * local_324;
      fVar21 = local_320 * fVar14;
      fVar14 = local_31c * fVar14;
      fVar26 = 1.0 / SQRT(local_338[2] * local_338[2] +
                          local_338[3] * local_338[3] + local_328 * local_328);
      fVar16 = local_338[2] * fVar26;
      local_238 = fVar16;
      fVar17 = local_338[3] * fVar26;
      fVar26 = local_328 * fVar26;
      fVar22 = 1.0 / SQRT(local_3a0[5] * local_3a0[5] +
                          local_388 * local_388 + local_384 * local_384);
      local_22c = fVar22 * local_3a0[5];
      fVar18 = 1.0 / SQRT(local_3a0[2] * local_3a0[2] +
                          local_3a0[3] * local_3a0[3] + local_3a0[4] * local_3a0[4]);
      local_37c = fVar18 * local_3a0[2];
      local_374 = local_3a0[4] * fVar18;
      local_2e4 = local_374 * local_388 * fVar22 - local_3a0[3] * fVar18 * local_384 * fVar22;
      local_2dc = local_3a0[3] * fVar18 * local_22c - local_388 * fVar22 * local_37c;
      fVar18 = (float)*(int *)(*(int *)((int)local_368 + 0xc) + 0xf8);
      local_2e0 = local_384 * fVar22 * local_37c - local_374 * local_22c;
      fVar22 = local_2f0 / fVar18;
      local_2d4 = local_2d0[2];
      local_30c = local_308 / fVar18;
      if (iVar8 < iVar6) {
        local_3c8 = ((float)iVar8 / (float)iVar6) * 0.25;
        fVar18 = ((float)(iVar8 + 1) / (float)iVar6) * 0.25;
      }
      else {
        if (iVar8 < local_36c * local_310 - iVar6) {
          fVar28 = 0.25;
          local_3c8 = ((float)((int)local_410 % local_36c) / (float)local_36c) * 0.5 + 0.25;
          fVar18 = ((float)((int)local_410 % local_36c + 1) / (float)local_36c) * 0.5;
        }
        else {
          fVar28 = 0.75;
          iVar10 = (iVar6 - local_36c * local_310) + iVar8;
          local_3c8 = ((float)iVar10 / (float)iVar6) * 0.25 + 0.75;
          fVar18 = ((float)(iVar10 + 1) / (float)iVar6) * 0.25;
        }
        fVar18 = fVar18 + fVar28;
      }
      if (puVar9 < local_3ac) {
        local_3b0 = puVar9 + 0x71;
      }
      else {
        FUN_00f4c180(&local_3b4,puVar9,local_1c4);
      }
      local_364 = (fVar14 * fVar16 - fVar26 * fVar27) * local_258[2];
      local_214 = local_258[2] * (fVar26 * fVar21 - fVar17 * fVar14);
      local_370 = (fVar17 * fVar27 - fVar21 * fVar16) * local_258[2];
      local_264 = local_338[2] - local_214;
      local_260 = local_338[3] - local_364;
      local_3b0[-0x71] = 4;
      local_3b0[-0x6e] = local_328 - local_370;
      local_3b0[-0x70] = local_338[2] - local_214;
      local_3b0[-0x6f] = local_338[3] - local_364;
      local_3b0[-0x68] = local_364 + local_338[3];
      local_3b0[-0x67] = local_370 + local_328;
      local_3b0[-0x69] = local_338[2] + local_214;
      local_2e8 = local_3c8;
      local_314 = local_3c8;
      local_3b0[-0x6b] = local_258[3];
      local_3b0[-100] = local_258[3];
      local_318 = fVar22;
      local_2ec = local_30c;
      local_3b0[-0x6d] = local_30c;
      local_3b0[-0x6c] = local_3c8;
      local_3b0[-0x66] = fVar22;
      local_3b0[-0x65] = local_3c8;
      local_21c = local_2e0 * local_2d4 + fVar23;
      local_3b0[-0x62] = local_2d4 * local_2e4 + fVar19;
      local_3b0[-0x61] = local_21c;
      local_3b0[-0x60] = local_2dc * local_2d4 + fVar24;
      local_3b0[-0x5b] = fVar19 - local_2d4 * local_2e4;
      local_3b0[-0x5a] = fVar23 - local_2e0 * local_2d4;
      local_3b0[-0x59] = fVar24 - local_2dc * local_2d4;
      local_410 = local_410 + 1;
      local_404 = local_2d4 + local_404;
      local_3b0[-0x5f] = fVar22;
      local_3b0[-0x5e] = fVar18;
      local_3b0[-0x58] = local_30c;
      local_3b0[-0x57] = fVar18;
      local_3b0[-0x5d] = fVar25;
      local_3b0[-0x56] = fVar25;
      pfVar11 = local_3a0;
      pfVar7 = local_338;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar7 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        pfVar7 = pfVar7 + 1;
      }
      iVar8 = iVar8 + 1;
      pfVar11 = local_2d0;
      pfVar7 = local_258;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar7 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        pfVar7 = pfVar7 + 1;
      }
    } while (iVar8 < (int)uVar4);
  }
  local_404 = local_404 / (float)(int)(uVar4 - 1);
  local_410 = 0;
  if (local_404 <= 384.0) {
    if (local_404 <= 179.2) {
      if (51.2 < local_404) {
        local_410 = 1;
      }
    }
    else {
      local_410 = 2;
    }
  }
  else {
    local_410 = 3;
  }
  puVar9 = local_3b0;
  pfVar11 = local_3b4;
  if (local_410 < 4) {
    if (local_410 < 2) goto LAB_00f4ed18;
  }
  else {
    local_410 = 3;
  }
  local_404 = (float)(((int)local_3b0 - (int)local_3b4) / 0x1c4);
  if (0 < (int)local_404) {
    fVar14 = 1.0 / (float)local_410;
    iVar6 = 0;
    do {
      fVar23 = (*(float *)((int)pfVar11 + iVar6 + 0x28) - *(float *)((int)pfVar11 + iVar6 + 0xc)) *
               fVar14;
      fVar18 = (*(float *)((int)pfVar11 + iVar6 + 0x24) - *(float *)((int)pfVar11 + iVar6 + 8)) *
               fVar14;
      fVar24 = (*(float *)((int)pfVar11 + iVar6 + 0x30) - *(float *)((int)pfVar11 + iVar6 + 0x14)) *
               fVar14;
      fVar19 = (*(float *)((int)pfVar11 + iVar6 + 0x2c) - *(float *)((int)pfVar11 + iVar6 + 0x10)) *
               fVar14;
      fVar27 = (*(float *)((int)pfVar11 + iVar6 + 0x44) - *(float *)((int)pfVar11 + iVar6 + 0x60)) *
               fVar14;
      fVar25 = (*(float *)((int)pfVar11 + iVar6 + 0x4c) - *(float *)((int)pfVar11 + iVar6 + 0x68)) *
               fVar14;
      fVar16 = (*(float *)((int)pfVar11 + iVar6 + 0x3c) - *(float *)((int)pfVar11 + iVar6 + 0x58)) *
               fVar14;
      fVar28 = (*(float *)((int)pfVar11 + iVar6 + 0x48) - *(float *)((int)pfVar11 + iVar6 + 100)) *
               fVar14;
      *(float *)((int)pfVar11 + iVar6 + 0x28) = *(float *)((int)pfVar11 + iVar6 + 0xc) + fVar23;
      *(float *)((int)pfVar11 + iVar6 + 0x24) = *(float *)((int)pfVar11 + iVar6 + 8) + fVar18;
      fVar21 = (*(float *)((int)pfVar11 + iVar6 + 0x20) - *(float *)((int)pfVar11 + iVar6 + 4)) *
               fVar14;
      *(float *)((int)pfVar11 + iVar6 + 0x20) = *(float *)((int)pfVar11 + iVar6 + 4) + fVar21;
      *(float *)((int)pfVar11 + iVar6 + 0x2c) = *(float *)((int)pfVar11 + iVar6 + 0x10) + fVar19;
      *(float *)((int)pfVar11 + iVar6 + 0x30) = *(float *)((int)pfVar11 + iVar6 + 0x14) + fVar24;
      fVar26 = (*(float *)((int)pfVar11 + iVar6 + 0x34) - *(float *)((int)pfVar11 + iVar6 + 0x18)) *
               fVar14;
      *(float *)((int)pfVar11 + iVar6 + 0x34) = fVar26 + *(float *)((int)pfVar11 + iVar6 + 0x18);
      *(float *)((int)pfVar11 + iVar6 + 0x3c) = *(float *)((int)pfVar11 + iVar6 + 0x58) + fVar16;
      fVar17 = (*(float *)((int)pfVar11 + iVar6 + 0x40) - *(float *)((int)pfVar11 + iVar6 + 0x5c)) *
               fVar14;
      *(float *)((int)pfVar11 + iVar6 + 0x40) = *(float *)((int)pfVar11 + iVar6 + 0x5c) + fVar17;
      *(float *)((int)pfVar11 + iVar6 + 0x44) = *(float *)((int)pfVar11 + iVar6 + 0x60) + fVar27;
      fVar22 = (*(float *)((int)pfVar11 + iVar6 + 0x50) - *(float *)((int)pfVar11 + iVar6 + 0x6c)) *
               fVar14;
      *(float *)((int)pfVar11 + iVar6 + 0x48) = *(float *)((int)pfVar11 + iVar6 + 100) + fVar28;
      *(float *)((int)pfVar11 + iVar6 + 0x4c) = *(float *)((int)pfVar11 + iVar6 + 0x68) + fVar25;
      iVar10 = 1;
      *(float *)((int)pfVar11 + iVar6 + 0x50) = fVar22 + *(float *)((int)pfVar11 + iVar6 + 0x6c);
      local_324 = fVar22;
      local_244 = fVar26;
      if (1 < local_410) {
        do {
          if (puVar9 < local_3ac) {
            local_3b0 = puVar9 + 0x71;
          }
          else {
            FUN_00f4c180(&local_3b4,puVar9,local_1c4);
            pfVar11 = local_3b4;
            fVar26 = local_244;
            fVar22 = local_324;
          }
          local_3b0[-0x71] = 4;
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 4);
          fVar15 = (float)iVar10;
          fVar2 = *(float *)((int)pfVar11 + iVar6 + 8);
          local_3b0[-0x6e] = *(float *)((int)pfVar11 + iVar6 + 0xc) + fVar23 * fVar15;
          local_3b0[-0x6f] = fVar2 + fVar18 * fVar15;
          local_3b0[-0x70] = fVar1 + fVar15 * fVar21;
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 0x10);
          local_3b0[-0x6c] = *(float *)((int)pfVar11 + iVar6 + 0x14) + fVar24 * fVar15;
          local_3b0[-0x6d] = fVar19 * fVar15 + fVar1;
          local_3b0[-0x6b] = fVar15 * fVar26 + *(float *)((int)pfVar11 + iVar6 + 0x18);
          iVar10 = iVar10 + 1;
          fVar20 = (float)iVar10;
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 8);
          fVar2 = *(float *)((int)pfVar11 + iVar6 + 0xc);
          local_3b0[-0x69] = fVar20 * fVar21 + *(float *)((int)pfVar11 + iVar6 + 4);
          local_3b0[-0x67] = fVar2 + fVar23 * fVar20;
          local_3b0[-0x68] = fVar1 + fVar18 * fVar20;
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 0x14);
          local_3b0[-0x66] = fVar19 * fVar20 + *(float *)((int)pfVar11 + iVar6 + 0x10);
          local_3b0[-0x65] = fVar1 + fVar24 * fVar20;
          local_3b0[-100] = fVar20 * fVar26 + *(float *)((int)pfVar11 + iVar6 + 0x18);
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 0x5c);
          fVar2 = *(float *)((int)pfVar11 + iVar6 + 0x60);
          local_3b0[-0x62] = fVar16 * fVar20 + *(float *)((int)pfVar11 + iVar6 + 0x58);
          local_3b0[-0x61] = fVar1 + fVar17 * fVar20;
          local_3b0[-0x60] = fVar2 + fVar27 * fVar20;
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 0x68);
          local_3b0[-0x5f] = fVar28 * fVar20 + *(float *)((int)pfVar11 + iVar6 + 100);
          local_3b0[-0x5e] = fVar1 + fVar25 * fVar20;
          local_3b0[-0x5d] = fVar20 * fVar22 + *(float *)((int)pfVar11 + iVar6 + 0x6c);
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 0x5c);
          fVar2 = *(float *)((int)pfVar11 + iVar6 + 0x60);
          local_3b0[-0x5b] = fVar16 * fVar15 + *(float *)((int)pfVar11 + iVar6 + 0x58);
          local_3b0[-0x59] = fVar2 + fVar27 * fVar15;
          local_3b0[-0x5a] = fVar1 + fVar17 * fVar15;
          fVar1 = *(float *)((int)pfVar11 + iVar6 + 0x68);
          local_3b0[-0x58] = fVar15 * fVar28 + *(float *)((int)pfVar11 + iVar6 + 100);
          local_3b0[-0x57] = fVar1 + fVar25 * fVar15;
          local_3b0[-0x56] = fVar15 * fVar22 + *(float *)((int)pfVar11 + iVar6 + 0x6c);
          puVar9 = local_3b0;
        } while (iVar10 < (int)local_410);
      }
      iVar6 = iVar6 + 0x1c4;
      local_404 = (float)((int)local_404 + -1);
    } while (local_404 != 0.0);
  }
LAB_00f4ed18: ;
  this = local_368;
  iVar6 = ((int)puVar9 - (int)pfVar11) / 0x1c4;
  pfVar7 = pfVar11;
  iVar10 = iVar6;
  if (0 < iVar6) {
    do {
      iVar8 = 0;
      if (0 < (int)*pfVar7) {
        pfVar5 = pfVar7 + 3;
        do {
          fVar14 = pfVar5[-2];
          iVar8 = iVar8 + 1;
          fVar26 = 1.0 / SQRT(fVar14 * fVar14 + pfVar5[-1] * pfVar5[-1] + *pfVar5 * *pfVar5);
          pfVar5[-2] = fVar26 * fVar14;
          pfVar5[-1] = fVar26 * pfVar5[-1];
          *pfVar5 = *pfVar5 * fVar26;
          pfVar5 = pfVar5 + 7;
        } while (iVar8 < (int)*pfVar7);
      }
      iVar10 = iVar10 + -1;
      pfVar7 = pfVar7 + 0x71;
    } while (iVar10 != 0);
  }
  local_1c8 = 0.0;
  if (*(char *)(*(int *)((int)local_368 + 0xc) + 0x54) != '\0') {
    iVar10 = FUN_00f48a70();
    FUN_00f678d0(iVar10);
    fVar13 = FUN_00f678d0(iVar10);
    local_1c8 = (float)(fVar13 - (float10)0.5);
  }
  iVar10 = *(int *)((int)this + 0xc);
  local_1dc = (uint)*(byte *)(iVar10 + 0xa0);
  local_1d0 = (uint)*(byte *)(iVar10 + 0xac);
  local_1d8 = *(float *)(iVar10 + 0xa4) + local_1c8;
  local_1d4 = *(float *)(iVar10 + 0xa8) + local_1c8;
  local_1cc = *(float *)(iVar10 + 0xb0) + local_1c8;
  local_1c8 = *(float *)(iVar10 + 0xb4) + local_1c8;
  FUN_00f4baa0(this,0x3f800000,iVar6,pfVar11,local_208);
  if ((pfVar11 != (float *)0x0) && (pfVar11[-1] != 0.0)) {
    FUN_00f47380((int)pfVar11);
  }
  if ((local_304 != 0) && (*(int *)(local_304 + -4) != 0)) {
    FUN_00f47380(local_304);
  }
  if ((local_2b0 != 0) && (*(int *)(local_2b0 + -4) != 0)) {
    FUN_00f47380(local_2b0);
  }
  if ((local_360 != (float *)0x0) && (local_360[-1] != 0.0)) {
    FUN_00f47380((int)local_360);
  }
  if ((local_34c != (float *)0x0) && (local_34c[-1] != 0.0)) {
    FUN_00f47380((int)local_34c);
  }
  return;
}
#undef local_414
#undef local_410
#undef local_404
#undef local_3c8
#undef local_3b4
#undef local_3b0
#undef local_3ac
#undef local_3a0
#undef local_388
#undef local_384
#undef local_380
#undef local_37c
#undef local_378
#undef local_374
#undef local_370
#undef local_36c
#undef local_368
#undef local_364
#undef local_360
#undef local_35c
#undef local_358
#undef local_34c
#undef local_348
#undef local_344
#undef local_338
#undef local_328
#undef local_324
#undef local_320
#undef local_31c
#undef local_318
#undef local_314
#undef local_310
#undef local_30c
#undef local_308
#undef local_304
#undef local_300
#undef local_2fc
#undef local_2f0
#undef local_2ec
#undef local_2e8
#undef local_2e4
#undef local_2e0
#undef local_2dc
#undef local_2d8
#undef local_2d4
#undef local_2d0
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_264
#undef local_260
#undef local_258
#undef local_244
#undef local_238
#undef local_22c
#undef local_21c
#undef local_214
#undef local_208
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4

// lerpAngle @ 0x00f4ef40 (SporeApp(V2).c:1803478) [ci_lift]
float10 FUN_00f4ef40_ghidra(double param_1_, undefined4 param_2, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_3 = (float)param_3_;
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)ghidra_CIfmod();
  fVar2 = (float)fVar1;
  if (fVar1 <= (float10)DAT_015b0a9c) {
    if (fVar2 < -DAT_015b0a9c) {
      return (float10)(DAT_016c9170 + fVar2) * (float10)param_3 + (float10)param_1;
    }
  }
  else {
    fVar2 = fVar2 - DAT_016c9170;
  }
  return (float10)fVar2 * (float10)param_3 + (float10)param_1;
}

// FUN_00f4f480 @ 0x00f4f480 (SporeApp(V2).c:1803577) [ci_lift]
float10 FUN_00f4f480_ghidra(int param_1)
{
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)ghidra_CIacos();
  fVar2 = (float)(fVar1 / (float10)DAT_015b0a9c);
  if ((float)(fVar1 / (float10)DAT_015b0a9c) <= 0.0) {
    fVar2 = 0.0;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  return ((float10)*(float *)(param_1 + 0x378) - (float10)*(float *)(param_1 + 0x374)) *
         (float10)fVar2 + (float10)*(float *)(param_1 + 0x374);
}

// SP_cChannel_Advance @ 0x00f4f530 (SporeApp(V2).c:1803597)
void SP_cChannel_Advance(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  if (0.0 < *(float *)((int)this + 8) - *(float *)((int)this + 4)) {
    fVar1 = *(float *)((int)this + 0x1c) * param_1 * 0.5 + *(float *)((int)this + 0x10);
    if (fVar1 != *(float *)((int)this + 0x18)) {
      *(float *)((int)this + 0xc) = *(float *)((int)this + 0x10);
      *(float *)((int)this + 0x18) = fVar1;
      *(undefined1 *)this = 1;
    }
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x18);
    *(float *)((int)this + 8) = param_1;
    *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) * 0.0;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined1 *)this = 0;
  }
  return;
}

// FUN_00f4f5a0 @ 0x00f4f5a0 (SporeApp(V2).c:1803620)
void FUN_00f4f5a0(void *this, double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  *(float *)((int)this + 0x30) = param_1;
  *(float *)((int)this + 0x24) = param_1;
  *(float *)((int)this + 0x18) = param_1;
  *(float *)((int)this + 0xc) = param_1;
  *(float *)((int)this + 0x34) = param_2;
  *(float *)((int)this + 0x28) = param_2;
  *(float *)((int)this + 0x1c) = param_2;
  *(float *)((int)this + 0x10) = param_2;
  *(undefined1 *)this = 0;
  *(undefined1 *)((int)this + 1) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(float *)((int)this + 0x38) = param_3;
  *(float *)((int)this + 0x2c) = param_3;
  *(float *)((int)this + 0x20) = param_3;
  *(float *)((int)this + 0x14) = param_3;
  *(float *)((int)this + 0x3c) = param_1 * 0.0;
  *(float *)((int)this + 0x40) = param_2 * 0.0;
  *(float *)((int)this + 0x44) = param_3 * 0.0;
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x3c);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x40);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x44);
  return;
}

// FUN_00f4f630 @ 0x00f4f630 (SporeApp(V2).c:1803650) [ci_lift]
uint FUN_00f4f630_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  float fVar1;
  uint uVar2;
  float fVar3;
  
  fVar1 = DAT_015b0a74;
  if (param_1 == 0x3e9) {
    if (0.0 < *(float *)((int)this + 0x14c) - *(float *)((int)this + 0x148)) {
      fVar3 = *(float *)((int)this + 0x160) * DAT_015b0a74 * 0.5 + *(float *)((int)this + 0x154);
      if (fVar3 != *(float *)((int)this + 0x15c)) {
        *(float *)((int)this + 0x150) = *(float *)((int)this + 0x154);
        *(float *)((int)this + 0x15c) = fVar3;
        *(undefined1 *)((int)this + 0x144) = 1;
      }
      *(undefined4 *)((int)this + 0x158) = *(undefined4 *)((int)this + 0x15c);
      *(float *)((int)this + 0x14c) = fVar1;
      *(float *)((int)this + 0x164) = *(float *)((int)this + 0x164) * 0.0;
      *(undefined4 *)((int)this + 0x148) = 0;
      *(undefined1 *)((int)this + 0x144) = 0;
    }
    if (0.0 < *(float *)((int)this + 0x128) - *(float *)((int)this + 0x124)) {
      fVar3 = *(float *)((int)this + 0x13c) * fVar1 * 0.5 + *(float *)((int)this + 0x130);
      if (fVar3 != *(float *)((int)this + 0x138)) {
        *(float *)((int)this + 300) = *(float *)((int)this + 0x130);
        *(float *)((int)this + 0x138) = fVar3;
        *(undefined1 *)((int)this + 0x120) = 1;
      }
      *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x138);
      *(float *)((int)this + 0x128) = fVar1;
      *(float *)((int)this + 0x140) = *(float *)((int)this + 0x140) * 0.0;
      *(undefined4 *)((int)this + 0x124) = 0;
      *(undefined1 *)((int)this + 0x120) = 0;
    }
  }
  uVar2 = OnMouseUp_e3b130((void *)((int)this + 0x31c),param_1,param_2,param_3);
  return uVar2 & 0xffffff00;
}

// FUN_00f4f7a0 @ 0x00f4f7a0 (SporeApp(V2).c:1803694) [ci_lift]
#undef _DAT_015b0a78
#define _DAT_015b0a78 (*(undefined4 *)GIMG(0x15b0a78))
bool FUN_00f4f7a0_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)((int)this + 0x348);
  fVar2 = *(float *)((int)this + 0x34c);
  *(undefined1 *)((int)this + 0x318) = 1;
  SP_cLocalInputState_OnMouseMove((void *)((int)this + 0x31c),param_1,param_2);
  if ((*(char *)((int)this + 0x319) == '\0') &&
     (*(char *)(*(int *)((int)this + 0x380) + -0xa8 + (int)this) != '\0')) {
    fVar1 = *(float *)((int)this + 0x348) - fVar1;
    fVar2 = *(float *)((int)this + 0x34c) - fVar2;
    if (fVar1 <= -20.0) {
      fVar1 = -20.0;
    }
    if (20.0 <= fVar1) {
      fVar1 = 20.0;
    }
    fVar1 = -(*(float *)((int)this + 0x298) * fVar1);
    if (fVar2 <= -20.0) {
      fVar2 = -20.0;
    }
    if (20.0 <= fVar2) {
      fVar2 = 20.0;
    }
    fVar2 = *(float *)((int)this + 0x29c) * fVar2;
    if (ABS(fVar1) <= 0.0) {
      if (DAT_016c91b1 == '\0') {
        DAT_016c91b1 = '\x01';
        SP_cChannel_Advance((void *)((int)this + 0x144),_DAT_015b0a78);
      }
    }
    else {
      fVar1 = *(float *)((int)this + 0x154) + fVar1;
      *(float *)((int)this + 0x28c) = fVar1;
      DAT_016c91b1 = '\0';
      if (fVar1 != *(float *)((int)this + 0x15c)) {
        *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
        *(undefined1 *)((int)this + 0x144) = 1;
        *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)((int)this + 0x28c);
      }
    }
    if (ABS(fVar2) <= 0.0) {
      if (DAT_016c91b0 == '\0') {
        DAT_016c91b0 = '\x01';
        SP_cChannel_Advance((void *)((int)this + 0x120),_DAT_015b0a78);
      }
    }
    else {
      fVar2 = *(float *)((int)this + 0x130) + fVar2;
      DAT_016c91b0 = '\0';
      if (fVar2 <= *(float *)((int)this + 0x2ac)) {
        fVar2 = *(float *)((int)this + 0x2ac);
      }
      if (*(float *)((int)this + 0x2b0) <= fVar2) {
        fVar2 = *(float *)((int)this + 0x2b0);
      }
      *(float *)((int)this + 0x290) = fVar2;
      if (fVar2 != *(float *)((int)this + 0x138)) {
        *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
        *(undefined1 *)((int)this + 0x120) = 1;
        *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0x290);
        return param_3 != 0;
      }
    }
  }
  return param_3 != 0;
}
#undef _DAT_015b0a78

// FUN_00f4faa0 @ 0x00f4faa0 (SporeApp(V2).c:1803769)
#undef _DAT_016c91b4
#undef _DAT_016c91c0
#define _DAT_016c91b4 (*(undefined4 *)GIMG(0x16c91b4))
#define _DAT_016c91c0 (*(undefined4 *)GIMG(0x16c91c0))
undefined * FUN_00f4faa0(int param_1)
{
  float fVar1;
  
  if ((_DAT_016c91c0 & 1) == 0) {
    _DAT_016c91c0 = _DAT_016c91c0 | 1;
  }
  fVar1 = *(float *)(param_1 + 0x28);
  _DAT_016c91b4 = *(float *)(param_1 + 0x54) * fVar1;
  DAT_016c91b8 = *(float *)(param_1 + 0x58) * fVar1;
  DAT_016c91bc = *(float *)(param_1 + 0x5c) * fVar1;
  return &DAT_016c91b4;
}
#undef _DAT_016c91b4
#undef _DAT_016c91c0

// SP_cTerrainTool_UpdateBrushSize @ 0x00f4fb00 (SporeApp(V2).c:1803786) [ci_lift, frame, vcall_this]
void FUN_00f4fb00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)FUN_00f48aa0();
  if (piVar1 == (int *)0x0) {
    fVar5 = 0.0;
  }
  else {
    fVar4 = FUN_00f987f0((int)piVar1);
    local_8 = (float)fVar4;
    pfVar3 = (float *)(param_1 + 0x6c);
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    fVar4 = FUN_00f927c0(iVar2,pfVar3);
    fStack_4 = (float)fVar4;
    pfVar3 = &local_8;
    if ((float10)local_8 <= fVar4) {
      pfVar3 = &fStack_4;
    }
    fVar5 = *(float *)(param_1 + 0x2b4) + *pfVar3;
  }
  if (fVar5 != *(float *)(param_1 + 0x30)) {
    *(float *)(param_1 + 0x30) = fVar5;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x28);
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  return;
}
#undef local_8
#undef fStack_4

// FUN_00f4fb80 @ 0x00f4fb80 (SporeApp(V2).c:1803824) [code_label, vcall_this]
void FUN_00f4fb80(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00f4fe0a();
  float fVar1;
  float local_10;
  
  if (*(int *)((int)this + 0x33c) == 1) {
    if ((*(uint *)((int)this + 800) >> 6 & 1) != 0) {
      fVar1 = *(float *)((int)this + 0x138) - *(float *)((int)this + 0x29c) * param_1;
      if (fVar1 <= *(float *)((int)this + 0x2ac)) {
        fVar1 = *(float *)((int)this + 0x2ac);
      }
      if (*(float *)((int)this + 0x2b0) <= fVar1) {
        fVar1 = *(float *)((int)this + 0x2b0);
      }
      *(float *)((int)this + 0x290) = fVar1;
      if (fVar1 != *(float *)((int)this + 0x138)) {
        *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
        *(undefined1 *)((int)this + 0x120) = 1;
        *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0x290);
      }
    }
    if ((*(uint *)((int)this + 800) & 0x100) == 0) goto LAB_00f4fe0a;
    local_10 = *(float *)((int)this + 0x29c) * param_1 + *(float *)((int)this + 0x138);
    if (local_10 <= *(float *)((int)this + 0x2ac)) {
      local_10 = *(float *)((int)this + 0x2ac);
    }
    if (*(float *)((int)this + 0x2b0) <= local_10) {
      local_10 = *(float *)((int)this + 0x2b0);
    }
  }
  else {
    if (*(int *)((int)this + 0x33c) != 0) goto LAB_00f4fe0a;
    if (((*(uint *)((int)this + 800) >> 1 & 1) != 0) ||
       ((*(uint *)((int)this + 0x328) >> 9 & 1) != 0)) {
      fVar1 = *(float *)((int)this + 0x138) - *(float *)((int)this + 0x29c) * param_1 * 5.0;
      if (fVar1 <= *(float *)((int)this + 0x2ac)) {
        fVar1 = *(float *)((int)this + 0x2ac);
      }
      if (*(float *)((int)this + 0x2b0) <= fVar1) {
        fVar1 = *(float *)((int)this + 0x2b0);
      }
      *(float *)((int)this + 0x290) = fVar1;
      if (fVar1 != *(float *)((int)this + 0x138)) {
        *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
        *(undefined1 *)((int)this + 0x120) = 1;
        *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0x290);
      }
    }
    if (((*(uint *)((int)this + 800) >> 2 & 1) == 0) &&
       ((*(uint *)((int)this + 0x328) >> 3 & 1) == 0)) goto LAB_00f4fe0a;
    local_10 = *(float *)((int)this + 0x29c) * param_1 * 5.0 + *(float *)((int)this + 0x138);
    if (local_10 <= *(float *)((int)this + 0x2ac)) {
      local_10 = *(float *)((int)this + 0x2ac);
    }
    if (*(float *)((int)this + 0x2b0) <= local_10) {
      local_10 = *(float *)((int)this + 0x2b0);
    }
  }
  *(float *)((int)this + 0x290) = local_10;
  if (local_10 != *(float *)((int)this + 0x138)) {
    *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
    *(undefined1 *)((int)this + 0x120) = 1;
    *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0x290);
  }
LAB_00f4fe0a: ;
  if (*(char *)((int)this + 0x318) == '\0') {
    (**(code **)(*(int *)this + 0x38))
              ((void *)(this), *(undefined4 *)((int)this + 0x348),*(undefined4 *)((int)this + 0x34c),0);
  }
  *(undefined1 *)((int)this + 0x318) = 0;
  return;
}

// FUN_00f4fe50 @ 0x00f4fe50 (SporeApp(V2).c:1803900)
void FUN_00f4fe50(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  *(float *)((int)this + 0x3c) = param_1;
  *(float *)((int)this + 0x2c) = param_1;
  *(float *)((int)this + 0x1c) = param_1;
  *(float *)((int)this + 0xc) = param_1;
  *(float *)((int)this + 0x40) = param_2;
  *(float *)((int)this + 0x30) = param_2;
  *(float *)((int)this + 0x20) = param_2;
  *(float *)((int)this + 0x10) = param_2;
  *(float *)((int)this + 0x44) = param_3;
  *(float *)((int)this + 0x34) = param_3;
  *(float *)((int)this + 0x24) = param_3;
  *(float *)((int)this + 0x14) = param_3;
  *(undefined1 *)this = 0;
  *(undefined1 *)((int)this + 1) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(float *)((int)this + 0x48) = param_4;
  *(float *)((int)this + 0x38) = param_4;
  *(float *)((int)this + 0x28) = param_4;
  *(float *)((int)this + 0x18) = param_4;
  *(float *)((int)this + 0x4c) = param_1 * 0.0;
  *(float *)((int)this + 0x50) = param_2 * 0.0;
  *(float *)((int)this + 0x54) = param_3 * 0.0;
  *(float *)((int)this + 0x58) = param_4 * 0.0;
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x50);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x54);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x58);
  return;
}

// cSPQuaternion_SetTarget_2f9e20 @ 0x00f4ff00 (SporeApp(V2).c:1803936)
void cSPQuaternion_SetTarget_2f9e20(void *this, float *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_2 != '\0') {
    *(float *)((int)this + 0x3c) = *param_1;
    *(float *)((int)this + 0x40) = param_1[1];
    *(float *)((int)this + 0x44) = param_1[2];
    *(float *)((int)this + 0x48) = param_1[3];
    *(float *)((int)this + 0x2c) = *param_1;
    *(float *)((int)this + 0x30) = param_1[1];
    *(float *)((int)this + 0x34) = param_1[2];
    *(float *)((int)this + 0x38) = param_1[3];
    *(float *)((int)this + 0x1c) = *param_1;
    *(float *)((int)this + 0x20) = param_1[1];
    *(float *)((int)this + 0x24) = param_1[2];
    *(float *)((int)this + 0x28) = param_1[3];
    *(float *)((int)this + 0xc) = *param_1;
    *(float *)((int)this + 0x10) = param_1[1];
    *(float *)((int)this + 0x14) = param_1[2];
    *(float *)((int)this + 0x18) = param_1[3];
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    fVar3 = param_1[3];
    *(float *)((int)this + 0x4c) = *param_1 * 0.0;
    *(float *)((int)this + 0x50) = fVar1 * 0.0;
    *(float *)((int)this + 0x54) = fVar2 * 0.0;
    *(float *)((int)this + 0x58) = fVar3 * 0.0;
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x4c);
    *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x50);
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x54);
    *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x58);
    *(undefined1 *)this = 0;
    *(undefined1 *)((int)this + 1) = 0;
    return;
  }
  if ((((*param_1 != *(float *)((int)this + 0x3c)) || (param_1[1] != *(float *)((int)this + 0x40)))
      || (param_1[2] != *(float *)((int)this + 0x44))) ||
     (param_1[3] != *(float *)((int)this + 0x48))) {
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)this + 0x20);
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x24);
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x28);
    *(float *)((int)this + 0x3c) = *param_1;
    *(float *)((int)this + 0x40) = param_1[1];
    *(float *)((int)this + 0x44) = param_1[2];
    *(float *)((int)this + 0x48) = param_1[3];
    *(undefined1 *)this = 1;
  }
  return;
}

// FUN_00f50040 @ 0x00f50040 (SporeApp(V2).c:1803993) [ci_lift, vcall_unknown_this]
void FUN_00f50040_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0148e808;
  param_1[1] = &PTR_LAB_0148e7f4;
  param_1[2] = &PTR_LAB_0148e7f0;
  if ((int *)param_1[0xc3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc3] + 4))();
  }
  iVar1 = param_1[0x92];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x8d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x88];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x83];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x7e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x79];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x74];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x6f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x6a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x65];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x60];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x5b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00f501d0 @ 0x00f501d0 (SporeApp(V2).c:1804062)
#undef _DAT_016c91b4
#undef _DAT_016c91c0
#define _DAT_016c91b4 (*(undefined4 *)GIMG(0x16c91b4))
#define _DAT_016c91c0 (*(undefined4 *)GIMG(0x16c91c0))
float * FUN_00f501d0(void *this, float *param_1)
{
  float fVar1;
  void *this_00;
  
  this_00 = (void *)FUN_00f48aa0();
  if (this_00 != (void *)0x0) {
    if ((_DAT_016c91c0 & 1) == 0) {
      _DAT_016c91c0 = _DAT_016c91c0 | 1;
    }
    fVar1 = *(float *)((int)this + 0x28);
    _DAT_016c91b4 = *(float *)((int)this + 0x54) * fVar1;
    DAT_016c91b8 = *(float *)((int)this + 0x58) * fVar1;
    DAT_016c91bc = *(float *)((int)this + 0x5c) * fVar1;
    FUN_00f98800(this_00,param_1,(float *)&DAT_016c91b4);
    return param_1;
  }
  if ((_DAT_016c91c0 & 1) == 0) {
    _DAT_016c91c0 = _DAT_016c91c0 | 1;
  }
  fVar1 = *(float *)((int)this + 0x28);
  _DAT_016c91b4 = fVar1 * *(float *)((int)this + 0x54);
  DAT_016c91b8 = *(float *)((int)this + 0x58) * fVar1;
  DAT_016c91bc = *(float *)((int)this + 0x5c) * fVar1;
  *param_1 = _DAT_016c91b4;
  param_1[1] = DAT_016c91b8;
  param_1[2] = DAT_016c91bc;
  return param_1;
}
#undef _DAT_016c91b4
#undef _DAT_016c91c0

// FUN_00f502b0 @ 0x00f502b0 (SporeApp(V2).c:1804095) [ci_lift, frame, vcall_this]
#undef DAT_016c9058
#undef DAT_016c905c
#undef DAT_016c9060
#define DAT_016c9058 (*(undefined4 *)GIMG(0x16c9058))
#define DAT_016c905c (*(undefined4 *)GIMG(0x16c905c))
#define DAT_016c9060 (*(undefined4 *)GIMG(0x16c9060))
void FUN_00f502b0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  bool bVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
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
  
  fVar8 = (float10)1.4426950408889634 *
          ((float10)param_1 / (float10)*(float *)((int)this + 0x27c)) * (float10)-0.30103;
  fVar7 = ROUND(fVar8);
  fVar8 = (float10)f2xm1(fVar8 - fVar7);
  fVar7 = (float10)fscale((float10)1 + fVar8,fVar7);
  fVar7 = (float10)1 - fVar7;
  local_2c = (float)fVar7;
  fVar9 = (float10)1.4426950408889634 *
          ((float10)param_1 / (float10)*(float *)((int)this + 0x288)) * (float10)-0.30103;
  fVar8 = ROUND(fVar9);
  fVar9 = (float10)f2xm1(fVar9 - fVar8);
  fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
  local_24 = (float)((float10)1 - fVar8);
  fVar7 = lerpAngle(*(float *)((int)this + 0x26c),*(undefined4 *)((int)this + 0x264),(float)fVar7
                      );
  *(float *)((int)this + 0x26c) = (float)fVar7;
  fVar7 = lerpAngle(*(float *)((int)this + 0x270),*(undefined4 *)((int)this + 0x268),local_2c);
  fVar10 = -1.0;
  *(float *)((int)this + 0x270) = (float)fVar7;
  if (*(char *)((int)this + 0x168) == '\0') {
    if (*(char *)((int)this + 0x3c) != '\0') {
      fVar7 = FUN_00f4f480((int)this);
      fVar10 = (float)fVar7;
      *(float *)((int)this + 0x44) = (float)fVar7;
      *(float *)((int)this + 0x84) = *(float *)((int)this + 0x84) * 0.0;
      *(float *)((int)this + 0x88) = *(float *)((int)this + 0x88) * 0.0;
      *(float *)((int)this + 0x8c) = *(float *)((int)this + 0x8c) * 0.0;
      *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x6c);
      *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x70);
      *(undefined4 *)((int)this + 0x40) = 0;
      *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x74);
      *(undefined1 *)((int)this + 0x3c) = 0;
      if (((*(float *)((int)this + 0x84) == DAT_016c9058) &&
          (*(float *)((int)this + 0x88) == DAT_016c905c)) &&
         (*(float *)((int)this + 0x8c) == DAT_016c9060)) {
        *(float *)((int)this + 0x44) = fVar10;
      }
      *(undefined1 *)((int)this + 0x3d) = 0;
      *(undefined1 *)((int)this + 0x19) = 0;
      *(undefined1 *)((int)this + 0x91) = 0;
      local_2c = fVar10;
    }
    if (*(char *)((int)this + 0xfc) != '\0') {
      if (fVar10 < 0.0) {
        fVar7 = FUN_00f4f480((int)this);
        fVar10 = (float)fVar7;
        local_2c = fVar10;
      }
      *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + 0x114);
      *(float *)((int)this + 0x104) = fVar10;
      *(undefined4 *)((int)this + 0x100) = 0;
      *(undefined1 *)((int)this + 0xfc) = 0;
      *(undefined4 *)((int)this + 0x11c) = 0;
    }
    if (*(char *)((int)this + 0x120) != '\0') {
      if (fVar10 < 0.0) {
        fVar7 = FUN_00f4f480((int)this);
        fVar10 = (float)fVar7;
        local_2c = fVar10;
      }
      *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x138);
      *(float *)((int)this + 0x128) = fVar10;
      *(undefined4 *)((int)this + 0x124) = 0;
      *(undefined1 *)((int)this + 0x120) = 0;
      *(undefined4 *)((int)this + 0x140) = 0;
    }
    if (*(char *)((int)this + 0x144) != '\0') {
      *(undefined4 *)((int)this + 0x14c) = DAT_015b0a80;
      *(undefined4 *)((int)this + 0x158) = *(undefined4 *)((int)this + 0x15c);
      *(float *)((int)this + 0x164) = *(float *)((int)this + 0x164) * 0.0;
      *(undefined4 *)((int)this + 0x148) = 0;
      *(undefined1 *)((int)this + 0x144) = 0;
    }
    if (*(char *)((int)this + 0x18) != '\0') {
      if (fVar10 < 0.0) {
        fVar7 = FUN_00f4f480((int)this);
        fVar10 = (float)fVar7;
        local_2c = fVar10;
      }
      *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x30);
      *(float *)((int)this + 0x20) = fVar10;
      *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) * 0.0;
      *(undefined4 *)((int)this + 0x1c) = 0;
      *(undefined1 *)((int)this + 0x18) = 0;
    }
    if (*(char *)((int)this + 0x90) != '\0') {
      if (fVar10 < 0.0) {
        fVar7 = FUN_00f4f480((int)this);
        fVar10 = (float)fVar7;
      }
      *(float *)((int)this + 0x98) = fVar10;
      *(float *)((int)this + 0xec) = *(float *)((int)this + 0xec) * 0.0;
      *(float *)((int)this + 0xf0) = *(float *)((int)this + 0xf0) * 0.0;
      *(float *)((int)this + 0xf4) = *(float *)((int)this + 0xf4) * 0.0;
      *(float *)((int)this + 0xf8) = *(float *)((int)this + 0xf8) * 0.0;
      *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)((int)this + 0xcc);
      *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)((int)this + 0xd0);
      *(undefined4 *)((int)this + 0xc4) = *(undefined4 *)((int)this + 0xd4);
      *(undefined4 *)((int)this + 0x94) = 0;
      *(undefined4 *)((int)this + 200) = *(undefined4 *)((int)this + 0xd8);
      *(undefined1 *)((int)this + 0x90) = 0;
    }
  }
  bVar1 = true;
  if (*(float *)((int)this + 0x44) <= *(float *)((int)this + 0x40)) {
    *(float *)((int)this + 0x78) = DAT_016c9058;
    *(float *)((int)this + 0x7c) = DAT_016c905c;
    *(float *)((int)this + 0x80) = DAT_016c9060;
    *(float *)((int)this + 0x84) = DAT_016c9058;
    *(float *)((int)this + 0x88) = DAT_016c905c;
    *(float *)((int)this + 0x8c) = DAT_016c9060;
  }
  else {
    pfVar5 = (float *)((int)this + 0x54);
    local_2c = *(float *)((int)this + 0x40) + param_1;
    *(float *)((int)this + 0x40) = local_2c;
    local_10 = *pfVar5;
    local_c = *(float *)((int)this + 0x58);
    local_8 = *(float *)((int)this + 0x5c);
    if (*(char *)((int)this + 0x168) == '\0') {
      if ((*(char *)((int)this + 0x3d) != '\0') ||
         (fVar10 = DAT_015b0a7c,
         1.5258789e-05 <
         *(float *)((int)this + 0x84) * *(float *)((int)this + 0x84) +
         *(float *)((int)this + 0x88) * *(float *)((int)this + 0x88) +
         *(float *)((int)this + 0x8c) * *(float *)((int)this + 0x8c))) {
        fVar10 = 1.0;
      }
      local_2c = (*(float *)((int)this + 0x44) - local_2c) * fVar10;
      pfVar2 = &local_2c;
      if (local_2c <= param_1) {
        pfVar2 = &param_1;
      }
      pfVar2 = (float *)FUN_00b10e50(&local_20,pfVar5,(float *)((int)this + 0x78),
                                     (float *)((int)this + 0x60),(float *)((int)this + 0x84),*pfVar2
                                     ,param_1);
      *pfVar5 = *pfVar2;
      *(float *)((int)this + 0x58) = pfVar2[1];
      *(float *)((int)this + 0x5c) = pfVar2[2];
    }
    else {
      pfVar2 = (float *)FUN_0069a9a0((void *)((int)this + 0x1e4),&local_20,local_2c);
      *pfVar5 = *pfVar2;
      *(float *)((int)this + 0x58) = pfVar2[1];
      *(float *)((int)this + 0x5c) = pfVar2[2];
      bVar1 = false;
    }
    fVar10 = *pfVar5;
    local_18 = 1.0 / SQRT(fVar10 * fVar10 +
                          *(float *)((int)this + 0x58) * *(float *)((int)this + 0x58) +
                          *(float *)((int)this + 0x5c) * *(float *)((int)this + 0x5c));
    local_1c = *(float *)((int)this + 0x58) * local_18;
    local_20 = local_18 * fVar10;
    *pfVar5 = local_18 * fVar10;
    local_18 = *(float *)((int)this + 0x5c) * local_18;
    *(float *)((int)this + 0x58) = local_1c;
    fVar11 = 1.0 / param_1;
    *(float *)((int)this + 0x5c) = local_18;
    local_c = (*(float *)((int)this + 0x58) - local_c) * fVar11;
    *(float *)((int)this + 0x7c) = local_c;
    local_8 = (*(float *)((int)this + 0x5c) - local_8) * fVar11;
    *(float *)((int)this + 0x80) = local_8;
    fVar11 = fVar11 * (*pfVar5 - local_10);
    *(float *)((int)this + 0x78) = fVar11;
    fVar10 = *pfVar5 * fVar11 + *(float *)((int)this + 0x58) * local_c +
             *(float *)((int)this + 0x5c) * local_8;
    local_10 = fVar11 - fVar10 * *pfVar5;
    local_8 = local_8 - fVar10 * *(float *)((int)this + 0x5c);
    local_c = local_c - fVar10 * *(float *)((int)this + 0x58);
    *(float *)((int)this + 0x78) = local_10;
    *(float *)((int)this + 0x7c) = local_c;
    *(float *)((int)this + 0x80) = local_8;
  }
  if (*(float *)((int)this + 0x98) <= *(float *)((int)this + 0x94)) {
    *(undefined4 *)((int)this + 0xdc) = DAT_016c9064;
    *(undefined4 *)((int)this + 0xe0) = DAT_016c9068;
    *(undefined4 *)((int)this + 0xe4) = DAT_016c906c;
    *(undefined4 *)((int)this + 0xe8) = DAT_016c9070;
    *(undefined4 *)((int)this + 0xec) = DAT_016c9064;
    *(undefined4 *)((int)this + 0xf0) = DAT_016c9068;
    *(undefined4 *)((int)this + 0xf4) = DAT_016c906c;
    *(undefined4 *)((int)this + 0xf8) = DAT_016c9070;
  }
  else {
    local_2c = *(float *)((int)this + 0x94) + param_1;
    pfVar5 = (float *)((int)this + 0xac);
    *(float *)((int)this + 0x94) = local_2c;
    local_20 = *pfVar5;
    local_1c = *(float *)((int)this + 0xb0);
    local_18 = *(float *)((int)this + 0xb4);
    local_14 = *(float *)((int)this + 0xb8);
    if (*(char *)((int)this + 0x168) == '\0') {
      pfVar2 = (float *)((int)this + 0xbc);
      if (*(float *)((int)this + 0xb8) * *(float *)((int)this + 200) +
          *(float *)((int)this + 0xb4) * *(float *)((int)this + 0xc4) +
          *(float *)((int)this + 0xb0) * *(float *)((int)this + 0xc0) + *pfVar5 * *pfVar2 < 0.0) {
        *pfVar2 = -*pfVar2;
        *(uint *)((int)this + 0xc0) = *(uint *)((int)this + 0xc0) ^ 0x80000000;
        *(uint *)((int)this + 0xc4) = *(uint *)((int)this + 0xc4) ^ 0x80000000;
        *(uint *)((int)this + 200) = *(uint *)((int)this + 200) ^ 0x80000000;
      }
      if ((*(char *)((int)this + 0x91) != '\0') ||
         (local_2c = DAT_015b0a7c,
         1.5258789e-05 <
         *(float *)((int)this + 0xec) * *(float *)((int)this + 0xec) +
         *(float *)((int)this + 0xf0) * *(float *)((int)this + 0xf0) +
         *(float *)((int)this + 0xf4) * *(float *)((int)this + 0xf4) +
         *(float *)((int)this + 0xf8) * *(float *)((int)this + 0xf8))) {
        local_2c = 1.0;
      }
      local_2c = (*(float *)((int)this + 0x98) - *(float *)((int)this + 0x94)) * local_2c;
      pfVar6 = &local_2c;
      if (local_2c <= param_1) {
        pfVar6 = &param_1;
      }
      pfVar2 = (float *)FUN_00b11160(&local_10,pfVar5,(float *)((int)this + 0xdc),pfVar2,
                                     (float *)((int)this + 0xec),*pfVar6,param_1);
      *pfVar5 = *pfVar2;
      *(float *)((int)this + 0xb0) = pfVar2[1];
      *(float *)((int)this + 0xb4) = pfVar2[2];
      *(float *)((int)this + 0xb8) = pfVar2[3];
    }
    else {
      pfVar2 = (float *)FUN_0069aee0((void *)((int)this + 0x220),&local_10,local_2c);
      *pfVar5 = *pfVar2;
      *(float *)((int)this + 0xb0) = pfVar2[1];
      *(float *)((int)this + 0xb4) = pfVar2[2];
      *(float *)((int)this + 0xb8) = pfVar2[3];
      bVar1 = false;
    }
    fVar10 = *pfVar5;
    fVar11 = 1.0 / SQRT(fVar10 * fVar10 +
                        *(float *)((int)this + 0xb0) * *(float *)((int)this + 0xb0) +
                        *(float *)((int)this + 0xb4) * *(float *)((int)this + 0xb4) +
                        *(float *)((int)this + 0xb8) * *(float *)((int)this + 0xb8));
    *pfVar5 = fVar11 * fVar10;
    fVar10 = 1.0 / param_1;
    *(float *)((int)this + 0xb0) = fVar11 * *(float *)((int)this + 0xb0);
    *(float *)((int)this + 0xb4) = fVar11 * *(float *)((int)this + 0xb4);
    *(float *)((int)this + 0xb8) = fVar11 * *(float *)((int)this + 0xb8);
    local_4 = (*(float *)((int)this + 0xb8) - local_14) * fVar10;
    local_10 = fVar10 * (*pfVar5 - local_20);
    *(float *)((int)this + 0xdc) = local_10;
    local_8 = (*(float *)((int)this + 0xb4) - local_18) * fVar10;
    *(float *)((int)this + 0xe0) = (*(float *)((int)this + 0xb0) - local_1c) * fVar10;
    *(float *)((int)this + 0xe4) = local_8;
    *(float *)((int)this + 0xe8) = local_4;
    fVar10 = *pfVar5 * local_10 + *(float *)((int)this + 0xb0) * *(float *)((int)this + 0xe0) +
             *(float *)((int)this + 0xb4) * local_8 + *(float *)((int)this + 0xb8) * local_4;
    local_c = *(float *)((int)this + 0xe0) - fVar10 * *(float *)((int)this + 0xb0);
    local_10 = local_10 - fVar10 * *pfVar5;
    local_4 = local_4 - fVar10 * *(float *)((int)this + 0xb8);
    *(float *)((int)this + 0xdc) = local_10;
    local_8 = local_8 - fVar10 * *(float *)((int)this + 0xb4);
    *(float *)((int)this + 0xe0) = local_c;
    *(float *)((int)this + 0xe4) = local_8;
    *(float *)((int)this + 0xe8) = local_4;
  }
  if (*(float *)((int)this + 0x104) <= *(float *)((int)this + 0x100)) {
    local_2c = *(float *)((int)this + 0x110);
    *(undefined4 *)((int)this + 0x118) = 0;
    *(undefined4 *)((int)this + 0x11c) = 0;
    local_28 = *(float *)((int)this + 0x10c);
    if (ABS(local_2c - local_28) <= 1.5258789e-05) {
      *(float *)((int)this + 0x10c) = local_2c;
    }
    else {
      *(float *)((int)this + 0x10c) = (local_2c - local_28) * local_24 + local_28;
    }
  }
  else {
    pfVar5 = (float *)((int)this + 0x10c);
    local_2c = *(float *)((int)this + 0x100) + param_1;
    *(float *)((int)this + 0x100) = local_2c;
    local_28 = *(float *)((int)this + 0x10c);
    if (*(char *)((int)this + 0x168) == '\0') {
      if ((*(char *)((int)this + 0xfd) != '\0') ||
         (fVar10 = DAT_015b0a7c, 1.5258789e-05 < ABS(*(float *)((int)this + 0x11c)))) {
        fVar10 = 1.0;
      }
      local_2c = (*(float *)((int)this + 0x104) - local_2c) * fVar10;
      pfVar2 = &local_2c;
      if (local_2c <= param_1) {
        pfVar2 = &param_1;
      }
      fVar7 = BezierEval(pfVar5,(float *)((int)this + 0x118),(float *)((int)this + 0x110),
                           (float *)((int)this + 0x11c),*pfVar2,param_1);
    }
    else {
      fVar7 = FUN_0069a5f0((undefined4 *)((int)this + 0x16c),local_2c);
      bVar1 = false;
    }
    *pfVar5 = (float)fVar7;
    *(float *)((int)this + 0x118) = (*pfVar5 - local_28) / param_1;
  }
  if (*(float *)((int)this + 0x128) <= *(float *)((int)this + 0x124)) {
    *(undefined4 *)((int)this + 0x13c) = 0;
    *(undefined4 *)((int)this + 0x140) = 0;
  }
  else {
    pfVar5 = (float *)((int)this + 0x130);
    local_24 = *(float *)((int)this + 0x124) + param_1;
    *(float *)((int)this + 0x124) = local_24;
    local_28 = *(float *)((int)this + 0x130);
    if (*(char *)((int)this + 0x168) == '\0') {
      if ((*(char *)((int)this + 0x121) != '\0') ||
         (fVar10 = DAT_015b0a7c, 1.5258789e-05 < ABS(*(float *)((int)this + 0x140)))) {
        fVar10 = 1.0;
      }
      local_24 = (*(float *)((int)this + 0x128) - local_24) * fVar10;
      pfVar2 = &local_24;
      if (local_24 <= param_1) {
        pfVar2 = &param_1;
      }
      fVar7 = BezierEval(pfVar5,(float *)((int)this + 0x13c),(float *)((int)this + 0x134),
                           (float *)((int)this + 0x140),*pfVar2,param_1);
    }
    else {
      fVar7 = FUN_0069a5f0((undefined4 *)((int)this + 0x1a8),local_24);
      bVar1 = false;
    }
    *pfVar5 = (float)fVar7;
    *(float *)((int)this + 0x13c) = (*pfVar5 - local_28) / param_1;
  }
  if (*(float *)((int)this + 0x14c) <= *(float *)((int)this + 0x148)) {
    *(undefined4 *)((int)this + 0x160) = 0;
    *(undefined4 *)((int)this + 0x164) = 0;
  }
  else {
    fVar10 = *(float *)((int)this + 0x148) + param_1;
    *(float *)((int)this + 0x148) = fVar10;
    local_28 = *(float *)((int)this + 0x154);
    if ((*(char *)((int)this + 0x145) != '\0') ||
       (local_24 = DAT_015b0a7c, 1.5258789e-05 < ABS(*(float *)((int)this + 0x164)))) {
      local_24 = 1.0;
    }
    local_24 = (*(float *)((int)this + 0x14c) - fVar10) * local_24;
    pfVar5 = &local_24;
    if (local_24 <= param_1) {
      pfVar5 = &param_1;
    }
    fVar7 = BezierEval((float *)((int)this + 0x154),(float *)((int)this + 0x160),
                         (float *)((int)this + 0x158),(float *)((int)this + 0x164),*pfVar5,param_1);
    *(float *)((int)this + 0x154) = (float)fVar7;
    *(float *)((int)this + 0x160) = (float)((fVar7 - (float10)local_28) / (float10)param_1);
  }
  if (*(float *)((int)this + 0x20) < *(float *)((int)this + 0x1c) ||
      *(float *)((int)this + 0x20) == *(float *)((int)this + 0x1c)) {
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x38) = 0;
  }
  else {
    local_2c = *(float *)((int)this + 0x2c);
    if (*(char *)((int)this + 0x168) == '\0') {
      piVar3 = (int *)FUN_00f48aa0();
      pfVar5 = (float *)((int)this + 0x54);
      iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
      fVar7 = FUN_00f927c0(iVar4,pfVar5);
      local_24 = (float)fVar7;
      pfVar5 = &local_2c;
      if ((float10)local_2c <= fVar7) {
        pfVar5 = &local_24;
      }
      local_2c = *pfVar5;
    }
    local_28 = *(float *)((int)this + 0x28);
    fVar10 = param_1 + *(float *)((int)this + 0x1c);
    local_24 = *(float *)((int)this + 0x20) - fVar10;
    *(float *)((int)this + 0x1c) = fVar10;
    pfVar5 = &local_24;
    if (local_24 <= param_1) {
      pfVar5 = &param_1;
    }
    fVar7 = BezierEval((float *)((int)this + 0x28),(float *)((int)this + 0x34),&local_2c,
                         (float *)((int)this + 0x38),*pfVar5,param_1);
    *(float *)((int)this + 0x28) = (float)fVar7;
    *(float *)((int)this + 0x34) = (float)((fVar7 - (float10)local_28) / (float10)param_1);
  }
  *(float *)((int)this + 0x25c) = param_1;
  if (bVar1) {
    *(undefined1 *)((int)this + 0x168) = 0;
  }
  return;
}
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
#undef DAT_016c9058
#undef DAT_016c905c
#undef DAT_016c9060
#define DAT_016c9058 (*(float *)GIMG(0x16c9058))
#define DAT_016c905c (*(float *)GIMG(0x16c905c))
#define DAT_016c9060 (*(float *)GIMG(0x16c9060))

// FUN_00f51150 @ 0x00f51150 (SporeApp(V2).c:1804508) [vcall_this]
#undef DAT_016c9058
#undef DAT_016c905c
#undef DAT_016c9060
#define DAT_016c9058 (*(undefined4 *)GIMG(0x16c9058))
#define DAT_016c905c (*(undefined4 *)GIMG(0x16c905c))
#define DAT_016c9060 (*(undefined4 *)GIMG(0x16c9060))
undefined4 * FUN_00f51150(void *this, undefined4 *param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_0148e808;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148e7f4;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0148e7f0;
  *(undefined1 *)((int)this + 0x10) = 1;
  *(undefined1 *)((int)this + 0x11) = 0;
  *(undefined1 *)((int)this + 0x12) = 0;
  *(undefined1 *)((int)this + 0x13) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  *(undefined1 *)((int)this + 0x16) = 0;
  *(undefined1 *)((int)this + 0x168) = 0;
  *(undefined1 *)((int)this + 0x169) = 0;
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x188) = 0;
  *(undefined4 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 0x198) = 0;
  *(undefined4 *)((int)this + 0x19c) = 0;
  *(undefined4 *)((int)this + 0x1a8) = 0;
  *(undefined4 *)((int)this + 0x1ac) = 0;
  *(undefined4 *)((int)this + 0x1b0) = 0;
  *(undefined4 *)((int)this + 0x1bc) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined4 *)((int)this + 0x1f8) = 0;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  *(undefined4 *)((int)this + 0x200) = 0;
  *(undefined4 *)((int)this + 0x20c) = 0;
  *(undefined4 *)((int)this + 0x210) = 0;
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined4 *)((int)this + 0x220) = 0;
  *(undefined4 *)((int)this + 0x224) = 0;
  *(undefined4 *)((int)this + 0x228) = 0;
  *(undefined4 *)((int)this + 0x234) = 0;
  *(undefined4 *)((int)this + 0x238) = 0;
  *(undefined4 *)((int)this + 0x23c) = 0;
  *(undefined4 *)((int)this + 0x248) = 0;
  *(undefined4 *)((int)this + 0x24c) = 0;
  *(undefined4 *)((int)this + 0x250) = 0;
  *(undefined4 *)((int)this + 0x260) = 0xbf800000;
  *(undefined4 *)((int)this + 0x278) = 0x3dcccccd;
  *(undefined4 *)((int)this + 0x27c) = 0x3dcccccd;
  *(undefined4 *)((int)this + 0x280) = 0x3dcccccd;
  *(undefined4 *)((int)this + 0x284) = 0x3dcccccd;
  *(undefined4 *)((int)this + 0x288) = 0x3dcccccd;
  *(undefined4 *)((int)this + 0x290) = 0x3f060a92;
  *(undefined4 *)((int)this + 0x294) = 0x41200000;
  *(undefined4 *)((int)this + 0x298) = 0x3d0efa35;
  *(undefined4 *)((int)this + 0x29c) = 0x3c0efa35;
  *(undefined4 *)((int)this + 0x25c) = 0;
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  *(undefined4 *)((int)this + 0x26c) = 0;
  *(undefined4 *)((int)this + 0x270) = 0;
  *(undefined4 *)((int)this + 0x274) = 0x40a00000;
  *(undefined4 *)((int)this + 0x28c) = 0;
  *(undefined4 *)((int)this + 0x2ac) = 0;
  *(undefined4 *)((int)this + 0x2a0) = 0x3c07fcb9;
  *(undefined4 *)((int)this + 0x2b0) = 0x3fc90fdb;
  *(undefined4 *)((int)this + 0x2a4) = 0x42c80000;
  *(undefined4 *)((int)this + 0x2a8) = 0x42c80000;
  *(undefined4 *)((int)this + 0x2b4) = 0x40a00000;
  *(undefined2 *)((int)this + 0x2ce) = 0;
  *(undefined2 *)((int)this + 0x2cc) = 0;
  *(undefined4 *)((int)this + 0x2d0) = DAT_016c9058;
  *(undefined4 *)((int)this + 0x2d4) = DAT_016c905c;
  *(undefined4 *)((int)this + 0x2d8) = DAT_016c9060;
  *(undefined4 *)((int)this + 0x2dc) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x2e0),&DAT_016c9174);
  *(undefined1 *)((int)this + 0x304) = 1;
  *(undefined4 *)((int)this + 0x308) = 0;
  *(undefined4 **)((int)this + 0x30c) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x310) = 0x3f800000;
  *(undefined4 *)((int)this + 0x314) = 0x461c4000;
  *(undefined1 *)((int)this + 0x318) = 0;
  *(undefined1 *)((int)this + 0x319) = 0;
  *(undefined1 *)((int)this + 0x31a) = 0;
  FUN_00697960((void *)((int)this + 0x31c));
  builtin_strncpy((char *)((int)this + 0x368),"333?",4);
  builtin_strncpy((char *)((int)this + 0x374),"333?",4);
  *(undefined4 *)((int)this + 0x378) = 0x40c00000;
  *(undefined4 *)((int)this + 0x36c) = 0x41200000;
  *(undefined4 *)((int)this + 0x37c) = 0x442f0000;
  *(undefined1 *)((int)this + 0x364) = 1;
  *(undefined1 *)((int)this + 0x365) = 1;
  *(undefined4 *)((int)this + 0x370) = 0x3f800000;
  *(undefined4 *)((int)this + 0x380) = 0x3e9;
  *(undefined1 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x19) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  FUN_00f4f5a0((void *)((int)this + 0x3c),DAT_015b0aac,DAT_015b0ab0,DAT_015b0ab4);
  FUN_00f4fe50((void *)((int)this + 0x90),DAT_015b0ab8,DAT_015b0abc,DAT_015b0ac0,DAT_015b0ac4);
  *(undefined4 *)((int)this + 0x114) = 0x3f800000;
  *(undefined4 *)((int)this + 0x110) = 0x3f800000;
  *(undefined4 *)((int)this + 0x10c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x108) = 0x3f800000;
  *(undefined1 *)((int)this + 0xfc) = 0;
  *(undefined1 *)((int)this + 0xfd) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined1 *)((int)this + 0x120) = 0;
  *(undefined1 *)((int)this + 0x121) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x138) = 0x3e860a92;
  *(undefined4 *)((int)this + 0x134) = 0x3e860a92;
  *(undefined4 *)((int)this + 0x130) = 0x3e860a92;
  *(undefined4 *)((int)this + 300) = 0x3e860a92;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined1 *)((int)this + 0x144) = 0;
  *(undefined1 *)((int)this + 0x145) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  return this;
}
#undef DAT_016c9058
#undef DAT_016c905c
#undef DAT_016c9060
#define DAT_016c9058 (*(float *)GIMG(0x16c9058))
#define DAT_016c905c (*(float *)GIMG(0x16c905c))
#define DAT_016c9060 (*(float *)GIMG(0x16c9060))

// FUN_00f51660 @ 0x00f51660 (SporeApp(V2).c:1804660)
undefined4 * FUN_00f51660(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f50040(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f51680 @ 0x00f51680 (SporeApp(V2).c:1804674) [code_label, frame, vcall_this]
#undef DAT_016c9054
#undef _DAT_016c9050
#undef _DAT_016c9198
#undef _DAT_016c919c
#undef _DAT_016c91a0
#undef _DAT_016c91d0
#undef _DAT_016c91d4
#undef _DAT_016c91d8
#undef _DAT_016c91dc
#undef _DAT_016c91e0
#undef _DAT_016c91e4
#define DAT_016c9054 (*(undefined4 *)GIMG(0x16c9054))
#define _DAT_016c9050 (*(undefined4 *)GIMG(0x16c9050))
#define _DAT_016c9198 (*(undefined4 *)GIMG(0x16c9198))
#define _DAT_016c919c (*(undefined4 *)GIMG(0x16c919c))
#define _DAT_016c91a0 (*(undefined4 *)GIMG(0x16c91a0))
#define _DAT_016c91d0 (*(undefined4 *)GIMG(0x16c91d0))
#define _DAT_016c91d4 (*(undefined4 *)GIMG(0x16c91d4))
#define _DAT_016c91d8 (*(undefined4 *)GIMG(0x16c91d8))
#define _DAT_016c91dc (*(undefined4 *)GIMG(0x16c91dc))
#define _DAT_016c91e0 (*(undefined4 *)GIMG(0x16c91e0))
#define _DAT_016c91e4 (*(undefined4 *)GIMG(0x16c91e4))
void FUN_00f51680(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x70);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_00f51ec9();
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int *piVar5;
  void *this_00;
  int iVar6;
  float *pfVar7;
  float fVar8;
  bool bVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  local_68 = 0.0;
  local_6c = 0.0;
  if ((0.0 < ABS(param_1)) &&
     (fVar12 = *(float *)((int)this + 0x15c) + param_1, fVar12 != *(float *)((int)this + 0x15c))) {
    *(float *)((int)this + 0x15c) = fVar12;
    *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
    *(undefined1 *)((int)this + 0x144) = 1;
  }
  if (0.0 < ABS(param_2)) {
    local_30 = *(float *)((int)this + 0x138) + param_2;
    local_60 = *(float *)((int)this + 0x2b0);
    if (local_30 <= *(float *)((int)this + 0x2ac)) {
      local_30 = *(float *)((int)this + 0x2ac);
    }
    if (local_60 <= local_30) {
      local_30 = local_60;
    }
    if (local_30 != *(float *)((int)this + 0x138)) {
      *(float *)((int)this + 0x138) = local_30;
      *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
      *(undefined1 *)((int)this + 0x120) = 1;
    }
  }
  if ((*(uint *)((int)this + 0x31c) >> 0x11 & 1) != 0) {
    return;
  }
  if (*(int *)((int)this + 0x308) == 0) {
    _DAT_016c9050 = 0;
    DAT_016c9054 = 0;
    return;
  }
  if (*(char *)((int)this + 0x168) != '\0') {
    _DAT_016c9050 = 0;
    DAT_016c9054 = 0;
    return;
  }
  local_64 = 0.0;
  if (*(int *)((int)this + 0x33c) == 0) {
    if ((*(char *)((int)this + 0x364) == '\0') ||
       ((((*(uint *)((int)this + 0x328) >> 8 & 1) == 0 &&
         ((*(uint *)((int)this + 0x324) >> 0x17 & 1) == 0)) &&
        ((*(uint *)((int)this + 800) >> 6 & 1) == 0)))) {
      _DAT_016c91e4 = 0.0;
    }
    else {
      _DAT_016c91e4 = _DAT_016c91e4 + param_4;
      fVar10 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_016c91e4);
      local_6c = (float)-(fVar10 * (float10)*(float *)((int)this + 0x36c));
    }
    if ((*(char *)((int)this + 0x364) == '\0') ||
       ((((*(uint *)((int)this + 0x328) >> 2 & 1) == 0 &&
         ((*(uint *)((int)this + 0x324) >> 0x13 & 1) == 0)) &&
        ((*(uint *)((int)this + 800) >> 8 & 1) == 0)))) {
      _DAT_016c91e0 = 0.0;
    }
    else {
      _DAT_016c91e0 = _DAT_016c91e0 + param_4;
      fVar10 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_016c91e0);
      local_6c = (float)(fVar10 * (float10)*(float *)((int)this + 0x36c) + (float10)local_6c);
    }
    if ((*(char *)((int)this + 0x364) == '\0') ||
       ((((*(uint *)((int)this + 0x328) >> 6 & 1) == 0 &&
         ((*(uint *)((int)this + 0x324) >> 4 & 1) == 0)) &&
        ((*(uint *)((int)this + 800) >> 7 & 1) == 0)))) {
      _DAT_016c91dc = 0.0;
    }
    else {
      _DAT_016c91dc = _DAT_016c91dc + param_4;
      fVar10 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_016c91dc);
      local_68 = (float)-(fVar10 * (float10)*(float *)((int)this + 0x36c));
    }
    if ((*(char *)((int)this + 0x364) == '\0') ||
       ((((*(uint *)((int)this + 0x328) >> 4 & 1) == 0 &&
         ((*(uint *)((int)this + 0x324) >> 1 & 1) == 0)) &&
        ((*(uint *)((int)this + 800) >> 5 & 1) == 0)))) {
      _DAT_016c91d8 = 0.0;
    }
    else {
      _DAT_016c91d8 = _DAT_016c91d8 + param_4;
      fVar10 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_016c91d8);
      local_68 = (float)(fVar10 * (float10)*(float *)((int)this + 0x36c) + (float10)local_68);
    }
    if ((*(char *)((int)this + 0x13) != '\0') ||
       ((*(char *)((int)this + 0x364) != '\0' &&
        (((*(uint *)((int)this + 0x328) >> 0xb & 1) != 0 ||
         ((*(uint *)((int)this + 0x330) >> 0x1b & 1) != 0)))))) {
      param_3 = *(float *)((int)this + 0x2a0);
      *(undefined1 *)((int)this + 0x12) = 1;
    }
    if ((*(char *)((int)this + 0x14) != '\0') ||
       ((*(char *)((int)this + 0x364) != '\0' &&
        (((*(uint *)((int)this + 0x328) >> 0xd & 1) != 0 ||
         ((*(uint *)((int)this + 0x330) >> 0x1d & 1) != 0)))))) {
      param_3 = -*(float *)((int)this + 0x2a0);
      *(undefined1 *)((int)this + 0x12) = 1;
    }
  }
  if ((*(char *)((int)this + 0x15) == '\0') &&
     ((*(char *)((int)this + 0x364) == '\0' ||
      (((*(int *)((int)this + 0x33c) != 0 || ((*(uint *)((int)this + 0x330) >> 0x1e & 1) == 0)) &&
       ((*(int *)((int)this + 0x33c) != 1 || ((*(uint *)((int)this + 800) >> 7 & 1) == 0)))))))) {
    _DAT_016c91d4 = 0.0;
  }
  else {
    _DAT_016c91d4 = _DAT_016c91d4 + param_4;
    fVar10 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_016c91d4);
    local_64 = (float)(fVar10 * (float10)*(float *)((int)this + 0x370));
  }
  if ((*(char *)((int)this + 0x16) == '\0') &&
     ((*(char *)((int)this + 0x364) == '\0' ||
      (((*(int *)((int)this + 0x33c) != 0 || ((*(uint *)((int)this + 0x330) >> 0x1c & 1) == 0)) &&
       ((*(int *)((int)this + 0x33c) != 1 || ((*(uint *)((int)this + 800) >> 5 & 1) == 0)))))))) {
    _DAT_016c91d0 = 0.0;
  }
  else {
    _DAT_016c91d0 = _DAT_016c91d0 + param_4;
    fVar10 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_016c91d0);
    local_64 = (float)((float10)local_64 - fVar10 * (float10)*(float *)((int)this + 0x370));
  }
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"alt_zoom_threshold");
  local_60 = (float)fVar10;
  if (0.0 < *(float *)((int)this + 0x260)) {
    local_58 = *(float *)((int)this + 0x260) - param_4;
    local_5c = 0.0;
    pfVar7 = &local_5c;
    if (0.0 <= local_58) {
      pfVar7 = &local_58;
    }
    *(float *)((int)this + 0x260) = *pfVar7;
  }
  if (((0.0 < param_3) && (*(char *)((int)this + 0x169) == '\0')) &&
     (*(float *)((int)this + 0x10c) <= (float)fVar10)) {
    if (*(float *)((int)this + 0x260) == 0.0) {
      *(undefined1 *)((int)this + 0x169) = 1;
      *(undefined4 *)((int)this + 0x260) = 0xbf800000;
    }
    else if (*(float *)((int)this + 0x260) < 0.0) {
      fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"alt_zoom_timer");
      *(float *)((int)this + 0x260) = (float)fVar10;
    }
  }
  if (((param_3 < 0.0) && (*(char *)((int)this + 0x169) != '\0')) &&
     (local_60 <= *(float *)((int)this + 0x10c))) {
    *(undefined1 *)((int)this + 0x169) = 0;
  }
  FUN_00f4f000(this,local_68,local_6c,param_3,local_64,param_4);
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"keyboard_scroll_x");
  local_68 = (float)fVar10;
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"keyboard_scroll_y");
  local_6c = (float)fVar10;
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)GIMG(0x145cd60));
  *(float *)((int)this + 0x298) = (float)(fVar10 * (float10)0.017453292);
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"mouse_rotate_sensitivity_y");
  *(float *)((int)this + 0x29c) = (float)(fVar10 * (float10)0.13962634);
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"mouse_scroll_sensitivity");
  *(float *)((int)this + 0x2a4) = (float)fVar10;
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"distance");
  local_58 = (float)fVar10;
  local_5c = 0.1;
  pfVar7 = &local_58;
  if (fVar10 <= (float10)0.1) {
    pfVar7 = &local_5c;
  }
  local_58 = *pfVar7;
  if ((1.5258789e-05 < ABS(*(float *)((int)this + 0x114) - local_58)) &&
     (local_58 != *(float *)((int)this + 0x114))) {
    *(float *)((int)this + 0x114) = local_58;
    *(undefined4 *)((int)this + 0x108) = *(undefined4 *)((int)this + 0x10c);
    *(undefined1 *)((int)this + 0xfc) = 1;
  }
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)GIMG(0x145cfe8));
  local_58 = (float)fVar10;
  local_5c = 0.1;
  pfVar7 = &local_58;
  if (fVar10 <= (float10)0.1) {
    pfVar7 = &local_5c;
  }
  *(float *)((int)this + 0x2b4) = *pfVar7;
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"max_pitch");
  *(float *)((int)this + 0x2b0) = (float)(fVar10 * (float10)0.017453292);
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"min_pitch");
  *(float *)((int)this + 0x2ac) = (float)(fVar10 * (float10)0.017453292);
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"pitch");
  local_5c = *(float *)((int)this + 0x2ac);
  local_58 = *(float *)((int)this + 0x2b0);
  local_30 = (float)(fVar10 * (float10)0.017453292);
  if ((float)(fVar10 * (float10)0.017453292) <= local_5c) {
    local_30 = local_5c;
  }
  if (local_58 <= local_30) {
    local_30 = local_58;
  }
  if ((1.5258789e-05 < ABS(*(float *)((int)this + 0x138) - local_30)) &&
     (local_30 != *(float *)((int)this + 0x138))) {
    *(float *)((int)this + 0x138) = local_30;
    *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
    *(undefined1 *)((int)this + 0x120) = 1;
  }
  if (*(char *)((int)this + 0x11) == '\0') {
    if (DAT_016c91cd == '\0') {
      piVar5 = (int *)FUN_0067dcf0();
      cVar4 = (**(code **)(*piVar5 + 0x54))((void *)(piVar5));
      bVar9 = false;
      if (cVar4 != '\0') goto LAB_00f51ec9;
    }
    else {
LAB_00f51ec9: ;
      bVar9 = true;
    }
    if ((*(char *)((int)this + 0x10) != '\0') && (bVar9)) {
      piVar5 = (int *)FUN_00957f30();
      piVar5 = (int *)(**(code **)(*piVar5 + 4))((void *)(piVar5));
      cVar4 = (**(code **)(*piVar5 + 0xfc))((void *)(piVar5), 1);
      if (cVar4 != '\0') {
        fVar10 = FUN_007f2590(&DAT_016c90d8,&DAT_0145ce24);
        local_58 = (float)(fVar10 * (float10)0.017453292);
        if (((float10)0 <
             ABS((float10)*(float *)((int)this + 0x15c) - fVar10 * (float10)0.017453292)) &&
           (local_58 != *(float *)((int)this + 0x15c))) {
          *(float *)((int)this + 0x15c) = local_58;
          *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
          *(undefined1 *)((int)this + 0x144) = 1;
        }
        fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"anchor_delta_x");
        fStack_54 = (float)-fVar10;
        fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"anchor_delta_y");
        fStack_50 = (float)-fVar10;
        if ((fStack_54 != 0.0) || (fStack_50 != 0.0)) {
          local_68 = *(float *)((int)this + 0x2a8) * fStack_54 * param_4 + local_68;
          local_6c = local_6c - *(float *)((int)this + 0x2a8) * fStack_50 * param_4;
        }
      }
    }
  }
  else {
    piVar5 = (int *)FUN_0067dd10();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
    this_00 = (void *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
    FUN_007c4010(this_00,(uint *)&local_30);
    fVar8 = (float)(((int)fStack_28 + (int)local_30) / 2);
    fVar12 = (float)(((int)fStack_24 + (int)fStack_2c) / 2);
    local_60 = fVar12;
    local_5c = fVar8;
    piVar5 = (int *)SP_Renderer();
    iVar6 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
    local_58 = (float)(*(int *)(iVar6 + 0xc) - (int)fVar12);
    fVar12 = (float)(*(int *)(iVar6 + 8) - (int)fVar8) / (float)(int)local_5c;
    local_68 = ABS(fVar12) * *(float *)((int)this + 0x2a4) * fVar12 + local_68;
    local_6c = local_6c -
               ((float)(int)local_58 / (float)(int)local_60) *
               ABS((float)(int)local_58 / (float)(int)local_60) * *(float *)((int)this + 0x2a4);
  }
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"keyboard_rotate");
  if (((float10)0 < ABS(fVar10 * (float10)0.017453292)) &&
     (fVar12 = *(float *)((int)this + 0x15c) + (float)(fVar10 * (float10)0.017453292),
     fVar12 != *(float *)((int)this + 0x15c))) {
    *(float *)((int)this + 0x15c) = fVar12;
    *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
    *(undefined1 *)((int)this + 0x144) = 1;
  }
  if ((local_68 == 0.0) && (local_6c == 0.0)) {
    bVar9 = DAT_016c91cc != '\0';
    DAT_016c91cc = '\0';
    if (bVar9) {
      bVar9 = true;
      bVar1 = true;
      DAT_016c91cc = '\0';
      goto LAB_00f5207e;
    }
  }
  else {
    DAT_016c91cc = '\x01';
  }
  bVar1 = false;
  bVar9 = false;
LAB_00f5207e: ;
  if (bVar9) {
    local_68 = DAT_016c91c8 * DAT_015b0a88;
    local_6c = DAT_016c91c4 * DAT_015b0a88;
  }
  if ((DAT_016c91cc != '\0') || (bVar9)) {
    fVar10 = (float10)*(float *)((int)this + 0x154) * (float10)0.5;
    fStack_44 = -local_6c;
    fStack_48 = -local_68;
    fVar11 = (float10)fsin(fVar10);
    fStack_40 = 0.0;
    local_58 = (float)fVar11;
    fVar10 = (float10)fcos(fVar10);
    fStack_2c = local_58 * _DAT_016c919c;
    fStack_28 = local_58 * _DAT_016c91a0;
    local_30 = local_58 * _DAT_016c9198;
    fStack_24 = (float)fVar10;
    DAT_016c91c4 = local_6c;
    DAT_016c91c8 = local_68;
    fStack_20 = local_30;
    fStack_1c = fStack_2c;
    fStack_18 = fStack_28;
    fStack_14 = fStack_24;
    pfVar7 = (float *)FUN_007dcb00(&local_30,(float *)((int)this + 0xac),&fStack_20);
    pfVar7 = (float *)FUN_0059aed0(afStack_3c,&fStack_48,pfVar7);
    fVar12 = *pfVar7;
    fVar8 = pfVar7[1];
    fVar13 = pfVar7[2];
    pfVar7 = (float *)FUN_00f4faa0((int)this);
    fStack_48 = *pfVar7 - fVar12;
    fStack_44 = pfVar7[1] - fVar8;
    fStack_40 = pfVar7[2] - fVar13;
    FUN_00449c20(&fStack_54,&fStack_48);
    if ((fStack_54 != *(float *)((int)this + 0x6c)) ||
       ((fStack_50 != *(float *)((int)this + 0x70) || (fStack_4c != *(float *)((int)this + 0x74)))))
    {
      *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x54);
      *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x58);
      *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x5c);
      *(float *)((int)this + 0x6c) = fStack_54;
      *(float *)((int)this + 0x70) = fStack_50;
      *(float *)((int)this + 0x74) = fStack_4c;
      *(undefined1 *)((int)this + 0x3c) = 1;
    }
    piVar5 = (int *)FUN_00f48aa0();
    if (piVar5 != (int *)0x0) {
      pfVar7 = &fStack_54;
      iVar6 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
      fVar10 = FUN_00f927c0(iVar6,pfVar7);
      local_60 = (float)fVar10;
      fVar10 = FUN_00f987f0((int)piVar5);
      local_58 = (float)fVar10;
      pfVar7 = &local_58;
      if (fVar10 <= (float10)local_60) {
        pfVar7 = &local_60;
      }
      fVar12 = *(float *)((int)this + 0x2b4) + *pfVar7;
      if (fVar12 != *(float *)((int)this + 0x30)) {
        *(float *)((int)this + 0x30) = fVar12;
        *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x28);
        *(undefined1 *)((int)this + 0x18) = 1;
      }
      FUN_00f9c960(&fStack_20,&fStack_54,(float *)((int)this + 0xac));
      cSPQuaternion_SetTarget_2f9e20((void *)((int)this + 0x90),&fStack_20,'\0');
    }
    uVar2 = DAT_015b0a84;
    if (bVar1) {
      *(undefined4 *)((int)this + 0x44) = DAT_015b0a84;
      *(float *)((int)this + 0x84) = *(float *)((int)this + 0x84) * 0.0;
      *(float *)((int)this + 0x88) = *(float *)((int)this + 0x88) * 0.0;
      *(float *)((int)this + 0x8c) = *(float *)((int)this + 0x8c) * 0.0;
      *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x6c);
      *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x70);
      *(undefined4 *)((int)this + 0x40) = 0;
      *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x74);
      *(undefined1 *)((int)this + 0x3c) = 0;
      *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x30);
      uVar3 = DAT_015b0a84;
      *(undefined4 *)((int)this + 0x20) = uVar2;
      *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) * 0.0;
      *(undefined4 *)((int)this + 0x1c) = 0;
      *(undefined1 *)((int)this + 0x18) = 0;
      FUN_00b10de0((void *)((int)this + 0x90),uVar3);
      _DAT_016c9050 = 0;
      DAT_016c9054 = 0;
      return;
    }
  }
  _DAT_016c9050 = 0;
  DAT_016c9054 = 0;
  return;
}
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef afStack_3c
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef DAT_016c9054
#undef _DAT_016c9050
#undef _DAT_016c9198
#undef _DAT_016c919c
#undef _DAT_016c91a0
#undef _DAT_016c91d0
#undef _DAT_016c91d4
#undef _DAT_016c91d8
#undef _DAT_016c91dc
#undef _DAT_016c91e0
#undef _DAT_016c91e4
#define DAT_016c9054 (*(int *)GIMG(0x16c9054))

// FUN_00f523a0 @ 0x00f523a0 (SporeApp(V2).c:1805085) [ci_lift, frame]
#undef DAT_016c9058
#undef DAT_016c905c
#undef DAT_016c9060
#undef _DAT_016c91b4
#undef _DAT_016c91c0
#define DAT_016c9058 (*(undefined4 *)GIMG(0x16c9058))
#define DAT_016c905c (*(undefined4 *)GIMG(0x16c905c))
#define DAT_016c9060 (*(undefined4 *)GIMG(0x16c9060))
#define _DAT_016c91b4 (*(undefined4 *)GIMG(0x16c91b4))
#define _DAT_016c91c0 (*(undefined4 *)GIMG(0x16c91c0))
void FUN_00f523a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  float fVar4;
#define local_a8 GHIDRA_FVAR(ushort, 0xa8)
#define local_a6 GHIDRA_FVAR(short, 0xa6)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FARR(undefined1, [36], 0x94)
#define local_70 GHIDRA_FVAR(ushort, 0x70)
#define local_6e GHIDRA_FVAR(short, 0x6e)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_a4 = DAT_016c9058;
  local_a0 = DAT_016c905c;
  local_a6 = 0;
  local_9c = DAT_016c9060;
  local_a8 = 0;
  local_98 = 0x3f800000;
  FUN_0041cb40(local_94,&DAT_016c9174);
  local_a8 = local_a8 | 4;
  local_a6 = local_a6 + 1;
  fVar4 = -*(float *)(param_1 + 0x10c);
  local_a4 = local_a4 + DAT_016c91a4 * fVar4;
  local_a0 = local_a0 + DAT_016c91a8 * fVar4;
  local_9c = local_9c + DAT_016c91ac * fVar4;
  FUN_006ba940(&local_a8,-*(float *)(param_1 + 0x130));
  FUN_006baa70(&local_a8);
  if (*(float *)(param_1 + 0xb8) <= 1.0 && *(float *)(param_1 + 0xb8) != 1.0) {
    local_6c = DAT_016c9058;
    local_68 = DAT_016c905c;
    local_70 = 0;
    local_6e = 0;
    local_64 = DAT_016c9060;
    local_60 = 0x3f800000;
    FUN_0041cb40(local_5c,&DAT_016c9174);
    FUN_0059c190(&local_38,(float *)(param_1 + 0xac));
    puVar2 = &local_38;
    puVar3 = local_5c;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *(undefined4 *)puVar2;
      puVar2 = puVar2 + 2;
      puVar3 = puVar3 + 1;
    }
    local_70 = local_70 | 2;
    local_34 = local_6c;
    local_6e = local_6e + 1;
    local_30 = local_68;
    local_2c = local_64;
    local_28 = local_60;
    local_38 = local_70;
    local_36 = local_6e;
    FUN_0041cb40(local_24,local_5c);
    FUN_0040ccb0(&local_38,&local_a8);
    FUN_00537dc0(&local_a8,&local_38);
  }
  if ((_DAT_016c91c0 & 1) == 0) {
    _DAT_016c91c0 = _DAT_016c91c0 | 1;
  }
  _DAT_016c91b4 = *(float *)(param_1 + 0x28);
  local_a8 = local_a8 | 4;
  local_a6 = local_a6 + 1;
  DAT_016c91b8 = *(float *)(param_1 + 0x58) * _DAT_016c91b4;
  DAT_016c91bc = *(float *)(param_1 + 0x5c) * _DAT_016c91b4;
  _DAT_016c91b4 = _DAT_016c91b4 * *(float *)(param_1 + 0x54);
  local_a4 = local_a4 + _DAT_016c91b4;
  local_a0 = local_a0 + DAT_016c91b8;
  local_9c = local_9c + DAT_016c91bc;
  FUN_005a2d90(&local_a8,*(float *)(param_1 + 0x26c));
  FUN_004099b0(&local_a8);
  FUN_00537dc0((void *)(param_1 + 0x2cc),&local_a8);
  *(undefined1 *)(param_1 + 0x304) = 0;
  return;
}
#undef local_a8
#undef local_a6
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_70
#undef local_6e
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016c9058
#undef DAT_016c905c
#undef DAT_016c9060
#undef _DAT_016c91b4
#undef _DAT_016c91c0
#define DAT_016c9058 (*(float *)GIMG(0x16c9058))
#define DAT_016c905c (*(float *)GIMG(0x16c905c))
#define DAT_016c9060 (*(float *)GIMG(0x16c9060))

// FUN_00f52b70 @ 0x00f52b70 (SporeApp(V2).c:1805178)
#undef PTR_s_mapEmitColour_015b0b78
#define PTR_s_mapEmitColour_015b0b78 (*(undefined * *)GIMG(0x15b0b78))
void FUN_00f52b70(int param_1, undefined *param_2)
{
  (&PTR_s_mapEmitColour_015b0b78)[param_1 * 2] = param_2;
  return;
}
#undef PTR_s_mapEmitColour_015b0b78
#define PTR_s_mapEmitColour_015b0b78 (*(undefined * *)GIMG(0x15b0b78))

// FUN_00f52b80 @ 0x00f52b80 (SporeApp(V2).c:1805187) [code_label, frame, vcall_this]
void FUN_00f52b80(void *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00f52bc7();
  extern uint LAB_00f52c20();
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  float10 fVar5;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  puVar2 = (undefined4 *)OptionArguments(param_1,"loop",&local_10,1,2);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)OptionArguments(param_1,"single",&local_10,0,1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)OptionArguments(param_1,"sustain",&local_10,1,2);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)OptionArguments(param_1,"hold",&local_10,1,2);
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)OptionArguments(param_1,"kill",&local_10,1,2);
          if (puVar2 == (undefined4 *)0x0) goto LAB_00f52c20;
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000000;
        }
        else {
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10000000;
        }
      }
      else {
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
      }
      fVar5 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), *puVar2);
      *(float *)(param_2 + 0x78) = (float)fVar5;
      if (1 < local_10) goto LAB_00f52bc7;
    }
    else if (local_10 < 1) {
      *(undefined4 *)(param_2 + 0x78) = 0x3c23d70a;
    }
    else {
      fVar5 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), *puVar2);
      *(float *)(param_2 + 0x78) = (float)fVar5;
    }
    uVar1 = 1;
  }
  else {
    fVar5 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), *puVar2);
    *(float *)(param_2 + 0x78) = (float)fVar5;
    if (local_10 < 2) {
      uVar1 = 0;
    }
    else {
LAB_00f52bc7: ;
      uVar1 = (**(code **)(*param_3 + 0xa0))((void *)(param_3), puVar2[1]);
    }
  }
  *(undefined2 *)(param_2 + 0x7c) = uVar1;
LAB_00f52c20: ;
  uVar3 = HasFlag(param_1,"sizeScale");
  if ((char)uVar3 != '\0') {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x100;
  }
  uVar3 = HasFlag(param_1,"areaScale");
  if ((char)uVar3 != '\0') {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x200;
  }
  uVar3 = HasFlag(param_1,"volumeScale");
  if ((char)uVar3 != '\0') {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x400;
  }
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"speedScale",1);
  if (puVar2 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), *puVar2);
    *(float *)(param_2 + 0x80) = (float)fVar5;
  }
  iStack_c = OptionArguments(param_1,"delay",&local_10,1,0x7fffffff);
  if (iStack_c != 0) {
    pfVar4 = FUN_00aa2fe0(auStack_8,param_3,&iStack_c);
    *(float *)(param_2 + 0x18) = *pfVar4;
    *(float *)(param_2 + 0x1c) = pfVar4[1];
  }
  iStack_c = OptionArguments(param_1,"trigger",&local_10,1,0x7fffffff);
  if (iStack_c != 0) {
    pfVar4 = FUN_00aa2fe0(auStack_8,param_3,&iStack_c);
    *(float *)(param_2 + 0x20) = *pfVar4;
    *(float *)(param_2 + 0x24) = pfVar4[1];
  }
  return;
}
#undef local_10
#undef iStack_c
#undef auStack_8

// FUN_00f52df0 @ 0x00f52df0 (SporeApp(V2).c:1805278) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f52df0_ghidra(int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0x00000000;
  undefined4 stack0xffffff98;
  uint uVar1;
#define uStack_50 GHIDRA_FVAR(uint, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
  
  uVar1 = param_2;
  param_2 = *(uint *)(param_2 + 8);
  FUN_0093aa70(param_1,&param_2,1,0);
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  uStack_30 = 0xf52e40;
  FUN_0093aa70(param_1,(uint *)&stack0x00000000,1,0);
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  uStack_30 = 0xf52e61;
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  uStack_30 = 0xc;
  iStack_34 = uVar1 + 0x28;
  uStack_38 = 0xf52e70;
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  uStack_38 = 0xc;
  iStack_3c = uVar1 + 0x34;
  uStack_40 = 0xf52e7f;
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  uStack_40 = 8;
  iStack_44 = uVar1 + 0x40;
  uStack_48 = 0xf52e8e;
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  uStack_48 = 0xc;
  iStack_4c = uVar1 + 0x48;
  uStack_50 = 0xf52e9d;
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  uStack_50 = 0xc;
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  uStack_38 = *(uint *)(uVar1 + 0x60);
  FUN_0093aa70(param_1,&uStack_38,1,0);
  FUN_007d0250(param_1,(int *)(uVar1 + 100));
  uStack_38 = *(uint *)(uVar1 + 0x78);
  FUN_0093aa70(param_1,&uStack_38,1,0);
  uStack_38 = (uint)*(ushort *)(uVar1 + 0x7c);
  FUN_0093a9d0(param_1,(undefined2 *)&uStack_38,1,0);
  uStack_38 = *(uint *)(uVar1 + 0x80);
  FUN_0093aa70(param_1,&uStack_38,1,0);
  FUN_007d0250(param_1,(int *)(uVar1 + 0x84));
  uStack_38 = *(uint *)(uVar1 + 0x98);
  FUN_0093aa70(param_1,&uStack_38,1,0);
  FUN_007d0250(param_1,(int *)(uVar1 + 0x9c));
  uStack_38 = *(uint *)(uVar1 + 0xb0);
  FUN_0093aa70(param_1,&uStack_38,1,0);
  uStack_38 = *(uint *)(uVar1 + 200);
  FUN_0093aa70(param_1,&uStack_38,1,0);
  uStack_38 = *(uint *)(uVar1 + 0xcc);
  FUN_0093aa70(param_1,&uStack_38,1,0);
  FUN_007d0250(param_1,(int *)(uVar1 + 0xb4));
  FUN_007d0250(param_1,(int *)(uVar1 + 0xf0));
  uStack_38 = *(uint *)(uVar1 + 0x104);
  FUN_0093aa70(param_1,&uStack_38,1,0);
  FUN_007ec580(param_1,(int *)(uVar1 + 0xd0));
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  FUN_00a85a20(param_1,(uint *)(uVar1 + 0x108));
  GHIDRA_PART(uchar, uStack_40, 0) = *(undefined1 *)(uVar1 + 0x128);
  FUN_0093a9a0(param_1,&uStack_40,1);
  GHIDRA_PART(uchar, uStack_40, 0) = *(undefined1 *)(uVar1 + 0x129);
  FUN_0093a9a0(param_1,&uStack_40,1);
  GHIDRA_PART(uchar, uStack_40, 0) = *(undefined1 *)(uVar1 + 0x12a);
  FUN_0093a9a0(param_1,&uStack_40,1);
  GHIDRA_PART(uchar, uStack_40, 0) = *(undefined1 *)(uVar1 + 299);
  FUN_0093a9a0(param_1,&uStack_40,1);
  uStack_40 = CONCAT31(GHIDRA_PART(uint3, uStack_40, 1),*(undefined1 *)(uVar1 + 300));
  FUN_0093a9a0(param_1,&uStack_40,1);
  uStack_40 = *(uint *)(uVar1 + 0x130);
  FUN_0093aa70(param_1,&uStack_40,1,0);
  GHIDRA_PART(uchar, uStack_40, 0) = *(undefined1 *)(uVar1 + 0x12d);
  FUN_0093a9a0(param_1,&uStack_40,1);
  GHIDRA_PART(uchar, uStack_40, 0) = *(undefined1 *)(uVar1 + 0x12e);
  FUN_0093a9a0(param_1,&uStack_40,1);
  uStack_40 = CONCAT31(GHIDRA_PART(uint3, uStack_40, 1),*(undefined1 *)(uVar1 + 0x12f));
  FUN_0093a9a0(param_1,&uStack_40,1);
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  uStack_48 = *(uint *)(uVar1 + 0x140);
  FUN_0093aa70(param_1,&uStack_48,1,0);
  uStack_48 = *(uint *)(uVar1 + 0x144);
  FUN_0093aa70(param_1,&uStack_48,1,0);
  uStack_48 = *(uint *)(uVar1 + 0x148);
  FUN_0093aa70(param_1,&uStack_48,1,0);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), uVar1 + 0x14c);
  uStack_50 = *(uint *)(uVar1 + 0x158);
  FUN_0093aa70(param_1,&uStack_50,1,0);
  uStack_50 = *(uint *)(uVar1 + 0x15c);
  FUN_0093aa70(param_1,&uStack_50,1,0);
  uStack_50 = *(uint *)(uVar1 + 0x160);
  FUN_0093aa70(param_1,&uStack_50,1,0);
  FUN_00a99290(param_1,(int *)(uVar1 + 0x164));
  GHIDRA_PART(uchar, uStack_50, 0) = *(undefined1 *)(uVar1 + 0x178);
  FUN_0093a9a0(param_1,&uStack_50,1);
  GHIDRA_PART(uchar, uStack_50, 0) = *(undefined1 *)(uVar1 + 0x179);
  FUN_0093a9a0(param_1,&uStack_50,1);
  GHIDRA_PART(uchar, uStack_50, 0) = *(undefined1 *)(uVar1 + 0x17a);
  FUN_0093a9a0(param_1,&uStack_50,1);
  uStack_50 = CONCAT31(GHIDRA_PART(uint3, uStack_50, 1),*(undefined1 *)(uVar1 + 0x17b));
  FUN_0093a9a0(param_1,&uStack_50,1);
  FUN_007ec580(param_1,(int *)(uVar1 + 0x180));
  FUN_007d0250(param_1,(int *)(uVar1 + 0x194));
  FUN_00a871e0(param_1,(int *)(uVar1 + 0x1a8));
  uStack_50 = *(uint *)(uVar1 + 0x1bc);
  FUN_0093aa70(param_1,&uStack_50,1,0);
  uStack_50 = *(uint *)(uVar1 + 0x1c0);
  FUN_0093aa70(param_1,&uStack_50,1,0);
  uStack_50 = *(uint *)(uVar1 + 0x1c4);
  FUN_0093aa70(param_1,&uStack_50,1,0);
  uStack_50 = *(uint *)(uVar1 + 0x1c8);
  FUN_0093aa70(param_1,&uStack_50,1,0);
  uStack_50 = *(uint *)(uVar1 + 0x1cc);
  FUN_0093aa70(param_1,&uStack_50,1,0);
  uStack_50 = *(uint *)(uVar1 + 0x1d0);
  FUN_0093aa70(param_1,&uStack_50,1,0);
  uStack_50 = *(uint *)(uVar1 + 0x1d4);
  FUN_0093aa70(param_1,&uStack_50,1,0);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), uVar1 + 0x1d8,8);
  FUN_0093ab10(param_1,(uint *)&stack0xffffff98,1,0);
  FUN_0093ab10(param_1,(uint *)&stack0xffffff98,1,0);
  FUN_0093ab10(param_1,(uint *)&stack0xffffff98,1,0);
  FUN_00a7a3b0(param_1,uVar1 + 0x1f8);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), uVar1 + 0x22c,0xc);
  FUN_00a7a450(param_1,(int *)(uVar1 + 0x238));
  FUN_00a992f0(param_1,(int *)(uVar1 + 0x254));
  return;
}
#undef uStack_50
#undef iStack_4c
#undef uStack_48
#undef iStack_44
#undef uStack_40
#undef iStack_3c
#undef uStack_38
#undef iStack_34
#undef uStack_30

// FUN_00f53420 @ 0x00f53420 (SporeApp(V2).c:1805416)
void FUN_00f53420(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x95];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x8e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x85];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a87300(param_1[0x6a],param_1[0x6b]);
  iVar1 = param_1[0x6a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x65];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x60];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x59];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x3c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x34];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x2d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x27];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x21];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x19];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00f53590 @ 0x00f53590 (SporeApp(V2).c:1805480) [frame]
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#define DAT_016c9234 (*(float *)GIMG(0x16c9234))
#define DAT_016c9238 (*(float *)GIMG(0x16c9238))
#define DAT_016c923c (*(float *)GIMG(0x16c923c))
undefined4 * FUN_00f53590(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0148e908;
  param_1[2] = 0;
  param_1[3] = 0x40000000;
  param_1[4] = 0x40000000;
  param_1[5] = 0;
  param_1[6] = 0xbf800000;
  param_1[7] = 0xbf800000;
  param_1[8] = 0xbf800000;
  param_1[9] = 0xbf800000;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0xbf800000;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0x3f800000;
  param_1[0x20] = 0;
  *(undefined2 *)(param_1 + 0x1f) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = DAT_016c9234;
  param_1[0x3a] = DAT_016c9238;
  param_1[0x3b] = DAT_016c923c;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0xffffffff;
  param_1[0x43] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)((int)param_1 + 0x111) = 0;
  *(undefined1 *)((int)param_1 + 0x112) = 0;
  *(undefined1 *)((int)param_1 + 0x113) = 0;
  *(undefined2 *)(param_1 + 0x45) = 0;
  param_1[0x46] = 0;
  param_1[0x48] = 0xffffffff;
  param_1[0x49] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  *(undefined1 *)((int)param_1 + 0x129) = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined1 *)((int)param_1 + 0x12d) = 0;
  *(undefined1 *)((int)param_1 + 0x12e) = 0;
  *(undefined1 *)((int)param_1 + 0x12f) = 0;
  param_1[0x4c] = 0;
  *(undefined1 *)((int)param_1 + 0x12a) = 1;
  *(undefined1 *)((int)param_1 + 299) = 1;
  param_1[0x4d] = DAT_016c9234;
  param_1[0x4e] = DAT_016c9238;
  param_1[0x4f] = DAT_016c923c;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = DAT_016c9234;
  param_1[0x54] = DAT_016c9238;
  param_1[0x55] = DAT_016c923c;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  *(undefined1 *)((int)param_1 + 0x17a) = 0;
  *(undefined1 *)((int)param_1 + 0x179) = 0xff;
  *(undefined1 *)((int)param_1 + 0x17b) = 0xff;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x74] = 0xce6e6b28;
  param_1[0x6f] = 0x3f800000;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0xc61c4000;
  param_1[0x77] = 0x461c4000;
  param_1[0x78] = 0xffffffff;
  param_1[0x79] = 0xffffffff;
  param_1[0x7a] = 0xffffffff;
  param_1[0x7b] = 0xffffffff;
  param_1[0x7c] = 0xffffffff;
  param_1[0x7d] = 0xffffffff;
  param_1[0x7e] = 0x40a00000;
  param_1[0x7f] = 0x40a00000;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0x3e800000;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  *(undefined1 *)(param_1 + 0x8a) = 2;
  param_1[0x8b] = DAT_016c9234;
  param_1[0x8c] = DAT_016c9238;
  param_1[0x8d] = DAT_016c923c;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x93] = 0x3f800000;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  puVar1 = (undefined4 *)param_1[0x1a];
  local_10 = 0x41f00000;
  if (puVar1 < (undefined4 *)param_1[0x1b]) {
    param_1[0x1a] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x41f00000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x19,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x35];
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  local_4 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x36]) {
    param_1[0x35] = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
      puVar1[1] = 0x3f800000;
      puVar1[2] = 0x3f800000;
    }
  }
  else {
    FUN_007ed1b0(param_1 + 0x34,puVar1,&local_c);
  }
  puVar1 = (undefined4 *)param_1[0x3d];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x3e]) {
    param_1[0x3d] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x3c,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x22];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x23]) {
    param_1[0x22] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x21,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x28];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x29]) {
    param_1[0x28] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x27,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x2e];
  local_10 = 0;
  if (puVar1 < (undefined4 *)param_1[0x2f]) {
    param_1[0x2e] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      return param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x2d,puVar1,&local_10);
  }
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#define DAT_016c9234 (*(undefined4 *)GIMG(0x16c9234))
#define DAT_016c9238 (*(undefined4 *)GIMG(0x16c9238))
#define DAT_016c923c (*(undefined4 *)GIMG(0x16c923c))

// FUN_00f53b40 @ 0x00f53b40 (SporeApp(V2).c:1805703)
undefined4 * FUN_00f53b40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f53420(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f53b60 @ 0x00f53b60 (SporeApp(V2).c:1805715) [code_label, frame, vcall_this]
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#define DAT_016c9234 (*(float *)GIMG(0x16c9234))
#define DAT_016c9238 (*(float *)GIMG(0x16c9238))
#define DAT_016c923c (*(float *)GIMG(0x16c923c))
void FUN_00f53b60(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00f53ef4();
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00838320(param_1,0);
  local_10 = DAT_016c923c;
  local_14 = DAT_016c9238;
  local_18 = DAT_016c9234;
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 & 0xffffffef;
  local_c = local_18;
  local_8 = local_14;
  local_4 = local_10;
  uVar4 = HasFlag(param_1,"point");
  if ((char)uVar4 == '\0') {
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"square",1);
    if (puVar5 != (undefined4 *)0x0) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
      fVar2 = (float)fVar7;
      if ((local_18 != DAT_015b0be8) && (local_18 != -DAT_015b0be8)) {
        local_18 = local_18 - fVar2;
        local_14 = local_14 - fVar2;
        local_c = local_c + fVar2;
        local_8 = local_8 + fVar2;
      }
      goto LAB_00f53f1e;
    }
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"quad",1);
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 0xa4))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
      if ((local_18 != DAT_015b0be8) && (local_18 != -DAT_015b0be8)) {
        local_18 = local_18 - local_24;
        local_14 = local_14 - fStack_20;
        local_c = local_c + local_24;
        local_8 = local_8 + fStack_20;
      }
      goto LAB_00f53f1e;
    }
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"cube",1);
    if (puVar5 != (undefined4 *)0x0) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
      FUN_006e9910(&local_18,(float)fVar7);
      goto LAB_00f53f1e;
    }
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"box",1);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"circle",1);
      if (puVar5 != (undefined4 *)0x0) {
        puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
        *puVar1 = *puVar1 | 0x10;
        fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
        FUN_00a9a1c0(&local_18,(float)fVar7,(float)fVar7,0.0);
        goto LAB_00f53f1e;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"sphere",1);
      if (puVar5 != (undefined4 *)0x0) {
        puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
        *puVar1 = *puVar1 | 0x10;
        fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
        FUN_006e9910(&local_18,(float)fVar7);
        goto LAB_00f53f1e;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"ellipse",1);
      if (puVar5 != (undefined4 *)0x0) {
  LAB_00f53ef4: ;
        puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
        *puVar1 = *puVar1 | 0x10;
        goto LAB_00f53efb;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"ellipsoid",1);
      if (puVar5 != (undefined4 *)0x0) goto LAB_00f53ef4;
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"ring",2);
      if (puVar5 != (undefined4 *)0x0) {
        fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
        fVar8 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)puVar5[1],0.0);
        *(float *)(*(int *)((int)this + 0xc) + 0x68) = (float)fVar8;
        FUN_00a9a1c0(&local_18,(float)fVar7,(float)fVar7,0.0);
        goto LAB_00f53f1e;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"torus",2);
      if (puVar5 == (undefined4 *)0x0) goto LAB_00f53f1e;
      (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
      fVar7 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)puVar5[1],0.0);
      *(float *)(*(int *)((int)this + 0xc) + 0x68) = (float)fVar7;
    }
    else {
  LAB_00f53efb: ;
      (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
    }
    FUN_00a93c60(&local_18,&local_24);
  }
LAB_00f53f1e: ;
  puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"offset",1);
  if (puVar5 != (undefined4 *)0x0) {
    pfVar6 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
    if ((local_18 != DAT_015b0be8) && (local_18 != -DAT_015b0be8)) {
      local_c = *pfVar6 + local_c;
      local_18 = *pfVar6 + local_18;
      local_14 = pfVar6[1] + local_14;
      local_8 = pfVar6[1] + local_8;
      local_10 = pfVar6[2] + local_10;
      local_4 = pfVar6[2] + local_4;
    }
  }
  iVar3 = *(int *)((int)this + 0xc);
  *(float *)(iVar3 + 0x5c) = local_c;
  *(float *)(iVar3 + 0x60) = local_8;
  *(float *)(iVar3 + 100) = local_4;
  *(float *)(iVar3 + 0x50) = local_18;
  *(float *)(iVar3 + 0x54) = local_14;
  *(float *)(iVar3 + 0x58) = local_10;
  uVar4 = HasFlag(param_1,"scaleCloud");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x800;
  }
  uVar4 = HasFlag(param_1,"resetIncoming");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x4000000;
  }
  return;
}
#undef local_24
#undef fStack_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#define DAT_016c9234 (*(undefined4 *)GIMG(0x16c9234))
#define DAT_016c9238 (*(undefined4 *)GIMG(0x16c9238))
#define DAT_016c923c (*(undefined4 *)GIMG(0x16c923c))

// FUN_00f54040 @ 0x00f54040 (SporeApp(V2).c:1805856) [frame, vcall_this]
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#define DAT_016c9234 (*(float *)GIMG(0x16c9234))
#define DAT_016c9238 (*(float *)GIMG(0x16c9238))
#define DAT_016c923c (*(float *)GIMG(0x16c923c))
void FUN_00f54040(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  void *this_00;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 uVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  this_00 = param_1;
  FUN_00838320(param_1,0);
  puVar5 = (undefined4 *)OptionArguments(param_1,"speed",&local_28,1,0x7fffffff);
  if (puVar5 != (undefined4 *)0x0) {
    param_1 = (void *)0x0;
    fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
    fStack_24 = (float)fVar8;
    if (1 < local_28) {
      fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar5[1]);
      param_1 = (void *)ghidra_f2p((float)fVar8);
    }
    iVar3 = *(int *)((int)this + 0xc);
    fStack_20 = ghidra_p2f((void *)(param_1)) + fStack_24;
    *(float *)(iVar3 + 0x48) = fStack_24 - ghidra_p2f((void *)(param_1));
    *(float *)(iVar3 + 0x4c) = fStack_20;
    fStack_24 = fStack_24 - ghidra_p2f((void *)(param_1));
  }
  puVar5 = (undefined4 *)OptionArguments(this_00,(char *)&_Str2_013f3320,&local_28,1,2);
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &fStack_18,*puVar5);
    fVar9 = DAT_016c923c;
    fVar10 = DAT_016c9238;
    fVar11 = DAT_016c9234;
    if (1 < local_28) {
      pfVar6 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_c,puVar5[1]);
      fVar11 = *pfVar6;
      fVar10 = pfVar6[1];
      fVar9 = pfVar6[2];
    }
    fVar4 = DAT_015b0be8;
    iVar3 = *(int *)((int)this + 0xc);
    fStack_1c = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10 +
                           1e-08);
    fStack_24 = fStack_18 * fStack_1c;
    *(float *)(iVar3 + 0x30) = fStack_24;
    fStack_20 = fStack_14 * fStack_1c;
    *(float *)(iVar3 + 0x3c) = fStack_24;
    *(float *)(iVar3 + 0x34) = fStack_20;
    fStack_1c = fStack_1c * fStack_10;
    *(float *)(iVar3 + 0x40) = fStack_20;
    *(float *)(iVar3 + 0x38) = fStack_1c;
    *(float *)(iVar3 + 0x44) = fStack_1c;
    iVar3 = *(int *)((int)this + 0xc);
    fVar2 = *(float *)(iVar3 + 0x30);
    if ((fVar2 != fVar4) && (fVar2 != -fVar4)) {
      *(float *)(iVar3 + 0x30) = fVar2 - fVar11;
      *(float *)(iVar3 + 0x34) = *(float *)(iVar3 + 0x34) - fVar10;
      *(float *)(iVar3 + 0x38) = *(float *)(iVar3 + 0x38) - fVar9;
      *(float *)(iVar3 + 0x3c) = *(float *)(iVar3 + 0x3c) + fVar11;
      *(float *)(iVar3 + 0x40) = *(float *)(iVar3 + 0x40) + fVar10;
      *(float *)(iVar3 + 0x44) = *(float *)(iVar3 + 0x44) + fVar9;
    }
  }
  uVar7 = HasFlag(this_00,"base");
  if ((char)uVar7 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 8;
  }
  uVar7 = HasFlag(this_00,"scaleExisting");
  if ((char)uVar7 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x2000000;
  }
  return;
}
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef auStack_c
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#define DAT_016c9234 (*(undefined4 *)GIMG(0x16c9234))
#define DAT_016c9238 (*(undefined4 *)GIMG(0x16c9238))
#define DAT_016c923c (*(undefined4 *)GIMG(0x16c923c))

// FUN_00f54290 @ 0x00f54290 (SporeApp(V2).c:1805948) [vcall_this]
void FUN_00f54290(void *this, void *param_1)
{
  uint *puVar1;
  int iVar2;
  void *this_00;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  
  this_00 = param_1;
  FUN_00838320(param_1,0);
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x80000;
  puVar3 = (undefined4 *)OptionArguments(this_00,"delay",(int *)&param_1,1,2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fVar8 = 0.0;
    if (1 < (int)param_1) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
      fVar8 = (float)fVar7;
    }
    iVar2 = *(int *)((int)this + 0xc);
    *(float *)(iVar2 + 0x200) = (float)fVar6 - fVar8;
    *(float *)(iVar2 + 0x204) = fVar8 + (float)fVar6;
  }
  puVar3 = (undefined4 *)OptionArguments(this_00,"strength",(int *)&param_1,1,2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fVar8 = 0.0;
    if (1 < (int)param_1) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
      fVar8 = (float)fVar7;
    }
    iVar2 = *(int *)((int)this + 0xc);
    *(float *)(iVar2 + 0x208) = (float)fVar6 - fVar8;
    *(float *)(iVar2 + 0x20c) = fVar8 + (float)fVar6;
  }
  pfVar4 = (float *)OptionArguments(this_00,"turn",(int *)&param_1,1,0x7fffffff);
  if (pfVar4 != (float *)0x0) {
    fVar6 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar4,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x210) = (float)fVar6;
    if ((int)param_1 < 2) {
      *(undefined4 *)(*(int *)((int)this + 0xc) + 0x214) = 0;
    }
    else {
      fVar6 = (float10)ParseRangedFloat(*(int **)((int)this + 4),pfVar4[1],0.0);
      *(float *)(*(int *)((int)this + 0xc) + 0x214) = (float)fVar6;
    }
  }
  pfVar4 = (float *)EA_ArgScript_cArguments_OptionArguments(this_00,"mix",1);
  if (pfVar4 != (float *)0x0) {
    fVar6 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar4,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x218) = (float)fVar6;
  }
  uVar5 = HasFlag(this_00,"wait");
  if ((char)uVar5 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x100000;
  }
  return;
}

// FUN_00f544a0 @ 0x00f544a0 (SporeApp(V2).c:1806016) [vcall_this]
void FUN_00f544a0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0x164) = (float)fVar2;
  return;
}

// FUN_00f544d0 @ 0x00f544d0 (SporeApp(V2).c:1806030) [ci_lift, frame, regvars, vcall_this]
void FUN_00f544d0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  BADSPACEBASE *register0x00000010 = 0;
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  float unaff_EBX;
  float10 fVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_4,1,0x7fffffff);
  local_8 = 0;
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
  fVar1 = (float)fVar4;
  if (1 < local_8) {
    fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    unaff_EBX = (float)fVar4;
  }
  iVar2 = *(int *)((int)this + 0xc);
  *(float *)(iVar2 + 0x14) = fVar1 - unaff_EBX;
  *(float *)(iVar2 + 0x18) = fVar1 + unaff_EBX;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"preroll",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x1c) = (float)fVar4;
    return;
  }
  local_8 = 0x3f000000;
  if (fVar1 <= 0.5) {
    register0x00000010 = (BADSPACEBASE *)&local_8;
  }
  *(int *)(*(int *)((int)this + 0xc) + 0x1c) = *(int *)register0x00000010;
  return;
}
#undef local_8
#undef local_4

// FUN_00f54950 @ 0x00f54950 (SporeApp(V2).c:1806068)
void FUN_00f54950(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = EA_ArgScript_ParseEnum((char *)*puVar1,&PTR_s_camera_0148e8a8);
  *(char *)(*(int *)((int)this + 0xc) + 0x134) = (char)uVar2;
  return;
}

// FUN_00f54ab0 @ 0x00f54ab0 (SporeApp(V2).c:1806082)
void FUN_00f54ab0(void *this, void *param_1)
{
  undefined4 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  lVar2 = FUN_00a6e600(*(void **)(*(int *)((int)this + 0xc) + 0x270),(byte *)*puVar1);
  *(longlong *)(*(int *)((int)this + 0xc) + 0x1f8) = lVar2;
  return;
}

// FUN_00f54c00 @ 0x00f54c00 (SporeApp(V2).c:1806096) [vcall_this]
void FUN_00f54c00(void *this, void *param_1)
{
  uint *puVar1;
  int iVar2;
  void *this_00;
  undefined4 *puVar3;
  undefined4 uVar4;
  float10 fVar5;
  longlong lVar6;
  
  this_00 = param_1;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,2,3);
  if ((int)param_1 < 3) {
    iVar2 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar2 + 0x1e8) = 0;
    *(undefined4 *)(iVar2 + 0x1ec) = 0;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x1c8) = (float)fVar5;
    uVar4 = puVar3[1];
  }
  else {
    lVar6 = FUN_00a6e600(*(void **)(*(int *)((int)this + 0xc) + 0x270),(byte *)*puVar3);
    *(longlong *)(*(int *)((int)this + 0xc) + 0x1e8) = lVar6;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    *(float *)(*(int *)((int)this + 0xc) + 0x1c8) = (float)fVar5;
    uVar4 = puVar3[2];
  }
  fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), uVar4);
  *(float *)(*(int *)((int)this + 0xc) + 0x1cc) = (float)fVar5;
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x2000;
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x4000;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"scout",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x1d0) = (float)fVar5;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"vertical",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x1d4) = (float)fVar5;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"killHeight",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x1d8) = (float)fVar5;
  }
  uVar4 = HasFlag(this_00,"killOutsideMap");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x20000;
  }
  return;
}

// FUN_00f54ec0 @ 0x00f54ec0 (SporeApp(V2).c:1806155)
void FUN_00f54ec0(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = EA_ArgScript_ParseEnum((char *)*puVar1,&PTR_s_user1_015b0b90);
  *(char *)(*(int *)((int)this + 0xc) + 0x130) = (char)uVar2;
  return;
}

// FUN_00f54ef0 @ 0x00f54ef0 (SporeApp(V2).c:1806169) [vcall_this]
#undef PTR_s_mapEmitColour_015b0b78
#define PTR_s_mapEmitColour_015b0b78 (*(undefined * *)GIMG(0x15b0b78))
void FUN_00f54ef0(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = iVar1;
  OnRegister_021cf0(this,param_1,param_2);
  FUN_00fd9450(this,(int)this + 0x38);
  *(undefined4 *)((int)this + 0x2a8) = *(undefined4 *)((int)this + 0x30);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e930;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_color_015b0af8,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudColor255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e930;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_color255_015b0b00,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudColour",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e930;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_colour_015b0afc,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudColour255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e930;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_colour255_015b0b04,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudAlpha",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e948;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_alpha_015b0b08,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudAlpha255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e948;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_alpha255_015b0b0c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudSize",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e960;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b0b10,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudAspect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e978;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_aspect_015b0b14,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudRotate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e990;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_rotate_015b0b18,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudSource",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e9a8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_source_015b0b1c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudEmit",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e9cc;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b0b20,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudForce",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e9e4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_force_015b0b24,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudWarp",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e9fc;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b0b28,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudDirectedWalk",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ea14;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_directedWalk_015b0b2c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudRandomWalk",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ea2c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_randomWalk_015b0b30,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudStretch",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ea44;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_stretch_015b0b34,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudLife",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ea5c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b0b38,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudRate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ea74;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b0b3c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudInject",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ea8c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_inject_015b0b40,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMaintain",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148eaa4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_maintain_015b0b44,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMaterial",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148eabc;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_material_015b0b50,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudTexture",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148ead4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_texture_015b0b48,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudModel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148eaec;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_model_015b0b4c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudFrames",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148eb04;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_frames_015b0b54,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudAlignment",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb1c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_align_015b0b58,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudLoopBoxColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb34;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxColor_015b0b5c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudLoopBoxColor255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb34;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxColor255_015b0b64,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudLoopBoxAlpha",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb4c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxAlpha_015b0b60,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudLoopBoxAlpha255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb4c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxAlpha255_015b0b68,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudSurface",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb64;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_surface_015b0b6c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMapEmit",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148eb7c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapEmit_015b0b70,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMapEmitColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb94;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapEmitColor_015b0b74,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMapEmitColour",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb94;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapEmitColour_015b0b78,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMapCollide",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148ebac;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapCollide_015b0b7c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMapRepel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ebc4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapRepel_015b0b80,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMapAdvect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148ebdc;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapAdvect_015b0b84,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMapForce",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148ebf4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapForce_015b0b88,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudPhysics",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ec0c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_physics_015b0b8c,puVar2);
  FUN_00a7a8d0(this,(int)this + 0x2c0,(int)this + 0x2c1,(int)this + 0x294);
  return;
}
#undef PTR_s_mapEmitColour_015b0b78
#define PTR_s_mapEmitColour_015b0b78 (*(undefined * *)GIMG(0x15b0b78))

// FUN_00f558b0 @ 0x00f558b0 (SporeApp(V2).c:1806533) [frame, vcall_this]
void FUN_00f558b0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = EA_ArgScript_cArguments_MainArguments(param_1,&local_10,1,0x7fffffff);
  puVar6 = (undefined4 *)(*(int *)((int)this + 0xc) + 0xd8);
  FUN_009e0480(puVar6,(undefined4 *)*puVar6,*(undefined4 **)(*(int *)((int)this + 0xc) + 0xdc));
  iVar7 = 0;
  if (0 < local_10) {
    do {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 4) + 0xb0))
                         ((void *)(*(int *)((int)this + 4)), local_c,*(undefined4 *)(iVar2 + iVar7 * 4));
      iVar1 = *(int *)((int)this + 0xc);
      puVar6 = *(undefined4 **)(iVar1 + 0xdc);
      if (puVar6 < *(undefined4 **)(iVar1 + 0xe0)) {
        *(undefined4 **)(iVar1 + 0xdc) = puVar6 + 3;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar3;
          puVar6[1] = puVar3[1];
          puVar6[2] = puVar3[2];
        }
      }
      else {
        FUN_007ed1b0((void *)(iVar1 + 0xd8),puVar6,puVar3);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_10);
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (puVar6 != (undefined4 *)0x0) {
    pfVar4 = FUN_00840e10(local_c,*(int **)((int)this + 4),*puVar6,0.0,1.0);
    iVar2 = *(int *)((int)this + 0xc);
    *(float *)(iVar2 + 0xec) = *pfVar4;
    *(float *)(iVar2 + 0xf0) = pfVar4[1];
    *(float *)(iVar2 + 0xf4) = pfVar4[2];
  }
  pcVar5 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar5 = strstr(pcVar5,(char *)&_SubStr_01414598);
  if (pcVar5 != (char *)0x0) {
    FUN_007ecc30(0.003921569,(int *)(*(int *)((int)this + 0xc) + 0xd8));
  }
  return;
}
#undef local_10
#undef local_c

// FUN_00f559e0 @ 0x00f559e0 (SporeApp(V2).c:1806589) [frame, vcall_this]
void FUN_00f559e0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  float *pfVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar5 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar5 + 0xfc);
  _Dst = *(void **)(iVar5 + 0xf8);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar5 + 0xfc) = *(int *)(iVar5 + 0xfc) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar5 = 0;
  if (0 < local_8) {
    do {
      fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar5 * 4));
      fStack_c = (float)fVar6;
      iVar3 = *(int *)((int)this + 0xc);
      pfVar1 = *(float **)(iVar3 + 0xfc);
      if (pfVar1 < *(float **)(iVar3 + 0x100)) {
        *(float **)(iVar3 + 0xfc) = pfVar1 + 1;
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar3 + 0xf8),pfVar1,&fStack_c);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_8);
  }
  pfVar1 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar1 != (float *)0x0) {
    fVar6 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar1,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x10c) = (float)fVar6;
  }
  pcVar2 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar2 = strstr(pcVar2,(char *)&_SubStr_01414598);
  if (pcVar2 != (char *)0x0) {
    iVar5 = *(int *)((int)this + 0xc);
    iVar3 = *(int *)(iVar5 + 0xf8);
    uVar4 = 0;
    if (*(int *)(iVar5 + 0xfc) - iVar3 >> 2 != 0) {
      do {
        *(float *)(iVar3 + uVar4 * 4) = *(float *)(iVar3 + uVar4 * 4) * 0.003921569;
        iVar3 = *(int *)(iVar5 + 0xf8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(iVar5 + 0xfc) - iVar3 >> 2));
    }
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00f55b50 @ 0x00f55b50 (SporeApp(V2).c:1806654) [frame, vcall_this]
void FUN_00f55b50(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar3 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar3 + 0x90);
  _Dst = *(void **)(iVar3 + 0x8c);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar3 + 0x90) = *(int *)(iVar3 + 0x90) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar3 = 0;
  if (0 < local_8) {
    do {
      fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar3 * 4));
      fStack_c = (float)fVar4;
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0x90);
      if (pfVar2 < *(float **)(iVar1 + 0x94)) {
        *(float **)(iVar1 + 0x90) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x8c),pfVar2,&fStack_c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_8);
  }
  pfVar2 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar2 != (float *)0x0) {
    fVar4 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar2,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0xa0) = (float)fVar4;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00f55c50 @ 0x00f55c50 (SporeApp(V2).c:1806703) [frame, vcall_this]
void FUN_00f55c50(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar3 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar3 + 0xa8);
  _Dst = *(void **)(iVar3 + 0xa4);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar3 + 0xa8) = *(int *)(iVar3 + 0xa8) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar3 = 0;
  if (0 < local_8) {
    do {
      fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar3 * 4));
      fStack_c = (float)fVar4;
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0xa8);
      if (pfVar2 < *(float **)(iVar1 + 0xac)) {
        *(float **)(iVar1 + 0xa8) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0xa4),pfVar2,&fStack_c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_8);
  }
  pfVar2 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar2 != (float *)0x0) {
    fVar4 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar2,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0xb8) = (float)fVar4;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00f55d50 @ 0x00f55d50 (SporeApp(V2).c:1806752) [frame, vcall_this]
void FUN_00f55d50(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar4 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar4 + 0xc0);
  _Dst = *(void **)(iVar4 + 0xbc);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar4 + 0xc0) = *(int *)(iVar4 + 0xc0) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar4 = 0;
  if (0 < local_8) {
    do {
      fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar4 * 4));
      fStack_c = (float)fVar5;
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0xc0);
      if (pfVar2 < *(float **)(iVar1 + 0xc4)) {
        *(float **)(iVar1 + 0xc0) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0xbc),pfVar2,&fStack_c);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_8);
  }
  pfVar2 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar2 != (float *)0x0) {
    fVar5 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar2,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0xd0) = (float)fVar5;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"offset",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0xd4) = (float)fVar5;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00f55e80 @ 0x00f55e80 (SporeApp(V2).c:1806807) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#define DAT_016c9234 (*(float *)GIMG(0x16c9234))
#define DAT_016c9238 (*(float *)GIMG(0x16c9238))
#define DAT_016c923c (*(float *)GIMG(0x16c923c))
void FUN_00f55e80_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00f56150();
  void *_Src;
  int iVar1;
  uint3 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 unaff_EBX;
  int iVar8;
  float10 fVar9;
  void *unaff_retaddr;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(void *, [2], 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  uVar2 = (uint3)uStack_24;
  FUN_00838320(param_1,0);
  uVar3 = HasFlag(param_1,"reset");
  if ((char)uVar3 != '\0') {
    iVar8 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar8 + 0x13c) = DAT_016c9234;
    *(undefined4 *)(iVar8 + 0x140) = DAT_016c9238;
    *(undefined4 *)(iVar8 + 0x144) = DAT_016c923c;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"gravity",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    iVar8 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar8 + 0x13c) = *(undefined4 *)(iVar8 + 0x13c);
    *(undefined4 *)(iVar8 + 0x140) = *(undefined4 *)(iVar8 + 0x140);
    *(float *)(iVar8 + 0x144) = (float)(-fVar9 + (float10)*(float *)(iVar8 + 0x144));
  }
  puVar4 = (undefined4 *)OptionArguments(param_1,"wind",(int *)local_20,1,0x7fffffff);
  if (puVar4 != (undefined4 *)0x0) {
    pfVar5 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_c,*puVar4);
    fStack_10 = 1.0 / SQRT(*pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + 1e-08
                          );
    fStack_18 = *pfVar5 * fStack_10;
    fStack_14 = pfVar5[1] * fStack_10;
    fStack_10 = fStack_10 * pfVar5[2];
    if (1 < (int)local_20[0]) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[1]);
      fStack_18 = (float)((float10)fStack_18 * fVar9);
      fStack_14 = (float)((float10)fStack_14 * fVar9);
      fStack_10 = (float)(fVar9 * (float10)fStack_10);
    }
    iVar8 = *(int *)((int)this + 0xc);
    *(float *)(iVar8 + 0x13c) = fStack_18 + *(float *)(iVar8 + 0x13c);
    *(float *)(iVar8 + 0x140) = fStack_14 + *(float *)(iVar8 + 0x140);
    *(float *)(iVar8 + 0x144) = fStack_10 + *(float *)(iVar8 + 0x144);
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"worldWind",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x148) = (float)fVar9;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"worldGravity",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x14c) = (float)fVar9;
  }
  puVar4 = (undefined4 *)OptionArguments(param_1,"bomb",(int *)local_20,1,2);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x150) = (float)fVar9;
    if (1 < (int)local_20[0]) {
      puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_c,puVar4[1]);
      iVar8 = *(int *)((int)this + 0xc);
      *(undefined4 *)(iVar8 + 0x154) = *puVar4;
      *(undefined4 *)(iVar8 + 0x158) = puVar4[1];
      *(undefined4 *)(iVar8 + 0x15c) = puVar4[2];
    }
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"drag",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x160) = (float)fVar9;
  }
  uStack_24 = (uint)(uint3)uStack_24;
  puVar4 = (undefined4 *)OptionArguments(param_1,"attractor",(int *)local_20,3,0x7fffffff);
  if (puVar4 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_c,*puVar4);
    iVar8 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar8 + 0x234) = *puVar6;
    *(undefined4 *)(iVar8 + 0x238) = puVar6[1];
    *(undefined4 *)(iVar8 + 0x23c) = puVar6[2];
    local_20[0] = (void *)((int)local_20[0] + -1);
    puVar4 = puVar4 + 1;
    uStack_24 = CONCAT13(1,uVar2);
    if (puVar4 != (undefined4 *)0x0) goto LAB_00f56150;
  }
  puVar4 = (undefined4 *)OptionArguments(param_1,"presetAttractor",(int *)local_20,2,0x7fffffff);
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
LAB_00f56150: ;
  fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
  *(float *)(*(int *)((int)this + 0xc) + 0x254) = (float)fVar9;
  iVar8 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar8 + 0x244);
  local_20[0] = *(void **)(iVar8 + 0x240);
  memcpy(local_20[0],_Src,0);
  *(int *)(iVar8 + 0x244) = *(int *)(iVar8 + 0x244) + ((int)_Src - (int)local_20[0] >> 2) * -4;
  iVar8 = 1;
  if (1 < uStack_24) {
    do {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[iVar8]);
      local_20[0] = (void *)ghidra_f2p((float)fVar9);
      iVar1 = *(int *)((int)this + 0xc);
      pfVar5 = *(float **)(iVar1 + 0x244);
      if (pfVar5 < *(float **)(iVar1 + 0x248)) {
        *(float **)(iVar1 + 0x244) = pfVar5 + 1;
        if (pfVar5 != (float *)0x0) {
          *pfVar5 = ghidra_p2f((void *)(local_20[0]));
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x240),pfVar5,local_20);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uStack_24);
  }
  puVar7 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar7 = *puVar7 | 0x800000;
  puVar7 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
    *puVar7 = *puVar7 & 0xfeffffff;
  }
  else {
    *puVar7 = *puVar7 | 0x1000000;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(unaff_retaddr,"killRange",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 600) = (float)fVar9;
  }
  return;
}
#undef uStack_24
#undef local_20
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef auStack_c
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#define DAT_016c9234 (*(undefined4 *)GIMG(0x16c9234))
#define DAT_016c9238 (*(undefined4 *)GIMG(0x16c9238))
#define DAT_016c923c (*(undefined4 *)GIMG(0x16c923c))

// namespace_cCloudWarpCommand_Execute @ 0x00f56260 (SporeApp(V2).c:1806957) [frame, vcall_this]
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#undef _DAT_016c92b8
#define DAT_016c9234 (*(float *)GIMG(0x16c9234))
#define DAT_016c9238 (*(float *)GIMG(0x16c9238))
#define DAT_016c923c (*(float *)GIMG(0x16c923c))
#define _DAT_016c92b8 (*(undefined4 *)GIMG(0x16c92b8))
void namespace_cCloudWarpCommand_Execute(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  uint *puVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  FUN_00838320(param_1,0);
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"screw",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x168) = (float)fVar7;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"spiral",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x168) = (float)fVar7;
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x20000000;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"wiggle",4);
  if (puVar3 != (undefined4 *)0x0) {
    uStack_38 = 0;
    fStack_34 = 0.0;
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_34 = (float)fVar7;
    uStack_28 = uStack_38;
    fStack_2c = fStack_3c;
    fStack_24 = fStack_34;
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    fStack_34 = (float)fVar7;
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[2]);
    fStack_3c = (float)fVar7;
    fVar7 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)puVar3[3],0.0);
    fStack_40 = DAT_016c9230 * DAT_016c92cc * (float)fVar7 + 12582912.0;
    fVar9 = *(float *)(&DAT_01677840 + ((uint)fStack_40 & 0xf) * 8);
    fVar8 = DAT_016c92cc * (float)fVar7 - (float)((int)fStack_40 + -0x4b400000) * _DAT_016c92b8;
    fVar2 = *(float *)(&DAT_01677844 + ((uint)fStack_40 & 0xf) * 8);
    fStack_18 = -(((fVar2 - fVar9 * fVar8 * 0.5) * fVar8 + fVar9) * fStack_3c);
    fStack_1c = (fVar2 - (fVar2 * fVar8 * 0.5 + fVar9) * fVar8) * fStack_3c;
    fStack_14 = 0.0;
    FUN_00a9a7a0((void *)(*(int *)((int)this + 0xc) + 0x16c),&fStack_2c);
  }
  puVar3 = (undefined4 *)OptionArguments(param_1,"wiggleDir",&iStack_44,2,3);
  if (puVar3 != (undefined4 *)0x0) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_30 = (float)fVar7;
    pfVar4 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &fStack_3c,puVar3[1]);
    fStack_1c = *pfVar4;
    fStack_18 = pfVar4[1];
    fStack_14 = pfVar4[2];
    uStack_20 = DAT_016c923c;
    uVar6 = DAT_016c9234;
    fVar9 = DAT_016c9238;
    if (2 < iStack_44) {
      puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &uStack_38,puVar3[2]);
      uStack_20 = puVar3[2];
      uVar6 = *puVar3;
      fVar9 = (float)puVar3[1];
    }
    uStack_28 = uVar6;
    fStack_24 = fVar9;
    FUN_00a9a7a0((void *)(*(int *)((int)this + 0xc) + 0x16c),&fStack_2c);
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"bloomAlpha",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_40 = (float)fVar7;
    fVar9 = 0.0;
    if (0.0 <= fStack_40) {
      fVar9 = fStack_40;
    }
    fVar9 = fVar9 * 255.0;
    if (255.0 <= fVar9) {
      fVar9 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x181) = (char)(int)ROUND(fVar9);
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    fStack_3c = (float)(fVar7 * (float10)0.0625);
    fVar9 = 0.0;
    if (0.0 <= fStack_3c) {
      fVar9 = fStack_3c;
    }
    fVar9 = fVar9 * 255.0;
    if (255.0 <= fVar9) {
      fVar9 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x180) = (char)(int)ROUND(fVar9);
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x184) = 0;
    iVar5 = EA_ArgScript_cArguments_OptionArguments(param_1,"reverseAlpha",0);
    if (iVar5 != 0) {
      *(undefined1 *)(*(int *)((int)this + 0xc) + 0x184) = 1;
    }
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"bloomSize",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_40 = (float)fVar7;
    fVar9 = 0.0;
    if (0.0 <= fStack_40) {
      fVar9 = fStack_40;
    }
    fVar9 = fVar9 * 255.0;
    if (255.0 <= fVar9) {
      fVar9 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x183) = (char)(int)ROUND(fVar9);
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    fVar9 = 0.0;
    if (0.0 <= (float)(fVar7 * (float10)0.0625)) {
      fVar9 = (float)(fVar7 * (float10)0.0625);
    }
    fVar9 = fVar9 * 255.0;
    if (255.0 <= fVar9) {
      fVar9 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x182) = (char)(int)ROUND(fVar9);
  }
  return;
}
#undef iStack_44
#undef fStack_40
#undef fStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef fStack_24
#undef uStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#undef _DAT_016c92b8
#define DAT_016c9234 (*(undefined4 *)GIMG(0x16c9234))
#define DAT_016c9238 (*(undefined4 *)GIMG(0x16c9238))
#define DAT_016c923c (*(undefined4 *)GIMG(0x16c923c))

// FUN_00f56660 @ 0x00f56660 (SporeApp(V2).c:1807099) [frame, vcall_this]
void FUN_00f56660(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int iVar2;
  void *this_00;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint uVar8;
  float10 fVar9;
  float fVar10;
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = param_1;
  iVar3 = EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,0,0x7fffffff);
  uVar8 = 0;
  if (0 < (int)param_1) {
    uVar4 = 0;
    do {
      fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*(float *)(iVar3 + uVar4 * 4),-1.0);
      local_c = (float)fVar9;
      iVar2 = *(int *)((int)this + 0xc);
      pfVar6 = *(float **)(iVar2 + 0x220);
      if (pfVar6 < *(float **)(iVar2 + 0x224)) {
        *(float **)(iVar2 + 0x220) = pfVar6 + 1;
        if (pfVar6 != (float *)0x0) {
          *pfVar6 = local_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar2 + 0x21c),pfVar6,&local_c);
      }
      uVar8 = uVar8 + 1;
      uVar4 = uVar8 & 0xffff;
    } while ((int)uVar4 < (int)param_1);
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x80000;
  puVar5 = (undefined4 *)OptionArguments(this_00,"delay",(int *)&param_1,1,2);
  if (puVar5 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
    fStack_8 = (float)fVar9;
    fVar10 = 0.0;
    if (1 < (int)param_1) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar5[1]);
      fVar10 = (float)fVar9;
      local_c = fVar10;
    }
    iVar3 = *(int *)((int)this + 0xc);
    fStack_4 = fVar10 + fStack_8;
    *(float *)(iVar3 + 0x200) = fStack_8 - fVar10;
    *(float *)(iVar3 + 0x204) = fStack_4;
    fStack_8 = fStack_8 - fVar10;
  }
  puVar5 = (undefined4 *)OptionArguments(this_00,"strength",(int *)&param_1,1,2);
  if (puVar5 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
    local_c = (float)fVar9;
    fVar10 = 0.0;
    if (1 < (int)param_1) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar5[1]);
      fVar10 = (float)fVar9;
    }
    iVar3 = *(int *)((int)this + 0xc);
    fStack_8 = local_c - fVar10;
    fStack_4 = fVar10 + local_c;
    *(float *)(iVar3 + 0x208) = fStack_8;
    *(float *)(iVar3 + 0x20c) = fStack_4;
  }
  pfVar6 = (float *)OptionArguments(this_00,"randomTurn",(int *)&param_1,1,0x7fffffff);
  if (pfVar6 == (float *)0x0) {
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x210) = 0;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x214) = 0;
  }
  else {
    fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar6,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x210) = (float)fVar9;
    if ((int)param_1 < 2) {
      *(undefined4 *)(*(int *)((int)this + 0xc) + 0x214) = 0;
    }
    else {
      fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),pfVar6[1],0.0);
      *(float *)(*(int *)((int)this + 0xc) + 0x214) = (float)fVar9;
    }
  }
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x230) = 2;
  uVar7 = HasFlag(this_00,"sustain");
  if ((char)uVar7 != '\0') {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x230) = 1;
  }
  uVar7 = HasFlag(this_00,"loop");
  if ((char)uVar7 != '\0') {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x230) = 0;
  }
  pfVar6 = (float *)EA_ArgScript_cArguments_OptionArguments(this_00,"mix",1);
  if (pfVar6 != (float *)0x0) {
    fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar6,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x218) = (float)fVar9;
  }
  uVar7 = HasFlag(this_00,"wait");
  if ((char)uVar7 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x100000;
  }
  return;
}
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_00f56950 @ 0x00f56950 (SporeApp(V2).c:1807213) [frame, vcall_this]
void FUN_00f56950(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
#define local_c GHIDRA_FVAR(int, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_c,0,0x7fffffff);
  if (0 < local_c) {
    iVar3 = *(int *)((int)this + 0xc);
    _Src = *(void **)(iVar3 + 0x70);
    _Dst = *(void **)(iVar3 + 0x6c);
    memcpy(_Dst,_Src,0);
    *(int *)(iVar3 + 0x70) = *(int *)(iVar3 + 0x70) + ((int)_Src - (int)_Dst >> 2) * -4;
    iVar3 = 0;
    if (0 < local_c) {
      do {
        fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                   ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar3 * 4));
        fStack_8 = (float)fVar4;
        iVar1 = *(int *)((int)this + 0xc);
        pfVar2 = *(float **)(iVar1 + 0x70);
        if (pfVar2 < *(float **)(iVar1 + 0x74)) {
          *(float **)(iVar1 + 0x70) = pfVar2 + 1;
          if (pfVar2 != (float *)0x0) {
            *pfVar2 = fStack_8;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x6c),pfVar2,&fStack_8);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_c);
    }
  }
  FUN_00f52b80(param_1,*(int *)((int)this + 0xc) + 8,*(int **)((int)this + 4));
  return;
}
#undef local_c
#undef fStack_8
#undef local_4

// FUN_00f56a30 @ 0x00f56a30 (SporeApp(V2).c:1807260) [frame, vcall_this]
void FUN_00f56a30(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar3 = EA_ArgScript_cArguments_MainArguments(param_1,&local_10,1,0x7fffffff);
  puVar6 = (undefined4 *)(*(int *)((int)this + 0xc) + 0x188);
  FUN_009e0480(puVar6,(undefined4 *)*puVar6,*(undefined4 **)(*(int *)((int)this + 0xc) + 0x18c));
  iVar7 = 0;
  if (0 < local_10) {
    do {
      puVar4 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 4) + 0xb0))
                         ((void *)(*(int *)((int)this + 4)), local_c,*(undefined4 *)(iVar3 + iVar7 * 4));
      iVar2 = *(int *)((int)this + 0xc);
      puVar6 = *(undefined4 **)(iVar2 + 0x18c);
      if (puVar6 < *(undefined4 **)(iVar2 + 400)) {
        *(undefined4 **)(iVar2 + 0x18c) = puVar6 + 3;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar4;
          puVar6[1] = puVar4[1];
          puVar6[2] = puVar4[2];
        }
      }
      else {
        FUN_007ed1b0((void *)(iVar2 + 0x188),puVar6,puVar4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_10);
  }
  pcVar5 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar5 = strstr(pcVar5,(char *)&_SubStr_01414598);
  if (pcVar5 != (char *)0x0) {
    FUN_007ecc30(0.003921569,(int *)(*(int *)((int)this + 0xc) + 0x188));
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x40000000;
  HasFlag(param_1,"orient");
  return;
}
#undef local_10
#undef local_c

// FUN_00f56b30 @ 0x00f56b30 (SporeApp(V2).c:1807311) [frame, vcall_this]
void FUN_00f56b30(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  void *_Src;
  void *_Dst;
  float *pfVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar6 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar6 + 0x1a0);
  _Dst = *(void **)(iVar6 + 0x19c);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar6 + 0x1a0) = *(int *)(iVar6 + 0x1a0) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar6 = 0;
  if (0 < local_8) {
    do {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar6 * 4));
      fStack_c = (float)fVar7;
      iVar4 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar4 + 0x1a0);
      if (pfVar2 < *(float **)(iVar4 + 0x1a4)) {
        *(float **)(iVar4 + 0x1a0) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar4 + 0x19c),pfVar2,&fStack_c);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_8);
  }
  pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar3 = strstr(pcVar3,(char *)&_SubStr_01414598);
  if (pcVar3 != (char *)0x0) {
    iVar6 = *(int *)((int)this + 0xc);
    iVar4 = *(int *)(iVar6 + 0x19c);
    uVar5 = 0;
    if (*(int *)(iVar6 + 0x1a0) - iVar4 >> 2 != 0) {
      do {
        *(float *)(iVar4 + uVar5 * 4) = *(float *)(iVar4 + uVar5 * 4) * 0.003921569;
        iVar4 = *(int *)(iVar6 + 0x19c);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(iVar6 + 0x1a0) - iVar4 >> 2));
    }
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x40000000;
  HasFlag(param_1,"orient");
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00f56c70 @ 0x00f56c70 (SporeApp(V2).c:1807375)
undefined4 * FUN_00f56c70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x2b0);
  if ((1 < *(int *)((int)this + 0x2b8) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f53420((undefined4 *)((int)this + 0x40));
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f56cc0 @ 0x00f56cc0 (SporeApp(V2).c:1807394)
undefined4 * FUN_00f56cc0(void *this, int param_1)
{
  void *pvVar1;
  int iVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_0148e908;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  FUN_004aa350((undefined4 *)((int)this + 100),
               *(int *)(param_1 + 0x68) - *(int *)(param_1 + 100) >> 2);
  sVar3 = *(int *)(param_1 + 0x68) - (int)*(void **)(param_1 + 100);
  pvVar1 = memcpy(*(void **)((int)this + 100),*(void **)(param_1 + 100),sVar3);
  *(void **)((int)this + 0x68) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined2 *)((int)this + 0x7c) = *(undefined2 *)(param_1 + 0x7c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  FUN_004aa350((undefined4 *)((int)this + 0x84),
               *(int *)(param_1 + 0x88) - *(int *)(param_1 + 0x84) >> 2);
  sVar3 = *(int *)(param_1 + 0x88) - (int)*(void **)(param_1 + 0x84);
  pvVar1 = memcpy(*(void **)((int)this + 0x84),*(void **)(param_1 + 0x84),sVar3);
  *(void **)((int)this + 0x88) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  FUN_004aa350((undefined4 *)((int)this + 0x9c),
               *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) >> 2);
  sVar3 = *(int *)(param_1 + 0xa0) - (int)*(void **)(param_1 + 0x9c);
  pvVar1 = memcpy(*(void **)((int)this + 0x9c),*(void **)(param_1 + 0x9c),sVar3);
  *(void **)((int)this + 0xa0) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  FUN_004aa350((undefined4 *)((int)this + 0xb4),
               *(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4) >> 2);
  sVar3 = *(int *)(param_1 + 0xb8) - (int)*(void **)(param_1 + 0xb4);
  pvVar1 = memcpy(*(void **)((int)this + 0xb4),*(void **)(param_1 + 0xb4),sVar3);
  *(void **)((int)this + 0xb8) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  FUN_006f50f0((void *)((int)this + 0xd0),(int *)(param_1 + 0xd0));
  *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)(param_1 + 0xec);
  FUN_004aa350((undefined4 *)((int)this + 0xf0),
               *(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2);
  sVar3 = *(int *)(param_1 + 0xf4) - (int)*(void **)(param_1 + 0xf0);
  pvVar1 = memcpy(*(void **)((int)this + 0xf0),*(void **)(param_1 + 0xf0),sVar3);
  *(void **)((int)this + 0xf4) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0x104) = *(undefined4 *)(param_1 + 0x104);
  puVar4 = (undefined4 *)(param_1 + 0x108);
  puVar5 = (undefined4 *)((int)this + 0x108);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)((int)this + 0x128) = *(undefined1 *)(param_1 + 0x128);
  *(undefined1 *)((int)this + 0x129) = *(undefined1 *)(param_1 + 0x129);
  *(undefined1 *)((int)this + 0x12a) = *(undefined1 *)(param_1 + 0x12a);
  *(undefined1 *)((int)this + 299) = *(undefined1 *)(param_1 + 299);
  *(undefined1 *)((int)this + 300) = *(undefined1 *)(param_1 + 300);
  *(undefined1 *)((int)this + 0x12d) = *(undefined1 *)(param_1 + 0x12d);
  *(undefined1 *)((int)this + 0x12e) = *(undefined1 *)(param_1 + 0x12e);
  *(undefined1 *)((int)this + 0x12f) = *(undefined1 *)(param_1 + 0x12f);
  *(undefined4 *)((int)this + 0x130) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)((int)this + 0x134) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)((int)this + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)((int)this + 0x140) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)((int)this + 0x144) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)((int)this + 0x148) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)((int)this + 0x14c) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)((int)this + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)((int)this + 0x154) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)((int)this + 0x158) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)((int)this + 0x160) = *(undefined4 *)(param_1 + 0x160);
  FUN_00a9a310((void *)((int)this + 0x164),(int *)(param_1 + 0x164));
  *(undefined1 *)((int)this + 0x178) = *(undefined1 *)(param_1 + 0x178);
  *(undefined1 *)((int)this + 0x179) = *(undefined1 *)(param_1 + 0x179);
  *(undefined1 *)((int)this + 0x17a) = *(undefined1 *)(param_1 + 0x17a);
  *(undefined1 *)((int)this + 0x17b) = *(undefined1 *)(param_1 + 0x17b);
  *(undefined1 *)((int)this + 0x17c) = *(undefined1 *)(param_1 + 0x17c);
  FUN_006f50f0((void *)((int)this + 0x180),(int *)(param_1 + 0x180));
  FUN_004aa350((undefined4 *)((int)this + 0x194),
               *(int *)(param_1 + 0x198) - *(int *)(param_1 + 0x194) >> 2);
  sVar3 = *(int *)(param_1 + 0x198) - (int)*(void **)(param_1 + 0x194);
  pvVar1 = memcpy(*(void **)((int)this + 0x194),*(void **)(param_1 + 0x194),sVar3);
  *(void **)((int)this + 0x198) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  FUN_00a87920((void *)((int)this + 0x1a8),(int *)(param_1 + 0x1a8));
  *(undefined4 *)((int)this + 0x1bc) = *(undefined4 *)(param_1 + 0x1bc);
  *(undefined4 *)((int)this + 0x1c0) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)((int)this + 0x1c4) = *(undefined4 *)(param_1 + 0x1c4);
  *(undefined4 *)((int)this + 0x1c8) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)(param_1 + 0x1d0);
  *(undefined4 *)((int)this + 0x1d4) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)(param_1 + 0x1dc);
  *(undefined4 *)((int)this + 0x1e0) = *(undefined4 *)(param_1 + 0x1e0);
  *(undefined4 *)((int)this + 0x1e4) = *(undefined4 *)(param_1 + 0x1e4);
  *(undefined4 *)((int)this + 0x1e8) = *(undefined4 *)(param_1 + 0x1e8);
  *(undefined4 *)((int)this + 0x1ec) = *(undefined4 *)(param_1 + 0x1ec);
  *(undefined4 *)((int)this + 0x1f0) = *(undefined4 *)(param_1 + 0x1f0);
  *(undefined4 *)((int)this + 500) = *(undefined4 *)(param_1 + 500);
  FUN_00a9a7f0((void *)((int)this + 0x1f8),(undefined4 *)(param_1 + 0x1f8));
  *(undefined4 *)((int)this + 0x22c) = *(undefined4 *)(param_1 + 0x22c);
  *(undefined4 *)((int)this + 0x230) = *(undefined4 *)(param_1 + 0x230);
  *(undefined4 *)((int)this + 0x234) = *(undefined4 *)(param_1 + 0x234);
  FUN_004aa350((undefined4 *)((int)this + 0x238),
               *(int *)(param_1 + 0x23c) - *(int *)(param_1 + 0x238) >> 2);
  sVar3 = *(int *)(param_1 + 0x23c) - (int)*(void **)(param_1 + 0x238);
  pvVar1 = memcpy(*(void **)((int)this + 0x238),*(void **)(param_1 + 0x238),sVar3);
  *(void **)((int)this + 0x23c) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0x24c) = *(undefined4 *)(param_1 + 0x24c);
  *(undefined4 *)((int)this + 0x250) = *(undefined4 *)(param_1 + 0x250);
  FUN_00a9a370((void *)((int)this + 0x254),(int *)(param_1 + 0x254));
  return this;
}

// FUN_00f57280 @ 0x00f57280 (SporeApp(V2).c:1807538) [vcall_this]
void FUN_00f57280(void *this, void *param_1)
{
  uint *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float10 fVar4;
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  FUN_004afc80((void *)(*(int *)((int)this + 0xc) + 0x6c),1);
  pfVar2 = *(float **)(*(int *)((int)this + 0xc) + 0x6c);
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
  *pfVar2 = (float)fVar4;
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 1;
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x80) = 0x3c23d70a;
  *(undefined2 *)(*(int *)((int)this + 0xc) + 0x84) = 1;
  FUN_00f52b80(param_1,*(int *)((int)this + 0xc) + 8,*(int **)((int)this + 4));
  return;
}

// FUN_00f57590 @ 0x00f57590 (SporeApp(V2).c:1807561)
int FUN_00f57590(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  FUN_0050d4e0((void *)((int)this + 100),(uint *)(param_1 + 100));
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined2 *)((int)this + 0x7c) = *(undefined2 *)(param_1 + 0x7c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  FUN_0050d4e0((void *)((int)this + 0x84),(uint *)(param_1 + 0x84));
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  FUN_0050d4e0((void *)((int)this + 0x9c),(uint *)(param_1 + 0x9c));
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  FUN_0050d4e0((void *)((int)this + 0xb4),(uint *)(param_1 + 0xb4));
  *(undefined4 *)((int)this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  FUN_006f5cd0((void *)((int)this + 0xd0),(int *)(param_1 + 0xd0));
  *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)(param_1 + 0xec);
  FUN_0050d4e0((void *)((int)this + 0xf0),(uint *)(param_1 + 0xf0));
  *(undefined4 *)((int)this + 0x104) = *(undefined4 *)(param_1 + 0x104);
  puVar2 = (undefined4 *)(param_1 + 0x108);
  puVar3 = (undefined4 *)((int)this + 0x108);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)((int)this + 0x128) = *(undefined1 *)(param_1 + 0x128);
  *(undefined1 *)((int)this + 0x129) = *(undefined1 *)(param_1 + 0x129);
  *(undefined1 *)((int)this + 0x12a) = *(undefined1 *)(param_1 + 0x12a);
  *(undefined1 *)((int)this + 299) = *(undefined1 *)(param_1 + 299);
  *(undefined1 *)((int)this + 300) = *(undefined1 *)(param_1 + 300);
  *(undefined1 *)((int)this + 0x12d) = *(undefined1 *)(param_1 + 0x12d);
  *(undefined1 *)((int)this + 0x12e) = *(undefined1 *)(param_1 + 0x12e);
  *(undefined1 *)((int)this + 0x12f) = *(undefined1 *)(param_1 + 0x12f);
  *(undefined4 *)((int)this + 0x130) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)((int)this + 0x134) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)((int)this + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)((int)this + 0x140) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)((int)this + 0x144) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)((int)this + 0x148) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)((int)this + 0x14c) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)((int)this + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)((int)this + 0x154) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)((int)this + 0x158) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)((int)this + 0x160) = *(undefined4 *)(param_1 + 0x160);
  FUN_00a9a3d0((void *)((int)this + 0x164),(int *)(param_1 + 0x164));
  *(undefined1 *)((int)this + 0x178) = *(undefined1 *)(param_1 + 0x178);
  *(undefined1 *)((int)this + 0x179) = *(undefined1 *)(param_1 + 0x179);
  *(undefined1 *)((int)this + 0x17a) = *(undefined1 *)(param_1 + 0x17a);
  *(undefined1 *)((int)this + 0x17b) = *(undefined1 *)(param_1 + 0x17b);
  *(undefined1 *)((int)this + 0x17c) = *(undefined1 *)(param_1 + 0x17c);
  FUN_006f5cd0((void *)((int)this + 0x180),(int *)(param_1 + 0x180));
  FUN_0050d4e0((void *)((int)this + 0x194),(uint *)(param_1 + 0x194));
  FUN_00a87b90((void *)((int)this + 0x1a8),(uint *)(param_1 + 0x1a8));
  *(undefined4 *)((int)this + 0x1bc) = *(undefined4 *)(param_1 + 0x1bc);
  *(undefined4 *)((int)this + 0x1c0) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)((int)this + 0x1c4) = *(undefined4 *)(param_1 + 0x1c4);
  *(undefined4 *)((int)this + 0x1c8) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)(param_1 + 0x1d0);
  *(undefined4 *)((int)this + 0x1d4) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)(param_1 + 0x1dc);
  *(undefined4 *)((int)this + 0x1e0) = *(undefined4 *)(param_1 + 0x1e0);
  *(undefined4 *)((int)this + 0x1e4) = *(undefined4 *)(param_1 + 0x1e4);
  *(undefined4 *)((int)this + 0x1e8) = *(undefined4 *)(param_1 + 0x1e8);
  *(undefined4 *)((int)this + 0x1ec) = *(undefined4 *)(param_1 + 0x1ec);
  *(undefined4 *)((int)this + 0x1f0) = *(undefined4 *)(param_1 + 0x1f0);
  *(undefined4 *)((int)this + 500) = *(undefined4 *)(param_1 + 500);
  *(undefined4 *)((int)this + 0x1f8) = *(undefined4 *)(param_1 + 0x1f8);
  *(undefined4 *)((int)this + 0x1fc) = *(undefined4 *)(param_1 + 0x1fc);
  *(undefined4 *)((int)this + 0x200) = *(undefined4 *)(param_1 + 0x200);
  *(undefined4 *)((int)this + 0x204) = *(undefined4 *)(param_1 + 0x204);
  *(undefined4 *)((int)this + 0x208) = *(undefined4 *)(param_1 + 0x208);
  *(undefined4 *)((int)this + 0x20c) = *(undefined4 *)(param_1 + 0x20c);
  *(undefined4 *)((int)this + 0x210) = *(undefined4 *)(param_1 + 0x210);
  FUN_0050d4e0((void *)((int)this + 0x214),(uint *)(param_1 + 0x214));
  *(undefined1 *)((int)this + 0x228) = *(undefined1 *)(param_1 + 0x228);
  *(undefined4 *)((int)this + 0x22c) = *(undefined4 *)(param_1 + 0x22c);
  *(undefined4 *)((int)this + 0x230) = *(undefined4 *)(param_1 + 0x230);
  *(undefined4 *)((int)this + 0x234) = *(undefined4 *)(param_1 + 0x234);
  FUN_0050d4e0((void *)((int)this + 0x238),(uint *)(param_1 + 0x238));
  *(undefined4 *)((int)this + 0x24c) = *(undefined4 *)(param_1 + 0x24c);
  *(undefined4 *)((int)this + 0x250) = *(undefined4 *)(param_1 + 0x250);
  FUN_00a9a500((void *)((int)this + 0x254),(int *)(param_1 + 0x254));
  return (int)this;
}

// FUN_00f57a30 @ 0x00f57a30 (SporeApp(V2).c:1807681) [ci_lift, frame]
void FUN_00f57a30_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x58);
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;
#define local_58 GHIDRA_FARR(uint, [2], 0x58)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  puVar5 = (undefined4 *)FUN_00838320(param_1,1);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_58[0] = 0;
  local_50 = 0xffffffff;
  local_4c = 0xffffffff;
  local_48 = 0x3f800000;
  local_44 = 0x3f800000;
  local_34 = 0x3f800000;
  local_24 = 0xce6e6b28;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  uVar6 = HasFlag(param_1,"reset");
  if ((char)uVar6 != '\0') {
    iVar2 = *(int *)((int)this + 0xc);
    puVar3 = *(undefined4 **)(iVar2 + 0x1b4);
    pvVar4 = *(void **)(iVar2 + 0x1b0);
    pvVar7 = FUN_00a87470(puVar3,puVar3,pvVar4);
    FUN_00a87300((uint)pvVar7,*(uint *)(iVar2 + 0x1b4));
    iVar8 = (int)((ulonglong)((longlong)((int)puVar3 - (int)pvVar4) * -0x2e8ba2e9) >> 0x20);
    *(int *)(iVar2 + 0x1b4) = *(int *)(iVar2 + 0x1b4) + ((iVar8 >> 4) - (iVar8 >> 0x1f)) * 0x58;
  }
  FUN_00a7d280((void *)*puVar5,param_1,local_58,*(int **)(*(int *)((int)this + 0xc) + 0x270));
  iVar2 = *(int *)((int)this + 0xc);
  puVar5 = *(undefined4 **)(iVar2 + 0x1b4);
  if (puVar5 < *(undefined4 **)(iVar2 + 0x1b8)) {
    *(undefined4 **)(iVar2 + 0x1b4) = puVar5 + 0x16;
    if (puVar5 != (undefined4 *)0x0) {
      FUN_00a87280(puVar5,local_58);
    }
  }
  else {
    FUN_00a87d20((void *)(iVar2 + 0x1b0),puVar5,local_58);
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x1000;
  if ((local_18 != 0) && (*(int *)(local_18 + -4) != 0)) {
    FUN_00f47380(local_18);
  }
  return;
}
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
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

// FUN_00f57c50 @ 0x00f57c50 (SporeApp(V2).c:1807762) [vcall_this]
void FUN_00f57c50(int *param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  iVar2 = param_3;
  *(int **)(param_3 + 8) = param_1;
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), param_3 + 0xc,8);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x14),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x18,8);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x20,8);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x28,0xc);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x34,0xc);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x40,8);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x48,0xc);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x54,0xc);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x60),1,0);
  FUN_007d27d0(piVar1,(int *)(iVar2 + 100));
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x78),1,0);
  FUN_0093a700(piVar1,(undefined2 *)(iVar2 + 0x7c),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x80),1,0);
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x84));
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x98),1,0);
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x9c));
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0xb0),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 200),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0xcc),1,0);
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0xb4));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0xf0));
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x104),1,0);
  FUN_007ed920(piVar1,(int *)(iVar2 + 0xd0));
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0xe4,0xc);
  FUN_00a85b00(piVar1,(uint *)(iVar2 + 0x108));
  FUN_0093a6c0(piVar1,iVar2 + 0x128,1);
  FUN_0093a6c0(piVar1,iVar2 + 0x129,1);
  FUN_0093a6c0(piVar1,iVar2 + 0x12a,1);
  FUN_0093a6c0(piVar1,iVar2 + 299,1);
  FUN_0093a6c0(piVar1,iVar2 + 300,1);
  FUN_0093a6c0(piVar1,iVar2 + 0x12d,1);
  FUN_0093a6c0(piVar1,iVar2 + 0x12e,1);
  FUN_0093a6c0(piVar1,iVar2 + 0x12f,1);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x130),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x134,0xc);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x140),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x144),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x148),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x14c,0xc);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x158),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x15c),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x160),1,0);
  FUN_00a9a870(piVar1,(int *)(iVar2 + 0x164));
  FUN_0093a6c0(piVar1,iVar2 + 0x178,1);
  FUN_0093a6c0(piVar1,iVar2 + 0x179,1);
  FUN_0093a6c0(piVar1,iVar2 + 0x17a,1);
  FUN_0093a6c0(piVar1,iVar2 + 0x17b,1);
  FUN_007ed920(piVar1,(int *)(iVar2 + 0x180));
  FUN_007d27d0(piVar1,(int *)(iVar2 + 0x194));
  FUN_00a87f50(piVar1,(int *)(iVar2 + 0x1a8));
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x1bc),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x1c0),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x1c4),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x1c8),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x1cc),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x1d0),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x1d4),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x1d8,8);
  FUN_0093a800(piVar1,(uint *)(iVar2 + 0x1e0),1,0);
  FUN_0093a800(piVar1,(uint *)(iVar2 + 0x1e8),1,0);
  FUN_0093a800(piVar1,(uint *)(iVar2 + 0x1f0),1,0);
  FUN_00a7b9a0(piVar1,iVar2 + 0x1f8);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x22c,0xc);
  FUN_00a7ba10(piVar1,(int *)(iVar2 + 0x238));
  FUN_00a9a8d0(piVar1,(int *)(iVar2 + 0x254));
  return;
}

// FUN_00f580f0 @ 0x00f580f0 (SporeApp(V2).c:1807845) [code_label]
#undef _DAT_01676414
#undef _DAT_0167641c
#undef _DAT_01676420
#undef _DAT_01676428
#undef _DAT_0167642c
#define _DAT_01676414 (*(undefined4 *)GIMG(0x1676414))
#define _DAT_0167641c (*(undefined4 *)GIMG(0x167641c))
#define _DAT_01676420 (*(undefined4 *)GIMG(0x1676420))
#define _DAT_01676428 (*(undefined4 *)GIMG(0x1676428))
#define _DAT_0167642c (*(undefined4 *)GIMG(0x167642c))
void FUN_00f580f0(void)
{
  extern uint LAB_00f53400();
  extern uint LAB_00f574c0();
  extern uint LAB_00f580a0();
  _DAT_01676414 = &LAB_00f574c0;
  _DAT_0167641c = &LAB_00f580a0;
  _DAT_01676420 = &LAB_00f53400;
  _DAT_01676428 = 3;
  _DAT_0167642c = 3;
  return;
}
#undef _DAT_01676414
#undef _DAT_0167641c
#undef _DAT_01676420
#undef _DAT_01676428
#undef _DAT_0167642c

// FUN_00f58120 @ 0x00f58120 (SporeApp(V2).c:1807858)
int FUN_00f58120(int param_1, double param_2_, int param_3, int param_4)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  uint3 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar5 = param_2 + *(float *)(param_1 + 8);
  *(float *)(param_1 + 8) = fVar5;
  uVar3 = (uint3)((uint)param_1 >> 8);
  if (*(float *)(param_1 + 0xc) <= fVar5) {
    return (uint)uVar3 << 8;
  }
  fVar5 = *(float *)(param_1 + 0x20);
  fVar1 = *(float *)(param_1 + 0x24);
  fVar4 = *(float *)(param_4 + 0x6c);
  fVar6 = *(float *)(param_4 + 0x74);
  fVar2 = *(float *)(param_1 + 0x1c);
  fVar7 = *(float *)(param_4 + 0x70) * param_2 + fVar5;
  *(float *)(param_1 + 0x20) = fVar7;
  fVar8 = *(float *)(param_1 + 0x24) + fVar6 * param_2;
  *(float *)(param_1 + 0x24) = fVar8;
  fVar6 = fVar2 + fVar4 * param_2;
  *(float *)(param_1 + 0x1c) = fVar6;
  fVar4 = param_2 * 0.5;
  fVar9 = 1.0 - *(float *)(param_3 + 0x158) * param_2;
  fVar6 = fVar6 * fVar9;
  *(float *)(param_1 + 0x1c) = fVar6;
  fVar7 = fVar7 * fVar9;
  *(float *)(param_1 + 0x20) = fVar7;
  fVar8 = fVar8 * fVar9;
  *(float *)(param_1 + 0x24) = fVar8;
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + (fVar6 + fVar2) * fVar4;
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + (fVar7 + fVar5) * fVar4;
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + (fVar8 + fVar1) * fVar4;
  return CONCAT31(uVar3,1);
}

// FUN_00f58230 @ 0x00f58230 (SporeApp(V2).c:1807904)
void FUN_00f58230(int param_1, undefined4 param_2)
{
  *(undefined4 *)(&DAT_015b0c00 + param_1 * 4) = param_2;
  return;
}

// cSwarmField_Generate @ 0x00f585b0 (SporeApp(V2).c:1807913) [ci_lift, vcall_unknown_this]
void FUN_00f585b0_ghidra(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x28) != *(int *)((int)this + 0x24)) {
    (**(code **)(&DAT_016c9308 + (uint)*(byte *)((int)this + 0x244) * 4))
              (this,param_1,(int)this + 0x240);
    *(short *)((int)this + 0x14c) = *(short *)((int)this + 0x14c) + 1;
    return;
  }
  if (*(code **)(&DAT_016c9388 + (uint)*(byte *)((int)this + 0x244) * 4) != (code *)0x0) {
    (**(code **)(&DAT_016c9388 + (uint)*(byte *)((int)this + 0x244) * 4))
              (this,param_1,(int)this + 0x240);
  }
  *(short *)((int)this + 0x14c) = *(short *)((int)this + 0x14c) + 1;
  return;
}

// cSwarmField_AddNode @ 0x00f58620 (SporeApp(V2).c:1807932)
void cSwarmField_AddNode(void *this, int *param_1)
{
  param_1[1] = *(int *)((int)this + 0x1c);
  *param_1 = (int)this + 0x18;
  *(int **)((int)this + 0x1c) = param_1;
  *(int **)param_1[1] = param_1;
  *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
  return;
}

// FUN_00f58740 @ 0x00f58740 (SporeApp(V2).c:1807945) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00f58740_ghidra(int *param_1)
{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 1);
  }
  if (-1 < param_1[0x8c]) {
    piVar1 = (int *)(**(code **)(*(int *)param_1[10] + 0x20))();
    (**(code **)(*piVar1 + 0x30))((void *)(piVar1), param_1[0x8c]);
  }
  if (-1 < param_1[0x8d]) {
    piVar1 = (int *)(**(code **)(*(int *)param_1[10] + 0x20))();
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), param_1[0x8d]);
  }
  if ((int *)param_1[0x6c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6c] + 0xc))();
    piVar1 = (int *)param_1[0x6c];
    if (piVar1 != (int *)0x0) {
      param_1[0x6c] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x6d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6d] + 0xc))();
    piVar1 = (int *)param_1[0x6d];
    if (piVar1 != (int *)0x0) {
      param_1[0x6d] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x6e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6e] + 0xc))();
    piVar1 = (int *)param_1[0x6e];
    if (piVar1 != (int *)0x0) {
      param_1[0x6e] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  return;
}

// FUN_00f58820 @ 0x00f58820 (SporeApp(V2).c:1807993) [frame, vcall_this]
void FUN_00f58820(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((((param_1 == 0) || (*(short *)(*(int *)((int)this + 0x1c) + 0x7c) == 0)) ||
      (uVar1 = *(uint *)(*(int *)((int)this + 0x1c) + 8), (uVar1 >> 2 & 1) != 0)) ||
     ((uVar1 >> 0x1c & 1) != 0)) {
    if ((*(char *)((int)this + 0xc) == '\0') || (*(char *)((int)this + 0xd) != '\0')) {
      *(undefined1 *)((int)this + 0xd) = 0;
      *(undefined1 *)((int)this + 0xc) = 1;
    }
    *(undefined8 *)((int)this + 0x48) = 0;
    *(undefined8 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0xcc);
    *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)((int)this + 0xd0);
    iVar2 = *(int *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x140) = *(undefined4 *)((int)this + 0xd4);
    *(undefined4 *)((int)this + 0x50) = 0;
    *(undefined4 *)((int)this + 0x60) = 0;
    *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar2 + 0x134);
    *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(iVar2 + 0x138);
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(iVar2 + 0x13c);
    if ((*(uint *)(iVar2 + 8) >> 0x13 & 1) != 0) {
      uVar1 = *(uint *)(iVar2 + 8);
      cConfigManagerUnnamedBE0(&local_c,(float *)(iVar2 + 0x28));
      FUN_00a79430((void *)((int)this + 0x70),(float *)(*(int *)((int)this + 0x1c) + 0x1f8),&local_c
                   ,(byte)(uVar1 >> 0x14) & 1);
    }
    iVar2 = *(int *)((int)this + 0x1c);
    if (*(float *)(iVar2 + 0x18) < 0.0) {
      if (*(float *)(iVar2 + 0x20) < 0.0) {
        *(undefined4 *)((int)this + 0x9c) = 0;
      }
      else {
        local_8 = *(undefined4 *)(iVar2 + 0x24);
        local_c = *(float *)(iVar2 + 0x20);
        fVar4 = FUN_004df2d0(&local_c);
        *(float *)((int)this + 0x9c) = (float)fVar4;
      }
    }
    else {
      local_8 = *(undefined4 *)(iVar2 + 0x1c);
      local_c = *(float *)(iVar2 + 0x18);
      fVar4 = FUN_004df2d0(&local_c);
      *(float *)((int)this + 0x9c) = (float)fVar4;
    }
    *(bool *)((int)this + 0x40) = param_1 != 0;
    if (-1 < *(int *)((int)this + 0x234)) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x20))((void *)(*(int *)((int)this + 0x28)));
      (**(code **)(*piVar3 + 0x24))
                ((void *)(piVar3), *(undefined4 *)((int)this + 0x234),*(undefined1 *)((int)this + 0xe));
      return;
    }
    if (-1 < *(int *)((int)this + 0x230)) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x20))((void *)(*(int *)((int)this + 0x28)));
      (**(code **)(*piVar3 + 0x38))
                ((void *)(piVar3), *(undefined4 *)((int)this + 0x230),*(undefined1 *)((int)this + 0xe));
    }
  }
  return;
}
#undef local_c
#undef local_8

// FUN_00f58a60 @ 0x00f58a60 (SporeApp(V2).c:1808063) [ci_lift, unknown_ret]
undefined4 FUN_00f58a60_ghidra(void *this, int param_1, int *param_2)
{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = *(int *)((int)this + 0x24);
  pfVar2 = *(float **)(iVar1 + 0x84);
  fVar6 = *(float *)((int)this + 0x19c) * *(float *)(param_1 + 0x28);
  if (pfVar2 != *(float **)(iVar1 + 0x88)) {
    iVar3 = (*(int *)(iVar1 + 0x88) - (int)pfVar2 >> 2) + -1;
    if (iVar3 == 0) {
      fVar4 = *pfVar2;
    }
    else {
      fVar5 = (float)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      fVar5 = fVar5 * (*(float *)(param_1 + 8) / *(float *)(param_1 + 0xc));
      iVar3 = (int)fVar5;
      iVar1 = *(int *)(iVar1 + 0x84);
      fVar5 = fVar5 - (float)iVar3;
      if (fVar5 <= 0.0) {
        fVar4 = *(float *)(iVar1 + iVar3 * 4);
      }
      else {
        fVar4 = *(float *)(iVar1 + iVar3 * 4);
        fVar4 = (*(float *)(iVar1 + 4 + iVar3 * 4) - fVar4) * fVar5 + fVar4;
      }
    }
    fVar6 = fVar4 * fVar6;
  }
  FUN_00a7f5a0(*(int *)((int)this + 0x2c),*(void **)((int)this + 0x30),(int *)((int)this + 0x1ec),
               *(int *)((int)this + 0x204),*(float *)((int)this + 0x118) * fVar6,param_2,
               (int *)(param_1 + 0x10),(float *)(param_1 + 0x1c),
               (uint)(*(char *)((int)this + 0x16) == '\0'));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f58b70 @ 0x00f58b70 (SporeApp(V2).c:1808109) [frame]
void FUN_00f58b70(void *this, float *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  fVar7 = *param_1 - *(float *)((int)this + 0x10c);
  fVar6 = param_1[1] - *(float *)((int)this + 0x110);
  local_34 = param_1[2] - *(float *)((int)this + 0x114);
  if (*(float *)((int)this + 0x118) != 1.0) {
    fVar4 = 1.0 / *(float *)((int)this + 0x118);
    fVar7 = fVar4 * fVar7;
    fVar6 = fVar6 * fVar4;
    local_34 = local_34 * fVar4;
  }
  fVar4 = fVar6;
  fVar5 = fVar7;
  if ((*(byte *)((int)this + 0x108) & 2) != 0) {
    fVar5 = *(float *)((int)this + 0x124) * local_34 + *(float *)((int)this + 0x120) * fVar6 +
            *(float *)((int)this + 0x11c) * fVar7;
    fVar4 = *(float *)((int)this + 0x130) * local_34 + *(float *)((int)this + 300) * fVar6 +
            *(float *)((int)this + 0x128) * fVar7;
    local_34 = *(float *)((int)this + 0x13c) * local_34 + *(float *)((int)this + 0x138) * fVar6 +
               *(float *)((int)this + 0x134) * fVar7;
    local_30 = fVar5;
    local_2c = fVar4;
    local_28 = local_34;
  }
  fVar5 = fVar5 - *(float *)((int)this + 0xd4);
  fVar4 = fVar4 - *(float *)((int)this + 0xd8);
  local_34 = local_34 - *(float *)((int)this + 0xdc);
  if (*(float *)((int)this + 0xe0) != 1.0) {
    fVar6 = 1.0 / *(float *)((int)this + 0xe0);
    fVar5 = fVar6 * fVar5;
    fVar4 = fVar4 * fVar6;
    local_34 = local_34 * fVar6;
  }
  local_38 = fVar4;
  local_3c = fVar5;
  if ((*(byte *)((int)this + 0xd0) & 2) != 0) {
    local_3c = *(float *)((int)this + 0xec) * local_34 + *(float *)((int)this + 0xe8) * fVar4 +
               fVar5 * *(float *)((int)this + 0xe4);
    local_38 = *(float *)((int)this + 0xf8) * local_34 + *(float *)((int)this + 0xf4) * fVar4 +
               *(float *)((int)this + 0xf0) * fVar5;
    local_34 = *(float *)((int)this + 0x104) * local_34 + *(float *)((int)this + 0x100) * fVar4 +
               fVar5 * *(float *)((int)this + 0xfc);
    local_30 = local_3c;
    local_2c = local_38;
    local_28 = local_34;
  }
  fVar7 = (*(float *)(*(int *)((int)this + 0x24) + 0x10) +
          *(float *)(*(int *)((int)this + 0x24) + 0xc)) * 0.5;
  fVar6 = fVar7 * fVar7 * 0.5;
  local_34 = local_34 - *(float *)((int)this + 0x74) * fVar6;
  local_38 = local_38 - *(float *)((int)this + 0x70) * fVar6;
  local_3c = local_3c - *(float *)((int)this + 0x6c) * fVar6;
  fVar6 = SQRT(local_3c * local_3c + local_38 * local_38 + local_34 * local_34);
  if (0.0 < fVar6) {
    fVar4 = 1.0 / fVar6;
    local_3c = fVar4 * local_3c;
    local_38 = local_38 * fVar4;
    local_34 = local_34 * fVar4;
  }
  FUN_00a81a20(&local_3c,local_24);
  *(ushort *)((int)this + 0xd0) = *(ushort *)((int)this + 0xd0) | 2;
  *(short *)((int)this + 0xd2) = *(short *)((int)this + 0xd2) + 1;
  pfVar2 = local_24;
  pfVar3 = (float *)((int)this + 0xe4);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  *(float *)((int)this + 0x168) =
       ((1.0 / fVar7) /
       ((*(float *)(*(int *)((int)this + 0x24) + 0x44) +
        *(float *)(*(int *)((int)this + 0x24) + 0x40)) * 0.5)) * fVar6;
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00f58ed0 @ 0x00f58ed0 (SporeApp(V2).c:1808203)
void FUN_00f58ed0(int param_1, int param_2, float *param_3, float *param_4, float *param_5)
{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar8 = ((*param_3 - *(float *)(param_1 + 0xd4)) - *(float *)(param_1 + 0x1c8)) /
          (*(float *)(param_1 + 0x1d4) - *(float *)(param_1 + 0x1c8));
  fVar12 = ((param_3[1] - *(float *)(param_1 + 0xd8)) - *(float *)(param_1 + 0x1cc)) /
           (*(float *)(param_1 + 0x1d8) - *(float *)(param_1 + 0x1cc));
  fVar10 = ((param_3[2] - *(float *)(param_1 + 0xdc)) - *(float *)(param_1 + 0x1d0)) /
           (*(float *)(param_1 + 0x1dc) - *(float *)(param_1 + 0x1d0));
  iVar4 = (int)ROUND(fVar8);
  if (fVar8 < (float)iVar4) {
    iVar4 = iVar4 + -1;
  }
  iVar5 = (int)ROUND(fVar12);
  if (fVar12 < (float)iVar5) {
    iVar5 = iVar5 + -1;
  }
  iVar6 = (int)ROUND(fVar10);
  if (fVar10 < (float)iVar6) {
    iVar6 = iVar6 + -1;
  }
  fVar13 = *(float *)(param_1 + 0xf8) * ((fVar10 - (float)iVar6) - 0.5) +
           *(float *)(param_1 + 0xf4) * ((fVar12 - (float)iVar5) - 0.5) +
           *(float *)(param_1 + 0xf0) * ((fVar8 - (float)iVar4) - 0.5) + 0.5;
  fVar11 = 0.0;
  if (0.0 <= fVar13) {
    fVar11 = fVar13;
  }
  if (1.0 <= fVar11) {
    fVar11 = 1.0;
  }
  pfVar3 = *(float **)(param_2 + 0x180);
  if (pfVar3 != *(float **)(param_2 + 0x184)) {
    iVar7 = (*(int *)(param_2 + 0x184) - (int)pfVar3) / 0xc + -1;
    if (iVar7 == 0) {
      fVar14 = *pfVar3;
      fVar9 = pfVar3[1];
      fVar13 = pfVar3[2];
    }
    else {
      fVar13 = (float)iVar7;
      if (iVar7 < 0) {
        fVar13 = fVar13 + 4.2949673e+09;
      }
      iVar7 = (int)(fVar13 * fVar11);
      fVar13 = fVar13 * fVar11 - (float)iVar7;
      pfVar3 = (float *)(*(int *)(param_2 + 0x180) + iVar7 * 0xc);
      if (fVar13 <= 0.0) {
        fVar14 = *pfVar3;
        fVar9 = pfVar3[1];
        fVar13 = pfVar3[2];
      }
      else {
        fVar14 = *pfVar3 + (pfVar3[3] - *pfVar3) * fVar13;
        fVar9 = pfVar3[1] + (pfVar3[4] - pfVar3[1]) * fVar13;
        fVar13 = pfVar3[2] + (pfVar3[5] - pfVar3[2]) * fVar13;
      }
    }
    *param_4 = *param_4 * fVar14;
    param_4[1] = param_4[1] * fVar9;
    param_4[2] = param_4[2] * fVar13;
  }
  pfVar3 = *(float **)(param_2 + 0x194);
  if (pfVar3 != *(float **)(param_2 + 0x198)) {
    iVar7 = (*(int *)(param_2 + 0x198) - (int)pfVar3 >> 2) + -1;
    if (iVar7 == 0) {
      *param_5 = *pfVar3 * *param_5;
    }
    else {
      fVar13 = (float)iVar7;
      if (iVar7 < 0) {
        fVar13 = fVar13 + 4.2949673e+09;
      }
      iVar7 = (int)(fVar13 * fVar11);
      fVar11 = fVar13 * fVar11 - (float)iVar7;
      if (fVar11 <= 0.0) {
        *param_5 = *(float *)(*(int *)(param_2 + 0x194) + iVar7 * 4) * *param_5;
      }
      else {
        fVar13 = *(float *)(*(int *)(param_2 + 0x194) + iVar7 * 4);
        *param_5 = ((*(float *)(*(int *)(param_2 + 0x194) + 4 + iVar7 * 4) - fVar13) * fVar11 +
                   fVar13) * *param_5;
      }
    }
  }
  fVar11 = *(float *)(param_1 + 0x1cc);
  fVar13 = *(float *)(param_1 + 0x1d8);
  fVar14 = *(float *)(param_1 + 0x1d0);
  fVar9 = *(float *)(param_1 + 0x1dc);
  fVar1 = *(float *)(param_1 + 0xd8);
  fVar2 = *(float *)(param_1 + 0xdc);
  *param_3 = *(float *)(param_1 + 0xd4) +
             *(float *)(param_1 + 0x1c8) +
             (*(float *)(param_1 + 0x1d4) - *(float *)(param_1 + 0x1c8)) * (fVar8 - (float)iVar4);
  param_3[1] = fVar1 + fVar11 + (fVar13 - fVar11) * (fVar12 - (float)iVar5);
  param_3[2] = fVar2 + fVar14 + (fVar9 - fVar14) * (fVar10 - (float)iVar6);
  return;
}

// FUN_00f595e0 @ 0x00f595e0 (SporeApp(V2).c:1808319) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_var]
uint FUN_00f595e0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffcc;
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  uint extraout_EAX;
  float *pfVar8;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_30 = *(float *)(param_1 + 0x10);
  local_2c = *(float *)(param_1 + 0x14);
  local_28 = *(float *)(param_1 + 0x18);
  pfVar8 = (float *)(param_1 + 0x10);
  if (*(char *)((int)this + 0x1c4) != '\0') {
    fVar12 = local_2c;
    fVar11 = local_30;
    if ((*(byte *)((int)this + 0x108) & 2) != 0) {
      fVar11 = *(float *)((int)this + 0x134) * local_28 + *(float *)((int)this + 0x128) * local_2c +
               *(float *)((int)this + 0x11c) * local_30;
      fVar12 = *(float *)((int)this + 0x120) * local_30 + *(float *)((int)this + 0x138) * local_28 +
               *(float *)((int)this + 300) * local_2c;
      local_28 = *(float *)((int)this + 0x124) * local_30 + *(float *)((int)this + 0x13c) * local_28
                 + *(float *)((int)this + 0x130) * local_2c;
      local_24 = fVar11;
      local_20 = fVar12;
      local_1c = local_28;
    }
    fVar2 = *(float *)((int)this + 0x118);
    local_30 = *(float *)((int)this + 0x10c) + fVar2 * fVar11;
    local_2c = *(float *)((int)this + 0x110) + fVar12 * fVar2;
    local_28 = *(float *)((int)this + 0x114) + local_28 * fVar2;
  }
  cVar6 = (**(code **)(**(int **)((int)this + 0x1b8) + 0x18))((void *)(*(int *)((int)this + 0x1b8)), &local_30);
  if (cVar6 == '\0') {
    uVar7 = *(uint *)(*(int *)((int)this + 0x24) + 8);
    return CONCAT31((uint3)(uVar7 >> 0x19),~(byte)(uVar7 >> 0x11)) & 0xffffff01;
  }
  local_1c = *pfVar8;
  iVar4 = *(int *)((int)this + 0x24);
  uVar7 = *(uint *)(iVar4 + 8);
  fStack_18 = *(float *)(param_1 + 0x14);
  fStack_14 = *(float *)(param_1 + 0x18);
  if ((uVar7 >> 0xf & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0x1b8) + 0x28))((void *)(*(int *)((int)this + 0x1b8)), &local_28,&stack0xffffffcc);
    if (*(char *)((int)this + 0x1c4) != '\0') {
      FUN_00a78e90((void *)((int)this + 0x108),&local_30);
    }
    fVar12 = *(float *)(*(int *)((int)this + 0x24) + 0x1c4);
    fVar11 = *(float *)((int)this + 0x1a4);
    *(float *)(param_1 + 0x1c) = fVar11 * fVar12 * local_30;
    *(float *)(param_1 + 0x20) = local_2c * fVar12 * fVar11;
    *(float *)(param_1 + 0x24) = local_28 * fVar12 * fVar11;
    goto LAB_00f59d43;
  }
  if ((uVar7 >> 0x10 & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0x1b8) + 0x28))((void *)(*(int *)((int)this + 0x1b8)), &local_28,&stack0xffffffcc);
    if (*(char *)((int)this + 0x1c4) != '\0') {
      FUN_00a78e90((void *)((int)this + 0x108),&local_30);
    }
    fVar12 = *(float *)((int)this + 0x1a4);
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + fVar12 * local_30 * fStack_4;
    *(float *)(param_1 + 0x20) = local_2c * fVar12 * fStack_4 + *(float *)(param_1 + 0x20);
    *(float *)(param_1 + 0x24) = local_28 * fVar12 * fStack_4 + *(float *)(param_1 + 0x24);
    goto LAB_00f59d43;
  }
  if ((uVar7 >> 0xe & 1) == 0) {
    pcVar5 = *(code **)(**(int **)((int)this + 0x1b8) + 0x20);
    if (*(float *)(iVar4 + 0x1bc) != 0.0) {
      fVar9 = (float10)(*pcVar5)((void *)(*(int *)((int)this + 0x1b8)), &stack0xffffffcc);
      fStack_4 = (float)fVar9;
      if (fVar9 <= (float10)unaff_EBX) goto LAB_00f59d43;
      fVar12 = *(float *)(*(int *)((int)this + 0x24) + 0x1d4);
      if (fVar12 != 0.0) {
        uVar7 = (uint)CONCAT21((short)((uint)*(int *)((int)this + 0x24) >> 0x10),
                               (fVar12 == 1.0) << 6 | NAN(fVar12) << 2 | 2U | fVar12 < 1.0) << 8;
        if (fVar12 == 1.0) {
          return uVar7 & 0xffffff00;
        }
        fVar9 = FUN_009360d0((int *)&DAT_01601760);
        uVar7 = extraout_EAX;
        if (fVar9 <= (float10)*(float *)(*(int *)((int)this + 0x24) + 0x1d4)) return uVar7 & 0xffffff00;
      }
      *pfVar8 = unaff_EDI;
      *(float *)(param_1 + 0x14) = unaff_ESI;
      *(float *)(param_1 + 0x18) = fStack_4;
      (**(code **)(**(int **)((int)this + 0x1b8) + 0x24))((void *)(*(int *)((int)this + 0x1b8)), &local_30,&stack0xffffffc4);
      if (*(char *)((int)this + 0x1c4) != '\0') {
        FUN_007cda70((void *)((int)this + 0x108),pfVar8);
        FUN_00a7ca50((void *)((int)this + 0x108),&local_30);
      }
      fVar12 = (local_28 * *(float *)(param_1 + 0x24) + local_2c * *(float *)(param_1 + 0x20) +
               local_30 * *(float *)(param_1 + 0x1c)) *
               (*(float *)(*(int *)((int)this + 0x24) + 0x1bc) + 1.0);
      *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) - local_30 * fVar12;
      fVar11 = *(float *)(param_1 + 0x20) - local_2c * fVar12;
      fVar12 = *(float *)(param_1 + 0x24) - local_28 * fVar12;
      goto LAB_00f59d39;
    }
    fVar9 = (float10)(*pcVar5)((void *)(*(int *)((int)this + 0x1b8)), &stack0xffffffcc);
    fStack_4 = (float)fVar9;
    if (((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x12 & 1) == 0) && (fStack_4 <= unaff_EBX))
    goto LAB_00f59d43;
    *pfVar8 = unaff_EDI;
    *(float *)(param_1 + 0x14) = unaff_ESI;
    *(float *)(param_1 + 0x18) = fStack_4;
    (**(code **)(**(int **)((int)this + 0x1b8) + 0x24))((void *)(*(int *)((int)this + 0x1b8)), &fStack_18,&stack0xffffffc4);
    if (*(char *)((int)this + 0x1c4) != '\0') {
      FUN_007cda70((void *)((int)this + 0x108),pfVar8);
      FUN_00a7ca50((void *)((int)this + 0x108),&fStack_18);
    }
    fVar12 = -(*(float *)(param_1 + 0x24) * fStack_10 + *(float *)(param_1 + 0x20) * fStack_14 +
              *(float *)(param_1 + 0x1c) * fStack_18);
    if (fVar12 <= 0.0) goto LAB_00f59d43;
    *(float *)(param_1 + 0x1c) = fStack_18 * fVar12 + *(float *)(param_1 + 0x1c);
    *(float *)(param_1 + 0x20) = fStack_14 * fVar12 + *(float *)(param_1 + 0x20);
    fVar12 = fStack_10 * fVar12 + *(float *)(param_1 + 0x24);
  }
  else {
    fVar12 = *(float *)(iVar4 + 0x1c8);
    fVar11 = *(float *)(param_1 + 0x1c);
    fVar2 = *(float *)(param_1 + 0x24);
    fVar3 = *(float *)(param_1 + 0x20);
    fVar10 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar11 * fVar11);
    if (fVar10 <= 10.0) {
      local_28 = fVar12 * fVar11 * 0.1;
      local_24 = fVar12 * fVar3 * 0.1;
      local_20 = fVar12 * fVar2 * 0.1;
    }
    else {
      fVar10 = 1.0 / fVar10;
      local_28 = fVar10 * fVar12 * fVar11;
      local_24 = fVar10 * fVar12 * fVar3;
      local_20 = fVar10 * fVar12 * fVar2;
    }
    if (*(char *)((int)this + 0x1c4) != '\0') {
      FUN_007cdee0((void *)((int)this + 0x108),&local_28);
    }
    local_28 = local_28 + unaff_EBX;
    local_24 = local_24 + local_30;
    local_20 = local_20 + local_2c;
    cVar6 = (**(code **)(**(int **)((int)this + 0x1b8) + 0x18))((void *)(*(int *)((int)this + 0x1b8)), &local_28);
    if (cVar6 == '\0') goto LAB_00f59d43;
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 0x1b8) + 0x20))((void *)(*(int *)((int)this + 0x1b8)), &local_30);
    uVar7 = *(uint *)((int)this + 0x24);
    fStack_8 = local_28 - (float)fVar9;
    if (fStack_8 < *(float *)(uVar7 + 0x1d0)) return uVar7 & 0xffffff00;
    if (*(float *)(uVar7 + 0x1c0) <= fStack_8) goto LAB_00f59d43;
    (**(code **)(**(int **)((int)this + 0x1b8) + 0x24))((void *)(*(int *)((int)this + 0x1b8)), &fStack_18,&local_30);
    if (*(char *)((int)this + 0x1c4) != '\0') {
      FUN_00a7ca50((void *)((int)this + 0x108),&fStack_18);
    }
    iVar4 = *(int *)((int)this + 0x24);
    fStack_8 = *(float *)(iVar4 + 0x1c0) - fStack_8;
    fStack_8 = fStack_8 * fStack_8;
    fStack_4 = *(float *)(iVar4 + 0x1c4) * *(float *)((int)this + 0x1a4) * fStack_4;
    fVar11 = fStack_14 * fStack_8 * fStack_4 + *(float *)(param_1 + 0x20);
    fVar12 = *(float *)(iVar4 + 0x1cc) * fStack_10 * fStack_8 * fStack_4 +
             *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + fStack_18 * fStack_8 * fStack_4;
LAB_00f59d39: ;
    *(float *)(param_1 + 0x20) = fVar11;
  }
  *(float *)(param_1 + 0x24) = fVar12;
LAB_00f59d43: ;
  pfVar8 = (float *)(param_1 + 0x48 + (uint)*(byte *)(param_1 + 0x84) * 0xc);
  if (0.005 <= SQRT((local_1c - pfVar8[2]) * (local_1c - pfVar8[2]) +
                    (local_20 - pfVar8[1]) * (local_20 - pfVar8[1]) +
                    (local_24 - *pfVar8) * (local_24 - *pfVar8))) {
    pfVar8 = (float *)(*(byte *)(param_1 + 0x84) + 1);
    if (&DAT_00000004 < pfVar8) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x5c);
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 100);
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x6c);
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x68);
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x70);
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x78);
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x74);
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x7c);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x80);
      pfVar8 = (float *)(param_1 + 0x48 + (uint)*(byte *)(param_1 + 0x84) * 0xc);
      *pfVar8 = unaff_EDI;
      pfVar8[1] = unaff_ESI;
      pfVar8[2] = unaff_EBX;
      return CONCAT31((int3)((uint)pfVar8 >> 8),1);
    }
    pfVar1 = (float *)(param_1 + 0x48 + (int)pfVar8 * 0xc);
    *pfVar1 = unaff_EDI;
    pfVar1[1] = unaff_ESI;
    pfVar1[2] = unaff_EBX;
    *(char *)(param_1 + 0x84) = (char)pfVar8;
  }
  return CONCAT31((int3)((uint)pfVar8 >> 8),1);
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_8
#undef fStack_4

// FUN_00f59e40 @ 0x00f59e40 (SporeApp(V2).c:1808541) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00f59e40_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  float in_EAX;
  float extraout_EAX;
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *(float *)(param_1 + 0x10);
  local_8 = *(float *)(param_1 + 0x14);
  local_4 = *(float *)(param_1 + 0x18);
  if (*(char *)((int)this + 0x1c5) != '\0') {
    in_EAX = (float)CONCAT31((int3)((uint)in_EAX >> 8),2);
    fVar4 = local_8;
    fVar3 = local_c;
    if ((*(byte *)((int)this + 0xd0) & 2) != 0) {
      fVar3 = *(float *)((int)this + 0xfc) * local_4 + *(float *)((int)this + 0xf0) * local_8 +
              *(float *)((int)this + 0xe4) * local_c;
      fVar4 = *(float *)((int)this + 0x100) * local_4 + *(float *)((int)this + 0xf4) * local_8 +
              *(float *)((int)this + 0xe8) * local_c;
      local_4 = *(float *)((int)this + 0x104) * local_4 + *(float *)((int)this + 0xf8) * local_8 +
                *(float *)((int)this + 0xec) * local_c;
      local_14 = fVar4;
      local_10 = local_4;
    }
    fVar5 = *(float *)((int)this + 0xe0);
    fVar6 = *(float *)((int)this + 0xd4) + fVar5 * fVar3;
    fVar4 = *(float *)((int)this + 0xd8) + fVar5 * fVar4;
    fVar5 = *(float *)((int)this + 0xdc) + fVar5 * local_4;
    fVar3 = fVar6;
    if ((*(byte *)((int)this + 0x108) & 2) != 0) {
      fVar3 = *(float *)((int)this + 0x134) * fVar5 + *(float *)((int)this + 0x128) * fVar4 +
              *(float *)((int)this + 0x11c) * fVar6;
      in_EAX = *(float *)((int)this + 0x138) * fVar5 + *(float *)((int)this + 300) * fVar4 +
               *(float *)((int)this + 0x120) * fVar6;
      fVar5 = *(float *)((int)this + 0x13c) * fVar5 + *(float *)((int)this + 0x130) * fVar4 +
              *(float *)((int)this + 0x124) * fVar6;
      fVar4 = in_EAX;
      local_14 = in_EAX;
      local_10 = fVar5;
    }
    fVar6 = *(float *)((int)this + 0x118);
    local_c = *(float *)((int)this + 0x10c) + fVar6 * fVar3;
    local_8 = *(float *)((int)this + 0x110) + fVar6 * fVar4;
    local_4 = *(float *)((int)this + 0x114) + fVar6 * fVar5;
  }
  if ((*(int **)((int)this + 0x1bc) != (int *)0x0) &&
     (in_EAX = (float)(**(code **)(**(int **)((int)this + 0x1bc) + 0x18))((void *)(*(int *)((int)this + 0x1bc)), &local_c),
     SUB41(in_EAX,0) != '\0')) {
    fVar1 = (float10)(**(code **)(**(int **)((int)this + 0x1bc) + 0x20))((void *)(*(int *)((int)this + 0x1bc)), &local_10);
    local_4 = (float)fVar1;
    in_EAX = *(float *)(*(int *)((int)this + 0x24) + 8);
    if (((uint)in_EAX >> 6 & 1) == 0) {
      if (((uint)in_EAX >> 7 & 1) != 0) {
        fVar2 = FUN_009360d0((int *)&DAT_01601760);
        fVar1 = (float10)local_4;
        in_EAX = extraout_EAX;
        if (fVar1 <= fVar2) goto LAB_00f5a169;
      }
    }
    else if ((local_4 < *(float *)((int)this + 0x18c)) ||
            (*(float *)((int)this + 400) <= local_4 && local_4 != *(float *)((int)this + 400)))
    goto LAB_00f5a169;
    if ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 5 & 1) != 0) {
      local_c = (float)fVar1;
      fVar1 = FUN_004df2d0((float *)&stack0xffffffe0);
      local_c = (float)(fVar1 + (float10)local_c);
    }
    if (*(char *)((int)this + 0x1c5) != '\0') {
      FUN_007cda70((void *)((int)this + 0x108),&local_14);
      FUN_007cda70((void *)((int)this + 0xd0),&local_14);
    }
    *(float *)(param_1 + 0x10) = local_14;
    *(float *)(param_1 + 0x14) = local_10;
    *(float *)(param_1 + 0x18) = local_c;
    return CONCAT31((int3)((uint)local_10 >> 8),1);
  }
LAB_00f5a169: ;
  return (uint)in_EAX & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f5a1c0 @ 0x00f5a1c0 (SporeApp(V2).c:1808633)
#undef DAT_016c9478
#define DAT_016c9478 (*(int * *)GIMG(0x16c9478))
undefined4 * FUN_00f5a1c0(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  do {
    puVar2 = DAT_016c9478;
    if (DAT_016c9478 != (undefined4 *)0x0) {
      puVar1 = DAT_016c9478 + 1;
      DAT_016c9478 = (undefined4 *)*DAT_016c9478;
      *puVar1 = 0;
      *puVar2 = 0;
      return puVar2;
    }
    uVar3 = FUN_00926650(&DAT_016c9468,(int *)0x0,0);
  } while ((char)uVar3 != '\0');
  return (undefined4 *)0x0;
}
#undef DAT_016c9478
#define DAT_016c9478 (*(undefined4 * *)GIMG(0x16c9478))

// FUN_00f5a200 @ 0x00f5a200 (SporeApp(V2).c:1808656) [frame]
void FUN_00f5a200(int param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  float fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  switch(*(char *)(param_2 + 300)) {
  case '\x01': ;
  case '\x05': ;
    local_18 = (*(float *)(param_2 + 0x34) + *(float *)(param_2 + 0x28)) * 0.5;
    local_14 = (*(float *)(param_2 + 0x38) + *(float *)(param_2 + 0x2c)) * 0.5;
    local_10 = (*(float *)(param_2 + 0x3c) + *(float *)(param_2 + 0x30)) * 0.5;
    if (*(char *)(param_2 + 300) == '\x01') {
      FUN_00a7d6b0((void *)(param_1 + 0xd0),&local_18);
      FUN_00a7d6b0((void *)(param_1 + 0x108),&local_18);
    }
    local_c = local_14 * DAT_016c94a8 - local_10 * DAT_016c94a4;
    local_8 = local_10 * DAT_016c94a0 - local_18 * DAT_016c94a8;
    local_4 = local_18 * DAT_016c94a4 - local_14 * DAT_016c94a0;
    fVar6 = SQRT(local_4 * local_4 + local_8 * local_8 + local_c * local_c);
    if (fVar6 <= 0.0001) {
      *param_3 = DAT_016c94ac;
      param_3[1] = DAT_016c94b0;
      param_3[2] = DAT_016c94b4;
      param_3[3] = DAT_016c94b8;
      param_3[4] = DAT_016c94bc;
      fVar6 = DAT_016c94c0;
    }
    else {
      fVar6 = 1.0 / fVar6;
      local_18 = fVar6 * local_c;
      local_14 = local_8 * fVar6;
      *param_3 = local_18;
      local_10 = local_4 * fVar6;
      param_3[1] = local_14;
      param_3[2] = local_10;
      local_c = param_3[2] * DAT_016c94a4 - param_3[1] * DAT_016c94a8;
      local_8 = *param_3 * DAT_016c94a8 - param_3[2] * DAT_016c94a0;
      local_4 = param_3[1] * DAT_016c94a0 - *param_3 * DAT_016c94a4;
      param_3[3] = local_c;
      param_3[4] = local_8;
      fVar6 = local_4;
    }
    param_3[5] = fVar6;
    if (*(char *)(param_2 + 300) == '\x05') {
      FUN_00a7d6b0((void *)(param_1 + 0xd0),param_3);
      FUN_00a7d6b0((void *)(param_1 + 0xd0),param_3 + 3);
      FUN_00a7d6b0((void *)(param_1 + 0x108),param_3);
      FUN_00a7d6b0((void *)(param_1 + 0x108),param_3 + 3);
    }
    break;
  default: ;
    iVar3 = *(int *)(param_1 + 0x34);
    *param_3 = *(float *)(iVar3 + 0x5c);
    param_3[1] = *(float *)(iVar3 + 0x60);
    param_3[2] = *(float *)(iVar3 + 100);
    iVar3 = *(int *)(param_1 + 0x34);
    param_3[3] = *(float *)(iVar3 + 0x74);
    param_3[4] = *(float *)(iVar3 + 0x78);
    param_3[5] = *(float *)(iVar3 + 0x7c);
    break;
  case '\x06': ;
    pfVar1 = param_3 + 3;
    *pfVar1 = DAT_016c94a0;
    param_3[4] = DAT_016c94a4;
    param_3[5] = DAT_016c94a8;
    FUN_00a7d6b0((void *)(param_1 + 0xd0),pfVar1);
    FUN_00a7d6b0((void *)(param_1 + 0x108),pfVar1);
    iVar3 = *(int *)(param_1 + 0x34);
    *param_3 = *(float *)(iVar3 + 0x68);
    param_3[1] = *(float *)(iVar3 + 0x6c);
    param_3[2] = *(float *)(iVar3 + 0x70);
    fVar6 = param_3[1];
    fVar2 = *param_3;
    *param_3 = param_3[5] * fVar6 - param_3[4] * param_3[2];
    param_3[1] = *pfVar1 * param_3[2] - param_3[5] * fVar2;
    param_3[2] = param_3[4] * fVar2 - *pfVar1 * fVar6;
    fVar6 = 1.0 / (SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) +
                  0.1);
    *param_3 = fVar6 * *param_3;
    param_3[1] = param_3[1] * fVar6;
    param_3[2] = fVar6 * param_3[2];
    break;
  case '\a': ;
    iVar3 = *(int *)(param_1 + 0x34);
    param_3[3] = *(float *)(iVar3 + 0xf4);
    param_3[4] = *(float *)(iVar3 + 0xf8);
    param_3[5] = *(float *)(iVar3 + 0xfc);
    iVar3 = *(int *)(param_1 + 0x34);
    *param_3 = *(float *)(iVar3 + 0x68);
    param_3[1] = *(float *)(iVar3 + 0x6c);
    param_3[2] = *(float *)(iVar3 + 0x70);
    fVar6 = param_3[1];
    fVar2 = *param_3;
    *param_3 = param_3[5] * fVar6 - param_3[4] * param_3[2];
    param_3[1] = param_3[3] * param_3[2] - param_3[5] * fVar2;
    param_3[2] = param_3[4] * fVar2 - param_3[3] * fVar6;
    fVar6 = 1.0 / (SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) +
                  0.1);
    *param_3 = fVar6 * *param_3;
    param_3[1] = param_3[1] * fVar6;
    param_3[2] = fVar6 * param_3[2];
  }
  if (*(char *)(param_2 + 0x178) != '\0' || *(char *)(param_2 + 0x17a) != '\0') {
    param_3[6] = (float)*(byte *)(param_2 + 0x179) * 0.003921569;
    param_3[7] = (float)*(byte *)(param_2 + 0x178) * 0.0627451;
    param_3[8] = (float)*(byte *)(param_2 + 0x17b) * 0.003921569;
    param_3[9] = (float)*(byte *)(param_2 + 0x17a) * 0.0627451;
    *(undefined1 *)(param_3 + 0x10) = *(undefined1 *)(param_2 + 0x17c);
  }
  if ((*(byte *)(param_2 + 0x12a) < 2) && (*(byte *)(param_2 + 299) < 2)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(param_3 + 10) = uVar4;
  param_3[0xb] = 1.0 / (float)*(byte *)(param_2 + 0x12a);
  param_3[0xc] = 1.0 / (float)*(byte *)(param_2 + 299);
  param_3[0xd] = (float)(*(byte *)(param_2 + 0x12a) - 1);
  param_3[0xe] = (float)(*(byte *)(param_2 + 299) - 1);
  param_3[0xf] = 0.0;
  uVar5 = (uint)*(byte *)(param_2 + 0x12a);
  if (1 < uVar5) {
    fVar6 = 0.0;
    do {
      uVar5 = (int)uVar5 >> 1;
      fVar6 = (float)((int)fVar6 + 1);
    } while (1 < uVar5);
    param_3[0xf] = fVar6;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f5a7a0 @ 0x00f5a7a0 (SporeApp(V2).c:1808804) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_016c9408
#undef _DAT_016c940c
#define _DAT_016c9408 (*(undefined4 *)GIMG(0x16c9408))
#define _DAT_016c940c (*(undefined4 *)GIMG(0x16c940c))
void FUN_00f5a7a0_ghidra(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x1f8);
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  int unaff_EBX;
  undefined4 *puVar9;
  int unaff_ESI;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define local_1f0 GHIDRA_FVAR(float, 0x1f0)
#define local_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define uStack_1d9 GHIDRA_FVAR(undefined1, 0x1d9)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define iStack_1c4 GHIDRA_FVAR(int, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float, 0x1b8)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define iStack_1a8 GHIDRA_FVAR(int, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define iStack_1a0 GHIDRA_FVAR(int, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define cStack_174 GHIDRA_FVAR(char, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define uStack_168 GHIDRA_FVAR(uint, 0x168)
#define uStack_164 GHIDRA_FVAR(uint, 0x164)
#define uStack_160 GHIDRA_FVAR(undefined4, 0x160)
#define cStack_15c GHIDRA_FVAR(char, 0x15c)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define iStack_d8 GHIDRA_FVAR(int, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
  
  iVar1 = *(int *)(param_1 + 0x24);
  FUN_00f5a200(param_1,iVar1,&local_190);
  puVar9 = *(undefined4 **)(param_1 + 0x18);
  local_ac = (float)((*(int *)(iVar1 + 0xf4) - *(int *)(iVar1 + 0xf0) >> 2) + -1);
  local_ec = (float)((*(int *)(iVar1 + 0x88) - *(int *)(iVar1 + 0x84) >> 2) + -1);
  local_74 = (float)((*(int *)(iVar1 + 0xa0) - *(int *)(iVar1 + 0x9c) >> 2) + -1);
  local_bc = (float)((*(int *)(iVar1 + 0xb8) - *(int *)(iVar1 + 0xb4) >> 2) + -1);
  local_64 = (float)((*(int *)(iVar1 + 0xd4) - *(int *)(iVar1 + 0xd0)) / 0xc + -1);
  local_cc = (float)(uint)*param_3;
  local_60 = (uint)param_3[1];
  local_194 = (float)(uint)param_3[2];
  local_1b8 = *(float *)(param_1 + 0x20);
  do {
    if ((int)local_1b8 < 1) {
      return;
    }
    iVar3 = (**(code **)*param_2)((void *)(param_2), local_1b8,&local_1ec,&local_1f0);
    iStack_1c4 = iStack_1c4 - iVar3;
    if (0 < iVar3) {
      do {
        iStack_1a8 = iVar3;
        fStack_7c = (float)puVar9[2] / (float)puVar9[3];
        if (fStack_80 == 0.0) {
          local_74 = **(float **)(iVar1 + 0x9c);
        }
        else {
          local_1f0 = fStack_80;
          fStack_1f4 = (float)(int)fStack_80;
          if ((int)fStack_80 < 0) {
            fStack_1f4 = fStack_1f4 + 4.2949673e+09;
          }
          fStack_1f4 = fStack_1f4 * fStack_7c;
          iVar3 = (int)fStack_1f4;
          if (fStack_1f4 - (float)iVar3 <= 0.0) {
            local_74 = *(float *)(*(int *)(iVar1 + 0x9c) + iVar3 * 4);
          }
          else {
            local_74 = *(float *)(*(int *)(iVar1 + 0x9c) + iVar3 * 4);
            local_74 = (*(float *)(*(int *)(iVar1 + 0x9c) + 4 + iVar3 * 4) - local_74) *
                       (fStack_1f4 - (float)iVar3) + local_74;
          }
        }
        local_74 = (float)puVar9[0xb] * local_74;
        if (fStack_f8 == 0.0) {
          fStack_1c8 = **(float **)(iVar1 + 0x84);
        }
        else {
          local_1f0 = fStack_f8;
          fStack_1f4 = (float)(int)fStack_f8;
          if ((int)fStack_f8 < 0) {
            fStack_1f4 = fStack_1f4 + 4.2949673e+09;
          }
          fStack_1f4 = fStack_1f4 * fStack_7c;
          iVar3 = (int)fStack_1f4;
          if (fStack_1f4 - (float)iVar3 <= 0.0) {
            fStack_1c8 = *(float *)(*(int *)(iVar1 + 0x84) + iVar3 * 4);
          }
          else {
            fStack_1c8 = *(float *)(*(int *)(iVar1 + 0x84) + iVar3 * 4);
            fStack_1c8 = (*(float *)(*(int *)(iVar1 + 0x84) + 4 + iVar3 * 4) - fStack_1c8) *
                         (fStack_1f4 - (float)iVar3) + fStack_1c8;
          }
        }
        fStack_1c8 = (float)puVar9[10] * *(float *)(param_1 + 0x19c) * fStack_1c8;
        if (fStack_c8 == 0.0) {
          fVar16 = **(float **)(iVar1 + 0xb4);
        }
        else {
          local_1f0 = fStack_c8;
          fStack_1f4 = (float)(int)fStack_c8;
          if ((int)fStack_c8 < 0) {
            fStack_1f4 = fStack_1f4 + 4.2949673e+09;
          }
          fStack_1f4 = fStack_1f4 * fStack_7c;
          iVar3 = (int)fStack_1f4;
          if (fStack_1f4 - (float)iVar3 <= 0.0) {
            fVar16 = *(float *)(*(int *)(iVar1 + 0xb4) + iVar3 * 4);
          }
          else {
            fVar16 = *(float *)(*(int *)(iVar1 + 0xb4) + iVar3 * 4);
            fVar16 = (*(float *)(*(int *)(iVar1 + 0xb4) + 4 + iVar3 * 4) - fVar16) *
                     (fStack_1f4 - (float)iVar3) + fVar16;
          }
        }
        fStack_1a4 = (float)puVar9[0xc] * fVar16 + *(float *)(iVar1 + 0xcc);
        if (fStack_70 == 0.0) {
          pfVar5 = *(float **)(iVar1 + 0xd0);
LAB_00f5ab19: ;
          fVar16 = pfVar5[2];
          fVar17 = pfVar5[1];
          fVar14 = *pfVar5;
        }
        else {
          local_1f0 = fStack_70;
          fStack_1f4 = (float)(int)fStack_70;
          if ((int)fStack_70 < 0) {
            fStack_1f4 = fStack_1f4 + 4.2949673e+09;
          }
          fStack_1f4 = fStack_1f4 * fStack_7c;
          iVar3 = (int)fStack_1f4;
          fVar16 = fStack_1f4 - (float)iVar3;
          if (fVar16 <= 0.0) {
            pfVar5 = (float *)(*(int *)(iVar1 + 0xd0) + iVar3 * 0xc);
            goto LAB_00f5ab19;
          }
          iVar2 = *(int *)(iVar1 + 0xd0);
          pfVar5 = (float *)(iVar2 + iVar3 * 0xc);
          fVar14 = *pfVar5 + (*(float *)(iVar2 + 0xc + iVar3 * 0xc) -
                             *(float *)(iVar2 + iVar3 * 0xc)) * fVar16;
          fVar17 = pfVar5[1] +
                   (*(float *)(iVar2 + 0x10 + iVar3 * 0xc) - *(float *)(iVar2 + 4 + iVar3 * 0xc)) *
                   fVar16;
          fVar16 = pfVar5[2] +
                   (*(float *)(iVar2 + 0x14 + iVar3 * 0xc) - *(float *)(iVar2 + 8 + iVar3 * 0xc)) *
                   fVar16;
        }
        fStack_150 = (float)puVar9[0xf] * fVar17 * *(float *)(param_1 + 0x1ac);
        fStack_14c = (float)puVar9[0x10] * fVar16 * *(float *)(param_1 + 0x1b0);
        fStack_154 = *(float *)(param_1 + 0x1a8) * fVar14 * (float)puVar9[0xe];
        if (fStack_b8 == 0.0) {
          fVar16 = **(float **)(iVar1 + 0xf0);
        }
        else {
          local_1f0 = fStack_b8;
          fStack_1f4 = (float)(int)fStack_b8;
          if ((int)fStack_b8 < 0) {
            fStack_1f4 = fStack_1f4 + 4.2949673e+09;
          }
          fStack_1f4 = fStack_1f4 * fStack_7c;
          iVar3 = (int)fStack_1f4;
          if (fStack_1f4 - (float)iVar3 <= 0.0) {
            fVar16 = *(float *)(*(int *)(iVar1 + 0xf0) + iVar3 * 4);
          }
          else {
            fVar16 = *(float *)(*(int *)(iVar1 + 0xf0) + iVar3 * 4);
            fVar16 = (*(float *)(*(int *)(iVar1 + 0xf0) + 4 + iVar3 * 4) - fVar16) *
                     (fStack_1f4 - (float)iVar3) + fVar16;
          }
        }
        fStack_138 = *(float *)(iVar1 + 0x160);
        fStack_1e0 = (float)puVar9[6];
        fStack_1e4 = (float)puVar9[5];
        local_1ec = (float)puVar9[0xd] * fVar16 * *(float *)(param_1 + 0x1a0);
        fStack_1e8 = (float)puVar9[4];
        if (fStack_138 != 0.0) {
          local_64 = fStack_1e4 - *(float *)(param_1 + 0xd8);
          fStack_68 = fStack_1e8 - *(float *)(param_1 + 0xd4);
          if ((*(uint *)(iVar1 + 8) >> 0x1d & 1) == 0) {
            fVar14 = (fStack_1e0 - *(float *)(param_1 + 0xdc)) * fStack_138;
            fStack_12c = fVar14 * _DAT_016c940c + 12582912.0;
            fVar17 = *(float *)(&DAT_01677840 + ((uint)fStack_12c & 0xf) * 8);
            fVar14 = fVar14 - (float)((int)fStack_12c + -0x4b400000) * _DAT_016c9408;
            fVar16 = *(float *)(&DAT_01677844 + ((uint)fStack_12c & 0xf) * 8);
            fVar11 = (fVar16 - fVar14 * fVar17 * 0.5) * fVar14 + fVar17;
            fVar16 = fVar16 - (fVar14 * fVar16 * 0.5 + fVar17) * fVar14;
          }
          else {
            fStack_1f4 = SQRT(fStack_68 * fStack_68 + local_64 * local_64) * fStack_138;
            fStack_134 = fStack_1f4 * _DAT_016c940c + 12582912.0;
            fVar17 = *(float *)(&DAT_01677840 + ((uint)fStack_134 & 0xf) * 8);
            fVar16 = *(float *)(&DAT_01677844 + ((uint)fStack_134 & 0xf) * 8);
            fVar14 = fStack_1f4 - (float)((int)fStack_134 + -0x4b400000) * _DAT_016c9408;
            fVar11 = (fVar16 - fVar14 * fVar17 * 0.5) * fVar14 + fVar17;
            fVar16 = fVar16 - (fVar14 * fVar16 * 0.5 + fVar17) * fVar14;
          }
          fStack_1e4 = fStack_68 * fVar11 + local_64 * fVar16 + *(float *)(param_1 + 0xd8);
          fStack_1e8 = (fStack_68 * fVar16 - local_64 * fVar11) + *(float *)(param_1 + 0xd4);
        }
        if (*(int *)(iVar1 + 0x164) != *(int *)(iVar1 + 0x168)) {
          FUN_00a9aff0(*(float *)(iVar1 + 0x78) * (float)*(double *)(param_1 + 0x40),
                       (undefined4 *)(iVar1 + 0x164),(float *)(param_1 + 0xd4),&fStack_1e8);
        }
        if ((*(uint *)(iVar1 + 8) >> 0x1e & 1) != 0) {
          FUN_00f58ed0(param_1,iVar1,&fStack_1e8,&fStack_154,&local_1ec);
        }
        fVar16 = fStack_1e4;
        fVar17 = fStack_1e8;
        if ((*(byte *)(param_1 + 0x108) & 2) != 0) {
          fVar17 = *(float *)(param_1 + 0x134) * fStack_1e0 +
                   *(float *)(param_1 + 0x128) * fStack_1e4 +
                   fStack_1e8 * *(float *)(param_1 + 0x11c);
          fStack_124 = fVar17;
          fVar16 = *(float *)(param_1 + 0x120) * fStack_1e8 +
                   *(float *)(param_1 + 0x138) * fStack_1e0 + *(float *)(param_1 + 300) * fStack_1e4
          ;
          fStack_120 = fVar16;
          fStack_1e0 = *(float *)(param_1 + 0x124) * fStack_1e8 +
                       *(float *)(param_1 + 0x13c) * fStack_1e0 +
                       *(float *)(param_1 + 0x130) * fStack_1e4;
          fStack_11c = fStack_1e0;
        }
        fVar14 = *(float *)(param_1 + 0x118);
        fStack_1e4 = *(float *)(param_1 + 0x110) + fVar16 * fVar14;
        fStack_1e0 = *(float *)(param_1 + 0x114) + fStack_1e0 * fVar14;
        fStack_1e8 = *(float *)(param_1 + 0x10c) + fVar14 * fVar17;
        fVar14 = fVar14 * fStack_1c8;
        if (*(char *)(iVar1 + 0x178) != '\0' || *(char *)(iVar1 + 0x17a) != '\0') {
          iVar3 = *(int *)(param_1 + 0x34);
          fStack_50 = 1.0 / (*(float *)(iVar3 + 0x28) * fStack_1e8 +
                             *(float *)(iVar3 + 0x48) * fStack_1e0 +
                             *(float *)(iVar3 + 0x38) * fStack_1e4 + *(float *)(iVar3 + 0x58));
          fStack_4c = fStack_50 *
                      (*(float *)(iVar3 + 0x20) * fStack_1e8 + *(float *)(iVar3 + 0x40) * fStack_1e0
                       + *(float *)(iVar3 + 0x30) * fStack_1e4 + *(float *)(iVar3 + 0x50));
          fStack_50 = fStack_50 *
                      (*(float *)(iVar3 + 0x3c) * fStack_1e0 + *(float *)(iVar3 + 0x2c) * fStack_1e4
                       + *(float *)(iVar3 + 0x1c) * fStack_1e8 + *(float *)(iVar3 + 0x4c));
          fStack_1f4 = ABS(fStack_4c);
          pfVar5 = &fStack_1f4;
          fStack_1cc = ABS(fStack_50);
          if (ABS(fStack_4c) <= ABS(fStack_50)) {
            pfVar5 = &fStack_1cc;
          }
          fVar16 = 1.0 - *pfVar5;
          if (fVar16 <= 0.0) {
            local_1ec = fStack_184 * local_1ec;
            fVar14 = fStack_17c * fVar14;
          }
          else {
            if (cStack_15c == '\0') {
              fStack_a8 = fStack_180 * fVar16 + fStack_184;
              fStack_128 = 1.0;
              pfVar5 = &fStack_a8;
              if (1.0 <= fStack_a8) {
                pfVar5 = &fStack_128;
              }
            }
            else {
              fStack_78 = (1.0 - fVar16) * fStack_180 + fStack_184;
              fStack_130 = 1.0;
              pfVar5 = &fStack_78;
              if (1.0 <= fStack_78) {
                pfVar5 = &fStack_130;
              }
            }
            local_1ec = *pfVar5 * local_1ec;
            fStack_84 = fStack_178 * fVar16 + fStack_17c;
            fStack_118 = 1.0;
            pfVar5 = &fStack_84;
            if (1.0 <= fStack_84) {
              pfVar5 = &fStack_118;
            }
            fVar14 = *pfVar5 * fVar14;
          }
        }
        fStack_98 = fStack_154;
        fVar16 = 0.0;
        if (0.0 <= fStack_154) {
          fVar16 = fStack_154;
        }
        fVar16 = fVar16 * 255.0;
        if (255.0 <= fVar16) {
          fVar16 = 255.0;
        }
        fStack_108 = fStack_150;
        fVar17 = 0.0;
        if (0.0 <= fStack_150) {
          fVar17 = fStack_150;
        }
        fVar17 = fVar17 * 255.0;
        if (255.0 <= fVar17) {
          fVar17 = 255.0;
        }
        fStack_13c = fStack_14c;
        fVar11 = 0.0;
        if (0.0 <= fStack_14c) {
          fVar11 = fStack_14c;
        }
        fVar11 = fVar11 * 255.0;
        if (255.0 <= fVar11) {
          fVar11 = 255.0;
        }
        uStack_1d9 = (char)(int)ROUND(fVar11);
        fVar12 = 0.0;
        if (0.0 <= local_1ec) {
          fVar12 = local_1ec;
        }
        fVar12 = fVar12 * 255.0;
        if (255.0 <= fVar12) {
          fVar12 = 255.0;
        }
        fStack_1d8 = fStack_19c;
        fStack_1d4 = fStack_198;
        uVar10 = ((((int)ROUND(fVar12) & 0xffU) << 8 | (int)ROUND(fVar16) & 0xffU) << 8 |
                 (int)ROUND(fVar17) & 0xffU) << 8 | (int)ROUND(fVar11) & 0xffU;
        fStack_1d0 = local_194;
        fVar16 = fStack_188;
        fVar17 = fStack_18c;
        fVar11 = local_190;
        if (*(float *)(iVar1 + 0x15c) != 0.0) {
          fVar12 = (float)puVar9[7];
          local_1b8 = (float)puVar9[9];
          fVar19 = (float)puVar9[8];
          fStack_1c0 = fVar12;
          fStack_1bc = fVar19;
          if ((*(byte *)(param_1 + 0x108) & 2) != 0) {
            fStack_1c0 = *(float *)(param_1 + 0x134) * local_1b8 +
                         *(float *)(param_1 + 0x128) * fVar19 + fVar12 * *(float *)(param_1 + 0x11c)
            ;
            fStack_114 = fStack_1c0;
            fStack_1bc = *(float *)(param_1 + 0x138) * local_1b8 +
                         *(float *)(param_1 + 300) * fVar19 + *(float *)(param_1 + 0x120) * fVar12;
            fStack_110 = fStack_1bc;
            local_1b8 = *(float *)(param_1 + 0x13c) * local_1b8 +
                        *(float *)(param_1 + 0x130) * fVar19 + *(float *)(param_1 + 0x124) * fVar12;
            fStack_10c = local_1b8;
          }
          fStack_1cc = local_190 * fStack_1c0 + fStack_18c * fStack_1bc + fStack_188 * local_1b8;
          local_1f0 = fStack_1c0 * fStack_19c + fStack_1bc * fStack_198 + local_1b8 * local_194;
          fStack_1f4 = SQRT(local_1f0 * local_1f0 + fStack_1cc * fStack_1cc);
          if (1e-06 < fStack_1f4) {
            fVar17 = (1.0 / fStack_1f4) * local_1f0;
            fVar16 = (1.0 / fStack_1f4) * fStack_1cc;
            fStack_40 = fStack_198 * fVar17;
            fStack_3c = local_194 * fVar17;
            fStack_1b0 = fStack_18c * fVar16 + fStack_40;
            fStack_30 = fStack_188 * fVar17;
            fStack_1b4 = local_190 * fVar16 + fStack_19c * fVar17;
            fStack_1ac = fStack_188 * fVar16 + fStack_3c;
            fStack_1d0 = local_194 * fVar16 - fStack_30;
            fStack_1d4 = fStack_198 * fVar16 - fStack_18c * fVar17;
            fStack_1d8 = fStack_19c * fVar16 - local_190 * fVar17;
            fStack_100 = fStack_1d4;
            fStack_104 = fStack_1d8;
            fStack_fc = fStack_1d0;
            fVar16 = fStack_1ac;
            fVar17 = fStack_1b0;
            fVar11 = fStack_1b4;
            fStack_148 = fStack_1b4;
            fStack_144 = fStack_1b0;
            fStack_140 = fStack_1ac;
            if (*(float *)(iVar1 + 0x15c) < fStack_1f4) {
              fVar11 = fStack_1f4 / *(float *)(iVar1 + 0x15c);
              fVar16 = fStack_1ac * fVar11;
              fVar17 = fStack_1b0 * fVar11;
              fVar11 = fStack_1b4 * fVar11;
            }
          }
        }
        fVar12 = fVar17;
        fVar19 = fVar11;
        if (1e-06 < ABS(fStack_1a4)) {
          fStack_88 = DAT_016c949c * fStack_1a4 * _DAT_016c940c + 12582912.0;
          uVar4 = (uint)fStack_88 & 0xf;
          fStack_e8 = DAT_016c949c * fStack_1a4 -
                      (float)((int)fStack_88 + -0x4b400000) * _DAT_016c9408;
          fVar15 = *(float *)(&DAT_01677844 + uVar4 * 8);
          fVar13 = (fVar15 - fStack_e8 * *(float *)(&DAT_01677840 + uVar4 * 8) * 0.5) * fStack_e8 +
                   *(float *)(&DAT_01677840 + uVar4 * 8);
          fStack_f4 = fStack_1d8 * fVar13;
          fStack_f0 = fStack_1d4 * fVar13;
          fVar15 = fVar15 - (fStack_e8 * fVar15 * 0.5 + *(float *)(&DAT_01677840 + uVar4 * 8)) *
                            fStack_e8;
          local_ec = fStack_1d0 * fVar13;
          fVar19 = fVar11 * fVar15 - fStack_1d8 * fVar13;
          fStack_d4 = fVar19;
          fStack_58 = fVar17 * fVar15;
          fVar12 = fStack_58 - fStack_1d4 * fVar13;
          fStack_d0 = fVar12;
          fStack_54 = fVar16 * fVar15;
          fVar18 = fVar16 * fVar13;
          fVar16 = fStack_54 - fStack_1d0 * fVar13;
          local_cc = fVar16;
          fStack_1d8 = fStack_1d8 * fVar15 + fVar11 * fVar13;
          fStack_e4 = fStack_1d8;
          fStack_1d4 = fStack_1d4 * fVar15 + fVar17 * fVar13;
          fStack_1d0 = fStack_1d0 * fVar15 + fVar18;
          fStack_e0 = fStack_1d4;
          fStack_dc = fStack_1d0;
          fStack_1b4 = fVar19;
          fStack_1b0 = fVar12;
          fStack_1ac = fVar16;
        }
        fVar16 = fVar16 * fVar14;
        fVar19 = fVar19 * fVar14;
        fVar12 = fVar12 * fVar14;
        fVar14 = fVar14 * local_74;
        fStack_1d8 = fStack_1d8 * fVar14;
        fStack_1d4 = fStack_1d4 * fVar14;
        fStack_1d0 = fStack_1d0 * fVar14;
        fStack_b0 = fStack_1e4 - (fStack_1d4 + fVar12) * 0.5;
        local_ac = fStack_1e0 - (fStack_1d0 + fVar16) * 0.5;
        pfVar5 = (float *)(unaff_EBX + iStack_d8);
        fStack_b4 = fStack_1e8 - (fStack_1d8 + fVar19) * 0.5;
        fStack_c4 = fStack_b4 + fVar19;
        *pfVar5 = fStack_b4 + fVar19;
        fStack_c0 = fStack_b0 + fVar12;
        pfVar5[1] = fStack_b0 + fVar12;
        local_bc = local_ac + fVar16;
        pfVar5[2] = local_ac + fVar16;
        pfVar5 = (float *)((int)pfVar5 + unaff_ESI);
        fStack_a4 = fStack_b4 + fStack_1d8;
        *pfVar5 = fStack_b4;
        fStack_a0 = fStack_b0 + fStack_1d4;
        pfVar5[1] = fStack_b0;
        fStack_9c = local_ac + fStack_1d0;
        pfVar5[2] = local_ac;
        pfVar5 = (float *)((int)pfVar5 + unaff_ESI);
        *pfVar5 = fStack_a4;
        pfVar5[1] = fStack_a0;
        pfVar5[2] = fStack_9c;
        fStack_94 = fStack_a4 + fVar19;
        pfVar5 = (float *)((int)pfVar5 + unaff_ESI);
        fStack_90 = fStack_a0 + fVar12;
        fStack_8c = fStack_9c + fVar16;
        *pfVar5 = fStack_a4 + fVar19;
        pfVar5[1] = fStack_a0 + fVar12;
        pfVar5[2] = fStack_9c + fVar16;
        if (cStack_174 == '\0') {
          fVar16 = 1.0;
          *(undefined4 *)(unaff_EBX + iStack_1a0) = 0;
          *(undefined4 *)(unaff_EBX + 4 + iStack_1a0) = 0;
          puVar6 = (undefined4 *)(unaff_EBX + iStack_1a0 + unaff_ESI);
          *puVar6 = 0;
          puVar6[1] = 0x3f800000;
          puVar6 = (undefined4 *)((int)puVar6 + unaff_ESI);
          *puVar6 = 0x3f800000;
          puVar6[1] = 0x3f800000;
          pfVar5 = (float *)((int)puVar6 + unaff_ESI);
          pfVar5[1] = 0.0;
        }
        else {
          fStack_2c = *(float *)(iVar1 + 0x130) * (float)puVar9[2];
          uVar4 = (uint)ROUND(fStack_2c);
          if (fStack_2c < (float)(int)uVar4) {
            uVar4 = uVar4 - 1;
          }
          if (*(byte *)(iVar1 + 0x12e) != 0) {
            uVar4 = uVar4 % (uint)*(byte *)(iVar1 + 0x12e);
          }
          uVar8 = uStack_168 & uVar4 + *(byte *)(puVar9 + 0x11);
          fStack_1cc = (float)(int)uVar8;
          if ((int)uVar8 < 0) {
            fStack_1cc = fStack_1cc + 4.2949673e+09;
          }
          fStack_1cc = fStack_1cc * fStack_170;
          uVar4 = uVar4 + *(byte *)(puVar9 + 0x11) >> ((byte)uStack_160 & 0x1f) & uStack_164;
          local_1f0 = (float)(int)uVar4;
          if ((int)uVar4 < 0) {
            local_1f0 = local_1f0 + 4.2949673e+09;
          }
          local_1f0 = local_1f0 * fStack_16c;
          fVar16 = fStack_170 + fStack_1cc;
          *(float *)(iStack_1a0 + unaff_EBX) = fStack_1cc;
          *(float *)(iStack_1a0 + unaff_EBX + 4) = local_1f0;
          pfVar5 = (float *)(iStack_1a0 + unaff_EBX + unaff_ESI);
          *pfVar5 = fStack_1cc;
          pfVar5[1] = fStack_16c + local_1f0;
          pfVar5 = (float *)((int)pfVar5 + unaff_ESI);
          *pfVar5 = fVar16;
          pfVar5[1] = fStack_16c + local_1f0;
          pfVar5 = (float *)((int)pfVar5 + unaff_ESI);
          pfVar5[1] = local_1f0;
        }
        *pfVar5 = fVar16;
        *(uint *)(unaff_EBX + iStack_6c) = uVar10;
        puVar7 = (uint *)(unaff_EBX + iStack_6c + unaff_ESI);
        *puVar7 = uVar10;
        puVar7 = (uint *)((int)puVar7 + unaff_ESI);
        iStack_1a8 = iStack_1a8 + -1;
        *puVar7 = uVar10;
        *(uint *)((int)puVar7 + unaff_ESI) = uVar10;
        unaff_EBX = unaff_EBX + unaff_ESI * 4;
        puVar9 = (undefined4 *)*puVar9;
        iVar3 = iStack_1a8;
      } while (iStack_1a8 != 0);
    }
    (**(code **)(*param_2 + 8))((void *)(param_2));
  } while( true );
}
#undef fStack_1f4
#undef local_1f0
#undef local_1ec
#undef fStack_1e8
#undef fStack_1e4
#undef fStack_1e0
#undef uStack_1d9
#undef fStack_1d8
#undef fStack_1d4
#undef fStack_1d0
#undef fStack_1cc
#undef fStack_1c8
#undef iStack_1c4
#undef fStack_1c0
#undef fStack_1bc
#undef local_1b8
#undef fStack_1b4
#undef fStack_1b0
#undef fStack_1ac
#undef iStack_1a8
#undef fStack_1a4
#undef iStack_1a0
#undef fStack_19c
#undef fStack_198
#undef local_194
#undef local_190
#undef fStack_18c
#undef fStack_188
#undef fStack_184
#undef fStack_180
#undef fStack_17c
#undef fStack_178
#undef cStack_174
#undef fStack_170
#undef fStack_16c
#undef uStack_168
#undef uStack_164
#undef uStack_160
#undef cStack_15c
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef local_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef iStack_d8
#undef fStack_d4
#undef fStack_d0
#undef local_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef local_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef local_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef local_74
#undef fStack_70
#undef iStack_6c
#undef fStack_68
#undef local_64
#undef local_60
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_40
#undef fStack_3c
#undef fStack_30
#undef fStack_2c
#undef _DAT_016c9408
#undef _DAT_016c940c

// FUN_00f5bba0 @ 0x00f5bba0 (SporeApp(V2).c:1809413) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_016c9408
#undef _DAT_016c940c
#define _DAT_016c9408 (*(undefined4 *)GIMG(0x16c9408))
#define _DAT_016c940c (*(undefined4 *)GIMG(0x16c940c))
void FUN_00f5bba0_ghidra(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x198);
  extern uint LAB_00f5bdef();
  byte bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int unaff_EBX;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define iStack_194 GHIDRA_FVAR(int, 0x194)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(float, 0x18c)
#define local_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define uStack_175 GHIDRA_FVAR(undefined1, 0x175)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define iStack_164 GHIDRA_FVAR(int, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define puStack_154 GHIDRA_FVAR(undefined4 *, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define iStack_14c GHIDRA_FVAR(int, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define cStack_54 GHIDRA_FVAR(char, 0x54)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
  
  fVar10 = *(float *)(param_1 + 0x24);
  local_13c = fVar10;
  FUN_00f5a200(param_1,(int)fVar10,&local_88);
  local_148 = *(float *)(param_1 + 0x18);
  local_c0 = (float)((*(int *)((int)fVar10 + 0xd4) - *(int *)((int)fVar10 + 0xd0)) / 0xc + -1);
  local_b0 = (float)((*(int *)((int)fVar10 + 0xf4) - *(int *)((int)fVar10 + 0xf0) >> 2) + -1);
  fVar8 = (float)((*(int *)((int)fVar10 + 0xa0) - *(int *)((int)fVar10 + 0x9c) >> 2) + -1);
  local_e4 = (float)((*(int *)((int)fVar10 + 0x88) - *(int *)((int)fVar10 + 0x84) >> 2) + -1);
  local_a0 = (float)((*(int *)((int)fVar10 + 0xb8) - *(int *)((int)fVar10 + 0xb4) >> 2) + -1);
  local_158 = *(float *)(param_1 + 0x20);
  local_130 = fVar8;
  do {
    if ((int)local_158 < 1) {
      return;
    }
    iVar2 = (**(code **)*param_2)((void *)(param_2), local_158,&local_188,&local_18c);
    iStack_164 = iStack_164 - iVar2;
    if (0 < iVar2) {
      do {
        iStack_14c = iVar2;
        fStack_140 = (float)puStack_154[2] / (float)puStack_154[3];
        if (fVar8 != 0.0) {
          fStack_174 = fVar8;
          fStack_190 = (float)(int)fVar8;
          if ((int)fVar8 < 0) {
            fStack_190 = fStack_190 + 4.2949673e+09;
          }
          fStack_190 = fStack_190 * fStack_140;
        }
        if (fStack_f0 == 0.0) {
          fStack_17c = **(float **)((int)fVar10 + 0x84);
        }
        else {
          fStack_174 = fStack_f0;
          fStack_190 = (float)(int)fStack_f0;
          if ((int)fStack_f0 < 0) {
            fStack_190 = fStack_190 + 4.2949673e+09;
          }
          fStack_190 = fStack_190 * fStack_140;
          iVar3 = (int)fStack_190;
          iVar2 = *(int *)((int)fVar10 + 0x84);
          if (fStack_190 - (float)iVar3 <= 0.0) {
            fStack_17c = *(float *)(iVar2 + iVar3 * 4);
          }
          else {
            fStack_17c = *(float *)(iVar2 + iVar3 * 4);
            fStack_17c = (*(float *)(iVar2 + 4 + iVar3 * 4) - fStack_17c) *
                         (fStack_190 - (float)iVar3) + fStack_17c;
          }
        }
        fStack_17c = (float)puStack_154[10] * *(float *)(param_1 + 0x19c) * fStack_17c;
        if (fStack_ac == 0.0) {
          fVar8 = **(float **)((int)fVar10 + 0xb4);
        }
        else {
          fStack_174 = fStack_ac;
          fStack_190 = (float)(int)fStack_ac;
          if ((int)fStack_ac < 0) {
            fStack_190 = fStack_190 + 4.2949673e+09;
          }
          fStack_190 = fStack_190 * fStack_140;
          iVar3 = (int)fStack_190;
          iVar2 = *(int *)((int)fVar10 + 0xb4);
          if (fStack_190 - (float)iVar3 <= 0.0) {
            fVar8 = *(float *)(iVar2 + iVar3 * 4);
          }
          else {
            fVar8 = *(float *)(iVar2 + iVar3 * 4);
            fVar8 = (*(float *)(iVar2 + 4 + iVar3 * 4) - fVar8) * (fStack_190 - (float)iVar3) +
                    fVar8;
          }
        }
        fStack_144 = (float)puStack_154[0xc] * fVar8 + *(float *)((int)fVar10 + 0xcc);
        if (fStack_cc == 0.0) {
          pfVar4 = *(float **)((int)fVar10 + 0xd0);
LAB_00f5bdef: ;
          fVar8 = pfVar4[2];
          fVar12 = pfVar4[1];
          fVar9 = *pfVar4;
        }
        else {
          fStack_174 = fStack_cc;
          fStack_190 = (float)(int)fStack_cc;
          if ((int)fStack_cc < 0) {
            fStack_190 = fStack_190 + 4.2949673e+09;
          }
          fStack_190 = fStack_190 * fStack_140;
          fVar8 = fStack_190 - (float)(int)fStack_190;
          pfVar4 = (float *)(*(int *)((int)fVar10 + 0xd0) + (int)fStack_190 * 0xc);
          if (fVar8 <= 0.0) goto LAB_00f5bdef;
          fVar9 = (pfVar4[3] - *pfVar4) * fVar8 + *pfVar4;
          fVar12 = pfVar4[1] + (pfVar4[4] - pfVar4[1]) * fVar8;
          fVar8 = pfVar4[2] + (pfVar4[5] - pfVar4[2]) * fVar8;
        }
        fStack_12c = (float)puStack_154[0xe] * fVar9 * *(float *)(param_1 + 0x1a8);
        fStack_128 = (float)puStack_154[0xf] * fVar12 * *(float *)(param_1 + 0x1ac);
        fStack_124 = (float)puStack_154[0x10] * fVar8 * *(float *)(param_1 + 0x1b0);
        if (fStack_bc == 0.0) {
          fVar8 = **(float **)((int)fVar10 + 0xf0);
        }
        else {
          fStack_174 = fStack_bc;
          fStack_190 = (float)(int)fStack_bc;
          if ((int)fStack_bc < 0) {
            fStack_190 = fStack_190 + 4.2949673e+09;
          }
          fStack_190 = fStack_190 * fStack_140;
          iVar3 = (int)fStack_190;
          iVar2 = *(int *)((int)fVar10 + 0xf0);
          if (fStack_190 - (float)iVar3 <= 0.0) {
            fVar8 = *(float *)(iVar2 + iVar3 * 4);
          }
          else {
            fVar8 = *(float *)(iVar2 + iVar3 * 4);
            fVar8 = (*(float *)(iVar2 + 4 + iVar3 * 4) - fVar8) * (fStack_190 - (float)iVar3) +
                    fVar8;
          }
        }
        fStack_3c = *(float *)((int)fVar10 + 0x160);
        fStack_184 = (float)puStack_154[5];
        fStack_180 = (float)puStack_154[6];
        local_188 = (float)puStack_154[4];
        local_18c = (float)puStack_154[0xd] * fVar8 * *(float *)(param_1 + 0x1a0);
        if (fStack_3c != 0.0) {
          fStack_34 = local_188 - *(float *)(param_1 + 0xd4);
          fStack_30 = fStack_184 - *(float *)(param_1 + 0xd8);
          if ((*(uint *)((int)fVar10 + 8) >> 0x1d & 1) == 0) {
            fVar9 = (fStack_180 - *(float *)(param_1 + 0xdc)) * fStack_3c;
            fStack_f8 = fVar9 * _DAT_016c940c + 12582912.0;
            fVar12 = *(float *)(&DAT_01677840 + ((uint)fStack_f8 & 0xf) * 8);
            fVar9 = fVar9 - (float)((int)fStack_f8 + -0x4b400000) * _DAT_016c9408;
            fVar8 = *(float *)(&DAT_01677844 + ((uint)fStack_f8 & 0xf) * 8);
            fVar11 = (fVar8 - fVar9 * fVar12 * 0.5) * fVar9 + fVar12;
            fVar8 = fVar8 - (fVar9 * fVar8 * 0.5 + fVar12) * fVar9;
          }
          else {
            fStack_190 = SQRT(fStack_30 * fStack_30 + fStack_34 * fStack_34) * fStack_3c;
            fStack_fc = fStack_190 * _DAT_016c940c + 12582912.0;
            fVar12 = *(float *)(&DAT_01677840 + ((uint)fStack_fc & 0xf) * 8);
            fVar8 = *(float *)(&DAT_01677844 + ((uint)fStack_fc & 0xf) * 8);
            fVar9 = fStack_190 - (float)((int)fStack_fc + -0x4b400000) * _DAT_016c9408;
            fVar11 = (fVar8 - fVar9 * fVar12 * 0.5) * fVar9 + fVar12;
            fVar8 = fVar8 - (fVar9 * fVar8 * 0.5 + fVar12) * fVar9;
          }
          fStack_184 = fStack_30 * fVar8 + fStack_34 * fVar11 + *(float *)(param_1 + 0xd8);
          local_188 = (fStack_34 * fVar8 - fStack_30 * fVar11) + *(float *)(param_1 + 0xd4);
        }
        if (*(int *)((int)fVar10 + 0x164) != *(int *)((int)fVar10 + 0x168)) {
          FUN_00a9aff0(*(float *)((int)fVar10 + 0x78) * (float)*(double *)(param_1 + 0x40),
                       (undefined4 *)((int)fVar10 + 0x164),(float *)(param_1 + 0xd4),&local_188);
        }
        if ((*(uint *)((int)fVar10 + 8) >> 0x1e & 1) != 0) {
          FUN_00f58ed0(param_1,(int)fVar10,&local_188,&fStack_12c,&local_18c);
        }
        fVar8 = local_188;
        fVar12 = fStack_184;
        if ((*(byte *)(param_1 + 0x108) & 2) != 0) {
          fVar8 = *(float *)(param_1 + 0x134) * fStack_180 +
                  *(float *)(param_1 + 0x128) * fStack_184 + local_188 * *(float *)(param_1 + 0x11c)
          ;
          fStack_e8 = fVar8;
          fVar12 = *(float *)(param_1 + 0x120) * local_188 +
                   *(float *)(param_1 + 0x138) * fStack_180 + *(float *)(param_1 + 300) * fStack_184
          ;
          local_e4 = fVar12;
          fStack_180 = *(float *)(param_1 + 0x124) * local_188 +
                       *(float *)(param_1 + 0x13c) * fStack_180 +
                       *(float *)(param_1 + 0x130) * fStack_184;
          fStack_e0 = fStack_180;
        }
        fVar9 = *(float *)(param_1 + 0x118);
        fStack_110 = *(float *)(param_1 + 0x10c) + fVar8 * fVar9;
        fStack_10c = *(float *)(param_1 + 0x110) + fVar12 * fVar9;
        fStack_108 = *(float *)(param_1 + 0x114) + fStack_180 * fVar9;
        fStack_17c = fStack_17c * fVar9;
        local_188 = fStack_110;
        fStack_184 = fStack_10c;
        fStack_180 = fStack_108;
        if (*(char *)((int)fVar10 + 0x178) != '\0' || *(char *)((int)fVar10 + 0x17a) != '\0') {
          iVar2 = *(int *)(param_1 + 0x34);
          fStack_28 = 1.0 / (*(float *)(iVar2 + 0x28) * fStack_110 +
                             *(float *)(iVar2 + 0x48) * fStack_108 +
                             *(float *)(iVar2 + 0x38) * fStack_10c + *(float *)(iVar2 + 0x58));
          fStack_24 = fStack_28 *
                      (*(float *)(iVar2 + 0x20) * fStack_110 + *(float *)(iVar2 + 0x40) * fStack_108
                       + *(float *)(iVar2 + 0x30) * fStack_10c + *(float *)(iVar2 + 0x50));
          fStack_28 = fStack_28 *
                      (*(float *)(iVar2 + 0x3c) * fStack_108 + *(float *)(iVar2 + 0x2c) * fStack_10c
                       + *(float *)(iVar2 + 0x1c) * fStack_110 + *(float *)(iVar2 + 0x4c));
          fStack_190 = ABS(fStack_24);
          pfVar4 = &fStack_190;
          fStack_150 = ABS(fStack_28);
          if (ABS(fStack_24) <= ABS(fStack_28)) {
            pfVar4 = &fStack_150;
          }
          fVar8 = 1.0 - *pfVar4;
          if (fVar8 <= 0.0) {
            local_18c = fStack_7c * local_18c;
            fStack_17c = fStack_74 * fStack_17c;
          }
          else {
            if (cStack_54 == '\0') {
              fStack_100 = fStack_78 * fVar8 + fStack_7c;
              fStack_f4 = 1.0;
              pfVar4 = &fStack_100;
              if (1.0 <= fStack_100) {
                pfVar4 = &fStack_f4;
              }
              local_18c = local_18c * *pfVar4;
            }
            else {
              fStack_40 = (1.0 - fVar8) * fStack_78 + fStack_7c;
              fStack_38 = 1.0;
              pfVar4 = &fStack_40;
              if (1.0 <= fStack_40) {
                pfVar4 = &fStack_38;
              }
              local_18c = *pfVar4 * local_18c;
            }
            fStack_44 = fStack_70 * fVar8 + fStack_74;
            fStack_ec = 1.0;
            pfVar4 = &fStack_44;
            if (1.0 <= fStack_44) {
              pfVar4 = &fStack_ec;
            }
            fStack_17c = *pfVar4 * fStack_17c;
          }
        }
        fStack_9c = fStack_12c;
        fVar8 = 0.0;
        if (0.0 <= fStack_12c) {
          fVar8 = fStack_12c;
        }
        fVar8 = fVar8 * 255.0;
        if (255.0 <= fVar8) {
          fVar8 = 255.0;
        }
        fStack_dc = fStack_128;
        fVar12 = 0.0;
        if (0.0 <= fStack_128) {
          fVar12 = fStack_128;
        }
        fVar12 = fVar12 * 255.0;
        if (255.0 <= fVar12) {
          fVar12 = 255.0;
        }
        fStack_98 = fStack_124;
        fVar9 = 0.0;
        if (0.0 <= fStack_124) {
          fVar9 = fStack_124;
        }
        fVar9 = fVar9 * 255.0;
        if (255.0 <= fVar9) {
          fVar9 = 255.0;
        }
        uStack_175 = (char)(int)ROUND(fVar9);
        fVar11 = 0.0;
        if (0.0 <= local_18c) {
          fVar11 = local_18c;
        }
        fVar11 = fVar11 * 255.0;
        if (255.0 <= fVar11) {
          fVar11 = 255.0;
        }
        fStack_138 = fStack_94;
        fStack_134 = fStack_90;
        uVar7 = ((((int)ROUND(fVar11) & 0xffU) << 8 | (int)ROUND(fVar8) & 0xffU) << 8 |
                (int)ROUND(fVar12) & 0xffU) << 8 | (int)ROUND(fVar9) & 0xffU;
        local_130 = fStack_8c;
        fStack_170 = local_88;
        fStack_11c = fStack_84;
        fStack_118 = fStack_80;
        if (*(float *)((int)fVar10 + 0x15c) != 0.0) {
          fStack_160 = (float)puStack_154[7];
          local_158 = (float)puStack_154[9];
          fStack_15c = (float)puStack_154[8];
          if ((*(byte *)(param_1 + 0x108) & 2) != 0) {
            fStack_d8 = *(float *)(param_1 + 0x134) * local_158 +
                        *(float *)(param_1 + 0x128) * fStack_15c +
                        fStack_160 * *(float *)(param_1 + 0x11c);
            fStack_d4 = *(float *)(param_1 + 0x138) * local_158 +
                        *(float *)(param_1 + 300) * fStack_15c +
                        *(float *)(param_1 + 0x120) * fStack_160;
            fStack_d0 = *(float *)(param_1 + 0x13c) * local_158 +
                        *(float *)(param_1 + 0x130) * fStack_15c +
                        *(float *)(param_1 + 0x124) * fStack_160;
            fStack_160 = fStack_d8;
            fStack_15c = fStack_d4;
            local_158 = fStack_d0;
          }
          fStack_150 = fStack_84 * fStack_15c + fStack_80 * local_158 + local_88 * fStack_160;
          fStack_174 = fStack_160 * fStack_94 + fStack_15c * fStack_90 + local_158 * fStack_8c;
          fStack_190 = SQRT(fStack_174 * fStack_174 + fStack_150 * fStack_150);
          if (1e-06 < fStack_190) {
            fVar12 = (1.0 / fStack_190) * fStack_174;
            fVar8 = (1.0 / fStack_190) * fStack_150;
            fStack_11c = fStack_84 * fVar8 + fStack_90 * fVar12;
            fStack_118 = fStack_80 * fVar8 + fStack_8c * fVar12;
            fStack_b4 = fStack_11c;
            fStack_170 = local_88 * fVar8 + fStack_94 * fVar12;
            local_b0 = fStack_118;
            fStack_134 = fStack_90 * fVar8 - fStack_84 * fVar12;
            fStack_138 = fStack_94 * fVar8 - local_88 * fVar12;
            fStack_c4 = fStack_134;
            fStack_c8 = fStack_138;
            fStack_b8 = fStack_170;
            local_130 = fStack_8c * fVar8 - fStack_80 * fVar12;
            local_c0 = local_130;
            fStack_168 = fStack_118;
            fStack_16c = fStack_11c;
            if (*(float *)((int)fVar10 + 0x15c) < fStack_190) {
              fVar10 = fStack_190 / *(float *)((int)fVar10 + 0x15c);
              fStack_170 = fStack_170 * fVar10;
              fStack_11c = fStack_11c * fVar10;
              fStack_118 = fStack_118 * fVar10;
            }
          }
        }
        if (1e-06 < ABS(fStack_144)) {
          fStack_48 = DAT_016c949c * fStack_144 * _DAT_016c940c + 12582912.0;
          fVar10 = *(float *)(&DAT_01677840 + ((uint)fStack_48 & 0xf) * 8);
          fVar12 = DAT_016c949c * fStack_144 - (float)((int)fStack_48 + -0x4b400000) * _DAT_016c9408
          ;
          fVar8 = *(float *)(&DAT_01677844 + ((uint)fStack_48 & 0xf) * 8);
          fVar9 = (fVar8 - fVar12 * fVar10 * 0.5) * fVar12 + fVar10;
          fVar8 = fVar8 - (fVar12 * fVar8 * 0.5 + fVar10) * fVar12;
          fStack_a8 = fStack_170 * fVar8 - fStack_138 * fVar9;
          fStack_11c = fStack_11c * fVar8 - fStack_134 * fVar9;
          fStack_118 = fStack_118 * fVar8 - local_130 * fVar9;
          fStack_a4 = fStack_11c;
          local_a0 = fStack_118;
          fStack_170 = fStack_a8;
          fStack_16c = fStack_11c;
          fStack_168 = fStack_118;
        }
        pfVar4 = (float *)((uint)*param_3 + iStack_194);
        *pfVar4 = fStack_110;
        fStack_114 = fStack_17c;
        fStack_104 = fStack_140;
        pfVar4[1] = fStack_10c;
        pfVar4[2] = fStack_108;
        pfVar4[3] = fStack_140;
        pfVar4 = (float *)((int)pfVar4 + unaff_EBX);
        fStack_120 = fStack_170 * fStack_17c;
        *pfVar4 = fStack_110;
        pfVar4[1] = fStack_10c;
        pfVar4[2] = fStack_108;
        pfVar4[3] = fStack_140;
        pfVar4 = (float *)((int)pfVar4 + unaff_EBX);
        fStack_11c = fStack_11c * fStack_17c;
        *pfVar4 = fStack_110;
        pfVar4[1] = fStack_10c;
        pfVar4[2] = fStack_108;
        pfVar4[3] = fStack_140;
        *(float *)((int)pfVar4 + unaff_EBX) = fStack_110;
        *(float *)((int)pfVar4 + unaff_EBX + 4) = fStack_10c;
        *(float *)((int)pfVar4 + unaff_EBX + 8) = fStack_108;
        *(float *)((int)pfVar4 + unaff_EBX + 0xc) = fStack_140;
        pfVar4 = (float *)((uint)param_3[1] + iStack_194);
        *pfVar4 = fStack_120;
        fStack_118 = fStack_118 * fStack_17c;
        pfVar4[1] = fStack_11c;
        pfVar4[2] = fStack_118;
        pfVar4[3] = fStack_17c;
        pfVar4 = (float *)((int)pfVar4 + unaff_EBX);
        *pfVar4 = fStack_120;
        pfVar4[1] = fStack_11c;
        pfVar4[2] = fStack_118;
        pfVar4[3] = fStack_17c;
        pfVar4 = (float *)((int)pfVar4 + unaff_EBX);
        *pfVar4 = fStack_120;
        pfVar4[1] = fStack_11c;
        pfVar4[2] = fStack_118;
        pfVar4[3] = fStack_17c;
        *(float *)((int)pfVar4 + unaff_EBX) = fStack_120;
        *(float *)((int)pfVar4 + unaff_EBX + 4) = fStack_11c;
        *(float *)((int)pfVar4 + unaff_EBX + 8) = fStack_118;
        *(float *)((int)pfVar4 + unaff_EBX + 0xc) = fStack_17c;
        bVar1 = param_3[2];
        *(uint *)((uint)bVar1 + iStack_194) = uVar7;
        puVar5 = (uint *)((int)((uint)bVar1 + iStack_194) + unaff_EBX);
        *puVar5 = uVar7;
        puVar5 = (uint *)((int)puVar5 + unaff_EBX);
        *puVar5 = uVar7;
        *(uint *)((int)puVar5 + unaff_EBX) = uVar7;
        puVar6 = (undefined4 *)((uint)param_3[3] + iStack_194);
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6 = (undefined4 *)((int)puVar6 + unaff_EBX);
        *puVar6 = 0x3f800000;
        puVar6[1] = 0;
        puVar6 = (undefined4 *)((int)puVar6 + unaff_EBX);
        *puVar6 = 0x3f800000;
        puVar6[1] = 0x3f800000;
        iStack_14c = iStack_14c + -1;
        *(undefined4 *)((int)puVar6 + unaff_EBX) = 0;
        ((undefined4 *)((int)puVar6 + unaff_EBX))[1] = 0x3f800000;
        iStack_194 = iStack_194 + unaff_EBX * 4;
        puStack_154 = (undefined4 *)*puStack_154;
        fVar8 = local_13c;
        fVar10 = local_148;
        iVar2 = iStack_14c;
      } while (iStack_14c != 0);
    }
    (**(code **)(*param_2 + 8))((void *)(param_2));
  } while( true );
}
#undef iStack_194
#undef fStack_190
#undef local_18c
#undef local_188
#undef fStack_184
#undef fStack_180
#undef fStack_17c
#undef uStack_175
#undef fStack_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef iStack_164
#undef fStack_160
#undef fStack_15c
#undef local_158
#undef puStack_154
#undef fStack_150
#undef iStack_14c
#undef local_148
#undef fStack_144
#undef fStack_140
#undef local_13c
#undef fStack_138
#undef fStack_134
#undef local_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef local_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef local_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef local_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef local_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef local_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef cStack_54
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_28
#undef fStack_24
#undef _DAT_016c9408
#undef _DAT_016c940c

// FUN_00f5ccf0 @ 0x00f5ccf0 (SporeApp(V2).c:1809926) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_016c9408
#undef _DAT_016c940c
#define _DAT_016c9408 (*(undefined4 *)GIMG(0x16c9408))
#define _DAT_016c940c (*(undefined4 *)GIMG(0x16c940c))
void FUN_00f5ccf0_ghidra(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x158);
  extern uint LAB_00f5d0c8();
  extern uint LAB_00f5d126();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int unaff_EBX;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define iStack_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(int, 0x144)
#define iStack_140 GHIDRA_FVAR(int, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define piStack_104 GHIDRA_FVAR(int *, 0x104)
#define iStack_100 GHIDRA_FVAR(int, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(int *, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define piStack_b0 GHIDRA_FVAR(int *, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define cStack_24 GHIDRA_FVAR(char, 0x24)
  
  piVar9 = *(int **)(param_1 + 0x24);
  local_138 = *(float *)(param_1 + 0x28);
  local_ec = piVar9;
  FUN_00f5a200(param_1,(int)piVar9,&local_58);
  local_78 = (float)((piVar9[0x35] - piVar9[0x34]) / 0xc + -1);
  local_9c = (float)((piVar9[0x3d] - piVar9[0x3c] >> 2) + -1);
  local_c0 = (float)((piVar9[0x22] - piVar9[0x21] >> 2) + -1);
  local_d4 = (piVar9[0x28] - piVar9[0x27] >> 2) + -1;
  local_c8 = *(float *)(param_1 + 0x38);
  piVar10 = *(int **)(param_1 + 0x18);
  local_74 = (float)((piVar9[0x2e] - piVar9[0x2d] >> 2) + -1);
  local_dc = (float)((*(int *)((int)local_138 + 0xd4) - *(int *)((int)local_138 + 0xd0)) / 0xc + -1)
  ;
  local_e8 = (float)((*(int *)((int)local_138 + 0xf4) - *(int *)((int)local_138 + 0xf0) >> 2) + -1);
  local_10c = local_c8 * 0.5;
  local_68 = (*(int *)((int)local_138 + 0x88) - *(int *)((int)local_138 + 0x84) >> 2) + -1;
  local_cc = (float)((*(int *)((int)local_138 + 0xa0) - *(int *)((int)local_138 + 0x9c) >> 2) + -1);
  local_134 = *(float *)(param_1 + 0x20);
  local_f8 = piVar10;
  do {
    if ((int)local_134 < 1) {
      if (2.0 <= local_c8) {
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x38) = 0;
      }
      return;
    }
    iVar4 = (**(code **)*param_2)((void *)(param_2), local_134,&local_144,&local_14c);
    iStack_140 = iStack_140 - iVar4;
    if (0 < iVar4) {
      fStack_11c = 1.0 - fStack_118;
      iStack_100 = iVar4;
      do {
        fStack_130 = (float)piVar10[2] / (float)piVar10[3];
        if (fStack_e0 != 0.0) {
          local_14c = fStack_e0;
        }
        if (fStack_d8 != 0.0) {
          local_14c = fStack_d8;
        }
        if (local_cc == 0.0) {
          fVar14 = *(float *)piVar9[0x21];
        }
        else {
          local_14c = local_cc;
          fVar18 = (float)(int)local_cc;
          if ((int)local_cc < 0) {
            fVar18 = fVar18 + 4.2949673e+09;
          }
          iVar4 = (int)(fVar18 * fStack_130);
          fVar18 = fVar18 * fStack_130 - (float)iVar4;
          if (fVar18 <= 0.0) {
            fVar14 = *(float *)(piVar9[0x21] + iVar4 * 4);
          }
          else {
            fVar14 = *(float *)(piVar9[0x21] + iVar4 * 4);
            fVar14 = (*(float *)(piVar9[0x21] + 4 + iVar4 * 4) - fVar14) * fVar18 + fVar14;
          }
        }
        if (local_74 == 0.0) {
          fVar16 = **(float **)(local_144 + 0x84);
        }
        else {
          local_14c = local_74;
          fVar18 = (float)(int)local_74;
          if ((int)local_74 < 0) {
            fVar18 = fVar18 + 4.2949673e+09;
          }
          iVar5 = (int)(fVar18 * fStack_130);
          iVar4 = *(int *)(local_144 + 0x84);
          fVar18 = fVar18 * fStack_130 - (float)iVar5;
          if (fVar18 <= 0.0) {
            fVar16 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fVar16 = *(float *)(iVar4 + iVar5 * 4);
            fVar16 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar16) * fVar18 + fVar16;
          }
        }
        fStack_7c = *(float *)(param_1 + 0x19c) * fVar16 * (float)piVar10[10] * fStack_118 +
                    fStack_11c * *(float *)(param_1 + 0x19c) * fVar14 * (float)piVar10[10];
        if (fStack_80 == 0.0) {
          fVar14 = *(float *)piVar9[0x2d];
        }
        else {
          local_14c = fStack_80;
          fVar18 = (float)(int)fStack_80;
          if ((int)fStack_80 < 0) {
            fVar18 = fVar18 + 4.2949673e+09;
          }
          iVar5 = (int)(fVar18 * fStack_130);
          iVar4 = piVar9[0x2d];
          fVar18 = fVar18 * fStack_130 - (float)iVar5;
          if (fVar18 <= 0.0) {
            fVar14 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fVar14 = *(float *)(iVar4 + iVar5 * 4);
            fVar14 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar14) * fVar18 + fVar14;
          }
        }
        fStack_108 = (float)piVar10[0xc] * fVar14 + (float)piVar9[0x33];
        if (fStack_84 == 0.0) {
          pfVar6 = (float *)piVar9[0x34];
LAB_00f5d0c8: ;
          fVar18 = pfVar6[2];
          fVar14 = pfVar6[1];
          fVar16 = *pfVar6;
        }
        else {
          fVar18 = (float)(int)fStack_84;
          if ((int)fStack_84 < 0) {
            fVar18 = fVar18 + 4.2949673e+09;
          }
          iVar4 = (int)(fVar18 * fStack_130);
          fVar18 = fVar18 * fStack_130 - (float)iVar4;
          pfVar6 = (float *)(piVar9[0x34] + iVar4 * 0xc);
          local_14c = fStack_84;
          if (fVar18 <= 0.0) goto LAB_00f5d0c8;
          fVar16 = (pfVar6[3] - *pfVar6) * fVar18 + *pfVar6;
          fVar14 = pfVar6[1] + (pfVar6[4] - pfVar6[1]) * fVar18;
          fVar18 = pfVar6[2] + (pfVar6[5] - pfVar6[2]) * fVar18;
        }
        if (local_e8 == 0.0) {
          pfVar6 = *(float **)(local_144 + 0xd0);
LAB_00f5d126: ;
          fVar17 = pfVar6[2];
          fVar15 = pfVar6[1];
          fVar13 = *pfVar6;
        }
        else {
          fVar17 = (float)(int)local_e8;
          if ((int)local_e8 < 0) {
            fVar17 = fVar17 + 4.2949673e+09;
          }
          iVar4 = (int)(fVar17 * fStack_130);
          fVar17 = fVar17 * fStack_130 - (float)iVar4;
          pfVar6 = (float *)(*(int *)(local_144 + 0xd0) + iVar4 * 0xc);
          local_14c = local_e8;
          if (fVar17 <= 0.0) goto LAB_00f5d126;
          fVar13 = (pfVar6[3] - *pfVar6) * fVar17 + *pfVar6;
          fVar15 = pfVar6[1] + (pfVar6[4] - pfVar6[1]) * fVar17;
          fVar17 = pfVar6[2] + (pfVar6[5] - pfVar6[2]) * fVar17;
        }
        fStack_f0 = (float)piVar10[0xe] * fVar13 * *(float *)(param_1 + 0x1a8) * fStack_118 +
                    (float)piVar10[0xe] * fVar16 * *(float *)(param_1 + 0x1a8) * fStack_11c;
        local_ec = (int *)ghidra_f2p((*(float *)(param_1 + 0x1ac) * (float)piVar10[0xf] * fVar15 * fStack_118 +
                          *(float *)(param_1 + 0x1ac) * (float)piVar10[0xf] * fVar14 * fStack_11c));
        fStack_e4 = *(float *)(param_1 + 0x1b0) * (float)piVar10[0x10] * fVar17 * fStack_118 +
                    *(float *)(param_1 + 0x1b0) * (float)piVar10[0x10] * fVar18 * fStack_11c;
        fStack_b4 = fStack_f0;
        piStack_b0 = local_ec;
        fStack_ac = fStack_e4;
        if (fStack_a8 == 0.0) {
          fVar14 = *(float *)piVar9[0x3c];
        }
        else {
          local_14c = fStack_a8;
          fVar18 = (float)(int)fStack_a8;
          if ((int)fStack_a8 < 0) {
            fVar18 = fVar18 + 4.2949673e+09;
          }
          iVar5 = (int)(fVar18 * fStack_130);
          iVar4 = piVar9[0x3c];
          fVar18 = fVar18 * fStack_130 - (float)iVar5;
          if (fVar18 <= 0.0) {
            fVar14 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fVar14 = *(float *)(iVar4 + iVar5 * 4);
            fVar14 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar14) * fVar18 + fVar14;
          }
        }
        if (fStack_f4 == 0.0) {
          fVar16 = **(float **)(local_144 + 0xf0);
        }
        else {
          local_14c = fStack_f4;
          fVar18 = (float)(int)fStack_f4;
          if ((int)fStack_f4 < 0) {
            fVar18 = fVar18 + 4.2949673e+09;
          }
          iVar4 = (int)(fVar18 * fStack_130);
          fVar18 = fVar18 * fStack_130 - (float)iVar4;
          if (fVar18 <= 0.0) {
            fVar16 = *(float *)(*(int *)(local_144 + 0xf0) + iVar4 * 4);
          }
          else {
            fVar16 = *(float *)(*(int *)(local_144 + 0xf0) + iVar4 * 4);
            fVar16 = (*(float *)(*(int *)(local_144 + 0xf0) + 4 + iVar4 * 4) - fVar16) * fVar18 +
                     fVar16;
          }
        }
        fVar18 = (float)piVar10[4];
        fVar17 = (float)piVar10[6];
        fStack_148 = fVar16 * (float)piVar10[0xd] * *(float *)(param_1 + 0x1a0) * fStack_118 +
                     fStack_11c * fVar14 * (float)piVar10[0xd] * *(float *)(param_1 + 0x1a0);
        fVar14 = (float)piVar10[5];
        fVar16 = fVar14;
        fVar15 = fVar18;
        if ((*(byte *)(param_1 + 0x108) & 2) != 0) {
          fVar15 = *(float *)(param_1 + 0x134) * fVar17 + *(float *)(param_1 + 0x128) * fVar14 +
                   fVar18 * *(float *)(param_1 + 0x11c);
          fStack_c4 = fVar15;
          fVar16 = *(float *)(param_1 + 0x120) * fVar18 + *(float *)(param_1 + 0x138) * fVar17 +
                   *(float *)(param_1 + 300) * fVar14;
          local_c0 = fVar16;
          fVar17 = *(float *)(param_1 + 0x124) * fVar18 + *(float *)(param_1 + 0x13c) * fVar17 +
                   *(float *)(param_1 + 0x130) * fVar14;
          fStack_bc = fVar17;
        }
        fVar18 = *(float *)(param_1 + 0x118);
        fStack_120 = *(float *)(param_1 + 0x118) * fStack_7c;
        fStack_13c = *(float *)(param_1 + 0x10c) + fVar15 * fVar18;
        local_138 = *(float *)(param_1 + 0x110) + fVar16 * fVar18;
        local_134 = *(float *)(param_1 + 0x114) + fVar17 * fVar18;
        if ((char)piVar9[0x5e] != '\0') {
          iVar4 = *(int *)(param_1 + 0x34);
          fStack_70 = 1.0 / (*(float *)(iVar4 + 0x28) * fStack_13c +
                             *(float *)(iVar4 + 0x48) * local_134 +
                             *(float *)(iVar4 + 0x38) * local_138 + *(float *)(iVar4 + 0x58));
          fStack_6c = fStack_70 *
                      (*(float *)(iVar4 + 0x20) * fStack_13c + *(float *)(iVar4 + 0x40) * local_134
                       + *(float *)(iVar4 + 0x30) * local_138 + *(float *)(iVar4 + 0x50));
          fStack_70 = fStack_70 *
                      (*(float *)(iVar4 + 0x3c) * local_134 + *(float *)(iVar4 + 0x2c) * local_138 +
                       *(float *)(iVar4 + 0x1c) * fStack_13c + *(float *)(iVar4 + 0x4c));
          fStack_154 = ABS(fStack_6c);
          pfVar6 = &fStack_154;
          local_14c = ABS(fStack_70);
          if (ABS(fStack_6c) <= ABS(fStack_70)) {
            pfVar6 = &local_14c;
          }
          fVar18 = 1.0 - *pfVar6;
          if (fVar18 <= 0.0) {
            fStack_148 = fStack_4c * fStack_148;
            fVar18 = fStack_44;
          }
          else {
            if (cStack_24 == '\0') {
              local_78 = fStack_48 * fVar18 + fStack_4c;
              local_c8 = 1.0;
              pfVar6 = &local_78;
              if (1.0 <= local_78) {
                pfVar6 = &local_c8;
              }
            }
            else {
              fStack_98 = (1.0 - fVar18) * fStack_48 + fStack_4c;
              fStack_d0 = 1.0;
              pfVar6 = &fStack_98;
              if (1.0 <= fStack_98) {
                pfVar6 = &fStack_d0;
              }
            }
            fStack_148 = *pfVar6 * fStack_148;
            fStack_88 = fStack_40 * fVar18 + fStack_44;
            fStack_b8 = 1.0;
            pfVar6 = &fStack_88;
            if (1.0 <= fStack_88) {
              pfVar6 = &fStack_b8;
            }
            fVar18 = *pfVar6;
          }
          fStack_120 = fVar18 * fStack_120;
        }
        fVar18 = 0.0;
        if (0.0 <= fStack_f0) {
          fVar18 = fStack_f0;
        }
        fVar18 = fVar18 * 255.0;
        if (255.0 <= fVar18) {
          fVar18 = 255.0;
        }
        piVar9 = (int *)0x0;
        if (0.0 <= ghidra_p2f((void *)(local_ec))) {
          piVar9 = local_ec;
        }
        fVar14 = ghidra_p2f((void *)(piVar9)) * 255.0;
        if (255.0 <= fVar14) {
          fVar14 = 255.0;
        }
        fVar16 = 0.0;
        if (0.0 <= fStack_e4) {
          fVar16 = fStack_e4;
        }
        fVar16 = fVar16 * 255.0;
        if (255.0 <= fVar16) {
          fVar16 = 255.0;
        }
        fVar17 = 0.0;
        if (0.0 <= fStack_148) {
          fVar17 = fStack_148;
        }
        fVar17 = fVar17 * 255.0;
        if (255.0 <= fVar17) {
          fVar17 = 255.0;
        }
        fStack_154 = (float)(((((int)ROUND(fVar17) & 0xffU) << 8 | (int)ROUND(fVar18) & 0xffU) << 8
                             | (int)ROUND(fVar14) & 0xffU) << 8 | (int)ROUND(fVar16) & 0xffU);
        fStack_124 = fStack_50;
        fStack_128 = fStack_54;
        fStack_12c = local_58;
        if (1e-06 < ABS(fStack_108)) {
          local_dc = fStack_108 * DAT_016c949c * _DAT_016c940c + 12582912.0;
          fVar18 = *(float *)(&DAT_01677840 + ((uint)local_dc & 0xf) * 8);
          fVar16 = fStack_108 * DAT_016c949c - (float)((int)local_dc + -0x4b400000) * _DAT_016c9408;
          fVar14 = *(float *)(&DAT_01677844 + ((uint)local_dc & 0xf) * 8);
          fVar17 = (fVar14 - fVar16 * fVar18 * 0.5) * fVar16 + fVar18;
          fVar14 = fVar14 - (fVar16 * fVar14 * 0.5 + fVar18) * fVar16;
          fStack_12c = local_58 * fVar14 - fStack_64 * fVar17;
          fStack_128 = fStack_54 * fVar14 - fStack_60 * fVar17;
          fStack_124 = fStack_50 * fVar14 - fStack_5c * fVar17;
          fStack_a4 = fStack_12c;
          fStack_a0 = fStack_128;
          local_9c = fStack_124;
          fStack_94 = fStack_12c;
          fStack_90 = fStack_128;
          fStack_8c = fStack_124;
        }
        bVar1 = *(byte *)(piVar10 + 0x11);
        bVar2 = param_3[2];
        bVar3 = param_3[3];
        pfVar6 = (float *)((uint)*param_3 + iStack_150);
        pfVar7 = (float *)((uint)param_3[1] + iStack_150);
        *pfVar6 = fStack_13c;
        pfVar6[1] = local_138;
        pfVar6[2] = local_134;
        pfVar6[3] = fStack_130;
        pfVar6 = (float *)((int)pfVar6 + unaff_EBX);
        fStack_12c = fStack_12c * fStack_120;
        *pfVar7 = fStack_12c;
        fStack_128 = fStack_128 * fStack_120;
        pfVar7[1] = fStack_128;
        fStack_124 = fStack_124 * fStack_120;
        pfVar7[2] = fStack_124;
        pfVar7[3] = fStack_120;
        pfVar7 = (float *)((int)pfVar7 + unaff_EBX);
        *(float *)((uint)bVar2 + iStack_150) = fStack_154;
        pfVar8 = (float *)((int)((uint)bVar2 + iStack_150) + unaff_EBX);
        uVar12 = (uint)bVar1 << 0x18;
        *(uint *)((uint)bVar3 + iStack_150) = uVar12;
        puVar11 = (uint *)((int)((uint)bVar3 + iStack_150) + unaff_EBX);
        *pfVar6 = fStack_13c;
        pfVar6[1] = local_138;
        pfVar6[2] = local_134;
        pfVar6[3] = fStack_130;
        pfVar6 = (float *)((int)pfVar6 + unaff_EBX);
        *pfVar7 = fStack_12c;
        pfVar7[1] = fStack_128;
        pfVar7[2] = fStack_124;
        pfVar7[3] = fStack_120;
        pfVar7 = (float *)((int)pfVar7 + unaff_EBX);
        *pfVar8 = fStack_154;
        pfVar8 = (float *)((int)pfVar8 + unaff_EBX);
        *puVar11 = uVar12 | 0xff0000;
        puVar11 = (uint *)((int)puVar11 + unaff_EBX);
        *pfVar6 = fStack_13c;
        pfVar6[1] = local_138;
        pfVar6[2] = local_134;
        pfVar6[3] = fStack_130;
        pfVar6 = (float *)((int)pfVar6 + unaff_EBX);
        *pfVar7 = fStack_12c;
        pfVar7[1] = fStack_128;
        pfVar7[2] = fStack_124;
        pfVar7[3] = fStack_120;
        pfVar7 = (float *)((int)pfVar7 + unaff_EBX);
        *pfVar8 = fStack_154;
        *puVar11 = uVar12 | 0xffff00;
        *pfVar6 = fStack_13c;
        pfVar6[1] = local_138;
        pfVar6[2] = local_134;
        pfVar6[3] = fStack_130;
        *pfVar7 = fStack_12c;
        pfVar7[1] = fStack_128;
        pfVar7[2] = fStack_124;
        pfVar7[3] = fStack_120;
        *(float *)((int)pfVar8 + unaff_EBX) = fStack_154;
        iStack_100 = iStack_100 + -1;
        *(uint *)((int)puVar11 + unaff_EBX) = uVar12 | 0xff00;
        iStack_150 = iStack_150 + unaff_EBX * 4;
        piVar10 = (int *)*piStack_104;
        piVar9 = local_f8;
        piStack_104 = piVar10;
      } while (iStack_100 != 0);
      iStack_100 = 0;
      fStack_114 = fStack_13c;
      fStack_110 = local_138;
      local_10c = local_134;
      fStack_fc = fStack_130;
    }
    (**(code **)(*param_2 + 8))((void *)(param_2));
  } while( true );
}
#undef fStack_154
#undef iStack_150
#undef local_14c
#undef fStack_148
#undef local_144
#undef iStack_140
#undef fStack_13c
#undef local_138
#undef local_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef local_10c
#undef fStack_108
#undef piStack_104
#undef iStack_100
#undef fStack_fc
#undef local_f8
#undef fStack_f4
#undef fStack_f0
#undef local_ec
#undef local_e8
#undef fStack_e4
#undef fStack_e0
#undef local_dc
#undef fStack_d8
#undef local_d4
#undef fStack_d0
#undef local_cc
#undef local_c8
#undef fStack_c4
#undef local_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef piStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef local_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef local_78
#undef local_74
#undef fStack_70
#undef fStack_6c
#undef local_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef local_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef cStack_24
#undef _DAT_016c9408
#undef _DAT_016c940c

// FUN_00f5dbb0 @ 0x00f5dbb0 (SporeApp(V2).c:1810419) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_016c9408
#undef _DAT_016c940c
#define _DAT_016c9408 (*(undefined4 *)GIMG(0x16c9408))
#define _DAT_016c940c (*(undefined4 *)GIMG(0x16c940c))
void FUN_00f5dbb0_ghidra(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x158);
  extern uint LAB_00f5de1e();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int unaff_EBX;
  int unaff_ESI;
  uint *puVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define iStack_144 GHIDRA_FVAR(int, 0x144)
#define puStack_140 GHIDRA_FVAR(undefined4 *, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define iStack_100 GHIDRA_FVAR(int, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define iStack_c4 GHIDRA_FVAR(int, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define iStack_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define iStack_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define cStack_24 GHIDRA_FVAR(char, 0x24)
  
  local_b8 = *(float *)(*(int *)(param_1 + 0x1b4) + 0x10);
  fVar18 = *(float *)(param_1 + 0x24);
  local_f0 = fVar18;
  FUN_00f5a200(param_1,(int)fVar18,&local_58);
  local_134 = *(float *)(param_1 + 0x18);
  local_a0 = (float)((*(int *)((int)fVar18 + 0xf4) - *(int *)((int)fVar18 + 0xf0) >> 2) + -1);
  local_a4 = (float)((*(int *)((int)fVar18 + 0x88) - *(int *)((int)fVar18 + 0x84) >> 2) + -1);
  local_68 = (*(int *)((int)fVar18 + 0xa0) - *(int *)((int)fVar18 + 0x9c) >> 2) + -1;
  local_b0 = (*(int *)((int)fVar18 + 0xb8) - *(int *)((int)fVar18 + 0xb4) >> 2) + -1;
  local_138 = *(float *)(param_1 + 0x20);
  local_a8 = (float)((*(int *)((int)fVar18 + 0xd4) - *(int *)((int)fVar18 + 0xd0)) / 0xc + -1);
  do {
    if ((int)local_138 < 1) {
      return;
    }
    iVar4 = (**(code **)*param_2)((void *)(param_2), local_138,&local_14c,&local_150);
    iStack_144 = iStack_144 - iVar4;
    if (0 < iVar4) {
      do {
        iStack_100 = iVar4;
        fStack_d0 = (float)puStack_140[2] / (float)puStack_140[3];
        if (iStack_74 != 0) {
          fStack_148 = (float)iStack_74;
        }
        if (local_b0 == 0) {
          fVar16 = **(float **)((int)fVar18 + 0x84);
        }
        else {
          fStack_148 = (float)local_b0;
          fVar15 = (float)local_b0;
          if (local_b0 < 0) {
            fVar15 = fVar15 + 4.2949673e+09;
          }
          iVar5 = (int)(fVar15 * fStack_d0);
          iVar4 = *(int *)((int)fVar18 + 0x84);
          fVar15 = fVar15 * fStack_d0 - (float)iVar5;
          if (fVar15 <= 0.0) {
            fVar16 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fVar16 = *(float *)(iVar4 + iVar5 * 4);
            fVar16 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar16) * fVar15 + fVar16;
          }
        }
        if (iStack_bc == 0) {
          fVar17 = **(float **)((int)fVar18 + 0xb4);
        }
        else {
          fStack_148 = (float)iStack_bc;
          fVar15 = (float)iStack_bc;
          if (iStack_bc < 0) {
            fVar15 = fVar15 + 4.2949673e+09;
          }
          iVar5 = (int)(fVar15 * fStack_d0);
          iVar4 = *(int *)((int)fVar18 + 0xb4);
          fVar15 = fVar15 * fStack_d0 - (float)iVar5;
          if (fVar15 <= 0.0) {
            fVar17 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            fVar17 = *(float *)(iVar4 + iVar5 * 4);
            fVar17 = (*(float *)(iVar4 + 4 + iVar5 * 4) - fVar17) * fVar15 + fVar17;
          }
        }
        fStack_f8 = (float)puStack_140[0xc] * fVar17 + *(float *)((int)fVar18 + 0xcc);
        if (iStack_b4 == 0) {
          pfVar6 = *(float **)((int)fVar18 + 0xd0);
LAB_00f5de1e: ;
          fVar15 = pfVar6[2];
          fVar17 = pfVar6[1];
          fVar14 = *pfVar6;
        }
        else {
          fStack_148 = (float)iStack_b4;
          fVar15 = (float)iStack_b4;
          if (iStack_b4 < 0) {
            fVar15 = fVar15 + 4.2949673e+09;
          }
          iVar4 = (int)(fVar15 * fStack_d0);
          fVar15 = fVar15 * fStack_d0 - (float)iVar4;
          pfVar6 = (float *)(*(int *)((int)fVar18 + 0xd0) + iVar4 * 0xc);
          if (fVar15 <= 0.0) goto LAB_00f5de1e;
          fVar14 = (pfVar6[3] - *pfVar6) * fVar15 + *pfVar6;
          fVar17 = pfVar6[1] + (pfVar6[4] - pfVar6[1]) * fVar15;
          fVar15 = pfVar6[2] + (pfVar6[5] - pfVar6[2]) * fVar15;
        }
        local_f0 = (float)puStack_140[0xf] * fVar17 * *(float *)(param_1 + 0x1ac);
        fStack_ec = (float)puStack_140[0x10] * fVar15 * *(float *)(param_1 + 0x1b0);
        fStack_f4 = *(float *)(param_1 + 0x1a8) * (float)puStack_140[0xe] * fVar14;
        if (iStack_ac == 0) {
          local_150 = **(float **)((int)fVar18 + 0xf0);
        }
        else {
          fStack_148 = (float)iStack_ac;
          fVar15 = (float)iStack_ac;
          if (iStack_ac < 0) {
            fVar15 = fVar15 + 4.2949673e+09;
          }
          iVar5 = (int)(fVar15 * fStack_d0);
          iVar4 = *(int *)((int)fVar18 + 0xf0);
          fVar15 = fVar15 * fStack_d0 - (float)iVar5;
          if (fVar15 <= 0.0) {
            local_150 = *(float *)(iVar4 + iVar5 * 4);
          }
          else {
            local_150 = *(float *)(iVar4 + iVar5 * 4);
            local_150 = (*(float *)(iVar4 + 4 + iVar5 * 4) - local_150) * fVar15 + local_150;
          }
        }
        fVar15 = (float)puStack_140[4];
        fVar17 = (float)puStack_140[5];
        fVar14 = (float)puStack_140[6];
        local_150 = (float)puStack_140[0xd] * *(float *)(param_1 + 0x1a0) * local_150;
        fVar12 = fVar15;
        fVar13 = fVar17;
        if ((*(byte *)(param_1 + 0x108) & 2) != 0) {
          fVar12 = *(float *)(param_1 + 0x134) * fVar14 + *(float *)(param_1 + 0x128) * fVar17 +
                   fVar15 * *(float *)(param_1 + 0x11c);
          local_a4 = fVar12;
          fVar13 = *(float *)(param_1 + 0x138) * fVar14 + *(float *)(param_1 + 300) * fVar17 +
                   *(float *)(param_1 + 0x120) * fVar15;
          local_a0 = fVar13;
          fVar14 = *(float *)(param_1 + 0x13c) * fVar14 + *(float *)(param_1 + 0x130) * fVar17 +
                   *(float *)(param_1 + 0x124) * fVar15;
          fStack_9c = fVar14;
        }
        fVar15 = *(float *)(param_1 + 0x118);
        fStack_11c = *(float *)(param_1 + 0x10c) + fVar15 * fVar12;
        fStack_118 = *(float *)(param_1 + 0x110) + fVar15 * fVar13;
        fStack_114 = *(float *)(param_1 + 0x114) + fVar15 * fVar14;
        local_14c = *(float *)(param_1 + 0x118) *
                    (float)puStack_140[10] * *(float *)(param_1 + 0x19c) * fVar16;
        if (*(char *)((int)fVar18 + 0x178) != '\0') {
          iVar4 = *(int *)(param_1 + 0x34);
          fStack_70 = 1.0 / (*(float *)(iVar4 + 0x48) * fStack_114 +
                             *(float *)(iVar4 + 0x38) * fStack_118 +
                             *(float *)(iVar4 + 0x28) * fStack_11c + *(float *)(iVar4 + 0x58));
          fStack_6c = fStack_70 *
                      (*(float *)(iVar4 + 0x40) * fStack_114 + *(float *)(iVar4 + 0x30) * fStack_118
                       + *(float *)(iVar4 + 0x20) * fStack_11c + *(float *)(iVar4 + 0x50));
          fStack_70 = fStack_70 *
                      (*(float *)(iVar4 + 0x3c) * fStack_114 + *(float *)(iVar4 + 0x2c) * fStack_118
                       + *(float *)(iVar4 + 0x1c) * fStack_11c + *(float *)(iVar4 + 0x4c));
          fStack_154 = ABS(fStack_6c);
          pfVar6 = &fStack_154;
          fStack_110 = ABS(fStack_70);
          if (ABS(fStack_6c) <= ABS(fStack_70)) {
            pfVar6 = &fStack_110;
          }
          fVar18 = 1.0 - *pfVar6;
          if (fVar18 <= 0.0) {
            local_150 = fStack_4c * local_150;
            local_14c = fStack_44 * local_14c;
          }
          else {
            if (cStack_24 == '\0') {
              fStack_84 = fStack_48 * fVar18 + fStack_4c;
              fStack_d8 = 1.0;
              pfVar6 = &fStack_84;
              if (1.0 <= fStack_84) {
                pfVar6 = &fStack_d8;
              }
              fVar15 = *pfVar6;
            }
            else {
              fStack_80 = (1.0 - fVar18) * fStack_48 + fStack_4c;
              fStack_e0 = 1.0;
              pfVar6 = &fStack_80;
              if (1.0 <= fStack_80) {
                pfVar6 = &fStack_e0;
              }
              fVar15 = *pfVar6;
            }
            local_150 = fVar15 * local_150;
            local_a8 = fStack_40 * fVar18 + fStack_44;
            fStack_e8 = 1.0;
            pfVar6 = &local_a8;
            if (1.0 <= local_a8) {
              pfVar6 = &fStack_e8;
            }
            local_14c = *pfVar6 * local_14c;
          }
        }
        fVar18 = 0.0;
        if (0.0 <= fStack_f4) {
          fVar18 = fStack_f4;
        }
        fVar18 = fVar18 * 255.0;
        if (255.0 <= fVar18) {
          fVar18 = 255.0;
        }
        fStack_c8 = local_f0;
        fVar15 = 0.0;
        if (0.0 <= local_f0) {
          fVar15 = local_f0;
        }
        fVar15 = fVar15 * 255.0;
        if (255.0 <= fVar15) {
          fVar15 = 255.0;
        }
        fStack_98 = fStack_ec;
        fVar16 = 0.0;
        if (0.0 <= fStack_ec) {
          fVar16 = fStack_ec;
        }
        fVar16 = fVar16 * 255.0;
        if (255.0 <= fVar16) {
          fVar16 = 255.0;
        }
        fVar17 = 0.0;
        if (0.0 <= local_150) {
          fVar17 = local_150;
        }
        fVar17 = fVar17 * 255.0;
        if (255.0 <= fVar17) {
          fVar17 = 255.0;
        }
        fStack_154 = (float)(((((int)ROUND(fVar17) & 0xffU) << 8 | (int)ROUND(fVar18) & 0xffU) << 8
                             | (int)ROUND(fVar15) & 0xffU) << 8 | (int)ROUND(fVar16) & 0xffU);
        fStack_104 = fStack_50;
        fStack_108 = fStack_54;
        fStack_10c = local_58;
        if (1e-06 < ABS(fStack_f8)) {
          fStack_c0 = DAT_016c949c * fStack_f8 * _DAT_016c940c + 12582912.0;
          fVar18 = *(float *)(&DAT_01677840 + ((uint)fStack_c0 & 0xf) * 8);
          fVar16 = DAT_016c949c * fStack_f8 - (float)((int)fStack_c0 + -0x4b400000) * _DAT_016c9408;
          fVar15 = *(float *)(&DAT_01677844 + ((uint)fStack_c0 & 0xf) * 8);
          fVar17 = (fVar15 - fVar16 * fVar18 * 0.5) * fVar16 + fVar18;
          fVar15 = fVar15 - (fVar16 * fVar15 * 0.5 + fVar18) * fVar16;
          fStack_10c = local_58 * fVar15 - fStack_64 * fVar17;
          fStack_108 = fStack_54 * fVar15 - fStack_60 * fVar17;
          fStack_104 = fStack_50 * fVar15 - fStack_5c * fVar17;
          fStack_94 = fStack_10c;
          fStack_90 = fStack_108;
          fStack_8c = fStack_104;
        }
        fStack_108 = fStack_108 * local_14c;
        fStack_148 = ABS(fStack_11c);
        fStack_10c = fStack_10c * local_14c;
        fStack_104 = fStack_104 * local_14c;
        fStack_110 = ABS(fStack_118);
        fStack_78 = ABS(fStack_114);
        if ((fStack_78 < fStack_148) || (fStack_78 < fStack_110)) {
          if (fStack_110 < fStack_148) {
            fStack_d4 = (fStack_118 / fStack_11c + 1.0) * 256.0;
            iVar4 = (int)fStack_d4;
            fStack_cc = (fStack_114 / fStack_148 + 1.0) * 256.0;
            iVar5 = (int)fStack_cc;
            iVar7 = 2;
            if (fStack_11c < 0.0) {
              iVar7 = 3;
            }
          }
          else {
            fStack_e4 = (fStack_114 / fStack_118 + 1.0) * 256.0;
            iVar4 = (int)fStack_e4;
            fStack_dc = (fStack_11c / fStack_110 + 1.0) * 256.0;
            iVar5 = (int)fStack_dc;
            if (fStack_118 < 0.0) {
              iVar7 = 5;
            }
            else {
              iVar7 = 4;
            }
          }
        }
        else {
          local_b8 = (fStack_11c / fStack_114 + 1.0) * 256.0;
          iVar4 = (int)local_b8;
          fStack_88 = (fStack_118 / fStack_78 + 1.0) * 256.0;
          iVar5 = (int)fStack_88;
          if (fStack_114 < 0.0) {
            iVar7 = 1;
          }
          else {
            iVar7 = 0;
          }
        }
        if (iVar4 == 0x200) {
          iVar4 = 0x1ff;
        }
        if (iVar5 == 0x200) {
          iVar5 = 0x1ff;
        }
        bVar1 = *(byte *)(puStack_140 + 0x11);
        bVar2 = param_3[2];
        pfVar6 = (float *)((uint)*param_3 + unaff_EBX);
        bVar3 = param_3[3];
        fStack_130 = (float)(int)(*(ushort *)
                                   (iStack_c4 + ((iVar7 * 0x200 + iVar5) * 0x200 + iVar4) * 2) -
                                 0x8000) * 0.0030517578;
        pfVar8 = (float *)((uint)param_3[1] + unaff_EBX);
        fStack_13c = fStack_11c;
        *pfVar6 = fStack_11c;
        local_138 = fStack_118;
        pfVar6[1] = fStack_118;
        local_134 = fStack_114;
        pfVar6[2] = fStack_114;
        pfVar6[3] = fStack_130;
        pfVar6 = (float *)((int)pfVar6 + unaff_ESI);
        fStack_12c = fStack_10c;
        *pfVar8 = fStack_10c;
        fStack_128 = fStack_108;
        pfVar8[1] = fStack_108;
        fStack_124 = fStack_104;
        pfVar8[2] = fStack_104;
        fStack_120 = local_14c;
        pfVar8[3] = local_14c;
        pfVar8 = (float *)((int)pfVar8 + unaff_ESI);
        *(float *)((uint)bVar2 + unaff_EBX) = fStack_154;
        pfVar9 = (float *)((int)((uint)bVar2 + unaff_EBX) + unaff_ESI);
        uVar11 = (uint)bVar1 << 0x18;
        *(uint *)((uint)bVar3 + unaff_EBX) = uVar11;
        puVar10 = (uint *)((int)((uint)bVar3 + unaff_EBX) + unaff_ESI);
        *pfVar6 = fStack_11c;
        pfVar6[1] = fStack_118;
        pfVar6[2] = fStack_114;
        pfVar6[3] = fStack_130;
        pfVar6 = (float *)((int)pfVar6 + unaff_ESI);
        *pfVar8 = fStack_10c;
        pfVar8[1] = fStack_108;
        pfVar8[2] = fStack_104;
        pfVar8[3] = local_14c;
        pfVar8 = (float *)((int)pfVar8 + unaff_ESI);
        *pfVar9 = fStack_154;
        pfVar9 = (float *)((int)pfVar9 + unaff_ESI);
        *puVar10 = uVar11 | 0xff0000;
        puVar10 = (uint *)((int)puVar10 + unaff_ESI);
        *pfVar6 = fStack_11c;
        pfVar6[1] = fStack_118;
        pfVar6[2] = fStack_114;
        pfVar6[3] = fStack_130;
        pfVar6 = (float *)((int)pfVar6 + unaff_ESI);
        *pfVar8 = fStack_10c;
        pfVar8[1] = fStack_108;
        pfVar8[2] = fStack_104;
        pfVar8[3] = local_14c;
        pfVar8 = (float *)((int)pfVar8 + unaff_ESI);
        *pfVar9 = fStack_154;
        *puVar10 = uVar11 | 0xffff00;
        *pfVar6 = fStack_11c;
        pfVar6[1] = fStack_118;
        pfVar6[2] = fStack_114;
        pfVar6[3] = fStack_130;
        *pfVar8 = fStack_10c;
        pfVar8[1] = fStack_108;
        pfVar8[2] = fStack_104;
        pfVar8[3] = local_14c;
        *(float *)((int)pfVar9 + unaff_ESI) = fStack_154;
        *(uint *)((int)puVar10 + unaff_ESI) = uVar11 | 0xff00;
        unaff_EBX = unaff_EBX + unaff_ESI * 4;
        puStack_140 = (undefined4 *)*puStack_140;
        fVar18 = fStack_fc;
        iVar4 = iStack_100 + -1;
      } while (iStack_100 + -1 != 0);
      iStack_100 = 0;
      fStack_7c = fStack_f4;
    }
    (**(code **)(*param_2 + 8))((void *)(param_2));
  } while( true );
}
#undef fStack_154
#undef local_150
#undef local_14c
#undef fStack_148
#undef iStack_144
#undef puStack_140
#undef fStack_13c
#undef local_138
#undef local_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef iStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef local_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef iStack_c4
#undef fStack_c0
#undef iStack_bc
#undef local_b8
#undef iStack_b4
#undef local_b0
#undef iStack_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef iStack_74
#undef fStack_70
#undef fStack_6c
#undef local_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef local_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef cStack_24
#undef _DAT_016c9408
#undef _DAT_016c940c

// FUN_00f5e910 @ 0x00f5e910 (SporeApp(V2).c:1810878) [ci_lift, frame, regvars]
uint FUN_00f5e910_ghidra(int param_1, double param_2_, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  int iVar1;
  void *this;
  uint in_EAX;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_4;
  iVar1 = param_3;
  fVar4 = param_2 + *(float *)(param_1 + 8);
  *(float *)(param_1 + 8) = fVar4;
  if (*(float *)(param_1 + 0xc) <= fVar4) {
    return in_EAX & 0xffffff00;
  }
  while( true ) {
    pfVar2 = (float *)&DAT_0148f06c;
    if (param_2 <= 0.06666667) {
      pfVar2 = &param_2;
    }
    fVar4 = *pfVar2;
    local_c = *(int *)(param_1 + 0x10);
    local_8 = *(undefined4 *)(param_1 + 0x14);
    local_4 = *(undefined4 *)(param_1 + 0x18);
    fVar5 = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x1c) * fVar4;
    fVar6 = *(float *)(param_1 + 0x14) + fVar4 * *(float *)(param_1 + 0x20);
    *(float *)(param_1 + 0x10) = fVar5;
    *(float *)(param_1 + 0x14) = fVar6;
    fVar7 = *(float *)(param_1 + 0x18) + fVar4 * *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x18) = fVar7;
    local_24 = *(float *)((int)this + 0x6c);
    local_20 = *(float *)((int)this + 0x70);
    local_1c = *(float *)((int)this + 0x74);
    uVar3 = *(uint *)(iVar1 + 8) >> 0x17;
    if ((uVar3 & 1) != 0) {
      local_18 = *(float *)((int)this + 0x94) - fVar5;
      local_14 = *(float *)((int)this + 0x98) - fVar6;
      local_10 = *(float *)((int)this + 0x9c) - fVar7;
      uVar3 = FUN_00a79500((int *)(iVar1 + 0x238),&local_18,*(float *)((int)this + 0xa0),&local_24);
      if ((char)uVar3 == '\0') break;
    }
    fVar5 = *(float *)(param_1 + 0x1c) + local_24 * fVar4;
    fVar6 = local_20 * fVar4 + *(float *)(param_1 + 0x20);
    fVar7 = local_1c * fVar4 + *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x1c) = fVar5;
    *(float *)(param_1 + 0x20) = fVar6;
    *(float *)(param_1 + 0x24) = fVar7;
    fVar8 = 1.0 - *(float *)(iVar1 + 0x158) * fVar4;
    *(float *)(param_1 + 0x1c) = fVar5 * fVar8;
    *(float *)(param_1 + 0x20) = fVar6 * fVar8;
    *(float *)(param_1 + 0x24) = fVar7 * fVar8;
    if ((((*(uint *)(iVar1 + 8) >> 0xc & 1) != 0) &&
        (uVar3 = FUN_00f58a60(this,param_1,&local_c), (char)uVar3 == '\0')) ||
       ((*(int *)((int)this + 0x1b8) != 0 &&
        (uVar3 = FUN_00f595e0(this,param_1), (char)uVar3 == '\0')))) break;
    param_2 = param_2 - fVar4;
    if (param_2 <= 0.0) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f5eb80 @ 0x00f5eb80 (SporeApp(V2).c:1810958) [ci_lift, ret_tailcall, unknown_ret, vcall_unknown_this]
undefined4 FUN_00f5eb80_ghidra(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x24);
  if (*(int *)(&DAT_015b0c00 + (uint)*(byte *)(iVar1 + 0x128) * 4) != 0) {
    (**(code **)(&DAT_015b0c00 + (uint)*(byte *)(iVar1 + 0x128) * 4))(param_1);
    return GHIDRA_UNKNOWN_RET;
  }
  if (0.05 < *(float *)(iVar1 + 0x158) * param_2) {
    return (undefined4)FUN_00f5e910(param_1,param_2,iVar1,this);
  }
  return (undefined4)FUN_00f58120(param_1,param_2,iVar1,(int)this);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f5ebf0 @ 0x00f5ebf0 (SporeApp(V2).c:1810978) [frame, vcall_this]
undefined4 FUN_00f5ebf0(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define local_30 GHIDRA_FVAR(undefined8, 0x30)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined8, 0x24)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  *(undefined4 *)(param_1 + 8) = 0;
  local_30 = (double)*(float *)(*(int *)((int)this + 0x24) + 0xc);
  local_24 = (double)*(float *)(*(int *)((int)this + 0x24) + 0x10);
  fVar13 = FUN_009360d0((int *)&DAT_01601760);
  fVar14 = (float10)local_24;
  fVar15 = (float10)local_30;
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  *(float *)(param_1 + 0xc) = (float)fVar14;
  *(undefined1 *)(param_1 + 0x44) = *(undefined1 *)((int)this + 0x188);
  bVar3 = *(byte *)(*(int *)((int)this + 0x24) + 0x12f);
  if (bVar3 != 0) {
    if (*(char *)(*(int *)((int)this + 0x24) + 0x12e) == '\0') {
      uVar7 = FUN_00a68fb0(&DAT_016778dc,(uint)bVar3);
      cVar6 = (char)uVar7;
    }
    else {
      uVar7 = FUN_00a68fb0(&DAT_016778dc,(uint)bVar3);
      cVar6 = (char)uVar7 * *(char *)(*(int *)((int)this + 0x24) + 0x12e);
    }
    *(char *)(param_1 + 0x44) = *(char *)(param_1 + 0x44) + cVar6;
  }
  if (*(int *)(*(int *)((int)this + 0x24) + 8) < 0) {
    piVar11 = (int *)((int)this + 0x21c);
    if (*(int *)((int)this + 0x21c) == *(int *)((int)this + 0x220)) {
      piVar11 = (int *)(*(int *)((int)this + 0x24) + 0x254);
    }
    uVar8 = FUN_00a79660(param_1 + 8,piVar11);
    if ((char)uVar8 != '\0') {
      bVar5 = true;
      goto LAB_00f5eedb;
    }
  }
  iVar12 = *(int *)((int)this + 0x24);
  bVar5 = false;
  if (*(float *)(iVar12 + 0x60) < 0.0) {
    if ((*(uint *)(iVar12 + 8) >> 4 & 1) == 0) {
      pfVar10 = cConfigManagerUnnamedBE0(&local_18,(float *)((int)this + 0x1c8));
    }
    else {
      pfVar10 = (float *)FUN_00a816d0(&local_18,(float *)((int)this + 0x1c8));
    }
    *(float *)(param_1 + 0x10) = *pfVar10;
    *(float *)(param_1 + 0x14) = pfVar10[1];
    *(float *)(param_1 + 0x18) = pfVar10[2];
  }
  else {
    puVar9 = (undefined4 *)
             FUN_00a817c0(&local_18,(float *)((int)this + 0x1c8),*(float *)(iVar12 + 0x60));
    *(undefined4 *)(param_1 + 0x10) = *puVar9;
    *(undefined4 *)(param_1 + 0x14) = puVar9[1];
    *(undefined4 *)(param_1 + 0x18) = puVar9[2];
  }
  if (((*(uint *)(*(int *)((int)this + 0x24) + 8) & DAT_015b0c60) != 0) &&
     (uVar7 = FUN_00f59e40(this,param_1), (char)uVar7 == '\0')) {
    return uVar7;
  }
  pfVar10 = cConfigManagerUnnamedBE0(&local_18,(float *)(*(int *)((int)this + 0x24) + 0x28));
  *(float *)(param_1 + 0x1c) = *pfVar10;
  *(float *)(param_1 + 0x20) = pfVar10[1];
  *(float *)(param_1 + 0x24) = pfVar10[2];
  GHIDRA_PART(uint, local_24, 0) = *(float *)(*(int *)((int)this + 0x24) + 0x40);
  GHIDRA_PART(uint, local_24, 4) = *(undefined4 *)(*(int *)((int)this + 0x24) + 0x44);
  fVar14 = FUN_004df2d0((float *)&local_24);
  fVar14 = fVar14 * (float10)*(float *)((int)this + 0x168);
  local_24 = (double)CONCAT44(GHIDRA_PART(uint, local_24, 4),(float)fVar14);
  fVar16 = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
           *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) +
           *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24);
  if (0.0 < fVar16) {
    fVar14 = fVar14 / SQRT((float10)fVar16);
    *(float *)(param_1 + 0x1c) = (float)((float10)*(float *)(param_1 + 0x1c) * fVar14);
    *(float *)(param_1 + 0x20) = (float)(fVar14 * (float10)*(float *)(param_1 + 0x20));
    *(float *)(param_1 + 0x24) = (float)(fVar14 * (float10)*(float *)(param_1 + 0x24));
  }
  iVar12 = *(int *)((int)this + 0x24);
  if (*(float *)(iVar12 + 0x148) != 0.0) {
    fVar16 = *(float *)(param_1 + 0x10) - *(float *)(iVar12 + 0x14c);
    fVar17 = *(float *)(param_1 + 0x14) - *(float *)(iVar12 + 0x150);
    fVar18 = *(float *)(param_1 + 0x18) - *(float *)(iVar12 + 0x154);
    fVar19 = fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18;
    if (0.0 < fVar19) {
      fVar19 = *(float *)(iVar12 + 0x148) / SQRT(fVar19);
      *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + fVar16 * fVar19;
      *(float *)(param_1 + 0x20) = fVar17 * fVar19 + *(float *)(param_1 + 0x20);
      *(float *)(param_1 + 0x24) = fVar18 * fVar19 + *(float *)(param_1 + 0x24);
    }
  }
LAB_00f5eedb: ;
  fVar16 = *(float *)(*(int *)((int)this + 0x24) + 0x98);
  local_30 = (double)(fVar16 + 1.0);
  fVar13 = FUN_009360d0((int *)&DAT_01601760);
  fVar14 = (float10)local_30;
  fVar15 = (float10)(1.0 - fVar16);
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  *(float *)(param_1 + 0x28) = (float)(fVar14 * (float10)*(float *)((int)this + 0x198));
  fVar16 = *(float *)(*(int *)((int)this + 0x24) + 0xb0);
  local_30 = (double)(fVar16 + 1.0);
  fVar13 = FUN_009360d0((int *)&DAT_01601760);
  fVar14 = (float10)local_30;
  fVar15 = (float10)(1.0 - fVar16);
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  *(float *)(param_1 + 0x2c) = (float)fVar14;
  fVar16 = *(float *)(*(int *)((int)this + 0x24) + 0x104);
  local_30 = (double)(fVar16 + 1.0);
  fVar13 = FUN_009360d0((int *)&DAT_01601760);
  fVar14 = (float10)local_30;
  fVar15 = (float10)(1.0 - fVar16);
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  *(float *)(param_1 + 0x34) = (float)fVar14;
  fVar16 = *(float *)(*(int *)((int)this + 0x24) + 0xe4);
  local_30 = (double)(fVar16 + 1.0);
  fVar13 = FUN_009360d0((int *)&DAT_01601760);
  fVar14 = (float10)local_30;
  fVar15 = (float10)(1.0 - fVar16);
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  *(float *)(param_1 + 0x38) = (float)fVar14;
  fVar16 = *(float *)(*(int *)((int)this + 0x24) + 0xe8);
  local_30 = (double)(fVar16 + 1.0);
  fVar13 = FUN_009360d0((int *)&DAT_01601760);
  fVar14 = (float10)local_30;
  fVar15 = (float10)(1.0 - fVar16);
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  *(float *)(param_1 + 0x3c) = (float)fVar14;
  fVar16 = *(float *)(*(int *)((int)this + 0x24) + 0xec);
  local_30 = (double)(fVar16 + 1.0);
  fVar13 = FUN_009360d0((int *)&DAT_01601760);
  fVar14 = (float10)local_30;
  fVar15 = (float10)(1.0 - fVar16);
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  *(float *)(param_1 + 0x40) = (float)fVar14;
  if (*(int *)((int)this + 0x1c0) != 0) {
    local_30 = *(double *)(param_1 + 0x10);
    local_28 = *(float *)(param_1 + 0x18);
    if (*(char *)((int)this + 0x1c6) != '\0') {
      FUN_007cdee0((void *)((int)this + 0xd0),(float *)&local_30);
      FUN_007cdee0((void *)((int)this + 0x108),(float *)&local_30);
    }
    cVar6 = (**(code **)(**(int **)((int)this + 0x1c0) + 0x18))((void *)(*(int *)((int)this + 0x1c0)), &local_30);
    if (cVar6 != '\0') {
      (**(code **)(**(int **)((int)this + 0x1c0) + 0x2c))((void *)(*(int *)((int)this + 0x1c0)), &local_18,&local_30);
      *(float *)(param_1 + 0x34) = fStack_c * *(float *)(param_1 + 0x34);
      fVar16 = *(float *)(param_1 + 0x3c) * fStack_14;
      local_30 = (double)((ulonglong)(uint)fVar16 << 0x20);
      local_28 = *(float *)(param_1 + 0x40) * fStack_10;
      *(float *)(param_1 + 0x38) = local_18 * *(float *)(param_1 + 0x38);
      *(float *)(param_1 + 0x3c) = fVar16;
      *(float *)(param_1 + 0x40) = local_28;
    }
  }
  fVar16 = *(float *)(*(int *)((int)this + 0x24) + 200);
  GHIDRA_PART(uint, local_30, 0) = fVar16;
  if (fVar16 <= 0.0) {
    *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  }
  else {
    fVar14 = (float10)FUN_00572a60(fVar16);
    *(float *)(param_1 + 0x30) = (float)fVar14;
  }
  pfVar10 = (float *)(param_1 + 0x10);
  if ((*(byte *)((int)this + 0xd0) & 2) != 0) {
    fVar16 = *(float *)(param_1 + 0x14);
    fVar17 = *(float *)(param_1 + 0x18);
    fVar18 = *pfVar10;
    GHIDRA_PART(uint, local_30, 0) =
         *(float *)((int)this + 0xf0) * fVar16 + *(float *)((int)this + 0xfc) * fVar17 +
         fVar18 * *(float *)((int)this + 0xe4);
    GHIDRA_PART(uint, local_30, 4) =
         *(float *)((int)this + 0xe8) * fVar18 + *(float *)((int)this + 0xf4) * fVar16 +
         *(float *)((int)this + 0x100) * fVar17;
    fVar19 = *(float *)((int)this + 0xec);
    fVar1 = *(float *)((int)this + 0xf8);
    fVar2 = *(float *)((int)this + 0x104);
    *pfVar10 = (float)local_30;
    local_28 = fVar19 * fVar18 + fVar1 * fVar16 + fVar2 * fVar17;
    *(float *)(param_1 + 0x14) = GHIDRA_PART(uint, local_30, 4);
    *(float *)(param_1 + 0x18) = local_28;
  }
  fVar16 = *(float *)((int)this + 0xe0);
  fVar18 = fVar16 * *(float *)(param_1 + 0x14);
  fVar19 = fVar16 * *(float *)(param_1 + 0x18);
  *pfVar10 = fVar16 * *pfVar10;
  *(float *)(param_1 + 0x14) = fVar18;
  *(float *)(param_1 + 0x18) = fVar19;
  fVar16 = *(float *)((int)this + 0xd8);
  fVar17 = *(float *)((int)this + 0xdc);
  *pfVar10 = *(float *)((int)this + 0xd4) + *pfVar10;
  *(float *)(param_1 + 0x14) = fVar16 + fVar18;
  *(float *)(param_1 + 0x18) = fVar17 + fVar19;
  if ((*(byte *)((int)this + 0xd0) & 2) != 0) {
    fVar16 = *(float *)(param_1 + 0x20);
    fVar17 = *(float *)(param_1 + 0x24);
    fVar18 = *(float *)(param_1 + 0x1c);
    GHIDRA_PART(uint, local_30, 0) =
         *(float *)((int)this + 0xf0) * fVar16 + *(float *)((int)this + 0xfc) * fVar17 +
         fVar18 * *(float *)((int)this + 0xe4);
    GHIDRA_PART(uint, local_30, 4) =
         *(float *)((int)this + 0xe8) * fVar18 + *(float *)((int)this + 0xf4) * fVar16 +
         *(float *)((int)this + 0x100) * fVar17;
    local_28 = *(float *)((int)this + 0xec) * fVar18 + *(float *)((int)this + 0xf8) * fVar16 +
               *(float *)((int)this + 0x104) * fVar17;
    *(float *)(param_1 + 0x1c) = (float)local_30;
    *(float *)(param_1 + 0x20) = GHIDRA_PART(uint, local_30, 4);
    *(float *)(param_1 + 0x24) = local_28;
  }
  if ((!bVar5) && (iVar12 = *(int *)((int)this + 0x24), (*(uint *)(iVar12 + 8) >> 3 & 1) != 0)) {
    iVar4 = *(int *)((int)this + 0x34);
    fVar16 = *(float *)(param_1 + 0x1c) * *(float *)(iVar4 + 0x74) +
             *(float *)(param_1 + 0x24) * *(float *)(iVar4 + 0x7c) +
             *(float *)(param_1 + 0x20) * *(float *)(iVar4 + 0x78);
    fVar17 = *(float *)(param_1 + 0x1c) * *(float *)(iVar4 + 0x5c) +
             *(float *)(param_1 + 0x24) * *(float *)(iVar4 + 100) +
             *(float *)(param_1 + 0x20) * *(float *)(iVar4 + 0x60);
    fVar18 = 1.0 / (float)local_24;
    GHIDRA_PART(uint, local_30, 0) = SQRT(fVar16 * fVar16 + fVar17 * fVar17) / *(float *)(iVar12 + 0x15c);
    fVar16 = **(float **)(iVar12 + 0x84);
    *pfVar10 = *(float *)(param_1 + 0x1c) * 0.5 * (float)local_30 * fVar16 * fVar18 + *pfVar10;
    *(float *)(param_1 + 0x14) =
         *(float *)(param_1 + 0x14) +
         *(float *)(param_1 + 0x20) * 0.5 * (float)local_30 * fVar16 * fVar18;
    *(float *)(param_1 + 0x18) =
         *(float *)(param_1 + 0x18) +
         *(float *)(param_1 + 0x24) * 0.5 * (float)local_30 * fVar16 * fVar18;
  }
  if (*(char *)((int)this + 0x218) != '\0') {
    puVar9 = *(undefined4 **)((int)this + 0x1ec);
    local_24 = (double)CONCAT44(GHIDRA_PART(uint, local_24, 4),*(undefined4 *)((int)this + 0x204));
    if (puVar9 != *(undefined4 **)((int)this + 0x1f0)) {
      do {
        if ((*(uint *)puVar9[1] & DAT_015b0c3c) != 0) {
          if (puVar9[2] == 0) {
            iVar12 = 0;
          }
          else {
            iVar12 = puVar9[3] + (int)(float)local_24;
          }
          cVar6 = (**(code **)(*(int *)*puVar9 + 0x10))((void *)(*puVar9), pfVar10,pfVar10,&local_18,0,iVar12,0);
          if (cVar6 != '\0') {
            fVar16 = *(float *)(puVar9[1] + 0x20);
            if (fVar16 != 0.0) {
              *pfVar10 = *pfVar10 + local_18 * fVar16;
              *(float *)(param_1 + 0x14) = fStack_14 * fVar16 + *(float *)(param_1 + 0x14);
              *(float *)(param_1 + 0x18) = fStack_10 * fVar16 + *(float *)(param_1 + 0x18);
            }
            break;
          }
        }
        puVar9 = puVar9 + 6;
      } while (puVar9 != *(undefined4 **)((int)this + 0x1f0));
    }
  }
  *(float *)(param_1 + 0x48) = *pfVar10;
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  return 1;
}
#undef local_30
#undef local_28
#undef local_24
#undef local_18
#undef fStack_14
#undef fStack_10
#undef fStack_c

// FUN_00f5f6a0 @ 0x00f5f6a0 (SporeApp(V2).c:1811300) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00f5f6a0_ghidra(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  iVar3 = *(int *)(*(int *)((int)this + 0x230) + 0x24);
  param_1[2] = 0;
  fVar1 = *(float *)(iVar3 + 0x10);
  fVar2 = *(float *)(iVar3 + 0xc);
  fVar5 = FUN_009360d0((int *)&DAT_01601760);
  fVar6 = (float10)fVar1;
  fVar7 = (float10)fVar2;
  fVar5 = fVar5 * (fVar6 - fVar7) + fVar7;
  if ((fVar5 < fVar6) && (fVar6 = fVar5, fVar5 < fVar7)) {
    fVar6 = fVar7;
  }
  param_1[3] = (int)(float)fVar6;
  cVar4 = (**(code **)(*(int *)(*(int *)((int)this + 0x230) + 8) + 0x10))((void *)(*(int *)((int)this + 0x230) + 8));
  if (cVar4 == '\0') {
    (**(code **)(*(int *)(*(int *)((int)this + 0x230) + 8) + 8))((void *)(*(int *)((int)this + 0x230) + 8), 0);
  }
  if ((*(uint *)(iVar3 + 8) >> 0x1a & 1) != 0) {
    FUN_00f5ebf0(*(void **)((int)this + 0x230),(int)param_1);
  }
  iVar3 = *(int *)((int)this + 0x230);
  param_1[1] = *(int *)(iVar3 + 0x1c);
  *param_1 = iVar3 + 0x18;
  *(int **)(iVar3 + 0x1c) = param_1;
  *(int **)param_1[1] = param_1;
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f5f770 @ 0x00f5f770 (SporeApp(V2).c:1811341) [vcall_this]
#undef DAT_016c9478
#define DAT_016c9478 (*(int * *)GIMG(0x16c9478))
void FUN_00f5f770(void *this, int *param_1)
{
  if ((*(int *)((int)this + 0x230) == 0) ||
     (((float)param_1[2] < (float)param_1[3] &&
      ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) == 0)))) {
    *param_1 = (int)DAT_016c9478;
    DAT_016c9478 = param_1;
  }
  else {
    FUN_00f5f6a0(this,param_1);
    if (((*(int *)((int)this + 0x230) != 0) && (*(int *)((int)this + 0x20) == 0)) &&
       (*(char *)((int)this + 0x15) != '\0')) {
                    // WARNING: Could not recover jumptable at 0x00f5f7c8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)(*(int *)((int)this + 0x230) + 8) + 0xc))((void *)(*(int *)((int)this + 0x230) + 8));
      return;
    }
  }
  return;
}
#undef DAT_016c9478
#define DAT_016c9478 (*(undefined4 * *)GIMG(0x16c9478))

// FUN_00f60630 @ 0x00f60630 (SporeApp(V2).c:1811365) [vcall_this]
#undef DAT_016c9478
#define DAT_016c9478 (*(int * *)GIMG(0x16c9478))
void FUN_00f60630(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  
  fVar7 = param_1 * (float)*(double *)((int)this + 0x60) + (float)*(double *)((int)this + 0x50);
  *(double *)((int)this + 0x50) = (double)fVar7;
  if ((float)*(int *)((int)this + 0x58) <= fVar7) {
    fVar7 = **(float **)(*(int *)((int)this + 0x24) + 100) * *(float *)((int)this + 0x194);
    iVar4 = (int)ROUND(fVar7);
    if ((float)iVar4 < fVar7) {
      iVar4 = iVar4 + 1;
    }
    for (iVar4 = iVar4 - *(int *)((int)this + 0x20); 0 < iVar4; iVar4 = iVar4 + -1) {
      do {
        piVar2 = DAT_016c9478;
        if (DAT_016c9478 != (int *)0x0) {
          piVar1 = DAT_016c9478 + 1;
          DAT_016c9478 = (int *)*DAT_016c9478;
          *piVar1 = 0;
          *piVar2 = 0;
          break;
        }
        uVar5 = FUN_00926650(&DAT_016c9468,(int *)0x0,0);
      } while ((char)uVar5 != '\0');
      uVar6 = FUN_00f5ebf0(this,(int)piVar2);
      if (((char)uVar6 == '\0') || (cVar3 = FUN_00f5eb80(this,(int)piVar2,param_1), cVar3 == '\0'))
      {
        if ((*(int *)((int)this + 0x230) == 0) ||
           (((float)piVar2[2] < (float)piVar2[3] &&
            ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) == 0)))) {
          *piVar2 = (int)DAT_016c9478;
          DAT_016c9478 = piVar2;
        }
        else {
          FUN_00f5f6a0(this,piVar2);
          if (((*(int *)((int)this + 0x230) != 0) && (*(int *)((int)this + 0x20) == 0)) &&
             (*(char *)((int)this + 0x15) != '\0')) {
            (**(code **)(*(int *)(*(int *)((int)this + 0x230) + 8) + 0xc))((void *)(*(int *)((int)this + 0x230) + 8), 0);
          }
        }
      }
      else {
        piVar2[1] = *(int *)((int)this + 0x1c);
        *piVar2 = (int)this + 0x18;
        *(int **)((int)this + 0x1c) = piVar2;
        *(int **)piVar2[1] = piVar2;
        *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
        if ((float)piVar2[4] < *(float *)((int)this + 0xa8)) {
          *(int *)((int)this + 0xa8) = piVar2[4];
        }
        fVar7 = (float)piVar2[4];
        if (*(float *)((int)this + 0xb4) <= fVar7 && fVar7 != *(float *)((int)this + 0xb4)) {
          *(float *)((int)this + 0xb4) = fVar7;
        }
        if ((float)piVar2[5] < *(float *)((int)this + 0xac)) {
          *(int *)((int)this + 0xac) = piVar2[5];
        }
        fVar7 = (float)piVar2[5];
        if (*(float *)((int)this + 0xb8) <= fVar7 && fVar7 != *(float *)((int)this + 0xb8)) {
          *(float *)((int)this + 0xb8) = fVar7;
        }
        if ((float)piVar2[6] < *(float *)((int)this + 0xb0)) {
          *(int *)((int)this + 0xb0) = piVar2[6];
        }
        fVar7 = (float)piVar2[6];
        if (*(float *)((int)this + 0xbc) <= fVar7 && fVar7 != *(float *)((int)this + 0xbc)) {
          *(float *)((int)this + 0xbc) = fVar7;
        }
      }
    }
  }
  return;
}
#undef DAT_016c9478
#define DAT_016c9478 (*(undefined4 * *)GIMG(0x16c9478))

// FUN_00f60810 @ 0x00f60810 (SporeApp(V2).c:1811448) [vcall_this]
#undef DAT_016c9478
#define DAT_016c9478 (*(int * *)GIMG(0x16c9478))
void FUN_00f60810(void *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)((int)param_1 + 0x18);
  piVar3 = *(int **)((int)param_1 + 0x18);
  while (piVar4 = piVar3, piVar4 != piVar1) {
    piVar2 = (int *)piVar4[1];
    piVar3 = (int *)*piVar4;
    *piVar2 = (int)piVar3;
    piVar3[1] = (int)piVar2;
    *piVar4 = 0;
    piVar4[1] = 0;
    *(int *)((int)param_1 + 0x20) = *(int *)((int)param_1 + 0x20) + -1;
    if ((*(int *)((int)param_1 + 0x230) == 0) ||
       (((float)piVar4[2] < (float)piVar4[3] &&
        ((*(uint *)(*(int *)((int)param_1 + 0x24) + 8) >> 0x1b & 1) == 0)))) {
      *piVar4 = (int)DAT_016c9478;
      DAT_016c9478 = piVar4;
    }
    else {
      FUN_00f5f6a0(param_1,piVar4);
      if (((*(int *)((int)param_1 + 0x230) != 0) && (*(int *)((int)param_1 + 0x20) == 0)) &&
         (*(char *)((int)param_1 + 0x15) != '\0')) {
        (**(code **)(*(int *)(*(int *)((int)param_1 + 0x230) + 8) + 0xc))((void *)(*(int *)((int)param_1 + 0x230) + 8), 0);
      }
    }
  }
  piVar3 = (int *)*piVar1;
  while (piVar3 != piVar1) {
    piVar4 = (int *)*piVar3;
    piVar3[1] = 0;
    *piVar3 = 0;
    piVar3 = piVar4;
  }
  *piVar1 = (int)piVar1;
  *(int **)((int)param_1 + 0x1c) = piVar1;
  return;
}
#undef DAT_016c9478
#define DAT_016c9478 (*(undefined4 * *)GIMG(0x16c9478))

// FUN_00f608c0 @ 0x00f608c0 (SporeApp(V2).c:1811494)
undefined4 * FUN_00f608c0(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined ***)((int)this + 4) = &PTR_purecall_0140b5a0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_013f2194;
  *(undefined ***)this = &PTR_FUN_0148f0d8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148f0d4;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0148f098;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0148f094;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  *(undefined1 *)((int)this + 0x16) = 1;
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined8 *)((int)this + 0x40) = 0;
  *(undefined8 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x28) = param_1;
  *(undefined8 *)((int)this + 0x60) = 0xbff0000000000000;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined1 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x2c) = param_2;
  *(undefined4 *)((int)this + 0x6c) = DAT_016c9434;
  *(undefined4 *)((int)this + 0x70) = DAT_016c9438;
  *(undefined4 *)((int)this + 0x74) = DAT_016c943c;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = DAT_016c9434;
  *(undefined4 *)((int)this + 0x98) = DAT_016c9438;
  *(undefined4 *)((int)this + 0x9c) = DAT_016c943c;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = DAT_016c9434;
  *(undefined4 *)((int)this + 200) = DAT_016c9438;
  *(undefined4 *)((int)this + 0xcc) = DAT_016c943c;
  *(undefined2 *)((int)this + 0xd0) = 0;
  *(undefined2 *)((int)this + 0xd2) = 0;
  *(undefined4 *)((int)this + 0xd4) = DAT_016c9434;
  *(undefined4 *)((int)this + 0xd8) = DAT_016c9438;
  *(undefined4 *)((int)this + 0xdc) = DAT_016c943c;
  *(undefined4 *)((int)this + 0xe0) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0xe4),&DAT_016c9440);
  *(undefined2 *)((int)this + 0x10a) = 0;
  *(undefined2 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x10c) = DAT_016c9434;
  *(undefined4 *)((int)this + 0x110) = DAT_016c9438;
  *(undefined4 *)((int)this + 0x114) = DAT_016c943c;
  *(undefined4 *)((int)this + 0x118) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x11c),&DAT_016c9440);
  *(undefined4 *)((int)this + 0x140) = DAT_016c9434;
  *(undefined4 *)((int)this + 0x144) = DAT_016c9438;
  *(undefined4 *)((int)this + 0x148) = DAT_016c943c;
  *(undefined2 *)((int)this + 0x14c) = 0;
  *(undefined2 *)((int)this + 0x14e) = 0;
  *(undefined4 *)((int)this + 0x150) = DAT_016c9488;
  *(undefined4 *)((int)this + 0x154) = DAT_016c948c;
  *(undefined4 *)((int)this + 0x158) = DAT_016c9488;
  *(undefined4 *)((int)this + 0x15c) = DAT_016c948c;
  *(undefined4 *)((int)this + 0x160) = DAT_016c9488;
  *(undefined4 *)((int)this + 0x164) = DAT_016c948c;
  *(undefined4 *)((int)this + 0x168) = 0x3f800000;
  *(undefined4 *)((int)this + 0x16c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x170) = 0x3f800000;
  *(undefined4 *)((int)this + 0x174) = 0x3f800000;
  *(undefined4 *)((int)this + 0x178) = 0x3f800000;
  *(undefined4 *)((int)this + 0x17c) = DAT_016c9490;
  *(undefined4 *)((int)this + 0x180) = DAT_016c9494;
  *(undefined4 *)((int)this + 0x184) = DAT_016c9498;
  *(undefined4 *)((int)this + 0x188) = 0;
  *(undefined4 *)((int)this + 0x18c) = 0xc61c4000;
  *(undefined4 *)((int)this + 400) = 0x461c4000;
  *(undefined4 *)((int)this + 0x194) = 0x3f800000;
  *(undefined4 *)((int)this + 0x198) = 0x3f800000;
  *(undefined4 *)((int)this + 0x19c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1a0) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1a4) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1a8) = DAT_016c9490;
  *(undefined4 *)((int)this + 0x1ac) = DAT_016c9494;
  uVar2 = DAT_016c9498;
  *(undefined4 *)((int)this + 0x1b4) = 0;
  *(undefined4 *)((int)this + 0x1b8) = 0;
  *(undefined4 *)((int)this + 0x1b0) = uVar2;
  *(undefined4 *)((int)this + 0x1bc) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined1 *)((int)this + 0x1c4) = 0;
  *(undefined1 *)((int)this + 0x1c5) = 0;
  *(undefined1 *)((int)this + 0x1c6) = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1dc) = 0;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined4 *)((int)this + 0x1e0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1e4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined4 *)((int)this + 0x1f0) = 0;
  *(undefined4 *)((int)this + 500) = 0;
  *(undefined1 *)((int)this + 0x200) = 0;
  *(undefined4 *)((int)this + 0x204) = 0;
  *(undefined4 *)((int)this + 0x208) = 0;
  *(undefined4 *)((int)this + 0x20c) = 0;
  *(undefined1 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x220) = 0;
  *(undefined4 *)((int)this + 0x224) = 0;
  *(undefined4 *)((int)this + 0x230) = 0;
  *(undefined4 *)((int)this + 0x238) = 0xffffffff;
  *(undefined4 *)((int)this + 0x23c) = 0xffffffff;
  *(undefined1 *)((int)this + 0x234) = 0;
  *(undefined1 *)((int)this + 0x244) = 0;
  return this;
}

// FUN_00f60d80 @ 0x00f60d80 (SporeApp(V2).c:1811635) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00f60d80_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0148f0d8;
  param_1[1] = &PTR_LAB_0148f0d4;
  param_1[2] = &PTR_FUN_0148f098;
  param_1[3] = &PTR_LAB_0148f094;
  if (param_1[0x8c] != 0) {
    (**(code **)(*(int *)(param_1[0x8c] + 8) + 0x38))((void *)(param_1[0x8c] + 8));
  }
  iVar1 = param_1[0x87];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x81];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a8c440(param_1 + 0x7b);
  if ((int *)param_1[0x70] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x70] + 4))();
  }
  if ((int *)param_1[0x6f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6f] + 4))();
  }
  if ((int *)param_1[0x6e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6e] + 4))();
  }
  puVar2 = (undefined4 *)param_1[0x6d];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  FUN_00620230(param_1 + 6);
  param_1[2] = &PTR_FUN_013f21d4;
  param_1[3] = &PTR_FUN_013ef094;
  return;
}

// FUN_00f60e60 @ 0x00f60e60 (SporeApp(V2).c:1811680) [vcall_this]
void FUN_00f60e60(void *this, int param_1)
{
  int *piVar1;
  
  if (*(char *)((int)this + 0xc) != '\0') {
    if ((*(int *)((int)this + 0x228) != 0) && (*(int *)((int)this + 0x18) == 0)) {
      (**(code **)(*(int *)(*(int *)((int)this + 0x228) + 8) + 0xc))((void *)(*(int *)((int)this + 0x228) + 8), param_1);
    }
    *(bool *)((int)this + 0xd) = param_1 == 0;
    if (param_1 != 0) {
      *(undefined1 *)((int)this + 0xc) = 0;
      FUN_00f60810((void *)((int)this + -8));
      if (-1 < *(int *)((int)this + 0x234)) {
        piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x20))((void *)(*(int *)((int)this + 0x28)));
        (**(code **)(*piVar1 + 0x24))((void *)(piVar1), *(undefined4 *)((int)this + 0x234),0);
        return;
      }
      if (-1 < *(int *)((int)this + 0x230)) {
        piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x20))((void *)(*(int *)((int)this + 0x28)));
        (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *(undefined4 *)((int)this + 0x230),0);
      }
    }
  }
  return;
}

// FUN_00f60f00 @ 0x00f60f00 (SporeApp(V2).c:1811709) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef DAT_016c9478
#define DAT_016c9478 (*(int * *)GIMG(0x16c9478))
void FUN_00f60f00_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00f611e0();
  extern uint LAB_00f614a0();
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  bool bVar6;
  float fVar7;
  char cVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_5c;
  float local_58;
  float local_54;
  
  fVar7 = param_1;
  if (param_1 <= 0.0) {
    return;
  }
  uVar12 = *(uint *)(*(int *)((int)this + 0x24) + 8);
  local_58 = *(float *)((int)this + 0x194);
  if ((uVar12 >> 8 & 1) == 0) {
    if ((uVar12 >> 9 & 1) != 0) {
      local_58 = *(float *)((int)this + 0xe0) * *(float *)((int)this + 0xe0) * local_58;
      goto LAB_00f60f90;
    }
    if ((uVar12 >> 10 & 1) == 0) goto LAB_00f60f90;
    fVar21 = *(float *)((int)this + 0xe0);
    fVar21 = fVar21 * fVar21 * fVar21;
  }
  else {
    fVar21 = *(float *)((int)this + 0xe0);
  }
  local_58 = fVar21 * local_58;
LAB_00f60f90: ;
  fVar18 = *(float *)((int)this + 0xd4) - *(float *)((int)this + 0x140);
  fVar19 = *(float *)((int)this + 0xd8) - *(float *)((int)this + 0x144);
  fVar20 = *(float *)((int)this + 0xdc) - *(float *)((int)this + 0x148);
  fVar21 = *(float *)(*(int *)((int)this + 0x24) + 0x80);
  if (0.0 < fVar21) {
    local_58 = ((SQRT(fVar18 * fVar18 + fVar20 * fVar20 + fVar19 * fVar19) / param_1) * fVar21 + 1.0
               ) * local_58;
  }
  bVar6 = false;
  do {
    pfVar9 = (float *)&DAT_0148f06c;
    if (param_1 <= 0.06666667) {
      pfVar9 = &param_1;
    }
    local_54 = *pfVar9;
    iVar11 = *(int *)((int)this + 0x58) + 1;
    fVar21 = local_54 * (float)*(double *)((int)this + 0x60) + (float)*(double *)((int)this + 0x50);
    *(double *)((int)this + 0x50) = (double)fVar21;
    if ((float)iVar11 < fVar21) {
      *(int *)((int)this + 0x58) = iVar11;
      if ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) != 0) {
        FUN_00f60810(this);
      }
      iVar11 = *(int *)((int)this + 0x24);
      if ((*(ushort *)(iVar11 + 0x7c) == 0) ||
         (*(uint *)((int)this + 0x58) != (uint)*(ushort *)(iVar11 + 0x7c))) {
        if (0.0 <= *(float *)(iVar11 + 0x20)) {
          bVar6 = true;
          local_54 = local_54 -
                     ((float)*(double *)((int)this + 0x50) - (float)*(int *)((int)this + 0x58)) *
                     *(float *)(iVar11 + 0x78);
          *(double *)((int)this + 0x50) = (double)*(int *)((int)this + 0x58);
        }
      }
      else {
        if ((*(uint *)(iVar11 + 8) >> 2 & 1) == 0) {
          if ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1c & 1) != 0) {
            return;
          }
          (**(code **)(*(int *)((int)this + 8) + 0xc))((void *)((int)this + 8), 0);
          return;
        }
        *(uint *)((int)this + 0x58) = *(ushort *)(iVar11 + 0x7c) - 1;
        *(double *)((int)this + 0x50) = (double)((float)*(ushort *)(iVar11 + 0x7c) - 1e-06);
      }
    }
    iVar11 = *(int *)((int)this + 0x24);
    iVar10 = (*(int *)(iVar11 + 0x68) - (int)*(float **)(iVar11 + 100) >> 2) + -1;
    if (iVar10 == 0) {
      fVar22 = **(float **)(iVar11 + 100);
    }
    else {
      fVar21 = (float)iVar10;
      if (iVar10 < 0) {
        fVar21 = fVar21 + 4.2949673e+09;
      }
      fVar21 = fVar21 * ((float)*(double *)((int)this + 0x50) - (float)*(int *)((int)this + 0x58));
      iVar10 = (int)fVar21;
      fVar21 = fVar21 - (float)iVar10;
      if (fVar21 <= 0.0) {
        fVar22 = *(float *)(*(int *)(iVar11 + 100) + iVar10 * 4);
      }
      else {
        iVar11 = *(int *)(iVar11 + 100);
        fVar22 = *(float *)(iVar11 + iVar10 * 4);
        fVar22 = (*(float *)(iVar11 + 4 + iVar10 * 4) - fVar22) * fVar21 + fVar22;
      }
    }
    fVar21 = fVar22 * local_54 * local_58 + *(float *)((int)this + 0x68);
    *(float *)((int)this + 0x68) = fVar21;
    iVar11 = (int)ROUND(fVar21);
    if (fVar21 < (float)iVar11) {
      iVar11 = iVar11 + -1;
    }
    *(float *)((int)this + 0x68) = *(float *)((int)this + 0x68) - (float)iVar11;
    iVar10 = 0;
    local_5c = param_1;
    if (0 < iVar11) {
LAB_00f611e0: ;
      do {
        piVar14 = DAT_016c9478;
        if (DAT_016c9478 == (int *)0x0) {
          uVar12 = FUN_00926650(&DAT_016c9468,(int *)0x0,0);
          if ((char)uVar12 != '\0') goto LAB_00f611e0;
          piVar14 = (int *)0x0;
        }
        else {
          piVar1 = DAT_016c9478 + 1;
          DAT_016c9478 = (int *)*DAT_016c9478;
          *piVar1 = 0;
          *piVar14 = 0;
        }
        uVar13 = FUN_00f5ebf0(this,(int)piVar14);
        if ((char)uVar13 == '\0') {
          if ((*(int *)((int)this + 0x230) == 0) ||
             (((float)piVar14[2] < (float)piVar14[3] &&
              ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) == 0)))) {
            *piVar14 = (int)DAT_016c9478;
            DAT_016c9478 = piVar14;
          }
          else {
LAB_00f614a0: ;
            FUN_00f5f6a0(this,piVar14);
            if ((*(int *)((int)this + 0x230) != 0) &&
               ((*(int *)((int)this + 0x20) == 0 && (*(char *)((int)this + 0x15) != '\0')))) {
              (**(code **)(*(int *)(*(int *)((int)this + 0x230) + 8) + 0xc))((void *)(*(int *)((int)this + 0x230) + 8), 0);
            }
          }
        }
        else {
          fVar21 = local_5c / fVar7;
          piVar14[4] = (int)((float)piVar14[4] - fVar18 * fVar21);
          piVar14[5] = (int)((float)piVar14[5] - fVar19 * fVar21);
          piVar14[6] = (int)((float)piVar14[6] - fVar20 * fVar21);
          iVar5 = *(int *)((int)this + 0x24);
          if (*(code **)(&DAT_015b0c00 + (uint)*(byte *)(iVar5 + 0x128) * 4) == (code *)0x0) {
            if (*(float *)(iVar5 + 0x158) * local_5c <= 0.05) {
              fVar21 = (float)piVar14[2];
              piVar14[2] = (int)(fVar21 + local_5c);
              if (fVar21 + local_5c < (float)piVar14[3]) {
                fVar21 = *(float *)((int)this + 0x6c);
                fVar22 = *(float *)((int)this + 0x70);
                fVar2 = (float)piVar14[9];
                fVar3 = (float)piVar14[7];
                fVar4 = (float)piVar14[8];
                fVar23 = *(float *)((int)this + 0x74) * local_5c + (float)piVar14[9];
                piVar14[9] = (int)fVar23;
                fVar22 = fVar22 * local_5c + fVar4;
                piVar14[8] = (int)fVar22;
                fVar21 = fVar3 + fVar21 * local_5c;
                piVar14[7] = (int)fVar21;
                fVar24 = 1.0 - *(float *)(iVar5 + 0x158) * local_5c;
                fVar21 = fVar21 * fVar24;
                piVar14[7] = (int)fVar21;
                fVar22 = fVar22 * fVar24;
                piVar14[8] = (int)fVar22;
                fVar23 = fVar23 * fVar24;
                piVar14[9] = (int)fVar23;
                fVar24 = local_5c * 0.5;
                piVar14[4] = (int)((fVar21 + fVar3) * fVar24 + (float)piVar14[4]);
                piVar14[5] = (int)((float)piVar14[5] + (fVar22 + fVar4) * fVar24);
                piVar14[6] = (int)((float)piVar14[6] + (fVar23 + fVar2) * fVar24);
                cVar8 = '\x01';
              }
              else {
                cVar8 = '\0';
              }
            }
            else {
              uVar13 = FUN_00f5e910((int)piVar14,local_5c,iVar5,this);
              cVar8 = (char)uVar13;
            }
          }
          else {
            cVar8 = (**(code **)(&DAT_015b0c00 + (uint)*(byte *)(iVar5 + 0x128) * 4))
                              (piVar14,local_5c,iVar5,this);
          }
          if (cVar8 == '\0') {
            if ((*(int *)((int)this + 0x230) != 0) &&
               (((float)piVar14[3] <= (float)piVar14[2] ||
                ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) != 0)))) goto LAB_00f614a0;
            *piVar14 = (int)DAT_016c9478;
            DAT_016c9478 = piVar14;
          }
          else {
            piVar14[1] = *(int *)((int)this + 0x1c);
            *piVar14 = (int)this + 0x18;
            *(int **)((int)this + 0x1c) = piVar14;
            *(int **)piVar14[1] = piVar14;
            *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
            if ((float)piVar14[4] < *(float *)((int)this + 0xa8)) {
              *(int *)((int)this + 0xa8) = piVar14[4];
            }
            fVar21 = (float)piVar14[4];
            if (*(float *)((int)this + 0xb4) <= fVar21 && fVar21 != *(float *)((int)this + 0xb4)) {
              *(float *)((int)this + 0xb4) = fVar21;
            }
            if ((float)piVar14[5] < *(float *)((int)this + 0xac)) {
              *(int *)((int)this + 0xac) = piVar14[5];
            }
            fVar21 = (float)piVar14[5];
            if (*(float *)((int)this + 0xb8) <= fVar21 && fVar21 != *(float *)((int)this + 0xb8)) {
              *(float *)((int)this + 0xb8) = fVar21;
            }
            if ((float)piVar14[6] < *(float *)((int)this + 0xb0)) {
              *(int *)((int)this + 0xb0) = piVar14[6];
            }
            fVar21 = (float)piVar14[6];
            if (*(float *)((int)this + 0xbc) <= fVar21 && fVar21 != *(float *)((int)this + 0xbc)) {
              *(float *)((int)this + 0xbc) = fVar21;
            }
          }
        }
        local_5c = local_5c - local_54 / (float)iVar11;
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar11);
    }
    param_1 = param_1 - local_54;
    if (bVar6) {
      fVar21 = *(float *)(*(int *)((int)this + 0x24) + 0x24);
      fVar22 = *(float *)(*(int *)((int)this + 0x24) + 0x20);
      fVar15 = FUN_009360d0((int *)&DAT_01601760);
      fVar16 = (float10)fVar21;
      fVar17 = (float10)fVar22;
      fVar15 = fVar15 * (fVar16 - fVar17) + fVar17;
      if ((fVar15 < fVar16) && (fVar16 = fVar15, fVar15 < fVar17)) {
        fVar16 = fVar17;
      }
      fVar15 = (float10)param_1;
      param_1 = (float)(fVar15 - fVar16);
      if (fVar15 - fVar16 < (float10)0) {
        *(float *)((int)this + 0xa4) = -param_1;
        return;
      }
    }
    if (param_1 <= 0.0) {
      return;
    }
  } while( true );
}
#undef DAT_016c9478
#define DAT_016c9478 (*(undefined4 * *)GIMG(0x16c9478))

// FUN_00f61600 @ 0x00f61600 (SporeApp(V2).c:1811983) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef DAT_016c9478
#define DAT_016c9478 (*(int * *)GIMG(0x16c9478))
void FUN_00f61600_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00f616b0();
  extern uint LAB_00f618ed();
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar15 = param_1 * (float)*(double *)((int)this + 0x60) + (float)*(double *)((int)this + 0x50);
  *(double *)((int)this + 0x50) = (double)fVar15;
  if ((float)*(int *)((int)this + 0x58) <= fVar15) {
    fVar15 = **(float **)(*(int *)((int)this + 0x24) + 100) * *(float *)((int)this + 0x194);
    iVar7 = (int)ROUND(fVar15);
    if ((float)iVar7 < fVar15) {
      iVar7 = iVar7 + 1;
    }
    if ((double)*(int *)((int)this + 0x58) <= *(double *)((int)this + 0x50)) {
      do {
        if ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) != 0) {
          FUN_00f60810(this);
        }
        fVar15 = ((float)*(double *)((int)this + 0x50) - (float)*(int *)((int)this + 0x58)) *
                 *(float *)(*(int *)((int)this + 0x24) + 0x78);
        if ((fVar15 < *(float *)(*(int *)((int)this + 0x24) + 0x10)) && (iVar10 = 0, 0 < iVar7)) {
LAB_00f616b0: ;
          do {
            piVar11 = DAT_016c9478;
            if (DAT_016c9478 == (int *)0x0) {
              uVar8 = FUN_00926650(&DAT_016c9468,(int *)0x0,0);
              if ((char)uVar8 != '\0') goto LAB_00f616b0;
              piVar11 = (int *)0x0;
            }
            else {
              piVar1 = DAT_016c9478 + 1;
              DAT_016c9478 = (int *)*DAT_016c9478;
              *piVar1 = 0;
              *piVar11 = 0;
            }
            uVar9 = FUN_00f5ebf0(this,(int)piVar11);
            if ((char)uVar9 == '\0') {
LAB_00f618ed: ;
              if ((*(int *)((int)this + 0x230) == 0) ||
                 (((float)piVar11[2] < (float)piVar11[3] &&
                  ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) == 0)))) {
                *piVar11 = (int)DAT_016c9478;
                DAT_016c9478 = piVar11;
              }
              else {
                FUN_00f5f6a0(this,piVar11);
                if (((*(int *)((int)this + 0x230) != 0) && (*(int *)((int)this + 0x20) == 0)) &&
                   (*(char *)((int)this + 0x15) != '\0')) {
                  (**(code **)(*(int *)(*(int *)((int)this + 0x230) + 8) + 0xc))((void *)(*(int *)((int)this + 0x230) + 8), 0);
                }
              }
            }
            else {
              iVar5 = *(int *)((int)this + 0x24);
              if (*(code **)(&DAT_015b0c00 + (uint)*(byte *)(iVar5 + 0x128) * 4) == (code *)0x0) {
                if (*(float *)(iVar5 + 0x158) * fVar15 <= 0.05) {
                  fVar16 = (float)piVar11[2];
                  piVar11[2] = (int)(fVar16 + fVar15);
                  if (fVar16 + fVar15 < (float)piVar11[3]) {
                    fVar16 = *(float *)((int)this + 0x6c);
                    fVar19 = *(float *)((int)this + 0x74);
                    fVar2 = (float)piVar11[9];
                    fVar3 = (float)piVar11[7];
                    fVar4 = (float)piVar11[8];
                    fVar17 = *(float *)((int)this + 0x70) * fVar15 + fVar4;
                    piVar11[8] = (int)fVar17;
                    fVar16 = fVar3 + fVar16 * fVar15;
                    piVar11[7] = (int)fVar16;
                    fVar18 = fVar19 * fVar15 + (float)piVar11[9];
                    piVar11[9] = (int)fVar18;
                    fVar19 = 1.0 - *(float *)(iVar5 + 0x158) * fVar15;
                    fVar17 = fVar17 * fVar19;
                    fVar16 = fVar16 * fVar19;
                    piVar11[7] = (int)fVar16;
                    piVar11[8] = (int)fVar17;
                    fVar18 = fVar18 * fVar19;
                    piVar11[9] = (int)fVar18;
                    fVar19 = fVar15 * 0.5;
                    piVar11[4] = (int)((float)piVar11[4] + (fVar3 + fVar16) * fVar19);
                    piVar11[5] = (int)((float)piVar11[5] + (fVar4 + fVar17) * fVar19);
                    piVar11[6] = (int)((float)piVar11[6] + (fVar2 + fVar18) * fVar19);
                    cVar6 = '\x01';
                  }
                  else {
                    cVar6 = '\0';
                  }
                }
                else {
                  uVar9 = FUN_00f5e910((int)piVar11,fVar15,iVar5,this);
                  cVar6 = (char)uVar9;
                }
              }
              else {
                cVar6 = (**(code **)(&DAT_015b0c00 + (uint)*(byte *)(iVar5 + 0x128) * 4))
                                  (piVar11,fVar15,iVar5,this);
              }
              if (cVar6 == '\0') goto LAB_00f618ed;
              piVar11[1] = *(int *)((int)this + 0x1c);
              *piVar11 = (int)this + 0x18;
              *(int **)((int)this + 0x1c) = piVar11;
              *(int **)piVar11[1] = piVar11;
              *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
              if ((float)piVar11[4] < *(float *)((int)this + 0xa8)) {
                *(int *)((int)this + 0xa8) = piVar11[4];
              }
              fVar16 = (float)piVar11[4];
              if (*(float *)((int)this + 0xb4) <= fVar16 && fVar16 != *(float *)((int)this + 0xb4))
              {
                *(float *)((int)this + 0xb4) = fVar16;
              }
              if ((float)piVar11[5] < *(float *)((int)this + 0xac)) {
                *(int *)((int)this + 0xac) = piVar11[5];
              }
              fVar16 = (float)piVar11[5];
              if (*(float *)((int)this + 0xb8) <= fVar16 && fVar16 != *(float *)((int)this + 0xb8))
              {
                *(float *)((int)this + 0xb8) = fVar16;
              }
              if ((float)piVar11[6] < *(float *)((int)this + 0xb0)) {
                *(int *)((int)this + 0xb0) = piVar11[6];
              }
              fVar16 = (float)piVar11[6];
              if (*(float *)((int)this + 0xbc) <= fVar16 && fVar16 != *(float *)((int)this + 0xbc))
              {
                *(float *)((int)this + 0xbc) = fVar16;
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar7);
        }
        *(int *)((int)this + 0x58) = *(int *)((int)this + 0x58) + 1;
        iVar10 = *(int *)((int)this + 0x24);
        if ((*(ushort *)(iVar10 + 0x7c) != 0) &&
           ((int)(uint)*(ushort *)(iVar10 + 0x7c) <= *(int *)((int)this + 0x58))) {
          if ((*(uint *)(iVar10 + 8) >> 0x1c & 1) != 0) {
            return;
          }
          (**(code **)(*(int *)((int)this + 8) + 0xc))((void *)((int)this + 8), 0);
          return;
        }
        if (0.0 <= *(float *)(iVar10 + 0x20)) {
          fVar15 = *(float *)(iVar10 + 0x24);
          fVar16 = *(float *)(iVar10 + 0x20);
          fVar12 = FUN_009360d0((int *)&DAT_01601760);
          fVar13 = (float10)fVar15;
          fVar14 = (float10)fVar16;
          fVar12 = fVar12 * (fVar13 - fVar14) + fVar14;
          if ((fVar12 < fVar13) && (fVar13 = fVar12, fVar12 < fVar14)) {
            fVar13 = fVar14;
          }
          fVar13 = (float10)*(double *)((int)this + 0x50) -
                   fVar13 * (float10)*(double *)((int)this + 0x60);
          *(double *)((int)this + 0x50) = (double)fVar13;
          if (fVar13 < (float10)*(int *)((int)this + 0x58)) {
            *(float *)((int)this + 0xa4) =
                 (float)((float10)*(float *)(*(int *)((int)this + 0x24) + 0x78) *
                        ((float10)*(int *)((int)this + 0x58) - fVar13));
            *(double *)((int)this + 0x50) = (double)*(int *)((int)this + 0x58);
            return;
          }
        }
        if (*(double *)((int)this + 0x50) < (double)*(int *)((int)this + 0x58)) {
          return;
        }
      } while( true );
    }
  }
  return;
}
#undef DAT_016c9478
#define DAT_016c9478 (*(undefined4 * *)GIMG(0x16c9478))

// FUN_00f61a70 @ 0x00f61a70 (SporeApp(V2).c:1812175) [code_label]
#undef _DAT_01676410
#undef _DAT_01676418
#define _DAT_01676410 (*(undefined4 *)GIMG(0x1676410))
#define _DAT_01676418 (*(undefined4 *)GIMG(0x1676418))
void FUN_00f61a70(void)
{
  extern uint LAB_00f5eb30();
  extern uint LAB_00f61a30();
  _DAT_01676418 = &LAB_00f61a30;
  _DAT_01676410 = &LAB_00f5eb30;
  return;
}
#undef _DAT_01676410
#undef _DAT_01676418

// FUN_00f61a90 @ 0x00f61a90 (SporeApp(V2).c:1812185)
undefined4 * FUN_00f61a90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f60d80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f61ab0 @ 0x00f61ab0 (SporeApp(V2).c:1812197)
void FUN_00f61ab0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  float fVar2;
  
  if (0.0 < *(float *)((int)this + 0xa4)) {
    fVar2 = *(float *)((int)this + 0xa4) - param_1;
    *(float *)((int)this + 0xa4) = fVar2;
    if (0.0 < fVar2) {
      return;
    }
    param_1 = -fVar2;
  }
  fVar2 = *(float *)(*(int *)((int)this + 0x24) + 0x14);
  if ((0.01 < fVar2) && (fVar2 = fVar2 - 0.01, fVar2 < param_1)) {
    param_1 = fVar2;
  }
  uVar1 = *(uint *)(*(int *)((int)this + 0x24) + 8);
  if ((uVar1 >> 1 & 1) == 0) {
    if ((uVar1 & 1) == 0) {
      FUN_00f60f00(this,param_1);
      return;
    }
    FUN_00f61600(this,param_1);
    return;
  }
  FUN_00f60630(this,param_1);
  return;
}

// FUN_00f62580 @ 0x00f62580 (SporeApp(V2).c:1812230) [frame, vcall_this]
void FUN_00f62580(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  void *pvVar6;
  int *piVar7;
  undefined1 uVar8;
  int *piVar9;
  float *pfVar10;
  uint uVar11;
  undefined4 uVar12;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = *(int *)((int)this + 0x24);
  pfVar10 = (float *)(iVar3 + 0x78);
  local_8 = 1e-06;
  if (*(float *)(iVar3 + 0x78) <= 1e-06) {
    pfVar10 = &local_8;
  }
  *(double *)((int)this + 0x60) = (double)(1.0 / *pfVar10);
  *(undefined4 *)((int)this + 0x18c) = *(undefined4 *)(iVar3 + 0x1d8);
  *(undefined4 *)((int)this + 400) = *(undefined4 *)(iVar3 + 0x1dc);
  *(uint *)((int)this + 0x188) = (uint)*(byte *)(iVar3 + 0x12d);
  if ((*(byte *)(iVar3 + 0xb) & 1) == 0) {
    uVar12 = 0;
    *(undefined4 *)((int)this + 0x94) = DAT_016c9434;
    *(undefined4 *)((int)this + 0x98) = DAT_016c9438;
    *(undefined4 *)((int)this + 0x9c) = DAT_016c943c;
  }
  else {
    *(float *)((int)this + 0x94) = *(float *)(iVar3 + 0x22c);
    *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(iVar3 + 0x230);
    *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(iVar3 + 0x234);
    FUN_007cda70((void *)((int)this + 0x108),(float *)((int)this + 0x94));
    uVar12 = 0x3f800000;
  }
  piVar7 = param_1;
  iVar3 = *(int *)((int)this + 0x24);
  *(undefined4 *)((int)this + 0xa0) = uVar12;
  *(undefined4 *)((int)this + 0x1d4) = *(undefined4 *)(iVar3 + 0x54);
  *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)(iVar3 + 0x58);
  *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)(iVar3 + 0x5c);
  *(undefined4 *)((int)this + 0x1c8) = *(undefined4 *)(iVar3 + 0x48);
  *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)(iVar3 + 0x4c);
  *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)(iVar3 + 0x50);
  iVar3 = *(int *)((int)this + 0x24);
  uVar11 = 1;
  *(undefined4 *)((int)this + 0xc0) = **(undefined4 **)(iVar3 + 0x84);
  if (1 < (uint)(*(int *)(iVar3 + 0x88) - *(int *)(iVar3 + 0x84) >> 2)) {
    do {
      fVar2 = *(float *)(*(int *)(iVar3 + 0x84) + uVar11 * 4);
      if (*(float *)((int)this + 0xc0) <= fVar2 && fVar2 != *(float *)((int)this + 0xc0)) {
        *(float *)((int)this + 0xc0) = fVar2;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uint)(*(int *)(iVar3 + 0x88) - *(int *)(iVar3 + 0x84) >> 2));
  }
  if ((*(uint *)(iVar3 + 0x1e0) & *(uint *)(iVar3 + 0x1e4)) != 0xffffffff) {
    piVar9 = (int *)(**(code **)(*param_1 + 0x8c))
                              ((void *)(param_1), *(uint *)(iVar3 + 0x1e0),*(uint *)(iVar3 + 0x1e4));
    piVar4 = *(int **)((int)this + 0x1b8);
    if (piVar9 != piVar4) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      *(int **)((int)this + 0x1b8) = piVar9;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  uVar11 = *(uint *)(*(int *)((int)this + 0x24) + 0x1e8);
  uVar5 = *(uint *)(*(int *)((int)this + 0x24) + 0x1ec);
  if ((uVar11 & uVar5) != 0xffffffff) {
    piVar9 = (int *)(**(code **)(*piVar7 + 0x8c))((void *)(piVar7), uVar11,uVar5);
    piVar4 = *(int **)((int)this + 0x1bc);
    if (piVar9 != piVar4) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      *(int **)((int)this + 0x1bc) = piVar9;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  uVar11 = *(uint *)(*(int *)((int)this + 0x24) + 0x1f0);
  uVar5 = *(uint *)(*(int *)((int)this + 0x24) + 500);
  if ((uVar11 & uVar5) != 0xffffffff) {
    piVar9 = (int *)(**(code **)(*piVar7 + 0x8c))((void *)(piVar7), uVar11,uVar5);
    piVar4 = *(int **)((int)this + 0x1c0);
    if (piVar9 != piVar4) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      *(int **)((int)this + 0x1c0) = piVar9;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  if (*(int **)((int)this + 0x1b8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1b8) + 8))((void *)(*(int *)((int)this + 0x1b8)));
    uVar8 = (**(code **)(**(int **)((int)this + 0x1b8) + 0x1c))((void *)(*(int *)((int)this + 0x1b8)));
    *(undefined1 *)((int)this + 0x1c4) = uVar8;
  }
  if (*(int **)((int)this + 0x1bc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1bc) + 8))((void *)(*(int *)((int)this + 0x1bc)));
    uVar8 = (**(code **)(**(int **)((int)this + 0x1bc) + 0x1c))((void *)(*(int *)((int)this + 0x1bc)));
    *(undefined1 *)((int)this + 0x1c5) = uVar8;
  }
  if (*(int **)((int)this + 0x1c0) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c0) + 8))((void *)(*(int *)((int)this + 0x1c0)));
    uVar8 = (**(code **)(**(int **)((int)this + 0x1c0) + 0x1c))((void *)(*(int *)((int)this + 0x1c0)));
    *(undefined1 *)((int)this + 0x1c6) = uVar8;
  }
  FUN_00a8d020((void *)((int)this + 0x1ec),*(int **)((int)this + 0x1ec),*(int **)((int)this + 0x1f0)
              );
  iVar3 = *(int *)((int)this + 0x24);
  if (*(int *)(iVar3 + 0x1a8) != *(int *)(iVar3 + 0x1ac)) {
    local_8 = 0.0;
    iStack_4 = 0;
    FUN_00a7fc10(piVar7,(int *)(iVar3 + 0x1a8),(void *)((int)this + 0x1ec),(int *)&local_8,&iStack_4
                 ,(undefined1 *)((int)this + 0x218));
    *(undefined1 *)((int)this + 0x200) = 0;
    pvVar6 = *(void **)((int)this + 0x208);
    iVar3 = *(int *)((int)this + 0x204);
    if ((uint)((int)pvVar6 - iVar3) < (uint)local_8) {
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      FUN_004c10e0((int *)((int)this + 0x204),pvVar6,(iVar3 - (int)pvVar6) + (int)local_8,
                   (byte *)&param_1);
      return;
    }
    pvVar1 = (void *)(iVar3 + (int)local_8);
    memcpy(pvVar1,pvVar6,0);
    *(int *)((int)this + 0x208) = (int)pvVar1 + (*(int *)((int)this + 0x208) - (int)pvVar6);
    return;
  }
  pvVar6 = *(void **)((int)this + 0x208);
  pvVar1 = *(void **)((int)this + 0x204);
  memcpy(pvVar1,pvVar6,0);
  *(int *)((int)this + 0x208) = (int)pvVar1 + (*(int *)((int)this + 0x208) - (int)pvVar6);
  *(undefined1 *)((int)this + 0x218) = 0;
  return;
}
#undef local_8
#undef iStack_4

// FUN_00f62930 @ 0x00f62930 (SporeApp(V2).c:1812383) [ci_lift, frame, vcall_this, vcall_this_var]
void FUN_00f62930_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  code *pcVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
#define uStack_2c GHIDRA_FVAR(undefined1, 0x2c)
#define auStack_20 GHIDRA_FARR(uint, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar7 = FUN_00f48a70();
  piVar8 = (int *)FUN_00f67d90(iVar7);
  puVar1 = *(undefined4 **)((int)this + 0x1ac);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x1ac) = 0;
    iVar7 = puVar1[1];
    puVar1[1] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  if (piVar8 != (int *)0x0) {
    iVar7 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
    puVar1 = *(undefined4 **)(iVar7 + 8);
    puVar2 = *(undefined4 **)((int)this + 0x1ac);
    if (puVar1 != puVar2) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = puVar1[1] + 1;
      }
      *(undefined4 **)((int)this + 0x1ac) = puVar1;
      if ((puVar2 != (undefined4 *)0x0) &&
         (iVar7 = puVar2[1], puVar2[1] = iVar7 + -1, iVar7 + -1 == 0)) {
        puVar2[1] = 1;
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
  }
  *(int **)((int)this + 0x28) = param_1;
  uVar9 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  uVar4 = DAT_015b0c34;
  *(undefined4 *)((int)this + 0x2c) = uVar9;
  *(uint *)((int)this + 0xa0) = uVar4;
  *(uint *)((int)this + 0xa4) = uVar4;
  *(uint *)((int)this + 0xa8) = uVar4;
  uVar15 = uVar4 ^ 0x80000000;
  *(uint *)((int)this + 0xac) = uVar15;
  *(uint *)((int)this + 0xb0) = uVar15;
  *(uint *)((int)this + 0xb4) = uVar15;
  FUN_00f62580((void *)((int)this + -8),param_2);
  piVar8 = (int *)(**(code **)(*param_2 + 0x14))((void *)(param_2));
  piVar10 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  if (piVar10 != (int *)0x0) {
    iVar7 = *(int *)((int)this + 0x1c);
    uVar3 = *(uint *)((int)this + 0x1d8);
    puVar13 = (uint *)(iVar7 + 0x108);
    puVar14 = auStack_20;
    for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar14 = *puVar13;
      puVar13 = puVar13 + 1;
      puVar14 = puVar14 + 1;
    }
    if ((uVar3 & *(uint *)((int)this + 0x1dc)) != 0xffffffff) {
      auStack_20[0] = uVar3;
      auStack_20[1] = *(uint *)((int)this + 0x1dc);
    }
    cVar5 = GHIDRA_PART(uchar, uStack_18, 1);
    if ((*(uint *)(iVar7 + 8) >> 0x15 & 1) == 0) {
      if (cVar5 == '\x0f') {
        uVar6 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), auStack_20[0],auStack_20[1],0);
        uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),uVar6);
      }
      else {
        uStack_18 = (uint)GHIDRA_PART(uint3, uStack_18, 1) << 8;
      }
      pcVar12 = *(code **)(*piVar10 + 0x18);
      iVar11 = (int)this + 0x234;
      iVar7 = (int)this + -8;
    }
    else {
      if (cVar5 == '\x0f') {
        uVar6 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), uStack_8,uStack_4,9);
        uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),uVar6);
      }
      else {
        uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),9);
      }
      if (this == &DAT_00000008) {
        pcVar12 = *(code **)(*piVar10 + 0x2c);
        iVar7 = 0;
        iVar11 = 0x238;
      }
      else {
        pcVar12 = *(code **)(*piVar10 + 0x2c);
        iVar11 = (int)this + 0x230;
        iVar7 = (int)this + -4;
      }
    }
    (*pcVar12)((void *)(piVar10), iVar7,auStack_20,iVar11);
    (**(code **)(*piVar10 + 0x10))((void *)(piVar10), uVar15 & 0xff,(int)this + 0x238);
    uStack_2c = (undefined1)uVar4;
    *(undefined1 *)((int)this + 0x23c) = uStack_2c;
  }
  return;
}
#undef uStack_2c
#undef auStack_20
#undef uStack_18
#undef uStack_8
#undef uStack_4

// FUN_00f62b70 @ 0x00f62b70 (SporeApp(V2).c:1812505) [ci_lift, unknown_ret]
#undef DAT_015b0cb0
#define DAT_015b0cb0 (*(float *)GIMG(0x15b0cb0))
undefined4 FUN_00f62b70_ghidra(undefined4 *param_1)
{
  param_1[1] = 0x3dcccccd;
  param_1[2] = DAT_015b0cb0;
  *param_1 = 0;
  param_1[3] = 0x3f800000;
  param_1[0xe] = 0;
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
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015b0cb0
#define DAT_015b0cb0 (*(undefined4 *)GIMG(0x15b0cb0))

// FUN_00f62bc0 @ 0x00f62bc0 (SporeApp(V2).c:1812528) [frame]
void FUN_00f62bc0(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int iVar2;
  int iVar3;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = param_2;
  param_2 = (uint *)*param_2;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[1];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[2];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[3];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)puVar1[4];
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)((int)(puVar1[6] - puVar1[5]) >> 4);
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  iVar2 = (int)(puVar1[6] - puVar1[5]) >> 4;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      param_2 = *(uint **)(iVar3 + puVar1[5]);
      FUN_0093aa70(param_1,(uint *)&param_2,1,0);
      local_8 = *(uint *)(puVar1[5] + 4 + iVar3);
      FUN_0093aa70(param_1,&local_8,1,0);
      local_4 = *(uint *)(puVar1[5] + 8 + iVar3);
      FUN_0093aa70(param_1,&local_4,1,0);
      param_2 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)(puVar1[5] + 0xc + iVar3));
      FUN_0093a9a0(param_1,&param_2,1);
      param_2 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)(puVar1[5] + 0xd + iVar3));
      FUN_0093a9a0(param_1,&param_2,1);
      param_2 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)(puVar1[5] + 0xe + iVar3));
      FUN_0093a9a0(param_1,&param_2,1);
      iVar3 = iVar3 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00f62d80 @ 0x00f62d80 (SporeApp(V2).c:1812575)
#undef DAT_015b0cb0
#define DAT_015b0cb0 (*(float *)GIMG(0x15b0cb0))
void FUN_00f62d80(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = DAT_015b0cb0;
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0145fd8c;
  param_1[1] = &PTR_LAB_0145fd88;
  puVar2 = param_1 + 4;
  iVar3 = 8;
  do {
    *puVar2 = 0;
    puVar2[1] = 0x3dcccccd;
    puVar2[2] = uVar1;
    puVar2[3] = 0x3f800000;
    puVar2[0xe] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = puVar2[5];
    puVar2[8] = puVar2[6];
    puVar2[9] = puVar2[7];
    puVar2[10] = puVar2[8];
    puVar2[0xb] = puVar2[9];
    puVar2[0xc] = puVar2[10];
    puVar2[0xd] = puVar2[0xb];
    puVar2 = puVar2 + 0x10;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  return;
}
#undef DAT_015b0cb0
#define DAT_015b0cb0 (*(undefined4 *)GIMG(0x15b0cb0))

// FUN_00f62e40 @ 0x00f62e40 (SporeApp(V2).c:1812616)
undefined4 * FUN_00f62e40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  SP_cTerrainDistributeInfo_dtor_cTerrainDistributeInfo(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f62e60 @ 0x00f62e60 (SporeApp(V2).c:1812628)
void FUN_00f62e60(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 4;
  puVar2 = param_1 + 0x3a;
  do {
    iVar1 = puVar2[-10];
    puVar2 = puVar2 + -10;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00f62ea0 @ 0x00f62ea0 (SporeApp(V2).c:1812651) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015b0cb0
#define DAT_015b0cb0 (*(float *)GIMG(0x15b0cb0))
void FUN_00f62ea0_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *this_00;
  int iVar5;
  undefined4 *unaff_retaddr;
  void *pvVar6;
#define local_4c GHIDRA_FARR(int, [6], 0x4c)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  pvVar6 = (void *)(param_1 * 0x40 + (int)this);
  local_4c[4] = 0x3dcccccd;
  local_4c[5] = DAT_015b0cb0;
  this_00 = (int *)((int)pvVar6 + 0x10);
  local_4c[3] = 0;
  local_34 = 0x3f800000;
  local_8 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_00b2b150(this_00,local_4c + 3);
  piVar2 = (int *)*this_00;
  if (param_2 != piVar2) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *this_00 = (int)param_2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  local_4c[0] = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  iVar5 = 0;
  do {
    uVar4 = FUN_006a1250(param_2,(&DAT_0148f1cc)[iVar5],local_4c,unaff_EDI,unaff_ESI);
    if (((char)uVar4 != '\0') && (local_4c[0] != 0x2ebcd6a6)) {
      iVar1 = iVar5 + param_1 * 8;
      *(int *)((int)this + iVar1 * 8 + 0x20) = local_4c[0];
      *(int *)((int)this + iVar1 * 8 + 0x24) = local_4c[2];
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 5);
  if (param_2 != (int *)0x0) {
    iVar5 = 0x4057881;
    cVar3 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x4057881,&param_2,pvVar6);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 0xd)) {
      if ((*(byte *)(unaff_retaddr + 4) & 0x30) != 0) {
        unaff_retaddr = (undefined4 *)*unaff_retaddr;
      }
      *(undefined4 *)(iVar5 + 0x1c) = *unaff_retaddr;
    }
  }
  return;
}
#undef local_4c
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
#undef DAT_015b0cb0
#define DAT_015b0cb0 (*(undefined4 *)GIMG(0x15b0cb0))

// FUN_00f63000 @ 0x00f63000 (SporeApp(V2).c:1812734)
void FUN_00f63000(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0148f280;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[0x12] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0x3f800000;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  return;
}

// FUN_00f63100 @ 0x00f63100 (SporeApp(V2).c:1812785)
undefined4 * FUN_00f63100(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f62e60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f63120 @ 0x00f63120 (SporeApp(V2).c:1812797)
void FUN_00f63120(int *param_1, uint param_2)
{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  uVar1 = param_2;
  param_2 = *(uint *)(param_2 + 8);
  FUN_0093aa70(param_1,&param_2,1,0);
  puVar2 = (uint *)(uVar1 + 0xc);
  iVar3 = 5;
  do {
    FUN_00f62bc0(param_1,puVar2);
    puVar2 = puVar2 + 10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_00f63190 @ 0x00f63190 (SporeApp(V2).c:1812819)
undefined4 * FUN_00f63190(undefined4 *param_1)
{
  FUN_0083cdd0(param_1);
  *param_1 = &PTR_LAB_0148f284;
  param_1[0xd] = 0x33109bb;
  FUN_00f63000(param_1 + 0xe);
  param_1[0x44] = 0;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x46] = &_Src_01667bac;
  param_1[0x47] = &DAT_01667bad;
  return param_1;
}

// namespace_cTDDebugCommand_Execute @ 0x00f631f0 (SporeApp(V2).c:1812835)
void namespace_cTDDebugCommand_Execute(void *this, void *param_1)
{
  void *this_00;
  undefined4 uVar1;
  uint *puVar2;
  
  this_00 = param_1;
  FUN_00838320(param_1,0);
  OptionArguments(this_00,"showLevels",(int *)&param_1,0,2);
  uVar1 = HasFlag(this_00,"heights");
  puVar2 = (uint *)(*(int *)((int)this + 0xc) + 0xc);
  if ((char)uVar1 == '\0') {
    *puVar2 = *puVar2 & 0xfffffffe;
  }
  else {
    *puVar2 = *puVar2 | 1;
  }
  uVar1 = HasFlag(this_00,"types");
  puVar2 = (uint *)(*(int *)((int)this + 0xc) + 0xc);
  if ((char)uVar1 == '\0') {
    *puVar2 = *puVar2 & 0xfffffffd;
  }
  else {
    *puVar2 = *puVar2 | 2;
  }
  uVar1 = HasFlag(this_00,"active");
  puVar2 = (uint *)(*(int *)((int)this + 0xc) + 0xc);
  if ((char)uVar1 != '\0') {
    *puVar2 = *puVar2 | 4;
    return;
  }
  *puVar2 = *puVar2 & 0xfffffffb;
  return;
}

// FUN_00f632f0 @ 0x00f632f0 (SporeApp(V2).c:1812873) [vcall_this]
void FUN_00f632f0(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  iVar1 = *(int *)((int)this + 0xc);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
  *(float *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xd8) * 0x28) = (float)fVar3;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"verticalWeight",1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = *(int *)((int)this + 0xc);
    fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
    *(float *)(iVar1 + 0x18 + *(int *)(iVar1 + 0xd8) * 0x28) = (float)fVar3;
  }
  return;
}

// FUN_00f63360 @ 0x00f63360 (SporeApp(V2).c:1812895) [vcall_this]
void FUN_00f63360(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  iVar1 = *(int *)((int)this + 0xc);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
  *(float *)(iVar1 + 0x1c + *(int *)(iVar1 + 0xd8) * 0x28) = (float)fVar3;
  return;
}

// FUN_00f633a0 @ 0x00f633a0 (SporeApp(V2).c:1812911) [vcall_this]
void FUN_00f633a0(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = iVar1;
  OnRegister_021cf0(this,param_1,param_2);
  *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + 0x30);
  FUN_00fd9450(this,(int)this + 0x34);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/TDDebug",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148f2a8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_debug_015b0c78,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"ArgScript/TDLevel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar2);
    *puVar2 = &PTR_LAB_0148f2d4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_level_015b0c7c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/TDEffect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148f2f8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_effect_015b0c80,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/TDDistance",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148f310;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_distance_015b0c84,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/TDFacing",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148f338;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_facing_015b0c88,puVar2);
  return;
}

// FUN_00f63520 @ 0x00f63520 (SporeApp(V2).c:1812977)
undefined4 * FUN_00f63520(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x114);
  if ((1 < *(int *)((int)this + 0x11c) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f62e60((undefined4 *)((int)this + 0x38));
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f63570 @ 0x00f63570 (SporeApp(V2).c:1812996)
int * FUN_00f63570(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 4;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 4) < uVar7) {
      puVar5 = FUN_0089a510(uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 4;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 4;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 4;
    if (uVar6 < uVar7) {
      sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar5,puVar5 + uVar6 * 4,puVar1);
      FUN_007f1890(&param_1,(undefined4 *)
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 4) * 0x10 +
                            *piVar4),(undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
      return this;
    }
    sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
  }
  return this;
}

// namespace_cTDEffectCommand_Execute @ 0x00f636f0 (SporeApp(V2).c:1813041) [frame, vcall_this]
#undef DAT_015b0cb0
#define DAT_015b0cb0 (*(float *)GIMG(0x15b0cb0))
void namespace_cTDEffectCommand_Execute(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  float *pfVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined4 uVar5;
  float10 fVar6;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  local_c = 0.0;
  local_8 = DAT_015b0cb0;
  local_4 = (float)CONCAT13(GHIDRA_PART(uchar, local_4, 3),0xffff);
  fVar4 = (float)EA_Swarm_cEffectsParser_GetEffectDescriptionIndex(*(void **)(*(int *)((int)this + 0xc) + 0xdc),(char *)*puVar3);
  local_10 = fVar4;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"heightRange",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    local_10 = (float)fVar6;
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    local_8 = (float)fVar6;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"type",1);
  if (puVar3 != (undefined4 *)0x0) {
    uVar5 = EA_ArgScript_ParseEnum((char *)*puVar3,&PTR_s_SmallPlant1_0148f1e0);
    local_4 = (float)CONCAT31(GHIDRA_PART(uint3, local_4, 1),(char)uVar5);
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"resource",1);
  if (puVar3 != (undefined4 *)0x0) {
    uVar5 = EA_ArgScript_ParseEnum((char *)*puVar3,&PTR_DAT_0148f238);
    GHIDRA_PART(ushort, local_4, 0) = CONCAT11((char)uVar5,(undefined1)local_4);
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"overrideSet",1);
  if (puVar3 != (undefined4 *)0x0) {
    uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar3);
    GHIDRA_PART(uint3, local_4, 0) = CONCAT12(uVar2,(undefined2)local_4);
  }
  this_00 = (void *)(*(int *)((int)this + 0xc) + 0x24 +
                    *(int *)(*(int *)((int)this + 0xc) + 0xd8) * 0x28);
  pfVar1 = *(float **)((int)this_00 + 4);
  if (pfVar1 < *(float **)((int)this_00 + 8)) {
    *(float **)((int)this_00 + 4) = pfVar1 + 4;
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = fVar4;
      pfVar1[1] = local_c;
      pfVar1[2] = local_8;
      pfVar1[3] = local_4;
      return;
    }
  }
  else {
    DoInsertValue_1c2fd0(this_00,pfVar1,&local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015b0cb0
#define DAT_015b0cb0 (*(undefined4 *)GIMG(0x15b0cb0))

// FUN_00f63850 @ 0x00f63850 (SporeApp(V2).c:1813105) [partial_var]
void FUN_00f63850(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  
  if (param_1 == '\0') {
    iVar9 = 3;
    pfVar5 = (float *)((int)this + 0xe4);
    do {
      pfVar2 = pfVar5 + 1;
      if (pfVar5[1] < *pfVar5 || pfVar5[1] == *pfVar5) {
        pfVar2 = pfVar5;
      }
      if (*pfVar2 <= 0.0) {
        pfVar5[-9] = 0.0;
      }
      else {
        pfVar5[-9] = *pfVar2 + 100.0;
      }
      if ((0.0 < pfVar5[-10]) && (pfVar5[-7] == 0.0)) {
        pfVar5[-7] = 1.0;
      }
      pfVar2 = pfVar5 + 3;
      if (pfVar5[3] <= pfVar5[4] && pfVar5[4] != pfVar5[3]) {
        pfVar2 = pfVar5 + 4;
      }
      if (*pfVar2 <= 0.0) {
        pfVar5[-6] = 0.0;
      }
      else {
        pfVar5[-6] = *pfVar2 + 0.1;
      }
      iVar9 = iVar9 + -1;
      pfVar5 = pfVar5 + -10;
    } while (-1 < iVar9);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xd4,"Swarm",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)((int)this + 0x44);
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_0148f280;
      puVar3[2] = *(undefined4 *)((int)this + 0x40);
      param_1 = 4;
      piVar7 = (int *)((int)this + 0x5c);
      puVar10 = (undefined4 *)((int)puVar8 + (0x1c - ((int)this + 0x38)) + (int)puVar3);
      do {
        puVar10[-7] = *puVar8;
        puVar10[-6] = piVar7[-5];
        puVar10[-5] = piVar7[-4];
        puVar10[-4] = piVar7[-3];
        puVar10[-3] = piVar7[-2];
        iVar9 = *piVar7 - piVar7[-1] >> 4;
        if (iVar9 == 0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(iVar9 << 4,"EASTL",0);
        }
        puVar10[-2] = puVar4;
        puVar10[-1] = puVar4;
        *puVar10 = puVar4 + iVar9 * 4;
        puVar1 = (undefined4 *)*piVar7;
        for (puVar6 = (undefined4 *)piVar7[-1]; puVar6 != puVar1; puVar6 = puVar6 + 4) {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar6;
            puVar4[1] = puVar6[1];
            puVar4[2] = puVar6[2];
            puVar4[3] = puVar6[3];
          }
          puVar4 = puVar4 + 4;
        }
        puVar10[-1] = puVar4;
        puVar8 = puVar8 + 10;
        piVar7 = piVar7 + 10;
        puVar10 = puVar10 + 10;
        param_1 = param_1 + -1;
      } while (-1 < param_1);
    }
    FUN_00a6f9c0(*(void **)((int)this + 0x30),*(char **)((int)this + 0x114),0x2a,puVar3);
  }
  if (*(undefined1 **)((int)this + 0x114) != *(undefined1 **)((int)this + 0x118)) {
    **(undefined1 **)((int)this + 0x114) = 0;
    *(undefined4 *)((int)this + 0x118) = *(undefined4 *)((int)this + 0x114);
  }
  return;
}

// FUN_00f63a50 @ 0x00f63a50 (SporeApp(V2).c:1813205)
int FUN_00f63a50(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  puVar2 = (undefined4 *)((int)this + 0x10);
  iVar1 = param_1 - (int)this;
  param_1 = 5;
  do {
    puVar2[-1] = puVar3[-3];
    *puVar2 = *(undefined4 *)(iVar1 + (int)puVar2);
    puVar2[1] = puVar3[-1];
    puVar2[2] = *puVar3;
    puVar2[3] = puVar3[1];
    FUN_00f63570(puVar2 + 4,puVar3 + 2);
    puVar3 = puVar3 + 10;
    puVar2 = puVar2 + 10;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return (int)this;
}

// FUN_00f63ab0 @ 0x00f63ab0 (SporeApp(V2).c:1813233) [frame]
#undef DAT_015b0cb0
#define DAT_015b0cb0 (*(float *)GIMG(0x15b0cb0))
void FUN_00f63ab0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
#define local_2 GHIDRA_FVAR(undefined1, 0x2)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_10 = 0xffffffff;
    local_4 = 0xff;
    local_3 = 0xff;
    local_c = 0;
    local_8 = DAT_015b0cb0;
    local_2 = 0;
    FUN_0088fe00(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef local_3
#undef local_2
#undef DAT_015b0cb0
#define DAT_015b0cb0 (*(undefined4 *)GIMG(0x15b0cb0))

// FUN_00f63bf0 @ 0x00f63bf0 (SporeApp(V2).c:1813266)
void FUN_00f63bf0(int *param_1, int param_2, uint *param_3)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *this;
  
  puVar1 = param_3;
  FUN_0093a780(param_1,param_3,1,0);
  FUN_0093a780(param_1,puVar1 + 1,1,0);
  if (1 < param_2) {
    FUN_0093a780(param_1,puVar1 + 2,1,0);
  }
  FUN_0093a780(param_1,puVar1 + 3,1,0);
  FUN_0093a780(param_1,puVar1 + 4,1,0);
  FUN_0093a780(param_1,(uint *)&param_3,1,0);
  this = puVar1 + 5;
  FUN_00f63ab0(this,(uint)param_3);
  iVar2 = (int)(puVar1[6] - *this) >> 4;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      FUN_0093a780(param_1,(uint *)(*this + iVar3),1,0);
      FUN_0093a780(param_1,(uint *)(iVar3 + 4 + *this),1,0);
      FUN_0093a780(param_1,(uint *)(iVar3 + 8 + *this),1,0);
      FUN_0093a6c0(param_1,iVar3 + 0xc + *this,1);
      FUN_0093a6c0(param_1,iVar3 + 0xd + *this,1);
      FUN_0093a6c0(param_1,iVar3 + 0xe + *this,1);
      iVar3 = iVar3 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00f63d00 @ 0x00f63d00 (SporeApp(V2).c:1813304) [frame]
void FUN_00f63d00(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_0093a780(param_1,&local_4,1,0);
  *(uint *)(param_3 + 8) = local_4 & 7;
  puVar1 = (uint *)(param_3 + 0xc);
  iVar2 = 5;
  do {
    FUN_00f63bf0(param_1,param_2,puVar1);
    puVar1 = puVar1 + 10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}
#undef local_4
