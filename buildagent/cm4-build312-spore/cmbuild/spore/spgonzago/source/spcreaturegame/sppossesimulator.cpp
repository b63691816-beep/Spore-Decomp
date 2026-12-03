


// [PDB] SP::cPosseSimulator::ProcessAvatarStimulus - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cPosseSimulator *; uint64)
// [PDB] SP::cPosseSimulator::ProcessAvatarStimulus - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cPosseSimulator *; uint64)
void __cdecl __thiscall SP::cPosseSimulator::ProcessAvatarStimulus(SP::cPosseSimulator *param_1, uint64 param_2)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  uint *puVar2;
  
  if (((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) && ((param_1[0x1a] & 0x400U) == 0)) {
    SP::cAppModeSpace::PostGameModeTransition(param_1);
    if (((param_1[0x1a] & 0x1000U) != 0) && (param_1[0x8c] != 0)) {
      SP::cSPDramaManager::OnTick((int)param_1,"MNG features are not allowed in a PNG datastream");
      param_1[0x8c] = 0;
    }
    SP::WriteTypedValueT_enum_SP::cSPBadgeManager::eBadgeEventType(param_1,*param_2,param_2[1],(uint)*(byte *)(param_2 + 6),
                 (uint)*(byte *)((int)param_2 + 0x19),(uint)*(byte *)((int)param_2 + 0x1a),
                 (uint)*(byte *)((int)param_2 + 0x1b),(uint)*(byte *)(param_2 + 7));
    if ((*(byte *)(param_2 + 2) & 1) != 0) {
      FUN_00879440(param_1,SUB84((double)(float)param_2[10],0),
                   (int)((ulonglong)(double)(float)param_2[10] >> 0x20));
    }
    if ((param_2[2] & 0x800U) != 0) {
      FUN_00879520(param_1,(uint)*(byte *)(param_2 + 0xb));
    }
    if ((param_2[2] & 0x1000U) != 0) {
      FUN_008795d0(param_1,(uint *)param_2[0x31],0,(undefined1 *)param_2[0x32],param_2[0x33]);
    }
    if ((*(byte *)(param_2 + 2) & 2) != 0) {
      FUN_00879920(param_1,(byte *)(param_2 + 0x11),(uint)*(byte *)((int)param_2 + 0x19));
    }
    if ((*(byte *)(param_2 + 2) & 4) != 0) {
      FUN_00879a00(param_1,(double)(float)param_2[0x20],(double)(float)param_2[0x21],
                   (double)(float)param_2[0x22],(double)(float)param_2[0x23],
                   (double)(float)param_2[0x24],(double)(float)param_2[0x25],
                   (double)(float)param_2[0x26],(double)(float)param_2[0x27]);
    }
    if ((param_2[0x30] != 0) &&
       (puVar2 = (uint *)param_2[0x2f], puVar2 < puVar2 + param_2[0x30] * 5)) {
      do {
        uVar1 = SP::cBabyGameEvent::TriggerEvent((int)param_1,(int *)puVar2);
        if (((CONCAT31(extraout_var,uVar1) != 1) &&
            (((byte)puVar2[4] != 0 && (((byte)puVar2[4] & 6) == 0)))) &&
           (((*puVar2 & 0x20000000) != 0 ||
            ((CONCAT31(extraout_var,uVar1) == 3 || ((param_1[0x1b] & 0x10000U) != 0)))))) {
          FUN_00878e00(param_1,puVar2,(uint *)puVar2[2],puVar2[3]);
        }
        puVar2 = puVar2 + 5;
      } while (puVar2 < (uint *)(param_2[0x2f] + param_2[0x30] * 0x14));
    }
    param_1[0x1a] = param_1[0x1a] | 0x400;
  }
  return;
}




// [PDB] eastl::make_heap<SP::cPosseSimulator::cPosseSlot * *,bool (__cdecl*)(SP::cPosseSimulator::cPosseSlot *,SP::cPosseSimulator::cPosseSlot *)>
// [PDB] authentic signature: near_c void (SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *, bool8 (__near_c *)(SP::cPosseSimulator::cPosseSlot *, SP::cPosseSimulator::cPosseSlot *))
// [PDB] eastl::make_heap<SP::cPosseSimulator::cPosseSlot * *,bool (__cdecl*)(SP::cPosseSimulator::cPosseSlot *,SP::cPosseSimulator::cPosseSlot *)>
// [PDB] authentic signature: near_c void (SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *, bool8 (__near_c *)(SP::cPosseSimulator::cPosseSlot *, SP::cPosseSimulator::cPosseSlot *))
void __cdecl eastl::make_heap_SP::cPosseSimulator::cPosseSlot_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_40 [16];
  
  SP::ReadSTLMapT_eastl::vector_map_unsigned_int_EA::AutoRefCount_SP::cGameData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_EA::AutoRefCount_SP::cGameData_eastl::allocator_unsigned_int((int)(param_1 + 0x1d));
  FUN_0086d850((int)param_1,(void *)param_1[0x2b]);
  FUN_0086d850((int)param_1,(void *)param_1[0x3b]);
  FUN_0086d850((int)param_1,(void *)param_1[0x3a]);
  FUN_0086d850((int)param_1,(void *)param_1[0x3c]);
  FUN_0086d850((int)param_1,(void *)param_1[0x3d]);
  FUN_0086d850((int)param_1,(void *)param_1[0x3e]);
  FUN_0086d850((int)param_1,(void *)param_1[0x3f]);
  FUN_0086d850((int)param_1,(void *)param_1[0x84]);
  FUN_0086d850((int)param_1,(void *)param_1[0x7f]);
  FUN_0086d850((int)param_1,(void *)param_1[0x80]);
  FUN_0086d850((int)param_1,(void *)param_1[0x81]);
  FUN_0086d850((int)param_1,(void *)param_1[0x82]);
  FUN_0086d850((int)param_1,(void *)param_1[0x83]);
  uVar1 = param_1[0x93];
  uVar2 = param_1[0x12];
  puVar6 = param_1;
  puVar7 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar3 = param_1[0x10];
  uVar4 = param_1[0x11];
  memset(param_1,0,0x280);
  param_1[0x10] = uVar3;
  param_1[0x11] = uVar4;
  param_1[0x12] = uVar2;
  param_1[0x93] = uVar1;
  puVar6 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *param_1 = *puVar6;
    puVar6 = puVar6 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


// [PDB] SP::cPosseSimulator::AddPosseMember - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPosseSimulator *; SP::cSPCreatureAnimal *)
// [PDB] SP::cPosseSimulator::AddPosseMember - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPosseSimulator *; SP::cSPCreatureAnimal *)
bool8 __cdecl __thiscall SP::cPosseSimulator::AddPosseMember(SP::cPosseSimulator *param_1, SP::cSPCreatureAnimal *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  piVar1 = param_1;
  if ((param_1 != (int *)0x0) && (piVar2 = (int *)SP::cAppModeSpace::LoadStateMachine((int)param_1), 0 < (int)piVar2)) {
    uVar3 = param_1[0x33];
    param_1 = piVar2;
    do {
      uVar4 = 0;
      puVar5 = param_2;
      if (uVar3 != 0) {
        do {
          FUN_0086cc40(piVar1,(void *)*puVar5);
          uVar3 = piVar1[0x33];
          uVar4 = uVar4 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar4 < uVar3);
      }
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  return;
}




// [PDB] SP::cPosseSimulator::AddPosseMember - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPosseSimulator *; SP::cSPCreatureAnimal *)
// [PDB] SP::cPosseSimulator::AddPosseMember - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPosseSimulator *; SP::cSPCreatureAnimal *)
bool8 __cdecl __thiscall SP::cPosseSimulator::AddPosseMember(SP::cPosseSimulator *param_1, SP::cSPCreatureAnimal *param_2)

{
  void *pvVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  puVar2 = (undefined *)0x0;
  uVar3 = 0;
  if (param_1 != (int *)0x0) {
    puVar4 = (undefined4 *)*param_1;
    puVar2 = (undefined *)puVar4[0x93];
    uVar3 = puVar4[0x91];
  }
  if ((param_2 != (undefined4 *)0x0) && (pvVar1 = (void *)*param_2, pvVar1 != (void *)0x0)) {
    if ((puVar4 != (undefined4 *)0x0) &&
       (FUN_0086aaa0((int)puVar4,(int)pvVar1,0x7fff,-1), puVar4[0x88] != 0)) {
      FUN_0086d850((int)puVar4,(void *)puVar4[0x89]);
      puVar4[0x89] = 0;
      puVar4[0x88] = 0;
    }
    eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(pvVar1,puVar2,uVar3);
    *param_2 = 0;
  }
  if (puVar4 != (undefined4 *)0x0) {
    eastl::make_heap_SP::cPosseSimulator::cPosseSlot_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(puVar4);
    eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(puVar4,puVar2,uVar3);
    *param_1 = 0;
  }
  return;
}




// [PDB] eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator> *; SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *)
// [PDB] eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator> *; SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *)
void __cdecl eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator> *param_1, SP::cPosseSimulator::cPosseSlot * *param_2, SP::cPosseSimulator::cPosseSlot * *param_3)

{
  undefined1 local_280 [580];
  undefined4 local_3c;
  
  if (param_1 != (void *)0x0) {
    if (param_2 != (undefined *)0x0) {
      local_3c = param_3;
      (*(code *)param_2)(local_280);
      return;
    }
    free(param_1);
  }
  return;
}


// [PDB] eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator> *; SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *)
// [PDB] eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator> *; SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *)
void __cdecl eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(undefined4 param_1,void *param_2,void *param_3,size_t param_4)

{
  memcpy(param_2,param_3,param_4);
  return;
}


// [PDB] eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator> *; SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *)
// [PDB] eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator> *; SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *)
void __cdecl eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(undefined4 param_1,void *param_2,int param_3,size_t param_4)

{
  memset(param_2,param_3,param_4);
  return;
}


// [PDB] eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator> *; SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *)
// [PDB] eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator> *; SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *)
void __cdecl eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x244) = param_2;
    *(undefined4 *)(param_1 + 0x248) = param_3;
    *(undefined4 *)(param_1 + 0x24c) = param_4;
  }
  return;
}


// [PDB] eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator> *; SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *)
// [PDB] eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cPosseSimulator__cPosseSlot___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cPosseSimulator::cPosseSlot *,eastl::sp_vector_allocator> *; SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *)
void __cdecl eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(void *param_1)

{
  if (param_1 != (void *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0086d7dc. Too many branches
                    // WARNING: Treating indirect jump as call
    free(param_1);
    return;
  }
  return;
}


// [PDB] eastl::quick_sort_impl<SP::cPosseSimulator::cPosseSlot * *,int,bool (__cdecl*)(SP::cPosseSimulator::cPosseSlot *,SP::cPosseSimulator::cPosseSlot *)>
// [PDB] authentic signature: near_c void (SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *, int, bool8 (__near_c *)(SP::cPosseSimulator::cPosseSlot *, SP::cPosseSimulator::cPosseSlot *))
// [PDB] eastl::quick_sort_impl<SP::cPosseSimulator::cPosseSlot * *,int,bool (__cdecl*)(SP::cPosseSimulator::cPosseSlot *,SP::cPosseSimulator::cPosseSlot *)>
// [PDB] authentic signature: near_c void (SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *, int, bool8 (__near_c *)(SP::cPosseSimulator::cPosseSlot *, SP::cPosseSimulator::cPosseSlot *))
void __cdecl eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(int *param_1)

{
  if ((code *)param_1[0x14] != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0086d8bf. Too many branches
                    // WARNING: Treating indirect jump as call
    (*(code *)param_1[0x14])();
    return;
  }
  SP::cSPDramaManager::OnTick(param_1,"Call to NULL read function");
  return;
}


// [PDB] eastl::quick_sort_impl<SP::cPosseSimulator::cPosseSlot * *,int,bool (__cdecl*)(SP::cPosseSimulator::cPosseSlot *,SP::cPosseSimulator::cPosseSlot *)>
// [PDB] authentic signature: near_c void (SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *, int, bool8 (__near_c *)(SP::cPosseSimulator::cPosseSlot *, SP::cPosseSimulator::cPosseSlot *))
// [PDB] eastl::quick_sort_impl<SP::cPosseSimulator::cPosseSlot * *,int,bool (__cdecl*)(SP::cPosseSimulator::cPosseSlot *,SP::cPosseSimulator::cPosseSlot *)>
// [PDB] authentic signature: near_c void (SP::cPosseSimulator::cPosseSlot * *, SP::cPosseSimulator::cPosseSlot * *, int, bool8 (__near_c *)(SP::cPosseSimulator::cPosseSlot *, SP::cPosseSimulator::cPosseSlot *))
void __cdecl eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(int *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  
  if (param_1 != (int *)0x0) {
    sVar1 = fread(param_2,1,param_3,(FILE *)param_1[0x15]);
    if (sVar1 != param_3) {
      SP::cSPDramaManager::OnTick(param_1,"Read Error");
    }
  }
  return;
}








// [PDB] SP::cPosseSimulator::GetPossePosition - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall SP::cPosseSimulator::cPosseSlot * (this: SP::cPosseSimulator *; SP::cSPCreatureAnimal *, cSPVector3 *)
// [PDB] SP::cPosseSimulator::GetPossePosition - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall SP::cPosseSimulator::cPosseSlot * (this: SP::cPosseSimulator *; SP::cSPCreatureAnimal *, cSPVector3 *)
SP::cPosseSimulator::cPosseSlot * __cdecl __thiscall SP::cPosseSimulator::GetPossePosition(SP::cPosseSimulator *param_1, SP::cSPCreatureAnimal *param_2, cSPVector3 *param_3)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  byte *in_EAX;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int local_10 [4];
  
  bVar2 = *(byte *)(param_1 + 2);
  if (bVar2 != 3) {
    iVar10 = *param_1;
    if ((bVar2 & 2) == 0) {
      local_10[0] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[3];
      uVar4 = 1;
    }
    else {
      uVar4 = (uint)*(byte *)((int)param_1 + 9);
      local_10[0] = uVar4 - *param_3;
      local_10[1] = uVar4 - param_3[1];
      local_10[2] = uVar4 - param_3[2];
      uVar4 = 3;
    }
    bVar1 = false;
    if ((bVar2 & 4) != 0) {
      local_10[uVar4] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[4];
      uVar4 = uVar4 + 1;
    }
    in_EAX = (byte *)0x0;
    if (uVar4 != 0) {
      do {
        if (local_10[(int)in_EAX] < 1) {
          local_10[(int)in_EAX] = 0;
        }
        else {
          bVar1 = true;
        }
        in_EAX = in_EAX + 1;
      } while ((int)in_EAX < (int)uVar4);
      if (bVar1) {
        bVar2 = *(byte *)((int)param_1 + 9);
        in_EAX = (byte *)(bVar2 - 2);
        if (in_EAX < &DAT_0000000f) {
          in_EAX = (byte *)(uint)*(byte *)((int)&PTR_caseD_3_0086de50 + bVar2 + 2);
          switch(bVar2) {
          case 2:
            iVar10 = param_1[1];
            in_EAX = param_2;
            if (iVar10 != 0) {
              do {
                *param_2 = *param_2 >> 1 & 0x55;
                param_2 = param_2 + 1;
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
              return param_2;
            }
            break;
          case 4:
            iVar10 = param_1[1];
            bVar6 = (byte)local_10[0];
            uVar4 = 0xf0 >> (bVar6 & 0x1f) & 0xfffffff0;
            bVar2 = (byte)uVar4 | (byte)(0xf >> (bVar6 & 0x1f));
            in_EAX = (byte *)CONCAT31((int3)(uVar4 >> 8),bVar2);
            if (iVar10 != 0) {
              do {
                iVar10 = iVar10 + -1;
                *param_2 = *param_2 >> (bVar6 & 0x1f) & bVar2;
                param_2 = param_2 + 1;
              } while (iVar10 != 0);
              return in_EAX;
            }
            break;
          case 8:
            uVar9 = iVar10 * uVar4;
            uVar8 = 0;
            if (uVar9 != 0) {
              do {
                pbVar5 = (byte *)(uVar8 / uVar4);
                uVar7 = uVar8 % uVar4;
                uVar8 = uVar8 + 1;
                *param_2 = *param_2 >> (*(byte *)(local_10 + uVar7) & 0x1f);
                param_2 = param_2 + 1;
              } while (uVar8 < uVar9);
              return pbVar5;
            }
            break;
          case 0x10:
            uVar9 = iVar10 * uVar4;
            uVar8 = 0;
            if (uVar9 != 0) {
              do {
                uVar7 = uVar8 % uVar4;
                uVar8 = uVar8 + 1;
                uVar3 = (ushort)((ushort)*param_2 * 0x100 + (ushort)param_2[1]) >>
                        ((byte)(short)local_10[uVar7] & 0x1f);
                *param_2 = (byte)(uVar3 >> 8);
                param_2[1] = (byte)uVar3;
                in_EAX = (byte *)(uint)uVar3;
                param_2 = param_2 + 2;
              } while (uVar8 < uVar9);
            }
          }
        }
      }
    }
  }
  return in_EAX;
}













