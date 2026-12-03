// [PDB] spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteraction> >::slot_vector_entry<EA::AutoRefCount<SP::cInteraction> > - see headers/spstl/slot_vector_entry_EA__AutoRefCount_SP__cInteraction___.h
// [PDB] authentic signature: thiscall void (this: spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteraction> > *; void)
// [PDB] spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteraction> >::slot_vector_entry<EA::AutoRefCount<SP::cInteraction> > - see headers/spstl/slot_vector_entry_EA__AutoRefCount_SP__cInteraction___.h
// [PDB] authentic signature: thiscall void (this: spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteraction> > *; void)
void __thiscall spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteraction_::slot_vector_entry_EA::AutoRefCount_SP::cInteraction(void *this,float *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_144;
  float local_12c [3];
  float local_120 [3];
  float local_114 [3];
  undefined1 local_108 [48];
  float local_d8 [3];
  float local_cc [3];
  float local_c0 [3];
  float local_b4 [3];
  float local_a8 [3];
  undefined2 local_9c [28];
  undefined4 local_64;
  float local_60 [3];
  float local_54 [3];
  float local_48 [3];
  undefined4 local_3c;
  float local_38;
  float local_34 [9];
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)this != 0) && (*(int *)((int)this + 4) != 0)) {
    local_64 = *(undefined4 *)(*(int *)this + 0x18);
    local_3c = *(undefined4 *)(*(int *)this + 0x10);
    local_38 = *(float *)(*(int *)this + 0x1d8);
    local_144 = 3;
    do {
      local_144 = local_144 + -1;
    } while (-1 < local_144);
    (**(code **)(**(int **)((int)this + 4) + 0xc))();
    pfVar2 = local_60;
    puVar1 = FUN_004363d0(*(void **)this,local_9c);
    eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cCinematicObjectData_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cCinematicObjectData_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(puVar1,(int)pfVar2);
    pfVar2 = FUN_0041dca0(local_a8,local_48,(float *)((int)this + 0x1c));
    pfVar3 = FUN_0041dca0(local_b4,local_54,(float *)((int)this + 0x18));
    pfVar4 = FUN_0041dca0(local_c0,local_60,(float *)((int)this + 0x14));
    pfVar3 = FUN_0041dc10(local_cc,pfVar4,pfVar3);
    pfVar2 = FUN_0041dc10(local_d8,pfVar3,pfVar2);
    local_10 = *pfVar2;
    local_c = pfVar2[1];
    local_8 = pfVar2[2];
    FUN_00499f10(local_34);
    puVar5 = _Unchecked_idl0<>(local_108,(int)this + 0x20,local_34);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    pfVar2 = &local_38;
    pfVar3 = _Unchecked_idl0<>(local_114,(float *)((int)this + 8),local_34);
    pfVar2 = FUN_0041dca0(local_120,pfVar3,pfVar2);
    pfVar2 = FUN_0041dc10(local_12c,&local_10,pfVar2);
    *param_1 = *pfVar2;
    param_1[1] = pfVar2[1];
    param_1[2] = pfVar2[2];
  }
  return;
}


// [PDB] eastl::operator!=<EA::AutoRefCount<SP::cInteraction>,EA::AutoRefCount<SP::cInteraction> const *,EA::AutoRefCount<SP::cInteraction> const &>
// [PDB] authentic signature: near_c bool8 (const eastl::ListIterator<EA::AutoRefCount<SP::cInteraction>,EA::AutoRefCount<SP::cInteraction> const *,EA::AutoRefCount<SP::cInteraction> const &> *, const eastl::ListIterator<EA::AutoRefCount<SP::cInteraction>,EA::AutoRefCount<SP::cInteraction> const *,EA::AutoRefCount<SP::cInteraction> const &> *)
// [PDB] eastl::operator!=<EA::AutoRefCount<SP::cInteraction>,EA::AutoRefCount<SP::cInteraction> const *,EA::AutoRefCount<SP::cInteraction> const &>
// [PDB] authentic signature: near_c bool8 (const eastl::ListIterator<EA::AutoRefCount<SP::cInteraction>,EA::AutoRefCount<SP::cInteraction> const *,EA::AutoRefCount<SP::cInteraction> const &> *, const eastl::ListIterator<EA::AutoRefCount<SP::cInteraction>,EA::AutoRefCount<SP::cInteraction> const *,EA::AutoRefCount<SP::cInteraction> const &> *)
void __cdecl eastl::operator_EA::AutoRefCount_SP::cInteraction_EA::AutoRefCount_SP::cInteraction_const_EA::AutoRefCount_SP::cInteraction_const(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_20;
  int *local_10;
  undefined4 local_c;
  int *local_8;
  
  piVar2 = (int *)FUN_00401010();
  uVar6 = param_1;
  uVar7 = param_3;
  local_8 = (int *)(**(code **)(*piVar2 + 0x58))();
  if (local_8 != (int *)0x0) {
    uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_8,0x3a3b9d21,&param_1,uVar6,uVar7);
    if ((uVar3 & 0xff) != 0) {
      FUN_004e19a0(param_4,&param_1);
    }
    uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_8,0x18c1dbe0,&param_1,uVar6,uVar7);
    if ((uVar3 & 0xff) != 0) {
      FUN_004e19a0(param_4,&param_1);
    }
    uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_8,0xf48eb09,&param_1,uVar6,uVar7);
    if ((uVar3 & 0xff) != 0) {
      FUN_004e19a0(param_4,&param_1);
    }
    local_c = 0x22e8410;
    uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_8,0x22e8410,&param_1,uVar6,uVar7);
    if ((uVar3 & 0xff) == 0) {
      FUN_004e19a0(param_4,&param_1);
    }
    else {
      local_10 = (int *)0x0;
      piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
      piVar2 = local_10;
      if (local_10 != (int *)0x0) {
        local_10 = (int *)0x0;
        (**(code **)(*piVar2 + 4))();
      }
      (**(code **)(*piVar4 + 0xc))(&param_1,&local_10,0,0,0,0);
      if ((local_10 != (int *)0x0) && (iVar5 = FUN_00421eb0((int *)&local_10), iVar5 != 0)) {
        piVar2 = (int *)(iVar5 + 0x98);
        local_20 = 0;
        iVar5 = *(int *)(iVar5 + 0x9c);
        iVar1 = *piVar2;
        for (; local_20 < (iVar5 - iVar1) / 0x1d8; local_20 = local_20 + 1) {
          param_3 = *(undefined4 *)(local_20 * 0x1d8 + *piVar2);
          param_1 = *(undefined4 *)(*piVar2 + 4 + local_20 * 0x1d8);
          eastl::operator_EA::AutoRefCount_SP::cInteraction_EA::AutoRefCount_SP::cInteraction_const_EA::AutoRefCount_SP::cInteraction_const(param_1,param_2,param_3,param_4);
        }
      }
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 4))();
      }
    }
  }
  return;
}





// [PDB] spstl::slot_vector_base<EA::AutoRefCount<SP::cInteraction>,eastl::vector<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteraction> >,eastl::allocator> >::front - see headers/spstl/slot_vector_base_EA__AutoRefCount_SP__cInteraction__eastl__vector_spstl__slot_vector_entry_8a04266f.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cInteraction> * (this: spstl::slot_vector_base<EA::AutoRefCount<SP::cInteraction>,eastl::vector<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteraction> >,eastl::allocator> > *; void)
// [PDB] spstl::slot_vector_base<EA::AutoRefCount<SP::cInteraction>,eastl::vector<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteraction> >,eastl::allocator> >::front - see headers/spstl/slot_vector_base_EA__AutoRefCount_SP__cInteraction__eastl__vector_spstl__slot_vector_entry_8a04266f.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cInteraction> * (this: spstl::slot_vector_base<EA::AutoRefCount<SP::cInteraction>,eastl::vector<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteraction> >,eastl::allocator> > *; void)
EA::AutoRefCount<SP::cInteraction> * __cdecl spstl::slot_vector_base_EA::AutoRefCount_SP::cInteraction_eastl::vector_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteraction_eastl::allocator_::front(spstl::slot_vector_base<EA::AutoRefCount<SP::cInteraction>,eastl::vector<spstl::slot_vector_entry<EA::AutoRefCount<SP::cInteraction> >,eastl::allocator> > *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *local_50;
  int *local_48;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  byte local_18 [12];
  int *local_c;
  undefined4 local_8;
  
  local_c = (int *)0x0;
  local_8 = FUN_00432f10(-0x205260af);
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  piVar2 = FUN_0041d870((int *)&local_c);
  uVar5 = local_8;
  uVar6 = DAT_015daa00;
  (**(code **)(*piVar1 + 0x2c))(local_8,DAT_015daa00,piVar2);
  if (local_c != (int *)0x0) {
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    local_18[4] = 0;
    local_18[5] = 0;
    local_18[6] = 0;
    local_18[7] = 0;
    local_18[8] = 0;
    local_18[9] = 0;
    local_18[10] = 0;
    local_18[0xb] = 0;
    uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_c,0xf5cbe065,local_18,uVar5,uVar6);
    if ((uVar3 & 0xff) != 0) {
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,"Editor",0);
      if (puVar4 == (undefined4 *)0x0) {
        local_48 = (int *)0x0;
      }
      else {
        local_48 = (int *)SP::sHealthBarUpdateGfx(puVar4);
      }
      local_1c = local_48;
      if (local_48 != (int *)0x0) {
        (**(code **)(*local_48 + 4))();
      }
      if (local_1c != (int *)0x0) {
        uVar3 = FUN_005c6340(local_1c,local_18,(int *)0xdfad9f51);
        if ((uVar3 & 0xff) != 0) {
          puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,"Editor",0);
          if (puVar4 == (undefined4 *)0x0) {
            local_50 = (int *)0x0;
          }
          else {
            local_50 = (int *)SP::cSPHerdEffects::Link(puVar4);
          }
          local_20 = local_50;
          if (local_50 != (int *)0x0) {
            (**(code **)(*local_50 + 4))();
          }
          if (local_20 != (int *)0x0) {
            FUN_005c7bc0(local_20,local_1c);
            local_24 = FUN_005c7e80(local_20,(undefined4 *)0x0,(int *)0x0,(int *)0x0,
                                    (undefined4 *)0x0);
            while (local_24 != 0) {
              local_34 = *(undefined4 *)(local_24 + 0xc);
              local_30 = *(undefined4 *)(local_24 + 0x10);
              local_2c = *(undefined4 *)(local_24 + 0x14);
              piVar1 = (int *)FUN_00401010();
              local_28 = (int *)(**(code **)(*piVar1 + 0x58))(local_34,local_2c);
              if (local_28 != (int *)0x0) {
                FUN_004e9c40(local_34,local_30,local_2c,param_1);
                uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_28,0x3a3b9d21,&local_34,uVar5,uVar6);
                if ((uVar3 & 0xff) != 0) {
                  FUN_004e9c40(local_34,local_30,local_2c,param_1);
                }
                uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_28,0x18c1dbe0,&local_34,uVar5,uVar6);
                if ((uVar3 & 0xff) != 0) {
                  FUN_004e9c40(local_34,local_30,local_2c,param_1);
                }
                uVar3 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(local_28,0xf48eb09,&local_34,uVar5,uVar6);
                if ((uVar3 & 0xff) != 0) {
                  FUN_004e9c40(local_34,local_30,local_2c,param_1);
                }
              }
              local_24 = eastl::copy_chooser_cSPVector4_cSPVector4(local_20,(undefined4 *)0x0,(int *)0x0,(int *)0x0,
                                      (undefined4 *)0x0);
            }
          }
          if (local_20 != (int *)0x0) {
            (**(code **)(*local_20 + 8))();
          }
        }
      }
      if (local_1c != (int *)0x0) {
        (**(code **)(*local_1c + 8))();
      }
    }
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))();
  }
  return;
}


// [PDB] SP::cGameBehaviorManager::CallBestInteraction - see headers/SP/cGameBehaviorManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameBehaviorManager *; SP::cInteractionAgent *)
// [PDB] SP::cGameBehaviorManager::CallBestInteraction - see headers/SP/cGameBehaviorManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameBehaviorManager *; SP::cInteractionAgent *)
void __cdecl __thiscall SP::cGameBehaviorManager::CallBestInteraction(SP::cGameBehaviorManager *param_1, SP::cInteractionAgent *param_2)

{
  return (param_1 & 0xff) << 0x10 | 0x40000000 | (param_2 & 0xff) << 8;
}













