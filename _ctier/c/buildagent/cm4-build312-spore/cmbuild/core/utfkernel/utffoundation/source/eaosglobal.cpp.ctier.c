/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
uint *ghidra_time_e6e0_ptr;

// CreateOSGlobalManager @ 0x00935a30 (SporeApp(V2).c:837603)
uint CreateOSGlobalManager(void)
{
  HANDLE hHeap;
  LPVOID pvVar1;
  uint uVar2;
  DWORD dwFlags;
  SIZE_T dwBytes;
  
  dwBytes = 0x37;
  dwFlags = 0;
  hHeap = GetProcessHeap();
  pvVar1 = HeapAlloc(hHeap,dwFlags,dwBytes);
  uVar2 = (int)pvVar1 + 0x13U & 0xfffffff0;
  *(LPVOID *)(uVar2 - 4) = pvVar1;
  *(uint *)(uVar2 + 4) = uVar2;
  *(uint *)uVar2 = uVar2;
  LOCK();
  *(undefined4 *)(uVar2 + 8) = 0;
  UNLOCK();
  InitializeCriticalSection((LPCRITICAL_SECTION)(uVar2 + 0xc));
  return uVar2;
}

// ShutdownOSGlobalSystem @ 0x00935a70 (SporeApp(V2).c:837629) [ci_lift, global_type_by_use, unknown_ret]
undefined4 ShutdownOSGlobalSystem_ghidra(void)
{
  int iVar1;
  undefined4 *puVar2;
  HANDLE hHeap;
  DWORD dwFlags;
  LPVOID lpMem;
  
  LOCK();
  DAT_01669934 = DAT_01669934 + -1;
  UNLOCK();
  if ((DAT_01669934 == 0) && (DAT_01669930 != (undefined4 *)0x0)) {
    LOCK();
    iVar1 = DAT_01669930[2] + -1;
    DAT_01669930[2] = iVar1;
    puVar2 = DAT_01669930;
    UNLOCK();
    if (iVar1 == 0) {
      DeleteCriticalSection((LPCRITICAL_SECTION)(DAT_01669930 + 3));
      FUN_00620230(puVar2);
      lpMem = (LPVOID)DAT_01669930[-1];
      dwFlags = 0;
      hHeap = GetProcessHeap();
      HeapFree(hHeap,dwFlags,lpMem);
    }
    DAT_01669930 = (undefined4 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00935ad0 @ 0x00935ad0 (SporeApp(V2).c:837662) [global_type_by_use]
bool FUN_00935ad0(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_01669930 + 3));
  LOCK();
  DAT_01669934 = DAT_01669934 + -1;
  bVar5 = DAT_01669934 == 0;
  UNLOCK();
  piVar2 = param_1 + 3;
  LOCK();
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2;
  UNLOCK();
  if (iVar1 == 0) {
    for (piVar2 = (int *)*DAT_01669930;
        (piVar4 = DAT_01669930, piVar2 != DAT_01669930 && (piVar4 = piVar2, piVar2 != param_1));
        piVar2 = (int *)*piVar2) {
    }
    piVar2 = (int *)piVar4[1];
    iVar3 = *piVar4;
    *piVar2 = iVar3;
    *(int **)(iVar3 + 4) = piVar2;
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_01669930 + 3));
  if (bVar5) {
    ShutdownOSGlobalSystem();
  }
  return iVar1 == 0;
}

// InitOSGlobalSystem @ 0x00935b70 (SporeApp(V2).c:837705) [code_label, frame, regvars]
#undef DAT_01669930
#define DAT_01669930 (*(uint *)GIMG(0x1669930))
uint InitOSGlobalSystem(void)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00935c61();
  DWORD in_EAX;
  DWORD DVar1;
  HANDLE hHandle;
  uint uVar2;
  ulonglong uVar3;
#define local_60 GHIDRA_FARR(char, [32], 0x60)
#define local_40 GHIDRA_FARR(CHAR, [64], 0x40)
  
  if (DAT_01669930 == 0) {
    DVar1 = GetCurrentProcessId();
    wsprintfA(local_40,"SingleMgrMutex%08x",DVar1);
    hHandle = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,local_40);
    uVar2 = 0;
    if (hHandle != (HANDLE)0x0) {
      in_EAX = WaitForSingleObject(hHandle,0xffffffff);
      if (in_EAX != 0xffffffff) {
        DVar1 = GetEnvironmentVariableA(local_40,local_60,0x20);
        if ((DVar1 == 0) || (local_60[0] == '\0')) {
          DAT_01669930 = CreateOSGlobalManager();
          sprintf(local_60,"%I64x",DAT_01669930,0);
          SetEnvironmentVariableA(local_40,local_60);
        }
        else {
          uVar3 = _strtoui64(local_60,(char **)0x0,0x10);
          DAT_01669930 = (uint)uVar3;
        }
        LOCK();
        *(int *)(DAT_01669930 + 8) = *(int *)(DAT_01669930 + 8) + 1;
        UNLOCK();
        ReleaseMutex(hHandle);
        in_EAX = CloseHandle(hHandle);
      }
      if (DAT_01669930 != 0) goto LAB_00935c61;
      uVar2 = ShutdownOSGlobalSystem();
    }
    return uVar2 & 0xffffff00;
  }
LAB_00935c61: ;
  LOCK();
  DAT_01669934 = DAT_01669934 + 1;
  UNLOCK();
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_60
#undef local_40
#undef DAT_01669930
#define DAT_01669930 (*(undefined4 * *)GIMG(0x1669930))

// FUN_00935c80 @ 0x00935c80 (SporeApp(V2).c:837754) [code_label, global_type_by_use]
int * FUN_00935c80(int param_1, undefined *param_2)
{
  extern uint LAB_00935cf3();
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = InitOSGlobalSystem();
  if ((char)uVar2 == '\0') {
    return (int *)0x0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_01669930 + 3));
  for (piVar3 = (int *)*DAT_01669930; piVar3 != DAT_01669930; piVar3 = (int *)*piVar3) {
    if (piVar3[2] == param_1) goto LAB_00935cf3;
  }
  piVar3 = (int *)0x0;
  if (param_2 != (undefined *)0x0) {
    piVar3 = (int *)(*(code *)param_2)();
    piVar3[2] = param_1;
    LOCK();
    piVar3[3] = 0;
    UNLOCK();
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar1 = DAT_01669930;
    *piVar3 = *DAT_01669930;
    piVar3[1] = (int)piVar1;
    *piVar1 = (int)piVar3;
    *(int **)(*piVar3 + 4) = piVar3;
LAB_00935cf3: ;
    LOCK();
    piVar3[3] = piVar3[3] + 1;
    UNLOCK();
    LOCK();
    DAT_01669934 = DAT_01669934 + 1;
    UNLOCK();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_01669930 + 3));
  return piVar3;
}
