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

// CollRecv_Clear @ 0x00a587a0 (SporeApp(V2).c:1021829) [vcall_this]
void CollRecv_Clear(int param_1)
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

// CollTable_dtor_CollTable @ 0x00a589e0 (SporeApp(V2).c:1021915) [code_label, regvars, vcall_this]
void CollTable_dtor_CollTable(void *param_1)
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

// CollList_MergeSort @ 0x00a58a70 (SporeApp(V2).c:1021949) [ci_lift, regvars, stackref]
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

// CollList_Sort @ 0x00a58fa0 (SporeApp(V2).c:1022208) [ci_lift, code_label, frame, regvars]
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
    CollList_Sort(&local_28,param_1,param_2,param_3);
    CollList_Sort(&local_20,param_1,param_2,param_3);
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
    CollList_MergeSort(this,&local_20);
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

// CollRecv_Construct @ 0x00a592f0 (SporeApp(V2).c:1022365) [code_label, regvars]
undefined4 * CollRecv_Construct(void *this, undefined4 param_1)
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
