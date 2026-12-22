/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0068f4e0 @ 0x0068f4e0 (SporeApp(V2).c:363004) [code_label, regvars]
void FUN_0068f4e0(int param_1)
{
  extern uint LAB_0120cd5b();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cd5b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00922e10((undefined4 *)(param_1 + 0x20));
  local_4 = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00922610((undefined4 *)(param_1 + 0x10));
  ExceptionList = local_c;
  return;
}

// FUN_0068f540 @ 0x0068f540 (SporeApp(V2).c:363026)
void FUN_0068f540(int param_1)
{
  FUN_009221b0((void *)(param_1 + 8),(uint *)&DAT_01403750);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  return;
}

// cJobManager_ThreadRun @ 0x0068f570 (SporeApp(V2).c:363036) [vcall_this, vcall_this_var]
undefined4 cJobManager_ThreadRun(int param_1)
{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)(param_1 + 0x28) + 0x1e0);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)((void *)(param_1 + 0x28), param_1);
  }
  (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))((void *)(*(int *)(param_1 + 0x28)), param_1,0,0);
  return 0;
}

// FUN_0068f5b0 @ 0x0068f5b0 (SporeApp(V2).c:363051) [vcall_this]
void FUN_0068f5b0(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)this;
  *(int *)this = param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_0068f600 @ 0x0068f600 (SporeApp(V2).c:363092) [code_label, regvars]
undefined4 * FUN_0068f600(undefined4 *param_1)
{
  extern uint LAB_0120cd5b();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cd5b;
  local_c = ExceptionList;
  puVar1 = param_1 + 2;
  ExceptionList = &local_c;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  *puVar1 = 0;
  FUN_00922880(param_1 + 4,0);
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  local_4 = 0;
  FUN_00743b50(param_1 + 8);
  ExceptionList = local_c;
  return param_1;
}

// FUN_0068f700 @ 0x0068f700 (SporeApp(V2).c:363168) [code_label, regvars]
int * FUN_0068f700(int param_1)
{
  extern uint LAB_0120cd8a();
  int *piVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cd8a;
  local_c = ExceptionList;
  piVar2 = (int *)(param_1 + 0x1d8);
  if (*(int **)(param_1 + 0x1dc) != piVar2) {
    piVar1 = (int *)*piVar2;
    *(int **)(*piVar1 + 4) = piVar2;
    *piVar2 = *(int *)*piVar2;
    if (piVar1 != piVar2) {
      piVar1[1] = 0;
      *piVar1 = 0;
    }
    return piVar1;
  }
  ExceptionList = &local_c;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"App/cJobManager/WaitNode",0);
  local_4 = 0;
  if (piVar2 != (int *)0x0) {
    piVar2[1] = 0;
    *piVar2 = 0;
    FUN_00922880(piVar2 + 2,0);
    *piVar2 = (int)piVar2;
    piVar2[1] = (int)piVar2;
    ExceptionList = local_c;
    return piVar2;
  }
  ExceptionList = local_c;
  return (int *)0x0;
}

// FUN_0068fa60 @ 0x0068fa60 (SporeApp(V2).c:363395)
undefined4 * FUN_0068fa60(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 4) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),&DAT_013ebc58,0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_0068fad0 @ 0x0068fad0 (SporeApp(V2).c:363419)
void FUN_0068fad0(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_0068fa60(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[1];
        puVar1[1] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_0068fb70 @ 0x0068fb70 (SporeApp(V2).c:363462)
void FUN_0068fb70(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[1];
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            FUN_00f47380((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_0068fbe0 @ 0x0068fbe0 (SporeApp(V2).c:363495) [code_label, regvars, vcall_this]
undefined4 * FUN_0068fbe0(undefined4 *param_1)
{
  extern uint LAB_0120cdc1();
  undefined4 *puVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cdc1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  puVar1 = param_1 + 0xe;
  param_1[0xf] = puVar1;
  *puVar1 = puVar1;
  puVar1 = param_1 + 0x10;
  param_1[0x11] = puVar1;
  *puVar1 = puVar1;
  local_4 = 2;
  LOCK();
  param_1[0x13] = 0;
  UNLOCK();
  param_1[5] = &_Source_013ec47c;
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    param_1[4] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_0068fda0 @ 0x0068fda0 (SporeApp(V2).c:363597) [code_label, regvars, vcall_this]
bool FUN_0068fda0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120cdf2();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cdf2;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 8),(uint *)&DAT_01403750);
  piVar4 = (int *)((int)this + 0x4c);
  local_4 = 0;
  if (*(int **)((int)this + 0x50) == piVar4) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"App/cJobManager/cJob",0);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_0068fbe0(puVar1);
    }
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  }
  else {
    piVar2 = (int *)*piVar4;
    *(int **)(*piVar2 + 4) = piVar4;
    *piVar4 = *(int *)*piVar4;
    if (piVar2 != piVar4) {
      piVar2[1] = 0;
      *piVar2 = 0;
    }
  }
  if (piVar2 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = piVar2 + 2;
    piVar3 = piVar2;
    if (piVar4 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    LOCK();
    piVar3[0x13] = piVar3[0x13] + 1;
    UNLOCK();
    *piVar4 = 0;
    piVar2[3] = 0;
    piVar3 = (int *)piVar2[4];
    if (piVar3 != (int *)0x0) {
      piVar2[4] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar2[5] = 0;
    piVar2[6] = 0;
    piVar2[0x12] = 0;
    piVar2[7] = 1;
    piVar2[8] = -1;
    piVar2[9] = -1;
    piVar2[0xc] = (int)this;
    *(undefined1 *)(piVar2 + 0xd) = 0;
    piVar2[1] = *(int *)((int)this + 0x58);
    *piVar2 = (int)this + 0x54;
    *(int **)((int)this + 0x58) = piVar2;
    *(int **)piVar2[1] = piVar2;
  }
  local_4 = 0xffffffff;
  *param_1 = piVar4;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 8));
  ExceptionList = pvStack_c;
  return piVar2 != (int *)0x0;
}

// FUN_0068fed0 @ 0x0068fed0 (SporeApp(V2).c:363676) [code_label, regvars]
undefined4 FUN_0068fed0(void *this, uint param_1)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar1;
  LONG LVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 8);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_01403750);
  if ((param_1 == 0xffffffff) && (*(int *)((int)this + 0x70) != (int)this + 0x6c)) {
    local_4 = 0xffffffff;
    LVar2 = FUN_00922270(this_00);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)LVar2 >> 8),1);
  }
  iVar5 = 0;
  iVar3 = (int)this + 0x94;
  do {
    if (((param_1 & 1 << ((byte)iVar5 & 0x1f)) != 0) && (*(int *)(iVar3 + 4) != iVar3))
    goto LAB_0068ff8d;
    iVar5 = iVar5 + 1;
    iVar3 = iVar3 + 8;
  } while (iVar5 < 0x20);
  puVar1 = *(undefined4 **)((int)this + 0x6c);
  while( true ) {
    if (puVar1 == (undefined4 *)((int)this + 0x6c)) {
      local_4 = 0xffffffff;
      uVar4 = FUN_00922270(this_00);
      ExceptionList = local_c;
      return uVar4 & 0xffffff00;
    }
    if ((puVar1[8] & param_1) != 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
LAB_0068ff8d: ;
  local_4 = 0xffffffff;
  LVar2 = FUN_00922270(this_00);
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)LVar2 >> 8),1);
}

// SP_cJobManager_GetJobRealPriorityUnderLock @ 0x0068ffb0 (SporeApp(V2).c:363729) [ci_lift, unknown_ret]
undefined4 SP_cJobManager_GetJobRealPriorityUnderLock_ghidra(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x40);
  iVar2 = *(int *)(param_1 + 0x18);
  while (puVar1 != (undefined4 *)(param_1 + 0x40)) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = puVar1 + -2;
    }
    puVar1 = (undefined4 *)*puVar1;
    if (iVar2 < *(int *)(puVar3[5] + 0x48)) {
      iVar2 = *(int *)(puVar3[5] + 0x48);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00690050 @ 0x00690050 (SporeApp(V2).c:363793)
undefined4 * FUN_00690050(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + 0x1d0);
  if (*(undefined4 **)(param_1 + 0x1d4) != puVar3) {
    puVar1 = *(undefined4 **)(param_1 + 0x1d4);
    puVar2 = *(undefined4 **)(param_1 + 0x1d4);
    *(undefined4 **)puVar2[1] = puVar3;
    *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(*(int *)(param_1 + 0x1d4) + 4);
    if (puVar2 != puVar3) {
      puVar2[1] = 0;
      *puVar2 = 0;
    }
    return puVar1;
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"App/cJobManager/cJobLink",0);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}

// FUN_00690160 @ 0x00690160 (SporeApp(V2).c:363880) [ci_lift, regvars]
void * FUN_00690160_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x100,8,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x100;
  *(undefined4 *)((int)this + 0x2c) = 8;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_0068fa60(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00690310 @ 0x00690310 (SporeApp(V2).c:363967)
undefined4 * FUN_00690310(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0068fc60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006909e0 @ 0x006909e0 (SporeApp(V2).c:364292) [frame]
void FUN_006909e0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = *(uint **)((int)this + 0x1c);
      if (puVar5 == (uint *)0x0) {
        puVar5 = (uint *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),&DAT_013ebc58,0);
      }
      else {
        *(uint *)((int)this + 0x1c) = *puVar5;
      }
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
      }
      puVar5[1] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_0068fad0(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[1] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      param_1[1] = iVar4 + iVar2;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[1];
  }
  *param_1 = puVar5;
  param_1[1] = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_00690b50 @ 0x00690b50 (SporeApp(V2).c:364373) [ci_lift, regvars]
void FUN_00690b50_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  void *in_ECX;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 == param_2) {
    iVar2 = SP_cJobManager_GetJobRealPriorityUnderLock(param_1);
    if (iVar2 < iVar1) {
      FUN_00690930(in_ECX,(int *)param_1,iVar2);
    }
  }
  return;
}

// DoInsertValue_0232a0 @ 0x00690b80 (SporeApp(V2).c:364392) [ci_lift, unknown_ret]
undefined4 DoInsertValue_0232a0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00690c20;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013ebc58,0);
LAB_00690c20: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00690c90 @ 0x00690c90 (SporeApp(V2).c:364449)
void FUN_00690c90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00690d30;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013ebc58,0);
LAB_00690d30: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00691400 @ 0x00691400 (SporeApp(V2).c:364887) [ci_lift, code_label, frame, regvars]
void * FUN_00691400_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218938();
  uint uVar1;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218938;
  local_c = ExceptionList;
  local_24[0] = 0;
  ExceptionList = &local_c;
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0xbc,0x100,8,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x1bc;
  local_14 = 8;
  local_1c = (int)param_1 + 0xbc;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00690160(param_1,uVar1);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  local_4 = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_30,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_0068fad0(param_1,uVar1);
  }
  ExceptionList = local_c;
  return param_1;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00691500 @ 0x00691500 (SporeApp(V2).c:364932) [frame]
void FUN_00691500(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  *(int *)((int)this + 0x1a0) = *(int *)((int)this + 0x1a0) + 1;
  piVar3 = *(int **)((int)this + 0x198);
  local_4 = this;
  if (piVar3 != (int *)((int)this + 0x198)) {
    do {
      this_00 = piVar3 + 8;
      piVar2 = (int *)FUN_00922a90(this_00);
      local_4 = piVar2;
      if ((piVar2 != (int *)0x80000000) && ((int)piVar2 < param_1)) {
        FUN_00922ab0(this_00,param_1);
        puVar1 = *(undefined4 **)((int)this + 0x1a8);
        if (puVar1 < *(undefined4 **)((int)this + 0x1ac)) {
          *(undefined4 **)((int)this + 0x1a8) = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = piVar2;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x1a4),puVar1,&local_4);
        }
        puVar1 = *(undefined4 **)((int)this + 0x1bc);
        local_4 = this_00;
        if (puVar1 < *(undefined4 **)((int)this + 0x1c0)) {
          *(undefined4 **)((int)this + 0x1bc) = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = this_00;
          }
        }
        else {
          DoInsertValue_0232a0((void *)((int)this + 0x1b8),puVar1,&local_4);
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)((int)this + 0x198));
  }
  return;
}
#undef local_4

// FUN_006915c0 @ 0x006915c0 (SporeApp(V2).c:364981)
void FUN_006915c0(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  if ((0 < *(int *)(param_1 + 0x1a0)) &&
     (iVar3 = *(int *)(param_1 + 0x1a0) + -1, *(int *)(param_1 + 0x1a0) = iVar3, iVar3 == 0)) {
    iVar3 = *(int *)(param_1 + 0x1a8) - *(int *)(param_1 + 0x1a4) >> 2;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      FUN_00922ab0(*(void **)(*(int *)(param_1 + 0x1b8) + iVar3 * 4),
                   *(int *)(*(int *)(param_1 + 0x1a4) + iVar3 * 4));
    }
    pvVar1 = *(void **)(param_1 + 0x1a8);
    pvVar2 = *(void **)(param_1 + 0x1a4);
    memcpy(pvVar2,pvVar1,0);
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
    pvVar1 = *(void **)(param_1 + 0x1bc);
    pvVar2 = *(void **)(param_1 + 0x1b8);
    memcpy(pvVar2,pvVar1,0);
    *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  }
  return;
}

// FUN_00692080 @ 0x00692080 (SporeApp(V2).c:365507) [code_label, regvars]
void FUN_00692080(void *this, int param_1)
{
  extern uint LAB_0120cf58();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 8),(uint *)&DAT_01403750);
  local_4 = 0;
  FUN_00691500(this,param_1);
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 8));
  ExceptionList = local_c;
  return;
}

// FUN_006920f0 @ 0x006920f0 (SporeApp(V2).c:365529) [code_label, regvars]
void FUN_006920f0(int param_1)
{
  extern uint LAB_0120cf58();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 8),(uint *)&DAT_01403750);
  local_4 = 0;
  FUN_006915c0(param_1);
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 8));
  ExceptionList = local_c;
  return;
}

// FUN_006926e0 @ 0x006926e0 (SporeApp(V2).c:365866)
#undef DAT_01600778
#define DAT_01600778 (*(undefined4 *)GIMG(0x1600778))
void FUN_006926e0(undefined4 param_1)
{
  DAT_01600778 = param_1;
  return;
}
#undef DAT_01600778
#define DAT_01600778 (*(void * * *)GIMG(0x1600778))

// FUN_006926f0 @ 0x006926f0 (SporeApp(V2).c:365875)
void FUN_006926f0(undefined4 param_1)
{
  DAT_0160077c = param_1;
  return;
}

// FUN_00692700 @ 0x00692700 (SporeApp(V2).c:365884) [frame]
float10 FUN_00692700(char *param_1)
{
  GHIDRA_FRAME(0x8);
  double dVar1;
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  dVar1 = strtod(param_1,&local_4);
  return (float10)dVar1;
}
#undef local_4

// FUN_00692720 @ 0x00692720 (SporeApp(V2).c:365896) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00692720_ghidra(int *param_1, undefined2 *param_2, int param_3)
{
  return (undefined4)FUN_0093a700(param_1,param_2,1,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00692740 @ 0x00692740 (SporeApp(V2).c:365905) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00692740_ghidra(int *param_1, uint *param_2, int param_3)
{
  return (undefined4)FUN_0093a780(param_1,param_2,1,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00692760 @ 0x00692760 (SporeApp(V2).c:365914) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00692760_ghidra(int *param_1, uint *param_2, int param_3)
{
  return (undefined4)FUN_0093a800(param_1,param_2,1,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00692780 @ 0x00692780 (SporeApp(V2).c:365923) [ci_lift, regvars, ret_tailcall, stackref, unknown_ret]
undefined4 FUN_00692780_ghidra(int *param_1)
{
  undefined4 stack0x00000008;
  return (undefined4)FUN_0093a9a0(param_1,&stack0x00000008,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006927a0 @ 0x006927a0 (SporeApp(V2).c:365932) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_006927a0_ghidra(int *param_1, undefined4 param_2, uint param_3)
{
  return (undefined4)FUN_0093a9d0(param_1,(undefined2 *)&param_2,1,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006927c0 @ 0x006927c0 (SporeApp(V2).c:365941) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_006927c0_ghidra(int *param_1, undefined4 param_2, uint param_3)
{
  return (undefined4)FUN_0093aa70(param_1,&param_2,1,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006927e0 @ 0x006927e0 (SporeApp(V2).c:365950) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_006927e0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  return (undefined4)FUN_0093ab10(param_1,&param_2,1,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00692800 @ 0x00692800 (SporeApp(V2).c:365959)
undefined4 FUN_00692800(int param_1)
{
  if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_00692820 @ 0x00692820 (SporeApp(V2).c:365970) [ci_lift, regvars, vcall_unknown_this]
uint FUN_00692820_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  
  if ((*(int *)((int)this + 0x38) != 0) && (in_EAX = 0, *(code **)((int)this + 0x20) != (code *)0x0)
     ) {
    uVar1 = (**(code **)((int)this + 0x20))(this);
    uVar2 = (**(code **)((int)this + 0x38))(param_1,param_2,uVar1);
    return uVar2;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00692850 @ 0x00692850 (SporeApp(V2).c:365988) [vcall_this]
undefined1 FUN_00692850(int param_1)
{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    iVar2 = EA_COM_GetFactoryRegistry();
    if (iVar2 != 0) {
      piVar3 = (int *)EA_COM_GetFactoryRegistry();
      uVar1 = (**(code **)(*piVar3 + 4))((void *)(piVar3), param_1,*(undefined4 *)(param_1 + 8));
      *(undefined1 *)(param_1 + 0xc) = uVar1;
    }
  }
  return *(undefined1 *)(param_1 + 0xc);
}

// FUN_00692c50 @ 0x00692c50 (SporeApp(V2).c:366144) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00692c50_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xa00)) {
    piVar3 = (int *)(param_1 + 0x10);
    do {
      if ((char)piVar3[-2] == '\0') {
        iVar1 = *piVar3;
        if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
          if (*(int *)(iVar1 + 0x18) == 0) {
            *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0xa0c);
          }
          (**(code **)(iVar1 + 0x1c))(iVar1);
          *(int *)(iVar1 + 0x18) = piVar3[-1];
        }
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar2 < *(int *)(param_1 + 0xa00));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00692cb0 @ 0x00692cb0 (SporeApp(V2).c:366174) [frame]
void FUN_00692cb0(uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_3c GHIDRA_FARR(uint, [15], 0x3c)
  
  puVar1 = param_1;
  if (param_1 != param_2) {
    while (puVar1 = puVar1 + 0xf, puVar1 != param_2) {
      puVar4 = puVar1;
      puVar3 = local_3c;
      for (iVar2 = 0xf; puVar6 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      }
      while ((puVar6 != param_1 && (puVar4 = puVar6 + -0xf, local_3c[1] < puVar6[-0xe]))) {
        puVar3 = puVar4;
        puVar5 = puVar6;
        for (iVar2 = 0xf; puVar6 = puVar4, iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      puVar4 = local_3c;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
    }
  }
  return;
}
#undef local_3c

// FUN_00692d20 @ 0x00692d20 (SporeApp(V2).c:366217) [frame]
void FUN_00692d20(uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_3c GHIDRA_FARR(uint, [15], 0x3c)
  
  while (param_1 != param_2) {
    puVar4 = param_1;
    puVar1 = local_3c;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar1 + 1;
    }
    puVar4 = param_1 + -0xe;
    puVar1 = param_1;
    if (local_3c[1] < *puVar4) {
      iVar2 = (int)puVar4 + (-4 - (int)param_1);
      do {
        puVar5 = (uint *)((int)puVar1 + iVar2);
        puVar6 = puVar1;
        for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar4 = puVar4 + -0xf;
        puVar1 = puVar1 + -0xf;
      } while (local_3c[1] < *puVar4);
    }
    param_1 = param_1 + 0xf;
    puVar4 = local_3c;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}
#undef local_3c

// FUN_00692d90 @ 0x00692d90 (SporeApp(V2).c:366265) [ci_lift]
void FUN_00692d90_ghidra(int param_1, int param_2, int param_3, undefined4 param_4, uint param_5)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_2 < param_3) {
    iVar1 = param_3 + -1 >> 1;
    if (param_5 <= *(uint *)(param_1 + 4 + iVar1 * 0x3c)) break;
    puVar3 = (undefined4 *)(param_1 + iVar1 * 0x3c);
    puVar4 = (undefined4 *)(param_1 + param_3 * 0x3c);
    for (iVar2 = 0xf; param_3 = iVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  puVar3 = &param_4;
  puVar4 = (undefined4 *)(param_1 + param_3 * 0x3c);
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}

// FUN_00692e00 @ 0x00692e00 (SporeApp(V2).c:366296) [regvars]
uint FUN_00692e00(int *param_1, int *param_2)
{
  int *piVar1;
  char cVar2;
  undefined3 extraout_var;
  uint uVar3;
  int *piVar4;
  
  piVar1 = param_2;
  piVar4 = (int *)(param_2[1] - *param_2);
  param_2 = piVar4;
  cVar2 = FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (cVar2 == '\0') {
    return CONCAT31(extraout_var,cVar2);
  }
  if (piVar4 != (int *)0x0) {
    uVar3 = FUN_0093a9a0(param_1,*piVar1,piVar4);
    return uVar3;
  }
  return CONCAT31(extraout_var,1);
}

// FUN_00692e50 @ 0x00692e50 (SporeApp(V2).c:366321)
undefined1 FUN_00692e50(int *param_1, int *param_2)
{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  
  piVar1 = param_2;
  piVar4 = (int *)(param_2[1] - *param_2 >> 1);
  param_2 = piVar4;
  cVar2 = FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (cVar2 == '\0') {
    return 0;
  }
  if (piVar4 != (int *)0x0) {
    uVar3 = FUN_0093a9d0(param_1,(undefined2 *)*piVar1,(int)piVar4,1);
    return uVar3;
  }
  return 1;
}

// FUN_00692ed0 @ 0x00692ed0 (SporeApp(V2).c:366372) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00692ed0_ghidra(int param_1)
{
                    // WARNING: Could not recover jumptable at 0x00692ed8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 8) + 0x3c))((void *)(*(int *)(param_1 + 8)));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00692ee0 @ 0x00692ee0 (SporeApp(V2).c:366383) [vcall_this]
#undef DAT_01600c58
#define DAT_01600c58 (*(undefined * *)GIMG(0x1600c58))
void FUN_00692ee0(void)
{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  
  for (iVar1 = DAT_01600c58; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    if ((*(char *)(iVar1 + 0xc) == '\0') && (iVar3 = EA_COM_GetFactoryRegistry(), iVar3 != 0)) {
      piVar4 = (int *)EA_COM_GetFactoryRegistry();
      uVar2 = (**(code **)(*piVar4 + 4))((void *)(piVar4), iVar1,*(undefined4 *)(iVar1 + 8));
      *(undefined1 *)(iVar1 + 0xc) = uVar2;
    }
  }
  return;
}
#undef DAT_01600c58
#define DAT_01600c58 (*(int *)GIMG(0x1600c58))

// FUN_00692f20 @ 0x00692f20 (SporeApp(V2).c:366403) [vcall_this]
#undef DAT_01600c58
#define DAT_01600c58 (*(undefined * *)GIMG(0x1600c58))
void FUN_00692f20(void)
{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  for (iVar1 = DAT_01600c58; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    if ((*(char *)(iVar1 + 0xc) != '\0') && (iVar3 = EA_COM_GetFactoryRegistry(), iVar3 != 0)) {
      piVar4 = (int *)EA_COM_GetFactoryRegistry();
      cVar2 = (**(code **)(*piVar4 + 8))((void *)(piVar4), iVar1);
      *(bool *)(iVar1 + 0xc) = cVar2 == '\0';
    }
  }
  return;
}
#undef DAT_01600c58
#define DAT_01600c58 (*(int *)GIMG(0x1600c58))

// FUN_00693180 @ 0x00693180 (SporeApp(V2).c:366450)
void FUN_00693180(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,&DAT_013ebc58,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[2];
        puVar1[2] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00693230 @ 0x00693230 (SporeApp(V2).c:366487)
void FUN_00693230(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 8);
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00693280 @ 0x00693280 (SporeApp(V2).c:366512) [ci_lift, regvars, stackref, unknown_ret]
undefined4 FUN_00693280_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  undefined4 stack0x00000014;
  undefined4 stack0xffffffb0;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 in_stack_ffffffb0;
  uint in_stack_ffffffb4;
  
  while( true ) {
    iVar2 = param_4 * 2;
    iVar1 = iVar2 + 2;
    if (param_3 <= iVar1) break;
    if (*(uint *)(param_1 + 4 + iVar1 * 0x3c) < *(uint *)(param_1 + -0x38 + iVar1 * 0x3c)) {
      iVar1 = iVar2 + 1;
    }
    puVar4 = (undefined4 *)(param_1 + iVar1 * 0x3c);
    puVar5 = (undefined4 *)(param_1 + param_4 * 0x3c);
    for (iVar2 = 0xf; param_4 = iVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  if (iVar1 == param_3) {
    puVar4 = (undefined4 *)(param_1 + -0x3c + iVar1 * 0x3c);
    puVar5 = (undefined4 *)(param_1 + param_4 * 0x3c);
    for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    param_4 = iVar2 + 1;
  }
  puVar4 = (undefined4 *)&stack0x00000014;
  puVar5 = (undefined4 *)&stack0xffffffb0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00692d90(param_1,param_2,param_4,in_stack_ffffffb0,in_stack_ffffffb4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00693320 @ 0x00693320 (SporeApp(V2).c:366561) [ci_lift, frame]
void FUN_00693320_ghidra(undefined4 *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x88);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define auStack_88 GHIDRA_FARR(undefined4, [15], 0x88)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_3c GHIDRA_FARR(undefined4, [15], 0x3c)
  
  puVar2 = (undefined4 *)(param_2 + -0x3c);
  puVar3 = local_3c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_1;
  puVar3 = (undefined4 *)(param_2 + -0x3c);
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  uStack_4c = param_3;
  puVar2 = local_3c;
  puVar3 = auStack_88;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00693280((int)param_1,0,(param_2 - (int)param_1) / 0x3c + -1,0);
  return;
}
#undef auStack_88
#undef uStack_4c
#undef local_3c

// FUN_00693890 @ 0x00693890 (SporeApp(V2).c:366882)
undefined1 FUN_00693890(int *param_1, undefined4 *param_2)
{
  undefined4 *this;
  char cVar1;
  undefined1 uVar2;
  
  this = param_2;
  if ((undefined2 *)*param_2 != (undefined2 *)param_2[1]) {
    *(undefined2 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  cVar1 = FUN_0093a780(param_1,(uint *)&param_2,1,0);
  if (cVar1 == '\0') {
    return 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_0042d2e0(this,(int)param_2,0);
    uVar2 = FUN_0093a700(param_1,(undefined2 *)*this,(int)param_2,1);
    return uVar2;
  }
  return 1;
}

// FUN_006939b0 @ 0x006939b0 (SporeApp(V2).c:366954) [code_label, frame, regvars, vcall_this]
undefined4 FUN_006939b0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012142b8();
  int *piVar1;
  char cVar2;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  puStack_8 = &LAB_012142b8;
  local_c = ExceptionList;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    local_14 = param_2;
    local_18 = param_3;
    local_10 = param_4;
    local_4 = 0;
    ExceptionList = &local_c;
    cVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &local_18,&param_1);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      if (cVar2 == '\0') {
        (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), param_1);
      }
      else {
        FUN_00b5f950((void *)((int)this + 4),piVar1);
        FUN_00ac9480((void *)((int)this + 8),(int *)&param_1);
      }
    }
    local_4 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  if ((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 8) != 0)) {
    ExceptionList = local_c;
    return 1;
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00693aa0 @ 0x00693aa0 (SporeApp(V2).c:367003) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00693aa0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012142b8();
  int *piVar1;
  char cVar2;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  puStack_8 = &LAB_012142b8;
  local_c = ExceptionList;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    local_14 = param_2;
    local_18 = param_3;
    local_10 = param_4;
    local_4 = 0;
    ExceptionList = &local_c;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), &local_18,&param_1,1);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      if (cVar2 == '\0') {
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1);
      }
      else {
        FUN_00b5f950((void *)((int)this + 4),piVar1);
        FUN_00ac9480((void *)((int)this + 8),(int *)&param_1);
      }
    }
    local_4 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  if ((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 8) != 0)) {
    ExceptionList = local_c;
    return 1;
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00693b90 @ 0x00693b90 (SporeApp(V2).c:367052) [ci_lift, frame]
int FUN_00693b90_ghidra(int param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define auStack_50 GHIDRA_FARR(undefined4, [15], 0x50)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar2 = (param_2 - param_1) * -0x77777777;
  iVar1 = (param_2 - param_1) / 0x3c;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    puVar4 = (undefined4 *)(param_1 + iVar3 * 0x3c);
    do {
      uStack_14 = param_3;
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + -0xf;
      puVar5 = puVar4;
      puVar6 = auStack_50;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar2 = FUN_00693280(param_1,iVar3,iVar1,iVar3);
    } while (iVar3 != 0);
  }
  return iVar2;
}
#undef auStack_50
#undef uStack_14

// FUN_00693c10 @ 0x00693c10 (SporeApp(V2).c:367088)
int FUN_00693c10(undefined4 *param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1;
  iVar1 = iVar3 / 0x3c;
  iVar2 = iVar1;
  while (1 < iVar2) {
    FUN_00693320(param_1,param_2,param_3);
    iVar3 = iVar3 + -0x3c;
    iVar1 = iVar3 * -0x77777777;
    param_2 = param_2 + -0x3c;
    iVar2 = iVar3 / 0x3c;
  }
  return iVar1;
}

// FUN_00693c70 @ 0x00693c70 (SporeApp(V2).c:367110)
bool FUN_00693c70(int *param_1, undefined4 *param_2)
{
  undefined4 *this;
  char cVar1;
  bool bVar2;
  
  this = param_2;
  if ((undefined1 *)*param_2 != (undefined1 *)param_2[1]) {
    *(undefined1 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  cVar1 = FUN_0093a780(param_1,(uint *)&param_2,1,0);
  if (cVar1 == '\0') {
    return false;
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_0047bf30(this,(int)param_2,0);
    bVar2 = FUN_0093a6c0(param_1,*this,(int)param_2);
    return bVar2;
  }
  return true;
}

// FUN_00693cd0 @ 0x00693cd0 (SporeApp(V2).c:367136) [code_label, regvars]
undefined4 * FUN_00693cd0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_0120cfa6();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cfa6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_01403970;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  local_4 = 1;
  FUN_006939b0(this,param_1,param_2,param_4,param_3);
  ExceptionList = local_c;
  return this;
}

// FUN_00693d40 @ 0x00693d40 (SporeApp(V2).c:367158)
undefined4 * FUN_00693d40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00693900(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00693d60 @ 0x00693d60 (SporeApp(V2).c:367170) [code_label, regvars]
undefined4 * FUN_00693d60(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_0120cfa6();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cfa6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_01403970;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  local_4 = 1;
  FUN_00693aa0(this,param_1,param_2,param_4,param_3);
  ExceptionList = local_c;
  return this;
}

// FUN_00693dd0 @ 0x00693dd0 (SporeApp(V2).c:367192)
void FUN_00693dd0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if ((1 < *(int *)(param_1 + 0x58) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if ((1 < *(int *)(param_1 + 0x48) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_006940d0 @ 0x006940d0 (SporeApp(V2).c:367332) [code_label, regvars]
undefined4 * FUN_006940d0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120cfbb();
  void *pvVar1;
  void *pvVar2;
  size_t sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cfbb;
  local_c = ExceptionList;
  puVar5 = param_1;
  puVar6 = this;
  ExceptionList = &local_c;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  puVar5 = (undefined4 *)((int)this + 0x40);
  *puVar5 = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  iVar4 = param_1[0x11];
  pvVar1 = (void *)param_1[0x10];
  sVar3 = iVar4 - (int)pvVar1;
  FUN_00475ab0(puVar5,sVar3 + 1);
  pvVar2 = (void *)*puVar5;
  memcpy(pvVar2,pvVar1,sVar3);
  puVar7 = (undefined1 *)((int)pvVar2 + (iVar4 - (int)pvVar1));
  *(undefined1 **)((int)this + 0x44) = puVar7;
  *puVar7 = 0;
  puVar5 = (undefined4 *)((int)this + 0x50);
  *puVar5 = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  pvVar1 = (void *)param_1[0x14];
  local_4 = 0;
  iVar4 = param_1[0x15];
  sVar3 = iVar4 - (int)pvVar1;
  FUN_00475ab0(puVar5,sVar3 + 1);
  pvVar2 = (void *)*puVar5;
  memcpy(pvVar2,pvVar1,sVar3);
  puVar7 = (undefined1 *)((int)pvVar2 + (iVar4 - (int)pvVar1));
  *(undefined1 **)((int)this + 0x54) = puVar7;
  *puVar7 = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_006941c0 @ 0x006941c0 (SporeApp(V2).c:367391)
undefined4 * FUN_006941c0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_1;
  puVar3 = this;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  if (param_1 + 0x10 != (undefined4 *)((int)this + 0x40)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x40),(void *)param_1[0x10],(undefined1 *)param_1[0x11])
    ;
  }
  if (param_1 + 0x14 != (undefined4 *)((int)this + 0x50)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x50),(void *)param_1[0x14],(undefined1 *)param_1[0x15])
    ;
  }
  return this;
}

// SortPartition @ 0x00694210 (SporeApp(V2).c:367419) [ci_lift, unknown_ret]
undefined4 FUN_00694210_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, uint param_4)
{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while( true ) {
    for (; (uint)param_1[1] < param_4; param_1 = param_1 + 0xf) {
    }
    uVar1 = param_2[-0xe];
    puVar3 = param_2;
    while (param_2 = puVar3 + -0xf, param_4 < uVar1) {
      uVar1 = puVar3[-0x1d];
      puVar3 = param_2;
    }
    if (param_2 <= param_1) break;
    puVar3 = param_1;
    puVar4 = &param_3;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = param_2;
    puVar4 = param_1;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = &param_3;
    puVar4 = param_2;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    param_1 = param_1 + 0xf;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00694270 @ 0x00694270 (SporeApp(V2).c:367465) [ci_lift, frame]
void FUN_00694270_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x90);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define auStack_8c GHIDRA_FARR(undefined4, [12], 0x8c)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_3c GHIDRA_FARR(undefined4, [15], 0x3c)
  
  uStack_5c = 0x69428b;
  FUN_00693b90((int)param_1,(int)param_2,param_4);
  for (puVar2 = param_2; puVar2 < param_3; puVar2 = puVar2 + 0xf) {
    if ((uint)puVar2[1] < (uint)param_1[1]) {
      puVar3 = puVar2;
      puVar4 = local_3c;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar3 = param_1;
      puVar4 = puVar2;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar3 = local_3c;
      puVar4 = auStack_8c;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_00693280((int)param_1,0,((int)param_2 - (int)param_1) / 0x3c,0);
    }
  }
  uStack_5c = 0x694311;
  FUN_00693c10(param_1,(int)param_2,param_4);
  return;
}
#undef auStack_8c
#undef uStack_5c
#undef local_3c

// FUN_00694320 @ 0x00694320 (SporeApp(V2).c:367512) [code_label, frame, regvars]
void * FUN_00694320(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_006940d0(param_3,param_1);
    }
    param_1 = param_1 + 0x18;
    param_3 = (void *)((int)param_3 + 0x60);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// CopyBackwardObj60 @ 0x006943b0 (SporeApp(V2).c:367542)
undefined4 * CopyBackwardObj60(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *this;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 != param_1) {
    puVar2 = param_2 + 0x15;
    puVar3 = param_3 + 0x10;
    do {
      param_2 = param_2 + -0x18;
      param_3 = param_3 + -0x18;
      this = puVar3 + -0x18;
      puVar4 = param_2;
      puVar5 = param_3;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar3[-0x19] = puVar2[-0x1e];
      if (puVar2 + -0x1d != this) {
        FUN_00454cb0(this,(void *)puVar2[-0x1d],(undefined1 *)puVar2[-0x1c]);
      }
      if (puVar2 + -0x19 != puVar3 + -0x14) {
        FUN_00454cb0(puVar3 + -0x14,(void *)puVar2[-0x19],(undefined1 *)puVar2[-0x18]);
      }
      puVar2 = puVar2 + -0x18;
      puVar3 = this;
    } while (param_2 != param_1);
  }
  return param_3;
}

// FUN_00694bf0 @ 0x00694bf0 (SporeApp(V2).c:367867)
void FUN_00694bf0(undefined4 *param_1, undefined4 *param_2)
{
  if (param_2 != param_1) {
    FUN_00454cb0(param_1,(void *)*param_2,(undefined1 *)param_2[1]);
  }
  return;
}

// AssignVariantString8 @ 0x00694c10 (SporeApp(V2).c:367878) [code_label, frame, regvars]
void AssignVariantString8(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  undefined4 *puVar1;
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = ConvertToString8(local_1c,param_2);
  local_4 = 0;
  if (puVar1 != param_1) {
    FUN_00454cb0(param_1,(void *)*puVar1,(undefined1 *)puVar1[1]);
  }
  if ((1 < local_14 - local_1c[0]) && (local_1c[0] != 0)) {
    FUN_00f47380(local_1c[0]);
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00694c80 @ 0x00694c80 (SporeApp(V2).c:367906) [code_label, frame, regvars]
void FUN_00694c80(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  undefined4 *puVar1;
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0093c6d0(local_1c,param_1);
  local_4 = 0;
  if (puVar1 != param_2) {
    FUN_00423650(param_2,(void *)*puVar1,(undefined2 *)puVar1[1]);
  }
  if ((2 < (int)(local_14 - local_1c[0] & 0xfffffffeU)) && (local_1c[0] != 0)) {
    FUN_00f47380(local_1c[0]);
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// SortIntro @ 0x00694d00 (SporeApp(V2).c:367934) [ci_lift, code_label, regvars, stackref]
void FUN_00694d00_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  extern uint LAB_00694d89();
  undefined4 stack0xffffffb0;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 in_stack_ffffffb0;
  uint in_stack_ffffffb4;
  
  iVar5 = (int)param_2 - (int)param_1;
  do {
    if ((iVar5 / 0x3c < 0x1d) || (param_3 < 1)) {
      if (param_3 == 0) {
        FUN_00694270(param_1,param_2,param_2,param_4);
      }
      return;
    }
    uVar1 = param_2[-0xe];
    uVar2 = param_1[1];
    uVar3 = (param_1 + (((int)param_2 - (int)param_1) / 0x78) * 0xf)[1];
    if (uVar2 < uVar3) {
      if (uVar3 < uVar1) {
LAB_00694d89: ;
        puVar4 = param_1 + (((int)param_2 - (int)param_1) / 0x78) * 0xf;
      }
      else {
        puVar4 = param_2 + -0xf;
        if (uVar1 <= uVar2) {
          puVar4 = param_1;
        }
      }
    }
    else {
      puVar4 = param_1;
      if ((uVar1 <= uVar2) && (puVar4 = param_2 + -0xf, uVar1 <= uVar3)) goto LAB_00694d89;
    }
    puVar6 = (undefined4 *)&stack0xffffffb0;
    for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar4 = (undefined4 *)SortPartition(param_1,param_2,in_stack_ffffffb0,in_stack_ffffffb4);
    param_3 = param_3 + -1;
    SortIntro(puVar4,param_2,param_3,param_4);
    iVar5 = (int)puVar4 - (int)param_1;
    param_2 = puVar4;
  } while( true );
}

// FUN_00694e00 @ 0x00694e00 (SporeApp(V2).c:367989)
int FUN_00694e00(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x50);
    if ((1 < *(int *)(param_1 + 0x58) - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x40);
    if ((1 < *(int *)(param_1 + 0x48) - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x60;
    param_3 = param_3 + 0x60;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00694e60 @ 0x00694e60 (SporeApp(V2).c:368014) [ci_lift, unknown_ret]
undefined4 FUN_00694e60_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined2 **)((int)this + 0x34) = &DAT_01667bae;
  *(undefined **)((int)this + 0x2c) = &_Src_01667bac;
  *(undefined **)((int)this + 0x30) = &_Src_01667bac;
  *(undefined **)((int)this + 0x3c) = &_Src_01667bac;
  *(undefined **)((int)this + 0x40) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x44) = &DAT_01667bae;
  *(undefined **)((int)this + 0x4c) = &_Src_01667bac;
  *(undefined **)((int)this + 0x50) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x54) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00695080 @ 0x00695080 (SporeApp(V2).c:368150) [ci_lift]
void FUN_00695080_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,"0x%08x,0x%08x,0x%08x");
  return;
}

// SortElemRange @ 0x006950b0 (SporeApp(V2).c:368159)
void SortElemRange(uint *param_1, uint *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0x3c;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    SortIntro(param_1,param_2,iVar3 * 2 + -2,param_3);
    if (0x1c < iVar1) {
      FUN_00692cb0(param_1,param_1 + 0x1a4);
      FUN_00692d20(param_1 + 0x1a4,param_2);
      return;
    }
    FUN_00692cb0(param_1,param_2);
  }
  return;
}

// FUN_00695140 @ 0x00695140 (SporeApp(V2).c:368185) [ci_lift, code_label, frame, regvars]
uint FUN_00695140_ghidra(void *this, uint param_1, short *param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120cfe8();
  uint *puVar1;
  uint uVar2;
  void *this_00;
  uint uVar3;
  undefined4 *puVar4;
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2c GHIDRA_FARR(int, [4], 0x2c)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cfe8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_1_find_082850(&DAT_0152d69c,&local_3c,&param_1);
  if (local_3c == *(uint *)(PTR_DAT_0152d6a0 + DAT_0152d6a4 * 4)) {
    this_00 = (void *)DoAllocateBuckets_e68c90(0x74,"Simulator",0);
    uVar2 = param_1;
    if (this_00 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00694e60(this_00,param_1);
    }
    local_1c = &_Src_01667bac;
    local_18 = &_Src_01667bac;
    local_14 = &DAT_01667bae;
    local_4 = 0;
    param_1 = uVar3;
    FUN_0041e050(&local_1c,L" @ 0x%08x");
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    FUN_00579a90(local_2c,param_2);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    puVar4 = FUN_00688f00(&local_3c,local_2c,(int *)&local_1c);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
    if (puVar4 != (undefined4 *)(uVar3 + 0x2c)) {
      FUN_00423650((undefined4 *)(uVar3 + 0x2c),(void *)*puVar4,(undefined2 *)puVar4[1]);
    }
    if ((2 < (int)(local_34 - local_3c & 0xfffffffe)) && (local_3c != 0)) {
      FUN_00f47380(local_3c);
    }
    local_4 = local_4 & 0xffffff00;
    if ((2 < (int)(local_2c[2] - local_2c[0] & 0xfffffffeU)) && (local_2c[0] != 0)) {
      FUN_00f47380(local_2c[0]);
    }
    puVar1 = *(uint **)((int)this + 8);
    if (puVar1 < *(uint **)((int)this + 0xc)) {
      *(uint **)((int)this + 8) = puVar1 + 1;
      if (puVar1 != (uint *)0x0) {
        *puVar1 = uVar3;
      }
    }
    else {
      DoInsertValue_0232a0((void *)((int)this + 4),puVar1,&param_1);
      uVar3 = param_1;
    }
    puVar4 = *(undefined4 **)(uVar3 + 0x1c);
    if (puVar4 < *(undefined4 **)(uVar3 + 0x20)) {
      *(undefined4 **)(uVar3 + 0x1c) = puVar4 + 1;
      param_1 = (uint)this;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = this;
      }
    }
    else {
      param_1 = (uint)this;
      DoInsertValue_0232a0((void *)(uVar3 + 0x18),puVar4,&param_1);
    }
    param_1 = param_1 & 0xffffff00;
    local_3c = uVar2;
    local_38 = uVar3;
    FUN_007c3990(&DAT_0152d69c,local_2c,&local_3c);
    if (DAT_01600c5c != '\0') {
      FUN_0041e050((undefined4 *)(uVar3 + 0x3c),L"<%s>");
      FUN_0041e050((undefined4 *)(uVar3 + 0x4c),L"</%s>");
    }
    if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0))
    {
      FUN_00f47380((int)local_1c);
    }
  }
  else {
    param_1 = *(uint *)(local_3c + 4);
    puVar1 = *(uint **)((int)this + 8);
    if (puVar1 < *(uint **)((int)this + 0xc)) {
      *(uint **)((int)this + 8) = puVar1 + 1;
      uVar3 = param_1;
      if (puVar1 != (uint *)0x0) {
        *puVar1 = param_1;
      }
    }
    else {
      DoInsertValue_0232a0((void *)((int)this + 4),puVar1,&param_1);
      uVar3 = param_1;
    }
    puVar4 = *(undefined4 **)(uVar3 + 0x1c);
    if (puVar4 < *(undefined4 **)(uVar3 + 0x20)) {
      *(undefined4 **)(uVar3 + 0x1c) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = this;
      }
    }
    else {
      param_1 = (uint)this;
      DoInsertValue_0232a0((void *)(uVar3 + 0x18),puVar4,&param_1);
    }
  }
  ExceptionList = local_c;
  return uVar3;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006953b0 @ 0x006953b0 (SporeApp(V2).c:368309)
void FUN_006953b0(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,&DAT_013ebc58,0);
    }
    piVar1 = *(int **)((int)this + 4);
    piVar2 = *(int **)this;
    FUN_0054b400(piVar2,piVar1,puVar4);
    FUN_005e9550(piVar2,piVar1,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar3 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 4;
  }
  return;
}

// FUN_00695450 @ 0x00695450 (SporeApp(V2).c:368342)
void * FUN_00695450(void *this, uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar2 = param_1;
  puVar3 = param_1;
  do {
    puVar4 = puVar3 + 0xf;
    if (puVar3[9] == 0) break;
    puVar1 = puVar3 + 10;
    puVar3 = puVar4;
  } while (*puVar1 != 0);
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  SortElemRange(puVar2,puVar4,param_1);
  return this;
}

// FUN_00695490 @ 0x00695490 (SporeApp(V2).c:368365)
void FUN_00695490(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x60) < param_1) {
    if (param_1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_1 * 0x60,&DAT_013ebc58,0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00694320(puVar1,puVar2,pvVar4);
    FUN_00694e00((int)puVar1,(int)puVar2,(int)pvVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar3) / 0x60) * 0x60 + (int)pvVar4);
    *(void **)((int)this + 8) = (void *)(param_1 * 0x60 + (int)pvVar4);
  }
  return;
}

// FUN_00695550 @ 0x00695550 (SporeApp(V2).c:368399) [code_label, regvars]
void FUN_00695550(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x18;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      FUN_006940d0(puVar1,puVar1 + -0x18);
    }
    local_4 = 0xffffffff;
    CopyBackwardObj60(param_1,*(undefined4 **)((int)this + 4) + -0x18,*(undefined4 **)((int)this + 4));
    FUN_006941c0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x60;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x60;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_00695641;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x60,&DAT_013ebc58,0);
LAB_00695641: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00694320(puVar1,param_1,local_18);
  FUN_00694e00((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_006940d0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00694320(param_1,puVar1,(void *)((int)this_00 + 0x60));
  FUN_00694e00((int)param_1,(int)puVar1,(int)this_00 + 0x60);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 8) = (void *)(local_14 * 0x60 + (int)local_18);
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  ExceptionList = local_c;
  return;
}

// FUN_006956f0 @ 0x006956f0 (SporeApp(V2).c:368472) [code_label, regvars]
void FUN_006956f0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 < *(undefined4 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = this_00 + 0x18;
    local_4 = 0;
    if (this_00 != (undefined4 *)0x0) {
      FUN_006940d0(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00695550(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00695b40 @ 0x00695b40 (SporeApp(V2).c:368691) [frame]
bool FUN_00695b40(void *this, uint param_1, int param_2, short *param_3)
{
  GHIDRA_FRAME(0xa20);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *this_00;
#define local_a1c GHIDRA_FARR(void *, [2], 0xa1c)
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  sym_1_find_082850(&DAT_0152d69c,local_a1c,&param_1);
  uVar4 = param_1;
  if (local_a1c[0] == *(void **)(PTR_DAT_0152d6a0 + DAT_0152d6a4 * 4)) {
    uVar5 = FUN_00695140(this,param_1,param_3);
    FUN_00692880(local_a14,uVar4,param_2,0x1a80d26);
    iVar6 = FUN_00695770(this_00,uVar5);
    return iVar6 != 0;
  }
  piVar1 = (int *)((int)local_a1c[0] + 4);
  piVar2 = *(int **)((int)this + 8);
  if (piVar2 < *(int **)((int)this + 0xc)) {
    *(int **)((int)this + 8) = piVar2 + 1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = *piVar1;
    }
  }
  else {
    DoInsertValue_0232a0((void *)((int)this + 4),piVar2,piVar1);
  }
  iVar6 = *piVar1;
  puVar3 = *(undefined4 **)(iVar6 + 0x1c);
  if (puVar3 < *(undefined4 **)(iVar6 + 0x20)) {
    *(undefined4 **)(iVar6 + 0x1c) = puVar3 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = this;
      return true;
    }
  }
  else {
    local_a1c[0] = this;
    DoInsertValue_0232a0((void *)(iVar6 + 0x18),puVar3,local_a1c);
  }
  return true;
}
#undef local_a1c
#undef local_a14

// FUN_00695c30 @ 0x00695c30 (SporeApp(V2).c:368741) [regvars, vcall_this]
undefined4 FUN_00695c30(int param_1)
{
  undefined4 in_EAX;
  
  if (*(char *)(param_1 + 8) != '\0') {
    if (*(undefined4 **)(param_1 + 0x4c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x4c))((void *)(*(int *)(param_1 + 0x4c)), 1);
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
    FUN_0067e070(0);
    in_EAX = EA_Locale_InstallFallback();
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00695c70 @ 0x00695c70 (SporeApp(V2).c:368760)
int FUN_00695c70(short *param_1, int param_2)
{
  wint_t wVar1;
  wint_t wVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*param_1 != 0) {
    iVar3 = 0;
    do {
      if (*(short *)(iVar3 + param_2) == 0) {
        return iVar4;
      }
      wVar1 = towlower(*(wint_t *)(iVar3 + (int)param_1));
      wVar2 = towlower(*(wint_t *)(iVar3 + param_2));
      if (wVar1 != wVar2) {
        return iVar4;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar4 * 2;
    } while (param_1[iVar4] != 0);
  }
  return iVar4;
}

// FUN_00695cf0 @ 0x00695cf0 (SporeApp(V2).c:368789) [vcall_this]
undefined4 FUN_00695cf0(int *param_1)
{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(*param_1 + 4) + 0xc))((void *)(*param_1 + 4), 0x226a25b);
    return uVar1;
  }
  return 0;
}

// FUN_00695d70 @ 0x00695d70 (SporeApp(V2).c:368803) [ci_lift, vcall_unknown_this]
uint FUN_00695d70_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    do {
      piVar1 = (int *)(**(code **)(*(int *)piVar2[2] + 0x34))(param_1,0,1,6,1,0);
      if ((char)piVar1 != '\0') {
        return CONCAT31((int3)((uint)piVar1 >> 8),1);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)((int)this + 4));
  }
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00695dc0 @ 0x00695dc0 (SporeApp(V2).c:368825) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00695dc0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if (puVar2[2] != 0) {
      (**(code **)(*(int *)(puVar2[2] + 4) + 4))((void *)(puVar2[2] + 4));
    }
    (**(code **)(*(int *)param_1[2] + 0xc))(puVar2,0xc);
    puVar2 = puVar1;
  }
  return;
}

// AllocLocaleListNode @ 0x00695e00 (SporeApp(V2).c:368845) [ci_lift, code_label, regvars, vcall_this]
int FUN_00695e00_ghidra(int param_1)
{
  extern uint LAB_0120de94();
  int *piVar1;
  int iVar2;
  int iVar3;
  void *unaff_ESI;
  undefined4 uVar4;
  void *pvStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  piStack_8 = (int *)&LAB_0120de94;
  pvStack_c = ExceptionList;
  uVar4 = 0xc;
  ExceptionList = &pvStack_c;
  iVar3 = (**(code **)(**(int **)(param_1 + 8) + 8))((void *)(*(int *)(param_1 + 8)), 0xc,0,*(undefined4 *)(param_1 + 0xc));
  piVar1 = (int *)(iVar3 + 8);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piStack_8;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      (*(code *)**(undefined4 **)(iVar2 + 4))((void *)(iVar2 + 4), uVar4,iVar3,piVar1);
    }
  }
  ExceptionList = unaff_ESI;
  return iVar3;
}

// FUN_00695e70 @ 0x00695e70 (SporeApp(V2).c:368877) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00695e70_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if (puVar2[2] != 0) {
      (**(code **)(*(int *)(puVar2[2] + 4) + 4))((void *)(puVar2[2] + 4));
    }
    (**(code **)(*(int *)param_1[2] + 0xc))(puVar2,0xc);
    puVar2 = puVar1;
  }
  return;
}
