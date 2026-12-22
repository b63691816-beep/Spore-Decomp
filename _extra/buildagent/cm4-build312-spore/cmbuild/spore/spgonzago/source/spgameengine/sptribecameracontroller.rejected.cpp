// [PDB] SP::cSPTribeCameraController::cSPTribeCameraController - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; SP::cPropertyList *)
// [PDB] SP::cSPTribeCameraController::cSPTribeCameraController - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; SP::cPropertyList *)
void __thiscall __thiscall SP::cSPTribeCameraController::cSPTribeCameraController(void *this,int *param_1,int *param_2,char param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    *(int **)((int)this + 0x18) = param_2;
  }
  else {
    iVar1 = *(int *)((int)this + 0x14);
    *(int **)((int)this + 0x14) = param_1;
    piVar3 = param_2;
    if ((param_3 == '\0') || (piVar3 = param_1, iVar1 == *(int *)((int)this + 0x18))) {
      *(int **)((int)this + 0x18) = piVar3;
    }
    else {
      cVar2 = anonymous_namespace_::SetTimeOfDay(this,param_1);
      if (cVar2 == '\0') {
        *(int **)((int)this + 0x18) = param_2;
      }
    }
    FUN_00660b90((int)this);
  }
  FUN_00662540(this);
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
                    // WARNING: Could not recover jumptable at 0x006627cc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 0x14))();
  return;
}

// [PDB] SP::GameCameraUtilities::cObjectCollisionInfo::~cObjectCollisionInfo - see headers/SP/GameCameraUtilities/cObjectCollisionInfo.h
// [PDB] authentic signature: thiscall void (this: SP::GameCameraUtilities::cObjectCollisionInfo *; void)
// [PDB] SP::GameCameraUtilities::cObjectCollisionInfo::~cObjectCollisionInfo - see headers/SP/GameCameraUtilities/cObjectCollisionInfo.h
// [PDB] authentic signature: thiscall void (this: SP::GameCameraUtilities::cObjectCollisionInfo *; void)
undefined4 __thiscall __thiscall SP::GameCameraUtilities::cObjectCollisionInfo::_cObjectCollisionInfo(void *this,uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < (uint)(*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2)) {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x38) + param_1 * 4);
  }
  return uVar1;
}

// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
void __fastcall __thiscall SP::cSPTribeCameraController::ResolveCollisions(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00664440(*(int *)(*(int *)(param_1 + 0x38) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
// [PDB] SP::cSPTribeCameraController::ResolveCollisions - see headers/SP/cSPTribeCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cSPTribeCameraController *; float)
void __fastcall __thiscall SP::cSPTribeCameraController::ResolveCollisions(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_10;
  undefined4 uStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if ((*(int *)(param_1 + 0x34) != 0) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x30) + 0x38))();
    uStack_10 = *puVar2;
    uStack_c = puVar2[1];
    fStack_8 = (float)puVar2[2];
    uStack_4 = puVar2[3];
    FUN_0082a500(*(void **)(param_1 + 0x34),'\0');
    piVar1 = *(int **)(*(int *)(param_1 + 0x34) + 0x20);
    iVar3 = (**(code **)(*piVar1 + 0x40))();
    iVar4 = (**(code **)(*piVar1 + 0x38))();
    *(float *)(param_1 + 0x1c) = (float)(iVar4 - iVar3);
    pfVar5 = (float *)(**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x18) + 0x38))();
    fStack_8 = (pfVar5[2] - *pfVar5) + *pfVar5;
    (**(code **)(**(int **)(param_1 + 0x30) + 0x6c))(&uStack_10);
    piVar1 = *(int **)(*(int *)(param_1 + 0x34) + 0x20);
    if (piVar1 != (int *)0x0) {
      uVar7 = 0x96;
      uVar6 = 8;
      iVar3 = FUN_00401030();
      if ((iVar3 != 0) && (iVar3 = FUN_00401030(), *(int *)(iVar3 + 0x18) != 0)) {
        iVar3 = FUN_00401030();
        uVar7 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar3 + 0x18),0x2690b86e,0x96);
        iVar3 = FUN_00401030();
        uVar6 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar3 + 0x18),0x908bbe2d,8);
      }
      (**(code **)(*piVar1 + 0x4c))(uVar7);
      (**(code **)(*piVar1 + 0x54))(uVar6);
    }
  }
  return;
}

