// [PDB] SP::cCityWalls::SetStampApplied - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; void)
// [PDB] SP::cCityWalls::SetStampApplied - see headers/SP/cCityWalls.h
// [PDB] authentic signature: thiscall void (this: SP::cCityWalls *; void)
void __fastcall __thiscall SP::cCityWalls::SetStampApplied(SP::cCityWalls *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ca6e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01403354;
  param_1[1] = &PTR_LAB_01403350;
  local_4 = 2;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  FUN_0084aad0((int *)param_1[3],(int *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}










// [PDB] SP::GetCaptureReductionFactor
// [PDB] authentic signature: near_c float (void)
// [PDB] SP::GetCaptureReductionFactor
// [PDB] authentic signature: near_c float (void)
undefined4 __thiscall __thiscall SP::GetCaptureReductionFactor(void *this,int *param_1,void *param_2)

{
  uint uVar1;
  void *_Src;
  size_t _Size;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined *_Dst;
  void *unaff_EBX;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int *unaff_retaddr;
  undefined2 *puStack_44;
  undefined2 *local_40;
  undefined *local_3c;
  undefined2 *local_38;
  undefined *puStack_34;
  undefined2 *puStack_30;
  undefined2 *puStack_2c;
  undefined4 *apuStack_24 [4];
  ushort uStack_14;
  short sStack_12;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cad0;
  pvStack_c = ExceptionList;
  puVar6 = (undefined2 *)&_Src_01667bac;
  local_40 = (undefined2 *)&_Src_01667bac;
  local_3c = &_Src_01667bac;
  local_38 = &DAT_01667bae;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00429520(param_2,0);
  puVar2 = (undefined2 *)(**(code **)(*param_1 + 0x38))();
  puVar5 = &DAT_01667bae;
  puStack_44 = puVar2;
  if (puVar2 != (undefined2 *)0xffffffff) {
    do {
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x18))(puVar2);
      sStack_12 = 0x13;
      puStack_8._0_1_ = 1;
      uStack_14 = 0xb;
      eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(apuStack_24,puVar3);
      puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,2);
      if ((sStack_12 == 0x13) || (sStack_12 == 0x10)) {
        puVar3 = apuStack_24[0];
        if ((uStack_14 & 0x30) == 0) {
          puVar3 = (undefined4 *)(-(uint)(sStack_12 != 0) & (uint)apuStack_24);
        }
      }
      else {
        if ((_DAT_015ff8dc & 1) == 0) {
          _DAT_015ff8dc = _DAT_015ff8dc | 1;
          DAT_015ff8cc = &_Src_01667bac;
          DAT_015ff8d0 = &_Src_01667bac;
          DAT_015ff8d4 = &DAT_01667bae;
          _atexit((_func_4879 *)&LAB_013beb80);
        }
        puVar3 = &DAT_015ff8cc;
      }
      _Src = (void *)*puVar3;
      iVar4 = puVar3[1] - (int)_Src >> 1;
      uVar1 = iVar4 + 1;
      if (uVar1 < 2) {
        _Dst = &_Src_01667bac;
        puVar2 = &DAT_01667bae;
      }
      else {
        uVar1 = uVar1 * 2;
        _Dst = (undefined *)SP::cMeshSimplifier::Simplify(uVar1,&DAT_013ebc58,0);
        puVar2 = (undefined2 *)(_Dst + uVar1);
      }
      _Size = iVar4 * 2;
      puStack_34 = _Dst;
      puStack_2c = puVar2;
      memcpy(_Dst,_Src,_Size);
      puStack_30 = (undefined2 *)(_Dst + _Size);
      *puStack_30 = 0;
      puStack_8._0_1_ = 3;
      FUN_00423650(&puStack_44,_Dst,puStack_30);
      puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,2);
      if ((2 < (int)((int)puVar2 - (int)_Dst & 0xfffffffeU)) && (_Dst != (undefined *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)_Dst);
      }
      SP::Matrix4FromQuaternion(&puStack_44,&puStack_44);
      if (unaff_EBX != this) {
        SP::_anonymous_namespace_::sCalculateOrientation(param_1,0x20);
      }
      puVar6 = puStack_44;
      FUN_00429580(param_1,puStack_44,local_40);
      puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
      if ((uStack_14 & 4) != 0) {
        SP::cSPUISpace::HandleMessage(apuStack_24,'\0');
      }
      puVar2 = (undefined2 *)(**(code **)(*unaff_retaddr + 0x3c))(unaff_EBX);
    } while (puVar2 != (undefined2 *)0xffffffff);
    puVar2 = (undefined2 *)0xffffffff;
    puVar5 = local_38;
  }
  if ((2 < (int)((int)puVar5 - (int)puVar6 & 0xfffffffeU)) && (puVar6 != (undefined2 *)0x0)) {
    puVar2 = (undefined2 *)SP::cMeshSimplifier::Simplify((int)puVar6);
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}


// [PDB] SP::cCity::GetTrackingList - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall const eastl::vector<EA::AutoRefCount<SP::cCombatant>,eastl::sp_vector_allocator> * (this: SP::cCity *; void)
// [PDB] SP::cCity::GetTrackingList - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall const eastl::vector<EA::AutoRefCount<SP::cCombatant>,eastl::sp_vector_allocator> * (this: SP::cCity *; void)
const eastl::vector<EA::AutoRefCount<SP::cCombatant>,eastl::sp_vector_allocator> * __fastcall __thiscall SP::cCity::GetTrackingList(SP::cCity *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120cafa;
  pvStack_c = ExceptionList;
  piVar2 = *(int **)(param_1 + 0x38);
  ExceptionList = &pvStack_c;
  if (piVar2 == (int *)0x0) {
    ExceptionList = &pvStack_c;
    piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x3c,"App/cCommandParameterSet",0);
    if (piVar2 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar2[1] = (int)&PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
      piVar2[2] = 0;
      *piVar2 = (int)&PTR_EA::Audio::Eapd::random_new;
      piVar2[1] = (int)&PTR_LAB_0140330c;
      piVar4 = piVar2 + 4;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0;
      *piVar4 = (int)piVar4;
      piVar2[5] = (int)piVar4;
      piVar2[6] = 0;
      *(undefined1 *)(piVar2 + 7) = 0;
      piVar2[8] = 0;
      *(undefined2 *)(piVar2 + 0xe) = 0;
      *(undefined2 *)((int)piVar2 + 0x3a) = 0;
      piVar4 = piVar2;
    }
    piVar1 = *(int **)(param_1 + 0x38);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        piVar2 = (int *)(**(code **)*piVar4)();
      }
      *(int **)(param_1 + 0x38) = piVar4;
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 4))();
      }
    }
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x3c,"App/cCommandParameterSet",0);
    if (piVar2 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar2[1] = (int)&PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
      piVar2[2] = 0;
      *piVar2 = (int)&PTR_EA::Audio::Eapd::random_new;
      piVar2[1] = (int)&PTR_LAB_0140330c;
      piVar4 = piVar2 + 4;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0;
      *piVar4 = (int)piVar4;
      piVar2[5] = (int)piVar4;
      piVar2[6] = 0;
      *(undefined1 *)(piVar2 + 7) = 0;
      piVar2[8] = 0;
      *(undefined2 *)(piVar2 + 0xe) = 0;
      *(undefined2 *)((int)piVar2 + 0x3a) = 0;
      piVar4 = piVar2;
    }
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        piVar2 = (int *)(**(code **)*piVar4)();
      }
      *(int **)(param_1 + 0x3c) = piVar4;
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 4))();
      }
    }
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x24,"App/cStringCommandGenerator",0);
    uStack_4 = 0;
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = SP::cCity::AsInterface(puVar3);
    }
    piVar4 = *(int **)(param_1 + 0x40);
    uStack_4 = 0xffffffff;
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)(param_1 + 0x40) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0x10))();
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}




// [PDB] EA::AutoRefCount<SP::cCityTerritory>::AutoRefCount<SP::cCityTerritory> - see headers/EA/AutoRefCount_SP__cCityTerritory_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cCityTerritory> *; void)
// [PDB] EA::AutoRefCount<SP::cCityTerritory>::AutoRefCount<SP::cCityTerritory> - see headers/EA/AutoRefCount_SP__cCityTerritory_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cCityTerritory> *; void)
void __thiscall EA::AutoRefCount_SP::cCityTerritory_::AutoRefCount_SP::cCityTerritory(void *this,undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar2 = FUN_00921580(param_2);
  FUN_00921880(param_2,(int *)((int)this + 4));
  iVar1 = param_2[10];
  if ((2 < (int)(param_2[0xc] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_2[6];
  if ((2 < (int)(param_2[8] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cMeshSimplifier::Simplify((int)param_2);
  *param_1 = piVar2;
  return;
}


// [PDB] EA::AutoRefCount<SP::cBuilding>::AutoRefCount<SP::cBuilding> - see headers/EA/AutoRefCount_SP__cBuilding_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cBuilding> *; SP::cBuilding *)
// [PDB] EA::AutoRefCount<SP::cBuilding>::AutoRefCount<SP::cBuilding> - see headers/EA/AutoRefCount_SP__cBuilding_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cBuilding> *; SP::cBuilding *)
void EA::AutoRefCount_SP::cBuilding_::AutoRefCount_SP::cBuilding(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    EA::AutoRefCount_SP::cBuilding_::AutoRefCount_SP::cBuilding((undefined4 *)*param_1);
    iVar1 = param_1[10];
    puVar2 = (undefined4 *)param_1[1];
    if ((2 < (int)(param_1[0xc] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = param_1[6];
    if ((2 < (int)(param_1[8] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar2;
  }
  return;
}


// [PDB] spstl::iterator_range<eastl::vector<EA::AutoRefCount<SP::cVehicle>,eastl::sp_vector_allocator>,0>::operator++ - see headers/spstl/iterator_range_eastl__vector_EA__AutoRefCount_SP__cVehicle__eastl__sp_vector_allocator__0_.h
// [PDB] authentic signature: thiscall spstl::iterator_range<eastl::vector<EA::AutoRefCount<SP::cVehicle>,eastl::sp_vector_allocator>,0> * (this: spstl::iterator_range<eastl::vector<EA::AutoRefCount<SP::cVehicle>,eastl::sp_vector_allocator>,0> *; void)
// [PDB] spstl::iterator_range<eastl::vector<EA::AutoRefCount<SP::cVehicle>,eastl::sp_vector_allocator>,0>::operator++ - see headers/spstl/iterator_range_eastl__vector_EA__AutoRefCount_SP__cVehicle__eastl__sp_vector_allocator__0_.h
// [PDB] authentic signature: thiscall spstl::iterator_range<eastl::vector<EA::AutoRefCount<SP::cVehicle>,eastl::sp_vector_allocator>,0> * (this: spstl::iterator_range<eastl::vector<EA::AutoRefCount<SP::cVehicle>,eastl::sp_vector_allocator>,0> *; void)
undefined4 * __thiscall spstl::iterator_range_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_0_::operator(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_8 [2];
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_0068bc14;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_0068a250(puVar3);
  }
  else {
    piVar4 = FUN_00921580(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_0068bc14:
      FUN_0068a600(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_0068a520(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_0068a250(param_3);
    param_3 = (uint *)0x0;
  }
  FUN_009216a0(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}


// [PDB] eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator>::back - see headers/eastl/vector_SP__cLaneInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cLaneInfo * (this: eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator>::back - see headers/eastl/vector_SP__cLaneInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cLaneInfo * (this: eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator> *; void)
SP::cLaneInfo * __fastcall eastl::vector_SP::cLaneInfo_eastl::sp_vector_allocator_::back(eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator> *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0120cb84;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01403410;
  local_4 = 4;
  SP::MergeMaterialSubsets((undefined4 *)param_1[0xe]);
  local_4._0_1_ = 3;
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  local_4._0_1_ = 2;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  local_4._0_1_ = 1;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  local_4 = (uint)local_4._1_3_ << 8;
  EA::AutoRefCount_SP::cBuilding_::AutoRefCount_SP::cBuilding((undefined4 *)param_1[4]);
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cOrnament>,eastl::sp_vector_allocator>::back - see headers/eastl/vector_EA__AutoRefCount_SP__cOrnament__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cOrnament> * (this: eastl::vector<EA::AutoRefCount<SP::cOrnament>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cOrnament>,eastl::sp_vector_allocator>::back - see headers/eastl/vector_EA__AutoRefCount_SP__cOrnament__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cOrnament> * (this: eastl::vector<EA::AutoRefCount<SP::cOrnament>,eastl::sp_vector_allocator> *; void)
EA::AutoRefCount<SP::cOrnament> * __fastcall eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator_::back(eastl::vector<EA::AutoRefCount<SP::cOrnament>,eastl::sp_vector_allocator> *param_1)

{
  int *piVar1;
  
  EA::AutoRefCount_SP::cBuilding_::AutoRefCount_SP::cBuilding((undefined4 *)param_1[4]);
  piVar1 = param_1 + 2;
  *piVar1 = (int)piVar1;
  param_1[3] = (int)piVar1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  (**(code **)(*param_1 + 0x4c))(0);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 0x14))();
    piVar1 = (int *)param_1[9];
    if (piVar1 != (int *)0x0) {
      param_1[9] = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 0x14))();
    piVar1 = (int *)param_1[10];
    if (piVar1 != (int *)0x0) {
      param_1[10] = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  for (piVar1 = (int *)param_1[0xd]; piVar1 != param_1 + 0xc; piVar1 = FUN_00921580(piVar1)) {
  }
  SP::MergeMaterialSubsets((undefined4 *)param_1[0xe]);
  piVar1 = param_1 + 0xc;
  param_1[0xd] = (int)piVar1;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  *piVar1 = (int)piVar1;
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator>::empty - see headers/eastl/vector_EA__AutoRefCount_SP__cSPSpaceToolData__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::vector<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator>::empty - see headers/eastl/vector_EA__AutoRefCount_SP__cSPSpaceToolData__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall bool8 (this: const eastl::vector<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator> *; void)
int * __thiscall eastl::vector_EA::AutoRefCount_SP::cSPSpaceToolData_eastl::sp_vector_allocator_::empty(void *this,uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 local_38 [4];
  ushort local_28;
  undefined2 local_26;
  uint local_24;
  undefined1 local_20 [16];
  ushort local_10;
  undefined2 local_e;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0120d6e0;
  local_c = ExceptionList;
  puVar1 = (uint *)((int)this + 4);
  puVar4 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar2 = *(uint **)((int)this + 0xc);
    do {
      if (puVar2[4] < *param_1) {
        puVar3 = (uint *)*puVar2;
      }
      else {
        puVar3 = (uint *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (uint *)0x0);
  }
  if ((puVar4 == puVar1) || (*param_1 < puVar4[4])) {
    local_28 = 0;
    local_26 = 0;
    local_24 = *param_1;
    local_4 = 0;
    local_10 = 0;
    local_e = 0;
    ExceptionList = &local_c;
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(local_20,local_38);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    local_4._0_1_ = 1;
    spstl::iterator_range_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator_0_::operator(this,&param_1,(int *)puVar4,&local_24);
    puVar4 = param_1;
    local_4 = (uint)local_4._1_3_ << 8;
    if ((local_10 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_20,'\0');
    }
    local_4 = 0xffffffff;
    if ((local_28 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(local_38,'\0');
    }
  }
  ExceptionList = local_c;
  return (int *)(puVar4 + 5);
}


// [PDB] eastl::for_each<EA::AutoRefCount<SP::cBuilding> *,void (__cdecl*)(SP::cGameData *)>
// [PDB] authentic signature: near_c void (__near_c *)(SP::cGameData *) (EA::AutoRefCount<SP::cBuilding> *, EA::AutoRefCount<SP::cBuilding> *, void (__near_c *)(SP::cGameData *))
// [PDB] eastl::for_each<EA::AutoRefCount<SP::cBuilding> *,void (__cdecl*)(SP::cGameData *)>
// [PDB] authentic signature: near_c void (__near_c *)(SP::cGameData *) (EA::AutoRefCount<SP::cBuilding> *, EA::AutoRefCount<SP::cBuilding> *, void (__near_c *)(SP::cGameData *))
undefined4 * __thiscall eastl::for_each_EA::AutoRefCount_SP::cBuilding_void_cdecl_SP::cGameData(void *this,byte param_1)

{
  eastl::vector_SP::cLaneInfo_eastl::sp_vector_allocator_::back(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] EA::AutoRefCount<SP::cOrnament>::AutoRefCount<SP::cOrnament> - see headers/EA/AutoRefCount_SP__cOrnament_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cOrnament> *; const EA::AutoRefCount<SP::cOrnament> *)
// [PDB] EA::AutoRefCount<SP::cOrnament>::AutoRefCount<SP::cOrnament> - see headers/EA/AutoRefCount_SP__cOrnament_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cOrnament> *; const EA::AutoRefCount<SP::cOrnament> *)
void __thiscall EA::AutoRefCount_SP::cOrnament_::AutoRefCount_SP::cOrnament(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  longlong local_8;
  
  lVar4 = FUN_0068c140((longlong *)&param_1);
  *(undefined4 *)lVar4 = param_1;
  ((undefined4 *)lVar4)[1] = param_2;
  do {
    uVar1 = *(undefined4 *)this;
    uVar2 = *(undefined4 *)((int)this + 4);
    lVar4 = FUN_0068c140((longlong *)&param_1);
    *(undefined4 *)((int)lVar4 + 8) = uVar1;
    *(undefined4 *)((int)lVar4 + 0xc) = uVar2;
    lVar4 = FUN_0068c140((longlong *)&param_1);
    iVar3 = (int)lVar4;
    local_18 = uVar1;
    local_14 = uVar2;
    local_8 = FUN_0068c140((longlong *)&local_18);
    local_c = ((uint)((ulonglong)local_8 >> 0x20) | iVar3 >> 0x1f) + 1;
    LOCK();
    lVar4 = *(longlong *)this;
    if (local_8 == lVar4) {
      *(ulonglong *)this = CONCAT44(local_c,iVar3);
    }
    UNLOCK();
    local_10 = iVar3;
  } while (local_8 != lVar4);
  return;
}


// [PDB] EA::AutoRefCount<SP::cInterCityRoad>::AutoRefCount<SP::cInterCityRoad> - see headers/EA/AutoRefCount_SP__cInterCityRoad_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cInterCityRoad> *; void)
// [PDB] EA::AutoRefCount<SP::cInterCityRoad>::AutoRefCount<SP::cInterCityRoad> - see headers/EA/AutoRefCount_SP__cInterCityRoad_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cInterCityRoad> *; void)
ulonglong __thiscall EA::AutoRefCount_SP::cInterCityRoad_::AutoRefCount_SP::cInterCityRoad(void *this,undefined4 *param_1)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  longlong local_10;
  
  local_30 = *(undefined4 *)((int)this + 8);
  plVar1 = (longlong *)((int)this + 8);
  local_2c = *(undefined4 *)((int)this + 0xc);
  uVar3 = FUN_0068c140((longlong *)&local_30);
  iVar2 = (int)uVar3;
  while( true ) {
    if (iVar2 == 0) {
      return uVar3 & 0xffffffffffffff00;
    }
    lVar4 = FUN_0068c140((longlong *)&local_30);
    local_20 = *(undefined4 *)((int)lVar4 + 8);
    local_1c = *(undefined4 *)((int)lVar4 + 0xc);
    lVar4 = FUN_0068c140((longlong *)&local_20);
    iVar2 = (int)lVar4;
    local_28 = local_30;
    local_24 = local_2c;
    local_10 = FUN_0068c140((longlong *)&local_28);
    local_14 = ((uint)((ulonglong)local_10 >> 0x20) | iVar2 >> 0x1f) + 1;
    LOCK();
    lVar4 = *plVar1;
    if (local_10 == lVar4) {
      *plVar1 = CONCAT44(local_14,iVar2);
    }
    UNLOCK();
    local_18 = iVar2;
    if (local_10 == lVar4) break;
    local_30 = *(undefined4 *)plVar1;
    local_2c = *(undefined4 *)((int)this + 0xc);
    uVar3 = FUN_0068c140((longlong *)&local_30);
    iVar2 = (int)uVar3;
  }
  lVar4 = FUN_0068c140((longlong *)&local_30);
  *param_1 = *(undefined4 *)lVar4;
  param_1[1] = ((undefined4 *)lVar4)[1];
  uVar5 = EA::AutoRefCount_SP::cOrnament_::AutoRefCount_SP::cOrnament(this,local_30,local_2c);
  return CONCAT44((int)((ulonglong)uVar5 >> 0x20),CONCAT31((int3)((ulonglong)uVar5 >> 8),1));
}


// [PDB] eastl::rbtree_iterator<eastl::pair<int const ,float>,eastl::pair<int const ,float> *,eastl::pair<int const ,float> &>::rbtree_iterator<eastl::pair<int const ,float>,eastl::pair<int const ,float> *,eastl::pair<int const ,float> &> - see headers/eastl/rbtree_iterator_eastl__pair_int_const__float__eastl__pair_int_const__float____eastl__pair__08c6ce47.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<int const ,float>,eastl::pair<int const ,float> *,eastl::pair<int const ,float> &> *; const eastl::rbtree_iterator<eastl::pair<int const ,float>,eastl::pair<int const ,float> *,eastl::pair<int const ,float> &> *)
// [PDB] eastl::rbtree_iterator<eastl::pair<int const ,float>,eastl::pair<int const ,float> *,eastl::pair<int const ,float> &>::rbtree_iterator<eastl::pair<int const ,float>,eastl::pair<int const ,float> *,eastl::pair<int const ,float> &> - see headers/eastl/rbtree_iterator_eastl__pair_int_const__float__eastl__pair_int_const__float____eastl__pair__08c6ce47.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<int const ,float>,eastl::pair<int const ,float> *,eastl::pair<int const ,float> &> *; const eastl::rbtree_iterator<eastl::pair<int const ,float>,eastl::pair<int const ,float> *,eastl::pair<int const ,float> &> *)
void __fastcall eastl::rbtree_iterator_eastl::pair_int_const_float_eastl::pair_int_const_float_eastl::pair_int_const_float_::rbtree_iterator_eastl::pair_int_const_float_eastl::pair_int_const_float_eastl::pair_int_const_float(void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar8 = EA::AutoRefCount_SP::cInterCityRoad_::AutoRefCount_SP::cInterCityRoad(param_1,&local_10);
  if ((char)uVar8 != '\0') {
    do {
      puVar1 = *(undefined4 **)((int)param_1 + 0x14);
      if (puVar1 < *(undefined4 **)((int)param_1 + 0x18)) {
        *(undefined4 **)((int)param_1 + 0x14) = puVar1 + 2;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_10;
          puVar1[1] = local_c;
        }
      }
      else {
        FUN_007e1340((void *)((int)param_1 + 0x10),puVar1,&local_10);
      }
      uVar8 = EA::AutoRefCount_SP::cInterCityRoad_::AutoRefCount_SP::cInterCityRoad(param_1,&local_10);
    } while ((char)uVar8 != '\0');
  }
  iVar4 = *(int *)((int)param_1 + 0x24);
  uVar7 = *(uint *)((int)param_1 + 0x28);
  iVar5 = *(int *)((int)param_1 + 0x2c);
  uVar6 = *(uint *)((int)param_1 + 0x30);
  if (DAT_015fd918 != 0) {
    iVar2 = *(int *)(DAT_015fd918 + 0x3c);
    iVar4 = *(int *)(iVar2 + 0x134);
    uVar7 = *(uint *)(iVar2 + 0x138);
    iVar5 = *(int *)(iVar2 + 0x13c);
    uVar6 = *(uint *)(iVar2 + 0x140);
  }
  uVar3 = *(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10) >> 3;
  if ((uVar7 == 0) || (uVar7 = (uVar3 * iVar4) / uVar7 + iVar5, uVar3 < uVar7)) {
    uVar7 = uVar3;
  }
  if (uVar6 < uVar3 - uVar7) {
    uVar7 = uVar3 - uVar6;
  }
  for (; uVar7 != 0; uVar7 = uVar7 - 1) {
    (**(code **)(*(int *)((int)param_1 + 0x14) + -4))
              (*(undefined4 *)(*(int *)((int)param_1 + 0x14) + -8));
    *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x14) + -8;
  }
  return;
}


// [PDB] eastl::vector<SP::cCity::tLinkInfo,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCity::tLinkInfo,eastl::sp_vector_allocator> *; SP::cCity::tLinkInfo *, SP::cCity::tLinkInfo *)
// [PDB] eastl::vector<SP::cCity::tLinkInfo,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_SP__cCity__tLinkInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCity::tLinkInfo,eastl::sp_vector_allocator> *; SP::cCity::tLinkInfo *, SP::cCity::tLinkInfo *)
void __cdecl eastl::vector_SP::cCity::tLinkInfo_eastl::sp_vector_allocator_::DoDestroyValues(eastl::vector<SP::cCity::tLinkInfo,eastl::sp_vector_allocator> *param_1, SP::cCity::tLinkInfo *param_2, SP::cCity::tLinkInfo *param_3)

{
  *(uint *)(param_1 + 8) = (uint)CONCAT11(param_2,param_3) | *(uint *)(param_1 + 8) & 0xffff0000;
  return;
}


// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator>::~VectorBase<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cSPSpaceToolData__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator>::~VectorBase<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cSPSpaceToolData__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator> *; void)
void __cdecl eastl::VectorBase_EA::AutoRefCount_SP::cSPSpaceToolData_eastl::sp_vector_allocator_::_VectorBase_EA::AutoRefCount_SP::cSPSpaceToolData_eastl::sp_vector_allocator(int param_1,int param_2)

{
  *(uint *)(param_1 + 8) =
       *(uint *)(param_1 + 8) ^ (param_2 << 0x18 ^ *(uint *)(param_1 + 8)) & 0x1f000000;
  return;
}


// [PDB] eastl::VectorBase<SP::cCity::tAllegianceInfo,eastl::sp_vector_allocator>::DoFree - see headers/eastl/VectorBase_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cCity::tAllegianceInfo,eastl::sp_vector_allocator> *; SP::cCity::tAllegianceInfo *, unsigned int)
// [PDB] eastl::VectorBase<SP::cCity::tAllegianceInfo,eastl::sp_vector_allocator>::DoFree - see headers/eastl/VectorBase_SP__cCity__tAllegianceInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cCity::tAllegianceInfo,eastl::sp_vector_allocator> *; SP::cCity::tAllegianceInfo *, unsigned int)
void __cdecl eastl::VectorBase_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator_::DoFree(eastl::VectorBase<SP::cCity::tAllegianceInfo,eastl::sp_vector_allocator> *param_1, SP::cCity::tAllegianceInfo *param_2, unsigned int param_3)

{
  if (param_2 != param_1) {
    do {
      param_2 = param_2 + -1;
      if (*param_2 == *param_3) {
        return param_2;
      }
    } while (param_2 != param_1);
  }
  return (short *)0x0;
}


// [PDB] EA::COM::interface_cast<SP::cInterCityRoad *,SP::cGameData>
// [PDB] authentic signature: near_c SP::cInterCityRoad * (const SP::cGameData *)
// [PDB] EA::COM::interface_cast<SP::cInterCityRoad *,SP::cGameData>
// [PDB] authentic signature: near_c SP::cInterCityRoad * (const SP::cGameData *)
char * __cdecl EA::COM::interface_cast_SP::cInterCityRoad_SP::cGameData(char *param_1,char *param_2,char *param_3)

{
  if (param_2 != param_1) {
    do {
      param_2 = param_2 + -1;
      if (*param_2 == *param_3) {
        return param_2;
      }
    } while (param_2 != param_1);
  }
  return (char *)0x0;
}


// [PDB] eastl::find<EA::AutoRefCount<SP::cCombatant> const *,SP::cCombatant *>
// [PDB] authentic signature: near_c const EA::AutoRefCount<SP::cCombatant> * (const EA::AutoRefCount<SP::cCombatant> *, const EA::AutoRefCount<SP::cCombatant> *, SP::cCombatant * *)
// [PDB] eastl::find<EA::AutoRefCount<SP::cCombatant> const *,SP::cCombatant *>
// [PDB] authentic signature: near_c const EA::AutoRefCount<SP::cCombatant> * (const EA::AutoRefCount<SP::cCombatant> *, const EA::AutoRefCount<SP::cCombatant> *, SP::cCombatant * *)
wint_t * __cdecl eastl::find_EA::AutoRefCount_SP::cCombatant_const_SP::cCombatant(wint_t *param_1,wint_t *param_2,char param_3,char param_4)

{
  wint_t *pwVar1;
  int iVar2;
  wint_t *pwVar3;
  wint_t *pwVar4;
  int iVar5;
  
  pwVar3 = param_1;
  pwVar4 = param_2;
  if (param_3 != '\0') {
    do {
      pwVar3 = param_1;
      if (pwVar4 == param_1) break;
      pwVar1 = pwVar4 + -1;
      pwVar3 = pwVar4;
      pwVar4 = pwVar1;
    } while (*pwVar1 != 0x5f);
  }
  if ((int)((int)param_2 - (int)pwVar3 & 0xfffffffeU) < 0x10) {
    return (wint_t *)0x0;
  }
  if ((*pwVar3 == 0x30) && ((pwVar3[1] == 0x78 || (pwVar3[1] == 0x58)))) {
    pwVar3 = pwVar3 + 2;
  }
  else {
    iVar5 = iswctype(*pwVar3,4);
    if (iVar5 == 0) {
      return (wint_t *)0x0;
    }
  }
  iVar5 = 0;
  pwVar4 = pwVar3;
  if (pwVar3 != param_2) {
    do {
      iVar2 = iswctype(*pwVar4,0x80);
      if (iVar2 == 0) {
        return (wint_t *)0x0;
      }
      pwVar4 = pwVar4 + 1;
      iVar5 = iVar5 + 1;
    } while (pwVar4 != param_2);
    if ((iVar5 == 8) || ((iVar5 == 0x10 && (param_4 != '\0')))) {
      return pwVar3;
    }
  }
  return (wint_t *)0x0;
}


// [PDB] EA::AutoRefCount<SP::cBuildingCityHall>::AsPPVoidParam - see headers/EA/AutoRefCount_SP__cBuildingCityHall_.h
// [PDB] authentic signature: thiscall void * * (this: EA::AutoRefCount<SP::cBuildingCityHall> *; void)
// [PDB] EA::AutoRefCount<SP::cBuildingCityHall>::AsPPVoidParam - see headers/EA/AutoRefCount_SP__cBuildingCityHall_.h
// [PDB] authentic signature: thiscall void * * (this: EA::AutoRefCount<SP::cBuildingCityHall> *; void)
void __thiscall EA::AutoRefCount_SP::cBuildingCityHall_::AsPPVoidParam(void *this,uint param_1)

{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 2,&DAT_013ebc58,0);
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


// [PDB] EA::AutoRefCount<SP::cBuilding>::AsPPVoidParam - see headers/EA/AutoRefCount_SP__cBuilding_.h
// [PDB] authentic signature: thiscall void * * (this: EA::AutoRefCount<SP::cBuilding> *; void)
// [PDB] EA::AutoRefCount<SP::cBuilding>::AsPPVoidParam - see headers/EA/AutoRefCount_SP__cBuilding_.h
// [PDB] authentic signature: thiscall void * * (this: EA::AutoRefCount<SP::cBuilding> *; void)
void __thiscall EA::AutoRefCount_SP::cBuilding_::AsPPVoidParam(void *this,void *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  void **ppvVar6;
  void *_Dst;
  size_t sVar7;
  int iVar8;
  void *pvVar9;
  undefined1 *puVar10;
  void *local_8;
  void *local_4;
  
  sVar7 = param_3 - (int)param_2;
  if (sVar7 != 0) {
    local_8 = *(void **)((int)this + 4);
    uVar1 = *(uint *)this;
    bVar3 = (int)(sVar7 + 1) <= *(int *)((int)this + 8) - (int)local_8;
    if ((param_3 < uVar1) || (bVar4 = true, local_8 < param_2)) {
      bVar4 = false;
    }
    if ((bVar3) && (!bVar4)) {
      iVar8 = (int)local_8 - (int)param_1;
      iVar2 = *(int *)((int)this + 4);
      if ((int)sVar7 <= iVar8) {
        memmove((void *)(iVar2 + 1),(void *)((iVar2 - sVar7) + 1),sVar7);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + sVar7;
        memmove((void *)(sVar7 + (int)param_1),param_1,(iVar8 - sVar7) + 1);
        memcpy(param_1,param_2,sVar7);
        return;
      }
      pvVar9 = (void *)(iVar8 + 1 + (int)param_2);
      memmove((void *)(iVar2 + 1),pvVar9,param_3 - (int)pvVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (sVar7 - iVar8);
      memmove(*(void **)((int)this + 4),param_1,(iVar2 - (int)param_1) + 1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar8;
      memcpy(param_1,param_2,(int)pvVar9 - (int)param_2);
      return;
    }
    uVar5 = (*(int *)((int)this + 8) - uVar1) - 1;
    if (bVar3) {
      local_8 = (void *)((int)local_8 + sVar7 + (1 - uVar1));
    }
    else {
      local_4 = (void *)((int)local_8 + (sVar7 - uVar1));
      if (uVar5 < 9) {
        local_8 = (void *)0x8;
      }
      else {
        local_8 = (void *)(uVar5 * 2);
      }
      ppvVar6 = &local_4;
      if (local_4 <= local_8) {
        ppvVar6 = &local_8;
      }
      local_8 = (void *)((int)*ppvVar6 + 1);
    }
    _Dst = (void *)SP::cMeshSimplifier::Simplify((uint)local_8,&DAT_013ebc58,0);
    pvVar9 = *(void **)this;
    local_4 = _Dst;
    memcpy(_Dst,pvVar9,(int)param_1 - (int)pvVar9);
    pvVar9 = (void *)(((int)_Dst - (int)pvVar9) + (int)param_1);
    memcpy(pvVar9,param_2,sVar7);
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar9 = (void *)((int)pvVar9 + (param_3 - (int)param_2));
    memcpy(pvVar9,param_1,sVar7);
    puVar10 = (undefined1 *)((int)pvVar9 + sVar7);
    *puVar10 = 0;
    iVar2 = *(int *)this;
    if ((1 < *(int *)((int)this + 8) - iVar2) && (iVar2 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = local_4;
    *(undefined1 **)((int)this + 4) = puVar10;
    *(int *)((int)this + 8) = (int)local_4 + (int)local_8;
  }
  return;
}


// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cBuilding>,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<EA::AutoRefCount<SP::cBuilding>,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cBuilding>,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<EA::AutoRefCount<SP::cBuilding>,eastl::sp_vector_allocator> *; unsigned int)
int * __thiscall eastl::VectorBase_EA::AutoRefCount_SP::cBuilding_eastl::sp_vector_allocator_::GetNewCapacity(void *this,int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_2;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  EA::AutoRefCount_SP::cBuilding_::AsPPVoidParam(this,(void *)(*(int *)this + param_1),param_2,(uint)pcVar2);
  return this;
}


// [PDB] eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1>::reset - see headers/eastl/rbtree_int_eastl__pair_int_const__float__eastl__less_int__eastl__allocator_eastl__use_firs_bb31bf46.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1> *; void)
// [PDB] eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1>::reset - see headers/eastl/rbtree_int_eastl__pair_int_const__float__eastl__less_int__eastl__allocator_eastl__use_firs_bb31bf46.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1> *; void)
int * __thiscall eastl::rbtree_int_eastl::pair_int_const_float_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_float_1_1_::reset(void *this,undefined4 param_1,WCHAR *param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint local_8 [2];
  
  iVar1 = *(int *)((int)this + 4);
  iVar3 = iVar1 - (int)*(undefined **)this >> 1;
  if (*(undefined **)this == &_Src_01667bac) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)((int)this + 8) - iVar1 >> 1;
  }
  iVar1 = FUN_00939950(iVar1,uVar4,param_1,param_2);
  if (iVar1 < *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1) {
    if (iVar1 < 0) {
      local_8[1] = 7;
      local_8[0] = (*(int *)((int)this + 4) - *(int *)this >> 1) * 2;
      puVar2 = local_8;
      if (local_8[0] < 8) {
        puVar2 = local_8 + 1;
      }
      uVar4 = *puVar2;
      do {
        if (999999 < uVar4) goto LAB_0068ce7b;
        FUN_0068cbb0(this,uVar4);
        iVar1 = FUN_00939950(*(int *)this + iVar3 * 2,(uVar4 - iVar3) + 1,param_1,param_2);
        uVar4 = uVar4 * 2;
      } while (iVar1 < 0);
    }
  }
  else {
    FUN_0068cbb0(this,iVar1 + iVar3);
    iVar1 = FUN_00939950(*(int *)this + iVar3 * 2,iVar1 + 1,param_1,param_2);
LAB_0068ce7b:
    if (iVar1 < 0) {
      return this;
    }
  }
  *(int *)((int)this + 4) = *(int *)this + (iVar1 + iVar3) * 2;
  return this;
}


// [PDB] EA::AutoRefCount<SP::cDefaultToolProjectile>::`scalar deleting destructor' - see headers/EA/AutoRefCount_SP__cDefaultToolProjectile_.h
// [PDB] authentic signature: thiscall void * (this: EA::AutoRefCount<SP::cDefaultToolProjectile> *; unsigned int)
// [PDB] EA::AutoRefCount<SP::cDefaultToolProjectile>::`scalar deleting destructor' - see headers/EA/AutoRefCount_SP__cDefaultToolProjectile_.h
// [PDB] authentic signature: thiscall void * (this: EA::AutoRefCount<SP::cDefaultToolProjectile> *; unsigned int)
void __thiscall EA::AutoRefCount_SP::cDefaultToolProjectile_::_scalar_deleting_destructor(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  void *pvVar6;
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
      pvVar6 = FUN_0068cd80(param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_006a3a10(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(void **)(iVar2 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[5];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}


// [PDB] eastl::fixed_vector_allocator<4,32,4,0,1>::allocate - see headers/eastl/fixed_vector_allocator_4_32_4_0_1_.h
// [PDB] authentic signature: thiscall void * (this: eastl::fixed_vector_allocator<4,32,4,0,1> *; unsigned int, int)
// [PDB] eastl::fixed_vector_allocator<4,32,4,0,1>::allocate - see headers/eastl/fixed_vector_allocator_4_32_4_0_1_.h
// [PDB] authentic signature: thiscall void * (this: eastl::fixed_vector_allocator<4,32,4,0,1> *; unsigned int, int)
int __thiscall eastl::fixed_vector_allocator_4_32_4_0_1_::allocate(void *this,uint *param_1)

{
  uint *puVar1;
  int local_3c [3];
  undefined *local_30;
  undefined *local_2c;
  undefined2 *local_28;
  undefined1 local_20 [4];
  int local_1c;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cc00;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cSPUIRolloverCivCityHall::SetSpecialtyIcon(this,local_3c,param_1);
  if (local_3c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_3c[0] + 4;
  }
  local_30 = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_28 = &DAT_01667bae;
  local_4 = 0;
  puVar1 = FUN_00688760(local_20,param_1,&local_30);
  local_4 = CONCAT31(local_4._1_3_,1);
  EA::AutoRefCount_SP::cDefaultToolProjectile_::_scalar_deleting_destructor(this,local_3c,puVar1);
  if ((2 < (int)(local_14 - local_1c & 0xfffffffeU)) && (local_1c != 0)) {
    SP::cMeshSimplifier::Simplify(local_1c);
  }
  ExceptionList = local_c;
  return local_3c[0] + 4;
}


// [PDB] eastl::generic_iterator<SP::cCity::tCultureTargetInfo *,void>::generic_iterator<SP::cCity::tCultureTargetInfo *,void> - see headers/eastl/generic_iterator_SP__cCity__tCultureTargetInfo___void_.h
// [PDB] authentic signature: thiscall void (this: eastl::generic_iterator<SP::cCity::tCultureTargetInfo *,void> *; SP::cCity::tCultureTargetInfo * *)
// [PDB] eastl::generic_iterator<SP::cCity::tCultureTargetInfo *,void>::generic_iterator<SP::cCity::tCultureTargetInfo *,void> - see headers/eastl/generic_iterator_SP__cCity__tCultureTargetInfo___void_.h
// [PDB] authentic signature: thiscall void (this: eastl::generic_iterator<SP::cCity::tCultureTargetInfo *,void> *; SP::cCity::tCultureTargetInfo * *)
void eastl::generic_iterator_SP::cCity::tCultureTargetInfo_void_::generic_iterator_SP::cCity::tCultureTargetInfo_void(eastl::generic_iterator<SP::cCity::tCultureTargetInfo *,void> *param_1, SP::cCity::tCultureTargetInfo * *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 4);
        iVar2 = *(int *)(iVar3 + 0x14);
        if ((2 < (int)(*(int *)(iVar3 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar1);
        }
        SP::cMeshSimplifier::Simplify(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}


// [PDB] eastl::generic_iterator<EA::AutoRefCount<SP::cBuilding> *,void>::generic_iterator<EA::AutoRefCount<SP::cBuilding> *,void> - see headers/eastl/generic_iterator_EA__AutoRefCount_SP__cBuilding____void_.h
// [PDB] authentic signature: thiscall void (this: eastl::generic_iterator<EA::AutoRefCount<SP::cBuilding> *,void> *; EA::AutoRefCount<SP::cBuilding> * *)
// [PDB] eastl::generic_iterator<EA::AutoRefCount<SP::cBuilding> *,void>::generic_iterator<EA::AutoRefCount<SP::cBuilding> *,void> - see headers/eastl/generic_iterator_EA__AutoRefCount_SP__cBuilding____void_.h
// [PDB] authentic signature: thiscall void (this: eastl::generic_iterator<EA::AutoRefCount<SP::cBuilding> *,void> *; EA::AutoRefCount<SP::cBuilding> * *)
void __thiscall eastl::generic_iterator_EA::AutoRefCount_SP::cBuilding_void_::generic_iterator_EA::AutoRefCount_SP::cBuilding_void(eastl::generic_iterator<EA::AutoRefCount<SP::cBuilding> *,void> *this, EA::AutoRefCount<SP::cBuilding> * *param_1)

{
  int iVar1;
  size_t _Size;
  void *_Dst;
  undefined2 *puVar2;
  void *local_20 [2];
  int local_18;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cc18;
  local_c = ExceptionList;
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < param_1)) {
    ExceptionList = &local_c;
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 2,&DAT_013ebc58,0);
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
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    ExceptionList = &local_c;
    FUN_0068cbb0(this,param_1);
  }
  FUN_0068cf00(local_20,this);
  local_4 = 0;
  FUN_0068d1c0(this,local_20);
  if (((2 < (int)(local_18 - (int)local_20[0] & 0xfffffffeU)) && (local_20[0] != (void *)0x0)) &&
     (local_20[0] != local_10)) {
    SP::cMeshSimplifier::Simplify((int)local_20[0]);
  }
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::advance_impl<EA::AutoRefCount<SP::cSPCreatureCitizen> *,unsigned int>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureCitizen> * *, unsigned int, std::random_access_iterator_tag)
// [PDB] eastl::advance_impl<EA::AutoRefCount<SP::cSPCreatureCitizen> *,unsigned int>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cSPCreatureCitizen> * *, unsigned int, std::random_access_iterator_tag)
undefined4 __cdecl eastl::advance_impl_EA::AutoRefCount_SP::cSPCreatureCitizen_unsigned_int(ulong *param_1,wchar_t *param_2,ulong param_3,ulong param_4)

{
  wchar_t wVar1;
  uint in_EAX;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  ulong *puVar4;
  short *psVar5;
  uint uVar6;
  void *this;
  wchar_t *pwVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  wchar_t *pwVar11;
  uint *puVar12;
  int unaff_retaddr;
  wchar_t *local_4;
  
  pwVar7 = param_2;
  if ((param_2 == (wchar_t *)0x0) || (*param_2 == L'\0')) {
    return in_EAX & 0xffffff00;
  }
  param_1[1] = param_3;
  local_4 = (wchar_t *)0x0;
  pwVar2 = wcschr(param_2,L'.');
  if (pwVar2 == (wchar_t *)0x0) {
    pwVar2 = pwVar7;
    do {
      wVar1 = *pwVar2;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
    pwVar2 = pwVar7 + ((int)pwVar2 - (int)(pwVar7 + 1) >> 1);
  }
  else {
    local_4 = pwVar2 + 1;
  }
  iVar10 = (int)pwVar2 - (int)pwVar7 >> 1;
  pwVar11 = pwVar7;
  do {
    if (iVar10 == 0) {
      param_1[2] = param_4;
      pwVar3 = pwVar7;
      pwVar11 = pwVar7;
LAB_0068d8cc:
      puVar12 = param_1 + 2;
      if (pwVar3 == pwVar2) {
        *param_1 = 0xffffffff;
        puVar4 = param_1;
      }
      else {
        pwVar3 = (wchar_t *)eastl::find_EA::AutoRefCount_SP::cCombatant_const_SP::cCombatant((wint_t *)pwVar3,(wint_t *)pwVar2,'\x01','\x01');
        if (pwVar3 == (wchar_t *)0x0) {
          puVar4 = (ulong *)SP::nSpaceCheats::cCommandSpace::Execute((wint_t *)param_2,(int)pwVar2 - (int)param_2 >> 1);
          *param_1 = (ulong)puVar4;
        }
        else {
          puVar4 = (ulong *)wcstoul(pwVar3,(wchar_t **)0x0,0x10);
          *param_1 = (ulong)puVar4;
        }
      }
      if (pwVar7 != pwVar11) {
        param_2 = (wchar_t *)0x40;
        puVar4 = (ulong *)eastl::VectorBase_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator_::DoFree(pwVar7,pwVar11,(short *)&param_2);
        if (puVar4 == (ulong *)0x0) {
          param_2 = (wchar_t *)0x5f;
          psVar5 = eastl::VectorBase_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator_::DoFree(pwVar7,pwVar11,(short *)&param_2);
          pwVar2 = pwVar7;
          if (psVar5 != (short *)0x0) {
            pwVar2 = psVar5 + 1;
          }
          pwVar2 = (wchar_t *)eastl::find_EA::AutoRefCount_SP::cCombatant_const_SP::cCombatant((wint_t *)pwVar2,(wint_t *)pwVar11,'\0','\0');
          if (pwVar2 == (wchar_t *)0x0) {
            uVar6 = SP::nSpaceCheats::cCommandSpace::Execute((wint_t *)pwVar7,(int)pwVar11 - (int)pwVar7 >> 1);
            *puVar12 = uVar6;
            this = (void *)eastl::fixed_vector_allocator_4_32_4_0_1_::allocate(&DAT_0152c864,puVar12);
            puVar4 = (ulong *)FUN_00423650(this,pwVar7,pwVar11);
          }
          else {
            puVar4 = (ulong *)wcstoul(pwVar2,(wchar_t **)0x0,0x10);
            *puVar12 = (uint)puVar4;
          }
        }
        else {
          *puVar12 = 0;
        }
      }
      if ((local_4 != (wchar_t *)0x0) &&
         (param_1[1] = 0xffffffff, puVar4 = param_1, *local_4 != L'\0')) {
        pwVar7 = local_4;
        do {
          wVar1 = *pwVar7;
          pwVar7 = pwVar7 + 1;
        } while (wVar1 != L'\0');
        pwVar2 = (wchar_t *)
                 eastl::find_EA::AutoRefCount_SP::cCombatant_const_SP::cCombatant((wint_t *)local_4,
                              (wint_t *)(local_4 + ((int)pwVar7 - (int)(local_4 + 1) >> 1)),'\0',
                              '\0');
        if (pwVar2 != (wchar_t *)0x0) {
          uVar8 = wcstoul(pwVar2,(wchar_t **)0x0,0x10);
          param_1[1] = uVar8;
          return CONCAT31((int3)(uVar8 >> 8),1);
        }
        piVar9 = (int *)SP::cBuildingCityHall::UpdateMoney();
        puVar4 = (ulong *)(**(code **)(*piVar9 + 0x88))(local_4);
        if (puVar4 == (ulong *)0xffffffff) {
          puVar4 = (ulong *)SP::nSpaceCheats::cCommandSpace::Execute((wint_t *)local_4,
                                         (int)(local_4 + ((int)pwVar7 - (int)(local_4 + 1) >> 1)) -
                                         (int)local_4 >> 1);
        }
        *(ulong **)(unaff_retaddr + 4) = puVar4;
      }
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    }
    if (*pwVar11 == L'!') {
      pwVar3 = pwVar11 + 1;
      param_1[2] = 0xffffffff;
      param_2 = pwVar3;
      goto LAB_0068d8cc;
    }
    pwVar11 = pwVar11 + 1;
    iVar10 = iVar10 + -1;
  } while( true );
}


// [PDB] eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1>::DoAllocateNode - see headers/eastl/rbtree_int_eastl__pair_int_const__float__eastl__less_int__eastl__allocator_eastl__use_firs_bb31bf46.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<int const ,float> > * (this: eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1> *; void)
// [PDB] eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1>::DoAllocateNode - see headers/eastl/rbtree_int_eastl__pair_int_const__float__eastl__less_int__eastl__allocator_eastl__use_firs_bb31bf46.h
// [PDB] authentic signature: thiscall eastl::rbtree_node<eastl::pair<int const ,float> > * (this: eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1> *; void)
eastl::rbtree_node<eastl::pair<int const ,float> > * eastl::rbtree_int_eastl::pair_int_const_float_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_float_1_1_::DoAllocateNode(eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1> *void)

{
  SP::nSpaceCheats::cCommandSpace::Execute(&LAB_0068da70,&LAB_0068d1a0);
  return;
}


undefined4 * __thiscall eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_EA::AutoRefCount_SP::cDefaultToolProjectile(void *this,byte param_1)

{
  FUN_0068dc90(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cSPCreatureCitizen> *,EA::AutoRefCount<SP::cSPCreatureBase> *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPCreatureBase> * (EA::AutoRefCount<SP::cSPCreatureCitizen> *, EA::AutoRefCount<SP::cSPCreatureCitizen> *, EA::AutoRefCount<SP::cSPCreatureBase> *)
// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cSPCreatureCitizen> *,EA::AutoRefCount<SP::cSPCreatureBase> *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPCreatureBase> * (EA::AutoRefCount<SP::cSPCreatureCitizen> *, EA::AutoRefCount<SP::cSPCreatureCitizen> *, EA::AutoRefCount<SP::cSPCreatureBase> *)
bool __thiscall eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureBase(void *this,byte *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  bool bVar8;
  undefined4 local_4;
  
  bVar8 = true;
  local_4 = 8;
  bVar6 = 0;
  do {
    if (local_4 == 0) {
      *param_1 = bVar6;
      return bVar8;
    }
    uVar4 = *(uint *)((int)this + 0x3c);
    if (*(uint *)((int)this + 0x40) <= uVar4) {
      do {
        if ((uVar4 & 1) == 0) {
          uVar4 = uVar4 >> 1;
        }
        else {
          uVar4 = uVar4 >> 1 ^ *(uint *)((int)this + 0x50);
        }
        *(uint *)((int)this + 0x3c) = uVar4;
        if (uVar4 == *(uint *)((int)this + 0x50)) {
          *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) << 1;
          *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) << 1;
        }
      } while (*(uint *)((int)this + 0x40) <= uVar4);
    }
    uVar4 = *(uint *)((int)this + 0x3c);
    uVar1 = *(uint *)((int)this + 0x48);
    uVar7 = (uint)*(byte *)(uVar4 + *(int *)this);
    uVar5 = (~uVar1 & uVar4 & 0xff | uVar7 & uVar1) ^ *(int *)((int)this + 0x30) * 0x1000193;
    uVar2 = *(uint *)((int)this + 0x44);
    *(uint *)((int)this + 0x30) = uVar5;
    if ((uVar5 & 0x8000) == 0) {
      bVar3 = -((uVar7 & uVar2) != 0) & 0x80;
    }
    else {
      bVar3 = (-((uVar7 & uVar2) != 0) & 0x80U) + 0x80;
    }
    bVar6 = bVar6 >> 1 | bVar3;
    if ((uVar4 & 1) == 0) {
      uVar4 = uVar4 >> 1;
    }
    else {
      uVar4 = uVar4 >> 1 ^ *(uint *)((int)this + 0x50);
    }
    *(uint *)((int)this + 0x3c) = uVar4;
    bVar8 = true;
    if (uVar4 == *(uint *)((int)this + 0x50)) {
      bVar8 = uVar2 * 2 != *(int *)((int)this + 0x4c);
      *(uint *)((int)this + 0x44) = uVar2 * 2;
      *(uint *)((int)this + 0x48) = uVar1 * 2;
    }
    local_4 = local_4 + -1;
  } while (bVar8 != false);
  *param_1 = bVar6;
  return false;
}


// [PDB] SP::`anonymous namespace'::GetSpaceAdjustedCivicObjectCostIfNeeded
// [PDB] authentic signature: near_c float (unsigned int, float)
// [PDB] SP::`anonymous namespace'::GetSpaceAdjustedCivicObjectCostIfNeeded
// [PDB] authentic signature: near_c float (unsigned int, float)
char __thiscall __thiscall SP::_anonymous_namespace_::GetSpaceAdjustedCivicObjectCostIfNeeded(void *this,int *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uStack_2a94;
  undefined4 local_2a90 [5];
  undefined1 local_2a7c [16];
  int local_2a6c;
  undefined4 local_2a68;
  int local_2a64;
  undefined4 local_2644;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cc7b;
  local_c = ExceptionList;
  uStack_10 = 0x68e1bf;
  iVar3 = 4;
  if ((param_2 != 0) && (*(int *)((int)this + 0x58) != *(int *)((int)this + 0x5c))) {
    return '\0';
  }
  if (param_2 != 0) {
    if (param_2 == 1) {
      iVar3 = 6;
    }
    else if (param_2 == 2) {
      iVar3 = 5;
    }
  }
  ExceptionList = &local_c;
  memset(local_2a7c,0,0x2a70);
  local_2a6c = *(int *)((int)this + 0x14);
  local_2a68 = *(undefined4 *)((int)this + 0x18);
  local_2a64 = *(int *)((int)this + 0x1c) * 8;
  if (*(char *)((int)this + 0x20) != '\0') {
    local_2644 = 8;
  }
  SP::cCivTransitionMiniGame::EnableAllButtons(local_2a90);
  local_4 = 0;
  FUN_0087cf60(local_2a90,param_1);
  uVar2 = FUN_0087d2a0(local_2a90,iVar3,1);
  if ((char)uVar2 == '\0') {
    local_4 = 0xffffffff;
    FUN_0087d260(local_2a90);
    ExceptionList = local_c;
    return '\0';
  }
  uVar2 = FUN_0087d030(local_2a90,local_2a7c,*(undefined4 *)this,
                       (int)(local_2a64 * local_2a6c + (local_2a64 * local_2a6c >> 0x1f & 7U)) >> 3)
  ;
  cVar1 = (char)uVar2;
  SP::cCivTransitionMiniGame::GetVictoryUFO((int)local_2a90);
  if ((*(char *)((int)this + 0x55) != '\0') &&
     (*(int *)((int)this + 0x58) != *(int *)((int)this + 0x5c))) {
    uVar2 = SP::cSPUISpace::UpdateCargoSlots((byte *)&DAT_0140369c,4,0xffffffff,'\0');
    uVar2 = SP::cSPUISpace::UpdateCargoSlots(*(byte **)((int)this + 0x58),
                         *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58),uVar2,'\x01');
    if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x28))(0,2), cVar1 != '\0')) {
      uStack_2a94 = *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58);
      cVar1 = FUN_0093aa70(param_1,&uStack_2a94,1,0);
      if ((((cVar1 != '\0') &&
           (cVar1 = (**(code **)(*param_1 + 0x38))(&DAT_0140369c,4), cVar1 != '\0')) &&
          (cVar1 = (**(code **)(*param_1 + 0x38))
                             (*(undefined4 *)((int)this + 0x58),
                              *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)),
          cVar1 != '\0')) &&
         (uStack_2a94 = uVar2, cVar1 = FUN_0093aa70(param_1,&uStack_2a94,1,0), cVar1 != '\0')) {
        cVar1 = '\x01';
        goto LAB_0068e365;
      }
    }
    cVar1 = '\0';
  }
LAB_0068e365:
  local_4 = 0xffffffff;
  FUN_0087d260(local_2a90);
  ExceptionList = local_c;
  return cVar1;
}





// [PDB] SP::cCity::GetBestTradeRouteCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall SP::cCity * (this: SP::cCity *; SP::cCivilization *)
// [PDB] SP::cCity::GetBestTradeRouteCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall SP::cCity * (this: SP::cCity *; SP::cCivilization *)
SP::cCity * __thiscall __thiscall SP::cCity::GetBestTradeRouteCity(SP::cCity *this, SP::cCivilization *param_1)

{
  int *piVar1;
  uint uVar2;
  void *this_00;
  undefined4 uVar3;
  void *unaff_EBX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120cd3a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)FUN_0068f4d0();
  uVar2 = (**(code **)(*piVar1 + 0x10))(param_1);
  if ((char)uVar2 != '\0') {
    piVar1 = (int *)FUN_0068f4d0();
    uVar2 = (**(code **)(*piVar1 + 0x10))(param_1);
    if ((char)uVar2 != '\0') {
      this_00 = (void *)SP::cMeshSimplifier::Simplify(0x14,"App/JobLock",0);
      puStack_8 = (undefined1 *)0x0;
      if (this_00 == (void *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = FUN_0068f1d0(this_00,(undefined4 *)*param_1,*param_1,(int)this);
      }
      puStack_8 = (undefined1 *)0xffffffff;
      uVar3 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
        uVar3 = (**(code **)(*piVar1 + 4))();
      }
      ExceptionList = unaff_EBX;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  ExceptionList = unaff_EBX;
  return uVar2 & 0xffffff00;
}



















// [PDB] SP::cCity::ExpandWalls - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; bool8)
// [PDB] SP::cCity::ExpandWalls - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; bool8)
void __thiscall __thiscall SP::cCity::ExpandWalls(SP::cCity *this, bool8 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 8) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  return;
}







// [PDB] SP::cCity::ExpandWalls - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; bool8)
// [PDB] SP::cCity::ExpandWalls - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; bool8)
void __thiscall __thiscall SP::cCity::ExpandWalls(SP::cCity *this, bool8 param_1)

{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 4) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x2c),&DAT_013ebc58,0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}




// [PDB] SP::cCity::GetBestOpenTurretSlot - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall SP::cActionCircle::tSlot * (this: SP::cCity *; void)
// [PDB] SP::cCity::GetBestOpenTurretSlot - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall SP::cActionCircle::tSlot * (this: SP::cCity *; void)
SP::cActionCircle::tSlot * __fastcall __thiscall SP::cCity::GetBestOpenTurretSlot(SP::cCity *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cdc1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  puVar1 = param_1 + 0xe;
  param_1[0xf] = puVar1;
  *puVar1 = puVar1;
  puVar1 = param_1 + 0x10;
  param_1[0x11] = puVar1;
  *puVar1 = puVar1;
  local_4 = 2;
  LOCK();
  param_1[0x13] = 0;
  UNLOCK();
  param_1[5] = &_Source_013ec47c;
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    param_1[4] = 0;
    (**(code **)(*piVar2 + 4))();
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  ExceptionList = local_c;
  return param_1;
}










// [PDB] SP::CreateCity
// [PDB] authentic signature: near_c SP::cCity * (const cSPVector3 *, const wchar_t *)
// [PDB] SP::CreateCity
// [PDB] authentic signature: near_c SP::cCity * (const cSPVector3 *, const wchar_t *)
int __fastcall __thiscall SP::CreateCity(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + -8;
  }
  piVar2 = (int *)(iVar1 + 0x4c);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 + -1 == 0) {
    if (param_1 != 0) {
      FUN_006900b0(*(void **)(param_1 + 0x28),(int *)(param_1 + -8));
      return 0;
    }
    FUN_006900b0(pvRam00000030,(int *)0x0);
  }
  return iVar1 + -1;
}





// [PDB] SP::cCity::TakeAdvertisingDamage - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; float, unsigned int)
// [PDB] SP::cCity::TakeAdvertisingDamage - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; float, unsigned int)
void __thiscall __thiscall SP::cCity::TakeAdvertisingDamage(SP::cCity *this, float param_1, unsigned int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = param_1[0x12];
  param_1[0x12] = param_2;
  if (param_1[7] == 3) {
    piVar2 = (int *)param_1[1];
    iVar3 = *param_1;
    *piVar2 = iVar3;
    *(int **)(iVar3 + 4) = piVar2;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[1] = *(int *)((int)this + 0x60);
    *param_1 = (int)this + 0x5c;
    *(int **)((int)this + 0x60) = param_1;
    *(int **)param_1[1] = param_1;
    param_1[7] = 2;
    FUN_00690540(this,param_1);
  }
  for (piVar2 = (int *)param_1[0xe]; piVar2 != param_1 + 0xe; piVar2 = (int *)*piVar2) {
    FUN_00690b50(piVar2[4],iVar1);
  }
  return;
}










// [PDB] eastl::VectorBase<SP::cCity::tRouteInfo,eastl::sp_vector_allocator>::VectorBase<SP::cCity::tRouteInfo,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cCity::tRouteInfo,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::VectorBase<SP::cCity::tRouteInfo,eastl::sp_vector_allocator>::VectorBase<SP::cCity::tRouteInfo,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cCity__tRouteInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cCity::tRouteInfo,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __thiscall eastl::VectorBase_SP::cCity::tRouteInfo_eastl::sp_vector_allocator_::VectorBase_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(eastl::VectorBase<SP::cCity::tRouteInfo,eastl::sp_vector_allocator> *this, const eastl::sp_vector_allocator *param_1)

{
  if (param_1 != 0) {
    if (this != (void *)0x0) {
      SP::tSlotInfo::tSlotInfo(*(void **)((int)this + 0x28),(int *)((int)this + -8),(int *)(param_1 + -8),'\0');
      return;
    }
    SP::tSlotInfo::tSlotInfo(pvRam00000030,(int *)0x0,(int *)(param_1 + -8),'\0');
  }
  return;
}


// [PDB] eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1>::lower_bound - see headers/eastl/rbtree_int_eastl__pair_int_const__float__eastl__less_int__eastl__allocator_eastl__use_firs_bb31bf46.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<int const ,float>,eastl::pair<int const ,float> *,eastl::pair<int const ,float> &> (this: eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1> *; const int *)
// [PDB] eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1>::lower_bound - see headers/eastl/rbtree_int_eastl__pair_int_const__float__eastl__less_int__eastl__allocator_eastl__use_firs_bb31bf46.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<int const ,float>,eastl::pair<int const ,float> *,eastl::pair<int const ,float> &> (this: eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1> *; const int *)
void * __fastcall eastl::rbtree_int_eastl::pair_int_const_float_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_float_1_1_::lower_bound(void *param_1)

{
  uint uVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218938;
  local_c = ExceptionList;
  local_24[0] = 0;
  ExceptionList = &local_c;
  SP::cSPDefaultProjectileWeapon::DoToolAction(local_24,(int)param_1 + 0xbc,0x100,8,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x1bc;
  local_14 = 8;
  local_1c = (int)param_1 + 0xbc;
  uVar1 = FUN_00921340();
  FUN_00690160(param_1,uVar1);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  local_4 = 0;
  uVar1 = FUN_009213c0(&local_30,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_0068fad0(param_1,uVar1);
  }
  ExceptionList = local_c;
  return param_1;
}


// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator>::VectorBase<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cSPSpaceToolData__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::VectorBase<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator>::VectorBase<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_EA__AutoRefCount_SP__cSPSpaceToolData__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<EA::AutoRefCount<SP::cSPSpaceToolData>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __fastcall eastl::VectorBase_EA::AutoRefCount_SP::cSPSpaceToolData_eastl::sp_vector_allocator_::VectorBase_EA::AutoRefCount_SP::cSPSpaceToolData_eastl::sp_vector_allocator(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  if ((0 < *(int *)(param_1 + 0x1a0)) &&
     (iVar3 = *(int *)(param_1 + 0x1a0) + -1, *(int *)(param_1 + 0x1a0) = iVar3, iVar3 == 0)) {
    iVar3 = *(int *)(param_1 + 0x1a8) - *(int *)(param_1 + 0x1a4) >> 2;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      SP::cUFOLocomotion::ResolveCollision(*(void **)(*(int *)(param_1 + 0x1b8) + iVar3 * 4),
                   *(int *)(*(int *)(param_1 + 0x1a4) + iVar3 * 4));
    }
    pvVar1 = *(void **)(param_1 + 0x1a8);
    pvVar2 = *(void **)(param_1 + 0x1a4);
    memcpy(pvVar2,pvVar1,0);
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
    pvVar1 = *(void **)(param_1 + 0x1bc);
    pvVar2 = *(void **)(param_1 + 0x1b8);
    memcpy(pvVar2,pvVar1,0);
    *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  }
  return;
}


// [PDB] operator<<<SP::cTurret>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseOStream * (SP::cIObjectDatabaseOStream *, const SP::cTurret * *)
// [PDB] operator<<<SP::cTurret>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseOStream * (SP::cIObjectDatabaseOStream *, const SP::cTurret * *)
void __thiscall operator_SP::cTurret(void *this,undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  LPVOID pvVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *local_4;
  
  puVar2 = param_1;
  iVar5 = param_2[7];
  if ((((iVar5 != 8) && (iVar5 != 7)) && (iVar5 != 0)) && (iVar5 != 1)) {
    pvVar4 = SP::cSPPlaceObjectToolStrategy::CanUseToolAtLocation();
    local_4 = (undefined4 *)0x0;
    iVar5 = FUN_00921d70();
    FUN_00691500(this,iVar5);
    for (puVar1 = *(undefined4 **)((int)this + 0x198); puVar1 != (undefined4 *)((int)this + 0x198);
        puVar1 = (undefined4 *)*puVar1) {
      if ((LPVOID)puVar1[9] == pvVar4) {
        piVar6 = puVar1 + 2;
        local_4 = puVar1;
        goto LAB_006921c4;
      }
    }
    piVar6 = FUN_0068f700((int)this);
LAB_006921c4:
    iVar5 = param_2[0x12];
    iVar7 = 0;
    if (0 < iVar5) {
      iVar7 = iVar5;
    }
    if ((local_4 != (undefined4 *)0x0) && (iVar7 < (int)local_4[0xc])) {
      iVar7 = local_4[0xc];
    }
    param_2[6] = iVar7 + 0x10000;
    iVar7 = SP::cCity::SphereTouchesCity((int)param_2);
    if (iVar5 < iVar7) {
      FUN_006908a0(this,param_2,iVar7);
    }
    else if (iVar7 < iVar5) {
      SP::cCity::TakeAdvertisingDamage(this,param_2,iVar7);
    }
    iVar5 = param_2[7];
    while (((iVar5 != 8 && (iVar5 = param_2[7], iVar5 != 7)) && ((iVar5 != 0 && (iVar5 != 1))))) {
      *(undefined1 *)(param_2 + 0xd) = 1;
      if ((local_4 == (undefined4 *)0x0) ||
         (cVar3 = FUN_00691f60(this,puVar2,(int)local_4,0,'\x01'), cVar3 == '\0')) {
        puVar1 = *(undefined4 **)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = 0;
        param_1 = puVar1;
        if (0 < (int)puVar1) {
          do {
            SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)*puVar2);
            param_1 = (undefined4 *)((int)param_1 + -1);
          } while (param_1 != (undefined4 *)0x0);
        }
        piVar6[1] = 0;
        *piVar6 = 0;
        piVar6[1] = *(int *)((int)this + 0x48);
        *piVar6 = (int)this + 0x44;
        *(int **)((int)this + 0x48) = piVar6;
        *(int **)piVar6[1] = piVar6;
        SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)*puVar2);
        FUN_00922690(piVar6 + 2,(uint *)&DAT_01403750);
        FUN_009221b0((void *)*puVar2,(uint *)&DAT_01403750);
        param_1 = puVar1;
        if (0 < (int)puVar1) {
          do {
            FUN_009221b0((void *)*puVar2,(uint *)&DAT_01403750);
            param_1 = (undefined4 *)((int)param_1 + -1);
          } while (param_1 != (undefined4 *)0x0);
        }
        *(undefined4 **)((int)this + 0x38) = puVar1;
      }
      iVar5 = param_2[7];
    }
    if (local_4 == (undefined4 *)0x0) {
      *piVar6 = *(int *)((int)this + 0x1d8);
      piVar6[1] = (int)this + 0x1d8;
      *(int **)((int)this + 0x1d8) = piVar6;
      *(int **)(*piVar6 + 4) = piVar6;
    }
    eastl::VectorBase_EA::AutoRefCount_SP::cSPSpaceToolData_eastl::sp_vector_allocator_::VectorBase_EA::AutoRefCount_SP::cSPSpaceToolData_eastl::sp_vector_allocator((int)this);
  }
  return;
}


// [PDB] eastl::uninitialized_move_commit<EA::AutoRefCount<SP::cCulturalTarget> *,EA::AutoRefCount<SP::cCulturalTarget> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCulturalTarget> * (EA::AutoRefCount<SP::cCulturalTarget> *, EA::AutoRefCount<SP::cCulturalTarget> *, EA::AutoRefCount<SP::cCulturalTarget> *)
// [PDB] eastl::uninitialized_move_commit<EA::AutoRefCount<SP::cCulturalTarget> *,EA::AutoRefCount<SP::cCulturalTarget> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCulturalTarget> * (EA::AutoRefCount<SP::cCulturalTarget> *, EA::AutoRefCount<SP::cCulturalTarget> *, EA::AutoRefCount<SP::cCulturalTarget> *)
void __thiscall eastl::uninitialized_move_commit_EA::AutoRefCount_SP::cCulturalTarget_EA::AutoRefCount_SP::cCulturalTarget(void *this,int *param_1)

{
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  LPCRITICAL_SECTION local_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf78;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 8);
  ExceptionList = &local_c;
  local_14 = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_01403750);
  local_4 = 0;
  iVar3 = SP::cUFOLocomotion::ResolveCollision(param_1 + 8,(undefined4 *)0x0);
  if (iVar3 == 1) {
    while( true ) {
      while ((int *)param_1[0xd] != (int *)0x0) {
        operator_SP::cTurret(this,&local_14,(int *)param_1[0xd]);
      }
      piVar4 = (int *)SP::cCity::SetTurretPositions(this,(int)param_1,-0x80000000);
      if (piVar4 == (int *)0x0) break;
      operator_SP::cTurret(this,&local_14,piVar4);
    }
    piVar4 = param_1 + 2;
    *(undefined1 *)(param_1 + 0xe) = 1;
    piVar6 = (int *)param_1[3];
    if (piVar6 != piVar4) {
      iVar3 = *piVar4;
      *piVar6 = iVar3;
      *(int **)(iVar3 + 4) = piVar6;
      *piVar4 = (int)piVar4;
      param_1[3] = (int)piVar4;
      anonymous_namespace_::Waypoint::Waypoint(param_1 + 4,1);
    }
    piVar4 = *(int **)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = 0;
    param_1 = piVar4;
    local_10 = piVar4;
    if (0 < (int)piVar4) {
      do {
        SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
    SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    SP::cUFOLocomotion::ResolveCollision(piVar2 + 8,(uint *)&DAT_01403750,(undefined4 *)0x0);
    FUN_009221b0(this_00,(uint *)&DAT_01403750);
    piVar6 = piVar4;
    if (0 < (int)piVar4) {
      do {
        FUN_009221b0(this_00,(uint *)&DAT_01403750);
        piVar4 = (int *)((int)piVar4 + -1);
        piVar6 = local_10;
      } while (piVar4 != (int *)0x0);
    }
    *(int **)((int)this + 0x38) = piVar6;
  }
  piVar4 = (int *)piVar2[1];
  iVar3 = *piVar2;
  *piVar4 = iVar3;
  *(int **)(iVar3 + 4) = piVar4;
  *piVar2 = 0;
  piVar2[1] = 0;
  uVar5 = 0;
  for (puVar1 = *(undefined4 **)((int)this + 0x198); puVar1 != (undefined4 *)((int)this + 0x198);
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[9] != 0) {
      uVar5 = uVar5 | puVar1[0xb];
    }
  }
  *(uint *)((int)this + 0x194) = uVar5;
  FUN_006910a0(this);
  FUN_0068f4e0((int)piVar2);
  SP::cMeshSimplifier::Simplify((int)piVar2);
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_start<SP::cLaneInfo *,SP::cLaneInfo *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cLaneInfo * (SP::cLaneInfo *, SP::cLaneInfo *, SP::cLaneInfo *)
// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_start<SP::cLaneInfo *,SP::cLaneInfo *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cLaneInfo * (SP::cLaneInfo *, SP::cLaneInfo *, SP::cLaneInfo *)
void __fastcall eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cLaneInfo_SP::cLaneInfo(int param_1)

{
  if (param_1 != 0) {
    FUN_00692640(*(void **)(param_1 + 0x28),(int *)(param_1 + -8));
    return;
  }
  FUN_00692640(pvRam00000030,(int *)0x0);
  return;
}


// [PDB] eastl::copy_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cBuilding> *,EA::AutoRefCount<SP::cBuilding> *> - see headers/eastl/copy_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cBuilding> * (EA::AutoRefCount<SP::cBuilding> *, EA::AutoRefCount<SP::cBuilding> *, EA::AutoRefCount<SP::cBuilding> *)
// [PDB] eastl::copy_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cBuilding> *,EA::AutoRefCount<SP::cBuilding> *> - see headers/eastl/copy_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cBuilding> * (EA::AutoRefCount<SP::cBuilding> *, EA::AutoRefCount<SP::cBuilding> *, EA::AutoRefCount<SP::cBuilding> *)
float10 __cdecl eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding(char *param_1)

{
  double dVar1;
  char *local_4;
  
  dVar1 = strtod(param_1,&local_4);
  return (float10)dVar1;
}


// [PDB] eastl::copy_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cBuilding> *,EA::AutoRefCount<SP::cBuilding> *> - see headers/eastl/copy_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cBuilding> * (EA::AutoRefCount<SP::cBuilding> *, EA::AutoRefCount<SP::cBuilding> *, EA::AutoRefCount<SP::cBuilding> *)
// [PDB] eastl::copy_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cBuilding> *,EA::AutoRefCount<SP::cBuilding> *> - see headers/eastl/copy_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cBuilding> * (EA::AutoRefCount<SP::cBuilding> *, EA::AutoRefCount<SP::cBuilding> *, EA::AutoRefCount<SP::cBuilding> *)
EA::AutoRefCount<SP::cBuilding> * __cdecl eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cBuilding(EA::AutoRefCount<SP::cBuilding> *param_1, EA::AutoRefCount<SP::cBuilding> *param_2, EA::AutoRefCount<SP::cBuilding> *param_3)

{
  FUN_0093a700(param_1,param_2,1,param_3);
  return;
}


// [PDB] eastl::uninitialized_fill_n_impl<eastl::generic_iterator<EA::ResourceMan::Key *,void>,unsigned int,EA::ResourceMan::Key>
// [PDB] authentic signature: near_c void (eastl::generic_iterator<EA::ResourceMan::Key *,void>, unsigned int, const EA::ResourceMan::Key *, eastl::integral_constant<bool,0>)
// [PDB] eastl::uninitialized_fill_n_impl<eastl::generic_iterator<EA::ResourceMan::Key *,void>,unsigned int,EA::ResourceMan::Key>
// [PDB] authentic signature: near_c void (eastl::generic_iterator<EA::ResourceMan::Key *,void>, unsigned int, const EA::ResourceMan::Key *, eastl::integral_constant<bool,0>)
void __cdecl eastl::uninitialized_fill_n_impl_eastl::generic_iterator_EA::ResourceMan::Key_void_unsigned_int_EA::ResourceMan::Key(int *param_1)

{
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&stack0x00000008,1);
  return;
}


// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_start<SP::cCity::tRouteInfo *,SP::cCity::tRouteInfo *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cCity::tRouteInfo * (SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *)
// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_start<SP::cCity::tRouteInfo *,SP::cCity::tRouteInfo *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cCity::tRouteInfo * (SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *)
SP::cCity::tRouteInfo * __cdecl eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(SP::cCity::tRouteInfo *param_1, SP::cCity::tRouteInfo *param_2, SP::cCity::tRouteInfo *param_3)

{
  FUN_0093aa70(param_1,&param_2,1,param_3);
  return;
}


// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_start<SP::cCity::tRouteInfo *,SP::cCity::tRouteInfo *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cCity::tRouteInfo * (SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *)
// [PDB] eastl::uninitialized_move_impl<0,std::random_access_iterator_tag>::do_move_start<SP::cCity::tRouteInfo *,SP::cCity::tRouteInfo *> - see headers/eastl/uninitialized_move_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cCity::tRouteInfo * (SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *)
void __cdecl eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_0093ab10(param_1,&param_2,1,param_4);
  return;
}


// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<SP::cCity::tRouteInfo *,SP::cCity::tRouteInfo *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cCity::tRouteInfo * (SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *)
// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<SP::cCity::tRouteInfo *,SP::cCity::tRouteInfo *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c SP::cCity::tRouteInfo * (SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *)
undefined1 __cdecl eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  
  piVar1 = param_2;
  piVar4 = (int *)(param_2[1] - *param_2 >> 1);
  param_2 = piVar4;
  cVar2 = FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (cVar2 == '\0') {
    return 0;
  }
  if (piVar4 != (int *)0x0) {
    uVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(undefined2 *)*piVar1,(int)piVar4,1);
    return uVar3;
  }
  return 1;
}


// [PDB] eastl::copy_chooser<EA::AutoRefCount<SP::cCulturalTarget> *,EA::AutoRefCount<SP::cCulturalTarget> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCulturalTarget> * (EA::AutoRefCount<SP::cCulturalTarget> *, EA::AutoRefCount<SP::cCulturalTarget> *, EA::AutoRefCount<SP::cCulturalTarget> *)
// [PDB] eastl::copy_chooser<EA::AutoRefCount<SP::cCulturalTarget> *,EA::AutoRefCount<SP::cCulturalTarget> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cCulturalTarget> * (EA::AutoRefCount<SP::cCulturalTarget> *, EA::AutoRefCount<SP::cCulturalTarget> *, EA::AutoRefCount<SP::cCulturalTarget> *)
void eastl::copy_chooser_EA::AutoRefCount_SP::cCulturalTarget_EA::AutoRefCount_SP::cCulturalTarget(void)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  
  for (iVar1 = DAT_01600c58; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    if ((*(char *)(iVar1 + 0xc) == '\0') && (iVar3 = FUN_00920090(), iVar3 != 0)) {
      piVar4 = (int *)FUN_00920090();
      uVar2 = (**(code **)(*piVar4 + 4))(iVar1,*(undefined4 *)(iVar1 + 8));
      *(undefined1 *)(iVar1 + 0xc) = uVar2;
    }
  }
  return;
}


// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cSPSpaceToolData> *,EA::AutoRefCount<SP::cSPSpaceToolData> *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPSpaceToolData> * (EA::AutoRefCount<SP::cSPSpaceToolData> *, EA::AutoRefCount<SP::cSPSpaceToolData> *, EA::AutoRefCount<SP::cSPSpaceToolData> *)
// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<EA::AutoRefCount<SP::cSPSpaceToolData> *,EA::AutoRefCount<SP::cSPSpaceToolData> *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPSpaceToolData> * (EA::AutoRefCount<SP::cSPSpaceToolData> *, EA::AutoRefCount<SP::cSPSpaceToolData> *, EA::AutoRefCount<SP::cSPSpaceToolData> *)
void __thiscall eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPSpaceToolData_EA::AutoRefCount_SP::cSPSpaceToolData(void *this,undefined4 param_1)

{
  *(undefined ***)this = &PTR_LAB_01403934;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined1 *)((int)this + 0xc) = 0;
  if (DAT_01600c58 != (void *)0x0) {
    *(void **)((int)this + 4) = DAT_01600c58;
  }
  DAT_01600c58 = this;
  return;
}


// [PDB] SP::GetPlayerRelationshipValueForUI
// [PDB] authentic signature: near_c float (SP::cCity *)
// [PDB] SP::GetPlayerRelationshipValueForUI
// [PDB] authentic signature: near_c float (SP::cCity *)
void __thiscall SP::GetPlayerRelationshipValueForUI(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 8);
        SP::cMeshSimplifier::Simplify(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}























// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
// [PDB] SP::cCity::CityHallArrow - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCity *; bool8)
bool8 __thiscall __thiscall SP::cCity::CityHallArrow(SP::cCity *this, bool8 param_1)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined2 **)((int)this + 0x34) = &DAT_01667bae;
  *(undefined **)((int)this + 0x2c) = &_Src_01667bac;
  *(undefined **)((int)this + 0x30) = &_Src_01667bac;
  *(undefined **)((int)this + 0x3c) = &_Src_01667bac;
  *(undefined **)((int)this + 0x40) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x44) = &DAT_01667bae;
  *(undefined **)((int)this + 0x4c) = &_Src_01667bac;
  *(undefined **)((int)this + 0x50) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x54) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  return;
}

























// [PDB] SP::StreamableReadFunc<EA::AutoRefCount<SP::cBuildingCityHall> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::StreamableReadFunc<EA::AutoRefCount<SP::cBuildingCityHall> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
bool8 __thiscall __thiscall SP::StreamableReadFunc_EA::AutoRefCount_SP::cBuildingCityHall(SP::cIObjectDatabaseIStream *this, void *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 << 4,&DAT_013ebc58,0);
    }
    piVar1 = *(int **)((int)this + 4);
    piVar2 = *(int **)this;
    SP::cGameViewManager::GetObjectUnderMouse(piVar2,piVar1,puVar4);
    FUN_005e9550(piVar2,piVar1,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar3 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 4;
  }
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cDefaultToolProjectile>,eastl::sp_vector_allocator>::~vector<EA::AutoRefCount<SP::cDefaultToolProjectile>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cDefaultToolProjectile__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cDefaultToolProjectile>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cDefaultToolProjectile>,eastl::sp_vector_allocator>::~vector<EA::AutoRefCount<SP::cDefaultToolProjectile>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cDefaultToolProjectile__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cDefaultToolProjectile>,eastl::sp_vector_allocator> *; void)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator_::_vector_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x18;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      SP::cCity::GetBestOpenSlot(puVar1,puVar1 + -0x18);
    }
    local_4 = 0xffffffff;
    FUN_006943b0(param_1,*(undefined4 **)((int)this + 4) + -0x18,*(undefined4 **)((int)this + 4));
    FUN_006941c0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x60;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x60;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_00695641;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)SP::cMeshSimplifier::Simplify(local_14 * 0x60,&DAT_013ebc58,0);
LAB_00695641:
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00694320(puVar1,param_1,local_18);
  SP::cCity::CityHallArrow((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    SP::cCity::GetBestOpenSlot(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00694320(param_1,puVar1,(void *)((int)this_00 + 0x60));
  SP::cCity::CityHallArrow((int)param_1,(int)puVar1,(int)this_00 + 0x60);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)((int)this + 8) = (void *)(local_14 * 0x60 + (int)local_18);
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::cCity::tLinkInfo *,SP::cCity::tLinkInfo *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cCity::tLinkInfo * (SP::cCity::tLinkInfo *, SP::cCity::tLinkInfo *, SP::cCity::tLinkInfo *)
// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::cCity::tLinkInfo *,SP::cCity::tLinkInfo *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cCity::tLinkInfo * (SP::cCity::tLinkInfo *, SP::cCity::tLinkInfo *, SP::cCity::tLinkInfo *)
bool __thiscall eastl::copy_generic_iterator_0_0_::do_copy_SP::cCity::tLinkInfo_SP::cCity::tLinkInfo(void *this,uint param_1,int param_2,short *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *this_00;
  void *local_a1c [2];
  undefined1 local_a14 [2580];
  
  FUN_00645ed0(&DAT_0152d69c,local_a1c,&param_1);
  uVar4 = param_1;
  if (local_a1c[0] == *(void **)(PTR_DAT_0152d6a0 + DAT_0152d6a4 * 4)) {
    uVar5 = FUN_00695140(this,param_1,param_3);
    FUN_00692880(local_a14,uVar4,param_2,0x1a80d26);
    iVar6 = FUN_00695770(this_00,uVar5);
    return iVar6 != 0;
  }
  piVar1 = (int *)((int)local_a1c[0] + 4);
  piVar2 = *(int **)((int)this + 8);
  if (piVar2 < *(int **)((int)this + 0xc)) {
    *(int **)((int)this + 8) = piVar2 + 1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = *piVar1;
    }
  }
  else {
    FUN_00690b80((void *)((int)this + 4),piVar2,piVar1);
  }
  iVar6 = *piVar1;
  puVar3 = *(undefined4 **)(iVar6 + 0x1c);
  if (puVar3 < *(undefined4 **)(iVar6 + 0x20)) {
    *(undefined4 **)(iVar6 + 0x1c) = puVar3 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = this;
      return true;
    }
  }
  else {
    local_a1c[0] = this;
    FUN_00690b80((void *)(iVar6 + 0x18),puVar3,local_a1c);
  }
  return true;
}


// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<SP::tSlotInfo *,SP::tSlotInfo *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::tSlotInfo * (SP::tSlotInfo *, SP::tSlotInfo *, SP::tSlotInfo *)
// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<SP::tSlotInfo *,SP::tSlotInfo *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::tSlotInfo * (SP::tSlotInfo *, SP::tSlotInfo *, SP::tSlotInfo *)
undefined4 __cdecl eastl::copy_backward_generic_iterator_0_0_::do_copy_SP::tSlotInfo_SP::tSlotInfo(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(*param_1 + 4) + 0xc))(0x226a25b);
    return uVar1;
  }
  return 0;
}


// [PDB] eastl::copy_backward_chooser<EA::AutoRefCount<SP::cTurret> *,EA::AutoRefCount<SP::cTurret> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cTurret> * (EA::AutoRefCount<SP::cTurret> *, EA::AutoRefCount<SP::cTurret> *, EA::AutoRefCount<SP::cTurret> *)
// [PDB] eastl::copy_backward_chooser<EA::AutoRefCount<SP::cTurret> *,EA::AutoRefCount<SP::cTurret> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cTurret> * (EA::AutoRefCount<SP::cTurret> *, EA::AutoRefCount<SP::cTurret> *, EA::AutoRefCount<SP::cTurret> *)
uint __thiscall eastl::copy_backward_chooser_EA::AutoRefCount_SP::cTurret_EA::AutoRefCount_SP::cTurret(void *this,undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    do {
      piVar1 = (int *)(**(code **)(*(int *)piVar2[2] + 0x34))(param_1,0,1,6,1,0);
      if ((char)piVar1 != '\0') {
        return CONCAT31((int3)((uint)piVar1 >> 8),1);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)((int)this + 4));
  }
  return (uint)piVar1 & 0xffffff00;
}


// [PDB] eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1>::DoInsertValue - see headers/eastl/rbtree_int_eastl__pair_int_const__float__eastl__less_int__eastl__allocator_eastl__use_firs_bb31bf46.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,float>,eastl::pair<int const ,float> *,eastl::pair<int const ,float> &>,bool> (this: eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1> *; const eastl::pair<int const ,float> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1>::DoInsertValue - see headers/eastl/rbtree_int_eastl__pair_int_const__float__eastl__less_int__eastl__allocator_eastl__use_firs_bb31bf46.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<int const ,float>,eastl::pair<int const ,float> *,eastl::pair<int const ,float> &>,bool> (this: eastl::rbtree<int,eastl::pair<int const ,float>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,float> >,1,1> *; const eastl::pair<int const ,float> *, eastl::integral_constant<bool,1>)
void __fastcall eastl::rbtree_int_eastl::pair_int_const_float_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_float_1_1_::DoInsertValue(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if (puVar2[2] != 0) {
      (**(code **)(*(int *)(puVar2[2] + 4) + 4))();
    }
    (**(code **)(*(int *)param_1[2] + 0xc))(puVar2,0xc);
    puVar2 = puVar1;
  }
  return;
}


// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<EA::AutoRefCount<SP::cBuilding> *,EA::AutoRefCount<SP::cSpatialObject> *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSpatialObject> * (EA::AutoRefCount<SP::cBuilding> *, EA::AutoRefCount<SP::cBuilding> *, EA::AutoRefCount<SP::cSpatialObject> *)
// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<EA::AutoRefCount<SP::cBuilding> *,EA::AutoRefCount<SP::cSpatialObject> *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSpatialObject> * (EA::AutoRefCount<SP::cBuilding> *, EA::AutoRefCount<SP::cBuilding> *, EA::AutoRefCount<SP::cSpatialObject> *)
void __fastcall eastl::copy_generic_iterator_0_0_::do_copy_EA::AutoRefCount_SP::cBuilding_EA::AutoRefCount_SP::cSpatialObject(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if (puVar2[2] != 0) {
      (**(code **)(*(int *)(puVar2[2] + 4) + 4))();
    }
    (**(code **)(*(int *)param_1[2] + 0xc))(puVar2,0xc);
    puVar2 = puVar1;
  }
  return;
}


// [PDB] eastl::uninitialized_copy_impl<eastl::generic_iterator<EA::AutoRefCount<SP::cBuilding> *,void>,eastl::generic_iterator<EA::AutoRefCount<SP::cSpatialObject> *,void> >
// [PDB] authentic signature: near_c eastl::generic_iterator<EA::AutoRefCount<SP::cSpatialObject> *,void> (eastl::generic_iterator<EA::AutoRefCount<SP::cBuilding> *,void>, eastl::generic_iterator<EA::AutoRefCount<SP::cBuilding> *,void>, eastl::generic_iterator<EA::AutoRefCount<SP::cSpatialObject> *,void>, eastl::integral_constant<bool,0>)
// [PDB] eastl::uninitialized_copy_impl<eastl::generic_iterator<EA::AutoRefCount<SP::cBuilding> *,void>,eastl::generic_iterator<EA::AutoRefCount<SP::cSpatialObject> *,void> >
// [PDB] authentic signature: near_c eastl::generic_iterator<EA::AutoRefCount<SP::cSpatialObject> *,void> (eastl::generic_iterator<EA::AutoRefCount<SP::cBuilding> *,void>, eastl::generic_iterator<EA::AutoRefCount<SP::cBuilding> *,void>, eastl::generic_iterator<EA::AutoRefCount<SP::cSpatialObject> *,void>, eastl::integral_constant<bool,0>)
void __fastcall eastl::uninitialized_copy_impl_eastl::generic_iterator_EA::AutoRefCount_SP::cBuilding_void_eastl::generic_iterator_EA::AutoRefCount_SP::cSpatialObject_void(undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d06e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01403d34;
  local_4 = 2;
  eastl::rbtree_int_eastl::pair_int_const_float_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_float_1_1_::DoInsertValue(param_1 + 0x18);
  local_4 = CONCAT31(local_4._1_3_,1);
  eastl::rbtree_int_eastl::pair_int_const_float_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_float_1_1_::DoInsertValue(param_1 + 0x14);
  iVar1 = param_1[6];
  if (((2 < (int)(param_1[8] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[10])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  ExceptionList = local_c;
  return;
}


// [PDB] eastl::uninitialized_copy_impl<eastl::generic_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen> *,void>,eastl::generic_iterator<EA::AutoRefCount<SP::cSPCreatureBase> *,void> >
// [PDB] authentic signature: near_c eastl::generic_iterator<EA::AutoRefCount<SP::cSPCreatureBase> *,void> (eastl::generic_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen> *,void>, eastl::generic_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen> *,void>, eastl::generic_iterator<EA::AutoRefCount<SP::cSPCreatureBase> *,void>, eastl::integral_constant<bool,0>)
// [PDB] eastl::uninitialized_copy_impl<eastl::generic_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen> *,void>,eastl::generic_iterator<EA::AutoRefCount<SP::cSPCreatureBase> *,void> >
// [PDB] authentic signature: near_c eastl::generic_iterator<EA::AutoRefCount<SP::cSPCreatureBase> *,void> (eastl::generic_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen> *,void>, eastl::generic_iterator<EA::AutoRefCount<SP::cSPCreatureCitizen> *,void>, eastl::generic_iterator<EA::AutoRefCount<SP::cSPCreatureBase> *,void>, eastl::integral_constant<bool,0>)
void __fastcall eastl::uninitialized_copy_impl_eastl::generic_iterator_EA::AutoRefCount_SP::cSPCreatureCitizen_void_eastl::generic_iterator_EA::AutoRefCount_SP::cSPCreatureBase_void(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)(param_1 + 0x60);
  piVar3 = (int *)*piVar1;
  while (piVar3 != piVar1) {
    if (((*(int *)(*piVar1 + 8) != 0) &&
        (piVar3 = (int *)(**(code **)(*(int *)(*(int *)(*piVar1 + 8) + 4) + 0xc))(0x226a25b),
        piVar3 != (int *)0x0)) && (iVar4 = (**(code **)(*piVar3 + 0x4c))(), iVar4 != 0)) {
      (**(code **)(*piVar3 + 0x1c))();
      (**(code **)(*piVar3 + 8))();
    }
    piVar3 = (int *)*piVar1;
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    if (piVar3[2] != 0) {
      (**(code **)(*(int *)(piVar3[2] + 4) + 4))();
    }
    (**(code **)(**(int **)(param_1 + 0x68) + 0xc))(piVar3,0xc);
    piVar3 = (int *)*piVar1;
  }
  puVar2 = (undefined4 *)(param_1 + 0x50);
  eastl::rbtree_int_eastl::pair_int_const_float_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_float_1_1_::DoInsertValue(puVar2);
  *puVar2 = puVar2;
  *(undefined4 **)(param_1 + 0x54) = puVar2;
  return;
}


// [PDB] SP::cCulturalTarget::cCulturalTarget - see headers/SP/cCulturalTarget.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalTarget *; void)
// [PDB] SP::cCulturalTarget::cCulturalTarget - see headers/SP/cCulturalTarget.h
// [PDB] authentic signature: thiscall void (this: SP::cCulturalTarget *; void)
undefined4 * __thiscall __thiscall SP::cCulturalTarget::cCulturalTarget(void *this,byte param_1)

{
  eastl::uninitialized_copy_impl_eastl::generic_iterator_EA::AutoRefCount_SP::cBuilding_void_eastl::generic_iterator_EA::AutoRefCount_SP::cSpatialObject_void(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}













// [PDB] SP::cCity::~cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::~cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::_cCity(SP::cCity *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d06e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  local_4 = 0;
  *param_1 = &PTR_FUN_01403d34;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  param_1[3] = 0;
  param_1[4] = 2;
  param_1[5] = 2;
  FUN_006962a0(param_1 + 6,(int *)L"**-**");
  local_4._0_1_ = 1;
  param_1[0x13] = 0;
  uVar2 = SP::cUFOLocomotion::UpdateIdleHover();
  puVar1 = param_1 + 0x14;
  param_1[0x16] = uVar2;
  param_1[0x17] = 0;
  *puVar1 = puVar1;
  param_1[0x15] = puVar1;
  local_4 = CONCAT31(local_4._1_3_,2);
  uVar2 = SP::cUFOLocomotion::UpdateIdleHover();
  puVar1 = param_1 + 0x18;
  param_1[0x1a] = uVar2;
  param_1[0x1b] = 0;
  *puVar1 = puVar1;
  param_1[0x19] = puVar1;
  ExceptionList = local_c;
  return param_1;
}







// [PDB] SP::WriteSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cVehicle>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::WriteSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cVehicle>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
void * __fastcall __thiscall SP::WriteSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator(void *param_1)

{
  memset(param_1,0,0x48);
  return param_1;
}


// [PDB] SP::WriteSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cVehicle>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::WriteSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cVehicle>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
void __fastcall __thiscall SP::WriteSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cVehicle_eastl::sp_vector_allocator(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}


// [PDB] SP::StreamableWriteFunc<EA::AutoRefCount<SP::cCityTerritory> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::StreamableWriteFunc<EA::AutoRefCount<SP::cCityTerritory> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
bool8 __thiscall __thiscall SP::StreamableWriteFunc_EA::AutoRefCount_SP::cCityTerritory(SP::cIObjectDatabaseOStream *this, void *param_1)

{
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + param_1;
  return;
}


// [PDB] SP::WriteSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cCulturalTarget>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::WriteSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cCulturalTarget>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
void __fastcall __thiscall SP::WriteSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cCulturalTarget_eastl::sp_vector_allocator(undefined4 *param_1)

{
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)*param_1);
  return;
}


undefined4 * __fastcall EA::Variant::operator_eastl::basic_string_wchar_t_eastl::allocator(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d36c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cUFOLocomotion::ResolveObstacleCollision(param_1);
  *param_1 = &PTR_LAB_01408310;
  param_1[1] = &PTR_LAB_014082f4;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &DAT_01667bae;
  param_1[0x1e] = &_Src_01667bac;
  param_1[0x1f] = &_Src_01667bac;
  param_1[0x20] = &DAT_01667bae;
  param_1[0x22] = &_Src_01667bac;
  param_1[0x23] = &_Src_01667bac;
  param_1[0x24] = &DAT_01667bae;
  local_4 = 3;
  *(undefined1 *)(param_1 + 0x26) = 1;
  SP::cUFOLocomotion::UpdateSolarGalaxyLocomotion(param_1 + 0x28);
  ExceptionList = local_c;
  return param_1;
}


// [PDB] eastl::copy_backward<SP::cLaneInfo *,SP::cLaneInfo *>
// [PDB] authentic signature: near_c SP::cLaneInfo * (SP::cLaneInfo *, SP::cLaneInfo *, SP::cLaneInfo *)
// [PDB] eastl::copy_backward<SP::cLaneInfo *,SP::cLaneInfo *>
// [PDB] authentic signature: near_c SP::cLaneInfo * (SP::cLaneInfo *, SP::cLaneInfo *, SP::cLaneInfo *)
void eastl::copy_backward_SP::cLaneInfo_SP::cLaneInfo(void)

{
  undefined4 *puVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d39a;
  pvStack_c = ExceptionList;
  piVar2 = (int *)0x0;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xf8,"Debug/EATrace/LogManager",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = EA::Variant::operator_eastl::basic_string_wchar_t_eastl::allocator(puVar1);
  }
  local_4 = 0xffffffff;
  (**(code **)(*piVar2 + 0x14))();
  (**(code **)(*piVar2 + 0x10))();
  ExceptionList = pvStack_c;
  return;
}


// [PDB] eastl::uninitialized_move<SP::cCity::tRouteInfo *,SP::cCity::tRouteInfo *>
// [PDB] authentic signature: near_c SP::cCity::tRouteInfo * (SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *)
// [PDB] eastl::uninitialized_move<SP::cCity::tRouteInfo *,SP::cCity::tRouteInfo *>
// [PDB] authentic signature: near_c SP::cCity::tRouteInfo * (SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *, SP::cCity::tRouteInfo *)
undefined4 * __thiscall eastl::uninitialized_move_SP::cCity::tRouteInfo_SP::cCity::tRouteInfo(void *this,byte param_1)

{
  FUN_00697ee0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::uninitialized_move<SP::cCity::tLinkInfo *,SP::cCity::tLinkInfo *>
// [PDB] authentic signature: near_c SP::cCity::tLinkInfo * (SP::cCity::tLinkInfo *, SP::cCity::tLinkInfo *, SP::cCity::tLinkInfo *)
// [PDB] eastl::uninitialized_move<SP::cCity::tLinkInfo *,SP::cCity::tLinkInfo *>
// [PDB] authentic signature: near_c SP::cCity::tLinkInfo * (SP::cCity::tLinkInfo *, SP::cCity::tLinkInfo *, SP::cCity::tLinkInfo *)
int * __cdecl eastl::uninitialized_move_SP::cCity::tLinkInfo_SP::cCity::tLinkInfo(int *param_1,uint *param_2)

{
  FUN_0093aa70(param_1,param_2,3,0);
  return param_1;
}


// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<EA::AutoRefCount<SP::cSPSpaceToolData> *,EA::AutoRefCount<SP::cSPSpaceToolData> *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPSpaceToolData> * (EA::AutoRefCount<SP::cSPSpaceToolData> *, EA::AutoRefCount<SP::cSPSpaceToolData> *, EA::AutoRefCount<SP::cSPSpaceToolData> *)
// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<EA::AutoRefCount<SP::cSPSpaceToolData> *,EA::AutoRefCount<SP::cSPSpaceToolData> *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPSpaceToolData> * (EA::AutoRefCount<SP::cSPSpaceToolData> *, EA::AutoRefCount<SP::cSPSpaceToolData> *, EA::AutoRefCount<SP::cSPSpaceToolData> *)
void __cdecl eastl::copy_backward_generic_iterator_0_0_::do_copy_EA::AutoRefCount_SP::cSPSpaceToolData_EA::AutoRefCount_SP::cSPSpaceToolData(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_18;
  float local_14;
  float local_10;
  
  fVar2 = *param_1;
  fVar3 = 1.0 / SQRT(fVar2 * fVar2 + param_1[1] * param_1[1] + param_1[2] * param_1[2] + 1e-08);
  fVar2 = fVar2 * fVar3;
  fVar5 = fVar3 * param_1[2];
  fVar3 = fVar3 * param_1[1];
  param_2[6] = fVar2;
  param_2[7] = fVar3;
  param_2[8] = fVar5;
  if (0.999 <= ABS(fVar5)) {
    fVar4 = -fVar2;
    fVar1 = --fVar5;
    fVar6 = 1.0 / SQRT(fVar1 * fVar1 + fVar4 * fVar4 + 1e-08);
    fVar1 = fVar6 * fVar1;
    local_14 = fVar6 * -0.0;
    fVar4 = fVar4 * fVar6;
    local_18 = fVar4 * fVar3 - local_14 * fVar5;
    *param_2 = fVar1;
    local_10 = local_14 * fVar2 - fVar1 * fVar3;
  }
  else {
    local_14 = --fVar2;
    fVar6 = -fVar3;
    fVar1 = 1.0 / SQRT(fVar6 * fVar6 + local_14 * local_14 + 1e-08);
    local_14 = local_14 * fVar1;
    fVar4 = fVar1 * -0.0;
    fVar1 = fVar1 * fVar6;
    local_18 = fVar4 * fVar3 - local_14 * fVar5;
    *param_2 = fVar1;
    local_10 = local_14 * fVar2 - fVar1 * fVar3;
  }
  param_2[1] = local_14;
  param_2[3] = local_18;
  param_2[2] = fVar4;
  param_2[4] = fVar1 * fVar5 - fVar4 * fVar2;
  param_2[5] = local_10;
  return;
}








// [PDB] eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cLaneInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator> *; SP::cLaneInfo *, const SP::cLaneInfo *)
// [PDB] eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cLaneInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator> *; SP::cLaneInfo *, const SP::cLaneInfo *)
float10 __cdecl eastl::vector_SP::cLaneInfo_eastl::sp_vector_allocator_::DoInsertValue(float param_1,float param_2)

{
  float *pfVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
  float local_4;
  
  fVar3 = (float10)_CIfmod();
  param_1 = (float)fVar3;
  fVar4 = param_1;
  if ((float10)3.1415927 <= fVar3) {
    fVar4 = param_1 - DAT_0152de2c;
  }
  local_4 = fVar4;
  fVar3 = (float10)_CIfmod();
  param_1 = (float)fVar3;
  if ((float10)3.1415927 <= fVar3) {
    param_1 = param_1 - DAT_0152de2c;
  }
  pfVar2 = &param_1;
  if (fVar4 <= param_1) {
    pfVar2 = &local_4;
  }
  pfVar1 = &param_1;
  if (param_1 <= fVar4) {
    pfVar1 = &local_4;
  }
  param_1 = (DAT_016017a8 - *pfVar1) + *pfVar2;
  param_2 = *pfVar1 - *pfVar2;
  pfVar2 = &param_1;
  if (param_2 <= param_1) {
    pfVar2 = &param_2;
  }
  return (float10)*pfVar2;
}


// [PDB] eastl::copy_backward<EA::AutoRefCount<SP::cTurret> *,EA::AutoRefCount<SP::cTurret> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cTurret> * (EA::AutoRefCount<SP::cTurret> *, EA::AutoRefCount<SP::cTurret> *, EA::AutoRefCount<SP::cTurret> *)
// [PDB] eastl::copy_backward<EA::AutoRefCount<SP::cTurret> *,EA::AutoRefCount<SP::cTurret> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cTurret> * (EA::AutoRefCount<SP::cTurret> *, EA::AutoRefCount<SP::cTurret> *, EA::AutoRefCount<SP::cTurret> *)
EA::AutoRefCount<SP::cTurret> * __cdecl eastl::copy_backward_EA::AutoRefCount_SP::cTurret_EA::AutoRefCount_SP::cTurret(EA::AutoRefCount<SP::cTurret> *param_1, EA::AutoRefCount<SP::cTurret> *param_2, EA::AutoRefCount<SP::cTurret> *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  bVar7 = false;
  iVar8 = 0;
  iVar11 = param_2 + -1;
  if (3 < param_2) {
    iVar12 = iVar11 * 0xc;
    pfVar9 = (float *)(param_1 + 0x10);
    do {
      fVar3 = pfVar9[-3];
      fVar4 = pfVar9[-4];
      fVar5 = *(float *)(iVar12 + 4 + param_1);
      if ((((fVar3 <= fVar2) && (fVar2 < fVar5)) || ((fVar5 <= fVar2 && (fVar2 < fVar3)))) &&
         (fVar1 < ((*(float *)(iVar12 + param_1) - fVar4) * (fVar2 - fVar3)) / (fVar5 - fVar3) +
                  fVar4)) {
        bVar7 = bVar7 == false;
      }
      fVar5 = *pfVar9;
      fVar6 = pfVar9[-1];
      if ((((fVar5 <= fVar2) && (fVar2 < fVar3)) || ((fVar3 <= fVar2 && (fVar2 < fVar5)))) &&
         (fVar1 < ((fVar4 - fVar6) * (fVar2 - fVar5)) / (fVar3 - fVar5) + fVar6)) {
        bVar7 = bVar7 == false;
      }
      fVar3 = pfVar9[3];
      fVar4 = pfVar9[2];
      if ((((fVar3 <= fVar2) && (fVar2 < fVar5)) || ((fVar5 <= fVar2 && (fVar2 < fVar3)))) &&
         (fVar1 < ((fVar6 - fVar4) * (fVar2 - fVar3)) / (fVar5 - fVar3) + fVar4)) {
        bVar7 = bVar7 == false;
      }
      fVar5 = pfVar9[6];
      if ((((fVar5 <= fVar2) && (fVar2 < fVar3)) || ((fVar3 <= fVar2 && (fVar2 < fVar5)))) &&
         (fVar1 < ((fVar4 - pfVar9[5]) * (fVar2 - fVar5)) / (fVar3 - fVar5) + pfVar9[5])) {
        bVar7 = bVar7 == false;
      }
      iVar11 = iVar8 + 3;
      iVar12 = (0x14 - param_1) + (int)pfVar9;
      iVar8 = iVar8 + 4;
      pfVar9 = pfVar9 + 0xc;
    } while (iVar8 < param_2 + -3);
  }
  if (iVar8 < param_2) {
    iVar12 = param_2 - iVar8;
    iVar8 = iVar8 * 0xc;
    iVar11 = iVar11 * 0xc;
    do {
      iVar10 = iVar8;
      fVar3 = *(float *)(iVar10 + 4 + param_1);
      fVar4 = *(float *)(iVar11 + 4 + param_1);
      if ((((fVar3 <= fVar2) && (fVar2 < fVar4)) || ((fVar4 <= fVar2 && (fVar2 < fVar3)))) &&
         (fVar1 < ((*(float *)(iVar11 + param_1) - *(float *)(iVar10 + param_1)) * (fVar2 - fVar3))
                  / (fVar4 - fVar3) + *(float *)(iVar10 + param_1))) {
        bVar7 = bVar7 == false;
      }
      iVar12 = iVar12 + -1;
      iVar8 = iVar10 + 0xc;
      iVar11 = iVar10;
    } while (iVar12 != 0);
  }
  return bVar7;
}


// [PDB] eastl::copy_backward<EA::AutoRefCount<SP::cSPSpaceToolData> *,EA::AutoRefCount<SP::cSPSpaceToolData> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPSpaceToolData> * (EA::AutoRefCount<SP::cSPSpaceToolData> *, EA::AutoRefCount<SP::cSPSpaceToolData> *, EA::AutoRefCount<SP::cSPSpaceToolData> *)
// [PDB] eastl::copy_backward<EA::AutoRefCount<SP::cSPSpaceToolData> *,EA::AutoRefCount<SP::cSPSpaceToolData> *>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cSPSpaceToolData> * (EA::AutoRefCount<SP::cSPSpaceToolData> *, EA::AutoRefCount<SP::cSPSpaceToolData> *, EA::AutoRefCount<SP::cSPSpaceToolData> *)
void __fastcall eastl::copy_backward_EA::AutoRefCount_SP::cSPSpaceToolData_EA::AutoRefCount_SP::cSPSpaceToolData(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  iVar2 = param_1[1] - *param_1 >> 2;
  if (1 < iVar2 + -1) {
    if (3 < iVar2 + -2) {
      do {
        *(float *)(param_1[10] + iVar1 * 4) =
             (*(float *)(param_1[5] + 4 + iVar1 * 4) - *(float *)(param_1[5] + -4 + iVar1 * 4)) /
             (*(float *)(*param_1 + 4 + iVar1 * 4) - *(float *)(*param_1 + -4 + iVar1 * 4));
        *(float *)(param_1[10] + 4 + iVar1 * 4) =
             (*(float *)(param_1[5] + 8 + iVar1 * 4) - *(float *)(param_1[5] + iVar1 * 4)) /
             (*(float *)(*param_1 + 8 + iVar1 * 4) - *(float *)(*param_1 + iVar1 * 4));
        *(float *)(param_1[10] + 8 + iVar1 * 4) =
             (*(float *)(param_1[5] + 0xc + iVar1 * 4) - *(float *)(param_1[5] + 4 + iVar1 * 4)) /
             (*(float *)(*param_1 + 0xc + iVar1 * 4) - *(float *)(*param_1 + 4 + iVar1 * 4));
        *(float *)(param_1[10] + 0xc + iVar1 * 4) =
             (*(float *)(param_1[5] + 0x10 + iVar1 * 4) - *(float *)(param_1[5] + 8 + iVar1 * 4)) /
             (*(float *)(*param_1 + 0x10 + iVar1 * 4) - *(float *)(*param_1 + 8 + iVar1 * 4));
        iVar1 = iVar1 + 4;
      } while (iVar1 < iVar2 + -4);
    }
    for (; iVar1 < iVar2 + -1; iVar1 = iVar1 + 1) {
      *(float *)(param_1[10] + iVar1 * 4) =
           (*(float *)(param_1[5] + 4 + iVar1 * 4) - *(float *)(param_1[5] + -4 + iVar1 * 4)) /
           (*(float *)(*param_1 + 4 + iVar1 * 4) - *(float *)(*param_1 + -4 + iVar1 * 4));
    }
  }
  return;
}


// [PDB] eastl::uninitialized_copy_ptr<SP::cCity::tCultureTargetInfo *,SP::cCity::tCultureTargetInfo *,SP::cCity::tCultureTargetInfo *>
// [PDB] authentic signature: near_c SP::cCity::tCultureTargetInfo * (SP::cCity::tCultureTargetInfo *, SP::cCity::tCultureTargetInfo *, SP::cCity::tCultureTargetInfo *)
// [PDB] eastl::uninitialized_copy_ptr<SP::cCity::tCultureTargetInfo *,SP::cCity::tCultureTargetInfo *,SP::cCity::tCultureTargetInfo *>
// [PDB] authentic signature: near_c SP::cCity::tCultureTargetInfo * (SP::cCity::tCultureTargetInfo *, SP::cCity::tCultureTargetInfo *, SP::cCity::tCultureTargetInfo *)
void __fastcall eastl::uninitialized_copy_ptr_SP::cCity::tCultureTargetInfo_SP::cCity::tCultureTargetInfo_SP::cCity::tCultureTargetInfo(int *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  
  iVar10 = param_1[1] - *param_1 >> 2;
  iVar11 = iVar10 + -1;
  iVar12 = 1;
  if (1 < iVar11) {
    if (3 < iVar10 + -2) {
      iVar9 = 0xc;
      do {
        iVar6 = param_1[5];
        fVar2 = *(float *)(iVar6 + 0x10 + iVar9);
        fVar3 = *(float *)(iVar6 + -8 + iVar9);
        fVar4 = *(float *)(iVar6 + 0x14 + iVar9);
        fVar5 = *(float *)(iVar6 + -4 + iVar9);
        pfVar7 = (float *)(param_1[10] + iVar9);
        fVar13 = 1.0 / (*(float *)(*param_1 + 4 + iVar12 * 4) -
                       *(float *)(*param_1 + -4 + iVar12 * 4));
        *pfVar7 = (*(float *)(iVar6 + 0xc + iVar9) - *(float *)(iVar6 + -0xc + iVar9)) * fVar13;
        pfVar7[1] = fVar13 * (fVar2 - fVar3);
        pfVar7[2] = fVar13 * (fVar4 - fVar5);
        iVar6 = param_1[5];
        fVar2 = *(float *)(iVar9 + 0x1c + iVar6);
        fVar3 = *(float *)(iVar9 + 4 + iVar6);
        fVar4 = *(float *)(iVar9 + 0x20 + iVar6);
        fVar5 = *(float *)(iVar9 + 8 + iVar6);
        pfVar7 = (float *)(iVar9 + 0xc + param_1[10]);
        fVar13 = 1.0 / (*(float *)(*param_1 + 8 + iVar12 * 4) - *(float *)(*param_1 + iVar12 * 4));
        *pfVar7 = (*(float *)(iVar9 + 0x18 + iVar6) - *(float *)(iVar9 + iVar6)) * fVar13;
        pfVar7[1] = fVar13 * (fVar2 - fVar3);
        pfVar7[2] = fVar13 * (fVar4 - fVar5);
        iVar6 = param_1[5];
        fVar2 = *(float *)(iVar9 + 0x28 + iVar6);
        fVar3 = *(float *)(iVar9 + 0x10 + iVar6);
        fVar4 = *(float *)(iVar9 + 0x2c + iVar6);
        fVar5 = *(float *)(iVar9 + 0x14 + iVar6);
        pfVar7 = (float *)(param_1[10] + iVar9 + 0x18);
        fVar13 = 1.0 / (*(float *)(*param_1 + 0xc + iVar12 * 4) -
                       *(float *)(*param_1 + 4 + iVar12 * 4));
        *pfVar7 = (*(float *)(iVar9 + 0x24 + iVar6) - *(float *)(iVar9 + 0xc + iVar6)) * fVar13;
        pfVar7[1] = fVar13 * (fVar2 - fVar3);
        pfVar7[2] = fVar13 * (fVar4 - fVar5);
        iVar6 = param_1[5];
        fVar2 = *(float *)(iVar9 + 0x34 + iVar6);
        fVar3 = *(float *)(iVar9 + 0x38 + iVar6);
        fVar4 = *(float *)(iVar9 + 0x1c + iVar6);
        fVar5 = *(float *)(iVar9 + 0x20 + iVar6);
        fVar13 = 1.0 / (*(float *)(*param_1 + 0x10 + iVar12 * 4) -
                       *(float *)(*param_1 + 8 + iVar12 * 4));
        pfVar7 = (float *)(param_1[10] + iVar9 + 0x24);
        *pfVar7 = (*(float *)(iVar9 + 0x30 + iVar6) - *(float *)(iVar9 + 0x18 + iVar6)) * fVar13;
        iVar12 = iVar12 + 4;
        iVar9 = iVar9 + 0x30;
        pfVar7[1] = fVar13 * (fVar2 - fVar4);
        pfVar7[2] = fVar13 * (fVar3 - fVar5);
      } while (iVar12 < iVar10 + -4);
    }
    if (iVar12 < iVar11) {
      iVar10 = iVar12 * 0xc;
      do {
        iVar9 = param_1[5];
        pfVar7 = (float *)(iVar9 + 0xc + iVar10);
        fVar2 = *(float *)(iVar9 + 0x10 + iVar10);
        fVar3 = *(float *)(iVar9 + 0x14 + iVar10);
        pfVar1 = (float *)(iVar9 + -0xc + iVar10);
        fVar4 = *(float *)(iVar9 + -8 + iVar10);
        fVar5 = *(float *)(iVar9 + -4 + iVar10);
        pfVar8 = (float *)(param_1[10] + iVar10);
        fVar13 = 1.0 / (*(float *)(*param_1 + 4 + iVar12 * 4) -
                       *(float *)(*param_1 + -4 + iVar12 * 4));
        iVar12 = iVar12 + 1;
        iVar10 = iVar10 + 0xc;
        *pfVar8 = (*pfVar7 - *pfVar1) * fVar13;
        pfVar8[1] = fVar13 * (fVar2 - fVar4);
        pfVar8[2] = fVar13 * (fVar3 - fVar5);
      } while (iVar12 < iVar11);
    }
  }
  return;
}





// [PDB] eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_SP__cLaneInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_SP__cLaneInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cLaneInfo,eastl::sp_vector_allocator> *; void)
float * __cdecl eastl::vector_SP::cLaneInfo_eastl::sp_vector_allocator_::push_back(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float local_34 [4];
  float local_24 [9];
  
  pfVar1 = (float *)FUN_0069b440(local_24,param_2,param_3);
  pfVar1 = FUN_00472b80(local_34,pfVar1,0.0);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  param_1[3] = pfVar1[3];
  return param_1;
}


// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::UpdateLanes(SP::cCity *param_1)

{
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013effb8;
  return;
}




// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::UpdateLanes(SP::cCity *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0069d35b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 8))();
    return;
  }
  return;
}




// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::UpdateLanes(SP::cCity *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d3ce;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_SP::Audio::cEventModifierPrimitiveFootTypeBase::ModifyEventWithFootName;
  param_1[2] = &PTR_SP::Audio::cEventModifierPrimitiveFootTypeBase::ModifyEventWithFootName;
  local_4 = 2;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}




// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::UpdateLanes(SP::cCity *param_1)

{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int **)(param_1 + 0xc) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x24))();
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 8))();
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}










// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::UpdateLanes(SP::cCity *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d3fe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_SP::Audio::cEventModifierPrimitiveFootTypeBase::ModifyEventWithFootName;
  param_1[2] = &PTR_SP::Audio::cEventModifierPrimitiveFootTypeBase::ModifyEventWithFootName;
  local_4 = 2;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}




// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLanes - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::UpdateLanes(SP::cCity *param_1)

{
  int *piVar1;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int **)(param_1 + 4) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 4) + 0x24))();
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    (**(code **)(*piVar1 + 8))();
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  *(undefined1 *)(param_1 + 0xc) = 1;
  return;
}










// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::UpdateLinkInfo(SP::cCity *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  
  (**(code **)(*param_1 + 0x1c))();
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    param_1[6] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  uVar3 = (**(code **)(*(int *)param_1[5] + 8))();
  iVar2 = param_1[5];
  if (iVar2 != 0) {
    param_1[5] = 0;
    (**(code **)(*(int *)(iVar2 + 4) + 4))();
  }
  return uVar3;
}




// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::UpdateLinkInfo(SP::cCity *param_1)

{
  char cVar1;
  char cVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x14))();
  cVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))();
  if (cVar2 == '\0') {
    return false;
  }
  return cVar1 != '\0';
}




// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::UpdateLinkInfo(SP::cCity *param_1)

{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01408550;
  *param_1 = &PTR_SP::Audio::cEventModifierPrimitiveFootTypeBase::ModifyEventWithFootName;
  param_1[2] = &PTR_SP::Audio::cEventModifierPrimitiveFootTypeBase::ModifyEventWithFootName;
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}










// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::UpdateLinkInfo - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::UpdateLinkInfo(SP::cCity *param_1)

{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_014085f0;
  *param_1 = &PTR_SP::Audio::cEventModifierPrimitiveFootTypeBase::ModifyEventWithFootName;
  param_1[2] = &PTR_SP::Audio::cEventModifierPrimitiveFootTypeBase::ModifyEventWithFootName;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  return;
}













// [PDB] eastl::map<int,float,eastl::less<int>,eastl::allocator>::operator[] - see headers/eastl/map_int_float_eastl__less_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall float * (this: eastl::map<int,float,eastl::less<int>,eastl::allocator> *; const int *)
// [PDB] eastl::map<int,float,eastl::less<int>,eastl::allocator>::operator[] - see headers/eastl/map_int_float_eastl__less_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall float * (this: eastl::map<int,float,eastl::less<int>,eastl::allocator> *; const int *)
float * __thiscall eastl::map_int_float_eastl::less_int_eastl::allocator_::operator(eastl::map<int,float,eastl::less<int>,eastl::allocator> *this, const int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_0069e6c0(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}


// [PDB] SP::ReadSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cBuilding>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cBuilding>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
void __fastcall __thiscall SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cBuilding_eastl::sp_vector_allocator(int param_1)

{
  eastl::copy_SP::cSPObjectTemplateDB::AssetInfo_SP::cSPObjectTemplateDB::AssetInfo(*(undefined4 **)(param_1 + 0x14));
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cDefaultToolProjectile>,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_EA__AutoRefCount_SP__cDefaultToolProjectile__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cDefaultToolProjectile>,eastl::sp_vector_allocator> *; const EA::AutoRefCount<SP::cDefaultToolProjectile> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cDefaultToolProjectile>,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_EA__AutoRefCount_SP__cDefaultToolProjectile__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cDefaultToolProjectile>,eastl::sp_vector_allocator> *; const EA::AutoRefCount<SP::cDefaultToolProjectile> *)
void eastl::vector_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator_::push_back(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    eastl::vector_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator_::push_back((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    eastl::copy_SP::cSPObjectTemplateDB::AssetInfo_SP::cSPObjectTemplateDB::AssetInfo((undefined4 *)param_1[10]);
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar1;
  }
  return;
}












































// [PDB] eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator> *; SP::cCity::tCultureTargetInfo *, unsigned int, const SP::cCity::tCultureTargetInfo *)
// [PDB] eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator> *; SP::cCity::tCultureTargetInfo *, unsigned int, const SP::cCity::tCultureTargetInfo *)
void * __thiscall eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValues(void *this,undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c988;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined2 *)((int)this + 0x10) = 2;
  local_4 = 0;
  *(undefined2 *)((int)this + 0x12) = 9;
  FUN_00422eb0(this,param_1);
  ExceptionList = local_c;
  return this;
}


// [PDB] eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator> *; SP::cCity::tCultureTargetInfo *, unsigned int, const SP::cCity::tCultureTargetInfo *)
// [PDB] eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator> *; SP::cCity::tCultureTargetInfo *, unsigned int, const SP::cCity::tCultureTargetInfo *)
void * __thiscall eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValues(void *this,undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c988;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined2 *)((int)this + 0x10) = 2;
  local_4 = 0;
  *(undefined2 *)((int)this + 0x12) = 0xd;
  FUN_00428060(this,param_1);
  ExceptionList = local_c;
  return this;
}


// [PDB] eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator> *; SP::cCity::tCultureTargetInfo *, const SP::cCity::tCultureTargetInfo *)
// [PDB] eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator> *; SP::cCity::tCultureTargetInfo *, const SP::cCity::tCultureTargetInfo *)
void __thiscall eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator> *this, SP::cCity::tCultureTargetInfo *param_1, const SP::cCity::tCultureTargetInfo *param_2)

{
  void *pvVar1;
  undefined1 local_20 [8];
  byte bStack_18;
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  local_c = ExceptionList;
  if (param_1 < *(uint *)((int)this + 0x38)) {
    *(undefined4 *)(*(int *)((int)this + 0x3c) + param_1 * 4) = param_2;
    return;
  }
  ExceptionList = &local_c;
  pvVar1 = eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValues(local_20,&param_2);
  local_4 = 0;
  (**(code **)(*(int *)this + 0x14))(param_1,pvVar1);
  local_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}


// [PDB] SP::cCulturalTarget::RemoveAttackOrder - see headers/SP/cCulturalTarget.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCulturalTarget *; unsigned int)
// [PDB] SP::cCulturalTarget::RemoveAttackOrder - see headers/SP/cCulturalTarget.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCulturalTarget *; unsigned int)
bool8 __thiscall __thiscall SP::cCulturalTarget::RemoveAttackOrder(SP::cCulturalTarget *this, unsigned int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c988;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined2 *)((int)this + 0x10) = 2;
  local_4 = 0;
  *(undefined2 *)((int)this + 0x12) = 0xd;
  eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(this,param_1);
  ExceptionList = local_c;
  return this;
}










// [PDB] SP::cCity::RemoveBuilding - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cBuilding *)
// [PDB] SP::cCity::RemoveBuilding - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; SP::cBuilding *)
void __thiscall __thiscall SP::cCity::RemoveBuilding(SP::cCity *this, SP::cBuilding *param_1)

{
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::push_back(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}













// [PDB] SP::cCity::LaunchICBMStrike - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchICBMStrike - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::LaunchICBMStrike(SP::cCity *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  SP::cSPUIRares::Deactivate(*(undefined4 **)(param_1 + 0x3c),0,*(int *)(param_1 + 0x38));
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  puVar3 = FUN_00612b20(puVar2,puVar2,puVar1);
  FUN_00685a30((uint)puVar3,*(uint *)(param_1 + 0x1c));
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}



















// [PDB] SP::cCity::LaunchICBMStrike - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchICBMStrike - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::LaunchICBMStrike(SP::cCity *param_1)

{
  SP::cCity::LaunchICBMStrike((void *)(param_1 + 0x18),(uint *)&stack0x00000004);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  return;
}










// [PDB] SP::cCity::LaunchMessianicRising - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchMessianicRising - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __cdecl __thiscall SP::cCity::LaunchMessianicRising(SP::cCity *param_1)

{
  int iVar1;
  
  iVar1 = isdigit((uint)*param_1);
  if (iVar1 != 0) {
    strtoul((char *)param_1,(char **)0x0,0);
    return;
  }
  SP::cSPUISpace::UpdateCargoSlots(param_1,0x811c9dc5,1);
  return;
}
















// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::LaunchGlobalAdBlitz(SP::cCity *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 2) && (sVar1 != 0x10)) {
    return &DAT_01602984;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}




// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::LaunchGlobalAdBlitz(SP::cCity *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 3) && (sVar1 != 0x10)) {
    return &DAT_01602988;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}




// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::LaunchGlobalAdBlitz(SP::cCity *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 5) && (sVar1 != 0x10)) {
    return &DAT_0160298a;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}




// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::LaunchGlobalAdBlitz(SP::cCity *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 6) && (sVar1 != 0x10)) {
    return &DAT_0160298b;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}




// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::LaunchGlobalAdBlitz(SP::cCity *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 7) && (sVar1 != 0x10)) {
    return &DAT_0160298c;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}




// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::LaunchGlobalAdBlitz(SP::cCity *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 8) && (sVar1 != 0x10)) {
    return &DAT_01602990;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}




// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::LaunchGlobalAdBlitz(SP::cCity *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0xb) && (sVar1 != 0x10)) {
    return &DAT_01602998;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}




// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::LaunchGlobalAdBlitz(SP::cCity *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0xc) && (sVar1 != 0x10)) {
    return &DAT_016029a0;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}




// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::LaunchGlobalAdBlitz(SP::cCity *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0xe) && (sVar1 != 0x10)) {
    return &DAT_016029a8;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}




// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::LaunchGlobalAdBlitz - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::LaunchGlobalAdBlitz(SP::cCity *param_1)

{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x21) && (sVar1 != 0x10)) {
    puVar2 = SP::cCivilization::AddCity();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}







// [PDB] SP::cCity::RepositionBuildings - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::RepositionBuildings - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::RepositionBuildings(SP::cCity *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012177f8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[4] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  local_4 = 0xffffffff;
  SP::cCreatureTimerBar::Init(param_1);
  ExceptionList = pvStack_c;
  return;
}




// [PDB] eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator>::clear - see headers/eastl/vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator>::clear - see headers/eastl/vector_SP__cCity__tCultureTargetInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cCity::tCultureTargetInfo,eastl::sp_vector_allocator> *; void)
void __thiscall eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::clear(void *this,int *param_1)

{
  short sVar1;
  int iVar2;
  int *this_00;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  this_00 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012146f8;
  local_c = ExceptionList;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_c;
    cVar3 = (**(code **)(*param_1 + 0x1c))(0xb2cccb);
    if (cVar3 == '\0') {
      if (this_00[0xc] != 0) {
        FUN_006a1710(this_00,(int *)0x0);
      }
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*this_00 + 0x28))(0xb2cccb);
      sVar1 = *(short *)((int)puVar4 + 0x12);
      if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
          piVar5 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar4);
        }
        else {
          piVar5 = (int *)*puVar4;
        }
      }
      else {
        piVar5 = (int *)SP::cCivilization::AddCity();
      }
      iVar6 = piVar5[2];
      if (iVar6 == 0) {
        iVar6 = this_00[4];
      }
      iVar2 = this_00[0xc];
      if ((((iVar2 == 0) || (*piVar5 != *(int *)(iVar2 + 8))) ||
          (*(undefined **)(iVar2 + 0xc) != &DAT_00b1b104)) || (iVar6 != *(int *)(iVar2 + 0x10))) {
        param_1 = (int *)0x0;
        uStack_4 = 0;
        cVar3 = (**(code **)(*(int *)this + 0x2c))(*piVar5,iVar6,&param_1);
        if (cVar3 != '\0') {
          FUN_006a1710(this_00,param_1);
        }
        uStack_4 = 0xffffffff;
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))();
          ExceptionList = local_c;
          return;
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}


// [PDB] SP::ImmediatelyStopWeaponsAndProjectiles
// [PDB] authentic signature: near_c void (SP::cCivilization *, SP::cCity *)
// [PDB] SP::ImmediatelyStopWeaponsAndProjectiles
// [PDB] authentic signature: near_c void (SP::cCivilization *, SP::cCity *)
bool __fastcall __thiscall SP::ImmediatelyStopWeaponsAndProjectiles(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int local_4;
  
  local_4 = param_1;
  if (*(char *)(param_1 + 0x1c) != '\0') {
    piVar2 = (int *)FUN_00e5c780((void *)(param_1 + 0x20),&local_4,(uint *)&stack0x00000004);
    return *piVar2 != param_1 + 0x24;
  }
                    // WARNING: Could not recover jumptable at 0x006a3f3a. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*(int *)(param_1 + 0x3c) + 0x1c))();
  return (bool)uVar1;
}


// [PDB] SP::ImmediatelyStopWeaponsAndProjectiles
// [PDB] authentic signature: near_c void (SP::cCivilization *, SP::cCity *)
// [PDB] SP::ImmediatelyStopWeaponsAndProjectiles
// [PDB] authentic signature: near_c void (SP::cCivilization *, SP::cCity *)
undefined4 * __thiscall __thiscall SP::ImmediatelyStopWeaponsAndProjectiles(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  SP::IndexToDirection(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0x10) = *param_2;
  return this;
}


// [PDB] SP::ImmediatelyStopWeaponsAndProjectiles
// [PDB] authentic signature: near_c void (SP::cCivilization *, SP::cCity *)
// [PDB] SP::ImmediatelyStopWeaponsAndProjectiles
// [PDB] authentic signature: near_c void (SP::cCivilization *, SP::cCity *)
void __thiscall __thiscall SP::ImmediatelyStopWeaponsAndProjectiles(SP::cCivilization *this, SP::cCity *param_1)

{
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  FUN_0093dd80(this,0x38,0,param_1,0x38,1);
  return this;
}


// [PDB] SP::ImmediatelyStopWeaponsAndProjectiles
// [PDB] authentic signature: near_c void (SP::cCivilization *, SP::cCity *)
// [PDB] SP::ImmediatelyStopWeaponsAndProjectiles
// [PDB] authentic signature: near_c void (SP::cCivilization *, SP::cCity *)
void __thiscall __thiscall SP::ImmediatelyStopWeaponsAndProjectiles(SP::cCivilization *this, SP::cCity *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,&DAT_013ebc58,0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        pbVar5 = (byte *)*puVar2;
        uVar3 = 0x811c9dc5;
        bVar1 = *pbVar5;
        while (bVar1 != 0) {
          pbVar5 = pbVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)bVar1;
          bVar1 = *pbVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[5];
        puVar2[5] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}


// [PDB] SP::ImmediatelyStopWeaponsAndProjectiles
// [PDB] authentic signature: near_c void (SP::cCivilization *, SP::cCity *)
// [PDB] SP::ImmediatelyStopWeaponsAndProjectiles
// [PDB] authentic signature: near_c void (SP::cCivilization *, SP::cCity *)
void __thiscall __thiscall SP::ImmediatelyStopWeaponsAndProjectiles(SP::cCivilization *this, SP::cCity *param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 8,&DAT_013ebc58,0);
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


// [PDB] SP::ImmediatelyStopWeaponsAndProjectiles
// [PDB] authentic signature: near_c void (SP::cCivilization *, SP::cCity *)
// [PDB] SP::ImmediatelyStopWeaponsAndProjectiles
// [PDB] authentic signature: near_c void (SP::cCivilization *, SP::cCity *)
void __cdecl __thiscall SP::ImmediatelyStopWeaponsAndProjectiles(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
    }
    param_1 = param_1 + 3;
  }
  return;
}


// [PDB] SP::ImmediatelyStopWeaponsAndProjectiles
// [PDB] authentic signature: near_c void (SP::cCivilization *, SP::cCity *)
// [PDB] SP::ImmediatelyStopWeaponsAndProjectiles
// [PDB] authentic signature: near_c void (SP::cCivilization *, SP::cCity *)
void __thiscall __thiscall SP::ImmediatelyStopWeaponsAndProjectiles(SP::cCivilization *this, SP::cCity *param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x38,&DAT_013ebc58,0);
  }
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = iVar1 + param_1 * 0x38;
  return this;
}


























// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall SP::cCity::Shutdown(SP::cCity *param_1)

{
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)SP::cMeshSimplifier::Simplify(0x18,&DAT_013ebc58,0);
  local_4 = 0;
  if (this != (void *)0x0) {
    SP::cGalaxyGameEntryUIStateMachine::UpdateSpecialitySummaryText(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}




// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::Shutdown - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __thiscall SP::cCity::Shutdown(SP::cCity *param_1)

{
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)SP::cMeshSimplifier::Simplify(0x18,&DAT_013ebc58,0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_00b20b90(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}










// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
int * __thiscall __thiscall SP::cCity::cCity(void *this,int param_1)

{
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d850;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cTribeInputStrategy::HandleMessage(this,param_1);
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_4 = 1;
  SP::cSPDebugFlagsWindow::cSPDebugFlagsWindow(*(undefined4 **)this,param_1,&local_1c);
  *(int *)((int)this + 4) = param_1 * 0x10 + *(int *)this;
  ExceptionList = local_c;
  return this;
}




// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
int * __thiscall __thiscall SP::cCity::cCity(void *this,int param_1)

{
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [36];
  
  SP::ImmediatelyStopWeaponsAndProjectiles(this,param_1);
  local_34 = DAT_016029d0;
  local_30 = DAT_016029d4;
  local_38 = 0;
  local_2c = DAT_016029d8;
  local_36 = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_01602b10);
  FUN_0042e680(*(void **)this,param_1,&local_38);
  *(int *)((int)this + 4) = *(int *)this + param_1 * 0x38;
  return this;
}




// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
void __fastcall __thiscall SP::cCity::cCity(SP::cCity *param_1)

{
  FUN_0042a7b0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if (1 < *(uint *)((int)param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)param_1 + 4));
  }
  return;
}




// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
// [PDB] SP::cCity::cCity - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall void (this: SP::cCity *; void)
undefined4 __thiscall SP::cCity::cCity(char *param_1,undefined4 *param_2)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined *_Dst;
  undefined *puVar4;
  uint local_18 [2];
  undefined *local_10;
  undefined1 *local_c;
  undefined *local_8;
  
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  uVar1 = ((int)pcVar3 - (int)param_1) + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    puVar4 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)SP::cMeshSimplifier::Simplify(uVar1,&DAT_013ebc58,0);
    puVar4 = _Dst + uVar1;
  }
  local_10 = _Dst;
  local_8 = puVar4;
  memcpy(_Dst,param_1,(int)pcVar3 - (int)param_1);
  uVar1 = local_18[0];
  local_c = _Dst + ((int)pcVar3 - (int)param_1);
  *local_c = 0;
  FUN_007e2ea0((void *)(local_18[0] + 0xd4),local_18,(int *)&local_10);
  if ((1 < (int)puVar4 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)_Dst);
  }
  if (local_18[0] != *(uint *)(*(int *)(uVar1 + 0xd8) + *(int *)(uVar1 + 0xdc) * 4)) {
    *param_2 = *(undefined4 *)(local_18[0] + 0x10);
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return local_18[0] & 0xffffff00;
}































