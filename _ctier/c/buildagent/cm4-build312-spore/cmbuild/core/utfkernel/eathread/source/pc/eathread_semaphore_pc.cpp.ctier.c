/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00922570 @ 0x00922570 (SporeApp(V2).c:821344) [code_label]
void FUN_00922570(void *this, int param_1)
{
  extern uint LAB_009225b4();
  int Comperand;
  LONG LVar1;
  int Exchange;
  bool bVar2;
  
  if (0 < param_1) {
    Comperand = *(int *)((int)this + 4);
    do {
      if (-1 < Comperand) goto LAB_009225b4;
      Exchange = Comperand + param_1;
      if (0 < Exchange) {
        Exchange = 0;
      }
      LVar1 = InterlockedCompareExchange((LONG *)((int)this + 4),Exchange,Comperand);
      bVar2 = LVar1 != Comperand;
      Comperand = LVar1;
    } while (bVar2);
    param_1 = param_1 + (LVar1 - Exchange);
LAB_009225b4: ;
    if (0 < param_1) {
      InterlockedExchangeAdd((LONG *)((int)this + 8),param_1);
    }
  }
  return;
}

// Init_052ea0 @ 0x00922620 (SporeApp(V2).c:821402)
uint Init_052ea0(void *this, int *param_1)
{
  int iVar1;
  HANDLE pvVar2;
  LONG lInitialCount;
  LPCSTR lpName;
  
  if ((param_1 != (int *)0x0) && (*(int *)this == 0)) {
    iVar1 = *param_1;
    *(int *)((int)this + 4) = iVar1;
    if (iVar1 < 0) {
      *(undefined4 *)((int)this + 4) = 0;
    }
    iVar1 = param_1[1];
    *(char *)((int)this + 0xc) = (char)iVar1;
    if ((char)iVar1 == '\0') {
      lpName = (LPCSTR)(-(uint)(*(char *)((int)param_1 + 5U) != '\0') & (int)param_1 + 5U);
      lInitialCount = *(LONG *)((int)this + 4);
    }
    else {
      lpName = (LPCSTR)0x0;
      lInitialCount = 0;
    }
    pvVar2 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,lInitialCount,0x3fffffff,lpName);
    *(HANDLE *)this = pvVar2;
    return (uint)(*(int *)this != 0);
  }
  return (uint)param_1 & 0xffffff00;
}

// FUN_00922690 @ 0x00922690 (SporeApp(V2).c:821435)
uint FUN_00922690(void *this, uint *param_1)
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
    FUN_00922570(this,1);
    return 0xfffffffe;
  }
  uVar3 = *(uint *)((int)this + 4);
  return uVar3 & ((int)uVar3 < 1) - 1;
}

// FUN_00922740 @ 0x00922740 (SporeApp(V2).c:821471)
uint FUN_00922740(void *this, int param_1)
{
  uint uVar1;
  LONG LVar2;
  BOOL BVar3;
  
  if (0 < param_1) {
    if (*(char *)((int)this + 0xc) != '\0') {
      if ((0 < *(int *)((int)this + 8)) && (*(int *)((int)this + 4) < 0)) {
        LVar2 = InterlockedExchange((LONG *)((int)this + 8),0);
        FUN_00922570(this,LVar2);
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
