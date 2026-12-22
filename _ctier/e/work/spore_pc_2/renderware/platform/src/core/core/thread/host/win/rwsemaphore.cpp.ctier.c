/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011ed350 @ 0x011ed350 (SporeApp(V2).c:2230604) [code_label]
void FUN_011ed350(void *this, int param_1)
{
  extern uint LAB_011ed394();
  int Comperand;
  LONG LVar1;
  int Exchange;
  bool bVar2;
  
  if (0 < param_1) {
    Comperand = *(int *)((int)this + 4);
    do {
      if (-1 < Comperand) goto LAB_011ed394;
      Exchange = Comperand + param_1;
      if (0 < Exchange) {
        Exchange = 0;
      }
      LVar1 = InterlockedCompareExchange((LONG *)((int)this + 4),Exchange,Comperand);
      bVar2 = LVar1 != Comperand;
      Comperand = LVar1;
    } while (bVar2);
    param_1 = param_1 + (LVar1 - Exchange);
LAB_011ed394: ;
    if (0 < param_1) {
      InterlockedExchangeAdd((LONG *)((int)this + 8),param_1);
    }
  }
  return;
}

// FUN_011ed470 @ 0x011ed470 (SporeApp(V2).c:2230695)
uint FUN_011ed470(void *this, uint *param_1)
{
  DWORD DVar1;
  LONG LVar2;
  uint uVar3;
  
  DVar1 = *param_1;
  if ((DVar1 != 0xffffffff) && (DVar1 != 0)) {
    DVar1 = GetTickCount();
    if (DVar1 < *param_1) {
      DVar1 = *param_1 - DVar1;
    }
    else {
      DVar1 = 0;
    }
  }
  if (*(char *)((int)this + 0xc) == '\0') {
    DVar1 = WaitForSingleObject(*(HANDLE *)this,DVar1);
    if (DVar1 != 0) {
      return (DVar1 != 0x102) - 2;
    }
    uVar3 = InterlockedDecrement((LONG *)((int)this + 4));
    return uVar3;
  }
  LVar2 = InterlockedDecrement((LONG *)((int)this + 4));
  if ((LVar2 < 0) && (DVar1 = WaitForSingleObject(*(HANDLE *)this,DVar1), DVar1 != 0)) {
    FUN_011ed350(this,1);
    return 0xfffffffe;
  }
  uVar3 = *(uint *)((int)this + 4);
  return uVar3 & ((int)uVar3 < 1) - 1;
}

// FUN_011ed520 @ 0x011ed520 (SporeApp(V2).c:2230731)
uint FUN_011ed520(void *this, int param_1)
{
  uint uVar1;
  LONG LVar2;
  BOOL BVar3;
  
  if (0 < param_1) {
    if (*(char *)((int)this + 0xc) != '\0') {
      if ((0 < *(int *)((int)this + 8)) && (*(int *)((int)this + 4) < 0)) {
        LVar2 = InterlockedExchange((LONG *)((int)this + 8),0);
        FUN_011ed350(this,LVar2);
      }
      LVar2 = InterlockedExchangeAdd((LONG *)((int)this + 4),param_1);
      if (LVar2 < 0) {
        if (-LVar2 <= param_1) {
          param_1 = -LVar2;
        }
        ReleaseSemaphore(*(HANDLE *)this,param_1,(LPLONG)0x0);
      }
      uVar1 = *(uint *)((int)this + 4);
      return uVar1 & ((int)uVar1 < 1) - 1;
    }
    InterlockedExchangeAdd((LONG *)((int)this + 4),param_1);
    BVar3 = ReleaseSemaphore(*(HANDLE *)this,param_1,(LPLONG)0x0);
    if (BVar3 == 0) {
      InterlockedExchangeAdd((LONG *)((int)this + 4),-param_1);
      return 0xffffffff;
    }
  }
  return *(uint *)((int)this + 4);
}
