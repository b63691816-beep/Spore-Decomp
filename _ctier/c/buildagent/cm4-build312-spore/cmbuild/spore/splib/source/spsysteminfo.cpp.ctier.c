/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006b8080 @ 0x006b8080 (SporeApp(V2).c:393797)
longlong FUN_006b8080(undefined4 param_1, uint param_2)
{
  uint *puVar1;
  
  puVar1 = (uint *)cpuid_Version_info(1);
  if (((*puVar1 & 0xf00) == 0xf00) && (((int)*puVar1 >> 4 & 0xfU) < 7)) {
    return CONCAT44(param_2,1);
  }
  return (ulonglong)param_2 << 0x20;
}

// FUN_006b8680 @ 0x006b8680 (SporeApp(V2).c:394144) [ci_lift, code_label, frame, regvars]
void FUN_006b8680_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x568);
  extern uint LAB_006b896b();
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  CHAR *pCVar4;
  undefined1 uVar5;
  BOOL BVar6;
  HMODULE hModule;
  FARPROC pFVar7;
  CHAR *pCVar8;
  byte *pbVar9;
  uint *puVar10;
  uint uVar11;
  DWORD DVar12;
  char *pcVar13;
  HLOCAL lpData;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar14;
  uint extraout_EDX;
  uint extraout_EDX_00;
  bool bVar15;
  float10 fVar16;
  longlong lVar17;
  char *pcVar18;
#define local_565 GHIDRA_FVAR(char, 0x565)
#define local_564 GHIDRA_FVAR(uint, 0x564)
#define uStack_560 GHIDRA_FVAR(undefined4, 0x560)
#define local_55c GHIDRA_FVAR(undefined4, 0x55c)
#define local_558 GHIDRA_FVAR(undefined4, 0x558)
#define local_551 GHIDRA_FVAR(undefined1, 0x551)
#define local_550 GHIDRA_FVAR(DWORD, 0x550)
#define local_54c GHIDRA_FVAR(DWORD, 0x54c)
#define local_548 GHIDRA_FVAR(LPVOID, 0x548)
#define local_544 GHIDRA_FARR(_union_530, [5], 0x544)
#define local_530 GHIDRA_FVAR(undefined4, 0x530)
#define local_520 GHIDRA_FVAR(_MEMORYSTATUSEX, 0x520)
#define local_4e0 GHIDRA_FVAR(uint, 0x4e0)
#define local_4dc GHIDRA_FVAR(undefined4, 0x4dc)
#define local_4d8 GHIDRA_FVAR(undefined4, 0x4d8)
#define local_4d4 GHIDRA_FVAR(undefined1, 0x4d4)
#define local_4a0 GHIDRA_FVAR(_OSVERSIONINFOA, 0x4a0)
#define local_404 GHIDRA_FARR(CHAR, [256], 0x404)
#define local_304 GHIDRA_FARR(CHAR, [260], 0x304)
#define local_200 GHIDRA_FARR(WCHAR, [256], 0x200)
  
  if (DAT_01605ab4 != '\0') {
    FUN_006b8520(param_1,(undefined4 *)&DAT_01605c98);
    return;
  }
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  local_550 = 0x100;
  BVar6 = GetComputerNameExA(ComputerNameDnsFullyQualified,local_404,&local_550);
  if (0 < BVar6) {
    pcVar18 = local_404;
    do {
      pcVar13 = pcVar18;
      pcVar18 = pcVar13 + 1;
    } while (*pcVar13 != '\0');
    FUN_00454cb0(param_1,local_404,pcVar13);
  }
  local_550 = 0x100;
  BVar6 = GetUserNameW(local_200,&local_550);
  if (0 < BVar6) {
    FUN_00472fe0(param_1 + 4,&DAT_013ef064);
  }
  FUN_00454cb0(param_1 + 8,"Windows on X86","");
  memset(&local_4a0,0,0x9c);
  local_4a0.dwOSVersionInfoSize = 0x9c;
  bVar15 = false;
  hModule = LoadLibraryA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar7 = GetProcAddress(hModule,"GetProductInfo");
    bVar15 = pFVar7 != (FARPROC)0x0;
    FreeLibrary(hModule);
  }
  BVar6 = GetVersionExA(&local_4a0);
  if (BVar6 != 0) {
    if ((5 < local_4a0.dwMajorVersion) || (bVar15)) {
      FUN_00454cb0(param_1 + 0xc,"Windows Vista","");
    }
    else {
      puVar1 = param_1 + 0xc;
      if (local_4a0.dwMajorVersion < 5) {
        FUN_006a4380(puVar1,"Windows 98 or earlier");
      }
      else if (local_4a0.dwMinorVersion == 0) {
        FUN_006a4380(puVar1,"Windows 2000");
      }
      else if (local_4a0.dwMinorVersion == 1) {
        FUN_006a4380(puVar1,"Windows XP");
      }
      else {
        FUN_006a4380(puVar1,"Windows Server 2003");
      }
    }
    FUN_00455d60(param_1 + 0xc,&DAT_01409d60,&DAT_01409d62);
    pCVar4 = local_4a0.szCSDVersion;
    do {
      pCVar8 = pCVar4;
      pCVar4 = pCVar8 + 1;
    } while (*pCVar8 != '\0');
    FUN_00455d60(param_1 + 0xc,local_4a0.szCSDVersion,pCVar8);
    sprintf(local_404,"%u.%u.%u");
    pcVar18 = local_404;
    do {
      pcVar13 = pcVar18;
      pcVar18 = pcVar13 + 1;
    } while (*pcVar13 != '\0');
    FUN_00454cb0(param_1 + 0x10,local_404,pcVar13);
  }
  local_558 = 0;
  iVar2 = cpuid_basic_info(0);
  local_564 = *(uint *)(iVar2 + 4);
  uStack_560 = *(undefined4 *)(iVar2 + 8);
  local_55c = *(undefined4 *)(iVar2 + 0xc);
  local_4d4 = 0;
  local_4e0 = local_564;
  local_4dc = uStack_560;
  local_4d8 = local_55c;
  pbVar9 = Stristr8((byte *)&local_4e0,&DAT_01409d50);
  local_551 = pbVar9 != (byte *)0x0;
  if (!(bool)local_551) {
    pbVar9 = Stristr8((byte *)&local_4e0,(byte *)"INTEL");
    local_565 = '\x01';
    if (pbVar9 != (byte *)0x0) goto LAB_006b896b;
  }
  local_565 = '\0';
LAB_006b896b: ;
  puVar3 = &local_4e0;
  do {
    puVar10 = puVar3;
    puVar3 = (uint *)((int)puVar10 + 1);
  } while ((char)*puVar10 != '\0');
  FUN_00454cb0(param_1 + 0x18,&local_4e0,(undefined1 *)puVar10);
  GetSystemInfo((LPSYSTEM_INFO)&local_544[0].s);
  puVar1 = param_1 + 0x14;
  if (local_544[0].s.wProcessorArchitecture == 0) {
    FUN_00454cb0(puVar1,&DAT_01409d3c,&DAT_01409d44);
  }
  else if (local_544[0].s.wProcessorArchitecture == 9) {
    FUN_00454cb0(puVar1,&DAT_01409d30,&DAT_01409d3b);
  }
  else {
    if (local_544[0].s.wProcessorArchitecture == 10) {
      pcVar18 = "arch=x86 on x86-64";
    }
    else {
      pcVar18 = "arch=unknown";
    }
    FUN_006a4380(puVar1,pcVar18);
  }
  FUN_005f9450(puVar1,", level=%u, revision=%u, processors=%u");
  fVar16 = FUN_006b7b90();
  param_1[0x24] = (float)fVar16;
  param_1[0x25] = local_530;
  uVar14 = extraout_ECX;
  uVar11 = extraout_EDX;
  if ((local_565 == '\0') ||
     (bVar15 = FUN_006b80e0(), uVar14 = extraout_ECX_00, uVar11 = extraout_EDX_00, !bVar15)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  *(undefined1 *)((int)param_1 + 0x9a) = uVar5;
  if ((local_565 == '\0') || (lVar17 = FUN_006b8080(uVar14,uVar11), (char)lVar17 == '\0')) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  *(undefined1 *)((int)param_1 + 0x9b) = uVar5;
  *(char *)((int)param_1 + 0x99) = local_565;
  *(undefined1 *)(param_1 + 0x26) = local_551;
  uVar11 = FUN_006b8180();
  *(char *)(param_1 + 0x27) = (char)uVar11;
  memset(&local_520,0,0x40);
  local_520.dwLength = 0x40;
  BVar6 = GlobalMemoryStatusEx(&local_520);
  if (BVar6 != 0) {
    param_1[0x28] =
         (float)(-(float10)0 +
                (float10)CONCAT44(GHIDRA_PART(uint, local_520.ullTotalPhys, 4) >> 0x14,
                                  GHIDRA_PART(uint, local_520.ullTotalPhys, 0) >> 0x14 |
                                  GHIDRA_PART(uint, local_520.ullTotalPhys, 4) << 0xc));
    param_1[0x29] =
         (float)(-(float10)0 +
                (float10)CONCAT44(GHIDRA_PART(uint, local_520.ullAvailPhys, 4) >> 0x14,
                                  GHIDRA_PART(uint, local_520.ullAvailPhys, 0) >> 0x14 |
                                  GHIDRA_PART(uint, local_520.ullAvailPhys, 4) << 0xc));
    param_1[0x2a] =
         (float)(-(float10)0 +
                (float10)CONCAT44(GHIDRA_PART(uint, local_520.ullTotalPageFile, 4) >> 0x14,
                                  GHIDRA_PART(uint, local_520.ullTotalPageFile, 0) >> 0x14 |
                                  GHIDRA_PART(uint, local_520.ullTotalPageFile, 4) << 0xc));
    uStack_560 = 0;
    local_564 = 0;
    param_1[0x2b] =
         (float)(-(float10)0 +
                (float10)CONCAT44(GHIDRA_PART(uint, local_520.ullAvailPageFile, 4) >> 0x14,
                                  GHIDRA_PART(uint, local_520.ullAvailPageFile, 0) >> 0x14 |
                                  GHIDRA_PART(uint, local_520.ullAvailPageFile, 4) << 0xc));
  }
  DVar12 = GetModuleFileNameA((HMODULE)0x0,local_304,0x104);
  if ((DVar12 != 0) && (DVar12 < 0x104)) {
    pcVar18 = local_304;
    do {
      pcVar13 = pcVar18;
      pcVar18 = pcVar13 + 1;
    } while (*pcVar13 != '\0');
    FUN_00454cb0(param_1 + 0x20,local_304,pcVar13);
  }
  DVar12 = GetFileVersionInfoSizeA(local_304,&local_54c);
  if ((DVar12 != 0) && (lpData = LocalAlloc(0x40,DVar12), lpData != (HLOCAL)0x0)) {
    BVar6 = GetFileVersionInfoA(local_304,0,DVar12,lpData);
    if ((BVar6 != 0) &&
       (BVar6 = VerQueryValueA(lpData,(LPCSTR)&lpSubBlock_01409ce0,&local_548,&local_564),
       BVar6 != 0)) {
      FUN_00472fe0(param_1 + 0x1c,"%u.%u.%u.%u");
    }
    LocalFree(lpData);
  }
  FUN_006b8520(&DAT_01605c98,param_1);
  DAT_01605ab4 = '\x01';
  return;
}
#undef local_565
#undef local_564
#undef uStack_560
#undef local_55c
#undef local_558
#undef local_551
#undef local_550
#undef local_54c
#undef local_548
#undef local_544
#undef local_530
#undef local_520
#undef local_4e0
#undef local_4dc
#undef local_4d8
#undef local_4d4
#undef local_4a0
#undef local_404
#undef local_304
#undef local_200
