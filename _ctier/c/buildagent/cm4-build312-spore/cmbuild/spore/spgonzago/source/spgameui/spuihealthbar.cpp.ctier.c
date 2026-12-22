/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e06790 @ 0x00e06790 (SporeApp(V2).c:1589853) [vcall_this]
undefined4 * FUN_00e06790(void *this, undefined4 param_1, undefined4 param_2, wchar_t *param_3, uint param_4)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0147f470;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147f460;
  *(undefined1 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = param_1;
  *(undefined4 *)((int)this + 0x1c) = param_2;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/cUIMeter",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 0x10);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x10) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  cSPUILayout_Init_fb5740(*(void **)((int)this + 0x10),param_3,0x40464100,'\x01',param_4);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),*(int *)((int)this + 0x18),'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
  }
  return this;
}

// FUN_00e06940 @ 0x00e06940 (SporeApp(V2).c:1589956) [vcall_this]
void FUN_00e06940(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (*(void **)((int)this + 0x10) != (void *)0x0) {
    FUN_00811ad0(*(void **)((int)this + 0x10),param_1);
  }
  piVar1 = *(int **)((int)this + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return;
}

// FUN_00e06cf0 @ 0x00e06cf0 (SporeApp(V2).c:1590130) [vcall_this]
void FUN_00e06cf0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x14);
  if (param_1 == piVar1) {
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
    return;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  }
  *(int **)((int)this + 0x14) = param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
    return;
  }
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
  return;
}

// FUN_00e06d50 @ 0x00e06d50 (SporeApp(V2).c:1590155) [vcall_this]
void FUN_00e06d50(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if ((*(void **)(param_1 + 0x10) != (void *)0x0) &&
     (piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),*(int *)(param_1 + 0x18),'\x01'),
     piVar1 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), piVar1);
  }
  return;
}

// FUN_00e06d90 @ 0x00e06d90 (SporeApp(V2).c:1590172) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00e06d90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00e07119();
  extern uint LAB_00e07226();
  float fVar1;
  int iVar2;
  bool bVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  void *pvVar8;
  undefined4 unaff_EDI;
  float10 fVar9;
  int iVar10;
  uint uVar11;
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pvVar8 = (void *)0x0;
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  local_34 = 0.0;
  local_2c = (undefined *)FUN_00b5b800();
  uVar7 = 0xff808080;
  local_30 = 0xff808080;
  local_38 = 0xffffffff;
  bVar3 = false;
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar2 = *(int *)(param_1 + 0x34);
    if ((iVar2 == 0) && (*(int *)(param_1 + 0x38) == 0)) goto LAB_00e07226;
    bVar3 = true;
    if (iVar2 == 0) {
      piVar5 = FUN_00bfdf80(*(int **)(param_1 + 0x38));
    }
    else {
      piVar5 = (int *)FUN_00bd9bf0(iVar2);
    }
    piVar6 = (int *)0x0;
    switch(*(undefined4 *)(param_1 + 0x3c)) {
    case 0: ;
      if (*(int *)(param_1 + 0x34) == 0) {
        local_38 = *(uint *)(*(int *)(param_1 + 0x38) + 0x218);
      }
      else {
        local_38 = *(uint *)(*(int *)(param_1 + 0x34) + 0x74c);
      }
      uVar7 = local_38;
      pvVar8 = (void *)FUN_00b3d300();
      piVar6 = FUN_00b25f40(pvVar8,uVar7);
      uVar7 = local_38;
      pvVar8 = (void *)FUN_00b3d2a0();
      pvVar8 = (void *)FUN_00ba9370(pvVar8,uVar7);
      if ((piVar6 != (int *)0x0) || (pvVar8 != (void *)0x0)) {
        if (*(int *)(param_1 + 0x34) == 0) {
          fVar1 = *(float *)(*(int *)(param_1 + 0x38) + 0x224);
        }
        else {
          fVar1 = *(float *)(*(int *)(param_1 + 0x34) + 0x748);
        }
        local_34 = (float)(int)fVar1;
        local_28 = 1.4013e-45;
        pfVar4 = &local_34;
        if (1 < (int)fVar1) goto LAB_00e07119;
        local_34 = 1.4013e-45;
      }
      break;
    case 1: ;
      if (*(int *)(param_1 + 0x34) == 0) {
        local_38 = *(uint *)(*(int *)(param_1 + 0x38) + 0x21c);
      }
      else {
        local_38 = *(uint *)(*(int *)(param_1 + 0x34) + 0x754);
      }
      uVar7 = local_38;
      pvVar8 = (void *)FUN_00b3d300();
      piVar6 = FUN_00b25f40(pvVar8,uVar7);
      uVar7 = local_38;
      pvVar8 = (void *)FUN_00b3d2a0();
      pvVar8 = (void *)FUN_00ba9370(pvVar8,uVar7);
      if ((piVar6 != (int *)0x0) || (pvVar8 != (void *)0x0)) {
        if (*(int *)(param_1 + 0x34) == 0) {
          local_28 = (float)(int)*(float *)(*(int *)(param_1 + 0x38) + 0x228);
        }
        else {
          local_28 = (float)(int)*(float *)(*(int *)(param_1 + 0x34) + 0x750);
        }
LAB_00e07100: ;
        local_34 = 1.4013e-45;
        pfVar4 = &local_28;
        if ((int)local_28 < 2) {
          pfVar4 = &local_34;
        }
LAB_00e07119: ;
        local_34 = *pfVar4;
      }
      break;
    case 2: ;
      if (*(int *)(param_1 + 0x34) == 0) {
        local_38 = *(uint *)(*(int *)(param_1 + 0x38) + 0x220);
      }
      else {
        local_38 = *(uint *)(*(int *)(param_1 + 0x34) + 0x75c);
      }
      uVar7 = local_38;
      pvVar8 = (void *)FUN_00b3d300();
      piVar6 = FUN_00b25f40(pvVar8,uVar7);
      uVar7 = local_38;
      pvVar8 = (void *)FUN_00b3d2a0();
      pvVar8 = (void *)FUN_00ba9370(pvVar8,uVar7);
      if ((piVar6 != (int *)0x0) || (pvVar8 != (void *)0x0)) {
        if (*(int *)(param_1 + 0x34) == 0) {
          local_28 = (float)(int)*(float *)(*(int *)(param_1 + 0x38) + 0x22c);
        }
        else {
          local_28 = (float)(int)*(float *)(*(int *)(param_1 + 0x34) + 0x758);
        }
        goto LAB_00e07100;
      }
      break;
    case 3: ;
      local_38 = *(uint *)(*(int *)(param_1 + 0x38) + 0x214);
      uVar7 = local_38;
      pvVar8 = (void *)FUN_00b3d300();
      piVar6 = FUN_00b25f40(pvVar8,uVar7);
      uVar7 = local_38;
      pvVar8 = (void *)FUN_00b3d2a0();
      pvVar8 = (void *)FUN_00ba9370(pvVar8,uVar7);
      if ((piVar6 != (int *)0x0) || (pvVar8 != (void *)0x0)) {
        fVar9 = FUN_00bfdff0(*(int *)(param_1 + 0x38));
        local_28 = (float)(int)fVar9;
        local_34 = 1.4013e-45;
        pfVar4 = &local_28;
        if ((int)fVar9 < 2) {
          pfVar4 = &local_34;
        }
        local_34 = *pfVar4;
      }
    }
    if (piVar5 == (int *)0x0) {
      uVar7 = 0xff808080;
    }
    else {
      uVar7 = FUN_00b6f310((int)(piVar5 + 0xf));
    }
    if (piVar6 != (int *)0x0) {
      local_30 = FUN_00b6f310((int)(piVar6 + 0xf));
    }
    if ((local_2c != &DAT_01654c05) || (pvVar8 == (void *)0x0)) goto LAB_00e07226;
    FUN_00c32cd0(pvVar8,&local_1c);
    local_28 = local_1c * 255.0;
    local_30 = PackARGB(0xff,(int)local_28,(int)(local_18 * 255.0),(int)(local_14 * 255.0));
  }
  else {
    bVar3 = true;
    local_38 = FUN_00b1fdb0(*(int *)(param_1 + 0x2c));
    uVar11 = local_38;
    pvVar8 = (void *)FUN_00b3d2a0();
    pvVar8 = (void *)FUN_00ba9370(pvVar8,uVar11);
    if (pvVar8 == (void *)0x0) goto LAB_00e07226;
    FUN_00c32cd0(pvVar8,&local_28);
    uVar7 = *(uint *)(param_1 + 0x4c);
    if (uVar7 == 0xffffffff) {
      pvVar8 = (void *)FUN_01021300();
      pfVar4 = FUN_00c32cd0(pvVar8,&local_10);
      local_1c = *pfVar4;
      local_18 = pfVar4[1];
      local_14 = pfVar4[2];
    }
    else {
      pvVar8 = (void *)FUN_00b3d2a0();
      pvVar8 = (void *)FUN_00ba9370(pvVar8,uVar7);
      if (pvVar8 != (void *)0x0) {
        pfVar4 = FUN_00c32cd0(pvVar8,&local_10);
        local_1c = *pfVar4;
        local_18 = pfVar4[1];
        local_14 = pfVar4[2];
      }
    }
    uVar7 = (((int)(local_28 * 255.0) | 0xffffff00U) << 8 | (int)(local_24 * 255.0) & 0xffU) << 8 |
            (int)(local_20 * 255.0) & 0xffU;
    local_30 = (((int)(local_1c * 255.0) | 0xffffff00U) << 8 | (int)(local_18 * 255.0) & 0xffU) << 8
               | (int)(local_14 * 255.0) & 0xffU;
  }
  bVar3 = true;
LAB_00e07226: ;
  pfVar4 = (float *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x28) != -1) {
    local_28 = 1.4013e-45;
    if ((int)*pfVar4 < 2) {
      pfVar4 = &local_28;
    }
    local_34 = *pfVar4;
  }
  iVar2 = ((int)local_34 * 0x5a) / 100;
  if ((bVar3) && (local_2c != &DAT_00dbdba1)) {
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x4d428c1,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), uVar7);
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x4d423ca,'\x01');
    if (piVar5 != (int *)0x0) {
      pfVar4 = (float *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
      local_10 = *pfVar4;
      fStack_c = pfVar4[1];
      fStack_4 = pfVar4[3];
      fStack_8 = (float)iVar2 + local_10;
      (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &local_10);
      if (local_38 != 0xffffffff) {
        (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), local_30);
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x4d6c941,'\x01');
    if (piVar6 != (int *)0x0) {
      pfVar4 = (float *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
      local_10 = *pfVar4;
      fStack_c = pfVar4[1];
      fStack_4 = pfVar4[3];
      fStack_8 = (float)iVar2 + local_10;
      (**(code **)(*piVar6 + 0x60))((void *)(piVar6), &local_10);
    }
    iVar10 = 0;
    (**(code **)(*piVar5 + 0xc0))((void *)(piVar5), &local_28,0,0);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x4d6c780,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 100))((void *)(piVar5), (float)(iVar2 + -0x34),0x40a00000);
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,*(int *)(param_1 + 0x3c) == 0);
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x4d6c78e,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 100))((void *)(piVar5), (float)(iVar2 + -0x34),0x40800000);
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,*(int *)(param_1 + 0x3c) == 1);
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x4e13cbf,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 100))((void *)(piVar5), (float)(iVar2 + -0x34),0x40a00000);
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,*(int *)(param_1 + 0x3c) == 2);
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x5122c52,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 100))((void *)(piVar5), (float)(iVar2 + -0x32),0x40a00000);
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,*(int *)(param_1 + 0x3c) == 3);
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x4d6cd79,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 100))((void *)(piVar5), (float)(iVar2 + -0x35),0x40400000);
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
      if (iVar10 != -1) {
        (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), unaff_EDI);
      }
    }
  }
  return;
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
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00e07540 @ 0x00e07540 (SporeApp(V2).c:1590441) [ci_lift, frame, regvars, vcall_this]
void FUN_00e07540_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
  int *piVar2;
  int *piVar3;
  void *this;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 unaff_EBP;
  float fVar9;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define auStack_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),*(int *)(param_1 + 0x18),'\x01');
  if (*(int *)(param_1 + 0x2c) != 0) {
    if (*(char *)(param_1 + 0x40) != '\0') {
      (**(code **)(*piVar2 + 100))((void *)(piVar2), *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48));
      return;
    }
    piVar3 = (int *)FUN_0067dd10();
    this = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
    pfVar4 = (float *)FUN_005c65e0(*(int *)(param_1 + 0x2c));
    ProjectPoint(this,&fStack_1c,pfVar4);
    GetMainWindowArea(auStack_10);
    fStack_20 = (1.0 - fStack_18) * fStack_4 * 0.5;
    local_24 = (fStack_1c + 1.0) * fStack_8 * 0.5;
    (**(code **)(*piVar2 + 100))((void *)(piVar2), local_24,fStack_20 - 60.0);
    return;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  if (*(int **)(param_1 + 0x14) == (int *)0x0) {
    return;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))((void *)(*(int *)(param_1 + 0x14)), *(undefined1 *)(param_1 + 0xc),&local_24)
  ;
  if (cVar1 == '\0') {
    return;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  fVar9 = 0.0;
  switch(*(undefined4 *)(param_1 + 0x3c)) {
  case 0: ;
    fVar9 = 60.0;
    break;
  case 1: ;
    fVar9 = 40.0;
    break;
  case 2: ;
  case 3: ;
    fVar9 = 20.0;
  }
  piVar3 = (int *)FUN_00b3d240();
  iVar5 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  if (iVar5 != 0) {
    iVar6 = FUN_00e06770((int *)(param_1 + 0x14));
    iVar7 = FUN_00c9f020((int *)(param_1 + 0x14));
    if (((iVar6 != 0) && (iVar6 == iVar5)) || ((iVar7 != 0 && (iVar7 == iVar5)))) {
      puVar8 = (undefined *)FUN_00b5b800();
      if ((((puVar8 == &DAT_01654c05) && (iVar6 != 0)) && (iVar6 == iVar5)) &&
         (iVar5 = FUN_01021080(), iVar5 == 0)) {
        iVar5 = FUN_01002bd0();
        iVar5 = FUN_00b1fdb0(iVar5);
        if (*(char *)(iVar5 + 0x14) != '\0') {
          fVar9 = fVar9 + 25.0;
          goto LAB_00e07712;
        }
      }
      fVar9 = fVar9 + 145.0;
    }
  }
LAB_00e07712: ;
  (**(code **)(*piVar2 + 100))((void *)(piVar2), unaff_EBP,fStack_28 - fVar9);
  return;
}
#undef fStack_28
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef auStack_10
#undef fStack_8
#undef fStack_4

// FUN_00e07bb0 @ 0x00e07bb0 (SporeApp(V2).c:1590792) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00e07bb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  int *piVar2;
  short *psVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  float unaff_EBP;
  uint uVar7;
  float10 fVar8;
  undefined4 uVar9;
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define awStack_58 GHIDRA_FARR(wchar_t, [44], 0x58)
  
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    fVar8 = FUN_00bfdea0(*(int *)(param_1 + 0x28));
    local_7c = (float)(fVar8 * (float10)100.0);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),*(int *)(param_1 + 0x1c),'\x01');
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x10edf11);
    if (piVar2 != (int *)0x0) {
      local_7c = 0.0;
      if (unaff_EBP <= 0.0) {
        unaff_EBP = 0.0;
      }
      fStack_68 = unaff_EBP;
      if (100.0 <= unaff_EBP) {
        fStack_68 = 100.0;
      }
      (**(code **)(*piVar2 + 4))((void *)(piVar2), fStack_68);
    }
    piVar2 = FUN_00bfdf80(*(int **)(param_1 + 0x28));
    uVar7 = 0x8c79898d;
    uStack_78 = 0;
    iStack_74 = 0;
    uStack_70 = 0;
    FUN_00579a90(&uStack_78,&DAT_013ec468);
    if (piVar2 == (int *)0x0) {
      puVar4 = SP_cString_cString_df0910(&fStack_68,0x2db6dad3,0x63c3d96);
      psVar3 = (short *)SP_cString_c_str((int)puVar4);
      FUN_005c3d90(&uStack_78,psVar3);
      SP_cString_cString((int *)&fStack_68);
    }
    else {
      uVar7 = FUN_00b6f310((int)(piVar2 + 0xf));
      psVar3 = (short *)(**(code **)(piVar2[0xd] + 4))((void *)(piVar2 + 0xd));
      FUN_005c3d90(&uStack_78,psVar3);
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x62478b8,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), uVar7);
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x6245a18,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5), uStack_78);
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x46adf86,'\x01');
    piVar6 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x10edf11);
    if (piVar6 != (int *)0x0) {
      if ((piVar2 == (int *)0x0) || (*(char *)((int)piVar2 + 0x89) != '\0')) {
        uVar9 = 0;
      }
      else {
        iVar1 = *piVar6;
        fVar8 = FUN_00bd80d0(piVar2);
        (**(code **)(iVar1 + 4))((float)fVar8);
        uVar9 = 1;
      }
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,uVar9);
    }
    fVar8 = FUN_00bfde50(*(int *)(param_1 + 0x28),'\0');
    awStack_58[0] = L'\0';
    FUN_00881ea0((double)(int)fVar8,awStack_58,0x28,0);
    iStack_6c = 0;
    fStack_68 = 0.0;
    iStack_64 = 0;
    FUN_00579a90(&iStack_6c,awStack_58);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x55155f9,'\x01');
    iVar1 = iStack_6c;
    if ((piVar2 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xeeee8218), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), iVar1);
    }
    if ((2 < (int)(iStack_64 - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    if ((2 < (int)(iStack_74 - (int)local_7c & 0xfffffffeU)) && (local_7c != 0.0)) {
      FUN_00f47380((int)local_7c);
    }
  }
  return;
}
#undef local_7c
#undef uStack_78
#undef iStack_74
#undef uStack_70
#undef iStack_6c
#undef fStack_68
#undef iStack_64
#undef awStack_58
