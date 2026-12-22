/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// GetExceptionString @ 0x0091d950 (SporeApp(V2).c:817591)
DWORD GetExceptionString(void *this, char *param_1, size_t param_2)
{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  HMODULE lpSource;
  char *pcVar4;
  uint dwMessageId;
  DWORD DVar5;
  size_t nSize;
  va_list *Arguments;
  
  puVar2 = (uint *)**(int **)((int)this + 0x18);
  uVar3 = *puVar2;
  if (uVar3 == 0xc0000005) {
    pcVar4 = "writing";
    if (puVar2[5] == 0) {
      pcVar4 = "reading";
    }
    _snprintf(param_1,param_2,"ACCESS_VIOLATION %s address 0x%08x",pcVar4,puVar2[6]);
    pcVar4 = param_1 + 1;
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    return (int)param_1 - (int)pcVar4;
  }
  if (uVar3 < 0xc0000007) {
    if (uVar3 == 0xc0000006) {
      strncpy(param_1,"IN_PAGE_ERROR",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    }
    switch(uVar3) {
    case 0x80000001: ;
      strncpy(param_1,"GUARD_PAGE",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0x80000002: ;
      strncpy(param_1,"DATATYPE_MISALIGNMENT",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0x80000003: ;
      strncpy(param_1,"BREAKPOINT",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0x80000004: ;
      strncpy(param_1,"SINGLE_STEP",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    }
  }
  else {
    switch(uVar3) {
    case 0xc0000008: ;
      strncpy(param_1,"INVALID_HANDLE",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000001d: ;
      strncpy(param_1,"ILLEGAL_INSTRUCTION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000025: ;
      strncpy(param_1,"NONCONTINUABLE_EXCEPTION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000026: ;
      strncpy(param_1,"INVALID_DISPOSITION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000008c: ;
      strncpy(param_1,"ARRAY_BOUNDS_EXCEEDED",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000008d: ;
      strncpy(param_1,"FLT_DENORMAL_OPERAND",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000008e: ;
      strncpy(param_1,"FLT_DIVIDE_BY_ZERO",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000008f: ;
      strncpy(param_1,"FLT_INEXACT_RESULT",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000090: ;
      strncpy(param_1,"FLT_INVALID_OPERATION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000091: ;
      strncpy(param_1,"FLT_OVERFLOW",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000092: ;
      strncpy(param_1,"FLT_STACK_CHECK",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000093: ;
      strncpy(param_1,"FLT_UNDERFLOW",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000094: ;
      strncpy(param_1,"INT_DIVIDE_BY_ZERO",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000095: ;
      strncpy(param_1,"INT_OVERFLOW",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000096: ;
      strncpy(param_1,"PRIV_INSTRUCTION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc00000fd: ;
      strncpy(param_1,"STACK_OVERFLOW",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    }
  }
  Arguments = (va_list *)0x0;
  DVar5 = 0;
  dwMessageId = uVar3;
  pcVar4 = param_1;
  nSize = param_2;
  lpSource = GetModuleHandleA("NTDLL.DLL");
  DVar5 = FormatMessageA(0xa00,lpSource,dwMessageId,DVar5,pcVar4,nSize,Arguments);
  if (DVar5 == 0) {
    _snprintf(param_1,param_2,"Unknown exception 0x%08x",uVar3);
    pcVar4 = param_1 + 1;
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    DVar5 = (int)param_1 - (int)pcVar4;
  }
  return DVar5;
}

// EA_Debug_ExceptionHandlerWin32_WriteCallStack @ 0x0091df70 (SporeApp(V2).c:817817) [vcall_this]
void EA_Debug_ExceptionHandlerWin32_WriteCallStack(int param_1)
{
  byte *pbVar1;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x18))((void *)(*(int *)(param_1 + 4)), "Call stack");
  EA_Debug_ReportWriter_WriteCallStack(*(void **)(param_1 + 4),*(int *)(*(int *)(param_1 + 0x18) + 4));
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))((void *)(*(int *)(param_1 + 4)), "Call stack");
  (**(code **)(**(int **)(param_1 + 4) + 0x18))((void *)(*(int *)(param_1 + 4)), "Stack data");
  EA_Debug_ReportWriter_WriteStackMemoryView(*(void **)(param_1 + 4),*(byte **)(*(int *)(*(int *)(param_1 + 0x18) + 4) + 0xc4),
               0x100);
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))((void *)(*(int *)(param_1 + 4)), "Stack data");
  (**(code **)(**(int **)(param_1 + 4) + 0x18))((void *)(*(int *)(param_1 + 4)), "Instruction data");
  pbVar1 = *(byte **)(*(int *)(*(int *)(param_1 + 0x18) + 4) + 0xb8);
  FUN_0091f400(*(void **)(param_1 + 4),pbVar1 + -0x80,0x100,pbVar1);
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))((void *)(*(int *)(param_1 + 4)), "Instruction data");
  return;
}

// EA_Debug_ExceptionHandlerWin32_GetReportFilePath @ 0x0091e080 (SporeApp(V2).c:817864) [frame, vcall_this]
int EA_Debug_ExceptionHandlerWin32_GetReportFilePath(void *this, char *param_1, size_t param_2, int param_3)
{
  GHIDRA_FRAME(0x210);
  char cVar1;
  char *pcVar2;
#define local_210 GHIDRA_FVAR(undefined4, 0x210)
#define local_20c GHIDRA_FVAR(undefined2, 0x20c)
#define local_200 GHIDRA_FARR(char, [64], 0x200)
#define local_1c0 GHIDRA_FARR(char, [64], 0x1c0)
#define local_180 GHIDRA_FARR(CHAR, [128], 0x180)
#define local_100 GHIDRA_FARR(WCHAR, [127], 0x100)
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  StrncpyUTF16ToUTF8(local_100,0x100,(LPCWSTR)(*(int *)this + 0x4c),0xffffffff);
  local_1 = 0;
  EA_Debug_ReportWriter_GetMachineName(local_180,0x80);
  EA_Debug_ReportWriter_GetTimeString(local_1c0,0x40,(tm *)((int)this + 0x24));
  EA_Debug_ReportWriter_GetDateString(local_200,0x40,(tm *)((int)this + 0x24));
  if (param_3 == 1) {
    local_20c = 0x70;
    local_210 = 0x6d646d2e;
    pcVar2 = "%s%s %s %s %s minidump%s";
  }
  else {
    (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)), &local_210,0x10);
    pcVar2 = "%s%s %s %s %s exception%s";
  }
  _snprintf(param_1,param_2,pcVar2,local_100,(int)this + 0x48,local_180,local_200,local_1c0,
            &local_210);
  param_1[param_2 - 1] = '\0';
  pcVar2 = param_1 + 1;
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return (int)param_1 - (int)pcVar2;
}
#undef local_210
#undef local_20c
#undef local_200
#undef local_1c0
#undef local_180
#undef local_100
#undef local_1

// EA_Debug_ExceptionHandlerWin32_WriteMiniDump @ 0x0091e190
/* GHIDRA-STUB: body failed to compile as C: too many arguments to function 'pFVar1' @@ (*pFVar1)(pvVar3,DVar2,pvVar4,uVar5,pDVar6,uVar7,uVar8); */
void EA_Debug_ExceptionHandlerWin32_WriteMiniDump_ghidra(void *param_1)
{
  ghidra_unimplemented("EA_Debug_ExceptionHandlerWin32_WriteMiniDump_ghidra");
}
#if 0
  HMODULE hModule;
  FARPROC pFVar1;
  HANDLE hFile;
  DWORD DVar2;
  HANDLE pvVar3;
  HANDLE pvVar4;
  undefined4 uVar5;
  DWORD *pDVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  DWORD local_10c;
  undefined4 local_108;
  undefined4 local_104;
  char local_100 [256];
  
  hModule = LoadLibraryA("DbgHelp.dll");
  if ((hModule != (HMODULE)0x0) &&
     (pFVar1 = GetProcAddress(hModule,"MiniDumpWriteDump"), pFVar1 != (FARPROC)0x0)) {
    local_10c = GetCurrentThreadId();
    local_108 = *(undefined4 *)((int)param_1 + 0x18);
    local_104 = 1;
    EA_Debug_ExceptionHandlerWin32_GetReportFilePath(param_1,local_100,0x100,1);
    hFile = CreateFileA(local_100,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80000000,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      uVar8 = 0;
      uVar7 = 0;
      pDVar6 = &local_10c;
      uVar5 = 0;
      pvVar4 = hFile;
      DVar2 = GetCurrentProcessId();
      pvVar3 = GetCurrentProcess();
      (*pFVar1)(pvVar3,DVar2,pvVar4,uVar5,pDVar6,uVar7,uVar8);
      FlushFileBuffers(hFile);
      CloseHandle(hFile);
    }
  }
  FreeLibrary(hModule);
  return;
#endif

// EA_Debug_ExceptionHandlerWin32_WriteHeader @ 0x0091e250 (SporeApp(V2).c:817949) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void EA_Debug_ExceptionHandlerWin32_WriteHeader_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x128);
  undefined4 stack0xfffffecc;
  undefined4 stack0xfffffed4;
#define pcStack_124 GHIDRA_FVAR(char *, 0x124)
#define pcStack_120 GHIDRA_FVAR(char *, 0x120)
#define pcStack_11c GHIDRA_FVAR(char *, 0x11c)
#define pcStack_118 GHIDRA_FVAR(char *, 0x118)
#define pcStack_114 GHIDRA_FVAR(char *, 0x114)
#define pcStack_110 GHIDRA_FVAR(char *, 0x110)
#define pcStack_10c GHIDRA_FVAR(char *, 0x10c)
  
  pcStack_10c = "Build info";
  pcStack_110 = (char *)0x91e269;
  (**(code **)(*(int *)param_1[1] + 0x18))();
  if (((*param_1 != 0) && (pcStack_114 = *(char **)(*param_1 + 0x3c), pcStack_114 != (char *)0x0))
     && (*pcStack_114 != '\0')) {
    pcStack_110 = (char *)0x1;
    pcStack_118 = (char *)0x91e288;
    (**(code **)(*(int *)param_1[1] + 0x20))();
  }
  pcStack_110 = "Build info";
  pcStack_114 = (char *)0x91e297;
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  pcStack_114 = "System info";
  pcStack_118 = (char *)0x91e2a6;
  (**(code **)(*(int *)param_1[1] + 0x18))();
  pcStack_118 = (char *)0x91e2ae;
  EA_Debug_ReportWriter_WriteSystemInfo((int *)param_1[1]);
  pcStack_118 = "System info";
  pcStack_11c = (char *)0x91e2bd;
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  pcStack_11c = "Application info";
  pcStack_120 = (char *)0x91e2cc;
  (**(code **)(*(int *)param_1[1] + 0x18))();
  pcStack_120 = (char *)0x91e2d4;
  EA_Debug_ReportWriter_WriteApplicationInfo((int *)param_1[1]);
  pcStack_120 = "Application info";
  pcStack_124 = (char *)0x91e2e3;
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  pcStack_124 = "Exception info";
  (**(code **)(*(int *)param_1[1] + 0x18))();
  EA_Debug_ReportWriter_GetDateString((char *)&pcStack_11c,0x100,(tm *)(param_1 + 9));
  (**(code **)(*(int *)param_1[1] + 0x28))();
  EA_Debug_ReportWriter_GetTimeString((char *)&pcStack_124,0x100,(tm *)(param_1 + 9));
  (**(code **)(*(int *)param_1[1] + 0x28))();
  GetExceptionString(param_1,&stack0xfffffed4,0x100);
  (**(code **)(*(int *)param_1[1] + 0x28))(&DAT_01412cf4,&stack0xfffffed4);
  EA_Debug_ReportWriter_GetAddressLocationString((LPCVOID)param_1[7],&stack0xfffffecc,0x100);
  (**(code **)(*(int *)param_1[1] + 0x28))("address",&stack0xfffffecc);
  (**(code **)(*(int *)param_1[1] + 0x1c))("Exception info");
  return;
}
#undef pcStack_124
#undef pcStack_120
#undef pcStack_11c
#undef pcStack_118
#undef pcStack_114
#undef pcStack_110
#undef pcStack_10c

// EA_Debug_ExceptionHandlerWin32_WriteExtraData @ 0x0091e3e0 (SporeApp(V2).c:818018) [regvars, vcall_this]
void EA_Debug_ExceptionHandlerWin32_WriteExtraData(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_01505c40;
  puStack_10 = &DAT_011e0c60;
  local_14 = ExceptionList;
  puVar1 = param_1 + 1;
  ExceptionList = &local_14;
  (**(code **)(*(int *)*puVar1 + 0x18))((void *)(*puVar1), "Extra");
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x38))((void *)(*puVar1));
  if ((void *)*param_1 != (void *)0x0) {
    local_8 = 0;
    EA_Debug_ExceptionHandler_NotifyClients((void *)*param_1,4);
    EA_Debug_ExceptionHandler_NotifyClients((void *)*param_1,5);
    local_8 = 0xffffffff;
  }
  iVar3 = (**(code **)(*(int *)*puVar1 + 0x38))((void *)(*puVar1));
  if (iVar2 == iVar3) {
    (**(code **)(*(int *)*puVar1 + 0x20))((void *)(*puVar1), "<none>\r\n",0);
  }
  (**(code **)(*(int *)*puVar1 + 0x1c))((void *)(*puVar1), "Extra");
  ExceptionList = local_14;
  return;
}

// EA_Debug_ExceptionHandlerWin32_WriteExceptionReportInternal @ 0x0091e4b0 (SporeApp(V2).c:818054) [ci_lift, frame, vcall_this]
void EA_Debug_ExceptionHandlerWin32_WriteExceptionReportInternal_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x108);
  char cVar1;
#define local_104 GHIDRA_FARR(char, [260], 0x104)
  
  if (param_1 != 0) {
    *(int *)((int)this + 4) = param_1;
    EA_Debug_ExceptionHandlerWin32_GetReportFilePath(this,local_104,0x104,0);
    cVar1 = (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)), local_104);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)((int)this + 4) + 0x10))((void *)(*(int *)((int)this + 4)), "Exception Report");
      EA_Debug_ExceptionHandlerWin32_WriteHeader(this);
      EA_Debug_ExceptionHandlerWin32_WriteCallStack((int)this);
      (**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)), "Registers");
      EA_Debug_ReportWriter_WriteRegisterValues(*(void **)((int)this + 4),*(int *)(*(int *)((int)this + 0x18) + 4));
      (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4)), "Registers");
      (**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)), "Modules");
      EA_Debug_ReportWriter_WriteModuleList(*(int **)((int)this + 4));
      (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4)), "Modules");
      (**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)), "Register memory");
      EA_Debug_ReportWriter_WriteRegisterMemoryView(*(void **)((int)this + 4),*(int *)(*(int *)((int)this + 0x18) + 4));
      (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4)), "Register memory");
      EA_Debug_ExceptionHandlerWin32_WriteExtraData(this);
      (**(code **)(**(int **)((int)this + 4) + 0x14))((void *)(*(int *)((int)this + 4)));
      (**(code **)(**(int **)((int)this + 4) + 0xc))((void *)(*(int *)((int)this + 4)));
    }
  }
  return;
}
#undef local_104

// FUN_0091e5c0 @ 0x0091e5c0 (SporeApp(V2).c:818087) [frame]
void FUN_0091e5c0(int *param_1)
{
  GHIDRA_FRAME(0x510);
  int iVar1;
  uint uVar2;
  int iVar3;
#define local_50c GHIDRA_FARR(undefined4, [323], 0x50c)
  
  EA_Debug_ReportWriter_ReportWriter(local_50c);
  iVar3 = *(int *)(*param_1 + 8) - *(int *)(*param_1 + 4) >> 2;
  if (iVar3 != 0) {
    uVar2 = 0;
    if (0 < iVar3) {
      do {
        iVar1 = *param_1;
        if (uVar2 < (uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2)) {
          iVar1 = *(int *)(*(int *)(iVar1 + 4) + uVar2 * 4);
        }
        else {
          iVar1 = 0;
        }
        EA_Debug_ExceptionHandlerWin32_WriteExceptionReportInternal(param_1,iVar1);
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < iVar3);
    }
    EA_Debug_ReportWriter_dtor_ReportWriter(local_50c);
    return;
  }
  EA_Debug_ExceptionHandlerWin32_WriteExceptionReportInternal(param_1,(int)local_50c);
  EA_Debug_ReportWriter_dtor_ReportWriter(local_50c);
  return;
}
#undef local_50c

// FUN_0091e770 @ 0x0091e770 (SporeApp(V2).c:818146)
#undef DAT_01667b7c
#define DAT_01667b7c (*(undefined4 *)GIMG(0x1667b7c))
undefined4 * FUN_0091e770(void *this, undefined4 param_1)
{
  extern undefined4 lpTopLevelExceptionFilter_0091e750;
  LPTOP_LEVEL_EXCEPTION_FILTER pPVar1;
  
  *(undefined4 *)this = param_1;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  builtin_strncpy((char *)((int)this + 0x48),"Exce",4);
  builtin_strncpy((char *)((int)this + 0x4c),"ptio",4);
  builtin_strncpy((char *)((int)this + 0x50),"n Re",4);
  builtin_strncpy((char *)((int)this + 0x54),"port",4);
  DAT_01667b7c = this;
  *(undefined1 *)((int)this + 0x58) = 0;
  if (*(char *)((int)this + 8) == '\0') {
    *(undefined1 *)((int)this + 8) = 1;
    pPVar1 = SetUnhandledExceptionFilter
                       ((LPTOP_LEVEL_EXCEPTION_FILTER)&lpTopLevelExceptionFilter_0091e750);
    *(LPTOP_LEVEL_EXCEPTION_FILTER *)((int)this + 0x20) = pPVar1;
  }
  return this;
}
#undef DAT_01667b7c
#define DAT_01667b7c (*(undefined * *)GIMG(0x1667b7c))
