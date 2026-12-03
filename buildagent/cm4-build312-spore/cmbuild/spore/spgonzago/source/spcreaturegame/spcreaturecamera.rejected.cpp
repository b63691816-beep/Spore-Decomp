// [PDB] SP::cCreatureCamera::OnKeyUp - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureCamera *; unsigned int, unsigned int)
// [PDB] SP::cCreatureCamera::OnKeyUp - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureCamera *; unsigned int, unsigned int)
int * __thiscall __thiscall SP::cCreatureCamera::OnKeyUp(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 2,&DAT_013f6b3c,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 2;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// [PDB] SP::cCreatureCamera::GetPosition - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall const cSPVector3 * (this: const SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::GetPosition - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall const cSPVector3 * (this: const SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::GetPosition(void *this,undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_0082c155;
    piVar3 = FUN_009215c0(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0082c155:
  FUN_0082c080(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// [PDB] SP::cCreatureCamera::CalculatePitchBasedOnDistance - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall float (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::CalculatePitchBasedOnDistance - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall float (this: SP::cCreatureCamera *; float)
void __fastcall __thiscall SP::cCreatureCamera::CalculatePitchBasedOnDistance(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a380;
  param_1[1] = &PTR_LAB_0141a37c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}

// [PDB] SP::cCreatureCamera::SetTargetAnchorPositionAndOrientation - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; const cSPVector3 *, const cSPQuaternion *)
// [PDB] SP::cCreatureCamera::SetTargetAnchorPositionAndOrientation - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; const cSPVector3 *, const cSPQuaternion *)
void __fastcall __thiscall SP::cCreatureCamera::SetTargetAnchorPositionAndOrientation(int *param_1)

{
  int iVar1;
  
  FUN_009a9600((undefined4 *)param_1[0x3d]);
  FUN_009a9600((undefined4 *)param_1[0x36]);
  FUN_009a9600((undefined4 *)param_1[0x2f]);
  FUN_009a9600((undefined4 *)param_1[0x28]);
  FUN_009a9600((undefined4 *)param_1[0x21]);
  iVar1 = param_1[0x19];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x14];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  FUN_009a9600((undefined4 *)param_1[0x10]);
  SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1 + 4);
  param_1[3] = (int)&PTR_purecall_014613b0;
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0082c64d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 8))();
    return;
  }
  return;
}

// [PDB] SP::cCreatureCamera::ApplyShake - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ApplyShake - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::ApplyShake(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00810af0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = FUN_00921580(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00810af0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00810af0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00810b90(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}

// [PDB] SP::cCreatureCamera::ApplyShake - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ApplyShake - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::ApplyShake(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_0082c080(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = FUN_00921580(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_0082c080(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_0082c080(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  SP::cCreatureCamera::GetPosition(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}

// [PDB] SP::cCreatureCamera::ApplyShake - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ApplyShake - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int * __thiscall __thiscall SP::cCreatureCamera::ApplyShake(void *this,uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  SP::cCreatureCamera::OnKeyUp(this,param_1);
  if (param_1 != 0) {
    puVar2 = *(undefined4 **)this;
    for (uVar1 = param_1 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    for (uVar1 = (uint)((param_1 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined2 *)puVar2 = 0;
      puVar2 = (undefined4 *)((int)puVar2 + 2);
    }
  }
  *(uint *)((int)this + 4) = *(int *)this + param_1 * 2;
  return this;
}

// [PDB] SP::cCreatureCamera::ApplyShake - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ApplyShake - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ApplyShake(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
        return;
      }
    }
  }
  else {
    FUN_0082c970(this,piVar1,param_1);
  }
  return;
}

// [PDB] SP::cCreatureCamera::OnMouseMove - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureCamera *; float, float, unsigned int)
// [PDB] SP::cCreatureCamera::OnMouseMove - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureCamera *; float, float, unsigned int)
int * __thiscall __thiscall SP::cCreatureCamera::OnMouseMove(void *this,int *param_1)

{
  wchar_t wVar1;
  undefined4 *puVar2;
  int *piVar3;
  wchar_t *pwVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  wchar_t *pwVar8;
  bool bVar9;
  
  piVar3 = param_1;
  if (param_1[1] == 1) {
    pwVar4 = (wchar_t *)param_1[2];
    pwVar8 = L"object";
    do {
      wVar1 = *pwVar4;
      bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
      if (wVar1 != *pwVar8) {
LAB_0082d956:
        iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_0082d95b;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar4[1];
      bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
      if (wVar1 != pwVar8[1]) goto LAB_0082d956;
      pwVar4 = pwVar4 + 2;
      pwVar8 = pwVar8 + 2;
    } while (wVar1 != L'\0');
    iVar5 = 0;
LAB_0082d95b:
    if (iVar5 == 0) {
      piVar6 = (int *)SP::UseAbility((int)this);
      param_1 = piVar6;
      iVar5 = SP::cRotationRing::GetSpatialObject((int)piVar3,(ushort *)L"clsid");
      *piVar6 = iVar5;
      iVar5 = SP::cRotationRing::GetSpatialObject((int)piVar3,(ushort *)&_Str2_013f3858);
      piVar6[1] = iVar5;
      if (*piVar6 == 0) {
        return (int *)0x0;
      }
      puVar7 = FUN_0082d7b0(this,piVar3);
      piVar6[2] = (int)puVar7;
      puVar2 = *(undefined4 **)((int)this + 0x54);
      if (puVar2 < *(undefined4 **)((int)this + 0x58)) {
        *(undefined4 **)((int)this + 0x54) = puVar2 + 1;
        param_1 = piVar6;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = piVar6;
          return piVar6;
        }
      }
      else {
        FUN_00820bb0((void *)((int)this + 0x50),puVar2,&param_1);
      }
      return param_1;
    }
  }
  return (int *)0x0;
}

// [PDB] SP::cCreatureCamera::OnMouseMove - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureCamera *; float, float, unsigned int)
// [PDB] SP::cCreatureCamera::OnMouseMove - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureCamera *; float, float, unsigned int)
int * __thiscall __thiscall SP::cCreatureCamera::OnMouseMove(void *this,uint *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint local_14 [5];
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_14[0] = *param_1;
  local_14[2] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_14[1] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  SP::cCreatureCamera::ApplyShake(this,&param_1,piVar4,local_14);
  return (int *)(param_1 + 5);
}

// [PDB] SP::cCreatureCamera::OnMouseMove - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureCamera *; float, float, unsigned int)
// [PDB] SP::cCreatureCamera::OnMouseMove - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureCamera *; float, float, unsigned int)
int * __thiscall __thiscall SP::cCreatureCamera::OnMouseMove(void *this,uint *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint local_8 [2];
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  SP::cCreatureCamera::ApplyShake(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}

// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ResolveHillCollisions(void *this,undefined4 param_1,uint param_2)

{
  if (param_2 < 0x10) {
    *(undefined4 *)((int)this + param_2 * 4 + 0x188) = param_1;
  }
  return;
}

// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
float10 __thiscall __thiscall SP::cCreatureCamera::ResolveHillCollisions(int param_1,uint param_2)

{
  if (param_2 < 0x10) {
    return (float10)*(float *)(param_1 + 0x188 + param_2 * 4);
  }
  return (float10)0;
}

// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ResolveHillCollisions(void *this,undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)((int)this + param_2 * 4 + 0x188);
  puVar1 = puVar5 + param_3;
  if (puVar5 < puVar1) {
    iVar2 = (int)puVar1 + (3 - (int)puVar5);
    if (3 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) {
      puVar3 = param_1;
      puVar4 = puVar5;
      do {
        puVar5 = puVar4 + 4;
        *puVar4 = *puVar3;
        param_1 = puVar3 + 4;
        puVar4[1] = puVar3[1];
        puVar4[2] = puVar3[2];
        puVar4[3] = puVar3[3];
        puVar3 = param_1;
        puVar4 = puVar5;
      } while ((int)puVar5 < (int)(puVar1 + -3));
    }
    for (; puVar5 < puVar1; puVar5 = puVar5 + 1) {
      *puVar5 = *param_1;
      param_1 = param_1 + 1;
    }
  }
  return;
}

// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveHillCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int __thiscall __thiscall SP::cCreatureCamera::ResolveHillCollisions(void *this,int param_1)

{
  return (int)this + param_1 * 4 + 0x188;
}

// [PDB] SP::cCreatureCamera::InitCameraData - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::InitCameraData - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::InitCameraData(void *this,uint param_1,int param_2)

{
  if (param_1 < 2) {
    FUN_00576650((void *)((int)this + param_1 * 4 + 0x180),param_2);
  }
  return;
}

// [PDB] SP::cCreatureCamera::InitCameraData - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::InitCameraData - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::InitCameraData(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_0141a550;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0141a538;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 4))();
  }
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCreatureCamera::KeepCameraAboveGround - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::KeepCameraAboveGround - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::KeepCameraAboveGround(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0141a5e8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0141a5d0;
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 4))();
  }
  iVar1 = *(int *)((int)this + 0x10);
  if ((2 < (int)(*(int *)((int)this + 0x18) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCreatureCamera::KeepCameraAboveGround - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::KeepCameraAboveGround - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::KeepCameraAboveGround(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_0082f210;
    }
  }
  _Dst = (void *)SP::cMeshSimplifier::Simplify(local_4 * 4,&DAT_013f6b3c,0);
LAB_0082f210:
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// [PDB] SP::cCreatureCamera::KeepCameraAboveGround - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::KeepCameraAboveGround - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::KeepCameraAboveGround(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    SP::StreamMeshToRw((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0082f32a;
    }
  }
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar2 << 4,&DAT_013f6b3c,0);
LAB_0082f32a:
  puVar4 = (undefined4 *)eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// [PDB] SP::cCreatureCamera::KeepCameraAboveGround - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::KeepCameraAboveGround - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int __thiscall __thiscall SP::cCreatureCamera::KeepCameraAboveGround(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 4;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      return iVar2 * 0x10 + *(int *)this;
    }
  }
  else {
    SP::cCreatureCamera::KeepCameraAboveGround(this,param_1,param_2);
  }
  return iVar2 * 0x10 + *(int *)this;
}

// [PDB] SP::cCreatureCamera::RotateAvatarToFaceCamDir - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::RotateAvatarToFaceCamDir - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::RotateAvatarToFaceCamDir(void *this,byte param_1)

{
  FUN_0082f500(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCreatureCamera::RotateAvatarToFaceCamDir - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::RotateAvatarToFaceCamDir - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::RotateAvatarToFaceCamDir(void *this,uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = (uint *)SP::cThumbnailManager::DilateStartNL(puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    SP::cCreatureCamera::KeepCameraAboveGround(this,puVar2,param_2);
  }
  return;
}

// [PDB] SP::cCreatureCamera::RotateAvatarToFaceCamDir - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::RotateAvatarToFaceCamDir - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
uint * __thiscall __thiscall SP::cCreatureCamera::RotateAvatarToFaceCamDir(void *this,uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint local_10 [4];
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)SP::cThumbnailManager::DilateStartNL(*(uint **)this,(int)puVar1,param_1);
  if ((puVar2 == puVar1) || (*param_1 < *puVar2)) {
    local_10[0] = *param_1;
    local_10[1] = 0x10;
    local_10[2] = 0;
    local_10[3] = 0xffffffff;
    puVar2 = (uint *)SP::cCreatureCamera::RotateAvatarToFaceCamDir(this,puVar2,local_10);
  }
  return puVar2 + 1;
}

// [PDB] SP::cCreatureCamera::TransitionFixedAndFollow - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::TransitionFixedAndFollow - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined1 __cdecl __thiscall SP::cCreatureCamera::TransitionFixedAndFollow(int *param_1,undefined1 *param_2)

{
  int *this;
  int *piVar1;
  
  this = (int *)(**(code **)(*param_1 + 0x4c))();
  if (this != (int *)0x0) {
    piVar1 = SP::cCreatureCamera::RotateAvatarToFaceCamDir();
    if (this != piVar1) goto LAB_00830052;
  }
  this = (int *)SP::cCreatureCamera::RotateAvatarToFaceCamDir();
  (**(code **)(*param_1 + 0x8c))(this);
LAB_00830052:
  (**(code **)(*param_1 + 0x90))();
  FUN_0082f9a0(this,*(LPCWSTR *)(param_2 + 4));
  return *param_2;
}

// [PDB] SP::cCreatureCamera::TransitionFixedAndFollow - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::TransitionFixedAndFollow - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::TransitionFixedAndFollow(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 4) = param_1;
  switch(param_1) {
  case 1:
    *(undefined4 *)((int)this + 0x1c) = 0x39d1b717;
    *(undefined4 *)((int)this + 0x20) = 0x3e800000;
    return;
  case 2:
    *(undefined4 *)((int)this + 0x1c) = 0x399d4952;
    *(undefined4 *)((int)this + 0x20) = 0x3f000000;
    return;
  case 3:
    *(undefined4 *)((int)this + 0x1c) = 0x3951b717;
    *(undefined4 *)((int)this + 0x20) = 0x3f400000;
    return;
  case 4:
    *(undefined4 *)((int)this + 0x1c) = 0x38d1b717;
    *(undefined4 *)((int)this + 0x20) = 0x3f800000;
    return;
  case 5:
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x3fa00000;
    return;
  case 6:
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x3fc00000;
    return;
  case 7:
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x3feccccd;
    return;
  case 8:
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x40166666;
    return;
  case 9:
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x4049999a;
  }
  return;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
float * __cdecl __thiscall SP::cCreatureCamera::ReloadTuning(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  fVar1 = *param_2;
  *param_1 = fVar1;
  fVar2 = param_2[1];
  param_1[1] = fVar2;
  fVar3 = param_2[2];
  fVar5 = *param_3;
  param_1[2] = fVar3;
  fVar4 = param_2[3];
  param_1[3] = fVar4;
  dVar6 = floor((double)((fVar5 - 1.0) * (fVar3 - fVar1) * 0.5));
  dVar7 = floor((double)((param_3[1] - 1.0) * (fVar4 - fVar2) * 0.5));
  dVar8 = floor((double)param_4[1]);
  dVar9 = floor((double)*param_4);
  *param_1 = (*param_1 - (float)dVar6) + (float)dVar9;
  param_1[1] = (param_1[1] - (float)dVar7) + (float)dVar8;
  param_1[2] = param_1[2] + (float)dVar9 + (float)dVar6;
  param_1[3] = (float)dVar8 + param_1[3] + (float)dVar7;
  return param_1;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_00830480(param_1,this);
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_008304a0(param_1,(int)this + -4);
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int * __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,uint param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)((int)this + 0x7c);
  if (7 < param_1) {
    return piVar1;
  }
  if ((*(int *)((int)this + param_1 * 4 + 0x114) == 0) &&
     (piVar2 = *(int **)((int)this + param_1 * 4 + 0x114), piVar1 != piVar2)) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + param_1 * 4 + 0x114) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return *(int **)((int)this + param_1 * 4 + 0x114);
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,uint param_1)

{
  int *piVar1;
  
  piVar1 = SP::cCreatureCamera::ReloadTuning(this,param_1);
  return piVar1[5];
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int * __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,int *param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = SP::cCreatureCamera::ReloadTuning(this,param_2);
  *param_1 = piVar1[10];
  param_1[1] = piVar1[0xb];
  return param_1;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int * __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,int *param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = SP::cCreatureCamera::ReloadTuning(this,param_2);
  *param_1 = piVar1[0xc];
  param_1[1] = piVar1[0xd];
  return param_1;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,uint param_1)

{
  int *piVar1;
  
  piVar1 = SP::cCreatureCamera::ReloadTuning(this,param_1);
  return piVar1[4];
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,uint param_1)

{
  int *piVar1;
  
  piVar1 = SP::cCreatureCamera::ReloadTuning(this,param_1);
  return piVar1[6];
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,uint param_1)

{
  int *piVar1;
  
  piVar1 = SP::cCreatureCamera::ReloadTuning(this,param_1);
  return piVar1[8];
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int * __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,int *param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = SP::cCreatureCamera::ReloadTuning(this,param_2);
  *param_1 = piVar1[0xe];
  param_1[1] = piVar1[0xf];
  return param_1;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int * __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,int *param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = SP::cCreatureCamera::ReloadTuning(this,param_2);
  *param_1 = piVar1[0x10];
  param_1[1] = piVar1[0x11];
  return param_1;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,float *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 ***pppuVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float afStack_24 [6];
  undefined4 local_c;
  float local_8;
  float local_4;
  
  afStack_24[5] = *(float *)((int)this + 0x34);
  local_c = *(undefined4 *)((int)this + 0x38);
  afStack_24[1] = 0.0;
  afStack_24[2] = 0.0;
  afStack_24[3] = 1.0;
  afStack_24[4] = 1.0;
  local_8 = 1.0 - *(float *)((int)this + 0x3c);
  local_4 = 1.0 - *(float *)((int)this + 0x40);
  (**(code **)((int)*param_1 + 4))(param_4);
  if (param_4 == 0) {
    pppuVar1 = *(undefined4 ****)(param_2 + 0xc);
    SP::cCreatureCamera::ReloadTuning(&fStack_34,param_1,(float *)(param_2 + 0x28),(float *)(param_2 + 0x30));
    switch(*(undefined4 *)((int)this + 0x30)) {
    case 1:
      (**(code **)((int)*param_1 + 0x58))(&fStack_34,pppuVar1,afStack_24);
      return;
    case 2:
      FUN_0095d000((int *)param_1,&fStack_34,afStack_24,pppuVar1,afStack_24 + 4,
                   *(float *)((int)this + 0x44),*(float *)((int)this + 0x48));
      return;
    case 3:
      SP::cCityVisualizer::SetCity((int *)param_1,&fStack_34,afStack_24,(int)pppuVar1,*(float *)((int)this + 0x44),
                   *(float *)((int)this + 0x48),0.0,0.0);
      return;
    case 4:
      FUN_0095ca40((int *)param_1,&fStack_34,afStack_24,pppuVar1,afStack_24 + 4,
                   *(float *)((int)this + 0x44),*(float *)((int)this + 0x48));
      return;
    }
  }
  else if (param_4 == 1) {
    fStack_3c = *(float *)(param_2 + 0x40) + *(float *)(param_2 + 0x30);
    iVar2 = *(int *)(param_2 + 0x1c);
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    fStack_38 = *(float *)(param_2 + 0x44) + *(float *)(param_2 + 0x34);
    SP::cCreatureCamera::ReloadTuning(&fStack_34,param_1,(float *)&stack0xffffffbc,&fStack_3c);
    if (iVar2 == 0) {
      dVar4 = floor((double)fStack_34);
      fStack_34 = (float)dVar4;
      dVar4 = floor((double)fStack_2c);
      fStack_2c = (float)dVar4;
      dVar4 = floor((double)fStack_30);
      fStack_30 = (float)dVar4;
      dVar4 = floor((double)fStack_28);
      fStack_28 = (float)dVar4;
    }
    (**(code **)((int)*param_1 + 0x58))(&fStack_34,uVar3,afStack_24);
  }
  return;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,byte param_1)

{
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))();
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))();
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,byte param_1)

{
  SP::cCreatureCamera::ReloadTuning(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  piVar1 = *(int **)(param_1 + 0xc);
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
  piVar1 = *(int **)(param_1 + 0x10);
  piVar2 = *(int **)((int)this + 0x10);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x10) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  puVar4 = (undefined4 *)(param_1 + 0x48);
  puVar5 = (undefined4 *)((int)this + 0x48);
  /* TODO: Восстановить копирование памяти -> Structure (40 bytes) (Ghidra copy loop removed) */
  puVar4 = (undefined4 *)(param_1 + 0x70);
  puVar5 = (undefined4 *)((int)this + 0x70);
  /* TODO: Восстановить копирование памяти -> Structure (40 bytes) (Ghidra copy loop removed) */
  return (int)this;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,uint param_1,int param_2)

{
  int *this_00;
  void *this_01;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this_00 = SP::cCreatureCamera::ReloadTuning(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar4 = 0;
    uVar3 = 0;
    iVar2 = (int)this + param_1 * 4 + 0x114;
    uVar1 = 0x540037e;
    this_01 = (void *)FUN_00920090();
    this_00 = FUN_008304c0(this_01,uVar1,iVar2,uVar3,uVar4);
    SP::cCreatureCamera::ReloadTuning(this_00,(int)this + 0x7c);
  }
  this_00[5] = param_2;
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,uint param_1,int param_2)

{
  int *this_00;
  void *this_01;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this_00 = SP::cCreatureCamera::ReloadTuning(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar4 = 0;
    uVar3 = 0;
    iVar2 = (int)this + param_1 * 4 + 0x114;
    uVar1 = 0x540037e;
    this_01 = (void *)FUN_00920090();
    this_00 = FUN_008304c0(this_01,uVar1,iVar2,uVar3,uVar4);
    SP::cCreatureCamera::ReloadTuning(this_00,(int)this + 0x7c);
  }
  this_00[6] = param_2;
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,uint param_1,int param_2)

{
  int *this_00;
  void *this_01;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this_00 = SP::cCreatureCamera::ReloadTuning(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar4 = 0;
    uVar3 = 0;
    iVar2 = (int)this + param_1 * 4 + 0x114;
    uVar1 = 0x540037e;
    this_01 = (void *)FUN_00920090();
    this_00 = FUN_008304c0(this_01,uVar1,iVar2,uVar3,uVar4);
    SP::cCreatureCamera::ReloadTuning(this_00,(int)this + 0x7c);
  }
  this_00[8] = param_2;
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,uint param_1,int *param_2)

{
  int *this_00;
  void *this_01;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this_00 = SP::cCreatureCamera::ReloadTuning(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar4 = 0;
    uVar3 = 0;
    iVar2 = (int)this + param_1 * 4 + 0x114;
    uVar1 = 0x540037e;
    this_01 = (void *)FUN_00920090();
    this_00 = FUN_008304c0(this_01,uVar1,iVar2,uVar3,uVar4);
    SP::cCreatureCamera::ReloadTuning(this_00,(int)this + 0x7c);
  }
  this_00[0xe] = *param_2;
  this_00[0xf] = param_2[1];
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,uint param_1,int *param_2)

{
  int *this_00;
  void *this_01;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this_00 = SP::cCreatureCamera::ReloadTuning(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar4 = 0;
    uVar3 = 0;
    iVar2 = (int)this + param_1 * 4 + 0x114;
    uVar1 = 0x540037e;
    this_01 = (void *)FUN_00920090();
    this_00 = FUN_008304c0(this_01,uVar1,iVar2,uVar3,uVar4);
    SP::cCreatureCamera::ReloadTuning(this_00,(int)this + 0x7c);
  }
  this_00[0x10] = *param_2;
  this_00[0x11] = param_2[1];
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return;
}

// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ReloadTuning - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int * __thiscall __thiscall SP::cCreatureCamera::ReloadTuning(void *this,uint param_1,void *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = (int *)((int)this + 0x7c);
  switch(param_1 & 7) {
  case 0:
    if ((param_1 & 8) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 4;
    }
    break;
  case 1:
    if ((param_1 & 8) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 5;
    }
    break;
  case 2:
    if ((param_1 & 8) == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 6;
    }
    break;
  case 3:
    if ((param_1 & 8) == 0) {
      uVar4 = 3;
    }
    else {
      uVar4 = 7;
    }
    break;
  default:
    goto switchD_00831426_default;
  }
  piVar3 = SP::cCreatureCamera::ReloadTuning(this,uVar4);
switchD_00831426_default:
  if (param_2 != (void *)0x0) {
    SP::cCreatureCamera::ReloadTuning(param_2,(int)piVar3);
    if (*(int *)((int)param_2 + 0xc) == 0) {
      piVar1 = *(int **)((int)param_2 + 0xc);
      piVar2 = *(int **)((int)this + 0x88);
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)();
        }
        *(int **)((int)param_2 + 0xc) = piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    if (*(int *)((int)param_2 + 0x10) == 0) {
      piVar1 = *(int **)((int)param_2 + 0x10);
      piVar2 = *(int **)((int)this + 0x8c);
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)();
        }
        *(int **)((int)param_2 + 0x10) = piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    FUN_00830380((int *)((int)param_2 + 0x48),(int *)((int)this + 0xc4));
    FUN_00830380((int *)((int)param_2 + 0x70),(int *)((int)this + 0xec));
  }
  return piVar3;
}

// [PDB] SP::cCreatureCamera::UpdateAvatarAlpha - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::UpdateAvatarAlpha - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::UpdateAvatarAlpha(void *this,byte param_1)

{
  SP::cCreatureCamera::UpdateAvatarAlpha(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCreatureCamera::SetCameraMode - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; SP::cCreatureCamera::eCameraMode)
// [PDB] SP::cCreatureCamera::SetCameraMode - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; SP::cCreatureCamera::eCameraMode)
undefined4 __fastcall __thiscall SP::cCreatureCamera::SetCameraMode(void *param_1)

{
  DWORD *pDVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = *(uint *)((int)param_1 + 0x10) | *(uint *)((int)param_1 + 0x14);
  pDVar1 = (DWORD *)((int)param_1 + 0x10);
  if (uVar2 != 0) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  uVar3 = FUN_00832230(param_1,'\x01');
  if ((char)uVar3 != '\0') {
    FUN_00435480(pDVar1);
  }
  if (*pDVar1 == 0 && *(int *)((int)param_1 + 0x14) == 0) {
    SP::cSPUISpace::UpdateStarRollover(pDVar1);
    SP::cCityInputStrategy::HandleMessage((void *)((int)param_1 + 0x40),*(int *)((int)param_1 + 100),0x61ee327);
  }
  if (*pDVar1 != 0 || *(int *)((int)param_1 + 0x14) != 0) {
    return 1;
  }
  return 0;
}

// [PDB] SP::cCreatureCamera::cCreatureCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; SP::cPropertyList *)
// [PDB] SP::cCreatureCamera::cCreatureCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; SP::cPropertyList *)
void __fastcall __thiscall SP::cCreatureCamera::cCreatureCamera(void *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = SP::cCityInputStrategy::HandleMessage((void *)((int)param_1 + 0x40),*(int *)((int)param_1 + 100),0x61ee329);
  if ((char)uVar1 == '\0') {
    if (*(char *)((int)param_1 + 0x38) != '\0') {
      FUN_00832580(param_1);
    }
    if (*(int *)((int)param_1 + 0x10) != 0 || *(int *)((int)param_1 + 0x14) != 0) {
      uVar2 = FUN_008321d0((int)param_1);
      if ((char)uVar2 != '\0') {
        FUN_008324d0((int)param_1);
      }
    }
  }
  SP::cCityInputStrategy::HandleMessage((int)param_1 + 0x40);
  return;
}

// [PDB] SP::cCreatureCamera::cCreatureCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; SP::cPropertyList *)
// [PDB] SP::cCreatureCamera::cCreatureCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; SP::cPropertyList *)
void __fastcall __thiscall SP::cCreatureCamera::cCreatureCamera(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0141a894;
  param_1[2] = &PTR_LAB_0141a884;
  iVar1 = param_1[0x22];
  if (((2 < (int)(param_1[0x24] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x26])
     ) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  SP::cCivModeStrategy::Init(param_1 + 0x10);
  param_1[2] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// [PDB] SP::cCreatureCamera::cCreatureCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; SP::cPropertyList *)
// [PDB] SP::cCreatureCamera::cCreatureCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; SP::cPropertyList *)
void __fastcall __thiscall SP::cCreatureCamera::cCreatureCamera(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 100) != 0) && (*(int *)(param_1 + 0x60) != 0)) {
    if (*(int *)(param_1 + 0x10) != 0 || *(int *)(param_1 + 0x14) != 0) {
      FUN_008324d0(param_1);
    }
    eastl::bitset_14_::bitset_14((void *)(param_1 + 0x88),0);
    SP::cCivModeStrategy::ActivateCityCivModeSystems(param_1 + 0x40);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 100) + 0x10))();
    (**(code **)(**(int **)(param_1 + 0x60) + 0x38))();
    (**(code **)(**(int **)(param_1 + 0x60) + 0xdc))(piVar1);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x60) + 0x10))();
    (**(code **)(*piVar2 + 0xd8))(piVar1);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x60) + 0x10))();
    (**(code **)(*piVar2 + 0xe0))(*(undefined4 *)(param_1 + 0x60));
    (**(code **)(**(int **)(param_1 + 100) + 0x38))
              (*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84));
    (**(code **)(*piVar1 + 0x6c))(param_1 + 0x68);
    piVar1 = *(int **)(param_1 + 0x60);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = *(int **)(param_1 + 100);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 100) = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    (**(code **)(*piVar1 + 0x2c))(param_1 + 8,0x61dd1b7,0xffffd8f1);
  }
  return;
}

// [PDB] SP::cCreatureCamera::cCreatureCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; SP::cPropertyList *)
// [PDB] SP::cCreatureCamera::cCreatureCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; SP::cPropertyList *)
undefined4 * __fastcall __thiscall SP::cCreatureCamera::cCreatureCamera(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_FUN_0141a894;
  param_1[2] = &PTR_LAB_0141a884;
  FUN_0093a560(param_1 + 4,5,'\0');
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  param_1[0xf] = 0;
  SP::cCityInputStrategy::Init(param_1 + 0x10);
  param_1[0x18] = 0;
  puVar1 = param_1 + 0x27;
  param_1[0x19] = 0;
  param_1[0x26] = puVar1;
  param_1[0x23] = puVar1;
  param_1[0x22] = puVar1;
  param_1[0x24] = param_1 + 0xa7;
  *(undefined2 *)puVar1 = 0;
  return param_1;
}

// [PDB] SP::cCreatureCamera::ApplyPlayerRequests - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ApplyPlayerRequests - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ApplyPlayerRequests(void *this,undefined4 param_1,float param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EDI;
  
  iVar2 = FUN_0067ddd0();
  if (iVar2 != 0) {
    if ((param_2 <= 0.5) || (*(int *)((int)this + 0x74) != 0)) {
      if ((param_2 < 0.5) && (*(int **)((int)this + 0x74) != (int *)0x0)) {
        (**(code **)(**(int **)((int)this + 0x74) + 0xc))(0);
        *(undefined4 *)((int)this + 0x74) = 0;
      }
    }
    else if (*(int *)((int)this + 0x70) != 0) {
      piVar3 = (int *)FUN_0067ddd0();
      cVar1 = (**(code **)(*piVar3 + 0x2c))
                        (*(undefined4 *)((int)this + 0x70),0,(undefined4 *)((int)this + 0x74));
      if (cVar1 != '\0') {
        SP::cCreatureCamera::SaveToStream(this,unaff_EDI);
        (**(code **)(**(int **)((int)this + 0x74) + 8))(0);
        return;
      }
    }
  }
  return;
}

// [PDB] SP::cCreatureCamera::ApplyPlayerRequests - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ApplyPlayerRequests - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ApplyPlayerRequests(void *this,int *param_1,float param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_2 + 8);
  if (iVar1 == 0x12) {
    if (*(int *)((int)this + 0x74) != 0) {
      iVar1 = FUN_0067ddd0();
      if (iVar1 != 0) {
        (**(code **)(**(int **)((int)this + 0x74) + 0xc))(0);
      }
    }
    *(undefined4 *)((int)this + 0x74) = 0;
    SP::_anonymous_namespace_::CheckForNewTarget(this,param_1,param_2);
    return;
  }
  if (((iVar1 == 0x10) || (iVar1 == 0x15)) || (iVar1 == 0x10002)) {
    SP::cCreatureCamera::SaveToStream(this,param_1);
  }
  SP::_anonymous_namespace_::CheckForNewTarget(this,param_1,param_2);
  return;
}

// [PDB] SP::cCreatureCamera::ApplyPlayerRequests - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ApplyPlayerRequests - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::ApplyPlayerRequests(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_0141a998;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0141a97c;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_0141a940;
  iVar1 = *(int *)((int)this + 0x60);
  if ((2 < (int)(*(int *)((int)this + 0x68) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  eastl::operator_eastl::pair_SP::cInteractionAgent_const_SP::cTribeGameBehaviorParty::cAgentInfo_eastl::pair_SP::cInteractionAgent_const_SP::cTribeGameBehaviorParty::cAgentInfo_eastl::pair_SP::cInteractionAgent_const_SP::cTribeGameBehaviorParty::cAgentInfo_eastl::pair_SP::cInteractionAgent_const_SP::cTribeGameBehaviorParty::cAgentInfo_eastl::pair_SP::cInteractionAgent_const_SP::cTribeGameBehaviorParty::cAgentInfo(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCreatureCamera::ApplyPlayerRequests - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ApplyPlayerRequests - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ApplyPlayerRequests(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint unaff_EBP;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                           (_Size + 4,0,*(undefined4 *)((int)this + 0x20));
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % unaff_EBP;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
      param_1 = unaff_EBP;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
              (*(undefined4 *)((int)this + 4),*(uint *)((int)this + 8) * 4 + 4);
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// [PDB] SP::cCreatureCamera::CalculateCameraToWorldMatrix - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::CalculateCameraToWorldMatrix - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::CalculateCameraToWorldMatrix(void *this,byte param_1)

{
  FUN_00833400(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCreatureCamera::CalculateCameraToWorldMatrix - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::CalculateCameraToWorldMatrix - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::CalculateCameraToWorldMatrix(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *local_8;
  
  uVar3 = (*param_2 ^ param_2[2]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar2 = (undefined4 *)(iVar1 + uVar3 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar3 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[4]
      ) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_00833891;
  }
  puVar2 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*puVar2;
LAB_00833891:
  *param_1 = local_8;
  param_1[1] = puVar2;
  return;
}

// [PDB] SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; const cSPVector3 *, const cSPQuaternion *, float, float, float)
// [PDB] SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; const cSPVector3 *, const cSPQuaternion *, float, float, float)
void __thiscall __thiscall SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *local_8;
  
  uVar3 = (*param_2 ^ param_2[2]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar2 = (undefined4 *)(iVar1 + uVar3 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar3 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0xc]) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_008339f1;
  }
  puVar2 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*puVar2;
LAB_008339f1:
  *param_1 = local_8;
  param_1[1] = puVar2;
  return;
}

// [PDB] SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; const cSPVector3 *, const cSPQuaternion *, float, float, float)
// [PDB] SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; const cSPVector3 *, const cSPQuaternion *, float, float, float)
void __thiscall __thiscall SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords(void *this,int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
        if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0xc) + 4))();
        }
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))(iVar2,0x14);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// [PDB] SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; const cSPVector3 *, const cSPQuaternion *, float, float, float)
// [PDB] SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; const cSPVector3 *, const cSPQuaternion *, float, float, float)
void __fastcall __thiscall SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0141aabc;
  param_1[1] = &PTR_LAB_0141aab8;
  _DAT_0164efec = _DAT_0164efec + -1;
  if (_DAT_0164efec == 0) {
    SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords(&DAT_01547f54,(int)PTR_DAT_01547f58,DAT_01547f5c);
    _DAT_01547f60 = 0;
    SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords(&DAT_01547f78,(int)PTR_DAT_01547f7c,DAT_01547f80);
    _DAT_01547f84 = 0;
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}

// [PDB] SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; const cSPVector3 *, const cSPQuaternion *, float, float, float)
// [PDB] SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; const cSPVector3 *, const cSPQuaternion *, float, float, float)
int __thiscall __thiscall SP::cCreatureCamera::SetInitialCameraPositionOrientationAndPolarCoords(void *this,uint *param_1)

{
  int local_1c [3];
  uint local_10;
  uint local_c;
  uint local_8;
  int *local_4;
  
  SP::cCreatureCamera::CalculateCameraToWorldMatrix(this,local_1c,param_1);
  if (local_1c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_1c[0] + 0xc;
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = (int *)0x0;
  FUN_008338c0(this,local_1c,&local_10);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))();
  }
  return local_1c[0] + 0xc;
}

// [PDB] SP::cCreatureCamera::UpdateCamera_Free - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::UpdateCamera_Free - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
undefined4 * __fastcall __thiscall SP::cCreatureCamera::UpdateCamera_Free(undefined4 *param_1)

{
  FUN_00989000(param_1);
  *param_1 = &PTR_thunk_SP::BABY_FIGHT_Tick_0141ac90;
  param_1[1] = &PTR_LAB_0141ab70;
  param_1[0x83] = &PTR_LAB_0141ab34;
  return param_1;
}

// [PDB] SP::cCreatureCamera::UpdateCamera_Free - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::UpdateCamera_Free - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
void __fastcall __thiscall SP::cCreatureCamera::UpdateCamera_Free(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0141ada8;
  param_1[2] = &PTR_LAB_0141ad98;
  param_1[3] = &PTR_LAB_0141ad7c;
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  FUN_00811fe0(param_1 + 0xc);
  SP::cCivModeStrategy::Init(param_1 + 4);
  param_1[3] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// [PDB] SP::cCreatureCamera::UpdateCamera_Free - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::UpdateCamera_Free - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
int __fastcall __thiscall SP::cCreatureCamera::UpdateCamera_Free(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    param_1[1] = 1;
    (**(code **)*param_1)(1);
    iVar1 = 0;
  }
  return iVar1;
}

// [PDB] SP::cCreatureCamera::BeginCameraUpdate - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::BeginCameraUpdate - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::BeginCameraUpdate(void *this,int *param_1,int param_2,int param_3,int param_4)

{
  undefined **local_88;
  int *local_84;
  undefined **local_80 [2];
  undefined **local_78;
  int *local_74;
  
  SP::cCityInputStrategy::HandleMessage(&local_88,param_2,0,0,param_3,0);
  SP::cCityInputStrategy::HandleMessage(local_80,param_1,param_4,(int)&local_88);
  FUN_007f8d10((void *)((int)this + 0x10),(int)local_80,param_1,0x61ee329);
  FUN_00834660(this,'\x01');
  local_80[0] = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  local_78 = &PTR_FUN_013f63fc;
  if (local_74 != (int *)0x0) {
    (**(code **)(*local_74 + 4))();
  }
  local_88 = &PTR_FUN_013f63fc;
  if (local_84 != (int *)0x0) {
    (**(code **)(*local_84 + 4))();
  }
  return;
}

// [PDB] SP::cCreatureCamera::BeginCameraUpdate - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::BeginCameraUpdate - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::BeginCameraUpdate(void *this,int *param_1,int param_2,int param_3)

{
  undefined **local_c4;
  int *local_c0;
  undefined4 local_bc [4];
  ushort local_ac;
  undefined2 local_aa;
  undefined4 local_a8 [4];
  ushort local_98;
  undefined2 local_96;
  undefined4 local_94 [4];
  ushort local_84;
  undefined2 local_82;
  undefined **local_80 [2];
  undefined **local_78;
  int *local_74;
  
  SP::cCityInputStrategy::HandleMessage(&local_c4,param_2,0,0,param_3,0);
  local_84 = 0;
  local_aa = 0;
  local_82 = 0;
  local_ac = 0;
  FUN_0093dd80(local_bc,0x10,0x20,this,0,0);
  local_98 = 0;
  local_96 = 0;
  FUN_007f7740(local_80,param_1,local_a8,0x8344d0,0xc2e4e0,(int)&local_c4,local_bc,local_94,0x834560
              );
  if ((local_98 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_a8,'\0');
  }
  if ((local_ac & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_bc,'\0');
  }
  if ((local_84 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_94,'\0');
  }
  FUN_007f8d10((void *)((int)this + 0x10),(int)local_80,param_1,0x61ee328);
  FUN_00834660(this,'\x01');
  local_80[0] = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  local_78 = &PTR_FUN_013f63fc;
  if (local_74 != (int *)0x0) {
    (**(code **)(*local_74 + 4))();
  }
  local_c4 = &PTR_FUN_013f63fc;
  if (local_c0 != (int *)0x0) {
    (**(code **)(*local_c0 + 4))();
  }
  return;
}

// [PDB] SP::cCreatureCamera::BeginCameraUpdate - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::BeginCameraUpdate - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::BeginCameraUpdate(void *this,char param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0x60) != '\0') {
    SP::cCityInputStrategy::HandleMessage((int)this + 0x10);
    uVar1 = SP::cCityInputStrategy::HandleMessage((int)this + 0x10);
    FUN_00834660(this,(char)uVar1 == '\0');
  }
  if ((param_1 != '\0') && (*(int **)((int)this + 100) != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 100) + 0x10))();
    uVar1 = (**(code **)(*piVar2 + 0x28))();
    if ((uVar1 & 1) != 0) {
      FUN_00834220((int)this);
    }
  }
  return;
}

// [PDB] SP::cCreatureCamera::BeginCameraUpdate - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::BeginCameraUpdate - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 __thiscall __thiscall SP::cCreatureCamera::BeginCameraUpdate(void *this,undefined4 param_1)

{
  int iVar1;
  uint in_EAX;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float *pfVar6;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  int *piStack_8;
  
  if ((*(int **)((int)this + 100) != (int *)0x0) && (*(int *)((int)this + 0x68) != 0)) {
    *(undefined4 *)((int)this + 0x54) = param_1;
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 100) + 0x10))();
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x68) + 0x10))();
    SP::cRelationshipManager::SetFlag(&fStack_20,piVar3,'\0');
    iVar1 = *piVar2;
    (**(code **)(*piVar3 + 0x3c))();
    (**(code **)(iVar1 + 0x80))();
    uStack_14 = 0;
    uStack_10 = 0;
    fStack_c = fStack_1c - fStack_24;
    piStack_8 = (int *)(fStack_18 - fStack_20);
    (**(code **)(*piVar2 + 0x6c))();
    iVar1 = *piVar2;
    uVar4 = (**(code **)(*piVar3 + 0x40))();
    (**(code **)(iVar1 + 0x84))(uVar4);
    piStack_8 = *(int **)((int)this + 100);
    iVar1 = *piStack_8;
    uVar5 = (**(code **)(**(int **)((int)this + 0x68) + 0x24))();
    (**(code **)(iVar1 + 0x28))(uVar5);
    uVar10 = 0xffffff;
    (**(code **)(*piVar2 + 0x5c))(0xffffff);
    uVar9 = 0;
    (**(code **)(*piVar2 + 0xac))(0);
    (**(code **)(**(int **)((int)this + 0x68) + 0x34))
              (&stack0xffffffc4,&stack0xffffffc0,&stack0xffffffbc,&stack0xffffffb8);
    (**(code **)(**(int **)((int)this + 100) + 0x38))(uVar4,uVar5,uVar10,uVar9);
    pfVar6 = (float *)(**(code **)(*piVar2 + 0x38))();
    *(float *)((int)this + 0x5c) = pfVar6[2] - *pfVar6;
    (**(code **)(**(int **)((int)this + 100) + 0x1c))(0);
    pfVar6 = (float *)(**(code **)(*piVar2 + 0x38))();
    fVar8 = pfVar6[2] - *pfVar6;
    *(float *)((int)this + 0x58) = fVar8;
    if (*(float *)((int)this + 0x5c) <= fVar8 && fVar8 != *(float *)((int)this + 0x5c)) {
      (**(code **)(*piVar2 + 0x7c))(1,1);
      SP::cCreatureCamera::BeginCameraUpdate(this,piVar3,0x3e19999a,0,0);
      SP::cCreatureCamera::BeginCameraUpdate(this,piVar2,0x3e19999a,0,0xff);
      SP::cCreatureCamera::BeginCameraUpdate(this,piVar2,0x3e19999a,0);
      piVar2 = FUN_008105b0((void *)((int)this + 0x30),0x626e3b8,'\0');
      pfVar6 = (float *)0x0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))(1,1);
        pfVar6 = (float *)SP::cCreatureCamera::BeginCameraUpdate(this,piVar2,0x3e19999a,0,0xff);
      }
      if (*(char *)((int)this + 0x60) != '\0') {
        SP::cCityInputStrategy::HandleMessage((int)this + 0x10);
        uVar7 = SP::cCityInputStrategy::HandleMessage((int)this + 0x10);
        pfVar6 = (float *)FUN_00834660(this,(char)uVar7 == '\0');
      }
    }
    return CONCAT31((int3)((uint)pfVar6 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cCreatureCamera::BeginCameraUpdate - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::BeginCameraUpdate - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::BeginCameraUpdate(void *this,char param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  float afStack_10 [2];
  float fStack_8;
  int iStack_4;
  
  if (*(int **)((int)this + 100) == (int *)0x0) {
    return;
  }
  if (*(int *)((int)this + 0x68) == 0) {
    return;
  }
  piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0x10))();
  piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x68) + 0x10))();
  if (param_1 == '\0') {
    pfVar6 = (float *)(**(code **)(*piVar4 + 0x38))();
    fVar1 = pfVar6[2];
    fVar2 = *pfVar6;
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))();
    if (pfVar6[2] - *pfVar6 < fVar1 - fVar2) {
      bVar3 = false;
      goto LAB_00834cd2;
    }
  }
  bVar3 = true;
LAB_00834cd2:
  SP::cRelationshipManager::SetFlag(afStack_10,piVar5,'\0');
  pfVar6 = (float *)(**(code **)(*piVar4 + 0x38))();
  *(float *)((int)this + 0x5c) = pfVar6[2] - *pfVar6;
  *(float *)((int)this + 0x58) = fStack_8 - afStack_10[0];
  if (bVar3) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0x3e19999a;
  }
  SP::cCreatureCamera::BeginCameraUpdate(this,piVar5,iVar8,0,0xff);
  if (bVar3) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0x3e19999a;
  }
  SP::cCreatureCamera::BeginCameraUpdate(this,piVar4,iVar8,0,0);
  if (bVar3) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0x3e19999a;
  }
  SP::cCreatureCamera::BeginCameraUpdate(this,piVar4,iVar8,0);
  (**(code **)(*piVar4 + 0x7c))(1,0);
  piVar4 = FUN_008105b0((void *)((int)this + 0x30),0x626e3b8,'\0');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))(1,0);
    if (bVar3) {
      iStack_4 = 0;
    }
    else {
      iStack_4 = 0x3e19999a;
    }
    SP::cCreatureCamera::BeginCameraUpdate(this,piVar4,iStack_4,0,0);
  }
  if (*(char *)((int)this + 0x60) != '\0') {
    SP::cCityInputStrategy::HandleMessage((int)this + 0x10);
    uVar7 = SP::cCityInputStrategy::HandleMessage((int)this + 0x10);
    FUN_00834660(this,(char)uVar7 == '\0');
  }
  return;
}

// [PDB] SP::cCreatureCamera::BeginCameraUpdate - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::BeginCameraUpdate - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
uint __thiscall __thiscall SP::cCreatureCamera::BeginCameraUpdate(void *this,int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = *(int *)(param_2 + 8) - 0x1b;
  if ((uVar1 < 2) && (*(int *)(param_2 + 0xc) == 1)) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x14))();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x48))(1);
    uVar3 = eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_1_1_::DoFreeNode(*(int **)((int)this + 100),piVar2);
    if ((char)uVar3 != '\0') {
      uVar1 = SP::cCreatureCamera::BeginCameraUpdate((void *)((int)this + -0xc),*(undefined4 *)((int)this + 0x48));
      return uVar1 & 0xffffff00;
    }
    uVar1 = SP::cCreatureCamera::BeginCameraUpdate((void *)((int)this + -0xc),'\0');
  }
  return uVar1 & 0xffffff00;
}

// [PDB] SP::cCreatureCamera::ExitFirstPersonView - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ExitFirstPersonView - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::ExitFirstPersonView(void *this,byte param_1)

{
  SP::cCreatureCamera::ExitFirstPersonView(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCreatureCamera::ExitFirstPersonView - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ExitFirstPersonView - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined1 __thiscall __thiscall SP::cCreatureCamera::ExitFirstPersonView(void *this,int param_1)

{
  undefined1 uVar1;
  float10 fVar2;
  
  uVar1 = 0;
  if ((*(char *)((int)this + 0x2c) == '\0') && (param_1 != *(int *)((int)this + 0x10))) {
    if ((*(char *)((int)this + 0x2d) != '\0') &&
       (fVar2 = FUN_00805080(),
       fVar2 - (float10)*(float *)((int)this + 0x28) < (float10)_DAT_0164f45c)) {
      uVar1 = 1;
    }
    fVar2 = FUN_00805080();
    if ((float10)_DAT_0164f44c < fVar2 - (float10)*(float *)((int)this + 0x24)) {
      return 1;
    }
  }
  return uVar1;
}

// [PDB] SP::cCreatureCamera::AimTowardsTarget - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
// [PDB] SP::cCreatureCamera::AimTowardsTarget - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
undefined4 __fastcall __thiscall SP::cCreatureCamera::AimTowardsTarget(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint3 extraout_var;
  int *piVar4;
  
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar1 = *(int **)(param_1 + 0x14);
  piVar4 = (int *)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *piVar4 = 0;
    (**(code **)(*piVar1 + 4))();
  }
  iVar3 = (**(code **)(*piVar2 + 0x30))(0x5c770db7,piVar4);
  if ((char)iVar3 != '\0') {
    SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(&DAT_01548560,*piVar4);
    iVar3 = (uint)extraout_var << 8;
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// [PDB] SP::cCreatureCamera::ApplyPlayerDeltas - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
// [PDB] SP::cCreatureCamera::ApplyPlayerDeltas - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
undefined4 * __fastcall __thiscall SP::cCreatureCamera::ApplyPlayerDeltas(undefined4 *param_1)

{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141af08;
  param_1[1] = &PTR_LAB_0141aeec;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  cSPBoundingBox::Transform(param_1 + 3,L"Tooltips");
  param_1[7] = 0x3754e6c;
  param_1[8] = 0x3754e6c;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bae;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &DAT_01667bae;
  param_1[0x11] = DAT_01548558;
  param_1[0x12] = DAT_0154855c;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0xffffffff;
  return param_1;
}

// [PDB] SP::cCreatureCamera::ApplyPlayerDeltas - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
// [PDB] SP::cCreatureCamera::ApplyPlayerDeltas - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
void __fastcall __thiscall SP::cCreatureCamera::ApplyPlayerDeltas(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0141af08;
  param_1[1] = &PTR_LAB_0141aeec;
  iVar1 = param_1[0xd];
  if ((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[9];
  if ((2 < (int)(param_1[0xb] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[3];
  if ((2 < (int)(param_1[5] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cCreatureCamera::ApplyPlayerDeltas - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
// [PDB] SP::cCreatureCamera::ApplyPlayerDeltas - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; bool8)
void __thiscall __thiscall SP::cCreatureCamera::ApplyPlayerDeltas(void *this,ushort *param_1,undefined4 param_2,char param_3)

{
  ushort uVar1;
  ushort *puVar2;
  void *this_00;
  
  if (param_1 != (ushort *)0x0) {
    uVar1 = *param_1;
    puVar2 = param_1;
    while (uVar1 != 0) {
      puVar2 = puVar2 + 1;
      uVar1 = *puVar2;
    }
    FUN_00423650((void *)((int)this + 0x24),param_1,param_1 + ((int)puVar2 - (int)param_1 >> 1));
    *(undefined4 *)((int)this + 100) = param_2;
    if ((*(char *)((int)this + 0x58) != '\0') && (param_3 != '\0')) {
      if (DAT_0164f328 == 0) {
        this_00 = (void *)0x0;
      }
      else {
        this_00 = (void *)(DAT_0164f328 + -8);
      }
      FUN_008356e0(this_00,'\x01',*(int **)((int)this + 0x60),(float *)((int)this + 0x4c),
                   *(int *)((int)this + 0x1c),(int)this + 0x44,param_1,param_2,
                   *(undefined4 *)((int)this + 0x5c),0);
    }
  }
  return;
}

// [PDB] SP::cCreatureCamera::HandleMessage - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureCamera *; unsigned int, void *)
// [PDB] SP::cCreatureCamera::HandleMessage - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureCamera *; unsigned int, void *)
void __fastcall __thiscall SP::cCreatureCamera::HandleMessage(undefined4 *param_1)

{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_thunk_FUN_0083f5d0_0141b050;
  param_1[1] = &PTR_LAB_0141b038;
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  return;
}

// [PDB] SP::cCreatureCamera::HandleMessage - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureCamera *; unsigned int, void *)
// [PDB] SP::cCreatureCamera::HandleMessage - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureCamera *; unsigned int, void *)
void __thiscall __thiscall SP::cCreatureCamera::HandleMessage(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x3c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
    }
    *(int **)((int)this + 0x3c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  return;
}

// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::UpdateDesiredLookAt(void *this,uint param_1)

{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1,&DAT_013f6b3c,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(uint *)((int)this + 8) = iVar1 + param_1;
    return;
  }
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &DAT_01667bad;
  return;
}

// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::UpdateDesiredLookAt(void *this,uint param_1)

{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 2,&DAT_013f6b3c,0);
    *(uint *)((int)this + 8) = param_1 * 2 + iVar1;
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    return;
  }
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined2 **)((int)this + 8) = &DAT_01667bae;
  return;
}

// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::UpdateDesiredLookAt(void *this,uint param_1)

{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1 * 2);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
    }
  }
  else if (uVar1 < param_1) {
    FUN_00836560(this,param_1 - uVar1,0);
    return;
  }
  return;
}

// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 __thiscall __thiscall SP::cCreatureCamera::UpdateDesiredLookAt(void *this,wchar_t *param_1)

{
  wchar_t wVar1;
  undefined4 uVar2;
  wchar_t *pwVar3;
  char *pcVar4;
  wchar_t *pwVar5;
  undefined4 *local_18;
  int local_14;
  char *local_10 [2];
  int local_8;
  
  pwVar3 = wcsrchr(param_1,L'.');
  if (pwVar3 != (wchar_t *)0x0) {
    pwVar5 = pwVar3;
    do {
      wVar1 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar1 != L'\0');
    if (1 < (uint)((int)pwVar5 - (int)(pwVar3 + 1) >> 1)) {
      FUN_0093c440(local_10,pwVar3 + 1,0xffffffff);
      FUN_00594410((void *)((int)this + 0xc),(int *)&local_18);
      if (local_18 != *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4))
      {
        do {
          pcVar4 = strstr((char *)local_18[1],local_10[0]);
          if (pcVar4 != (char *)0x0) {
            uVar2 = *local_18;
            if ((1 < local_8 - (int)local_10[0]) && (local_10[0] != (char *)0x0)) {
              SP::cMeshSimplifier::Simplify((int)local_10[0]);
            }
            return uVar2;
          }
          for (local_18 = (undefined4 *)local_18[2]; local_18 == (undefined4 *)0x0;
              local_18 = (undefined4 *)*local_18) {
            local_18 = (undefined4 *)(local_14 + 4);
            local_14 = local_14 + 4;
          }
        } while (local_18 !=
                 *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4));
      }
      if ((1 < local_8 - (int)local_10[0]) && (local_10[0] != (char *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)local_10[0]);
      }
    }
  }
  return 0;
}

// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::UpdateDesiredLookAt(void *this,undefined4 *param_1)

{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  SP::cCreatureCamera::UpdateDesiredLookAt(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  return this;
}

// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::UpdateDesiredLookAt(void *this,undefined4 *param_1)

{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  SP::cCreatureCamera::UpdateDesiredLookAt(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}

// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int * __thiscall __thiscall SP::cCreatureCamera::UpdateDesiredLookAt(void *this,void *param_1,undefined1 *param_2)

{
  void *pvVar1;
  uint _Size;
  uint _Size_00;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  _Size_00 = (int)param_2 - (int)param_1;
  _Size = *(int *)((int)this + 4) - (int)pvVar1;
  if (_Size < _Size_00) {
    memcpy(pvVar1,param_1,_Size);
    anonymous_namespace_::CostOverLand_PointNode(this,(undefined1 *)((*(int *)((int)this + 4) - *(int *)this) + (int)param_1),
                 param_2);
  }
  else {
    memcpy(pvVar1,param_1,_Size_00);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + _Size_00);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,1);
      *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)pvVar1);
      return this;
    }
  }
  return this;
}

// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::UpdateDesiredLookAt(void *this,int *param_1)

{
  short sVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  if (piVar2 != param_1) {
    if (piVar2 != *(int **)((int)this + 4)) {
      *(undefined2 *)piVar2 = 0;
      *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    }
    sVar1 = (short)*param_1;
    piVar2 = param_1;
    while (sVar1 != 0) {
      piVar2 = (int *)((int)piVar2 + 2);
      sVar1 = *(short *)piVar2;
    }
    nSPBehaviorTree::ComputeDecision(this,param_1,(int *)((int)param_1 + ((int)piVar2 - (int)param_1 >> 1) * 2));
  }
  return this;
}

// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::UpdateDesiredLookAt - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::UpdateDesiredLookAt(void *this,undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  uVar4 = param_2;
  iVar2 = *(int *)this;
  param_2 = (*(int *)((int)this + 4) - iVar2 >> 1) - param_2;
  puVar5 = &param_2;
  if (param_3 <= param_2) {
    puVar5 = &param_3;
  }
  uVar3 = *puVar5;
  puVar1 = param_1 + 5;
  param_1[4] = puVar1;
  param_1[2] = param_1 + 0x85;
  param_1[1] = puVar1;
  *param_1 = puVar1;
  *(undefined2 *)puVar1 = 0;
  FUN_0042f9d0(param_1,(undefined2 *)(iVar2 + uVar4 * 2),(undefined2 *)(iVar2 + (uVar3 + uVar4) * 2)
              );
  return param_1;
}

// [PDB] SP::cCreatureCamera::ManageAutoCameraMovement - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::ManageAutoCameraMovement - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
int * __thiscall __thiscall SP::cCreatureCamera::ManageAutoCameraMovement(void *this,int *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int *piVar4;
  int **ppiVar5;
  int **ppiVar6;
  int *piVar7;
  uint uVar8;
  int *local_4;
  
  piVar2 = param_1;
  piVar7 = (int *)(*(int *)((int)this + 4) - *(int *)this);
  uVar8 = *(int *)((int)this + 8) - *(int *)this;
  piVar4 = (int *)(uVar8 - 1);
  piVar1 = (int *)((int)piVar7 + (int)param_1);
  local_4 = this;
  if (piVar4 < piVar1) {
    local_4 = piVar1;
    if (piVar4 < (int *)0x9) {
      piVar4 = (int *)&DAT_00000008;
    }
    else {
      piVar4 = (int *)((int)piVar4 * 2);
    }
    ppiVar5 = &local_4;
    if (piVar1 <= piVar4) {
      ppiVar5 = &param_1;
    }
    local_4 = *ppiVar5;
    ppiVar6 = &param_1;
    if (piVar7 <= *ppiVar5) {
      ppiVar6 = &local_4;
    }
    param_1 = piVar7;
    if (uVar8 < (int)*ppiVar6 + 1U) {
      SP::cCreatureCamera::ManageAutoCameraMovement(this,(int)*ppiVar6 + 1U);
    }
  }
  bVar3 = param_2;
  if (piVar2 != (int *)0x0) {
    memset((void *)(*(int *)((int)this + 4) + 1),(uint)param_2,(int)piVar2 - 1);
    **(byte **)((int)this + 4) = bVar3;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)piVar2;
    **(undefined1 **)((int)this + 4) = 0;
  }
  return this;
}

// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
uint __thiscall __thiscall SP::cCreatureCamera::ResolveTribeCityCollisions(void *this,char *param_1)

{
  uint in_EAX;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x28);
  if (puVar1 != *(undefined4 **)((int)this + 0x2c)) {
    do {
      in_EAX = _stricmp((char *)*puVar1,param_1);
      if (in_EAX == 0) {
        return 1;
      }
      puVar1 = puVar1 + 4;
    } while (puVar1 != *(undefined4 **)((int)this + 0x2c));
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 __thiscall __thiscall SP::cCreatureCamera::ResolveTribeCityCollisions(void *this,int param_1)

{
  return *(undefined4 *)(*(int *)((int)this + 0x14) + param_1 * 4);
}

// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::ResolveTribeCityCollisions(void *this,int *param_1,undefined4 *param_2)

{
  *param_1 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 2;
  *param_2 = *(undefined4 *)((int)this + 0x14);
  return;
}

// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int __thiscall __thiscall SP::cCreatureCamera::ResolveTribeCityCollisions(void *this,int *param_1,int param_2,int param_3)

{
  int iVar1;
  int local_10 [4];
  
  iVar1 = *(int *)((int)this + 0x40);
  if (iVar1 < param_2) {
    FUN_0052df30(local_10,"Expecting at least %d arguments");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (param_3 < iVar1) {
    FUN_0052df30(local_10,"Expecting at most %d arguments");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (param_1 != (int *)0x0) {
    *param_1 = iVar1;
  }
  if (0 < *(int *)((int)this + 0x40)) {
    return *(int *)((int)this + 0x14) + *(int *)((int)this + 0x3c) * 4;
  }
  return 0;
}

// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
uint __thiscall __thiscall SP::cCreatureCamera::ResolveTribeCityCollisions(void *this,char *param_1)

{
  uint in_EAX;
  undefined4 *puVar1;
  int local_10 [4];
  
  puVar1 = *(undefined4 **)((int)this + 0x28);
  if (puVar1 != *(undefined4 **)((int)this + 0x2c)) {
    do {
      if ((*(char *)(puVar1 + 3) == '\0') &&
         (in_EAX = _stricmp((char *)*puVar1,param_1), in_EAX == 0)) {
        if (puVar1[2] == 0) {
          *(undefined1 *)(puVar1 + 3) = 1;
          return 1;
        }
        FUN_0052df30(local_10,"Not expecting any arguments for option \'%s\'");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      puVar1 = puVar1 + 4;
    } while (puVar1 != *(undefined4 **)((int)this + 0x2c));
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::ResolveTribeCityCollisions - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int __thiscall __thiscall SP::cCreatureCamera::ResolveTribeCityCollisions(void *this,char *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int local_10 [4];
  
  puVar2 = *(undefined4 **)((int)this + 0x28);
  if (puVar2 != *(undefined4 **)((int)this + 0x2c)) {
    do {
      if ((*(char *)(puVar2 + 3) == '\0') && (iVar1 = _stricmp((char *)*puVar2,param_1), iVar1 == 0)
         ) {
        iVar1 = puVar2[2];
        if (iVar1 < param_3) {
          FUN_0052df30(local_10,"Expecting at least %d arguments for option \'%s\'");
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        if (iVar1 <= param_4) {
          if (param_2 != (int *)0x0) {
            *param_2 = iVar1;
          }
          *(undefined1 *)(puVar2 + 3) = 1;
          return *(int *)((int)this + 0x14) + puVar2[1] * 4;
        }
        FUN_0052df30(local_10,"Expecting at most %d arguments for option \'%s\'");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      puVar2 = puVar2 + 4;
    } while (puVar2 != *(undefined4 **)((int)this + 0x2c));
  }
  return 0;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
bool __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = _stricmp(param_1,param_2);
  return (bool)('\x01' - (iVar1 != 0));
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
bool __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = _strnicmp(param_1,param_2,param_3);
  return (bool)('\x01' - (iVar1 != 0));
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
bool __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(undefined4 *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = _stricmp((char *)*param_1,param_2);
  return (bool)('\x01' - (iVar1 != 0));
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
uint __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,char *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  size_t _MaxCount;
  uint uVar6;
  uint local_4;
  
  local_4 = 0;
  pcVar5 = param_1;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  _MaxCount = (int)pcVar5 - (int)(param_1 + 1);
  if (((2 < _MaxCount) && (param_1[_MaxCount - 2] == '[')) && (param_1[_MaxCount - 1] == ']')) {
    local_4 = 0x4000;
    _MaxCount = _MaxCount - 2;
  }
  iVar3 = _strnicmp(param_1,(char *)&_Str2_01408a60,_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 1;
  }
  iVar3 = _strnicmp(param_1,(char *)&_Str2_01408a5c,_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 2;
  }
  iVar3 = _strnicmp(param_1,"float",_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 3;
  }
  iVar3 = _strnicmp(param_1,"double",_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 4;
  }
  iVar3 = _strnicmp(param_1,"string",_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 6;
  }
  bVar2 = SP::cCreatureCamera::DrawDebugInfo(param_1,"cstr",_MaxCount);
  if (!bVar2) {
    bVar2 = SP::cCreatureCamera::DrawDebugInfo(param_1,"cstring",_MaxCount);
    if (!bVar2) {
      bVar2 = SP::cCreatureCamera::DrawDebugInfo(param_1,"vector2",_MaxCount);
      if (bVar2) {
        return local_4 | 7;
      }
      bVar2 = SP::cCreatureCamera::DrawDebugInfo(param_1,"vector3",_MaxCount);
      if (bVar2) {
        return local_4 | 8;
      }
      bVar2 = SP::cCreatureCamera::DrawDebugInfo(param_1,"vector4",_MaxCount);
      if (bVar2) {
        return local_4 | 9;
      }
      bVar2 = SP::cCreatureCamera::DrawDebugInfo(param_1,"colorRGB, typeLen");
      if (bVar2) {
        return local_4 | 10;
      }
      bVar2 = SP::cCreatureCamera::DrawDebugInfo(param_1,"colorRGBA",_MaxCount);
      if (bVar2) {
        return local_4 | 0xb;
      }
      iVar4 = *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58);
      iVar3 = iVar4 >> 0x1f;
      uVar6 = 0;
      if (iVar4 / 0x18 + iVar3 != iVar3) {
        iVar3 = 0;
        do {
          bVar2 = SP::cCreatureCamera::DrawDebugInfo((undefined4 *)(*(int *)((int)this + 0x58) + iVar3),param_1);
          if (bVar2) {
            return uVar6 + 0xc | local_4;
          }
          uVar6 = uVar6 + 1;
          iVar3 = iVar3 + 0x18;
        } while (uVar6 < (uint)((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) / 0x18));
      }
      return 0;
    }
  }
  return local_4 | 5;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,int *param_1,int param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  void *_Dst;
  int **ppiVar3;
  undefined1 *puVar4;
  void *_Src;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = *param_1;
  param_1 = (int *)((param_1[1] - iVar1) - param_2);
  ppiVar3 = &param_1;
  if (param_3 <= param_1) {
    ppiVar3 = (int **)&param_3;
  }
  piVar2 = *ppiVar3;
  _Src = (void *)(iVar1 + param_2);
  param_3 = ((int)piVar2 + (int)_Src) - (int)_Src;
  SP::IndexToDirection(this,param_3 + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,param_3);
  puVar4 = (undefined1 *)((int)_Dst + (((int)piVar2 + (int)_Src) - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar4;
  *puVar4 = 0;
  return this;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,char *param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  iVar1 = *(int *)this;
  pcVar2 = *(char **)((int)this + 4);
  if (param_2 < (uint)((int)pcVar2 - iVar1)) {
    pcVar3 = SP::nProcLevelGen::cViableAreaContext::MarkCells((char *)(iVar1 + param_2),pcVar2,param_1,pcVar3);
    if (pcVar3 != pcVar2) {
      return (int)pcVar3 - iVar1;
    }
  }
  return -1;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,undefined4 *param_1)

{
  undefined4 *this_00;
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = *param_1;
  this_00 = (undefined4 *)((int)this + 4);
  *this_00 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  iVar1 = param_1[2];
  _Src = (void *)param_1[1];
  _Size = iVar1 - (int)_Src;
  SP::IndexToDirection(this_00,_Size + 1);
  _Dst = (void *)*this_00;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 8) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  return this;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int * __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 << 5,"ArgScript",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x20 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 != param_2) {
    iVar1 = param_1 - (int)param_3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(iVar1 + (int)param_3);
        param_3[1] = *(undefined4 *)(iVar1 + 4 + (int)param_3);
      }
      param_3 = param_3 + 2;
    } while (iVar1 + (int)param_3 != param_2);
  }
  return;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int * __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 8) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      SP::cCreatureCamera::DrawDebugInfo((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x20;
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void * __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      SP::cCreatureCamera::DrawDebugInfo(param_3,param_1);
    }
    param_1 = param_1 + 8;
    param_3 = (void *)((int)param_3 + 0x20);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int * __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
  void **ppvVar3;
  size_t _Size;
  int iVar4;
  undefined1 *puVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215f01;
  local_c = ExceptionList;
  ppvVar3 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar3;
    local_4 = 0;
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      iVar2 = param_1[1];
      _Src = (void *)*param_1;
      _Size = iVar2 - (int)_Src;
      uVar1 = _Size + 1;
      if (uVar1 < 2) {
        *param_3 = (int)&_Src_01667bac;
        param_3[1] = (int)&_Src_01667bac;
        param_3[2] = (int)&DAT_01667bad;
      }
      else {
        iVar4 = SP::cMeshSimplifier::Simplify(uVar1,"ArgScript",0);
        *param_3 = iVar4;
        param_3[1] = iVar4;
        param_3[2] = iVar4 + uVar1;
      }
      _Dst = (void *)*param_3;
      memcpy(_Dst,_Src,_Size);
      puVar5 = (undefined1 *)((int)_Dst + (iVar2 - (int)_Src));
      param_3[1] = (int)puVar5;
      *puVar5 = 0;
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
    ppvVar3 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,int *param_1,int param_2,uint param_3)

{
  void *pvVar1;
  int iVar2;
  int **ppiVar3;
  
  iVar2 = *param_1;
  param_1 = (int *)((param_1[1] - iVar2) - param_2);
  ppiVar3 = &param_1;
  if (param_3 <= param_1) {
    ppiVar3 = (int **)&param_3;
  }
  pvVar1 = (void *)(iVar2 + param_2);
  SP::MainBehaviorWndProc(this,pvVar1,(undefined1 *)((int)*ppiVar3 + (int)pvVar1));
  return;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int __thiscall SP::cCreatureCamera::DrawDebugInfo(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 << 5,"ArgScript",0);
  }
  SP::cCreatureCamera::DrawDebugInfo(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 4);
    if ((1 < *(int *)(param_1 + 0xc) - iVar1) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 0x20;
    param_3 = param_3 + 0x20;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_1 != param_2) {
    this = param_3 + 1;
    puVar1 = param_1 + 1;
    do {
      *param_3 = *param_1;
      if (puVar1 != this) {
        SP::MainBehaviorWndProc(this,(void *)*puVar1,(undefined1 *)puVar1[1]);
      }
      this[4] = puVar1[4];
      *(undefined1 *)(this + 5) = *(undefined1 *)(puVar1 + 5);
      this[6] = puVar1[6];
      param_1 = param_1 + 8;
      param_3 = param_3 + 8;
      this = this + 8;
      puVar1 = puVar1 + 8;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *this;
  
  if (param_2 != param_1) {
    puVar2 = (undefined4 *)(param_2 + 4);
    puVar4 = param_3 + 1;
    do {
      puVar1 = (undefined4 *)(param_2 + -0x20);
      param_2 = param_2 + -0x20;
      puVar3 = puVar2 + -8;
      param_3 = param_3 + -8;
      this = puVar4 + -8;
      *param_3 = *puVar1;
      if (puVar3 != this) {
        SP::MainBehaviorWndProc(this,(void *)*puVar3,(undefined1 *)puVar2[-7]);
      }
      puVar4[-4] = puVar2[-4];
      *(undefined1 *)(puVar4 + -3) = *(undefined1 *)(puVar2 + -3);
      puVar4[-2] = puVar2[-2];
      puVar2 = puVar3;
      puVar4 = this;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      SP::MainBehaviorWndProc(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -6;
    this = param_3 + -6;
    if (puVar1 != this) {
      SP::MainBehaviorWndProc(this,(void *)*puVar1,(undefined1 *)param_2[-5]);
    }
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  void *pvVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char **ppcVar6;
  int iVar7;
  size_t _Size;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  local_20 = (char *)0x0;
  iVar7 = param_2[1];
  pvVar2 = (void *)*param_2;
  _Size = iVar7 - (int)pvVar2;
  uVar5 = _Size + 1;
  local_1c = (char *)0x0;
  local_18 = (char *)0x0;
  local_14 = (char *)0x0;
  if (uVar5 < 2) {
    pcVar3 = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    pcVar3 = (char *)SP::cMeshSimplifier::Simplify(uVar5,"ArgScript",0);
    local_14 = pcVar3 + uVar5;
  }
  local_1c = pcVar3;
  local_18 = pcVar3;
  memcpy(pcVar3,pvVar2,_Size);
  local_18 = pcVar3 + (iVar7 - (int)pvVar2);
  *local_18 = '\0';
  local_4 = 0;
  SP::MainBehaviorWndProc(param_2,&_Source_013ec47c,&_Source_013ec47c);
  pcVar10 = local_18;
  pcVar8 = local_1c;
  pcVar3 = param_3;
  if (param_3 != (char *)0x0) {
    pcVar4 = param_3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (pcVar4 != param_3 + 1) {
      uVar5 = SP::cCreatureCamera::DrawDebugInfo(&local_1c,param_3,0);
      if (uVar5 == 0) {
        local_20 = &DAT_00000001;
        pcVar8 = local_18;
        pcVar10 = local_1c;
        do {
          param_3 = pcVar8 + -(int)pcVar10;
          ppcVar6 = &param_3;
          if (param_3 != (char *)0x0) {
            ppcVar6 = &local_20;
          }
          pcVar9 = *ppcVar6 + (int)pcVar10;
          pcVar4 = pcVar3;
          if (pcVar10 != pcVar9) {
            memmove(pcVar10,pcVar9,(size_t)(pcVar8 + (1 - (int)pcVar9)));
            pcVar8 = local_18 + ((int)pcVar10 - (int)pcVar9);
            local_18 = pcVar8;
            pcVar10 = local_1c;
          }
          do {
            pcVar9 = pcVar4;
            pcVar4 = pcVar9 + 1;
          } while (*pcVar9 != '\0');
          if ((pcVar8 == pcVar10) ||
             (pcVar4 = SP::nProcLevelGen::cViableAreaContext::MarkCells(pcVar10,pcVar8,pcVar3,pcVar9), pcVar4 == pcVar8)) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = (int)pcVar4 - (int)pcVar10;
          }
        } while (uVar5 == 0);
      }
      if (uVar5 != 0xffffffff) {
        SP::cCreatureCamera::DrawDebugInfo(param_2,(int *)&local_1c,uVar5 + 1,0xffffffff);
        SP::cCreatureCamera::DrawDebugInfo(&local_1c,(int *)&local_1c,0,uVar5);
      }
      SP::UpdateFlockTuning(param_1,&local_1c);
      iVar7 = (int)local_14 - (int)local_1c;
      goto joined_r0x00839288;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  SP::IndexToDirection(param_1,(uint)(local_18 + (1 - (int)local_1c)));
  pvVar2 = (void *)*param_1;
  memcpy(pvVar2,pcVar8,(int)pcVar10 - (int)pcVar8);
  pcVar10 = pcVar10 + ((int)pvVar2 - (int)pcVar8);
  param_1[1] = pcVar10;
  *pcVar10 = '\0';
  iVar7 = (int)local_14 - (int)local_1c;
joined_r0x00839288:
  if ((1 < iVar7) && (local_1c != (char *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_1c);
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(void *param_1,undefined4 param_2,int param_3,char *param_4,int param_5)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int local_1c [2];
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_012173b0;
  local_c = ExceptionList;
  uVar2 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  do {
    if (uVar2 < (uint)((int)param_4 - param_3)) {
      for (pcVar1 = (char *)(param_3 + uVar2); pcVar1 != param_4; pcVar1 = pcVar1 + 1) {
        if (*pcVar1 == '\n') {
          if (pcVar1 != param_4) {
            iVar3 = (int)pcVar1 - param_3;
            goto LAB_00839308;
          }
          break;
        }
      }
    }
    iVar3 = -1;
LAB_00839308:
    FUN_006082a0(&param_3,local_1c,uVar2,iVar3 - uVar2);
    local_4._0_1_ = 1;
    SP::cCreatureModeInputStrategy::ReloadTuning(param_1,"%s%s\n");
    local_4 = (uint)local_4._1_3_ << 8;
    if ((1 < local_14 - local_1c[0]) && (local_1c[0] != 0)) {
      SP::cMeshSimplifier::Simplify(local_1c[0]);
    }
    uVar2 = iVar3 + 1;
    if (iVar3 == -1) {
      if ((1 < param_5 - param_3) && (param_3 != 0)) {
        SP::cMeshSimplifier::Simplify(param_3);
      }
      ExceptionList = local_c;
      return;
    }
  } while( true );
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __cdecl __thiscall SP::cCreatureCamera::DrawDebugInfo(void *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint local_4;
  
  SP::cInteractionTarget::_scalar_deleting_destructor(param_1,(undefined1 *)&_Format_01401b70,(undefined1 *)((int)&_Format_01401b70 + 1));
  iVar3 = *param_3;
  iVar2 = param_3[1] - iVar3 >> 0x1f;
  iVar4 = 0;
  local_4 = 0;
  if ((param_3[1] - iVar3) / 0x18 + iVar2 != iVar2) {
    do {
      if (*(int *)(iVar4 + 0x10 + iVar3) == 0) {
        if (param_4 == 2) {
          SP::cCreatureModeInputStrategy::ReloadTuning(param_1,"<p><b>%s</b></p><blockquote><i>");
        }
        else {
          SP::cCreatureModeInputStrategy::ReloadTuning(param_1,"%s%s:\n");
        }
        piVar5 = *(int **)(iVar4 + 0x14 + *param_3);
        iVar3 = *piVar5;
        while (iVar3 != 0) {
          if (param_4 == 2) {
            SP::cCreatureModeInputStrategy::ReloadTuning(param_1,"%s: %s</br>\n");
          }
          else {
            SP::cCreatureModeInputStrategy::ReloadTuning(param_1,"%s   %s: %s\n");
          }
          piVar1 = piVar5 + 3;
          piVar5 = piVar5 + 3;
          iVar3 = *piVar1;
        }
      }
      else {
        if (param_4 == 2) {
          SP::cCreatureModeInputStrategy::ReloadTuning(param_1,"<p><b>%s</b></p><blockquote><i>");
        }
        else {
          SP::cCreatureModeInputStrategy::ReloadTuning(param_1,"%s%s:\n");
        }
        piVar5 = *(int **)(iVar4 + 0x10 + *param_3);
        iVar3 = *piVar5;
        while (iVar3 != 0) {
          if (param_4 == 2) {
            SP::cCreatureModeInputStrategy::ReloadTuning(param_1,"%s</br>\n");
          }
          else {
            SP::cCreatureModeInputStrategy::ReloadTuning(param_1,"%s   %s\n");
          }
          piVar1 = piVar5 + 2;
          piVar5 = piVar5 + 2;
          iVar3 = *piVar1;
        }
      }
      if (param_4 == 2) {
        SP::cCreatureModeInputStrategy::ReloadTuning(param_1,"</i></blockquote>");
      }
      iVar3 = *param_3;
      local_4 = local_4 + 1;
      iVar4 = iVar4 + 0x18;
    } while (local_4 < (uint)((param_3[1] - iVar3) / 0x18));
  }
  return;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,char *param_1,uint *param_2,char *param_3)

{
  char *this_00;
  char *pcVar1;
  char **ppcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *local_2c;
  char *local_28;
  int local_24;
  int local_1c [2];
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  this_00 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012173d0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::MainBehaviorWndProc(param_3,&_Source_013ec47c,&_Source_013ec47c);
  pcVar1 = *(char **)param_1;
  if (pcVar1 != *(char **)(param_1 + 4)) {
    if (((uint)((int)*(char **)(param_1 + 4) - (int)pcVar1) < 2) || (*pcVar1 != '%')) {
      SP::UpdateFlockTuning(&local_2c,(undefined4 *)param_1);
      local_4 = 0;
      if ((*local_2c == '<') && (local_28[-1] == '>')) {
        FUN_0061e200(&local_2c,(uint)(local_28 + (-1 - (int)local_2c)),1);
        FUN_0061e200(&local_2c,0,1);
      }
      pcVar5 = local_2c;
      pcVar4 = local_28 + -(int)local_2c;
      pcVar1 = local_2c;
      if (pcVar4 != (char *)0x0) {
        for (; pcVar1 != local_28; pcVar1 = pcVar1 + 1) {
          if (*pcVar1 == ':') {
            if ((pcVar1 != local_28) &&
               (pcVar1 = pcVar1 + -(int)local_2c, pcVar1 != (char *)0xffffffff)) {
              param_3 = pcVar4;
              param_1 = pcVar1;
              ppcVar2 = &param_3;
              if (pcVar1 <= pcVar4) {
                ppcVar2 = &param_1;
              }
              SP::MainBehaviorWndProc(this_00,local_2c,*ppcVar2 + (int)local_2c);
              ppcVar2 = (char **)SP::cCreatureCamera::DrawDebugInfo(local_1c,(int *)&local_2c,(int)(pcVar1 + 1),0xffffffff
                                             );
              local_4 = CONCAT31(local_4._1_3_,1);
              if (ppcVar2 != &local_2c) {
                SP::MainBehaviorWndProc(&local_2c,*ppcVar2,ppcVar2[1]);
                pcVar5 = local_2c;
              }
              if ((1 < local_14 - local_1c[0]) && (local_1c[0] != 0)) {
                SP::cMeshSimplifier::Simplify(local_1c[0]);
              }
            }
            break;
          }
        }
      }
      uVar3 = SP::cCreatureCamera::DrawDebugInfo(this,pcVar5);
      *param_2 = uVar3;
      if ((1 < local_24 - (int)pcVar5) && (pcVar5 != (char *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)pcVar5);
      }
      ExceptionList = local_c;
      return;
    }
    switch(pcVar1[1]) {
    case 'b':
      *param_2 = 1;
      ExceptionList = local_c;
      return;
    case 'd':
      *param_2 = 2;
      ExceptionList = local_c;
      return;
    case 'f':
    case 'g':
      *param_2 = 3;
      ExceptionList = local_c;
      return;
    case 's':
      *param_2 = 5;
      ExceptionList = local_c;
      return;
    }
  }
  *param_2 = 0;
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,uint param_1,void *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  
  uVar2 = param_1 & 0x3fff;
  switch(uVar2) {
  case 0:
    SP::nProcLevelGen::DrawTerrainAlignedCircle(param_2,"invalid");
    break;
  case 1:
    SP::nProcLevelGen::DrawTerrainAlignedCircle(param_2,(char *)&_Str2_01408a60);
    break;
  case 2:
    SP::nProcLevelGen::DrawTerrainAlignedCircle(param_2,(char *)&_Str2_01408a5c);
    break;
  case 3:
    SP::nProcLevelGen::DrawTerrainAlignedCircle(param_2,"float");
    break;
  case 4:
    SP::nProcLevelGen::DrawTerrainAlignedCircle(param_2,"double");
    break;
  case 5:
  case 6:
    SP::nProcLevelGen::DrawTerrainAlignedCircle(param_2,"string");
    break;
  case 7:
    SP::nProcLevelGen::DrawTerrainAlignedCircle(param_2,"vector2");
    break;
  case 8:
    SP::nProcLevelGen::DrawTerrainAlignedCircle(param_2,"vector3");
    break;
  case 9:
    SP::nProcLevelGen::DrawTerrainAlignedCircle(param_2,"vector4");
    break;
  case 10:
    SP::nProcLevelGen::DrawTerrainAlignedCircle(param_2,"rgb");
    break;
  case 0xb:
    SP::nProcLevelGen::DrawTerrainAlignedCircle(param_2,"rgba");
    break;
  default:
    if ((uVar2 - 0xc < 0x100) &&
       (uVar2 - 0xc < (uint)((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) / 0x18))) {
      iVar1 = uVar2 * 3 + -0x24;
      pcVar4 = *(char **)(*(int *)((int)this + 0x58) + 4 + iVar1 * 8);
      pcVar3 = *(char **)(*(int *)((int)this + 0x58) + iVar1 * 8);
    }
    else {
      pcVar4 = "";
      pcVar3 = "unknown";
    }
    SP::cInteractionTarget::_scalar_deleting_destructor(param_2,pcVar3,pcVar4);
  }
  if ((param_1 & 0xc000) == 0x4000) {
    SP::cInteractionTarget::_scalar_deleting_destructor(param_2,&DAT_0141b378,&DAT_0141b37a);
  }
  return;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
int * __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,int *param_1)

{
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012173e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCreatureCamera::DrawDebugInfo(this,param_1[1] - *param_1 >> 5);
  local_4 = 0;
  SP::cCreatureCamera::DrawDebugInfo((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00839a7a;
    }
  }
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar2 * 8,"ArgScript",0);
LAB_00839a7a:
  puVar4 = (undefined4 *)SP::cCreatureCamera::DrawDebugInfo(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  uVar5 = SP::cCreatureCamera::DrawDebugInfo((int)param_1,*(int *)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    SP::StreamMeshToRw((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00839b8a;
    }
  }
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar2 << 4,"ArgScript",0);
LAB_00839b8a:
  puVar4 = (undefined4 *)hkMultiThreadedSimulation::MtBroadPhaseBorderListener::addCollisionPair(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = hkMultiThreadedSimulation::MtBroadPhaseBorderListener::addCollisionPair(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,void *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int local_8;
  
  local_8 = 0;
  if (param_3 == 2) {
    SP::cInteractionTarget::_scalar_deleting_destructor(param_1,&DAT_0141b3c0,&DAT_0141b3c3);
  }
  iVar3 = *param_2;
  uVar2 = 0;
  iVar4 = 0;
  if (param_2[1] - iVar3 >> 5 != 0) {
    iVar1 = 0;
    do {
      if (uVar2 != 0) {
        SP::cInteractionTarget::_scalar_deleting_destructor(param_1,(undefined1 *)&DAT_013ed024,(undefined1 *)((int)&DAT_013ed024 + 1));
      }
      if (*(char *)(iVar1 + 0x18 + iVar3) == '\0') {
        SP::cInteractionTarget::_scalar_deleting_destructor(param_1,&DAT_0141b3bc,&DAT_0141b3bd);
        local_8 = local_8 + 1;
      }
      if (param_3 == 2) {
        puVar6 = &DAT_0141b3b8;
        puVar5 = &DAT_0141b3b4;
      }
      else {
        puVar6 = &DAT_0141b3b1;
        puVar5 = &DAT_0141b3b0;
      }
      SP::cInteractionTarget::_scalar_deleting_destructor(param_1,puVar5,puVar6);
      if (*(int *)(iVar1 + 4 + iVar3) != *(int *)(iVar1 + 8 + iVar3)) {
        SP::cCreatureModeInputStrategy::ReloadTuning(param_1,&DAT_0141b3ac);
      }
      SP::cCreatureCamera::DrawDebugInfo(this,*(uint *)(iVar1 + iVar3),param_1);
      if (param_3 == 2) {
        puVar6 = &DAT_0141b3a8;
        puVar5 = &DAT_0141b3a4;
      }
      else {
        puVar6 = &DAT_0141b3a1;
        puVar5 = &DAT_0141b3a0;
      }
      SP::cInteractionTarget::_scalar_deleting_destructor(param_1,puVar5,puVar6);
      if ((*(uint *)(iVar1 + iVar3) & 0x8000) != 0) {
        SP::cInteractionTarget::_scalar_deleting_destructor(param_1,&DAT_0141b398,&DAT_0141b39c);
      }
      iVar3 = *param_2;
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x20;
      iVar4 = local_8;
    } while (uVar2 < (uint)(param_2[1] - iVar3 >> 5));
  }
  if (0 < iVar4) {
    do {
      SP::cInteractionTarget::_scalar_deleting_destructor(param_1,&DAT_0141b394,&DAT_0141b395);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (param_3 == 2) {
    SP::cInteractionTarget::_scalar_deleting_destructor(param_1,&DAT_0141b38c,&DAT_0141b390);
  }
  SP::cInteractionTarget::_scalar_deleting_destructor(param_1,(undefined1 *)&_Format_01401b70,(undefined1 *)((int)&_Format_01401b70 + 1));
  return;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      return;
    }
  }
  else {
    SP::cCreatureCamera::DrawDebugInfo(this,puVar1,param_1);
  }
  return;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
void __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      return;
    }
  }
  else {
    SP::cCreatureCamera::DrawDebugInfo(this,puVar1,param_1);
  }
  return;
}

// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
// [PDB] SP::cCreatureCamera::DrawDebugInfo - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; void)
undefined4 * __thiscall __thiscall SP::cCreatureCamera::DrawDebugInfo(void *this,undefined4 *param_1)

{
  undefined4 *this_00;
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  undefined1 *puVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012163f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  pvVar2 = (void *)*param_1;
  sVar4 = iVar1 - (int)pvVar2;
  SP::IndexToDirection(this,sVar4 + 1);
  pvVar3 = *(void **)this;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined1 *)((int)pvVar3 + (iVar1 - (int)pvVar2));
  *(undefined1 **)((int)this + 4) = puVar5;
  *puVar5 = 0;
  this_00 = (undefined4 *)((int)this + 0x10);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  pvVar2 = (void *)param_1[4];
  local_4 = 0;
  iVar1 = param_1[5];
  sVar4 = iVar1 - (int)pvVar2;
  SP::IndexToDirection(this_00,sVar4 + 1);
  pvVar3 = (void *)*this_00;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined1 *)((int)pvVar3 + (iVar1 - (int)pvVar2));
  *(undefined1 **)((int)this + 0x14) = puVar5;
  *puVar5 = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  SP::cCreatureCamera::DrawDebugInfo((void *)((int)this + 0x20),param_1 + 8);
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cCreatureCamera::UpdateCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::UpdateCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
void __thiscall __thiscall SP::cCreatureCamera::UpdateCamera(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *this_00;
  int *piVar3;
  int *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 6;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      SP::cEffectsRenderer::ReleaseAndDrawModelBuffer(piVar1,piVar1 + -6);
    }
    local_4 = 0xffffffff;
    SP::cCreatureCamera::DrawDebugInfo(param_1,*(undefined4 **)((int)this + 4) + -6,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      SP::MainBehaviorWndProc(param_1,(void *)*param_2,(undefined1 *)param_2[1]);
    }
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x18;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (int *)0x0;
      ExceptionList = &local_c;
      goto LAB_0083a688;
    }
  }
  ExceptionList = &local_c;
  local_18 = (int *)SP::cMeshSimplifier::Simplify(local_14 * 0x18,"ArgScript",0);
LAB_0083a688:
  piVar1 = *(int **)this;
  this_00 = SP::cCreatureCamera::DrawDebugInfo(piVar1,param_1,local_18);
  SP::cCreatureCamera::DrawDebugInfo(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (int *)0x0) {
    SP::cEffectsRenderer::ReleaseAndDrawModelBuffer(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  piVar3 = SP::cCreatureCamera::DrawDebugInfo(param_1,piVar1,this_00 + 6);
  SP::cCreatureCamera::DrawDebugInfo(param_1,piVar1,(int)(this_00 + 6));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(int **)((int)this + 4) = piVar3;
  *(int **)this = local_18;
  *(int **)((int)this + 8) = local_18 + local_14 * 6;
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCreatureCamera::UpdateCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::UpdateCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
undefined4 * __cdecl __thiscall SP::cCreatureCamera::UpdateCamera(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_1 != param_2) {
    this = param_3 + 4;
    puVar1 = param_1 + 4;
    do {
      if (param_1 != param_3) {
        SP::MainBehaviorWndProc(param_3,(void *)*param_1,(undefined1 *)puVar1[-3]);
      }
      if (puVar1 != this) {
        SP::MainBehaviorWndProc(this,(void *)*puVar1,(undefined1 *)puVar1[1]);
      }
      SP::cCreatureCamera::UpdateCamera(this + 4,puVar1 + 4);
      this[9] = puVar1[9];
      param_1 = param_1 + 0xe;
      param_3 = param_3 + 0xe;
      this = this + 0xe;
      puVar1 = puVar1 + 0xe;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// [PDB] SP::cCreatureCamera::UpdateCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
// [PDB] SP::cCreatureCamera::UpdateCamera - see headers/SP/cCreatureCamera.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureCamera *; float)
undefined4 * __cdecl __thiscall SP::cCreatureCamera::UpdateCamera(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 != param_1) {
    puVar1 = param_3 + 4;
    puVar2 = param_2 + 4;
    do {
      param_2 = param_2 + -0xe;
      param_3 = param_3 + -0xe;
      puVar3 = puVar2 + -0xe;
      this = puVar1 + -0xe;
      if (param_2 != param_3) {
        SP::MainBehaviorWndProc(param_3,(void *)*param_2,(undefined1 *)puVar2[-0x11]);
      }
      if (puVar3 != this) {
        SP::MainBehaviorWndProc(this,(void *)*puVar3,(undefined1 *)puVar2[-0xd]);
      }
      SP::cCreatureCamera::UpdateCamera(puVar1 + -10,puVar2 + -10);
      puVar1[-5] = puVar2[-5];
      puVar1 = this;
      puVar2 = puVar3;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

