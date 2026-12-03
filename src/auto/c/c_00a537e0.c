/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a537e0 @ 0x00a537e0 (SporeApp(V2).c:1019940) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a537e0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  
  piVar1 = (int *)*param_1;
  while (piVar1 != param_1) {
    iVar2 = piVar1[2];
    cVar4 = (**(code **)(*(int *)param_1[0x26] + 0x20))(iVar2);
    if (cVar4 != '\0') {
      (**(code **)(*(int *)param_1[0x26] + 0xc))(iVar2);
    }
    piVar1 = (int *)*piVar1;
    piVar3 = (int *)piVar1[1];
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    param_1[0xc] = param_1[0xc] + -1;
    if ((piVar3 < (int *)param_1[9]) || ((int *)param_1[10] <= piVar3)) {
      (**(code **)(param_1[5] + 0xc))((void *)(param_1 + 5), piVar3);
    }
    else {
      *piVar3 = param_1[0xb];
      param_1[0xb] = piVar3;
    }
  }
  param_1[0x23] = 0;
  return;
}

// FUN_00a53860 @ 0x00a53860 (SporeApp(V2).c:1019974) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a53860_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  
  piVar1 = (int *)*param_1;
  while (piVar1 != param_1) {
    cVar3 = (**(code **)(*(int *)param_1[0x26] + 0x20))(piVar1[2]);
    piVar1 = (int *)*piVar1;
    if (cVar3 == '\0') {
      piVar2 = (int *)piVar1[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      param_1[0xc] = param_1[0xc] + -1;
      if ((piVar2 < (int *)param_1[9]) || ((int *)param_1[10] <= piVar2)) {
        (**(code **)(param_1[5] + 0xc))((void *)(param_1 + 5), piVar2);
      }
      else {
        *piVar2 = param_1[0xb];
        param_1[0xb] = piVar2;
      }
      param_1[0x23] = param_1[0x23] + -1;
    }
  }
  return;
}

// FUN_00a538e0 @ 0x00a538e0 (SporeApp(V2).c:1020005) [code_label, regvars, vcall_this]
void FUN_00a538e0(void *param_1)
{
  extern uint LAB_0121a49b();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a49b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00a53490(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != *(undefined4 **)((int)param_1 + 0x50))) {
    *(int *)((int)param_1 + 0x44) = *(int *)((int)param_1 + 0x44) + -1;
    if ((puVar1 < *(undefined4 **)((int)param_1 + 0x38)) ||
       (*(undefined4 **)((int)param_1 + 0x3c) <= puVar1)) {
      (**(code **)(*(int *)((int)param_1 + 0x28) + 0xc))((void *)((int)param_1 + 0x28), puVar1);
    }
    else {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x40);
      *(undefined4 **)((int)param_1 + 0x40) = puVar1;
    }
  }
  local_4 = 0xffffffff;
  FUN_00a67d30((int *)((int)param_1 + 0x1c));
  ExceptionList = local_c;
  return;
}

// FUN_00a53970 @ 0x00a53970 (SporeApp(V2).c:1020039)
void FUN_00a53970(void *this, int param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x2c);
  *(void **)this = this;
  *(void **)((int)this + 4) = this;
  return;
}

// FUN_00a53a20 @ 0x00a53a20 (SporeApp(V2).c:1020063) [vcall_this]
void FUN_00a53a20(void *this, int param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x2c);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)((int)this + 0x14) + 8))((void *)((int)this + 0x14), *(undefined4 *)((int)this + 0x20))
    ;
  }
  else {
    *(int *)((int)this + 0x2c) = *piVar1;
  }
  if (piVar1 != (int *)0x0) {
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + 1;
    if (*(uint *)((int)this + 0x34) < *(uint *)((int)this + 0x30)) {
      *(uint *)((int)this + 0x34) = *(uint *)((int)this + 0x30);
    }
  }
  if (piVar1 + 2 != (int *)0x0) {
    piVar1[2] = *param_2;
  }
  *piVar1 = param_1;
  piVar1[1] = *(int *)(param_1 + 4);
  **(undefined4 **)(param_1 + 4) = piVar1;
  *(int **)(param_1 + 4) = piVar1;
  return;
}

// FUN_00a53a80 @ 0x00a53a80 (SporeApp(V2).c:1020094) [frame]
undefined1 FUN_00a53a80(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  undefined1 uVar1;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  this_00 = *(void **)((int)this + 0x14);
  local_c = param_1;
  FUN_00a53730(this_00,local_8,&local_c);
  uVar1 = 0;
  if (*(int *)(*(int *)((int)this_00 + 4) + *(int *)((int)this_00 + 8) * 4) != local_8[0]) {
    if (*(int *)(local_8[0] + 8) != 1) {
      if (*(int *)(local_8[0] + 8) != 2) {
        return 0;
      }
      *param_2 = 1;
      param_2[1] = *(undefined4 *)(local_8[0] + 0xc);
      param_2[2] = *(undefined4 *)(local_8[0] + 0x10);
      return 1;
    }
    *param_2 = 0;
    param_2[1] = *(undefined4 *)(local_8[0] + 0xc);
    uVar1 = 1;
  }
  return uVar1;
}
#undef local_c
#undef local_8

// FUN_00a53b10 @ 0x00a53b10 (SporeApp(V2).c:1020125) [code_label, regvars, vcall_this]
void FUN_00a53b10(int param_1)
{
  extern uint LAB_0121a49b();
  undefined4 *puVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0121a49b;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00a53490((void *)param_1,*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  puVar1 = *(undefined4 **)(param_1 + 4);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if ((1 < *(uint *)(param_1 + 8)) && (puVar1 != *(undefined4 **)(param_1 + 0x50))) {
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
    if ((puVar1 < *(undefined4 **)(param_1 + 0x38)) || (*(undefined4 **)(param_1 + 0x3c) <= puVar1))
    {
      (**(code **)(*(int *)(param_1 + 0x28) + 0xc))((void *)(param_1 + 0x28), puVar1);
    }
    else {
      *puVar1 = *(undefined4 *)(param_1 + 0x40);
      *(undefined4 **)(param_1 + 0x40) = puVar1;
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00a67d30((int *)(param_1 + 0x1c));
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a53b20 @ 0x00a53b20 (SporeApp(V2).c:1020159) [code_label, regvars]
void FUN_00a53b20(undefined4 *param_1)
{
  extern uint LAB_0121a19e();
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0121a19e;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00a537e0(param_1);
  local_4 = local_4 & 0xffffff00;
  FUN_00a538e0(param_1 + 0xe);
  local_4 = 2;
  VoiceList_Clear(param_1);
  local_4 = 0xffffffff;
  FUN_00a531b0(param_1 + 2);
  ExceptionList = local_c;
  return;
}

// FUN_00a53b90 @ 0x00a53b90 (SporeApp(V2).c:1020183) [code_label, frame, regvars]
bool FUN_00a53b90(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0121a588();
  bool bVar1;
  bool bVar2;
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0121a588;
  local_c = ExceptionList;
  local_18 = &PTR_LAB_01454f9c;
  local_14 = 0;
  local_10 = PTR_DAT_015543a8;
  local_4 = 0;
  ExceptionList = &local_c;
  bVar1 = FUN_00a53210((void *)((int)this + 8),0xc,param_2,param_1,(int)&local_18);
  bVar2 = EapdAssetsT_Init_a65e40((void *)((int)this + 0x38),param_3,param_1,(int)&local_18);
  *(int *)((int)this + 0x94) = param_3;
  *(int *)((int)this + 0x90) = param_2;
  ExceptionList = local_c;
  return bVar1 && bVar2;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a53c20 @ 0x00a53c20 (SporeApp(V2).c:1020212) [frame]
int FUN_00a53c20(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(int, [3], 0x20)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00a3b2c0(this,local_20,param_1);
  if (local_20[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14 = *param_1;
    local_10 = param_1[1];
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00a65bb0(this,local_20,&local_14);
  }
  return local_20[0] + 8;
}
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a53c90 @ 0x00a53c90 (SporeApp(V2).c:1020236) [code_label, frame, regvars]
void * FUN_00a53c90(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0121a1b8();
#define local_3c GHIDRA_FVAR(undefined **, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined **, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a1b8;
  local_c = ExceptionList;
  local_34 = param_1;
  local_28 = param_1;
  local_3c = &PTR_LAB_01454f9c;
  local_30 = &PTR_LAB_01454f9c;
  local_38 = 0;
  local_2c = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  ExceptionList = &local_c;
  FUN_00a53970(this,(int)&local_3c);
  local_4 = 0;
  FUN_00a531b0((int *)&local_3c);
  ExceptionList = local_c;
  return this;
}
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
#undef puStack_8
#undef local_4

// FUN_00a53d20 @ 0x00a53d20 (SporeApp(V2).c:1020280) [code_label, frame, regvars, vcall_this]
void FUN_00a53d20(void *this, undefined4 param_1, undefined4 param_2, double param_3_)
{
  GHIDRA_FRAME(0x38);
  float param_3 = (float)param_3_;
  extern uint LAB_0121a1d8();
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(double, 0x2c)
#define local_24 GHIDRA_FARR(undefined1, [24], 0x24)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a1d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a53860(this);
  if ((*(char *)((int)this + 0xa8) != '\0') ||
     (*(uint *)((int)this + 0x8c) < *(uint *)((int)this + 0x90))) {
    fVar3 = (float10)FUN_00a67c70(param_3);
    local_2c = (double)fVar3;
    FUN_00a53640(local_24,(int)this + 0x38);
    local_4 = 0;
    FUN_00a649b0(*(void **)((int)this + 0x9c),&local_34);
    uVar2 = FUN_00a649a0(*(int *)((int)this + 0x9c));
    cVar1 = (**(code **)(**(int **)((int)this + 0x98) + 8))
                      ((void *)(*(int *)((int)this + 0x98)), param_1,param_2,local_2c,local_24,uVar2,local_34,local_30,&param_3);
    if (cVar1 != '\0') {
      if (*(int *)((int)this + 0x8c) == *(int *)((int)this + 0x90)) {
        (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)), *(undefined4 *)(*(int *)this + 8));
        VoiceList_PopFront(this);
        *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + -1;
      }
      FUN_00a53a20(this,(int)this,(int *)&param_3);
      *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
      if (*(char *)((int)this + 0xaa) != '\0') {
        (**(code **)(**(int **)((int)this + 0x98) + 0x10))((void *)(*(int *)((int)this + 0x98)), param_3,1);
      }
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a53e60 @ 0x00a53e60 (SporeApp(V2).c:1020328) [code_label, frame, vcall_this]
void FUN_00a53e60(void *this, uint param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x3e8);
  extern uint LAB_00a53f31();
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
#define local_3e8 GHIDRA_FARR(char, [1000], 0x3e8)
  
  FUN_00a53860(this);
  piVar6 = param_3;
  if ((*(char *)((int)this + 0xa9) == '\0') || (*(int *)((int)this + 0x8c) == 0)) {
    iVar2 = *param_3;
    iVar3 = param_3[1];
    iVar4 = param_3[2];
    piVar6 = (int *)FUN_00a53c20((void *)((int)this + 0x38),&param_1);
    *piVar6 = iVar2;
    piVar6[1] = iVar3;
    piVar6[2] = iVar4;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 4) + 8);
    if (*param_3 == 1) {
      cVar5 = (**(code **)(**(int **)((int)this + 0x98) + 0x1c))((void *)(*(int *)((int)this + 0x98)), uVar1,param_1,param_2,param_3[1]);
    }
    else {
      if (*param_3 != 2) goto LAB_00a53f31;
      cVar5 = (**(code **)(**(int **)((int)this + 0x98) + 0x18))
                        ((void *)(*(int *)((int)this + 0x98)), uVar1,param_1,param_2,param_3[1],param_3[2]);
    }
    if (cVar5 == '\0') {
LAB_00a53f31: ;
      atom_string(piVar6,local_3e8,1000);
      return;
    }
    if (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x94)) {
      iVar2 = *piVar6;
      iVar3 = piVar6[1];
      iVar4 = piVar6[2];
      piVar6 = (int *)FUN_00a53c20((void *)((int)this + 0x38),&param_1);
      *piVar6 = iVar2;
      piVar6[1] = iVar3;
      piVar6[2] = iVar4;
      return;
    }
  }
  return;
}
#undef local_3e8

// FUN_00a540f0 @ 0x00a540f0 (SporeApp(V2).c:1020418) [ci_lift, frame]
#undef _DAT_01675554
#undef _DAT_01675558
#define _DAT_01675554 (*(undefined4 *)GIMG(0x1675554))
#define _DAT_01675558 (*(undefined4 *)GIMG(0x1675558))
void FUN_00a540f0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int iVar1;
  int *this_00;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  this_00 = (int *)FUN_00a64cb0(*(int *)((int)this + 0x9c));
  if (this_00 == (int *)0x0) {
    puVar4 = FUN_00a649d0(*(void **)((int)this + 0x9c),local_8);
    _DAT_01675554 = *puVar4;
    _DAT_01675558 = puVar4[1];
    uVar6 = *(undefined4 *)((int)this + 0xa0);
    uVar5 = *(undefined4 *)((int)this + 0xa4);
  }
  else {
    uVar2 = FUN_00a52bb0(this_00);
    uVar3 = 0;
    if (1 < uVar2) {
      iVar1 = *(int *)((int)this + 0xac);
      if (iVar1 == 0) {
        uVar3 = FUN_00a5ec90(uVar2);
      }
      else if (iVar1 == 1) {
        uVar3 = (*(int *)((int)this + 0xb0) + 1U) % uVar2;
      }
      else if (iVar1 == 2) {
        uVar3 = FUN_00a5ec90(uVar2 - 1);
        if (uVar3 == *(uint *)((int)this + 0xb0)) {
          uVar3 = uVar2 - 1;
        }
      }
    }
    puVar4 = (undefined4 *)FUN_00a529c0(this_00,local_8);
    _DAT_01675554 = *puVar4;
    _DAT_01675558 = puVar4[1];
    puVar4 = (undefined4 *)FUN_00a52bc0(this_00,local_8,uVar3);
    uVar6 = *puVar4;
    uVar5 = puVar4[1];
    *(uint *)((int)this + 0xb0) = uVar3;
  }
  FUN_00a53d20(this,uVar6,uVar5,param_1);
  return;
}
#undef local_8
#undef _DAT_01675554
#undef _DAT_01675558

// FUN_00a54200 @ 0x00a54200 (SporeApp(V2).c:1020472) [ci_lift, frame]
#undef DAT_0167589c
#undef _DAT_01675554
#undef _DAT_01675558
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define _DAT_01675554 (*(undefined4 *)GIMG(0x1675554))
#define _DAT_01675558 (*(undefined4 *)GIMG(0x1675558))
void FUN_00a54200_ghidra(void *this, uint param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  void *this_00;
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  this_00 = (void *)FUN_00a64cb0(*(int *)((int)this + 0x9c));
  if ((this_00 != (void *)0x0) &&
     (FUN_00a52bc0(this_00,&local_10,param_1), local_10 != DAT_0167589c)) {
    puVar1 = (undefined4 *)FUN_00a529c0(this_00,local_8);
    _DAT_01675554 = *puVar1;
    _DAT_01675558 = puVar1[1];
    FUN_00a53d20(this,local_10,local_c,param_2);
    *(uint *)((int)this + 0xb0) = param_1;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0167589c
#undef _DAT_01675554
#undef _DAT_01675558
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a54290 @ 0x00a54290 (SporeApp(V2).c:1020495) [code_label, regvars]
#undef DAT_01675524
#undef DAT_0167552c
#undef DAT_01675534
#undef DAT_0167553c
#undef DAT_01675544
#undef DAT_0167554c
#undef DAT_01675560
#undef DAT_01675564
#undef DAT_0167556c
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758b4
#define DAT_01675524 (*(uint *)GIMG(0x1675524))
#define DAT_0167552c (*(uint *)GIMG(0x167552c))
#define DAT_01675534 (*(uint *)GIMG(0x1675534))
#define DAT_0167553c (*(uint *)GIMG(0x167553c))
#define DAT_01675544 (*(uint *)GIMG(0x1675544))
#define DAT_0167554c (*(uint *)GIMG(0x167554c))
#define DAT_01675560 (*(int *)GIMG(0x1675560))
#define DAT_01675564 (*(uint *)GIMG(0x1675564))
#define DAT_0167556c (*(uint *)GIMG(0x167556c))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758b4 (*(undefined4 *)GIMG(0x16758b4))
int * FUN_00a54290(int param_1, undefined4 param_2, int param_3, int param_4)
{
  extern uint LAB_00a54316();
  extern uint LAB_00a54426();
  extern uint LAB_0121a224();
  int *this;
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
  undefined4 local_34;
  int local_30;
  int local_2c;
  longlong local_24;
  int local_1c;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a224;
  local_c = ExceptionList;
  bVar11 = DAT_01675524 != param_1;
  local_18 = DAT_016758a0;
  bVar6 = false;
  bVar3 = false;
  iVar10 = 0;
  local_24 = 1;
  GHIDRA_PART(uint, local_24, 0) = 1;
  local_2c = 1;
  local_30 = 0;
  local_34 = 0;
  local_1c = DAT_0167589c;
  bVar4 = false;
  bVar5 = false;
  if (0 < param_3) {
    do {
      if (bVar4) {
        if ((bVar6) && (bVar3)) break;
LAB_00a54316: ;
        iVar1 = param_4 + iVar10 * 0xc;
        if (*(int *)(param_4 + iVar10 * 0xc) == 2) {
          iVar2 = *(int *)(iVar1 + 4);
          if (DAT_01675544 == iVar2) {
            bVar6 = true;
            local_2c = 1;
          }
          else if (DAT_0167554c == iVar2) {
            local_2c = 0;
            bVar6 = true;
          }
          else if (DAT_01675564 == iVar2) {
            local_30 = 0;
            bVar3 = true;
          }
          else if (DAT_0167556c == iVar2) {
            bVar3 = true;
            local_30 = 1;
          }
          else if (DAT_0167553c == iVar2) {
            local_34 = 1;
          }
          else if (DAT_01675534 == iVar2) {
            local_34 = 0;
          }
          else if (DAT_0167552c == iVar2) {
            local_34 = 2;
          }
          else if (iVar10 == 0) {
            bVar5 = true;
            local_1c = iVar2;
            local_18 = *(undefined4 *)(iVar1 + 8);
          }
        }
      }
      else {
        if (*(int *)(param_4 + iVar10 * 0xc) != 1) goto LAB_00a54316;
        local_24 = (longlong)ROUND(*(float *)(param_4 + iVar10 * 0xc + 4));
        bVar4 = true;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_3);
    if (bVar5) goto LAB_00a54426;
  }
  if (!bVar11) {
    return (int *)0x0;
  }
LAB_00a54426: ;
  ExceptionList = &local_c;
  iVar10 = GetAllocator_3e5830();
  uVar7 = sys_getvoicemanager();
  uVar8 = FUN_00a4a450();
  piVar9 = (int *)FUN_00a49390(DAT_0167555c);
  this = piVar9 + 10;
  local_4 = 0;
  if (this != (int *)0x0) {
    FUN_00a54020(this,uVar7,uVar8,local_1c,local_18,local_2c,local_30,local_34,piVar9);
  }
  local_4 = 0xffffffff;
  bVar6 = FUN_00a53b90(this,iVar10,(int)local_24,DAT_01675560);
  if (bVar6) {
    iVar10 = FUN_00a49d30((int)piVar9,DAT_016758b4,DAT_016758b8);
    piVar9[0x39] = iVar10;
    if (iVar10 != 0) {
      *(bool *)(piVar9 + 0x3a) = bVar11;
      piVar9[0x38] = 0;
      ExceptionList = local_c;
      return piVar9;
    }
  }
  FUN_00a493d0(piVar9);
  ExceptionList = local_c;
  return (int *)0x0;
}
#undef DAT_01675524
#undef DAT_0167552c
#undef DAT_01675534
#undef DAT_0167553c
#undef DAT_01675544
#undef DAT_0167554c
#undef DAT_01675560
#undef DAT_01675564
#undef DAT_0167556c
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758b4
#define DAT_01675524 (*(int *)GIMG(0x1675524))
#define DAT_0167552c (*(int *)GIMG(0x167552c))
#define DAT_01675534 (*(int *)GIMG(0x1675534))
#define DAT_0167553c (*(int *)GIMG(0x167553c))
#define DAT_01675544 (*(int *)GIMG(0x1675544))
#define DAT_0167554c (*(int *)GIMG(0x167554c))
#define DAT_01675560 (*(undefined4 *)GIMG(0x1675560))
#define DAT_01675564 (*(int *)GIMG(0x1675564))
#define DAT_0167556c (*(int *)GIMG(0x167556c))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758b4 (*(int *)GIMG(0x16758b4))

// FUN_00a54560 @ 0x00a54560 (SporeApp(V2).c:1020618) [ci_lift]
void FUN_00a54560_ghidra(int param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  void *this;
  int *piVar1;
  undefined4 local_8;
  
  local_8 = (uint)(longlong)ROUND(param_2);
  FUN_00a54200((void *)(param_1 + 0x28),local_8,param_3);
  if (*(int *)(param_1 + 0xe0) == 0) {
    this = (void *)GetCallbackManager();
    piVar1 = FUN_00a643b0(this,param_1);
    *(int **)(param_1 + 0xe0) = piVar1;
  }
  return;
}

// EA_Audio_Eapd_a_play_setup @ 0x00a545d0 (SporeApp(V2).c:1020639) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_01675524
#undef DAT_0167552c
#undef DAT_01675534
#undef DAT_0167553c
#undef DAT_01675544
#undef DAT_0167554c
#undef DAT_01675564
#undef DAT_0167556c
#undef _DAT_01675530
#undef _DAT_01675538
#undef _DAT_01675540
#undef _DAT_01675548
#undef _DAT_01675550
#undef _DAT_01675568
#undef _DAT_01675570
#define DAT_01675524 (*(uint *)GIMG(0x1675524))
#define DAT_0167552c (*(uint *)GIMG(0x167552c))
#define DAT_01675534 (*(uint *)GIMG(0x1675534))
#define DAT_0167553c (*(uint *)GIMG(0x167553c))
#define DAT_01675544 (*(uint *)GIMG(0x1675544))
#define DAT_0167554c (*(uint *)GIMG(0x167554c))
#define DAT_01675564 (*(uint *)GIMG(0x1675564))
#define DAT_0167556c (*(uint *)GIMG(0x167556c))
#define _DAT_01675530 (*(undefined4 *)GIMG(0x1675530))
#define _DAT_01675538 (*(undefined4 *)GIMG(0x1675538))
#define _DAT_01675540 (*(undefined4 *)GIMG(0x1675540))
#define _DAT_01675548 (*(undefined4 *)GIMG(0x1675548))
#define _DAT_01675550 (*(undefined4 *)GIMG(0x1675550))
#define _DAT_01675568 (*(undefined4 *)GIMG(0x1675568))
#define _DAT_01675570 (*(undefined4 *)GIMG(0x1675570))
byte EA_Audio_Eapd_a_play_setup(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a53310();
  extern uint LAB_00a53560();
  extern uint LAB_00a538d0();
  extern uint LAB_00a53f90();
  extern uint LAB_00a53fc0();
  extern uint LAB_00a54520();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint *puVar8;
  bool bVar9;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar8 = gensym(local_8,"play");
  DAT_01675524 = *puVar8;
  DAT_01675528 = (byte *)puVar8[1];
  puVar8 = gensym(local_8,"steal");
  DAT_01675544 = *puVar8;
  _DAT_01675548 = puVar8[1];
  puVar8 = gensym(local_8,"block");
  DAT_0167554c = *puVar8;
  _DAT_01675550 = puVar8[1];
  puVar8 = gensym(local_8,"setplaying");
  DAT_01675564 = *puVar8;
  _DAT_01675568 = puVar8[1];
  puVar8 = gensym(local_8,"setnext");
  DAT_0167556c = *puVar8;
  _DAT_01675570 = puVar8[1];
  puVar8 = gensym(local_8,"inorder");
  DAT_0167553c = *puVar8;
  _DAT_01675540 = puVar8[1];
  puVar8 = gensym(local_8,"random");
  DAT_01675534 = *puVar8;
  _DAT_01675538 = puVar8[1];
  puVar8 = gensym(local_8,"norepeat");
  DAT_0167552c = *puVar8;
  _DAT_01675530 = puVar8[1];
  DAT_0167555c = EA_Audio_Eapd_class_new_m2(DAT_01675524,DAT_01675528,((int)FUN_00a54290),((int)LAB_00a53f90),0xec,0,9,0);
  bVar9 = DAT_0167555c != 0;
  puVar8 = gensym(local_8,"dplay");
  bVar1 = FUN_00a48e00(((int)FUN_00a54290),*puVar8,puVar8[1],9,0);
  puVar8 = gensym(local_8,"start");
  bVar2 = EA_Audio_Eapd_class_addmethod1(DAT_0167555c,((int)LAB_00a54520),*puVar8,puVar8[1],5,0);
  puVar8 = gensym(local_8,"startselect");
  bVar3 = EA_Audio_Eapd_class_addmethod2(DAT_0167555c,((int)FUN_00a54560),*puVar8,puVar8[1],1,5,0);
  puVar8 = gensym(local_8,"stop");
  bVar4 = FUN_00a48a30(DAT_0167555c,((int)LAB_00a538d0),*puVar8,puVar8[1],0);
  puVar8 = gensym(local_8,"pause");
  bVar5 = EA_Audio_Eapd_class_addmethod1(DAT_0167555c,((int)LAB_00a53560),*puVar8,puVar8[1],1,0);
  puVar8 = gensym(local_8,"use");
  bVar6 = EA_Audio_Eapd_class_addmethod1(DAT_0167555c,((int)LAB_00a53310),*puVar8,puVar8[1],2,0);
  bVar7 = class_addanything(DAT_0167555c,((int)LAB_00a53fc0));
  return bVar7 & bVar9 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6;
}
#undef local_8
#undef DAT_01675524
#undef DAT_0167552c
#undef DAT_01675534
#undef DAT_0167553c
#undef DAT_01675544
#undef DAT_0167554c
#undef DAT_01675564
#undef DAT_0167556c
#undef _DAT_01675530
#undef _DAT_01675538
#undef _DAT_01675540
#undef _DAT_01675548
#undef _DAT_01675550
#undef _DAT_01675568
#undef _DAT_01675570
#define DAT_01675524 (*(int *)GIMG(0x1675524))
#define DAT_0167552c (*(int *)GIMG(0x167552c))
#define DAT_01675534 (*(int *)GIMG(0x1675534))
#define DAT_0167553c (*(int *)GIMG(0x167553c))
#define DAT_01675544 (*(int *)GIMG(0x1675544))
#define DAT_0167554c (*(int *)GIMG(0x167554c))
#define DAT_01675564 (*(int *)GIMG(0x1675564))
#define DAT_0167556c (*(int *)GIMG(0x167556c))

// FUN_00a56100 @ 0x00a56100 (SporeApp(V2).c:1020697)
void FUN_00a56100(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = (int)*(float *)(param_1 + 0x2c);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  else if (iVar1 == 0) {
    iVar1 = 1;
  }
  iVar2 = (int)*(float *)(param_1 + 0x28) % iVar1;
  if (iVar2 < 0) {
    iVar2 = iVar2 + iVar1;
  }
  DAT_0167545c = DAT_0167545c + 1;
  if ((DAT_0167545c < 1000) &&
     (piVar3 = *(int **)(*(int *)(param_1 + 0xc) + 8), piVar3 != (int *)0x0)) {
    do {
      EA_Audio_Eapd_pd_float((int *)piVar3[1],(float)iVar2);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  DAT_0167545c = DAT_0167545c + -1;
  return;
}

// FUN_00a561f0 @ 0x00a561f0 (SporeApp(V2).c:1020729)
void FUN_00a561f0(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (int)*(float *)(param_1 + 0x2c);
  iVar1 = (int)*(float *)(param_1 + 0x28);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  else if (iVar2 == 0) {
    iVar2 = 1;
  }
  if (iVar1 < 0) {
    iVar1 = iVar1 + (1 - iVar2);
  }
  DAT_0167545c = DAT_0167545c + 1;
  if ((DAT_0167545c < 1000) &&
     (piVar3 = *(int **)(*(int *)(param_1 + 0xc) + 8), piVar3 != (int *)0x0)) {
    do {
      EA_Audio_Eapd_pd_float((int *)piVar3[1],(float)(iVar1 / iVar2));
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  DAT_0167545c = DAT_0167545c + -1;
  return;
}

// FUN_00a56950 @ 0x00a56950 (SporeApp(V2).c:1020761) [code_label, frame, reloc_const_lab]
byte FUN_00a56950(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a56870();
  extern uint LAB_00a568d0();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"clip");
  DAT_01675578 = EA_Audio_Eapd_class_new_m3(*puVar2,(byte *)puVar2[1],((int)LAB_00a56870),0,0x30,0,5,5,0);
  bVar3 = DAT_01675578 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_01675578,((int)LAB_00a568d0));
  return bVar1 & bVar3;
}
#undef local_8

// FUN_00a569c0 @ 0x00a569c0 (SporeApp(V2).c:1020778) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a569c0(void)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00a54840();
  extern uint LAB_00a54890();
  extern uint LAB_00a548f0();
  extern uint LAB_00a54960();
  extern uint LAB_00a549b0();
  extern uint LAB_00a54a10();
  extern uint LAB_00a54a80();
  extern uint LAB_00a54ad0();
  extern uint LAB_00a54b30();
  extern uint LAB_00a54ba0();
  extern uint LAB_00a54bf0();
  extern uint LAB_00a54c60();
  extern uint LAB_00a54ce0();
  extern uint LAB_00a54d30();
  extern uint LAB_00a54db0();
  extern uint LAB_00a54e30();
  extern uint LAB_00a54e80();
  extern uint LAB_00a54ef0();
  extern uint LAB_00a54f60();
  extern uint LAB_00a54fb0();
  extern uint LAB_00a55020();
  extern uint LAB_00a55090();
  extern uint LAB_00a550e0();
  extern uint LAB_00a55150();
  extern uint LAB_00a551d0();
  extern uint LAB_00a55220();
  extern uint LAB_00a55290();
  extern uint LAB_00a55310();
  extern uint LAB_00a55360();
  extern uint LAB_00a553d0();
  extern uint LAB_00a55450();
  extern uint LAB_00a554a0();
  extern uint LAB_00a55510();
  extern uint LAB_00a55590();
  extern uint LAB_00a555e0();
  extern uint LAB_00a55650();
  extern uint LAB_00a556d0();
  extern uint LAB_00a55720();
  extern uint LAB_00a55790();
  extern uint LAB_00a55810();
  extern uint LAB_00a55860();
  extern uint LAB_00a558d0();
  extern uint LAB_00a55940();
  extern uint LAB_00a55990();
  extern uint LAB_00a55a10();
  extern uint LAB_00a55a90();
  extern uint LAB_00a55ae0();
  extern uint LAB_00a55b50();
  extern uint LAB_00a55bc0();
  extern uint LAB_00a55c10();
  extern uint LAB_00a55c80();
  extern uint LAB_00a55d00();
  extern uint LAB_00a55d50();
  extern uint LAB_00a55dc0();
  extern uint LAB_00a55e30();
  extern uint LAB_00a55e80();
  extern uint LAB_00a55ef0();
  extern uint LAB_00a55f60();
  extern uint LAB_00a55fb0();
  extern uint LAB_00a56030();
  extern uint LAB_00a560b0();
  extern uint LAB_00a56180();
  extern uint LAB_00a561a0();
  extern uint LAB_00a56270();
  extern uint LAB_00a56290();
  extern uint LAB_00a562c0();
  extern uint LAB_00a56320();
  extern uint LAB_00a56350();
  extern uint LAB_00a563b0();
  extern uint LAB_00a563e0();
  extern uint LAB_00a56460();
  extern uint LAB_00a56490();
  extern uint LAB_00a564f0();
  extern uint LAB_00a56540();
  extern uint LAB_00a565d0();
  extern uint LAB_00a56600();
  extern uint LAB_00a56670();
  extern uint LAB_00a566a0();
  extern uint LAB_00a56720();
  extern uint LAB_00a56750();
  extern uint LAB_00a567e0();
  extern uint LAB_00a56810();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  uint *puVar55;
  bool bVar56;
  bool bVar57;
  bool bVar58;
  bool bVar59;
  bool bVar60;
  bool bVar61;
  bool bVar62;
  bool bVar63;
  bool bVar64;
  bool bVar65;
  bool bVar66;
  bool bVar67;
  bool bVar68;
  bool bVar69;
  bool bVar70;
  bool bVar71;
  bool bVar72;
  bool bVar73;
  bool bVar74;
  bool bVar75;
  bool bVar76;
  bool bVar77;
  bool bVar78;
  bool bVar79;
  bool bVar80;
  bool bVar81;
  bool bVar82;
  bool bVar83;
  bool bVar84;
  bool bVar85;
  bool bVar86;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(char *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
  
  gensym(&local_18,"operators");
  gensym(&local_28,"otherbinops");
  gensym(&local_20,"math");
  puVar55 = gensym(local_10,"+");
  DAT_016755ec = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a54840),0,0x30,0,5,0);
  bVar56 = DAT_016755ec != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_016755ec,((int)LAB_00a54890));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_016755ec,((int)LAB_00a548f0));
  FUN_00a47fc0(DAT_016755ec,local_18,local_14);
  puVar55 = gensym(local_10,"-");
  DAT_016755f0 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a54960),0,0x30,0,5,0);
  bVar57 = DAT_016755f0 != 0;
  bVar3 = EA_Audio_Eapd_class_addbang(DAT_016755f0,((int)LAB_00a549b0));
  bVar4 = EA_Audio_Eapd_class_doaddfloat(DAT_016755f0,((int)LAB_00a54a10));
  FUN_00a47fc0(DAT_016755f0,local_18,local_14);
  puVar55 = gensym(local_10,"*");
  DAT_01675574 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a54a80),0,0x30,0,5,0);
  bVar58 = DAT_01675574 != 0;
  bVar5 = EA_Audio_Eapd_class_addbang(DAT_01675574,((int)LAB_00a54ad0));
  bVar6 = EA_Audio_Eapd_class_doaddfloat(DAT_01675574,((int)LAB_00a54b30));
  FUN_00a47fc0(DAT_01675574,local_18,local_14);
  puVar55 = gensym(local_10,(char *)&_SubStr_013ffec4);
  DAT_01675590 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a54ba0),0,0x30,0,5,0);
  bVar59 = DAT_01675590 != 0;
  bVar7 = EA_Audio_Eapd_class_addbang(DAT_01675590,((int)LAB_00a54bf0));
  bVar8 = EA_Audio_Eapd_class_doaddfloat(DAT_01675590,((int)LAB_00a54c60));
  FUN_00a47fc0(DAT_01675590,local_18,local_14);
  puVar55 = gensym(local_10,"pow");
  DAT_0167558c = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a54ce0),0,0x30,0,5,0);
  bVar60 = DAT_0167558c != 0;
  bVar9 = EA_Audio_Eapd_class_addbang(DAT_0167558c,((int)LAB_00a54d30));
  bVar10 = EA_Audio_Eapd_class_doaddfloat(DAT_0167558c,((int)LAB_00a54db0));
  FUN_00a47fc0(DAT_0167558c,local_18,local_14);
  puVar55 = gensym(local_10,"max");
  DAT_016755b8 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a54e30),0,0x30,0,5,0);
  bVar61 = DAT_016755b8 != 0;
  bVar11 = EA_Audio_Eapd_class_addbang(DAT_016755b8,((int)LAB_00a54e80));
  bVar12 = EA_Audio_Eapd_class_doaddfloat(DAT_016755b8,((int)LAB_00a54ef0));
  FUN_00a47fc0(DAT_016755b8,local_18,local_14);
  puVar55 = gensym(local_10,"min");
  DAT_016755a8 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a54f60),0,0x30,0,5,0);
  bVar62 = DAT_016755a8 != 0;
  bVar13 = EA_Audio_Eapd_class_addbang(DAT_016755a8,((int)LAB_00a54fb0));
  bVar14 = EA_Audio_Eapd_class_doaddfloat(DAT_016755a8,((int)LAB_00a55020));
  FUN_00a47fc0(DAT_016755a8,local_18,local_14);
  puVar55 = gensym(local_10,"==");
  DAT_016755b0 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55090),0,0x30,0,5,0);
  bVar63 = DAT_016755b0 != 0;
  bVar15 = EA_Audio_Eapd_class_addbang(DAT_016755b0,((int)LAB_00a550e0));
  bVar16 = EA_Audio_Eapd_class_doaddfloat(DAT_016755b0,((int)LAB_00a55150));
  FUN_00a47fc0(DAT_016755b0,local_28,local_24);
  puVar55 = gensym(local_10,"!=");
  DAT_01675584 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a551d0),0,0x30,0,5,0);
  bVar64 = DAT_01675584 != 0;
  bVar17 = EA_Audio_Eapd_class_addbang(DAT_01675584,((int)LAB_00a55220));
  bVar18 = EA_Audio_Eapd_class_doaddfloat(DAT_01675584,((int)LAB_00a55290));
  FUN_00a47fc0(DAT_01675584,local_28,local_24);
  puVar55 = gensym(local_10,">");
  DAT_016755c8 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55310),0,0x30,0,5,0);
  bVar65 = DAT_016755c8 != 0;
  bVar19 = EA_Audio_Eapd_class_addbang(DAT_016755c8,((int)LAB_00a55360));
  bVar20 = EA_Audio_Eapd_class_doaddfloat(DAT_016755c8,((int)LAB_00a553d0));
  FUN_00a47fc0(DAT_016755c8,local_28,local_24);
  puVar55 = gensym(local_10,"<");
  DAT_01675594 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55450),0,0x30,0,5,0);
  bVar66 = DAT_01675594 != 0;
  bVar21 = EA_Audio_Eapd_class_addbang(DAT_01675594,((int)LAB_00a554a0));
  bVar22 = EA_Audio_Eapd_class_doaddfloat(DAT_01675594,((int)LAB_00a55510));
  FUN_00a47fc0(DAT_01675594,local_28,local_24);
  puVar55 = gensym(local_10,">=");
  DAT_016755d0 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55590),0,0x30,0,5,0);
  bVar67 = DAT_016755d0 != 0;
  bVar23 = EA_Audio_Eapd_class_addbang(DAT_016755d0,((int)LAB_00a555e0));
  bVar24 = EA_Audio_Eapd_class_doaddfloat(DAT_016755d0,((int)LAB_00a55650));
  FUN_00a47fc0(DAT_016755d0,local_28,local_24);
  puVar55 = gensym(local_10,"<=");
  DAT_01675580 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a556d0),0,0x30,0,5,0);
  bVar68 = DAT_01675580 != 0;
  bVar25 = EA_Audio_Eapd_class_addbang(DAT_01675580,((int)LAB_00a55720));
  bVar26 = EA_Audio_Eapd_class_doaddfloat(DAT_01675580,((int)LAB_00a55790));
  FUN_00a47fc0(DAT_01675580,local_28,local_24);
  puVar55 = gensym(local_10,"&");
  DAT_016755e8 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55810),0,0x30,0,5,0);
  bVar69 = DAT_016755e8 != 0;
  bVar27 = EA_Audio_Eapd_class_addbang(DAT_016755e8,((int)LAB_00a55860));
  bVar28 = EA_Audio_Eapd_class_doaddfloat(DAT_016755e8,((int)LAB_00a558d0));
  FUN_00a47fc0(DAT_016755e8,local_28,local_24);
  puVar55 = gensym(local_10,"&&");
  DAT_016755e4 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55940),0,0x30,0,5,0);
  bVar70 = DAT_016755e4 != 0;
  bVar29 = EA_Audio_Eapd_class_addbang(DAT_016755e4,((int)LAB_00a55990));
  bVar30 = EA_Audio_Eapd_class_doaddfloat(DAT_016755e4,((int)LAB_00a55a10));
  FUN_00a47fc0(DAT_016755e4,local_28,local_24);
  puVar55 = gensym(local_10,"|");
  DAT_016755c0 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55a90),0,0x30,0,5,0);
  bVar71 = DAT_016755c0 != 0;
  bVar31 = EA_Audio_Eapd_class_addbang(DAT_016755c0,((int)LAB_00a55ae0));
  bVar32 = EA_Audio_Eapd_class_doaddfloat(DAT_016755c0,((int)LAB_00a55b50));
  FUN_00a47fc0(DAT_016755c0,local_28,local_24);
  puVar55 = gensym(local_10,"||");
  DAT_01675598 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55bc0),0,0x30,0,5,0);
  bVar72 = DAT_01675598 != 0;
  bVar33 = EA_Audio_Eapd_class_addbang(DAT_01675598,((int)LAB_00a55c10));
  bVar34 = EA_Audio_Eapd_class_doaddfloat(DAT_01675598,((int)LAB_00a55c80));
  FUN_00a47fc0(DAT_01675598,local_28,local_24);
  puVar55 = gensym(local_10,"<<");
  DAT_016755b4 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55d00),0,0x30,0,5,0);
  bVar73 = DAT_016755b4 != 0;
  bVar35 = EA_Audio_Eapd_class_addbang(DAT_016755b4,((int)LAB_00a55d50));
  bVar36 = EA_Audio_Eapd_class_doaddfloat(DAT_016755b4,((int)LAB_00a55dc0));
  FUN_00a47fc0(DAT_016755b4,local_28,local_24);
  puVar55 = gensym(local_10,">>");
  DAT_016755d8 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55e30),0,0x30,0,5,0);
  bVar74 = DAT_016755d8 != 0;
  bVar37 = EA_Audio_Eapd_class_addbang(DAT_016755d8,((int)LAB_00a55e80));
  bVar38 = EA_Audio_Eapd_class_doaddfloat(DAT_016755d8,((int)LAB_00a55ef0));
  FUN_00a47fc0(DAT_016755d8,local_28,local_24);
  puVar55 = gensym(local_10,"%");
  DAT_016755dc = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a55f60),0,0x30,0,5,0);
  bVar75 = DAT_016755dc != 0;
  bVar39 = EA_Audio_Eapd_class_addbang(DAT_016755dc,((int)LAB_00a55fb0));
  bVar40 = EA_Audio_Eapd_class_doaddfloat(DAT_016755dc,((int)LAB_00a56030));
  FUN_00a47fc0(DAT_016755dc,local_28,local_24);
  puVar55 = gensym(local_10,"mod");
  DAT_016755bc = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a560b0),0,0x30,0,5,0);
  bVar76 = DAT_016755bc != 0;
  bVar41 = EA_Audio_Eapd_class_addbang(DAT_016755bc,((int)FUN_00a56100));
  bVar42 = EA_Audio_Eapd_class_doaddfloat(DAT_016755bc,((int)LAB_00a56180));
  FUN_00a47fc0(DAT_016755bc,local_28,local_24);
  puVar55 = gensym(local_10,"div");
  DAT_016755a0 = EA_Audio_Eapd_class_new_m2(*puVar55,(byte *)puVar55[1],((int)LAB_00a561a0),0,0x30,0,5,0);
  bVar77 = DAT_016755a0 != 0;
  bVar43 = EA_Audio_Eapd_class_addbang(DAT_016755a0,((int)FUN_00a561f0));
  bVar44 = EA_Audio_Eapd_class_doaddfloat(DAT_016755a0,((int)LAB_00a56270));
  FUN_00a47fc0(DAT_016755a0,local_28,local_24);
  puVar55 = gensym(local_10,"sin");
  DAT_016755d4 = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a56290),0,0x28,0,0);
  bVar78 = DAT_016755d4 != 0;
  bVar45 = EA_Audio_Eapd_class_doaddfloat(DAT_016755d4,((int)LAB_00a562c0));
  FUN_00a47fc0(DAT_016755d4,local_20,local_1c);
  puVar55 = gensym(local_10,"cos");
  DAT_016755a4 = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a56320),0,0x28,0,0);
  bVar79 = DAT_016755a4 != 0;
  bVar46 = EA_Audio_Eapd_class_doaddfloat(DAT_016755a4,((int)LAB_00a56350));
  FUN_00a47fc0(DAT_016755a4,local_20,local_1c);
  puVar55 = gensym(local_10,"tan");
  DAT_016755cc = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a563b0),0,0x28,0,0);
  bVar80 = DAT_016755cc != 0;
  bVar47 = EA_Audio_Eapd_class_doaddfloat(DAT_016755cc,((int)LAB_00a563e0));
  FUN_00a47fc0(DAT_016755cc,local_20,local_1c);
  puVar55 = gensym(local_10,"atan");
  DAT_0167559c = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a56460),0,0x28,0,0);
  bVar81 = DAT_0167559c != 0;
  bVar48 = EA_Audio_Eapd_class_doaddfloat(DAT_0167559c,((int)LAB_00a56490));
  FUN_00a47fc0(DAT_0167559c,local_20,local_1c);
  puVar55 = gensym(local_10,"atan2");
  DAT_01675588 = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a564f0),0,0x2c,0,0);
  bVar82 = DAT_01675588 != 0;
  bVar49 = EA_Audio_Eapd_class_doaddfloat(DAT_01675588,((int)LAB_00a56540));
  FUN_00a47fc0(DAT_01675588,local_20,local_1c);
  puVar55 = gensym(local_10,"sqrt");
  DAT_016755e0 = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a565d0),0,0x28,0,0);
  bVar83 = DAT_016755e0 != 0;
  bVar50 = EA_Audio_Eapd_class_doaddfloat(DAT_016755e0,((int)LAB_00a56600));
  FUN_00a47fc0(DAT_016755e0,local_20,local_1c);
  puVar55 = gensym(local_10,"log");
  DAT_016755c4 = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a56670),0,0x28,0,0);
  bVar84 = DAT_016755c4 != 0;
  bVar51 = EA_Audio_Eapd_class_doaddfloat(DAT_016755c4,((int)LAB_00a566a0));
  FUN_00a47fc0(DAT_016755c4,local_20,local_1c);
  puVar55 = gensym(local_10,"exp");
  DAT_016755ac = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a56720),0,0x28,0,0);
  bVar85 = DAT_016755ac != 0;
  bVar52 = EA_Audio_Eapd_class_doaddfloat(DAT_016755ac,((int)LAB_00a56750));
  FUN_00a47fc0(DAT_016755ac,local_20,local_1c);
  puVar55 = gensym(local_10,"abs");
  DAT_0167557c = EA_Audio_Eapd_class_new_m1(*puVar55,(byte *)puVar55[1],((int)LAB_00a567e0),0,0x28,0,0);
  bVar86 = DAT_0167557c != 0;
  bVar53 = EA_Audio_Eapd_class_doaddfloat(DAT_0167557c,((int)LAB_00a56810));
  FUN_00a47fc0(DAT_0167557c,local_20,local_1c);
  bVar54 = FUN_00a56950();
  return bVar54 & bVar56 & bVar1 & bVar2 & bVar57 & bVar3 & bVar4 & bVar58 & bVar5 & bVar6 & bVar59
                  & bVar7 & bVar8 & bVar60 & bVar9 & bVar10 & bVar61 & bVar11 & bVar12 & bVar62 &
                  bVar13 & bVar14 & bVar63 & bVar15 & bVar16 & bVar64 & bVar17 & bVar18 & bVar65 &
                  bVar19 & bVar20 & bVar66 & bVar21 & bVar22 & bVar67 & bVar23 & bVar24 & bVar68 &
                  bVar25 & bVar26 & bVar69 & bVar27 & bVar28 & bVar70 & bVar29 & bVar30 & bVar71 &
                  bVar31 & bVar32 & bVar72 & bVar33 & bVar34 & bVar73 & bVar35 & bVar36 & bVar74 &
                  bVar37 & bVar38 & bVar75 & bVar39 & bVar40 & bVar76 & bVar41 & bVar42 & bVar77 &
                  bVar43 & bVar44 & bVar78 & bVar45 & bVar79 & bVar46 & bVar80 & bVar47 & bVar81 &
                  bVar48 & bVar82 & bVar49 & bVar83 & bVar50 & bVar84 & bVar51 & bVar85 & bVar52 &
                  bVar86 & bVar53;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_00a57750 @ 0x00a57750 (SporeApp(V2).c:1021070) [ci_lift, vcall_this]
bool FUN_00a57750_ghidra(void *this, int param_1, int param_2, int param_3)
{
  float fVar1;
  bool bVar2;
  int iVar3;
  undefined4 local_8;
  
  if (*(int *)((int)this + 0x34) != 0) {
    (**(code **)(*(int *)this + 0xc))((void *)(this), *(int *)((int)this + 0x34));
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8 = (uint)(longlong)ROUND(fVar1 * 1.3333334);
  *(uint *)((int)this + 0x30) = local_8;
  if (local_8 < 3) {
    *(undefined4 *)((int)this + 0x30) = 3;
  }
  else {
    iVar3 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
    *(int *)((int)this + 0x30) = iVar3 + 1;
  }
  if ((*(uint *)((int)this + 0x30) & 0x3fffffff) == 8) {
    bVar2 = FUN_00a53210(this,0x20,param_1 + 1,param_2,param_3);
    return bVar2;
  }
  bVar2 = FUN_00a53210(this,0x20,param_1,param_2,param_3);
  if (bVar2) {
    iVar3 = (**(code **)(*(int *)this + 8))((void *)(this), *(int *)((int)this + 0x30) * 4);
    *(int *)((int)this + 0x34) = iVar3;
    return iVar3 != 0;
  }
  return false;
}

// EA_Audio_Eapd_Collection_keynode_splice @ 0x00a57840 (SporeApp(V2).c:1021110)
void EA_Audio_Eapd_Collection_keynode_splice(int param_1, undefined4 param_2, int param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  
  if (param_3 != param_4) {
    piVar1 = *(int **)(param_4 + 4);
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_3 + 4);
    **(int **)(param_3 + 4) = *piVar1;
    piVar2 = *(int **)(param_1 + 4);
    *piVar2 = param_3;
    *(int **)(param_3 + 4) = piVar2;
    *piVar1 = param_1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}

// FUN_00a57880 @ 0x00a57880 (SporeApp(V2).c:1021131) [vcall_this]
undefined4 * FUN_00a57880(void *this, int param_1)
{
  int iVar1;
  undefined4 *_Dst;
  
  iVar1 = param_1 * 4 + 4;
  _Dst = (undefined4 *)0x0;
  if (iVar1 == 0x20) {
    _Dst = *(undefined4 **)((int)this + 0x40);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)
             (**(code **)(*(int *)((int)this + 0x28) + 8))((void *)((int)this + 0x28), *(undefined4 *)((int)this + 0x34));
    }
    else {
      *(undefined4 *)((int)this + 0x40) = *_Dst;
    }
    if (_Dst != (undefined4 *)0x0) {
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
      if (*(uint *)((int)this + 0x48) < *(uint *)((int)this + 0x44)) {
        *(uint *)((int)this + 0x48) = *(uint *)((int)this + 0x44);
      }
    }
  }
  else if (iVar1 == *(int *)((int)this + 0x4c) * 4) {
    _Dst = *(undefined4 **)((int)this + 0x50);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00a57900 @ 0x00a57900 (SporeApp(V2).c:1021165) [vcall_this]
void FUN_00a57900(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar3 = FUN_00a57880(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 4) + uVar5 * 4);
      while (iVar1 != 0) {
        if (*(int *)(iVar1 + 8) == 1) {
          uVar4 = *(uint *)(iVar1 + 0xc) & 0x7fffffff;
        }
        else if (*(int *)(iVar1 + 8) == 2) {
          uVar4 = *(uint *)(iVar1 + 0xc);
        }
        else {
          uVar4 = 0;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar5 * 4) = *(undefined4 *)(iVar1 + 0x1c);
        *(undefined4 *)(iVar1 + 0x1c) = puVar3[uVar4 % param_1];
        puVar3[uVar4 % param_1] = iVar1;
        iVar1 = *(int *)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar2 != *(undefined4 **)((int)this + 0x50))) {
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -1;
    if ((*(undefined4 **)((int)this + 0x38) <= puVar2) &&
       (puVar2 < *(undefined4 **)((int)this + 0x3c))) {
      *puVar2 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 **)((int)this + 0x40) = puVar2;
      *(undefined4 **)((int)this + 4) = puVar3;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    (**(code **)(*(int *)((int)this + 0x28) + 0xc))((void *)((int)this + 0x28), puVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// sym_1_DoFindNode_419230 @ 0x00a579d0 (SporeApp(V2).c:1021217)
int sym_1_DoFindNode_419230(int param_1, int param_2)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_2 + 8);
    do {
      if (iVar1 == *(int *)(param_1 + 8)) {
        if (iVar1 == 1) {
          if (*(float *)(param_2 + 0xc) == *(float *)(param_1 + 0xc)) {
            return param_1;
          }
        }
        else if ((iVar1 == 2) && (*(int *)(param_2 + 0xc) == *(int *)(param_1 + 0xc))) {
          return param_1;
        }
      }
      param_1 = *(int *)(param_1 + 0x1c);
    } while (param_1 != 0);
  }
  return 0;
}

// FUN_00a57a20 @ 0x00a57a20 (SporeApp(V2).c:1021243)
void FUN_00a57a20(void *this, int *param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int local_8;
  int *local_4;
  
  if (*(int *)(param_2 + 8) == 1) {
    uVar3 = *(uint *)(param_2 + 0xc) & 0x7fffffff;
  }
  else if (*(int *)(param_2 + 8) == 2) {
    uVar3 = *(uint *)(param_2 + 0xc);
  }
  else {
    uVar3 = 0;
  }
  uVar1 = *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  local_4 = (int *)(iVar2 + (uVar3 % uVar1) * 4);
  local_8 = sym_1_DoFindNode_419230(*local_4,param_2);
  if (local_8 == 0) {
    local_8 = *(int *)(iVar2 + uVar1 * 4);
    local_4 = (int *)(iVar2 + uVar1 * 4);
  }
  *param_1 = local_8;
  param_1[1] = (int)local_4;
  return;
}

// FUN_00a57aa0 @ 0x00a57aa0 (SporeApp(V2).c:1021276) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00a57aa0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)((int)this + 0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)
             (**(code **)(*(int *)((int)this + 0x28) + 8))((void *)((int)this + 0x28), *(undefined4 *)((int)this + 0x34));
  }
  else {
    *(undefined4 *)((int)this + 0x40) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
    if (*(uint *)((int)this + 0x48) < *(uint *)((int)this + 0x44)) {
      *(uint *)((int)this + 0x48) = *(uint *)((int)this + 0x44);
    }
    puVar3 = puVar1;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  puVar1[7] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a57af0 @ 0x00a57af0 (SporeApp(V2).c:1021309) [vcall_this]
void FUN_00a57af0(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[7];
        if (puVar2 != *(undefined4 **)((int)this + 0x50)) {
          *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -1;
          if ((puVar2 < *(undefined4 **)((int)this + 0x38)) ||
             (*(undefined4 **)((int)this + 0x3c) <= puVar2)) {
            (**(code **)(*(int *)((int)this + 0x28) + 0xc))((void *)((int)this + 0x28), puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x40);
            *(undefined4 **)((int)this + 0x40) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00a57c60 @ 0x00a57c60 (SporeApp(V2).c:1021398) [frame]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a57c60(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
#define local_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = param_1;
  local_8 = param_2;
  uVar3 = FUN_00a57b60((void *)(param_1 + 0x30),1,param_2,local_4,local_10,&param_1);
  if ((char)uVar3 != '\0') {
    DAT_0167545c = DAT_0167545c + 1;
    if (DAT_0167545c < 1000) {
      for (puVar1 = *(undefined4 **)(*(int *)(iVar2 + 0x1e8) + 8); puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)*puVar1) {
        EA_Audio_Eapd_pd_float((int *)puVar1[1],param_2);
      }
    }
    DAT_0167545c = DAT_0167545c + -1;
    FUN_00a49e40(*(int *)(iVar2 + 0x1ec),DAT_016758ac,DAT_016758b0,local_10[0],param_1);
  }
  return;
}
#undef local_10
#undef local_8
#undef local_4
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a57d20 @ 0x00a57d20 (SporeApp(V2).c:1021427) [frame]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a57d20(int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = param_3;
  uVar2 = param_2;
  iVar1 = param_1;
  uVar4 = FUN_00a57b60((void *)(param_1 + 0x30),2,param_2,param_3,&local_4,&param_1);
  if ((char)uVar4 != '\0') {
    FUN_00a49df0(*(int *)(iVar1 + 0x1e8),uVar2,uVar3);
    FUN_00a49e40(*(int *)(iVar1 + 0x1ec),DAT_016758ac,DAT_016758b0,local_4,param_1);
  }
  return;
}
#undef local_4
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a57da0 @ 0x00a57da0 (SporeApp(V2).c:1021449) [frame]
void FUN_00a57da0(int param_1, undefined4 param_2, undefined4 param_3, double param_4_, undefined4 *param_5)
{
  GHIDRA_FRAME(0x8);
  float param_4 = (float)param_4_;
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_4 == 0.0) {
    DAT_0167545c = DAT_0167545c + 1;
    if ((DAT_0167545c < 1000) &&
       (piVar3 = *(int **)(*(int *)(param_1 + 0x1ec) + 8), piVar3 != (int *)0x0)) {
      param_4 = (float)*(int *)(param_1 + 0x18c);
      do {
        EA_Audio_Eapd_pd_float((int *)piVar3[1],param_4);
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      DAT_0167545c = DAT_0167545c + -1;
      return;
    }
  }
  else {
    if (param_4 != 1.4013e-45) {
      return;
    }
    uVar2 = FUN_00a57b60((void *)(param_1 + 0x30),*param_5,param_5[1],param_5[2],&param_4,&local_4);
    if ((char)uVar2 == '\0') {
      return;
    }
    param_4 = (float)(int)param_4;
    DAT_0167545c = DAT_0167545c + 1;
    if (DAT_0167545c < 1000) {
      for (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x1ec) + 8); puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)*puVar1) {
        EA_Audio_Eapd_pd_float((int *)puVar1[1],param_4);
      }
    }
  }
  DAT_0167545c = DAT_0167545c + -1;
  return;
}
#undef local_4

// FUN_00a57ea0 @ 0x00a57ea0 (SporeApp(V2).c:1021494) [frame]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a57ea0(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar3 = local_c;
  if (param_4 == 2) {
    iVar1 = atom_getint(param_5 + 3);
    uVar2 = EA_Audio_Eapd_CollRecv_LookupIndex((void *)(param_1 + 0x30),*param_5,param_5[1],param_5[2],iVar1,puVar3);
    if ((char)uVar2 != '\0') {
      FUN_00a49e40(*(int *)(param_1 + 0x1ec),DAT_016758ac,DAT_016758b0,1,local_c);
    }
  }
  return;
}
#undef local_c
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a57f20 @ 0x00a57f20 (SporeApp(V2).c:1021516) [frame]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a57f20(int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar3 = *(int **)(param_1 + 0x1d4);
  if ((int *)(param_1 + 0x1d4) != piVar3) {
    do {
      if (piVar3[2] == 2) {
        FUN_00a49df0(*(int *)(param_1 + 0x1e8),piVar3[3],piVar3[4]);
      }
      else {
        iVar1 = piVar3[3];
        DAT_0167545c = DAT_0167545c + 1;
        if (DAT_0167545c < 1000) {
          for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x1e8) + 8); puVar2 != (undefined4 *)0x0
              ; puVar2 = (undefined4 *)*puVar2) {
            EA_Audio_Eapd_pd_float((int *)puVar2[1],iVar1);
          }
        }
        DAT_0167545c = DAT_0167545c + -1;
      }
      local_c = piVar3[2];
      local_8 = piVar3[3];
      local_10 = 0;
      local_14 = 0;
      local_4 = piVar3[4];
      FUN_00a57a20((void *)(param_1 + 0x180),local_1c,(int)&local_14);
      if (*(int *)(*(int *)(param_1 + 0x184) + *(int *)(param_1 + 0x188) * 4) != local_1c[0]) {
        local_20 = *(undefined4 *)(local_1c[0] + 0x14);
        local_24 = *(undefined4 *)(local_1c[0] + 0x18);
      }
      FUN_00a49e40(*(int *)(param_1 + 0x1ec),DAT_016758ac,DAT_016758b0,local_20,local_24);
      piVar3 = (int *)*piVar3;
    } while ((int *)(param_1 + 0x1d4) != piVar3);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a58260 @ 0x00a58260 (SporeApp(V2).c:1021567) [frame]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a58260(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (param_4 == 2) {
    iVar1 = FUN_00a671f0(*(uint *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),DAT_016755f4);
    if (iVar1 != 0) {
      puVar4 = local_c;
      iVar2 = atom_getint(param_5 + 3);
      uVar3 = EA_Audio_Eapd_CollRecv_LookupIndex((void *)(iVar1 + 0x30),*param_5,param_5[1],param_5[2],iVar2,puVar4);
      if ((char)uVar3 != '\0') {
        FUN_00a49e40(*(int *)(param_1 + 0xc),DAT_016758ac,DAT_016758b0,1,local_c);
      }
    }
  }
  return;
}
#undef local_c
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a582f0 @ 0x00a582f0 (SporeApp(V2).c:1021593) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a582f0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a576c0();
  extern uint LAB_00a57730();
  extern uint LAB_00a58040();
  extern uint LAB_00a580d0();
  extern uint LAB_00a58150();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"collread");
  DAT_01675610 = EA_Audio_Eapd_class_new_m2(*puVar6,(byte *)puVar6[1],((int)LAB_00a576c0),0,0x30,0,6,0);
  bVar7 = DAT_01675610 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_01675610,((int)LAB_00a58040));
  bVar2 = EA_Audio_Eapd_class_addsymbol(DAT_01675610,((int)LAB_00a580d0));
  puVar6 = gensym(local_8,"length");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_01675610,((int)LAB_00a58150),*puVar6,puVar6[1],9,0);
  puVar6 = gensym(local_8,"nth");
  bVar4 = EA_Audio_Eapd_class_addmethod1(DAT_01675610,((int)FUN_00a58260),*puVar6,puVar6[1],9,0);
  puVar6 = gensym(local_8,"set");
  bVar5 = EA_Audio_Eapd_class_addmethod1(DAT_01675610,((int)LAB_00a57730),*puVar6,puVar6[1],2,0);
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef local_8

// FUN_00a583e0 @ 0x00a583e0 (SporeApp(V2).c:1021621) [vcall_this]
int * FUN_00a583e0(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2[7];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  puVar2 = (undefined4 *)*param_3;
  if (puVar2 == param_2) {
    *param_3 = puVar2[7];
  }
  else {
    for (puVar3 = (undefined4 *)puVar2[7]; puVar3 != param_2; puVar3 = (undefined4 *)puVar3[7]) {
      puVar2 = puVar3;
    }
    puVar2[7] = puVar3[7];
  }
  if (param_2 != *(undefined4 **)((int)this + 0x50)) {
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -1;
    if ((*(undefined4 **)((int)this + 0x38) <= param_2) &&
       (param_2 < *(undefined4 **)((int)this + 0x3c))) {
      *param_2 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 **)((int)this + 0x40) = param_2;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      return param_1;
    }
    (**(code **)(*(int *)((int)this + 0x28) + 0xc))((void *)((int)this + 0x28), param_2);
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00a58480 @ 0x00a58480 (SporeApp(V2).c:1021663) [frame]
int * FUN_00a58480(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_2[2] == 1) {
    uVar6 = param_2[3] & 0x7fffffff;
  }
  else if (param_2[2] == 2) {
    uVar6 = param_2[3];
  }
  else {
    uVar6 = 0;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar5 = uVar6 % uVar2;
  local_8 = *(int *)((int)this + 4) + uVar5 * 4;
  iVar4 = sym_1_DoFindNode_419230(*(int *)(*(int *)((int)this + 4) + uVar5 * 4),(int)param_2);
  if (iVar4 == 0) {
    eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,uVar2,*(float *)((int)this + 0xc)
                 ,1.4013e-45);
    iVar4 = FUN_00a57aa0(this,param_2);
    if ((char)local_8 != '\0') {
      uVar5 = uVar6 % local_4;
      FUN_00a57900(this,local_4);
    }
    iVar1 = uVar5 * 4;
    *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
    *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar4;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    iVar3 = *(int *)((int)this + 4);
    *param_1 = iVar4;
    param_1[1] = iVar3 + iVar1;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
  *param_1 = iVar4;
  param_1[1] = local_8;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}
#undef local_8
#undef local_4

// FUN_00a58570 @ 0x00a58570 (SporeApp(V2).c:1021714) [frame]
bool FUN_00a58570(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  byte bVar1;
  int iVar2;
  bool bVar3;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(byte *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(byte *, 0x4)
  
  iVar2 = param_2;
  if (*(int *)((int)this + 8) != 0) {
    iVar2 = param_1;
    param_1 = param_2;
  }
  local_c = 0;
  local_8 = 0.0;
  local_4 = (byte *)0x0;
  local_18 = 0;
  local_14 = 0.0;
  local_10 = (byte *)0x0;
  if (*(int *)((int)this + 4) < 1) {
    local_8 = *(float *)(param_1 + 0xc);
    local_c = *(int *)(param_1 + 8);
    local_4 = *(byte **)(param_1 + 0x10);
    local_18 = *(int *)(iVar2 + 8);
    local_14 = *(float *)(iVar2 + 0xc);
    local_10 = *(byte **)(iVar2 + 0x10);
  }
  else {
    EA_Audio_Eapd_CollRecv_LookupIndex(*(void **)this,*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x10),*(int *)((int)this + 4),&local_c);
    EA_Audio_Eapd_CollRecv_LookupIndex(*(void **)this,*(int *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),
                 *(undefined4 *)(iVar2 + 0x10),*(int *)((int)this + 4),&local_18);
  }
  if ((local_c != local_18) || (local_c == 0)) {
    return local_18 < local_c;
  }
  if (local_c == 1) {
    if (local_8 < local_14) {
      return true;
    }
    return false;
  }
  if (local_c != 2) {
    return false;
  }
  while( true ) {
    bVar1 = *local_4;
    bVar3 = bVar1 < *local_10;
    if (bVar1 != *local_10) break;
    if (bVar1 == 0) {
      return false;
    }
    bVar1 = local_4[1];
    bVar3 = bVar1 < local_10[1];
    if (bVar1 != local_10[1]) break;
    local_4 = local_4 + 2;
    local_10 = local_10 + 2;
    if (bVar1 == 0) {
      return false;
    }
  }
  return (int)((1 - (uint)bVar3) - (uint)(bVar3 != 0)) < 0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a586d0 @ 0x00a586d0 (SporeApp(V2).c:1021785) [ci_lift, frame, vcall_this]
void FUN_00a586d0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = param_1;
  local_8 = param_2;
  local_10 = 0;
  local_14 = 0;
  local_4 = param_3;
  FUN_00a57a20((void *)((int)this + 0x150),(int *)&local_1c,(int)&local_14);
  if (local_1c != *(int **)(*(int *)((int)this + 0x154) + *(int *)((int)this + 0x158) * 4)) {
    piVar1 = (int *)local_1c[1];
    iVar2 = *local_1c;
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
    *local_1c = 0;
    local_1c[1] = 0;
    puVar3 = (undefined4 *)local_1c[6];
    *(int *)((int)this + 0x148) = *(int *)((int)this + 0x148) + -1;
    if ((puVar3 < *(undefined4 **)((int)this + 0x13c)) ||
       (*(undefined4 **)((int)this + 0x140) <= puVar3)) {
      (**(code **)(*(int *)((int)this + 300) + 0xc))((void *)((int)this + 300));
    }
    else {
      *puVar3 = *(undefined4 *)((int)this + 0x144);
      *(undefined4 **)((int)this + 0x144) = puVar3;
    }
    FUN_00a583e0((void *)((int)this + 0x150),(int *)&local_1c,local_1c,local_18);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a587a0 @ 0x00a587a0 (SporeApp(V2).c:1021829) [vcall_this]
void FUN_00a587a0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = *(int **)(param_1 + 0x154);
  iVar6 = *piVar5;
  if (iVar6 == 0) {
    piVar5 = piVar5 + 1;
    iVar6 = *piVar5;
    while (iVar6 == 0) {
      piVar5 = piVar5 + 1;
      iVar6 = *piVar5;
    }
    iVar6 = *piVar5;
  }
  if (iVar6 != *(int *)(*(int *)(param_1 + 0x154) + *(int *)(param_1 + 0x158) * 4)) {
    do {
      puVar2 = *(undefined4 **)(iVar6 + 0x18);
      *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + -1;
      if ((puVar2 < *(undefined4 **)(param_1 + 0x13c)) ||
         (*(undefined4 **)(param_1 + 0x140) <= puVar2)) {
        (**(code **)(*(int *)(param_1 + 300) + 0xc))((void *)(param_1 + 300), puVar2);
      }
      else {
        *puVar2 = *(undefined4 *)(param_1 + 0x144);
        *(undefined4 **)(param_1 + 0x144) = puVar2;
      }
      iVar6 = *(int *)(iVar6 + 0x1c);
      while (iVar6 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar6 = *piVar1;
      }
    } while (iVar6 != *(int *)(*(int *)(param_1 + 0x154) + *(int *)(param_1 + 0x158) * 4));
  }
  puVar2 = (undefined4 *)(param_1 + 0x1a4);
  puVar4 = *(undefined4 **)(param_1 + 0x1a4);
  while (puVar4 != puVar2) {
    puVar3 = (undefined4 *)*puVar4;
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4 = puVar3;
  }
  *(undefined4 **)(param_1 + 0x1a8) = puVar2;
  *puVar2 = puVar2;
  FUN_00a57af0((void *)(param_1 + 0x150),*(int *)(param_1 + 0x154),*(uint *)(param_1 + 0x158));
  *(undefined4 *)(param_1 + 0x15c) = 0;
  return;
}

// EapdAssetsT_Init @ 0x00a58950 (SporeApp(V2).c:1021887) [frame]
bool EapdAssetsT_Init(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  uint uVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  bVar1 = FUN_00a57750((void *)((int)this + 0x1c),param_1,param_2,param_3);
  if (bVar1) {
    FUN_00a57900(this,*(int *)((int)this + 0x4c) - 1);
    local_c = 0x461c4000;
    local_8 = 0x40000000;
    *(undefined4 *)((int)this + 0x10) = 0x461c4000;
    *(undefined4 *)((int)this + 0x14) = 0x40000000;
    local_4 = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    uVar2 = eastl_prime_rehash_policy_GetBucketCount(&local_c,*(uint *)((int)this + 0xc));
    if (*(uint *)((int)this + 8) < uVar2) {
      FUN_00a57900(this,uVar2);
    }
  }
  return bVar1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a589e0 @ 0x00a589e0 (SporeApp(V2).c:1021915) [code_label, regvars, vcall_this]
void FUN_00a589e0(void *param_1)
{
  extern uint LAB_0121a49b();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a49b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00a57af0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != *(undefined4 **)((int)param_1 + 0x50))) {
    *(int *)((int)param_1 + 0x44) = *(int *)((int)param_1 + 0x44) + -1;
    if ((puVar1 < *(undefined4 **)((int)param_1 + 0x38)) ||
       (*(undefined4 **)((int)param_1 + 0x3c) <= puVar1)) {
      (**(code **)(*(int *)((int)param_1 + 0x28) + 0xc))((void *)((int)param_1 + 0x28), puVar1);
    }
    else {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x40);
      *(undefined4 **)((int)param_1 + 0x40) = puVar1;
    }
  }
  local_4 = 0xffffffff;
  FUN_00a67d30((int *)((int)param_1 + 0x1c));
  ExceptionList = local_c;
  return;
}

// FUN_00a58a70 @ 0x00a58a70 (SporeApp(V2).c:1021949) [ci_lift, regvars, stackref]
void FUN_00a58a70_ghidra(void *this, undefined4 *param_1)
{
  undefined4 stack0x00000008;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  
  if (this != param_1) {
    puVar1 = *(undefined4 **)this;
    piVar2 = (int *)*param_1;
    while (piVar5 = piVar2, puVar1 != this) {
      if (piVar5 == param_1) {
        return;
      }
      bVar6 = FUN_00a58570(&stack0x00000008,(int)piVar5,(int)puVar1);
      if (bVar6) {
        piVar2 = (int *)*piVar5;
        if (piVar5 != piVar2) {
          piVar3 = (int *)piVar2[1];
          *(int *)(*piVar3 + 4) = piVar5[1];
          *(int *)piVar5[1] = *piVar3;
          puVar4 = (undefined4 *)puVar1[1];
          *puVar4 = piVar5;
          piVar5[1] = (int)puVar4;
          *piVar3 = (int)puVar1;
          puVar1[1] = piVar3;
        }
      }
      else {
        puVar1 = (undefined4 *)*puVar1;
        piVar2 = piVar5;
      }
    }
    if (piVar5 != param_1) {
      EA_Audio_Eapd_Collection_keynode_splice((int)this,param_1,(int)piVar5,(int)param_1);
    }
  }
  return;
}

// FUN_00a58af0 @ 0x00a58af0 (SporeApp(V2).c:1021994) [code_label, regvars, vcall_this]
void FUN_00a58af0(int param_1)
{
  extern uint LAB_0121a49b();
  undefined4 *puVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0121a49b;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00a57af0((void *)param_1,*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  puVar1 = *(undefined4 **)(param_1 + 4);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if ((1 < *(uint *)(param_1 + 8)) && (puVar1 != *(undefined4 **)(param_1 + 0x50))) {
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
    if ((puVar1 < *(undefined4 **)(param_1 + 0x38)) || (*(undefined4 **)(param_1 + 0x3c) <= puVar1))
    {
      (**(code **)(*(int *)(param_1 + 0x28) + 0xc))((void *)(param_1 + 0x28), puVar1);
    }
    else {
      *puVar1 = *(undefined4 *)(param_1 + 0x40);
      *(undefined4 **)(param_1 + 0x40) = puVar1;
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00a67d30((int *)(param_1 + 0x1c));
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a58b00 @ 0x00a58b00 (SporeApp(V2).c:1022028) [code_label, frame, regvars]
bool FUN_00a58b00(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0121a588();
  bool bVar1;
  bool bVar2;
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = PTR_DAT_015543b0;
  puStack_8 = &LAB_0121a588;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x1ac) = param_1;
  *(int *)((int)this + 0x1b0) = param_2;
  local_18 = &PTR_LAB_01454f9c;
  local_14 = 0;
  local_4 = 0;
  bVar1 = FUN_00a53210((void *)((int)this + 0x120),param_2 * 0xc,param_1,param_3,(int)&local_18);
  bVar2 = EapdAssetsT_Init((void *)((int)this + 0x150),param_1,param_3,(int)&local_18);
  ExceptionList = local_c;
  return bVar2 && bVar1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a58cf0 @ 0x00a58cf0 (SporeApp(V2).c:1022114)
#undef DAT_01675600
#define DAT_01675600 (*(uint *)GIMG(0x1675600))
void FUN_00a58cf0(int param_1, int param_2, int param_3, int param_4, int *param_5)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *this;
  int *piVar5;
  int *piVar6;
  
  iVar1 = -1;
  iVar4 = 1;
  piVar2 = param_5;
  iVar3 = param_4;
  if (0 < param_4) {
    do {
      if ((*piVar2 == 2) && (DAT_01675600 == piVar2[1])) {
        iVar4 = iVar4 + 1;
        if (param_3 <= iVar1) {
          param_3 = iVar1;
        }
        iVar1 = -1;
      }
      else {
        iVar1 = iVar1 + 1;
      }
      iVar3 = iVar3 + -1;
      piVar2 = piVar2 + 3;
    } while (iVar3 != 0);
  }
  if (param_3 <= iVar1) {
    param_3 = iVar1;
  }
  if (param_2 <= iVar4) {
    param_2 = iVar4;
  }
  this = (void *)(param_1 + 0x30);
  iVar3 = GetAllocator_3e5830();
  FUN_00a58b00(this,param_2,param_3,iVar3);
  piVar2 = param_5;
  piVar5 = param_5;
  piVar6 = param_5;
  if (0 < param_4) {
    do {
      piVar5 = piVar5 + 3;
      param_5 = piVar2;
      if (((*piVar6 == 2) && (DAT_01675600 == piVar6[1])) &&
         (iVar3 = ((int)piVar5 - (int)piVar2) / 0xc, param_5 = piVar5, 2 < iVar3)) {
        FUN_00a58ba0(this,*piVar2,piVar2[1],piVar2[2],iVar3 - 2,piVar2 + 3);
      }
      param_4 = param_4 + -1;
      piVar2 = param_5;
      piVar6 = piVar6 + 3;
    } while (param_4 != 0);
  }
  iVar3 = ((int)piVar5 - (int)param_5) / 0xc;
  if (1 < iVar3) {
    FUN_00a58ba0(this,*param_5,param_5[1],param_5[2],iVar3 - 1,param_5 + 3);
  }
  return;
}
#undef DAT_01675600
#define DAT_01675600 (*(int *)GIMG(0x1675600))

// FUN_00a58ec0 @ 0x00a58ec0 (SporeApp(V2).c:1022179) [code_label, frame, reloc_const_lab]
byte FUN_00a58ec0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a57700();
  extern uint LAB_00a57730();
  extern uint LAB_00a588d0();
  extern uint LAB_00a58920();
  extern uint LAB_00a58e70();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  bool bVar6;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar5 = gensym(local_8,"collwrite");
  DAT_0167561c = EA_Audio_Eapd_class_new_m2(*puVar5,(byte *)puVar5[1],((int)LAB_00a57700),0,0x30,0,6,0);
  bVar6 = DAT_0167561c != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_0167561c,((int)LAB_00a58e70));
  puVar5 = gensym(local_8,"delete");
  bVar2 = EA_Audio_Eapd_class_addmethod1(DAT_0167561c,((int)LAB_00a588d0),*puVar5,puVar5[1],9,0);
  puVar5 = gensym(local_8,"clear");
  bVar3 = FUN_00a48a30(DAT_0167561c,((int)LAB_00a58920),*puVar5,puVar5[1],0);
  puVar5 = gensym(local_8,"set");
  bVar4 = EA_Audio_Eapd_class_addmethod1(DAT_0167561c,((int)LAB_00a57730),*puVar5,puVar5[1],2,0);
  return bVar4 & bVar6 & bVar1 & bVar2 & bVar3;
}
#undef local_8

// FUN_00a58fa0 @ 0x00a58fa0 (SporeApp(V2).c:1022208) [ci_lift, code_label, frame, regvars]
void FUN_00a58fa0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0121a240();
  int ****ppppiVar1;
  int ***pppiVar2;
  int ***pppiVar3;
  undefined4 ****ppppuVar4;
  int ****ppppiVar5;
  int ****ppppiVar6;
#define local_28 GHIDRA_FVAR(int ***, 0x28)
#define local_24 GHIDRA_FVAR(int ***, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 ***, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 ***, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puStack_10 = &LAB_0121a240;
  local_14 = ExceptionList;
  ppppiVar1 = *(int *****)this;
  if ((ppppiVar1 != this) && (ppppiVar1 != *(int *****)((int)this + 4))) {
    local_24 = (int ***)&local_28;
    local_28 = (int ***)&local_28;
    local_1c = &local_20;
    local_20 = &local_20;
    local_c = 1;
    ppppiVar5 = ppppiVar1;
    ppppiVar6 = this;
    do {
      ppppiVar5 = (int ****)*ppppiVar5;
      if (ppppiVar5 == ppppiVar6) break;
      ppppiVar6 = (int ****)ppppiVar6[1];
    } while (ppppiVar5 != ppppiVar6);
    ExceptionList = &local_14;
    if (ppppiVar1 != ppppiVar5) {
      local_24 = ppppiVar5[1];
      ExceptionList = &local_14;
      (*local_24)[1] = (int *)ppppiVar1[1];
      *ppppiVar1[1] = *local_24;
      ppppiVar1[1] = (int ***)&local_28;
      *local_24 = (int **)&local_28;
      local_28 = (int ***)ppppiVar1;
    }
    if (*(void **)this != this) {
      local_1c = *(undefined4 ****)((int)this + 4);
      *(undefined4 *****)((int)*(void **)this + 4) = &local_20;
      *local_1c = &local_20;
      *(void **)this = this;
      *(void **)((int)this + 4) = this;
    }
    FUN_00a58fa0(&local_28,param_1,param_2,param_3);
    FUN_00a58fa0(&local_20,param_1,param_2,param_3);
    pppiVar2 = *(int ****)this;
    if ((int ****)local_28 != &local_28) {
      pppiVar3 = (int ***)pppiVar2[1];
      *pppiVar3 = (int **)local_28;
      local_28[1] = (int **)pppiVar3;
      *local_24 = (int **)pppiVar2;
      pppiVar2[1] = (int **)local_24;
      local_28 = (int ***)&local_28;
      local_24 = local_28;
    }
    FUN_00a58a70(this,&local_20);
    if ((undefined4 ****)local_20 != &local_20) {
      do {
        ppppuVar4 = (undefined4 ****)*local_20;
        local_20[1] = (undefined4 ***)0x0;
        *local_20 = (undefined4 ***)0x0;
        local_20 = ppppuVar4;
      } while (ppppuVar4 != &local_20);
    }
    if ((int ****)local_28 != &local_28) {
      do {
        ppppiVar1 = (int ****)*local_28;
        local_28[1] = (int **)0x0;
        *local_28 = (int **)0x0;
        local_28 = (int ***)ppppiVar1;
      } while (ppppiVar1 != &local_28);
    }
  }
  ExceptionList = local_14;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef local_c

// FUN_00a59150 @ 0x00a59150 (SporeApp(V2).c:1022294) [code_label, regvars]
void FUN_00a59150(int param_1)
{
  extern uint LAB_0121a27a();
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0121a27a;
  local_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &local_c;
  FUN_00a587a0(param_1);
  FUN_00620230((undefined4 *)(param_1 + 0x1a4));
  local_4 = local_4 & 0xffffff00;
  FUN_00a589e0((void *)(param_1 + 0x150));
  local_4 = 0xffffffff;
  FUN_00a531b0((int *)(param_1 + 0x120));
  ExceptionList = local_c;
  return;
}

// FUN_00a59250 @ 0x00a59250 (SporeApp(V2).c:1022317) [code_label, frame, regvars]
void * FUN_00a59250(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0121a2a0();
#define local_44 GHIDRA_FVAR(undefined **, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined **, 0x38)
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
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0121a2a0;
  local_c = ExceptionList;
  local_44 = &PTR_LAB_01454f9c;
  local_40 = 0;
  local_3c = param_1;
  local_38 = &PTR_LAB_01454f9c;
  local_34 = 0;
  local_30 = param_1;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00a665f0(this,(int)&local_44);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_00a67d30((int *)&local_44);
  ExceptionList = local_c;
  return this;
}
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
#undef puStack_8
#undef local_4

// FUN_00a592f0 @ 0x00a592f0 (SporeApp(V2).c:1022365) [code_label, regvars]
undefined4 * FUN_00a592f0(void *this, undefined4 param_1)
{
  extern uint LAB_0121a2be();
  undefined1 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a2be;
  local_c = ExceptionList;
  puVar1 = (undefined1 *)((int)this + 0x10);
  ExceptionList = &local_c;
  *(undefined1 **)((int)this + 4) = puVar1;
  *(undefined1 **)this = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x90;
  *puVar1 = 0;
  puVar1 = (undefined1 *)((int)this + 0xa0);
  *(undefined1 **)((int)this + 0x94) = puVar1;
  *(undefined1 **)((int)this + 0x90) = puVar1;
  *(int *)((int)this + 0x98) = (int)this + 0x120;
  *puVar1 = 0;
  *(undefined ***)((int)this + 0x120) = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(char **)((int)this + 0x128) = "EAPd/CollectionAtomPool";
  *(undefined ***)((int)this + 300) = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(char **)((int)this + 0x134) = "EAPd/CollectionAtomPool";
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  local_4 = 0;
  FUN_00a59250((void *)((int)this + 0x150),"EAPd/CollectionMap");
  iVar2 = (int)this + 0x1a4;
  *(int *)((int)this + 0x1a8) = iVar2;
  *(int *)iVar2 = iVar2;
  *(undefined4 *)((int)this + 0x1b4) = param_1;
  *(undefined4 *)((int)this + 0x1ac) = 0;
  *(undefined4 *)((int)this + 0x1b0) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00a593e0 @ 0x00a593e0 (SporeApp(V2).c:1022413) [ci_lift, code_label, frame, regvars]
#undef DAT_016755fc
#undef DAT_01675608
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016755fc (*(uint *)GIMG(0x16755fc))
#define DAT_01675608 (*(uint *)GIMG(0x1675608))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
int FUN_00a593e0_ghidra(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0121a2e4();
  void *this;
  float fVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  int iVar10;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a2e4;
  local_c = ExceptionList;
  uVar8 = 0xffffffff;
  iVar10 = 0;
  local_14 = DAT_0167589c;
  local_10 = DAT_016758a0;
  local_24 = 0xffffffff;
  bVar2 = false;
  fVar9 = DAT_0167589c;
  if (0 < param_3) {
    pfVar3 = (float *)(param_4 + 4);
    do {
      if (pfVar3[-1] == 2.8026e-45) {
        fVar1 = *pfVar3;
        if (DAT_01675608 == fVar1) {
          iVar10 = iVar10 + 1;
          bVar2 = true;
          break;
        }
        if (DAT_0167589c == fVar9) {
          fVar9 = fVar1;
          local_14 = fVar1;
          local_10 = pfVar3[1];
        }
      }
      else {
        uVar7 = (uint)*pfVar3;
        if (uVar8 == 0xffffffff) {
          uVar8 = ((int)uVar7 < 0) - 1 & uVar7;
        }
        else if ((local_24 == 0xffffffff) && (local_24 = 1, 0 < (int)uVar7)) {
          local_24 = uVar7;
        }
      }
      iVar10 = iVar10 + 1;
      pfVar3 = pfVar3 + 3;
    } while (iVar10 < param_3);
  }
  ExceptionList = &local_c;
  if ((DAT_0167589c != fVar9) &&
     (ExceptionList = &local_c, iVar4 = FUN_00a671f0((uint)fVar9,local_10,DAT_016755f4), iVar4 != 0)
     ) {
    ExceptionList = local_c;
    return 0;
  }
  if (uVar8 == 0xffffffff) {
    uVar8 = 0;
  }
  if (local_24 == 0xffffffff) {
    local_24 = 1;
  }
  iVar4 = FUN_00a49390(DAT_016755f4);
  this = (void *)(iVar4 + 0x30);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_00a592f0(this,iVar4);
  }
  *(float *)(iVar4 + 0x28) = local_14;
  *(float *)(iVar4 + 0x2c) = local_10;
  local_4 = 0xffffffff;
  uVar5 = FUN_00a49d30(iVar4,DAT_016758ac,DAT_016758b0);
  *(undefined4 *)(iVar4 + 0x1ec) = uVar5;
  puVar6 = gensym((uint *)&local_14,"float or symbol");
  uVar5 = FUN_00a49d30(iVar4,*puVar6,puVar6[1]);
  *(undefined4 *)(iVar4 + 0x1e8) = uVar5;
  if (bVar2) {
    FUN_00a58cf0(iVar4,uVar8,local_24,param_3 - iVar10,(int *)(param_4 + iVar10 * 0xc));
  }
  else {
    iVar10 = GetAllocator_3e5830();
    FUN_00a58b00(this,uVar8,local_24,iVar10);
  }
  if (DAT_0167589c != *(float *)(iVar4 + 0x28)) {
    sym_0_hash_multimap_3f96f0(iVar4,*(uint *)(iVar4 + 0x28),*(undefined4 *)(iVar4 + 0x2c));
  }
  iVar10 = FUN_00a671f0(DAT_016755f8,DAT_016755fc,DAT_016755f4);
  if (iVar10 != 0) {
    FUN_00a671b0(iVar10,DAT_016755f8);
  }
  sym_0_hash_multimap_3f96f0(iVar4,DAT_016755f8,DAT_016755fc);
  ExceptionList = local_c;
  return iVar4;
}
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016755fc
#undef DAT_01675608
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016755fc (*(undefined4 *)GIMG(0x16755fc))
#define DAT_01675608 (*(float *)GIMG(0x1675608))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a59630 @ 0x00a59630 (SporeApp(V2).c:1022521) [ci_lift]
#undef DAT_016755fc
#undef DAT_0167589c
#define DAT_016755fc (*(uint *)GIMG(0x16755fc))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a59630_ghidra(int param_1)
{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x28) != DAT_0167589c) {
    FUN_00a671b0(param_1,*(uint *)(param_1 + 0x28));
  }
  iVar1 = FUN_00a671f0(DAT_016755f8,DAT_016755fc,DAT_016755f4);
  if (iVar1 == param_1) {
    FUN_00a671b0(param_1,DAT_016755f8);
  }
  FUN_00a59150(param_1 + 0x30);
  return;
}
#undef DAT_016755fc
#undef DAT_0167589c
#define DAT_016755fc (*(undefined4 *)GIMG(0x16755fc))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a59690 @ 0x00a59690 (SporeApp(V2).c:1022541) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_016755fc
#undef DAT_01675600
#undef DAT_01675608
#undef _DAT_01675604
#undef _DAT_0167560c
#undef _DAT_01675618
#undef _DAT_01675620
#undef _DAT_01675624
#define DAT_016755fc (*(uint *)GIMG(0x16755fc))
#define DAT_01675600 (*(uint *)GIMG(0x1675600))
#define DAT_01675608 (*(uint *)GIMG(0x1675608))
#define _DAT_01675604 (*(undefined4 *)GIMG(0x1675604))
#define _DAT_0167560c (*(undefined4 *)GIMG(0x167560c))
#define _DAT_01675618 (*(undefined4 *)GIMG(0x1675618))
#define _DAT_01675620 (*(undefined4 *)GIMG(0x1675620))
#define _DAT_01675624 (*(undefined4 *)GIMG(0x1675624))
byte FUN_00a59690(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a58890();
  extern uint LAB_00a588c0();
  extern uint LAB_00a58e00();
  extern uint LAB_00a591c0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  uint *puVar10;
  bool bVar11;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar10 = gensym(local_8,"coll");
  DAT_016755f4 = EA_Audio_Eapd_class_new_m2(*puVar10,(byte *)puVar10[1],((int)FUN_00a593e0),((int)FUN_00a59630),0x1f0,0,9,0);
  bVar11 = DAT_016755f4 != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_016755f4,((int)LAB_00a58e00));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_016755f4,((int)FUN_00a57c60));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_016755f4,((int)FUN_00a57d20));
  puVar10 = gensym(local_8,"delete");
  bVar4 = EA_Audio_Eapd_class_addmethod1(DAT_016755f4,((int)LAB_00a58890),*puVar10,puVar10[1],9,0);
  puVar10 = gensym(local_8,"length");
  bVar5 = EA_Audio_Eapd_class_addmethod1(DAT_016755f4,((int)FUN_00a57da0),*puVar10,puVar10[1],9,0);
  puVar10 = gensym(local_8,"clear");
  bVar6 = FUN_00a48a30(DAT_016755f4,((int)LAB_00a588c0),*puVar10,puVar10[1],0);
  puVar10 = gensym(local_8,"nth");
  bVar7 = EA_Audio_Eapd_class_addmethod1(DAT_016755f4,((int)FUN_00a57ea0),*puVar10,puVar10[1],9,0);
  puVar10 = gensym(local_8,"dump");
  bVar8 = FUN_00a48a30(DAT_016755f4,((int)FUN_00a57f20),*puVar10,puVar10[1],0);
  puVar10 = gensym(local_8,"sort");
  bVar9 = EA_Audio_Eapd_class_addmethod2(DAT_016755f4,((int)LAB_00a591c0),*puVar10,puVar10[1],5,6,0);
  puVar10 = gensym(local_8,"down");
  DAT_01675614 = *puVar10;
  _DAT_01675618 = puVar10[1];
  puVar10 = gensym(local_8,"up");
  _DAT_01675620 = *puVar10;
  _DAT_01675624 = puVar10[1];
  puVar10 = gensym(local_8,(char *)&_SubStr_013fe618);
  DAT_01675608 = *puVar10;
  _DAT_0167560c = puVar10[1];
  puVar10 = gensym(local_8,",");
  DAT_01675600 = *puVar10;
  _DAT_01675604 = puVar10[1];
  puVar10 = gensym(local_8,"#C");
  DAT_016755f8 = *puVar10;
  DAT_016755fc = puVar10[1];
  return bVar11 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9;
}
#undef local_8
#undef DAT_016755fc
#undef DAT_01675600
#undef DAT_01675608
#undef _DAT_01675604
#undef _DAT_0167560c
#undef _DAT_01675618
#undef _DAT_01675620
#undef _DAT_01675624
#define DAT_016755fc (*(undefined4 *)GIMG(0x16755fc))
#define DAT_01675600 (*(int *)GIMG(0x1675600))
#define DAT_01675608 (*(float *)GIMG(0x1675608))

// EA_Audio_Eapd_x_coll_all_setup @ 0x00a598d0 (SporeApp(V2).c:1022595)
byte EA_Audio_Eapd_x_coll_all_setup(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = FUN_00a59690();
  bVar2 = FUN_00a582f0();
  bVar3 = FUN_00a58ec0();
  return bVar3 & bVar1 & 1 & bVar2;
}

// FUN_00a59a10 @ 0x00a59a10 (SporeApp(V2).c:1022610) [code_label, frame, reloc_const_lab]
byte FUN_00a59a10(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a598f0();
  extern uint LAB_00a59940();
  extern uint LAB_00a599a0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,(char *)&_Str2_01408a5c);
  DAT_0167562c = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a598f0),0,0x2c,0,5,0);
  bVar5 = DAT_0167562c != 0;
  puVar4 = gensym(local_8,"i");
  bVar1 = FUN_00a48e00(((int)LAB_00a598f0),*puVar4,puVar4[1],5,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_0167562c,((int)LAB_00a59940));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_0167562c,((int)LAB_00a599a0));
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a59bb0 @ 0x00a59bb0 (SporeApp(V2).c:1022632) [code_label, frame, reloc_const_lab]
byte FUN_00a59bb0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a59ab0();
  extern uint LAB_00a59b00();
  extern uint LAB_00a59b50();
  extern uint LAB_00a5c400();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"float");
  DAT_01675678 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a59ab0),0,0x2c,0,1,0);
  bVar5 = DAT_01675678 != 0;
  puVar4 = gensym(local_8,"f");
  bVar1 = FUN_00a48e00(((int)LAB_00a59b00),*puVar4,puVar4[1],5,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675678,((int)LAB_00a5c400));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675678,((int)LAB_00a59b50));
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a59cf0 @ 0x00a59cf0 (SporeApp(V2).c:1022654) [code_label, frame, reloc_const_lab]
byte FUN_00a59cf0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a59c50();
  extern uint LAB_00a59ca0();
  extern uint LAB_00a59cc0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"symbol");
  DAT_01675640 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a59c50),0,0x30,0,2,0);
  bVar5 = DAT_01675640 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675640,((int)LAB_00a59ca0));
  bVar2 = EA_Audio_Eapd_class_addsymbol(DAT_01675640,((int)LAB_00a59cc0));
  bVar3 = class_addanything(DAT_01675640,((int)LAB_00a59cc0));
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a59dc0 @ 0x00a59dc0 (SporeApp(V2).c:1022675) [code_label, frame, reloc_const_lab]
byte FUN_00a59dc0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a59d70();
  extern uint LAB_00a59db0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  bool bVar8;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar7 = gensym(local_8,"bang");
  DAT_01675664 = EA_Audio_Eapd_class_new_m1(*puVar7,(byte *)puVar7[1],((int)LAB_00a59d70),0,0x28,0,0);
  bVar8 = DAT_01675664 != 0;
  puVar7 = gensym(local_8,"b");
  bVar1 = FUN_00a48db0(((int)LAB_00a59d70),*puVar7,puVar7[1],0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675664,((int)LAB_00a59db0));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675664,((int)LAB_00a59db0));
  bVar4 = EA_Audio_Eapd_class_addsymbol(DAT_01675664,((int)LAB_00a59db0));
  bVar5 = EA_Audio_Eapd_class_addlist(DAT_01675664,((int)LAB_00a59db0));
  bVar6 = class_addanything(DAT_01675664,((int)LAB_00a59db0));
  return bVar6 & bVar8 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5;
}
#undef local_8

// FUN_00a59f30 @ 0x00a59f30 (SporeApp(V2).c:1022703) [code_label, frame, reloc_const_lab]
byte FUN_00a59f30(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a59e90();
  extern uint LAB_00a59eb0();
  extern uint LAB_00a59ed0();
  extern uint LAB_00a59f00();
  extern uint LAB_00a5a000();
  extern uint LAB_00a5a020();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  bool bVar8;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar7 = gensym(local_8,"send");
  DAT_01675654 = EA_Audio_Eapd_class_new_m2(*puVar7,(byte *)puVar7[1],((int)LAB_00a59f00),0,0x30,0,6,0);
  bVar8 = DAT_01675654 != 0;
  puVar7 = gensym(local_8,"s");
  bVar1 = FUN_00a48e00(((int)LAB_00a59f00),*puVar7,puVar7[1],6,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675654,((int)LAB_00a59e90));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675654,((int)LAB_00a5a000));
  bVar4 = EA_Audio_Eapd_class_addsymbol(DAT_01675654,((int)LAB_00a59eb0));
  bVar5 = EA_Audio_Eapd_class_addlist(DAT_01675654,((int)LAB_00a5a020));
  bVar6 = class_addanything(DAT_01675654,((int)LAB_00a59ed0));
  return bVar6 & bVar8 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5;
}
#undef local_8

// FUN_00a5a0a0 @ 0x00a5a0a0 (SporeApp(V2).c:1022731) [code_label, frame, reloc_const_lab]
byte FUN_00a5a0a0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a59e90();
  extern uint LAB_00a59eb0();
  extern uint LAB_00a59ed0();
  extern uint LAB_00a5a000();
  extern uint LAB_00a5a020();
  extern uint LAB_00a5a050();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"forward");
  DAT_01675630 = EA_Audio_Eapd_class_new_m2(*puVar6,(byte *)puVar6[1],((int)LAB_00a5a050),0,0x30,0,6,0);
  bVar7 = DAT_01675630 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675630,((int)LAB_00a59e90));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_01675630,((int)LAB_00a5a000));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_01675630,((int)LAB_00a59eb0));
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_01675630,((int)LAB_00a5a020));
  bVar5 = class_addanything(DAT_01675630,((int)LAB_00a59ed0));
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef local_8

// FUN_00a5a1b0 @ 0x00a5a1b0 (SporeApp(V2).c:1022756) [code_label, frame, reloc_const_lab]
byte FUN_00a5a1b0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4c2e0();
  extern uint LAB_00a59db0();
  extern uint LAB_00a5a140();
  extern uint LAB_00a5a160();
  extern uint LAB_00a61460();
  extern uint LAB_00a614b0();
  extern uint LAB_00a614e0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  bool bVar8;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar7 = gensym(local_8,"receive");
  DAT_01675648 = EA_Audio_Eapd_class_new_m2(*puVar7,(byte *)puVar7[1],((int)LAB_00a5a160),((int)LAB_00a4c2e0),0x30,8,6,0);
  bVar8 = DAT_01675648 != 0;
  puVar7 = gensym(local_8,"r");
  bVar1 = FUN_00a48e00(((int)LAB_00a5a160),*puVar7,puVar7[1],6,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675648,((int)LAB_00a59db0));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675648,((int)LAB_00a61460));
  bVar4 = EA_Audio_Eapd_class_addsymbol(DAT_01675648,((int)LAB_00a5a140));
  bVar5 = EA_Audio_Eapd_class_addlist(DAT_01675648,((int)LAB_00a614b0));
  bVar6 = class_addanything(DAT_01675648,((int)LAB_00a614e0));
  return bVar6 & bVar8 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5;
}
#undef local_8

// FUN_00a5a330 @ 0x00a5a330 (SporeApp(V2).c:1022784)
void FUN_00a5a330(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  
  if (*(int *)(param_1 + 0x28) == 1) {
    iVar2 = *(int *)(param_1 + 0x2c);
    pfVar3 = *(float **)(param_1 + 0x30);
    while (iVar2 != 0) {
      iVar2 = iVar2 + -1;
      if (*pfVar3 == param_2) {
        FUN_00a49da0((int)pfVar3[2]);
        return;
      }
      pfVar3 = pfVar3 + 3;
    }
  }
  DAT_0167545c = DAT_0167545c + 1;
  if (DAT_0167545c < 1000) {
    for (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x34) + 8); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      EA_Audio_Eapd_pd_float((int *)puVar1[1],param_2);
    }
  }
  DAT_0167545c = DAT_0167545c + -1;
  return;
}

// FUN_00a5a410 @ 0x00a5a410 (SporeApp(V2).c:1022816) [frame]
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_016758b4
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_01675898 (*(int *)GIMG(0x1675898))
#define DAT_016758b4 (*(undefined4 *)GIMG(0x16758b4))
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
#define DAT_016758c8 (*(undefined4 *)GIMG(0x16758c8))
int FUN_00a5a410(undefined4 param_1, undefined4 param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (param_3 == 0) {
    local_c[0] = 1;
    local_c[1] = 0;
    param_4 = local_c;
  }
  else if (param_3 != 1) {
    iVar1 = FUN_00a49390(DAT_01675660);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x2c) = param_3;
      pfVar3 = getbytes(param_3 * 0xc,"EAPd/t_selectelement");
      *(float **)(iVar1 + 0x30) = pfVar3;
      *(int *)(iVar1 + 0x28) = *param_4;
      if (0 < param_3) {
        iVar7 = 0;
        do {
          fVar4 = (float)FUN_00a49d30(iVar1,DAT_016758b4,DAT_016758b8);
          pfVar3[2] = fVar4;
          iVar6 = *param_4;
          *(int *)(iVar1 + 0x28) = iVar6;
          if (iVar6 == 1) {
            fVar8 = FUN_00a468f0(iVar7,param_3,(int)param_4);
            *pfVar3 = (float)fVar8;
          }
          else {
            pfVar5 = (float *)FUN_00a46950(local_14,iVar7,param_3,(int)param_4);
            *pfVar3 = *pfVar5;
            pfVar3[1] = pfVar5[1];
          }
          iVar7 = iVar7 + 1;
          pfVar3 = pfVar3 + 3;
        } while (iVar7 < param_3);
      }
      uVar2 = FUN_00a49d30(iVar1,DAT_016758c4,DAT_016758c8);
      *(undefined4 *)(iVar1 + 0x34) = uVar2;
    }
    return iVar1;
  }
  iVar1 = FUN_00a49390(DAT_0167565c);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x28) = *param_4;
    *(int *)(iVar1 + 0x2c) = param_4[1];
    *(int *)(iVar1 + 0x30) = param_4[2];
    uVar2 = FUN_00a49d30(iVar1,DAT_016758b4,DAT_016758b8);
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    if (*param_4 == 1) {
      FUN_00a49a00(iVar1,iVar1 + 0x2c);
      iVar7 = DAT_016758c8;
      iVar6 = DAT_016758c4;
    }
    else {
      FUN_00a49ab0(iVar1,iVar1 + 0x2c);
      iVar7 = DAT_01675898;
      iVar6 = DAT_01675894;
    }
    uVar2 = FUN_00a49d30(iVar1,iVar6,iVar7);
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
  }
  return iVar1;
}
#undef local_14
#undef local_c
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_016758b4
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_01675898 (*(undefined4 *)GIMG(0x1675898))
#define DAT_016758b4 (*(int *)GIMG(0x16758b4))
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))
#define DAT_016758c8 (*(int *)GIMG(0x16758c8))

// FUN_00a5a590 @ 0x00a5a590 (SporeApp(V2).c:1022892) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5a590(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5a280();
  extern uint LAB_00a5a2f0();
  extern uint LAB_00a5a3c0();
  extern uint LAB_00a5a960();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  bool bVar8;
  bool bVar9;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar7 = gensym(local_8,"select");
  DAT_0167565c = EA_Audio_Eapd_class_new_m1(*puVar7,(byte *)puVar7[1],0,0,0x3c,0,0);
  bVar8 = DAT_0167565c != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_0167565c,((int)LAB_00a5a280));
  bVar2 = EA_Audio_Eapd_class_addsymbol(DAT_0167565c,((int)LAB_00a5a2f0));
  puVar7 = gensym(local_8,"select");
  DAT_01675660 = EA_Audio_Eapd_class_new_m1(*puVar7,(byte *)puVar7[1],0,((int)LAB_00a5a960),0x38,0,0);
  bVar9 = DAT_01675660 != 0;
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675660,((int)FUN_00a5a330));
  bVar4 = EA_Audio_Eapd_class_addsymbol(DAT_01675660,((int)LAB_00a5a3c0));
  puVar7 = gensym(local_8,"select");
  bVar5 = FUN_00a48e00(((int)FUN_00a5a410),*puVar7,puVar7[1],9,0);
  puVar7 = gensym(local_8,"sel");
  bVar6 = FUN_00a48e00(((int)FUN_00a5a410),*puVar7,puVar7[1],9,0);
  return bVar6 & bVar8 & bVar1 & bVar2 & bVar9 & bVar3 & bVar4 & bVar5;
}
#undef local_8

// FUN_00a5a730 @ 0x00a5a730 (SporeApp(V2).c:1022925)
#undef DAT_01675894
#undef DAT_016758ac
#undef DAT_016758b0
#undef DAT_016758b4
#undef DAT_016758c4
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
#define DAT_016758b4 (*(undefined4 *)GIMG(0x16758b4))
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
void FUN_00a5a730(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  
  if (*(int *)(param_1 + 0x28) == 1) {
    if (param_4 == 0) {
      return;
    }
    fVar5 = FUN_00a46760(param_5);
    iVar3 = *(int *)(param_1 + 0x2c);
    pfVar4 = *(float **)(param_1 + 0x30);
    while (iVar3 != 0) {
      iVar3 = iVar3 + -1;
      if (*pfVar4 == (float)fVar5) {
        if ((1 < param_4) && (param_5[3] == 2)) {
          FUN_00a49eb0((int)pfVar4[2],param_5[4],param_5[5],param_4 + -2,param_5 + 6);
          return;
        }
        FUN_00a49e40((int)pfVar4[2],DAT_016758ac,DAT_016758b0,param_4 + -1,param_5 + 3);
        return;
      }
      pfVar4 = pfVar4 + 3;
    }
  }
  else if (param_4 < 2) {
    if (param_4 == 0) {
      iVar3 = *(int *)(param_1 + 0x2c);
      piVar2 = *(int **)(param_1 + 0x30);
      while (iVar3 != 0) {
        iVar3 = iVar3 + -1;
        if (*piVar2 == DAT_016758b4) {
          FUN_00a49da0(piVar2[2]);
          return;
        }
        piVar2 = piVar2 + 3;
      }
    }
    else if (*param_5 == 1) {
      iVar3 = *(int *)(param_1 + 0x2c);
      piVar2 = *(int **)(param_1 + 0x30);
      while (iVar3 != 0) {
        iVar3 = iVar3 + -1;
        if (*piVar2 == DAT_016758c4) {
          iVar3 = param_5[1];
          DAT_0167545c = DAT_0167545c + 1;
          if (DAT_0167545c < 1000) {
            for (puVar1 = *(undefined4 **)(piVar2[2] + 8); puVar1 != (undefined4 *)0x0;
                puVar1 = (undefined4 *)*puVar1) {
              EA_Audio_Eapd_pd_float((int *)puVar1[1],iVar3);
            }
          }
          DAT_0167545c = DAT_0167545c + -1;
          return;
        }
        piVar2 = piVar2 + 3;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x2c);
      piVar2 = *(int **)(param_1 + 0x30);
      while (iVar3 != 0) {
        iVar3 = iVar3 + -1;
        if (*piVar2 == DAT_01675894) {
          FUN_00a49df0(piVar2[2],param_5[1],param_5[2]);
          return;
        }
        piVar2 = piVar2 + 3;
      }
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x2c);
    piVar2 = *(int **)(param_1 + 0x30);
    while (iVar3 != 0) {
      iVar3 = iVar3 + -1;
      if (*piVar2 == DAT_016758ac) {
        if ((0 < param_4) && (*param_5 == 2)) {
          FUN_00a49eb0(piVar2[2],param_5[1],param_5[2],param_4 + -1,param_5 + 3);
          return;
        }
        FUN_00a49e40(piVar2[2],DAT_016758ac,DAT_016758b0,param_4,param_5);
        return;
      }
      piVar2 = piVar2 + 3;
    }
  }
  FUN_00a49e40(*(int *)(param_1 + 0x34),DAT_016758ac,DAT_016758b0,param_4,param_5);
  return;
}
#undef DAT_01675894
#undef DAT_016758ac
#undef DAT_016758b0
#undef DAT_016758b4
#undef DAT_016758c4
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))
#define DAT_016758b4 (*(int *)GIMG(0x16758b4))
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))

// FUN_00a5aa70 @ 0x00a5aa70 (SporeApp(V2).c:1023023) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5aa70(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5a690();
  extern uint LAB_00a5a960();
  extern uint LAB_00a5a980();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"route");
  DAT_01675668 = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)LAB_00a5a980),((int)LAB_00a5a960),0x38,0,9,0);
  bVar4 = DAT_01675668 != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_01675668,((int)FUN_00a5a730));
  bVar2 = class_addanything(DAT_01675668,((int)LAB_00a5a690));
  return bVar2 & bVar4 & bVar1;
}
#undef local_8

// FUN_00a5aae0 @ 0x00a5aae0 (SporeApp(V2).c:1023042) [frame]
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_01675898 (*(int *)GIMG(0x1675898))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
int FUN_00a5aae0(undefined4 param_1, undefined4 param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar1 = FUN_00a49390(DAT_0167566c);
  if (iVar1 != 0) {
    if (param_3 == 0) {
      param_3 = 2;
      param_4 = local_18;
      local_18[0] = 1;
      local_18[1] = 0;
      local_c = 1;
      local_8 = 0;
    }
    *(int *)(iVar1 + 0x28) = param_3;
    pvVar2 = getbytes(param_3 * 0xc,"EAPd/t_pack_atoms");
    *(void **)(iVar1 + 0x2c) = pvVar2;
    pvVar2 = getbytes(param_3 * 0xc,"EAPd/t_pack_atoms");
    puVar4 = *(undefined4 **)(iVar1 + 0x2c);
    iVar5 = 0;
    *(void **)(iVar1 + 0x30) = pvVar2;
    if (0 < param_3) {
      puVar3 = puVar4 + 1;
      do {
        if (*param_4 == 1) {
          *puVar4 = 1;
          puVar4[1] = param_4[1];
          puVar4[2] = param_4[2];
          if (iVar5 != 0) {
            FUN_00a49a00(iVar1,puVar3);
          }
        }
        else if (*param_4 == 2) {
          if ((*(char *)param_4[2] == 's') || (*(char *)param_4[2] == 'S')) {
            *puVar4 = 2;
            *puVar3 = DAT_01675894;
            puVar3[1] = DAT_01675898;
            if (iVar5 != 0) {
              FUN_00a49ab0(iVar1,puVar3);
            }
          }
          else {
            *puVar4 = 1;
            *puVar3 = 0;
            if (iVar5 != 0) {
              FUN_00a49a00(iVar1,puVar3);
            }
          }
        }
        iVar5 = iVar5 + 1;
        param_4 = param_4 + 3;
        puVar4 = puVar4 + 3;
        puVar3 = puVar3 + 3;
      } while (iVar5 < param_3);
    }
    FUN_00a49d30(iVar1,DAT_016758ac,DAT_016758b0);
  }
  return iVar1;
}
#undef local_18
#undef local_c
#undef local_8
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_01675898 (*(undefined4 *)GIMG(0x1675898))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5ac40 @ 0x00a5ac40 (SporeApp(V2).c:1023112)
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5ac40(int param_1)
{
  size_t _Size;
  void *_Dst;
  bool bVar1;
  
  _Dst = *(void **)(param_1 + 0x30);
  _Size = *(int *)(param_1 + 0x28) * 0xc;
  bVar1 = _Dst != (void *)0x0;
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  else {
    _Dst = getbytes(_Size,"EAPd/t_pack_atoms");
  }
  memcpy(_Dst,*(void **)(param_1 + 0x2c),_Size);
  FUN_00a49e40(*(int *)(param_1 + 0xc),DAT_016758ac,DAT_016758b0,*(undefined4 *)(param_1 + 0x28),
               _Dst);
  if (!bVar1) {
    FUN_00a49650(_Dst);
    return;
  }
  *(void **)(param_1 + 0x30) = _Dst;
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5ad40 @ 0x00a5ad40 (SporeApp(V2).c:1023141)
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5ad40(int *param_1, int param_2, int param_3, int param_4, int *param_5)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = getbytes((param_4 * 3 + 3) * 4,"EAPd/t_pack_atoms");
  iVar3 = param_4;
  piVar1 = piVar2;
  if (0 < param_4) {
    do {
      piVar1[3] = *param_5;
      piVar1[4] = param_5[1];
      piVar1[5] = param_5[2];
      param_5 = param_5 + 3;
      iVar3 = iVar3 + -1;
      piVar1 = piVar1 + 3;
    } while (iVar3 != 0);
  }
  *piVar2 = 2;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  FUN_00a49b40(param_1,DAT_016758ac,DAT_016758b0,param_4 + 1,piVar2);
  FUN_00a49650(piVar2);
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5add0 @ 0x00a5add0 (SporeApp(V2).c:1023171)
void FUN_00a5add0(int param_1)
{
  FUN_00a49650(*(undefined4 *)(param_1 + 0x2c));
  FUN_00a49650(*(undefined4 *)(param_1 + 0x30));
  return;
}

// FUN_00a5ae10 @ 0x00a5ae10 (SporeApp(V2).c:1023181) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5ae10(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5acc0();
  extern uint LAB_00a5ace0();
  extern uint LAB_00a5ad10();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"pack");
  DAT_0167566c = EA_Audio_Eapd_class_new_m2(*puVar6,(byte *)puVar6[1],((int)FUN_00a5aae0),((int)FUN_00a5add0),0x34,0,9,0);
  bVar7 = DAT_0167566c != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_0167566c,((int)FUN_00a5ac40));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_0167566c,((int)LAB_00a5acc0));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_0167566c,((int)LAB_00a5ace0));
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_0167566c,((int)LAB_00a5ad10));
  bVar5 = class_addanything(DAT_0167566c,((int)FUN_00a5ad40));
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef local_8

// FUN_00a5afa0 @ 0x00a5afa0 (SporeApp(V2).c:1023206)
void FUN_00a5afa0(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (*(int *)(param_1 + 0x28) < param_4) {
    param_4 = *(int *)(param_1 + 0x28);
  }
  piVar5 = (int *)(*(int *)(param_1 + 0x2c) + -8 + param_4 * 8);
  piVar4 = (int *)(param_5 + -0xc + param_4 * 0xc);
  if (param_4 != 0) {
    piVar3 = piVar4 + 1;
    do {
      iVar1 = *piVar5;
      param_4 = param_4 + -1;
      if (iVar1 == *piVar4) {
        if (iVar1 == 1) {
          iVar1 = *piVar3;
          DAT_0167545c = DAT_0167545c + 1;
          if (DAT_0167545c < 1000) {
            for (puVar2 = *(undefined4 **)(piVar5[1] + 8); puVar2 != (undefined4 *)0x0;
                puVar2 = (undefined4 *)*puVar2) {
              EA_Audio_Eapd_pd_float((int *)puVar2[1],iVar1);
            }
          }
          DAT_0167545c = DAT_0167545c + -1;
        }
        else if (iVar1 == 2) {
          FUN_00a49df0(piVar5[1],*piVar3,piVar3[1]);
        }
      }
      piVar5 = piVar5 + -2;
      piVar4 = piVar4 + -3;
      piVar3 = piVar3 + -3;
    } while (param_4 != 0);
  }
  return;
}

// FUN_00a5b070 @ 0x00a5b070 (SporeApp(V2).c:1023251)
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5b070(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 *param_5)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = getbytes((param_4 * 3 + 3) * 4,"EAPd/t_unpack_atoms");
  iVar3 = param_4;
  puVar1 = puVar2;
  if (0 < param_4) {
    do {
      puVar1[3] = *param_5;
      puVar1[4] = param_5[1];
      puVar1[5] = param_5[2];
      param_5 = param_5 + 3;
      iVar3 = iVar3 + -1;
      puVar1 = puVar1 + 3;
    } while (iVar3 != 0);
  }
  *puVar2 = 2;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  FUN_00a5afa0(param_1,DAT_016758ac,DAT_016758b0,param_4 + 1,(int)puVar2);
  FUN_00a49650(puVar2);
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5b120 @ 0x00a5b120 (SporeApp(V2).c:1023282) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5b120(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5aeb0();
  extern uint LAB_00a5b100();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"unpack");
  DAT_0167563c = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)LAB_00a5aeb0),((int)LAB_00a5b100),0x30,0,9,0);
  bVar4 = DAT_0167563c != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_0167563c,((int)FUN_00a5afa0));
  bVar2 = class_addanything(DAT_0167563c,((int)FUN_00a5b070));
  return bVar2 & bVar4 & bVar1;
}
#undef local_8

// FUN_00a5b330 @ 0x00a5b330 (SporeApp(V2).c:1023301) [frame]
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5b330(double param_1_, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar3 = *(int *)((int)param_1 + 0x28);
  piVar4 = (int *)(*(int *)((int)param_1 + 0x2c) + -8 + iVar3 * 8);
  while (iVar3 != 0) {
    iVar1 = *piVar4;
    iVar3 = iVar3 + -1;
    if (iVar1 == 1) {
      if (param_4 == 0) {
        param_1 = 0.0;
      }
      else {
        fVar5 = FUN_00a46760(param_5);
        param_1 = (float)fVar5;
      }
      DAT_0167545c = DAT_0167545c + 1;
      if (DAT_0167545c < 1000) {
        for (puVar2 = *(undefined4 **)(piVar4[1] + 8); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)*puVar2) {
          EA_Audio_Eapd_pd_float((int *)puVar2[1],param_1);
        }
      }
      DAT_0167545c = DAT_0167545c + -1;
    }
    else if (iVar1 == 0) {
      FUN_00a49da0(piVar4[1]);
    }
    else if (iVar1 == 2) {
      if (param_4 == 0) {
        FUN_00a49df0(piVar4[1],DAT_0167589c,DAT_016758a0);
      }
      else {
        puVar2 = (undefined4 *)FUN_00a46790(local_8,param_5);
        FUN_00a49df0(piVar4[1],*puVar2,puVar2[1]);
      }
    }
    else {
      FUN_00a49e40(piVar4[1],DAT_016758ac,DAT_016758b0,param_4,param_5);
    }
    piVar4 = piVar4 + -2;
  }
  return;
}
#undef local_8
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5b510 @ 0x00a5b510 (SporeApp(V2).c:1023356) [frame]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5b510(double param_1_, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = param_2;
  local_4 = param_3;
  local_c = 2;
  FUN_00a5b330(param_1,DAT_016758ac,DAT_016758b0,1,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5b550 @ 0x00a5b550 (SporeApp(V2).c:1023372) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5b550(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5b100();
  extern uint LAB_00a5b190();
  extern uint LAB_00a5b450();
  extern uint LAB_00a5b4b0();
  extern uint LAB_00a5b4d0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  bool bVar8;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar7 = gensym(local_8,"trigger");
  DAT_01675638 = EA_Audio_Eapd_class_new_m2(*puVar7,(byte *)puVar7[1],((int)LAB_00a5b190),((int)LAB_00a5b100),0x30,0,9,0);
  bVar8 = DAT_01675638 != 0;
  puVar7 = gensym(local_8,"t");
  bVar1 = FUN_00a48e00(((int)LAB_00a5b190),*puVar7,puVar7[1],9,0);
  bVar2 = EA_Audio_Eapd_class_addlist(DAT_01675638,((int)FUN_00a5b330));
  bVar3 = EA_Audio_Eapd_class_addbang(DAT_01675638,((int)LAB_00a5b4b0));
  bVar4 = EA_Audio_Eapd_class_doaddfloat(DAT_01675638,((int)LAB_00a5b4d0));
  bVar5 = EA_Audio_Eapd_class_addsymbol(DAT_01675638,((int)FUN_00a5b510));
  bVar6 = class_addanything(DAT_01675638,((int)LAB_00a5b450));
  return bVar6 & bVar8 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5;
}
#undef local_8

// FUN_00a5b7b0 @ 0x00a5b7b0 (SporeApp(V2).c:1023400) [code_label, frame, reloc_const_lab]
byte FUN_00a5b7b0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5b620();
  extern uint LAB_00a5b670();
  extern uint LAB_00a5b6a0();
  extern uint LAB_00a5b700();
  extern uint LAB_00a5b730();
  extern uint LAB_00a5b770();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"spigot");
  DAT_01675670 = EA_Audio_Eapd_class_new_m2(*puVar6,(byte *)puVar6[1],((int)LAB_00a5b620),0,0x30,0,5,0);
  bVar7 = DAT_01675670 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675670,((int)LAB_00a5b670));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_01675670,((int)LAB_00a5b6a0));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_01675670,((int)LAB_00a5b700));
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_01675670,((int)LAB_00a5b730));
  bVar5 = class_addanything(DAT_01675670,((int)LAB_00a5b770));
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef local_8

// FUN_00a5baa0 @ 0x00a5baa0 (SporeApp(V2).c:1023425) [code_label, frame, reloc_const_lab]
byte FUN_00a5baa0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5b850();
  extern uint LAB_00a5b920();
  extern uint LAB_00a5b940();
  extern uint LAB_00a5b970();
  extern uint LAB_00a5b9e0();
  extern uint LAB_00a5ba20();
  extern uint LAB_00a5ba60();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"gate");
  DAT_0167567c = EA_Audio_Eapd_class_new_m3(*puVar6,(byte *)puVar6[1],((int)LAB_00a5b850),((int)LAB_00a5b920),0x34,0,5,5,0);
  bVar7 = DAT_0167567c != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_0167567c,((int)LAB_00a5b940));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_0167567c,((int)LAB_00a5b970));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_0167567c,((int)LAB_00a5b9e0));
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_0167567c,((int)LAB_00a5ba20));
  bVar5 = class_addanything(DAT_0167567c,((int)LAB_00a5ba60));
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef local_8

// FUN_00a5bcf0 @ 0x00a5bcf0 (SporeApp(V2).c:1023450) [code_label, frame, reloc_const_lab]
byte FUN_00a5bcf0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5bb50();
  extern uint LAB_00a5bc70();
  extern uint LAB_00a5bc90();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"switch");
  DAT_01675658 = EA_Audio_Eapd_class_new_m3(*puVar2,(byte *)puVar2[1],((int)LAB_00a5bb50),((int)LAB_00a5bc70),0x34,8,5,5,0);
  bVar3 = DAT_01675658 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_01675658,((int)LAB_00a5bc90));
  return bVar1 & bVar3;
}
#undef local_8

// FUN_00a5be50 @ 0x00a5be50 (SporeApp(V2).c:1023467) [code_label, frame, reloc_const_lab]
byte FUN_00a5be50(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5bd50();
  extern uint LAB_00a5bdb0();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"moses");
  DAT_0167564c = EA_Audio_Eapd_class_new_m2(*puVar2,(byte *)puVar2[1],((int)LAB_00a5bd50),0,0x30,0,5,0);
  bVar3 = DAT_0167564c != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_0167564c,((int)LAB_00a5bdb0));
  return bVar1 & bVar3;
}
#undef local_8

// FUN_00a5bf20 @ 0x00a5bf20 (SporeApp(V2).c:1023484)
void FUN_00a5bf20(int param_1)
{
  *(undefined4 *)(param_1 + 0x28) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  do {
    if (*(int *)(param_1 + 0x2c) == 0) {
      return;
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    FUN_00a49da0(*(int *)(param_1 + 0xc));
  } while (*(int *)(param_1 + 0x28) != 0);
  return;
}

// FUN_00a5bfb0 @ 0x00a5bfb0 (SporeApp(V2).c:1023501) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5bfb0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5bea0();
  extern uint LAB_00a5bf60();
  extern uint LAB_00a5bfa0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"until");
  DAT_01675644 = EA_Audio_Eapd_class_new_m1(*puVar4,(byte *)puVar4[1],((int)LAB_00a5bea0),0,0x30,0,0);
  bVar5 = DAT_01675644 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675644,((int)FUN_00a5bf20));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_01675644,((int)LAB_00a5bf60));
  puVar4 = gensym(local_8,"bang2");
  bVar3 = FUN_00a48a30(DAT_01675644,((int)LAB_00a5bfa0),*puVar4,puVar4[1],0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a5c150 @ 0x00a5c150 (SporeApp(V2).c:1023523) [code_label, frame, reloc_const_lab]
byte FUN_00a5c150(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a57730();
  extern uint LAB_00a5c040();
  extern uint LAB_00a5c0b0();
  extern uint LAB_00a5c100();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"makefilename");
  DAT_01675628 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a5c040),0,0x30,0,6,0);
  bVar5 = DAT_01675628 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_01675628,((int)LAB_00a5c0b0));
  bVar2 = EA_Audio_Eapd_class_addsymbol(DAT_01675628,((int)LAB_00a5c100));
  puVar4 = gensym(local_8,"set");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_01675628,((int)LAB_00a57730),*puVar4,puVar4[1],2,0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a5c260 @ 0x00a5c260 (SporeApp(V2).c:1023545)
void FUN_00a5c260(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  DAT_0167545c = DAT_0167545c + 1;
  if (DAT_0167545c < 1000) {
    for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x28) + 8); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      EA_Audio_Eapd_pd_float((int *)puVar2[1],uVar1);
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  if (DAT_0167545c < 1000) {
    for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 8); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      EA_Audio_Eapd_pd_float((int *)puVar2[1],uVar1);
    }
  }
  DAT_0167545c = DAT_0167545c + -1;
  return;
}

// FUN_00a5c320 @ 0x00a5c320 (SporeApp(V2).c:1023572) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5c320(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5c1f0();
  extern uint LAB_00a5c300();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"swap");
  DAT_01675674 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a5c1f0),0,0x34,0,5,0);
  bVar5 = DAT_01675674 != 0;
  puVar4 = gensym(local_8,"fswap");
  bVar1 = FUN_00a48e00(((int)LAB_00a5c1f0),*puVar4,puVar4[1],5,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675674,((int)FUN_00a5c260));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675674,((int)LAB_00a5c300));
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a5c4d0 @ 0x00a5c4d0 (SporeApp(V2).c:1023594) [code_label, frame, reloc_const_lab]
byte FUN_00a5c4d0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5c3c0();
  extern uint LAB_00a5c400();
  extern uint LAB_00a5c460();
  extern uint LAB_00a5c4c0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"change");
  DAT_01675650 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a5c3c0),0,0x2c,0,5,0);
  bVar5 = DAT_01675650 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675650,((int)LAB_00a5c400));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_01675650,((int)LAB_00a5c460));
  puVar4 = gensym(local_8,"set");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_01675650,((int)LAB_00a5c4c0),*puVar4,puVar4[1],5,0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a5c570 @ 0x00a5c570 (SporeApp(V2).c:1023616)
int FUN_00a5c570(uint param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = FUN_00a671f0(param_1,param_2,DAT_01675680);
  if (iVar1 == 0) {
    iVar1 = FUN_00a49390(DAT_01675680);
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    sym_0_hash_multimap_3f96f0(iVar1,param_1,param_2);
  }
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  return iVar1 + 8;
}

// FUN_00a5c6f0 @ 0x00a5c6f0 (SporeApp(V2).c:1023634) [code_label, frame, reloc_const_lab]
byte FUN_00a5c6f0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5c5d0();
  extern uint LAB_00a5c620();
  extern uint LAB_00a5c680();
  extern uint LAB_00a5c6a0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"value");
  DAT_01675634 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a5c5d0),((int)LAB_00a5c6a0),0x34,0,6,0);
  bVar5 = DAT_01675634 != 0;
  puVar4 = gensym(local_8,"v");
  bVar1 = FUN_00a48e00(((int)LAB_00a5c5d0),*puVar4,puVar4[1],6,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675634,((int)LAB_00a5c620));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675634,((int)LAB_00a5c680));
  puVar4 = gensym(local_8,"value");
  DAT_01675680 = EA_Audio_Eapd_class_new_m1(*puVar4,(byte *)puVar4[1],0,0,0xc,1,0);
  return DAT_01675680 != 0 & bVar5 & bVar1 & bVar2 & bVar3;
}
#undef local_8

// FUN_00a5c7c0 @ 0x00a5c7c0 (SporeApp(V2).c:1023658)
byte FUN_00a5c7c0(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  
  bVar1 = FUN_00a59a10();
  bVar2 = FUN_00a59bb0();
  bVar3 = FUN_00a59cf0();
  bVar4 = FUN_00a59dc0();
  bVar5 = FUN_00a59f30();
  bVar6 = FUN_00a5a0a0();
  bVar7 = FUN_00a5a1b0();
  bVar8 = FUN_00a5a590();
  bVar9 = FUN_00a5aa70();
  bVar10 = FUN_00a5ae10();
  bVar11 = FUN_00a5b120();
  bVar12 = FUN_00a5b550();
  bVar13 = FUN_00a5b7b0();
  bVar14 = FUN_00a5baa0();
  bVar15 = FUN_00a5bcf0();
  bVar16 = FUN_00a5be50();
  bVar17 = FUN_00a5bfb0();
  bVar18 = FUN_00a5c150();
  bVar19 = FUN_00a5c320();
  bVar20 = FUN_00a5c4d0();
  bVar21 = FUN_00a5c6f0();
  return bVar21 & bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10
                  & bVar11 & bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 &
                  bVar20;
}

// FUN_00a5c860 @ 0x00a5c860 (SporeApp(V2).c:1023711)
void FUN_00a5c860(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00a49650(*(int *)(param_1 + 8));
  }
  puVar1 = getbytes(param_4 * 0xc,"EAPd/t_list_atoms");
  *(undefined4 **)(param_1 + 8) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  *(int *)(param_1 + 4) = param_4;
  if (0 < param_4) {
    iVar2 = param_5 - (int)puVar1;
    do {
      *puVar1 = *(undefined4 *)(iVar2 + (int)puVar1);
      puVar1[1] = *(undefined4 *)(iVar2 + 4 + (int)puVar1);
      puVar1[2] = *(undefined4 *)(iVar2 + 8 + (int)puVar1);
      puVar1 = puVar1 + 3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

// EA_Audio_Eapd_alist_anything @ 0x00a5c8e0 (SporeApp(V2).c:1023742)
void EA_Audio_Eapd_alist_anything(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00a49650(*(int *)(param_1 + 8));
  }
  puVar1 = getbytes((param_4 * 3 + 3) * 4,"EAPd/t_list_atoms");
  *(undefined4 **)(param_1 + 8) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  *(int *)(param_1 + 4) = param_4 + 1;
  *puVar1 = 2;
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar2 + 4) = param_2;
  *(undefined4 *)(iVar2 + 8) = param_3;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + 0xc);
  if (0 < param_4) {
    iVar2 = param_5 - (int)puVar1;
    do {
      *puVar1 = *(undefined4 *)(iVar2 + (int)puVar1);
      puVar1[1] = *(undefined4 *)(iVar2 + 4 + (int)puVar1);
      puVar1[2] = *(undefined4 *)(iVar2 + 8 + (int)puVar1);
      puVar1 = puVar1 + 3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

// FUN_00a5c980 @ 0x00a5c980 (SporeApp(V2).c:1023778) [frame, reloc_const_func]
#undef DAT_01675690
#define DAT_01675690 (*(undefined4 *)GIMG(0x1675690))
byte FUN_00a5c980(void)
{
  GHIDRA_FRAME(0x8);
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"list inlet");
  DAT_01675690 = EA_Audio_Eapd_class_new_m1(*puVar3,(byte *)puVar3[1],0,0,0xc,0,0);
  bVar4 = DAT_01675690 != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_01675690,((int)FUN_00a5c860));
  bVar2 = class_addanything(DAT_01675690,((int)EA_Audio_Eapd_alist_anything));
  return bVar2 & bVar4 & bVar1;
}
#undef local_8
#undef DAT_01675690
#define DAT_01675690 (*(int *)GIMG(0x1675690))

// FUN_00a5c9e0 @ 0x00a5c9e0 (SporeApp(V2).c:1023797)
#undef DAT_01675690
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675690 (*(undefined4 *)GIMG(0x1675690))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
int FUN_00a5c9e0(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = FUN_00a49390(DAT_01675684);
  uVar2 = DAT_01675690;
  if (iVar3 != 0) {
    puVar1 = (undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *puVar1 = uVar2;
    FUN_00a5c860((int)puVar1,DAT_016758ac,DAT_016758b0,param_3,param_4);
    FUN_00a49d30(iVar3,DAT_016758ac,DAT_016758b0);
    EA_Audio_Eapd_inlet_new(iVar3,puVar1,DAT_0167589c,DAT_016758a0,DAT_0167589c,DAT_016758a0);
  }
  return iVar3;
}
#undef DAT_01675690
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675690 (*(int *)GIMG(0x1675690))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5ca60 @ 0x00a5ca60 (SporeApp(V2).c:1023822) [ci_lift, regvars, stackref]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5ca60_ghidra(int param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4, int param_5)
{
  undefined4 stack0xffffffec;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar3 = param_4;
  iVar5 = *(int *)(param_1 + 0x2c) + (int)param_4;
  if (iVar5 < 100) {
    param_4 = (undefined4 *)&stack0xffffffec;
  }
  else {
    param_4 = getbytes(iVar5 * 0xc,"EAPd/t_list_atoms");
  }
  if (0 < (int)puVar3) {
    iVar2 = param_5 - (int)param_4;
    puVar1 = param_4;
    puVar4 = puVar3;
    do {
      *puVar1 = *(undefined4 *)(iVar2 + (int)puVar1);
      puVar1[1] = *(undefined4 *)(iVar2 + 4 + (int)puVar1);
      puVar1[2] = *(undefined4 *)(iVar2 + 8 + (int)puVar1);
      puVar1 = puVar1 + 3;
      puVar4 = (undefined4 *)((int)puVar4 + -1);
    } while (puVar4 != (undefined4 *)0x0);
  }
  iVar2 = *(int *)(param_1 + 0x2c);
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  if (0 < iVar2) {
    puVar3 = param_4 + (int)puVar3 * 3;
    do {
      *puVar3 = *puVar1;
      puVar3[1] = puVar1[1];
      puVar3[2] = puVar1[2];
      puVar1 = puVar1 + 3;
      puVar3 = puVar3 + 3;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_00a49e40(*(int *)(param_1 + 0xc),DAT_016758ac,DAT_016758b0,iVar5,param_4);
  if (99 < iVar5) {
    FUN_00a49650(param_4);
  }
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5cb40 @ 0x00a5cb40 (SporeApp(V2).c:1023876) [ci_lift, regvars, stackref]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5cb40_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 *param_5)
{
  undefined4 stack0xffffffec;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x2c) + 1 + param_4;
  if (iVar1 < 100) {
    puVar2 = (undefined4 *)&stack0xffffffec;
  }
  else {
    puVar2 = getbytes(iVar1 * 0xc,"EAPd/t_list_atoms");
  }
  *puVar2 = 2;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  iVar5 = param_4;
  puVar3 = puVar2;
  if (0 < param_4) {
    do {
      puVar3[3] = *param_5;
      puVar3[4] = param_5[1];
      puVar3[5] = param_5[2];
      param_5 = param_5 + 3;
      iVar5 = iVar5 + -1;
      puVar3 = puVar3 + 3;
    } while (iVar5 != 0);
  }
  iVar5 = *(int *)(param_1 + 0x2c);
  puVar3 = *(undefined4 **)(param_1 + 0x30);
  if (0 < iVar5) {
    puVar4 = puVar2 + param_4 * 3 + 3;
    do {
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
      puVar4[2] = puVar3[2];
      puVar3 = puVar3 + 3;
      puVar4 = puVar4 + 3;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_00a49e40(*(int *)(param_1 + 0xc),DAT_016758ac,DAT_016758b0,iVar1,puVar2);
  if (99 < iVar1) {
    FUN_00a49650(puVar2);
  }
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5cc30 @ 0x00a5cc30 (SporeApp(V2).c:1023930) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
byte FUN_00a5cc30(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5cf20();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"list append");
  DAT_01675684 = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)FUN_00a5c9e0),((int)LAB_00a5cf20),0x34,0,9,0);
  bVar4 = DAT_01675684 != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_01675684,((int)FUN_00a5ca60));
  bVar2 = class_addanything(DAT_01675684,((int)FUN_00a5cb40));
  FUN_00a47fc0(DAT_01675684,DAT_016758ac,DAT_016758b0);
  return bVar4 & bVar1 & bVar2;
}
#undef local_8
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5ccb0 @ 0x00a5ccb0 (SporeApp(V2).c:1023950)
#undef DAT_01675690
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675690 (*(undefined4 *)GIMG(0x1675690))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
int FUN_00a5ccb0(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = FUN_00a49390(DAT_01675694);
  uVar2 = DAT_01675690;
  if (iVar3 != 0) {
    puVar1 = (undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *puVar1 = uVar2;
    FUN_00a5c860((int)puVar1,DAT_016758ac,DAT_016758b0,param_3,param_4);
    FUN_00a49d30(iVar3,DAT_016758ac,DAT_016758b0);
    EA_Audio_Eapd_inlet_new(iVar3,puVar1,DAT_0167589c,DAT_016758a0,DAT_0167589c,DAT_016758a0);
  }
  return iVar3;
}
#undef DAT_01675690
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675690 (*(int *)GIMG(0x1675690))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5cd30 @ 0x00a5cd30 (SporeApp(V2).c:1023975) [ci_lift, regvars, stackref]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5cd30_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  undefined4 stack0xffffffe8;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x2c) + param_4;
  if (iVar5 < 100) {
    puVar1 = (undefined4 *)&stack0xffffffe8;
  }
  else {
    puVar1 = getbytes(iVar5 * 0xc,"EAPd/t_list_atoms");
  }
  iVar4 = *(int *)(param_1 + 0x2c);
  if (0 < iVar4) {
    iVar3 = *(int *)(param_1 + 0x30) - (int)puVar1;
    puVar2 = puVar1;
    do {
      *puVar2 = *(undefined4 *)(iVar3 + (int)puVar2);
      puVar2[1] = *(undefined4 *)(iVar3 + 4 + (int)puVar2);
      puVar2[2] = *(undefined4 *)(iVar3 + 8 + (int)puVar2);
      puVar2 = puVar2 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  puVar2 = puVar1 + *(int *)(param_1 + 0x2c) * 3;
  if (0 < param_4) {
    iVar4 = param_5 - (int)puVar2;
    do {
      *puVar2 = *(undefined4 *)(iVar4 + (int)puVar2);
      puVar2[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar2);
      puVar2[2] = *(undefined4 *)(iVar4 + 8 + (int)puVar2);
      puVar2 = puVar2 + 3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  FUN_00a49e40(*(int *)(param_1 + 0xc),DAT_016758ac,DAT_016758b0,iVar5,puVar1);
  if (99 < iVar5) {
    FUN_00a49650(puVar1);
  }
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5ce20 @ 0x00a5ce20 (SporeApp(V2).c:1024025) [ci_lift, regvars, stackref]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5ce20_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  undefined4 stack0xffffffec;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_4 + 1 + *(int *)(param_1 + 0x2c);
  if (iVar1 < 100) {
    puVar2 = (undefined4 *)&stack0xffffffec;
  }
  else {
    puVar2 = getbytes(iVar1 * 0xc,"EAPd/t_list_atoms");
  }
  iVar5 = *(int *)(param_1 + 0x2c);
  if (0 < iVar5) {
    iVar4 = *(int *)(param_1 + 0x30) - (int)puVar2;
    puVar3 = puVar2;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar3);
      puVar3[2] = *(undefined4 *)(iVar4 + 8 + (int)puVar3);
      puVar3 = puVar3 + 3;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  puVar2[*(int *)(param_1 + 0x2c) * 3] = 2;
  iVar5 = *(int *)(param_1 + 0x2c);
  puVar2[iVar5 * 3 + 1] = param_2;
  puVar2[iVar5 * 3 + 2] = param_3;
  puVar3 = puVar2 + (*(int *)(param_1 + 0x2c) + 1) * 3;
  if (0 < param_4) {
    iVar5 = param_5 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar5 + 4 + (int)puVar3);
      puVar3[2] = *(undefined4 *)(iVar5 + 8 + (int)puVar3);
      puVar3 = puVar3 + 3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  FUN_00a49e40(*(int *)(param_1 + 0xc),DAT_016758ac,DAT_016758b0,iVar1,puVar2);
  if (99 < iVar1) {
    FUN_00a49650(puVar2);
  }
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5cf40 @ 0x00a5cf40 (SporeApp(V2).c:1024077) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
byte FUN_00a5cf40(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5cf20();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"list prepend");
  DAT_01675694 = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)FUN_00a5ccb0),((int)LAB_00a5cf20),0x34,0,9,0);
  bVar4 = DAT_01675694 != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_01675694,((int)FUN_00a5cd30));
  bVar2 = class_addanything(DAT_01675694,((int)FUN_00a5ce20));
  FUN_00a47fc0(DAT_01675694,DAT_016758ac,DAT_016758b0);
  return bVar4 & bVar1 & bVar2;
}
#undef local_8
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5cfc0 @ 0x00a5cfc0 (SporeApp(V2).c:1024097)
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
int FUN_00a5cfc0(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00a49390(DAT_01675688);
  if (iVar1 != 0) {
    uVar2 = FUN_00a49d30(iVar1,DAT_016758ac,DAT_016758b0);
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
    uVar2 = FUN_00a49d30(iVar1,DAT_016758ac,DAT_016758b0);
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    uVar2 = FUN_00a49d30(iVar1,DAT_016758ac,DAT_016758b0);
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    FUN_00a49a00(iVar1,(undefined4 *)(iVar1 + 0x28));
    *(undefined4 *)(iVar1 + 0x28) = param_1;
  }
  return iVar1;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d040 @ 0x00a5d040 (SporeApp(V2).c:1024119)
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5d040(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (int)*(float *)(param_1 + 0x28);
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    if (iVar1 <= param_4) {
      FUN_00a49e40(*(int *)(param_1 + 0x30),DAT_016758ac,DAT_016758b0,param_4 - iVar1,
                   param_5 + iVar1 * 0xc);
      FUN_00a49e40(*(int *)(param_1 + 0x2c),DAT_016758ac,DAT_016758b0,iVar1,param_5);
      return;
    }
    FUN_00a49e40(*(int *)(param_1 + 0x34),DAT_016758ac,DAT_016758b0,param_4,param_5);
  }
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d0d0 @ 0x00a5d0d0 (SporeApp(V2).c:1024144) [ci_lift, regvars, stackref]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5d0d0_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 *param_5)
{
  undefined4 stack0xfffffff0;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_4 + 1;
  if (iVar1 < 100) {
    puVar3 = (undefined4 *)&stack0xfffffff0;
  }
  else {
    puVar3 = getbytes((param_4 * 3 + 3) * 4,"EAPd/t_list_atoms");
  }
  *puVar3 = 2;
  puVar3[1] = param_2;
  puVar3[2] = param_3;
  puVar2 = puVar3;
  if (0 < param_4) {
    do {
      puVar2[3] = *param_5;
      puVar2[4] = param_5[1];
      puVar2[5] = param_5[2];
      param_5 = param_5 + 3;
      param_4 = param_4 + -1;
      puVar2 = puVar2 + 3;
    } while (param_4 != 0);
  }
  FUN_00a5d040(param_1,DAT_016758ac,DAT_016758b0,iVar1,(int)puVar3);
  if (99 < iVar1) {
    FUN_00a49650(puVar3);
  }
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d180 @ 0x00a5d180 (SporeApp(V2).c:1024182) [frame, reloc_const_func]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
byte FUN_00a5d180(void)
{
  GHIDRA_FRAME(0x8);
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"list split");
  DAT_01675688 = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)FUN_00a5cfc0),0,0x38,0,5,0);
  bVar4 = DAT_01675688 != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_01675688,((int)FUN_00a5d040));
  bVar2 = class_addanything(DAT_01675688,((int)FUN_00a5d0d0));
  FUN_00a47fc0(DAT_01675688,DAT_016758ac,DAT_016758b0);
  return bVar4 & bVar1 & bVar2;
}
#undef local_8
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d200 @ 0x00a5d200 (SporeApp(V2).c:1024202)
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
int FUN_00a5d200(void)
{
  int iVar1;
  
  iVar1 = FUN_00a49390(DAT_0167568c);
  if (iVar1 != 0) {
    FUN_00a49d30(iVar1,DAT_016758ac,DAT_016758b0);
  }
  return iVar1;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d290 @ 0x00a5d290 (SporeApp(V2).c:1024216) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
byte FUN_00a5d290(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5d230();
  extern uint LAB_00a614e0();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"list trim");
  DAT_0167568c = EA_Audio_Eapd_class_new_m1(*puVar3,(byte *)puVar3[1],((int)FUN_00a5d200),0,0x28,0,0);
  bVar4 = DAT_0167568c != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_0167568c,((int)LAB_00a5d230));
  bVar2 = class_addanything(DAT_0167568c,((int)LAB_00a614e0));
  FUN_00a47fc0(DAT_0167568c,DAT_016758ac,DAT_016758b0);
  return bVar4 & bVar1 & bVar2;
}
#undef local_8
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d310 @ 0x00a5d310 (SporeApp(V2).c:1024236)
#undef DAT_016758cc
#define DAT_016758cc (*(undefined4 *)GIMG(0x16758cc))
int FUN_00a5d310(undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = FUN_00a49390(DAT_01675698);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x28) = param_1;
    *(undefined4 *)(iVar1 + 0x2c) = param_2;
    FUN_00a49ab0(iVar1,(undefined4 *)(iVar1 + 0x28));
    FUN_00a49d30(iVar1,DAT_016758cc,DAT_016758d0);
  }
  return iVar1;
}
#undef DAT_016758cc
#define DAT_016758cc (*(int *)GIMG(0x16758cc))

// FUN_00a5d3c0 @ 0x00a5d3c0 (SporeApp(V2).c:1024253) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
byte FUN_00a5d3c0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5d360();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"list message");
  DAT_01675698 = EA_Audio_Eapd_class_new_m2(*puVar2,(byte *)puVar2[1],((int)FUN_00a5d310),0,0x30,0,6,0);
  bVar3 = DAT_01675698 != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_01675698,((int)LAB_00a5d360));
  FUN_00a47fc0(DAT_0167568c,DAT_016758ac,DAT_016758b0);
  return bVar3 & bVar1;
}
#undef local_8
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d430 @ 0x00a5d430 (SporeApp(V2).c:1024271) [frame]
#undef DAT_016753f4
#undef DAT_0167589c
#define DAT_016753f4 (*(int *)GIMG(0x16753f4))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a5d430(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  float10 fVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((param_4 == 0) || (*param_5 != 2)) {
    DAT_016753f4 = FUN_00a5c9e0(param_2,param_3,param_4,(int)param_5);
    return;
  }
  local_4 = param_5[2];
  uVar1 = param_5[1];
  puVar2 = gensym(&local_8,"append");
  if (uVar1 == *puVar2) {
    DAT_016753f4 = FUN_00a5c9e0(param_2,param_3,param_4 + -1,(int)(param_5 + 3));
    return;
  }
  puVar2 = gensym(&local_8,"prepend");
  if (uVar1 == *puVar2) {
    DAT_016753f4 = FUN_00a5ccb0(param_2,param_3,param_4 + -1,(int)(param_5 + 3));
    return;
  }
  puVar2 = gensym(&local_8,"split");
  if (uVar1 == *puVar2) {
    fVar4 = FUN_00a468f0(1,param_4,(int)param_5);
    DAT_016753f4 = FUN_00a5cfc0((float)fVar4);
    return;
  }
  puVar2 = gensym(&local_8,"trim");
  if (uVar1 == *puVar2) {
    DAT_016753f4 = FUN_00a5d200();
    return;
  }
  puVar2 = gensym(&local_8,"message");
  if (uVar1 == *puVar2) {
    if ((param_4 < 2) || (piVar3 = param_5 + 4, param_5[3] != 2)) {
      piVar3 = &DAT_0167589c;
    }
    DAT_016753f4 = FUN_00a5d310(*piVar3,piVar3[1]);
    return;
  }
  DAT_016753f4 = 0;
  return;
}
#undef local_8
#undef local_4
#undef DAT_016753f4
#undef DAT_0167589c
#define DAT_016753f4 (*(undefined4 *)GIMG(0x16753f4))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a5d5a0 @ 0x00a5d5a0 (SporeApp(V2).c:1024323) [reloc_const_func]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
byte FUN_00a5d5a0(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  bVar1 = FUN_00a5c980();
  bVar2 = FUN_00a5cc30();
  bVar3 = FUN_00a5cf40();
  bVar4 = FUN_00a5d180();
  bVar5 = FUN_00a5d290();
  bVar6 = FUN_00a5d3c0();
  bVar7 = FUN_00a48e00(((int)FUN_00a5d430),DAT_016758ac,DAT_016758b0,9,0);
  return bVar7 & bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d620 @ 0x00a5d620 (SporeApp(V2).c:1024346) [code_label, frame, reloc_const_lab]
byte FUN_00a5d620(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a59db0();
  extern uint LAB_00a5d5f0();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"loadbang");
  DAT_016756a8 = EA_Audio_Eapd_class_new_m1(*puVar2,(byte *)puVar2[1],((int)LAB_00a5d5f0),0,0x28,8,0);
  bVar3 = DAT_016756a8 != 0;
  puVar2 = gensym(local_8,"loadbang");
  bVar1 = FUN_00a48a30(DAT_016756a8,((int)LAB_00a59db0),*puVar2,puVar2[1],0);
  return bVar1 & bVar3;
}
#undef local_8

// FUN_00a5d7a0 @ 0x00a5d7a0 (SporeApp(V2).c:1024364) [code_label, frame, reloc_const_lab]
byte FUN_00a5d7a0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5d700();
  extern uint LAB_00a5d770();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"serial");
  DAT_016756a0 = EA_Audio_Eapd_class_new_m2(*puVar2,(byte *)puVar2[1],((int)LAB_00a5d770),0,0x30,0,5,0);
  bVar3 = DAT_016756a0 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_016756a0,((int)LAB_00a5d700));
  return bVar1 & bVar3;
}
#undef local_8

// FUN_00a5d7f0 @ 0x00a5d7f0 (SporeApp(V2).c:1024381) [frame]
void FUN_00a5d7f0(int param_1)
{
  GHIDRA_FRAME(0x10);
  HANDLE hProcess;
  BOOL BVar1;
  _FILETIME *lpCreationTime;
  _FILETIME *lpExitTime;
  LPFILETIME lpKernelTime;
  LPFILETIME lpUserTime;
#define local_10 GHIDRA_FVAR(_FILETIME, 0x10)
#define local_8 GHIDRA_FVAR(_FILETIME, 0x8)
  
  lpExitTime = &local_10;
  lpCreationTime = &local_8;
  lpKernelTime = (LPFILETIME)(param_1 + 0x28);
  lpUserTime = (LPFILETIME)(param_1 + 0x30);
  hProcess = GetCurrentProcess();
  BVar1 = GetProcessTimes(hProcess,lpCreationTime,lpExitTime,lpKernelTime,lpUserTime);
  if (BVar1 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 1;
    ((LPFILETIME)(param_1 + 0x28))->dwLowDateTime = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    ((LPFILETIME)(param_1 + 0x30))->dwLowDateTime = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return;
}
#undef local_10
#undef local_8

// FUN_00a5d840 @ 0x00a5d840 (SporeApp(V2).c:1024411) [frame]
void FUN_00a5d840(double param_1_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  undefined4 *puVar1;
  float fVar2;
  HANDLE hProcess;
  BOOL BVar3;
  uint uVar4;
  uint uVar5;
  _FILETIME *lpCreationTime;
  _FILETIME *lpExitTime;
  _FILETIME *lpKernelTime;
  _FILETIME *lpUserTime;
#define local_28 GHIDRA_FVAR(_FILETIME, 0x28)
#define local_20 GHIDRA_FVAR(_FILETIME, 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(_FILETIME, 0x10)
#define local_8 GHIDRA_FVAR(_FILETIME, 0x8)
  
  fVar2 = param_1;
  lpKernelTime = &local_28;
  lpUserTime = &local_20;
  lpExitTime = &local_10;
  lpCreationTime = &local_8;
  hProcess = GetCurrentProcess();
  BVar3 = GetProcessTimes(hProcess,lpCreationTime,lpExitTime,lpKernelTime,lpUserTime);
  if (BVar3 == 0) {
    param_1 = 0.0;
  }
  else {
    uVar4 = local_28.dwLowDateTime - *(uint *)((int)param_1 + 0x30);
    uVar5 = uVar4 - *(uint *)((int)param_1 + 0x28);
    local_18 = uVar5 + local_20.dwLowDateTime;
    iStack_14 = ((((local_28.dwHighDateTime - *(int *)((int)param_1 + 0x34)) -
                  (uint)(local_28.dwLowDateTime < *(uint *)((int)param_1 + 0x30))) -
                 *(int *)((int)param_1 + 0x2c)) - (uint)(uVar4 < *(uint *)((int)param_1 + 0x28))) +
                local_20.dwHighDateTime + (uint)CARRY4(uVar5,local_20.dwLowDateTime);
    param_1 = (float)CONCAT44(iStack_14,local_18) * 0.0001;
  }
  if (999 < DAT_0167545c + 1) {
    return;
  }
  DAT_0167545c = DAT_0167545c + 1;
  for (puVar1 = *(undefined4 **)(*(int *)((int)fVar2 + 0xc) + 8); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    EA_Audio_Eapd_pd_float((int *)puVar1[1],param_1);
  }
  DAT_0167545c = DAT_0167545c + -1;
  return;
}
#undef local_28
#undef local_20
#undef local_18
#undef iStack_14
#undef local_10
#undef local_8

// FUN_00a5d990 @ 0x00a5d990 (SporeApp(V2).c:1024465) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5d990(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5d900();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"cputime");
  DAT_0167569c = EA_Audio_Eapd_class_new_m1(*puVar3,(byte *)puVar3[1],((int)LAB_00a5d900),0,0x40,0,0);
  bVar4 = DAT_0167569c != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_0167569c,((int)FUN_00a5d7f0));
  puVar3 = gensym(local_8,"bang2");
  bVar2 = FUN_00a48a30(DAT_0167569c,((int)FUN_00a5d840),*puVar3,puVar3[1],0);
  return bVar2 & bVar4 & bVar1;
}
#undef local_8

// FUN_00a5da10 @ 0x00a5da10 (SporeApp(V2).c:1024485) [code_label, frame, regvars, reloc_const_lab]
undefined4 FUN_00a5da10(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5d690();
  extern uint LAB_00a5d6e0();
  uint *puVar1;
  undefined3 extraout_var;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  FUN_00a5d620();
  puVar1 = gensym(local_8,"namecanvas");
  DAT_016756a4 = EA_Audio_Eapd_class_new_m2(*puVar1,(byte *)puVar1[1],((int)LAB_00a5d690),((int)LAB_00a5d6e0),0x34,8,6,0);
  FUN_00a5d7a0();
  FUN_00a5d990();
  return CONCAT31(extraout_var,1);
}
#undef local_8

// FUN_00a5dbd0 @ 0x00a5dbd0 (SporeApp(V2).c:1024502) [code_label]
void FUN_00a5dbd0(int param_1, undefined4 param_2)
{
  extern uint LAB_00a5dae0();
  float fVar1;
  undefined4 *puVar2;
  double *pdVar3;
  
  fVar1 = *(float *)(param_1 + 0x28);
  if (fVar1 != 0.0) {
    DAT_0167545c = DAT_0167545c + 1;
    if (DAT_0167545c < 1000) {
      for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x34) + 8); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        EA_Audio_Eapd_pd_float((int *)puVar2[1],fVar1);
      }
    }
    if (DAT_0167545c < 1000) {
      for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 8); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        EA_Audio_Eapd_pd_float((int *)puVar2[1],param_2);
      }
    }
    DAT_0167545c = DAT_0167545c + -1;
    puVar2 = getbytes(0x10,"EAPd/t_hang");
    puVar2[1] = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 **)(param_1 + 0x38) = puVar2;
    puVar2[2] = param_2;
    puVar2[3] = param_1;
    pdVar3 = (double *)FUN_00a49080(puVar2,&LAB_00a5dae0);
    *puVar2 = pdVar3;
    if (0.0 <= *(float *)(param_1 + 0x2c)) {
      FUN_00a491e0(pdVar3,*(float *)(param_1 + 0x2c));
      return;
    }
    FUN_00a491e0(pdVar3,0.0);
  }
  return;
}

// FUN_00a5dcf0 @ 0x00a5dcf0 (SporeApp(V2).c:1024543)
void FUN_00a5dcf0(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = *(int **)(param_1 + 0x38);
  while (piVar2 != (int *)0x0) {
    DAT_0167545c = DAT_0167545c + 1;
    if (DAT_0167545c < 1000) {
      for (puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x34) + 8); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)*puVar3) {
        EA_Audio_Eapd_pd_float((int *)puVar3[1],0);
      }
    }
    iVar1 = piVar2[2];
    if (DAT_0167545c < 1000) {
      for (puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 8); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)*puVar3) {
        EA_Audio_Eapd_pd_float((int *)puVar3[1],iVar1);
      }
    }
    DAT_0167545c = DAT_0167545c + -1;
    *(int *)(param_1 + 0x38) = piVar2[1];
    FUN_00a49260(*piVar2);
    FUN_00a49650(piVar2);
    piVar2 = *(int **)(param_1 + 0x38);
  }
  return;
}

// FUN_00a5de00 @ 0x00a5de00 (SporeApp(V2).c:1024577) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5de00(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5da60();
  extern uint LAB_00a5ddc0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"makenote");
  DAT_016756b8 = EA_Audio_Eapd_class_new_m3(*puVar4,(byte *)puVar4[1],((int)LAB_00a5da60),((int)LAB_00a5ddc0),0x3c,0,5,5,0);
  bVar5 = DAT_016756b8 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_016756b8,((int)FUN_00a5dbd0));
  puVar4 = gensym(local_8,"stop");
  bVar2 = FUN_00a48a30(DAT_016756b8,((int)FUN_00a5dcf0),*puVar4,puVar4[1],0);
  puVar4 = gensym(local_8,"clear");
  bVar3 = FUN_00a48a30(DAT_016756b8,((int)LAB_00a5ddc0),*puVar4,puVar4[1],0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a5df10 @ 0x00a5df10 (SporeApp(V2).c:1024600)
void FUN_00a5df10(int param_1, undefined4 param_2)
{
  float fVar1;
  undefined4 *puVar2;
  
  fVar1 = *(float *)(param_1 + 0x28);
  if (fVar1 != 0.0) {
    DAT_0167545c = DAT_0167545c + 1;
    if (DAT_0167545c < 1000) {
      for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 8); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        EA_Audio_Eapd_pd_float((int *)puVar2[1],fVar1);
      }
    }
    if (DAT_0167545c < 1000) {
      for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x2c) + 8); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        EA_Audio_Eapd_pd_float((int *)puVar2[1],param_2);
      }
    }
    DAT_0167545c = DAT_0167545c + -1;
  }
  return;
}

// FUN_00a5dfc0 @ 0x00a5dfc0 (SporeApp(V2).c:1024628) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5dfc0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5deb0();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"stripnote");
  DAT_016756b0 = EA_Audio_Eapd_class_new_m1(*puVar2,(byte *)puVar2[1],((int)LAB_00a5deb0),0,0x34,0,0);
  bVar3 = DAT_016756b0 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_016756b0,((int)FUN_00a5df10));
  return bVar1 & bVar3;
}
#undef local_8

// FUN_00a5e0f0 @ 0x00a5e0f0 (SporeApp(V2).c:1024645)
void FUN_00a5e0f0(float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  pfVar3 = param_1;
  fVar11 = 0.0;
  fVar4 = param_1[0xc];
  fVar12 = 0.0;
  fVar14 = 0.0;
  if (fVar4 <= 0.0) {
    pfVar3 = (float *)ghidra_f2p(param_1[0xb]);
    pfVar7 = (float *)0x0;
    fVar4 = -ghidra_nanf;
    if (0.0 < (float)(int)param_1[10]) {
      do {
        if (((pfVar3[1] != 0.0) && (*pfVar3 == param_2)) && ((uint)pfVar3[2] < (uint)fVar4)) {
          fVar4 = pfVar3[2];
          pfVar7 = pfVar3;
          fVar12 = fVar11;
        }
        pfVar3 = pfVar3 + 3;
        fVar11 = fVar11 + 1.0;
      } while (fVar11 < (float)(int)param_1[10]);
      if (pfVar7 != (float *)0x0) {
        pfVar7[1] = 0.0;
        pfVar7[2] = param_1[0xf];
        param_1[0xf] = (float)((int)param_1[0xf] + 1);
        DAT_0167545c = DAT_0167545c + 1;
        if (DAT_0167545c < 1000) {
          for (puVar1 = *(undefined4 **)((int)param_1[0xe] + 8); puVar1 != (undefined4 *)0x0;
              puVar1 = (undefined4 *)*puVar1) {
            EA_Audio_Eapd_pd_float((int *)puVar1[1],0);
          }
        }
        fVar4 = *pfVar7;
        if (DAT_0167545c < 1000) {
          for (puVar1 = *(undefined4 **)((int)param_1[0xd] + 8); puVar1 != (undefined4 *)0x0;
              puVar1 = (undefined4 *)*puVar1) {
            EA_Audio_Eapd_pd_float((int *)puVar1[1],fVar4);
          }
        }
        if ((DAT_0167545c < 1000) && (piVar9 = *(int **)((int)param_1[3] + 8), piVar9 != (int *)0x0)
           ) {
          do {
            EA_Audio_Eapd_pd_float((int *)piVar9[1],fVar12 + 1.0);
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        DAT_0167545c = DAT_0167545c + -1;
      }
    }
  }
  else {
    pfVar7 = param_1 + 10;
    pfVar2 = (float *)ghidra_f2p(param_1[0xb]);
    pfVar8 = (float *)0x0;
    fVar10 = -ghidra_nanf;
    param_1 = (float *)0x0;
    if (0.0 < (float)(int)*pfVar7) {
      fVar5 = -ghidra_nanf;
      do {
        if (((pfVar2[1] == 0.0) ||
            ((fVar6 = pfVar2[2], fVar13 = fVar11, pfVar7 = pfVar2, (uint)fVar5 <= (uint)fVar6 &&
             (fVar6 = fVar5, fVar13 = fVar12, pfVar7 = param_1, pfVar2[1] == 0.0)))) &&
           (fVar6 = fVar5, fVar13 = fVar12, pfVar7 = param_1, (uint)pfVar2[2] < (uint)fVar10)) {
          pfVar8 = pfVar2;
          fVar10 = pfVar2[2];
          fVar14 = fVar11;
        }
        param_1 = pfVar7;
        pfVar2 = pfVar2 + 3;
        fVar11 = fVar11 + 1.0;
        fVar5 = fVar6;
        fVar12 = fVar13;
      } while (fVar11 < (float)(int)pfVar3[10]);
      if (pfVar8 != (float *)0x0) {
        DAT_0167545c = DAT_0167545c + 1;
        if (DAT_0167545c < 1000) {
          for (puVar1 = *(undefined4 **)((int)pfVar3[0xe] + 8); puVar1 != (undefined4 *)0x0;
              puVar1 = (undefined4 *)*puVar1) {
            EA_Audio_Eapd_pd_float((int *)puVar1[1],fVar4);
          }
        }
        DAT_0167545c = DAT_0167545c + -1;
        *pfVar8 = param_2;
        DAT_0167545c = DAT_0167545c + 1;
        if (DAT_0167545c < 1000) {
          for (puVar1 = *(undefined4 **)((int)pfVar3[0xd] + 8); puVar1 != (undefined4 *)0x0;
              puVar1 = (undefined4 *)*puVar1) {
            EA_Audio_Eapd_pd_float((int *)puVar1[1],param_2);
          }
        }
        if ((DAT_0167545c < 1000) && (piVar9 = *(int **)((int)pfVar3[3] + 8), piVar9 != (int *)0x0))
        {
          do {
            EA_Audio_Eapd_pd_float((int *)piVar9[1],fVar14 + 1.0);
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        DAT_0167545c = DAT_0167545c + -1;
        pfVar8[1] = 1.4013e-45;
        pfVar8[2] = pfVar3[0xf];
        pfVar3[0xf] = (float)((int)pfVar3[0xf] + 1);
        return;
      }
      if ((param_1 != (float *)0x0) && (pfVar3[0x10] != 0.0)) {
        DAT_0167545c = DAT_0167545c + 1;
        if (DAT_0167545c < 1000) {
          for (puVar1 = *(undefined4 **)((int)pfVar3[0xe] + 8); puVar1 != (undefined4 *)0x0;
              puVar1 = (undefined4 *)*puVar1) {
            EA_Audio_Eapd_pd_float((int *)puVar1[1],0);
          }
        }
        fVar4 = *param_1;
        if (DAT_0167545c < 1000) {
          for (puVar1 = *(undefined4 **)((int)pfVar3[0xd] + 8); puVar1 != (undefined4 *)0x0;
              puVar1 = (undefined4 *)*puVar1) {
            EA_Audio_Eapd_pd_float((int *)puVar1[1],fVar4);
          }
        }
        if ((DAT_0167545c < 1000) && (piVar9 = *(int **)((int)pfVar3[3] + 8), piVar9 != (int *)0x0))
        {
          do {
            EA_Audio_Eapd_pd_float((int *)piVar9[1],fVar13 + 1.0);
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        fVar4 = pfVar3[0xc];
        if (DAT_0167545c < 1000) {
          for (puVar1 = *(undefined4 **)((int)pfVar3[0xe] + 8); puVar1 != (undefined4 *)0x0;
              puVar1 = (undefined4 *)*puVar1) {
            EA_Audio_Eapd_pd_float((int *)puVar1[1],fVar4);
          }
        }
        DAT_0167545c = DAT_0167545c + -1;
        *param_1 = param_2;
        DAT_0167545c = DAT_0167545c + 1;
        if (DAT_0167545c < 1000) {
          for (puVar1 = *(undefined4 **)((int)pfVar3[0xd] + 8); puVar1 != (undefined4 *)0x0;
              puVar1 = (undefined4 *)*puVar1) {
            EA_Audio_Eapd_pd_float((int *)puVar1[1],param_2);
          }
        }
        if ((DAT_0167545c < 1000) && (piVar9 = *(int **)((int)pfVar3[3] + 8), piVar9 != (int *)0x0))
        {
          do {
            EA_Audio_Eapd_pd_float((int *)piVar9[1],fVar13 + 1.0);
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        DAT_0167545c = DAT_0167545c + -1;
        param_1[2] = pfVar3[0xf];
        pfVar3[0xf] = (float)((int)pfVar3[0xf] + 1);
        return;
      }
    }
  }
  return;
}

// FUN_00a5e630 @ 0x00a5e630 (SporeApp(V2).c:1024821)
void FUN_00a5e630(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  float local_8;
  
  puVar3 = *(undefined4 **)(param_1 + 0x2c);
  local_8 = 0.0;
  if (0.0 < (float)*(int *)(param_1 + 0x28)) {
    do {
      if (puVar3[1] != 0) {
        DAT_0167545c = DAT_0167545c + 1;
        if (DAT_0167545c < 1000) {
          for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x38) + 8); puVar2 != (undefined4 *)0x0;
              puVar2 = (undefined4 *)*puVar2) {
            EA_Audio_Eapd_pd_float((int *)puVar2[1],0);
          }
        }
        uVar1 = *puVar3;
        if (DAT_0167545c < 1000) {
          for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x34) + 8); puVar2 != (undefined4 *)0x0;
              puVar2 = (undefined4 *)*puVar2) {
            EA_Audio_Eapd_pd_float((int *)puVar2[1],uVar1);
          }
        }
        if ((DAT_0167545c < 1000) &&
           (piVar4 = *(int **)(*(int *)(param_1 + 0xc) + 8), piVar4 != (int *)0x0)) {
          do {
            EA_Audio_Eapd_pd_float((int *)piVar4[1],local_8 + 1.0);
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        DAT_0167545c = DAT_0167545c + -1;
        puVar3[1] = 0;
        puVar3[2] = *(undefined4 *)(param_1 + 0x3c);
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      }
      local_8 = local_8 + 1.0;
      puVar3 = puVar3 + 3;
    } while (local_8 < (float)*(int *)(param_1 + 0x28));
  }
  return;
}

// FUN_00a5e7f0 @ 0x00a5e7f0 (SporeApp(V2).c:1024870) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5e7f0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5e010();
  extern uint LAB_00a5e7a0();
  extern uint LAB_00a5e7d0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"poly");
  DAT_016756ac = EA_Audio_Eapd_class_new_m3(*puVar4,(byte *)puVar4[1],((int)LAB_00a5e010),((int)LAB_00a5e7d0),0x44,0,5,5,0);
  bVar5 = DAT_016756ac != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_016756ac,((int)FUN_00a5e0f0));
  puVar4 = gensym(local_8,"stop");
  bVar2 = FUN_00a48a30(DAT_016756ac,((int)FUN_00a5e630),*puVar4,puVar4[1],0);
  puVar4 = gensym(local_8,"clear");
  bVar3 = FUN_00a48a30(DAT_016756ac,((int)LAB_00a5e7a0),*puVar4,puVar4[1],0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a5e8f0 @ 0x00a5e8f0 (SporeApp(V2).c:1024893)
void FUN_00a5e8f0(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(float *)(param_1 + 0x28) == 0.0) {
    puVar3 = *(undefined4 **)(param_1 + 0x2c);
    if (puVar3 != (undefined4 *)0x0) {
      if ((float)puVar3[1] == param_2) {
        *(undefined4 *)(param_1 + 0x2c) = *puVar3;
        FUN_00a49650(puVar3);
        return;
      }
      puVar1 = (undefined4 *)*puVar3;
      if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
        do {
          puVar2 = puVar1;
          if ((float)puVar2[1] == param_2) {
            *puVar3 = *puVar2;
            FUN_00a49650(puVar2);
            return;
          }
          puVar1 = (undefined4 *)*puVar2;
          puVar3 = puVar2;
        } while ((undefined4 *)*puVar2 != (undefined4 *)0x0);
        return;
      }
    }
  }
  else {
    puVar1 = getbytes(8,"EAPd/t_bagelem");
    *puVar1 = 0;
    puVar1[1] = param_2;
    puVar3 = *(undefined4 **)(param_1 + 0x2c);
    if (puVar3 != (undefined4 *)0x0) {
      for (puVar2 = (undefined4 *)*puVar3; puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        puVar3 = puVar2;
      }
      *puVar3 = puVar1;
      return;
    }
    *(undefined4 **)(param_1 + 0x2c) = puVar1;
  }
  return;
}

// FUN_00a5e9c0 @ 0x00a5e9c0 (SporeApp(V2).c:1024944)
void FUN_00a5e9c0(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0x2c);
  while (puVar2 != (undefined4 *)0x0) {
    uVar1 = puVar2[1];
    DAT_0167545c = DAT_0167545c + 1;
    if (DAT_0167545c < 1000) {
      for (puVar3 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 8); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)*puVar3) {
        EA_Audio_Eapd_pd_float((int *)puVar3[1],uVar1);
      }
    }
    DAT_0167545c = DAT_0167545c + -1;
    *(undefined4 *)(param_1 + 0x2c) = *puVar2;
    FUN_00a49650(puVar2);
    puVar2 = *(undefined4 **)(param_1 + 0x2c);
  }
  return;
}

// FUN_00a5ea40 @ 0x00a5ea40 (SporeApp(V2).c:1024971)
void FUN_00a5ea40(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
  while (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = *puVar1;
    FUN_00a49650(puVar1);
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
  }
  return;
}

// FUN_00a5ea70 @ 0x00a5ea70 (SporeApp(V2).c:1024987) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5ea70(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5e8a0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"bag");
  DAT_016756b4 = EA_Audio_Eapd_class_new_m1(*puVar4,(byte *)puVar4[1],((int)LAB_00a5e8a0),((int)FUN_00a5ea40),0x30,0,0);
  bVar5 = DAT_016756b4 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_016756b4,((int)FUN_00a5e8f0));
  puVar4 = gensym(local_8,"flush");
  bVar2 = FUN_00a48a30(DAT_016756b4,((int)FUN_00a5e9c0),*puVar4,puVar4[1],0);
  puVar4 = gensym(local_8,"clear");
  bVar3 = FUN_00a48a30(DAT_016756b4,((int)FUN_00a5ea40),*puVar4,puVar4[1],0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// EA_Audio_Eapd_x_note_setup @ 0x00a5eb20 (SporeApp(V2).c:1025010)
byte EA_Audio_Eapd_x_note_setup(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar1 = FUN_00a5de00();
  bVar2 = FUN_00a5dfc0();
  bVar3 = FUN_00a5e7f0();
  bVar4 = FUN_00a5ea70();
  return bVar4 & bVar1 & 1 & bVar2 & bVar3;
}

// FUN_00a5ebe0 @ 0x00a5ebe0 (SporeApp(V2).c:1025027) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5ebe0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5eb50();
  extern uint LAB_00a5ebb0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"print");
  DAT_016756bc = EA_Audio_Eapd_class_new_m2(*puVar6,(byte *)puVar6[1],((int)LAB_00a5eb50),0,0x30,0,6,0);
  bVar7 = DAT_016756bc != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_016756bc,((int)sys_gui));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_016756bc,((int)sys_gui));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_016756bc,((int)sys_gui));
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_016756bc,((int)LAB_00a5ebb0));
  bVar5 = class_addanything(DAT_016756bc,((int)LAB_00a5ebb0));
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef local_8

// thunk_FUN_00a5ebe0 @ 0x00a5ec80 (SporeApp(V2).c:1025052) [frame]
byte thunk_FUN_00a5ebe0(void)
{
  GHIDRA_FRAME(0x8);
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define auStack_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(auStack_8,"print");
  DAT_016756bc = EA_Audio_Eapd_class_new_m2(*puVar6,(byte *)puVar6[1],0xa5eb50,0,0x30,0,6,0);
  bVar7 = DAT_016756bc != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_016756bc,0xc2e4e0);
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_016756bc,0xc2e4e0);
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_016756bc,0xc2e4e0);
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_016756bc,0xa5ebb0);
  bVar5 = class_addanything(DAT_016756bc,0xa5ebb0);
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef auStack_8

// FUN_00a5ec90 @ 0x00a5ec90 (SporeApp(V2).c:1025077) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00a5ec90_ghidra(uint param_1)
{
  return (undefined4)FUN_00a68fb0(&DAT_016756fc,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a5eca0 @ 0x00a5eca0 (SporeApp(V2).c:1025086)
ulonglong FUN_00a5eca0(void)
{
  ulonglong uVar1;
  
  uVar1 = FUN_009360b0((uint *)&DAT_016756fc);
  return uVar1;
}

// FUN_00a5ecb0 @ 0x00a5ecb0 (SporeApp(V2).c:1025097)
void FUN_00a5ecb0(int param_1)
{
  FUN_00936090(&DAT_016756fc,param_1);
  return;
}

// FUN_00a5eea0 @ 0x00a5eea0 (SporeApp(V2).c:1025106) [code_label, frame, reloc_const_lab]
byte FUN_00a5eea0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5ecc0();
  extern uint LAB_00a5ece0();
  extern uint LAB_00a5ed40();
  extern uint LAB_00a5eda0();
  extern uint LAB_00a5ee30();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  DWORD DVar6;
  bool bVar7;
  bool bVar8;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar5 = gensym(local_8,"random");
  DAT_016756c0 = EA_Audio_Eapd_class_new_m2(*puVar5,(byte *)puVar5[1],((int)LAB_00a5ece0),0,0x30,0,5,0);
  bVar7 = DAT_016756c0 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_016756c0,((int)LAB_00a5eda0));
  puVar5 = gensym(local_8,"seed");
  bVar2 = EA_Audio_Eapd_class_addmethod1(DAT_016756c0,((int)LAB_00a5ecc0),*puVar5,puVar5[1],1,0);
  puVar5 = gensym(local_8,"frandom");
  DAT_016756c4 = EA_Audio_Eapd_class_new_m2(*puVar5,(byte *)puVar5[1],((int)LAB_00a5ed40),0,0x30,0,5,0);
  bVar8 = DAT_016756c4 != 0;
  bVar3 = EA_Audio_Eapd_class_addbang(DAT_016756c4,((int)LAB_00a5ee30));
  puVar5 = gensym(local_8,"seed");
  bVar4 = EA_Audio_Eapd_class_addmethod1(DAT_016756c4,((int)LAB_00a5ecc0),*puVar5,puVar5[1],1,0);
  puVar5 = gensym(local_8,"random");
  FUN_00a47fc0(DAT_016756c4,*puVar5,(char *)puVar5[1]);
  DVar6 = GetTickCount();
  FUN_00936090(&DAT_016756fc,DVar6);
  return bVar7 & bVar1 & bVar2 & bVar8 & bVar3 & bVar4;
}
#undef local_8

// FUN_00a5efd0 @ 0x00a5efd0 (SporeApp(V2).c:1025140)
void FUN_00a5efd0(int param_1)
{
  bool bVar1;
  
  bVar1 = EA_Audio_Eapd_clock_ispaused(*(int *)(param_1 + 0x28));
  if (!bVar1) {
    FUN_00a491e0(*(double **)(param_1 + 0x28),*(float *)(param_1 + 0x2c));
  }
  return;
}

// FUN_00a5f000 @ 0x00a5f000 (SporeApp(V2).c:1025154)
void FUN_00a5f000(int param_1)
{
  bool bVar1;
  
  bVar1 = EA_Audio_Eapd_clock_ispaused(*(int *)(param_1 + 0x28));
  if (!bVar1) {
    FUN_00a490b0(*(int *)(param_1 + 0x28));
    return;
  }
  return;
}

// FUN_00a5f070 @ 0x00a5f070 (SporeApp(V2).c:1025169)
void FUN_00a5f070(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  bool bVar2;
  
  fVar1 = param_1;
  bVar2 = EA_Audio_Eapd_clock_ispaused(*(int *)((int)param_1 + 0x28));
  if (!bVar2) {
    param_1 = param_2;
    if (param_2 < 0.0) {
      param_1 = 0.0;
    }
    bVar2 = EA_Audio_Eapd_clock_ispaused(*(int *)((int)fVar1 + 0x28));
    if (!bVar2) {
      *(float *)((int)fVar1 + 0x2c) = param_1;
    }
    bVar2 = EA_Audio_Eapd_clock_ispaused(*(int *)((int)fVar1 + 0x28));
    if (!bVar2) {
      FUN_00a491e0(*(double **)((int)fVar1 + 0x28),*(float *)((int)fVar1 + 0x2c));
    }
  }
  return;
}

// FUN_00a5f1e0 @ 0x00a5f1e0 (SporeApp(V2).c:1025196) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5f1e0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5f030();
  extern uint LAB_00a5f0e0();
  extern uint LAB_00a5f120();
  extern uint LAB_00a5f460();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  bool bVar8;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar7 = gensym(local_8,"delay");
  DAT_01675800 = EA_Audio_Eapd_class_new_m2(*puVar7,(byte *)puVar7[1],((int)LAB_00a5f120),((int)LAB_00a5f460),0x30,0,5,0);
  bVar8 = DAT_01675800 != 0;
  puVar7 = gensym(local_8,"del");
  bVar1 = FUN_00a48e00(((int)LAB_00a5f120),*puVar7,puVar7[1],5,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675800,((int)FUN_00a5efd0));
  puVar7 = gensym(local_8,"stop");
  bVar3 = FUN_00a48a30(DAT_01675800,((int)FUN_00a5f000),*puVar7,puVar7[1],0);
  puVar7 = gensym(local_8,"ft1");
  bVar4 = EA_Audio_Eapd_class_addmethod1(DAT_01675800,((int)LAB_00a5f030),*puVar7,puVar7[1],1,0);
  bVar5 = EA_Audio_Eapd_class_doaddfloat(DAT_01675800,((int)FUN_00a5f070));
  puVar7 = gensym(local_8,"pause");
  bVar6 = EA_Audio_Eapd_class_addmethod1(DAT_01675800,((int)LAB_00a5f0e0),*puVar7,puVar7[1],1,0);
  return bVar6 & bVar8 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5;
}
#undef local_8

// FUN_00a5f300 @ 0x00a5f300 (SporeApp(V2).c:1025227)
void FUN_00a5f300(int param_1)
{
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_00a49da0(*(int *)(param_1 + 0xc));
  if (*(int *)(param_1 + 0x30) == 0) {
    FUN_00a491e0(*(double **)(param_1 + 0x28),*(float *)(param_1 + 0x2c));
  }
  return;
}

// FUN_00a5f340 @ 0x00a5f340 (SporeApp(V2).c:1025240)
void FUN_00a5f340(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  bool bVar1;
  
  bVar1 = EA_Audio_Eapd_clock_ispaused(*(int *)(param_1 + 0x28));
  if (!bVar1) {
    if (param_2 == 0.0) {
      FUN_00a490b0(*(int *)(param_1 + 0x28));
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 0;
      FUN_00a49da0(*(int *)(param_1 + 0xc));
      if (*(int *)(param_1 + 0x30) == 0) {
        FUN_00a491e0(*(double **)(param_1 + 0x28),*(float *)(param_1 + 0x2c));
        *(undefined4 *)(param_1 + 0x30) = 1;
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  return;
}

// FUN_00a5f3c0 @ 0x00a5f3c0 (SporeApp(V2).c:1025266)
void FUN_00a5f3c0(int param_1)
{
  bool bVar1;
  
  bVar1 = EA_Audio_Eapd_clock_ispaused(*(int *)(param_1 + 0x28));
  if (!bVar1) {
    FUN_00a5f340(param_1,1.0);
  }
  return;
}

// FUN_00a5f3f0 @ 0x00a5f3f0 (SporeApp(V2).c:1025280)
void FUN_00a5f3f0(int param_1)
{
  bool bVar1;
  
  bVar1 = EA_Audio_Eapd_clock_ispaused(*(int *)(param_1 + 0x28));
  if (!bVar1) {
    FUN_00a5f340(param_1,0.0);
  }
  return;
}

// FUN_00a5f540 @ 0x00a5f540 (SporeApp(V2).c:1025294) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5f540(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5f0e0();
  extern uint LAB_00a5f420();
  extern uint LAB_00a5f460();
  extern uint LAB_00a5f470();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"metro");
  DAT_016757f4 = EA_Audio_Eapd_class_new_m2(*puVar6,(byte *)puVar6[1],((int)LAB_00a5f470),((int)LAB_00a5f460),0x34,0,5,0);
  bVar7 = DAT_016757f4 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_016757f4,((int)FUN_00a5f3c0));
  puVar6 = gensym(local_8,"stop");
  bVar2 = FUN_00a48a30(DAT_016757f4,((int)FUN_00a5f3f0),*puVar6,puVar6[1],0);
  puVar6 = gensym(local_8,"ft1");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_016757f4,((int)LAB_00a5f420),*puVar6,puVar6[1],1,0);
  bVar4 = EA_Audio_Eapd_class_doaddfloat(DAT_016757f4,((int)FUN_00a5f340));
  puVar6 = gensym(local_8,"pause");
  bVar5 = EA_Audio_Eapd_class_addmethod1(DAT_016757f4,((int)LAB_00a5f0e0),*puVar6,puVar6[1],1,0);
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef local_8

// FUN_00a5f630 @ 0x00a5f630 (SporeApp(V2).c:1025322)
void FUN_00a5f630(int param_1)
{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  undefined4 *puVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  
  fVar8 = FUN_00a49210();
  fVar9 = FUN_00a49220(*(double *)(param_1 + 0x38));
  fVar9 = -fVar9;
  DAT_0167545c = DAT_0167545c + 1;
  if (fVar9 < (float10)1e-09) {
    uVar1 = *(undefined4 *)(param_1 + 0x40);
    if (DAT_0167545c < 1000) {
      for (puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x2c) + 8); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)*puVar6) {
        EA_Audio_Eapd_pd_float((int *)puVar6[1],uVar1);
      }
    }
    DAT_0167545c = DAT_0167545c + -1;
    FUN_00a49da0(*(int *)(param_1 + 0x30));
    return;
  }
  fVar2 = *(float *)(param_1 + 0x50);
  dVar4 = *(double *)(param_1 + 0x48);
  fVar3 = *(float *)(param_1 + 0x40);
  dVar5 = *(double *)(param_1 + 0x60);
  if ((DAT_0167545c < 1000) &&
     (piVar7 = *(int **)(*(int *)(param_1 + 0x2c) + 8), piVar7 != (int *)0x0)) {
    do {
      EA_Audio_Eapd_pd_float((int *)piVar7[1],
                   (float)(((float10)fVar3 - (float10)fVar2) *
                           ((float10)(double)fVar8 - (float10)dVar4) * (float10)dVar5 +
                          (float10)fVar2));
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
    fVar9 = (float10)(double)fVar9;
  }
  DAT_0167545c = DAT_0167545c + -1;
  if ((float10)*(float *)(param_1 + 0x58) <= fVar9) {
    fVar9 = (float10)*(float *)(param_1 + 0x58);
  }
  FUN_00a491e0(*(double **)(param_1 + 0x28),(float)fVar9);
  return;
}

// FUN_00a5f750 @ 0x00a5f750 (SporeApp(V2).c:1025376)
void FUN_00a5f750(double param_1_, undefined4 param_2)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  bool bVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar4 = param_1;
  bVar5 = EA_Audio_Eapd_clock_ispaused(*(int *)((int)param_1 + 0x28));
  if (!bVar5) {
    fVar6 = FUN_00a49210();
    if ((*(int *)((int)param_1 + 0x54) != 0) && (0.0 < *(float *)((int)param_1 + 0x68))) {
      if (fVar6 <= (float10)*(double *)((int)param_1 + 0x38)) {
        fVar7 = ((float10)*(float *)((int)param_1 + 0x40) - (float10)*(float *)((int)param_1 + 0x50)
                ) * (fVar6 - (float10)*(double *)((int)param_1 + 0x48)) *
                (float10)*(double *)((int)param_1 + 0x60) + (float10)*(float *)((int)param_1 + 0x50)
        ;
      }
      else {
        fVar7 = (float10)*(float *)((int)param_1 + 0x40);
      }
      *(float *)((int)param_1 + 0x50) = (float)fVar7;
      *(double *)((int)param_1 + 0x48) = (double)fVar6;
      fVar7 = FUN_00a49240(*(float *)((int)param_1 + 0x68));
      *(double *)((int)param_1 + 0x38) = (double)fVar7;
      *(undefined4 *)((int)param_1 + 0x40) = param_2;
      FUN_00a5f630((int)param_1);
      pfVar1 = (float *)((int)param_1 + 0x58);
      pfVar2 = (float *)((int)param_1 + 0x68);
      *(undefined4 *)((int)param_1 + 0x54) = 0;
      *(double *)((int)param_1 + 0x60) = 1.0 / (*(double *)((int)param_1 + 0x38) - (double)fVar6);
      param_1 = *pfVar1;
      if (*pfVar2 < *pfVar1) {
        param_1 = *pfVar2;
      }
      FUN_00a491e0(*(double **)((int)fVar4 + 0x28),param_1);
      *(undefined4 *)((int)fVar4 + 0x54) = 0;
      return;
    }
    FUN_00a490b0(*(int *)((int)param_1 + 0x28));
    *(undefined4 *)((int)param_1 + 0x50) = param_2;
    *(undefined4 *)((int)param_1 + 0x40) = param_2;
    DAT_0167545c = DAT_0167545c + 1;
    if (DAT_0167545c < 1000) {
      for (puVar3 = *(undefined4 **)(*(int *)((int)param_1 + 0x2c) + 8); puVar3 != (undefined4 *)0x0
          ; puVar3 = (undefined4 *)*puVar3) {
        EA_Audio_Eapd_pd_float((int *)puVar3[1],param_2);
      }
    }
    DAT_0167545c = DAT_0167545c + -1;
    *(undefined4 *)((int)param_1 + 0x54) = 0;
  }
  return;
}
