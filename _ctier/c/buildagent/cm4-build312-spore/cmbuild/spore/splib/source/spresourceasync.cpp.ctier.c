/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006ae3f0 @ 0x006ae3f0 (SporeApp(V2).c:385903) [code_label, regvars, vcall_this]
undefined4 FUN_006ae3f0(void *this, uint *param_1, undefined4 *param_2)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar1;
  LONG LVar2;
  uint uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x10);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_01409448);
  local_4 = 0;
  FUN_00a21dc0((void *)((int)this + 0x40),(int *)&param_1,param_1);
  if (param_1 != (uint *)((int)this + 0x44)) {
    puVar1 = (undefined4 *)param_1[7];
    *param_2 = puVar1;
    (**(code **)*puVar1)((void *)(puVar1));
    local_4 = 0xffffffff;
    LVar2 = FUN_00922270(this_00);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)LVar2 >> 8),1);
  }
  local_4 = 0xffffffff;
  uVar3 = FUN_00922270(this_00);
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}

// FUN_006ae880 @ 0x006ae880 (SporeApp(V2).c:386192) [ci_lift, code_label, regvars, unknown_ret, vcall_this]
undefined4 FUN_006ae880_ghidra(void *this, uint *param_1, int *param_2)
{
  extern uint LAB_012144b8();
  int *piVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar1 = param_2;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012144b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_2 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    param_2[2] = *param_1;
    param_2[3] = param_1[1];
    param_2[4] = param_1[2];
    piVar2 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), piVar1,1);
  }
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x10),(uint *)&DAT_01409448);
  uStack_4 = 0;
  FUN_00a21dc0((void *)((int)this + 0x40),(int *)&param_2,param_1);
  if (param_2 != (int *)((int)this + 0x44)) {
    FUN_006ae590((void *)((int)this + 0x40),&param_2,param_2);
  }
  uStack_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x10));
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006ae940 @ 0x006ae940 (SporeApp(V2).c:386228) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006ae940_ghidra(int param_1)
{
  extern uint LAB_012146b8();
  void *pvVar1;
  int *piVar2;
  void *this;
  bool bVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012146b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  do {
    this = (void *)0x0;
    local_4 = 0;
    FUN_009221b0((void *)(param_1 + 0x10),(uint *)&DAT_01409448);
    bVar3 = *(int *)(param_1 + 0x54) != 0;
    if (bVar3) {
      pvVar1 = *(void **)(*(int *)(*(int *)(param_1 + 0x48) + 0x1c) + 0xc);
      if (pvVar1 != (void *)0x0) {
        FUN_0068f950((int)pvVar1);
        this = pvVar1;
      }
      piVar2 = *(int **)(param_1 + 0x48);
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
      eastl_RBTreeIncrement(piVar2);
      RBTreeErase(piVar2,(int *)(param_1 + 0x44));
      if ((int *)piVar2[7] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[7] + 4))();
      }
      if ((piVar2 < *(int **)(param_1 + 0x60)) || (*(int **)(param_1 + 100) <= piVar2)) {
        FUN_00f47380((int)piVar2);
      }
      else {
        *piVar2 = *(int *)(param_1 + 0x58);
        *(int **)(param_1 + 0x58) = piVar2;
      }
    }
    FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x10));
    if (this != (void *)0x0) {
      FUN_00692400(this,'\x01');
    }
    local_4 = 0xffffffff;
    if (this != (void *)0x0) {
      FUN_00690120((int)this);
    }
  } while (bVar3);
  ExceptionList = pvStack_c;
  return;
}

// FUN_006aebd0 @ 0x006aebd0 (SporeApp(V2).c:386378) [code_label, regvars]
void FUN_006aebd0(undefined4 *param_1)
{
  extern uint LAB_0120e08e();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e08e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_014094d0;
  param_1[1] = &PTR_LAB_014094cc;
  local_4 = 2;
  FUN_006ae600(param_1 + 0x10,(undefined4 *)param_1[0x13]);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 4));
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_006aedc0 @ 0x006aedc0 (SporeApp(V2).c:386458) [code_label, partial_var, regvars]
undefined4 * FUN_006aedc0(undefined4 *param_1)
{
  extern uint LAB_0120e08e();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120e08e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_purecall_013fa72c;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  local_4 = 1;
  uStack_3 = 0;
  *param_1 = &PTR_FUN_014094d0;
  param_1[1] = &PTR_LAB_014094cc;
  sym_0Mutex(param_1 + 4,(char *)0x0,'\x01');
  local_4 = CONCAT31(uStack_3,2);
  FUN_006aea30(param_1 + 0x10);
  ExceptionList = local_c;
  return param_1;
}

// FUN_006af150 @ 0x006af150 (SporeApp(V2).c:386651) [code_label, regvars, vcall_this]
undefined4 FUN_006af150(void *this, uint *param_1, undefined4 *param_2, int *param_3)
{
  extern uint LAB_0120e13a();
  void *this_00;
  int *piVar1;
  uint *puVar2;
  LONG LVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e13a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x10),(uint *)&DAT_01409448);
  local_4 = 0;
  this_00 = (void *)DoAllocateBuckets_e68c90(0x10,"Resource/Async",0);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (this_00 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_006ae510(this_00,param_3);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  puVar2 = FUN_006af080((void *)((int)this + 0x40),param_1);
  piVar4 = (int *)*puVar2;
  if (piVar1 != piVar4) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *puVar2 = (uint)piVar1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar4 = piVar1;
  if (param_2 != (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
    *param_2 = piVar1;
  }
  local_4 = local_4 & 0xffffff00;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  local_4 = 0xffffffff;
  LVar3 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x10));
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)LVar3 >> 8),1);
}
