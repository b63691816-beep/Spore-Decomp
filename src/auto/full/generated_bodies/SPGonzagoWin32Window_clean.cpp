











// [PDB] SP::AddListViewColumnData
// [PDB] authentic signature: near_c void (HWND__ *, const tagLVITEMA *, const char *, int)
// [PDB] SP::AddListViewColumnData
// [PDB] authentic signature: near_c void (HWND__ *, const tagLVITEMA *, const char *, int)
void SP::AddListViewColumnData(undefined4 *param_1)
{
    return;
}



// [PDB] eastl::hashtable_iterator_base<eastl::pair<int const ,HWND__ *>,0>::increment_bucket - see headers/eastl/hashtable_iterator_base_eastl__pair_int_const__HWND______0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator_base<eastl::pair<int const ,HWND__ *>,0> *; void)
// [PDB] eastl::hashtable_iterator_base<eastl::pair<int const ,HWND__ *>,0>::increment_bucket - see headers/eastl/hashtable_iterator_base_eastl__pair_int_const__HWND______0_.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable_iterator_base<eastl::pair<int const ,HWND__ *>,0> *; void)



// [PDB] eastl::hash_code_base<int,eastl::pair<int const ,HWND__ *>,eastl::use_first<eastl::pair<int const ,HWND__ *> >,eastl::equal_to<int>,eastl::hash<int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::hash_code_base<int,eastl::pair<int const ,HWND__ *>,eastl::use_first<eastl::pair<int const ,HWND__ *> >,eastl::equal_to<int>,eastl::hash<int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> - see headers/eastl/hash_code_base_int_eastl__pair_int_const__HWND______eastl__use_first_eastl__pair_int_const_4d98462e.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_code_base<int,eastl::pair<int const ,HWND__ *>,eastl::use_first<eastl::pair<int const ,HWND__ *> >,eastl::equal_to<int>,eastl::hash<int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const eastl::use_first<eastl::pair<int const ,HWND__ *> > *, const eastl::equal_to<int> *, const eastl::hash<int> *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *)
// [PDB] eastl::hash_code_base<int,eastl::pair<int const ,HWND__ *>,eastl::use_first<eastl::pair<int const ,HWND__ *> >,eastl::equal_to<int>,eastl::hash<int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0>::hash_code_base<int,eastl::pair<int const ,HWND__ *>,eastl::use_first<eastl::pair<int const ,HWND__ *> >,eastl::equal_to<int>,eastl::hash<int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> - see headers/eastl/hash_code_base_int_eastl__pair_int_const__HWND______eastl__use_first_eastl__pair_int_const_4d98462e.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_code_base<int,eastl::pair<int const ,HWND__ *>,eastl::use_first<eastl::pair<int const ,HWND__ *> >,eastl::equal_to<int>,eastl::hash<int>,eastl::mod_range_hashing,eastl::default_ranged_hash,0> *; const eastl::use_first<eastl::pair<int const ,HWND__ *> > *, const eastl::equal_to<int> *, const eastl::hash<int> *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *)



// [PDB] AtofEnglish8
// [PDB] authentic signature: near_c double (const char *)
// [PDB] AtofEnglish8
// [PDB] authentic signature: near_c double (const char *)
void __thiscall AtofEnglish8(void *this,float *param_1)

{
  float *pfVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  void *pvVar6;
  ushort *puVar7;
  int unaff_EBX;
  short *unaff_EDI;
  undefined4 uVar8;
  float fStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *apiStack_14 [5];
  
  if ((*(char *)((int)this + 0x81) == '\0') || (*param_1 != 0.0)) {
    pfVar1 = (float *)((int)this + 0x88);
    *pfVar1 = *param_1;
    *(float *)((int)this + 0x8c) = param_1[1];
    *(float *)((int)this + 0x90) = param_1[2];
    if (*param_1 == 0.0) {
      *(undefined1 *)((int)this + 0x81) = 0;
      if (*(int **)((int)this + 0xc0) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xc0) + 0x7c))(1,0);
      }
      if (*(int **)((int)this + 0xbc) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xbc) + 0x7c))(1,1);
        (**(code **)(**(int **)((int)this + 0xbc) + 0x7c))(2,1);
      }
      if (*(int **)((int)this + 0xb4) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xb4) + 0x7c))(1,0);
      }
      if (*(int **)((int)this + 200) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 200) + 0x7c))(1,0);
      }
      if (*(int *)((int)this + 0xac) != 0) {
        FUN_006b5060(apiStack_14);
        SP::cCivilization::_cCivilization(apiStack_14,0xc0152a6d,0x5af4a04);
        if (*(int **)((int)this + 0xac) == (int *)0x0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)(**(code **)(**(int **)((int)this + 0xac) + 0xc))(0x3796ce5);
        }
        cVar2 = '\x01';
        uVar8 = 0xffffffff;
        puVar7 = (ushort *)SP::cCivilization::_cCivilization((int)apiStack_14);
        SP::cCreatureCamera::ApplyPlayerDeltas(pvVar6,puVar7,uVar8,cVar2);
        eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)apiStack_14);
      }
      (**(code **)(*(int *)this + 0x34))(0);
    }
    else {
      SP::HealthBarsUpdate(*(void **)((int)this + 0xa8),pfVar1,0,0);
      *(undefined1 *)((int)this + 0x81) = 1;
      if (*(int **)((int)this + 0xc0) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xc0) + 0x7c))(1,1);
      }
      if (*(int **)((int)this + 0xbc) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xbc) + 0x7c))(1,0);
        (**(code **)(**(int **)((int)this + 0xbc) + 0x7c))(2,0);
      }
      if (*(int **)((int)this + 0xb4) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xb4) + 0x7c))(1,1);
      }
      if (*(int **)((int)this + 200) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 200) + 0x7c))(1,1);
      }
      FUN_005c0ba0(this,*pfVar1);
      if (*(int *)((int)this + 0xac) != 0) {
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        cSPBoundingBox::Transform(&uStack_24,*(short **)((int)DAT_015eebec + 0x1c));
        FUN_006b5060(apiStack_14);
        fStack_30 = *pfVar1;
        uStack_28 = *(undefined4 *)((int)this + 0x90);
        iStack_2c = 0x30bdee3;
        param_1 = (float *)0x0;
        piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
        pfVar1 = param_1;
        if (param_1 != (float *)0x0) {
          param_1 = (float *)0x0;
          (**(code **)((int)*pfVar1 + 4))();
        }
        cVar2 = (**(code **)(*piVar3 + 0xc))(&fStack_30,&param_1,0,0,0,0);
        if (cVar2 != '\0') {
          if (apiStack_14[0] == (int *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (**(code **)(*apiStack_14[0] + 0xc))(0x30bdee3);
          }
          pvVar6 = DAT_015eebec;
          psVar5 = (short *)FUN_00414e10(iVar4);
          FUN_005d60c0(pvVar6,psVar5);
        }
        SP::cCivilization::_cCivilization(&iStack_2c,0xc0152a6d,0x5af4a05);
        if (*(int **)((int)this + 0xac) == (int *)0x0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)(**(code **)(**(int **)((int)this + 0xac) + 0xc))(0x3796ce5);
        }
        cVar2 = '\x01';
        uVar8 = 0xffffffff;
        puVar7 = (ushort *)SP::cCivilization::_cCivilization((int)&iStack_2c);
        SP::cCreatureCamera::ApplyPlayerDeltas(pvVar6,puVar7,uVar8,cVar2);
        FUN_005d60c0(DAT_015eebec,unaff_EDI);
        if (apiStack_14[0] != (int *)0x0) {
          (**(code **)(*apiStack_14[0] + 4))();
        }
        eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(&iStack_2c);
        if ((2 < (int)(unaff_EBX - (int)unaff_EDI & 0xfffffffeU)) && (unaff_EDI != (short *)0x0)) {
          SP::cMeshSimplifier::Simplify((int)unaff_EDI);
          return;
        }
      }
    }
  }
  return;
}





// [PDB] SP::cSPGonzagoWin32Window::LoadWindowSettings - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGonzagoWin32Window *; const wchar_t *)
// [PDB] SP::cSPGonzagoWin32Window::LoadWindowSettings - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGonzagoWin32Window *; const wchar_t *)
bool8 SP::cSPGonzagoWin32Window::LoadWindowSettings(SP::cSPGonzagoWin32Window *this, const wchar_t *param_1)
{
    return compat_zero_t();
}





// [PDB] SP::cSPGonzagoWin32Window::LoadWindowSettings - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGonzagoWin32Window *; const wchar_t *)
// [PDB] SP::cSPGonzagoWin32Window::LoadWindowSettings - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGonzagoWin32Window *; const wchar_t *)
bool8 SP::cSPGonzagoWin32Window::LoadWindowSettings(SP::cSPGonzagoWin32Window *this, const wchar_t *param_1)
{
    return compat_zero_t();
}





// [PDB] SP::cSPGonzagoWin32Window::LoadWindowSettings - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGonzagoWin32Window *; const wchar_t *)
// [PDB] SP::cSPGonzagoWin32Window::LoadWindowSettings - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGonzagoWin32Window *; const wchar_t *)
bool8 SP::cSPGonzagoWin32Window::LoadWindowSettings(SP::cSPGonzagoWin32Window *this, const wchar_t *param_1)
{
    return compat_zero_t();
}





// [PDB] SP::cSPGonzagoWin32Window::LoadWindowSettings - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGonzagoWin32Window *; const wchar_t *)
// [PDB] SP::cSPGonzagoWin32Window::LoadWindowSettings - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGonzagoWin32Window *; const wchar_t *)
bool8 __thiscall SP::cSPGonzagoWin32Window::LoadWindowSettings(SP::cSPGonzagoWin32Window *this, const wchar_t *param_1)
{
    // TODO: decompile-тело отклонено автоматически (auto_stub.py), найдены признаки misattribution:
    //   - SELF_RECURSION (функция зовёт сама себя - почти всегда misattribution)
    return compat_zero_t();
}














// [PDB] eastl::hashtable<int,eastl::pair<int const ,HWND__ *>,eastl::allocator,eastl::use_first<eastl::pair<int const ,HWND__ *> >,eastl::equal_to<int>,eastl::hash<int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::insert - see headers/eastl/hashtable_int_eastl__pair_int_const__HWND______eastl__allocator_eastl__use_first_eastl__pa_cac05f37.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<int const ,HWND__ *>,0,0>,bool> (this: eastl::hashtable<int,eastl::pair<int const ,HWND__ *>,eastl::allocator,eastl::use_first<eastl::pair<int const ,HWND__ *> >,eastl::equal_to<int>,eastl::hash<int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<int const ,HWND__ *> *)
// [PDB] eastl::hashtable<int,eastl::pair<int const ,HWND__ *>,eastl::allocator,eastl::use_first<eastl::pair<int const ,HWND__ *> >,eastl::equal_to<int>,eastl::hash<int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::insert - see headers/eastl/hashtable_int_eastl__pair_int_const__HWND______eastl__allocator_eastl__use_first_eastl__pa_cac05f37.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::hashtable_iterator<eastl::pair<int const ,HWND__ *>,0,0>,bool> (this: eastl::hashtable<int,eastl::pair<int const ,HWND__ *>,eastl::allocator,eastl::use_first<eastl::pair<int const ,HWND__ *> >,eastl::equal_to<int>,eastl::hash<int>,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; const eastl::pair<int const ,HWND__ *> *)



