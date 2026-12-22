/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011ec170 @ 0x011ec170 (SporeApp(V2).c:2229322)
int FUN_011ec170(void *this, uint *param_1)
{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  
  if (*(char *)((int)this + 0x24) == '\0') {
    DVar3 = *param_1;
    if ((DVar3 != 0xffffffff) && (DVar3 != 0)) {
      DVar3 = GetTickCount();
      if (DVar3 < *param_1) {
        DVar3 = *param_1 - DVar3;
      }
      else {
        DVar3 = 0;
      }
    }
    DVar3 = WaitForSingleObject(*(HANDLE *)this,DVar3);
    if (DVar3 == 0x102) {
      return -2;
    }
    if (DVar3 != 0) {
      return -1;
    }
  }
  else if (*param_1 == 0xffffffff) {
    EnterCriticalSection(this);
  }
  else {
    BVar2 = TryEnterCriticalSection(this);
    if (BVar2 == 0) {
      do {
        DVar3 = GetTickCount();
        if (*param_1 <= DVar3) {
          return -2;
        }
        Sleep(1);
        BVar2 = TryEnterCriticalSection(this);
      } while (BVar2 == 0);
      iVar1 = *(int *)((int)this + 0x20) + 1;
      *(int *)((int)this + 0x20) = iVar1;
      return iVar1;
    }
  }
  iVar1 = *(int *)((int)this + 0x20) + 1;
  *(int *)((int)this + 0x20) = iVar1;
  return iVar1;
}

// FUN_011ec230 @ 0x011ec230 (SporeApp(V2).c:2229374)
int FUN_011ec230(LPCRITICAL_SECTION param_1)
{
  int iVar1;
  
  iVar1 = param_1[1].RecursionCount + -1;
  param_1[1].RecursionCount = iVar1;
  if (*(char *)&param_1[1].OwningThread != '\0') {
    LeaveCriticalSection(param_1);
    return iVar1;
  }
  ReleaseMutex(param_1->DebugInfo);
  return iVar1;
}
