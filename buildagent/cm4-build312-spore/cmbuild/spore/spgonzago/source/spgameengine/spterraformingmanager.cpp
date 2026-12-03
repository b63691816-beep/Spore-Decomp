// [PDB] eastl::vector<EA::AutoRefCount<SP::cNest>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_EA__AutoRefCount_SP__cNest__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall const EA::AutoRefCount<SP::cNest> * (this: const eastl::vector<EA::AutoRefCount<SP::cNest>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cNest>,eastl::sp_vector_allocator>::begin - see headers/eastl/vector_EA__AutoRefCount_SP__cNest__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall const EA::AutoRefCount<SP::cNest> * (this: const eastl::vector<EA::AutoRefCount<SP::cNest>,eastl::sp_vector_allocator> *; void)
const EA::AutoRefCount<SP::cNest> * __fastcall eastl::vector_EA::AutoRefCount_SP::cNest_eastl::sp_vector_allocator_::begin(const eastl::vector<EA::AutoRefCount<SP::cNest>,eastl::sp_vector_allocator> *param_1)

{
  float fVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 extraout_var_00;
  float *pfVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int iVar9;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  int *piVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  float fVar19;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined1 auStack_c [12];
  undefined2 extraout_var;
  
  if ((*(int *)(param_1 + 0x98) == 0) || (*(int *)(param_1 + 0x9c) == 0)) {
    FUN_00659270(param_1);
  }
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    if (*(int *)(param_1 + 0x3c) != 0) {
      cVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 0x58))();
      if (cVar2 == '\0') {
        if (*(int *)(param_1 + 0x98) == 0) {
          piVar10 = *(int **)(param_1 + 0x3c);
          uVar18 = 0xffffffff;
          pfVar6 = (float *)(**(code **)(**(int **)(param_1 + 0x90) + 0x18))(&local_18);
          FUN_00807bb0(piVar10,pfVar6,uVar18);
        }
        else {
          pvVar7 = (void *)SP::cMeshSimplifier::Simplify(0x14,&DAT_013f6b3c,0);
          if (pvVar7 == (void *)0x0) {
            puVar8 = (undefined4 *)0x0;
          }
          else {
            puVar8 = (undefined4 *)FUN_008333b0(pvVar7,*(int *)(param_1 + 0x98));
          }
          pvVar7 = (void *)SP::cMeshSimplifier::Simplify(0x2c,"UI/Image",0);
          if (pvVar7 == (void *)0x0) {
            piVar10 = (int *)0x0;
          }
          else {
            uVar17 = 0;
            uVar16 = 0x3f800000;
            uVar14 = 0x3f800000;
            uVar13 = 0;
            uVar15 = 0;
            uVar3 = SP::cCreatureCamera::ApplyPlayerRequests((int)puVar8);
            uVar5 = CONCAT22(extraout_var,uVar3);
            uVar3 = SP::cCreatureCamera::ApplyPlayerRequests((int)puVar8);
            piVar10 = SP::cCityVisualizer::UpdateSimFeedbackIcons(pvVar7,puVar8,CONCAT22(extraout_var_00,uVar3),uVar5,uVar15,uVar13
                                   ,uVar14,uVar16,uVar17);
            if (piVar10 != (int *)0x0) {
              (**(code **)*piVar10)();
            }
          }
          FUN_008068d0(*(int **)(param_1 + 0x3c),(int)piVar10,0xffffffff);
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 4))();
          }
        }
      }
      else {
        FUN_008068d0(*(int **)(param_1 + 0x3c),0,0xffffffff);
      }
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      local_18 = 0.0;
      local_14 = 0.0;
      local_10 = 0;
      cVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 0x58))();
      if (cVar2 == '\0') {
        iVar9 = *(int *)(param_1 + 0x9c);
        pfVar6 = (float *)(**(code **)(**(int **)(param_1 + 0x90) + 0x1c))(auStack_c);
      }
      else {
        iVar9 = *(int *)(param_1 + 0x98);
        pfVar6 = (float *)(**(code **)(**(int **)(param_1 + 0x90) + 0x18))(auStack_c);
      }
      fStack_1c = *pfVar6;
      local_18 = pfVar6[1];
      local_14 = pfVar6[2];
      if (iVar9 == 0) {
        FUN_00807bb0(*(int **)(param_1 + 0x40),&fStack_1c,0xffffffff);
      }
      else {
        pvVar7 = (void *)SP::cMeshSimplifier::Simplify(0x14,&DAT_013f6b3c,0);
        if (pvVar7 == (void *)0x0) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          puVar8 = (undefined4 *)FUN_008333b0(pvVar7,iVar9);
        }
        fStack_2c = 0.0;
        fStack_30 = 0.0;
        fStack_34 = 1.0;
        fVar19 = 1.0;
        if (cVar2 != '\0') {
          uVar3 = SP::cCreatureCamera::ApplyPlayerRequests((int)puVar8);
          uVar4 = SP::cCreatureCamera::ApplyPlayerRequests((int)puVar8);
          pfVar6 = (float *)(**(code **)(**(int **)(param_1 + 0x40) + 0x38))();
          fVar11 = pfVar6[2];
          fVar1 = *pfVar6;
          iVar9 = (**(code **)(**(int **)(param_1 + 0x40) + 0x38))();
          fVar12 = *(float *)(iVar9 + 0xc) - *(float *)(iVar9 + 4);
          if ((((0.0 < (float)CONCAT22(extraout_var_01,uVar3)) &&
               (0.0 < (float)CONCAT22(extraout_var_02,uVar4))) && (0.0 < fVar11 - fVar1)) &&
             (0.0 < fVar12)) {
            fVar12 = (fVar11 - fVar1) / fVar12;
            fVar11 = fVar12 / ((float)CONCAT22(extraout_var_01,uVar3) /
                              (float)CONCAT22(extraout_var_02,uVar4));
            if (1.0 <= fVar12) {
              fVar19 = 1.0 / fVar11;
              fStack_30 = (1.0 - fVar19) * 0.5;
            }
            else {
              fStack_2c = (1.0 - fVar11) * 0.5;
              fStack_34 = fVar11;
            }
          }
        }
        pvVar7 = (void *)SP::cMeshSimplifier::Simplify(0x2c,"UI/Image",0);
        if (pvVar7 == (void *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          uVar15 = 0;
          uVar3 = SP::cCreatureCamera::ApplyPlayerRequests((int)puVar8);
          uVar5 = CONCAT22(extraout_var_03,uVar3);
          uVar3 = SP::cCreatureCamera::ApplyPlayerRequests((int)puVar8);
          piVar10 = SP::cCityVisualizer::UpdateSimFeedbackIcons(pvVar7,puVar8,CONCAT22(extraout_var_04,uVar3),uVar5,fStack_2c,
                                 fStack_30,fStack_34,fVar19,uVar15);
          if (piVar10 != (int *)0x0) {
            (**(code **)*piVar10)();
          }
        }
        FUN_008068d0(*(int **)(param_1 + 0x40),(int)piVar10,0xffffffff);
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 4))();
          return;
        }
      }
    }
  }
  return;
}


// [PDB] eastl::ListIterator<EA::ResourceMan::Key,EA::ResourceMan::Key *,EA::ResourceMan::Key &>::ListIterator<EA::ResourceMan::Key,EA::ResourceMan::Key *,EA::ResourceMan::Key &> - see headers/eastl/ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___.h
// [PDB] authentic signature: thiscall void (this: eastl::ListIterator<EA::ResourceMan::Key,EA::ResourceMan::Key *,EA::ResourceMan::Key &> *; const eastl::ListNodeBase *)
// [PDB] eastl::ListIterator<EA::ResourceMan::Key,EA::ResourceMan::Key *,EA::ResourceMan::Key &>::ListIterator<EA::ResourceMan::Key,EA::ResourceMan::Key *,EA::ResourceMan::Key &> - see headers/eastl/ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___.h
// [PDB] authentic signature: thiscall void (this: eastl::ListIterator<EA::ResourceMan::Key,EA::ResourceMan::Key *,EA::ResourceMan::Key &> *; const eastl::ListNodeBase *)
void __fastcall eastl::ListIterator_EA::ResourceMan::Key_EA::ResourceMan::Key_EA::ResourceMan::Key_::ListIterator_EA::ResourceMan::Key_EA::ResourceMan::Key_EA::ResourceMan::Key(void *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  char cVar10;
  undefined4 auStack_30 [2];
  float fStack_28;
  undefined4 auStack_20 [2];
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(int **)((int)param_1 + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x78) + 0x7c))();
    if (*(int **)((int)param_1 + 0x90) != (int *)0x0) {
      cVar10 = '\0';
      iVar4 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x40))();
      uVar5 = FUN_004bbe20(*(uint *)(iVar4 + 4),cVar10);
      if ((char)uVar5 != '\0') {
        if (*(int **)((int)param_1 + 0x7c) != (int *)0x0) {
          (**(code **)(**(int **)((int)param_1 + 0x7c) + 0x7c))(1,1);
        }
        if (*(int **)((int)param_1 + 0x80) != (int *)0x0) {
          (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))(1,1);
          (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))(0x40,1);
        }
        if (*(int **)((int)param_1 + 0x84) != (int *)0x0) {
          (**(code **)(**(int **)((int)param_1 + 0x84) + 0x7c))(1,1);
          (**(code **)(**(int **)((int)param_1 + 0x84) + 0x7c))(0x40,1);
        }
        if ((*(int *)((int)param_1 + 0x88) == 0) &&
           (iVar4 = bubble_max_up_3((int *)((int)param_1 + 0x90)), iVar4 != 0)) {
          uVar6 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x24))();
          iVar4 = FUN_00401030();
          if ((iVar4 != 0) && (iVar4 = FUN_00401030(), *(int *)(iVar4 + 0x1cc) != 0)) {
            iVar4 = FUN_00401030();
            uVar1 = *(uint *)(iVar4 + 0x1cc);
            iVar4 = SP::SPCreatureProxy::StepDeltaTime(uVar1);
            iVar7 = SP::SPCreatureProxy::StepDeltaTime(uVar6);
            if (iVar4 == iVar7) {
              uVar6 = uVar1;
            }
          }
          uVar5 = FUN_00432f10(uVar6);
          piVar8 = (int *)SP::cBuildingCityHall::Read();
          iVar4 = *piVar8;
          piVar8 = GonzagoHintConditions((int *)&stack0xffffffc4);
          (**(code **)(iVar4 + 0x2c))(uVar5,DAT_015263ec,piVar8);
        }
        if (*(int *)((int)param_1 + 0x8c) == 0) {
          (**(code **)(**(int **)((int)param_1 + 0x90) + 0x24))();
          iVar4 = (**(code **)(**(int **)((int)param_1 + 0x90) + 0x40))();
          if (*(int *)(iVar4 + 4) == 0x2b978c46) {
            iVar4 = FUN_00401030();
            puVar2 = *(undefined4 **)(iVar4 + 0x1d0);
            uStack_14 = *(undefined4 *)(iVar4 + 0x1d4);
            uStack_10 = *(undefined4 *)(iVar4 + 0x1d8);
            puStack_18 = puVar2;
            iVar4 = FUN_00401030();
            if ((((*(char *)(iVar4 + 0x1c) != '\0') && (puVar2 != (undefined4 *)0x0)) &&
                (piVar8 = *(int **)((int)param_1 + 0x80), piVar8 != (int *)0x0)) &&
               (*(int *)((int)param_1 + 0x84) != 0)) {
              GonzagoHintConditions((int *)((int)param_1 + 0x8c));
              FUN_00657640(param_1,puStack_18,uStack_14,uStack_10,0,0,0,piVar8);
            }
          }
          if (*(int *)((int)param_1 + 0x8c) == 0) {
            return;
          }
        }
        pfVar9 = (float *)(**(code **)(**(int **)((int)param_1 + 0x80) + 0x38))();
        (**(code **)(**(int **)((int)param_1 + 0x84) + 0x70))(pfVar9[2] - *pfVar9,0);
        piVar8 = (int *)SP::cSPGonzagoWin32Window::LoadWindowSettings(*(void **)((int)param_1 + 0x8c),0);
        if (piVar8 != (int *)0x0) {
          piVar8 = (int *)(**(code **)(*piVar8 + 0x30))();
          SP::cRelationshipManager::SetFlag(auStack_30,*(int **)((int)param_1 + 0x24),'\0');
          SP::cRelationshipManager::SetFlag(auStack_20,piVar8,'\0');
          if (fStack_28 < (float)puStack_18) {
            piVar3 = *(int **)((int)param_1 + 0x84);
            pfVar9 = (float *)(**(code **)(*piVar8 + 0x38))();
            (**(code **)(*piVar3 + 0x70))(-(pfVar9[2] - *pfVar9),0);
          }
        }
      }
    }
  }
  return;
}


// [PDB] eastl::median<EA::AutoRefCount<SP::cCity>,bool (__cdecl*)(SP::cCity *,SP::cCity *)>
// [PDB] authentic signature: near_c const EA::AutoRefCount<SP::cCity> * (const EA::AutoRefCount<SP::cCity> *, const EA::AutoRefCount<SP::cCity> *, const EA::AutoRefCount<SP::cCity> *, bool8 (__near_c *)(SP::cCity *, SP::cCity *))
// [PDB] eastl::median<EA::AutoRefCount<SP::cCity>,bool (__cdecl*)(SP::cCity *,SP::cCity *)>
// [PDB] authentic signature: near_c const EA::AutoRefCount<SP::cCity> * (const EA::AutoRefCount<SP::cCity> *, const EA::AutoRefCount<SP::cCity> *, const EA::AutoRefCount<SP::cCity> *, bool8 (__near_c *)(SP::cCity *, SP::cCity *))
undefined4 * __thiscall eastl::median_EA::AutoRefCount_SP::cCity_bool_cdecl_SP::cCity_SP::cCity(void *this,byte param_1)

{
  FUN_006580b0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] EA::AutoRefCount<SP::cSPSpaceToolData>::AsPPTypeParam - see headers/EA/AutoRefCount_SP__cSPSpaceToolData_.h
// [PDB] authentic signature: thiscall SP::cSPSpaceToolData * * (this: EA::AutoRefCount<SP::cSPSpaceToolData> *; void)
// [PDB] EA::AutoRefCount<SP::cSPSpaceToolData>::AsPPTypeParam - see headers/EA/AutoRefCount_SP__cSPSpaceToolData_.h
// [PDB] authentic signature: thiscall SP::cSPSpaceToolData * * (this: EA::AutoRefCount<SP::cSPSpaceToolData> *; void)
void __thiscall EA::AutoRefCount_SP::cSPSpaceToolData_::AsPPTypeParam(void *this,float param_1,char param_2)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  bool bVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  float10 fVar15;
  float fVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined **ppuVar19;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined2 *puStack_8;
  
  fVar6 = param_1;
  iVar13 = *(int *)((int)this + 0x100);
  if (iVar13 != 0) {
    piVar9 = (int *)cSPUIMinimapWin::DoMessage();
    if (piVar9 != (int *)0x0) {
      cVar7 = (**(code **)(*piVar9 + 0x28))(iVar13);
      if (cVar7 != '\0') goto LAB_0065a9d4;
    }
    *(undefined4 *)((int)this + 0x100) = 0;
    FUN_005ca880();
  }
LAB_0065a9d4:
  if (*(char *)((int)this + 0xf7) != '\0') {
    uVar10 = FUN_006577a0((int)this);
    if ((char)uVar10 == '\0') {
      sap_deferred_remove_2(this);
    }
  }
  piVar9 = (int *)((int)this + 0x54);
  if (((*(int *)((int)this + 0x54) == 0) && (*(char *)((int)this + 0xf5) == '\0')) &&
     (param_2 != '\0')) {
    puStack_10 = (undefined *)0x2692833b;
    puStack_c = (undefined *)0x2f7d0004;
    puStack_8 = (undefined2 *)0x11c0bde;
    piVar11 = FUN_00807880((float *)&puStack_10);
    FUN_00b5f950(piVar9,piVar11);
    (**(code **)(*(int *)*piVar9 + 0x7c))(0x10,1);
    (**(code **)(*(int *)*piVar9 + 0x5c))(0x88ffffff);
  }
  if ((int *)*piVar9 != (int *)0x0) {
    (**(code **)(*(int *)*piVar9 + 100))
              (*(undefined4 *)((int)this + 0xc),*(undefined4 *)((int)this + 0x10));
    uVar17 = FUN_0093a5e0((uint *)((int)this + 0xa0));
    uVar14 = (uint)(uVar17 >> 0x20);
    puStack_c = (undefined *)(uVar14 & 0x80000000);
    puStack_10 = (undefined *)0x0;
    fStack_20 = 0.0;
    fStack_1c = 0.0;
    uStack_18 = 0x3f800000;
    fStack_14 = (float)-((-(float10)(longlong)(((ulonglong)uVar14 & 0x80000000) << 0x20) +
                         (float10)(uVar17 & 0x7fffffffffffffff)) * (float10)0.002);
    FUN_00808230((int *)*piVar9,&fStack_20);
  }
  if ((*(int **)((int)this + 0x28) != (int *)0x0) && (*(char *)((int)this + 0x16) == '\0')) {
    puVar12 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x28) + 0x34))();
    puStack_10 = (undefined *)*puVar12;
    puStack_c = (undefined *)puVar12[1];
    if (((float)puStack_10 == *(float *)((int)this + 0xc)) &&
       ((float)puStack_c == *(float *)((int)this + 0x10))) {
      *(undefined4 *)((int)this + 0xf8) = 0;
    }
    else {
      fVar4 = *(float *)((int)this + 0xc) - (float)puStack_10;
      fVar2 = *(float *)((int)this + 0x10) - (float)puStack_c;
      fVar4 = SQRT(fVar2 * fVar2 + fVar4 * fVar4) + 1.5258789e-05;
      if (*(float *)((int)this + 0xf8) == 0.0) {
        *(float *)((int)this + 0xf8) = fVar4;
      }
      fVar2 = *(float *)((int)this + 0xf8);
      param_1 = 4.0;
      fStack_2c = 1.0;
      fStack_28 = 0.5;
      iVar13 = FUN_00401030();
      if (iVar13 != 0) {
        iVar13 = FUN_00401030();
        if (*(int *)(iVar13 + 0x18) != 0) {
          iVar13 = FUN_00401030();
          fVar15 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar13 + 0x18),0x1c7d9d9d,4.0);
          param_1 = (float)fVar15;
          iVar13 = FUN_00401030();
          fVar15 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar13 + 0x18),0x551398b5,1.0);
          fStack_2c = (float)fVar15;
          iVar13 = FUN_00401030();
          fVar15 = SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(*(int **)(iVar13 + 0x18),0x6f7f8ef5,0.5);
          fStack_28 = (float)fVar15;
        }
      }
      fVar3 = (float)(int)fVar6;
      if ((int)fVar6 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar3 = fVar3 * param_1 * 0.001;
      fVar16 = 0.0;
      if (0.0 <= fVar3) {
        fVar16 = fVar3;
      }
      if (1.0 <= fVar16) {
        fVar16 = 1.0;
      }
      fStack_20 = (*(float *)((int)this + 0xc) - (float)puStack_10) * fVar16 + (float)puStack_10;
      puStack_10 = (undefined *)(fStack_20 - *(float *)((int)this + 0xc));
      fStack_1c = (*(float *)((int)this + 0x10) - (float)puStack_c) * fVar16 + (float)puStack_c;
      puStack_c = (undefined *)(fStack_1c - *(float *)((int)this + 0x10));
      if (SQRT((float)puStack_c * (float)puStack_c + (float)puStack_10 * (float)puStack_10) <
          fStack_2c) {
        fStack_20 = *(float *)((int)this + 0xc);
        fStack_1c = *(float *)((int)this + 0x10);
      }
      fVar16 = *(float *)((int)this + 0xc) - fStack_20;
      fVar5 = *(float *)((int)this + 0x10) - fStack_1c;
      fVar3 = *(float *)((int)this + 0xf8);
      uVar14 = FUN_008050b0(*(int **)((int)this + 0x28));
      if ((((char)uVar14 != '\0') && (param_2 != '\0')) &&
         ((*(char *)((int)this + 0xf4) != '\0' &&
          ((1.0 - fVar4 / fVar2 < fStack_28 &&
           (fStack_28 <= 1.0 - SQRT(fVar5 * fVar5 + fVar16 * fVar16) / fVar3)))))) {
        uVar10 = FUN_00435e90();
        FUN_00435ed0(0x4e79d7d1,uVar10);
      }
      (**(code **)(**(int **)((int)this + 0x28) + 100))(fStack_20,fStack_1c);
    }
    if ((*(char *)((int)this + 0xf6) != '\0') && (*(void **)((int)this + 0x94) != (void *)0x0)) {
      SP::cCreatureCamera::BeginCameraUpdate(*(void **)((int)this + 0x94),'\x01');
    }
    if (*(int **)((int)this + 0x88) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x88) + 0x1c))(fVar6);
    }
    puVar1 = (uint *)((int)this + 0xb8);
    uVar17 = FUN_0093a5e0(puVar1);
    if (((int)(uVar17 >> 0x20) != 0) || (1000 < (uint)uVar17)) {
      FUN_00571e80(puVar1);
    }
    if (*(int *)((int)this + 0x4c) != 0) {
      uVar17 = FUN_0093a5e0(puVar1);
      if (uVar17 == 0) {
        cVar7 = (**(code **)(**(int **)((int)this + 0x90) + 0x5c))();
        if (cVar7 == '\0') {
          FUN_00657ad0(this,0);
        }
        else {
          puStack_10 = &_Src_01667bac;
          puStack_c = &_Src_01667bac;
          puStack_8 = &DAT_01667bae;
          ppuVar19 = &puStack_10;
          uVar18 = (**(code **)(**(int **)((int)this + 0x90) + 0x28))();
          uVar10 = FUN_005cd340((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),ppuVar19);
          if ((char)uVar10 != '\0') {
            (**(code **)(**(int **)((int)this + 0x4c) + 0x80))(puStack_10);
          }
          FUN_00571e80(puVar1);
          FUN_00657ad0(this,(uint)(puStack_10 != puStack_c));
          eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&puStack_10);
        }
      }
    }
    bVar8 = FUN_006a25a0(DAT_015fd918,0xb4daca6a);
    if (bVar8) {
      FUN_00659ec0((int)this);
    }
  }
  *(undefined1 *)((int)this + 0x16) = 0;
  return;
}


// [PDB] eastl::vector<EA::AutoRefCount<SP::cNest>,eastl::sp_vector_allocator>::vector<EA::AutoRefCount<SP::cNest>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cNest__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cNest>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cNest>,eastl::sp_vector_allocator>::vector<EA::AutoRefCount<SP::cNest>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cNest__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cNest>,eastl::sp_vector_allocator> *; const eastl::sp_vector_allocator *)
void eastl::vector_EA::AutoRefCount_SP::cNest_eastl::sp_vector_allocator_::vector_EA::AutoRefCount_SP::cNest_eastl::sp_vector_allocator(void)

{
  FUN_005c2170(&DAT_015fa018,DAT_015fa018,DAT_015fa01c);
  return;
}


// [PDB] SP::`anonymous namespace'::MarkFloraClearMask
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, SP::cTerrainMapUint8 *)
// [PDB] SP::`anonymous namespace'::MarkFloraClearMask
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, SP::cTerrainMapUint8 *)
bool8 __thiscall __thiscall SP::_anonymous_namespace_::MarkFloraClearMask(const cSPVector3 *this, float param_1, SP::cTerrainMapUint8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)((int)this + 0xa0) != 0) {
    SP::cLandTradeRoutesGfx::AddTradeRibbon(*(int *)((int)this + 0xa0));
    SP::cSeaTradeRoutesGfx::AddTradeRibbon(*(void **)((int)this + 0xa0),param_1,param_2);
    iVar1 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    iVar3 = *(int *)((int)this + 0xa0);
    FUN_00ef4470(iVar3);
    iVar2 = FUN_005fedb0(iVar3);
    iVar3 = (*(int *)(iVar1 + 0xb8) - *(int *)(iVar1 + 0xb4)) / 0x70;
    if ((iVar3 != 0) && (iVar3 != 0)) {
      iVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0xb4) + iVar4 + 0x68) != 7) {
          FUN_005fedb0(*(int *)((int)this + 0xa0));
        }
        iVar4 = iVar4 + 0x70;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    SP::cSeaTradeRoutesGfx::AddTradeRibbon(*(void **)((int)this + 0xa0),iVar2);
    *(undefined4 *)((int)this + 0xa8) = 3;
    SP::cSeaTradeRoutesGfx::AddTradeRibbon(*(int *)((int)this + 0xa0));
  }
  return;
}


// [PDB] SP::`anonymous namespace'::MarkFloraClearMask
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, SP::cTerrainMapUint8 *)
// [PDB] SP::`anonymous namespace'::MarkFloraClearMask
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, SP::cTerrainMapUint8 *)
void __fastcall __thiscall SP::_anonymous_namespace_::MarkFloraClearMask(int param_1)

{
  FUN_00997730((void *)(param_1 + 0x20),*(int **)(param_1 + 0x9c),
               PTR_u_utfres___0x40484400_blank_html_01526598,(ushort *)0x0,0);
  return;
}


// [PDB] SP::`anonymous namespace'::MarkFloraClearMask
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, SP::cTerrainMapUint8 *)
// [PDB] SP::`anonymous namespace'::MarkFloraClearMask
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, SP::cTerrainMapUint8 *)
char * __cdecl __thiscall SP::_anonymous_namespace_::MarkFloraClearMask(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  if ((param_1 == param_2) || (param_3 == param_4)) {
    return param_1;
  }
  if (param_3 + 1 == param_4) {
    pcVar2 = FUN_0065b180(param_1,param_2,*param_3);
    return pcVar2;
  }
  if (((int)param_4 - (int)param_3 <= (int)param_2 - (int)param_1) &&
     (pcVar2 = param_3 + (int)(param_2 + (1 - (int)param_4)),
     param_3 + (int)(param_2 + (1 - (int)param_4)) != param_1)) {
    while (pcVar1 = pcVar2 + -1, param_1 <= pcVar1) {
      pcVar3 = pcVar1;
      while (*pcVar3 != *param_3) {
        pcVar3 = pcVar3 + -1;
        if (pcVar3 < param_1) {
          return param_2;
        }
      }
      if (pcVar3 == pcVar2) {
        return param_2;
      }
      pcVar2 = param_3;
      if (*pcVar3 == *param_3) {
        do {
          pcVar2 = pcVar2 + 1;
          pcVar3 = pcVar3 + 1;
          if (pcVar2 == param_4) {
            return param_3 + ((int)pcVar3 - (int)param_4);
          }
        } while (*pcVar3 == *pcVar2);
      }
      pcVar2 = pcVar1;
      if (pcVar1 == param_1) {
        return param_2;
      }
    }
  }
  return param_2;
}


// [PDB] SP::`anonymous namespace'::MarkFloraClearMask
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, SP::cTerrainMapUint8 *)
// [PDB] SP::`anonymous namespace'::MarkFloraClearMask
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, float, SP::cTerrainMapUint8 *)
void __fastcall __thiscall SP::_anonymous_namespace_::MarkFloraClearMask(int param_1)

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
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(int **)(param_1 + 0x14) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  local_c[0] = -0x32883c5;
  local_c[1] = 0x510a95b;
  local_c[2] = DAT_0152685c;
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(param_1 + 0x14),local_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)(param_1 + 0x14),*(int **)(param_1 + 0x98),'\x01',0x5b598fa);
  FUN_00810090(*(void **)(param_1 + 0x14),&LAB_0065b410,param_1);
  FUN_0065b380(param_1);
  return;
}








// [PDB] SP::cTerraformingManager::RemoveTreesInCircle - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; const cSPVector3 *, float)
// [PDB] SP::cTerraformingManager::RemoveTreesInCircle - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; const cSPVector3 *, float)
void __thiscall __thiscall SP::cTerraformingManager::RemoveTreesInCircle(SP::cTerraformingManager *this, const cSPVector3 *param_1, float param_2)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  uint uVar5;
  
  SP::DEATH_Activate((void *)((int)this + 0x20),0x1002,0x1006,0x1003,0x1024);
  *(uint *)((int)this + 0x1c) = param_2;
  if (param_2 == 0) {
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    param_2 = (**(code **)(*piVar3 + 0x24))((int)this + 8,0xd4231540);
  }
  piVar3 = *(int **)((int)this + 0x98);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      param_2 = (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x98) = param_1;
    if (piVar3 != (int *)0x0) {
      param_2 = (**(code **)(*piVar3 + 4))();
    }
  }
  if (*(int *)((int)this + 0x98) != 0) {
    puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x50,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = SP::cLandTradeRoutesGfx::AddTradeRibbon(puVar4);
    }
    piVar1 = *(int **)((int)this + 0xa0);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)();
      }
      *(int **)((int)this + 0xa0) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    FUN_005feea0(*(void **)((int)this + 0xa0),(int)this + 4);
    if (*(int *)((int)this + 0x1c) == 1) {
      SP::_anonymous_namespace_::MarkFloraClearMask((int)this);
      return (uint)(*(int *)((int)this + 0x9c) != 0);
    }
    (**(code **)(*param_1 + 0x104))(this);
    bVar2 = SP::EAT_FRUIT_Tick((void *)((int)this + 0x20),param_1,0x5406873);
    param_2 = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      uVar5 = FUN_00996d40((void *)((int)this + 0x20),(ushort *)PTR_u_WebFrame_0152657c);
      if (uVar5 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(uVar5 + 4);
      }
      FUN_00b5f950((int *)((int)this + 0x9c),piVar3);
      return (uint)(*(int *)((int)this + 0x9c) != 0);
    }
  }
  return param_2 & 0xffffff00;
}







// [PDB] SP::cTerraformingManager::RecheckRequirementsAndRemoveBuildingsAndTurrets - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall int (this: SP::cTerraformingManager *; SP::cPlanet *)
// [PDB] SP::cTerraformingManager::RecheckRequirementsAndRemoveBuildingsAndTurrets - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall int (this: SP::cTerraformingManager *; SP::cPlanet *)
int __thiscall __thiscall SP::cTerraformingManager::RecheckRequirementsAndRemoveBuildingsAndTurrets(SP::cTerraformingManager *this, SP::cPlanet *param_1)

{
  *(undefined4 *)((int)this + 8) = param_1;
  return;
}




// [PDB] eastl::set<int,eastl::less<int>,eastl::allocator>::set<int,eastl::less<int>,eastl::allocator> - see headers/eastl/set_int_eastl__less_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::set<int,eastl::less<int>,eastl::allocator> *; const eastl::allocator *)
// [PDB] eastl::set<int,eastl::less<int>,eastl::allocator>::set<int,eastl::less<int>,eastl::allocator> - see headers/eastl/set_int_eastl__less_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::set<int,eastl::less<int>,eastl::allocator> *; const eastl::allocator *)
int __cdecl eastl::set_int_eastl::less_int_eastl::allocator_::set_int_eastl::less_int_eastl::allocator(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 4))();
    }
    param_1 = param_1 + 0x10;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}


// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateNode - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cTerraformingManager__cClearInf_9ee899aa.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo>,0> * (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo> *)
// [PDB] eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoAllocateNode - see headers/eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cTerraformingManager__cClearInf_9ee899aa.h
// [PDB] authentic signature: thiscall eastl::hash_node<eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo>,0> * (this: eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo> *)
eastl::hash_node<eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo>,0> * __thiscall eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cTerraformingManager::cClearInfo_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cTerraformingManager::cClearInfo_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(eastl::hashtable<unsigned int,eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo> >,eastl::equal_to<unsigned int>,eastl::hash<unsigned int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *this, const eastl::pair<unsigned int const ,SP::cTerraformingManager::cClearInfo> *param_1)

{
  code *pcVar1;
  float10 fVar2;
  undefined4 uVar3;
  
  if (param_1 == 1) {
    *(undefined4 *)((int)this + 0x48) = 0;
    (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))(1,1);
    (**(code **)(**(int **)((int)this + 0x20) + 0x7c))(1,1);
    (**(code **)(**(int **)((int)this + 0x24) + 0x7c))(1,0);
    uVar3 = 0;
LAB_0065c970:
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))(1,uVar3);
    uVar3 = 0;
  }
  else {
    if (param_1 == 2) {
      fVar2 = FUN_00805080();
      *(float *)((int)this + 0x48) = (float)fVar2;
      (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))(1,1);
      (**(code **)(**(int **)((int)this + 0x20) + 0x7c))(1,1);
      (**(code **)(**(int **)((int)this + 0x24) + 0x7c))(1,1);
      (**(code **)(**(int **)((int)this + 0x28) + 0x7c))(1,0);
      (**(code **)(**(int **)((int)this + 0x18) + 0x7c))(1,0);
      if ((*(int **)((int)this + 0x14) != (int *)0x0) && (*(int *)((int)this + 0x44) == 0)) {
        *(undefined4 *)((int)this + 0x44) = 2;
        (**(code **)(**(int **)((int)this + 0x14) + 0x104))(this);
      }
      goto LAB_0065c98a;
    }
    *(undefined4 *)((int)this + 0x48) = 0;
    pcVar1 = *(code **)(**(int **)((int)this + 0x1c) + 0x7c);
    if (param_1 != 3) {
      (*pcVar1)(1,0);
      (**(code **)(**(int **)((int)this + 0x20) + 0x7c))(1,0);
      (**(code **)(**(int **)((int)this + 0x24) + 0x7c))(1,0);
      uVar3 = 1;
      goto LAB_0065c970;
    }
    (*pcVar1)(1,1);
    (**(code **)(**(int **)((int)this + 0x20) + 0x7c))(1,1);
    (**(code **)(**(int **)((int)this + 0x24) + 0x7c))(1,1);
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))(1,0);
    uVar3 = 1;
  }
  (**(code **)(**(int **)((int)this + 0x18) + 0x7c))(1,uVar3);
LAB_0065c98a:
  (**(code **)(**(int **)((int)this + 0x14) + 0x90))();
  *(int *)((int)this + 0x30) = param_1;
  return;
}


// [PDB] eastl::list<EA::ResourceMan::Key,eastl::allocator>::DoInsertValue - see headers/eastl/list_EA__ResourceMan__Key_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<EA::ResourceMan::Key,eastl::allocator> *; eastl::ListNodeBase *, const EA::ResourceMan::Key *)
// [PDB] eastl::list<EA::ResourceMan::Key,eastl::allocator>::DoInsertValue - see headers/eastl/list_EA__ResourceMan__Key_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<EA::ResourceMan::Key,eastl::allocator> *; eastl::ListNodeBase *, const EA::ResourceMan::Key *)
uint __thiscall eastl::list_EA::ResourceMan::Key_eastl::allocator_::DoInsertValue(void *this,uint param_1)

{
  uint extraout_EAX;
  float10 fVar1;
  
  if (((param_1 == *(uint *)((int)this + 0x14)) && (*(int *)((int)this + 0x30) == 2)) &&
     (0.0 < *(float *)((int)this + 0x48))) {
    fVar1 = FUN_00805080();
    param_1 = extraout_EAX;
    if ((float10)0.35 < fVar1 - (float10)*(float *)((int)this + 0x48)) {
      param_1 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_SP::cTerraformingManager::cClearInfo_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cTerraformingManager::cClearInfo_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(this,1);
      if ((*(int **)((int)this + 0x14) != (int *)0x0) && (*(int *)((int)this + 0x44) != 0)) {
        *(undefined4 *)((int)this + 0x44) = 0;
        param_1 = (**(code **)(**(int **)((int)this + 0x14) + 0x104))(this);
      }
    }
  }
  return param_1 & 0xffffff00;
}


// [PDB] eastl::rbtree<int,int,eastl::less<int>,eastl::allocator,eastl::use_self<int>,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_int_int_eastl__less_int__eastl__allocator_eastl__use_self_int__0_1_.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<int,int const *,int const &> (this: eastl::rbtree<int,int,eastl::less<int>,eastl::allocator,eastl::use_self<int>,0,1> *; eastl::rbtree_node<int> *, const int *, bool8)
// [PDB] eastl::rbtree<int,int,eastl::less<int>,eastl::allocator,eastl::use_self<int>,0,1>::DoInsertValueImpl - see headers/eastl/rbtree_int_int_eastl__less_int__eastl__allocator_eastl__use_self_int__0_1_.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<int,int const *,int const &> (this: eastl::rbtree<int,int,eastl::less<int>,eastl::allocator,eastl::use_self<int>,0,1> *; eastl::rbtree_node<int> *, const int *, bool8)
void __fastcall eastl::rbtree_int_int_eastl::less_int_eastl::allocator_eastl::use_self_int_0_1_::DoInsertValueImpl(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x91) != '\0') {
    FUN_00997140(param_1 + 0x18);
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x14),'\x01');
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar2 + 8))();
    }
    *(undefined1 *)(param_1 + 0x91) = 0;
    iVar1 = param_1 + 0x10;
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x2c))(iVar1,0x3cdd5f9,0xffffd8f1);
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x2c))(iVar1,0x49a3777,0xffffd8f1);
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x2c))(iVar1,0x1dd7bda9,0xffffd8f1);
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x2c))(iVar1,0x3b27023,0xffffd8f1);
    piVar2 = (int *)FUN_0067de40();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x20))();
    (**(code **)(*piVar2 + 0x20))(param_1);
  }
  return;
}


// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cCity> *,int,EA::AutoRefCount<SP::cCity>,bool (__cdecl*)(SP::cCity *,SP::cCity *)>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cCity> *, int, int, int, EA::AutoRefCount<SP::cCity>, bool8 (__near_c *)(SP::cCity *, SP::cCity *))
// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cCity> *,int,EA::AutoRefCount<SP::cCity>,bool (__cdecl*)(SP::cCity *,SP::cCity *)>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cCity> *, int, int, int, EA::AutoRefCount<SP::cCity>, bool8 (__near_c *)(SP::cCity *, SP::cCity *))
void __fastcall eastl::adjust_heap_EA::AutoRefCount_SP::cCity_int_EA::AutoRefCount_SP::cCity_bool_cdecl_SP::cCity_SP::cCity(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 0x10) {
    if (*(int **)(uVar2 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 + 0xc) + 4))();
    }
  }
  uVar2 = *param_1;
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar2);
  }
  return;
}


// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cCity> *,int,EA::AutoRefCount<SP::cCity>,bool (__cdecl*)(SP::cCity *,SP::cCity *)>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cCity> *, int, int, int, EA::AutoRefCount<SP::cCity>, bool8 (__near_c *)(SP::cCity *, SP::cCity *))
// [PDB] eastl::adjust_heap<EA::AutoRefCount<SP::cCity> *,int,EA::AutoRefCount<SP::cCity>,bool (__cdecl*)(SP::cCity *,SP::cCity *)>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cCity> *, int, int, int, EA::AutoRefCount<SP::cCity>, bool8 (__near_c *)(SP::cCity *, SP::cCity *))
undefined4 * __thiscall eastl::adjust_heap_EA::AutoRefCount_SP::cCity_int_EA::AutoRefCount_SP::cCity_bool_cdecl_SP::cCity_SP::cCity(void *this,undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  piVar1 = *(int **)((int)this + 0xc);
  piVar2 = (int *)param_1[3];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  return this;
}








// [PDB] SP::cTerraformingManager::RecheckSlotRequirementsAndEradicate - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; SP::cPlanet *)
// [PDB] SP::cTerraformingManager::RecheckSlotRequirementsAndEradicate - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; SP::cPlanet *)
void __thiscall __thiscall SP::cTerraformingManager::RecheckSlotRequirementsAndEradicate(SP::cTerraformingManager *this, SP::cPlanet *param_1)

{
  FUN_0065d860(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}













// [PDB] eastl::quick_sort<EA::AutoRefCount<SP::cCity> *,bool (__cdecl*)(SP::cCity *,SP::cCity *)>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cCity> *, EA::AutoRefCount<SP::cCity> *, bool8 (__near_c *)(SP::cCity *, SP::cCity *))
// [PDB] eastl::quick_sort<EA::AutoRefCount<SP::cCity> *,bool (__cdecl*)(SP::cCity *,SP::cCity *)>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cCity> *, EA::AutoRefCount<SP::cCity> *, bool8 (__near_c *)(SP::cCity *, SP::cCity *))
void __fastcall eastl::quick_sort_EA::AutoRefCount_SP::cCity_bool_cdecl_SP::cCity_SP::cCity(int param_1)

{
  SP::cTerraformingManager::CheckForBannedContent((void *)(param_1 + -0xc));
  (**(code **)(**(int **)(param_1 + 0x74) + 0x90))();
  return;
}


// [PDB] SP::cTerraformingManager::InitCommodityNodes - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::InitCommodityNodes - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
void __thiscall __thiscall SP::cTerraformingManager::InitCommodityNodes(SP::cTerraformingManager *this, bool8 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (*(char *)((int)this + 0x91) == '\0') {
    SP::DEATH_Activate((void *)((int)this + 0x18),0x1002,0x1006,0x1003,0x1024);
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    if (piVar1 != (int *)0x0) {
      piVar2 = *(int **)((int)this + 0x7c);
      if (param_1 != piVar2) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)();
        }
        *(int **)((int)this + 0x7c) = param_1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      piVar2 = (int *)FUN_0067de40();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x20))();
      (**(code **)(*piVar2 + 0x1c))(this);
      FUN_0065f4d0((int)this);
      *(undefined1 *)((int)this + 0x91) = 1;
      iVar3 = (int)this + 0x10;
      (**(code **)(*piVar1 + 0x20))(iVar3,0x3b27023);
      (**(code **)(*piVar1 + 0x20))(iVar3,0x1dd7bda9);
      (**(code **)(*piVar1 + 0x20))(iVar3,0x3cdd5f9);
      (**(code **)(*piVar1 + 0x20))(iVar3,0x49a3777);
    }
  }
  return;
}




// [PDB] SP::cTerraformingManager::InitCommodityNodes - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::InitCommodityNodes - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
void __thiscall __thiscall SP::cTerraformingManager::InitCommodityNodes(SP::cTerraformingManager *this, bool8 param_1)

{
  int iVar1;
  
  iVar1 = (int)this + 0x30;
  if (param_1 == '\0') {
    iVar1 = (int)this + 0x1c;
  }
  return iVar1;
}




// [PDB] SP::cTerraformingManager::InitCommodityNodes - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::InitCommodityNodes - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
void __thiscall __thiscall SP::cTerraformingManager::InitCommodityNodes(SP::cTerraformingManager *this, bool8 param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  piVar3 = *(int **)((int)this + 8);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 8) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))(0xda7f4890,1);
    piVar1 = *(int **)((int)this + 0xc);
    piVar3 = (int *)((int)this + 0xc);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *piVar3 = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))(0xda7f4891,1);
    piVar1 = *(int **)((int)this + 0x10);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0x10) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))(0xda7f4892,1);
    piVar1 = *(int **)((int)this + 0x14);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0x14) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))(0xda7f4893,1);
    piVar1 = *(int **)((int)this + 0x18);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0x18) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar4 = 4;
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 0x7c))(1,0);
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}







// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
void __thiscall __thiscall SP::cTerraformingManager::RefreshPlantMaskMap(SP::cTerraformingManager *this, bool8 param_1)

{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}




// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
void __thiscall __thiscall SP::cTerraformingManager::RefreshPlantMaskMap(SP::cTerraformingManager *this, bool8 param_1)

{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)param_1[1];
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  *(undefined1 *)((int)this + 8) = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)((int)this + 9) = *(undefined1 *)((int)param_1 + 9);
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  return this;
}







// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
void __thiscall __thiscall SP::cTerraformingManager::RefreshPlantMaskMap(SP::cTerraformingManager *this, bool8 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_EBX;
  int *unaff_ESI;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *local_4c [8];
  undefined1 auStack_2c [36];
  int aiStack_8 [2];
  
  local_4c[0] = (int *)0x0;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar5 = local_4c[0];
  if (local_4c[0] != (int *)0x0) {
    local_4c[0] = (int *)0x0;
    (**(code **)(*piVar5 + 4))();
  }
  uVar10 = 0xcc489c6f;
  iVar8 = param_1;
  (**(code **)(*piVar3 + 0x2c))(param_1,0xcc489c6f,local_4c);
  if (unaff_ESI != (int *)0x0) {
    if (*(int *)((int)this + 0x18) == param_1) {
      puVar4 = (undefined4 *)FUN_0066a5e0(auStack_2c,1,0x4543c5ec);
      puVar7 = (undefined4 *)((int)this + 0x44);
      puVar9 = puVar7;
      /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
      do {
        piVar5 = (int *)FUN_0066a800((int)((int)puVar7 + (-0x44 - (int)this)));
        if (piVar5 == (int *)0x0) {
          *(undefined1 *)puVar7 = 0;
        }
        else {
          (**(code **)(*piVar5 + 4))();
          *(bool *)puVar7 = piVar5[9] != 1;
          (**(code **)(*piVar5 + 8))();
        }
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      } while ((int)((int)puVar7 + (-0x44 - (int)this)) < 0x18);
      SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_ESI,0xb39914fa,(int)this + 0x5c,iVar8,uVar10);
    }
    FUN_0066a5e0(local_4c,1,0x4543c5ec);
    aiStack_8[0] = 0;
    uVar10 = SP::cCity::RunCitizenSimulation(unaff_ESI,(int *)0x7435a2d3,(int)aiStack_8,&stack0xffffffac,iVar8);
    iVar8 = 0;
    if ((char)uVar10 == '\0') {
      do {
        piVar5 = (int *)FUN_0066a800(iVar8);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))();
          *(undefined1 *)((int)local_4c + iVar8) = *(undefined1 *)((int)piVar5 + 0x21);
          if (((unaff_ESI != (int *)0x0) &&
              (cVar1 = (**(code **)(*unaff_ESI + 0x24))((&DAT_01400480)[iVar8],&stack0xffffffb0),
              cVar1 != '\0')) && (*(short *)((int)unaff_EBX + 0x12) == 1)) {
            puVar7 = unaff_EBX;
            if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
              puVar7 = (undefined4 *)*unaff_EBX;
            }
            *(undefined1 *)((int)local_4c + iVar8) = *(undefined1 *)puVar7;
          }
          if (piVar5[9] == 0) {
            if (*(char *)(iVar8 + 0x44 + (int)this) != '\0') {
              cVar1 = *(char *)((int)local_4c + iVar8);
joined_r0x00660356:
              if (cVar1 != '\0') goto LAB_00660310;
            }
            uVar2 = 0;
LAB_00660315:
            *(undefined1 *)(iVar8 + 0x44 + (int)this) = uVar2;
          }
          else if (piVar5[9] == 1) {
            if (*(char *)(iVar8 + 0x44 + (int)this) == '\0') {
              cVar1 = *(char *)((int)local_4c + iVar8);
              goto joined_r0x00660356;
            }
LAB_00660310:
            uVar2 = 1;
            goto LAB_00660315;
          }
          (**(code **)(*piVar5 + 8))();
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0x18);
    }
    else {
      do {
        if (((unaff_ESI != (int *)0x0) &&
            (cVar1 = (**(code **)(*unaff_ESI + 0x24))((&DAT_01400480)[iVar8],&stack0xffffffb0),
            cVar1 != '\0')) && (*(short *)((int)unaff_EBX + 0x12) == 1)) {
          puVar7 = unaff_EBX;
          if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
            puVar7 = (undefined4 *)*unaff_EBX;
          }
          *(undefined1 *)((int)local_4c + iVar8) = *(undefined1 *)puVar7;
          piVar5 = (int *)FUN_0066a800(iVar8);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))();
            if (piVar5[9] == 0) {
              if (*(char *)(iVar8 + 0x44 + (int)this) != '\0') {
                cVar1 = *(char *)((int)local_4c + iVar8);
joined_r0x0066029f:
                if (cVar1 != '\0') goto LAB_00660240;
              }
              uVar2 = 0;
LAB_00660242:
              *(undefined1 *)(iVar8 + 0x44 + (int)this) = uVar2;
            }
            else if (piVar5[9] == 1) {
              if (*(char *)(iVar8 + 0x44 + (int)this) == '\0') {
                cVar1 = *(char *)((int)local_4c + iVar8);
                goto joined_r0x0066029f;
              }
LAB_00660240:
              uVar2 = 1;
              goto LAB_00660242;
            }
            (**(code **)(*piVar5 + 8))();
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0x18);
      iVar8 = 0;
      if (0 < aiStack_8[0]) {
        piVar5 = (int *)0x0;
        do {
          SP::cTerraformingManager::RefreshPlantMaskMap(this,*piVar5);
          iVar8 = iVar8 + 1;
          piVar5 = piVar5 + 3;
        } while (iVar8 < aiStack_8[0]);
      }
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))();
    }
  }
  return;
}




// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
// [PDB] SP::cTerraformingManager::RefreshPlantMaskMap - see headers/SP/cTerraformingManager.h
// [PDB] authentic signature: thiscall void (this: SP::cTerraformingManager *; bool8)
void __thiscall __thiscall SP::cTerraformingManager::RefreshPlantMaskMap(SP::cTerraformingManager *this, bool8 param_1)

{
  int *piVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)((int)this + 0xa4); piVar2 != (int *)((int)this + 0xa0);
      piVar2 = FUN_00921580(piVar2)) {
    if ((int *)piVar2[5] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[5] + 0x7c))(0x10,param_1);
      if (((int *)piVar2[5] != (int *)0x0) &&
         (piVar1 = (int *)(**(code **)(*(int *)piVar2[5] + 0xc))(0x8ed27e7a), piVar1 != (int *)0x0))
      {
        (**(code **)(*piVar1 + 0x28))(1,(char)param_1 == '\0');
      }
    }
  }
  return;
}































