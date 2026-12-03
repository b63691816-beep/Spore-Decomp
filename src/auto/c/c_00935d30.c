/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00935d30 @ 0x00935d30 (SporeApp(V2).c:837797)
void FUN_00935d30(LPWSTR param_1)
{
  DWORD DVar1;
  
  DVar1 = GetModuleFileNameW((HMODULE)0x0,param_1,0x104);
  if ((DVar1 == 0) || (0x103 < DVar1)) {
    *param_1 = L'\0';
  }
  return;
}

// FUN_00935d60 @ 0x00935d60 (SporeApp(V2).c:837811) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00935d60_ghidra(undefined4 param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  if (param_3 != '\0') {
                    // WARNING: Could not recover jumptable at 0x00935d7f. Too many branches
                    // WARNING: Treating indirect jump as call
    return (undefined4)_wspawnv();
  }
                    // WARNING: Could not recover jumptable at 0x00935d9d. Too many branches
                    // WARNING: Treating indirect jump as call
  return (undefined4)_wspawnv();
  return GHIDRA_UNKNOWN_RET;
}

// EA_Process_Spawn_05a700 @ 0x00935db0 (SporeApp(V2).c:837828) [ci_lift, ret_tailcall, unknown_ret]
undefined4 EA_Process_Spawn_05a700_ghidra(undefined4 param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  if (param_3 != '\0') {
                    // WARNING: Could not recover jumptable at 0x00935dcf. Too many branches
                    // WARNING: Treating indirect jump as call
    return (undefined4)_spawnv();
  }
                    // WARNING: Could not recover jumptable at 0x00935ded. Too many branches
                    // WARNING: Treating indirect jump as call
  return (undefined4)_spawnv();
  return GHIDRA_UNKNOWN_RET;
}

// EA_Process_SearchEnvironmentPath_935e00 @ 0x00935e00 (SporeApp(V2).c:837845)
bool EA_Process_SearchEnvironmentPath_935e00(wchar_t *param_1, wchar_t *param_2, wchar_t *param_3)
{
  if (param_3 == (wchar_t *)0x0) {
    param_3 = L"PATH";
  }
  _wsearchenv(param_1,param_3,param_2);
  return *param_2 != L'\0';
}

// EA_Process_SearchEnvironmentPath @ 0x00935e30 (SporeApp(V2).c:837857)
bool EA_Process_SearchEnvironmentPath(char *param_1, char *param_2, char *param_3)
{
  if (param_3 == (char *)0x0) {
    param_3 = "PATH";
  }
  _searchenv(param_1,param_3,param_2);
  return *param_2 != '\0';
}

// EA_Process_OpenFile @ 0x00935e60
/* GHIDRA-STUB: body failed to compile as C: too many arguments to function 'pFVar1' @@ uVar5 = (*pFVar1)(0,L"open",param_1,0,0,1); */
bool EA_Process_OpenFile_ghidra(short *param_1)
{
  ghidra_unimplemented("EA_Process_OpenFile_ghidra");
  return (bool)0;
}
#if 0
  FARPROC pFVar1;
  int iVar2;
  short *psVar3;
  uint uVar5;
  void *pvVar6;
  void *local_10;
  undefined4 local_c;
  int local_8;
  short *psVar4;
  
  local_10 = (void *)0x0;
  local_c = 0;
  local_8 = 0;
  FUN_00579a90(&local_10,param_1);
  uVar5 = 0;
  DAT_01669940 = LoadLibraryW(L"shell32.dll");
  if (DAT_01669940 != (HMODULE)0x0) {
    DAT_0166993c = GetProcAddress(DAT_01669940,"ShellExecuteW");
  }
  pFVar1 = DAT_0166993c;
  pvVar6 = local_10;
  if (DAT_0166993c != (FARPROC)0x0) {
    iVar2 = eastl_allocator_find_da5480(&local_10,L"http://",0);
    if (iVar2 == 0) {
      psVar3 = (short *)&DAT_0143e8a0;
      do {
        psVar4 = psVar3;
        psVar3 = psVar4 + 1;
      } while (*psVar3 != 0);
      FUN_005f7da0(&local_10,local_10,&DAT_0143e8a0,
                   (uint)(&DAT_0143e8a0 + ((int)(psVar4 + -0xa1f44f) >> 1) * 2));
      pvVar6 = local_10;
      uVar5 = (*DAT_0166993c)(0,L"open",local_10,0,0,1);
    }
    else {
      uVar5 = (*pFVar1)(0,L"open",param_1,0,0,1);
      pvVar6 = local_10;
    }
  }
  if (DAT_01669940 != (HMODULE)0x0) {
    FreeLibrary(DAT_01669940);
  }
  if ((2 < (int)(local_8 - (int)pvVar6 & 0xfffffffeU)) && (pvVar6 != (void *)0x0)) {
    FUN_00f47380((int)pvVar6);
  }
  return 0x20 < uVar5;
#endif

// EA_Process_OpenFile_05aad0 @ 0x00935f80 (SporeApp(V2).c:837922) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 EA_Process_OpenFile_05aad0_ghidra(LPCWSTR param_1)
{
  GHIDRA_FRAME(0x208);
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  StrncpyUTF8ToUTF16(local_208,0x104,param_1,0xffffffff);
  return (undefined4)EA_Process_OpenFile(local_208);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_208

// FUN_00935fb0 @ 0x00935fb0 (SporeApp(V2).c:837934) [frame]
bool FUN_00935fb0(LPCWSTR param_1)
{
  GHIDRA_FRAME(0x10);
  WCHAR WVar1;
  WCHAR *pWVar2;
  HINSTANCE pHVar3;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00579a90(local_10,(short *)&DAT_0143e8a0);
  WVar1 = *param_1;
  pWVar2 = param_1;
  while (WVar1 != L'\0') {
    pWVar2 = pWVar2 + 1;
    WVar1 = *pWVar2;
  }
  FUN_00429580(local_10,param_1,param_1 + ((int)pWVar2 - (int)param_1 >> 1));
  pHVar3 = ShellExecuteW((HWND)0x0,L"open",param_1,(LPCWSTR)0x0,(LPCWSTR)0x0,1);
  if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
    return (HINSTANCE)&DAT_00000021 <= pHVar3;
  }
  return (HINSTANCE)&DAT_00000021 <= pHVar3;
}
#undef local_10

// FUN_00936050 @ 0x00936050 (SporeApp(V2).c:837963)
ulonglong FUN_00936050(int param_1, uint param_2)
{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = rdtsc();
  uVar1 = uVar3 >> 0x20;
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      uVar3 = __aullshr(((byte)uVar2 & 7) * '\b',(uint)uVar1);
      *(char *)(uVar2 + param_1) = (char)uVar3;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return uVar3;
}

// FUN_00936090 @ 0x00936090 (SporeApp(V2).c:837985)
void FUN_00936090(void *this, int param_1)
{
  undefined8 uVar1;
  
  if ((param_1 == -1) || (param_1 == 0)) {
    uVar1 = rdtsc();
    param_1 = (int)uVar1;
  }
  *(int *)this = param_1;
  return;
}

// FUN_009360b0 @ 0x009360b0 (SporeApp(V2).c:838000)
ulonglong FUN_009360b0(uint *param_1)
{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)*param_1 * 0x41c64e6d + 0x3039;
  *param_1 = (uint)uVar1;
  return uVar1 >> 0x10;
}

// FUN_009360d0 @ 0x009360d0 (SporeApp(V2).c:838012)
float10 FUN_009360d0(int *param_1)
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

// FUN_00936110 @ 0x00936110 (SporeApp(V2).c:838034)
void FUN_00936110(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int local_4;
  
  puVar7 = param_1 + 1;
  iVar4 = 0xe3;
  uVar1 = param_1[1];
  uVar2 = *param_1;
  puVar6 = param_1;
  do {
    uVar3 = uVar1;
    iVar4 = iVar4 + -1;
    puVar7 = puVar7 + 1;
    *puVar6 = ((uVar3 ^ uVar2) & 0x7ffffffe ^ uVar2) >> 1 ^ -(uint)((uVar3 & 1) != 0) & 0x9908b0df ^
              puVar6[0x18d];
    puVar6 = puVar6 + 1;
    uVar1 = *puVar7;
    uVar2 = uVar3;
  } while (iVar4 != 0);
  local_4 = 0x18c;
  puVar5 = param_1;
  do {
    uVar2 = uVar1;
    puVar7 = puVar7 + 1;
    *puVar6 = ((uVar2 ^ uVar3) & 0x7ffffffe ^ uVar3) >> 1 ^ -(uint)((uVar2 & 1) != 0) & 0x9908b0df ^
              *puVar5;
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
    local_4 = local_4 + -1;
    uVar1 = *puVar7;
    uVar3 = uVar2;
  } while (local_4 != 0);
  *puVar6 = ((*param_1 ^ uVar2) & 0x7ffffffe ^ uVar2) >> 1 ^
            -(uint)((*param_1 & 1) != 0) & 0x9908b0df ^ *puVar5;
  param_1[0x271] = 0x270;
  param_1[0x270] = (uint)param_1;
  return;
}

// FUN_009361f0 @ 0x009361f0 (SporeApp(V2).c:838083)
void FUN_009361f0(void *this, uint param_1)
{
  undefined8 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = 0x270;
  if (param_1 == 0xffffffff) {
    uVar1 = rdtsc();
    param_1 = (uint)uVar1;
  }
  uVar2 = param_1 | 1;
  puVar3 = this;
  do {
    *puVar3 = uVar2 & 0xffff0000;
    *puVar3 = *puVar3 | uVar2 * 0x10dcd >> 0x10;
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + 1;
    uVar2 = uVar2 * 0x1c587629 + 0x10dce;
  } while (iVar4 != 0);
  FUN_00936110(this);
  return;
}

// FUN_00936250 @ 0x00936250 (SporeApp(V2).c:838111)
uint FUN_00936250(uint *param_1)
{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = param_1 + 0x271;
  *puVar1 = *puVar1 - 1;
  if ((int)*puVar1 < 0) {
    FUN_00936110(param_1);
    param_1[0x271] = param_1[0x271] - 1;
  }
  uVar2 = *(uint *)param_1[0x270];
  param_1[0x270] = (uint)((uint *)param_1[0x270] + 1);
  uVar2 = uVar2 ^ uVar2 >> 0xb;
  uVar2 = uVar2 ^ (uVar2 & 0xff3a58ad) << 7;
  uVar2 = uVar2 ^ (uVar2 & 0xffffdf8c) << 0xf;
  return uVar2 >> 0x12 ^ uVar2;
}

// FUN_009362b0 @ 0x009362b0 (SporeApp(V2).c:838133)
ulonglong FUN_009362b0(void *this, uint param_1)
{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = FUN_00936250(this);
  uVar2 = __aullshr(0x20,(uint)((ulonglong)uVar1 * (ulonglong)param_1 >> 0x20));
  return uVar2;
}

// FUN_009362d0 @ 0x009362d0 (SporeApp(V2).c:838146)
float10 FUN_009362d0(uint *param_1)
{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = FUN_00936250(param_1);
  fVar2 = (float10)(int)uVar1 * (float10)2.3283064365386963e-10 + (float10)0.5;
  if ((float10)1 <= fVar2) {
    fVar2 = (float10)0;
  }
  return fVar2;
}

// EA_SharedLibrary_CanUnload @ 0x00936300 (SporeApp(V2).c:838162)
void * EA_SharedLibrary_CanUnload(void *this, uint param_1)
{
  *(undefined4 *)((int)this + 0x9c0) = 0;
  *(undefined4 *)((int)this + 0x9c4) = 0x270;
  FUN_009361f0(this,param_1);
  return this;
}

// Reload_0a4f70 @ 0x00936380 (SporeApp(V2).c:838173) [vcall_this]
uint Reload_0a4f70(void *this, undefined4 param_1)
{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x18))((void *)(this), param_1);
  if ((char)uVar1 != '\0') {
    uVar1 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}

// FUN_00936400 @ 0x00936400 (SporeApp(V2).c:838188)
undefined4 FUN_00936400(void)
{
  return DAT_01669948;
}

// FUN_00936410 @ 0x00936410 (SporeApp(V2).c:838196)
#undef DAT_01669948
#define DAT_01669948 (*(int * *)GIMG(0x1669948))
undefined4 FUN_00936410(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_01669948;
  DAT_01669948 = param_1;
  return uVar1;
}
#undef DAT_01669948
#define DAT_01669948 (*(undefined4 *)GIMG(0x1669948))

// FUN_00936420 @ 0x00936420 (SporeApp(V2).c:838208)
undefined4 FUN_00936420(int param_1)
{
  if ((*(int *)(param_1 + 8) == 0) && (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x20))) {
    return 0;
  }
  return 1;
}

// FUN_009364f0 @ 0x009364f0 (SporeApp(V2).c:838268) [vcall_this]
undefined4 FUN_009364f0(void *this, undefined4 param_1)
{
  LONG LVar1;
  int iVar2;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0143e97c);
  if (*(int *)((int)this + 8) != *(int *)((int)this + 0xc)) {
    iVar2 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8);
    while (1 < (uint)(iVar2 >> 2)) {
      (**(code **)(*(int *)this + 0x14))((void *)(this), *(undefined4 *)(*(int *)((int)this + 8) + 4),param_1);
      iVar2 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8);
    }
  }
  LVar1 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  return CONCAT31((int3)((uint)LVar1 >> 8),1);
}

// Load_0a5990 @ 0x009365e0
/* GHIDRA-STUB: body failed to compile as C: too many arguments to function 'pFVar4' @@ iVar5 = (*pFVar4)(FUN_00936440,uVar3,&pcStack_8,&uStack_c); */
undefined4 Load_0a5990_ghidra(int *param_1)
{
  ghidra_unimplemented("Load_0a5990_ghidra");
  return (undefined4)0;
}
#if 0
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  int iVar5;
  LPCWSTR lpLibFileName;
  undefined4 uStack_c;
  code *pcStack_8;
  int iStack_4;
  
  uVar3 = (**(code **)(*param_1 + 0x1c))();
  if ((char)uVar3 != '\0') {
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  lpLibFileName = (LPCWSTR)param_1[3];
  if (lpLibFileName != (LPCWSTR)param_1[4]) {
    hModule = LoadLibraryW(lpLibFileName);
    lpLibFileName = (LPCWSTR)0x0;
    if (hModule != (HMODULE)0x0) {
      pFVar4 = GetProcAddress(hModule,"EASharedLibraryStartupFunction");
      if (pFVar4 != (FARPROC)0x0) {
        if (DAT_01669948 == (int *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (**(code **)(*DAT_01669948 + 0x24))();
        }
        uStack_c = 0;
        pcStack_8 = (code *)0x0;
        iVar5 = (*pFVar4)(FUN_00936440,uVar3,&pcStack_8,&uStack_c);
        if (((char)iVar5 != '\0') && (pcStack_8 != (code *)0x0)) {
          iStack_4 = 0;
          cVar2 = (*pcStack_8)("OnSharedLibraryLoad",uStack_c,&iStack_4,0,0,0);
          if ((cVar2 == '\0') || (iStack_4 != 0)) {
            pcVar1 = *(code **)(*param_1 + 0x24);
            param_1[2] = (int)hModule;
            uVar3 = (*pcVar1)(pcStack_8,uStack_c);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
        }
      }
      lpLibFileName = (LPCWSTR)FreeLibrary(hModule);
    }
  }
  return (uint)lpLibFileName & 0xffffff00;
#endif

// FUN_009366d0 @ 0x009366d0 (SporeApp(V2).c:838371) [regvars]
uint FUN_009366d0(void *this, int param_1)
{
  int *piVar1;
  int *in_EAX;
  
  if (param_1 != 0) {
    piVar1 = *(int **)((int)this + 0x20);
    in_EAX = *(int **)((int)this + 0x1c);
    if (in_EAX != piVar1) {
      do {
        if (*in_EAX == param_1) break;
        in_EAX = in_EAX + 2;
      } while (in_EAX != piVar1);
      if (in_EAX != piVar1) {
        *in_EAX = piVar1[-2];
        in_EAX[1] = piVar1[-1];
        *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + -8;
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00936740 @ 0x00936740 (SporeApp(V2).c:838398)
void FUN_00936740(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143e9c8;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 8));
  FUN_005c7f10(param_1 + 2);
  return;
}

// FUN_00936760 @ 0x00936760 (SporeApp(V2).c:838409) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_00936760_ghidra(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  LONG LVar5;
  
  if ((param_1 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*(int *)this + 0x24))((void *)(this)), param_1 == piVar3)) {
    return (uint)piVar3 & 0xffffff00;
  }
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  FUN_009221b0(this_00,(uint *)&DAT_0143e97c);
  piVar3 = *(int **)((int)this + 8);
  while( true ) {
    if (*(int **)((int)this + 0xc) <= piVar3) {
      uVar4 = FUN_00922270(this_00);
      return uVar4 & 0xffffff00;
    }
    if ((int *)*piVar3 == param_1) break;
    piVar3 = piVar3 + 1;
  }
  if (param_2 != '\0') {
    (**(code **)(*(int *)*piVar3 + 0x18))((void *)(*piVar3), 1);
  }
  piVar1 = *(int **)(*(int *)((int)this + 0xc) + -4);
  piVar2 = (int *)*piVar3;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *piVar3 = (int)piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -4;
  if ((int *)**(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(*(int *)**(int **)((int)this + 0xc) + 8))();
  }
  LVar5 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar5 >> 8),1);
}

// FUN_00936820 @ 0x00936820 (SporeApp(V2).c:838458) [vcall_this]
uint FUN_00936820(void *this, int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 != 0) {
    FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0143e97c);
    uVar6 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2;
    uVar5 = uVar6;
    if (param_2 <= uVar6) {
      uVar5 = param_2;
    }
    param_2 = uVar5;
    uVar5 = 0;
    if (param_2 != 0) {
      do {
        piVar3 = *(int **)(*(int *)((int)this + 8) + uVar5 * 4);
        piVar4 = *(int **)(param_1 + uVar5 * 4);
        if (piVar3 != piVar4) {
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          *(int **)(param_1 + uVar5 * 4) = piVar3;
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 8))((void *)(piVar4));
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_2);
    }
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
    return uVar6;
  }
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0143e97c);
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 8);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  return iVar1 - iVar2 >> 2;
}

// FUN_009368f0 @ 0x009368f0 (SporeApp(V2).c:838505)
undefined4 * FUN_009368f0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143e9c8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  sym_0Mutex(param_1 + 8,(char *)0x0,'\x01');
  return param_1;
}

// FUN_00936920 @ 0x00936920 (SporeApp(V2).c:838518)
undefined4 * FUN_00936920(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143e9c8;
  FUN_00922130((LPCRITICAL_SECTION)((int)this + 0x20));
  FUN_005c7f10((int *)((int)this + 8));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00936950 @ 0x00936950 (SporeApp(V2).c:838532) [frame, regvars, vcall_this]
uint FUN_00936950(void *this, LPCWSTR param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  undefined4 *this_00;
  char cVar1;
  uint in_EAX;
  uint uVar2;
  HMODULE hModule;
  FARPROC pFVar3;
#define aiStack_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 == (LPCWSTR)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar2 = (**(code **)(*(int *)this + 0x20))((void *)(this));
  if ((char)uVar2 != '\0') {
    hModule = LoadLibraryW(param_1);
    uVar2 = 0;
    if (hModule != (HMODULE)0x0) {
      pFVar3 = GetProcAddress(hModule,"EASharedLibraryStartupFunction");
      uVar2 = FreeLibrary(hModule);
      if (pFVar3 != (FARPROC)0x0) {
        this_00 = (undefined4 *)((int)this + 0xc);
        FUN_0056e2d0(aiStack_10,this_00);
        FUN_005c3d90(this_00,param_1);
        if (param_2 != '\0') {
          cVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this), 0);
          if (cVar1 == '\0') {
            FUN_0057cb60(this_00,aiStack_10);
            uVar2 = FUN_00933960(aiStack_10);
            goto LAB_009369e0;
          }
        }
        if ((2 < (int)(iStack_8 - aiStack_10[0] & 0xfffffffeU)) && (aiStack_10[0] != 0)) {
          aiStack_10[0] = FUN_00f47380(aiStack_10[0]);
        }
        return CONCAT31((int3)((uint)aiStack_10[0] >> 8),1);
      }
    }
  }
LAB_009369e0: ;
  return uVar2 & 0xffffff00;
}
#undef aiStack_10
#undef iStack_8

// FUN_00936a20 @ 0x00936a20 (SporeApp(V2).c:838579) [vcall_this]
void FUN_00936a20(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_005c1dc0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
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
      local_8 = (void *)0x0;
      goto LAB_00936aee;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_00936aee: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// Unload @ 0x00936b70 (SporeApp(V2).c:838654) [vcall_this]
undefined1 Unload(void *this, undefined4 param_1)
{
  HMODULE hLibModule;
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this));
    if (((char)param_1 == '\0') && (cVar1 == '\0')) {
      return 0;
    }
    if (*(int *)((int)this + 8) == 0) {
      erase_0a5f80((void *)((int)this + 0x1c),*(undefined4 **)((int)this + 0x1c),
                   *(undefined4 **)((int)this + 0x20));
    }
    else {
      param_1 = 0;
      (**(code **)(*(int *)this + 0x2c))((void *)(this), "OnSharedLibraryUnload",&param_1,0,0,0);
      erase_0a5f80((void *)((int)this + 0x1c),*(undefined4 **)((int)this + 0x1c),
                   *(undefined4 **)((int)this + 0x20));
      hLibModule = *(HMODULE *)((int)this + 8);
      *(undefined4 *)((int)this + 8) = 0;
      if (hLibModule != (HMODULE)0x0) {
        FreeLibrary(hLibModule);
        return 1;
      }
    }
  }
  return 1;
}

// FUN_00936c00 @ 0x00936c00 (SporeApp(V2).c:838688) [code_label, frame, regvars]
undefined4 FUN_00936c00(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00936c6a();
  int *piVar1;
  uint in_EAX;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = *(int **)((int)this + 0x20);
  piVar2 = *(int **)((int)this + 0x1c);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) goto LAB_00936c6a;
  }
  piVar1 = *(int **)((int)this + 0x20);
  local_8 = param_1;
  local_4 = param_2;
  if (piVar1 < *(int **)((int)this + 0x24)) {
    *(int **)((int)this + 0x20) = piVar1 + 2;
    piVar2 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar1[1] = param_2;
      *piVar1 = param_1;
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
  }
  else {
    piVar2 = (int *)FUN_009a0c50((void *)((int)this + 0x1c),piVar1,&local_8);
  }
LAB_00936c6a: ;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00936c80 @ 0x00936c80 (SporeApp(V2).c:838730)
undefined4 * FUN_00936c80(void *this, int param_1, int param_2)
{
  *(undefined ***)this = &PTR_LAB_013f65b4;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_0143e9f0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined **)((int)this + 0xc) = &_Src_01667bac;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x14) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  sym_0Mutex((void *)((int)this + 0x30),(char *)0x0,'\x01');
  FUN_00936c00(this,param_1,param_2);
  return this;
}

// FUN_00936ce0 @ 0x00936ce0 (SporeApp(V2).c:838752)
void FUN_00936ce0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0143e9f0;
  if ((param_1[2] != 0) || (param_1[7] != param_1[8])) {
    Unload(param_1,1);
  }
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0xc));
  iVar1 = param_1[7];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[3];
  if ((2 < (int)(param_1[5] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_LAB_013f65b4;
  return;
}

// FUN_00936d50 @ 0x00936d50 (SporeApp(V2).c:838776) [code_label, vcall_this]
undefined4 FUN_00936d50(void *this, int param_1, int *param_2)
{
  extern uint LAB_00936df7();
  int *piVar1;
  void *this_00;
  int *piVar2;
  LONG LVar3;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0143e97c);
  if (*(int *)((int)this + 8) == *(int *)((int)this + 0xc)) {
    this_00 = (void *)DoAllocateBuckets_e68c90(0x60,"UTF/SharedLibraryRegistry/SharedLibrary",0);
    if (this_00 == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00936c80(this_00,param_1,(int)param_2);
    }
    param_2 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar1 = *(int **)((int)this + 0xc);
    if (piVar1 < *(int **)((int)this + 0x10)) {
      *(int **)((int)this + 0xc) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)piVar2;
        if (piVar2 == (int *)0x0) goto LAB_00936df7;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    else {
      FUN_00936a20((void *)((int)this + 8),piVar1,(int *)&param_2);
      piVar2 = param_2;
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
LAB_00936df7: ;
  LVar3 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  return CONCAT31((int3)((uint)LVar3 >> 8),1);
}

// FUN_00936e10 @ 0x00936e10 (SporeApp(V2).c:838821) [vcall_this]
undefined4 FUN_00936e10(int *param_1)
{
  LONG LVar1;
  
  (**(code **)(*param_1 + 0x18))((void *)(param_1), 1);
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 8),(uint *)&DAT_0143e97c);
  FUN_005c2170(param_1 + 2,(int *)param_1[2],(int *)param_1[3]);
  LVar1 = FUN_00922270((LPCRITICAL_SECTION)(param_1 + 8));
  return CONCAT31((int3)((uint)LVar1 >> 8),1);
}

// FUN_00936e50 @ 0x00936e50 (SporeApp(V2).c:838835) [code_label, vcall_this]
int * FUN_00936e50(void *this, LPCWSTR param_1, undefined4 param_2)
{
  extern uint LAB_00936ebd();
  LPCRITICAL_SECTION this_00;
  WCHAR WVar1;
  int *piVar2;
  char cVar3;
  WCHAR *pWVar4;
  int iVar5;
  LPCWSTR pWVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  FUN_009221b0(this_00,(uint *)&DAT_0143e97c);
  puVar7 = *(undefined4 **)((int)this + 8);
  if (puVar7 < *(undefined4 **)((int)this + 0xc)) {
    do {
      piVar2 = (int *)*puVar7;
      pWVar4 = (WCHAR *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
      if ((pWVar4 != (WCHAR *)0x0) && (pWVar6 = param_1, param_1 != (LPCWSTR)0x0)) {
        do {
          WVar1 = *pWVar4;
          bVar8 = (ushort)WVar1 < (ushort)*pWVar6;
          if (WVar1 != *pWVar6) {
LAB_00936ebd: ;
            iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00936ec2;
          }
          if (WVar1 == L'\0') break;
          WVar1 = pWVar4[1];
          bVar8 = (ushort)WVar1 < (ushort)pWVar6[1];
          if (WVar1 != pWVar6[1]) goto LAB_00936ebd;
          pWVar4 = pWVar4 + 2;
          pWVar6 = pWVar6 + 2;
        } while (WVar1 != L'\0');
        iVar5 = 0;
LAB_00936ec2: ;
        if (iVar5 == 0) {
          FUN_00922270(this_00);
          return piVar2;
        }
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 < *(undefined4 **)((int)this + 0xc));
  }
  FUN_00922270(this_00);
  pWVar6 = (LPCWSTR)DoAllocateBuckets_e68c90(0x60,"UTF/SharedLibraryRegistry/SharedLibrary",0);
  cVar3 = (char)param_2;
  if (pWVar6 == (LPCWSTR)0x0) {
    pWVar6 = (LPCWSTR)0x0;
  }
  else {
    *(undefined ***)pWVar6 = &PTR_LAB_013f65b4;
    LOCK();
    pWVar6[2] = L'\0';
    pWVar6[3] = L'\0';
    UNLOCK();
    *(undefined ***)pWVar6 = &PTR_FUN_0143e9f0;
    pWVar6[4] = L'\0';
    pWVar6[5] = L'\0';
    *(undefined **)(pWVar6 + 6) = &_Src_01667bac;
    *(undefined **)(pWVar6 + 8) = &_Src_01667bac;
    *(undefined2 **)(pWVar6 + 10) = &DAT_01667bae;
    pWVar6[0xe] = L'\0';
    pWVar6[0xf] = L'\0';
    pWVar6[0x10] = L'\0';
    pWVar6[0x11] = L'\0';
    pWVar6[0x12] = L'\0';
    pWVar6[0x13] = L'\0';
    sym_0Mutex(pWVar6 + 0x18,(char *)0x0,'\x01');
    FUN_00936950(pWVar6,param_1,cVar3);
  }
  param_1 = pWVar6;
  if (pWVar6 != (LPCWSTR)0x0) {
    (**(code **)(*(int *)pWVar6 + 4))((void *)(pWVar6));
  }
  if ((cVar3 != '\0') && (cVar3 = (**(code **)(*(int *)pWVar6 + 0x1c))((void *)(pWVar6)), cVar3 == '\0')) {
    (**(code **)(*(int *)pWVar6 + 8))((void *)(pWVar6));
    return (int *)0x0;
  }
  FUN_009221b0(this_00,(uint *)&DAT_0143e97c);
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar2 < *(int **)((int)this + 0x10)) {
    *(int **)((int)this + 0xc) = piVar2 + 1;
    if ((piVar2 != (int *)0x0) && (*piVar2 = (int)pWVar6, pWVar6 != (LPCWSTR)0x0)) {
      (**(code **)(*(int *)pWVar6 + 4))((void *)(pWVar6));
    }
  }
  else {
    FUN_00936a20((void *)((int)this + 8),piVar2,(int *)&param_1);
    pWVar6 = param_1;
  }
  FUN_00922270(this_00);
  if (pWVar6 != (LPCWSTR)0x0) {
    (**(code **)(*(int *)pWVar6 + 8))((void *)(pWVar6));
  }
  return (int *)pWVar6;
}

// FUN_00937010 @ 0x00937010 (SporeApp(V2).c:838937) [code_label, vcall_this]
undefined4 FUN_00937010(void *this, int *param_1)
{
  extern uint LAB_00937095();
  int *piVar1;
  LONG LVar2;
  int *piVar3;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0143e97c);
  piVar3 = param_1;
  for (piVar1 = *(int **)((int)this + 8); piVar1 < *(int **)((int)this + 0xc); piVar1 = piVar1 + 1)
  {
    if ((int *)*piVar1 == param_1) goto LAB_00937095;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 < *(int **)((int)this + 0x10)) {
    *(int **)((int)this + 0xc) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00937095;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  else {
    FUN_00936a20((void *)((int)this + 8),piVar1,(int *)&param_1);
    piVar3 = param_1;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
LAB_00937095: ;
  LVar2 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  return CONCAT31((int3)((uint)LVar2 >> 8),1);
}

// FUN_009370b0 @ 0x009370b0 (SporeApp(V2).c:838976)
undefined4 * FUN_009370b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00936ce0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_009370d0 @ 0x009370d0 (SporeApp(V2).c:838988) [code_label, frame, regvars]
char * FUN_009370d0(undefined4 param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0093724d();
  extern uint LAB_00937394();
  extern uint LAB_00937425();
  char cVar1;
  int *in_EAX;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar6 = 0;
  pcVar3 = (char *)(param_2 + 1);
  cVar1 = *pcVar3;
  iVar5 = 1;
  iVar8 = 0x7fffffff;
  local_1c[0] = 1;
  local_1c[1] = 1;
  local_14 = 0;
  local_10 = 0;
  local_c = 0x7fffffff;
  local_8 = 0;
  local_4 = 0;
  local_20 = 0;
  if (cVar1 == '%') {
    local_4 = 0x25;
  }
  else {
    uVar2 = (int)cVar1 - 0x20;
    if (uVar2 < 0x11) {
      do {
        switch(uVar2) {
        case 0x20: ;
                    // WARNING: This code block may not be properly labeled as switch case
          if (iVar5 != 2) {
            iVar5 = 3;
          }
          break;
        default: ;
          goto switchD_00937137_caseD_21;
        case 0x23: ;
                    // WARNING: This code block may not be properly labeled as switch case
          local_14 = 1;
          break;
        case 0x2b: ;
                    // WARNING: This code block may not be properly labeled as switch case
          iVar5 = 2;
          break;
        case 0x2d: ;
                    // WARNING: This code block may not be properly labeled as switch case
          local_1c[0] = 0;
          break;
        case 0x30: ;
                    // WARNING: This code block may not be properly labeled as switch case
          if (local_1c[0] != 0) {
            if (local_1c[0] != 2) {
              local_20 = local_1c[0];
            }
            local_1c[0] = 2;
          }
        }
        cVar1 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
        uVar2 = (int)cVar1 - 0x20;
      } while (uVar2 < 0x11);
switchD_00937137_caseD_21: ;
                    // WARNING: This code block may not be properly labeled as switch case
      local_1c[1] = iVar5;
    }
    if (cVar1 == '*') {
      *in_EAX = *in_EAX + 4;
      iVar6 = *(int *)(*in_EAX + -4);
      local_10 = iVar6;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
        local_1c[0] = 0;
        local_10 = iVar6;
      }
      cVar1 = pcVar3[1];
      pcVar3 = pcVar3 + 1;
LAB_009371d9: ;
      pcVar4 = pcVar3;
      if (0x400 < iVar6) goto switchD_00937385_caseD_42;
    }
    else {
      iVar5 = (int)cVar1;
      pcVar4 = pcVar3;
      if (iVar5 - 0x30U < 10) {
        do {
          pcVar3 = pcVar3 + 1;
          iVar6 = iVar5 + -0x30 + iVar6 * 10;
          cVar1 = *pcVar3;
          iVar5 = (int)cVar1;
        } while (iVar5 - 0x30U < 10);
        local_10 = iVar6;
        goto LAB_009371d9;
      }
    }
    pcVar3 = pcVar4;
    if (cVar1 == '.') {
      cVar1 = pcVar4[1];
      pcVar3 = pcVar4 + 1;
      if (cVar1 == '*') {
        *in_EAX = *in_EAX + 4;
        iVar8 = *(int *)(*in_EAX + -4);
        local_c = iVar8;
        if (iVar8 < 0) {
          iVar8 = 0;
          local_c = 0;
        }
        cVar1 = pcVar4[2];
        pcVar3 = pcVar4 + 2;
      }
      else {
        iVar6 = (int)cVar1;
        iVar8 = 0;
        local_c = 0;
        if (9 < iVar6 - 0x30U) goto LAB_0093724d;
        iVar8 = 0;
        do {
          pcVar3 = pcVar3 + 1;
          iVar8 = iVar6 + -0x30 + iVar8 * 10;
          cVar1 = *pcVar3;
          iVar6 = (int)cVar1;
        } while (iVar6 - 0x30U < 10);
        local_c = iVar8;
      }
      if ((0x400 < iVar8) && (iVar8 != 0x7fffffff)) goto switchD_00937385_caseD_42;
    }
LAB_0093724d: ;
    pcVar4 = pcVar3;
    switch(cVar1) {
    case 'I': ;
      cVar1 = pcVar3[1];
      pcVar4 = pcVar3 + 1;
      if (cVar1 == '8') {
        local_8 = 10;
      }
      else if ((cVar1 == '1') && (pcVar3[2] == '6')) {
        local_8 = 0xb;
        pcVar4 = pcVar3 + 2;
      }
      else if ((cVar1 == '3') && (pcVar3[2] == '2')) {
        local_8 = 0xc;
        pcVar4 = pcVar3 + 2;
      }
      else if ((cVar1 == '6') && (pcVar3[2] == '4')) {
        local_8 = 0xd;
        pcVar4 = pcVar3 + 2;
      }
      else {
        if ((cVar1 != '1') || ((pcVar3[2] != '2' || (pcVar3[3] != '8')))) goto LAB_00937425;
        local_8 = 0xe;
        pcVar4 = pcVar3 + 3;
      }
      break;
    default: ;
      goto switchD_0093726b_caseD_4a;
    case 'L': ;
      local_8 = 8;
      break;
    case 'h': ;
      if (pcVar3[1] == 'h') {
        local_8 = 1;
        pcVar4 = pcVar3 + 1;
      }
      else {
        local_8 = 2;
      }
      break;
    case 'j': ;
      local_8 = 5;
      break;
    case 'l': ;
      if (pcVar3[1] == 'l') {
        local_8 = 4;
        pcVar4 = pcVar3 + 1;
      }
      else {
        local_8 = 3;
      }
      break;
    case 't': ;
      local_8 = 7;
      break;
    case 'z': ;
      local_8 = 6;
    }
    cVar1 = pcVar4[1];
    pcVar3 = pcVar4 + 1;
switchD_0093726b_caseD_4a: ;
    local_4 = (int)cVar1;
    switch((int)cVar1) {
    case 0x41: ;
    case 0x45: ;
    case 0x46: ;
    case 0x61: ;
    case 0x65: ;
    case 0x66: ;
switchD_00937385_caseD_41: ;
      if (iVar8 == 0x7fffffff) {
        local_c = 6;
      }
      break;
    case 0x43: ;
    case 0x53: ;
    case 99: ;
    case 0x73: ;
      if (local_1c[0] == 2) {
        local_1c[0] = local_20;
      }
      if (local_8 == 2) {
        local_8 = 1;
      }
      else if (local_8 == 3) {
        local_8 = 9;
      }
      else {
        local_8 = (uint)(cVar1 != 's') * 8 + 1;
      }
      break;
    case 0x47: ;
    case 0x67: ;
      if (iVar8 != 0) goto switchD_00937385_caseD_41;
LAB_00937394: ;
      local_c = 1;
      break;
    case 0x58: ;
    case 0x62: ;
    case 100: ;
    case 0x69: ;
    case 0x6f: ;
    case 0x75: ;
    case 0x78: ;
      if (iVar8 == 0x7fffffff) goto LAB_00937394;
      if (local_1c[0] == 2) {
        local_1c[0] = 1;
      }
      break;
    case 0x70: ;
      local_8 = 0xc;
      local_c = 1;
      local_4 = 0x78;
      local_14 = 1;
    }
  }
switchD_00937385_caseD_42: ;
  pcVar4 = pcVar3 + 1;
LAB_00937425: ;
  piVar7 = local_1c;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *param_3 = *piVar7;
    piVar7 = piVar7 + 1;
    param_3 = param_3 + 1;
  }
  return pcVar4;
}
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00937510 @ 0x00937510 (SporeApp(V2).c:839257) [ci_lift, regvars]
char * FUN_00937510_ghidra(void *this, int param_1)
{
  bool bVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  sbyte sVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int local_c;
  int local_8;
  
  iVar3 = *(int *)((int)this + 0x10);
  sVar4 = 0;
  pcVar9 = (char *)(param_1 + -1);
  uVar8 = 0;
  local_8 = 0;
  local_c = 0;
  bVar1 = false;
  *pcVar9 = '\0';
  if (((0 < (int)in_EAX) || (0 < *(int *)((int)this + 0x10))) || (*(char *)((int)this + 8) != '\0'))
  {
    iVar7 = local_c;
    switch(*(undefined4 *)((int)this + 0x18)) {
    case 0x58: ;
    case 0x78: ;
      sVar4 = 4;
      param_1 = 0x10;
      uVar8 = 0xf;
      break;
    default: ;
      local_8 = *(int *)((int)this + 4);
      param_1 = 10;
      if ((int)in_EAX < 0) {
        in_EAX = -in_EAX;
        bVar1 = true;
      }
      break;
    case 0x62: ;
      sVar4 = 1;
      param_1 = 2;
      uVar8 = 1;
      break;
    case 0x6f: ;
      sVar4 = 3;
      param_1 = 8;
      uVar8 = 7;
      break;
    case 0x75: ;
      param_1 = 10;
    }
    do {
      local_c = iVar7;
      pcVar10 = pcVar9;
      if (param_1 == 10) {
        uVar2 = in_EAX / 10;
        uVar6 = in_EAX % 10;
      }
      else {
        uVar6 = uVar8 & in_EAX;
        uVar2 = in_EAX >> sVar4;
      }
      cVar5 = (char)uVar6;
      if (uVar6 < 10) {
        cVar5 = cVar5 + '0';
      }
      else if (*(int *)((int)this + 0x18) == 0x78) {
        cVar5 = cVar5 + 'W';
      }
      else {
        cVar5 = cVar5 + '7';
      }
      pcVar9 = pcVar10 + -1;
      iVar7 = local_c + 1;
      *pcVar9 = cVar5;
      in_EAX = uVar2;
    } while (uVar2 != 0);
    if (((param_1 == 8) && (*(char *)((int)this + 8) != '\0')) && (cVar5 != '0')) {
      pcVar9 = pcVar10 + -2;
      *pcVar9 = '0';
      iVar7 = local_c + 2;
    }
    if (*(int *)this == 2) {
      if ((bVar1) || (local_8 != 0)) {
        iVar3 = *(int *)((int)this + 0xc) + -1;
      }
      else if ((*(char *)((int)this + 8) == '\0') || ((param_1 != 2 && (param_1 != 0x10)))) {
        iVar3 = *(int *)((int)this + 0xc);
      }
      else {
        iVar3 = *(int *)((int)this + 0xc) + -2;
      }
    }
    if (iVar7 < iVar3) {
      iVar3 = iVar3 - iVar7;
      do {
        pcVar9 = pcVar9 + -1;
        iVar3 = iVar3 + -1;
        *pcVar9 = '0';
      } while (iVar3 != 0);
    }
    if (param_1 == 10) {
      if ((*(int *)((int)this + 0x18) == 100) || (*(int *)((int)this + 0x18) == 0x69)) {
        if (bVar1) {
          pcVar9[-1] = '-';
          return pcVar9 + -1;
        }
        if (*(int *)((int)this + 4) == 2) {
          pcVar9[-1] = '+';
          return pcVar9 + -1;
        }
        if (*(int *)((int)this + 4) == 3) {
          pcVar9[-1] = ' ';
          return pcVar9 + -1;
        }
      }
    }
    else if ((*(char *)((int)this + 8) != '\0') && ((param_1 == 2 || (param_1 == 0x10)))) {
      pcVar9[-1] = *(char *)((int)this + 0x18);
      pcVar9 = pcVar9 + -2;
      *pcVar9 = '0';
    }
  }
  return pcVar9;
}

// FUN_00937720 @ 0x00937720 (SporeApp(V2).c:839390) [ci_lift, frame, regvars]
char * FUN_00937720_ghidra(int *param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  byte bVar2;
  int iVar3;
  uint extraout_ECX;
  uint uVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  bool bVar10;
  ulonglong uVar11;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  uVar11 = CONCAT44(param_3,param_2);
  iVar3 = param_1[4];
  pcVar7 = (char *)(param_4 + -1);
  bVar2 = 0;
  local_14 = 0;
  local_c = 0;
  local_18 = 0;
  bVar10 = false;
  *pcVar7 = '\0';
  if ((0 < param_3) ||
     ((((-1 < param_3 && (param_2 != 0)) || (0 < param_1[4])) || ((char)param_1[2] != '\0')))) {
    iVar1 = local_18;
    switch(param_1[6]) {
    case 0x58: ;
    case 0x78: ;
      iVar9 = 0x10;
      bVar2 = 4;
      local_14 = 0xf;
      uVar11 = CONCAT44(param_3,param_2);
      break;
    default: ;
      local_c = param_1[1];
      if ((param_3 < 1) && (param_3 < 0)) {
        bVar10 = param_2 != 0;
        param_2 = -param_2;
        param_3 = -(param_3 + (uint)bVar10);
        bVar10 = true;
      }
      iVar9 = 10;
      uVar11 = CONCAT44(param_3,param_2);
      break;
    case 0x62: ;
      iVar9 = 2;
      bVar2 = 1;
      local_14 = 1;
      break;
    case 0x6f: ;
      iVar9 = 8;
      bVar2 = 3;
      local_14 = 7;
      uVar11 = CONCAT44(param_3,param_2);
      break;
    case 0x75: ;
      iVar9 = 10;
      uVar11 = CONCAT44(param_3,param_2);
    }
    do {
      local_18 = iVar1;
      pcVar8 = pcVar7;
      uVar4 = (uint)(uVar11 >> 0x20);
      if (iVar9 == 10) {
        uVar11 = __aulldvrm((uint)uVar11,uVar4,10,0);
        uVar6 = extraout_ECX;
      }
      else {
        uVar6 = (uint)uVar11 & local_14;
        uVar11 = __aullshr(bVar2,uVar4);
      }
      cVar5 = (char)uVar6;
      if ((int)uVar6 < 10) {
        cVar5 = cVar5 + '0';
      }
      else if (param_1[6] == 0x78) {
        cVar5 = cVar5 + 'W';
      }
      else {
        cVar5 = cVar5 + '7';
      }
      iVar1 = local_18 + 1;
      pcVar7 = pcVar8 + -1;
      *pcVar7 = cVar5;
    } while (uVar11 != 0);
    if (((iVar9 == 8) && ((char)param_1[2] != '\0')) && (cVar5 != '0')) {
      pcVar7 = pcVar8 + -2;
      *pcVar7 = '0';
      iVar1 = local_18 + 2;
    }
    local_18 = iVar1;
    if (*param_1 == 2) {
      if ((bVar10) || (local_c != 0)) {
        iVar3 = param_1[3] + -1;
      }
      else if (((char)param_1[2] == '\0') || ((iVar9 != 2 && (iVar9 != 0x10)))) {
        iVar3 = param_1[3];
      }
      else {
        iVar3 = param_1[3] + -2;
      }
    }
    if (local_18 < iVar3) {
      iVar3 = iVar3 - local_18;
      do {
        pcVar7 = pcVar7 + -1;
        iVar3 = iVar3 + -1;
        *pcVar7 = '0';
      } while (iVar3 != 0);
    }
    if (iVar9 == 10) {
      if ((param_1[6] == 100) || (param_1[6] == 0x69)) {
        if (bVar10) {
          pcVar7[-1] = '-';
          return pcVar7 + -1;
        }
        if (param_1[1] == 2) {
          pcVar7[-1] = '+';
          return pcVar7 + -1;
        }
        if (param_1[1] == 3) {
          pcVar7[-1] = ' ';
          return pcVar7 + -1;
        }
      }
    }
    else if (((char)param_1[2] != '\0') && ((iVar9 == 2 || (iVar9 == 0x10)))) {
      pcVar7[-1] = (char)param_1[6];
      pcVar7 = pcVar7 + -2;
      *pcVar7 = '0';
    }
  }
  return pcVar7;
}
#undef local_18
#undef local_14
#undef local_c

// FUN_00937970 @ 0x00937970 (SporeApp(V2).c:839533) [code_label, frame]
char * FUN_00937970(int *param_1, undefined4 param_2, uint param_3, int param_4)
{
  GHIDRA_FRAME(0x178);
  extern uint LAB_00937bcb();
  extern uint LAB_00937bd2();
  extern uint LAB_00937ce1();
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  char *pcVar9;
#define local_171 GHIDRA_FVAR(bool, 0x171)
#define local_170 GHIDRA_FVAR(int, 0x170)
#define local_16c GHIDRA_FVAR(uint, 0x16c)
#define local_168 GHIDRA_FVAR(int, 0x168)
#define local_164 GHIDRA_FVAR(undefined4, 0x164)
#define local_160 GHIDRA_FARR(char, [352], 0x160)
  
  iVar2 = _isnan((double)CONCAT44(param_3,param_2));
  if (iVar2 != 0) {
    *(undefined1 *)(param_4 + -1) = 0;
    if (param_1[6] < 0x61) {
      *(undefined1 *)(param_4 + -2) = 0x4e;
      *(undefined1 *)(param_4 + -3) = 0x41;
      *(undefined1 *)(param_4 + -4) = 0x4e;
    }
    else {
      *(undefined1 *)(param_4 + -2) = 0x6e;
      *(undefined1 *)(param_4 + -3) = 0x61;
      *(undefined1 *)(param_4 + -4) = 0x6e;
    }
    pcVar9 = (char *)(param_4 + -4);
    if ((param_3 & 0x80000000) != 0) {
      pcVar9 = (char *)(param_4 + -5);
      *pcVar9 = '-';
    }
    return pcVar9;
  }
  iVar2 = _finite((double)CONCAT44(param_3,param_2));
  pcVar9 = (char *)(param_4 + -1);
  if (iVar2 == 0) {
    *pcVar9 = '\0';
    if (param_1[6] < 0x61) {
      *(undefined1 *)(param_4 + -2) = 0x46;
      *(undefined1 *)(param_4 + -3) = 0x4e;
      *(undefined1 *)(param_4 + -4) = 0x49;
    }
    else {
      *(undefined1 *)(param_4 + -2) = 0x66;
      *(undefined1 *)(param_4 + -3) = 0x6e;
      *(undefined1 *)(param_4 + -4) = 0x69;
    }
    if ((param_3 & 0x80000000) == 0) {
      return (char *)(param_4 + -4);
    }
    *(char *)(param_4 + -5) = '-';
    return (char *)(param_4 + -5);
  }
  local_168 = param_1[6];
  iVar2 = param_1[4];
  local_171 = false;
  bVar1 = false;
  *pcVar9 = '\0';
  if (0x408 < iVar2) {
    return (char *)0x0;
  }
  switch(local_168) {
  case 0x45: ;
  case 0x65: ;
    FUN_0092ce00((double)CONCAT44(param_3,param_2),iVar2 + 1,&local_170,&local_164,local_160);
    local_16c = local_170 - 1;
    if ((double)CONCAT44(param_3,param_2) == 0.0) {
      local_16c = 0;
    }
    break;
  case 0x46: ;
  case 0x66: ;
switchD_00937a88_caseD_46: ;
    FUN_0092ce40((double)CONCAT44(param_3,param_2),iVar2,&local_170,&local_164,local_160);
    pcVar3 = local_160;
    do {
      cVar8 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar8 != '\0');
    iVar4 = (int)pcVar3 - (int)(local_160 + 1);
    pcVar3 = pcVar9;
    if ((((char)param_1[2] != '\0') && (iVar4 <= local_170)) && (!bVar1)) {
      pcVar3 = (char *)(param_4 + -2);
      *pcVar3 = '.';
    }
    pcVar6 = local_160 + local_170;
    pcVar7 = local_160 + iVar4 + -1;
    pcVar5 = local_160 + local_170 + -1;
    if (iVar2 < (int)pcVar7 - (int)pcVar5) {
      pcVar7 = pcVar5 + iVar2;
    }
    for (; pcVar5 < pcVar7; pcVar7 = pcVar7 + -1) {
      if ((pcVar7 < local_160) || (local_160 + iVar4 < pcVar7)) {
        cVar8 = '0';
LAB_00937bcb: ;
        if (!local_171) goto LAB_00937bd2;
      }
      else {
        cVar8 = *pcVar7;
        if (cVar8 == '0') goto LAB_00937bcb;
        local_171 = false;
LAB_00937bd2: ;
        pcVar3 = pcVar3 + -1;
        *pcVar3 = cVar8;
      }
    }
    if (((*pcVar3 != '\0') || (!bVar1)) && (local_170 < iVar4)) {
      pcVar3 = pcVar3 + -1;
      *pcVar3 = '.';
    }
    if (local_170 < 1) {
      pcVar3 = pcVar3 + -1;
      *pcVar3 = '0';
    }
    else if (local_160 < pcVar6) {
      do {
        pcVar7 = pcVar6 + -1;
        pcVar6 = pcVar6 + -1;
        pcVar3 = pcVar3 + -1;
        *pcVar3 = *pcVar7;
      } while (local_160 < pcVar6);
    }
    goto LAB_00937d1b;
  default: ;
    FUN_0092ce00((double)CONCAT44(param_3,param_2),iVar2 + 1,&local_170,&local_164,local_160);
    local_16c = local_170 - 1;
    local_171 = (char)param_1[2] == '\0';
    bVar1 = true;
    if ((-5 < (int)local_16c) && ((int)local_16c < iVar2)) goto switchD_00937a88_caseD_46;
    local_168 = (-(uint)(local_168 != 0x67) & 0xffffffe0) + 0x65;
  }
  pcVar7 = local_160;
  do {
    cVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar8 != '\0');
  pcVar6 = pcVar9;
  iVar2 = (local_16c ^ (int)local_16c >> 0x1f) - ((int)local_16c >> 0x1f);
  while (0 < iVar2) {
    pcVar6 = pcVar6 + -1;
    *pcVar6 = (char)iVar2 + (char)(iVar2 / 10) * -10 + '0';
    iVar2 = iVar2 / 10;
  }
  pcVar3 = pcVar6;
  if ((char *)(param_4 + -2) <= pcVar6) {
    pcVar3 = pcVar6 + -1;
    *pcVar3 = '0';
    if ((char *)(param_4 + -2) <= pcVar3) {
      pcVar3 = pcVar6 + -2;
      *pcVar3 = '0';
    }
  }
  if ((int)local_16c < 0) {
    pcVar3[-1] = '-';
  }
  else {
    pcVar3[-1] = '+';
  }
  pcVar3 = pcVar3 + -2;
  pcVar6 = local_160 + ((int)pcVar7 - (int)(local_160 + 1));
  *pcVar3 = (char)local_168;
  if (local_160 + 1 < pcVar6) {
    do {
      pcVar5 = pcVar6 + -1;
      pcVar6 = pcVar6 + -1;
      if (*pcVar5 == '0') {
        if (!local_171) goto LAB_00937ce1;
      }
      else {
        local_171 = false;
LAB_00937ce1: ;
        pcVar3 = pcVar3 + -1;
        *pcVar3 = *pcVar5;
      }
    } while (local_160 + 1 < pcVar6);
  }
  if (((*pcVar3 != (char)local_168) || (!bVar1)) &&
     ((1 < (int)pcVar7 - (int)(local_160 + 1) || ((char)param_1[2] != '\0')))) {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = '.';
  }
  pcVar3 = pcVar3 + -1;
  *pcVar3 = local_160[0];
LAB_00937d1b: ;
  if (local_164 == 0) {
    if (param_1[1] == 2) {
      pcVar3 = pcVar3 + -1;
      *pcVar3 = '+';
    }
    else if (param_1[1] == 3) {
      pcVar3 = pcVar3 + -1;
      *pcVar3 = ' ';
    }
  }
  else {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = '-';
  }
  if ((*param_1 == 1) && (iVar2 = (int)pcVar9 - (int)pcVar3, iVar2 < param_1[3])) {
    do {
      pcVar3 = pcVar3 + -1;
      iVar2 = iVar2 + 1;
      *pcVar3 = ' ';
    } while (iVar2 < param_1[3]);
  }
  return pcVar3;
}
#undef local_171
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160

// FUN_00937da0 @ 0x00937da0 (SporeApp(V2).c:839749) [ci_lift, code_label, frame, regvars, stackref]
int FUN_00937da0_ghidra(undefined *param_1, undefined4 param_2, uint *param_3)
{
  GHIDRA_FRAME(0x438);
  extern uint LAB_00937f2c();
  extern uint LAB_00937f34();
  undefined4 stack0x00000000;
  char cVar1;
  WCHAR WVar2;
  int *piVar3;
  uint *puVar4;
  char *in_EAX;
  int iVar5;
  char *pcVar6;
  LPCWSTR lpWideCharStr;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  WCHAR *pWVar11;
#define uStack_435 GHIDRA_FVAR(undefined1, 0x435)
#define local_434 GHIDRA_FVAR(int, 0x434)
#define local_430 GHIDRA_FVAR(uint, 0x430)
#define local_42c GHIDRA_FVAR(uint, 0x42c)
#define local_428 GHIDRA_FVAR(int, 0x428)
#define local_424 GHIDRA_FVAR(undefined4, 0x424)
#define local_420 GHIDRA_FVAR(undefined1, 0x420)
#define local_41c GHIDRA_FVAR(int, 0x41c)
#define local_418 GHIDRA_FVAR(int, 0x418)
#define local_414 GHIDRA_FVAR(int, 0x414)
#define local_410 GHIDRA_FVAR(undefined4, 0x410)
#define pcStack_40c GHIDRA_FVAR(char *, 0x40c)
  CHAR aCStack_408 [1031];
#define cStack_1 GHIDRA_FVAR(char, 0x1)
  
  local_428 = 1;
  local_424 = 1;
  local_420 = 0;
  local_41c = 0;
  local_418 = 0x7fffffff;
  local_414 = 0;
  local_410 = 0;
  local_434 = 0;
  local_42c = 0;
  local_430 = 0;
  cVar1 = *in_EAX;
  puVar4 = param_3;
  do {
    if (cVar1 == '\0') {
      return local_434;
    }
    cVar1 = *in_EAX;
    pcVar9 = in_EAX;
    while ((cVar1 != '\0' && (cVar1 != '%'))) {
      pcVar6 = pcVar9 + 1;
      pcVar9 = pcVar9 + 1;
      cVar1 = *pcVar6;
    }
    iVar10 = (int)pcVar9 - (int)in_EAX;
    if (iVar10 != 0) {
      iVar5 = (*(code *)param_1)(in_EAX,iVar10,param_2);
      if (iVar5 == -1) {
        return -1;
      }
      local_434 = local_434 + iVar10;
      in_EAX = pcVar9;
    }
    param_3 = puVar4;
    if (*pcVar9 != '\0') {
      in_EAX = FUN_009370d0(&local_428,(int)pcVar9,&local_428);
      pcStack_40c = in_EAX;
      switch(local_410) {
      case 0x25: ;
        aCStack_408[0] = '%';
        iVar10 = 1;
LAB_009381ee: ;
        pcVar6 = aCStack_408;
        goto LAB_009381f2;
      default: ;
        goto switchD_00937e66_caseD_26;
      case 0x41: ;
      case 0x45: ;
      case 0x46: ;
      case 0x47: ;
      case 0x61: ;
      case 0x65: ;
      case 0x66: ;
      case 0x67: ;
        param_3 = puVar4 + 2;
        pcVar6 = FUN_00937970(&local_428,(int)*(undefined8 *)puVar4,
                              (uint)((ulonglong)*(undefined8 *)puVar4 >> 0x20),(int)&stack0x00000000
                             );
        break;
      case 0x43: ;
      case 99: ;
        param_3 = puVar4 + 1;
        pcVar6 = aCStack_408;
        iVar10 = 1;
        if (local_414 == 9) {
          aCStack_408[0] = (CHAR)*puVar4;
        }
        else {
          aCStack_408[0] = (CHAR)*puVar4;
        }
        goto LAB_009381f2;
      case 0x53: ;
      case 0x73: ;
        param_3 = puVar4 + 1;
        if (local_414 == 9) {
          lpWideCharStr = (LPCWSTR)*puVar4;
          if (lpWideCharStr == (LPCWSTR)0x0) {
            lpWideCharStr = L"(null)";
          }
          pWVar11 = lpWideCharStr;
          if (local_418 == 0x7fffffff) {
            WVar2 = *lpWideCharStr;
            while (WVar2 != L'\0') {
              pWVar11 = pWVar11 + 1;
              WVar2 = *pWVar11;
            }
          }
          else {
            WVar2 = *lpWideCharStr;
            while ((WVar2 != L'\0' && (pWVar11 < lpWideCharStr + local_418))) {
              pWVar11 = pWVar11 + 1;
              WVar2 = *pWVar11;
            }
          }
          iVar10 = (int)pWVar11 - (int)lpWideCharStr >> 1;
          if ((0 < iVar10) &&
             (iVar10 = WideCharToMultiByte(0xfde9,0,lpWideCharStr,iVar10,aCStack_408,0x408,
                                           (LPCSTR)0x0,(LPBOOL)0x0), iVar10 < 0))
          goto switchD_00937e66_caseD_26;
          goto LAB_009381ee;
        }
        pcVar6 = (char *)*puVar4;
        if (pcVar6 == (char *)0x0) {
          pcVar6 = "(null)";
        }
        pcVar9 = pcVar6;
        if (local_418 == 0x7fffffff) {
          if (*pcVar6 == '\0') goto LAB_00937ecb;
          do {
            pcVar9 = pcVar9 + 1;
          } while (*pcVar9 != '\0');
          iVar10 = (int)pcVar9 - (int)pcVar6;
          goto LAB_009381f2;
        }
        if (*pcVar6 != '\0') {
          do {
            if (pcVar6 + local_418 <= pcVar9) goto LAB_00937ecb;
            pcVar9 = pcVar9 + 1;
          } while (*pcVar9 != '\0');
          iVar10 = (int)pcVar9 - (int)pcVar6;
          goto LAB_009381f2;
        }
        goto LAB_00937ecb;
      case 0x58: ;
      case 0x62: ;
      case 0x6f: ;
      case 0x75: ;
      case 0x78: ;
        if (local_414 == 3) {
          local_430 = *puVar4;
          param_3 = puVar4 + 1;
          goto LAB_00937ea6;
        }
        if (local_414 != 4) {
          if (local_414 != 0xd) {
            if (local_414 == 0xe) {
              param_3 = puVar4 + 4;
            }
            else {
              param_3 = puVar4 + 1;
              local_430 = *puVar4;
              if ((local_414 == 2) || (local_414 == 0xb)) {
                local_430 = local_430 & 0xffff;
              }
              else if ((local_414 == 1) || (local_414 == 10)) {
                local_430 = local_430 & 0xff;
              }
            }
            goto LAB_00937ea6;
          }
LAB_00937f2c: ;
          local_414 = 4;
        }
LAB_00937f34: ;
        param_3 = puVar4 + 2;
        pcVar6 = FUN_00937720(&local_428,*puVar4,puVar4[1],(int)&stack0x00000000);
        break;
      case 100: ;
      case 0x69: ;
        if (local_414 == 4) goto LAB_00937f34;
        if ((local_414 == 3) || (local_414 == 8)) {
          local_42c = *puVar4;
          param_3 = puVar4 + 1;
        }
        else {
          if (local_414 == 0xd) goto LAB_00937f2c;
          if (local_414 == 0xe) {
            param_3 = puVar4 + 4;
          }
          else {
            param_3 = puVar4 + 1;
            local_42c = *puVar4;
            if ((local_414 == 2) || (local_414 == 0xb)) {
              local_42c = (uint)(short)local_42c;
            }
            else if ((local_414 == 1) || (local_414 == 10)) {
              local_42c = (uint)(char)local_42c;
            }
          }
        }
LAB_00937ea6: ;
        pcVar6 = FUN_00937510(&local_428,(int)&stack0x00000000);
        break;
      case 0x6e: ;
        piVar3 = (int *)*puVar4;
        param_3 = puVar4 + 1;
        switch(local_414) {
        case 1: ;
          *(undefined1 *)piVar3 = (undefined1)local_434;
          break;
        case 2: ;
          *(undefined2 *)piVar3 = (undefined2)local_434;
          break;
        case 3: ;
          *piVar3 = local_434;
          break;
        case 4: ;
          *piVar3 = local_434;
          piVar3[1] = local_434 >> 0x1f;
          break;
        default: ;
          *piVar3 = local_434;
        }
        goto LAB_009380ea;
      }
      if (pcVar6 == (char *)0x0) {
switchD_00937e66_caseD_26: ;
        iVar10 = (int)in_EAX - (int)pcVar9;
        local_434 = local_434 + iVar10;
        if ((iVar10 != 0) && (iVar10 = (*(code *)param_1)(pcVar9,iVar10,param_2), iVar10 == -1)) {
          return -1;
        }
      }
      else {
        pcVar9 = &cStack_1;
LAB_00937ecb: ;
        iVar10 = (int)pcVar9 - (int)pcVar6;
LAB_009381f2: ;
        iVar5 = local_41c;
        iVar7 = iVar10;
        if (local_428 != 0) {
          if (local_428 == 2) {
            uStack_435 = 0x30;
            if ((pcVar6 != (char *)0x0) &&
               (((cVar1 = *pcVar6, cVar1 == '+' || (cVar1 == '-')) || (cVar1 == ' ')))) {
              iVar7 = (*(code *)param_1)(pcVar6,1,param_2);
              if (iVar7 == -1) {
                return -1;
              }
              pcVar6 = pcVar6 + 1;
              iVar7 = iVar10 + -1;
            }
          }
          else {
            uStack_435 = 0x20;
          }
          for (; iVar10 < iVar5; iVar10 = iVar10 + 1) {
            iVar8 = (*(code *)param_1)(&uStack_435,1,param_2);
            if (iVar8 == -1) {
              return -1;
            }
          }
        }
        if ((iVar7 != 0) && (iVar7 = (*(code *)param_1)(pcVar6,iVar7,param_2), iVar7 == -1)) {
          return -1;
        }
        if (local_428 == 0) {
          uStack_435 = 0x20;
          for (; iVar10 < iVar5; iVar10 = iVar10 + 1) {
            iVar7 = (*(code *)param_1)(&uStack_435,1,param_2);
            if (iVar7 == -1) {
              return -1;
            }
          }
        }
        local_434 = local_434 + iVar10;
        in_EAX = pcStack_40c;
      }
    }
LAB_009380ea: ;
    cVar1 = *in_EAX;
    puVar4 = param_3;
  } while( true );
}
#undef uStack_435
#undef local_434
#undef local_430
#undef local_42c
#undef local_428
#undef local_424
#undef local_420
#undef local_41c
#undef local_418
#undef local_414
#undef local_410
#undef pcStack_40c
#undef cStack_1

// FUN_00938370 @ 0x00938370 (SporeApp(V2).c:840046)
size_t FUN_00938370(void *param_1, uint param_2, int *param_3)
{
  byte bVar1;
  int iVar2;
  uint _Size;
  uint uVar3;
  
  if ((char)param_3[3] != '\0') {
    return 0;
  }
  uVar3 = param_3[2] - param_3[1];
  _Size = param_2;
  if (uVar3 < param_2) {
    *(undefined1 *)(param_3 + 3) = 1;
    iVar2 = 1;
    _Size = 0;
    do {
      if (uVar3 < iVar2 + _Size) break;
      bVar1 = *(byte *)(_Size + (int)param_1);
      if (bVar1 < 0xc2) {
        iVar2 = 1;
      }
      else if (bVar1 < 0xe0) {
        iVar2 = 2;
      }
      else if (bVar1 < 0xf0) {
        iVar2 = 3;
      }
      else {
        iVar2 = (uVar3 - _Size) + 1;
      }
      _Size = _Size + iVar2;
    } while (_Size <= param_2);
  }
  memcpy((void *)(*param_3 + param_3[1]),param_1,_Size);
  param_3[1] = param_3[1] + _Size;
  return _Size;
}

// Vsnprintf8 @ 0x00938400 (SporeApp(V2).c:840088) [ci_lift, frame, unknown_ret]
undefined4 Vsnprintf8_ghidra(int param_1, uint param_2, undefined4 param_3, uint *param_4)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
#define local_10 GHIDRA_FARR(int, [3], 0x10)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_10[2] = -(uint)(param_1 != 0) & param_2;
  local_10[0] = param_1;
  local_10[1] = 0;
  local_4 = 0;
  uVar1 = FUN_00937da0(FUN_00938370,local_10,param_4);
  if ((param_1 != 0) && (-1 < (int)uVar1)) {
    if (uVar1 < param_2) {
      *(undefined1 *)(uVar1 + param_1) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    if (param_2 != 0) {
      *(undefined1 *)(param_1 + -1 + param_2) = 0;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_4

// FUN_00938470 @ 0x00938470 (SporeApp(V2).c:840114) [ci_lift, frame, regvars, stackref, unknown_ret]
undefined4 FUN_00938470_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x0000000c;
  uint uVar1;
#define local_10 GHIDRA_FARR(int, [3], 0x10)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_10[2] = -(uint)(param_1 != 0) & 0x7fffffff;
  local_10[0] = param_1;
  local_10[1] = 0;
  local_4 = 0;
  uVar1 = FUN_00937da0(FUN_00938370,local_10,(uint *)&stack0x0000000c);
  if ((param_1 != 0) && (-1 < (int)uVar1)) {
    if (uVar1 < 0x7fffffff) {
      *(undefined1 *)(uVar1 + param_1) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined1 *)(param_1 + 0x7ffffffe) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_4

// FUN_009384e0 @ 0x009384e0 (SporeApp(V2).c:840138) [ci_lift, regvars, ret_tailcall, stackref, unknown_ret]
undefined4 FUN_009384e0_ghidra(int param_1, uint param_2, undefined4 param_3)
{
  undefined4 stack0x00000010;
  return (undefined4)Vsnprintf8(param_1,param_2,param_3,(uint *)&stack0x00000010);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00938500 @ 0x00938500 (SporeApp(V2).c:840147) [code_label, frame, regvars]
ushort * FUN_00938500(undefined4 param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_009386a0();
  extern uint LAB_009387fd();
  extern uint LAB_0093888b();
  ushort uVar1;
  int *in_EAX;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar4 = (ushort *)(param_2 + 2);
  uVar1 = *puVar4;
  iVar6 = 0;
  iVar5 = 1;
  iVar8 = 0x7fffffff;
  local_1c[0] = 1;
  local_1c[1] = 1;
  local_14 = 0;
  local_10 = 0;
  local_c = 0x7fffffff;
  local_8 = 0;
  local_4 = 0;
  local_20 = 0;
  if (uVar1 == 0x25) {
    local_4 = 0x25;
  }
  else {
    uVar3 = uVar1 - 0x20;
    if (uVar3 < 0x11) {
      do {
        switch(uVar3) {
        case 0x20: ;
                    // WARNING: This code block may not be properly labeled as switch case
          if (iVar5 != 2) {
            iVar5 = 3;
          }
          break;
        default: ;
          goto switchD_00938567_caseD_21;
        case 0x23: ;
                    // WARNING: This code block may not be properly labeled as switch case
          local_14 = 1;
          break;
        case 0x2b: ;
                    // WARNING: This code block may not be properly labeled as switch case
          iVar5 = 2;
          break;
        case 0x2d: ;
                    // WARNING: This code block may not be properly labeled as switch case
          local_1c[0] = 0;
          break;
        case 0x30: ;
                    // WARNING: This code block may not be properly labeled as switch case
          if (local_1c[0] != 0) {
            if (local_1c[0] != 2) {
              local_20 = local_1c[0];
            }
            local_1c[0] = 2;
          }
        }
        uVar1 = puVar4[1];
        puVar4 = puVar4 + 1;
        uVar3 = uVar1 - 0x20;
      } while (uVar3 < 0x11);
switchD_00938567_caseD_21: ;
                    // WARNING: This code block may not be properly labeled as switch case
      local_1c[1] = iVar5;
    }
    if (uVar1 == 0x2a) {
      *in_EAX = *in_EAX + 4;
      iVar6 = *(int *)(*in_EAX + -4);
      local_10 = iVar6;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
        local_1c[0] = 0;
        local_10 = iVar6;
      }
      uVar1 = puVar4[1];
      puVar4 = puVar4 + 1;
LAB_0093861c: ;
      puVar2 = puVar4;
      if (0x400 < iVar6) goto switchD_009387ee_caseD_42;
    }
    else {
      uVar3 = (uint)uVar1;
      puVar2 = puVar4;
      if (uVar3 - 0x30 < 10) {
        do {
          puVar4 = puVar4 + 1;
          iVar6 = (uVar3 - 0x30) + iVar6 * 10;
          uVar1 = *puVar4;
          uVar3 = (uint)uVar1;
        } while (uVar3 - 0x30 < 10);
        local_10 = iVar6;
        goto LAB_0093861c;
      }
    }
    puVar4 = puVar2;
    if (uVar1 == 0x2e) {
      uVar1 = puVar2[1];
      puVar4 = puVar2 + 1;
      if (uVar1 == 0x2a) {
        *in_EAX = *in_EAX + 4;
        iVar8 = *(int *)(*in_EAX + -4);
        local_c = iVar8;
        if (iVar8 < 0) {
          iVar8 = 0;
          local_c = 0;
        }
        uVar1 = puVar2[2];
        puVar4 = puVar2 + 2;
      }
      else {
        uVar3 = (uint)uVar1;
        iVar8 = 0;
        local_c = 0;
        if (9 < uVar3 - 0x30) goto LAB_009386a0;
        do {
          puVar4 = puVar4 + 1;
          iVar8 = (uVar3 - 0x30) + iVar8 * 10;
          uVar1 = *puVar4;
          uVar3 = (uint)uVar1;
        } while (uVar3 - 0x30 < 10);
        local_c = iVar8;
      }
      if ((0x400 < iVar8) && (iVar8 != 0x7fffffff)) goto switchD_009387ee_caseD_42;
    }
LAB_009386a0: ;
    puVar2 = puVar4;
    switch(uVar1) {
    case 0x49: ;
      uVar1 = puVar4[1];
      puVar2 = puVar4 + 1;
      if (uVar1 == 0x38) {
        local_8 = 10;
      }
      else if ((uVar1 == 0x31) && (puVar4[2] == 0x36)) {
        local_8 = 0xb;
        puVar2 = puVar4 + 2;
      }
      else if ((uVar1 == 0x33) && (puVar4[2] == 0x32)) {
        local_8 = 0xc;
        puVar2 = puVar4 + 2;
      }
      else if ((uVar1 == 0x36) && (puVar4[2] == 0x34)) {
        local_8 = 0xd;
        puVar2 = puVar4 + 2;
      }
      else {
        if ((uVar1 != 0x31) || ((puVar4[2] != 0x32 || (puVar4[3] != 0x38)))) goto LAB_0093888b;
        local_8 = 0xe;
        puVar2 = puVar4 + 3;
      }
      break;
    default: ;
      goto switchD_009386be_caseD_4a;
    case 0x4c: ;
      local_8 = 8;
      break;
    case 0x68: ;
      if (puVar4[1] == 0x68) {
        local_8 = 1;
        puVar2 = puVar4 + 1;
      }
      else {
        local_8 = 2;
      }
      break;
    case 0x6a: ;
      local_8 = 5;
      break;
    case 0x6c: ;
      if (puVar4[1] == 0x6c) {
        local_8 = 4;
        puVar2 = puVar4 + 1;
      }
      else {
        local_8 = 3;
      }
      break;
    case 0x74: ;
      local_8 = 7;
      break;
    case 0x7a: ;
      local_8 = 6;
    }
    uVar1 = puVar2[1];
    puVar4 = puVar2 + 1;
switchD_009386be_caseD_4a: ;
    local_4 = (uint)uVar1;
    switch((uint)uVar1) {
    case 0x41: ;
    case 0x45: ;
    case 0x46: ;
    case 0x61: ;
    case 0x65: ;
    case 0x66: ;
switchD_009387ee_caseD_41: ;
      if (iVar8 == 0x7fffffff) {
        local_c = 6;
      }
      break;
    case 0x43: ;
    case 0x53: ;
    case 99: ;
    case 0x73: ;
      if (local_1c[0] == 2) {
        local_1c[0] = local_20;
      }
      if (local_8 == 2) {
        local_8 = 1;
      }
      else if (local_8 == 3) {
        local_8 = 9;
      }
      else {
        local_8 = (uint)(uVar1 == 0x73) * 8 + 1;
      }
      break;
    case 0x47: ;
    case 0x67: ;
      if (iVar8 != 0) goto switchD_009387ee_caseD_41;
LAB_009387fd: ;
      local_c = 1;
      break;
    case 0x58: ;
    case 0x62: ;
    case 100: ;
    case 0x69: ;
    case 0x6f: ;
    case 0x75: ;
    case 0x78: ;
      if (iVar8 == 0x7fffffff) goto LAB_009387fd;
      if (local_1c[0] == 2) {
        local_1c[0] = 1;
      }
      break;
    case 0x70: ;
      local_8 = 0xc;
      local_c = 1;
      local_4 = 0x78;
    }
  }
switchD_009387ee_caseD_42: ;
  puVar2 = puVar4 + 1;
LAB_0093888b: ;
  piVar7 = local_1c;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *param_3 = *piVar7;
    piVar7 = piVar7 + 1;
    param_3 = param_3 + 1;
  }
  return puVar2;
}
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00938980 @ 0x00938980 (SporeApp(V2).c:840414) [ci_lift, regvars]
short * FUN_00938980_ghidra(int param_1)
{
  bool bVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  sbyte sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  short *psVar9;
  short *psVar10;
  int *unaff_EDI;
  int local_c;
  int local_8;
  
  iVar3 = unaff_EDI[4];
  sVar4 = 0;
  psVar9 = (short *)(param_1 + -2);
  uVar8 = 0;
  local_8 = 0;
  local_c = 0;
  bVar1 = false;
  *psVar9 = 0;
  if (((0 < (int)in_EAX) || (0 < unaff_EDI[4])) || ((char)unaff_EDI[2] != '\0')) {
    iVar7 = local_c;
    switch(unaff_EDI[6]) {
    case 0x58: ;
    case 0x78: ;
      sVar4 = 4;
      param_1 = 0x10;
      uVar8 = 0xf;
      break;
    default: ;
      local_8 = unaff_EDI[1];
      param_1 = 10;
      if ((int)in_EAX < 0) {
        in_EAX = -in_EAX;
        bVar1 = true;
      }
      break;
    case 0x62: ;
      sVar4 = 1;
      param_1 = 2;
      uVar8 = 1;
      break;
    case 0x6f: ;
      sVar4 = 3;
      param_1 = 8;
      uVar8 = 7;
      break;
    case 0x75: ;
      param_1 = 10;
    }
    do {
      local_c = iVar7;
      psVar10 = psVar9;
      if (param_1 == 10) {
        uVar2 = in_EAX / 10;
        uVar6 = in_EAX % 10;
      }
      else {
        uVar6 = uVar8 & in_EAX;
        uVar2 = in_EAX >> sVar4;
      }
      sVar5 = (short)uVar6;
      if (uVar6 < 10) {
        sVar5 = sVar5 + 0x30;
      }
      else if (unaff_EDI[6] == 0x78) {
        sVar5 = sVar5 + 0x57;
      }
      else {
        sVar5 = sVar5 + 0x37;
      }
      psVar9 = psVar10 + -1;
      iVar7 = local_c + 1;
      *psVar9 = sVar5;
      in_EAX = uVar2;
    } while (uVar2 != 0);
    if (((param_1 == 8) && ((char)unaff_EDI[2] != '\0')) && (sVar5 != 0x30)) {
      psVar9 = psVar10 + -2;
      *psVar9 = 0x30;
      iVar7 = local_c + 2;
    }
    if (*unaff_EDI == 2) {
      if ((bVar1) || (local_8 != 0)) {
        iVar3 = unaff_EDI[3] + -1;
      }
      else if (((char)unaff_EDI[2] == '\0') || ((param_1 != 2 && (param_1 != 0x10)))) {
        iVar3 = unaff_EDI[3];
      }
      else {
        iVar3 = unaff_EDI[3] + -2;
      }
    }
    if (iVar7 < iVar3) {
      iVar3 = iVar3 - iVar7;
      do {
        psVar9 = psVar9 + -1;
        iVar3 = iVar3 + -1;
        *psVar9 = 0x30;
      } while (iVar3 != 0);
    }
    if (param_1 == 10) {
      if ((unaff_EDI[6] == 100) || (unaff_EDI[6] == 0x69)) {
        if (bVar1) {
          psVar9[-1] = 0x2d;
          return psVar9 + -1;
        }
        if (unaff_EDI[1] == 2) {
          psVar9[-1] = 0x2b;
          return psVar9 + -1;
        }
        if (unaff_EDI[1] == 3) {
          psVar9[-1] = 0x20;
          return psVar9 + -1;
        }
      }
    }
    else if (((char)unaff_EDI[2] != '\0') && ((param_1 == 2 || (param_1 == 0x10)))) {
      psVar9[-1] = (short)unaff_EDI[6];
      psVar9 = psVar9 + -2;
      *psVar9 = 0x30;
    }
  }
  return psVar9;
}

// FUN_00938bc0 @ 0x00938bc0 (SporeApp(V2).c:840547) [ci_lift, frame, regvars]
short * FUN_00938bc0_ghidra(int *param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  uint extraout_ECX;
  uint uVar2;
  short *psVar3;
  short *psVar4;
  short sVar5;
  uint uVar6;
  bool bVar7;
  ulonglong uVar8;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(byte, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  local_14 = 0;
  local_18 = 0;
  local_c = 0;
  local_1c = 0;
  local_10 = param_1[4];
  psVar3 = (short *)(param_4 + -2);
  bVar7 = false;
  *psVar3 = 0;
  if ((0 < param_3) ||
     ((((-1 < param_3 && (param_2 != 0)) || (0 < param_1[4])) || ((char)param_1[2] != '\0')))) {
    switch(param_1[6]) {
    case 0x58: ;
    case 0x78: ;
      param_4 = 0x10;
      local_14 = 4;
      local_18 = 0xf;
      break;
    default: ;
      local_c = param_1[1];
      param_4 = 10;
      if ((param_3 < 1) && (param_3 < 0)) {
        bVar7 = param_2 != 0;
        param_2 = -param_2;
        param_3 = -(param_3 + (uint)bVar7);
        bVar7 = true;
      }
      break;
    case 0x62: ;
      param_4 = 2;
      local_14 = 1;
      local_18 = 1;
      break;
    case 0x6f: ;
      param_4 = 8;
      local_14 = 3;
      local_18 = 7;
      break;
    case 0x75: ;
      param_4 = 10;
    }
    uVar8 = CONCAT44(param_3,param_2);
    iVar1 = local_1c;
    do {
      local_1c = iVar1;
      psVar4 = psVar3;
      uVar2 = (uint)(uVar8 >> 0x20);
      if (param_4 == 10) {
        uVar8 = __aulldvrm((uint)uVar8,uVar2,10,0);
        uVar6 = extraout_ECX;
      }
      else {
        uVar6 = (uint)uVar8 & local_18;
        uVar8 = __aullshr(local_14,uVar2);
      }
      sVar5 = (short)uVar6;
      if ((int)uVar6 < 10) {
        sVar5 = sVar5 + 0x30;
      }
      else if (param_1[6] == 0x78) {
        sVar5 = sVar5 + 0x57;
      }
      else {
        sVar5 = sVar5 + 0x37;
      }
      iVar1 = local_1c + 1;
      psVar3 = psVar4 + -1;
      *psVar3 = sVar5;
    } while (uVar8 != 0);
    if (((param_4 == 8) && ((char)param_1[2] != '\0')) && (sVar5 != 0x30)) {
      psVar3 = psVar4 + -2;
      *psVar3 = 0x30;
      iVar1 = local_1c + 2;
    }
    local_1c = iVar1;
    if (*param_1 == 2) {
      if ((bVar7) || (local_c != 0)) {
        local_10 = param_1[3] + -1;
      }
      else if (((char)param_1[2] == '\0') || ((param_4 != 2 && (param_4 != 0x10)))) {
        local_10 = param_1[3];
      }
      else {
        local_10 = param_1[3] + -2;
      }
    }
    if (local_1c < local_10) {
      local_10 = local_10 - local_1c;
      do {
        psVar3 = psVar3 + -1;
        local_10 = local_10 + -1;
        *psVar3 = 0x30;
      } while (local_10 != 0);
    }
    if (param_4 == 10) {
      if ((param_1[6] == 100) || (param_1[6] == 0x69)) {
        if (bVar7) {
          psVar3[-1] = 0x2d;
          return psVar3 + -1;
        }
        if (param_1[1] == 2) {
          psVar3[-1] = 0x2b;
          return psVar3 + -1;
        }
        if (param_1[1] == 3) {
          psVar3[-1] = 0x20;
          return psVar3 + -1;
        }
      }
    }
    else if (((char)param_1[2] != '\0') && ((param_4 == 2 || (param_4 == 0x10)))) {
      psVar3[-1] = (short)param_1[6];
      psVar3 = psVar3 + -2;
      *psVar3 = 0x30;
    }
  }
  return psVar3;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00938e60 @ 0x00938e60 (SporeApp(V2).c:840687) [ci_lift, code_label, frame, regvars]
ushort * FUN_00938e60_ghidra(int *param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x2d0);
  extern uint LAB_009390f5();
  extern uint LAB_009390f9();
  extern uint LAB_0093923f();
  bool bVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  ushort uVar10;
  uint uVar11;
  ushort *puVar12;
#define local_2cd GHIDRA_FVAR(bool, 0x2cd)
#define local_2cc GHIDRA_FVAR(int, 0x2cc)
#define local_2c8 GHIDRA_FVAR(int, 0x2c8)
#define local_2c4 GHIDRA_FVAR(int, 0x2c4)
#define auStack_2be GHIDRA_FARR(ushort, [351], 0x2be)
  
  iVar2 = _isnan((double)CONCAT44(param_3,param_2));
  if (iVar2 != 0) {
    *(undefined2 *)(in_EAX + -2) = 0;
    if (param_1[6] < 0x61) {
      uVar10 = 0x4e;
      uVar9 = 0x41;
    }
    else {
      uVar10 = 0x6e;
      uVar9 = 0x61;
    }
    *(ushort *)(in_EAX + -4) = uVar10;
    *(undefined2 *)(in_EAX + -6) = uVar9;
    puVar12 = (ushort *)(in_EAX + -8);
    *puVar12 = uVar10;
    if ((param_3 & 0x80000000) != 0) {
      puVar12 = (ushort *)(in_EAX + -10);
      *puVar12 = 0x2d;
    }
    return puVar12;
  }
  iVar2 = _finite((double)CONCAT44(param_3,param_2));
  puVar12 = (ushort *)(in_EAX + -2);
  if (iVar2 == 0) {
    *puVar12 = 0;
    if (param_1[6] < 0x61) {
      uVar9 = 0x46;
      uVar8 = 0x4e;
      uVar10 = 0x49;
    }
    else {
      uVar9 = 0x66;
      uVar8 = 0x6e;
      uVar10 = 0x69;
    }
    *(undefined2 *)(in_EAX + -4) = uVar9;
    *(undefined2 *)(in_EAX + -6) = uVar8;
    puVar12 = (ushort *)(in_EAX + -8);
    *puVar12 = uVar10;
    if ((param_3 & 0x80000000) != 0) {
      puVar12 = (ushort *)(in_EAX + -10);
      *puVar12 = 0x2d;
    }
    return puVar12;
  }
  local_2c8 = param_1[6];
  iVar2 = param_1[4];
  *puVar12 = 0;
  local_2cd = false;
  bVar1 = false;
  if (0x408 < param_1[4]) {
    return (ushort *)0x0;
  }
  switch(param_1[6]) {
  case 0x45: ;
  case 0x65: ;
    FUN_0092ce80((double)CONCAT44(param_3,param_2),iVar2 + 1,&local_2cc,&local_2c4,auStack_2be + 1);
    uVar11 = local_2cc - 1;
    if ((double)CONCAT44(param_3,param_2) == 0.0) {
      uVar11 = 0;
    }
    break;
  case 0x46: ;
  case 0x66: ;
switchD_00938f9c_caseD_46: ;
    FUN_0092cef0((double)CONCAT44(param_3,param_2),iVar2,&local_2cc,&local_2c4,auStack_2be + 1);
    puVar7 = auStack_2be + 1;
    do {
      uVar10 = *puVar7;
      puVar7 = puVar7 + 1;
    } while (uVar10 != 0);
    iVar3 = (int)puVar7 - (int)(auStack_2be + 2) >> 1;
    puVar7 = puVar12;
    if ((((char)param_1[2] != '\0') && (iVar3 <= local_2cc)) && (!bVar1)) {
      puVar7 = (ushort *)(in_EAX + -4);
      *puVar7 = 0x2e;
    }
    puVar5 = auStack_2be + local_2cc + 1;
    puVar6 = auStack_2be + iVar3;
    puVar4 = auStack_2be + local_2cc;
    if (iVar2 < (int)puVar6 - (int)puVar4 >> 1) {
      puVar6 = puVar4 + iVar2;
    }
    for (; puVar4 < puVar6; puVar6 = puVar6 + -1) {
      if ((puVar6 < auStack_2be + 1) || (auStack_2be + iVar3 + 1 < puVar6)) {
        uVar10 = 0x30;
LAB_009390f5: ;
        if (!local_2cd) goto LAB_009390f9;
      }
      else {
        uVar10 = *puVar6;
        if (uVar10 == 0x30) goto LAB_009390f5;
        local_2cd = false;
LAB_009390f9: ;
        puVar7 = puVar7 + -1;
        *puVar7 = uVar10;
      }
    }
    if (((*puVar7 != 0) || (!bVar1)) && (local_2cc < iVar3)) {
      puVar7 = puVar7 + -1;
      *puVar7 = 0x2e;
    }
    if (local_2cc < 1) {
      puVar7 = puVar7 + -1;
      *puVar7 = 0x30;
    }
    else if (auStack_2be + 1 < puVar5) {
      do {
        puVar6 = puVar5 + -1;
        puVar5 = puVar5 + -1;
        puVar7 = puVar7 + -1;
        *puVar7 = *puVar6;
      } while (auStack_2be + 1 < puVar5);
    }
    goto LAB_00939288;
  default: ;
    FUN_0092ce80((double)CONCAT44(param_3,param_2),iVar2,&local_2cc,&local_2c4,auStack_2be + 1);
    uVar11 = local_2cc - 1;
    local_2cd = (char)param_1[2] == '\0';
    bVar1 = true;
    if ((-5 < (int)uVar11) && ((int)uVar11 < iVar2)) {
      if (-1 < (int)uVar11) {
        iVar2 = iVar2 + (-1 - uVar11);
      }
      goto switchD_00938f9c_caseD_46;
    }
    local_2c8 = (-(uint)(local_2c8 != 0x67) & 0xffffffe0) + 0x65;
  }
  puVar7 = auStack_2be + 1;
  do {
    uVar10 = *puVar7;
    puVar7 = puVar7 + 1;
  } while (uVar10 != 0);
  iVar3 = (int)puVar7 - (int)(auStack_2be + 2) >> 1;
  puVar6 = puVar12;
  iVar2 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
  while (0 < iVar2) {
    puVar6 = puVar6 + -1;
    *puVar6 = (short)iVar2 + (short)(iVar2 / 10) * -10 + 0x30;
    iVar2 = iVar2 / 10;
  }
  puVar7 = puVar6;
  if ((ushort *)(in_EAX + -4) <= puVar6) {
    puVar7 = puVar6 + -1;
    *puVar7 = 0x30;
    if ((ushort *)(in_EAX + -4) <= puVar7) {
      puVar7 = puVar6 + -2;
      *puVar7 = 0x30;
    }
  }
  if ((int)uVar11 < 0) {
    puVar7[-1] = 0x2d;
  }
  else {
    puVar7[-1] = 0x2b;
  }
  puVar7 = puVar7 + -2;
  puVar6 = auStack_2be + iVar3 + 1;
  *puVar7 = (ushort)local_2c8;
  if (auStack_2be + 2 < puVar6) {
    do {
      puVar5 = puVar6 + -1;
      puVar6 = puVar6 + -1;
      if (*puVar5 == 0x30) {
        if (!local_2cd) goto LAB_0093923f;
      }
      else {
        local_2cd = false;
LAB_0093923f: ;
        puVar7 = puVar7 + -1;
        *puVar7 = *puVar5;
      }
    } while (auStack_2be + 2 < puVar6);
  }
  if (((*puVar7 != (ushort)local_2c8) || (!bVar1)) && ((1 < iVar3 || ((char)param_1[2] != '\0')))) {
    puVar7 = puVar7 + -1;
    *puVar7 = 0x2e;
  }
  puVar7 = puVar7 + -1;
  *puVar7 = auStack_2be[1];
LAB_00939288: ;
  if (local_2c4 == 0) {
    if (param_1[1] == 2) {
      puVar7 = puVar7 + -1;
      *puVar7 = 0x2b;
      goto LAB_009392ba;
    }
    if (param_1[1] != 3) goto LAB_009392ba;
    uVar10 = 0x20;
  }
  else {
    uVar10 = 0x2d;
  }
  puVar7 = puVar7 + -1;
  *puVar7 = uVar10;
LAB_009392ba: ;
  if ((*param_1 == 1) && (iVar2 = (int)puVar12 - (int)puVar7 >> 1, iVar2 < param_1[3])) {
    do {
      puVar7 = puVar7 + -1;
      iVar2 = iVar2 + 1;
      *puVar7 = 0x20;
    } while (iVar2 < param_1[3]);
  }
  return puVar7;
}
#undef local_2cd
#undef local_2cc
#undef local_2c8
#undef local_2c4
#undef auStack_2be

// FUN_00939320 @ 0x00939320 (SporeApp(V2).c:840917) [ci_lift, code_label, frame, regvars, stackref]
int FUN_00939320_ghidra(undefined *param_1, undefined4 param_2, WCHAR *param_3)
{
  GHIDRA_FRAME(0x840);
  extern uint LAB_009394c3();
  extern uint LAB_009394cb();
  undefined4 stack0x00000000;
  ushort *puVar1;
  char cVar2;
  ushort uVar3;
  WCHAR WVar4;
  int *piVar5;
  ushort *in_EAX;
  int iVar6;
  WCHAR *pWVar7;
  LPCSTR lpMultiByteStr;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  WCHAR *pWVar12;
  char *pcVar13;
#define local_840 GHIDRA_FVAR(int, 0x840)
#define uStack_834 GHIDRA_FVAR(undefined4, 0x834)
#define local_830 GHIDRA_FVAR(int, 0x830)
#define local_82c GHIDRA_FVAR(undefined4, 0x82c)
#define local_828 GHIDRA_FVAR(undefined1, 0x828)
#define local_824 GHIDRA_FVAR(int, 0x824)
#define local_820 GHIDRA_FVAR(int, 0x820)
#define local_81c GHIDRA_FVAR(int, 0x81c)
#define local_818 GHIDRA_FVAR(undefined4, 0x818)
#define puStack_814 GHIDRA_FVAR(ushort *, 0x814)
  WCHAR aWStack_810 [1032];
  
  local_830 = 1;
  local_82c = 1;
  local_828 = 0;
  local_824 = 0;
  local_820 = 0x7fffffff;
  local_81c = 0;
  local_818 = 0;
  local_840 = 0;
  uVar3 = *in_EAX;
  pWVar12 = param_3;
  do {
    if (uVar3 == 0) {
      return local_840;
    }
    uVar3 = *in_EAX;
    puVar10 = in_EAX;
    while ((uVar3 != 0 && (uVar3 != 0x25))) {
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 1;
      uVar3 = *puVar1;
    }
    iVar11 = (int)puVar10 - (int)in_EAX >> 1;
    if (iVar11 != 0) {
      iVar6 = (*(code *)param_1)(in_EAX,iVar11);
      if (iVar6 == -1) {
        return -1;
      }
      local_840 = local_840 + iVar11;
      in_EAX = puVar10;
    }
    param_3 = pWVar12;
    if (*puVar10 == 0) goto LAB_009396c2;
    in_EAX = FUN_00938500(&local_830,(int)puVar10,&local_830);
    puStack_814 = in_EAX;
    switch(local_818) {
    case 0x25: ;
      aWStack_810[0] = L'%';
      iVar11 = 1;
LAB_00939777: ;
      pWVar7 = aWStack_810;
      break;
    default: ;
      goto switchD_009393fa_caseD_26;
    case 0x41: ;
    case 0x45: ;
    case 0x46: ;
    case 0x47: ;
    case 0x61: ;
    case 0x65: ;
    case 0x66: ;
    case 0x67: ;
      param_3 = pWVar12 + 4;
      pWVar7 = (WCHAR *)FUN_00938e60(&local_830,(int)*(undefined8 *)pWVar12,
                                     (uint)((ulonglong)*(undefined8 *)pWVar12 >> 0x20));
      goto LAB_0093944e;
    case 0x43: ;
    case 99: ;
      param_3 = pWVar12 + 2;
      pWVar7 = aWStack_810;
      iVar11 = 1;
      if (local_81c == 9) {
        aWStack_810[0] = *pWVar12;
      }
      else {
        aWStack_810[0] = (ushort)(byte)*pWVar12;
      }
      break;
    case 0x53: ;
    case 0x73: ;
      param_3 = pWVar12 + 2;
      if (local_81c != 9) {
        lpMultiByteStr = *(LPCSTR *)pWVar12;
        if (lpMultiByteStr == (LPCSTR)0x0) {
          lpMultiByteStr = "(null)";
        }
        pcVar13 = lpMultiByteStr;
        if (local_820 == 0x7fffffff) {
          cVar2 = *lpMultiByteStr;
          while (cVar2 != '\0') {
            pcVar13 = pcVar13 + 1;
            cVar2 = *pcVar13;
          }
        }
        else {
          cVar2 = *lpMultiByteStr;
          while ((cVar2 != '\0' && (pcVar13 < lpMultiByteStr + local_820))) {
            pcVar13 = pcVar13 + 1;
            cVar2 = *pcVar13;
          }
        }
        iVar11 = (int)pcVar13 - (int)lpMultiByteStr;
        if ((0 < iVar11) &&
           (iVar11 = MultiByteToWideChar(0xfde9,0,lpMultiByteStr,iVar11,aWStack_810,0x408),
           iVar11 < 0)) goto switchD_009393fa_caseD_26;
        goto LAB_00939777;
      }
      pWVar7 = *(WCHAR **)pWVar12;
      if (pWVar7 == (WCHAR *)0x0) {
        pWVar7 = L"(null)";
      }
      if (local_820 == 0x7fffffff) {
        WVar4 = *pWVar7;
        pWVar12 = pWVar7;
        while (WVar4 != L'\0') {
          pWVar12 = pWVar12 + 1;
          WVar4 = *pWVar12;
        }
        iVar11 = (int)pWVar12 - (int)pWVar7 >> 1;
      }
      else {
        WVar4 = *pWVar7;
        pWVar12 = pWVar7;
        while ((WVar4 != L'\0' && (pWVar12 < pWVar7 + local_820))) {
          pWVar12 = pWVar12 + 1;
          WVar4 = *pWVar12;
        }
        iVar11 = (int)pWVar12 - (int)pWVar7 >> 1;
      }
      break;
    case 0x58: ;
    case 0x62: ;
    case 0x6f: ;
    case 0x75: ;
    case 0x78: ;
      if (local_81c == 3) {
        param_3 = pWVar12 + 2;
        goto LAB_0093943a;
      }
      if (local_81c != 4) {
        if (local_81c != 0xd) {
          if (local_81c == 0xe) {
            param_3 = pWVar12 + 8;
          }
          else {
            param_3 = pWVar12 + 2;
          }
          goto LAB_0093943a;
        }
LAB_009394c3: ;
        local_81c = 4;
      }
LAB_009394cb: ;
      param_3 = pWVar12 + 4;
      pWVar7 = FUN_00938bc0(&local_830,*(int *)pWVar12,*(int *)(pWVar12 + 2),(int)&stack0x00000000);
      goto LAB_0093944e;
    case 100: ;
    case 0x69: ;
      if (local_81c == 4) goto LAB_009394cb;
      if ((local_81c == 3) || (local_81c == 8)) {
        param_3 = pWVar12 + 2;
      }
      else {
        if (local_81c == 0xd) goto LAB_009394c3;
        if (local_81c == 0xe) {
          param_3 = pWVar12 + 8;
        }
        else {
          param_3 = pWVar12 + 2;
        }
      }
LAB_0093943a: ;
      pWVar7 = FUN_00938980((int)&stack0x00000000);
LAB_0093944e: ;
      if (pWVar7 != (WCHAR *)0x0) {
        iVar11 = ((int)&stack0x00000000 - (int)pWVar7 >> 1) + -1;
        break;
      }
switchD_009393fa_caseD_26: ;
      iVar11 = (int)in_EAX - (int)puVar10 >> 1;
      local_840 = local_840 + iVar11;
      if ((iVar11 != 0) && (iVar11 = (*(code *)param_1)(puVar10,iVar11), iVar11 == -1)) {
        return -1;
      }
      goto LAB_009396c2;
    case 0x6e: ;
      piVar5 = *(int **)pWVar12;
      param_3 = pWVar12 + 2;
      switch(local_81c) {
      case 1: ;
        *(undefined2 *)piVar5 = (undefined2)local_840;
        break;
      case 2: ;
        *(undefined2 *)piVar5 = (undefined2)local_840;
        break;
      case 3: ;
        *piVar5 = local_840;
        break;
      case 4: ;
        *piVar5 = local_840;
        piVar5[1] = local_840 >> 0x1f;
        break;
      default: ;
        *piVar5 = local_840;
      }
      goto LAB_009396c2;
    }
    iVar6 = local_824;
    iVar8 = iVar11;
    if (local_830 != 0) {
      if (local_830 == 2) {
        uStack_834 = 0x30;
        if ((pWVar7 != (WCHAR *)0x0) &&
           (((WVar4 = *pWVar7, WVar4 == L'+' || (WVar4 == L'-')) || (WVar4 == L' ')))) {
          iVar8 = (*(code *)param_1)(pWVar7,1);
          if (iVar8 == -1) {
            return -1;
          }
          pWVar7 = pWVar7 + 1;
          iVar8 = iVar11 + -1;
        }
      }
      else {
        uStack_834 = 0x20;
      }
      for (; iVar11 < iVar6; iVar11 = iVar11 + 1) {
        iVar9 = (*(code *)param_1)(&uStack_834,1);
        if (iVar9 == -1) {
          return -1;
        }
      }
    }
    if ((iVar8 != 0) && (iVar8 = (*(code *)param_1)(pWVar7,iVar8), iVar8 == -1)) {
      return -1;
    }
    if (local_830 == 0) {
      uStack_834 = 0x20;
      for (; iVar11 < iVar6; iVar11 = iVar11 + 1) {
        iVar8 = (*(code *)param_1)(&uStack_834,1);
        if (iVar8 == -1) {
          return -1;
        }
      }
    }
    local_840 = local_840 + iVar11;
    in_EAX = puStack_814;
LAB_009396c2: ;
    uVar3 = *in_EAX;
    pWVar12 = param_3;
  } while( true );
}
#undef local_840
#undef uStack_834
#undef local_830
#undef local_82c
#undef local_828
#undef local_824
#undef local_820
#undef local_81c
#undef local_818
#undef puStack_814

// FUN_00939950 @ 0x00939950 (SporeApp(V2).c:841190) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_00939950_ghidra(int param_1, uint param_2, undefined4 param_3, WCHAR *param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00939910();
  uint uVar1;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  local_c[2] = -(uint)(param_1 != 0) & param_2;
  local_c[0] = param_1;
  local_c[1] = 0;
  uVar1 = FUN_00939320(&LAB_00939910,local_c,param_4);
  if ((param_1 != 0) && (-1 < (int)uVar1)) {
    if (uVar1 < param_2) {
      *(undefined2 *)(param_1 + uVar1 * 2) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    if (param_2 != 0) {
      *(undefined2 *)(param_1 + -2 + param_2 * 2) = 0;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_009399c0 @ 0x009399c0 (SporeApp(V2).c:841214) [ci_lift, code_label, frame, regvars, stackref]
void FUN_009399c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00939910();
  undefined4 stack0x0000000c;
  uint uVar1;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  local_c[2] = -(uint)(param_1 != 0) & 0x7fffffff;
  local_c[0] = param_1;
  local_c[1] = 0;
  uVar1 = FUN_00939320(&LAB_00939910,local_c,(WCHAR *)&stack0x0000000c);
  if ((param_1 != 0) && (-1 < (int)uVar1)) {
    if (uVar1 < 0x7fffffff) {
      *(undefined2 *)(param_1 + uVar1 * 2) = 0;
      return;
    }
    *(undefined2 *)(param_1 + -4) = 0;
  }
  return;
}
#undef local_c

// FUN_00939a30 @ 0x00939a30 (SporeApp(V2).c:841236) [ci_lift, regvars, ret_tailcall, stackref, unknown_ret]
undefined4 FUN_00939a30_ghidra(int param_1, uint param_2, undefined4 param_3)
{
  undefined4 stack0x00000010;
  return (undefined4)FUN_00939950(param_1,param_2,param_3,(WCHAR *)&stack0x00000010);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00939a60 @ 0x00939a60 (SporeApp(V2).c:841258) [frame, global_type_by_use]
#undef DAT_0166994c
#define DAT_0166994c (*(code * *)GIMG(0x166994c))
undefined4 FUN_00939a60(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
  undefined *puVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define auStack_50 GHIDRA_FARR(undefined4, [4], 0x50)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  puVar2 = PTR_wcschr_0154eae4;
  iVar7 = 0;
  psVar3 = (short *)(*(code *)PTR_wcschr_0154eae4)(param_2,0x25);
  do {
    if (((psVar3 == (short *)0x0) || (*psVar3 != 0x25)) || (0x13 < iVar7)) {
      iVar4 = 0;
      if (0 < iVar7) {
        iVar6 = param_3 + -4;
        do {
          puVar1 = (undefined4 *)(iVar6 + 4);
          iVar6 = iVar6 + 4;
          auStack_50[iVar4] = *puVar1;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar7);
      }
      switch(iVar7) {
      case 0: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2);
        return uVar5;
      case 1: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0]);
        return uVar5;
      case 2: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1]);
        return uVar5;
      case 3: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2]);
        return uVar5;
      case 4: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3]);
        return uVar5;
      case 5: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40);
        return uVar5;
      case 6: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c);
        return uVar5;
      case 7: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38);
        return uVar5;
      case 8: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38,uStack_34);
        return uVar5;
      case 9: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30);
        return uVar5;
      case 10: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,
                                uStack_2c);
        return uVar5;
      default: ;
        return 0;
      }
    }
    switch(psVar3[1]) {
    case 0x20: ;
    case 0x23: ;
    case 0x2b: ;
    case 0x2d: ;
      if ((psVar3[2] == 0) || (psVar3[2] != 0x2a)) goto switchD_00939a9e_caseD_21;
      break;
    default: ;
switchD_00939a9e_caseD_21: ;
      iVar7 = iVar7 + 1;
      break;
    case 0x25: ;
      psVar3 = psVar3 + 1;
      break;
    case 0x2a: ;
      break;
    }
    psVar3 = (short *)(*(code *)puVar2)(psVar3 + 1,0x25);
  } while( true );
}
#undef auStack_50
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef DAT_0166994c
#define DAT_0166994c (*(undefined * *)GIMG(0x166994c))

// thunk_FUN_00939a60 @ 0x? (SporeApp(V2).c:841360) [frame, global_type_by_use]
#undef DAT_0166994c
#define DAT_0166994c (*(code * *)GIMG(0x166994c))
undefined4 thunk_FUN_00939a60(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
  undefined *puVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define auStack_50 GHIDRA_FARR(undefined4, [4], 0x50)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  puVar2 = PTR_wcschr_0154eae4;
  iVar7 = 0;
  psVar3 = (short *)(*(code *)PTR_wcschr_0154eae4)(param_2,0x25);
  do {
    if (((psVar3 == (short *)0x0) || (*psVar3 != 0x25)) || (0x13 < iVar7)) {
      iVar4 = 0;
      if (0 < iVar7) {
        iVar6 = param_3 + -4;
        do {
          puVar1 = (undefined4 *)(iVar6 + 4);
          iVar6 = iVar6 + 4;
          auStack_50[iVar4] = *puVar1;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar7);
      }
      switch(iVar7) {
      case 0: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2);
        return uVar5;
      case 1: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0]);
        return uVar5;
      case 2: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1]);
        return uVar5;
      case 3: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2]);
        return uVar5;
      case 4: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3]);
        return uVar5;
      case 5: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40);
        return uVar5;
      case 6: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c);
        return uVar5;
      case 7: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38);
        return uVar5;
      case 8: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38,uStack_34);
        return uVar5;
      case 9: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30);
        return uVar5;
      case 10: ;
        uVar5 = (*DAT_0166994c)(param_1,param_2,auStack_50[0],auStack_50[1],auStack_50[2],
                                auStack_50[3],uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,
                                uStack_2c);
        return uVar5;
      default: ;
        return 0;
      }
    }
    switch(psVar3[1]) {
    case 0x20: ;
    case 0x23: ;
    case 0x2b: ;
    case 0x2d: ;
      if ((psVar3[2] == 0) || (psVar3[2] != 0x2a)) goto switchD_00939a9e_caseD_21;
      break;
    default: ;
switchD_00939a9e_caseD_21: ;
      iVar7 = iVar7 + 1;
      break;
    case 0x25: ;
      psVar3 = psVar3 + 1;
      break;
    case 0x2a: ;
      break;
    }
    psVar3 = (short *)(*(code *)puVar2)(psVar3 + 1,0x25);
  } while( true );
}
#undef auStack_50
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef DAT_0166994c
#define DAT_0166994c (*(undefined * *)GIMG(0x166994c))

// FUN_00939d40 @ 0x00939d40 (SporeApp(V2).c:841464) [frame]
#undef DAT_0154eaec
#undef DAT_0154eaf4
#undef DAT_01669958
#undef DAT_0166995c
#undef DAT_0166996c
#undef DAT_01669974
#undef DAT_01669980
#undef _DAT_01669950
#undef _DAT_01669954
#undef _DAT_01669960
#undef _DAT_01669964
#undef _DAT_01669968
#undef _DAT_01669970
#undef _DAT_01669978
#undef _DAT_0166997c
#undef _DAT_01669984
#undef _DAT_01669988
#undef _DAT_0166998c
#undef _DAT_01669990
#undef _DAT_01669994
#undef _DAT_01669998
#undef _DAT_0166999c
#undef _DAT_016699a8
#undef _DAT_016699ac
#define DAT_0154eaec (*(undefined4 *)GIMG(0x154eaec))
#define DAT_0154eaf4 (*(uint *)GIMG(0x154eaf4))
#define DAT_01669958 (*(undefined4 *)GIMG(0x1669958))
#define DAT_0166995c (*(undefined4 *)GIMG(0x166995c))
#define DAT_0166996c (*(undefined4 *)GIMG(0x166996c))
#define DAT_01669974 (*(undefined4 *)GIMG(0x1669974))
#define DAT_01669980 (*(undefined4 *)GIMG(0x1669980))
#define _DAT_01669950 (*(undefined4 *)GIMG(0x1669950))
#define _DAT_01669954 (*(undefined4 *)GIMG(0x1669954))
#define _DAT_01669960 (*(undefined4 *)GIMG(0x1669960))
#define _DAT_01669964 (*(undefined4 *)GIMG(0x1669964))
#define _DAT_01669968 (*(undefined4 *)GIMG(0x1669968))
#define _DAT_01669970 (*(undefined4 *)GIMG(0x1669970))
#define _DAT_01669978 (*(undefined4 *)GIMG(0x1669978))
#define _DAT_0166997c (*(undefined4 *)GIMG(0x166997c))
#define _DAT_01669984 (*(undefined4 *)GIMG(0x1669984))
#define _DAT_01669988 (*(undefined4 *)GIMG(0x1669988))
#define _DAT_0166998c (*(undefined4 *)GIMG(0x166998c))
#define _DAT_01669990 (*(undefined4 *)GIMG(0x1669990))
#define _DAT_01669994 (*(undefined4 *)GIMG(0x1669994))
#define _DAT_01669998 (*(undefined4 *)GIMG(0x1669998))
#define _DAT_0166999c (*(undefined4 *)GIMG(0x166999c))
#define _DAT_016699a8 (*(undefined4 *)GIMG(0x16699a8))
#define _DAT_016699ac (*(undefined4 *)GIMG(0x16699ac))
void FUN_00939d40(void)
{
  GHIDRA_FRAME(0x58);
  undefined8 uVar1;
  undefined8 uVar2;
  double dVar3;
  HANDLE hProcess;
  HANDLE hThread;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
#define local_58 GHIDRA_FVAR(LARGE_INTEGER, 0x58)
#define local_50 GHIDRA_FVAR(HANDLE, 0x50)
#define local_4c GHIDRA_FVAR(HANDLE, 0x4c)
#define local_48 GHIDRA_FVAR(DWORD, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(LARGE_INTEGER, 0x40)
#define local_38 GHIDRA_FVAR(LARGE_INTEGER, 0x38)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(LARGE_INTEGER, 0x18)
#define local_10 GHIDRA_FVAR(LARGE_INTEGER, 0x10)
  
  if ((DAT_0154eaec == 0) && (lpFrequency_0154eae8 < (LARGE_INTEGER *)0x2)) {
    hProcess = GetCurrentProcess();
    local_50 = hProcess;
    local_48 = GetPriorityClass(hProcess);
    hThread = GetCurrentThread();
    local_4c = hThread;
    local_44 = (float)GetThreadPriority(hThread);
    SetPriorityClass(hProcess,0x100);
    SetThreadPriority(hThread,0xf);
    lpFrequency_0154eaf0 = (LARGE_INTEGER *)0x0;
    DAT_0154eaf4 = 0;
    local_58.s.LowPart = 0;
    do {
      QueryPerformanceCounter(&local_38);
      uVar9 = rdtsc();
      uVar5 = (uint)(uVar9 >> 0x20);
      local_30 = (uint)uVar9;
      uStack_2c = uVar5 & 0x7fffffff;
      local_40.s.HighPart = uVar5 & 0x80000000;
      local_40.s.LowPart = 0;
      local_28 = local_38.s.LowPart;
      uStack_24 = local_38.s.HighPart & 0x7fffffff;
      uStack_1c = local_38.s.HighPart & 0x80000000;
      local_20 = 0;
      dVar3 = (-(double)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
              (double)(uVar9 & 0x7fffffffffffffff)) /
              (-(double)(longlong)(((ulonglong)(uint)local_38.s.HighPart & 0x80000000) << 0x20) +
              (double)(CONCAT44(local_38.s.HighPart,local_38.s.LowPart) & 0x7fffffffffffffff));
      if ((0.98 < dVar3) && (dVar3 < 1.02)) {
        QueryPerformanceFrequency((LARGE_INTEGER *)&lpFrequency_0154eaf0);
        break;
      }
      local_58.s.LowPart = local_58.s.LowPart + 1;
    } while ((int)local_58.s.LowPart < 5);
    uVar9 = CONCAT44(DAT_0154eaf4,lpFrequency_0154eaf0);
    if (lpFrequency_0154eaf0 == (LARGE_INTEGER *)0x0 && DAT_0154eaf4 == 0) {
      local_10.s.LowPart = 0;
      local_10.s.HighPart = 0;
      QueryPerformanceFrequency(&local_38);
      QueryPerformanceCounter(&local_40);
      uVar1 = rdtsc();
      uStack_2c = (uint)((ulonglong)uVar1 >> 0x20);
      local_30 = (uint)uVar1;
      do {
        SleepEx(0x32,1);
        QueryPerformanceCounter(&local_58);
        uVar1 = rdtsc();
        local_20 = local_58.s.LowPart - GHIDRA_PART(uint, local_40, 0);
        uVar5 = (local_58.s.HighPart - GHIDRA_PART(uint, local_40, 4)) -
                (uint)(local_58.s.LowPart < local_40.s.LowPart);
        uStack_1c = uVar5 & 0x7fffffff;
        uStack_24 = uVar5 & 0x80000000;
        local_28 = 0;
        local_18.s.LowPart = local_38.s.LowPart;
        local_18.s.HighPart = local_38.s.HighPart & 0x7fffffff;
        local_10.s.HighPart = local_38.s.HighPart & 0x80000000;
        local_10.s.LowPart = 0;
      } while ((-(double)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
               (double)(CONCAT44(uVar5,local_20) & 0x7fffffffffffffff)) /
               (-(double)(longlong)(((ulonglong)(uint)local_38.s.HighPart & 0x80000000) << 0x20) +
               (double)(CONCAT44(local_38.s.HighPart,local_38.s.LowPart) & 0x7fffffffffffffff)) <
               0.25);
      local_10.s.HighPart =
           ((int)((ulonglong)uVar1 >> 0x20) - uStack_2c) - (uint)((uint)uVar1 < local_30) &
           0x80000000;
      local_10.s.LowPart = 0;
      uVar9 = FUN_011e0846();
      hThread = local_4c;
      hProcess = local_50;
    }
    DAT_0154eaf4 = (int)(uVar9 >> 0x20);
    lpFrequency_0154eaf0 = (LARGE_INTEGER *)uVar9;
    QueryPerformanceFrequency((LARGE_INTEGER *)&lpFrequency_0154eae8);
    SetPriorityClass(hProcess,local_48);
    SetThreadPriority(hThread,(int)local_44);
    DAT_01669980 = 1.0 / (float)CONCAT44(DAT_0154eaec,lpFrequency_0154eae8);
    uVar8 = 0xffffffff;
    uVar5 = 0xffffffff;
    iVar7 = 8;
    DAT_0166995c = DAT_01669980 * 0.016666668;
    DAT_0166996c = DAT_01669980 * 1000.0;
    DAT_01669958 = DAT_01669980 * 1e+09;
    DAT_01669974 = DAT_01669980 * 1e+06;
    _DAT_01669970 = 1.0 / DAT_01669958;
    _DAT_01669988 = 1.0 / DAT_01669974;
    _DAT_0166998c = 1.0 / DAT_0166996c;
    _DAT_01669960 = 1.0 / DAT_01669980;
    _DAT_0166999c = 1.0 / DAT_0166995c;
    local_44 = DAT_01669980;
    do {
      QueryPerformanceCounter(&local_18);
      QueryPerformanceCounter(&local_10);
      uVar4 = (local_10.s.HighPart - GHIDRA_PART(uint, local_18, 4)) -
              (uint)(local_10.s.LowPart < local_18.s.LowPart);
      if ((uVar4 <= uVar5) && ((uVar4 < uVar5 || (local_10.s.LowPart - GHIDRA_PART(uint, local_18, 0) < uVar8)))) {
        uVar5 = uVar4;
        uVar8 = local_10.s.LowPart - GHIDRA_PART(uint, local_18, 0);
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    _DAT_0166997c = 1.0 / (float)CONCAT44(DAT_0154eaf4,lpFrequency_0154eaf0);
    _DAT_016699a8 = 0xffffffff;
    _DAT_016699ac = 0xffffffff;
    iVar7 = 8;
    _DAT_01669994 = _DAT_0166997c * 0.016666668;
    _DAT_01669954 = _DAT_0166997c * 1000.0;
    _DAT_01669950 = _DAT_0166997c * 1e+09;
    _DAT_01669968 = _DAT_0166997c * 1e+06;
    _DAT_01669978 = 1.0 / _DAT_01669950;
    _DAT_01669984 = 1.0 / _DAT_01669968;
    _DAT_01669990 = 1.0 / _DAT_01669954;
    _DAT_01669998 = 1.0 / _DAT_0166997c;
    _DAT_01669964 = 1.0 / _DAT_01669994;
    do {
      uVar1 = rdtsc();
      uVar2 = rdtsc();
      uVar4 = (uint)uVar2 - (uint)uVar1;
      uVar6 = ((int)((ulonglong)uVar2 >> 0x20) - (int)((ulonglong)uVar1 >> 0x20)) -
              (uint)((uint)uVar2 < (uint)uVar1);
      if ((uVar6 <= _DAT_016699ac) && ((uVar6 < _DAT_016699ac || (uVar4 < _DAT_016699a8)))) {
        _DAT_016699a8 = uVar4;
        _DAT_016699ac = uVar6;
      }
      iVar7 = iVar7 + -1;
      DAT_016699a0 = uVar8;
      DAT_016699a4 = uVar5;
    } while (iVar7 != 0);
  }
  return;
}
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_38
#undef local_30
#undef uStack_2c
#undef local_28
#undef uStack_24
#undef local_20
#undef uStack_1c
#undef local_18
#undef local_10
#undef DAT_0154eaec
#undef DAT_0154eaf4
#undef DAT_01669958
#undef DAT_0166995c
#undef DAT_0166996c
#undef DAT_01669974
#undef DAT_01669980
#undef _DAT_01669950
#undef _DAT_01669954
#undef _DAT_01669960
#undef _DAT_01669964
#undef _DAT_01669968
#undef _DAT_01669970
#undef _DAT_01669978
#undef _DAT_0166997c
#undef _DAT_01669984
#undef _DAT_01669988
#undef _DAT_0166998c
#undef _DAT_01669990
#undef _DAT_01669994
#undef _DAT_01669998
#undef _DAT_0166999c
#undef _DAT_016699a8
#undef _DAT_016699ac
#define DAT_0154eaec (*(int *)GIMG(0x154eaec))
#define DAT_0154eaf4 (*(int *)GIMG(0x154eaf4))
#define DAT_01669958 (*(float *)GIMG(0x1669958))
#define DAT_0166995c (*(float *)GIMG(0x166995c))
#define DAT_0166996c (*(float *)GIMG(0x166996c))
#define DAT_01669974 (*(float *)GIMG(0x1669974))
#define DAT_01669980 (*(float *)GIMG(0x1669980))

// FUN_0093a1a0 @ 0x0093a1a0 (SporeApp(V2).c:841627)
#undef DAT_0154eaec
#undef DAT_0154eaf4
#undef DAT_01669958
#undef DAT_0166995c
#undef DAT_0166996c
#undef DAT_01669974
#undef DAT_01669980
#define DAT_0154eaec (*(undefined4 *)GIMG(0x154eaec))
#define DAT_0154eaf4 (*(uint *)GIMG(0x154eaf4))
#define DAT_01669958 (*(undefined4 *)GIMG(0x1669958))
#define DAT_0166995c (*(undefined4 *)GIMG(0x166995c))
#define DAT_0166996c (*(undefined4 *)GIMG(0x166996c))
#define DAT_01669974 (*(undefined4 *)GIMG(0x1669974))
#define DAT_01669980 (*(undefined4 *)GIMG(0x1669980))
void FUN_0093a1a0(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0x3f800000;
  uVar1 = 0x3f800000;
  switch(param_1) {
  case 1: ;
    if ((lpFrequency_0154eae8 != lpFrequency_0154eaf0) || (DAT_0154eaec != DAT_0154eaf4)) {
      *(float *)((int)this + 0x14) =
           (float)((-(float10)(longlong)(((ulonglong)DAT_0154eaec & 0x80000000) << 0x20) +
                   (float10)(CONCAT44(DAT_0154eaec,lpFrequency_0154eae8) & 0x7fffffffffffffff)) /
                  (-(float10)(longlong)(((ulonglong)DAT_0154eaf4 & 0x80000000) << 0x20) +
                  (float10)(CONCAT44(DAT_0154eaf4,lpFrequency_0154eaf0) & 0x7fffffffffffffff)));
      return;
    }
    *(undefined4 *)((int)this + 0x14) = 0x3f800000;
    break;
  case 2: ;
    uVar1 = DAT_01669958;
  case 0: ;
    *(undefined4 *)((int)this + 0x14) = uVar1;
    return;
  case 3: ;
    *(undefined4 *)((int)this + 0x14) = DAT_01669974;
    return;
  case 4: ;
    *(undefined4 *)((int)this + 0x14) = DAT_0166996c;
    return;
  case 5: ;
    *(undefined4 *)((int)this + 0x14) = DAT_01669980;
    return;
  case 6: ;
    *(undefined4 *)((int)this + 0x14) = DAT_0166995c;
    return;
  }
  return;
}
#undef DAT_0154eaec
#undef DAT_0154eaf4
#undef DAT_01669958
#undef DAT_0166995c
#undef DAT_0166996c
#undef DAT_01669974
#undef DAT_01669980
#define DAT_0154eaec (*(int *)GIMG(0x154eaec))
#define DAT_0154eaf4 (*(int *)GIMG(0x154eaf4))
#define DAT_01669958 (*(float *)GIMG(0x1669958))
#define DAT_0166995c (*(float *)GIMG(0x166995c))
#define DAT_0166996c (*(float *)GIMG(0x166996c))
#define DAT_01669974 (*(float *)GIMG(0x1669974))
#define DAT_01669980 (*(float *)GIMG(0x1669980))

// FUN_0093a2e0 @ 0x0093a2e0 (SporeApp(V2).c:841670) [ci_lift, frame, unknown_ret]
undefined4 FUN_0093a2e0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (*param_1 != 0 || param_1[1] != 0) {
    if (param_1[4] == 1) {
      uVar3 = rdtsc();
      local_8.s.HighPart = (LONG)((ulonglong)uVar3 >> 0x20);
      local_8.s.LowPart = (DWORD)uVar3;
    }
    else {
      QueryPerformanceCounter(&local_8);
    }
    uVar4 = local_8.s.LowPart - *param_1;
    uVar5 = (local_8.s.HighPart - param_1[1]) - (uint)(local_8.s.LowPart < *param_1);
    if ((DAT_016699a4 <= uVar5) && ((uVar5 != DAT_016699a4 || (DAT_016699a0 < uVar4)))) {
      bVar6 = uVar4 < DAT_016699a0;
      uVar4 = uVar4 - DAT_016699a0;
      iVar2 = uVar5 - DAT_016699a4;
      puVar1 = param_1 + 2;
      uVar5 = *puVar1;
      *puVar1 = *puVar1 + uVar4;
      *param_1 = 0;
      param_1[3] = param_1[3] + (iVar2 - (uint)bVar6) + (uint)CARRY4(uVar5,uVar4);
      param_1[1] = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    puVar1 = param_1 + 2;
    uVar4 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8

// FUN_0093a380 @ 0x0093a380 (SporeApp(V2).c:841716)
void FUN_0093a380(int param_1)
{
  ulonglong uVar1;
  
  uVar1 = FUN_011e0846();
  *(ulonglong *)(param_1 + 8) = uVar1;
  return;
}

// FUN_0093a3a0 @ 0x0093a3a0 (SporeApp(V2).c:841728) [frame]
undefined8 FUN_0093a3a0(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  uVar4 = param_1[3];
  uVar5 = param_1[2];
  if (*param_1 != 0 || param_1[1] != 0) {
    if (param_1[4] == 1) {
      uVar1 = rdtsc();
      local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
      local_8.s.LowPart = (DWORD)uVar1;
    }
    else {
      QueryPerformanceCounter(&local_8);
    }
    uVar2 = local_8.s.LowPart - *param_1;
    uVar3 = (local_8.s.HighPart - param_1[1]) - (uint)(local_8.s.LowPart < *param_1);
    if ((DAT_016699a4 <= uVar3) && ((uVar3 != DAT_016699a4 || (DAT_016699a0 < uVar2)))) {
      return CONCAT44(uVar4 + ((uVar3 - DAT_016699a4) - (uint)(uVar2 < DAT_016699a0)) +
                      (uint)CARRY4(uVar5,uVar2 - DAT_016699a0),uVar5 + (uVar2 - DAT_016699a0));
    }
    bVar6 = 0xfffffffe < uVar5;
    uVar5 = uVar5 + 1;
    uVar4 = uVar4 + bVar6;
  }
  return CONCAT44(uVar4,uVar5);
}
#undef local_8

// FUN_0093a420 @ 0x0093a420 (SporeApp(V2).c:841765)
#undef DAT_01669958
#undef DAT_0166995c
#undef DAT_0166996c
#undef DAT_01669974
#undef DAT_01669980
#define DAT_01669958 (*(undefined4 *)GIMG(0x1669958))
#define DAT_0166995c (*(undefined4 *)GIMG(0x166995c))
#define DAT_0166996c (*(undefined4 *)GIMG(0x166996c))
#define DAT_01669974 (*(undefined4 *)GIMG(0x1669974))
#define DAT_01669980 (*(undefined4 *)GIMG(0x1669980))
float10 FUN_0093a420(undefined4 param_1)
{
  switch(param_1) {
  case 2: ;
    return (float10)DAT_01669958;
  case 3: ;
    return (float10)DAT_01669974;
  case 4: ;
    return (float10)DAT_0166996c;
  case 5: ;
    return (float10)DAT_01669980;
  case 6: ;
    return (float10)DAT_0166995c;
  default: ;
    return (float10)1;
  }
}
#undef DAT_01669958
#undef DAT_0166995c
#undef DAT_0166996c
#undef DAT_01669974
#undef DAT_01669980
#define DAT_01669958 (*(float *)GIMG(0x1669958))
#define DAT_0166995c (*(float *)GIMG(0x166995c))
#define DAT_0166996c (*(float *)GIMG(0x166996c))
#define DAT_01669974 (*(float *)GIMG(0x1669974))
#define DAT_01669980 (*(float *)GIMG(0x1669980))

// FUN_0093a470 @ 0x0093a470 (SporeApp(V2).c:841786)
#undef DAT_0154eaec
#define DAT_0154eaec (*(undefined4 *)GIMG(0x154eaec))
undefined8 FUN_0093a470(void)
{
  return CONCAT44(DAT_0154eaec,lpFrequency_0154eae8);
}
#undef DAT_0154eaec
#define DAT_0154eaec (*(int *)GIMG(0x154eaec))

// FUN_0093a480 @ 0x0093a480 (SporeApp(V2).c:841794) [ci_lift, frame, unknown_ret]
undefined4 FUN_0093a480_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  undefined8 uVar1;
#define local_18 GHIDRA_FVAR(LARGE_INTEGER, 0x18)
#define local_10 GHIDRA_FVAR(double, 0x10)
  
  QueryPerformanceCounter(&local_18);
  local_10 = (double)param_1;
  if (param_1 < 0) {
    local_10 = local_10 + 4294967296.0;
  }
  local_10 = local_10 / (double)*(float *)((int)this + 0x14);
  *(longlong *)((int)this + 0x18) =
       (longlong)ROUND(local_10) + CONCAT44(local_18.s.HighPart,local_18.s.LowPart);
  if ((param_2 != '\0') && (*(int *)this == 0 && *(int *)((int)this + 4) == 0)) {
    if (*(int *)((int)this + 0x10) == 1) {
      uVar1 = rdtsc();
      *(int *)((int)this + 4) = (int)((ulonglong)uVar1 >> 0x20);
      *(int *)this = (int)uVar1;
      return GHIDRA_UNKNOWN_RET;
    }
    QueryPerformanceCounter(&local_18);
    *(LONG *)((int)this + 4) = local_18.s.HighPart;
    *(DWORD *)this = local_18.s.LowPart;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_10

// FUN_0093a510 @ 0x0093a510
/* GHIDRA-STUB: body failed to compile as C: aggregate value used where an integer was expected @@ return (longlong)ROUND((float)(longlong)local_18[0] * *(float *)(param_1 + 0x14)); */
longlong FUN_0093a510_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_0093a510_ghidra");
  return (longlong)0;
}
#if 0
  LARGE_INTEGER local_18 [2];
  
  QueryPerformanceCounter(local_18);
  local_18[0].s.HighPart =
       (*(int *)(param_1 + 0x1c) - local_18[0]._4_4_) -
       (uint)(*(uint *)(param_1 + 0x18) < (uint)local_18[0]._0_4_);
  local_18[0].s.LowPart = *(uint *)(param_1 + 0x18) - local_18[0]._0_4_;
  return (longlong)ROUND((float)(longlong)local_18[0] * *(float *)(param_1 + 0x14));
#endif

// FUN_0093a560 @ 0x0093a560 (SporeApp(V2).c:841840) [frame]
DWORD * FUN_0093a560(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  undefined8 uVar1;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0x3f800000;
  FUN_0093a1a0(this,param_1);
  if ((param_2 != '\0') && (*(int *)this == 0 && *(int *)((int)this + 4) == 0)) {
    if (*(int *)((int)this + 0x10) == 1) {
      uVar1 = rdtsc();
      *(int *)this = (int)uVar1;
      *(int *)((int)this + 4) = (int)((ulonglong)uVar1 >> 0x20);
      return this;
    }
    QueryPerformanceCounter(&local_8);
    *(LONG *)((int)this + 4) = local_8.s.HighPart;
    *(DWORD *)this = local_8.s.LowPart;
  }
  return this;
}
#undef local_8

// FUN_0093a5e0 @ 0x0093a5e0 (SporeApp(V2).c:841869)
ulonglong FUN_0093a5e0(uint *param_1)
{
  ulonglong uVar1;
  
  FUN_0093a3a0(param_1);
  uVar1 = FUN_011e0846();
  return uVar1;
}

// FUN_0093a610 @ 0x0093a610 (SporeApp(V2).c:841881) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_0093a610_ghidra(int *param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x800);
  undefined4 stack0xfffff7f8;
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *unaff_retaddr;
#define auStack_800 GHIDRA_FARR(undefined1, [2048], 0x800)
  
  uVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (uVar2 == 0xffffffff) {
    param_3 = 0xffffffff;
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = param_3;
    if (uVar2 < param_3) {
      param_3 = uVar2;
      uVar4 = uVar2;
    }
  }
  for (; param_3 != 0; param_3 = param_3 - iVar3) {
    uVar2 = 0x800;
    if (param_3 < 0x800) {
      uVar2 = param_3;
    }
    iVar3 = (**(code **)(*param_1 + 0x30))((void *)(param_1), auStack_800,uVar2);
    if ((iVar3 == -1) ||
       (cVar1 = (**(code **)(*unaff_retaddr + 0x38))((void *)(unaff_retaddr), &stack0xfffff7f8,iVar3), cVar1 == '\0')) {
      return -1;
    }
    if (iVar3 == 0) break;
  }
  return uVar4 - param_3;
}
#undef auStack_800

// FUN_0093a6c0 @ 0x0093a6c0 (SporeApp(V2).c:841920) [vcall_this]
bool FUN_0093a6c0(int *param_1, undefined4 param_2, int param_3)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar1 != 0) {
    return false;
  }
  iVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2,param_3);
  return iVar1 == param_3;
}

// FUN_0093a700 @ 0x0093a700 (SporeApp(V2).c:841935) [regvars, vcall_this]
undefined1 FUN_0093a700(int *param_1, undefined2 *param_2, int param_3, int param_4)
{
  int iVar1;
  undefined1 unaff_BL;
  
  if (param_4 != 1) {
    (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2,param_3 * 2);
  if (iVar1 == param_3 * 2) {
    if (param_2 != (undefined2 *)&DAT_00000001) {
      for (; param_3 != 0; param_3 = param_3 + -1) {
        *param_2 = CONCAT11((char)*param_2,(char)((ushort)*param_2 >> 8));
        param_2 = param_2 + 1;
      }
    }
    return 1;
  }
  return unaff_BL;
}

// FUN_0093a780 @ 0x0093a780 (SporeApp(V2).c:841963) [regvars, vcall_this]
undefined1 FUN_0093a780(int *param_1, uint *param_2, int param_3, int param_4)
{
  uint uVar1;
  int iVar2;
  undefined1 unaff_BL;
  
  if (param_4 != 1) {
    (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  iVar2 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2,param_3 * 4);
  if (iVar2 == param_3 * 4) {
    if (param_2 != (uint *)&DAT_00000001) {
      for (; param_3 != 0; param_3 = param_3 + -1) {
        uVar1 = *param_2;
        *param_2 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
        param_2 = param_2 + 1;
      }
    }
    return 1;
  }
  return unaff_BL;
}

// FUN_0093a800 @ 0x0093a800 (SporeApp(V2).c:841993) [regvars, vcall_this]
undefined1 FUN_0093a800(int *param_1, uint *param_2, int param_3, int param_4)
{
  int iVar1;
  undefined1 unaff_BL;
  undefined8 uVar2;
  
  if (param_4 != 1) {
    (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2,param_3 * 8);
  if (iVar1 == param_3 * 8) {
    if (param_2 != (uint *)&DAT_00000001) {
      for (; param_3 != 0; param_3 = param_3 + -1) {
        uVar2 = EASwizzleConstUint64(*param_2,param_2[1]);
        *(undefined8 *)param_2 = uVar2;
        param_2 = param_2 + 2;
      }
    }
    return 1;
  }
  return unaff_BL;
}

// FUN_0093a890 @ 0x0093a890 (SporeApp(V2).c:842023) [vcall_this]
bool FUN_0093a890(int *param_1, int param_2, int param_3)
{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  return (bool)('\x01' - (uVar1 < (uint)(param_2 * param_3)));
}

// ReadLine @ 0x0093a8b0 (SporeApp(V2).c:842034) [ci_lift, frame, regvars, stackref, vcall_this]
uint ReadLine_ghidra(int *param_1, char *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff3;
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_ESI;
  char *pcVar6;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  iVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  pcVar6 = param_2;
  if (iVar3 != 0) {
    return 0;
  }
  iVar3 = 0;
  uVar5 = 0;
  uStack_4 = 0;
  if (param_2 == (char *)0x0) {
    uStack_4 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0);
  }
  iVar4 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &param_1,1);
  if (iVar4 == 1) {
    do {
      iVar4 = 1;
      cVar2 = (char)uStack_4;
      iVar3 = iVar3 + 1;
      if (((char)uStack_4 == '\r') || ((char)uStack_4 == '\n')) {
        if ((char)uStack_4 == '\r') {
          iVar4 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &stack0xfffffff3,1);
        }
        if ((iVar4 == 1) && (cVar2 != '\n')) {
          (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0xffffffff,1);
        }
        goto LAB_0093a940;
      }
      if ((pcVar6 != (char *)0x0) && (uVar5 < (int)param_1 - 1U)) {
        *pcVar6 = (char)uStack_4;
        pcVar6 = pcVar6 + 1;
      }
      uVar5 = uVar5 + 1;
      iVar4 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &uStack_4,1);
    } while (iVar4 == 1);
    if (iVar3 != 0) goto LAB_0093a940;
  }
  uVar5 = 0xfffffffe;
LAB_0093a940: ;
  if (pcVar6 != (char *)0x0) {
    *pcVar6 = '\0';
    return uVar5;
  }
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1), unaff_ESI,0);
  return uVar5;
}
#undef uStack_4

// FUN_0093a9a0 @ 0x0093a9a0 (SporeApp(V2).c:842094) [vcall_this]
uint FUN_0093a9a0(int *param_1, undefined4 param_2, undefined4 param_3)
{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (uVar1 != 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2,param_3);
  return uVar1;
}

// FUN_0093a9d0 @ 0x0093a9d0 (SporeApp(V2).c:842109) [vcall_this]
undefined1 FUN_0093a9d0(int *param_1, undefined2 *param_2, int param_3, uint param_4)
{
  undefined2 uVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  
  uVar2 = param_4;
  if (param_4 != 1) {
    (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  iVar5 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar5 == 0) {
    if (uVar2 == 1) {
      uVar3 = (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2,param_3 * 2);
      return uVar3;
    }
    uVar3 = 1;
    if (param_3 != 0) {
      while( true ) {
        uVar1 = *param_2;
        param_3 = param_3 + -1;
        param_2 = param_2 + 1;
        param_4 = (uint)CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
        cVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), &param_4,2);
        if (cVar4 == '\0') break;
        if (param_3 == 0) {
          return 1;
        }
      }
      uVar3 = 0;
    }
    return uVar3;
  }
  return 0;
}

// FUN_0093aa70 @ 0x0093aa70 (SporeApp(V2).c:842150) [vcall_this]
undefined1 FUN_0093aa70(int *param_1, uint *param_2, int param_3, uint param_4)
{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  
  uVar1 = param_4;
  if (param_4 != 1) {
    (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  iVar4 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar4 == 0) {
    if (uVar1 == 1) {
      uVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2,param_3 * 4);
      return uVar2;
    }
    uVar2 = 1;
    if (param_3 != 0) {
      while( true ) {
        uVar1 = *param_2;
        param_4 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
        param_3 = param_3 + -1;
        param_2 = param_2 + 1;
        cVar3 = (**(code **)(*param_1 + 0x38))((void *)(param_1), &param_4,4);
        if (cVar3 == '\0') break;
        if (param_3 == 0) {
          return 1;
        }
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0;
}

// FUN_0093ab10 @ 0x0093ab10 (SporeApp(V2).c:842190) [frame, vcall_this]
undefined1 FUN_0093ab10(int *param_1, uint *param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
#define uStack_8 GHIDRA_FVAR(undefined8, 0x8)
  
  if (param_4 != 1) {
    (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  iVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar3 == 0) {
    if (param_4 == 1) {
      uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2,param_3 * 8);
      return uVar1;
    }
    uVar1 = 1;
    if (param_3 != 0) {
      while( true ) {
        param_3 = param_3 + -1;
        uVar4 = EASwizzleConstUint64(*param_2,param_2[1]);
        param_2 = param_2 + 2;
        uStack_8 = uVar4;
        cVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), &uStack_8,8);
        if (cVar2 == '\0') break;
        if (param_3 == 0) {
          return 1;
        }
      }
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0;
}
#undef uStack_8

// FUN_0093abd0 @ 0x0093abd0 (SporeApp(V2).c:842230) [code_label, vcall_this]
uint FUN_0093abd0(int *param_1, char *param_2, int param_3, int param_4)
{
  extern uint LAB_0093ac1a();
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  
  piVar1 = param_1;
  uVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  pcVar2 = param_2;
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  uVar3 = 1;
  iVar5 = param_3;
  if (param_3 == -1) {
    iVar5 = 0;
    pcVar4 = param_2;
    if (*param_2 == '\0') goto LAB_0093ac1a;
    do {
      pcVar4 = pcVar4 + 1;
      iVar5 = iVar5 + 1;
    } while (*pcVar4 != '\0');
  }
  if ((iVar5 != 0) && (uVar3 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_2,iVar5), (char)uVar3 == '\0')) {
    return uVar3;
  }
LAB_0093ac1a: ;
  if (param_4 == 1) {
    if (iVar5 != 0) {
      if (pcVar2[iVar5 + -1] == '\n') {
        return uVar3;
      }
      if (pcVar2[iVar5 + -1] == '\r') {
        return uVar3;
      }
    }
  }
  else {
    if (param_4 == 3) {
      param_1 = (int *)CONCAT22(GHIDRA_PART(ushort, param_1, 2),0xa0d);
      uVar3 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &param_1,2);
      return uVar3;
    }
    if (param_4 != 2) {
      return uVar3;
    }
  }
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),10);
  uVar3 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &param_1,1);
  return uVar3;
}

// FUN_0093ac80 @ 0x0093ac80 (SporeApp(V2).c:842287) [ci_lift, regvars, vcall_this]
uint FUN_0093ac80_ghidra(int *param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char unaff_SI;
  undefined4 unaff_retaddr;
  
  piVar1 = param_1;
  uVar2 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (uVar2 == 0) {
    iVar3 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &param_1,1);
    uVar2 = CONCAT31((int3)((uint)iVar3 >> 8),iVar3 == 1);
    if (iVar3 == 1) {
      *(bool *)unaff_retaddr = unaff_SI != '\0';
      return 1;
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_0093acd0 @ 0x0093acd0 (SporeApp(V2).c:842311) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_0093acd0_ghidra(int *param_1, int param_2, int param_3, uint param_4)
{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar1 = param_4;
  if (param_4 != 1) {
    (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  iVar4 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar4 != 0) {
    return 0;
  }
  param_4 = 0;
  cVar2 = FUN_0093a780(param_1,&param_4,1,uVar1);
  if (cVar2 != '\0') {
    if (param_2 == 0) {
      iVar4 = *param_1;
      iVar5 = (**(code **)(iVar4 + 0x24))(0,0);
      cVar2 = (**(code **)(iVar4 + 0x28))(iVar5 + -4);
    }
    else if (param_3 - 1U < param_4) {
      bVar3 = FUN_0093a6c0(param_1,param_2,param_3);
      *(undefined1 *)(param_2 + -1 + param_3) = 0;
      if (!bVar3) {
        return 0xffffffff;
      }
      iVar4 = *param_1;
      uVar6 = (**(code **)(iVar4 + 0x24))(0,0);
      cVar2 = (**(code **)(iVar4 + 0x28))(uVar6);
    }
    else {
      cVar2 = FUN_0093a6c0(param_1,param_2,param_4);
      *(undefined1 *)(param_4 + param_2) = 0;
    }
    if (cVar2 != '\0') {
      return param_4;
    }
  }
  return 0xffffffff;
}

// FUN_0093adb0 @ 0x0093adb0 (SporeApp(V2).c:842360) [vcall_this]
char FUN_0093adb0(int *param_1, char *param_2, uint param_3, uint param_4)
{
  uint uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  
  uVar1 = param_4;
  if (param_4 != 1) {
    (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  iVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar3 == 0) {
    if (param_3 == 0xffffffff) {
      param_3 = 0;
      cVar2 = *param_2;
      pcVar4 = param_2;
      while (cVar2 != '\0') {
        pcVar4 = pcVar4 + 1;
        param_3 = param_3 + 1;
        cVar2 = *pcVar4;
      }
    }
    param_4 = param_3;
    cVar2 = FUN_0093aa70(param_1,&param_4,1,uVar1);
    if ((cVar2 != '\0') && (param_3 != 0)) {
      cVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2,param_3);
    }
    return cVar2;
  }
  return '\0';
}

// FUN_0093ae80 @ 0x0093ae80 (SporeApp(V2).c:842396) [vcall_this]
uint FUN_0093ae80(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))((void *)(*(int *)(param_1 + 4)));
    if (((uVar1 != 0xffffffff) && (*(int *)(param_1 + 0x30) != 0)) &&
       (uVar1 < *(uint *)(param_1 + 0xc))) {
      return *(uint *)(param_1 + 0xc);
    }
  }
  return uVar1;
}

// GetPosition_202b70 @ 0x0093aeb0 (SporeApp(V2).c:842416) [vcall_this]
int GetPosition_202b70(void *this, int param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 4) == 0) {
    return -1;
  }
  if (param_1 != 0) {
    if (param_1 != 2) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
    return *(int *)((int)this + 0xc) - iVar1;
  }
  return *(int *)((int)this + 0xc);
}

// GetAvailable_202bc0 @ 0x0093aef0 (SporeApp(V2).c:842436) [vcall_this]
int GetAvailable_202bc0(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return iVar1 - param_1[3];
}

// FlushWriteBuffer @ 0x0093af00 (SporeApp(V2).c:842447) [vcall_this]
uint FlushWriteBuffer(int param_1)
{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x38))
                      ((void *)(*(int *)(param_1 + 4)), *(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x30));
    if (cVar1 == '\0') {
      uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x24))((void *)(*(int *)(param_1 + 4)), 0);
      *(uint *)(param_1 + 0x10) = uVar3;
      *(uint *)(param_1 + 0x2c) = uVar3;
      *(undefined4 *)(param_1 + 0x30) = 0;
      return uVar3 & 0xffffff00;
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x30);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// SetBufferSizes @ 0x0093af60 (SporeApp(V2).c:842475)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 SetBufferSizes(void *this, uint param_1, uint param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 == 0xffffffff) {
    param_1 = 2000;
  }
  uVar3 = param_1 & 0xfffffffe;
  if (uVar3 - 1 < 3) {
    uVar3 = 4;
  }
  else if (16000000 < uVar3) {
    uVar3 = 16000000;
  }
  if (uVar3 < *(uint *)((int)this + 0x18)) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
  }
  piVar1 = *(int **)((int)this + 0x14);
  if (piVar1 == (int *)0x0) {
    piVar2 = FUN_009289f0(DAT_016c8b44,uVar3,0);
  }
  else {
    piVar2 = FUN_00928a80(DAT_016c8b44,piVar1,uVar3,0);
  }
  *(int **)((int)this + 0x14) = piVar2;
  if (piVar2 == (int *)0x0) {
    *(int **)((int)this + 0x14) = piVar1;
  }
  else {
    *(uint *)((int)this + 0x18) = uVar3;
  }
  if (param_2 == 0xffffffff) {
    param_2 = 2000;
  }
  uVar3 = param_2 & 0xfffffffe;
  if (uVar3 - 1 < 3) {
    uVar3 = 4;
  }
  else if (16000000 < uVar3) {
    uVar3 = 16000000;
  }
  if (uVar3 < *(uint *)((int)this + 0x28)) {
    FlushWriteBuffer((int)this);
  }
  piVar1 = *(int **)((int)this + 0x24);
  if (piVar1 == (int *)0x0) {
    piVar2 = FUN_009289f0(DAT_016c8b44,uVar3,0);
  }
  else {
    piVar2 = FUN_00928a80(DAT_016c8b44,piVar1,uVar3,0);
  }
  *(int **)((int)this + 0x24) = piVar2;
  if (piVar2 != (int *)0x0) {
    *(uint *)((int)this + 0x28) = uVar3;
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  *(int **)((int)this + 0x24) = piVar1;
  return 1;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_0093b050 @ 0x0093b050 (SporeApp(V2).c:842541) [vcall_this]
undefined1 FUN_0093b050(void *this, undefined4 param_1)
{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0;
  if (*(int *)((int)this + 4) != 0) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    FlushWriteBuffer((int)this);
    uVar1 = (**(code **)(**(int **)((int)this + 4) + 0x20))((void *)(*(int *)((int)this + 4)), param_1);
    uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x24))((void *)(*(int *)((int)this + 4)), 0);
    *(undefined4 *)((int)this + 0xc) = uVar2;
    *(undefined4 *)((int)this + 0x10) = uVar2;
  }
  return uVar1;
}

// FUN_0093b0a0 @ 0x0093b0a0 (SporeApp(V2).c:842562) [regvars, vcall_this]
undefined4 FUN_0093b0a0(void *this, int param_1, int param_2)
{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)((int)this + 4) == 0) {
    return in_EAX & 0xffffff00;
  }
  if (param_2 == 1) {
    param_1 = param_1 + *(int *)((int)this + 0xc);
  }
  else if (param_2 == 2) {
    param_2 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
    param_1 = param_1 + param_2;
  }
  if ((*(int *)((int)this + 0x20) == 0) || (param_1 < 0)) {
    if (param_1 != *(int *)((int)this + 0xc)) {
      FlushWriteBuffer((int)this);
      uVar1 = (**(code **)(**(int **)((int)this + 4) + 0x28))((void *)(*(int *)((int)this + 4)), param_1,0);
      if ((char)uVar1 == '\0') {
        uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x24))((void *)(*(int *)((int)this + 4)), 0);
        *(uint *)((int)this + 0x10) = uVar2;
        *(uint *)((int)this + 0xc) = uVar2;
        return uVar2 & 0xffffff00;
      }
      *(int *)((int)this + 0x10) = param_1;
      *(int *)((int)this + 0xc) = param_1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  else {
    *(int *)((int)this + 0xc) = param_1;
  }
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}

// FUN_0093b310 @ 0x0093b310 (SporeApp(V2).c:842602)
char FUN_0093b310(void *this, void *param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  char local_1;
  
  local_1 = '\x01';
  if (param_2 != 0) {
    iVar1 = *(int *)((int)this + 0x30);
    if (iVar1 == 0) {
      *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x10);
    }
    if (*(uint *)((int)this + 0x28) < iVar1 + param_2) {
      do {
        if (local_1 == '\0') {
          return '\0';
        }
        uVar2 = *(int *)((int)this + 0x28) - *(int *)((int)this + 0x30);
        if (param_2 <= uVar2) {
          uVar2 = param_2;
        }
        if (uVar2 != 0) {
          memcpy((void *)(*(int *)((int)this + 0x24) + *(int *)((int)this + 0x30)),param_1,uVar2);
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + uVar2;
          param_1 = (void *)((int)param_1 + uVar2);
          param_2 = param_2 - uVar2;
        }
        if (*(int *)((int)this + 0x30) == *(int *)((int)this + 0x28)) {
          uVar2 = FlushWriteBuffer((int)this);
          local_1 = (char)uVar2;
        }
      } while (param_2 != 0);
      return local_1;
    }
    memcpy((void *)(*(int *)((int)this + 0x24) + iVar1),param_1,param_2);
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + param_2;
  }
  return '\x01';
}

// SetStream_203170 @ 0x0093b3c0 (SporeApp(V2).c:842645) [vcall_this]
undefined1 SetStream_203170(void *this, int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1;
  
  local_1 = 1;
  if (param_1 != *(int **)((int)this + 4)) {
    if (*(int **)((int)this + 4) != (int *)0x0) {
      FlushWriteBuffer((int)this);
      *(undefined4 *)((int)this + 0x1c) = 0;
      *(undefined4 *)((int)this + 0x20) = 0;
      *(undefined4 *)((int)this + 0x2c) = 0;
      *(undefined4 *)((int)this + 0x30) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      *(undefined4 *)((int)this + 0x10) = 0;
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
      iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
      if (iVar1 == 0) {
        local_1 = 0;
      }
      else {
        uVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
        *(undefined4 *)((int)this + 0xc) = uVar2;
        *(undefined4 *)((int)this + 0x10) = uVar2;
      }
    }
    if (*(int **)((int)this + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
    }
    *(int **)((int)this + 4) = param_1;
    return local_1;
  }
  return 1;
}

// FUN_0093b450 @ 0x0093b450 (SporeApp(V2).c:842686) [regvars, vcall_this]
uint FUN_0093b450(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    FlushWriteBuffer(param_1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
                    // WARNING: Could not recover jumptable at 0x0093b47c. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x18))((void *)(*(int *)(param_1 + 4)));
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_0093b490 @ 0x0093b490 (SporeApp(V2).c:842710) [vcall_this]
char FUN_0093b490(void *this, void *param_1, uint param_2)
{
  char cVar1;
  undefined4 uVar2;
  
  if (*(int **)((int)this + 4) != (int *)0x0) {
    if (*(int *)((int)this + 0x20) != 0) {
      *(undefined4 *)((int)this + 0x1c) = 0;
      *(undefined4 *)((int)this + 0x20) = 0;
      if (*(int *)((int)this + 0xc) != *(int *)((int)this + 0x10)) {
        (**(code **)(**(int **)((int)this + 4) + 0x28))((void *)(*(int *)((int)this + 4)), *(int *)((int)this + 0xc),0);
      }
    }
    if (*(int *)((int)this + 0x28) != 0) {
      cVar1 = FUN_0093b310(this,param_1,param_2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + param_2;
      return cVar1;
    }
    cVar1 = (**(code **)(**(int **)((int)this + 4) + 0x38))((void *)(*(int *)((int)this + 4)), param_1,param_2);
    if (cVar1 != '\0') {
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + param_2;
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 0x10);
      return cVar1;
    }
    uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x24))((void *)(*(int *)((int)this + 4)), 0);
    *(undefined4 *)((int)this + 0x10) = uVar2;
    *(undefined4 *)((int)this + 0xc) = uVar2;
  }
  return '\0';
}

// sym_0StreamBuffer @ 0x0093b530 (SporeApp(V2).c:842744)
undefined4 * sym_0StreamBuffer(void *this, uint param_1, uint param_2, int *param_3)
{
  *(undefined ***)this = &PTR_FUN_0143ea9c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  if ((param_1 != 0xfffffffe) && (param_2 != 0xfffffffe)) {
    SetBufferSizes(this,param_1,param_2);
  }
  if (param_3 != (int *)0x0) {
    SetStream_203170(this,param_3);
  }
  return this;
}

// sym_1StreamBuffer @ 0x0093b5a0 (SporeApp(V2).c:842771) [ci_lift, vcall_unknown_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void sym_1StreamBuffer_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143ea9c;
  if (param_1[1] != 0) {
    FlushWriteBuffer((int)param_1);
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 8))();
    }
    param_1[1] = 0;
  }
  if (param_1[5] != 0) {
    FUN_009276c0(DAT_016c8b44,param_1[5]);
  }
  if (param_1[9] != 0) {
    FUN_009276c0(DAT_016c8b44,param_1[9]);
  }
  *param_1 = &PTR_FUN_013f3a68;
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_0093b610 @ 0x0093b610 (SporeApp(V2).c:842800)
undefined4 * FUN_0093b610(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  sym_1StreamBuffer(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0093b630 @ 0x0093b630 (SporeApp(V2).c:842812) [regvars, vcall_this]
undefined4 FUN_0093b630(void *this, int *param_1, uint param_2, int param_3)
{
  uint in_EAX;
  
  if ((*(int *)((int)this + 8) == 0) && (param_1 != (int *)0x0)) {
    in_EAX = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    if ((in_EAX & 1) != 0) {
      in_EAX = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      if (((param_2 < in_EAX) && (param_2 + param_3 <= in_EAX)) && (param_2 <= param_2 + param_3)) {
        *(int **)((int)this + 0xc) = param_1;
        *(undefined4 *)((int)this + 8) = 1;
        *(uint *)((int)this + 0x10) = param_2;
        *(undefined4 *)((int)this + 0x14) = 0;
        *(int *)((int)this + 0x18) = param_3;
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// rw_movie_BufferedWriter_GetBuffer @ 0x0093b6c0 (SporeApp(V2).c:842836)
undefined4 rw_movie_BufferedWriter_GetBuffer(int param_1)
{
  return *(undefined4 *)(param_1 + 8);
}

// FUN_0093b770 @ 0x0093b770 (SporeApp(V2).c:842844) [ci_lift, regvars, vcall_this, vcall_unknown_this]
uint FUN_0093b770_ghidra(int *param_1)
{
  char cVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  uint unaff_retaddr;
  
  if (param_1[2] != 0) {
    cVar1 = (**(code **)(*(int *)param_1[3] + 0x28))(param_1[4] + param_1[5],0);
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      if (uVar2 < unaff_retaddr) {
        unaff_retaddr = uVar2;
      }
      uVar2 = (**(code **)(*(int *)param_1[3] + 0x30))(unaff_ESI,unaff_retaddr);
      if (uVar2 == unaff_retaddr) {
        param_1[5] = param_1[5] + unaff_retaddr;
        return unaff_retaddr;
      }
    }
  }
  return 0xffffffff;
}

// FUN_0093b7d0 @ 0x0093b7d0 (SporeApp(V2).c:842871)
undefined4 * FUN_0093b7d0(void *this, int *param_1, uint param_2, int param_3)
{
  *(undefined ***)this = &PTR_LAB_0143ead8;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  if (param_1 != (int *)0x0) {
    FUN_0093b630(this,param_1,param_2,param_3);
  }
  return this;
}

// FUN_0093b820 @ 0x0093b820 (SporeApp(V2).c:842889) [frame, regvars, vcall_this]
undefined4 FUN_0093b820(int *param_1, LPCWSTR param_2, uint param_3, UINT param_4)
{
  GHIDRA_FRAME(0x108);
  uint in_EAX;
  uint uVar1;
#define local_104 GHIDRA_FVAR(uint, 0x104)
#define local_100 GHIDRA_FARR(WCHAR, [128], 0x100)
  
  do {
    if (param_3 == 0) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
    local_104 = 0x100;
    uVar1 = FUN_0093c950(param_2,param_3,0x10,local_100,&local_104,param_4);
    param_3 = param_3 - uVar1;
    param_2 = param_2 + uVar1;
    in_EAX = (**(code **)(*param_1 + 0x38))((void *)(param_1), local_100,local_104);
  } while ((char)in_EAX != '\0');
  return in_EAX & 0xffffff00;
}
#undef local_104
#undef local_100

// EA_IO_FixedMemoryStream_SetData @ 0x0093b8e0 (SporeApp(V2).c:842912)
undefined4 EA_IO_FixedMemoryStream_SetData(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x14) = 0;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}

// FUN_0093b920 @ 0x0093b920 (SporeApp(V2).c:842924)
int FUN_0093b920(void *this, int param_1)
{
  if (param_1 == 0) {
    return *(int *)((int)this + 0x14);
  }
  if (param_1 != 2) {
    return 0;
  }
  return *(int *)((int)this + 0x14) - *(int *)((int)this + 0xc);
}

// FUN_0093b9e0 @ 0x0093b9e0 (SporeApp(V2).c:842938)
bool FUN_0093b9e0(void *this, void *param_1, size_t param_2)
{
  uint uVar1;
  int iVar2;
  size_t _Size;
  
  if (param_2 != 0) {
    iVar2 = *(int *)((int)this + 0x14);
    uVar1 = iVar2 + param_2;
    if (*(uint *)((int)this + 0x10) < uVar1) {
      _Size = *(int *)((int)this + 0xc) - iVar2;
    }
    else {
      _Size = param_2;
      if (*(uint *)((int)this + 0xc) < uVar1) {
        *(uint *)((int)this + 0xc) = uVar1;
      }
    }
    memcpy((void *)(*(int *)((int)this + 4) + iVar2),param_1,_Size);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + _Size;
    return _Size == param_2;
  }
  return true;
}

// FUN_0093ba40 @ 0x0093ba40 (SporeApp(V2).c:842966) [ci_lift, unknown_ret]
undefined4 FUN_0093ba40_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_LAB_0143eb14;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0093ba70 @ 0x0093ba70 (SporeApp(V2).c:842980)
undefined4 FUN_0093ba70(int param_1)
{
  if (*(int *)(param_1 + 4) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 4) + 0x10);
  }
  return 0;
}

// FUN_0093bab0 @ 0x0093bab0 (SporeApp(V2).c:842991)
float10 FUN_0093bab0(int param_1, undefined4 param_2)
{
  switch(param_2) {
  case 1: ;
    break;
  case 2: ;
    return (float10)*(float *)(param_1 + 0x1c);
  case 3: ;
    return (float10)*(int *)(param_1 + 0x20);
  case 4: ;
    if (*(char *)(param_1 + 0x19) == '\0') {
      return (float10)0.0;
    }
    return (float10)1.0;
  default: ;
    return (float10)0;
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
    return (float10)0.0;
  }
  return (float10)1.0;
}

// FUN_0093bb40 @ 0x0093bb40 (SporeApp(V2).c:843017)
void FUN_0093bb40(void *this, undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  switch(param_1) {
  case 1: ;
    break;
  case 2: ;
    if (param_2 < 1.0) {
      param_2 = 1.0;
    }
    *(float *)((int)this + 0x1c) = param_2;
    return;
  case 3: ;
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    *(int *)((int)this + 0x20) = (int)param_2;
    return;
  case 4: ;
    if (param_2 != 0.0) {
      *(undefined1 *)((int)this + 0x19) = 1;
      return;
    }
    *(undefined1 *)((int)this + 0x19) = 0;
  default: ;
    return;
  }
  if (param_2 == 0.0) {
    *(undefined1 *)((int)this + 0x18) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x18) = 1;
  return;
}

// FUN_0093bc40 @ 0x0093bc40 (SporeApp(V2).c:843054)
undefined4 * FUN_0093bc40(void *this, undefined4 param_1, uint param_2_, int param_3)
{
  undefined1 param_2 = (undefined1)param_2_;
  *(undefined ***)this = &PTR_FUN_013effb8;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_0143eb64;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0143eb60;
  if (param_3 == 0) {
    param_3 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int *)((int)this + 0xc) = param_3;
  *(undefined1 *)((int)this + 0x14) = param_2;
  *(undefined4 *)((int)this + 0x10) = param_1;
  return this;
}

// FUN_0093bca0 @ 0x0093bca0 (SporeApp(V2).c:843075) [vcall_this]
undefined4 * FUN_0093bca0(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_FUN_013effb8;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_0143eb64;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0143eb60;
  piVar1 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(int **)((int)this + 0xc) = piVar1;
  uVar2 = (**(code **)(*piVar1 + 8))((void *)(piVar1), param_1,param_2,0);
  *(undefined4 *)((int)this + 0x10) = uVar2;
  *(undefined1 *)((int)this + 0x14) = 1;
  return this;
}

// FUN_0093bcf0 @ 0x0093bcf0 (SporeApp(V2).c:843098) [vcall_this]
undefined4 * FUN_0093bcf0(void *this, undefined4 param_1, int *param_2, undefined4 param_3)
{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR_FUN_013effb8;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_0143eb64;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0143eb60;
  if (param_2 == (int *)0x0) {
    param_2 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int **)((int)this + 0xc) = param_2;
  uVar1 = (**(code **)(*param_2 + 8))((void *)(param_2), param_1,param_3,0);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined1 *)((int)this + 0x14) = 1;
  return this;
}

// FUN_0093bd50 @ 0x0093bd50 (SporeApp(V2).c:843122) [ci_lift, unknown_ret]
undefined4 FUN_0093bd50_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_0143eb68;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  param_1[7] = 0x3fc00000;
  param_1[8] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0093bd90 @ 0x0093bd90 (SporeApp(V2).c:843140) [vcall_this]
undefined4 * FUN_0093bd90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143eb64;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0143eb60;
  if (*(char *)((int)this + 0x14) != '\0') {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)((int)this + 0x10),0);
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_0093bde0 @ 0x0093bde0 (SporeApp(V2).c:843158) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0093bde0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[1];
  *param_1 = &PTR_LAB_0143eb68;
  if (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + 8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if ((undefined4 *)(iVar3 + 4) != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), 1);
      }
    }
  }
  *param_1 = &PTR_FUN_013f3a68;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0093be30 @ 0x0093be30 (SporeApp(V2).c:843188) [code_label, vcall_this]
undefined1 FUN_0093be30(void *this, void *param_1, size_t param_2, int param_3_, uint param_4_, int *param_5)
{
  char param_3 = (char)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  extern uint LAB_0093bf3b();
  int *piVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  undefined4 *puVar4;
  undefined1 local_1;
  
  local_1 = 0;
  if ((param_1 == (void *)0x0) && (param_2 == 0)) {
    iVar3 = *(int *)((int)this + 4);
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + 8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if ((undefined4 *)(iVar3 + 4) != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), 1);
        }
      }
    }
    *(undefined4 *)((int)this + 4) = 0;
  }
  else {
    if (param_5 == (int *)0x0) {
      param_5 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
    }
    _Dst = param_1;
    if (param_3 == '\0') {
      _Dst = (void *)(**(code **)(*param_5 + 8))((void *)(param_5), param_2,0,0);
    }
    if (_Dst == (void *)0x0) goto LAB_0093bf3b;
    iVar3 = *(int *)((int)this + 4);
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + 8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if ((undefined4 *)(iVar3 + 4) != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), 1);
        }
      }
    }
    puVar4 = FUN_00925fe0(0x18,param_5,0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_0093bc40(puVar4,_Dst,param_4,(int)param_5);
    }
    *(undefined4 **)((int)this + 4) = puVar4;
    if (puVar4 == (undefined4 *)0x0) goto LAB_0093bf3b;
    LOCK();
    puVar4[2] = puVar4[2] + 1;
    UNLOCK();
    if (((param_1 != (void *)0x0) && (param_2 != 0)) && (param_3 == '\0')) {
      memcpy(_Dst,param_1,param_2);
    }
  }
  local_1 = 1;
LAB_0093bf3b: ;
  if (*(int *)((int)this + 4) == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    return local_1;
  }
  *(size_t *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(size_t *)((int)this + 0xc) = param_2;
  return local_1;
}

// FUN_0093bf70 @ 0x0093bf70 (SporeApp(V2).c:843276) [vcall_this]
undefined4 FUN_0093bf70(void *this, int param_1, undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)this + 4) != param_1) {
    if (param_1 != 0) {
      LOCK();
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      UNLOCK();
    }
    iVar3 = *(int *)((int)this + 4);
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + 8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if ((undefined4 *)(iVar3 + 4) != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), 1);
        }
      }
    }
    *(int *)((int)this + 4) = param_1;
  }
  iVar3 = *(int *)((int)this + 4);
  if (iVar3 == 0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  else {
    *(undefined4 *)((int)this + 0xc) = param_2;
    *(undefined4 *)((int)this + 0x10) = param_2;
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0);
}

// FUN_0093c000 @ 0x0093c000 (SporeApp(V2).c:843322) [vcall_this]
undefined4 FUN_0093c000(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint _Size;
  undefined4 *puVar4;
  
  if ((*(int *)((int)this + 4) == 0) ||
     (piVar2 = *(int **)(*(int *)((int)this + 4) + 0xc), piVar2 == (int *)0x0)) {
    piVar2 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  if (param_1 != 0) {
    puVar3 = FUN_00925fe0(0x18,piVar2,0);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = FUN_0093bcf0(puVar3,param_1,piVar2,0);
      if (puVar3 != (undefined4 *)0x0) {
        piVar2 = puVar3 + 2;
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
        goto LAB_0093c05c;
      }
    }
    return 0;
  }
  puVar3 = (undefined4 *)0x0;
LAB_0093c05c: ;
  if (*(int *)((int)this + 4) != 0) {
    if (puVar3 != (undefined4 *)0x0) {
      _Size = *(uint *)((int)this + 0x10);
      if (param_1 < *(uint *)((int)this + 0x10)) {
        _Size = param_1;
      }
      memcpy((void *)puVar3[4],*(void **)(*(int *)((int)this + 4) + 0x10),_Size);
    }
    puVar4 = (undefined4 *)(*(int *)((int)this + 4) + 4);
    piVar2 = (int *)(*(int *)((int)this + 4) + 8);
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar2 = 1;
      UNLOCK();
      if (puVar4 != (undefined4 *)0x0) {
        piVar2 = (int *)(**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 0x10) = param_1;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_0093c0c0 @ 0x0093c0c0 (SporeApp(V2).c:843381)
uint FUN_0093c0c0(void *this, int param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)((int)this + 0x14);
  if (param_2 != 0) {
    if (param_2 == 1) {
      *(int *)((int)this + 0x14) = iVar1 + param_1;
      goto LAB_0093c0f7;
    }
    if (param_2 != 2) goto LAB_0093c0f7;
    param_1 = *(int *)((int)this + 0xc) + param_1;
  }
  *(int *)((int)this + 0x14) = param_1;
LAB_0093c0f7: ;
  uVar2 = *(uint *)((int)this + 0x14);
  if (*(uint *)((int)this + 0xc) < uVar2) {
    if (*(char *)((int)this + 0x18) == '\0') {
      *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0xc);
      return uVar2 & 0xffffff00;
    }
    uVar2 = FUN_0093c000(this,uVar2);
    if ((char)uVar2 == '\0') {
      *(int *)((int)this + 0x14) = iVar1;
      return uVar2;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_0093c130 @ 0x0093c130 (SporeApp(V2).c:843415)
uint FUN_0093c130(void *this, uint param_1)
{
  uint uVar1;
  
  if (*(uint *)((int)this + 0x10) < param_1) {
    uVar1 = FUN_0093c000(this,param_1);
    return uVar1;
  }
  return param_1 & 0xffffff00;
}

// FUN_0093c150 @ 0x0093c150 (SporeApp(V2).c:843429)
bool FUN_0093c150(void *this, void *param_1, size_t param_2)
{
  uint uVar1;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  size_t sVar5;
  undefined4 local_10;
  
  if (*(char *)((int)this + 0x19) != '\0') {
    return false;
  }
  if (param_2 == 0) {
    return true;
  }
  uVar2 = *(uint *)((int)this + 0x10);
  uVar1 = *(int *)((int)this + 0x14) + param_2;
  sVar5 = param_2;
  if (uVar2 < uVar1) {
    if (*(char *)((int)this + 0x18) == '\0') {
      sVar5 = *(int *)((int)this + 0xc) - *(int *)((int)this + 0x14);
      goto LAB_0093c1d5;
    }
    fVar3 = (float)(int)uVar2;
    if ((int)uVar2 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_10 = (uint)(longlong)
                     ROUND(fVar3 * *(float *)((int)this + 0x1c) + (float)*(int *)((int)this + 0x20))
    ;
    if (local_10 < uVar1) {
      local_10 = uVar1;
    }
    uVar4 = FUN_0093c000(this,local_10);
    if ((char)uVar4 == '\0') {
      return false;
    }
  }
  else if (uVar1 <= *(uint *)((int)this + 0xc)) goto LAB_0093c1d5;
  *(uint *)((int)this + 0xc) = uVar1;
LAB_0093c1d5: ;
  memcpy((void *)(*(int *)(*(int *)((int)this + 4) + 0x10) + *(int *)((int)this + 0x14)),param_1,
         sVar5);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + sVar5;
  return sVar5 == param_2;
}

// FUN_0093c270 @ 0x0093c270 (SporeApp(V2).c:843479)
undefined4 * FUN_0093c270(void *this, int param_1, int param_2)
{
  *(undefined ***)this = &PTR_LAB_0143eb68;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x19) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0x3fc00000;
  *(undefined4 *)((int)this + 0x20) = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_0093bf70(this,param_1,param_2);
  }
  return this;
}

// FUN_0093c2c0 @ 0x0093c2c0 (SporeApp(V2).c:843500)
undefined4 * FUN_0093c2c0(void *this, void *param_1, size_t param_2, int param_3_, uint param_4_, int *param_5)
{
  char param_3 = (char)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  *(undefined ***)this = &PTR_LAB_0143eb68;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x19) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0x3fc00000;
  *(undefined4 *)((int)this + 0x20) = 0;
  if ((param_1 != (void *)0x0) && (param_2 != 0)) {
    FUN_0093be30(this,param_1,param_2,param_3,param_4,param_5);
  }
  return this;
}

// FUN_0093c370 @ 0x0093c370 (SporeApp(V2).c:843522) [regvars]
int FUN_0093c370(void *this, uint param_1)
{
  undefined4 in_EAX;
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)in_EAX >> 8);
  if (*(char *)((int)this + 0x19) != '\0') {
    return (uint)uVar2 << 8;
  }
  iVar1 = CONCAT31(uVar2,1);
  if (param_1 != *(uint *)((int)this + 0xc)) {
    if (*(char *)((int)this + 0x18) == '\0') {
      iVar1 = (uint)uVar2 << 8;
    }
    else if (param_1 < *(uint *)((int)this + 0xc)) {
      *(uint *)((int)this + 0xc) = param_1;
      if (param_1 < *(uint *)((int)this + 0x14)) {
        *(uint *)((int)this + 0x14) = param_1;
        return iVar1;
      }
    }
    else {
      iVar1 = FUN_0093c000(this,param_1);
      if ((char)iVar1 != '\0') {
        *(uint *)((int)this + 0xc) = param_1;
        return iVar1;
      }
    }
  }
  return iVar1;
}

// FUN_0093c3e0 @ 0x0093c3e0 (SporeApp(V2).c:843558)
undefined4 FUN_0093c3e0(int param_1)
{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return *(undefined4 *)(param_1 + 4);
}

// FUN_0093c430 @ 0x0093c430 (SporeApp(V2).c:843567) [ci_lift, unknown_ret]
undefined4 FUN_0093c430_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_0143eba4;
  param_1[1] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_ConvertToString8 @ 0x0093c440 (SporeApp(V2).c:843577) [frame]
undefined4 * EA_ConvertToString8(undefined4 *param_1, LPCWSTR param_2, uint param_3)
{
  GHIDRA_FRAME(0x208);
  WCHAR WVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  LPWSTR _Src;
  size_t sVar5;
  undefined1 *puVar6;
  LPCWSTR pWVar7;
#define local_208 GHIDRA_FVAR(uint, 0x208)
#define local_204 GHIDRA_FVAR(int, 0x204)
#define local_200 GHIDRA_FVAR(undefined2, 0x200)
  
  if (param_3 == 0xffffffff) {
    pWVar7 = param_2;
    do {
      WVar1 = *pWVar7;
      pWVar7 = pWVar7 + 1;
    } while (WVar1 != L'\0');
    param_3 = (int)pWVar7 - (int)(param_2 + 1) >> 1;
  }
  local_208 = 0x200;
  uVar4 = FUN_0093c950(param_2,param_3,0x10,&local_200,&local_208,8);
  if (param_3 <= uVar4) {
    iVar3 = local_208 - 0x200;
    sVar5 = (int)&local_200 + (iVar3 - (int)&local_200) + 0x200;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    FUN_00475ab0(param_1,sVar5 + 1);
    pvVar2 = (void *)*param_1;
    memcpy(pvVar2,&local_200,sVar5);
    puVar6 = (undefined1 *)((int)pvVar2 + (int)&local_200 + (iVar3 - (int)&local_200) + 0x200);
    param_1[1] = puVar6;
    *puVar6 = 0;
    return param_1;
  }
  local_208 = param_3 * 4;
  _Src = (LPWSTR)SP_cRegistry_GetCacheType(local_208);
  FUN_0093c950(param_2,param_3,0x10,_Src,&local_208,8);
  local_204 = (int)_Src + local_208;
  sVar5 = local_204 - (int)_Src;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00475ab0(param_1,sVar5 + 1);
  pvVar2 = (void *)*param_1;
  memcpy(pvVar2,_Src,sVar5);
  puVar6 = (undefined1 *)((int)pvVar2 + (local_204 - (int)_Src));
  param_1[1] = puVar6;
  *puVar6 = 0;
  FUN_00f47380((int)_Src);
  return param_1;
}
#undef local_208
#undef local_204
#undef local_200

// ConvertToString8 @ 0x0093c570 (SporeApp(V2).c:843636)
undefined4 * ConvertToString8(undefined4 *param_1, undefined4 *param_2)
{
  EA_ConvertToString8(param_1,(LPCWSTR)*param_2,param_2[1] - (int)*param_2 >> 1);
  return param_1;
}

// EA_ConvertToString16 @ 0x0093c5a0 (SporeApp(V2).c:843645) [frame]
undefined4 * EA_ConvertToString16(undefined4 *param_1, LPCWSTR param_2, uint param_3)
{
  GHIDRA_FRAME(0x408);
  undefined2 *puVar1;
  void *pvVar2;
  size_t sVar3;
  WCHAR WVar4;
  uint uVar5;
  LPWSTR _Src;
  LPCWSTR pWVar6;
  int iVar7;
#define local_404 GHIDRA_FVAR(uint, 0x404)
#define local_400 GHIDRA_FARR(WCHAR, [512], 0x400)
  
  if (param_3 == 0xffffffff) {
    pWVar6 = param_2;
    do {
      WVar4 = *pWVar6;
      pWVar6 = (LPCWSTR)((int)pWVar6 + 1);
    } while ((char)WVar4 != '\0');
    param_3 = (int)pWVar6 - ((int)param_2 + 1);
  }
  local_404 = 0x200;
  uVar5 = FUN_0093c950(param_2,param_3,8,local_400,&local_404,0x10);
  if (param_3 <= uVar5) {
    iVar7 = (int)(local_404 * 2) >> 1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    FUN_00429760(param_1,iVar7 + 1);
    pvVar2 = (void *)*param_1;
    sVar3 = iVar7 * 2;
    memcpy(pvVar2,local_400,sVar3);
    puVar1 = (undefined2 *)(sVar3 + (int)pvVar2);
    param_1[1] = puVar1;
    *puVar1 = 0;
    return param_1;
  }
  local_404 = param_3;
  _Src = (LPWSTR)SP_cRegistry_GetCacheType(-(uint)((int)((ulonglong)param_3 * 2 >> 0x20) != 0) |
                              (uint)((ulonglong)param_3 * 2));
  FUN_0093c950(param_2,param_3,8,_Src,&local_404,0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar7 = (int)(local_404 * 2) >> 1;
  FUN_00429760(param_1,iVar7 + 1);
  pvVar2 = (void *)*param_1;
  sVar3 = iVar7 * 2;
  memcpy(pvVar2,_Src,sVar3);
  puVar1 = (undefined2 *)(sVar3 + (int)pvVar2);
  param_1[1] = puVar1;
  *puVar1 = 0;
  FUN_00f47380((int)_Src);
  return param_1;
}
#undef local_404
#undef local_400

// FUN_0093c6d0 @ 0x0093c6d0 (SporeApp(V2).c:843704)
undefined4 * FUN_0093c6d0(undefined4 *param_1, undefined4 *param_2)
{
  EA_ConvertToString16(param_1,(LPCWSTR)*param_2,param_2[1] - (int)*param_2);
  return param_1;
}

// FUN_0093c6f0 @ 0x0093c6f0 (SporeApp(V2).c:843713)
void FUN_0093c6f0(char *param_1)
{
  FILE *pFVar1;
  
  if (param_1 != (char *)0x0) {
    pFVar1 = __iob_func();
    fputs(param_1,pFVar1 + 1);
  }
  return;
}

// namespace_Strlen32 @ 0x0093c710 (SporeApp(V2).c:843727)
int namespace_Strlen32(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  do {
    iVar1 = *param_1;
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return iVar2;
}

// FUN_0093c730 @ 0x0093c730 (SporeApp(V2).c:843744)
int FUN_0093c730(char *param_1, uint param_2)
{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_4;
  
  uVar3 = param_2;
  local_4 = 8;
  if (1 < param_2) {
    if (1 < param_2) {
      cVar1 = *param_1;
      if ((cVar1 == -2) && (param_1[1] == -1)) {
        return 0x4b1;
      }
      if ((cVar1 == -1) && (param_1[1] == -2)) {
        return 0x4b0;
      }
      if ((((2 < param_2) && (cVar1 == -0x11)) && (param_1[1] == -0x45)) && (param_1[2] == -0x41)) {
        return 8;
      }
    }
    uVar6 = 0;
    uVar7 = 0;
    uVar8 = 0;
    uVar5 = 0;
    uVar4 = 0;
    param_2 = 0;
    if (uVar3 != 0) {
      do {
        bVar2 = param_1[uVar4];
        if (bVar2 == 0) {
          uVar7 = uVar7 + 1;
          if ((uVar4 & 1) == 0) {
            uVar8 = uVar8 + 1;
          }
          else {
            uVar6 = uVar6 + 1;
          }
        }
        else if (bVar2 < 0x80) {
          uVar5 = uVar5 + 1;
        }
        else if ((0xc1 < bVar2) && (bVar2 < 0xf0)) {
          param_2 = param_2 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
    if (uVar5 == uVar3) {
      return 8;
    }
    if (uVar3 >> 2 < uVar7) {
      if ((uVar3 >> 3 < uVar8) && (uVar3 >> 3 < uVar6)) {
        return (*param_1 == '\0') + 0x4b2;
      }
      return (uVar6 < uVar8) + 0x4b0;
    }
    if (param_2 < uVar3 >> 2) {
      local_4 = 0x4b0;
    }
  }
  return local_4;
}

// FUN_0093c920 @ 0x0093c920 (SporeApp(V2).c:843852)
undefined4 FUN_0093c920(int param_1)
{
  if (param_1 < 0x21) {
    if (param_1 == 0x20) {
      return 4;
    }
    if (param_1 == 0x10) {
      return 2;
    }
  }
  else if ((0x4af < param_1) && (param_1 < 0x4b2)) {
    return 2;
  }
  return 1;
}

// FUN_0093c950 @ 0x0093c950 (SporeApp(V2).c:843871) [code_label, frame]
uint FUN_0093c950(LPCWSTR param_1, uint param_2, UINT param_3, LPWSTR param_4, uint *param_5, UINT param_6)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0093c98b();
  extern uint LAB_0093c9bb();
  extern uint LAB_0093ca31();
  extern uint LAB_0093cac5();
  extern uint LAB_0093ce84();
  extern uint LAB_0093cec1();
  byte bVar1;
  LPWSTR pWVar2;
  uint *puVar3;
  UINT CodePage;
  uint uVar4;
  LPCWSTR pWVar5;
  WCHAR WVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  UINT CodePage_00;
  uint uVar10;
  LPCWSTR pWVar11;
  int iVar12;
  size_t _Size;
#define local_8 GHIDRA_FVAR(LPWSTR, 0x8)
#define local_4 GHIDRA_FVAR(BOOL, 0x4)
  
  CodePage_00 = param_3;
  if (param_2 == 0) {
    *param_5 = 0;
    return 0;
  }
  uVar10 = param_2;
  if (param_2 == 0xffffffff) {
    if (0x20 < (int)param_3) {
      if ((0x4af < (int)param_3) && ((int)param_3 < 0x4b2)) goto LAB_0093c98b;
LAB_0093c9bb: ;
      pWVar5 = param_1;
      do {
        WVar6 = *pWVar5;
        pWVar5 = (LPCWSTR)((int)pWVar5 + 1);
      } while ((char)WVar6 != '\0');
      uVar10 = (int)pWVar5 - ((int)param_1 + 1);
      goto LAB_0093c99f;
    }
    if (param_3 != 0x20) {
      if (param_3 != 0x10) goto LAB_0093c9bb;
LAB_0093c98b: ;
      pWVar5 = param_1;
      do {
        WVar6 = *pWVar5;
        pWVar5 = pWVar5 + 1;
      } while (WVar6 != L'\0');
      uVar10 = (int)pWVar5 - (int)(param_1 + 1) >> 1;
      goto LAB_0093c99f;
    }
    uVar10 = namespace_Strlen32((int *)param_1);
  }
  else {
LAB_0093c99f: ;
    if (param_3 == 1) {
      CodePage_00 = 0x10;
    }
    else if ((param_3 == 2) && (CodePage_00 = DAT_016699b8, DAT_016699b8 == 0)) {
      CodePage_00 = GetACP();
      DAT_016699b8 = CodePage_00;
    }
  }
  if (param_6 == 1) {
    CodePage = 0x10;
  }
  else {
    CodePage = param_6;
    if ((param_6 == 2) && (CodePage = DAT_016699b8, DAT_016699b8 == 0)) {
      CodePage = GetACP();
      DAT_016699b8 = CodePage;
    }
  }
  puVar3 = param_5;
  if (CodePage_00 != 0x10) {
    uVar4 = 0;
    if (uVar10 != 0) {
      do {
        if (0x7f < *(byte *)(uVar4 + (int)param_1)) goto LAB_0093ca31;
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar10);
    }
    CodePage_00 = 4;
  }
LAB_0093ca31: ;
  if (CodePage_00 == CodePage) {
LAB_0093cac5: ;
    if (param_1 != param_4) {
      if (*param_5 <= uVar10) {
        uVar10 = *param_5;
      }
      if (param_4 != (LPWSTR)0x0) {
        _Size = uVar10;
        if (CodePage == 0x10) {
          _Size = uVar10 * 2;
        }
        memcpy(param_4,param_1,_Size);
      }
    }
    *puVar3 = uVar10;
    return uVar10;
  }
  if (CodePage_00 == 4) {
    if (CodePage != 0x10) goto LAB_0093cac5;
  }
  else if (CodePage_00 == 0x10) {
    if (CodePage == 4) {
      if (*param_5 <= uVar10) {
        uVar10 = *param_5;
      }
      if (param_4 != (LPWSTR)0x0) {
        pWVar5 = param_1 + uVar10;
        for (; param_1 < pWVar5; param_1 = param_1 + 1) {
          *(char *)param_4 = (char)*param_1;
          param_4 = (LPWSTR)((int)param_4 + 1);
        }
      }
      *param_5 = uVar10;
      return uVar10;
    }
  }
  else if (CodePage == 4) goto LAB_0093cac5;
  if (param_1 == param_4) {
    return 0;
  }
  if (CodePage_00 == 8) {
    if (CodePage == 0x10) {
      uVar4 = *param_5;
      local_8 = param_4;
      pWVar11 = (LPCWSTR)(uVar10 + (int)param_1);
      pWVar5 = param_1;
      if (param_1 < pWVar11) {
        iVar12 = (int)pWVar11 - (int)param_1;
        while (local_8 < param_4 + uVar4) {
          bVar1 = (byte)*pWVar5;
          if (bVar1 < 0x80) {
            WVar6 = (WCHAR)bVar1;
            pWVar5 = (LPCWSTR)((int)pWVar5 + 1);
            iVar12 = iVar12 + -1;
          }
          else {
            if (bVar1 < 0xc2) break;
            if (bVar1 < 0xe0) {
              if ((iVar12 < 2) || (bVar8 = *(byte *)((int)pWVar5 + 1) ^ 0x80, 0x3f < bVar8)) break;
              WVar6 = (ushort)(bVar1 & 0x1f) << 6 | (ushort)bVar8;
              pWVar5 = pWVar5 + 1;
              iVar12 = iVar12 + -2;
            }
            else if (bVar1 < 0xf0) {
              if (((iVar12 < 3) || (bVar8 = *(byte *)((int)pWVar5 + 1) ^ 0x80, 0x3f < bVar8)) ||
                 ((bVar9 = (byte)pWVar5[1] ^ 0x80, 0x3f < bVar9 ||
                  ((bVar1 < 0xe1 && (*(byte *)((int)pWVar5 + 1) < 0xa0)))))) break;
              WVar6 = ((ushort)bVar1 << 6 | (ushort)bVar8) << 6 | (ushort)bVar9;
              pWVar5 = (LPCWSTR)((int)pWVar5 + 3);
              iVar12 = iVar12 + -3;
            }
            else {
              if (((((0xf7 < bVar1) || (iVar12 < 4)) || (0x3f < (*(byte *)((int)pWVar5 + 1) ^ 0x80))
                   ) || ((bVar8 = (byte)pWVar5[1] ^ 0x80, 0x3f < bVar8 ||
                         (bVar9 = *(byte *)((int)pWVar5 + 3) ^ 0x80, 0x3f < bVar9)))) ||
                 ((bVar1 < 0xf1 && (*(byte *)((int)pWVar5 + 1) < 0x90)))) break;
              WVar6 = ((ushort)*(byte *)((int)pWVar5 + 1) << 6 | (ushort)bVar8) << 6 | (ushort)bVar9
              ;
              pWVar5 = pWVar5 + 2;
              iVar12 = iVar12 + -4;
            }
          }
          if (param_4 != (LPWSTR)0x0) {
            *local_8 = WVar6;
          }
          local_8 = local_8 + 1;
          if (pWVar11 <= pWVar5) break;
        }
      }
      *param_5 = (int)local_8 - (int)param_4 >> 1;
      return (int)pWVar5 - (int)param_1;
    }
LAB_0093cdf0: ;
    if (CodePage == 8) {
      uVar10 = FUN_0093c850(param_1,uVar10,CodePage_00,param_4,param_5,8);
      return uVar10;
    }
    if (CodePage_00 == 8) {
      if (CodePage != 0x10) {
        uVar10 = FUN_0093c850(param_1,uVar10,8,param_4,param_5,CodePage);
        return uVar10;
      }
    }
    else {
      if (CodePage_00 == 0x10) goto LAB_0093ce84;
      if (CodePage != 0x10) goto LAB_0093cec1;
    }
    if (param_4 == (LPWSTR)0x0) {
      return 0;
    }
    uVar4 = MultiByteToWideChar(CodePage_00,0,(LPCSTR)param_1,uVar10,param_4,*param_5);
  }
  else {
    if (CodePage_00 != 0x10) {
      if ((CodePage_00 == 4) && (CodePage == 0x10)) {
        if (*param_5 <= uVar10) {
          uVar10 = *param_5;
        }
        if ((param_4 != (LPWSTR)0x0) && (uVar4 = 0, uVar10 != 0)) {
          do {
            *param_4 = (ushort)*(byte *)(uVar4 + (int)param_1);
            uVar4 = uVar4 + 1;
            param_4 = param_4 + 1;
          } while (uVar4 < uVar10);
        }
        *param_5 = uVar10;
        return uVar10;
      }
      goto LAB_0093cdf0;
    }
    if (CodePage == 8) {
      uVar4 = *param_5;
      pWVar5 = param_1;
      pWVar2 = param_4;
      while (pWVar5 < param_1 + uVar10) {
        WVar6 = *pWVar5;
        uVar7 = (uint)(ushort)WVar6;
        pWVar5 = pWVar5 + 1;
        if (uVar7 < 0x80) {
          iVar12 = 1;
        }
        else if (uVar7 < 0x800) {
          iVar12 = 2;
        }
        else if (uVar7 < 0x10000) {
          iVar12 = 3;
        }
        else if (uVar7 < 0x200000) {
          iVar12 = 4;
        }
        else if (uVar7 < 0x4000000) {
          iVar12 = 5;
        }
        else {
          if (0x7fffffff < uVar7) break;
          iVar12 = 6;
        }
        if ((LPWSTR)(uVar4 + (int)param_4) < (LPWSTR)(iVar12 + (int)pWVar2)) break;
        if (param_4 != (LPWSTR)0x0) {
          switch(iVar12) {
          case 6: ;
            *(byte *)((int)pWVar2 + 5) = (byte)WVar6 & 0x3f | 0x80;
            uVar7 = (ushort)WVar6 >> 6 | 0x4000000;
          case 5: ;
            *(byte *)(pWVar2 + 2) = (byte)uVar7 & 0x3f | 0x80;
            uVar7 = (uVar7 | 0x8000000) >> 6;
          case 4: ;
            *(byte *)((int)pWVar2 + 3) = (byte)uVar7 & 0x3f | 0x80;
            uVar7 = (uVar7 | 0x400000) >> 6;
          case 3: ;
            *(byte *)(pWVar2 + 1) = (byte)uVar7 & 0x3f | 0x80;
            uVar7 = (uVar7 | 0x20000) >> 6;
          case 2: ;
            *(byte *)((int)pWVar2 + 1) = (byte)uVar7 & 0x3f | 0x80;
            uVar7 = (uVar7 | 0x3000) >> 6;
          case 1: ;
            *(char *)pWVar2 = (char)uVar7;
          }
        }
        pWVar2 = (LPWSTR)(iVar12 + (int)pWVar2);
      }
      *param_5 = (int)pWVar2 - (int)param_4;
      return (int)pWVar5 - (int)param_1 >> 1;
    }
LAB_0093ce84: ;
    if (CodePage == 0x10) {
LAB_0093cec1: ;
      *param_5 = 0;
      return 0;
    }
    param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),0x20);
    local_4 = 0;
    if (param_4 == (LPWSTR)0x0) {
      return 0;
    }
    uVar4 = WideCharToMultiByte(CodePage,0,param_1,uVar10,(LPSTR)param_4,*param_5,(LPCSTR)&param_2,
                                &local_4);
  }
  if (uVar4 != 0) {
    *puVar3 = uVar4;
    return uVar10;
  }
  *puVar3 = 0;
  return 0;
}
#undef local_8
#undef local_4

// StrncpyUTF16ToUTF8 @ 0x0093cf10 (SporeApp(V2).c:844164)
int StrncpyUTF16ToUTF8(LPWSTR param_1, uint param_2, LPCWSTR param_3, uint param_4)
{
  WCHAR WVar1;
  LPCWSTR pWVar2;
  uint uVar3;
  
  uVar3 = param_4;
  if (param_4 == 0xffffffff) {
    pWVar2 = param_3;
    do {
      WVar1 = *pWVar2;
      pWVar2 = pWVar2 + 1;
    } while (WVar1 != L'\0');
    uVar3 = ((int)pWVar2 - (int)(param_3 + 1) >> 1) + 1;
  }
  FUN_0093c950(param_3,uVar3,0x10,param_1,&param_2,8);
  if (param_2 != 0) {
    return param_2 - 1;
  }
  return 0;
}

// StrncpyUTF8ToUTF16 @ 0x0093cf60 (SporeApp(V2).c:844189)
uint StrncpyUTF8ToUTF16(LPWSTR param_1, uint param_2, LPCWSTR param_3, uint param_4)
{
  WCHAR WVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  uint uVar4;
  
  uVar2 = param_2;
  uVar4 = param_4;
  if (param_4 == 0xffffffff) {
    pWVar3 = param_3;
    do {
      WVar1 = *pWVar3;
      pWVar3 = (LPCWSTR)((int)pWVar3 + 1);
    } while ((char)WVar1 != '\0');
    uVar4 = (int)pWVar3 - ((int)param_3 + 1);
  }
  FUN_0093c950(param_3,uVar4,8,param_1,&param_2,0x10);
  if (param_2 < uVar2) {
    param_1[param_2] = L'\0';
  }
  return param_2;
}

// FUN_0093cfb0 @ 0x0093cfb0 (SporeApp(V2).c:844216) [code_label, frame]
uint FUN_0093cfb0(LPCWSTR param_1, uint param_2, UINT param_3, void *param_4)
{
  GHIDRA_FRAME(0x308);
  extern uint LAB_0093cfe4();
  extern uint LAB_0093d05b();
  WCHAR *pWVar1;
  uint uVar2;
  LPWSTR pWVar3;
#define local_304 GHIDRA_FVAR(uint, 0x304)
#define local_300 GHIDRA_FARR(WCHAR, [384], 0x300)
  
  if (param_3 == 1) {
LAB_0093cfe4: ;
    FUN_00429580(param_4,param_1,param_1 + param_2);
    return param_2;
  }
  if ((param_3 == 2) && (param_3 = DAT_016699b8, DAT_016699b8 == 0)) {
    param_3 = GetACP();
    DAT_016699b8 = param_3;
  }
  if (param_3 == 0x10) goto LAB_0093cfe4;
  local_304 = param_2;
  if (param_2 < 0x180) {
    pWVar3 = (LPWSTR)0x0;
  }
  else {
    pWVar1 = (WCHAR *)DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)param_2 * 2 >> 0x20) != 0) |
                                   (uint)((ulonglong)param_2 * 2),"EATextEncoding/HeapData/char16[]"
                                   ,0);
    pWVar3 = pWVar1;
    if (pWVar1 != (LPWSTR)0x0) goto LAB_0093d05b;
  }
  pWVar1 = local_300;
LAB_0093d05b: ;
  uVar2 = FUN_0093c950(param_1,param_2,param_3,pWVar1,&local_304,0x10);
  FUN_00429580(param_4,pWVar1,pWVar1 + local_304);
  FUN_00f47380((int)pWVar3);
  return uVar2;
}
#undef local_304
#undef local_300

// EA_Text_GetTextLine @ 0x0093d0b0 (SporeApp(V2).c:844256) [ci_lift, unknown_ret]
undefined4 FUN_0093d0b0_ghidra(byte *param_1, byte *param_2, uint *param_3)
{
  byte *pbVar1;
  
  if (param_1 < param_2) {
    do {
      if ((*param_1 == 0xd) || (*param_1 == 10)) break;
      param_1 = param_1 + 1;
    } while (param_1 < param_2);
    if ((param_3 != (uint *)0x0) && (*param_3 = (uint)param_1, param_1 < param_2)) {
      pbVar1 = param_1 + 1;
      *param_3 = (uint)pbVar1;
      if ((pbVar1 < param_2) && ((*param_1 ^ *pbVar1) == 7)) {
        *param_3 = (uint)(param_1 + 2);
      }
    }
  }
  else if (param_3 != (uint *)0x0) {
    *param_3 = (uint)param_2;
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0093d110 @ 0x0093d110 (SporeApp(V2).c:844283) [code_label]
uint FUN_0093d110(char *param_1, char *param_2, int param_3_, int *param_4, int *param_5, int *param_6)
{
  char param_3 = (char)param_3_;
  extern uint LAB_0093d17d();
  extern uint LAB_0093d1e8();
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  
  cVar2 = '\0';
  *param_4 = (int)param_1;
  while (param_1 < param_2) {
    cVar1 = *(char *)*param_4;
    if ((cVar1 != ' ') && (cVar1 != '\t')) break;
    param_1 = (char *)*param_4 + 1;
    *param_4 = (int)param_1;
  }
  pcVar3 = (char *)*param_4;
  *param_5 = (int)pcVar3;
  do {
    if (param_2 <= pcVar3) {
      if (param_6 != (int *)0x0) {
        param_5 = (int *)*param_5;
        *param_6 = (int)param_5;
      }
      return (uint)param_5 & 0xffffff00;
    }
    pcVar3 = (char *)*param_5 + 1;
    cVar1 = *(char *)*param_5;
    if (param_3 == ' ') {
      if ((cVar1 == ' ') || (cVar1 == '\t')) goto LAB_0093d18e;
LAB_0093d17d: ;
      if (pcVar3 == param_2) {
        *param_5 = (int)pcVar3;
        goto LAB_0093d18e;
      }
      if (cVar1 == '\"') {
        cVar2 = cVar2 + '\x01';
      }
    }
    else {
      if (cVar1 != param_3) goto LAB_0093d17d;
LAB_0093d18e: ;
      if ((cVar2 == '\0') || (pcVar3 == param_2)) {
        if (param_6 != (int *)0x0) {
          *param_6 = *param_5;
        }
        if (((param_3 == ' ') || ((char *)*param_5 == param_2)) ||
           ((char *)*param_5 == (char *)*param_4)) goto LAB_0093d1e8;
        break;
      }
    }
    *param_5 = *param_5 + 1;
    pcVar3 = (char *)*param_5;
  } while( true );
  while (*param_5 = iVar4, iVar4 != *param_4) {
    cVar2 = *(char *)(*param_5 + -1);
    iVar4 = *param_5 + -1;
    if ((cVar2 != ' ') && (cVar2 != '\t')) break;
  }
LAB_0093d1e8: ;
  pcVar3 = (char *)*param_4;
  if (((pcVar3 != param_2) && (*pcVar3 == '\"')) && (*(char *)(*param_5 + -1) == '\"')) {
    *param_4 = (int)(pcVar3 + 1);
    *param_5 = *param_5 + -1;
  }
  return CONCAT31((int3)((uint)param_5 >> 8),1);
}

// FUN_0093d210 @ 0x0093d210 (SporeApp(V2).c:844354)
void FUN_0093d210(byte *param_1, int param_2, ushort *param_3)
{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  
  pbVar1 = param_1 + param_2;
  if (param_1 < pbVar1) {
    do {
      bVar2 = *param_1;
      uVar3 = (bVar2 >> 4) + 0x30;
      *param_3 = uVar3;
      if (0x39 < uVar3) {
        *param_3 = (bVar2 >> 4) + 0x37;
      }
      bVar2 = *param_1;
      uVar3 = (bVar2 & 0xf) + 0x30;
      param_3[1] = uVar3;
      if (0x39 < uVar3) {
        param_3[1] = (bVar2 & 0xf) + 0x37;
      }
      param_1 = param_1 + 1;
      param_3 = param_3 + 2;
    } while (param_1 < pbVar1);
    *param_3 = 0;
    return;
  }
  *param_3 = 0;
  return;
}

// FUN_0093d280 @ 0x0093d280 (SporeApp(V2).c:844388) [code_label]
int FUN_0093d280(ushort *param_1, int param_2, char *param_3)
{
  extern uint LAB_0093d2e5();
  extern uint LAB_0093d2fa();
  ushort *puVar1;
  int iVar2;
  uint3 uVar3;
  int iVar4;
  ushort uVar5;
  
  puVar1 = param_1 + param_2;
  iVar2 = CONCAT31((int3)((uint)param_2 >> 8),1);
  do {
    if (puVar1 <= param_1) {
      return iVar2;
    }
    *param_3 = '\0';
    iVar4 = 4;
    do {
      uVar5 = *param_1;
      uVar3 = (uint3)((uint)iVar2 >> 8);
      if (uVar5 < 0x30) {
        uVar5 = 0x30;
        iVar2 = (uint)uVar3 << 8;
      }
      else if (uVar5 < 0x47) {
        if (uVar5 < 0x3a) {
          if (uVar5 < 0x41) goto LAB_0093d2fa;
        }
        else if (uVar5 < 0x41) goto LAB_0093d2e5;
        uVar5 = uVar5 - 7;
      }
      else if ((ushort)(uVar5 - 0x61) < 6) {
        uVar5 = uVar5 - 0x27;
      }
      else {
LAB_0093d2e5: ;
        uVar5 = 0x30;
        iVar2 = (uint)uVar3 << 8;
      }
LAB_0093d2fa: ;
      param_1 = param_1 + 1;
      *param_3 = *param_3 + ((char)uVar5 + -0x30 << ((byte)iVar4 & 0x1f));
      iVar4 = iVar4 + -4;
    } while (-1 < iVar4);
    param_3 = param_3 + 1;
  } while( true );
}

// FUN_0093d320 @ 0x0093d320 (SporeApp(V2).c:844438) [regvars]
undefined4 FUN_0093d320(short *param_1, uint param_2, int param_3_, short *param_4, uint param_5, int *param_6)
{
  short param_3 = (short)param_3_;
  ushort uVar1;
  uint in_EAX;
  uint uVar2;
  
  if ((param_4 != (short *)0x0) && (param_5 != 0)) {
    in_EAX = 0;
    *param_4 = 0;
  }
  if (((param_1 == (short *)0x0) || (param_2 == 0)) || (*param_1 == 0)) {
    return in_EAX & 0xffffff00;
  }
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      uVar1 = *param_1;
      in_EAX = (uint)uVar1;
      if (uVar1 == 0) break;
      if (param_6 != (int *)0x0) {
        *param_6 = *param_6 + 2;
      }
      if (uVar1 == param_3) break;
      if (((ushort *)param_4 != (ushort *)0x0) && (uVar2 + 1 < param_5)) {
        *param_4 = uVar1;
        param_4 = param_4 + 1;
        in_EAX = 0;
        *param_4 = 0;
      }
      uVar2 = uVar2 + 1;
      param_1 = param_1 + 1;
    } while (uVar2 < param_2);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_0093d3a0 @ 0x0093d3a0 (SporeApp(V2).c:844478) [code_label]
undefined4 FUN_0093d3a0(short *param_1, short *param_2)
{
  extern uint LAB_0093d404();
  extern uint LAB_0093d409();
  ushort uVar1;
  uint uVar2;
  
  do {
    uVar1 = *param_2;
    uVar2 = (uint)uVar1;
    if ((uVar1 == 0x2a) && (param_2[1] == 0)) {
LAB_0093d404: ;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    if (*param_1 == 0) {
      if (uVar1 == 0) goto LAB_0093d404;
LAB_0093d409: ;
      return (uint)(byte)(uVar1 >> 8) << 8;
    }
    if (uVar1 == 0x2a) {
      uVar2 = FUN_0093d3a0(param_1,param_2 + 1);
      if ((char)uVar2 != '\0') goto LAB_0093d404;
      param_1 = param_1 + 1;
    }
    else if (uVar1 == 0x3f) {
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    else {
      if (*param_1 != uVar1) goto LAB_0093d409;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  } while( true );
}

// FUN_0093d410 @ 0x0093d410 (SporeApp(V2).c:844515) [code_label, regvars]
undefined4 FUN_0093d410(char *param_1, char *param_2)
{
  extern uint LAB_0093d45e();
  extern uint LAB_0093d463();
  char cVar1;
  undefined4 in_EAX;
  uint3 uVar2;
  
  do {
    cVar1 = *param_2;
    uVar2 = (uint3)((uint)in_EAX >> 8);
    in_EAX = CONCAT31(uVar2,cVar1);
    if ((cVar1 == '*') && (param_2[1] == '\0')) {
LAB_0093d45e: ;
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
    if (*param_1 == '\0') {
      if (cVar1 == '\0') goto LAB_0093d45e;
LAB_0093d463: ;
      return (uint)uVar2 << 8;
    }
    if (cVar1 == '*') {
      in_EAX = FUN_0093d410(param_1,param_2 + 1);
      if ((char)in_EAX != '\0') goto LAB_0093d45e;
      param_1 = param_1 + 1;
    }
    else if (cVar1 == '?') {
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    else {
      if (*param_1 != cVar1) goto LAB_0093d463;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  } while( true );
}

// FUN_0093d470 @ 0x0093d470 (SporeApp(V2).c:844554) [frame]
uint FUN_0093d470(short *param_1, short *param_2, int param_3_)
{
  GHIDRA_FRAME(0x348);
  char param_3 = (char)param_3_;
  short sVar1;
  longlong lVar2;
  uint uVar3;
  wchar_t *_String;
  short *psVar4;
  wchar_t *_String_00;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  wchar_t *pwVar8;
#define local_344 GHIDRA_FVAR(wchar_t *, 0x344)
#define local_340 GHIDRA_FARR(wchar_t, [32], 0x340)
#define local_300 GHIDRA_FARR(wchar_t, [384], 0x300)
  
  if (param_3 != '\0') {
    uVar3 = FUN_0093d3a0(param_1,param_2);
    return uVar3;
  }
  psVar4 = param_1;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  uVar3 = (int)psVar4 - (int)(param_1 + 1) >> 1;
  if (uVar3 < 0x17f) {
    local_344 = (wchar_t *)0x0;
    _String = local_300;
  }
  else {
    lVar2 = (ulonglong)(uVar3 + 1) * 2;
    _String = (wchar_t *)
              DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,
                           "EATextUtil/StringAllocated/char16[]",0);
    local_344 = _String;
  }
  iVar7 = (int)_String - (int)param_1;
  do {
    sVar1 = *param_1;
    *(short *)(iVar7 + (int)param_1) = sVar1;
    param_1 = param_1 + 1;
  } while (sVar1 != 0);
  _wcslwr(_String);
  psVar4 = param_2;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  uVar3 = (int)psVar4 - (int)(param_2 + 1) >> 1;
  if (uVar3 < 0x1f) {
    pwVar8 = (wchar_t *)0x0;
    _String_00 = local_340;
  }
  else {
    lVar2 = (ulonglong)(uVar3 + 1) * 2;
    _String_00 = (wchar_t *)
                 DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,
                              "EATextUtil/PatternAllocated/char16[]",0);
    pwVar8 = _String_00;
  }
  iVar7 = (int)_String_00 - (int)param_2;
  do {
    sVar1 = *param_2;
    *(short *)(iVar7 + (int)param_2) = sVar1;
    param_2 = param_2 + 1;
  } while (sVar1 != 0);
  _wcslwr(_String_00);
  uVar5 = FUN_0093d3a0(_String,_String_00);
  FUN_00f47380((int)local_344);
  uVar6 = FUN_00f47380((int)pwVar8);
  return CONCAT31((int3)((uint)uVar6 >> 8),(char)uVar5);
}
#undef local_344
#undef local_340
#undef local_300

// FUN_0093d5d0 @ 0x0093d5d0 (SporeApp(V2).c:844631) [frame]
uint FUN_0093d5d0(char *param_1, char *param_2, int param_3_)
{
  GHIDRA_FRAME(0x1a8);
  char param_3 = (char)param_3_;
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
#define pcStack_1a4 GHIDRA_FVAR(char *, 0x1a4)
#define acStack_1a0 GHIDRA_FARR(char, [32], 0x1a0)
#define acStack_180 GHIDRA_FARR(char, [384], 0x180)
  
  if (param_3 != '\0') {
    uVar2 = FUN_0093d410(param_1,param_2);
    return uVar2;
  }
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar3 - (int)(param_1 + 1)) < 0x17f) {
    pcStack_1a4 = (char *)0x0;
    pcVar3 = acStack_180;
  }
  else {
    pcVar3 = (char *)DoAllocateBuckets_e68c90(((int)pcVar3 - (int)(param_1 + 1)) + 1,
                                  "EATextUtil/StringAllocated/char[]",0);
    pcStack_1a4 = pcVar3;
  }
  iVar7 = (int)pcVar3 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar7] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  _strlwr(pcVar3);
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar4 - (int)(param_2 + 1)) < 0x1f) {
    pcVar8 = (char *)0x0;
    pcVar4 = acStack_1a0;
  }
  else {
    pcVar4 = (char *)DoAllocateBuckets_e68c90(((int)pcVar4 - (int)(param_2 + 1)) + 1,
                                  "EATextUtil/PatternAllocated/char[]",0);
    pcVar8 = pcVar4;
  }
  iVar7 = (int)pcVar4 - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[iVar7] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  _strlwr(pcVar4);
  uVar5 = FUN_0093d410(pcVar3,pcVar4);
  FUN_00f47380((int)pcStack_1a4);
  uVar6 = FUN_00f47380((int)pcVar8);
  return CONCAT31((int3)((uint)uVar6 >> 8),(char)uVar5);
}
#undef pcStack_1a4
#undef acStack_1a0
#undef acStack_180
