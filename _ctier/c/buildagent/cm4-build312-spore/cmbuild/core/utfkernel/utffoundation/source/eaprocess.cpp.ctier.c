/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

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
