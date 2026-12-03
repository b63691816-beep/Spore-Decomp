


// [PDB] eastl::list<SP::cPlanetRecord *,eastl::allocator>::push_front - see headers/eastl/list_SP__cPlanetRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<SP::cPlanetRecord *,eastl::allocator> *; SP::cPlanetRecord * *)
// [PDB] eastl::list<SP::cPlanetRecord *,eastl::allocator>::push_front - see headers/eastl/list_SP__cPlanetRecord___eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<SP::cPlanetRecord *,eastl::allocator> *; SP::cPlanetRecord * *)
undefined4 __cdecl eastl::list_SP::cPlanetRecord_eastl::allocator_::push_front(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint local_4;
  
  local_4 = 0;
  iVar2 = *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 4;
  if (0 < iVar2) {
    piVar1 = (int *)(*(int *)(param_1 + 0x44) + 4);
    do {
      if ((*piVar1 == 0) ||
         (param_1 = *(uint *)((uint)*(ushort *)((int)piVar1 + 6) * param_3 + *piVar1) &
                    *(uint *)(&DAT_0140d4e0 + (uint)*(ushort *)(piVar1 + 1) * 4),
         (*(uint *)((uint)*(ushort *)((int)piVar1 + 6) * param_2 + *piVar1) &
         *(uint *)(&DAT_0140d4e0 + (uint)*(ushort *)(piVar1 + 1) * 4)) != param_1)) {
        return param_1 & 0xffffff00;
      }
      param_1 = local_4 + 1;
      piVar1 = piVar1 + 4;
      local_4 = param_1;
    } while (param_1 < iVar2);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


// [PDB] eastl::vector<SP::cSPMissionMultiDelivery::tBuyerInfo,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPMissionMultiDelivery::tBuyerInfo,eastl::sp_vector_allocator> *; SP::cSPMissionMultiDelivery::tBuyerInfo *, const SP::cSPMissionMultiDelivery::tBuyerInfo *)
// [PDB] eastl::vector<SP::cSPMissionMultiDelivery::tBuyerInfo,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cSPMissionMultiDelivery__tBuyerInfo_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cSPMissionMultiDelivery::tBuyerInfo,eastl::sp_vector_allocator> *; SP::cSPMissionMultiDelivery::tBuyerInfo *, const SP::cSPMissionMultiDelivery::tBuyerInfo *)
void __fastcall eastl::vector_SP::cSPMissionMultiDelivery::tBuyerInfo_eastl::sp_vector_allocator_::DoInsertValue(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


// [PDB] SP::ReadSTLSequenceT<eastl::vector<SP::cSPMissionMultiDelivery::tItemInfo,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLSequenceT<eastl::vector<SP::cSPMissionMultiDelivery::tItemInfo,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
bool8 __thiscall __thiscall SP::ReadSTLSequenceT_eastl::vector_SP::cSPMissionMultiDelivery::tItemInfo_eastl::sp_vector_allocator(SP::cIObjectDatabaseIStream *this, void *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 0x10);
  param_1[1] = iVar1;
  *param_1 = iVar2 - iVar1 >> 2;
  *(undefined2 *)((int)param_1 + 10) = 4;
  *(undefined2 *)(param_1 + 2) = 4;
  param_1[3] = (int)this;
  (*(code *)**(undefined4 **)this)();
  return param_1;
}


// [PDB] SP::ReadSTLSequenceT<eastl::vector<SP::cSPMissionMultiDelivery::tItemInfo,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLSequenceT<eastl::vector<SP::cSPMissionMultiDelivery::tItemInfo,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
bool8 __thiscall SP::ReadSTLSequenceT_eastl::vector_SP::cSPMissionMultiDelivery::tItemInfo_eastl::sp_vector_allocator(SP::cIObjectDatabaseIStream *param_1, void *param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x24) {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}


// [PDB] SP::ReadSTLSequenceT<eastl::vector<SP::cSPMissionMultiDelivery::tItemInfo,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLSequenceT<eastl::vector<SP::cSPMissionMultiDelivery::tItemInfo,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
bool8 __thiscall __thiscall SP::ReadSTLSequenceT_eastl::vector_SP::cSPMissionMultiDelivery::tItemInfo_eastl::sp_vector_allocator(SP::cIObjectDatabaseIStream *this, void *param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 4,"Graphics",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}


// [PDB] SP::cSPMissionMultiDelivery::PickItemPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
// [PDB] SP::cSPMissionMultiDelivery::PickItemPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
bool8 __cdecl __thiscall SP::cSPMissionMultiDelivery::PickItemPlanets(SP::cSPMissionMultiDelivery *param_1, unsigned int param_2, unsigned int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar4 = param_3 + 6;
    puVar3 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        uVar1 = puVar3[-4];
        uVar2 = puVar3[-3];
        *param_3 = *param_1;
        param_3[1] = uVar1;
        param_3[2] = uVar2;
        uVar1 = puVar3[-1];
        uVar2 = *puVar3;
        puVar4[-3] = puVar3[-2];
        puVar4[-2] = uVar1;
        puVar4[-1] = uVar2;
        uVar1 = puVar3[2];
        uVar2 = puVar3[3];
        *puVar4 = puVar3[1];
        puVar4[1] = uVar1;
        puVar4[2] = uVar2;
      }
      param_1 = param_1 + 9;
      puVar3 = puVar3 + 9;
      param_3 = param_3 + 9;
      puVar4 = puVar4 + 9;
    } while (param_1 != param_2);
  }
  return;
}










// [PDB] SP::cSPMissionMultiDelivery::PickItemPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
// [PDB] SP::cSPMissionMultiDelivery::PickItemPlanets - see headers/SP/cSPMissionMultiDelivery.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionMultiDelivery *; unsigned int, unsigned int)
bool8 __thiscall SP::cSPMissionMultiDelivery::PickItemPlanets(SP::cSPMissionMultiDelivery *param_1, unsigned int param_2, unsigned int param_3)

{
  void *pvVar1;
  
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)SP::cMeshSimplifier::Simplify(param_1 << 5,"Graphics",0);
  }
  FUN_0047b290(&param_1,param_2,param_3,pvVar1);
  return pvVar1;
}
















