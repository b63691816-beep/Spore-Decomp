











// [PDB] SP::cCheatObject::GetClassId - see headers/SP/cCheatObject.h
// [PDB] authentic signature: thiscall EA::COM::ClassId (this: const SP::cCheatObject *; void)
// [PDB] SP::cCheatObject::GetClassId - see headers/SP/cCheatObject.h
// [PDB] authentic signature: thiscall EA::COM::ClassId (this: const SP::cCheatObject *; void)
EA::COM::ClassId __cdecl __thiscall SP::cCheatObject::GetClassId(const SP::cCheatObject *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = (void *)SP::cMeshSimplifier::Simplify(0x20,&DAT_013ebc58,0);
  local_4 = 0;
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_006bbc90(pvVar1,param_1);
  }
  local_4 = 0xffffffff;
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  pvVar1 = (void *)0x0;
  (**(code **)(*piVar3 + 0x14))(0x411e1e8d,puVar2);
  ExceptionList = pvVar1;
  return;
}




// [PDB] SP::`anonymous namespace'::sShowTribeMotiveMenu
// [PDB] authentic signature: near_c void (SP::cCheatObject *)
// [PDB] SP::`anonymous namespace'::sShowTribeMotiveMenu
// [PDB] authentic signature: near_c void (SP::cCheatObject *)
void __cdecl __thiscall SP::_anonymous_namespace_::sShowTribeMotiveMenu(SP::cCheatObject *param_1)

{
  void *_Src;
  int *piVar1;
  short *psVar2;
  LPCWSTR *ppWVar3;
  undefined4 *puVar4;
  undefined4 *this;
  LPCWSTR pWVar5;
  int unaff_ESI;
  int iVar6;
  LPCWSTR pWStack_4c;
  LPCWSTR pWStack_48;
  undefined4 uStack_44;
  int iStack_40;
  void *pvStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int local_2c [4];
  int iStack_1c;
  void *pvStack_18;
  int iStack_14;
  undefined1 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c84c;
  pvStack_c = ExceptionList;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  ExceptionList = &pvStack_c;
  cSPBoundingBox::Transform(local_2c,param_1);
  local_4 = 0;
  piVar1 = (int *)SP::StreamableReadFunc_cSPColorRGB();
  psVar2 = (short *)(**(code **)(*piVar1 + 0x28))();
  pvStack_3c = (void *)0x0;
  iStack_38 = 0;
  uStack_34 = 0;
  cSPBoundingBox::Transform(&pvStack_3c,psVar2);
  _Src = pvStack_3c;
  iVar6 = iStack_38 - (int)pvStack_3c >> 1;
  local_4._0_1_ = 1;
  pWStack_4c = (LPCWSTR)0x0;
  pWStack_48 = (LPCWSTR)0x0;
  uStack_44 = 0;
  FUN_00429760(&pWStack_4c,iVar6 + 1);
  pWVar5 = pWStack_4c;
  memcpy(pWStack_4c,_Src,iVar6 * 2);
  pWStack_48 = pWVar5 + iVar6;
  *pWStack_48 = L'\0';
  local_4._0_1_ = 2;
  FUN_00932ae0(pWVar5);
  ppWVar3 = (LPCWSTR *)FUN_00688f00(&iStack_1c,(int *)&pWStack_4c,local_2c);
  local_4._0_1_ = 3;
  if (ppWVar3 != &pWStack_4c) {
    FUN_00423650(&pWStack_4c,*ppWVar3,ppWVar3[1]);
    pWVar5 = pWStack_4c;
  }
  local_4._0_1_ = 2;
  if ((2 < (int)(iStack_14 - iStack_1c & 0xfffffffeU)) && (iStack_1c != 0)) {
    SP::cMeshSimplifier::Simplify(iStack_1c);
  }
  FUN_00931fd0(pWVar5);
  puVar4 = SP::cUFOLocomotion::UpdateIdleHover(0x388,"Simulator",0);
  local_4._0_1_ = 4;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = SP::nSpaceCheats::cCommandSpace::Execute(puVar4,(short *)0x0,0);
  }
  local_4._0_1_ = 2;
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)puVar4[1])();
  }
  local_4._0_1_ = 5;
  this = SP::cUFOLocomotion::UpdateIdleHover(0x24,"Simulator",0);
  local_4._0_1_ = 6;
  if (this == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_0069fa60(this,(int)puVar4);
  }
  local_4 = CONCAT31(local_4._1_3_,5);
  (**(code **)(piVar1[1] + 4))();
  (**(code **)(piVar1[1] + 0x2c))(pWVar5);
  (**(code **)(*piVar1 + 0x3c))(0,1);
  uStack_10 = 2;
  if (unaff_ESI != 0) {
    (**(code **)(*(int *)(unaff_ESI + 4) + 4))();
  }
  if ((2 < (int)((int)this - (int)pWVar5 & 0xfffffffeU)) && (pWVar5 != (LPCWSTR)0x0)) {
    SP::cMeshSimplifier::Simplify((int)pWVar5);
  }
  if ((2 < (int)(iStack_40 - (int)pWStack_48 & 0xfffffffeU)) && (pWStack_48 != (LPCWSTR)0x0)) {
    SP::cMeshSimplifier::Simplify((int)pWStack_48);
  }
  if ((2 < (int)(iStack_30 - iStack_38 & 0xfffffffeU)) && (iStack_38 != 0)) {
    SP::cMeshSimplifier::Simplify(iStack_38);
  }
  ExceptionList = pvStack_18;
  return piVar1;
}


// [PDB] SP::cCheatObjectManager::InitGonzagoSubsystem - see headers/SP/cCheatObjectManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCheatObjectManager *; void)
// [PDB] SP::cCheatObjectManager::InitGonzagoSubsystem - see headers/SP/cCheatObjectManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCheatObjectManager *; void)
void __thiscall SP::cCheatObjectManager::InitGonzagoSubsystem(SP::cCheatObjectManager * pThis)

{
  return;
}




// [PDB] SP::cCheatObjectManager::ShutdownGonzagoSubsystem - see headers/SP/cCheatObjectManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCheatObjectManager *; void)
// [PDB] SP::cCheatObjectManager::ShutdownGonzagoSubsystem - see headers/SP/cCheatObjectManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCheatObjectManager *; void)
void __thiscall SP::cCheatObjectManager::ShutdownGonzagoSubsystem(SP::cCheatObjectManager * pThis)

{
  return DAT_015ff660;
}




// [PDB] SP::`anonymous namespace'::sSetCreatureMotives<eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> const >
// [PDB] authentic signature: near_c void (const eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> *, int, int)
// [PDB] SP::`anonymous namespace'::sSetCreatureMotives<eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> const >
// [PDB] authentic signature: near_c void (const eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> *, int, int)
void __thiscall __thiscall SP::_anonymous_namespace_::sSetCreatureMotives_eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_const(const eastl::vector<EA::AutoRefCount<SP::cSPCreatureCitizen>,eastl::sp_vector_allocator> *this, int param_1, int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
  int *local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = DAT_015ff660;
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  local_10 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((DAT_015ff660 != (int *)0x0) &&
     (ExceptionList = &pvStack_c,
     cVar2 = (**(code **)(*(int *)this + 0x24))(param_1,&param_1,&local_10), cVar2 != '\0')) {
    piVar4 = local_10;
    pvVar5 = param_2;
    uVar3 = (**(code **)(*piVar1 + 0x54))(param_1);
    local_10 = (int *)0xffffffff;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
    ExceptionList = pvVar5;
    return uVar3;
  }
  local_4 = 0xffffffff;
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))();
  }
  ExceptionList = pvStack_c;
  return 2;
}


// [PDB] rw::math::fpu::Matrix44Template<float,0>::Set - see headers/rw/math/fpu/Matrix44Template_float_0_.h
// [PDB] authentic signature: thiscall void (this: rw::math::fpu::Matrix44Template<float,0> *; float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float)
// [PDB] rw::math::fpu::Matrix44Template<float,0>::Set - see headers/rw/math/fpu/Matrix44Template_float_0_.h
// [PDB] authentic signature: thiscall void (this: rw::math::fpu::Matrix44Template<float,0> *; float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float)
undefined4 __fastcall rw::math::fpu::Matrix44Template_float_0_::Set(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*param_1 + 0x18))();
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    param_1[0xe] = 0;
    uVar2 = (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0xf];
  if (piVar1 != (int *)0x0) {
    param_1[0xf] = 0;
    uVar2 = (**(code **)(*piVar1 + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    uVar2 = (**(code **)(*(int *)param_1[0x10] + 0x14))();
    piVar1 = (int *)param_1[0x10];
    if (piVar1 != (int *)0x0) {
      param_1[0x10] = 0;
      uVar2 = (**(code **)(*piVar1 + 4))();
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


// [PDB] SP::sMaxOutVehicleCheat
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::sMaxOutVehicleCheat
// [PDB] authentic signature: near_c void (void)
void __thiscall __thiscall SP::sMaxOutVehicleCheat(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (*(int *)((int)this + 0x20) != 0) {
    piVar2 = FUN_009215c0((undefined4 *)((int)this + 0x10));
    iVar1 = piVar2[4] + 1;
  }
  (**(code **)(*(int *)this + 0x20))(iVar1,param_1);
  return;
}


// [PDB] rw::math::fpu::Matrix44Template<float,0>::Matrix44Template<float,0> - see headers/rw/math/fpu/Matrix44Template_float_0_.h
// [PDB] authentic signature: thiscall void (this: rw::math::fpu::Matrix44Template<float,0> *; float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float)
// [PDB] rw::math::fpu::Matrix44Template<float,0>::Matrix44Template<float,0> - see headers/rw/math/fpu/Matrix44Template_float_0_.h
// [PDB] authentic signature: thiscall void (this: rw::math::fpu::Matrix44Template<float,0> *; float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float)
undefined4 * __thiscall rw::math::fpu::Matrix44Template_float_0_::Matrix44Template_float_0(void *this,byte param_1)

{
  FUN_00689810(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] rw::math::fpu::Matrix44Template<float,0>::Matrix44Template<float,0> - see headers/rw/math/fpu/Matrix44Template_float_0_.h
// [PDB] authentic signature: thiscall void (this: rw::math::fpu::Matrix44Template<float,0> *; float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float)
// [PDB] rw::math::fpu::Matrix44Template<float,0>::Matrix44Template<float,0> - see headers/rw/math/fpu/Matrix44Template_float_0_.h
// [PDB] authentic signature: thiscall void (this: rw::math::fpu::Matrix44Template<float,0> *; float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float)
void __fastcall rw::math::fpu::Matrix44Template_float_0_::Matrix44Template_float_0(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014032e8;
  param_1[1] = &PTR_LAB_014032e4;
  param_1[10] = 0;
  param_1[4] = &PTR_FUN_014032cc;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}


// [PDB] rw::math::fpu::Matrix44FromQuaternion<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::Matrix44Template<float,0> (const rw::math::fpu::QuaternionTemplate<float,0> *)
// [PDB] rw::math::fpu::Matrix44FromQuaternion<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::Matrix44Template<float,0> (const rw::math::fpu::QuaternionTemplate<float,0> *)
void * __thiscall rw::math::fpu::Matrix44FromQuaternion_float_0(void *this,undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c988;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined2 *)((int)this + 0x10) = 0xb;
  local_4 = 0;
  *(undefined2 *)((int)this + 0x12) = 0x13;
  eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(this,param_1);
  ExceptionList = local_c;
  return this;
}


// [PDB] SP::`anonymous namespace'::sDoCheatObjectMenuItem
// [PDB] authentic signature: near_c void (SP::cCheatObject *, int)
// [PDB] SP::`anonymous namespace'::sDoCheatObjectMenuItem
// [PDB] authentic signature: near_c void (SP::cCheatObject *, int)
void __fastcall __thiscall SP::_anonymous_namespace_::sDoCheatObjectMenuItem(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((2 < (int)(*(int *)(param_1 + 0x1c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


// [PDB] SP::`anonymous namespace'::sDoCheatObjectMenuItem
// [PDB] authentic signature: near_c void (SP::cCheatObject *, int)
// [PDB] SP::`anonymous namespace'::sDoCheatObjectMenuItem
// [PDB] authentic signature: near_c void (SP::cCheatObject *, int)
void __thiscall __thiscall SP::_anonymous_namespace_::sDoCheatObjectMenuItem(SP::cCheatObject *this, int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort **ppuVar3;
  int iVar4;
  int *piVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *local_8;
  int *local_4;
  
  puVar2 = param_1;
  piVar5 = *(int **)((int)this + 0xc);
  local_4 = (int *)((int)this + 8);
  if (piVar5 != (int *)((int)this + 8)) {
    do {
      uVar1 = *puVar2;
      puVar7 = puVar2;
      while (uVar1 != 0) {
        puVar7 = puVar7 + 1;
        uVar1 = *puVar7;
      }
      puVar6 = (ushort *)(piVar5[7] - piVar5[6] >> 1);
      puVar7 = (ushort *)(((int)puVar7 - (int)puVar2 >> 1) * 2 >> 1);
      local_8 = puVar6;
      ppuVar3 = &param_1;
      if ((int)puVar6 <= (int)puVar7) {
        ppuVar3 = &local_8;
      }
      param_1 = puVar7;
      iVar4 = FUN_00572930((ushort *)piVar5[6],puVar2,(int)*ppuVar3);
      if (((iVar4 == 0) && ((int)puVar7 <= (int)puVar6)) && ((int)puVar6 <= (int)puVar7)) {
        return piVar5[5];
      }
      piVar5 = FUN_00921580(piVar5);
    } while (piVar5 != local_4);
  }
  return 0;
}


// [PDB] SP::Matrix4FromQuaternion
// [PDB] authentic signature: near_c cSPMatrix4 (const cSPQuaternion *)
// [PDB] SP::Matrix4FromQuaternion
// [PDB] authentic signature: near_c cSPMatrix4 (const cSPQuaternion *)
void __thiscall SP::Matrix4FromQuaternion(undefined4 *param_1,undefined4 *param_2)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  
  if (param_2 != param_1) {
    FUN_00423650(param_2,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  psVar2 = (short *)param_1[1];
  psVar3 = (short *)*param_1;
  if (((int)psVar2 - (int)psVar3 >> 1 != 0) && (psVar1 = psVar3, psVar3 != psVar2)) {
    do {
      if (*psVar1 == 1) break;
      psVar1 = psVar1 + 1;
    } while (psVar1 != psVar2);
    if ((psVar1 != psVar2) && ((int)psVar1 - (int)psVar3 >> 1 == 0)) {
      psVar1 = psVar3;
      if (psVar3 == psVar2) {
        return;
      }
      do {
        if (*psVar1 == 9) break;
        psVar1 = psVar1 + 1;
      } while (psVar1 != psVar2);
      if (psVar1 == psVar2) {
        return;
      }
      if ((int)psVar1 - (int)psVar3 >> 1 == -1) {
        return;
      }
    }
  }
  psVar2 = (short *)&DAT_01403308;
  do {
    psVar3 = psVar2;
    psVar2 = psVar3 + 1;
  } while (*psVar2 != 0);
  FUN_005f7da0(param_2,(void *)*param_2,&DAT_01403308,
               (uint)(&DAT_01403308 + ((int)(psVar3 + -0xa01983) >> 1) * 2));
  psVar2 = (short *)&DAT_01403308;
  do {
    psVar3 = psVar2;
    psVar2 = psVar3 + 1;
  } while (*psVar2 != 0);
  FUN_00429580(param_2,(undefined2 *)&DAT_01403308,
               (undefined2 *)(&DAT_01403308 + ((int)(psVar3 + -0xa01983) >> 1) * 2));
  return;
}


// [PDB] SP::sCreateCheatObject
// [PDB] authentic signature: near_c void (SP::cSpatialObject *)
// [PDB] SP::sCreateCheatObject
// [PDB] authentic signature: near_c void (SP::cSpatialObject *)
int * __thiscall __thiscall SP::sCreateCheatObject(void *this,int param_1)

{
  undefined *local_1c;
  undefined *local_18;
  undefined2 *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9d0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cTribeInputStrategy::HandleMessage(this,param_1);
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bae;
  local_4 = 1;
  FUN_00555c40(*(undefined4 **)this,param_1,&local_1c);
  *(int *)((int)this + 4) = param_1 * 0x10 + *(int *)this;
  ExceptionList = local_c;
  return this;
}


// [PDB] SP::sCreateCheatObject
// [PDB] authentic signature: near_c void (SP::cSpatialObject *)
// [PDB] SP::sCreateCheatObject
// [PDB] authentic signature: near_c void (SP::cSpatialObject *)
void __fastcall __thiscall SP::sCreateCheatObject(SP::cSpatialObject *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x13) && (sVar1 != 0x10)) {
    puVar2 = FUN_0068a2e0();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined4 *)*param_1;
  }
  return (undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
}


// [PDB] SP::cCheatObjectManager::CreateCheatObjects - see headers/SP/cCheatObjectManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCheatObjectManager *; void)
// [PDB] SP::cCheatObjectManager::CreateCheatObjects - see headers/SP/cCheatObjectManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCheatObjectManager *; void)
void __fastcall __thiscall SP::cCheatObjectManager::CreateCheatObjects(SP::cCheatObjectManager *param_1)

{
  FUN_0068a0f0(*(undefined4 **)(param_1 + 0xc));
  return;
}




