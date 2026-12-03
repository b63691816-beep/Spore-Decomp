/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a66900 @ 0x00a66900 (SporeApp(V2).c:1029633) [vcall_this]
void FUN_00a66900(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x24);
  if (*(uint *)((int)this + 0x20) < (uint)(iVar1 + param_1)) {
    iVar1 = (**(code **)(*(int *)((int)this + 0x10) + 8))((void *)((int)this + 0x10), param_1);
  }
  else {
    *(int *)((int)this + 0x24) = iVar1 + param_1;
  }
  if (iVar1 != 0) {
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + param_1;
  }
  return;
}

// FUN_00a66950 @ 0x00a66950 (SporeApp(V2).c:1029653)
undefined4 * FUN_00a66950(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a66830(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a669d0 @ 0x00a669d0 (SporeApp(V2).c:1029665) [ci_lift, vcall_this]
bool FUN_00a669d0_ghidra(void *this, int param_1, int param_2, int param_3)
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
  if ((*(uint *)((int)this + 0x30) & 0x3fffffff) == 3) {
    bVar2 = FUN_00a53210(this,0xc,param_1 + 1,param_2,param_3);
    return bVar2;
  }
  bVar2 = FUN_00a53210(this,0xc,param_1,param_2,param_3);
  if (bVar2) {
    iVar3 = (**(code **)(*(int *)this + 8))((void *)(this), *(int *)((int)this + 0x30) * 4);
    *(int *)((int)this + 0x34) = iVar3;
    return iVar3 != 0;
  }
  return false;
}

// FUN_00a66ac0 @ 0x00a66ac0 (SporeApp(V2).c:1029705) [vcall_this]
undefined4 * FUN_00a66ac0(void *this, int param_1)
{
  int iVar1;
  undefined4 *_Dst;
  
  iVar1 = param_1 * 4 + 4;
  _Dst = (undefined4 *)0x0;
  if (iVar1 == 0xc) {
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

// FUN_00a66b40 @ 0x00a66b40 (SporeApp(V2).c:1029739) [vcall_this]
void FUN_00a66b40(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00a66ac0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[2];
        puVar1[2] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x50))) {
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -1;
    if ((*(undefined4 **)((int)this + 0x38) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x3c))) {
      *puVar3 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 **)((int)this + 0x40) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    (**(code **)(*(int *)((int)this + 0x28) + 0xc))((void *)((int)this + 0x28), puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00a66bf0 @ 0x00a66bf0 (SporeApp(V2).c:1029783) [vcall_this]
void FUN_00a66bf0(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[2];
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

// CurrentSize_3f8550 @ 0x00a66c60 (SporeApp(V2).c:1029817)
void CurrentSize_3f8550(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  *param_1 = *(undefined4 *)((int)this + 0xc4);
  *param_2 = *(undefined4 *)((int)this + 0x70);
  *param_3 = *(undefined4 *)((int)this + 0x28);
  return;
}

// PeakSize_3f8580 @ 0x00a66c90 (SporeApp(V2).c:1029828)
void PeakSize_3f8580(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  *param_1 = *(undefined4 *)((int)this + 200);
  *param_2 = *(undefined4 *)((int)this + 0x74);
  *param_3 = *(undefined4 *)((int)this + 0x28);
  return;
}

// FUN_00a66cc0 @ 0x00a66cc0 (SporeApp(V2).c:1029839) [vcall_this]
int * FUN_00a66cc0(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2[2];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  puVar2 = (undefined4 *)*param_3;
  if (puVar2 == param_2) {
    *param_3 = puVar2[2];
  }
  else {
    for (puVar3 = (undefined4 *)puVar2[2]; puVar3 != param_2; puVar3 = (undefined4 *)puVar3[2]) {
      puVar2 = puVar3;
    }
    puVar2[2] = puVar3[2];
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

// FUN_00a66d60 @ 0x00a66d60 (SporeApp(V2).c:1029881) [frame, vcall_this]
undefined4 FUN_00a66d60(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar5 = (int *)param_1[0xc];
  piVar4 = (int *)*piVar5;
  if (piVar4 == (int *)0x0) {
    piVar5 = piVar5 + 1;
    iVar1 = *piVar5;
    while (iVar1 == 0) {
      piVar5 = piVar5 + 1;
      iVar1 = *piVar5;
    }
    piVar4 = (int *)*piVar5;
  }
  piVar2 = *(int **)(param_1[0xc] + param_1[0xd] * 4);
  piVar3 = piVar2;
  while (piVar2 != piVar4) {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), piVar4[1]);
    piVar3 = FUN_00a66cc0(param_1 + 0xb,aiStack_8,piVar4,piVar5);
    piVar5 = (int *)piVar3[1];
    piVar4 = (int *)*piVar3;
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}
#undef aiStack_8

// FUN_00a66de0 @ 0x00a66de0 (SporeApp(V2).c:1029915) [frame]
uint FUN_00a66de0(void *this, uint param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0x2c),local_8,&param_1);
  if (*(uint *)(*(int *)((int)this + 0x30) + *(int *)((int)this + 0x34) * 4) != local_8[0]) {
    uVar1 = *(uint *)(local_8[0] + 4);
    param_2[1] = uVar1;
    *param_2 = param_1;
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_00a66e30 @ 0x00a66e30 (SporeApp(V2).c:1029933) [frame]
uint FUN_00a66e30(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define local_18 GHIDRA_FARR(uint, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_18[0] = param_2;
  FUN_009a6dd0((void *)((int)this + 0x80),&local_10,local_18);
  while( true ) {
    if (local_10 == local_8) {
      return (uint)local_10 & 0xffffff00;
    }
    if (local_10[1] == param_1) break;
    local_10 = (undefined4 *)local_10[2];
    while (local_10 == (undefined4 *)0x0) {
      piVar1 = local_c + 1;
      local_c = local_c + 1;
      local_10 = (undefined4 *)*piVar1;
    }
  }
  piVar1 = FUN_00a66cc0((void *)((int)this + 0x80),(int *)local_18,local_10,local_c);
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00a66e99 @ 0x00a66e99 (SporeApp(V2).c:1029962) [ci_lift, regvars, stackref]
undefined4 FUN_00a66e99_ghidra(int *param_1)
{
  undefined4 stack0x0000000c;
  undefined4 *in_EAX;
  int *piVar1;
  void *unaff_ESI;
  
  piVar1 = FUN_00a66cc0(unaff_ESI,(int *)&stack0x0000000c,in_EAX,param_1);
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00a66ec0 @ 0x00a66ec0 (SporeApp(V2).c:1029975) [frame]
undefined4 FUN_00a66ec0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = param_1;
  FUN_009a6dd0((void *)((int)this + 0x80),&local_10,&local_14);
  if (local_10 == local_8) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_10 + 4);
    if (*(int *)(local_10 + 8) == 0) {
      do {
        local_c = local_c + 1;
      } while (*local_c == 0);
      return uVar1;
    }
  }
  return uVar1;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00a66f10 @ 0x00a66f10 (SporeApp(V2).c:1030003) [frame]
int * FUN_00a66f10(void *this, uint param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = param_1;
  piVar3 = (int *)0x0;
  FUN_009a6dd0((void *)((int)this + 0x80),&local_10,&local_14);
  while (local_10 != local_8) {
    puVar1 = (undefined4 *)(local_10 + 4);
    local_10 = *(int *)(local_10 + 8);
    if (*(int *)*puVar1 == param_3) {
      piVar3 = (int *)*puVar1;
    }
    while (local_10 == 0) {
      piVar2 = (int *)(local_c + 4);
      local_c = local_c + 4;
      local_10 = *piVar2;
    }
  }
  return piVar3;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00a66f70 @ 0x00a66f70 (SporeApp(V2).c:1030034) [frame]
void FUN_00a66f70(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = param_1;
  FUN_009a6dd0((void *)((int)this + 0x80),&local_10,&local_14);
  while (local_10 != local_8) {
    EA_XHTML_Layout_InlineItem_PlaceControls(*(int **)(local_10 + 4));
    local_10 = *(int *)(local_10 + 8);
    while (local_10 == 0) {
      piVar1 = (int *)(local_c + 4);
      local_c = local_c + 4;
      local_10 = *piVar1;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// SendFloat @ 0x00a66fd0 (SporeApp(V2).c:1030059) [frame]
void SendFloat(void *this, uint param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = param_1;
  FUN_009a6dd0((void *)((int)this + 0x80),&local_10,&local_14);
  while (local_10 != local_8) {
    EA_Audio_Eapd_pd_float(*(int **)(local_10 + 4),param_3);
    local_10 = *(int *)(local_10 + 8);
    while (local_10 == 0) {
      piVar1 = (int *)(local_c + 4);
      local_c = local_c + 4;
      local_10 = *piVar1;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00a67040 @ 0x00a67040 (SporeApp(V2).c:1030084) [frame]
void FUN_00a67040(void *this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = param_1;
  FUN_009a6dd0((void *)((int)this + 0x80),&local_10,&local_14);
  while (local_10 != local_8) {
    FUN_00a49590(*(int **)(local_10 + 4),param_3,param_4);
    local_10 = *(int *)(local_10 + 8);
    while (local_10 == 0) {
      piVar1 = (int *)(local_c + 4);
      local_c = local_c + 4;
      local_10 = *piVar1;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00a671b0 @ 0x00a671b0 (SporeApp(V2).c:1030168) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00a671b0_ghidra(int param_1, uint param_2)
{
  void *this;
  
  this = (void *)GetSymbolManager();
  return (undefined4)FUN_00a66e30(this,param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a671d0 @ 0x00a671d0 (SporeApp(V2).c:1030180) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00a671d0_ghidra(uint param_1)
{
  void *this;
  
  this = (void *)GetSymbolManager();
  return (undefined4)FUN_00a66ec0(this,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a671f0 @ 0x00a671f0 (SporeApp(V2).c:1030192) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00a671f0_ghidra(uint param_1, undefined4 param_2, int param_3)
{
  void *this;
  
  this = (void *)GetSymbolManager();
  return (undefined4)FUN_00a66f10(this,param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a67210 @ 0x00a67210 (SporeApp(V2).c:1030204) [ci_lift]
void FUN_00a67210_ghidra(uint param_1)
{
  void *this;
  
  this = (void *)GetSymbolManager();
  FUN_00a66f70(this,param_1);
  return;
}

// EA_Audio_Eapd_pd_send_float @ 0x00a67230 (SporeApp(V2).c:1030216)
void EA_Audio_Eapd_pd_send_float(uint param_1, undefined4 param_2, undefined4 param_3)
{
  void *this;
  
  this = (void *)GetSymbolManager();
  SendFloat(this,param_1,param_2,param_3);
  return;
}

// FUN_00a67250 @ 0x00a67250 (SporeApp(V2).c:1030228)
void FUN_00a67250(uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  void *this;
  
  this = (void *)GetSymbolManager();
  FUN_00a67040(this,param_1,param_2,param_3,param_4);
  return;
}

// FUN_00a672e0 @ 0x00a672e0 (SporeApp(V2).c:1030268) [code_label, regvars, vcall_this]
void FUN_00a672e0(void *param_1)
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
  FUN_00a66bf0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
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

// FUN_00a67370 @ 0x00a67370 (SporeApp(V2).c:1030302) [frame, vcall_this]
undefined4 * FUN_00a67370(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  if (local_8[0] != '\0') {
    FUN_00a66b40(this,local_4);
  }
  uVar2 = *param_2;
  uVar3 = *(uint *)((int)this + 8);
  puVar5 = *(uint **)((int)this + 0x40);
  if (puVar5 == (uint *)0x0) {
    puVar5 = (uint *)(**(code **)(*(int *)((int)this + 0x28) + 8))
                               ((void *)((int)this + 0x28), *(undefined4 *)((int)this + 0x34));
  }
  else {
    *(uint *)((int)this + 0x40) = *puVar5;
  }
  if (puVar5 != (uint *)0x0) {
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
    if (*(uint *)((int)this + 0x48) < *(uint *)((int)this + 0x44)) {
      *(uint *)((int)this + 0x48) = *(uint *)((int)this + 0x44);
    }
    *puVar5 = *param_2;
    puVar5[1] = param_2[1];
  }
  puVar5[2] = 0;
  iVar1 = (uVar2 % uVar3) * 4;
  puVar4 = *(uint **)(iVar1 + *(int *)((int)this + 4));
  if (puVar4 != (uint *)0x0) {
    puVar6 = puVar4;
    do {
      if (*param_2 == *puVar6) {
        puVar5[2] = puVar6[2];
        puVar6[2] = (uint)puVar5;
        goto LAB_00a67423;
      }
      puVar6 = (uint *)puVar6[2];
    } while (puVar6 != (uint *)0x0);
  }
  puVar5[2] = (uint)puVar4;
  *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
LAB_00a67423: ;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  *param_1 = puVar5;
  param_1[1] = *(int *)((int)this + 4) + iVar1;
  return param_1;
}
#undef local_8
#undef local_4

// FUN_00a67440 @ 0x00a67440 (SporeApp(V2).c:1030362) [frame]
bool FUN_00a67440(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  uint uVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  bVar1 = FUN_00a669d0((void *)((int)this + 0x1c),param_1,param_2,param_3);
  if (bVar1) {
    FUN_00a66b40(this,*(int *)((int)this + 0x4c) - 1);
    local_c = 0x461c4000;
    local_8 = 0x40000000;
    *(undefined4 *)((int)this + 0x10) = 0x461c4000;
    *(undefined4 *)((int)this + 0x14) = 0x40000000;
    local_4 = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    uVar2 = eastl_prime_rehash_policy_GetBucketCount(&local_c,*(uint *)((int)this + 0xc));
    if (*(uint *)((int)this + 8) < uVar2) {
      FUN_00a66b40(this,uVar2);
    }
  }
  return bVar1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a674d0 @ 0x00a674d0 (SporeApp(V2).c:1030390) [code_label, regvars, vcall_this]
void FUN_00a674d0(int param_1)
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
  FUN_00a66bf0((void *)param_1,*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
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

// FUN_00a674e0 @ 0x00a674e0 (SporeApp(V2).c:1030424) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00a674e0_ghidra(void *this, undefined4 param_1, char *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 unaff_retaddr;
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (**(code **)(*(int *)this + 8))((void *)(this), pcVar2 + (1 - (int)(param_2 + 1)));
  if (iVar3 != 0) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2[iVar3 - (int)param_2] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)param_2 = unaff_retaddr;
    *(int *)(param_2 + 4) = iVar3;
    puVar4 = FUN_00a67370((void *)((int)this + 0x2c),auStack_c,(uint *)&stack0xffffffec);
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  return 0;
}
#undef auStack_c

// GetSymbolFromName @ 0x00a67570 (SporeApp(V2).c:1030457) [ci_lift, frame, vcall_unknown_this]
uint GetSymbolFromName_ghidra(void *this, char *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  char *_Str1;
  char *_Str2;
  char *pcVar1;
  int iVar2;
  uint uVar3;
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  _Str2 = param_1;
  pcVar1 = (char *)(**(code **)((int)this + 0xd4))(param_1);
  param_1 = pcVar1;
  sym_1_find_082850((void *)((int)this + 0x2c),aiStack_8,(uint *)&param_1);
  if (*(int *)(*(int *)((int)this + 0x30) + *(int *)((int)this + 0x34) * 4) != aiStack_8[0]) {
    _Str1 = *(char **)(aiStack_8[0] + 4);
    *param_2 = (uint)pcVar1;
    param_2[1] = (uint)_Str1;
    iVar2 = _stricmp(_Str1,_Str2);
    return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 == 0);
  }
  uVar3 = FUN_00a674e0(this,pcVar1,_Str2);
  return uVar3;
}
#undef aiStack_8

// gensym @ 0x00a675f0 (SporeApp(V2).c:1030484)
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
uint * gensym(uint *param_1, char *param_2)
{
  void *this;
  uint uVar1;
  uint *puVar2;
  
  puVar2 = param_1;
  this = (void *)GetSymbolManager();
  uVar1 = GetSymbolFromName(this,param_2,puVar2);
  if ((char)uVar1 == '\0') {
    *param_1 = DAT_0167589c;
    param_1[1] = DAT_016758a0;
  }
  return param_1;
}
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// sym_0_hash_multimap_3f96f0 @ 0x00a67620 (SporeApp(V2).c:1030503) [frame]
undefined4 sym_0_hash_multimap_3f96f0(undefined4 param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  local_c = param_3;
  iVar1 = GetSymbolManager();
  local_c = param_1;
  local_10 = param_2;
  puVar2 = FUN_00a67370((void *)(iVar1 + 0x80),local_8,&local_10);
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00a67670 @ 0x00a67670 (SporeApp(V2).c:1030522)
#undef DAT_01675894
#undef DAT_0167589c
#undef DAT_016758a4
#undef DAT_016758ac
#undef DAT_016758b4
#undef DAT_016758bc
#undef DAT_016758c4
#undef DAT_016758cc
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a4 (*(undefined4 *)GIMG(0x16758a4))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b4 (*(undefined4 *)GIMG(0x16758b4))
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
#define DAT_016758cc (*(undefined4 *)GIMG(0x16758cc))
byte FUN_00a67670(void *this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_6 != 0) {
    *(int *)((int)this + 0xd4) = param_6;
  }
  bVar1 = FUN_00a66890(this,param_3,param_4,param_5);
  bVar2 = FUN_00a67440((void *)((int)this + 0x2c),param_2,param_4,param_5);
  bVar3 = FUN_00a67440((void *)((int)this + 0x80),param_1,param_4,param_5);
  uVar4 = GetSymbolFromName(this,"float",&DAT_016758c4);
  uVar5 = GetSymbolFromName(this,"symbol",&DAT_01675894);
  uVar6 = GetSymbolFromName(this,"bang",&DAT_016758b4);
  uVar7 = GetSymbolFromName(this,"list",&DAT_016758ac);
  uVar8 = GetSymbolFromName(this,"anything",&DAT_016758cc);
  uVar9 = GetSymbolFromName(this,"#N",&DAT_016758a4);
  uVar10 = GetSymbolFromName(this,"#X",&DAT_016758bc);
  uVar11 = GetSymbolFromName(this,"",&DAT_0167589c);
  return (byte)uVar11 &
         ((bVar1 && bVar2) && bVar3) & (byte)uVar4 & (byte)uVar5 & (byte)uVar6 & (byte)uVar7 &
         (byte)uVar8 & (byte)uVar9 & (byte)uVar10;
}
#undef DAT_01675894
#undef DAT_0167589c
#undef DAT_016758a4
#undef DAT_016758ac
#undef DAT_016758b4
#undef DAT_016758bc
#undef DAT_016758c4
#undef DAT_016758cc
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a4 (*(uint *)GIMG(0x16758a4))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b4 (*(int *)GIMG(0x16758b4))
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))
#define DAT_016758cc (*(int *)GIMG(0x16758cc))

// FUN_00a67770 @ 0x00a67770 (SporeApp(V2).c:1030559) [code_label, frame, regvars]
void * FUN_00a67770(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0121a530();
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
  
  puStack_8 = &LAB_0121a530;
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

// FUN_00a67810 @ 0x00a67810 (SporeApp(V2).c:1030607) [code_label, regvars]
undefined4 * FUN_00a67810(undefined4 *param_1)
{
  extern uint LAB_00a66970();
  extern uint LAB_0121a5f3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a5f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01455700;
  param_1[2] = 0;
  param_1[1] = &PTR_LAB_01454f9c;
  param_1[3] = "EAPd/SymbolBuffer";
  param_1[4] = &PTR_LAB_01454f9c;
  param_1[5] = 0;
  param_1[6] = "EAPd/SymbolBuffer";
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  local_4 = 0;
  FUN_00a67770(param_1 + 0xb,"EAPd/Symbols");
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00a67770(param_1 + 0x20,"EAPd/Bindings");
  param_1[0x35] = &LAB_00a66970;
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a678a0 @ 0x00a678a0 (SporeApp(V2).c:1030639)
void FUN_00a678a0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01455760;
  return;
}

// FUN_00a678d0 @ 0x00a678d0 (SporeApp(V2).c:1030648) [vcall_this]
byte FUN_00a678d0(int param_1)
{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar3 = FUN_00a65fe0(param_1 + 0x154);
  bVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))((void *)(param_1 + 0x1c));
  bVar2 = EA_Audio_Eapd_CallbackManager_Shutdown(param_1 + 0x240);
  uVar4 = FUN_00a4d070();
  uVar5 = FUN_00a480b0();
  uVar6 = FUN_00a47e30();
  uVar7 = FUN_00a66d60((int *)(param_1 + 0x7c));
  return (byte)uVar7 & (byte)uVar3 & 1 & bVar1 & bVar2 & (byte)uVar4 & (byte)uVar5 & (byte)uVar6;
}

// FUN_00a67990 @ 0x00a67990 (SporeApp(V2).c:1030671) [frame]
bool FUN_00a67990(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  uint uVar2;
#define local_8 GHIDRA_FVAR(char *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = FUN_00a66de0((void *)((int)this + 0x7c),param_1,(uint *)&local_8);
  if ((char)uVar2 != '\0') {
    bVar1 = FUN_00a657a0((void *)((int)this + 0x154),local_8,local_4,param_2);
    return bVar1;
  }
  return false;
}
#undef local_8
#undef local_4

// FUN_00a67bb0 @ 0x00a67bb0 (SporeApp(V2).c:1030689) [ci_lift, frame]
uint FUN_00a67bb0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 uVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  uVar2 = FUN_00a63860((void *)((int)this + 0x1c),param_1,local_8);
  cVar1 = (char)uVar2;
  if (cVar1 != '\0') {
    uVar2 = FUN_00a663e0((int)this + 0x154);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),cVar1);
}
#undef local_8

// FUN_00a67c00 @ 0x00a67c00 (SporeApp(V2).c:1030706) [ci_lift, frame]
bool FUN_00a67c00_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  uint uVar2;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  uVar2 = FUN_00a66de0((void *)((int)this + 0x7c),param_1,local_8);
  if ((char)uVar2 != '\0') {
    bVar1 = EA_Audio_Eapd_AssetManager_IsLoadedPatch((int)this + 0x1c);
    return bVar1;
  }
  return false;
}
#undef local_8

// FUN_00a67c60 @ 0x00a67c60 (SporeApp(V2).c:1030723)
undefined4 FUN_00a67c60(void)
{
  return DAT_016758d4;
}

// FUN_00a67c70 @ 0x00a67c70 (SporeApp(V2).c:1030731) [ci_lift, unknown_ret]
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
undefined4 FUN_00a67c70_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float10 fVar2;
  
  iVar1 = DAT_016758d4;
  fVar2 = FUN_00a49240(param_1);
  if ((fVar2 - (float10)*(double *)(iVar1 + 0x300)) + (float10)*(float *)(iVar1 + 0x310) +
      (float10)*(double *)(iVar1 + 0x308) < (float10)0) {
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// GetAllocator_3e5830 @ 0x00a67cb0 (SporeApp(V2).c:1030748)
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
int GetAllocator_3e5830(void)
{
  return DAT_016758d4 + 4;
}
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// GetSymbolManager @ 0x00a67cc0 (SporeApp(V2).c:1030756)
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
int GetSymbolManager(void)
{
  return DAT_016758d4 + 0x7c;
}
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// EA_Audio_Eapd_System_GetInstanceManager @ 0x00a67cd0 (SporeApp(V2).c:1030764)
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
int EA_Audio_Eapd_System_GetInstanceManager(void)
{
  return DAT_016758d4 + 0x154;
}
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// GetCallbackManager @ 0x00a67ce0 (SporeApp(V2).c:1030772)
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
int GetCallbackManager(void)
{
  return DAT_016758d4 + 0x240;
}
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// EA_Audio_Eapd_System_GetGlobalInputManager @ 0x00a67cf0 (SporeApp(V2).c:1030780)
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
int EA_Audio_Eapd_System_GetGlobalInputManager(void)
{
  return DAT_016758d4 + 0x294;
}
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// sys_getvoicemanager @ 0x00a67d00 (SporeApp(V2).c:1030788)
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
undefined4 sys_getvoicemanager(void)
{
  if (DAT_016758d4 != 0) {
    return *(undefined4 *)(DAT_016758d4 + 0x2f8);
  }
  return 0;
}
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// GetAssetManager @ 0x00a67d20 (SporeApp(V2).c:1030799)
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
int GetAssetManager(void)
{
  return DAT_016758d4 + 0x1c;
}
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// FUN_00a67d30 @ 0x00a67d30 (SporeApp(V2).c:1030807) [code_label, regvars, vcall_this]
void FUN_00a67d30(int *param_1)
{
  extern uint LAB_0121a548();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a548;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_1[0xd] != 0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0xc))((void *)(param_1), param_1[0xd]);
  }
  local_4 = 0xffffffff;
  FUN_00a531b0(param_1);
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a67d90 @ 0x00a67d90 (SporeApp(V2).c:1030830) [ci_lift, vcall_this]
bool FUN_00a67d90_ghidra(void *this, int param_1, int param_2, int param_3)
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
  if ((*(uint *)((int)this + 0x30) & 0x3fffffff) == 4) {
    bVar2 = FUN_00a53210(this,0x10,param_1 + 1,param_2,param_3);
    return bVar2;
  }
  bVar2 = FUN_00a53210(this,0x10,param_1,param_2,param_3);
  if (bVar2) {
    iVar3 = (**(code **)(*(int *)this + 8))((void *)(this), *(int *)((int)this + 0x30) * 4);
    *(int *)((int)this + 0x34) = iVar3;
    return iVar3 != 0;
  }
  return false;
}

// FUN_00a67e80 @ 0x00a67e80 (SporeApp(V2).c:1030870) [code_label, regvars, vcall_this]
void FUN_00a67e80(int *param_1)
{
  extern uint LAB_0121a56b();
  int *piVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a56b;
  local_c = ExceptionList;
  local_4 = 0;
  if ((int *)*param_1 != param_1) {
    piVar2 = (int *)*param_1;
    ExceptionList = &local_c;
    do {
      piVar1 = (int *)*piVar2;
      (**(code **)(param_1[2] + 0xc))((void *)(param_1 + 2), piVar2);
      piVar2 = piVar1;
    } while (piVar1 != param_1);
  }
  param_1[2] = (int)&PTR_LAB_01403934;
  ExceptionList = local_c;
  return;
}

// FUN_00a67ee0 @ 0x00a67ee0 (SporeApp(V2).c:1030898) [vcall_this]
undefined4 * FUN_00a67ee0(void *this, int param_1)
{
  int iVar1;
  undefined4 *_Dst;
  
  iVar1 = param_1 * 4 + 4;
  _Dst = (undefined4 *)0x0;
  if (iVar1 == 0x10) {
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

// FUN_00a67f60 @ 0x00a67f60 (SporeApp(V2).c:1030932) [vcall_this]
void FUN_00a67f60(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00a67ee0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[3];
        puVar1[3] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x50))) {
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -1;
    if ((*(undefined4 **)((int)this + 0x38) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x3c))) {
      *puVar3 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 **)((int)this + 0x40) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    (**(code **)(*(int *)((int)this + 0x28) + 0xc))((void *)((int)this + 0x28), puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00a680c0 @ 0x00a680c0 (SporeApp(V2).c:1030976) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a680c0_ghidra(int param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x2f8) + 4))((void *)(*(int *)(param_1 + 0x2f8)));
  FUN_00a492c0((double)fVar2);
  for (puVar1 = *(undefined4 **)(param_1 + 0x31c); puVar1 != (undefined4 *)(param_1 + 0x31c);
      puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(*(int *)puVar1[2] + 4))((double)fVar2);
  }
  FUN_00a645c0(param_1 + 0x240);
  FUN_00a492e0(*(float *)(param_1 + 0x314));
  return;
}

// FUN_00a68140 @ 0x00a68140 (SporeApp(V2).c:1030995)
void FUN_00a68140(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_005aacf0((int)this + 0x154);
  *param_1 = uVar1;
  uVar1 = FUN_00a1ad10((int)this + 0x240);
  param_1[1] = uVar1;
  param_1[2] = *(undefined4 *)((int)this + 0x2e8);
  CurrentSize_3f8550((void *)((int)this + 0x7c),param_1 + 3,param_1 + 4,param_1 + 5);
  return;
}

// FUN_00a68190 @ 0x00a68190 (SporeApp(V2).c:1031011)
void FUN_00a68190(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_008e7f80((int)this + 0x154);
  *param_1 = uVar1;
  uVar1 = FUN_006c10e0((int)this + 0x240);
  param_1[1] = uVar1;
  param_1[2] = *(undefined4 *)((int)this + 0x2ec);
  PeakSize_3f8580((void *)((int)this + 0x7c),param_1 + 3,param_1 + 4,param_1 + 5);
  return;
}

// FUN_00a681e0 @ 0x00a681e0 (SporeApp(V2).c:1031027) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
uint FUN_00a681e0_ghidra(void)
{
  extern uint LAB_0121a588();
  void *pvVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  int unaff_EBX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a588;
  local_c = ExceptionList;
  if (DAT_016758d4 != (undefined4 *)0x0) {
    pvVar1 = (void *)DAT_016758d4[2];
    local_4 = 0;
    ExceptionList = &local_c;
    bVar3 = FUN_00a678d0((int)DAT_016758d4);
    puVar2 = DAT_016758d4;
    (**(code **)*DAT_016758d4)((void *)(DAT_016758d4), 0);
    uVar4 = (**(code **)(unaff_EBX + 0xc))(puVar2);
    DAT_016758d4 = (undefined4 *)0x0;
    ExceptionList = pvVar1;
    return CONCAT31((int3)((uint)uVar4 >> 8),bVar3) & 0xffffff01;
  }
  return (uint)ExceptionList & 0xffffff00;
}
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// FUN_00a68280 @ 0x00a68280 (SporeApp(V2).c:1031058) [vcall_this]
void FUN_00a68280(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  while (piVar1 != this) {
    piVar2 = piVar1 + 2;
    piVar1 = (int *)*piVar1;
    if (*piVar2 == *param_1) {
      piVar2 = (int *)piVar1[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      (**(code **)(*(int *)((int)this + 8) + 0xc))((void *)((int)this + 8), piVar2);
    }
  }
  return;
}

// FUN_00a682d0 @ 0x00a682d0 (SporeApp(V2).c:1031080) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00a682d0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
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
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
  }
  puVar1[3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a68330 @ 0x00a68330 (SporeApp(V2).c:1031108) [vcall_this]
void FUN_00a68330(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[3];
        sym_1Input((int)(puVar2 + 1));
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

// FUN_00a683b0 @ 0x00a683b0 (SporeApp(V2).c:1031143) [code_label, regvars]
void FUN_00a683b0(undefined4 *param_1)
{
  extern uint LAB_0121a5a8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a5a8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00620230(param_1 + 0x13);
  FUN_00620230(param_1 + 0x11);
  param_1[3] = &PTR_LAB_01403934;
  FUN_00a531b0(param_1 + 4);
  *param_1 = &PTR_LAB_01403934;
  ExceptionList = local_c;
  return;
}

// FUN_00a68430 @ 0x00a68430 (SporeApp(V2).c:1031165) [vcall_this]
int * FUN_00a68430(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2[3];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  puVar2 = (undefined4 *)*param_3;
  if (puVar2 == param_2) {
    *param_3 = puVar2[3];
  }
  else {
    for (puVar3 = (undefined4 *)puVar2[3]; puVar3 != param_2; puVar3 = (undefined4 *)puVar3[3]) {
      puVar2 = puVar3;
    }
    puVar2[3] = puVar3[3];
  }
  sym_1Input((int)(param_2 + 1));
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

// FUN_00a684e0 @ 0x00a684e0 (SporeApp(V2).c:1031208) [frame]
void FUN_00a684e0(void *this, int *param_1, uint *param_2)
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
      iVar6 = FUN_00a682d0(this,param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00a67f60(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[3];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00a685a0 @ 0x00a685a0 (SporeApp(V2).c:1031255) [vcall_this]
void FUN_00a685a0(void *this, int param_1)
{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)(**(code **)(*(int *)((int)this + 0x324) + 8))((void *)((int)this + 0x324), 0xc);
    if (piVar1 + 2 != (int *)0x0) {
      piVar1[2] = param_1;
    }
    *piVar1 = (int)this + 0x31c;
    piVar1[1] = *(int *)((int)this + 800);
    **(undefined4 **)((int)this + 800) = piVar1;
    *(int **)((int)this + 800) = piVar1;
  }
  return;
}

// FUN_00a685e0 @ 0x00a685e0 (SporeApp(V2).c:1031275) [frame]
bool FUN_00a685e0(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  uint uVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  bVar1 = FUN_00a67d90((void *)((int)this + 0x1c),param_1,param_2,param_3);
  if (bVar1) {
    FUN_00a67f60(this,*(int *)((int)this + 0x4c) - 1);
    local_c = 0x461c4000;
    local_8 = 0x40000000;
    *(undefined4 *)((int)this + 0x10) = 0x461c4000;
    *(undefined4 *)((int)this + 0x14) = 0x40000000;
    local_4 = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    uVar2 = eastl_prime_rehash_policy_GetBucketCount(&local_c,*(uint *)((int)this + 0xc));
    if (*(uint *)((int)this + 8) < uVar2) {
      FUN_00a67f60(this,uVar2);
    }
  }
  return bVar1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a68670 @ 0x00a68670 (SporeApp(V2).c:1031303) [frame, vcall_this]
uint FUN_00a68670(void *this, uint param_1, char *param_2)
{
  GHIDRA_FRAME(0x8);
  void *this_00;
  char *pcVar1;
  uint uVar2;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  pcVar1 = param_2;
  if (*(int *)((int)this + 0xc) != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)), param_1,param_2);
  }
  this_00 = *(void **)((int)this + 4);
  FUN_00685f30(this_00,local_8,&param_1);
  if (*(uint *)(*(int *)((int)this_00 + 4) + *(int *)((int)this_00 + 8) * 4) != local_8[0]) {
    uVar2 = FUN_00a648f0((void *)(local_8[0] + 4),pcVar1);
    return uVar2;
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_00a686e0 @ 0x00a686e0 (SporeApp(V2).c:1031326) [frame, vcall_this]
uint FUN_00a686e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  void *this_00;
  uint uVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (*(int *)((int)this + 0xc) != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))((void *)(*(int *)((int)this + 0xc)), param_1);
  }
  this_00 = *(void **)((int)this + 4);
  FUN_00685f30(this_00,local_8,&param_1);
  if (*(uint *)(*(int *)((int)this_00 + 4) + *(int *)((int)this_00 + 8) * 4) != local_8[0]) {
    uVar1 = FUN_00a64950((int *)(local_8[0] + 4));
    return uVar1;
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_00a68740 @ 0x00a68740 (SporeApp(V2).c:1031347) [frame, regvars, vcall_this]
uint FUN_00a68740(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  int *piVar3;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_c = *(uint *)(param_1 + 0x2c);
  this_00 = *(void **)((int)this + 4);
  FUN_00685f30(this_00,&local_8,&local_c);
  if (*(undefined4 **)(*(int *)((int)this_00 + 4) + *(uint *)((int)this_00 + 8) * 4) != local_8) {
    uVar2 = UnregisterObject(local_8 + 1,param_1);
    bVar1 = IsUnused((int)(local_8 + 1));
    piVar3 = (int *)CONCAT31(extraout_var,bVar1);
    if (bVar1) {
      if (*(int *)((int)this + 8) != 0) {
        (**(code **)(**(int **)((int)this + 8) + 8))
                  ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(param_1 + 0x34),local_c,*(undefined4 *)(param_1 + 0x30));
      }
      piVar3 = FUN_00a68430(*(void **)((int)this + 4),(int *)&local_8,local_8,local_4);
    }
    return CONCAT31((int3)((uint)piVar3 >> 8),(char)uVar2);
  }
  return *(uint *)((int)this_00 + 8) & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a687f0 @ 0x00a687f0 (SporeApp(V2).c:1031380) [code_label, regvars, vcall_this]
void FUN_00a687f0(void *param_1)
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
  FUN_00a68330(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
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

// FUN_00a68880 @ 0x00a68880 (SporeApp(V2).c:1031414) [code_label, regvars, vcall_this]
void FUN_00a68880(int param_1)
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
  FUN_00a68330((void *)param_1,*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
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

// FUN_00a68890 @ 0x00a68890 (SporeApp(V2).c:1031448) [regvars, vcall_this]
undefined4 FUN_00a68890(void *this, int *param_1)
{
  int iVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 uVar8;
  
  if ((undefined *)param_1[0xd] != (undefined *)0x0) {
    FUN_00a646e0((undefined *)param_1[0xd]);
  }
  *(int *)((int)this + 0x14) = param_1[7];
  iVar1 = (int)this + 0x10;
  bVar2 = FUN_00a67670((void *)((int)this + 0x7c),param_1[3],param_1[4],param_1[5],(int)this + 4,
                       iVar1,param_1[0xc]);
  bVar3 = FUN_00a64390((void *)((int)this + 0x240),param_1[1],(int)this + 4,iVar1);
  bVar4 = FUN_00a685e0((void *)((int)this + 0x2a4),param_1[2],(int)this + 4,iVar1);
  bVar5 = (**(code **)(*(int *)((int)this + 0x1c) + 4))((void *)((int)this + 0x1c), (char)param_1[8]);
  bVar6 = FUN_00a65f90((void *)((int)this + 0x154),*param_1,(int)this + 4,iVar1);
  bVar7 = FUN_00a495e0();
  bVar7 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
  uVar8 = extraout_var;
  if (bVar7 != 0) {
    FUN_00a53300(param_1[9]);
    if (param_1[0xb] != 0) {
      FUN_00a63490((void *)((int)this + 0x1c),param_1[0xb]);
    }
    uVar8 = 0;
    if (param_1[0xe] != 0) {
      (**(code **)(*(int *)((int)this + 0x294) + 4))((void *)((int)this + 0x294), param_1[0xe]);
      uVar8 = extraout_var_00;
    }
    if (param_1[0xf] != 0) {
      (**(code **)(*(int *)((int)this + 0x294) + 8))((void *)((int)this + 0x294), param_1[0xf]);
      uVar8 = extraout_var_01;
    }
  }
  return CONCAT31(uVar8,bVar7);
}

// FUN_00a68990 @ 0x00a68990 (SporeApp(V2).c:1031497) [code_label, frame, regvars, vcall_this]
uint FUN_00a68990(void *this, uint param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0121a5d0();
  void *this_00;
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_2c GHIDRA_FARR(int, [2], 0x2c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a5d0;
  local_c = ExceptionList;
  uVar2 = *(uint *)(param_1 + 0x2c);
  this_00 = *(void **)((int)this + 4);
  ExceptionList = &local_c;
  param_1 = uVar2;
  FUN_00685f30(this_00,local_2c,&param_1);
  if (*(int *)(*(int *)((int)this_00 + 4) + *(int *)((int)this_00 + 8) * 4) != local_2c[0]) {
    uVar2 = FUN_00a64730((void *)(local_2c[0] + 4),uVar1);
    ExceptionList = local_c;
    return uVar2;
  }
  puVar3 = (undefined4 *)sym_0Input(local_2c,uVar1);
  local_20 = *puVar3;
  local_1c = puVar3[1];
  param_1 = param_1 & 0xffffff00;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  local_24 = uVar2;
  FUN_00a684e0(*(void **)((int)this + 4),local_18,&local_24);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  sym_1Input((int)&local_20);
  local_4 = 0xffffffff;
  uVar4 = sym_1Input((int)local_2c);
  if (*(int *)((int)this + 8) != 0) {
    uVar4 = (**(code **)(**(int **)((int)this + 8) + 4))
                      ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(uVar1 + 0x34),uVar2,*(undefined4 *)(uVar1 + 0x30));
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FixedInputManagerS_dtor_FixedInputManagerS @ 0x00a68aa0 (SporeApp(V2).c:1031550) [code_label, regvars]
void FixedInputManagerS_dtor_FixedInputManagerS(undefined4 *param_1)
{
  extern uint LAB_0121a3f8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a3f8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00a687f0(param_1 + 4);
  *param_1 = &PTR_LAB_01455638;
  ExceptionList = local_c;
  return;
}

// SymbolManagerExt_dtor_SymbolManagerExt @ 0x00a68af0 (SporeApp(V2).c:1031569) [code_label, regvars]
void SymbolManagerExt_dtor_SymbolManagerExt(undefined4 *param_1)
{
  extern uint LAB_0121a5f3();
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0121a5f3;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00a672e0(param_1 + 0x20);
  local_4 = local_4 & 0xffffff00;
  FUN_00a672e0(param_1 + 0xb);
  local_4 = 0xffffffff;
  FUN_00a66830(param_1);
  ExceptionList = local_c;
  return;
}

// FUN_00a68b50 @ 0x00a68b50 (SporeApp(V2).c:1031591) [code_label, frame, regvars]
void * FUN_00a68b50(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0121a610();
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
  
  puStack_8 = &LAB_0121a610;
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

// FUN_00a68bf0 @ 0x00a68bf0 (SporeApp(V2).c:1031639) [code_label, regvars]
undefined4 * FUN_00a68bf0(undefined4 *param_1)
{
  extern uint LAB_0121a3f8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a3f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = param_1 + 4;
  param_1[2] = 0;
  param_1[3] = 0;
  local_4 = 0;
  *param_1 = &PTR_FUN_014557c8;
  FUN_00a68b50(param_1 + 4,"EAPd/InputManager");
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a68c50 @ 0x00a68c50 (SporeApp(V2).c:1031661) [code_label, regvars]
undefined4 * FUN_00a68c50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_0121a3f8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a3f8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00a687f0((void *)((int)this + 0x10));
  *(undefined ***)this = &PTR_LAB_01455638;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_00a68cb0 @ 0x00a68cb0 (SporeApp(V2).c:1031683) [code_label, partial_var, regvars]
undefined4 * FUN_00a68cb0(void *this, int param_1, undefined4 param_2)
{
  extern uint LAB_0121a670();
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121a670;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_01455818;
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(char **)((int)this + 0xc) = "EAPd/System";
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(char **)((int)this + 0x18) = "EAPd/SystemOverflow";
  local_4 = 2;
  uStack_3 = 0;
  FUN_00a63c90((void *)((int)this + 0x1c),(int)puVar1);
  local_4 = 3;
  FUN_00a67810((undefined4 *)((int)this + 0x7c));
  local_4 = 4;
  FUN_00a66780((void *)((int)this + 0x154),puVar1,(void *)((int)this + 0x1c));
  local_4 = 5;
  FUN_00a64470((undefined4 *)((int)this + 0x240));
  local_4 = CONCAT31(uStack_3,6);
  FUN_00a68bf0((undefined4 *)((int)this + 0x294));
  *(undefined8 *)((int)this + 0x300) = 0;
  *(undefined8 *)((int)this + 0x308) = 0;
  *(undefined4 *)((int)this + 0x2f8) = param_2;
  *(undefined4 *)((int)this + 0x310) = 0;
  *(undefined4 *)((int)this + 0x314) = 0;
  iVar2 = (int)this + 0x31c;
  *(undefined4 *)((int)this + 0x318) = 0x3d4ccccd;
  *(undefined ***)((int)this + 0x324) = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 0x328) = *(undefined4 *)((int)this + 8);
  *(char **)((int)this + 0x32c) = "EAPd/TaskList";
  *(int *)iVar2 = iVar2;
  *(int *)((int)this + 800) = iVar2;
  ExceptionList = local_c;
  return this;
}

// FUN_00a68dd0 @ 0x00a68dd0 (SporeApp(V2).c:1031733) [code_label, regvars]
void FUN_00a68dd0(undefined4 *param_1)
{
  extern uint LAB_0121a6e6();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a6e6;
  local_c = ExceptionList;
  local_4 = 7;
  ExceptionList = &local_c;
  FUN_00a67e80(param_1 + 199);
  GHIDRA_PART(uchar, local_4, 0) = 8;
  FUN_00a687f0(param_1 + 0xa9);
  param_1[0xa5] = &PTR_LAB_01455638;
  GHIDRA_PART(uchar, local_4, 0) = 5;
  FUN_00a683b0(param_1 + 0x90);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  FUN_00a66670((int)(param_1 + 0x55));
  GHIDRA_PART(uchar, local_4, 0) = 3;
  SymbolManagerExt_dtor_SymbolManagerExt(param_1 + 0x1f);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_00a63d20(param_1 + 7);
  param_1[4] = &PTR_LAB_01403934;
  param_1[1] = &PTR_LAB_01403934;
  *param_1 = &PTR_LAB_01455760;
  ExceptionList = local_c;
  return;
}

// FUN_00a68e80 @ 0x00a68e80 (SporeApp(V2).c:1031765)
undefined4 * FUN_00a68e80(undefined4 *param_1)
{
  FUN_00a68dd0(param_1);
  return param_1;
}

// FUN_00a68e90 @ 0x00a68e90 (SporeApp(V2).c:1031774) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
char FUN_00a68e90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0121a709();
  undefined4 stack0x00000008;
  undefined4 *puVar1;
  void *this;
  undefined4 uVar2;
  char cVar3;
  char in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000030;
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_0121a709;
  local_c = ExceptionList;
  cVar3 = '\0';
  if ((DAT_016758d4 == (undefined4 *)0x0) && (param_1 != 0)) {
    if ((in_stack_00000020 != '\0') && (in_stack_00000024 == 0)) {
      in_stack_00000024 = param_1;
    }
    local_18 = &PTR_LAB_01454f9c;
    local_14 = param_1;
    local_10 = "EAPd/CreateSingleton";
    local_4 = 0;
    if (in_stack_00000030 != 0) {
      ExceptionList = &local_c;
      this = (void *)FUN_00a52b70(&local_18,0x330);
      GHIDRA_PART(uchar, local_4, 0) = 1;
      if (this == (void *)0x0) {
        DAT_016758d4 = (undefined4 *)0x0;
      }
      else {
        DAT_016758d4 = FUN_00a68cb0(this,(int)&local_18,in_stack_00000030);
      }
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (DAT_016758d4 != (undefined4 *)0x0) {
        uVar2 = FUN_00a68890(DAT_016758d4,(int *)&stack0x00000008);
        if ((char)uVar2 != '\0') {
          cVar3 = '\x01';
        }
      }
      if ((cVar3 == '\0') && (DAT_016758d4 != (undefined4 *)0x0)) {
        FUN_00a678d0((int)DAT_016758d4);
        puVar1 = DAT_016758d4;
        (**(code **)*DAT_016758d4)((void *)(DAT_016758d4), 0);
        (**(code **)((int)this + 0xc))(puVar1);
        DAT_016758d4 = (undefined4 *)0x0;
      }
    }
  }
  ExceptionList = local_c;
  return cVar3;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// FUN_00a68fb0 @ 0x00a68fb0 (SporeApp(V2).c:1031834)
undefined4 FUN_00a68fb0(void *this, uint param_1)
{
  longlong lVar1;
  uint uVar2;
  
  lVar1 = (ulonglong)*(uint *)this * 0x41c64e6d + 0x3039;
  uVar2 = (uint)lVar1;
  *(uint *)this = uVar2;
  return (int)((ulonglong)(uVar2 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10) *
               (ulonglong)param_1 >> 0x20);
}

// FUN_00a68fe0 @ 0x00a68fe0 (SporeApp(V2).c:1031849)
float10 FUN_00a68fe0(int *param_1)
{
  int iVar1;
  undefined8 uVar2;
  float10 fVar3;
  
  if (*param_1 == 0) {
    uVar2 = rdtsc();
    *param_1 = (int)uVar2;
  }
  iVar1 = *param_1;
  *param_1 = iVar1 * 0x278dde6d;
  fVar3 = (float10)(iVar1 * 0x278dde6d) * (float10)2.3283064e-10 + (float10)0.5;
  if ((float10)1 <= fVar3) {
    fVar3 = (float10)0;
  }
  return fVar3;
}

// FUN_00a69020 @ 0x00a69020 (SporeApp(V2).c:1031871) [float_local]
float10 FUN_00a69020(int *param_1)
{
  undefined8 uVar1;
  float local_4;
  
  if (*param_1 == 0) {
    uVar1 = rdtsc();
    *param_1 = (int)uVar1;
  }
  local_4 = (float)(*param_1 * 0x278dde6d) * 2.3283064e-10 + 0.5;
  *param_1 = *param_1 * 0x278dde6d;
  if (1.0 <= local_4) {
    local_4 = 0.0;
  }
  return (float10)local_4;
}

// AssignPtrs @ 0x00a69070 (SporeApp(V2).c:1031891) [vcall_this]
void AssignPtrs(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = (undefined4 *)*param_3;
    puVar2 = (undefined4 *)*param_1;
    if (puVar1 != puVar2) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = puVar1[1] + 1;
      }
      *param_1 = (int)puVar1;
      if ((puVar2 != (undefined4 *)0x0) &&
         (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
        puVar2[1] = 1;
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
  }
  return;
}

// EA_XHTML_Resource_Factory_0a8d90 @ 0x00a690d0 (SporeApp(V2).c:1031918) [vcall_this]
int * EA_XHTML_Resource_Factory_0a8d90(int param_1, int param_2, int *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = *(undefined4 **)(param_2 + -4);
    puVar2 = (undefined4 *)param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (puVar1 != puVar2) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = puVar1[1] + 1;
      }
      *param_3 = (int)puVar1;
      if ((puVar2 != (undefined4 *)0x0) &&
         (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
        puVar2[1] = 1;
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00a691c0 @ 0x00a691c0 (SporeApp(V2).c:1031950) [frame, vcall_this]
int FUN_00a691c0(void *this, uint param_1, uint *param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_10 = 0;
  if ((param_1 & 0xff000000) == 0x7f000000) {
    uVar2 = *(uint *)(*(int *)((int)this + 0x88) + (param_1 & 0xffffff) * 8);
    uVar3 = *(uint *)(*(int *)((int)this + 0x88) + 4 + (param_1 & 0xffffff) * 8);
    if (((uVar2 & uVar3) != 0xffffffff) && (local_10 = 1, 0 < param_3)) {
      *param_2 = uVar2;
      param_2[1] = uVar3;
      param_2[2] = 0x12;
      return 1;
    }
  }
  else {
    iVar7 = param_1 * 0x58 + *(int *)((int)this + 0x34);
    iVar6 = (*(int *)(iVar7 + 0x48) - *(int *)(iVar7 + 0x44)) / 0x84;
    local_8 = 0;
    if (0 < iVar6) {
      param_1 = 0;
      do {
        piVar1 = (int *)(param_1 + *(int *)(iVar7 + 0x44));
        iVar4 = *piVar1;
        iVar5 = piVar1[0x20];
        iVar8 = 0;
        if (iVar4 == 0) {
          iVar8 = (**(code **)(*(int *)this + 0x2c))((void *)(this), iVar5,param_2,param_3);
        }
        else if ((&DAT_01675ec4)[iVar4 * 8] != 0) {
          uVar9 = (**(code **)(*(int *)this + 0x20))((void *)(this), iVar5,iVar4);
          iVar8 = (*(code *)(&DAT_01675ec4)[iVar4 * 8])(this,uVar9,param_2,param_3);
        }
        local_10 = local_10 + iVar8;
        if (param_2 != (uint *)0x0) {
          param_3 = param_3 - iVar8;
          param_2 = param_2 + iVar8 * 4;
          if (param_3 < 1) {
            return local_10;
          }
        }
        param_1 = param_1 + 0x84;
        local_8 = local_8 + 1;
      } while (local_8 < iVar6);
    }
  }
  return local_10;
}
#undef local_10
#undef local_8

// FUN_00a69310 @ 0x00a69310 (SporeApp(V2).c:1032012) [reloc_const]
#undef DAT_01675a00
#define DAT_01675a00 (*(undefined1 * *)GIMG(0x1675a00))
void FUN_00a69310(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = 0;
  piVar2 = &DAT_01675a00;
  do {
    if (*piVar2 != 0) {
      iVar3 = *(int *)(*(int *)((int)this + 0x20) + 4 + iVar1) -
              *(int *)(*(int *)((int)this + 0x20) + iVar1) >> 2;
      iVar4 = 0;
      if (0 < iVar3) {
        do {
          (*(code *)*piVar2)(*(undefined4 *)
                              (*(int *)(*(int *)((int)this + 0x20) + iVar1) + iVar4 * 4),param_1);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
    }
    piVar2 = piVar2 + 9;
    iVar1 = iVar1 + 0x14;
  } while ((int)piVar2 < ((int)GIMG(0x1675e80)));
  return;
}
#undef DAT_01675a00
#define DAT_01675a00 (*(undefined4 *)GIMG(0x1675a00))

// FUN_00a69380 @ 0x00a69380 (SporeApp(V2).c:1032043) [reloc_const]
#undef DAT_01675a04
#define DAT_01675a04 (*(undefined1 * *)GIMG(0x1675a04))
void FUN_00a69380(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = 0;
  piVar2 = &DAT_01675a04;
  do {
    if (*piVar2 != 0) {
      iVar3 = *(int *)(*(int *)((int)this + 0x20) + 4 + iVar1) -
              *(int *)(*(int *)((int)this + 0x20) + iVar1) >> 2;
      iVar4 = 0;
      if (0 < iVar3) {
        do {
          (*(code *)*piVar2)(*(undefined4 *)
                              (*(int *)(*(int *)((int)this + 0x20) + iVar1) + iVar4 * 4),param_1);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
    }
    piVar2 = piVar2 + 9;
    iVar1 = iVar1 + 0x14;
  } while ((int)piVar2 < ((int)GIMG(0x1675e84)));
  return;
}
#undef DAT_01675a04
#define DAT_01675a04 (*(undefined4 *)GIMG(0x1675a04))

// FUN_00a693f0 @ 0x00a693f0 (SporeApp(V2).c:1032074) [vcall_this]
void FUN_00a693f0(int *param_1, int *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    puVar1 = (undefined4 *)*param_1;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  return;
}

// FUN_00a69430 @ 0x00a69430 (SporeApp(V2).c:1032093)
int * FUN_00a69430(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"EASTL",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00a69490 @ 0x00a69490 (SporeApp(V2).c:1032113)
void FUN_00a69490(undefined4 *param_1, int *param_2, int *param_3, int *param_4)
{
  int iVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (int *)0x0) {
        iVar1 = *param_2;
        *param_4 = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
      }
      param_2 = param_2 + 1;
      param_4 = param_4 + 1;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00a694d0 @ 0x00a694d0 (SporeApp(V2).c:1032138)
void FUN_00a694d0(void *this, uint param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        pbVar5 = (byte *)*puVar2;
        uVar3 = 0x811c9dc5;
        bVar1 = *pbVar5;
        while (bVar1 != 0) {
          pbVar5 = pbVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)bVar1;
          bVar1 = *pbVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[5];
        puVar2[5] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00a695a0 @ 0x00a695a0 (SporeApp(V2).c:1032187)
void FUN_00a695a0(int *param_1, int param_2, int *param_3)
{
  int iVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      iVar1 = *param_3;
      *param_1 = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
    param_1 = param_1 + 1;
  }
  return;
}

// FUN_00a695d0 @ 0x00a695d0 (SporeApp(V2).c:1032207)
int * FUN_00a695d0(int param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)DoAllocateBuckets_e68c90(param_1 * 4,"EASTL",0);
  }
  FUN_00a69490(&param_1,param_2,param_3,piVar1);
  return piVar1;
}

// FUN_00a69630 @ 0x00a69630 (SporeApp(V2).c:1032224) [frame, regvars, reloc_const, vcall_this]
undefined4 FUN_00a69630(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined **, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  local_10 = 4;
  FUN_0093a9d0(param_1,(undefined2 *)&local_10,1,0);
  local_8 = &PTR_LAB_01455900;
  local_4 = 0;
  local_10 = 0;
  param_1 = (int *)0x0;
  piVar4 = &DAT_01675ec0;
  do {
    piVar2 = param_1;
    if ((*(int *)(*(int *)((int)this + 0xc) + (int)param_1) !=
         *(int *)((int)param_1 + *(int *)((int)this + 0xc) + 4)) && (*piVar4 != 0)) {
      local_14 = local_10 & 0xffff;
      FUN_0093a9d0(piVar1,(undefined2 *)&local_14,1,0);
      local_14 = (uint)*(ushort *)(piVar4 + 3);
      FUN_0093a9d0(piVar1,(undefined2 *)&local_14,1,0);
      piVar2 = (int *)(*(int *)((int)this + 0xc) + (int)piVar2);
      uVar7 = piVar2[1] - *piVar2 >> 2;
      local_4 = 0;
      local_14 = 0;
      if (0 < (int)uVar7) {
        do {
          (*(code *)*piVar4)(*(undefined4 *)
                              (*(int *)(*(int *)((int)this + 0xc) + (int)param_1) + local_14 * 4),
                             &local_8);
          local_14 = local_14 + 1;
        } while ((int)local_14 < (int)uVar7);
      }
      local_14 = local_4 + 4;
      FUN_0093aa70(piVar1,&local_14,1,0);
      local_14 = uVar7;
      FUN_0093aa70(piVar1,&local_14,1,0);
      local_14 = 0;
      if (0 < (int)uVar7) {
        do {
          (*(code *)*piVar4)(*(undefined4 *)
                              (*(int *)(*(int *)((int)this + 0xc) + (int)param_1) + local_14 * 4),
                             piVar1);
          local_14 = local_14 + 1;
        } while ((int)local_14 < (int)uVar7);
      }
    }
    local_10 = local_10 + 1;
    param_1 = param_1 + 5;
    piVar4 = piVar4 + 8;
  } while ((int)piVar4 < ((int)GIMG(0x16766c0)));
  param_1 = (int *)0xffff;
  FUN_0093a9d0(piVar1,(undefined2 *)&param_1,1,0);
  local_14 = 0;
  param_1 = (int *)0x0;
  piVar4 = &DAT_01675a0c;
  do {
    piVar2 = param_1;
    if ((*(int *)(*(int *)((int)this + 0x20) + (int)param_1) !=
         *(int *)((int)param_1 + *(int *)((int)this + 0x20) + 4)) && (*piVar4 != 0)) {
      local_10 = local_14 & 0xffff;
      FUN_0093a9d0(piVar1,(undefined2 *)&local_10,1,0);
      local_10 = (uint)*(ushort *)(piVar4 + 3);
      FUN_0093a9d0(piVar1,(undefined2 *)&local_10,1,0);
      piVar2 = (int *)(*(int *)((int)this + 0x20) + (int)piVar2);
      uVar7 = piVar2[1] - *piVar2 >> 2;
      local_4 = 0;
      local_10 = 0;
      if (0 < (int)uVar7) {
        do {
          (*(code *)*piVar4)(*(undefined4 *)
                              (*(int *)((int)param_1 + *(int *)((int)this + 0x20)) + local_10 * 4),
                             &local_8);
          local_10 = local_10 + 1;
        } while ((int)local_10 < (int)uVar7);
      }
      local_10 = local_4 + 4;
      FUN_0093aa70(piVar1,&local_10,1,0);
      local_10 = uVar7;
      FUN_0093aa70(piVar1,&local_10,1,0);
      local_10 = 0;
      if (0 < (int)uVar7) {
        do {
          (*(code *)*piVar4)(*(undefined4 *)
                              (*(int *)((int)param_1 + *(int *)((int)this + 0x20)) + local_10 * 4),
                             piVar1);
          local_10 = local_10 + 1;
        } while ((int)local_10 < (int)uVar7);
      }
    }
    local_14 = local_14 + 1;
    param_1 = param_1 + 5;
    piVar4 = piVar4 + 9;
  } while ((int)piVar4 < ((int)GIMG(0x1675e8c)));
  param_1 = (int *)0xffff;
  FUN_0093a9d0(piVar1,(undefined2 *)&param_1,1,0);
  param_1 = (int *)&DAT_00000001;
  FUN_0093a9d0(piVar1,(undefined2 *)&param_1,1,0);
  param_1 = (int *)((*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)) / 0x58);
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  iVar8 = (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)) / 0x58;
  if (0 < iVar8) {
    iVar5 = 0;
    do {
      FUN_00a84720(piVar1,(uint *)(*(int *)((int)this + 0x34) + iVar5));
      iVar5 = iVar5 + 0x58;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  piVar4 = *(int **)((int)this + 0x6c);
  puVar6 = (uint *)*piVar4;
  if (puVar6 == (uint *)0x0) {
    piVar4 = piVar4 + 1;
    iVar8 = *piVar4;
    while (iVar8 == 0) {
      piVar4 = piVar4 + 1;
      iVar8 = *piVar4;
    }
    puVar6 = (uint *)*piVar4;
  }
  if (puVar6 != *(uint **)(*(int *)((int)this + 0x6c) + *(int *)((int)this + 0x70) * 4)) {
    do {
      param_1 = (int *)puVar6[2];
      FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
      local_10 = *puVar6;
      uStack_c = puVar6[1];
      FUN_0093ab10(piVar1,&local_10,1,0);
      puVar6 = (uint *)puVar6[4];
      while (puVar6 == (uint *)0x0) {
        piVar2 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        puVar6 = (uint *)*piVar2;
      }
    } while (puVar6 != *(uint **)(*(int *)((int)this + 0x6c) + *(int *)((int)this + 0x70) * 4));
  }
  param_1 = (int *)0xffffffff;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  piVar2 = *(int **)((int)this + 0x4c);
  piVar4 = (int *)*piVar2;
  if (piVar4 == (int *)0x0) {
    piVar2 = piVar2 + 1;
    iVar8 = *piVar2;
    while (iVar8 == 0) {
      piVar2 = piVar2 + 1;
      iVar8 = *piVar2;
    }
    piVar4 = (int *)*piVar2;
  }
  if (piVar4 != *(int **)(*(int *)((int)this + 0x4c) + *(int *)((int)this + 0x50) * 4)) {
    do {
      local_10 = piVar4[4];
      FUN_0093aa70(piVar1,&local_10,1,0);
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *piVar4,piVar4[1] - *piVar4);
      local_4 = local_4 & 0xffffff00;
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &local_4,1);
      for (piVar4 = (int *)piVar4[5]; piVar4 == (int *)0x0; piVar4 = (int *)*piVar4) {
        piVar4 = piVar2 + 1;
        piVar2 = piVar2 + 1;
      }
    } while (piVar4 != *(int **)(*(int *)((int)this + 0x4c) + *(int *)((int)this + 0x50) * 4));
  }
  param_1 = (int *)0xffffffff;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  piVar2 = (int *)(*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3);
  param_1 = piVar2;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  piVar4 = (int *)0x0;
  uVar3 = extraout_var;
  if (piVar2 != (int *)0x0) {
    do {
      local_10 = *(uint *)(*(int *)((int)this + 0x88) + (int)piVar4 * 8);
      uStack_c = *(undefined4 *)(*(int *)((int)this + 0x88) + 4 + (int)piVar4 * 8);
      FUN_0093ab10(piVar1,&local_10,1,0);
      piVar4 = (int *)((int)piVar4 + 1);
      uVar3 = extraout_var_00;
    } while (piVar4 < piVar2);
  }
  return CONCAT31(uVar3,1);
}
#undef local_14
#undef local_10
#undef uStack_c
#undef local_8
#undef local_4

// FUN_00a69b20 @ 0x00a69b20 (SporeApp(V2).c:1032420) [vcall_this]
undefined4 * FUN_00a69b20(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  size_t sVar5;
  undefined1 *puVar6;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar2 = param_1[1];
  pvVar3 = (void *)*param_1;
  sVar5 = iVar2 - (int)pvVar3;
  FUN_00475ab0(this,sVar5 + 1);
  pvVar4 = *(void **)this;
  memcpy(pvVar4,pvVar3,sVar5);
  puVar6 = (undefined1 *)((int)pvVar4 + (iVar2 - (int)pvVar3));
  *(undefined1 **)((int)this + 4) = puVar6;
  *puVar6 = 0;
  puVar1 = (undefined4 *)((int)this + 0x10);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar2 = param_1[5];
  pvVar3 = (void *)param_1[4];
  sVar5 = iVar2 - (int)pvVar3;
  FUN_00475ab0(puVar1,sVar5 + 1);
  pvVar4 = (void *)*puVar1;
  memcpy(pvVar4,pvVar3,sVar5);
  puVar6 = (undefined1 *)((int)pvVar4 + (iVar2 - (int)pvVar3));
  *(undefined1 **)((int)this + 0x14) = puVar6;
  *puVar6 = 0;
  puVar1 = (undefined4 *)param_1[8];
  *(undefined4 **)((int)this + 0x20) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_00a69be0 @ 0x00a69be0 (SporeApp(V2).c:1032465)
void FUN_00a69be0(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x84) {
    iVar1 = *(int *)(param_1 + 0x44);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00a69c20 @ 0x00a69c20 (SporeApp(V2).c:1032481) [vcall_this]
undefined4 * FUN_00a69c20(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != this) {
    FUN_00454cb0(this,(void *)*param_1,(undefined1 *)param_1[1]);
  }
  if (param_1 + 4 != (undefined4 *)((int)this + 0x10)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x10),(void *)param_1[4],(undefined1 *)param_1[5]);
  }
  piVar1 = (int *)param_1[8];
  piVar2 = *(int **)((int)this + 0x20);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x20) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00a69c80 @ 0x00a69c80 (SporeApp(V2).c:1032509) [code_label]
void FUN_00a69c80(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_00a69ceb();
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  int *local_8;
  int local_4;
  
  pbVar2 = (byte *)*param_2;
  uVar5 = 0x811c9dc5;
  bVar1 = *pbVar2;
  pbVar6 = pbVar2;
  while (bVar1 != 0) {
    pbVar6 = pbVar6 + 1;
    uVar5 = uVar5 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar6;
  }
  uVar3 = *(uint *)((int)this + 8);
  uVar5 = uVar5 % uVar3;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(int **)(local_4 + uVar5 * 4);
  do {
    if (local_8 == (int *)0x0) {
LAB_00a69cdd: ;
      local_8 = *(int **)(local_4 + uVar3 * 4);
      uVar5 = uVar3;
LAB_00a69ceb: ;
      local_4 = local_4 + uVar5 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return;
    }
    cVar4 = FUN_00555020(local_8,(char *)pbVar2);
    if (cVar4 != '\0') {
      if (local_8 != (int *)0x0) goto LAB_00a69ceb;
      goto LAB_00a69cdd;
    }
    local_8 = (int *)local_8[5];
  } while( true );
}

// FUN_00a69d20 @ 0x00a69d20 (SporeApp(V2).c:1032556)
void * FUN_00a69d20(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00a69b20(param_3,param_1);
    }
    param_1 = param_1 + 9;
    param_3 = (void *)((int)param_3 + 0x24);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a69d60 @ 0x00a69d60 (SporeApp(V2).c:1032574)
int FUN_00a69d60(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00a693f0((int *)*param_1,(int *)param_1[1]);
    iVar1 = *param_1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a69db0 @ 0x00a69db0 (SporeApp(V2).c:1032596) [vcall_this]
undefined4 * FUN_00a69db0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  puVar3 = param_2 + 4;
  do {
    param_2 = param_2 + -9;
    this = param_3 + -9;
    puVar4 = puVar3 + -9;
    if (param_2 != this) {
      FUN_00454cb0(this,(void *)*param_2,(undefined1 *)puVar3[-0xc]);
    }
    if (puVar4 != param_3 + -5) {
      FUN_00454cb0(param_3 + -5,(void *)*puVar4,(undefined1 *)puVar3[-8]);
    }
    piVar1 = (int *)puVar3[-5];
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
    puVar3 = puVar4;
    param_3 = this;
  } while (param_2 != param_1);
  return this;
}

// FUN_00a69e50 @ 0x00a69e50 (SporeApp(V2).c:1032638)
int * FUN_00a69e50(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  piVar5 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar7 = (int)piVar3 - (int)piVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 2) < uVar7) {
      piVar5 = FUN_00a695d0(uVar7,piVar1,piVar3);
      FUN_00a693f0(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(int **)((int)this + 8) = piVar5 + uVar7;
      *(int **)((int)this + 4) = piVar5 + uVar7;
      *(int **)this = piVar5;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)piVar2 >> 2;
    if (uVar6 < uVar7) {
      EA_XHTML_Resource_Factory_0a8d00(piVar1,piVar1 + uVar6,piVar2);
      FUN_00a69490(&param_1,(int *)(*piVar5 +
                                   ((int)*(int **)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar5[1],*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar7 * 4;
      return this;
    }
    piVar5 = EA_XHTML_Resource_Factory_0a8d00(piVar1,piVar3,piVar2);
    FUN_00a693f0(piVar5,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar7 * 4;
  }
  return this;
}

// FUN_00a69f40 @ 0x00a69f40 (SporeApp(V2).c:1032685)
void FUN_00a69f40(int param_1)
{
  int iVar1;
  
  FUN_00a69be0(*(uint *)(param_1 + 0x44),*(uint *)(param_1 + 0x48));
  iVar1 = *(int *)(param_1 + 0x44);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00a69f90 @ 0x00a69f90 (SporeApp(V2).c:1032704) [vcall_this]
void FUN_00a69f90(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *_Dst;
  void *pvVar5;
  size_t sVar6;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[-1];
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
    EA_XHTML_Resource_Factory_0a8d90((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    puVar3 = (undefined4 *)*param_2;
    puVar4 = (undefined4 *)*param_1;
    if (puVar3 != puVar4) {
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puVar3[1] + 1;
      }
      *param_1 = (int)puVar3;
      if ((puVar4 != (undefined4 *)0x0) &&
         (iVar2 = puVar4[1], puVar4[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar4[1] = 1;
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00a6a05e;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_00a6a05e: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(_Dst,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *param_2;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00a6a0e0 @ 0x00a6a0e0 (SporeApp(V2).c:1032782)
void FUN_00a6a0e0(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 5) {
    FUN_00a693f0((int *)*param_1,(int *)param_1[1]);
    iVar1 = *param_1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00a6a120 @ 0x00a6a120 (SporeApp(V2).c:1032799) [vcall_this]
void FUN_00a6a120(void *this, int *param_1, void *param_2, int *param_3)
{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  size_t sVar7;
  int *piVar8;
  int *piVar9;
  
  pvVar3 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar5 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar4 = iVar5 * 2;
    if (iVar5 == 0) {
      uVar4 = 1;
    }
    uVar2 = iVar5 + (int)param_2;
    if (uVar2 < uVar4) {
      uVar2 = uVar4;
    }
    if (uVar2 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar2 * 4,"EASTL",0);
    }
    piVar8 = param_1;
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(param_2,*(void **)this,sVar7);
    piVar9 = (int *)((int)pvVar6 + ((int)sVar7 >> 2) * 4);
    FUN_00a695a0(piVar9,(int)pvVar3,param_3);
    sVar7 = *(int *)((int)this + 4) - (int)piVar8;
    pvVar3 = memcpy(piVar9 + (int)pvVar3,piVar8,sVar7);
    iVar5 = *(int *)this;
    if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
      FUN_00f47380(iVar5);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar7 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar2 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      param_3[1] = param_3[1] + 1;
    }
    piVar9 = *(int **)((int)this + 4);
    pvVar6 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (param_2 < pvVar6) {
      iVar5 = (int)param_2 * 4;
      iVar1 = -(int)param_2;
      FUN_00a69490(&param_2,piVar9 + iVar1,piVar9,piVar9);
      piVar8 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar5;
      EA_XHTML_Resource_Factory_0a8d90((int)param_1,(int)(piVar9 + iVar1),piVar9);
      piVar9 = piVar8 + (int)pvVar3;
    }
    else {
      iVar5 = (int)param_2 - (int)pvVar6;
      FUN_00a695a0(piVar9,iVar5,(int *)&param_3);
      piVar8 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar5 * 4;
      FUN_00a69490(&param_1,param_1,piVar9,*(int **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar6 * 4;
    }
    AssignPtrs(piVar8,piVar9,(int *)&param_3);
    if ((param_3 != (int *)0x0) && (iVar5 = param_3[1], param_3[1] = iVar5 + -1, iVar5 + -1 == 0)) {
      param_3[1] = 1;
      (**(code **)*param_3)((void *)(param_3), 1);
      return;
    }
  }
  return;
}

// FUN_00a6a2f0 @ 0x00a6a2f0 (SporeApp(V2).c:1032880)
undefined4 * FUN_00a6a2f0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined2 *)((int)this + 8) = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)((int)this + 10) = *(undefined2 *)((int)param_1 + 10);
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  FUN_0041cb40((void *)((int)this + 0x1c),param_1 + 7);
  *(undefined1 *)((int)this + 0x40) = *(undefined1 *)(param_1 + 0x10);
  *(undefined1 *)((int)this + 0x41) = *(undefined1 *)((int)param_1 + 0x41);
  FUN_00a3d5b0((void *)((int)this + 0x44),param_1 + 0x11);
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  *(undefined2 *)((int)this + 0x78) = *(undefined2 *)(param_1 + 0x1e);
  *(undefined2 *)((int)this + 0x7a) = *(undefined2 *)((int)param_1 + 0x7a);
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  return this;
}

// FUN_00a6a3b0 @ 0x00a6a3b0 (SporeApp(V2).c:1032912)
undefined4 * FUN_00a6a3b0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00a69430(this,param_1[1] - *param_1 >> 2);
  FUN_00a69490(&param_1,(int *)*piVar1,(int *)piVar1[1],*(int **)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00a6a400 @ 0x00a6a400 (SporeApp(V2).c:1032926)
int * FUN_00a6a400(int *param_1, int *param_2, int *param_3, int param_4)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      iVar5 = param_2[1] - *param_2 >> 2;
      if (iVar5 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)DoAllocateBuckets_e68c90(iVar5 * 4,"EASTL",0);
      }
      *puVar1 = piVar3;
      puVar1[1] = piVar3;
      puVar1[2] = piVar3 + iVar5;
      piVar2 = (int *)param_2[1];
      for (piVar4 = (int *)*param_2; piVar4 != piVar2; piVar4 = piVar4 + 1) {
        if (piVar3 != (int *)0x0) {
          iVar5 = *piVar4;
          *piVar3 = iVar5;
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        piVar3 = piVar3 + 1;
      }
      puVar1[1] = piVar3;
    }
    *param_1 = *param_1 + 0x14;
  }
  return param_1;
}

// FUN_00a6a4c0 @ 0x00a6a4c0 (SporeApp(V2).c:1032969) [ci_lift, vcall_unknown_this]
int FUN_00a6a4c0_ghidra(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)param_1[8] != (int *)0x0) {
      (**(code **)(*(int *)param_1[8] + 4))();
    }
    iVar1 = param_1[4];
    if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 9;
    param_3 = param_3 + 0x24;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a6a530 @ 0x00a6a530 (SporeApp(V2).c:1032997)
undefined4 * FUN_00a6a530(int *param_1, int *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    do {
      if (param_3 != (undefined4 *)0x0) {
        iVar4 = param_1[1] - *param_1 >> 2;
        if (iVar4 == 0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)DoAllocateBuckets_e68c90(iVar4 * 4,"EASTL",0);
        }
        *param_3 = piVar2;
        param_3[1] = piVar2;
        param_3[2] = piVar2 + iVar4;
        piVar1 = (int *)param_1[1];
        for (piVar3 = (int *)*param_1; piVar3 != piVar1; piVar3 = piVar3 + 1) {
          if (piVar2 != (int *)0x0) {
            iVar4 = *piVar3;
            *piVar2 = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
          }
          piVar2 = piVar2 + 1;
        }
        param_3[1] = piVar2;
      }
      param_1 = param_1 + 5;
      param_3 = param_3 + 5;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00a6a5d0 @ 0x00a6a5d0 (SporeApp(V2).c:1033041)
void * FUN_00a6a5d0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00a69e50(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a6a610 @ 0x00a6a610 (SporeApp(V2).c:1033057)
int FUN_00a6a610(int param_1, int param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != param_2) {
    do {
      uVar1 = *(uint *)(param_1 + 0x48);
      for (uVar3 = *(uint *)(param_1 + 0x44); uVar3 < uVar1; uVar3 = uVar3 + 0x84) {
        iVar2 = *(int *)(uVar3 + 0x44);
        if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
          FUN_00f47380(iVar2);
        }
      }
      iVar2 = *(int *)(param_1 + 0x44);
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      param_1 = param_1 + 0x58;
      param_3 = param_3 + 0x58;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00a6a6a0 @ 0x00a6a6a0 (SporeApp(V2).c:1033091)
int * FUN_00a6a6a0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0xc;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0xc) < uVar3) {
      puVar6 = FUN_00a3d520(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 3;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 3;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0xc;
    if (uVar4 < uVar3) {
      FUN_00b84c80(puVar6,puVar6 + uVar4 * 3,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_00898b80(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc) * 0xc),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
      return this;
    }
    FUN_00b84c80(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
  }
  return this;
}

// FUN_00a6a7d0 @ 0x00a6a7d0 (SporeApp(V2).c:1033136)
void * FUN_00a6a7d0(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_00a69e50(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00a6a810 @ 0x00a6a810 (SporeApp(V2).c:1033152) [frame]
void FUN_00a6a810(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  void *this_00;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pbVar6 = (byte *)*param_2;
  uVar8 = 0x811c9dc5;
  bVar2 = *pbVar6;
  while (bVar2 != 0) {
    pbVar6 = pbVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar6;
  }
  uVar7 = uVar8 % *(uint *)((int)this + 8);
  piVar3 = *(int **)(*(int *)((int)this + 4) + uVar7 * 4);
  local_8 = *(int *)((int)this + 4) + uVar7 * 4;
  do {
    if (piVar3 == (int *)0x0) {
LAB_00a6a883: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
      if (this_00 != (void *)0x0) {
        FUN_009fc440(this_00,param_2);
      }
      *(undefined4 *)((int)this_00 + 0x14) = 0;
      if ((char)local_8 != '\0') {
        uVar7 = uVar8 % local_4;
        FUN_00a694d0(this,local_4);
      }
      iVar1 = uVar7 * 4;
      *(undefined4 *)((int)this_00 + 0x14) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = this_00;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    cVar5 = FUN_00554fb0(param_2,piVar3);
    if (cVar5 != '\0') {
      if (piVar3 != (int *)0x0) {
        *param_1 = piVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_00a6a883;
    }
    piVar3 = (int *)piVar3[5];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_00a6a940 @ 0x00a6a940 (SporeApp(V2).c:1033218)
void FUN_00a6a940(uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x58) {
    uVar1 = *(uint *)(param_1 + 0x48);
    for (uVar3 = *(uint *)(param_1 + 0x44); uVar3 < uVar1; uVar3 = uVar3 + 0x84) {
      iVar2 = *(int *)(uVar3 + 0x44);
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
    }
    iVar2 = *(int *)(param_1 + 0x44);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}

// FUN_00a6a9c0 @ 0x00a6a9c0 (SporeApp(V2).c:1033247)
int * FUN_00a6a9c0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x21) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00a6a2f0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x84;
  }
  return param_1;
}

// FUN_00a6aa00 @ 0x00a6aa00 (SporeApp(V2).c:1033262)
void FUN_00a6aa00(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_2 != 0) {
    puVar5 = (undefined4 *)(param_1 + 4);
    do {
      if (puVar5 != (undefined4 *)&DAT_00000004) {
        iVar4 = param_3[1] - *param_3 >> 2;
        if (iVar4 == 0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)DoAllocateBuckets_e68c90(iVar4 * 4,"EASTL",0);
        }
        puVar5[-1] = piVar2;
        *puVar5 = piVar2;
        puVar5[1] = piVar2 + iVar4;
        piVar1 = (int *)param_3[1];
        for (piVar3 = (int *)*param_3; piVar3 != piVar1; piVar3 = piVar3 + 1) {
          if (piVar2 != (int *)0x0) {
            iVar4 = *piVar3;
            *piVar2 = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
          }
          piVar2 = piVar2 + 1;
        }
        *puVar5 = piVar2;
      }
      param_2 = param_2 + -1;
      puVar5 = puVar5 + 5;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00a6aaa0 @ 0x00a6aaa0 (SporeApp(V2).c:1033307) [frame]
void FUN_00a6aaa0(void *this, undefined4 *param_1, void *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *_Src;
  int iVar6;
  size_t sVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pvVar4 = param_2;
  puVar1 = param_1;
  iVar6 = *(int *)((int)this + 4);
  if ((void *)(*(int *)((int)this + 8) - iVar6 >> 3) < param_2) {
    iVar6 = iVar6 - *(int *)this >> 3;
    uVar5 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar5 = 1;
    }
    local_8 = iVar6 + (int)param_2;
    if (local_8 < uVar5) {
      local_8 = uVar5;
    }
    if (local_8 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(local_8 * 8,"EASTL",0);
    }
    puVar2 = param_1;
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar3 = memcpy(param_2,*(void **)this,sVar7);
    puVar1 = (undefined4 *)((int)pvVar3 + ((int)sVar7 >> 3) * 8);
    eastl_fill_n((int *)&param_1,puVar1,(int)pvVar4,param_3);
    sVar7 = *(int *)((int)this + 4) - (int)puVar2;
    pvVar4 = memcpy(puVar1 + (int)pvVar4 * 2,puVar2,sVar7);
    iVar6 = *(int *)this;
    if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
      FUN_00f47380(iVar6);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar7 >> 3) * 8);
    *(void **)((int)this + 8) = (void *)((int)param_2 + local_8 * 8);
  }
  else if (param_2 != (void *)0x0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar2 = *(undefined4 **)((int)this + 4);
    param_1 = (undefined4 *)(iVar6 - (int)param_1 >> 3);
    if (param_1 <= param_2) {
      iVar6 = (int)param_2 - (int)param_1;
      eastl_fill_n((int *)&param_3,puVar2,iVar6,&local_8);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 8;
      memcpy(*(void **)((int)this + 4),puVar1,(int)puVar2 - (int)puVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1 * 8;
      eastl_fill(puVar1,puVar2,&local_8);
      return;
    }
    param_1 = (undefined4 *)((int)param_2 * 8);
    _Src = puVar2 + (int)param_2 * -2;
    memcpy(puVar2,_Src,(int)puVar2 - (int)_Src);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1;
    memmove(puVar2 + ((int)_Src - (int)puVar1 >> 3) * -2,puVar1,(int)_Src - (int)puVar1);
    eastl_fill(puVar1,(undefined4 *)((int)param_1 + (int)puVar1),&local_8);
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00a6ac70 @ 0x00a6ac70 (SporeApp(V2).c:1033382)
undefined4 * FUN_00a6ac70(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  FUN_00537dc0((void *)((int)this + 8),(ushort *)(param_1 + 2));
  *(undefined1 *)((int)this + 0x40) = *(undefined1 *)(param_1 + 0x10);
  *(undefined1 *)((int)this + 0x41) = *(undefined1 *)((int)param_1 + 0x41);
  FUN_00a6a6a0((void *)((int)this + 0x44),param_1 + 0x11);
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  *(undefined2 *)((int)this + 0x78) = *(undefined2 *)(param_1 + 0x1e);
  *(undefined2 *)((int)this + 0x7a) = *(undefined2 *)((int)param_1 + 0x7a);
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  return this;
}

// FUN_00a6ae00 @ 0x00a6ae00 (SporeApp(V2).c:1033408) [frame]
undefined4 FUN_00a6ae00(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_c = param_2;
  FUN_00a69c80((void *)((int)this + 0x48),local_8,&local_c);
  if (local_8[0] != *(int **)(*(int *)((int)this + 0x4c) + *(int *)((int)this + 0x50) * 4)) {
    if (local_8[0] != param_1) {
      local_8[0] = FUN_00454cb0(param_1,(void *)*local_8[0],(undefined1 *)local_8[0][1]);
    }
    return CONCAT31((int3)((uint)local_8[0] >> 8),1);
  }
  return (uint)local_8[0] & 0xffffff00;
}
#undef local_c
#undef local_8

// FUN_00a6ae70 @ 0x00a6ae70 (SporeApp(V2).c:1033427)
void FUN_00a6ae70(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  
  piVar2 = *(int **)((int)this + 4);
  uVar3 = (int)piVar2 - *(int *)this >> 2;
  if (uVar3 < param_1) {
    pvVar5 = (void *)(param_1 - uVar3);
    param_1 = 0;
    FUN_00a6a120(this,piVar2,pvVar5,(int *)&param_1);
    return;
  }
  piVar1 = (int *)(*(int *)this + param_1 * 4);
  piVar4 = EA_XHTML_Resource_Factory_0a8d00(piVar2,piVar2,piVar1);
  FUN_00a693f0(piVar4,*(int **)((int)this + 4));
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  return;
}

// FUN_00a6aee0 @ 0x00a6aee0 (SporeApp(V2).c:1033453)
void FUN_00a6aee0(void *param_1, void *param_2, int *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_00a69e50(param_1,param_3);
  }
  return;
}

// FUN_00a6af10 @ 0x00a6af10 (SporeApp(V2).c:1033464)
int * FUN_00a6af10(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x84;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x84,"EASTL",0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar1 * 0x84 + iVar3;
  FUN_00a6a9c0((int *)&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00a6afa0 @ 0x00a6afa0 (SporeApp(V2).c:1033489)
void * FUN_00a6afa0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00a6ac70(param_3,param_1);
    param_1 = param_1 + 0x21;
    param_3 = (void *)((int)param_3 + 0x84);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a6afe0 @ 0x00a6afe0 (SporeApp(V2).c:1033505) [frame]
int * FUN_00a6afe0(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x14,"EASTL",0);
  }
  *(int *)((int)this + 8) = param_1 * 0x14 + iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  FUN_00a6aa00(iVar1,param_1,local_14);
  FUN_00a693f0((int *)0x0,(int *)0x0);
  *(int *)((int)this + 4) = *(int *)this + param_1 * 0x14;
  return this;
}
#undef local_14

// FUN_00a6b080 @ 0x00a6b080 (SporeApp(V2).c:1033531) [frame]
void FUN_00a6b080(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 3;
  if (uVar1 < param_1) {
    local_8[0] = 0;
    local_8[1] = 0;
    FUN_00a6aaa0(this,_Src,(void *)(param_1 - uVar1),local_8);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 8);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 3) * -8;
  return;
}
#undef local_8

// FUN_00a6b0f0 @ 0x00a6b0f0 (SporeApp(V2).c:1033555)
int FUN_00a6b0f0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x84,"EASTL",0);
  }
  FUN_00a6a9c0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00a6b150 @ 0x00a6b150 (SporeApp(V2).c:1033572)
void FUN_00a6b150(void *this, int *param_1, int *param_2)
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
      param_2 = param_2 + 9;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00a69b20(piVar1,piVar1 + -9);
    }
    FUN_00a69db0(param_1,*(undefined4 **)((int)this + 4) + -9,*(undefined4 **)((int)this + 4));
    FUN_00a69c20(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x24;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00a6b206;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x24,"EASTL",0);
LAB_00a6b206: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00a69d20(piVar1,param_1,local_8);
  FUN_00a6a4c0(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00a69b20(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_00a69d20(param_1,piVar1,(void *)((int)this_00 + 0x24));
  FUN_00a6a4c0(param_1,piVar1,(int)this_00 + 0x24);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x24);
  return;
}

// FUN_00a6b290 @ 0x00a6b290 (SporeApp(V2).c:1033629)
undefined4 * FUN_00a6b290(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  FUN_004aa350((undefined4 *)((int)this + 0x1c),(int)(param_1[8] - param_1[7]) >> 2);
  _Size = param_1[8] - (int)param_1[7];
  pvVar1 = memcpy(*(void **)((int)this + 0x1c),(void *)param_1[7],_Size);
  *(void **)((int)this + 0x20) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  FUN_00a6af10((void *)((int)this + 0x44),param_1 + 0x11);
  return this;
}

// FUN_00a6b330 @ 0x00a6b330 (SporeApp(V2).c:1033657)
int * FUN_00a6b330(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x16) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00a6b290((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x58;
  }
  return param_1;
}

// FUN_00a6b370 @ 0x00a6b370 (SporeApp(V2).c:1033672)
void * FUN_00a6b370(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00a6b290(param_3,param_1);
    }
    param_1 = param_1 + 0x16;
    param_3 = (void *)((int)param_3 + 0x58);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a6b3b0 @ 0x00a6b3b0 (SporeApp(V2).c:1033690)
void * FUN_00a6b3b0(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00a6a5d0(param_2,*(int **)((int)this + 4),param_1);
  FUN_00a6a0e0(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_00a6b400 @ 0x00a6b400 (SporeApp(V2).c:1033705) [frame]
void FUN_00a6b400(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  uVar4 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar6 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar2 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x14,"EASTL",0);
    }
    piVar3 = param_1;
    piVar1 = *(int **)this;
    param_1 = FUN_00a6a530(piVar1,param_1,puVar5);
    FUN_00a69d60(piVar1,piVar3,(int)puVar5);
    FUN_00a6aa00((int)param_1,uVar4,param_3);
    piVar1 = param_1 + uVar4 * 5;
    param_1 = *(int **)((int)this + 4);
    param_3 = FUN_00a6a530(piVar3,param_1,piVar1);
    FUN_00a69d60(piVar3,param_1,(int)piVar1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(int **)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar5;
    *(undefined4 **)((int)this + 8) = puVar5 + param_2 * 5;
  }
  else if (param_2 != 0) {
    FUN_00a6a3b0(&local_14,param_3);
    piVar1 = *(int **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x14;
    if (uVar4 < uVar6) {
      FUN_00a6a400((int *)&param_3,piVar1 + uVar4 * -5,piVar1,(int)piVar1);
      piVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x14;
      FUN_00a6a7d0(param_1,piVar1 + uVar4 * -5,piVar1);
      FUN_00a6aee0(piVar3,piVar3 + uVar4 * 5,(int *)&local_14);
    }
    else {
      FUN_00a6aa00((int)piVar1,uVar4 - uVar6,(int *)&local_14);
      piVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar6) * 0x14;
      FUN_00a6a400((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x14;
      FUN_00a6aee0(piVar3,piVar1,(int *)&local_14);
    }
    FUN_00a693f0(local_14,local_10);
    if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
      FUN_00f47380((int)local_14);
      return;
    }
  }
  return;
}
#undef local_14
#undef local_10

// FUN_00a6b620 @ 0x00a6b620 (SporeApp(V2).c:1033781)
void FUN_00a6b620(void *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_00a6b290(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x58);
  }
  return;
}

// FUN_00a6b650 @ 0x00a6b650 (SporeApp(V2).c:1033795)
void FUN_00a6b650(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01455940;
  param_1[1] = &PTR_LAB_0145593c;
  iVar1 = param_1[0x22];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_007611f0(param_1[0x1b],param_1[0x1c]);
  param_1[0x1d] = 0;
  if (1 < (uint)param_1[0x1c]) {
    FUN_00f47380(param_1[0x1b]);
  }
  FUN_006a85b0(param_1[0x13],param_1[0x14]);
  param_1[0x15] = 0;
  if (1 < (uint)param_1[0x14]) {
    FUN_00f47380(param_1[0x13]);
  }
  FUN_00a6a940(param_1[0xd],param_1[0xe]);
  iVar1 = param_1[0xd];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a6a0e0((int *)param_1[8],(int *)param_1[9]);
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a6a0e0((int *)param_1[3],(int *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00a6b8a0 @ 0x00a6b8a0 (SporeApp(V2).c:1033837)
undefined4 * FUN_00a6b8a0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01455940;
  param_1[1] = &PTR_LAB_0145593c;
  FUN_00a6afe0(param_1 + 3,0x40);
  FUN_00a6afe0(param_1 + 8,0x20);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x40000000;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x13] = &DAT_0154df28;
  param_1[0x14] = 1;
  param_1[0x1e] = 0x3f800000;
  param_1[0x1f] = 0x40000000;
  param_1[0x1b] = &DAT_0154df28;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1c] = 1;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return param_1;
}

// FUN_00a6b950 @ 0x00a6b950 (SporeApp(V2).c:1033869)
undefined4 * FUN_00a6b950(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a6b650(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a6b970 @ 0x00a6b970 (SporeApp(V2).c:1033881)
undefined4 * FUN_00a6b970(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"Swarm",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00a6b8a0(puVar1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00a6b9a0 @ 0x00a6b9a0 (SporeApp(V2).c:1033896)
uint * FUN_00a6b9a0(void *this, uint *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  void *pvVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar1) / 0x84;
    pvVar7 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar7) / 0x84) < uVar3) {
      iVar6 = FUN_00a6b0f0(uVar3,puVar1,(undefined4 *)param_1[1]);
      FUN_00a69be0(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 4) = uVar3 * 0x84 + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar3 * 0x84 + iVar6;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)pvVar7) / 0x84;
    if (uVar4 < uVar3) {
      FUN_00a6afa0(puVar1,puVar1 + uVar4 * 0x21,pvVar7);
      param_1 = (uint *)puVar5[1];
      FUN_00a6a9c0((int *)&param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x84) * 0x84 + *puVar5),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x84 + *(int *)this;
      return this;
    }
    pvVar7 = FUN_00a6afa0(puVar1,(undefined4 *)param_1[1],pvVar7);
    FUN_00a69be0((uint)pvVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar3 * 0x84 + *(int *)this;
  }
  return this;
}

// FUN_00a6baf0 @ 0x00a6baf0 (SporeApp(V2).c:1033944) [frame]
void FUN_00a6baf0(void *this, uint param_1)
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
    FUN_00a6b400(this,piVar1,param_1 - ((int)piVar1 - iVar2) / 0x14,local_14);
    FUN_00a693f0((int *)0x0,(int *)0x0);
    return;
  }
  FUN_00a6b3b0(this,(void *)(iVar2 + param_1 * 0x14),piVar1);
  return;
}
#undef local_14

// FUN_00a6bb80 @ 0x00a6bb80 (SporeApp(V2).c:1033967)
undefined4 * FUN_00a6bb80(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  FUN_0050d4e0((void *)((int)this + 0x1c),param_1 + 7);
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  FUN_00a6b9a0((void *)((int)this + 0x44),param_1 + 0x11);
  return this;
}

// FUN_00a6bbf0 @ 0x00a6bbf0 (SporeApp(V2).c:1033989)
void * FUN_00a6bbf0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00a6bb80(param_3,param_1);
    param_1 = param_1 + 0x16;
    param_3 = (void *)((int)param_3 + 0x58);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a6bc30 @ 0x00a6bc30 (SporeApp(V2).c:1034005)
undefined4 * FUN_00a6bc30(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x58;
    puVar2 = param_3 + -0x16;
    *puVar2 = *(undefined4 *)(param_2 + -0x58);
    param_3[-0x15] = *(undefined4 *)(param_2 + -0x54);
    param_3[-0x14] = *(undefined4 *)(param_2 + -0x50);
    param_3[-0x13] = *(undefined4 *)(param_2 + -0x4c);
    param_3[-0x12] = *(undefined4 *)(param_2 + -0x48);
    param_3[-0x11] = *(undefined4 *)(param_2 + -0x44);
    *(undefined1 *)(param_3 + -0x10) = *(undefined1 *)(param_2 + -0x40);
    FUN_0050d4e0(param_3 + -0xf,(uint *)(param_2 + -0x3c));
    param_3[-10] = *(undefined4 *)(param_2 + -0x28);
    param_3[-9] = *(undefined4 *)(param_2 + -0x24);
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    FUN_00a6b9a0(param_3 + -5,(uint *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00a6bcc0 @ 0x00a6bcc0 (SporeApp(V2).c:1034039)
void FUN_00a6bcc0(void *param_1, void *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x58)) {
    FUN_00a6bb80(param_1,param_3);
  }
  return;
}

// FUN_00a6bcf0 @ 0x00a6bcf0 (SporeApp(V2).c:1034050)
void * FUN_00a6bcf0(void *this, void *param_1, undefined4 *param_2)
{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = FUN_00a6bbf0(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00a6a940((uint)pvVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2e8ba2e9) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x58;
  return param_1;
}
