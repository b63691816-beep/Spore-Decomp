void __thiscall eastl::fill_imp_1_::do_fill_SP::cWorldEvent_SP::cWorldEvent(void *this,undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uVar6;
  float afStack_10 [4];
  
  if (*(int **)((int)this + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x5c) + 0x1c))(param_1);
  }
  if (*(int *)((int)this + 100) != 0) {
    pfnAPC_010829f0();
  }
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x80) + 0x1c))(param_1);
  }
  if ((*(int *)((int)this + 0x24) == 0) || (*(int **)((int)this + 0x3c) == (int *)0x0)) {
LAB_0066eef7:
    if (*(char *)((int)this + 0xac) == '\0') goto LAB_0066ef17;
    *(undefined1 *)((int)this + 0xac) = 0;
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    uVar6 = 0;
  }
  else {
    uVar2 = (**(code **)(**(int **)((int)this + 0x3c) + 0x28))();
    if ((uVar2 & 1) == 0) goto LAB_0066eef7;
    fVar5 = FUN_00805080();
    afStack_10[3] = (float)(fVar5 * (float10)-2.0);
    afStack_10[0] = 0.0;
    afStack_10[1] = 0.0;
    afStack_10[2] = 1.0;
    FUN_00808230(*(int **)((int)this + 0x24),afStack_10);
    if (*(char *)((int)this + 0xac) != '\0') goto LAB_0066ef17;
    *(undefined1 *)((int)this + 0xac) = 1;
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    uVar6 = 1;
  }
  (**(code **)(*piVar3 + 0x40))(uVar6);
LAB_0066ef17:
  if (*(int **)((int)this + 0x48) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)((int)this + 0x48) + 0x28))();
    if ((uVar2 & 1) != 0) {
      fVar5 = FUN_00805080();
      afStack_10[3] = (float)(fVar5 * (float10)-2.0);
      afStack_10[0] = 0.0;
      afStack_10[1] = 0.0;
      afStack_10[2] = 1.0;
      FUN_00808230(*(int **)((int)this + 0x48),afStack_10);
    }
  }
  if (*(int *)((int)this + 0x74) != 0) {
    SP::LoadVignette(*(int *)((int)this + 0x74));
  }
  if (*(int **)((int)this + 0x70) != (int *)0x0) {
    iVar4 = (**(code **)(**(int **)((int)this + 0x70) + 0x3c))();
    if (iVar4 != 0) {
      uVar2 = *(uint *)((int)this + 0xa8);
      iVar4 = (**(code **)(**(int **)((int)this + 0x70) + 0x3c))();
      fVar5 = SP::cGalaxyGameEntryImpl::HandleSimulationUpdate(iVar4,uVar2);
      if ((float10)1 <= fVar5) {
        FUN_0066c9e0((int)this + -0xc);
      }
    }
  }
  bVar1 = FUN_006a25a0(DAT_015fd918,0xb4daca6a);
  if (bVar1) {
    SP::cVignetteManager::PostUpdateTick((int)this + -0xc);
  }
  return;
}


// [PDB] spstl::slot_vector_base<SP::cWorldEvent,eastl::vector<spstl::slot_vector_entry<SP::cWorldEvent>,eastl::allocator> >::valid - see headers/spstl/slot_vector_base_SP__cWorldEvent_eastl__vector_spstl__slot_vector_entry_SP__cWorldEvent__e_e51198e6.h
// [PDB] authentic signature: thiscall bool8 (this: const spstl::slot_vector_base<SP::cWorldEvent,eastl::vector<spstl::slot_vector_entry<SP::cWorldEvent>,eastl::allocator> > *; unsigned int)
// [PDB] spstl::slot_vector_base<SP::cWorldEvent,eastl::vector<spstl::slot_vector_entry<SP::cWorldEvent>,eastl::allocator> >::valid - see headers/spstl/slot_vector_base_SP__cWorldEvent_eastl__vector_spstl__slot_vector_entry_SP__cWorldEvent__e_e51198e6.h
// [PDB] authentic signature: thiscall bool8 (this: const spstl::slot_vector_base<SP::cWorldEvent,eastl::vector<spstl::slot_vector_entry<SP::cWorldEvent>,eastl::allocator> > *; unsigned int)
void __fastcall spstl::slot_vector_base_SP::cWorldEvent_eastl::vector_spstl::slot_vector_entry_SP::cWorldEvent_eastl::allocator_::valid(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int local_c [3];
  
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(int **)(param_1 + 0x18) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  local_c[0] = 0x794bb81;
  local_c[1] = 0x510a95b;
  local_c[2] = DAT_01527e74;
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(param_1 + 0x18),local_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)(param_1 + 0x18),*(int **)(param_1 + 0x1c),'\x01',0x5b598fa);
  FUN_00810090(*(void **)(param_1 + 0x18),FUN_0066ee30,param_1);
  FUN_0066daf0(param_1);
  return;
}


// [PDB] eastl::vector<SP::cWorldEvent *,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cWorldEvent___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cWorldEvent *,eastl::sp_vector_allocator> *; SP::cWorldEvent * *, unsigned int, SP::cWorldEvent * *)
// [PDB] eastl::vector<SP::cWorldEvent *,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__cWorldEvent___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cWorldEvent *,eastl::sp_vector_allocator> *; SP::cWorldEvent * *, unsigned int, SP::cWorldEvent * *)
void __thiscall eastl::vector_SP::cWorldEvent_eastl::sp_vector_allocator_::DoInsertValues(void *this,undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *this_00;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  uint uStack_1c;
  int *apiStack_10 [2];
  int iStack_8;
  
  iVar3 = *(int *)((int)this + 100);
  if ((iVar3 == 2) || (iVar3 == 1)) {
    uVar1 = *(uint *)((int)this + (uint)(iVar3 == 2) * 0x28 + 0x1c);
    uVar2 = *(uint *)((int)this + (uint)(iVar3 == 2) * 0x28 + 0x18);
    if ((param_2 == 0x5107b1a) && (iVar3 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(), iVar3 != 0)) {
      puVar4 = (uint *)((int)this + 0x18);
      piVar5 = (int *)((int)this + 0x98);
      param_2 = 2;
      do {
        if ((*puVar4 == uVar2) && (puVar4[1] == uVar1)) {
          if ((int *)piVar5[2] != (int *)0x0) {
            (**(code **)(*(int *)piVar5[2] + 0x7c))(1,1);
          }
          if ((int *)*piVar5 != (int *)0x0) {
            (**(code **)(*(int *)*piVar5 + 0x7c))(1,0);
          }
          if ((*puVar4 & puVar4[1]) != 0xffffffff) {
            uStack_1c = uStack_1c & 0xffffff00;
            FUN_00472f50(apiStack_10,uStack_1c,"tag:spore.com,2006:user/%I64u");
            piVar6 = apiStack_10[0];
            this_00 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
            SP::nProcLevelGen::cFormationOperatorLine::Apply3(this_00,piVar6);
            if ((1 < iStack_8 - (int)apiStack_10[0]) && (apiStack_10[0] != (int *)0x0)) {
              SP::cMeshSimplifier::Simplify((int)apiStack_10[0]);
            }
          }
        }
        piVar5 = piVar5 + 1;
        puVar4 = puVar4 + 10;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    *(undefined4 *)((int)this + 100) = 0;
  }
  return;
}


