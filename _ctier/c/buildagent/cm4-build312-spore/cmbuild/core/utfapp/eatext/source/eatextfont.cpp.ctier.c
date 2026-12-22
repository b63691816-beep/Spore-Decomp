/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0088b5b0 @ 0x0088b5b0 (SporeApp(V2).c:713704)
undefined4 * FUN_0088b5b0(void *this, int param_1)
{
  *(undefined ***)this = &PTR_FUN_01428148;
  if (param_1 == 0) {
    param_1 = GetAllocator_083300();
  }
  *(int *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined2 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  LOCK();
  *(undefined4 *)((int)this + 0x20) = 0;
  UNLOCK();
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  return this;
}

// AddRef_188410 @ 0x0088b630 (SporeApp(V2).c:713739)
int AddRef_188410(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x20);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_0088b640 @ 0x0088b640 (SporeApp(V2).c:713755) [vcall_this]
void FUN_0088b640(int *param_1)
{
  char cVar1;
  
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[6] = param_1[6] | 1;
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x621,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x641,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 4;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x401,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x414,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x1000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x909,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x92a,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x4000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x37e,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x3ce,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x40000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x70a7,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x7535,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x200000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0xc2b9,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0xc9d1,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x400000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x5d0,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x5e2,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x1000000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x3061,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x3078,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x2000000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x30a4,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x30ee,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x8000000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x41,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x7a,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x40000000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0xe01,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0xe2c,0xffffffff);
    if (cVar1 != '\0') {
      param_1[7] = param_1[7] | 0x40000;
    }
  }
  return;
}

// FUN_00fcc140 @ 0x00fcc140 (SporeApp(V2).c:1873205) [ci_lift, unknown_ret]
undefined4 FUN_00fcc140_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 8) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fd9450 @ 0x00fd9450 (SporeApp(V2).c:1882234)
void FUN_00fd9450(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xc) = param_1;
  return;
}
