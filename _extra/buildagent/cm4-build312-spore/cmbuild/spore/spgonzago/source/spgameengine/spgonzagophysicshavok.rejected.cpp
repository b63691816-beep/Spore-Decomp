// [PDB] SP::cCollisionInfo::cCollisionInfo - see headers/SP/cCollisionInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cCollisionInfo *; void)
// [PDB] SP::cCollisionInfo::cCollisionInfo - see headers/SP/cCollisionInfo.h
// [PDB] authentic signature: thiscall void (this: SP::cCollisionInfo *; void)
void __thiscall __thiscall SP::cCollisionInfo::cCollisionInfo(void *this,int *param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char local_8 [4];
  uint local_4;
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar6 = checkerlib::operator(this,param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00593e70(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[4];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}

// [PDB] SP::Havok::BreakableConstraintListener::BreakableConstraintListener - see headers/SP/Havok/BreakableConstraintListener.h
// [PDB] authentic signature: thiscall void (this: SP::Havok::BreakableConstraintListener *; void)
// [PDB] SP::Havok::BreakableConstraintListener::BreakableConstraintListener - see headers/SP/Havok/BreakableConstraintListener.h
// [PDB] authentic signature: thiscall void (this: SP::Havok::BreakableConstraintListener *; void)
void __thiscall __thiscall SP::Havok::BreakableConstraintListener::BreakableConstraintListener(void *this,uint *param_1,uint *param_2,uint *param_3)

{
  float fVar1;
  char local_14 [4];
  uint local_10;
  int local_c [3];
  
  fVar1 = (float)FUN_005939d0((int)param_1,(int *)param_2,(int)param_3);
  FUN_00921440((void *)((int)this + 0x10),local_14,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),fVar1);
  if (local_14[0] != '\0') {
    FUN_00593e70(this,local_10);
  }
  while (param_1 != param_3) {
    SP::cCollisionInfo::cCollisionInfo(this,local_c,param_1);
    param_1 = (uint *)param_1[4];
    while (param_1 == (uint *)0x0) {
      param_2 = param_2 + 1;
      param_1 = (uint *)*param_2;
    }
  }
  return;
}

// [PDB] SP::Havok::PlanetHeightFieldShape::castRay - see headers/SP/Havok/PlanetHeightFieldShape.h
// [PDB] authentic signature: thiscall void (this: const SP::Havok::PlanetHeightFieldShape *; const hkShapeRayCastInput *, const hkCdBody *, hkBool, float, hkRayHitCollector *)
// [PDB] SP::Havok::PlanetHeightFieldShape::castRay - see headers/SP/Havok/PlanetHeightFieldShape.h
// [PDB] authentic signature: thiscall void (this: const SP::Havok::PlanetHeightFieldShape *; const hkShapeRayCastInput *, const hkCdBody *, hkBool, float, hkRayHitCollector *)
undefined4 __thiscall __thiscall SP::Havok::PlanetHeightFieldShape::castRay(void *this,uint param_1,int param_2,uint param_3,uint param_4)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  float *pfVar5;
  byte *pbVar6;
  int iVar7;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint uVar8;
  float fVar9;
  int *local_18;
  uint auStack_14 [3];
  uint uStack_8;
  
  iVar7 = 0;
  local_18 = (int *)0x0;
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar4 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar4 + 4))();
  }
  uVar8 = param_1;
  uVar3 = (**(code **)(*piVar2 + 0x2c))(param_1,param_3,&local_18);
  if ((char)uVar3 == '\0') {
    if (unaff_ESI != (int *)0x0) {
      uVar3 = (**(code **)(*unaff_ESI + 4))();
    }
    return uVar3 & 0xffffff00;
  }
  auStack_14[0] = uStack_8;
  fVar9 = 0.0;
  if (unaff_ESI != (int *)0x0) {
    cVar1 = (**(code **)(*unaff_ESI + 0x24))(0x3a289ac,&local_18);
    if ((cVar1 != '\0') && (*(short *)((int)local_18 + 0x12) == 9)) {
      piVar4 = FUN_0041e990(local_18);
      iVar7 = *piVar4;
    }
    if (((unaff_ESI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_ESI + 0x24))(0x3a289c3,&local_18), cVar1 != '\0')) &&
       (*(short *)((int)local_18 + 0x12) == 0xd)) {
      pfVar5 = (float *)FUN_0041ea70(local_18);
      fVar9 = *pfVar5;
    }
  }
  SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_ESI,0xd3bcdc94,&stack0xffffffe4,unaff_EDI,uVar8);
  SP::Havok::PlanetHeightFieldShape::castRay(this,uStack_8,unaff_retaddr,iVar7,param_1,param_2,param_3,param_4,(int)fVar9,0);
  pbVar6 = *(byte **)(DAT_015fd918 + 0x3c);
  if ((*(int *)(pbVar6 + 0x118) != 0) || (1.0 <= fVar9)) {
    pbVar6 = (byte *)SP::Havok::ApplyBuoyancyForce((void *)((int)this + 0x4d00),auStack_14);
    if ((*pbVar6 & 4) == 0) {
      pbVar6 = (byte *)SP::Havok::ApplyBuoyancyForce((void *)((int)this + 0x4d00),auStack_14);
      *pbVar6 = *pbVar6 | 1;
      pbVar6 = (byte *)checkerlib::matrix_to_quaternion((void *)((int)this + 0x6d80),(int *)auStack_14);
    }
  }
  if (unaff_ESI != (int *)0x0) {
    pbVar6 = (byte *)(**(code **)(*unaff_ESI + 4))();
  }
  return CONCAT31((int3)((uint)pbVar6 >> 8),1);
}

// [PDB] SP::Havok::PlanetHeightFieldShape::castSphere - see headers/SP/Havok/PlanetHeightFieldShape.h
// [PDB] authentic signature: thiscall void (this: const SP::Havok::PlanetHeightFieldShape *; const hkHeightFieldShape::hkSphereCastInput *, const hkCdBody *, hkRayHitCollector *)
// [PDB] SP::Havok::PlanetHeightFieldShape::castSphere - see headers/SP/Havok/PlanetHeightFieldShape.h
// [PDB] authentic signature: thiscall void (this: const SP::Havok::PlanetHeightFieldShape *; const hkHeightFieldShape::hkSphereCastInput *, const hkCdBody *, hkRayHitCollector *)
void __fastcall __thiscall SP::Havok::PlanetHeightFieldShape::castSphere(void *param_1)

{
  FUN_00828020(param_1,'\x01');
  if (*(int **)((int)param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xa8) + 0x7c))(1,1);
  }
  return;
}

// [PDB] SP::Havok::PlanetHeightFieldShape::castSphere - see headers/SP/Havok/PlanetHeightFieldShape.h
// [PDB] authentic signature: thiscall void (this: const SP::Havok::PlanetHeightFieldShape *; const hkHeightFieldShape::hkSphereCastInput *, const hkCdBody *, hkRayHitCollector *)
// [PDB] SP::Havok::PlanetHeightFieldShape::castSphere - see headers/SP/Havok/PlanetHeightFieldShape.h
// [PDB] authentic signature: thiscall void (this: const SP::Havok::PlanetHeightFieldShape *; const hkHeightFieldShape::hkSphereCastInput *, const hkCdBody *, hkRayHitCollector *)
void __fastcall __thiscall SP::Havok::PlanetHeightFieldShape::castSphere(void *param_1)

{
  FUN_00828020(param_1,'\0');
  if (*(int **)((int)param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xa8) + 0x7c))(1,0);
  }
  return;
}

// [PDB] SP::Havok::PlanetHeightFieldShape::castSphere - see headers/SP/Havok/PlanetHeightFieldShape.h
// [PDB] authentic signature: thiscall void (this: const SP::Havok::PlanetHeightFieldShape *; const hkHeightFieldShape::hkSphereCastInput *, const hkCdBody *, hkRayHitCollector *)
// [PDB] SP::Havok::PlanetHeightFieldShape::castSphere - see headers/SP/Havok/PlanetHeightFieldShape.h
// [PDB] authentic signature: thiscall void (this: const SP::Havok::PlanetHeightFieldShape *; const hkHeightFieldShape::hkSphereCastInput *, const hkCdBody *, hkRayHitCollector *)
undefined4 * __thiscall __thiscall SP::Havok::PlanetHeightFieldShape::castSphere(void *this,byte param_1)

{
  if (*(int **)((int)this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xa8) + 4))();
  }
  FUN_00828670(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::Havok::cHavokResourceFactory::Init - see headers/SP/Havok/cHavokResourceFactory.h
// [PDB] authentic signature: thiscall bool8 (this: SP::Havok::cHavokResourceFactory *; void)
// [PDB] SP::Havok::cHavokResourceFactory::Init - see headers/SP/Havok/cHavokResourceFactory.h
// [PDB] authentic signature: thiscall bool8 (this: SP::Havok::cHavokResourceFactory *; void)
void __thiscall __thiscall SP::Havok::cHavokResourceFactory::Init(void *this,undefined4 param_1)

{
  void *this_00;
  short sVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  short *psVar5;
  short *psVar6;
  undefined4 uVar7;
  int *unaff_EBP;
  int unaff_EDI;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int **ppiVar12;
  int *local_68;
  void *local_64;
  int *local_60;
  int *piStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float local_44;
  int local_40;
  undefined4 local_3c;
  int aiStack_2c [3];
  undefined1 auStack_20 [12];
  int local_14 [4];
  undefined4 uStack_4;
  
  this_00 = (void *)((int)this + 0xc);
  local_64 = this;
  piVar3 = FUN_008105b0(this_00,0,'\x01');
  local_68 = (int *)0x0;
  local_60 = piVar3;
  FUN_006b5060(local_14);
  local_48 = *(float *)((int)this + 0x78);
  local_44 = *(float *)((int)this + 0x7c);
  local_40 = *(int *)((int)this + 0x80);
  local_3c = *(undefined4 *)((int)this + 0x84);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x6c))((int)this + 0x78);
  }
  piVar3 = FUN_008105b0(this_00,0x331cc0f,'\x01');
  piStack_5c = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x6c))((int)this + 0x98);
  }
  piVar4 = (int *)SP::cBuildingCityHall::Read();
  piVar11 = local_68;
  if (local_68 != (int *)0x0) {
    local_68 = (int *)0x0;
    (**(code **)(*piVar11 + 4))();
  }
  ppiVar12 = &local_68;
  piVar11 = (int *)0xf865c777;
  cVar2 = (**(code **)(*piVar4 + 0x2c))();
  if (cVar2 != '\0') {
    FUN_006a1360(unaff_EBP,0x54d95160,auStack_20,param_1,piVar11);
  }
  piVar4 = (int *)SP::cBuildingCityHall::Read();
  uVar10 = 0x449505af;
  cVar2 = (**(code **)(*piVar4 + 0x2c))(uStack_4,0x449505af,&stack0xffffff88);
  if (cVar2 == '\0') goto LAB_0059a132;
  piVar4 = FUN_008105b0(this_00,0x677f65f,'\x01');
  uVar9 = uStack_4;
  if (piVar4 != (int *)0x0) {
    local_68 = (int *)0x0;
    SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piVar11,0xd4d959e2,&stack0xffffff90,uStack_4,uVar10);
    uVar9 = uStack_4;
  }
  piVar4 = FUN_008105b0(this_00,0x331cc0e,'\x01');
  if (piVar4 != (int *)0x0) {
    FUN_006b5060(&local_40);
    FUN_006a1360(piVar11,0xd4d959e0,&local_40,uVar9,uVar10);
    psVar5 = (short *)SP::cCivilization::_cCivilization((int)aiStack_2c);
    local_68 = (int *)0x0;
    cSPBoundingBox::Transform(&stack0xffffff90,psVar5);
    psVar5 = (short *)&DAT_013f639c;
    do {
      psVar6 = psVar5;
      psVar5 = psVar6 + 1;
    } while (*psVar5 != 0);
    FUN_00429580(&stack0xffffff90,(undefined2 *)&DAT_013f639c,
                 (undefined2 *)(&DAT_013f639c + ((int)(psVar6 + -0x9fb1cd) >> 1) * 2));
    psVar6 = (short *)SP::cCivilization::_cCivilization((int)&local_40);
    sVar1 = *psVar6;
    psVar5 = psVar6;
    while (sVar1 != 0) {
      psVar5 = psVar5 + 1;
      sVar1 = *psVar5;
    }
    FUN_00429580(&stack0xffffff90,psVar6,psVar6 + ((int)psVar5 - (int)psVar6 >> 1));
    (**(code **)(*piVar4 + 0x80))(0);
    piVar3 = (int *)(**(code **)(*piVar4 + 0xc))(0xf15f4bd);
    (**(code **)(*piVar3 + 0x20))(&fStack_58,0,0);
    if (*(float *)(unaff_EDI + 0x90) - *(float *)(unaff_EDI + 0x88) < local_48 - fStack_50) {
      fStack_58 = ((local_48 - fStack_50) -
                  (*(float *)(unaff_EDI + 0x90) - *(float *)(unaff_EDI + 0x88))) + fStack_58;
    }
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(&local_40);
    piVar3 = unaff_EBP;
  }
  SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piVar11,0xd4d959e3,local_14,uVar9,uVar10);
  piVar4 = FUN_008105b0(this_00,0x6133600,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))(1,0);
  }
  piVar4 = FUN_008105b0(this_00,0x6133601,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))(1,0);
  }
  piVar4 = FUN_008105b0(this_00,0x6133602,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))(1,0);
  }
  piVar4 = FUN_008105b0(this_00,0x6133603,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))(1,0);
  }
  if (local_14[0] < -0x8e05cee) {
    if (local_14[0] == -0x8e05cef) {
      iVar8 = 0x6133601;
    }
    else if (local_14[0] == -0x52a9f7f4) {
      iVar8 = 0x6133600;
    }
    else {
      if (local_14[0] != -0x414ad735) goto LAB_0059a000;
      iVar8 = 0x6133602;
    }
LAB_00599fe8:
    piVar4 = FUN_008105b0(this_00,iVar8,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))(1,1);
    }
  }
  else if (local_14[0] == 0x2db6dad3) {
    iVar8 = 0x6133603;
    goto LAB_00599fe8;
  }
LAB_0059a000:
  piVar4 = FUN_008105b0(this_00,0x4d97710,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))(1,1);
    FUN_006b5060(&local_40);
    if (local_14[0] < -0x8e05cee) {
      if (local_14[0] == -0x8e05cef) {
        iVar8 = 0x67775d9;
      }
      else if (local_14[0] == -0x52a9f7f4) {
        iVar8 = 0x67775b1;
      }
      else {
        if (local_14[0] != -0x414ad735) goto LAB_0059a093;
        iVar8 = 0x67775e7;
      }
LAB_0059a06d:
      SP::cCivilization::_cCivilization(&local_40,0x9a5acf10,iVar8);
      iVar8 = *piVar4;
      uVar7 = SP::cCivilization::_cCivilization((int)&local_40);
      (**(code **)(iVar8 + 0x80))(uVar7);
    }
    else if (local_14[0] == 0x2db6dad3) {
      iVar8 = 0x67775fa;
      goto LAB_0059a06d;
    }
LAB_0059a093:
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(&local_40);
  }
  if (piVar3 != (int *)0x0) {
    FUN_006b5060(&local_40);
    FUN_006a1360(piVar11,0xd4d959e1,&local_40,uVar9,uVar10);
    iVar8 = *piVar3;
    uVar10 = SP::cCivilization::_cCivilization((int)&local_40);
    (**(code **)(iVar8 + 0x80))(uVar10);
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(0xf15f4bd);
    (**(code **)(*piVar3 + 0x20))(&fStack_58,1,0);
    fStack_54 = ((local_44 - fStack_4c) -
                (*(float *)(unaff_EDI + 0xa4) - *(float *)(unaff_EDI + 0x9c))) + fStack_54;
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(&local_40);
  }
LAB_0059a132:
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 4))();
  }
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(aiStack_2c);
  if (ppiVar12 != (int **)0x0) {
    (*(code *)(*ppiVar12)[1])();
  }
  return;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __fastcall __thiscall SP::cGonzagoPhysics::UpdateHavok(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x68) + iVar1) + 0xc) = 0;
    } while (iVar3 < iVar2);
  }
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 0x108))(param_1);
  }
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 0x7c))(1,0);
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __thiscall __thiscall SP::cGonzagoPhysics::UpdateHavok(void *this,float *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  undefined4 *local_8;
  float local_4;
  
  local_4 = 0.1;
  fVar5 = 0.1;
  if (((*(int **)((int)this + 0x48) != (int *)0x0) &&
      (cVar3 = (**(code **)(**(int **)((int)this + 0x48) + 0x24))(0x4120847,&local_8),
      fVar5 = local_4, cVar3 != '\0')) && (*(short *)((int)local_8 + 0x12) == 0xd)) {
    pfVar4 = (float *)FUN_0041ea70(local_8);
    fVar5 = *pfVar4;
  }
  iVar2 = *(int *)((int)this + 0x44);
  fVar1 = *(float *)((int)this + 0x14);
  fVar6 = (float)iVar2;
  fVar5 = (fVar1 / fVar6) * fVar5;
  param_1[3] = *(float *)((int)this + 0x18);
  fVar6 = (fVar1 - (float)(iVar2 + -1) * fVar5) / fVar6;
  fVar5 = (float)param_2 * (fVar6 + fVar5);
  *param_1 = fVar5;
  param_1[2] = fVar5 + fVar6;
  param_1[1] = 0.0;
  return;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __thiscall __thiscall SP::cGonzagoPhysics::UpdateHavok(void *this,float param_1,float param_2,float param_3)

{
  char cVar1;
  float *pfVar2;
  float *unaff_EBX;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float unaff_retaddr;
  char cVar7;
  
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x6c))(&param_1);
    *(float *)((int)this + 0x14) = param_2 - unaff_retaddr;
    *(float *)((int)this + 0x18) = param_3 - param_1;
    iVar4 = 0;
    iVar3 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
    if (0 < iVar3) {
      do {
        fVar6 = 0.1;
        cVar7 = '\x01';
        if (*(int **)((int)this + 0x48) != (int *)0x0) {
          cVar7 = '\x01';
          cVar1 = (**(code **)(**(int **)((int)this + 0x48) + 0x24))(0x4120847,&stack0xfffffff4);
          if ((cVar1 == '\0') || (*(short *)((int)unaff_EBX + 0x12) != 0xd)) {
            fVar6 = 0.1;
          }
          else {
            pfVar2 = unaff_EBX;
            if (((uint)unaff_EBX[4] & 0x30) != 0) {
              pfVar2 = (float *)*unaff_EBX;
            }
            fVar6 = *pfVar2;
          }
        }
        fVar5 = (float)*(int *)((int)this + 0x44);
        fVar6 = (*(float *)((int)this + 0x14) / fVar5) * fVar6;
        fVar5 = (*(float *)((int)this + 0x14) - (float)(*(int *)((int)this + 0x44) + -1) * fVar6) /
                fVar5;
        fVar6 = (float)iVar4 * (fVar5 + fVar6);
        SP::cGonzagoPhysics::UpdateHavok(*(void **)(*(int *)((int)this + 0x30) + iVar4 * 4),fVar6,0,fVar6 + fVar5,
                     *(undefined4 *)((int)this + 0x18),cVar7);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
  }
  return;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
undefined4 __cdecl __thiscall SP::cGonzagoPhysics::UpdateHavok(int *param_1)

{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))(0xd0d22119);
    return uVar1;
  }
  return 0;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
undefined4 __cdecl __thiscall SP::cGonzagoPhysics::UpdateHavok(int *param_1)

{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))(0x3b26ca5);
    return uVar1;
  }
  return 0;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __fastcall __thiscall SP::cGonzagoPhysics::UpdateHavok(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined4 *local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [4];
  char cStack_14;
  
  if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x7c) + 0x24))(0xd29675ea,&local_28);
    if ((cVar2 != '\0') && (*(short *)((int)local_28 + 0x12) == 0xd)) {
      FUN_0041ea70(local_28);
    }
  }
  piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  piVar3 = (int *)(**(code **)(*piVar3 + 4))();
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x34))();
  fStack_24 = (pfVar4[2] - *pfVar4) * 0.00125;
  piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  piVar3 = (int *)(**(code **)(*piVar3 + 4))();
  iVar5 = (**(code **)(*piVar3 + 0x38))();
  pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x38))();
  local_28 = (undefined4 *)((pfVar4[3] + pfVar4[1]) * 0.5);
  fStack_20 = (pfVar4[2] + *pfVar4) * 0.5;
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x10))();
  fVar7 = fStack_20;
  puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0xc0))(auStack_18,fStack_20,local_28);
  uVar1 = *puVar6;
  local_28 = (undefined4 *)puVar6[1];
  piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  piVar3 = (int *)(**(code **)(*piVar3 + 4))();
  puVar6 = local_28;
  pfVar4 = (float *)(**(code **)(*piVar3 + 0xc4))(&fStack_24,uVar1);
  fStack_20 = *pfVar4;
  fStack_1c = fVar7 * (float)puVar6 * 0.5;
  if ((cStack_14 != '\0') && (*(float *)(iVar5 + 8) < fStack_20 + fStack_1c)) {
    fStack_20 = (*(float *)(iVar5 + 8) - fStack_1c) - 1.0;
  }
  local_28 = (undefined4 *)(fStack_20 - fStack_1c);
  fStack_24 = pfVar4[1] - fStack_1c;
  fStack_20 = fStack_20 + fStack_1c;
  fStack_1c = pfVar4[1] + fStack_1c;
  (**(code **)(**(int **)(param_1 + 0x60) + 0x7c))(1,0);
  (**(code **)(**(int **)(param_1 + 0x60) + 0x60))(&stack0xffffffd0);
  return;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __fastcall __thiscall SP::cGonzagoPhysics::UpdateHavok(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  undefined4 uStack_88;
  undefined4 **ppuStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 **ppuStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  *(undefined1 *)((int)param_1 + 0x10) = 1;
  if (*(int **)((int)param_1 + 100) != (int *)0x0) {
    uStack_34 = 0x3b26ca5;
    uStack_38 = 0x5a4ba2;
    iVar2 = (**(code **)(**(int **)((int)param_1 + 100) + 0xc))();
    if ((iVar2 != 0) && (*(int **)(iVar2 + 0x5c) != (int *)0x0)) {
      uStack_38 = 0x5a4bbe;
      iVar3 = (**(code **)(**(int **)(iVar2 + 0x5c) + 0x10))();
      if (iVar3 != 0) {
        uStack_38 = 0x5a4bd0;
        iVar3 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0x10))();
        if (iVar3 != 0) {
          uStack_38 = 0x5a4be2;
          puVar4 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0x34))();
          uStack_3c = *puVar4;
          uStack_38 = puVar4[1];
          puStack_40 = &stack0xffffffd4;
          uStack_44 = 0x5a4c2d;
          puVar4 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc0))();
          uVar1 = *puVar4;
          puStack_4c = &uStack_38;
          uStack_50 = 0x5a4c63;
          iVar3 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc0))();
          uStack_38 = *(undefined4 *)(iVar3 + 4);
          puStack_58 = &uStack_44;
          uStack_5c = 0x5a4c9a;
          puVar4 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc0))();
          puStack_40 = (undefined1 *)*puVar4;
          puStack_64 = &uStack_50;
          uStack_68 = 0x5a4cd0;
          uStack_60 = uVar1;
          uStack_5c = unaff_ESI;
          iVar3 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc0))();
          uStack_48 = *(undefined4 *)(iVar3 + 4);
          uStack_68 = 0x5a4ce5;
          piVar5 = (int *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0x10))();
          uStack_68 = *(undefined4 *)((int)param_1 + 0x5c);
          uStack_6c = 0x5a4cf5;
          (**(code **)(*piVar5 + 0xdc))();
          uStack_6c = 0x5a4cff;
          piVar5 = (int *)(**(code **)(**(int **)(iVar2 + 0x5c) + 0x10))();
          uStack_6c = *(undefined4 *)((int)param_1 + 0x5c);
          puStack_70 = (undefined4 *)0x5a4d0f;
          (**(code **)(*piVar5 + 0xd8))();
          uStack_74 = uStack_5c;
          puStack_70 = puStack_58;
          ppuStack_78 = &puStack_64;
          puStack_7c = (undefined4 *)0x5a4d3b;
          puStack_58 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc4))();
          puStack_58 = (undefined4 *)*puStack_58;
          uStack_80 = uStack_68;
          puStack_7c = puStack_64;
          ppuStack_84 = &puStack_70;
          uStack_88 = 0x5a4d71;
          iVar2 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc4))();
          uStack_60 = *(undefined4 *)(iVar2 + 4);
          uStack_88 = uStack_68;
          puVar4 = (undefined4 *)
                   (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc4))(&puStack_7c,uStack_6c);
          uStack_68 = *puVar4;
          iVar2 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc4))
                            (&uStack_88,ppuStack_78,uStack_74);
          SP::cGonzagoPhysics::UpdateHavok(param_1,puStack_7c,ppuStack_78,uStack_74,*(undefined4 *)(iVar2 + 4),'\0');
        }
      }
    }
  }
  return;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __fastcall __thiscall SP::cGonzagoPhysics::UpdateHavok(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if ((0 < iVar1) && (iVar1 < *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2)) {
    piVar2 = *(int **)(param_1 + 0xc);
    piVar3 = *(int **)(*(int *)(param_1 + 0x30) + iVar1 * 4);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)();
      }
      *(int **)(param_1 + 0xc) = piVar3;
      if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005a4ff3. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar2 + 4))();
        return;
      }
    }
  }
  return;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
undefined4 * __fastcall __thiscall SP::cGonzagoPhysics::UpdateHavok(undefined4 *param_1)

{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f6af0;
  param_1[1] = &PTR_LAB_013f6ae0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = DAT_0150f470;
  param_1[10] = DAT_0150f474;
  param_1[0xb] = DAT_0150f478;
  param_1[0xc] = DAT_0150f470;
  param_1[0xd] = DAT_0150f474;
  param_1[0xe] = DAT_0150f478;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  FUN_0093a560(param_1 + 0x20,4,'\0');
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0xffffffff;
  return param_1;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __fastcall __thiscall SP::cGonzagoPhysics::UpdateHavok(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_013f6af0;
  param_1[1] = &PTR_LAB_013f6ae0;
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  FUN_00ae6970(param_1 + 0x1a);
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __fastcall __thiscall SP::cGonzagoPhysics::UpdateHavok(int param_1)

{
  void *this;
  int *this_00;
  uint uVar1;
  int *piVar2;
  
  if ((*(int **)(param_1 + 100) != (int *)0x0) &&
     (this = (void *)(**(code **)(**(int **)(param_1 + 100) + 0xc))(0xd0d22119), this != (void *)0x0
     )) {
    if (*(char *)(param_1 + 0x12) == '\0') {
      SP::cGonzagoPhysics::UpdateHavok(this,(float *)(param_1 + 0x30));
    }
    else {
      SP::cGonzagoPhysics::UpdateHavok((int)this);
    }
    this_00 = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013f6b3c,0);
    if (this_00 != (int *)0x0) {
      this_00[0xc] = 0;
      *this_00 = (int)&PTR_SP::Audio::cListener::Update;
      LOCK();
      this_00[1] = 0;
      UNLOCK();
      *this_00 = (int)&PTR_SP::Audio::cListener::Update;
      this_00[0xe] = 0;
      (**(code **)(*this_00 + 4))();
      this_00[0xc] = -0x6f1f70a0;
      uVar1 = FUN_00458a40((float *)(param_1 + 0x30));
      this_00[2] = uVar1;
      FUN_005726e0(this_00,1,(undefined4 *)((int)this + 8));
      this_00[6] = *(int *)((int)this + 0x4c);
      this_00[8] = (uint)(*(char *)(param_1 + 0x12) != '\0');
      this_00[10] = *(int *)(param_1 + 0xa0);
      piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar2 + 0x14))(this_00[0xc],this_00,0);
                    // WARNING: Could not recover jumptable at 0x005a5a45. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*this_00 + 8))();
      return;
    }
  }
  return;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __fastcall __thiscall SP::cGonzagoPhysics::UpdateHavok(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_SP::Audio::Pixie::ReadSlot;
  param_1[2] = &PTR_SP::Audio::Pixie::ReadSlot;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = DAT_0150f470;
  param_1[8] = DAT_0150f474;
  param_1[9] = DAT_0150f478;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
uint __thiscall __thiscall SP::cGonzagoPhysics::UpdateHavok(void *this,undefined4 param_1,int *param_2)

{
  bool bVar1;
  uint in_EAX;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  
  piVar7 = param_2;
  if (*(char *)((int)this + 0xc) == '\0') {
    return in_EAX & 0xffffff00;
  }
  if (*(char *)((int)this + 0xf) == '\0') {
    iVar2 = param_2[2];
    if (iVar2 == 6) {
      piVar4 = (int *)0x0;
      if (param_2[6] == 1000) {
        pvVar5 = (void *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013f6b3c,0);
        if (pvVar5 == (void *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = FUN_00421c80(pvVar5,0);
        }
        puVar8 = SP::nProcLevelGen::IsLegalLocation(&param_2,piVar7);
        piVar7 = param_2;
        if (param_2 != (int *)0x0) {
          param_2[0xc] = 0x568f4754;
          FUN_005726e0(param_2,0,this);
          piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
          puVar8 = (undefined4 *)(**(code **)(*piVar4 + 0x14))(piVar7[0xc],piVar7,0);
        }
        if (*(int *)((int)this + 0x60) != 0) {
          *(undefined1 *)((int)this + 0xe) = 1;
          *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0x98);
          uVar9 = FUN_0093a5e0((uint *)((int)this + 0x80));
          puVar8 = (undefined4 *)uVar9;
          *(undefined4 **)((int)this + 0x98) = puVar8;
        }
        if (piVar7 != (int *)0x0) {
          puVar8 = (undefined4 *)(**(code **)(*piVar7 + 8))();
        }
        return CONCAT31((int3)((uint)puVar8 >> 8),1);
      }
    }
    else if (iVar2 == 7) {
      piVar4 = (int *)0x0;
      if ((param_2[6] == 1000) && (0.0 < *(float *)((int)this + 0x14))) {
        *(undefined1 *)((int)this + 0xe) = 0;
        iVar2 = SP::cGonzagoPhysics::UpdateHavok((int *)((int)this + 100));
        pvVar5 = (void *)SP::cGonzagoPhysics::UpdateHavok((int *)((int)this + 100));
        if (iVar2 != 0) {
          uVar6 = SP::cGonzagoPhysics::UpdateHavok((int)this);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        uVar6 = 0;
        if (pvVar5 != (void *)0x0) {
          SP::cGonzagoPhysics::UpdateHavok(this);
          uVar6 = SP::cGonzagoPhysics::UpdateHavok(pvVar5,(int)this);
        }
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else {
      piVar4 = (int *)(iVar2 - 10);
      if ((piVar4 == (int *)0x0) && (param_2[3] == 1)) {
        piVar4 = *(int **)((int)this + 0x5c);
        if ((int *)param_2[6] == piVar4) {
          *(undefined1 *)((int)this + 0xd) = 1;
          if (piVar4 != (int *)0x0) {
            piVar4 = (int *)(**(code **)(*piVar4 + 0x10))();
            (**(code **)(*piVar4 + 0xe8))(*(undefined4 *)((int)this + 0x5c));
          }
        }
        else {
          *(undefined1 *)((int)this + 0xd) = 0;
          *(undefined1 *)((int)this + 0xe) = 0;
          *(undefined4 *)((int)this + 0x9c) = 0;
          *(undefined4 *)((int)this + 0x98) = 0;
        }
        iVar2 = SP::cGonzagoPhysics::UpdateHavok((int *)((int)this + 100));
        if (((iVar2 != 0) && (*(char *)(iVar2 + 0xf) != '\0')) && (*(int *)(iVar2 + 0x60) != 0)) {
          piVar4 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          iVar2 = (**(code **)(*piVar4 + 0x18))(param_1,*(undefined4 *)(iVar2 + 0x60),piVar7);
        }
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
    }
  }
  else {
    piVar4 = param_2;
    if ((param_2[2] == 10) && (param_2[3] == 1)) {
      bVar1 = true;
      iVar2 = *(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2;
      if (0 < iVar2) {
        piVar7 = *(int **)((int)this + 0x68);
        iVar3 = iVar2;
        bVar1 = true;
        do {
          if (param_2[6] == *(int *)(*piVar7 + 0x5c)) {
            bVar1 = false;
          }
          piVar7 = piVar7 + 1;
          iVar3 = iVar3 + -1;
          iVar2 = 0;
        } while (iVar3 != 0);
      }
      if ((param_2[6] != *(int *)((int)this + 0x60)) && (bVar1)) {
        (**(code **)(**(int **)((int)this + 0x5c) + 0x7c))(1,1);
        iVar2 = SP::cGonzagoPhysics::UpdateHavok((int)this);
      }
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return (uint)piVar4 & 0xffffff00;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __fastcall __thiscall SP::cGonzagoPhysics::UpdateHavok(int param_1)

{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  this = (int *)(param_1 + 0x68);
  iVar3 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      SP::cGonzagoPhysics::UpdateHavok(*(int *)(*this + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0xe4))();
    iVar2 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x10))();
    if (iVar2 != 0) {
      if (*(int **)(param_1 + 0x60) != (int *)0x0) {
        piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x60) + 0x10))();
        (**(code **)(*piVar1 + 0xe0))(*(undefined4 *)(param_1 + 0x60));
      }
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x10))();
      (**(code **)(*piVar1 + 0xe0))(*(undefined4 *)(param_1 + 0x5c));
    }
  }
  piVar1 = *(int **)(param_1 + 0x5c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x4c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x50);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x60);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  SP::cThumbnailManager::Shutdown(this,(int *)*this,*(int **)(param_1 + 0x6c));
  return;
}

// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
// [PDB] SP::cGonzagoPhysics::UpdateHavok - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; unsigned int)
void __fastcall __thiscall SP::cGonzagoPhysics::UpdateHavok(int param_1)

{
  int *this;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0x30);
  iVar1 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      SP::cGonzagoPhysics::UpdateHavok(*(int *)(*this + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  SP::cThumbnailManager::Shutdown(this,(int *)*this,*(int **)(param_1 + 0x34));
  return;
}

// [PDB] SP::cGonzagoPhysics::DrawHavokDebugInfo - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; void)
// [PDB] SP::cGonzagoPhysics::DrawHavokDebugInfo - see headers/SP/cGonzagoPhysics.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoPhysics *; void)
undefined4 * __thiscall __thiscall SP::cGonzagoPhysics::DrawHavokDebugInfo(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::Pixie::ReadSlot;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f6cec;
  SP::cGonzagoPhysics::DrawHavokDebugInfo(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

