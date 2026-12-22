/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0088b8a0 @ 0x0088b8a0 (SporeApp(V2).c:713870) [ci_lift, frame, regvars, stackref]
void FUN_0088b8a0_ghidra(int param_1, uint param_2)
{
  GHIDRA_FRAME(0x208);
  undefined4 stack0xfebd1480;
  short sVar1;
  UINT UVar2;
  short *psVar3;
  WCHAR *pWVar4;
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  pWVar4 = local_208;
  UVar2 = GetWindowsDirectoryW(local_208,0x104);
  if (UVar2 != 0) {
    if ((local_208[UVar2 - 1] != L'\\') && (local_208[UVar2 - 1] != L'/')) {
      local_208[UVar2] = L'\\';
      UVar2 = UVar2 + 1;
    }
    psVar3 = &DAT_0142e978;
    do {
      sVar1 = *psVar3;
      *(short *)(&stack0xfebd1480 + UVar2 * 2 + (int)psVar3) = sVar1;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    if ((param_1 != 0) && (UVar2 + 6 < param_2)) {
      do {
        sVar1 = *pWVar4;
        *(short *)((param_1 - (int)local_208) + (int)pWVar4) = sVar1;
        pWVar4 = pWVar4 + 1;
      } while (sVar1 != 0);
    }
  }
  return;
}
#undef local_208

// GetFontTypeFromFilePath @ 0x0088b930 (SporeApp(V2).c:713905) [frame]
int GetFontTypeFromFilePath(short *param_1)
{
  GHIDRA_FRAME(0x10);
  wchar_t *_Str1;
  int iVar1;
#define local_c GHIDRA_FVAR(wchar_t *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = (wchar_t *)0x0;
  SplitPathPtrs(param_1,&local_4,&local_8,(int *)&local_c);
  _Str1 = local_c;
  iVar1 = _wcsicmp(local_c,L".bmpFont");
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = _wcsicmp(_Str1,L".polygonFont");
  return (-(uint)(iVar1 != 0) & 0xfffffffe) + 4;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0088bb20 @ 0x0088bb20 (SporeApp(V2).c:713927) [vcall_this]
undefined4 FUN_0088bb20(void *this, wchar_t *param_1, int param_2)
{
  char cVar1;
  void *this_00;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((param_2 == 0) && (param_2 = GetFontTypeFromFilePath(param_1), param_2 == 0)) {
    return 0;
  }
  this_00 = (void *)DoAllocateBuckets_e68c90(0x22c,"EAText/FileStream",0);
  if (this_00 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = sym_0FileStream(this_00,param_1);
  }
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  cVar1 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 1,6,1,0);
  if (cVar1 != '\0') {
    uVar3 = (**(code **)(*(int *)this + 0x2c))((void *)(this), piVar2,param_2);
  }
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return uVar3;
}

// FUN_0088bbb0 @ 0x0088bbb0 (SporeApp(V2).c:713957) [ci_lift, regvars, vcall_this]
undefined4 FUN_0088bbb0_ghidra(int *param_1)
{
  void *this;
  undefined4 *puVar1;
  undefined4 extraout_EAX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xbec));
  if ((char)param_1[2] == '\0') {
    *(undefined1 *)(param_1 + 2) = 1;
    this = (void *)DoAllocateBuckets_e68c90(0x24,"EAText/MemoryStream",0);
    if (this == (void *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = FUN_0093c2c0(this,&DAT_014281b8,0x67c0,'\x01',0,(int *)param_1[3]);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), puVar1,2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xbec));
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}

// FUN_0088c7e0 @ 0x0088c7e0 (SporeApp(V2).c:714650)
undefined4 * FUN_0088c7e0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x12] = 0;
  param_1[0x1c] = 0xffffffff;
  param_1[0x1e] = 0xffffffff;
  param_1[0x14] = 0x43c80000;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1d] = 0xff000000;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  FUN_0088c050(param_1 + 0x20);
  return param_1;
}

// FUN_0088e0e0 @ 0x0088e0e0 (SporeApp(V2).c:714982) [ci_lift, frame, regvars]
uint FUN_0088e0e0_ghidra(void *this, short *param_1, short *param_2)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int iVar2;
  int *piVar3;
  uint extraout_EAX;
#define local_4c GHIDRA_FARR(undefined4, [3], 0x4c)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x2fb0));
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  FUN_00579a90(&local_40,param_1);
  FUN_005e8e80(&local_40);
  iVar1 = local_40;
  if ((uint)(local_3c - local_40 >> 1) < 0x20) {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    FUN_00579a90(&local_30,param_2);
    FUN_005e8e80(&local_30);
    iVar2 = local_30;
    if ((uint)(local_2c - local_30 >> 1) < 0x20) {
      piVar3 = (int *)FUN_0088cf80((void *)((int)this + 0x2e98),local_4c,&local_40);
      if (*piVar3 == *(int *)(*(int *)((int)this + 0x2e9c) + *(int *)((int)this + 0x2ea0) * 4)) {
        FUN_0088c0d0(local_20,&local_40,&local_30);
        FUN_0088d020((void *)((int)this + 0x2e98),local_4c,local_20);
        FUN_00614c00(local_20);
      }
    }
    if ((2 < (int)(local_28 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  if ((2 < (int)(local_38 - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x2fb0));
  return extraout_EAX & 0xffffff00;
}
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20

// FUN_0088e350 @ 0x0088e350 (SporeApp(V2).c:715102) [frame]
int FUN_0088e350(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x100);
  int ****ppppiVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int ****ppppiVar7;
  int *piVar8;
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_d8 GHIDRA_FARR(int, [29], 0xd8)
#define local_64 GHIDRA_FVAR(undefined1, 0x64)
#define local_60 GHIDRA_FARR(int ***, [2], 0x60)
#define local_58 GHIDRA_FVAR(int ***, 0x58)
#define local_50 GHIDRA_FVAR(int ***, 0x50)
#define local_4c GHIDRA_FVAR(int ***, 0x4c)
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x2fb0));
  piVar3 = *(int **)((int)this + 0x28c);
  local_f8 = *piVar3;
  local_f0 = 0;
  local_fc = 0;
  if (local_f8 == 0) {
    piVar3 = piVar3 + 1;
    iVar5 = *piVar3;
    while (iVar5 == 0) {
      piVar3 = piVar3 + 1;
      iVar5 = *piVar3;
    }
    local_f8 = *piVar3;
  }
  local_f4 = piVar3;
  if (local_f8 != *(int *)(*(int *)((int)this + 0x28c) + *(int *)((int)this + 0x290) * 4)) {
    do {
      piVar6 = *(int **)(local_f8 + 0x50);
      if (piVar6 != (int *)(local_f8 + 0x50)) {
        local_ec = (int *)(local_fc * 0x74 + param_1);
        do {
          iVar5 = piVar6[0x21];
          piVar3 = piVar6 + 4;
          piVar8 = local_d8;
          for (iVar4 = 0x1d; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar8 = *piVar3;
            piVar3 = piVar3 + 1;
            piVar8 = piVar8 + 1;
          }
          local_64 = (char)iVar5;
          FUN_0088e210(local_60,piVar6 + 0x22);
          if (local_fc < param_2) {
            local_fc = local_fc + 1;
            piVar2 = local_ec + 0x1d;
            piVar3 = local_d8;
            piVar8 = local_ec;
            for (iVar5 = 0x1d; local_ec = piVar2, iVar5 != 0; iVar5 = iVar5 + -1) {
              *piVar8 = *piVar3;
              piVar3 = piVar3 + 1;
              piVar8 = piVar8 + 1;
            }
          }
          local_f0 = local_f0 + 1;
          ppppiVar7 = (int ****)local_60[0];
          if ((int ****)local_60[0] != local_60) {
            do {
              ppppiVar1 = (int ****)*ppppiVar7;
              if ((ppppiVar7 < local_50) || (local_4c <= ppppiVar7)) {
                FUN_00f47380((int)ppppiVar7);
              }
              else {
                *ppppiVar7 = local_58;
                local_58 = (int ***)ppppiVar7;
              }
              ppppiVar7 = ppppiVar1;
            } while (ppppiVar1 != local_60);
          }
          piVar6 = (int *)*piVar6;
          piVar3 = local_f4;
        } while (piVar6 != (int *)(local_f8 + 0x50));
      }
      local_f8 = *(int *)(local_f8 + 0x4cc);
      while (local_f8 == 0) {
        piVar6 = piVar3 + 1;
        piVar3 = piVar3 + 1;
        local_f4 = piVar3;
        local_f8 = *piVar6;
      }
    } while (local_f8 != *(int *)(*(int *)((int)this + 0x28c) + *(int *)((int)this + 0x290) * 4));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x2fb0));
  return local_f0;
}
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_d8
#undef local_64
#undef local_60
#undef local_58
#undef local_50
#undef local_4c

// FUN_0088ea20 @ 0x0088ea20 (SporeApp(V2).c:715482) [ci_lift, frame, regvars, vcall_this, vcall_this_arr]
undefined4 FUN_0088ea20_ghidra(int param_1)
{
  GHIDRA_FRAME(0xf0);
  undefined4 *puVar1;
  int *****pppppiVar2;
  undefined4 extraout_EAX;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *****pppppiVar7;
  int *piVar8;
  int *piVar9;
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_d8 GHIDRA_FARR(int, [29], 0xd8)
#define local_64 GHIDRA_FVAR(undefined1, 0x64)
#define local_60 GHIDRA_FVAR(int ****, 0x60)
#define ppppiStack_5c GHIDRA_FVAR(int ****, 0x5c)
#define local_58 GHIDRA_FVAR(int ****, 0x58)
#define local_50 GHIDRA_FVAR(int ****, 0x50)
#define local_4c GHIDRA_FVAR(int ****, 0x4c)
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2fb0));
  local_ec = *(int **)(param_1 + 0x28c);
  iVar4 = *local_ec;
  if (iVar4 == 0) {
    local_ec = local_ec + 1;
    iVar4 = *local_ec;
    while (iVar4 == 0) {
      local_ec = local_ec + 1;
      iVar4 = *local_ec;
    }
    iVar4 = *local_ec;
  }
  piVar9 = local_ec;
  if (iVar4 != *(int *)(*(int *)(param_1 + 0x28c) + *(int *)(param_1 + 0x290) * 4)) {
    do {
      piVar5 = *(int **)(iVar4 + 0x50);
      if (piVar5 != (int *)(iVar4 + 0x50)) {
        do {
          piVar9 = (int *)piVar5[2];
          piVar6 = piVar5 + 4;
          piVar8 = local_d8;
          for (iVar3 = 0x1d; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar8 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar8 = piVar8 + 1;
          }
          local_64 = (undefined1)piVar5[0x21];
          FUN_0088e210(&local_60,piVar5 + 0x22);
          pppppiVar7 = (int *****)local_60;
          if ((int *****)local_60 != &local_60) {
            do {
              (*(code *)(*pppppiVar7[2])[3])((void *)(pppppiVar7[2]));
              pppppiVar7 = (int *****)*pppppiVar7;
            } while (pppppiVar7 != &local_60);
          }
          pppppiVar7 = (int *****)local_60;
          if ((int *****)local_60 != &local_60) {
            do {
              pppppiVar2 = (int *****)*pppppiVar7;
              if ((pppppiVar7 < local_50) || (local_4c <= pppppiVar7)) {
                FUN_00f47380((int)pppppiVar7);
              }
              else {
                *pppppiVar7 = local_58;
                local_58 = (int ****)pppppiVar7;
              }
              pppppiVar7 = pppppiVar2;
            } while (pppppiVar2 != &local_60);
          }
          local_60 = (int ****)&local_60;
          ppppiStack_5c = (int ****)&local_60;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 8))((void *)(piVar9));
          }
          pppppiVar7 = (int *****)local_60;
          if ((int *****)local_60 != &local_60) {
            do {
              pppppiVar2 = (int *****)*pppppiVar7;
              if ((pppppiVar7 < local_50) || (local_4c <= pppppiVar7)) {
                FUN_00f47380((int)pppppiVar7);
              }
              else {
                *pppppiVar7 = local_58;
                local_58 = (int ****)pppppiVar7;
              }
              pppppiVar7 = pppppiVar2;
            } while (pppppiVar2 != &local_60);
          }
          piVar5 = (int *)*piVar5;
          piVar9 = local_ec;
        } while (piVar5 != (int *)(iVar4 + 0x50));
      }
      puVar1 = (undefined4 *)(iVar4 + 0x50);
      FUN_0088def0(puVar1);
      *puVar1 = puVar1;
      *(undefined4 **)(iVar4 + 0x54) = puVar1;
      iVar4 = *(int *)(iVar4 + 0x4cc);
      while (iVar4 == 0) {
        piVar5 = piVar9 + 1;
        piVar9 = piVar9 + 1;
        local_ec = piVar9;
        iVar4 = *piVar5;
      }
    } while (iVar4 != *(int *)(*(int *)(param_1 + 0x28c) + *(int *)(param_1 + 0x290) * 4));
  }
  FUN_0088e860((void *)(param_1 + 0x288),*(int *)(param_1 + 0x28c),*(uint *)(param_1 + 0x290));
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2fb0));
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}
#undef local_ec
#undef local_d8
#undef local_64
#undef local_60
#undef ppppiStack_5c
#undef local_58
#undef local_50
#undef local_4c

// FUN_0088ee50 @ 0x0088ee50 (SporeApp(V2).c:715691)
void FUN_0088ee50(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0142ea10;
  FUN_0088ea20((int)param_1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xbec));
  FUN_0088df70(param_1 + 0xba6,param_1[0xba7],param_1[0xba8]);
  puVar1 = (undefined4 *)param_1[0xba7];
  param_1[0xba9] = 0;
  if ((1 < (uint)param_1[0xba8]) && (puVar1 != (undefined4 *)param_1[0xbb2])) {
    if ((puVar1 < (undefined4 *)param_1[0xbaf]) || ((undefined4 *)param_1[0xbb0] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0xbad];
      param_1[0xbad] = puVar1;
    }
  }
  iVar2 = param_1[0xb98];
  if ((iVar2 != 0) && (iVar2 != param_1[0xb9c])) {
    FUN_00f47380(iVar2);
  }
  FUN_0088e860(param_1 + 0xa2,param_1[0xa3],param_1[0xa4]);
  puVar1 = (undefined4 *)param_1[0xa3];
  param_1[0xa5] = 0;
  if ((1 < (uint)param_1[0xa4]) && (puVar1 != (undefined4 *)param_1[0xae])) {
    if (((undefined4 *)param_1[0xab] <= puVar1) && (puVar1 < (undefined4 *)param_1[0xac])) {
      *puVar1 = param_1[0xa9];
      param_1[0xa9] = puVar1;
      return;
    }
    FUN_00f47380((int)puVar1);
  }
  return;
}

// EA_Text_FontServer_FontServer @ 0x0088f0f0 (SporeApp(V2).c:715818) [ci_lift]
undefined4 * EA_Text_FontServer_FontServer_ghidra(void *this, int param_1)
{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0142ea10;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 9) = 1;
  *(undefined1 *)((int)this + 10) = 0;
  if (param_1 == 0) {
    param_1 = GetAllocator_083300();
  }
  *(int *)((int)this + 0xc) = param_1;
  sym_0TextStyle((undefined2 *)((int)this + 0x10));
  sym_0_fixed_hash_map_1013d0((void *)((int)this + 0x288));
  *(undefined4 *)((int)this + 0x2e5c) = 0;
  iVar1 = (int)this + 0x2e78;
  *(int *)((int)this + 0x2e70) = iVar1;
  *(int *)((int)this + 0x2e64) = iVar1;
  *(int *)((int)this + 0x2e60) = iVar1;
  *(int *)((int)this + 0x2e68) = (int)this + 0x2e98;
  sym_0_fixed_hash_map_1009a0((void *)((int)this + 0x2e98));
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x2fb0));
  return this;
}
