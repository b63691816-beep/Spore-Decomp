/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c46e20 @ 0x00c46e20 (SporeApp(V2).c:1331911) [ci_lift, frame, vcall_this]
void FUN_00c46e20_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  uint *puVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int **ppiVar8;
  uint *puVar9;
  undefined4 *puVar10;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar5 = (*(int *)((int)this + 0x1c0) - *(int *)((int)this + 0x1bc)) / 0xc;
  iVar6 = 0;
  if (0 < iVar5) {
    iVar7 = 0;
    do {
      puVar1 = (uint *)(*(int *)((int)this + 0x1bc) + iVar7);
      if (*puVar1 != 0) {
        pvVar2 = (void *)FUN_00b3d420();
        piVar3 = (int *)FUN_00b90410(pvVar2,puVar1);
        if (piVar3 != (int *)0x0) {
          local_10 = (int *)0x0;
          (**(code **)(*piVar3 + 0x24))((void *)(piVar3), &local_10);
          if (local_10 != (int *)0x0) {
            local_10[4] = 10;
            iVar4 = FUN_01002bd0();
            piVar3 = (int *)FUN_00a1ad60(iVar4);
            (**(code **)(*piVar3 + 0x80))((void *)(piVar3), local_10,0,1);
            if (local_10 != (int *)0x0) {
              (**(code **)(*local_10 + 8))((void *)(local_10));
            }
          }
        }
      }
      iVar7 = iVar7 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = (*(int *)((int)this + 0x1ac) - *(int *)((int)this + 0x1a8)) / 0xc;
  if (0 < iVar5) {
    do {
      puVar1 = (uint *)(*(int *)((int)this + 0x1a8) + iVar6);
      if (*puVar1 != 0) {
        iVar7 = 1;
        ppiVar8 = &local_10;
        local_10 = (int *)0x0;
        puVar9 = puVar1;
        FUN_00b3d450();
        FUN_00ac0cb0(ppiVar8,puVar9,iVar7);
        if (local_10 != (int *)0x0) {
          local_10[4] = 10;
          iVar7 = FUN_01002bd0();
          piVar3 = (int *)FUN_00a1ad60(iVar7);
          (**(code **)(*piVar3 + 0x80))((void *)(piVar3), local_10,0,1);
          FUN_01058460((int *)puVar1);
          if (local_10 != (int *)0x0) {
            (**(code **)(*local_10 + 8))((void *)(local_10));
          }
        }
      }
      iVar6 = iVar6 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if ((0 < *(int *)((int)this + 400)) && (pvVar2 = (void *)FUN_01021300(), pvVar2 != (void *)0x0)) {
    FUN_00c31a00(pvVar2,*(int *)((int)this + 400));
  }
  iVar5 = *(int *)((int)this + 0x188);
  iVar6 = FUN_01021300();
  iVar6 = FUN_00c30cb0(iVar6);
  if ((param_1 != '\0') || (iVar5 <= iVar6)) {
    iVar5 = (*(int *)((int)this + 0x198) - *(int *)((int)this + 0x194)) / 0xc;
    if (0 < iVar5) {
      iVar6 = 0;
      do {
        uStack_c = *(undefined4 *)(*(int *)((int)this + 0x194) + iVar6);
        iVar7 = *(int *)((int)this + 0x194) + iVar6;
        uStack_8 = *(undefined4 *)(iVar7 + 4);
        uStack_4 = *(undefined4 *)(iVar7 + 8);
        puVar10 = &uStack_c;
        iVar7 = FUN_01002bd0();
        pvVar2 = (void *)FUN_00a1ad60(iVar7);
        FUN_00ff45e0(pvVar2,puVar10);
        iVar6 = iVar6 + 0xc;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (param_1 == '\0') {
      iVar5 = -*(int *)((int)this + 0x188);
      pvVar2 = (void *)FUN_01021300();
      FUN_00c31a00(pvVar2,iVar5);
    }
  }
  return;
}
#undef local_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c470a0 @ 0x00c470a0 (SporeApp(V2).c:1332016) [code_label, vcall_this]
uint FUN_00c470a0(int *param_1)
{
  uint uVar1;
  
  uVar1 = (uint)param_1[0x4c] >> 1;
  if ((uVar1 & 1) != 0) {
    uVar1 = (**(code **)(*param_1 + 300))((void *)(param_1));
    if ((char)uVar1 == '\0') return uVar1 & 0xffffff00;
  }
  if (((uint)param_1[0x4c] >> 2 & 1) != 0) {
    uVar1 = (**(code **)(*param_1 + 0x130))((void *)(param_1));
    if ((char)uVar1 == '\0') {
      return uVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_00c470f0 @ 0x00c470f0 (SporeApp(V2).c:1332038) [vcall_this]
void FUN_00c470f0(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 0x78) = param_1;
  piVar2 = (int *)PropertyManager();
  piVar1 = *(int **)((int)this + 0x180);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x180) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x2ae1a8e,(undefined4 *)((int)this + 0x180));
  return;
}

// FUN_00c47140 @ 0x00c47140 (SporeApp(V2).c:1332057) [vcall_this]
void FUN_00c47140(void *this, int *param_1)
{
  int *piVar1;
  void *this_00;
  int *piVar2;
  
  piVar2 = (int *)((int)this + 0x9c);
  piVar1 = (int *)*piVar2;
  if (piVar1 != (int *)0x0) {
    *piVar2 = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  this_00 = (void *)FUN_00b3d2a0();
  FUN_00bb59b0(this_00,param_1,piVar2);
  return;
}

// FUN_00c47180 @ 0x00c47180 (SporeApp(V2).c:1332077) [vcall_this]
void FUN_00c47180(void *this, int *param_1)
{
  int *piVar1;
  void *this_00;
  int *piVar2;
  
  piVar2 = (int *)((int)this + 0x1e8);
  piVar1 = (int *)*piVar2;
  if (piVar1 != (int *)0x0) {
    *piVar2 = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  this_00 = (void *)FUN_00b3d2a0();
  FUN_00bb59b0(this_00,param_1,piVar2);
  return;
}

// FUN_00c471c0 @ 0x00c471c0 (SporeApp(V2).c:1332097) [code_label, vcall_this]
void FUN_00c471c0(int *param_1)
{
  extern uint LAB_00c471e4();
  char cVar1;
  char cVar2;
  void *pvVar3;
  
  cVar1 = (**(code **)(*param_1 + 0xf8))((void *)(param_1));
  if (cVar1 == '\0') {
    cVar2 = (**(code **)(*param_1 + 0xfc))((void *)(param_1));
    cVar1 = '\0';
    if (cVar2 == '\0') goto LAB_00c471e4;
  }
  cVar1 = '\x01';
LAB_00c471e4: ;
  if ((((uint)param_1[0x4c] >> 1 & 1) != 0) && (cVar1 == '\0')) {
    (**(code **)(*param_1 + 0x19c))((void *)(param_1));
    pvVar3 = (void *)FUN_01046fc0();
    FUN_01048ce0(pvVar3);
    return;
  }
  (**(code **)(*param_1 + 0x198))((void *)(param_1), cVar1);
  pvVar3 = (void *)FUN_01046fc0();
  FUN_01048ce0(pvVar3);
  return;
}

// FUN_00c47240 @ 0x00c47240 (SporeApp(V2).c:1332126) [ci_lift, vcall_this]
void FUN_00c47240_ghidra(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  
  if (param_1[0x27] != 0) {
    iVar1 = (**(code **)(*param_1 + 0xe4))((void *)(param_1));
    iVar6 = *(int *)(param_1[0x27] + 0x13c);
    cVar8 = '\x01';
    cVar5 = '\x01';
    uVar2 = (**(code **)(*param_1 + 0xe8))((void *)(param_1));
    iVar7 = iVar1;
    pvVar3 = (void *)FUN_01046fc0();
    piVar4 = FUN_01045910(pvVar3,iVar6,iVar7,uVar2,cVar5,cVar8);
    cVar5 = iVar1 == 0x70930c64;
    param_1[0x40] = (int)piVar4;
    pvVar3 = (void *)FUN_01046fc0();
    FUN_01044d70(pvVar3,(int)piVar4,cVar5);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c472c0 @ 0x00c472c0 (SporeApp(V2).c:1332159) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c472c0_ghidra(int param_1)
{
  int iVar1;
  void *this;
  
  iVar1 = *(int *)(param_1 + 0x17c);
  if (*(int *)(param_1 + 0x17c) == 0) {
    iVar1 = param_1;
  }
  this = (void *)FUN_00feb9f0();
  return (undefined4)FUN_00febf80(this,iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c472e0 @ 0x00c472e0 (SporeApp(V2).c:1332176) [vcall_this]
void FUN_00c472e0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  piVar5 = (int *)param_1[0x5f];
  if ((int *)param_1[0x5f] == (int *)0x0) {
    piVar5 = param_1;
  }
  iVar4 = *(int *)(param_1[0x27] + 0x13c);
  piVar1 = FUN_00c451e0((int)param_1);
  piVar1 = (int *)piVar1[0x21];
  iVar7 = 0;
  iVar6 = 0;
  iVar2 = (**(code **)(*param_1 + 0x10c))((void *)(param_1));
  iVar3 = (**(code **)(*param_1 + 0xa4))((void *)(param_1));
  iVar4 = XML_GetIdAttributeIndex_08d0e0(iVar4);
  this = (void *)FUN_00b3d4a0();
  thunk_FUN_00aeb160(this,piVar1,iVar4,iVar3,iVar2,piVar5,iVar6,iVar7);
  return;
}

// FUN_00c47350 @ 0x00c47350 (SporeApp(V2).c:1332207) [ci_lift, regvars, vcall_this]
void FUN_00c47350_ghidra(void *this, int param_1, int param_2)
{
  undefined4 uVar1;
  void *pvVar2;
  int unaff_retaddr;
  uint uVar3;
  
  if (param_2 == 0x779436ff) {
    uVar1 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x13c));
    uVar3 = 0;
    pvVar2 = (void *)FUN_00feb9f0();
    FUN_00febde0(pvVar2,uVar3,uVar1);
    return;
  }
  if (param_2 != 0x779436fe) {
    if (((param_2 == -0x6c1a6c9c) && (*(int **)((int)this + 0x17c) != (int *)0x0)) &&
       (pvVar2 = (void *)(**(code **)(**(int **)((int)this + 0x17c) + 0xc))((void *)(*(int *)((int)this + 0x17c)), 0x422227c),
       pvVar2 != (void *)0x0)) {
      uVar1 = XML_GetIdAttributeIndex_08d0e0(*(int *)(unaff_retaddr + 0x13c));
      FUN_00c59f90(pvVar2,0,uVar1);
    }
    return;
  }
  uVar1 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x13c));
  uVar3 = 1;
  pvVar2 = (void *)FUN_00feb9f0();
  FUN_00febde0(pvVar2,uVar3,uVar1);
  return;
}

// FUN_00c473f0 @ 0x00c473f0 (SporeApp(V2).c:1332240) [ci_lift, regvars, vcall_this]
void FUN_00c473f0_ghidra(void *this, undefined4 param_1, int param_2)
{
  void *this_00;
  int unaff_retaddr;
  
  if (((param_2 != 0x29aa9073) && (param_2 == -0x2923900a)) &&
     (*(int **)((int)this + 0x17c) != (int *)0x0)) {
    this_00 = (void *)(**(code **)(**(int **)((int)this + 0x17c) + 0xc))((void *)(*(int *)((int)this + 0x17c)), 0x422227c);
    if (this_00 != (void *)0x0) {
      FUN_00c59fd0(this_00,0,(undefined4 *)(unaff_retaddr + 0x504));
      return;
    }
  }
  return;
}

// FUN_00c47440 @ 0x00c47440 (SporeApp(V2).c:1332259) [vcall_this]
void FUN_00c47440(int param_1)
{
  int iVar1;
  void *this;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  
  if (*(int **)(param_1 + 0x17c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00c47453. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x17c) + 0x6c))((void *)(*(int *)(param_1 + 0x17c)));
    return;
  }
  FUN_00bc3130(param_1 + 0x38);
  iVar1 = *(int *)(param_1 + 0x17c);
  if (*(int *)(param_1 + 0x17c) == 0) {
    iVar1 = param_1;
  }
  puVar5 = (uint *)0x0;
  this = (void *)FUN_00feb9f0();
  uVar2 = FUN_00febe50(this,iVar1,puVar5);
  if ((char)uVar2 != '\0') {
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      FUN_00435ed0(0xc871d6e,uVar4);
      return;
    }
    FUN_00435ed0(0xc871d6e,0);
  }
  return;
}

// FUN_00c474b0 @ 0x00c474b0 (SporeApp(V2).c:1332297)
undefined4 FUN_00c474b0(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_4;
  
  iVar8 = 0;
  local_4 = 0;
  if (param_1 == -0x718e74ce) {
    uVar2 = FUN_01021370();
    return uVar2;
  }
  if (param_1 == -0x57e96bda) {
    FUN_01021260();
    piVar3 = (int *)FUN_01021230();
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar4 = FUN_00c8b770(piVar3);
    if (iVar4 == 0) {
      return 0;
    }
    iVar9 = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) >> 2;
    if (iVar9 < 1) {
      return 0;
    }
    while (((iVar1 = *(int *)(*(int *)(iVar4 + 0x10) + iVar8 * 4), iVar1 == 0 ||
            (iVar6 = *(int *)(iVar1 + 0x13c), iVar5 = FUN_01021370(), iVar6 == iVar5)) ||
           (iVar6 = FUN_00c70fb0(iVar1), iVar6 < 1))) {
      iVar8 = iVar8 + 1;
      if (iVar9 <= iVar8) {
        return 0;
      }
    }
    return *(undefined4 *)(iVar1 + 0x13c);
  }
  if (param_1 == 0x779436ff) {
    uVar10 = 0;
    pvVar7 = (void *)FUN_00feb9f0();
    uVar10 = FUN_00febdc0(pvVar7,uVar10);
  }
  else if (param_1 == 0x779436fe) {
    uVar10 = 1;
    pvVar7 = (void *)FUN_00feb9f0();
    uVar10 = FUN_00febdc0(pvVar7,uVar10);
  }
  else {
    if (param_1 == -0x53a6aba0) {
      if (*(int *)((int)this + 0x17c) == 0) {
        return 0;
      }
      return *(undefined4 *)(*(int *)(*(int *)((int)this + 0x17c) + 0x1e8) + 0x13c);
    }
    if (param_1 != -0x6c1a6c9c) {
      return 0;
    }
    if (*(int **)((int)this + 0x17c) == (int *)0x0) {
      return 0;
    }
    pvVar7 = (void *)FUN_00aed3f0(*(int **)((int)this + 0x17c));
    if (pvVar7 == (void *)0x0) {
      return 0;
    }
    uVar10 = FUN_00c59fb0(pvVar7,0);
  }
  if (uVar10 != 0) {
    pvVar7 = (void *)FUN_00b3d2a0();
    local_4 = FUN_00ba6dc0(pvVar7,uVar10);
  }
  return local_4;
}

// FUN_00c47610 @ 0x00c47610 (SporeApp(V2).c:1332380) [vcall_this]
void FUN_00c47610(void *this, int param_1, undefined4 *param_2)
{
  int iVar1;
  
  if ((param_1 == -0x2b6dccfc) && (*(int **)((int)this + 0x17c) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x17c) + 0xb0))((void *)(*(int *)((int)this + 0x17c)));
    if (iVar1 != 0) {
      *param_2 = *(undefined4 *)(iVar1 + 0x504);
      param_2[1] = *(undefined4 *)(iVar1 + 0x508);
      param_2[2] = *(undefined4 *)(iVar1 + 0x50c);
    }
  }
  return;
}

// FUN_00c47680 @ 0x00c47680 (SporeApp(V2).c:1332398) [ci_lift, vcall_unknown_this]
void FUN_00c47680_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0146d1f8;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146fbe8;
  if ((int *)param_1[0x7a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7a] + 0xc0))();
  }
  if ((int *)param_1[0x79] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x79] + 4))();
  }
  iVar1 = param_1[0x74];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x6f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x6a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x65];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x60] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x60] + 4))();
  }
  if ((int *)param_1[0x5f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5f] + 4))();
  }
  iVar1 = param_1[0x57];
  if ((2 < (int)(param_1[0x59] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x53];
  if ((2 < (int)(param_1[0x55] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x47];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x42];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00ae6970(param_1 + 0x38);
  iVar1 = param_1[0x33];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  SP_cString_cString(param_1 + 0x2c);
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 0xc0))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  *param_1 = &PTR_FUN_0146d180;
  param_1[1] = &PTR_LAB_0146d16c;
  param_1[0xd] = &PTR_LAB_0146d15c;
  FUN_00b638b0(param_1 + 0x16);
  FUN_00b638b0(param_1 + 0xe);
  param_1[0xd] = &PTR_FUN_013eb394;
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c478b0 @ 0x00c478b0 (SporeApp(V2).c:1332481) [code_label, frame, vcall_this]
int FUN_00c478b0(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00c4798a();
  extern uint LAB_00c479dd();
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  longlong lVar6;
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(int *)((int)this + 0x84) == 3) {
    cVar2 = (**(code **)(*(int *)this + 0xfc))((void *)(this));
    if (cVar2 == '\0') {
      iVar3 = FUN_00b3d380();
      if ((*(byte *)(iVar3 + 0x48) & 1) == 0) {
        cVar2 = (**(code **)(*(int *)this + 0x104))((void *)(this));
        if (cVar2 != '\0') {
          *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) + param_1;
          iVar3 = (**(code **)(*(int *)this + 0xa8))((void *)(this));
          if (iVar3 != 0) {
            uVar4 = (**(code **)(*(int *)this + 0xa8))((void *)(this));
            if (uVar4 <= *(uint *)((int)this + 0x7c)) {
              (**(code **)(*(int *)this + 0x9c))((void *)(this));
            }
          }
        }
      }
    }
    if (*(int *)((int)this + 0x84) == 3) {
      (**(code **)(*(int *)this + 0x168))((void *)(this));
    }
  }
  iVar3 = (int)this + 0x38;
  bVar1 = false;
  cVar2 = FUN_00feba90(iVar3);
  if (cVar2 != '\0') {
    lVar6 = FUN_00bc3190(iVar3);
    if (((int)((ulonglong)lVar6 >> 0x20) != 0) || (3000 < (uint)lVar6)) {
      FUN_00bc3110(iVar3);
      bVar1 = true;
    }
  }
  iVar3 = (int)this + 0x58;
  cVar2 = FUN_00feba90(iVar3);
  if (cVar2 == '\0') {
LAB_00c4798a: ;
    if (!bVar1) goto LAB_00c479dd;
  }
  else {
    lVar6 = FUN_00bc3190(iVar3);
    if (((int)((ulonglong)lVar6 >> 0x20) == 0) && ((uint)lVar6 < 0xbb9)) goto LAB_00c4798a;
    FUN_00bc3110(iVar3);
  }
  uStack_10 = 0x38cf2fd;
  LOCK();
  uStack_3c = 0;
  UNLOCK();
  ppuStack_40 = &PTR_FUN_013eb844;
  uStack_8 = 0;
  pvStack_38 = this;
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5), uStack_10,&ppuStack_40,0);
  FUN_00421cf0(&ppuStack_40);
LAB_00c479dd: ;
  if (*(char *)((int)this + 0x18c) != '\0') {
    iVar3 = FUN_01021080();
    if (iVar3 == 2) {
      (**(code **)(*(int *)this + 0x1a0))((void *)(this), 0);
    }
  }
  return *(int *)((int)this + 0x84);
}
#undef ppuStack_40
#undef uStack_3c
#undef pvStack_38
#undef uStack_10
#undef uStack_8

// FUN_00c47a10 @ 0x00c47a10 (SporeApp(V2).c:1332561) [ci_lift, vcall_this]
void FUN_00c47a10_ghidra(int *param_1)
{
  int iVar1;
  void *pvVar2;
  float10 fVar3;
  int *piVar4;
  undefined4 *puVar5;
  char cVar6;
  uint uVar7;
  
  if (((uint)param_1[0x4c] >> 3 & 1) != 0) {
    uVar7 = param_1[0x1e];
    pvVar2 = (void *)FUN_00feb9f0();
    FUN_00fede40(pvVar2,uVar7);
    FUN_00feb9f0();
    FUN_00feba10();
  }
  piVar4 = param_1;
  pvVar2 = (void *)FUN_00feb9f0();
  FUN_00feca20(pvVar2,piVar4);
  (**(code **)(*param_1 + 0x194))((void *)(param_1));
  puVar5 = (undefined4 *)0x5;
  pvVar2 = (void *)FUN_01002bd0();
  pvVar2 = FUN_01005180(pvVar2,puVar5);
  FUN_007eb820(pvVar2,0xc);
  fVar3 = (float10)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  *(int *)(*(int *)((int)pvVar2 + 0xc) + 0x1c) = param_1[0x1e];
  *(int *)(*(int *)((int)pvVar2 + 0xc) + 0x20) = param_1[0x28];
  *(int *)(*(int *)((int)pvVar2 + 0xc) + 0x24) = param_1[0x29];
  *(float *)(*(int *)((int)pvVar2 + 0xc) + 0x28) = (float)fVar3;
  *(float *)(*(int *)((int)pvVar2 + 0xc) + 0x28) = (float)(fVar3 + (float10)1.0);
  FUN_00c46e20(param_1,'\x01');
  (**(code **)(*param_1 + 0x144))((void *)(param_1));
  if (param_1[0x7a] != 0) {
    cVar6 = '\x01';
    pvVar2 = (void *)FUN_00b8de30(*(int *)(param_1[0x7a] + 0x13c));
    FUN_00bb9c10(pvVar2,cVar6);
  }
  iVar1 = param_1[0x61];
  if (0 < iVar1) {
    pvVar2 = (void *)FUN_01021300();
    if (pvVar2 != (void *)0x0) {
      FUN_00c31a00(pvVar2,-iVar1);
    }
  }
  return;
}

// FUN_00c47b10 @ 0x00c47b10 (SporeApp(V2).c:1332612) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00c47b10_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  void *pvVar1;
  void *this_00;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = *(int *)((int)this + 0x104);
  cVar6 = param_1;
  pvVar1 = (void *)FUN_01046fc0();
  FUN_01044db0(pvVar1,iVar4,cVar6);
  iVar4 = *(int *)((int)this + 0x100);
  cVar6 = param_1;
  pvVar1 = (void *)FUN_01046fc0();
  FUN_01044db0(pvVar1,iVar4,cVar6);
  uVar3 = 0;
  if (*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2 != 0) {
    do {
      iVar4 = *(int *)(*(int *)((int)this + 0x108) + uVar3 * 4);
      cVar6 = param_1;
      pvVar1 = (void *)FUN_01046fc0();
      FUN_01044db0(pvVar1,iVar4,cVar6);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2));
  }
  if (param_1 != '\0') {
    pvVar1 = *(void **)((int)this + 0x17c);
    if (*(void **)((int)this + 0x17c) == (void *)0x0) {
      pvVar1 = this;
    }
    this_00 = (void *)FUN_00feb9f0();
    uVar3 = FUN_00febf80(this_00,(int)pvVar1);
    iVar4 = *(int *)((int)this + 0x104);
    local_c = (float)(uVar3 >> 0x10 & 0xff) * 0.003921569;
    uVar5 = 0;
    local_8 = (float)(uVar3 >> 8 & 0xff) * 0.003921569;
    local_4 = (float)(uVar3 & 0xff) * 0.003921569;
    pvVar1 = (void *)FUN_01046fc0();
    piVar2 = (int *)FUN_01045120(pvVar1,uVar5,iVar4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 5,&local_c,1);
    }
    iVar4 = *(int *)((int)this + 0x100);
    uVar3 = 0;
    pvVar1 = (void *)FUN_01046fc0();
    piVar2 = (int *)FUN_01045120(pvVar1,uVar3,iVar4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 5,&local_c,1);
    }
    uVar3 = 0;
    if (*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2 != 0) {
      do {
        iVar4 = *(int *)(*(int *)((int)this + 0x108) + uVar3 * 4);
        uVar5 = 0;
        pvVar1 = (void *)FUN_01046fc0();
        piVar2 = (int *)FUN_01045120(pvVar1,uVar5,iVar4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 5,&local_c,1);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c47cc0 @ 0x00c47cc0 (SporeApp(V2).c:1332687) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00c47cc0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined1 *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(int *)((int)this + 0x84) != param_1) {
    *(int *)((int)this + 0x84) = param_1;
    if (*(undefined2 **)((int)this + 0x14c) != *(undefined2 **)((int)this + 0x150)) {
      **(undefined2 **)((int)this + 0x14c) = 0;
      *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x14c);
    }
    if (*(undefined2 **)((int)this + 0x15c) != *(undefined2 **)((int)this + 0x160)) {
      **(undefined2 **)((int)this + 0x15c) = 0;
      *(undefined4 *)((int)this + 0x160) = *(undefined4 *)((int)this + 0x15c);
    }
    if (*(int *)((int)this + 0x84) == 3) {
      local_10 = 0x38cf2fd;
      LOCK();
      local_3c = 0;
      UNLOCK();
      local_40 = &PTR_FUN_013eb844;
      local_8 = 0;
      uStack_44 = 0xc47d4f;
      local_38 = this;
      piVar1 = (int *)SP_MessageServer();
      uStack_44 = 0;
      uStack_4c = local_10;
      puStack_48 = (undefined1 *)&local_40;
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      FUN_00421cf0(&uStack_4c);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_4c
#undef puStack_48
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_00c47d80 @ 0x00c47d80 (SporeApp(V2).c:1332732) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00c47d80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined1 *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(undefined2 **)(param_1 + 0x14c) != *(undefined2 **)(param_1 + 0x150)) {
    **(undefined2 **)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x14c);
  }
  if (*(undefined2 **)(param_1 + 0x15c) != *(undefined2 **)(param_1 + 0x160)) {
    **(undefined2 **)(param_1 + 0x15c) = 0;
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_1 + 0x15c);
  }
  local_10 = 0x38cf2fd;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  uStack_44 = 0xc47df0;
  local_38 = param_1;
  piVar1 = (int *)SP_MessageServer();
  uStack_44 = 0;
  uStack_4c = local_10;
  puStack_48 = (undefined1 *)&local_40;
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  return (undefined4)FUN_00421cf0(&uStack_4c);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_4c
#undef puStack_48
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_00c47e20 @ 0x00c47e20 (SporeApp(V2).c:1332772) [code_label, frame, vcall_this]
int FUN_00c47e20(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_00c4834a();
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  float *pfVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  void *pvVar10;
  int *piVar11;
  undefined1 uVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  float10 fVar17;
  uint *puVar18;
  int **ppiVar19;
#define cStack_7d GHIDRA_FVAR(char, 0x7d)
#define uStack_7c GHIDRA_FVAR(undefined1, 0x7c)
#define uStack_7b GHIDRA_FVAR(undefined1, 0x7b)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define pvStack_4c GHIDRA_FVAR(void *, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar13 = 0;
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  local_44 = this;
  FUN_01021300();
  local_50 = (void *)FUN_00b8de30(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
  pfVar6 = (float *)FUN_005c65e0((int)local_50);
  local_3c = *pfVar6;
  local_38 = pfVar6[1];
  local_34 = pfVar6[2];
  local_64 = 0.0;
  if (((*(int **)((int)this + 0x180) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x17706bf8,&local_54),
      cVar4 != '\0')) && (*(short *)((int)local_54 + 0x12) == 0xd)) {
    pfVar6 = (float *)FUN_0041ea70(local_54);
    local_64 = *pfVar6;
  }
  local_6c = 0.0;
  if (((*(int **)((int)this + 0x180) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707856,&local_54),
      cVar4 != '\0')) && (*(short *)((int)local_54 + 0x12) == 0xd)) {
    pfVar6 = (float *)FUN_0041ea70(local_54);
    local_6c = *pfVar6;
  }
  uVar14 = 0;
  if (((*(int **)((int)this + 0x180) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707858,&local_54),
      cVar4 != '\0')) && (*(short *)((int)local_54 + 0x12) == 9)) {
    puVar7 = FUN_0041e990(local_54);
    uVar14 = *puVar7;
  }
  uVar12 = 0;
  uStack_7c = 0;
  uStack_7b = 0;
  if (((*(int **)((int)this + 0x180) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707860,&local_54),
      cVar4 != '\0')) && (*(short *)((int)local_54 + 0x12) == 1)) {
    puVar7 = FUN_0041e920(local_54);
    uVar12 = *(undefined1 *)puVar7;
  }
  uStack_7b = uVar12;
  uVar12 = 0;
  if (((*(int **)((int)this + 0x180) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707859,&local_54),
      cVar4 != '\0')) && (*(short *)((int)local_54 + 0x12) == 1)) {
    puVar7 = FUN_0041e920(local_54);
    uVar12 = *(undefined1 *)puVar7;
  }
  uStack_7c = uVar12;
  cStack_7d = '\0';
  if (((*(int **)((int)this + 0x180) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707857,&local_54),
      cVar4 != '\0')) && (*(short *)((int)local_54 + 0x12) == 1)) {
    pcVar8 = (char *)FUN_0041e920(local_54);
    cStack_7d = *pcVar8;
  }
  fStack_68 = 3.4028235e+38;
  iStack_70 = 0;
  fStack_78 = -1.0;
  pvStack_4c = (void *)FUN_00b3d2a0();
  iStack_48 = FUN_01021370();
  uStack_18 = param_1[1];
  fStack_10 = -1.0;
  fStack_c = -1.0;
  fStack_8 = -1.0;
  uStack_14 = 0;
  uStack_4 = 0;
  uStack_1c = 0x1ff1;
  if (0.0 <= local_64) {
    fStack_10 = local_64;
  }
  if (0.0 < local_6c) {
    fStack_c = local_6c;
  }
  iVar9 = FUN_00ffbe50();
  fVar17 = FUN_00ffbfc0(iVar9);
  fStack_8 = (float)fVar17;
  ppiVar19 = &piStack_30;
  puVar18 = &uStack_1c;
  pfVar6 = &local_3c;
  piStack_30 = (int *)0x0;
  piStack_2c = (int *)0x0;
  uStack_28 = 0;
  uStack_4 = uVar14;
  pvVar10 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar10,pfVar6,puVar18,ppiVar19);
  iStack_74 = 0;
  uVar15 = (int)piStack_2c - (int)piStack_30 >> 2;
  local_6c = 0.0;
  local_54 = (undefined4 *)0x0;
  uStack_40 = uVar15;
  do {
    puVar7 = local_54;
    piVar11 = piStack_30;
    piVar1 = piStack_2c;
    if (iVar13 != 0) goto joined_r0x00c48390;
    local_64 = (float)FUN_00a68fb0(&DAT_01601760,uVar15);
    iStack_58 = 0;
    if (0 < (int)uVar15) {
      do {
        if ((iVar13 != 0) || ((int)uVar15 <= (int)local_6c)) break;
        pvVar10 = (void *)piStack_30[(int)local_64];
        bVar5 = FUN_00bb9af0(pvVar10,1);
        if ((!bVar5) &&
           ((((bVar5 = FUN_00bb9af0(pvVar10,0x40000), !bVar5 &&
              (bVar5 = FUN_00bb9af0(pvVar10,0x20000), !bVar5)) &&
             (uVar14 = FUN_00bb9ae0((int)pvVar10), (param_1[1] & 1 << ((byte)uVar14 & 0x1f)) != 0))
            && (local_50 != pvVar10)))) {
          pfVar6 = (float *)FUN_005c65e0((int)pvVar10);
          fStack_5c = (local_34 - pfVar6[2]) * (local_34 - pfVar6[2]) +
                      (local_38 - pfVar6[1]) * (local_38 - pfVar6[1]) +
                      (local_3c - *pfVar6) * (local_3c - *pfVar6);
          if (puVar7 == (undefined4 *)0x0) {
            uVar14 = FUN_00bb9c90((int)pvVar10);
            if ((char)uVar14 == '\0') goto LAB_00c4834a;
            local_6c = (float)((int)local_6c + 1);
          }
          else if (puVar7 == (undefined4 *)0x1) {
            uVar14 = FUN_00bb9c90((int)pvVar10);
            if ((char)uVar14 != '\0') goto LAB_00c4834a;
            FUN_00bb4af0(pvStack_4c,pvVar10,param_1);
          }
          piVar11 = FUN_00bba790((int)pvVar10);
          iVar9 = 0;
          iVar16 = piVar11[1] - *piVar11 >> 2;
          puVar7 = local_54;
          iVar13 = iStack_74;
          uVar15 = uStack_40;
          if (0 < iVar16) {
            do {
              puVar7 = local_54;
              iVar13 = iStack_74;
              uVar15 = uStack_40;
              if (iStack_74 != 0) break;
              iVar13 = *(int *)(*piVar11 + iVar9 * 4);
              iVar3 = iStack_74;
              if (((iVar13 != iStack_48) &&
                  ((*param_1 & 1 << ((byte)*(undefined4 *)(iVar13 + 0x28) & 0x1f)) != 0)) &&
                 (uVar14 = FUN_00b8dab0(iVar13), iVar3 = iStack_74,
                 (param_1[2] & 1 << ((byte)uVar14 & 0x1f)) != 0)) {
                fVar17 = (float10)(**(code **)(*local_44 + 0x184))((void *)(local_44), iVar13,&uStack_7c);
                fStack_60 = (float)fVar17;
                iVar3 = iStack_74;
                if ((float10)0 < fVar17) {
                  if (cStack_7d == '\0') {
                    iVar3 = iVar13;
                    if ((fStack_60 < 1.0) && (iVar3 = iStack_74, fStack_78 < fStack_60))
                    goto LAB_00c48331;
                  }
                  else if (fStack_60 == fStack_78) {
                    if (fStack_5c < fStack_68) {
                      fStack_68 = fStack_5c;
LAB_00c48331: ;
                      fStack_78 = fStack_60;
                      iVar3 = iStack_74;
                      iStack_70 = iVar13;
                    }
                  }
                  else if (fStack_78 < fStack_60) {
                    fStack_68 = fStack_5c;
                    goto LAB_00c48331;
                  }
                }
              }
              iStack_74 = iVar3;
              iVar9 = iVar9 + 1;
              puVar7 = local_54;
              iVar13 = iStack_74;
              uVar15 = uStack_40;
            } while (iVar9 < iVar16);
          }
        }
LAB_00c4834a: ;
        local_64 = (float)(((int)local_64 + 1) % (int)uVar15);
        iStack_58 = iStack_58 + 1;
      } while (iStack_58 < (int)uVar15);
    }
    local_54 = (undefined4 *)((int)puVar7 + 1);
  } while ((int)local_54 < 2);
  piVar11 = piStack_30;
  piVar1 = piStack_2c;
  if (iVar13 == 0) {
    iStack_74 = iStack_70;
    iVar13 = iStack_70;
  }
joined_r0x00c48390: ;
  for (; piVar2 = piStack_2c, piVar11 < piStack_2c; piVar11 = piVar11 + 1) {
    piStack_2c = piVar1;
    if ((int *)*piVar11 != (int *)0x0) {
      (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
    }
    piVar1 = piStack_2c;
    piStack_2c = piVar2;
  }
  if ((piStack_30 != (int *)0x0) && (piStack_30[-1] != 0)) {
    piStack_2c = piVar1;
    FUN_00f47380((int)piStack_30);
  }
  return iVar13;
}
#undef cStack_7d
#undef uStack_7c
#undef uStack_7b
#undef fStack_78
#undef iStack_74
#undef iStack_70
#undef local_6c
#undef fStack_68
#undef local_64
#undef fStack_60
#undef fStack_5c
#undef iStack_58
#undef local_54
#undef local_50
#undef pvStack_4c
#undef iStack_48
#undef local_44
#undef uStack_40
#undef local_3c
#undef local_38
#undef local_34
#undef piStack_30
#undef piStack_2c
#undef uStack_28
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef uStack_4

// FUN_00c48470 @ 0x00c48470 (SporeApp(V2).c:1333030) [vcall_this]
void FUN_00c48470(void *this, int *param_1)
{
  char cVar1;
  
  if (((*(int *)((int)this + 0x170) != 0) && (*(int *)((int)this + 0x16c) == 0)) ||
     ((param_1 != (int *)0x0 &&
      (((*param_1 == *(int *)((int)this + 0x170) && (param_1[1] == *(int *)((int)this + 0x174))) &&
       (param_1[2] == *(int *)((int)this + 0x178))))))) {
    cVar1 = (**(code **)(*(int *)this + 0x18c))((void *)(this));
    if (cVar1 == '\0') {
      *(undefined4 *)((int)this + 0x16c) = 0;
      FUN_00c47cc0(this,1);
    }
  }
  return;
}

// FUN_00c484e0 @ 0x00c484e0 (SporeApp(V2).c:1333050) [ci_lift, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
uint FUN_00c484e0_ghidra(int *param_1)
{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  void *this;
  undefined4 uVar5;
  
  piVar2 = FUN_00c451e0((int)param_1);
  if (((((param_1[0x23] == -1) || (piVar2 != (int *)0x0)) &&
       (cVar1 = (**(code **)(*param_1 + 0x160))((void *)(param_1)), cVar1 != '\0')) &&
      ((piVar2 = FUN_00c452a0((int)param_1), param_1[0x25] == -1 || (piVar2 != (int *)0x0)))) &&
     ((uVar3 = FUN_00b8d970(*(int *)(param_1[0x27] + 0x13c)), (char)uVar3 == '\0' &&
      ((param_1[0x7a] == 0 ||
       (uVar3 = FUN_00b8d970(*(int *)(param_1[0x7a] + 0x13c)), (char)uVar3 == '\0')))))) {
    piVar2 = FUN_00c451e0((int)param_1);
    uVar4 = (**(code **)(*param_1 + 0x164))((void *)(param_1));
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    uVar5 = 0x131a9f54;
    uVar4 = 0x7bac9736;
    *(int **)(DAT_016e0d08 + 0x1c) = piVar2;
    this = (void *)FUN_00b3d3e0();
    FUN_00dd8640(this,uVar4,uVar5);
  }
  uVar3 = FUN_00c47cc0(param_1,1);
  return uVar3 & 0xffffff00;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c485b0 @ 0x00c485b0 (SporeApp(V2).c:1333084) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c485b0_ghidra(void *param_1)
{
  return (undefined4)FUN_00c47cc0(param_1,2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c485c0 @ 0x00c485c0 (SporeApp(V2).c:1333093)
void FUN_00c485c0(void *param_1)
{
  FUN_00c47cc0(param_1,8);
  return;
}

// FUN_00c485d0 @ 0x00c485d0 (SporeApp(V2).c:1333102)
void FUN_00c485d0(void *param_1)
{
  FUN_00c47cc0(param_1,7);
  return;
}

// FUN_00c485e0 @ 0x00c485e0 (SporeApp(V2).c:1333111)
void FUN_00c485e0(void *param_1)
{
  FUN_00c47cc0(param_1,5);
  return;
}

// FUN_00c485f0 @ 0x00c485f0 (SporeApp(V2).c:1333120)
void FUN_00c485f0(void *param_1)
{
  FUN_00c47cc0(param_1,6);
  return;
}

// FUN_00c48600 @ 0x00c48600 (SporeApp(V2).c:1333129) [code_label, frame]
undefined4 FUN_00c48600(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  if (*(int *)(param_1 + 0x1e8) == 0) {
    return 0;
  }
  iVar1 = FUN_00b8de30(*(int *)(*(int *)(param_1 + 0x1e8) + 0x13c));
  piVar4 = (int *)0x0;
  if (iVar1 != 0) {
    iVar2 = FUN_00a68fb0(&DAT_01601760,2);
    *(int *)(param_1 + 0xf4) = iVar2;
    if (iVar2 == 0) {
      piVar4 = FUN_00bba790(iVar1);
      if (*piVar4 == piVar4[1]) return (uint)piVar4 & 0xffffff00;
      FUN_00ba95a0(&local_14,piVar4);
      FUN_01022530(&local_14);
      iVar1 = 1;
      if (local_14 != local_10) {
        while (*local_14 != *(int *)(*(int *)(param_1 + 0x1e8) + 0x13c)) {
          local_14 = local_14 + 1;
          iVar1 = iVar1 + 1;
          if (local_14 == local_10) {
            uVar3 = FUN_00ae6970((int *)&local_14);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
        }
        *(int *)(param_1 + 0xfc) = iVar1;
      }
      iVar2 = FUN_00ae6970((int *)&local_14);
    }
    else {
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        uVar3 = FUN_00c70880(*(int *)(param_1 + 0x1e8));
        *(undefined4 *)(param_1 + 0xf8) = uVar3;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return (uint)piVar4 & 0xffffff00;
}
#undef local_14
#undef local_10

// FUN_00c486f0 @ 0x00c486f0 (SporeApp(V2).c:1333182) [ci_lift, unknown_ret]
undefined4 FUN_00c486f0_ghidra(void *this, void *param_1)
{
  short sVar1;
  short *psVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  short *psVar6;
  
  piVar3 = FUN_00c452a0((int)this);
  if ((piVar3 != (int *)0x0) && (iVar4 = FUN_00c30c60((int)piVar3), iVar4 != 0)) {
    puVar5 = (undefined4 *)FUN_00bb9de0(iVar4);
    psVar2 = (short *)*puVar5;
    sVar1 = *psVar2;
    psVar6 = psVar2;
    while (sVar1 != 0) {
      psVar6 = psVar6 + 1;
      sVar1 = *psVar6;
    }
    FUN_00423650(param_1,psVar2,psVar2 + ((int)psVar6 - (int)psVar2 >> 1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c48740 @ 0x00c48740 (SporeApp(V2).c:1333209) [ci_lift, unknown_ret]
undefined4 FUN_00c48740_ghidra(void *this, void *param_1)
{
  short sVar1;
  short *psVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  short *psVar6;
  
  piVar3 = FUN_00c451e0((int)this);
  if ((piVar3 != (int *)0x0) && (iVar4 = FUN_00c30c60((int)piVar3), iVar4 != 0)) {
    puVar5 = (undefined4 *)FUN_00bb9de0(iVar4);
    psVar2 = (short *)*puVar5;
    sVar1 = *psVar2;
    psVar6 = psVar2;
    while (sVar1 != 0) {
      psVar6 = psVar6 + 1;
      sVar1 = *psVar6;
    }
    FUN_00423650(param_1,psVar2,psVar2 + ((int)psVar6 - (int)psVar2 >> 1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c487d0 @ 0x00c487d0 (SporeApp(V2).c:1333236) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
undefined4 FUN_00c487d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffb4;
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  short *psVar7;
  short *psVar8;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define auStack_28 GHIDRA_FARR(undefined4, [3], 0x28)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define auStack_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  uVar2 = (**(code **)(*param_1 + 0xa4))((void *)(param_1));
  *(int **)(DAT_016e0d08 + 0x18) = param_1;
  *(undefined4 *)(DAT_016e0d08 + 0x48) = uVar2;
  iVar3 = FUN_01021260();
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 0x13c);
  }
  FUN_00c452a0((int)param_1);
  piVar4 = FUN_00c451e0((int)param_1);
  FUN_006b5060(auStack_28);
  if ((int *)param_1[0x5f] != (int *)0x0) {
    param_1 = (int *)param_1[0x5f];
  }
  piVar5 = (int *)FUN_00aed4d0();
  FUN_00aed4d0();
  iVar3 = *piVar5;
  uVar6 = FUN_01021300();
  uVar2 = (**(code **)(iVar3 + 0x24))(auStack_14,piVar4,uVar6,uVar2,param_1);
  (**(code **)(unaff_EBP + 0xc))(unaff_ESI,uStack_10,uVar2);
  psVar7 = (short *)SP_cString_c_str((int)&stack0xffffffb4);
  sVar1 = *psVar7;
  psVar8 = psVar7;
  while (sVar1 != 0) {
    psVar8 = psVar8 + 1;
    sVar1 = *psVar8;
  }
  FUN_00423650(pvStack_1c,psVar7,psVar7 + ((int)psVar8 - (int)psVar7 >> 1));
  *(undefined4 **)(DAT_016e0d08 + 0x18) = auStack_28;
  *(undefined4 *)(DAT_016e0d08 + 0x48) = unaff_EDI;
  return (undefined4)SP_cString_cString((int *)&stack0xffffffb4);
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_28
#undef pvStack_1c
#undef auStack_14
#undef uStack_10
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c48900 @ 0x00c48900 (SporeApp(V2).c:1333293) [ci_lift, unknown_ret]
undefined4 FUN_00c48900_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)((int)this + 0x9c) != 0) {
    iVar1 = FUN_00b8de30(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_00bb9de0(iVar1);
      FUN_00423650(param_1,(void *)*puVar2,(undefined2 *)puVar2[1]);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c48940 @ 0x00c48940 (SporeApp(V2).c:1333311) [ci_lift, unknown_ret]
undefined4 FUN_00c48940_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(int *)((int)this + 0x9c) != 0) {
    puVar1 = (undefined4 *)FUN_00c707e0(*(int *)((int)this + 0x9c));
    if (puVar1 != param_1) {
      FUN_00423650(param_1,(void *)*puVar1,(undefined2 *)puVar1[1]);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c48c20 @ 0x00c48c20 (SporeApp(V2).c:1333327) [ci_lift, frame, reloc_const, unknown_ret]
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#undef DAT_016e0d08
#define DAT_0168e844 (*(int *)GIMG(0x168e844))
#define DAT_0168e848 (*(int *)GIMG(0x168e848))
#define DAT_0168e84c (*(int *)GIMG(0x168e84c))
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
undefined4 FUN_00c48c20_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  bool bVar2;
  bool bVar3;
  short *psVar4;
  undefined2 *puVar5;
  short *psVar6;
#define local_10 GHIDRA_FVAR(undefined2 *, 0x10)
#define local_c GHIDRA_FVAR(undefined2 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (((*(int *)((int)this + 0xa4) == DAT_0168e844) && (*(int *)((int)this + 0xa8) == DAT_0168e848))
     && (*(int *)((int)this + 0xac) == DAT_0168e84c)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  bVar2 = 0.0 < *(float *)((int)this + 0xa0);
  if (bVar3) {
    psVar4 = (short *)SP_cString_c_str((int)this + 0xb0);
    local_10 = (undefined2 *)0x0;
    local_c = (undefined2 *)0x0;
    local_8 = 0;
    FUN_00579a90(&local_10,psVar4);
    puVar5 = local_10;
    FUN_00429580(param_1,local_10,local_c);
    if ((2 < (int)(local_8 - (int)puVar5 & 0xfffffffeU)) && (puVar5 != (undefined2 *)0x0)) {
      FUN_00f47380((int)puVar5);
    }
    if (!bVar2) {
      return GHIDRA_UNKNOWN_RET;
    }
    puVar5 = (undefined2 *)SP_cString_c_str(((int)GIMG(0x168ef0c)));
    FUN_00429580(param_1,L" %s ",puVar5);
  }
  if (bVar2) {
    *(undefined4 *)(DAT_016e0d08 + 0x40) = *(undefined4 *)((int)this + 0xa0);
    psVar6 = (short *)SP_cString_c_str(((int)GIMG(0x168ef20)));
    sVar1 = *psVar6;
    psVar4 = psVar6;
    while (sVar1 != 0) {
      psVar4 = psVar4 + 1;
      sVar1 = *psVar4;
    }
    FUN_00429580(param_1,psVar6,psVar6 + ((int)psVar4 - (int)psVar6 >> 1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#undef DAT_016e0d08
#define DAT_0168e844 (*(undefined4 *)GIMG(0x168e844))
#define DAT_0168e848 (*(undefined4 *)GIMG(0x168e848))
#define DAT_0168e84c (*(undefined4 *)GIMG(0x168e84c))
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c48d40 @ 0x00c48d40 (SporeApp(V2).c:1333381) [ci_lift, vcall_this]
void FUN_00c48d40_ghidra(void *this, int *param_1)
{
  int *this_00;
  
  this_00 = (int *)((int)this + 0x14c);
  if (*(int *)((int)this + 0x14c) == *(int *)((int)this + 0x150)) {
    (**(code **)(*(int *)this + 0xf8))((void *)(this));
    FUN_00c487d0(this);
    if (param_1 != this_00) {
      FUN_00423650(this_00,(void *)*param_1,(undefined2 *)param_1[1]);
    }
  }
  else if (this_00 != param_1) {
    FUN_00423650(param_1,(void *)*this_00,*(undefined2 **)((int)this + 0x150));
    return;
  }
  return;
}

// FUN_00c48db0 @ 0x00c48db0 (SporeApp(V2).c:1333403) [ci_lift, vcall_this]
void FUN_00c48db0_ghidra(int *param_1)
{
  char cVar1;
  
  if (param_1[0x21] == 3) {
    cVar1 = (**(code **)(*param_1 + 0xf8))((void *)(param_1));
    if (cVar1 == '\0') {
      FUN_00c487d0(param_1);
      return;
    }
    FUN_00c487d0(param_1);
  }
  return;
}

// FUN_00c48e00 @ 0x00c48e00 (SporeApp(V2).c:1333421) [ci_lift, vcall_this]
void FUN_00c48e00_ghidra(int *param_1)
{
  char cVar1;
  
  if (param_1[0x21] == 3) {
    cVar1 = (**(code **)(*param_1 + 0xf8))((void *)(param_1));
    if (cVar1 == '\0') {
      FUN_00c487d0(param_1);
      return;
    }
    FUN_00c487d0(param_1);
  }
  return;
}

// FUN_00c48e50 @ 0x00c48e50 (SporeApp(V2).c:1333439) [ci_lift, unknown_ret]
undefined4 FUN_00c48e50_ghidra(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x138);
  if (puVar1 < *(undefined4 **)((int)this + 0x13c)) {
    *(undefined4 **)((int)this + 0x138) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x134),puVar1,&param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c48e90 @ 0x00c48e90 (SporeApp(V2).c:1333460)
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(int *)GIMG(0x168e844))
#define DAT_0168e848 (*(int *)GIMG(0x168e848))
#define DAT_0168e84c (*(int *)GIMG(0x168e84c))
undefined4 * FUN_00c48e90(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  
  FUN_00b18660(param_1);
  param_1[0xd] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0146d180;
  param_1[1] = &PTR_LAB_0146d16c;
  param_1[0xd] = &PTR_LAB_0146d15c;
  FUN_00b63890(param_1 + 0xe);
  FUN_00b63890(param_1 + 0x16);
  *param_1 = &PTR_FUN_0146d1f8;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146fbe8;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x23] = 0xffffffff;
  param_1[0x24] = 0;
  param_1[0x25] = 0xffffffff;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = DAT_0168e844;
  param_1[0x2a] = DAT_0168e848;
  param_1[0x2b] = DAT_0168e84c;
  FUN_006b5060(param_1 + 0x2c);
  param_1[0x31] = 0xffffffff;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0xffffffff;
  param_1[0x3e] = 0xffffffff;
  param_1[0x3f] = 0xffffffff;
  param_1[0x40] = 0xffffffff;
  param_1[0x41] = 0xffffffff;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x52] = 0xffffffff;
  param_1[0x53] = &_Src_01667bac;
  param_1[0x54] = &_Src_01667bac;
  param_1[0x55] = &DAT_01667bae;
  param_1[0x57] = &_Src_01667bac;
  param_1[0x58] = &_Src_01667bac;
  param_1[0x59] = &DAT_01667bae;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  *(undefined1 *)(param_1 + 99) = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  FUN_0041e4d0(param_1 + 0x47,5);
  _Src = (void *)param_1[0x4e];
  _Dst = (void *)param_1[0x4d];
  memcpy(_Dst,_Src,0);
  param_1[0x4e] = param_1[0x4e] + ((int)_Src - (int)_Dst >> 2) * -4;
  return param_1;
}
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(undefined4 *)GIMG(0x168e844))
#define DAT_0168e848 (*(undefined4 *)GIMG(0x168e848))
#define DAT_0168e84c (*(undefined4 *)GIMG(0x168e84c))

// FUN_00c490e0 @ 0x00c490e0 (SporeApp(V2).c:1333555) [ci_lift, regvars, stackref, vcall_this]
void FUN_00c490e0_ghidra(void *this, undefined4 param_1)
{
  undefined4 stack0xfffffff8;
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  
  cVar2 = (**(code **)(*(int *)this + 0x154))((void *)(this), param_1);
  if (cVar2 == '\0') {
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), (int)this + 0x34,param_1);
    puVar1 = *(undefined4 **)((int)this + 0x1d4);
    if (puVar1 < *(undefined4 **)((int)this + 0x1d8)) {
      *(undefined4 **)((int)this + 0x1d4) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_1;
        return;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x1d0),puVar1,(undefined4 *)&stack0xfffffff8);
    }
  }
  return;
}

// FUN_00c49140 @ 0x00c49140 (SporeApp(V2).c:1333583) [ci_lift, unknown_ret]
undefined4 FUN_00c49140_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00c452a0((int)this);
  if (piVar1 != (int *)0x0) {
    FUN_00c30c80((int)piVar1);
    FUN_005c65e0((int)piVar1);
    FUN_0041e050(param_1,&DAT_013f5c04);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c49180 @ 0x00c49180 (SporeApp(V2).c:1333599) [ci_lift, unknown_ret]
undefined4 FUN_00c49180_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00c451e0((int)this);
  if (piVar1 != (int *)0x0) {
    FUN_00c30c80((int)piVar1);
    FUN_005c65e0((int)piVar1);
    FUN_0041e050(param_1,&DAT_013f5c04);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c491c0 @ 0x00c491c0 (SporeApp(V2).c:1333615) [frame, reloc_const, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
undefined4 FUN_00c491c0(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  short *psVar6;
#define awStack_80 GHIDRA_FARR(wchar_t, [64], 0x80)
  
  if (param_1 == -0x5a6c78b2) {
    if (*(int *)((int)this + 0x1e8) != 0) {
      iVar1 = FUN_00b8de30(*(int *)(*(int *)((int)this + 0x1e8) + 0x13c));
      param_1 = 0;
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)FUN_00bb9de0(iVar1);
        piVar3 = FUN_00423650(param_2,(void *)*puVar2,(undefined2 *)puVar2[1]);
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
    }
  }
  else {
    if (param_1 != -0x5b661d10) {
      if (param_1 == -0x350c91b6) {
        uVar4 = FUN_00c48900(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == -0x74f14a9c) {
        uVar4 = FUN_00c48940(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == 0x200cc87d) {
        uVar4 = (**(code **)(*(int *)this + 0xb4))((void *)(this), param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == -0x1cddb27c) {
        uVar4 = FUN_00c48c20(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == 0x68e2e9c6) {
        uVar4 = FUN_00c49140(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == -0x3d1013c1) {
        uVar4 = FUN_00c486f0(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == -0x4cfe18e) {
        uVar4 = FUN_00c49180(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == 0x4434801b) {
        uVar4 = FUN_00c48740(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (param_1 == -0x7a0af009) {
        if ((*(uint *)((int)this + 0x130) >> 1 & 1) != 0) {
          uVar4 = (**(code **)(*(int *)this + 0xcc))((void *)(this), 0,param_2);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else if (param_1 == -0x7a0af00c) {
        if ((*(uint *)((int)this + 0x130) >> 1 & 1) != 0) {
          uVar4 = (**(code **)(*(int *)this + 0xcc))((void *)(this), 1,param_2);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else if (param_1 == 0x3eae770b) {
        if ((*(uint *)((int)this + 0x130) >> 1 & 1) != 0) {
          uVar4 = (**(code **)(*(int *)this + 0xd0))((void *)(this), param_2);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else if (param_1 == 0x4bf8f3dc) {
        if ((*(uint *)((int)this + 0x130) >> 1 & 1) != 0) {
          uVar4 = (**(code **)(*(int *)this + 0xd4))((void *)(this), param_2);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else {
        if (param_1 != 0x53f90032) {
          if (param_1 == -0x2e3c2d88) {
            if ((*(uint *)((int)this + 0x130) >> 2 & 1) != 0) {
              uVar4 = (**(code **)(*(int *)this + 0xdc))((void *)(this), param_2);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
          else {
            if (param_1 != 0x39e8da5f) {
              if (param_1 == -0x2e31621d) {
                uVar5 = (**(code **)(*(int *)this + 0xac))((void *)(this));
                FUN_00881730(0,(int)(((ulonglong)uVar5 / 1000) / 0x3c),
                             (int)(((ulonglong)uVar5 / 1000) % 0x3c),awStack_80,0x40,((int)GIMG(0x146d3bc)));
                uVar4 = FUN_005c3d90(param_2,awStack_80);
                return CONCAT31((int3)((uint)uVar4 >> 8),1);
              }
              if (param_1 == 0x22e33d08) {
                *(float *)(DAT_016e0d08 + 0x40) = (float)*(int *)((int)this + 0x184);
              }
              else {
                if ((param_1 != -0x5261a15e) && (param_1 != -0x3dd2dddf)) {
                  return param_1 & 0xffffff00;
                }
                *(float *)(DAT_016e0d08 + 0x40) = (float)*(int *)((int)this + 0x188);
              }
              psVar6 = (short *)SP_cString_c_str(((int)GIMG(0x168ef20)));
              param_1 = FUN_005c3d90(param_2,psVar6);
              goto LAB_00c495aa;
            }
            if ((*(uint *)((int)this + 0x130) >> 2 & 1) != 0) {
              uVar4 = (**(code **)(*(int *)this + 0xe0))((void *)(this), param_2);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
          uVar4 = FUN_005c3d90(param_2,L"ERROR: PLANET NAME IS NOT HIDDEN");
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if ((*(uint *)((int)this + 0x130) >> 1 & 1) != 0) {
          uVar4 = (**(code **)(*(int *)this + 0xd8))((void *)(this), param_2);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      uVar4 = FUN_005c3d90(param_2,L"ERROR: STAR NAME IS NOT HIDDEN");
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    if (*(int *)((int)this + 0x1e8) != 0) {
      param_1 = FUN_00c707e0(*(int *)((int)this + 0x1e8));
      if ((undefined4 *)param_1 != param_2) {
        piVar3 = FUN_00423650(param_2,*(void **)param_1,*(undefined2 **)(param_1 + 4));
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
    }
  }
LAB_00c495aa: ;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef awStack_80
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c495c0 @ 0x00c495c0 (SporeApp(V2).c:1333755) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00c495c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00b1fc43();
  extern uint LAB_00c496b4();
  undefined4 stack0xffffffe0;
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *unaff_EBP;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int unaff_EDI;
  int iVar12;
  int iVar13;
#define auStack_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  iVar8 = 0;
  piVar4 = FUN_00c451e0(param_1);
  if (piVar4 != (int *)0x0) {
    iVar8 = piVar4[0x15];
  }
  if (*(int **)(param_1 + 0x180) == (int *)0x0) {
    return;
  }
  puVar7 = (undefined1 *)0x7895f232;
  if (iVar8 == 1) {
    puVar10 = (undefined1 *)0xefc800f5;
LAB_00c4960e: ;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), puVar10);
    if (cVar3 != '\0') {
      puVar7 = puVar10;
    }
  }
  else {
    if (iVar8 == 2) {
      puVar10 = &LAB_00b1fc43;
      goto LAB_00c4960e;
    }
    if (iVar8 == 3) {
      puVar10 = (undefined1 *)0xb3fef39a;
      goto LAB_00c4960e;
    }
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), puVar7);
  if (cVar3 == '\0') {
    return;
  }
  if (*(int **)(param_1 + 0x180) == (int *)0x0) {
    return;
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), puVar7,auStack_18);
  if (cVar3 == '\0') {
    return;
  }
  if (*(short *)((int)unaff_EBP + 0x12) != 9) {
    return;
  }
  piVar4 = FUN_0041e990(unaff_EBP);
  iVar6 = *piVar4;
  if (iVar6 < 1) {
    return;
  }
  uVar11 = 0x828f44dc;
  if (iVar8 == 1) {
    uVar9 = 0xeaaaac60;
  }
  else if (iVar8 == 2) {
    uVar9 = 0x8aa0ab86;
  }
  else {
    if (iVar8 != 3) goto LAB_00c496b4;
    uVar9 = 0x1625a62d;
  }
  cVar3 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), uVar9);
  if (cVar3 != '\0') {
    uVar11 = uVar9;
  }
LAB_00c496b4: ;
  cVar3 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), uVar11);
  if (cVar3 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x180) + 0x28))((void *)(*(int *)(param_1 + 0x180)), uVar11);
    if ((*(ushort *)(puVar5 + 4) & 0x30) == 0) {
      if (*(short *)((int)puVar5 + 0x12) == 0) {
        return;
      }
      iVar8 = 1;
    }
    else {
      iVar8 = puVar5[2];
      if (iVar8 < 1) {
        return;
      }
    }
    if ((*(ushort *)(puVar5 + 4) & 0x30) == 0) {
      puVar5 = (undefined4 *)(-(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5);
    }
    else {
      puVar5 = (undefined4 *)*puVar5;
    }
    if (0 < iVar8) {
      iVar12 = iVar8;
      iVar13 = iVar8;
      do {
        puVar1 = *(undefined4 **)(param_1 + 0x120);
        uVar11 = *puVar5;
        auStack_18[0] = 0;
        if (puVar1 < *(undefined4 **)(param_1 + 0x124)) {
          *(undefined4 **)(param_1 + 0x120) = puVar1 + 3;
          iVar8 = iVar12;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = uVar11;
            puVar1[1] = 0;
            puVar1[2] = 0;
          }
        }
        else {
          FUN_004e3e10((void *)(param_1 + 0x11c),puVar1,(undefined4 *)&stack0xffffffe0);
        }
        puVar5 = puVar5 + 3;
        iVar13 = iVar13 + -1;
        iVar6 = unaff_EDI;
      } while (iVar13 != 0);
    }
    iVar8 = iVar8 - iVar6;
    if (0 < iVar8) {
      do {
        uVar2 = (*(int *)(param_1 + 0x120) - *(int *)(param_1 + 0x11c)) / 0xc;
        iVar6 = FUN_00a68fb0(&DAT_01601760,uVar2);
        if (iVar6 != uVar2 - 1) {
          puVar5 = (undefined4 *)(*(int *)(param_1 + 0x11c) + uVar2 * 0xc);
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x11c) + iVar6 * 0xc);
          *puVar1 = *puVar5;
          puVar1[1] = puVar5[1];
          puVar1[2] = puVar5[2];
        }
        *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + -0xc;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  return;
}
#undef auStack_18

// FUN_00c49800 @ 0x00c49800 (SporeApp(V2).c:1333904) [ci_lift]
void FUN_00c49800_ghidra(undefined4 *param_1)
{
  FUN_0041e050(param_1,&_Format_013f01bc);
  return;
}

// FUN_00c498e0 @ 0x00c498e0 (SporeApp(V2).c:1333913) [ci_lift, frame, regvars, vcall_this]
uint FUN_00c498e0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x60);
  char param_1 = (char)param_1_;
  int iVar1;
  void *pvVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 uVar8;
  int unaff_ESI;
  int unaff_EDI;
  int iVar9;
  char cVar10;
#define uStack_60 GHIDRA_FVAR(undefined8, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define afStack_58 GHIDRA_FARR(float, [2], 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define pfStack_28 GHIDRA_FVAR(float *, 0x28)
#define pfStack_24 GHIDRA_FVAR(float *, 0x24)
  
  fStack_2c = (float)(**(code **)(*(int *)this + 0x158))((void *)(this));
  if ((SUB41(fStack_2c,0) == '\0') &&
     ((param_1 != '\0' ||
      (fStack_2c = (float)(*(uint *)((int)this + 0x130) >> 1), ((uint)fStack_2c & 1) == 0)))) {
    for (iVar1 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2; iVar1 != 0;
        iVar1 = iVar1 + -1) {
      iVar9 = *(int *)(*(int *)((int)this + 0x10c) + -4);
      cVar10 = '\0';
      pvVar2 = (void *)FUN_01046fc0();
      FUN_01045a60(pvVar2,iVar9,cVar10);
      *(int *)((int)this + 0x10c) = *(int *)((int)this + 0x10c) + -4;
    }
    fStack_2c = *(float *)((int)this + 0x9c);
    if ((fStack_2c != 0.0) && (*(int *)((int)this + 0x1e8) != 0)) {
      afStack_58[0] = (float)FUN_00b8de30(*(int *)((int)fStack_2c + 0x13c));
      fStack_2c = 0.0;
      if ((afStack_58[0] != 0.0) &&
         ((fVar3 = (float)FUN_00b8de30(*(int *)(*(int *)((int)this + 0x1e8) + 0x13c)),
          fStack_2c = fVar3, fVar3 != 0.0 && (fVar3 != afStack_58[0])))) {
        iVar1 = *(int *)((int)this + 0x104);
        if (iVar1 != -1) {
          cVar10 = '\0';
          pvVar2 = (void *)FUN_01046fc0();
          FUN_01045a60(pvVar2,iVar1,cVar10);
          *(undefined4 *)((int)this + 0x104) = 0xffffffff;
        }
        iVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0x463329e);
        iVar1 = (-(uint)(iVar1 != 0) & 0xad67641f) + 0x9d157d80;
        iVar9 = 0x166521a5;
        fVar4 = fVar3;
        pvVar2 = (void *)FUN_01046fc0();
        fVar4 = (float)FUN_010458f0(pvVar2,(uint)fVar4,iVar9,iVar1);
        if (fVar4 != 0.0) {
          cVar10 = '\0';
          afStack_58[0] = fVar4;
          pvVar2 = (void *)FUN_01046fc0();
          FUN_01044d70(pvVar2,(int)fVar4,cVar10);
          push_back_0173a0((void *)((int)this + 0x108),afStack_58);
        }
        if (param_1 != '\0') {
          fStack_5c = fVar3;
        }
        iVar9 = 0x49ca7b6;
        iVar1 = 0x166521a5;
        fVar3 = fStack_5c;
        afStack_58[0] = fStack_5c;
        pvVar2 = (void *)FUN_01046fc0();
        iVar1 = FUN_010458f0(pvVar2,(uint)fVar3,iVar1,iVar9);
        *(int *)((int)this + 0x104) = iVar1;
        uVar6 = *(uint *)((int)fStack_5c + 0x70);
        pvVar2 = (void *)FUN_01046fc0();
        piVar5 = (int *)FUN_01045120(pvVar2,uVar6,iVar1);
        iVar1 = *(int *)((int)this + 0x104);
        cVar10 = '\0';
        pvVar2 = (void *)FUN_01046fc0();
        FUN_01044d70(pvVar2,iVar1,cVar10);
        uVar6 = FUN_00c472c0((int)this);
        SP_ColorU32ToRGB(&fStack_2c,uVar6);
        (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 5,&fStack_2c,1);
        pfVar7 = (float *)FUN_005c65e0((int)fStack_5c);
        fStack_50 = *pfVar7;
        fStack_4c = pfVar7[1];
        fStack_48 = pfVar7[2];
        pfVar7 = (float *)FUN_005c65e0(unaff_EDI);
        fStack_40 = pfVar7[1] - fStack_4c;
        fStack_3c = pfVar7[2] - fStack_48;
        fStack_44 = *pfVar7 - fStack_50;
        iVar1 = (int)(longlong)
                     ROUND(SQRT(fStack_44 * fStack_44 +
                                fStack_3c * fStack_3c + fStack_40 * fStack_40) * 10.0);
        iVar9 = iVar1 + 1;
        fStack_2c = 0.0;
        pfStack_28 = (float *)0x0;
        pfStack_24 = (float *)0x0;
        iVar1 = iVar1 + 2;
        FUN_004e0880(&fStack_2c,iVar1 * 0xc);
        afStack_58[0] = (float)iVar9;
        if (iVar9 < 0) {
          afStack_58[0] = afStack_58[0] + 4.2949673e+09;
        }
        afStack_58[0] = 1.0 / afStack_58[0];
        fVar3 = fStack_44 * afStack_58[0];
        fVar4 = fStack_40 * afStack_58[0];
        afStack_58[0] = fStack_3c * afStack_58[0];
        for (iVar9 = iVar1; iVar9 != 0; iVar9 = iVar9 + -1) {
          if (pfStack_28 < pfStack_24) {
            pfVar7 = pfStack_28 + 1;
            if (pfStack_28 != (float *)0x0) {
              *pfStack_28 = fStack_50;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_013340(&fStack_2c,pfStack_28,&fStack_50);
            pfVar7 = pfStack_28;
          }
          pfStack_28 = pfVar7;
          if (pfStack_28 < pfStack_24) {
            pfVar7 = pfStack_28 + 1;
            if (pfStack_28 != (float *)0x0) {
              *pfStack_28 = fStack_4c;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_013340(&fStack_2c,pfStack_28,&fStack_4c);
            pfVar7 = pfStack_28;
          }
          pfStack_28 = pfVar7;
          if (pfStack_28 < pfStack_24) {
            pfVar7 = pfStack_28 + 1;
            if (pfStack_28 != (float *)0x0) {
              *pfStack_28 = fStack_48;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_013340(&fStack_2c,pfStack_28,&fStack_48);
            pfVar7 = pfStack_28;
          }
          pfStack_28 = pfVar7;
          fStack_50 = fVar3 + fStack_50;
          fStack_4c = fVar4 + fStack_4c;
          fStack_48 = afStack_58[0] + fStack_48;
        }
        iVar9 = *(int *)((int)this + 0x104);
        uVar6 = *(uint *)(unaff_ESI + 0x70);
        pvVar2 = (void *)FUN_01046fc0();
        piVar5 = (int *)FUN_01045120(pvVar2,uVar6,iVar9);
        fVar3 = fStack_2c;
        if (piVar5 != (int *)0x0) {
          uVar8 = (**(code **)(*piVar5 + 0x44))((void *)(piVar5), 0xd,fStack_2c,iVar1 * 3);
          if ((fVar3 != 0.0) && (*(int *)((int)fVar3 - 4) != 0)) {
            uVar8 = FUN_00f47380((int)fVar3);
          }
          return CONCAT31((int3)((uint)uVar8 >> 8),1);
        }
        if ((fStack_2c != 0.0) && (*(int *)((int)fStack_2c - 4) != 0)) {
          fStack_2c = (float)FUN_00f47380((int)fStack_2c);
        }
      }
    }
  }
  return (uint)fStack_2c & 0xffffff00;
}
#undef uStack_60
#undef fStack_5c
#undef afStack_58
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_2c
#undef pfStack_28
#undef pfStack_24

// FUN_00c49d10 @ 0x00c49d10 (SporeApp(V2).c:1334086) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c49d10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  float *pfVar1;
  void *pvVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int unaff_EBX;
  uint uVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  char cVar11;
  int iVar12;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int *)(param_1 + 0xc4) == 0) {
    uVar5 = **(uint **)(param_1 + 0xe0);
    local_14 = *(float *)(param_1 + 200) + 0.5;
    iVar12 = -0x48caa4b9;
    local_18 = (float)(int)ROUND(*(float *)(param_1 + 200) - 0.5);
    iVar8 = 0x166521a5;
    local_1c = (float)(int)ROUND(local_14);
    uVar7 = uVar5;
    pvVar2 = (void *)FUN_01046fc0();
    iVar8 = FUN_010458f0(pvVar2,uVar7,iVar8,iVar12);
    iVar10 = 0x7ec3db0a;
    iVar12 = 0x166521a5;
    uVar7 = uVar5;
    local_10[0] = iVar8;
    pvVar2 = (void *)FUN_01046fc0();
    local_14 = (float)FUN_010458f0(pvVar2,uVar7,iVar12,iVar10);
    if ((iVar8 != 0) && (local_14 != 0.0)) {
      uVar7 = *(uint *)(uVar5 + 0x70);
      iVar12 = iVar8;
      pvVar2 = (void *)FUN_01046fc0();
      piVar4 = (int *)FUN_01045120(pvVar2,uVar7,iVar12);
      cVar11 = '\0';
      pvVar2 = (void *)FUN_01046fc0();
      FUN_01044d70(pvVar2,iVar8,cVar11);
      push_back_0173a0((void *)(param_1 + 0x108),local_10);
      (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 1,&local_1c);
      uVar5 = *(uint *)(uVar5 + 0x70);
      iVar8 = unaff_EBX;
      pvVar2 = (void *)FUN_01046fc0();
      piVar6 = (int *)FUN_01045120(pvVar2,uVar5,iVar8);
      cVar11 = '\0';
      pvVar2 = (void *)FUN_01046fc0();
      FUN_01044d70(pvVar2,unaff_EBX,cVar11);
      push_back_0173a0((void *)(param_1 + 0x108),(undefined4 *)&stack0xffffffe0);
      (**(code **)(*piVar6 + 0x44))((void *)(piVar6), 1,&stack0xffffffdc,1);
      if (*(int *)(param_1 + 0x17c) != 0) {
        param_1 = *(int *)(param_1 + 0x17c);
      }
      pvVar2 = (void *)FUN_00feb9f0();
      uVar5 = FUN_00febf80(pvVar2,param_1);
      SP_ColorU32ToRGB((float *)&stack0xffffffdc,uVar5);
      (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 5,&stack0xffffffdc,1);
      (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 5,&stack0xffffffd0,1);
    }
  }
  else if (*(int *)(param_1 + 0xc4) == 1) {
    uVar5 = **(uint **)(param_1 + 0xe0);
    iVar12 = -0x48caa4b9;
    iVar8 = 0x166521a5;
    uVar7 = uVar5;
    pvVar2 = (void *)FUN_01046fc0();
    fVar3 = (float)FUN_010458f0(pvVar2,uVar7,iVar8,iVar12);
    if (fVar3 != 0.0) {
      uVar5 = *(uint *)(uVar5 + 0x70);
      fVar9 = fVar3;
      local_14 = fVar3;
      pvVar2 = (void *)FUN_01046fc0();
      piVar4 = (int *)FUN_01045120(pvVar2,uVar5,(int)fVar9);
      cVar11 = '\0';
      fVar9 = fVar3;
      pvVar2 = (void *)FUN_01046fc0();
      FUN_01044d70(pvVar2,(int)fVar9,cVar11);
      pfVar1 = *(float **)(param_1 + 0x10c);
      if (pfVar1 < *(float **)(param_1 + 0x110)) {
        *(float **)(param_1 + 0x10c) = pfVar1 + 1;
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = fVar3;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(param_1 + 0x108),pfVar1,&local_14);
      }
      local_18 = *(float *)(param_1 + 200);
      (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 1);
      if (*(int *)(param_1 + 0x17c) != 0) {
        param_1 = *(int *)(param_1 + 0x17c);
      }
      pvVar2 = (void *)FUN_00feb9f0();
      uVar5 = FUN_00febf80(pvVar2,param_1);
      SP_ColorU32ToRGB(&local_18,uVar5);
      (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 5,&local_18,1);
      return;
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_00c49f90 @ 0x00c49f90 (SporeApp(V2).c:1334196) [vcall_this]
void FUN_00c49f90(int *param_1)
{
  int *piVar1;
  void *_Dst;
  void *_Src;
  
  if ((char)param_1[0x22] == '\0') {
    (**(code **)(*param_1 + 0x84))((void *)(param_1));
  }
  param_1[0x23] = -1;
  param_1[0x25] = -1;
  piVar1 = (int *)param_1[0x24];
  if (piVar1 != (int *)0x0) {
    param_1[0x24] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x26];
  if (piVar1 != (int *)0x0) {
    param_1[0x26] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x27];
  if (piVar1 != (int *)0x0) {
    param_1[0x27] = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x7a];
  if (piVar1 != (int *)0x0) {
    param_1[0x7a] = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  _Dst = (void *)param_1[0x33];
  _Src = (void *)param_1[0x34];
  memcpy(_Dst,_Src,0);
  param_1[0x34] = param_1[0x34] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00e25bd0(param_1 + 0x38,(int *)param_1[0x38],(int *)param_1[0x39]);
  FUN_0050f740(param_1 + 0x47,(undefined4 *)param_1[0x47],(undefined4 *)param_1[0x48]);
  piVar1 = (int *)param_1[0x60];
  if (piVar1 != (int *)0x0) {
    param_1[0x60] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x79];
  if (piVar1 != (int *)0x0) {
    param_1[0x79] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    param_1[0xb] = 0;
                    // WARNING: Could not recover jumptable at 0x00c4a0b3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c4a0c0 @ 0x00c4a0c0 (SporeApp(V2).c:1334257) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(int *)GIMG(0x168e844))
#define DAT_0168e848 (*(int *)GIMG(0x168e848))
#define DAT_0168e84c (*(int *)GIMG(0x168e84c))
undefined4 FUN_00c4a0c0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00c4a156();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar6;
  float10 fVar7;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  fVar7 = FUN_00c453b0((int)param_1);
  local_10 = (int *)ghidra_f2p((float)fVar7);
  FUN_00c45760(param_1,&local_c);
  if (((local_c != DAT_0168e844) || (local_8 != DAT_0168e848)) ||
     (bVar3 = false, local_4 != DAT_0168e84c)) {
    bVar3 = true;
  }
  bVar1 = false;
  bVar2 = false;
  if ((ghidra_p2f((void *)(local_10)) <= 0.0) || (iVar6 = 0x32, !bVar3)) {
    iVar6 = 100;
  }
  if (ghidra_p2f((void *)(local_10)) > 0.0) {
    iVar4 = FUN_00a68fb0(&DAT_01601760,100);
    bVar1 = iVar4 < iVar6;
    if (bVar1) goto LAB_00c4a156;
  }
  iVar6 = 100;
LAB_00c4a156: ;
  if (bVar3) {
    iVar4 = FUN_00a68fb0(&DAT_01601760,100);
    bVar2 = iVar4 < iVar6;
  }
  if (((bVar1) && (param_1[0x28] = (int)local_10, param_1[0x27] != 0)) && (param_1[0x7a] != 0)) {
    iVar6 = (**(code **)(*param_1 + 0xec))((void *)(param_1));
    param_1[0x28] = (int)((float)(iVar6 * 2) + (float)param_1[0x28]);
  }
  if (bVar2) {
    param_1[0x29] = local_c;
    param_1[0x2a] = local_8;
    param_1[0x2b] = local_4;
    piVar5 = (int *)PropertyManager();
    (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), param_1[0x29],0x30608f0b,&local_10);
    FUN_006a1360(local_10,0x3068d95d,param_1 + 0x2c,unaff_ESI,unaff_EBP);
  }
  FUN_00c495c0((int)param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(undefined4 *)GIMG(0x168e844))
#define DAT_0168e848 (*(undefined4 *)GIMG(0x168e848))
#define DAT_0168e84c (*(undefined4 *)GIMG(0x168e84c))

// FUN_00c4a220 @ 0x00c4a220 (SporeApp(V2).c:1334315) [code_label, frame, vcall_this]
undefined4 FUN_00c4a220(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00c4a4d5();
  extern uint LAB_00c4a4ea();
  extern uint LAB_00c4a5e3();
  extern uint LAB_00c4a5f8();
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  void *this;
  undefined4 uVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  float10 fVar11;
  uint *puVar12;
  int **ppiVar13;
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FARR(uint, [4], 0x1c)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar10 = 0;
  if (*(int *)(param_1 + 0x1e8) == 0) {
    return 0;
  }
  piVar2 = (int *)FUN_00b8de30(*(int *)(*(int *)(param_1 + 0x1e8) + 0x13c));
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  local_44 = (int *)0x40000000;
  piVar9 = (int *)0x40000000;
  local_3c = piVar2;
  if (((*(int **)(param_1 + 0x180) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0x6f1f48ff,&local_40),
      piVar9 = local_44, cVar1 != '\0')) && (*(short *)((int)local_40 + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_40);
    piVar9 = (int *)*puVar3;
  }
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  local_28 = 0;
  local_1c[0] = 0x1fff;
  local_1c[1] = 0x3f;
  local_1c[2] = 0;
  local_1c[3] = 0xbf800000;
  local_c = (int *)0xbf800000;
  local_8 = 0xbf800000;
  local_4 = 0;
  if (0.0 < ghidra_p2f((void *)(piVar9))) {
    local_c = piVar9;
  }
  ppiVar13 = &local_30;
  puVar12 = local_1c;
  pfVar4 = (float *)FUN_005c65e0((int)piVar2);
  this = (void *)FUN_00b3d2a0();
  FUN_00bb1080(this,pfVar4,puVar12,ppiVar13);
  FUN_00b96130((int)local_30,local_2c,&DAT_01601760);
  piStack_54 = (int *)0x0;
  iStack_58 = -1;
  piStack_34 = local_2c;
  piVar2 = local_30;
  if (local_30 == local_2c) {
LAB_00c4a4ea: ;
    piVar2 = (int *)0x0;
    if (*(int *)(param_1 + 0x9c) == 0) goto LAB_00c4a5f8;
    if ((piStack_54 == (int *)0x0) || (iStack_58 == 0)) {
      puVar3 = *(undefined4 **)(param_1 + 0xd0);
      piStack_34 = piVar2;
      if (puVar3 < *(undefined4 **)(param_1 + 0xd4)) {
        *(undefined4 **)(param_1 + 0xd0) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
        }
      }
      else {
        FUN_00b96600((void *)(param_1 + 0xcc),puVar3,&piStack_34);
      }
      piVar2 = (int *)FUN_00b8de30(*(int *)(*(int *)(param_1 + 0x9c) + 0x13c));
      local_40 = piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar9 = *(int **)(param_1 + 0xe4);
      if (piVar9 < *(int **)(param_1 + 0xe8)) {
        *(int **)(param_1 + 0xe4) = piVar9 + 1;
        if (piVar9 != (int *)0x0) {
          *piVar9 = (int)piVar2;
          if (piVar2 == (int *)0x0) goto LAB_00c4a5e3;
          (**(code **)*piVar2)((void *)(piVar2));
        }
      }
      else {
        FUN_00aea5d0((void *)(param_1 + 0xe0),piVar9,(int *)&local_40);
        piVar2 = local_40;
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    else {
      FUN_00c072f0((void *)(param_1 + 0xcc),&iStack_58);
      local_40 = piStack_54;
      (**(code **)*piStack_54)((void *)(piStack_54));
      FUN_00e1c7f0((void *)(param_1 + 0xe0),(int *)&local_40);
      if (local_40 != (int *)0x0) {
        (**(code **)(*local_40 + 4))((void *)(local_40));
      }
    }
  }
  else {
    do {
      piVar9 = (int *)*piVar2;
      if (piVar9 == local_3c) goto LAB_00c4a4d5;
      uVar5 = png_get_error_ptr_240dc0((int)piVar9);
      switch(uVar5) {
      case 1: ;
        uStack_38 = 6;
        FUN_00c072f0((void *)(param_1 + 0xcc),&uStack_38);
        FUN_00572660(&local_40,piVar9);
        FUN_00e1c7f0((void *)(param_1 + 0xe0),(int *)&local_40);
        piVar9 = local_40;
        goto LAB_00c4a3ab;
      case 2: ;
        uStack_38 = 2;
        FUN_00c072f0((void *)(param_1 + 0xcc),&uStack_38);
        FUN_00572660(&piStack_50,piVar9);
        FUN_00e1c7f0((void *)(param_1 + 0xe0),(int *)&piStack_50);
        piVar9 = piStack_50;
        goto LAB_00c4a3ab;
      case 3: ;
        uStack_38 = 5;
        FUN_00c072f0((void *)(param_1 + 0xcc),&uStack_38);
        FUN_00572660(&piStack_4c,piVar9);
        FUN_00e1c7f0((void *)(param_1 + 0xe0),(int *)&piStack_4c);
        if (piStack_4c != (int *)0x0) {
          (**(code **)(*piStack_4c + 4))((void *)(piStack_4c));
        }
        iVar10 = iVar10 + 1;
        break;
      case 4: ;
      case 7: ;
      case 8: ;
      case 9: ;
      case 10: ;
      case 0xb: ;
      case 0xc: ;
        iStack_58 = 1;
        piStack_54 = piVar9;
        break;
      case 5: ;
        uStack_38 = 3;
        FUN_00c072f0((void *)(param_1 + 0xcc),&uStack_38);
        FUN_00572660(&piStack_48,piVar9);
        FUN_00e1c7f0((void *)(param_1 + 0xe0),(int *)&piStack_48);
        piVar9 = piStack_48;
LAB_00c4a3ab: ;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
LAB_00c4a3b6: ;
        iVar10 = iVar10 + 1;
        break;
      case 6: ;
        uStack_38 = 4;
        FUN_00c072f0((void *)(param_1 + 0xcc),&uStack_38);
        FUN_00572660(&local_44,piVar9);
        FUN_00e1c7f0((void *)(param_1 + 0xe0),(int *)&local_44);
        if (local_44 != (int *)0x0) {
          (**(code **)(*local_44 + 4))((void *)(local_44));
          iVar10 = iVar10 + 1;
          break;
        }
        goto LAB_00c4a3b6;
      }
      if (0 < iVar10) goto LAB_00c4a5e3;
LAB_00c4a4d5: ;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piStack_34);
    if (iVar10 == 0) goto LAB_00c4a4ea;
  }
LAB_00c4a5e3: ;
  if (*(int *)(param_1 + 0xc4) == -1) {
    iVar10 = **(int **)(param_1 + 0xe0);
    if (iVar10 == 0) {
LAB_00c4a5f8: ;
      uVar6 = FUN_00ae6970((int *)&local_30);
      return uVar6 & 0xffffff00;
    }
    pfVar4 = (float *)FUN_005c65e0((int)local_3c);
    pfVar7 = (float *)FUN_005c65e0(iVar10);
    fVar11 = FUN_010434e0(pfVar7,pfVar4);
    *(float *)(param_1 + 200) = (float)fVar11;
    *(uint *)(param_1 + 0xc4) = (uint)(fVar11 < (float10)2.0);
    iVar8 = FUN_00b8de30(*(int *)(*(int *)(param_1 + 0x9c) + 0x13c));
    if (iVar10 == iVar8) {
      **(undefined4 **)(param_1 + 0xcc) = 0;
    }
  }
  uVar5 = FUN_00ae6970((int *)&local_30);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef iStack_58
#undef piStack_54
#undef piStack_50
#undef piStack_4c
#undef piStack_48
#undef local_44
#undef local_40
#undef local_3c
#undef uStack_38
#undef piStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_c
#undef local_8
#undef local_4

// FUN_00c4a6b0 @ 0x00c4a6b0 (SporeApp(V2).c:1334533) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00c4a6b0_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
  int *piVar6;
  
  if (param_1 < 0x35ec3df) {
    if (param_1 == 0x35ec3de) {
      iVar2 = 0x35ec3de;
      if ((((*(int *)((int)this + 0x148) == 0) && (iVar1 = *(int *)(param_2 + 8), iVar1 != 0)) &&
          (*(int *)(iVar1 + 0xc) == 0)) &&
         ((*(int *)(iVar1 + 0x38) == -0x37040829 && (*(int *)(iVar1 + 0x3c) == 0x49aa3a54)))) {
        uStack_1c = *(undefined4 *)(iVar1 + 0x34);
        iVar2 = *(int *)((int)this + -0x34);
        piVar6 = (int *)((int)this + -0x34);
        uVar4 = FUN_006c0200(iVar1);
        iVar2 = (**(code **)(iVar2 + 0x134))(uVar4);
        if ((char)iVar2 != '\0') {
          uVar4 = *(undefined4 *)(iVar1 + 0x34);
          iVar2 = *piVar6;
          uVar5 = FUN_006c0200(iVar1);
          iVar2 = (**(code **)(iVar2 + 0x110))(uVar5,uVar4);
          if (iVar2 != -1) {
            uVar4 = (**(code **)(*piVar6 + 0xa4))((void *)(piVar6));
            FUN_00ae9640(&uStack_1c,uVar4,iVar2,piVar6);
            FUN_00aeb5b0((void *)(iVar1 + 0x50),&uStack_1c);
            iVar2 = FUN_00ae9670((int)&uStack_1c);
          }
        }
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
    }
    else if (param_1 == 0x248975f) {
      iVar2 = FUN_01021080();
      if (iVar2 == 0) {
        iVar1 = *(int *)((int)this + 0x1b4);
        iVar2 = FUN_01021260();
        if (iVar1 == iVar2) {
          piVar6 = (int *)((int)this + -0x34);
          uStack_1c = 0xc4a734;
          pvVar3 = (void *)FUN_00feb9f0();
          uStack_1c = 0xc4a73b;
          uVar4 = FUN_00febf20(pvVar3,piVar6);
          *(uint *)((int)this + 0xfc) = *(uint *)((int)this + 0xfc) | 0x40;
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
    }
    else {
      param_1 = param_1 + 0xfdb768a0;
      if (param_1 != 0) return param_1 & 0xffffff00;
      iVar2 = FUN_00feb9f0();
      iVar2 = FUN_00bddd00(iVar2);
      if (iVar2 == (int)this + -0x34) {
        piVar6 = (int *)0x0;
        uStack_1c = 0xc4a6fa;
        pvVar3 = (void *)FUN_00feb9f0();
        uStack_1c = 0xc4a701;
        uVar4 = FUN_00febf20(pvVar3,piVar6);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  else {
    if (param_1 != 0x4249453) {
      return param_1 & 0xffffff00;
    }
    uStack_1c = 0xc4a840;
    iVar2 = (**(code **)(*(int *)((int)this + -0x34) + 400))((void *)((int)this + -0x34));
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}
#undef uStack_1c

// FUN_00c4a850 @ 0x00c4a850 (SporeApp(V2).c:1334614) [ci_lift, frame, regvars, reloc_const, vcall_this]
uint FUN_00c4a850_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa20);
  uint uVar1;
  int *piVar2;
  uint3 extraout_var;
  void *this_00;
  int *piVar3;
  int iVar4;
  uint uVar5;
#define uStack_a20 GHIDRA_FVAR(uint, 0xa20)
#define piStack_a1c GHIDRA_FVAR(int *, 0xa1c)
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x1574c48)),0x1a80d26);
  uVar1 = FUN_00693e10(local_a14,param_1);
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&uStack_a20,1,0);
  piVar2 = (int *)((uint)extraout_var << 8);
  iVar4 = 0;
  if (0 < (int)uStack_a20) {
    do {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_a18,1,0);
      uVar5 = uStack_a18;
      this_00 = (void *)FUN_00b3d2a0();
      piVar3 = (int *)FUN_00ba6d80(this_00,uVar5);
      piStack_a1c = piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      piVar2 = *(int **)((int)this + 0x20);
      if (piVar2 < *(int **)((int)this + 0x24)) {
        *(int **)((int)this + 0x20) = piVar2 + 1;
        if (piVar2 == (int *)0x0) goto LAB_00c4a932;
        *piVar2 = (int)piVar3;
        if (piVar3 != (int *)0x0) {
          piVar2 = (int *)(**(code **)*piVar3)((void *)(piVar3));
          goto LAB_00c4a932;
        }
      }
      else {
        piVar2 = (int *)FUN_00aea5d0((void *)((int)this + 0x1c),piVar2,(int *)&piStack_a1c);
        piVar3 = piStack_a1c;
LAB_00c4a932: ;
        if (piVar3 != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uStack_a20);
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),(char)uVar1);
}
#undef uStack_a20
#undef piStack_a1c
#undef uStack_a18
#undef local_a14

// FUN_00c4a980 @ 0x00c4a980 (SporeApp(V2).c:1334674) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00c4a980_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x440);
  uint uVar1;
  int iVar2;
  uint *puVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  void *pvVar10;
  int iVar11;
#define local_43c GHIDRA_FVAR(char *, 0x43c)
#define local_438 GHIDRA_FVAR(void *, 0x438)
#define local_434 GHIDRA_FARR(uint, [7], 0x434)
#define puStack_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define puStack_414 GHIDRA_FVAR(undefined4 *, 0x414)
#define auStack_400 GHIDRA_FARR(undefined4, [256], 0x400)
  
  uVar8 = 0;
  if (*(int *)(param_1 + 0x180) != 0) {
    local_434[0] = param_1;
    local_438 = (void *)FUN_00401090();
    if ((((*(int **)(param_1 + 0x180) != (int *)0x0) &&
         (cVar4 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xf924ebf6,&local_43c),
         cVar4 != '\0')) && (*(short *)(local_43c + 0x12) == 1)) &&
       (pcVar5 = (char *)FUN_0041e920((undefined4 *)local_43c), *pcVar5 != '\0')) {
      local_434[1] = 1;
      local_434[2] = 0xbcd73e89;
      local_434[3] = 1;
      local_434[4] = 0xb8669ec9;
      local_434[5] = 1;
      local_434[6] = 0x37148141;
      local_43c = (char *)0x0;
      do {
        uVar1 = local_434[uVar8 * 2 + 1];
        puStack_418 = auStack_400;
        puStack_414 = puStack_418;
        if (uVar1 == 0) {
          memcpy(auStack_400,auStack_400,0);
          puStack_414 = puStack_414 + -((int)auStack_400 - (int)auStack_400 >> 2);
        }
        else {
          FUN_004cea40(&puStack_418,puStack_418,uVar1,&local_43c);
        }
        iVar6 = FUN_004dfd50(local_438,(int *)&puStack_418,uVar1,local_434[uVar8 * 2 + 2]);
        uVar1 = local_434[0];
        iVar11 = 0;
        if (0 < iVar6) {
          pvVar10 = (void *)(local_434[0] + 0x1bc);
          do {
            iVar2 = puStack_418[iVar11];
            puVar7 = *(undefined4 **)(uVar1 + 0x1c0);
            if (puVar7 < *(undefined4 **)(uVar1 + 0x1c4)) {
              *(undefined4 **)(uVar1 + 0x1c0) = puVar7 + 3;
              if (puVar7 != (undefined4 *)0x0) {
                *puVar7 = *(undefined4 *)(iVar2 + 0x504);
                puVar7[1] = *(undefined4 *)(iVar2 + 0x508);
                puVar7[2] = *(undefined4 *)(iVar2 + 0x50c);
              }
            }
            else {
              FUN_004e3e10(pvVar10,puVar7,(undefined4 *)(iVar2 + 0x504));
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar6);
        }
        if ((puStack_418 != (undefined4 *)0x0) && (puStack_418[-1] != 0)) {
          FUN_00f47380((int)puStack_418);
        }
        uVar8 = uVar8 + 1;
        param_1 = local_434[0];
      } while (uVar8 < 3);
    }
    if (((*(int **)(param_1 + 0x180) != (int *)0x0) &&
        (cVar4 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xf924ebf7,&local_43c),
        cVar4 != '\0')) && (*(short *)(local_43c + 0x12) == 1)) {
      pcVar5 = local_43c;
      if ((local_43c[0x10] & 0x30U) != 0) {
        pcVar5 = *(char **)local_43c;
      }
      if (*pcVar5 != '\0') {
        uVar8 = 0;
        local_434[1] = 2;
        local_434[2] = 0xef2601ca;
        local_434[3] = 1;
        local_434[4] = 0x5029da65;
        local_43c = (char *)0x0;
        do {
          uVar1 = local_434[uVar8 * 2 + 1];
          puStack_418 = auStack_400;
          puStack_414 = puStack_418;
          if (uVar1 == 0) {
            memcpy(auStack_400,auStack_400,0);
            puStack_414 = puStack_414 + -((int)auStack_400 - (int)auStack_400 >> 2);
          }
          else {
            FUN_004cea40(&puStack_418,puStack_418,uVar1,&local_43c);
          }
          iVar6 = FUN_004dff50(local_438,(int *)&puStack_418,local_434[uVar8 * 2 + 2],uVar1,0,'\0');
          uVar1 = local_434[0];
          iVar11 = 0;
          if (0 < iVar6) {
            pvVar10 = (void *)(local_434[0] + 0x1a8);
            do {
              iVar2 = puStack_418[iVar11];
              puVar7 = *(undefined4 **)(uVar1 + 0x1ac);
              if (puVar7 < *(undefined4 **)(uVar1 + 0x1b0)) {
                *(undefined4 **)(uVar1 + 0x1ac) = puVar7 + 3;
                if (puVar7 != (undefined4 *)0x0) {
                  *puVar7 = *(undefined4 *)(iVar2 + 0x504);
                  puVar7[1] = *(undefined4 *)(iVar2 + 0x508);
                  puVar7[2] = *(undefined4 *)(iVar2 + 0x50c);
                }
              }
              else {
                FUN_004e3e10(pvVar10,puVar7,(undefined4 *)(iVar2 + 0x504));
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar6);
          }
          if ((puStack_418 != (undefined4 *)0x0) && (puStack_418[-1] != 0)) {
            FUN_00f47380((int)puStack_418);
          }
          uVar8 = uVar8 + 1;
          param_1 = local_434[0];
        } while (uVar8 < 2);
      }
    }
    if (((*(int **)(param_1 + 0x180) != (int *)0x0) &&
        (cVar4 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xf924ebf5,&local_43c),
        cVar4 != '\0')) && (*(short *)(local_43c + 0x12) == 9)) {
      pcVar5 = local_43c;
      if ((local_43c[0x10] & 0x30U) != 0) {
        pcVar5 = *(char **)local_43c;
      }
      *(undefined4 *)(param_1 + 400) = *(undefined4 *)pcVar5;
    }
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x180) + 0x28))((void *)(*(int *)(param_1 + 0x180)), 0xf924ebf4);
    if ((*(ushort *)(puVar7 + 4) & 0x30) == 0) {
      puVar9 = (uint *)(-(uint)(*(short *)((int)puVar7 + 0x12) != 0) & (uint)puVar7);
      local_43c = (char *)(uint)(*(short *)((int)puVar7 + 0x12) != 0);
    }
    else {
      puVar9 = (uint *)*puVar7;
      local_43c = (char *)puVar7[2];
    }
    if (0 < (int)local_43c) {
      do {
        puVar3 = *(uint **)(param_1 + 0x198);
        local_434[0] = *puVar9;
        local_434[1] = 0;
        local_434[2] = 0;
        if (puVar3 < *(uint **)(param_1 + 0x19c)) {
          *(uint **)(param_1 + 0x198) = puVar3 + 3;
          if (puVar3 != (uint *)0x0) {
            *puVar3 = local_434[0];
            puVar3[1] = 0;
            puVar3[2] = 0;
          }
        }
        else {
          FUN_004e3e10((void *)(param_1 + 0x194),puVar3,local_434);
        }
        puVar9 = puVar9 + 3;
        local_43c = local_43c + -1;
      } while (local_43c != (char *)0x0);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_43c
#undef local_438
#undef local_434
#undef puStack_418
#undef puStack_414
#undef auStack_400

// FUN_00c4ad50 @ 0x00c4ad50 (SporeApp(V2).c:1334850) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00c4ad50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  char cVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = param_1;
  if (((((int *)param_1[0x60] != (int *)0x0) &&
       (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x874b25b7,&local_4), cVar1 != '\0')) &&
      (*(short *)((int)local_4 + 0x12) == 1)) &&
     (pcVar3 = (char *)FUN_0041e920(local_4), *pcVar3 != '\0')) {
    param_1[0x4c] = param_1[0x4c] | 1;
  }
  if ((((int *)param_1[0x60] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x874b25b8,&local_4), cVar1 != '\0')) &&
     ((*(short *)((int)local_4 + 0x12) == 1 &&
      (pcVar3 = (char *)FUN_0041e920(local_4), *pcVar3 != '\0')))) {
    param_1[0x4c] = param_1[0x4c] | 8;
  }
  if ((((int *)param_1[0x60] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x767624b,&local_4), cVar1 != '\0')) &&
     ((*(short *)((int)local_4 + 0x12) == 1 &&
      (pcVar3 = (char *)FUN_0041e920(local_4), *pcVar3 != '\0')))) {
    param_1[0x4c] = param_1[0x4c] | 0x80;
  }
  if (((((int *)param_1[0x60] != (int *)0x0) &&
       (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0xf924ebfd,&local_4), cVar1 != '\0')) &&
      (*(short *)((int)local_4 + 0x12) == 1)) &&
     (pcVar3 = (char *)FUN_0041e920(local_4), *pcVar3 != '\0')) {
    param_1[0x4c] = param_1[0x4c] | 2;
  }
  if ((((int *)param_1[0x60] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0xf924ebfe,&local_4), cVar1 != '\0')) &&
     ((*(short *)((int)local_4 + 0x12) == 1 &&
      (pcVar3 = (char *)FUN_0041e920(local_4), *pcVar3 != '\0')))) {
    param_1[0x4c] = param_1[0x4c] | 4;
  }
  cVar1 = '\x01';
  if ((((int *)param_1[0x60] != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0xfa24ee00,&local_4), cVar2 != '\0')) &&
     (*(short *)((int)local_4 + 0x12) == 1)) {
    pcVar3 = (char *)FUN_0041e920(local_4);
    cVar1 = *pcVar3;
  }
  if (cVar1 == '\0') {
    param_1[0x4c] = param_1[0x4c] | 0x10;
  }
  else {
    param_1[0x4c] = param_1[0x4c] & 0xffffffef;
  }
  if ((((int *)param_1[0x60] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x874b25ba,&local_4), cVar1 != '\0')) &&
     (*(short *)((int)local_4 + 0x12) == 9)) {
    piVar4 = FUN_0041e990(local_4);
    param_1[0x61] = *piVar4;
  }
  if ((((int *)param_1[0x60] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0xf924eeee,&local_4), cVar1 != '\0')) &&
     (*(short *)((int)local_4 + 0x12) == 9)) {
    piVar4 = FUN_0041e990(local_4);
    param_1[0x62] = *piVar4;
  }
  (**(code **)(*param_1 + 0x188))((void *)(param_1));
  uVar5 = FUN_00c4a980((uint)param_1);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_4

// FUN_00c4af60 @ 0x00c4af60 (SporeApp(V2).c:1334923)
undefined4 * FUN_00c4af60(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  *param_1 = &PTR_FUN_0146d630;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146d61c;
  return param_1;
}

// FUN_00c4b1d0 @ 0x00c4b1d0 (SporeApp(V2).c:1334937) [vcall_this]
void FUN_00c4b1d0(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x43f2592);
  return;
}

// FUN_00c4b1f0 @ 0x00c4b1f0 (SporeApp(V2).c:1334947) [vcall_this]
void FUN_00c4b1f0(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x43f2592);
  return;
}

// FUN_00c4b220 @ 0x00c4b220 (SporeApp(V2).c:1334957)
int FUN_00c4b220(int param_1)
{
  int *piVar1;
  char cVar2;
  
  cVar2 = '\0';
  piVar1 = (int *)(param_1 + 500);
  FUN_00b3d2a0();
  FUN_00bb7940(piVar1,cVar2);
  return *(int *)(param_1 + 500);
}

// FUN_00c4b240 @ 0x00c4b240 (SporeApp(V2).c:1334972)
void FUN_00c4b240(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 500) = param_1;
  return;
}

// FUN_00c4b250 @ 0x00c4b250 (SporeApp(V2).c:1334981)
uint FUN_00c4b250(int param_1)
{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  void *this;
  int *piVar5;
  char cVar6;
  int *piVar7;
  
  iVar3 = *(int *)(param_1 + 500);
  piVar7 = (int *)(param_1 + 500);
  cVar6 = '\0';
  piVar5 = piVar7;
  FUN_00b3d2a0();
  uVar2 = FUN_00bb7940(piVar5,cVar6);
  uVar1 = (undefined1)uVar2;
  if (*piVar7 != iVar3) {
    iVar3 = FUN_00970b30(param_1);
    piVar7 = (int *)*piVar7;
    uVar2 = *(uint *)(iVar3 + 0x13c);
    pvVar4 = (void *)FUN_01021300();
    this = (void *)FUN_00b3d2a0();
    FUN_00baf790(this,uVar2,pvVar4,piVar7);
    FUN_00b3d360();
    uVar2 = FUN_00b7d580(iVar3);
  }
  return CONCAT31((int3)(uVar2 >> 8),uVar1);
}

// FUN_00c4b2b0 @ 0x00c4b2b0 (SporeApp(V2).c:1335015)
void FUN_00c4b2b0(int *param_1)
{
  int iVar1;
  void *pvVar2;
  void *this;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  
  FUN_00c47a10(param_1);
  piVar5 = param_1 + 0x7d;
  cVar6 = '\x01';
  piVar4 = piVar5;
  FUN_00b3d2a0();
  FUN_00bb7940(piVar4,cVar6);
  if (*piVar5 != 0) {
    iVar1 = FUN_00970b30((int)param_1);
    piVar5 = (int *)*piVar5;
    uVar3 = *(uint *)(iVar1 + 0x13c);
    pvVar2 = (void *)FUN_01021300();
    this = (void *)FUN_00b3d2a0();
    FUN_00baf790(this,uVar3,pvVar2,piVar5);
    FUN_00b3d360();
    FUN_00b7d580(iVar1);
  }
  return;
}

// FUN_00c4b310 @ 0x00c4b310 (SporeApp(V2).c:1335047) [frame]
void FUN_00c4b310(int *param_1)
{
  GHIDRA_FRAME(0x30);
  void *pvVar1;
  uint uVar2;
  int iVar3;
#define aiStack_30 GHIDRA_FARR(int, [12], 0x30)
  
  FUN_00c46b80(param_1);
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  aiStack_30[4] = 0;
  aiStack_30[5] = 0;
  aiStack_30[6] = 0;
  aiStack_30[7] = 0;
  aiStack_30[8] = 0;
  aiStack_30[9] = 0;
  aiStack_30[10] = 0;
  aiStack_30[0xb] = 0;
  FUN_00e39ab0(0x1af2f7b7,0,(uint *)(aiStack_30 + 9),aiStack_30 + 6,param_1[0x7d],0,aiStack_30 + 3,
               aiStack_30);
  uVar2 = 0x51684fd3;
  pvVar1 = (void *)FUN_00675250();
  FUN_00676710(pvVar1,uVar2);
  iVar3 = 1;
  uVar2 = 0x9c119e6b;
  pvVar1 = (void *)FUN_00675250();
  FUN_00676e90(pvVar1,uVar2,iVar3);
  aiStack_30[9] = param_1[0x7d];
  if (aiStack_30[9] != 0) {
    aiStack_30[10] = 0x366a930d;
    aiStack_30[0xb] = DAT_01574e28;
    FUN_00f27e00(aiStack_30 + 9);
  }
  return;
}
#undef aiStack_30

// FUN_00c4b440 @ 0x00c4b440 (SporeApp(V2).c:1335088) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00c4b440_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
  int *piVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
#define auStack_48 GHIDRA_FARR(uint, [3], 0x48)
#define uStack_3c GHIDRA_FVAR(undefined1, 0x3c)
#define uStack_3b GHIDRA_FVAR(undefined1, 0x3b)
#define uStack_3a GHIDRA_FVAR(undefined1, 0x3a)
#define uStack_39 GHIDRA_FVAR(undefined1, 0x39)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  (**(code **)(*param_1 + 0x16c))((void *)(param_1));
  FUN_006a12a0((int *)param_1[0x60],0x6d03cf74,param_1 + 0x7d,unaff_EBX,unaff_ESI);
  uStack_38 = 0xf;
  uStack_34 = 0xf;
  auStack_48[1] = 0x3f;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 1;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  iStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_30 = 7;
  uStack_2c = 3;
  auStack_48[0] = 0x1c;
  auStack_48[2] = 3;
  piVar2 = (int *)FUN_00c47e20(param_1,auStack_48);
  if (piVar2 == (int *)0x0) {
    if ((iStack_14 != 0) && (*(int *)(iStack_14 + -4) != 0)) {
      FUN_00f47380(iStack_14);
    }
    if ((uStack_28 != 0) && (*(int *)(uStack_28 - 4) != 0)) {
      uStack_28 = FUN_00f47380(uStack_28);
    }
    return uStack_28 & 0xffffff00;
  }
  FUN_00c47180(param_1,piVar2);
  FUN_00c4a0c0(param_1);
  (**(code **)(*param_1 + 0x170))((void *)(param_1));
  if ((iStack_14 != 0) && (*(int *)(iStack_14 + -4) != 0)) {
    FUN_00f47380(iStack_14);
  }
  if ((uStack_28 != 0) && (*(int *)(uStack_28 - 4) != 0)) {
    uStack_28 = FUN_00f47380(uStack_28);
  }
  return CONCAT31((int3)(uStack_28 >> 8),1);
}
#undef auStack_48
#undef uStack_3c
#undef uStack_3b
#undef uStack_3a
#undef uStack_39
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef iStack_14
#undef uStack_10
#undef uStack_c

// FUN_00c4b570 @ 0x00c4b570 (SporeApp(V2).c:1335158)
undefined4 * FUN_00c4b570(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  *param_1 = &PTR_FUN_0146d838;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146fbe8;
  return param_1;
}

// FUN_00c4b760 @ 0x00c4b760 (SporeApp(V2).c:1335172) [vcall_this]
void FUN_00c4b760(int *param_1)
{
  if (param_1[0x7c] != 1) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 1) {
      param_1[0x7c] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c4b7f0 @ 0x00c4b7f0 (SporeApp(V2).c:1335190) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00c4b7f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define auStack_48 GHIDRA_FARR(uint, [18], 0x48)
  
  uVar2 = FUN_00c4ad50(param_1);
  if ((char)uVar2 == '\0') goto LAB_00c4b8b6;
  if ((int *)param_1[0x60] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0xf924ebf8,&local_4c);
    if ((cVar1 != '\0') && (*(short *)((int)local_4c + 0x12) == 9)) {
      piVar3 = FUN_0041e990(local_4c);
      param_1[0x7d] = *piVar3;
    }
  }
  iVar4 = FUN_00970b30((int)param_1);
  if (iVar4 == 0) {
    if (((uint)param_1[0x4c] >> 3 & 1) == 0) {
      FUN_00ba7bd0(auStack_48);
      auStack_48[0] = 0x38;
    }
    else {
      iVar4 = FUN_00c45b40((int)param_1);
      piVar3 = (int *)FUN_00c474b0(param_1,iVar4);
      if (piVar3 != (int *)0x0) {
        FUN_00c47180(param_1,piVar3);
        goto LAB_00c4b8ce;
      }
      FUN_00ba7bd0(auStack_48);
      auStack_48[0] = 0x20;
    }
    piVar3 = (int *)FUN_00c47e20(param_1,auStack_48);
    if (piVar3 == (int *)0x0) {
      uVar2 = FUN_00ba8220((int)auStack_48);
      goto LAB_00c4b8b6;
    }
    FUN_00c47180(param_1,piVar3);
    FUN_00ba8220((int)auStack_48);
  }
LAB_00c4b8ce: ;
  uVar2 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
  if ((char)uVar2 != '\0') {
    uVar5 = FUN_00c4a0c0(param_1);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
LAB_00c4b8b6: ;
  return uVar2 & 0xffffff00;
}
#undef local_4c
#undef auStack_48

// FUN_00c4b8f0 @ 0x00c4b8f0 (SporeApp(V2).c:1335246) [frame]
int FUN_00c4b8f0(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
#define local_24 GHIDRA_FARR(uint, [3], 0x24)
#define local_18 GHIDRA_FARR(uint, [3], 0x18)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  FUN_00b3d430();
  iVar2 = 3;
  while( true ) {
    piVar1 = (int *)FUN_00bbc950(local_24,iVar2,0,param_1);
    if (((*piVar1 != DAT_0168f5f4) || (piVar1[1] != DAT_0168f5f8)) || (piVar1[2] != DAT_0168f5fc)) {
      return iVar2;
    }
    piVar1 = (int *)FUN_00bbc950(local_18,iVar2,1,param_1);
    if (*piVar1 != DAT_0168f5f4) {
      return iVar2;
    }
    if (piVar1[1] != DAT_0168f5f8) {
      return iVar2;
    }
    if (piVar1[2] != DAT_0168f5fc) {
      return iVar2;
    }
    piVar1 = (int *)FUN_00bbca30(local_c,iVar2,param_1);
    if (*piVar1 != DAT_0168f5f4) {
      return iVar2;
    }
    if (piVar1[1] != DAT_0168f5f8) {
      return iVar2;
    }
    if (piVar1[2] != DAT_0168f5fc) break;
    iVar2 = iVar2 + -1;
    if (iVar2 < 1) {
      return 0;
    }
  }
  return iVar2;
}
#undef local_24
#undef local_18
#undef local_c

// FUN_00c4bac0 @ 0x00c4bac0 (SporeApp(V2).c:1335290) [vcall_this]
void FUN_00c4bac0(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), &DAT_01622184);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x5e37a53);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489760);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x3029f11);
  return;
}

// FUN_00c4bb10 @ 0x00c4bb10 (SporeApp(V2).c:1335303) [vcall_this]
void FUN_00c4bb10(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), &DAT_01622184);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x5e37a53);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489760);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x3029f11);
  return;
}

// FUN_00c4bbe0 @ 0x00c4bbe0 (SporeApp(V2).c:1335316) [vcall_this]
undefined4 FUN_00c4bbe0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), 0xce9f6639);
    return uVar1;
  }
  return 0;
}

// FUN_00c4bc00 @ 0x00c4bc00 (SporeApp(V2).c:1335330) [code_label, regvars]
undefined4 FUN_00c4bc00(int param_1)
{
  extern uint LAB_00c4bc6b();
  uint in_EAX;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x28) != 2) {
    in_EAX = FUN_00b8dab0(param_1);
    if (in_EAX == 5) {
      FUN_00b3d460();
      in_EAX = FUN_01021370();
      if (((param_1 != in_EAX) &&
          (in_EAX = *(uint *)(param_1 + 0xd0), in_EAX != *(uint *)(param_1 + 0xd4))) &&
         ((*(uint *)(param_1 + 0x2c) & 0x800) == 0)) {
        in_EAX = FUN_00c4b8f0(param_1);
        if (0 < (int)in_EAX) {
          iVar1 = FUN_00b8de30(param_1);
          uVar2 = FUN_00b1fdb0(iVar1);
          FUN_00b3d460();
          in_EAX = FUN_01021090();
          if (uVar2 == in_EAX) {
LAB_00c4bc6b: ;
            return CONCAT31((int3)(in_EAX >> 8),1);
          }
          pvVar3 = (void *)FUN_00b3d2a0();
          iVar1 = FUN_00ba9370(pvVar3,uVar2);
          in_EAX = 0;
          if (iVar1 != 0) {
            iVar4 = 0;
            pvVar3 = (void *)FUN_00b3d2c0();
            in_EAX = FUN_00d01ff0(pvVar3,iVar1,iVar4);
            if ((char)in_EAX != '\0') goto LAB_00c4bc6b;
          }
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00c4bd00 @ 0x00c4bd00 (SporeApp(V2).c:1335375)
void FUN_00c4bd00(int param_1)
{
  sys_gui();
  if (*(int *)(param_1 + 0x1f0) != 2) {
    *(undefined4 *)(param_1 + 0x1f0) = 2;
    FUN_00c47d80(param_1);
    return;
  }
  return;
}

// FUN_00c4bd60 @ 0x00c4bd60 (SporeApp(V2).c:1335389) [ci_lift, regvars, stackref]
undefined4 FUN_00c4bd60_ghidra(int param_1)
{
  undefined4 stack0xfffffff4;
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    uVar1 = 0;
    FUN_006a1250(*(int **)(param_1 + 0x180),0x7a2db2dd,&stack0xfffffff4,0,0);
    return uVar1;
  }
  return 0xffffffff;
}

// FUN_00c4bdc0 @ 0x00c4bdc0 (SporeApp(V2).c:1335404) [ci_lift, unknown_ret]
undefined4 FUN_00c4bdc0_ghidra(float *param_1, undefined4 *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar7 = (float *)*param_2;
  pfVar6 = (float *)param_2[1];
  fVar11 = 3.4028235e+38;
  *param_1 = DAT_0168f5e8;
  param_1[1] = DAT_0168f5ec;
  param_1[2] = DAT_0168f5f0;
  if (pfVar7 != pfVar6) {
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    do {
      fVar4 = pfVar7[2];
      fVar5 = pfVar7[1];
      fVar8 = *pfVar7 - fVar1;
      fVar10 = fVar4 - fVar3;
      fVar9 = fVar5 - fVar2;
      fVar8 = fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9;
      if (fVar8 < fVar11) {
        *param_1 = *pfVar7;
        param_1[1] = fVar5;
        param_1[2] = fVar4;
        fVar11 = fVar8;
      }
      pfVar7 = pfVar7 + 3;
    } while (pfVar7 != pfVar6);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c4bea0 @ 0x00c4bea0 (SporeApp(V2).c:1335450) [vcall_this]
float10 FUN_00c4bea0(int *param_1, void *param_2)
{
  char cVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float local_4;
  
  local_4 = 120.0;
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x44978e6,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(param_1);
      local_4 = *pfVar2;
    }
  }
  iVar3 = FUN_00b8e040(param_2,DAT_0168f8f8);
  if ((char)iVar3 != '\0') {
    iVar3 = FUN_0107bcb0();
    fVar4 = GetTerraformScore(iVar3);
    return fVar4 * (float10)local_4;
  }
  return (float10)local_4;
}

// FUN_00c4bf10 @ 0x00c4bf10 (SporeApp(V2).c:1335478) [vcall_this]
float10 FUN_00c4bf10(int *param_1, void *param_2)
{
  char cVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float local_4;
  
  local_4 = 30.0;
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x449793e,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(param_1);
      local_4 = *pfVar2;
    }
  }
  iVar3 = FUN_00b8e040(param_2,DAT_0168f8f8);
  if ((char)iVar3 != '\0') {
    iVar3 = FUN_0107bcb0();
    fVar4 = FUN_00fd9440(iVar3);
    return fVar4 * (float10)local_4;
  }
  return (float10)local_4;
}

// FUN_00c4bf80 @ 0x00c4bf80 (SporeApp(V2).c:1335506) [ci_lift, code_label, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
int FUN_00c4bf80_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00c4c071();
  extern int iRam02ae1a8e;
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int ***pppiVar4;
  int unaff_EBX;
  int iVar5;
  int iVar6;
  int *unaff_EDI;
  int iVar7;
#define ppiStack_1c GHIDRA_FVAR(int **, 0x1c)
#define local_c GHIDRA_FARR(int *, [3], 0xc)
  
  iVar5 = 1;
  local_c[0] = (int *)0x0;
  ppiStack_1c = (int **)0xc4bf96;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_c[0];
  if (local_c[0] != (int *)0x0) {
    local_c[0] = (int *)0x0;
    ppiStack_1c = (int **)0xc4bfab;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  ppiStack_1c = local_c;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x311cc10f);
  if (unaff_EDI == (int *)0x0) {
    return 1;
  }
  iVar7 = 0x38;
  iVar6 = 10000;
  cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x4935a7f,&stack0xffffffec);
  if ((cVar1 != '\0') && (*(short *)((int)ppiStack_1c + 0x12) == 9)) {
    piVar3 = FUN_0041e990(ppiStack_1c);
    iVar7 = *piVar3;
  }
  cVar1 = (**(code **)(iRam02ae1a8e + 0x24))(0x4935a80,&ppiStack_1c);
  if ((cVar1 != '\0') && (*(short *)((int)ppiStack_1c + 0x12) == 9)) {
    piVar3 = FUN_0041e990(ppiStack_1c);
    iVar6 = *piVar3;
    if (iVar6 < 1) goto LAB_00c4c071;
  }
  if (unaff_EBX != iVar7 && -1 < unaff_EBX - iVar7) {
    ppiStack_1c = (int **)((iVar6 - iVar7) + -1 + unaff_EBX);
    pppiVar4 = &ppiStack_1c;
    if ((int)ppiStack_1c < 1) {
      pppiVar4 = (int ***)&stack0xffffffe8;
    }
    iVar5 = (int)*pppiVar4 / iVar6 + 1;
  }
LAB_00c4c071: ;
  (**(code **)(iRam02ae1a8e + 4))();
  return iVar5;
}
#undef ppiStack_1c
#undef local_c

// FUN_00c4c090 @ 0x00c4c090 (SporeApp(V2).c:1335564)
int FUN_00c4c090(int param_1)
{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_00970b30(param_1);
  if (*(int *)(param_1 + 0x1f0) == 0) {
    fVar2 = FUN_00c4bea0(*(int **)(param_1 + 0x180),*(void **)(iVar1 + 0x13c));
    iVar1 = (int)ROUND((float)(fVar2 * (float10)1000.0));
    if ((float)iVar1 < (float)(fVar2 * (float10)1000.0)) {
      iVar1 = iVar1 + 1;
    }
    return iVar1;
  }
  if (*(int *)(param_1 + 0x1f0) != 1) {
    return 0;
  }
  fVar2 = FUN_00c4bf10(*(int **)(param_1 + 0x180),*(void **)(iVar1 + 0x13c));
  iVar1 = (int)ROUND((float)(fVar2 * (float10)1000.0));
  if ((float)iVar1 < (float)(fVar2 * (float10)1000.0)) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

// FUN_00c4c130 @ 0x00c4c130 (SporeApp(V2).c:1335592) [frame]
int FUN_00c4c130(int param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
  float10 fVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  float10 fVar6;
  ulonglong uVar7;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
  
  iVar3 = FUN_00970b30(param_1);
  pvVar1 = *(void **)(iVar3 + 0x13c);
  if (*(int *)(param_1 + 0x1f0) == 0) {
    uVar7 = FUN_00bc3190(param_1 + 0x218);
    uVar5 = (uint)(uVar7 >> 0x20);
    uStack_c = uVar5 & 0x80000000;
    local_10 = (float)((-(float10)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
                       (float10)(uVar7 & 0x7fffffffffffffff)) * (float10)0.001);
    fVar6 = FUN_00c4bea0(*(int **)(param_1 + 0x180),pvVar1);
    fVar2 = (float10)local_10;
    local_14 = 0.0;
    local_10 = (float)(fVar6 - fVar2);
    pfVar4 = &local_10;
    if (fVar6 - fVar2 <= (float10)0) {
      pfVar4 = &local_14;
    }
    iVar3 = (int)ROUND(*pfVar4 * 1000.0);
    if ((float)iVar3 < *pfVar4 * 1000.0) {
      iVar3 = iVar3 + 1;
    }
    return iVar3;
  }
  if (*(int *)(param_1 + 0x1f0) != 1) {
    return 0;
  }
  uVar7 = FUN_00bc3190(param_1 + 0x218);
  uVar5 = (uint)(uVar7 >> 0x20);
  uStack_c = uVar5 & 0x80000000;
  local_10 = 0.0;
  local_14 = (float)((-(float10)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
                     (float10)(uVar7 & 0x7fffffffffffffff)) * (float10)0.001);
  fVar6 = FUN_00c4bf10(*(int **)(param_1 + 0x180),pvVar1);
  fVar2 = (float10)local_14;
  local_10 = 0.0;
  local_14 = (float)(fVar6 - fVar2);
  pfVar4 = &local_14;
  if (fVar6 - fVar2 <= (float10)0) {
    pfVar4 = &local_10;
  }
  iVar3 = (int)ROUND(*pfVar4 * 1000.0);
  if ((float)iVar3 < *pfVar4 * 1000.0) {
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}
#undef local_14
#undef local_10
#undef uStack_c

// FUN_00c4c2f0 @ 0x00c4c2f0 (SporeApp(V2).c:1335654)
undefined4 * FUN_00c4c2f0(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7d] = 1;
  param_1[0x80] = 1;
  *param_1 = &PTR_FUN_0146da70;
  param_1[1] = &PTR_LAB_0146da5c;
  param_1[0xd] = &PTR_LAB_0146da4c;
  param_1[0x7c] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x81] = 5;
  param_1[0x82] = 0;
  param_1[0x83] = 5;
  param_1[0x84] = 0;
  FUN_00b63890(param_1 + 0x86);
  param_1[0x8e] = &_Src_01667bac;
  param_1[0x8f] = &_Src_01667bac;
  param_1[0x90] = &DAT_01667bae;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  return param_1;
}

// FUN_00c4c3f0 @ 0x00c4c3f0 (SporeApp(V2).c:1335682)
void FUN_00c4c3f0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00970b30((int)this);
  iVar1 = *(int *)(iVar1 + 0x13c);
  iVar2 = FUN_010212a0();
  if (((iVar2 == iVar1) && (*(uint *)((int)this + 0x1f0) < 2)) &&
     (*(int *)((int)this + 0x238) != *(int *)((int)this + 0x23c))) {
    FUN_0057cb60(param_1,(undefined4 *)((int)this + 0x238));
    return;
  }
  FUN_00c48d40(this,param_1);
  return;
}

// FUN_00c4c450 @ 0x00c4c450 (SporeApp(V2).c:1335702)
undefined4 * FUN_00c4c450(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  FUN_00ae6970((int *)((int)this + 0x248));
  iVar1 = *(int *)((int)this + 0x238);
  if ((2 < (int)(*(int *)((int)this + 0x240) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b638b0((undefined4 *)((int)this + 0x218));
  FUN_00c47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c4c4b0 @ 0x00c4c4b0 (SporeApp(V2).c:1335722) [ci_lift, frame]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
void FUN_00c4c4b0_ghidra(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  short *psVar9;
  float fVar10;
#define local_20 GHIDRA_FVAR(short *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  local_10[0] = 0x6c0fa994;
  local_10[1] = 0x5e40fcb9;
  local_10[2] = 0x889026f0;
  local_10[3] = 0xcc0a183b;
  iVar3 = FUN_00ffbe50();
  uVar4 = FUN_00a1ad60(iVar3);
  *(undefined4 *)(DAT_016e0d08 + 0x30) = uVar4;
  local_20 = (short *)&_Src_01667bac;
  local_1c = (undefined2 *)&_Src_01667bac;
  local_18 = &DAT_01667bae;
  FUN_00c487d0(this);
  if (param_1 == 2) {
    if (&local_20 != (short **)((int)this + 0x238)) {
      FUN_00423650((short **)((int)this + 0x238),local_20,local_1c);
    }
    FUN_00c47d80((int)this);
  }
  else {
    if ((param_1 == 1) || (param_1 == 3)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    uVar4 = local_10[param_1];
    uVar7 = 0x131a9f54;
    pvVar5 = (void *)FUN_00b3d3e0();
    uVar6 = FUN_00dd8640(pvVar5,uVar4,uVar7);
    uVar8 = uVar6;
    psVar9 = local_20;
    pvVar5 = (void *)FUN_00b3d3e0();
    FUN_00dd6df0(pvVar5,uVar8,psVar9);
    uVar8 = uVar6;
    pvVar5 = (void *)FUN_00b3d3e0();
    FUN_00dd67d0(pvVar5,uVar8);
    fVar10 = -1.0;
    uVar8 = uVar6;
    pvVar5 = (void *)FUN_00b3d3e0();
    FUN_00dd6ac0(pvVar5,uVar8,fVar10);
    if (!bVar2) {
      puVar1 = *(uint **)((int)this + 0x138);
      param_2 = uVar6;
      if (puVar1 < *(uint **)((int)this + 0x13c)) {
        *(uint **)((int)this + 0x138) = puVar1 + 1;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uVar6;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x134),puVar1,&param_2);
      }
    }
  }
  if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (short *)0x0)) {
    FUN_00f47380((int)local_20);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c4c610 @ 0x00c4c610 (SporeApp(V2).c:1335801) [ci_lift]
void FUN_00c4c610_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 3;
  pvVar2 = (void *)FUN_010666a0();
  FUN_0106ab20(pvVar2,iVar4);
  if (((*(int *)((int)this + 0x1f0) == 0) &&
      (iVar4 = *(int *)((int)this + 0x204) - *(int *)((int)this + 0x208),
      *(int *)((int)this + 0x16c) != 0)) && (0 < iVar4)) {
    uVar1 = *(undefined4 *)((int)this + 0x24);
    pvVar2 = (void *)((int)this + 0x248);
    uVar3 = FUN_00c4bd60((int)this);
    FUN_00feff80(*(int *)((int)this + 0x16c),iVar4,1,2,uVar1,uVar3,pvVar2);
    if (param_1 != '\0') {
      FUN_00c4c4b0(this,2,0xd19969f6);
    }
  }
  FUN_00c47d80((int)this);
  return;
}

// FUN_00c4c690 @ 0x00c4c690 (SporeApp(V2).c:1335829) [vcall_this]
void FUN_00c4c690(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  void *this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00970b30((int)this);
  iVar2 = FUN_01021260();
  if ((iVar2 == iVar1) && (param_1 != (int *)0x0)) {
    this_00 = (void *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xd0036e08);
    if (this_00 != (void *)0x0) {
      iVar1 = FUN_00c0bbd0((int)this_00);
      if (iVar1 == *(int *)((int)this + 0x16c)) {
        if (*(char *)((int)this_00 + 0xb62) == '\0') {
          *(int *)((int)this + 0x210) = *(int *)((int)this + 0x210) + 1;
          if ((*(int *)((int)this + 0x20c) - *(int *)((int)this + 0x210)) - 1U < 3) {
            FUN_00c4c4b0(this,0,0xbf13693a);
            return;
          }
          if (*(int *)((int)this + 0x210) < *(int *)((int)this + 0x20c)) {
            FUN_00c4c4b0(this,0,0xed4727a9);
          }
        }
        else {
          uVar4 = 0;
          uVar3 = FUN_00c4bd60((int)this);
          FUN_00c17350(this_00,uVar3,uVar4);
          if (*(int *)((int)this + 0x210) < *(int *)((int)this + 0x20c)) {
            *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
            if ((*(int *)((int)this + 0x204) <= *(int *)((int)this + 0x208)) &&
               (*(int *)((int)this + 0x1f0) == 0)) {
              FUN_00c5ed90(this,2);
            }
            FUN_00c4c4b0(this,2,0xd19969f6);
            return;
          }
        }
      }
    }
  }
  return;
}

// FUN_00c4c790 @ 0x00c4c790 (SporeApp(V2).c:1335877) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c4c790_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff0;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_00970b30((int)this);
  iVar2 = FUN_01021260();
  if ((iVar2 == iVar1) && (param_1 != (int *)0x0)) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    if (iVar1 != 0) {
      iVar2 = FUN_00c0bbd0(iVar1);
      if (iVar2 == *(int *)((int)this + 0x16c)) {
        iVar2 = *(int *)((int)this + 0x24);
        iVar3 = FUN_00c03180(iVar1);
        if (iVar3 == iVar2) {
          FUN_00c4c4b0(this,2,(-(uint)(*(char *)(iVar1 + 0xb62) != '\0') & 0xd4d039ff) + 0x2e555b9b)
          ;
          iVar2 = *(int *)(iVar1 + 0x5a8);
          uVar6 = 0;
          uVar4 = FUN_00b7e560((float *)&stack0xfffffff0);
          fVar5 = (float10)(**(code **)(*(int *)(iVar1 + 0x5a8) + 0x58))((void *)(iVar1 + 0x5a8), 0xffffffff,0,uVar4,uVar6);
          (**(code **)(iVar2 + 0x18))((float)fVar5);
        }
      }
    }
  }
  return;
}

// FUN_00c4cb90 @ 0x00c4cb90 (SporeApp(V2).c:1335913) [frame, vcall_this]
bool FUN_00c4cb90(void *this, float *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  iVar3 = *(int *)((int)this + 0x24c) - *(int *)((int)this + 0x248) >> 2;
  puVar6 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_2c = 0;
  puVar5 = puVar6;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0x248) + local_2c * 4);
      iVar8 = *(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40) >> 2;
      iVar7 = 0;
      puVar5 = puVar6;
      if (0 < iVar8) {
        do {
          iVar2 = *(int *)(*(int *)(iVar1 + 0x40) + iVar7 * 4);
          puVar5 = puVar6;
          if ((*(char *)(iVar2 + 0xb62) != '\0') && (*(char *)(iVar2 + 0xb5e) == '\0')) {
            puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
            if (puVar6 < local_c) {
              local_10 = puVar6 + 3;
              puVar5 = local_10;
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = *puVar4;
                puVar6[1] = puVar4[1];
                puVar6[2] = puVar4[2];
              }
            }
            else {
              FUN_004b5ad0(&local_14,puVar6,puVar4);
              puVar5 = local_10;
            }
          }
          iVar7 = iVar7 + 1;
          puVar6 = puVar5;
        } while (iVar7 < iVar8);
      }
      local_2c = local_2c + 1;
      puVar6 = puVar5;
    } while (local_2c < iVar3);
  }
  puVar6 = local_14;
  bVar9 = local_14 != puVar5;
  if (bVar9) {
    puVar5 = (undefined4 *)FUN_00c4bdc0(local_20,&local_14,param_1);
    *param_2 = *puVar5;
    param_2[1] = puVar5[1];
    param_2[2] = puVar5[2];
  }
  if ((puVar6 != (undefined4 *)0x0) && (puVar6[-1] != 0)) {
    FUN_00f47380((int)puVar6);
  }
  return bVar9;
}
#undef local_2c
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00c4ccd0 @ 0x00c4ccd0 (SporeApp(V2).c:1335988) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00c4ccd0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00c4cd15();
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint *puVar11;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  float10 fVar12;
  float10 fVar13;
  int *this;
  float fVar14;
  int *piVar15;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1[0x7c] != 0) {
    return 3;
  }
  if (param_1[0x5b] == 0) {
    return 6;
  }
  iVar5 = FUN_00970b30((int)param_1);
  iVar6 = FUN_01021260();
  if (iVar5 == iVar6) {
    iVar5 = FUN_01021080();
    bVar3 = true;
    if (iVar5 == 0) goto LAB_00c4cd15;
  }
  bVar3 = false;
LAB_00c4cd15: ;
  FUN_00c44f20((int)param_1);
  FUN_00c4c4b0(param_1,0,(-(uint)bVar3 & 0xff79c673) + 0x357ae5b4);
  FUN_00b3d300();
  piVar1 = (int *)param_1[0x93];
  for (piVar15 = (int *)param_1[0x92]; piVar15 != piVar1; piVar15 = piVar15 + 1) {
    iVar5 = *piVar15;
    iVar6 = *(int *)(iVar5 + 0x44) - *(int *)(iVar5 + 0x40) >> 2;
    local_1c = 0;
    if (0 < iVar6) {
      do {
        this = *(int **)(*(int *)(iVar5 + 0x40) + local_1c * 4);
        if ((this != (int *)0x0) &&
           (iVar2 = param_1[9], iVar7 = FUN_00c03180((int)this), iVar7 == iVar2)) {
          if ((int *)param_1[0x60] == (int *)0x0) {
            uVar10 = 0xffffffff;
          }
          else {
            local_c = 0;
            local_8 = 0;
            local_4 = 0;
            FUN_006a1250((int *)param_1[0x60],0x7a2db2dd,&local_c,unaff_EBP,unaff_EDI);
            uVar10 = local_c;
          }
          FUN_00c17350(this,uVar10,1);
          pvVar8 = (void *)FUN_00b3d480();
          FUN_00aca360(pvVar8,this);
        }
        local_1c = local_1c + 1;
      } while (local_1c < iVar6);
    }
  }
  piVar15 = param_1 + 0x92;
  FUN_00e25bd0(piVar15,(int *)param_1[0x92],(int *)param_1[0x93]);
  pvVar8 = (void *)FUN_00970b30((int)param_1);
  puVar11 = (uint *)(param_1[0x5b] + 0x504);
  FUN_00b3d430();
  FUN_00bbcb10(puVar11,pvVar8);
  pvVar8 = (void *)FUN_00970b30((int)param_1);
  FUN_00b3d430();
  FUN_00bbf2b0(pvVar8);
  puVar9 = (undefined4 *)FUN_00970b30((int)param_1);
  FUN_00b3d430();
  FUN_00bbe740(puVar9);
  param_1[0x5b] = 0;
  FUN_00bc3130((int)(param_1 + 0x86));
  iVar5 = FUN_00970b30((int)param_1);
  iVar5 = FUN_00c4b8f0(*(int *)(iVar5 + 0x13c));
  if (param_1[0x80] <= iVar5) {
    cVar4 = (**(code **)(*param_1 + 0x18c))((void *)(param_1));
    if (cVar4 != '\0') {
      param_1[0x84] = 0;
      param_1[0x82] = 0;
      if (bVar3) {
        iVar5 = param_1[9];
        uVar10 = FUN_00c4bd60((int)param_1);
        FUN_00feff80(param_1[0x5b],param_1[0x81],1,2,iVar5,uVar10,piVar15);
      }
      iVar5 = FUN_00970b30((int)param_1);
      iVar6 = FUN_01021260();
      FUN_00c4c4b0(param_1,2,(-(uint)(iVar5 != iVar6) & 0x92568317) + 0xf8142a0e);
      return 3;
    }
    return 6;
  }
  if (param_1[0x7c] != 1) {
    param_1[0x7c] = 1;
    FUN_00c47d80((int)param_1);
  }
  cVar4 = '\x01';
  iVar5 = FUN_00970b30((int)param_1);
  pvVar8 = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar5);
  FUN_00c7e2f0(pvVar8,cVar4);
  iVar5 = FUN_00970b30((int)param_1);
  fVar12 = FUN_00c709d0(iVar5);
  if (ABS(fVar12 - (float10)0.5) < (float10)1.5258789e-05) {
    iVar5 = FUN_00970b30((int)param_1);
    fVar12 = FUN_00c70a20(iVar5);
    if (ABS(fVar12 - (float10)0.5) < (float10)1.5258789e-05) {
      iVar5 = FUN_00970b30((int)param_1);
      fVar12 = FUN_00c709d0(iVar5);
      fVar13 = (float10)FUN_00572a60(0.02);
      fVar14 = (float)(fVar13 + (float10)(float)fVar12);
      pvVar8 = (void *)FUN_00970b30((int)param_1);
      FUN_00c70a00(pvVar8,fVar14);
      iVar5 = FUN_00970b30((int)param_1);
      fVar12 = FUN_00c70a20(iVar5);
      fVar13 = (float10)FUN_00572a60(0.02);
      fVar14 = (float)(fVar13 + (float10)(float)fVar12);
      pvVar8 = (void *)FUN_00970b30((int)param_1);
      FUN_00c70a50(pvVar8,fVar14);
    }
  }
  iVar5 = FUN_00970b30((int)param_1);
  iVar6 = FUN_01021260();
  FUN_00c4c4b0(param_1,2,(-(uint)(iVar5 != iVar6) & 0xd7de1a37) + 0x4fd65556);
  return 3;
}
#undef local_1c
#undef local_c
#undef local_8
#undef local_4

// FUN_00c4d050 @ 0x00c4d050 (SporeApp(V2).c:1336129) [ci_lift, frame, regvars]
void FUN_00c4d050_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  int *piVar5;
  int iVar6;
  undefined4 unaff_ESI;
  int iVar7;
  int *this_00;
  undefined4 in_stack_ffffffe0;
  undefined4 uVar8;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00b3d300();
  if (*(int **)(param_1 + 0x180) == (int *)0x0) {
    uVar8 = 0xffffffff;
  }
  else {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_006a1250(*(int **)(param_1 + 0x180),0x7a2db2dd,&local_c,unaff_ESI,in_stack_ffffffe0);
    uVar8 = local_c;
  }
  piVar1 = *(int **)(param_1 + 0x24c);
  for (piVar5 = *(int **)(param_1 + 0x248); piVar5 != piVar1; piVar5 = piVar5 + 1) {
    iVar2 = *piVar5;
    iVar7 = *(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x40) >> 2;
    iVar6 = 0;
    if (0 < iVar7) {
      do {
        this_00 = *(int **)(*(int *)(iVar2 + 0x40) + iVar6 * 4);
        if ((this_00 != (int *)0x0) &&
           (iVar3 = *(int *)(param_1 + 0x24), iVar4 = FUN_00c03180((int)this_00), iVar4 == iVar3)) {
          FUN_00c17350(this_00,uVar8,1);
          this = (void *)FUN_00b3d480();
          FUN_00aca360(this,this_00);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
  }
  FUN_00e25bd0((void *)(param_1 + 0x248),*(int **)(param_1 + 0x248),*(int **)(param_1 + 0x24c));
  FUN_00c47d80(param_1);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c4d830 @ 0x00c4d830 (SporeApp(V2).c:1336184) [vcall_this]
void FUN_00c4d830(int *param_1)
{
  uint uVar1;
  
  FUN_00c44b80(param_1);
  uVar1 = param_1[0x7d];
  if (uVar1 < 0x89f8a63b) {
    if (uVar1 == 0x89f8a63a) {
      (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46092d5);
      return;
    }
    if (uVar1 < 0x519c1e5e) {
      if (uVar1 == 0x519c1e5d) {
        (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46092d8);
        return;
      }
      if (uVar1 == 0x24baa909) {
        (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46092da);
        return;
      }
      if (uVar1 == 0x4bf9b404) {
        (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46092d4);
        return;
      }
    }
    else if (uVar1 == 0x60678523) {
      (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x4445d43);
      return;
    }
  }
  else if (uVar1 == 0xd91d5c7b) {
    (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46092db);
  }
  else {
    if (uVar1 == 0xda05d5c1) {
      (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46092c1);
      return;
    }
    if (uVar1 == 0xf9f35d90) {
      (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x4446533);
      return;
    }
  }
  return;
}

// FUN_00c4d920 @ 0x00c4d920 (SporeApp(V2).c:1336233) [vcall_this]
void FUN_00c4d920(int *param_1)
{
  uint uVar1;
  
  FUN_00c44bd0(param_1);
  uVar1 = param_1[0x7d];
  if (uVar1 < 0x89f8a63b) {
    if (uVar1 == 0x89f8a63a) {
      (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46092d5);
      return;
    }
    if (uVar1 < 0x519c1e5e) {
      if (uVar1 == 0x519c1e5d) {
        (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46092d8);
        return;
      }
      if (uVar1 == 0x24baa909) {
        (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46092da);
        return;
      }
      if (uVar1 == 0x4bf9b404) {
        (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46092d4);
        return;
      }
    }
    else if (uVar1 == 0x60678523) {
      (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x4445d43);
      return;
    }
  }
  else if (uVar1 == 0xd91d5c7b) {
    (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46092db);
  }
  else {
    if (uVar1 == 0xda05d5c1) {
      (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46092c1);
      return;
    }
    if (uVar1 == 0xf9f35d90) {
      (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x4446533);
      return;
    }
  }
  return;
}

// FUN_00c4da10 @ 0x00c4da10 (SporeApp(V2).c:1336282)
void FUN_00c4da10(int *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  
  FUN_00c46b80(param_1);
  uVar6 = param_1[0x7d];
  uVar3 = 0xa5656e84;
  if (uVar6 < 0x89f8a63b) {
    if (uVar6 == 0x89f8a63a) {
      uVar3 = 0xb40d2187;
    }
    else if (uVar6 < 0x519c1e5e) {
      if (uVar6 == 0x519c1e5d) {
        uVar3 = 0x9ce4639c;
      }
      else if (uVar6 == 0x24baa909) {
        uVar3 = 0xd9c806e4;
      }
      else if (uVar6 == 0x4bf9b404) {
        uVar3 = 0x50fee6bf;
      }
    }
    else if (uVar6 == 0x60678523) {
      uVar3 = 0xb436c0bc;
    }
  }
  else if (uVar6 == 0xd91d5c7b) {
    uVar3 = 0xcf6c2ab4;
  }
  else if (uVar6 == 0xda05d5c1) {
    uVar3 = 0xb7cb9f7a;
  }
  else if (uVar6 == 0xf9f35d90) {
    uVar3 = 0x2b35f523;
  }
  iVar5 = 0x2db6dad3;
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  FUN_00c75cc0(pvVar2,iVar5,uVar3);
  iVar5 = 1;
  uVar3 = 0x1e;
  iVar1 = FUN_01002bd0();
  pvVar2 = (void *)FUN_00bfc5f0(iVar1);
  FUN_00fe5430(pvVar2,uVar3,iVar5);
  iVar1 = 1;
  uVar6 = 0x4a559e78;
  pvVar2 = (void *)FUN_00675250();
  FUN_00676e90(pvVar2,uVar6,iVar1);
  uVar3 = 1;
  cVar4 = '\0';
  pvVar2 = (void *)FUN_01002bd0();
  FUN_01005d80(pvVar2,cVar4,uVar3);
  iVar1 = FUN_00b3d3d0();
  FUN_0103dcc0(iVar1);
  return;
}

// FUN_00c4db00 @ 0x00c4db00 (SporeApp(V2).c:1336347)
int FUN_00c4db00(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)((int)this + 0x204) - *(int *)((int)this + 0x200);
  iVar5 = 0;
  iVar2 = iVar1 >> 2;
  uVar3 = (uint3)(iVar1 >> 10);
  if (0 < iVar2) {
    piVar4 = *(int **)((int)this + 0x200);
    do {
      if (*piVar4 == param_1) {
        return CONCAT31(uVar3,1);
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar2);
  }
  return (uint)uVar3 << 8;
}

// FUN_00c4db40 @ 0x00c4db40 (SporeApp(V2).c:1336375) [vcall_this]
void FUN_00c4db40(int *param_1)
{
  sys_gui();
  if (param_1[0x7c] != 1) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 1) {
      param_1[0x7c] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c4db90 @ 0x00c4db90 (SporeApp(V2).c:1336394) [ci_lift, regvars, vcall_this]
void FUN_00c4db90_ghidra(void *this, undefined4 param_1)
{
  char cVar1;
  undefined4 *puVar2;
  undefined4 unaff_ESI;
  undefined4 *unaff_retaddr;
  
  FUN_006a12a0(*(int **)((int)this + 0x180),0xf924ed01,param_1,unaff_ESI,unaff_retaddr);
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    puVar2 = &param_1;
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0xf924ed02);
    if ((cVar1 != '\0') && (*(short *)((int)puVar2 + 0x12) == 10)) {
      puVar2 = FUN_0041ea00(puVar2);
      *unaff_retaddr = *puVar2;
    }
  }
  return;
}

// FUN_00c4dbf0 @ 0x00c4dbf0 (SporeApp(V2).c:1336416)
undefined4 * FUN_00c4dbf0(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  *param_1 = &PTR_FUN_0146dd50;
  param_1[1] = &PTR_LAB_0146dd3c;
  param_1[0xd] = &PTR_LAB_0146dd2c;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  return param_1;
}

// FUN_00c4dca0 @ 0x00c4dca0 (SporeApp(V2).c:1336435)
undefined4 * FUN_00c4dca0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x200);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00c47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c4dce0 @ 0x00c4dce0 (SporeApp(V2).c:1336453) [ci_lift]
undefined4 FUN_00c4dce0_ghidra(int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  FUN_00c4db90(param_1,param_1 + 0x7d);
  uVar1 = FUN_00c4a0c0(param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00c4dd10 @ 0x00c4dd10 (SporeApp(V2).c:1336469)
void FUN_00c4dd10(void *this, uint param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = param_2;
  uVar5 = param_1;
  if (param_1 < 0x4446534) {
    if ((param_1 != 0x4446533) && (param_1 != 0x4445d43)) goto switchD_00c4dd7a_caseD_f46092c2;
  }
  else {
    switch(param_1) {
    case 0xf46092c1: ;
      iVar3 = *(int *)(param_2 + 0x20);
      iVar1 = *(int *)(param_2 + 0x28);
      if (*(int *)(param_2 + 8) == 0) {
        iVar4 = FUN_01021370();
        iVar4 = XML_GetIdAttributeIndex_08d0e0(iVar4);
        uVar5 = param_1;
        if (iVar1 != iVar4) {
          *(int *)((int)this + 0x1c8) = *(int *)((int)this + 0x1c8) + iVar3;
          goto LAB_00c4dd3a;
        }
      }
      else if ((*(int *)(param_2 + 0x10) == -0x46873b86) || (*(int *)(param_2 + 0x10) == 0x7ecbe6f5)
              ) {
        *(int *)((int)this + 0x1c8) = *(int *)((int)this + 0x1c8) - iVar3;
      }
    default: ;
switchD_00c4dd7a_caseD_f46092c2: ;
      FUN_00c4a6b0(this,uVar5,iVar2);
      return;
    case 0xf46092d4: ;
      param_1 = *(uint *)(param_2 + 8);
      iVar3 = FUN_00c4db00((void *)((int)this + -0x34),param_1);
      if ((char)iVar3 != '\0') goto switchD_00c4dd7a_caseD_f46092c2;
      push_back_0173a0((void *)((int)this + 0x1cc),&param_1);
      break;
    case 0xf46092d5: ;
    case 0xf46092d8: ;
      break;
    case 0xf46092da: ;
      if (*(int *)(param_2 + 8) < 1) goto switchD_00c4dd7a_caseD_f46092c2;
      *(int *)((int)this + 0x1c8) = *(int *)((int)this + 0x1c8) + *(int *)(param_2 + 8);
      goto LAB_00c4dd3a;
    case 0xf46092db: ;
      iVar3 = FUN_01021080();
      if ((iVar3 != 0) || (iVar3 = FUN_010212a0(), iVar3 == 0))
      goto switchD_00c4dd7a_caseD_f46092c2;
      iVar3 = FUN_010212a0();
      param_1 = XML_GetIdAttributeIndex_08d0e0(iVar3);
      iVar3 = FUN_00c4db00((void *)((int)this + -0x34),param_1);
      if ((char)iVar3 != '\0') goto switchD_00c4dd7a_caseD_f46092c2;
      push_back_0173a0((void *)((int)this + 0x1cc),&param_1);
    }
  }
  *(int *)((int)this + 0x1c8) = *(int *)((int)this + 0x1c8) + 1;
LAB_00c4dd3a: ;
  if (*(uint *)((int)this + 0x1c4) <= *(uint *)((int)this + 0x1c8)) {
    FUN_00c4b760((int *)((int)this + -0x34));
    FUN_00c4a6b0(this,uVar5,iVar2);
    return;
  }
  FUN_00c47d80((int)this + -0x34);
  FUN_00c4a6b0(this,uVar5,iVar2);
  return;
}

// FUN_00c4def0 @ 0x00c4def0 (SporeApp(V2).c:1336543)
undefined4 * FUN_00c4def0(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined1 *)((int)param_1 + 0x1f5) = 0;
  *param_1 = &PTR_FUN_0146dfc0;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146df9c;
  return param_1;
}

// FUN_00c4e050 @ 0x00c4e050 (SporeApp(V2).c:1336558) [vcall_this]
void FUN_00c4e050(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489766);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248976a);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x490d429);
  return;
}

// FUN_00c4e0a0 @ 0x00c4e0a0 (SporeApp(V2).c:1336571) [vcall_this]
void FUN_00c4e0a0(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489766);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248976a);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x490d429);
  return;
}

// FUN_00c4e180 @ 0x00c4e180 (SporeApp(V2).c:1336584)
undefined4 * FUN_00c4e180(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c4e230 @ 0x00c4e230 (SporeApp(V2).c:1336596) [vcall_this]
void FUN_00c4e230(int *param_1)
{
  sys_gui();
  if (param_1[0x7c] != 2) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 2) {
      param_1[0x7c] = 2;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c4e390 @ 0x00c4e390 (SporeApp(V2).c:1336615) [frame, vcall_this]
void FUN_00c4e390(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = this;
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x36758b07,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 1)) {
      puVar2 = FUN_0041e920(local_4);
      *(undefined1 *)param_1 = *(undefined1 *)puVar2;
    }
  }
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707861,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 10)) {
      puVar2 = FUN_0041ea00(param_1);
      *param_2 = *puVar2;
    }
  }
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0xf924ebf9,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 1)) {
      puVar2 = FUN_0041e920(local_4);
      *(undefined1 *)param_1 = *(undefined1 *)puVar2;
    }
  }
  return;
}
#undef local_4

// FUN_00c4e440 @ 0x00c4e440 (SporeApp(V2).c:1336649) [ci_lift, frame, vcall_this]
undefined4 FUN_00c4e440_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FARR(uint, [4], 0x48)
#define local_38 GHIDRA_FVAR(uint, 0x38)
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  local_4c = 0;
  FUN_00c4e390(param_1,param_1 + 0x7d,&local_4c);
  iVar2 = FUN_00c45b40((int)param_1);
  if (iVar2 != 0x2ca33bdb) {
    piVar3 = (int *)FUN_00c474b0(param_1,iVar2);
    if (piVar3 != (int *)0x0) {
      FUN_00c47180(param_1,piVar3);
    }
    iVar2 = FUN_00970b30((int)param_1);
    if (iVar2 == 0) {
      FUN_00ba7bd0(local_48);
      uVar4 = 0;
      local_48[0] = 0;
      switch(local_4c) {
      case 3: ;
        uVar4 = 0x20;
      case 2: ;
        uVar4 = uVar4 | 0x10;
      case 1: ;
        uVar4 = uVar4 | 8;
      case 0: ;
        local_48[0] = uVar4 | 4;
      }
      local_48[1] = 2;
      local_48[2] = 2;
      if ((char)param_1[0x7d] == '\0') {
        local_38 = 1;
      }
      else {
        local_38 = local_38 & 0xfffffffe;
      }
      piVar3 = (int *)(**(code **)(*param_1 + 0x1a4))((void *)(param_1), local_48);
      if (piVar3 == (int *)0x0) {
        uVar4 = FUN_00ba8220((int)local_48);
        goto LAB_00c4e51c;
      }
      FUN_00c47180(param_1,piVar3);
      FUN_00ba8220((int)local_48);
    }
  }
  uVar4 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
  if ((char)uVar4 != '\0') {
    FUN_00c4a0c0(param_1);
    uVar1 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
LAB_00c4e51c: ;
  return uVar4 & 0xffffff00;
}
#undef local_4c
#undef local_48
#undef local_38

// FUN_00c4ea70 @ 0x00c4ea70 (SporeApp(V2).c:1336716) [ci_lift]
void FUN_00c4ea70_ghidra(void *this, int *param_1)
{
  void *this_00;
  int iVar1;
  int iVar2;
  
  this_00 = (void *)((int)this + 0x14c);
  if (((*(int *)((int)this + 0x14c) == *(int *)((int)this + 0x150)) &&
      (*(int *)((int)this + 0x1f0) == 0)) && (*(int *)((int)this + 0x78) == 0x398aca5e)) {
    iVar1 = FUN_01021080();
    if (iVar1 == 1) {
      iVar1 = FUN_010212a0();
      if (iVar1 != 0) {
        iVar2 = FUN_00970b30((int)this);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00970b30((int)this);
          iVar2 = *(int *)(iVar2 + 0x13c);
        }
        if (iVar1 == iVar2) {
          FUN_00c487d0(this);
          FUN_0057cb60(this_00,param_1);
          return;
        }
      }
      iVar1 = FUN_01021240();
      iVar2 = FUN_00970b30((int)this);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00970b30((int)this);
        iVar2 = FUN_00b8de30(*(int *)(iVar2 + 0x13c));
      }
      if ((iVar1 != 0) && (iVar1 == iVar2)) {
        FUN_00c487d0(this);
        FUN_0057cb60(this_00,param_1);
        return;
      }
    }
    else {
      iVar1 = FUN_01021080();
      if (iVar1 == 0) {
        iVar1 = FUN_010212a0();
        if (iVar1 != 0) {
          iVar2 = FUN_00970b30((int)this);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_00970b30((int)this);
            iVar2 = *(int *)(iVar2 + 0x13c);
          }
          if (iVar1 == iVar2) {
            FUN_00c487d0(this);
            FUN_0057cb60(this_00,param_1);
            return;
          }
        }
      }
    }
  }
  FUN_00c48d40(this,param_1);
  return;
}

// FUN_00c4ec90 @ 0x00c4ec90 (SporeApp(V2).c:1336787) [ci_lift, unknown_ret]
undefined4 FUN_00c4ec90_ghidra(int param_1)
{
  void *this;
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x218);
  if (uVar1 != 0xffffffff) {
    uVar2 = 0;
    this = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(this,uVar1,uVar2);
    *(undefined4 *)(param_1 + 0x218) = 0xffffffff;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c4ecc0 @ 0x00c4ecc0 (SporeApp(V2).c:1336806)
void FUN_00c4ecc0(int param_1)
{
  void *this;
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x21c);
  if (uVar1 != 0xffffffff) {
    uVar2 = 0;
    this = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(this,uVar1,uVar2);
    *(undefined4 *)(param_1 + 0x21c) = 0xffffffff;
  }
  return;
}

// FUN_00c4ecf0 @ 0x00c4ecf0 (SporeApp(V2).c:1336825)
void FUN_00c4ecf0(int param_1)
{
  void *this;
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x218);
  if (uVar2 != 0xffffffff) {
    this = (void *)FUN_00b3d3e0();
    uVar1 = FUN_00dd6b20(this,uVar2);
    if ((char)uVar1 == '\0') {
      *(undefined4 *)(param_1 + 0x218) = 0xffffffff;
    }
  }
  return;
}

// FUN_00c4ed20 @ 0x00c4ed20 (SporeApp(V2).c:1336845)
void FUN_00c4ed20(int param_1)
{
  void *this;
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x21c);
  if (uVar2 != 0xffffffff) {
    this = (void *)FUN_00b3d3e0();
    uVar1 = FUN_00dd6b20(this,uVar2);
    if ((char)uVar1 == '\0') {
      *(undefined4 *)(param_1 + 0x21c) = 0xffffffff;
    }
  }
  return;
}

// FUN_00c4edd0 @ 0x00c4edd0 (SporeApp(V2).c:1336865) [vcall_this]
void FUN_00c4edd0(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), &DAT_01622184);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x5e37a53);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489760);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x3029f11);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x3337cbb);
  return;
}

// FUN_00c4ee30 @ 0x00c4ee30 (SporeApp(V2).c:1336879) [vcall_this]
void FUN_00c4ee30(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), &DAT_01622184);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x5e37a53);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489760);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x3029f11);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x3337cbb);
  return;
}

// FUN_00c4eec0 @ 0x00c4eec0 (SporeApp(V2).c:1336893)
void FUN_00c4eec0(void *this, int param_1)
{
  if (*(int *)((int)this + 500) != param_1) {
    *(int *)((int)this + 500) = param_1;
    FUN_00c47d80((int)this);
  }
  return;
}

// FUN_00c4eee0 @ 0x00c4eee0 (SporeApp(V2).c:1336905) [ci_lift]
void FUN_00c4eee0_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00c45a10(param_1);
  *(int *)(param_1 + 0x80) = iVar1 * *(int *)(param_1 + 0x204);
  return;
}

// FUN_00c4ef00 @ 0x00c4ef00 (SporeApp(V2).c:1336917) [ci_lift]
void FUN_00c4ef00_ghidra(int *param_1)
{
  bool bVar1;
  
  bVar1 = FUN_00c44c80((int)param_1);
  if (bVar1) {
    switch(param_1[0x7d]) {
    case 0: ;
      FUN_00c487d0(param_1);
      return;
    case 1: ;
      FUN_00c487d0(param_1);
      return;
    case 2: ;
      FUN_00c487d0(param_1);
      break;
    case 3: ;
      FUN_00c487d0(param_1);
      return;
    }
  }
  return;
}

// FUN_00c4ef90 @ 0x00c4ef90 (SporeApp(V2).c:1336944) [ci_lift]
void FUN_00c4ef90_ghidra(int *param_1)
{
  bool bVar1;
  
  bVar1 = FUN_00c44c80((int)param_1);
  if (bVar1) {
    switch(param_1[0x7d]) {
    case 0: ;
      FUN_00c487d0(param_1);
      return;
    case 1: ;
      FUN_00c487d0(param_1);
      return;
    case 2: ;
      FUN_00c487d0(param_1);
      break;
    case 3: ;
      FUN_00c487d0(param_1);
      return;
    }
  }
  return;
}

// FUN_00c4f030 @ 0x00c4f030 (SporeApp(V2).c:1336971)
undefined4 FUN_00c4f030(int param_1)
{
  return *(undefined4 *)(param_1 + 0x204);
}

// FUN_00c4f040 @ 0x00c4f040 (SporeApp(V2).c:1336979) [vcall_this]
undefined4 FUN_00c4f040(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x422227d);
    return uVar1;
  }
  return 0;
}

// FUN_00c4f060 @ 0x00c4f060 (SporeApp(V2).c:1336993) [regvars, vcall_this]
uint FUN_00c4f060(int param_1)
{
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x1f0) != 0x389683f8) {
LAB_00c4f0c7: ;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if ((*(int *)(param_1 + 0x78) == 0x509cc23f) && (*(int **)(param_1 + 0x17c) != (int *)0x0)) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x17c) + 0xc))((void *)(*(int *)(param_1 + 0x17c)), 0x422227d);
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0xb0))((void *)(piVar1));
      *(int *)(param_1 + 0x16c) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(iVar2 + 0x504);
        *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(iVar2 + 0x508);
        in_EAX = *(undefined4 *)(iVar2 + 0x50c);
        *(undefined4 *)(param_1 + 0x178) = in_EAX;
        goto LAB_00c4f0c7;
      }
    }
  }
  uVar3 = FUN_00c46790(param_1);
  return uVar3;
}

// FUN_00c4f160 @ 0x00c4f160 (SporeApp(V2).c:1337025) [vcall_this]
void FUN_00c4f160(int *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1[0x7d] == 0) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7d] != 1) {
      param_1[0x7d] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    iVar1 = FUN_01002bd0();
    pvVar2 = (void *)FUN_00bfc5f0(iVar1);
    if (pvVar2 != (void *)0x0) {
      FUN_00fe5430(pvVar2,8,1);
    }
    if (param_1[0x7c] == 0x389683f8) {
      puVar3 = (undefined4 *)(param_1[0x5b] + 0x504);
      puVar4 = (undefined4 *)0xbe96cd0;
      pvVar2 = (void *)FUN_0067cb30();
      FUN_0060d860(pvVar2,puVar4,puVar3);
      return;
    }
    if (param_1[0x7c] == 0x1e8763) {
      iVar1 = FUN_01021240();
      puVar3 = (undefined4 *)FUN_00bb9b80(iVar1);
      puVar4 = (undefined4 *)0xbe96cd0;
      pvVar2 = (void *)FUN_0067cb30();
      FUN_0060d860(pvVar2,puVar4,puVar3);
    }
  }
  return;
}

// FUN_00c4f210 @ 0x00c4f210 (SporeApp(V2).c:1337066)
void FUN_00c4f210(int *param_1)
{
  sys_gui();
  FUN_00c4f160(param_1);
  return;
}

// FUN_00c4f220 @ 0x00c4f220 (SporeApp(V2).c:1337076) [vcall_this]
void FUN_00c4f220(int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  if ((param_1[0x7c] == 0x389683f8) && (iVar1 = FUN_01021080(), iVar1 == 0)) {
    iVar1 = FUN_00970b30((int)param_1);
    iVar2 = FUN_01021260();
    if (iVar2 == iVar1) {
      iVar1 = 0;
      for (piVar7 = (int *)param_1[0x88]; piVar7 != (int *)param_1[0x89]; piVar7 = piVar7 + 1) {
        for (piVar3 = *(int **)(*piVar7 + 0x40); piVar3 != *(int **)(*piVar7 + 0x44);
            piVar3 = piVar3 + 1) {
          if ((*(char *)(*piVar3 + 0xb62) != '\0') && (*(char *)(*piVar3 + 0xb5e) == '\0')) {
            iVar1 = iVar1 + 1;
          }
        }
      }
      iVar2 = (**(code **)(*param_1 + 0x1b0))((void *)(param_1));
      if ((iVar1 < iVar2) && (param_1[0x88] != param_1[0x89])) {
        iVar4 = (**(code **)(*param_1 + 0x1b0))((void *)(param_1));
        iVar2 = param_1[9];
        iVar5 = FUN_00a68fb0(&DAT_01601760,param_1[0x89] - param_1[0x88] >> 2);
        piVar7 = *(int **)(param_1[0x88] + iVar5 * 4);
        uVar6 = FUN_00c4bd60((int)param_1);
        FUN_00fefbb0(param_1[0x5b],piVar7,iVar4 - iVar1,iVar2,uVar6);
      }
    }
  }
  return;
}

// FUN_00c4f320 @ 0x00c4f320 (SporeApp(V2).c:1337116) [ci_lift, frame, regvars, vcall_this]
void FUN_00c4f320_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = (**(code **)(*param_1 + 0x1b0))((void *)(param_1));
  if (0 < iVar1) {
    if ((int *)param_1[0x60] == (int *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      FUN_006a1250((int *)param_1[0x60],0x7a2db2dd,&uStack_c,unaff_EDI,unaff_ESI);
      uVar2 = uStack_c;
    }
    FUN_00feff80(param_1[0x5b],iVar1,param_1[0x7f],param_1[0x80],param_1[9],uVar2,param_1 + 0x88);
  }
  return;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c4f4e0 @ 0x00c4f4e0 (SporeApp(V2).c:1337146) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00c4f4e0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *pvVar7;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  uint *puVar8;
  uint *puVar9;
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define aiStack_54 GHIDRA_FARR(int, [5], 0x54)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3a GHIDRA_FVAR(undefined1, 0x3a)
  
  iVar2 = (**(code **)(*param_1 + 0x1ac))((void *)(param_1));
  param_1[0x7e] = iVar2;
  iVar2 = (**(code **)(*param_1 + 0x1a8))((void *)(param_1));
  param_1[0x81] = iVar2;
  iVar2 = (**(code **)(*param_1 + 0x1a4))((void *)(param_1));
  param_1[0x83] = iVar2;
  iVar2 = (**(code **)(*param_1 + 0x1b4))((void *)(param_1));
  param_1[0x7f] = iVar2;
  iVar2 = (**(code **)(*param_1 + 0x1b8))((void *)(param_1));
  param_1[0x80] = iVar2;
  param_1[0x84] = 0;
  if (param_1[0x81] == 0) {
    param_1[0x81] = param_1[0x7e];
  }
  uVar3 = FUN_00c4ad50(param_1);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  (**(code **)(*param_1 + 0x16c))((void *)(param_1));
  aiStack_54[0] = 0;
  aiStack_54[1] = 0;
  aiStack_54[2] = 0;
  uVar4 = FUN_006a1250((int *)param_1[0x60],0x3eb161a1,aiStack_54,unaff_ESI,unaff_EBP);
  if ((char)uVar4 != '\0') {
    param_1[0x7c] = aiStack_54[0];
  }
  if ((((int *)param_1[0x60] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x7a2db2de,&puStack_58), cVar1 != '\0'))
     && (*(short *)((int)puStack_58 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_58);
    *(undefined1 *)(param_1 + 0x85) = *(undefined1 *)puVar5;
  }
  iVar2 = FUN_00c45b40((int)param_1);
  piVar6 = (int *)FUN_00c474b0(param_1,iVar2);
  if (piVar6 != (int *)0x0) {
    FUN_00c47180(param_1,piVar6);
  }
  if ((((uint)param_1[0x4c] >> 3 & 1) != 0) && (param_1[0x1e] == 0x509cc23f)) {
    puVar9 = (uint *)(param_1 + 0x5c);
    puVar8 = puVar9;
    iVar2 = FUN_00c45b60((int)param_1);
    FUN_00c47610(param_1,iVar2,puVar8);
    uVar4 = *puVar9;
    if ((uVar4 == DAT_016901c4) &&
       ((param_1[0x5d] == DAT_016901c8 && (param_1[0x5e] == DAT_016901cc)))) goto LAB_00c4f6c4;
    pvVar7 = (void *)FUN_00401090();
    pvVar7 = FUN_004df550(pvVar7,puVar9);
    param_1[0x5b] = (int)pvVar7;
    uVar4 = 0;
    if (pvVar7 == (void *)0x0) goto LAB_00c4f6c4;
  }
  iVar2 = FUN_00970b30((int)param_1);
  if (iVar2 == 0) {
    FUN_00ba7bd0(aiStack_54 + 3);
    aiStack_54[3] = 0x38;
    if (param_1[0x7c] == 0x1e8763) {
      aiStack_54[4] = 0x30;
      uStack_40 = aiStack_54[4];
    }
    else if (param_1[0x7c] == 0x389683f8) {
      aiStack_54[4] = 2;
      uStack_3a = 1;
      uStack_40 = aiStack_54[4];
    }
    piVar6 = (int *)FUN_00c47e20(param_1,(uint *)(aiStack_54 + 3));
    if (piVar6 == (int *)0x0) {
      uVar4 = FUN_00ba8220((int)(aiStack_54 + 3));
      goto LAB_00c4f6c4;
    }
    FUN_00c47180(param_1,piVar6);
    FUN_00ba8220((int)(aiStack_54 + 3));
  }
  if (((((param_1[0x5c] != DAT_016901c4) || (param_1[0x5d] != DAT_016901c8)) ||
       (param_1[0x5e] != DAT_016901cc)) ||
      (uVar4 = (**(code **)(*param_1 + 0x18c))((void *)(param_1)), (char)uVar4 != '\0')) &&
     (uVar4 = (**(code **)(*param_1 + 0x128))((void *)(param_1)), (char)uVar4 != '\0')) {
    FUN_00c4a0c0(param_1);
    uVar3 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
LAB_00c4f6c4: ;
  return uVar4 & 0xffffff00;
}
#undef puStack_58
#undef aiStack_54
#undef uStack_40
#undef uStack_3a

// FUN_00c4f7b0 @ 0x00c4f7b0 (SporeApp(V2).c:1337251)
undefined4 * FUN_00c4f7b0(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0xffffffff;
  param_1[0x86] = 0xffffffff;
  param_1[0x87] = 0xffffffff;
  *param_1 = &PTR_FUN_0146e240;
  param_1[1] = &PTR_LAB_0146e230;
  param_1[0xd] = &PTR_LAB_0146e220;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  *(undefined1 *)(param_1 + 0x85) = 1;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  FUN_00d01790(param_1 + 0x88,10);
  return param_1;
}

// FUN_00c4f960 @ 0x00c4f960 (SporeApp(V2).c:1337277) [ci_lift, frame]
void FUN_00c4f960_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  void *this;
  undefined4 uVar2;
  undefined4 uVar3;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)(param_1 + 0x218) == -1) {
    uVar3 = 0x131a9f54;
    uVar2 = 0x6c0fa994;
    local_4 = param_1;
    this = (void *)FUN_00b3d3e0();
    local_4 = FUN_00dd8640(this,uVar2,uVar3);
    *(uint *)(param_1 + 0x218) = local_4;
    puVar1 = *(uint **)(param_1 + 0x138);
    if (puVar1 < *(uint **)(param_1 + 0x13c)) {
      *(uint **)(param_1 + 0x138) = puVar1 + 1;
      if (puVar1 != (uint *)0x0) {
        *puVar1 = local_4;
        return;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(param_1 + 0x134),puVar1,&local_4);
    }
  }
  return;
}
#undef local_4

// FUN_00c4f9d0 @ 0x00c4f9d0 (SporeApp(V2).c:1337310) [ci_lift, frame]
void FUN_00c4f9d0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  void *this;
  undefined4 uVar2;
  undefined4 uVar3;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)(param_1 + 0x21c) == -1) {
    uVar3 = 0x131a9f54;
    uVar2 = 0xcc0a183b;
    local_4 = param_1;
    this = (void *)FUN_00b3d3e0();
    local_4 = FUN_00dd8640(this,uVar2,uVar3);
    *(uint *)(param_1 + 0x21c) = local_4;
    puVar1 = *(uint **)(param_1 + 0x138);
    if (puVar1 < *(uint **)(param_1 + 0x13c)) {
      *(uint **)(param_1 + 0x138) = puVar1 + 1;
      if (puVar1 != (uint *)0x0) {
        *puVar1 = local_4;
        return;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(param_1 + 0x134),puVar1,&local_4);
    }
  }
  return;
}
#undef local_4

// FUN_00c4fa40 @ 0x00c4fa40 (SporeApp(V2).c:1337343) [ci_lift, frame]
void FUN_00c4fa40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  uint uVar3;
  float fVar4;
  short *psVar5;
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  iVar1 = FUN_00c44c70((int)param_1);
  if (iVar1 != 3) {
    return;
  }
  iVar1 = FUN_01021080();
  if (iVar1 != 0) {
    return;
  }
  switch(param_1[0x7d]) {
  case 0: ;
    if (3 < param_1[0x83] - param_1[0x84]) {
      return;
    }
    if (param_1[0x83] - param_1[0x84] < 1) {
      return;
    }
    local_10 = (short *)&_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_00c487d0(param_1);
    FUN_00c4ecf0((int)param_1);
    FUN_00c4f960((uint)param_1);
    uVar3 = param_1[0x86];
    psVar5 = local_10;
    pvVar2 = (void *)FUN_00b3d3e0();
    FUN_00dd6df0(pvVar2,uVar3,psVar5);
    uVar3 = param_1[0x86];
    fVar4 = -1.0;
    pvVar2 = (void *)FUN_00b3d3e0();
    FUN_00dd6ac0(pvVar2,uVar3,fVar4);
    FUN_00933960((int *)&local_10);
    return;
  case 1: ;
    FUN_00c4ec90((int)param_1);
    FUN_00c4ecc0((int)param_1);
    return;
  case 2: ;
    local_10 = (short *)&_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_00c487d0(param_1);
    FUN_00c4f960((uint)param_1);
    uVar3 = param_1[0x86];
    psVar5 = local_10;
    pvVar2 = (void *)FUN_00b3d3e0();
    FUN_00dd6df0(pvVar2,uVar3,psVar5);
    uVar3 = param_1[0x86];
    break;
  case 3: ;
    local_10 = (short *)&_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_00c487d0(param_1);
    FUN_00c4f960((uint)param_1);
    uVar3 = param_1[0x86];
    psVar5 = local_10;
    pvVar2 = (void *)FUN_00b3d3e0();
    FUN_00dd6df0(pvVar2,uVar3,psVar5);
    uVar3 = param_1[0x86];
    break;
  default: ;
    goto switchD_00c4fa70_default;
  }
  fVar4 = -1.0;
  pvVar2 = (void *)FUN_00b3d3e0();
  FUN_00dd6ac0(pvVar2,uVar3,fVar4);
  FUN_00c4ecc0((int)param_1);
  FUN_00933960((int *)&local_10);
switchD_00c4fa70_default: ;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00c4fc00 @ 0x00c4fc00 (SporeApp(V2).c:1337429) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c4fc00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd4;
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  short *psVar10;
#define aiStack_28 GHIDRA_FARR(int, [2], 0x28)
#define afStack_20 GHIDRA_FARR(float, [3], 0x20)
#define psStack_14 GHIDRA_FVAR(short *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined2 *, 0xc)
  
  iVar1 = FUN_00970b30((int)this);
  iVar2 = FUN_01021260();
  if (iVar2 == iVar1) {
    if (*(int *)((int)this + 0x1f0) == 0x1e8763) {
      if ((param_1 != (int *)0x0) && (iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642), iVar1 != 0)
         ) {
        psStack_14 = (short *)&_Src_01667bac;
        puStack_10 = &_Src_01667bac;
        puStack_c = &DAT_01667bae;
        FUN_00c487d0(this);
        uVar8 = 0x131a9f54;
        uVar7 = 0xcc0a183b;
        pvVar4 = (void *)FUN_00b3d3e0();
        uVar5 = FUN_00dd8640(pvVar4,uVar7,uVar8);
        uVar9 = uVar5;
        psVar10 = psStack_14;
        pvVar4 = (void *)FUN_00b3d3e0();
        FUN_00dd6df0(pvVar4,uVar9,psVar10);
        FUN_00c48e50(this,uVar5);
        iVar2 = FUN_00ffbe50();
        iVar2 = FUN_00a1ad60(iVar2);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = iVar2 + 0x508;
        }
        iVar3 = *(int *)(iVar1 + 0x5a8);
        uVar7 = FUN_00b7e560(afStack_20);
        fVar6 = (float10)(**(code **)(*(int *)(iVar1 + 0x5a8) + 0x58))((void *)(iVar1 + 0x5a8), 0xffffffff,0,uVar7,iVar2);
        (**(code **)(iVar3 + 0x18))((float)fVar6);
        if ((2 < (int)((int)afStack_20[0] - aiStack_28[0] & 0xfffffffeU)) && (aiStack_28[0] != 0)) {
          FUN_00f47380(aiStack_28[0]);
        }
      }
    }
    else if ((((*(int *)((int)this + 0x1f0) == 0x389683f8) && (param_1 != (int *)0x0)) &&
             (iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08), iVar1 != 0)) &&
            ((iVar2 = FUN_00c0bbd0(iVar1), iVar2 == *(int *)((int)this + 0x16c) &&
             (iVar2 = *(int *)((int)this + 0x24), iVar3 = FUN_00c03180(iVar1), iVar3 == iVar2)))) {
      psStack_14 = (short *)&_Src_01667bac;
      puStack_10 = &_Src_01667bac;
      puStack_c = &DAT_01667bae;
      FUN_00c487d0(this);
      uVar8 = 0x131a9f54;
      uVar7 = 0xcc0a183b;
      pvVar4 = (void *)FUN_00b3d3e0();
      uVar5 = FUN_00dd8640(pvVar4,uVar7,uVar8);
      uVar9 = uVar5;
      psVar10 = psStack_14;
      pvVar4 = (void *)FUN_00b3d3e0();
      FUN_00dd6df0(pvVar4,uVar9,psVar10);
      FUN_00c48e50(this,uVar5);
      iVar2 = FUN_00ffbe50();
      iVar2 = FUN_00a1ad60(iVar2);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar2 + 0x508;
      }
      iVar3 = *(int *)(iVar1 + 0x5a8);
      uVar7 = FUN_00b7e560((float *)&stack0xffffffd4);
      fVar6 = (float10)(**(code **)(*(int *)(iVar1 + 0x5a8) + 0x58))((void *)(iVar1 + 0x5a8), 0xffffffff,0,uVar7,iVar2);
      (**(code **)(iVar3 + 0x18))((float)fVar6);
      FUN_00933960(aiStack_28);
      return;
    }
  }
  return;
}
#undef aiStack_28
#undef afStack_20
#undef psStack_14
#undef puStack_10
#undef puStack_c

// FUN_00c4fe60 @ 0x00c4fe60 (SporeApp(V2).c:1337522) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c4fe60_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0xffffffe8;
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  short *psVar6;
  undefined4 uVar7;
#define psStack_14 GHIDRA_FVAR(short *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined2 *, 0xc)
  
  iVar1 = FUN_00970b30((int)this);
  iVar2 = FUN_01021260();
  if ((iVar2 == iVar1) && (*(int *)((int)this + 500) == 0)) {
    if (*(int *)((int)this + 0x1f0) == 0x1e8763) {
      if (((param_1 != (int *)0x0) &&
          (iVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x4f176642), iVar1 != 0)) &&
         (pvVar3 = (void *)FUN_00c23e40(iVar1), pvVar3 != (void *)0x0)) {
        if (*(char *)(iVar1 + 0xb62) != '\0') {
          *(undefined1 *)(iVar1 + 0xb62) = 0;
          iVar1 = FUN_00bd8160((int)pvVar3);
          if (iVar1 + -1 < 1) {
            register0x00000010 = (BADSPACEBASE *)&stack0xffffffe8;
          }
          FUN_00bd8140(pvVar3,*(int *)register0x00000010);
          *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
          if (*(int *)((int)this + 0x208) < *(int *)((int)this + 0x204)) {
            FUN_00c47d80((int)this);
            FUN_00c4fa40(this);
            return;
          }
          FUN_00c4f160(this);
          FUN_00c4fa40(this);
          return;
        }
        if (*(char *)((int)this + 0x214) != '\0') {
          *(int *)((int)this + 0x210) = *(int *)((int)this + 0x210) + 1;
          if (*(int *)((int)this + 0x210) < *(int *)((int)this + 0x20c)) {
            uVar5 = *(uint *)((int)this + 0x21c);
            pvVar3 = (void *)FUN_00b3d3e0();
            uVar4 = FUN_00dd6b20(pvVar3,uVar5);
            if ((char)uVar4 == '\0') {
              *(undefined4 *)((int)this + 0x21c) = 0xffffffff;
            }
            if (*(int *)((int)this + 0x21c) == -1) {
              psStack_14 = (short *)&_Src_01667bac;
              puStack_10 = &_Src_01667bac;
              puStack_c = &DAT_01667bae;
              FUN_00c487d0(this);
              uVar7 = 0x131a9f54;
              uVar4 = 0xcc0a183b;
              pvVar3 = (void *)FUN_00b3d3e0();
              uVar5 = FUN_00dd8640(pvVar3,uVar4,uVar7);
              *(uint *)((int)this + 0x21c) = uVar5;
              psVar6 = psStack_14;
              pvVar3 = (void *)FUN_00b3d3e0();
              FUN_00dd6df0(pvVar3,uVar5,psVar6);
              FUN_00c48e50(this,*(undefined4 *)((int)this + 0x21c));
              FUN_00933960((int *)&psStack_14);
              FUN_00c4fa40(this);
              return;
            }
          }
          else {
            (**(code **)(*(int *)this + 0x70))((void *)(this));
            FUN_00c4eec0(this,2);
            FUN_00c472e0(this);
          }
        }
        FUN_00c4fa40(this);
      }
    }
    else if (((*(int *)((int)this + 0x1f0) == 0x389683f8) && (param_1 != (int *)0x0)) &&
            ((pvVar3 = (void *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xd0036e08), pvVar3 != (void *)0x0 &&
             (iVar1 = FUN_00c0bbd0((int)pvVar3), iVar1 == *(int *)((int)this + 0x16c))))) {
      if (*(char *)((int)pvVar3 + 0xb62) == '\0') {
        if (*(char *)((int)this + 0x214) != '\0') {
          *(int *)((int)this + 0x210) = *(int *)((int)this + 0x210) + 1;
          if (*(int *)((int)this + 0x210) < *(int *)((int)this + 0x20c)) {
            FUN_00c4ed20((int)this);
            FUN_00c4f9d0((uint)this);
            psStack_14 = (short *)&_Src_01667bac;
            puStack_10 = &_Src_01667bac;
            puStack_c = &DAT_01667bae;
            FUN_00c487d0(this);
            uVar5 = *(uint *)((int)this + 0x21c);
            psVar6 = psStack_14;
            pvVar3 = (void *)FUN_00b3d3e0();
            FUN_00dd6df0(pvVar3,uVar5,psVar6);
            FUN_00933960((int *)&psStack_14);
            FUN_00c4fa40(this);
            return;
          }
          (**(code **)(*(int *)this + 0x70))((void *)(this));
          FUN_00c4eec0(this,2);
          FUN_00c472e0(this);
        }
        FUN_00c4fa40(this);
        return;
      }
      uVar7 = 0;
      uVar4 = FUN_00c4bd60((int)this);
      FUN_00c17350(pvVar3,uVar4,uVar7);
      *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
      if (*(int *)((int)this + 0x208) < *(int *)((int)this + 0x204)) {
        FUN_00c47d80((int)this);
        FUN_00c4fa40(this);
        return;
      }
      FUN_00c4f160(this);
      FUN_00c4fa40(this);
      return;
    }
  }
  return;
}
#undef psStack_14
#undef puStack_10
#undef puStack_c

// FUN_00c50190 @ 0x00c50190 (SporeApp(V2).c:1337644) [vcall_this]
void FUN_00c50190(int *param_1)
{
  if ((char)param_1[0x85] != '\0') {
    param_1[0x84] = param_1[0x83];
    (**(code **)(*param_1 + 0x70))((void *)(param_1));
    if (param_1[0x7d] != 2) {
      param_1[0x7d] = 2;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c4fa40(param_1);
  }
  return;
}

// FUN_00c50300 @ 0x00c50300 (SporeApp(V2).c:1337662) [frame, vcall_this]
bool FUN_00c50300(void *this, float *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define afStack_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  puVar6 = (undefined4 *)0x0;
  if ((*(int **)((int)this + 0x17c) == (int *)0x0) ||
     (iVar3 = (**(code **)(**(int **)((int)this + 0x17c) + 0xc))((void *)(*(int *)((int)this + 0x17c)), 0x422227d), iVar3 == 0)) {
    local_2c = (int *)((int)this + 0x220);
  }
  else {
    local_2c = (int *)(iVar3 + 0x240);
  }
  iVar3 = local_2c[1] - *local_2c >> 2;
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_28 = 0;
  puVar5 = puVar6;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(*local_2c + local_28 * 4);
      iVar8 = *(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40) >> 2;
      iVar7 = 0;
      puVar5 = puVar6;
      if (0 < iVar8) {
        do {
          iVar2 = *(int *)(*(int *)(iVar1 + 0x40) + iVar7 * 4);
          puVar5 = puVar6;
          if ((*(char *)(iVar2 + 0xb62) != '\0') && (*(char *)(iVar2 + 0xb5e) == '\0')) {
            puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
            if (puVar6 < local_c) {
              local_10 = puVar6 + 3;
              puVar5 = local_10;
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = *puVar4;
                puVar6[1] = puVar4[1];
                puVar6[2] = puVar4[2];
              }
            }
            else {
              FUN_004b5ad0(&local_14,puVar6,puVar4);
              puVar5 = local_10;
            }
          }
          iVar7 = iVar7 + 1;
          puVar6 = puVar5;
        } while (iVar7 < iVar8);
      }
      local_28 = local_28 + 1;
      puVar6 = puVar5;
    } while (local_28 < iVar3);
  }
  puVar6 = local_14;
  bVar9 = local_14 != puVar5;
  if (bVar9) {
    puVar5 = (undefined4 *)FUN_00c4bdc0(afStack_20,&local_14,param_1);
    *param_2 = *puVar5;
    param_2[1] = puVar5[1];
    param_2[2] = puVar5[2];
  }
  if ((puVar6 != (undefined4 *)0x0) && (puVar6[-1] != 0)) {
    FUN_00f47380((int)puVar6);
  }
  return bVar9;
}
#undef local_2c
#undef local_28
#undef afStack_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00c50460 @ 0x00c50460 (SporeApp(V2).c:1337745)
void FUN_00c50460(int *param_1)
{
  if (((char)param_1[0x85] != '\0') && (param_1[0x7d] == 0)) {
    param_1[0x7d] = 3;
    FUN_00c47d80((int)param_1);
    FUN_00c472e0(param_1);
    FUN_00c4fa40(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c504a0 @ 0x00c504a0 (SporeApp(V2).c:1337761) [ci_lift, frame, regvars]
void FUN_00c504a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  int *piVar5;
  int iVar6;
  undefined4 unaff_ESI;
  int iVar7;
  int *this_00;
  undefined4 in_stack_ffffffdc;
  undefined4 uVar8;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00b3d300();
  if (*(int **)(param_1 + 0x180) == (int *)0x0) {
    uVar8 = 0xffffffff;
  }
  else {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_006a1250(*(int **)(param_1 + 0x180),0x7a2db2dd,&local_c,unaff_ESI,in_stack_ffffffdc);
    uVar8 = local_c;
  }
  piVar1 = *(int **)(param_1 + 0x224);
  for (piVar5 = *(int **)(param_1 + 0x220); piVar5 != piVar1; piVar5 = piVar5 + 1) {
    iVar2 = *piVar5;
    iVar7 = *(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x40) >> 2;
    iVar6 = 0;
    if (0 < iVar7) {
      do {
        this_00 = *(int **)(*(int *)(iVar2 + 0x40) + iVar6 * 4);
        if ((this_00 != (int *)0x0) &&
           (iVar3 = *(int *)(param_1 + 0x24), iVar4 = FUN_00c03180((int)this_00), iVar4 == iVar3)) {
          FUN_00c17350(this_00,uVar8,1);
          this = (void *)FUN_00b3d480();
          FUN_00aca360(this,this_00);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
  }
  FUN_00e25bd0((undefined4 *)(param_1 + 0x220),*(int **)(param_1 + 0x220),*(int **)(param_1 + 0x224)
              );
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c505a0 @ 0x00c505a0 (SporeApp(V2).c:1337816) [ci_lift]
void FUN_00c505a0_ghidra(int param_1)
{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x78) != 0x509cc23f) {
    FUN_00c504a0(param_1);
  }
  uVar2 = *(uint *)(param_1 + 0x218);
  if (uVar2 != 0xffffffff) {
    uVar3 = 0;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(pvVar1,uVar2,uVar3);
    *(undefined4 *)(param_1 + 0x218) = 0xffffffff;
  }
  uVar2 = *(uint *)(param_1 + 0x21c);
  if (uVar2 != 0xffffffff) {
    uVar3 = 0;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(pvVar1,uVar2,uVar3);
    *(undefined4 *)(param_1 + 0x21c) = 0xffffffff;
  }
  return;
}

// FUN_00c50600 @ 0x00c50600 (SporeApp(V2).c:1337845) [ci_lift, code_label, frame, vcall_this]
void FUN_00c50600_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  local_18 = param_1;
  if (param_1[0x7c] == 0x1e8763) {
    pvVar2 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    FUN_00b93c60(local_14,*(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2);
    FUN_00829110((int *)&local_24,*(int **)(pcVar3 + 4),*(int **)(pcVar3 + 8),(int)local_14[0]);
    iVar7 = (int)local_24 - (int)local_14[0] >> 2;
    piVar1 = local_14[0];
    piVar6 = local_24;
    if (0 < iVar7) {
      iVar4 = param_1[0x7e] - param_1[0x82];
      iVar5 = 0;
      local_20 = iVar4;
      if (0 < iVar4) {
        do {
          iVar8 = 0;
          if (0 < iVar7) {
            local_1c = iVar5 + iVar7;
            do {
              pvVar2 = (void *)local_14[0][iVar8];
              iVar4 = FUN_00bd8160((int)pvVar2);
              FUN_00bd8140(pvVar2,iVar4 + 1);
              iVar8 = iVar8 + 1;
              iVar4 = local_20;
              iVar5 = local_1c;
              piVar6 = local_24;
            } while (iVar8 < iVar7);
          }
          param_1 = local_18;
        } while (iVar5 < iVar4);
      }
      FUN_00c4fa40(param_1);
    }
    for (; piVar1 < piVar6; piVar1 = piVar1 + 1) {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      }
    }
    if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
      FUN_00f47380((int)local_14[0]);
    }
  }
  else if ((param_1[0x7c] == 0x389683f8) && (param_1[0x1e] != 0x509cc23f)) {
    FUN_00c4f320(param_1);
    return;
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00c50940 @ 0x00c50940 (SporeApp(V2).c:1337913)
void FUN_00c50940(int *param_1)
{
  int iVar1;
  int iVar2;
  
  FUN_00c47a10(param_1);
  iVar1 = FUN_00970b30((int)param_1);
  iVar2 = FUN_01021260();
  if (iVar2 == iVar1) {
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      FUN_00c50600(param_1);
      return;
    }
  }
  return;
}

// FUN_00c50a50 @ 0x00c50a50 (SporeApp(V2).c:1337934) [vcall_this]
void FUN_00c50a50(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489760);
  return;
}

// void_3bbfb0 @ 0x00c50ad0 (SporeApp(V2).c:1337945)
void void_3bbfb0(int param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != param_1; param_2 = param_2 + -0x14) {
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -5;
  }
  return;
}

// FUN_00c50b10 @ 0x00c50b10 (SporeApp(V2).c:1337961) [ci_lift, vcall_this]
int * FUN_00c50b10_ghidra(int *param_1, uint *param_2)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_2 + 3);
  FUN_0093ac80(piVar1);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 4,1,0);
  uVar2 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (0x21000d < uVar2) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    FUN_0093a780(piVar1,param_2,3,0);
  }
  return param_1;
}

// FUN_00c50ba0 @ 0x00c50ba0 (SporeApp(V2).c:1337984) [vcall_this]
int * FUN_00c50ba0(int *param_1, uint *param_2)
{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  
  piVar2 = param_1;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  puVar3 = param_2;
  uVar1 = param_2[3];
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)uVar1 != '\0');
  FUN_0093a9a0(piVar4,&param_1,1);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  param_1 = (int *)puVar3[4];
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_1,1,0);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,puVar3,3,0);
  return piVar2;
}

// FUN_00c50c30 @ 0x00c50c30 (SporeApp(V2).c:1338011) [ci_lift, frame, vcall_this]
void FUN_00c50c30_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_010666a0();
    if (iVar1 != 0) {
      iVar1 = FUN_010666a0();
      iVar1 = FUN_01067e60(iVar1);
      if (iVar1 != 0) {
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0xbf800000;
        local_10 = (int *)0x0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        local_14 = 0x20000;
        puVar2 = (undefined4 *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
        local_20 = *puVar2;
        local_1c = puVar2[1];
        local_18 = puVar2[2];
        local_24 = 0xff000000;
        FUN_00b5f950(&local_10,param_1);
        piVar7 = (int *)0x0;
        uVar5 = 1;
        piVar4 = param_1;
        iVar1 = FUN_010666a0();
        pvVar3 = (void *)FUN_01067e60(iVar1);
        FUN_00e0f9c0(pvVar3,piVar4,uVar5,piVar7);
        iVar6 = 0;
        puVar2 = &local_24;
        iVar1 = FUN_010666a0();
        pvVar3 = (void *)FUN_01067e60(iVar1);
        FUN_00e10580(pvVar3,param_1,puVar2,iVar6);
        if (local_10 != (int *)0x0) {
          (**(code **)(*local_10 + 4))((void *)(local_10));
        }
      }
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c50d20 @ 0x00c50d20 (SporeApp(V2).c:1338074) [vcall_this]
float * FUN_00c50d20(void *this, int param_1)
{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  
  pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
  iVar1 = (*(int *)((int)this + 0x218) - *(int *)((int)this + 0x214)) / 0x14;
  iVar4 = 0;
  if (0 < iVar1) {
    pfVar3 = *(float **)((int)this + 0x214);
    do {
      if ((*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2) +
          (pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]) +
          (pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1]) < 100.0) {
        return pfVar3;
      }
      iVar4 = iVar4 + 1;
      pfVar3 = pfVar3 + 5;
    } while (iVar4 < iVar1);
  }
  return (float *)0x0;
}

// FUN_00c50e00 @ 0x00c50e00 (SporeApp(V2).c:1338102) [vcall_this]
void FUN_00c50e00(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0x14);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  puVar3 = (uint *)piVar4[1];
  for (puVar6 = (uint *)*piVar4; puVar6 != puVar3; puVar6 = puVar6 + 5) {
    FUN_00c50ba0(param_1,puVar6);
  }
                    // WARNING: Could not recover jumptable at 0x00c50e6d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c50e70 @ 0x00c50e70 (SporeApp(V2).c:1338131) [ci_lift, unknown_ret]
undefined4 FUN_00c50e70_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_1 + 3);
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c50f50 @ 0x00c50f50 (SporeApp(V2).c:1338149)
undefined4 * FUN_00c50f50(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  *param_1 = &PTR_FUN_0146e4d0;
  param_1[1] = &PTR_LAB_0146f698;
  param_1[0xd] = &PTR_LAB_0146e4bc;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  return param_1;
}

// FUN_00c51010 @ 0x00c51010 (SporeApp(V2).c:1338172) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00c51010_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffac;
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_ESI;
  undefined4 uVar6;
  undefined4 *in_stack_ffffffac;
#define auStack_50 GHIDRA_FARR(undefined1, [4], 0x50)
#define auStack_4c GHIDRA_FARR(undefined1, [4], 0x4c)
#define auStack_48 GHIDRA_FARR(uint, [18], 0x48)
  
  uVar2 = FUN_00c4ad50(param_1);
  if ((char)uVar2 != '\0') {
    (**(code **)(*param_1 + 0x16c))((void *)(param_1));
    if ((int *)param_1[0x60] != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x55bbd02,&stack0xffffffac);
      if ((cVar1 != '\0') && (*(short *)((int)in_stack_ffffffac + 0x12) == 1)) {
        puVar3 = FUN_0041e920(in_stack_ffffffac);
        *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)puVar3;
      }
    }
    if ((char)param_1[0x7d] != '\0') {
      piVar4 = (int *)param_1[0x60];
      uVar6 = 0x7a2db2dd;
      FUN_006a12a0(piVar4,0x7a2db2dd,auStack_50,unaff_ESI,in_stack_ffffffac);
      FUN_006a12a0((int *)param_1[0x60],0x55bbd04,auStack_4c,piVar4,uVar6);
      if ((int *)param_1[0x60] != (int *)0x0) {
        cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x55bbd05,&stack0xffffffac);
        if ((cVar1 != '\0') && (*(short *)((int)in_stack_ffffffac + 0x12) == 0xd)) {
          piVar4 = FUN_0041ea70(in_stack_ffffffac);
          param_1[0x7e] = *piVar4;
        }
      }
      if ((int *)param_1[0x60] != (int *)0x0) {
        cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x55bbd06,&stack0xffffffac);
        if ((cVar1 != '\0') && (*(short *)((int)in_stack_ffffffac + 0x12) == 0xd)) {
          piVar4 = FUN_0041ea70(in_stack_ffffffac);
          param_1[0x7f] = *piVar4;
        }
      }
      if ((int *)param_1[0x60] != (int *)0x0) {
        cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x5ad6f10,&stack0xffffffac);
        if ((cVar1 != '\0') && (*(short *)((int)in_stack_ffffffac + 0x12) == 0xd)) {
          piVar4 = FUN_0041ea70(in_stack_ffffffac);
          param_1[0x80] = *piVar4;
        }
      }
      if ((int *)param_1[0x60] != (int *)0x0) {
        cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x55bbd07,&stack0xffffffac);
        if ((cVar1 != '\0') && (*(short *)((int)in_stack_ffffffac + 0x12) == 9)) {
          piVar4 = FUN_0041e990(in_stack_ffffffac);
          param_1[0x81] = *piVar4;
        }
      }
    }
    FUN_006a12a0((int *)param_1[0x60],0x55bbd08,param_1 + 0x83,unaff_ESI,in_stack_ffffffac);
    iVar5 = FUN_00c45b40((int)param_1);
    if (iVar5 != 0x2ca33bdb) {
      piVar4 = (int *)FUN_00c474b0(param_1,iVar5);
      if (piVar4 != (int *)0x0) {
        FUN_00c47180(param_1,piVar4);
      }
      iVar5 = FUN_00970b30((int)param_1);
      if (iVar5 == 0) {
        FUN_00ba7bd0(auStack_48);
        auStack_48[0] = 0x3c;
        piVar4 = (int *)FUN_00c47e20(param_1,auStack_48);
        if (piVar4 == (int *)0x0) {
          uVar2 = FUN_00ba8220((int)auStack_48);
          goto LAB_00c511f0;
        }
        FUN_00c47180(param_1,piVar4);
        FUN_00ba8220((int)auStack_48);
      }
    }
    uVar2 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
    if ((char)uVar2 != '\0') {
      FUN_00c4a0c0(param_1);
      uVar6 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
LAB_00c511f0: ;
  return uVar2 & 0xffffff00;
}
#undef auStack_50
#undef auStack_4c
#undef auStack_48

// FUN_00c51240 @ 0x00c51240 (SporeApp(V2).c:1338264)
void FUN_00c51240(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Simulator",0);
    }
    FUN_00c50e70(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x14) * 5;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 5;
  }
  return;
}
