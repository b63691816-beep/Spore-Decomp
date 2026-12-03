





// [PDB] SP::cRelationshipData::Read - see headers/SP/cRelationshipData.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cRelationshipData *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cRelationshipData::Read - see headers/SP/cRelationshipData.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cRelationshipData *; SP::cIObjectDatabaseIStream *)
bool8 __thiscall SP::cRelationshipData::Read(SP::cRelationshipData *param_1, SP::cIObjectDatabaseIStream *param_2)

{
  HANDLE pvVar1;
  
  pvVar1 = LoadImageW((HINSTANCE)0x0,param_1,2,0,0,0x10);
  *(HANDLE *)(param_2 + 0x14) = pvVar1;
  return pvVar1 != (HANDLE)0x0;
}




// [PDB] eastl::operator!=<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &> *, const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &> *)
// [PDB] eastl::operator!=<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &> *, const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &> *)
void __fastcall eastl::operator_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const(int param_1)

{
  DWORD *pDVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x58) < 1) {
    iVar3 = *(int *)(param_1 + 0x30);
    if (iVar3 == 0) {
      if (*(char *)(param_1 + 0x42) == '\0') {
        iVar3 = *(int *)(param_1 + 0x34);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x2c);
      }
      if (iVar3 == 0) goto LAB_0080280f;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x3c);
  }
  *(int *)(param_1 + 0x38) = iVar3;
LAB_0080280f:
  pDVar1 = *(DWORD **)(param_1 + 0x38);
  uVar5 = 0;
  if ((pDVar1 != (DWORD *)0x0) &&
     ((pDVar1[6] != 0 || ((*pDVar1 != pDVar1[1] && (bVar2 = FUN_008026e0(pDVar1), bVar2)))))) {
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x18);
  }
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar4 + 0x80))(uVar5);
  return;
}


// [PDB] eastl::operator!=<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &> *, const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &> *)
// [PDB] eastl::operator!=<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &> *, const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &> *)
bool8 __thiscall eastl::operator_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData(const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &> *this, const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &> *param_1)

{
  bool bVar1;
  
  if (param_1 == (int)this + 0x10) {
    return false;
  }
  bVar1 = FUN_008026e0((DWORD *)(param_1 + 0x14));
  return bVar1;
}


// [PDB] eastl::operator!=<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &> *, const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &> *)
// [PDB] eastl::operator!=<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &> *, const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &> *)
bool8 __thiscall eastl::operator_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData(const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &> *this, const eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &> *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_008105b0((void *)((int)this + 0x10),0x14a4606,'\x01');
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))();
  if (iVar2 == param_1) {
    return piVar1;
  }
  piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))(param_1,1);
  return piVar1;
}


// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1>::size - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl_855267af.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1> *; void)
// [PDB] eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1>::size - see headers/eastl/rbtree_unsigned_int_eastl__pair_unsigned_int_const__float__eastl__less_unsigned_int__eastl_855267af.h
// [PDB] authentic signature: thiscall unsigned int (this: const eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1> *; void)
unsigned int __fastcall eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_1_1_::size(const eastl::rbtree<unsigned int,eastl::pair<unsigned int const ,float>,eastl::less<unsigned int>,eastl::allocator,eastl::use_first<eastl::pair<unsigned int const ,float> >,1,1> *param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    in_EAX = eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      in_EAX = (**(code **)(*piVar1 + 4))();
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


// [PDB] eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &>::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &> - see headers/eastl/rbtree_iterator_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cRelationshi_d870c791.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &> *; const eastl::rbtree_node<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> > *)
// [PDB] eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &>::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &> - see headers/eastl/rbtree_iterator_eastl__pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cRelationshi_d870c791.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> const &> *; const eastl::rbtree_node<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> > *)
void __thiscall eastl::rbtree_iterator_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const_::rbtree_iterator_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_const(void *this,char *param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint *puVar5;
  undefined1 auStack_1c [8];
  undefined4 uStack_14;
  undefined4 uStack_10;
  char *pcStack_c;
  uint *puStack_4;
  
  if (*(int *)((int)this + 0x28) != 0) {
    piVar2 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x28) + 4) + 0x14))();
    if (piVar2 != (int *)0x0) {
      uStack_14 = 0x10001;
      uStack_10 = 1;
      pcStack_c = param_1;
      do {
        cVar1 = *pcStack_c;
        pcStack_c = pcStack_c + 1;
      } while (cVar1 != '\0');
      pcStack_c = pcStack_c + (1 - (int)(param_1 + 1));
      pcVar3 = param_2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      puStack_4 = FUN_004bfc40(*(void **)((int)this + 0x48),
                               (int)(pcVar3 + (int)(pcStack_c + (1 - (int)(param_2 + 1)))),4);
      puVar5 = puStack_4;
      do {
        cVar1 = *param_1;
        *(char *)puVar5 = cVar1;
        param_1 = param_1 + 1;
        puVar5 = (uint *)((int)puVar5 + 1);
      } while (cVar1 != '\0');
      pcVar3 = pcStack_c + (int)puStack_4;
      do {
        cVar1 = *param_2;
        *pcVar3 = cVar1;
        param_2 = param_2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (*(int *)((int)this + 0x28) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)((int)this + 0x28) + 4;
      }
      (**(code **)(*piVar2 + 0x18))(0,iVar4,auStack_1c);
    }
  }
  return;
}


// [PDB] eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_enum_SP__eRelationshipEvents_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> *; SP::eRelationshipEvents *, SP::eRelationshipEvents *)
// [PDB] eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator>::DoDestroyValues - see headers/eastl/vector_enum_SP__eRelationshipEvents_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> *; SP::eRelationshipEvents *, SP::eRelationshipEvents *)
void __thiscall eastl::vector_enum_SP::eRelationshipEvents_eastl::sp_vector_allocator_::DoDestroyValues(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  piVar2 = FUN_008105b0((void *)((int)this + 0x10),0x14a4606,'\x01');
  if (piVar2 != (int *)0x0) {
    puVar3 = (undefined *)(**(code **)(*piVar2 + 0x1c))();
    if (puVar3 != &DAT_014a4606) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))(&DAT_014a4606,1);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))(1,param_1);
      piVar2 = FUN_008105b0((void *)((int)this + 0x10),0x14a4606,'\x01');
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        puVar3 = (undefined *)(**(code **)(*piVar2 + 0x1c))();
        if (puVar3 != &DAT_014a4608) {
          piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))(&DAT_014a4608,1);
        }
      }
      piVar4 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      if ((piVar4 != (int *)0x0) && (piVar2 != (int *)0x0)) {
        if ((char)param_1 != '\0') {
          (**(code **)(*piVar4 + 0x4c))(0,piVar2);
          return;
        }
        piVar5 = (int *)(**(code **)(*piVar4 + 0x48))(0);
        if (piVar2 == piVar5) {
          iVar1 = *piVar4;
          uVar6 = (**(code **)(iVar1 + 0x84))();
          (**(code **)(iVar1 + 0x4c))(0,uVar6);
        }
      }
    }
  }
  return;
}


// [PDB] operator<<<unsigned int,unsigned int>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseOStream * (SP::cIObjectDatabaseOStream *, const eastl::pair<unsigned int,unsigned int> *)
// [PDB] operator<<<unsigned int,unsigned int>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseOStream * (SP::cIObjectDatabaseOStream *, const eastl::pair<unsigned int,unsigned int> *)
uint __fastcall operator_unsigned_int_unsigned_int(int param_1)

{
  int *piVar1;
  undefined *puVar2;
  uint uVar3;
  
  piVar1 = FUN_008105b0((void *)(param_1 + 0x10),0x14a4606,'\x01');
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined *)(**(code **)(*piVar1 + 0x1c))();
    if (puVar2 != &DAT_014a4606) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))(&DAT_014a4606,1);
    }
    if (piVar1 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar1 + 0x28))();
      return uVar3 & 1;
    }
  }
  return 0;
}


// [PDB] operator>><unsigned int,unsigned int>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, eastl::pair<unsigned int,unsigned int> *)
// [PDB] operator>><unsigned int,unsigned int>
// [PDB] authentic signature: near_c SP::cIObjectDatabaseIStream * (SP::cIObjectDatabaseIStream *, eastl::pair<unsigned int,unsigned int> *)
void __fastcall operator_unsigned_int_unsigned_int_cIObjectDatabaseIStream_int(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int aiStack_1c [2];
  
  if (DAT_0164bee8 != 1.0) {
    DAT_0164bee8 = 1.0;
    aiStack_1c[1] = 0x802bba;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xa4))();
    aiStack_1c[1] =
         ((((int)(DAT_0164bee8 * 255.0) & 0xffU) << 8 | uVar1 >> 0x10 & 0xff) << 8 |
         uVar1 >> 8 & 0xff) << 8 | uVar1 & 0xff;
    aiStack_1c[0] = 0x802c01;
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xac))();
    aiStack_1c[0] = 0x802c0e;
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x90))();
    aiStack_1c[0] = 0x802c13;
    piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    aiStack_1c[0] = 0x802c1c;
    piVar2 = (int *)(**(code **)(*piVar2 + 4))();
    aiStack_1c[0] = 1;
    (**(code **)(*piVar2 + 0xf0))(&DAT_014a4606);
    piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    piVar2 = (int *)(**(code **)(*piVar2 + 4))();
    aiStack_1c[1] = (**(code **)(*piVar2 + 0xf0))(0x1945b27,1);
    iVar6 = 0;
    do {
      piVar2 = (int *)aiStack_1c[iVar6];
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 0x10))();
        if (iVar3 != 0) {
          if (DAT_0164bee8 <= 0.5) {
            piVar4 = (int *)(**(code **)(*piVar2 + 0x10))();
            pcVar5 = *(code **)(*piVar4 + 0xec);
          }
          else {
            piVar4 = (int *)(**(code **)(*piVar2 + 0x10))();
            pcVar5 = *(code **)(*piVar4 + 0xe8);
          }
          (*pcVar5)(piVar2);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
    SP::FLEE_Tick(DAT_0164bee8);
  }
  return;
}


// [PDB] SP::STLMapsInsertResult<eastl::map<unsigned int,float,eastl::less<unsigned int>,eastl::allocator> >::STLMapsInsertResult<eastl::map<unsigned int,float,eastl::less<unsigned int>,eastl::allocator> > - see headers/SP/STLMapsInsertResult_eastl__map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator___.h
// [PDB] authentic signature: thiscall void (this: SP::STLMapsInsertResult<eastl::map<unsigned int,float,eastl::less<unsigned int>,eastl::allocator> > *; eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,float>,eastl::pair<unsigned int const ,float> *,eastl::pair<unsigned int const ,float> &>,bool> *)
// [PDB] SP::STLMapsInsertResult<eastl::map<unsigned int,float,eastl::less<unsigned int>,eastl::allocator> >::STLMapsInsertResult<eastl::map<unsigned int,float,eastl::less<unsigned int>,eastl::allocator> > - see headers/SP/STLMapsInsertResult_eastl__map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator___.h
// [PDB] authentic signature: thiscall void (this: SP::STLMapsInsertResult<eastl::map<unsigned int,float,eastl::less<unsigned int>,eastl::allocator> > *; eastl::pair<eastl::rbtree_iterator<eastl::pair<unsigned int const ,float>,eastl::pair<unsigned int const ,float> *,eastl::pair<unsigned int const ,float> &>,bool> *)
undefined4 * __fastcall __thiscall SP::STLMapsInsertResult_eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01417604;
  param_1[1] = &PTR_LAB_014175e8;
  param_1[2] = &PTR_LAB_014175d8;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 4);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  uVar3 = SP::cMeshSimplifier::Simplify(64000,"UI/DebugConsole",0);
  param_1[0x13] = uVar3;
  piVar4 = (int *)SP::cMeshSimplifier::Simplify(4,"UI/DebugConsole",0);
  if (piVar4 == (int *)0x0) {
    param_1[0x12] = 0;
    return param_1;
  }
  puVar1 = (undefined4 *)param_1[0x13];
  *piVar4 = (int)puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x86421357;
    *(undefined4 *)(*piVar4 + 4) = 0xf9f0;
    iVar2 = *piVar4;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 8;
    *(int *)(iVar2 + 0x18) = *(int *)(*piVar4 + 4) + -8;
    *(int *)(iVar2 + 0x1c) = iVar2 + 0x10;
    *(int *)(*piVar4 + 8) = *(int *)(*piVar4 + 4) + -8;
    *(int **)(*piVar4 + 0xc) = (int *)(iVar2 + 0x18);
    param_1[0x12] = piVar4;
    return param_1;
  }
  *piVar4 = 0;
  param_1[0x12] = piVar4;
  return param_1;
}


// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1>::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_043573fb.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> *; const eastl::allocator *)
// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1>::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_043573fb.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> *; const eastl::allocator *)
void __fastcall eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_1_1_::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_1_1(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0x12];
  *param_1 = &PTR_FUN_01417604;
  param_1[1] = &PTR_LAB_014175e8;
  param_1[2] = &PTR_LAB_014175d8;
  if (piVar1 != (int *)0x0) {
    if ((*piVar1 != 0) && ((*(uint *)(*piVar1 + 0x10) & 0x40000000) != 0)) {
      FUN_004bca10(piVar1);
    }
    *piVar1 = 0;
    SP::cMeshSimplifier::Simplify((int)piVar1);
  }
  SP::cMeshSimplifier::Simplify(param_1[0x13]);
  FUN_0084aad0((int *)param_1[0xc],(int *)param_1[0xd]);
  iVar2 = param_1[0xc];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  FUN_00811fe0(param_1 + 4);
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1>::DoNukeSubtree - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_043573fb.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> *; eastl::rbtree_node<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> > *)
// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1>::DoNukeSubtree - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_043573fb.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> *; eastl::rbtree_node<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> > *)
void __thiscall eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_1_1_::DoNukeSubtree(eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> *this, eastl::rbtree_node<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> > *param_1)

{
  eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_1_1_::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_1_1(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1>::~rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_043573fb.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> *; void)
// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1>::~rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_043573fb.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> *; void)
void __thiscall eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_1_1_::_rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_1_1(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = (int)this + 4;
  iVar2 = (int)this + 0x18;
  local_10 = iVar1;
  if ((*(int *)((int)this + 0xc) == *(int *)((int)this + 0x20)) &&
     (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x24))) {
    FUN_00803790(this,param_1,iVar1);
    if (param_1 != 0x7be2447) {
      return;
    }
  }
  else {
    if (param_1 == 0x7be2447) {
      FUN_00803790(this,0x7be2447,iVar2);
      local_1c = *(undefined4 *)((int)this + 0x2c);
      local_4 = *(undefined4 *)((int)this + 0x3c);
      local_14 = *(undefined4 *)((int)this + 0x34);
      local_18 = *(undefined4 *)((int)this + 0x30);
      local_20 = 0x7be2446;
      local_c = 0;
      local_8 = 0;
      if (*(char *)((int)this + 0x29) != '\0') {
        (**(code **)((int)this + 0x20))(*(undefined4 *)((int)this + 0x24),&local_20);
        *(undefined1 *)((int)this + 0x29) = 0;
      }
      local_1c = *(undefined4 *)((int)this + 0x2c);
      local_4 = *(undefined4 *)((int)this + 0x3c);
      local_14 = *(undefined4 *)((int)this + 0x34);
      local_18 = *(undefined4 *)((int)this + 0x30);
      local_20 = 0x7be2446;
      local_c = 0;
      local_8 = 0;
      if (*(char *)((int)this + 0x15) == '\0') {
        return;
      }
      local_10 = iVar1;
      (**(code **)((int)this + 0xc))(*(undefined4 *)((int)this + 0x10),&local_20);
      *(undefined1 *)((int)this + 0x15) = 0;
      return;
    }
    if (*(char *)((int)this + 0x28) == '\0') {
      if (param_1 != 0x7be2444) {
        if (param_1 == 0x7be2445) {
          FUN_00803790(this,0x7be2445,iVar1);
          return;
        }
        if (param_1 != 0x7be2446) {
          return;
        }
      }
      FUN_00803790(this,param_1,iVar1);
      FUN_00803790(this,param_1,iVar2);
      return;
    }
    if (param_1 == 0x7be2444) {
      FUN_00803790(this,0x7be2444,iVar2);
      local_1c = *(undefined4 *)((int)this + 0x2c);
      local_4 = *(undefined4 *)((int)this + 0x3c);
      local_14 = *(undefined4 *)((int)this + 0x34);
      local_18 = *(undefined4 *)((int)this + 0x30);
      local_20 = 0x7be2446;
      local_c = 0;
      local_8 = 0;
      if (*(char *)((int)this + 0x15) == '\0') {
        return;
      }
      (**(code **)((int)this + 0xc))(*(undefined4 *)((int)this + 0x10),&local_20);
      *(undefined1 *)((int)this + 0x15) = 0;
      return;
    }
    if (param_1 != 0x7be2445) {
      if (param_1 != 0x7be2446) {
        return;
      }
      FUN_00803790(this,0x7be2446,iVar2);
      FUN_00803790(this,0x7be2444,iVar1);
      return;
    }
    FUN_00803790(this,0x7be2445,iVar2);
  }
  local_1c = *(undefined4 *)((int)this + 0x2c);
  local_4 = *(undefined4 *)((int)this + 0x3c);
  local_14 = *(undefined4 *)((int)this + 0x34);
  local_18 = *(undefined4 *)((int)this + 0x30);
  local_20 = 0x7be2446;
  local_c = 0;
  local_8 = 0;
  if (*(char *)((int)this + 0x15) == '\0') {
    return;
  }
  (**(code **)((int)this + 0xc))(*(undefined4 *)((int)this + 0x10),&local_20);
  *(undefined1 *)((int)this + 0x15) = 0;
  return;
}





// [PDB] SP::cRelationshipManager::DumpRelationshipMap - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
// [PDB] SP::cRelationshipManager::DumpRelationshipMap - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
void __thiscall SP::cRelationshipManager::DumpRelationshipMap(SP::cRelationshipManager * pThis)

{
  if ((_DAT_0164c0b8 & 1) == 0) {
    _DAT_0164c0b8 = _DAT_0164c0b8 | 1;
    _DAT_0164c078 = &PTR_FUN_01417694;
    _DAT_0164c07c = 0;
    DAT_0164c080 = 0;
    _DAT_0164c084 = 0;
    _DAT_0164c088 = 0;
    DAT_0164c08c = 1;
    DAT_0164c08d = 0;
    _DAT_0164c090 = 0;
    DAT_0164c094 = 0;
    _DAT_0164c098 = 0;
    _DAT_0164c09c = 0;
    DAT_0164c0a0 = 1;
    DAT_0164c0a1 = 0;
    _DAT_0164c0a4 = 0;
    _DAT_0164c0a8 = 0;
    _DAT_0164c0ac = 0;
    DAT_0164c0b0 = 0;
    DAT_0164c0b4 = 0;
    _atexit((_func_4879 *)&LAB_013c0510);
  }
  return &DAT_0164c078;
}







// [PDB] SP::cRelationshipManager::DumpRelationshipMap - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
// [PDB] SP::cRelationshipManager::DumpRelationshipMap - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
void __fastcall __thiscall SP::cRelationshipManager::DumpRelationshipMap(SP::cRelationshipManager *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x38))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x34))();
    if (cVar1 == '\0') {
      param_1[0xe] = param_1[0xe] | 2;
    }
  }
                    // WARNING: Could not recover jumptable at 0x008046e7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x34))();
  return;
}




// [PDB] SP::cRelationshipManager::DumpRelationshipMap - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
// [PDB] SP::cRelationshipManager::DumpRelationshipMap - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; void)
void __fastcall __thiscall SP::cRelationshipManager::DumpRelationshipMap(SP::cRelationshipManager *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x34))();
  if (cVar1 != '\0') {
    param_1[0xe] = param_1[0xe] & 0xfffffffd;
  }
                    // WARNING: Could not recover jumptable at 0x0080470a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x38))();
  return;
}







// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1>::DoInsertValue - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_043573fb.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> &> (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> *; eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> &>, const eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1>::DoInsertValue - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_043573fb.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> &> (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> *; eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> &>, const eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> *, eastl::integral_constant<bool,1>)
undefined4 * __fastcall eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_1_1_::DoInsertValue(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01417718;
  *param_1 = &PTR_EA::Audio::Eapd::tabread4_float;
  param_1[2] = &PTR_EA::Audio::Eapd::tabread4_float;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  FUN_00804920(param_1 + 2,(int *)0x0);
  return param_1;
}


// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1>::DoInsertValue - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_043573fb.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> &> (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> *; eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> &>, const eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1>::DoInsertValue - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_043573fb.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> &> (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> >,1,1> *; eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> &>, const eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipManager::cRelationshipTuning> *, eastl::integral_constant<bool,1>)
undefined4 * __fastcall eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_1_1_::DoInsertValue(undefined4 *param_1)

{
  int *piVar1;
  byte unaff_retaddr;
  
  piVar1 = param_1 + 2;
  *param_1 = &PTR_EA::Audio::Eapd::tabread4_float;
  *piVar1 = (int)&PTR_EA::Audio::Eapd::tabread4_float;
  (**(code **)(*piVar1 + 0x10))(0);
  if ((*(byte *)(param_1 + 0x17) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(param_1 + 0x13,'\0');
  }
  *piVar1 = (int)&PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  if ((unaff_retaddr & 1) != 0) {
    FUN_00951330((int)param_1);
  }
  return param_1;
}


// [PDB] eastl::map<unsigned int,float,eastl::less<unsigned int>,eastl::allocator>::map<unsigned int,float,eastl::less<unsigned int>,eastl::allocator> - see headers/eastl/map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::map<unsigned int,float,eastl::less<unsigned int>,eastl::allocator> *; const eastl::map<unsigned int,float,eastl::less<unsigned int>,eastl::allocator> *)
// [PDB] eastl::map<unsigned int,float,eastl::less<unsigned int>,eastl::allocator>::map<unsigned int,float,eastl::less<unsigned int>,eastl::allocator> - see headers/eastl/map_unsigned_int_float_eastl__less_unsigned_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::map<unsigned int,float,eastl::less<unsigned int>,eastl::allocator> *; const eastl::map<unsigned int,float,eastl::less<unsigned int>,eastl::allocator> *)
void __cdecl eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator(char param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  iVar2 = (**(code **)(*piVar1 + 4))();
  if (iVar2 != 0) {
    FUN_008130c0((void *)(iVar2 + -4),param_1);
    return;
  }
  FUN_008130c0((void *)0x0,param_1);
  return;
}


// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> >,1,1>::DoFreeNode - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_0e1e7ead.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> >,1,1> *; eastl::rbtree_node<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> > *)
// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> >,1,1>::DoFreeNode - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_0e1e7ead.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> >,1,1> *; eastl::rbtree_node<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> > *)
void __cdecl eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_1_1_::DoFreeNode(eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> >,1,1> *param_1, eastl::rbtree_node<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> > *param_2)

{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    for (; in_EAX = 0, param_2 != (int *)0x0; param_2 = (int *)(**(code **)(*param_2 + 0x10))()) {
      if (param_1 == param_2) {
        return CONCAT31((int3)((uint)param_2 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}


// [PDB] eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> - see headers/eastl/pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cRelationshipData_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *; const eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *)
// [PDB] eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> - see headers/eastl/pair_eastl__pair_unsigned_int_unsigned_int__const__SP__cRelationshipData_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *; const eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *)
void eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  iVar2 = (**(code **)(*piVar1 + 4))();
  if (iVar2 != 0) {
    FUN_008130b0(iVar2 + -4);
    return;
  }
  FUN_008130b0(0);
  return;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
float10 __cdecl __thiscall SP::GetRelationshipEvents(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = FUN_008051b0(0x3ec2e62);
    if (piVar1 != (int *)0x0) {
      return (float10)(float)piVar1[5];
    }
  }
  return (float10)1;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
float10 __cdecl __thiscall SP::GetRelationshipEvents(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = FUN_008051b0(0x3ec2e62);
    if (piVar1 != (int *)0x0) {
      return (float10)(float)piVar1[6];
    }
  }
  return (float10)1;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
int * __cdecl __thiscall SP::GetRelationshipEvents(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = FUN_008051b0(0x3ec2e62);
    if (piVar1 != (int *)0x0) {
      return piVar1 + 7;
    }
  }
  return &DAT_01544384;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
float10 __cdecl __thiscall SP::GetRelationshipEvents(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = FUN_008051b0(0x3ec2e62);
    if (piVar1 != (int *)0x0) {
      return (float10)(float)piVar1[3];
    }
  }
  return (float10)0;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
float10 __cdecl __thiscall SP::GetRelationshipEvents(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = FUN_008051b0(0x3ec2e62);
    if (piVar1 != (int *)0x0) {
      return (float10)(float)piVar1[4];
    }
  }
  return (float10)0;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
undefined1 __cdecl __thiscall SP::GetRelationshipEvents(int *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 local_18 [6];
  
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(local_18);
  uVar1 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(local_18,param_1,'\0',0x5b598fa);
  if ((char)uVar1 == '\0') {
    FUN_00811fe0(local_18);
    return 0;
  }
  piVar2 = FUN_008105b0(local_18,param_2,'\x01');
  *param_3 = piVar2;
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    (**(code **)*piVar2)();
    piVar2 = (int *)(**(code **)(*(int *)*param_3 + 0x10))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xdc))(*param_3);
    }
    uVar3 = 1;
  }
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(local_18,'\x01');
  FUN_00811fe0(local_18);
  return uVar3;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
undefined4 __thiscall SP::GetRelationshipEvents(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x48))(0);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x1c))();
    if (iVar2 == 0x7a7c0bb) {
      return 1;
    }
  }
  return 0;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
void __thiscall SP::GetRelationshipEvents(void)

{
  DAT_0164c4b8 = SP::cUFOLocomotion::UpdateIdleHover();
  SP::SetUpCitizenBodyScaleRanges(&DAT_0164c598);
  return;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
void __thiscall SP::GetRelationshipEvents(char param_1)

{
  if (param_1 != '\0') {
    SP::SetUpCitizenBodyScaleRanges();
    return;
  }
  SP::cUFOLocomotion::UpdateIdleHover();
  return;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
void __thiscall __thiscall SP::GetRelationshipEvents(void *this,float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_1;
  if (*param_2 <= *param_1) {
    fVar1 = *param_2;
  }
  *(float *)this = fVar1;
  fVar1 = param_1[1];
  if (param_2[1] <= param_1[1]) {
    fVar1 = param_2[1];
  }
  *(float *)((int)this + 4) = fVar1;
  fVar1 = param_1[2];
  if (param_1[2] <= param_2[2]) {
    fVar1 = param_2[2];
  }
  *(float *)((int)this + 8) = fVar1;
  if (param_2[3] < param_1[3]) {
    *(float *)((int)this + 0xc) = param_1[3];
    return;
  }
  *(float *)((int)this + 0xc) = param_2[3];
  return;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
undefined4 __cdecl __thiscall SP::GetRelationshipEvents(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x6ec581fd);
    return uVar1;
  }
  return 0;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
undefined4 __cdecl __thiscall SP::GetRelationshipEvents(float *param_1,float *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
void __fastcall __thiscall SP::GetRelationshipEvents(int param_1)

{
  FUN_009800e0((int *)(param_1 + -0xc));
  return;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
undefined4 __cdecl __thiscall SP::GetRelationshipEvents(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined2 extraout_var;
  float fVar4;
  float fVar5;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar3 = (**(code **)(*param_1 + 0x28))();
  if ((uVar3 & 1) == 0) {
LAB_0080572f:
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  FUN_008087f0(&fStack_10,param_1,'\0');
  fVar5 = *param_2;
  fVar1 = param_2[2];
  uVar3 = (uint)CONCAT21(extraout_var,
                         (fVar5 == fVar1) << 6 | (NAN(fVar5) || NAN(fVar1)) << 2 | 2U |
                         fVar5 < fVar1) << 8;
  if (fVar5 != fVar1) {
    fVar4 = param_2[1];
    fVar2 = param_2[3];
    uVar3 = (uint)CONCAT21(extraout_var,
                           (fVar4 == fVar2) << 6 | (NAN(fVar4) || NAN(fVar2)) << 2 | 2U |
                           fVar4 < fVar2) << 8;
    if (fVar4 != fVar2) {
      if (fStack_10 <= fVar5) {
        fVar5 = fStack_10;
      }
      *param_2 = fVar5;
      if (fStack_c <= fVar4) {
        fVar4 = fStack_c;
      }
      param_2[1] = fVar4;
      if (fStack_8 < fVar1) {
        fStack_8 = fVar1;
      }
      param_2[2] = fStack_8;
      if (fStack_4 < fVar2) {
        fStack_4 = fVar2;
      }
      param_2[3] = fStack_4;
      goto LAB_0080572f;
    }
  }
  *param_2 = fStack_10;
  param_2[1] = fStack_c;
  param_2[2] = fStack_8;
  param_2[3] = fStack_4;
  return CONCAT31((int3)(uVar3 >> 8),1);
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
undefined4 * __cdecl __thiscall SP::GetRelationshipEvents(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  iVar2 = (**(code **)(*piVar1 + 4))();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 + -4;
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 4) + 0x34))();
  *param_1 = *puVar3;
  param_1[1] = puVar3[1];
  param_1[2] = puVar3[2];
  param_1[3] = puVar3[3];
  return param_1;
}


// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
// [PDB] SP::GetRelationshipEvents
// [PDB] authentic signature: near_c const eastl::vector<enum SP::eRelationshipEvents,eastl::sp_vector_allocator> * (void)
undefined4 * __cdecl __thiscall SP::GetRelationshipEvents(undefined4 *param_1,int *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x34))();
  *param_1 = *puVar2;
  param_1[1] = puVar2[1];
  param_1[2] = puVar2[2];
  pcVar1 = *(code **)(*param_2 + 0x10);
  param_1[3] = puVar2[3];
  piVar3 = (int *)(*pcVar1)();
  if (piVar3 == (int *)0x0) {
    return param_1;
  }
  (**(code **)(*piVar3 + 0x38))();
  piVar3 = (int *)(**(code **)(*param_2 + 0x10c))(0);
  if (piVar3 == (int *)0x0) {
    return param_1;
  }
  do {
    piVar4 = (int *)(**(code **)(*piVar3 + 0xc))(0xcf3df10b);
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
      (**(code **)(*piVar4 + 0x14))(&stack0xffffffe8,param_1);
      (**(code **)(*piVar4 + 4))();
    }
    piVar3 = (int *)(**(code **)(*param_2 + 0x10c))(piVar3);
  } while (piVar3 != (int *)0x0);
  return param_1;
}








// [PDB] SP::cRelationshipManager::RemoveRelationshipsInvolvingID - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall int (this: SP::cRelationshipManager *; unsigned int)
// [PDB] SP::cRelationshipManager::RemoveRelationshipsInvolvingID - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall int (this: SP::cRelationshipManager *; unsigned int)
int __cdecl __thiscall SP::cRelationshipManager::RemoveRelationshipsInvolvingID(SP::cRelationshipManager *param_1, unsigned int param_2)

{
  int *piVar1;
  void *this;
  ushort *unaff_retaddr;
  
  if ((param_1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*param_1 + 0x10c))(0), piVar1 != (int *)0x0)) {
    while (this = (void *)(**(code **)(*piVar1 + 0xc))(0x3796ce5), this == (void *)0x0) {
      piVar1 = (int *)(**(code **)(*param_1 + 0x10c))(piVar1);
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    SP::cCreatureCamera::ApplyPlayerDeltas(this,unaff_retaddr,param_1,param_2);
  }
  return;
}




// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> >,1,1>::DoInsertValue - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_0e1e7ead.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &>,bool> (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> >,1,1> *; const eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> >,1,1>::DoInsertValue - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_0e1e7ead.h
// [PDB] authentic signature: thiscall eastl::pair<eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &>,bool> (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> >,1,1> *; const eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *, eastl::integral_constant<bool,1>)
void __cdecl eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_1_1_::DoInsertValue(int *param_1)

{
  int *piVar1;
  void *this;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xa8))();
    if (piVar1 != (int *)0x0) {
      this = (void *)(**(code **)(*piVar1 + 0xc))(0x53eb526);
      if (this != (void *)0x0) {
        uVar2 = 0;
        do {
          SP::cCreatureCamera::ReloadTuning(this,(int *)&stack0xffffffec,uVar2);
          SP::cCreatureCamera::ReloadTuning(this,uVar2,(int *)&stack0xffffffec);
          uVar2 = uVar2 + 1;
        } while ((int)uVar2 < 8);
      }
    }
  }
  return;
}





// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> >,1,1>::DoInsertValue - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_0e1e7ead.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &> (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> >,1,1> *; eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &>, const eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> >,1,1>::DoInsertValue - see headers/eastl/rbtree_eastl__pair_unsigned_int_unsigned_int__eastl__pair_eastl__pair_unsigned_int_unsigne_0e1e7ead.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &> (this: eastl::rbtree<eastl::pair<unsigned int,unsigned int>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator,eastl::use_first<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> >,1,1> *; eastl::rbtree_iterator<eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData>,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *,eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> &>, const eastl::pair<eastl::pair<unsigned int,unsigned int> const ,SP::cRelationshipData> *, eastl::integral_constant<bool,1>)
void __cdecl eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_1_1_::DoInsertValue_cRelationshipData_cRelationshipData_1(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (((param_1 != (int *)0x0) && (param_2 != 0)) &&
     (piVar1 = (int *)(**(code **)(*param_1 + 0x10c))(0), piVar1 != (int *)0x0)) {
    while ((iVar2 = (**(code **)(*piVar1 + 0xc))(0x4a61af2), iVar2 == 0 ||
           (*(int *)(iVar2 + 0xc) != param_2))) {
      piVar1 = (int *)(**(code **)(*param_1 + 0x10c))(piVar1);
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    (**(code **)(*param_1 + 0x108))(piVar1);
  }
  return;
}


// [PDB] SP::ReadSTLMapT<eastl::map<eastl::pair<unsigned int,unsigned int>,SP::cRelationshipData,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator>,eastl::pair<unsigned int,unsigned int> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::map<eastl::pair<unsigned int,unsigned int>,SP::cRelationshipData,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator>,eastl::pair<unsigned int,unsigned int> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
undefined4 __cdecl __thiscall SP::ReadSTLMapT_eastl::map_eastl::pair_unsigned_int_unsigned_int_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::pair_unsigned_int_unsigned_int(int *param_1)

{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xb4))(0x4a61af0);
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x4a61af2);
      in_EAX = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
        (**(code **)(*param_1 + 0xb8))(0x4a61af0,0);
        FUN_0082a450((int)piVar1);
        uVar2 = (**(code **)(*piVar1 + 4))();
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}


// [PDB] SP::ReadSTLMapT<eastl::map<eastl::pair<unsigned int,unsigned int>,SP::cRelationshipData,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator>,eastl::pair<unsigned int,unsigned int> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::map<eastl::pair<unsigned int,unsigned int>,SP::cRelationshipData,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator>,eastl::pair<unsigned int,unsigned int> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
undefined4 * __fastcall __thiscall SP::ReadSTLMapT_eastl::map_eastl::pair_unsigned_int_unsigned_int_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::pair_unsigned_int_unsigned_int(undefined4 *param_1)

{
  void *this;
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint local_8;
  uint local_4;
  
  *param_1 = &PTR_FUN_01417958;
  local_8 = 5;
  uVar3 = 0x10;
  puVar2 = param_1;
  do {
    puVar2 = puVar2 + 1;
    local_4 = (int)(uVar3 + 0x9c3) / (int)uVar3;
    puVar1 = &local_8;
    if (4 < (int)local_4) {
      puVar1 = &local_4;
    }
    this = (void *)SP::cMeshSimplifier::Simplify(0x20,"UI/FixedAllocationBin",0);
    if (this == (void *)0x0) {
      puVar1 = (uint *)0x0;
    }
    else {
      puVar1 = FUN_00926720(this,uVar3,0,*puVar1,(int *)0x0,-1,0x8053e0,0x805400,0);
    }
    *puVar2 = puVar1;
    uVar3 = uVar3 + 0x10;
  } while ((int)uVar3 < 0x9f0);
  return param_1;
}


// [PDB] SP::ReadSTLMapT<eastl::map<eastl::pair<unsigned int,unsigned int>,SP::cRelationshipData,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator>,eastl::pair<unsigned int,unsigned int> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLMapT<eastl::map<eastl::pair<unsigned int,unsigned int>,SP::cRelationshipData,eastl::less<eastl::pair<unsigned int,unsigned int> >,eastl::allocator>,eastl::pair<unsigned int,unsigned int> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
void __fastcall __thiscall SP::ReadSTLMapT_eastl::map_eastl::pair_unsigned_int_unsigned_int_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::pair_unsigned_int_unsigned_int(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = (int)&PTR_FUN_01417958;
  iVar2 = 0x9e;
  piVar3 = param_1;
  do {
    piVar3 = piVar3 + 1;
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      FUN_00926640(iVar1);
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *piVar3 = 0;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_1 = (int)&PTR_LAB_01403934;
  return;
}




















// [PDB] SP::cRelationshipManager::StartPeace - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; SP::cEmpire *, SP::cEmpire *)
// [PDB] SP::cRelationshipManager::StartPeace - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall void (this: SP::cRelationshipManager *; SP::cEmpire *, SP::cEmpire *)
void __cdecl __thiscall SP::cRelationshipManager::StartPeace(SP::cRelationshipManager *param_1, SP::cEmpire *param_2, SP::cEmpire *param_3)

{
  int *piVar1;
  uint *puVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = FUN_008051b0(0x3ec2e62);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)SP::SetUpCitizenBodyScaleRanges();
      puVar2 = FUN_009512d0(0x2c,4,"UI/cWindowTransform",piVar1);
      if (puVar2 == (uint *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)SP::cRelationshipManager::Read(puVar2);
      }
      (**(code **)(*param_1 + 0x104))(piVar1);
    }
    piVar1[3] = param_2;
    piVar1[4] = param_3;
                    // WARNING: Could not recover jumptable at 0x00808364. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x98))();
    return;
  }
  return;
}






















// [PDB] SP::cRelationshipManager::GetDebugString - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::allocator> (this: SP::cRelationshipManager *; unsigned int, unsigned int)
// [PDB] SP::cRelationshipManager::GetDebugString - see headers/SP/cRelationshipManager.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::allocator> (this: SP::cRelationshipManager *; unsigned int, unsigned int)
eastl::basic_string<char,eastl::allocator> __cdecl __thiscall SP::cRelationshipManager::GetDebugString(SP::cRelationshipManager *param_1, unsigned int param_2, unsigned int param_3)

{
  int ****ppppiVar1;
  int ****ppppiVar2;
  char cVar3;
  int *piVar4;
  int *****pppppiVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puStack_630;
  undefined1 auStack_62c [4];
  int ****local_628;
  int ****local_624;
  int ****local_620;
  int ****ppppiStack_618;
  int ****ppppiStack_614;
  uint local_610;
  
  FUN_00809670(&local_628);
  if ((int *****)local_620 == (int *****)0x0) {
    pppppiVar5 = (int *****)SP::cMeshSimplifier::Simplify(local_610,&DAT_013f6b3c,0);
  }
  else {
    pppppiVar5 = (int *****)local_620;
    local_620 = (int ****)*local_620;
  }
  if (pppppiVar5 + 2 != (int *****)0x0) {
    pppppiVar5[2] = param_1;
  }
  *pppppiVar5 = (int ****)&local_628;
  pppppiVar5[1] = local_624;
  *local_624 = (int ***)pppppiVar5;
  local_624 = (int ****)pppppiVar5;
  if ((int *****)local_628 != &local_628) {
    do {
      ppppiVar2 = (int ****)local_628[2];
      cVar3 = (*(code *)param_2)(ppppiVar2,param_3);
      if (cVar3 == '\0') {
        uVar7 = cSPUIMinimapWin::HandleMessage(&local_628);
        return uVar7 & 0xffffff00;
      }
      (*(code *)(*ppppiVar2)[0x33])(&puStack_630);
      piVar4 = (int *)(*(code *)(*ppppiVar2)[0x34])(&puStack_630);
      if (puStack_630 != (undefined4 *)*piVar4) {
        do {
          ppppiVar1 = (int ****)(puStack_630 + -1);
          if ((int *****)local_620 == (int *****)0x0) {
            puStack_630 = (undefined4 *)*puStack_630;
            pppppiVar5 = (int *****)SP::cMeshSimplifier::Simplify(local_610,&DAT_013f6b3c,0);
          }
          else {
            pppppiVar5 = (int *****)local_620;
            puStack_630 = (undefined4 *)*puStack_630;
            local_620 = (int ****)*local_620;
          }
          if (pppppiVar5 + 2 != (int *****)0x0) {
            pppppiVar5[2] = ppppiVar1;
          }
          *pppppiVar5 = (int ****)&local_628;
          pppppiVar5[1] = local_624;
          *local_624 = (int ***)pppppiVar5;
          local_624 = (int ****)pppppiVar5;
          piVar4 = (int *)(*(code *)(*ppppiVar2)[0x34])(auStack_62c);
        } while (puStack_630 != (undefined4 *)*piVar4);
      }
      *local_628[1] = (int **)*local_628;
      (*local_628)[1] = (int **)local_628[1];
      if ((local_628 < ppppiStack_618) || (ppppiStack_614 <= local_628)) {
        SP::cMeshSimplifier::Simplify((int)local_628);
      }
      else {
        *local_628 = (int ***)local_620;
        local_620 = local_628;
      }
    } while ((int *****)local_628 != &local_628);
  }
  uVar6 = cSPUIMinimapWin::HandleMessage(&local_628);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}













