


// [PDB] SP::cCivTransitionMiniGame::DisableAllButtons - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
// [PDB] SP::cCivTransitionMiniGame::DisableAllButtons - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
void __fastcall __thiscall SP::cCivTransitionMiniGame::DisableAllButtons(SP::cCivTransitionMiniGame *param_1)

{
  _DAT_00000001 =
       (**(code **)(*(int *)(param_1 + 8) + 0x10))
                 ((int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4),0);
  *(bool *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) != 0;
  return;
}




// [PDB] SP::cCivTransitionMiniGame::DisableAllButtons - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
// [PDB] SP::cCivTransitionMiniGame::DisableAllButtons - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
void __fastcall __thiscall SP::cCivTransitionMiniGame::DisableAllButtons(SP::cCivTransitionMiniGame *param_1)

{
  uint in_EAX;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    if ((*(int *)(param_1 + 0xc) != 0) && (in_EAX = 0, *(int *)(param_1 + 8) != 0)) {
      in_EAX = (**(code **)(*(int *)(param_1 + 8) + 0x1c))(*(int *)(param_1 + 0xc));
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return in_EAX & 0xffffff00;
}




// [PDB] SP::cCivTransitionMiniGame::EnableAllButtons - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
// [PDB] SP::cCivTransitionMiniGame::EnableAllButtons - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
void __fastcall __thiscall SP::cCivTransitionMiniGame::EnableAllButtons(SP::cCivTransitionMiniGame *param_1)

{
  *param_1 = &PTR_eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::Swarm::cSubdivWindow_EA::Swarm::cSubdivWindow;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}




// [PDB] SP::cCivTransitionMiniGame::GetVictoryUFO - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall SP::cSPGameDataUFO * (this: const SP::cCivTransitionMiniGame *; void)
// [PDB] SP::cCivTransitionMiniGame::GetVictoryUFO - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall SP::cSPGameDataUFO * (this: const SP::cCivTransitionMiniGame *; void)
SP::cSPGameDataUFO * __fastcall __thiscall SP::cCivTransitionMiniGame::GetVictoryUFO(const SP::cCivTransitionMiniGame *param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(char *)(param_1 + 0x10) != '\0') {
    if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 8) != 0)) {
      iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x14))(*(int *)(param_1 + 0xc));
      bVar2 = iVar1 != 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  return bVar2;
}




// [PDB] eastl::vector<enum SP::cCivTransitionMiniGame::eColor,eastl::sp_vector_allocator>::operator[] - see headers/eastl/vector_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCivTransitionMiniGame::eColor * (this: eastl::vector<enum SP::cCivTransitionMiniGame::eColor,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<enum SP::cCivTransitionMiniGame::eColor,eastl::sp_vector_allocator>::operator[] - see headers/eastl/vector_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCivTransitionMiniGame::eColor * (this: eastl::vector<enum SP::cCivTransitionMiniGame::eColor,eastl::sp_vector_allocator> *; unsigned int)
void __fastcall eastl::vector_enum_SP::cCivTransitionMiniGame::eColor_eastl::sp_vector_allocator_::operator(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::operator_EA::Swarm::cDistributeSample_void;
  if (param_1[1] != 0) {
    if (*(char *)(param_1 + 4) != '\0') {
      SP::cCivTransitionMiniGame::DisableAllButtons((int)param_1);
    }
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 8))();
    }
    param_1[1] = 0;
  }
  return;
}


// [PDB] `anonymous namespace'::GetUFOSoundIDByColor
// [PDB] authentic signature: near_c unsigned int (SP::cCivTransitionMiniGame::eColor)
// [PDB] `anonymous namespace'::GetUFOSoundIDByColor
// [PDB] authentic signature: near_c unsigned int (SP::cCivTransitionMiniGame::eColor)
unsigned int anonymous_namespace_::GetUFOSoundIDByColor(SP::cCivTransitionMiniGame::eColor param_1)

{
  SP::cMeshSimplifier::Simplify(param_1,"UTF/Gimex",0);
  return;
}


// [PDB] `anonymous namespace'::GetUFOSoundIDByColor
// [PDB] authentic signature: near_c unsigned int (SP::cCivTransitionMiniGame::eColor)
// [PDB] `anonymous namespace'::GetUFOSoundIDByColor
// [PDB] authentic signature: near_c unsigned int (SP::cCivTransitionMiniGame::eColor)
unsigned int anonymous_namespace_::GetUFOSoundIDByColor(SP::cCivTransitionMiniGame::eColor param_1)

{
  undefined4 uVar1;
  
  uVar1 = SP::cMeshSimplifier::Simplify(param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


// [PDB] `anonymous namespace'::GetCityEffectByColor
// [PDB] authentic signature: near_c unsigned int (SP::cCivTransitionMiniGame::eColor)
// [PDB] `anonymous namespace'::GetCityEffectByColor
// [PDB] authentic signature: near_c unsigned int (SP::cCivTransitionMiniGame::eColor)
uint anonymous_namespace_::GetCityEffectByColor(int *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  
  if ((int)param_3 < 0) {
    return 0;
  }
  cVar1 = (**(code **)(*param_1 + 0x38))(param_2,param_3);
  return -(uint)(cVar1 != '\0') & param_3;
}


// [PDB] `anonymous namespace'::GetCityEffectByColor
// [PDB] authentic signature: near_c unsigned int (SP::cCivTransitionMiniGame::eColor)
// [PDB] `anonymous namespace'::GetCityEffectByColor
// [PDB] authentic signature: near_c unsigned int (SP::cCivTransitionMiniGame::eColor)
void anonymous_namespace_::GetCityEffectByColor(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x28))(param_2,0);
  return;
}


// [PDB] `anonymous namespace'::GetCityEffectByColor
// [PDB] authentic signature: near_c unsigned int (SP::cCivTransitionMiniGame::eColor)
// [PDB] `anonymous namespace'::GetCityEffectByColor
// [PDB] authentic signature: near_c unsigned int (SP::cCivTransitionMiniGame::eColor)
unsigned int anonymous_namespace_::GetCityEffectByColor(SP::cCivTransitionMiniGame::eColor param_1)

{
  (**(code **)(*param_1 + 0x1c))();
  return;
}


// [PDB] `anonymous namespace'::GetUFOEffectByColor
// [PDB] authentic signature: near_c unsigned int (SP::cCivTransitionMiniGame::eColor)
// [PDB] `anonymous namespace'::GetUFOEffectByColor
// [PDB] authentic signature: near_c unsigned int (SP::cCivTransitionMiniGame::eColor)
unsigned int __cdecl anonymous_namespace_::GetUFOEffectByColor(SP::cCivTransitionMiniGame::eColor param_1)

{
  *param_1 = DAT_01650398;
  DAT_01650398 = param_1;
  return;
}


// [PDB] `anonymous namespace'::GetUFOEffectByColor
// [PDB] authentic signature: near_c unsigned int (SP::cCivTransitionMiniGame::eColor)
// [PDB] `anonymous namespace'::GetUFOEffectByColor
// [PDB] authentic signature: near_c unsigned int (SP::cCivTransitionMiniGame::eColor)
int __cdecl anonymous_namespace_::GetUFOEffectByColor(undefined2 *param_1,int param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = param_1 + param_2 + -1;
  for (puVar2 = param_3; puVar2 < param_4; puVar2 = puVar2 + 1) {
    if (param_1 < puVar1) {
      *param_1 = *puVar2;
      param_1 = param_1 + 1;
    }
  }
  *param_1 = 0;
  return (int)param_4 - (int)param_3 >> 1;
}





// [PDB] eastl::VectorBase<enum SP::cCivTransitionMiniGame::eColor,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCivTransitionMiniGame::eColor * (this: eastl::VectorBase<enum SP::cCivTransitionMiniGame::eColor,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<enum SP::cCivTransitionMiniGame::eColor,eastl::sp_vector_allocator>::DoAllocate - see headers/eastl/VectorBase_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::cCivTransitionMiniGame::eColor * (this: eastl::VectorBase<enum SP::cCivTransitionMiniGame::eColor,eastl::sp_vector_allocator> *; unsigned int)
SP::cCivTransitionMiniGame::eColor * __thiscall eastl::VectorBase_enum_SP::cCivTransitionMiniGame::eColor_eastl::sp_vector_allocator_::DoAllocate(eastl::VectorBase<enum SP::cCivTransitionMiniGame::eColor,eastl::sp_vector_allocator> *this, unsigned int param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_0068cf60(this,param_1,(int *)(param_1 + ((int)psVar2 - (int)param_1 >> 1)));
  return;
}


// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<enum SP::cCivTransitionMiniGame::eColor *,enum SP::cCivTransitionMiniGame::eColor *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cCivTransitionMiniGame::eColor * (SP::cCivTransitionMiniGame::eColor *, SP::cCivTransitionMiniGame::eColor *, SP::cCivTransitionMiniGame::eColor *)
// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<enum SP::cCivTransitionMiniGame::eColor *,enum SP::cCivTransitionMiniGame::eColor *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cCivTransitionMiniGame::eColor * (SP::cCivTransitionMiniGame::eColor *, SP::cCivTransitionMiniGame::eColor *, SP::cCivTransitionMiniGame::eColor *)
void __cdecl eastl::copy_generic_iterator_0_0_::do_copy_enum_SP::cCivTransitionMiniGame::eColor_enum_SP::cCivTransitionMiniGame::eColor(void *param_1,undefined4 *param_2)

{
  FUN_0068cc10(param_1,(int *)*param_2,(int *)param_2[1]);
  return;
}


// [PDB] eastl::fill<EA::AutoRefCount<SP::cOrnament> *,EA::AutoRefCount<SP::cOrnament> >
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cOrnament> *, EA::AutoRefCount<SP::cOrnament> *, const EA::AutoRefCount<SP::cOrnament> *)
// [PDB] eastl::fill<EA::AutoRefCount<SP::cOrnament> *,EA::AutoRefCount<SP::cOrnament> >
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cOrnament> *, EA::AutoRefCount<SP::cOrnament> *, const EA::AutoRefCount<SP::cOrnament> *)
undefined4 * __thiscall eastl::fill_EA::AutoRefCount_SP::cOrnament_EA::AutoRefCount_SP::cOrnament(void *this,undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)this + 0x14);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x34;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *puVar1 = 0;
  FUN_0068cc10(this,(int *)*param_1,(int *)param_1[1]);
  puVar1 = (undefined2 *)((int)this + 0x48);
  *(undefined2 **)((int)this + 0x44) = puVar1;
  *(int *)((int)this + 0x3c) = (int)this + 0x448;
  *(undefined2 **)((int)this + 0x38) = puVar1;
  *(undefined4 *)((int)this + 0x34) = puVar1;
  *puVar1 = 0;
  FUN_0042f9d0((undefined4 *)((int)this + 0x34),(undefined2 *)param_1[0xd],
               (undefined2 *)param_1[0xe]);
  return this;
}








// [PDB] SP::cCivTransitionMiniGame::AddIdleEffects - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
// [PDB] SP::cCivTransitionMiniGame::AddIdleEffects - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
void __fastcall __thiscall SP::cCivTransitionMiniGame::AddIdleEffects(SP::cCivTransitionMiniGame *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)(param_1 + 0x18);
  *(undefined2 **)(param_1 + 0x14) = puVar1;
  *(undefined2 **)(param_1 + 8) = puVar1;
  *(undefined2 **)(param_1 + 4) = puVar1;
  *(int *)(param_1 + 0xc) = param_1 + 0x418;
  *puVar1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0x42c);
  *(undefined2 **)(param_1 + 0x428) = puVar1;
  *(undefined2 **)(param_1 + 0x41c) = puVar1;
  *(undefined2 **)(param_1 + 0x418) = puVar1;
  *(int *)(param_1 + 0x420) = param_1 + 0x82c;
  *puVar1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0x840);
  *(undefined2 **)(param_1 + 0x83c) = puVar1;
  *(undefined2 **)(param_1 + 0x830) = puVar1;
  *(undefined2 **)(param_1 + 0x82c) = puVar1;
  *(int *)(param_1 + 0x834) = param_1 + 0xc40;
  *puVar1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0xc54);
  *(undefined2 **)(param_1 + 0xc50) = puVar1;
  *(undefined2 **)(param_1 + 0xc44) = puVar1;
  *(undefined2 **)(param_1 + 0xc40) = puVar1;
  *(int *)(param_1 + 0xc48) = param_1 + 0xc74;
  *puVar1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0xc88);
  *(undefined2 **)(param_1 + 0xc84) = puVar1;
  *(undefined2 **)(param_1 + 0xc78) = puVar1;
  *(undefined2 **)(param_1 + 0xc74) = puVar1;
  *(int *)(param_1 + 0xc7c) = param_1 + 0xca8;
  *puVar1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0xcbc);
  *(undefined2 **)(param_1 + 0xcb8) = puVar1;
  *(undefined2 **)(param_1 + 0xcac) = puVar1;
  *(undefined2 **)(param_1 + 0xca8) = puVar1;
  *(int *)(param_1 + 0xcb0) = param_1 + 0xcdc;
  *puVar1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0xcf0);
  *(undefined2 **)(param_1 + 0xcec) = puVar1;
  *(int *)(param_1 + 0xce4) = param_1 + 0xd10;
  *(undefined2 **)(param_1 + 0xce0) = puVar1;
  *(undefined2 **)(param_1 + 0xcdc) = puVar1;
  *puVar1 = 0;
  return;
}







// [PDB] eastl::vector<EA::AutoRefCount<SP::cOrnament>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cOrnament__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cOrnament>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cOrnament> *, unsigned int, const EA::AutoRefCount<SP::cOrnament> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cOrnament>,eastl::sp_vector_allocator>::DoInsertValues - see headers/eastl/vector_EA__AutoRefCount_SP__cOrnament__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cOrnament>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cOrnament> *, unsigned int, const EA::AutoRefCount<SP::cOrnament> *)
void __thiscall eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator_::DoInsertValues(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  int local_c;
  int local_8;
  void *local_4;
  
  puVar1 = param_2;
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    local_8 = param_2[1] - (int)*param_2 >> 1;
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar4;
      puVar5 = (ushort *)piVar7[4];
      local_c = piVar7[5] - (int)puVar5 >> 1;
      piVar4 = &local_c;
      if (local_8 <= local_c) {
        piVar4 = &local_8;
      }
      puVar2 = (ushort *)*param_2;
      for (iVar6 = *piVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
        if (*puVar2 != *puVar5) {
          uVar3 = (-(uint)(*puVar2 < *puVar5) & 0xfffffffe) + 1;
          if (uVar3 != 0) goto LAB_0087fc75;
          break;
        }
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (local_8 < local_c) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = (uint)(local_c < local_8);
      }
LAB_0087fc75:
      bVar8 = (int)uVar3 < 0;
      if (bVar8) {
        piVar4 = (int *)piVar7[1];
      }
      else {
        piVar4 = (int *)*piVar7;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar7;
  local_4 = this;
  if (bVar8) {
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_0087fccf;
    piVar4 = FUN_009215c0(piVar7);
  }
  uVar3 = sCalcPosRollover((ushort *)piVar4[4],piVar4[5],(ushort *)*puVar1,puVar1[1]);
  if (-1 < (int)uVar3) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_0087fccf:
  eastl::uninitialized_copy_ptr_SP::cCivData_SP::cCivData_SP::cCivData(this,&param_2,piVar7,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}








