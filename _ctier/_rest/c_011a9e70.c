/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011a9e70 @ 0x011a9e70 (SporeApp(V2).c:2185037)
size_t FUN_011a9e70(int *param_1, void *param_2, size_t param_3)
{
  size_t sVar1;
  
  if ((*param_1 == 4) && (param_1[1] != 0)) {
    sVar1 = *(size_t *)param_1[1];
    if ((int)sVar1 < (int)param_3) {
      param_3 = sVar1;
    }
    memcpy(param_2,(void *)((size_t *)param_1[1])[2],param_3);
    return sVar1;
  }
  FUN_01180d50(0xd,0x87,0x6d,0,0);
  return 0xffffffff;
}

// FUN_011a9ec0 @ 0x011a9ec0 (SporeApp(V2).c:2185058) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
undefined4 FUN_011a9ec0_ghidra(undefined4 *param_1, int param_2, undefined4 param_3, size_t param_4)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  int iVar2;
  size_t sVar3;
  size_t *psVar4;
  int iVar5;
#define local_48 GHIDRA_FARR(size_t, [3], 0x48)
#define local_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define local_34 GHIDRA_FARR(size_t, [4], 0x34)
#define local_24 GHIDRA_FARR(undefined1, [32], 0x24)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)local_48;
  local_3c = local_24;
  local_34[2] = param_3;
  local_48[1] = 0x20;
  local_34[1] = 4;
  local_34[0] = param_4;
  FUN_0119a9c0((int *)(local_48 + 1),param_2);
  iVar1 = FUN_011973e0(local_48 + 1,(int *)0x0);
  iVar2 = FUN_011c7fd0(local_34,(int *)0x0,4,0);
  sVar3 = ASN1_object_size_1e1c60(1,iVar1 + iVar2,0x10);
  psVar4 = FUN_0119a180();
  if (psVar4 != (size_t *)0x0) {
    iVar5 = FUN_01199cb0(psVar4,(char *)0x0,sVar3);
    if (iVar5 != 0) {
      local_48[0] = psVar4[2];
      *psVar4 = sVar3;
      ASN1_put_object_1e2040((int *)local_48,1,iVar1 + iVar2,0x10,0);
      FUN_011973e0(local_48 + 1,(int *)local_48);
      FUN_011c7fd0(local_34,(int *)local_48,4,0);
      FUN_01189610(param_1,0x10,psVar4);
      return (undefined4)__security_check_cookie(local_4 ^ (uint)local_48);
    }
    FUN_01199db0((int)psVar4);
  }
  return (undefined4)__security_check_cookie(local_4 ^ (uint)local_48);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_3c
#undef local_34
#undef local_24
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011a9fe0 @ 0x011a9fe0 (SporeApp(V2).c:2185103) [ci_lift, frame]
size_t FUN_011a9fe0_ghidra(int *param_1, uint *param_2, void *param_3, size_t param_4)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  size_t _Size;
  int *piVar5;
  size_t *psVar6;
  size_t sVar7;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(byte, 0x20)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int **, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  sVar7 = 0xffffffff;
  piVar5 = (int *)0x0;
  psVar6 = (size_t *)0x0;
  if ((*param_1 == 0x10) && (param_1[1] != 0)) {
    piVar1 = param_1 + 1;
    param_1 = (int *)((int *)*piVar1)[2];
    local_30 = *(int *)*piVar1;
    local_10 = local_30 + (int)param_1;
    local_8 = &param_1;
    local_24 = 0x6d;
    local_2c = param_1;
    iVar3 = FUN_0119a050((int *)&local_2c,&local_30);
    if (iVar3 == 0) {
      local_4 = 0xa0;
    }
    else {
      local_c = local_2c;
      piVar5 = (int *)FUN_011973c0((uint *)0x0,(int *)&local_2c,local_14);
      if (piVar5 != (int *)0x0) {
        local_14 = (int *)((int)local_14 + ((int)local_c - (int)local_2c));
        local_c = local_2c;
        psVar6 = (size_t *)FUN_01197460((uint *)0x0,(int *)&local_2c,local_14);
        if (psVar6 != (size_t *)0x0) {
          local_14 = (int *)((int)local_14 + ((int)local_c - (int)local_2c));
          if ((local_20 & 1) == 0) {
            uVar4 = (uint)((int)local_14 < 1);
          }
          else {
            uVar4 = ASN1_const_check_infinite_end_1e1b30(&local_2c,(int)local_14);
            local_28 = uVar4;
          }
          puVar2 = param_2;
          if (uVar4 != 0) {
            if (param_2 != (uint *)0x0) {
              uVar4 = FUN_0119aaa0(piVar5);
              *puVar2 = uVar4;
            }
            sVar7 = *psVar6;
            _Size = param_4;
            if ((int)sVar7 < (int)param_4) {
              _Size = sVar7;
            }
            if (param_3 != (void *)0x0) {
              memcpy(param_3,(void *)psVar6[2],_Size);
            }
            goto LAB_011aa058;
          }
        }
      }
    }
  }
  FUN_01180d50(0xd,0x86,0x6d,0,0);
LAB_011aa058: ;
  if (psVar6 != (size_t *)0x0) {
    FUN_01199db0((int)psVar6);
  }
  if (piVar5 != (int *)0x0) {
    FUN_01199db0((int)piVar5);
  }
  return sVar7;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011aa150 @ 0x011aa150 (SporeApp(V2).c:2185189) [frame]
int FUN_011aa150(uint *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  iVar4 = 0;
  if (*param_1 == 0) {
    return 0;
  }
  FUN_01181540(9,0x1e,".\\crypto\\engine\\eng_table.c",0xf0);
  if (*param_1 != 0) {
    local_10[0] = param_2;
    iVar1 = CRYPTO_dbg_free(*param_1,local_10);
    if (iVar1 != 0) {
      if (((*(int *)(iVar1 + 8) == 0) || (iVar4 = engine_cleanup_add_first(*(int *)(iVar1 + 8)), iVar4 == 0)) &&
         (*(int *)(iVar1 + 0xc) == 0)) {
        iVar4 = sk_value(*(int **)(iVar1 + 4),0);
        iVar3 = 1;
        while (iVar4 != 0) {
          if (((0 < *(int *)(iVar4 + 0x50)) || ((DAT_016f2174 & 1) == 0)) &&
             (iVar2 = engine_cleanup_add_first(iVar4), iVar2 != 0)) {
            if ((*(int *)(iVar1 + 8) != iVar4) && (iVar3 = engine_cleanup_add_first(iVar4), iVar3 != 0)) {
              if (*(int *)(iVar1 + 8) != 0) {
                FUN_01183630(*(int *)(iVar1 + 8),0);
              }
              *(int *)(iVar1 + 8) = iVar4;
            }
            break;
          }
          iVar4 = sk_value(*(int **)(iVar1 + 4),iVar3);
          iVar3 = iVar3 + 1;
        }
      }
      else {
        iVar4 = *(int *)(iVar1 + 8);
      }
      *(undefined4 *)(iVar1 + 0xc) = 1;
    }
  }
  FUN_01181540(10,0x1e,".\\crypto\\engine\\eng_table.c",0x136);
  FUN_01180e40();
  return iVar4;
}
#undef local_10

// FUN_011aa270 @ 0x011aa270 (SporeApp(V2).c:2185239) [frame]
void FUN_011aa270(void)
{
  GHIDRA_FRAME(0x10);
  BOOL BVar1;
#define local_c GHIDRA_FVAR(DWORD, 0xc)
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (DAT_015ced18 != 0) {
    BVar1 = QueryPerformanceCounter(&local_8);
    if (BVar1 == 0) {
      DAT_015ced18 = 0;
    }
    else {
      FUN_01178580(&local_8,8,0);
      if (DAT_015ced18 != 0) {
        return;
      }
    }
  }
  local_c = GetTickCount();
  FUN_01178580(&local_c,4,0);
  return;
}
#undef local_c
#undef local_8

// FUN_011aa2e0 @ 0x011aa2e0
/* GHIDRA-STUB: body failed to compile as C: too many arguments to function '*((int (**)(void))&ghidra_frame.b + 48)' @@ iVar2 = (*local_508)(0,L"LanmanWorkstation",0,0); */
void FUN_011aa2e0_ghidra(void)
{
  ghidra_unimplemented("FUN_011aa2e0_ghidra");
}
#if 0
  HMODULE hModule;
  HMODULE pHVar1;
  int iVar2;
  FARPROC pFVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  uint uVar7;
  code *unaff_ESI;
  code *pcVar8;
  code *pcStack_534;
  code *pcStack_530;
  code *pcStack_52c;
  code *pcStack_528;
  FARPROC local_520;
  FARPROC local_51c;
  HMODULE local_518;
  FARPROC pFStack_514;
  code *local_510;
  undefined4 local_50c;
  FARPROC local_508;
  FARPROC pFStack_504;
  FARPROC pFStack_500;
  DWORD DStack_4fc;
  FARPROC pFStack_4f8;
  FARPROC pFStack_4f4;
  FARPROC pFStack_4f0;
  undefined4 uStack_4ec;
  undefined4 auStack_4e8 [2];
  undefined4 auStack_4e0 [2];
  FARPROC pFStack_4d8;
  FARPROC pFStack_4d4;
  undefined4 auStack_4c8 [3];
  undefined4 auStack_4bc [11];
  _MEMORYSTATUS _Stack_490;
  _OSVERSIONINFOA local_470 [2];
  undefined4 auStack_2c8 [6];
  undefined4 auStack_2b0 [130];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [8];
  undefined1 auStack_94 [80];
  uint local_44;
  
  local_44 = DAT_015cfe70 ^ (uint)&pcStack_534;
  local_50c = 0;
  local_510 = (code *)0x0;
  local_470[0].dwOSVersionInfoSize = 0x94;
  GetVersionExA(local_470);
  local_518 = LoadLibraryA("ADVAPI32.DLL");
  hModule = LoadLibraryA("KERNEL32.DLL");
  pHVar1 = LoadLibraryA("NETAPI32.DLL");
  if (pHVar1 != (HMODULE)0x0) {
    local_508 = GetProcAddress(pHVar1,"NetStatisticsGet");
    local_51c = GetProcAddress(pHVar1,"NetApiBufferFree");
    if ((local_508 != (FARPROC)0x0) && (local_51c != (FARPROC)0x0)) {
      iVar2 = (*local_508)(0,L"LanmanWorkstation",0,0);
      if (iVar2 == 0) {
        FUN_01178580(pcStack_534,0xd8,0x4046800000000000);
        (*pcStack_530)(pcStack_534);
      }
      iVar2 = (*local_51c)(0,L"LanmanServer",0,0,&pcStack_534);
      if (iVar2 == 0) {
        FUN_01178580(local_520,0x44,0x4031000000000000);
        (*local_51c)();
      }
    }
    FreeLibrary(pHVar1);
  }
  if (local_518 != (HMODULE)0x0) {
    pFVar3 = GetProcAddress(local_518,"CryptAcquireContextW");
    local_520 = GetProcAddress(local_518,"CryptGenRandom");
    local_51c = GetProcAddress(local_518,"CryptReleaseContext");
    if (((pFVar3 != (FARPROC)0x0) && (local_520 != (FARPROC)0x0)) && (local_51c != (FARPROC)0x0)) {
      iVar2 = (*pFVar3)(&local_50c,0,0,1);
      if (iVar2 != 0) {
        iVar2 = (*pcStack_534)(local_520,0x40,auStack_9c);
        if (iVar2 != 0) {
          FUN_01178580(auStack_a8,0x40,0);
          pcStack_530 = (code *)&DAT_00000001;
        }
        (*unaff_ESI)(pcStack_52c);
      }
      iVar2 = (*pFVar3)(&local_520,0,L"Intel Hardware Cryptographic Service Provider",0x16,0);
      if (iVar2 != 0) {
        iVar2 = (*local_520)(local_50c,0x40);
        if (iVar2 != 0) {
          FUN_01178580(auStack_94,0x40,0x4050000000000000);
          local_51c = (FARPROC)&DAT_00000001;
        }
        (*pcStack_528)(local_518,0);
      }
    }
    FreeLibrary(local_518);
  }
  if (((local_470[0].dwPlatformId != 2) || (iVar2 = FUN_01181320(), iVar2 == 0)) &&
     (pHVar1 = LoadLibraryA("USER32.DLL"), pHVar1 != (HMODULE)0x0)) {
    pFStack_514 = GetProcAddress(pHVar1,"GetForegroundWindow");
    pFStack_504 = GetProcAddress(pHVar1,"GetCursorInfo");
    pFStack_500 = GetProcAddress(pHVar1,"GetQueueStatus");
    if (pFStack_514 != (FARPROC)0x0) {
      pFStack_514 = (FARPROC)(*pFStack_514)();
      FUN_01178580(&pFStack_514,4,0);
    }
    if ((pFStack_504 != (FARPROC)0x0) &&
       ((local_470[0].dwPlatformId != 2 || (4 < local_470[0].dwMajorVersion)))) {
      uStack_4ec = 0x14;
      iVar2 = (*pFStack_504)();
      if (iVar2 != 0) {
        FUN_01178580(&uStack_4ec,uStack_4ec,0x4000000000000000);
      }
    }
    if (pFStack_500 != (FARPROC)0x0) {
      DStack_4fc = (*pFStack_500)();
      FUN_01178580(&DStack_4fc,4,0x3ff0000000000000);
    }
    FreeLibrary(pHVar1);
  }
  if (hModule != (HMODULE)0x0) {
    uVar7 = 0;
    local_520 = GetProcAddress(hModule,"CreateToolhelp32Snapshot");
    pFStack_4d4 = GetProcAddress(hModule,"CloseToolhelp32Snapshot");
    local_508 = GetProcAddress(hModule,"Heap32First");
    local_518 = (HMODULE)GetProcAddress(hModule,"Heap32Next");
    local_51c = GetProcAddress(hModule,"Heap32ListFirst");
    pFStack_4f0 = GetProcAddress(hModule,"Heap32ListNext");
    pFStack_4f8 = GetProcAddress(hModule,"Process32First");
    pFStack_4f4 = GetProcAddress(hModule,"Process32Next");
    pFStack_500 = GetProcAddress(hModule,"Thread32First");
    pFStack_504 = GetProcAddress(hModule,"Thread32Next");
    pFStack_514 = GetProcAddress(hModule,"Module32First");
    pFStack_4d8 = GetProcAddress(hModule,"Module32Next");
    if (((((((local_520 != (FARPROC)0x0) && (local_508 != (FARPROC)0x0)) &&
           (local_518 != (HMODULE)0x0)) &&
          ((local_51c != (FARPROC)0x0 && (pFStack_4f0 != (FARPROC)0x0)))) &&
         ((pFStack_4f8 != (FARPROC)0x0 &&
          ((pFStack_4f4 != (FARPROC)0x0 && (pFStack_500 != (FARPROC)0x0)))))) &&
        (pFStack_504 != (FARPROC)0x0)) &&
       (((pFStack_514 != (FARPROC)0x0 && (pFStack_4d8 != (FARPROC)0x0)) &&
        (local_520 = (FARPROC)(*local_520)(0xf), pcVar8 = GetTickCount_exref,
        local_520 != (FARPROC)0xffffffff)))) {
      uStack_4ec = 0x10;
      if (local_510 != (code *)0x0) {
        DVar4 = GetTickCount();
        uVar7 = DVar4 + 1000;
      }
      iVar2 = (*local_51c)(local_520);
      if (iVar2 != 0) {
        do {
          FUN_01178580(&pFStack_4f4,pFStack_4f4,0x4008000000000000);
          auStack_4bc[0] = 0x24;
          iVar2 = (*local_510)(auStack_4bc,pFStack_4f0,uStack_4ec);
          if (iVar2 != 0) {
            iVar2 = 0x50;
            do {
              FUN_01178580(auStack_4c8,auStack_4c8[0],0x4014000000000000);
              iVar5 = (*pcStack_52c)(auStack_4c8);
              pcVar8 = GetTickCount_exref;
              if (iVar5 == 0) break;
              iVar2 = iVar2 + -1;
            } while (0 < iVar2);
          }
          iVar2 = (*pFStack_504)(pcStack_534,&pFStack_500);
        } while ((iVar2 != 0) && (uVar6 = (*pcVar8)(), uVar6 < uVar7));
      }
      local_470[0].szCSDVersion[0x7c] = '(';
      local_470[0].szCSDVersion[0x7d] = '\x01';
      local_470[0].szCSDVersion[0x7e] = '\0';
      local_470[0].szCSDVersion[0x7f] = '\0';
      if (local_518 != (HMODULE)0x0) {
        iVar2 = (*pcVar8)();
        uVar7 = iVar2 + 1000;
      }
      iVar2 = (*pFStack_500)(pcStack_528,local_470[0].szCSDVersion + 0x7c);
      if (iVar2 != 0) {
        do {
          FUN_01178580(local_470[0].szCSDVersion + 0x74,local_470[0].szCSDVersion._116_4_,
                       0x4022000000000000);
          iVar2 = (*pFStack_504)(pcStack_530,local_470[0].szCSDVersion + 0x74);
          if (iVar2 == 0) break;
          uVar6 = (*pcVar8)();
        } while (uVar6 < uVar7);
      }
      auStack_4e0[0] = 0x1c;
      if (local_520 != (FARPROC)0x0) {
        iVar2 = (*pcVar8)();
        uVar7 = iVar2 + 1000;
      }
      iVar2 = (*local_510)(pcStack_530,auStack_4e0);
      if (iVar2 != 0) {
        do {
          FUN_01178580(auStack_4e8,auStack_4e8[0],0x4018000000000000);
          iVar2 = (*local_51c)(unaff_EBX,auStack_4e8);
          if (iVar2 == 0) break;
          uVar6 = (*pcVar8)();
        } while (uVar6 < uVar7);
      }
      auStack_2c8[0] = 0x224;
      if (pcStack_528 != (code *)0x0) {
        iVar2 = (*pcVar8)();
        uVar7 = iVar2 + 1000;
      }
      iVar2 = (*pcStack_52c)(unaff_EBX,auStack_2c8);
      if (iVar2 != 0) {
        do {
          FUN_01178580(auStack_2b0,auStack_2b0[0],0x4022000000000000);
          iVar2 = (*pFStack_4d8)(local_520);
          if (iVar2 == 0) break;
          uVar6 = (*pcVar8)();
        } while (uVar6 < uVar7);
      }
      if (pFStack_4d4 == (FARPROC)0x0) {
        CloseHandle(local_520);
      }
      else {
        (*pFStack_4d4)();
      }
    }
    FreeLibrary(hModule);
  }
  FUN_011aa270();
  GlobalMemoryStatus(&_Stack_490);
  FUN_01178580(&_Stack_490,0x20,0x3ff0000000000000);
  DStack_4fc = GetCurrentProcessId();
  FUN_01178580(&DStack_4fc,4,0x3ff0000000000000);
  __security_check_cookie(local_44 ^ (uint)&pcStack_534);
  return;
#endif

// FUN_011aa9d0 @ 0x011aa9d0 (SporeApp(V2).c:2185499) [code_label, frame]
undefined4 FUN_011aa9d0(int *param_1, int *param_2, int *param_3, uint *param_4, int param_5)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_011aacef();
  bool bVar1;
  undefined4 uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FARR(uint, [12], 0xb4)
#define apiStack_84 GHIDRA_FARR(int *, [33], 0x84)
  
  local_b8 = 0;
  if ((*(byte *)(param_3 + 4) & 4) != 0) {
    FUN_01180d50(3,0x7d,0x42,0,0);
    return 0xffffffff;
  }
  local_bc = FUN_0117a8e0(param_3);
  if (local_bc == 0) {
    uVar2 = FUN_0117ac20(param_1,1);
    return uVar2;
  }
  FUN_01187b00(param_5);
  puVar3 = (uint *)FUN_01187b90(param_5);
  piVar4 = FUN_01187b90(param_5);
  apiStack_84[1] = piVar4;
  if ((puVar3 == (uint *)0x0) || (piVar4 == (int *)0x0)) goto LAB_011aad01;
  FUN_011c8490(local_b4);
  puVar11 = param_4;
  if (param_4[3] != 0) {
    piVar5 = FUN_0117ab40((int *)puVar3,(int *)param_4);
    if (piVar5 == (int *)0x0) goto LAB_011aad01;
    puVar3[3] = 0;
    puVar11 = puVar3;
  }
  iVar6 = FUN_011c84f0((int *)local_b4,(int *)puVar11);
  if ((iVar6 < 1) || (iVar6 = FUN_011ad520(piVar4,param_2,param_4,param_5), iVar6 == 0))
  goto LAB_011aad01;
  if (piVar4[1] == 0) {
    FUN_0117ac20(param_1,0);
    local_b8 = 1;
    goto LAB_011aad01;
  }
  if (local_bc < 0x2a0) {
    if (0xef < local_bc) {
      local_c0 = 5;
      goto LAB_011aab45;
    }
    if (0x4f < local_bc) {
      local_c0 = 4;
      goto LAB_011aab45;
    }
    local_c0 = (uint)(0x17 < local_bc) * 2 + 1;
    if (1 < local_c0) goto LAB_011aab45;
  }
  else {
    local_c0 = 6;
LAB_011aab45: ;
    iVar6 = FUN_011c87e0((int *)puVar3,piVar4,piVar4,local_b4,param_5);
    if (iVar6 == 0) goto LAB_011aad01;
    iVar10 = 1 << ((char)local_c0 - 1U & 0x1f);
    iVar6 = 1;
    if (1 < iVar10) {
      do {
        piVar4 = FUN_01187b90(param_5);
        apiStack_84[iVar6 + 1] = piVar4;
        if ((piVar4 == (int *)0x0) ||
           (iVar7 = FUN_011c87e0(piVar4,apiStack_84[iVar6],(int *)puVar3,local_b4,param_5),
           iVar7 == 0)) goto LAB_011aad01;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar10);
    }
  }
  local_bc = local_bc + -1;
  bVar1 = true;
  iVar6 = FUN_0117ac20(param_1,1);
  if (iVar6 != 0) {
    do {
      while (uVar8 = ec_wNAF_mul(param_3,local_bc), uVar8 == 0) {
        if ((!bVar1) && (iVar6 = FUN_011c87e0(param_1,param_1,param_1,local_b4,param_5), iVar6 == 0)
           ) goto LAB_011aad01;
        if (local_bc == 0) goto LAB_011aacef;
        local_bc = local_bc + -1;
      }
      uVar8 = 1;
      iVar7 = 1;
      iVar6 = 0;
      iVar10 = local_bc;
      if (1 < local_c0) {
        do {
          iVar10 = iVar10 + -1;
          if (iVar10 < 0) break;
          uVar9 = ec_wNAF_mul(param_3,iVar10);
          if (uVar9 != 0) {
            uVar8 = uVar8 << ((char)iVar7 - (char)iVar6 & 0x1fU) | 1;
            iVar6 = iVar7;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)local_c0);
      }
      if ((!bVar1) && (iVar10 = 0, 0 < iVar6 + 1)) {
        do {
          iVar7 = FUN_011c87e0(param_1,param_1,param_1,local_b4,param_5);
          if (iVar7 == 0) goto LAB_011aad01;
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar6 + 1);
      }
      iVar10 = FUN_011c87e0(param_1,param_1,apiStack_84[((int)uVar8 >> 1) + 1],local_b4,param_5);
      if (iVar10 == 0) goto LAB_011aad01;
      local_bc = local_bc + (-1 - iVar6);
      bVar1 = false;
    } while (-1 < local_bc);
LAB_011aacef: ;
    local_b8 = 1;
  }
LAB_011aad01: ;
  FUN_01187b50(param_5);
  FUN_011c84c0((int *)local_b4);
  return local_b8;
}
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef apiStack_84

// FUN_011aad30 @ 0x011aad30 (SporeApp(V2).c:2185630) [ci_lift, regvars, unknown_ret]
undefined4 FUN_011aad30_ghidra(int param_1, int param_2, int param_3)
{
  int iVar1;
  int in_EAX;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  int *unaff_ESI;
  
  piVar2 = unaff_ESI;
  if (unaff_ESI[2] < in_EAX) {
    piVar2 = FUN_0117ab00(unaff_ESI,in_EAX);
  }
  if (piVar2 != (int *)0x0) {
    iVar1 = unaff_ESI[1];
    while (iVar1 < in_EAX) {
      *(undefined4 *)(*unaff_ESI + unaff_ESI[1] * 4) = 0;
      unaff_ESI[1] = unaff_ESI[1] + 1;
      iVar1 = unaff_ESI[1];
    }
    uVar3 = 0;
    if (in_EAX * 4 != 0) {
      puVar4 = (undefined1 *)(param_2 + param_1);
      do {
        *puVar4 = *(undefined1 *)(uVar3 + *unaff_ESI);
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + param_3;
      } while (uVar3 < (uint)(in_EAX * 4));
    }
    if (0 < unaff_ESI[1]) {
      piVar2 = (int *)(*unaff_ESI + -4 + unaff_ESI[1] * 4);
      do {
        iVar1 = *piVar2;
        piVar2 = piVar2 + -1;
        if (iVar1 != 0) {
          return GHIDRA_UNKNOWN_RET;
        }
        unaff_ESI[1] = unaff_ESI[1] + -1;
      } while (0 < unaff_ESI[1]);
    }
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011aadc0 @ 0x011aadc0 (SporeApp(V2).c:2185678) [ci_lift, regvars]
undefined4 FUN_011aadc0_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 *puVar6;
  int *unaff_ESI;
  
  piVar4 = unaff_ESI;
  if (unaff_ESI[2] < param_1) {
    piVar4 = FUN_0117ab00(unaff_ESI,param_1);
  }
  if (piVar4 != (int *)0x0) {
    uVar1 = param_1 * 4;
    uVar5 = 0;
    if (uVar1 != 0) {
      puVar6 = (undefined1 *)(param_3 + param_2);
      do {
        uVar2 = *puVar6;
        puVar6 = puVar6 + param_4;
        *(undefined1 *)(uVar5 + *unaff_ESI) = uVar2;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    unaff_ESI[1] = param_1;
    if (0 < param_1) {
      piVar4 = (int *)(*unaff_ESI + -4 + uVar1);
      do {
        iVar3 = *piVar4;
        piVar4 = piVar4 + -1;
        if (iVar3 != 0) {
          return 1;
        }
        unaff_ESI[1] = unaff_ESI[1] + -1;
      } while (0 < unaff_ESI[1]);
    }
    return 1;
  }
  return 0;
}

// FUN_011aae40 @ 0x011aae40 (SporeApp(V2).c:2185724) [ci_lift, code_label, frame]
undefined4 FUN_011aae40_ghidra(int *param_1, int *param_2, int *param_3, uint *param_4, int param_5, int *param_6)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_011aaf15();
  extern uint LAB_011ab1ec();
  extern uint LAB_011ab23f();
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined **ppuVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(byte *, 0x1c)
#define local_10 GHIDRA_FVAR(size_t, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puVar2 = param_4;
  uVar1 = param_4[1];
  local_8 = 0;
  local_28 = (int *)0x0;
  local_c = (undefined1 *)0x0;
  local_10 = 0;
  local_1c = (byte *)0x0;
  local_20 = (int *)0x0;
  local_24 = (int *)0x0;
  if ((*(byte *)*param_4 & 1) == 0) {
    FUN_01180d50(3,0x7c,0x66,0,0);
    return 0;
  }
  iVar3 = FUN_0117a8e0(param_3);
  if (iVar3 == 0) {
    uVar4 = FUN_0117ac20(param_1,1);
    return uVar4;
  }
  FUN_01187b00(param_5);
  piVar5 = FUN_01187b90(param_5);
  if (piVar5 == (int *)0x0) {
LAB_011ab1e5: ;
    if (param_6 == (int *)0x0) goto LAB_011ab1ec;
  }
  else {
    if (param_6 != (int *)0x0) {
      local_28 = param_6;
LAB_011aaf15: ;
      if (iVar3 < 0x3aa) {
        if (iVar3 < 0x133) {
          if (iVar3 < 0x5a) {
            param_4 = (uint *)((uint)(0x16 < iVar3) * 2 + 1);
          }
          else {
            param_4 = (uint *)&DAT_00000004;
          }
        }
        else {
          param_4 = (uint *)0x5;
        }
      }
      else {
        param_4 = (uint *)0x6;
      }
      iVar12 = 1 << (sbyte)param_4;
      local_10 = iVar12 * uVar1 * 4;
      local_c = ERR_put_error_166c90(local_10 + 0x40,".\\crypto\\bn\\bn_exp.c",0x274);
      if (local_c != (undefined1 *)0x0) {
        local_1c = local_c + (0x40 - ((uint)local_c & 0x3f));
        memset(local_1c,0,local_10);
        piVar8 = local_28 + 1;
        piVar13 = local_28;
        iVar7 = param_5;
        ppuVar6 = FUN_0117a880();
        iVar7 = FUN_011abfc0(piVar5,(int *)ppuVar6,piVar8,piVar13,iVar7);
        if ((iVar7 != 0) && (iVar7 = FUN_011aad30((int)local_1c,0,iVar12), iVar7 != 0)) {
          local_20 = FUN_01187b90(param_5);
          local_24 = FUN_01187b90(param_5);
          if (((local_20 != (int *)0x0) && (local_24 != (int *)0x0)) &&
             (((((param_2[3] == 0 && (iVar7 = BN_CTX_get(param_2,(int *)puVar2), iVar7 < 0)) ||
                (iVar7 = FUN_011ad110((int *)0x0,local_24,param_2,puVar2,param_5),
                param_2 = local_24, iVar7 != 0)) &&
               ((iVar7 = FUN_011abfc0(local_24,param_2,local_28 + 1,local_28,param_5), iVar7 != 0 &&
                (piVar8 = FUN_0117ab40(local_20,local_24), piVar8 != (int *)0x0)))) &&
              (iVar7 = FUN_011aad30((int)local_1c,1,iVar12), iVar7 != 0)))) {
            if ((&DAT_00000001 < param_4) && (iVar7 = 2, 2 < iVar12)) {
              do {
                iVar9 = FUN_011abfc0(local_20,local_24,local_20,local_28,param_5);
                if ((iVar9 == 0) || (iVar9 = FUN_011aad30((int)local_1c,iVar7,iVar12), iVar9 == 0))
                goto LAB_011ab1e5;
                iVar7 = iVar7 + 1;
              } while (iVar7 < iVar12);
            }
            iVar3 = (((int)param_4 + iVar3 + -1) / (int)param_4) * (int)param_4 + -1;
            while (-1 < iVar3) {
              iVar9 = 0;
              iVar7 = 0;
              if (param_4 != (uint *)0x0) {
                do {
                  iVar10 = FUN_011abfc0(piVar5,piVar5,piVar5,local_28,param_5);
                  if (iVar10 == 0) goto LAB_011ab1e5;
                  uVar11 = ec_wNAF_mul(param_3,iVar3);
                  iVar9 = iVar9 + 1;
                  iVar3 = iVar3 + -1;
                  iVar7 = uVar11 + iVar7 * 2;
                } while (iVar9 < (int)param_4);
              }
              iVar7 = FUN_011aadc0(uVar1,(int)local_1c,iVar7,iVar12);
              if ((iVar7 == 0) ||
                 (iVar7 = FUN_011abfc0(piVar5,piVar5,local_20,local_28,param_5), iVar7 == 0))
              goto LAB_011ab1e5;
            }
            iVar3 = FUN_011aba40(param_1,piVar5,local_28,param_5);
            if (iVar3 != 0) {
              local_8 = 1;
            }
          }
        }
      }
      goto LAB_011ab1e5;
    }
    local_28 = FUN_011ac040();
    if (local_28 == (int *)0x0) goto LAB_011ab23f;
    iVar12 = FUN_011abdd0(local_28,(int *)param_4,param_5);
    if (iVar12 != 0) goto LAB_011aaf15;
LAB_011ab1ec: ;
    if (local_28 != (int *)0x0) {
      FUN_011abd90((int)local_28);
    }
  }
  if (local_1c != (byte *)0x0) {
    FUN_01183810(local_1c,local_10);
    CRYPTO_free_1654c0(local_c);
  }
  if (local_24 != (int *)0x0) {
    FUN_0117abf0(local_24);
  }
  if (local_20 != (int *)0x0) {
    FUN_0117abf0(local_20);
  }
LAB_011ab23f: ;
  FUN_01187b50(param_5);
  return local_8;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_011ab260 @ 0x011ab260 (SporeApp(V2).c:2185876) [code_label]
undefined4 FUN_011ab260(int *param_1, uint param_2, int *param_3, uint *param_4, int param_5, int *param_6)
{
  extern uint LAB_011ab37d();
  extern uint LAB_011ab531();
  extern uint LAB_011ab569();
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *local_14;
  int *local_c;
  undefined4 local_4;
  
  local_14 = (int *)0x0;
  local_4 = 0;
  if ((*(byte *)(param_3 + 4) & 4) != 0) {
    FUN_01180d50(3,0x75,0x42,0,0);
    return 0xffffffff;
  }
  if (((int)param_4[1] < 1) || ((*(uint *)*param_4 & 1) == 0)) {
    FUN_01180d50(3,0x75,0x66,0,0);
    return 0;
  }
  if (param_4[1] == 1) {
    param_2 = param_2 % *(uint *)*param_4;
  }
  iVar2 = FUN_0117a8e0(param_3);
  if (iVar2 == 0) {
    uVar3 = FUN_0117ac20(param_1,1);
    return uVar3;
  }
  if (param_2 == 0) {
    FUN_0117ac20(param_1,0);
    return 1;
  }
  FUN_01187b00(param_5);
  piVar4 = FUN_01187b90(param_5);
  piVar5 = FUN_01187b90(param_5);
  piVar6 = FUN_01187b90(param_5);
  if (((piVar4 == (int *)0x0) || (piVar5 == (int *)0x0)) || (piVar6 == (int *)0x0))
  goto LAB_011ab551;
  if (param_6 == (int *)0x0) {
    local_14 = FUN_011ac040();
    if (local_14 == (int *)0x0) goto LAB_011ab569;
    iVar7 = FUN_011abdd0(local_14,(int *)param_4,param_5);
    if (iVar7 != 0) goto LAB_011ab37d;
  }
  else {
    local_14 = param_6;
LAB_011ab37d: ;
    bVar1 = true;
    uVar10 = param_2;
    for (iVar2 = iVar2 + -2; local_c = piVar5, -1 < iVar2; iVar2 = iVar2 + -1) {
      uVar9 = uVar10 * uVar10;
      piVar4 = local_c;
      if (uVar9 / uVar10 != uVar10) {
        if (bVar1) {
          iVar7 = FUN_0117ac20(local_c,uVar10);
          if ((iVar7 == 0) ||
             (iVar7 = FUN_011abfc0(local_c,local_c,local_14 + 1,local_14,param_5), iVar7 == 0))
          goto LAB_011ab551;
          bVar1 = false;
          local_c = piVar6;
        }
        else {
          iVar7 = FUN_0118a720(local_c,uVar10);
          if ((iVar7 == 0) ||
             (iVar7 = FUN_011ad110((int *)0x0,piVar6,local_c,param_4,param_5), piVar4 = piVar6,
             iVar7 == 0)) goto LAB_011ab551;
        }
        uVar9 = 1;
        piVar6 = local_c;
      }
      local_c = piVar6;
      if ((!bVar1) && (iVar7 = FUN_011abfc0(piVar4,piVar4,piVar4,local_14,param_5), iVar7 == 0))
      goto LAB_011ab551;
      uVar8 = ec_wNAF_mul(param_3,iVar2);
      piVar5 = piVar4;
      uVar10 = uVar9;
      if ((uVar8 != 0) && (uVar10 = uVar9 * param_2, (uVar9 * param_2) / param_2 != uVar9)) {
        if (bVar1) {
          iVar7 = FUN_0117ac20(piVar4,uVar9);
          if ((iVar7 == 0) ||
             (iVar7 = FUN_011abfc0(piVar4,piVar4,local_14 + 1,local_14,param_5), iVar7 == 0))
          goto LAB_011ab551;
          bVar1 = false;
          uVar10 = param_2;
        }
        else {
          iVar7 = FUN_0118a720(piVar4,uVar9);
          if ((iVar7 == 0) ||
             (iVar7 = FUN_011ad110((int *)0x0,local_c,piVar4,param_4,param_5), piVar5 = local_c,
             uVar10 = param_2, local_c = piVar4, iVar7 == 0)) goto LAB_011ab551;
        }
      }
      piVar6 = local_c;
    }
    if (uVar10 == 1) {
      if (bVar1) {
        iVar2 = FUN_0117ac20(param_1,1);
      }
      else {
LAB_011ab531: ;
        iVar2 = FUN_011aba40(param_1,local_c,local_14,param_5);
      }
      if (iVar2 != 0) {
        local_4 = 1;
      }
    }
    else if (bVar1) {
      iVar2 = FUN_0117ac20(local_c,uVar10);
      if (iVar2 != 0) {
        iVar2 = FUN_011abfc0(local_c,local_c,local_14 + 1,local_14,param_5);
joined_r0x011ab59e: ;
        if (iVar2 != 0) goto LAB_011ab531;
      }
    }
    else {
      iVar2 = FUN_0118a720(local_c,uVar10);
      if (iVar2 != 0) {
        iVar2 = FUN_011ad110((int *)0x0,piVar6,local_c,param_4,param_5);
        local_c = piVar6;
        goto joined_r0x011ab59e;
      }
    }
LAB_011ab551: ;
    if (param_6 != (int *)0x0) goto LAB_011ab569;
  }
  if (local_14 != (int *)0x0) {
    FUN_011abd90((int)local_14);
  }
LAB_011ab569: ;
  FUN_01187b50(param_5);
  return local_4;
}

// FUN_011ab5e0 @ 0x011ab5e0 (SporeApp(V2).c:2186019) [code_label, frame]
undefined4 FUN_011ab5e0(int *param_1, int *param_2, int *param_3, uint *param_4, int param_5, int *param_6)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_011ab6db();
  extern uint LAB_011ab94d();
  extern uint LAB_011ab994();
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FARR(int *, [33], 0x84)
  
  local_88 = 0;
  local_9c = (int *)0x0;
  if ((*(byte *)(param_3 + 4) & 4) != 0) {
    uVar2 = FUN_011aae40(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar2;
  }
  if (((int)param_4[1] < 1) || ((*(byte *)*param_4 & 1) == 0)) {
    FUN_01180d50(3,0x6d,0x66,0,0);
    return 0;
  }
  local_98 = FUN_0117a8e0(param_3);
  if (local_98 == 0) {
    uVar2 = FUN_0117ac20(param_1,1);
    return uVar2;
  }
  FUN_01187b00(param_5);
  piVar3 = FUN_01187b90(param_5);
  piVar4 = FUN_01187b90(param_5);
  piVar5 = FUN_01187b90(param_5);
  local_84[1] = piVar5;
  if (((piVar3 == (int *)0x0) || (piVar4 == (int *)0x0)) || (piVar5 == (int *)0x0))
  goto LAB_011ab979;
  if (param_6 == (int *)0x0) {
    local_9c = FUN_011ac040();
    if (local_9c == (int *)0x0) goto LAB_011ab994;
    iVar6 = FUN_011abdd0(local_9c,(int *)param_4,param_5);
    if (iVar6 != 0) goto LAB_011ab6db;
  }
  else {
    local_9c = param_6;
LAB_011ab6db: ;
    if (((param_2[3] == 0) && (iVar6 = BN_CTX_get(param_2,(int *)param_4), iVar6 < 0)) ||
       (iVar6 = FUN_011ad520(piVar5,param_2,param_4,param_5), param_2 = piVar5, iVar6 != 0)) {
      if (param_2[1] == 0) {
        FUN_0117ac20(param_1,0);
        local_88 = 1;
      }
      else {
        local_84[0] = local_9c + 1;
        iVar6 = FUN_011abfc0(piVar5,param_2,local_84[0],local_9c,param_5);
        if (iVar6 != 0) {
          if (local_98 < 0x2a0) {
            if (0xef < local_98) {
              local_90 = 5;
              goto LAB_011ab7a1;
            }
            if (0x4f < local_98) {
              local_90 = 4;
              goto LAB_011ab7a1;
            }
            local_90 = (uint)(0x17 < local_98) * 2 + 1;
            if (1 < local_90) goto LAB_011ab7a1;
          }
          else {
            local_90 = 6;
LAB_011ab7a1: ;
            iVar6 = FUN_011abfc0(piVar3,piVar5,piVar5,local_9c,param_5);
            if (iVar6 == 0) goto LAB_011ab979;
            iVar6 = 1 << ((char)local_90 - 1U & 0x1f);
            iVar11 = 1;
            if (1 < iVar6) {
              do {
                piVar5 = FUN_01187b90(param_5);
                local_84[iVar11 + 1] = piVar5;
                if ((piVar5 == (int *)0x0) ||
                   (iVar7 = FUN_011abfc0(piVar5,local_84[iVar11],piVar3,local_9c,param_5),
                   iVar7 == 0)) goto LAB_011ab979;
                iVar11 = iVar11 + 1;
              } while (iVar11 < iVar6);
            }
          }
          local_98 = local_98 + -1;
          bVar1 = true;
          piVar3 = local_84[0];
          piVar5 = local_9c;
          iVar6 = param_5;
          ppuVar8 = FUN_0117a880();
          iVar6 = FUN_011abfc0(piVar4,(int *)ppuVar8,piVar3,piVar5,iVar6);
          if (iVar6 != 0) {
            do {
              while (uVar9 = ec_wNAF_mul(param_3,local_98), uVar9 == 0) {
                if ((!bVar1) &&
                   (iVar6 = FUN_011abfc0(piVar4,piVar4,piVar4,local_9c,param_5), iVar6 == 0))
                goto LAB_011ab979;
                if (local_98 == 0) goto LAB_011ab94d;
                local_98 = local_98 + -1;
              }
              uVar9 = 1;
              iVar7 = 1;
              iVar6 = 0;
              iVar11 = local_98;
              if (1 < local_90) {
                do {
                  iVar11 = iVar11 + -1;
                  if (iVar11 < 0) break;
                  uVar10 = ec_wNAF_mul(param_3,iVar11);
                  if (uVar10 != 0) {
                    uVar9 = uVar9 << ((char)iVar7 - (char)iVar6 & 0x1fU) | 1;
                    iVar6 = iVar7;
                  }
                  iVar7 = iVar7 + 1;
                } while (iVar7 < (int)local_90);
              }
              if ((!bVar1) && (iVar11 = 0, 0 < iVar6 + 1)) {
                do {
                  iVar7 = FUN_011abfc0(piVar4,piVar4,piVar4,local_9c,param_5);
                  if (iVar7 == 0) goto LAB_011ab979;
                  iVar11 = iVar11 + 1;
                } while (iVar11 < iVar6 + 1);
              }
              iVar11 = FUN_011abfc0(piVar4,piVar4,local_84[((int)uVar9 >> 1) + 1],local_9c,param_5);
              if (iVar11 == 0) goto LAB_011ab979;
              local_98 = local_98 + (-1 - iVar6);
              bVar1 = false;
            } while (-1 < local_98);
LAB_011ab94d: ;
            iVar6 = FUN_011aba40(param_1,piVar4,local_9c,param_5);
            if (iVar6 != 0) {
              local_88 = 1;
            }
          }
        }
      }
    }
LAB_011ab979: ;
    if (param_6 != (int *)0x0) goto LAB_011ab994;
  }
  if (local_9c != (int *)0x0) {
    FUN_011abd90((int)local_9c);
  }
LAB_011ab994: ;
  FUN_01187b50(param_5);
  return local_88;
}
#undef local_9c
#undef local_98
#undef local_90
#undef local_88
#undef local_84

// FUN_011ab9d0 @ 0x011ab9d0 (SporeApp(V2).c:2186177) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011ab9d0_ghidra(int *param_1, int *param_2, int *param_3, uint *param_4, int param_5)
{
  if (((int)param_4[1] < 1) || ((*(byte *)*param_4 & 1) == 0)) {
    return (undefined4)FUN_011aa9d0(param_1,param_2,param_3,param_4,param_5);
  }
  if (((param_2[1] == 1) && (param_2[3] == 0)) && ((*(byte *)(param_3 + 4) & 4) == 0)) {
    return (undefined4)FUN_011ab260(param_1,*(uint *)*param_2,param_3,param_4,param_5,(int *)0x0);
  }
  return (undefined4)FUN_011ab5e0(param_1,param_2,param_3,param_4,param_5,(int *)0x0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011aba40 @ 0x011aba40 (SporeApp(V2).c:2186194) [code_label]
undefined4 FUN_011aba40(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_011abd59();
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 local_20;
  int local_1c;
  
  local_20 = 0;
  FUN_01187b00(param_4);
  piVar6 = FUN_01187b90(param_4);
  if ((piVar6 != (int *)0x0) && (piVar7 = FUN_0117ab40(piVar6,param_2), piVar7 != (int *)0x0)) {
    iVar10 = param_3[7];
    uVar17 = (int)(*param_3 + (*param_3 >> 0x1f & 0x1fU)) >> 5;
    if ((uVar17 == 0) || (iVar10 == 0)) {
      piVar6[1] = 0;
      return 1;
    }
    iVar2 = iVar10 + 1 + uVar17;
    piVar7 = piVar6;
    if (piVar6[2] < iVar2) {
      piVar7 = FUN_0117ab00(piVar6,iVar2);
    }
    if (piVar7 != (int *)0x0) {
      piVar6[3] = param_3[9] ^ param_2[3];
      puVar3 = (uint *)param_3[6];
      puVar13 = (uint *)*piVar6;
      iVar2 = iVar10 + 1 + uVar17;
      for (iVar8 = piVar6[1]; iVar8 < iVar2; iVar8 = iVar8 + 1) {
        *(undefined4 *)(*piVar6 + iVar8 * 4) = 0;
      }
      piVar6[1] = iVar2;
      iVar2 = param_3[0x10];
      puVar15 = puVar13 + iVar10;
      local_1c = iVar10;
      if (0 < iVar10) {
        do {
          uVar9 = FUN_011adb60(puVar13,puVar3,iVar10,*puVar13 * iVar2);
          *puVar15 = *puVar15 + uVar9;
          puVar16 = puVar15 + 1;
          puVar13 = puVar13 + 1;
          if ((*puVar15 < uVar9) && (*puVar16 = *puVar16 + 1, *puVar16 == 0)) {
            puVar1 = puVar15 + 2;
            *puVar1 = *puVar1 + 1;
            if (*puVar1 == 0) {
              puVar1 = puVar15 + 3;
              *puVar1 = *puVar1 + 1;
              puVar15 = puVar15 + 3;
              uVar9 = *puVar1;
              while (uVar9 == 0) {
                puVar15 = puVar15 + 1;
                *puVar15 = *puVar15 + 1;
                uVar9 = *puVar15;
              }
            }
          }
          local_1c = local_1c + -1;
          puVar15 = puVar16;
        } while (local_1c != 0);
      }
      if (0 < piVar6[1]) {
        piVar7 = (int *)(*piVar6 + -4 + piVar6[1] * 4);
        do {
          iVar10 = *piVar7;
          piVar7 = piVar7 + -1;
          if (iVar10 != 0) break;
          piVar6[1] = piVar6[1] + -1;
        } while (0 < piVar6[1]);
      }
      if ((int)uVar17 < piVar6[1]) {
        uVar9 = piVar6[1] - uVar17;
        piVar7 = param_1;
        if (param_1[2] < (int)uVar17) {
          piVar7 = FUN_0117ab00(param_1,uVar17);
        }
        if (piVar7 == (int *)0x0) goto LAB_011abd59;
        uVar14 = -((int)(uVar9 - uVar17) >> 0x1f & 1U);
        param_1[1] = ~uVar14 & uVar17 | uVar14 & uVar9;
        param_1[3] = piVar6[3];
        piVar7 = (int *)*param_1;
        puVar13 = (uint *)(*piVar6 + uVar17 * 4);
        uVar9 = -((int)(uVar17 - uVar9) >> 0x1f & 1U);
        iVar10 = bn_cmp_words(piVar7,puVar13,puVar3,uVar17);
        uVar9 = (-iVar10 | uVar14 | uVar9) & ~uVar9;
        uVar9 = ~uVar9 & (uint)piVar7 | uVar9 & (uint)puVar13;
        iVar10 = 0;
        if (0 < (int)(uVar17 - 4)) {
          puVar11 = (undefined4 *)(uVar9 + 8);
          piVar12 = piVar7 + 1;
          do {
            iVar2 = puVar11[-1];
            iVar8 = puVar11[-2];
            uVar4 = *puVar11;
            puVar13[iVar10] = 0;
            iVar5 = puVar11[1];
            *(undefined4 *)((int)piVar12 + ((int)puVar13 - (int)piVar7)) = 0;
            piVar12[-1] = iVar8;
            *(undefined4 *)((int)puVar11 + ((int)puVar13 - uVar9)) = 0;
            *piVar12 = iVar2;
            puVar13[iVar10 + 3] = 0;
            *(undefined4 *)((int)puVar11 + ((int)piVar7 - uVar9)) = uVar4;
            piVar12[2] = iVar5;
            iVar10 = iVar10 + 4;
            piVar12 = piVar12 + 4;
            puVar11 = puVar11 + 4;
          } while (iVar10 < (int)(uVar17 - 4));
        }
        if (iVar10 < (int)uVar17) {
          piVar12 = piVar7 + iVar10;
          iVar10 = uVar17 - iVar10;
          do {
            *piVar12 = *(int *)((uVar9 - (int)piVar7) + (int)piVar12);
            *(undefined4 *)((int)piVar12 + ((int)puVar13 - (int)piVar7)) = 0;
            piVar12 = piVar12 + 1;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        if (0 < piVar6[1]) {
          piVar7 = (int *)(*piVar6 + -4 + piVar6[1] * 4);
          do {
            iVar10 = *piVar7;
            piVar7 = piVar7 + -1;
            if (iVar10 != 0) break;
            piVar6[1] = piVar6[1] + -1;
          } while (0 < piVar6[1]);
        }
        if (0 < param_1[1]) {
          piVar6 = (int *)(*param_1 + -4 + param_1[1] * 4);
          do {
            iVar10 = *piVar6;
            piVar6 = piVar6 + -1;
            if (iVar10 != 0) break;
            param_1[1] = param_1[1] + -1;
          } while (0 < param_1[1]);
        }
      }
      else {
        param_1[1] = 0;
      }
      local_20 = 1;
    }
  }
LAB_011abd59: ;
  FUN_01187b50(param_4);
  return local_20;
}

// FUN_011abd90 @ 0x011abd90 (SporeApp(V2).c:2186358)
void FUN_011abd90(int param_1)
{
  if (param_1 != 0) {
    FUN_0117a970((int *)(param_1 + 4));
    FUN_0117a970((int *)(param_1 + 0x18));
    FUN_0117a970((int *)(param_1 + 0x2c));
    if ((*(byte *)(param_1 + 0x44) & 1) != 0) {
      CRYPTO_free_1654c0(param_1);
    }
  }
  return;
}

// FUN_011abdd0 @ 0x011abdd0 (SporeApp(V2).c:2186374) [frame]
undefined4 FUN_011abdd0(int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_24 = 0;
  FUN_01187b00(param_3);
  piVar2 = FUN_01187b90(param_3);
  if (piVar2 != (int *)0x0) {
    piVar1 = param_1 + 1;
    piVar3 = FUN_0117ab40(param_1 + 6,param_2);
    if (piVar3 != (int *)0x0) {
      param_1[9] = 0;
      iVar4 = FUN_0117a8e0(param_2);
      *param_1 = ((int)(iVar4 + 0x1f + (iVar4 + 0x1f >> 0x1f & 0x1fU)) >> 5) << 5;
      FUN_0117ac20(piVar1,0);
      iVar4 = FUN_0117af10(piVar1,0x20);
      if (iVar4 != 0) {
        local_1c[0] = *(int *)*param_2;
        local_14 = local_1c;
        local_10 = (uint)(local_1c[0] != 0);
        local_1c[1] = 0;
        local_c = 2;
        local_8 = 0;
        piVar3 = FUN_01187e90(piVar2,piVar1,(uint *)&local_14,param_3);
        if ((piVar3 != (int *)0x0) && (iVar4 = FUN_0119ee80(piVar2,piVar2,0x20), iVar4 != 0)) {
          if (piVar2[1] == 0) {
            iVar4 = FUN_0117ac20(piVar2,-1);
          }
          else {
            iVar4 = FUN_0118a650(piVar2,1);
          }
          if ((iVar4 != 0) &&
             (iVar4 = FUN_011ad110(piVar2,(int *)0x0,piVar2,(uint *)&local_14,param_3), iVar4 != 0))
          {
            if (piVar2[1] < 1) {
              iVar4 = 0;
            }
            else {
              iVar4 = *(int *)*piVar2;
            }
            param_1[0x10] = iVar4;
            FUN_0117ac20(piVar1,0);
            iVar4 = FUN_0117af10(piVar1,*param_1 * 2);
            if ((iVar4 != 0) &&
               (iVar4 = FUN_011ad110((int *)0x0,piVar1,piVar1,(uint *)(param_1 + 6),param_3),
               iVar4 != 0)) {
              local_24 = 1;
            }
          }
        }
      }
    }
  }
  FUN_01187b50(param_3);
  return local_24;
}
#undef local_24
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_011abf60 @ 0x011abf60 (SporeApp(V2).c:2186443)
undefined4 * FUN_011abf60(undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  
  if (param_1 == param_2) {
    return param_1;
  }
  piVar1 = FUN_0117ab40(param_1 + 1,param_2 + 1);
  if (((piVar1 != (int *)0x0) &&
      (piVar1 = FUN_0117ab40(param_1 + 6,param_2 + 6), piVar1 != (int *)0x0)) &&
     (piVar1 = FUN_0117ab40(param_1 + 0xb,param_2 + 0xb), piVar1 != (int *)0x0)) {
    *param_1 = *param_2;
    param_1[0x10] = param_2[0x10];
    return param_1;
  }
  return (undefined4 *)0x0;
}

// FUN_011abfc0 @ 0x011abfc0 (SporeApp(V2).c:2186464) [ci_lift]
undefined4 FUN_011abfc0_ghidra(int *param_1, int *param_2, int *param_3, int *param_4, int param_5)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  FUN_01187b00(param_5);
  piVar1 = FUN_01187b90(param_5);
  if (piVar1 != (int *)0x0) {
    if (param_2 == param_3) {
      iVar2 = FUN_011c82d0(piVar1,param_2,param_5);
    }
    else {
      iVar2 = FUN_01188f90(piVar1,param_2,param_3,param_5);
    }
    if (iVar2 != 0) {
      iVar2 = FUN_011aba40(param_1,piVar1,param_4,param_5);
      if (iVar2 != 0) {
        uVar3 = 1;
      }
    }
  }
  FUN_01187b50(param_5);
  return uVar3;
}

// FUN_011ac040 @ 0x011ac040 (SporeApp(V2).c:2186494)
undefined4 * FUN_011ac040(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x48,".\\crypto\\bn\\bn_mont.c",0x15e);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(puVar1 + 1);
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(puVar1 + 6);
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(puVar1 + 0xb);
  puVar1[0x11] = 1;
  return puVar1;
}

// FUN_011ac090 @ 0x011ac090 (SporeApp(V2).c:2186513)
int FUN_011ac090(int *param_1, int param_2, int *param_3, int param_4)
{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  bVar1 = false;
  FUN_01181540(5,param_2,".\\crypto\\bn\\bn_mont.c",0x1d2);
  if (*param_1 == 0) {
    FUN_01181540(6,param_2,".\\crypto\\bn\\bn_mont.c",0x1d5);
    FUN_01181540(9,param_2,".\\crypto\\bn\\bn_mont.c",0x1d6);
    bVar1 = true;
    if (*param_1 == 0) {
      piVar2 = FUN_011ac040();
      if ((piVar2 == (int *)0x0) || (iVar3 = FUN_011abdd0(piVar2,param_3,param_4), iVar3 != 0)) {
        *param_1 = (int)piVar2;
      }
      else {
        FUN_011abd90((int)piVar2);
      }
    }
  }
  iVar3 = *param_1;
  if (!bVar1) {
    FUN_01181540(6,param_2,".\\crypto\\bn\\bn_mont.c",0x1e8);
    return iVar3;
  }
  FUN_01181540(10,param_2,".\\crypto\\bn\\bn_mont.c",0x1e6);
  return iVar3;
}

// FUN_011ac160 @ 0x011ac160 (SporeApp(V2).c:2186547)
undefined4 FUN_011ac160(void *param_1, int param_2, void *param_3, size_t param_4)
{
  if (param_2 < (int)param_4) {
    FUN_01180d50(4,0x6b,0x6e,0,0);
    return 0;
  }
  if ((int)param_4 < param_2) {
    FUN_01180d50(4,0x6b,0x7a,0,0);
    return 0;
  }
  memcpy(param_1,param_3,param_4);
  return 1;
}

// FUN_011ac1c0 @ 0x011ac1c0 (SporeApp(V2).c:2186564)
int FUN_011ac1c0(void *param_1, int param_2, void *param_3, size_t param_4)
{
  if (param_2 < (int)param_4) {
    FUN_01180d50(4,0x6f,0x6d,0,0);
    return -1;
  }
  memset(param_1,0,param_2 - param_4);
  memcpy((void *)((int)param_1 + (param_2 - param_4)),param_3,param_4);
  return param_2;
}

// RSA_version @ 0x011ac220 (SporeApp(V2).c:2186578) [ci_lift]
undefined4 RSA_version_ghidra(undefined1 *param_1, int param_2, void *param_3, size_t param_4)
{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  if (param_2 + -0xb < (int)param_4) {
    FUN_01180d50(4,0x6e,0x6e,0,0);
    return 0;
  }
  iVar2 = (param_2 - param_4) + -0xb;
  *param_1 = 0;
  param_1[1] = 2;
  pcVar5 = param_1 + 2;
  iVar3 = FUN_011785f0();
  if (iVar3 < 1) {
    return 0;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      cVar1 = *pcVar5;
      while (cVar1 == '\0') {
        iVar4 = FUN_011785f0();
        if (iVar4 < 1) {
          return 0;
        }
        cVar1 = *pcVar5;
      }
      iVar3 = iVar3 + 1;
      pcVar5 = pcVar5 + 1;
    } while (iVar3 < iVar2);
  }
  builtin_strncpy(pcVar5,"\x03\x03\x03\x03\x03\x03\x03\x03",9);
  memcpy(pcVar5 + 9,param_3,param_4);
  return 1;
}

// RSA_padding_add_PKCS1_OAEP_24ec10 @ 0x011ac2d0 (SporeApp(V2).c:2186621)
size_t RSA_padding_add_PKCS1_OAEP_24ec10(void *param_1, int param_2, char *param_3, int param_4, int param_5)
{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *_Src;
  size_t _Size;
  
  if (param_4 < 10) {
    FUN_01180d50(4,0x72,0x6f,0,0);
    return 0xffffffff;
  }
  if ((param_5 != param_4 + 1) || (_Src = param_3 + 1, *param_3 != '\x02')) {
    FUN_01180d50(4,0x72,0x6b,0,0);
    return 0xffffffff;
  }
  iVar1 = param_4 + -1;
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      cVar2 = *_Src;
      _Src = _Src + 1;
      if (cVar2 == '\0') break;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  if ((iVar3 == iVar1) || (iVar3 < 8)) {
    FUN_01180d50(4,0x72,0x71,0,0);
    return 0xffffffff;
  }
  iVar4 = -8;
  do {
    if (_Src[iVar4] != '\x03') break;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0);
  if (iVar4 == -1) {
    FUN_01180d50(4,0x72,0x73,0,0);
    return 0xffffffff;
  }
  _Size = iVar1 + (-1 - iVar3);
  if (param_2 < (int)_Size) {
    FUN_01180d50(4,0x72,0x6d,0,0);
    return 0xffffffff;
  }
  memcpy(param_1,_Src,_Size);
  return _Size;
}

// FUN_011ac3c0 @ 0x011ac3c0 (SporeApp(V2).c:2186673) [frame]
#undef DAT_015cfe70
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
void FUN_011ac3c0(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, int *param_5)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  int iVar2;
  int iVar3;
#define local_68 GHIDRA_FVAR(undefined1, 0x68)
#define local_67 GHIDRA_FVAR(undefined1, 0x67)
#define local_66 GHIDRA_FVAR(undefined1, 0x66)
#define local_65 GHIDRA_FVAR(undefined1, 0x65)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define aiStack_4c GHIDRA_FARR(int, [4], 0x4c)
#define auStack_3c GHIDRA_FARR(undefined1, [56], 0x3c)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)&local_68;
  local_64 = param_1;
  local_60 = param_3;
  local_58 = param_5;
  iVar3 = 0;
  SSL_version(&local_54);
  local_5c = FUN_011874d0((int)param_5);
  iVar2 = 0;
  if (0 < param_2) {
    do {
      local_68 = (undefined1)((uint)iVar2 >> 0x18);
      local_67 = (undefined1)((uint)iVar2 >> 0x10);
      local_66 = (undefined1)((uint)iVar2 >> 8);
      local_65 = (undefined1)iVar2;
      FUN_0119a2e0(&local_54,param_5,0);
      EVP_DigestInit_ex(&local_54);
      EVP_DigestInit_ex((int *)&piStack_50);
      iVar1 = local_54 + iVar3;
      if (param_2 < iVar1) {
        FUN_0119a400(aiStack_4c,auStack_3c,(undefined4 *)0x0);
        memcpy((void *)(local_5c + iVar3),auStack_3c,param_2 - iVar3);
        iVar3 = param_2;
      }
      else {
        FUN_0119a400(aiStack_4c,local_5c + iVar3,(undefined4 *)0x0);
        iVar3 = iVar1;
      }
      iVar2 = iVar2 + 1;
      param_5 = piStack_50;
    } while (iVar3 < param_2);
  }
  FUN_0119a480(&local_54);
  __security_check_cookie(local_4 ^ (uint)&local_68);
  return;
}
#undef local_68
#undef local_67
#undef local_66
#undef local_65
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef piStack_50
#undef aiStack_4c
#undef auStack_3c
#undef local_4
#undef DAT_015cfe70
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))

// FUN_011ac910 @ 0x011ac910 (SporeApp(V2).c:2186932)
undefined4 FUN_011ac910(undefined1 *param_1, int param_2, void *param_3, size_t param_4)
{
  size_t _Size;
  undefined1 *_Dst;
  
  if (param_2 + -0xb < (int)param_4) {
    FUN_01180d50(4,0x6c,0x6e,0,0);
    return 0;
  }
  *param_1 = 0;
  _Size = (param_2 - param_4) - 3;
  param_1[1] = 1;
  _Dst = param_1 + 2;
  memset(_Dst,0xff,_Size);
  _Dst[_Size] = 0;
  memcpy(_Dst + _Size + 1,param_3,param_4);
  return 1;
}

// FUN_011ac980 @ 0x011ac980 (SporeApp(V2).c:2186954)
size_t FUN_011ac980(void *param_1, int param_2, char *param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  char *_Src;
  size_t _Size;
  
  if ((param_5 != param_4 + 1) || (_Src = param_3 + 1, *param_3 != '\x01')) {
    FUN_01180d50(4,0x70,0x6a,0,0);
    return 0xffffffff;
  }
  iVar1 = param_4 + -1;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*_Src != -1) {
        if (*_Src != '\0') {
          FUN_01180d50(4,0x70,0x66,0,0);
          return 0xffffffff;
        }
        _Src = _Src + 1;
        break;
      }
      iVar2 = iVar2 + 1;
      _Src = _Src + 1;
    } while (iVar2 < iVar1);
  }
  if (iVar2 == iVar1) {
    FUN_01180d50(4,0x70,0x71,0,0);
    return 0xffffffff;
  }
  if (7 < iVar2) {
    _Size = iVar1 + (-1 - iVar2);
    if ((int)_Size <= param_2) {
      memcpy(param_1,_Src,_Size);
      return _Size;
    }
    FUN_01180d50(4,0x70,0x6d,0,0);
    return 0xffffffff;
  }
  FUN_01180d50(4,0x70,0x67,0,0);
  return 0xffffffff;
}

// FUN_011aca60 @ 0x011aca60 (SporeApp(V2).c:2187001) [ci_lift]
undefined4 FUN_011aca60_ghidra(undefined1 *param_1, int param_2, void *param_3, size_t param_4)
{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  if (param_2 + -0xb < (int)param_4) {
    FUN_01180d50(4,0x6d,0x6e,0,0);
    return 0;
  }
  iVar2 = (param_2 - param_4) + -3;
  *param_1 = 0;
  param_1[1] = 2;
  pcVar5 = param_1 + 2;
  iVar3 = FUN_011785f0();
  if (iVar3 < 1) {
    return 0;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      cVar1 = *pcVar5;
      while (cVar1 == '\0') {
        iVar4 = FUN_011785f0();
        if (iVar4 < 1) {
          return 0;
        }
        cVar1 = *pcVar5;
      }
      iVar3 = iVar3 + 1;
      pcVar5 = pcVar5 + 1;
    } while (iVar3 < iVar2);
  }
  *pcVar5 = '\0';
  memcpy(pcVar5 + 1,param_3,param_4);
  return 1;
}

// FUN_011acb00 @ 0x011acb00 (SporeApp(V2).c:2187044)
size_t FUN_011acb00(void *param_1, int param_2, char *param_3, int param_4, int param_5)
{
  int iVar1;
  char cVar2;
  int iVar3;
  char *_Src;
  size_t _Size;
  
  if ((param_5 != param_4 + 1) || (_Src = param_3 + 1, *param_3 != '\x02')) {
    FUN_01180d50(4,0x71,0x6b,0,0);
    return 0xffffffff;
  }
  iVar1 = param_4 + -1;
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      cVar2 = *_Src;
      _Src = _Src + 1;
      if (cVar2 == '\0') break;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  if (iVar3 == iVar1) {
    FUN_01180d50(4,0x71,0x71,0,0);
    return 0xffffffff;
  }
  if (7 < iVar3) {
    _Size = iVar1 + (-1 - iVar3);
    if ((int)_Size <= param_2) {
      memcpy(param_1,_Src,_Size);
      return _Size;
    }
    FUN_01180d50(4,0x71,0x6d,0,0);
    return 0xffffffff;
  }
  FUN_01180d50(4,0x71,0x67,0,0);
  return 0xffffffff;
}

// FUN_011acbc0 @ 0x011acbc0 (SporeApp(V2).c:2187086)
undefined4 FUN_011acbc0(undefined1 *param_1, int param_2, void *param_3, size_t param_4)
{
  undefined1 *_Dst;
  int iVar1;
  
  iVar1 = (param_2 - param_4) + -2;
  if (iVar1 < 0) {
    FUN_01180d50(4,0x7f,0x6e,0,0);
    return 0xffffffff;
  }
  _Dst = param_1 + 1;
  if (iVar1 == 0) {
    *param_1 = 0x6a;
  }
  else {
    *param_1 = 0x6b;
    if (1 < iVar1) {
      memset(_Dst,0xbb,(param_2 - param_4) - 3);
      _Dst = param_1 + iVar1;
    }
    *_Dst = 0xba;
    _Dst = _Dst + 1;
  }
  memcpy(_Dst,param_3,param_4);
  _Dst[param_4] = 0xcc;
  return 1;
}

// FUN_011acc40 @ 0x011acc40 (SporeApp(V2).c:2187117) [code_label]
size_t FUN_011acc40(void *param_1, undefined4 param_2, char *param_3, int param_4, int param_5)
{
  extern uint LAB_011acc87();
  char cVar1;
  int iVar2;
  char *_Src;
  int iVar3;
  size_t _Size;
  
  if (param_5 == param_4) {
    cVar1 = *param_3;
    if ((cVar1 == 'j') || (cVar1 == 'k')) {
      _Src = param_3 + 1;
      if (cVar1 == 'k') {
        iVar3 = param_4 + -3;
        iVar2 = 0;
        if (0 < iVar3) {
          do {
            cVar1 = *_Src;
            _Src = _Src + 1;
            if (cVar1 == -0x46) break;
            if (cVar1 != -0x45) goto LAB_011acc87;
            iVar2 = iVar2 + 1;
          } while (iVar2 < iVar3);
        }
        _Size = iVar3 - iVar2;
        if (iVar2 == 0) {
LAB_011acc87: ;
          FUN_01180d50(4,0x80,0x8a,0,0);
          return 0xffffffff;
        }
      }
      else {
        _Size = param_4 - 2;
      }
      if (_Src[_Size] != -0x34) {
        FUN_01180d50(4,0x80,0x8b,0,0);
        return 0xffffffff;
      }
      memcpy(param_1,_Src,_Size);
      return _Size;
    }
  }
  FUN_01180d50(4,0x80,0x89,0,0);
  return 0xffffffff;
}

// FUN_011acd00 @ 0x011acd00 (SporeApp(V2).c:2187166) [ci_lift, code_label, frame, regvars]
undefined4 FUN_011acd00_ghidra(int *param_1, int *param_2, uint *param_3, int param_4)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_011ad0ef();
  uint uVar1;
  int *in_EAX;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
#define local_40 GHIDRA_FVAR(uint *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
  
  if (param_3[1] == 0) {
    FUN_01180d50(3,0x8a,0x67,0,0);
    return 0;
  }
  FUN_01187b00(param_4);
  piVar2 = FUN_01187b90(param_4);
  piVar3 = FUN_01187b90(param_4);
  piVar4 = FUN_01187b90(param_4);
  local_3c = in_EAX;
  if (in_EAX == (int *)0x0) {
    local_3c = FUN_01187b90(param_4);
  }
  if ((piVar4 != (int *)0x0) && (local_3c != (int *)0x0)) {
    uVar5 = FUN_0117a8e0((int *)param_3);
    uVar5 = uVar5 & 0x8000001f;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xffffffe0) + 1;
    }
    iVar6 = FUN_0119ee80(piVar4,(int *)param_3,-uVar5 + 0x20);
    if (iVar6 != 0) {
      uVar5 = -uVar5 + 0x40;
      piVar4[3] = 0;
      iVar6 = FUN_0119ee80(piVar3,param_2,uVar5);
      if (iVar6 != 0) {
        piVar3[3] = 0;
        if (piVar4[1] + 1 < piVar3[1]) {
          iVar6 = piVar3[1] + 1;
          piVar7 = piVar3;
          if (piVar3[2] < iVar6) {
            piVar7 = FUN_0117ab00(piVar3,iVar6);
          }
          if (piVar7 == (int *)0x0) goto LAB_011ad0ef;
          *(undefined4 *)(*piVar3 + piVar3[1] * 4) = 0;
          piVar3[1] = piVar3[1] + 1;
        }
        else {
          iVar6 = piVar4[1] + 2;
          piVar7 = piVar3;
          if (piVar3[2] < iVar6) {
            piVar7 = FUN_0117ab00(piVar3,iVar6);
          }
          if (piVar7 == (int *)0x0) goto LAB_011ad0ef;
          iVar6 = piVar3[1];
          if (iVar6 < piVar4[1] + 2) {
            do {
              *(undefined4 *)(*piVar3 + iVar6 * 4) = 0;
              iVar6 = iVar6 + 1;
            } while (iVar6 < piVar4[1] + 2);
          }
          piVar3[1] = piVar4[1] + 2;
        }
        iVar6 = piVar4[1];
        local_28 = piVar3[1] - iVar6;
        local_14 = (uint *)(*piVar3 + local_28 * 4);
        uVar1 = *(uint *)(*piVar4 + -4 + iVar6 * 4);
        if (iVar6 == 1) {
          local_34 = 0;
        }
        else {
          local_34 = *(uint *)(*piVar4 + -8 + iVar6 * 4);
        }
        local_40 = (uint *)(*piVar3 + -4 + piVar3[1] * 4);
        local_3c[3] = param_3[3] ^ param_2[3];
        piVar7 = local_3c;
        if (local_3c[2] < local_28 + 1) {
          piVar7 = FUN_0117ab00(local_3c,local_28 + 1);
        }
        if (piVar7 != (int *)0x0) {
          param_3 = (uint *)(*local_3c + -4 + local_28 * 4);
          local_28 = local_28 + -1;
          local_3c[1] = local_28;
          piVar7 = piVar2;
          if (piVar2[2] < iVar6 + 1) {
            piVar7 = FUN_0117ab00(piVar2,iVar6 + 1);
          }
          if (piVar7 != (int *)0x0) {
            if (local_3c[1] == 0) {
              local_3c[3] = 0;
            }
            else {
              param_3 = param_3 + -1;
            }
            if (0 < local_28) {
              do {
                uVar8 = local_40[-1];
                if (*local_40 == uVar1) {
                  uVar11 = 0xffffffff;
                }
                else {
                  uVar11 = FUN_011adfd0(*local_40,uVar8,uVar1);
                  uVar8 = uVar8 - uVar11 * uVar1;
                  iVar9 = (local_34 >> 0x10) * (uVar11 >> 0x10);
                  uVar13 = (local_34 >> 0x10) * (uVar11 & 0xffff);
                  uVar10 = (local_34 & 0xffff) * (uVar11 >> 0x10) + uVar13;
                  if (uVar10 < uVar13) {
                    iVar9 = iVar9 + 0x10000;
                  }
                  uVar12 = (local_34 & 0xffff) * (uVar11 & 0xffff) + uVar10 * 0x10000;
                  uVar13 = iVar9 + (uVar10 >> 0x10);
                  if (uVar12 < uVar10 * 0x10000) {
                    uVar13 = uVar13 + 1;
                  }
                  bVar14 = uVar13 == uVar8;
                  if (uVar8 <= uVar13) {
                    do {
                      if ((bVar14) && (uVar12 <= local_40[-2])) break;
                      uVar8 = uVar8 + uVar1;
                      uVar11 = uVar11 - 1;
                      if (uVar8 < uVar1) break;
                      if (uVar12 < local_34) {
                        uVar13 = uVar13 - 1;
                      }
                      uVar12 = uVar12 - local_34;
                      bVar14 = uVar13 == uVar8;
                    } while (uVar8 <= uVar13);
                  }
                }
                uVar8 = FUN_011add30((uint *)*piVar2,(uint *)*piVar4,iVar6,uVar11);
                *(uint *)(*piVar2 + iVar6 * 4) = uVar8;
                local_14 = local_14 + -1;
                iVar9 = bn_cmp_words((int *)local_14,local_14,(uint *)*piVar2,iVar6 + 1);
                if (iVar9 != 0) {
                  uVar11 = uVar11 - 1;
                  uVar8 = FUN_011ae100(local_14,local_14,(int *)*piVar4,iVar6);
                  if (uVar8 != 0) {
                    *local_40 = *local_40 + 1;
                  }
                }
                *param_3 = uVar11;
                local_40 = local_40 + -1;
                param_3 = param_3 + -1;
                local_28 = local_28 + -1;
              } while (local_28 != 0);
            }
            if (0 < piVar3[1]) {
              piVar2 = (int *)(*piVar3 + -4 + piVar3[1] * 4);
              do {
                iVar6 = *piVar2;
                piVar2 = piVar2 + -1;
                if (iVar6 != 0) break;
                piVar3[1] = piVar3[1] + -1;
              } while (0 < piVar3[1]);
            }
            if (param_1 != (int *)0x0) {
              iVar6 = param_2[3];
              FUN_0119efc0(param_1,piVar3,uVar5);
              if (param_1[1] != 0) {
                param_1[3] = iVar6;
              }
            }
            if (0 < local_3c[1]) {
              piVar2 = (int *)(*local_3c + -4 + local_3c[1] * 4);
              do {
                iVar6 = *piVar2;
                piVar2 = piVar2 + -1;
                if (iVar6 != 0) break;
                local_3c[1] = local_3c[1] + -1;
              } while (0 < local_3c[1]);
            }
            FUN_01187b50(param_4);
            return 1;
          }
        }
      }
    }
  }
LAB_011ad0ef: ;
  FUN_01187b50(param_4);
  return 0;
}
#undef local_40
#undef local_3c
#undef local_34
#undef local_28
#undef local_14

// FUN_011ad110 @ 0x011ad110 (SporeApp(V2).c:2187363) [ci_lift, frame]
undefined4 FUN_011ad110_ghidra(int *param_1, int *param_2, int *param_3, uint *param_4, int param_5)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (((*(byte *)(param_3 + 4) & 4) != 0) || ((param_4[4] & 4) != 0)) {
    uVar10 = FUN_011acd00(param_2,param_3,param_4,param_5);
    return uVar10;
  }
  if (param_4[1] == 0) {
    FUN_01180d50(3,0x6b,0x67,0,0);
  }
  else {
    iVar2 = BN_CTX_get(param_3,(int *)param_4);
    if (-1 < iVar2) {
      FUN_01187b00(param_5);
      piVar3 = FUN_01187b90(param_5);
      piVar4 = FUN_01187b90(param_5);
      piVar5 = FUN_01187b90(param_5);
      if (param_1 == (int *)0x0) {
        param_1 = FUN_01187b90(param_5);
      }
      if ((piVar5 != (int *)0x0) && (param_1 != (int *)0x0)) {
        uVar6 = FUN_0117a8e0((int *)param_4);
        uVar6 = uVar6 & 0x8000001f;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xffffffe0) + 1;
        }
        iVar2 = FUN_0119ee80(piVar5,(int *)param_4,-uVar6 + 0x20);
        if (iVar2 != 0) {
          uVar6 = -uVar6 + 0x40;
          piVar5[3] = 0;
          iVar2 = FUN_0119ee80(piVar4,param_3,uVar6);
          if (iVar2 != 0) {
            piVar4[3] = 0;
            iVar2 = piVar5[1];
            local_28 = piVar4[1] - iVar2;
            local_8 = 0;
            local_14 = (uint *)(*piVar4 + local_28 * 4);
            local_c = piVar4[2] - local_28;
            uVar1 = *(uint *)(*piVar5 + -4 + iVar2 * 4);
            if (iVar2 == 1) {
              local_30 = 0;
            }
            else {
              local_30 = *(uint *)(*piVar5 + -8 + iVar2 * 4);
            }
            local_3c = (uint *)(*piVar4 + -4 + piVar4[1] * 4);
            param_1[3] = param_4[3] ^ param_3[3];
            piVar7 = param_1;
            local_10 = iVar2;
            if (param_1[2] < local_28 + 1) {
              piVar7 = FUN_0117ab00(param_1,local_28 + 1);
            }
            if (piVar7 != (int *)0x0) {
              local_38 = (uint *)(*param_1 + -4 + local_28 * 4);
              param_1[1] = local_28;
              piVar7 = piVar3;
              if (piVar3[2] < iVar2 + 1) {
                piVar7 = FUN_0117ab00(piVar3,iVar2 + 1);
              }
              if (piVar7 != (int *)0x0) {
                iVar8 = BN_CTX_get((int *)&local_14,piVar5);
                if (iVar8 < 0) {
                  param_1[1] = param_1[1] + -1;
                }
                else {
                  bn_cmp_words((int *)local_14,local_14,(uint *)*piVar5,iVar2);
                  *local_38 = 1;
                }
                if (param_1[1] == 0) {
                  param_1[3] = 0;
                }
                else {
                  local_38 = local_38 + -1;
                }
                local_28 = local_28 + -1;
                if (0 < local_28) {
                  do {
                    uVar9 = local_3c[-1];
                    if (*local_3c == uVar1) {
                      uVar12 = 0xffffffff;
                    }
                    else {
                      uVar12 = FUN_011adfd0(*local_3c,uVar9,uVar1);
                      uVar9 = uVar9 - uVar12 * uVar1;
                      iVar8 = (local_30 >> 0x10) * (uVar12 >> 0x10);
                      uVar14 = (local_30 >> 0x10) * (uVar12 & 0xffff);
                      uVar11 = (local_30 & 0xffff) * (uVar12 >> 0x10) + uVar14;
                      if (uVar11 < uVar14) {
                        iVar8 = iVar8 + 0x10000;
                      }
                      uVar13 = (local_30 & 0xffff) * (uVar12 & 0xffff) + uVar11 * 0x10000;
                      uVar14 = iVar8 + (uVar11 >> 0x10);
                      if (uVar13 < uVar11 * 0x10000) {
                        uVar14 = uVar14 + 1;
                      }
                      bVar15 = uVar14 == uVar9;
                      if (uVar9 <= uVar14) {
                        do {
                          if ((bVar15) && (uVar13 <= local_3c[-2])) break;
                          uVar9 = uVar9 + uVar1;
                          uVar12 = uVar12 - 1;
                          if (uVar9 < uVar1) break;
                          if (uVar13 < local_30) {
                            uVar14 = uVar14 - 1;
                          }
                          uVar13 = uVar13 - local_30;
                          bVar15 = uVar14 == uVar9;
                        } while (uVar9 <= uVar14);
                      }
                    }
                    uVar9 = FUN_011add30((uint *)*piVar3,(uint *)*piVar5,iVar2,uVar12);
                    *(uint *)(*piVar3 + iVar2 * 4) = uVar9;
                    local_14 = local_14 + -1;
                    iVar8 = bn_cmp_words((int *)local_14,local_14,(uint *)*piVar3,iVar2 + 1);
                    if (iVar8 != 0) {
                      uVar12 = uVar12 - 1;
                      uVar9 = FUN_011ae100(local_14,local_14,(int *)*piVar5,iVar2);
                      if (uVar9 != 0) {
                        *local_3c = *local_3c + 1;
                      }
                    }
                    *local_38 = uVar12;
                    local_3c = local_3c + -1;
                    local_38 = local_38 + -1;
                    local_28 = local_28 + -1;
                  } while (local_28 != 0);
                }
                if (0 < piVar4[1]) {
                  piVar3 = (int *)(*piVar4 + -4 + piVar4[1] * 4);
                  do {
                    iVar2 = *piVar3;
                    piVar3 = piVar3 + -1;
                    if (iVar2 != 0) break;
                    piVar4[1] = piVar4[1] + -1;
                  } while (0 < piVar4[1]);
                }
                if (param_2 != (int *)0x0) {
                  iVar2 = param_3[3];
                  FUN_0119efc0(param_2,piVar4,uVar6);
                  if (param_2[1] != 0) {
                    param_2[3] = iVar2;
                  }
                }
                FUN_01187b50(param_5);
                return 1;
              }
            }
          }
        }
      }
      FUN_01187b50(param_5);
      return 0;
    }
    if ((param_2 == (int *)0x0) || (piVar3 = FUN_0117ab40(param_2,param_3), piVar3 != (int *)0x0)) {
      if (param_1 != (int *)0x0) {
        FUN_0117ac20(param_1,0);
      }
      return 1;
    }
  }
  return 0;
}
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_011ad520 @ 0x011ad520 (SporeApp(V2).c:2187552)
undefined4 FUN_011ad520(int *param_1, int *param_2, uint *param_3, int param_4)
{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_011ad110((int *)0x0,param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1[3] == 0) {
    return 1;
  }
  pcVar2 = FUN_01189430;
  if (param_3[3] == 0) {
    pcVar2 = FUN_01189500;
  }
  uVar3 = (*pcVar2)(param_1,param_1,param_3);
  return uVar3;
}

// FUN_011ad570 @ 0x011ad570 (SporeApp(V2).c:2187576)
void FUN_011ad570(int *param_1, int *param_2, int *param_3, uint *param_4, int param_5)
{
  int iVar1;
  
  iVar1 = FUN_01189500(param_1,param_2,param_3);
  if (iVar1 == 0) {
    return;
  }
  FUN_011ad520(param_1,param_1,param_4,param_5);
  return;
}

// FUN_011ad5b0 @ 0x011ad5b0 (SporeApp(V2).c:2187591)
undefined4 FUN_011ad5b0(int *param_1, undefined4 *param_2, undefined4 *param_3, int *param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_01189220(param_1,param_2,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = BN_CTX_get(param_1,param_4);
  if (-1 < iVar1) {
    uVar2 = FUN_011892f0(param_1,param_1,param_4);
    return uVar2;
  }
  return 1;
}

// FUN_011ad600 @ 0x011ad600 (SporeApp(V2).c:2187611)
undefined4 FUN_011ad600(int *param_1, int *param_2, int *param_3, int *param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_01189430(param_1,param_2,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1[3] != 0) {
    uVar2 = FUN_01189500(param_1,param_1,param_4);
    return uVar2;
  }
  return 1;
}

// FUN_011ad640 @ 0x011ad640 (SporeApp(V2).c:2187630) [ci_lift]
undefined4 FUN_011ad640_ghidra(int *param_1, int *param_2, int *param_3, uint *param_4, int param_5)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  FUN_01187b00(param_5);
  piVar1 = FUN_01187b90(param_5);
  if (piVar1 != (int *)0x0) {
    if (param_2 == param_3) {
      iVar2 = FUN_011c82d0(piVar1,param_2,param_5);
    }
    else {
      iVar2 = FUN_01188f90(piVar1,param_2,param_3,param_5);
    }
    if (iVar2 != 0) {
      iVar2 = FUN_011ad520(param_1,piVar1,param_4,param_5);
      if (iVar2 != 0) {
        uVar3 = 1;
      }
    }
  }
  FUN_01187b50(param_5);
  return uVar3;
}

// FUN_011ad6c0 @ 0x011ad6c0 (SporeApp(V2).c:2187660) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011ad6c0_ghidra(int *param_1, int *param_2, uint *param_3, int param_4)
{
  int iVar1;
  
  iVar1 = FUN_011c82d0(param_1,param_2,param_4);
  if (iVar1 == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  return (undefined4)FUN_011ad110((int *)0x0,param_1,param_1,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011ad700 @ 0x011ad700 (SporeApp(V2).c:2187675)
undefined4 FUN_011ad700(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0119ed30(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = BN_add(param_1,param_3);
  if (-1 < (int)uVar2) {
    uVar3 = FUN_01189430(param_1,param_1,param_3);
    return uVar3;
  }
  return 1;
}

// FUN_011ad750 @ 0x011ad750 (SporeApp(V2).c:2187696)
undefined4 FUN_011ad750(int *param_1, int *param_2, uint param_3, int *param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_1 != param_2) && (piVar1 = FUN_0117ab40(param_1,param_2), piVar1 == (int *)0x0)) {
    return 0;
  }
  do {
    if ((int)param_3 < 1) {
      return 1;
    }
    iVar2 = FUN_0117a8e0(param_1);
    iVar3 = FUN_0117a8e0(param_4);
    uVar4 = iVar3 - iVar2;
    if ((int)uVar4 < 0) {
      FUN_01180d50(3,0x77,0x6e,0,0);
      return 0;
    }
    if ((int)param_3 < (int)uVar4) {
      uVar4 = param_3;
    }
    if (uVar4 == 0) {
      iVar2 = FUN_0119ed30(param_1,param_1);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_0119ee80(param_1,param_1,uVar4);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = -uVar4;
    }
    param_3 = param_3 + iVar2;
    uVar4 = BN_add(param_1,param_4);
  } while (((int)uVar4 < 0) || (iVar2 = FUN_01189430(param_1,param_1,param_4), iVar2 != 0));
  return 0;
}

// ENGINE_set_DSA @ 0x011ad810 (SporeApp(V2).c:2187743) [ci_lift, code_label, frame, regvars]
undefined4 ENGINE_set_DSA_ghidra(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_011ad985();
  byte bVar1;
  int in_EAX;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  size_t sVar6;
#define local_11 GHIDRA_FVAR(byte, 0x11)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(byte, 0xc)
#define local_8 GHIDRA_FVAR(__time64_t, 0x8)
  
  local_10 = 0;
  if (this == (void *)0x0) {
    FUN_0117ac20(param_1,0);
    return 1;
  }
  sVar6 = (int)((int)this + 7 + ((int)this + 7 >> 0x1f & 7U)) >> 3;
  uVar5 = (int)this - 1U & 0x80000007;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
  }
  bVar1 = (byte)uVar5;
  pbVar2 = ERR_put_error_166c90(sVar6,".\\crypto\\bn\\bn_rand.c",0x86);
  if (pbVar2 == (byte *)0x0) {
    FUN_01180d50(3,0x7f,0x41,0,0);
    return 0;
  }
  _time64(&local_8);
  FUN_01178580(&local_8,8,0);
  if (in_EAX == 0) {
    iVar3 = FUN_011785f0();
    if (iVar3 < 1) goto LAB_011ad985;
  }
  else {
    iVar3 = FUN_01178650();
    if (iVar3 == -1) goto LAB_011ad985;
    if ((in_EAX == 2) && (iVar3 = 0, 0 < (int)sVar6)) {
      do {
        FUN_01178650();
        if ((local_11 < 0x80) || (iVar3 < 1)) {
          if (local_11 < 0x2a) {
            pbVar2[iVar3] = 0;
          }
          else if (local_11 < 0x54) {
            pbVar2[iVar3] = 0xff;
          }
        }
        else {
          pbVar2[iVar3] = pbVar2[iVar3 + -1];
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)sVar6);
    }
  }
  if (param_2 != -1) {
    if (param_2 == 0) {
      *pbVar2 = *pbVar2 | '\x01' << (bVar1 & 0x1f);
    }
    else if (uVar5 == 0) {
      pbVar2[1] = pbVar2[1] | 0x80;
      *pbVar2 = 1;
    }
    else {
      *pbVar2 = *pbVar2 | '\x03' << (bVar1 - 1 & 0x1f);
    }
  }
  local_c = (byte)(0xff << (bVar1 + 1 & 0x1f));
  *pbVar2 = *pbVar2 & ~local_c;
  if (param_3 != 0) {
    pbVar2[sVar6 - 1] = pbVar2[sVar6 - 1] | 1;
  }
  piVar4 = FUN_0117ac80(pbVar2,sVar6,param_1);
  if (piVar4 != (int *)0x0) {
    local_10 = 1;
  }
LAB_011ad985: ;
  FUN_01183810(pbVar2,sVar6);
  CRYPTO_free_1654c0(pbVar2);
  return local_10;
}
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_011ad9b0 @ 0x011ad9b0 (SporeApp(V2).c:2187830) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011ad9b0_ghidra(int *param_1, void *param_2, int param_3, int param_4)
{
  return (undefined4)ENGINE_set_DSA(param_2,param_1,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011ad9d0 @ 0x011ad9d0 (SporeApp(V2).c:2187839) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011ad9d0_ghidra(int *param_1, void *param_2, int param_3, int param_4)
{
  return (undefined4)ENGINE_set_DSA(param_2,param_1,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011ada00 @ 0x011ada00 (SporeApp(V2).c:2187848) [ci_lift, code_label, regvars]
undefined4 FUN_011ada00_ghidra(int param_1)
{
  extern uint LAB_011adb0c();
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int *unaff_ESI;
  int *unaff_EDI;
  
  pcVar3 = FUN_011ad9d0;
  if (param_1 == 0) {
    pcVar3 = FUN_011ad9b0;
  }
  param_1 = 100;
  if ((unaff_EDI[3] != 0) || (unaff_EDI[1] == 0)) {
    FUN_01180d50(3,0x7a,0x73,0,0);
    return 0;
  }
  iVar1 = FUN_0117a8e0(unaff_EDI);
  if (iVar1 == 1) {
    FUN_0117ac20(unaff_ESI,0);
    return 1;
  }
  uVar2 = ec_wNAF_mul(unaff_EDI,iVar1 + -2);
  if ((uVar2 == 0) && (uVar2 = ec_wNAF_mul(unaff_EDI,iVar1 + -3), uVar2 == 0)) {
    while ((iVar1 = (*pcVar3)(), iVar1 != 0 &&
           ((uVar2 = BN_add(unaff_ESI,unaff_EDI), (int)uVar2 < 0 ||
            ((iVar1 = FUN_01189430(unaff_ESI,unaff_ESI,unaff_EDI), iVar1 != 0 &&
             ((uVar2 = BN_add(unaff_ESI,unaff_EDI), (int)uVar2 < 0 ||
              (iVar1 = FUN_01189430(unaff_ESI,unaff_ESI,unaff_EDI), iVar1 != 0))))))))) {
      param_1 = param_1 + -1;
      if (param_1 == 0) {
LAB_011adb0c: ;
        FUN_01180d50(3,0x7a,0x71,0,0);
        return 0;
      }
      uVar2 = BN_add(unaff_ESI,unaff_EDI);
      if ((int)uVar2 < 0) {
        return 1;
      }
    }
  }
  else {
    while (iVar1 = (*pcVar3)(), iVar1 != 0) {
      param_1 = param_1 + -1;
      if (param_1 == 0) goto LAB_011adb0c;
      uVar2 = BN_add(unaff_ESI,unaff_EDI);
      if ((int)uVar2 < 0) {
        return 1;
      }
    }
  }
  return 0;
}

// FUN_011adb40 @ 0x011adb40 (SporeApp(V2).c:2187905) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011adb40_ghidra(void)
{
  return (undefined4)FUN_011ada00(0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011adb60 @ 0x011adb60 (SporeApp(V2).c:2187914)
uint FUN_011adb60(uint *param_1, uint *param_2, int param_3, uint param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_4;
  
  uVar1 = 0;
  if (param_3 < 1) {
    return uVar1;
  }
  uVar5 = param_4 & 0xffff;
  uVar6 = param_4 >> 0x10;
  while( true ) {
    uVar4 = *param_2 & 0xffff;
    uVar2 = *param_2 >> 0x10;
    iVar7 = uVar2 * uVar6;
    uVar2 = uVar2 * uVar5;
    uVar3 = uVar4 * uVar6 + uVar2;
    if (uVar3 < uVar2) {
      iVar7 = iVar7 + 0x10000;
    }
    uVar4 = uVar4 * uVar5 + uVar3 * 0x10000;
    uVar2 = iVar7 + (uVar3 >> 0x10);
    if (uVar4 < uVar3 * 0x10000) {
      uVar2 = uVar2 + 1;
    }
    uVar4 = uVar4 + uVar1;
    if (uVar4 < uVar1) {
      uVar2 = uVar2 + 1;
    }
    uVar4 = uVar4 + *param_1;
    if (uVar4 < *param_1) {
      uVar2 = uVar2 + 1;
    }
    *param_1 = uVar4;
    if (param_3 == 1) {
      return uVar2;
    }
    uVar4 = param_2[1] & 0xffff;
    uVar1 = param_2[1] >> 0x10;
    iVar7 = uVar1 * uVar6;
    uVar1 = uVar1 * uVar5;
    uVar3 = uVar4 * uVar6 + uVar1;
    if (uVar3 < uVar1) {
      iVar7 = iVar7 + 0x10000;
    }
    uVar1 = uVar4 * uVar5 + uVar3 * 0x10000;
    local_4 = iVar7 + (uVar3 >> 0x10);
    if (uVar1 < uVar3 * 0x10000) {
      local_4 = local_4 + 1;
    }
    uVar1 = uVar1 + uVar2;
    if (uVar1 < uVar2) {
      local_4 = local_4 + 1;
    }
    uVar1 = uVar1 + param_1[1];
    if (uVar1 < param_1[1]) {
      local_4 = local_4 + 1;
    }
    param_1[1] = uVar1;
    if (param_3 == 2) {
      return local_4;
    }
    uVar3 = param_2[2] & 0xffff;
    uVar1 = param_2[2] >> 0x10;
    iVar7 = uVar1 * uVar6;
    uVar1 = uVar1 * uVar5;
    uVar2 = uVar3 * uVar6 + uVar1;
    if (uVar2 < uVar1) {
      iVar7 = iVar7 + 0x10000;
    }
    uVar1 = uVar3 * uVar5 + uVar2 * 0x10000;
    uVar3 = iVar7 + (uVar2 >> 0x10);
    if (uVar1 < uVar2 * 0x10000) {
      uVar3 = uVar3 + 1;
    }
    uVar1 = uVar1 + local_4;
    if (uVar1 < local_4) {
      uVar3 = uVar3 + 1;
    }
    uVar1 = uVar1 + param_1[2];
    if (uVar1 < param_1[2]) {
      uVar3 = uVar3 + 1;
    }
    param_1[2] = uVar1;
    if (param_3 == 3) break;
    uVar4 = param_2[3] & 0xffff;
    uVar1 = param_2[3] >> 0x10;
    iVar7 = uVar1 * uVar6;
    uVar1 = uVar1 * uVar5;
    uVar2 = uVar4 * uVar6 + uVar1;
    if (uVar2 < uVar1) {
      iVar7 = iVar7 + 0x10000;
    }
    uVar4 = uVar4 * uVar5 + uVar2 * 0x10000;
    uVar1 = iVar7 + (uVar2 >> 0x10);
    if (uVar4 < uVar2 * 0x10000) {
      uVar1 = uVar1 + 1;
    }
    uVar4 = uVar4 + uVar3;
    if (uVar4 < uVar3) {
      uVar1 = uVar1 + 1;
    }
    uVar4 = uVar4 + param_1[3];
    if (uVar4 < param_1[3]) {
      uVar1 = uVar1 + 1;
    }
    param_3 = param_3 + -4;
    param_1[3] = uVar4;
    if (param_3 == 0) {
      return uVar1;
    }
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  }
  return uVar3;
}

// FUN_011add30 @ 0x011add30 (SporeApp(V2).c:2188040)
uint FUN_011add30(uint *param_1, uint *param_2, int param_3, uint param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_4;
  
  uVar1 = 0;
  if (param_3 < 1) {
    return uVar1;
  }
  uVar5 = param_4 & 0xffff;
  uVar6 = param_4 >> 0x10;
  while( true ) {
    uVar4 = *param_2 & 0xffff;
    uVar2 = *param_2 >> 0x10;
    iVar7 = uVar2 * uVar6;
    uVar2 = uVar2 * uVar5;
    uVar3 = uVar4 * uVar6 + uVar2;
    if (uVar3 < uVar2) {
      iVar7 = iVar7 + 0x10000;
    }
    uVar4 = uVar4 * uVar5 + uVar3 * 0x10000;
    uVar2 = iVar7 + (uVar3 >> 0x10);
    if (uVar4 < uVar3 * 0x10000) {
      uVar2 = uVar2 + 1;
    }
    uVar4 = uVar4 + uVar1;
    if (uVar4 < uVar1) {
      uVar2 = uVar2 + 1;
    }
    *param_1 = uVar4;
    if (param_3 == 1) {
      return uVar2;
    }
    uVar4 = param_2[1] & 0xffff;
    uVar1 = param_2[1] >> 0x10;
    iVar7 = uVar1 * uVar6;
    uVar1 = uVar1 * uVar5;
    uVar3 = uVar4 * uVar6 + uVar1;
    if (uVar3 < uVar1) {
      iVar7 = iVar7 + 0x10000;
    }
    uVar1 = uVar4 * uVar5 + uVar3 * 0x10000;
    local_4 = iVar7 + (uVar3 >> 0x10);
    if (uVar1 < uVar3 * 0x10000) {
      local_4 = local_4 + 1;
    }
    uVar1 = uVar1 + uVar2;
    if (uVar1 < uVar2) {
      local_4 = local_4 + 1;
    }
    param_1[1] = uVar1;
    if (param_3 == 2) break;
    uVar3 = param_2[2] & 0xffff;
    uVar1 = param_2[2] >> 0x10;
    iVar7 = uVar1 * uVar6;
    uVar1 = uVar1 * uVar5;
    uVar2 = uVar3 * uVar6 + uVar1;
    if (uVar2 < uVar1) {
      iVar7 = iVar7 + 0x10000;
    }
    uVar1 = uVar3 * uVar5 + uVar2 * 0x10000;
    uVar3 = iVar7 + (uVar2 >> 0x10);
    if (uVar1 < uVar2 * 0x10000) {
      uVar3 = uVar3 + 1;
    }
    uVar1 = uVar1 + local_4;
    if (uVar1 < local_4) {
      uVar3 = uVar3 + 1;
    }
    param_1[2] = uVar1;
    if (param_3 == 3) {
      return uVar3;
    }
    uVar4 = param_2[3] & 0xffff;
    uVar1 = param_2[3] >> 0x10;
    iVar7 = uVar1 * uVar6;
    uVar1 = uVar1 * uVar5;
    uVar2 = uVar4 * uVar6 + uVar1;
    if (uVar2 < uVar1) {
      iVar7 = iVar7 + 0x10000;
    }
    uVar4 = uVar4 * uVar5 + uVar2 * 0x10000;
    uVar1 = iVar7 + (uVar2 >> 0x10);
    if (uVar4 < uVar2 * 0x10000) {
      uVar1 = uVar1 + 1;
    }
    uVar4 = uVar4 + uVar3;
    if (uVar4 < uVar3) {
      uVar1 = uVar1 + 1;
    }
    param_3 = param_3 + -4;
    param_1[3] = uVar4;
    if (param_3 == 0) {
      return uVar1;
    }
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  }
  return local_4;
}

// bn_add_words @ 0x011adee0 (SporeApp(V2).c:2188150)
void bn_add_words(uint *param_1, uint *param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (0 < param_3) {
    while( true ) {
      uVar2 = *param_2 & 0xffff;
      uVar4 = *param_2 >> 0x10;
      uVar1 = uVar2 * uVar4 * 0x20000;
      uVar3 = uVar2 * uVar2 + uVar1;
      uVar2 = uVar4 * uVar4 + (uVar2 * uVar4 >> 0xf);
      if (uVar3 < uVar1) {
        uVar2 = uVar2 + 1;
      }
      *param_1 = uVar3;
      param_1[1] = uVar2;
      if (param_3 == 1) break;
      uVar2 = param_2[1] & 0xffff;
      uVar4 = param_2[1] >> 0x10;
      uVar1 = uVar2 * uVar4 * 0x20000;
      uVar3 = uVar2 * uVar2 + uVar1;
      uVar2 = uVar4 * uVar4 + (uVar2 * uVar4 >> 0xf);
      if (uVar3 < uVar1) {
        uVar2 = uVar2 + 1;
      }
      param_1[2] = uVar3;
      param_1[3] = uVar2;
      if (param_3 == 2) {
        return;
      }
      uVar2 = param_2[2] & 0xffff;
      uVar4 = param_2[2] >> 0x10;
      uVar1 = uVar2 * uVar4 * 0x20000;
      uVar3 = uVar2 * uVar2 + uVar1;
      uVar2 = uVar4 * uVar4 + (uVar2 * uVar4 >> 0xf);
      if (uVar3 < uVar1) {
        uVar2 = uVar2 + 1;
      }
      param_1[4] = uVar3;
      param_1[5] = uVar2;
      if (param_3 == 3) {
        return;
      }
      uVar2 = param_2[3] & 0xffff;
      uVar4 = param_2[3] >> 0x10;
      uVar1 = uVar2 * uVar4 * 0x20000;
      uVar3 = uVar2 * uVar2 + uVar1;
      uVar2 = uVar4 * uVar4 + (uVar2 * uVar4 >> 0xf);
      if (uVar3 < uVar1) {
        uVar2 = uVar2 + 1;
      }
      param_3 = param_3 + -4;
      param_1[6] = uVar3;
      param_1[7] = uVar2;
      if (param_3 == 0) {
        return;
      }
      param_2 = param_2 + 4;
      param_1 = param_1 + 8;
    }
  }
  return;
}

// FUN_011adfd0 @ 0x011adfd0 (SporeApp(V2).c:2188220)
uint FUN_011adfd0(uint param_1, uint param_2, uint param_3)
{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = 2;
  if (param_3 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_0117a890(param_3);
  if (param_3 <= param_1) {
    param_1 = param_1 - param_3;
  }
  if (0x20 - iVar1 != 0) {
    bVar3 = (byte)(0x20 - iVar1);
    param_3 = param_3 << (bVar3 & 0x1f);
    param_1 = param_1 << (bVar3 & 0x1f) | param_2 >> (0x20 - bVar3 & 0x1f);
    param_2 = param_2 << (bVar3 & 0x1f);
  }
  uVar5 = param_3 >> 0x10;
  do {
    if (param_1 >> 0x10 == uVar5) {
      uVar2 = 0xffff;
    }
    else {
      uVar2 = param_1 / uVar5;
    }
    iVar1 = uVar2 * uVar5;
    uVar6 = uVar2 * (param_3 & 0xffff);
    uVar4 = param_1 - iVar1;
    if ((uVar4 & 0xffff0000) == 0) {
      do {
        if (uVar6 <= (uVar4 << 0x10 | param_2 >> 0x10)) break;
        uVar6 = uVar6 - (param_3 & 0xffff);
        iVar1 = iVar1 - uVar5;
        uVar4 = param_1 - iVar1;
        uVar2 = uVar2 - 1;
      } while ((uVar4 & 0xffff0000) == 0);
    }
    uVar4 = iVar1 + (uVar6 >> 0x10);
    if (param_2 < uVar6 * 0x10000) {
      uVar4 = uVar4 + 1;
    }
    if (param_1 < uVar4) {
      param_1 = param_1 + param_3;
      uVar2 = uVar2 - 1;
    }
    local_c = local_c + -1;
    if (local_c == 0) {
      return uVar2 | local_8;
    }
    local_8 = uVar2 << 0x10;
    param_1 = (param_1 - uVar4) * 0x10000 | param_2 + uVar6 * -0x10000 >> 0x10;
    param_2 = param_2 * 0x10000;
  } while( true );
}

// FUN_011ae100 @ 0x011ae100 (SporeApp(V2).c:2188352)
uint FUN_011ae100(uint *param_1, uint *param_2, int *param_3, int param_4)
{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_4 < 1) {
    return 0;
  }
  uVar5 = *param_3 + *param_2;
  uVar3 = (uint)(uVar5 < *param_2);
  iVar4 = param_4 + -1;
  *param_1 = uVar5;
  while( true ) {
    if (iVar4 < 1) {
      return uVar3;
    }
    uVar5 = param_2[1] + uVar3;
    uVar3 = (uint)(uVar5 < uVar3) + (uint)(param_3[1] + uVar5 < uVar5);
    param_1[1] = param_3[1] + uVar5;
    if (iVar4 + -1 < 1) {
      return uVar3;
    }
    uVar5 = param_2[2] + uVar3;
    uVar3 = (uint)(uVar5 < uVar3) + (uint)(param_3[2] + uVar5 < uVar5);
    param_1[2] = param_3[2] + uVar5;
    if (iVar4 + -2 < 1) {
      return uVar3;
    }
    uVar5 = param_2[3] + uVar3;
    uVar3 = (uint)(uVar5 < uVar3) + (uint)(param_3[3] + uVar5 < uVar5);
    param_1[3] = param_3[3] + uVar5;
    if (iVar4 + -3 < 1) break;
    puVar1 = param_2 + 4;
    piVar2 = param_3 + 4;
    param_2 = param_2 + 4;
    uVar5 = *puVar1 + uVar3;
    param_3 = param_3 + 4;
    param_1 = param_1 + 4;
    iVar4 = iVar4 + -4;
    uVar3 = (uint)(uVar5 < uVar3) + (uint)(*piVar2 + uVar5 < uVar5);
    *param_1 = *piVar2 + uVar5;
  }
  return uVar3;
}

// bn_cmp_words @ 0x011ae1f0 (SporeApp(V2).c:2188403) [ci_lift, unknown_ret]
undefined4 bn_cmp_words_ghidra(int *param_1, uint *param_2, uint *param_3, int param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_4 < 1) {
    return GHIDRA_UNKNOWN_RET;
  }
  while( true ) {
    uVar1 = *param_2;
    uVar2 = *param_3;
    *param_1 = (uVar1 - uVar2) - uVar3;
    if (uVar1 != uVar2) {
      uVar3 = (uint)(uVar1 < uVar2);
    }
    if (param_4 + -1 < 1) {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar1 = param_2[1];
    uVar2 = param_3[1];
    param_1[1] = (uVar1 - uVar2) - uVar3;
    if (uVar1 != uVar2) {
      uVar3 = (uint)(uVar1 < uVar2);
    }
    if (param_4 + -2 < 1) break;
    uVar1 = param_2[2];
    uVar2 = param_3[2];
    param_1[2] = (uVar1 - uVar2) - uVar3;
    if (uVar1 != uVar2) {
      uVar3 = (uint)(uVar1 < uVar2);
    }
    if (param_4 + -3 < 1) {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar1 = param_2[3];
    uVar2 = param_3[3];
    param_1[3] = (uVar1 - uVar2) - uVar3;
    if (uVar1 != uVar2) {
      uVar3 = (uint)(uVar1 < uVar2);
    }
    param_4 = param_4 + -4;
    if (param_4 < 1) {
      return GHIDRA_UNKNOWN_RET;
    }
    param_2 = param_2 + 4;
    param_3 = param_3 + 4;
    param_1 = param_1 + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011ae2b0 @ 0x011ae2b0 (SporeApp(V2).c:2188459)
void FUN_011ae2b0(uint *param_1, ushort *param_2, ushort *param_3)
{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint local_8;
  uint local_4;
  
  puVar2 = param_2;
  uVar1 = *param_2;
  iVar8 = (uint)param_2[1] * (uint)param_3[1];
  uVar4 = (uint)param_2[1] * (uint)*param_3;
  uVar3 = (uint)uVar1 * (uint)param_3[1] + uVar4;
  if (uVar3 < uVar4) {
    iVar8 = iVar8 + 0x10000;
  }
  param_2 = (ushort *)(iVar8 + (uVar3 >> 0x10));
  uVar4 = (uint)uVar1 * (uint)*param_3 + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  *param_1 = uVar4;
  iVar8 = (uint)puVar2[1] * (uint)param_3[3];
  uVar4 = (uint)puVar2[1] * (uint)param_3[2];
  uVar3 = (uint)*puVar2 * (uint)param_3[3] + uVar4;
  if (uVar3 < uVar4) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar4 = (uint)*puVar2 * (uint)param_3[2] + uVar3 * 0x10000;
  iVar8 = iVar8 + (uVar3 >> 0x10);
  if (uVar4 < uVar3 * 0x10000) {
    iVar8 = iVar8 + 1;
  }
  if ((int)param_2 + uVar4 < uVar4) {
    iVar8 = iVar8 + 1;
  }
  iVar9 = (uint)puVar2[3] * (uint)param_3[1];
  uVar5 = (uint)puVar2[3] * (uint)*param_3;
  uVar3 = (uint)puVar2[2] * (uint)param_3[1] + uVar5;
  if (uVar3 < uVar5) {
    iVar9 = iVar9 + 0x10000;
  }
  uVar6 = (uint)puVar2[2] * (uint)*param_3 + uVar3 * 0x10000;
  uVar5 = iVar9 + (uVar3 >> 0x10);
  if (uVar6 < uVar3 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar3 = (int)param_2 + uVar4 + uVar6;
  if (uVar3 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  local_8 = (uint)(iVar8 + uVar5 < uVar5);
  param_1[1] = uVar3;
  iVar9 = (uint)puVar2[5] * (uint)param_3[1];
  uVar4 = (uint)puVar2[5] * (uint)*param_3;
  uVar3 = (uint)puVar2[4] * (uint)param_3[1] + uVar4;
  if (uVar3 < uVar4) {
    iVar9 = iVar9 + 0x10000;
  }
  uVar6 = (uint)puVar2[4] * (uint)*param_3 + uVar3 * 0x10000;
  uVar4 = iVar9 + (uVar3 >> 0x10);
  if (uVar6 < uVar3 * 0x10000) {
    uVar4 = uVar4 + 1;
  }
  uVar3 = iVar8 + uVar5 + uVar6;
  if (uVar3 < uVar6) {
    uVar4 = uVar4 + 1;
  }
  local_4 = (uint)(local_8 + uVar4 < uVar4);
  iVar8 = (uint)puVar2[3] * (uint)param_3[3];
  uVar6 = (uint)puVar2[3] * (uint)param_3[2];
  uVar5 = (uint)puVar2[2] * (uint)param_3[3] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[2] * (uint)param_3[2] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = local_8 + uVar4 + uVar6;
  if (uVar4 < uVar6) {
    local_4 = local_4 + 1;
  }
  iVar8 = (uint)puVar2[1] * (uint)param_3[5];
  uVar6 = (uint)puVar2[1] * (uint)param_3[4];
  uVar5 = (uint)*puVar2 * (uint)param_3[5] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)*puVar2 * (uint)param_3[4] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    local_4 = local_4 + 1;
  }
  param_1[2] = uVar3;
  iVar8 = (uint)puVar2[1] * (uint)param_3[7];
  uVar5 = (uint)puVar2[1] * (uint)param_3[6];
  uVar3 = (uint)*puVar2 * (uint)param_3[7] + uVar5;
  if (uVar3 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)*puVar2 * (uint)param_3[6] + uVar3 * 0x10000;
  uVar5 = iVar8 + (uVar3 >> 0x10);
  if (uVar6 < uVar3 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  param_2 = (ushort *)(uint)(local_4 + uVar5 < uVar5);
  iVar8 = (uint)puVar2[3] * (uint)param_3[5];
  uVar6 = (uint)puVar2[3] * (uint)param_3[4];
  uVar3 = (uint)puVar2[2] * (uint)param_3[5] + uVar6;
  if (uVar3 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[2] * (uint)param_3[4] + uVar3 * 0x10000;
  uVar6 = iVar8 + (uVar3 >> 0x10);
  if (uVar7 < uVar3 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = local_4 + uVar5 + uVar6;
  if (uVar3 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  iVar8 = (uint)puVar2[5] * (uint)param_3[3];
  uVar6 = (uint)puVar2[5] * (uint)param_3[2];
  uVar5 = (uint)puVar2[4] * (uint)param_3[3] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[4] * (uint)param_3[2] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  iVar8 = (uint)puVar2[7] * (uint)param_3[1];
  uVar6 = (uint)puVar2[7] * (uint)*param_3;
  uVar5 = (uint)puVar2[6] * (uint)param_3[1] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[6] * (uint)*param_3 + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  param_1[3] = uVar4;
  iVar8 = (uint)puVar2[9] * (uint)param_3[1];
  uVar5 = (uint)puVar2[9] * (uint)*param_3;
  uVar4 = (uint)puVar2[8] * (uint)param_3[1] + uVar5;
  if (uVar4 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)puVar2[8] * (uint)*param_3 + uVar4 * 0x10000;
  uVar5 = iVar8 + (uVar4 >> 0x10);
  if (uVar6 < uVar4 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  local_8 = (uint)((int)param_2 + uVar5 < uVar5);
  iVar8 = (uint)puVar2[7] * (uint)param_3[3];
  uVar6 = (uint)puVar2[7] * (uint)param_3[2];
  uVar4 = (uint)puVar2[6] * (uint)param_3[3] + uVar6;
  if (uVar4 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[6] * (uint)param_3[2] + uVar4 * 0x10000;
  uVar6 = iVar8 + (uVar4 >> 0x10);
  if (uVar7 < uVar4 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = (int)param_2 + uVar5 + uVar6;
  if (uVar4 < uVar6) {
    local_8 = local_8 + 1;
  }
  iVar8 = (uint)puVar2[5] * (uint)param_3[5];
  uVar6 = (uint)puVar2[5] * (uint)param_3[4];
  uVar5 = (uint)puVar2[4] * (uint)param_3[5] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[4] * (uint)param_3[4] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    local_8 = local_8 + 1;
  }
  iVar8 = (uint)puVar2[3] * (uint)param_3[7];
  uVar6 = (uint)puVar2[3] * (uint)param_3[6];
  uVar5 = (uint)puVar2[2] * (uint)param_3[7] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[2] * (uint)param_3[6] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    local_8 = local_8 + 1;
  }
  iVar8 = (uint)puVar2[1] * (uint)param_3[9];
  uVar6 = (uint)puVar2[1] * (uint)param_3[8];
  uVar5 = (uint)*puVar2 * (uint)param_3[9] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)*puVar2 * (uint)param_3[8] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    local_8 = local_8 + 1;
  }
  param_1[4] = uVar3;
  iVar8 = (uint)puVar2[1] * (uint)param_3[0xb];
  uVar5 = (uint)puVar2[1] * (uint)param_3[10];
  uVar3 = (uint)*puVar2 * (uint)param_3[0xb] + uVar5;
  if (uVar3 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)*puVar2 * (uint)param_3[10] + uVar3 * 0x10000;
  uVar5 = iVar8 + (uVar3 >> 0x10);
  if (uVar6 < uVar3 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  local_4 = (uint)(local_8 + uVar5 < uVar5);
  iVar8 = (uint)puVar2[3] * (uint)param_3[9];
  uVar6 = (uint)puVar2[3] * (uint)param_3[8];
  uVar3 = (uint)puVar2[2] * (uint)param_3[9] + uVar6;
  if (uVar3 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[2] * (uint)param_3[8] + uVar3 * 0x10000;
  uVar6 = iVar8 + (uVar3 >> 0x10);
  if (uVar7 < uVar3 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = local_8 + uVar5 + uVar6;
  if (uVar3 < uVar6) {
    local_4 = local_4 + 1;
  }
  iVar8 = (uint)puVar2[5] * (uint)param_3[7];
  uVar6 = (uint)puVar2[5] * (uint)param_3[6];
  uVar5 = (uint)puVar2[4] * (uint)param_3[7] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[4] * (uint)param_3[6] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_4 = local_4 + 1;
  }
  iVar8 = (uint)puVar2[7] * (uint)param_3[5];
  uVar6 = (uint)puVar2[7] * (uint)param_3[4];
  uVar5 = (uint)puVar2[6] * (uint)param_3[5] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[6] * (uint)param_3[4] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_4 = local_4 + 1;
  }
  iVar8 = (uint)puVar2[9] * (uint)param_3[3];
  uVar6 = (uint)puVar2[9] * (uint)param_3[2];
  uVar5 = (uint)puVar2[8] * (uint)param_3[3] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[8] * (uint)param_3[2] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_4 = local_4 + 1;
  }
  iVar8 = (uint)puVar2[0xb] * (uint)param_3[1];
  uVar6 = (uint)puVar2[0xb] * (uint)*param_3;
  uVar5 = (uint)puVar2[10] * (uint)param_3[1] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[10] * (uint)*param_3 + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_4 = local_4 + 1;
  }
  param_1[5] = uVar4;
  iVar8 = (uint)puVar2[0xd] * (uint)param_3[1];
  uVar5 = (uint)puVar2[0xd] * (uint)*param_3;
  uVar4 = (uint)puVar2[0xc] * (uint)param_3[1] + uVar5;
  if (uVar4 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)puVar2[0xc] * (uint)*param_3 + uVar4 * 0x10000;
  uVar5 = iVar8 + (uVar4 >> 0x10);
  if (uVar6 < uVar4 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  param_2 = (ushort *)(uint)(local_4 + uVar5 < uVar5);
  iVar8 = (uint)puVar2[0xb] * (uint)param_3[3];
  uVar6 = (uint)puVar2[0xb] * (uint)param_3[2];
  uVar4 = (uint)puVar2[10] * (uint)param_3[3] + uVar6;
  if (uVar4 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[10] * (uint)param_3[2] + uVar4 * 0x10000;
  uVar6 = iVar8 + (uVar4 >> 0x10);
  if (uVar7 < uVar4 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = local_4 + uVar5 + uVar6;
  if (uVar4 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  iVar8 = (uint)puVar2[9] * (uint)param_3[5];
  uVar6 = (uint)puVar2[9] * (uint)param_3[4];
  uVar5 = (uint)puVar2[8] * (uint)param_3[5] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[8] * (uint)param_3[4] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  iVar8 = (uint)puVar2[7] * (uint)param_3[7];
  uVar6 = (uint)puVar2[7] * (uint)param_3[6];
  uVar5 = (uint)puVar2[6] * (uint)param_3[7] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[6] * (uint)param_3[6] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  iVar8 = (uint)puVar2[5] * (uint)param_3[9];
  uVar6 = (uint)puVar2[5] * (uint)param_3[8];
  uVar5 = (uint)puVar2[4] * (uint)param_3[9] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[4] * (uint)param_3[8] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  iVar8 = (uint)puVar2[3] * (uint)param_3[0xb];
  uVar6 = (uint)puVar2[3] * (uint)param_3[10];
  uVar5 = (uint)puVar2[2] * (uint)param_3[0xb] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[2] * (uint)param_3[10] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  iVar8 = (uint)puVar2[1] * (uint)param_3[0xd];
  uVar6 = (uint)puVar2[1] * (uint)param_3[0xc];
  uVar5 = (uint)*puVar2 * (uint)param_3[0xd] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)*puVar2 * (uint)param_3[0xc] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  param_1[6] = uVar3;
  iVar8 = (uint)puVar2[1] * (uint)param_3[0xf];
  uVar5 = (uint)puVar2[1] * (uint)param_3[0xe];
  uVar3 = (uint)*puVar2 * (uint)param_3[0xf] + uVar5;
  if (uVar3 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)*puVar2 * (uint)param_3[0xe] + uVar3 * 0x10000;
  uVar5 = iVar8 + (uVar3 >> 0x10);
  if (uVar6 < uVar3 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  local_8 = (uint)((int)param_2 + uVar5 < uVar5);
  iVar8 = (uint)puVar2[3] * (uint)param_3[0xd];
  uVar6 = (uint)puVar2[3] * (uint)param_3[0xc];
  uVar3 = (uint)puVar2[2] * (uint)param_3[0xd] + uVar6;
  if (uVar3 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[2] * (uint)param_3[0xc] + uVar3 * 0x10000;
  uVar6 = iVar8 + (uVar3 >> 0x10);
  if (uVar7 < uVar3 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = (int)param_2 + uVar5 + uVar6;
  if (uVar3 < uVar6) {
    local_8 = local_8 + 1;
  }
  iVar8 = (uint)puVar2[5] * (uint)param_3[0xb];
  uVar6 = (uint)puVar2[5] * (uint)param_3[10];
  uVar5 = (uint)puVar2[4] * (uint)param_3[0xb] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[4] * (uint)param_3[10] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_8 = local_8 + 1;
  }
  iVar8 = (uint)puVar2[7] * (uint)param_3[9];
  uVar6 = (uint)puVar2[7] * (uint)param_3[8];
  uVar5 = (uint)puVar2[6] * (uint)param_3[9] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[6] * (uint)param_3[8] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_8 = local_8 + 1;
  }
  iVar8 = (uint)puVar2[9] * (uint)param_3[7];
  uVar6 = (uint)puVar2[9] * (uint)param_3[6];
  uVar5 = (uint)puVar2[8] * (uint)param_3[7] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[8] * (uint)param_3[6] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_8 = local_8 + 1;
  }
  iVar8 = (uint)puVar2[0xb] * (uint)param_3[5];
  uVar6 = (uint)puVar2[0xb] * (uint)param_3[4];
  uVar5 = (uint)puVar2[10] * (uint)param_3[5] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[10] * (uint)param_3[4] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_8 = local_8 + 1;
  }
  iVar8 = (uint)puVar2[0xd] * (uint)param_3[3];
  uVar6 = (uint)puVar2[0xd] * (uint)param_3[2];
  uVar5 = (uint)puVar2[0xc] * (uint)param_3[3] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[0xc] * (uint)param_3[2] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_8 = local_8 + 1;
  }
  iVar8 = (uint)puVar2[0xf] * (uint)param_3[1];
  uVar6 = (uint)puVar2[0xf] * (uint)*param_3;
  uVar5 = (uint)puVar2[0xe] * (uint)param_3[1] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[0xe] * (uint)*param_3 + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_8 = local_8 + 1;
  }
  param_1[7] = uVar4;
  iVar8 = (uint)puVar2[0xf] * (uint)param_3[3];
  uVar5 = (uint)puVar2[0xf] * (uint)param_3[2];
  uVar4 = (uint)puVar2[0xe] * (uint)param_3[3] + uVar5;
  if (uVar4 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)puVar2[0xe] * (uint)param_3[2] + uVar4 * 0x10000;
  uVar5 = iVar8 + (uVar4 >> 0x10);
  if (uVar6 < uVar4 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  local_4 = (uint)(local_8 + uVar5 < uVar5);
  iVar8 = (uint)puVar2[0xd] * (uint)param_3[5];
  uVar6 = (uint)puVar2[0xd] * (uint)param_3[4];
  uVar4 = (uint)puVar2[0xc] * (uint)param_3[5] + uVar6;
  if (uVar4 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[0xc] * (uint)param_3[4] + uVar4 * 0x10000;
  uVar6 = iVar8 + (uVar4 >> 0x10);
  if (uVar7 < uVar4 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = local_8 + uVar5 + uVar6;
  if (uVar4 < uVar6) {
    local_4 = local_4 + 1;
  }
  iVar8 = (uint)puVar2[0xb] * (uint)param_3[7];
  uVar6 = (uint)puVar2[0xb] * (uint)param_3[6];
  uVar5 = (uint)puVar2[10] * (uint)param_3[7] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[10] * (uint)param_3[6] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    local_4 = local_4 + 1;
  }
  iVar8 = (uint)puVar2[9] * (uint)param_3[9];
  uVar6 = (uint)puVar2[9] * (uint)param_3[8];
  uVar5 = (uint)puVar2[8] * (uint)param_3[9] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[8] * (uint)param_3[8] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    local_4 = local_4 + 1;
  }
  iVar8 = (uint)puVar2[7] * (uint)param_3[0xb];
  uVar6 = (uint)puVar2[7] * (uint)param_3[10];
  uVar5 = (uint)puVar2[6] * (uint)param_3[0xb] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[6] * (uint)param_3[10] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    local_4 = local_4 + 1;
  }
  iVar8 = (uint)puVar2[5] * (uint)param_3[0xd];
  uVar6 = (uint)puVar2[5] * (uint)param_3[0xc];
  uVar5 = (uint)puVar2[4] * (uint)param_3[0xd] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[4] * (uint)param_3[0xc] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    local_4 = local_4 + 1;
  }
  iVar8 = (uint)puVar2[3] * (uint)param_3[0xf];
  uVar6 = (uint)puVar2[3] * (uint)param_3[0xe];
  uVar5 = (uint)puVar2[2] * (uint)param_3[0xf] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[2] * (uint)param_3[0xe] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    local_4 = local_4 + 1;
  }
  param_1[8] = uVar3;
  iVar8 = (uint)puVar2[5] * (uint)param_3[0xf];
  uVar5 = (uint)puVar2[5] * (uint)param_3[0xe];
  uVar3 = (uint)puVar2[4] * (uint)param_3[0xf] + uVar5;
  if (uVar3 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)puVar2[4] * (uint)param_3[0xe] + uVar3 * 0x10000;
  uVar5 = iVar8 + (uVar3 >> 0x10);
  if (uVar6 < uVar3 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  param_2 = (ushort *)(uint)(local_4 + uVar5 < uVar5);
  iVar8 = (uint)puVar2[7] * (uint)param_3[0xd];
  uVar6 = (uint)puVar2[7] * (uint)param_3[0xc];
  uVar3 = (uint)puVar2[6] * (uint)param_3[0xd] + uVar6;
  if (uVar3 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[6] * (uint)param_3[0xc] + uVar3 * 0x10000;
  uVar6 = iVar8 + (uVar3 >> 0x10);
  if (uVar7 < uVar3 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = local_4 + uVar5 + uVar6;
  if (uVar3 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  iVar8 = (uint)puVar2[9] * (uint)param_3[0xb];
  uVar6 = (uint)puVar2[9] * (uint)param_3[10];
  uVar5 = (uint)puVar2[8] * (uint)param_3[0xb] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[8] * (uint)param_3[10] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  iVar8 = (uint)puVar2[0xb] * (uint)param_3[9];
  uVar6 = (uint)puVar2[0xb] * (uint)param_3[8];
  uVar5 = (uint)puVar2[10] * (uint)param_3[9] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[10] * (uint)param_3[8] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  iVar8 = (uint)puVar2[0xd] * (uint)param_3[7];
  uVar6 = (uint)puVar2[0xd] * (uint)param_3[6];
  uVar5 = (uint)puVar2[0xc] * (uint)param_3[7] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[0xc] * (uint)param_3[6] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  iVar8 = (uint)puVar2[0xf] * (uint)param_3[5];
  uVar6 = (uint)puVar2[0xf] * (uint)param_3[4];
  uVar5 = (uint)puVar2[0xe] * (uint)param_3[5] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[0xe] * (uint)param_3[4] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  param_1[9] = uVar4;
  iVar8 = (uint)puVar2[0xf] * (uint)param_3[7];
  uVar5 = (uint)puVar2[0xf] * (uint)param_3[6];
  uVar4 = (uint)puVar2[0xe] * (uint)param_3[7] + uVar5;
  if (uVar4 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)puVar2[0xe] * (uint)param_3[6] + uVar4 * 0x10000;
  uVar5 = iVar8 + (uVar4 >> 0x10);
  if (uVar6 < uVar4 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  local_8 = (uint)((int)param_2 + uVar5 < uVar5);
  iVar8 = (uint)puVar2[0xd] * (uint)param_3[9];
  uVar6 = (uint)puVar2[0xd] * (uint)param_3[8];
  uVar4 = (uint)puVar2[0xc] * (uint)param_3[9] + uVar6;
  if (uVar4 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[0xc] * (uint)param_3[8] + uVar4 * 0x10000;
  uVar6 = iVar8 + (uVar4 >> 0x10);
  if (uVar7 < uVar4 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = (int)param_2 + uVar5 + uVar6;
  if (uVar4 < uVar6) {
    local_8 = local_8 + 1;
  }
  iVar8 = (uint)puVar2[0xb] * (uint)param_3[0xb];
  uVar6 = (uint)puVar2[0xb] * (uint)param_3[10];
  uVar5 = (uint)puVar2[10] * (uint)param_3[0xb] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[10] * (uint)param_3[10] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    local_8 = local_8 + 1;
  }
  iVar8 = (uint)puVar2[9] * (uint)param_3[0xd];
  uVar6 = (uint)puVar2[9] * (uint)param_3[0xc];
  uVar5 = (uint)puVar2[8] * (uint)param_3[0xd] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[8] * (uint)param_3[0xc] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    local_8 = local_8 + 1;
  }
  iVar8 = (uint)puVar2[7] * (uint)param_3[0xf];
  uVar6 = (uint)puVar2[7] * (uint)param_3[0xe];
  uVar5 = (uint)puVar2[6] * (uint)param_3[0xf] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[6] * (uint)param_3[0xe] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    local_8 = local_8 + 1;
  }
  param_1[10] = uVar3;
  iVar8 = (uint)puVar2[9] * (uint)param_3[0xf];
  uVar5 = (uint)puVar2[9] * (uint)param_3[0xe];
  uVar3 = (uint)puVar2[8] * (uint)param_3[0xf] + uVar5;
  if (uVar3 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)puVar2[8] * (uint)param_3[0xe] + uVar3 * 0x10000;
  uVar5 = iVar8 + (uVar3 >> 0x10);
  if (uVar6 < uVar3 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  local_4 = (uint)(local_8 + uVar5 < uVar5);
  iVar8 = (uint)puVar2[0xb] * (uint)param_3[0xd];
  uVar6 = (uint)puVar2[0xb] * (uint)param_3[0xc];
  uVar3 = (uint)puVar2[10] * (uint)param_3[0xd] + uVar6;
  if (uVar3 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[10] * (uint)param_3[0xc] + uVar3 * 0x10000;
  uVar6 = iVar8 + (uVar3 >> 0x10);
  if (uVar7 < uVar3 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = local_8 + uVar5 + uVar6;
  if (uVar3 < uVar6) {
    local_4 = local_4 + 1;
  }
  iVar8 = (uint)puVar2[0xd] * (uint)param_3[0xb];
  uVar6 = (uint)puVar2[0xd] * (uint)param_3[10];
  uVar5 = (uint)puVar2[0xc] * (uint)param_3[0xb] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[0xc] * (uint)param_3[10] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_4 = local_4 + 1;
  }
  iVar8 = (uint)puVar2[0xf] * (uint)param_3[9];
  uVar6 = (uint)puVar2[0xf] * (uint)param_3[8];
  uVar5 = (uint)puVar2[0xe] * (uint)param_3[9] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[0xe] * (uint)param_3[8] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_4 = local_4 + 1;
  }
  param_1[0xb] = uVar4;
  iVar8 = (uint)puVar2[0xf] * (uint)param_3[0xb];
  uVar5 = (uint)puVar2[0xf] * (uint)param_3[10];
  uVar4 = (uint)puVar2[0xe] * (uint)param_3[0xb] + uVar5;
  if (uVar4 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)puVar2[0xe] * (uint)param_3[10] + uVar4 * 0x10000;
  uVar5 = iVar8 + (uVar4 >> 0x10);
  if (uVar6 < uVar4 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  param_2 = (ushort *)(uint)(local_4 + uVar5 < uVar5);
  iVar8 = (uint)puVar2[0xd] * (uint)param_3[0xd];
  uVar6 = (uint)puVar2[0xd] * (uint)param_3[0xc];
  uVar4 = (uint)puVar2[0xc] * (uint)param_3[0xd] + uVar6;
  if (uVar4 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[0xc] * (uint)param_3[0xc] + uVar4 * 0x10000;
  uVar6 = iVar8 + (uVar4 >> 0x10);
  if (uVar7 < uVar4 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = local_4 + uVar5 + uVar6;
  if (uVar4 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  iVar8 = (uint)puVar2[0xb] * (uint)param_3[0xf];
  uVar6 = (uint)puVar2[0xb] * (uint)param_3[0xe];
  uVar5 = (uint)puVar2[10] * (uint)param_3[0xf] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[10] * (uint)param_3[0xe] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  param_1[0xc] = uVar3;
  iVar8 = (uint)puVar2[0xd] * (uint)param_3[0xf];
  uVar5 = (uint)puVar2[0xd] * (uint)param_3[0xe];
  uVar3 = (uint)puVar2[0xc] * (uint)param_3[0xf] + uVar5;
  if (uVar3 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)puVar2[0xc] * (uint)param_3[0xe] + uVar3 * 0x10000;
  uVar5 = iVar8 + (uVar3 >> 0x10);
  if (uVar6 < uVar3 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  local_8 = (uint)((int)param_2 + uVar5 < uVar5);
  iVar8 = (uint)puVar2[0xf] * (uint)param_3[0xd];
  uVar6 = (uint)puVar2[0xf] * (uint)param_3[0xc];
  uVar3 = (uint)puVar2[0xe] * (uint)param_3[0xd] + uVar6;
  if (uVar3 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)puVar2[0xe] * (uint)param_3[0xc] + uVar3 * 0x10000;
  uVar7 = iVar8 + (uVar3 >> 0x10);
  if (uVar6 < uVar3 * 0x10000) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = (int)param_2 + uVar5 + uVar7;
  if (uVar3 < uVar7) {
    local_8 = local_8 + 1;
  }
  param_1[0xd] = uVar4;
  iVar8 = (uint)puVar2[0xf] * (uint)param_3[0xf];
  uVar5 = (uint)puVar2[0xf] * (uint)param_3[0xe];
  uVar4 = (uint)puVar2[0xe] * (uint)param_3[0xf] + uVar5;
  if (uVar4 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar5 = (uint)puVar2[0xe] * (uint)param_3[0xe] + uVar4 * 0x10000;
  iVar8 = iVar8 + (uVar4 >> 0x10);
  if (uVar5 < uVar4 * 0x10000) {
    iVar8 = iVar8 + 1;
  }
  uVar3 = uVar3 + uVar5;
  if (uVar3 < uVar5) {
    iVar8 = iVar8 + 1;
  }
  param_1[0xe] = uVar3;
  param_1[0xf] = iVar8 + local_8;
  return;
}

// FUN_011afe20 @ 0x011afe20 (SporeApp(V2).c:2189657)
void FUN_011afe20(uint *param_1, ushort *param_2, ushort *param_3)
{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint local_8;
  uint local_4;
  
  puVar2 = param_2;
  uVar1 = *param_2;
  iVar8 = (uint)param_2[1] * (uint)param_3[1];
  uVar4 = (uint)param_2[1] * (uint)*param_3;
  uVar3 = (uint)uVar1 * (uint)param_3[1] + uVar4;
  if (uVar3 < uVar4) {
    iVar8 = iVar8 + 0x10000;
  }
  param_2 = (ushort *)(iVar8 + (uVar3 >> 0x10));
  uVar4 = (uint)uVar1 * (uint)*param_3 + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  *param_1 = uVar4;
  iVar8 = (uint)puVar2[1] * (uint)param_3[3];
  uVar4 = (uint)puVar2[1] * (uint)param_3[2];
  uVar3 = (uint)*puVar2 * (uint)param_3[3] + uVar4;
  if (uVar3 < uVar4) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar4 = (uint)*puVar2 * (uint)param_3[2] + uVar3 * 0x10000;
  iVar8 = iVar8 + (uVar3 >> 0x10);
  if (uVar4 < uVar3 * 0x10000) {
    iVar8 = iVar8 + 1;
  }
  if ((int)param_2 + uVar4 < uVar4) {
    iVar8 = iVar8 + 1;
  }
  iVar9 = (uint)puVar2[3] * (uint)param_3[1];
  uVar5 = (uint)puVar2[3] * (uint)*param_3;
  uVar3 = (uint)puVar2[2] * (uint)param_3[1] + uVar5;
  if (uVar3 < uVar5) {
    iVar9 = iVar9 + 0x10000;
  }
  uVar6 = (uint)puVar2[2] * (uint)*param_3 + uVar3 * 0x10000;
  uVar5 = iVar9 + (uVar3 >> 0x10);
  if (uVar6 < uVar3 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar3 = (int)param_2 + uVar4 + uVar6;
  if (uVar3 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  local_8 = (uint)(iVar8 + uVar5 < uVar5);
  param_1[1] = uVar3;
  iVar9 = (uint)puVar2[5] * (uint)param_3[1];
  uVar4 = (uint)puVar2[5] * (uint)*param_3;
  uVar3 = (uint)puVar2[4] * (uint)param_3[1] + uVar4;
  if (uVar3 < uVar4) {
    iVar9 = iVar9 + 0x10000;
  }
  uVar6 = (uint)puVar2[4] * (uint)*param_3 + uVar3 * 0x10000;
  uVar4 = iVar9 + (uVar3 >> 0x10);
  if (uVar6 < uVar3 * 0x10000) {
    uVar4 = uVar4 + 1;
  }
  uVar3 = iVar8 + uVar5 + uVar6;
  if (uVar3 < uVar6) {
    uVar4 = uVar4 + 1;
  }
  param_2 = (ushort *)(uint)(local_8 + uVar4 < uVar4);
  iVar8 = (uint)puVar2[3] * (uint)param_3[3];
  uVar6 = (uint)puVar2[3] * (uint)param_3[2];
  uVar5 = (uint)puVar2[2] * (uint)param_3[3] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[2] * (uint)param_3[2] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = local_8 + uVar4 + uVar6;
  if (uVar4 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  iVar8 = (uint)puVar2[1] * (uint)param_3[5];
  uVar6 = (uint)puVar2[1] * (uint)param_3[4];
  uVar5 = (uint)*puVar2 * (uint)param_3[5] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)*puVar2 * (uint)param_3[4] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  param_1[2] = uVar3;
  iVar8 = (uint)puVar2[1] * (uint)param_3[7];
  uVar5 = (uint)puVar2[1] * (uint)param_3[6];
  uVar3 = (uint)*puVar2 * (uint)param_3[7] + uVar5;
  if (uVar3 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)*puVar2 * (uint)param_3[6] + uVar3 * 0x10000;
  uVar5 = iVar8 + (uVar3 >> 0x10);
  if (uVar6 < uVar3 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  local_4 = (uint)((int)param_2 + uVar5 < uVar5);
  iVar8 = (uint)puVar2[3] * (uint)param_3[5];
  uVar6 = (uint)puVar2[3] * (uint)param_3[4];
  uVar3 = (uint)puVar2[2] * (uint)param_3[5] + uVar6;
  if (uVar3 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[2] * (uint)param_3[4] + uVar3 * 0x10000;
  uVar6 = iVar8 + (uVar3 >> 0x10);
  if (uVar7 < uVar3 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = (int)param_2 + uVar5 + uVar6;
  if (uVar3 < uVar6) {
    local_4 = local_4 + 1;
  }
  iVar8 = (uint)puVar2[5] * (uint)param_3[3];
  uVar6 = (uint)puVar2[5] * (uint)param_3[2];
  uVar5 = (uint)puVar2[4] * (uint)param_3[3] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[4] * (uint)param_3[2] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_4 = local_4 + 1;
  }
  iVar8 = (uint)puVar2[7] * (uint)param_3[1];
  uVar6 = (uint)puVar2[7] * (uint)*param_3;
  uVar5 = (uint)puVar2[6] * (uint)param_3[1] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[6] * (uint)*param_3 + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar7;
  if (uVar4 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_4 = local_4 + 1;
  }
  param_1[3] = uVar4;
  iVar8 = (uint)puVar2[7] * (uint)param_3[3];
  uVar5 = (uint)puVar2[7] * (uint)param_3[2];
  uVar4 = (uint)puVar2[6] * (uint)param_3[3] + uVar5;
  if (uVar4 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)puVar2[6] * (uint)param_3[2] + uVar4 * 0x10000;
  uVar5 = iVar8 + (uVar4 >> 0x10);
  if (uVar6 < uVar4 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar3 = uVar3 + uVar6;
  if (uVar3 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  local_8 = (uint)(local_4 + uVar5 < uVar5);
  iVar8 = (uint)puVar2[5] * (uint)param_3[5];
  uVar6 = (uint)puVar2[5] * (uint)param_3[4];
  uVar4 = (uint)puVar2[4] * (uint)param_3[5] + uVar6;
  if (uVar4 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[4] * (uint)param_3[4] + uVar4 * 0x10000;
  uVar6 = iVar8 + (uVar4 >> 0x10);
  if (uVar7 < uVar4 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = local_4 + uVar5 + uVar6;
  if (uVar4 < uVar6) {
    local_8 = local_8 + 1;
  }
  iVar8 = (uint)puVar2[3] * (uint)param_3[7];
  uVar6 = (uint)puVar2[3] * (uint)param_3[6];
  uVar5 = (uint)puVar2[2] * (uint)param_3[7] + uVar6;
  if (uVar5 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar7 = (uint)puVar2[2] * (uint)param_3[6] + uVar5 * 0x10000;
  uVar6 = iVar8 + (uVar5 >> 0x10);
  if (uVar7 < uVar5 * 0x10000) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar7;
  if (uVar3 < uVar7) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    local_8 = local_8 + 1;
  }
  param_1[4] = uVar3;
  iVar8 = (uint)puVar2[5] * (uint)param_3[7];
  uVar5 = (uint)puVar2[5] * (uint)param_3[6];
  uVar3 = (uint)puVar2[4] * (uint)param_3[7] + uVar5;
  if (uVar3 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)puVar2[4] * (uint)param_3[6] + uVar3 * 0x10000;
  uVar5 = iVar8 + (uVar3 >> 0x10);
  if (uVar6 < uVar3 * 0x10000) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    uVar5 = uVar5 + 1;
  }
  param_2 = (ushort *)(uint)(local_8 + uVar5 < uVar5);
  iVar8 = (uint)puVar2[7] * (uint)param_3[5];
  uVar6 = (uint)puVar2[7] * (uint)param_3[4];
  uVar3 = (uint)puVar2[6] * (uint)param_3[5] + uVar6;
  if (uVar3 < uVar6) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar6 = (uint)puVar2[6] * (uint)param_3[4] + uVar3 * 0x10000;
  uVar7 = iVar8 + (uVar3 >> 0x10);
  if (uVar6 < uVar3 * 0x10000) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar4 + uVar6;
  if (uVar4 < uVar6) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = local_8 + uVar5 + uVar7;
  if (uVar3 < uVar7) {
    param_2 = (ushort *)((int)param_2 + 1);
  }
  param_1[5] = uVar4;
  iVar8 = (uint)puVar2[7] * (uint)param_3[7];
  uVar5 = (uint)puVar2[7] * (uint)param_3[6];
  uVar4 = (uint)puVar2[6] * (uint)param_3[7] + uVar5;
  if (uVar4 < uVar5) {
    iVar8 = iVar8 + 0x10000;
  }
  uVar5 = (uint)puVar2[6] * (uint)param_3[6] + uVar4 * 0x10000;
  iVar8 = iVar8 + (uVar4 >> 0x10);
  if (uVar5 < uVar4 * 0x10000) {
    iVar8 = iVar8 + 1;
  }
  uVar3 = uVar3 + uVar5;
  if (uVar3 < uVar5) {
    iVar8 = iVar8 + 1;
  }
  param_1[6] = uVar3;
  param_1[7] = iVar8 + (int)param_2;
  return;
}

// FUN_011b0500 @ 0x011b0500 (SporeApp(V2).c:2189959)
void FUN_011b0500(uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint local_8;
  uint local_4;
  
  puVar1 = param_2;
  uVar2 = *param_2 & 0xffff;
  uVar6 = *param_2 >> 0x10;
  uVar3 = uVar2 * uVar6 * 0x20000;
  local_4 = uVar6 * uVar6 + (uVar2 * uVar6 >> 0xf);
  uVar2 = uVar2 * uVar2 + uVar3;
  if (uVar2 < uVar3) {
    local_4 = local_4 + 1;
  }
  *param_1 = uVar2;
  iVar7 = (uint)*(ushort *)((int)param_2 + 6) * (uint)*(ushort *)((int)param_2 + 2);
  uVar3 = (uint)*(ushort *)((int)param_2 + 6) * (uint)(ushort)*param_2;
  uVar2 = (uint)(ushort)param_2[1] * (uint)*(ushort *)((int)param_2 + 2) + uVar3;
  if (uVar2 < uVar3) {
    iVar7 = iVar7 + 0x10000;
  }
  uVar3 = (uint)(ushort)param_2[1] * (uint)(ushort)*param_2 + uVar2 * 0x10000;
  iVar7 = iVar7 + (uVar2 >> 0x10);
  if (uVar3 < uVar2 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  uVar2 = (uint)(iVar7 < 0);
  iVar7 = iVar7 * 2;
  if ((int)uVar3 < 0) {
    iVar7 = iVar7 + 1;
  }
  local_4 = local_4 + uVar3 * 2;
  if ((local_4 < uVar3 * 2) && (iVar7 = iVar7 + 1, iVar7 == 0)) {
    uVar2 = uVar2 + 1;
  }
  param_1[1] = local_4;
  uVar6 = param_2[1] & 0xffff;
  uVar8 = param_2[1] >> 0x10;
  uVar3 = uVar6 * uVar8 * 0x20000;
  uVar4 = uVar6 * uVar6 + uVar3;
  uVar6 = uVar8 * uVar8 + (uVar6 * uVar8 >> 0xf);
  if (uVar4 < uVar3) {
    uVar6 = uVar6 + 1;
  }
  if (iVar7 + uVar4 < uVar4) {
    uVar6 = uVar6 + 1;
  }
  local_8 = (uint)(uVar2 + uVar6 < uVar6);
  iVar9 = (uint)*(ushort *)((int)param_2 + 10) * (uint)*(ushort *)((int)param_2 + 2);
  uVar8 = (uint)*(ushort *)((int)param_2 + 10) * (uint)(ushort)*param_2;
  uVar3 = (uint)(ushort)param_2[2] * (uint)*(ushort *)((int)param_2 + 2) + uVar8;
  if (uVar3 < uVar8) {
    iVar9 = iVar9 + 0x10000;
  }
  iVar9 = iVar9 + (uVar3 >> 0x10);
  uVar8 = (uint)(ushort)param_2[2] * (uint)(ushort)*param_2 + uVar3 * 0x10000;
  if (uVar8 < uVar3 * 0x10000) {
    iVar9 = iVar9 + 1;
  }
  if (iVar9 < 0) {
    local_8 = local_8 + 1;
  }
  uVar3 = iVar9 * 2;
  if ((int)uVar8 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar4 = iVar7 + uVar4 + uVar8 * 2;
  if ((uVar4 < uVar8 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_8 = local_8 + 1;
  }
  uVar2 = uVar2 + uVar6 + uVar3;
  if (uVar2 < uVar3) {
    local_8 = local_8 + 1;
  }
  param_1[2] = uVar4;
  iVar7 = (uint)*(ushort *)((int)param_2 + 0xe) * (uint)*(ushort *)((int)param_2 + 2);
  uVar6 = (uint)*(ushort *)((int)param_2 + 0xe) * (uint)(ushort)*param_2;
  uVar3 = (uint)(ushort)param_2[3] * (uint)*(ushort *)((int)param_2 + 2) + uVar6;
  if (uVar3 < uVar6) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar6 = (uint)(ushort)param_2[3] * (uint)(ushort)*param_2 + uVar3 * 0x10000;
  if (uVar6 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  local_4 = (uint)(iVar7 < 0);
  uVar3 = iVar7 * 2;
  if ((int)uVar6 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = uVar2 + uVar6 * 2;
  if ((uVar2 < uVar6 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_4 = local_4 + 1;
  }
  if (local_8 + uVar3 < uVar3) {
    local_4 = local_4 + 1;
  }
  iVar7 = (uint)*(ushort *)((int)param_2 + 10) * (uint)*(ushort *)((int)param_2 + 6);
  uVar4 = (uint)*(ushort *)((int)param_2 + 10) * (uint)(ushort)param_2[1];
  uVar6 = (uint)(ushort)param_2[2] * (uint)*(ushort *)((int)param_2 + 6) + uVar4;
  if (uVar6 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  uVar4 = (uint)(ushort)param_2[2] * (uint)(ushort)param_2[1] + uVar6 * 0x10000;
  iVar7 = iVar7 + (uVar6 >> 0x10);
  if (uVar4 < uVar6 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    local_4 = local_4 + 1;
  }
  uVar6 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar6 = uVar6 + 1;
  }
  uVar2 = uVar2 + uVar4 * 2;
  if ((uVar2 < uVar4 * 2) && (uVar6 = uVar6 + 1, uVar6 == 0)) {
    local_4 = local_4 + 1;
  }
  uVar3 = local_8 + uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_4 = local_4 + 1;
  }
  param_1[3] = uVar2;
  uVar6 = param_2[2] & 0xffff;
  uVar8 = param_2[2] >> 0x10;
  uVar2 = uVar6 * uVar8 * 0x20000;
  uVar4 = uVar6 * uVar6 + uVar2;
  uVar6 = uVar8 * uVar8 + (uVar6 * uVar8 >> 0xf);
  if (uVar4 < uVar2) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar4;
  if (uVar3 < uVar4) {
    uVar6 = uVar6 + 1;
  }
  param_2 = (uint *)(uint)(local_4 + uVar6 < uVar6);
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0xe) * (uint)*(ushort *)((int)puVar1 + 6);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0xe) * (uint)(ushort)puVar1[1];
  uVar2 = (uint)(ushort)puVar1[3] * (uint)*(ushort *)((int)puVar1 + 6) + uVar4;
  if (uVar2 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar2 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[3] * (uint)(ushort)puVar1[1] + uVar2 * 0x10000;
  if (uVar4 < uVar2 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar2 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar2 = uVar2 + 1;
  }
  uVar3 = uVar3 + uVar4 * 2;
  if ((uVar3 < uVar4 * 2) && (uVar2 = uVar2 + 1, uVar2 == 0)) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar6 = local_4 + uVar6 + uVar2;
  if (uVar6 < uVar2) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x12) * (uint)*(ushort *)((int)puVar1 + 2);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x12) * (uint)(ushort)*puVar1;
  uVar2 = (uint)(ushort)puVar1[4] * (uint)*(ushort *)((int)puVar1 + 2) + uVar4;
  if (uVar2 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar2 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[4] * (uint)(ushort)*puVar1 + uVar2 * 0x10000;
  if (uVar4 < uVar2 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar2 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar2 = uVar2 + 1;
  }
  uVar3 = uVar3 + uVar4 * 2;
  if ((uVar3 < uVar4 * 2) && (uVar2 = uVar2 + 1, uVar2 == 0)) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar6 = uVar6 + uVar2;
  if (uVar6 < uVar2) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  param_1[4] = uVar3;
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x16) * (uint)*(ushort *)((int)puVar1 + 2);
  uVar3 = (uint)*(ushort *)((int)puVar1 + 0x16) * (uint)(ushort)*puVar1;
  uVar2 = (uint)(ushort)puVar1[5] * (uint)*(ushort *)((int)puVar1 + 2) + uVar3;
  if (uVar2 < uVar3) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar2 >> 0x10);
  uVar3 = (uint)(ushort)puVar1[5] * (uint)(ushort)*puVar1 + uVar2 * 0x10000;
  if (uVar3 < uVar2 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  local_8 = (uint)(iVar7 < 0);
  uVar2 = iVar7 * 2;
  if ((int)uVar3 < 0) {
    uVar2 = uVar2 + 1;
  }
  uVar6 = uVar6 + uVar3 * 2;
  if ((uVar6 < uVar3 * 2) && (uVar2 = uVar2 + 1, uVar2 == 0)) {
    local_8 = local_8 + 1;
  }
  if ((int)param_2 + uVar2 < uVar2) {
    local_8 = local_8 + 1;
  }
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x12) * (uint)*(ushort *)((int)puVar1 + 6);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x12) * (uint)(ushort)puVar1[1];
  uVar3 = (uint)(ushort)puVar1[4] * (uint)*(ushort *)((int)puVar1 + 6) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[4] * (uint)(ushort)puVar1[1] + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    local_8 = local_8 + 1;
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar6 = uVar6 + uVar4 * 2;
  if ((uVar6 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_8 = local_8 + 1;
  }
  uVar2 = (int)param_2 + uVar2 + uVar3;
  if (uVar2 < uVar3) {
    local_8 = local_8 + 1;
  }
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0xe) * (uint)*(ushort *)((int)puVar1 + 10);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0xe) * (uint)(ushort)puVar1[2];
  uVar3 = (uint)(ushort)puVar1[3] * (uint)*(ushort *)((int)puVar1 + 10) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  uVar4 = (uint)(ushort)puVar1[3] * (uint)(ushort)puVar1[2] + uVar3 * 0x10000;
  iVar7 = iVar7 + (uVar3 >> 0x10);
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    local_8 = local_8 + 1;
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar6 = uVar6 + uVar4 * 2;
  if ((uVar6 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_8 = local_8 + 1;
  }
  uVar2 = uVar2 + uVar3;
  if (uVar2 < uVar3) {
    local_8 = local_8 + 1;
  }
  param_1[5] = uVar6;
  uVar6 = puVar1[3] & 0xffff;
  uVar8 = puVar1[3] >> 0x10;
  uVar3 = uVar6 * uVar8 * 0x20000;
  uVar4 = uVar6 * uVar6 + uVar3;
  uVar6 = uVar8 * uVar8 + (uVar6 * uVar8 >> 0xf);
  if (uVar4 < uVar3) {
    uVar6 = uVar6 + 1;
  }
  uVar2 = uVar2 + uVar4;
  if (uVar2 < uVar4) {
    uVar6 = uVar6 + 1;
  }
  local_4 = (uint)(local_8 + uVar6 < uVar6);
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x12) * (uint)*(ushort *)((int)puVar1 + 10);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x12) * (uint)(ushort)puVar1[2];
  uVar3 = (uint)(ushort)puVar1[4] * (uint)*(ushort *)((int)puVar1 + 10) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[4] * (uint)(ushort)puVar1[2] + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    local_4 = local_4 + 1;
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = uVar2 + uVar4 * 2;
  if ((uVar2 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_4 = local_4 + 1;
  }
  uVar6 = local_8 + uVar6 + uVar3;
  if (uVar6 < uVar3) {
    local_4 = local_4 + 1;
  }
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x16) * (uint)*(ushort *)((int)puVar1 + 6);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x16) * (uint)(ushort)puVar1[1];
  uVar3 = (uint)(ushort)puVar1[5] * (uint)*(ushort *)((int)puVar1 + 6) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[5] * (uint)(ushort)puVar1[1] + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    local_4 = local_4 + 1;
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = uVar2 + uVar4 * 2;
  if ((uVar2 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_4 = local_4 + 1;
  }
  uVar6 = uVar6 + uVar3;
  if (uVar6 < uVar3) {
    local_4 = local_4 + 1;
  }
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x1a) * (uint)*(ushort *)((int)puVar1 + 2);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x1a) * (uint)(ushort)*puVar1;
  uVar3 = (uint)(ushort)puVar1[6] * (uint)*(ushort *)((int)puVar1 + 2) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[6] * (uint)(ushort)*puVar1 + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    local_4 = local_4 + 1;
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = uVar2 + uVar4 * 2;
  if ((uVar2 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_4 = local_4 + 1;
  }
  uVar6 = uVar6 + uVar3;
  if (uVar6 < uVar3) {
    local_4 = local_4 + 1;
  }
  param_1[6] = uVar2;
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x1e) * (uint)*(ushort *)((int)puVar1 + 2);
  uVar3 = (uint)*(ushort *)((int)puVar1 + 0x1e) * (uint)(ushort)*puVar1;
  uVar2 = (uint)(ushort)puVar1[7] * (uint)*(ushort *)((int)puVar1 + 2) + uVar3;
  if (uVar2 < uVar3) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar2 >> 0x10);
  uVar3 = (uint)(ushort)puVar1[7] * (uint)(ushort)*puVar1 + uVar2 * 0x10000;
  if (uVar3 < uVar2 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  param_2 = (uint *)(uint)(iVar7 < 0);
  uVar2 = iVar7 * 2;
  if ((int)uVar3 < 0) {
    uVar2 = uVar2 + 1;
  }
  uVar6 = uVar6 + uVar3 * 2;
  if ((uVar6 < uVar3 * 2) && (uVar2 = uVar2 + 1, uVar2 == 0)) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  if (local_4 + uVar2 < uVar2) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x1a) * (uint)*(ushort *)((int)puVar1 + 6);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x1a) * (uint)(ushort)puVar1[1];
  uVar3 = (uint)(ushort)puVar1[6] * (uint)*(ushort *)((int)puVar1 + 6) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[6] * (uint)(ushort)puVar1[1] + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar6 = uVar6 + uVar4 * 2;
  if ((uVar6 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar2 = local_4 + uVar2 + uVar3;
  if (uVar2 < uVar3) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x16) * (uint)*(ushort *)((int)puVar1 + 10);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x16) * (uint)(ushort)puVar1[2];
  uVar3 = (uint)(ushort)puVar1[5] * (uint)*(ushort *)((int)puVar1 + 10) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[5] * (uint)(ushort)puVar1[2] + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar6 = uVar6 + uVar4 * 2;
  if ((uVar6 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar2 = uVar2 + uVar3;
  if (uVar2 < uVar3) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x12) * (uint)*(ushort *)((int)puVar1 + 0xe);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x12) * (uint)(ushort)puVar1[3];
  uVar3 = (uint)(ushort)puVar1[4] * (uint)*(ushort *)((int)puVar1 + 0xe) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  uVar4 = (uint)(ushort)puVar1[4] * (uint)(ushort)puVar1[3] + uVar3 * 0x10000;
  iVar7 = iVar7 + (uVar3 >> 0x10);
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar6 = uVar6 + uVar4 * 2;
  if ((uVar6 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar2 = uVar2 + uVar3;
  if (uVar2 < uVar3) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  param_1[7] = uVar6;
  uVar6 = puVar1[4] & 0xffff;
  uVar8 = puVar1[4] >> 0x10;
  uVar3 = uVar6 * uVar8 * 0x20000;
  uVar4 = uVar6 * uVar6 + uVar3;
  uVar6 = uVar8 * uVar8 + (uVar6 * uVar8 >> 0xf);
  if (uVar4 < uVar3) {
    uVar6 = uVar6 + 1;
  }
  uVar2 = uVar2 + uVar4;
  if (uVar2 < uVar4) {
    uVar6 = uVar6 + 1;
  }
  local_8 = (uint)((int)param_2 + uVar6 < uVar6);
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x16) * (uint)*(ushort *)((int)puVar1 + 0xe);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x16) * (uint)(ushort)puVar1[3];
  uVar3 = (uint)(ushort)puVar1[5] * (uint)*(ushort *)((int)puVar1 + 0xe) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[5] * (uint)(ushort)puVar1[3] + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    local_8 = local_8 + 1;
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = uVar2 + uVar4 * 2;
  if ((uVar2 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_8 = local_8 + 1;
  }
  uVar6 = (int)param_2 + uVar6 + uVar3;
  if (uVar6 < uVar3) {
    local_8 = local_8 + 1;
  }
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x1a) * (uint)*(ushort *)((int)puVar1 + 10);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x1a) * (uint)(ushort)puVar1[2];
  uVar3 = (uint)(ushort)puVar1[6] * (uint)*(ushort *)((int)puVar1 + 10) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[6] * (uint)(ushort)puVar1[2] + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    local_8 = local_8 + 1;
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = uVar2 + uVar4 * 2;
  if ((uVar2 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_8 = local_8 + 1;
  }
  uVar6 = uVar6 + uVar3;
  if (uVar6 < uVar3) {
    local_8 = local_8 + 1;
  }
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x1e) * (uint)*(ushort *)((int)puVar1 + 6);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x1e) * (uint)(ushort)puVar1[1];
  uVar3 = (uint)(ushort)puVar1[7] * (uint)*(ushort *)((int)puVar1 + 6) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[7] * (uint)(ushort)puVar1[1] + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    local_8 = local_8 + 1;
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = uVar2 + uVar4 * 2;
  if ((uVar2 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_8 = local_8 + 1;
  }
  uVar6 = uVar6 + uVar3;
  if (uVar6 < uVar3) {
    local_8 = local_8 + 1;
  }
  param_1[8] = uVar2;
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x1e) * (uint)*(ushort *)((int)puVar1 + 10);
  uVar3 = (uint)*(ushort *)((int)puVar1 + 0x1e) * (uint)(ushort)puVar1[2];
  uVar2 = (uint)(ushort)puVar1[7] * (uint)*(ushort *)((int)puVar1 + 10) + uVar3;
  if (uVar2 < uVar3) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar2 >> 0x10);
  uVar3 = (uint)(ushort)puVar1[7] * (uint)(ushort)puVar1[2] + uVar2 * 0x10000;
  if (uVar3 < uVar2 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  local_4 = (uint)(iVar7 < 0);
  uVar2 = iVar7 * 2;
  if ((int)uVar3 < 0) {
    uVar2 = uVar2 + 1;
  }
  uVar6 = uVar6 + uVar3 * 2;
  if ((uVar6 < uVar3 * 2) && (uVar2 = uVar2 + 1, uVar2 == 0)) {
    local_4 = local_4 + 1;
  }
  if (local_8 + uVar2 < uVar2) {
    local_4 = local_4 + 1;
  }
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x1a) * (uint)*(ushort *)((int)puVar1 + 0xe);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x1a) * (uint)(ushort)puVar1[3];
  uVar3 = (uint)(ushort)puVar1[6] * (uint)*(ushort *)((int)puVar1 + 0xe) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[6] * (uint)(ushort)puVar1[3] + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    local_4 = local_4 + 1;
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar6 = uVar6 + uVar4 * 2;
  if ((uVar6 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_4 = local_4 + 1;
  }
  uVar2 = local_8 + uVar2 + uVar3;
  if (uVar2 < uVar3) {
    local_4 = local_4 + 1;
  }
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x16) * (uint)*(ushort *)((int)puVar1 + 0x12);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x16) * (uint)(ushort)puVar1[4];
  uVar3 = (uint)(ushort)puVar1[5] * (uint)*(ushort *)((int)puVar1 + 0x12) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  uVar4 = (uint)(ushort)puVar1[5] * (uint)(ushort)puVar1[4] + uVar3 * 0x10000;
  iVar7 = iVar7 + (uVar3 >> 0x10);
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    local_4 = local_4 + 1;
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar6 = uVar6 + uVar4 * 2;
  if ((uVar6 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_4 = local_4 + 1;
  }
  uVar2 = uVar2 + uVar3;
  if (uVar2 < uVar3) {
    local_4 = local_4 + 1;
  }
  param_1[9] = uVar6;
  uVar6 = puVar1[5] & 0xffff;
  uVar8 = puVar1[5] >> 0x10;
  uVar3 = uVar6 * uVar8 * 0x20000;
  uVar4 = uVar6 * uVar6 + uVar3;
  uVar6 = uVar8 * uVar8 + (uVar6 * uVar8 >> 0xf);
  if (uVar4 < uVar3) {
    uVar6 = uVar6 + 1;
  }
  uVar2 = uVar2 + uVar4;
  if (uVar2 < uVar4) {
    uVar6 = uVar6 + 1;
  }
  param_2 = (uint *)(uint)(local_4 + uVar6 < uVar6);
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x1a) * (uint)*(ushort *)((int)puVar1 + 0x12);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x1a) * (uint)(ushort)puVar1[4];
  uVar3 = (uint)(ushort)puVar1[6] * (uint)*(ushort *)((int)puVar1 + 0x12) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[6] * (uint)(ushort)puVar1[4] + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = uVar2 + uVar4 * 2;
  if ((uVar2 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar6 = local_4 + uVar6 + uVar3;
  if (uVar6 < uVar3) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x1e) * (uint)*(ushort *)((int)puVar1 + 0xe);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x1e) * (uint)(ushort)puVar1[3];
  uVar3 = (uint)(ushort)puVar1[7] * (uint)*(ushort *)((int)puVar1 + 0xe) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[7] * (uint)(ushort)puVar1[3] + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = uVar2 + uVar4 * 2;
  if ((uVar2 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar6 = uVar6 + uVar3;
  if (uVar6 < uVar3) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  param_1[10] = uVar2;
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x1e) * (uint)*(ushort *)((int)puVar1 + 0x12);
  uVar3 = (uint)*(ushort *)((int)puVar1 + 0x1e) * (uint)(ushort)puVar1[4];
  uVar2 = (uint)(ushort)puVar1[7] * (uint)*(ushort *)((int)puVar1 + 0x12) + uVar3;
  if (uVar2 < uVar3) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar2 >> 0x10);
  uVar3 = (uint)(ushort)puVar1[7] * (uint)(ushort)puVar1[4] + uVar2 * 0x10000;
  if (uVar3 < uVar2 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  local_8 = (uint)(iVar7 < 0);
  uVar2 = iVar7 * 2;
  if ((int)uVar3 < 0) {
    uVar2 = uVar2 + 1;
  }
  uVar6 = uVar6 + uVar3 * 2;
  if ((uVar6 < uVar3 * 2) && (uVar2 = uVar2 + 1, uVar2 == 0)) {
    local_8 = local_8 + 1;
  }
  if ((int)param_2 + uVar2 < uVar2) {
    local_8 = local_8 + 1;
  }
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x1a) * (uint)*(ushort *)((int)puVar1 + 0x16);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x1a) * (uint)(ushort)puVar1[5];
  uVar3 = (uint)(ushort)puVar1[6] * (uint)*(ushort *)((int)puVar1 + 0x16) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  uVar4 = (uint)(ushort)puVar1[6] * (uint)(ushort)puVar1[5] + uVar3 * 0x10000;
  iVar7 = iVar7 + (uVar3 >> 0x10);
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    local_8 = local_8 + 1;
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar6 = uVar6 + uVar4 * 2;
  if ((uVar6 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_8 = local_8 + 1;
  }
  uVar2 = (int)param_2 + uVar2 + uVar3;
  if (uVar2 < uVar3) {
    local_8 = local_8 + 1;
  }
  param_1[0xb] = uVar6;
  uVar6 = puVar1[6] & 0xffff;
  uVar8 = puVar1[6] >> 0x10;
  uVar3 = uVar6 * uVar8 * 0x20000;
  uVar4 = uVar6 * uVar6 + uVar3;
  uVar6 = uVar8 * uVar8 + (uVar6 * uVar8 >> 0xf);
  if (uVar4 < uVar3) {
    uVar6 = uVar6 + 1;
  }
  uVar2 = uVar2 + uVar4;
  if (uVar2 < uVar4) {
    uVar6 = uVar6 + 1;
  }
  local_4 = (uint)(local_8 + uVar6 < uVar6);
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x1e) * (uint)*(ushort *)((int)puVar1 + 0x16);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0x1e) * (uint)(ushort)puVar1[5];
  uVar3 = (uint)(ushort)puVar1[7] * (uint)*(ushort *)((int)puVar1 + 0x16) + uVar4;
  if (uVar3 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[7] * (uint)(ushort)puVar1[5] + uVar3 * 0x10000;
  if (uVar4 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    local_4 = local_4 + 1;
  }
  uVar3 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = uVar2 + uVar4 * 2;
  if ((uVar2 < uVar4 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_4 = local_4 + 1;
  }
  uVar6 = local_8 + uVar6 + uVar3;
  if (uVar6 < uVar3) {
    local_4 = local_4 + 1;
  }
  param_1[0xc] = uVar2;
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0x1e) * (uint)*(ushort *)((int)puVar1 + 0x1a);
  uVar3 = (uint)*(ushort *)((int)puVar1 + 0x1e) * (uint)(ushort)puVar1[6];
  uVar2 = (uint)(ushort)puVar1[7] * (uint)*(ushort *)((int)puVar1 + 0x1a) + uVar3;
  if (uVar2 < uVar3) {
    iVar7 = iVar7 + 0x10000;
  }
  uVar3 = (uint)(ushort)puVar1[7] * (uint)(ushort)puVar1[6] + uVar2 * 0x10000;
  iVar7 = iVar7 + (uVar2 >> 0x10);
  if (uVar3 < uVar2 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  uVar4 = (uint)(iVar7 < 0);
  uVar2 = iVar7 * 2;
  if ((int)uVar3 < 0) {
    uVar2 = uVar2 + 1;
  }
  uVar6 = uVar6 + uVar3 * 2;
  if ((uVar6 < uVar3 * 2) && (uVar2 = uVar2 + 1, uVar2 == 0)) {
    uVar4 = uVar4 + 1;
  }
  if (local_4 + uVar2 < uVar2) {
    uVar4 = uVar4 + 1;
  }
  param_1[0xd] = uVar6;
  uVar3 = puVar1[7] & 0xffff;
  uVar5 = puVar1[7] >> 0x10;
  uVar8 = uVar3 * uVar5 * 0x20000;
  uVar6 = uVar3 * uVar3 + uVar8;
  iVar7 = uVar5 * uVar5 + (uVar3 * uVar5 >> 0xf);
  if (uVar6 < uVar8) {
    iVar7 = iVar7 + 1;
  }
  uVar2 = local_4 + uVar2 + uVar6;
  if (uVar2 < uVar6) {
    iVar7 = iVar7 + 1;
  }
  param_1[0xe] = uVar2;
  param_1[0xf] = iVar7 + uVar4;
  return;
}

// FUN_011b1520 @ 0x011b1520 (SporeApp(V2).c:2190797)
void FUN_011b1520(uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint local_8;
  uint local_4;
  
  puVar1 = param_2;
  uVar2 = *param_2 & 0xffff;
  uVar6 = *param_2 >> 0x10;
  uVar3 = uVar2 * uVar6 * 0x20000;
  local_4 = uVar6 * uVar6 + (uVar2 * uVar6 >> 0xf);
  uVar2 = uVar2 * uVar2 + uVar3;
  if (uVar2 < uVar3) {
    local_4 = local_4 + 1;
  }
  *param_1 = uVar2;
  iVar7 = (uint)*(ushort *)((int)param_2 + 6) * (uint)*(ushort *)((int)param_2 + 2);
  uVar3 = (uint)*(ushort *)((int)param_2 + 6) * (uint)(ushort)*param_2;
  uVar2 = (uint)(ushort)param_2[1] * (uint)*(ushort *)((int)param_2 + 2) + uVar3;
  if (uVar2 < uVar3) {
    iVar7 = iVar7 + 0x10000;
  }
  uVar3 = (uint)(ushort)param_2[1] * (uint)(ushort)*param_2 + uVar2 * 0x10000;
  iVar7 = iVar7 + (uVar2 >> 0x10);
  if (uVar3 < uVar2 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  uVar2 = (uint)(iVar7 < 0);
  iVar7 = iVar7 * 2;
  if ((int)uVar3 < 0) {
    iVar7 = iVar7 + 1;
  }
  local_4 = local_4 + uVar3 * 2;
  if ((local_4 < uVar3 * 2) && (iVar7 = iVar7 + 1, iVar7 == 0)) {
    uVar2 = uVar2 + 1;
  }
  param_1[1] = local_4;
  uVar6 = param_2[1] & 0xffff;
  uVar8 = param_2[1] >> 0x10;
  uVar3 = uVar6 * uVar8 * 0x20000;
  uVar4 = uVar6 * uVar6 + uVar3;
  uVar6 = uVar8 * uVar8 + (uVar6 * uVar8 >> 0xf);
  if (uVar4 < uVar3) {
    uVar6 = uVar6 + 1;
  }
  if (iVar7 + uVar4 < uVar4) {
    uVar6 = uVar6 + 1;
  }
  local_8 = (uint)(uVar2 + uVar6 < uVar6);
  iVar9 = (uint)*(ushort *)((int)param_2 + 10) * (uint)*(ushort *)((int)param_2 + 2);
  uVar8 = (uint)*(ushort *)((int)param_2 + 10) * (uint)(ushort)*param_2;
  uVar3 = (uint)(ushort)param_2[2] * (uint)*(ushort *)((int)param_2 + 2) + uVar8;
  if (uVar3 < uVar8) {
    iVar9 = iVar9 + 0x10000;
  }
  iVar9 = iVar9 + (uVar3 >> 0x10);
  uVar8 = (uint)(ushort)param_2[2] * (uint)(ushort)*param_2 + uVar3 * 0x10000;
  if (uVar8 < uVar3 * 0x10000) {
    iVar9 = iVar9 + 1;
  }
  if (iVar9 < 0) {
    local_8 = local_8 + 1;
  }
  uVar3 = iVar9 * 2;
  if ((int)uVar8 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar4 = iVar7 + uVar4 + uVar8 * 2;
  if ((uVar4 < uVar8 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_8 = local_8 + 1;
  }
  uVar2 = uVar2 + uVar6 + uVar3;
  if (uVar2 < uVar3) {
    local_8 = local_8 + 1;
  }
  param_1[2] = uVar4;
  iVar7 = (uint)*(ushort *)((int)param_2 + 0xe) * (uint)*(ushort *)((int)param_2 + 2);
  uVar6 = (uint)*(ushort *)((int)param_2 + 0xe) * (uint)(ushort)*param_2;
  uVar3 = (uint)(ushort)param_2[3] * (uint)*(ushort *)((int)param_2 + 2) + uVar6;
  if (uVar3 < uVar6) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar3 >> 0x10);
  uVar6 = (uint)(ushort)param_2[3] * (uint)(ushort)*param_2 + uVar3 * 0x10000;
  if (uVar6 < uVar3 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  local_4 = (uint)(iVar7 < 0);
  uVar3 = iVar7 * 2;
  if ((int)uVar6 < 0) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = uVar2 + uVar6 * 2;
  if ((uVar2 < uVar6 * 2) && (uVar3 = uVar3 + 1, uVar3 == 0)) {
    local_4 = local_4 + 1;
  }
  if (local_8 + uVar3 < uVar3) {
    local_4 = local_4 + 1;
  }
  iVar7 = (uint)*(ushort *)((int)param_2 + 10) * (uint)*(ushort *)((int)param_2 + 6);
  uVar4 = (uint)*(ushort *)((int)param_2 + 10) * (uint)(ushort)param_2[1];
  uVar6 = (uint)(ushort)param_2[2] * (uint)*(ushort *)((int)param_2 + 6) + uVar4;
  if (uVar6 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  uVar4 = (uint)(ushort)param_2[2] * (uint)(ushort)param_2[1] + uVar6 * 0x10000;
  iVar7 = iVar7 + (uVar6 >> 0x10);
  if (uVar4 < uVar6 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    local_4 = local_4 + 1;
  }
  uVar6 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar6 = uVar6 + 1;
  }
  uVar2 = uVar2 + uVar4 * 2;
  if ((uVar2 < uVar4 * 2) && (uVar6 = uVar6 + 1, uVar6 == 0)) {
    local_4 = local_4 + 1;
  }
  uVar3 = local_8 + uVar3 + uVar6;
  if (uVar3 < uVar6) {
    local_4 = local_4 + 1;
  }
  param_1[3] = uVar2;
  uVar6 = param_2[2] & 0xffff;
  uVar8 = param_2[2] >> 0x10;
  uVar2 = uVar6 * uVar8 * 0x20000;
  uVar4 = uVar6 * uVar6 + uVar2;
  uVar6 = uVar8 * uVar8 + (uVar6 * uVar8 >> 0xf);
  if (uVar4 < uVar2) {
    uVar6 = uVar6 + 1;
  }
  uVar3 = uVar3 + uVar4;
  if (uVar3 < uVar4) {
    uVar6 = uVar6 + 1;
  }
  param_2 = (uint *)(uint)(local_4 + uVar6 < uVar6);
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0xe) * (uint)*(ushort *)((int)puVar1 + 6);
  uVar4 = (uint)*(ushort *)((int)puVar1 + 0xe) * (uint)(ushort)puVar1[1];
  uVar2 = (uint)(ushort)puVar1[3] * (uint)*(ushort *)((int)puVar1 + 6) + uVar4;
  if (uVar2 < uVar4) {
    iVar7 = iVar7 + 0x10000;
  }
  iVar7 = iVar7 + (uVar2 >> 0x10);
  uVar4 = (uint)(ushort)puVar1[3] * (uint)(ushort)puVar1[1] + uVar2 * 0x10000;
  if (uVar4 < uVar2 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 < 0) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar2 = iVar7 * 2;
  if ((int)uVar4 < 0) {
    uVar2 = uVar2 + 1;
  }
  uVar3 = uVar3 + uVar4 * 2;
  if ((uVar3 < uVar4 * 2) && (uVar2 = uVar2 + 1, uVar2 == 0)) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  uVar6 = local_4 + uVar6 + uVar2;
  if (uVar6 < uVar2) {
    param_2 = (uint *)((int)param_2 + 1);
  }
  param_1[4] = uVar3;
  iVar7 = (uint)*(ushort *)((int)puVar1 + 0xe) * (uint)*(ushort *)((int)puVar1 + 10);
  uVar3 = (uint)*(ushort *)((int)puVar1 + 0xe) * (uint)(ushort)puVar1[2];
  uVar2 = (uint)(ushort)puVar1[3] * (uint)*(ushort *)((int)puVar1 + 10) + uVar3;
  if (uVar2 < uVar3) {
    iVar7 = iVar7 + 0x10000;
  }
  uVar3 = (uint)(ushort)puVar1[3] * (uint)(ushort)puVar1[2] + uVar2 * 0x10000;
  iVar7 = iVar7 + (uVar2 >> 0x10);
  if (uVar3 < uVar2 * 0x10000) {
    iVar7 = iVar7 + 1;
  }
  uVar4 = (uint)(iVar7 < 0);
  uVar2 = iVar7 * 2;
  if ((int)uVar3 < 0) {
    uVar2 = uVar2 + 1;
  }
  uVar6 = uVar6 + uVar3 * 2;
  if ((uVar6 < uVar3 * 2) && (uVar2 = uVar2 + 1, uVar2 == 0)) {
    uVar4 = uVar4 + 1;
  }
  if ((int)param_2 + uVar2 < uVar2) {
    uVar4 = uVar4 + 1;
  }
  param_1[5] = uVar6;
  uVar3 = puVar1[3] & 0xffff;
  uVar5 = puVar1[3] >> 0x10;
  uVar8 = uVar3 * uVar5 * 0x20000;
  uVar6 = uVar3 * uVar3 + uVar8;
  iVar7 = uVar5 * uVar5 + (uVar3 * uVar5 >> 0xf);
  if (uVar6 < uVar8) {
    iVar7 = iVar7 + 1;
  }
  uVar2 = (int)param_2 + uVar2 + uVar6;
  if (uVar2 < uVar6) {
    iVar7 = iVar7 + 1;
  }
  param_1[6] = uVar2;
  param_1[7] = iVar7 + uVar4;
  return;
}

// PEM_proc_type @ 0x011b1940 (SporeApp(V2).c:2191015) [reloc_const]
#undef DAT_016f2198
#define DAT_016f2198 (*(undefined1 *)GIMG(0x16f2198))
uint PEM_proc_type(void)
{
  return -(uint)(DAT_016f2198 != '\0') & ((int)GIMG(0x16f2198));
}
#undef DAT_016f2198
#define DAT_016f2198 (*(char *)GIMG(0x16f2198))

// FUN_011b1960 @ 0x011b1960 (SporeApp(V2).c:2191023) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_015cfe70
#undef DAT_016f2198
#define DAT_015cfe70 (*(undefined4 *)GIMG(0x15cfe70))
#define DAT_016f2198 (*(undefined1 *)GIMG(0x16f2198))
undefined4 FUN_011b1960_ghidra(int param_1, int param_2, undefined1 *param_3, int param_4)
{
  GHIDRA_FRAME(0x208);
  int *piVar1;
  int iVar2;
#define local_204 GHIDRA_FARR(byte, [512], 0x204)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = DAT_015cfe70 ^ (uint)local_204;
  if ((param_3 == (undefined1 *)0x0) && (DAT_016f2198 != '\0')) {
    param_3 = &DAT_016f2198;
  }
  piVar1 = FUN_011c8e10();
  iVar2 = 0x1ff;
  if (param_2 < 0x200) {
    iVar2 = param_2;
  }
  FUN_011c89e0((int)piVar1,param_3,0,param_1,0,iVar2);
  if (param_4 != 0) {
    iVar2 = 0x1ff;
    if (param_2 < 0x200) {
      iVar2 = param_2;
    }
    FUN_011c8a10((int)piVar1,param_3,0,local_204,0,iVar2,param_1);
  }
  FUN_011c8aa0(piVar1);
  FUN_011c88b0((int)piVar1);
  FUN_01183810(local_204,0x200);
  return (undefined4)__security_check_cookie(local_4 ^ (uint)local_204);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_204
#undef local_4
#undef DAT_015cfe70
#undef DAT_016f2198
#define DAT_015cfe70 (*(uint *)GIMG(0x15cfe70))
#define DAT_016f2198 (*(char *)GIMG(0x16f2198))

// FUN_011b1c70 @ 0x011b1c70 (SporeApp(V2).c:2191154) [ci_lift, frame]
uint * FUN_011b1c70_ghidra(uint *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  uint *puVar2;
#define local_24 GHIDRA_FARR(int, [9], 0x24)
  
  iVar1 = FUN_011c9300((__time64_t *)&param_2,local_24);
  if (iVar1 == 0) {
    FUN_01180d50(0xd,0xaf,0xad,0,0);
    return (uint *)0x0;
  }
  if ((0x31 < *(int *)(iVar1 + 0x14)) && (*(int *)(iVar1 + 0x14) < 0x96)) {
    puVar2 = ASN1_UTCTIME_set_24c8d0(param_1);
    return puVar2;
  }
  puVar2 = ASN1_UTCTIME_set(param_1);
  return puVar2;
}
#undef local_24

// FUN_011b1cf0 @ 0x011b1cf0 (SporeApp(V2).c:2191176)
bool FUN_011b1cf0(int *param_1)
{
  bool bVar1;
  
  if (param_1[1] == 0x18) {
    bVar1 = ASN1_TIME_to_generalizedtime(param_1);
    return bVar1;
  }
  if (param_1[1] == 0x17) {
    bVar1 = ASN1_UTCTIME_check_24c720(param_1);
    return bVar1;
  }
  return false;
}

// FUN_011b1d20 @ 0x011b1d20 (SporeApp(V2).c:2191194) [ci_lift, vcall_unknown_this]
int * FUN_011b1d20_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_01180d50(0x10,0x6c,0x43,0,0);
    return (int *)0x0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    FUN_01180d50(0x10,0x6c,0x42,0,0);
    return (int *)0x0;
  }
  piVar1 = (int *)ERR_put_error_166c90(0xa8,".\\crypto\\ec\\ec_lib.c",0x5b);
  if (piVar1 == (int *)0x0) {
    FUN_01180d50(0x10,0x6c,0x41,0,0);
    return (int *)0x0;
  }
  *piVar1 = param_1;
  piVar1[0x11] = 0;
  piVar1[1] = 0;
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(piVar1 + 2);
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(piVar1 + 7);
  piVar1[0xc] = 0;
  piVar1[0xd] = 0;
  piVar1[0xe] = 4;
  piVar1[0xf] = 0;
  piVar1[0x10] = 0;
  iVar2 = (**(code **)(param_1 + 4))(piVar1);
  if (iVar2 == 0) {
    CRYPTO_free_1654c0(piVar1);
    return (int *)0x0;
  }
  return piVar1;
}

// FUN_011b1de0 @ 0x011b1de0 (SporeApp(V2).c:2191233)
bool FUN_011b1de0(int param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = FUN_0117ab40(param_2,(int *)(param_1 + 8));
  if (piVar1 == (int *)0x0) {
    return false;
  }
  return param_2[1] != 0;
}

// FUN_011b1e10 @ 0x011b1e10 (SporeApp(V2).c:2191247)
bool FUN_011b1e10(int param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = FUN_0117ab40(param_2,(int *)(param_1 + 0x1c));
  if (piVar1 == (int *)0x0) {
    return false;
  }
  return *(int *)(param_1 + 0x20) != 0;
}

// EC_GROUP_set_point_conversion_form @ 0x011b1e40 (SporeApp(V2).c:2191261)
void EC_GROUP_set_point_conversion_form(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}

// FUN_011b1e50 @ 0x011b1e50 (SporeApp(V2).c:2191270)
undefined4 FUN_011b1e50(int param_1)
{
  return *(undefined4 *)(param_1 + 0x30);
}

// FUN_011b1e60 @ 0x011b1e60 (SporeApp(V2).c:2191278)
void FUN_011b1e60(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}

// FUN_011b1e70 @ 0x011b1e70 (SporeApp(V2).c:2191287)
void FUN_011b1e70(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}

// FUN_011b1e80 @ 0x011b1e80 (SporeApp(V2).c:2191296)
size_t FUN_011b1e80(int param_1, void *param_2, size_t param_3)
{
  undefined1 *_Dst;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    CRYPTO_free_1654c0(*(int *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if ((param_3 != 0) && (param_2 != (void *)0x0)) {
    _Dst = ERR_put_error_166c90(param_3,".\\crypto\\ec\\ec_lib.c",0x182);
    *(undefined1 **)(param_1 + 0x3c) = _Dst;
    if (_Dst == (undefined1 *)0x0) {
      return 0;
    }
    memcpy(_Dst,param_2,param_3);
    *(size_t *)(param_1 + 0x40) = param_3;
    return param_3;
  }
  return 1;
}

// FUN_011b1ef0 @ 0x011b1ef0 (SporeApp(V2).c:2191321) [ci_lift, vcall_this]
undefined4 FUN_011b1ef0_ghidra(int *param_1)
{
  undefined4 uVar1;
  
  if (*(code **)(*param_1 + 0x14) == (code *)0x0) {
    FUN_01180d50(0x10,0x6d,0x42,0,0);
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x011b1f14. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return uVar1;
}

// FUN_011b1f20 @ 0x011b1f20 (SporeApp(V2).c:2191338) [ci_lift, vcall_this]
undefined4 FUN_011b1f20_ghidra(int *param_1)
{
  undefined4 uVar1;
  
  if (*(code **)(*param_1 + 0x14) == (code *)0x0) {
    FUN_01180d50(0x10,0xb0,0x42,0,0);
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x011b1f47. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return uVar1;
}

// FUN_011b1f50 @ 0x011b1f50 (SporeApp(V2).c:2191355) [vcall_this]
undefined4 FUN_011b1f50(int *param_1)
{
  undefined4 uVar1;
  
  if (*(code **)(*param_1 + 0x1c) == (code *)0x0) {
    FUN_01180d50(0x10,0xad,0x42,0,0);
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x011b1f77. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return uVar1;
}

// FUN_011b1f80 @ 0x011b1f80 (SporeApp(V2).c:2191372)
undefined4 FUN_011b1f80(undefined4 *param_1, int param_2, int param_3, int param_4, int param_5)
{
  undefined4 *puVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  puVar1 = (undefined4 *)*param_1;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      if (param_2 != 0) {
        puVar1 = (undefined4 *)ERR_put_error_166c90(0x14,".\\crypto\\ec\\ec_lib.c",0x23a);
        if (puVar1 == (undefined4 *)0x0) {
          return 0;
        }
        puVar1[1] = param_2;
        puVar1[2] = param_3;
        puVar1[3] = param_4;
        puVar1[4] = param_5;
        *puVar1 = *param_1;
        *param_1 = puVar1;
      }
      return 1;
    }
    if (((puVar1[2] == param_3) && (puVar1[3] == param_4)) && (puVar1[4] == param_5)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_01180d50(0x10,0xd3,0x6c,0,0);
  return 0;
}

// EC_EX_DATA_get_data_226510 @ 0x011b2020 (SporeApp(V2).c:2191406)
undefined4 EC_EX_DATA_get_data_226510(undefined4 *param_1, int param_2, int param_3, int param_4)
{
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      return 0;
    }
    if (((param_1[2] == param_2) && (param_1[3] == param_3)) && (param_1[4] == param_4)) break;
    param_1 = (undefined4 *)*param_1;
  }
  return param_1[1];
}

// FUN_011b2060 @ 0x011b2060 (SporeApp(V2).c:2191421)
void FUN_011b2060(int *param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    while ((piVar1 = (int *)*param_1, piVar1[2] != param_2 ||
           ((piVar1[3] != param_3 || (piVar1[4] != param_4))))) {
      param_1 = piVar1;
      if (*piVar1 == 0) {
        return;
      }
    }
    iVar2 = *piVar1;
    (*(code *)piVar1[3])(piVar1[1]);
    CRYPTO_free_1654c0(*param_1);
    *param_1 = iVar2;
  }
  return;
}

// FUN_011b20c0 @ 0x011b20c0 (SporeApp(V2).c:2191445)
void FUN_011b20c0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_1;
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      (*(code *)puVar2[3])(puVar2[1]);
      CRYPTO_free_1654c0(puVar2);
      puVar2 = puVar1;
    }
    *param_1 = 0;
  }
  return;
}

// FUN_011b2100 @ 0x011b2100 (SporeApp(V2).c:2191466)
void FUN_011b2100(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_1;
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      (*(code *)puVar2[4])(puVar2[1]);
      CRYPTO_free_1654c0(puVar2);
      puVar2 = puVar1;
    }
    *param_1 = 0;
  }
  return;
}

// FUN_011b2140 @ 0x011b2140 (SporeApp(V2).c:2191487) [ci_lift, vcall_unknown_this]
int * FUN_011b2140_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_01180d50(0x10,0x79,0x43,0,0);
    return (int *)0x0;
  }
  if (*(int *)(*param_1 + 0x24) == 0) {
    FUN_01180d50(0x10,0x79,0x42,0,0);
    return (int *)0x0;
  }
  piVar1 = (int *)ERR_put_error_166c90(0x44,".\\crypto\\ec\\ec_lib.c",0x2c4);
  if (piVar1 == (int *)0x0) {
    FUN_01180d50(0x10,0x79,0x41,0,0);
    return (int *)0x0;
  }
  iVar2 = *param_1;
  *piVar1 = iVar2;
  iVar2 = (**(code **)(iVar2 + 0x24))(piVar1);
  if (iVar2 == 0) {
    CRYPTO_free_1654c0(piVar1);
    return (int *)0x0;
  }
  return piVar1;
}

// FUN_011b21d0 @ 0x011b21d0 (SporeApp(V2).c:2191518) [vcall_this_explicit]
void FUN_011b21d0(int *param_1)
{
  if (param_1 != (int *)0x0) {
    if (*(code **)(*param_1 + 0x28) != (code *)0x0) {
      (**(code **)(*param_1 + 0x28))(param_1);
    }
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// FUN_011b2200 @ 0x011b2200 (SporeApp(V2).c:2191532) [vcall_this_dataflow, vcall_this_explicit]
void FUN_011b2200(byte *param_1)
{
  int iVar1;
  
  if (param_1 != (byte *)0x0) {
    iVar1 = *(int *)param_1;
    if (*(code **)(iVar1 + 0x2c) == (code *)0x0) {
      if ((iVar1 != 0) && (*(code **)(iVar1 + 0x28) != (code *)0x0)) {
        (**(code **)(iVar1 + 0x28))(param_1);
      }
    }
    else {
      (**(code **)(iVar1 + 0x2c))(param_1);
    }
    FUN_01183810(param_1,0x44);
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// ec_compare_public_key @ 0x011b2240 (SporeApp(V2).c:2191555) [vcall_this_explicit]
undefined4 ec_compare_public_key(int *param_1, int *param_2)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x30);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0x72,0x42,0,0);
    return 0;
  }
  if (*param_1 != *param_2) {
    FUN_01180d50(0x10,0x72,0x65,0,0);
    return 0;
  }
  if (param_1 == param_2) {
    return 1;
  }
  uVar2 = (*pcVar1)(param_1,param_2);
  return uVar2;
}

// FUN_011b22a0 @ 0x011b22a0 (SporeApp(V2).c:2191579) [vcall_this_explicit]
int * FUN_011b22a0(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1 = FUN_011b2140(param_2);
  if (piVar1 != (int *)0x0) {
    iVar2 = ec_compare_public_key(piVar1,param_1);
    if (iVar2 != 0) {
      return piVar1;
    }
    if (*(code **)(*piVar1 + 0x28) != (code *)0x0) {
      (**(code **)(*piVar1 + 0x28))(piVar1);
    }
    CRYPTO_free_1654c0(piVar1);
  }
  return (int *)0x0;
}

// FUN_011b2300 @ 0x011b2300 (SporeApp(V2).c:2191604) [vcall_this_explicit]
undefined4 FUN_011b2300(int *param_1, int *param_2)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x34);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0x7f,0x42,0,0);
    return 0;
  }
  if (*param_1 != *param_2) {
    FUN_01180d50(0x10,0x7f,0x65,0,0);
    return 0;
  }
  uVar2 = (*pcVar1)(param_1,param_2);
  return uVar2;
}

// FUN_011b23b0 @ 0x011b23b0 (SporeApp(V2).c:2191648) [vcall_this_explicit]
undefined4 FUN_011b23b0(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x40);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0x7c,0x42,0,0);
    return 0;
  }
  if (*param_1 != *param_2) {
    FUN_01180d50(0x10,0x7c,0x65,0,0);
    return 0;
  }
  uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5);
  return uVar2;
}

// FUN_011b2410 @ 0x011b2410 (SporeApp(V2).c:2191670) [vcall_this_explicit]
undefined4 FUN_011b2410(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x40);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0xb9,0x42,0,0);
    return 0;
  }
  if (*param_1 != *param_2) {
    FUN_01180d50(0x10,0xb9,0x65,0,0);
    return 0;
  }
  uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5);
  return uVar2;
}

// FUN_011b2470 @ 0x011b2470 (SporeApp(V2).c:2191692) [vcall_this_explicit]
undefined4 FUN_011b2470(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x44);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0x74,0x42,0,0);
    return 0;
  }
  if (*param_1 != *param_2) {
    FUN_01180d50(0x10,0x74,0x65,0,0);
    return 0;
  }
  uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5);
  return uVar2;
}

// FUN_011b24d0 @ 0x011b24d0 (SporeApp(V2).c:2191714) [vcall_this_explicit]
undefined4 FUN_011b24d0(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x44);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0xb7,0x42,0,0);
    return 0;
  }
  if (*param_1 != *param_2) {
    FUN_01180d50(0x10,0xb7,0x65,0,0);
    return 0;
  }
  uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5);
  return uVar2;
}

// FUN_011b2530 @ 0x011b2530 (SporeApp(V2).c:2191736) [vcall_this_explicit]
undefined4 FUN_011b2530(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x48);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0x7d,0x42,0,0);
    return 0;
  }
  if (*param_1 != *param_2) {
    FUN_01180d50(0x10,0x7d,0x65,0,0);
    return 0;
  }
  uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5);
  return uVar2;
}

// FUN_011b2590 @ 0x011b2590 (SporeApp(V2).c:2191758) [vcall_this_explicit]
undefined4 FUN_011b2590(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x48);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0xba,0x42,0,0);
    return 0;
  }
  if (*param_1 != *param_2) {
    FUN_01180d50(0x10,0xba,0x65,0,0);
    return 0;
  }
  uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5);
  return uVar2;
}

// FUN_011b2650 @ 0x011b2650 (SporeApp(V2).c:2191803) [vcall_this_explicit]
undefined4 FUN_011b2650(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x50);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0x7a,0x42,0,0);
    return 0;
  }
  if (*param_1 != *param_2) {
    FUN_01180d50(0x10,0x7a,0x65,0,0);
    return 0;
  }
  uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5);
  return uVar2;
}

// ec_group_op_54 @ 0x011b26b0 (SporeApp(V2).c:2191825) [vcall_this_explicit]
undefined4 ec_group_op_54(int *param_1, int *param_2, int *param_3, int *param_4, undefined4 param_5)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x54);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0x70,0x42,0,0);
    return 0;
  }
  if (*param_1 == *param_2) {
    if ((*param_2 == *param_3) && (*param_3 == *param_4)) {
      uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5);
      return uVar2;
    }
  }
  FUN_01180d50(0x10,0x70,0x65,0,0);
  return 0;
}

// ec_group_op_58 @ 0x011b2720 (SporeApp(V2).c:2191849) [vcall_this_explicit]
undefined4 ec_group_op_58(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x58);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0x73,0x42,0,0);
    return 0;
  }
  if ((*param_1 == *param_2) && (*param_2 == *param_3)) {
    uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  FUN_01180d50(0x10,0x73,0x65,0,0);
  return 0;
}

// FUN_011b2780 @ 0x011b2780 (SporeApp(V2).c:2191870) [vcall_this_dataflow, vcall_this_explicit]
undefined4 FUN_011b2780(int *param_1, int *param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x58) == 0) {
    FUN_01180d50(0x10,0xd2,0x42,0,0);
    return 0;
  }
  if (iVar1 != *param_2) {
    FUN_01180d50(0x10,0xd2,0x65,0,0);
    return 0;
  }
  uVar2 = (**(code **)(iVar1 + 0x5c))(param_1,param_2,param_3);
  return uVar2;
}

// ec_group_op_60 @ 0x011b27e0 (SporeApp(V2).c:2191891) [vcall_this_explicit]
undefined4 ec_group_op_60(int *param_1, int *param_2)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x60);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0x76,0x42,0,0);
    return 0;
  }
  if (*param_1 != *param_2) {
    FUN_01180d50(0x10,0x76,0x65,0,0);
    return 0;
  }
  uVar2 = (*pcVar1)(param_1,param_2);
  return uVar2;
}

// ec_group_op_64 @ 0x011b2830 (SporeApp(V2).c:2191912) [vcall_this_explicit]
undefined4 ec_group_op_64(int *param_1, int *param_2, undefined4 param_3)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 100);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0x77,0x42,0,0);
    return 0;
  }
  if (*param_1 != *param_2) {
    FUN_01180d50(0x10,0x77,0x65,0,0);
    return 0;
  }
  uVar2 = (*pcVar1)(param_1,param_2,param_3);
  return uVar2;
}

// ec_group_op_68 @ 0x011b2880 (SporeApp(V2).c:2191933) [vcall_this_explicit]
undefined4 ec_group_op_68(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x68);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0x71,0x42,0,0);
    return 0;
  }
  if ((*param_1 == *param_2) && (*param_2 == *param_3)) {
    uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  FUN_01180d50(0x10,0x71,0x65,0,0);
  return 0;
}

// ec_group_op_6c @ 0x011b28e0 (SporeApp(V2).c:2191954) [vcall_this_explicit]
undefined4 ec_group_op_6c(int *param_1, int *param_2, undefined4 param_3)
{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x6c);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0x78,0x42,0,0);
    return 0;
  }
  if (*param_1 != *param_2) {
    FUN_01180d50(0x10,0x78,0x65,0,0);
    return 0;
  }
  uVar2 = (*pcVar1)(param_1,param_2,param_3);
  return uVar2;
}

// FUN_011b2930 @ 0x011b2930 (SporeApp(V2).c:2191975) [vcall_this_explicit]
undefined4 FUN_011b2930(int *param_1, uint param_2, int param_3, undefined4 param_4)
{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  
  pcVar1 = *(code **)(*param_1 + 0x70);
  if (pcVar1 == (code *)0x0) {
    FUN_01180d50(0x10,0x88,0x42,0,0);
    return 0;
  }
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      if (*param_1 != **(int **)(param_3 + uVar2 * 4)) {
        FUN_01180d50(0x10,0x88,0x65,0,0);
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  uVar3 = (*pcVar1)(param_1,param_2,param_3,param_4);
  return uVar3;
}

// FUN_011b29b0 @ 0x011b29b0 (SporeApp(V2).c:2192003) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this_explicit]
undefined4 FUN_011b29b0_ghidra(int *param_1, int *param_2, int *param_3, int param_4, int param_5, undefined4 *param_6)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined1 *puVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = param_4;
  local_4 = param_4;
  param_4 = param_5;
  if ((iVar1 == 0) || (param_5 == 0)) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    puVar2 = &DAT_00000001;
  }
  if (*(code **)(*param_1 + 0x74) == (code *)0x0) {
    return (undefined4)FUN_011c9630(param_1,param_2,param_3,puVar2,(int)&local_4,(int)&param_4,param_6);
  }
  (**(code **)(*param_1 + 0x74))(param_1,param_2,param_3,puVar2,&local_4,&param_4,param_6);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_011b2a30 @ 0x011b2a30 (SporeApp(V2).c:2192030) [vcall_this_var]
bool FUN_011b2a30(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  bool bVar1;
  undefined1 uVar2;
  
  if (*(int *)(*param_1 + 0x74) == 0) {
    bVar1 = FUN_011ca3d0((int)param_1);
    return bVar1;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x7c);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x011b2a50. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar2 = (*UNRECOVERED_JUMPTABLE)((void *)(param_1));
    return (bool)uVar2;
  }
  return false;
}

// FUN_011b2a60 @ 0x011b2a60 (SporeApp(V2).c:2192053) [vcall_this_explicit]
void FUN_011b2a60(int *param_1)
{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    if (*(code **)(*param_1 + 8) != (code *)0x0) {
      (**(code **)(*param_1 + 8))(param_1);
    }
    FUN_011b20c0(param_1 + 0x11);
    piVar1 = (int *)param_1[1];
    if (piVar1 != (int *)0x0) {
      if (*(code **)(*piVar1 + 0x28) != (code *)0x0) {
        (**(code **)(*piVar1 + 0x28))(piVar1);
      }
      CRYPTO_free_1654c0(piVar1);
    }
    FUN_0117a970(param_1 + 2);
    FUN_0117a970(param_1 + 7);
    if (param_1[0xf] != 0) {
      CRYPTO_free_1654c0(param_1[0xf]);
    }
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// FUN_011b2ae0 @ 0x011b2ae0 (SporeApp(V2).c:2192082) [vcall_this_explicit]
void FUN_011b2ae0(byte *param_1)
{
  code *pcVar1;
  
  if (param_1 != (byte *)0x0) {
    pcVar1 = *(code **)(*(int *)param_1 + 0xc);
    if (pcVar1 == (code *)0x0) {
      pcVar1 = *(code **)(*(int *)param_1 + 8);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(param_1);
      }
    }
    else {
      (*pcVar1)(param_1);
    }
    FUN_011b2100((undefined4 *)(param_1 + 0x44));
    if (*(byte **)(param_1 + 4) != (byte *)0x0) {
      FUN_011b2200(*(byte **)(param_1 + 4));
    }
    FUN_0117a910(param_1 + 8);
    FUN_0117a910(param_1 + 0x1c);
    if (*(byte **)(param_1 + 0x3c) != (byte *)0x0) {
      FUN_01183810(*(byte **)(param_1 + 0x3c),*(size_t *)(param_1 + 0x40));
      CRYPTO_free_1654c0(*(undefined4 *)(param_1 + 0x3c));
    }
    FUN_01183810(param_1,0xa8);
    CRYPTO_free_1654c0(param_1);
  }
  return;
}

// FUN_011b2b70 @ 0x011b2b70 (SporeApp(V2).c:2192116) [vcall_this_explicit]
undefined4 FUN_011b2b70(int *param_1, int *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 *_Dst;
  void *pvVar4;
  undefined4 uVar5;
  
  if (*(int *)(*param_1 + 0x10) == 0) {
    FUN_01180d50(0x10,0x6a,0x42,0,0);
    return 0;
  }
  if (*param_1 != *param_2) {
    FUN_01180d50(0x10,0x6a,0x65,0,0);
    return 0;
  }
  if (param_1 == param_2) {
    return 1;
  }
  FUN_011b20c0(param_1 + 0x11);
  for (puVar1 = (undefined4 *)param_2[0x11]; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = (*(code *)puVar1[2])(puVar1[1]);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_011b1f80(param_1 + 0x11,iVar2,puVar1[2],puVar1[3],puVar1[4]);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (param_2[1] == 0) {
    if ((byte *)param_1[1] != (byte *)0x0) {
      FUN_011b2200((byte *)param_1[1]);
      param_1[1] = 0;
    }
  }
  else {
    if (param_1[1] == 0) {
      piVar3 = FUN_011b2140(param_1);
      param_1[1] = (int)piVar3;
      if (piVar3 == (int *)0x0) {
        return 0;
      }
    }
    iVar2 = ec_compare_public_key((int *)param_1[1],(int *)param_2[1]);
    if (iVar2 == 0) {
      return 0;
    }
  }
  piVar3 = FUN_0117ab40(param_1 + 2,param_2 + 2);
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = FUN_0117ab40(param_1 + 7,param_2 + 7), piVar3 != (int *)0x0)) {
    param_1[0xc] = param_2[0xc];
    iVar2 = param_1[0xf];
    param_1[0xd] = param_2[0xd];
    param_1[0xe] = param_2[0xe];
    if (param_2[0xf] == 0) {
      if (iVar2 != 0) {
        CRYPTO_free_1654c0(iVar2);
      }
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      uVar5 = (**(code **)(*param_1 + 0x10))(param_1,param_2);
      return uVar5;
    }
    if (iVar2 != 0) {
      CRYPTO_free_1654c0(iVar2);
    }
    _Dst = ERR_put_error_166c90(param_2[0x10],".\\crypto\\ec\\ec_lib.c",0xe6);
    param_1[0xf] = (int)_Dst;
    if ((_Dst != (undefined1 *)0x0) &&
       (pvVar4 = memcpy(_Dst,(void *)param_2[0xf],param_2[0x10]), pvVar4 != (void *)0x0)) {
      param_1[0x10] = param_2[0x10];
      uVar5 = (**(code **)(*param_1 + 0x10))(param_1,param_2);
      return uVar5;
    }
  }
  return 0;
}

// FUN_011b2d20 @ 0x011b2d20 (SporeApp(V2).c:2192201)
int * FUN_011b2d20(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1 = FUN_011b1d20(*param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_011b2b70(piVar1,param_1);
    if (iVar2 != 0) {
      return piVar1;
    }
    FUN_011b2a60(piVar1);
  }
  return (int *)0x0;
}

// FUN_011b2d60 @ 0x011b2d60 (SporeApp(V2).c:2192223)
undefined4 FUN_011b2d60(int *param_1, int *param_2, int *param_3, int *param_4)
{
  int *piVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    FUN_01180d50(0x10,0x6f,0x43,0,0);
    return 0;
  }
  if (param_1[1] == 0) {
    piVar1 = FUN_011b2140(param_1);
    param_1[1] = (int)piVar1;
    if (piVar1 == (int *)0x0) {
      return 0;
    }
  }
  iVar2 = ec_compare_public_key((int *)param_1[1],param_2);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_3 == (int *)0x0) {
    FUN_0117ac20(param_1 + 2,0);
  }
  else {
    piVar1 = FUN_0117ab40(param_1 + 2,param_3);
    if (piVar1 == (int *)0x0) {
      return 0;
    }
  }
  if (param_4 == (int *)0x0) {
    FUN_0117ac20(param_1 + 7,0);
  }
  else {
    piVar1 = FUN_0117ab40(param_1 + 7,param_4);
    if (piVar1 == (int *)0x0) {
      return 0;
    }
  }
  return 1;
}

// FUN_011b2e10 @ 0x011b2e10 (SporeApp(V2).c:2192267) [code_label, regvars, vcall_this_explicit]
undefined4 FUN_011b2e10(int *param_1, int *param_2, undefined4 *param_3)
{
  extern uint LAB_011b2fde();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined4 *local_14;
  undefined4 local_8;
  
  local_8 = 0;
  local_14 = (undefined4 *)0x0;
  if (*(int *)*param_1 != *(int *)*param_2) {
    return 1;
  }
  if (((param_1[0xc] != 0) && (param_2[0xc] != 0)) && (param_1[0xc] == param_2[0xc])) {
    return 0;
  }
  if ((param_3 == (undefined4 *)0x0) &&
     (param_3 = FUN_01187a80(), local_14 = param_3, param_3 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  FUN_01187b00((int)param_3);
  piVar2 = FUN_01187b90((int)param_3);
  piVar3 = FUN_01187b90((int)param_3);
  piVar4 = FUN_01187b90((int)param_3);
  piVar5 = FUN_01187b90((int)param_3);
  piVar6 = FUN_01187b90((int)param_3);
  piVar7 = FUN_01187b90((int)param_3);
  if (piVar7 == (int *)0x0) {
LAB_011b3004: ;
    FUN_01187b50((int)param_3);
    if (local_14 != (undefined4 *)0x0) {
      FUN_01187ad0((int)param_3);
    }
    return 0xffffffff;
  }
  iVar8 = (**(code **)(*param_1 + 0x18))(param_1,piVar2,piVar3,piVar4);
  if (((iVar8 != 0) &&
      (iVar8 = (**(code **)(*param_2 + 0x18))(param_2,piVar5,piVar6,piVar7,param_3), iVar8 != 0)) &&
     ((uVar9 = BN_add(piVar2,piVar5), uVar9 == 0 &&
      (((uVar9 = BN_add(piVar3,piVar6), uVar9 == 0 &&
        (uVar9 = BN_add(piVar4,piVar7), uVar9 == 0)) &&
       (iVar8 = ec_group_op_68(param_1,(int *)param_1[1],(int *)param_2[1],param_3), iVar8 == 0))))))
  {
    bVar1 = FUN_011b1de0((int)param_1,piVar2);
    if (((CONCAT31(extraout_var,bVar1) == 0) ||
        (bVar1 = FUN_011b1de0((int)param_2,piVar5), CONCAT31(extraout_var_00,bVar1) == 0)) ||
       ((bVar1 = FUN_011b1e10((int)param_1,piVar3), CONCAT31(extraout_var_01,bVar1) == 0 ||
        (bVar1 = FUN_011b1e10((int)param_2,piVar6), CONCAT31(extraout_var_02,bVar1) == 0))))
    goto LAB_011b3004;
    uVar9 = BN_add(piVar2,piVar5);
    if ((uVar9 == 0) && (uVar9 = BN_add(piVar3,piVar6), uVar9 == 0)) goto LAB_011b2fde;
  }
  local_8 = 1;
LAB_011b2fde: ;
  FUN_01187b50((int)param_3);
  if (local_14 != (undefined4 *)0x0) {
    FUN_01187ad0((int)param_3);
  }
  return local_8;
}

// FUN_011b3030 @ 0x011b3030 (SporeApp(V2).c:2192341) [ci_lift, regvars]
undefined4 * FUN_011b3030_ghidra(void)
{
  undefined4 *puVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EDI;
  
  puVar1 = (undefined4 *)ERR_put_error_166c90(0x18,".\\crypto\\ecdsa\\ecs_lib.c",0x6f);
  ppuVar2 = DAT_016f21e8;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_01180d50(0x2a,100,0x41,0,0);
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  if (ppuVar2 == (undefined **)0x0) {
    ppuVar2 = FUN_011ca400();
    DAT_016f21e8 = ppuVar2;
  }
  puVar1[3] = ppuVar2;
  puVar1[1] = unaff_EDI;
  if (unaff_EDI == 0) {
    uVar3 = FUN_011cac10();
    puVar1[1] = uVar3;
  }
  if (puVar1[1] != 0) {
    iVar4 = X509_REQ_get_attr_by_OBJ(puVar1[1]);
    puVar1[3] = iVar4;
    if (iVar4 == 0) {
      FUN_01180d50(0x2a,100,0x26,0,0);
      FUN_01183740(puVar1[1]);
      CRYPTO_free_1654c0(puVar1);
      return (undefined4 *)0x0;
    }
  }
  puVar1[2] = *(undefined4 *)(puVar1[3] + 0x10);
  FUN_01184260();
  return puVar1;
}

// FUN_011b3100 @ 0x011b3100 (SporeApp(V2).c:2192384)
void FUN_011b3100(byte *param_1)
{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_01183740(*(int *)(param_1 + 4));
  }
  FUN_011842c0();
  FUN_01183810(param_1,0x18);
  CRYPTO_free_1654c0(param_1);
  return;
}

// FUN_011b3140 @ 0x011b3140 (SporeApp(V2).c:2192400) [ci_lift, code_label, reloc_const_func, reloc_const_lab]
undefined4 * FUN_011b3140_ghidra(int param_1)
{
  extern uint LAB_011b30e0();
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_01192380(param_1,((int)LAB_011b30e0),((int)FUN_011b3100),((int)FUN_011b3100));
  if (puVar1 != (undefined4 *)0x0) {
    return puVar1;
  }
  puVar1 = FUN_011b3030();
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_01192390(param_1,(int)puVar1,((int)LAB_011b30e0),((int)FUN_011b3100),((int)FUN_011b3100));
  return puVar1;
}

// FUN_011b31a0 @ 0x011b31a0 (SporeApp(V2).c:2192419) [ci_lift, frame, regvars]
int FUN_011b31a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  undefined3 extraout_var;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = FUN_011922c0(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  pbVar3 = (byte *)FUN_0117a9d0();
  if (pbVar3 != (byte *)0x0) {
    bVar1 = FUN_011b1de0(iVar2,(int *)pbVar3);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      iVar2 = FUN_0117a8e0((int *)pbVar3);
      local_10[0] = (int)(iVar2 + 7 + (iVar2 + 7 >> 0x1f & 7U)) >> 3;
      local_8 = &param_1;
      local_10[1] = 2;
      param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),0xff);
      iVar2 = FUN_011973e0(local_10,(int *)0x0);
      iVar2 = ASN1_object_size_1e1c60(1,iVar2 * 2,0x10);
      FUN_0117a910(pbVar3);
      return iVar2;
    }
    FUN_0117a910(pbVar3);
  }
  return 0;
}
#undef local_10
#undef local_8

// FUN_011b33f5 @ 0x011b33f5 (SporeApp(V2).c:2192457) [ci_lift, regvars]
int FUN_011b33f5_ghidra(undefined4 param_1, undefined4 param_2, char *param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint unaff_EDI;
  
  uVar4 = unaff_EDI;
  if ((int)unaff_EDI < 0) {
    uVar4 = -unaff_EDI - 1;
  }
  uVar2 = FUN_0117a890(uVar4);
  uVar3 = (uint)((uVar2 & 7) == 0);
  iVar5 = (int)(uVar2 + 7) >> 3;
  if (param_3 != (char *)0x0) {
    iVar1 = iVar5;
    if (uVar3 != 0) {
      *param_3 = (-1 < (int)unaff_EDI) + -1;
      param_3 = param_3 + 1;
    }
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      param_3[iVar1] = (byte)uVar4;
      if ((int)unaff_EDI < 0) {
        param_3[iVar1] = ~(byte)uVar4;
      }
      uVar4 = uVar4 >> 8;
    }
  }
  return uVar3 + iVar5;
}

// FUN_011b34f0 @ 0x011b34f0 (SporeApp(V2).c:2192538)
int * FUN_011b34f0(int param_1, int *param_2, int *param_3, int *param_4)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 == (int *)0x0) || (piVar1 = (int *)*param_2, piVar1 == (int *)0x0)) {
    piVar1 = EVP_PKEY_new();
    if (piVar1 == (int *)0x0) {
      FUN_01180d50(0xd,0x9b,6,0,0);
      return (int *)0x0;
    }
  }
  piVar1[1] = param_1;
  iVar2 = X509_REQ_set_version(param_1);
  *piVar1 = iVar2;
  if (iVar2 == 6) {
    iVar2 = FUN_01191860((uint *)0x0,param_3,param_4);
    piVar1[3] = iVar2;
  }
  else if (iVar2 == 0x74) {
    iVar2 = FUN_01191ef0((uint *)(piVar1 + 3),param_3,param_4);
  }
  else {
    if (iVar2 != 0x198) {
      uVar3 = 0xa3;
      goto LAB_011b359a;
    }
    iVar2 = FUN_01192d40(piVar1 + 3,param_3,(int)param_4);
  }
  if (iVar2 != 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = (int)piVar1;
    }
    return piVar1;
  }
  uVar3 = 0xd;
LAB_011b359a: ;
  FUN_01180d50(0xd,0x9b,uVar3,0,0);
  if ((param_2 == (int *)0x0) || ((int *)*param_2 != piVar1)) {
    FUN_01191780(piVar1);
  }
  return (int *)0x0;
}

// FUN_011b35d0 @ 0x011b35d0 (SporeApp(V2).c:2192586) [ci_lift, code_label, frame, regvars]
byte * FUN_011b35d0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_011b36dc();
  extern uint LAB_011b37b5();
  extern uint LAB_011b37bb();
  extern uint LAB_011b37d9();
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  int *unaff_EBX;
  byte *pbVar4;
  uint uVar5;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  pbVar4 = (byte *)0x0;
  local_c = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_1c = (int *)0x0;
  local_4 = (int *)0x0;
  local_8 = (int *)0x0;
  puVar1 = FUN_01187a80();
  if (puVar1 == (undefined4 *)0x0) {
LAB_011b37bb: ;
    uVar5 = 0x41;
  }
  else {
    local_18 = FUN_0117a9d0();
    if (local_18 == (int *)0x0) goto LAB_011b37bb;
    local_14 = FUN_0117a9d0();
    if (local_14 == (int *)0x0) goto LAB_011b37bb;
    local_10 = FUN_0117a9d0();
    if (local_10 == (int *)0x0) goto LAB_011b37bb;
    local_1c = FUN_0117a9d0();
    if (local_1c == (int *)0x0) goto LAB_011b37bb;
    local_4 = FUN_0117a9d0();
    if (local_4 == (int *)0x0) goto LAB_011b37bb;
    local_8 = FUN_0117a9d0();
    if (local_8 == (int *)0x0) goto LAB_011b37bb;
    iVar2 = FUN_0117a590((int *)&local_18,(byte *)unaff_EBX[1]);
    if (iVar2 == 0) {
LAB_011b37b5: ;
      uVar5 = 3;
    }
    else {
      iVar2 = FUN_0117a590((int *)&local_14,(byte *)unaff_EBX[2]);
      if (iVar2 == 0) goto LAB_011b37b5;
      iVar2 = FUN_0117a590((int *)&local_10,(byte *)unaff_EBX[3]);
      if (iVar2 == 0) goto LAB_011b37b5;
      if (*unaff_EBX == 0x196) {
        pbVar4 = FUN_011b5440();
      }
      else {
        pbVar4 = FUN_011b54f0();
      }
      if (pbVar4 == (byte *)0x0) {
LAB_011b36dc: ;
        uVar5 = 0x10;
      }
      else {
        local_c = FUN_011b2140((int *)pbVar4);
        if (local_c == (int *)0x0) goto LAB_011b36dc;
        iVar2 = FUN_0117a590((int *)&local_1c,(byte *)unaff_EBX[4]);
        if (iVar2 == 0) goto LAB_011b37b5;
        iVar2 = FUN_0117a590((int *)&local_4,(byte *)unaff_EBX[5]);
        if (iVar2 == 0) goto LAB_011b37b5;
        iVar2 = FUN_011b2410((int *)pbVar4,local_c,local_1c,local_4,puVar1);
        if (iVar2 == 0) goto LAB_011b36dc;
        iVar2 = FUN_0117a590((int *)&local_8,(byte *)unaff_EBX[6]);
        if (iVar2 == 0) goto LAB_011b37b5;
        iVar2 = FUN_0117ac20(local_1c,unaff_EBX[7]);
        if (iVar2 == 0) goto LAB_011b37b5;
        iVar2 = FUN_011b2d60((int *)pbVar4,local_c,local_8,local_1c);
        if (iVar2 == 0) goto LAB_011b36dc;
        if ((void *)unaff_EBX[8] == (void *)0x0) goto LAB_011b37d9;
        sVar3 = FUN_011b1e80((int)pbVar4,(void *)unaff_EBX[8],unaff_EBX[9]);
        if (sVar3 != 0) goto LAB_011b37d9;
        uVar5 = 0x10;
      }
    }
  }
  FUN_01180d50(0x10,0xaf,uVar5,0,0);
  FUN_011b2a60((int *)pbVar4);
  pbVar4 = (byte *)0x0;
LAB_011b37d9: ;
  if (local_c != (int *)0x0) {
    FUN_011b21d0(local_c);
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_01187ad0((int)puVar1);
  }
  if (local_18 != (int *)0x0) {
    FUN_0117a970(local_18);
  }
  if (local_14 != (int *)0x0) {
    FUN_0117a970(local_14);
  }
  if (local_10 != (int *)0x0) {
    FUN_0117a970(local_10);
  }
  if (local_8 != (int *)0x0) {
    FUN_0117a970(local_8);
  }
  if (local_1c != (int *)0x0) {
    FUN_0117a970(local_1c);
  }
  if (local_4 != (int *)0x0) {
    FUN_0117a970(local_4);
  }
  return pbVar4;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011b3870 @ 0x011b3870 (SporeApp(V2).c:2192704) [ci_lift]
byte * FUN_011b3870_ghidra(int param_1)
{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = 0;
  if (param_1 < 1) {
    return (byte *)0x0;
  }
  if (DAT_015ced54 != 0) {
    do {
      if ((&DAT_014efe98)[uVar1 * 2] == param_1) {
        pbVar2 = FUN_011b35d0();
        if (pbVar2 != (byte *)0x0) {
          EC_GROUP_set_point_conversion_form((int)pbVar2,param_1);
          return pbVar2;
        }
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_015ced54);
  }
  FUN_01180d50(0x10,0xae,0x81,0,0);
  return (byte *)0x0;
}

// FUN_011b38e0 @ 0x011b38e0 (SporeApp(V2).c:2192733)
undefined ** FUN_011b38e0(void)
{
  return &PTR_s_OpenSSL_DSA_method_015ced58;
}

// FUN_011b38f0 @ 0x011b38f0 (SporeApp(V2).c:2192741) [ci_lift, code_label, frame]
undefined4 * FUN_011b38f0_ghidra(undefined4 param_1, byte *param_2, int param_3)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_011b3a84();
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define pbStack_30 GHIDRA_FVAR(byte *, 0x30)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define abStack_24 GHIDRA_FARR(byte, [16], 0x24)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define abStack_10 GHIDRA_FARR(byte, [16], 0x10)
  
  local_34 = (int *)0x0;
  piVar6 = (int *)0x0;
  puVar5 = (undefined4 *)0x0;
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(&local_28);
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(&local_14);
  if (((*(int *)(param_3 + 0xc) == 0) || (*(int *)(param_3 + 0x10) == 0)) ||
     (*(int *)(param_3 + 0x14) == 0)) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    piVar6 = FUN_0117a9d0();
    if (piVar6 != (int *)0x0) {
      iVar1 = FUN_0117a8e0(*(int **)(param_3 + 0x10));
      if (((int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3 < (int)param_2) || (0x32 < (int)param_2)
         ) {
        puVar4 = (undefined4 *)0x0;
        goto LAB_011b3a86;
      }
      puVar5 = FUN_01187a80();
      if (puVar5 != (undefined4 *)0x0) {
        piVar2 = *(int **)(param_3 + 0x20);
        if ((piVar2 == (int *)0x0) || (*(int *)(param_3 + 0x24) == 0)) {
          iVar1 = FUN_011bd570(param_3);
          if (iVar1 == 0) goto LAB_011b3a84;
        }
        else {
          *(undefined4 *)(param_3 + 0x20) = 0;
          *(undefined4 *)(param_3 + 0x24) = 0;
          local_34 = piVar2;
        }
        piVar2 = FUN_0117ac80(param_2,param_3,(int *)abStack_24);
        if (piVar2 != (int *)0x0) {
          iVar1 = FUN_011ad640((int *)abStack_10,*(int **)(param_3 + 0x1c),local_34,
                               *(uint **)(param_3 + 0x10),(int)puVar5);
          if (iVar1 != 0) {
            iVar1 = FUN_01189500(piVar6,(int *)abStack_10,(int *)abStack_24);
            if (iVar1 != 0) {
              uVar3 = BN_add(piVar6,*(int **)(param_3 + 0x10));
              if (0 < (int)uVar3) {
                FUN_01189430(piVar6,piVar6,*(int **)(param_3 + 0x10));
              }
              iVar1 = FUN_011ad640(piVar6,piVar6,(int *)pbStack_30,*(uint **)(param_3 + 0x10),
                                   (int)puVar5);
              if (iVar1 != 0) {
                puVar4 = (undefined4 *)FUN_01191e30();
                if (puVar4 != (undefined4 *)0x0) {
                  *puVar4 = local_34;
                  puVar4[1] = piVar6;
                  goto LAB_011b3aa9;
                }
                goto LAB_011b3a86;
              }
            }
          }
        }
      }
    }
LAB_011b3a84: ;
    puVar4 = (undefined4 *)0x0;
  }
LAB_011b3a86: ;
  FUN_01180d50(10,0x70,local_28,0,0);
  FUN_0117a970(local_34);
  FUN_0117a970(piVar6);
LAB_011b3aa9: ;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_01187ad0((int)puVar5);
  }
  FUN_0117a910(abStack_24);
  FUN_0117a910(abStack_10);
  if (pbStack_30 != (byte *)0x0) {
    FUN_0117a910(pbStack_30);
  }
  return puVar4;
}
#undef local_34
#undef pbStack_30
#undef local_28
#undef abStack_24
#undef local_14
#undef abStack_10

// FUN_011b3af0 @ 0x011b3af0 (SporeApp(V2).c:2192838) [ci_lift, code_label, frame, vcall_this_var]
undefined4 FUN_011b3af0_ghidra(int param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_011b3ccc();
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(byte, [4], 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FARR(byte, [20], 0x14)
  
  pbVar7 = (byte *)0x0;
  local_2c = 0;
  if (((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 0x10) == 0)) ||
     (*(int *)(param_1 + 0x14) == 0)) {
    FUN_01180d50(10,0x6b,0x65,0,0);
    return 0;
  }
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)local_28);
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)local_14);
  puVar2 = param_2;
  if (((param_2 != (undefined4 *)0x0) || (puVar2 = FUN_01187a80(), puVar2 != (undefined4 *)0x0)) &&
     (pbVar7 = (byte *)FUN_0117a9d0(), pbVar7 != (byte *)0x0)) {
    do {
      iVar3 = FUN_011adb40();
      if (iVar3 == 0) goto LAB_011b3ccc;
    } while (local_24 == 0);
    if ((*(uint *)(param_1 + 0x28) & 2) == 0) {
      local_18 = local_18 | 4;
    }
    if (((*(uint *)(param_1 + 0x28) & 1) == 0) ||
       (iVar3 = FUN_011ac090((int *)(param_1 + 0x2c),8,*(int **)(param_1 + 0xc),(int)puVar2),
       iVar3 != 0)) {
      if ((*(byte *)(param_1 + 0x28) & 2) == 0) {
        piVar4 = FUN_0117ab40((int *)local_14,(int *)local_28);
        if ((piVar4 != (int *)0x0) &&
           (iVar3 = FUN_01189500((int *)local_14,(int *)local_14,*(int **)(param_1 + 0x10)),
           iVar3 != 0)) {
          iVar3 = FUN_0117a8e0((int *)local_14);
          iVar5 = FUN_0117a8e0(*(int **)(param_1 + 0x10));
          if ((iVar5 < iVar3) ||
             (iVar3 = FUN_01189500((int *)local_14,(int *)local_14,*(int **)(param_1 + 0x10)),
             iVar3 != 0)) {
            pbVar6 = local_14;
            goto LAB_011b3c2c;
          }
        }
      }
      else {
        pbVar6 = local_28;
LAB_011b3c2c: ;
        pcVar1 = *(code **)(*(int *)(param_1 + 0x3c) + 0x14);
        if (pcVar1 == (code *)0x0) {
          iVar3 = FUN_011ab5e0((int *)pbVar7,*(int **)(param_1 + 0x14),(int *)pbVar6,
                               *(uint **)(param_1 + 0xc),(int)puVar2,*(int **)(param_1 + 0x2c));
        }
        else {
          iVar3 = (*pcVar1)((void *)(param_1 + 0x3c), param_1,pbVar7,*(undefined4 *)(param_1 + 0x14),pbVar6,
                            *(undefined4 *)(param_1 + 0xc));
        }
        if (((iVar3 != 0) &&
            (iVar3 = FUN_011ad110((int *)0x0,(int *)pbVar7,(int *)pbVar7,*(uint **)(param_1 + 0x10),
                                  (int)puVar2), iVar3 != 0)) &&
           (piVar4 = FUN_01187e90((int *)0x0,(int *)local_28,*(uint **)(param_1 + 0x10),(int)puVar2)
           , piVar4 != (int *)0x0)) {
          if ((byte *)*param_3 != (byte *)0x0) {
            FUN_0117a910((byte *)*param_3);
          }
          *param_3 = piVar4;
          if ((byte *)*param_4 != (byte *)0x0) {
            FUN_0117a910((byte *)*param_4);
          }
          *param_4 = pbVar7;
          local_2c = 1;
          goto LAB_011b3cf8;
        }
      }
    }
  }
LAB_011b3ccc: ;
  FUN_01180d50(10,0x6b,3,0,0);
  if (pbVar7 != (byte *)0x0) {
    FUN_0117a910(pbVar7);
  }
LAB_011b3cf8: ;
  if (param_2 == (undefined4 *)0x0) {
    FUN_01187ad0((int)puVar2);
  }
  FUN_0117a910(local_28);
  FUN_0117a910(local_14);
  return local_2c;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14

// FUN_011b3d60 @ 0x011b3d60 (SporeApp(V2).c:2192939) [code_label, frame, vcall_this_var]
uint FUN_011b3d60(byte *param_1, int param_2, undefined4 *param_3, int param_4)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_011b3f82();
  extern uint LAB_011b3f94();
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FARR(int, [5], 0x3c)
#define local_28 GHIDRA_FARR(int, [5], 0x28)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar5 = (int *)0x0;
  local_40 = 0xffffffff;
  if (((*(int *)(param_4 + 0xc) == 0) || (*(int **)(param_4 + 0x10) == (int *)0x0)) ||
     (*(int *)(param_4 + 0x14) == 0)) {
    uVar6 = 0x65;
LAB_011b3fda: ;
    FUN_01180d50(10,0x71,uVar6,0,0);
    return 0xffffffff;
  }
  iVar2 = FUN_0117a8e0(*(int **)(param_4 + 0x10));
  if (iVar2 != 0xa0) {
    uVar6 = 0x66;
    goto LAB_011b3fda;
  }
  iVar2 = FUN_0117a8e0(*(int **)(param_4 + 0xc));
  if (10000 < iVar2) {
    uVar6 = 0x67;
    goto LAB_011b3fda;
  }
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(local_3c);
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(local_28);
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA(local_14);
  puVar3 = FUN_01187a80();
  if (puVar3 != (undefined4 *)0x0) {
    piVar4 = (int *)*param_3;
    if ((piVar4[1] == 0) || (piVar4[3] != 0)) {
  LAB_011b3fce: ;
      local_40 = 0;
    }
    else {
      iVar2 = BN_CTX_get(piVar4,*(int **)(param_4 + 0x10));
      if ((-1 < iVar2) || ((piVar4 = (int *)param_3[1], piVar4[1] == 0 || (piVar4[3] != 0))))
      goto LAB_011b3fce;
      iVar2 = BN_CTX_get(piVar4,*(int **)(param_4 + 0x10));
      if (-1 < iVar2) goto LAB_011b3fce;
      piVar4 = FUN_01187e90(local_28,(int *)param_3[1],*(uint **)(param_4 + 0x10),(int)puVar3);
      if (piVar4 != (int *)0x0) {
        piVar4 = FUN_0117ac80(param_1,param_2,local_3c);
        if (piVar4 != (int *)0x0) {
          iVar2 = FUN_011ad640(local_3c,local_3c,local_28,*(uint **)(param_4 + 0x10),(int)puVar3);
          if (iVar2 != 0) {
            iVar2 = FUN_011ad640(local_28,(int *)*param_3,local_28,*(uint **)(param_4 + 0x10),
                                 (int)puVar3);
            if (iVar2 != 0) {
              if ((*(byte *)(param_4 + 0x28) & 1) != 0) {
                piVar5 = (int *)FUN_011ac090((int *)(param_4 + 0x2c),8,*(int **)(param_4 + 0xc),
                                             (int)puVar3);
                if (piVar5 == (int *)0x0) goto LAB_011b3f82;
              }
              pcVar1 = *(code **)(*(int *)(param_4 + 0x3c) + 0x10);
              if (pcVar1 == (code *)0x0) {
                iVar2 = FUN_011cae60(local_14,*(int **)(param_4 + 0x14),local_3c,
                                     *(int **)(param_4 + 0x18),local_28,*(uint **)(param_4 + 0xc),
                                     (int)puVar3,piVar5);
              }
              else {
                iVar2 = (*pcVar1)((void *)(param_4 + 0x3c), param_4,local_14,*(undefined4 *)(param_4 + 0x14),local_3c,
                                  *(undefined4 *)(param_4 + 0x18),local_28);
              }
              if (iVar2 != 0) {
                iVar2 = FUN_011ad110((int *)0x0,local_3c,local_14,*(uint **)(param_4 + 0x10),
                                     (int)puVar3);
                if (iVar2 != 0) {
                  iVar2 = BN_CTX_get(local_3c,(int *)*param_3);
                  local_40 = (uint)(iVar2 == 0);
                  if (local_40 == 1) goto LAB_011b3f94;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_011b3f82: ;
  FUN_01180d50(10,0x71,3,0,0);
LAB_011b3f94: ;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_01187ad0((int)puVar3);
  }
  FUN_0117a970(local_3c);
  FUN_0117a970(local_28);
  FUN_0117a970(local_14);
  return local_40;
}
#undef local_40
#undef local_3c
#undef local_28
#undef local_14

// FUN_011b4020 @ 0x011b4020 (SporeApp(V2).c:2193040) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011b4020_ghidra(void)
{
  return (undefined4)FUN_011aa150((uint *)&DAT_016f21ec,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011b4030 @ 0x011b4030 (SporeApp(V2).c:2193049)
undefined4 FUN_011b4030(int param_1)
{
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)(param_1 + 0x48));
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)(param_1 + 0x70));
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)(param_1 + 0x84));
  return 1;
}

// FUN_011b4060 @ 0x011b4060 (SporeApp(V2).c:2193060)
void FUN_011b4060(int param_1)
{
  FUN_0117a970((int *)(param_1 + 0x48));
  FUN_0117a970((int *)(param_1 + 0x70));
  FUN_0117a970((int *)(param_1 + 0x84));
  return;
}

// FUN_011b4090 @ 0x011b4090 (SporeApp(V2).c:2193071)
void FUN_011b4090(int param_1)
{
  FUN_0117a910((byte *)(param_1 + 0x48));
  FUN_0117a910((byte *)(param_1 + 0x70));
  FUN_0117a910((byte *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}

// FUN_011b40d0 @ 0x011b40d0 (SporeApp(V2).c:2193087)
undefined4 FUN_011b40d0(int param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = FUN_0117ab40((int *)(param_1 + 0x48),(int *)(param_2 + 0x48));
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x70);
  piVar2 = FUN_0117ab40(piVar1,(int *)(param_2 + 0x70));
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x84);
    piVar3 = FUN_0117ab40(piVar2,(int *)(param_2 + 0x84));
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
      iVar4 = *(int *)(param_1 + 0x5c) + 0x1f;
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
      iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 0x1fU)) >> 5;
      if (*(int *)(param_1 + 0x78) < iVar4) {
        FUN_0117ab00(piVar1,iVar4);
      }
      iVar4 = *(int *)(param_1 + 0x5c) + 0x1f;
      iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 0x1fU)) >> 5;
      if (*(int *)(param_1 + 0x8c) < iVar4) {
        FUN_0117ab00(piVar2,iVar4);
      }
      iVar4 = *(int *)(param_1 + 0x74);
      if (iVar4 < *(int *)(param_1 + 0x78)) {
        do {
          *(undefined4 *)(*piVar1 + iVar4 * 4) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0x78));
      }
      iVar4 = *(int *)(param_1 + 0x88);
      if (iVar4 < *(int *)(param_1 + 0x8c)) {
        do {
          *(undefined4 *)(*piVar2 + iVar4 * 4) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0x8c));
      }
      return 1;
    }
    return 0;
  }
  return 0;
}

// FUN_011b4400 @ 0x011b4400 (SporeApp(V2).c:2193143)
undefined4 FUN_011b4400(int param_1)
{
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)(param_1 + 4));
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)(param_1 + 0x18));
  C_0P_PMKBCFPP_4_2ssl_2s3_lib_4c_AA((undefined4 *)(param_1 + 0x2c));
  return 1;
}

// FUN_011b4430 @ 0x011b4430 (SporeApp(V2).c:2193154)
void FUN_011b4430(int param_1)
{
  FUN_0117a910((byte *)(param_1 + 4));
  FUN_0117a910((byte *)(param_1 + 0x18));
  FUN_0117a910((byte *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}

// FUN_011b4460 @ 0x011b4460 (SporeApp(V2).c:2193166)
undefined4 FUN_011b4460(int param_1, int param_2)
{
  int *piVar1;
  
  piVar1 = FUN_0117ab40((int *)(param_1 + 4),(int *)(param_2 + 4));
  if (piVar1 != (int *)0x0) {
    piVar1 = FUN_0117ab40((int *)(param_1 + 0x18),(int *)(param_2 + 0x18));
    if (piVar1 != (int *)0x0) {
      piVar1 = FUN_0117ab40((int *)(param_1 + 0x2c),(int *)(param_2 + 0x2c));
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
        return 1;
      }
    }
  }
  return 0;
}

// FUN_011b48d0 @ 0x011b48d0 (SporeApp(V2).c:2193281) [code_label, vcall_this_explicit]
undefined4 FUN_011b48d0(int *param_1, int *param_2, byte *param_3, int param_4, undefined4 *param_5)
{
  extern uint LAB_011b492c();
  extern uint LAB_011b4939();
  extern uint LAB_011b4a28();
  extern uint LAB_011b4b2a();
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_c = (undefined4 *)0x0;
  local_8 = 0;
  if (param_4 == 0) {
    FUN_01180d50(0x10,0xa0,100,0,0);
    return 0;
  }
  bVar1 = *param_3;
  uVar2 = bVar1 & 1;
  uVar10 = bVar1 & 0xfffffffe;
  if ((bVar1 & 0xfe) == 0) {
LAB_011b492c: ;
    if ((bVar1 & 1) != 0) goto LAB_011b4939;
  }
  else {
    if (uVar10 != 2) {
      if (uVar10 == 4) goto LAB_011b492c;
      if (uVar10 != 6) goto LAB_011b4939;
    }
    if (uVar10 == 4) goto LAB_011b492c;
  }
  if ((bVar1 & 0xfe) == 0) {
    if (param_4 == 1) {
      uVar3 = FUN_011b2300(param_1,param_2);
      return uVar3;
    }
LAB_011b4939: ;
    FUN_01180d50(0x10,0xa0,0x66,0,0);
    return 0;
  }
  iVar4 = FUN_011b1f50(param_1);
  iVar9 = (int)(iVar4 + 7 + (iVar4 + 7 >> 0x1f & 7U)) >> 3;
  iVar4 = iVar9;
  if (uVar10 != 2) {
    iVar4 = iVar9 * 2;
  }
  if (param_4 != iVar4 + 1) {
    FUN_01180d50(0x10,0xa0,0x66,0,0);
    return 0;
  }
  if ((param_5 == (undefined4 *)0x0) &&
     (param_5 = FUN_01187a80(), local_c = param_5, param_5 == (undefined4 *)0x0)) {
    return 0;
  }
  FUN_01187b00((int)param_5);
  piVar5 = FUN_01187b90((int)param_5);
  piVar6 = FUN_01187b90((int)param_5);
  piVar7 = FUN_01187b90((int)param_5);
  if ((piVar7 == (int *)0x0) ||
     (piVar8 = FUN_0117ac80(param_3 + 1,iVar9,piVar5), piVar8 == (int *)0x0)) goto LAB_011b4b2a;
  iVar4 = BN_CTX_get(piVar5,param_1 + 0x12);
  if (iVar4 < 0) {
    if (uVar10 == 2) {
      iVar4 = FUN_011b2590(param_1,param_2,piVar5,uVar2,param_5);
    }
    else {
      piVar8 = FUN_0117ac80(param_3 + iVar9 + 1,iVar9,piVar6);
      if (piVar8 == (int *)0x0) goto LAB_011b4b2a;
      iVar4 = BN_CTX_get(piVar6,param_1 + 0x12);
      if (-1 < iVar4) goto LAB_011b4a28;
      if (uVar10 == 6) {
        iVar4 = (**(code **)(*param_1 + 0x88))(param_1,piVar7,piVar6,piVar5,param_5);
        if (iVar4 == 0) goto LAB_011b4b2a;
        if ((piVar7[1] < 1) || ((*(byte *)*piVar7 & 1) == 0)) {
          uVar10 = 0;
        }
        else {
          uVar10 = 1;
        }
        if (uVar2 != uVar10) goto LAB_011b4a28;
      }
      iVar4 = FUN_011b2410(param_1,param_2,piVar5,piVar6,param_5);
    }
    if (iVar4 != 0) {
      iVar4 = ec_group_op_64(param_1,param_2,param_5);
      if (iVar4 == 0) {
        FUN_01180d50(0x10,0xa0,0x6b,0,0);
      }
      else {
        local_8 = 1;
      }
    }
  }
  else {
LAB_011b4a28: ;
    FUN_01180d50(0x10,0xa0,0x66,0,0);
  }
LAB_011b4b2a: ;
  FUN_01187b50((int)param_5);
  if (local_c != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_c);
  }
  return local_8;
}

// FUN_011b4b50 @ 0x011b4b50 (SporeApp(V2).c:2193394) [code_label, vcall_this_explicit]
bool FUN_011b4b50(int *param_1, int *param_2, int *param_3, int *param_4, undefined4 *param_5)
{
  extern uint LAB_011b4eca();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  bool local_c;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  local_c = false;
  iVar1 = ec_group_op_60(param_1,param_3);
  if (iVar1 != 0) {
    iVar1 = ec_compare_public_key(param_2,param_4);
    return iVar1 != 0;
  }
  iVar1 = ec_group_op_60(param_1,param_4);
  if (iVar1 != 0) {
    iVar1 = ec_compare_public_key(param_2,param_3);
    return iVar1 != 0;
  }
  if ((param_5 == (undefined4 *)0x0) &&
     (param_5 = FUN_01187a80(), local_4 = param_5, param_5 == (undefined4 *)0x0)) {
    return false;
  }
  FUN_01187b00((int)param_5);
  piVar2 = FUN_01187b90((int)param_5);
  piVar3 = FUN_01187b90((int)param_5);
  piVar4 = FUN_01187b90((int)param_5);
  piVar5 = FUN_01187b90((int)param_5);
  piVar6 = FUN_01187b90((int)param_5);
  piVar7 = FUN_01187b90((int)param_5);
  piVar8 = FUN_01187b90((int)param_5);
  piVar9 = FUN_01187b90((int)param_5);
  if (piVar9 == (int *)0x0) goto LAB_011b4eca;
  if (param_3[0x10] == 0) {
    piVar10 = (int *)FUN_011b24d0(param_1,param_3,piVar2,piVar3,param_5);
  }
  else {
    piVar10 = FUN_0117ab40(piVar2,param_3 + 1);
    if (piVar10 == (int *)0x0) goto LAB_011b4eca;
    piVar10 = FUN_0117ab40(piVar3,param_3 + 6);
  }
  if (piVar10 == (int *)0x0) goto LAB_011b4eca;
  if (param_4[0x10] == 0) {
    piVar10 = (int *)FUN_011b24d0(param_1,param_4,piVar4,piVar5,param_5);
  }
  else {
    piVar10 = FUN_0117ab40(piVar4,param_4 + 1);
    if (piVar10 == (int *)0x0) goto LAB_011b4eca;
    piVar10 = FUN_0117ab40(piVar5,param_4 + 6);
  }
  if (piVar10 == (int *)0x0) goto LAB_011b4eca;
  iVar1 = BN_CTX_get(piVar2,piVar4);
  if (iVar1 == 0) {
    iVar1 = BN_CTX_get(piVar3,piVar5);
    if ((iVar1 == 0) && (piVar4[1] != 0)) {
      iVar1 = (**(code **)(*param_1 + 0x88))(param_1,piVar8,piVar5,piVar4,param_5);
      if ((iVar1 == 0) ||
         (((iVar1 = FUN_011cbfb0(piVar8,piVar8,piVar4), iVar1 == 0 ||
           (iVar1 = (**(code **)(*param_1 + 0x84))(param_1,piVar6,piVar8,param_5), iVar1 == 0)) ||
          (iVar1 = FUN_011cbfb0(piVar6,piVar6,piVar8), iVar1 == 0)))) goto LAB_011b4eca;
      piVar9 = param_1 + 0x1c;
      goto LAB_011b4e37;
    }
    iVar1 = FUN_011b2300(param_1,param_2);
  }
  else {
    iVar1 = FUN_011cbfb0(piVar9,piVar2,piVar4);
    if ((((iVar1 == 0) || (iVar1 = FUN_011cbfb0(piVar8,piVar3,piVar5), iVar1 == 0)) ||
        ((iVar1 = (**(code **)(*param_1 + 0x88))(param_1,piVar8,piVar8,piVar9,param_5), iVar1 == 0
         || ((iVar1 = (**(code **)(*param_1 + 0x84))(param_1,piVar6,piVar8,param_5), iVar1 == 0 ||
             (iVar1 = FUN_011cbfb0(piVar6,piVar6,param_1 + 0x1c), iVar1 == 0)))))) ||
       (iVar1 = FUN_011cbfb0(piVar6,piVar6,piVar8), iVar1 == 0)) goto LAB_011b4eca;
LAB_011b4e37: ;
    iVar1 = FUN_011cbfb0(piVar6,piVar6,piVar9);
    if ((((iVar1 == 0) || (iVar1 = FUN_011cbfb0(piVar7,piVar4,piVar6), iVar1 == 0)) ||
        (iVar1 = (**(code **)(*param_1 + 0x80))(param_1,piVar7,piVar7,piVar8,param_5), iVar1 == 0))
       || ((iVar1 = FUN_011cbfb0(piVar7,piVar7,piVar6), iVar1 == 0 ||
           (iVar1 = FUN_011cbfb0(piVar7,piVar7,piVar5), iVar1 == 0)))) goto LAB_011b4eca;
    iVar1 = FUN_011b2410(param_1,param_2,piVar6,piVar7,param_5);
  }
  if (iVar1 != 0) {
    local_c = true;
  }
LAB_011b4eca: ;
  FUN_01187b50((int)param_5);
  if (local_4 != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_4);
  }
  return local_c;
}

// FUN_011b4f10 @ 0x011b4f10 (SporeApp(V2).c:2193496)
undefined4 FUN_011b4f10(int *param_1, int *param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ec_group_op_60(param_1,param_2);
  if ((iVar1 == 0) && (param_2[7] != 0)) {
    iVar1 = ec_group_op_6c(param_1,param_2,param_3);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_011cbfb0(param_2 + 6,param_2 + 1,param_2 + 6);
    return uVar2;
  }
  return 1;
}

// FUN_011b50d0 @ 0x011b50d0 (SporeApp(V2).c:2193516) [code_label]
uint FUN_011b50d0(int *param_1, int *param_2, int *param_3, undefined4 *param_4)
{
  extern uint LAB_011b5216();
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint local_10;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  local_10 = 0xffffffff;
  iVar1 = ec_group_op_60(param_1,param_2);
  if (iVar1 != 0) {
    iVar1 = ec_group_op_60(param_1,param_3);
    return (uint)(iVar1 == 0);
  }
  if ((param_2[0x10] != 0) && (param_3[0x10] != 0)) {
    uVar2 = BN_add(param_2 + 1,param_3 + 1);
    if (uVar2 == 0) {
      uVar2 = BN_add(param_2 + 6,param_3 + 6);
      if (uVar2 == 0) {
        return 0;
      }
    }
    return 1;
  }
  if (param_4 == (undefined4 *)0x0) {
    param_4 = FUN_01187a80();
    local_4 = param_4;
    if (param_4 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  FUN_01187b00((int)param_4);
  piVar3 = FUN_01187b90((int)param_4);
  piVar4 = FUN_01187b90((int)param_4);
  piVar5 = FUN_01187b90((int)param_4);
  piVar6 = FUN_01187b90((int)param_4);
  if (piVar6 != (int *)0x0) {
    iVar1 = FUN_011b24d0(param_1,param_2,piVar3,piVar4,param_4);
    if (iVar1 != 0) {
      iVar1 = FUN_011b24d0(param_1,param_3,piVar5,piVar6,param_4);
      if (iVar1 != 0) {
        uVar2 = BN_add(piVar3,piVar5);
        if (uVar2 == 0) {
          uVar2 = BN_add(piVar4,piVar6);
          local_10 = 0;
          if (uVar2 == 0) goto LAB_011b5216;
        }
        local_10 = 1;
      }
    }
  }
LAB_011b5216: ;
  if (param_4 != (undefined4 *)0x0) {
    FUN_01187b50((int)param_4);
  }
  if (local_4 != (undefined4 *)0x0) {
    FUN_01187ad0((int)local_4);
  }
  return local_10;
}

// FUN_011b5340 @ 0x011b5340 (SporeApp(V2).c:2193584) [vcall_this_explicit]
undefined4 FUN_011b5340(int *param_1, uint param_2, int param_3, undefined4 param_4)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = (**(code **)(*param_1 + 0x6c))(param_1,*(undefined4 *)(param_3 + uVar2 * 4),param_4);
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return 1;
}

// FUN_011b5410 @ 0x011b5410 (SporeApp(V2).c:2193605)
undefined * FUN_011b5410(void)
{
  return &DAT_014f00c8;
}

// thunk_FUN_01199de0 @ 0x011b5420 (SporeApp(V2).c:2193613) [code_label]
uint thunk_FUN_01199de0(uint *param_1, int *param_2)
{
  extern uint LAB_01199e18();
  extern uint LAB_01199e5b();
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  uVar2 = *param_1;
  if (uVar2 - *param_2 != 0) {
    return uVar2 - *param_2;
  }
  pbVar3 = (byte *)param_2[2];
  pbVar4 = (byte *)param_1[2];
  for (; 3 < uVar2; uVar2 = uVar2 - 4) {
    if (*(int *)pbVar4 != *(int *)pbVar3) goto LAB_01199e18;
    pbVar3 = pbVar3 + 4;
    pbVar4 = pbVar4 + 4;
  }
  if (uVar2 == 0) {
LAB_01199e5b: ;
    uVar2 = 0;
  }
  else {
LAB_01199e18: ;
    iVar1 = (uint)*pbVar4 - (uint)*pbVar3;
    if (iVar1 == 0) {
      if (uVar2 < 2) goto LAB_01199e5b;
      iVar1 = (uint)pbVar4[1] - (uint)pbVar3[1];
      if (iVar1 == 0) {
        if (uVar2 < 3) goto LAB_01199e5b;
        iVar1 = (uint)pbVar4[2] - (uint)pbVar3[2];
        if (iVar1 == 0) {
          if (uVar2 < 4) goto LAB_01199e5b;
          iVar1 = (uint)pbVar4[3] - (uint)pbVar3[3];
        }
      }
    }
    uVar2 = iVar1 >> 0x1f | 1;
  }
  if (uVar2 == 0) {
    uVar2 = param_1[1] - param_2[1];
  }
  return uVar2;
}

// thunk_FUN_01199cb0 @ 0x011b5430 (SporeApp(V2).c:2193661)
undefined4 thunk_FUN_01199cb0(size_t *param_1, char *param_2, size_t param_3)
{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  undefined1 *_Dst;
  
  if ((int)param_3 < 0) {
    if (param_2 == (char *)0x0) {
      return 0;
    }
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    param_3 = (int)pcVar3 - (int)(param_2 + 1);
  }
  if (((int)*param_1 < (int)param_3) || (_Dst = (undefined1 *)param_1[2], _Dst == (undefined1 *)0x0)
     ) {
    sVar2 = param_1[2];
    if (sVar2 == 0) {
      _Dst = ERR_put_error_166c90(param_3 + 1,".\\crypto\\asn1\\asn1_lib.c",0x177);
    }
    else {
      _Dst = CRYPTO_realloc_clean(sVar2,param_3 + 1,".\\crypto\\asn1\\asn1_lib.c",0x179);
    }
    param_1[2] = (size_t)_Dst;
    if (_Dst == (undefined1 *)0x0) {
      FUN_01180d50(0xd,0xba,0x41,0,0);
      param_1[2] = sVar2;
      return 0;
    }
  }
  *param_1 = param_3;
  if (param_2 != (char *)0x0) {
    memcpy(_Dst,param_2,param_3);
    *(undefined1 *)(param_3 + param_1[2]) = 0;
  }
  return 1;
}

// FUN_011b5440 @ 0x011b5440 (SporeApp(V2).c:2193706) [ci_lift]
byte * FUN_011b5440_ghidra(void)
{
  undefined *puVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  puVar1 = FUN_011cd1a0();
  pbVar2 = (byte *)FUN_011b1d20((int)puVar1);
  if (pbVar2 == (byte *)0x0) {
    return (byte *)0x0;
  }
  iVar3 = FUN_011b1ef0((int *)pbVar2);
  if (iVar3 != 0) {
    return pbVar2;
  }
  uVar4 = FUN_01181130();
  if (((uVar4 & 0xff000000) == 0x10000000) &&
     (((uVar4 & 0xfff) == 0x87 || ((uVar4 & 0xfff) == 0x88)))) {
    FUN_01180e40();
    FUN_011b2ae0(pbVar2);
    puVar1 = FUN_011cceb0();
    pbVar2 = (byte *)FUN_011b1d20((int)puVar1);
    if (pbVar2 == (byte *)0x0) {
      return (byte *)0x0;
    }
    iVar3 = FUN_011b1ef0((int *)pbVar2);
    if (iVar3 != 0) {
      return pbVar2;
    }
  }
  FUN_011b2ae0(pbVar2);
  return (byte *)0x0;
}

// FUN_011b54f0 @ 0x011b54f0 (SporeApp(V2).c:2193744) [ci_lift]
byte * FUN_011b54f0_ghidra(void)
{
  undefined *puVar1;
  byte *pbVar2;
  int iVar3;
  
  puVar1 = FUN_011b5410();
  pbVar2 = (byte *)FUN_011b1d20((int)puVar1);
  if (pbVar2 != (byte *)0x0) {
    iVar3 = FUN_011b1f20((int *)pbVar2);
    if (iVar3 != 0) {
      return pbVar2;
    }
    FUN_011b2ae0(pbVar2);
  }
  return (byte *)0x0;
}

// FUN_011b5540 @ 0x011b5540 (SporeApp(V2).c:2193765)
undefined * FUN_011b5540(void)
{
  return &DAT_015ced88;
}

// FUN_011b5550 @ 0x011b5550 (SporeApp(V2).c:2193773)
undefined * FUN_011b5550(void)
{
  return &DAT_014f0168;
}

// FUN_011b5590 @ 0x011b5590 (SporeApp(V2).c:2193781)
uint FUN_011b5590(undefined4 param_1, int param_2)
{
  X509_check_purpose_1ddbe0(param_2,-1,0);
  return ((byte)~*(byte *)(param_2 + 0x28) & 0x20 | 0x10) >> 4;
}

// FUN_011b55c0 @ 0x011b55c0 (SporeApp(V2).c:2193790)
undefined4 FUN_011b55c0(int param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_2 + 0x58);
  if (puVar1 == (undefined4 *)0x0) {
    return 3;
  }
  if ((undefined4 *)puVar1[1] != (undefined4 *)0x0) {
    iVar3 = 0;
    iVar2 = ASN1_item_d2i((undefined4 *)puVar1[1]);
    if (0 < iVar2) {
      do {
        iVar2 = sk_value((int *)puVar1[1],iVar3);
        iVar2 = FUN_0117fa60(iVar2);
        if (iVar2 == param_1) {
          return 2;
        }
        iVar3 = iVar3 + 1;
        iVar2 = ASN1_item_d2i((undefined4 *)puVar1[1]);
      } while (iVar3 < iVar2);
    }
  }
  if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
    iVar3 = 0;
    iVar2 = ASN1_item_d2i((undefined4 *)*puVar1);
    if (0 < iVar2) {
      do {
        iVar2 = sk_value((int *)*puVar1,iVar3);
        iVar2 = FUN_0117fa60(iVar2);
        if (iVar2 == param_1) {
          return 1;
        }
        iVar3 = iVar3 + 1;
        iVar2 = ASN1_item_d2i((undefined4 *)*puVar1);
      } while (iVar3 < iVar2);
    }
  }
  return 3;
}

// FUN_011b5680 @ 0x011b5680 (SporeApp(V2).c:2193836) [ci_lift, code_label, frame, vcall_unknown_this]
undefined4 FUN_011b5680_ghidra(undefined4 param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_011b56ca();
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  if (param_2 == -1) {
    return 1;
  }
  if (param_2 - 1U < 7) {
    iVar1 = param_2 + -1;
  }
  else {
    local_18[0] = param_2;
    if (DAT_016f21f0 == (int *)0x0) goto LAB_011b56ca;
    iVar1 = ECDSA_do_verify(DAT_016f21f0,(int)local_18);
    if (iVar1 == -1) goto LAB_011b56ca;
    iVar1 = iVar1 + 7;
  }
  if (iVar1 != -1) {
    if (iVar1 < 0) {
      puVar3 = (undefined *)0x0;
    }
    else if (iVar1 < 7) {
      puVar3 = &DAT_015cedb0 + iVar1 * 0x18;
    }
    else {
      puVar3 = (undefined *)sk_value(DAT_016f21f0,iVar1 + -7);
    }
                    // WARNING: Could not recover jumptable at 0x011b5722. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar2 = (**(code **)(puVar3 + 8))();
    return uVar2;
  }
LAB_011b56ca: ;
  uVar2 = (*(code *)PTR_FUN_015ceda8)(param_2,param_1,param_3);
  return uVar2;
}
#undef local_18

// FUN_011b5730 @ 0x011b5730 (SporeApp(V2).c:2193879) [ci_lift]
uint FUN_011b5730_ghidra(int param_1, int param_2)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_2 + 0x58);
  if ((piVar1 != (int *)0x0) && ((*piVar1 != 0 || (piVar1[1] != 0)))) {
    uVar2 = FUN_011b55c0(*(int *)(param_1 + 0x10),param_2);
    return uVar2;
  }
  X509_check_purpose_1ddbe0(param_2,-1,0);
  return ((byte)~*(byte *)(param_2 + 0x28) & 0x20 | 0x10) >> 4;
}

// FUN_011b57b0 @ 0x011b57b0 (SporeApp(V2).c:2193896) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_011b57b0_ghidra(int param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  int *unaff_EBX;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = ASN1_item_d2i(unaff_EBX);
  if (0 < iVar1) {
    do {
      uVar2 = sk_value(unaff_EBX,iVar3);
      iVar1 = (**(code **)(param_1 + 0x28))(param_1,param_2,uVar2);
      if (iVar1 != 0) {
        return uVar2;
      }
      iVar3 = iVar3 + 1;
      iVar1 = ASN1_item_d2i(unaff_EBX);
    } while (iVar3 < iVar1);
  }
  return 0;
}

// FUN_011b5800 @ 0x011b5800 (SporeApp(V2).c:2193922) [ci_lift, vcall_unknown_this]
undefined4 FUN_011b5800_ghidra(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_011963c0(param_3,param_2);
  if (iVar1 == 0) {
    return 1;
  }
  if ((*(byte *)(*(int *)(param_1 + 0x14) + 0x14) & 1) == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x5c) = iVar1;
  *(int **)(param_1 + 0x60) = param_2;
  *(int **)(param_1 + 100) = param_3;
  uVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
  return uVar2;
}

// FUN_011b5850 @ 0x011b5850 (SporeApp(V2).c:2193944) [ci_lift, code_label, regvars]
undefined4 FUN_011b5850_ghidra(void)
{
  extern uint LAB_011b5952();
  code *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_ESI;
  bool bVar7;
  int local_c;
  int local_8;
  uint local_4;
  
  pcVar1 = *(code **)(unaff_ESI + 0x20);
  local_4 = *(uint *)(*(int *)(unaff_ESI + 0x14) + 0x14) >> 6 & 1;
  iVar6 = 0;
  local_8 = 0;
  local_c = -1;
  pcVar2 = getenv("OPENSSL_ALLOW_PROXY_CERTS");
  if (pcVar2 != (char *)0x0) {
    local_4 = 1;
  }
  if (0 < *(int *)(unaff_ESI + 0x48)) {
    do {
      iVar3 = sk_value(*(int **)(unaff_ESI + 0x4c),iVar6);
      if (((*(byte *)(*(int *)(unaff_ESI + 0x14) + 0x14) & 0x10) == 0) &&
         ((*(uint *)(iVar3 + 0x28) & 0x200) != 0)) {
        *(undefined4 *)(unaff_ESI + 0x5c) = 0x22;
        *(int *)(unaff_ESI + 0x58) = iVar6;
        *(int *)(unaff_ESI + 0x60) = iVar3;
        iVar4 = (*pcVar1)(0);
        if (iVar4 == 0) {
          return 0;
        }
      }
      if ((local_4 == 0) && ((*(uint *)(iVar3 + 0x28) & 0x400) != 0)) {
        *(undefined4 *)(unaff_ESI + 0x5c) = 0x28;
        *(int *)(unaff_ESI + 0x58) = iVar6;
        *(int *)(unaff_ESI + 0x60) = iVar3;
        iVar4 = (*pcVar1)(0);
        if (iVar4 == 0) {
          return 0;
        }
      }
      uVar5 = X509_check_issued(iVar3);
      if (local_c == -1) {
        if (((*(byte *)(*(int *)(unaff_ESI + 0x14) + 0x14) & 0x20) != 0) && (uVar5 != 1)) {
          bVar7 = uVar5 == 0;
LAB_011b5950: ;
          if (!bVar7) {
LAB_011b5952: ;
            *(undefined4 *)(unaff_ESI + 0x5c) = 0x18;
LAB_011b5959: ;
            *(int *)(unaff_ESI + 0x58) = iVar6;
            *(int *)(unaff_ESI + 0x60) = iVar3;
            iVar4 = (*pcVar1)(0);
            if (iVar4 == 0) {
              return 0;
            }
          }
        }
      }
      else if (local_c == 0) {
        if (uVar5 != 0) {
          *(undefined4 *)(unaff_ESI + 0x5c) = 0x25;
          goto LAB_011b5959;
        }
      }
      else {
        if (uVar5 == 0) goto LAB_011b5952;
        if ((*(byte *)(*(int *)(unaff_ESI + 0x14) + 0x14) & 0x20) != 0) {
          bVar7 = uVar5 == 1;
          goto LAB_011b5950;
        }
      }
      iVar4 = *(int *)(*(int *)(unaff_ESI + 0x14) + 0x18);
      if ((0 < iVar4) &&
         ((iVar4 = X509_check_purpose_1ddbe0(iVar3,iVar4,(uint)(0 < local_c)), iVar4 == 0 ||
          (((*(byte *)(*(int *)(unaff_ESI + 0x14) + 0x14) & 0x20) != 0 && (iVar4 != 1)))))) {
        *(undefined4 *)(unaff_ESI + 0x5c) = 0x1a;
        *(int *)(unaff_ESI + 0x58) = iVar6;
        *(int *)(unaff_ESI + 0x60) = iVar3;
        iVar4 = (*pcVar1)(0);
        if (iVar4 == 0) {
          return 0;
        }
      }
      if (((1 < iVar6) && (*(int *)(iVar3 + 0x20) != -1)) &&
         (*(int *)(iVar3 + 0x20) + 1 + local_8 < iVar6)) {
        *(undefined4 *)(unaff_ESI + 0x5c) = 0x19;
        *(int *)(unaff_ESI + 0x58) = iVar6;
        *(int *)(unaff_ESI + 0x60) = iVar3;
        iVar4 = (*pcVar1)(0);
        if (iVar4 == 0) {
          return 0;
        }
      }
      if ((*(uint *)(iVar3 + 0x28) & 0x400) == 0) {
        local_c = 1;
      }
      else {
        if ((*(int *)(iVar3 + 0x24) != -1) && (*(int *)(iVar3 + 0x24) < iVar6)) {
          *(undefined4 *)(unaff_ESI + 0x5c) = 0x26;
          *(int *)(unaff_ESI + 0x58) = iVar6;
          *(int *)(unaff_ESI + 0x60) = iVar3;
          iVar3 = (*pcVar1)(0);
          if (iVar3 == 0) {
            return 0;
          }
        }
        local_8 = local_8 + 1;
        local_c = 0;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(unaff_ESI + 0x48));
  }
  return 1;
}

// FUN_011b5a50 @ 0x011b5a50 (SporeApp(V2).c:2194067) [ci_lift, regvars, unknown_ret]
undefined4 FUN_011b5a50_ghidra(void)
{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_ESI;
  
  pcVar1 = *(code **)(unaff_ESI + 0x20);
  iVar2 = ASN1_item_d2i(*(undefined4 **)(unaff_ESI + 0x4c));
  uVar3 = sk_value(*(int **)(unaff_ESI + 0x4c),iVar2 + -1);
  iVar4 = FUN_011b5680(uVar3,*(int *)(*(int *)(unaff_ESI + 0x14) + 0x1c),0);
  if (iVar4 == 1) {
    return GHIDRA_UNKNOWN_RET;
  }
  *(int *)(unaff_ESI + 0x58) = iVar2 + -1;
  *(undefined4 *)(unaff_ESI + 0x60) = uVar3;
  *(uint *)(unaff_ESI + 0x5c) = (iVar4 == 2) + 0x1b;
  (*pcVar1)(0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011b5ab0 @ 0x011b5ab0 (SporeApp(V2).c:2194092) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_011b5ab0_ghidra(void)
{
  undefined4 uVar1;
  int iVar2;
  int unaff_ESI;
  
  uVar1 = sk_value(*(int **)(unaff_ESI + 0x4c),*(int *)(unaff_ESI + 0x58));
  *(undefined4 *)(unaff_ESI + 0x60) = uVar1;
  iVar2 = (**(code **)(unaff_ESI + 0x30))();
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_ESI + 0x5c) = 3;
    uVar1 = (**(code **)(unaff_ESI + 0x20))(0);
  }
  else {
    *(undefined4 *)(unaff_ESI + 0x68) = 0;
    iVar2 = (**(code **)(unaff_ESI + 0x34))();
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = (**(code **)(unaff_ESI + 0x38))();
    }
  }
  *(undefined4 *)(unaff_ESI + 0x68) = 0;
  FUN_011910e0();
  return uVar1;
}

// FUN_011b5b40 @ 0x011b5b40 (SporeApp(V2).c:2194121) [ci_lift, frame, vcall_unknown_this]
undefined4 FUN_011b5b40_ghidra(int param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  local_10[0] = FUN_0117d5b0(param_3);
  iVar2 = sk_is_sorted_1a41c0(*(int *)(*param_2 + 0x14));
  if (iVar2 == 0) {
    FUN_01181540(9,6,".\\crypto\\x509\\x509_vfy.c",0x32c);
    FUN_0117de40(*(size_t **)(*param_2 + 0x14));
    FUN_01181540(10,6,".\\crypto\\x509\\x509_vfy.c",0x32e);
  }
  iVar2 = ECDSA_do_verify(*(undefined4 *)(*param_2 + 0x14),(int)local_10);
  if (-1 < iVar2) {
    *(undefined4 *)(param_1 + 0x5c) = 0x17;
    iVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if ((*(byte *)(*(int *)(param_1 + 0x14) + 0x14) & 0x10) == 0) {
    piVar1 = *(int **)(*param_2 + 0x18);
    iVar3 = 0;
    iVar2 = ASN1_item_d2i(piVar1);
    if (0 < iVar2) {
      do {
        iVar2 = sk_value(piVar1,iVar3);
        if (0 < *(int *)(iVar2 + 4)) {
          *(undefined4 *)(param_1 + 0x5c) = 0x24;
          iVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
          if (iVar2 != 0) {
            return 1;
          }
          return 0;
        }
        iVar3 = iVar3 + 1;
        iVar2 = ASN1_item_d2i(piVar1);
      } while (iVar3 < iVar2);
    }
    return 1;
  }
  return 1;
}
#undef local_10

// FUN_011b5c50 @ 0x011b5c50 (SporeApp(V2).c:2194170) [ci_lift, vcall_unknown_this]
undefined4 FUN_011b5c50_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_011cda50((undefined4 *)(param_1 + 0x50),(int *)(param_1 + 0x54),
                       *(int **)(param_1 + 0x4c));
  if (iVar1 == 0) {
    FUN_01180d50(0xb,0x91,0x41,0,0);
    return 0;
  }
  if (iVar1 != -1) {
    if (iVar1 == -2) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0x2b;
      uVar3 = (**(code **)(param_1 + 0x20))(0,param_1);
      return uVar3;
    }
    if ((*(uint *)(*(int *)(param_1 + 0x14) + 0x14) & 0x800) != 0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      iVar1 = (**(code **)(param_1 + 0x20))(2,param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    return 1;
  }
  iVar1 = 1;
  iVar2 = ASN1_item_d2i(*(undefined4 **)(param_1 + 0x4c));
  if (1 < iVar2) {
    do {
      iVar2 = sk_value(*(int **)(param_1 + 0x4c),iVar1);
      if ((*(uint *)(iVar2 + 0x28) & 0x400) != 0) {
        *(int *)(param_1 + 0x60) = iVar2;
        *(undefined4 *)(param_1 + 0x5c) = 0x2a;
        (**(code **)(param_1 + 0x20))(0,param_1);
      }
      iVar1 = iVar1 + 1;
      iVar2 = ASN1_item_d2i(*(undefined4 **)(param_1 + 0x4c));
    } while (iVar1 < iVar2);
  }
  return 1;
}

// FUN_011b5d40 @ 0x011b5d40 (SporeApp(V2).c:2194219) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_011b5d40_ghidra(uint *param_1, uint param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_3 == (uint *)0x0) {
    _time64((__time64_t *)&local_8);
  }
  else {
    local_8 = *param_3;
    local_4 = param_3[1];
  }
  bVar1 = CARRY4(local_8,param_2);
  local_8 = local_8 + param_2;
  local_4 = local_4 + ((int)param_2 >> 0x1f) + (uint)bVar1;
  if (param_1 != (uint *)0x0) {
    if (param_1[1] == 0x17) {
      return (undefined4)ASN1_UTCTIME_set_24c8d0(param_1);
    }
    if (param_1[1] == 0x18) {
      return (undefined4)ASN1_UTCTIME_set(param_1);
    }
  }
  return (undefined4)FUN_011b1c70(param_1,local_8,local_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_011b5dc0 @ 0x011b5dc0 (SporeApp(V2).c:2194252)
undefined4 FUN_011b5dc0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if ((param_1 != (int *)0x0) && (iVar1 = FUN_011912a0(param_1), iVar1 == 0)) {
    return 1;
  }
  iVar1 = 0;
  iVar2 = ASN1_item_d2i(param_2);
  if (0 < iVar2) {
    do {
      piVar3 = (int *)sk_value(param_2,iVar1);
      piVar3 = FUN_0117da60(piVar3);
      if (piVar3 == (int *)0x0) {
        FUN_01180d50(0xb,0x6e,0x6c,0,0);
        return 0;
      }
      iVar2 = FUN_011912a0(piVar3);
      if (iVar2 == 0) {
        while (iVar1 = iVar1 + -1, -1 < iVar1) {
          piVar4 = (int *)sk_value(param_2,iVar1);
          piVar4 = FUN_0117da60(piVar4);
          EVP_PKEY_copy_parameters(piVar4,piVar3);
          FUN_01191780(piVar4);
        }
        if (param_1 != (int *)0x0) {
          EVP_PKEY_copy_parameters(param_1,piVar3);
        }
        FUN_01191780(piVar3);
        return 1;
      }
      FUN_01191780(piVar3);
      iVar1 = iVar1 + 1;
      iVar2 = ASN1_item_d2i(param_2);
    } while (iVar1 < iVar2);
  }
  FUN_01180d50(0xb,0x6e,0x6b,0,0);
  return 0;
}
