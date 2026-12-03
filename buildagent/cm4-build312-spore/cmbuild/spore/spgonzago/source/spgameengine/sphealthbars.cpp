


// [PDB] SP::ColorRGBToU32
// [PDB] authentic signature: near_c unsigned int (const cSPColorRGB *)
// [PDB] SP::ColorRGBToU32
// [PDB] authentic signature: near_c unsigned int (const cSPColorRGB *)
unsigned int __fastcall __thiscall SP::ColorRGBToU32(const cSPColorRGB *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x9c);
  while ((iVar1 != 0 && (iVar1 = SP::cSPHerdEffects::OnTick(iVar1), iVar1 != 0))) {
    param_1 = SP::cSPHerdEffects::OnTick(*(int *)(param_1 + 0x9c));
    iVar1 = *(int *)(param_1 + 0x9c);
  }
  return *(undefined1 *)(param_1 + 0xe4);
}


// [PDB] SP::ColorRGBToU32
// [PDB] authentic signature: near_c unsigned int (const cSPColorRGB *)
// [PDB] SP::ColorRGBToU32
// [PDB] authentic signature: near_c unsigned int (const cSPColorRGB *)
void __thiscall __thiscall SP::ColorRGBToU32(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_008105b0(*(void **)((int)this + 0x10),0x65badef,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,param_1);
  }
  return;
}


// [PDB] SP::sSetFade
// [PDB] authentic signature: near_c void (EA::UTFWin::IWindow *, float, const cSPColorRGB *)
// [PDB] SP::sSetFade
// [PDB] authentic signature: near_c void (EA::UTFWin::IWindow *, float, const cSPColorRGB *)
int * __thiscall __thiscall SP::sSetFade(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(char *)((int)this + 4) = (char)param_1[1];
  *(undefined1 *)((int)this + 5) = *(undefined1 *)((int)param_1 + 5);
  *(undefined1 *)((int)this + 6) = *(undefined1 *)((int)param_1 + 6);
  return this;
}


// [PDB] EA::COM::interface_cast<SP::cCombatant const *,SP::cGameData>
// [PDB] authentic signature: near_c const SP::cCombatant * (const SP::cGameData *)
// [PDB] EA::COM::interface_cast<SP::cCombatant const *,SP::cGameData>
// [PDB] authentic signature: near_c const SP::cCombatant * (const SP::cGameData *)
void __thiscall EA::COM::interface_cast_SP::cCombatant_const_SP::cGameData(void *this,int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  int iStack_30;
  int iStack_28;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  piVar1 = (int *)cSPUIMinimapWin::DoMessage();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))();
  }
  piVar1 = (int *)cSPUIMinimapWin::DoMessage();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))(0x3475365);
    (**(code **)(*piVar1 + 0x40))(0x3475381,0xeaf824a0);
    (**(code **)(*piVar1 + 0x40))(0x3475385,uVar2);
    (**(code **)(*piVar1 + 0x58))();
  }
  SP::cSPHerdEffects::Instance(*(void **)(*(int *)((int)this + 0x88) + param_1 * 8),0);
  *(undefined1 *)(*(int *)((int)this + 0x88) + 5 + param_1 * 8) = 0;
  if (*(char *)(*(int *)((int)this + 0x88) + 4 + param_2 * 8) != '\0') {
    SP::cSPHerdEffects::Instance(*(void **)(*(int *)((int)this + 0x88) + param_2 * 8),1);
    *(undefined1 *)(*(int *)((int)this + 0x88) + 5 + param_2 * 8) = 1;
  }
  *(int *)((int)this + 0xa0) = param_2;
  if ((param_2 < 0) || (*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3 <= param_2)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)((int)this + 0x88) + param_2 * 8);
  }
  iVar3 = SP::cSPHerdEffects::Init(iVar3);
  if (iVar3 != *(int *)((int)this + 0xac)) {
    iVar3 = *(int *)((int)this + 0xa0);
    if ((iVar3 < 0) || (*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3 <= iVar3)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)((int)this + 0x88) + iVar3 * 8);
    }
    iVar3 = SP::cSPHerdEffects::Init(iVar3);
    FUN_005c3cb0(this,iVar3);
  }
  uStack_10 = 0x8292e7f;
  LOCK();
  uStack_3c = 0;
  UNLOCK();
  ppuStack_40 = &PTR_SP::Audio::cListener::Update;
  uStack_8 = 0;
  iStack_30 = param_2;
  iStack_28 = param_1;
  pvStack_38 = this;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(uStack_10,&ppuStack_40,0);
  FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  return;
}


// [PDB] EA::RectT<float>::GetHeight - see headers/EA/RectT_float_.h
// [PDB] authentic signature: thiscall float (this: const EA::RectT<float> *; void)
// [PDB] EA::RectT<float>::GetHeight - see headers/EA/RectT_float_.h
// [PDB] authentic signature: thiscall float (this: const EA::RectT<float> *; void)
undefined4 __thiscall EA::RectT_float_::GetHeight(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)((int)this + 0xa0);
  if ((((-1 < param_1) && (param_1 < *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3))
      && (*(char *)(*(int *)((int)this + 0x88) + 4 + param_1 * 8) != '\0')) &&
     (*(int *)((int)this + 0xa0) = param_1, iVar1 != param_1)) {
    uVar2 = EA::COM::interface_cast_SP::cCombatant_const_SP::cGameData(this,iVar1,param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return param_1 & 0xffffff00;
}


// [PDB] SP::RCGetHealthStrength
// [PDB] authentic signature: near_c int (const SP::cGameData *)
// [PDB] SP::RCGetHealthStrength
// [PDB] authentic signature: near_c int (const SP::cGameData *)
void __thiscall __thiscall SP::RCGetHealthStrength(void *this,short *param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650(this,param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}


// [PDB] SP::RCGetTribePopulation
// [PDB] authentic signature: near_c int (const SP::cGameData *)
// [PDB] SP::RCGetTribePopulation
// [PDB] authentic signature: near_c int (const SP::cGameData *)
int __thiscall SP::RCGetTribePopulation(const SP::cGameData *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *this;
  int *piVar3;
  int iVar4;
  int unaff_retaddr;
  undefined1 local_8 [4];
  undefined4 *puStack_4;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xcc))(&param_1);
    piVar3 = (int *)(**(code **)(*piVar2 + 0xd0))(local_8);
    this = param_1;
    if (puStack_4 != (undefined4 *)*piVar3) {
      do {
        if (puStack_4 + -1 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(puStack_4[-1] + 0xc))(0xeeee8218);
        }
        param_1 = piVar3;
        iVar4 = (**(code **)(*piVar3 + 0x1c))();
        if (iVar4 == unaff_retaddr) {
          puVar1 = (undefined4 *)this[1];
          if (puVar1 < (undefined4 *)this[2]) {
            this[1] = (int)(puVar1 + 1);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = piVar3;
            }
          }
          else {
            eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::size(this,puVar1,&param_1);
            piVar3 = param_1;
          }
        }
        SP::RCGetTribePopulation(piVar3);
        puStack_4 = (undefined4 *)*puStack_4;
        piVar3 = (int *)(**(code **)(*piVar2 + 0xd0))(&stack0xfffffff4);
      } while (puStack_4 != (undefined4 *)*piVar3);
    }
  }
  return;
}


// [PDB] SP::RCGetRelationship
// [PDB] authentic signature: near_c __thiscall SP::eRelationshipStatus(const SP::cGameData *)
// [PDB] SP::RCGetRelationship
// [PDB] authentic signature: near_c __thiscall SP::eRelationshipStatus(const SP::cGameData *)
void __thiscall __thiscall SP::RCGetRelationship(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
        return;
      }
    }
  }
  else {
    FUN_006650c0(this,piVar1,param_1);
  }
  return;
}


// [PDB] SP::RCGetRelationship
// [PDB] authentic signature: near_c __thiscall SP::eRelationshipStatus(const SP::cGameData *)
// [PDB] SP::RCGetRelationship
// [PDB] authentic signature: near_c __thiscall SP::eRelationshipStatus(const SP::cGameData *)
void __thiscall __thiscall SP::RCGetRelationship(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_005c3610(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 2) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 3) * -8;
  return;
}


// [PDB] SP::RCGetTeamColor
// [PDB] authentic signature: near_c cSPColorRGB (const SP::cGameData *)
// [PDB] SP::RCGetTeamColor
// [PDB] authentic signature: near_c cSPColorRGB (const SP::cGameData *)
uint __thiscall __thiscall SP::RCGetTeamColor(void *this,int param_1)

{
  int *this_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *local_8;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  
  uVar3 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88);
  this_00 = (int *)((int)this + 0x88);
  if ((uVar3 & 0xfffffff8) == 0) {
    return uVar3 & 0xffffff00;
  }
  iVar2 = param_1;
  if (param_1 == -1) {
    iVar5 = *(int *)(*(int *)((int)this + 0x6c) + 0x10) - *(int *)(*(int *)((int)this + 0x6c) + 0xc)
            >> 2;
    iVar6 = 0;
    if (0 < iVar5) {
      do {
        iVar4 = SP::cSPGonzagoWin32Window::LoadWindowSettings(*(void **)((int)this + 0x6c),iVar6);
        iVar2 = iVar6;
        if (*(int *)(iVar4 + 0x5c) == *(int *)((int)this + 0xac)) break;
        iVar6 = iVar6 + 1;
        iVar2 = param_1;
      } while (iVar6 < iVar5);
    }
  }
  param_1 = iVar2;
  piVar7 = *(int **)(*this_00 + param_1 * 8);
  local_8 = piVar7;
  if (piVar7 != (int *)0x0) {
    param_1 = (**(code **)*piVar7)();
  }
  piVar1 = *(int **)((int)this + 0x8c);
  local_4 = 1;
  local_3 = 1;
  local_2 = 1;
  if (piVar1 < *(int **)((int)this + 0x90)) {
    *(int **)((int)this + 0x8c) = piVar1 + 2;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar7;
      if (piVar7 != (int *)0x0) {
        param_1 = (**(code **)*piVar7)();
      }
      *(undefined1 *)(piVar1 + 1) = 1;
      *(undefined1 *)((int)piVar1 + 5) = 1;
      *(undefined1 *)((int)piVar1 + 6) = 1;
    }
  }
  else {
    param_1 = FUN_005c4390(this_00,piVar1,(int *)&local_8);
    piVar7 = local_8;
  }
  if (piVar7 != (int *)0x0) {
    param_1 = (**(code **)(*piVar7 + 4))();
  }
  if (((*(int **)((int)this + 0x1c) != (int *)0x0) &&
      (8 < (int)(*(int *)((int)this + 0x8c) - *this_00 & 0xfffffff8U))) &&
     (param_1 = (**(code **)(**(int **)((int)this + 0x1c) + 0x28))(), (param_1 & 1U) == 0)) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))(1,1);
    param_1 = FUN_005c3000((int)this);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


// [PDB] SP::RCGetName
// [PDB] authentic signature: near_c eastl::basic_string<wchar_t,eastl::allocator> (const SP::cGameData *)
// [PDB] SP::RCGetName
// [PDB] authentic signature: near_c eastl::basic_string<wchar_t,eastl::allocator> (const SP::cGameData *)
eastl::basic_string<wchar_t,eastl::allocator> __fastcall __thiscall SP::RCGetName(const SP::cGameData *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      SP::cSPGonzagoWin32Window::WndProc(*(int *)(*(int *)(param_1 + 0xc) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


// [PDB] SP::sHealthBarUpdateGfx
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, const wchar_t *, const cSPColorRGB *, SP::eRelationshipStatus, int)
// [PDB] SP::sHealthBarUpdateGfx
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, const wchar_t *, const cSPColorRGB *, SP::eRelationshipStatus, int)
undefined4 __thiscall __thiscall SP::sHealthBarUpdateGfx(void *this,int param_1)

{
  return *(undefined4 *)(*(int *)((int)this + 0xc) + param_1 * 4);
}


// [PDB] SP::sHealthBarUpdateGfx
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, const wchar_t *, const cSPColorRGB *, SP::eRelationshipStatus, int)
// [PDB] SP::sHealthBarUpdateGfx
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, const wchar_t *, const cSPColorRGB *, SP::eRelationshipStatus, int)
void * __thiscall __thiscall SP::sHealthBarUpdateGfx(void *this,int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  puVar3 = *(undefined4 **)((int)this + 0xc);
  while( true ) {
    if (puVar3 == puVar1) {
      return (void *)0x0;
    }
    pvVar2 = (void *)*puVar3;
    if (*(int *)((int)pvVar2 + 0x74) == param_1) break;
    pvVar2 = (void *)SP::cSPGonzagoWin32Window::LoadWindowSettings(pvVar2,param_1);
    if (pvVar2 != (void *)0x0) {
      return pvVar2;
    }
    puVar3 = puVar3 + 1;
  }
  return pvVar2;
}


// [PDB] SP::sHealthBarUpdateGfx
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, const wchar_t *, const cSPColorRGB *, SP::eRelationshipStatus, int)
// [PDB] SP::sHealthBarUpdateGfx
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, const wchar_t *, const cSPColorRGB *, SP::eRelationshipStatus, int)
void __fastcall __thiscall SP::sHealthBarUpdateGfx(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_013f7fd4;
  param_1[2] = &PTR_EA::Audio::Eapd::FixedHashtableAllocator_12_::allocate;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[8] = 0x8511b8a;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  return;
}


// [PDB] SP::sHealthBarUpdateGfx
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, const wchar_t *, const cSPColorRGB *, SP::eRelationshipStatus, int)
// [PDB] SP::sHealthBarUpdateGfx
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, const wchar_t *, const cSPColorRGB *, SP::eRelationshipStatus, int)
void __fastcall __thiscall SP::sHealthBarUpdateGfx(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_1 + 3;
  *param_1 = &PTR_FUN_013f7fd4;
  param_1[2] = &PTR_EA::Audio::Eapd::FixedHashtableAllocator_12_::allocate;
  iVar2 = param_1[4] - *piVar1 >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      SP::cSPGonzagoWin32Window::WndProc(*(int *)(*piVar1 + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(piVar1);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}


// [PDB] SP::sHealthBarUpdateGfx
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, const wchar_t *, const cSPColorRGB *, SP::eRelationshipStatus, int)
// [PDB] SP::sHealthBarUpdateGfx
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, const wchar_t *, const cSPColorRGB *, SP::eRelationshipStatus, int)
undefined4 * __thiscall __thiscall SP::sHealthBarUpdateGfx(void *this,byte param_1)

{
  SP::sHealthBarUpdateGfx(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::sRolloverVehicleUpdate
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, float, const wchar_t *, const cSPColorRGB *, SP::eVehiclePurpose, SP::eVehicleLocomotion, float, float, SP::eRelationshipStatus, int, float)
// [PDB] SP::sRolloverVehicleUpdate
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, float, const wchar_t *, const cSPColorRGB *, SP::eVehiclePurpose, SP::eVehicleLocomotion, float, float, SP::eRelationshipStatus, int, float)
void __fastcall __thiscall SP::sRolloverVehicleUpdate(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f8034;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xbf800000;
  param_1[10] = 0xbf800000;
  param_1[0xb] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  return;
}


// [PDB] SP::sRolloverAnimalUpdate
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, bool8, float)
// [PDB] SP::sRolloverAnimalUpdate
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, bool8, float)
uint __thiscall __thiscall SP::sRolloverAnimalUpdate(void *this,int param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  
  if (param_1 != 0) {
    FUN_00593980(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0xc));
    uVar1 = SP::Havok::UpdateObjectFromCreatureProxy(param_1);
    return uVar1;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


// [PDB] SP::sRolloverAnimalUpdate
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, bool8, float)
// [PDB] SP::sRolloverAnimalUpdate
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, bool8, float)
undefined1 __fastcall __thiscall SP::sRolloverAnimalUpdate(int param_1)

{
  return *(undefined1 *)(param_1 + 0x4c);
}


// [PDB] SP::sRolloverAnimalUpdate
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, bool8, float)
// [PDB] SP::sRolloverAnimalUpdate
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, bool8, float)
bool __thiscall __thiscall SP::sRolloverAnimalUpdate(void *this,int param_1)

{
  byte bVar1;
  
  if (param_1 != 0) {
    FUN_00593980(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0xc));
    bVar1 = SP::Havok::UpdateObjectFromCreatureProxy(param_1);
    return bVar1 == 0;
  }
  return false;
}


// [PDB] SP::sRolloverAnimalUpdate
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, bool8, float)
// [PDB] SP::sRolloverAnimalUpdate
// [PDB] authentic signature: near_c void (SP::cHealthBar *, bool8, const cSPVector2 *, bool8, float)
uint __thiscall __thiscall SP::sRolloverAnimalUpdate(void *this,int param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 != 0) {
    FUN_00593980(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0xc));
    uVar1 = SP::Havok::UpdateObjectFromCreatureProxy(param_1);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}


// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
void __thiscall __thiscall SP::HealthBarsUpdate(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x50);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x50) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  return;
}


// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
undefined4 * __thiscall __thiscall SP::HealthBarsUpdate(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013f809c;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f808c;
  if (*(int **)((int)this + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x50) + 4))();
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
bool __thiscall __thiscall SP::HealthBarsUpdate(void *this,undefined4 *param_1,int param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *unaff_ESI;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(int *)((int)this + 0x48) = param_2;
  if (*(int *)((int)this + 0x10) == 0) {
    *(undefined **)((int)this + 0x10) = &DAT_00b1b104;
  }
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x14);
  if (param_3 != 0) {
    *(int *)((int)this + 0x20) = param_3;
  }
  puVar1 = *(undefined **)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x1c) = 0x2f7d0004;
  if (puVar1 < (undefined *)0x2f7d0005) {
    if (puVar1 == (undefined *)0x2f7d0004) {
      *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0xc);
      *(undefined4 *)((int)this + 0x24) = 0x2c7c0887;
      *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x14);
      return *(int *)((int)this + 0x24) != -1;
    }
    if (puVar1 < (undefined *)0x24682295) {
      if (puVar1 != (undefined *)0x24682294) {
        if (puVar1 == &DAT_00b1b104) {
          if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (param_2 < 0)) {
            *(undefined4 *)((int)this + 0x24) = 0xa2e50993;
            return true;
          }
          param_1 = (undefined4 *)0x0;
          piVar4 = (int *)SP::cBuildingCityHall::Read();
          iVar2 = *piVar4;
          piVar4 = GonzagoHintConditions((int *)&param_1);
          uVar7 = *(undefined4 *)((int)this + 0xc);
          uVar6 = *(undefined4 *)((int)this + 0x14);
          cVar3 = (**(code **)(iVar2 + 0x2c))(uVar7,uVar6,piVar4);
          if (cVar3 != '\0') {
            if (unaff_ESI == (int *)0x0) goto LAB_005c6a23;
            uVar8 = 0x2196ad5;
            piVar5 = unaff_ESI;
            SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_ESI,0x2196ad5,(int)this + 0x24,uVar7,uVar6);
            uVar7 = 0x65f9e78;
            *(undefined4 *)((int)this + 0x28) = 0;
            piVar4 = unaff_ESI;
            SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_ESI,0x65f9e78,(undefined4 *)((int)this + 0x28),piVar5,uVar8);
            uVar6 = 0x65f9e79;
            piVar5 = unaff_ESI;
            SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_ESI,0x65f9e79,(int)this + 0x2c,piVar4,uVar7);
            uVar7 = 0x65f9e7a;
            *(undefined4 *)((int)this + 0x30) = 0x510a95b;
            *(undefined4 *)((int)this + 0x34) = 0x40464100;
            *(undefined4 *)((int)this + 0x38) = 0;
            piVar4 = unaff_ESI;
            SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_ESI,0x65f9e7a,(undefined4 *)((int)this + 0x38),piVar5,uVar6);
            SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_ESI,0x65f9e7b,(int)this + 0x3c,piVar4,uVar7);
            *(undefined4 *)((int)this + 0x40) = 0x510a95b;
            *(undefined4 *)((int)this + 0x44) = 0x40464100;
            *(undefined1 *)((int)this + 0x4c) = 0;
            FUN_00407190(unaff_ESI,0x6626a29,(undefined1 *)((int)this + 0x4c));
          }
          if (unaff_ESI != (int *)0x0) {
            (**(code **)(*unaff_ESI + 4))();
            return *(int *)((int)this + 0x24) != -1;
          }
          goto LAB_005c6a23;
        }
        if (puVar1 != (undefined *)0x2399be55) {
          return *(int *)((int)this + 0x24) != -1;
        }
      }
    }
    else if (puVar1 != (undefined *)0x2b978c46) {
      return *(int *)((int)this + 0x24) != -1;
    }
  }
  else if (puVar1 < (undefined *)0x476a98c8) {
    if (((puVar1 != (undefined *)0x476a98c7) && (puVar1 != (undefined *)0x3d97a8e4)) &&
       (puVar1 != (undefined *)0x438f6347)) {
      return *(int *)((int)this + 0x24) != -1;
    }
  }
  else if (puVar1 != (undefined *)0xffffffff) goto LAB_005c6a23;
  *(undefined4 *)((int)this + 0x24) = 0x674ab27;
LAB_005c6a23:
  return *(int *)((int)this + 0x24) != -1;
}


// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
uint __thiscall __thiscall SP::HealthBarsUpdate(void *this,int param_1)

{
  if (0x4785a3d < param_1) {
    if (param_1 != 0x2f009dd0) {
      return 0;
    }
do {
    return -(uint)(this != &DAT_0000000c) & (uint)this;
  }
  if (param_1 != 0x4785a3d) {
} while (param_1 == -0x11c0ae92);
    if (param_1 != 0x4784b27) {
      return 0;
    }
  }
  return (int)this - 0xc;
}


// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
void __fastcall __thiscall SP::HealthBarsUpdate(float param_1)

{
  (**(code **)(*param_1 + 0x34))(1);
                    // WARNING: Could not recover jumptable at 0x005c6ac4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x14))();
  return;
}


// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
uint __thiscall __thiscall SP::HealthBarsUpdate(void *this,int param_1,uint param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (((param_1 == 0x47a9a20) && (in_EAX = param_2, param_2 != 0)) &&
     (*(int *)(param_2 + 0x28) == *(int *)((int)this + 8))) {
    if (param_2 == (int)this - 0x20U) {
      uVar1 = (**(code **)(*(int *)((int)this + -0x20) + 0x3c))();
      *(undefined1 *)((int)this + 4) = 1;
      return uVar1 & 0xffffff00;
    }
    if (*(char *)((int)this + 4) != '\0') {
      param_2 = (**(code **)(*(int *)((int)this + -0x20) + 0x40))();
    }
    *(undefined1 *)((int)this + 4) = 0;
    in_EAX = param_2;
  }
  return in_EAX & 0xffffff00;
}


// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
undefined4 * __thiscall __thiscall SP::HealthBarsUpdate(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013f8100;
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))();
  }
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
void __fastcall __thiscall SP::HealthBarsUpdate(float param_1)

{
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = &PTR_purecall_01442690;
  param_1[4] = &PTR_FUN_013ec458;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_013f8158;
  param_1[3] = &PTR_FUN_013f813c;
  param_1[4] = &PTR_LAB_013f812c;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  return;
}


// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
void __fastcall __thiscall SP::HealthBarsUpdate(float param_1)

{
  *param_1 = &PTR_FUN_013f8158;
  param_1[3] = &PTR_FUN_013f813c;
  param_1[4] = &PTR_LAB_013f812c;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  param_1[4] = &PTR_FUN_013ec458;
  param_1[3] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013f8100;
  if ((int *)param_1[1] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005c6c96. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[1] + 8))();
    return;
  }
  return;
}


// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
void __thiscall __thiscall SP::HealthBarsUpdate(void *this,undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *unaff_retaddr;
  
  piVar1 = *(int **)((int)this + 0x1c);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)();
    }
    *(int **)((int)this + 0x1c) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (this == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)this + 0xc;
  }
  (**(code **)(**(int **)((int)this + 0x1c) + 0x104))(iVar2);
  piVar1 = *(int **)((int)this + 4);
  if (unaff_retaddr != piVar1) {
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)(*unaff_retaddr + 4))();
    }
    *(int **)((int)this + 4) = unaff_retaddr;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  return;
}


// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
// [PDB] SP::HealthBarsUpdate
// [PDB] authentic signature: near_c void (float)
void __fastcall __thiscall SP::HealthBarsUpdate(float param_1)

{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x108))(param_1 + 0xc);
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_005c6710(*(int *)(param_1 + 4));
    piVar1 = *(int **)(param_1 + 4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 4) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}


