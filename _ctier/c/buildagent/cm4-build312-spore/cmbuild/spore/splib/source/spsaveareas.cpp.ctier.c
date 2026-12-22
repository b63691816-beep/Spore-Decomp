/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006b1d50 @ 0x006b1d50 (SporeApp(V2).c:388990) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_006b1d50_ghidra(int *param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int *piVar1;
  
  if ((undefined *)param_1[3] == &DAT_00b1b104) {
    piVar1 = (int *)PropertyManager();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1), param_1,param_1[2],param_1[4]);
  }
  else {
    FUN_006acfe0((uint *)(param_1 + 2),param_1);
  }
  if (param_3 != '\0') {
    return (undefined4)FUN_006b4b60(param_1,param_2,(int *)0x0,(undefined4 *)0x0);
  }
  piVar1 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1,0,param_2,0,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006b1f60 @ 0x006b1f60 (SporeApp(V2).c:389138)
uint FUN_006b1f60(undefined *param_1)
{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)PTR_LOOP_0152fdcc;
  if ((undefined **)PTR_LOOP_0152fdcc != &PTR_LOOP_0152fdc8) {
    do {
      if (ppuVar1[5] == param_1) {
        return CONCAT31((int3)((uint)ppuVar1 >> 8),1);
      }
      ppuVar1 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar1);
    } while (ppuVar1 != &PTR_LOOP_0152fdc8);
  }
  return (uint)ppuVar1 & 0xffffff00;
}

// FUN_006b1f90 @ 0x006b1f90 (SporeApp(V2).c:389157) [ci_lift, frame, regvars, stackref]
undefined * FUN_006b1f90_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  sym_1_find_5c3d00(&DAT_0152fdc4,(int *)&local_4,(uint *)&stack0x00000004);
  if (local_4 != &PTR_LOOP_0152fdc8) {
    return local_4[5];
  }
  return (undefined *)0x0;
}
#undef local_4

// FUN_006b1fc0 @ 0x006b1fc0 (SporeApp(V2).c:389171) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_006b1fc0_ghidra(void)
{
  undefined **ppuVar1;
  
  for (ppuVar1 = (undefined **)PTR_LOOP_0152fdcc; ppuVar1 != &PTR_LOOP_0152fdc8;
      ppuVar1 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar1)) {
    if ((int *)ppuVar1[6] != (int *)0x0) {
      (**(code **)(*(int *)ppuVar1[6] + 0x24))();
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006b2110 @ 0x006b2110 (SporeApp(V2).c:389238) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006b2110_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120e428();
  wchar_t *pwVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  ulong uVar6;
  uint uVar7;
  int *unaff_ESI;
#define local_24 GHIDRA_FVAR(wchar_t *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120e428;
  pvStack_c = ExceptionList;
  local_24 = (wchar_t *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)PropertyManager();
  pwVar1 = local_24;
  if (piVar4 != (int *)0x0) {
    if (local_24 != (wchar_t *)0x0) {
      local_24 = (wchar_t *)0x0;
      (**(code **)(*(int *)pwVar1 + 4))((void *)(pwVar1));
    }
    cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,0x1c7ac81,&local_24);
    if (cVar3 != '\0') {
      cVar3 = (**(code **)(*(int *)local_24 + 0x1c))((void *)(local_24), 0x4334f33);
      if (cVar3 != '\0') {
        puVar5 = (undefined4 *)(**(code **)(*unaff_ESI + 0x28))((void *)(unaff_ESI), 0x4334f33);
        if ((*(ushort *)(puVar5 + 4) & 0x30) == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = puVar5[2];
        }
        if ((*(ushort *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
        puStack_20 = puVar5 + (uVar7 & 0xfffffffe) * 4;
        if (puVar5 < puStack_20) {
          do {
            pwVar1 = (wchar_t *)*puVar5;
            iVar2 = puVar5[1];
            uVar6 = wcstoul(pwVar1,&local_24,0x10);
            if ((int)local_24 - (int)pwVar1 >> 1 == iVar2 - (int)pwVar1 >> 1) {
              (**(code **)(*param_1 + 0x4c))((void *)(param_1), puVar5[4],uVar6);
            }
            puVar5 = puVar5 + 8;
          } while (puVar5 < puStack_20);
        }
      }
      cVar3 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI), 0x4334f34);
      if (cVar3 != '\0') {
        puVar5 = (undefined4 *)(**(code **)(*(int *)local_24 + 0x28))((void *)(local_24), 0x4334f34);
        puVar5 = FUN_00454b10(puVar5);
        uStack_1c = *puVar5;
        uStack_18 = puVar5[1];
        (**(code **)(*param_1 + 0x70))((void *)(param_1), puVar5[2]);
      }
    }
  }
  local_4 = 0xffffffff;
  if (local_24 != (wchar_t *)0x0) {
    (**(code **)(*(int *)local_24 + 4))((void *)(local_24));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_24
#undef puStack_20
#undef uStack_1c
#undef uStack_18
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006b22a0 @ 0x006b22a0 (SporeApp(V2).c:389319) [vcall_this]
int * FUN_006b22a0(undefined4 param_1)
{
  int *piVar1;
  char cVar2;
  undefined **ppuVar3;
  
  ppuVar3 = (undefined **)PTR_LOOP_0152fdcc;
  if ((undefined **)PTR_LOOP_0152fdcc != &PTR_LOOP_0152fdc8) {
    do {
      piVar1 = (int *)ppuVar3[5];
      cVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1), param_1,0,1,6,1,0);
      if (cVar2 != '\0') {
        return piVar1;
      }
      ppuVar3 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar3);
    } while (ppuVar3 != &PTR_LOOP_0152fdc8);
  }
  return (int *)0x0;
}

// FUN_006b2620 @ 0x006b2620 (SporeApp(V2).c:389529) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_006b2620_ghidra(undefined4 param_1, short *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120e46a();
  short sVar1;
  char cVar2;
  short *psVar3;
  undefined4 *this;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  void *unaff_EBP;
  int unaff_EDI;
#define local_1c GHIDRA_FVAR(short *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e46a;
  puStack_c = ExceptionList;
  ExceptionList = &puStack_c;
  psVar3 = (short *)FUN_006886b0();
  local_1c = (short *)0x0;
  local_18 = 0;
  local_14 = 0;
  FUN_00579a90(&local_1c,psVar3);
  local_4 = 0;
  sVar1 = *param_2;
  psVar3 = param_2;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00429580(&local_1c,param_2,param_2 + ((int)psVar3 - (int)param_2 >> 1));
  this = FUN_00926020(0x168,&DAT_013ebc58,0);
  psVar3 = local_1c;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (this == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_008d7400(this,local_1c,0);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0;
  uVar5 = 0;
  if (piVar4 != (int *)0x0) {
    uVar5 = (**(code **)piVar4[1])((void *)(piVar4 + 1));
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    FUN_006b2110((int *)0x1c7ac81);
    if (param_4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x70))((void *)(piVar4), param_4);
      FUN_006b2110(param_4);
    }
    cVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 3,4,0);
    if (cVar2 != '\0') {
      piVar6 = (int *)FUN_0067dcd0();
      cVar2 = (**(code **)(*piVar6 + 0x50))((void *)(piVar6), 1,piVar4,1000);
      if (cVar2 != '\0') {
        *puStack_c = piVar4;
        (**(code **)piVar4[1])((void *)(piVar4 + 1));
        local_1c = (short *)((uint)local_1c & 0xffffff00);
        uVar7 = (**(code **)(piVar4[1] + 4))((void *)(piVar4 + 1));
        if ((2 < (int)(unaff_EDI - (int)psVar3 & 0xfffffffeU)) && (psVar3 != (short *)0x0)) {
          uVar7 = FUN_00f47380((int)psVar3);
        }
        ExceptionList = unaff_EBP;
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
    }
    uVar5 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (piVar4 != (int *)0x0) {
    uVar5 = (**(code **)(piVar4[1] + 4))((void *)(piVar4 + 1));
  }
  if ((2 < (int)(local_14 - (int)psVar3 & 0xfffffffeU)) && (psVar3 != (short *)0x0)) {
    uVar5 = FUN_00f47380((int)psVar3);
  }
  ExceptionList = puStack_c;
  return uVar5 & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef puStack_c
#undef puStack_8
#undef local_4

// FUN_006b3240 @ 0x006b3240 (SporeApp(V2).c:390142) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_006b3240_ghidra(undefined4 param_1, short *param_2, short *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120e46a();
  short sVar1;
  LPCWSTR pWVar2;
  char cVar3;
  short *psVar4;
  undefined4 *this;
  int *this_00;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  void *unaff_ESI;
  int iVar8;
#define local_1c GHIDRA_FVAR(LPCWSTR, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = (undefined4 *)&LAB_0120e46a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  psVar4 = (short *)FUN_006886b0();
  local_1c = (LPCWSTR)0x0;
  local_18 = 0;
  local_14 = 0;
  FUN_00579a90(&local_1c,psVar4);
  local_4 = 0;
  sVar1 = *param_2;
  psVar4 = param_2;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  FUN_00429580(&local_1c,param_2,param_2 + ((int)psVar4 - (int)param_2 >> 1));
  EnsureExists(local_1c);
  sVar1 = *param_3;
  psVar4 = param_3;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  FUN_00429580(&local_1c,param_3,param_3 + ((int)psVar4 - (int)param_3 >> 1));
  this = FUN_00926020(0x5a8,&DAT_013ebc58,0);
  pWVar2 = local_1c;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (this == (undefined4 *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_006bdc50(this,local_1c,0);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0;
  uVar5 = 0;
  if (this_00 != (int *)0x0) {
    uVar5 = (**(code **)this_00[1])((void *)(this_00 + 1));
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (this_00 != (int *)0x0) {
    DatabasePackedFile_SetHoleOptions(this_00,0x12,3.0);
    FUN_006bc3d0(this_00,0);
    (**(code **)(*this_00 + 4))((void *)(this_00));
    iVar8 = 0;
    cVar3 = (**(code **)(*this_00 + 0x18))((void *)(this_00), 3,6);
    if (cVar3 != '\0') {
      piVar6 = (int *)FUN_0067dcd0();
      cVar3 = (**(code **)(*piVar6 + 0x50))((void *)(piVar6), 1,this_00,1000);
      if (cVar3 != '\0') {
        *puStack_8 = this_00;
        (**(code **)this_00[1])((void *)(this_00 + 1));
        local_1c = (LPCWSTR)((uint)local_1c & 0xffffff00);
        uVar7 = (**(code **)(this_00[1] + 4))((void *)(this_00 + 1));
        if ((2 < (int)(iVar8 - (int)pWVar2 & 0xfffffffeU)) && (pWVar2 != (LPCWSTR)0x0)) {
          uVar7 = FUN_00f47380((int)pWVar2);
        }
        ExceptionList = unaff_ESI;
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
      (**(code **)(*this_00 + 0x1c))((void *)(this_00));
    }
    uVar5 = (**(code **)(*this_00 + 8))((void *)(this_00));
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (this_00 != (int *)0x0) {
    uVar5 = (**(code **)(this_00[1] + 4))((void *)(this_00 + 1));
  }
  if ((2 < (int)(local_14 - (int)pWVar2 & 0xfffffffeU)) && (pWVar2 != (LPCWSTR)0x0)) {
    uVar5 = FUN_00f47380((int)pWVar2);
  }
  ExceptionList = pvStack_c;
  return uVar5 & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006b3430 @ 0x006b3430 (SporeApp(V2).c:390240) [ci_lift, code_label, frame, regvars, reloc_const_scaled]
uint FUN_006b3430_ghidra(undefined4 param_1, short *param_2, undefined4 param_3, int *param_4, int param_5_)
{
  GHIDRA_FRAME(0x20);
  char param_5 = (char)param_5_;
  extern uint LAB_012152f8();
  undefined1 uVar1;
  short *psVar2;
  wchar_t *pwVar3;
  undefined4 uVar5;
  uint uVar6;
#define local_1c GHIDRA_FVAR(short *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  wchar_t *pwVar4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  if (param_5 != '\0') {
    local_1c = (short *)0x0;
    local_18 = 0;
    local_14 = 0;
    ExceptionList = &local_c;
    FUN_00579a90(&local_1c,param_2);
    local_4 = 0;
    pwVar3 = ((wchar_t *)GIMG(0x140975c));
    do {
      pwVar4 = pwVar3;
      pwVar3 = pwVar4 + 1;
    } while (*pwVar3 != L'\0');
    FUN_00429580(&local_1c,((wchar_t *)GIMG(0x140975c)),((wchar_t *)GIMG(0x140975c)) + ((int)(pwVar4 + -(int)(((uint)GIMG(0x140975c) - 0x2u) / 2u)) >> 1));
    psVar2 = local_1c;
    uVar5 = FUN_006b3050(param_1,&DAT_013ec468,local_1c);
    uVar1 = (undefined1)uVar5;
    if ((2 < (int)(local_14 - (int)psVar2 & 0xfffffffeU)) && (psVar2 != (short *)0x0)) {
      uVar5 = FUN_00f47380((int)psVar2);
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar5 >> 8),uVar1);
  }
  ExceptionList = &local_c;
  uVar6 = FUN_006b2620(param_1,param_2,param_3,param_4);
  ExceptionList = local_c;
  return uVar6;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006b3760 @ 0x006b3760 (SporeApp(V2).c:390409) [code_label, frame, regvars]
void FUN_006b3760(undefined4 param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120e578();
  int *piVar1;
  int *this;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e578;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = FUN_006b1dc0(local_14,param_2,param_3);
  local_4 = 0;
  this = FUN_006b3680(&DAT_0152fdc4,&param_1);
  sym_4cSPSaveArea(this,piVar1);
  local_4 = 0xffffffff;
  FUN_006b1e20(local_14);
  ExceptionList = local_c;
  return;
}
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006b37d0 @ 0x006b37d0 (SporeApp(V2).c:390435) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#undef DAT_016046d8
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
#define DAT_016046d8 (*(char *)GIMG(0x16046d8))
void FUN_006b37d0_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_006b3f7f();
  extern uint LAB_0120e5a8();
  char cVar1;
  bool bVar2;
  short *psVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e5a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_006b5060(local_20);
  local_28 = 0;
  piVar7 = (int *)0x0;
  local_24 = (int *)0x0;
  local_4 = 2;
  FUN_006b54b0(local_20,0x19f76d11,0x5ca8d99);
  psVar3 = (short *)SP_cString_c_str((int)local_20);
  uVar4 = FUN_006b2620(0xa0214b,psVar3,&local_28,(int *)0x11ac196);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    FUN_006b3760(0x11ac196,local_28,(undefined4 *)0x0);
  }
  FUN_006b54b0(local_20,0x19f76d11,0x5ca8d98);
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
  }
  psVar3 = (short *)SP_cString_c_str((int)local_20);
  uVar4 = FUN_006b2620(0xa0214b,psVar3,&local_28,(int *)0x11ac197);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    FUN_006b3760(0x11ac197,local_28,(undefined4 *)0x0);
  }
  FUN_006b54b0(local_20,0x19f76d11,0x5ca8d9a);
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
  }
  psVar3 = (short *)SP_cString_c_str((int)local_20);
  uVar4 = FUN_006b2620(0xa0214b,psVar3,&local_28,(int *)0x11ac198);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    FUN_006b3760(0x11ac198,local_28,(undefined4 *)0x0);
  }
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
  }
  uVar4 = FUN_006b2620(0xa02151,L"Games/Game0",&local_28,(int *)0x4729a47);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    FUN_006b3760(0x4729a47,local_28,(undefined4 *)0x0);
  }
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
  }
  uVar4 = FUN_006b2620(0xa02151,L"Preferences",&local_28,(int *)0x11ac192);
  iVar6 = local_28;
  if ((char)uVar4 != '\0') {
    FUN_006b3760(0x11ac192,local_28,(undefined4 *)0x0);
  }
  if (DAT_016046d8 == '\0') {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Creatures",&local_28,(int *)0x11ac199);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x11ac199,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Buildings",&local_28,(int *)0x11ac19a);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x11ac19a,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Vehicles",&local_28,(int *)0x11ac19b);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x11ac19b,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Cells",&local_28,(int *)0x90368ea3);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x90368ea3,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"UFOs",&local_28,(int *)0x90368ea2);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x90368ea2,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Plants",&local_28,(int *)0x90368ea0);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x90368ea0,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Adventures",&local_28,(int *)0x86ca01c9);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x86ca01c9,local_28,(undefined4 *)0x0);
    }
  }
  else {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar5 = FUN_006b3430(0xa02151,L"EditorSaves",&local_28,(int *)0x11ac199,'\x01');
    iVar6 = local_28;
    if ((char)uVar5 != '\0') {
      FUN_006b3760(0x11ac199,local_28,(undefined4 *)0x0);
      FUN_006b3760(0x11ac19a,iVar6,(undefined4 *)0x0);
      FUN_006b3760(0x11ac19b,iVar6,(undefined4 *)0x0);
      FUN_006b3760(0x90368ea3,iVar6,(undefined4 *)0x0);
      FUN_006b3760(0x90368ea2,iVar6,(undefined4 *)0x0);
      FUN_006b3760(0x90368ea0,iVar6,(undefined4 *)0x0);
      FUN_006b3760(0x86ca01c9,iVar6,(undefined4 *)0x0);
    }
  }
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) == 0) {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"CityMusic",&local_28,(int *)0x500efc6);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x500efc6,local_28,(undefined4 *)0x0);
    }
  }
  if (DAT_0152fbcc == '\0') {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Cache",&local_28,(int *)0x11ac19c);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x11ac19c,local_28,(undefined4 *)0x0);
    }
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar4 = FUN_006b2620(0xa02151,L"Server",&local_28,(int *)0x11ac19d);
    iVar6 = local_28;
    if ((char)uVar4 != '\0') {
      FUN_006b3760(0x11ac19d,local_28,(undefined4 *)0x0);
    }
  }
  else {
    if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) == 0) {
      if (iVar6 != 0) {
        local_28 = 0;
        (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
      }
      uVar4 = FUN_006b3240(0xa02151,&DAT_013ec468,L"Pollination.package");
      cVar1 = (char)uVar4;
    }
    else {
      if (iVar6 != 0) {
        local_28 = 0;
        (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
      }
      uVar4 = FUN_006b3050(0xa02151,&DAT_013ec468,L"ServerCache.package");
      cVar1 = (char)uVar4;
    }
    iVar6 = local_28;
    if (cVar1 != '\0') {
      FUN_006b3760(0x11ac19c,local_28,(undefined4 *)0x0);
      FUN_006b3760(0x11ac19d,iVar6,(undefined4 *)0x0);
    }
  }
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x118) == 0) {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar5 = FUN_006b3430(0xa02151,L"Planets",&local_28,(int *)0x31389b5,DAT_0152fbcc);
    iVar6 = local_28;
    if ((char)uVar5 != '\0') {
      FUN_006b3760(0x31389b5,local_28,(undefined4 *)0x0);
    }
  }
  if (iVar6 != 0) {
    local_28 = 0;
    (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
  }
  uVar5 = FUN_006b3430(0xa02151,L"RigblockInfo",&local_28,(int *)0x49a3d83,DAT_0152fbcc);
  iVar6 = local_28;
  if ((char)uVar5 != '\0') {
    FUN_006b3760(0x49a3d83,local_28,(undefined4 *)0x0);
  }
  if (DAT_0152fbcd == '\0') {
    if (iVar6 != 0) {
      local_28 = 0;
      (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
    }
    uVar5 = FUN_006b3430(0xa02151,L"GraphicsCache",&local_28,(int *)0x11ac1ac,DAT_0152fbcc);
    if ((char)uVar5 == '\0') goto LAB_006b3f7f;
    piVar7 = (int *)0x0;
  }
  else {
    if (DAT_0152fbcc == '\0') {
      if (iVar6 != 0) {
        local_28 = 0;
        (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
      }
      uVar4 = SP_cAppSystem_CreateHTTPServer(0xa02151,L"GraphicsCache",&local_28,&local_24,0xb1e36ca3,(int *)0x11ac1ac
                          );
      cVar1 = (char)uVar4;
    }
    else {
      uVar5 = EA_Hash_FNV1_String8((byte *)"UseBigPackedDatabases",0x811c9dc5,1);
      bVar2 = FUN_006a25a0(DAT_015fd918,uVar5);
      if (bVar2) {
        if (iVar6 != 0) {
          local_28 = 0;
          (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
        }
        uVar4 = FUN_006b2dc0(0xa02151,&DAT_013ec468,L"GraphicsCache.package",&local_28,&local_24,
                             0xb1e36ca3);
        cVar1 = (char)uVar4;
      }
      else {
        if (iVar6 != 0) {
          local_28 = 0;
          (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
        }
        uVar4 = OpenPreCommitFile(0xa02151,&DAT_013ec468,L"GraphicsCache.package",&local_28,&local_24,
                             0xb1e36ca3);
        cVar1 = (char)uVar4;
      }
    }
    piVar7 = local_24;
    if (cVar1 == '\0') goto LAB_006b3f7f;
  }
  FUN_006b3760(0x11ac1ac,local_28,piVar7);
LAB_006b3f7f: ;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (local_28 != 0) {
    (**(code **)(*(int *)(local_28 + 4) + 4))((void *)(local_28 + 4));
  }
  local_4 = 0xffffffff;
  SP_cString_cString(local_20);
  ExceptionList = pvStack_c;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#undef DAT_016046d8
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016046d8 (*(undefined1 *)GIMG(0x16046d8))

// FUN_006b4010 @ 0x006b4010 (SporeApp(V2).c:390726) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_006b4010_ghidra(int param_1, short *param_2, int *param_3)
{
  GHIDRA_FRAME(0x230);
  extern uint LAB_006b4283();
  extern uint LAB_0120e5d6();
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  int *unaff_ESI;
  int *piVar6;
#define local_230 GHIDRA_FVAR(int *, 0x230)
#define local_22c GHIDRA_FVAR(ulong, 0x22c)
#define local_228 GHIDRA_FVAR(ulong, 0x228)
#define local_224 GHIDRA_FVAR(ulong, 0x224)
#define local_220 GHIDRA_FVAR(wchar_t *, 0x220)
#define local_21c GHIDRA_FVAR(undefined4, 0x21c)
#define local_218 GHIDRA_FVAR(int, 0x218)
#define local_210 GHIDRA_FVAR(int *, 0x210)
#define awStack_20c GHIDRA_FARR(wchar_t, [256], 0x20c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e5d6;
  local_c = ExceptionList;
  if (param_3 == (int *)0x0) {
    return 0;
  }
  ExceptionList = &local_c;
  piVar3 = (int *)FUN_0067dcd0();
  local_228 = *(ulong *)(param_1 + 0xc);
  local_224 = *(ulong *)(param_1 + 0x10);
  local_22c = *(ulong *)(param_1 + 8);
  local_220 = (wchar_t *)0x0;
  local_21c = 0;
  local_218 = 0;
  local_210 = piVar3;
  FUN_00579a90(&local_220,param_2);
  local_4 = 0;
  local_230 = (int *)FUN_0041dfc0(&local_220,0x2e,0xffffffff);
  iVar4 = (**(code **)(*param_3 + 0xc))((void *)(param_3));
  piVar6 = (int *)0x0;
  if (iVar4 == 0x34728492) {
    local_224 = (**(code **)(*param_3 + 0x6c))((void *)(param_3));
    piVar6 = param_3;
  }
  if ((local_230 == (int *)0xffffffff) && (piVar6 != (int *)0x0)) {
    psVar5 = (short *)(**(code **)(*piVar6 + 0x60))((void *)(piVar6), local_228);
    if ((psVar5 == (short *)0x0) &&
       (psVar5 = (short *)(**(code **)(*local_210 + 0x8c))((void *)(local_210), local_228), psVar5 != (short *)0x0)) {
      (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), psVar5,local_228);
    }
    FUN_004f6510(&local_220,0x2e);
    if (psVar5 == (short *)0x0) {
      FUN_004e0850(&local_220,L"0x%08x");
      piVar3 = local_210;
    }
    else {
      FUN_00599bb0(&local_220,psVar5);
      piVar3 = local_210;
    }
  }
  FUN_0068d840(&local_22c,local_220,local_228,local_224);
  if (piVar6 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar6 + 100))((void *)(piVar6), &local_22c,awStack_20c);
    if (cVar1 == '\0') {
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &local_22c,local_220);
    }
    else {
      iVar4 = _wcsicmp(awStack_20c,local_220);
      if (iVar4 != 0) goto LAB_006b4283;
    }
  }
  *(ulong *)(param_1 + 8) = local_22c;
  *(ulong *)(param_1 + 0xc) = local_228;
  *(ulong *)(param_1 + 0x10) = local_224;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x48))((void *)(piVar3), local_228,0xffffffff);
  if (piVar3 != (int *)0x0) {
    local_230 = (int *)0x0;
    GHIDRA_PART(uchar, local_4, 0) = 1;
    cVar1 = (**(code **)(*param_3 + 0x34))((void *)(param_3), &local_22c,&local_230,2,2,1,0);
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), param_1,local_230,0,local_228);
      (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI));
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (local_230 != (int *)0x0) {
        (**(code **)(*local_230 + 8))((void *)(local_230));
      }
      if ((int)(local_218 - (int)local_220 & 0xfffffffeU) < 3) {
        ExceptionList = local_c;
        return uVar2;
      }
      if (local_220 == (wchar_t *)0x0) {
        ExceptionList = local_c;
        return uVar2;
      }
      FUN_00f47380((int)local_220);
      ExceptionList = local_c;
      return uVar2;
    }
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (local_230 != (int *)0x0) {
      (**(code **)(*local_230 + 8))((void *)(local_230));
    }
  }
LAB_006b4283: ;
  if ((2 < (int)(local_218 - (int)local_220 & 0xfffffffeU)) && (local_220 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_220);
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_230
#undef local_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_210
#undef awStack_20c
#undef local_c
#undef puStack_8
#undef local_4
