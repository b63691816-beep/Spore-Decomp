// [PDB] EA::AutoRefCount<SP::cGonzagoSimulator>::AutoRefCount<SP::cGonzagoSimulator> - see headers/EA/AutoRefCount_SP__cGonzagoSimulator_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cGonzagoSimulator> *; SP::cGonzagoSimulator *)
// [PDB] EA::AutoRefCount<SP::cGonzagoSimulator>::AutoRefCount<SP::cGonzagoSimulator> - see headers/EA/AutoRefCount_SP__cGonzagoSimulator_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cGonzagoSimulator> *; SP::cGonzagoSimulator *)
void __thiscall EA::AutoRefCount_SP::cGonzagoSimulator_::AutoRefCount_SP::cGonzagoSimulator(EA::AutoRefCount<SP::cGonzagoSimulator> *this, SP::cGonzagoSimulator *param_1)

{
  uint *puVar1;
  void *this_00;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int local_18;
  undefined4 *local_14;
  int iStack_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  uVar7 = 0;
  bVar3 = false;
  if (*(char *)((int)this + 0x36d0) != '\0') {
    local_14 = (undefined4 *)((int)this + 0x40);
    local_18 = 0;
    do {
      iVar4 = *(int *)((int)this + 0x3614);
      puVar1 = *(uint **)(iVar4 + 0x36c);
      iVar6 = *(int *)(iVar4 + 0x370) - (int)puVar1;
      iVar2 = iVar6 >> 0x1f;
      iVar6 = iVar6 / 0x30 + iVar2;
      if (iVar6 == iVar2) {
        uVar8 = 0xffffffff;
      }
      else if (uVar7 < (uint)(iVar6 - iVar2)) {
        uVar8 = *(uint *)(local_18 + (int)puVar1);
      }
      else {
        uVar8 = *puVar1;
      }
      if (param_1 == -1) {
        bVar3 = true;
LAB_006297b2:
        (**(code **)(*(int *)((int)this + 0x3588) + 0xc))(uVar8,0x4330667,1,1,0);
        iVar4 = *(int *)(*(int *)((int)this + 0x3614) + 0x36c);
        if (uVar7 < (uint)((*(int *)(*(int *)((int)this + 0x3614) + 0x370) - iVar4) / 0x30)) {
          *(undefined1 *)(local_18 + 0x19 + iVar4) = 0;
        }
        *local_14 = 0;
        iVar4 = *(int *)(*(int *)((int)this + 0x3614) + 0x36c);
        if (uVar7 < (uint)((*(int *)(*(int *)((int)this + 0x3614) + 0x370) - iVar4) / 0x30)) {
          *(undefined1 *)(local_18 + 0x18 + iVar4) = 0;
        }
        iVar4 = *(int *)(*(int *)((int)this + 0x3614) + 0x36c);
        if (uVar7 < (uint)((*(int *)(*(int *)((int)this + 0x3614) + 0x370) - iVar4) / 0x30)) {
          *(undefined1 *)(local_18 + 0x1a + iVar4) = 0;
        }
      }
      else {
        this_00 = *(void **)(iVar4 + 0x360);
        iVar4 = FUN_0059cac0((int)this_00);
        uVar5 = SP::Havok::ClearShapeCache(this_00,uVar8);
        if (((char)uVar5 != '\0') &&
           ((**(code **)(**(int **)(iVar4 + 8) + 0x58))(&iStack_c,auStack_4,auStack_8,0),
           iStack_c == param_1)) {
          bVar3 = true;
          goto LAB_006297b2;
        }
        if (bVar3) goto LAB_006297b2;
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + 0x30;
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(byte *)((int)this + 0x36d0));
  }
  return;
}


// [PDB] eastl::ListIterator<EA::AutoRefCount<SP::cGonzagoSimulator>,EA::AutoRefCount<SP::cGonzagoSimulator> const *,EA::AutoRefCount<SP::cGonzagoSimulator> const &>::ListIterator<EA::AutoRefCount<SP::cGonzagoSimulator>,EA::AutoRefCount<SP::cGonzagoSimulator> const *,EA::AutoRefCount<SP::cGonzagoSimulator> const &> - see headers/eastl/ListIterator_EA__AutoRefCount_SP__cGonzagoSimulator__EA__AutoRefCount_SP__cGonzagoSimulato_68c2799d.h
// [PDB] authentic signature: thiscall void (this: eastl::ListIterator<EA::AutoRefCount<SP::cGonzagoSimulator>,EA::AutoRefCount<SP::cGonzagoSimulator> const *,EA::AutoRefCount<SP::cGonzagoSimulator> const &> *; const eastl::ListNodeBase *)
// [PDB] eastl::ListIterator<EA::AutoRefCount<SP::cGonzagoSimulator>,EA::AutoRefCount<SP::cGonzagoSimulator> const *,EA::AutoRefCount<SP::cGonzagoSimulator> const &>::ListIterator<EA::AutoRefCount<SP::cGonzagoSimulator>,EA::AutoRefCount<SP::cGonzagoSimulator> const *,EA::AutoRefCount<SP::cGonzagoSimulator> const &> - see headers/eastl/ListIterator_EA__AutoRefCount_SP__cGonzagoSimulator__EA__AutoRefCount_SP__cGonzagoSimulato_68c2799d.h
// [PDB] authentic signature: thiscall void (this: eastl::ListIterator<EA::AutoRefCount<SP::cGonzagoSimulator>,EA::AutoRefCount<SP::cGonzagoSimulator> const *,EA::AutoRefCount<SP::cGonzagoSimulator> const &> *; const eastl::ListNodeBase *)
void __thiscall eastl::ListIterator_EA::AutoRefCount_SP::cGonzagoSimulator_EA::AutoRefCount_SP::cGonzagoSimulator_const_EA::AutoRefCount_SP::cGonzagoSimulator_const_::ListIterator_EA::AutoRefCount_SP::cGonzagoSimulator_EA::AutoRefCount_SP::cGonzagoSimulator_const_EA::AutoRefCount_SP::cGonzagoSimulator_const(eastl::ListIterator<EA::AutoRefCount<SP::cGonzagoSimulator>,EA::AutoRefCount<SP::cGonzagoSimulator> const *,EA::AutoRefCount<SP::cGonzagoSimulator> const &> *this, const eastl::ListNodeBase *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 local_4;
  
  iVar1 = *(int *)((int)this + 0x3614);
  local_4 = (*(int *)(iVar1 + 0x370) - *(int *)(iVar1 + 0x36c)) / 0x30;
  if (local_4 != 0) {
    iVar4 = 0;
    do {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x36c) + iVar4);
      if (iVar2 != param_1) {
        pvVar3 = (void *)FUN_0059ca70(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
        eastl::copy_generic_iterator_0_0_::do_copy_SP::cPlanet_SP::cPlanet((int)this + 0xd8,pvVar3,iVar2,'\0',0);
        (**(code **)(*(int *)((int)this + 0x3588) + 0xc))(iVar2,0x4330667,1,0,0);
      }
      iVar4 = iVar4 + 0x30;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


// [PDB] eastl::ListBase<EA::AutoRefCount<SP::cGonzagoSimulator>,eastl::allocator>::ListBase<EA::AutoRefCount<SP::cGonzagoSimulator>,eastl::allocator> - see headers/eastl/ListBase_EA__AutoRefCount_SP__cGonzagoSimulator__eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::ListBase<EA::AutoRefCount<SP::cGonzagoSimulator>,eastl::allocator> *; const eastl::allocator *)
// [PDB] eastl::ListBase<EA::AutoRefCount<SP::cGonzagoSimulator>,eastl::allocator>::ListBase<EA::AutoRefCount<SP::cGonzagoSimulator>,eastl::allocator> - see headers/eastl/ListBase_EA__AutoRefCount_SP__cGonzagoSimulator__eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::ListBase<EA::AutoRefCount<SP::cGonzagoSimulator>,eastl::allocator> *; const eastl::allocator *)
void __fastcall eastl::ListBase_EA::AutoRefCount_SP::cGonzagoSimulator_eastl::allocator_::ListBase_EA::AutoRefCount_SP::cGonzagoSimulator_eastl::allocator(float param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float local_c;
  int local_8;
  float local_4;
  
  local_8 = *(int *)(*(int *)((int)param_1 + 0x3614) + 0x360);
  fVar1 = (float)FUN_0059cac0(local_8);
  fVar5 = FUN_00629bd0(param_1,fVar1);
  *(float *)((int)fVar1 + 0x50) = (float)fVar5;
  iVar4 = 0;
  *(undefined4 *)((int)fVar1 + 0x4c) = 0x40200000;
  if (*(char *)((int)param_1 + 0x36d0) != '\0') {
    do {
      iVar2 = FUN_0059cac0(local_8);
      fVar1 = DAT_015f6de4;
      if (iVar2 != 0) {
        fVar5 = SP::SOCIAL_RESPOND_Tick(*(float *)((int)param_1 + 0x3c) - *(float *)(iVar2 + 0x48),
                             _DAT_015f6ee4);
        local_c = (float)(ABS(fVar5) * (float10)_DAT_015224b0);
        local_4 = DAT_01522250 * 1.35;
        pfVar3 = &local_4;
        if ((float)(ABS(fVar5) * (float10)_DAT_015224b0) <= DAT_01522250 * 1.35) {
          pfVar3 = &local_c;
        }
        fVar1 = *pfVar3;
      }
      *(undefined4 *)(iVar2 + 0x4c) = 0x40200000;
      *(float *)(iVar2 + 0x50) = fVar1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(byte *)((int)param_1 + 0x36d0));
  }
  return;
}


// [PDB] SP::WriteSTLSequenceT<eastl::list<EA::AutoRefCount<SP::cGonzagoSimulator>,eastl::allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::WriteSTLSequenceT<eastl::list<EA::AutoRefCount<SP::cGonzagoSimulator>,eastl::allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
bool8 __thiscall __thiscall SP::WriteSTLSequenceT_eastl::list_EA::AutoRefCount_SP::cGonzagoSimulator_eastl::allocator(SP::cIObjectDatabaseOStream *this, void *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  iVar2 = *(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c);
  uVar3 = iVar2 >> 2;
  uVar5 = 0;
  if (uVar3 != 0) {
    puVar1 = *(uint **)((int)this + 0x7c);
    puVar4 = puVar1;
    while (*(int *)(*puVar4 + 0x1c) != param_1) {
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
      if (uVar3 <= uVar5) {
        return (uint)(uint3)(iVar2 >> 10) << 8;
      }
    }
    if ((uVar5 < uVar3) &&
       ((0.0 < *(float *)(puVar1[uVar5] + 0x34) ||
        ((uVar3 = *puVar1, *(char *)(uVar3 + 0x24) != '\0' &&
         (*(char *)(puVar1[uVar5] + 0x24) != '\0')))))) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}


// [PDB] eastl::copy_backward_chooser<tSimulatorStatusCommand *,tSimulatorStatusCommand *>
// [PDB] authentic signature: near_c tSimulatorStatusCommand * (tSimulatorStatusCommand *, tSimulatorStatusCommand *, tSimulatorStatusCommand *)
// [PDB] eastl::copy_backward_chooser<tSimulatorStatusCommand *,tSimulatorStatusCommand *>
// [PDB] authentic signature: near_c tSimulatorStatusCommand * (tSimulatorStatusCommand *, tSimulatorStatusCommand *, tSimulatorStatusCommand *)
int __fastcall eastl::copy_backward_chooser_tSimulatorStatusCommand_tSimulatorStatusCommand(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(*(int *)((int)param_1 + 0x3614) + 0x370) -
          *(int *)(*(int *)((int)param_1 + 0x3614) + 0x36c);
  iVar2 = iVar3 * 0x2aaaaaab;
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0x30 + iVar1;
  uVar4 = 0;
  if (iVar3 != iVar1) {
    do {
      iVar2 = FUN_0062aa90(param_1,uVar4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(iVar3 - iVar1));
  }
  return iVar2;
}





// [PDB] eastl::vector<tSimulatorStatusCommand,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_tSimulatorStatusCommand_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<tSimulatorStatusCommand,eastl::sp_vector_allocator> *; tSimulatorStatusCommand *, const tSimulatorStatusCommand *)
// [PDB] eastl::vector<tSimulatorStatusCommand,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_tSimulatorStatusCommand_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<tSimulatorStatusCommand,eastl::sp_vector_allocator> *; tSimulatorStatusCommand *, const tSimulatorStatusCommand *)
void __fastcall eastl::vector_tSimulatorStatusCommand_eastl::sp_vector_allocator_::DoInsertValue(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_013fe0ec;
  puVar3 = param_1 + 0x23;
  iVar2 = 0x17;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(param_1 + 3);
  return;
}


