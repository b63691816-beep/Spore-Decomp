/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a64cb0 @ 0x00a64cb0 (SporeApp(V2).c:1027970) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00a64cb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00685f30((void *)(param_1 + 0xc),local_8,(uint *)&stack0x00000004);
  if (*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4) != local_8[0]) {
    return *(undefined4 *)(local_8[0] + 8);
  }
  return 0;
}
#undef local_8

// FUN_00a65230 @ 0x00a65230 (SporeApp(V2).c:1028285) [code_label, regvars, vcall_this]
void FUN_00a65230(int *param_1)
{
  extern uint LAB_0121a3c1();
  int iVar1;
  int *piVar2;
  void *this;
  int iVar3;
  int *local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0121a3c1;
  pvStack_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &pvStack_c;
  FUN_00a493d0((int *)param_1[0x1c]);
  local_10 = (int *)param_1[4];
  iVar3 = *local_10;
  if (iVar3 == 0) {
    local_10 = local_10 + 1;
    iVar3 = *local_10;
    while (iVar3 == 0) {
      local_10 = local_10 + 1;
      iVar3 = *local_10;
    }
    iVar3 = *local_10;
  }
  if (*(int *)(param_1[4] + param_1[5] * 4) != iVar3) {
    do {
      iVar1 = *(int *)(iVar3 + 0xc);
      while (iVar1 == 0) {
        piVar2 = local_10 + 1;
        local_10 = local_10 + 1;
        iVar1 = *piVar2;
      }
      piVar2 = *(int **)(iVar3 + 8);
      GHIDRA_PART(uchar, local_4, 0) = 3;
      if (*piVar2 != 0) {
        (**(code **)(piVar2[3] + 0xc))((void *)(piVar2 + 3), *piVar2);
      }
      piVar2[3] = (int)&PTR_LAB_01403934;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
      (**(code **)(*param_1 + 0xc))((void *)(param_1), piVar2);
      iVar3 = iVar1;
    } while (*(int *)(param_1[4] + param_1[5] * 4) != iVar1);
  }
  this = (void *)GetCallbackManager();
  EA_Audio_Eapd_CallbackManager_ReleaseByOwner(this,(int)param_1);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  FUN_00a65000(param_1 + 0x11);
  param_1[0xd] = (int)&PTR_LAB_01455638;
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_00a64b70(param_1 + 3);
  *param_1 = (int)&PTR_LAB_01403934;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a65360 @ 0x00a65360 (SporeApp(V2).c:1028346) [ci_lift, code_label, frame, regvars, vcall_this]
int * FUN_00a65360_ghidra(void *this, void *param_1, undefined4 param_2, uint param_3, int *param_4)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0121a3e1();
  bool bVar1;
  int *this_00;
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined4, [2], 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0121a3e1;
  local_c = ExceptionList;
  this_00 = (int *)0x0;
  ExceptionList = &local_c;
  FUN_00685f30((void *)((int)this + 0xc),&local_24,(uint *)&param_1);
  if (*(void **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4) == local_24) {
    local_24 = (void *)(**(code **)(*(int *)this + 8))((void *)(this), 0x20);
    uStack_4 = 0;
    if (local_24 == (void *)0x0) {
      this_00 = (int *)0x0;
    }
    else {
      this_00 = (int *)FUN_00a52f70(local_24,(int)this);
    }
    uStack_4 = 0xffffffff;
    if (this_00 != (int *)0x0) {
      bVar1 = FUN_00a52ff0(this_00,param_1,param_2,param_3,param_4);
      if (!bVar1) {
        FUN_00a52af0(this_00);
        (**(code **)(*(int *)this + 0xc))((void *)(this), this_00);
        ExceptionList = pvStack_10;
        return (int *)0x0;
      }
      local_24 = param_1;
      param_4 = (int *)((uint)param_4 & 0xffffff00);
      uStack_20 = param_2;
      piStack_1c = this_00;
      InputHashTableBase_Insert((void *)((int)this + 0xc),auStack_18,(uint *)&local_24);
    }
  }
  ExceptionList = local_c;
  return this_00;
}
#undef local_24
#undef uStack_20
#undef piStack_1c
#undef auStack_18
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef uStack_4
