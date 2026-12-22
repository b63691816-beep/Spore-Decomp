/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00922130 @ 0x00922130 (SporeApp(V2).c:821071)
void FUN_00922130(LPCRITICAL_SECTION param_1)
{
  if (*(char *)&param_1[1].OwningThread != '\0') {
    DeleteCriticalSection(param_1);
    return;
  }
  CloseHandle(param_1->DebugInfo);
  return;
}

// EA_Thread_Mutex_Init @ 0x00922150 (SporeApp(V2).c:821084)
bool EA_Thread_Mutex_Init(void *this, char *param_1)
{
  char cVar1;
  HANDLE pvVar2;
  
  if (param_1 == (char *)0x0) {
    return false;
  }
  *(undefined4 *)((int)this + 0x20) = 0;
  cVar1 = *param_1;
  *(char *)((int)this + 0x24) = cVar1;
  if (cVar1 != '\0') {
    InitializeCriticalSection(this);
    return true;
  }
  pvVar2 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,
                        (LPCSTR)(-(uint)(param_1[1] != '\0') & (uint)(param_1 + 1)));
  *(HANDLE *)this = pvVar2;
  return pvVar2 != (HANDLE)0x0;
}

// FUN_009221b0 @ 0x009221b0 (SporeApp(V2).c:821108)
LONG FUN_009221b0(void *this, uint *param_1)
{
  uint uVar1;
  uint *puVar2;
  BOOL BVar3;
  DWORD DVar4;
  
  puVar2 = param_1;
  if (*(char *)((int)this + 0x24) == '\0') {
    DVar4 = *param_1;
    if ((DVar4 != 0xffffffff) && (DVar4 != 0)) {
      DVar4 = GetTickCount();
      uVar1 = *puVar2;
      if (DVar4 < uVar1) {
        DVar4 = uVar1 - DVar4;
      }
      else {
        DVar4 = 0;
      }
    }
    DVar4 = WaitForSingleObject(*(HANDLE *)this,DVar4);
    if (DVar4 == 0x102) {
      return -2;
    }
    if (DVar4 != 0) {
      return -1;
    }
  }
  else if (*param_1 == 0xffffffff) {
    EnterCriticalSection(this);
  }
  else {
    BVar3 = TryEnterCriticalSection(this);
    if (BVar3 == 0) {
      do {
        DVar4 = GetTickCount();
        if (*puVar2 <= DVar4) {
          return -2;
        }
        param_1 = (uint *)&DAT_00000001;
        FUN_00921df0((DWORD *)&param_1);
        BVar3 = TryEnterCriticalSection(this);
      } while (BVar3 == 0);
      *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
      return *(LONG *)((int)this + 0x20);
    }
  }
  *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
  return *(LONG *)((int)this + 0x20);
}

// FUN_00922270 @ 0x00922270 (SporeApp(V2).c:821162)
LONG FUN_00922270(LPCRITICAL_SECTION param_1)
{
  LONG LVar1;
  
  param_1[1].RecursionCount = param_1[1].RecursionCount + -1;
  LVar1 = param_1[1].RecursionCount;
  if (*(char *)&param_1[1].OwningThread != '\0') {
    LeaveCriticalSection(param_1);
    return LVar1;
  }
  ReleaseMutex(param_1->DebugInfo);
  return LVar1;
}

// sym_0Mutex @ 0x009222a0 (SporeApp(V2).c:821179) [frame]
undefined4 * sym_0Mutex(void *this, char *param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
#define local_14 GHIDRA_FARR(char, [20], 0x14)
  
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined1 *)((int)this + 0x24) = 1;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  if ((param_1 == (char *)0x0) && (param_2 != '\0')) {
    local_14[1] = 0;
    local_14[0] = '\x01';
    EA_Thread_Mutex_Init(this,local_14);
    return this;
  }
  EA_Thread_Mutex_Init(this,param_1);
  return this;
}
#undef local_14
