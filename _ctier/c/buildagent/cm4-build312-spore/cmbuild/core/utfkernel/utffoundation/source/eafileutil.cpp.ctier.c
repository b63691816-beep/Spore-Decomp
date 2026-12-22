/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
uint *ghidra_time_e6e0_ptr;

// FUN_00931fa0 @ 0x00931fa0 (SporeApp(V2).c:835188)
uint FUN_00931fa0(LPCWSTR param_1)
{
  DWORD DVar1;
  
  if ((param_1 == (LPCWSTR)0x0) || (*param_1 == L'\0')) {
    return (uint)param_1 & 0xffffff00;
  }
  DVar1 = GetFileAttributesW(param_1);
  if ((DVar1 != 0xffffffff) && ((DVar1 & 0x10) == 0)) {
    return 1;
  }
  return 0;
}

// FUN_00931fd0 @ 0x00931fd0 (SporeApp(V2).c:835205)
bool FUN_00931fd0(LPCWSTR param_1)
{
  BOOL BVar1;
  
  BVar1 = DeleteFileW(param_1);
  return BVar1 != 0;
}

// FUN_00931ff0 @ 0x00931ff0 (SporeApp(V2).c:835216)
uint FUN_00931ff0(LPCWSTR param_1, LPCWSTR param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  DWORD DVar1;
  BOOL BVar2;
  
  if (((param_3 == '\0') && (param_2 != (LPCWSTR)0x0)) && (*param_2 != L'\0')) {
    DVar1 = GetFileAttributesW(param_2);
    if ((DVar1 != 0xffffffff) && ((DVar1 & 0x10) == 0)) {
      return DVar1 & 0xffffff00;
    }
  }
  BVar2 = MoveFileExW(param_1,param_2,3);
  return (uint)(BVar2 != 0);
}

// FUN_009320a0 @ 0x009320a0 (SporeApp(V2).c:835263)
bool FUN_009320a0(LPCWSTR param_1, uint param_2_, int param_3_)
{
  byte param_2 = (byte)param_2_;
  char param_3 = (char)param_3_;
  DWORD DVar1;
  BOOL BVar2;
  DWORD dwFileAttributes;
  
  DVar1 = GetFileAttributesW(param_1);
  dwFileAttributes = DVar1;
  if ((param_2 & 2) != 0) {
    if (param_3 == '\0') {
      dwFileAttributes = DVar1 | 1;
    }
    else {
      dwFileAttributes = DVar1 & 0xfffffffe;
    }
  }
  if (((param_2 & 8) != 0) || ((param_2 & 0x10) != 0)) {
    return false;
  }
  if ((param_2 & 0x20) != 0) {
    if (param_3 == '\0') {
      dwFileAttributes = dwFileAttributes & 0xffffffdf;
    }
    else {
      dwFileAttributes = dwFileAttributes | 0x20;
    }
  }
  if ((param_2 & 0x40) != 0) {
    if (param_3 == '\0') {
      dwFileAttributes = dwFileAttributes & 0xfffffffd;
    }
    else {
      dwFileAttributes = dwFileAttributes | 2;
    }
  }
  if ((char)param_2 < '\0') {
    if (param_3 == '\0') {
      dwFileAttributes = dwFileAttributes & 0xfffffffb;
    }
    else {
      dwFileAttributes = dwFileAttributes | 4;
    }
  }
  if (dwFileAttributes == DVar1) {
    return true;
  }
  BVar2 = SetFileAttributesW(param_1,dwFileAttributes);
  return BVar2 != 0;
}

// FUN_00932130 @ 0x00932130 (SporeApp(V2).c:835316) [frame]
__time64_t FUN_00932130(wchar_t *param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
#define local_30 GHIDRA_FVAR(_stat64i32, 0x30)
  
  iVar1 = _wstat64i32(param_1,&local_30);
  if (iVar1 == 0) {
    if (param_2 == 1) {
      return local_30.st_ctime;
    }
    if (param_2 == 2) {
      return local_30.st_mtime;
    }
    if (param_2 == 4) {
      return local_30.st_atime;
    }
  }
  return 0;
}
#undef local_30

// FUN_00932190 @ 0x00932190 (SporeApp(V2).c:835339) [reloc_const_scaled]
DWORD FUN_00932190(LPCWSTR param_1)
{
  LPCWSTR pWVar1;
  short sVar2;
  WCHAR WVar3;
  DWORD DVar4;
  undefined4 uVar5;
  short *psVar6;
  
  if (DAT_01668f28 != 0) {
    psVar6 = &DAT_01668f28;
    do {
      sVar2 = *psVar6;
      *(short *)((int)(param_1 + -(int)((uint)GIMG(0x1668f28) / 2u)) + (int)psVar6) = sVar2;
      psVar6 = psVar6 + 1;
    } while (sVar2 != 0);
    pWVar1 = param_1 + 1;
    do {
      WVar3 = *param_1;
      param_1 = param_1 + 1;
    } while (WVar3 != L'\0');
    return (int)param_1 - (int)pWVar1 >> 1;
  }
  DVar4 = GetTempPathW(0x100,param_1);
  if (DVar4 != 0) {
    DVar4 = GetLongPathNameW(param_1,param_1,0x100);
    uVar5 = FUN_0092fe00(param_1,-1);
    if ((char)uVar5 != '\0') {
      DVar4 = DVar4 + 1;
    }
    return DVar4;
  }
  return 0xffffffff;
}

// EA_IO_GetDriveSerialNumber @ 0x00932220 (SporeApp(V2).c:835377) [frame]
undefined4 EA_IO_GetDriveSerialNumber(LPCWSTR param_1, LPWSTR param_2)
{
  GHIDRA_FRAME(0x210);
  BOOL BVar1;
#define local_210 GHIDRA_FVAR(uint, 0x210)
#define local_20c GHIDRA_FVAR(DWORD, 0x20c)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  BVar1 = GetVolumePathNameW(param_1,local_208,0x104);
  if (BVar1 != 0) {
    BVar1 = GetVolumeInformationW
                      (local_208,(LPWSTR)0x0,0,&local_210,(LPDWORD)0x0,&local_20c,(LPWSTR)0x0,0);
    if (BVar1 != 0) {
      wsprintfW(param_2,L"%04X-%04X",local_210 >> 0x10,local_210 & 0xffff);
      return 10;
    }
  }
  *param_2 = L'\0';
  return 0;
}
#undef local_210
#undef local_20c
#undef local_208

// FUN_009322b0 @ 0x009322b0 (SporeApp(V2).c:835400)
uint FUN_009322b0(LPCWSTR param_1)
{
  DWORD DVar1;
  
  if ((param_1 == (LPCWSTR)0x0) || (*param_1 == L'\0')) {
    return (uint)param_1 & 0xffffff00;
  }
  DVar1 = GetFileAttributesW(param_1);
  if ((DVar1 != 0xffffffff) && ((DVar1 & 0x10) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_00932370 @ 0x00932370 (SporeApp(V2).c:835449)
int FUN_00932370(wchar_t *param_1)
{
  wchar_t wVar1;
  wchar_t *pwVar2;
  
  pwVar2 = _wgetcwd(param_1,0xff);
  if (pwVar2 != (wchar_t *)0x0) {
    FUN_0092fe00(param_1,-1);
    pwVar2 = param_1 + 1;
    do {
      wVar1 = *param_1;
      param_1 = param_1 + 1;
    } while (wVar1 != L'\0');
    return (int)param_1 - (int)pwVar2 >> 1;
  }
  return -1;
}
