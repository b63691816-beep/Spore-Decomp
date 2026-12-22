/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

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
