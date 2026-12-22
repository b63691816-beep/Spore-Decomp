// [PDB] SP::cSPGonzagoWin32Window::Create - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoWin32Window *; const char *, int, int)
// [PDB] SP::cSPGonzagoWin32Window::Create - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoWin32Window *; const char *, int, int)
undefined1 __fastcall __thiscall SP::cSPGonzagoWin32Window::Create(int param_1)

{
  return *(undefined1 *)(param_1 + 0x24);
}

// [PDB] SP::cSPGonzagoWin32Window::Create - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoWin32Window *; const char *, int, int)
// [PDB] SP::cSPGonzagoWin32Window::Create - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoWin32Window *; const char *, int, int)
undefined4 * __thiscall __thiscall SP::cSPGonzagoWin32Window::Create(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_eastl::hashtable_iterator_base_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_0_::hashtable_iterator_base_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f7ca0;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_013f7c90;
  *(undefined ***)((int)this + 0x20) = &PTR_SP::Audio::cListener::Update;
  SP::HealthBarsUpdate(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPGonzagoWin32Window::AddHitRect - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoWin32Window *; int, int, int, int)
// [PDB] SP::cSPGonzagoWin32Window::AddHitRect - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoWin32Window *; int, int, int, int)
undefined4 * __thiscall __thiscall SP::cSPGonzagoWin32Window::AddHitRect(void *this,byte param_1)

{
  FUN_005c0e40(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPGonzagoWin32Window::DrawTextLine - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoWin32Window *; const char *, int, tagRECT *, int)
// [PDB] SP::cSPGonzagoWin32Window::DrawTextLine - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall void (this: SP::cSPGonzagoWin32Window *; const char *, int, tagRECT *, int)
void __fastcall __thiscall SP::cSPGonzagoWin32Window::DrawTextLine(int param_1)

{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x80) = 0;
  piVar1 = *(int **)(param_1 + 0xd0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0xd4),*(int *)(param_1 + 0xd8),
                 *(uint *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe0));
  }
  if ((*(int *)(param_1 + 0xa0) != 0) && (piVar1 = *(int **)(param_1 + 0xa0), piVar1 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    (**(code **)(*piVar1 + 8))();
  }
  if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x108))(param_1 + 0xc);
  }
  if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xbc) + 0x108))(param_1 + 0xc);
    if (*(int *)(param_1 + 0xac) != 0) {
      (**(code **)(**(int **)(param_1 + 0xbc) + 0x108))(*(int *)(param_1 + 0xac));
    }
  }
  if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x108))(*(undefined4 *)(param_1 + 0xac));
  }
  if (*(void **)(param_1 + 0x7c) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x7c),'\x01');
    piVar1 = *(int **)(param_1 + 0x7c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_005c6710(*(int *)(param_1 + 0xa8));
    piVar1 = *(int **)(param_1 + 0xa8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xa8) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  if ((*(int *)(param_1 + 0xac) != 0) && (piVar1 = *(int **)(param_1 + 0xac), piVar1 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0xac) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0xa4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa4) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  FUN_005eef80(param_1);
  return;
}

// [PDB] SP::cSPGonzagoWin32Window::LoadWindowSettings - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGonzagoWin32Window *; const wchar_t *)
// [PDB] SP::cSPGonzagoWin32Window::LoadWindowSettings - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPGonzagoWin32Window *; const wchar_t *)
void __cdecl __thiscall SP::cSPGonzagoWin32Window::LoadWindowSettings(int *param_1,int *param_2,int *param_3)

{
  if (param_1 != param_2) {
    do {
      if (*param_1 == *param_3) {
        return;
      }
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return;
}

// [PDB] SP::cSPGonzagoWin32Window::WndProc - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPGonzagoWin32Window *; unsigned int, int, int)
// [PDB] SP::cSPGonzagoWin32Window::WndProc - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPGonzagoWin32Window *; unsigned int, int, int)
int __thiscall __thiscall SP::cSPGonzagoWin32Window::WndProc(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = *(int **)((int)this + 4);
  iVar3 = (int)param_1 - *(int *)this >> 2;
  if ((param_1 == piVar1) && (piVar1 != *(int **)((int)this + 8))) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)*param_2;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
        return *(int *)this + iVar3 * 4;
      }
    }
  }
  else {
    eastl::rbtree_SP::cSPCreatureAnimal_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::less_SP::cSPCreatureAnimal_eastl::allocator_eastl::use_first_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_1_1_::DoInsertValueImpl(this,param_1,param_2);
  }
  return *(int *)this + iVar3 * 4;
}

// [PDB] SP::cSPGonzagoWin32Window::WndProc - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPGonzagoWin32Window *; unsigned int, int, int)
// [PDB] SP::cSPGonzagoWin32Window::WndProc - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPGonzagoWin32Window *; unsigned int, int, int)
void __fastcall __thiscall SP::cSPGonzagoWin32Window::WndProc(int param_1)

{
  int *this;
  void *_Src;
  void *_Dst;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(*(int *)(*this + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  FUN_005c2170(this,(int *)*this,*(int **)(param_1 + 0x10));
  _Src = *(void **)(param_1 + 0x24);
  _Dst = *(void **)(param_1 + 0x20);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_005c2170((undefined4 *)(param_1 + 0x34),*(int **)(param_1 + 0x34),*(int **)(param_1 + 0x38));
  return;
}

// [PDB] SP::cSPGonzagoWin32Window::WndProc - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPGonzagoWin32Window *; unsigned int, int, int)
// [PDB] SP::cSPGonzagoWin32Window::WndProc - see headers/SP/cSPGonzagoWin32Window.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPGonzagoWin32Window *; unsigned int, int, int)
void __thiscall __thiscall SP::cSPGonzagoWin32Window::WndProc(void *this,int *param_1)

{
  undefined4 *this_00;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_1;
  this_00 = (undefined4 *)((int)this + 0x34);
  piVar1 = *(int **)((int)this + 0x38);
  piVar3 = (int *)*this_00;
  *(undefined1 *)(param_1 + 0x23) = 1;
  param_1 = (int *)param_1[0x13];
  while( true ) {
    if (piVar3 == piVar1) {
      param_1 = piVar4;
      (**(code **)(*piVar4 + 4))();
      piVar1 = *(int **)((int)this + 0x38);
      if (piVar1 < *(int **)((int)this + 0x3c)) {
        *(int **)((int)this + 0x38) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)piVar4;
          (**(code **)(*piVar4 + 4))();
        }
      }
      else {
        eastl::rbtree_SP::cSPCreatureAnimal_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::less_SP::cSPCreatureAnimal_eastl::allocator_eastl::use_first_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_1_1_::DoInsertValueImpl(this_00,piVar1,(int *)&param_1);
        piVar4 = param_1;
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
      return;
    }
    piVar2 = (int *)*piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    if (param_1 < (int *)piVar2[0x13]) break;
    piVar3 = piVar3 + 1;
    (**(code **)(*piVar2 + 8))();
  }
  param_1 = piVar4;
  (**(code **)(*piVar4 + 4))();
  SP::cSPGonzagoWin32Window::WndProc(this_00,piVar3,(int *)&param_1);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))();
  }
  (**(code **)(*piVar2 + 8))();
  return;
}

