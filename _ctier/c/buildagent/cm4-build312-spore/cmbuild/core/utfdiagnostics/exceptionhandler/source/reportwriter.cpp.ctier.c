/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0091e990 @ 0x0091e990 (SporeApp(V2).c:818280)
void FUN_0091e990(char *param_1, size_t param_2)
{
  strncpy(param_1,(char *)&_Source_0143d318,param_2);
  param_1[param_2 - 1] = '\0';
  return;
}

// EA_Debug_ReportWriter_GetTimeString @ 0x0091eca0 (SporeApp(V2).c:818341) [frame]
void EA_Debug_ReportWriter_GetTimeString(char *param_1, size_t param_2, tm *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined8, 0x8)
  
  if (param_3 == (tm *)0x0) {
    local_8 = _time64((__time64_t *)0x0);
    param_3 = _localtime64(&local_8);
  }
  strftime(param_1,param_2,"%H.%M.%S",param_3);
  return;
}
#undef local_8

// EA_Debug_ReportWriter_GetDateString @ 0x0091ecf0 (SporeApp(V2).c:818356) [frame]
void EA_Debug_ReportWriter_GetDateString(char *param_1, size_t param_2, tm *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined8, 0x8)
  
  if (param_3 == (tm *)0x0) {
    local_8 = _time64((__time64_t *)0x0);
    param_3 = _localtime64(&local_8);
  }
  strftime(param_1,param_2,"%m-%d-%y",param_3);
  return;
}
#undef local_8

// GetAddressLocation @ 0x0091ed80 (SporeApp(V2).c:818396) [frame]
int GetAddressLocation(LPCVOID param_1, char *param_2, size_t param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x220);
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  SIZE_T SVar6;
  DWORD DVar7;
  int *piVar8;
  uint uVar9;
  ushort uVar10;
#define local_21c GHIDRA_FVAR(_MEMORY_BASIC_INFORMATION, 0x21c)
#define local_200 GHIDRA_FARR(CHAR, [511], 0x200)
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  *param_2 = '\0';
  SVar6 = VirtualQuery(param_1,&local_21c,0x1c);
  if (SVar6 != 0) {
    local_1 = 0;
    local_200[0] = '\0';
    if (local_21c.AllocationBase != (HMODULE)0x0) {
      DVar7 = GetModuleFileNameA(local_21c.AllocationBase,local_200,0x1ff);
      if (DVar7 != 0) {
        iVar4 = ((HMODULE)((int)local_21c.AllocationBase + 0x3c))->unused;
        uVar3 = *(ushort *)
                 ((int)&((HMODULE)((int)local_21c.AllocationBase + 4))->unused + iVar4 + 2);
        uVar9 = (int)param_1 - (int)local_21c.AllocationBase;
        uVar10 = 0;
        if (uVar3 != 0) {
          piVar8 = (int *)((int)&((HMODULE)((int)local_21c.AllocationBase + 0x20))->unused +
                          (uint)*(ushort *)
                                 ((int)&((HMODULE)((int)local_21c.AllocationBase + 0x14))->unused +
                                 iVar4) + iVar4);
          do {
            uVar5 = piVar8[1];
            if ((uVar5 <= uVar9) && (uVar9 < *piVar8 + uVar5)) {
              strncpy(param_2,local_200,param_3);
              param_2[param_3 - 1] = '\0';
              *param_4 = uVar10 + 1;
              *param_5 = uVar9 - uVar5;
              pcVar1 = param_2 + 1;
              do {
                cVar2 = *param_2;
                param_2 = param_2 + 1;
              } while (cVar2 != '\0');
              return (int)param_2 - (int)pcVar1;
            }
            uVar10 = uVar10 + 1;
            piVar8 = piVar8 + 10;
          } while (uVar10 < uVar3);
        }
      }
    }
  }
  return 0;
}
#undef local_21c
#undef local_200
#undef local_1

// EA_Debug_ReportWriter_GetAddressLocationString @ 0x0091ee80 (SporeApp(V2).c:818457) [frame]
undefined4 EA_Debug_ReportWriter_GetAddressLocationString(LPCVOID param_1, char *param_2, size_t param_3)
{
  GHIDRA_FRAME(0x188);
  int iVar1;
#define local_188 GHIDRA_FVAR(int, 0x188)
#define local_184 GHIDRA_FVAR(int, 0x184)
#define local_180 GHIDRA_FARR(char, [384], 0x180)
  
  local_188 = 0;
  local_184 = 0;
  iVar1 = GetAddressLocation(param_1,local_180,0x180,&local_188,&local_184);
  if (iVar1 != 0) {
    _snprintf(param_2,param_3,"0x%08x \"%s\":0x%04x:0x%08x",param_1,local_180,local_188,local_184);
    return 1;
  }
  _snprintf(param_2,param_3,"0x%08x <unknown module>",param_1);
  return 1;
}
#undef local_188
#undef local_184
#undef local_180

// EA_Debug_ReportWriter_WriteSystemInfo @ 0x0091ef30 (SporeApp(V2).c:818478) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 EA_Debug_ReportWriter_WriteSystemInfo_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x208);
  undefined4 stack0xfffffdd8;
  BOOL BVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
#define local_204 GHIDRA_FARR(DWORD, [4], 0x204)
#define acStack_1f4 GHIDRA_FARR(char, [8], 0x1f4)
#define acStack_1ec GHIDRA_FARR(char, [8], 0x1ec)
#define acStack_1e4 GHIDRA_FARR(char, [8], 0x1e4)
#define acStack_1dc GHIDRA_FARR(char, [4], 0x1dc)
#define sStack_1d8 GHIDRA_FVAR(short, 0x1d8)
#define acStack_1d4 GHIDRA_FARR(char, [8], 0x1d4)
#define acStack_1cc GHIDRA_FARR(char, [4], 0x1cc)
  _SYSTEM_INFO _Stack_1c8;
#define local_19c GHIDRA_FARR(CHAR, [248], 0x19c)
  _OSVERSIONINFOA _Stack_a4;
  
  local_204[0] = 0x100;
  BVar1 = GetComputerNameExA(ComputerNameDnsFullyQualified,local_19c,local_204);
  if (0 < BVar1) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1));
  }
  local_204[0] = 0x100;
  BVar1 = GetUserNameA(local_19c,local_204);
  if (0 < BVar1) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1));
  }
  (**(code **)(*param_1 + 0x28))((void *)(param_1));
  memset(&_Stack_a4,0,0x9c);
  _Stack_a4.dwOSVersionInfoSize = 0x9c;
  BVar1 = GetVersionExA(&_Stack_a4);
  if (BVar1 != 0) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1));
    sprintf((char *)&_Stack_1c8.dwAllocationGranularity,"%u.%u.%u");
    (**(code **)(*param_1 + 0x28))((void *)(param_1));
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "OS service pack");
  }
  GetSystemInfo(&_Stack_1c8);
  IsDebuggerPresent();
  (**(code **)(*param_1 + 0x28))((void *)(param_1));
  sprintf((char *)&_Stack_1c8.dwAllocationGranularity,(char *)&_Format_013fc8b4);
  pcVar4 = "CPU count";
  (**(code **)(*param_1 + 0x28))((void *)(param_1));
  if (((sStack_1d8 == 0) || (sStack_1d8 == 9)) || (sStack_1d8 == 10)) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "Processor type");
  }
  sprintf((char *)&_Stack_1c8.dwNumberOfProcessors,(char *)&_Format_013fc8b4);
  (**(code **)(*param_1 + 0x28))((void *)(param_1), "Processor level");
  sprintf((char *)&_Stack_1c8.lpMaximumApplicationAddress,(char *)&_Format_013fc8b4,
          (uint)GHIDRA_PART(ushort, _Stack_1c8.lpMinimumApplicationAddress, 2));
  (**(code **)(*param_1 + 0x28))((void *)(param_1), "Processor revision",&_Stack_1c8.lpMaximumApplicationAddress);
  memset(&stack0xfffffdd8,0,0x40);
  uVar3 = 0;
  BVar1 = GlobalMemoryStatusEx((LPMEMORYSTATUSEX)&stack0xfffffdd8);
  uVar2 = 0;
  if (BVar1 != 0) {
    sprintf((char *)&_Stack_1c8.dwPageSize,(char *)&_Format_0143d420,pcVar4);
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "Memory load",&_Stack_1c8.dwPageSize);
    sprintf(acStack_1cc,"%I64d Mb",uVar3 >> 0x14 | (int)pcVar4 << 0xc,(uint)pcVar4 >> 0x14);
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "Total physical memory",acStack_1cc);
    sprintf(acStack_1d4,"%I64d Mb",uVar3 >> 0x14 | (int)pcVar4 << 0xc,(uint)pcVar4 >> 0x14);
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "Available physical memory",acStack_1d4);
    sprintf(acStack_1dc,"%I64d Mb",uVar3 >> 0x14 | (int)pcVar4 << 0xc,(uint)pcVar4 >> 0x14);
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "Total page file memory",acStack_1dc);
    sprintf(acStack_1e4,"%I64d Mb",uVar3 >> 0x14 | (int)pcVar4 << 0xc,(uint)pcVar4 >> 0x14);
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "Available page file memory",acStack_1e4);
    sprintf(acStack_1ec,"%I64d Mb",uVar3 >> 0x14 | (int)pcVar4 << 0xc,(uint)pcVar4 >> 0x14);
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "Total virtual memory",acStack_1ec);
    sprintf(acStack_1f4,"%I64d Mb",uVar3 >> 0x14 | (int)pcVar4 << 0xc,(uint)pcVar4 >> 0x14);
    uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), "Free virtual memory",acStack_1f4);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_204
#undef acStack_1f4
#undef acStack_1ec
#undef acStack_1e4
#undef acStack_1dc
#undef sStack_1d8
#undef acStack_1d4
#undef acStack_1cc
#undef local_19c

// EA_Debug_ReportWriter_WriteApplicationInfo @ 0x0091f300 (SporeApp(V2).c:818556) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_explicit]
uint EA_Debug_ReportWriter_WriteApplicationInfo_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x120);
  undefined4 stack0xfffffee8;
  undefined4 stack0xfffffeec;
  DWORD DVar1;
  HLOCAL lpData;
  BOOL BVar2;
  HLOCAL pvVar3;
#define pcStack_120 GHIDRA_FVAR(char *, 0x120)
#define puStack_11c GHIDRA_FVAR(undefined *, 0x11c)
  
  puStack_11c = &DAT_0143d550;
  pcStack_120 = "Language";
  (**(code **)(*param_1 + 0x28))((void *)(param_1));
  (**(code **)(*param_1 + 0x28))((void *)(param_1), "Compiler","Microsoft Visual C++ compiler, version 1500");
  DVar1 = GetModuleFileNameA((HMODULE)0x0,&stack0xfffffeec,0x104);
  if ((DVar1 != 0) && (DVar1 < 0x104)) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1), "App path",&stack0xfffffeec);
  }
  DVar1 = GetFileVersionInfoSizeA(&stack0xfffffeec,(LPDWORD)&puStack_11c);
  if (DVar1 != 0) {
    lpData = LocalAlloc(0x40,DVar1);
    pvVar3 = (HLOCAL)0x0;
    if (lpData != (HLOCAL)0x0) {
      BVar2 = GetFileVersionInfoA(&stack0xfffffeec,0,DVar1,lpData);
      if (BVar2 != 0) {
        BVar2 = VerQueryValueA(lpData,(LPCSTR)&lpSubBlock_01409ce0,&pcStack_120,
                               (PUINT)&stack0xfffffee8);
        if (BVar2 != 0) {
          (**(code **)(*param_1 + 0x2c))
                    (param_1,"App version","%u.%u.%u.%u",*(undefined2 *)(pcStack_120 + 10),
                     *(undefined2 *)(pcStack_120 + 8),*(undefined2 *)(pcStack_120 + 0xe),
                     *(undefined2 *)(pcStack_120 + 0xc));
        }
      }
      pvVar3 = LocalFree(lpData);
    }
    return (uint)pvVar3 & 0xffffff00;
  }
  return 0;
}
#undef pcStack_120
#undef puStack_11c

// FUN_0091f400 @ 0x0091f400 (SporeApp(V2).c:818599) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0091f400_ghidra(void *this, byte *param_1, int param_2, byte *param_3)
{
  GHIDRA_FRAME(0x218);
  undefined4 stack0xfffffde0;
  byte *pbVar1;
  undefined4 uVar2;
  char *_Format;
#define local_214 GHIDRA_FARR(char, [17], 0x214)
#define local_203 GHIDRA_FARR(undefined1, [32], 0x203)
#define local_1e3 GHIDRA_FARR(undefined1, [447], 0x1e3)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puStack_c = &DAT_01505c50;
  puStack_10 = &DAT_011e0c60;
  local_14 = ExceptionList;
  local_1c = &stack0xfffffde0;
  local_8 = 0;
  ExceptionList = &local_14;
  local_24 = this;
  EA_Dasm_DisassemblerX86_DisassemblerX86(&local_20);
  pbVar1 = param_1 + param_2;
  while (param_1 != pbVar1) {
    param_1 = FUN_0091b6d0(param_1,pbVar1,local_214,3,(int)param_1,0);
    if ((param_3 == (byte *)0x0) || (param_1 < param_3)) {
      _Format = "%s    %s %s\r\n";
    }
    else {
      param_3 = (byte *)0x0;
      _Format = "%s => %s %s\r\n";
    }
    _snprintf((char *)((int)this + 0x108),0x400,_Format,local_214,local_203,local_1e3);
    (**(code **)(*(int *)this + 0x20))((void *)(this), (char *)((int)this + 0x108),0);
  }
  uVar2 = FUN_0091b6b0(&local_20);
  ExceptionList = local_14;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_214
#undef local_203
#undef local_1e3
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef puStack_c
#undef local_8

// FUN_0091f520 @ 0x0091f520 (SporeApp(V2).c:818644) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0091f520_ghidra(void *this, byte *param_1, int param_2, byte *param_3, char *param_4)
{
  GHIDRA_FRAME(0xb8);
  undefined4 stack0xffffff40;
  undefined1 *puVar1;
  char cVar2;
  char *pcVar3;
  SIZE_T SVar4;
  int iVar5;
  byte *pbVar6;
  byte *lpAddress;
  uint uVar7;
  int iVar8;
#define local_b4 GHIDRA_FARR(undefined1, [24], 0xb4)
#define local_9c GHIDRA_FVAR(DWORD, 0x9c)
#define local_98 GHIDRA_FVAR(byte, 0x98)
#define local_90 GHIDRA_FARR(char, [10], 0x90)
#define local_86 GHIDRA_FARR(char, [48], 0x86)
#define local_56 GHIDRA_FVAR(undefined2, 0x56)
#define local_54 GHIDRA_FVAR(undefined1, 0x54)
#define abStack_53 GHIDRA_FARR(byte, [16], 0x53)
#define local_43 GHIDRA_FVAR(undefined4, 0x43)
#define local_3f GHIDRA_FVAR(undefined1, 0x3f)
#define local_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(byte *, 0x24)
#define local_20 GHIDRA_FVAR(byte *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  puStack_2c = &DAT_01505c60;
  puStack_30 = &DAT_011e0c60;
  local_34 = ExceptionList;
  local_3c = &stack0xffffff40;
  local_28 = 0;
  ExceptionList = &local_34;
  puVar1 = &stack0xffffff40;
  local_14 = this;
  if (DAT_01667b80 == 0) {
    ExceptionList = &local_34;
    GetSystemInfo((LPSYSTEM_INFO)local_b4);
    DAT_01667b80 = GHIDRA_PART(uint, local_b4, 4);
    puVar1 = local_3c;
  }
  local_3c = puVar1;
  local_10 = 0;
  if (param_4 == (char *)0x0) {
    local_18 = 0;
  }
  else {
    pcVar3 = param_4;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    local_18 = (int)pcVar3 - (int)(param_4 + 1);
  }
  pbVar6 = (byte *)((uint)param_1 & 0xfffffff0);
  local_5 = '\x01';
  local_c = 0;
  while( true ) {
    if (param_1 + param_2 <= pbVar6) break;
    local_20 = pbVar6;
    sprintf(local_90,"%08x |",pbVar6);
    lpAddress = pbVar6;
    while (local_24 = lpAddress, lpAddress < pbVar6 + 0x10) {
      if (local_c == 0) {
        SVar4 = VirtualQuery(lpAddress,(PMEMORY_BASIC_INFORMATION)(local_b4 + 8),0x1c);
        if (SVar4 == 0) {
          local_5 = '\0';
        }
        else if ((local_9c == 0x1000) && ((local_98 & 0x66) != 0)) {
          local_5 = '\x01';
        }
        else {
          local_5 = '\0';
        }
        local_c = DAT_01667b80 - (uint)lpAddress % DAT_01667b80;
      }
      if ((lpAddress < param_1) || (param_1 + param_2 <= lpAddress)) {
        sprintf(local_86 + ((int)lpAddress - (int)pbVar6) * 3,(char *)&_Format_0141b444);
        abStack_53[(int)lpAddress - (int)pbVar6] = 0x20;
        local_c = local_c + -1;
        lpAddress = lpAddress + 1;
        this = local_14;
      }
      else {
        if (lpAddress == param_3) {
          cVar2 = '<';
        }
        else {
          cVar2 = ((lpAddress != param_3 + 1) - 1U & 0x1e) + 0x20;
        }
        iVar8 = (int)lpAddress - (int)pbVar6;
        if (local_5 == '\0') {
          sprintf(local_86 + iVar8 * 3,(char *)&_Format_0143d5e0,(int)cVar2);
          abStack_53[iVar8] = 0x3f;
          local_c = local_c + -1;
          lpAddress = lpAddress + 1;
          this = local_14;
        }
        else {
          sprintf(local_86 + iVar8 * 3,"%c%02x",(int)cVar2,(uint)*lpAddress);
          iVar5 = isprint((uint)*lpAddress);
          if (iVar5 == 0) {
            abStack_53[iVar8] = 0x2e;
            local_c = local_c + -1;
            lpAddress = lpAddress + 1;
            this = local_14;
          }
          else {
            abStack_53[iVar8] = *lpAddress;
            local_c = local_c + -1;
            lpAddress = lpAddress + 1;
            this = local_14;
          }
        }
      }
    }
    local_56 = 0x7c20;
    local_54 = 0x20;
    local_43 = 0xa0d7c20;
    local_3f = 0;
    if (param_4 != (char *)0x0) {
      if (local_10 == 0) {
        (**(code **)(*(int *)this + 0x20))((void *)(this), param_4,0);
      }
      else {
        for (uVar7 = 0; local_1c = uVar7, uVar7 < local_18; uVar7 = uVar7 + 1) {
          (**(code **)(*(int *)this + 0x34))((void *)(this), &DAT_013ed024,1);
        }
      }
    }
    (**(code **)(*(int *)this + 0x20))((void *)(this), local_90,0);
    pbVar6 = pbVar6 + 0x10;
    local_10 = local_10 + 1;
  }
  ExceptionList = local_34;
  return CONCAT31((int3)((uint)(param_1 + param_2) >> 8),1);
}
#undef local_b4
#undef local_9c
#undef local_98
#undef local_90
#undef local_86
#undef local_56
#undef local_54
#undef abStack_53
#undef local_43
#undef local_3f
#undef local_3c
#undef local_34
#undef puStack_30
#undef puStack_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// EA_Debug_ReportWriter_WriteModuleList @ 0x0091f7c0 (SporeApp(V2).c:818793) [ci_lift, frame, regvars, stackref, vcall_this]
uint EA_Debug_ReportWriter_WriteModuleList_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8e0);
  undefined4 stack0xfffff734;
  undefined4 stack0xfffff738;
  undefined4 stack0xfffff745;
  char cVar1;
  HMODULE hModule;
  uint uVar2;
  FARPROC pFVar3;
  code *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint unaff_EBX;
  undefined4 unaff_EBP;
  uint uVar9;
  code *pcVar10;
  undefined1 *puVar11;
#define acStack_8dc GHIDRA_FARR(char, [4], 0x8dc)
#define pcStack_8d8 GHIDRA_FVAR(code *, 0x8d8)
#define puStack_8d4 GHIDRA_FVAR(undefined1 *, 0x8d4)
  undefined1 uVar12;
  undefined2 uVar13;
  undefined1 uVar14;
#define pcStack_8b0 GHIDRA_FVAR(code *, 0x8b0)
#define acStack_7d4 GHIDRA_FARR(char, [16], 0x7d4)
#define uStack_7c4 GHIDRA_FVAR(undefined1, 0x7c4)
#define auStack_7c3 GHIDRA_FARR(undefined1, [247], 0x7c3)
#define acStack_6cc GHIDRA_FARR(char, [668], 0x6cc)
#define auStack_430 GHIDRA_FARR(undefined4, [4], 0x430)
#define auStack_420 GHIDRA_FARR(undefined4, [4], 0x420)
#define auStack_410 GHIDRA_FARR(undefined4, [4], 0x410)
#define local_400 GHIDRA_FARR(undefined1, [1024], 0x400)
  
  hModule = LoadLibraryA("psapi.dll");
  if (hModule == (HMODULE)0x0) {
    uVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
    return uVar2 & 0xffffff00;
  }
  uVar12 = (undefined1)unaff_EBP;
  uVar13 = (undefined2)((uint)unaff_EBP >> 8);
  uVar14 = (undefined1)((uint)unaff_EBP >> 0x18);
  puStack_8d4 = (undefined1 *)0x91f805;
  pFVar3 = GetProcAddress(hModule,"EnumProcessModules");
  puStack_8d4 = (undefined1 *)0x91f80f;
  GetProcAddress(hModule,"GetModuleFileNameExA");
  puStack_8d4 = (undefined1 *)0x91f81b;
  GetProcAddress(hModule,"GetModuleBaseNameA");
  puStack_8d4 = (undefined1 *)0x91f827;
  GetProcAddress(hModule,"GetModuleInformation");
  pcVar4 = GetCurrentProcess();
  puStack_8d4 = local_400;
  acStack_8dc[0] = 'H';
  acStack_8dc[1] = -8;
  acStack_8dc[2] = -0x6f;
  acStack_8dc[3] = '\0';
  pcStack_8d8 = pcVar4;
  iVar5 = (*pFVar3)();
  if (iVar5 == 0) {
    acStack_8dc[0] = '\0';
    acStack_8dc[1] = '\0';
    acStack_8dc[2] = '\0';
    acStack_8dc[3] = '\0';
    iVar5 = (**(code **)(*param_1 + 0x20))((void *)(param_1), "Failed to enumerate modules.\r\n");
  }
  else {
    uVar2 = unaff_EBX >> 2;
    if (0x100 < uVar2) {
      acStack_8dc[0] = '\0';
      acStack_8dc[1] = '\0';
      acStack_8dc[2] = '\0';
      acStack_8dc[3] = '\0';
      iVar5 = (**(code **)(*param_1 + 0x20))
                        ((void *)(param_1), 
                        "Module count exceeds our enumeration limit of 256. Only 256 will be displayed.\r\n"
                        );
      uVar2 = 0x100;
    }
    uVar9 = 0;
    if (uVar2 != 0) {
      do {
        acStack_8dc[0] = '\f';
        acStack_8dc[1] = '\0';
        acStack_8dc[2] = '\0';
        acStack_8dc[3] = '\0';
        iVar5 = (*pcStack_8b0)(pcVar4,auStack_410[uVar9],&stack0xfffff738);
        if (iVar5 == 0) {
          pcStack_8d8 = (code *)0x0;
          puStack_8d4 = (undefined1 *)0x0;
        }
        uVar8 = auStack_420[uVar9];
        puVar11 = &stack0xfffff745;
        pcVar10 = pcVar4;
        iVar5 = (*(code *)CONCAT13(uVar14,CONCAT21(uVar13,uVar12)))(pcVar4,uVar8,puVar11,0x104);
        if (iVar5 == 0) {
          uVar12 = 0x6e;
          uVar13 = 0x3e;
        }
        pcVar6 = &stack0xfffff734;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        *pcVar6 = '\0';
        pcVar6 = &stack0xfffff734;
        do {
          pcVar7 = pcVar6;
          pcVar6 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        *pcVar7 = '\"';
        uStack_7c4 = 0x22;
        iVar5 = (*pcStack_8d8)(pcVar4,auStack_430[uVar9],auStack_7c3,0x104);
        if (iVar5 == 0) {
          builtin_strncpy(acStack_7d4 + 1,"<unknown>",10);
        }
        pcVar6 = acStack_7d4;
        do {
          pcVar7 = pcVar6;
          pcVar6 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        pcVar7[-0x107] = '\0';
        pcVar6 = acStack_7d4;
        do {
          pcVar7 = pcVar6;
          pcVar6 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        pcVar7[-0x108] = '\"';
        sprintf(acStack_6cc,"base 0x%08x size 0x%08x entry 0x%08x %-48s %s",pcVar10,uVar8,puVar11,
                acStack_8dc,acStack_7d4);
        uVar8 = (**(code **)(*param_1 + 0x20))((void *)(param_1), acStack_6cc,1);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar2);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}
#undef acStack_8dc
#undef pcStack_8d8
#undef puStack_8d4
#undef pcStack_8b0
#undef acStack_7d4
#undef uStack_7c4
#undef auStack_7c3
#undef acStack_6cc
#undef auStack_430
#undef auStack_420
#undef auStack_410
#undef local_400

// EA_Debug_ReportWriter_WriteRegisterValues @ 0x0091fa10 (SporeApp(V2).c:818932) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 EA_Debug_ReportWriter_WriteRegisterValues_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x70);
  undefined4 stack0xffffff58;
  undefined4 stack0xffffff60;
  undefined4 stack0xffffff68;
  undefined4 stack0xffffff70;
  undefined4 stack0xffffff78;
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff88;
  undefined4 stack0xffffff98;
  undefined4 uVar1;
#define pcStack_70 GHIDRA_FVAR(char *, 0x70)
#define local_60 GHIDRA_FARR(char, [96], 0x60)
  
  pcStack_70 = *(char **)(param_1 + 0xb8);
  sprintf(local_60,(char *)&_Format_013fa098);
  pcStack_70 = local_60;
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  sprintf(&stack0xffffff98,(char *)&_Format_013fa098);
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  sprintf((char *)&pcStack_70,(char *)&_Format_013fa098);
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  sprintf(&stack0xffffff88,(char *)&_Format_013fa098);
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  sprintf(&stack0xffffff80,(char *)&_Format_013fa098);
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  sprintf(&stack0xffffff78,(char *)&_Format_013fa098);
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  sprintf(&stack0xffffff70,(char *)&_Format_013fa098);
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  sprintf(&stack0xffffff68,(char *)&_Format_013fa098);
  (**(code **)(*(int *)this + 0x28))((void *)(this), &DAT_0143d74c);
  sprintf(&stack0xffffff60,(char *)&_Format_013fa098,*(undefined4 *)(param_1 + 0xc0));
  (**(code **)(*(int *)this + 0x28))((void *)(this), &DAT_0143d748,&stack0xffffff60);
  sprintf(&stack0xffffff58,(char *)&_Format_013fa098,*(undefined4 *)(param_1 + 0xc4));
  uVar1 = (**(code **)(*(int *)this + 0x28))((void *)(this), &DAT_0143d744,&stack0xffffff58);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef pcStack_70
#undef local_60

// EA_Debug_ReportWriter_WriteRegisterMemoryView @ 0x0091fbd0 (SporeApp(V2).c:818966)
undefined4 EA_Debug_ReportWriter_WriteRegisterMemoryView(void *this, int param_1)
{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + 0xb0);
  if (&DAT_0000000f < pbVar2) {
    FUN_0091f520(this,pbVar2,0x20,pbVar2,"eax ");
  }
  pbVar2 = *(byte **)(param_1 + 0xa4);
  if (&DAT_0000000f < pbVar2) {
    FUN_0091f520(this,pbVar2,0x20,pbVar2,"ebx ");
  }
  pbVar2 = *(byte **)(param_1 + 0xac);
  if (&DAT_0000000f < pbVar2) {
    FUN_0091f520(this,pbVar2,0x20,pbVar2,"ecx ");
  }
  pbVar2 = *(byte **)(param_1 + 0xa8);
  if (&DAT_0000000f < pbVar2) {
    FUN_0091f520(this,pbVar2,0x20,pbVar2,"edx ");
  }
  pbVar2 = *(byte **)(param_1 + 0xa0);
  if (&DAT_0000000f < pbVar2) {
    FUN_0091f520(this,pbVar2,0x20,pbVar2,"esi ");
  }
  pbVar2 = *(byte **)(param_1 + 0x9c);
  if (&DAT_0000000f < pbVar2) {
    pbVar2 = (byte *)FUN_0091f520(this,pbVar2,0x20,pbVar2,"edi ");
  }
  pbVar1 = *(byte **)(param_1 + 0xb4);
  if (&DAT_0000000f < pbVar1) {
    pbVar2 = (byte *)FUN_0091f520(this,pbVar1,0x20,pbVar1,"ebp ");
  }
  return CONCAT31((int3)((uint)pbVar2 >> 8),1);
}

// EA_Debug_ReportWriter_WriteCallStack @ 0x0091fca0 (SporeApp(V2).c:819007) [frame, vcall_this, vcall_this_explicit]
undefined4 EA_Debug_ReportWriter_WriteCallStack(void *this, int param_1)
{
  GHIDRA_FRAME(0x470);
  uint uVar1;
  undefined1 *this_00;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
#define local_470 GHIDRA_FVAR(undefined4, 0x470)
#define local_46c GHIDRA_FVAR(undefined4, 0x46c)
#define local_468 GHIDRA_FVAR(undefined4, 0x468)
#define local_464 GHIDRA_FVAR(int, 0x464)
#define uStack_460 GHIDRA_FVAR(undefined4, 0x460)
#define uStack_45c GHIDRA_FVAR(undefined4, 0x45c)
#define local_454 GHIDRA_FARR(int, [4], 0x454)
#define local_444 GHIDRA_FARR(undefined1, [64], 0x444)
#define auStack_404 GHIDRA_FARR(uint, [128], 0x404)
  CHAR aCStack_204 [516];
  
  local_46c = *(undefined4 *)(param_1 + 0xc4);
  local_470 = *(undefined4 *)(param_1 + 0xb8);
  local_468 = *(undefined4 *)(param_1 + 0xb4);
  uVar1 = FUN_0091b3d0((int)(auStack_404 + 1),0x80,&local_470);
  if (uVar1 == 0) {
    uVar3 = (**(code **)(*(int *)this + 0x20))((void *)(this), "Callstack not available\r\n",0);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  this_00 = (undefined1 *)FUN_0091a1c0();
  FUN_0091b2f0((int)local_444);
  if (this_00 == (undefined1 *)0x0) {
    this_00 = local_444;
  }
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      uVar2 = FUN_0091b0f0(this_00,0xf,auStack_404[uVar4 + 1],&local_464,local_454,'\x01');
      (**(code **)(*(int *)this + 0x18))((void *)(this), "Callstack entry");
      FUN_0091b580((LPCVOID)auStack_404[uVar4],aCStack_204,0x200);
      (**(code **)(*(int *)this + 0x20))((void *)(this), aCStack_204,1);
      if ((uVar2 & 8) != 0) {
        (**(code **)(*(int *)this + 0x20))((void *)(this), local_464,1);
      }
      if ((uVar2 & 1) != 0) {
        (**(code **)(*(int *)this + 0x24))(this,"%s: %d\r\n",local_470,uStack_460);
      }
      if ((uVar2 & 2) != 0) {
        (**(code **)(*(int *)this + 0x24))(this,"%s + %d\r\n",local_46c,uStack_45c);
      }
      if ((uVar2 & 4) != 0) {
        (**(code **)(*(int *)this + 0x20))((void *)(this), local_468,1);
      }
      (**(code **)(*(int *)this + 0x1c))((void *)(this), "Callstack entry");
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  uVar3 = FUN_0091b090((int)local_444);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_470
#undef local_46c
#undef local_468
#undef local_464
#undef uStack_460
#undef uStack_45c
#undef local_454
#undef local_444
#undef auStack_404

// EA_Debug_ReportWriter_WriteStackMemoryView @ 0x0091fe60 (SporeApp(V2).c:819080) [ci_lift, frame, vcall_this]
undefined4 EA_Debug_ReportWriter_WriteStackMemoryView_ghidra(void *this, byte *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  byte *pbVar1;
  byte *pbVar2;
  byte **ppbVar3;
  undefined4 uVar4;
  byte *pbVar5;
#define local_8 GHIDRA_FVAR(byte *, 0x8)
#define local_4 GHIDRA_FVAR(byte *, 0x4)
  
  pbVar2 = param_1;
  local_4 = StackBase;
  local_8 = StackLimit;
  ppbVar3 = &param_1;
  if (param_1 + -param_2 <= StackLimit) {
    ppbVar3 = &local_8;
  }
  pbVar1 = param_1 + param_2;
  pbVar5 = (byte *)((uint)*ppbVar3 & 0xfffffff0);
  ppbVar3 = &param_1;
  if (StackBase <= pbVar1) {
    ppbVar3 = &local_4;
  }
  if (((StackLimit <= param_1) && (param_1 < StackBase)) &&
     (pbVar5 < (byte *)((uint)(*ppbVar3 + 0xf) & 0xfffffff0))) {
    param_1 = pbVar1;
    uVar4 = FUN_0091f520(this,pbVar5,(int)((uint)(*ppbVar3 + 0xf) & 0xfffffff0) - (int)pbVar5,pbVar2
                         ,(char *)0x0);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  param_1 = pbVar1;
  uVar4 = (**(code **)(*(int *)this + 0x20))
                    ((void *)(this), "Stack pointer appears to point to invalid memory.\r\n",0);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_8
#undef local_4
