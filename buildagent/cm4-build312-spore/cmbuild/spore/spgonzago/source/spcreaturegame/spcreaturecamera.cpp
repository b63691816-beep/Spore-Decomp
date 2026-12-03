




















// [PDB] SP::cCreatureCamera::ApplyShake - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ApplyShake - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ApplyShake(SP::cCreatureCamera *param_1)

{
  int *piVar1;
  int *local_4;
  
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
    }
  }
  else {
    local_4 = (int *)0x0;
    FUN_0082c970(param_1,piVar1,(int *)&local_4);
    if (local_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0082ccec. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*local_4 + 4))();
      return;
    }
  }
  return;
}
















// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __cdecl __thiscall SP::cCreatureCamera::ResolveHillCollisions(SP::cCreatureCamera *param_1)

{
  int *piVar1;
  int iVar2;
  uint in_EAX;
  void *this;
  int *this_00;
  uint uVar3;
  undefined4 uVar4;
  int aiStack_104 [65];
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return in_EAX & 0xffffff00;
  }
  this = (void *)SP::cMeshSimplifier::Simplify(0x24,&DAT_013f6b3c,0);
  if (this == (void *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_0093c270(this,0,0);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 4))();
    }
  }
  FUN_0093bb40(this_00,1,1.0);
  FUN_0082c810(aiStack_104,this_00,*(undefined4 *)(param_1 + 0x1c));
  uVar3 = FUN_0082dc00(aiStack_104);
  if ((char)uVar3 == '\0') {
    uVar3 = SP::cCreatureCamera::SetTargetAnchorPositionAndOrientation(aiStack_104);
    if (this_00 != (int *)0x0) {
      uVar3 = (**(code **)(*this_00 + 8))();
    }
    return uVar3 & 0xffffff00;
  }
  FUN_0093bb40(this_00,1,0.0);
  uVar4 = SP::cCreatureCamera::SetTargetAnchorPositionAndOrientation(aiStack_104);
  piVar1 = *(int **)(param_1 + 0x18);
  if (this_00 != piVar1) {
    if (this_00 != (int *)0x0) {
      uVar4 = (**(code **)(*this_00 + 4))();
    }
    *(int **)(param_1 + 0x18) = this_00;
    if (piVar1 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar1 + 8))();
    }
  }
  iVar2 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (iVar2 != 0) {
    FUN_00903120(iVar2);
    uVar4 = SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (this_00 != (int *)0x0) {
    uVar4 = (**(code **)(*this_00 + 8))();
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
















// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall SP::cCreatureCamera::ResolveHillCollisions(SP::cCreatureCamera * pThis)

{
  FUN_011f4270(0x234,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,anonymous_namespace_::ParsePaintUnsigned,&LAB_0082e300);
  return;
}




// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall SP::cCreatureCamera::ResolveHillCollisions(SP::cCreatureCamera * pThis)

{
  return DAT_0164e8f8;
}




// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __cdecl __thiscall SP::cCreatureCamera::ResolveHillCollisions(SP::cCreatureCamera *param_1)

{
  DAT_0164e8f8 = param_1;
  return;
}




// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __cdecl __thiscall SP::cCreatureCamera::ResolveHillCollisions(SP::cCreatureCamera *param_1)

{
  DAT_0164e8fc = *param_1;
  _DAT_0164e900 = param_1[1];
  _DAT_0164e904 = param_1[2];
  _DAT_0164e908 = param_1[3];
  return;
}




// [PDB] `anonymous namespace'::rotateAboutAxis
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const float)
// [PDB] `anonymous namespace'::rotateAboutAxis
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const float)
undefined4 __thiscall anonymous_namespace_::rotateAboutAxis(void *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0x178);
  if (uVar1 != param_1) {
    if (uVar1 < 0xf) {
      *(int *)(PTR_DAT_0154744c + uVar1 * 4) = *(int *)(PTR_DAT_0154744c + uVar1 * 4) + -1;
    }
    *(uint *)((int)this + 0x178) = param_1;
    if ((-1 < (int)param_1) && ((int)param_1 < 0xf)) {
      *(int *)(PTR_DAT_0154744c + param_1 * 4) = *(int *)(PTR_DAT_0154744c + param_1 * 4) + 1;
    }
  }
  return CONCAT31((int3)(param_1 >> 8),1);
}


// [PDB] `anonymous namespace'::rotateAboutAxis
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const float)
// [PDB] `anonymous namespace'::rotateAboutAxis
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const float)
undefined4 __cdecl anonymous_namespace_::rotateAboutAxis(int *param_1)

{
  undefined4 uVar1;
  
  if ((uint)param_1[0x5e] < 0xf) {
    *(int *)(PTR_DAT_0154744c + param_1[0x5e] * 4) =
         *(int *)(PTR_DAT_0154744c + param_1[0x5e] * 4) + -1;
  }
  (**(code **)(*param_1 + 8))(0);
  uVar1 = (**(code **)(PTR_PTR_015474a0 + 0xc))(param_1,0);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


// [PDB] `anonymous namespace'::rotateAboutAxis
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const float)
// [PDB] `anonymous namespace'::rotateAboutAxis
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *, const float)
bool __cdecl anonymous_namespace_::rotateAboutAxis(uint param_1)

{
  if (param_1 < 0xf) {
    return 0 < *(int *)(PTR_DAT_0154744c + param_1 * 4);
  }
  return false;
}


// [PDB] SP::cCreatureCamera::tCameraData::tCameraData - see headers/SP/cCreatureCamera/tCameraData.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera::tCameraData *; void)
// [PDB] SP::cCreatureCamera::tCameraData::tCameraData - see headers/SP/cCreatureCamera/tCameraData.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera::tCameraData *; void)
void __thiscall __thiscall SP::cCreatureCamera::tCameraData::tCameraData(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0141a4f0;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}







// [PDB] SP::cCreatureCamera::InitCameraData - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::InitCameraData - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::InitCameraData(SP::cCreatureCamera *param_1)

{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a550;
  param_1[1] = &PTR_LAB_0141a538;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}







// [PDB] SP::cCreatureCamera::KeepCameraAboveGround - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::KeepCameraAboveGround - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::KeepCameraAboveGround(SP::cCreatureCamera *param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0082e890((int)param_1);
  }
  anonymous_namespace_::ParsePaintUnsigned();
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0xc68) = 0;
  if (DAT_0164e90c != '\0') {
    (**(code **)(*DAT_016f89d0 + 0xe4))(DAT_016f89d0,0xae,*(undefined4 *)(param_1 + 0xc5c));
    (**(code **)(*DAT_016f89d0 + 300))(DAT_016f89d0,param_1 + 0xc4c);
  }
  FUN_007c3c10();
  return;
}




// [PDB] SP::cCreatureCamera::KeepCameraAboveGround - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::KeepCameraAboveGround - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::KeepCameraAboveGround(SP::cCreatureCamera *param_1)

{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a5e8;
  param_1[1] = &PTR_LAB_0141a5d0;
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &DAT_01667bae;
  param_1[8] = 0;
  return;
}



















// [PDB] SP::cCreatureCamera::RotateAvatarToFaceCamDir - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::RotateAvatarToFaceCamDir - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall SP::cCreatureCamera::RotateAvatarToFaceCamDir(SP::cCreatureCamera * pThis)

{
  int *piVar1;
  int *piVar2;
  undefined *this;
  int iVar3;
  undefined4 *puVar4;
  
  this = PTR_DAT_015474a4;
  piVar1 = (int *)(PTR_DAT_015474a4 + 0x10);
  do {
    if (*piVar1 != 0) {
      piVar2 = (int *)*piVar1;
      *piVar1 = *piVar2;
      puVar4 = FUN_0082f410(piVar2);
      goto LAB_0082f656;
    }
    iVar3 = FUN_00926650(this,(int *)0x0,0);
  } while ((char)iVar3 != '\0');
  puVar4 = (undefined4 *)0x0;
LAB_0082f656:
  if ((uint)puVar4[0x5e] < 0xf) {
    *(int *)(PTR_DAT_0154744c + puVar4[0x5e] * 4) =
         *(int *)(PTR_DAT_0154744c + puVar4[0x5e] * 4) + 1;
  }
  return;
}







// [PDB] SP::cCreatureCamera::RotateAvatarToFaceCamDir - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::RotateAvatarToFaceCamDir - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall SP::cCreatureCamera::RotateAvatarToFaceCamDir(SP::cCreatureCamera * pThis)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  if (DAT_0164ea4c == (int *)0x0) {
    piVar3 = (int *)SP::cCreatureCamera::RotateAvatarToFaceCamDir();
    piVar1 = DAT_0164ea4c;
    if (piVar3 != DAT_0164ea4c) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)();
      }
      DAT_0164ea4c = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    uVar2 = DAT_0164ea4c[0x5e];
    piVar1 = DAT_0164ea4c + 0x5e;
    if (uVar2 != 0) {
      if (uVar2 < 0xf) {
        *(int *)(PTR_DAT_0154744c + uVar2 * 4) = *(int *)(PTR_DAT_0154744c + uVar2 * 4) + -1;
      }
      *piVar1 = 0;
      *(int *)PTR_DAT_0154744c = *(int *)PTR_DAT_0154744c + 1;
    }
  }
  return DAT_0164ea4c;
}




// [PDB] SP::cCreatureCamera::RotateAvatarToFaceCamDir - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::RotateAvatarToFaceCamDir - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall SP::cCreatureCamera::RotateAvatarToFaceCamDir(SP::cCreatureCamera * pThis)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_4;
  
  if (DAT_0164e90d != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  iVar7 = 0xf;
  do {
    local_4 = 0;
    if (PTR_DAT_01547450 < PTR_PTR_01547454) {
      puVar2 = PTR_DAT_01547450 + 4;
      if (PTR_DAT_01547450 != (undefined *)0x0) {
        *(undefined4 *)PTR_DAT_01547450 = 0;
        PTR_DAT_01547450 = puVar2;
        puVar2 = PTR_DAT_01547450;
      }
    }
    else {
      SP::cCreatureCamera::KeepCameraAboveGround(&PTR_DAT_0154744c,(undefined4 *)PTR_DAT_01547450,&local_4);
      puVar2 = PTR_DAT_01547450;
    }
    PTR_DAT_01547450 = puVar2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  FUN_009266b0(&DAT_0164e990,0x1c8,4,0x20,(int *)0x0,0,0,0,0);
  DAT_0164e910 = (undefined1 *)SP::cMeshSimplifier::Simplify(0xc6c,&DAT_013f6b3c,0);
  if (DAT_0164e910 == (undefined1 *)0x0) {
    DAT_0164e910 = (undefined1 *)0x0;
  }
  else {
    *DAT_0164e910 = 0;
    *(undefined4 *)(DAT_0164e910 + 0xc18) = 0xffffffff;
    *(undefined4 *)(DAT_0164e910 + 0xc1c) = 0xffffffff;
    *(undefined4 *)(DAT_0164e910 + 0xc20) = 0xffffffff;
    *(undefined4 *)(DAT_0164e910 + 0xc24) = 0xffffffff;
    *(undefined4 *)(DAT_0164e910 + 0xc60) = 0;
    *(undefined4 *)(DAT_0164e910 + 0xc64) = 0;
    *(undefined4 *)(DAT_0164e910 + 0xc68) = 0;
  }
  piVar5 = (int *)(DAT_0164e910 + 0xc60);
  DAT_0164e90d = 1;
  if ((*piVar5 != 0) ||
     (uVar4 = FUN_009630e0(DAT_0164e910 + 0xc28,DAT_0154724c,0x234), (char)uVar4 != '\0')) {
    *piVar5 = *piVar5 + 1;
    piVar5 = SP::cCreatureCamera::RotateAvatarToFaceCamDir();
    cVar3 = (**(code **)(*piVar5 + 0x20))();
    if (cVar3 != '\0') {
      bVar1 = true;
      goto LAB_0082f86b;
    }
  }
  bVar1 = false;
LAB_0082f86b:
  piVar5 = SP::cCreatureCamera::RotateAvatarToFaceCamDir();
  uVar6 = SP::cCityVisualizer::StopVignetteInstance(piVar5);
  if (bVar1) {
    piVar5 = (int *)SP::cBuildingCityHall::Read();
    uVar6 = FUN_009568c0(piVar5);
    if ((char)uVar6 != '\0') {
      return CONCAT31((int3)(uVar6 >> 8),1);
    }
  }
  return uVar6 & 0xffffff00;
}




// [PDB] SP::cCreatureCamera::RotateAvatarToFaceCamDir - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::RotateAvatarToFaceCamDir - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall SP::cCreatureCamera::RotateAvatarToFaceCamDir(SP::cCreatureCamera * pThis)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_0164e90d != '\0') {
    FUN_00956a30();
    iVar1 = DAT_0164e910;
    *(int *)(DAT_0164e910 + 0xc60) = *(int *)(DAT_0164e910 + 0xc60) + -1;
    if (*(int *)(iVar1 + 0xc60) == 0) {
      FUN_00962d10(iVar1 + 0xc28);
    }
    piVar2 = SP::cCreatureCamera::RotateAvatarToFaceCamDir();
    (**(code **)(*piVar2 + 0x24))();
    piVar2 = DAT_0164ea4c;
    if (DAT_0164ea4c != (int *)0x0) {
      DAT_0164ea4c = (int *)0x0;
      (**(code **)(*piVar2 + 4))();
    }
    SP::cMeshSimplifier::Simplify(DAT_0164e910);
    DAT_0164e910 = 0;
    DAT_0164e90d = 0;
    FUN_009265b0(0x164e990);
    return;
  }
  return;
}



















// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ReloadTuning(SP::cCreatureCamera *param_1)

{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a760;
  param_1[1] = &PTR_LAB_0141a750;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 1;
  param_1[8] = 1;
  param_1[9] = 1;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 2;
  param_1[0x14] = 3;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x1b] = 0;
  SP::cCreatureCamera::TransitionFixedAndFollow(param_1 + 0x12,2);
  param_1[0x1c] = 0;
  param_1[0x1d] = 2;
  param_1[0x1e] = 3;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x25] = 0;
  SP::cCreatureCamera::TransitionFixedAndFollow(param_1 + 0x1c,2);
  return param_1;
}







// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ReloadTuning(SP::cCreatureCamera *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iStack_8;
  
  FUN_00988420(param_1);
  piVar1 = param_1 + 0x1f;
  *param_1 = &PTR_thunk_FUN_0083f5d0_0141a7d8;
  param_1[1] = &PTR_LAB_0141a7c0;
  param_1[3] = &PTR_EA::Audio::Eapd::Collection::Sort;
  SP::cCreatureCamera::ReloadTuning(piVar1);
  puVar3 = param_1 + 0x45;
  *puVar3 = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0xffffffff;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0x3f800000;
  param_1[0x57] = 0x3f800000;
  (**(code **)*piVar1)();
  iStack_8 = 8;
  do {
    piVar2 = (int *)*puVar3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *puVar3 = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    puVar3 = puVar3 + 1;
    iStack_8 = iStack_8 + -1;
  } while (iStack_8 != 0);
  return param_1;
}




// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ReloadTuning(SP::cCreatureCamera *param_1)

{
  return param_1 + 0x28;
}




// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ReloadTuning(SP::cCreatureCamera *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_0141a7d8;
  param_1[1] = &PTR_LAB_0141a7c0;
  param_1[3] = &PTR_EA::Audio::Eapd::Collection::Sort;
  piVar3 = param_1 + 0x45;
  iVar5 = 8;
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      if ((*(int *)(iVar1 + 0xc) != 0) && (piVar2 = *(int **)(iVar1 + 0xc), piVar2 != (int *)0x0)) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        (**(code **)(*piVar2 + 4))();
      }
      iVar1 = *piVar3;
      if ((*(int *)(iVar1 + 0x10) != 0) && (piVar2 = *(int **)(iVar1 + 0x10), piVar2 != (int *)0x0))
      {
        *(undefined4 *)(iVar1 + 0x10) = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar4 = param_1 + 0x4d;
  iVar5 = 7;
  do {
    piVar3 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))();
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  param_1[0x20] = &PTR_FUN_013ec458;
  param_1[0x1f] = &PTR_purecall_013eb938;
  FUN_00987b10(param_1);
  return;
}





























































// [PDB] SP::cCreatureCamera::UpdateAvatarAlpha - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::UpdateAvatarAlpha - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::UpdateAvatarAlpha(SP::cCreatureCamera *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  puVar1 = param_1 + 4;
  *param_1 = &PTR_FUN_0141a830;
  param_1[1] = &PTR_LAB_0141a82c;
  param_1[3] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x86421357;
    *(undefined4 *)(param_1[3] + 4) = 0x1f0;
    iVar2 = param_1[3];
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 8;
    *(int *)(iVar2 + 0x18) = *(int *)(param_1[3] + 4) + -8;
    *(int *)(iVar2 + 0x1c) = iVar2 + 0x10;
    *(int *)(param_1[3] + 8) = *(int *)(param_1[3] + 4) + -8;
    *(int **)(param_1[3] + 0xc) = (int *)(iVar2 + 0x18);
    param_1[0x84] = 0;
    return;
  }
  param_1[3] = 0;
  param_1[0x84] = 0;
  return;
}




// [PDB] SP::cCreatureCamera::UpdateAvatarAlpha - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::UpdateAvatarAlpha - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::UpdateAvatarAlpha(SP::cCreatureCamera *param_1)

{
  int *this;
  
  this = param_1 + 3;
  *param_1 = &PTR_FUN_0141a830;
  param_1[1] = &PTR_LAB_0141a82c;
  eastl::rbtree_enum_SP::eCreatureSchedulerVerb_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_1_0_::DoCopySubtree(this,param_1[0x84]);
  if ((*this != 0) && ((*(uint *)(*this + 0x10) & 0x40000000) != 0)) {
    FUN_004bca10(this);
  }
  *this = 0;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  return;
}






















// [PDB] SP::cCreatureCamera::cCreatureCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; SP::cPropertyList *)
// [PDB] SP::cCreatureCamera::cCreatureCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; SP::cPropertyList *)
void __thiscall __thiscall SP::cCreatureCamera::cCreatureCamera(SP::cCreatureCamera *this, SP::cPropertyList *param_1)

{
  SP::cCreatureCamera::cCreatureCamera(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cCreatureCamera::SaveToStream - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureCamera *; EA::IO::IStream *)
// [PDB] SP::cCreatureCamera::SaveToStream - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureCamera *; EA::IO::IStream *)
bool8 __thiscall __thiscall SP::cCreatureCamera::SaveToStream(SP::cCreatureCamera *this, EA::IO::IStream *param_1)

{
  float *pfVar1;
  int *piVar2;
  void *this_00;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 auStack_30 [10];
  float fStack_8;
  
  if (*(int *)((int)this + 0x74) != 0) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x38))();
    pfVar1 = (float *)(**(code **)(*param_1 + 0xc0))
                                (&fStack_58,(pfVar1[2] - *pfVar1) * 0.5,
                                 (pfVar1[3] - pfVar1[1]) * 0.5);
    fVar7 = *pfVar1;
    fVar8 = pfVar1[1];
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))();
    pfVar1 = &fStack_50;
    pfVar9 = &fStack_5c;
    this_00 = (void *)(**(code **)(*piVar2 + 0x1c))();
    FUN_007c4730(this_00,fVar7,fVar8,pfVar9,pfVar1);
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))();
    iVar3 = (**(code **)(*piVar2 + 0x1c))();
    fVar6 = EA::AutoRefCount_SP::cCommunityEditor_::operator(iVar3);
    fStack_8 = (float)(fVar6 + (float10)10.0);
    fStack_5c = fStack_50 * fStack_8 + fStack_5c;
    fStack_58 = fStack_58 + fStack_4c * fStack_8;
    fStack_54 = fStack_54 + uStack_48 * fStack_8;
    uStack_44 = 0;
    fStack_40 = (float)DAT_0164ee48;
    fStack_3c = (float)DAT_0164ee4c;
    uStack_38 = DAT_0164ee50;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(auStack_30,&DAT_0164efc8);
    puVar4 = &DAT_0164efc8;
    puVar5 = auStack_30;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    fStack_3c = (float)DAT_0164ee4c;
    fStack_40 = (float)DAT_0164ee48;
    uStack_38 = DAT_0164ee50;
    uStack_44 = 0;
    uStack_34 = 0x3f800000;
    (**(code **)(**(int **)((int)this + 0x74) + 0x18))(&uStack_44);
    uStack_48 = (float)(CONCAT22(uStack_48._2_2_ + 1,SUB42(uStack_48,0)) | 4);
    fStack_40 = fStack_5c;
    fStack_3c = fStack_58;
    (**(code **)(**(int **)((int)this + 0x74) + 0x14))(&uStack_48);
  }
  return;
}







// [PDB] SP::cCreatureCamera::ApplyPlayerRequests - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ApplyPlayerRequests - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ApplyPlayerRequests(SP::cCreatureCamera *param_1)

{
  FUN_00963db0(param_1);
  *param_1 = &PTR_thunk_FUN_0083f5d0_0141a998;
  param_1[1] = &PTR_LAB_0141a97c;
  param_1[3] = &PTR_FUN_0141a940;
  param_1[0x18] = &_Src_01667bac;
  param_1[0x19] = &_Src_01667bac;
  param_1[0x1a] = &DAT_01667bae;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  return param_1;
}










// [PDB] SP::cCreatureCamera::ApplyPlayerRequests - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ApplyPlayerRequests - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ApplyPlayerRequests(SP::cCreatureCamera *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if ((*(byte *)(piVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))(piVar1);
  }
  return *(undefined2 *)(*piVar1 + 0xc);
}




// [PDB] SP::cCreatureCamera::ApplyPlayerRequests - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ApplyPlayerRequests - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ApplyPlayerRequests(SP::cCreatureCamera *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if ((*(byte *)(piVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))(piVar1);
  }
  return *(undefined2 *)(*piVar1 + 0xe);
}







// [PDB] SP::cCreatureCamera::CalculateCameraToWorldMatrix - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::CalculateCameraToWorldMatrix - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::CalculateCameraToWorldMatrix(SP::cCreatureCamera *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141aabc;
  param_1[1] = &PTR_LAB_0141aab8;
  _DAT_0164efec = _DAT_0164efec + 1;
  return;
}




// [PDB] SP::cCreatureCamera::CalculateCameraToWorldMatrix - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::CalculateCameraToWorldMatrix - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::CalculateCameraToWorldMatrix(SP::cCreatureCamera *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x1c) + 8))(0x14,0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    puVar1 = (undefined4 *)puVar1[3];
    puVar2[3] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
  }
  puVar2[4] = 0;
  return puVar2;
}

























// [PDB] SP::cCreatureCamera::UpdateCamera_Free - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::UpdateCamera_Free - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
void __thiscall __thiscall SP::cCreatureCamera::UpdateCamera_Free(SP::cCreatureCamera *this, float param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_0141ad20;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}




// [PDB] SP::cCreatureCamera::UpdateCamera_Free - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::UpdateCamera_Free - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
void __thiscall __thiscall SP::cCreatureCamera::UpdateCamera_Free(SP::cCreatureCamera *this, float param_1)

{
  *(undefined ***)this = &PTR_thunk_SP::BABY_FIGHT_Tick_0141ac90;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0141ab70;
  *(undefined ***)((int)this + 0x20c) = &PTR_LAB_0141ab34;
  SP::UNGUARDED_NEST_Decide(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

























// [PDB] SP::cCreatureCamera::BeginCameraUpdate - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::BeginCameraUpdate - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::BeginCameraUpdate(SP::cCreatureCamera *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  SP::cCreatureCamera::BeginCameraUpdate(param_1,'\x01');
  SP::cCivModeStrategy::ActivateCityCivModeSystems((int)param_1 + 0x10);
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)((int)param_1 + 0x30),'\x01');
  if (*(int **)((int)param_1 + 0x68) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x68) + 0x10))();
    (**(code **)(*piVar2 + 0x5c))(*(undefined4 *)((int)param_1 + 0x74));
    piVar2 = *(int **)((int)param_1 + 0x68);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x68) = 0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = *(int **)((int)param_1 + 100);
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 0x10))();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x10))();
    iVar1 = *piVar3;
    uVar4 = (**(code **)(*piVar2 + 0x10))();
    (**(code **)(iVar1 + 0xe0))(uVar4);
    piVar2 = *(int **)((int)param_1 + 100);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 100) = 0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  if (*(int **)((int)param_1 + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x70) + 0x108))((int)param_1 + 0xc);
    piVar2 = *(int **)((int)param_1 + 0x70);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x70) = 0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = *(int **)((int)param_1 + 0x6c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x6c) = 0;
    (**(code **)(*piVar2 + 4))();
  }
  if (*(char *)((int)param_1 + 0x60) != '\0') {
    piVar2 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    (**(code **)(*piVar2 + 0x2c))((int)param_1 + 8,0x61dd1b7,0xffffd8f1);
    *(undefined1 *)((int)param_1 + 0x60) = 0;
  }
  return;
}







// [PDB] SP::cCreatureCamera::ExitFirstPersonView - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ExitFirstPersonView - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ExitFirstPersonView(SP::cCreatureCamera *param_1)

{
  *param_1 = &PTR_EA::Audio::Eapd::x_thisinstance_setup;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  DAT_0164f328 = 0;
  return;
}







// [PDB] SP::cCreatureCamera::ExitFirstPersonView - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ExitFirstPersonView - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ExitFirstPersonView(SP::cCreatureCamera *param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    in_EAX = (**(code **)(*piVar1 + 8))();
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))();
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}







// [PDB] SP::cCreatureCamera::ExitFirstPersonView - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ExitFirstPersonView - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ExitFirstPersonView(SP::cCreatureCamera *param_1)

{
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x2c) != '\0') {
    fVar1 = FUN_00805080();
    if ((float10)_DAT_0164f46c < fVar1 - (float10)*(float *)(param_1 + 0x24)) {
      return 1;
    }
  }
  return 0;
}




// [PDB] SP::cCreatureCamera::ExitFirstPersonView - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ExitFirstPersonView - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ExitFirstPersonView(SP::cCreatureCamera *param_1)

{
  float10 fVar1;
  
  if ((*(char *)(param_1 + 0x2c) != '\0') && (*(char *)(param_1 + 0x2e) == '\0')) {
    fVar1 = FUN_00805080();
    if ((float10)_DAT_0164f47c < fVar1 - (float10)*(float *)(param_1 + 0x24)) {
      return 1;
    }
  }
  return 0;
}




// [PDB] SP::cCreatureCamera::AimTowardsTarget - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
// [PDB] SP::cCreatureCamera::AimTowardsTarget - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
void __thiscall __thiscall SP::cCreatureCamera::AimTowardsTarget(SP::cCreatureCamera *this, bool8 param_1)

{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0141aea8;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}







// [PDB] SP::cCreatureCamera::AimTowardsTarget - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
// [PDB] SP::cCreatureCamera::AimTowardsTarget - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
void __thiscall __thiscall SP::cCreatureCamera::AimTowardsTarget(SP::cCreatureCamera *this, bool8 param_1)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  
  piVar1 = FUN_008105b0(*(void **)((int)this + 8),param_1,'\x01');
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0xc) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x7c))(0x10,1);
    piVar2 = *(int **)((int)this + 0xc);
    uVar4 = 1;
    uVar3 = 0xe;
    SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    FUN_0080d710(piVar2,uVar3,uVar4);
    FUN_008354a0(this,unaff_retaddr);
  }
  return;
}










// [PDB] SP::cCreatureCamera::ApplyPlayerDeltas - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
// [PDB] SP::cCreatureCamera::ApplyPlayerDeltas - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
void __thiscall __thiscall SP::cCreatureCamera::ApplyPlayerDeltas(SP::cCreatureCamera *this, bool8 param_1)

{
  SP::cCreatureCamera::ApplyPlayerDeltas(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}







// [PDB] SP::cCreatureCamera::ApplyPlayerDeltas - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
// [PDB] SP::cCreatureCamera::ApplyPlayerDeltas - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
void __cdecl __thiscall SP::cCreatureCamera::ApplyPlayerDeltas(SP::cCreatureCamera *param_1, bool8 param_2)

{
  *param_1 = &DAT_0141b014;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}




// [PDB] SP::cCreatureCamera::ApplyPlayerDeltas - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
// [PDB] SP::cCreatureCamera::ApplyPlayerDeltas - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
void __thiscall __thiscall SP::cCreatureCamera::ApplyPlayerDeltas(SP::cCreatureCamera *this, bool8 param_1)

{
  undefined4 uVar1;
  
  SP::cCreatureCamera::ApplyPlayerDeltas(param_1,(int)this + -4);
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}































// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::UpdateDesiredLookAt(SP::cCreatureCamera *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (((2 < (int)(*(int *)(param_1 + 0x60) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x68))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4);
  if (((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x14))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}










// [PDB] SP::cCreatureCamera::ManageAutoCameraMovement - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::ManageAutoCameraMovement - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
void __thiscall __thiscall SP::cCreatureCamera::ManageAutoCameraMovement(SP::cCreatureCamera *this, float param_1)

{
  wchar_t *pwVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  size_t sVar6;
  uint uVar7;
  wchar_t *local_428;
  wchar_t *local_424;
  int local_420;
  wchar_t *local_418;
  int local_214 [133];
  
  *(undefined1 *)((int)this + 0x86c) = 0;
  nSPBehaviorTree::ComputeDecision((void *)((int)this + 0x58),0);
  SP::cCreatureCamera::UpdateDesiredLookAt((void *)((int)this + 4),0);
  *(undefined4 *)this = 0;
  if (param_1 != (short *)0x0) {
    SP::cCityInputStrategy::EndSelection(&local_428,param_1);
    pwVar1 = local_428;
    if ((int)local_424 - (int)local_428 >> 1 != 0) {
      for (; pwVar1 != local_424; pwVar1 = pwVar1 + 1) {
        if (*pwVar1 == L':') {
          if ((pwVar1 != local_424) && (iVar2 = (int)pwVar1 - (int)local_428 >> 1, iVar2 != -1)) {
            sVar6 = iVar2 + 1;
            iVar2 = wcsncmp(local_428,(wchar_t *)PTR_u_data__01548788,sVar6);
            if ((iVar2 == 0) &&
               ((iVar2 = FUN_00836500(&local_428,0x2c,0xffffffff), iVar2 != -1 &&
                (iVar2 + 2U < (uint)((int)local_424 - (int)local_428 >> 1))))) {
              local_428[iVar2] = L';';
              uVar7 = iVar2 + 1;
              puVar3 = SP::cCreatureCamera::UpdateDesiredLookAt(&local_428,local_214,uVar7,
                                    ((int)local_424 - (int)local_428 >> 1) - uVar7);
              SP::cCreatureCamera::UpdateDesiredLookAt((void *)((int)this + 0x58),(int *)*puVar3);
              SP::UpdateFlockTuning(local_214);
              while (sVar6 != uVar7) {
                uVar4 = FUN_008364c0(&local_428,0x3b,sVar6);
                iVar2 = wcsncmp(L"base64",local_428 + sVar6,uVar4 - sVar6);
                if (iVar2 == 0) {
                  *(undefined1 *)((int)this + 0x86c) = 1;
                }
                else {
                  uVar5 = FUN_008364c0(&local_428,0x3d,sVar6);
                  if ((uVar5 == 0xffffffff) || (uVar4 <= uVar5)) {
                    uVar5 = FUN_008364c0(&local_428,0x2f,sVar6);
                    if ((uVar5 != 0xffffffff) && (uVar5 < uVar4)) {
                      puVar3 = SP::cCreatureCamera::UpdateDesiredLookAt(&local_428,local_214,sVar6,uVar4 - sVar6);
                      SP::cCreatureCamera::UpdateDesiredLookAt((void *)((int)this + 4),(int *)*puVar3);
                      SP::UpdateFlockTuning(local_214);
                    }
                  }
                  else {
                    sVar6 = uVar4 - (uVar5 + 1);
                    pwVar1 = local_428 + uVar5 + 1;
                    iVar2 = wcsncmp(pwVar1,L"utf-16",sVar6);
                    if (iVar2 == 0) {
                      *(undefined4 *)this = 0x10;
                    }
                    else {
                      iVar2 = wcsncmp(pwVar1,L"utf-8",sVar6);
                      if (iVar2 == 0) {
                        *(undefined4 *)this = 8;
                      }
                      else {
                        iVar2 = wcsncmp(pwVar1,L"ascii",sVar6);
                        if (iVar2 == 0) {
                          *(undefined4 *)this = 4;
                        }
                        else {
                          iVar2 = wcsncmp(pwVar1,L"iso-8859-1",sVar6);
                          if (iVar2 == 0) {
                            *(undefined4 *)this = 0x6faf;
                          }
                          else {
                            iVar2 = wcsncmp(pwVar1,L"unknown",sVar6);
                            if (iVar2 != 0) {
                              SP::cCreatureCamera::ManageAutoCameraMovement(this,(short *)0x0);
                              SP::UpdateFlockTuning((int *)&local_428);
                              return;
                            }
                            *(undefined4 *)this = 0;
                          }
                        }
                      }
                    }
                  }
                }
                sVar6 = uVar4 + 1;
              }
            }
          }
          break;
        }
      }
    }
    if (((2 < (int)(local_420 - (int)local_428 & 0xfffffffeU)) && (local_428 != (wchar_t *)0x0)) &&
       (local_428 != local_418)) {
      SP::cMeshSimplifier::Simplify((int)local_428);
    }
  }
  return;
}




// [PDB] SP::cCreatureCamera::ManageAutoCameraMovement - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::ManageAutoCameraMovement - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
void __thiscall __thiscall SP::cCreatureCamera::ManageAutoCameraMovement(SP::cCreatureCamera *this, float param_1)

{
  int iVar1;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  void *local_14 [2];
  int local_c;
  void *local_4;
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1)) {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1,&DAT_013f6b3c,0);
    _Size = *(int *)((int)this + 4) - (int)*(void **)this;
    memcpy(_Dst,*(void **)this,_Size);
    puVar2 = (undefined1 *)(_Size + (int)_Dst);
    *puVar2 = 0;
    iVar1 = *(int *)this;
    if (((1 < *(int *)((int)this + 8) - iVar1) && (iVar1 != 0)) &&
       (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = _Dst;
    *(undefined1 **)((int)this + 4) = puVar2;
    *(uint *)((int)this + 8) = (int)_Dst + param_1;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this)) {
    SP::cCreatureCamera::ManageAutoCameraMovement(this,param_1);
  }
  SP::cCreatureCamera::UpdateDesiredLookAt(local_14,this);
  FUN_00836a90(this,local_14);
  if (((1 < local_c - (int)local_14[0]) && (local_14[0] != (void *)0x0)) && (local_14[0] != local_4)
     ) {
    SP::cMeshSimplifier::Simplify((int)local_14[0]);
  }
  return;
}




// [PDB] SP::cCreatureCamera::ManageAutoCameraMovement - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::ManageAutoCameraMovement - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
void __thiscall __thiscall SP::cCreatureCamera::ManageAutoCameraMovement(SP::cCreatureCamera *this, float param_1)

{
  int iVar1;
  size_t _Size;
  void *_Dst;
  undefined2 *puVar2;
  void *local_14 [2];
  int local_c;
  void *local_4;
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < param_1)) {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 2,&DAT_013f6b3c,0);
    _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
    memcpy(_Dst,*(void **)this,_Size);
    puVar2 = (undefined2 *)(_Size + (int)_Dst);
    *puVar2 = 0;
    iVar1 = *(int *)this;
    if (((2 < (int)(*(int *)((int)this + 8) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
       (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = _Dst;
    *(void **)((int)this + 8) = (void *)(param_1 * 2 + (int)_Dst);
    *(undefined2 **)((int)this + 4) = puVar2;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    SP::cCreatureCamera::UpdateDesiredLookAt(this,param_1);
  }
  SP::cCreatureCamera::UpdateDesiredLookAt(local_14,this);
  FUN_00836b30(this,local_14);
  if (((2 < (int)(local_c - (int)local_14[0] & 0xfffffffeU)) && (local_14[0] != (void *)0x0)) &&
     (local_14[0] != local_4)) {
    SP::cMeshSimplifier::Simplify((int)local_14[0]);
  }
  return;
}




// [PDB] SP::cCreatureCamera::ManageAutoCameraMovement - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::ManageAutoCameraMovement - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
void __thiscall __thiscall SP::cCreatureCamera::ManageAutoCameraMovement(SP::cCreatureCamera *this, float param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)this + 0x18);
  *(undefined2 **)((int)this + 0x14) = puVar1;
  *(undefined2 **)((int)this + 8) = puVar1;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(int *)((int)this + 0xc) = (int)this + 0x58;
  *puVar1 = 0;
  puVar1 = (undefined2 *)((int)this + 0x6c);
  *(undefined2 **)((int)this + 0x68) = puVar1;
  *(undefined2 **)((int)this + 0x5c) = puVar1;
  *(undefined2 **)((int)this + 0x58) = puVar1;
  *(int *)((int)this + 0x60) = (int)this + 0x86c;
  *puVar1 = 0;
  SP::cCreatureCamera::ManageAutoCameraMovement(this,param_1);
  return this;
}




// [PDB] SP::cCreatureCamera::ManageAutoCameraMovement - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::ManageAutoCameraMovement - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
void __thiscall __thiscall SP::cCreatureCamera::ManageAutoCameraMovement(SP::cCreatureCamera *this, float param_1)

{
  uint *puVar1;
  uint local_4;
  
  puVar1 = &local_4;
  local_4 = *(int *)((int)this + 4) - *(int *)this;
  if (local_4 <= param_1) {
    puVar1 = &param_1;
  }
  param_1 = *puVar1 + 1;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this) < param_1) {
    SP::cCreatureCamera::ManageAutoCameraMovement(this,param_1);
    return;
  }
  return;
}







// [PDB] SP::cCreatureCamera::ManageAutoCameraMovement - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::ManageAutoCameraMovement - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
void __thiscall __thiscall SP::cCreatureCamera::ManageAutoCameraMovement(SP::cCreatureCamera *this, float param_1)

{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,1);
      *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)_Src);
    }
  }
  else if (uVar1 < param_1) {
    SP::cCreatureCamera::ManageAutoCameraMovement(this,(int *)(param_1 - uVar1),0);
    return;
  }
  return;
}




// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ResolveTribeCityCollisions(SP::cCreatureCamera *param_1)

{
  if (0 < *(int *)(param_1 + 0x40)) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
  }
  return;
}










// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ResolveTribeCityCollisions(SP::cCreatureCamera *param_1)

{
  return *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2;
}




// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ResolveTribeCityCollisions(SP::cCreatureCamera *param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x28);
      (iVar1 != *(int *)(param_1 + 0x2c) && (*(char *)(iVar1 + 0xc) != '\0')); iVar1 = iVar1 + 0x10)
  {
  }
  return;
}




// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ResolveTribeCityCollisions(SP::cCreatureCamera *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != *(int *)(param_1 + 0x2c)) {
    do {
      *(undefined1 *)(iVar1 + 0xc) = 1;
      iVar1 = iVar1 + 0x10;
    } while (iVar1 != *(int *)(param_1 + 0x2c));
  }
  return;
}







// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ResolveTribeCityCollisions(SP::cCreatureCamera *param_1)

{
  int iVar1;
  
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}




// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __fastcall __thiscall SP::cCreatureCamera::ResolveTribeCityCollisions(SP::cCreatureCamera *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}
















































































































// [PDB] SP::cCreatureCamera::UpdateCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::UpdateCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
void __thiscall __thiscall SP::cCreatureCamera::UpdateCamera(SP::cCreatureCamera *this, float param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  puVar4 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar8 = (int)puVar2 - (int)puVar7 >> 5;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 5) < uVar8) {
      iVar5 = SP::cCreatureCamera::DrawDebugInfo(uVar8,puVar7,puVar2);
      FUN_0076e430(*(uint *)this,*(uint *)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar3);
      }
      *(uint *)((int)this + 4) = uVar8 * 0x20 + iVar5;
      *(uint *)((int)this + 8) = uVar8 * 0x20 + iVar5;
      *(int *)this = iVar5;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 5;
    if (uVar6 < uVar8) {
      SP::cCreatureCamera::DrawDebugInfo(puVar7,puVar7 + uVar6 * 8,puVar1);
      SP::cCreatureCamera::DrawDebugInfo((int *)&param_1,
                   (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 5) * 0x20 + *puVar4),
                   (undefined4 *)puVar4[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
      return this;
    }
    puVar7 = SP::cCreatureCamera::DrawDebugInfo(puVar7,puVar2,puVar1);
    FUN_0076e430((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
  }
  return this;
}




// [PDB] SP::cCreatureCamera::UpdateCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::UpdateCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
void __thiscall __thiscall SP::cCreatureCamera::UpdateCamera(SP::cCreatureCamera *this, float param_1)

{
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 6;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      SP::cEffectsRenderer::ReleaseAndDrawModelBuffer(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    SP::cCreatureCamera::UpdateCamera(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}




// [PDB] SP::cCreatureCamera::UpdateCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::UpdateCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
void __thiscall __thiscall SP::cCreatureCamera::UpdateCamera(SP::cCreatureCamera *this, float param_1)

{
  if (param_1 != this) {
    SP::MainBehaviorWndProc(this,(void *)*param_1,(undefined1 *)param_1[1]);
  }
  if (param_1 + 4 != (undefined4 *)((int)this + 0x10)) {
    SP::MainBehaviorWndProc((undefined4 *)((int)this + 0x10),(void *)param_1[4],(undefined1 *)param_1[5]);
  }
  SP::cCreatureCamera::UpdateCamera((void *)((int)this + 0x20),param_1 + 8);
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  return this;
}










// [PDB] SP::cCreatureCamera::UpdateCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::UpdateCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
void __thiscall __thiscall SP::cCreatureCamera::UpdateCamera(SP::cCreatureCamera *this, float param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121743f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &DAT_01667bad;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined **)((int)this + 0x18) = &DAT_01667bad;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &_Src_01667bac;
  *(undefined **)((int)this + 0x28) = &DAT_01667bad;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined1 *)((int)this + 0x6c) = param_1;
  local_4 = 5;
  *(undefined4 *)((int)this + 0x70) = 0;
  SP::cCreatureCamera::ResolveTribeCityCollisions((undefined4 *)((int)this + 0x74));
  *(undefined **)((int)this + 0xb8) = &_Src_01667bac;
  *(undefined **)((int)this + 0xbc) = &_Src_01667bac;
  *(undefined **)((int)this + 0xc0) = &DAT_01667bad;
  ExceptionList = local_c;
  return this;
}




// [PDB] SP::cCreatureCamera::Update - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; unsigned int, SP::cViewer *)
// [PDB] SP::cCreatureCamera::Update - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; unsigned int, SP::cViewer *)
void __thiscall __thiscall SP::cCreatureCamera::Update(SP::cCreatureCamera *this, unsigned int param_1, SP::cViewer *param_2)

{
  void *this_00;
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  
  if (-1 < (int)param_1[7]) {
    *(uint *)((int)this + 0x70) = *(uint *)((int)this + 0x70) | 1 << ((byte)param_1[7] & 0x1f);
  }
  uVar1 = *param_1;
  if ((uVar1 & 0x4000) != 0) {
    this_00 = (void *)((int)this + 0x74);
    FUN_008383c0(this_00,param_2);
    iVar6 = 0;
    iVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions((int)this_00);
    if (0 < iVar2) {
      do {
        pbVar3 = (byte *)SP::cCreatureCamera::ResolveTribeCityCollisions(this_00,iVar6);
        iVar2 = FUN_0083aaa0(this,param_1,pbVar3);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar6 = iVar6 + 1;
        iVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions((int)this_00);
      } while (iVar6 < iVar2);
    }
    return 0;
  }
  switch(uVar1) {
  case 1:
    if (param_1[5] != 0) {
      lVar4 = atol((char *)param_2);
      *(bool *)param_1[5] = lVar4 != 0;
    }
    return 0;
  case 2:
    if (param_1[5] != 0) {
      lVar4 = atol((char *)param_2);
      *(long *)param_1[5] = lVar4;
    }
    return 0;
  case 3:
    if (param_1[5] != 0) {
      fVar7 = (float10)FUN_00838740(param_2);
      *(float *)param_1[5] = (float)fVar7;
    }
    return 0;
  case 4:
    if (param_1[5] != 0) {
      fVar7 = (float10)FUN_00838740(param_2);
      *(double *)param_1[5] = (double)fVar7;
    }
    return 0;
  case 5:
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = param_2;
    }
    return 0;
  case 6:
    if ((void *)param_1[5] != (void *)0x0) {
      FUN_006a4380((void *)param_1[5],(char *)param_2);
    }
    return 0;
  }
  if ((0xb < (int)uVar1) &&
     (uVar1 - 0xc < (uint)((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) / 0x18))) {
    uVar5 = FUN_008407c0((char *)param_2,
                         *(undefined4 **)
                          (*(int *)((int)this + 0x58) + 0x10 + (uVar1 * 3 + -0x24) * 8),&param_2);
    if ((char)uVar5 != '\0') {
      *(byte **)param_1[5] = param_2;
      return 0;
    }
    SP::cCreatureModeInputStrategy::ReloadTuning((void *)((int)this + 0xb8),"Unknown enum \'%s\' of type %s");
    return 6;
  }
  SP::cCreatureModeInputStrategy::ReloadTuning((void *)((int)this + 0xb8),"Unknown arg type %d");
  return 4;
}




