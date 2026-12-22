/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00614ab0 @ 0x00614ab0 (SporeApp(V2).c:273424) [code_label, frame, reloc_const_scaled]
void FUN_00614ab0(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00614b51();
  extern uint LAB_00614be0();
  undefined4 *this;
  uint uVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  int *piVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this = (undefined4 *)(param_1 + 0x44);
  uVar1 = cWString_find(this,&DAT_013f3ae0,0);
  WString_Erase(this,0,uVar1);
  pwVar2 = ((wchar_t *)GIMG(0x13fc0d4));
  do {
    pwVar3 = pwVar2;
    pwVar2 = pwVar3 + 1;
  } while (*pwVar2 != L'\0');
  pwVar2 = (wchar_t *)*this;
  local_4 = *(int *)(param_1 + 0x48) - (int)pwVar2 >> 1;
  local_8 = ((int)(pwVar3 + -(int)(((uint)GIMG(0x13fc0d4) - 0x2u) / 2u)) >> 1) * 2 >> 1;
  piVar4 = &local_8;
  if (local_4 <= local_8) {
    piVar4 = &local_4;
  }
  pwVar3 = ((wchar_t *)GIMG(0x13fc0d4));
  for (iVar5 = *piVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*pwVar2 != *pwVar3) {
      uVar1 = (-(uint)((ushort)*pwVar2 < (ushort)*pwVar3) & 0xfffffffe) + 1;
      if (uVar1 != 0) goto LAB_00614b51;
      break;
    }
    pwVar2 = pwVar2 + 1;
    pwVar3 = pwVar3 + 1;
  }
  if (local_8 <= local_4) {
    uVar1 = (uint)(local_8 < local_4);
LAB_00614b51: ;
    if (uVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return;
    }
  }
  pwVar2 = ((wchar_t *)GIMG(0x13fc0c4));
  do {
    pwVar3 = pwVar2;
    pwVar2 = pwVar3 + 1;
  } while (*pwVar2 != L'\0');
  pwVar2 = (wchar_t *)*this;
  local_8 = *(int *)(param_1 + 0x48) - (int)pwVar2 >> 1;
  local_4 = ((int)(pwVar3 + -(int)(((uint)GIMG(0x13fc0c4) - 0x2u) / 2u)) >> 1) * 2 >> 1;
  piVar4 = &local_4;
  if (local_8 <= local_4) {
    piVar4 = &local_8;
  }
  iVar5 = *piVar4;
  pwVar3 = ((wchar_t *)GIMG(0x13fc0c4));
  do {
    if (iVar5 == 0) {
LAB_00614bd5: ;
      if (local_4 <= local_8) {
        uVar1 = (uint)(local_4 < local_8);
LAB_00614be0: ;
        if (uVar1 == 0) {
          return;
        }
      }
      *(undefined4 *)(param_1 + 0xc) = 1;
      return;
    }
    if (*pwVar2 != *pwVar3) {
      uVar1 = (-(uint)((ushort)*pwVar2 < (ushort)*pwVar3) & 0xfffffffe) + 1;
      if (uVar1 != 0) goto LAB_00614be0;
      goto LAB_00614bd5;
    }
    pwVar2 = pwVar2 + 1;
    pwVar3 = pwVar3 + 1;
    iVar5 = iVar5 + -1;
  } while( true );
}
#undef local_8
#undef local_4

// FUN_00614e50 @ 0x00614e50 (SporeApp(V2).c:273646) [frame]
undefined4 FUN_00614e50(void *this, short *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00579a90(local_10,param_1);
  piVar2 = (int *)FUN_005e96f0((void *)((int)this + 0x10),(int *)&param_1,local_10);
  iVar1 = *piVar2;
  if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  if (iVar1 != (int)this + 0x14) {
    return *(undefined4 *)(iVar1 + 0x20);
  }
  return 0;
}
#undef local_10

// FUN_00614ed0 @ 0x00614ed0 (SporeApp(V2).c:273670) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
#undef DAT_015f508c
#define DAT_015f508c (*(undefined4 * *)GIMG(0x15f508c))
void FUN_00614ed0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000008;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00429520((void *)(param_1 + 0x44),0);
  FUN_00614d20(&DAT_015f5088,&local_8,(undefined4 *)&stack0x00000008);
  if ((local_8 != local_4) && (local_8 != DAT_015f508c)) {
                    // WARNING: Could not recover jumptable at 0x00614f14. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(local_8 + 8))();
    return;
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_015f508c
#define DAT_015f508c (*(int *)GIMG(0x15f508c))

// FUN_00615180 @ 0x00615180 (SporeApp(V2).c:273848) [ci_lift, frame, regvars, reloc_const_scaled, stackref]
void FUN_00615180_ghidra(void *this, short *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff90;
  int *this_00;
  void *_Src;
  size_t _Size;
  uint uVar1;
  short *psVar2;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  size_t sVar9;
  void *_Dst;
  void *pvVar10;
  int iVar11;
#define local_48 GHIDRA_FARR(void *, [2], 0x48)
#define local_40 GHIDRA_FARR(int, [2], 0x40)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  short *psVar3;
  
  this_00 = (int *)((int)this + 0x44);
  local_48[0] = this;
  uVar1 = cWString_find(this_00,&DAT_013f3ae0,0);
  WString_Erase(this_00,0,uVar1);
  psVar2 = &DAT_013f3ae0;
  do {
    psVar3 = psVar2;
    psVar2 = psVar3 + 1;
  } while (*psVar2 != 0);
  iVar4 = *this_00;
  iVar6 = *(int *)((int)this + 0x48) - iVar4 >> 1;
  if (iVar6 != 0) {
    iVar6 = FUN_00549840(iVar4 + 2 + (iVar6 + -1) * 2,iVar4,&DAT_013f3ae0,
                         &DAT_013f3ae0 + ((int)(psVar3 + -(int)(((uint)GIMG(0x13f3ae0) - 0x2u) / 2u)) >> 1));
    if (iVar6 != iVar4) {
      iVar4 = (iVar6 - iVar4) + -2 >> 1;
      goto LAB_00615211;
    }
  }
  iVar4 = -1;
LAB_00615211: ;
  WString_Erase(this_00,iVar4 + 1,0xffffffff);
  _Dst = (void *)0x0;
  iVar11 = 0;
  _Src = (void *)*this_00;
  iVar4 = *(int *)((int)this + 0x48) - (int)_Src >> 1;
  FUN_00429760(&stack0xffffff90,iVar4 + 1);
  _Size = iVar4 * 2;
  sVar9 = _Size;
  pvVar10 = _Dst;
  memcpy(_Dst,_Src,_Size);
  puVar7 = (undefined2 *)((int)_Dst + _Size);
  *puVar7 = 0;
  iVar4 = 0;
  uVar8 = 0;
  iVar6 = 0;
  FUN_00579a90(&stack0xffffff80,param_1);
  puVar5 = FUN_00614cc0(local_20,iVar4,uVar8,iVar6,sVar9,(int)pvVar10,puVar7,iVar11);
  FUN_00614990(local_40,puVar5);
  FUN_00614f20((void *)((int)local_48[0] + 0x10),local_48,local_40);
  if ((2 < (int)(local_28 - local_30 & 0xfffffffeU)) && (local_30 != 0)) {
    FUN_00f47380(local_30);
  }
  if ((2 < (int)(local_38 - local_40[0] & 0xfffffffeU)) && (local_40[0] != 0)) {
    FUN_00f47380(local_40[0]);
  }
  if ((2 < (int)(local_8 - local_10 & 0xfffffffeU)) && (local_10 != 0)) {
    FUN_00f47380(local_10);
  }
  if ((2 < (int)(local_18 - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  return;
}
#undef local_48
#undef local_40
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_18
#undef local_10
#undef local_8

// FUN_00615330 @ 0x00615330 (SporeApp(V2).c:273933) [ci_lift, frame, vcall_unknown_this]
#undef DAT_015f5028
#define DAT_015f5028 (*(undefined4 * *)GIMG(0x15f5028))
void FUN_00615330_ghidra(void *param_1, short *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00614d20(&DAT_015f5024,&local_8,&param_2);
  if ((local_8 != local_4) && (local_8 != DAT_015f5028)) {
                    // WARNING: Could not recover jumptable at 0x00615365. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(local_8 + 8))();
    return;
  }
  FUN_00615180(param_1,param_2);
  return;
}
#undef local_8
#undef local_4
#undef DAT_015f5028
#define DAT_015f5028 (*(int *)GIMG(0x15f5028))

// FUN_00615380 @ 0x00615380 (SporeApp(V2).c:273952)
void FUN_00615380(undefined4 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_013fc1e0;
  param_1[2] = &PTR_LAB_013fc1a4;
  if (*(char *)((int)param_1 + 0x55) != '\0') {
    uVar2 = FUN_00905740(param_1[0x10],(void *)0x0,0,1);
    param_1[0x16] = uVar2;
    sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ(param_1[0x10]);
    *(undefined1 *)((int)param_1 + 0x55) = 0;
  }
  iVar1 = param_1[0x11];
  if ((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0084aad0((int *)param_1[0xb],(int *)param_1[0xc]);
  iVar1 = param_1[0xb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00615110((undefined4 *)param_1[7]);
  param_1[2] = &PTR_FUN_013f3a68;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00615450 @ 0x00615450 (SporeApp(V2).c:273983) [code_label]
undefined1 FUN_00615450(int param_1)
{
  extern uint LAB_00614da0();
  int *piVar1;
  
  if (*(char *)(param_1 + 0x55) == '\0') {
    piVar1 = FUN_0090aed0(0,&DAT_015f4e78,(undefined2 *)0x0);
    *(int **)(param_1 + 0x40) = piVar1;
    if (piVar1 != (int *)0x0) {
      XML_SetUserData_08d0a0(piVar1,param_1);
      XML_SetUserData(*(int *)(param_1 + 0x40),FUN_00614ed0,FUN_00615330);
      XML_SetCharacterDataHandler(*(int *)(param_1 + 0x40),&LAB_00614da0);
      *(undefined1 *)(param_1 + 0x55) = 1;
      *(undefined4 *)(param_1 + 0x58) = 1;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      return 1;
    }
  }
  return *(undefined1 *)(param_1 + 0x55);
}

// FUN_00615520 @ 0x00615520 (SporeApp(V2).c:274020) [reloc_const_scaled]
void FUN_00615520(int param_1)
{
  int *this;
  int *this_00;
  uint uVar1;
  short *psVar2;
  int iVar4;
  int iVar5;
  short *psVar3;
  
  this = (int *)(param_1 + 0x44);
  uVar1 = cWString_find(this,&DAT_013f3ae0,0);
  WString_Erase(this,0,uVar1);
  psVar2 = &DAT_013f3ae0;
  do {
    psVar3 = psVar2;
    psVar2 = psVar3 + 1;
  } while (*psVar2 != 0);
  iVar4 = *this;
  iVar5 = *(int *)(param_1 + 0x48) - iVar4 >> 1;
  if (iVar5 != 0) {
    iVar5 = FUN_00549840(iVar4 + 2 + (iVar5 + -1) * 2,iVar4,&DAT_013f3ae0,
                         &DAT_013f3ae0 + ((int)(psVar3 + -(int)(((uint)GIMG(0x13f3ae0) - 0x2u) / 2u)) >> 1));
    if (iVar5 != iVar4) {
      iVar4 = (iVar5 - iVar4) + -2 >> 1;
      goto LAB_006155b2;
    }
  }
  iVar4 = -1;
LAB_006155b2: ;
  WString_Erase(this,iVar4 + 1,0xffffffff);
  this_00 = *(int **)(param_1 + 0x30);
  if (this_00 < *(int **)(param_1 + 0x34)) {
    *(int **)(param_1 + 0x30) = this_00 + 4;
    if (this_00 != (int *)0x0) {
      FUN_0056e2d0(this_00,this);
      return;
    }
  }
  else {
    FUN_00554c30((void *)(param_1 + 0x2c),this_00,this);
  }
  return;
}

// FUN_006155f0 @ 0x006155f0 (SporeApp(V2).c:274070) [code_label, frame]
#undef DAT_015f4e84
#undef DAT_015f5028
#undef DAT_015f508c
#undef _DAT_015f4e78
#undef _DAT_015f4e7c
#undef _DAT_015f4e80
#define DAT_015f4e84 (*(char *)GIMG(0x15f4e84))
#define DAT_015f5028 (*(undefined4 * *)GIMG(0x15f5028))
#define DAT_015f508c (*(undefined4 * *)GIMG(0x15f508c))
#define _DAT_015f4e78 (*(undefined4 *)GIMG(0x15f4e78))
#define _DAT_015f4e7c (*(undefined4 *)GIMG(0x15f4e7c))
#define _DAT_015f4e80 (*(undefined4 *)GIMG(0x15f4e80))
void FUN_006155f0(void)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00614930();
  extern uint LAB_00614940();
  extern uint LAB_00900b10();
  undefined4 *puVar1;
  undefined4 *puVar2;
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FARR(wchar_t *, [2], 0x10)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = DAT_015f508c;
  puVar1 = DAT_015f5088;
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(DAT_015f508c,DAT_015f508c,DAT_015f5088);
  DAT_015f508c = DAT_015f508c + ((int)puVar2 - (int)puVar1 >> 4) * -4;
  FUN_00614c40(&DAT_015f5088,2);
  local_8 = sys_gui;
  local_4 = 0;
  local_10[0] = L"AssetIdList";
  FUN_00615080(&DAT_015f5088,local_18,local_10);
  local_8 = (code *)&LAB_00614930;
  local_4 = 0;
  local_10[0] = L"PollinatorResponse";
  FUN_00615080(&DAT_015f5088,local_18,local_10);
  puVar2 = DAT_015f5028;
  puVar1 = DAT_015f5024;
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(DAT_015f5028,DAT_015f5028,DAT_015f5024);
  DAT_015f5028 = DAT_015f5028 + ((int)puVar2 - (int)puVar1 >> 4) * -4;
  FUN_00614c40(&DAT_015f5024,4);
  local_4 = 0;
  local_10[0] = L"Id";
  local_8 = FUN_00615520;
  FUN_00615080(&DAT_015f5024,local_18,local_10);
  local_8 = sys_gui;
  local_4 = 0;
  local_10[0] = L"AssetIdList";
  FUN_00615080(&DAT_015f5024,local_18,local_10);
  local_10[0] = L"PollinatorResponse";
  local_8 = (code *)&LAB_00614940;
  local_4 = 0;
  FUN_00615080(&DAT_015f5024,local_18,local_10);
  local_4 = 0;
  local_10[0] = L"Status";
  local_8 = FUN_00614ab0;
  FUN_00615080(&DAT_015f5024,local_18,local_10);
  _DAT_015f4e78 = SP_cRegistry_GetCacheType;
  _DAT_015f4e7c = &LAB_00900b10;
  _DAT_015f4e80 = FUN_00f47410;
  DAT_015f4e84 = 1;
  return;
}
#undef local_18
#undef local_10
#undef local_8
#undef local_4
#undef DAT_015f4e84
#undef DAT_015f5028
#undef DAT_015f508c
#undef _DAT_015f4e78
#undef _DAT_015f4e7c
#undef _DAT_015f4e80
#define DAT_015f4e84 (*(undefined1 *)GIMG(0x15f4e84))
#define DAT_015f5028 (*(int *)GIMG(0x15f5028))
#define DAT_015f508c (*(int *)GIMG(0x15f508c))

// FUN_00615790 @ 0x00615790 (SporeApp(V2).c:274123)
#undef DAT_015f4e84
#define DAT_015f4e84 (*(char *)GIMG(0x15f4e84))
undefined4 * FUN_00615790(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013f3a68;
  *param_1 = &PTR_FUN_013fc1e0;
  param_1[2] = &PTR_LAB_013fc1a4;
  param_1[3] = 2;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  puVar1 = param_1 + 5;
  *puVar1 = puVar1;
  param_1[6] = puVar1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = &DAT_01667bae;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &_Src_01667bac;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 0;
  param_1[0x16] = 1;
  param_1[0x17] = 0;
  if (DAT_015f4e84 == '\0') {
    FUN_006155f0();
  }
  return param_1;
}
#undef DAT_015f4e84
#define DAT_015f4e84 (*(undefined1 *)GIMG(0x15f4e84))
