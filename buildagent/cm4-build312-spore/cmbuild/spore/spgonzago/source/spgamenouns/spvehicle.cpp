// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::StopForOtherVehicles
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::StopForOtherVehicles
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
void __cdecl anonymous_namespace_::cPathAndTurnLocomotion::StopForOtherVehicles(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)param_2[2];
  }
  pfVar4 = (float *)0x0;
  if (DAT_01634384 != '\0') {
    pfVar4 = (float *)&DAT_01634330;
  }
  pvVar1 = (void *)*param_2;
  piVar2 = (int *)param_2[3];
  piVar3 = (int *)param_2[4];
  if (DAT_01634370 == 0) {
    if (*(int *)((int)pvVar1 + 0x10) == 0x30) {
      FUN_00796ed0(piVar3,piVar2,pvVar1,param_1,(float *)&DAT_016342f0,pfVar4);
    }
    else {
      eastl::quick_sort_impl_EA::AutoRefCount_SP::cCombatant_int_HostileUnitPriorityCompare(piVar3,piVar2,pvVar1,param_1,(float *)&DAT_016342f0,pfVar4);
    }
  }
  else {
    FUN_00797a20(piVar3,piVar2,pvVar1,param_1,(float *)&DAT_016342f0,pfVar4,DAT_01634370);
  }
  DAT_01634384 = 0;
  DAT_01634370 = 0;
  DAT_01634374 = 0;
  DAT_0163437c = 0;
  DAT_01634380 = 0;
  _DAT_016342f0 = 0x3f800000;
  uRam016342f4 = 0;
  uRam016342f8 = 0;
  uRam016342fc = 0;
  _DAT_01634300 = 0;
  uRam01634304 = 0x3f800000;
  uRam01634308 = 0;
  uRam0163430c = 0;
  _DAT_01634310 = 0;
  uRam01634314 = 0;
  uRam01634318 = 0x3f800000;
  uRam0163431c = 0;
  _DAT_01634320 = 0;
  uRam01634324 = 0;
  uRam01634328 = 0;
  uRam0163432c = 0;
  DAT_01634378 = anonymous_namespace_::ParsePaintUnsigned;
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::RotateTowardsPoint
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; const cSPVector3 *, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::RotateTowardsPoint
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; const cSPVector3 *, float)
void __thiscall anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  if (puVar1 != *(undefined4 **)((int)this + 0x10)) {
    do {
      (**(code **)(*(int *)*puVar1 + 4))(param_1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)((int)this + 0x10));
  }
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::RotateTowardsPoint
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; const cSPVector3 *, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::RotateTowardsPoint
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; const cSPVector3 *, float)
void __cdecl anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      iVar2 = *param_2;
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
      piVar1[1] = param_2[1];
    }
    *param_1 = *param_1 + 8;
  }
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::RotateTowardsPoint
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; const cSPVector3 *, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::RotateTowardsPoint
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; const cSPVector3 *, float)
bool8 __cdecl anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(`anonymous-namespace'::cPathAndTurnLocomotion *param_1, const cSPVector3 *param_2, float param_3)

{
  int iVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (int *)0x0) {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        UNLOCK();
      }
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::RotateTowardsPoint
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; const cSPVector3 *, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::RotateTowardsPoint
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; const cSPVector3 *, float)
void __cdecl anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar5 = 1.0 / SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2] +
                     param_2[3] * param_2[3]);
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  *param_1 = fVar1 * fVar5;
  param_1[1] = fVar2 * fVar5;
  param_1[2] = fVar5 * fVar3;
  param_1[3] = fVar5 * fVar4;
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::RotateTowardsPoint
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; const cSPVector3 *, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::RotateTowardsPoint
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; const cSPVector3 *, float)
undefined1 * __fastcall anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = DAT_01634510;
  *(undefined4 *)(param_1 + 0xc) = DAT_01634514;
  *(undefined4 *)(param_1 + 0x10) = DAT_01634518;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  FUN_0041cb40(param_1 + 0x18,&DAT_01634650);
  *(undefined2 *)(param_1 + 0x3c) = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0;
  *(undefined4 *)(param_1 + 0x40) = DAT_01634510;
  *(undefined4 *)(param_1 + 0x44) = DAT_01634514;
  *(undefined4 *)(param_1 + 0x48) = DAT_01634518;
  *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
  FUN_0041cb40(param_1 + 0x50,&DAT_01634650);
  return param_1;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::RotateTowardsPoint
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; const cSPVector3 *, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::RotateTowardsPoint
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; const cSPVector3 *, float)
undefined1 * __thiscall anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(void *this,undefined1 *param_1)

{
  *(undefined1 *)this = *param_1;
  *(undefined2 *)((int)this + 4) = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)((int)this + 6) = *(undefined2 *)(param_1 + 6);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  FUN_0041cb40((void *)((int)this + 0x18),(undefined4 *)(param_1 + 0x18));
  *(undefined2 *)((int)this + 0x3c) = *(undefined2 *)(param_1 + 0x3c);
  *(undefined2 *)((int)this + 0x3e) = *(undefined2 *)(param_1 + 0x3e);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  FUN_0041cb40((void *)((int)this + 0x50),(undefined4 *)(param_1 + 0x50));
  return this;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
void __thiscall anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 4;
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(undefined4 *)((int)this + 0x18) = param_1[3];
  *(undefined4 *)((int)this + 0x1c) = param_1[4];
  *(undefined4 *)((int)this + 0x20) = param_1[5];
  *(undefined4 *)((int)this + 0x24) = param_1[6];
  *(undefined ***)this = &PTR_EA::Audio::Eapd::g_text_setup;
  *(undefined4 *)((int)this + 0x28) = 1;
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
float10 __thiscall anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar7 = *param_2 - *param_1;
  fVar9 = param_2[2] - param_1[2];
  fVar10 = *param_3 - *param_1;
  fVar8 = param_2[1] - param_1[1];
  fVar11 = param_3[1] - param_1[1];
  fVar12 = param_3[2] - param_1[2];
  fVar5 = param_1[5] * fVar9 + param_1[4] * fVar8 + param_1[3] * fVar7;
  fVar6 = param_1[5] * fVar12 + param_1[4] * fVar11 + param_1[3] * fVar10;
  fVar1 = (float10)(fVar9 - param_1[5] * fVar5);
  fVar2 = (float10)(fVar8 - param_1[4] * fVar5);
  fVar3 = (float10)(fVar7 - param_1[3] * fVar5);
  fVar1 = ABS(SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) - SQRT((float10)param_1[6]));
  fVar2 = (float10)(fVar12 - param_1[5] * fVar6);
  fVar3 = (float10)(fVar11 - param_1[4] * fVar6);
  fVar4 = (float10)(fVar10 - fVar6 * param_1[3]);
  return fVar1 / (ABS(SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) -
                      SQRT((float10)param_1[6])) + fVar1);
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
void __thiscall anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 4;
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(undefined4 *)((int)this + 0x18) = param_1[3];
  *(undefined ***)this = &PTR_EA::Audio::Eapd::g_text_setup;
  *(undefined4 *)((int)this + 0x1c) = 1;
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
float10 __thiscall anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar11 = param_3[2] - param_2[2];
  fVar9 = *param_3 - *param_2;
  fVar1 = (float10)fVar11;
  fVar10 = param_3[1] - param_2[1];
  fVar2 = (float10)fVar9;
  fVar6 = param_2[2] - param_1[2];
  fVar7 = *param_2 - *param_1;
  fVar8 = param_2[1] - param_1[1];
  fVar3 = (float10)fVar10;
  fVar5 = (float10)1 / SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  fVar1 = (float10)((fVar6 * fVar11 + fVar7 * fVar9 + fVar8 * fVar10) * (float)fVar5);
  fVar2 = (float10)fVar6;
  fVar3 = (float10)fVar8;
  fVar4 = (float10)fVar7;
  return (-fVar1 - SQRT(fVar1 * fVar1 -
                        ((fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) - (float10)param_1[3]))) *
         fVar5;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
void __thiscall anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 4;
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(undefined4 *)((int)this + 0x18) = param_1[3];
  *(undefined ***)this = &PTR_EA::Audio::Eapd::g_text_setup;
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
void __thiscall anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 4;
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(undefined4 *)((int)this + 0x18) = param_1[3];
  *(undefined4 *)((int)this + 0x1c) = param_1[4];
  *(undefined4 *)((int)this + 0x20) = param_1[5];
  *(undefined4 *)((int)this + 0x24) = param_1[6];
  *(undefined ***)this = &PTR_EA::Audio::Eapd::g_text_setup;
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
void __thiscall anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 4;
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(undefined4 *)((int)this + 0x18) = param_1[3];
  *(undefined ***)this = &PTR_EA::Audio::Eapd::g_text_setup;
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
int * __thiscall anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 8,"Graphics",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 8;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
int anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 8,"Graphics",0);
  }
  anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(&param_1,param_2,param_3,iVar1);
  return iVar1;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
undefined4 * __cdecl anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(param_3 + 1,(undefined1 *)(param_1 + 1));
    }
    param_1 = param_1 + 0x1e;
    param_3 = param_3 + 0x1e;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientVehicleAir
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float, float, int)
int * __cdecl anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar3 = *(undefined4 **)(param_2 + -8);
    puVar4 = (undefined4 *)param_3[-2];
    iVar6 = param_2 + -8;
    piVar5 = param_3 + -2;
    if (puVar3 != puVar4) {
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        puVar3[1] = puVar3[1] + 1;
        UNLOCK();
      }
      *piVar5 = (int)puVar3;
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          (**(code **)*puVar4)(1);
        }
      }
    }
    param_3[-1] = *(int *)(param_2 + -4);
    param_3 = piVar5;
    param_2 = iVar6;
  } while (iVar6 != param_1);
  return piVar5;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
void __thiscall anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 0x14,"Graphics",0);
    }
    FUN_00951bb0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x14) * 5;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 5;
  }
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
int * __thiscall anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = param_1;
  anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(this,param_1[1] - *param_1 >> 3);
  anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint((int *)&param_1,(int *)*piVar1,(int *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
void __thiscall anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(void *this,uint param_1)

{
  int iVar1;
  void *_Dst;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 0x14,"Graphics",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) =
         (void *)((int)_Dst + ((*(int *)((int)this + 4) - iVar1) / 0x14) * 0x14);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 0x14);
  }
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
undefined4 __cdecl anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(int param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    pvVar1 = (void *)SP::cMeshSimplifier::Simplify(0x1c,"Graphics",0);
    if (pvVar1 != (void *)0x0) {
      uVar2 = anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(pvVar1,param_2);
      return uVar2;
    }
  }
  else if (param_1 == 1) {
    pvVar1 = (void *)SP::cMeshSimplifier::Simplify(0x1c,"Graphics",0);
    if (pvVar1 != (void *)0x0) {
      uVar2 = anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(pvVar1,param_2);
      return uVar2;
    }
  }
  else if (param_1 == 2) {
    pvVar1 = (void *)SP::cMeshSimplifier::Simplify(0x28,"Graphics",0);
    if (pvVar1 != (void *)0x0) {
      uVar2 = anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(pvVar1,param_2);
      return uVar2;
    }
  }
  return 0;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
undefined4 __cdecl anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(int param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    pvVar1 = (void *)SP::cMeshSimplifier::Simplify(0x20,"Graphics",0);
    if (pvVar1 != (void *)0x0) {
      uVar2 = FUN_007997f0(pvVar1,param_2);
      return uVar2;
    }
  }
  else if (param_1 == 1) {
    pvVar1 = (void *)SP::cMeshSimplifier::Simplify(0x20,"Graphics",0);
    if (pvVar1 != (void *)0x0) {
      uVar2 = anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(pvVar1,param_2);
      return uVar2;
    }
  }
  else if (param_1 == 2) {
    pvVar1 = (void *)SP::cMeshSimplifier::Simplify(0x2c,"Graphics",0);
    if (pvVar1 != (void *)0x0) {
      uVar2 = anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(pvVar1,param_2);
      return uVar2;
    }
  }
  return 0;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
undefined4 * __thiscall anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = param_1;
  anonymous_namespace_::cPathAndTurnLocomotion::OrientVehicleAir(this,param_1[1] - *param_1 >> 3);
  SP::cSolarSystem::InitTuning(&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(undefined4 **)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
int * __cdecl anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_18;
  int *local_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f721;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    piVar1 = (int *)*param_1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      iVar3 = param_2[1] - *param_2 >> 3;
      local_14 = piVar1;
      local_10 = piVar1;
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = SP::cMeshSimplifier::Simplify(iVar3 * 8,"Graphics",0);
      }
      *piVar1 = iVar2;
      piVar1[1] = iVar2;
      piVar1[2] = iVar2 + iVar3 * 8;
      anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(&local_18,(int *)*param_2,(int *)param_2[1],iVar2);
      piVar1[1] = local_18;
    }
    *param_1 = *param_1 + 0x14;
  }
  ExceptionList = local_c;
  return param_1;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
int * __cdecl anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(int *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f721;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      iVar4 = param_2[1] - *param_2 >> 3;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar4 * 8,"Graphics",0);
      }
      *puVar1 = puVar2;
      puVar1[1] = puVar2;
      puVar1[2] = puVar2 + iVar4 * 2;
      iVar4 = param_2[1];
      if (*param_2 != iVar4) {
        iVar3 = *param_2 - (int)puVar2;
        do {
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *(undefined4 *)(iVar3 + (int)puVar2);
            puVar2[1] = *(undefined4 *)(iVar3 + 4 + (int)puVar2);
          }
          puVar2 = puVar2 + 2;
        } while (iVar3 + (int)puVar2 != iVar4);
      }
      puVar1[1] = puVar2;
    }
    *param_1 = *param_1 + 0x14;
  }
  ExceptionList = local_c;
  return param_1;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
void __cdecl anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(`anonymous-namespace'::cPathAndTurnLocomotion *param_1, cSPVector3 param_2, float param_3)

{
  void **ppvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (undefined4 *)0x0) {
      iVar4 = param_3[1] - *param_3 >> 3;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar4 * 8,"Graphics",0);
      }
      *param_1 = puVar2;
      param_1[1] = puVar2;
      param_1[2] = puVar2 + iVar4 * 2;
      iVar4 = param_3[1];
      if (*param_3 != iVar4) {
        iVar3 = *param_3 - (int)puVar2;
        do {
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *(undefined4 *)(iVar3 + (int)puVar2);
            puVar2[1] = *(undefined4 *)(iVar3 + 4 + (int)puVar2);
          }
          puVar2 = puVar2 + 2;
        } while (iVar3 + (int)puVar2 != iVar4);
      }
      param_1[1] = puVar2;
    }
    param_1 = param_1 + 5;
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
void __cdecl anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(`anonymous-namespace'::cPathAndTurnLocomotion *param_1, cSPVector3 param_2, float param_3)

{
  int *piVar1;
  void **ppvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_3;
  puStack_8 = &LAB_0120f721;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (iVar4 = param_2; ExceptionList = ppvVar2, iVar4 != 0; iVar4 = iVar4 + -1) {
    local_4 = 0;
    if (param_1 != (int *)0x0) {
      iVar5 = piVar1[1] - *piVar1 >> 3;
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = SP::cMeshSimplifier::Simplify(iVar5 * 8,"Graphics",0);
      }
      *param_1 = iVar3;
      param_1[1] = iVar3;
      param_1[2] = iVar3 + iVar5 * 8;
      anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(&param_2,(int *)*piVar1,(int *)piVar1[1],iVar3);
      param_1[1] = param_2;
    }
    param_1 = param_1 + 5;
    ppvVar2 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
void __cdecl anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(`anonymous-namespace'::cPathAndTurnLocomotion *param_1, cSPVector3 param_2, float param_3)

{
  undefined4 *puVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  
  if (param_2 != param_1) {
    puVar2 = (ushort *)(param_2 + 0x40);
    puVar3 = param_3 + 0x10;
    do {
      puVar1 = (undefined4 *)(param_2 + -0x78);
      param_2 = param_2 + -0x78;
      param_3 = param_3 + -0x1e;
      *param_3 = *puVar1;
      *(char *)(puVar3 + -0x2d) = (char)puVar2[-0x5a];
      SP::cGamePlantManager::InitForGame(puVar3 + -0x2c,puVar2 + -0x58);
      SP::cGamePlantManager::InitForGame(puVar3 + -0x1e,puVar2 + -0x3c);
      puVar2 = puVar2 + -0x3c;
      puVar3 = puVar3 + -0x1e;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
void __cdecl anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(`anonymous-namespace'::cPathAndTurnLocomotion *param_1, cSPVector3 param_2, float param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_007552e0(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::OrientHovercraft
// [PDB] authentic signature: thiscall void (this: `anonymous-namespace'::cPathAndTurnLocomotion *; cSPVector3, float)
void __cdecl anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(`anonymous-namespace'::cPathAndTurnLocomotion *param_1, cSPVector3 param_2, float param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_007552e0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::FindNextTurn
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::FindNextTurn
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
void __thiscall anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(void *this,uint param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)SP::cMeshSimplifier::Simplify(param_1 * 8,"Graphics",0);
    }
    piVar1 = *(int **)((int)this + 4);
    piVar2 = *(int **)this;
    anonymous_namespace_::cPathAndTurnLocomotion::RotateTowardsPoint(piVar2,piVar1,piVar4);
    FUN_008def80(piVar2,piVar1,(int)piVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    iVar3 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = piVar4 + (*(int *)((int)this + 4) - iVar3 >> 3) * 2;
    *(int **)((int)this + 8) = piVar4 + param_1 * 2;
  }
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::FindNextTurn
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::FindNextTurn
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
int * __thiscall anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213b58;
  local_c = ExceptionList;
  iVar1 = (param_1[1] - *param_1) / 0x14;
  if (iVar1 == 0) {
    iVar3 = 0;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    iVar3 = SP::cMeshSimplifier::Simplify(iVar1 * 0x14,"Graphics",0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0x14;
  local_4 = 0;
  anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft((int *)&param_1,(int *)*piVar2,(int *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::FindNextTurn
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::FindNextTurn
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
void anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(int *param_1,int *param_2)

{
  int iVar1;
  void **ppvVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213b78;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar2, param_1 < param_2; param_1 = param_1 + 5) {
    local_4 = 0;
    FUN_008dede0((int *)*param_1,(int *)param_1[1]);
    iVar1 = *param_1;
    local_4 = 0xffffffff;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    ppvVar2 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::FindNextTurn
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::FindNextTurn
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
undefined4 * __thiscall anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(void *this,int *param_1)

{
  void *pvVar1;
  size_t _Size;
  
  FUN_00799840(this,param_1[1] - *param_1 >> 1);
  _Size = param_1[1] - *param_1;
  pvVar1 = memcpy(*(void **)this,(void *)*param_1,_Size);
  *(void **)((int)this + 4) = (void *)((int)pvVar1 + ((int)_Size >> 1) * 2);
  return this;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::FindNextTurn
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::FindNextTurn
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
void __cdecl anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(void *param_1,void *param_2,int *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_007552e0(param_1,param_3);
  }
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::FindNextTurn
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::FindNextTurn
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
int * __cdecl anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(int *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  size_t _Size;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f721;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      iVar3 = param_2[1] - *param_2 >> 1;
      if (iVar3 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)SP::cMeshSimplifier::Simplify(iVar3 * 2,"Graphics",0);
      }
      *puVar1 = pvVar2;
      puVar1[1] = pvVar2;
      puVar1[2] = (void *)((int)pvVar2 + iVar3 * 2);
      _Size = param_2[1] - *param_2;
      pvVar2 = memcpy(pvVar2,(void *)*param_2,_Size);
      puVar1[1] = (void *)((int)pvVar2 + ((int)_Size >> 1) * 2);
    }
    *param_1 = *param_1 + 0x14;
  }
  ExceptionList = local_c;
  return param_1;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::FindNextTurn
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::FindNextTurn
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; void)
void __cdecl anonymous_namespace_::cPathAndTurnLocomotion::FindNextTurn(undefined4 *param_1,int param_2,int *param_3)

{
  void **ppvVar1;
  void *pvVar2;
  int iVar3;
  size_t _Size;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (undefined4 *)0x0) {
      iVar3 = param_3[1] - *param_3 >> 1;
      if (iVar3 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)SP::cMeshSimplifier::Simplify(iVar3 * 2,"Graphics",0);
      }
      *param_1 = pvVar2;
      param_1[1] = pvVar2;
      param_1[2] = (void *)((int)pvVar2 + iVar3 * 2);
      _Size = param_3[1] - *param_3;
      pvVar2 = memcpy(pvVar2,(void *)*param_3,_Size);
      param_1[1] = (void *)((int)pvVar2 + ((int)_Size >> 1) * 2);
    }
    param_1 = param_1 + 5;
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::CalculateSegment2
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; `anonymous-namespace'::cPathAndTurnLocomotion::tTurnInfo *)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::CalculateSegment2
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; `anonymous-namespace'::cPathAndTurnLocomotion::tTurnInfo *)
bool8 __thiscall anonymous_namespace_::cPathAndTurnLocomotion::CalculateSegment2(`anonymous-namespace'::cPathAndTurnLocomotion *this, `anonymous-namespace'::cPathAndTurnLocomotion::tTurnInfo *param_1)

{
  void *this_00;
  undefined2 *puVar1;
  
  this_00 = (void *)(*(int *)((int)this + 0x18) + *(int *)((int)this + 0x30) * 0x14);
  puVar1 = *(undefined2 **)((int)this_00 + 4);
  if (puVar1 < *(undefined2 **)((int)this_00 + 8)) {
    *(undefined2 **)((int)this_00 + 4) = puVar1 + 1;
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = param_1;
      return;
    }
  }
  else {
    FUN_006f5bc0(this_00,puVar1,&param_1);
  }
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::CalculateSegment2
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; `anonymous-namespace'::cPathAndTurnLocomotion::tTurnInfo *)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::CalculateSegment2
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; `anonymous-namespace'::cPathAndTurnLocomotion::tTurnInfo *)
void __fastcall anonymous_namespace_::cPathAndTurnLocomotion::CalculateSegment2(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1[6] + param_1[0xc] * 0x14);
  iVar2 = piVar1[1] - *piVar1 >> 1;
  param_1[0xe] = iVar2;
  if (param_1[0xd] < iVar2) {
    iVar2 = *param_1;
    piVar1 = *(int **)(iVar2 + 0x34);
    if (piVar1 < *(int **)(iVar2 + 0x38)) {
      *(int **)(iVar2 + 0x34) = piVar1 + 5;
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_1[0xb];
        piVar1[1] = param_1[0xc];
        piVar1[2] = param_1[0xd];
        piVar1[3] = param_1[0xe];
        piVar1[4] = param_1[0xf];
        return;
      }
    }
    else {
      FUN_00428900((void *)(iVar2 + 0x30),piVar1,param_1 + 0xb);
    }
  }
  return;
}


// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::CalculateSegment2
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; `anonymous-namespace'::cPathAndTurnLocomotion::tTurnInfo *)
// [PDB] `anonymous namespace'::cPathAndTurnLocomotion::CalculateSegment2
// [PDB] authentic signature: thiscall bool8 (this: `anonymous-namespace'::cPathAndTurnLocomotion *; `anonymous-namespace'::cPathAndTurnLocomotion::tTurnInfo *)
bool8 __cdecl anonymous_namespace_::cPathAndTurnLocomotion::CalculateSegment2(`anonymous-namespace'::cPathAndTurnLocomotion *param_1, `anonymous-namespace'::cPathAndTurnLocomotion::tTurnInfo *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c068;
  local_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_007658f0(&local_20,(*(int *)(*param_2 + 0x34) - *(int *)(*param_2 + 0x30)) / 0x14);
  FUN_0072b630(*param_2,(int *)0x0,&local_20,(void *)0x0,(void *)0x0,(void *)0x0,(void *)0x0,
               (void *)0x0,-1);
  iVar4 = local_1c - local_20 >> 2;
  iVar3 = 0;
  iVar2 = local_20;
  if (0 < iVar4) {
    do {
      local_24 = param_2[1];
      local_28 = *(undefined4 *)(iVar2 + iVar3 * 4);
      puVar1 = *(undefined4 **)((int)param_1 + 4);
      if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
        *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_28;
          puVar1[1] = local_24;
          iVar2 = local_20;
        }
      }
      else {
        FUN_006ec390(param_1,puVar1,&local_28);
        iVar2 = local_20;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = local_c;
  return;
}


