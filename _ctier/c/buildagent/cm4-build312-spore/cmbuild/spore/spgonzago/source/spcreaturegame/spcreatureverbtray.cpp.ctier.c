/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005997f0 @ 0x005997f0 (SporeApp(V2).c:197675) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_005997f0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb8;
  void *this_00;
  char cVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *unaff_EBX;
  float unaff_EBP;
  int *unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 uVar9;
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  this_00 = (void *)((int)this + 0xc);
  local_38 = cSPUILayout_FindWindowByID(this_00,0,'\x01');
  local_24 = *(float *)((int)this + 0x78);
  local_20 = *(int *)((int)this + 0x7c);
  local_1c = *(undefined4 *)((int)this + 0x80);
  local_18 = *(undefined4 *)((int)this + 0x84);
  local_40 = (int *)0x0;
  if (local_38 != (int *)0x0) {
    (**(code **)(*local_38 + 0x6c))((void *)(local_38), (int)this + 0x78);
  }
  local_3c = *(float *)((int)this + 0xa4) - *(float *)((int)this + 0x9c);
  piVar2 = cSPUILayout_FindWindowByID(this_00,0x331cc0f,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x4d982f8,'\x01');
  if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fStack_34 = *pfVar4;
    fStack_30 = pfVar4[1];
    fStack_2c = pfVar4[2];
    fStack_28 = pfVar4[3];
    iVar5 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    fStack_30 = *(float *)(iVar5 + 0xc);
    (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), &fStack_34);
    local_3c = fStack_28 - fStack_30;
  }
  piVar6 = (int *)PropertyManager();
  piVar3 = local_40;
  if (local_40 != (int *)0x0) {
    local_40 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar8 = param_1;
  uVar9 = param_2;
  cVar1 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), param_1,param_2,&local_40);
  if (cVar1 != '\0') {
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x6133600,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x6133601,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x6133602,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x6133603,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x4d97710,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x331cc0e,'\x01');
    if (piVar3 != (int *)0x0) {
      FUN_006b5060(&local_20);
      FUN_006a1360(unaff_ESI,unaff_retaddr,&local_20,uVar8,uVar9);
      iStack_4 = *piVar3;
      uVar7 = SP_cString_c_str((int)&local_20);
      (**(code **)(iStack_4 + 0x80))(uVar7);
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf15f4bd);
      (**(code **)(*piVar3 + 0x20))((void *)(piVar3), &stack0xffffffb8,0,0);
      if (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88) <
          ghidra_p2f((void *)(local_38)) - ghidra_p2f((void *)(local_40))) {
        fStack_28 = ((ghidra_p2f((void *)(local_38)) - ghidra_p2f((void *)(local_40))) -
                    (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88))) + fStack_28;
      }
      SP_cString_cString(&local_20);
    }
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 0x6c))((void *)(unaff_EBX), &fStack_30);
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x677f65f,'\x01');
    if (piVar3 != (int *)0x0) {
      local_40 = (int *)0x0;
      local_3c = 0.0;
      local_38 = (int *)0x0;
      FUN_006a1250(unaff_ESI,param_2,&local_40,uVar8,uVar9);
      if (local_40 != (int *)0x0) {
        FUN_00599730(this,piVar3,(float *)&local_40);
      }
    }
    if (piVar2 != (int *)0x0) {
      FUN_006b5060(&local_20);
      FUN_006a1360(unaff_ESI,param_1,&local_20,uVar8,uVar9);
      iVar5 = *piVar2;
      uVar8 = SP_cString_c_str((int)&local_20);
      (**(code **)(iVar5 + 0x80))(uVar8);
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xf15f4bd);
      (**(code **)(*piVar2 + 0x20))((void *)(piVar2), &stack0xffffffb8,1,0);
      local_24 = ((fStack_34 - local_3c) - unaff_EBP) + local_24;
      SP_cString_cString(&local_20);
    }
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 0x6c))((void *)(unaff_EBX), &fStack_30);
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef iStack_4

// FUN_00d48bc0 @ 0x00d48bc0 (SporeApp(V2).c:1495529) [regvars]
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
uint FUN_00d48bc0(undefined *param_1, int *param_2, undefined4 *param_3)
{
  uint in_EAX;
  int iVar1;
  
  if (DAT_0169e3ec == 0) {
    return in_EAX & 0xffffff00;
  }
  if ((*(undefined **)(DAT_0169e3ec + 0xd0) <= param_1) &&
     (param_1 < *(undefined **)(DAT_0169e3ec + 0xd0) + *(int *)(DAT_0169e3ec + 0xcc))) {
    *param_3 = 0;
    iVar1 = (int)param_1 - *(int *)(DAT_0169e3ec + 0xd0);
    *param_2 = iVar1;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  if ((*(undefined **)(DAT_0169e3ec + 0xd4) <= param_1) &&
     (param_1 < *(undefined **)(DAT_0169e3ec + 0xd4) + *(int *)(DAT_0169e3ec + 0xcc))) {
    *param_3 = 1;
    iVar1 = (int)param_1 - *(int *)(DAT_0169e3ec + 0xd4);
    *param_2 = iVar1;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  if (((undefined *)((int)&UNK_01012022 + 0xdU) < param_1) &&
     (param_1 < ((undefined *)FUN_01012030) + *(int *)(DAT_0169e3ec + 0xcc))) {
    *param_3 = 2;
    *param_2 = (int)(param_1 + -0x1012030);
    return CONCAT31((int3)((uint)(param_1 + -0x1012030) >> 8),1);
  }
  if (((undefined *)0x101203f < param_1) &&
     (param_1 < (undefined *)(*(int *)(DAT_0169e3ec + 0xcc) + 0x1012040U))) {
    *param_3 = 4;
    *param_2 = (int)(param_1 + -0x1012040);
    return CONCAT31((int3)((uint)(param_1 + -0x1012040) >> 8),1);
  }
  return (uint)param_1 & 0xffffff00;
}
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d49300 @ 0x00d49300 (SporeApp(V2).c:1495881) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d49300_ghidra(int param_1)
{
  extern undefined4 _DAT_00000000;
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)FUN_00d48b50(0x4c61b50);
  if (param_1 == 1) {
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    }
    uVar4 = 4;
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
    piVar2 = (int *)FUN_00d48b50(0x4c61dd9);
    if (piVar2 == (int *)0x0) {
      (**(code **)(_DAT_00000000 + 0x28))(4,1);
      bVar1 = false;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
      bVar1 = false;
    }
  }
  else {
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    }
    uVar4 = 4;
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
    piVar2 = (int *)FUN_00d48b50(0x4c61dd9);
    if (piVar2 == (int *)0x0) {
      (**(code **)(_DAT_00000000 + 0x28))(4,0);
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
    }
    bVar1 = true;
  }
  if (bVar1) {
    if (bVar1) {
      iVar3 = 0x53efdc0;
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = 0x53efdc8;
  }
  piVar2 = (int *)FUN_00d48b50(iVar3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  }
  if (param_1 == 0) {
    iVar3 = 0x53efdc8;
  }
  else if (param_1 == 1) {
    iVar3 = 0x53efdc0;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)FUN_00d48b50(iVar3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,uVar4);
  }
  return;
}

// FUN_00d495b0 @ 0x00d495b0 (SporeApp(V2).c:1496063) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00d495b0_ghidra(int *param_1)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  void *pvVar8;
  
  uVar1 = FUN_00d49270((int)param_1);
  iVar2 = FUN_00b3d300();
  piVar3 = (int *)FUN_00b1fdb0(iVar2);
  if (piVar3 != (int *)0x0) {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    iVar4 = FUN_00d2e490();
    if (iVar4 == 0) {
      iVar2 = *(int *)(iVar2 + 0xe74);
    }
    else if (iVar4 == 1) {
      iVar2 = *(int *)(iVar2 + 0xe70);
    }
    else {
      iVar2 = -1;
    }
    if ((param_1 != (int *)0xffffffff) &&
       (iVar4 = (**(code **)(*piVar3 + 0xb0))((void *)(piVar3)), (int)param_1 < iVar4)) {
      iVar4 = (**(code **)(*piVar3 + 0xb4))((void *)(piVar3), param_1);
      if (*(int *)(iVar4 + 0xc) == 0) {
        piVar3[0x39d] = (int)param_1;
      }
      else if (*(int *)(iVar4 + 0xc) == 1) {
        piVar3[0x39c] = (int)param_1;
      }
    }
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00b1fdb0(iVar4);
    iVar5 = FUN_00d2e490();
    if (iVar5 == 0) {
      iVar4 = *(int *)(iVar4 + 0xe74);
    }
    else if (iVar5 == 1) {
      iVar4 = *(int *)(iVar4 + 0xe70);
    }
    else {
      iVar4 = -1;
    }
    if ((iVar2 != iVar4) && (piVar3 = (int *)FUN_00d48b50(0x7e495e0), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
  }
  switch(uVar1) {
  case 0: ;
    uVar1 = FUN_00d49110((int)param_1);
    if ((char)uVar1 == '\0') {
      uVar6 = FUN_00435e90();
      FUN_00435ed0(0xa03e74b2,uVar6);
    }
    FUN_00d48b00(param_1);
    return GHIDRA_UNKNOWN_RET;
  case 2: ;
    iVar2 = -0x3cf32fac;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 3: ;
  case 4: ;
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 != &DAT_01654c10) {
      iVar2 = -0x30abf278;
      pvVar8 = (void *)FUN_0067cac0();
      return (undefined4)FUN_0067c830(pvVar8,iVar2);
    }
    break;
  case 6: ;
    iVar2 = -0x76cecc50;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 8: ;
    iVar2 = 0x5b8e12c;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 10: ;
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 == &DAT_01654c01) {
      iVar2 = 0x55e2f180;
      pvVar8 = (void *)FUN_0067cac0();
      return (undefined4)FUN_0067c830(pvVar8,iVar2);
    }
    iVar2 = 0x423b4b69;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 0xb: ;
    iVar2 = -0x600ce84;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 0xc: ;
    iVar2 = 0x3b052a35;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 0xd: ;
    iVar2 = -0x5aae4996;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 0xe: ;
    iVar2 = -0x1ce885bd;
    pvVar8 = (void *)FUN_0067cac0();
    return (undefined4)FUN_0067c830(pvVar8,iVar2);
  case 0xf: ;
    iVar2 = -0x5f204389;
    pvVar8 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar8,iVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d49820 @ 0x00d49820 (SporeApp(V2).c:1496193) [code_label, frame, vcall_this]
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
undefined4 FUN_00d49820(undefined *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00d4983f();
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
LAB_00d4983f: ;
    iVar2 = FUN_00d2e490();
    if (param_1 == (undefined *)0x4c61b50) {
      FUN_00d2e4a0(0,'\x01');
      iVar5 = FUN_00d2e490();
      if (iVar2 != iVar5) {
        piVar3 = (int *)FUN_00d48b50(0x7e495e0);
        iVar5 = 0;
        if (piVar3 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
        }
      }
LAB_00d4990a: ;
      return CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    if (param_1 == (undefined *)0x4c61dd9) {
      FUN_00d2e4a0(1,'\x01');
      iVar5 = FUN_00d2e490();
      if (iVar2 != iVar5) {
        uVar4 = FUN_00d49190();
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      goto LAB_00d4990a;
    }
  }
  else if (puVar1 == &DAT_01654c02) {
    piVar3 = (int *)0x0;
    if ((param_1 == (undefined *)0x4c61b50) || (param_1 == (undefined *)0x4c61dd9))
    return (uint)piVar3 & 0xffffff00;
  }
  else if (puVar1 == &DAT_01654c10) goto LAB_00d4983f;
  piVar3 = (int *)FUN_00d48bc0(param_1,&local_4,&local_8);
  if (((char)piVar3 != '\0') &&
     (piVar3 = *(int **)(DAT_0169e3ec + local_4 * 8 + local_8 * 0x28), piVar3 != (int *)0xffffffff))
  {
    uVar4 = FUN_00d495b0(piVar3);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef local_8
#undef local_4
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d49b60 @ 0x00d49b60 (SporeApp(V2).c:1496351) [frame, vcall_this]
#undef DAT_0169e3ec
#undef DAT_016c7aa4
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00d49b60(undefined4 param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  void *this;
  int iVar9;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c01) {
    this = (void *)FUN_00d39000();
  }
  else if (puVar3 == &DAT_01654c02) {
    this = (void *)FUN_00cc8990();
  }
  else if (puVar3 == &DAT_01654c10) {
    this = (void *)FUN_00ef0dc0(DAT_016c7aa4);
  }
  else {
    this = (void *)0x0;
  }
  piVar4 = cSPUILayout_FindWindowByID(this,0x4c61dd9,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
  }
  piVar4 = cSPUILayout_FindWindowByID(this,0x4c61b50,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
  }
  piVar4 = (int *)FUN_00d48b50(0x7e495e0);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
  }
  iVar1 = *(int *)(DAT_0169e3ec + 0xd0);
  iVar2 = *(int *)(DAT_0169e3ec + 0xd4);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/Verb Button Layout",0);
  if (puVar5 == (undefined4 *)0x0) {
    piStack_28 = (int *)0x0;
  }
  else {
    piStack_28 = (int *)cSPUILayout_cSPUILayout(puVar5);
    if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 4))((void *)(piStack_28));
    }
  }
  aiStack_c[0] = -0x5a3c06b7;
  aiStack_c[1] = 0x510a95b;
  aiStack_c[2] = 0x40464100;
  cSPUILayout_Init(piStack_28,aiStack_c,'\x01',0x5b598fa);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/Verb Button Layout",0);
  if (puVar5 == (undefined4 *)0x0) {
    piStack_30 = (int *)0x0;
  }
  else {
    piStack_30 = (int *)cSPUILayout_cSPUILayout(puVar5);
    if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
    }
  }
  aiStack_c[0] = -0x51d344a8;
  aiStack_c[1] = 0x510a95b;
  aiStack_c[2] = 0x40464100;
  cSPUILayout_Init(piStack_30,aiStack_c,'\x01',0x5b598fa);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/Verb Button Layout",0);
  if (puVar5 == (undefined4 *)0x0) {
    piStack_2c = (int *)0x0;
  }
  else {
    piStack_2c = (int *)cSPUILayout_cSPUILayout(puVar5);
    if (piStack_2c != (int *)0x0) {
      (**(code **)(*piStack_2c + 4))((void *)(piStack_2c));
    }
  }
  aiStack_c[0] = -0x18bfa356;
  aiStack_c[1] = 0x510a95b;
  aiStack_c[2] = 0x40464100;
  cSPUILayout_Init(piStack_2c,aiStack_c,'\x01',0x5b598fa);
  iStack_24 = 0;
  if (0 < *(int *)(DAT_0169e3ec + 0xcc)) {
    iVar9 = iVar2;
    do {
      piVar4 = cSPUILayout_FindWindowByID(this,(iVar1 - iVar2) + iVar9,'\x01');
      piVar6 = cSPUILayout_FindWindowByID(this,iVar9,'\x01');
      piVar7 = cSPUILayout_FindWindowByID(this,(int)(((undefined *)FUN_01012030) + (iVar9 - iVar2)),'\x01');
      piVar8 = cSPUILayout_FindWindowByID(this,(0x1012040 - iVar2) + iVar9,'\x01');
      if (piVar4 != (int *)0x0) {
        FUN_00d49950(piStack_28,piVar4);
        (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
      }
      if (piVar6 != (int *)0x0) {
        FUN_00d49950(piStack_30,piVar6);
        (**(code **)(*piVar6 + 0x104))((void *)(piVar6), param_1);
      }
      if (piVar7 != (int *)0x0) {
        FUN_00d49950(piStack_2c,piVar7);
        (**(code **)(*piVar7 + 0x104))((void *)(piVar7), param_1);
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x104))((void *)(piVar8), param_1);
      }
      iStack_24 = iStack_24 + 1;
      iVar9 = iVar9 + 1;
    } while (iStack_24 < *(int *)(DAT_0169e3ec + 0xcc));
  }
  if (piStack_2c != (int *)0x0) {
    (**(code **)(*piStack_2c + 8))((void *)(piStack_2c));
  }
  if (piStack_30 != (int *)0x0) {
    (**(code **)(*piStack_30 + 8))((void *)(piStack_30));
  }
  if (piStack_28 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00d49ecc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piStack_28 + 8))((void *)(piStack_28));
  return;
}
#undef piStack_30
#undef piStack_2c
#undef piStack_28
#undef iStack_24
#undef aiStack_c
#undef DAT_0169e3ec
#undef DAT_016c7aa4
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d4a4a0 @ 0x00d4a4a0 (SporeApp(V2).c:1496714) [vcall_this]
uint FUN_00d4a4a0(int param_1)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  char cVar7;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
    cVar7 = '\x01';
    iVar4 = FUN_00d2e490();
    piVar2 = (int *)FUN_00d4a370(iVar4,param_1,cVar7);
  }
  else {
    if (puVar1 != &DAT_01654c02) {
      piVar2 = (int *)(puVar1 + -0x1654c10);
      if (piVar2 == (int *)0x0) {
        iVar4 = param_1;
        iVar3 = FUN_00d2e490();
        piVar2 = (int *)FUN_00d4a370(iVar3,iVar4,(char)piVar2);
        iVar4 = FUN_00b3d300();
        piVar5 = (int *)FUN_00b1fdb0(iVar4);
        piVar5 = (int *)(**(code **)(*piVar5 + 0xb4))((void *)(piVar5), piVar2);
        if ((piVar5 != (int *)0x0) && (piVar5[3] == 2)) {
          cVar7 = '\x01';
          iVar4 = FUN_00d2e490();
          piVar5 = (int *)FUN_00d4a370(iVar4,param_1,cVar7);
          piVar2 = piVar5;
        }
        if (piVar2 != (int *)0xffffffff) {
          uVar6 = FUN_00d495b0(piVar2);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        return (uint)piVar5 & 0xffffff00;
      }
      return (uint)piVar2 & 0xffffff00;
    }
    iVar4 = FUN_00cd40b0();
    piVar2 = (int *)FUN_00d4a370(*(int *)(iVar4 + 0x390),param_1,'\x01');
  }
  if (piVar2 != (int *)0xffffffff) {
    uVar6 = FUN_00d495b0(piVar2);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return (uint)piVar2 & 0xffffff00;
}

// FUN_00d4a570 @ 0x00d4a570 (SporeApp(V2).c:1496768) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
uint FUN_00d4a570_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined *puVar2;
  uint uVar3;
  uint extraout_EAX;
  undefined4 uVar4;
  float10 fVar5;
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_1;
  puVar2 = (undefined *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  uVar3 = FUN_00d48bc0(puVar2,&iStack_4,&param_1);
  if ((((char)uVar3 != '\0') &&
      (uVar3 = *(uint *)(DAT_0169e3ec + iStack_4 * 8 + (int)param_1 * 0x28), uVar3 != 0xffffffff))
     && (fVar5 = FUN_00d49560(uVar3), uVar3 = extraout_EAX, fVar5 < (float10)1)) {
    uVar4 = FUN_00d49f80(param_2,(float)fVar5,piVar1);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}
#undef iStack_4
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d4a5f0 @ 0x00d4a5f0 (SporeApp(V2).c:1496793) [ci_lift, code_label, frame, partial_var, vcall_this]
#undef DAT_0164f328
#undef DAT_0169e3ec
#define DAT_0164f328 (*(undefined4 *)GIMG(0x164f328))
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
void FUN_00d4a5f0_ghidra(undefined *param_1)
{
  GHIDRA_FRAME(0x130);
  extern uint LAB_00b6a700();
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int *piVar9;
  ushort *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined1 uVar13;
#define local_130 GHIDRA_FVAR(void *, 0x130)
#define local_12c GHIDRA_FVAR(int *, 0x12c)
#define local_128 GHIDRA_FVAR(char, 0x128)
#define uStack_127 GHIDRA_FVAR(undefined3, 0x127)
#define local_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FARR(float, [3], 0x11c)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FARR(int, [5], 0x10c)
#define local_f8 GHIDRA_FARR(int, [5], 0xf8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FARR(undefined1, [16], 0xe0)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FARR(undefined1, [16], 0xcc)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FARR(undefined1, [16], 0xb8)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FARR(undefined1, [16], 0xa4)
#define local_94 GHIDRA_FARR(int, [5], 0x94)
#define local_80 GHIDRA_FARR(wchar_t, [64], 0x80)
  
  if (DAT_0164f328 == 0) {
    local_130 = (void *)0x0;
  }
  else {
    local_130 = (void *)(DAT_0164f328 + -8);
  }
  uVar1 = FUN_00d48bc0(param_1,(int *)&local_12c,&local_110);
  piVar9 = local_12c;
  local_128 = CONCAT31(uStack_127,(char)uVar1);
  local_11c[0] = -2.3307145;
  local_11c[1] = 6.801953e-36;
  local_11c[2] = 3.0977173;
  local_124 = 0;
  local_120 = 0;
  if (((param_1 != (undefined *)0x0) && ((char)uVar1 != '\0')) &&
     (iVar2 = FUN_00d1e830(*(int *)(DAT_0169e3ec + (int)local_12c * 8 + local_110 * 0x28)),
     iVar2 != 0)) {
    piVar3 = (int *)FUN_00d48b50((int)param_1);
    local_12c = piVar3;
    iVar4 = FUN_00d49f20(iVar2,(int)piVar9);
    if (iVar4 < 1) {
      uVar13 = 0;
      uVar8 = 0;
      uVar11 = 0xffffffff;
      puVar10 = (ushort *)SP_cString_c_str(iVar2 + 0x14);
      FUN_008356e0(local_130,(char)local_128,piVar3,local_11c,0x3754e6c,&local_124,puVar10,uVar11,
                   uVar8,uVar13);
    }
    else {
      SP_cString_cString_df0910(local_94,0x841536d5,iVar4);
      _vector_constructor_iterator_(&local_e4,0x14,4,(_func_void_ptr_void_ptr *)&LAB_00b6a700);
      local_e4 = 0x36792281;
      psVar5 = (short *)SP_cString_c_str(iVar2 + 0x14);
      FUN_005c3d90(local_e0,psVar5);
      local_d0 = 0x52aaaaab;
      puVar6 = SP_cString_cString_df0910(local_f8,0x841536d5,iVar4);
      psVar5 = (short *)SP_cString_c_str((int)puVar6);
      FUN_005c3d90(local_cc,psVar5);
      SP_cString_cString(local_f8);
      iVar12 = 0x681d202;
      uVar11 = 2;
      iVar4 = FUN_00d1e610();
      if ((((iVar4 != 0) &&
           ((puVar7 = (undefined *)FUN_00b5b800(), puVar7 == &DAT_01654c01 ||
            (puVar7 = (undefined *)FUN_00b5b800(), puVar7 == &DAT_01654c10)))) &&
          ((*(int *)(iVar2 + 0xc) == 0 || (*(int *)(iVar2 + 0xc) == 1)))) &&
         (iVar2 = FUN_004d47d0(*(void **)(iVar4 + 0xb20),*(undefined4 *)(iVar2 + 8)), iVar2 != 0)) {
        iVar12 = 0x681d203;
        uVar11 = 4;
        local_bc = 0x2dcc67d7;
        puVar6 = SP_cString_cString_df0910(local_f8,0xd1726890,0x4ace6b0);
        psVar5 = (short *)SP_cString_c_str((int)puVar6);
        FUN_005c3d90(local_b8,psVar5);
        SP_cString_cString(local_f8);
        FUN_00881ae0(iVar2,0,local_80,0x40);
        local_a8 = 0x6958c612;
        FUN_005c3d90(local_a4,local_80);
      }
      FUN_006b5060(local_10c);
      uVar8 = FUN_006b54b0(local_10c,0xc0152a6d,iVar12);
      if ((char)uVar8 != '\0') {
        piVar9 = (int *)FUN_0067de40();
        piVar9 = (int *)(**(code **)(*piVar9 + 0x20))((void *)(piVar9));
        (**(code **)(*piVar9 + 0x30))((void *)(piVar9), local_10c,&local_e4,uVar11);
        uVar13 = 0;
        uVar8 = 0;
        uVar11 = 0xffffffff;
        puVar10 = (ushort *)SP_cString_c_str((int)local_10c);
        FUN_008356e0(local_130,(char)local_128,local_12c,local_11c,0x3754e6c,&local_124,puVar10,
                     uVar11,uVar8,uVar13);
      }
      SP_cString_cString(local_10c);
      _vector_destructor_iterator_(&local_e4,0x14,4,FUN_006886e0);
      SP_cString_cString(local_94);
    }
  }
  if (((param_1 != DAT_0169e438) && (DAT_0169e438 != (undefined *)0x0)) &&
     (iVar2 = FUN_00d48b50((int)DAT_0169e438), iVar2 != 0)) {
    FUN_008356e0(local_130,'\0',(int *)0x0,local_11c,0x3754e6c,&local_124,(ushort *)0x0,0xffffffff,0
                 ,0);
  }
  DAT_0169e438 = param_1;
  return;
}
#undef local_130
#undef local_12c
#undef local_128
#undef uStack_127
#undef local_124
#undef local_120
#undef local_11c
#undef local_110
#undef local_10c
#undef local_f8
#undef local_e4
#undef local_e0
#undef local_d0
#undef local_cc
#undef local_bc
#undef local_b8
#undef local_a8
#undef local_a4
#undef local_94
#undef local_80
#undef DAT_0164f328
#undef DAT_0169e3ec
#define DAT_0164f328 (*(int *)GIMG(0x164f328))
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d4a930 @ 0x00d4a930 (SporeApp(V2).c:1496917) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
void FUN_00d4a930_ghidra(void)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c01) {
    if (puVar1 == &DAT_01654c02) {
      FUN_00cd40b0();
      goto LAB_00d4a95f;
    }
    if (puVar1 != &DAT_01654c10) goto LAB_00d4a95f;
  }
  FUN_00d2e490();
LAB_00d4a95f: ;
  piVar2 = (int *)FUN_00957f30();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), 1);
  if (piVar2 == (int *)0x0) {
    puVar1 = (undefined *)0x0;
  }
  else {
    puVar1 = (undefined *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  }
  FUN_00d4a5f0(puVar1);
  iVar3 = 0;
  if (0 < *(int *)(DAT_0169e3ec + 200)) {
    do {
      switch(iVar3) {
      case 0: ;
      case 1: ;
      case 2: ;
      case 4: ;
        FUN_00b5b800();
                    // WARNING: Could not recover jumptable at 0x00d4a9ce. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(&DAT_00d4ac28 + iVar3 * 4))();
        return;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(DAT_0169e3ec + 200));
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c01) {
    if (puVar1 == &DAT_01654c02) {
      iVar3 = FUN_00cd40b0();
      FUN_00d49300(*(int *)(iVar3 + 0x390));
      return;
    }
    if (puVar1 != &DAT_01654c10) {
      return;
    }
  }
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  if (iVar3 != 0) {
    iVar3 = FUN_00d2e490();
    FUN_00d49300(iVar3);
  }
  return;
}
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))
