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

// FUN_00844c40 @ 0x00844c40 (SporeApp(V2).c:665607) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00844c40_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_012177da();
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  size_t _Size;
  undefined *_Dst;
  int *piVar5;
  char *pcVar6;
  undefined4 *this_00;
  undefined4 *unaff_EBP;
#define local_24 GHIDRA_FARR(int, [2], 0x24)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_012177da;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_00838320(param_1,2);
  pcVar1 = (char *)*puVar3;
  pcVar6 = pcVar1;
  do {
    pcVar4 = pcVar6;
    pcVar6 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  _Size = (int)pcVar4 - (int)pcVar1;
  if (_Size + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_14 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
    local_14 = _Dst + _Size + 1;
  }
  local_1c = _Dst;
  memcpy(_Dst,pcVar1,_Size);
  local_18 = _Dst + ((int)pcVar4 - (int)pcVar1);
  *local_18 = 0;
  find_fa76b0((void *)(*(int *)((int)this + 0xc) + 0x6c),local_24,(int *)&local_1c);
  if ((1 < (int)local_14 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  if (local_24[0] !=
      *(int *)(*(int *)(*(int *)((int)this + 0xc) + 0x70) +
              *(int *)(*(int *)((int)this + 0xc) + 0x74) * 4)) {
    EA_ArgScript_cError_cError((int *)&local_1c,"Already defined");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&local_1c,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  (**(code **)(**(int **)((int)this + 4) + 0x90))((void *)(*(int *)((int)this + 4)), this,"enddef");
  puStack_4 = (undefined4 *)DoAllocateBuckets_e68c90(0x94,"ArgScript",0);
  pvStack_c = (void *)0x0;
  if (puStack_4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00844860(puStack_4);
  }
  piVar2 = *(int **)((int)this + 0x10);
  pvStack_c = (void *)0xffffffff;
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      *piVar5 = *piVar5 + 1;
    }
    *(int **)((int)this + 0x10) = piVar5;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 == 1) {
        FUN_00841fd0((int)piVar2);
        FUN_00f47380((int)piVar2);
      }
      else {
        *piVar2 = *piVar2 + -1;
      }
    }
  }
  pcVar1 = (char *)*unaff_EBP;
  do {
    pcVar6 = pcVar1;
    pcVar1 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  FUN_00454cb0((void *)(*(int *)((int)this + 0x10) + 4),(char *)*unaff_EBP,pcVar6);
  EA_ArgScript_cArguments_SplitIntoArguments((void *)(*(int *)((int)this + 0x10) + 0x14),(byte *)unaff_EBP[1]);
  puVar3 = (undefined4 *)(*(int *)((int)this + 0xc) + 0xe0);
  this_00 = (undefined4 *)(*(int *)((int)this + 0x10) + 0x80);
  if (puVar3 != this_00) {
    FUN_00454cb0(this_00,(void *)*puVar3,*(undefined1 **)(*(int *)((int)this + 0xc) + 0xe4));
  }
  *(undefined4 *)(*(int *)((int)this + 0x10) + 0x90) =
       *(undefined4 *)(*(int *)((int)this + 0xc) + 0xf0);
  ExceptionList = local_14;
  return;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef puStack_4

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

// FUN_00844ec0 @ 0x00844ec0 (SporeApp(V2).c:665741) [vcall_this]
undefined4 FUN_00844ec0(void *this, undefined4 param_1)
{
  void *_Src;
  void *_Dst;
  
  if ((char)param_1 != '\0') {
    if (*(int *)((int)this + 0x11c) != *(int *)((int)this + 0x120)) {
      do {
        (**(code **)(**(int **)(*(int *)((int)this + 0x120) + -8) + 0x18))((void *)(*(int *)(*(int *)((int)this + 0x120) + -8)), param_1);
        *(int *)((int)this + 0x120) = *(int *)((int)this + 0x120) + -8;
      } while (*(int *)((int)this + 0x11c) != *(int *)((int)this + 0x120));
    }
    if (*(int *)((int)this + 0x108) != *(int *)((int)this + 0x10c)) {
      do {
        (**(code **)(**(int **)(*(int *)((int)this + 0x10c) + -4) + 0x14))((void *)(*(int *)(*(int *)((int)this + 0x10c) + -4)), param_1);
        *(int *)((int)this + 0x10c) = *(int *)((int)this + 0x10c) + -4;
      } while (*(int *)((int)this + 0x108) != *(int *)((int)this + 0x10c));
    }
  }
  if (*(undefined1 **)((int)this + 0x130) != *(undefined1 **)((int)this + 0x134)) {
    **(undefined1 **)((int)this + 0x130) = 0;
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x130);
  }
  _Src = *(void **)((int)this + 0x144);
  _Dst = *(void **)((int)this + 0x140);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x144) = *(int *)((int)this + 0x144) + ((int)_Src - (int)_Dst >> 2) * -4;
  *(undefined4 *)((int)this + 0x104) = 0;
  return *(undefined4 *)((int)this + 0x168);
}

// FUN_00844fb0 @ 0x00844fb0 (SporeApp(V2).c:665775) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00844fb0_ghidra(void *this, char *param_1, void *param_2)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_01217818();
  undefined4 stack0xffffff74;
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined *_Dst;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined *puVar9;
  int *piVar10;
#define local_60 GHIDRA_FARR(int, [4], 0x60)
#define local_50 GHIDRA_FARR(int, [4], 0x50)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(size_t, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_01217818;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff74;
  ExceptionList = &local_10;
  local_18 = this;
  FUN_00840cc0(param_1,(int *)((int)this + 0x1b0));
  pcVar4 = param_1;
  do {
    pcVar8 = pcVar4;
    pcVar4 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  local_20 = (int)pcVar8 - (int)param_1;
  uVar1 = local_20 + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    puVar9 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
    puVar9 = _Dst + uVar1;
  }
  local_40 = _Dst;
  local_38 = puVar9;
  memcpy(_Dst,param_1,local_20);
  piVar10 = local_18;
  _Dst[(int)pcVar8 - (int)param_1] = 0;
  local_3c = _Dst + ((int)pcVar8 - (int)param_1);
  find_fa76b0(local_18 + 0x1b,&local_2c,(int *)&local_40);
  if ((1 < (int)puVar9 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  if (local_2c == *(int *)(piVar10[0x1c] + piVar10[0x1d] * 4)) {
    EA_ArgScript_cError_cError(local_50,"Unknown definition: \'%s\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_50,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  iVar2 = *(int *)(local_2c + 0x10);
  local_28 = iVar2;
  iVar5 = EA_ArgScript_cArguments_NumArguments(iVar2 + 0x14);
  iVar6 = EA_ArgScript_cArguments_NumArguments((int)param_2);
  if (iVar5 != iVar6) {
    EA_ArgScript_cError_cError(local_60,"Wrong number of arguments");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_60,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  local_40 = &_Src_01667bac;
  local_3c = &_Src_01667bac;
  local_38 = &DAT_01667bad;
  local_24 = *(int **)(iVar2 + 0x70);
  piVar10 = *(int **)(iVar2 + 0x6c);
  local_8 = 1;
  for (; piVar10 != local_24; piVar10 = piVar10 + 2) {
    local_1c = piVar10[1];
    local_20 = local_1c - *(int *)(iVar2 + 0x90);
    pcVar8 = (char *)(*piVar10 + *(int *)(iVar2 + 0x58));
    pcVar4 = pcVar8;
    do {
      pcVar7 = pcVar4;
      pcVar4 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    FUN_00454cb0(&local_40,pcVar8,pcVar7);
    FUN_00844270((void *)(iVar2 + 0x14),param_2,&local_40);
    piVar3 = local_18;
    if (*(int *)(iVar2 + 0x90) != 0) {
      if ((int *)(iVar2 + 0x80) != local_18 + 0x38) {
        FUN_00454cb0(local_18 + 0x38,*(void **)(iVar2 + 0x80),*(undefined1 **)(iVar2 + 0x84));
      }
      piVar3[0x3c] = local_1c;
    }
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), local_40);
  }
  if ((1 < (int)local_38 - (int)local_40) && (local_40 != (undefined *)0x0)) {
    FUN_00f47380((int)local_40);
  }
  ExceptionList = local_10;
  return;
}
#undef local_60
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef puStack_c
#undef local_8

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
  FUN_00f47380((int)param_2);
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

// FUN_008456e0 @ 0x008456e0 (SporeApp(V2).c:666124) [code_label, regvars, vcall_this, vcall_this_var]
undefined4 FUN_008456e0(int *param_1)
{
  extern uint LAB_01217ada();
  int *this;
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01217ada;
  local_c = ExceptionList;
  if ((char)param_1[3] == '\0') {
    pcVar1 = *(code **)(*param_1 + 0xbc);
    ExceptionList = &local_c;
    *(undefined1 *)(param_1 + 3) = 1;
    (*pcVar1)((void *)(param_1), 0);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Include",0);
    puStack_8 = (undefined1 *)0x0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bcb8;
    }
    puStack_8 = (undefined1 *)0xffffffff;
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "include",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Sinclude",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bce8;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "sinclude",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/End",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bd44;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_013f2264,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Help",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bd68;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &_Str2_01401ac4,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Eval",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141be88;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_0141ba30,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Set",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bec8;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_013f2ce4,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"ArgScript/SetE",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00841900(puVar2);
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_0141ba70,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetB",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bf5c;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_0141ba68,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetI",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bf9c;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_0141ba60,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetF",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141bfdc;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_0141ba58,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetC",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c020;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_0141ba50,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetV2",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c068;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "setv2",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetV3",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c098;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "setv3",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetV4",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c0c8;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "setv4",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"ArgScript/Namespace",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_0083cdd0(puVar2);
      *puVar2 = &PTR_FUN_0141c0f8;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "namespace",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Purge",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c13c;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "purge",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xa4,"ArgScript/If",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00842ac0(puVar2);
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), &DAT_0141ba18,puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"ArgScript/Define",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_0083c840(puVar2);
      *puVar2 = &PTR_FUN_0141c648;
      puVar2[4] = 0;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "define",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Undefine",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c190;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "undefine",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Create",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c1cc;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "create",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SCreate",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c208;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "screate",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ArrayCreate",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_LAB_0141c220;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "arrayCreate",puVar2);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ShowArguments",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_FUN_0141c274;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "showArguments",puVar2);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Version",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
      *puVar3 = &PTR_FUN_0141c2c8;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "version",puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Trace",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
      *puVar3 = &PTR_FUN_0141c304;
    }
    (**(code **)(*param_1 + 0x14))((void *)(param_1), "trace",puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_0141bb4c;
      puVar3[2] = param_1;
    }
    this = param_1 + 0x13;
    FUN_0083df90(this,"varExists",(int)puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_0141bb94;
      puVar3[2] = param_1;
    }
    FUN_0083df90(this,"defExists",(int)puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_0141bba4;
      puVar3[2] = param_1;
    }
    FUN_0083df90(this,"commandExists",(int)puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(8,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_0141bc58;
    }
    FUN_0083df90(this,"eq",(int)puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(8,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_0141bc7c;
    }
    FUN_0083df90(this,"match",(int)puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_LAB_0141bbe0;
      puVar3[2] = param_1;
    }
    FUN_0083df90(this,"minVersion",(int)puVar3);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_LAB_0141bc1c;
      puVar3[2] = param_1;
    }
    uVar4 = FUN_0083df90(this,"maxVersion",(int)puVar3);
    ExceptionList = puVar2;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return (uint)ExceptionList & 0xffffff00;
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

// SetVariableNoSubstitution @ 0x00846160 (SporeApp(V2).c:666471) [code_label, frame, regvars]
void SetVariableNoSubstitution(void *this, char *param_1, char *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  int iVar1;
  char *pcVar2;
  undefined *_Dst;
  char *pcVar3;
  void *pvVar4;
  size_t _Size;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)this + 0x134);
  pvVar4 = *(void **)((int)this + 0x130);
  _Size = iVar1 - (int)pvVar4;
  if (_Size + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    _Dst = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
    local_14 = _Dst + _Size + 1;
  }
  local_1c = _Dst;
  memcpy(_Dst,pvVar4,_Size);
  local_18 = _Dst + (iVar1 - (int)pvVar4);
  *local_18 = 0;
  local_4 = 0;
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00455d60(&local_1c,param_1,pcVar3);
  pvVar4 = (void *)FUN_00845370((void *)((int)this + 0x8c),(int *)&local_1c);
  pcVar2 = param_2;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00454cb0(pvVar4,param_2,pcVar3);
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00846280 @ 0x00846280 (SporeApp(V2).c:666530) [code_label, frame, regvars]
void FUN_00846280(void *this, char *param_1, char *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  uint uVar1;
  char *pcVar2;
  undefined *_Dst;
  void *this_00;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  size_t _Size;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  pcVar2 = param_1;
  if (param_2 == (char *)0x0) {
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    uVar1 = ((int)pcVar4 - (int)param_1) + 1;
    if (uVar1 < 2) {
      _Dst = &_Src_01667bac;
      puVar5 = &DAT_01667bad;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
      puVar5 = _Dst + uVar1;
    }
    local_1c = _Dst;
    local_14 = puVar5;
    memcpy(_Dst,param_1,(int)pcVar4 - (int)param_1);
    local_18 = _Dst + ((int)pcVar4 - (int)param_1);
    *local_18 = 0;
    FUN_008454e0((void *)((int)this + 0xac),(int *)&local_1c);
    iVar3 = (int)puVar5 - (int)_Dst;
  }
  else {
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    _Size = (int)pcVar4 - (int)param_1;
    if (_Size + 1 < 2) {
      _Dst = &_Src_01667bac;
      local_14 = &DAT_01667bad;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      _Dst = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
      local_14 = _Dst + _Size + 1;
    }
    local_1c = _Dst;
    memcpy(_Dst,param_1,_Size);
    local_18 = _Dst + ((int)pcVar4 - (int)param_1);
    *local_18 = 0;
    local_4 = 0;
    this_00 = (void *)FUN_00845370((void *)((int)this + 0xac),(int *)&local_1c);
    pcVar2 = param_2;
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    FUN_00454cb0(this_00,param_2,pcVar4);
    iVar3 = (int)local_14 - (int)_Dst;
  }
  if ((1 < iVar3) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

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

// FUN_00846680 @ 0x00846680 (SporeApp(V2).c:666703)
void FUN_00846680(void *this, void *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar1,(char *)puVar1[1]);
  return;
}

// FUN_008466b0 @ 0x008466b0 (SporeApp(V2).c:666715) [ci_lift, code_label, frame]
void FUN_008466b0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00846720();
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  void *pvVar7;
  bool bVar8;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,3);
  EA_ArgScript_cArguments_SplitIntoArguments((void *)((int)this + 0x10),(byte *)puVar2[2]);
  iVar3 = EA_ArgScript_cArguments_MainArguments((void *)((int)this + 0x10),(int *)&param_1,1,0x7fffffff);
  pvVar7 = (void *)0x0;
  if (0 < (int)param_1) {
    do {
      pbVar6 = (byte *)puVar2[1];
      pbVar4 = *(byte **)(iVar3 + (int)pvVar7 * 4);
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_00846720: ;
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00846725;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_00846720;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_00846725: ;
    } while ((iVar5 != 0) && (pvVar7 = (void *)((int)pvVar7 + 1), (int)pvVar7 < (int)param_1));
  }
  if (pvVar7 != param_1) {
    SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar2,(char *)puVar2[1]);
    return;
  }
  EA_ArgScript_cError_cError(local_10,"Unknown enum");
                    // WARNING: Subroutine does not return
  _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef local_10

// Execute_10db70 @ 0x00846770 (SporeApp(V2).c:666766) [vcall_this]
void Execute_10db70(void *this, void *param_1)
{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,2);
  cVar1 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), puVar2[1]);
  pcVar3 = "1";
  if (cVar1 == '\0') {
    pcVar3 = "0";
  }
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar2,pcVar3);
  return;
}

// FUN_008467c0 @ 0x008467c0 (SporeApp(V2).c:666785) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_008467c0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  undefined4 *puVar1;
  long _Value;
  char *_Dest;
  undefined1 *_Radix;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  _Radix = local_c;
  _Dest = (char *)puVar1[1];
  _Value = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), _Dest,_Radix,10);
  _ltoa(_Value,_Dest,(int)_Radix);
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar1,&stack0xfffffff0);
  return;
}
#undef local_c

// FUN_00846810 @ 0x00846810 (SporeApp(V2).c:666805) [ci_lift, regvars, stackref, vcall_this]
void FUN_00846810_ghidra(void *this, void *param_1)
{
  undefined4 stack0xffffffdc;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  (**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
  FUN_009384e0((int)&stack0xffffffdc,0x20,&DAT_013fcac8);
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar1,&stack0xffffffdc);
  return;
}

// FUN_00846870 @ 0x00846870 (SporeApp(V2).c:666819) [ci_lift, frame, vcall_this]
void FUN_00846870_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 *puVar1;
#define local_68 GHIDRA_FARR(undefined1, [8], 0x68)
#define acStack_60 GHIDRA_FARR(char, [96], 0x60)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  (**(code **)(**(int **)((int)this + 4) + 0xb4))((void *)(*(int *)((int)this + 4)), local_68,puVar1[1]);
  FUN_009384e0((int)acStack_60,0x20,"%f,%f,%f,%f");
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar1,acStack_60);
  return;
}
#undef local_68
#undef acStack_60

// FUN_008468f0 @ 0x008468f0 (SporeApp(V2).c:666835) [ci_lift, frame, vcall_this]
void FUN_008468f0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
#define local_34 GHIDRA_FARR(char, [52], 0x34)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  (**(code **)(**(int **)((int)this + 4) + 0xa4))((void *)(*(int *)((int)this + 4)), local_34,puVar1[1]);
  FUN_009384e0((int)local_34,0x20,"%f,%f");
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar1,local_34);
  return;
}
#undef local_34

// FUN_00846960 @ 0x00846960 (SporeApp(V2).c:666850) [ci_lift, frame, vcall_this]
void FUN_00846960_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
#define local_50 GHIDRA_FARR(undefined1, [4], 0x50)
#define acStack_4c GHIDRA_FARR(char, [76], 0x4c)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_50,puVar1[1]);
  FUN_009384e0((int)acStack_4c,0x20,"%f,%f,%f");
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar1,acStack_4c);
  return;
}
#undef local_50
#undef acStack_4c

// FUN_008469d0 @ 0x008469d0 (SporeApp(V2).c:666866) [ci_lift, frame, vcall_this]
void FUN_008469d0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 *puVar1;
#define local_68 GHIDRA_FARR(undefined1, [8], 0x68)
#define acStack_60 GHIDRA_FARR(char, [96], 0x60)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  (**(code **)(**(int **)((int)this + 4) + 0xac))((void *)(*(int *)((int)this + 4)), local_68,puVar1[1]);
  FUN_009384e0((int)acStack_60,0x20,"%f,%f,%f,%f");
  SetVariableNoSubstitution(*(void **)((int)this + 0xc),(char *)*puVar1,acStack_60);
  return;
}
#undef local_68
#undef acStack_60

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

// FUN_00846b00 @ 0x00846b00 (SporeApp(V2).c:666928) [code_label, frame, regvars]
void FUN_00846b00(void *this, char *param_1, char *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(char *, 0x18)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  local_1c = (char *)0x0;
  local_18 = (char *)0x0;
  local_14 = (char *)0x0;
  pcVar3 = param_2;
  do {
    pcVar2 = pcVar3;
    pcVar3 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  uVar1 = ((int)pcVar2 - (int)param_2) + 1;
  if (uVar1 < 2) {
    pcVar3 = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    pcVar3 = (char *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
    local_14 = pcVar3 + uVar1;
  }
  local_1c = pcVar3;
  memcpy(pcVar3,param_2,(int)pcVar2 - (int)param_2);
  local_18 = pcVar2 + ((int)pcVar3 - (int)param_2);
  *local_18 = '\0';
  local_4 = 0;
  FUN_00843650(&local_1c,'\0');
  SetVariableNoSubstitution(this,param_1,local_1c);
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (char *)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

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

// FUN_00846c80 @ 0x00846c80 (SporeApp(V2).c:667012) [ci_lift, frame]
void FUN_00846c80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  char *_Src;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  undefined *_Dst;
  undefined *puVar6;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FARR(undefined4 *, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_18[0] = (undefined4 *)FUN_00838320(param_1,1);
  _Src = (char *)*local_18[0];
  pcVar4 = _Src;
  do {
    pcVar5 = pcVar4;
    pcVar4 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  uVar1 = ((int)pcVar5 - (int)_Src) + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    puVar6 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
    puVar6 = _Dst + uVar1;
  }
  local_10 = _Dst;
  local_8 = puVar6;
  memcpy(_Dst,_Src,(int)pcVar5 - (int)_Src);
  piVar3 = local_20;
  local_c = _Dst + ((int)pcVar5 - (int)_Src);
  *local_c = 0;
  find_fa76b0((void *)(local_20[3] + 0x6c),&local_20,(int *)&local_10);
  if ((1 < (int)puVar6 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  iVar2 = piVar3[3];
  if (local_20 == *(int **)(*(int *)(iVar2 + 0x70) + *(int *)(iVar2 + 0x74) * 4)) {
    EA_ArgScript_cError_cError((int *)&local_10,"Unknown definition %s");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  FUN_00846c00((void *)(piVar3[3] + 0x6c),(int *)local_18,local_20,local_1c);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00846db0 @ 0x00846db0 (SporeApp(V2).c:667068) [regvars, vcall_this]
undefined4 FUN_00846db0(int param_1)
{
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  uint in_EAX;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    FUN_0083cad0(*(int *)(param_1 + 0x30),*(uint *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x38) = 0;
    FUN_0083e140(param_1 + 0x4c);
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    erase_0a5f80((void *)(param_1 + 0x11c),*(undefined4 **)(param_1 + 0x11c),
                 *(undefined4 **)(param_1 + 0x120));
    pvVar2 = *(void **)(param_1 + 0x10c);
    pvVar3 = *(void **)(param_1 + 0x108);
    memcpy(pvVar3,pvVar2,0);
    *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
    if (*(undefined1 **)(param_1 + 0x130) != *(undefined1 **)(param_1 + 0x134)) {
      **(undefined1 **)(param_1 + 0x130) = 0;
      *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x130);
    }
    pvVar2 = *(void **)(param_1 + 0x144);
    pvVar3 = *(void **)(param_1 + 0x140);
    memcpy(pvVar3,pvVar2,0);
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
    *(undefined4 *)(param_1 + 0x104) = 0;
    FUN_00846630(*(int *)(param_1 + 0x70),*(uint *)(param_1 + 0x74));
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_00844700(*(int *)(param_1 + 0x90),*(uint *)(param_1 + 0x94));
    *(undefined4 *)(param_1 + 0x98) = 0;
    uVar4 = FUN_00844700(*(int *)(param_1 + 0xb0),*(uint *)(param_1 + 0xb4));
    *(undefined4 *)(param_1 + 0xb8) = 0;
    piVar1 = *(int **)(param_1 + 0xcc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xcc) = 0;
      uVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// ParseBegin @ 0x00846f10 (SporeApp(V2).c:667125) [vcall_this, vcall_this_var]
void ParseBegin(int *param_1)
{
  void *pvVar1;
  void *pvVar2;
  code *pcVar3;
  
  param_1[0x41] = 0;
  FUN_00846630(param_1[0x1c],param_1[0x1d]);
  param_1[0x1e] = 0;
  pvVar1 = (void *)param_1[0x43];
  pvVar2 = (void *)param_1[0x42];
  memcpy(pvVar2,pvVar1,0);
  param_1[0x43] = param_1[0x43] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  erase_0a5f80(param_1 + 0x47,(undefined4 *)param_1[0x47],(undefined4 *)param_1[0x48]);
  FUN_00844700(param_1[0x24],param_1[0x25]);
  param_1[0x26] = 0;
  if ((undefined1 *)param_1[0x4c] != (undefined1 *)param_1[0x4d]) {
    *(undefined1 *)param_1[0x4c] = 0;
    param_1[0x4d] = param_1[0x4c];
  }
  pvVar1 = (void *)param_1[0x51];
  pvVar2 = (void *)param_1[0x50];
  memcpy(pvVar2,pvVar1,0);
  param_1[0x51] = param_1[0x51] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  if ((undefined1 *)param_1[0x55] != (undefined1 *)param_1[0x56]) {
    *(undefined1 *)param_1[0x55] = 0;
    param_1[0x56] = param_1[0x55];
  }
  *(undefined1 *)(param_1 + 0x59) = 0;
  if ((undefined1 *)param_1[0x38] != (undefined1 *)param_1[0x39]) {
    *(undefined1 *)param_1[0x38] = 0;
    param_1[0x39] = param_1[0x38];
  }
  pcVar3 = *(code **)(*param_1 + 0x6c);
  param_1[0x3c] = 0;
  param_1[9] = -1;
  param_1[0x5a] = 0;
  (*pcVar3)((void *)(param_1), "build","Release");
  (**(code **)(*param_1 + 0x6c))((void *)(param_1), "platform","Windows");
  return;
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

// FUN_00847200 @ 0x00847200 (SporeApp(V2).c:667232) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00847200_ghidra(undefined4 *param_1)
{
  extern uint LAB_01217bfd();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01217bfd;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0141c930;
  local_4 = 0x11;
  if (*(char *)(param_1 + 3) != '\0') {
    FUN_00846db0((int)param_1);
  }
  iVar1 = param_1[0x6c];
  if ((1 < param_1[0x6e] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xf);
  FUN_00837fa0(param_1 + 0x5b);
  iVar1 = param_1[0x55];
  if ((1 < param_1[0x57] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x50];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4c];
  if ((1 < param_1[0x4e] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x47];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x42];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x3d];
  if ((1 < param_1[0x3f] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x38];
  if ((1 < param_1[0x3a] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x34];
  if ((1 < param_1[0x36] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),6);
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 8))();
  }
  FUN_00844700(param_1[0x2c],param_1[0x2d]);
  param_1[0x2e] = 0;
  if (1 < (uint)param_1[0x2d]) {
    FUN_00f47380(param_1[0x2c]);
  }
  FUN_00844700(param_1[0x24],param_1[0x25]);
  param_1[0x26] = 0;
  if (1 < (uint)param_1[0x25]) {
    FUN_00f47380(param_1[0x24]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  FUN_00846630(param_1[0x1c],param_1[0x1d]);
  param_1[0x1e] = 0;
  if (1 < (uint)param_1[0x1d]) {
    FUN_00f47380(param_1[0x1c]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_0083dd00(param_1[0x14],param_1[0x15]);
  param_1[0x16] = 0;
  if (1 < (uint)param_1[0x15]) {
    FUN_00f47380(param_1[0x14]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0083cad0(param_1[0xc],param_1[0xd]);
  param_1[0xe] = 0;
  if (1 < (uint)param_1[0xd]) {
    FUN_00f47380(param_1[0xc]);
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  local_4 = 0xffffffff;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_00847490 @ 0x00847490 (SporeApp(V2).c:667332) [code_label, partial_var, regvars]
undefined4 * FUN_00847490(undefined4 *param_1)
{
  extern uint LAB_01217ce1();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01217ce1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0x8ba83acb;
  *param_1 = &PTR_FUN_0141c930;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0x40000000;
  param_1[0xd] = 1;
  param_1[0xc] = &DAT_0154df28;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  local_4 = 2;
  uStack_3 = 0;
  FUN_0083e430((int)(param_1 + 0x13));
  param_1[0x1f] = 0x3f800000;
  param_1[0x20] = 0x40000000;
  param_1[0x1d] = 1;
  param_1[0x1c] = &DAT_0154df28;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x27] = 0x3f800000;
  param_1[0x28] = 0x40000000;
  param_1[0x25] = 1;
  param_1[0x24] = &DAT_0154df28;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2f] = 0x3f800000;
  param_1[0x30] = 0x40000000;
  param_1[0x2d] = 1;
  param_1[0x2c] = &DAT_0154df28;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = &_Src_01667bac;
  param_1[0x35] = &_Src_01667bac;
  param_1[0x36] = &DAT_01667bad;
  param_1[0x38] = &_Src_01667bac;
  param_1[0x39] = &_Src_01667bac;
  param_1[0x3a] = &DAT_01667bad;
  param_1[0x3c] = 0;
  param_1[0x3d] = &_Src_01667bac;
  param_1[0x3e] = &_Src_01667bac;
  param_1[0x3f] = &DAT_01667bad;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = &_Src_01667bac;
  param_1[0x4d] = &_Src_01667bac;
  param_1[0x4e] = &DAT_01667bad;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = &_Src_01667bac;
  param_1[0x56] = &_Src_01667bac;
  param_1[0x57] = &DAT_01667bad;
  local_4 = CONCAT31(uStack_3,0xf);
  *(undefined1 *)(param_1 + 0x59) = 0;
  param_1[0x5a] = 0;
  FUN_00837ff0(param_1 + 0x5b);
  param_1[0x6c] = &_Src_01667bac;
  param_1[0x6d] = &_Src_01667bac;
  param_1[0x6e] = &DAT_01667bad;
  ExceptionList = local_c;
  return param_1;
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

// FUN_008476b0 @ 0x008476b0 (SporeApp(V2).c:667436) [ci_lift, code_label, regvars, stackref, vcall_this, vcall_unknown_this]
char FUN_008476b0_ghidra(undefined4 param_1, int param_2)
{
  extern uint LAB_01217d1a();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffffe8;
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int *unaff_retaddr;
  char *pcVar7;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01217d1a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar5 = (int *)FUN_008de1a0();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5), param_2);
  puStack_8 = (undefined1 *)0x0;
  cVar4 = '\0';
  if ((piVar5 != (int *)0x0) &&
     (cVar3 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5), param_2,&stack0xffffffe8,1,6,1,0), cVar4 = '\0',
     cVar3 != '\0')) {
    uVar6 = (**(code **)(_DAT_00000000 + 0x18))();
    piVar5 = (int *)DoAllocateBuckets_e68c90(0x18,"IncludeRecord",0);
    GHIDRA_PART(uchar, puStack_8, 0) = 1;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      iVar1 = *(int *)(param_2 + 4);
      iVar2 = *(int *)(param_2 + 8);
      EA_ArgScript_cCommandBase_cCommandBase_022040(piVar5);
      *piVar5 = (int)&PTR_FUN_0141ca24;
      piVar5[4] = iVar2;
      piVar5[5] = iVar1;
    }
    GHIDRA_PART(uchar, puStack_8, 0) = 0;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
    }
    pcVar7 = "include";
    GHIDRA_PART(uchar, puStack_8, 0) = 2;
    (**(code **)(*unaff_retaddr + 0x14))((void *)(unaff_retaddr), "include",piVar5);
    (**(code **)(*unaff_retaddr + 0x14))((void *)(unaff_retaddr), "sinclude",piVar5);
    (**(code **)(*unaff_retaddr + 0x30))((void *)(unaff_retaddr));
    cVar4 = (**(code **)(*unaff_retaddr + 0x4c))((void *)(unaff_retaddr), uVar6);
    (**(code **)(*unaff_retaddr + 0x34))((void *)(unaff_retaddr), cVar4 == '\0');
    (**(code **)(*(int *)pcVar7 + 0x24))((void *)(pcVar7));
    puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
    }
  }
  ExceptionList = pvStack_10;
  return cVar4;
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

// FUN_008479c0 @ 0x008479c0 (SporeApp(V2).c:667557)
void FUN_008479c0(int param_1)
{
  *(undefined1 *)(param_1 + 0x1c) = 1;
  if (*(int *)(param_1 + 0x20) == 0) {
    InvalidateRect(*(HWND *)(param_1 + 0x74),(RECT *)0x0,0);
    UpdateWindow(*(HWND *)(param_1 + 0x74));
  }
  return;
}

// FUN_008479f0 @ 0x008479f0 (SporeApp(V2).c:667570) [frame]
void FUN_008479f0(int param_1)
{
  GHIDRA_FRAME(0x10);
  HDC hDC;
#define local_10 GHIDRA_FVAR(tagRECT, 0x10)
  
  hDC = GetDC(*(HWND *)(param_1 + 0x74));
  if (hDC != (HDC)0x0) {
    GetClientRect(*(HWND *)(param_1 + 0x74),&local_10);
    FillRect(hDC,&local_10,*(HBRUSH *)(param_1 + 0x80));
    ReleaseDC(*(HWND *)(param_1 + 0x74),hDC);
  }
  return;
}
#undef local_10

// FUN_00847a70 @ 0x00847a70 (SporeApp(V2).c:667587)
bool FUN_00847a70(int param_1)
{
  HWND pHVar1;
  
  pHVar1 = GetActiveWindow();
  return pHVar1 == *(HWND *)(param_1 + 0x74);
}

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

// FUN_00847da0 @ 0x00847da0 (SporeApp(V2).c:667709) [ci_lift, unknown_ret]
undefined4 FUN_00847da0_ghidra(void *this, undefined4 param_1, int param_2)
{
  BOOL BVar1;
  
  if (param_2 == 0x5d) {
    BVar1 = SystemParametersInfoA(0x5e,0,(PVOID)((int)this + 0x90),0);
    *(bool *)((int)this + 0x4e) = BVar1 != 0;
  }
  else {
    if (param_2 == 0x101b) {
      BVar1 = SystemParametersInfoA(0x101a,0,(PVOID)((int)this + 0x8c),0);
      *(bool *)((int)this + 0x4d) = BVar1 != 0;
      return GHIDRA_UNKNOWN_RET;
    }
    if (param_2 == 0x101d) {
      BVar1 = SystemParametersInfoA(0x101c,0,(PVOID)((int)this + 0x94),0);
      *(bool *)((int)this + 0x4f) = BVar1 != 0;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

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

// FUN_00847e70 @ 0x00847e70 (SporeApp(V2).c:667750) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00847e70_ghidra(void *this, int *param_1)
{
  if ((*param_1 == 0x1ee1001) && (*(int *)((int)this + 0x60) != 0)) {
                    // WARNING: Could not recover jumptable at 0x00847e93. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x60) + 0x30))((void *)(*(int *)((int)this + 0x60)));
    return;
  }
  if (*(int *)((int)this + 0x5c) != 0) {
    (**(code **)(**(int **)((int)this + 0x5c) + 0x14))((void *)(*(int *)((int)this + 0x5c)), *param_1,param_1,0);
    return;
  }
  if (*(code **)((int)this + 100) != (code *)0x0) {
    (**(code **)((int)this + 100))(param_1,*(undefined4 *)((int)this + 0x68));
  }
  return;
}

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

// FUN_00848020 @ 0x00848020 (SporeApp(V2).c:667818) [frame, regvars]
undefined4 FUN_00848020(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 in_EAX;
  HMODULE hInstance;
  BOOL BVar1;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)param_1 + 0x74) != 0) {
    local_c = 0x1ee1005;
    local_4 = 0;
    local_8 = param_1;
    FUN_00847e70(param_1,&local_c);
    if (*(HWND *)((int)param_1 + 0x74) != (HWND)0x0) {
      KillTimer(*(HWND *)((int)param_1 + 0x74),0);
      *(undefined4 *)(DAT_01650388 + 0x10) = 0;
      DestroyWindow(*(HWND *)((int)param_1 + 0x74));
      *(undefined4 *)((int)param_1 + 0x74) = 0;
    }
    if (*(short *)((int)param_1 + 0x70) != 0) {
      hInstance = GetModuleHandleA((LPCSTR)0x0);
      UnregisterClassA((LPCSTR)(uint)*(ushort *)((int)param_1 + 0x70),hInstance);
      *(undefined2 *)((int)param_1 + 0x70) = 0;
    }
    BVar1 = 0;
    if (*(HGDIOBJ *)((int)param_1 + 0x80) != (HGDIOBJ)0x0) {
      BVar1 = DeleteObject(*(HGDIOBJ *)((int)param_1 + 0x80));
      *(undefined4 *)((int)param_1 + 0x80) = 0;
    }
    if (*(char *)((int)param_1 + 0x4d) != '\0') {
      BVar1 = SystemParametersInfoA(0x101b,0,*(PVOID *)((int)param_1 + 0x8c),0);
    }
    if (*(char *)((int)param_1 + 0x4e) != '\0') {
      BVar1 = SystemParametersInfoA(0x5d,*(UINT *)((int)param_1 + 0x90),(PVOID)0x0,0);
    }
    if (*(char *)((int)param_1 + 0x4f) != '\0') {
      BVar1 = SystemParametersInfoA(0x101d,0,*(PVOID *)((int)param_1 + 0x94),0);
    }
    return CONCAT31((int3)((uint)BVar1 >> 8),1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00848120 @ 0x00848120 (SporeApp(V2).c:667865) [ci_lift, frame, regvars, vcall_this, vcall_this_var]
void FUN_00848120_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  code *pcVar1;
  int iVar2;
  int unaff_EBX;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  pcVar1 = *(code **)(*(int *)this + 0x3c);
  *(int *)((int)this + 0x34) = param_1;
  *(int *)((int)this + 0x38) = param_2;
  (*pcVar1)((void *)(this), &local_10);
  iStack_c = iStack_c - unaff_EBX;
  if ((iStack_c < param_1) || (iStack_8 - local_10 < param_2)) {
    iVar2 = iStack_8 - local_10;
    if (iStack_8 - local_10 <= param_2) {
      iVar2 = param_2;
    }
    if (iStack_c <= param_1) {
      iStack_c = param_1;
    }
    (**(code **)(*(int *)this + 0x40))
              ((void *)(this), *(undefined4 *)((int)this + 0x3c),*(undefined4 *)((int)this + 0x40),iStack_c,iVar2,0)
    ;
  }
  return;
}
#undef local_10
#undef iStack_c
#undef iStack_8

// FUN_00848190 @ 0x00848190 (SporeApp(V2).c:667897) [ci_lift, frame, unknown_ret]
undefined4 FUN_00848190_ghidra(void *this, LONG *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FVAR(tagPOINT, 0x20)
#define local_18 GHIDRA_FVAR(tagPOINT, 0x18)
#define local_10 GHIDRA_FVAR(tagRECT, 0x10)
  
  GetClientRect(*(HWND *)((int)this + 0x74),&local_10);
  local_20.x = local_10.left;
  local_20.y = local_10.top;
  ClientToScreen(*(HWND *)((int)this + 0x74),&local_20);
  local_18.x = local_10.right;
  local_18.y = local_10.bottom;
  ClientToScreen(*(HWND *)((int)this + 0x74),&local_18);
  *param_1 = local_20.x;
  param_1[1] = local_20.y;
  param_1[2] = local_18.x;
  param_1[3] = local_18.y;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef local_18
#undef local_10

// FUN_00848210 @ 0x00848210 (SporeApp(V2).c:667923) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00848210_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00848300();
  BOOL in_EAX;
  uint uVar1;
#define ptStack_38 GHIDRA_FVAR(tagMSG *, 0x38)
#define cStack_34 GHIDRA_FVAR(char, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define ppuStack_28 GHIDRA_FVAR(undefined1 **, 0x28)
#define local_24 GHIDRA_FVAR(tagMSG, 0x24)
  
  if ((*(byte *)(param_1 + 2) & 8) != 0) {
    in_EAX = (**(code **)(*param_1 + 0x5c))((void *)(param_1));
    if ((char)in_EAX == '\0') {
      *(undefined1 *)(param_1 + 7) = 1;
      if (param_1[8] == 0) {
        in_EAX = InvalidateRect((HWND)param_1[0x1d],(RECT *)0x0,0);
      }
    }
    else {
      ptStack_38 = (tagMSG *)0xc8;
      in_EAX = FUN_00921df0((DWORD *)&ptStack_38);
    }
  }
  if ((*(byte *)(param_1 + 2) & 0x20) != 0) {
    uVar1 = PeekMessageW(&local_24,(HWND)0x0,0,0,1);
    while (in_EAX = 0, uVar1 != 0) {
      if (local_24.message == 0x12) {
        return uVar1 & 0xffffff00;
      }
      ptStack_38 = &local_24;
      ppuStack_28 = (undefined1 **)&ptStack_38;
      cStack_34 = '\0';
      uStack_30 = 0x1ee100b;
      piStack_2c = param_1;
      if ((int *)param_1[0x17] == (int *)0x0) {
        if ((code *)param_1[0x19] != (code *)0x0) {
          (*(code *)param_1[0x19])(&uStack_30,param_1[0x1a]);
          goto LAB_008482fa;
        }
LAB_00848300: ;
        TranslateMessage(&local_24);
        DispatchMessageW(&local_24);
      }
      else {
        (**(code **)(*(int *)param_1[0x17] + 0x14))(0x1ee100b,&uStack_30,0);
LAB_008482fa: ;
        if (cStack_34 == '\0') goto LAB_00848300;
      }
      uVar1 = PeekMessageW(&local_24,(HWND)0x0,0,0,1);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef ptStack_38
#undef cStack_34
#undef uStack_30
#undef piStack_2c
#undef ppuStack_28
#undef local_24

// FUN_00848340 @ 0x00848340 (SporeApp(V2).c:667981) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00848340_ghidra(void *this, HWND param_1)
{
  GHIDRA_FRAME(0x58);
  extern undefined4 lpfnEnum_00847f60;
  char cVar1;
  HDC hdc;
  DWORD DVar2;
  DWORD DStack_58;
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define tStack_50 GHIDRA_FVAR(tagRECT, 0x50)
#define tStack_40 GHIDRA_FVAR(tagPAINTSTRUCT, 0x40)
  
  cVar1 = (**(code **)(*(int *)this + 0x44))((void *)(this));
  if ((cVar1 == '\0') && ((*(byte *)((int)this + 8) & 4) != 0)) {
    DStack_58 = 0xf;
    FUN_00921df0(&DStack_58);
  }
  hdc = BeginPaint(param_1,&tStack_40);
  if (*(char *)((int)this + 0x1c) != '\0') {
    if (*(int *)((int)this + 0x20) != 0) {
      GetClientRect(param_1,&tStack_50);
      FillRect(hdc,&tStack_50,*(HBRUSH *)((int)this + 0x80));
      return (undefined4)EndPaint(param_1,&tStack_40);
    }
    *(undefined1 *)((int)this + 0x1c) = 0;
    if (((~(byte)(*(uint *)((int)this + 8) >> 6) & 1) != 0) && (*(char *)((int)this + 0xc) == '\0'))
    {
      DVar2 = (**(code **)(*(int *)this + 0x9c))((void *)(this));
      if (DVar2 != 0) {
        uStack_54 = *(undefined4 *)((int)this + 0x80);
        DStack_58 = DVar2;
        EnumDisplayMonitors(hdc,(LPCRECT)0x0,(MONITORENUMPROC)&lpfnEnum_00847f60,(LPARAM)&DStack_58)
        ;
      }
    }
    tStack_50.left = 0x1ee100a;
    tStack_50.right = 0;
    tStack_50.top = (LONG)this;
    FUN_00847e70(this,&tStack_50.left);
  }
  return (undefined4)EndPaint(param_1,&tStack_40);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_54
#undef tStack_50
#undef tStack_40

// FUN_00848450 @ 0x00848450 (SporeApp(V2).c:668027) [frame, vcall_this]
void FUN_00848450(int *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  HMENU pHVar2;
  DWORD dwExStyle;
#define tStack_10 GHIDRA_FVAR(tagRECT, 0x10)
  
  if ((char)param_1[3] == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x60))((void *)(param_1));
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1));
      if (cVar1 == '\0') {
        tStack_10.top = param_1[0x10];
        tStack_10.right = param_1[0x11];
        tStack_10.left = param_1[0xf];
        dwExStyle = param_1[0x22];
        tStack_10.bottom = param_1[0x12];
        pHVar2 = GetMenu((HWND)param_1[0x1d]);
        AdjustWindowRectEx(&tStack_10,param_1[0x21],(uint)(pHVar2 != (HMENU)0x0),dwExStyle);
        MoveWindow((HWND)param_1[0x1d],tStack_10.left,tStack_10.top,tStack_10.right - tStack_10.left
                   ,tStack_10.bottom - tStack_10.top,1);
      }
    }
  }
  return;
}
#undef tStack_10

// FUN_008484f0 @ 0x008484f0 (SporeApp(V2).c:668057) [frame, vcall_this]
void FUN_008484f0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *piVar2;
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  if ((char)param_1[3] == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x60))((void *)(param_1));
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1));
      if (cVar1 == '\0') {
        piVar2 = (int *)(**(code **)(*param_1 + 0x3c))((void *)(param_1), auStack_10);
        param_1[0xf] = *piVar2;
        param_1[0x10] = piVar2[1];
        param_1[0x11] = piVar2[2];
        param_1[0x12] = piVar2[3];
      }
    }
  }
  return;
}
#undef auStack_10

// FUN_00848620 @ 0x00848620 (SporeApp(V2).c:668130) [ci_lift, frame, unknown_ret]
undefined4 FUN_00848620_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  ushort uVar1;
  byte bVar2;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(byte, 0x10)
#define local_f GHIDRA_FVAR(undefined1, 0xf)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
  
  local_20 = 4;
  local_18 = 1;
  local_1c = 0;
  local_f = 0;
  local_14 = param_2;
  uVar1 = GetKeyState(0x10);
  bVar2 = (uVar1 & 0x8000) != 0;
  uVar1 = GetKeyState(0x11);
  if ((uVar1 & 0x8000) != 0) {
    bVar2 = bVar2 | 2;
  }
  uVar1 = GetKeyState(0x12);
  if ((uVar1 & 0x8000) != 0) {
    bVar2 = bVar2 | 4;
  }
  uVar1 = GetKeyState(0x5b);
  if (((uVar1 & 0x8000) != 0) || (uVar1 = GetKeyState(0x5c), (uVar1 & 0x8000) != 0)) {
    bVar2 = bVar2 | 0x10;
  }
  local_24 = &local_20;
  local_e = 1;
  local_2c = 0x1ee1001;
  local_28 = this;
  local_10 = bVar2;
  FUN_00847e70(this,&local_2c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_f
#undef local_e

// FUN_008486f0 @ 0x008486f0 (SporeApp(V2).c:668176) [ci_lift, frame, unknown_ret]
undefined4 FUN_008486f0_ghidra(void *this, undefined4 param_1, uint param_2_, uint param_3_)
{
  GHIDRA_FRAME(0x30);
  ushort param_2 = (ushort)param_2_;
  undefined2 param_3 = (undefined2)param_3_;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
  
  local_14 = (uint)param_2;
  local_e = param_3;
  local_1c = 0;
  local_10 = 0;
  local_24 = &local_20;
  local_20 = 4;
  local_18 = 2;
  local_2c = 0x1ee1001;
  local_28 = this;
  FUN_00847e70(this,&local_2c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_e

// FUN_00848750 @ 0x00848750 (SporeApp(V2).c:668204) [ci_lift, frame, unknown_ret]
undefined4 FUN_00848750_ghidra(void *this, undefined4 param_1, int param_2, int param_3, uint param_4_)
{
  GHIDRA_FRAME(0x30);
  byte param_4 = (byte)param_4_;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(byte, 0x4)
  
  OnMouseEnter(this,param_1);
  local_c = param_2 - *(int *)((int)this + 0x14);
  local_8 = param_3 - *(int *)((int)this + 0x18);
  local_20 = 2;
  local_18 = 7;
  local_1c = 0;
  local_14 = param_2;
  local_10 = param_3;
  local_4 = FUN_00847f90(param_4);
  local_24 = &local_20;
  *(int *)((int)this + 0x14) = param_2;
  *(int *)((int)this + 0x18) = param_3;
  local_2c = 0x1ee1001;
  local_28 = this;
  FUN_00847e70(this,&local_2c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_008487f0 @ 0x008487f0 (SporeApp(V2).c:668239) [frame]
void FUN_008487f0(void *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  if (*(char *)((int)param_1 + 0x4d) != '\0') {
    SystemParametersInfoA(0x101b,0,*(PVOID *)((int)param_1 + 0x8c),0);
  }
  if (*(char *)((int)param_1 + 0x4e) != '\0') {
    SystemParametersInfoA(0x5d,*(UINT *)((int)param_1 + 0x90),(PVOID)0x0,0);
  }
  if (*(char *)((int)param_1 + 0x4f) != '\0') {
    SystemParametersInfoA(0x101d,0,*(PVOID *)((int)param_1 + 0x94),0);
  }
  local_c = 0x1ee1002;
  local_4 = 0;
  local_8 = param_1;
  FUN_00847e70(param_1,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00848870 @ 0x00848870 (SporeApp(V2).c:668265) [ci_lift, frame, unknown_ret]
undefined4 FUN_00848870_ghidra(void *this, HWND param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  HWND hWnd;
  undefined4 uVar2;
  int iVar3;
#define local_34 GHIDRA_FVAR(tagPOINT, 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(byte, 0x4)
  
  hWnd = param_1;
  OnMouseEnter(this,param_1);
  local_34.x = (LONG)(short)param_3;
  local_34.y = (LONG)(short)((uint)param_3 >> 0x10);
  ScreenToClient(hWnd,&local_34);
  uVar2 = param_2;
  iVar3 = (int)(short)((uint)param_2 >> 0x10);
  param_1 = (HWND)&DAT_00000001;
  param_3 = iVar3;
  SystemParametersInfoA(0x68,0,&param_1,0);
  local_20 = 2;
  fVar1 = (float)(int)param_1;
  local_18 = 6;
  local_1c = 0;
  if ((int)param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_10 = fVar1 * (float)param_3 * 0.008333334;
  local_c = local_34.x;
  local_8 = local_34.y;
  local_14 = iVar3;
  local_4 = FUN_00847f90((byte)uVar2);
  local_24 = &local_20;
  local_2c = 0x1ee1001;
  local_28 = this;
  FUN_00847e70(this,&local_2c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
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

// FUN_00848aa0 @ 0x00848aa0 (SporeApp(V2).c:668392) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00848aa0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  byte param_4 = (byte)param_4_;
  *(undefined1 *)((int)this + 0x6c) = 0;
  if ((*(char *)((int)this + 0x6d) == '\0') && (*(char *)((int)this + 0x6e) == '\0')) {
    ReleaseCapture();
  }
  return (undefined4)FUN_00848960(this,1000,0,0,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00848ae0 @ 0x00848ae0 (SporeApp(V2).c:668406) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00848ae0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  byte param_4 = (byte)param_4_;
  *(undefined1 *)((int)this + 0x6d) = 0;
  if ((*(char *)((int)this + 0x6c) == '\0') && (*(char *)((int)this + 0x6e) == '\0')) {
    ReleaseCapture();
  }
  return (undefined4)FUN_00848960(this,0x3e9,0,0,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00848b20 @ 0x00848b20 (SporeApp(V2).c:668420) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00848b20_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  byte param_4 = (byte)param_4_;
  *(undefined1 *)((int)this + 0x6e) = 0;
  if ((*(char *)((int)this + 0x6c) == '\0') && (*(char *)((int)this + 0x6d) == '\0')) {
    ReleaseCapture();
  }
  return (undefined4)FUN_00848960(this,0x3ea,0,0,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00848b60 @ 0x00848b60 (SporeApp(V2).c:668434) [ci_lift, frame, unknown_ret]
undefined4 FUN_00848b60_ghidra(void *this, HWND param_1)
{
  GHIDRA_FRAME(0x10);
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  local_4 = &local_d;
  local_d = '\x01';
  local_c = 0x1ee1009;
  local_8 = this;
  FUN_00847e70(this,&local_c);
  if (local_d != '\0') {
    ShowWindow(param_1,0);
    PostQuitMessage(0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_d
#undef local_c
#undef local_8
#undef local_4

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

// FUN_00848c20 @ 0x00848c20 (SporeApp(V2).c:668477) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00848c20_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffdc;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  (**(code **)(*(int *)this + 0x3c))((void *)(this), &local_10);
  if (param_1 == 0) {
    if (*(char *)((int)this + 0xe) != '\0') {
      *(undefined1 *)((int)this + 0xf) = 1;
    }
  }
  else if (param_1 == 1) {
    local_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
  }
  else if (param_1 != 2) {
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_008484f0(this);
  FUN_00847e70(this,(int *)&stack0xffffffdc);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef uStack_c
#undef uStack_8

// FUN_00848cb0 @ 0x00848cb0 (SporeApp(V2).c:668505) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00848cb0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffcc;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(char *)((int)param_1 + 0xe) != '\0') {
    cVar1 = *(char *)((int)param_1 + 0xf);
    iVar2 = param_1[4];
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined1 *)((int)param_1 + 0xf) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_008484f0(param_1);
    local_14 = -(uint)(cVar1 != '\0') & 2 | (uint)((char)iVar2 != '\0') | 0x20;
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x3c))((void *)(param_1), local_24);
    local_14 = *puVar3;
    uStack_10 = puVar3[1];
    uStack_c = puVar3[2];
    uStack_8 = puVar3[3];
    FUN_00847e70(param_1,(int *)&stack0xffffffcc);
  }
  return;
}
#undef local_24
#undef local_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00848d40 @ 0x00848d40 (SporeApp(V2).c:668537) [frame]
void FUN_00848d40(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0x1ee1011 - (uint)(param_2 != 0);
  local_4 = 0;
  local_8 = this;
  FUN_00847e70(this,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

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

// FUN_008490d0 @ 0x008490d0 (SporeApp(V2).c:668639)
void FUN_008490d0(int *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  BOOL BVar5;
  
  if ((char)param_1[3] == '\0') {
    SetLastError(0);
    uVar3 = GetWindowLongA((HWND)param_1[0x1d],-0x10);
    uVar4 = GetWindowLongA((HWND)param_1[0x1d],-0x14);
    if (((uVar3 & 0x80cf0000) != param_1[0x21]) || ((uVar4 & 0x300) != param_1[0x22])) {
      FUN_00848450(param_1);
      uVar1 = param_1[0x21];
      uVar2 = param_1[0x22];
      SetLastError(0);
      SetWindowLongA((HWND)param_1[0x1d],-0x10,uVar3 & 0x7f30ffff | uVar1);
      SetWindowLongA((HWND)param_1[0x1d],-0x14,uVar4 & 0xfffffcff | uVar2);
      SetWindowPos((HWND)param_1[0x1d],(HWND)0xfffffffe,0,0,0,0,0x23);
      BVar5 = IsWindowVisible((HWND)param_1[0x1d]);
      ShowWindow((HWND)param_1[0x1d],(uint)(BVar5 != 0));
    }
  }
  return;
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

// FUN_00849230 @ 0x00849230 (SporeApp(V2).c:668702) [ci_lift, frame, vcall_this, vcall_unknown_this]
LRESULT FUN_00849230_ghidra(HWND param_1, uint param_2, HDC param_3, HCURSOR param_4)
{
  GHIDRA_FRAME(0x28);
  HWND hWnd;
  char cVar1;
  int *this;
  LRESULT LVar2;
  HWND pHVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
#define local_24 GHIDRA_FVAR(tagPOINT, 0x24)
#define local_1c GHIDRA_FVAR(HWND *, 0x1c)
#define local_18 GHIDRA_FVAR(HWND, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(HDC, 0x10)
#define local_c GHIDRA_FVAR(HCURSOR, 0xc)
#define local_8 GHIDRA_FVAR(LRESULT, 0x8)
#define local_4 GHIDRA_FVAR(char, 0x4)
  
  this = (int *)GetWindowLongA(param_1,-0x15);
  if (this == (int *)0x0) {
    LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
    return LVar2;
  }
  if ((int *)this[0x17] != (int *)0x0) {
    local_14 = param_2;
    local_8 = 0;
    local_4 = '\0';
    local_1c = &local_18;
    local_24.x = 0x1ee100c;
    local_18 = param_1;
    local_10 = param_3;
    local_c = param_4;
    local_24.y = (LONG)this;
    (**(code **)(*(int *)this[0x17] + 0x14))(0x1ee100c,&local_24,0);
    if (local_4 != '\0') {
      return local_8;
    }
  }
  uVar5 = (ushort)param_4;
  sVar4 = (short)((uint)param_4 >> 0x10);
  if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_00848540(this,param_1,param_3,1,(int)(short)uVar5,(uint)param_4 >> 0x10);
      return 0;
    }
    switch(param_2) {
    case 3: ;
      FUN_008491a0(this);
      return 0;
    case 5: ;
      FUN_00848c20(this,(int)param_1);
      return 0;
    case 6: ;
      FUN_00848d70(this,param_1,(uint)param_3 & 0xffff,param_4,(uint)param_3 >> 0x10);
      return 0;
    case 0xf: ;
      FUN_00848340(this,param_1);
      return 0;
    case 0x10: ;
      FUN_00848b60(this,param_1);
      return 0;
    case 0x14: ;
      LVar2 = FUN_00847b60(this,param_1,param_3);
      return LVar2;
    case 0x1a: ;
      FUN_00847da0(this,param_1,(int)param_3);
      return 0;
    case 0x1c: ;
      FUN_00848de0(this,param_1,(int)param_3);
      return 0;
    case 0x20: ;
      if ((param_3 != (HDC)0x0) && (uVar5 == 1)) {
        if ((HCURSOR)this[0x1f] != (HCURSOR)0x0) {
          SetCursor((HCURSOR)this[0x1f]);
        }
        return 1;
      }
      break;
    case 0x24: ;
      FUN_00848bb0(this,param_1,(int)param_4);
      return 0;
    case 0x51: ;
      FUN_00847e20(this,uVar5);
      LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
      return LVar2;
    case 0x7e: ;
      FUN_00848e10(this);
      return 0;
    case 0x86: ;
      if (((param_3 == (HDC)0x0) && (cVar1 = (**(code **)(*this + 0x24))((void *)(this)), cVar1 < '\0')) &&
         (cVar1 = (**(code **)(*this + 0x54))((void *)(this)), cVar1 != '\0')) {
        return 0;
      }
      FUN_00848d40(this,param_1,(uint)(param_3 == (HDC)&DAT_00000001));
      LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
      return LVar2;
    }
  }
  else if (param_2 < 0x114) {
    if (param_2 == 0x113) {
      FUN_00847c70((int)this);
      return 0;
    }
    switch(param_2) {
    case 0x101: ;
      FUN_00848620(this,param_1,param_3);
      return 0;
    case 0x102: ;
      FUN_008486f0(this,param_1,(ushort)param_3,uVar5);
      return 0;
    case 0x104: ;
      FUN_00848540(this,param_1,param_3,1,(int)(short)uVar5,(uint)param_4 >> 0x10);
      return 0;
    case 0x105: ;
      FUN_00848620(this,param_1,param_3);
      return 0;
    }
  }
  else if (param_2 < 0x232) {
    if (param_2 == 0x231) {
      *(undefined1 *)((int)this + 0xe) = 1;
      return 0;
    }
    bVar6 = (byte)param_3;
    switch(param_2) {
    case 0x120: ;
      LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
      if (LVar2 == 0) {
        return 0x10000;
      }
      return LVar2;
    case 0x200: ;
      FUN_00848750(this,param_1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x201: ;
      FUN_008489e0(this,param_1,0,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x202: ;
      FUN_00848aa0(this,param_1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x203: ;
      FUN_008489e0(this,param_1,1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x204: ;
      FUN_00848a60(this,param_1,0,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x205: ;
      FUN_00848b20(this,param_1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x206: ;
      FUN_00848a60(this,param_1,1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x207: ;
      FUN_00848a20(this,param_1,0,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x208: ;
      FUN_00848ae0(this,param_1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x209: ;
      FUN_00848a20(this,param_1,1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x20a: ;
      FUN_00848870(this,param_1,param_3,(int)param_4);
      return 0;
    case 0x214: ;
      FUN_00847cc0(this,param_1,param_3,&param_4->unused);
      return 1;
    case 0x215: ;
      FUN_00848e40(this,param_1,(int)param_4);
      return 0;
    }
  }
  else if (param_2 < 0x501) {
    if (param_2 == 0x500) {
      if (param_4 == (HCURSOR)0x0) {
        return 0;
      }
      this[0x1f] = (int)param_4;
      SetCursor(param_4);
      return 0;
    }
    if (param_2 == 0x232) {
      FUN_00848cb0(this);
      return 0;
    }
    if (param_2 == 0x2a3) {
      FUN_008487f0(this);
      return 0;
    }
  }
  else if (param_2 == 0x501) {
    hWnd = (HWND)this[0x1d];
    local_24.x = (LONG)(short)uVar5;
    local_24.y = (LONG)sVar4;
    pHVar3 = GetForegroundWindow();
    if (pHVar3 != hWnd) {
      return 0;
    }
    ClientToScreen(hWnd,&local_24);
    SetCursorPos(local_24.x,local_24.y);
    return 0;
  }
  LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
  return LVar2;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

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

// FUN_00849df0 @ 0x00849df0 (SporeApp(V2).c:668985)
void FUN_00849df0(void *this, LPCWSTR param_1)
{
  WCHAR WVar1;
  WCHAR *pWVar2;
  
  WVar1 = *param_1;
  pWVar2 = param_1;
  while (WVar1 != L'\0') {
    pWVar2 = pWVar2 + 1;
    WVar1 = *pWVar2;
  }
  FUN_00423650((void *)((int)this + 0x24),param_1,param_1 + ((int)pWVar2 - (int)param_1 >> 1));
  SetWindowTextW(*(HWND *)((int)this + 0x74),param_1);
  return;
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

// FUN_00849f70 @ 0x00849f70 (SporeApp(V2).c:669084) [code_label, frame]
int FUN_00849f70(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0084a1b0();
  extern uint LAB_0084a1bb();
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  tagMSG *ptVar12;
  int iVar13;
  UINT *pUVar14;
  int *piVar15;
  uint *puVar16;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_1c GHIDRA_FVAR(tagMSG, 0x1c)
  
  puVar8 = (undefined4 *)0x0;
  iVar10 = 0;
  local_30 = 0;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  iVar4 = PeekMessageA(&local_1c,(HWND)0x0,0x100,0x109,1);
  iVar6 = 0;
  while ((iVar4 != 0 && (iVar6 = local_30, iVar10 < 0x400))) {
    iVar10 = iVar10 + 1;
    if (puVar8 < local_28) {
      local_2c = puVar8 + 7;
      if (puVar8 != (undefined4 *)0x0) {
        ptVar12 = &local_1c;
        for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = ptVar12->hwnd;
          ptVar12 = (tagMSG *)&ptVar12->message;
          puVar8 = puVar8 + 1;
        }
      }
    }
    else {
      FUN_00849e30(&local_30,puVar8,&local_1c.hwnd);
    }
    puVar8 = local_2c;
    iVar4 = PeekMessageA(&local_1c,(HWND)0x0,0x100,0x109,1);
    iVar6 = local_30;
  }
  local_3c = 0;
  iVar13 = 0;
  iVar4 = ((int)puVar8 - iVar6) / 0x1c;
  iVar10 = iVar4 + -1;
  if (-1 < iVar10) {
    piVar15 = (int *)(iVar6 + 4 + iVar10 * 0x1c);
    iVar9 = iVar10;
    do {
      iVar6 = *piVar15;
      if (iVar6 == 0x202) {
        local_3c = 0x201;
LAB_0084a057: ;
        iVar11 = 0;
        iVar6 = iVar9 + -1;
        piVar5 = piVar15;
        if (0 < iVar9) {
          do {
            piVar5 = piVar5 + -7;
            if (*piVar5 == local_3c) {
              *piVar15 = 0;
              *piVar5 = 0;
              iVar13 = iVar13 + 2;
              break;
            }
            if ((*piVar5 == 0x200) && (iVar11 = iVar11 + 1, 1 < iVar11)) {
              *piVar5 = 0;
              iVar13 = iVar13 + 1;
            }
            iVar6 = iVar6 + -1;
          } while (-1 < iVar6);
        }
      }
      else {
        if (iVar6 == 0x208) {
          local_3c = 0x207;
          goto LAB_0084a057;
        }
        if (iVar6 == 0x205) {
          local_3c = 0x204;
          goto LAB_0084a057;
        }
        if (iVar6 == 0x20a) {
          *piVar15 = 0;
          iVar13 = iVar13 + 1;
        }
        else if (iVar6 == 0x200) {
          *piVar15 = 0;
          iVar13 = iVar13 + 1;
        }
      }
      iVar9 = iVar9 + -1;
      piVar15 = piVar15 + -7;
      iVar6 = local_30;
      local_3c = iVar13;
    } while (-1 < iVar9);
  }
  iVar13 = local_3c;
  if (-1 < iVar10) {
    puVar16 = (uint *)(iVar6 + 4 + iVar10 * 0x1c);
    do {
      uVar1 = *puVar16;
      if ((((uVar1 == 0x102) || (uVar1 == 0x106)) || (uVar1 == 0x103)) || (uVar1 == 0x107)) {
LAB_0084a1b0: ;
        iVar13 = iVar13 + 1;
        *puVar16 = 0;
        local_3c = iVar13;
      }
      else if ((uVar1 == 0x101) || (uVar1 == 0x105)) {
        bVar3 = false;
        iVar6 = iVar10 + -1;
        puVar2 = puVar16;
        if (0 < iVar10) {
          do {
            puVar7 = puVar2 + -7;
            if (bVar3) goto LAB_0084a1b0;
            uVar1 = *puVar7;
            if ((0xff < uVar1) && (uVar1 < 0x10a)) {
              if ((uVar1 == 0x101) || (uVar1 == 0x105)) goto LAB_0084a1bb;
              iVar13 = local_3c;
              if (puVar2[-6] == puVar16[1]) {
                if ((uVar1 == 0x100) || (uVar1 == 0x104)) {
                  bVar3 = true;
                }
                local_3c = local_3c + 1;
                *puVar7 = 0;
                iVar13 = local_3c;
              }
            }
            iVar6 = iVar6 + -1;
            puVar2 = puVar7;
          } while (-1 < iVar6);
          if (bVar3) goto LAB_0084a1b0;
        }
      }
LAB_0084a1bb: ;
      iVar10 = iVar10 + -1;
      puVar16 = puVar16 + -7;
      iVar6 = local_30;
    } while (-1 < iVar10);
  }
  if (iVar4 != 0) {
    pUVar14 = (UINT *)(iVar6 + 4);
    do {
      if (*pUVar14 != 0) {
        PostMessageA((HWND)pUVar14[-1],*pUVar14,pUVar14[1],pUVar14[2]);
      }
      pUVar14 = pUVar14 + 7;
      iVar4 = iVar4 + -1;
      iVar13 = local_3c;
      iVar6 = local_30;
    } while (iVar4 != 0);
  }
  if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
    FUN_00f47380(iVar6);
  }
  return iVar13;
}
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c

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

// FUN_0084a700 @ 0x0084a700 (SporeApp(V2).c:669507) [reloc_const_scaled]
void FUN_0084a700(int *param_1)
{
  short sVar1;
  short *psVar2;
  
  param_1[10] = (int)&_Src_01667bac;
  param_1[0xb] = (int)&_Src_01667bac;
  param_1[0xc] = (int)&DAT_01667bae;
  param_1[0xe] = (int)&_Src_01667bac;
  param_1[0xf] = (int)&_Src_01667bac;
  param_1[0x10] = (int)&DAT_01667bae;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  psVar2 = (short *)&_Source_013f5a88;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + 0x5d) = 0;
  do {
    sVar1 = *psVar2;
    *(short *)((int)(param_1 + -(int)(((uint)GIMG(0x13f5a88) - 0x10u) / 4u)) + (int)psVar2) = sVar1;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  param_1[3] = 0;
  if (param_1[10] == param_1[0xb]) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  *param_1 = param_1[10];
  param_1[1] = param_1[0x12];
  param_1[2] = param_1[0xb] - param_1[10] >> 1;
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

// FUN_0084af40 @ 0x0084af40 (SporeApp(V2).c:670040)
void FUN_0084af40(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1[9] != param_1[10]) {
    uVar4 = (int)(param_1[10] - param_1[9]) >> 4;
    param_1[1] = uVar4;
    FUN_00999fb0(param_1 + 0xe,uVar4);
    uVar4 = 0;
    if (param_1[1] != 0) {
      iVar5 = 0;
      do {
        iVar1 = param_1[9];
        iVar2 = *(int *)(iVar1 + iVar5);
        iVar3 = *(int *)(iVar1 + 4 + iVar5);
        if ((iVar2 == iVar3) || (*(short *)(iVar2 + (iVar3 - iVar2 >> 1) * 2) != 0)) {
          FUN_004f6510((undefined4 *)(iVar1 + iVar5),0);
        }
        *(undefined4 *)(param_1[0xe] + uVar4 * 4) = *(undefined4 *)(iVar1 + iVar5);
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x10;
      } while (uVar4 < (uint)param_1[1]);
    }
    *param_1 = param_1[0xe];
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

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

// FUN_0084b2e0 @ 0x0084b2e0 (SporeApp(V2).c:670233)
undefined4 * FUN_0084b2e0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0141cb28;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 1;
  param_1[2] = 0;
  FUN_0084a700(param_1 + 3);
  FUN_0084b1a0(param_1 + 0x1b);
  param_1[0x2f] = &PTR_FUN_013eb394;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  *param_1 = &PTR_FUN_0141cb78;
  param_1[0x2f] = &PTR_LAB_0141cb6c;
  wcsncpy((wchar_t *)(param_1 + 7),L"en-us",0xc);
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  wcsncpy((wchar_t *)(param_1 + 0x1e),L"en-us",0xc);
  *(undefined2 *)((int)param_1 + 0x8e) = 0;
  ImmDisableTextFrameService(0xffffffff);
  return param_1;
}

// FUN_0084b390 @ 0x0084b390 (SporeApp(V2).c:670261) [ci_lift, frame, unknown_ret]
undefined4 FUN_0084b390_ghidra(void *this, HWND param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  GHIDRA_FRAME(0x40);
  short sVar1;
  uint uVar2;
  void **this_00;
  size_t _Size;
  void *pvVar3;
  HIMC pHVar4;
  DWORD DVar5;
  LPCANDIDATELIST lpCandList;
  short *psVar6;
  int iVar7;
  undefined *_Dst;
  undefined1 *this_01;
  short *_Src;
#define local_3c GHIDRA_FVAR(DWORD *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_28 GHIDRA_FVAR(DWORD, 0x28)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  pHVar4 = ImmGetContext(param_1);
  if (pHVar4 != (HIMC)0x0) {
    local_28 = 0;
    do {
      if (((param_4 & 1 << ((byte)local_28 & 0x1f)) != 0) &&
         (DVar5 = ImmGetCandidateListW(pHVar4,local_28,(LPCANDIDATELIST)0x0,0), DVar5 != 0)) {
        lpCandList = (LPCANDIDATELIST)DoAllocateBuckets_e68c90(DVar5,"EAApp/IME/pCandidateListData",0);
        memset(lpCandList,0,DVar5);
        ImmGetCandidateListW(pHVar4,local_28,lpCandList,DVar5);
        uVar2 = lpCandList->dwSelection;
        if ((uVar2 < lpCandList->dwPageStart) ||
           (DVar5 = lpCandList->dwCount, DVar5 + lpCandList->dwPageStart <= uVar2)) {
          DVar5 = lpCandList->dwCount;
          if (DVar5 == 0) {
            lpCandList->dwPageStart = 0;
          }
          else {
            lpCandList->dwPageStart = (uVar2 / DVar5) * DVar5;
          }
        }
        if ((lpCandList->dwStyle == 2) && (DVar5 == 1)) {
          FUN_0084b260((undefined4 *)((int)this + 0x90),1);
          FUN_0084aa60(&local_20,(short)lpCandList->dwOffset[0]);
          pvVar3 = local_20;
          this_00 = *(void ***)((int)this + 0x90);
          if (&local_20 != this_00) {
            FUN_00423650(this_00,local_20,local_1c);
          }
          if ((2 < (int)(local_18 - (int)pvVar3 & 0xfffffffeU)) && (pvVar3 != (void *)0x0)) {
            FUN_00f47380((int)pvVar3);
          }
        }
        else {
          FUN_0084b260((void *)((int)this + 0x90),DVar5);
          local_34 = 0;
          if (lpCandList->dwCount != 0) {
            local_3c = lpCandList->dwOffset;
            local_38 = 0;
            do {
              _Src = (short *)((int)lpCandList->dwOffset + (*local_3c - 0x18));
              sVar1 = *_Src;
              psVar6 = _Src;
              while (sVar1 != 0) {
                psVar6 = psVar6 + 1;
                sVar1 = *psVar6;
              }
              iVar7 = ((int)psVar6 - (int)_Src >> 1) * 2 >> 1;
              uVar2 = iVar7 + 1;
              if (uVar2 < 2) {
                _Dst = &_Src_01667bac;
                local_8 = &DAT_01667bae;
              }
              else {
                uVar2 = uVar2 * 2;
                _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar2,"EASTL",0);
                local_8 = (undefined2 *)(_Dst + uVar2);
              }
              _Size = iVar7 * 2;
              memcpy(_Dst,_Src,_Size);
              *(undefined2 *)(_Dst + _Size) = 0;
              this_01 = (undefined1 *)(*(int *)((int)this + 0x90) + local_38);
              if (local_10 != this_01) {
                FUN_00423650(this_01,_Dst,(undefined2 *)(_Dst + _Size));
              }
              if ((2 < (int)((int)local_8 - (int)_Dst & 0xfffffffeU)) && (_Dst != (undefined *)0x0))
              {
                FUN_00f47380((int)_Dst);
              }
              local_3c = local_3c + 1;
              local_38 = local_38 + 0x10;
              local_34 = local_34 + 1;
            } while (local_34 < lpCandList->dwCount);
          }
        }
        *(DWORD *)((int)this + 0x74) = lpCandList->dwSelection;
        FUN_00f47380((int)lpCandList);
      }
      local_28 = local_28 + 1;
    } while (local_28 < 0x20);
    ImmReleaseContext(param_1,pHVar4);
  }
  FUN_0084af40((undefined4 *)((int)this + 0x6c));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_0084b600 @ 0x0084b600 (SporeApp(V2).c:670375) [ci_lift, frame, regvars, vcall_this]
LRESULT FUN_0084b600_ghidra(void *this, HWND param_1, uint param_2, WPARAM param_3, uint param_4, undefined1 *param_5)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  HIMC pHVar5;
  LRESULT LVar6;
  uint uVar7;
  uint uVar8;
  int unaff_retaddr;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
  HWND pHStack_8;
  
  puVar2 = param_5;
  *param_5 = 0;
  if (param_2 < 0x282) {
    if (param_2 == 0x281) {
      pHVar5 = ImmGetContext(*(HWND *)((int)this + 0xc0));
      if (pHVar5 != (HIMC)0x0) {
        ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar5);
      }
      *puVar2 = 1;
      LVar6 = DefWindowProcA(param_1,0x281,param_3,0);
      return LVar6;
    }
    if (param_2 != 0x10d) {
      if (param_2 == 0x10e) {
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[8] = 0x2ac44c11;
          *puVar4 = &PTR_FUN_013eb90c;
          LOCK();
          puVar4[1] = 0;
          UNLOCK();
          *puVar4 = &PTR_LAB_01452a28;
        }
        puVar4[2] = (int)this + 0xc;
        puVar4[4] = (uint)(*(char *)((int)this + 0x68) != '\0');
        (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0,0);
        *(undefined1 *)((int)this + 0x69) = 0;
        *puVar2 = 1;
        *(undefined1 *)((int)this + 0xd4) = 0;
        return 1;
      }
      if (param_2 != 0x10f) {
        return 0;
      }
      iVar1 = *(int *)((int)this + 0x18);
      FUN_0056e2d0(local_10,(undefined4 *)((int)this + 0x34));
      FUN_0084ad40(this,param_1,0x10f,param_3,param_4);
      uVar3 = FUN_0087d9a0(local_10,(undefined4 *)((int)this + 0x34));
      if ((char)uVar3 == '\0') {
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[8] = 0x2ac44c14;
          *puVar4 = &PTR_FUN_013eb90c;
          LOCK();
          puVar4[1] = 0;
          UNLOCK();
          *puVar4 = &PTR_LAB_01452a28;
        }
        puVar4[2] = (int)this + 0xc;
        (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0,0);
      }
      if (iVar1 != *(int *)((int)this + 0x18)) {
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[8] = 0x2ac44c1a;
          *puVar4 = &PTR_FUN_013eb90c;
          LOCK();
          puVar4[1] = 0;
          UNLOCK();
          *puVar4 = &PTR_LAB_01452a28;
        }
        puVar4[2] = (int)this + 0xc;
        (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0,0);
      }
      if (*(char *)((int)this + 0x68) == '\0') {
        if ((*(char *)((int)this + 0xd4) != '\0') &&
           (pHVar5 = ImmGetContext(param_1), pHVar5 != (HIMC)0x0)) {
          ImmNotifyIME(pHVar5,0x15,1,0);
          ImmReleaseContext(param_1,pHVar5);
        }
      }
      else {
        uVar7 = *(int *)((int)this + 0x48) - *(int *)((int)this + 0x44) >> 1;
        if (uVar7 != 0) {
          uVar8 = 0;
          do {
            FUN_0084a540(this,*(ushort *)(*(int *)((int)this + 0x44) + uVar8 * 2),0);
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar7);
        }
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[8] = 0x2ac44c1b;
          *puVar4 = &PTR_FUN_013eb90c;
          LOCK();
          puVar4[1] = 0;
          UNLOCK();
          *puVar4 = &PTR_LAB_01452a28;
        }
        puVar4[2] = (int)this + 0xc;
        (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0,0);
        *(undefined1 *)((int)this + 0x68) = 0;
      }
      *param_5 = 1;
      if ((2 < (int)((int)pHStack_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
        FUN_00f47380(local_10[0]);
      }
switchD_0084b9d0_default: ;
      return 1;
    }
    if (*(char *)((int)this + 0x69) == '\0') {
      FUN_0084ac50((int *)((int)this + 0xc));
      *(undefined1 *)((int)this + 0x69) = 1;
      param_3 = 1;
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4[8] = 0x2ac44c0e;
        *puVar4 = &PTR_FUN_013eb90c;
        LOCK();
        puVar4[1] = 0;
        UNLOCK();
        *puVar4 = &PTR_LAB_01452a28;
      }
      puVar4[2] = (int *)((int)this + 0xc);
      puVar4[4] = &param_3;
      (**(code **)(**(int **)((int)this + 8) + 0x14))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0);
      if ((unaff_retaddr != 1) && (pHVar5 = ImmGetContext(pHStack_8), pHVar5 != (HIMC)0x0)) {
        if (unaff_retaddr == 0) {
          ImmSetOpenStatus(pHVar5,0);
          ImmReleaseContext(pHStack_8,pHVar5);
          *puVar2 = 1;
          return 1;
        }
        if (unaff_retaddr == 2) {
          *(undefined1 *)((int)this + 0xd4) = 1;
        }
        ImmReleaseContext(pHStack_8,pHVar5);
      }
    }
LAB_0084b94d: ;
    *puVar2 = 1;
    return 1;
  }
  if (param_2 != 0x282) {
    if ((param_2 != 0x284) && (param_2 != 0x286)) {
      return 0;
    }
    goto LAB_0084b94d;
  }
  *param_5 = 1;
  switch(param_3) {
  case 3: ;
    FUN_0084b390(this,param_1,0x282,param_3,param_4);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[8] = 0x2ac44ed8;
      *puVar4 = &PTR_FUN_013eb90c;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452a28;
      goto LAB_0084ba73;
    }
    break;
  case 4: ;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[8] = 0x2ac44ed4;
      *puVar4 = &PTR_FUN_013eb90c;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452a28;
    }
    puVar4[2] = (undefined4 *)((int)this + 0x6c);
    (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0,0);
    FUN_0084b1f0((undefined4 *)((int)this + 0x6c));
    return 1;
  case 5: ;
    FUN_0084b390(this,param_1,0x282,param_3,param_4);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[8] = 0x2ac44ed1;
      *puVar4 = &PTR_FUN_013eb90c;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452a28;
    }
    (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0,0);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[8] = 0x2ac44ed8;
      *puVar4 = &PTR_FUN_013eb90c;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452a28;
      goto LAB_0084ba73;
    }
    break;
  case 6: ;
    pHVar5 = ImmGetContext(*(HWND *)((int)this + 0xc0));
    if (pHVar5 != (HIMC)0x0) {
      ImmGetConversionStatus(pHVar5,(LPDWORD)((int)this + 0xc4),(LPDWORD)((int)this + 200));
      ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar5);
    }
    *puVar2 = 0;
    return 0;
  case 8: ;
    pHVar5 = ImmGetContext(*(HWND *)((int)this + 0xc0));
    if (pHVar5 != (HIMC)0x0) {
      ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar5);
    }
  case 1: ;
  case 2: ;
  case 7: ;
    *puVar2 = 0;
    return 0;
  default: ;
    goto switchD_0084b9d0_default;
  }
  puVar4 = (undefined4 *)0x0;
LAB_0084ba73: ;
  puVar4[2] = (int)this + 0x6c;
  (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0,0);
  return 1;
}
#undef local_10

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

// FUN_0084bce0 @ 0x0084bce0 (SporeApp(V2).c:670687) [ci_lift, regvars]
undefined4 FUN_0084bce0_ghidra(void)
{
  int iVar1;
  int unaff_ESI;
  
  if (unaff_ESI == 0) {
    return 0;
  }
  iVar1 = *(int *)(unaff_ESI + 0x48);
  if (*(int *)(unaff_ESI + 0x40) != 0) {
    galloc_4(*(int *)(unaff_ESI + 0x40));
  }
  if (*(int *)(unaff_ESI + 0x3c) != 0) {
    galloc_4(*(int *)(unaff_ESI + 0x3c));
  }
  if (iVar1 != 0) {
    galloc_4(iVar1);
  }
  galloc_4(unaff_ESI);
  return 1;
}

// FUN_0084bd20 @ 0x0084bd20 (SporeApp(V2).c:670712) [ci_lift, frame, regvars]
undefined4 FUN_0084bd20_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_1 GHIDRA_FVAR(byte, 0x1)
  
  iVar1 = *(int *)(in_EAX + 0x48);
  gseek_12(*(int **)(iVar1 + 0x38),&local_1,1);
  iVar2 = 1 << (local_1 & 0x1f);
  *(uint *)(iVar1 + 8) = (uint)local_1;
  iVar3 = local_1 + 1;
  *(int *)(iVar1 + 0xc) = iVar2;
  *(int *)(iVar1 + 0x10) = iVar2 + 1;
  *(int *)(iVar1 + 0x14) = iVar2 + 2;
  *(int *)(iVar1 + 0x18) = iVar3;
  *(undefined1 *)(iVar1 + 0x70) = 0;
  *(int *)(iVar1 + 0x1c) = 1 << ((byte)iVar3 & 0x1f);
  *(undefined4 *)(iVar1 + 0x20) = 0x1002;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  puVar4 = (undefined4 *)(iVar1 + 0x2170);
  for (iVar2 = 0xfff; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0x1002;
    puVar4 = puVar4 + 1;
  }
  return 1;
}
#undef local_1

// FUN_0084bd90 @ 0x0084bd90 (SporeApp(V2).c:670747) [ci_lift, regvars, unknown_ret]
undefined4 FUN_0084bd90_ghidra(undefined4 param_1, int param_2)
{
  int iVar1;
  int in_EAX;
  int unaff_ESI;
  
  iVar1 = 0;
  while ((param_2 < in_EAX && (iVar1 < 0x1000))) {
    in_EAX = *(int *)(unaff_ESI + in_EAX * 4);
    iVar1 = iVar1 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0084bdb0 @ 0x0084bdb0 (SporeApp(V2).c:670764) [ci_lift, frame, regvars]
undefined4 FUN_0084bdb0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int iVar2;
  int *unaff_ESI;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  while( true ) {
    iVar2 = gseek_12(unaff_ESI,(int)&uStack_4 + 3,1);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = C_0P_OHBHBFIP_Compuserve_5GIF_AA(unaff_ESI);
    cVar1 = gseek(unaff_ESI,iVar2 + (uStack_4 >> 0x18));
    if (cVar1 == '\0') break;
    if (GHIDRA_PART(uchar, uStack_4, 3) == '\0') {
      return 1;
    }
  }
  return 0;
}
#undef uStack_4

// FUN_0084bfa0 @ 0x0084bfa0 (SporeApp(V2).c:670789) [ci_lift, frame, regvars]
undefined4 FUN_0084bfa0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_ESI;
#define local_c GHIDRA_FVAR(byte, 0xc)
#define local_b GHIDRA_FVAR(byte, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_8 GHIDRA_FARR(short, [2], 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = unaff_ESI[0x12];
  local_4 = iVar2;
  iVar1 = gseek_12(*(int **)(iVar2 + 0x38),local_8,2);
  if (iVar1 != 0) {
    *unaff_ESI = (int)local_8[0];
    iVar1 = gseek_12(*(int **)(iVar2 + 0x38),local_8,2);
    if (iVar1 != 0) {
      unaff_ESI[1] = (int)local_8[0];
      iVar2 = gseek_12(*(int **)(iVar2 + 0x38),&local_c,3);
      if (iVar2 != 0) {
        unaff_ESI[2] = (local_c >> 4 & 7) + 1;
        iVar2 = (local_c & 7) + 1;
        unaff_ESI[3] = iVar2;
        unaff_ESI[4] = (uint)local_b;
        if ((char)local_c < '\0') {
          iVar1 = 1 << (sbyte)iVar2;
          iVar2 = galloc(iVar1 * 3);
          iVar4 = 0;
          unaff_ESI[0xf] = iVar2;
          if (0 < iVar1) {
            iVar2 = 0;
            do {
              iVar3 = gseek_12(*(int **)(local_4 + 0x38),&local_c,3);
              if (iVar3 == 0) {
                return 0;
              }
              *(byte *)(iVar2 + unaff_ESI[0xf]) = local_c;
              *(byte *)(unaff_ESI[0xf] + 1 + iVar2) = local_b;
              *(undefined1 *)(unaff_ESI[0xf] + 2 + iVar2) = local_a;
              iVar4 = iVar4 + 1;
              iVar2 = iVar2 + 3;
            } while (iVar4 < iVar1);
          }
        }
        return 1;
      }
    }
  }
  return 0;
}
#undef local_c
#undef local_b
#undef local_a
#undef local_8
#undef local_4

// FUN_0084c0a0 @ 0x0084c0a0 (SporeApp(V2).c:670846) [ci_lift, frame, regvars]
undefined4 FUN_0084c0a0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int iVar5;
#define local_c GHIDRA_FVAR(byte, 0xc)
#define local_b GHIDRA_FVAR(undefined1, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FARR(short, [2], 0x4)
  
  iVar3 = *(int *)(unaff_ESI + 0x48);
  local_8 = iVar3;
  iVar1 = gseek_12(*(int **)(iVar3 + 0x38),local_4,2);
  if (iVar1 != 0) {
    *(int *)(unaff_ESI + 0x14) = (int)local_4[0];
    iVar1 = gseek_12(*(int **)(iVar3 + 0x38),local_4,2);
    if (iVar1 != 0) {
      *(int *)(unaff_ESI + 0x18) = (int)local_4[0];
      iVar1 = gseek_12(*(int **)(iVar3 + 0x38),local_4,2);
      if (iVar1 != 0) {
        *(int *)(unaff_ESI + 0x1c) = (int)local_4[0];
        iVar1 = gseek_12(*(int **)(iVar3 + 0x38),local_4,2);
        if (iVar1 != 0) {
          *(int *)(unaff_ESI + 0x20) = (int)local_4[0];
          iVar1 = gseek_12(*(int **)(iVar3 + 0x38),&local_c,1);
          if (iVar1 != 0) {
            iVar1 = (local_c & 7) + 1;
            *(int *)(unaff_ESI + 0x28) = iVar1;
            *(uint *)(unaff_ESI + 0x24) = local_c & 0x40;
            if ((char)local_c < '\0') {
              iVar1 = 1 << (sbyte)iVar1;
              if (*(int *)(unaff_ESI + 0x40) != 0) {
                galloc_4(*(int *)(unaff_ESI + 0x40));
              }
              uVar2 = galloc(iVar1 * 3);
              iVar4 = 0;
              *(undefined4 *)(unaff_ESI + 0x40) = uVar2;
              if (0 < iVar1) {
                iVar5 = 0;
                do {
                  iVar3 = gseek_12(*(int **)(local_8 + 0x38),&local_c,3);
                  if (iVar3 == 0) {
                    return 0;
                  }
                  *(byte *)(iVar5 + *(int *)(unaff_ESI + 0x40)) = local_c;
                  *(undefined1 *)(*(int *)(unaff_ESI + 0x40) + 1 + iVar5) = local_b;
                  *(undefined1 *)(*(int *)(unaff_ESI + 0x40) + 2 + iVar5) = local_a;
                  iVar4 = iVar4 + 1;
                  iVar5 = iVar5 + 3;
                  iVar3 = local_8;
                } while (iVar4 < iVar1);
              }
            }
            *(int *)(iVar3 + 0x34) = *(int *)(unaff_ESI + 0x20) * *(int *)(unaff_ESI + 0x1c);
            FUN_0084bd20();
            return 1;
          }
        }
      }
    }
  }
  return 0;
}
#undef local_c
#undef local_b
#undef local_a
#undef local_8
#undef local_4

// FUN_0084c1f0 @ 0x0084c1f0 (SporeApp(V2).c:670917) [ci_lift, regvars]
undefined4 FUN_0084c1f0_ghidra(uint *param_1)
{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x2c) < *(int *)(unaff_ESI + 0x18)) {
    pbVar1 = (byte *)(unaff_ESI + 0x70);
    do {
      piVar3 = *(int **)(unaff_ESI + 0x38);
      if (*pbVar1 == 0) {
        iVar4 = gseek_12(piVar3,pbVar1,1);
        if (iVar4 == 0) {
          return 0;
        }
        pbVar2 = (byte *)(unaff_ESI + 0x71);
        iVar4 = gseek_12(piVar3,pbVar2,(uint)*pbVar1);
        if (iVar4 == 0) {
          return 0;
        }
        bVar6 = *pbVar2;
        *pbVar1 = *pbVar1 - 1;
        *pbVar2 = 2;
      }
      else {
        bVar6 = pbVar1[*(byte *)(unaff_ESI + 0x71)];
        *(byte *)(unaff_ESI + 0x71) = *(byte *)(unaff_ESI + 0x71) + 1;
        *pbVar1 = *pbVar1 - 1;
      }
      iVar4 = *(int *)(unaff_ESI + 0x2c);
      iVar5 = iVar4 + 8;
      *(int *)(unaff_ESI + 0x2c) = iVar5;
      *(uint *)(unaff_ESI + 0x30) =
           *(uint *)(unaff_ESI + 0x30) | (uint)bVar6 << ((byte)iVar4 & 0x1f);
    } while (iVar5 < *(int *)(unaff_ESI + 0x18));
  }
  *param_1 = *(uint *)(unaff_ESI + 0x3c + *(int *)(unaff_ESI + 0x18) * 4) &
             *(uint *)(unaff_ESI + 0x30);
  iVar4 = *(int *)(unaff_ESI + 0x18);
  *(int *)(unaff_ESI + 0x14) = *(int *)(unaff_ESI + 0x14) + 1;
  *(uint *)(unaff_ESI + 0x30) = *(uint *)(unaff_ESI + 0x30) >> ((byte)iVar4 & 0x1f);
  *(int *)(unaff_ESI + 0x2c) = *(int *)(unaff_ESI + 0x2c) - iVar4;
  if ((*(int *)(unaff_ESI + 0x1c) < *(int *)(unaff_ESI + 0x14)) && (iVar4 < 0xc)) {
    *(int *)(unaff_ESI + 0x1c) = *(int *)(unaff_ESI + 0x1c) * 2;
    *(int *)(unaff_ESI + 0x18) = iVar4 + 1;
  }
  return 1;
}

// FUN_0084c2b0 @ 0x0084c2b0 (SporeApp(V2).c:670973) [ci_lift, code_label, frame]
int FUN_0084c2b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0084c390();
  extern uint LAB_0084c3c2();
  extern uint LAB_0084c3d4();
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(byte, [6], 0x8)
#define local_2 GHIDRA_FVAR(undefined1, 0x2)
  
  iVar2 = galloc(0x4c);
  if (iVar2 == 0) {
    return 0;
  }
  puVar3 = (undefined4 *)galloc(0x6170);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined4 **)(iVar2 + 0x48) = puVar3;
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    puVar3[1] = 0;
    puVar3[0xe] = param_1;
    *puVar3 = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 1;
    puVar3[0x11] = 3;
    puVar3[0x12] = 7;
    puVar3[0x13] = 0xf;
    puVar3[0x14] = 0x1f;
    puVar3[0x15] = 0x3f;
    puVar3[0x16] = 0x7f;
    puVar3[0x17] = 0xff;
    puVar3[0x18] = 0x1ff;
    puVar3[0x19] = 0x3ff;
    puVar3[0x1a] = 0x7ff;
    puVar3[0x1b] = 0xfff;
    iVar4 = gseek_12(param_1,local_8,6);
    if (iVar4 != 0) {
      local_2 = 0;
      pbVar6 = local_8;
      pbVar5 = &DAT_0141cc2c;
      do {
        bVar1 = *pbVar5;
        bVar7 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
  LAB_0084c390: ;
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0084c395;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar7 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_0084c390;
        pbVar5 = pbVar5 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
  LAB_0084c395: ;
      if (iVar4 != 0) {
        pbVar6 = local_8;
        pbVar5 = &DAT_0141cc24;
        do {
          bVar1 = *pbVar5;
          bVar7 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
  LAB_0084c3c2: ;
            iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_0084c3c7;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar7 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_0084c3c2;
          pbVar5 = pbVar5 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
  LAB_0084c3c7: ;
        if (iVar4 != 0) goto LAB_0084c3d4;
      }
      iVar4 = FUN_0084bfa0();
      if (iVar4 != 0) {
        return iVar2;
      }
    }
  LAB_0084c3d4: ;
    galloc_4((int)puVar3);
  }
  galloc_4(iVar2);
  return 0;
}
#undef local_8
#undef local_2

// FUN_0084c400 @ 0x0084c400 (SporeApp(V2).c:671069) [ci_lift, code_label, frame, regvars]
undefined4 FUN_0084c400_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0084c59c();
  extern uint LAB_0084c659();
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar2 = *(int *)(param_1 + 0x48);
  local_4 = *(uint *)(iVar2 + 0x10);
  local_14 = *(int *)(iVar2 + 0x28);
  uVar7 = *(uint *)(iVar2 + 0x20);
  local_18 = 0;
  local_c = *(uint *)(iVar2 + 0xc);
  while (uVar5 = uVar7, local_14 != 0) {
    if (param_3 <= local_18) goto LAB_0084c659;
    bVar1 = *(byte *)(local_14 + 0x16f + iVar2);
    local_14 = local_14 + -1;
    if ((uint)bVar1 != *(uint *)(param_1 + 0x2c)) {
      *(byte *)(local_18 + param_2) = bVar1;
    }
    local_18 = local_18 + 1;
  }
  while (local_8 = uVar5, local_18 < param_3) {
    iVar4 = FUN_0084c1f0(&local_10);
    if (iVar4 == 0) {
      return 0;
    }
    if (local_10 == local_4) {
      if ((local_18 != param_3 + -1) || (*(int *)(iVar2 + 0x34) != 0)) {
        local_18 = param_3 + -1;
      }
      local_18 = local_18 + 1;
      uVar5 = local_8;
    }
    else if (local_10 == local_c) {
      puVar8 = (undefined4 *)(iVar2 + 0x2170);
      for (iVar4 = 0xfff; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = 0x1002;
        puVar8 = puVar8 + 1;
      }
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x10) + 1;
      iVar4 = *(int *)(iVar2 + 8) + 1;
      *(int *)(iVar2 + 0x18) = iVar4;
      *(undefined4 *)(iVar2 + 0x20) = 0x1002;
      local_8 = 0x1002;
      *(int *)(iVar2 + 0x1c) = 1 << ((byte)iVar4 & 0x1f);
      uVar7 = 0x1002;
      uVar5 = local_8;
    }
    else {
      if ((int)local_10 < (int)local_c) {
        if (local_10 != *(uint *)(param_1 + 0x2c)) {
          *(char *)(local_18 + param_2) = (char)local_10;
        }
        local_18 = local_18 + 1;
        uVar6 = uVar7;
      }
      else {
        uVar6 = local_c;
        uVar5 = local_10;
        if (*(int *)(iVar2 + 0x2170 + local_10 * 4) == 0x1002) {
          uVar5 = *(int *)(iVar2 + 0x14) - 2;
          if (local_10 != uVar5) {
            return 0;
          }
          uVar3 = FUN_0084bd90(uVar5,local_c);
          *(undefined1 *)(local_14 + 0x170 + iVar2) = uVar3;
          *(undefined1 *)(*(int *)(iVar2 + 0x14) + 0x116d + iVar2) = uVar3;
          local_14 = local_14 + 1;
          uVar6 = extraout_EDX;
          uVar5 = uVar7;
        }
        iVar4 = 0;
        do {
          iVar9 = iVar4;
          iVar4 = iVar9 + 1;
          if (((int)uVar5 <= (int)uVar6) || (0xfff < (int)uVar5)) goto LAB_0084c59c;
          *(undefined1 *)(local_14 + 0x170 + iVar2) = *(undefined1 *)(uVar5 + 0x116f + iVar2);
          uVar5 = *(uint *)(iVar2 + 0x2170 + uVar5 * 4);
          local_14 = local_14 + 1;
        } while (iVar4 < 0x1000);
        iVar4 = iVar9 + 2;
LAB_0084c59c: ;
        if (0xffe < iVar4) {
          return 0;
        }
        if (0xfff < (int)uVar5) {
          return 0;
        }
        *(char *)(local_14 + 0x170 + iVar2) = (char)uVar5;
        local_14 = local_14 + 1;
        for (; (uVar6 = local_8, local_14 != 0 && (local_18 < param_3)); local_18 = local_18 + 1) {
          bVar1 = *(byte *)(local_14 + 0x16f + iVar2);
          local_14 = local_14 + -1;
          if ((uint)bVar1 != *(uint *)(param_1 + 0x2c)) {
            *(byte *)(local_18 + param_2) = bVar1;
          }
        }
      }
      uVar7 = local_10;
      uVar5 = local_10;
      if (uVar6 != 0x1002) {
        *(uint *)(iVar2 + 0x2168 + *(int *)(iVar2 + 0x14) * 4) = uVar6;
        iVar4 = *(int *)(iVar2 + 0x14);
        uVar3 = FUN_0084bd90(iVar4 + -2,local_c);
        *(undefined1 *)(iVar4 + 0x116d + iVar2) = uVar3;
        uVar7 = local_10;
        uVar5 = local_10;
      }
    }
  }
LAB_0084c659: ;
  *(uint *)(iVar2 + 0x20) = uVar7;
  *(int *)(iVar2 + 0x28) = local_14;
  return 1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0084c680 @ 0x0084c680 (SporeApp(V2).c:671201) [ci_lift, frame, regvars]
undefined4 FUN_0084c680_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int unaff_EDI;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = *(int *)(unaff_EDI + 0x48);
  if (in_EAX == 0) {
    in_EAX = *(int *)(unaff_EDI + 0x1c);
  }
  piVar1 = (int *)(iVar3 + 0x34);
  *piVar1 = *piVar1 - in_EAX;
  iVar2 = FUN_0084c400(unaff_EDI,param_1,in_EAX);
  if (iVar2 == 1) {
    if (*(int *)(iVar3 + 0x34) != 0) {
      return 1;
    }
    do {
      iVar3 = *(int *)(unaff_EDI + 0x48);
      iVar2 = gseek_12(*(int **)(iVar3 + 0x38),(int)&uStack_4 + 3,1);
      if (iVar2 == 0) {
        return 0;
      }
      if (GHIDRA_PART(uchar, uStack_4, 3) == 0) {
        *(undefined1 *)(iVar3 + 0x70) = 0;
        *(undefined4 *)(iVar3 + 0x34) = 0;
        return 1;
      }
      *(byte *)(iVar3 + 0x70) = GHIDRA_PART(uchar, uStack_4, 3);
      iVar3 = gseek_12(*(int **)(iVar3 + 0x38),iVar3 + 0x71,(uint)GHIDRA_PART(uchar, uStack_4, 3));
    } while (iVar3 != 0);
  }
  return 0;
}
#undef uStack_4

// FUN_0084c710 @ 0x0084c710 (SporeApp(V2).c:671242) [ci_lift, regvars]
undefined4 FUN_0084c710_ghidra(int param_1, int param_2)
{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  iVar2 = in_EAX[5];
  uVar4 = in_EAX[6];
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if ((int)uVar4 < 0) {
    uVar4 = 0;
  }
  iVar3 = in_EAX[8];
  if (in_EAX[1] < (int)(iVar3 + uVar4)) {
    uVar4 = in_EAX[1] - iVar3;
  }
  if (*in_EAX < in_EAX[7] + iVar2) {
    iVar2 = *in_EAX - in_EAX[7];
  }
  if ((-1 < (int)uVar4) && (-1 < iVar2)) {
    local_8 = 0;
    if (0 < iVar3) {
      iVar3 = 8;
      do {
        iVar1 = FUN_0084c680(uVar4 * param_2 + iVar2 + param_1);
        if (iVar1 == 0) {
          return 0;
        }
        if (in_EAX[9] == 0) {
          uVar4 = uVar4 + 1;
        }
        else {
          uVar4 = uVar4 + iVar3;
          if (in_EAX[8] <= (int)uVar4) {
            if ((uVar4 & iVar3 - 1U) != 0) {
              iVar3 = iVar3 >> 1;
            }
            uVar4 = iVar3 >> 1;
          }
        }
        local_8 = local_8 + 1;
      } while (local_8 < in_EAX[8]);
    }
    return 1;
  }
  return 0;
}

// FUN_0084c7d0 @ 0x0084c7d0 (SporeApp(V2).c:671298) [ci_lift, code_label, frame]
size_t * FUN_0084c7d0_ghidra(int *param_1, int param_2, void *param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0084c894();
  extern uint LAB_0084c909();
  extern uint LAB_0084ca98();
  size_t *psVar1;
  int iVar2;
  size_t sVar3;
  size_t _Size;
  size_t sVar4;
  byte *pbVar5;
  void *_Dst;
  size_t _Val;
#define local_17 GHIDRA_FVAR(byte, 0x17)
#define local_16 GHIDRA_FVAR(char, 0x16)
#define local_15 GHIDRA_FVAR(byte, 0x15)
#define local_14 GHIDRA_FVAR(byte *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_c = 1;
  local_10 = -1;
  gseek(param_1,0);
  psVar1 = (size_t *)FUN_0084c2b0(param_1);
  if (psVar1 != (size_t *)0x0) {
    psVar1[0xb] = 0xffffffff;
    psVar1[0xd] = 0;
    do {
      iVar2 = gseek_12(*(int **)(psVar1[0x12] + 0x38),&local_16,1);
      if (iVar2 == 0) {
LAB_0084c847: ;
        local_c = 0;
      }
      else if (local_16 == '!') {
        local_8 = 3;
      }
      else if (local_16 == ',') {
        local_8 = 2;
      }
      else {
        if (local_16 != ';') {
          local_8 = 0;
          goto LAB_0084c847;
        }
        local_8 = 4;
      }
      if (local_8 == 2) {
        iVar2 = FUN_0084c0a0();
        if (iVar2 == 0) {
          local_c = 0;
        }
        local_10 = local_10 + 1;
        if (param_3 == (void *)0x0) {
LAB_0084ca6e: ;
          iVar2 = FUN_0084bdb0();
        }
        else {
          if (local_10 == 0) {
            sVar4 = psVar1[0xb];
            if ((int)sVar4 < 0) {
              sVar4 = psVar1[4];
            }
            iVar2 = 0;
            _Dst = param_3;
            if (0 < (int)psVar1[1]) {
              do {
                memset(_Dst,sVar4,*psVar1);
                _Dst = (void *)((int)_Dst + param_4);
                iVar2 = iVar2 + 1;
              } while (iVar2 < (int)psVar1[1]);
            }
          }
          if ((local_10 < param_2) && (psVar1[0xd] != 4)) {
            if ((psVar1[0xd] == 8) && (sVar4 = psVar1[6], (int)sVar4 < (int)(psVar1[8] + sVar4))) {
              iVar2 = sVar4 * param_4;
              do {
                if ((-1 < (int)sVar4) && ((int)sVar4 < (int)psVar1[1])) {
                  sVar3 = psVar1[5];
                  _Size = psVar1[7];
                  if ((int)sVar3 < 0) {
                    _Size = _Size + sVar3;
                    sVar3 = 0;
                  }
                  if ((int)*psVar1 < (int)(_Size + sVar3)) {
                    _Size = *psVar1 - sVar3;
                  }
                  _Val = psVar1[0xb];
                  if ((int)_Val < 0) {
                    _Val = psVar1[4];
                  }
                  memset((void *)(sVar3 + iVar2 + (int)param_3),_Val,_Size);
                }
                iVar2 = iVar2 + param_4;
                sVar4 = sVar4 + 1;
              } while ((int)sVar4 < (int)(psVar1[6] + psVar1[8]));
            }
            goto LAB_0084ca6e;
          }
          iVar2 = FUN_0084c710((int)param_3,param_4);
        }
        if (iVar2 == 0) goto LAB_0084ca98;
      }
      else if (local_8 == 3) {
        iVar2 = gseek_12(*(int **)(psVar1[0x12] + 0x38),&local_15,1);
        if (iVar2 != 0) {
          local_4 = (uint)local_15;
          iVar2 = FUN_0084bc80();
          if (iVar2 != 0) goto LAB_0084c894;
        }
        local_c = 0;
LAB_0084c894: ;
        pbVar5 = local_14;
        if (local_4 == 0xf9) {
          psVar1[0xd] = local_14[1] & 0x1c;
          psVar1[0xc] = (uint)*(ushort *)(local_14 + 2);
          if ((local_14[1] & 1) != 0) {
            psVar1[0xb] = (uint)local_14[4];
          }
        }
joined_r0x0084c8c2: ;
        if (pbVar5 != (byte *)0x0) {
          sVar4 = psVar1[0x12];
          iVar2 = gseek_12(*(int **)(sVar4 + 0x38),&local_17,1);
          if (iVar2 == 0) goto LAB_0084c909;
          if (local_17 != 0) goto code_r0x0084c8e7;
          local_14 = (byte *)0x0;
        }
      }
      if (local_c == 0) {
LAB_0084ca98: ;
        sVar4 = psVar1[0x12];
        if (psVar1[0x10] != 0) {
          galloc_4(psVar1[0x10]);
        }
        if (psVar1[0xf] != 0) {
          galloc_4(psVar1[0xf]);
        }
        if (sVar4 != 0) {
          galloc_4(sVar4);
        }
        galloc_4((int)psVar1);
        return (size_t *)0x0;
      }
    } while ((local_8 != 4) && ((param_3 == (void *)0x0 || (local_10 < param_2))));
    if (param_3 == (void *)0x0) {
      psVar1[0x11] = local_10 + 1;
    }
  }
  return psVar1;
code_r0x0084c8e7: ;
  local_14 = (byte *)(sVar4 + 0x70);
  *local_14 = local_17;
  iVar2 = gseek_12(*(int **)(sVar4 + 0x38),sVar4 + 0x71,(uint)local_17);
  pbVar5 = local_14;
  if (iVar2 == 0) {
LAB_0084c909: ;
    local_c = 0;
  }
  goto joined_r0x0084c8c2;
}
#undef local_17
#undef local_16
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// GifPutNetscapeBlock @ 0x0084cde0 (SporeApp(V2).c:671461) [frame]
bool GifPutNetscapeBlock(int *param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined2, 0x6)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_8 = 0x21;
  local_7 = 0xff;
  local_6 = CONCAT11(GHIDRA_PART(uchar, local_6, 1),0xb);
  EGifPutExtension(param_1,&local_8,3);
  EGifPutExtension(param_1,"NETSCAPE2.0",0xb);
  local_8 = 3;
  local_7 = 1;
  local_6 = 0;
  local_4 = 0;
  uVar1 = EGifPutExtension(param_1,&local_8,5);
  return uVar1 != 0;
}
#undef local_8
#undef local_7
#undef local_6
#undef local_4

// FUN_0084ce40 @ 0x0084ce40 (SporeApp(V2).c:671485)
undefined4 FUN_0084ce40(uint param_1, uint param_2_, uint param_3, undefined4 param_4)
{
  undefined1 param_2 = (undefined1)param_2_;
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_3;
  uVar2 = param_1;
  pbVar1 = *(byte **)(param_1 + 0x48);
  if ((*pbVar1 & 1) == 0) {
    return 0;
  }
  GHIDRA_PART(uchar, param_1, 3) = SUB41(uVar2,3);
  GHIDRA_PART(uint3, param_1, 0) = CONCAT12((char)param_3,CONCAT11(param_2,0x21));
  EGifPutExtension(*(int **)(pbVar1 + 0x30),&param_1,3);
  EGifPutExtension(*(int **)(pbVar1 + 0x30),param_4,uVar3);
  param_1 = param_1 & 0xffffff00;
  EGifPutExtension(*(int **)(pbVar1 + 0x30),&param_1,1);
  return 1;
}

// FUN_0084ceb0 @ 0x0084ceb0 (SporeApp(V2).c:671509)
undefined4 FUN_0084ceb0(int param_1)
{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_1 == 0) {
    return 0;
  }
  pbVar1 = *(byte **)(param_1 + 0x48);
  if ((*pbVar1 & 1) == 0) {
    return 0;
  }
  param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),0x3b);
  EGifPutExtension(*(int **)(pbVar1 + 0x30),&param_1,1);
  if (*(int *)(iVar2 + 0x40) != 0) {
    galloc_4(*(int *)(iVar2 + 0x40));
  }
  if (*(int *)(iVar2 + 0x3c) != 0) {
    galloc_4(*(int *)(iVar2 + 0x3c));
  }
  if (*(int *)(pbVar1 + 0x134) != 0) {
    galloc_4(*(int *)(pbVar1 + 0x134));
  }
  galloc_4((int)pbVar1);
  galloc_4(iVar2);
  return 1;
}

// FUN_0084cf20 @ 0x0084cf20 (SporeApp(V2).c:671541) [ci_lift, frame, partial_var, regvars]
undefined4 FUN_0084cf20_ghidra(uint param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  undefined2 param_1 = (undefined2)param_1_;
  undefined4 in_EAX;
  uint uVar1;
  int *unaff_ESI;
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define uStack_2 GHIDRA_FVAR(undefined2, 0x2)
  
  gseek(unaff_ESI,in_EAX);
  uVar1 = EGifPutExtension(unaff_ESI,&local_4,2);
  if (uVar1 != 0) {
    local_4 = CONCAT22(uStack_2,param_1);
    uVar1 = EGifPutExtension(unaff_ESI,&local_4,2);
    if (uVar1 != 0) {
      gseek(unaff_ESI,param_2);
      return 1;
    }
  }
  return 0;
}
#undef local_4
#undef uStack_2

// FUN_0084cf90 @ 0x0084cf90 (SporeApp(V2).c:671565)
uint FUN_0084cf90(int param_1)
{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0084ceb0(*(int *)(*(int *)(param_1 + 0x14) + 0xc));
      galloc_4(*(int *)(param_1 + 0x14));
    }
    uVar1 = galloc_4(param_1);
    uVar1 = uVar1 & 0xff;
  }
  return uVar1;
}

// FUN_0084cfd0 @ 0x0084cfd0 (SporeApp(V2).c:671584)
void * FUN_0084cfd0(void)
{
  void *_Dst;
  
  _Dst = (void *)galloc(0x8000);
  if (_Dst == (void *)0x0) {
    return (void *)0x0;
  }
  memset(_Dst,0xff,0x8000);
  return _Dst;
}

// InsertHashTable @ 0x0084d000 (SporeApp(V2).c:671599)
void InsertHashTable(int param_1, uint param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (param_2 >> 0xc ^ param_2) & 0x1fff;
  uVar1 = *(uint *)(param_1 + uVar2 * 4);
  while ((uVar1 & 0xfffff000) != 0xfffff000) {
    uVar2 = uVar2 + 1 & 0x1fff;
    uVar1 = *(uint *)(param_1 + uVar2 * 4);
  }
  *(uint *)(param_1 + uVar2 * 4) = param_3 & 0xfff | param_2 << 0xc;
  return;
}

// FUN_0084d060 @ 0x0084d060 (SporeApp(V2).c:671617)
uint FUN_0084d060(int *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  
  puVar1 = (undefined4 *)galloc(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[0x10] = 0;
  puVar1[0xf] = 0;
  uVar2 = EGifPutExtension(param_1,&DAT_0141cc2c,6);
  if (uVar2 == 0) {
    galloc_4((int)puVar1);
    return 0;
  }
  puVar3 = (undefined4 *)galloc(0x144);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  puVar1[0x12] = puVar3;
  puVar3[1] = 0;
  puVar3[0xc] = param_1;
  *puVar3 = 1;
  *(undefined1 *)(puVar3 + 0x4e) = 0;
  *(undefined1 *)((int)puVar3 + 0x139) = 1;
  *(undefined1 *)((int)puVar3 + 0x13a) = 3;
  *(undefined1 *)((int)puVar3 + 0x13b) = 7;
  *(undefined1 *)(puVar3 + 0x4f) = 0xf;
  *(undefined1 *)((int)puVar3 + 0x13d) = 0x1f;
  *(undefined1 *)((int)puVar3 + 0x13e) = 0x3f;
  *(undefined1 *)((int)puVar3 + 0x13f) = 0x7f;
  *(undefined1 *)(puVar3 + 0x50) = 0xff;
  pvVar4 = FUN_0084cfd0();
  puVar3[0x4d] = pvVar4;
  return -(uint)(pvVar4 != (void *)0x0) & (uint)puVar1;
}

// FUN_0084d2a0 @ 0x0084d2a0 (SporeApp(V2).c:671740) [ci_lift, code_label, regvars]
undefined4 FUN_0084d2a0_ghidra(int param_1)
{
  extern uint LAB_0084d2ee();
  extern uint LAB_0084d2fe();
  extern uint LAB_0084d306();
  extern uint LAB_0084d335();
  extern uint LAB_0084d3ba();
  extern uint LAB_0084d3ca();
  extern uint LAB_0084d3d2();
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_ESI;
  undefined4 local_4;
  
  local_4 = 1;
  if (param_1 != 0x1000) {
    *(uint *)(unaff_ESI + 0x28) =
         *(uint *)(unaff_ESI + 0x28) | param_1 << ((byte)*(int *)(unaff_ESI + 0x24) & 0x1f);
    iVar5 = *(int *)(unaff_ESI + 0x18) + *(int *)(unaff_ESI + 0x24);
    *(int *)(unaff_ESI + 0x24) = iVar5;
    if (7 < iVar5) {
      pbVar1 = (byte *)(unaff_ESI + 0x34);
      do {
        uVar3 = *(uint *)(unaff_ESI + 0x28);
        piVar2 = *(int **)(unaff_ESI + 0x30);
        if ((uVar3 & 0xff) == 0x1000) {
          if (*pbVar1 == 0) {
LAB_0084d3ba: ;
            *pbVar1 = 0;
            uVar3 = EGifPutExtension(piVar2,pbVar1,1);
            if (uVar3 != 0) goto LAB_0084d3d2;
          }
          else {
            uVar3 = EGifPutExtension(piVar2,pbVar1,*pbVar1 + 1);
            if (uVar3 != 0) goto LAB_0084d3ba;
          }
LAB_0084d3ca: ;
          local_4 = 0;
        }
        else {
          if (*pbVar1 == 0xff) {
            uVar4 = EGifPutExtension(piVar2,pbVar1,0x100);
            if (uVar4 == 0) goto LAB_0084d3ca;
            *pbVar1 = 0;
          }
          *pbVar1 = *pbVar1 + 1;
          pbVar1[*pbVar1] = (byte)uVar3;
        }
LAB_0084d3d2: ;
        *(uint *)(unaff_ESI + 0x28) = *(uint *)(unaff_ESI + 0x28) >> 8;
        *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + -8;
      } while (7 < *(int *)(unaff_ESI + 0x24));
    }
    goto LAB_0084d3e0;
  }
  if (0 < *(int *)(unaff_ESI + 0x24)) {
    pbVar1 = (byte *)(unaff_ESI + 0x34);
    do {
      uVar3 = *(uint *)(unaff_ESI + 0x28);
      piVar2 = *(int **)(unaff_ESI + 0x30);
      if ((uVar3 & 0xff) == 0x1000) {
        if (*pbVar1 == 0) {
LAB_0084d2ee: ;
          *pbVar1 = 0;
          uVar3 = EGifPutExtension(piVar2,pbVar1,1);
          if (uVar3 != 0) goto LAB_0084d306;
        }
        else {
          uVar3 = EGifPutExtension(piVar2,pbVar1,*pbVar1 + 1);
          if (uVar3 != 0) goto LAB_0084d2ee;
        }
LAB_0084d2fe: ;
        local_4 = 0;
      }
      else {
        if (*pbVar1 == 0xff) {
          uVar4 = EGifPutExtension(piVar2,pbVar1,0x100);
          if (uVar4 == 0) goto LAB_0084d2fe;
          *pbVar1 = 0;
        }
        *pbVar1 = *pbVar1 + 1;
        pbVar1[*pbVar1] = (byte)uVar3;
      }
LAB_0084d306: ;
      *(uint *)(unaff_ESI + 0x28) = *(uint *)(unaff_ESI + 0x28) >> 8;
      *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + -8;
    } while (0 < *(int *)(unaff_ESI + 0x24));
  }
  piVar2 = *(int **)(unaff_ESI + 0x30);
  pbVar1 = (byte *)(unaff_ESI + 0x34);
  *(undefined4 *)(unaff_ESI + 0x24) = 0;
  if (*pbVar1 == 0) {
LAB_0084d335: ;
    *pbVar1 = 0;
    uVar3 = EGifPutExtension(piVar2,pbVar1,1);
    if (uVar3 != 0) goto LAB_0084d3e0;
  }
  else {
    uVar3 = EGifPutExtension(piVar2,pbVar1,*pbVar1 + 1);
    if (uVar3 != 0) goto LAB_0084d335;
  }
  local_4 = 0;
LAB_0084d3e0: ;
  if ((*(int *)(unaff_ESI + 0x1c) <= *(int *)(unaff_ESI + 0x14)) && (param_1 < 0x1000)) {
    *(int *)(unaff_ESI + 0x18) = *(int *)(unaff_ESI + 0x18) + 1;
    *(int *)(unaff_ESI + 0x1c) = 1 << ((byte)*(undefined4 *)(unaff_ESI + 0x18) & 0x1f);
  }
  return local_4;
}

// FUN_0084d4c0 @ 0x0084d4c0 (SporeApp(V2).c:671849) [ci_lift, frame, regvars]
bool FUN_0084d4c0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  iVar2 = *(int *)(in_EAX + 0x48);
  if (*(int *)(in_EAX + 0x40) == 0) {
    if (*(int *)(in_EAX + 0x3c) == 0) {
      return false;
    }
    iVar3 = *(int *)(in_EAX + 0xc);
  }
  else {
    iVar3 = *(int *)(in_EAX + 0x28);
  }
  if (iVar3 < 2) {
    iVar3 = 2;
  }
  EGifPutExtension(*(int **)(iVar2 + 0x30),&local_1,1);
  iVar1 = 1 << ((byte)iVar3 & 0x1f);
  *(int *)(iVar2 + 0xc) = iVar1;
  *(int *)(iVar2 + 0x10) = iVar1 + 1;
  *(int *)(iVar2 + 0x14) = iVar1 + 2;
  *(undefined1 *)(iVar2 + 0x34) = 0;
  *(int *)(iVar2 + 8) = iVar3;
  *(int *)(iVar2 + 0x18) = iVar3 + 1;
  *(int *)(iVar2 + 0x1c) = 1 << ((byte)(iVar3 + 1) & 0x1f);
  *(undefined4 *)(iVar2 + 0x20) = 0x1001;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  memset(*(void **)(iVar2 + 0x134),0xff,0x8000);
  iVar2 = FUN_0084d2a0(*(int *)(iVar2 + 0xc));
  return iVar2 != 0;
}
#undef local_1

// FUN_0084d570 @ 0x0084d570 (SporeApp(V2).c:671890) [ci_lift, regvars]
undefined4 FUN_0084d570_ghidra(byte *param_1, int param_2)
{
  void *_Dst;
  uint uVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint local_8;
  
  iVar4 = *(int *)(in_EAX + 0x48);
  local_8 = *(uint *)(iVar4 + 0x20);
  _Dst = *(void **)(iVar4 + 0x134);
  bVar8 = local_8 == 0x1001;
  if (bVar8) {
    local_8 = (uint)*param_1;
  }
  uVar5 = (uint)bVar8;
joined_r0x0084d5ad: ;
  do {
    if (param_2 <= (int)uVar5) {
      *(uint *)(iVar4 + 0x20) = local_8;
      if ((*(int *)(iVar4 + 0x2c) == 0) &&
         (((iVar3 = FUN_0084d2a0(local_8), iVar3 == 0 ||
           (iVar4 = FUN_0084d2a0(*(int *)(iVar4 + 0x10)), iVar4 == 0)) ||
          (iVar4 = FUN_0084d2a0(0x1000), iVar4 == 0)))) {
        return 0;
      }
      return 1;
    }
    uVar6 = (uint)param_1[uVar5];
    uVar7 = local_8 * 0x100 + uVar6;
    uVar2 = (uVar7 >> 0xc ^ uVar7) & 0x1fff;
    uVar5 = uVar5 + 1;
    uVar1 = *(uint *)((int)_Dst + uVar2 * 4);
    while (uVar1 >> 0xc != 0xfffff) {
      if (uVar7 == uVar1 >> 0xc) {
        local_8 = *(uint *)((int)_Dst + uVar2 * 4) & 0xfff;
        goto joined_r0x0084d5ad;
      }
      uVar2 = uVar2 + 1 & 0x1fff;
      uVar1 = *(uint *)((int)_Dst + uVar2 * 4);
    }
    iVar3 = FUN_0084d2a0(local_8);
    if (iVar3 == 0) {
      return 0;
    }
    uVar1 = *(uint *)(iVar4 + 0x14);
    local_8 = uVar6;
    if ((int)uVar1 < 0xfff) {
      *(uint *)(iVar4 + 0x14) = uVar1 + 1;
      InsertHashTable((int)_Dst,uVar7,uVar1);
    }
    else {
      iVar3 = FUN_0084d2a0(*(int *)(iVar4 + 0xc));
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = *(int *)(iVar4 + 8) + 1;
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x10) + 1;
      *(int *)(iVar4 + 0x18) = iVar3;
      *(int *)(iVar4 + 0x1c) = 1 << ((byte)iVar3 & 0x1f);
      memset(_Dst,0xff,0x8000);
    }
  } while( true );
}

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
