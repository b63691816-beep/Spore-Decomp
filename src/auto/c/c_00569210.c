/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00569210 @ 0x00569210 (SporeApp(V2).c:170786)
undefined4 * FUN_00569210(void *this, uint param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  FUN_00503630((undefined4 *)((int)this + 8));
  FUN_00503630((undefined4 *)((int)this + 0x18));
  FUN_00569f90(this,param_1);
  return this;
}

// FUN_00569260 @ 0x00569260 (SporeApp(V2).c:170799)
void FUN_00569260(int param_1)
{
  if (param_1 != 0) {
    FUN_00f47380(param_1);
  }
  return;
}

// FUN_00569290 @ 0x00569290 (SporeApp(V2).c:170810)
void FUN_00569290(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    FUN_00569260(*param_1);
  }
  return;
}

// FUN_005692d0 @ 0x005692d0 (SporeApp(V2).c:170821)
int * FUN_005692d0(int *param_1)
{
  if (*param_1 == param_1[1]) {
    param_1[3] = param_1[3] + -4;
    param_1[1] = *(int *)param_1[3];
    param_1[2] = param_1[1] + 0x100;
    *param_1 = param_1[2];
  }
  *param_1 = *param_1 + -8;
  return param_1;
}

// FUN_00569340 @ 0x00569340 (SporeApp(V2).c:170836)
void FUN_00569340(void *this, undefined4 *param_1)
{
  *(undefined4 **)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 4) = *param_1;
  *(int *)((int)this + 8) = *(int *)((int)this + 4) + 0x100;
  return;
}

// FUN_00569380 @ 0x00569380 (SporeApp(V2).c:170847) [ci_lift, frame, regvars, stackref]
void * FUN_00569380_ghidra(void *param_1, int param_2, int param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0x00000018;
  int iVar1;
  float *pfVar2;
  int *piVar3;
  float *in_stack_00000028;
#define auStack_7c GHIDRA_FARR(undefined1, [8], 0x7c)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define auStack_6c GHIDRA_FARR(undefined1, [8], 0x6c)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_18 GHIDRA_FARR(int, [4], 0x18)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uStack_74 = 0x569394;
  FUN_00420050(auStack_6c,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_7c,&param_2);
  iVar1 = FUN_0056a090();
  while (local_8 = iVar1, 0 < local_8) {
    uStack_64 = 0x5693c3;
    FUN_00420050(local_18,&param_2);
    iVar1 = local_8 >> 1;
    uStack_64 = 0x5693d7;
    FUN_0056a270(local_18,iVar1);
    pfVar2 = (float *)FUN_005658b0(local_18);
    if (*pfVar2 <= *in_stack_00000028 && *in_stack_00000028 != *pfVar2) {
      piVar3 = eastl_DequeIterator2_operator_inc(local_18);
      param_2 = *piVar3;
      param_3 = piVar3[1];
      param_4 = piVar3[2];
      param_5 = piVar3[3];
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  uStack_64 = 0x56944f;
  FUN_00420050(param_1,&param_2);
  return param_1;
}
#undef auStack_7c
#undef uStack_74
#undef auStack_6c
#undef uStack_64
#undef local_18
#undef local_8

// FUN_00569460 @ 0x00569460 (SporeApp(V2).c:170888)
void FUN_00569460(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  uint local_40;
  
  uVar4 = (int)param_2 - (int)param_1 >> 3;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < uVar4) {
    puVar5 = FUN_0056a0e0(this,uVar4,param_1,param_2);
    for (local_40 = *(uint *)this; local_40 < *(uint *)((int)this + 4); local_40 = local_40 + 8) {
    }
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(undefined4 **)this = puVar5;
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 8;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < uVar4) {
    iVar2 = *(int *)((int)this + 4);
    iVar3 = *(int *)this;
    local_6c = *(undefined4 **)this;
    for (local_68 = param_1; local_68 != param_1 + (iVar2 - iVar3 >> 3) * 2; local_68 = local_68 + 2
        ) {
      uVar1 = local_68[1];
      *local_6c = *local_68;
      local_6c[1] = uVar1;
      local_6c = local_6c + 2;
    }
    puVar5 = FUN_004d0960(param_1 + (iVar2 - iVar3 >> 3) * 2,param_2,*(undefined4 **)((int)this + 4)
                         );
    *(undefined4 **)((int)this + 4) = puVar5;
  }
  else {
    local_58 = *(undefined4 **)this;
    for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 2) {
      uVar1 = local_54[1];
      *local_58 = *local_54;
      local_58[1] = uVar1;
      local_58 = local_58 + 2;
    }
    for (local_60 = local_58; local_60 < *(undefined4 **)((int)this + 4); local_60 = local_60 + 2) {
    }
    *(undefined4 **)((int)this + 4) = local_58;
  }
  return;
}

// FUN_00569690 @ 0x00569690 (SporeApp(V2).c:170947)
uint * FUN_00569690(void *this, uint *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_a4;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar4 = (int)(param_1[1] - *param_1) / 0xc;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < uVar4) {
      puVar5 = FUN_0056a140(this,uVar4,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0xc)
      {
      }
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(undefined4 **)this = puVar5;
      *(uint *)((int)this + 8) = uVar4 * 0xc + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xc) < uVar4) {
      local_50 = *(undefined4 **)this;
      iVar1 = *(int *)((int)this + 4);
      iVar2 = *(int *)this;
      uVar3 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)(((iVar1 - iVar2) / 0xc) * 0xc + uVar3); local_4c = local_4c + 3
          ) {
        *local_50 = *local_4c;
        local_50[1] = local_4c[1];
        local_50[2] = local_4c[2];
        local_50 = local_50 + 3;
      }
      FUN_0050eb40((undefined4 *)(((*(int *)((int)this + 4) - *(int *)this) / 0xc) * 0xc + *param_1)
                   ,(undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_94 = *(undefined4 **)this;
      puVar5 = (undefined4 *)param_1[1];
      for (local_90 = (undefined4 *)*param_1; local_90 != puVar5; local_90 = local_90 + 3) {
        *local_94 = *local_90;
        local_94[1] = local_90[1];
        local_94[2] = local_90[2];
        local_94 = local_94 + 3;
      }
      for (local_a4 = local_94; local_a4 < *(undefined4 **)((int)this + 4); local_a4 = local_a4 + 3)
      {
      }
    }
    *(uint *)((int)this + 4) = uVar4 * 0xc + *(int *)this;
  }
  return this;
}

// FUN_00569980 @ 0x00569980 (SporeApp(V2).c:171011)
int FUN_00569980(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x2c,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_0050d440((void *)(iVar1 + 0x14),param_1 + 1);
  }
  return iVar1;
}

// FUN_005699f0 @ 0x005699f0 (SporeApp(V2).c:171026)
undefined4 * FUN_005699f0(void *this, int *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = FUN_0056a1a0(this,(int)param_1,param_2);
  if (*param_1 != 0) {
    puVar2 = FUN_005699f0(this,(int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  param_2 = puVar1;
  for (param_1 = (int *)param_1[1]; param_1 != (int *)0x0; param_1 = (int *)param_1[1]) {
    puVar2 = FUN_0056a1a0(this,(int)param_1,param_2);
    param_2[1] = puVar2;
    if (*param_1 != 0) {
      puVar3 = FUN_005699f0(this,(int *)*param_1,puVar2);
      *puVar2 = puVar3;
    }
    param_2 = puVar2;
  }
  return puVar1;
}

// FUN_00569aa0 @ 0x00569aa0 (SporeApp(V2).c:171053)
int FUN_00569aa0(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x30,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_00568110((void *)(iVar1 + 0x14),(int)(param_1 + 1));
  }
  return iVar1;
}

// FUN_00569b10 @ 0x00569b10 (SporeApp(V2).c:171068)
int FUN_00569b10(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x2c,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_0050d440((void *)(iVar1 + 0x14),param_1 + 1);
  }
  return iVar1;
}

// FUN_00569b80 @ 0x00569b80 (SporeApp(V2).c:171083)
undefined4 * FUN_00569b80(void *this, int *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = FUN_0056a1f0(this,(int)param_1,param_2);
  if (*param_1 != 0) {
    puVar2 = FUN_00569b80(this,(int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  param_2 = puVar1;
  for (param_1 = (int *)param_1[1]; param_1 != (int *)0x0; param_1 = (int *)param_1[1]) {
    puVar2 = FUN_0056a1f0(this,(int)param_1,param_2);
    param_2[1] = puVar2;
    if (*param_1 != 0) {
      puVar3 = FUN_00569b80(this,(int *)*param_1,puVar2);
      *puVar2 = puVar3;
    }
    param_2 = puVar2;
  }
  return puVar1;
}

// FUN_00569c30 @ 0x00569c30 (SporeApp(V2).c:171110)
int FUN_00569c30(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x30,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_00568320((void *)(iVar1 + 0x14),(int)(param_1 + 1));
  }
  return iVar1;
}

// FUN_00569ca0 @ 0x00569ca0 (SporeApp(V2).c:171125) [vcall_this]
int FUN_00569ca0(void *this, undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x18,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    piVar2 = (int *)(iVar1 + 0x14);
    *piVar2 = param_1[1];
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  return iVar1;
}

// FUN_00569d20 @ 0x00569d20 (SporeApp(V2).c:171145)
void FUN_00569d20(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (*(int *)((int)this + 0x14) == *(int *)this) {
    FUN_00503470(this,1,0);
  }
  uVar4 = FUN_004ab320((int)this);
  *(undefined4 *)(*(int *)((int)this + 0x14) + -4) = uVar4;
  FUN_00569340((void *)((int)this + 8),(undefined4 *)(*(int *)((int)this + 0x14) + -4));
  *(int *)((int)this + 8) = *(int *)((int)this + 0x10) + -8;
  puVar3 = *(undefined4 **)((int)this + 8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
  }
  return;
}

// FUN_00569dc0 @ 0x00569dc0 (SporeApp(V2).c:171172)
void FUN_00569dc0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_00503470(this,1,1);
  }
  uVar4 = FUN_004ab320((int)this);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar4;
  puVar3 = *(undefined4 **)((int)this + 0x18);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
  }
  FUN_00569340((void *)((int)this + 0x18),(undefined4 *)(*(int *)((int)this + 0x24) + 4));
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// FUN_00569e60 @ 0x00569e60 (SporeApp(V2).c:171199)
int * FUN_00569e60(void *this, int *param_1)
{
  *(int *)this = *param_1;
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  eastl_DequeIterator2_operator_inc(this);
  return this;
}

// FUN_00569eb0 @ 0x00569eb0 (SporeApp(V2).c:171212) [frame]
void * FUN_00569eb0(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *this_00;
  int *piVar1;
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
  
  this_00 = FUN_00420050(local_14,this);
  piVar1 = FUN_0056a270(this_00,param_2);
  FUN_00420050(param_1,piVar1);
  return param_1;
}
#undef local_14

// FUN_00569ef0 @ 0x00569ef0 (SporeApp(V2).c:171227) [ci_lift, frame]
void * FUN_00569ef0_ghidra(void *this, void *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xa0);
#define auStack_a0 GHIDRA_FARR(undefined1, [8], 0xa0)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define auStack_90 GHIDRA_FARR(undefined1, [8], 0x90)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define auStack_80 GHIDRA_FARR(undefined1, [16], 0x80)
#define local_70 GHIDRA_FVAR(void *, 0x70)
  
  uStack_88 = 0x569f07;
  local_70 = this;
  FUN_00420050(auStack_80,this);
  uStack_98 = 0x569f15;
  FUN_00420050(auStack_90,param_3);
  FUN_00420050(auStack_a0,param_2);
  FUN_0056a300(param_1);
  return param_1;
}
#undef auStack_a0
#undef uStack_98
#undef auStack_90
#undef uStack_88
#undef auStack_80
#undef local_70

// FUN_00569f40 @ 0x00569f40 (SporeApp(V2).c:171249) [ci_lift, frame]
void FUN_00569f40_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xb0);
#define auStack_b0 GHIDRA_FARR(undefined1, [8], 0xb0)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define auStack_a0 GHIDRA_FARR(undefined1, [8], 0xa0)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define auStack_90 GHIDRA_FARR(undefined1, [16], 0x90)
#define local_80 GHIDRA_FVAR(void *, 0x80)
#define local_20 GHIDRA_FARR(undefined1, [28], 0x20)
  
  uStack_98 = 0x569f57;
  local_80 = this;
  FUN_00420050(auStack_90,this);
  uStack_a8 = 0x569f65;
  FUN_00420050(auStack_a0,param_2);
  FUN_00420050(auStack_b0,param_1);
  FUN_0056a350(local_20);
  return;
}
#undef auStack_b0
#undef uStack_a8
#undef auStack_a0
#undef uStack_98
#undef auStack_90
#undef local_80
#undef local_20

// FUN_00569f90 @ 0x00569f90 (SporeApp(V2).c:171272) [frame]
void FUN_00569f90(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_18 = (param_1 >> 5) + 1;
  local_8 = 8;
  local_1c = (param_1 >> 5) + 3;
  if (local_1c < 9) {
    local_28 = &local_8;
  }
  else {
    local_28 = &local_1c;
  }
  *(uint *)((int)this + 4) = *local_28;
  uVar1 = FUN_0056a240(this,*(int *)((int)this + 4));
  *(undefined4 *)this = uVar1;
  local_10 = (undefined4 *)(*(int *)this + ((uint)(*(int *)((int)this + 4) - local_18) >> 1) * 4);
  local_14 = local_10 + local_18;
  for (local_c = local_10; local_c < local_14; local_c = local_c + 1) {
    uVar1 = FUN_004ab320((int)this);
    *local_c = uVar1;
  }
  FUN_00569340((void *)((int)this + 8),local_10);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  FUN_00569340((void *)((int)this + 0x18),local_14 + -1);
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 % 0x20) * 8;
  return;
}
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0056a090 @ 0x0056a090 (SporeApp(V2).c:171311) [ci_lift, frame, regvars, stackref]
int FUN_0056a090_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0x00000004;
  undefined4 stack0x00000014;
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  FUN_00420050(&local_20,(undefined4 *)&stack0x00000014);
  FUN_00420050(local_30,(undefined4 *)&stack0x00000004);
  return ((local_14 - local_24 >> 2) + -1) * 0x20 + (local_20 - local_1c >> 3) +
         (local_28 - local_30[0] >> 3);
}
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14

// FUN_0056a0e0 @ 0x0056a0e0 (SporeApp(V2).c:171329)
undefined4 * FUN_0056a0e0(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_3c;
  
  if (param_1 == 0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    local_3c = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
  }
  FUN_004d0960(param_2,param_3,local_3c);
  return local_3c;
}

// FUN_0056a140 @ 0x0056a140 (SporeApp(V2).c:171346)
undefined4 * FUN_0056a140(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_3c;
  
  if (param_1 == 0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    local_3c = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 * 0xc,4,0);
  }
  FUN_0050eb40(param_2,param_3,local_3c);
  return local_3c;
}

// FUN_0056a1a0 @ 0x0056a1a0 (SporeApp(V2).c:171363)
undefined4 * FUN_0056a1a0(void *this, int param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00569980(this,(undefined4 *)(param_1 + 0x10));
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return puVar1;
}

// FUN_0056a1f0 @ 0x0056a1f0 (SporeApp(V2).c:171378)
undefined4 * FUN_0056a1f0(void *this, int param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00569b10(this,(undefined4 *)(param_1 + 0x10));
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return puVar1;
}

// FUN_0056a240 @ 0x0056a240 (SporeApp(V2).c:171393) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0056a240_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_0042dee0((int)this + 0x28,param_1 << 2,4,0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0056a270 @ 0x0056a270 (SporeApp(V2).c:171402)
int * FUN_0056a270(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = (*(int *)this - *(int *)((int)this + 4) >> 3) + param_1;
  if (uVar2 < 0x20) {
    *(int *)this = *(int *)this + param_1 * 8;
  }
  else {
    iVar1 = ((int)(uVar2 + 0x1000000 + ((int)(uVar2 + 0x1000000) >> 0x1f & 0x1fU)) >> 5) + -0x80000;
    FUN_00569340(this,(undefined4 *)(*(int *)((int)this + 0xc) + iVar1 * 4));
    *(uint *)this = *(int *)((int)this + 4) + (uVar2 + iVar1 * -0x20) * 8;
  }
  return this;
}

// FUN_0056a300 @ 0x0056a300 (SporeApp(V2).c:171422) [ci_lift, frame, regvars, stackref]
void * FUN_0056a300_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x90);
  undefined4 stack0x00000008;
  undefined4 stack0x00000018;
  undefined4 stack0x00000028;
#define auStack_90 GHIDRA_FARR(undefined1, [8], 0x90)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define auStack_80 GHIDRA_FARR(undefined1, [8], 0x80)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define auStack_70 GHIDRA_FARR(undefined1, [106], 0x70)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_6 = 0;
  local_5 = 0;
  uStack_78 = 0x56a31c;
  FUN_00420050(auStack_70,(undefined4 *)&stack0x00000028);
  uStack_88 = 0x56a32a;
  FUN_00420050(auStack_80,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_90,(undefined4 *)&stack0x00000008);
  FUN_0056a3a0(param_1);
  return param_1;
}
#undef auStack_90
#undef uStack_88
#undef auStack_80
#undef uStack_78
#undef auStack_70
#undef local_6
#undef local_5

// FUN_0056a350 @ 0x0056a350 (SporeApp(V2).c:171446) [ci_lift, frame, regvars, stackref]
void * FUN_0056a350_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x90);
  undefined4 stack0x00000008;
  undefined4 stack0x00000018;
  undefined4 stack0x00000028;
#define auStack_90 GHIDRA_FARR(undefined1, [8], 0x90)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define auStack_80 GHIDRA_FARR(undefined1, [8], 0x80)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define auStack_70 GHIDRA_FARR(undefined1, [106], 0x70)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_6 = 0;
  local_5 = 0;
  uStack_78 = 0x56a36c;
  FUN_00420050(auStack_70,(undefined4 *)&stack0x00000028);
  uStack_88 = 0x56a37a;
  FUN_00420050(auStack_80,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_90,(undefined4 *)&stack0x00000008);
  FUN_0056a3f0(param_1);
  return param_1;
}
#undef auStack_90
#undef uStack_88
#undef auStack_80
#undef uStack_78
#undef auStack_70
#undef local_6
#undef local_5

// FUN_0056a3a0 @ 0x0056a3a0 (SporeApp(V2).c:171470) [ci_lift, frame, regvars, stackref]
void * FUN_0056a3a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0x00000008;
  undefined4 stack0x00000018;
  undefined4 stack0x00000028;
#define auStack_80 GHIDRA_FARR(undefined1, [8], 0x80)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define auStack_70 GHIDRA_FARR(undefined1, [8], 0x70)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define auStack_60 GHIDRA_FARR(undefined1, [92], 0x60)
  
  uStack_68 = 0x56a3b4;
  FUN_00420050(auStack_60,(undefined4 *)&stack0x00000028);
  uStack_78 = 0x56a3c2;
  FUN_00420050(auStack_70,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_80,(undefined4 *)&stack0x00000008);
  FUN_0056a440(param_1);
  return param_1;
}
#undef auStack_80
#undef uStack_78
#undef auStack_70
#undef uStack_68
#undef auStack_60

// FUN_0056a3f0 @ 0x0056a3f0 (SporeApp(V2).c:171490) [ci_lift, frame, regvars, stackref]
void * FUN_0056a3f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0x00000008;
  undefined4 stack0x00000018;
  undefined4 stack0x00000028;
#define auStack_80 GHIDRA_FARR(undefined1, [8], 0x80)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define auStack_70 GHIDRA_FARR(undefined1, [8], 0x70)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define auStack_60 GHIDRA_FARR(undefined1, [92], 0x60)
  
  uStack_68 = 0x56a404;
  FUN_00420050(auStack_60,(undefined4 *)&stack0x00000028);
  uStack_78 = 0x56a412;
  FUN_00420050(auStack_70,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_80,(undefined4 *)&stack0x00000008);
  FUN_0056a4d0(param_1);
  return param_1;
}
#undef auStack_80
#undef uStack_78
#undef auStack_70
#undef uStack_68
#undef auStack_60

// FUN_0056a440 @ 0x0056a440 (SporeApp(V2).c:171510) [ci_lift, frame, regvars, stackref]
void * FUN_0056a440_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0x00000008;
  undefined4 stack0x00000018;
  undefined4 stack0x00000028;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
#define local_44 GHIDRA_FARR(int, [4], 0x44)
#define local_34 GHIDRA_FARR(int, [4], 0x34)
#define local_24 GHIDRA_FARR(int, [7], 0x24)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  FUN_00420050(local_24,(undefined4 *)&stack0x00000028);
  FUN_00420050(local_34,(undefined4 *)&stack0x00000018);
  FUN_00420050(local_44,(undefined4 *)&stack0x00000008);
  while (local_44[0] != local_34[0]) {
    puVar3 = (undefined4 *)FUN_005658b0(local_44);
    uVar1 = *puVar3;
    uVar2 = puVar3[1];
    puVar3 = (undefined4 *)FUN_005658b0(local_24);
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    eastl_DequeIterator2_operator_inc(local_24);
    eastl_DequeIterator2_operator_inc(local_44);
  }
  FUN_00420050(param_1,local_24);
  return param_1;
}
#undef local_44
#undef local_34
#undef local_24
#undef local_5

// FUN_0056a4d0 @ 0x0056a4d0 (SporeApp(V2).c:171541) [ci_lift, frame, regvars, stackref]
void * FUN_0056a4d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0x00000008;
  undefined4 stack0x00000018;
  undefined4 stack0x00000028;
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
#define local_44 GHIDRA_FARR(int, [4], 0x44)
#define local_34 GHIDRA_FARR(int, [4], 0x34)
#define local_24 GHIDRA_FARR(int, [7], 0x24)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  FUN_00420050(local_24,(undefined4 *)&stack0x00000028);
  FUN_00420050(local_34,(undefined4 *)&stack0x00000018);
  FUN_00420050(local_44,(undefined4 *)&stack0x00000008);
  while (local_34[0] != local_44[0]) {
    piVar3 = FUN_005692d0(local_34);
    puVar4 = (undefined4 *)FUN_005658b0(piVar3);
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    piVar3 = FUN_005692d0(local_24);
    puVar4 = (undefined4 *)FUN_005658b0(piVar3);
    *puVar4 = uVar1;
    puVar4[1] = uVar2;
  }
  FUN_00420050(param_1,local_24);
  return param_1;
}
#undef local_44
#undef local_34
#undef local_24
#undef local_5

// FUN_0056a5f0 @ 0x0056a5f0 (SporeApp(V2).c:171573) [frame]
void FUN_0056a5f0(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  bool bVar2;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float *, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_14 = 0.0;
  FUN_004afc80(param_2,(*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8);
  local_8 = *(undefined4 **)(param_1 + 0x9c);
  local_18 = (float *)*param_2;
  local_10 = (float *)param_2[1];
  for (local_c = *(undefined4 **)(param_1 + 0x98); puVar1 = local_c, local_c != local_8;
      local_c = local_c + 0x76) {
    bVar2 = FUN_0056a710(local_c,&local_1c);
    if (bVar2) {
      local_14 = local_1c * (float)puVar1[4] + local_14;
      *local_18 = local_1c * (float)puVar1[4];
    }
    else {
      *local_18 = 0.0;
    }
    local_18 = local_18 + 1;
  }
  for (local_18 = (float *)*param_2; local_18 != local_10; local_18 = local_18 + 1) {
    *local_18 = (*local_18 * 100.0) / local_14;
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0056a710 @ 0x0056a710 (SporeApp(V2).c:171610) [frame, vcall_this]
bool FUN_0056a710(undefined4 *param_1, float *param_2)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  char cVar2;
  int *piVar3;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_1c GHIDRA_FARR(undefined4, [3], 0x1c)
#define local_10 GHIDRA_FARR(undefined1, [12], 0x10)
  
  FUN_00409c00(local_1c);
  piVar3 = (int *)FUN_00401010();
  cVar2 = (**(code **)(*piVar3 + 0x54))
                    ((void *)(piVar3), param_1[1],*param_1,param_1 + 0x25,param_1[0x24],local_1c,local_10);
  if (cVar2 != '\0') {
    FUN_004935f0(local_1c,&local_2c);
    fVar1 = (float)param_1[4];
    *param_2 = fVar1 * fVar1 * fVar1 * local_2c * local_28 * local_24;
  }
  return cVar2 != '\0';
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_10

// FUN_0056a7b0 @ 0x0056a7b0 (SporeApp(V2).c:171636) [dup_call_resolved, frame, vcall_this]
undefined1 FUN_0056a7b0(int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x1c8);
  int *piVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_1c8 GHIDRA_FVAR(float *, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float *, 0x1c4)
#define local_1c0 GHIDRA_FVAR(float *, 0x1c0)
#define local_1a0 GHIDRA_FARR(float, [39], 0x1a0)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FARR(undefined1, [36], 0xec)
#define local_c8 GHIDRA_FARR(undefined4, [9], 0xc8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FARR(float, [3], 0xa0)
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FVAR(ushort, 0x88)
#define local_86 GHIDRA_FVAR(short, 0x86)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FARR(undefined4, [9], 0x74)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (param_1 != 0) {
    FUN_00409c00(local_34);
    local_c = *(undefined4 **)(param_1 + 0x9c);
    for (local_18 = *(undefined4 **)(param_1 + 0x98); local_18 != local_c;
        local_18 = local_18 + 0x76) {
      local_a4 = local_18;
      FUN_00409c00(local_a0);
      piVar1 = (int *)FUN_00401010();
      (**(code **)(*piVar1 + 0x54))
                ((void *)(piVar1), local_a4[1],*local_a4,local_a4 + 0x25,local_a4[0x24],local_a0,local_94);
      FUN_00409930(&local_88);
      local_84 = local_a4[5];
      local_80 = local_a4[6];
      local_7c = local_a4[7];
      local_88 = local_88 | 4;
      local_86 = local_86 + 1;
      local_100 = _Unchecked_idl0_T_dup2(local_ec,(int)(local_a4 + 0x17),(float *)(local_a4 + 0xe));
      puVar4 = local_100;
      puVar5 = local_c8;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar4 = local_c8;
      puVar5 = local_74;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      local_88 = local_88 | 2;
      local_104 = local_a4[4];
      local_86 = local_86 + 2;
      local_78 = local_104;
      FUN_00409dd0(local_a0,&local_88);
      FUN_0056aba0(local_34,local_a0);
      FUN_0056aba0(local_34,local_94);
      local_5 = 1;
    }
    pfVar2 = FUN_0041db10(local_1a0,local_28,local_34);
    FUN_004098a0(&local_50,pfVar2);
    local_f0 = 0.5;
    if (0.5 <= local_50) {
      local_1c0 = &local_50;
    }
    else {
      local_1c0 = &local_f0;
    }
    local_3c = *local_1c0;
    local_f4 = 0.5;
    local_1c4 = &local_4c;
    if (local_4c < 0.5) {
      local_1c4 = &local_f4;
    }
    local_40 = *local_1c4;
    local_f8 = 0.5;
    local_1c8 = &local_48;
    if (local_48 < 0.5) {
      local_1c8 = &local_f8;
    }
    local_44 = *local_1c8;
    local_38 = local_40;
    local_1c = local_3c;
    if (local_40 < local_3c) {
      local_38 = local_3c;
      local_1c = local_40;
    }
    local_14[0] = 0x227f195;
    local_14[1] = 0;
    FUN_00571790(param_3,local_14,(local_44 * 100.0) / local_38);
    local_14[1] = 1;
    FUN_00571790(param_3,local_14,(local_44 * 100.0) / local_1c);
    local_14[1] = 2;
    FUN_00571790(param_3,local_14,(local_1c * 100.0) / local_38);
  }
  return local_5;
}
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1a0
#undef local_104
#undef local_100
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_c8
#undef local_a4
#undef local_a0
#undef local_94
#undef local_88
#undef local_86
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_5

// FUN_0056aba0 @ 0x0056aba0 (SporeApp(V2).c:171762)
float * FUN_0056aba0(void *this, float *param_1)
{
  if (*(float *)this < *param_1 || *(float *)this == *param_1) {
    if (*(float *)((int)this + 0xc) <= *param_1 && *param_1 != *(float *)((int)this + 0xc)) {
      *(float *)((int)this + 0xc) = *param_1;
    }
  }
  else {
    *(float *)this = *param_1;
  }
  if (*(float *)((int)this + 4) < param_1[1] || *(float *)((int)this + 4) == param_1[1]) {
    if (*(float *)((int)this + 0x10) <= param_1[1] && param_1[1] != *(float *)((int)this + 0x10)) {
      *(float *)((int)this + 0x10) = param_1[1];
    }
  }
  else {
    *(float *)((int)this + 4) = param_1[1];
  }
  if (*(float *)((int)this + 8) < param_1[2] || *(float *)((int)this + 8) == param_1[2]) {
    if (*(float *)((int)this + 0x14) <= param_1[2] && param_1[2] != *(float *)((int)this + 0x14)) {
      *(float *)((int)this + 0x14) = param_1[2];
    }
  }
  else {
    *(float *)((int)this + 8) = param_1[2];
  }
  return this;
}

// FUN_0056ad20 @ 0x0056ad20 (SporeApp(V2).c:171794) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_0056ad20_ghidra(void *this, undefined4 param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffff0c;
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  float in_stack_ffffff0c;
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FARR(int, [4], 0x38)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
  
  FUN_00571640(&local_20);
  cVar2 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
  if (cVar2 == '\0') {
    uVar4 = FUN_00564470((uint *)&local_20);
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    local_28 = local_1c;
    for (local_24 = local_20; puVar1 = local_24, local_24 != local_28; local_24 = local_24 + 3) {
      FUN_0056afc0((int)&local_3c);
      uVar4 = puVar1[1];
      if (uVar4 == 0) {
        (**(code **)(*(int *)this + 0x18))((void *)(this));
        FUN_0041e050(local_38,L"(%ls) tall/wide");
      }
      else if (uVar4 == 1) {
        (**(code **)(*(int *)this + 0x18))((void *)(this));
        FUN_0041e050(local_38,L"(%ls) tall/thin");
      }
      else if (uVar4 == 2) {
        (**(code **)(*(int *)this + 0x18))((void *)(this));
        FUN_0041e050(local_38,L"(%ls) thin/wide");
      }
      else {
        (**(code **)(*(int *)this + 0x18))((void *)(this));
        FUN_0041e050(local_38,L"(%ls) Error");
      }
      local_3c = local_24[2];
      FUN_0056b020(&stack0xffffff0c,&local_3c);
      FUN_0056aec0(param_3,puVar1,in_stack_ffffff0c);
      FUN_004237d0(local_38);
    }
    uVar3 = FUN_00564470((uint *)&local_20);
    uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar4;
}
#undef local_3c
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

// FUN_0056aec0 @ 0x0056aec0 (SporeApp(V2).c:171849) [ci_lift, frame, regvars, stackref]
float10 FUN_0056aec0_ghidra(void *param_1, uint *param_2, double param_3_)
{
  GHIDRA_FRAME(0x30);
  float param_3 = (float)param_3_;
  undefined4 stack0x0000000c;
  float fVar1;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(char, 0xc)
#define local_8 GHIDRA_FVAR(float *, 0x8)
  
  if (ABS(param_3) <= 1.5258789e-05) {
    FUN_004237d0((int *)&stack0x0000000c);
    fVar1 = 0.0;
  }
  else {
    local_2c = *param_2;
    local_28 = param_2[1];
    FUN_0056b020(local_24,&param_3);
    FUN_0056e580(param_1,&local_10,&local_2c);
    FUN_004237d0(local_20);
    local_8 = (float *)(local_10 + 8);
    if (local_c == '\0') {
      *local_8 = *local_8 + param_3;
    }
    *(float *)((int)param_1 + 0x18) = *(float *)((int)param_1 + 0x18) + param_3;
    fVar1 = *local_8;
    FUN_004237d0((int *)&stack0x0000000c);
  }
  return (float10)fVar1;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_10
#undef local_c
#undef local_8

// FUN_0056afc0 @ 0x0056afc0 (SporeApp(V2).c:171884)
int FUN_0056afc0(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *piVar1 = (int)&_Src_01667bac;
  *(int *)(param_1 + 8) = *piVar1;
  *(int *)(param_1 + 0xc) = *piVar1 + 2;
  return param_1;
}

// FUN_0056b020 @ 0x0056b020 (SporeApp(V2).c:171901)
undefined4 * FUN_0056b020(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  FUN_00423820((undefined4 *)((int)this + 4),(void *)param_1[1],param_1[2]);
  return this;
}

// FUN_0056b080 @ 0x0056b080 (SporeApp(V2).c:171914) [frame]
char FUN_0056b080(int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_1c = 0x1f71e85;
      local_18 = *(undefined4 *)(local_14 + 4);
      FUN_00571790(param_3,&local_1c,*(float *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4));
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056b120 @ 0x0056b120 (SporeApp(V2).c:171944) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_0056b120_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffff20;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FARR(int, [4], 0x4c)
#define local_3c GHIDRA_FARR(int, [5], 0x3c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_21 GHIDRA_FVAR(char, 0x21)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_28 = local_14;
      local_1c = 0x1f71e85;
      local_18 = *(undefined4 *)(local_14 + 4);
      local_20 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = local_20;
      if (local_20 != (int *)0x0) {
        local_20 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      local_21 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (local_21 != '\0') {
        FUN_006b5060(local_3c);
        uVar3 = FUN_006a1360(local_20,0x8f6fc401,local_3c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          FUN_0056afc0((int)&local_50);
          SP_cString_c_str((int)local_3c);
          (**(code **)(*(int *)this + 0x18))((void *)(this));
          fVar4 = 7.961863e-39;
          FUN_0041e050(local_4c,L"(%ls) %ls");
          local_50 = *(undefined4 *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4);
          FUN_0056b020(&stack0xffffff20,&local_50);
          FUN_0056aec0(param_3,&local_1c,fVar4);
          FUN_004237d0(local_4c);
        }
        SP_cString_cString(local_3c);
      }
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))((void *)(local_20));
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}
#undef local_50
#undef local_4c
#undef local_3c
#undef local_28
#undef local_21
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056b2e0 @ 0x0056b2e0 (SporeApp(V2).c:172011) [frame, vcall_this]
char FUN_0056b2e0(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  uint uVar3;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(undefined4 **)(param_1 + 0x98);
    local_c = *(undefined4 **)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_20[1],*local_20,&local_18);
      if (local_19 != '\0') {
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        uVar3 = FUN_006a1250(local_18,0x186609d,&local_2c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_34 = 0x4ea801f;
          local_30 = local_2c;
          FUN_00571790(param_3,&local_34,
                       *(float *)(*param_2 + (((int)local_14 - (int)local_10) / 0x1d8) * 4));
        }
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      local_14 = local_14 + 0x76;
    }
  }
  return local_5;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056b440 @ 0x0056b440 (SporeApp(V2).c:172071) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_0056b440_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffff0c;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(int, [4], 0x54)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (local_19 != '\0') {
        local_30 = &_Src_01667bac;
        local_2c = &_Src_01667bac;
        local_28 = &DAT_01667bae;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        uVar3 = FUN_006a1250(local_18,0x186609d,&local_3c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_44 = 0x4ea801f;
          local_40 = local_3c;
          if (local_30 == local_2c) {
            FUN_0041e050(&local_30,L"0x%08x");
          }
          local_54[0] = 0;
          local_54[1] = 0;
          local_54[2] = 0;
          FUN_0045dac0(local_54);
          (**(code **)(*(int *)this + 0x18))((void *)(this));
          fVar4 = 7.963169e-39;
          FUN_0041e050(local_54,L"(%ls) %ls");
          local_58 = *(undefined4 *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4);
          FUN_0056b020(&stack0xffffff0c,&local_58);
          FUN_0056aec0(param_3,&local_44,fVar4);
          FUN_004237d0(local_54);
        }
        FUN_004237d0((int *)&local_30);
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}
#undef local_58
#undef local_54
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056b680 @ 0x0056b680 (SporeApp(V2).c:172153) [frame, vcall_this]
char FUN_0056b680(void *this, int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  uint uVar3;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(undefined4 **)(param_1 + 0x98);
    local_c = *(undefined4 **)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_20[1],*local_20,&local_18);
      if (local_19 != '\0') {
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        uVar3 = FUN_006a1250(local_18,0x186609d,&local_2c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_34 = 0x4eab460;
          local_30 = local_2c;
          FUN_00571790(param_3,&local_34,10.0);
        }
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      local_14 = local_14 + 0x76;
    }
  }
  return local_5;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056b7d0 @ 0x0056b7d0 (SporeApp(V2).c:172212) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_0056b7d0_ghidra(void *this, int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffff0c;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(int, [4], 0x54)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (local_19 != '\0') {
        local_30 = &_Src_01667bac;
        local_2c = &_Src_01667bac;
        local_28 = &DAT_01667bae;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        uVar3 = FUN_006a1250(local_18,0x186609d,&local_3c,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_44 = 0x4eab460;
          local_40 = local_3c;
          if (local_30 == local_2c) {
            FUN_0041e050(&local_30,L"0x%08x");
          }
          FUN_0056afc0((int)&local_58);
          (**(code **)(*(int *)this + 0x18))((void *)(this));
          fVar4 = 7.964398e-39;
          FUN_0041e050(local_54,L"(%ls) %ls");
          local_58 = 0x41200000;
          FUN_0056b020(&stack0xffffff0c,&local_58);
          FUN_0056aec0(param_3,&local_44,fVar4);
          FUN_004237d0(local_54);
        }
        FUN_004237d0((int *)&local_30);
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}
#undef local_58
#undef local_54
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056b9e0 @ 0x0056b9e0 (SporeApp(V2).c:172291) [frame, vcall_this]
char FUN_0056b9e0(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0xd8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
#define local_d8 GHIDRA_FVAR(ushort *, 0xd8)
#define local_bc GHIDRA_FARR(int, [2], 0xbc)
#define local_b2 GHIDRA_FVAR(undefined1, 0xb2)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FARR(uint, [6], 0x9c)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FARR(uint, [6], 0x7c)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(ushort *, 0x58)
#define local_54 GHIDRA_FVAR(ushort *, 0x54)
#define local_50 GHIDRA_FVAR(ushort *, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(ushort *, 0x48)
#define local_44 GHIDRA_FVAR(ushort *, 0x44)
#define local_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define local_35 GHIDRA_FVAR(char, 0x35)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(uint **)(param_1 + 0x98);
    local_c = *(uint **)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_30 = local_14;
      local_2c = 0;
      local_28 = 0;
      local_24 = local_24 & 0xffffff00;
      FUN_00540470(local_9c);
      local_a0 = local_30[1];
      local_a4 = *local_30;
      local_84 = local_a4;
      local_80 = local_a0;
      FUN_00564690(local_7c,(int *)local_9c);
      FUN_0056e320((void *)((int)this + 8),&local_b0,&local_84);
      local_2c = local_b0;
      local_28 = local_ac;
      local_24 = local_a8;
      FUN_00553fb0(local_7c);
      FUN_00553fb0(local_9c);
      local_1c = (undefined4 *)(local_2c + 8);
      if ((char)local_24 != '\0') {
        local_34 = (int *)0x0;
        piVar1 = (int *)PropertyManager();
        piVar2 = FUN_0041d870((int *)&local_34);
        local_35 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_30[1],*local_30,piVar2);
        if (local_35 != '\0') {
          local_48 = (ushort *)&_Src_01667bac;
          local_44 = (ushort *)&_Src_01667bac;
          local_40 = &DAT_01667bae;
          uVar3 = FUN_006a1400(local_34,0x4ebb27e,&local_48,piVar1,this);
          if ((uVar3 & 0xff) != 0) {
            local_4c = (void *)(local_2c + 8);
            local_54 = local_48;
            local_58 = local_44;
            do {
              local_b2 = 0x7c;
              for (local_d8 = local_54; (local_d8 != local_58 && (*local_d8 != 0x7c));
                  local_d8 = local_d8 + 1) {
              }
              local_50 = local_d8;
              *local_d8 = 0;
              if (local_d8 != local_54) {
                local_5c = EA_Hash_FNV1_String16(local_54,0x811c9dc5,1);
                FUN_00554020(local_4c,local_bc,&local_5c);
                local_54 = local_50 + 1;
              }
            } while ((local_50 != local_58) && (local_54 != local_58));
          }
          FUN_004237d0((int *)&local_48);
        }
        if (local_34 != (int *)0x0) {
          (**(code **)(*local_34 + 4))((void *)(local_34));
        }
      }
      local_20 = (undefined4 *)local_1c[1];
      for (local_18 = (undefined4 *)*local_1c; local_18 != local_20; local_18 = local_18 + 1) {
        local_64 = 0x4ebfebd;
        local_60 = *local_18;
        FUN_00571790(param_3,&local_64,
                     *(float *)(*param_2 + (((int)local_14 - (int)local_10) / 0x1d8) * 4));
      }
      local_14 = local_14 + 0x76;
    }
  }
  return local_5;
}
#undef local_d8
#undef local_bc
#undef local_b2
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_84
#undef local_80
#undef local_7c
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_35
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
#undef local_5

// FUN_0056bd30 @ 0x0056bd30 (SporeApp(V2).c:172408) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_0056bd30_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x70);
  undefined4 stack0xffffff08;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
#define local_70 GHIDRA_FVAR(ushort *, 0x70)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FARR(int, [4], 0x58)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(ushort *, 0x3c)
#define local_38 GHIDRA_FVAR(ushort *, 0x38)
#define local_34 GHIDRA_FVAR(ushort *, 0x34)
#define local_30 GHIDRA_FVAR(ushort *, 0x30)
#define local_2c GHIDRA_FVAR(ushort *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_20 = local_14;
      local_18 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      local_19 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (local_19 != '\0') {
        local_30 = (ushort *)&_Src_01667bac;
        local_2c = (ushort *)&_Src_01667bac;
        local_28 = &DAT_01667bae;
        uVar3 = FUN_006a1400(local_18,0x4ebb27e,&local_30,piVar2,this);
        if ((uVar3 & 0xff) != 0) {
          local_38 = local_30;
          local_3c = local_2c;
          do {
            for (local_70 = local_38; (local_70 != local_3c && (*local_70 != 0x7c));
                local_70 = local_70 + 1) {
            }
            local_34 = local_70;
            *local_70 = 0;
            if (local_70 != local_38) {
              local_48 = EA_Hash_FNV1_String16(local_38,0x811c9dc5,1);
              local_44 = 0x4ebfebd;
              local_40 = local_48;
              FUN_0056afc0((int)&local_5c);
              (**(code **)(*(int *)this + 0x18))((void *)(this));
              fVar4 = 7.966386e-39;
              FUN_0041e050(local_58,L"(%ls) %ls");
              local_5c = *(undefined4 *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4);
              FUN_0056b020(&stack0xffffff08,&local_5c);
              FUN_0056aec0(param_3,&local_44,fVar4);
              local_38 = local_34 + 1;
              FUN_004237d0(local_58);
            }
          } while ((local_34 != local_3c) && (local_38 != local_3c));
        }
        FUN_004237d0((int *)&local_30);
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}
#undef local_70
#undef local_5c
#undef local_58
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056bfa0 @ 0x0056bfa0 (SporeApp(V2).c:172496) [frame, vcall_this]
char FUN_0056bfa0(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0xd0);
  int *piVar1;
  int *piVar2;
  uint uVar3;
#define local_d0 GHIDRA_FVAR(ushort *, 0xd0)
#define local_b0 GHIDRA_FARR(int, [2], 0xb0)
#define local_a6 GHIDRA_FVAR(undefined1, 0xa6)
#define local_a4 GHIDRA_FARR(int, [2], 0xa4)
#define local_9c GHIDRA_FARR(uint, [6], 0x9c)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FARR(uint, [6], 0x80)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(ushort *, 0x5c)
#define local_58 GHIDRA_FVAR(ushort *, 0x58)
#define local_54 GHIDRA_FVAR(ushort *, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(ushort *, 0x4c)
#define local_48 GHIDRA_FVAR(ushort *, 0x48)
#define local_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define local_39 GHIDRA_FVAR(char, 0x39)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_1c = local_14;
      local_18 = *(uint *)(local_14 + 0xd4);
      for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
        local_34 = 0;
        local_30 = local_30 & 0xffffff00;
        FUN_00540470(local_9c);
        local_84 = *(uint *)(local_1c + 0xf8 + local_20 * 4);
        FUN_00564690(local_80,(int *)local_9c);
        piVar1 = FUN_0056e4d0((void *)((int)this + 8),local_a4,&local_84);
        local_34 = *piVar1;
        local_30 = piVar1[1];
        FUN_00553fb0(local_80);
        FUN_00553fb0(local_9c);
        local_28 = (undefined4 *)(local_34 + 4);
        if ((char)local_30 != '\0') {
          local_38 = (int *)0x0;
          piVar1 = (int *)PropertyManager();
          piVar2 = FUN_0041d870((int *)&local_38);
          local_39 = (**(code **)(*piVar1 + 0x2c))
                               ((void *)(piVar1), *(undefined4 *)(local_1c + 0xf8 + local_20 * 4),DAT_015e45a4,piVar2)
          ;
          if (local_39 != '\0') {
            local_4c = (ushort *)&_Src_01667bac;
            local_48 = (ushort *)&_Src_01667bac;
            local_44 = &DAT_01667bae;
            uVar3 = FUN_006a1400(local_38,0x4ebb27e,&local_4c,piVar1,this);
            if ((uVar3 & 0xff) != 0) {
              local_50 = (void *)(local_34 + 4);
              local_58 = local_4c;
              local_5c = local_48;
              do {
                local_a6 = 0x7c;
                for (local_d0 = local_58; (local_d0 != local_5c && (*local_d0 != 0x7c));
                    local_d0 = local_d0 + 1) {
                }
                local_54 = local_d0;
                *local_d0 = 0;
                if (local_d0 != local_58) {
                  local_60 = EA_Hash_FNV1_String16(local_58,0x811c9dc5,1);
                  FUN_00554020(local_50,local_b0,&local_60);
                  local_58 = local_54 + 1;
                }
              } while ((local_54 != local_5c) && (local_58 != local_5c));
            }
            FUN_004237d0((int *)&local_4c);
          }
          if (local_38 != (int *)0x0) {
            (**(code **)(*local_38 + 4))((void *)(local_38));
          }
        }
        local_2c = (undefined4 *)local_28[1];
        for (local_24 = (undefined4 *)*local_28; local_24 != local_2c; local_24 = local_24 + 1) {
          local_68 = 0x5833344;
          local_64 = *local_24;
          FUN_00571790(param_3,&local_68,*(float *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4))
          ;
        }
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}
#undef local_d0
#undef local_b0
#undef local_a6
#undef local_a4
#undef local_9c
#undef local_84
#undef local_80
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
#undef local_39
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
#undef local_5

// FUN_0056c2d0 @ 0x0056c2d0 (SporeApp(V2).c:172609) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_0056c2d0_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0xffffff00;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
#define local_78 GHIDRA_FVAR(ushort *, 0x78)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FARR(int, [4], 0x60)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(ushort *, 0x44)
#define local_40 GHIDRA_FVAR(ushort *, 0x40)
#define local_3c GHIDRA_FVAR(ushort *, 0x3c)
#define local_38 GHIDRA_FVAR(ushort *, 0x38)
#define local_34 GHIDRA_FVAR(ushort *, 0x34)
#define local_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    local_14 = *(int *)(param_1 + 0x98);
    local_c = *(int *)(param_1 + 0x9c);
    local_10 = local_14;
    while ((local_14 != local_c && (local_5 != '\0'))) {
      local_1c = local_14;
      local_18 = *(uint *)(local_14 + 0xd4);
      for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
        local_24 = (int *)0x0;
        piVar2 = (int *)PropertyManager();
        piVar1 = local_24;
        if (local_24 != (int *)0x0) {
          local_24 = (int *)0x0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        local_25 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
        if (local_25 != '\0') {
          local_38 = (ushort *)&_Src_01667bac;
          local_34 = (ushort *)&_Src_01667bac;
          local_30 = &DAT_01667bae;
          uVar3 = FUN_006a1400(local_24,0x4ebb27e,&local_38,piVar2,this);
          if ((uVar3 & 0xff) != 0) {
            local_40 = local_38;
            local_44 = local_34;
            do {
              for (local_78 = local_40; (local_78 != local_44 && (*local_78 != 0x7c));
                  local_78 = local_78 + 1) {
              }
              local_3c = local_78;
              *local_78 = 0;
              if (local_78 != local_40) {
                local_50 = EA_Hash_FNV1_String16(local_40,0x811c9dc5,1);
                local_4c = 0x5833344;
                local_48 = local_50;
                FUN_0056afc0((int)&local_64);
                (**(code **)(*(int *)this + 0x18))((void *)(this));
                fVar4 = 7.968474e-39;
                FUN_0041e050(local_60,L"(%ls) %ls");
                local_64 = *(undefined4 *)(*param_2 + ((local_14 - local_10) / 0x1d8) * 4);
                FUN_0056b020(&stack0xffffff00,&local_64);
                FUN_0056aec0(param_3,&local_4c,fVar4);
                local_40 = local_3c + 1;
                FUN_004237d0(local_60);
              }
            } while ((local_3c != local_44) && (local_40 != local_44));
          }
          FUN_004237d0((int *)&local_38);
        }
        if (local_24 != (int *)0x0) {
          (**(code **)(*local_24 + 4))((void *)(local_24));
        }
      }
      local_14 = local_14 + 0x1d8;
    }
  }
  return local_5;
}
#undef local_78
#undef local_64
#undef local_60
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_25
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056c570 @ 0x0056c570 (SporeApp(V2).c:172700) [frame, vcall_this]
undefined1 FUN_0056c570(int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  char cVar2;
  int *piVar3;
#define local_2c GHIDRA_FVAR(undefined8, 0x2c)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_14,&local_8,0,0,0,0);
  if (cVar2 != '\0') {
    local_18 = FUN_00421f60((int *)&local_8);
    if (local_18 != 0) {
      local_20 = 0x518af1d;
      local_2c = FUN_005508a0(local_18);
      local_1c = FUN_00932e50((byte *)&local_2c,8,0x811c9dc5);
      FUN_00571790(param_3,&local_20,100.0);
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return 1;
}
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0056c670 @ 0x0056c670 (SporeApp(V2).c:172743) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_0056c670_ghidra(void *this, int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffff0c;
  int *piVar1;
  char cVar2;
  int *piVar3;
  float fVar4;
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FARR(int, [4], 0x3c)
#define local_2c GHIDRA_FVAR(undefined8, 0x2c)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  if (cVar2 != '\0') {
    local_18 = FUN_00421f60((int *)&local_8);
    if (local_18 != 0) {
      local_20 = 0x518af1d;
      local_2c = FUN_005508a0(local_18);
      local_1c = FUN_00932e50((byte *)&local_2c,8,0x811c9dc5);
      FUN_0056afc0((int)&local_40);
      FUN_00550880(local_18);
      (**(code **)(*(int *)this + 0x18))((void *)(this));
      fVar4 = 7.969403e-39;
      FUN_0041e050(local_3c,L"(%ls) %ls");
      local_40 = 0x42c80000;
      FUN_0056b020(&stack0xffffff0c,&local_40);
      FUN_0056aec0(param_3,&local_20,fVar4);
      FUN_004237d0(local_3c);
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return 1;
}
#undef local_40
#undef local_3c
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0056c7d0 @ 0x0056c7d0 (SporeApp(V2).c:172797) [frame, vcall_this]
undefined1 FUN_0056c7d0(int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  char cVar2;
  int *piVar3;
  wchar_t *_Str1;
  int iVar4;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_14,&local_8,0,0,0,0);
  if (cVar2 != '\0') {
    local_18 = (void *)FUN_00421f60((int *)&local_8);
    if (local_18 != (void *)0x0) {
      local_24 = 0x68375d7;
      local_1c = FUN_005509b0((int)local_18);
      for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
        _Str1 = (wchar_t *)FUN_005509e0(local_18,local_28);
        iVar4 = wcsncmp(_Str1,L"set:",4);
        if (iVar4 == 0) {
          local_20 = EA_Hash_FNV1_String16((ushort *)_Str1,0x811c9dc5,0);
          FUN_00571790(param_3,&local_24,100.0);
          break;
        }
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return 1;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0056c910 @ 0x0056c910 (SporeApp(V2).c:172850) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined1 FUN_0056c910_ghidra(void *this, int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0xd8);
  extern uint LAB_0056ca6e();
  undefined4 stack0xfffffef8;
  ushort uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  bool bVar5;
  float fVar6;
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d0 GHIDRA_FVAR(ushort *, 0xd0)
#define local_cc GHIDRA_FVAR(ushort *, 0xcc)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FARR(int, [4], 0x3c)
#define local_2c GHIDRA_FVAR(ushort *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar4 = (int *)FUN_008de1a0();
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
  if (cVar3 != '\0') {
    local_18 = (void *)FUN_00421f60((int *)&local_8);
    if (local_18 != (void *)0x0) {
      local_24 = 0x68375d7;
      local_1c = FUN_005509b0((int)local_18);
      for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
        local_2c = (ushort *)FUN_005509e0(local_18,local_28);
        local_cc = (ushort *)&_Str2_013f4c10;
        local_d0 = local_2c;
        do {
          uVar1 = *local_d0;
          bVar5 = uVar1 < *local_cc;
          if (uVar1 != *local_cc) {
LAB_0056ca6e: ;
            local_d8 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
            goto LAB_0056ca79;
          }
          if (uVar1 == 0) break;
          uVar1 = local_d0[1];
          bVar5 = uVar1 < local_cc[1];
          if (uVar1 != local_cc[1]) goto LAB_0056ca6e;
          local_d0 = local_d0 + 2;
          local_cc = local_cc + 2;
        } while (uVar1 != 0);
        local_d8 = 0;
LAB_0056ca79: ;
        if (local_d8 == 0) {
          local_20 = EA_Hash_FNV1_String16(local_2c,0x811c9dc5,0);
          FUN_0056afc0((int)&local_40);
          (**(code **)(*(int *)this + 0x18))((void *)(this));
          fVar6 = 7.970611e-39;
          FUN_0041e050(local_3c,L"(%ls) %ls");
          local_40 = 0x42c80000;
          FUN_0056b020(&stack0xfffffef8,&local_40);
          FUN_0056aec0(param_3,&local_24,fVar6);
          FUN_004237d0(local_3c);
          break;
        }
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return 1;
}
#undef local_d8
#undef local_d0
#undef local_cc
#undef local_40
#undef local_3c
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

// FUN_0056cb30 @ 0x0056cb30 (SporeApp(V2).c:172935) [frame, vcall_this]
undefined1 FUN_0056cb30(int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  char cVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_14,&local_8,0,0,0,0);
  if (cVar2 != '\0') {
    local_18 = (void *)FUN_00421f60((int *)&local_8);
    if (local_18 != (void *)0x0) {
      local_24 = 0x518b883;
      local_1c = FUN_005508e0((int)local_18);
      for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
        iVar6 = 0;
        uVar5 = 0x811c9dc5;
        pbVar4 = FUN_00550910(local_18,local_28);
        local_20 = EA_Hash_FNV1_String8(pbVar4,uVar5,iVar6);
        FUN_00571790(param_3,&local_24,100.0);
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return 1;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0056cc50 @ 0x0056cc50 (SporeApp(V2).c:172987) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_0056cc50_ghidra(void *this, int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffff10;
  int *piVar1;
  char cVar2;
  int *piVar3;
  byte *pbVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FARR(int, [4], 0x38)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  if (cVar2 != '\0') {
    local_18 = (void *)FUN_00421f60((int *)&local_8);
    if (local_18 != (void *)0x0) {
      local_24 = 0x518b883;
      local_1c = FUN_005508e0((int)local_18);
      for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
        iVar7 = 0;
        uVar6 = 0x811c9dc5;
        pbVar4 = FUN_00550910(local_18,local_28);
        local_20 = EA_Hash_FNV1_String8(pbVar4,uVar6,iVar7);
        FUN_0056afc0((int)&local_3c);
        FUN_00550910(local_18,local_28);
        (**(code **)(*(int *)this + 0x18))((void *)(this));
        fVar5 = 7.971567e-39;
        FUN_0041e050(local_38,L"(%ls) %hs");
        local_3c = 0x42c80000;
        FUN_0056b020(&stack0xffffff10,&local_3c);
        FUN_0056aec0(param_3,&local_24,fVar5);
        FUN_004237d0(local_38);
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return 1;
}
#undef local_3c
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0056cde0 @ 0x0056cde0 (SporeApp(V2).c:173052) [ci_lift, frame, vcall_this]
uint FUN_0056cde0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x2ab48add,0x97097e36,&local_8);
  if (((char)puVar3 != '\0') &&
     (puVar3 = (undefined4 *)(**(code **)(*local_8 + 0x1c))((void *)(local_8), 0xd29675ec), ((uint)puVar3 & 0xff) != 0)
     ) {
    local_14 = (undefined4 *)(**(code **)(*local_8 + 0x28))((void *)(local_8), 0xd29675ec);
    if ((*(ushort *)(local_14 + 4) & 0x30) == 0) {
      if (*(short *)((int)local_14 + 0x12) == 0) {
        local_18 = 0;
      }
      else {
        local_18 = 1;
      }
    }
    else {
      local_18 = local_14[2];
    }
    if ((*(ushort *)(local_14 + 4) & 0x30) == 0) {
      puVar3 = (undefined4 *)(uint)*(ushort *)((int)local_14 + 0x12);
      if (puVar3 == (undefined4 *)0x0) {
        local_14 = (undefined4 *)0x0;
      }
    }
    else {
      puVar3 = local_14;
      local_14 = (undefined4 *)*local_14;
    }
    if (local_18 != 0) {
      FUN_0050f740(param_1,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      uVar4 = FUN_0056fee0(param_1,local_14,local_14 + local_18 * 3);
      if (local_8 != (int *)0x0) {
        uVar4 = (**(code **)(*local_8 + 4))((void *)(local_8));
      }
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  if (local_8 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return (uint)puVar3 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_8

// FUN_0056cf70 @ 0x0056cf70 (SporeApp(V2).c:173113) [ci_lift, frame]
int FUN_0056cf70_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x50);
  float *pfVar1;
  float10 fVar2;
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float *, 0x18)
#define local_14 GHIDRA_FVAR(float *, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = 0;
  local_14 = *(float **)this;
  local_18 = *(float **)((int)this + 4);
  local_10 = local_14;
  pfVar1 = FUN_0041db10(local_34,param_1,local_14);
  local_28 = *pfVar1;
  local_24 = pfVar1[1];
  local_20 = pfVar1[2];
  fVar2 = FUN_0040ae50();
  local_c = (float)fVar2;
  while (local_10 = local_10 + 3, local_10 != local_18) {
    pfVar1 = FUN_0041db10(local_4c,param_1,local_10);
    local_40 = *pfVar1;
    local_3c = pfVar1[1];
    local_38 = pfVar1[2];
    fVar2 = FUN_0040ae50();
    local_1c = (float)fVar2;
    if (local_1c < local_c) {
      local_8 = ((int)local_10 - (int)local_14) / 0xc;
    }
  }
  return local_8;
}
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0056d080 @ 0x0056d080 (SporeApp(V2).c:173159) [frame]
char FUN_0056d080(int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  uint uVar2;
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    if (DAT_015e4468 == (undefined4 *)0x0) {
      local_48 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013f4680,0);
      if (local_48 == (undefined4 *)0x0) {
        local_48 = (undefined4 *)0x0;
      }
      else {
        *local_48 = 0;
        local_48[1] = 0;
        local_48[2] = 0;
      }
      local_c = local_48;
      uVar2 = FUN_0056cde0(local_48);
      if ((uVar2 & 0xff) == 0) {
        return '\x01';
      }
      DAT_015e4468 = local_c;
    }
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_14 = 0x52b27b5;
      local_10 = FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x38));
      FUN_00571790(param_3,&local_14,33.333);
      local_10 = FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x44));
      local_10 = local_10 | 0x10000;
      FUN_00571790(param_3,&local_14,33.333);
      local_10 = FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x50));
      local_10 = local_10 | 0x20000;
      FUN_00571790(param_3,&local_14,33.333);
    }
    else {
      local_28 = *(int *)(param_1 + 0x98);
      local_18 = *(int *)(param_1 + 0x9c);
      local_24 = 0x52b27b5;
      local_1c = local_28;
      while ((local_28 != local_18 && (local_5 != '\0'))) {
        uVar2 = *(uint *)(local_28 + 0xd4);
        for (local_34 = 0; local_34 < uVar2; local_34 = local_34 + 1) {
          iVar1 = *(int *)(local_28 + 0xd8 + local_34 * 4);
          local_20 = FUN_0056cf70(DAT_015e4468,(float *)(local_28 + 0x118 + local_34 * 0xc));
          local_20 = iVar1 << 0x10 | local_20;
          FUN_00571790(param_3,&local_24,*(float *)(*param_2 + ((local_28 - local_1c) / 0x1d8) * 4))
          ;
        }
        local_28 = local_28 + 0x1d8;
      }
    }
  }
  return local_5;
}
#undef local_48
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056d2b0 @ 0x0056d2b0 (SporeApp(V2).c:173230) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0056d2b0_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x1b8);
  undefined4 stack0xfffffe30;
  float *pfVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  float fVar4;
  int *piVar5;
#define local_1b8 GHIDRA_FVAR(undefined4 *, 0x1b8)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FARR(int, [4], 0x58)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(int, [4], 0x24)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = 0;
  if (param_1 != 0) {
    if (DAT_015e4468 == (undefined4 *)0x0) {
      local_1b8 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013f4680,0);
      if (local_1b8 == (undefined4 *)0x0) {
        local_1b8 = (undefined4 *)0x0;
      }
      else {
        FUN_00540470(local_1b8);
      }
      local_c = local_1b8;
      uVar3 = FUN_0056cde0(local_1b8);
      if ((uVar3 & 0xff) == 0) {
        return 1;
      }
      DAT_015e4468 = local_c;
    }
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_14 = 0x52b27b5;
      local_24[0] = 0;
      local_24[1] = 0;
      local_24[2] = 0;
      FUN_0045dac0(local_24);
      local_28 = 0x420554fe;
      local_10 = FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x38));
      fVar4 = (float)(**(code **)(*(int *)this + 0x18))((void *)(this));
      FUN_0041e050(local_24,L"(%ls) %d: swatch %d");
      FUN_0056b020(&stack0xfffffe30,&local_28);
      FUN_0056aec0(param_3,&local_14,fVar4);
      local_10 = FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x44));
      local_10 = local_10 | 0x10000;
      FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x44));
      (**(code **)(*(int *)this + 0x18))((void *)(this));
      piVar5 = local_24;
      FUN_0041e050(piVar5,L"(%ls) %d: swatch %d");
      FUN_0056b020(&stack0xfffffe30,&local_28);
      FUN_0056aec0(param_3,&local_14,ghidra_p2f((void *)(piVar5)));
      local_10 = FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x50));
      local_10 = local_10 | 0x20000;
      FUN_0056cf70(DAT_015e4468,(float *)(param_1 + 0x50));
      (**(code **)(*(int *)this + 0x18))((void *)(this));
      piVar5 = local_24;
      FUN_0041e050(piVar5,L"(%ls) %d: swatch %d");
      FUN_0056b020(&stack0xfffffe30,&local_28);
      FUN_0056aec0(param_3,&local_14,ghidra_p2f((void *)(piVar5)));
      in_EAX = FUN_004237d0(local_24);
    }
    else {
      in_EAX = *(int *)(param_1 + 0x98);
      local_2c = *(int *)(param_1 + 0x9c);
      local_38 = 0x52b27b5;
      local_30 = in_EAX;
      while ((in_EAX != local_2c && (local_5 != '\0'))) {
        local_40 = *(uint *)(in_EAX + 0xd4);
        local_44 = in_EAX;
        local_3c = in_EAX;
        for (local_48 = 0; local_48 < local_40; local_48 = local_48 + 1) {
          pfVar1 = (float *)(local_44 + 0x118 + local_48 * 0xc);
          iVar2 = *(int *)(local_44 + 0xd8 + local_48 * 4);
          local_34 = FUN_0056cf70(DAT_015e4468,pfVar1);
          local_34 = iVar2 << 0x10 | local_34;
          FUN_0056afc0((int)&local_5c);
          FUN_0056cf70(DAT_015e4468,pfVar1);
          (**(code **)(*(int *)this + 0x18))((void *)(this));
          piVar5 = local_58;
          FUN_0041e050(piVar5,L"(%ls) %d: swatch %d");
          local_5c = *(undefined4 *)(*param_2 + ((local_3c - local_30) / 0x1d8) * 4);
          FUN_0056b020(&stack0xfffffe30,&local_5c);
          FUN_0056aec0(param_3,&local_38,ghidra_p2f((void *)(piVar5)));
          FUN_004237d0(local_58);
        }
        in_EAX = local_3c + 0x1d8;
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_1b8
#undef local_5c
#undef local_58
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
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056d650 @ 0x0056d650 (SporeApp(V2).c:173338) [frame]
char FUN_0056d650(int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x50);
  uint uVar1;
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(float *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    if (DAT_015e4468 == (undefined4 *)0x0) {
      local_4c = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013f4680,0);
      if (local_4c == (undefined4 *)0x0) {
        local_4c = (undefined4 *)0x0;
      }
      else {
        *local_4c = 0;
        local_4c[1] = 0;
        local_4c[2] = 0;
      }
      local_c = local_4c;
      uVar1 = FUN_0056cde0(local_4c);
      if ((uVar1 & 0xff) == 0) {
        return '\x01';
      }
      DAT_015e4468 = local_c;
    }
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_18 = (float *)(param_1 + 0x38);
      local_14 = 0x52c812a;
      local_10 = FUN_0056cf70(DAT_015e4468,local_18);
      FUN_00571790(param_3,&local_14,100.0);
    }
    else {
      local_2c = *(int *)(param_1 + 0x98);
      local_1c = *(int *)(param_1 + 0x9c);
      local_28 = 0x52c812a;
      local_20 = local_2c;
      while ((local_2c != local_1c && (local_5 != '\0'))) {
        uVar1 = *(uint *)(local_2c + 0xd4);
        for (local_38 = 0; local_38 < uVar1; local_38 = local_38 + 1) {
          local_24 = FUN_0056cf70(DAT_015e4468,(float *)(local_2c + 0x118 + local_38 * 0xc));
          FUN_00571790(param_3,&local_28,*(float *)(*param_2 + ((local_2c - local_20) / 0x1d8) * 4))
          ;
        }
        local_2c = local_2c + 0x1d8;
      }
    }
  }
  return local_5;
}
#undef local_4c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056d810 @ 0x0056d810 (SporeApp(V2).c:173402) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0056d810_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x130);
  undefined4 stack0xfffffec0;
  int in_EAX;
  uint uVar1;
  float fVar2;
#define local_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(int, [4], 0x5c)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(float *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(int, [4], 0x24)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = 0;
  if (param_1 != 0) {
    if (DAT_015e4468 == (undefined4 *)0x0) {
      local_12c = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013f4680,0);
      if (local_12c == (undefined4 *)0x0) {
        local_12c = (undefined4 *)0x0;
      }
      else {
        FUN_00540470(local_12c);
      }
      local_c = local_12c;
      uVar1 = FUN_0056cde0(local_12c);
      if ((uVar1 & 0xff) == 0) {
        return 1;
      }
      DAT_015e4468 = local_c;
    }
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_14 = 0x52c812a;
      local_2c = (float *)(param_1 + 0x38);
      local_10 = FUN_0056cf70(DAT_015e4468,local_2c);
      local_24[0] = 0;
      local_24[1] = 0;
      local_24[2] = 0;
      FUN_0045dac0(local_24);
      (**(code **)(*(int *)this + 0x18))((void *)(this));
      fVar2 = 7.975754e-39;
      FUN_0041e050(local_24,L"(%ls) swatch %d");
      local_28 = 0x42c80000;
      FUN_0056b020(&stack0xfffffec0,&local_28);
      FUN_0056aec0(param_3,&local_14,fVar2);
      in_EAX = FUN_004237d0(local_24);
    }
    else {
      in_EAX = *(int *)(param_1 + 0x98);
      local_30 = *(int *)(param_1 + 0x9c);
      local_3c = 0x52c812a;
      local_34 = in_EAX;
      while ((in_EAX != local_30 && (local_5 != '\0'))) {
        local_44 = *(uint *)(in_EAX + 0xd4);
        local_48 = in_EAX;
        local_40 = in_EAX;
        for (local_4c = 0; local_4c < local_44; local_4c = local_4c + 1) {
          local_38 = FUN_0056cf70(DAT_015e4468,(float *)(local_48 + 0x118 + local_4c * 0xc));
          FUN_0056afc0((int)&local_60);
          (**(code **)(*(int *)this + 0x18))((void *)(this));
          fVar2 = 7.976121e-39;
          FUN_0041e050(local_5c,L"(%ls) swatch %d");
          local_60 = *(undefined4 *)(*param_2 + ((local_40 - local_34) / 0x1d8) * 4);
          FUN_0056b020(&stack0xfffffec0,&local_60);
          FUN_0056aec0(param_3,&local_3c,fVar2);
          FUN_004237d0(local_5c);
        }
        in_EAX = local_40 + 0x1d8;
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_12c
#undef local_60
#undef local_5c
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
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0056da90 @ 0x0056da90 (SporeApp(V2).c:173490) [frame]
char FUN_0056da90(int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_10 = 0x52c8ca5;
      local_c = *(undefined4 *)(param_1 + 0x20);
      FUN_00571790(param_3,&local_10,100.0);
      local_c = *(undefined4 *)(param_1 + 0x24);
      FUN_00571790(param_3,&local_10,100.0);
      local_c = *(undefined4 *)(param_1 + 0x28);
      FUN_00571790(param_3,&local_10,100.0);
    }
    else {
      local_24 = *(int *)(param_1 + 0x98);
      local_14 = *(int *)(param_1 + 0x9c);
      local_20 = 0x52c8ca5;
      local_18 = local_24;
      while ((local_24 != local_14 && (local_5 != '\0'))) {
        uVar1 = *(uint *)(local_24 + 0xd4);
        for (local_30 = 0; local_30 < uVar1; local_30 = local_30 + 1) {
          local_1c = *(undefined4 *)(local_24 + 0xf8 + local_30 * 4);
          FUN_00571790(param_3,&local_20,*(float *)(*param_2 + ((local_24 - local_18) / 0x1d8) * 4))
          ;
        }
        local_24 = local_24 + 0x1d8;
      }
    }
  }
  return local_5;
}
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// SP_Traits_cTextureClassifier_DescribeTraits @ 0x0056dbe0 (SporeApp(V2).c:173537) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 SP_Traits_cTextureClassifier_DescribeTraits_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xfffffe5c;
  undefined4 stack0xfffffe60;
  uint in_EAX;
  float fVar1;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(int, [4], 0x54)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  if (param_1 != 0) {
    local_5 = '\x01';
    if (*(int *)(param_1 + 0xc) == 0x2b978c46) {
      local_20[0] = 0;
      local_20[1] = 0;
      local_20[2] = 0;
      FUN_0045dac0(local_20);
      local_10 = 0x52c8ca5;
      local_c = *(undefined4 *)(param_1 + 0x20);
      (**(code **)(*(int *)this + 0x18))((void *)(this));
      fVar1 = 7.976934e-39;
      FUN_0041e050(local_20,L"(%ls) 0x%08x");
      local_24 = 0x420554fe;
      FUN_0056b020(&stack0xfffffe5c,&local_24);
      FUN_0056aec0(param_3,&local_10,fVar1);
      local_c = *(undefined4 *)(param_1 + 0x24);
      (**(code **)(*(int *)this + 0x18))((void *)(this));
      fVar1 = 7.977061e-39;
      FUN_0041e050(local_20,L"(%ls) 0x%08x");
      local_24 = 0x420554fe;
      FUN_0056b020(&stack0xfffffe5c,&local_24);
      FUN_0056aec0(param_3,&local_10,fVar1);
      local_c = *(undefined4 *)(param_1 + 0x28);
      (**(code **)(*(int *)this + 0x18))((void *)(this));
      FUN_0041e050(local_20,L"(%ls) 0x%08x");
      local_24 = 0x420554fe;
      fVar1 = 33.333;
      FUN_0056e2d0(&stack0xfffffe60,local_20);
      FUN_0056aec0(param_3,&local_10,fVar1);
      in_EAX = FUN_004237d0(local_20);
    }
    else {
      local_38 = *(uint *)(param_1 + 0x98);
      in_EAX = *(uint *)(param_1 + 0x9c);
      local_34 = 0x52c8ca5;
      local_2c = local_38;
      local_28 = in_EAX;
      while ((local_38 != local_28 && (in_EAX = 0, local_5 != '\0'))) {
        local_40 = local_38;
        in_EAX = *(uint *)(local_38 + 0xd4);
        local_3c = in_EAX;
        for (local_44 = 0; local_44 < local_3c; local_44 = local_44 + 1) {
          local_30 = *(undefined4 *)(local_40 + 0xf8 + local_44 * 4);
          local_54[0] = 0;
          local_54[1] = 0;
          local_54[2] = 0;
          FUN_0045dac0(local_54);
          (**(code **)(*(int *)this + 0x18))((void *)(this));
          fVar1 = 7.977637e-39;
          FUN_0041e050(local_54,L"(%ls) 0x%08x");
          local_58 = *(undefined4 *)(*param_2 + ((int)(local_38 - local_2c) / 0x1d8) * 4);
          FUN_0056b020(&stack0xfffffe5c,&local_58);
          FUN_0056aec0(param_3,&local_34,fVar1);
          in_EAX = FUN_004237d0(local_54);
        }
        local_38 = local_38 + 0x1d8;
      }
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_58
#undef local_54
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
#undef local_10
#undef local_c
#undef local_5

// FUN_0056dec0 @ 0x0056dec0 (SporeApp(V2).c:173622)
undefined4 * FUN_0056dec0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}

// FUN_0056def0 @ 0x0056def0 (SporeApp(V2).c:173633) [frame, vcall_this]
uint FUN_0056def0(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
  uint uVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_0056f3e0(this,&local_14,&param_1);
  if (local_14 == local_10) {
    local_8 = *(uint *)((int)this + 4);
  }
  else {
    local_8 = local_14;
  }
  uVar2 = local_8;
  if (local_8 != *(uint *)((int)this + 4)) {
    local_c = (int *)(**(code **)**(undefined4 **)(local_8 + 4))((void *)(*(int *)(local_8 + 4)));
    uVar2 = 0;
    if (local_c != (int *)0x0) {
      uVar1 = (**(code **)(*local_c + 4))((void *)(local_c));
      *param_2 = local_c;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// SP_Traits_cClassifierRegistry_RegisterFactories @ 0x0056df80 (SporeApp(V2).c:173665) [frame]
undefined4 SP_Traits_cClassifierRegistry_RegisterFactories(void *param_1)
{
  GHIDRA_FRAME(0x128);
  uint *puVar1;
  int *piVar2;
#define local_124 GHIDRA_FARR(int, [2], 0x124)
#define local_11c GHIDRA_FARR(undefined4, [2], 0x11c)
#define local_114 GHIDRA_FVAR(uint, 0x114)
#define local_110 GHIDRA_FVAR(uint, 0x110)
#define local_10c GHIDRA_FARR(int, [2], 0x10c)
#define local_104 GHIDRA_FARR(undefined4, [2], 0x104)
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_f8 GHIDRA_FVAR(uint, 0xf8)
#define local_f4 GHIDRA_FARR(int, [2], 0xf4)
#define local_ec GHIDRA_FARR(undefined4, [2], 0xec)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_dc GHIDRA_FARR(int, [2], 0xdc)
#define local_d4 GHIDRA_FARR(undefined4, [2], 0xd4)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define local_c4 GHIDRA_FARR(int, [2], 0xc4)
#define local_bc GHIDRA_FARR(undefined4, [2], 0xbc)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FARR(int, [2], 0xac)
#define local_a4 GHIDRA_FARR(undefined4, [2], 0xa4)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FARR(int, [2], 0x94)
#define local_8c GHIDRA_FARR(undefined4, [2], 0x8c)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FARR(int, [2], 0x7c)
#define local_74 GHIDRA_FARR(undefined4, [2], 0x74)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FARR(int, [2], 0x64)
#define local_5c GHIDRA_FARR(undefined4, [2], 0x5c)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FARR(int, [2], 0x4c)
#define local_44 GHIDRA_FARR(undefined4, [2], 0x44)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FARR(int, [2], 0x34)
#define local_2c GHIDRA_FARR(undefined4, [2], 0x2c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  puVar1 = FUN_0056e630(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  FUN_00564960(param_1,local_1c,&local_c);
  puVar1 = FUN_0056e6b0(local_2c);
  local_24 = *puVar1;
  local_20 = puVar1[1];
  FUN_00564960(param_1,local_34,&local_24);
  puVar1 = FUN_0056e730(local_44);
  local_3c = *puVar1;
  local_38 = puVar1[1];
  FUN_00564960(param_1,local_4c,&local_3c);
  puVar1 = FUN_0056e7b0(local_5c);
  local_54 = *puVar1;
  local_50 = puVar1[1];
  FUN_00564960(param_1,local_64,&local_54);
  puVar1 = FUN_0056e830(local_74);
  local_6c = *puVar1;
  local_68 = puVar1[1];
  FUN_00564960(param_1,local_7c,&local_6c);
  puVar1 = FUN_0056e8b0(local_8c);
  local_84 = *puVar1;
  local_80 = puVar1[1];
  FUN_00564960(param_1,local_94,&local_84);
  puVar1 = FUN_0056e930(local_a4);
  local_9c = *puVar1;
  local_98 = puVar1[1];
  FUN_00564960(param_1,local_ac,&local_9c);
  puVar1 = FUN_0056e9b0(local_bc);
  local_b4 = *puVar1;
  local_b0 = puVar1[1];
  FUN_00564960(param_1,local_c4,&local_b4);
  puVar1 = FUN_0056ea30(local_d4);
  local_cc = *puVar1;
  local_c8 = puVar1[1];
  FUN_00564960(param_1,local_dc,&local_cc);
  puVar1 = FUN_0056eab0(local_ec);
  local_e4 = *puVar1;
  local_e0 = puVar1[1];
  FUN_00564960(param_1,local_f4,&local_e4);
  puVar1 = FUN_0056eb30(local_104);
  local_fc = *puVar1;
  local_f8 = puVar1[1];
  FUN_00564960(param_1,local_10c,&local_fc);
  puVar1 = FUN_0056ebb0(local_11c);
  local_114 = *puVar1;
  local_110 = puVar1[1];
  piVar2 = FUN_00564960(param_1,local_124,&local_114);
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_124
#undef local_11c
#undef local_114
#undef local_110
#undef local_10c
#undef local_104
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_ec
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d4
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a4
#undef local_9c
#undef local_98
#undef local_94
#undef local_8c
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_54
#undef local_50
#undef local_4c
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_c
#undef local_8

// FUN_0056e2d0 @ 0x0056e2d0 (SporeApp(V2).c:173772)
undefined4 * FUN_0056e2d0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00423820(this,(void *)*param_1,param_1[1]);
  return this;
}

// FUN_0056e320 @ 0x0056e320 (SporeApp(V2).c:173784) [frame]
undefined4 * FUN_0056e320(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  bool bVar2;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_20 GHIDRA_FARR(char, [4], 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_10 = param_2;
  local_14 = *param_2 ^ param_2[1];
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_3c = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_3c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0056e3ae: ;
      if (local_c == (uint *)0x0) {
        eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_0056f4e0(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_0056f560(this,local_1c);
        }
        local_18[8] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
        *(undefined4 **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    if ((*param_2 == *local_3c) && (param_2[1] == local_3c[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_3c;
      goto LAB_0056e3ae;
    }
    local_3c = (uint *)local_3c[8];
  } while( true );
}
#undef local_3c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0056e4d0 @ 0x0056e4d0 (SporeApp(V2).c:173846)
int * FUN_0056e4d0(void *this, int *param_1, uint *param_2)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = eastl_lower_bound_56fb10(*(uint **)this,*(int *)((int)this + 4),param_2);
  if ((puVar1 == *(uint **)((int)this + 4)) || (*param_2 < *puVar1)) {
    iVar2 = FUN_0056f6d0(this,puVar1,param_2);
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    *param_1 = (int)puVar1;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return param_1;
}

// FUN_0056e580 @ 0x0056e580 (SporeApp(V2).c:173867)
int * FUN_0056e580(void *this, int *param_1, uint *param_2)
{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = (uint *)FUN_0056fe60(*(int *)this,*(int *)((int)this + 4),param_2);
  if ((puVar2 != *(uint **)((int)this + 4)) && (bVar1 = FUN_005715d0(param_2,puVar2), !bVar1)) {
    *param_1 = (int)puVar2;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  iVar3 = eastl_vector_insert(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_0056e630 @ 0x0056e630 (SporeApp(V2).c:173888)
undefined4 * FUN_0056e630(undefined4 *param_1)
{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4c98;
  }
  *param_1 = 0x227f195;
  param_1[1] = local_1c;
  return param_1;
}

// FUN_0056e6b0 @ 0x0056e6b0 (SporeApp(V2).c:173908)
undefined4 * FUN_0056e6b0(undefined4 *param_1)
{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4c9c;
  }
  *param_1 = 0x1f71e85;
  param_1[1] = local_1c;
  return param_1;
}

// FUN_0056e730 @ 0x0056e730 (SporeApp(V2).c:173928)
undefined4 * FUN_0056e730(undefined4 *param_1)
{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4ca0;
  }
  *param_1 = 0x4ea801f;
  param_1[1] = local_1c;
  return param_1;
}

// FUN_0056e7b0 @ 0x0056e7b0 (SporeApp(V2).c:173948)
undefined4 * FUN_0056e7b0(undefined4 *param_1)
{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4ca4;
  }
  *param_1 = 0x4eab460;
  param_1[1] = local_1c;
  return param_1;
}

// FUN_0056e830 @ 0x0056e830 (SporeApp(V2).c:173968)
undefined4 * FUN_0056e830(undefined4 *param_1)
{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4ca8;
  }
  *param_1 = 0x4ebfebd;
  param_1[1] = local_1c;
  return param_1;
}

// FUN_0056e8b0 @ 0x0056e8b0 (SporeApp(V2).c:173988)
undefined4 * FUN_0056e8b0(undefined4 *param_1)
{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4cac;
  }
  *param_1 = 0x5833344;
  param_1[1] = local_1c;
  return param_1;
}

// FUN_0056e930 @ 0x0056e930 (SporeApp(V2).c:174008)
undefined4 * FUN_0056e930(undefined4 *param_1)
{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4cb0;
  }
  *param_1 = 0x518af1d;
  param_1[1] = local_1c;
  return param_1;
}

// FUN_0056e9b0 @ 0x0056e9b0 (SporeApp(V2).c:174028)
undefined4 * FUN_0056e9b0(undefined4 *param_1)
{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4cb4;
  }
  *param_1 = 0x68375d7;
  param_1[1] = local_1c;
  return param_1;
}

// FUN_0056ea30 @ 0x0056ea30 (SporeApp(V2).c:174048)
undefined4 * FUN_0056ea30(undefined4 *param_1)
{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4cb8;
  }
  *param_1 = 0x518b883;
  param_1[1] = local_1c;
  return param_1;
}

// FUN_0056eab0 @ 0x0056eab0 (SporeApp(V2).c:174068)
undefined4 * FUN_0056eab0(undefined4 *param_1)
{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4cbc;
  }
  *param_1 = 0x52b27b5;
  param_1[1] = local_1c;
  return param_1;
}

// FUN_0056eb30 @ 0x0056eb30 (SporeApp(V2).c:174088)
undefined4 * FUN_0056eb30(undefined4 *param_1)
{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4cc0;
  }
  *param_1 = 0x52c812a;
  param_1[1] = local_1c;
  return param_1;
}

// FUN_0056ebb0 @ 0x0056ebb0 (SporeApp(V2).c:174108)
undefined4 * FUN_0056ebb0(undefined4 *param_1)
{
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013f4680,0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    *local_1c = &PTR_purecall_0140b5a0;
    *local_1c = &PTR_FUN_013f4cc4;
  }
  *param_1 = 0x52c8ca5;
  param_1[1] = local_1c;
  return param_1;
}

// FUN_0056ec30 @ 0x0056ec30 (SporeApp(V2).c:174128)
undefined4 * FUN_0056ec30(void)
{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)DoAllocateBuckets_e68c90(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_FUN_013f0958;
    *local_10 = &PTR_FUN_013f4cc8;
  }
  return local_10;
}

// FUN_0056eca0 @ 0x0056eca0 (SporeApp(V2).c:174148)
undefined4 FUN_0056eca0(void)
{
  return 0x227f195;
}

// FUN_0056ecb0 @ 0x0056ecb0 (SporeApp(V2).c:174156)
undefined4 FUN_0056ecb0(void)
{
  return 3;
}

// FUN_0056ecc0 @ 0x0056ecc0 (SporeApp(V2).c:174164)
wchar_t * FUN_0056ecc0(void)
{
  return L"Aspect Ratio";
}

// FUN_0056ecd0 @ 0x0056ecd0 (SporeApp(V2).c:174172)
undefined4 * FUN_0056ecd0(void)
{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)DoAllocateBuckets_e68c90(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_FUN_013f0958;
    *local_10 = &PTR_FUN_013f4d08;
  }
  return local_10;
}

// FUN_0056ed40 @ 0x0056ed40 (SporeApp(V2).c:174192)
undefined4 FUN_0056ed40(void)
{
  return 0x1f71e85;
}

// FUN_0056ed50 @ 0x0056ed50 (SporeApp(V2).c:174200)
undefined4 FUN_0056ed50(void)
{
  return 2;
}

// FUN_0056ed60 @ 0x0056ed60 (SporeApp(V2).c:174208)
wchar_t * FUN_0056ed60(void)
{
  return L"Block ID";
}

// FUN_0056ed70 @ 0x0056ed70 (SporeApp(V2).c:174216)
undefined4 * FUN_0056ed70(void)
{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)DoAllocateBuckets_e68c90(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_FUN_013f0958;
    *local_10 = &PTR_FUN_013f4d40;
  }
  return local_10;
}

// FUN_0056ede0 @ 0x0056ede0 (SporeApp(V2).c:174236)
undefined4 FUN_0056ede0(void)
{
  return 0x4ea801f;
}

// FUN_0056edf0 @ 0x0056edf0 (SporeApp(V2).c:174244)
wchar_t * FUN_0056edf0(void)
{
  return L"Editor Group %";
}

// FUN_0056ee00 @ 0x0056ee00 (SporeApp(V2).c:174252)
undefined4 * FUN_0056ee00(void)
{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)DoAllocateBuckets_e68c90(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_FUN_013f0958;
    *local_10 = &PTR_FUN_013f4d84;
  }
  return local_10;
}

// FUN_0056ee70 @ 0x0056ee70 (SporeApp(V2).c:174272)
undefined4 FUN_0056ee70(void)
{
  return 0x4eab460;
}

// FUN_0056ee80 @ 0x0056ee80 (SporeApp(V2).c:174280)
wchar_t * FUN_0056ee80(void)
{
  return L"Group Count";
}

// FUN_0056ee90 @ 0x0056ee90 (SporeApp(V2).c:174288) [ci_lift]
undefined4 * FUN_0056ee90_ghidra(void)
{
  undefined4 *local_18;
  
  local_18 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,&DAT_013f4680,0);
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    *local_18 = &PTR_FUN_013ec458;
    local_18[1] = 0;
    *local_18 = &PTR_FUN_013f0958;
    *local_18 = &PTR_FUN_013f4dc0;
    FUN_005640f0(local_18 + 2);
  }
  return local_18;
}

// FUN_0056ef10 @ 0x0056ef10 (SporeApp(V2).c:174309)
undefined4 FUN_0056ef10(void)
{
  return 0x4ebfebd;
}

// FUN_0056ef20 @ 0x0056ef20 (SporeApp(V2).c:174317)
wchar_t * FUN_0056ef20(void)
{
  return L"Block Tag";
}

// SP_Traits_tClassifierFactory_Create @ 0x0056ef30 (SporeApp(V2).c:174325)
undefined4 * SP_Traits_tClassifierFactory_Create(void)
{
  undefined4 *local_18;
  
  local_18 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013f4680,0);
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    *local_18 = &PTR_FUN_013ec458;
    local_18[1] = 0;
    *local_18 = &PTR_FUN_013f0958;
    *local_18 = &PTR_FUN_013f4df8;
    local_18[2] = 0;
    local_18[3] = 0;
    local_18[4] = 0;
  }
  return local_18;
}

// FUN_0056efc0 @ 0x0056efc0 (SporeApp(V2).c:174348)
undefined4 FUN_0056efc0(void)
{
  return 0x5833344;
}

// FUN_0056efd0 @ 0x0056efd0 (SporeApp(V2).c:174356)
undefined4 FUN_0056efd0(void)
{
  return 1;
}

// FUN_0056efe0 @ 0x0056efe0 (SporeApp(V2).c:174364)
wchar_t * FUN_0056efe0(void)
{
  return L"Texture Tag";
}

// FUN_0056eff0 @ 0x0056eff0 (SporeApp(V2).c:174372)
undefined4 * FUN_0056eff0(void)
{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)DoAllocateBuckets_e68c90(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_FUN_013f0958;
    *local_10 = &PTR_FUN_013f4e34;
  }
  return local_10;
}

// FUN_0056f060 @ 0x0056f060 (SporeApp(V2).c:174392)
undefined4 FUN_0056f060(void)
{
  return 0x518af1d;
}

// FUN_0056f070 @ 0x0056f070 (SporeApp(V2).c:174400)
wchar_t * FUN_0056f070(void)
{
  return L"Creator";
}

// FUN_0056f080 @ 0x0056f080 (SporeApp(V2).c:174408)
undefined4 * FUN_0056f080(void)
{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)DoAllocateBuckets_e68c90(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_FUN_013f0958;
    *local_10 = &PTR_FUN_013f4e68;
  }
  return local_10;
}

// FUN_0056f0f0 @ 0x0056f0f0 (SporeApp(V2).c:174428)
undefined4 FUN_0056f0f0(void)
{
  return 0x68375d7;
}

// FUN_0056f100 @ 0x0056f100 (SporeApp(V2).c:174436)
wchar_t * FUN_0056f100(void)
{
  return L"ACP Set";
}

// FUN_0056f110 @ 0x0056f110 (SporeApp(V2).c:174444)
undefined4 * FUN_0056f110(void)
{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)DoAllocateBuckets_e68c90(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_FUN_013f0958;
    *local_10 = &PTR_FUN_013f4e9c;
  }
  return local_10;
}

// FUN_0056f180 @ 0x0056f180 (SporeApp(V2).c:174464)
undefined4 FUN_0056f180(void)
{
  return 0x518b883;
}

// FUN_0056f190 @ 0x0056f190 (SporeApp(V2).c:174472)
wchar_t * FUN_0056f190(void)
{
  return L"Feed";
}

// FUN_0056f1a0 @ 0x0056f1a0 (SporeApp(V2).c:174480)
undefined4 * FUN_0056f1a0(void)
{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)DoAllocateBuckets_e68c90(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_FUN_013f0958;
    *local_10 = &PTR_FUN_013f4ecc;
  }
  return local_10;
}

// FUN_0056f210 @ 0x0056f210 (SporeApp(V2).c:174500)
undefined4 FUN_0056f210(void)
{
  return 0x52b27b5;
}

// FUN_0056f220 @ 0x0056f220 (SporeApp(V2).c:174508)
wchar_t * FUN_0056f220(void)
{
  return L"Region Color";
}

// FUN_0056f230 @ 0x0056f230 (SporeApp(V2).c:174516)
undefined4 * FUN_0056f230(void)
{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)DoAllocateBuckets_e68c90(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_FUN_013f0958;
    *local_10 = &PTR_FUN_013f4f0c;
  }
  return local_10;
}

// FUN_0056f2a0 @ 0x0056f2a0 (SporeApp(V2).c:174536)
undefined4 FUN_0056f2a0(void)
{
  return 0x52c812a;
}

// FUN_0056f2b0 @ 0x0056f2b0 (SporeApp(V2).c:174544)
undefined4 FUN_0056f2b0(void)
{
  return 0;
}

// FUN_0056f2c0 @ 0x0056f2c0 (SporeApp(V2).c:174552)
wchar_t * FUN_0056f2c0(void)
{
  return L"Base Color";
}

// FUN_0056f2d0 @ 0x0056f2d0 (SporeApp(V2).c:174560)
undefined4 * FUN_0056f2d0(void)
{
  undefined4 *local_10;
  
  local_10 = (undefined4 *)DoAllocateBuckets_e68c90(8,&DAT_013f4680,0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    *local_10 = &PTR_FUN_013ec458;
    local_10[1] = 0;
    *local_10 = &PTR_FUN_013f0958;
    *local_10 = &PTR_FUN_013f4f48;
  }
  return local_10;
}

// FUN_0056f340 @ 0x0056f340 (SporeApp(V2).c:174580)
undefined4 FUN_0056f340(void)
{
  return 0x52c8ca5;
}

// FUN_0056f350 @ 0x0056f350 (SporeApp(V2).c:174588)
wchar_t * FUN_0056f350(void)
{
  return L"Texture";
}

// FUN_0056f360 @ 0x0056f360 (SporeApp(V2).c:174596)
undefined4 * FUN_0056f360(void *this, uint param_1)
{
  FUN_0056f480((int)this + 8);
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0056f3a0 @ 0x0056f3a0 (SporeApp(V2).c:174609)
undefined4 * FUN_0056f3a0(void *this, uint param_1)
{
  FUN_0056f640((uint *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0056f3e0 @ 0x0056f3e0 (SporeApp(V2).c:174622)
undefined4 * FUN_0056f3e0(void *this, undefined4 *param_1, uint *param_2)
{
  uint *puVar1;
  
  puVar1 = FUN_005701b0(*(uint **)this,*(int *)((int)this + 4),param_2);
  if ((puVar1 == *(uint **)((int)this + 4)) || (*param_2 < *puVar1)) {
    *param_1 = puVar1;
    param_1[1] = puVar1;
  }
  else {
    *param_1 = puVar1;
    param_1[1] = puVar1 + 2;
  }
  return param_1;
}

// FUN_0056f480 @ 0x0056f480 (SporeApp(V2).c:174641)
void FUN_0056f480(int param_1)
{
  FUN_00570230(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_0056f4e0 @ 0x0056f4e0 (SporeApp(V2).c:174654)
undefined4 * FUN_0056f4e0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0x24,4,0);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = param_1[1];
    *puVar2 = *param_1;
    puVar2[1] = uVar1;
    FUN_0050d440(puVar2 + 2,param_1 + 2);
  }
  puVar2[8] = 0;
  return puVar2;
}

// FUN_0056f560 @ 0x0056f560 (SporeApp(V2).c:174673)
void FUN_0056f560(void *this, uint param_1)
{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  uint local_10;
  
  pvVar2 = eastl_hashtable_DoAllocateBuckets_567260(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar3 = (*puVar1 ^ puVar1[1]) % param_1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[8];
      puVar1[8] = *(uint *)((int)pvVar2 + uVar3 * 4);
      *(uint **)((int)pvVar2 + uVar3 * 4) = puVar1;
    }
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar2;
  return;
}

// FUN_0056f640 @ 0x0056f640 (SporeApp(V2).c:174702)
void FUN_0056f640(uint *param_1)
{
  uint uVar1;
  uint local_18;
  
  uVar1 = param_1[1];
  for (local_18 = *param_1; local_18 < uVar1; local_18 = local_18 + 0x1c) {
    FUN_00553fb0((uint *)(local_18 + 4));
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_0056f6d0 @ 0x0056f6d0 (SporeApp(V2).c:174720)
int FUN_0056f6d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      FUN_0050d440(puVar2 + 1,param_2 + 1);
    }
  }
  else {
    FUN_0056f830(this,param_1,param_2);
  }
  return (((int)param_1 - iVar1) / 0x1c) * 0x1c + *(int *)this;
}

// eastl_vector_insert @ 0x0056f780 (SporeApp(V2).c:174744)
int eastl_vector_insert(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar3;
      FUN_0056b020(puVar2 + 2,param_2 + 2);
    }
  }
  else {
    FUN_0056fb90(this,param_1,param_2);
  }
  return (((int)param_1 - iVar1) / 0x1c) * 0x1c + *(int *)this;
}

// FUN_0056f830 @ 0x0056f830 (SporeApp(V2).c:174771)
void FUN_0056f830(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_b8;
  int local_b4;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_b4 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
    if (local_b4 == 0) {
      local_b4 = 1;
    }
    else {
      local_b4 = local_b4 << 1;
    }
    if (local_b4 == 0) {
      local_b8 = (undefined4 *)0x0;
    }
    else {
      local_b8 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_b4 * 0x1c,4,0);
    }
    puVar2 = FUN_005702c0(*(undefined4 **)this,param_1,local_b8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      FUN_0050d440(puVar2 + 1,param_2 + 1);
    }
    puVar2 = FUN_005702c0(param_1,*(undefined4 **)((int)this + 4),puVar2 + 7);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(undefined4 **)this = local_b8;
    *(undefined4 **)((int)this + 4) = puVar2;
    *(undefined4 **)((int)this + 8) = local_b8 + local_b4 * 7;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 7;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar2 = *(undefined4 *)(iVar1 + -0x1c);
      FUN_0050d440(puVar2 + 1,(int *)(iVar1 + -0x18));
    }
    local_38 = *(undefined4 **)((int)this + 4);
    local_34 = (undefined4 *)(*(int *)((int)this + 4) + -0x1c);
    while (local_34 != param_1) {
      local_38[-7] = local_34[-7];
      FUN_0054afe0(local_38 + -6,local_34 + -6);
      local_38 = local_38 + -7;
      local_34 = local_34 + -7;
    }
    *param_1 = *local_8;
    FUN_0054afe0(param_1 + 1,local_8 + 1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
  }
  return;
}

// eastl_lower_bound_56fb10 @ 0x0056fb10 (SporeApp(V2).c:174837)
uint * eastl_lower_bound_56fb10(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int local_8;
  
  iVar1 = (param_2 - (int)param_1) / 0x1c;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1 * 7] < *param_3) {
      param_1 = param_1 + iVar1 * 7 + 7;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}

// FUN_0056fb90 @ 0x0056fb90 (SporeApp(V2).c:174856)
void FUN_0056fb90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_dc;
  int local_d8;
  void *local_48;
  undefined4 *local_44;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_d8 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
    if (local_d8 == 0) {
      local_d8 = 1;
    }
    else {
      local_d8 = local_d8 << 1;
    }
    if (local_d8 == 0) {
      local_dc = (undefined4 *)0x0;
    }
    else {
      local_dc = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_d8 * 0x1c,4,0);
    }
    puVar3 = FUN_00570330(*(undefined4 **)this,param_1,local_dc);
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = param_2[1];
      *puVar3 = *param_2;
      puVar3[1] = uVar2;
      FUN_0056b020(puVar3 + 2,param_2 + 2);
    }
    puVar3 = FUN_00570330(param_1,*(undefined4 **)((int)this + 4),puVar3 + 7);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(undefined4 **)this = local_dc;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_dc + local_d8 * 7;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 7;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      uVar2 = *(undefined4 *)(iVar1 + -0x18);
      *puVar3 = *(undefined4 *)(iVar1 + -0x1c);
      puVar3[1] = uVar2;
      puVar3[2] = *(undefined4 *)(iVar1 + -0x14);
      FUN_0056e2d0(puVar3 + 3,(undefined4 *)(iVar1 + -0x10));
    }
    local_48 = *(void **)((int)this + 4);
    local_44 = (undefined4 *)(*(int *)((int)this + 4) + -0x1c);
    while (local_44 != param_1) {
      local_44 = local_44 + -7;
      local_48 = (void *)((int)local_48 + -0x1c);
      FUN_00570140(local_48,local_44);
    }
    FUN_00570140(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
  }
  return;
}

// FUN_0056fe60 @ 0x0056fe60 (SporeApp(V2).c:174926)
int FUN_0056fe60(int param_1, int param_2, uint *param_3)
{
  bool bVar1;
  int iVar2;
  void *this;
  int local_8;
  
  iVar2 = (param_2 - param_1) / 0x1c;
  while (local_8 = iVar2, 0 < local_8) {
    iVar2 = local_8 >> 1;
    this = (void *)(iVar2 * 0x1c + param_1);
    bVar1 = FUN_005715d0(this,param_3);
    if (bVar1) {
      param_1 = (int)this + 0x1c;
      iVar2 = local_8 - (iVar2 + 1);
    }
  }
  return param_1;
}

// FUN_0056fee0 @ 0x0056fee0 (SporeApp(V2).c:174949) [ci_lift, unknown_ret]
undefined4 FUN_0056fee0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  uint local_40;
  
  uVar3 = ((int)param_2 - (int)param_1) / 0xc;
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < uVar3) {
    puVar4 = FUN_00475fa0(this,uVar3,param_1,param_2);
    for (local_40 = *(uint *)this; local_40 < *(uint *)((int)this + 4); local_40 = local_40 + 0xc) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(uint *)((int)this + 4) = uVar3 * 0xc + *(int *)this;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xc) < uVar3) {
    iVar1 = *(int *)((int)this + 4);
    iVar2 = *(int *)this;
    local_6c = *(undefined4 **)this;
    for (local_68 = param_1; local_68 != param_1 + ((iVar1 - iVar2) / 0xc) * 3;
        local_68 = local_68 + 3) {
      *local_6c = *local_68;
      local_6c[1] = local_68[1];
      local_6c[2] = local_68[2];
      local_6c = local_6c + 3;
    }
    puVar4 = FUN_00475ef0(param_1 + ((iVar1 - iVar2) / 0xc) * 3,param_2,
                          *(undefined4 **)((int)this + 4));
    *(undefined4 **)((int)this + 4) = puVar4;
  }
  else {
    local_58 = *(undefined4 **)this;
    for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 3) {
      *local_58 = *local_54;
      local_58[1] = local_54[1];
      local_58[2] = local_54[2];
      local_58 = local_58 + 3;
    }
    for (local_60 = local_58; local_60 < *(undefined4 **)((int)this + 4); local_60 = local_60 + 3) {
    }
    *(undefined4 **)((int)this + 4) = local_58;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00570140 @ 0x00570140 (SporeApp(V2).c:175008)
undefined4 * FUN_00570140(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = param_1[1];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  if (param_1 + 3 != (undefined4 *)((int)this + 0xc)) {
    FUN_00423650((undefined4 *)((int)this + 0xc),(void *)param_1[3],(undefined2 *)param_1[4]);
  }
  return this;
}

// FUN_005701b0 @ 0x005701b0 (SporeApp(V2).c:175025)
uint * FUN_005701b0(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int local_8;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1 * 2] < *param_3) {
      param_1 = param_1 + iVar1 * 2 + 2;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}

// FUN_00570230 @ 0x00570230 (SporeApp(V2).c:175046)
void FUN_00570230(int param_1, uint param_2)
{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int *)(param_1 + local_8 * 4);
    while (local_c != 0) {
      iVar1 = *(int *)(local_c + 0x20);
      FUN_00553fb0((uint *)(local_c + 8));
      FUN_00f47380(local_c);
      local_c = iVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}

// FUN_005702c0 @ 0x005702c0 (SporeApp(V2).c:175070)
undefined4 * FUN_005702c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *local_68;
  
  puVar1 = FUN_00570400(param_1,param_2,param_3);
  for (local_68 = param_1; local_68 != param_2; local_68 = local_68 + 7) {
    FUN_00553fb0(local_68 + 1);
  }
  return puVar1;
}

// FUN_00570330 @ 0x00570330 (SporeApp(V2).c:175087)
undefined4 * FUN_00570330(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *local_34;
  undefined4 *local_20;
  undefined4 *local_1c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 7) {
    if (local_20 != (undefined4 *)0x0) {
      uVar1 = local_1c[1];
      *local_20 = *local_1c;
      local_20[1] = uVar1;
      FUN_0056b020(local_20 + 2,local_1c + 2);
    }
    local_20 = local_20 + 7;
  }
  for (local_34 = param_1; local_34 != param_2; local_34 = local_34 + 7) {
    FUN_004237d0(local_34 + 3);
  }
  return local_20;
}

// FUN_00570400 @ 0x00570400 (SporeApp(V2).c:175113)
undefined4 * FUN_00570400(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_60;
  undefined4 *local_5c;
  
  local_60 = param_3;
  for (local_5c = param_1; local_5c != param_2; local_5c = local_5c + 7) {
    if (local_60 != (undefined4 *)0x0) {
      *local_60 = *local_5c;
      FUN_0050d440(local_60 + 1,local_5c + 1);
    }
    local_60 = local_60 + 7;
  }
  return local_60;
}

// FUN_00570480 @ 0x00570480 (SporeApp(V2).c:175132) [frame]
void FUN_00570480(undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  if (param_2 == '\0') {
    FUN_005540d0(&DAT_015e4a1c,&param_1);
  }
  else {
    FUN_00554020(&DAT_015e4a1c,local_c,&param_1);
  }
  return;
}
#undef local_c

// FUN_005704c0 @ 0x005704c0 (SporeApp(V2).c:175148) [frame]
float10 FUN_005704c0(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xc0);
  bool bVar1;
  uint uVar2;
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_8 = (uint *)FUN_005716c0(param_1);
  local_14 = (uint *)FUN_005716c0(param_2);
  local_c = (uint *)FUN_005716e0((int)param_1);
  local_10 = (uint *)FUN_005716e0((int)param_2);
  local_18 = 0.0;
  while ((local_8 != local_c && (local_14 != local_10))) {
    while (((local_8 != local_c && (local_14 != local_10)) &&
           (bVar1 = FUN_005715d0(local_8,local_14), bVar1))) {
      local_1c = local_8;
      FUN_00555980(&DAT_015e4a1c,&local_38,local_8);
      if (local_38 == local_34) {
        local_3c = DAT_015e4a20;
        local_40 = DAT_015e4a20;
      }
      else {
        local_40 = local_38;
      }
      local_44 = DAT_015e4a20;
      if (local_40 != DAT_015e4a20) {
        local_18 = local_18 + (float)local_1c[2];
      }
      local_8 = local_8 + 3;
    }
    while (((local_8 != local_c && (local_14 != local_10)) &&
           (bVar1 = FUN_005715d0(local_14,local_8), bVar1))) {
      local_20 = local_14;
      FUN_00555980(&DAT_015e4a1c,&local_4c,local_14);
      if (local_4c == local_48) {
        local_5c = DAT_015e4a20;
        local_60 = DAT_015e4a20;
      }
      else {
        local_60 = local_4c;
      }
      local_64 = DAT_015e4a20;
      if (local_60 != DAT_015e4a20) {
        local_18 = local_18 + (float)local_20[2];
      }
      local_14 = local_14 + 3;
    }
    while (((uVar2 = FUN_00571610(local_8,(int *)local_14), (uVar2 & 0xff) != 0 &&
            (local_8 != local_c)) && (local_14 != local_10))) {
      local_24 = local_8;
      local_28 = (float)local_14[2];
      FUN_00555980(&DAT_015e4a1c,&local_6c,local_8);
      if (local_6c == local_68) {
        local_7c = DAT_015e4a20;
        local_80 = DAT_015e4a20;
      }
      else {
        local_80 = local_6c;
      }
      local_84 = DAT_015e4a20;
      if (local_80 != DAT_015e4a20) {
        if (local_28 < (float)local_24[2] || local_28 == (float)local_24[2]) {
          local_18 = ((float)local_24[2] - local_28) + local_18;
        }
        else {
          local_18 = (local_28 - (float)local_24[2]) + local_18;
        }
      }
      local_8 = local_8 + 3;
      local_14 = local_14 + 3;
    }
  }
  while ((local_8 != local_c && (local_14 == local_10))) {
    local_2c = local_8;
    FUN_00555980(&DAT_015e4a1c,&local_8c,local_8);
    if (local_8c == local_88) {
      local_9c = DAT_015e4a20;
      local_a0 = DAT_015e4a20;
    }
    else {
      local_a0 = local_8c;
    }
    local_a4 = DAT_015e4a20;
    if (local_a0 != DAT_015e4a20) {
      local_18 = local_18 + (float)local_2c[2];
    }
    local_8 = local_8 + 3;
  }
  for (; (local_8 == local_c && (local_14 != local_10)); local_14 = local_14 + 3) {
    local_30 = local_14;
    FUN_00555980(&DAT_015e4a1c,&local_ac,local_14);
    if (local_ac == local_a8) {
      local_c0 = DAT_015e4a20;
    }
    else {
      local_c0 = local_ac;
    }
    if (local_c0 != DAT_015e4a20) {
      local_18 = local_18 + (float)local_30[2];
    }
  }
  return (float10)local_18;
}
#undef local_c0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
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

// FUN_00570870 @ 0x00570870 (SporeApp(V2).c:175287)
undefined4 * FUN_00570870(undefined4 *param_1)
{
  FUN_00571640(param_1);
  FUN_00571640(param_1 + 7);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  return param_1;
}

// FUN_005708d0 @ 0x005708d0 (SporeApp(V2).c:175302)
void FUN_005708d0(void *this, int param_1_, undefined4 *param_2, uint param_3)
{
  char param_1 = (char)param_1_;
  uint *puVar1;
  float local_18;
  uint *local_10;
  uint *local_8;
  
  local_18 = 1.0;
  if (param_1 == '\0') {
    local_18 = -1.0;
  }
  local_8 = (uint *)FUN_005716c0(param_2);
  puVar1 = (uint *)FUN_005716e0((int)param_2);
  for (; local_8 != puVar1; local_8 = local_8 + 3) {
    FUN_00571790(this,local_8,local_18);
  }
  FUN_00571680((undefined4 *)((int)this + 0x1c));
  local_10 = (uint *)FUN_005716c0(this);
  puVar1 = (uint *)FUN_005716e0((int)this);
  for (; local_10 != puVar1; local_10 = local_10 + 3) {
    FUN_00571790((void *)((int)this + 0x1c),local_10,(float)param_3 / (float)local_10[2]);
  }
  return;
}
