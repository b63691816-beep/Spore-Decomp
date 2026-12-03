int * __thiscall spstl::sp_fixed_vector_int_8_::operator(void *this,undefined4 param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int unaff_EBP;
  int *unaff_ESI;
  int *this_00;
  undefined8 uVar8;
  int *local_18;
  int *local_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  int *piStack_4;
  
  if (param_2 == (int *)0xffffffff) {
    param_2 = (int *)(*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2);
  }
  this_00 = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = param_2;
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar5 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar5 + 4))();
  }
  cVar1 = (**(code **)(*piVar2 + 0x2c))(param_1,0x4e5892eb,&local_18);
  if (cVar1 != '\0') {
    if (((unaff_ESI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_ESI + 0x24))(0x744717c7,&local_18), cVar1 != '\0')) &&
       (*(short *)((int)local_18 + 0x12) == 9)) {
      puVar3 = FUN_0041e990(local_18);
      piVar5 = (int *)*puVar3;
      local_18 = piVar5;
      if (0 < (int)piVar5) {
        uStack_10 = param_1;
        local_14 = piVar5;
        FUN_00665330((void *)((int)this + 0xa0),&local_14);
        iVar4 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        local_14 = *(int **)(iVar4 + 0xcc);
        piVar2 = *(int **)(iVar4 + 200);
        if (piVar2 != local_14) {
          do {
            if ((int *)piVar2[0x1a] == piVar5) {
              puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(400,&DAT_013f6b3c,0);
              if (puVar3 == (undefined4 *)0x0) {
                piVar5 = (int *)0x0;
              }
              else {
                piVar5 = FUN_006676f0(puVar3);
              }
              piVar6 = this_00;
              if (piVar5 != this_00) {
                if (piVar5 != (int *)0x0) {
                  (**(code **)*piVar5)();
                }
                piVar6 = piVar5;
                piStack_4 = piVar5;
                if (this_00 != (int *)0x0) {
                  (**(code **)(*this_00 + 4))();
                }
              }
              FUN_00669f50(piVar6,*(int **)((int)this + 0x7c),*(int **)((int)this + 0x6c),uStack_8,
                           this);
              piVar6[0x31] = unaff_EBP;
              piVar5 = *(int **)((int)this + 0x8c);
              if (piVar5 < *(int **)((int)this + 0x90)) {
                *(int **)((int)this + 0x8c) = piVar5 + 1;
                this_00 = piVar6;
                if (piVar5 != (int *)0x0) {
                  *piVar5 = (int)piVar6;
                  (**(code **)*piVar6)();
                }
              }
              else {
                FUN_006650c0((void *)((int)this + 0x88),piVar5,(int *)&piStack_4);
                this_00 = piStack_4;
              }
            }
            piVar2 = piVar2 + 0x1c;
            piVar5 = local_18;
          } while (piVar2 != local_14);
        }
        iVar4 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        local_14 = *(int **)(iVar4 + 0xb8);
        piVar5 = *(int **)(iVar4 + 0xb4);
        if (piVar5 != local_14) {
          do {
            piVar2 = (int *)piVar5[0x1a];
            if (piVar2 == (int *)&DAT_00000001) {
              piVar6 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
              uVar8 = (**(code **)(*piVar6 + 0x40))();
              if ((piVar5[4] == (int)uVar8) && (piVar5[5] == (int)((ulonglong)uVar8 >> 0x20))) {
                piVar2 = (int *)&DAT_00000008;
              }
            }
            if (piVar2 == local_18) {
              puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(400,&DAT_013f6b3c,0);
              if (puVar3 == (undefined4 *)0x0) {
                piVar2 = (int *)0x0;
              }
              else {
                piVar2 = FUN_006676f0(puVar3);
              }
              piVar6 = this_00;
              if (piVar2 != this_00) {
                if (piVar2 != (int *)0x0) {
                  (**(code **)*piVar2)();
                }
                piVar6 = piVar2;
                piStack_4 = piVar2;
                if (this_00 != (int *)0x0) {
                  (**(code **)(*this_00 + 4))();
                }
              }
              FUN_00669f50(piVar6,*(int **)((int)this + 0x7c),*(int **)((int)this + 0x6c),uStack_8,
                           this);
              piVar6[0x31] = unaff_EBP;
              piVar2 = *(int **)((int)this + 0x8c);
              if (piVar2 < *(int **)((int)this + 0x90)) {
                *(int **)((int)this + 0x8c) = piVar2 + 1;
                this_00 = piVar6;
                if (piVar2 != (int *)0x0) {
                  *piVar2 = (int)piVar6;
                  (**(code **)*piVar6)();
                }
              }
              else {
                FUN_006650c0((void *)((int)this + 0x88),piVar2,(int *)&piStack_4);
                this_00 = piStack_4;
              }
            }
            piVar5 = piVar5 + 0x1c;
          } while (piVar5 != local_14);
        }
        goto LAB_00665774;
      }
    }
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(400,&DAT_013f6b3c,0);
    if ((puVar3 != (undefined4 *)0x0) && (piVar5 = FUN_006676f0(puVar3), piVar5 != (int *)0x0)) {
      (**(code **)*piVar5)();
      this_00 = piVar5;
      piStack_4 = piVar5;
    }
    uVar7 = FUN_00669f50(this_00,*(int **)((int)this + 0x7c),*(int **)((int)this + 0x6c),param_1,
                         this);
    if ((char)uVar7 != '\0') {
      this_00[0x31] = unaff_EBP;
      piVar5 = *(int **)((int)this + 0x8c);
      if (piVar5 < *(int **)((int)this + 0x90)) {
        *(int **)((int)this + 0x8c) = piVar5 + 1;
        if (piVar5 != (int *)0x0) {
          *piVar5 = (int)this_00;
          (**(code **)*this_00)();
        }
      }
      else {
        FUN_006650c0((void *)((int)this + 0x88),piVar5,(int *)&piStack_4);
        this_00 = piStack_4;
      }
    }
  }
LAB_00665774:
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))();
  }
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 4))();
  }
  return this_00;
}


// [PDB] spstl::sp_fixed_vector<EA::ResourceMan::Key,2>::InitBuffer - see headers/spstl/sp_fixed_vector_EA__ResourceMan__Key_2_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<EA::ResourceMan::Key,2> *; void)
// [PDB] spstl::sp_fixed_vector<EA::ResourceMan::Key,2>::InitBuffer - see headers/spstl/sp_fixed_vector_EA__ResourceMan__Key_2_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<EA::ResourceMan::Key,2> *; void)
void __fastcall spstl::sp_fixed_vector_EA::ResourceMan::Key_2_::InitBuffer(spstl::sp_fixed_vector<EA::ResourceMan::Key,2> *param_1)

{
  int *this;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0x88);
  iVar1 = *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      eastl::generic_iterator_SP::tVignetteEntry_void_::operator(*(int *)(*this + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  SP::cThumbnailManager::Shutdown(this,(int *)*this,*(int **)(param_1 + 0x8c));
  return;
}


// [PDB] eastl::vector<spstl::sp_fixed_vector<SP::tVignetteEntry,8>,eastl::sp_vector_allocator>::size - see headers/eastl/vector_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<spstl::sp_fixed_vector<SP::tVignetteEntry,8>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<spstl::sp_fixed_vector<SP::tVignetteEntry,8>,eastl::sp_vector_allocator>::size - see headers/eastl/vector_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::vector<spstl::sp_fixed_vector<SP::tVignetteEntry,8>,eastl::sp_vector_allocator> *; void)
unsigned int __fastcall eastl::vector_spstl::sp_fixed_vector_SP::tVignetteEntry_8_eastl::sp_vector_allocator_::size(const eastl::vector<spstl::sp_fixed_vector<SP::tVignetteEntry,8>,eastl::sp_vector_allocator> *param_1)

{
  int *piVar1;
  void *pvVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 unaff_EDI;
  int iVar13;
  undefined8 uVar14;
  int *piStack_38;
  int *local_34;
  int local_30;
  int *piStack_2c;
  int local_28;
  int *local_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int local_14;
  int *piStack_10;
  int local_c;
  int *local_8;
  int local_4;
  
  piVar6 = param_1 + 0x22;
  iVar12 = 0;
  iVar13 = param_1[0x23] - *piVar6 >> 2;
  local_34 = piVar6;
  local_24 = param_1;
  if (0 < iVar13) {
    do {
      pvVar2 = *(void **)(*piVar6 + iVar12 * 4);
      if (*(char *)((int)pvVar2 + 0xc0) != '\0') {
        FUN_00669410(pvVar2);
      }
      iVar5 = iVar12 * 4;
      iVar12 = iVar12 + 1;
      *(undefined1 *)(*(int *)(*piVar6 + iVar5) + 0x15) = 0;
    } while (iVar12 < iVar13);
  }
  if (param_1[0x28] != param_1[0x29]) {
    iVar13 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    iVar5 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    iVar12 = *(int *)(iVar13 + 200);
    iVar13 = *(int *)(iVar13 + 0xcc);
    piVar9 = (int *)(iVar5 + 0xb4);
    if (iVar12 == iVar13) {
      iVar12 = *piVar9;
    }
    iVar5 = *(int *)(iVar5 + 0xb8);
    local_30 = iVar12;
    local_c = iVar5;
    local_8 = piVar9;
    local_4 = iVar13;
    if (iVar12 != iVar5) {
      do {
        local_28 = 0;
        iVar10 = param_1[0x29] - param_1[0x28] >> 3;
        local_30 = iVar12;
        local_14 = iVar10;
        if (0 < iVar10) {
          do {
            iVar13 = *(int *)(iVar12 + 0x68);
            if (iVar13 == 1) {
              piVar6 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
              uVar14 = (**(code **)(*piVar6 + 0x40))();
              if ((*(int *)(iVar12 + 0x10) == (int)uVar14) &&
                 (*(int *)(iVar12 + 0x14) == (int)((ulonglong)uVar14 >> 0x20))) {
                iVar13 = 8;
              }
            }
            if (iVar13 == *(int *)(param_1[0x28] + local_28 * 8)) {
              bVar3 = false;
              iVar13 = local_34[1] - *local_34 >> 2;
              iVar12 = 0;
              if (0 < iVar13) {
                do {
                  iVar5 = *(int *)(*(int *)(*local_34 + iVar12 * 4) + 0x134);
                  iVar10 = FUN_005467e0(local_30);
                  if (iVar10 == iVar5) {
                    bVar3 = true;
                    *(undefined1 *)(*(int *)(*local_34 + iVar12 * 4) + 0x15) = 1;
                  }
                  iVar12 = iVar12 + 1;
                } while (iVar12 < iVar13);
                iVar10 = local_14;
                param_1 = local_24;
                iVar12 = local_30;
                if (bVar3) goto LAB_00665b7b;
              }
              puVar7 = (undefined4 *)SP::cMeshSimplifier::Simplify(400,&DAT_013f6b3c,0);
              if (puVar7 == (undefined4 *)0x0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = FUN_006676f0(puVar7);
              }
              piStack_2c = piVar6;
              if (piVar6 != (int *)0x0) {
                (**(code **)*piVar6)();
              }
              piVar9 = (int *)local_34[1];
              if (piVar9 < (int *)local_34[2]) {
                local_34[1] = (int)(piVar9 + 1);
                if ((piVar9 != (int *)0x0) && (*piVar9 = (int)piVar6, piVar6 != (int *)0x0)) {
                  (**(code **)*piVar6)();
                }
              }
              else {
                FUN_006650c0(local_34,piVar9,(int *)&piStack_2c);
                piVar6 = piStack_2c;
              }
              FUN_00669f50(piVar6,(int *)param_1[0x1f],(int *)param_1[0x1b],
                           *(undefined4 *)(param_1[0x28] + 4 + local_28 * 8),param_1);
              *(undefined1 *)((int)piVar6 + 0x15) = 1;
              iStack_1c = 0;
              iStack_18 = 0;
              uVar8 = SP::cCity::RunCitizenSimulation((int *)param_1[0x2e],(int *)0x744717c1,(int)&iStack_1c,&iStack_18
                                   ,unaff_EDI);
              if (((char)uVar8 != '\0') && (iVar12 = 0, piVar6 = piStack_2c, 0 < iStack_1c)) {
                iStack_20 = 0;
                do {
                  piStack_38 = (int *)0x0;
                  piVar9 = (int *)SP::cBuildingCityHall::Read();
                  piVar6 = piStack_38;
                  if (piStack_38 != (int *)0x0) {
                    piStack_38 = (int *)0x0;
                    (**(code **)(*piVar6 + 4))();
                  }
                  cVar4 = (**(code **)(*piVar9 + 0x2c))
                                    (*(undefined4 *)(iStack_20 + iStack_18),0x4e5892eb,&piStack_38);
                  if (cVar4 != '\0') {
                    iVar13 = 0;
                    if (((piStack_38 != (int *)0x0) &&
                        (cVar4 = (**(code **)(*piStack_38 + 0x24))(0x744717c7,&piStack_10),
                        cVar4 != '\0')) && (*(short *)((int)piStack_10 + 0x12) == 9)) {
                      piVar6 = piStack_10;
                      if ((*(byte *)(piStack_10 + 4) & 0x30) != 0) {
                        piVar6 = (int *)*piStack_10;
                      }
                      iVar13 = *piVar6;
                    }
                    if (*(int *)(param_1[0x28] + local_28 * 8) == iVar13) {
                      piStack_2c[0x31] = iVar12;
                    }
                  }
                  if (piStack_38 != (int *)0x0) {
                    (**(code **)(*piStack_38 + 4))();
                  }
                  iStack_20 = iStack_20 + 0xc;
                  iVar12 = iVar12 + 1;
                  piVar6 = piStack_2c;
                } while (iVar12 < iStack_1c);
              }
              (**(code **)(*piVar6 + 4))();
              iVar10 = local_14;
              iVar12 = local_30;
            }
LAB_00665b7b:
            local_28 = local_28 + 1;
            piVar9 = local_8;
            iVar5 = local_c;
            iVar13 = local_4;
          } while (local_28 < iVar10);
        }
        iVar12 = iVar12 + 0x70;
        if (iVar12 == iVar13) {
          iVar12 = *piVar9;
        }
        piVar6 = local_34;
        local_30 = iVar12;
      } while (iVar12 != iVar5);
    }
  }
  piVar9 = (int *)*piVar6;
  if (piVar9 != (int *)param_1[0x23]) {
    piVar11 = piVar9 + 1;
    do {
      iVar12 = *piVar9;
      uVar8 = eastl::distance_impl_unsigned_int(iVar12);
      if (((char)uVar8 == '\0') || (*(char *)(iVar12 + 0x15) != '\0')) {
        piVar9 = piVar9 + 1;
        piVar11 = piVar11 + 1;
      }
      else {
        eastl::generic_iterator_SP::tVignetteEntry_void_::operator(iVar12);
        piVar6 = local_34;
        if (piVar11 < (int *)local_34[1]) {
          SP::cModifiers::Update(piVar11,(int *)local_34[1],piVar9);
        }
        piVar1 = piVar6 + 1;
        *piVar1 = *piVar1 + -4;
        piVar6 = *(int **)piVar6[1];
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))();
        }
      }
      piVar6 = local_34;
      param_1 = local_24;
    } while (piVar9 != (int *)local_24[0x23]);
  }
  FUN_006657f0((int *)*piVar6,(int *)param_1[0x23],local_4);
  return;
}


// [PDB] eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,32,2,0,1> >::AllocateSelf - see headers/eastl/basic_string_wchar_t_eastl__fixed_vector_allocator_2_32_2_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,32,2,0,1> > *; void)
// [PDB] eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,32,2,0,1> >::AllocateSelf - see headers/eastl/basic_string_wchar_t_eastl__fixed_vector_allocator_2_32_2_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,32,2,0,1> > *; void)
void __fastcall eastl::basic_string_wchar_t_eastl::fixed_vector_allocator_2_32_2_0_1_::AllocateSelf(eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,32,2,0,1> > *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  int *piVar4;
  undefined4 unaff_EDI;
  int local_1c;
  int local_18;
  int local_14 [5];
  
  iVar3 = 0;
  if ((*(int *)((int)param_1 + 0x7c) != 0) && (*(int *)((int)param_1 + 0xb8) != 0)) {
    FUN_006b5060(local_14);
    if (*(int *)((int)param_1 + 0x78) != 0) {
      uVar2 = FUN_006a1360(*(int **)((int)param_1 + 0xb8),0x744717c2,local_14,unaff_ESI,unaff_EDI);
      if ((char)uVar2 != '\0') {
        iVar1 = **(int **)((int)param_1 + 0x78);
        uVar2 = SP::cCivilization::_cCivilization((int)local_14);
        (**(code **)(iVar1 + 0x80))(uVar2);
      }
    }
    local_1c = 0;
    local_18 = 0;
    uVar2 = SP::cCity::RunCitizenSimulation(*(int **)((int)param_1 + 0xb8),(int *)0x744717c1,(int)&local_1c,&local_18,
                         unaff_ESI);
    if (((char)uVar2 != '\0') && (piVar4 = (int *)0x0, 0 < local_1c)) {
      do {
        spstl::sp_fixed_vector_int_8_::operator(param_1,*(undefined4 *)(iVar3 + local_18),piVar4);
        piVar4 = (int *)((int)piVar4 + 1);
        iVar3 = iVar3 + 0xc;
      } while ((int)piVar4 < local_1c);
    }
    FUN_006657f0(*(int **)((int)param_1 + 0x88),*(int **)((int)param_1 + 0x8c),local_18);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
  }
  return;
}


// [PDB] eastl::distance_impl<unsigned int *>
// [PDB] authentic signature: near_c int (unsigned int *, unsigned int *, std::random_access_iterator_tag)
// [PDB] eastl::distance_impl<unsigned int *>
// [PDB] authentic signature: near_c int (unsigned int *, unsigned int *, std::random_access_iterator_tag)
undefined4 __fastcall eastl::distance_impl_unsigned_int(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  if ((((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) && (iVar1 != 0xb)) {
    return 0;
  }
  return 1;
}


// [PDB] eastl::distance_impl<EA::ResourceMan::Key *>
// [PDB] authentic signature: near_c int (EA::ResourceMan::Key *, EA::ResourceMan::Key *, std::random_access_iterator_tag)
// [PDB] eastl::distance_impl<EA::ResourceMan::Key *>
// [PDB] authentic signature: near_c int (EA::ResourceMan::Key *, EA::ResourceMan::Key *, std::random_access_iterator_tag)
void __fastcall eastl::distance_impl_EA::ResourceMan::Key(int param_1)

{
  *(undefined1 *)(param_1 + 0x84) = 1;
  *(undefined4 *)(param_1 + 0x8c) = 0x40000000;
  return;
}


// [PDB] eastl::generic_iterator<SP::tVignetteEntry *,void>::operator++ - see headers/eastl/generic_iterator_SP__tVignetteEntry___void_.h
// [PDB] authentic signature: thiscall eastl::generic_iterator<SP::tVignetteEntry *,void> * (this: eastl::generic_iterator<SP::tVignetteEntry *,void> *; void)
// [PDB] eastl::generic_iterator<SP::tVignetteEntry *,void>::operator++ - see headers/eastl/generic_iterator_SP__tVignetteEntry___void_.h
// [PDB] authentic signature: thiscall eastl::generic_iterator<SP::tVignetteEntry *,void> * (this: eastl::generic_iterator<SP::tVignetteEntry *,void> *; void)
eastl::generic_iterator<SP::tVignetteEntry *,void> * __fastcall eastl::generic_iterator_SP::tVignetteEntry_void_::operator(eastl::generic_iterator<SP::tVignetteEntry *,void> *param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x184) != 0) {
    SP::cGameEditModeStrategy::HandleSimulationUpdate(*(int *)(param_1 + 0x184));
    piVar1 = *(int **)(param_1 + 0x184);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x184) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  if (*(void **)(param_1 + 0x94) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x94),'\x01');
    piVar1 = *(int **)(param_1 + 0x94);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x94) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x114);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x114) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x118),*(int *)(param_1 + 0x11c),
                 *(uint *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x124));
  }
  return;
}


void __thiscall eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_EA::AutoRefCount_EA::Swarm::cIVisualEffect(void *this,undefined4 param_1)

{
  *(char *)((int)this + 0x14) = (char)param_1;
  if (*(int **)((int)this + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xa0) + 0x7c))(1,param_1);
  }
  return;
}


// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<cSPVector2 *,cSPVector2 *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c cSPVector2 * (cSPVector2 *, cSPVector2 *, cSPVector2 *)
// [PDB] eastl::copy_backward_impl<0,std::random_access_iterator_tag>::do_copy<cSPVector2 *,cSPVector2 *> - see headers/eastl/copy_backward_impl_0_std__random_access_iterator_tag_.h
// [PDB] authentic signature: near_c cSPVector2 * (cSPVector2 *, cSPVector2 *, cSPVector2 *)
void __thiscall eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_cSPVector2_cSPVector2(void *this,ushort *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  bool bVar8;
  float fVar9;
  ushort *puStack_30;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 auStack_c [3];
  
  if (*(int **)((int)this + 0xa8) != (int *)0x0) {
    puStack_30 = (ushort *)0x6666e3;
    puVar2 = (ushort *)(**(code **)(**(int **)((int)this + 0xa8) + 0x3c))();
    puVar7 = param_1;
    do {
      uVar1 = *puVar2;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_00666709:
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0066670e;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_00666709;
      puVar2 = puVar2 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
LAB_0066670e:
    if (iVar3 != 0) {
      puStack_30 = param_1;
      (**(code **)(**(int **)((int)this + 0xa8) + 0x80))();
      (**(code **)(**(int **)((int)this + 0xa8) + 0x7c))(1,*param_1 != 0);
      iVar3 = (**(code **)(**(int **)((int)this + 0xa8) + 0x38))();
      fVar9 = *(float *)(iVar3 + 8);
      if ((*(int **)((int)this + 0xa8) != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(**(int **)((int)this + 0xa8) + 0xc))(0xf15f4bd),
         piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x14))(0);
      }
      pfVar5 = (float *)(**(code **)(**(int **)((int)this + 0xa8) + 0x38))();
      fStack_18 = pfVar5[1];
      fStack_10 = pfVar5[3];
      fVar9 = fVar9 - pfVar5[2];
      fStack_1c = fVar9 + *pfVar5;
      fStack_14 = fVar9 + pfVar5[2];
      iVar3 = (**(code **)(**(int **)((int)this + 0xa4) + 0x38))();
      fStack_10 = *(float *)(iVar3 + 0xc);
      (**(code **)(**(int **)((int)this + 0xa8) + 0x6c))(&fStack_1c);
      if (*(int *)((int)this + 0xa4) != 0) {
        auStack_c[0] = 0x40000000;
        iVar3 = FUN_00401030();
        if ((iVar3 != 0) && (iVar3 = FUN_00401030(), *(int *)(iVar3 + 0x18) != 0)) {
          iVar3 = FUN_00401030();
          FUN_0040cf10(*(int **)(iVar3 + 0x18),0xe5b5d7a8,auStack_c);
        }
        puVar6 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xa4) + 0x38))();
        puStack_30 = (ushort *)*puVar6;
        (**(code **)(**(int **)((int)this + 0xa4) + 0x6c))(&puStack_30);
      }
    }
  }
  return;
}


// [PDB] eastl::vector<spstl::sp_fixed_vector<SP::tVignetteEntry,8>,eastl::sp_vector_allocator>::vector<spstl::sp_fixed_vector<SP::tVignetteEntry,8>,eastl::sp_vector_allocator> - see headers/eastl/vector_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<spstl::sp_fixed_vector<SP::tVignetteEntry,8>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::vector<spstl::sp_fixed_vector<SP::tVignetteEntry,8>,eastl::sp_vector_allocator>::vector<spstl::sp_fixed_vector<SP::tVignetteEntry,8>,eastl::sp_vector_allocator> - see headers/eastl/vector_spstl__sp_fixed_vector_SP__tVignetteEntry_8__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<spstl::sp_fixed_vector<SP::tVignetteEntry,8>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __fastcall eastl::vector_spstl::sp_fixed_vector_SP::tVignetteEntry_8_eastl::sp_vector_allocator_::vector_spstl::sp_fixed_vector_SP::tVignetteEntry_8_eastl::sp_vector_allocator(int param_1)

{
  if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00666a4f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x5c))();
    return;
  }
  return;
}


// [PDB] eastl::VectorBase<SP::cVignette,eastl::sp_vector_allocator>::VectorBase<SP::cVignette,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cVignette_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cVignette,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::VectorBase<SP::cVignette,eastl::sp_vector_allocator>::VectorBase<SP::cVignette,eastl::sp_vector_allocator> - see headers/eastl/VectorBase_SP__cVignette_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<SP::cVignette,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void __thiscall eastl::VectorBase_SP::cVignette_eastl::sp_vector_allocator_::VectorBase_SP::cVignette_eastl::sp_vector_allocator(eastl::VectorBase<SP::cVignette,eastl::sp_vector_allocator> *this, const eastl::sp_vector_allocator *param_1)

{
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))();
  }
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,eastl::vector<SP::cVignette,eastl::sp_vector_allocator> >,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::vector<SP::cVignette,eastl::sp_vector_allocator> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoRehash - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__eastl__vector_SP__cVignette_eastl___a8cb4b7a.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,eastl::vector<SP::cVignette,eastl::sp_vector_allocator> >,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::vector<SP::cVignette,eastl::sp_vector_allocator> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,eastl::vector<SP::cVignette,eastl::sp_vector_allocator> >,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::vector<SP::cVignette,eastl::sp_vector_allocator> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoRehash - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__eastl__vector_SP__cVignette_eastl___a8cb4b7a.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,eastl::vector<SP::cVignette,eastl::sp_vector_allocator> >,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::vector<SP::cVignette,eastl::sp_vector_allocator> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; unsigned int)
void __thiscall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::vector_SP::cVignette_eastl::sp_vector_allocator_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::vector_SP::cVignette_eastl::sp_vector_allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoRehash(eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,eastl::vector<SP::cVignette,eastl::sp_vector_allocator> >,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,eastl::vector<SP::cVignette,eastl::sp_vector_allocator> > >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *this, unsigned int param_1)

{
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_eastl::vector_EA::Audio::Eapd::Symbol_EA::Audio::Eapd::StlAllocator_::_vector_EA::Audio::Eapd::Symbol_EA::Audio::Eapd::StlAllocator;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01400298;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  return;
}


// [PDB] eastl::copy_backward_chooser<unsigned int *,int *>
// [PDB] authentic signature: near_c int * (unsigned int *, unsigned int *, int *)
// [PDB] eastl::copy_backward_chooser<unsigned int *,int *>
// [PDB] authentic signature: near_c int * (unsigned int *, unsigned int *, int *)
void __thiscall eastl::copy_backward_chooser_unsigned_int_int(void *this,undefined1 param_1)

{
  char cVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  uint3 uVar5;
  float10 fVar6;
  short *psVar7;
  
  *(undefined1 *)((int)this + 0xc2) = param_1;
  iVar2 = FUN_00401030();
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_00401030();
  if (*(int *)(iVar2 + 0x18) == 0) {
    return;
  }
  FUN_00666cb0((int)this);
  if (*(char *)((int)this + 0xc2) != '\0') {
    psVar7 = *(short **)((int)this + 0x40);
    this_00 = (void *)FUN_00401030();
    SP::cPlanetRecord::Read(this_00,psVar7);
  }
  if (*(int **)((int)this + 0xa0) == (int *)0x0) {
    return;
  }
  iVar2 = *(int *)((int)this + 0x13c);
  if ((((iVar2 != 1) && (iVar2 != 2)) && (iVar2 != 3)) && (iVar2 != 0xb)) {
    return;
  }
  (**(code **)(**(int **)((int)this + 0xa0) + 0x38))();
  iVar2 = *(int *)((int)this + 0x13c);
  if ((iVar2 == 1) || (iVar2 == 8)) {
    iVar2 = FUN_00401030();
    fVar6 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar2 + 0x18),0x34dbde45,40.0);
    _param_1 = (float)fVar6;
    if (*(int **)((int)this + 0xb8) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xb8) + 0x7c))(1,*(undefined1 *)((int)this + 0xc2));
    }
  }
  else {
    if (iVar2 != 0xb) {
      iVar2 = FUN_00401030();
      fVar6 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar2 + 0x18),0xc6bcae27,40.0);
      _param_1 = (float)fVar6;
      goto LAB_006674d7;
    }
    iVar2 = FUN_00401030();
    fVar6 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar2 + 0x18),0xc6bcae27,40.0);
    _param_1 = (float)fVar6;
  }
  if (*(int **)((int)this + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xbc) + 0x7c))(1,*(undefined1 *)((int)this + 0xc2));
  }
LAB_006674d7:
  if (*(char *)((int)this + 0xc2) == '\0') {
    _param_1 = 0.0;
  }
  *(float *)((int)this + 0xcc) = *(float *)((int)this + 200) + _param_1;
  if (*(void **)((int)this + 0x94) == (void *)0x0) {
    return;
  }
  piVar3 = FUN_008105b0(*(void **)((int)this + 0x94),0x7d5f060,'\x01');
  if (piVar3 != (int *)0x0) {
    if ((*(int *)((int)this + 0x13c) == 0xb) && (*(char *)((int)this + 0xc2) != '\0')) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    (**(code **)(*piVar3 + 0x7c))(1,uVar4);
  }
  if (*(char *)((int)this + 0x140) == '\0') {
    if (*(int *)((int)this + 0x13c) == 0xb) {
      iVar2 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      cVar1 = SP::cGameViewManager::InitGonzagoSubsystem(*(int *)(iVar2 + 0x58));
      piVar3 = FUN_008105b0(*(void **)((int)this + 0x94),0x7c64218,'\x01');
      if (piVar3 != (int *)0x0) {
        if ((*(char *)((int)this + 0xc2) == '\0') || (cVar1 != '\0')) {
          uVar4 = 0;
        }
        else {
          uVar4 = 1;
        }
        (**(code **)(*piVar3 + 0x7c))(1,uVar4);
      }
      piVar3 = FUN_008105b0(*(void **)((int)this + 0x94),0x7c64df0,'\x01');
      if (piVar3 == (int *)0x0) {
        return;
      }
      uVar5 = (uint3)((uint)extraout_ECX >> 8);
      if ((*(char *)((int)this + 0xc2) != '\0') && (cVar1 != '\0')) {
        (**(code **)(*piVar3 + 0x7c))(1,CONCAT31(uVar5,1));
        return;
      }
      (**(code **)(*piVar3 + 0x7c))(1,(uint)uVar5 << 8);
      return;
    }
    piVar3 = FUN_008105b0(*(void **)((int)this + 0x94),0x748e61d2,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))(1,*(undefined1 *)((int)this + 0xc2));
    }
    if (*(int *)((int)this + 0x38) == 0 && *(int *)((int)this + 0x3c) == 0) {
      return;
    }
    iVar2 = -0x4b71741c;
  }
  else {
    piVar3 = FUN_008105b0(*(void **)((int)this + 0x94),-0x6b70f19a,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))(1,*(undefined1 *)((int)this + 0xc2));
    }
    iVar2 = -0x2b70f176;
  }
  piVar3 = FUN_008105b0(*(void **)((int)this + 0x94),iVar2,'\x01');
  if (piVar3 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar3 + 0x7c))(1,*(undefined1 *)((int)this + 0xc2));
  return;
}


// [PDB] spstl::sp_fixed_vector<cSPVector2,32>::~sp_fixed_vector<cSPVector2,32> - see headers/spstl/sp_fixed_vector_cSPVector2_32_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<cSPVector2,32> *; void)
// [PDB] spstl::sp_fixed_vector<cSPVector2,32>::~sp_fixed_vector<cSPVector2,32> - see headers/spstl/sp_fixed_vector_cSPVector2_32_.h
// [PDB] authentic signature: thiscall void (this: spstl::sp_fixed_vector<cSPVector2,32> *; void)
void __fastcall spstl::sp_fixed_vector_cSPVector2_32_::_sp_fixed_vector_cSPVector2_32(spstl::sp_fixed_vector<cSPVector2,32> *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_014002dc;
  param_1[1] = &PTR_LAB_014002cc;
  param_1[2] = &PTR_LAB_014002c0;
  param_1[3] = &PTR_LAB_014002b0;
  if ((int *)param_1[0x61] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x61] + 8))();
  }
  if ((int *)param_1[0x60] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x60] + 4))();
  }
  piVar1 = (int *)param_1[0x45];
  if (piVar1 != (int *)0x0) {
    param_1[0x45] = 0;
    FUN_00571db0(piVar1,param_1[0x46],param_1[0x47],param_1[0x48],param_1[0x49]);
  }
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 4))();
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 4))();
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 8))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 0xc))();
  }
  iVar2 = param_1[0x14];
  if ((1 < param_1[0x16] - iVar2) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x10];
  if ((2 < (int)(param_1[0x12] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[10];
  if ((2 < (int)(param_1[0xc] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[6];
  if ((2 < (int)(param_1[8] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  param_1[3] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<cSPVector2 *,cSPVector2 *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c cSPVector2 * (cSPVector2 *, cSPVector2 *, cSPVector2 *)
// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<cSPVector2 *,cSPVector2 *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c cSPVector2 * (cSPVector2 *, cSPVector2 *, cSPVector2 *)
void __fastcall eastl::copy_generic_iterator_0_0_::do_copy_cSPVector2_cSPVector2(int param_1)

{
  FUN_00666cb0(param_1);
  if (*(void **)(param_1 + 0x184) != (void *)0x0) {
    FUN_00829160(*(void **)(param_1 + 0x184),'\x01');
  }
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator>::~vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator>::~vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator> *; void)
void __fastcall eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::_vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator(eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator> *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **ppuStack_58;
  undefined **ppuStack_54;
  undefined4 uStack_50;
  undefined **ppuStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  int iStack_1c;
  undefined4 uStack_14;
  
  piVar2 = (int *)cSPUIMinimapWin::DoMessage();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x20))();
  }
  piVar2 = (int *)cSPUIMinimapWin::DoMessage();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))(0x3475365);
    (**(code **)(*piVar2 + 0x40))(0x3475381,0xf05a8af);
    (**(code **)(*piVar2 + 0x40))(0x3475385,uVar3);
    (**(code **)(*piVar2 + 0x58))();
  }
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uStack_50 = 0;
  ppuStack_58 = &PTR_eastl::vector_EA::Audio::Eapd::Symbol_EA::Audio::Eapd::StlAllocator_::_vector_EA::Audio::Eapd::Symbol_EA::Audio::Eapd::StlAllocator;
  ppuStack_54 = &PTR_LAB_01400298;
  ppuStack_4c = (undefined **)0x0;
  puStack_48 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)();
  }
  uStack_44 = (uint)uStack_44._2_2_ << 0x10;
  (**(code **)(*piVar2 + 0x14))(0xb3d53f95,&ppuStack_58,0);
  iVar1 = param_1[0x53];
  *(undefined1 *)((int)param_1 + 0x142) = 0;
  if (iVar1 != 0) {
    LOCK();
    puStack_48 = (undefined4 *)0x0;
    UNLOCK();
    uStack_44 = param_1[0x62];
    ppuStack_4c = &PTR_SP::Audio::cListener::Update;
    uStack_14 = 0;
    iStack_1c = iVar1;
    (**(code **)(*piVar2 + 0x14))(iVar1,&ppuStack_4c,0);
    FUN_00421cf0(&ppuStack_4c);
  }
  if ((void *)param_1[0x61] != (void *)0x0) {
    FUN_00829160((void *)param_1[0x61],'\x01');
  }
  if (ppuStack_54 != (undefined **)0x0) {
    (**(code **)(*ppuStack_54 + 4))();
  }
  return;
}


// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::tVignetteEntry *,SP::tVignetteEntry *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::tVignetteEntry * (SP::tVignetteEntry *, SP::tVignetteEntry *, SP::tVignetteEntry *)
// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::tVignetteEntry *,SP::tVignetteEntry *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::tVignetteEntry * (SP::tVignetteEntry *, SP::tVignetteEntry *, SP::tVignetteEntry *)
void __thiscall eastl::copy_generic_iterator_0_0_::do_copy_SP::tVignetteEntry_SP::tVignetteEntry(void *this,undefined4 *param_1)

{
  FUN_00423650(this,(void *)*param_1,(undefined2 *)param_1[1]);
  return;
}


// [PDB] eastl::uninitialized_fill_n_ptr<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,unsigned int>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<EA::Swarm::cIVisualEffect> *, unsigned int, const EA::AutoRefCount<EA::Swarm::cIVisualEffect> *)
// [PDB] eastl::uninitialized_fill_n_ptr<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,unsigned int>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<EA::Swarm::cIVisualEffect> *, unsigned int, const EA::AutoRefCount<EA::Swarm::cIVisualEffect> *)
void __thiscall eastl::uninitialized_fill_n_ptr_EA::AutoRefCount_EA::Swarm::cIVisualEffect_unsigned_int(EA::AutoRefCount<EA::Swarm::cIVisualEffect> *this, unsigned int param_1, const EA::AutoRefCount<EA::Swarm::cIVisualEffect> *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  uint3 uVar7;
  bool bVar8;
  
  if (((*(char *)((int)this + 0xc3) != '\0') && (uVar2 = *(uint *)(param_2 + 8), uVar2 != 0x1c)) &&
     (uVar2 != 9)) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = *(uint *)(param_2 + 8);
  uVar3 = uVar2;
  if (uVar2 < 0x1c) {
    if (uVar2 == 0x1b) {
      if (*(int *)(param_2 + 0xc) == 1) {
        if (*(char *)((int)this + 0xc1) == '\0') {
          uVar3 = SP::nSpaceCheats::cCommandMission::Execute(1000);
          uVar4 = SP::nSpaceCheats::cCommandMission::Execute(0x3ea);
          uVar2 = SP::nSpaceCheats::cCommandMission::Execute(0x3e9);
          if ((((char)uVar3 == '\0') && ((char)uVar4 == '\0')) && ((char)uVar2 == '\0')) {
            *(undefined1 *)((int)this + 0xc1) = 1;
            uVar2 = eastl::copy_generic_iterator_0_0_::do_copy_cSPVector2_cSPVector2((int)this);
          }
        }
        uVar3 = uVar2;
        if (*(int **)(param_2 + 0x18) != *(int **)((int)this + 0xa0)) {
          uVar2 = (**(code **)(**(int **)(param_2 + 0x18) + 0x104))(this);
          return uVar2 & 0xffffff00;
        }
      }
    }
    else if (uVar2 == 6) {
      uVar3 = *(uint *)(param_2 + 4);
      if ((uVar3 == *(uint *)((int)this + 0xa0)) && (*(int *)(param_2 + 0x18) == 1000)) {
        uVar2 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::_vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator(this);
        return uVar2 & 0xffffff00;
      }
    }
    else {
      uVar3 = 0;
      if ((uVar2 != 7) && (uVar3 = uVar2 - 9, uVar2 - 9 == 0)) {
        piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        uVar2 = (**(code **)(*piVar1 + 0x10))
                          (*(undefined4 *)((int)this + 0xa0),*(undefined4 *)((int)this + 0x98),
                           param_2,0);
      }
    }
  }
  else if (uVar2 == 0x1c) {
    if (*(int *)(param_2 + 0xc) == 1) {
      if (*(char *)((int)this + 0xc1) != '\0') {
        piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        piVar1 = (int *)(**(code **)(*piVar1 + 0x48))(1);
        uVar2 = eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_1_1_::DoFreeNode(*(int **)((int)this + 0xa0),piVar1);
        if ((char)uVar2 == '\0') {
          *(undefined1 *)((int)this + 0xc1) = 0;
          uVar2 = FUN_00667ae0((int)this);
        }
      }
      uVar3 = uVar2;
      if (*(int **)(param_2 + 0x18) != *(int **)((int)this + 0xa0)) {
        uVar3 = (**(code **)(**(int **)(param_2 + 0x18) + 0x108))(this);
      }
    }
  }
  else if (uVar2 == 0x287259f6) {
    uVar3 = *(uint *)(param_2 + 0xc);
    if ((int)uVar3 < 0x7c64219) {
      if (uVar3 == 0x7c64218) {
LAB_00667ec4:
        if ((*(int *)((int)this + 0x94) != 0) && (*(char *)((int)this + 0xc2) != '\0')) {
          uVar5 = FUN_00435e90();
          FUN_00435ed0(0xabceb434,uVar5);
          bVar8 = *(int *)(param_2 + 0xc) == 0x7c64218;
          iVar6 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          SP::cGameViewManager::InitGonzagoSubsystem(*(void **)(iVar6 + 0x58),*(undefined4 *)((int)this + 0x134),bVar8);
          piVar1 = FUN_008105b0(*(void **)((int)this + 0x94),0x7c64218,'\x01');
          if (piVar1 != (int *)0x0) {
            if ((*(char *)((int)this + 0xc2) == '\0') || (bVar8)) {
              uVar5 = 0;
            }
            else {
              uVar5 = 1;
            }
            (**(code **)(*piVar1 + 0x7c))(1,uVar5);
          }
          piVar1 = FUN_008105b0(*(void **)((int)this + 0x94),0x7c64df0,'\x01');
          uVar3 = 0;
          if (piVar1 != (int *)0x0) {
            uVar7 = (uint3)((uint)extraout_ECX >> 8);
            if ((*(char *)((int)this + 0xc2) != '\0') && (bVar8)) {
              uVar5 = (**(code **)(*piVar1 + 0x7c))(1,CONCAT31(uVar7,1));
              return CONCAT31((int3)((uint)uVar5 >> 8),1);
            }
            uVar3 = (**(code **)(*piVar1 + 0x7c))(1,(uint)uVar7 << 8);
          }
        }
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
      if (uVar3 == 0x948f0e66) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0x32120868,uVar5);
        piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
        uVar5 = (**(code **)(*piVar1 + 0x14))(0x148f5c9d,0,0);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (uVar3 == 0xb48e8be4) {
        uVar5 = FUN_00435e90();
        uVar5 = FUN_00435ed0(0x7bb89a55,uVar5);
        if ((*(char *)((int)this + 0x140) == '\0') &&
           (*(int *)((int)this + 0x38) != 0 || *(int *)((int)this + 0x3c) != 0)) {
          piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
          uVar5 = (**(code **)(*piVar1 + 0x14))(0x6299932,(int)this + 0x38,0);
        }
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (uVar3 == 0xd48f0e8a) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0x6e2ce16d,uVar5);
        piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
        uVar5 = (**(code **)(*piVar1 + 0x14))(0x6134914,this,0);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
    else {
      if (uVar3 == 0x7c64df0) goto LAB_00667ec4;
      if (uVar3 == 0x748e61d2) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0xabceb434,uVar5);
        piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
        uVar5 = (**(code **)(*piVar1 + 0x14))(0x5a86fa1,0,0);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  return uVar3 & 0xffffff00;
}


// [PDB] eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,32,2,0,1> >::append - see headers/eastl/basic_string_wchar_t_eastl__fixed_vector_allocator_2_32_2_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,32,2,0,1> > * (this: eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,32,2,0,1> > *; const wchar_t *, const wchar_t *)
// [PDB] eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,32,2,0,1> >::append - see headers/eastl/basic_string_wchar_t_eastl__fixed_vector_allocator_2_32_2_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,32,2,0,1> > * (this: eastl::basic_string<wchar_t,eastl::fixed_vector_allocator<2,32,2,0,1> > *; const wchar_t *, const wchar_t *)
void __thiscall eastl::basic_string_wchar_t_eastl::fixed_vector_allocator_2_32_2_0_1_::append(void *this,int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    uVar2 = FUN_0087da10(param_1,(undefined4 *)((int)this + 0x18));
    if ((char)uVar2 == '\0') {
      sVar1 = (short)*param_1;
      piVar3 = param_1;
      while (sVar1 != 0) {
        piVar3 = (int *)((int)piVar3 + 2);
        sVar1 = *(short *)piVar3;
      }
      FUN_00423650((undefined4 *)((int)this + 0x18),param_1,
                   (undefined2 *)((int)param_1 + ((int)piVar3 - (int)param_1 >> 1) * 2));
      if (*(int **)((int)this + 0xa4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0066805a. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)((int)this + 0xa4) + 0x80))();
        return;
      }
    }
  }
  return;
}


// [PDB] eastl::copy_backward<SP::tVignetteEntry *,SP::tVignetteEntry *>
// [PDB] authentic signature: near_c SP::tVignetteEntry * (SP::tVignetteEntry *, SP::tVignetteEntry *, SP::tVignetteEntry *)
// [PDB] eastl::copy_backward<SP::tVignetteEntry *,SP::tVignetteEntry *>
// [PDB] authentic signature: near_c SP::tVignetteEntry * (SP::tVignetteEntry *, SP::tVignetteEntry *, SP::tVignetteEntry *)
void __thiscall eastl::copy_backward_SP::tVignetteEntry_SP::tVignetteEntry(void *this,int param_1)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [4];
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(char *)((int)this + 0x86) != '\0') {
    FUN_00668070(this);
    *(undefined1 *)((int)this + 0x86) = 0;
  }
  fVar9 = (float)param_1;
  if (param_1 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  local_20[0] = 0.0;
  if (0.0 <= fVar9 * 0.012) {
    local_20[0] = fVar9 * 0.012;
  }
  if (1.0 <= local_20[0]) {
    local_20[0] = 1.0;
  }
  local_10 = 0.0;
  if (0.0 <= fVar9 * 0.0065) {
    local_10 = fVar9 * 0.0065;
  }
  if (1.0 <= local_10) {
    local_10 = 1.0;
  }
  if ((0.0 < *(float *)((int)this + 0x8c)) &&
     (fVar8 = *(float *)((int)this + 0x8c) - fVar9 * 0.001, *(float *)((int)this + 0x8c) = fVar8,
     fVar8 <= 0.0)) {
    *(undefined4 *)((int)this + 0x8c) = 0;
    *(undefined1 *)((int)this + 0x84) = 0;
  }
  if ((0.0 < *(float *)((int)this + 0x88)) &&
     (fVar9 = *(float *)((int)this + 0x88) - fVar9 * 0.001, *(float *)((int)this + 0x88) = fVar9,
     fVar9 <= 0.0)) {
    *(undefined4 *)((int)this + 0x88) = 0;
    *(undefined1 *)((int)this + 0x85) = 0;
  }
  if ((*(int **)((int)this + 0xa0) != (int *)0x0) &&
     ((((SP::GetRelationshipEvents(&local_30,*(int **)((int)this + 0xa0)),
        local_30 != *(float *)((int)this + 0x68) || (local_2c != *(float *)((int)this + 0x6c))) ||
       (local_28 != *(float *)((int)this + 0x70))) || (local_24 != *(float *)((int)this + 0x74)))))
  {
    local_24 = (*(float *)((int)this + 0x74) - local_24) * local_20[0] + local_24;
    local_2c = (*(float *)((int)this + 0x6c) - local_2c) * local_20[0] + local_2c;
    local_28 = (*(float *)((int)this + 0x70) - local_28) * local_20[0] + local_28;
    local_30 = (*(float *)((int)this + 0x68) - local_30) * local_20[0] + local_30;
    if (((ABS(local_24 - *(float *)((int)this + 0x74)) < 1.5) &&
        (ABS(local_2c - *(float *)((int)this + 0x6c)) < 1.5)) &&
       ((ABS(local_28 - *(float *)((int)this + 0x70)) < 1.5 &&
        (ABS(local_30 - *(float *)((int)this + 0x68)) < 1.5)))) {
      local_30 = *(float *)((int)this + 0x68);
      local_2c = *(float *)((int)this + 0x6c);
      local_28 = *(float *)((int)this + 0x70);
      local_24 = *(float *)((int)this + 0x74);
    }
    (**(code **)(**(int **)((int)this + 0xa0) + 0x6c))(&local_30);
  }
  if ((*(int **)((int)this + 0xb0) != (int *)0x0) &&
     (fVar6 = FUN_00805040(*(int **)((int)this + 0xb0)), (float10)0 < fVar6)) {
    fVar6 = FUN_00805080();
    local_20[3] = (float)(fVar6 * (float10)-2.0);
    local_20[0] = 0.0;
    local_20[1] = 0.0;
    local_20[2] = 1.0;
    FUN_00808230(*(int **)((int)this + 0xb0),local_20);
  }
  pfVar1 = (float *)((int)this + 0xe4);
  pfVar2 = (float *)((int)this + 0x104);
  *(float *)((int)this + 0xe8) =
       (*(float *)((int)this + 0xd8) - *(float *)((int)this + 0xe8)) * local_10 +
       *(float *)((int)this + 0xe8);
  *(float *)((int)this + 0xec) =
       (*(float *)((int)this + 0xdc) - *(float *)((int)this + 0xec)) * local_10 +
       *(float *)((int)this + 0xec);
  *(float *)((int)this + 0xf0) =
       (*(float *)((int)this + 0xe0) - *(float *)((int)this + 0xf0)) * local_10 +
       *(float *)((int)this + 0xf0);
  *pfVar1 = *(float *)((int)this + 0xe4) +
            (*(float *)((int)this + 0xd4) - *(float *)((int)this + 0xe4)) * local_10;
  *pfVar2 = (*(float *)((int)this + 0xf4) - *pfVar2) * local_10 + *pfVar2;
  *(float *)((int)this + 0x108) =
       (*(float *)((int)this + 0xf8) - *(float *)((int)this + 0x108)) * local_10 +
       *(float *)((int)this + 0x108);
  *(float *)((int)this + 0x10c) =
       (*(float *)((int)this + 0xfc) - *(float *)((int)this + 0x10c)) * local_10 +
       *(float *)((int)this + 0x10c);
  *(float *)((int)this + 0x110) =
       (*(float *)((int)this + 0x100) - *(float *)((int)this + 0x110)) * local_10 +
       *(float *)((int)this + 0x110);
  if (*(int *)((int)this + 0xa4) != 0) {
    if (*(int **)((int)this + 0xa4) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xa4) + 0xc))(0xf15f4bd);
    }
    iVar5 = *piVar3;
    uVar4 = SP::cAdjectives::UpdateThumbnail(pfVar2);
    (**(code **)(iVar5 + 0x28))(uVar4);
  }
  if (*(int *)((int)this + 0xa8) != 0) {
    if (*(int **)((int)this + 0xa8) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xa8) + 0xc))(0xf15f4bd);
    }
    iVar5 = *piVar3;
    uVar4 = SP::cAdjectives::UpdateThumbnail(pfVar2);
    (**(code **)(iVar5 + 0x28))(uVar4);
  }
  if (*(int *)((int)this + 0xb8) != 0) {
    if (*(int **)((int)this + 0xb8) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xb8) + 0xc))(0xf15f4bd);
    }
    iVar5 = *piVar3;
    uVar4 = SP::cAdjectives::UpdateThumbnail(pfVar2);
    (**(code **)(iVar5 + 0x28))(uVar4);
  }
  if (*(int *)((int)this + 0xbc) != 0) {
    if (*(int **)((int)this + 0xbc) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xbc) + 0xc))(0xf15f4bd);
    }
    iVar5 = *piVar3;
    uVar4 = SP::cAdjectives::UpdateThumbnail(pfVar2);
    (**(code **)(iVar5 + 0x28))(uVar4);
  }
  if (*(int **)((int)this + 0xac) != (int *)0x0) {
    iVar5 = **(int **)((int)this + 0xac);
    uVar4 = SP::cAdjectives::UpdateThumbnail(pfVar1);
    (**(code **)(iVar5 + 0x5c))(uVar4);
    if ((((*(char *)((int)this + 0x85) == '\0') && (*(char *)((int)this + 0x141) != '\0')) &&
        (*(char *)((int)this + 0x142) != '\0')) &&
       ((iVar5 = FUN_00401030(), iVar5 != 0 && (iVar5 = FUN_00401030(), *(int *)(iVar5 + 0x18) != 0)
        ))) {
      uVar10 = DAT_01527678;
      uVar11 = DAT_0152767c;
      uVar12 = DAT_01527680;
      uVar13 = DAT_01527684;
      iVar5 = FUN_00401030();
      FUN_00666b20(&local_10,*(int **)(iVar5 + 0x18),0x94ab9c0f,uVar10,uVar11,uVar12,uVar13);
      iVar5 = FUN_00401030();
      fVar6 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar5 + 0x18),0x7cb53b5,1.0);
      local_30 = *pfVar1;
      local_2c = *(float *)((int)this + 0xe8);
      local_28 = *(float *)((int)this + 0xec);
      local_24 = *(float *)((int)this + 0xf0);
      fVar7 = FUN_00805080();
      fVar6 = (float10)fsin(fVar7 * (float10)(float)fVar6);
      iVar5 = **(int **)((int)this + 0xac);
      fVar9 = (float)((fVar6 + (float10)1.0) * (float10)0.5);
      fStack_4 = (fStack_4 - local_24) * fVar9 + local_24;
      local_10 = (local_10 - local_30) * fVar9 + local_30;
      fStack_c = (fStack_c - local_2c) * fVar9 + local_2c;
      fStack_8 = (fStack_8 - local_28) * fVar9 + local_28;
      uVar4 = SP::cAdjectives::UpdateThumbnail(&local_10);
      (**(code **)(iVar5 + 0x5c))(uVar4);
    }
  }
  if (*(void **)((int)this + 0x184) != (void *)0x0) {
    SP::cGameEditModeStrategy::SaveScenario(*(void **)((int)this + 0x184));
  }
  return;
}


// [PDB] eastl::vector<SP::tVignetteEntry,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__tVignetteEntry_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::tVignetteEntry,eastl::sp_vector_allocator> *; SP::tVignetteEntry *, unsigned int, const SP::tVignetteEntry *)
// [PDB] eastl::vector<SP::tVignetteEntry,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_SP__tVignetteEntry_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::tVignetteEntry,eastl::sp_vector_allocator> *; SP::tVignetteEntry *, unsigned int, const SP::tVignetteEntry *)
void __cdecl eastl::vector_SP::tVignetteEntry_eastl::sp_vector_allocator_::DoInsertValues(void *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 *puStack_4;
  
  iVar3 = FUN_0067de90();
  puVar4 = (undefined4 *)eastl::rbtree_EA::AutoRefCount_SP::cVehicle_eastl::pair_EA::AutoRefCount_SP::cVehicle_const_EA::AutoRefCount_EA::COM::IUnknown32_eastl::less_EA::AutoRefCount_SP::cVehicle_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cVehicle_const_EA::AutoRefCount_EA::COM::IUnknown32_1_1_::_rbtree_EA::AutoRefCount_SP::cVehicle_eastl::pair_EA::AutoRefCount_SP::cVehicle_const_EA::AutoRefCount_EA::COM::IUnknown32_eastl::less_EA::AutoRefCount_SP::cVehicle_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cVehicle_const_EA::AutoRefCount_EA::COM::IUnknown32_1_1(iVar3);
  if (puVar4 != (undefined4 *)0x0) {
    uVar6 = 0;
    for (puVar1 = (undefined4 *)*puVar4; puVar1 != puVar4; puVar1 = (undefined4 *)*puVar1) {
      uVar6 = uVar6 + 1;
    }
    SP::cStarManager::CommitPlanetRecords(param_1,uVar6);
    iVar3 = 1;
    for (puVar1 = (undefined4 *)*puVar4; puVar1 != puVar4; puVar1 = (undefined4 *)*puVar1) {
      iVar7 = puVar1[5];
      local_14 = *(undefined4 *)(iVar7 + 0xc);
      local_18 = *(undefined4 *)(iVar7 + 4);
      local_1c = *(int *)(iVar7 + 8);
      puVar8 = puVar1 + 2;
      if (local_1c == 0) {
do {
        iStack_c = *(int *)(puVar1[5] + 0x28);
        piVar5 = *(int **)((int)param_1 + 4);
        iVar7 = iVar3 + 1;
        uStack_8 = 0;
        iStack_10 = iVar3;
        puStack_4 = puVar8;
        if (piVar5 < *(int **)((int)param_1 + 8)) {
          *(int **)((int)param_1 + 4) = piVar5 + 4;
          if (piVar5 != (int *)0x0) {
            *piVar5 = iVar3;
            piVar5[1] = iStack_c;
            piVar5[2] = 0;
            piVar5[3] = (int)puVar8;
          }
        }
        else {
          FUN_006431b0(param_1,piVar5,&iStack_10);
        }
      }
      else {
        piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
        cVar2 = (**(code **)(*piVar5 + 0xc))(&local_1c,0,0,0,0,0);
        iVar7 = iVar3;
} while (cVar2 !=);
      }
      iVar3 = iVar7;
    }
  }
  return;
}


// [PDB] eastl::copy_backward_chooser<spstl::sp_fixed_vector<SP::tVignetteEntry,8> *,spstl::sp_fixed_vector<SP::tVignetteEntry,8> *>
// [PDB] authentic signature: near_c spstl::sp_fixed_vector<SP::tVignetteEntry,8> * (spstl::sp_fixed_vector<SP::tVignetteEntry,8> *, spstl::sp_fixed_vector<SP::tVignetteEntry,8> *, spstl::sp_fixed_vector<SP::tVignetteEntry,8> *)
// [PDB] eastl::copy_backward_chooser<spstl::sp_fixed_vector<SP::tVignetteEntry,8> *,spstl::sp_fixed_vector<SP::tVignetteEntry,8> *>
// [PDB] authentic signature: near_c spstl::sp_fixed_vector<SP::tVignetteEntry,8> * (spstl::sp_fixed_vector<SP::tVignetteEntry,8> *, spstl::sp_fixed_vector<SP::tVignetteEntry,8> *, spstl::sp_fixed_vector<SP::tVignetteEntry,8> *)
spstl::sp_fixed_vector<SP::tVignetteEntry,8> * __thiscall eastl::copy_backward_chooser_spstl::sp_fixed_vector_SP::tVignetteEntry_8_spstl::sp_fixed_vector_SP::tVignetteEntry_8(spstl::sp_fixed_vector<SP::tVignetteEntry,8> *this, spstl::sp_fixed_vector<SP::tVignetteEntry,8> *param_1, spstl::sp_fixed_vector<SP::tVignetteEntry,8> *param_2)

{
  void *pvVar1;
  size_t _Size;
  
  *(undefined ***)this = &PTR_FUN_014002a8;
  FUN_004aa350((undefined4 *)((int)this + 4),param_2[1] - *param_2 >> 2);
  _Size = param_2[1] - *param_2;
  pvVar1 = memcpy(*(void **)((int)this + 4),(void *)*param_2,_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  *(undefined4 *)((int)this + 0x18) = param_1;
  return this;
}


void __cdecl spstl::sp_fixed_vector_cSPVector2_32_::operator(void *param_1,undefined4 param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  int aiStack_28 [2];
  float fStack_20;
  int iStack_14;
  int *piStack_10;
  int *piStack_c;
  
  if (param_3._0_1_ == '\0') {
    if (*(int **)((int)param_1 + 0xa0) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xa0) + 0x108))(param_1);
    }
    if (*(int *)((int)param_1 + 0x184) != 0) {
      SP::cGameEditModeStrategy::HandleSimulationUpdate(*(int *)((int)param_1 + 0x184));
      piVar7 = *(int **)((int)param_1 + 0x184);
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x184) = 0;
                    // WARNING: Could not recover jumptable at 0x0066948e. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar7 + 8))();
        return;
      }
    }
  }
  else {
    piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0x94),-0xc3923e7,'\x01');
    piVar7 = *(int **)((int)param_1 + 0xa0);
    if (piVar1 != piVar7) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *(int **)((int)param_1 + 0xa0) = piVar1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
    }
    iVar2 = FUN_00401030();
    if ((iVar2 != 0) && (iVar2 = FUN_00401030(), *(int *)(iVar2 + 0x18) != 0)) {
      if (*(int *)((int)param_1 + 0x13c) == 0xb) {
        uVar5 = DAT_01527678;
        uVar9 = DAT_0152767c;
        uVar10 = DAT_01527680;
        uVar12 = DAT_01527684;
        iVar2 = FUN_00401030();
        puVar3 = FUN_00666b20(aiStack_28,*(int **)(iVar2 + 0x18),0x139ac029,uVar5,uVar9,uVar10,
                              uVar12);
        *(undefined4 *)((int)param_1 + 0xd4) = *puVar3;
        *(undefined4 *)((int)param_1 + 0xd8) = puVar3[1];
        *(undefined4 *)((int)param_1 + 0xdc) = puVar3[2];
        *(undefined4 *)((int)param_1 + 0xe0) = puVar3[3];
        uVar5 = DAT_015275e8;
        uVar9 = DAT_015275ec;
        uVar10 = DAT_015275f0;
        uVar12 = DAT_015275f4;
        iVar2 = FUN_00401030();
        uVar8 = 0xe025f710;
      }
      else {
        uVar5 = DAT_01527678;
        uVar9 = DAT_0152767c;
        uVar10 = DAT_01527680;
        uVar12 = DAT_01527684;
        iVar2 = FUN_00401030();
        puVar3 = FUN_00666b20(aiStack_28,*(int **)(iVar2 + 0x18),0x6b9f30ed,uVar5,uVar9,uVar10,
                              uVar12);
        *(undefined4 *)((int)param_1 + 0xd4) = *puVar3;
        *(undefined4 *)((int)param_1 + 0xd8) = puVar3[1];
        *(undefined4 *)((int)param_1 + 0xdc) = puVar3[2];
        *(undefined4 *)((int)param_1 + 0xe0) = puVar3[3];
        uVar5 = DAT_015275e8;
        uVar9 = DAT_015275ec;
        uVar10 = DAT_015275f0;
        uVar12 = DAT_015275f4;
        iVar2 = FUN_00401030();
        uVar8 = 0x2695d23c;
      }
      puVar3 = FUN_00666b20(aiStack_28,*(int **)(iVar2 + 0x18),uVar8,uVar5,uVar9,uVar10,uVar12);
      *(undefined4 *)((int)param_1 + 0xf4) = *puVar3;
      *(undefined4 *)((int)param_1 + 0xf8) = puVar3[1];
      *(undefined4 *)((int)param_1 + 0xfc) = puVar3[2];
      *(undefined4 *)((int)param_1 + 0x100) = puVar3[3];
      *(undefined4 *)((int)param_1 + 0xe4) = *(undefined4 *)((int)param_1 + 0xd4);
      *(undefined4 *)((int)param_1 + 0xe8) = *(undefined4 *)((int)param_1 + 0xd8);
      *(undefined4 *)((int)param_1 + 0xec) = *(undefined4 *)((int)param_1 + 0xdc);
      *(undefined4 *)((int)param_1 + 0x104) = *(undefined4 *)((int)param_1 + 0xf4);
      *(undefined4 *)((int)param_1 + 0xf0) = *(undefined4 *)((int)param_1 + 0xe0);
      *(undefined4 *)((int)param_1 + 0x108) = *(undefined4 *)((int)param_1 + 0xf8);
      *(undefined4 *)((int)param_1 + 0x10c) = *(undefined4 *)((int)param_1 + 0xfc);
      *(undefined4 *)((int)param_1 + 0x110) = *(undefined4 *)((int)param_1 + 0x100);
    }
    piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0x94),-0xbca2fdf,'\x01');
    piVar7 = *(int **)((int)param_1 + 0xac);
    if (piVar1 != piVar7) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *(int **)((int)param_1 + 0xac) = piVar1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
    }
    piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0x94),-0x2bdcd2c5,'\x01');
    piVar7 = *(int **)((int)param_1 + 0xb0);
    if (piVar1 != piVar7) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *(int **)((int)param_1 + 0xb0) = piVar1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
    }
    if (*(int **)((int)param_1 + 0xb0) != (int *)0x0) {
      FUN_00804fc0(*(int **)((int)param_1 + 0xb0),0.0);
    }
    piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0x94),-0x4c391036,'\x01');
    piVar7 = *(int **)((int)param_1 + 0xa4);
    if (piVar1 != piVar7) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *(int **)((int)param_1 + 0xa4) = piVar1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
    }
    if (*(int **)((int)param_1 + 0xa4) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xa4) + 0x80))(*(undefined4 *)((int)param_1 + 0x18));
    }
    piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0x94),0x548f3bf6,'\x01');
    piVar7 = *(int **)((int)param_1 + 0xb4);
    if (piVar1 != piVar7) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *(int **)((int)param_1 + 0xb4) = piVar1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
    }
    if ((*(int **)((int)param_1 + 0xb4) != (int *)0x0) && (*(int *)((int)param_1 + 0x78) != 0)) {
      FUN_00807bb0(*(int **)((int)param_1 + 0xb4),(float *)((int)param_1 + 0x78),0);
      (**(code **)(**(int **)((int)param_1 + 0xb4) + 0x7c))(1,1);
    }
    if ((*(int **)((int)param_1 + 0xa4) != (int *)0x0) && (*(int *)((int)param_1 + 0xb4) != 0)) {
      iVar2 = (**(code **)(**(int **)((int)param_1 + 0xa4) + 0x38))();
      fStack_34 = *(float *)(iVar2 + 4);
      iVar2 = (**(code **)(**(int **)((int)param_1 + 0xb4) + 0x38))();
      fStack_20 = *(float *)(iVar2 + 8);
      if (*(int *)((int)param_1 + 0x78) == 0) {
        param_3 = 6.0;
        iVar2 = FUN_00401030();
        fVar11 = param_3;
        if ((iVar2 != 0) && (iVar2 = FUN_00401030(), fVar11 = param_3, *(int *)(iVar2 + 0x18) != 0))
        {
          iVar2 = FUN_00401030();
          FUN_0040cf10(*(int **)(iVar2 + 0x18),0xa05a01c6,&param_3);
          fVar11 = param_3;
        }
      }
      else {
        param_3 = 2.0;
        iVar2 = FUN_00401030();
        if ((iVar2 != 0) && (iVar2 = FUN_00401030(), *(int *)(iVar2 + 0x18) != 0)) {
          iVar2 = FUN_00401030();
          FUN_0040cf10(*(int **)(iVar2 + 0x18),0x2beb75e,&param_3);
        }
        fVar11 = fStack_20 + param_3;
      }
      (**(code **)(**(int **)((int)param_1 + 0xa4) + 0x70))(fVar11,fStack_34);
    }
    if (*(int *)((int)param_1 + 0x13c) == 0xb) {
      piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0x94),0x7d5f060,'\x01');
      piVar7 = *(int **)((int)param_1 + 0xbc);
      if (piVar1 != piVar7) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)();
        }
        *(int **)((int)param_1 + 0xbc) = piVar1;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))();
        }
      }
    }
    else {
      piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0x94),0x14c87a13,'\x01');
      piVar7 = *(int **)((int)param_1 + 0xbc);
      if (piVar1 != piVar7) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)();
        }
        *(int **)((int)param_1 + 0xbc) = piVar1;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))();
        }
      }
      if (*(int **)((int)param_1 + 0xbc) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0xbc) + 0x80))(*(undefined4 *)((int)param_1 + 0x28));
      }
    }
    piVar4 = FUN_008105b0(*(void **)((int)param_1 + 0x94),0x14c87a12,'\x01');
    piVar1 = *(int **)((int)param_1 + 0xb8);
    piVar7 = (int *)((int)param_1 + 0xb8);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)();
      }
      *piVar7 = (int)piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    if (*piVar7 != 0) {
      *(undefined4 *)(DAT_015ee298 + 0x38) = *(undefined4 *)((int)param_1 + 0x130);
      FUN_006b5060(aiStack_28);
      SP::cCivilization::_cCivilization(aiStack_28,0x21671745,(*(int *)((int)param_1 + 0x130) != 1) + 0xf4c87cf6);
      iVar2 = *(int *)*piVar7;
      uVar5 = SP::cCivilization::_cCivilization((int)aiStack_28);
      (**(code **)(iVar2 + 0x80))(uVar5);
      eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(aiStack_28);
    }
    piVar4 = FUN_008105b0(*(void **)((int)param_1 + 0x94),-0x4b71dda5,'\x01');
    piVar1 = *(int **)((int)param_1 + 0xa8);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)();
      }
      *(int **)((int)param_1 + 0xa8) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    if (*(int **)((int)param_1 + 0xa8) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xa8) + 0x7c))(1,0);
    }
    if (*(int **)((int)param_1 + 0xa0) != (int *)0x0) {
      pfVar6 = (float *)(**(code **)(**(int **)((int)param_1 + 0xa0) + 0x38))();
      fStack_30 = pfVar6[2] - *pfVar6;
      fStack_2c = pfVar6[3] - pfVar6[1];
      uStack_38 = 0;
      fStack_34 = 0.0;
      (**(code **)(**(int **)((int)param_1 + 0xa0) + 0x60))(&uStack_38);
      *(undefined4 *)((int)param_1 + 0x68) = uStack_38;
      *(float *)((int)param_1 + 0x70) = fStack_30;
      *(float *)((int)param_1 + 0x74) = fStack_2c;
      *(float *)((int)param_1 + 0x6c) = fStack_34;
      *(float *)((int)param_1 + 200) = fStack_2c - fStack_34;
      *(float *)((int)param_1 + 0xcc) = fStack_2c - fStack_34;
    }
    if (*(int **)((int)param_1 + 0xa0) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xa0) + 0x104))(param_1);
    }
    piVar1 = (int *)0x0;
    iStack_14 = 0;
    piStack_10 = (int *)0x0;
    piStack_c = (int *)0x0;
    FUN_004b6000(&iStack_14,(int *)0x0,(int *)((int)param_1 + 0xa4));
    if (piStack_10 < piStack_c) {
      piVar4 = piStack_10 + 1;
      if (piStack_10 != (int *)0x0) {
        puVar3 = (undefined4 *)*piVar7;
        *piStack_10 = (int)puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          piStack_10 = piVar4;
          (**(code **)*puVar3)();
          piVar4 = piStack_10;
        }
      }
    }
    else {
      FUN_004b6000(&iStack_14,piStack_10,piVar7);
      piVar4 = piStack_10;
    }
    piStack_10 = piVar4;
    if (piStack_10 < piStack_c) {
      piVar7 = piStack_10 + 1;
      if (piStack_10 != (int *)0x0) {
        puVar3 = *(undefined4 **)((int)param_1 + 0xbc);
        *piStack_10 = (int)puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          piStack_10 = piVar7;
          (**(code **)*puVar3)();
          piVar7 = piStack_10;
        }
      }
    }
    else {
      FUN_004b6000(&iStack_14,piStack_10,(int *)((int)param_1 + 0xbc));
      piVar7 = piStack_10;
    }
    piStack_10 = piVar7;
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x34,&DAT_013f6b3c,0);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = (int *)SP::cGameEditModeStrategy::SaveScenario(puVar3);
    }
    piVar7 = *(int **)((int)param_1 + 0x184);
    if (piVar1 != piVar7) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(int **)((int)param_1 + 0x184) = piVar1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))();
      }
    }
    SP::cGameEditModeStrategy::HandleSimulationUpdate(*(void **)((int)param_1 + 0x184),*(int **)((int)param_1 + 0xa0),&iStack_14,
                 *(int **)((int)param_1 + 0x9c),(int)param_1 + 8);
    iVar2 = FUN_006693c0(param_1);
    *(int *)((int)param_1 + 0x60) = iVar2;
    if (iVar2 != *(int *)((int)param_1 + 100)) {
      *(undefined1 *)((int)param_1 + 0x86) = 1;
    }
    SP::cSPCommParser::IsResponseAvailable(&iStack_14);
  }
  return;
}





// [PDB] SP::LoadVignette
// [PDB] authentic signature: near_c bool8 (unsigned int, unsigned int, SP::cVignette *)
// [PDB] SP::LoadVignette
// [PDB] authentic signature: near_c bool8 (unsigned int, unsigned int, SP::cVignette *)
void __thiscall SP::LoadVignette(void)

{
  FUN_0066b480();
  FUN_0066b130();
  return;
}


// [PDB] SP::LoadVignette
// [PDB] authentic signature: near_c bool8 (unsigned int, unsigned int, SP::cVignette *)
// [PDB] SP::LoadVignette
// [PDB] authentic signature: near_c bool8 (unsigned int, unsigned int, SP::cVignette *)
void __fastcall __thiscall SP::LoadVignette(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0140075c;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x3c23d70a;
  param_1[7] = 0x3ca3d70a;
  return;
}


// [PDB] SP::LoadVignette
// [PDB] authentic signature: near_c bool8 (unsigned int, unsigned int, SP::cVignette *)
// [PDB] SP::LoadVignette
// [PDB] authentic signature: near_c bool8 (unsigned int, unsigned int, SP::cVignette *)
void __thiscall __thiscall SP::LoadVignette(void *this,void *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *unaff_EBP;
  undefined4 *local_4;
  
  local_4 = this;
  iVar2 = FUN_00401030();
  if ((iVar2 != 0) && (piVar4 = *(int **)(iVar2 + 0x18), piVar4 != (int *)0x0)) {
    cVar1 = (**(code **)(*piVar4 + 0x24))(0xc97f8ee9,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(unaff_EBP);
      *(undefined4 *)((int)this + 0x18) = *puVar3;
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))(0x2034014d,&stack0xfffffff4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(local_4);
      *(undefined4 *)((int)this + 0x1c) = *puVar3;
    }
  }
  if (param_1 != (void *)0x0) {
    piVar4 = FUN_008105b0(param_1,0x4cab570,'\x01');
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xc))(0x8ed27e7a);
      piVar4 = *(int **)((int)this + 8);
      if (piVar5 != piVar4) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)();
        }
        *(int **)((int)this + 8) = piVar5;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
    }
    piVar4 = FUN_008105b0(param_1,0x4cab571,'\x01');
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xc))(0x8ed27e7a);
      piVar4 = *(int **)((int)this + 0xc);
      if (piVar5 != piVar4) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)();
        }
        *(int **)((int)this + 0xc) = piVar5;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
    }
    piVar4 = FUN_008105b0(param_1,0x4cab56f,'\x01');
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xc))(0x8ed27e7a);
      piVar4 = *(int **)((int)this + 0x10);
      if (piVar5 != piVar4) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)();
        }
        *(int **)((int)this + 0x10) = piVar5;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
    }
    piVar4 = FUN_008105b0(param_1,0x4cab56e,'\x01');
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xc))(0x8ed27e7a);
      piVar4 = *(int **)((int)this + 0x14);
      if (piVar5 != piVar4) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)();
        }
        *(int **)((int)this + 0x14) = piVar5;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
    }
  }
  return;
}


// [PDB] SP::LoadVignette
// [PDB] authentic signature: near_c bool8 (unsigned int, unsigned int, SP::cVignette *)
// [PDB] SP::LoadVignette
// [PDB] authentic signature: near_c bool8 (unsigned int, unsigned int, SP::cVignette *)
void __fastcall __thiscall SP::LoadVignette(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
                    // WARNING: Could not recover jumptable at 0x0066bf6a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))();
    return;
  }
  return;
}


// [PDB] SP::LoadVignette
// [PDB] authentic signature: near_c bool8 (unsigned int, unsigned int, SP::cVignette *)
// [PDB] SP::LoadVignette
// [PDB] authentic signature: near_c bool8 (unsigned int, unsigned int, SP::cVignette *)
void __fastcall __thiscall SP::LoadVignette(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x20))();
    if ((uVar1 & 2) != 0) {
      iVar2 = FUN_00401020();
      piVar3 = (int *)EA::Text::IsSentenceSpace(iVar2);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
      if (piVar3 != (int *)0x0) {
        pvVar4 = (void *)(**(code **)(*piVar3 + 0xc))(0x29da727);
        if (pvVar4 != (void *)0x0) {
          SP::Havok::CreateHavokEntityForObject(pvVar4,-*(float *)(param_1 + 0x18));
          return;
        }
      }
    }
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))();
    if ((uVar1 & 2) != 0) {
      iVar2 = FUN_00401020();
      piVar3 = (int *)EA::Text::IsSentenceSpace(iVar2);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
      if (piVar3 != (int *)0x0) {
        pvVar4 = (void *)(**(code **)(*piVar3 + 0xc))(0x29da727);
        if (pvVar4 != (void *)0x0) {
          SP::Havok::CreateHavokEntityForObject(pvVar4,*(float *)(param_1 + 0x18));
          return;
        }
      }
    }
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x20))();
    if ((uVar1 & 2) != 0) {
      iVar2 = FUN_00401020();
      piVar3 = (int *)EA::Text::IsSentenceSpace(iVar2);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
      if (piVar3 != (int *)0x0) {
        pvVar4 = (void *)(**(code **)(*piVar3 + 0xc))(0x29da727);
        if (pvVar4 != (void *)0x0) {
          SP::Havok::CreateHavokEntityForObject(pvVar4,-*(float *)(param_1 + 0x1c));
          return;
        }
      }
    }
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x20))();
    if ((uVar1 & 2) != 0) {
      iVar2 = FUN_00401020();
      piVar3 = (int *)EA::Text::IsSentenceSpace(iVar2);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
      if (piVar3 != (int *)0x0) {
        pvVar4 = (void *)(**(code **)(*piVar3 + 0xc))(0x29da727);
        if (pvVar4 != (void *)0x0) {
          SP::Havok::CreateHavokEntityForObject(pvVar4,*(float *)(param_1 + 0x1c));
        }
      }
    }
  }
  return;
}








