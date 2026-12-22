/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// lpStartAddress_00925000 @ 0x00925000 (SporeApp(V2).c:823653)
undefined4 lpStartAddress_00925000(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = MessageBoxA((HWND)0x0,(LPCSTR)*param_1,(LPCSTR)param_1[1],0x12132);
  if (iVar1 == 3) {
    param_1[2] = 1;
    return 0;
  }
  if (iVar1 != 5) {
    param_1[2] = 0;
    return 0;
  }
  param_1[2] = 2;
  return 0;
}

// FUN_009250e0 @ 0x009250e0 (SporeApp(V2).c:823682)
undefined4 FUN_009250e0(void)
{
  return *(undefined4 *)(DAT_01668e9c + 0x10);
}

// FUN_009250f0 @ 0x009250f0 (SporeApp(V2).c:823690)
undefined4 FUN_009250f0(void)
{
  return *(undefined4 *)(DAT_01668ea4 + 0x10);
}

// EA_Trace_DisplayTraceDialog @ 0x00925100 (SporeApp(V2).c:823698) [frame]
undefined4 EA_Trace_DisplayTraceDialog(undefined4 param_1, char *param_2)
{
  GHIDRA_FRAME(0x210);
  char cVar1;
  char *pcVar2;
  HANDLE hHandle;
  int iVar3;
  char *pcVar4;
#define local_20c GHIDRA_FVAR(char *, 0x20c)
#define local_208 GHIDRA_FVAR(undefined4, 0x208)
#define local_204 GHIDRA_FVAR(undefined4, 0x204)
#define local_200 GHIDRA_FARR(char, [511], 0x200)
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  if (*(int *)(DAT_01668ea0 + 0x10) == 1) {
    strncpy(local_200,param_2,0x200);
    pcVar2 = local_200;
    local_1 = 0;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (0x44 < 0x200U - ((int)pcVar2 - (int)(local_200 + 1))) {
      pcVar4 = "\n\nSelect Abort to break, Retry to continue, Ignore to remove assert.";
      pcVar2 = local_200 + ((int)pcVar2 - (int)(local_200 + 1));
      for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)pcVar2 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar2 = pcVar2 + 4;
      }
      *pcVar2 = *pcVar4;
    }
    local_20c = local_200;
    local_208 = param_1;
    local_204 = 0;
    hHandle = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0x10000,lpStartAddress_00925000,&local_20c,0,
                           (LPDWORD)0x0);
    if (hHandle != (HANDLE)0x0) {
      WaitForSingleObject(hHandle,0xffffffff);
      CloseHandle(hHandle);
    }
    return local_204;
  }
  return 0;
}
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1

// FUN_009251d0 @ 0x009251d0 (SporeApp(V2).c:823746)
void FUN_009251d0(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0143dffc);
  piVar3 = *(int **)((int)this + 8);
  piVar1 = *(int **)((int)this + 0xc);
  *(undefined4 *)((int)this + 4) = param_1;
  for (; piVar3 != piVar1; piVar3 = piVar3 + 1) {
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)((int)this + 4);
    *(undefined1 *)(iVar2 + 1) = 1;
    *(undefined1 *)(iVar2 + 2) = 0;
  }
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  return;
}

// FUN_00925220 @ 0x00925220 (SporeApp(V2).c:823769) [vcall_this]
undefined1 * FUN_00925220(void *this, undefined4 param_1, int param_2, int param_3, undefined4 *param_4)
{
  *(undefined1 *)this = 1;
  *(undefined1 *)((int)this + 1) = 1;
  *(undefined1 *)((int)this + 2) = 0;
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0xc) = param_3;
  *(int *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = *param_4;
  *(undefined4 *)((int)this + 0x18) = param_4[1];
  *(undefined4 *)((int)this + 0x1c) = param_4[2];
  *(undefined4 *)((int)this + 0x20) = 0;
  switch(param_1) {
  case 0: ;
  case 1: ;
    *(undefined4 *)((int)this + 8) = 3;
    if (param_3 == 0) {
      *(undefined4 *)((int)this + 0xc) = 0x96;
    }
    break;
  case 2: ;
    *(undefined4 *)((int)this + 8) = 1;
    if (param_3 == 0) {
      *(undefined4 *)((int)this + 0xc) = 0x19;
    }
    break;
  case 3: ;
    *(undefined4 *)((int)this + 8) = 3;
    *(undefined4 *)((int)this + 0xc) = 0x96;
    break;
  default: ;
    *(undefined4 *)((int)this + 8) = 1;
  }
  if (param_2 == 0) {
    *(char **)((int)this + 0x10) = "Assert";
  }
  if (*(int **)(DAT_01668e9c + 0x10) == (int *)0x0) {
    *(undefined1 *)this = 0;
    *(undefined1 *)((int)this + 2) = 1;
    return this;
  }
  (**(code **)(**(int **)(DAT_01668e9c + 0x10) + 0x18))((void *)(*(int *)(DAT_01668e9c + 0x10)), this);
  return this;
}

// FUN_009255f0 @ 0x009255f0 (SporeApp(V2).c:823974) [vcall_this]
void FUN_009255f0(LPCRITICAL_SECTION param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  FUN_009221b0(param_1,(uint *)&DAT_0143dffc);
  piVar5 = (int *)param_1[2].LockCount;
  iVar4 = *piVar5;
  if (iVar4 == 0) {
    piVar5 = piVar5 + 1;
    iVar4 = *piVar5;
    while (iVar4 == 0) {
      piVar5 = piVar5 + 1;
      iVar4 = *piVar5;
    }
    iVar4 = *piVar5;
  }
  iVar2 = *(int *)(param_1[2].LockCount + param_1[2].RecursionCount * 4);
  while (iVar4 != iVar2) {
    iVar3 = *(int *)(iVar4 + 0xc);
    if (iVar3 != 0) {
      if (*(int **)(DAT_01668e9c + 0x10) != (int *)0x0) {
        (**(code **)(**(int **)(DAT_01668e9c + 0x10) + 0x1c))((void *)(*(int *)(DAT_01668e9c + 0x10)), iVar3);
      }
      FUN_00f47380(iVar3);
    }
    iVar4 = *(int *)(iVar4 + 0x10);
    while (iVar4 == 0) {
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      iVar4 = *piVar1;
    }
  }
  FUN_007611f0(param_1[2].LockCount,param_1[2].RecursionCount);
  param_1[2].OwningThread = (HANDLE)0x0;
  *(undefined1 *)&param_1[3].RecursionCount = 0;
  FUN_00922270(param_1);
  return;
}

// FUN_009257a0 @ 0x009257a0 (SporeApp(V2).c:824048)
void FUN_009257a0(LPCRITICAL_SECTION param_1)
{
  FUN_009255f0(param_1);
  FUN_007611f0(param_1[2].LockCount,param_1[2].RecursionCount);
  param_1[2].OwningThread = (HANDLE)0x0;
  if (1 < (uint)param_1[2].RecursionCount) {
    FUN_00f47380(param_1[2].LockCount);
  }
  FUN_00922130(param_1);
  return;
}

// FUN_009258f0 @ 0x009258f0 (SporeApp(V2).c:824120)
undefined4 * FUN_009258f0(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"EATrace/TraceHelperTable",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_LAB_0143e050;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    sym_0Mutex(puVar1 + 8,(char *)0x0,'\x01');
    LOCK();
    puVar1[0x14] = 0;
    UNLOCK();
    FUN_009256a0(puVar1 + 2,0x1000);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00925960 @ 0x00925960 (SporeApp(V2).c:824144)
void FUN_00925960(void *this, int param_1)
{
  int *piVar1;
  int *_Dst;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0143dffc);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  piVar1 = *(int **)((int)this + 0xc);
  _Dst = *(int **)((int)this + 8);
  if (_Dst != piVar1) {
    do {
      if (*_Dst == param_1) break;
      _Dst = _Dst + 1;
    } while (_Dst != piVar1);
    if (_Dst != piVar1) {
      piVar1 = _Dst + 1;
      if (piVar1 < *(int **)((int)this + 0xc)) {
        memcpy(_Dst,piVar1,(int)*(int **)((int)this + 0xc) - (int)piVar1);
      }
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -4;
    }
  }
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  return;
}

// FUN_00925b50 @ 0x00925b50 (SporeApp(V2).c:824251)
void FUN_00925b50(void *this, int param_1)
{
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  FUN_009221b0(this_00,(uint *)&DAT_0143dffc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)((int)this + 4);
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 < *(int **)((int)this + 0x10)) {
    *(int **)((int)this + 0xc) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      FUN_00922270(this_00);
      return;
    }
  }
  else {
    FUN_009257e0((void *)((int)this + 8),piVar1,&param_1);
  }
  FUN_00922270(this_00);
  return;
}
