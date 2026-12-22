/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005fdca0 @ 0x005fdca0 (SporeApp(V2).c:258053) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_005fdca0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_EBP;
  int *unaff_ESI;
  undefined4 uVar5;
  undefined4 uVar6;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FARR(int, [5], 0x34)
#define aiStack_20 GHIDRA_FARR(int, [3], 0x20)
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  local_38 = (int *)0x0;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  FUN_006b5060(local_14);
  FUN_006b5060(local_34 + 3);
  piVar1 = (int *)PropertyManager();
  piVar3 = local_38;
  if (local_38 != (int *)0x0) {
    local_38 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar6 = 0x5befd27;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x5befd27,&local_38);
  uVar5 = 0x5ee1fac;
  piVar3 = unaff_ESI;
  FUN_006a1360(unaff_ESI,0x5ee1fac,aiStack_20,param_1,uVar6);
  FUN_006a1360(unaff_ESI,0x5ee1fba,local_34,piVar3,uVar5);
  if (*(int **)((int)this + 0x5c) != (int *)0x0) {
    iVar4 = **(int **)((int)this + 0x5c);
    uVar5 = SP_cString_c_str((int)aiStack_20);
    (**(code **)(iVar4 + 0x80))(uVar5);
  }
  if (*(int **)((int)this + 0x60) != (int *)0x0) {
    iVar4 = **(int **)((int)this + 0x60);
    uVar5 = SP_cString_c_str((int)local_34);
    (**(code **)(iVar4 + 0x80))(uVar5);
  }
  uVar2 = FUN_006a1250(unaff_ESI,0x5ee1fbb,&stack0xffffffc0,param_1,uVar6);
  if ((char)uVar2 == '\0') {
    if (*(int *)((int)this + 0x48) != 0) {
      piVar3 = (int *)(*(int *)((int)this + 0x48) + 8);
      *(undefined4 *)((int)this + 0x48) = 0;
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      LOCK();
      iVar4 = *piVar3;
      *piVar3 = *piVar3;
      UNLOCK();
      if (iVar4 < 1) {
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar3 = *piVar3;
        UNLOCK();
      }
    }
  }
  else {
    piVar3 = (int *)FUN_0067dd60();
    iVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), unaff_EBP,0x2f7d0004,local_38,0);
    FUN_00576650((void *)((int)this + 0x48),iVar4);
    *(undefined4 *)((int)this + 0x4c) = unaff_EBP;
    *(undefined4 *)((int)this + 0x50) = 0x2f7d0004;
    *(int **)((int)this + 0x54) = local_38;
  }
  SP_cString_cString(local_34);
  SP_cString_cString(aiStack_20);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef local_38
#undef local_34
#undef aiStack_20
#undef local_14

// FUN_00677190 @ 0x00677190 (SporeApp(V2).c:343793) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00677190_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffec;
  char cVar1;
  int *piVar2;
  int *piVar3;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined1 *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  uStack_1c = 0x6771a3;
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6679bc8,'\x01');
  if (piVar2 != (int *)0x0) {
    uStack_1c = 0x6771cf;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    uStack_1c = 0x6771d4;
    piVar3 = (int *)FUN_0067dcd0();
    uStack_1c = 0;
    uStack_20 = 0;
    uStack_24 = 0;
    uStack_28 = 0;
    uStack_2c = 0;
    puStack_30 = &stack0xffffffec;
    fStack_34 = 9.499924e-39;
    cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    if (cVar1 != '\0') {
      fStack_34 = 1.4013e-45;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1);
      FUN_00807bb0(piVar2,&fStack_34,0xffffffff);
    }
  }
  return;
}
#undef fStack_34
#undef puStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
