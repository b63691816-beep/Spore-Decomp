/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006051d0 @ 0x006051d0 (SporeApp(V2).c:262203)
undefined4 * FUN_006051d0(undefined4 *param_1)
{
  FUN_008286d0(param_1);
  *param_1 = &PTR_FUN_013fa564;
  param_1[1] = &PTR_LAB_01419e38;
  FUN_00827fc0(param_1,L"RolloverVerbIcon",0x40464100);
  FUN_00c87bc0(param_1,0x6bacc30);
  FUN_00828010(param_1,0x3dcccccd);
  return param_1;
}

// FUN_00605220 @ 0x00605220 (SporeApp(V2).c:262217)
undefined4 * FUN_00605220(void *this, undefined4 param_1)
{
  FUN_008286d0(this);
  *(undefined ***)this = &PTR_FUN_013fa564;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419e38;
  EA_UTFWinTools_SerializationService_SetErrorCallback(this,param_1,0x40464100);
  FUN_00c87bc0(this,0x6bacc30);
  FUN_00828010(this,0x3dcccccd);
  return this;
}

// FUN_00605270 @ 0x00605270 (SporeApp(V2).c:262231) [vcall_this]
void FUN_00605270(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6bacc30,'\x01');
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), piVar1);
    }
  }
  FUN_00828be0(param_1);
  return;
}

// FUN_006052c0 @ 0x006052c0 (SporeApp(V2).c:262252) [vcall_this]
void FUN_006052c0(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),param_1,'\x01');
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x006052e2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00605340 @ 0x00605340 (SporeApp(V2).c:262299) [vcall_this]
uint FUN_00605340(void *param_1)
{
  uint uVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar1 = FUN_00828250((int)param_1);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0xc),0x6bacc30,'\x01');
    uVar4 = 0;
    if (piVar2 != (int *)0x0) {
      FUN_00828020(param_1,'\0');
      uVar5 = 0x5b598f6;
      this = (void *)thunk_FUN_0080fee0();
      piVar3 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar5);
      uVar4 = (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar2);
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),(char)uVar1);
  }
  return uVar1;
}

// FUN_006053a0 @ 0x006053a0 (SporeApp(V2).c:262327) [ci_lift, frame, regvars, vcall_this]
void FUN_006053a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  void *this;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  float unaff_EDI;
  undefined4 uVar9;
  undefined1 uVar10;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this = (void *)(param_1 + 0xc);
  piVar1 = cSPUILayout_FindWindowByID(this,0x6bacc30,'\x01');
  if (piVar1 != (int *)0x0) {
    local_50 = 0.0;
    local_40 = piVar1;
    piVar2 = cSPUILayout_FindWindowByID(this,0x4d982f8,'\x01');
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2)), (uVar3 & 1) != 0)) {
      piVar1 = cSPUILayout_FindWindowByID(this,0x331cc0e,'\x01');
      piVar4 = cSPUILayout_FindWindowByID(this,0x4d97708,'\x01');
      fStack_4c = 0.0;
      fStack_48 = 0.0;
      pfVar5 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fStack_20 = *pfVar5;
      fStack_1c = pfVar5[1];
      fStack_18 = pfVar5[2];
      fStack_14 = pfVar5[3];
      fStack_38 = 0.0;
      fStack_3c = 0.0;
      fStack_44 = 0.0;
      fStack_34 = 0.0;
      if ((piVar1 != (int *)0x0) && (uVar3 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1)), (uVar3 & 1) != 0)) {
        pfVar5 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
        fStack_38 = pfVar5[2] - *pfVar5;
        piVar6 = (int *)FUN_005994b0(piVar1);
        (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 0);
        pfVar5 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
        fStack_4c = pfVar5[3];
        fStack_3c = pfVar5[2] - *pfVar5;
      }
      if ((piVar4 != (int *)0x0) && (uVar3 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4)), (uVar3 & 1) != 0)) {
        pfVar5 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        fStack_44 = pfVar5[2] - *pfVar5;
        piVar1 = (int *)FUN_005994b0(piVar4);
        (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 0);
        pfVar5 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        fStack_30 = pfVar5[1];
        fStack_4c = pfVar5[3];
        fStack_38 = pfVar5[2] - *pfVar5;
        fStack_34 = (fStack_48 - fStack_38) + *pfVar5;
        fStack_2c = pfVar5[2] + (fStack_48 - fStack_38);
        fStack_28 = fStack_4c;
        (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &fStack_34);
      }
      pfVar5 = &fStack_4c;
      if (fStack_4c <= fStack_48) {
        pfVar5 = &fStack_48;
      }
      fStack_14 = *pfVar5 + 5.0 + fStack_1c;
      (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), &fStack_20);
      iVar7 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      piVar1 = local_40;
      local_50 = *(float *)(iVar7 + 0xc) + 5.0;
      fStack_34 = ((fStack_3c - fStack_38) + fStack_34) - fStack_44;
      if (0.0 < fStack_34) {
        pfVar5 = (float *)(**(code **)(*local_40 + 0x38))((void *)(local_40));
        fStack_30 = *pfVar5;
        fStack_2c = pfVar5[1];
        fStack_24 = pfVar5[3];
        fStack_28 = pfVar5[2] + fStack_34;
        (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), &fStack_30);
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(this,0x4d97710,'\x01');
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2)), (uVar3 & 1) != 0)) {
      pfVar5 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fStack_20 = *pfVar5;
      fStack_18 = pfVar5[2];
      fStack_34 = (pfVar5[3] - pfVar5[1]) + local_50;
      fStack_1c = local_50;
      fStack_14 = fStack_34;
      (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), &fStack_20);
      local_50 = fStack_34 + 5.0;
    }
    piVar2 = cSPUILayout_FindWindowByID(this,0x331cc0f,'\x01');
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2)), (uVar3 & 1) != 0)) {
      piVar4 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xf15f4bd);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), 1);
      pfVar5 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fStack_28 = *pfVar5;
      fStack_20 = pfVar5[2];
      fStack_1c = (pfVar5[3] - pfVar5[1]) + unaff_EDI;
      fStack_24 = unaff_EDI;
      (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), &fStack_28);
      local_50 = fStack_14 + 5.0;
    }
    puVar8 = (undefined4 *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    uStack_10 = *puVar8;
    fStack_c = (float)puVar8[1];
    uStack_8 = puVar8[2];
    fStack_4 = fStack_c + local_50;
    (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), &uStack_10);
    iVar7 = FUN_0067cad0();
    if (iVar7 != 0) {
      uVar10 = 1;
      uVar9 = 1;
      FUN_0067cad0();
      FUN_0080d710(piVar1,uVar9,uVar10);
    }
  }
  return;
}
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef uStack_10
#undef fStack_c
#undef uStack_8
#undef fStack_4
