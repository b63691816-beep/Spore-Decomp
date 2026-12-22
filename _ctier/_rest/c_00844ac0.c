/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00844ac0 @ 0x00844ac0 (SporeApp(V2).c:665539) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00844ac0_ghidra(void *this, void *param_1, void *param_2, void *param_3)
{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  size_t sVar6;
  uint _Size;
  
  if (param_2 != param_3) {
    iVar5 = *(int *)((int)this + 4);
    _Size = (int)param_3 - (int)param_2;
    if (_Size <= (uint)(*(int *)((int)this + 8) - iVar5)) {
      uVar3 = iVar5 - (int)param_1;
      pvVar1 = *(void **)((int)this + 4);
      if (uVar3 <= _Size) {
        pvVar4 = (void *)((int)param_2 + uVar3);
        memcpy(pvVar1,pvVar4,(int)param_3 - (int)pvVar4);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (_Size - uVar3);
        memcpy(*(void **)((int)this + 4),param_1,(int)pvVar1 - (int)param_1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3;
        memmove((void *)((uVar3 - (int)pvVar4) + (int)param_1 + (int)param_2),param_2,
                (int)pvVar4 - (int)param_2);
        return GHIDRA_UNKNOWN_RET;
      }
      pvVar4 = (void *)((int)pvVar1 - _Size);
      memcpy(pvVar1,pvVar4,(int)pvVar1 - (int)pvVar4);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + _Size;
      memmove((void *)(((int)pvVar1 - (int)pvVar4) + (int)param_1),param_1,
              (int)pvVar4 - (int)param_1);
      return (undefined4)memcpy(param_1,param_2,_Size);
    }
    iVar5 = iVar5 - *(int *)this;
    uVar3 = iVar5 * 2;
    if (iVar5 == 0) {
      uVar3 = 1;
    }
    uVar2 = iVar5 + _Size;
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    if (uVar2 == 0) {
      param_3 = (void *)0x0;
    }
    else {
      param_3 = (void *)DoAllocateBuckets_e68c90(uVar2,"ArgScript",0);
    }
    sVar6 = (int)param_1 - (int)*(void **)this;
    pvVar1 = memcpy(param_3,*(void **)this,sVar6);
    pvVar1 = memcpy((void *)((int)pvVar1 + sVar6),param_2,_Size);
    sVar6 = *(int *)((int)this + 4) - (int)param_1;
    pvVar1 = memcpy((void *)((int)pvVar1 + _Size),param_1,sVar6);
    iVar5 = *(int *)this;
    if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
      FUN_00f47380(iVar5);
    }
    *(void **)this = param_3;
    *(size_t *)((int)this + 4) = (int)pvVar1 + sVar6;
    *(uint *)((int)this + 8) = (int)param_3 + uVar2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00844e50 @ 0x00844e50 (SporeApp(V2).c:665709) [code_label, regvars]
void FUN_00844e50(undefined4 *param_1)
{
  extern uint LAB_012177f8();
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012177f8;
  local_c = ExceptionList;
  piVar1 = (int *)param_1[4];
  local_4 = 0;
  ExceptionList = &local_c;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 1) {
      ExceptionList = &local_c;
      FUN_00841fd0((int)piVar1);
      FUN_00f47380((int)piVar1);
    }
    else {
      ExceptionList = &local_c;
      *piVar1 = *piVar1 + -1;
    }
  }
  local_4 = 0xffffffff;
  FUN_0083c7c0(param_1);
  ExceptionList = local_c;
  return;
}

// FUN_00845320 @ 0x00845320 (SporeApp(V2).c:665903) [frame]
void FUN_00845320(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 0x120);
  local_8 = param_1;
  local_4 = param_2;
  if (puVar1 < *(undefined4 **)((int)this + 0x124)) {
    *(undefined4 **)((int)this + 0x120) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = param_2;
      *puVar1 = param_1;
      return;
    }
  }
  else {
    FUN_008448f0((void *)((int)this + 0x11c),puVar1,&local_8);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00845370 @ 0x00845370 (SporeApp(V2).c:665929) [code_label, frame, regvars]
int FUN_00845370(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01217840();
  int *piVar1;
#define local_48 GHIDRA_FARR(int, [3], 0x48)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_2c GHIDRA_FARR(int, [2], 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217840;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00842790(this,local_48,param_1);
  if (local_48[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_48[0] + 0x10;
  }
  local_3c = &_Src_01667bac;
  local_38 = &_Src_01667bac;
  local_34 = &DAT_01667bad;
  local_4 = 0;
  piVar1 = FUN_00841d60(local_2c,param_1,&local_3c);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_008439b0(this,local_48,piVar1);
  if ((1 < local_14 - local_1c) && (local_1c != 0)) {
    FUN_00f47380(local_1c);
  }
  if ((1 < local_24 - local_2c[0]) && (local_2c[0] != 0)) {
    FUN_00f47380(local_2c[0]);
  }
  ExceptionList = local_c;
  return local_48[0] + 0x10;
}
#undef local_48
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_24
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

extern const char *ghidra_stage;

// FUN_00845460 @ 0x00845460 (SporeApp(V2).c:665973)
int * FUN_00845460(void *this, int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_2[5];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  piVar2 = (int *)*param_3;
  if (piVar2 == param_2) {
    *param_3 = piVar2[5];
  }
  else {
    for (piVar3 = (int *)piVar2[5]; piVar3 != param_2; piVar3 = (int *)piVar3[5]) {
      piVar2 = piVar3;
    }
    piVar2[5] = piVar3[5];
  }
  FUN_0067e830(param_2);
  ghidra_stage = "FUN_00845460 after 67e830";
  FUN_00f47380((int)param_2);
  ghidra_stage = "FUN_00845460 after 00f47380";
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_008454e0 @ 0x008454e0 (SporeApp(V2).c:666006)
int FUN_008454e0(void *this, int *param_1)
{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  
  pbVar7 = (byte *)*param_1;
  uVar6 = 0x811c9dc5;
  bVar1 = *pbVar7;
  while (bVar1 != 0) {
    pbVar7 = pbVar7 + 1;
    uVar6 = uVar6 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar7;
  }
  uVar6 = uVar6 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 0xc);
  piVar8 = (int *)(*(int *)((int)this + 4) + uVar6 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar6 * 4) != 0) {
    do {
      piVar3 = (int *)*piVar8;
      cVar5 = FUN_00554fb0(param_1,piVar3);
      if (cVar5 != '\0') break;
      piVar8 = piVar3 + 8;
    } while (piVar3[8] != 0);
    iVar4 = *piVar8;
    while (iVar4 != 0) {
      piVar3 = (int *)*piVar8;
      cVar5 = FUN_00554fb0(param_1,piVar3);
      if (cVar5 == '\0') break;
      *piVar8 = piVar3[8];
      iVar4 = piVar3[4];
      if ((1 < piVar3[6] - iVar4) && (iVar4 != 0)) {
        FUN_00f47380(iVar4);
      }
      iVar4 = *piVar3;
      if ((1 < piVar3[2] - iVar4) && (iVar4 != 0)) {
        FUN_00f47380(iVar4);
      }
      FUN_00f47380((int)piVar3);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar4 = *piVar8;
    }
  }
  return iVar2 - *(int *)((int)this + 0xc);
}

// FUN_008455c0 @ 0x008455c0 (SporeApp(V2).c:666060)
int * FUN_008455c0(void *this, int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_2[8];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  piVar2 = (int *)*param_3;
  if (piVar2 == param_2) {
    *param_3 = piVar2[8];
  }
  else {
    for (piVar3 = (int *)piVar2[8]; piVar3 != param_2; piVar3 = (int *)piVar3[8]) {
      piVar2 = piVar3;
    }
    piVar2[8] = piVar3[8];
  }
  iVar1 = param_2[4];
  if ((1 < param_2[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_2;
  if ((1 < param_2[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f47380((int)param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00845660 @ 0x00845660 (SporeApp(V2).c:666100) [code_label, regvars]
void * FUN_00845660(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x18,"ArgScript",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_00844a60(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00845fe0 @ 0x00845fe0 (SporeApp(V2).c:666447)
undefined4 * FUN_00845fe0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00844e50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008460c8 @ 0x008460c8 (SporeApp(V2).c:666459) [ci_lift, regvars, stackref]
undefined4 FUN_008460c8_ghidra(void *param_1, int *param_2)
{
  undefined4 stack0x00000008;
  int *in_EAX;
  int *piVar1;
  
  piVar1 = FUN_00845460(param_1,(int *)&stack0x00000008,in_EAX,param_2);
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00846530 @ 0x00846530 (SporeApp(V2).c:666615) [frame]
void FUN_00846530(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pbVar7 = (byte *)*param_2;
  uVar9 = 0x811c9dc5;
  bVar2 = *pbVar7;
  while (bVar2 != 0) {
    pbVar7 = pbVar7 + 1;
    uVar9 = uVar9 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar7;
  }
  uVar8 = uVar9 % *(uint *)((int)this + 8);
  piVar3 = *(int **)(*(int *)((int)this + 4) + uVar8 * 4);
  local_8 = *(int *)((int)this + 4) + uVar8 * 4;
  do {
    if (piVar3 == (int *)0x0) {
LAB_0084659f: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = FUN_00845660(param_2);
      if ((char)local_8 != '\0') {
        uVar8 = uVar9 % local_4;
        FUN_0083cf50(this,local_4);
      }
      iVar1 = uVar8 * 4;
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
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
      goto LAB_0084659f;
    }
    piVar3 = (int *)piVar3[5];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_00846630 @ 0x00846630 (SporeApp(V2).c:666677)
void FUN_00846630(int param_1, uint param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      piVar2 = *(int **)(param_1 + uVar3 * 4);
      while (piVar2 != (int *)0x0) {
        piVar1 = (int *)piVar2[5];
        FUN_00844680(piVar2);
        FUN_00f47380((int)piVar2);
        piVar2 = piVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00846a50 @ 0x00846a50 (SporeApp(V2).c:666882) [ci_lift, frame]
undefined4 FUN_00846a50_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = *(int *)((int)this + 0x10);
  local_4 = *(int *)(*(int *)((int)this + 0xc) + 0xf0);
  local_8 = *(int *)(iVar1 + 0x5c) - *(int *)(iVar1 + 0x58);
  piVar2 = *(int **)(iVar1 + 0x70);
  pvVar3 = (void *)*param_1;
  if (piVar2 < *(int **)(iVar1 + 0x74)) {
    *(int **)(iVar1 + 0x70) = piVar2 + 2;
    if (piVar2 != (int *)0x0) {
      *piVar2 = local_8;
      piVar2[1] = local_4;
    }
  }
  else {
    FUN_008448f0((void *)(iVar1 + 0x6c),piVar2,&local_8);
  }
  uVar4 = FUN_00844ac0((void *)(*(int *)((int)this + 0x10) + 0x58),
                       *(void **)(*(int *)((int)this + 0x10) + 0x5c),pvVar3,
                       (void *)((param_1[1] - *param_1) + 1 + (int)pvVar3));
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00846ad0 @ 0x00846ad0 (SporeApp(V2).c:666915)
void FUN_00846ad0(int param_1)
{
  FUN_00844700(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00846c00 @ 0x00846c00 (SporeApp(V2).c:666979)
int * FUN_00846c00(void *this, int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_2[5];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  piVar2 = (int *)*param_3;
  if (piVar2 == param_2) {
    *param_3 = piVar2[5];
  }
  else {
    for (piVar3 = (int *)piVar2[5]; piVar3 != param_2; piVar3 = (int *)piVar3[5]) {
      piVar2 = piVar3;
    }
    piVar2[5] = piVar3[5];
  }
  FUN_00844680(param_2);
  FUN_00f47380((int)param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00847060 @ 0x00847060 (SporeApp(V2).c:667170) [code_label, frame, regvars]
int FUN_00847060(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01217b00();
  int *piVar1;
  int iVar2;
#define local_2c GHIDRA_FARR(uint, [3], 0x2c)
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217b00;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  find_fa76b0(this,local_2c,param_1);
  if (local_2c[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_2c[0] + 0x10;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  piVar1 = FUN_00844a00(local_20,piVar1,&param_1);
  local_2c[0] = local_2c[0] & 0xffffff00;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_00846530(this,local_2c,piVar1);
  iVar2 = local_2c[0] + 0x10;
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_00844680(local_20);
  ExceptionList = local_c;
  return iVar2;
}
#undef local_2c
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_008471a0 @ 0x008471a0 (SporeApp(V2).c:667206)
void FUN_008471a0(int param_1)
{
  FUN_0083dd00(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_008471d0 @ 0x008471d0 (SporeApp(V2).c:667219)
void FUN_008471d0(int param_1)
{
  FUN_00846630(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00847690 @ 0x00847690 (SporeApp(V2).c:667421)
undefined4 * FUN_00847690(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00847200(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00847810 @ 0x00847810 (SporeApp(V2).c:667500) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00847810_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01217d40();
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffc8;
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
#define local_28 GHIDRA_FARR(int, [2], 0x28)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217d40;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00838320(param_1,1);
  piVar3 = (int *)FUN_008de1a0();
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = (int *)&DAT_01667bae;
  local_4 = 0;
  FUN_0041e050(&local_1c,&DAT_013f3da0);
  local_28[0] = 0;
  local_28[1] = 0;
  local_20 = (void *)0x0;
  (**(code **)(*piVar3 + 0x78))((void *)(piVar3), local_28,local_1c,*(undefined4 *)((int)this + 0x14));
  iVar1 = *(int *)((int)this + 0x10);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3), &stack0xffffffc8);
  piStack_10 = (int *)0x0;
  GHIDRA_PART(uchar, local_18, 0) = 1;
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3), &stack0xffffffc4,&piStack_10,1,6,1,0);
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*piStack_10 + 0x18))((void *)(piStack_10));
      (**(code **)(**(int **)((int)this + 4) + 0x4c))((void *)(*(int *)((int)this + 4)), uVar4);
      (**(code **)(*local_14 + 0x24))((void *)(local_14));
    }
  }
  local_18 = (undefined *)((uint)GHIDRA_PART(uint3, local_18, 1) << 8);
  if (piStack_10 != (int *)0x0) {
    (**(code **)(*piStack_10 + 8))((void *)(piStack_10));
  }
  if ((2 < (int)(local_28[0] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_20;
  return;
}
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef piStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00847b60 @ 0x00847b60 (SporeApp(V2).c:667598) [frame]
undefined4 FUN_00847b60(void *this, HWND param_1, HDC param_2)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(tagRECT, 0x10)
  
  if ((*(char *)((int)this + 0x1c) == '\0') && (*(char *)((int)this + 0xc) == '\0')) {
    GetClientRect(param_1,&local_10);
    FillRect(param_2,&local_10,*(HBRUSH *)((int)this + 0x80));
  }
  return 1;
}
#undef local_10

// OnMouseEnter @ 0x00847bb0
/* GHIDRA-STUB: body failed to compile as C: too many arguments to function 'pFVar1' @@ (*pFVar1)(&local_10); */
void OnMouseEnter_ghidra(void *this, undefined4 param_1)
{
  ghidra_unimplemented("OnMouseEnter_ghidra");
}
#if 0
  FARPROC pFVar1;
  HMODULE hModule;
  char *lpProcName;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)((int)this + 0x11) == '\0') {
    if ((_DAT_01650384 & 1) == 0) {
      _DAT_01650384 = _DAT_01650384 | 1;
      lpProcName = "TrackMouseEvent";
      hModule = GetModuleHandleA("user32.dll");
      DAT_01650380 = GetProcAddress(hModule,lpProcName);
    }
    pFVar1 = DAT_01650380;
    if (DAT_01650380 != (FARPROC)0x0) {
      local_4 = 0;
      *(undefined1 *)((int)this + 0x11) = 1;
      local_10 = 0x10;
      local_c = 2;
      local_8 = param_1;
      (*pFVar1)(&local_10);
      if (*(char *)((int)this + 0x4d) != '\0') {
        SystemParametersInfoA(0x101b,0,(PVOID)0x0,0);
      }
      if (*(char *)((int)this + 0x4e) != '\0') {
        SystemParametersInfoA(0x5d,0,(PVOID)0x0,0);
      }
      if (*(char *)((int)this + 0x4f) != '\0') {
        SystemParametersInfoA(0x101d,0,(PVOID)0x0,0);
      }
    }
  }
  return;
#endif

// FUN_00847c70 @ 0x00847c70 (SporeApp(V2).c:667656) [frame]
void FUN_00847c70(int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(UINT, 0x4)
  
  if ((*(byte *)(param_1 + 8) & 2) == 0) {
    local_4 = 0;
    SystemParametersInfoA(0xe,0,&local_4,0);
    if ((int)local_4 < 0x3d) {
      local_4 = 0x3c;
    }
    SystemParametersInfoA(0xf,local_4,(PVOID)0x0,0);
  }
  return;
}
#undef local_4

// FUN_00847cc0 @ 0x00847cc0 (SporeApp(V2).c:667674) [ci_lift, frame, unknown_ret]
undefined4 FUN_00847cc0_ghidra(void *this, HWND param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(tagRECT, 0x10)
  
  if ((*(byte *)((int)this + 8) & 1) != 0) {
    GetWindowRect(param_1,&local_10);
    switch(param_2) {
    case 1: ;
      param_3[1] = local_10.top + (*param_3 - local_10.left);
      return GHIDRA_UNKNOWN_RET;
    case 2: ;
      param_3[3] = local_10.bottom + (param_3[2] - local_10.right);
      return GHIDRA_UNKNOWN_RET;
    case 3: ;
    case 4: ;
      *param_3 = (param_3[1] - local_10.top) + local_10.left;
      return GHIDRA_UNKNOWN_RET;
    case 5: ;
      param_3[2] = local_10.right - (param_3[1] - local_10.top);
      break;
    case 6: ;
    case 8: ;
      param_3[2] = (param_3[3] - local_10.bottom) + local_10.right;
      return GHIDRA_UNKNOWN_RET;
    case 7: ;
      *param_3 = local_10.left - (param_3[3] - local_10.bottom);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10

// FUN_00847e20 @ 0x00847e20 (SporeApp(V2).c:667735) [ci_lift, frame, unknown_ret]
undefined4 FUN_00847e20_ghidra(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x100);
  ushort param_1 = (ushort)param_1_;
  ulong uVar1;
#define local_100 GHIDRA_FARR(WCHAR, [128], 0x100)
  
  *(uint *)((int)this + 0x54) = (uint)param_1;
  GetLocaleInfoW((uint)param_1,0x1004,local_100,0x80);
  uVar1 = wcstoul(local_100,(wchar_t **)0x0,10);
  *(ulong *)((int)this + 0x58) = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_100

// FUN_00847f90 @ 0x00847f90 (SporeApp(V2).c:667771)
byte FUN_00847f90(uint param_1_)
{
  byte param_1 = (byte)param_1_;
  ushort uVar1;
  byte bVar2;
  
  bVar2 = (param_1 & 4) != 0;
  if ((param_1 & 8) != 0) {
    bVar2 = bVar2 | 2;
  }
  uVar1 = GetAsyncKeyState(0x12);
  if ((uVar1 & 0x8000) != 0) {
    bVar2 = bVar2 | 4;
  }
  uVar1 = GetAsyncKeyState(0x5b);
  if (((uVar1 & 0x8000) != 0) || (uVar1 = GetAsyncKeyState(0x5c), (uVar1 & 0x8000) != 0)) {
    bVar2 = bVar2 | 0x10;
  }
  return bVar2;
}

// do_move_start_5c6670 @ 0x00847ff0 (SporeApp(V2).c:667794) [ci_lift, unknown_ret]
undefined4 do_move_start_5c6670_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 7) {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 7;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00848bb0 @ 0x00848bb0 (SporeApp(V2).c:668456) [ci_lift, frame, unknown_ret]
undefined4 FUN_00848bb0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(tagRECT, 0x10)
  
  local_10.top = *(int *)((int)this + 0x40);
  local_10.left = *(int *)((int)this + 0x3c);
  local_10.right = *(int *)((int)this + 0x44);
  local_10.bottom = *(int *)((int)this + 0x48);
  AdjustWindowRectEx(&local_10,*(DWORD *)((int)this + 0x84),0,*(DWORD *)((int)this + 0x88));
  *(int *)(param_2 + 0x18) =
       ((*(int *)((int)this + 0x34) - *(int *)((int)this + 0x44)) - local_10.left) +
       *(int *)((int)this + 0x3c) + local_10.right;
  *(int *)(param_2 + 0x1c) =
       (((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x48)) + *(int *)((int)this + 0x38)) -
       local_10.top) + local_10.bottom;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10

// FUN_00848d70 @ 0x00848d70 (SporeApp(V2).c:668553) [ci_lift, frame, unknown_ret]
undefined4 FUN_00848d70_ghidra(void *this, undefined4 param_1, int param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = 0x1ee100f - (uint)(param_2 != 0);
  local_10 = 0;
  local_14 = this;
  FUN_00847e70(this,&local_18);
  if ((param_2 != 0) && (param_4 != 0)) {
    local_c = 0x1ee1008;
    local_4 = 0;
    local_8 = this;
    FUN_00847e70(this,&local_c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00848de0 @ 0x00848de0 (SporeApp(V2).c:668579) [ci_lift, frame, unknown_ret]
undefined4 FUN_00848de0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0x1ee1007 - (uint)(param_2 != 0);
  local_4 = 0;
  local_8 = this;
  FUN_00847e70(this,&local_c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00848e10 @ 0x00848e10 (SporeApp(V2).c:668595) [ci_lift, frame, unknown_ret]
undefined4 FUN_00848e10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0x1ee100d;
  local_4 = 0;
  local_8 = param_1;
  FUN_00847e70(param_1,&local_c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00848e40 @ 0x00848e40 (SporeApp(V2).c:668611) [ci_lift, unknown_ret]
undefined4 FUN_00848e40_ghidra(void *this, undefined4 param_1, int param_2)
{
  if (param_2 != *(int *)((int)this + 0x74)) {
    if (*(char *)((int)this + 0x6c) != '\0') {
      *(undefined1 *)((int)this + 0x6c) = 0;
      FUN_00848960(this,1000,0,0,*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18)
                   ,0);
    }
    if (*(char *)((int)this + 0x6d) != '\0') {
      *(undefined1 *)((int)this + 0x6d) = 0;
      FUN_00848960(this,0x3e9,0,0,*(undefined4 *)((int)this + 0x14),
                   *(undefined4 *)((int)this + 0x18),0);
    }
    if (*(char *)((int)this + 0x6e) != '\0') {
      *(undefined1 *)((int)this + 0x6e) = 0;
      FUN_00848960(this,0x3ea,0,0,*(undefined4 *)((int)this + 0x14),
                   *(undefined4 *)((int)this + 0x18),0);
    }
  }
  if (*(char *)((int)this + 0xe) != '\0') {
    FUN_00848cb0(this);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008491a0 @ 0x008491a0 (SporeApp(V2).c:668669) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_008491a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffcc;
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
#define auStack_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  uVar3 = 1;
  if (*(char *)((int)param_1 + 0xe) != '\0') {
    uVar3 = 0x11;
    *(undefined1 *)(param_1 + 4) = 1;
  }
  FUN_008484f0(param_1);
  cVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1));
  if (cVar1 == '\0') {
    uStack_14 = uVar3;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x3c))((void *)(param_1), auStack_24);
    uStack_14 = *puVar2;
    uStack_10 = puVar2[1];
    uStack_c = puVar2[2];
    uStack_8 = puVar2[3];
    FUN_00847e70(param_1,(int *)&stack0xffffffcc);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_24
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00849a40 @ 0x00849a40 (SporeApp(V2).c:668912) [ci_lift, unknown_ret]
undefined4 FUN_00849a40_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0141ca70;
  param_1[1] = 0xf;
  param_1[2] = 0x2a;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[0xb] = &DAT_01667bae;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 1;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  *(undefined1 *)((int)param_1 + 0x4f) = 0;
  param_1[0x14] = 2000;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 0;
  *(undefined1 *)((int)param_1 + 0x6e) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0xc80000;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00849da0 @ 0x00849da0 (SporeApp(V2).c:668966)
undefined4 * FUN_00849da0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0141ca70;
  FUN_00848020(this);
  iVar1 = *(int *)((int)this + 0x24);
  if ((2 < (int)(*(int *)((int)this + 0x2c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00849e30 @ 0x00849e30 (SporeApp(V2).c:669004)
void FUN_00849e30(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 7;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = puVar1 + -7;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar2 + -7;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -7;
      puVar2 = puVar2 + -7;
      puVar5 = puVar1;
      puVar6 = puVar2;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x1c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00849eff;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x1c,"EASTL",0);
LAB_00849eff: ;
  puVar2 = (undefined4 *)do_move_start_5c6670(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar5 = puVar2;
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar3 = do_move_start_5c6670(param_1,*(undefined4 **)((int)this + 4),puVar2 + 7);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)this = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1 + local_4 * 7;
  return;
}

// FUN_0084a230 @ 0x0084a230 (SporeApp(V2).c:669256) [vcall_this]
void FUN_0084a230(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  HIMC pHVar4;
  
  if (*(char *)((int)this + 5) != param_1) {
    *(char *)((int)this + 5) = param_1;
    if (param_1 == '\0') {
      if ((*(int **)((int)this + 0xcc) != (int *)0x0) &&
         (iVar2 = (**(code **)(**(int **)((int)this + 0xcc) + 100))((void *)(*(int *)((int)this + 0xcc))), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xcc) + 100))((void *)(*(int *)((int)this + 0xcc)));
        (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), (int)this + 0xbc,0x1ee100c,0xffffd8f1);
      }
      *(undefined4 *)((int)this + 0xc0) = 0;
    }
    else {
      if ((*(int *)((int)this + 0xc0) == 0) && (*(int **)((int)this + 0xcc) != (int *)0x0)) {
        uVar1 = (**(code **)(**(int **)((int)this + 0xcc) + 0x94))((void *)(*(int *)((int)this + 0xcc)));
        *(undefined4 *)((int)this + 0xc0) = uVar1;
      }
      if ((*(int **)((int)this + 0xcc) != (int *)0x0) &&
         (iVar2 = (**(code **)(**(int **)((int)this + 0xcc) + 100))((void *)(*(int *)((int)this + 0xcc))), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xcc) + 100))((void *)(*(int *)((int)this + 0xcc)));
        (**(code **)(*piVar3 + 0x24))((void *)(piVar3), (int)this + 0xbc,0x1ee100c);
      }
      if (*(int *)((int)this + 0xd0) == 0) {
        uVar1 = FUN_008d3110();
        *(undefined4 *)((int)this + 0xd0) = uVar1;
      }
      pHVar4 = ImmGetContext(*(HWND *)((int)this + 0xc0));
      if (pHVar4 != (HIMC)0x0) {
        ImmGetConversionStatus(pHVar4,(LPDWORD)((int)this + 0xc4),(LPDWORD)((int)this + 200));
        ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar4);
        return;
      }
    }
  }
  return;
}

// FUN_0084a340 @ 0x0084a340 (SporeApp(V2).c:669301)
void FUN_0084a340(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xcc) = param_1;
  return;
}

// SP_cGameBundle_SetAmount @ 0x0084a350 (SporeApp(V2).c:669310)
void SP_cGameBundle_SetAmount(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xd0) = param_1;
  return;
}

// FUN_0084a360 @ 0x0084a360 (SporeApp(V2).c:669319)
bool FUN_0084a360(int param_1)
{
  HIMC pHVar1;
  BOOL BVar2;
  
  pHVar1 = ImmGetContext(*(HWND *)(param_1 + 0xc0));
  if (pHVar1 != (HIMC)0x0) {
    BVar2 = ImmGetOpenStatus(pHVar1);
    ImmReleaseContext(*(HWND *)(param_1 + 0xc0),pHVar1);
    return BVar2 != 0;
  }
  return false;
}

// FUN_0084a3a0 @ 0x0084a3a0 (SporeApp(V2).c:669336)
bool FUN_0084a3a0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  HKL pHVar1;
  HIMC pHVar2;
  BOOL BVar3;
  bool bVar4;
  
  pHVar1 = GetKeyboardLayout(0);
  bVar4 = ((uint)pHVar1 & 0x3ff) != 0x12;
  pHVar2 = ImmGetContext(*(HWND *)((int)this + 0xc0));
  if (pHVar2 != (HIMC)0x0) {
    if (param_1 == '\0') {
      if (bVar4) {
        ImmGetConversionStatus(pHVar2,(LPDWORD)((int)this + 0xc4),(LPDWORD)((int)this + 200));
      }
      else {
        ImmSimulateHotKey(*(HWND *)((int)this + 0xc0),0x52);
      }
      BVar3 = ImmSetOpenStatus(pHVar2,0);
      param_1 = BVar3 != 0;
    }
    else {
      BVar3 = ImmSetOpenStatus(pHVar2,1);
      param_1 = BVar3 != 0;
      if (bVar4) {
        ImmSetConversionStatus(pHVar2,*(uint *)((int)this + 0xc4) | 1,*(DWORD *)((int)this + 200));
      }
      else {
        ImmSimulateHotKey(*(HWND *)((int)this + 0xc0),0x52);
      }
    }
    ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar2);
    return (bool)param_1;
  }
  return false;
}

// FUN_0084a470 @ 0x0084a470 (SporeApp(V2).c:669376) [vcall_this]
bool FUN_0084a470(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char cVar1;
  HIMC pHVar2;
  BOOL BVar3;
  
  cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this));
  if ((param_1 != cVar1) && (param_1 == '\0')) {
    pHVar2 = ImmGetContext(*(HWND *)((int)this + 0xc0));
    if (pHVar2 != (HIMC)0x0) {
      BVar3 = ImmNotifyIME(pHVar2,0x15,4,0);
      ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar2);
      return BVar3 != 0;
    }
  }
  return true;
}

// FUN_0084a540 @ 0x0084a540 (SporeApp(V2).c:669397) [frame, vcall_this]
void FUN_0084a540(void *this, uint param_1_, uint param_2_)
{
  GHIDRA_FRAME(0x20);
  ushort param_1 = (ushort)param_1_;
  undefined2 param_2 = (undefined2)param_2_;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
  
  if (*(int *)((int)this + 0xd0) != 0) {
    local_14 = (uint)param_1;
    local_1c = 0;
    local_10 = 0;
    local_e = param_2;
    local_20 = 4;
    local_18 = 2;
    (**(code **)(**(int **)((int)this + 0xd0) + 0x30))((void *)(*(int *)((int)this + 0xd0)), &local_20);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_e

// FUN_0084a590 @ 0x0084a590 (SporeApp(V2).c:669421) [regvars, vcall_this_var]
undefined4 FUN_0084a590(int *param_1)
{
  code *pcVar1;
  int in_EAX;
  
  if ((char)param_1[1] == '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
    if (param_1[2] == 0) {
      in_EAX = GetServer();
      param_1[2] = in_EAX;
    }
    if (*(char *)((int)param_1 + 5) != '\0') {
      pcVar1 = *(code **)(*param_1 + 0x14);
      *(undefined1 *)((int)param_1 + 5) = 0;
      in_EAX = (*pcVar1)((void *)(param_1), 1);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_0084a5f0 @ 0x0084a5f0 (SporeApp(V2).c:669444)
undefined1 FUN_0084a5f0(int param_1)
{
  return *(undefined1 *)(param_1 + 5);
}

// EA_App_IMEServer_SetEnabled @ 0x0084a600 (SporeApp(V2).c:669452)
void EA_App_IMEServer_SetEnabled(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (*(char *)((int)this + 5) != param_1) {
    *(char *)((int)this + 5) = param_1;
  }
  return;
}

// FUN_0084a640 @ 0x0084a640 (SporeApp(V2).c:669463)
uint FUN_0084a640(void *this, uint param_1)
{
  uint uVar1;
  HIMC pHVar2;
  BOOL BVar3;
  
  uVar1 = *(int *)((int)this + 0x94) - *(int *)((int)this + 0x90) >> 4;
  if (param_1 < uVar1) {
    pHVar2 = ImmGetContext(*(HWND *)((int)this + 0xc0));
    uVar1 = 0;
    if (pHVar2 != (HIMC)0x0) {
      BVar3 = ImmNotifyIME(pHVar2,0x12,0,param_1);
      ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar2);
      return (uint)(BVar3 != 0);
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_0084a6a0 @ 0x0084a6a0 (SporeApp(V2).c:669485)
void FUN_0084a6a0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x38);
  if ((2 < (int)(*(int *)(param_1 + 0x40) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if ((2 < (int)(*(int *)(param_1 + 0x30) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0084a780 @ 0x0084a780 (SporeApp(V2).c:669545)
undefined4 * FUN_0084a780(void *this, int param_1, uint param_2_)
{
  undefined2 param_2 = (undefined2)param_2_;
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00429760(this,param_1 + 1);
  puVar4 = *(undefined4 **)this;
  puVar1 = (undefined4 *)((int)puVar4 + param_1 * 2);
  if (puVar4 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar4)) >> 1) + 1;
    for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = CONCAT22(param_2,param_2);
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined2 *)puVar4 = param_2;
      puVar4 = (undefined4 *)((int)puVar4 + 2);
    }
  }
  *(undefined4 **)((int)this + 4) = puVar1;
  *(undefined2 *)puVar1 = 0;
  return this;
}

// FUN_0084a7e0 @ 0x0084a7e0 (SporeApp(V2).c:669577)
undefined4 * FUN_0084a7e0(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_0084a830 @ 0x0084a830 (SporeApp(V2).c:669603)
void FUN_0084a830(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  uint uVar1;
  undefined2 *puVar2;
  int *piVar3;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar4;
  int iVar5;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    piVar3 = (int *)*param_1;
    if (piVar3 != (int *)0x0) {
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3[2] = 0;
      _Src = (void *)*param_2;
      iVar5 = param_2[1] - (int)_Src >> 1;
      uVar1 = iVar5 + 1;
      if (uVar1 < 2) {
        *piVar3 = (int)&_Src_01667bac;
        piVar3[1] = (int)&_Src_01667bac;
        piVar3[2] = (int)&DAT_01667bae;
      }
      else {
        uVar1 = uVar1 * 2;
        iVar4 = DoAllocateBuckets_e68c90(uVar1,"EASTL",0);
        *piVar3 = iVar4;
        piVar3[1] = iVar4;
        piVar3[2] = uVar1 + iVar4;
      }
      _Dst = (void *)*piVar3;
      _Size = iVar5 * 2;
      memcpy(_Dst,_Src,_Size);
      puVar2 = (undefined2 *)(_Size + (int)_Dst);
      piVar3[1] = (int)puVar2;
      *puVar2 = 0;
    }
    *param_1 = *param_1 + 0x10;
  }
  return;
}

// FUN_0084a8f0 @ 0x0084a8f0 (SporeApp(V2).c:669651)
void FUN_0084a8f0(int param_1, int param_2, undefined4 *param_3)
{
  uint uVar1;
  undefined2 *puVar2;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 != 0) {
    piVar4 = (int *)(param_1 + 4);
    do {
      if (piVar4 != (int *)&DAT_00000004) {
        piVar4[-1] = 0;
        *piVar4 = 0;
        piVar4[1] = 0;
        _Src = (void *)*param_3;
        iVar5 = param_3[1] - (int)_Src >> 1;
        uVar1 = iVar5 + 1;
        if (uVar1 < 2) {
          piVar4[-1] = (int)&_Src_01667bac;
          *piVar4 = (int)&_Src_01667bac;
          piVar4[1] = (int)&DAT_01667bae;
        }
        else {
          uVar1 = uVar1 * 2;
          iVar3 = DoAllocateBuckets_e68c90(uVar1,"EASTL",0);
          piVar4[-1] = iVar3;
          *piVar4 = iVar3;
          piVar4[1] = uVar1 + iVar3;
        }
        _Dst = (void *)piVar4[-1];
        _Size = iVar5 * 2;
        memcpy(_Dst,_Src,_Size);
        puVar2 = (undefined2 *)(_Size + (int)_Dst);
        *piVar4 = (int)puVar2;
        *puVar2 = 0;
      }
      param_2 = param_2 + -1;
      piVar4 = piVar4 + 4;
    } while (param_2 != 0);
  }
  return;
}

// FUN_0084a9a0 @ 0x0084a9a0 (SporeApp(V2).c:669701)
int * FUN_0084a9a0(undefined4 *param_1, undefined4 *param_2, int *param_3)
{
  uint uVar1;
  undefined2 *puVar2;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar3;
  int iVar4;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      _Src = (void *)*param_1;
      iVar4 = param_1[1] - (int)_Src >> 1;
      uVar1 = iVar4 + 1;
      if (uVar1 < 2) {
        *param_3 = (int)&_Src_01667bac;
        param_3[1] = (int)&_Src_01667bac;
        param_3[2] = (int)&DAT_01667bae;
      }
      else {
        uVar1 = uVar1 * 2;
        iVar3 = DoAllocateBuckets_e68c90(uVar1,"EASTL",0);
        *param_3 = iVar3;
        param_3[1] = iVar3;
        param_3[2] = uVar1 + iVar3;
      }
      _Dst = (void *)*param_3;
      _Size = iVar4 * 2;
      memcpy(_Dst,_Src,_Size);
      puVar2 = (undefined2 *)(_Size + (int)_Dst);
      param_3[1] = (int)puVar2;
      *puVar2 = 0;
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0084aa60 @ 0x0084aa60 (SporeApp(V2).c:669750)
undefined4 * FUN_0084aa60(void *this, uint param_1_)
{
  undefined2 param_1 = (undefined2)param_1_;
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00429760(this,2);
  puVar4 = *(undefined4 **)this;
  puVar1 = (undefined4 *)((int)puVar4 + 2);
  if (puVar4 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar4)) >> 1) + 1;
    for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = CONCAT22(param_1,param_1);
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined2 *)puVar4 = param_1;
      puVar4 = (undefined4 *)((int)puVar4 + 2);
    }
  }
  *(undefined4 **)((int)this + 4) = puVar1;
  *(undefined2 *)puVar1 = 0;
  return this;
}

// FUN_0084aad0 @ 0x0084aad0 (SporeApp(V2).c:669782)
void FUN_0084aad0(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 4) {
    iVar1 = *param_1;
    if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_0084ab10 @ 0x0084ab10 (SporeApp(V2).c:669798)
void FUN_0084ab10(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != param_1) {
      FUN_00423650(param_1,(void *)*param_3,(undefined2 *)param_3[1]);
    }
  }
  return;
}

// FUN_0084ab40 @ 0x0084ab40 (SporeApp(V2).c:669811)
undefined4 * FUN_0084ab40(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00423650(param_3,(void *)*param_1,(undefined2 *)param_1[1]);
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0084ab80 @ 0x0084ab80 (SporeApp(V2).c:669829)
undefined4 FUN_0084ab80(void *this, void *param_1, int param_2)
{
  HIMC pHVar1;
  BOOL BVar2;
  int *piVar3;
  
  if (*(HWND *)((int)this + 0xc0) != (HWND)0x0) {
    pHVar1 = ImmGetContext(*(HWND *)((int)this + 0xc0));
    BVar2 = ImmSetCompositionStringW(pHVar1,9,param_1,param_2 * 2,(LPVOID)0x0,0);
    if (BVar2 != 0) {
      piVar3 = FUN_00423650((void *)((int)this + 0x34),param_1,
                            (undefined2 *)(param_2 * 2 + (int)param_1));
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
  }
  return 0;
}

// FUN_0084abd0 @ 0x0084abd0 (SporeApp(V2).c:669850)
void FUN_0084abd0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0141cb28;
  if (*(char *)(param_1 + 1) != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[2] = 0;
    EA_App_IMEServer_SetEnabled(param_1,'\0');
  }
  iVar1 = param_1[0x29];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0084aad0((int *)param_1[0x24],(int *)param_1[0x25]);
  iVar1 = param_1[0x24];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0084a6a0((int)(param_1 + 3));
  return;
}

// FUN_0084ac50 @ 0x0084ac50 (SporeApp(V2).c:669876)
void FUN_0084ac50(int *param_1)
{
  void *_Dst;
  void *_Src;
  int iVar1;
  
  if ((undefined2 *)param_1[10] != (undefined2 *)param_1[0xb]) {
    *(undefined2 *)param_1[10] = 0;
    param_1[0xb] = param_1[10];
  }
  _Dst = (void *)param_1[0x12];
  _Src = (void *)param_1[0x13];
  memcpy(_Dst,_Src,0);
  param_1[0x13] = (int)_Dst + (param_1[0x13] - (int)_Src);
  *(undefined1 *)(param_1 + 0x17) = 0;
  iVar1 = param_1[10];
  if (iVar1 == param_1[0xb]) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  *param_1 = iVar1;
  param_1[1] = param_1[0x12];
  param_1[2] = param_1[0xb] - iVar1 >> 1;
  return;
}

// FUN_0084acd0 @ 0x0084acd0 (SporeApp(V2).c:669907)
undefined4 * FUN_0084acd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0084abd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0084acf0 @ 0x0084acf0 (SporeApp(V2).c:669919)
undefined4 * FUN_0084acf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0141cb78;
  *(undefined ***)((int)this + 0xbc) = &PTR_LAB_0141cb6c;
  if (*(char *)((int)this + 4) != '\0') {
    *(undefined1 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    FUN_0084a230(this,'\0');
  }
  *(undefined ***)((int)this + 0xbc) = &PTR_FUN_013eb394;
  FUN_0084abd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0084ad40 @ 0x0084ad40 (SporeApp(V2).c:669939) [frame]
void FUN_0084ad40(void *this, HWND param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
  HIMC pHVar4;
  uint uVar5;
  undefined1 *puVar6;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = this;
  pHVar4 = ImmGetContext(param_1);
  if (pHVar4 != (HIMC)0x0) {
    if ((param_4 & 0x10) != 0) {
      uVar5 = ImmGetCompositionStringW(pHVar4,0x10,(LPVOID)0x0,0);
      piVar1 = (int *)((int)this + 0x54);
      FUN_004c0410(piVar1,uVar5);
      if (0 < (int)uVar5) {
        ImmGetCompositionStringW(pHVar4,0x10,(LPVOID)*piVar1,*(int *)((int)this + 0x58) - *piVar1);
      }
      iVar2 = *(int *)((int)this + 0x58);
      uVar5 = 0;
      iVar3 = *piVar1;
      if (iVar2 != iVar3) {
        do {
          puVar6 = (undefined1 *)(*piVar1 + uVar5);
          switch(*(undefined1 *)(*piVar1 + uVar5)) {
          case 0: ;
            *puVar6 = 1;
            break;
          case 1: ;
            *puVar6 = 2;
            break;
          default: ;
            *puVar6 = 0;
            break;
          case 4: ;
            *puVar6 = 3;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)(iVar2 - iVar3));
      }
    }
    if ((param_4 & 8) != 0) {
      uVar5 = ImmGetCompositionStringW(pHVar4,8,(LPVOID)0x0,0);
      piVar1 = (int *)((int)this + 0x34);
      FUN_00429520(piVar1,uVar5 >> 1);
      if (0 < (int)uVar5) {
        ImmGetCompositionStringW
                  (pHVar4,8,(LPVOID)*piVar1,(*(int *)((int)this + 0x38) - *piVar1 >> 1) * 2);
      }
      if ((uint)(*(int *)((int)this + 0x58) - *(int *)((int)this + 0x54)) <
          (uint)(*(int *)((int)this + 0x38) - *piVar1 >> 1)) {
        uStack_4 = (void *)((uint)uStack_4 & 0xffffff);
        FUN_0068e8a0((void *)((int)this + 0x54),*(int *)((int)this + 0x38) - *piVar1 >> 1,
                     (byte *)((int)&uStack_4 + 3));
      }
    }
    if ((param_4 & 0x800) != 0) {
      uVar5 = ImmGetCompositionStringW(pHVar4,0x800,(LPVOID)0x0,0);
      piVar1 = (int *)((int)this + 0x44);
      FUN_00429520(piVar1,uVar5 >> 1);
      if (0 < (int)uVar5) {
        ImmGetCompositionStringW
                  (pHVar4,0x800,(LPVOID)*piVar1,(*(int *)((int)this + 0x48) - *piVar1 >> 1) * 2);
      }
      if ((uint)(*(int *)((int)this + 0x58) - *(int *)((int)this + 0x54)) <
          (uint)(*(int *)((int)this + 0x48) - *piVar1 >> 1)) {
        uStack_4 = (void *)((uint)uStack_4 & 0xffffff);
        FUN_0068e8a0((void *)((int)this + 0x54),*(int *)((int)this + 0x48) - *piVar1 >> 1,
                     (byte *)((int)&uStack_4 + 3));
      }
      *(undefined1 *)((int)this + 0x68) = 1;
    }
    if ((param_4 & 0x80) != 0) {
      uVar5 = ImmGetCompositionStringW(pHVar4,0x80,(LPVOID)0x0,0);
      *(uint *)((int)this + 0x18) = uVar5;
      if ((uint)(*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 1) < uVar5) {
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 1;
      }
    }
    iVar2 = *(int *)((int)this + 0x34);
    if (iVar2 == *(int *)((int)this + 0x38)) {
      *(undefined4 *)((int)this + 0xc) = 0;
      *(undefined4 *)((int)this + 0x10) = 0;
      *(undefined4 *)((int)this + 0x14) = 0;
      ImmReleaseContext(param_1,pHVar4);
      return;
    }
    *(int *)((int)this + 0xc) = iVar2;
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)this + 0x54);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x38) - iVar2 >> 1;
    ImmReleaseContext(param_1,pHVar4);
  }
  return;
}
#undef uStack_4

// FUN_0084afc0 @ 0x0084afc0 (SporeApp(V2).c:670078) [frame]
void FUN_0084afc0(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar3 = param_2;
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4) < param_2) {
    iVar4 = *(int *)((int)this + 4) - *(int *)this >> 4;
    uVar6 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar4 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)DoAllocateBuckets_e68c90(param_2 << 4,"EASTL",0);
    }
    piVar2 = param_1;
    piVar7 = *(int **)this;
    param_1 = FUN_0084a9a0(piVar7,param_1,piVar5);
    FUN_005e9550(piVar7,piVar2,(int)piVar5);
    FUN_0084a8f0((int)param_1,uVar3,param_3);
    piVar7 = param_1 + uVar3 * 4;
    param_1 = *(int **)((int)this + 4);
    param_3 = FUN_0084a9a0(piVar2,*(int **)((int)this + 4),piVar7);
    FUN_005e9550(piVar2,param_1,(int)piVar7);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(int **)this = piVar5;
    *(int **)((int)this + 4) = param_3;
    *(int **)((int)this + 8) = piVar5 + param_2 * 4;
  }
  else if (param_2 != 0) {
    FUN_0084a7e0(local_10,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    uVar6 = *(int *)((int)this + 4) - (int)param_1 >> 4;
    if (uVar3 < uVar6) {
      FUN_0084a830((int *)&param_3,puVar1 + uVar3 * -4,puVar1,(int)puVar1);
      piVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x10;
      FUN_005e99c0(param_1,puVar1 + uVar3 * -4,puVar1);
      FUN_0084ab10(piVar5,piVar5 + uVar3 * 4,local_10);
    }
    else {
      FUN_0084a8f0((int)puVar1,uVar3 - uVar6,local_10);
      piVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar6) * 0x10;
      FUN_0084a830((int *)&param_1,param_1,puVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x10;
      FUN_0084ab10(piVar5,puVar1,local_10);
    }
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
      return;
    }
  }
  return;
}
#undef local_10
#undef local_8

// FUN_0084b1a0 @ 0x0084b1a0 (SporeApp(V2).c:670154) [reloc_const_scaled]
undefined4 * FUN_0084b1a0(undefined4 *param_1)
{
  short sVar1;
  short *psVar2;
  
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  psVar2 = (short *)&_Source_013f5a88;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  do {
    sVar1 = *psVar2;
    *(short *)((int)(param_1 + -(int)(((uint)GIMG(0x13f5a88) - 0xcu) / 4u)) + (int)psVar2) = sVar1;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  param_1[2] = 0;
  FUN_0084af40(param_1);
  return param_1;
}

// FUN_0084b1f0 @ 0x0084b1f0 (SporeApp(V2).c:670180)
void FUN_0084b1f0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
  int *piVar3;
  
  puVar1 = (undefined4 *)param_1[9];
  puVar2 = (undefined4 *)param_1[10];
  piVar3 = FUN_0084ab40(puVar2,puVar2,puVar1);
  FUN_0084aad0(piVar3,(int *)param_1[10]);
  param_1[10] = param_1[10] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  _Src = (void *)param_1[0xf];
  _Dst = (void *)param_1[0xe];
  memcpy(_Dst,_Src,0);
  param_1[0xf] = param_1[0xf] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_0084af40(param_1);
  return;
}

// FUN_0084b260 @ 0x0084b260 (SporeApp(V2).c:670204) [frame]
void FUN_0084b260(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  uVar4 = (int)piVar1 - *(int *)this >> 4;
  if (uVar4 < param_1) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_0084afc0(this,piVar1,param_1 - uVar4,(int *)&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  piVar3 = FUN_0084ab40(piVar1,piVar1,puVar2);
  FUN_0084aad0(piVar3,*(int **)((int)this + 4));
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0084bc40 @ 0x0084bc40 (SporeApp(V2).c:670633)
void FUN_0084bc40(void)
{
  if (DAT_0165038c == '\0') {
    DAT_0165038c = '\x01';
    FUN_0087d5b0((undefined4 *)&DAT_01548aec);
  }
  return;
}

// FUN_0084bc60 @ 0x0084bc60 (SporeApp(V2).c:670645)
void FUN_0084bc60(void)
{
  if (DAT_0165038d == '\0') {
    DAT_0165038d = '\x01';
    FUN_0087d590((undefined4 *)&DAT_01548b04);
  }
  return;
}

// FUN_0084bc80 @ 0x0084bc80 (SporeApp(V2).c:670657) [ci_lift, frame, regvars]
undefined4 FUN_0084bc80_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int in_EAX;
  int iVar1;
  int iVar2;
  int *unaff_EDI;
#define local_1 GHIDRA_FVAR(byte, 0x1)
  
  iVar2 = *(int *)(in_EAX + 0x48);
  iVar1 = gseek_12(*(int **)(iVar2 + 0x38),&local_1,1);
  if (iVar1 == 0) {
    return 0;
  }
  if (local_1 == 0) {
    *unaff_EDI = 0;
  }
  else {
    *unaff_EDI = iVar2 + 0x70;
    *(byte *)(iVar2 + 0x70) = local_1;
    iVar2 = gseek_12(*(int **)(iVar2 + 0x38),*unaff_EDI + 1,(uint)local_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 1;
}
#undef local_1

// FUN_0084dc10 @ 0x0084dc10 (SporeApp(V2).c:672048)
void FUN_0084dc10(void)
{
  if (DAT_0165038e == '\0') {
    DAT_0165038e = '\x01';
    FUN_0087d5b0((undefined4 *)&DAT_01548b24);
  }
  return;
}

// FUN_0084dc30 @ 0x0084dc30 (SporeApp(V2).c:672060)
void FUN_0084dc30(void)
{
  if (DAT_0165038f == '\0') {
    DAT_0165038f = '\x01';
    FUN_0087d590((undefined4 *)&DAT_01548b3c);
  }
  return;
}
