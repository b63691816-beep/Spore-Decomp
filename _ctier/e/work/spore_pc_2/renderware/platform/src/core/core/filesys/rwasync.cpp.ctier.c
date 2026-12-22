/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011e84f0 @ 0x011e84f0 (SporeApp(V2).c:2225656)
void FUN_011e84f0(undefined4 *param_1)
{
  param_1[1] = 0xfffffffd;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = FUN_011fb220;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}

// FUN_011e8710 @ 0x011e8710 (SporeApp(V2).c:2225786)
void FUN_011e8710(void *this, int param_1)
{
  int iVar1;
  void *this_00;
  
  if (*(int *)((int)this + 0xc) != param_1) {
    this_00 = *(void **)((int)this + 0x40);
    if (*(char *)((int)this_00 + 6) != '\0') {
      iVar1 = FUN_011e58f0();
      this_00 = *(void **)(iVar1 + 0x10);
    }
    FUN_011e6450(this_00,this,param_1);
  }
  return;
}

// FUN_011e87a0 @ 0x011e87a0 (SporeApp(V2).c:2225841)
undefined8 FUN_011e87a0(int param_1)
{
  int iVar1;
  void *this;
  
  this = *(void **)(param_1 + 0x40);
  if (*(char *)((int)this + 6) != '\0') {
    iVar1 = FUN_011e58f0();
    this = *(void **)(iVar1 + 0x10);
  }
  FUN_011e5da0(this,param_1,(uint *)&DAT_014f6584);
  return *(undefined8 *)(param_1 + 0x38);
}

// FUN_011e8920 @ 0x011e8920 (SporeApp(V2).c:2225948) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
undefined4 FUN_011e8920_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  undefined1 *this;
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = sym_2TapStruct(0x28);
  if (this == (undefined1 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_011ecdf0(this,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x20),
                          *(int *)(param_1 + 0x40));
  }
  local_c = 0;
  *(undefined4 **)(param_1 + 0x10) = puVar1;
  local_10 = *(undefined4 *)(param_1 + 0x30);
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &local_10);
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1[2] != 0) {
    return 1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    sym_1Handle(puVar1);
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &stack0xffffffec);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0xfffffffe;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))

// FUN_011e8a40 @ 0x011e8a40 (SporeApp(V2).c:2226020) [ci_lift, frame, global_type_by_use, regvars, vcall_this]
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
void FUN_011e8a40_ghidra(void *this, char *param_1, int param_2, undefined4 param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  undefined4 *unaff_ESI;
  code *unaff_retaddr;
#define local_30 GHIDRA_FARR(undefined1, [16], 0x30)
#define local_20 GHIDRA_FARR(uint, [8], 0x20)
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 9) = 0;
  *(int *)((int)this + 0xc) = param_5;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(int *)((int)this + 0x14) = param_4;
  *(int *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  puVar1 = FUN_011e5ff0(param_1,'\0');
  *(undefined4 **)((int)this + 0x40) = puVar1;
  iVar2 = rw_core_stdc_StringLength(param_1);
  local_20[3] = 1;
  local_20[5] = 1;
  local_20[7] = 1;
  local_20[2] = 0;
  local_20[4] = 0;
  local_20[6] = 0;
  local_20[1] = 4;
  local_20[0] = iVar2 + 1U;
  (**(code **)(*DAT_016f4b10 + 4))((void *)(DAT_016f4b10), local_30,local_20,0);
  *(undefined4 **)((int)this + 0x30) = unaff_ESI;
  rw_core_stdc_MemCopy(unaff_ESI,(undefined4 *)param_1,iVar2 + 1U);
  if (unaff_retaddr == (code *)0x0) {
    unaff_retaddr = FUN_011fb220;
  }
  this_00 = *(void **)((int)this + 0x40);
  *(code **)((int)this + 0x18) = unaff_retaddr;
  *(code **)((int)this + 0x44) = FUN_011e8920;
  if (*(char *)((int)this_00 + 6) != '\0') {
    iVar2 = FUN_011e58f0();
    this_00 = *(void **)(iVar2 + 0x10);
  }
  FUN_011e6340(this_00,this);
  return;
}
#undef local_30
#undef local_20
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))
