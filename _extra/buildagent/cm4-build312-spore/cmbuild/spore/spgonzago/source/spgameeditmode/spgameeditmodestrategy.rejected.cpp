// [PDB] SP::cGameEditModeStrategy::InitGonzagoSubsystem - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; void)
// [PDB] SP::cGameEditModeStrategy::InitGonzagoSubsystem - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; void)
int __cdecl __thiscall SP::cGameEditModeStrategy::InitGonzagoSubsystem(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((*(byte *)(param_1 + 0x18) & 4) != 0) {
      SP::cSPUISpace::HandleMessage((void *)(param_1 + 8),'\0');
    }
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 4))();
    }
    param_1 = param_1 + 0x20;
    param_3 = param_3 + 0x20;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cGameEditModeStrategy::Read - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameEditModeStrategy *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cGameEditModeStrategy::Read - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameEditModeStrategy *; SP::cIObjectDatabaseIStream *)
void __thiscall __thiscall SP::cGameEditModeStrategy::Read(void *this,float param_1,float param_2,float param_3,float param_4)

{
  int *piVar1;
  
  *(float *)((int)this + 0x6c) = param_3;
  *(float *)((int)this + 0x70) = param_4;
  piVar1 = FUN_008105b0((void *)((int)this + 0xc),*(int *)((int)this + 0x48),'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x70))(param_1 + param_3,param_2 + param_4);
    FUN_00828110((int)this);
  }
  return;
}

// [PDB] SP::cGameEditModeStrategy::Activate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameEditModeStrategy *; void)
// [PDB] SP::cGameEditModeStrategy::Activate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameEditModeStrategy *; void)
undefined4 * __cdecl __thiscall SP::cGameEditModeStrategy::Activate(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  puVar3 = param_1 + 7;
  do {
    *param_3 = *param_1;
    piVar1 = (int *)puVar3[-6];
    piVar2 = (int *)param_3[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      param_3[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_3 + 2,puVar3 + -5);
    param_1 = param_1 + 8;
    param_3[7] = *puVar3;
    param_3 = param_3 + 8;
    puVar3 = puVar3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
void __thiscall __thiscall SP::cGameEditModeStrategy::LoadScenario(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *this_00;
  undefined4 *puVar2;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      spstl::sp_fixed_vector_unsigned_char_136_::InitBuffer(puVar1,puVar1 + -8);
    }
    FUN_008285e0(param_1,*(undefined4 **)((int)this + 4) + -8,*(undefined4 **)((int)this + 4));
    FUN_008284a0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 5;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00828af7;
    }
  }
  local_8 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_4 << 5,&DAT_013f6b3c,0);
LAB_00828af7:
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_008284f0(puVar1,param_1,local_8);
  SP::cGameEditModeStrategy::InitGonzagoSubsystem((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    spstl::sp_fixed_vector_unsigned_char_136_::InitBuffer(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = FUN_008284f0(param_1,puVar1,this_00 + 8);
  SP::cGameEditModeStrategy::InitGonzagoSubsystem((int)param_1,(int)puVar1,(int)(this_00 + 8));
  if (*(int *)this != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)this);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 8;
  return;
}

// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
int __thiscall __thiscall SP::cGameEditModeStrategy::LoadScenario(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = (int)param_1 - *(int *)this >> 5;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 8;
    if (this_00 != (undefined4 *)0x0) {
      spstl::sp_fixed_vector_unsigned_char_136_::InitBuffer(this_00,param_2);
      return iVar1 * 0x20 + *(int *)this;
    }
  }
  else {
    SP::cGameEditModeStrategy::LoadScenario(this,param_1,param_2);
  }
  return iVar1 * 0x20 + *(int *)this;
}

// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
undefined4 __fastcall __thiscall SP::cGameEditModeStrategy::LoadScenario(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 in_EAX;
  undefined4 *puVar3;
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)(param_1 + 0xc),'\x01');
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    puVar2 = *(undefined4 **)(param_1 + 0x30);
    puVar3 = SP::cGameEditModeStrategy::Activate(puVar2,puVar2,puVar1);
    in_EAX = FUN_00828410((uint)puVar3,*(uint *)(param_1 + 0x30));
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + ((int)puVar2 - (int)puVar1 >> 5) * -0x20;
  }
  *(undefined1 *)(param_1 + 0x44) = 0;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
undefined4 * __thiscall __thiscall SP::cGameEditModeStrategy::LoadScenario(void *this,int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01419eb4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419ea4;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 **)((int)this + 0x10) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)();
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x4c))();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_00951d50();
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
      goto LAB_00828dab;
    }
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(0x5234b49);
LAB_00828dab:
  piVar1 = *(int **)((int)this + 0xc);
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

// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
undefined4 __cdecl __thiscall SP::cGameEditModeStrategy::LoadScenario(void *param_1,int *param_2,int *param_3)

{
  void *this;
  undefined4 *puVar1;
  int iVar2;
  
  SP::cCityVisualizer::OnTick((int)param_1);
  this = (void *)SP::cMeshSimplifier::Simplify(0x18,&DAT_013f6b3c,0);
  if (this == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = SP::cGameEditModeStrategy::LoadScenario(this,param_2,(undefined4 *)0x0);
  }
  *param_3 = (int)puVar1;
  (**(code **)*puVar1)();
  iVar2 = SP::cCityVisualizer::OnTick(param_1,*(int *)(*param_3 + 0xc));
  *(int *)(*param_3 + 0x14) = iVar2;
  return *(undefined4 *)(*param_3 + 0x14);
}

// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
// [PDB] SP::cGameEditModeStrategy::LoadScenario - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: near_c bool8 (unsigned int, bool8)
float10 __fastcall __thiscall SP::cGameEditModeStrategy::LoadScenario(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  void *this;
  float unaff_EBP;
  float fVar5;
  undefined4 *puVar6;
  float local_24 [2];
  float fStack_1c;
  float afStack_14 [2];
  float fStack_c;
  
  local_24[0] = 0.0;
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + (int)local_24[0] * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
        piVar2 = (int *)(**(code **)(*piVar1 + 0xc))(0xf15f4bd);
        if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar1 + 0x28))(), (uVar3 & 1) != 0)) {
          SP::GetRelationshipEvents(afStack_14,piVar1);
          uVar4 = (**(code **)(*piVar1 + 0x40))();
          puVar6 = (undefined4 *)0x0;
          this = (void *)SP::BehaviorRule::BehaviorRule('\x01');
          puVar6 = FUN_00894670(this,uVar4,puVar6);
          if (puVar6[0x95] != 2) {
            (**(code **)(*piVar1 + 4))();
            goto LAB_00829055;
          }
          puVar6[0x95] = 0;
          (**(code **)(*piVar2 + 0x20))(local_24,0,1);
          puVar6[0x95] = 2;
          if ((fStack_c - afStack_14[0] < fStack_1c - local_24[0]) &&
             (fVar5 = ((fStack_1c - local_24[0]) - (fStack_c - afStack_14[0])) + 8.0,
             unaff_EBP < fVar5)) {
            unaff_EBP = fVar5;
          }
        }
        (**(code **)(*piVar1 + 4))();
      }
LAB_00829055:
      local_24[0] = (float)((int)local_24[0] + 1);
    } while ((uint)local_24[0] < (uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2));
  }
  return (float10)0.0;
}

// [PDB] SP::cGameEditModeStrategy::HandleSimulationUpdate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; float, float)
// [PDB] SP::cGameEditModeStrategy::HandleSimulationUpdate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; float, float)
void __thiscall __thiscall SP::cGameEditModeStrategy::HandleSimulationUpdate(void *this,int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x28);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x28) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00829ad0((void *)((int)this + 0x14),param_2);
  piVar1 = *(int **)((int)this + 0x2c);
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)();
    }
    *(int **)((int)this + 0x2c) = param_3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
      *(undefined4 *)((int)this + 0x10) = param_4;
      return;
    }
    *(undefined4 *)((int)this + 0x10) = param_4;
    return;
  }
  *(undefined4 *)((int)this + 0x10) = param_4;
  return;
}

// [PDB] SP::cGameEditModeStrategy::HandleSimulationUpdate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; float, float)
// [PDB] SP::cGameEditModeStrategy::HandleSimulationUpdate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; float, float)
void __thiscall __thiscall SP::cGameEditModeStrategy::HandleSimulationUpdate(void *this,int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_1;
  piVar2 = *(int **)((int)this + 0x28);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x28) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  SP::cThumbnailManager::Shutdown((void *)((int)this + 0x14),*(int **)((int)this + 0x14),*(int **)((int)this + 0x18));
  piVar2 = param_2;
  param_1 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)();
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar1 < *(int **)((int)this + 0x1c)) {
    *(int **)((int)this + 0x18) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) goto LAB_00829ce2;
      (**(code **)*piVar2)();
    }
  }
  else {
    FUN_004b6000((void *)((int)this + 0x14),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
LAB_00829ce2:
  piVar1 = param_3;
  piVar2 = *(int **)((int)this + 0x2c);
  if (param_3 == piVar2) {
    *(undefined4 *)((int)this + 0x10) = param_4;
    return;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)*param_3)();
  }
  *(int **)((int)this + 0x2c) = piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
    *(undefined4 *)((int)this + 0x10) = param_4;
    return;
  }
  *(undefined4 *)((int)this + 0x10) = param_4;
  return;
}

// [PDB] SP::cGameEditModeStrategy::HandleSimulationUpdate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; float, float)
// [PDB] SP::cGameEditModeStrategy::HandleSimulationUpdate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; float, float)
void __fastcall __thiscall SP::cGameEditModeStrategy::HandleSimulationUpdate(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x10))();
    if (piVar1 != *(int **)(param_1 + 0x30)) {
      (**(code **)(*piVar1 + 0xdc))(*(undefined4 *)(param_1 + 0x28));
      (**(code **)(**(int **)(param_1 + 0x30) + 0xd8))(*(undefined4 *)(param_1 + 0x28));
      piVar1 = *(int **)(param_1 + 0x30);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x30) = 0;
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  SP::cThumbnailManager::Shutdown((void *)(param_1 + 0x14),*(int **)(param_1 + 0x14),*(int **)(param_1 + 0x18));
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
                    // WARNING: Could not recover jumptable at 0x00829dc2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))();
    return;
  }
  return;
}

// [PDB] SP::cGameEditModeStrategy::HandleSimulationUpdate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; float, float)
// [PDB] SP::cGameEditModeStrategy::HandleSimulationUpdate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; float, float)
undefined4 * __fastcall __thiscall SP::cGameEditModeStrategy::HandleSimulationUpdate(undefined4 *param_1)

{
  FUN_00980e30(param_1);
  *param_1 = &PTR_thunk_FUN_0083f5d0_01419ff8;
  param_1[1] = &PTR_LAB_01419fe0;
  param_1[3] = &PTR_FUN_01419fa4;
  param_1[0x18] = &PTR_LAB_01419f80;
  param_1[0x1e] = 0;
  return param_1;
}

// [PDB] SP::cGameEditModeStrategy::HandleSimulationUpdate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; float, float)
// [PDB] SP::cGameEditModeStrategy::HandleSimulationUpdate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; float, float)
void __thiscall __thiscall SP::cGameEditModeStrategy::HandleSimulationUpdate(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0141a08c;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cGameEditModeStrategy::HandleSimulationUpdate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; float, float)
// [PDB] SP::cGameEditModeStrategy::HandleSimulationUpdate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; float, float)
undefined4 * __thiscall __thiscall SP::cGameEditModeStrategy::HandleSimulationUpdate(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01419ff8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419fe0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_01419fa4;
  *(undefined ***)((int)this + 0x60) = &PTR_LAB_01419f80;
  SP::cTribeGameBehaviorParty::PreAction(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cGameEditModeStrategy::HandleSimulationUpdate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; float, float)
// [PDB] SP::cGameEditModeStrategy::HandleSimulationUpdate - see headers/SP/cGameEditModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditModeStrategy *; float, float)
undefined4 * __fastcall __thiscall SP::cGameEditModeStrategy::HandleSimulationUpdate(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a0f4;
  param_1[1] = &PTR_LAB_0141a0e4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar2);
  }
  piVar1 = (int *)param_1[3];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    param_1[3] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  return param_1;
}

