/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0076d8e0 @ 0x0076d8e0 (SporeApp(V2).c:527936) [code_label, regvars]
void FUN_0076d8e0(void *this, undefined4 *param_1)
{
  extern uint LAB_01212aea();
  int iVar1;
  void *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
  local_4 = 0;
  if (iVar1 == 0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)FUN_007c3f70(iVar1);
  }
  local_4 = 0xffffffff;
  *(void **)((int)this + 0xc) = this_00;
  SP_cViewer_Init(this_00,'\0');
  *(undefined4 *)((int)this + 0x10) = *param_1;
  *(undefined4 *)((int)this + 0x14) = param_1[1];
  ExceptionList = local_c;
  return;
}

// FUN_0076dee0 @ 0x0076dee0 (SporeApp(V2).c:528086) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_0076dee0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01213600();
  int iVar1;
  int *this;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined1, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213600;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  this = (int *)DoAllocateBuckets_e68c90(0x18,"Graphics",0);
  if (this == (int *)0x0) {
    this = (int *)0x0;
  }
  else {
    this[1] = (int)&PTR_FUN_013ec458;
    this[2] = 0;
    *this = (int)&PTR_FUN_0140e360;
    this[1] = (int)&PTR_LAB_0149bac8;
    this[3] = 0;
    this[4] = -1;
    this[5] = -1;
  }
  if (this != (int *)0x0) {
    (**(code **)*this)((void *)(this));
  }
  local_4 = 0;
  FUN_0076d8e0(this,param_1);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Graphics",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[4] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    *piVar2 = (int)&PTR_LAB_01452a28;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2[2] = (int)this;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  local_38 = 1;
  local_34 = 0;
  local_2c = 0;
  local_28 = 0;
  local_1c = 0;
  local_18 = (void *)0x0;
  local_14 = 0;
  local_10 = 0;
  local_30 = 0;
  local_24 = 0x3d037f1;
  local_20 = piVar2;
  piVar3 = (int *)SP_Renderer();
  iVar1 = *piVar3;
  uVar4 = (**(code **)(*this + 0x10))((void *)(this), 0,&local_38);
  (**(code **)(iVar1 + 0x78))(uVar4);
  local_10 = local_10 & 0xffffff00;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  local_10 = 0xffffffff;
  (**(code **)(*this + 4))((void *)(this));
  ExceptionList = local_18;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0076e110 @ 0x0076e110 (SporeApp(V2).c:528175) [ci_lift, frame, vcall_this]
undefined4 FUN_0076e110_ghidra(void *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  piVar1 = (int *)FUN_0067dd60();
  pvStack_c = param_1;
  uStack_8 = 0;
  uStack_4 = 0x40002a00;
  if (param_1 == (void *)0xffffffff) {
    piVar2 = (int *)FUN_0067de60();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), &pvStack_c,0x2f4e681c,0,0,0x2a,0);
  }
  iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), pvStack_c,uStack_4,param_2,param_3,1,9,param_4,0);
  this = pvStack_c;
  if (iVar3 != 0) {
    FUN_00576650((void *)((int)pvStack_c + 0x38),iVar3);
    *(undefined4 *)((int)this + 0x28) = param_4;
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x2c) = param_2;
    *(undefined4 *)((int)this + 0x30) = param_3;
    uVar4 = FUN_007b0fa0(this,param_2,param_3);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return 0;
}
#undef pvStack_c
#undef uStack_8
#undef uStack_4

// sym_0cRTTCheat @ 0x0076ea60 (SporeApp(V2).c:528776) [ci_lift, code_label, regvars]
undefined4 * sym_0cRTTCheat_ghidra(void *this, undefined4 param_1)
{
  extern uint LAB_01213623();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213623;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EA_ArgScript_cCommandBase_cCommandBase_022040(this);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0140e468;
  FUN_0083a9f0((void *)((int)this + 0x10),1);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  *(undefined4 *)((int)this + 0xd8) = param_1;
  FUN_0083bcd0((void *)((int)this + 0x10),"Controls the render target manager","-list^");
  ExceptionList = local_c;
  return this;
}

// FUN_0076eb00 @ 0x0076eb00 (SporeApp(V2).c:528800) [ci_lift, vcall_this]
void FUN_0076eb00_ghidra(void *this, undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_0083b9d0((void *)((int)this + 0x10),param_1,*(int **)((int)this + 4));
  if ((*(byte *)((int)this + 0x80) & 1) != 0) {
    FUN_00841000(*(int **)((int)this + 4),"%d render target pages allocated:\n");
    uVar5 = 0;
    uVar4 = (*(int *)(*(int *)((int)this + 0xd8) + 0x1c) -
            *(int *)(*(int *)((int)this + 0xd8) + 0x18)) / 0x3c & 0xffff;
    if (PTR_DAT_015d0838 != (undefined *)0x0) {
      FUN_011f0000(PTR_DAT_015d0838,0);
      FUN_00841000(*(int **)((int)this + 4),
                   " DebugName: %hs, page %d, %d x %d, type %d, allocs %d, used %d, size %d K\n");
    }
    if (PTR_DAT_015d083c != (undefined *)0x0) {
      FUN_011f0000(PTR_DAT_015d083c,0);
      FUN_00841000(*(int **)((int)this + 4),
                   " DebugName: %hs, page %d, %d x %d, type %d, allocs %d, used %d, size %d K\n");
    }
    if (uVar4 != 0) {
      do {
        iVar2 = *(int *)(*(int *)((int)this + 0xd8) + 0x18);
        iVar3 = (uVar5 & 0xffff) * 0x3c;
        iVar1 = iVar2 + iVar3;
        PageSizeInBytes((uint)*(ushort *)(iVar1 + 0x2c),(uint)*(ushort *)(iVar1 + 0x30),
                     (uint)*(ushort *)(iVar2 + 0x28 + iVar3));
        GetAllocated_e722e0((int *)(*(int *)(*(int *)((int)this + 0xd8) + 0x18) + iVar3));
        FUN_00841000(*(int **)((int)this + 4),
                     " DebugName: %hs, page %d, %d x %d, type %d, allocs %d, used %d, size %d K\n");
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < (int)uVar4);
    }
    FUN_00841000(*(int **)((int)this + 4),"Total RTT pages: %1.1f MB freed: %1.1f MB\n");
  }
  if ((*(uint *)((int)this + 0x80) >> 1 & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0xd8) + 0x3c))((void *)(*(int *)((int)this + 0xd8)));
  }
  return;
}

// FUN_0076f210 @ 0x0076f210 (SporeApp(V2).c:529004) [regvars, vcall_this]
undefined4 FUN_0076f210(int param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    FUN_0076ed90(param_1 + 0x18,uVar2,(void *)uVar2,*(int **)(param_1 + 0x1c));
    piVar1 = (int *)FUN_0067de20();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), &DAT_0140e2d8);
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), "RTTDump");
    }
    piVar1 = (int *)SP_MessageServer();
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 4,0x3d037f1,0xffffd8f1);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
