/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// FUN_0093bc40 @ 0x0093bc40 (SporeApp(V2).c:843054)
undefined4 * FUN_0093bc40(void *this, undefined4 param_1, uint param_2_, int param_3)
{
  undefined1 param_2 = (undefined1)param_2_;
  *(undefined ***)this = &PTR_FUN_013effb8;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_0143eb64;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0143eb60;
  if (param_3 == 0) {
    param_3 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int *)((int)this + 0xc) = param_3;
  *(undefined1 *)((int)this + 0x14) = param_2;
  *(undefined4 *)((int)this + 0x10) = param_1;
  return this;
}

// FUN_0093bd50 @ 0x0093bd50 (SporeApp(V2).c:843122) [ci_lift, unknown_ret]
undefined4 FUN_0093bd50_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_0143eb68;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  param_1[7] = 0x3fc00000;
  param_1[8] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0093bde0 @ 0x0093bde0 (SporeApp(V2).c:843158) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0093bde0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[1];
  *param_1 = &PTR_LAB_0143eb68;
  if (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + 8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if ((undefined4 *)(iVar3 + 4) != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), 1);
      }
    }
  }
  *param_1 = &PTR_FUN_013f3a68;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0093be30 @ 0x0093be30 (SporeApp(V2).c:843188) [code_label, vcall_this]
undefined1 FUN_0093be30(void *this, void *param_1, size_t param_2, int param_3_, uint param_4_, int *param_5)
{
  char param_3 = (char)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  extern uint LAB_0093bf3b();
  int *piVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  undefined4 *puVar4;
  undefined1 local_1;
  
  local_1 = 0;
  if ((param_1 == (void *)0x0) && (param_2 == 0)) {
    iVar3 = *(int *)((int)this + 4);
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + 8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if ((undefined4 *)(iVar3 + 4) != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), 1);
        }
      }
    }
    *(undefined4 *)((int)this + 4) = 0;
  }
  else {
    if (param_5 == (int *)0x0) {
      param_5 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
    }
    _Dst = param_1;
    if (param_3 == '\0') {
      _Dst = (void *)(**(code **)(*param_5 + 8))((void *)(param_5), param_2,0,0);
    }
    if (_Dst == (void *)0x0) goto LAB_0093bf3b;
    iVar3 = *(int *)((int)this + 4);
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + 8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if ((undefined4 *)(iVar3 + 4) != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), 1);
        }
      }
    }
    puVar4 = FUN_00925fe0(0x18,param_5,0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_0093bc40(puVar4,_Dst,param_4,(int)param_5);
    }
    *(undefined4 **)((int)this + 4) = puVar4;
    if (puVar4 == (undefined4 *)0x0) goto LAB_0093bf3b;
    LOCK();
    puVar4[2] = puVar4[2] + 1;
    UNLOCK();
    if (((param_1 != (void *)0x0) && (param_2 != 0)) && (param_3 == '\0')) {
      memcpy(_Dst,param_1,param_2);
    }
  }
  local_1 = 1;
LAB_0093bf3b: ;
  if (*(int *)((int)this + 4) == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    return local_1;
  }
  *(size_t *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(size_t *)((int)this + 0xc) = param_2;
  return local_1;
}

// FUN_0093c2c0 @ 0x0093c2c0 (SporeApp(V2).c:843500)
undefined4 * FUN_0093c2c0(void *this, void *param_1, size_t param_2, int param_3_, uint param_4_, int *param_5)
{
  char param_3 = (char)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  *(undefined ***)this = &PTR_LAB_0143eb68;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x19) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0x3fc00000;
  *(undefined4 *)((int)this + 0x20) = 0;
  if ((param_1 != (void *)0x0) && (param_2 != 0)) {
    FUN_0093be30(this,param_1,param_2,param_3,param_4,param_5);
  }
  return this;
}
