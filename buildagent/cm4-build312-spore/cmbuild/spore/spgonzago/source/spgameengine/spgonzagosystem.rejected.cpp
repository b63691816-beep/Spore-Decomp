// [PDB] SP::cGonzagoSystem::Read - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cGonzagoSystem::Read - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; SP::cIObjectDatabaseIStream *)
float10 __fastcall __thiscall SP::cGonzagoSystem::Read(int param_1)

{
  float10 fVar1;
  undefined1 local_18 [24];
  
  FUN_004ad550(*(void **)(*(int *)(param_1 + 0xb8) + 0x28),local_18,'\x01');
  fVar1 = FUN_004adb40(*(int *)(*(int *)(param_1 + 0xb8) + 0x28));
  return fVar1 * (float10)0.95;
}

// [PDB] SP::cGonzagoSystem::Read - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cGonzagoSystem::Read - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; SP::cIObjectDatabaseIStream *)
void __fastcall __thiscall SP::cGonzagoSystem::Read(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  void *this;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_24;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c [3];
  
  iVar3 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2;
  local_24 = 0;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x2c) + local_24 * 4);
      iVar5 = *(int *)(*piVar1 + 0x3e0);
      iVar9 = *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2;
      iVar8 = 0;
      if (0 < iVar9) {
        do {
          piVar2 = *(int **)(*(int *)(param_1 + 0x40) + iVar8 * 4);
          if (iVar5 == *piVar2) {
            pfVar4 = EA::COM::interface_cast_SP::cGameData_SP::cCombatant(local_c,(float *)(piVar1 + 7));
            piVar2[7] = (int)*pfVar4;
            piVar2[8] = (int)pfVar4[1];
            piVar2[9] = (int)pfVar4[2];
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar9);
      }
      piVar2 = (int *)piVar1[1];
      if ((((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (*(int *)(*piVar2 + 0x3e0) != 0)) &&
         (((this = *(void **)(param_1 + 0x28), this != (void *)0x0 ||
           (this = *(void **)(param_1 + 0x24), this != (void *)0x0)) &&
          (iVar5 = SP::StartVignette(this,*(int *)(*piVar2 + 0x3e0)), iVar5 != 0)))) {
        EA::COM::interface_cast_SP::cGameData_SP::cCombatant(&local_18,(float *)(piVar1 + 7));
        uVar6 = *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2;
        uVar7 = 0;
        if (uVar6 != 0) {
          do {
            iVar8 = *(int *)(*(int *)(iVar5 + 8) + uVar7 * 4);
            *(float *)(iVar8 + 0x1c) = local_18;
            *(undefined4 *)(iVar8 + 0x20) = local_14;
            uVar7 = uVar7 + 1;
            *(undefined4 *)(iVar8 + 0x24) = local_10;
          } while (uVar7 < uVar6);
        }
      }
      local_24 = local_24 + 1;
    } while (local_24 < iVar3);
  }
  return;
}

// [PDB] SP::cGonzagoSystem::Read - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cGonzagoSystem::Read - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; SP::cIObjectDatabaseIStream *)
void __fastcall __thiscall SP::cGonzagoSystem::Read(int param_1)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar4 = 0;
    iVar5 = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90) >> 2;
    if (0 < iVar5) {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0x90) + iVar4 * 4);
        piVar2 = (int *)piVar1[1];
        if ((piVar2 != (int *)0x0) &&
           (pvVar3 = (void *)SP::StartVignette(*(void **)(param_1 + 0x24),*(int *)(*piVar2 + 0x3e0)),
           pvVar3 != (void *)0x0)) {
          FUN_00487290(pvVar3,piVar1);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
    iVar5 = 0;
    iVar4 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4) >> 2;
    if (0 < iVar4) {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0xa4) + iVar5 * 4);
        piVar2 = (int *)piVar1[1];
        if ((piVar2 != (int *)0x0) &&
           (pvVar3 = (void *)SP::StartVignette(*(void **)(param_1 + 0x20),*(int *)(*piVar2 + 0x3e0)),
           pvVar3 != (void *)0x0)) {
          FUN_00487290(pvVar3,piVar1);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
  }
  return;
}

// [PDB] SP::Audio::cNPCCityMusicManager::Write - see headers/SP/Audio/cNPCCityMusicManager.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::Audio::cNPCCityMusicManager *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::Audio::cNPCCityMusicManager::Write - see headers/SP/Audio/cNPCCityMusicManager.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::Audio::cNPCCityMusicManager *; SP::cIObjectDatabaseOStream *)
void __thiscall __thiscall SP::Audio::cNPCCityMusicManager::Write(void *this,float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)((int)this + 4) - param_2;
  fVar2 = *(float *)((int)this + 8) - param_3;
  fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 +
               (*(float *)this - param_1) * (*(float *)this - param_1));
  if ((*(char *)((int)this + 0x18) == '\0') || (fVar1 < *(float *)((int)this + 0x28))) {
    *(float *)((int)this + 0x1c) = param_1;
    *(float *)((int)this + 0x20) = param_2;
    *(undefined1 *)((int)this + 0x18) = 1;
    *(float *)((int)this + 0x28) = fVar1;
    *(float *)((int)this + 0x24) = param_3;
  }
  return;
}

// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::cGonzagoSystemCommand::Execute(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_3[3];
  fVar5 = *param_2;
  if (0.0 < param_2[1] * fVar2 + param_2[3] * fVar4 + param_2[2] * fVar3 + fVar5 * fVar1) {
    fVar6 = param_2[3];
    fVar7 = param_2[1];
    fVar8 = param_2[2];
    *param_1 = fVar5 + (fVar1 - fVar5) * param_4;
    param_1[1] = fVar7 + (fVar2 - fVar7) * param_4;
    param_1[2] = fVar8 + (fVar3 - fVar8) * param_4;
    param_1[3] = fVar6 + (fVar4 - fVar6) * param_4;
    return;
  }
  fVar6 = param_2[1];
  fVar7 = param_2[2];
  fVar9 = -param_4;
  fVar8 = param_2[3];
  *param_1 = fVar5 + (fVar5 + fVar1) * fVar9;
  param_1[2] = fVar7 + (fVar7 + fVar3) * fVar9;
  param_1[1] = fVar6 + (fVar6 + fVar2) * fVar9;
  param_1[3] = fVar8 + (fVar8 + fVar4) * fVar9;
  return;
}

// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
undefined4 __thiscall __thiscall SP::cGonzagoSystemCommand::Execute(void *this,undefined4 param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  void *this_00;
  int iVar4;
  undefined4 *puVar5;
  int *this_01;
  undefined4 uVar6;
  undefined4 uStack_68;
  undefined4 uVar7;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24 [9];
  
  if ((*(char *)((int)this + 0xe6) != '\0') && (*(int *)((int)this + 0x1c) != 0)) {
    iVar4 = *(int *)((int)this + 0x1c);
    fVar1 = *(float *)((int)this + 100);
    fVar2 = *(float *)((int)this + 0x60);
    fVar3 = *(float *)((int)this + 0x5c);
    local_30 = *(float *)(iVar4 + 0x48) +
               *(float *)(iVar4 + 0x6c) * fVar2 + *(float *)(iVar4 + 0x78) * fVar1 +
               fVar3 * *(float *)(iVar4 + 0x60);
    local_2c = *(float *)(iVar4 + 0x4c) +
               *(float *)(iVar4 + 100) * fVar3 + *(float *)(iVar4 + 0x70) * fVar2 +
               *(float *)(iVar4 + 0x7c) * fVar1;
    local_28 = *(float *)(iVar4 + 0x50) +
               *(float *)(iVar4 + 0x68) * fVar3 + *(float *)(iVar4 + 0x74) * fVar2 +
               *(float *)(iVar4 + 0x80) * fVar1;
    SP::cCinematicManager::HandleMessage(&local_30,&local_34,&local_38);
    if ((*(char *)((int)this + 0x80) != '\0') &&
       (20.0 < SQRT((local_38 - param_3) * (local_38 - param_3) +
                    (local_34 - param_2) * (local_34 - param_2)))) {
      iVar4 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      (**(code **)(*(int *)(iVar4 + 8) + 0x10))();
    }
  }
  SP::Havok::DrawHavokDebug(local_24,(float *)((int)this + 0xa8));
  FUN_0041cb40(&uStack_68,local_24);
  FUN_0049fbd0(*(void **)((int)this + 0x1c));
  iVar4 = FUN_00401050();
  EA::Allocator::FixedAllocatorBase::Malloc(iVar4);
  iVar4 = FUN_00401050();
  EA::Allocator::FixedAllocatorBase::Malloc(iVar4);
  if (*(char *)((int)this + 4) != '\0') {
    if (*(int *)((int)this + 0x24) == 0) {
      if (*(int *)(*(int *)((int)this + 0x1c) + 0x33c) == 0) goto LAB_005b2123;
      puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
      if (puVar5 == (undefined4 *)0x0) {
        this_01 = (int *)0x0;
      }
      else {
        this_01 = (int *)FUN_0059d960(puVar5);
        if (this_01 != (int *)0x0) {
          (**(code **)(*this_01 + 4))();
        }
      }
      iVar4 = *(int *)((int)this + 0x1c);
      if (iVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(iVar4 + 0x28);
      }
      uVar7 = 0x8e04ce1a;
    }
    else if (*(int *)(*(int *)((int)this + 0x1c) + 0x33c) == 0) {
      puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
      if (puVar5 == (undefined4 *)0x0) {
        this_01 = (int *)0x0;
      }
      else {
        this_01 = (int *)FUN_0059d960(puVar5);
        if (this_01 != (int *)0x0) {
          (**(code **)(*this_01 + 4))();
        }
      }
      iVar4 = *(int *)((int)this + 0x1c);
      if (iVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(iVar4 + 0x28);
      }
      uVar7 = 0x428e920;
    }
    else {
      puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
      if (puVar5 == (undefined4 *)0x0) {
        this_01 = (int *)0x0;
      }
      else {
        this_01 = (int *)FUN_0059d960(puVar5);
        if (this_01 != (int *)0x0) {
          (**(code **)(*this_01 + 4))();
        }
      }
      iVar4 = *(int *)((int)this + 0x1c);
      if (iVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(iVar4 + 0x28);
      }
      uVar7 = 0xda95baa5;
    }
    uStack_68 = 0x5b2116;
    eastl::rbtree_int_int_eastl::less_int_eastl::fixed_node_pool_20_32_4_0_1_eastl::use_self_int_0_1_::_rbtree_int_int_eastl::less_int_eastl::fixed_node_pool_20_32_4_0_1_eastl::use_self_int_0_1(this_01,uVar7,iVar4,uVar6,0,0,0,0,0xffffffff,0x3f800000);
    if (this_01 != (int *)0x0) {
      (**(code **)(*this_01 + 8))();
    }
  }
LAB_005b2123:
  this_00 = *(void **)(*(int *)((int)this + 0x1c) + 0x33c);
  if (this_00 != (void *)0x0) {
    FUN_0043a5e0(this_00,*(undefined4 *)((int)this + 0x84),1,'\0','\x01');
    iVar4 = *(int *)((int)this + 0x1c);
    FUN_00438270(*(void **)((int)this + 0x1c),*(undefined4 *)(iVar4 + 0x6c),
                 *(undefined4 *)(iVar4 + 0x70),*(undefined4 *)(iVar4 + 0x74));
  }
  uVar6 = eastl::ListNode_SP::cCityIntroAnimInfo_::_scalar_deleting_destructor(*(int *)((int)this + 0x1c));
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}

// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
float * __cdecl __thiscall SP::cGonzagoSystemCommand::Execute(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float local_10 [4];
  
  pfVar4 = (float *)SP::cGonzagoSystemCommand::Execute(local_10,param_2,param_3,param_4);
  fVar1 = *pfVar4;
  fVar3 = 1.0 / SQRT(fVar1 * fVar1 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] +
                     pfVar4[3] * pfVar4[3]);
  fVar2 = pfVar4[1];
  *param_1 = fVar1 * fVar3;
  param_1[1] = fVar2 * fVar3;
  param_1[2] = fVar3 * pfVar4[2];
  param_1[3] = fVar3 * pfVar4[3];
  return param_1;
}

// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
undefined4 * __fastcall __thiscall SP::cGonzagoSystemCommand::Execute(undefined4 *param_1)

{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f74dc;
  param_1[5] = &PTR_LAB_013f74cc;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 1;
  param_1[0x14] = DAT_015e9974;
  param_1[0x15] = DAT_015e9978;
  param_1[0x16] = DAT_015e997c;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0xe5) = 0;
  *(undefined1 *)((int)param_1 + 0xe7) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 1;
  param_1[0x1f] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0x81) = 1;
  return param_1;
}

// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::cGonzagoSystemCommand::Execute(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_013f74dc;
  param_1[5] = &PTR_LAB_013f74cc;
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  SP::DrawBehaviorInfo(param_1 + 10);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[5] = &PTR_FUN_013ec458;
  return;
}

// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
float * __cdecl __thiscall SP::cGonzagoSystemCommand::Execute(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = param_3[1];
  local_14 = param_2[3];
  local_18 = param_2[2];
  local_1c = param_2[1];
  fVar2 = *param_3;
  local_20 = *param_2;
  fVar3 = param_3[2];
  fVar4 = param_3[3];
  param_2 = (float *)(local_14 * fVar4 + local_18 * fVar3 + local_1c * fVar1 + fVar2 * local_20);
  local_c = fVar1;
  if ((float)param_2 < 0.0) {
    local_20 = -local_20;
    local_1c = -local_1c;
    local_18 = -local_18;
    local_14 = -local_14;
    param_2 = (float *)-(float)param_2;
    local_10 = local_20;
    local_c = local_1c;
    local_8 = local_18;
    local_4 = local_14;
  }
  fVar7 = (float10)fcos((float10)_DAT_01512690);
  if (fVar7 < (float10)(float)param_2) {
    SP::cGonzagoSystemCommand::Execute(param_1,&local_20,param_3,param_4);
    return param_1;
  }
  fVar7 = (float10)_CIacos();
  fVar8 = (float10)fsin(fVar7);
  fVar8 = (float10)1 / fVar8;
  fVar9 = (float10)fsin(((float10)1 - (float10)param_4) * fVar7);
  fVar5 = (float)(fVar9 * fVar8);
  fVar7 = (float10)fsin((float10)param_4 * fVar7);
  fVar6 = (float)(fVar7 * fVar8);
  *param_1 = fVar2 * fVar6 + fVar5 * local_20;
  param_1[1] = fVar1 * fVar6 + local_1c * fVar5;
  param_1[2] = fVar3 * fVar6 + local_18 * fVar5;
  param_1[3] = fVar4 * fVar6 + local_14 * fVar5;
  return param_1;
}

// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
// [PDB] SP::cGonzagoSystemCommand::Execute - see headers/SP/cGonzagoSystemCommand.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSystemCommand *; EA::ArgScript::cArguments *)
float * __cdecl __thiscall SP::cGonzagoSystemCommand::Execute(float *param_1,float *param_2,float *param_3,float param_4)

{
  float *pfVar1;
  float local_10 [4];
  
  pfVar1 = SP::cGonzagoSystemCommand::Execute(local_10,param_2,param_3,param_4);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  param_1[3] = pfVar1[3];
  return param_1;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
undefined4 * __fastcall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(undefined4 *param_1)

{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f757c;
  param_1[5] = &PTR_LAB_013f756c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
undefined4 __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(void *this,undefined4 param_1,float param_2,float param_3)

{
  int *piVar1;
  int *this_00;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  void *this_01;
  void *pvVar7;
  undefined4 uVar8;
  uint uVar9;
  float fVar10;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  int *local_30;
  void *local_2c;
  int local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float afStack_c [3];
  
  pvVar7 = *(void **)(*(int *)((int)this + 0x1c) + 0x28);
  piVar1 = (int *)((int)this + 0x1c);
  this_00 = (int *)((int)this + 0x24);
  local_2c = this;
  SP::DrawBehaviorInfo(this_00,*(int **)((int)this + 0x24),*(int **)((int)this + 0x28));
  uVar2 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization((int)pvVar7);
  *(undefined1 *)((int)this + 0x46) = uVar2;
  if (*(char *)((int)this + 0x45) == '\0') {
    FUN_0048c790(*piVar1,this_00,'\0');
    piVar5 = *(int **)(*piVar1 + 0x3e0);
    if (piVar5 != (int *)0x0) {
      FUN_0048c790((int)piVar5,this_00,'\0');
      local_30 = piVar5;
      (**(code **)(*piVar5 + 4))();
      piVar6 = *(int **)((int)this + 0x28);
      if (piVar6 < *(int **)((int)this + 0x2c)) {
        *(int **)((int)this + 0x28) = piVar6 + 1;
        if (piVar6 != (int *)0x0) {
          *piVar6 = (int)piVar5;
          (**(code **)(*piVar5 + 4))();
        }
      }
      else {
        FUN_00454ee0(this_00,piVar6,(int *)&local_30);
        piVar5 = local_30;
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))();
      }
    }
  }
  else {
    uVar9 = 0;
    local_28 = SP::CommWindowDebugDraw((int)pvVar7);
    if (0 < local_28) {
      do {
        iVar4 = SP::CommWindowDebugDraw(pvVar7,uVar9);
        if (*(int *)(iVar4 + 0x33c) == 0) {
          cVar3 = '\0';
          piVar5 = this_00;
          iVar4 = SP::CommWindowDebugDraw(pvVar7,uVar9);
          FUN_0048c790(iVar4,piVar5,cVar3);
          piVar5 = (int *)SP::CommWindowDebugDraw(pvVar7,uVar9);
          local_30 = piVar5;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))();
          }
          piVar6 = *(int **)((int)this + 0x28);
          if (piVar6 < *(int **)((int)this + 0x2c)) {
            *(int **)((int)this + 0x28) = piVar6 + 1;
            if (piVar6 != (int *)0x0) {
              *piVar6 = (int)piVar5;
              if (piVar5 == (int *)0x0) goto LAB_005b4cca;
              (**(code **)(*piVar5 + 4))();
            }
          }
          else {
            FUN_00454ee0(this_00,piVar6,(int *)&local_30);
            piVar5 = local_30;
          }
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 8))();
          }
        }
LAB_005b4cca:
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < local_28);
    }
  }
  piVar5 = *(int **)((int)local_2c + 0x28);
  piVar6 = (int *)*this_00;
  if (piVar6 != piVar5) {
    do {
      if (*piVar6 == *piVar1) {
        if (piVar6 != piVar5) {
          uStack_58 = 0x5b4d7d;
          piVar6 = eastl::vector_SP::cGonzagoSimulator_eastl::sp_vector_allocator_::push_back(piVar6 + 1,piVar5,piVar6,piVar1);
        }
        break;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != piVar5);
  }
  SP::DrawBehaviorInfo(this_00,piVar6,piVar5);
  FUN_004961d0(*piVar1,this_00);
  piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
  pfVar13 = afStack_c;
  pfVar12 = &fStack_18;
  uStack_58 = 0x5b4dbf;
  this_01 = (void *)(**(code **)(*piVar5 + 0x58))();
  uStack_58 = 0x5b4dc6;
  FUN_007c4730(this_01,param_2,param_3,pfVar12,pfVar13);
  iVar4 = *piVar1;
  uStack_20 = *(undefined4 *)(iVar4 + 0x4c);
  uStack_1c = *(undefined4 *)(iVar4 + 0x50);
  fStack_18 = -fStack_18;
  fStack_14 = -fStack_14;
  fVar10 = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14);
  if ((0.5 < ABS((fVar10 * fStack_14 + fVar10 * 0.0) * 0.0 + fVar10 * fStack_18)) &&
     ((*(uint *)(iVar4 + 0xdc8) & 1) == 0)) {
    FUN_004adc20(*(void **)(iVar4 + 0x28),0);
    FUN_0041cb40(auStack_68,(undefined4 *)(*piVar1 + 0xa8));
    eastl::vector_EA::AutoRefCount_SP::cGameData_eastl::sp_vector_allocator_::push_back((void *)*piVar1,this_00);
    FUN_004adc20(*(void **)(*piVar1 + 0x28),*(undefined1 *)((int)local_2c + 0x46));
  }
  cVar3 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization((int)pvVar7);
  if (cVar3 == '\0') {
    FUN_004a8860((void *)*piVar1,this_00);
  }
  eastl::list_SP::cCityIntroAnimInfo_eastl::allocator_::list_SP::cCityIntroAnimInfo_eastl::allocator((void *)*piVar1,this_00,'\0');
  iVar4 = *piVar1;
  uVar14 = 0;
  iVar11 = 1;
  uVar9 = 0x16d0daed;
  uStack_58 = 0x5b4f00;
  pvVar7 = (void *)FUN_00401050();
  uStack_58 = 0x5b4f07;
  uVar8 = eastl::intrusive_list_base::size(pvVar7,uVar9,iVar11,iVar4,uVar14);
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
float10 __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(void)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIfmod();
  if ((float10)DAT_01512d60 < fVar1) {
    return fVar1 - (float10)_DAT_015e9fd8;
  }
  if ((float)fVar1 < -DAT_01512d60) {
    fVar1 = fVar1 + (float10)_DAT_015e9fd8;
  }
  return fVar1;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
undefined4 __fastcall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(int param_1)

{
  int iVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  int *this;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x20) != 0)) {
    FUN_00448690(*(void **)(param_1 + 0x20),DAT_01512e78,DAT_01512e7c,DAT_01512e80);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x30))(3,1);
    FUN_0043cad0(*(int *)(param_1 + 0x20));
    if (*(char *)(param_1 + 4) != '\0') {
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        this = (int *)0x0;
      }
      else {
        this = (int *)FUN_0059d960(puVar2);
        if (this != (int *)0x0) {
          (**(code **)(*this + 4))();
        }
      }
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(iVar1 + 0x28);
      }
      FUN_0059d840(this,0x211685f7,iVar1,uVar3,0,0,0,0,0xffffffff,0x3f800000);
      if (this != (int *)0x0) {
        (**(code **)(*this + 8))();
      }
    }
    in_EAX = eastl::ListNode_SP::cCityIntroAnimInfo_::_scalar_deleting_destructor(*(int *)(param_1 + 0x20));
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
undefined4 * __fastcall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(undefined4 *param_1)

{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f7634;
  param_1[5] = &PTR_LAB_013f7624;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  param_1[0x55] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0x14] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0x3f800000;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  return param_1;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
void __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(void *this,float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  void *pvVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float afStack_54 [3];
  float local_48;
  float fStack_44;
  float fStack_40;
  float local_3c;
  float fStack_38;
  float fStack_34;
  float afStack_30 [3];
  undefined1 auStack_24 [36];
  
  if ((*(int *)((int)this + 0x20) != 0) && (*(int *)((int)this + 0x1c) != 0)) {
    *(undefined1 *)((int)this + 0x130) = 0;
    *(undefined4 *)((int)this + 0x50) = 0;
    FUN_0048c790(*(int *)((int)this + 0x20),(int *)((int)this + 0x24),'\0');
    FUN_004961d0(*(int *)((int)this + 0x20),(int *)((int)this + 0x24));
    iVar11 = *(int *)((int)this + 0x20);
    puVar12 = &DAT_015e9f94;
    puVar13 = (undefined4 *)((int)this + 0x108);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    *(undefined4 *)((int)this + 0x134) = 0;
    *(undefined4 *)((int)this + 0x138) = 0;
    puVar12 = (undefined4 *)(*(int *)(iVar11 + 0x33c) + 0x60);
    if (*(int *)(iVar11 + 0x33c) == 0) {
      puVar12 = &DAT_015e9f94;
    }
    puVar13 = (undefined4 *)((int)this + 0xe4);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    pfVar8 = (float *)(iVar11 + 0x114);
    pfVar9 = (float *)((int)this + 0x9c);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    puVar12 = (undefined4 *)(iVar11 + 0xcc);
    puVar13 = (undefined4 *)((int)this + 0x78);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    puVar12 = &DAT_015e9f94;
    puVar13 = (undefined4 *)((int)this + 0x54);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
    pfVar8 = &local_3c;
    pfVar9 = &local_48;
    pvVar7 = (void *)(**(code **)(*piVar6 + 0x58))();
    FUN_007c4730(pvVar7,param_1,param_2,pfVar9,pfVar8);
    iVar11 = (**(code **)(**(int **)((int)this + 0x1c) + 0x10))();
    if (iVar11 == 0x50a2ed2) {
      if (*(int **)((int)this + 0x1c) == (int *)0x0) {
        pvVar7 = (void *)0x0;
      }
      else {
        pvVar7 = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 0xc))(0x50a2ed2);
      }
      iVar11 = *(int *)((int)this + 0x20);
      pfVar8 = SP::cCastingManager::UpdateTribes(pvVar7,afStack_54,'\0');
      fVar17 = pfVar8[1];
      fVar15 = pfVar8[2];
      fVar1 = *pfVar8;
      fVar14 = *(float *)(iVar11 + 0x94);
      fVar16 = *(float *)(iVar11 + 0x88);
      fVar2 = *(float *)(iVar11 + 0xa0);
      fVar3 = *(float *)(iVar11 + 0x8c);
      fVar4 = *(float *)(iVar11 + 0x98);
      fVar5 = *(float *)(iVar11 + 0xa4);
      *(float *)((int)this + 0xcc) =
           *(float *)(iVar11 + 0x90) * fVar17 + *(float *)(iVar11 + 0x9c) * fVar15 +
           fVar1 * *(float *)(iVar11 + 0x84);
      *(float *)((int)this + 0xd0) = fVar16 * fVar1 + fVar14 * fVar17 + fVar2 * fVar15;
      *(float *)((int)this + 0xd4) = fVar3 * fVar1 + fVar4 * fVar17 + fVar5 * fVar15;
      pfVar8 = SP::cCastingManager::UpdateTribes(pvVar7,afStack_54,'\0');
      fVar17 = pfVar8[1];
      fVar15 = pfVar8[2];
      fVar1 = *pfVar8;
      *(float *)((int)this + 0xc0) =
           *(float *)((int)this + 0xa8) * fVar17 + *(float *)((int)this + 0xb4) * fVar15 +
           fVar1 * *(float *)((int)this + 0x9c);
      *(float *)((int)this + 0xc4) =
           *(float *)((int)this + 0xa0) * fVar1 + *(float *)((int)this + 0xac) * fVar17 +
           *(float *)((int)this + 0xb8) * fVar15;
      *(float *)((int)this + 200) =
           *(float *)((int)this + 0xa4) * fVar1 + *(float *)((int)this + 0xb0) * fVar17 +
           *(float *)((int)this + 0xbc) * fVar15;
      pfVar8 = _Unchecked_idl0<>(auStack_24,*(int *)((int)this + 0x20) + 0x114,
                                 (float *)(*(int *)((int)this + 0x20) + 0xcc));
      pfVar9 = SP::cCastingManager::UpdateTribes(pvVar7,afStack_30,'\0');
      fVar17 = pfVar9[2];
      fVar15 = pfVar9[1];
      fVar1 = *pfVar9;
      fVar16 = pfVar8[3] * fVar15 + pfVar8[6] * fVar17 + fVar1 * *pfVar8;
      fVar14 = pfVar8[1] * fVar1 + pfVar8[4] * fVar15 + pfVar8[7] * fVar17;
      fVar15 = pfVar8[2] * fVar1 + pfVar8[5] * fVar15 + pfVar8[8] * fVar17;
      fVar17 = 1.0 / SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16);
      *(float *)((int)this + 0xd8) = fVar17 * fVar16;
      *(float *)((int)this + 0xdc) = fVar14 * fVar17;
      *(float *)((int)this + 0xe0) = fVar15 * fVar17;
      iVar11 = *(int *)((int)this + 0x20);
      fVar17 = *(float *)((int)this + 0xdc);
      fVar15 = *(float *)((int)this + 0xd8);
      fVar1 = *(float *)((int)this + 0xe0);
      fVar14 = local_3c * fVar15 + fStack_34 * fVar1 + fStack_38 * fVar17;
      if ((fVar14 != 0.0) &&
         (fVar17 = -((local_48 * fVar15 + fStack_40 * fVar1 + fStack_44 * fVar17 +
                     -(*(float *)(iVar11 + 0x5c) * fVar1 + *(float *)(iVar11 + 0x58) * fVar17 +
                      *(float *)(iVar11 + 0x54) * fVar15)) / fVar14), 0.0 <= fVar17)) {
        *(float *)((int)this + 0x44) = local_48 + local_3c * fVar17;
        *(float *)((int)this + 0x48) = fStack_44 + fStack_38 * fVar17;
        *(float *)((int)this + 0x4c) = fStack_40 + fStack_34 * fVar17;
      }
    }
  }
  return;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
undefined4 * __fastcall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(undefined4 *param_1)

{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_LAB_013f76d4;
  param_1[5] = &PTR_LAB_013f76c4;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
uint __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(void *this,undefined4 param_1,float param_2,float param_3)

{
  int *piVar1;
  void *this_00;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  float local_18;
  float fStack_14;
  float fStack_10;
  float local_c [3];
  
  if ((*(int *)((int)this + 0x1c) != 0) && (*(int *)((int)this + 0x2c) != 0)) {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    pfVar4 = local_c;
    pfVar3 = &local_18;
    this_00 = (void *)(**(code **)(*piVar1 + 0x58))();
    FUN_007c4730(this_00,param_2,param_3,pfVar3,pfVar4);
    local_18 = *(float *)((int)this + 0x20) + local_18;
    fStack_14 = *(float *)((int)this + 0x24) + fStack_14;
    fStack_10 = *(float *)((int)this + 0x28) + fStack_10;
    FUN_005d3010(*(void **)((int)this + 0x2c),*(uint *)((int)this + 0x1c));
  }
  uVar2 = FUN_004adc20(*(void **)(*(int *)((int)this + 0x1c) + 0x28),
                       *(undefined1 *)((int)this + 0x30));
  return uVar2 & 0xffffff00;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
uint __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(void *this,undefined4 param_1,float param_2,float param_3)

{
  void *this_00;
  undefined1 uVar1;
  uint uVar2;
  int *piVar3;
  void *this_01;
  float *pfVar4;
  float *pfVar5;
  float local_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  this_00 = *(void **)(*(int *)((int)this + 0x1c) + 0x28);
  if (this_00 != (void *)0x0) {
    *(int *)((int)this_00 + 8) = *(int *)((int)this_00 + 8) + 1;
  }
  uVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization((int)this_00);
  *(undefined1 *)((int)this + 0x30) = uVar1;
  uVar2 = FUN_004adc20(this_00,0);
  if ((*(uint *)((int)this + 0x1c) != 0) && (*(int *)((int)this + 0x2c) != 0)) {
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    pfVar5 = &local_c;
    pfVar4 = &local_18;
    this_01 = (void *)(**(code **)(*piVar3 + 0x58))();
    FUN_007c4730(this_01,param_2,param_3,pfVar4,pfVar5);
    local_18 = *(float *)((int)this + 0x20) + local_18;
    fStack_14 = *(float *)((int)this + 0x24) + fStack_14;
    fStack_10 = *(float *)((int)this + 0x28) + fStack_10;
    FUN_005d43d0(*(void **)((int)this + 0x2c),(uint *)((int)this + 0x1c),local_18,fStack_14,
                 fStack_10,local_c,fStack_8,fStack_4);
    eastl::VectorBase_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::GetNewCapacity(this_00,1);
    uVar2 = anonymous_namespace_::compareVerts(*(void **)((int)this + 0x2c),'\x01');
  }
  if (this_00 != (void *)0x0) {
    uVar2 = *(int *)((int)this_00 + 8) - 1;
    *(uint *)((int)this_00 + 8) = uVar2;
    if (uVar2 == 0) {
      *(undefined4 *)((int)this_00 + 8) = 1;
      uVar2 = (*(code *)**(undefined4 **)((int)this_00 + 4))(1);
    }
  }
  return uVar2 & 0xffffff00;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
uint __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(void *this,float param_1,float param_2)

{
  uint in_EAX;
  int *piVar1;
  void *this_00;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  float local_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  if ((*(int *)((int)this + 0x1c) == 0) || (*(int *)((int)this + 0x2c) == 0)) {
    uVar2 = in_EAX & 0xffffff00;
  }
  else {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    pfVar4 = &local_c;
    pfVar3 = &local_18;
    this_00 = (void *)(**(code **)(*piVar1 + 0x58))();
    FUN_007c4730(this_00,param_1,param_2,pfVar3,pfVar4);
    local_18 = *(float *)((int)this + 0x20) + local_18;
    fStack_14 = *(float *)((int)this + 0x24) + fStack_14;
    fStack_10 = *(float *)((int)this + 0x28) + fStack_10;
    uVar2 = FUN_005d4630(*(void **)((int)this + 0x2c),(float *)((int)this + 0x1c),local_18,fStack_14
                         ,fStack_10,local_c,fStack_8,fStack_4);
    uVar2 = CONCAT31((int3)(uVar2 >> 8),1);
    if (*(char *)((int)this + 4) == '\0') {
      *(undefined1 *)((int)this + 4) = 1;
      return uVar2;
    }
  }
  return uVar2;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
undefined4 __fastcall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x1c) == *(int *)(iVar1 + 0xe8)) {
    uVar2 = FUN_005ce250(iVar1);
    return uVar2;
  }
  if (*(int *)(param_1 + 0x1c) == *(int *)(iVar1 + 0xec)) {
    uVar2 = operator_SP::cSPCreatureSpeciesMission(iVar1);
    return uVar2;
  }
  return 0;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
void __cdecl __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(int param_1,int param_2,int param_3,int param_4,float param_5)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  while( true ) {
    iVar3 = param_4 * 2;
    iVar4 = iVar3 + 2;
    if (param_3 <= iVar4) break;
    fVar2 = *(float *)(param_1 + -4 + iVar4 * 4);
    pfVar1 = (float *)(param_1 + iVar4 * 4);
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      iVar4 = iVar3 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
    param_4 = iVar4;
  }
  if (iVar4 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar4 * 4);
    param_4 = iVar3 + 1;
  }
  if (param_4 <= param_2) {
    *(float *)(param_1 + param_4 * 4) = param_5;
    return;
  }
  do {
    iVar4 = param_4 + -1 >> 1;
    fVar2 = *(float *)(param_1 + iVar4 * 4);
    if (param_5 <= fVar2) break;
    *(float *)(param_1 + param_4 * 4) = fVar2;
    param_4 = iVar4;
  } while (param_2 < iVar4);
  *(float *)(param_1 + param_4 * 4) = param_5;
  return;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
void __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(void *this,float param_1,float param_2)

{
  int *piVar1;
  void *this_00;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  if ((*(int *)((int)this + 0x1c) != 0) && (*(int *)((int)this + 0x40) != 0)) {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    pfVar4 = &local_c;
    pfVar3 = &local_18;
    this_00 = (void *)(**(code **)(*piVar1 + 0x58))();
    FUN_007c4730(this_00,param_1,param_2,pfVar3,pfVar4);
    local_14 = *(float *)((int)this + 0x24) + local_14;
    local_10 = *(float *)((int)this + 0x28) + local_10;
    local_c = (fStack_4 + fStack_8) * 0.0 + local_c;
    if ((local_c != 0.0) &&
       (fVar2 = -(((local_14 + local_10) * 0.0 + *(float *)((int)this + 0x20) + local_18) / local_c)
       , 0.0 <= fVar2)) {
      *(float *)((int)this + 0x84) = fStack_8 * fVar2 + local_14;
      *(float *)((int)this + 0x88) = fStack_4 * fVar2 + local_10;
      *(undefined4 *)((int)this + 0x80) = 0;
      *(undefined1 *)((int)this + 0x7c) = 1;
      return;
    }
  }
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined1 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  return;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
int __fastcall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  void *this;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  puVar2 = *(undefined4 **)(iVar1 + 0x344);
  iVar4 = iVar1 + 0x340;
  for (puVar6 = *(undefined4 **)(iVar1 + 0x340); puVar6 != puVar2; puVar6 = puVar6 + 1) {
    piVar3 = (int *)*puVar6;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    if (((uint)piVar3[0x372] >> 7 & 1) == 0) {
      iVar1 = *(int *)(param_1 + 0x1c);
      fVar8 = (float)piVar3[0x12] - *(float *)(iVar1 + 0x48);
      fVar9 = (float)piVar3[0x13] - *(float *)(iVar1 + 0x4c);
      fVar10 = (float)piVar3[0x14] - *(float *)(iVar1 + 0x50);
      fVar7 = 1.0 / SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10 + 1e-08);
      uVar5 = FUN_004c4a30(*(void **)(param_1 + 0x44),0,*(undefined4 *)(iVar1 + 0x48),
                           *(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x50),fVar7 * fVar8
                           ,fVar7 * fVar9,fVar7 * fVar10,&uStack_60,&fStack_30,(float *)0x0,0);
      if ((char)uVar5 != '\0') {
        FUN_0049c140(&uStack_24,piVar3,fStack_30,fStack_2c,fStack_28);
        uStack_54 = uStack_24;
        uStack_50 = uStack_20;
        uStack_4c = uStack_1c;
        uStack_48 = uStack_18;
        uStack_44 = uStack_14;
        uStack_40 = uStack_10;
        uStack_3c = uStack_c;
        uStack_38 = uStack_8;
        uStack_34 = uStack_4;
        FUN_0049fbd0(piVar3);
        this = (void *)SP::nRouter::FindBestPositionAroundObstacle(*(void **)(param_1 + 0x44),0,uStack_60,uStack_5c,uStack_58);
        FUN_00438700(this,piVar3);
      }
    }
    iVar4 = (**(code **)(*piVar3 + 8))();
  }
  return iVar4;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
void __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(void *this,void *param_1,undefined4 param_2)

{
  void *this_00;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 != (void *)0x0) {
    if ((*(uint *)((int)param_1 + 0xdc8) >> 0xb & 1) == 0) {
      if ((*(uint *)((int)param_1 + 0xdc8) >> 7 & 1) == 0) {
        FUN_0043a5e0(param_1,-(uint)((char)param_2 != '\0') & 5,1,'\0','\x01');
      }
    }
    else {
      for (piVar2 = *(int **)((int)this + 0x60); piVar2 != (int *)((int)this + 0x5c);
          piVar2 = FUN_00921580(piVar2)) {
        if ((void *)piVar2[4] == param_1) {
          this_00 = (void *)piVar2[5];
          if (this_00 != (void *)0x0) {
            (*(code *)**(undefined4 **)((int)this_00 + 0xbc))();
          }
          SP::cActionCircle::FindClosestAvailableSlotIndex_cSPVector3_cSPVector3_float(this_00,(char)param_2);
          if (this_00 != (void *)0x0) {
            (**(code **)(*(int *)((int)this_00 + 0xbc) + 4))();
          }
          break;
        }
      }
    }
    puVar1 = *(undefined4 **)((int)param_1 + 0x344);
    for (puVar3 = *(undefined4 **)((int)param_1 + 0x340); puVar3 != puVar1; puVar3 = puVar3 + 1) {
      piVar2 = (int *)*puVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
      if (((uint)piVar2[0x372] >> 7 & 1) == 0) {
        SP::cGonzagoSystem::HandleArgscriptMessage(this,piVar2,param_2);
      }
      (**(code **)(*piVar2 + 8))();
    }
  }
  return;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
undefined4 * __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(void *this,undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005b8165;
    piVar3 = FUN_009215c0(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005b8165:
  SP::cGonzagoSystem::HandleArgscriptMessage(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
void __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    SP::cGonzagoSystem::HandleArgscriptMessage((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if (param_1[5] != 0) {
      (**(code **)(*(int *)(param_1[5] + 0xbc) + 4))();
    }
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
void __cdecl __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  
  SP::cGonzagoSystem::HandleArgscriptMessage((int)param_1,(int)param_2);
  for (pfVar2 = param_2; pfVar2 < param_3; pfVar2 = pfVar2 + 1) {
    fVar1 = *pfVar2;
    if (fVar1 < *param_1) {
      *pfVar2 = *param_1;
      SP::cGonzagoSystem::HandleArgscriptMessage((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,fVar1);
    }
  }
  SP::cGonzagoSystem::HandleArgscriptMessage(param_1,(int)param_2);
  return;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
void __fastcall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(int param_1)

{
  int iVar1;
  
  SP::cGonzagoSystem::HandleArgscriptMessage(*(undefined4 **)(param_1 + 0xc));
  iVar1 = param_1 + 4;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
undefined4 * __thiscall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      SP::cGonzagoSystem::HandleArgscriptMessage(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = FUN_00921580(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        SP::cGonzagoSystem::HandleArgscriptMessage(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      SP::cGonzagoSystem::HandleArgscriptMessage(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  SP::cGonzagoSystem::HandleArgscriptMessage(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
void __cdecl __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  
  uVar4 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar4 & 0xfffffffc) && (0 < param_3))) {
    fVar1 = *param_1;
    iVar5 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    fVar2 = param_1[iVar5];
    fVar3 = fVar2;
    pfVar7 = param_1 + iVar5;
    pfVar6 = param_1;
    if (fVar1 < fVar2) {
      fVar3 = fVar1;
      pfVar7 = param_1;
      pfVar6 = param_1 + iVar5;
      fVar1 = fVar2;
    }
    if ((param_2[-1] <= fVar1) && (pfVar6 = pfVar7, fVar3 < param_2[-1])) {
      pfVar6 = param_2 + -1;
    }
    fVar2 = *pfVar6;
    pfVar7 = param_2;
    pfVar6 = param_1;
    while( true ) {
      for (; fVar1 = *pfVar6, fVar1 < fVar2; pfVar6 = pfVar6 + 1) {
      }
      fVar3 = pfVar7[-1];
      while (pfVar7 = pfVar7 + -1, fVar2 < fVar3) {
        fVar3 = pfVar7[-1];
      }
      if (pfVar7 <= pfVar6) break;
      *pfVar6 = *pfVar7;
      *pfVar7 = fVar1;
      pfVar6 = pfVar6 + 1;
    }
    param_3 = param_3 + -1;
    SP::cGonzagoSystem::HandleArgscriptMessage(pfVar6,param_2,param_3);
    uVar4 = (int)pfVar6 - (int)param_1;
    param_2 = pfVar6;
  }
  if (param_3 == 0) {
    SP::cGonzagoSystem::HandleArgscriptMessage(param_1,param_2,param_2);
  }
  return;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
void __fastcall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_LAB_013f7784;
  param_1[5] = &PTR_LAB_013f7774;
  SP::cGonzagoSystem::HandleArgscriptMessage((undefined4 *)param_1[0x19]);
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  iVar1 = param_1[0xb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[5] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
undefined4 * __fastcall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f7784;
  param_1[5] = &PTR_LAB_013f7774;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  puVar1 = param_1 + 0x17;
  param_1[0x18] = puVar1;
  *puVar1 = puVar1;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x23] = 1.0 / _DAT_015131fc;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  return param_1;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
uint __fastcall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  undefined3 extraout_var;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float local_44;
  float local_40;
  int local_3c;
  float local_38;
  undefined4 local_34;
  float local_30 [2];
  float *local_28;
  float *local_24;
  float *local_20;
  float *local_14;
  float *local_10;
  float *local_c;
  
  local_38 = (float)((uint)local_38 & 0xffff0000);
  FUN_004c3230(*(void **)(param_1 + 0x44),local_38);
  if (*(char *)(param_1 + 0x4c) == '\0') {
    bVar6 = FUN_005d4970(*(void **)(param_1 + 0x40));
    local_14 = (float *)CONCAT31(extraout_var,bVar6);
    if (bVar6 != 0) {
      FUN_005d1640(*(void **)(param_1 + 0x40));
      uVar2 = *(uint *)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(uVar2 + 0xe8) + 0xdc0);
      uVar1 = *(undefined4 *)(*(int *)(uVar2 + 0xec) + 0xdc0);
      *(undefined1 *)(param_1 + 0x4c) = 1;
      *(undefined4 *)(param_1 + 0x54) = uVar1;
      return uVar2 & 0xffffff00;
    }
LAB_005b8d92:
    return (uint)local_14 & 0xffffff00;
  }
  local_14 = (float *)0x0;
  local_10 = (float *)0x0;
  local_c = (float *)0x0;
  local_28 = (float *)0x0;
  local_24 = (float *)0x0;
  local_20 = (float *)0x0;
  local_40 = 0.0;
  SP::cInteractionTarget::GetNumberOfRunningInteractions(&local_14,(undefined4 *)0x0,&local_40);
  local_40 = 1.0;
  if (local_10 < local_c) {
    pfVar8 = local_10 + 1;
    if (local_10 != (float *)0x0) {
      *local_10 = 1.0;
    }
  }
  else {
    SP::cInteractionTarget::GetNumberOfRunningInteractions(&local_14,local_10,&local_40);
    pfVar8 = local_10;
  }
  local_10 = pfVar8;
  local_40 = 0.0;
  if (local_24 < local_20) {
    pfVar8 = local_24 + 1;
    if (local_24 != (float *)0x0) {
      *local_24 = 0.0;
    }
  }
  else {
    SP::cInteractionTarget::GetNumberOfRunningInteractions(&local_28,local_24,&local_40);
    pfVar8 = local_24;
  }
  local_24 = pfVar8;
  local_40 = 1.0;
  if (local_24 < local_20) {
    pfVar8 = local_24 + 1;
    if (local_24 != (float *)0x0) {
      *local_24 = 1.0;
    }
  }
  else {
    SP::cInteractionTarget::GetNumberOfRunningInteractions(&local_28,local_24,&local_40);
    pfVar8 = local_24;
  }
  local_24 = pfVar8;
  bVar6 = FUN_005d4970(*(void **)(param_1 + 0x40));
  if (bVar6 == 0) {
    if ((local_28 != (float *)0x0) && (local_28[-1] != 0.0)) {
      SP::cMeshSimplifier::Simplify((int)local_28);
    }
    if ((local_14 != (float *)0x0) && (local_14[-1] != 0.0)) {
      local_14 = (float *)SP::cMeshSimplifier::Simplify((int)local_14);
    }
    goto LAB_005b8d92;
  }
  iVar7 = *(int *)(param_1 + 0x40);
  local_3c = *(int *)(iVar7 + 0xec);
  iVar3 = *(int *)(iVar7 + 0xe8);
  local_40 = 0.0;
  local_44 = 1.0;
  bVar5 = true;
  if (*(int *)(param_1 + 0x1c) == iVar3) {
    iVar7 = SP::cMotiveTuning::SetValues(iVar7);
    if (iVar7 == 0) goto LAB_005b8b6e;
    local_38 = *(float *)(iVar7 + 0xdc0);
    local_34 = *(undefined4 *)(iVar7 + 0xdc4);
    FUN_005cf110(*(void **)(param_1 + 0x40),local_30,iVar7);
    bVar4 = *(float *)(param_1 + 0x50) + 1.5258789e-05 < local_38;
    FUN_004547f0(&local_14,&local_38);
    FUN_004547f0(&local_28,local_30);
    local_44 = local_30[0] - 1.5258789e-05;
    if (bVar4) goto LAB_005b8b6e;
  }
  else {
    iVar7 = SP::cMotiveTuning::SetValues(iVar7);
    if (iVar7 != 0) {
      local_38 = *(float *)(iVar7 + 0xdc0);
      local_34 = *(undefined4 *)(iVar7 + 0xdc4);
      FUN_005cf110(*(void **)(param_1 + 0x40),local_30,iVar7);
      bVar5 = local_38 < *(float *)(param_1 + 0x54) - 1.5258789e-05;
      FUN_004547f0(&local_14,&local_38);
      FUN_004547f0(&local_28,local_30);
      local_40 = local_30[0] + 1.5258789e-05;
    }
LAB_005b8b6e:
    pfVar8 = (float *)(iVar3 + 0xdc0);
    if (local_10 < local_c) {
      pfVar9 = local_10 + 1;
      if (local_10 != (float *)0x0) {
        *local_10 = *(float *)(param_1 + 0x50);
      }
    }
    else {
      SP::cInteractionTarget::GetNumberOfRunningInteractions(&local_14,local_10,(float *)(param_1 + 0x50));
      pfVar9 = local_10;
    }
    local_10 = pfVar9;
    if (local_24 < local_20) {
      pfVar9 = local_24 + 1;
      if (local_24 != (float *)0x0) {
        *local_24 = *pfVar8;
      }
    }
    else {
      SP::cInteractionTarget::GetNumberOfRunningInteractions(&local_28,local_24,pfVar8);
      pfVar9 = local_24;
    }
    local_24 = pfVar9;
    pfVar8 = local_24;
    if (!bVar5) goto LAB_005b8cbc;
  }
  pfVar9 = (float *)(local_3c + 0xdc0);
  if (local_10 < local_c) {
    pfVar8 = local_10 + 1;
    if (local_10 != (float *)0x0) {
      *local_10 = *(float *)(param_1 + 0x54);
    }
  }
  else {
    SP::cInteractionTarget::GetNumberOfRunningInteractions(&local_14,local_10,(float *)(param_1 + 0x54));
    pfVar8 = local_10;
  }
  local_10 = pfVar8;
  if (local_24 < local_20) {
    pfVar8 = local_24 + 1;
    if (local_24 != (float *)0x0) {
      *local_24 = *pfVar9;
    }
  }
  else {
    SP::cInteractionTarget::GetNumberOfRunningInteractions(&local_28,local_24,pfVar9);
    pfVar8 = local_24;
  }
LAB_005b8cbc:
  local_24 = pfVar8;
  SP::cGonzagoSystem::HandleArgscriptMessage(local_14,local_10);
  SP::cGonzagoSystem::HandleArgscriptMessage(local_28,local_24);
  FUN_005d1780(*(void **)(param_1 + 0x40),(int *)&local_14,(int *)&local_28);
  FUN_005d19e0(*(void **)(param_1 + 0x40),local_40,local_44);
  *(undefined4 *)(param_1 + 0x50) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0xe8) + 0xdc0);
  *(undefined4 *)(param_1 + 0x54) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0xec) + 0xdc0);
  if ((local_28 != (float *)0x0) && (local_28[-1] != 0.0)) {
    SP::cMeshSimplifier::Simplify((int)local_28);
  }
  if ((local_14 != (float *)0x0) && (local_14[-1] != 0.0)) {
    local_14 = (float *)SP::cMeshSimplifier::Simplify((int)local_14);
  }
  return CONCAT31((int3)((uint)local_14 >> 8),1);
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
void __fastcall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(void *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_8;
  float local_4;
  
  if ((*(int *)((int)param_1 + 0x1c) != 0) && (*(int *)((int)param_1 + 0x40) != 0)) {
    FUN_0041cb40(&local_24,(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0x60));
    iVar3 = *(int *)((int)param_1 + 0x1c);
    pfVar6 = (float *)&DAT_015134c8;
    if (iVar3 != *(int *)((int)*(void **)((int)param_1 + 0x40) + 0xe8)) {
      pfVar6 = (float *)&DAT_015134bc;
    }
    local_48 = local_8 * pfVar6[2] + local_14 * pfVar6[1] + local_20 * *pfVar6;
    local_44 = local_4 * pfVar6[2] + local_10 * pfVar6[1] + local_1c * *pfVar6;
    local_50 = 1.0 / SQRT(local_48 * local_48 + local_44 * local_44);
    local_4c = local_50 * 0.0;
    local_48 = local_48 * local_50;
    local_44 = local_44 * local_50;
    local_40 = *(float *)((int)param_1 + 0x80) - *(float *)(iVar3 + 0x48);
    local_3c = *(float *)((int)param_1 + 0x84) - *(float *)(iVar3 + 0x4c);
    local_38 = *(float *)((int)param_1 + 0x88) - *(float *)(iVar3 + 0x50);
    local_34 = local_4c;
    local_30 = local_48;
    local_2c = local_44;
    iVar3 = FUN_005ce270(*(void **)((int)param_1 + 0x40),iVar3);
    if (iVar3 != 0) {
      fVar9 = local_38 * local_44;
      fVar10 = local_3c * local_48;
      fVar11 = local_40 * local_4c;
      iVar3 = FUN_00401070();
      fVar9 = (fVar9 + fVar10 + fVar11) - *(float *)(iVar3 + 0x1c);
      local_50 = ABS(fVar9);
      fVar8 = eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_EA::AutoRefCount_SP::cSPCreatureMission(*(int *)((int)param_1 + 0x40));
      if (fVar8 + fVar8 < (float10)local_50) {
        if ((fVar9 <= 0.0) || (0x13 < *(uint *)(*(int *)((int)param_1 + 0x40) + 0xe0))) {
          if ((fVar9 < 0.0) && (2 < *(uint *)(*(int *)((int)param_1 + 0x40) + 0xe0))) {
            cVar1 = SP::cGonzagoSystem::HandleArgscriptMessage(param_1,*(int *)((int)param_1 + 0x1c));
            if (cVar1 == '\0') {
              if (*(float *)((int)param_1 + 0x74) == 0.0) {
                *(undefined4 *)((int)param_1 + 0x74) = 0x3f800000;
                SP::cCitySimulator::OnTick(0xc355901a);
              }
            }
            else {
              uVar5 = SP::cGonzagoSystem::HandleArgscriptMessage((int)param_1);
              FUN_005d3300(*(void **)((int)param_1 + 0x40),*(void **)((int)param_1 + 0x1c));
              *(undefined4 *)((int)param_1 + 0x1c) = uVar5;
              uVar5 = SP::cGonzagoSystem::HandleArgscriptMessage((int)param_1);
              if ((char)uVar5 == '\0') {
                SP::cGonzagoSystem::HandleArgscriptMessage((int)param_1);
              }
              iVar3 = *(int *)(*(int *)((int)param_1 + 0x40) + 0xe0);
              FUN_00572070(0xb07c3bbf,0x1e8bda2a,"creature_spine");
              FUN_00435f40(0xb07c3bbf,0xfdedb725,(float)iVar3 * 0.05,0);
              *(undefined4 *)((int)param_1 + 0x78) = *(undefined4 *)((int)param_1 + 0x8c);
              *(undefined1 *)((int)param_1 + 4) = 1;
            }
          }
        }
        else {
          cVar1 = (**(code **)(**(int **)((int)param_1 + 0x48) + 0x28))
                            (*(undefined4 *)((int)param_1 + 0x1c));
          if (cVar1 != '\0') {
            fVar9 = *(float *)(*(int *)((int)param_1 + 0x1c) + 0x1d8);
            FUN_005cd870(*(void **)((int)param_1 + 0x40),fVar9,fVar9,&fStack_54,&local_50);
            fVar8 = (float10)FUN_0069b760(&local_4c,&local_40,(float *)&DAT_01513350);
            if ((float10)DAT_01513340 < fVar8) {
              fVar8 = (float10)((float)fVar8 - _DAT_015ea4c8);
            }
            local_34 = (float)fVar8;
            if ((float)fVar8 <= fStack_54) {
              local_34 = fStack_54;
            }
            if (local_50 <= local_34) {
              local_34 = local_50;
            }
            SP::DistanceSegmentSegment(&local_24,(float *)&DAT_01513350);
            piVar4 = FUN_005d27e0(*(void **)((int)param_1 + 0x40),*(int **)((int)param_1 + 0x1c),
                                  &local_4c,&local_24);
            if (piVar4 != (int *)0x0) {
              *(undefined4 *)((int)param_1 + 0x74) = 0;
              SP::cGonzagoSystem::HandleArgscriptMessage(param_1,*(void **)((int)param_1 + 0x1c),0);
              SP::cGonzagoSystem::HandleArgscriptMessage((int)param_1 + 0x58);
              *(int **)((int)param_1 + 0x1c) = piVar4;
              SP::cGonzagoSystem::HandleArgscriptMessage((int)param_1);
              iVar3 = *(int *)(*(int *)((int)param_1 + 0x40) + 0xe0);
              FUN_00572070(0xb07c3bbf,0x1e8bda2a,"creature_spine");
              FUN_00435f40(0xb07c3bbf,0xfdedb725,(float)iVar3 * 0.05,0);
              *(undefined4 *)((int)param_1 + 0x78) = *(undefined4 *)((int)param_1 + 0x8c);
              *(undefined1 *)((int)param_1 + 4) = 1;
            }
          }
        }
      }
      if (*(char *)((int)param_1 + 4) != '\0') {
        uVar2 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)(*(int *)((int)param_1 + 0x1c) + 0x28));
        local_50 = (float)CONCAT31(local_50._1_3_,uVar2);
        FUN_004adc20(*(void **)(*(int *)((int)param_1 + 0x1c) + 0x28),0);
        iVar3 = 0;
        iVar7 = *(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x2c) >> 2;
        if (0 < iVar7) {
          do {
            FUN_004890e0(*(void **)(*(int *)((int)param_1 + 0x2c) + iVar3 * 4),'\x01');
            SP::AddObject(*(void **)(*(int *)((int)param_1 + 0x2c) + iVar3 * 4));
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar7);
        }
        FUN_004adc20(*(void **)(*(int *)((int)param_1 + 0x1c) + 0x28),SUB41(local_50,0));
      }
    }
  }
  return;
}

// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
// [PDB] SP::cGonzagoSystem::HandleArgscriptMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void *)
undefined4 __fastcall __thiscall SP::cGonzagoSystem::HandleArgscriptMessage(int param_1)

{
  uint uVar1;
  void *this;
  undefined4 *puVar2;
  int *this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((*(char *)(param_1 + 4) != '\0') || (*(char *)(param_1 + 0x89) != '\0')) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x24) + 0xdc8);
    if ((uVar1 >> 1 & 1) == 0) {
      if ((uVar1 >> 2 & 1) != 0) goto LAB_005b9613;
      if (*(char *)(param_1 + 0x89) == '\0') {
        puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
        if (puVar2 == (undefined4 *)0x0) {
          this_00 = (int *)0x0;
        }
        else {
          this_00 = (int *)FUN_0059d960(puVar2);
          if (this_00 != (int *)0x0) {
            (**(code **)(*this_00 + 4))();
          }
        }
        iVar5 = *(int *)(param_1 + 0x24);
        if (iVar5 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar5 + 0x28);
        }
        uVar4 = 0xda95baa5;
      }
      else {
        puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
        if (puVar2 == (undefined4 *)0x0) {
          this_00 = (int *)0x0;
        }
        else {
          this_00 = (int *)FUN_0059d960(puVar2);
          if (this_00 != (int *)0x0) {
            (**(code **)(*this_00 + 4))();
          }
        }
        iVar5 = *(int *)(param_1 + 0x24);
        if (iVar5 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar5 + 0x28);
        }
        uVar4 = 0x8e04ce1a;
      }
    }
    else {
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = (int *)FUN_0059d960(puVar2);
        if (this_00 != (int *)0x0) {
          (**(code **)(*this_00 + 4))();
        }
      }
      iVar5 = *(int *)(param_1 + 0x24);
      if (iVar5 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(iVar5 + 0x28);
      }
      uVar4 = 0x428e920;
    }
    FUN_0059d840(this_00,uVar4,iVar5,uVar3,0,0,0,0,0xffffffff,0x3f800000);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 8))();
    }
  }
LAB_005b9613:
  this = *(void **)(*(int *)(param_1 + 0x24) + 0x33c);
  if (this != (void *)0x0) {
    FUN_0043a5e0(this,*(undefined4 *)(param_1 + 0x84),1,'\0','\x01');
  }
  FUN_004a6d20(*(void **)(param_1 + 0x24),(int *)(param_1 + 0x28),1,(void *)0x0,0,'\0','\x01','\x01'
              );
  uVar3 = eastl::ListNode_SP::cCityIntroAnimInfo_::_scalar_deleting_destructor(*(int *)(param_1 + 0x24));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
undefined4 __thiscall __thiscall SP::cGonzagoSystem::InitForGGE(void *this,float param_1,float param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  uint in_EAX;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  float *pfVar9;
  undefined4 **ppuVar10;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 *local_48;
  undefined4 *puStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  iVar5 = *(int *)((int)this + 0x24);
  if (iVar5 == 0) {
    return in_EAX & 0xffffff00;
  }
  if (((*(float *)((int)this + 0x54) != param_1) || (*(float *)((int)this + 0x58) != param_2)) &&
     (*(char *)((int)this + 4) == '\0')) {
    *(undefined1 *)((int)this + 4) = 1;
  }
  *(float *)((int)this + 0x54) = param_1;
  *(float *)((int)this + 0x58) = param_2;
  *(undefined4 *)((int)this + 0x5c) = param_3;
  local_54 = *(float *)(iVar5 + 0x48);
  iVar6 = *(int *)(iVar5 + 0x28);
  local_50 = *(float *)(iVar5 + 0x4c);
  local_4c = *(float *)(iVar5 + 0x50);
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  ppuVar10 = &local_48;
  pfVar9 = &local_60;
  pvVar4 = (void *)(**(code **)(*piVar3 + 0x58))();
  FUN_007c4730(pvVar4,param_1,param_2,pfVar9,(float *)ppuVar10);
  local_60 = local_60 + *(float *)((int)this + 0x3c);
  fStack_5c = *(float *)((int)this + 0x40) + fStack_5c;
  fStack_58 = *(float *)((int)this + 0x44) + fStack_58;
  piVar3 = (int *)((int)this + 0x28);
  pvVar4 = (void *)FUN_004a3dc0(*(int *)((int)this + 0x24),piVar3);
  if (pvVar4 != (void *)0x0) {
    if (pvVar4 != (void *)(*(int **)((int)this + 0x24))[0xcf]) {
      fStack_30 = local_54 - fStack_3c;
      *(float *)((int)this + 0x60) = fStack_3c;
      fStack_2c = local_50 - fStack_38;
      *(float *)((int)this + 100) = fStack_38;
      fStack_28 = local_4c - fStack_34;
      *(float *)((int)this + 0x68) = fStack_34;
      SP::cCinematicManager::HandleMessage(*(int **)((int)this + 0x24),piVar3,pvVar4);
      *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x3c) + fStack_30;
      *(float *)((int)this + 0x40) = fStack_2c + *(float *)((int)this + 0x40);
      *(float *)((int)this + 0x44) = fStack_28 + *(float *)((int)this + 0x44);
      eastl::list_SP::cCityIntroAnimInfo_eastl::allocator_::list_SP::cCityIntroAnimInfo_eastl::allocator(*(void **)((int)this + 0x24),piVar3,'\0');
      pvVar4 = (void *)FUN_004a6d20(*(void **)((int)this + 0x24),piVar3,1,(void *)0x0,0,'\0','\x01',
                                    '\x01');
    }
    goto LAB_005bc5e3;
  }
  if ((*(uint *)((int)*(void **)((int)this + 0x24) + 0xdc8) >> 0xc & 1) != 0) {
    FUN_004a1070(*(void **)((int)this + 0x24));
  }
  iVar5 = anonymous_namespace_::cCommandBehaviorTree::cCommandBehaviorTree(*(int **)((int)this + 0x24),piVar3,local_60,fStack_5c,fStack_58,local_48,
                       puStack_44,fStack_40);
  if (iVar6 != 0) {
    if ((iVar5 == 0) || (iVar6 = FUN_004ad450(iVar6), *(int *)(iVar6 + 0xc) == iVar5)) {
      iVar5 = *(int *)((int)this + 0x24);
      *(undefined1 *)(iVar5 + 0x3c9) = 1;
      iVar5 = *(int *)(iVar5 + 0x3e0);
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0x3c9) = 1;
      }
    }
    else {
      FUN_0049c0f0(*(void **)((int)this + 0x24),0);
    }
  }
  if (*(int *)(*(int *)((int)this + 0x24) + 0x28) == 0) {
    fVar8 = (float10)4.0;
  }
  else {
    fVar8 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin(*(int *)(*(int *)((int)this + 0x24) + 0x28));
    fVar8 = fVar8 * (float10)0.667;
  }
  cVar1 = FUN_004982b0(*(void **)((int)this + 0x24),'\0',(float)fVar8,1);
  iVar5 = *(int *)((int)this + 0x24);
  *(float *)((int)this + 0x60) = *(float *)(iVar5 + 0x48);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar5 + 0x4c);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(iVar5 + 0x50);
  if (cVar1 == '\0') {
    uVar2 = FUN_0043bbc0(iVar5);
    FUN_0041cb40(&stack0xffffff6c,(undefined4 *)(*(int *)((int)this + 0x24) + 0xa8));
    FUN_0041cb40(&stack0xffffff38,(undefined4 *)(*(int *)((int)this + 0x24) + 0xa8));
    fVar8 = FUN_00490a70(*(int **)((int)this + 0x24),piVar3,local_54,local_50,local_4c);
    if (fVar8 == (float10)-1.0) {
      if (*(char *)((int)this + 0x8a) != '\0') {
        SP::cCitySimulator::OnTick(DAT_015ea600);
        *(undefined1 *)((int)this + 0x8a) = 0;
      }
    }
    else if (*(char *)((int)this + 0x8a) == '\0') {
      SP::cCitySimulator::OnTick(DAT_015ea668);
      *(undefined1 *)((int)this + 0x8a) = 1;
    }
    if (((float)fVar8 != -1.0) && (0.01 < (float)fVar8)) {
      FUN_00448e90(*(void **)((int)this + 0x24),(float *)((int)this + 0x60),'\x01');
      FUN_0049c0f0(*(void **)((int)this + 0x24),uVar2);
      goto LAB_005bc44f;
    }
    FUN_00448e90(*(void **)((int)this + 0x24),&local_54,'\x01');
  }
  else {
LAB_005bc44f:
    FUN_00496300(*(void **)((int)this + 0x24),piVar3);
    eastl::list_SP::cCityIntroAnimInfo_eastl::allocator_::list_SP::cCityIntroAnimInfo_eastl::allocator(*(void **)((int)this + 0x24),piVar3,'\0');
    FUN_004a6d20(*(void **)((int)this + 0x24),piVar3,1,(void *)0x0,0,'\0','\x01','\x01');
  }
  pvVar4 = (void *)(*(uint *)((int)*(void **)((int)this + 0x24) + 0xdc8) >> 0xf);
  if (((uint)pvVar4 & 1) != 0) {
    uVar7 = eastl::list_SP::cCityIntroAnimInfo_eastl::allocator_::list_SP::cCityIntroAnimInfo_eastl::allocator(*(void **)((int)this + 0x24),piVar3,'\0');
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
LAB_005bc5e3:
  return CONCAT31((int3)((uint)pvVar4 >> 8),1);
}

// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
void * __thiscall SP::cGonzagoSystem::InitForGGE(int param_1,void *param_2,int param_3)

{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 4,"Editor",0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
int * __thiscall __thiscall SP::cGonzagoSystem::InitForGGE(void *this,int *param_1)

{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = SP::cGonzagoSystem::InitForGGE(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}

// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
undefined4 * __thiscall __thiscall SP::cGonzagoSystem::InitForGGE(void *this,byte param_1)

{
  SP::cGonzagoSystem::InitForGGE(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
undefined4 __thiscall __thiscall SP::cGonzagoSystem::InitForGGE(void *this,float param_1,float param_2)

{
  void *this_00;
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  void *this_01;
  int iVar7;
  bool bVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_1a8 [28];
  undefined4 uStack_18c;
  undefined4 *puVar12;
  float *pfVar13;
  float *pfVar14;
  undefined ***pppuVar15;
  undefined4 uVar16;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  uint uStack_120;
  float fStack_11c;
  void *pvStack_118;
  float fStack_114;
  float fStack_110;
  float local_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float local_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined **ppuStack_80;
  undefined4 uStack_7c;
  float fStack_54;
  int iStack_50;
  int iStack_48;
  undefined1 local_34 [48];
  
  *(float *)((int)this + 0x5c) = param_1;
  *(float *)((int)this + 0x60) = param_2;
  this_00 = *(void **)(*(int *)((int)this + 0x1c) + 0x28);
  if (this_00 != (void *)0x0) {
    *(int *)((int)this_00 + 8) = *(int *)((int)this_00 + 8) + 1;
  }
  iVar6 = *(int *)((int)this + 0x1c);
  local_100 = *(float *)(iVar6 + 0x48);
  local_fc = *(float *)(iVar6 + 0x4c);
  local_f8 = *(float *)(iVar6 + 0x50);
  FUN_0041cb40(local_34,(undefined4 *)(iVar6 + 0x60));
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  pfVar13 = &local_10c;
  pfVar14 = &local_138;
  pvVar5 = (void *)(**(code **)(*piVar4 + 0x58))();
  FUN_007c4730(pvVar5,param_1,param_2,pfVar14,pfVar13);
  local_138 = *(float *)((int)this + 0x50) + local_138;
  fStack_134 = *(float *)((int)this + 0x54) + fStack_134;
  fStack_130 = *(float *)((int)this + 0x58) + fStack_130;
  uVar1 = *(uint *)(*(int *)((int)this + 0x1c) + 0xdc8);
  iVar6 = *(int *)(*(int *)((int)this + 0x1c) + 0x33c);
  uStack_120 = uStack_120 & 0xffffff00;
  cVar2 = SP::cCinematicManager::PreUpdateTick(*(int **)((int)this + 0x1c),(undefined4 *)((int)this + 0x28));
  if (cVar2 == '\0') {
    fStack_12c = local_100;
    fStack_128 = local_fc;
    fStack_124 = local_f8;
    if ((uVar1 >> 0xc & 1) != 0) {
      *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 100);
      *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x68);
      *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x6c);
      pvVar5 = *(void **)((int)this + 0x40);
      pvStack_118 = *(void **)((int)this + 0x3c);
      memcpy(pvStack_118,pvVar5,0);
      *(int *)((int)this + 0x40) =
           *(int *)((int)this + 0x40) + ((int)pvVar5 - (int)pvStack_118 >> 2) * -4;
      iVar6 = *(int *)((int)this + 0x1c);
      if (((*(uint *)(iVar6 + 0xdcc) >> 0xc & 1) != 0) ||
         ((*(uint *)(iVar6 + 0xdcc) >> 0xd & 1) != 0)) {
        piVar4 = SP::cCinematicManager::HandleMessage(&fStack_f0,*(void **)(iVar6 + 0x28),0x6027fb5a);
        SP::cGonzagoSystem::InitForGGE((void *)((int)this + 0x3c),piVar4);
        if ((fStack_f0 != 0.0) && (*(int *)((int)fStack_f0 + -4) != 0)) {
          SP::cMeshSimplifier::Simplify((int)fStack_f0);
        }
      }
    }
    pvVar5 = *(void **)((int)this + 0x1c);
    if (*(int *)((int)pvVar5 + 0x33c) != 0) {
      FUN_00438a40(*(void **)((int)pvVar5 + 0x33c),pvVar5);
    }
    FUN_004a6690(*(void **)((int)this + 0x1c),(int *)((int)this + 0x28),0,1,'\x01');
    pvVar5 = *(void **)((int)*(void **)((int)this + 0x1c) + 0x18c);
    FUN_0044ae00(*(void **)((int)this + 0x1c),&fStack_98,0,'\0','\0');
    iVar6 = *(int *)((int)this + 0x1c);
    fStack_110 = (fStack_98 + fStack_8c) * 0.5 - *(float *)(iVar6 + 0x48);
    fStack_11c = (fStack_94 + fStack_88) * 0.5 - *(float *)(iVar6 + 0x4c);
    fVar10 = ((fStack_90 + fStack_84) * 0.5 + 0.02) - *(float *)(iVar6 + 0x50);
    fStack_f4 = fStack_134 + fStack_11c;
    fStack_114 = fStack_110 + local_138;
    pvStack_118 = (void *)(fStack_130 + fVar10);
    uStack_e4 = 0;
    fStack_f0 = fStack_114;
    fStack_ec = fStack_f4;
    pvStack_e8 = pvStack_118;
    EA::ResourceMan::DatabaseDirectoryFiles::UpdateRecordData(pvVar5,&fStack_f0);
    uStack_b0 = 0x34000000;
    uStack_ac = 0x34000000;
    fStack_b8 = fStack_104 * 100.0 + (float)pvStack_118;
    uVar16 = 0;
    pppuVar15 = &ppuStack_80;
    fStack_bc = fStack_108 * 100.0 + fStack_f4;
    fStack_c0 = local_10c * 100.0 + fStack_114;
    uStack_b4 = 0;
    pfVar13 = &fStack_c0;
    ppuStack_80 = &PTR_SP::Audio::cEAPDVoiceManager::StartVoice;
    iStack_50 = 0;
    fStack_54 = 3.40282e+38;
    uStack_7c = 0x7f7fffee;
    puVar12 = (undefined4 *)((int)pvVar5 + 0x1c);
    iVar6 = FUN_004ad450((int)this_00);
    this_01 = (void *)eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationAnimationGroup_1_1_::DoInsertValue_cSPConversationAnimationGroup_cSPConversationAnimationGroup_1(iVar6);
    EA::Text::StyleManager::GetUniqueStyleId(this_01,puVar12,pfVar13,pppuVar15,uVar16);
    bVar8 = false;
    if (iStack_50 != 0) {
      iVar6 = *(int *)(iStack_48 + 0x10);
      uStack_120 = CONCAT31(uStack_120._1_3_,1);
      iVar7 = FUN_004ad450((int)this_00);
      bVar8 = iVar6 + iStack_48 == *(int *)(iVar7 + 0xc);
      if (bVar8) {
        uStack_120 = uStack_120 & 0xffffff00;
      }
      iVar6 = *(int *)((int)pvVar5 + 0x58);
      fVar11 = 1.0 - fStack_54;
      fStack_12c = (fVar11 * *(float *)(iVar6 + 0x40) + fStack_54 * fStack_c0) - fStack_110;
      fStack_128 = (*(float *)(iVar6 + 0x44) * fVar11 + fStack_54 * fStack_bc) - fStack_11c;
      fStack_124 = (*(float *)(iVar6 + 0x48) * fVar11 + fStack_54 * fStack_b8) - fVar10;
    }
    iVar6 = *(int *)((int)this + 0x1c);
    *(bool *)(iVar6 + 0x3c9) = bVar8;
    iVar6 = *(int *)(iVar6 + 0x3e0);
    if (iVar6 != 0) {
      *(bool *)(iVar6 + 0x3c9) = bVar8;
    }
    FUN_004a7dd0(*(int *)((int)this + 0x1c));
    if ((char)uStack_120 == '\0') {
      fStack_110 = 1.0 / SQRT(local_138 * local_138 + fStack_134 * fStack_134);
      fStack_11c = fStack_134 * fStack_110;
      fStack_110 = fStack_110 * 0.0;
      fVar9 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin((int)this_00);
      fStack_114 = (float)fVar9;
      uStack_18c = 0x5bd2c9;
      FUN_0049bcc0(*(void **)((int)this + 0x1c),local_138,fStack_134,fStack_130,local_10c,fStack_108
                   ,fStack_104);
    }
    else {
      FUN_0041cb40(&stack0xfffffe88,(undefined4 *)(*(int *)((int)this + 0x1c) + 0xa8));
      uStack_18c = 0x5bd30e;
      FUN_0049fbd0(*(void **)((int)this + 0x1c));
    }
    iVar6 = *(int *)((int)this + 0x1c);
    fStack_12c = *(float *)(iVar6 + 0x48);
    fStack_128 = *(float *)(iVar6 + 0x4c);
    fStack_124 = *(float *)(iVar6 + 0x50);
    FUN_0041cb40(local_34,(undefined4 *)(iVar6 + 0x60));
    uVar3 = FUN_0043bbc0(*(int *)((int)this + 0x1c));
    FUN_0041cb40(&stack0xfffffe8c,(undefined4 *)(*(int *)((int)this + 0x1c) + 0xa8));
    FUN_0041cb40(auStack_1a8,(undefined4 *)(*(int *)((int)this + 0x1c) + 0xa8));
    fVar9 = FUN_00490a70(*(int **)((int)this + 0x1c),(int *)((int)this + 0x28),local_100,local_fc,
                         local_f8);
    if (*(int *)(*(int *)((int)this + 0x1c) + 0x28) != 0) {
      eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin(*(int *)(*(int *)((int)this + 0x1c) + 0x28));
    }
    if ((float)fVar9 <= -1.0) {
      if (*(char *)((int)this + 0x70) != '\0') {
        SP::cCitySimulator::OnTick(DAT_015ea87c);
        *(undefined1 *)((int)this + 0x70) = 0;
      }
    }
    else {
      FUN_0041cb40(&stack0xfffffe88,(undefined4 *)(*(int *)((int)this + 0x1c) + 0xa8));
      uStack_18c = 0x5bd428;
      FUN_0049fbd0(*(void **)((int)this + 0x1c));
      iVar6 = *(int *)((int)this + 0x1c);
      *(undefined1 *)(iVar6 + 0x3c9) = uVar3;
      iVar6 = *(int *)(iVar6 + 0x3e0);
      if (iVar6 != 0) {
        *(undefined1 *)(iVar6 + 0x3c9) = uVar3;
      }
      if (*(char *)((int)this + 0x70) == '\0') {
        SP::cCitySimulator::OnTick(DAT_015ea8e4);
        *(undefined1 *)((int)this + 0x70) = 1;
      }
    }
    FUN_004ad470(this_00,0);
    iVar6 = FUN_004ad450((int)this_00);
    eastl::map_int_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_::operator(iVar6);
    iVar6 = FUN_004ad450((int)this_00);
    eastl::map_int_SP::cSPConversationAnimationGroup_eastl::less_int_eastl::allocator_::operator(iVar6);
    cVar2 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization((int)this_00);
    if (cVar2 != '\0') {
      iVar6 = FUN_0044f220(*(int *)((int)this + 0x1c));
      iVar7 = FUN_0044f240(*(void **)((int)this + 0x1c));
      if (iVar7 != iVar6) {
        FUN_00439110(*(void **)((int)this + 0x1c),iVar7,'\x01','\x01','\0',0);
      }
    }
  }
  else {
    iVar7 = *(int *)(*(int *)((int)this + 0x1c) + 0x33c);
    if (((((iVar7 != 0) && (iVar7 != iVar6)) && (*(int *)(iVar7 + 0x3e0) != iVar6)) &&
        ((iVar7 != *(int *)((int)this + 0x24) &&
         (*(int *)(iVar7 + 0x3e0) != *(int *)((int)this + 0x24))))) &&
       ((*(uint *)(*(int *)((int)this + 0x1c) + 0xdc8) >> 0xc & 1) != 0)) {
      *(undefined1 *)((int)this + 0x20) = 1;
    }
    if ((*(int *)((int)this + 0x3c) != *(int *)((int)this + 0x40)) &&
       (iVar6 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2, 0 < iVar6)) {
      iVar7 = 0;
      do {
        (**(code **)(**(int **)(*(int *)((int)this + 0x3c) + iVar7 * 4) + 0xc))();
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar6);
    }
    *(float *)((int)this + 0x50) = fStack_cc + *(float *)((int)this + 0x50);
    *(float *)((int)this + 0x54) = fStack_c8 + *(float *)((int)this + 0x54);
    *(float *)((int)this + 0x58) = fStack_c4 + *(float *)((int)this + 0x58);
    uVar1 = *(uint *)(*(int *)((int)this + 0x1c) + 0xdcc);
    if ((uVar1 >> 0xc & 1) == 0) {
      if ((uVar1 >> 0xd & 1) == 0) goto LAB_005bd5b7;
      iVar6 = 0x25180ef4;
    }
    else {
      iVar6 = 0x7918a61c;
    }
    cVar2 = '\x01';
    pvVar5 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(pvVar5,iVar6,cVar2);
  }
LAB_005bd5b7:
  eastl::rbtree_node_eastl::pair_HWND_const_SP::tWindowData_::_rbtree_node_eastl::pair_HWND_const_SP::tWindowData(*(void **)((int)this + 0x1c));
  eastl::list_SP::cCityIntroAnimInfo_eastl::allocator_::list_SP::cCityIntroAnimInfo_eastl::allocator(*(void **)((int)this + 0x1c),(int *)((int)this + 0x28),'\0');
  iVar6 = FUN_004a6d20(*(void **)((int)this + 0x1c),(int *)((int)this + 0x28),(char)uStack_120,
                       (void *)0x0,0,'\0','\x01','\x01');
  if (*(char *)((int)this + 4) == '\0') {
    *(undefined1 *)((int)this + 4) = 1;
  }
  if (this_00 != (void *)0x0) {
    iVar6 = *(int *)((int)this_00 + 8) + -1;
    *(int *)((int)this_00 + 8) = iVar6;
    if (iVar6 == 0) {
      *(undefined4 *)((int)this_00 + 8) = 1;
      iVar6 = (*(code *)**(undefined4 **)((int)this_00 + 4))();
    }
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}

// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
void __thiscall __thiscall SP::cGonzagoSystem::InitForGGE(void *this,int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)this + 0x1c);
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
    *(int *)((int)this + 0x1c) = param_1;
    if (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + 8) + -1;
      *(int *)(iVar1 + 8) = iVar3;
      if (iVar3 == 0) {
        *(undefined4 *)(iVar1 + 8) = 1;
        (*(code *)**(undefined4 **)(iVar1 + 4))(1);
      }
    }
  }
  piVar2 = *(int **)((int)this + 0x20);
  if (param_2 != piVar2) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
    *(int **)((int)this + 0x20) = param_2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
  }
  return;
}

// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
float * __thiscall __thiscall SP::cGonzagoSystem::InitForGGE(void *this,float *param_1,float param_2,float param_3)

{
  int *piVar1;
  void *this_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float local_1c;
  float fStack_18;
  float fStack_14;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  pfVar7 = &local_1c;
  pfVar6 = &local_28;
  this_00 = (void *)(**(code **)(*piVar1 + 0x58))();
  FUN_007c4730(this_00,param_2,param_3,pfVar6,pfVar7);
  fVar4 = -local_28;
  fVar2 = -fStack_24;
  fVar5 = 1.0;
  fStack_34 = 1.0;
  fStack_30 = 0.0;
  fStack_2c = 0.0;
  fVar3 = 1.0 / SQRT(fVar2 * fVar2 + fVar4 * fVar4);
  fVar3 = ABS((fVar3 * 0.0 + fVar2 * fVar3) * 0.0 + fVar3 * fVar4);
  if (fVar3 < 0.5) {
    if (((0.0 < local_28) && (fStack_24 < 0.0)) || ((local_28 < 0.0 && (0.0 < fStack_24)))) {
      fVar5 = -1.0;
    }
    fStack_34 = fVar3 * 2.0;
    fStack_2c = fStack_34 * 0.0;
    fStack_30 = -fVar5 * fStack_34 + fVar5;
  }
  fVar3 = *(float *)((int)this + 0x3c);
  fVar2 = *(float *)((int)this + 0x40);
  fVar4 = *(float *)((int)this + 0x44);
  *param_1 = fVar3;
  param_1[2] = fVar4;
  fVar5 = local_1c * fStack_34 + fStack_18 * fStack_30 + fStack_14 * fStack_2c;
  param_1[1] = fVar2;
  if ((fVar5 != 0.0) &&
     (fVar5 = -((fStack_20 * fStack_2c + fStack_24 * fStack_30 + fStack_34 * local_28 +
                -(fVar3 * fStack_34 + fVar2 * fStack_30 + fVar4 * fStack_2c)) / fVar5), 0.0 <= fVar5
     )) {
    *param_1 = 0.0;
    param_1[1] = fStack_18 * fVar5 + fStack_24;
    param_1[2] = fStack_14 * fVar5 + fStack_20;
    return param_1;
  }
  fVar5 = (fStack_18 + local_1c) * 0.0 + fStack_14;
  if ((fVar5 != 0.0) &&
     (fVar3 = -(((fStack_24 + local_28) * 0.0 + ((fVar2 + fVar3) * -0.0 - fVar4) + fStack_20) /
               fVar5), 0.0 <= fVar3)) {
    *param_1 = 0.0;
    param_1[1] = fStack_18 * fVar3 + fStack_24;
    param_1[2] = fStack_14 * fVar3 + fStack_20;
  }
  return param_1;
}

// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
undefined4 * __thiscall __thiscall SP::cGonzagoSystem::InitForGGE(void *this,undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005bdc45;
    piVar3 = FUN_009215c0(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005bdc45:
  SP::cGonzagoSystem::InitForGGE(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
undefined4 * __thiscall __thiscall SP::cGonzagoSystem::InitForGGE(void *this,byte param_1)

{
  SP::cGonzagoSystem::InitForGGE(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
undefined4 * __thiscall __thiscall SP::cGonzagoSystem::InitForGGE(void *this,undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      SP::cGonzagoSystem::InitForGGE(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = FUN_00921580(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        SP::cGonzagoSystem::InitForGGE(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      SP::cGonzagoSystem::InitForGGE(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  SP::cGonzagoSystem::InitForGGE(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}

// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
int * __thiscall __thiscall SP::cGonzagoSystem::InitForGGE(void *this,uint *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_10 = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_c = local_10;
  local_8 = local_10;
  local_4 = local_10;
  SP::cGonzagoSystem::InitForGGE(this,&param_1,piVar4,&local_10);
  return (int *)(param_1 + 5);
}

// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
// [PDB] SP::cGonzagoSystem::InitForGGE - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; void)
undefined4 __thiscall __thiscall SP::cGonzagoSystem::InitForGGE(void *this,float param_1,float param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  float *pfVar4;
  float *pfVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  void *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  void *local_30;
  int *local_2c;
  int *local_28;
  undefined4 local_24;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  float local_4;
  
  iVar10 = 0;
  if ((*(uint *)((int)this + 0x1c) != 0) && (*(int *)((int)this + 0x20) != 0)) {
    SP::cGonzagoSystem::InitForGGE(this,&local_38,param_1,param_2);
    fVar15 = local_38 - *(float *)((int)this + 0x3c);
    fVar16 = local_34 - *(float *)((int)this + 0x40);
    local_60 = (void *)((float)local_30 - *(float *)((int)this + 0x44));
    local_50 = 3.4028235e+38;
    local_4c = 0x7f7fffff;
    local_44 = 0xff7fffff;
    local_48 = 3.4028235e+38;
    local_40 = 0xff7fffff;
    local_18 = 3.4028235e+38;
    local_3c = 0xff7fffff;
    local_5c = 0xff7fffff;
    local_14 = 3.4028235e+38;
    local_c = 0xff7fffff;
    local_58 = 0xff7fffff;
    local_10 = 0x7f7fffff;
    local_54 = 0xff7fffff;
    local_8 = -3.4028235e+38;
    local_4 = -3.4028235e+38;
    local_2c = (int *)0x0;
    local_28 = (int *)0x0;
    local_24 = 0;
    local_38 = fVar15;
    local_34 = fVar16;
    local_30 = local_60;
    SP::cGonzagoSystem::InitForGGE(this,&local_38,&local_50,&local_18,&local_2c);
    local_34 = 0.0;
    local_30 = (void *)0x0;
    fVar14 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin(*(int *)((int)this + 0x1c));
    param_2 = (float)(fVar14 * (float10)0.5);
    fVar14 = FUN_004adb00(*(int *)((int)this + 0x1c));
    param_1 = (float)fVar14;
    fVar14 = FUN_004adb40(*(int *)((int)this + 0x1c));
    piVar12 = local_2c;
    if (-param_2 <= local_14) {
      fVar18 = local_34;
      if (param_2 < local_8) {
        fVar18 = -(local_8 - param_2);
      }
    }
    else {
      fVar18 = -(local_14 + param_2);
    }
    if (local_4 <= (float)fVar14) {
      pvVar6 = local_30;
      if (local_48 < param_1) {
        pfVar5 = (float *)((int)this + 0x6c);
        if (param_1 < *(float *)((int)this + 0x6c) || param_1 == *(float *)((int)this + 0x6c)) {
          pfVar5 = &param_1;
        }
        param_2 = *pfVar5;
        pfVar4 = &param_2;
        if (*pfVar5 <= local_48) {
          pfVar4 = &local_48;
        }
        pvVar6 = (void *)(*pfVar4 - local_48);
      }
    }
    else {
      pvVar6 = (void *)-(local_4 - (float)fVar14);
    }
    *(undefined4 *)((int)this + 0x70) = local_44;
    *(undefined4 *)((int)this + 0x74) = local_40;
    *(undefined4 *)((int)this + 0x78) = local_3c;
    *(float *)((int)this + 100) = local_50;
    *(undefined4 *)((int)this + 0x68) = local_4c;
    *(float *)((int)this + 0x6c) = local_48;
    *(float *)((int)this + 0x68) = *(float *)((int)this + 0x68) + fVar18;
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 100);
    *(float *)((int)this + 0x6c) = *(float *)((int)this + 0x6c) + (float)pvVar6;
    fVar17 = (float)pvVar6 + (float)local_60;
    iVar8 = (int)local_28 - (int)local_2c >> 2;
    *(float *)((int)this + 0x74) = *(float *)((int)this + 0x74) + fVar18;
    *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 0x70);
    *(float *)((int)this + 0x78) = *(float *)((int)this + 0x78) + (float)pvVar6;
    param_1 = fVar15;
    if (0 < iVar8) {
      do {
        param_2 = (float)piVar12[iVar10];
        pfVar5 = (float *)SP::cGonzagoSystem::InitForGGE((void *)((int)this + 0x48),(uint *)&param_2);
        local_38 = *pfVar5 + param_1;
        local_34 = pfVar5[1] + fVar18 + fVar16;
        local_30 = (void *)(pfVar5[2] + fVar17);
        FUN_00448e90((void *)piVar12[iVar10],&local_38,'\x01');
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar8);
    }
    uVar3 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)this + 0x1c));
    FUN_004adc20(*(void **)((int)this + 0x1c),0);
    param_2 = 0.0;
    iVar10 = *(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2;
    if (0 < iVar10) {
      do {
        iVar8 = (int)param_2 * 4;
        pvVar6 = (void *)SP::cCivModeStrategy::RegisterSimulators(*(int *)(*(int *)((int)this + 0x24) + iVar8));
        local_60 = pvVar6;
        if (pvVar6 != (void *)0x0) {
          local_5c = *(undefined4 *)((int)pvVar6 + 0xa8);
          local_58 = *(undefined4 *)((int)pvVar6 + 0xac);
          local_54 = *(undefined4 *)((int)pvVar6 + 0xb0);
          local_50 = *(float *)((int)pvVar6 + 0xb4);
          local_4c = *(undefined4 *)((int)pvVar6 + 0xb8);
          local_48 = *(float *)((int)pvVar6 + 0xbc);
          local_38 = *(float *)((int)pvVar6 + 0xc0);
          local_34 = *(float *)((int)pvVar6 + 0xc4);
          local_30 = *(void **)((int)pvVar6 + 200);
          SP::cGonzagoSystem::InitForGGE((void *)((int)this + 0x48),(uint *)&local_60);
          FUN_0049fbd0(pvVar6);
        }
        FUN_004890e0(*(void **)(*(int *)((int)this + 0x24) + iVar8),'\x01');
        SP::AddObject(*(void **)(*(int *)((int)this + 0x24) + iVar8));
        param_2 = (float)((int)param_2 + 1);
      } while ((int)param_2 < iVar10);
    }
    FUN_004adc20(*(void **)((int)this + 0x1c),uVar3);
    uVar9 = 0;
    param_2 = (float)SP::CommWindowDebugDraw(*(int *)((int)this + 0x1c));
    if (0 < (int)param_2) {
      do {
        iVar10 = SP::CommWindowDebugDraw(*(void **)((int)this + 0x1c),uVar9);
        *(undefined4 *)(iVar10 + 0x54) = *(undefined4 *)(iVar10 + 0x48);
        *(undefined4 *)(iVar10 + 0x58) = *(undefined4 *)(iVar10 + 0x4c);
        *(undefined4 *)(iVar10 + 0x5c) = *(undefined4 *)(iVar10 + 0x50);
        puVar11 = (undefined4 *)(iVar10 + 0x60);
        puVar13 = (undefined4 *)(iVar10 + 0x84);
        /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
        uVar9 = uVar9 + 1;
        puVar11 = (undefined4 *)(iVar10 + 0xa8);
        puVar13 = (undefined4 *)(iVar10 + 0xcc);
        /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      } while ((int)uVar9 < (int)param_2);
    }
    if (*(char *)((int)this + 4) == '\0') {
      *(undefined1 *)((int)this + 4) = 1;
    }
    uVar7 = FUN_004a6d20(*(void **)(*(int *)((int)this + 0x20) + 0xe8),(int *)0x0,0,(void *)0x0,0,
                         '\0','\x01','\x01');
    piVar2 = local_28;
    piVar1 = local_2c;
    for (piVar12 = local_2c; piVar12 < piVar2; piVar12 = piVar12 + 1) {
      if ((int *)*piVar12 != (int *)0x0) {
        uVar7 = (**(code **)(*(int *)*piVar12 + 8))();
      }
    }
    if ((piVar1 != (int *)0x0) && (piVar1[-1] != 0)) {
      uVar7 = SP::cMeshSimplifier::Simplify((int)piVar1);
    }
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  return *(uint *)((int)this + 0x1c) & 0xffffff00;
}

// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
void __thiscall __thiscall SP::cGonzagoSystem::HandleMessage(void *this,undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_008105b0(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(2,param_1);
  }
  return;
}

// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
void __thiscall __thiscall SP::cGonzagoSystem::HandleMessage(void *this,int *param_1)

{
  short *psVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *(int **)((int)this + 0x1c) = param_1;
  if (param_1 != (int *)0x0) {
    psVar1 = (short *)(**(code **)(*param_1 + 4))();
    FUN_005bf950(this,psVar1);
    piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),-0x5223ee11,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x1c) + 0xc))();
      (**(code **)(*piVar2 + 0x80))(uVar3);
    }
    piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),0x5415e48,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x1c) + 0x14))();
      (**(code **)(*piVar2 + 0x80))(uVar3);
    }
  }
  return;
}

// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
void __fastcall __thiscall SP::cGonzagoSystem::HandleMessage(undefined4 *param_1)

{
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_0_0_::operator;
  param_1[1] = &PTR_LAB_013f7b80;
  param_1[2] = &PTR_LAB_013f7b70;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bae;
  param_1[0xd] = 0;
  return;
}

// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
void __fastcall __thiscall SP::cGonzagoSystem::HandleMessage(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::Audio::Eapd::_class_0_0_::operator;
  param_1[1] = &PTR_LAB_013f7b80;
  param_1[2] = &PTR_LAB_013f7b70;
  iVar1 = param_1[9];
  if ((2 < (int)(param_1[0xb] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
undefined4 * __thiscall __thiscall SP::cGonzagoSystem::HandleMessage(void *this,byte param_1)

{
  SP::cGonzagoSystem::HandleMessage(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
void __thiscall __thiscall SP::cGonzagoSystem::HandleMessage(void *this,short *param_1)

{
  short sVar1;
  int *piVar2;
  short *psVar3;
  
  sVar1 = *param_1;
  psVar3 = param_1;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00423650((void *)((int)this + 0x24),param_1,param_1 + ((int)psVar3 - (int)param_1 >> 1));
  piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
  if (piVar2 != (int *)0x0) {
    psVar3 = (short *)(**(code **)(*piVar2 + 0x3c))();
    FUN_005bf950(this,psVar3);
  }
  return;
}

// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
void __thiscall __thiscall SP::cGonzagoSystem::HandleMessage(void *this,char param_1)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  short *psVar5;
  undefined4 uVar6;
  short *psStack_10;
  int iStack_c;
  int iStack_8;
  
  if (*(char *)((int)this + 0x10) != param_1) {
    *(char *)((int)this + 0x10) = param_1;
    if (param_1 != '\0') {
      piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(0x8ed27e7a);
        (**(code **)(*piVar2 + 0x28))(4,1);
      }
      piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),0x453ef531,'\x01');
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(0x8ed27e7a);
        (**(code **)(*piVar2 + 0x28))(4,1);
      }
      if (*(char *)((int)this + 0x11) != '\0') {
        piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))(1,1);
          piVar3 = (int *)(**(code **)(*piVar2 + 0xc))(0xcf428691);
          psVar4 = (short *)(**(code **)(*piVar2 + 0x3c))();
          psVar5 = psVar4 + 1;
          do {
            sVar1 = *psVar4;
            psVar4 = psVar4 + 1;
          } while (sVar1 != 0);
          (**(code **)(*piVar3 + 0x94))((int)psVar4 - (int)psVar5 >> 1,0);
          (**(code **)(*piVar3 + 0xdc))();
          piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          (**(code **)(*piVar3 + 0x4c))(0,piVar2);
        }
        piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),-0x2f192fb5,'\x01');
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))(1,0);
        }
      }
      piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),-0x5223ee11,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))(2,1);
      }
      piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),0x5415e48,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))(2,1);
      }
      piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),0x552c901,'\x01');
      if ((piVar2 != (int *)0x0) && (*(int *)((int)this + 0x20) != 0)) {
        (**(code **)(*piVar2 + 0x7c))(1,1);
        (**(code **)(*piVar2 + 0x7c))(2,1);
      }
      FUN_00435ed0(0x6871e3b9,0x46adfee);
      piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar2 + 0x14))(0x716d445,0,0);
      return;
    }
    piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(0x8ed27e7a);
      (**(code **)(*piVar2 + 0x28))(4,0);
    }
    piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),0x453ef531,'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(0x8ed27e7a);
      (**(code **)(*piVar2 + 0x28))(4,0);
    }
    if (*(char *)((int)this + 0x11) != '\0') {
      piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))(1,0);
      }
      psVar5 = (short *)(**(code **)(*piVar2 + 0x3c))();
      psStack_10 = (short *)0x0;
      iStack_c = 0;
      iStack_8 = 0;
      cSPBoundingBox::Transform(&psStack_10,psVar5);
      SP::cCollidable::GetCapsulePoints(&psStack_10);
      psVar5 = psStack_10;
      if ((iStack_c - (int)psStack_10 & 0xfffffffeU) == 0) {
        psVar4 = (short *)(**(code **)(**(int **)((int)this + 0x1c) + 4))();
        FUN_005bf950(this,psVar4);
      }
      else {
        FUN_005bf950(this,psStack_10);
        (**(code **)**(undefined4 **)((int)this + 0x1c))(psVar5);
      }
      piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),-0x2f192fb5,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))(1,1);
      }
      if ((2 < (int)(iStack_8 - (int)psVar5 & 0xfffffffeU)) && (psVar5 != (short *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)psVar5);
      }
    }
    piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),-0x5223ee11,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar2 + 0x3c))();
      (**(code **)(**(int **)((int)this + 0x1c) + 8))(uVar6);
      (**(code **)(*piVar2 + 0x7c))(2,0);
    }
    piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),0x5415e48,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar2 + 0x3c))();
      (**(code **)(**(int **)((int)this + 0x1c) + 0x10))(uVar6);
      (**(code **)(*piVar2 + 0x7c))(2,0);
    }
    piVar2 = FUN_008105b0(*(void **)((int)this + 0x18),0x552c901,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))(1,0);
      (**(code **)(*piVar2 + 0x7c))(2,0);
    }
    FUN_00435ed0(0x6871e3b9,0x46adfee);
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x14))(0x716d446,0,0);
  }
  return;
}

// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
void __fastcall __thiscall SP::cGonzagoSystem::HandleMessage(undefined4 *param_1)

{
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013f7c14;
  param_1[1] = &PTR_LAB_013f7c0c;
  param_1[2] = &PTR_LAB_013f7bfc;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  return;
}

// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
// [PDB] SP::cGonzagoSystem::HandleMessage - see headers/SP/cGonzagoSystem.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGonzagoSystem *; unsigned int, void *)
void __fastcall __thiscall SP::cGonzagoSystem::HandleMessage(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_013f7c14;
  param_1[1] = &PTR_LAB_013f7c0c;
  param_1[2] = &PTR_LAB_013f7bfc;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 0xc))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

