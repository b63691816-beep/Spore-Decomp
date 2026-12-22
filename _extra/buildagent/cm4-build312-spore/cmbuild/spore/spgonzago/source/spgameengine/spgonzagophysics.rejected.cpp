// [PDB] SP::cLocomotiveObject::GetTurnRate - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall float (this: const SP::cLocomotiveObject *; void)
// [PDB] SP::cLocomotiveObject::GetTurnRate - see headers/SP/cLocomotiveObject.h
// [PDB] authentic signature: thiscall float (this: const SP::cLocomotiveObject *; void)
undefined1 __thiscall __thiscall SP::cLocomotiveObject::GetTurnRate(void *this,float param_1,float param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  
  if (*(char *)((int)this + 0x397) != '\0') {
    return 0;
  }
  *(float *)((int)this + 0x28) = param_1;
  *(float *)((int)this + 0x2c) = param_2;
  *(uint *)((int)this + 0x30) = param_3;
  *(undefined1 *)((int)this + 0x38) = 1;
  if (*(char *)((int)this + 0x2b3) == '\0') {
    iVar1 = *(int *)((int)this + 0x31c);
    if ((iVar1 == 2) && ((param_3 & 0x38) != 0)) {
      (**(code **)(**(int **)((int)this + 0x7c) + 0x18))(param_1,param_2,param_3);
      return 0;
    }
    iVar2 = *(int *)((int)this + 0x34);
    if (((iVar2 == 0x3e9) || (iVar2 == 0x3ea)) ||
       ((iVar2 == 1000 && (*(int *)((int)this + 0x148) == 0)))) {
      if (3.0 < ABS(param_1 - (float)*(int *)((int)this + 0xc0))) {
        *(undefined1 *)((int)this + 0x2b4) = 0;
        return 0;
      }
      if (ABS(param_2 - (float)*(int *)((int)this + 0xc4)) <= 3.0) {
        return 0;
      }
      *(undefined1 *)((int)this + 0x2b4) = 0;
      return 0;
    }
    if (iVar1 == 0) {
      if (*(int **)((int)this + 0x148) != (int *)0x0) {
        uVar3 = (**(code **)(**(int **)((int)this + 0x148) + 0x1c))(param_1,param_2,param_3);
        piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x148) + 0x28))();
        eastl::vector_SP::cSPConversationAction_eastl::sp_vector_allocator_::DoInsertValue((void *)((int)this + 0xd0),piVar4);
        eastl::VectorBase_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::GetNewCapacity(*(void **)((int)this + 0x98),1);
        return uVar3;
      }
    }
    else if (iVar1 == 2) {
      (**(code **)(**(int **)((int)this + 0x7c) + 0x18))(param_1,param_2,param_3);
      return 1;
    }
  }
  else {
    *(undefined1 *)((int)this + 0x2b3) = 0;
  }
  return 1;
}

// [PDB] SP::cCollidable::GetCenterPoint - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; cSPVector3 *)
// [PDB] SP::cCollidable::GetCenterPoint - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; cSPVector3 *)
void __fastcall __thiscall SP::cCollidable::GetCenterPoint(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  (**(code **)(**(int **)(*(int *)(param_1 + 0x78) + 0x8c) + 0x7c))(1,1);
  (**(code **)(*piVar1 + 0x58))(1,*(undefined4 *)(*(int *)(param_1 + 0x78) + 0x8c));
  (**(code **)(*piVar1 + 0x58))(0,*(undefined4 *)(*(int *)(param_1 + 0x78) + 0x8c));
  return;
}

// [PDB] SP::cCollidable::AddForce - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cCollidable::AddForce - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
int * __fastcall __thiscall SP::cCollidable::AddForce(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    *param_1 = 0;
    iVar2 = *(int *)(iVar1 + 8) + -1;
    *(int *)(iVar1 + 8) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 8) = 1;
      (*(code *)**(undefined4 **)(iVar1 + 4))(1);
    }
  }
  return param_1;
}

// [PDB] SP::cCollidable::AddForce - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cCollidable::AddForce - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
int * __thiscall __thiscall SP::cCollidable::AddForce(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)this;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(int **)this = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
  }
  return this;
}

// [PDB] SP::cCollidable::AddForce - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cCollidable::AddForce - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
void * __thiscall __thiscall SP::cCollidable::AddForce(void *this,undefined1 *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 1;
  FUN_00422e20(this,param_1);
  return this;
}

// [PDB] SP::cCollidable::AddForce - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cCollidable::AddForce - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
void __fastcall __thiscall SP::cCollidable::AddForce(undefined4 *param_1)

{
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bad;
  return;
}

// [PDB] SP::cCollidable::AddForce - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cCollidable::AddForce - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
void __fastcall __thiscall SP::cCollidable::AddForce(undefined4 *param_1)

{
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bae;
  return;
}

// [PDB] SP::cCollidable::AddForce - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cCollidable::AddForce - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; const cSPVector3 *, const cSPVector3 *)
undefined4 __cdecl __thiscall SP::cCollidable::AddForce(int *param_1)

{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))(0x2f4e681b);
    return uVar1;
  }
  return 0;
}

// [PDB] SP::cProjectileLocomotion::CalculateVelocity - see headers/SP/cProjectileLocomotion.h
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, cSPVector3, float, cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cProjectileLocomotion::CalculateVelocity - see headers/SP/cProjectileLocomotion.h
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, cSPVector3, float, cSPVector3 *, const cSPVector3 *)
void __thiscall __thiscall SP::cProjectileLocomotion::CalculateVelocity(void *this,char param_1)

{
  FUN_00697a10((void *)((int)this + 0xf8),param_1);
  if (param_1 == '\0') {
    FUN_00573c00(this,(int *)0x0,-1);
  }
  return;
}

// [PDB] SP::cProjectileLocomotion::CalculateVelocity - see headers/SP/cProjectileLocomotion.h
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, cSPVector3, float, cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cProjectileLocomotion::CalculateVelocity - see headers/SP/cProjectileLocomotion.h
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, cSPVector3, float, cSPVector3 *, const cSPVector3 *)
void __fastcall __thiscall SP::cProjectileLocomotion::CalculateVelocity(void *param_1)

{
  int iVar1;
  
  if ((*(int *)((int)param_1 + 0xcc) != 0) &&
     ((*(uint *)(*(int *)((int)param_1 + 0xcc) + 0xdc8) >> 1 & 1) != 0)) {
    FUN_00573c00(param_1,(int *)0x0,-1);
  }
  if (*(int *)((int)param_1 + 0xe4) != 0) {
    iVar1 = FUN_0047e6c0(*(int *)((int)param_1 + 0xe4));
    if ((iVar1 != 0) &&
       (iVar1 = FUN_0047e6c0(*(int *)((int)param_1 + 0xe4)),
       (*(uint *)(iVar1 + 0xdc8) >> 1 & 1) == 0)) {
      return;
    }
    rw::math::fpu::Matrix33Template_float_0_::operator(param_1,(int *)0x0);
  }
  return;
}

// [PDB] SP::cCollisionSolver::PlaneClip - see headers/SP/cCollisionSolver.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCollisionSolver *; const cSPVector3 *, int, cSPVector3 *, int *, const cSPVector3 *, float)
// [PDB] SP::cCollisionSolver::PlaneClip - see headers/SP/cCollisionSolver.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCollisionSolver *; const cSPVector3 *, int, cSPVector3 *, int *, const cSPVector3 *, float)
char __thiscall __thiscall SP::cCollisionSolver::PlaneClip(void *this,void *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *this_00;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  char cStack_35;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24 [3];
  int local_18 [3];
  int local_c [3];
  
  FUN_00438f20(param_1,local_24,-1,0);
  FUN_00438f20(param_1,local_18,0,0);
  FUN_00438f20(param_1,local_c,1,0);
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Editor",0);
  if (puVar3 == (undefined4 *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = (int *)SP::cSPHerdEffects::Link(puVar3);
  }
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 4))();
  }
  FUN_005c7bc0(this_00,*(int **)((int)this + 0x3b8));
  iVar4 = FUN_005c7e80(this_00,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
  cStack_35 = '\0';
  while ((iVar4 != 0 && (cStack_35 == '\0'))) {
    if (*(int *)(iVar4 + 0x24) == -0x36248865) {
      piStack_34 = (int *)0x0;
      piVar5 = (int *)SP::cBuildingCityHall::Read();
      piVar1 = piStack_34;
      if (piStack_34 != (int *)0x0) {
        piStack_34 = (int *)0x0;
        (**(code **)(*piVar1 + 4))();
      }
      cVar2 = (**(code **)(*piVar5 + 0x2c))
                        (*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x14),&piStack_34);
      if (cVar2 != '\0') {
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uVar6 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piStack_34,0x22e8410,&uStack_30,unaff_EDI,unaff_ESI);
        if ((char)uVar6 != '\0') {
          uVar7 = FUN_00577b20(param_1,&uStack_30);
          cStack_35 = (char)uVar7;
        }
      }
      if (piStack_34 != (int *)0x0) {
        (**(code **)(*piStack_34 + 4))();
      }
    }
    else {
      iVar4 = *(int *)(iVar4 + 0xc);
      if (((iVar4 == local_24[0]) || (iVar4 == local_18[0])) || (iVar4 == local_c[0])) {
        cStack_35 = '\x01';
      }
    }
    iVar4 = eastl::copy_chooser_cSPVector4_cSPVector4(this_00,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
  }
  anonymous_namespace_::ParsePaintUnsigned();
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 8))();
  }
  return cStack_35;
}

// [PDB] SP::cCollisionSolver::PlaneClip - see headers/SP/cCollisionSolver.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCollisionSolver *; const cSPVector3 *, int, cSPVector3 *, int *, const cSPVector3 *, float)
// [PDB] SP::cCollisionSolver::PlaneClip - see headers/SP/cCollisionSolver.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCollisionSolver *; const cSPVector3 *, int, cSPVector3 *, int *, const cSPVector3 *, float)
void __fastcall __thiscall SP::cCollisionSolver::PlaneClip(int param_1)

{
  int iVar1;
  
  if (((*(int *)(param_1 + 0x360) != 0) && (*(void **)(param_1 + 0x150) != (void *)0x0)) &&
     (iVar1 = SP::nRouter::IntersectsTreeOrObstacle(*(void **)(param_1 + 0x150),1), iVar1 != 0)) {
    return;
  }
  FUN_004ad110(*(int *)(param_1 + 0x98));
  *(undefined1 *)(param_1 + 0x385) = 0;
  return;
}

// [PDB] SP::cCollidable::GetCapsulePoints - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; cSPVector3 *, cSPVector3 *)
// [PDB] SP::cCollidable::GetCapsulePoints - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; cSPVector3 *, cSPVector3 *)
undefined4 * __thiscall __thiscall SP::cCollidable::GetCapsulePoints(void *this,char *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  SP::UpdateFlockTuning(this,param_1);
  return this;
}

// [PDB] SP::cCollidable::GetCapsulePoints - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; cSPVector3 *, cSPVector3 *)
// [PDB] SP::cCollidable::GetCapsulePoints - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; cSPVector3 *, cSPVector3 *)
void __fastcall __thiscall SP::cCollidable::GetCapsulePoints(void *param_1)

{
  uint uVar1;
  short local_8 [4];
  
  local_8[0] = 0x20;
  local_8[1] = 9;
  local_8[2] = 0;
  uVar1 = cSPBoundingBox::Transform(param_1,local_8,0);
  FUN_004228e0(param_1,0,uVar1);
  SP::cGGECameraController::Update(param_1);
  return;
}

// [PDB] SP::cCollidable::GetCapsulePoints - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; cSPVector3 *, cSPVector3 *)
// [PDB] SP::cCollidable::GetCapsulePoints - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; cSPVector3 *, cSPVector3 *)
void * __thiscall __thiscall SP::cCollidable::GetCapsulePoints(void *this,void *param_1)

{
  void *_Src;
  
  _Src = (void *)((int)param_1 + 4);
  if (_Src < *(void **)((int)this + 4)) {
    memcpy(param_1,_Src,(int)*(void **)((int)this + 4) - (int)_Src);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
  return param_1;
}

// [PDB] SP::cCollidable::GetCapsulePoints - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; cSPVector3 *, cSPVector3 *)
// [PDB] SP::cCollidable::GetCapsulePoints - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; cSPVector3 *, cSPVector3 *)
int * __thiscall __thiscall SP::cCollidable::GetCapsulePoints(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  void *pvVar7;
  
  piVar6 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar4 = (param_1[1] - (int)puVar1) / 0x18;
    puVar2 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar2) / 0x18) < uVar4) {
      pvVar7 = FUN_0050e750(this,uVar4,puVar1,(undefined4 *)param_1[1]);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar3);
      }
      *(void **)((int)this + 8) = (void *)((int)pvVar7 + uVar4 * 0x18);
      *(void **)this = pvVar7;
      *(void **)((int)this + 4) = (void *)((int)pvVar7 + uVar4 * 0x18);
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)puVar2) / 0x18;
    if (uVar5 < uVar4) {
      FUN_005729b0(puVar1,puVar1 + uVar5 * 6,puVar2);
      param_1 = (int *)piVar6[1];
      SP::cSPCommManager::ShowCommEvent(&param_1,(undefined4 *)
                            (*piVar6 +
                            (((int)*(void **)((int)this + 4) - *(int *)this) / 0x18) * 0x18),param_1
                   ,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x18;
      return this;
    }
    FUN_005729b0(puVar1,(undefined4 *)param_1[1],puVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x18;
  }
  return this;
}

// [PDB] SP::cCollisionSolver::CalculateContacts - see headers/SP/cCollisionSolver.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCollisionSolver *; SP::cCollidable *, SP::cCollidable *, const cSPVector3 *, const cSPVector3 *, SP::cCollisionReport *)
// [PDB] SP::cCollisionSolver::CalculateContacts - see headers/SP/cCollisionSolver.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCollisionSolver *; SP::cCollidable *, SP::cCollidable *, const cSPVector3 *, const cSPVector3 *, SP::cCollisionReport *)
void __fastcall __thiscall SP::cCollisionSolver::CalculateContacts(void *param_1)

{
  short *unaff_ESI;
  undefined *local_10;
  undefined *local_c;
  undefined2 *local_8;
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  SP::SphereCapsuleTest(param_1,&local_10);
  (**(code **)**(undefined4 **)((int)param_1 + 0x98))(local_10);
  eastl::insertion_sort_SP::cTreeClumpData_anonymous_namespace_::CompareClumpsByDistance(DAT_015eebec,unaff_ESI);
  if ((2 < (int)((int)local_c - (int)unaff_ESI & 0xfffffffeU)) && (unaff_ESI != (short *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)unaff_ESI);
  }
  return;
}

// [PDB] SP::cCollisionSolver::CalculateContacts - see headers/SP/cCollisionSolver.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCollisionSolver *; SP::cCollidable *, SP::cCollidable *, const cSPVector3 *, const cSPVector3 *, SP::cCollisionReport *)
// [PDB] SP::cCollisionSolver::CalculateContacts - see headers/SP/cCollisionSolver.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCollisionSolver *; SP::cCollidable *, SP::cCollidable *, const cSPVector3 *, const cSPVector3 *, SP::cCollisionReport *)
void __thiscall __thiscall SP::cCollisionSolver::CalculateContacts(void *this,int param_1,char param_2,int param_3)

{
  int *this_00;
  int *this_01;
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 local_c [3];
  
  this_01 = *(int **)((int)this + 0x360);
  iVar4 = 0;
  if (this_01 != (int *)0x0) {
    if (param_1 == 1) {
      if (param_2 == '\0') {
        this_00 = (int *)((int)this + 0x36c);
        if (param_3 == 0) {
          iVar4 = (*(int *)((int)this + 0x370) - *this_00) / 0x30;
          if (0 < iVar4) {
            iVar2 = 0;
            do {
              FUN_0059d110(*(void **)((int)this + 0x360),*(int **)(iVar2 + *this_00),local_c);
              puVar7 = local_c;
              iVar5 = 0;
              uVar6 = 0x3f1bf57;
              pvVar1 = (void *)FUN_00401050();
              FUN_0045af60(pvVar1,uVar6,iVar5,puVar7);
              SP::Havok::DrawHavokDebug(*(int **)((int)this + 0x360));
              iVar2 = iVar2 + 0x30;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          FUN_009c69f0(this_00,(undefined4 *)*this_00,*(undefined4 **)((int)this + 0x370));
          return;
        }
        iVar2 = (*(int *)((int)this + 0x370) - *this_00) / 0x30;
        if (0 < iVar2) {
          piVar3 = (int *)*this_00;
          do {
            if (*piVar3 == param_3) {
              FUN_0059d110(this_01,*(int **)(iVar4 * 0x30 + *this_00),local_c);
              puVar7 = local_c;
              iVar2 = 0;
              uVar6 = 0x3f1bf57;
              pvVar1 = (void *)FUN_00401050();
              FUN_0045af60(pvVar1,uVar6,iVar2,puVar7);
              SP::Havok::DrawHavokDebug(*(int **)((int)this + 0x360));
              FUN_0057ef50(this_00,(undefined4 *)(*this_00 + iVar4 * 0x30));
              return;
            }
            iVar4 = iVar4 + 1;
            piVar3 = piVar3 + 0xc;
          } while (iVar4 < iVar2);
        }
      }
      else {
        iVar2 = *(int *)((int)this + 0x370) - *(int *)((int)this + 0x36c);
        iVar4 = iVar2 >> 0x1f;
        if (iVar2 / 0x30 + iVar4 != iVar4) {
          FUN_0059d110(this_01,*(int **)(((*(int *)((int)this + 0x370) - *(int *)((int)this + 0x36c)
                                          ) / 0x30) * 0x30 + -0x30 + *(int *)((int)this + 0x36c)),
                       local_c);
          puVar7 = local_c;
          iVar4 = 0;
          uVar6 = 0x3f1bf57;
          pvVar1 = (void *)FUN_00401050();
          FUN_0045af60(pvVar1,uVar6,iVar4,puVar7);
          SP::Havok::DrawHavokDebug(*(int **)((int)this + 0x360));
          *(int *)((int)this + 0x370) = *(int *)((int)this + 0x370) + -0x30;
          return;
        }
      }
    }
    else if (param_1 == 0) {
      if (*(int *)((int)this + 0x364) != 0) {
        if (*(char *)((int)this + 0x385) != '\0') {
          FUN_0057e340(this,0);
        }
        SP::Havok::DrawHavokDebug(*(int **)((int)this + 0x360));
        *(undefined4 *)((int)this + 0x364) = 0;
        return;
      }
    }
    else if ((param_1 == 2) && (*(int *)((int)this + 0x368) != 0)) {
      SP::Havok::DrawHavokDebug(this_01);
      *(undefined4 *)((int)this + 0x368) = 0;
      return;
    }
  }
  return;
}

// [PDB] SP::cCollidable::Integrate - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; float)
// [PDB] SP::cCollidable::Integrate - see headers/SP/cCollidable.h
// [PDB] authentic signature: thiscall void (this: SP::cCollidable *; float)
void __fastcall __thiscall SP::cCollidable::Integrate(uint param_1)

{
  void *pvVar1;
  void *pvVar2;
  uint *puVar3;
  int iVar4;
  uint local_4;
  
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(undefined4 *)(param_1 + 0x3f8) = 0;
  local_4 = param_1;
  iVar4 = FUN_006a2660(DAT_015fd918,0x5893ee8);
  *(int *)(param_1 + 0x3fc) = iVar4 * iVar4;
  *(undefined4 *)(param_1 + 0x400) = 0;
  *(undefined4 *)(param_1 + 0x404) = 1;
  pvVar1 = *(void **)(param_1 + 0x40c);
  pvVar2 = *(void **)(param_1 + 0x408);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x40c) = *(int *)(param_1 + 0x40c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x420);
  pvVar2 = *(void **)(param_1 + 0x41c);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x420) = *(int *)(param_1 + 0x420) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  *(undefined4 *)(param_1 + 0x3f4) = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0x3fc) != 0) {
    do {
      puVar3 = *(uint **)(param_1 + 0x40c);
      if (puVar3 < *(uint **)(param_1 + 0x410)) {
        *(uint **)(param_1 + 0x40c) = puVar3 + 1;
        if (puVar3 != (uint *)0x0) {
          *puVar3 = local_4;
        }
      }
      else {
        FUN_004558a0((void *)(param_1 + 0x408),puVar3,&local_4);
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(uint *)(param_1 + 0x3fc));
  }
  return;
}

// [PDB] SP::cGonzagoPhysics::NotifyDataDestroyed - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; SP::cGameData *)
// [PDB] SP::cGonzagoPhysics::NotifyDataDestroyed - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; SP::cGameData *)
uint __thiscall __thiscall SP::cGonzagoPhysics::NotifyDataDestroyed(void *this,uint param_1,undefined4 param_2)

{
  uint uVar1;
  
  FUN_00697a80((void *)((int)this + 0xf8),param_1);
  FUN_005855b0(this);
  if (*(int *)((int)this + 0x31c) == 2) {
    (**(code **)(**(int **)((int)this + 0x7c) + 0x20))(param_1,param_2);
  }
  uVar1 = FUN_005855b0(this);
  if ((0xf < param_1) && (param_1 < 0x13)) {
    *(undefined4 *)((int)this + 0x30) = param_2;
  }
  return uVar1 & 0xffffff00;
}

// [PDB] SP::cCollisionSolver::TestInterval - see headers/SP/cCollisionSolver.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCollisionSolver *; SP::cCollidable *, SP::cCollidable *, const cSPVector3 *, const cSPVector3 *, float, cSPVector3 *, bool8 *, float *, float *, cSPVector3 *, cSPVector3 *)
// [PDB] SP::cCollisionSolver::TestInterval - see headers/SP/cCollisionSolver.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCollisionSolver *; SP::cCollidable *, SP::cCollidable *, const cSPVector3 *, const cSPVector3 *, float, cSPVector3 *, bool8 *, float *, float *, cSPVector3 *, cSPVector3 *)
void __fastcall __thiscall SP::cCollisionSolver::TestInterval(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(int **)(param_1 + 0x360) != (int *)0x0) && (*(int *)(param_1 + 0x368) != 0)) {
    SP::Havok::DrawHavokDebug(*(int **)(param_1 + 0x360));
    *(undefined4 *)(param_1 + 0x368) = 0;
  }
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    SP::cSPCommManager::GetOpeningConversation(*(int **)(param_1 + 0x9c));
    iVar1 = *(int *)(param_1 + 0x9c);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      iVar3 = *(int *)(iVar1 + 8) + -1;
      *(int *)(iVar1 + 8) = iVar3;
      if (iVar3 == 0) {
        *(undefined4 *)(iVar1 + 8) = 1;
        (*(code *)**(undefined4 **)(iVar1 + 4))(1);
      }
    }
  }
  if (*(void **)(param_1 + 0x154) != (void *)0x0) {
    SP::nRouter::FindBestPositionAroundObstacle(*(void **)(param_1 + 0x154));
    piVar2 = *(int **)(param_1 + 0x154);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x154) = 0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  *(undefined1 *)(param_1 + 0x4b1) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 6;
  return;
}

// [PDB] SP::cGonzagoPhysics::DrawDebugInfo - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; void)
// [PDB] SP::cGonzagoPhysics::DrawDebugInfo - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; void)
undefined1 __thiscall __thiscall SP::cGonzagoPhysics::DrawDebugInfo(void *this,int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  int *unaff_EBP;
  uint uVar8;
  undefined4 unaff_retaddr;
  int *piVar9;
  int iVar10;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_4;
  
  if (param_1 != *(int *)((int)this + 0x34)) {
    return 0;
  }
  uVar8 = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  if (*(int *)((int)this + 0x31c) != 0) {
    if (*(int *)((int)this + 0x31c) != 2) {
      return 0;
    }
    (**(code **)(**(int **)((int)this + 0x7c) + 0x14))();
    return 0;
  }
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar4 + 0x14))();
  if ((param_1 == 0x3e9) || ((param_1 == 1000 && (*(int *)((int)this + 0x148) == 0)))) {
    cVar3 = '\x01';
    pvVar6 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    SP::DoCivCommAction(pvVar6,cVar3);
    *(undefined1 *)((int)this + 0x2b3) = 1;
    if (*(char *)((int)this + 0x2b4) == '\0') {
      return 0;
    }
    if (*(char *)((int)this + 0xe9) != '\0') {
      FUN_005772b0((int)this);
      *(undefined1 *)((int)this + 0xe9) = 0;
    }
    FUN_0057e790(this,(int *)0x0,'\x01');
    return 0;
  }
  if ((param_1 != 1000) && (param_1 != 0x3ea)) {
    return 0;
  }
  if (*(int *)((int)this + 0x148) == 0) {
    return 0;
  }
  iVar5 = *(int *)((int)this + 0xd0);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0x3ec) != 0)) {
    FUN_004a5e10(iVar5);
  }
  iVar5 = SP::CommWindowDebugDraw(*(int *)((int)this + 0x98));
  if (0 < iVar5) {
    do {
      iVar10 = -2;
      pvVar6 = (void *)SP::CommWindowDebugDraw(*(void **)((int)this + 0x98),uVar8);
      eastl::fixed_vector_allocator_2_512_2_0_1_::deallocate(pvVar6,iVar10);
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < iVar5);
  }
  if (*(void **)((int)this + 0xd0) != (void *)0x0) {
    eastl::list_SP::cCityIntroAnimInfo_eastl::allocator_::list_SP::cCityIntroAnimInfo_eastl::allocator(*(void **)((int)this + 0xd0),0,'\0');
  }
  uVar2 = (**(code **)(**(int **)((int)this + 0x148) + 0x10))
                    (param_1,uStack_4,unaff_retaddr,param_1);
  cVar3 = (**(code **)(**(int **)((int)this + 0x148) + 0x34))();
  if ((cVar3 != '\0') && (*(int *)((int)this + 0xd0) != 0)) {
    SP::cCitySimulator::OnTick(0x3bbdccca);
  }
  anonymous_namespace_::cObjectContext::Shutdown(*(void **)((int)this + 0x98));
  if (*(char *)((int)this + 0xe0) == '\0') {
    piVar4 = *(int **)((int)this + 0xd0);
    piVar9 = *(int **)((int)this + 0xdc);
    if ((piVar4 == *(int **)((int)this + 0xdc)) &&
       (((piVar4 == (int *)0x0 || (((uint)piVar4[0x372] >> 2 & 1) != 0)) ||
        (piVar9 = piVar4, ((uint)piVar4[0x372] >> 1 & 1) != 0)))) {
      piVar9 = (int *)0x0;
    }
    FUN_0057e790(this,piVar9,'\x01');
  }
  else {
    FUN_0057e160(this,'\x01');
  }
  pvVar6 = *(void **)((int)this + 0xd0);
  bVar1 = false;
  if (pvVar6 != (void *)0x0) {
    if ((*(uint *)((int)pvVar6 + 0xdc8) >> 2 & 1) == 0) {
      if ((pvVar6 != (void *)0x0) && ((*(uint *)((int)pvVar6 + 0xdc8) >> 1 & 1) == 0)) {
        FUN_0044efb0(pvVar6);
        iVar5 = *(int *)((int)this + 0xd0);
        if ((iVar5 == 0) ||
           ((uVar7 = FUN_004a6120(iVar5), (char)uVar7 == '\0' ||
            (*(char *)((int)this + 0x2b1) != '\0')))) {
          eastl::ListBase_SP::cCityIntroAnimInfo_eastl::allocator_::ListBase_SP::cCityIntroAnimInfo_eastl::allocator(iVar5);
        }
        else {
          FUN_004a5e10(iVar5);
        }
        pvVar6 = *(void **)((int)this + 0xd0);
        if (*(int *)((int)pvVar6 + 0x3ec) != 0) {
          pvVar6 = (void *)FUN_004a5e10((int)pvVar6);
        }
        SP::AddActor(pvVar6);
      }
    }
    else {
      if (*(void **)((int)pvVar6 + 0x33c) != (void *)0x0) {
        FUN_00438a40(*(void **)((int)pvVar6 + 0x33c),pvVar6);
      }
      bVar1 = true;
    }
  }
  (**(code **)(**(int **)((int)this + 0x148) + 0x30))();
  piVar4 = *(int **)((int)this + 0x148);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x148) = 0;
    (**(code **)(*piVar4 + 4))();
  }
  SP::cProjectileLocomotion::CalculateVelocity(this);
  FUN_0057af00((uint *)&stack0xffffffc8,fStack_14,fStack_10,'\0');
  if (iRam048e5976 != 0) {
    piVar4 = (int *)FUN_004aa030((int *)0x48e5976);
    unaff_EBP = (int *)FUN_0047e6c0((int)piVar4);
    if (piVar4 != (int *)0x0) {
      iVar5 = (**(code **)(*piVar4 + 0x10))();
      if (iVar5 == 0x50e8e23) {
        piVar9 = *(int **)((int)this + 0x150);
        iVar5 = FUN_0047e6c0((int)piVar4);
        eastl::VectorBase_SP::tCityAppearanceInfo_eastl::sp_vector_allocator_::DoAllocate(iVar5,piVar9);
      }
      iVar5 = (**(code **)(*piVar4 + 0x10))();
      if (iVar5 == 0x50a993c) {
        *(undefined1 *)((int)this + 0x140) = 0;
      }
      rw::math::fpu::Matrix33Template_float_0_::operator(this,piVar4);
      goto LAB_0058b9a0;
    }
  }
  if ((unaff_EBP != (int *)0x0) && (uVar7 = FUN_004a6120((int)unaff_EBP), (char)uVar7 != '\0')) {
    eastl::VectorBase_SP::tCityAppearanceInfo_eastl::sp_vector_allocator_::DoAllocate((int)unaff_EBP,*(int **)((int)this + 0x150));
  }
  FUN_00573c00(this,unaff_EBP,-1);
LAB_0058b9a0:
  if ((*(char *)(*(int *)((int)this + 0x98) + 0x51) != '\0') &&
     ((*(char *)((int)this + 0x2b1) == '\0' ||
      ((*(uint *)(*(int *)((int)this + 0xd0) + 0xdc8) >> 1 & 1) == 0)))) {
    FUN_00586410(this,'\x01',(int *)0x0);
  }
  piVar4 = *(int **)((int)this + 0xd0);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xd0) = 0;
    (**(code **)(*piVar4 + 8))();
  }
  if (bVar1) {
    FUN_0058a5a0(this,'\0','\0');
  }
  return uVar2;
}

