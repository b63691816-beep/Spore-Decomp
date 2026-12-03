/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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

// FUN_00891af0 @ 0x00891af0 (SporeApp(V2).c:717518)
undefined4 * FUN_00891af0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00891950(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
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

// SetOption_185370 @ 0x008924b0 (SporeApp(V2).c:717854)
void SetOption_185370(void *this, int param_1, int param_2)
{
  if (param_1 == 0x12d) {
    *(bool *)((int)this + 0x48) = param_2 != 0;
  }
  return;
}

// GetFontDescription_1853c0 @ 0x008924d0 (SporeApp(V2).c:717865)
undefined1 GetFontDescription_1853c0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0x4c);
  for (iVar1 = 0x1d; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 1;
}

// FUN_00892540 @ 0x00892540 (SporeApp(V2).c:717882)
void FUN_00892540(void *this, undefined4 param_1)
{
  FUN_00fcc140(this,param_1);
  *(undefined4 *)((int)this + 0x148) = param_1;
  *(undefined4 *)((int)this + 0x16c) = param_1;
  *(undefined4 *)((int)this + 0x18c) = param_1;
  return;
}

// FUN_008925c0 @ 0x008925c0 (SporeApp(V2).c:717894) [ci_lift, regvars, vcall_this]
void FUN_008925c0_ghidra(void *this, uint param_1)
{
  size_t _Size;
  ushort uVar1;
  ushort *puVar2;
  void *_Dst;
  uint unaff_EBP;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                           ((void *)(*(int *)((int)this + 0x1c)), _Size + 4,0,*(undefined4 *)((int)this + 0x20));
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(ushort **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar2 != (ushort *)0x0) {
        uVar1 = *puVar2;
        *(undefined4 *)(*(int *)((int)this + 4) + uVar3 * 4) = *(undefined4 *)(puVar2 + 4);
        *(undefined4 *)(puVar2 + 4) = *(undefined4 *)((int)_Dst + ((uint)uVar1 % unaff_EBP) * 4);
        *(ushort **)((int)_Dst + ((uint)uVar1 % unaff_EBP) * 4) = puVar2;
        puVar2 = *(ushort **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
      param_1 = unaff_EBP;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
              ((void *)(*(int *)((int)this + 0x1c)), *(undefined4 *)((int)this + 4),*(uint *)((int)this + 8) * 4 + 4);
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00892670 @ 0x00892670 (SporeApp(V2).c:717935)
undefined2 * FUN_00892670(undefined2 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 10) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x12) = uVar1;
  return param_1;
}

// FUN_00892870 @ 0x00892870 (SporeApp(V2).c:717959) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00892870_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffec;
  void *_Dst;
  void *_Src;
  char cVar1;
  int iVar2;
  uint uVar3;
  uint unaff_EBP;
  int iVar4;
  uint unaff_EDI;
#define local_c GHIDRA_FARR(undefined4, [2], 0xc)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  _Dst = *(void **)this;
  _Src = *(void **)((int)this + 4);
  iVar4 = 0;
  local_c[0] = 0;
  if ((_Src != _Dst) && (_Dst != _Src)) {
    memmove(_Dst,_Src,1);
    *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)_Src);
  }
  iVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), local_4,1);
  if (iVar2 == 1) {
    do {
      iVar4 = iVar4 + 1;
      cVar1 = (char)local_c[0];
      if ((iVar4 == 1) && (cVar1 == '\t')) {
        (**(code **)(*param_1 + 0x30))((void *)(param_1), &stack0xffffffec,8);
        uVar3 = atoi(&stack0xffffffe4);
        sym_1_swap_0cad50(this,uVar3);
        (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)this,uVar3);
        return uVar3;
      }
      if (cVar1 == '\r') {
        (**(code **)(*param_1 + 0x30))((void *)(param_1), local_4,1);
        return unaff_EDI;
      }
      if (cVar1 == '\n') {
        return unaff_EBP;
      }
      sym_1_push_back_0cc040(this,cVar1);
      unaff_EBP = unaff_EBP + 1;
      iVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), local_c,1);
    } while (iVar2 == 1);
    if (iVar4 != 0) {
      return unaff_EBP;
    }
  }
  return 0xfffffffe;
}
#undef local_c
#undef local_4

// FUN_00892970 @ 0x00892970 (SporeApp(V2).c:718013) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00892970_ghidra(void *this, undefined4 *param_1, ushort *param_2)
{
  extern uint LAB_008929ac();
  int iVar1;
  uint uVar2;
  ushort *local_8;
  undefined4 *local_4;
  
  uVar2 = (uint)*param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(ushort **)(iVar1 + uVar2 * 4); local_8 != (ushort *)0x0;
      local_8 = *(ushort **)(local_8 + 4)) {
    if (*param_2 == *local_8) goto LAB_008929ac;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (ushort *)*local_4;
LAB_008929ac: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008929d0 @ 0x008929d0 (SporeApp(V2).c:718038) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_008929d0_ghidra(void *this, undefined4 *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint unaff_EBX;
  char unaff_BP;
  uint unaff_ESI;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar5 = (uint)*param_2 % *(uint *)((int)this + 8);
  puVar4 = (undefined4 *)(*(int *)((int)this + 4) + uVar5 * 4);
  puVar2 = (ushort *)*puVar4;
  while( true ) {
    if (puVar2 == (ushort *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar4 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0x1c) + 8))
                         ((void *)(*(int *)((int)this + 0x1c)), 0xc,0,*(undefined4 *)((int)this + 0x20));
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puStack_4;
        puVar4[1] = puStack_4[1];
      }
      puVar4[2] = 0;
      if (unaff_BP != '\0') {
        uVar5 = unaff_ESI % unaff_EBX;
        FUN_008925c0(this,unaff_EBX);
      }
      iVar1 = uVar5 * 4;
      puVar4[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar4;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar3 = *(int *)((int)this + 4);
      *local_8 = puVar4;
      *(undefined1 *)(local_8 + 2) = 1;
      local_8[1] = iVar3 + iVar1;
      return GHIDRA_UNKNOWN_RET;
    }
    if (*param_2 == *puVar2) break;
    puVar2 = *(ushort **)(puVar2 + 4);
  }
  *param_1 = puVar2;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef puStack_4

// FUN_00892ac0 @ 0x00892ac0 (SporeApp(V2).c:718092) [regvars, vcall_this]
undefined4 FUN_00892ac0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 in_EAX;
  int *piVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 0x48) != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  piVar2 = *(int **)(param_1 + 0x16c);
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
  if (iVar6 == *(int *)(*(int *)(param_1 + 0x154) + *(int *)(param_1 + 0x158) * 4)) {
    return CONCAT31((int3)((uint)*(int *)(param_1 + 0x154) >> 8),1);
  }
  do {
    iVar3 = *(int *)(iVar6 + 4);
    iVar4 = *(int *)(iVar3 + 0x18);
    if (iVar4 != 0) {
      (**(code **)(**(int **)(iVar3 + 0x24) + 0xc))((void *)(*(int *)(iVar3 + 0x24)), iVar4,(*(int *)(iVar3 + 0x20) - iVar4 >> 1) * 2)
      ;
    }
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar4 != 0) {
      (**(code **)(**(int **)(iVar3 + 0x10) + 0xc))
                ((void *)(*(int *)(iVar3 + 0x10)), iVar4,((*(int *)(iVar3 + 0xc) - iVar4) / 0x18) * 0x18);
    }
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), *(undefined4 *)(iVar6 + 4),4);
    iVar6 = *(int *)(iVar6 + 8);
    while (iVar6 == 0) {
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      iVar6 = *piVar1;
    }
  } while (iVar6 != *(int *)(*(int *)(param_1 + 0x154) + *(int *)(param_1 + 0x158) * 4));
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00892bc0 @ 0x00892bc0 (SporeApp(V2).c:718146) [frame]
uint FUN_00892bc0(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = (uint *)find_181c80((void *)((int)this + 300),local_8,(ushort *)&param_1);
  uVar1 = *puVar3;
  if (uVar1 != *(uint *)(*(int *)((int)this + 0x130) + *(int *)((int)this + 0x134) * 4)) {
    *param_2 = *(undefined4 *)(uVar1 + 4);
    param_2[1] = *(undefined4 *)(uVar1 + 8);
    param_2[2] = *(undefined4 *)(uVar1 + 0xc);
    param_2[3] = *(undefined4 *)(uVar1 + 0x10);
    uVar2 = *(undefined4 *)(uVar1 + 0x14);
    param_2[4] = uVar2;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_8

// cValueHolder_s00892c20_SetValue @ 0x00892c20 (SporeApp(V2).c:718170) [frame]
void cValueHolder_s00892c20_SetValue(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  FUN_00892970((void *)((int)this + 0x150),local_8,(ushort *)&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x154) + *(int *)((int)this + 0x158) * 4)) {
    *(undefined4 *)(local_8[0] + 4) = param_2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  return;
}
#undef local_8

// FUN_00892c70 @ 0x00892c70 (SporeApp(V2).c:718186) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00892c70_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  undefined4 extraout_EAX;
  uint extraout_EAX_00;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x28);
  EnterCriticalSection(lpCriticalSection);
  piVar2 = (int *)FUN_00892970((void *)((int)this + 0x150),&local_8,(ushort *)&param_2);
  iVar1 = *piVar2;
  if (iVar1 != *(int *)(*(int *)((int)this + 0x154) + *(int *)((int)this + 0x158) * 4)) {
    (**(code **)(*(int *)this + 0x34))((void *)(this), param_2,(float *)((int)this + 0x10c));
    *(undefined4 *)((int)this + 0x124) = 0x20;
    *(int *)((int)this + 0x120) = iVar1 + 4;
    *(undefined4 *)((int)this + 0x104) = (int)(longlong)ROUND(*(float *)((int)this + 0x10c));
    *(int *)((int)this + 0x108) = (int)(longlong)ROUND(*(float *)((int)this + 0x110));
    *piStack_4 = (int)this + 0x104;
    LeaveCriticalSection(lpCriticalSection);
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  LeaveCriticalSection(lpCriticalSection);
  return extraout_EAX_00 & 0xffffff00;
}
#undef local_8
#undef piStack_4

// FUN_00892d60 @ 0x00892d60 (SporeApp(V2).c:718217) [frame, vcall_this]
void FUN_00892d60(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar6) / 0x18) < param_2) {
    iVar6 = (iVar6 - *(int *)this) / 0x18;
    uVar5 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0xc) + 8))
                         ((void *)(*(int *)((int)this + 0xc)), param_2 * 0x18,0,*(undefined4 *)((int)this + 0x10));
    }
    puVar4 = (undefined4 *)FUN_00720200(*(undefined4 **)this,param_1,puVar3);
    FUN_00714910(puVar4,uVar2,param_3);
    param_1 = (undefined4 *)FUN_00720200(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 6)
    ;
    iVar6 = *(int *)this;
    if (iVar6 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                ((void *)(*(int *)((int)this + 0xc)), iVar6,((*(int *)((int)this + 8) - iVar6) / 0x18) * 0x18);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = param_1;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 6;
  }
  else if (param_2 != 0) {
    local_18 = *param_3;
    local_14 = param_3[1];
    local_10 = param_3[2];
    local_c = param_3[3];
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[4];
    local_4 = param_3[5];
    uVar5 = (iVar6 - (int)param_1) / 0x18;
    if (param_2 < uVar5) {
      iVar6 = param_2 * 0x18;
      iVar1 = param_2 * -6;
      FUN_00720d70(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
      FUN_00cc8b50((int)param_1,(int)(puVar3 + iVar1),(int)puVar3);
      FUN_007144b0(puVar4,puVar4 + uVar2 * 6,&local_18);
      return;
    }
    iVar6 = param_2 - uVar5;
    FUN_00714910(puVar3,iVar6,&local_18);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0x18;
    FUN_00720d70(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x18;
    FUN_007144b0(puVar4,puVar3,&local_18);
    return;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00892f60 @ 0x00892f60 (SporeApp(V2).c:718299)
undefined4 * FUN_00892f60(void *this, int param_1)
{
  int iVar1;
  
  FUN_0088b5b0(this,param_1);
  *(undefined ***)this = &PTR_FUN_0142eb18;
  *(undefined1 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x94) = 0x43c80000;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0x98) = 0x3f800000;
  *(undefined4 *)((int)this + 0xac) = 0x3f800000;
  *(undefined4 *)((int)this + 0xb0) = 0x3f800000;
  *(undefined4 *)((int)this + 0xb8) = 0xff000000;
  *(undefined4 *)((int)this + 0xb4) = 0xffffffff;
  *(undefined4 *)((int)this + 0xbc) = 0xffffffff;
  *(undefined2 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x140) = 0x40000000;
  *(undefined4 *)((int)this + 0x148) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x134) = 1;
  *(undefined4 **)((int)this + 0x130) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x160) = 0x3f800000;
  *(undefined4 *)((int)this + 0x164) = 0x40000000;
  *(undefined4 *)((int)this + 0x16c) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  *(undefined4 *)((int)this + 0x158) = 1;
  *(undefined4 **)((int)this + 0x154) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x17c) = 0;
  iVar1 = (int)this + 0x178;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x18c) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined1 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x188) = 0;
  *(int *)((int)this + 0x17c) = iVar1;
  *(int *)iVar1 = iVar1;
  return this;
}

// FUN_008930c0 @ 0x008930c0 (SporeApp(V2).c:718354) [ci_lift, vcall_unknown_this]
void FUN_008930c0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0142eb18;
  FUN_00892ac0((int)param_1);
  FUN_00885f60(param_1 + 0x5d,(undefined4 *)param_1[0x60]);
  FUN_008de7f0(param_1 + 0x54,param_1[0x55],param_1[0x56]);
  param_1[0x57] = 0;
  if (1 < (uint)param_1[0x56]) {
    (**(code **)(*(int *)param_1[0x5b] + 0xc))(param_1[0x55],param_1[0x56] * 4 + 4);
  }
  DoFreeNodes_180b10(param_1 + 0x4b,param_1[0x4c],param_1[0x4d]);
  param_1[0x4e] = 0;
  if (1 < (uint)param_1[0x4d]) {
    (**(code **)(*(int *)param_1[0x52] + 0xc))(param_1[0x4c],param_1[0x4d] * 4 + 4);
  }
  FUN_0088b560(param_1);
  return;
}

// FUN_00893170 @ 0x00893170 (SporeApp(V2).c:718376) [ci_lift, frame]
int FUN_00893170_ghidra(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_00892970(this,local_14,param_1);
  if (local_14[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[1] = 0;
    local_14[0] = CONCAT22(GHIDRA_PART(ushort, local_14[0], 2),*param_1);
    FUN_008929d0(this,local_14 + 2,(ushort *)local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_008931d0 @ 0x008931d0 (SporeApp(V2).c:718393) [vcall_this]
void FUN_008931d0(void *this, undefined4 *param_1, uint param_2, undefined2 *param_3)
{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  undefined2 *_Src;
  uint uVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 1) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 1;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar8 = iVar4 + param_2;
    if (iVar4 + param_2 < uVar3) {
      uVar8 = uVar3;
    }
    if (uVar8 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                                  ((void *)(*(int *)((int)this + 0xc)), uVar8 * 2,0,*(undefined4 *)((int)this + 0x10));
    }
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar5 = memcpy(local_8,*(void **)this,sVar7);
    puVar2 = (undefined4 *)((int)pvVar5 + ((int)sVar7 >> 1) * 2);
    uVar1 = *param_3;
    if (param_2 != 0) {
      puVar9 = puVar2;
      for (uVar3 = param_2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = CONCAT22(uVar1,uVar1);
        puVar9 = puVar9 + 1;
      }
      for (uVar3 = (uint)((param_2 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined2 *)puVar9 = uVar1;
        puVar9 = (undefined4 *)((int)puVar9 + 2);
      }
    }
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar5 = memcpy((undefined2 *)((int)puVar2 + param_2 * 2),param_1,sVar7);
    iVar4 = *(int *)this;
    if (iVar4 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                ((void *)(*(int *)((int)this + 0xc)), iVar4,(*(int *)((int)this + 8) - iVar4 >> 1) * 2);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar7 >> 1) * 2);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar8 * 2);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 1;
    if (param_2 < uVar3) {
      _Src = (undefined2 *)((int)puVar2 + param_2 * -2);
      memcpy(puVar2,_Src,(int)puVar2 - (int)_Src);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 2;
      memmove((undefined2 *)((int)puVar2 + ((int)_Src - (int)param_1 >> 1) * -2),param_1,
              (int)_Src - (int)param_1);
      puVar2 = (undefined4 *)(param_2 * 2 + (int)param_1);
      if (param_1 != puVar2) {
        do {
          *(undefined2 *)param_1 = uVar1;
          param_1 = (undefined4 *)((int)param_1 + 2);
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      uVar8 = param_2 - uVar3;
      if (uVar8 != 0) {
        puVar9 = puVar2;
        for (uVar6 = uVar8 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = CONCAT22(uVar1,uVar1);
          puVar9 = puVar9 + 1;
        }
        for (uVar6 = (uint)((uVar8 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined2 *)puVar9 = uVar1;
          puVar9 = (undefined4 *)((int)puVar9 + 2);
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar8 * 2;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 2;
      if (param_1 != puVar2) {
        do {
          *(undefined2 *)param_1 = uVar1;
          param_1 = (undefined4 *)((int)param_1 + 2);
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_008933c0 @ 0x008933c0 (SporeApp(V2).c:718501)
undefined4 * FUN_008933c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008930c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008933e0 @ 0x008933e0 (SporeApp(V2).c:718513) [frame]
void FUN_008933e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x18;
  if (uVar3 < param_1) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00892d60(this,puVar2,param_1 - uVar3,&local_18);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x18);
  FUN_00720250(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// GlyphVec_resize_893480 @ 0x00893480 (SporeApp(V2).c:718548)
void GlyphVec_resize_893480(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_008931d0(this,_Src,uVar1,(undefined2 *)&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 2);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
  return;
}

// FUN_008934e0 @ 0x008934e0 (SporeApp(V2).c:718573) [ci_lift, frame, vcall_this, vcall_this_var]
undefined1 FUN_008934e0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10a8);
  char cVar1;
  undefined2 uVar2;
  code *pcVar3;
  float fVar4;
  LPCWSTR pWVar5;
  uint uVar6;
  LPCWSTR pWVar7;
  int iVar8;
  byte *pbVar9;
  ushort *puVar10;
  char *pcVar11;
  ulong uVar12;
  undefined4 *puVar13;
  undefined2 *puVar14;
  uint *puVar15;
  int *piVar16;
  undefined1 uVar17;
  uint uVar18;
  LPCWSTR pWVar19;
  float10 fVar20;
  double dVar21;
#define piStack_10a4 GHIDRA_FVAR(int *, 0x10a4)
#define local_10a0 GHIDRA_FVAR(undefined2 *, 0x10a0)
#define uStack_109c GHIDRA_FVAR(uint, 0x109c)
#define uStack_1098 GHIDRA_FVAR(uint, 0x1098)
#define uStack_1094 GHIDRA_FVAR(uint, 0x1094)
#define uStack_1090 GHIDRA_FVAR(uint, 0x1090)
#define uStack_108c GHIDRA_FVAR(undefined4, 0x108c)
#define uStack_1088 GHIDRA_FVAR(ushort, 0x1088)
#define uStack_1086 GHIDRA_FVAR(undefined2, 0x1086)
#define auStack_1084 GHIDRA_FARR(ushort, [2], 0x1084)
#define uStack_1080 GHIDRA_FVAR(undefined4, 0x1080)
#define uStack_107c GHIDRA_FVAR(undefined4, 0x107c)
#define uStack_1078 GHIDRA_FVAR(undefined4, 0x1078)
#define uStack_1074 GHIDRA_FVAR(undefined4, 0x1074)
#define uStack_1070 GHIDRA_FVAR(undefined4, 0x1070)
#define uStack_106c GHIDRA_FVAR(undefined4, 0x106c)
#define auStack_1068 GHIDRA_FARR(ushort, [2], 0x1068)
#define auStack_1064 GHIDRA_FARR(undefined1, [4], 0x1064)
#define pcStack_1060 GHIDRA_FVAR(char *, 0x1060)
#define pcStack_105c GHIDRA_FVAR(char *, 0x105c)
#define pcStack_1058 GHIDRA_FVAR(char *, 0x1058)
#define auStack_1054 GHIDRA_FARR(undefined1, [4], 0x1054)
#define aiStack_1050 GHIDRA_FARR(int, [3], 0x1050)
#define auStack_1044 GHIDRA_FARR(undefined4, [2], 0x1044)
#define auStack_103c GHIDRA_FARR(undefined1, [16], 0x103c)
#define puStack_102c GHIDRA_FVAR(undefined1 *, 0x102c)
  LPCWSTR pWStack_1024;
  LPCWSTR pWStack_1020;
#define puStack_101c GHIDRA_FVAR(undefined1 *, 0x101c)
  LPCWSTR pWStack_1014;
#define auStack_1010 GHIDRA_FARR(undefined1, [4096], 0x1010)
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0x8934f0;
  uStack_106c = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
  pWStack_1024 = (LPCWSTR)auStack_1010;
  puStack_101c = auStack_10;
  auStack_1010[0] = 0;
  pWStack_1020 = pWStack_1024;
  pWStack_1014 = pWStack_1024;
  uStack_109c = FUN_00892870(&pWStack_1024,param_1);
  pWVar5 = pWStack_1024;
  pWVar19 = pWStack_1020;
  do {
    pWStack_1024 = pWVar5;
    pWStack_1020 = pWVar19;
    if (0xfffffffd < uStack_109c) {
      if ((piStack_10a4[0x62] == 0) || (piStack_10a4[0x4e] == 0)) {
        uVar17 = 0;
      }
      else {
        uVar17 = 1;
        FUN_0088b640(piStack_10a4);
        puVar14 = *(undefined2 **)piStack_10a4[0x4c];
        if (puVar14 == (undefined2 *)0x0) {
          piVar16 = (undefined4 *)piStack_10a4[0x4c] + 1;
          iVar8 = *piVar16;
          while (iVar8 == 0) {
            piVar16 = piVar16 + 1;
            iVar8 = *piVar16;
          }
          puVar14 = (undefined2 *)*piVar16;
        }
        pcVar3 = *(code **)(*piStack_10a4 + 0x38);
        *(undefined2 *)(piStack_10a4 + 5) = *puVar14;
        uStack_108c = 0x5f;
        (*pcVar3)((void *)(piStack_10a4), &uStack_108c,1,piStack_10a4 + 5,0,2);
        uStack_1094 = uStack_1094 & 0xffffff00;
        uStack_1080 = 0;
        uStack_107c = 0;
        uStack_1078 = 0;
        uStack_1074 = 0;
        uStack_1070 = 0;
        auStack_1084[0] = 0xfffe;
        FUN_00886490(piStack_10a4 + 0x4b,aiStack_1050,auStack_1084);
      }
      (**(code **)(*param_1 + 0x28))((void *)(param_1), uStack_106c,0);
      if (((1 < (int)pWStack_1024 - (int)puStack_102c) && (puStack_102c != (undefined1 *)0x0)) &&
         (puStack_102c != puStack_101c)) {
        FUN_00f47380((int)puStack_102c);
      }
      return uVar17;
    }
    pWVar7 = pWVar5;
    if (pWVar19 != pWVar5) {
      for (; pWVar7 != pWVar19; pWVar7 = (LPCWSTR)((int)pWVar7 + 1)) {
        if ((char)*pWVar7 == ':') {
          if (pWVar7 != pWVar19) {
            uVar6 = (int)pWVar7 - (int)pWVar5;
            goto LAB_0089358d;
          }
          break;
        }
      }
    }
    uVar6 = 0xffffffff;
LAB_0089358d: ;
    if (uVar6 < (uint)((int)pWVar19 - (int)pWVar5)) {
      *(char *)((int)pWVar5 + uVar6) = '\0';
      uVar18 = (int)pWVar19 - (int)pWVar5;
      if ((uVar18 < uVar6 + 1) ||
         (pWVar7 = (LPCWSTR)FUN_0061df60((char *)((int)pWVar5 + uVar6 + 1),(char *)pWVar19," \t","")
         , pWVar7 == pWVar19)) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (int)pWVar7 - (int)pWVar5;
      }
      if (uVar6 < uVar18) {
        uVar18 = uVar6;
      }
      pWVar19 = (LPCWSTR)(uVar18 + (int)pWVar5);
      iVar8 = _stricmp((char *)pWVar5,"Family");
      if (iVar8 == 0) {
        StrncpyUTF8ToUTF16((LPWSTR)(piStack_10a4 + 0x13),0x20,pWVar19,0xffffffff);
        *(undefined2 *)((int)piStack_10a4 + 0x8a) = 0;
      }
      else {
        iVar8 = _stricmp((char *)pWStack_1024,(char *)&_Str2_01427bc0);
        if (iVar8 == 0) {
          dVar21 = strtod((char *)pWVar19,&pcStack_1060);
          piStack_10a4[0x23] = (int)(float)dVar21;
        }
        else {
          iVar8 = _stricmp((char *)pWStack_1024,"Style");
          if (iVar8 == 0) {
            pbVar9 = Stristr8((byte *)pWVar19,(byte *)"italic");
            if (pbVar9 == (byte *)0x0) {
              pbVar9 = Stristr8((byte *)pWVar19,(byte *)"oblique");
              piStack_10a4[0x24] = (uint)(pbVar9 != (byte *)0x0);
            }
            else {
              piStack_10a4[0x24] = 2;
            }
          }
          else {
            iVar8 = _stricmp((char *)pWStack_1024,"Weight");
            if (iVar8 == 0) {
              dVar21 = strtod((char *)pWVar19,&pcStack_105c);
              piStack_10a4[0x25] = (int)(float)dVar21;
            }
            else {
              iVar8 = _stricmp((char *)pWStack_1024,"Stretch");
              if (iVar8 == 0) {
                dVar21 = strtod((char *)pWVar19,&pcStack_1058);
                piStack_10a4[0x26] = (int)(float)dVar21;
              }
              else {
                iVar8 = _stricmp((char *)pWStack_1024,"Smooth");
                if (iVar8 == 0) {
                  pbVar9 = Stristr8((byte *)pWVar19,&DAT_01427b8c);
                  piStack_10a4[0x29] = (uint)(pbVar9 != (byte *)0x0);
                }
                else {
                  iVar8 = _stricmp((char *)pWStack_1024,"Variant");
                  if (iVar8 == 0) {
                    pbVar9 = Stristr8((byte *)pWVar19,(byte *)"SmallCaps");
                    piStack_10a4[0x28] = (uint)(pbVar9 != (byte *)0x0);
                  }
                  else {
                    iVar8 = _stricmp((char *)pWStack_1024,"FixedPitch");
                    if (iVar8 == 0) {
                      pbVar9 = Stristr8((byte *)pWVar19,(byte *)"Enabled");
                      if (pbVar9 == (byte *)0x0) {
                        piStack_10a4[0x31] = 1;
                        piStack_10a4[0x27] = 1;
                      }
                      else {
                        piStack_10a4[0x31] = 0;
                        piStack_10a4[0x27] = 0;
                      }
                    }
                    else {
                      iVar8 = _stricmp((char *)pWStack_1024,"HAdvanceXMax");
                      if (iVar8 == 0) {
                        fVar20 = FUN_00692700((char *)pWVar19);
                        piStack_10a4[0x32] = (int)(float)fVar20;
                      }
                      else {
                        iVar8 = _stricmp((char *)pWStack_1024,"VAdvanceYMax");
                        if (iVar8 == 0) {
                          fVar20 = FUN_00692700((char *)pWVar19);
                          piStack_10a4[0x33] = (int)(float)fVar20;
                        }
                        else {
                          iVar8 = _stricmp((char *)pWStack_1024,"Ascent");
                          if (iVar8 == 0) {
                            fVar20 = FUN_00692700((char *)pWVar19);
                            piStack_10a4[0x34] = (int)(float)fVar20;
                          }
                          else {
                            iVar8 = _stricmp((char *)pWStack_1024,"Descent");
                            if (iVar8 == 0) {
                              fVar20 = FUN_00692700((char *)pWVar19);
                              piStack_10a4[0x35] = (int)(float)fVar20;
                            }
                            else {
                              iVar8 = _stricmp((char *)pWStack_1024,"Leading");
                              if (iVar8 == 0) {
                                fVar20 = FUN_00692700((char *)pWVar19);
                                piStack_10a4[0x36] = (int)(float)fVar20;
                              }
                              else {
                                iVar8 = _stricmp((char *)pWStack_1024,"Baseline");
                                if (iVar8 == 0) {
                                  fVar20 = FUN_00692700((char *)pWVar19);
                                  piStack_10a4[0x37] = (int)(float)fVar20;
                                }
                                else {
                                  iVar8 = _stricmp((char *)pWStack_1024,"LineHeight");
                                  if (iVar8 == 0) {
                                    fVar20 = FUN_00692700((char *)pWVar19);
                                    piStack_10a4[0x38] = (int)(float)fVar20;
                                  }
                                  else {
                                    iVar8 = _stricmp((char *)pWStack_1024,"XHeight");
                                    if (iVar8 == 0) {
                                      fVar20 = FUN_00692700((char *)pWVar19);
                                      piStack_10a4[0x39] = (int)(float)fVar20;
                                    }
                                    else {
                                      iVar8 = _stricmp((char *)pWStack_1024,"CapsHeight");
                                      if (iVar8 == 0) {
                                        fVar20 = FUN_00692700((char *)pWVar19);
                                        piStack_10a4[0x3a] = (int)(float)fVar20;
                                      }
                                      else {
                                        iVar8 = _stricmp((char *)pWStack_1024,"UnderlinePosition");
                                        if (iVar8 == 0) {
                                          fVar20 = FUN_00692700((char *)pWVar19);
                                          piStack_10a4[0x3b] = (int)(float)fVar20;
                                        }
                                        else {
                                          iVar8 = _stricmp((char *)pWStack_1024,"UnderlineThickness"
                                                          );
                                          if (iVar8 == 0) {
                                            fVar20 = FUN_00692700((char *)pWVar19);
                                            piStack_10a4[0x3c] = (int)(float)fVar20;
                                          }
                                          else {
                                            iVar8 = _stricmp((char *)pWStack_1024,
                                                             "StrikethroughPosition");
                                            if (iVar8 == 0) {
                                              fVar20 = FUN_00692700((char *)pWVar19);
                                              piStack_10a4[0x3d] = (int)(float)fVar20;
                                            }
                                            else {
                                              iVar8 = _stricmp((char *)pWStack_1024,
                                                               "StrikethroughThickness");
                                              if (iVar8 == 0) {
                                                fVar20 = FUN_00692700((char *)pWVar19);
                                                piStack_10a4[0x3e] = (int)(float)fVar20;
                                              }
                                              else {
                                                iVar8 = _stricmp((char *)pWStack_1024,
                                                                 "GlyphMetricsMap");
                                                if (iVar8 == 0) {
                                                  cVar1 = (char)*pWVar19;
                                                  while (cVar1 != ' ') {
                                                    pWVar19 = (LPCWSTR)((int)pWVar19 + 1);
                                                    cVar1 = *(char *)pWVar19;
                                                  }
LAB_00893a66: ;
                                                  sscanf((char *)pWVar19,"%u %f %f %f %f %f",
                                                         auStack_1068,auStack_1084,&uStack_1080,
                                                         &uStack_107c,&uStack_1078,&uStack_1074);
                                                  local_10a0 = (undefined2 *)(uint)auStack_1068[0];
                                                  puVar10 = (ushort *)
                                                            sym_0_pair_17fe00(auStack_103c,
                                                                         (undefined2 *)&local_10a0,
                                                                         (undefined4 *)auStack_1084)
                                                  ;
                                                  FUN_00886a10(piStack_10a4 + 0x4b,aiStack_1050,
                                                               puVar10);
                                                  pcVar11 = strchr((char *)pWVar19,0x2c);
                                                  if (pcVar11 != (char *)0x0) break;
                                                  goto LAB_00893ad9;
                                                }
                                                iVar8 = _stricmp((char *)pWStack_1024,"CharMapSet");
                                                pWVar5 = pWStack_1024;
                                                if (iVar8 == 0) {
                                                  cVar1 = (char)*pWVar19;
                                                  while (cVar1 != ' ') {
                                                    pWVar19 = (LPCWSTR)((int)pWVar19 + 1);
                                                    cVar1 = *(char *)pWVar19;
                                                  }
LAB_00893b46: ;
                                                  sscanf((char *)pWVar19,"%u %u",&uStack_1094,
                                                         &uStack_108c);
                                                  uStack_1088 = (ushort)uStack_1094;
                                                  uStack_1086 = (undefined2)uStack_108c;
                                                  FUN_00886aa0(piStack_10a4 + 0x5d,auStack_1044,
                                                               &uStack_1088);
                                                  pcVar11 = strchr((char *)pWVar19,0x2c);
                                                  if (pcVar11 != (char *)0x0) goto code_r0x00893b93;
                                                  goto LAB_00893b9c;
                                                }
                                                pWVar7 = (LPCWSTR)Stristr8((byte *)pWStack_1024,
                                                                               &DAT_0142eb9c);
                                                if ((pWVar7 == pWVar5) &&
                                                   ((char)piStack_10a4[0x12] == '\0')) {
                                                  piVar16 = (int *)piStack_10a4[0x5b];
                                                  uVar12 = strtoul((char *)((int)pWStack_1024 + 5),
                                                                   (char **)0x0,10);
                                                  sscanf((char *)pWVar19,"%u %u %u %u",&uStack_1090,
                                                         &uStack_1098,auStack_1064,auStack_1054);
                                                  local_10a0 = (undefined2 *)(uVar12 & 0xffff);
                                                  puVar13 = (undefined4 *)
                                                            FUN_00893170(piStack_10a4 + 0x54,
                                                                         (ushort *)&local_10a0);
                                                  puVar14 = (undefined2 *)
                                                            (**(code **)(*piVar16 + 8))
                                                                      ((void *)(piVar16), 0x2c,"PolygonGlyph",0);
                                                  *puVar13 = puVar14;
                                                  if (puVar14 != (undefined2 *)0x0) {
                                                    puVar14 = FUN_00892670(puVar14);
                                                    *puVar13 = puVar14;
                                                    local_10a0 = puVar14;
                                                    if (uStack_1090 != 0) {
                                                      piVar16 = (int *)(puVar14 + 2);
                                                      FUN_008933e0(piVar16,uStack_1090);
                                                      GlyphVec_resize_893480(puVar14 + 0xc,uStack_1098);
                                                      pcVar11 = strchr((char *)pWVar19,0x2c);
                                                      uVar6 = 0;
                                                      puVar15 = (uint *)(pcVar11 + 1);
                                                      if (uStack_1090 != 0) {
                                                        iVar8 = 0;
                                                        do {
                                                          uVar18 = *puVar15;
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                                   uVar18 << 0x18;
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + *piVar16) = fVar4;
                                                          uVar18 = puVar15[1];
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                                   uVar18 << 0x18;
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 4 + *piVar16) = fVar4;
                                                          uVar18 = puVar15[2];
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                                   uVar18 << 0x18;
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 8 + *piVar16) = fVar4;
                                                          uVar18 = puVar15[3];
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                                   uVar18 << 0x18;
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 0xc + *piVar16) = fVar4
                                                          ;
                                                          uVar18 = puVar15[4];
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                                   uVar18 << 0x18;
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 0x10 + *piVar16) =
                                                               fVar4;
                                                          uVar18 = puVar15[5];
                                                          local_10a0 = (undefined2 *)
                                                                       (uVar18 >> 0x18 |
                                                                        (uVar18 & 0xff0000) >> 8 |
                                                                        (uVar18 & 0xff00) << 8 |
                                                                       uVar18 << 0x18);
                                                          puVar15 = puVar15 + 6;
                                                          fVar4 = (float)(int)local_10a0;
                                                          if ((int)local_10a0 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 0x14 + *piVar16) =
                                                               fVar4;
                                                          uVar6 = uVar6 + 1;
                                                          iVar8 = iVar8 + 0x18;
                                                        } while (uVar6 < uStack_1090);
                                                      }
                                                      uVar6 = 0;
                                                      if (uStack_1098 != 0) {
                                                        do {
                                                          uVar2 = *(undefined2 *)
                                                                   ((int)puVar15 + uVar6 * 2);
                                                          uVar6 = uVar6 + 1;
                                                          *(ushort *)
                                                           (*(int *)(puVar14 + 0xc) + -2 + uVar6 * 2
                                                           ) = CONCAT11((char)uVar2,
                                                                        (char)((ushort)uVar2 >> 8));
                                                        } while (uVar6 < uStack_1098);
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00893db6: ;
    uStack_109c = FUN_00892870(&pWStack_1024,param_1);
    pWVar5 = pWStack_1024;
    pWVar19 = pWStack_1020;
  } while( true );
  pWVar19 = (LPCWSTR)(pcVar11 + 1);
  if (pWStack_1020 <= pcVar11 + 1) {
LAB_00893ad9: ;
    if (*(char *)((int)pWStack_1024 + (uStack_109c - 1)) == ',') {
      uStack_109c = FUN_00892870(&pWStack_1024,param_1);
      pWVar19 = pWStack_1024;
      goto LAB_00893a66;
    }
    goto LAB_00893db6;
  }
  goto LAB_00893a66;
code_r0x00893b93: ;
  pWVar19 = (LPCWSTR)(pcVar11 + 1);
  if (pWStack_1020 <= pcVar11 + 1) {
LAB_00893b9c: ;
    if (*(char *)((int)pWStack_1024 + (uStack_109c - 1)) == ',') {
      uStack_109c = FUN_00892870(&pWStack_1024,param_1);
      pWVar19 = pWStack_1024;
      goto LAB_00893b46;
    }
    goto LAB_00893db6;
  }
  goto LAB_00893b46;
}
#undef piStack_10a4
#undef local_10a0
#undef uStack_109c
#undef uStack_1098
#undef uStack_1094
#undef uStack_1090
#undef uStack_108c
#undef uStack_1088
#undef uStack_1086
#undef auStack_1084
#undef uStack_1080
#undef uStack_107c
#undef uStack_1078
#undef uStack_1074
#undef uStack_1070
#undef uStack_106c
#undef auStack_1068
#undef auStack_1064
#undef pcStack_1060
#undef pcStack_105c
#undef pcStack_1058
#undef auStack_1054
#undef aiStack_1050
#undef auStack_1044
#undef auStack_103c
#undef puStack_102c
#undef puStack_101c
#undef auStack_1010
#undef auStack_10
#undef uStack_c

// GetScriptProperties @ 0x00893ed0 (SporeApp(V2).c:719064)
undefined1 GetScriptProperties(uint param_1, uint *param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  undefined1 uVar1;
  uint uVar2;
  uint local_4;
  
  uVar2 = param_1 & 0x7f;
  uVar1 = 1;
  local_4 = 0x504;
  switch(param_1) {
  case 2: ;
    local_4 = 0xe34;
    break;
  default: ;
    uVar2 = 0x1e;
    uVar1 = param_3;
    break;
  case 0xc: ;
  case 0x12: ;
  case 0x1e: ;
  case 0x2c: ;
    break;
  case 0xe: ;
    local_4 = 0x514;
    break;
  case 0x15: ;
  case 0x16: ;
  case 0x19: ;
  case 0x1b: ;
    local_4 = 0x544;
    break;
  case 0x18: ;
    local_4 = 0x434;
    break;
  case 0x32: ;
    local_4 = 0x1594;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar2;
    param_2[1] = local_4;
  }
  return uVar1;
}

// FUN_00893fc0 @ 0x00893fc0 (SporeApp(V2).c:719111)
int FUN_00893fc0(uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = (-(uint)(param_1 < 0xff) & 0xffffffa9) + 0x5f;
  if (-1 < iVar2) {
    do {
      iVar1 = (iVar2 + iVar3) / 2;
      if (param_1 < *(ushort *)(&DAT_015492c8 + iVar1 * 6)) {
        iVar2 = iVar1 + -1;
      }
      else {
        if ((uint)param_1 <
            (uint)*(ushort *)(&DAT_015492ca + iVar1 * 6) +
            (uint)*(ushort *)(&DAT_015492c8 + iVar1 * 6)) {
          return (int)(char)(&DAT_015492cc)[iVar1 * 6];
        }
        iVar3 = iVar1 + 1;
      }
    } while (iVar3 <= iVar2);
  }
  return 0;
}

// sym_0FontStyle @ 0x00894030 (SporeApp(V2).c:719141)
void sym_0FontStyle(undefined2 *param_1)
{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x100) = 0x41400000;
  *(undefined4 *)(param_1 + 0x104) = 0x43c80000;
  *(undefined4 *)(param_1 + 0x102) = 0;
  *(undefined4 *)(param_1 + 0x106) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10a) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x10e) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x110) = 0x3f800000;
  iVar1 = 8;
  do {
    *param_1 = 0;
    param_1 = param_1 + 0x20;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

// sym_8Text_080890 @ 0x008940b0 (SporeApp(V2).c:719166) [ci_lift, code_label, regvars]
uint sym_8Text_080890_ghidra(ushort *param_1, int param_2)
{
  extern uint LAB_008941ab();
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  undefined4 in_EAX;
  undefined2 uVar6;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  fVar2 = *(float *)(param_1 + 0x100);
  pfVar1 = (float *)(param_2 + 0x200);
  uVar9 = (uint)CONCAT21((short)((uint)in_EAX >> 0x10),
                         (fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                         fVar2 < *pfVar1) << 8;
  if ((fVar2 == *pfVar1) &&
     (uVar9 = *(uint *)(param_1 + 0x102), uVar9 == *(uint *)(param_2 + 0x204))) {
    fVar2 = *(float *)(param_1 + 0x104);
    pfVar1 = (float *)(param_2 + 0x208);
    uVar9 = (uint)CONCAT21((short)(uVar9 >> 0x10),
                           (fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                           fVar2 < *pfVar1) << 8;
    if (((fVar2 == *pfVar1) &&
        (((uVar9 = *(uint *)(param_1 + 0x106), uVar9 == *(uint *)(param_2 + 0x20c) &&
          (uVar9 = *(uint *)(param_1 + 0x108), uVar9 == *(uint *)(param_2 + 0x210))) &&
         (uVar9 = *(uint *)(param_1 + 0x10a), uVar9 == *(uint *)(param_2 + 0x214))))) &&
       (uVar9 = *(uint *)(param_1 + 0x10c), uVar9 == *(uint *)(param_2 + 0x218))) {
      fVar2 = *(float *)(param_1 + 0x10e);
      pfVar1 = (float *)(param_2 + 0x21c);
      uVar6 = (undefined2)(uVar9 >> 0x10);
      uVar9 = (uint)CONCAT21(uVar6,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U
                                   | fVar2 < *pfVar1) << 8;
      if (fVar2 == *pfVar1) {
        fVar2 = *(float *)(param_1 + 0x110);
        pfVar1 = (float *)(param_2 + 0x220);
        uVar9 = (uint)CONCAT21(uVar6,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 |
                                     2U | fVar2 < *pfVar1) << 8;
        if (fVar2 == *pfVar1) {
          uVar9 = 0;
          iVar8 = param_2 - (int)param_1;
          do {
            puVar7 = (ushort *)(iVar8 + (int)param_1);
            puVar4 = param_1;
            do {
              uVar3 = *puVar4;
              bVar10 = uVar3 < *puVar7;
              if (uVar3 != *puVar7) {
LAB_008941ab: ;
                uVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_008941b0;
              }
              if (uVar3 == 0) break;
              uVar3 = puVar4[1];
              bVar10 = uVar3 < puVar7[1];
              if (uVar3 != puVar7[1]) goto LAB_008941ab;
              puVar4 = puVar4 + 2;
              puVar7 = puVar7 + 2;
            } while (uVar3 != 0);
            uVar5 = 0;
LAB_008941b0: ;
            if (uVar5 != 0) {
              return uVar5 & 0xffffff00;
            }
            uVar9 = uVar9 + 1;
            param_1 = param_1 + 0x20;
            if (7 < uVar9) {
              return 1;
            }
          } while( true );
        }
      }
    }
  }
  return uVar9 & 0xffffff00;
}

// sym_0TextStyle @ 0x008941d0 (SporeApp(V2).c:719249)
undefined2 * sym_0TextStyle(undefined2 *param_1)
{
  sym_0FontStyle(param_1);
  *(undefined4 *)(param_1 + 0x134) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x11a) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x11e) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x122) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x126) = 0;
  *(undefined4 *)(param_1 + 0x12a) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x12e) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x132) = 0;
  *(undefined4 *)(param_1 + 0x112) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x116) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x128) = 4;
  *(undefined4 *)(param_1 + 0x136) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13a) = 0;
  return param_1;
}

// sym_4TextStyle @ 0x00894280 (SporeApp(V2).c:719279)
void sym_4TextStyle(void *this, undefined4 *param_1)
{
  int iVar1;
  
  for (iVar1 = 0x9e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)this = *param_1;
    param_1 = param_1 + 1;
    this = (undefined4 *)((int)this + 4);
  }
  return;
}

// sym_8Text @ 0x008942a0 (SporeApp(V2).c:719294) [ci_lift]
uint sym_8Text_ghidra(ushort *param_1, int param_2)
{
  uint uVar1;
  
  uVar1 = sym_8Text_080890(param_1,param_2);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  if (((((((*(int *)(param_1 + 0x112) == *(int *)(param_2 + 0x224)) &&
          (*(int *)(param_1 + 0x114) == *(int *)(param_2 + 0x228))) &&
         (*(int *)(param_1 + 0x11c) == *(int *)(param_2 + 0x238))) &&
        ((*(int *)(param_1 + 0x11e) == *(int *)(param_2 + 0x23c) &&
         (*(int *)(param_1 + 0x120) == *(int *)(param_2 + 0x240))))) &&
       (((*(int *)(param_1 + 0x122) == *(int *)(param_2 + 0x244) &&
         ((*(int *)(param_1 + 0x124) == *(int *)(param_2 + 0x248) &&
          (*(int *)(param_1 + 0x126) == *(int *)(param_2 + 0x24c))))) &&
        (*(int *)(param_1 + 0x128) == *(int *)(param_2 + 0x250))))) &&
      ((((*(int *)(param_1 + 0x12a) == *(int *)(param_2 + 0x254) &&
         (*(int *)(param_1 + 300) == *(int *)(param_2 + 600))) &&
        (*(int *)(param_1 + 0x12e) == *(int *)(param_2 + 0x25c))) &&
       (((*(int *)(param_1 + 0x130) == *(int *)(param_2 + 0x260) &&
         (*(int *)(param_1 + 0x132) == *(int *)(param_2 + 0x264))) &&
        ((*(float *)(param_1 + 0x134) == *(float *)(param_2 + 0x268) &&
         ((*(float *)(param_1 + 0x136) == *(float *)(param_2 + 0x26c) &&
          (*(float *)(param_1 + 0x138) == *(float *)(param_2 + 0x270))))))))))) &&
     ((*(float *)(param_1 + 0x13a) == *(float *)(param_2 + 0x274) &&
      ((*(int *)(param_1 + 0x118) == *(int *)(param_2 + 0x230) &&
       (*(int *)(param_1 + 0x11a) == *(int *)(param_2 + 0x234))))))) {
    return 1;
  }
  return 0;
}

// FUN_00894440 @ 0x00894440 (SporeApp(V2).c:719330) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00894440_ghidra(short *param_1)
{
  GHIDRA_FRAME(0x100);
  float fVar1;
  short sVar2;
  byte *pbVar3;
  short *psVar4;
#define local_100 GHIDRA_FARR(byte, [256], 0x100)
  
  pbVar3 = local_100;
  sVar2 = *param_1;
  psVar4 = param_1;
  while (sVar2 != 0) {
    *pbVar3 = (char)*psVar4;
    psVar4 = psVar4 + 1;
    pbVar3 = pbVar3 + 1;
    sVar2 = *psVar4;
  }
  *pbVar3 = (char)(int)*(float *)(param_1 + 0x100);
  pbVar3[1] = (char)param_1[0x102];
  pbVar3[2] = (char)(int)*(float *)(param_1 + 0x104);
  pbVar3[3] = (char)param_1[0x106];
  pbVar3[4] = (char)param_1[0x108];
  pbVar3[5] = (char)param_1[0x10a];
  *(undefined4 *)(pbVar3 + 6) = *(undefined4 *)(param_1 + 0x112);
  *(undefined4 *)(pbVar3 + 10) = *(undefined4 *)(param_1 + 0x114);
  pbVar3[0xe] = (char)param_1[0x11c];
  pbVar3[0xf] = (char)param_1[0x11e];
  pbVar3[0x10] = (char)param_1[0x120];
  pbVar3[0x11] = (char)param_1[0x122];
  pbVar3[0x12] = (char)param_1[0x124];
  pbVar3[0x13] = (char)param_1[0x126];
  pbVar3[0x14] = (char)param_1[0x128];
  pbVar3[0x15] = (char)param_1[0x12a];
  pbVar3[0x16] = (char)param_1[300];
  pbVar3[0x17] = (char)param_1[0x12e];
  pbVar3[0x18] = (char)param_1[0x130];
  pbVar3[0x19] = (char)param_1[0x132];
  pbVar3[0x1a] = (char)(int)*(float *)(param_1 + 0x134);
  pbVar3[0x1b] = (char)(int)*(float *)(param_1 + 0x136);
  fVar1 = *(float *)(param_1 + 0x13a);
  pbVar3[0x1c] = (char)(int)*(float *)(param_1 + 0x138);
  pbVar3[0x1d] = (char)(int)fVar1;
  return (undefined4)FUN_00932e50(local_100,(int)(pbVar3 + 0x1d + (1 - (int)local_100)),0x811c9dc5);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_100

// sym_0TextStyle_0820b0 @ 0x008945a0 (SporeApp(V2).c:719379)
undefined4 * sym_0TextStyle_0820b0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  sym_0FontStyle(this);
  puVar2 = this;
  for (iVar1 = 0x9e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return this;
}

// FUN_008945c0 @ 0x008945c0 (SporeApp(V2).c:719397) [ci_lift, regvars]
void * FUN_008945c0_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x60,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x60;
  *(undefined4 *)((int)this + 0x2c) = 0xc;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = sym_1_DoAllocateBuckets_082270(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00894670 @ 0x00894670 (SporeApp(V2).c:719432) [frame]
undefined4 * FUN_00894670(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x100);
  EnterCriticalSection(lpCriticalSection);
  sym_1_find_082850((void *)((int)this + 0xc),local_8,&param_1);
  puVar1 = param_2;
  if (local_8[0] == *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
    LeaveCriticalSection(lpCriticalSection);
    return (undefined4 *)0x0;
  }
  puVar3 = *(undefined4 **)(local_8[0] + 4);
  if (param_2 != (undefined4 *)0x0) {
    puVar4 = param_2;
    for (iVar2 = 0x9e; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    LeaveCriticalSection(lpCriticalSection);
    return puVar1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return puVar3;
}
#undef local_8

// FUN_00894700 @ 0x00894700 (SporeApp(V2).c:719467) [frame, vcall_this]
void FUN_00894700(void *this, LPCRITICAL_SECTION param_1)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x100);
  EnterCriticalSection(lpCriticalSection);
  if (param_1 == (LPCRITICAL_SECTION)0xffffffff) {
    piVar4 = *(int **)((int)this + 0x10);
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      while (iVar3 == 0) {
        piVar4 = piVar4 + 1;
        iVar3 = *piVar4;
      }
      iVar3 = *piVar4;
    }
    if (iVar3 != *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
      do {
        iVar2 = *(int *)(iVar3 + 4);
        piVar1 = (int *)(iVar2 + 0x278);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), iVar2,0);
        }
        iVar3 = *(int *)(iVar3 + 8);
        while (iVar3 == 0) {
          piVar1 = piVar4 + 1;
          piVar4 = piVar4 + 1;
          iVar3 = *piVar1;
        }
      } while (iVar3 != *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4));
    }
    FUN_00a1b6c0((void *)((int)this + 0xc),*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  else {
    sym_1_find_082850((void *)((int)this + 0xc),&local_8,(uint *)&param_1);
    if (local_8 != *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
      iVar3 = local_8[1];
      piVar4 = (int *)(iVar3 + 0x278);
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), iVar3,0);
      }
      FUN_00b51640((void *)((int)this + 0xc),(int *)&local_8,local_8,local_4);
    }
  }
  param_1 = lpCriticalSection;
                    // WARNING: Could not recover jumptable at 0x00894801. Too many branches
                    // WARNING: Treating indirect jump as call
  LeaveCriticalSection(lpCriticalSection);
  return;
}
#undef local_8
#undef local_4

// EA_Text_StyleManager_GetUniqueStyleId @ 0x00894810 (SporeApp(V2).c:719532) [ci_lift, frame, unknown_ret]
undefined4 EA_Text_StyleManager_GetUniqueStyleId_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint **ppuVar4;
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  do {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0xfc);
    iVar3 = *(int *)(param_1 + 0x10);
    for (local_18 = *(uint **)(iVar3 + (uVar2 % uVar1) * 4); local_18 != (uint *)0x0;
        local_18 = (uint *)local_18[2]) {
      if (uVar2 == *local_18) {
        local_14 = iVar3 + (uVar2 % uVar1) * 4;
        ppuVar4 = &local_18;
        goto LAB_00894861;
      }
    }
    local_c = iVar3 + uVar1 * 4;
    local_10 = *(uint **)(iVar3 + uVar1 * 4);
    ppuVar4 = &local_10;
LAB_00894861: ;
    if (*ppuVar4 == *(uint **)(*(int *)(param_1 + 0x10) + uVar1 * 4)) {
      *(uint *)(param_1 + 0xfc) = uVar2 + 1;
      return GHIDRA_UNKNOWN_RET;
    }
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00894890 @ 0x00894890 (SporeApp(V2).c:719570) [ci_lift, vcall_unknown_this]
void FUN_00894890_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)param_1[4];
  *param_1 = &PTR_FUN_0142ee10;
  iVar4 = *piVar5;
  if (iVar4 == 0) {
    piVar5 = piVar5 + 1;
    iVar4 = *piVar5;
    while (iVar4 == 0) {
      piVar5 = piVar5 + 1;
      iVar4 = *piVar5;
    }
    iVar4 = *piVar5;
  }
  if (iVar4 != *(int *)(param_1[4] + param_1[5] * 4)) {
    do {
      iVar2 = *(int *)(iVar4 + 4);
      piVar1 = (int *)(iVar2 + 0x278);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*(int *)param_1[2] + 0xc))(iVar2,0);
      }
      *(undefined4 *)(iVar4 + 4) = 0;
      iVar4 = *(int *)(iVar4 + 8);
      while (iVar4 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar4 = *piVar1;
      }
    } while (iVar4 != *(int *)(param_1[4] + param_1[5] * 4));
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x40));
  FUN_00a1b6c0(param_1 + 3,param_1[4],param_1[5]);
  puVar3 = (undefined4 *)param_1[4];
  param_1[6] = 0;
  if ((1 < (uint)param_1[5]) && (puVar3 != (undefined4 *)param_1[0xf])) {
    if (((undefined4 *)param_1[0xc] <= puVar3) && (puVar3 < (undefined4 *)param_1[0xd])) {
      *puVar3 = param_1[10];
      param_1[10] = puVar3;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  return;
}

// AddStyle @ 0x00894970 (SporeApp(V2).c:719625) [code_label, frame, vcall_this]
undefined4 * AddStyle(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00894a87();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort *puVar8;
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(ushort *, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x100));
  puVar6 = *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4);
  local_1c = puVar6;
  local_14 = puVar6;
  if (param_1 != (undefined4 *)0xfffffffe) {
    piVar2 = (int *)sym_1_find_082850((void *)((int)this + 0xc),local_c,(uint *)&param_1);
    local_1c = (undefined4 *)*piVar2;
    if ((local_1c != puVar6) &&
       (uVar3 = sym_8Text((ushort *)local_1c[1],(int)param_2), (char)uVar3 != '\0'))
    goto LAB_00894a45;
  }
  piVar2 = *(int **)((int)this + 0x10);
  puVar7 = (undefined4 *)*piVar2;
  if (puVar7 == (undefined4 *)0x0) {
    piVar2 = piVar2 + 1;
    iVar5 = *piVar2;
    while (iVar5 == 0) {
      piVar2 = piVar2 + 1;
      iVar5 = *piVar2;
    }
    puVar7 = (undefined4 *)*piVar2;
  }
  if (puVar7 != puVar6) {
    do {
      puVar4 = (ushort *)puVar7[1];
      uVar3 = sym_8Text(puVar4,(int)param_2);
      if ((char)uVar3 != '\0') {
        if (param_1 == (undefined4 *)0xfffffffe) {
          param_1 = (undefined4 *)*puVar7;
        }
        if (puVar4 != (ushort *)0x0) goto LAB_00894a87;
        break;
      }
      puVar7 = (undefined4 *)puVar7[2];
      while (puVar7 == (undefined4 *)0x0) {
        piVar1 = piVar2 + 1;
        piVar2 = piVar2 + 1;
        puVar7 = (undefined4 *)*piVar1;
      }
    } while (puVar7 != local_14);
  }
LAB_00894a45: ;
  puVar4 = (ushort *)(**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)), 0x27c,"EAText/TextStyle",0,4,0);
  if (puVar4 == (ushort *)0x0) {
    puVar4 = (ushort *)0x0;
  }
  else {
    sym_0TextStyle(puVar4);
    puVar4[0x13c] = 0;
    puVar4[0x13d] = 0;
    puVar6 = param_2;
    puVar8 = puVar4;
    for (iVar5 = 0x9e; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 2;
    }
  }
LAB_00894a87: ;
  if (local_1c == local_14) {
    if (param_1 == (undefined4 *)0xfffffffe) {
      param_1 = (undefined4 *)EA_Text_StyleManager_GetUniqueStyleId((int)this);
    }
    *(int *)(puVar4 + 0x13c) = *(int *)(puVar4 + 0x13c) + 1;
    param_2 = (undefined4 *)((uint)param_2 & 0xffffff00);
    local_14 = param_1;
    puStack_10 = puVar4;
    sym_1_DoInsertValue_0828b0((void *)((int)this + 0xc),local_c,(uint *)&local_14);
  }
  else {
    iVar5 = local_1c[1];
    *(int *)(puVar4 + 0x13c) = *(int *)(puVar4 + 0x13c) + 1;
    local_1c[1] = puVar4;
    piVar2 = (int *)(iVar5 + 0x278);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), iVar5,0);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x100));
  return param_1;
}
#undef local_1c
#undef local_14
#undef puStack_10
#undef local_c

// FUN_00894b10 @ 0x00894b10 (SporeApp(V2).c:719726) [ci_lift, frame]
void * FUN_00894b10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x5c,0x60,0xc,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0xbc;
  local_8 = 0xc;
  local_10 = (int)param_1 + 0x5c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_008945c0(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    sym_1_DoRehash_082320(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00894be0 @ 0x00894be0 (SporeApp(V2).c:719760) [ci_lift]
undefined4 * FUN_00894be0_ghidra(void *this, int param_1)
{
  *(undefined ***)this = &PTR_FUN_0142ee10;
  if (param_1 == 0) {
    param_1 = GetAllocator_083300();
  }
  *(int *)((int)this + 8) = param_1;
  FUN_00894b10((void *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0xfc) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x100));
  return this;
}

// FUN_00894c30 @ 0x00894c30 (SporeApp(V2).c:719776)
undefined4 * FUN_00894c30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00894890(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_Text_TextStyleReader_Warn @ 0x00894c50 (SporeApp(V2).c:719788) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 EA_Text_TextStyleReader_Warn_ghidra(void *this, undefined4 param_1)
{
  *(int *)((int)this + 0x394) = *(int *)((int)this + 0x394) + 1;
  if (*(code **)((int)this + 0x388) != (code *)0x0) {
    (**(code **)((int)this + 0x388))
              (param_1,*(undefined4 *)((int)this + 0x28),*(undefined4 *)((int)this + 0x38c));
    *(undefined4 *)((int)this + 0x390) = param_1;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)((int)this + 0x390) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00894ca0 @ 0x00894ca0 (SporeApp(V2).c:719804) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00894ca0_ghidra(void *this, undefined4 param_1)
{
  if (*(code **)((int)this + 0x388) != (code *)0x0) {
    (**(code **)((int)this + 0x388))
              (param_1,*(undefined4 *)((int)this + 0x28),*(undefined4 *)((int)this + 0x38c));
    *(undefined4 *)((int)this + 0x390) = param_1;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)((int)this + 0x390) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00894ce0 @ 0x00894ce0 (SporeApp(V2).c:719819)
bool FUN_00894ce0(undefined4 *param_1, byte *param_2)
{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)*param_1;
  bVar2 = *pbVar5;
  while (bVar2 != 0) {
    iVar3 = tolower((uint)bVar2);
    iVar4 = tolower((uint)*param_2);
    if ((char)iVar3 != (char)iVar4) break;
    pbVar1 = pbVar5 + 1;
    pbVar5 = pbVar5 + 1;
    param_2 = param_2 + 1;
    bVar2 = *pbVar1;
  }
  return (char)*pbVar5 < (char)*param_2;
}

// FUN_00894d30 @ 0x00894d30 (SporeApp(V2).c:719844)
bool FUN_00894d30(byte *param_1, undefined4 *param_2)
{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)*param_2;
  bVar2 = *param_1;
  while (bVar2 != 0) {
    iVar3 = tolower((uint)bVar2);
    iVar4 = tolower((uint)*pbVar5);
    if ((char)iVar3 != (char)iVar4) break;
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    pbVar5 = pbVar5 + 1;
    bVar2 = *pbVar1;
  }
  return (char)*param_1 < (char)*pbVar5;
}

// EA_Text_Lexer_CharStream_char_Read_037120 @ 0x00894d80 (SporeApp(V2).c:719869)
int EA_Text_Lexer_CharStream_char_Read_037120(undefined4 *param_1)
{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_1;
  if (pcVar2 < (char *)param_1[1]) {
    cVar1 = *pcVar2;
    *param_1 = pcVar2 + 1;
    return (int)cVar1;
  }
  return 0;
}

// EA_Text_Lexer_CharStream_char_Skip_037260 @ 0x00894da0 (SporeApp(V2).c:719886)
uint EA_Text_Lexer_CharStream_char_Skip_037260(void *this, int param_1)
{
  char *pcVar1;
  
  pcVar1 = *(char **)this;
  if ((pcVar1 < *(char **)((int)this + 4)) && (param_1 == *pcVar1)) {
    *(char **)this = pcVar1 + 1;
    return CONCAT31((int3)((uint)(pcVar1 + 1) >> 8),1);
  }
  return (uint)pcVar1 & 0xffffff00;
}

// FUN_00894dc0 @ 0x00894dc0 (SporeApp(V2).c:719901)
undefined4 * FUN_00894dc0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x24) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00894e30 @ 0x00894e30 (SporeApp(V2).c:719925)
undefined1 FUN_00894e30(void *this, char *param_1)
{
  char cVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  iVar2 = 0;
  if (cVar1 != '\0') {
    pcVar4 = *(char **)this;
    do {
      if (pcVar4 < *(char **)((int)this + 4)) {
        cVar3 = *pcVar4;
      }
      else {
        cVar3 = '\0';
      }
      if (cVar1 != cVar3) {
        return 0;
      }
      cVar1 = param_1[iVar2 + 1];
      iVar2 = iVar2 + 1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  *(int *)this = *(int *)this + iVar2;
  return 1;
}

// FUN_00894e80 @ 0x00894e80 (SporeApp(V2).c:719958)
undefined4 FUN_00894e80(undefined4 *param_1, undefined4 *param_2)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_2;
  piVar3 = (int *)*param_1;
  uVar1 = param_1[1] - (int)piVar3;
  if (uVar1 == param_2[1] - (int)piVar2) {
    for (; 3 < uVar1; uVar1 = uVar1 - 4) {
      if (*piVar3 != *piVar2) {
        return 0;
      }
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    }
    if ((uVar1 == 0) ||
       (((char)*piVar2 == (char)*piVar3 &&
        ((uVar1 < 2 ||
         ((*(char *)((int)piVar2 + 1) == *(char *)((int)piVar3 + 1) &&
          ((uVar1 < 3 || (*(char *)((int)piVar2 + 2) == *(char *)((int)piVar3 + 2))))))))))) {
      return 1;
    }
  }
  return 0;
}

// FUN_00894ef0 @ 0x00894ef0 (SporeApp(V2).c:719989)
undefined4 * FUN_00894ef0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  while (iVar1 = iVar3, 0 < iVar1) {
    iVar3 = iVar1 >> 1;
    bVar2 = FUN_00894ce0(param_1 + iVar3 * 2,(byte *)*param_3);
    if (bVar2) {
      param_1 = param_1 + iVar3 * 2 + 2;
      iVar3 = iVar1 + (-1 - iVar3);
    }
  }
  return param_1;
}

// FUN_00894f40 @ 0x00894f40 (SporeApp(V2).c:720010)
undefined4 * FUN_00894f40(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  while (iVar1 = iVar3, 0 < iVar1) {
    iVar3 = iVar1 >> 1;
    bVar2 = FUN_00894d30((byte *)*param_3,param_1 + iVar3 * 2);
    if (!bVar2) {
      param_1 = param_1 + iVar3 * 2 + 2;
      iVar3 = iVar1 + (-1 - iVar3);
    }
  }
  return param_1;
}

// FUN_00894f90 @ 0x00894f90 (SporeApp(V2).c:720031) [ci_lift, regvars]
void * FUN_00894f90_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,600,0x28,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 600;
  *(undefined4 *)((int)this + 0x2c) = 0x28;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00894dc0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00895040 @ 0x00895040 (SporeApp(V2).c:720066)
undefined4 FUN_00895040(undefined4 *param_1)
{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  while( true ) {
    pcVar2 = (char *)*param_1;
    cVar1 = *pcVar2;
    if (cVar1 == ';') {
      return 1;
    }
    if (cVar1 == '}') break;
    pcVar3 = (char *)param_1[1];
    if (pcVar3 <= pcVar2) {
      return 0;
    }
    if (cVar1 == '\r') {
      pcVar4 = pcVar2 + 1;
      *param_1 = pcVar4;
      if ((pcVar4 < pcVar3) && (*pcVar4 == '\n')) {
        *param_1 = pcVar2 + 2;
      }
      param_1[3] = param_1[3] + 1;
      param_1[2] = *param_1;
    }
    else {
      if (pcVar3 <= pcVar2) {
        return 0;
      }
      if (cVar1 == '\n') {
        param_1[3] = param_1[3] + 1;
        *param_1 = pcVar2 + 1;
        param_1[2] = pcVar2 + 1;
      }
      else {
        if (pcVar3 <= pcVar2) {
          return 0;
        }
        *param_1 = pcVar2 + 1;
      }
    }
  }
  return 1;
}

// FUN_008950b0 @ 0x008950b0 (SporeApp(V2).c:720116) [ci_lift, unknown_ret]
undefined4 FUN_008950b0_ghidra(int *param_1)
{
  char *pcVar1;
  
  while( true ) {
    pcVar1 = (char *)*param_1;
    if ((char *)param_1[1] <= pcVar1) {
      return GHIDRA_UNKNOWN_RET;
    }
    if (*pcVar1 == '\r') break;
    if (*pcVar1 == '\n') {
      *param_1 = *param_1 + 1;
      goto LAB_008950e5;
    }
    *param_1 = (int)(pcVar1 + 1);
  }
  *param_1 = *param_1 + 1;
  pcVar1 = (char *)*param_1;
  if ((pcVar1 < (char *)param_1[1]) && (*pcVar1 == '\n')) {
    param_1[3] = param_1[3] + 1;
    *param_1 = (int)(pcVar1 + 1);
    param_1[2] = (int)(pcVar1 + 1);
    return GHIDRA_UNKNOWN_RET;
  }
LAB_008950e5: ;
  param_1[3] = param_1[3] + 1;
  param_1[2] = *param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008950f0 @ 0x008950f0 (SporeApp(V2).c:720149)
void FUN_008950f0(void *this, uint param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  puVar3 = FUN_00894dc0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        pbVar6 = (byte *)*puVar2;
        uVar4 = 0x811c9dc5;
        bVar1 = *pbVar6;
        while (bVar1 != 0) {
          pbVar6 = pbVar6 + 1;
          uVar4 = uVar4 * 0x1000193 ^ (uint)bVar1;
          bVar1 = *pbVar6;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar2[9];
        puVar2[9] = puVar3[uVar4 % param_1];
        puVar3[uVar4 % param_1] = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar2 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar2) &&
       (puVar2 < *(undefined4 **)((int)this + 0x28))) {
      *puVar2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar2;
      *(undefined4 **)((int)this + 4) = puVar3;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_008951c0 @ 0x008951c0 (SporeApp(V2).c:720200) [code_label]
undefined4 FUN_008951c0(void *this, char *param_1)
{
  extern uint LAB_008951f4();
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  
  do {
    cVar3 = *param_1;
    iVar6 = 0;
    pcVar2 = param_1;
    if (cVar3 == '\0') {
LAB_008951f4: ;
      *(int *)this = *(int *)this + iVar6;
      return CONCAT31((int3)((uint)pcVar2 >> 8),1);
    }
    pcVar1 = *(char **)this;
    pcVar2 = *(char **)((int)this + 4);
    pcVar5 = pcVar1;
    while( true ) {
      if (pcVar5 < pcVar2) {
        cVar4 = *pcVar5;
      }
      else {
        cVar4 = '\0';
      }
      if (cVar3 != cVar4) break;
      cVar3 = param_1[iVar6 + 1];
      iVar6 = iVar6 + 1;
      pcVar5 = pcVar5 + 1;
      if (cVar3 == '\0') goto LAB_008951f4;
    }
    if (pcVar2 <= pcVar1) {
      return (uint)pcVar2 & 0xffffff00;
    }
    if (*pcVar1 == '\r') {
      pcVar5 = pcVar1 + 1;
      *(char **)this = pcVar5;
      if ((pcVar5 < pcVar2) && (*pcVar5 == '\n')) {
        *(char **)this = pcVar1 + 2;
      }
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      *(undefined4 *)((int)this + 8) = *(undefined4 *)this;
    }
    else {
      if (pcVar2 <= pcVar1) return (uint)pcVar2 & 0xffffff00;
      if (*pcVar1 == '\n') {
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        *(char **)this = pcVar1 + 1;
        *(char **)((int)this + 8) = pcVar1 + 1;
      }
      else {
        if (pcVar2 <= pcVar1) return (uint)pcVar2 & 0xffffff00;
        *(char **)this = pcVar1 + 1;
      }
    }
  } while( true );
}

// FUN_00895250 @ 0x00895250 (SporeApp(V2).c:720265)
undefined4 * FUN_00895250(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = (int)param_3 - (int)param_2 >> 3;
  do {
    while( true ) {
      puVar3 = param_3;
      if (iVar1 < 1) {
        *param_1 = param_2;
        param_1[1] = param_2;
        return param_1;
      }
      iVar5 = iVar1 >> 1;
      param_3 = param_2 + iVar5 * 2;
      bVar2 = FUN_00894ce0(param_3,(byte *)*param_4);
      if (!bVar2) break;
      param_2 = param_3 + 2;
      iVar1 = iVar1 + (-1 - iVar5);
      param_3 = puVar3;
    }
    bVar2 = FUN_00894d30((byte *)*param_4,param_3);
    iVar1 = iVar5;
  } while (bVar2);
  puVar3 = FUN_00894f40(param_3 + 2,(int)puVar3,param_4);
  puVar4 = FUN_00894ef0(param_2,(int)param_3,param_4);
  param_1[1] = puVar3;
  *param_1 = puVar4;
  return param_1;
}

// EA_Text_Lexer_TokenReader_SkipWS @ 0x008952f0 (SporeApp(V2).c:720304)
undefined1 EA_Text_Lexer_TokenReader_SkipWS(int *param_1)
{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined1 uVar5;
  
  uVar5 = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        pcVar1 = (char *)*param_1;
        pcVar2 = (char *)param_1[1];
        if (pcVar2 <= pcVar1) {
          return uVar5;
        }
        if (*pcVar1 != '\r') break;
        pcVar3 = pcVar1 + 1;
        *param_1 = (int)pcVar3;
        if ((pcVar3 < pcVar2) && (*pcVar3 == '\n')) {
          *param_1 = (int)(pcVar1 + 2);
        }
        param_1[3] = param_1[3] + 1;
        param_1[2] = *param_1;
        uVar5 = 1;
      }
      if (pcVar2 <= pcVar1) {
        return uVar5;
      }
      if (*pcVar1 != '\n') break;
      param_1[3] = param_1[3] + 1;
      *param_1 = (int)(pcVar1 + 1);
      param_1[2] = (int)(pcVar1 + 1);
      uVar5 = 1;
    }
    if (pcVar2 <= pcVar1) {
      return uVar5;
    }
    iVar4 = iswctype((short)*pcVar1,8);
    if (iVar4 == 0) break;
    *param_1 = *param_1 + 1;
    uVar5 = 1;
  }
  return uVar5;
}

// FUN_00895370 @ 0x00895370 (SporeApp(V2).c:720354)
undefined4 * FUN_00895370(void *this, char *param_1)
{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  
  puVar1 = (undefined1 *)((int)this + 0x14);
  *(undefined1 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x20;
  *(undefined1 **)((int)this + 4) = puVar1;
  *(undefined1 **)this = puVar1;
  *puVar1 = 0;
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  sym_1_append_0ca1c0(this,param_1,pcVar3);
  return this;
}

// FUN_008953b0 @ 0x008953b0 (SporeApp(V2).c:720378) [ci_lift, code_label, unknown_ret]
undefined4 FUN_008953b0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0089541b();
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 *local_8;
  int local_4;
  
  pbVar5 = (byte *)*param_2;
  uVar3 = 0x811c9dc5;
  bVar1 = *pbVar5;
  while (bVar1 != 0) {
    pbVar5 = pbVar5 + 1;
    uVar3 = uVar3 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar3 = uVar3 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(undefined4 **)(local_4 + uVar3 * 4);
  do {
    if (local_8 == (undefined4 *)0x0) {
LAB_0089540d: ;
      local_8 = *(undefined4 **)(local_4 + uVar2 * 4);
      uVar3 = uVar2;
LAB_0089541b: ;
      local_4 = local_4 + uVar3 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return GHIDRA_UNKNOWN_RET;
    }
    uVar4 = FUN_00894e80(param_2,local_8);
    if ((char)uVar4 != '\0') {
      if (local_8 != (undefined4 *)0x0) goto LAB_0089541b;
      goto LAB_0089540d;
    }
    local_8 = (undefined4 *)local_8[9];
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00895450 @ 0x00895450 (SporeApp(V2).c:720423)
undefined4 * FUN_00895450(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *this_00;
  
  this_00 = *(undefined4 **)((int)this + 0x1c);
  if (this_00 == (undefined4 *)0x0) {
    this_00 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *this_00;
  }
  if (this_00 != (undefined4 *)0x0) {
    puVar1 = this_00 + 5;
    this_00[4] = puVar1;
    this_00[2] = this_00 + 8;
    this_00[1] = puVar1;
    *this_00 = puVar1;
    *(undefined1 *)puVar1 = 0;
    sym_1_append_0ca1c0(this_00,(undefined1 *)*param_1,(undefined1 *)param_1[1]);
    this_00[8] = param_1[8];
  }
  this_00[9] = 0;
  return this_00;
}

// FUN_008954c0 @ 0x008954c0 (SporeApp(V2).c:720452) [frame]
void FUN_008954c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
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
  puVar5 = *(undefined4 **)(*(int *)((int)this + 4) + uVar7 * 4);
  local_8 = *(int *)((int)this + 4) + uVar7 * 4;
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_0089552f: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00895450(this,param_2);
      if ((char)local_8 != '\0') {
        uVar7 = uVar8 % local_4;
        FUN_008950f0(this,local_4);
      }
      iVar1 = uVar7 * 4;
      puVar5[9] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar3 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      param_1[1] = iVar3 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    uVar4 = FUN_00894e80(param_2,puVar5);
    if ((char)uVar4 != '\0') {
      if (puVar5 != (undefined4 *)0x0) {
        *param_1 = puVar5;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_0089552f;
    }
    puVar5 = (undefined4 *)puVar5[9];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_008955c0 @ 0x008955c0 (SporeApp(V2).c:720513)
undefined4 FUN_008955c0(void *this, int param_1)
{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)this;
  if ((pcVar3 < *(char **)((int)this + 4)) &&
     (cVar1 = *pcVar3, pcVar3 = (char *)0x0, param_1 == cVar1)) {
    uVar2 = FUN_005306c0((void *)((int)this + 0x10),cVar1);
    *(int *)this = *(int *)this + 1;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return (uint)pcVar3 & 0xffffff00;
}

// FUN_008955f0 @ 0x008955f0 (SporeApp(V2).c:720532)
undefined4 FUN_008955f0(int *param_1)
{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = (char *)*param_1;
  if (pcVar2 < (char *)param_1[1]) {
    cVar1 = *pcVar2;
    pcVar2 = (char *)(int)cVar1;
    if (((pcVar2 + -0x61 < (char *)0x1a) || (pcVar2 + -0x41 < (char *)0x1a)) ||
       (pcVar2 == (char *)0x5f)) {
      uVar3 = FUN_005306c0(param_1 + 4,cVar1);
      *param_1 = *param_1 + 1;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return (uint)pcVar2 & 0xffffff00;
}

// FUN_00895630 @ 0x00895630 (SporeApp(V2).c:720555)
undefined4 FUN_00895630(int *param_1)
{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = (char *)*param_1;
  if (pcVar2 < (char *)param_1[1]) {
    cVar1 = *pcVar2;
    pcVar2 = (char *)(int)cVar1;
    if ((((pcVar2 + -0x61 < (char *)0x1a) || (pcVar2 + -0x41 < (char *)0x1a)) ||
        (pcVar2 == (char *)0x5f)) || ((pcVar2 + -0x30 < &DAT_0000000a || (pcVar2 == (char *)0x2d))))
    {
      uVar3 = FUN_005306c0(param_1 + 4,cVar1);
      *param_1 = *param_1 + 1;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return (uint)pcVar2 & 0xffffff00;
}

// FUN_00895680 @ 0x00895680 (SporeApp(V2).c:720579)
undefined4 FUN_00895680(int *param_1)
{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)*param_1;
  if (pcVar3 < (char *)param_1[1]) {
    cVar1 = *pcVar3;
    pcVar3 = (char *)0x0;
    if ((cVar1 == '-') || (cVar1 == '+')) {
      uVar2 = FUN_005306c0(param_1 + 4,cVar1);
      *param_1 = *param_1 + 1;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return (uint)pcVar3 & 0xffffff00;
}

// FUN_008956c0 @ 0x008956c0 (SporeApp(V2).c:720601)
undefined4 FUN_008956c0(int *param_1)
{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)*param_1;
  if ((pcVar3 < (char *)param_1[1]) &&
     (cVar1 = *pcVar3, pcVar3 = (char *)0x0, (int)cVar1 - 0x30U < 10)) {
    uVar2 = FUN_005306c0(param_1 + 4,cVar1);
    *param_1 = *param_1 + 1;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return (uint)pcVar3 & 0xffffff00;
}

// FUN_008956f0 @ 0x008956f0 (SporeApp(V2).c:720620)
undefined4 FUN_008956f0(int *param_1)
{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)*param_1;
  if (pcVar3 < (char *)param_1[1]) {
    cVar1 = *pcVar3;
    pcVar3 = (char *)0x0;
    if ((cVar1 == 'x') || (cVar1 == 'X')) {
      uVar2 = FUN_005306c0(param_1 + 4,cVar1);
      *param_1 = *param_1 + 1;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return (uint)pcVar3 & 0xffffff00;
}

// FUN_00895730 @ 0x00895730 (SporeApp(V2).c:720642)
undefined4 FUN_00895730(int *param_1)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = (char *)*param_1;
  if (pcVar3 < (char *)param_1[1]) {
    cVar1 = *pcVar3;
    iVar2 = (int)cVar1;
    if (((iVar2 - 0x61U < 6) || (iVar2 - 0x41U < 6)) ||
       (pcVar3 = (char *)(iVar2 + -0x30), pcVar3 < &DAT_0000000a)) {
      uVar4 = FUN_005306c0(param_1 + 4,cVar1);
      *param_1 = *param_1 + 1;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return (uint)pcVar3 & 0xffffff00;
}

// FUN_00895770 @ 0x00895770 (SporeApp(V2).c:720666) [ci_lift, unknown_ret]
undefined4 FUN_00895770_ghidra(uint *param_1)
{
  if (*param_1 < param_1[1]) {
    do {
      if (9 < (int)*(char *)*param_1 - 0x30U) {
        return GHIDRA_UNKNOWN_RET;
      }
      FUN_005306c0(param_1 + 4,*(char *)*param_1);
      *param_1 = *param_1 + 1;
    } while (*param_1 < param_1[1]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008957b0 @ 0x008957b0 (SporeApp(V2).c:720683)
int FUN_008957b0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char *pcVar1;
  uint3 uVar2;
  
  if (*(undefined1 **)((int)this + 0x10) != *(undefined1 **)((int)this + 0x14)) {
    **(undefined1 **)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x10);
  }
  while( true ) {
    pcVar1 = *(char **)this;
    uVar2 = (uint3)((uint)pcVar1 >> 8);
    if (*(char **)((int)this + 4) <= pcVar1) break;
    if (param_1 == *pcVar1) {
      *(int *)this = *(int *)this + 1;
      return CONCAT31(uVar2,1);
    }
    if (*(char **)((int)this + 4) <= pcVar1) break;
    FUN_005306c0((undefined4 *)((int)this + 0x10),*pcVar1);
    *(int *)this = *(int *)this + 1;
  }
  return (uint)uVar2 << 8;
}

// FUN_00895810 @ 0x00895810 (SporeApp(V2).c:720710) [code_label]
uint FUN_00895810(uint *param_1)
{
  extern uint LAB_008958c4();
  extern uint LAB_00895a5b();
  uint *this;
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  
  if ((DAT_01667a30 & 1) == 0) {
    DAT_01667a30 = DAT_01667a30 | 1;
  }
  if ((DAT_01667a30 & 2) == 0) {
    DAT_01667a30 = DAT_01667a30 | 2;
  }
  if ((DAT_01667a30 & 4) == 0) {
    DAT_01667a30 = DAT_01667a30 | 4;
  }
  if ((DAT_01667a30 & 8) == 0) {
    DAT_01667a30 = DAT_01667a30 | 8;
  }
  if ((DAT_01667a30 & 0x10) == 0) {
    DAT_01667a30 = DAT_01667a30 | 0x10;
  }
  if ((DAT_01667a30 & 0x20) == 0) {
    DAT_01667a30 = DAT_01667a30 | 0x20;
  }
  this = param_1 + 4;
  if ((undefined1 *)param_1[4] != (undefined1 *)param_1[5]) {
    *(undefined1 *)param_1[4] = 0;
    param_1[5] = *this;
  }
  uVar4 = *param_1;
  param_1[0xc] = uVar4;
  param_1[10] = param_1[3];
  param_1[0xb] = param_1[2];
  if (uVar4 < param_1[1]) {
    do {
      cVar1 = EA_Text_Lexer_TokenReader_SkipWS((int *)param_1);
      if (cVar1 == '\0') {
        cVar1 = FUN_00894e30(param_1,"//");
        if (cVar1 == '\0') {
          cVar1 = FUN_00894e30(param_1,"/*");
          if (cVar1 != '\0') goto LAB_008958c4;
          uVar2 = FUN_008955f0((int *)param_1);
          if ((char)uVar2 != '\0') {
            do {
              uVar2 = FUN_00895630((int *)param_1);
            } while ((char)uVar2 != '\0');
            param_1[9] = 3;
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          uVar2 = FUN_00895680((int *)param_1);
          uVar3 = FUN_008956c0((int *)param_1);
          if ((char)uVar3 != '\0') {
            param_1[9] = 4;
            if ((*(char *)*this == '0') &&
               (uVar2 = FUN_008956f0((int *)param_1), (char)uVar2 != '\0')) {
              if ((undefined1 *)*this != (undefined1 *)param_1[5]) {
                *(undefined1 *)*this = 0;
                param_1[5] = *this;
              }
              do {
                uVar2 = FUN_00895730((int *)param_1);
              } while ((char)uVar2 != '\0');
              if (param_1[5] != *this) {
                param_1[9] = 5;
                return 1;
              }
              uVar2 = 0;
              param_1[9] = 1;
              param_1[9] = 1;
            }
            else {
              FUN_00895770(param_1);
              uVar2 = FUN_008955c0(param_1,0x2e);
              if ((char)uVar2 != '\0') {
                uVar2 = FUN_00895770(param_1);
                param_1[9] = 6;
                return CONCAT31((int3)((uint)uVar2 >> 8),1);
              }
            }
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if ((char)uVar2 != '\0') {
            param_1[9] = 1;
          }
          uVar4 = EA_Text_Lexer_CharStream_char_Skip_037260(param_1,0x22);
          if ((char)uVar4 != '\0') {
            iVar5 = FUN_008957b0(param_1,'\"');
            if ((char)iVar5 != '\0') goto LAB_00895a5b;
            FUN_00894ca0(param_1,0x2600003);
            param_1[9] = 1;
          }
          uVar4 = EA_Text_Lexer_CharStream_char_Skip_037260(param_1,0x27);
          if ((char)uVar4 != '\0') {
            iVar5 = FUN_008957b0(param_1,'\'');
            if ((char)iVar5 != '\0') {
LAB_00895a5b: ;
              param_1[9] = 7;
              return CONCAT31((int3)((uint)iVar5 >> 8),1);
            }
            FUN_00894ca0(param_1,0x2600003);
            param_1[9] = 1;
          }
          uVar4 = EA_Text_Lexer_CharStream_char_Read_037120(param_1);
          uVar6 = (undefined1)uVar4;
          iVar5 = isprint(uVar4 & 0xff);
          if (iVar5 != 0) {
            switch(uVar6) {
            case 0x23: ;
              param_1[9] = 8;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            default: ;
              FUN_00894ca0(param_1,0x2600001);
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x25: ;
              param_1[9] = 0x12;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x28: ;
              param_1[9] = 0xc;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x29: ;
              param_1[9] = 0xd;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x2b: ;
              param_1[9] = 0x11;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x2c: ;
              param_1[9] = 0x10;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x3a: ;
              param_1[9] = 10;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x3b: ;
              param_1[9] = 0xb;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x40: ;
              param_1[9] = 9;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x7b: ;
              param_1[9] = 0xe;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x7d: ;
              param_1[9] = 0xf;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
          }
          uVar4 = FUN_00894ca0(param_1,0x2600001);
          param_1[9] = 1;
          return uVar4 & 0xffffff00;
        }
        FUN_008950b0((int *)param_1);
      }
      while( true ) {
        while( true ) {
          do {
            cVar1 = EA_Text_Lexer_TokenReader_SkipWS((int *)param_1);
          } while (cVar1 != '\0');
          cVar1 = FUN_00894e30(param_1,"//");
          if (cVar1 == '\0') break;
          FUN_008950b0((int *)param_1);
        }
        cVar1 = FUN_00894e30(param_1,"/*");
        if (cVar1 == '\0') break;
LAB_008958c4: ;
        FUN_008951c0(param_1,"*/");
      }
      uVar4 = *param_1;
    } while (uVar4 < param_1[1]);
  }
  param_1[9] = 0;
  return uVar4 & 0xffffff00;
}

// FUN_00895cc0 @ 0x00895cc0 (SporeApp(V2).c:720903)
#undef _DAT_01667a38
#define _DAT_01667a38 (*(undefined4 *)GIMG(0x1667a38))
void FUN_00895cc0(uint *param_1)
{
  char *pcVar1;
  
  if ((_DAT_01667a38 & 1) == 0) {
    _DAT_01667a38 = _DAT_01667a38 | 1;
  }
  if (param_1[9] != 0xb) {
    FUN_00895040(param_1);
    pcVar1 = (char *)*param_1;
    if ((pcVar1 < (char *)param_1[1]) && (*pcVar1 == ';')) {
      *param_1 = (uint)(pcVar1 + 1);
    }
  }
  FUN_00895810(param_1);
  return;
}
#undef _DAT_01667a38

// FUN_00895d00 @ 0x00895d00 (SporeApp(V2).c:720924)
undefined4 FUN_00895d00(void *this, uint param_1)
{
  undefined4 uVar1;
  
  if (*(uint *)((int)this + 0x24) == param_1) {
    uVar1 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar1;
    uVar1 = FUN_00895810(this);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return *(uint *)((int)this + 0x24) & 0xffffff00;
}

// FUN_00895d40 @ 0x00895d40 (SporeApp(V2).c:720947) [code_label, regvars]
undefined4 FUN_00895d40(void *this, byte *param_1)
{
  extern uint LAB_00895d70();
  byte bVar1;
  uint in_EAX;
  undefined4 uVar2;
  byte *pbVar3;
  bool bVar4;
  
  if (*(int *)((int)this + 0x24) == 3) {
    pbVar3 = *(byte **)((int)this + 0x10);
    do {
      bVar1 = *param_1;
      bVar4 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_00895d70: ;
        in_EAX = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
        goto LAB_00895d75;
      }
      if (bVar1 == 0) break;
      bVar1 = param_1[1];
      bVar4 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_00895d70;
      param_1 = param_1 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    in_EAX = 0;
LAB_00895d75: ;
    if (in_EAX == 0) {
      uVar2 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00895d90 @ 0x00895d90 (SporeApp(V2).c:720985)
uint FUN_00895d90(void *this, float *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  double dVar3;
  
  uVar1 = *(uint *)((int)this + 0x24);
  if ((uVar1 != 6) && (uVar1 != 4)) {
    return uVar1 & 0xffffff00;
  }
  dVar3 = strtod(*(char **)((int)this + 0x10),(char **)0x0);
  *param_1 = (float)dVar3;
  uVar2 = FUN_00895810(this);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00895dd0 @ 0x00895dd0 (SporeApp(V2).c:721004)
undefined4 FUN_00895dd0(void *this, ulong *param_1)
{
  uint uVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)((int)this + 0x24);
  if (uVar1 == 4) {
    uVar2 = strtoul(*(char **)((int)this + 0x10),(char **)0x0,10);
    *param_1 = uVar2;
    uVar3 = FUN_00895810(this);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (uVar1 == 5) {
    uVar2 = strtoul(*(char **)((int)this + 0x10),(char **)0x0,0x10);
    *param_1 = uVar2;
    uVar3 = FUN_00895810(this);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00895e30 @ 0x00895e30 (SporeApp(V2).c:721029) [frame]
undefined4 FUN_00895e30(void *this, ulong *param_1)
{
  GHIDRA_FRAME(0x10);
  int *this_00;
  char cVar1;
  ulong uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  double dVar9;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  this_00 = (int *)((int)this + 0x10);
  if (*(int *)((int)this + 0x24) != 8) {
    uVar6 = FUN_00895d40(this,&DAT_013f213c);
    if ((char)uVar6 != '\0') {
      uVar3 = FUN_00895d00(this,0xc);
      if ((char)uVar3 != '\0') {
        iVar7 = 0;
        do {
          if ((*(int *)((int)this + 0x24) == 6) || (*(int *)((int)this + 0x24) == 4)) {
            dVar9 = strtod((char *)*this_00,(char **)0x0);
            fVar8 = (float)dVar9;
            FUN_00895810(this);
            if (*(int *)((int)this + 0x24) == 0x12) {
              iVar4 = *(int *)((int)this + 0x34);
              *(int *)((int)this + 0x34) = *this_00;
              *this_00 = iVar4;
              uVar3 = *(undefined4 *)((int)this + 0x38);
              *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
              *(undefined4 *)((int)this + 0x14) = uVar3;
              uVar3 = *(undefined4 *)((int)this + 0x3c);
              *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
              *(undefined4 *)((int)this + 0x18) = uVar3;
              FUN_00895810(this);
              fVar8 = fVar8 * 2.55;
            }
            local_c[iVar7] = fVar8;
            iVar7 = iVar7 + 1;
            if (*(int *)((int)this + 0x24) != 0x10) break;
            iVar4 = *(int *)((int)this + 0x34);
            *(int *)((int)this + 0x34) = *this_00;
            *this_00 = iVar4;
            uVar3 = *(undefined4 *)((int)this + 0x38);
            *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
            *(undefined4 *)((int)this + 0x14) = uVar3;
            uVar3 = *(undefined4 *)((int)this + 0x3c);
            *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
            *(undefined4 *)((int)this + 0x18) = uVar3;
            FUN_00895810(this);
          }
        } while (iVar7 < 3);
        if ((iVar7 == 3) && (uVar3 = FUN_00895d00(this,0xd), (char)uVar3 != '\0')) {
          if (0.0 <= local_c[0]) {
            if (255.0 < local_c[0]) {
              local_c[0] = 255.0;
            }
          }
          else {
            local_c[0] = 0.0;
          }
          if (0.0 <= local_c[1]) {
            if (255.0 < local_c[1]) {
              local_c[1] = 255.0;
            }
          }
          else {
            local_c[1] = 0.0;
          }
          fVar8 = 0.0;
          if ((0.0 <= local_c[2]) && (fVar8 = local_c[2], 255.0 < local_c[2])) {
            fVar8 = 255.0;
          }
          uVar2 = FUN_008f2ce0(0xff,(char)(int)local_c[0],(char)(int)local_c[1],(char)(int)fVar8);
          *param_1 = uVar2;
          return CONCAT31((int3)(uVar2 >> 8),1);
        }
      }
      uVar6 = EA_Text_TextStyleReader_Warn(this,0x2600004);
    }
    return uVar6 & 0xffffff00;
  }
  if ((DAT_01667a3c & 1) == 0) {
    DAT_01667a3c = DAT_01667a3c | 1;
  }
  if ((DAT_01667a3c & 2) == 0) {
    DAT_01667a3c = DAT_01667a3c | 2;
  }
  if ((undefined1 *)*this_00 != *(undefined1 **)((int)this + 0x14)) {
    *(undefined1 *)*this_00 = 0;
    *(int *)((int)this + 0x14) = *this_00;
  }
  iVar7 = 0;
  do {
    if (*(char **)((int)this + 4) <= *(char **)this) break;
    cVar1 = **(char **)this;
    iVar4 = (int)cVar1;
    if (((9 < iVar4 - 0x30U) && (5 < iVar4 - 0x61U)) && (5 < iVar4 - 0x41U)) break;
    FUN_005306c0(this_00,cVar1);
    *(int *)this = *(int *)this + 1;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 8);
  uVar2 = strtoul((char *)*this_00,(char **)0x0,0x10);
  iVar7 = *(int *)((int)this + 0x14) - *this_00;
  if (iVar7 != 8) {
    if (iVar7 == 6) {
      *param_1 = uVar2 | 0xff000000;
      uVar3 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (iVar7 == 4) {
      uVar5 = (((uVar2 & 0xf000) << 4 | uVar2 & 0xf00) << 4 | uVar2 & 0xf0) << 4 | uVar2 & 0xf;
      uVar6 = uVar5;
    }
    else {
      if (iVar7 != 3) {
        EA_Text_TextStyleReader_Warn(this,0x2600004);
        uVar6 = FUN_00895810(this);
        return uVar6 & 0xffffff00;
      }
      uVar6 = ((uVar2 & 0xf00) << 4 | uVar2 & 0xf0) << 4 | uVar2 & 0xf;
      uVar5 = uVar6 | 0xfff00000;
    }
    uVar2 = uVar5 << 4 | uVar6;
  }
  *param_1 = uVar2;
  uVar3 = FUN_00895810(this);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_c

// FUN_00896120 @ 0x00896120 (SporeApp(V2).c:721164) [code_label]
bool FUN_00896120(void *this, LPWSTR param_1)
{
  extern uint LAB_008961db();
  undefined4 uVar1;
  LPWSTR pWVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  pWVar2 = param_1;
  do {
    if (*(int *)((int)this + 0x24) == 3) {
      uVar1 = *(undefined4 *)((int)this + 0x34);
      *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x10) = uVar1;
      uVar1 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar1;
      uVar1 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    }
    else {
      if (*(int *)((int)this + 0x24) != 7) {
LAB_008961db: ;
        if (uVar4 < 8) {
          iVar3 = 8 - uVar4;
          pWVar2 = param_1 + uVar4 * 0x20;
          uVar4 = uVar4 + iVar3;
          do {
            *pWVar2 = L'\0';
            pWVar2 = pWVar2 + 0x20;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        return uVar4 != 0;
      }
      uVar1 = *(undefined4 *)((int)this + 0x34);
      *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x10) = uVar1;
      uVar1 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar1;
      uVar1 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    }
    *(undefined4 *)((int)this + 0x18) = uVar1;
    FUN_00895810(this);
    if (uVar4 < 8) {
      StrncpyUTF8ToUTF16(pWVar2,0x20,*(LPCWSTR *)((int)this + 0x34),0xffffffff);
      uVar4 = uVar4 + 1;
      pWVar2 = pWVar2 + 0x20;
    }
    if (*(int *)((int)this + 0x24) != 0x10) goto LAB_008961db;
    uVar1 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar1;
    FUN_00895810(this);
  } while( true );
}

// FUN_00896210 @ 0x00896210 (SporeApp(V2).c:721232) [frame]
int FUN_00896210(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FARR(int, [3], 0x30)
#define local_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [12], 0x10)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_008953b0(this,local_30,param_1);
  if (local_30[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_30[0] + 0x20;
  }
  local_24 = local_10;
  local_1c = &local_4;
  local_10[0] = 0;
  local_20 = local_24;
  local_14 = local_24;
  sym_1_append_0ca1c0(&local_24,(undefined1 *)*param_1,(undefined1 *)param_1[1]);
  local_4 = 0;
  FUN_008954c0(this,local_30,&local_24);
  if (((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined1 *)0x0)) &&
     (local_24 != local_14)) {
    FUN_00f47380((int)local_24);
  }
  return local_30[0] + 0x20;
}
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_4

// FUN_008962d0 @ 0x008962d0 (SporeApp(V2).c:721264) [frame, regvars]
undefined4 FUN_008962d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 0xc,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00896330 @ 0x00896330 (SporeApp(V2).c:721288) [frame, regvars]
undefined4 FUN_00896330(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 0xe,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00896390 @ 0x00896390 (SporeApp(V2).c:721312) [frame, regvars]
undefined4 FUN_00896390(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 0x36,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008963f0 @ 0x008963f0 (SporeApp(V2).c:721336) [frame, regvars]
undefined4 FUN_008963f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 8,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00896450 @ 0x00896450 (SporeApp(V2).c:721360) [frame, regvars]
undefined4 FUN_00896450(void *this, undefined4 *param_1, undefined2 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 8,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined2 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008964b0 @ 0x008964b0 (SporeApp(V2).c:721384) [frame, regvars]
undefined4 FUN_008964b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 6,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00896510 @ 0x00896510 (SporeApp(V2).c:721408) [frame, regvars]
undefined4 FUN_00896510(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 0xc,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00896570 @ 0x00896570 (SporeApp(V2).c:721432) [frame, regvars]
undefined4 FUN_00896570(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 8,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008965d0 @ 0x008965d0 (SporeApp(V2).c:721456) [frame, regvars]
undefined4 FUN_008965d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 0xe,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00896630 @ 0x00896630 (SporeApp(V2).c:721480) [frame, regvars]
undefined4 FUN_00896630(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 10,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00896690 @ 0x00896690 (SporeApp(V2).c:721504) [frame, regvars]
undefined4 FUN_00896690(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 4,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008966f0 @ 0x008966f0 (SporeApp(V2).c:721528)
undefined4 FUN_008966f0(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  undefined4 uVar2;
  uint3 uVar3;
  double dVar4;
  
  if ((*(int *)((int)this + 0x24) != 6) && (*(int *)((int)this + 0x24) != 4)) {
    uVar2 = FUN_00895d40(this,(byte *)"normal");
    uVar3 = (uint3)((uint)uVar2 >> 8);
    if ((char)uVar2 != '\0') {
      *param_1 = param_2;
      return CONCAT31(uVar3,1);
    }
    return (uint)uVar3 << 8;
  }
  dVar4 = strtod(*(char **)((int)this + 0x10),(char **)0x0);
  pfVar1 = param_1;
  *param_1 = (float)dVar4;
  FUN_00895810(this);
  uVar2 = FUN_008962d0(this,&PTR_DAT_01549808,&param_1);
  if ((char)uVar2 != '\0') {
    *pfVar1 = *pfVar1 * ghidra_p2f((void *)(param_1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00896770 @ 0x00896770 (SporeApp(V2).c:721558)
undefined4 FUN_00896770(void *this, int param_1)
{
  undefined4 uVar1;
  uint3 uVar2;
  float *pfVar3;
  
  pfVar3 = (float *)(param_1 + 0x200);
  uVar1 = FUN_008966f0(this,pfVar3,12.0);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00896330(this,&PTR_s_large_015497d0,pfVar3);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00895d40(this,(byte *)"larger");
      if ((char)uVar1 == '\0') {
        uVar1 = FUN_00895d40(this,(byte *)GIMG(0x142ef1c));
        uVar2 = (uint3)((uint)uVar1 >> 8);
        if ((char)uVar1 != '\0') {
          *pfVar3 = *pfVar3 * 0.86956525;
          return CONCAT31(uVar2,1);
        }
        return (uint)uVar2 << 8;
      }
      *pfVar3 = *pfVar3 * 1.15;
    }
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00896800 @ 0x00896800 (SporeApp(V2).c:721588) [code_label]
undefined4 FUN_00896800(void *this, int param_1)
{
  extern uint LAB_00896831();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  double dVar8;
  
  if (*(int *)((int)this + 0x24) == 3) {
    pbVar6 = *(byte **)((int)this + 0x10);
    pbVar2 = &DAT_01411ba8;
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_00896831: ;
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_00896836;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_00896831;
      pbVar2 = pbVar2 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00896836: ;
    if (iVar3 == 0) {
      uVar4 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  uVar5 = FUN_00896630(this,&PTR_s_depressed_015496f0,(uint *)(param_1 + 0x218));
  if (((char)uVar5 != '\0') && ((uVar5 = *(uint *)((int)this + 0x24), uVar5 == 6 || (uVar5 == 4))))
  {
    dVar8 = strtod(*(char **)((int)this + 0x10),(char **)0x0);
    *(float *)(param_1 + 0x21c) = (float)dVar8;
    FUN_00895810(this);
    uVar5 = FUN_00895d90(this,(float *)(param_1 + 0x220));
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_00895e30(this,(ulong *)(param_1 + 0x22c));
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_00895e30(this,(ulong *)(param_1 + 0x230));
        if ((char)uVar5 != '\0') {
          uVar5 = *(uint *)(param_1 + 0x218);
          if ((uVar5 == 3) || (uVar5 == 4)) {
            uVar5 = FUN_00895e30(this,(ulong *)(param_1 + 0x234));
            if ((char)uVar5 == '\0') return uVar5 & 0xffffff00;
          }
          return CONCAT31((int3)(uVar5 >> 8),1);
        }
      }
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_00896900 @ 0x00896900 (SporeApp(V2).c:721653) [frame, regvars]
#undef PTR_s_background_color_01549518
#undef PTR_s_line_through_01549648
#define PTR_s_background_color_01549518 (*(undefined4 *)GIMG(0x1549518))
#define PTR_s_line_through_01549648 (*(undefined4 *)GIMG(0x1549648))
uint FUN_00896900(void *this, LPWSTR param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined3 extraout_var;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar3 = FUN_00896390(this,&PTR_s_background_color_01549518,&local_4);
  if ((char)uVar3 == '\0') {
    uVar4 = EA_Text_TextStyleReader_Warn(this,0x2600008);
    return uVar4 & 0xffffff00;
  }
  if (*(int *)((int)this + 0x24) != 10) {
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar3 = *(undefined4 *)((int)this + 0x34);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x10) = uVar3;
  uVar3 = *(undefined4 *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
  *(undefined4 *)((int)this + 0x14) = uVar3;
  uVar3 = *(undefined4 *)((int)this + 0x3c);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x18) = uVar3;
  FUN_00895810(this);
  switch((int)(local_4)) {
  case 0x0: ;
    uVar4 = FUN_00895e30(this,(ulong *)(param_1 + 0x114));
    return uVar4;
  case 0x1: ;
    uVar4 = FUN_00895e30(this,(ulong *)(param_1 + 0x112));
    return uVar4;
  case 0x2: ;
    uVar4 = FUN_00896630(this,&PTR_s_context_01549798,(undefined4 *)(param_1 + 0x130));
    return uVar4;
  case 0x3: ;
    do {
      do {
        uVar3 = FUN_008964b0(this,&PTR_s_italic_015495f0,(undefined4 *)(param_1 + 0x102));
      } while ((char)uVar3 != '\0');
      uVar3 = FUN_00896690(this,&PTR_s_normal_01549628,(undefined4 *)(param_1 + 0x106));
    } while (((char)uVar3 != '\0') ||
            (uVar3 = FUN_008963f0(this,&PTR_DAT_01549608,(undefined4 *)(param_1 + 0x104)),
            (char)uVar3 != '\0'));
    uVar3 = FUN_00896770(this,(int)param_1);
    if (((char)uVar3 != '\0') && (bVar1 = FUN_00896120(this,param_1), bVar1)) {
      return 1;
    }
    break;
  case 0x4: ;
    uVar4 = FUN_00896800(this,(int)param_1);
    return uVar4;
  case 0x5: ;
    uVar4 = FUN_00896690(this,&PTR_s_after_01549788,(undefined4 *)(param_1 + 0x12e));
    return uVar4;
  case 0x6: ;
    uVar4 = FUN_00896630(this,&PTR_s_accent_01549760,(undefined4 *)(param_1 + 300));
    return uVar4;
  case 0x7: ;
    bVar1 = FUN_00896120(this,param_1);
    return CONCAT31(extraout_var,bVar1);
  case 0x8: ;
    uVar4 = FUN_00896690(this,&PTR_s_fixed_01549638,(undefined4 *)(param_1 + 0x108));
    return uVar4;
  case 0x9: ;
    uVar4 = FUN_00896770(this,(int)param_1);
    return uVar4;
  case 0xa: ;
    uVar4 = FUN_008964b0(this,&PTR_DAT_015496d8,(undefined4 *)(param_1 + 0x10a));
    return uVar4;
  case 0xb: ;
    uVar4 = FUN_008966f0(this,(float *)(param_1 + 0x134),1.0);
    return uVar4;
  case 0xc: ;
    uVar4 = FUN_008964b0(this,&PTR_s_italic_015495f0,(undefined4 *)(param_1 + 0x102));
    return uVar4;
  case 0xd: ;
    uVar4 = FUN_00896690(this,&PTR_s_normal_01549628,(undefined4 *)(param_1 + 0x106));
    return uVar4;
  case 0xe: ;
    uVar3 = FUN_00895d90(this,(float *)(param_1 + 0x104));
    if ((char)uVar3 != '\0') {
      return 1;
    }
    uVar3 = FUN_008963f0(this,&PTR_DAT_01549608,(undefined4 *)(param_1 + 0x104));
    if ((char)uVar3 != '\0') {
      return 1;
    }
    break;
  case 0xf: ;
    uVar4 = FUN_008966f0(this,(float *)(param_1 + 0x136),0.0);
    return uVar4;
  case 0x10: ;
    uVar4 = FUN_008966f0(this,(float *)(param_1 + 0x13a),0.0);
    return uVar4;
  case 0x11: ;
    uVar4 = FUN_00896690(this,&PTR_DAT_015497c0,(undefined4 *)(param_1 + 0x132));
    return uVar4;
  case 0x12: ;
    uVar4 = FUN_00896570(this,&PTR_s_center_01549680,(undefined4 *)(param_1 + 0x122));
    return uVar4;
  case 0x13: ;
    uVar3 = FUN_00896450(this,&PTR_s_line_through_01549648,(undefined2 *)&local_4);
    cVar2 = (char)uVar3;
    while (cVar2 != '\0') {
      if ((short)local_4 == 0) {
        param_1[0x11c] = L'\0';
        param_1[0x11d] = L'\0';
      }
      else {
        *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | (uint)local_4 & 0xffff;
      }
      uVar3 = FUN_00896450(this,&PTR_s_line_through_01549648,(undefined2 *)&local_4);
      cVar2 = (char)uVar3;
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x14: ;
    uVar4 = FUN_00896510(this,&PTR_s_distribute_01549718,(undefined4 *)(param_1 + 0x126));
    return uVar4;
  case 0x15: ;
    uVar4 = FUN_008964b0(this,&PTR_DAT_01549748,(undefined4 *)(param_1 + 0x12a));
    return uVar4;
  case 0x16: ;
    uVar4 = FUN_008964b0(this,&PTR_s_bottom_01549668,(undefined4 *)(param_1 + 0x124));
    return uVar4;
  case 0x17: ;
    uVar4 = FUN_008966f0(this,(float *)(param_1 + 0x138),0.0);
    return uVar4;
  case 0x18: ;
    uVar3 = FUN_008965d0(this,&PTR_s_emergency_015496a0,(undefined4 *)(param_1 + 0x128));
    return CONCAT31((int3)((uint)uVar3 >> 8),(char)uVar3 != '\0');
  default: ;
    local_4 = (void *)EA_Text_TextStyleReader_Warn(this,0x2600008);
  case 0x19: ;
    return (uint)local_4 & 0xffffff00;
  }
  return 0;
}
#undef local_4
#undef PTR_s_background_color_01549518
#undef PTR_s_line_through_01549648

// FUN_00896d60 @ 0x00896d60 (SporeApp(V2).c:721800) [ci_lift, code_label, frame, vcall_unknown_this]
#undef _DAT_01667a38
#define _DAT_01667a38 (*(undefined4 *)GIMG(0x1667a38))
uint FUN_00896d60_ghidra(void *this, char *param_1, uint param_2, ulong *param_3, LPWSTR param_4)
{
  GHIDRA_FRAME(0x2c8);
  extern uint LAB_00896fd2();
  extern uint LAB_00897044();
  extern uint LAB_00897103();
  extern uint LAB_0089711b();
  extern uint LAB_00897332();
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  ulong *puVar9;
  undefined1 *puVar10;
  int iVar11;
  WCHAR *pWVar12;
#define apcStack_2c8 GHIDRA_FARR(char *, [2], 0x2c8)
#define iStack_2c0 GHIDRA_FVAR(int, 0x2c0)
#define local_2b8 GHIDRA_FARR(undefined1 *, [5], 0x2b8)
#define auStack_2a4 GHIDRA_FARR(undefined1, [12], 0x2a4)
#define auStack_298 GHIDRA_FARR(undefined1, [32], 0x298)
#define local_278 GHIDRA_FARR(WCHAR, [256], 0x278)
#define local_78 GHIDRA_FARR(WCHAR, [60], 0x78)
  
  while (*(int *)((int)this + 0x24) == 9) {
    uVar5 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar5;
    FUN_00895810(this);
    iVar11 = 0;
    pWVar12 = local_278;
    while (iVar2 = *(int *)((int)this + 0x24), iVar2 != 0xb) {
      if (iVar2 == 3) {
        uVar5 = *(undefined4 *)((int)this + 0x34);
        *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)this + 0x10) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      }
      else {
        if (iVar2 != 7) {
          uVar4 = 0;
          if (*(code **)((int)this + 0x388) != (code *)0x0) {
            uVar4 = (**(code **)((int)this + 0x388))
                              (0x2600007,*(undefined4 *)((int)this + 0x28),
                               *(undefined4 *)((int)this + 0x38c));
          }
          *(undefined4 *)((int)this + 0x390) = 0x2600007;
          return uVar4 & 0xffffff00;
        }
        uVar5 = *(undefined4 *)((int)this + 0x34);
        *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)this + 0x10) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      }
      *(undefined4 *)((int)this + 0x18) = uVar5;
      FUN_00895810(this);
      iVar2 = *(int *)((int)this + 0x38);
      iVar3 = *(int *)((int)this + 0x34);
      if ((pWVar12 + (iVar2 - iVar3) + 1 < local_78) && (iVar11 < 0x10)) {
        StrncpyUTF8ToUTF16(pWVar12,(int)local_78 - (int)pWVar12 >> 1,*(LPCWSTR *)((int)this + 0x34),
                     0xffffffff);
        local_2b8[iVar11] = (undefined1 *)pWVar12;
        iVar11 = iVar11 + 1;
        pWVar12 = pWVar12 + (iVar2 - iVar3) + 1;
      }
    }
    uVar5 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar5;
    FUN_00895810(this);
    if (*(code **)((int)this + 0x380) != (code *)0x0) {
      (**(code **)((int)this + 0x380))(iVar11,local_2b8,*(undefined4 *)((int)this + 900));
    }
  }
  *param_1 = '\0';
  if (*(int *)((int)this + 0x24) == 3) {
    uVar5 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
LAB_00896f3f: ;
    *(undefined4 *)((int)this + 0x18) = uVar5;
    FUN_00895810(this);
    Strlcpy8(param_1,*(char **)((int)this + 0x34),param_2);
    if (*(int *)((int)this + 0x24) != 0xc) goto LAB_00896fd2;
    uVar5 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar5;
    FUN_00895810(this);
    uVar5 = FUN_00895dd0(this,param_3);
    if ((char)uVar5 == '\0') {
      uVar4 = FUN_00894ca0(this,0x2600005);
      return uVar4 & 0xffffff00;
    }
    uVar5 = FUN_00895d00(this,0xd);
    if ((char)uVar5 != '\0') goto LAB_00896fd2;
    uVar5 = 0x2600005;
  }
  else {
    if (*(int *)((int)this + 0x24) == 7) {
      uVar5 = *(undefined4 *)((int)this + 0x34);
      *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x10) = uVar5;
      uVar5 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar5;
      uVar5 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      goto LAB_00896f3f;
    }
LAB_00896fd2: ;
    if (*(int *)((int)this + 0x24) == 10) {
      uVar5 = *(undefined4 *)((int)this + 0x34);
      *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x10) = uVar5;
      uVar5 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar5;
      uVar5 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      *(undefined4 *)((int)this + 0x18) = uVar5;
      FUN_00895810(this);
      apcStack_2c8[0] = (char *)0x0;
      if (*(int *)((int)this + 0x24) == 3) {
        uVar5 = *(undefined4 *)((int)this + 0x34);
        *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)this + 0x10) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x18) = uVar5;
        FUN_00895810(this);
LAB_00897044: ;
        local_2b8[0] = auStack_2a4;
        local_2b8[2] = auStack_298;
        auStack_2a4[0] = 0;
        local_2b8[1] = local_2b8[0];
        local_2b8[4] = local_2b8[0];
        sym_1_append_0ca1c0(local_2b8,*(undefined1 **)((int)this + 0x34),
                     *(undefined1 **)((int)this + 0x34) +
                     (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)));
        piVar6 = (int *)FUN_008953b0((void *)((int)this + 0x44),apcStack_2c8,local_2b8);
        iVar11 = *piVar6;
        if (((1 < (int)local_2b8[2] - (int)local_2b8[0]) && (local_2b8[0] != (undefined1 *)0x0)) &&
           (local_2b8[0] != local_2b8[4])) {
          FUN_00f47380((int)local_2b8[0]);
        }
        if (iVar11 != *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x4c) * 4)) {
          pcVar8 = *(char **)(iVar11 + 0x20);
          goto LAB_008970e4;
        }
      }
      else {
        uVar5 = FUN_00895d00(this,7);
        if ((char)uVar5 != '\0') goto LAB_00897044;
        uVar5 = FUN_00895dd0(this,(ulong *)apcStack_2c8);
        pcVar8 = apcStack_2c8[0];
        if ((char)uVar5 == '\0') goto LAB_00897103;
LAB_008970e4: ;
        puVar7 = FUN_00894670(*(void **)((int)this + 0x20),pcVar8,(undefined4 *)param_4);
        if (puVar7 != (undefined4 *)0x0) goto LAB_0089711b;
      }
      uVar5 = 0x2600006;
    }
    else {
LAB_00897103: ;
      puVar7 = (undefined4 *)sym_0TextStyle(local_278);
      sym_4TextStyle(param_4,puVar7);
LAB_0089711b: ;
      if (*(int *)((int)this + 0x24) == 0xe) {
        uVar5 = *(undefined4 *)((int)this + 0x34);
        *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)this + 0x10) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x18) = uVar5;
        FUN_00895810(this);
        if (*(uint *)this < *(uint *)((int)this + 4)) {
          do {
            if (*(int *)((int)this + 0x24) == 0xf) {
              uVar5 = *(undefined4 *)((int)this + 0x34);
              *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
              *(undefined4 *)((int)this + 0x10) = uVar5;
              uVar5 = *(undefined4 *)((int)this + 0x38);
              *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
              *(undefined4 *)((int)this + 0x14) = uVar5;
              uVar5 = *(undefined4 *)((int)this + 0x3c);
              *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
              *(undefined4 *)((int)this + 0x18) = uVar5;
              FUN_00895810(this);
              pcVar8 = param_1;
              do {
                cVar1 = *pcVar8;
                pcVar8 = pcVar8 + 1;
              } while (cVar1 != '\0');
              puVar10 = (undefined1 *)0x0;
              if ((int)pcVar8 - (int)(param_1 + 1) != 0) {
                FUN_005e96a0(apcStack_2c8,param_1,(int)pcVar8 - (int)(param_1 + 1));
                pcVar8 = apcStack_2c8[0];
                FUN_00895370(local_2b8,apcStack_2c8[0]);
                puVar9 = (ulong *)FUN_00896210((void *)((int)this + 0x44),local_2b8);
                *puVar9 = *param_3;
                puVar10 = local_2b8[0];
                if (((1 < (int)local_2b8[2] - (int)local_2b8[0]) &&
                    (local_2b8[0] != (undefined1 *)0x0)) && (local_2b8[0] != local_2b8[4])) {
                  puVar10 = (undefined1 *)FUN_00f47380((int)local_2b8[0]);
                }
                if ((1 < iStack_2c0 - (int)pcVar8) && (pcVar8 != (char *)0x0)) {
                  puVar10 = (undefined1 *)FUN_00f47380((int)pcVar8);
                }
              }
              return CONCAT31((int3)((uint)puVar10 >> 8),1);
            }
            uVar4 = FUN_00896900(this,param_4);
            if ((char)uVar4 == '\0') {
              *(int *)((int)this + 0x394) = *(int *)((int)this + 0x394) + 1;
              if (*(code **)((int)this + 0x388) != (code *)0x0) {
                (**(code **)((int)this + 0x388))
                          (0x2600009,*(undefined4 *)((int)this + 0x28),
                           *(undefined4 *)((int)this + 0x38c));
              }
              *(undefined4 *)((int)this + 0x390) = 0x2600009;
              if ((_DAT_01667a38 & 1) == 0) {
                _DAT_01667a38 = _DAT_01667a38 | 1;
              }
              if (*(int *)((int)this + 0x24) != 0xb) {
                FUN_00895040(this);
                pcVar8 = *(char **)this;
                if ((pcVar8 < *(char **)((int)this + 4)) && (*pcVar8 == ';')) {
                  *(char **)this = pcVar8 + 1;
                }
              }
              FUN_00895810(this);
              *(int *)((int)this + 0x394) = *(int *)((int)this + 0x394) + 1;
              if (*(code **)((int)this + 0x388) != (code *)0x0) {
                (**(code **)((int)this + 0x388))
                          (0x2600009,*(undefined4 *)((int)this + 0x28),
                           *(undefined4 *)((int)this + 0x38c));
              }
              *(undefined4 *)((int)this + 0x390) = 0x2600009;
            }
            else if (*(int *)((int)this + 0x24) == 0xb) {
              uVar5 = *(undefined4 *)((int)this + 0x34);
              *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
              *(undefined4 *)((int)this + 0x10) = uVar5;
              uVar5 = *(undefined4 *)((int)this + 0x38);
              *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
              *(undefined4 *)((int)this + 0x14) = uVar5;
              uVar5 = *(undefined4 *)((int)this + 0x3c);
              *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
              *(undefined4 *)((int)this + 0x18) = uVar5;
              FUN_00895810(this);
            }
            else if (*(int *)((int)this + 0x24) != 0xf) {
              EA_Text_TextStyleReader_Warn(this,0x2600009);
              FUN_00895cc0(this);
            }
          } while (*(uint *)this < *(uint *)((int)this + 4));
        }
        uVar5 = 0x2600009;
      }
      else {
        uVar4 = 0;
        if (*(int *)((int)this + 0x24) == 0) goto LAB_00897332;
        uVar5 = 0x2600002;
      }
    }
  }
  uVar4 = FUN_00894ca0(this,uVar5);
LAB_00897332: ;
  return uVar4 & 0xffffff00;
}
#undef apcStack_2c8
#undef iStack_2c0
#undef local_2b8
#undef auStack_2a4
#undef auStack_298
#undef local_278
#undef local_78
#undef _DAT_01667a38

// FUN_00897350 @ 0x00897350 (SporeApp(V2).c:722109) [frame]
undefined4 FUN_00897350(uint *param_1)
{
  GHIDRA_FRAME(0x2c0);
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
#define local_2c0 GHIDRA_FVAR(undefined4 *, 0x2c0)
#define local_2bc GHIDRA_FVAR(undefined1 *, 0x2bc)
#define local_2b8 GHIDRA_FVAR(undefined1 *, 0x2b8)
#define local_2b4 GHIDRA_FVAR(undefined1 *, 0x2b4)
#define local_2ac GHIDRA_FVAR(undefined1 *, 0x2ac)
#define local_2a8 GHIDRA_FARR(undefined1, [12], 0x2a8)
#define local_29c GHIDRA_FARR(undefined1, [4], 0x29c)
#define local_298 GHIDRA_FARR(char, [32], 0x298)
#define local_278 GHIDRA_FARR(WCHAR, [316], 0x278)
  
  sym_0TextStyle(local_278);
  puVar7 = (undefined1 *)*param_1;
  local_2c0 = (undefined4 *)0xfffffffe;
  if (puVar7 < (undefined1 *)param_1[1]) {
    do {
      uVar2 = FUN_00896d60(param_1,local_298,0x20,(ulong *)&local_2c0,local_278);
      if ((char)uVar2 == '\0') {
        return uVar2 & 0xffffff00;
      }
      puVar3 = AddStyle((void *)param_1[8],local_2c0,(undefined4 *)local_278);
      pcVar4 = local_298;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      puVar7 = (undefined1 *)0x0;
      local_2c0 = puVar3;
      if (pcVar4 != local_298 + 1) {
        local_2bc = local_2a8;
        local_2b4 = local_29c;
        local_2a8[0] = 0;
        pcVar4 = local_298;
        do {
          pcVar5 = pcVar4;
          pcVar4 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        local_2b8 = local_2bc;
        local_2ac = local_2bc;
        sym_1_append_0ca1c0(&local_2bc,local_298,pcVar5);
        puVar6 = (undefined4 *)FUN_00896210(param_1 + 0x11,&local_2bc);
        *puVar6 = puVar3;
        puVar7 = local_2bc;
        if (((1 < (int)local_2b4 - (int)local_2bc) && (local_2bc != (undefined1 *)0x0)) &&
           (local_2bc != local_2ac)) {
          puVar7 = (undefined1 *)FUN_00f47380((int)local_2bc);
        }
      }
    } while (*param_1 < param_1[1]);
  }
  return CONCAT31((int3)((uint)puVar7 >> 8),1);
}
#undef local_2c0
#undef local_2bc
#undef local_2b8
#undef local_2b4
#undef local_2ac
#undef local_2a8
#undef local_29c
#undef local_298
#undef local_278

// FUN_00897460 @ 0x00897460 (SporeApp(V2).c:722173) [ci_lift, frame]
void * FUN_00897460_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x78,600,0x28,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x2d0;
  local_8 = 0x28;
  local_10 = (int)param_1 + 0x78;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00894f90(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_008950f0(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00897530 @ 0x00897530 (SporeApp(V2).c:722207) [ci_lift]
uint * FUN_00897530_ghidra(void *this, uint param_1, uint param_2, uint param_3)
{
  *(uint *)((int)this + 4) = param_3;
  *(uint *)this = param_2;
  *(uint *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = 1;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined **)((int)this + 0x18) = &DAT_01667bad;
  *(uint *)((int)this + 0x20) = param_1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined **)((int)this + 0x34) = &_Src_01667bac;
  *(undefined **)((int)this + 0x38) = &_Src_01667bac;
  *(undefined **)((int)this + 0x3c) = &DAT_01667bad;
  FUN_00897460((void *)((int)this + 0x44));
  *(undefined4 *)((int)this + 0x380) = 0;
  *(undefined4 *)((int)this + 900) = 0;
  *(undefined4 *)((int)this + 0x388) = 0;
  *(undefined4 *)((int)this + 0x38c) = 0;
  *(undefined4 *)((int)this + 0x390) = 0;
  *(undefined4 *)((int)this + 0x394) = 0;
  FUN_00895810(this);
  return this;
}

// FUN_008975c0 @ 0x008975c0 (SporeApp(V2).c:722238)
float10 FUN_008975c0(int param_1)
{
  double dVar1;
  double dVar2;
  
  dVar1 = floor((double)*(float *)(param_1 + 0xa0));
  dVar2 = ceil((double)*(float *)(param_1 + 0xa4));
  return (float10)(float)dVar1 - (float10)dVar2;
}

// FUN_00897600 @ 0x00897600 (SporeApp(V2).c:722251)
void FUN_00897600(void *this, undefined4 param_1)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  return;
}

// Reset_0dc590 @ 0x00897620 (SporeApp(V2).c:722261)
void Reset_0dc590(void *this, int param_1)
{
  *(undefined4 *)((int)this + 4) = 0;
  if (param_1 != 0) {
    *(int *)this = param_1;
  }
  return;
}

// FUN_00897640 @ 0x00897640 (SporeApp(V2).c:722273)
void FUN_00897640(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 0x3c0) = param_1;
  *(undefined4 *)((int)this + 0x3c4) = param_2;
  *(undefined4 *)((int)this + 0x3c8) = param_3;
  return;
}

// GetDefaultTextStyle @ 0x00897670 (SporeApp(V2).c:722284)
int GetDefaultTextStyle(int param_1)
{
  return param_1 + 0xfc;
}

// GetLineState @ 0x00897680 (SporeApp(V2).c:722292)
undefined4 GetLineState(int param_1)
{
  return *(undefined4 *)(param_1 + 0x414);
}

// GetEndCharIndex @ 0x00897690 (SporeApp(V2).c:722300)
undefined4 GetEndCharIndex(int param_1)
{
  return *(undefined4 *)(param_1 + 0x40c);
}

// GetLineLayout @ 0x008976a0 (SporeApp(V2).c:722308)
int GetLineLayout(int param_1)
{
  return param_1 + 0x418;
}

// FUN_008976b0 @ 0x008976b0 (SporeApp(V2).c:722316)
void FUN_008976b0(void *this, undefined4 param_1, uint param_2, uint param_3)
{
  switch(param_1) {
  case 2: ;
    FUN_008a2b10(this,param_2,param_3);
    return;
  default: ;
    FUN_008a3430(this,param_2,param_3);
    return;
  case 4: ;
  case 0xe: ;
  case 0x13: ;
  case 0x14: ;
  case 0x1a: ;
  case 0x1f: ;
  case 0x21: ;
  case 0x26: ;
  case 0x2a: ;
  case 0x2f: ;
  case 0x30: ;
  case 0x33: ;
    thunk_FUN_008a3430(this,param_2,param_3);
    return;
  case 0x16: ;
    FUN_008a37e0(this,param_2,param_3);
    return;
  case 0x18: ;
    FUN_008a3ab0(this,param_2,param_3);
    return;
  case 0x32: ;
    FUN_008a48b0(this,param_2,param_3);
    return;
  }
}

// FUN_00897830 @ 0x00897830 (SporeApp(V2).c:722382)
void FUN_00897830(void *this, int param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  *(undefined4 *)(param_1 + 8) = 0;
  *(float *)(param_1 + 4) = param_2;
  *(float *)(param_1 + 0x10) = param_2 + param_3[2];
  *(float *)(param_1 + 0x14) = -(*(float *)((int)this + 0x378) * param_3[3]);
  *(float *)(param_1 + 0x18) = *param_3 + param_3[2] + param_2;
  *(float *)(param_1 + 0x1c) = -((param_3[3] - param_3[1]) * *(float *)((int)this + 0x378));
  *(float *)(param_1 + 0xc) = param_3[4];
  return;
}

// FUN_008978b0 @ 0x008978b0 (SporeApp(V2).c:722397)
void FUN_008978b0(uint param_1, uint param_2, double param_3_, double param_4_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = param_3 + param_4;
  if (param_1 < param_2) {
    iVar1 = (param_2 - param_1) + 0x1f;
    if (3 < (int)(iVar1 + (iVar1 >> 0x1f & 0x1fU)) >> 5) {
      do {
        fVar3 = fVar4 - *(float *)(param_1 + 4);
        fVar2 = (fVar3 - *(float *)(param_1 + 4)) - *(float *)(param_1 + 0xc);
        *(float *)(param_1 + 0x10) = fVar2 + *(float *)(param_1 + 0x10);
        *(float *)(param_1 + 0x18) = fVar2 + *(float *)(param_1 + 0x18);
        *(float *)(param_1 + 4) = fVar3;
        *(float *)(param_1 + 0xc) = -*(float *)(param_1 + 0xc);
        fVar3 = fVar4 - *(float *)(param_1 + 0x24);
        fVar2 = (fVar3 - *(float *)(param_1 + 0x24)) - *(float *)(param_1 + 0x2c);
        *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + fVar2;
        *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + fVar2;
        *(float *)(param_1 + 0x24) = fVar3;
        *(float *)(param_1 + 0x2c) = -*(float *)(param_1 + 0x2c);
        fVar3 = fVar4 - *(float *)(param_1 + 0x44);
        fVar2 = (fVar3 - *(float *)(param_1 + 0x44)) - *(float *)(param_1 + 0x4c);
        *(float *)(param_1 + 0x50) = fVar2 + *(float *)(param_1 + 0x50);
        *(float *)(param_1 + 0x44) = fVar3;
        *(float *)(param_1 + 0x58) = fVar2 + *(float *)(param_1 + 0x58);
        *(float *)(param_1 + 0x4c) = -*(float *)(param_1 + 0x4c);
        fVar3 = fVar4 - *(float *)(param_1 + 100);
        fVar2 = (fVar3 - *(float *)(param_1 + 100)) - *(float *)(param_1 + 0x6c);
        *(float *)(param_1 + 0x70) = *(float *)(param_1 + 0x70) + fVar2;
        *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x78) + fVar2;
        *(float *)(param_1 + 100) = fVar3;
        *(float *)(param_1 + 0x6c) = -*(float *)(param_1 + 0x6c);
        param_1 = param_1 + 0x80;
      } while ((int)param_1 < (int)(param_2 - 0x60));
    }
    for (; param_1 < param_2; param_1 = param_1 + 0x20) {
      fVar3 = fVar4 - *(float *)(param_1 + 4);
      fVar2 = (fVar3 - *(float *)(param_1 + 4)) - *(float *)(param_1 + 0xc);
      *(float *)(param_1 + 0x10) = fVar2 + *(float *)(param_1 + 0x10);
      *(float *)(param_1 + 0x18) = fVar2 + *(float *)(param_1 + 0x18);
      *(float *)(param_1 + 4) = fVar3;
      *(float *)(param_1 + 0xc) = -*(float *)(param_1 + 0xc);
    }
  }
  return;
}

// FUN_00897a60 @ 0x00897a60 (SporeApp(V2).c:722451)
int FUN_00897a60(int param_1, int param_2, short *param_3, short *param_4)
{
  int iVar1;
  short *psVar2;
  
  iVar1 = param_2;
  if (param_1 != param_2) {
    while (iVar1 = param_1, param_3 != param_4) {
      psVar2 = param_3;
      while (*(short *)(param_1 + -2) != *psVar2) {
        psVar2 = psVar2 + 1;
        if (psVar2 == param_4) {
          return param_1;
        }
      }
      if (psVar2 == param_4) {
        return param_1;
      }
      param_1 = param_1 + -2;
      if (param_1 == param_2) {
        return param_2;
      }
    }
  }
  return iVar1;
}

// FUN_00897ab0 @ 0x00897ab0 (SporeApp(V2).c:722481)
int FUN_00897ab0(void *this, uint param_1)
{
  if (param_1 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    return *(int *)(*(int *)((int)this + 0x68) + param_1 * 4);
  }
  return *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
}

// FUN_00897ae0 @ 0x00897ae0 (SporeApp(V2).c:722492)
void FUN_00897ae0(void *this, uint param_1, uint param_2, int *param_3, int *param_4)
{
  int iVar1;
  
  if (param_1 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    iVar1 = *(int *)(*(int *)((int)this + 0x68) + param_1 * 4);
  }
  else {
    iVar1 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
  }
  *param_3 = iVar1;
  if (param_2 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    *param_4 = *(int *)(*(int *)((int)this + 0x68) + param_2 * 4);
    return;
  }
  *param_4 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
  return;
}

// FUN_00897b40 @ 0x00897b40 (SporeApp(V2).c:722514)
void FUN_00897b40(void *this, double param_1_, double param_2_, int param_3, int param_4)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((0.1 < ABS(param_1)) || (0.1 < ABS(param_2))) {
    uVar2 = param_3 * 0x20 + *(int *)((int)this + 0x54);
    uVar3 = param_4 * 0x20 + *(int *)((int)this + 0x54);
    if (uVar2 < uVar3) {
      iVar1 = (uVar3 - uVar2) + 0x1f;
      if (3 < (int)(iVar1 + (iVar1 >> 0x1f & 0x1fU)) >> 5) {
        do {
          *(float *)(uVar2 + 4) = param_1 + *(float *)(uVar2 + 4);
          *(float *)(uVar2 + 8) = param_2 + *(float *)(uVar2 + 8);
          *(float *)(uVar2 + 0x10) = param_1 + *(float *)(uVar2 + 0x10);
          *(float *)(uVar2 + 0x14) = param_2 + *(float *)(uVar2 + 0x14);
          *(float *)(uVar2 + 0x18) = param_1 + *(float *)(uVar2 + 0x18);
          *(float *)(uVar2 + 0x1c) = param_2 + *(float *)(uVar2 + 0x1c);
          *(float *)(uVar2 + 0x24) = param_1 + *(float *)(uVar2 + 0x24);
          *(float *)(uVar2 + 0x28) = param_2 + *(float *)(uVar2 + 0x28);
          *(float *)(uVar2 + 0x30) = param_1 + *(float *)(uVar2 + 0x30);
          *(float *)(uVar2 + 0x34) = param_2 + *(float *)(uVar2 + 0x34);
          *(float *)(uVar2 + 0x38) = param_1 + *(float *)(uVar2 + 0x38);
          *(float *)(uVar2 + 0x3c) = param_2 + *(float *)(uVar2 + 0x3c);
          *(float *)(uVar2 + 0x44) = param_1 + *(float *)(uVar2 + 0x44);
          *(float *)(uVar2 + 0x48) = param_2 + *(float *)(uVar2 + 0x48);
          *(float *)(uVar2 + 0x50) = param_1 + *(float *)(uVar2 + 0x50);
          *(float *)(uVar2 + 0x54) = param_2 + *(float *)(uVar2 + 0x54);
          *(float *)(uVar2 + 0x58) = param_1 + *(float *)(uVar2 + 0x58);
          *(float *)(uVar2 + 0x5c) = param_2 + *(float *)(uVar2 + 0x5c);
          *(float *)(uVar2 + 100) = param_1 + *(float *)(uVar2 + 100);
          *(float *)(uVar2 + 0x68) = param_2 + *(float *)(uVar2 + 0x68);
          *(float *)(uVar2 + 0x70) = param_1 + *(float *)(uVar2 + 0x70);
          *(float *)(uVar2 + 0x74) = param_2 + *(float *)(uVar2 + 0x74);
          *(float *)(uVar2 + 0x78) = param_1 + *(float *)(uVar2 + 0x78);
          *(float *)(uVar2 + 0x7c) = param_2 + *(float *)(uVar2 + 0x7c);
          uVar2 = uVar2 + 0x80;
        } while ((int)uVar2 < (int)(uVar3 - 0x60));
      }
      for (; uVar2 < uVar3; uVar2 = uVar2 + 0x20) {
        *(float *)(uVar2 + 4) = param_1 + *(float *)(uVar2 + 4);
        *(float *)(uVar2 + 8) = param_2 + *(float *)(uVar2 + 8);
        *(float *)(uVar2 + 0x10) = param_1 + *(float *)(uVar2 + 0x10);
        *(float *)(uVar2 + 0x14) = param_2 + *(float *)(uVar2 + 0x14);
        *(float *)(uVar2 + 0x18) = param_1 + *(float *)(uVar2 + 0x18);
        *(float *)(uVar2 + 0x1c) = param_2 + *(float *)(uVar2 + 0x1c);
      }
    }
  }
  return;
}

// FUN_00897d60 @ 0x00897d60 (SporeApp(V2).c:722570)
int FUN_00897d60(int param_1)
{
  float fVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  float fVar7;
  
  uVar4 = *(uint *)(param_1 + 0x90);
  if (uVar4 != 0) {
    psVar6 = (short *)(*(int *)(param_1 + 4) + -2 + uVar4 * 2);
    do {
      sVar2 = *psVar6;
      if (((sVar2 != 0x20) && (sVar2 != 0xa0)) && (sVar2 != 0x3000)) break;
      uVar4 = uVar4 - 1;
      psVar6 = psVar6 + -1;
    } while (uVar4 != 0);
  }
  *(uint *)(param_1 + 0x94) = uVar4;
  if (uVar4 < (uint)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2)) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x68) + uVar4 * 4);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 1;
  }
  if (iVar5 == 0) {
    fVar7 = 0.0;
    iVar5 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x54);
    iVar5 = iVar5 * 0x20;
    fVar1 = *(float *)(iVar3 + -0x14 + iVar5);
    fVar7 = *(float *)(iVar3 + -0x1c + iVar5);
    iVar5 = iVar3 + -0x20 + iVar5;
    if (0.0 < fVar1) {
      *(float *)(param_1 + 0x9c) = fVar7 + fVar1;
      return iVar5;
    }
  }
  *(float *)(param_1 + 0x9c) = fVar7;
  return iVar5;
}

// FUN_00897f90 @ 0x00897f90 (SporeApp(V2).c:722713)
void FUN_00897f90(void *this, uint param_1, int param_2, float *param_3)
{
  uint *puVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  
  pfVar2 = param_3;
  *param_3 = 0.0;
  param_3[1] = 0.0;
  uVar6 = *(int *)((int)this + 0x58) - *(int *)((int)this + 0x54) >> 5;
  if (uVar6 != 0) {
    if (param_1 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
      uVar4 = *(uint *)(*(int *)((int)this + 0x68) + param_1 * 4);
    }
    else {
      uVar4 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
    }
    if (uVar6 <= uVar4) {
      uVar4 = uVar6 - 1;
      param_2 = 1;
    }
    uVar7 = uVar4 * 0x20 + *(int *)((int)this + 0x54);
    puVar1 = (uint *)(*(int *)((int)this + 0x40) + uVar4 * 8);
    uVar4 = uVar7;
    if (param_2 == 1) {
      puVar5 = puVar1;
      uVar3 = uVar7;
      do {
        uVar4 = uVar3;
        if (uVar6 * 0x20 + *(int *)((int)this + 0x54) <= uVar4 + 0x20) break;
        puVar5 = puVar5 + 2;
        uVar3 = uVar4 + 0x20;
      } while ((*puVar5 & 0xe0) != 0);
    }
    *param_3 = *(float *)(uVar4 + 4);
    param_3[1] = *(float *)(uVar4 + 8);
    if (param_2 == 1) {
      uVar6 = *puVar1;
      param_3 = *(float **)(uVar7 + 0xc);
      uVar4 = uVar6 >> 8 & 7;
      if ((uVar4 != 0) && ((uVar6 & 0x800) != 0)) {
        param_3 = (float *)ghidra_f2p((ghidra_p2f((void *)(param_3)) / (float)uVar4));
      }
      *pfVar2 = *pfVar2 + ghidra_p2f((void *)(param_3));
    }
  }
  return;
}

// FUN_00898090 @ 0x00898090 (SporeApp(V2).c:722769) [ci_lift, frame]
float10 FUN_00898090_ghidra(void *param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(float, [2], 0x8)
  
  local_8[0] = 0.0;
  local_8[1] = 0.0;
  FUN_00897f90(param_1,param_2,param_3,local_8);
  return (float10)local_8[0];
}
#undef local_8

// FUN_008980d0 @ 0x008980d0 (SporeApp(V2).c:722782)
uint FUN_008980d0(void *this, uint *param_1, uint *param_2)
{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = *(int *)this;
  uVar2 = *(uint *)((int)this + 4);
  uVar6 = *(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40) >> 3;
  if (uVar2 < uVar6) {
    pbVar3 = (byte *)(*(int *)(iVar1 + 0x40) + uVar2 * 8);
    do {
      if ((*pbVar3 & 0x10) == 0) break;
      uVar2 = uVar2 + 1;
      pbVar3 = pbVar3 + 8;
    } while (uVar2 < uVar6);
  }
  *param_1 = uVar2;
  *param_2 = uVar2;
  if (uVar6 <= uVar2) {
    *(uint *)((int)this + 4) = uVar6;
    return uVar2 & 0xffffff00;
  }
  iVar1 = *(int *)this;
  if (*param_1 < (uint)(*(int *)(iVar1 + 0x80) - *(int *)(iVar1 + 0x7c) >> 2)) {
    iVar4 = *(int *)(*(int *)(iVar1 + 0x7c) + *param_1 * 4);
  }
  else {
    iVar4 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 1;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x18) + iVar4 * 0xc);
  do {
    iVar4 = *(int *)this;
    if (uVar2 < (uint)(*(int *)(iVar4 + 0x80) - *(int *)(iVar4 + 0x7c) >> 2)) {
      iVar5 = *(int *)(*(int *)(iVar4 + 0x7c) + uVar2 * 4);
    }
    else {
      iVar5 = *(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 1;
    }
    if ((*(int *)(*(int *)(iVar4 + 0x18) + iVar5 * 0xc) != iVar1) ||
       ((*(byte *)(*(int *)(iVar4 + 0x40) + uVar2 * 8) & 0x10) != 0)) break;
    *param_2 = *param_2 + 1;
    uVar2 = uVar2 + 1;
  } while (uVar2 < uVar6);
  *(uint *)((int)this + 4) = uVar2;
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_008981a0 @ 0x008981a0 (SporeApp(V2).c:722836)
uint FUN_008981a0(void *this, uint *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  
  uVar2 = *(uint *)((int)this + 4);
  iVar1 = *(int *)this;
  uVar3 = *(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40) >> 3;
  if (uVar2 < uVar3) {
    pbVar4 = (byte *)(*(int *)(iVar1 + 0x40) + uVar2 * 8);
    do {
      if ((*pbVar4 & 0x10) != 0) {
        *param_1 = uVar2;
        *(uint *)((int)this + 4) = uVar2 + 1;
        return CONCAT31((int3)(uVar2 + 1 >> 8),1);
      }
      uVar2 = uVar2 + 1;
      pbVar4 = pbVar4 + 8;
    } while (uVar2 < uVar3);
  }
  *(uint *)((int)this + 4) = uVar3;
  return uVar2 & 0xffffff00;
}

// FUN_008981f0 @ 0x008981f0 (SporeApp(V2).c:722865)
void FUN_008981f0(void *this, undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    sym_4TextStyle((void *)((int)this + 0xfc),param_1);
    **(undefined4 **)((int)this + 900) = (void *)((int)this + 0xfc);
    *(undefined4 *)((int)this + 0x3bc) = **(undefined4 **)((int)this + 900);
  }
  return;
}

// FUN_00898230 @ 0x00898230 (SporeApp(V2).c:722878)
void FUN_00898230(void *this, uint param_1, uint *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_3 != '\0') {
    param_1 = param_1 + *(int *)((int)this + 0x4c4);
  }
  iVar3 = *(int *)((int)this + 0x3d4) - *(int *)((int)this + 0x3d0);
  iVar2 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x2c + iVar2;
  uVar6 = 0;
  if (iVar3 != iVar2) {
    piVar4 = (int *)(*(int *)((int)this + 0x3d0) + 8);
    uVar5 = 0;
    do {
      iVar1 = *piVar4;
      if (param_1 < iVar1 + uVar5) {
        *param_2 = uVar6;
        param_2[1] = uVar5;
        param_2[2] = param_1 - uVar5;
        return;
      }
      uVar6 = uVar6 + 1;
      piVar4 = piVar4 + 0xb;
      uVar5 = iVar1 + uVar5;
    } while (uVar6 < (uint)(iVar3 - iVar2));
  }
  *param_2 = *(uint *)((int)this + 0x408);
  param_2[1] = *(uint *)((int)this + 0x40c);
  param_2[2] = *(uint *)((int)this + 0x410);
  return;
}

// FUN_008982c0 @ 0x008982c0 (SporeApp(V2).c:722919) [frame]
int FUN_008982c0(void *this, uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = 0;
  FUN_00898230(this,param_1,local_c,param_2);
  return local_c[0] * 0x2c + *(int *)((int)this + 0x3d0);
}
#undef local_c

// FUN_00898300 @ 0x00898300 (SporeApp(V2).c:722931) [frame]
void FUN_00898300(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  if (param_1 < (uint)(*(int *)((int)this + 0x498) - *(int *)((int)this + 0x494) >> 2)) {
    uVar1 = *(uint *)(*(int *)((int)this + 0x494) + param_1 * 4);
  }
  else {
    uVar1 = *(int *)((int)this + 0x420) - *(int *)((int)this + 0x41c) >> 1;
  }
  local_c[0] = 0;
  FUN_00898230(this,uVar1,local_c,'\x01');
  iVar2 = local_c[0] * 0x2c + *(int *)((int)this + 0x3d0);
  *param_2 = *(undefined4 *)(iVar2 + 0x14);
  param_2[1] = *(undefined4 *)(iVar2 + 0x18);
  param_2[2] = *(undefined4 *)(iVar2 + 0x1c);
  param_2[3] = *(undefined4 *)(iVar2 + 0x20);
  param_2[4] = *(undefined4 *)(iVar2 + 0x24);
  return;
}
#undef local_c

// S898390_get @ 0x00898390 (SporeApp(V2).c:722957)
float10 S898390_get(int param_1, uint param_2)
{
  int iVar1;
  
  if (param_2 != 0) {
    if (param_2 < (uint)(*(int *)(param_1 + 0x484) - *(int *)(param_1 + 0x480) >> 2)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x480) + param_2 * 4);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x448) - *(int *)(param_1 + 0x444) >> 1;
    }
    if (iVar1 != 0) {
      iVar1 = iVar1 + -1;
    }
    return (float10)*(float *)(iVar1 * 0x20 + 0xc + *(int *)(param_1 + 0x46c)) +
           (float10)*(float *)(iVar1 * 0x20 + *(int *)(param_1 + 0x46c) + 4);
  }
  return (float10)0;
}

// FUN_008983f0 @ 0x008983f0 (SporeApp(V2).c:722980)
int FUN_008983f0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0xa0,0x14,4);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x14;
  *(int *)((int)this + 0x24) = iVar2 + 0xa0;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_00898460 @ 0x00898460 (SporeApp(V2).c:723008) [ci_lift, frame]
int * FUN_00898460_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = param_1;
  uVar2 = *(int *)((int)this + 4) - *(int *)this >> 1;
  uVar3 = *(int *)((int)this + 8) - *(int *)this >> 1;
  uVar4 = uVar3 - 1;
  local_4 = uVar2 + param_1;
  if (uVar4 < local_4) {
    if (uVar4 < 9) {
      uVar4 = 8;
    }
    else {
      uVar4 = uVar4 * 2;
    }
    puVar6 = &local_4;
    if (local_4 <= uVar4) {
      puVar6 = &param_1;
    }
    local_4 = *puVar6;
    puVar7 = &param_1;
    if (uVar2 <= *puVar6) {
      puVar7 = &local_4;
    }
    if (uVar3 < *puVar7 + 1) {
      param_1 = uVar2;
      FUN_008997f0(this,*puVar7 + 1);
    }
  }
  if (uVar5 != 0) {
    puVar7 = (uint *)(*(int *)((int)this + 4) + 2);
    iVar1 = uVar5 * 2;
    puVar6 = (uint *)(iVar1 + -2 + (int)puVar7);
    if (puVar7 < puVar6) {
      uVar4 = ((uint)((int)puVar6 + (-1 - (int)puVar7)) >> 1) + 1;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = param_2 & 0xffff | (param_2 & 0xffff) << 0x10;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(short *)puVar7 = (short)param_2;
        puVar7 = (uint *)((int)puVar7 + 2);
      }
    }
    **(undefined2 **)((int)this + 4) = (short)param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar1;
    **(undefined2 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_4

// FUN_00898520 @ 0x00898520 (SporeApp(V2).c:723070)
void FUN_00898520(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 8;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 8; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

// FUN_00898550 @ 0x00898550 (SporeApp(V2).c:723093)
void FUN_00898550(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = param_3;
      puVar3 = param_1;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_1 = param_1 + 8;
  }
  return;
}

// FUN_00898580 @ 0x00898580 (SporeApp(V2).c:723117)
void FUN_00898580(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
  }
  return;
}

// FUN_008985b0 @ 0x008985b0 (SporeApp(V2).c:723131) [ci_lift, frame, vcall_unknown_this]
void FUN_008985b0_ghidra(int param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x48);
  float *pfVar1;
  int *piVar2;
#define local_44 GHIDRA_FARR(undefined4, [5], 0x44)
#define afStack_30 GHIDRA_FARR(float, [2], 0x30)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  piVar2 = *(int **)(param_1 + 8);
  local_44[0] = 0;
  for (; piVar2 != (int *)(param_1 + 4); piVar2 = eastl_RBTreeIncrement(piVar2)) {
    (**(code **)(*(int *)piVar2[4] + 0x30))(local_44);
    pfVar1 = afStack_28;
    if (afStack_28[0] < *param_2 || afStack_28[0] == *param_2) {
      pfVar1 = param_2;
    }
    *param_2 = *pfVar1;
    pfVar1 = afStack_30;
    if (*param_3 <= afStack_30[0]) {
      pfVar1 = param_3;
    }
    *param_3 = *pfVar1;
  }
  return;
}
#undef local_44
#undef afStack_30
#undef afStack_28

// FUN_00898630 @ 0x00898630 (SporeApp(V2).c:723160) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00898630_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  ushort uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
  
  if (*(char *)((int)this + 0xf8) == '\0') {
    if (*(int *)((int)this + 0x2c) != 0) {
      if (param_1 < param_2) {
        iVar5 = param_1 * 0xc;
        do {
          uVar2 = *(ushort *)(*(int *)((int)this + 0x41c) + param_1 * 2);
          if (((0x7f < uVar2) && (*(int *)((int)this + 0x2c) != 1)) &&
             (piVar4 = *(int **)((int)this + 0x20), piVar4 != (int *)((int)this + 0x1c))) {
            do {
              uStack_1c = (uint)uVar2;
              cVar3 = (**(code **)(*(int *)piVar4[4] + 0x3c))();
              if (cVar3 != '\0') {
                if (piVar4 != (int *)((int)this + 0x1c)) {
                  iVar7 = piVar4[4];
                  goto LAB_008987ed;
                }
                break;
              }
              uStack_1c = 0x8987db;
              piVar4 = eastl_RBTreeIncrement(piVar4);
            } while (piVar4 != (int *)((int)this + 0x1c));
          }
          iVar7 = *(int *)(*(int *)((int)this + 0x20) + 0x10);
LAB_008987ed: ;
          *(int *)(iVar5 + 4 + *(int *)((int)this + 0x430)) = iVar7;
          param_1 = param_1 + 1;
          iVar5 = iVar5 + 0xc;
        } while (param_1 < param_2);
      }
    }
  }
  else {
    if (*(int *)((int)this + 0x380) == 0) {
      uStack_1c = 0x898654;
      piVar4 = GetFontServer('\x01');
      *(int **)((int)this + 0x380) = piVar4;
    }
    if (*(int *)((int)this + 0x360) == 1) {
      uStack_1c = 0xffffffff;
      uVar9 = 0;
      uVar8 = 0;
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x380) + 0x1c))
                                ((void *)(*(int *)((int)this + 0x380)), **(undefined4 **)((int)this + 900),0,0,
                                 *(undefined2 *)((int)this + 0x3ce));
      iVar5 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4), (undefined2 *)((int)this + 0x3ce),1,&uStack_1c,0,2);
      if (iVar5 == 0) {
        *(undefined2 *)((int)this + 0x3ce) = 0x2a;
      }
      if (uVar8 < uVar9) {
        iVar5 = uVar8 * 0xc;
        iVar7 = uVar9 - uVar8;
        do {
          *(int **)(iVar5 + 4 + *(int *)((int)this + 0x430)) = piVar4;
          iVar5 = iVar5 + 0xc;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        return;
      }
    }
    else if (param_1 < param_2) {
      iVar5 = param_1 * 0xc;
      do {
        puVar1 = (undefined4 *)(iVar5 + *(int *)((int)this + 0x430));
        uStack_1c = (int)(puVar1[2] << 0x19) >> 0x19;
        uVar6 = (**(code **)(**(int **)((int)this + 0x380) + 0x1c))
                          ((void *)(*(int *)((int)this + 0x380)), *puVar1,0,0,*(undefined2 *)(*(int *)((int)this + 0x41c) + param_1 * 2));
        *(undefined4 *)(iVar5 + 4 + *(int *)((int)this + 0x430)) = uVar6;
        param_1 = param_1 + 1;
        iVar5 = iVar5 + 0xc;
      } while (param_1 < param_2);
      return;
    }
  }
  return;
}
#undef uStack_1c

// FUN_00898820 @ 0x00898820 (SporeApp(V2).c:723252) [code_label, frame]
void FUN_00898820(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_008989fd();
  float fVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FARR(undefined1, [28], 0x44)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [28], 0x24)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar4 = 0;
  uVar6 = *(int *)(param_1 + 0x420) - *(int *)(param_1 + 0x41c) >> 1;
  if (uVar6 != 0) {
    local_4c = *(undefined4 *)(param_1 + 0x41c);
    local_48 = uVar6;
    FUN_0088f790(local_24,(uint)&local_4c,1,0,0,0xffffffff);
    fVar1 = *(float *)(param_1 + 0x3c0);
    local_8 = 0;
    local_4 = 0;
    local_58 = 0.0;
    if (*(char *)(param_1 + 0x3cc) == '\0') {
      iVar5 = 4;
      if (*(int *)(param_1 + 0x34c) != 1) {
        iVar5 = *(int *)(param_1 + 0x34c);
      }
    }
    else {
      iVar5 = 0;
    }
    do {
      uVar2 = FUN_00888ef0(local_24,0xe);
      if (uVar2 == 0) {
        fVar8 = 0.0;
      }
      else {
        if (uVar2 < (uint)(*(int *)(param_1 + 0x484) - *(int *)(param_1 + 0x480) >> 2)) {
          iVar3 = *(int *)(*(int *)(param_1 + 0x480) + uVar2 * 4);
        }
        else {
          iVar3 = *(int *)(param_1 + 0x448) - *(int *)(param_1 + 0x444) >> 1;
        }
        if (iVar3 != 0) {
          iVar3 = iVar3 + -1;
        }
        fVar8 = *(float *)(iVar3 * 0x20 + 0xc + *(int *)(param_1 + 0x46c)) +
                *(float *)(iVar3 * 0x20 + 4 + *(int *)(param_1 + 0x46c));
      }
      if ((fVar1 < fVar8) && (iVar5 != 0)) {
        if (iVar5 == 3) {
          *(uint *)(param_1 + 0x4a8) = uVar2;
          local_58 = fVar8;
          goto LAB_008989f5;
        }
        if ((iVar5 == 2) || ((iVar5 == 4 && (uVar4 == 0)))) {
          FUN_0088f790(local_44,(uint)&local_4c,1,0,0,0xffffffff);
          local_28 = 0;
          FUN_00888220(local_44,uVar4);
          if (uVar6 <= uVar4) goto LAB_008989fd;
          do {
            local_58 = fVar8;
            uVar4 = uVar2;
            uVar2 = EA_Text_CharacterBreakIterator_GetNextCharBreak((int)local_44);
            fVar7 = S898390_get(param_1,uVar2);
            fVar8 = (float)fVar7;
          } while (fVar7 <= (float10)fVar1);
          *(uint *)(param_1 + 0x4a8) = uVar4;
        }
        else {
          if (uVar4 == 0) {
            fVar8 = 0.0;
            *(undefined4 *)(param_1 + 0x4a8) = 0;
            goto LAB_0089892c;
          }
          *(uint *)(param_1 + 0x4a8) = uVar4;
        }
LAB_008989f5: ;
        *(float *)(param_1 + 0x4b0) = local_58;
LAB_008989fd: ;
        *(undefined4 *)(param_1 + 0x414) = 1;
        return;
      }
      if ((uVar2 != uVar6) && (local_4 == 8)) {
        *(uint *)(param_1 + 0x4a8) = uVar2;
        *(undefined4 *)(param_1 + 0x414) = 1;
        *(float *)(param_1 + 0x4b0) = fVar8;
        return;
      }
      uVar4 = uVar2;
      local_58 = fVar8;
    } while (uVar2 < uVar6);
    *(uint *)(param_1 + 0x4a8) = uVar2;
LAB_0089892c: ;
    *(undefined4 *)(param_1 + 0x414) = 0;
    *(float *)(param_1 + 0x4b0) = fVar8;
  }
  return;
}
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_28
#undef local_24
#undef local_8
#undef local_4

// FUN_00898a30 @ 0x00898a30 (SporeApp(V2).c:723362)
void FUN_00898a30(void *this, uint param_1)
{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1 * 2);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
    }
  }
  else if (uVar1 < param_1) {
    FUN_00898460(this,param_1 - uVar1,0);
    return;
  }
  return;
}

// FUN_00898a90 @ 0x00898a90 (SporeApp(V2).c:723387) [frame]
void FUN_00898a90(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x8);
  undefined2 param_1 = (undefined2)param_1_;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)((int)this + 4) + 2 == *(int *)((int)this + 8)) {
    uVar3 = *(int *)((int)this + 8) - *(int *)this >> 1;
    uVar1 = *(int *)((int)this + 4) - *(int *)this >> 1;
    local_8 = uVar3 - 1;
    local_4 = uVar1 + 1;
    if (local_8 < 9) {
      local_8 = 8;
    }
    else {
      local_8 = local_8 * 2;
    }
    puVar4 = &local_4;
    if (uVar1 + 1 <= local_8) {
      puVar4 = &local_8;
    }
    local_4 = uVar1;
    local_8 = *puVar4;
    puVar2 = &local_4;
    if (uVar1 <= *puVar4) {
      puVar2 = &local_8;
    }
    if (uVar3 < *puVar2 + 1) {
      FUN_008997f0(this,*puVar2 + 1);
    }
  }
  **(undefined2 **)((int)this + 4) = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
  **(undefined2 **)((int)this + 4) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_00898b20 @ 0x00898b20 (SporeApp(V2).c:723430)
void FUN_00898b20(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  if ((*(int **)((int)this + 0x20) <= param_2) && (param_2 < *(int **)((int)this + 0x24))) {
    *param_2 = *(int *)((int)this + 0x18);
    *(int **)((int)this + 0x18) = param_2;
    *param_1 = piVar1;
    return;
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return;
}

// FUN_00898b80 @ 0x00898b80 (SporeApp(V2).c:723451)
void FUN_00898b80(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
      }
      param_2 = param_2 + 3;
      param_4 = param_4 + 3;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00898bd0 @ 0x00898bd0 (SporeApp(V2).c:723473)
int * FUN_00898bd0(void *this, int param_1)
{
  undefined4 uVar1;
  
  *(undefined4 *)this = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0xc) = &DAT_01667bae;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = uVar1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  *(undefined4 *)((int)this + 0x50) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = uVar1;
  *(undefined4 *)((int)this + 100) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x78) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = uVar1;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  if (param_1 == 0) {
    param_1 = GetAllocator_083300();
  }
  *(int *)this = param_1;
  *(int *)((int)this + 0x10) = param_1;
  *(int *)((int)this + 0x24) = param_1;
  *(int *)((int)this + 0x38) = param_1;
  *(int *)((int)this + 0x4c) = param_1;
  *(int *)((int)this + 0x60) = param_1;
  *(int *)((int)this + 0x74) = param_1;
  *(int *)((int)this + 0x88) = param_1;
  return this;
}

// FUN_00898ce0 @ 0x00898ce0 (SporeApp(V2).c:723545) [frame]
undefined4 * FUN_00898ce0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)(param_1 + 7),0x100,0x10,4);
  iVar1 = local_14[0];
  local_8 = param_1 + 0x47;
  *param_1 = 0;
  param_1[1] = 0;
  local_4 = 0x10;
  param_1[2] = 0;
  local_c = param_1 + 7;
  eastl_fixed_pool_base_init(param_1 + 2,local_14[0],0x100,0x10,4);
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x100;
  param_1[6] = 0x10;
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00898d70 @ 0x00898d70 (SporeApp(V2).c:723574) [vcall_this]
undefined4 * FUN_00898d70(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0xc) + 8))
                       ((void *)(*(int *)((int)this + 0xc)), param_1 * 0xc,0,*(undefined4 *)((int)this + 0x10));
  }
  FUN_00898b80(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00898dc0 @ 0x00898dc0 (SporeApp(V2).c:723593) [vcall_this]
undefined4 * FUN_00898dc0(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0xc) + 8))
                       ((void *)(*(int *)((int)this + 0xc)), param_1 * 8,0,*(undefined4 *)((int)this + 0x10));
  }
  FUN_0076ffd0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}
