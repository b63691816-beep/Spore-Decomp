/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SP_cSPEditorVerbIconTray_GetTotal @ 0x00885d10 (SporeApp(V2).c:709471)
float10 SP_cSPEditorVerbIconTray_GetTotal(int param_1)
{
  return (float10)*(float *)(param_1 + 0x88);
}

// FUN_00890fa0 @ 0x00890fa0 (SporeApp(V2).c:717143)
void FUN_00890fa0(void *this, int param_1, int param_2)
{
  if (param_1 == 1) {
    *(bool *)((int)this + 0x164) = param_2 != 0;
  }
  return;
}

// FUN_00890fc0 @ 0x00890fc0 (SporeApp(V2).c:717154) [frame]
void FUN_00890fc0(int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
#define local_30 GHIDRA_FARR(char, [4], 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)(param_1 + 0xa4) == 1) {
    local_24 = (uint)*(byte *)(param_1 + 0xb2);
    local_2c = (int)*(float *)(param_1 + 0xa8);
    local_20 = (uint)*(byte *)(param_1 + 0xb1);
    local_28 = (int)*(float *)(param_1 + 0xac);
    local_1c = (uint)*(byte *)(param_1 + 0xb0);
    local_18 = (uint)*(byte *)(param_1 + 0xb6);
    local_14 = (uint)*(byte *)(param_1 + 0xb5);
    local_10 = (uint)*(byte *)(param_1 + 0xb4);
    local_30[0] = '\x03';
    if (local_2c < 0) {
      local_2c = 0;
    }
    else if (2 < local_2c) {
      local_2c = 2;
    }
    if (local_28 < 0) {
      local_28 = 0;
    }
    else if (2 < local_28) {
      local_28 = 2;
    }
    FUN_008c2c80(*(int *)(param_1 + 0x15c),local_30);
  }
  else if (*(int *)(param_1 + 0xa4) - 2U < 3) {
    local_30[0] = '\x03';
    local_30[1] = 4;
    if (0.0 <= *(float *)(param_1 + 0xa8)) {
      local_30[1] = 5;
    }
    local_24 = (uint)*(byte *)(param_1 + 0xb2);
    local_20 = (uint)*(byte *)(param_1 + 0xb1);
    local_1c = (uint)*(byte *)(param_1 + 0xb0);
    local_18 = (uint)*(byte *)(param_1 + 0xb6);
    local_28 = (int)*(float *)(param_1 + 0xac);
    local_14 = (uint)*(byte *)(param_1 + 0xb5);
    local_10 = (uint)*(byte *)(param_1 + 0xb4);
    local_c = (uint)*(byte *)(param_1 + 0xba);
    local_8 = (uint)*(byte *)(param_1 + 0xb9);
    local_4 = (uint)*(byte *)(param_1 + 0xb8);
    local_2c = (int)*(float *)(param_1 + 0xa8);
    if (local_2c < 1) {
      local_2c = 1;
    }
    else if (2 < local_2c) {
      local_2c = 2;
    }
    if (local_28 < 1) {
      local_28 = 1;
    }
    else if (2 < local_28) {
      local_28 = 2;
    }
    FUN_008c2540(*(int *)(param_1 + 0x15c),local_30);
  }
  iVar1 = *(int *)(param_1 + 0x15c);
  if (*(int *)(iVar1 + 0x114) == *(int *)(iVar1 + 0x10c)) {
    *(int *)(iVar1 + 0x114) = *(int *)(iVar1 + 0x114) * 4;
  }
  return;
}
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

// FUN_008911f0 @ 0x008911f0 (SporeApp(V2).c:717235)
void FUN_008911f0(void *this, undefined4 param_1)
{
  FUN_00fcc140(this,param_1);
  *(undefined4 *)((int)this + 0x11c) = param_1;
  FUN_0089ed60((void *)((int)this + 0x168),param_1);
  return;
}

// FUN_00891220 @ 0x00891220 (SporeApp(V2).c:717246) [ci_lift, regvars, vcall_this]
undefined4 FUN_00891220_ghidra(int param_1)
{
  undefined4 extraout_EAX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  if (*(int **)(param_1 + 0x15c) != (int *)0x0) {
    FUN_008c1f20(*(int **)(param_1 + 0x15c),(int *)(param_1 + 0x160));
    *(undefined4 *)(param_1 + 0x15c) = 0;
  }
  if (*(int **)(param_1 + 0x158) != (int *)0x0) {
    FUN_008cf8d0(*(int **)(param_1 + 0x158),(int *)(param_1 + 0x160));
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  if (*(int **)(param_1 + 0x154) != (int *)0x0) {
    FUN_008cc5d0(*(int **)(param_1 + 0x154),(int *)(param_1 + 0x160));
    *(undefined4 *)(param_1 + 0x154) = 0;
  }
  if (*(int *)(param_1 + 0x150) != 0) {
    FUN_008d1570(*(int *)(param_1 + 0x150));
    *(undefined4 *)(param_1 + 0x150) = 0;
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 8))((void *)(*(int *)(param_1 + 0x10)));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  *(undefined4 *)(param_1 + 0x14c) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}

// FUN_008912d0 @ 0x008912d0 (SporeApp(V2).c:717279)
undefined1 FUN_008912d0(void *this, undefined4 *param_1)
{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *puVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x28);
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)((int)this + 0x10) != 0) {
    puVar2 = (undefined4 *)((int)this + 0x48);
    for (iVar1 = 0x1d; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return 0;
}

// FUN_00891310 @ 0x00891310 (SporeApp(V2).c:717304)
undefined1 FUN_00891310(void *this, undefined4 *param_1)
{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *puVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x28);
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)((int)this + 0x10) != 0) {
    puVar2 = (undefined4 *)((int)this + 0xbc);
    for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return 0;
}

// FUN_008915c0 @ 0x008915c0 (SporeApp(V2).c:717329) [frame]
bool FUN_008915c0(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  LPCRITICAL_SECTION lpCriticalSection;
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x28);
  EnterCriticalSection(lpCriticalSection);
  if (*(void **)((int)this + 0x15c) == (void *)0x0) {
    LeaveCriticalSection(lpCriticalSection);
    return false;
  }
  local_10 = (uint)(param_1 * 65536.0);
  local_c = (int)(param_2 * 65536.0);
  local_8 = (int)(param_3 * 65536.0);
  local_4 = (int)(param_4 * 65536.0);
  FUN_008c0000(*(void **)((int)this + 0x15c),1,0x60,0x60,&local_10,1,(int *)((int)this + 0x160));
  iVar2 = *(int *)((int)this + 0x160);
  if (iVar2 == 0) {
    iVar3 = *(int *)((int)this + 0x15c);
    *(undefined4 *)((int)this + 0xbc) = 0;
    *(int *)((int)this + 0xc0) = *(int *)((int)this + 0x98);
    *(float *)((int)this + 0xc4) = (float)*(int *)(iVar3 + 0x80) * 1.5258789e-05;
    *(float *)((int)this + 0xcc) = (float)*(int *)(iVar3 + 0x6c) * 1.5258789e-05;
    fVar1 = *(float *)((int)this + 0xcc);
    *(float *)((int)this + 0xd0) = (float)*(int *)(iVar3 + 0x74) * 1.5258789e-05;
    *(float *)((int)this + 0xd4) = (float)*(int *)(iVar3 + 0x7c) * 1.5258789e-05;
    *(float *)((int)this + 0xd8) =
         (float)(*(int *)(iVar3 + 0x7c) + *(int *)(iVar3 + 0x6c)) * 1.5258789e-05;
    iVar4 = *(int *)(iVar3 + 0x7c);
    iVar5 = *(int *)(iVar3 + 0x74);
    iVar6 = *(int *)(iVar3 + 0x6c);
    *(float *)((int)this + 0xe4) = fVar1;
    *(float *)((int)this + 0xdc) = (float)((iVar4 - iVar5) + iVar6) * 1.5258789e-05;
    *(float *)((int)this + 0xe0) = fVar1 * 0.5;
    *(float *)((int)this + 0xe8) = (float)*(int *)(iVar3 + 0x94) * 1.5258789e-05;
    fVar7 = (float)*(int *)(iVar3 + 0x98) * 1.5258789e-05;
    *(float *)((int)this + 0xec) = fVar7;
    *(float *)((int)this + 0xf0) = fVar1 * 0.5;
    *(float *)((int)this + 0xf4) = fVar7;
    *(float *)((int)this + 0xf8) = fVar7 * 0.5 + fVar1 + 1.0;
    *(float *)((int)this + 0xfc) = fVar7;
    if (*(int *)((int)this + 0x98) == 1) {
      *(float *)((int)this + 0xc4) = (float)*(int *)(iVar3 + 0x80) * 1.5258789e-05;
    }
    if (fVar7 < 1.0) {
      *(undefined4 *)((int)this + 0xec) = 0x3f800000;
    }
    if ((*(int *)(iVar3 + 100) == 0) || (*(int *)(iVar3 + 0xc0) < 1)) {
      *(undefined4 *)((int)this + 200) = *(undefined4 *)((int)this + 0xdc);
    }
    else {
      *(float *)((int)this + 200) = (float)*(int *)(iVar3 + 0xc0) * 1.5258789e-05;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return iVar2 == 0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00891800 @ 0x00891800 (SporeApp(V2).c:717400) [ci_lift, regvars, vcall_this]
undefined4 FUN_00891800_ghidra(void *this, int param_1)
{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  undefined4 extraout_EAX;
  uint extraout_EAX_00;
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x28);
  EnterCriticalSection(lpCriticalSection);
  cVar1 = (**(code **)(*(int *)this + 0x4c))((void *)(this), param_1,0,0);
  if (cVar1 != '\0') {
    *(int *)((int)this + 0x88) = param_1;
    *(int *)((int)this + 0xbc) = param_1;
    LeaveCriticalSection(lpCriticalSection);
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  LeaveCriticalSection(lpCriticalSection);
  return extraout_EAX_00 & 0xffffff00;
}

// FUN_008918f0 @ 0x008918f0 (SporeApp(V2).c:717444)
void FUN_008918f0(int param_1)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  if (*(int *)(param_1 + 0x15c) != 0) {
    FUN_008c0710(*(int *)(param_1 + 0x15c),1,(int *)(param_1 + 0x160));
    *(undefined4 *)(*(int *)(param_1 + 0x15c) + 0x118) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x15c) + 0x11c) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return;
}

// FUN_00891950 @ 0x00891950 (SporeApp(V2).c:717459) [ci_lift, vcall_unknown_this]
void FUN_00891950_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0142ea60;
  FUN_00891220((int)param_1);
  FUN_0089f3c0((int)(param_1 + 0x5a));
  DoFreeNodes_180b10(param_1 + 0x40,param_1[0x41],param_1[0x42]);
  param_1[0x43] = 0;
  if (1 < (uint)param_1[0x42]) {
    (**(code **)(*(int *)param_1[0x47] + 0xc))(param_1[0x41],param_1[0x42] * 4 + 4);
  }
  FUN_0088b560(param_1);
  return;
}

// FUN_008919c0 @ 0x008919c0 (SporeApp(V2).c:717476)
undefined4 * FUN_008919c0(void *this, int param_1)
{
  FUN_0088b5b0(this,param_1);
  *(undefined ***)this = &PTR_FUN_0142ea60;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x90) = 0x43c80000;
  *(undefined4 *)((int)this + 0x94) = 0x3f800000;
  *(undefined4 *)((int)this + 0xa8) = 0x3f800000;
  *(undefined4 *)((int)this + 0xac) = 0x3f800000;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0xff000000;
  *(undefined4 *)((int)this + 0xb0) = 0xffffffff;
  *(undefined4 *)((int)this + 0xb8) = 0xffffffff;
  *(undefined2 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0x110) = 0x3f800000;
  *(undefined4 *)((int)this + 0x114) = 0x40000000;
  *(undefined4 *)((int)this + 0x11c) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x108) = 1;
  *(undefined4 **)((int)this + 0x104) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  FUN_0089f2c0((void *)((int)this + 0x168),0);
  *(undefined1 *)((int)this + 0x164) = 1;
  FUN_0089ed60((void *)((int)this + 0x168),*(undefined4 *)((int)this + 8));
  return this;
}

// OpenInternal @ 0x00891b10 (SporeApp(V2).c:717530) [code_label, frame]
undefined4 OpenInternal(void *this, int param_1)
{
  GHIDRA_FRAME(0x230);
  int iVar1;
  LPCWSTR pWVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  short *psVar6;
  ushort *puVar7;
  int *piVar8;
  undefined4 uVar9;
  wchar_t *_Source;
#define local_230 GHIDRA_FARR(uint, [6], 0x230)
#define local_218 GHIDRA_FARR(undefined1, [24], 0x218)
#define local_200 GHIDRA_FARR(wchar_t, [256], 0x200)
  
  puVar7 = (ushort *)((int)this + 0x160);
  uVar3 = FUN_008b6870(*(int **)((int)this + 0x154),puVar7);
  puVar4 = (undefined4 *)(uVar3 & 0xffff);
  if ((short)uVar3 == -1) {
    return (uint)puVar4 & 0xffffff00;
  }
  puVar4 = FUN_008d0c10(*(undefined **)((int)this + 0x150),(short)uVar3,param_1,
                        *(int **)((int)this + 0x154),(int *)0x0,(undefined4 *)0x0,(int *)puVar7);
  *(undefined4 **)((int)this + 0x158) = puVar4;
  if ((puVar4 == (undefined4 *)0x0) || ((int)puVar4[0x3d] <= param_1)) return (uint)puVar4 & 0xffffff00;
  puVar5 = FUN_008bfac0(*(int *)((int)this + 0x150),(int)puVar4,(int *)puVar7);
  *(undefined4 **)((int)this + 0x15c) = puVar5;
  puVar4 = (undefined4 *)0x0;
  if (puVar5 == (undefined4 *)0x0) return (uint)puVar4 & 0xffffff00;
  *(undefined2 *)(puVar5[0x61] + 0x88) = 3;
  *(undefined2 *)(*(int *)(*(int *)((int)this + 0x15c) + 0x184) + 0x8a) = 1;
  FUN_008c1e20(*(int *)((int)this + 0x15c),0x409,4,(int *)puVar7);
  puVar4 = *(undefined4 **)((int)this + 0x15c);
  if ((puVar4[0x15] == 0) && (puVar4[0x14] == 0)) return (uint)puVar4 & 0xffffff00;
  local_230[0] = 0xff;
  if ((wchar_t *)puVar4[0x15] == (wchar_t *)0x0) {
    if ((LPCWSTR)puVar4[0x14] != (LPCWSTR)0x0) {
      FUN_0093c950((LPCWSTR)puVar4[0x14],0xffffffff,4,local_200,local_230,0x10);
    }
  }
  else {
    wcsncpy(local_200,(wchar_t *)puVar4[0x15],0xff);
  }
  iVar1 = *(int *)((int)this + 0x15c);
  local_200[local_230[0]] = L'\0';
  FUN_008c1e20(iVar1,0x409,1,(int *)puVar7);
  local_230[0] = 0x1f;
  _Source = *(wchar_t **)(*(int *)((int)this + 0x15c) + 0x54);
  if (_Source == (wchar_t *)0x0) {
    pWVar2 = *(LPCWSTR *)(*(int *)((int)this + 0x15c) + 0x50);
    if (pWVar2 != (LPCWSTR)0x0) {
      FUN_0093c950(pWVar2,0xffffffff,4,(LPWSTR)((int)this + 0x48),local_230,0x10);
      goto LAB_00891caa;
    }
    _Source = local_200;
  }
  wcsncpy((wchar_t *)((int)this + 0x48),_Source,0x1f);
LAB_00891caa: ;
  *(undefined2 *)((int)this + local_230[0] * 2 + 0x48) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  psVar6 = FUN_0092cc90(local_200,(wint_t *)L"italic");
  if (psVar6 == (short *)0x0) {
    psVar6 = FUN_0092cc90(local_200,(wint_t *)L"oblique");
    *(uint *)((int)this + 0x8c) = (uint)(psVar6 != (short *)0x0);
  }
  else {
    *(undefined4 *)((int)this + 0x8c) = 2;
  }
  psVar6 = FUN_0092cc90(local_200,(wint_t *)L"bold");
  if (psVar6 == (short *)0x0) {
    uVar9 = 0x43c80000;
  }
  else {
    uVar9 = 0x442f0000;
  }
  *(undefined4 *)((int)this + 0x90) = uVar9;
  *(undefined4 *)((int)this + 0x94) = 0x3f800000;
  *(uint *)((int)this + 0x98) = (uint)(*(int *)(*(int *)((int)this + 0x15c) + 0x5c) != 0);
  psVar6 = FUN_0092cc90(local_200,(wint_t *)L"smallcaps");
  *(uint *)((int)this + 0x9c) = (uint)(psVar6 != (short *)0x0);
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(uint *)(*(int *)((int)this + 0x15c) + 0x48) = (uint)(*(int *)((int)this + 0xa4) == 0);
  FUN_0088b640(this);
  uVar3 = FUN_008c2070(*(int *)((int)this + 0x15c),0x20,(int *)puVar7);
  *(short *)((int)this + 0x14) = (short)uVar3;
  local_230[1] = 0;
  local_230[2] = 0;
  local_230[3] = 0;
  local_230[4] = 0;
  local_230[5] = 0;
  puVar7 = (ushort *)sym_0_pair_17fe00(local_218,(undefined2 *)&DAT_0142ea54,local_230 + 1);
  piVar8 = FUN_00886a10((void *)((int)this + 0x100),(int *)(local_230 + 1),puVar7);
  return CONCAT31((int3)((uint)piVar8 >> 8),1);
}
#undef local_230
#undef local_218
#undef local_200

// FUN_00891e10 @ 0x00891e10 (SporeApp(V2).c:717630) [ci_lift, frame, regvars]
undefined4 FUN_00891e10_ghidra(void *this, uint param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  uint extraout_EAX_01;
  uint uVar5;
#define local_24 GHIDRA_FARR(int, [3], 0x24)
#define local_18 GHIDRA_FARR(ushort, [2], 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x28);
  EnterCriticalSection(lpCriticalSection);
  piVar4 = (int *)find_181c80((void *)((int)this + 0x100),local_24,(ushort *)&param_1);
  uVar3 = param_1;
  iVar1 = *piVar4;
  if (iVar1 != *(int *)(*(int *)((int)this + 0x104) + *(int *)((int)this + 0x108) * 4)) {
    *param_2 = *(float *)(iVar1 + 4);
    param_2[1] = *(float *)(iVar1 + 8);
    param_2[2] = *(float *)(iVar1 + 0xc);
    param_2[3] = *(float *)(iVar1 + 0x10);
    param_2[4] = *(float *)(iVar1 + 0x14);
    LeaveCriticalSection(lpCriticalSection);
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  uVar2 = (ushort)param_1;
  if ((*(int *)((int)this + 0xa0) == 1) || (*(int *)((int)this + 0xa4) != 0)) {
    param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),3);
  }
  else {
    uVar5 = param_1 & 0xffff;
    param_1 = (uint)GHIDRA_PART(uint3, param_1, 1) << 8;
    FUN_008c1c30(*(uint *)((int)this + 0x15c),uVar5,0,0,0,0x8b,(int *)((int)this + 0x160));
    FUN_008c0710(*(int *)((int)this + 0x15c),1,(int *)((int)this + 0x160));
  }
  piVar4 = (int *)((int)this + 0x160);
  FUN_008c1c30(*(uint *)((int)this + 0x15c),uVar3 & 0xffff,0,0,param_1,0x8b,piVar4);
  if (*(int *)((int)this + 0xa4) != 0) {
    FUN_00890fc0((int)this);
  }
  *(int *)((int)this + 0x14c) = *(int *)((int)this + 0x14c) + 1;
  if ((*piVar4 == 0) && (*(int *)(*(int *)((int)this + 0x15c) + 100) != 0)) {
    *param_2 = (float)*(int *)(*(int *)((int)this + 0x15c) + 0x10c);
    param_2[1] = (float)*(int *)(*(int *)((int)this + 0x15c) + 0x110);
    param_2[2] = (float)*(int *)(*(int *)((int)this + 0x15c) + 0xe4) * 0.015625;
    param_2[3] = (float)*(int *)(*(int *)((int)this + 0x15c) + 0xe0) * 0.015625;
    param_2[4] = (float)*(int *)(*(int *)((int)this + 0x15c) + 0xd0) * 1.5258789e-05;
    local_14 = *param_2;
    local_10 = param_2[1];
    local_c = param_2[2];
    local_8 = param_2[3];
    local_4 = param_2[4];
    param_1 = param_1 & 0xffffff00;
    local_18[0] = uVar2;
    FUN_00886490((void *)((int)this + 0x100),local_24,local_18);
    FUN_008c0710(*(int *)((int)this + 0x15c),1,piVar4);
    LeaveCriticalSection(lpCriticalSection);
    return CONCAT31((int3)((uint)extraout_EAX_00 >> 8),1);
  }
  LeaveCriticalSection(lpCriticalSection);
  return extraout_EAX_01 & 0xffffff00;
}
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00892030 @ 0x00892030 (SporeApp(V2).c:717704) [code_label, vcall_this]
undefined1 FUN_00892030(void *this, int *param_1, int param_2)
{
  extern uint LAB_00890f60();
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int *piVar5;
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x28);
  EnterCriticalSection(lpCriticalSection);
  uVar4 = 0;
  if ((*(int *)((int)this + 0x10) == 0) && (param_1 != (int *)0x0)) {
    iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    if (iVar1 != 0) {
      piVar5 = (int *)((int)this + 0x160);
      iVar1 = FUN_008d11f0(piVar5);
      *(int *)((int)this + 0x150) = iVar1;
      if (iVar1 != 0) {
        uVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
        puVar3 = FUN_008cc4b0(*(int *)((int)this + 0x150),param_1,&LAB_00890f60,uVar2,piVar5);
        *(undefined4 **)((int)this + 0x154) = puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          uVar2 = OpenInternal(this,param_2);
          if ((char)uVar2 != '\0') {
            *(int **)((int)this + 0x10) = param_1;
            (**(code **)(*param_1 + 4))((void *)(param_1));
            uVar4 = 1;
            if (*(char *)((int)this + 0x164) != '\0') {
              FUN_008a1600((void *)((int)this + 0x168),*(int **)((int)this + 0x10));
              LeaveCriticalSection(lpCriticalSection);
              return 1;
            }
            goto LAB_00892105;
          }
        }
      }
    }
  }
  (**(code **)(*(int *)this + 0x1c))((void *)(this));
LAB_00892105: ;
  LeaveCriticalSection(lpCriticalSection);
  return uVar4;
}

// FUN_008921c0 @ 0x008921c0 (SporeApp(V2).c:717752) [ci_lift, frame, regvars]
undefined4 FUN_008921c0_ghidra(void *this, int *param_1, uint param_2, uint param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x28);
  byte param_3 = (byte)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 extraout_EAX;
  int *piVar4;
  undefined4 extraout_EAX_00;
  uint extraout_EAX_01;
#define local_28 GHIDRA_FARR(uint, [3], 0x28)
#define local_1c GHIDRA_FVAR(LPCRITICAL_SECTION, 0x1c)
#define local_18 GHIDRA_FARR(ushort, [12], 0x18)
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x28);
  local_1c = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  if (*(uint *)((int)this + 0x15c) != 0) {
    if ((short)param_2 == -2) {
      *(uint *)((int)this + 0x144) = (-(uint)(*(int *)((int)this + 0xa0) != 1) & 0xfffffff9) + 8;
      *(undefined4 *)((int)this + 0x124) = 0;
      *(undefined4 *)((int)this + 0x128) = 0;
      *(undefined4 *)((int)this + 0x148) = 0;
      *(undefined4 *)((int)this + 0x140) = 0;
      param_2 = 0xfffe;
      puVar3 = (undefined4 *)FUN_00886d40((void *)((int)this + 0x100),(ushort *)&param_2);
      *(undefined4 *)((int)this + 300) = *puVar3;
      *(undefined4 *)((int)this + 0x130) = puVar3[1];
      *(undefined4 *)((int)this + 0x134) = puVar3[2];
      *(undefined4 *)((int)this + 0x138) = puVar3[3];
      *(undefined4 *)((int)this + 0x13c) = puVar3[4];
      *param_1 = (int)this + 0x124;
      LeaveCriticalSection(lpCriticalSection);
      return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
    }
    if (param_4 == 0.0) {
      local_28[0] = (uint)GHIDRA_PART(uint3, local_28[0], 1) << 8;
    }
    else {
      local_28[0] = CONCAT31(GHIDRA_PART(uint3, local_28[0], 1),(char)(int)(param_4 * 64.0));
    }
    if (param_5 == 0.0) {
      param_5 = (float)((uint)GHIDRA_PART(uint3, param_5, 1) << 8);
    }
    else {
      param_5 = (float)CONCAT31(GHIDRA_PART(uint3, param_5, 1),(char)(int)(param_5 * 64.0));
    }
    if ((*(int *)((int)this + 0xa0) == 1) ||
       (param_4 = (float)((uint)param_4 & 0xffffff00), *(int *)((int)this + 0xa4) != 0)) {
      param_4 = (float)CONCAT31(GHIDRA_PART(uint3, param_4, 1),3);
    }
    uVar2 = 0x83;
    if ((param_3 & 1) == 0) {
      uVar2 = 0x8b;
    }
    FUN_008c1c30(*(uint *)((int)this + 0x15c),param_2 & 0xffff,local_28[0],(uint)param_5,
                 (uint)param_4,uVar2,(int *)((int)this + 0x160));
    if (*(int *)((int)this + 0xa4) != 0) {
      FUN_00890fc0((int)this);
    }
    *(int *)((int)this + 0x14c) = *(int *)((int)this + 0x14c) + 1;
    if (*(int *)((int)this + 0x160) == 0) {
      iVar1 = *(int *)((int)this + 0x15c);
      *(undefined4 *)((int)this + 0x124) = *(undefined4 *)(iVar1 + 0x10c);
      *(undefined4 *)((int)this + 0x128) = *(undefined4 *)(iVar1 + 0x110);
      *(undefined4 *)((int)this + 0x148) = *(undefined4 *)(iVar1 + 0x114);
      if (*(int *)((int)this + 0xa4) == 0) {
        *(uint *)((int)this + 0x144) = (-(uint)(*(int *)((int)this + 0xa0) != 1) & 0xfffffff9) + 8;
        *(undefined4 *)((int)this + 0x140) = *(undefined4 *)(iVar1 + 0x118);
      }
      else {
        *(undefined4 *)((int)this + 0x144) = 0x20;
        *(undefined4 *)((int)this + 0x140) = *(undefined4 *)(iVar1 + 0x11c);
      }
      *(float *)((int)this + 300) = (float)*(int *)(iVar1 + 0x10c);
      *(float *)((int)this + 0x130) = (float)*(int *)(*(int *)((int)this + 0x15c) + 0x110);
      *(float *)((int)this + 0x134) = (float)*(int *)(*(int *)((int)this + 0x15c) + 0xe4) * 0.015625
      ;
      *(float *)((int)this + 0x138) = (float)*(int *)(*(int *)((int)this + 0x15c) + 0xe0) * 0.015625
      ;
      *(float *)((int)this + 0x13c) =
           (float)*(int *)(*(int *)((int)this + 0x15c) + 0xd0) * 1.5258789e-05;
      iVar1 = *(int *)(*(int *)((int)this + 0x104) + *(int *)((int)this + 0x108) * 4);
      piVar4 = (int *)find_181c80((void *)((int)this + 0x100),local_28,(ushort *)&param_2);
      if (*piVar4 == iVar1) {
        sym_0_pair_17fe00(local_18,(undefined2 *)&param_2,(undefined4 *)((int)this + 300));
        param_2 = param_2 & 0xffffff00;
        FUN_00886490((void *)((int)this + 0x100),(int *)local_28,local_18);
      }
      *param_1 = (int)this + 0x124;
      LeaveCriticalSection(local_1c);
      return CONCAT31((int3)((uint)extraout_EAX_00 >> 8),1);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return extraout_EAX_01 & 0xffffff00;
}
#undef local_28
#undef local_1c
#undef local_18
