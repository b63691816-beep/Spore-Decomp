// [PDB] SP::cCityInputStrategy::StartMovingObject - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
// [PDB] SP::cCityInputStrategy::StartMovingObject - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
void __thiscall __thiscall SP::cCityInputStrategy::StartMovingObject(void *this,int param_1)

{
  SP::BABY_FIGHT_Tick((void *)((int)this + -4),param_1);
  return;
}

// [PDB] SP::cCityInputStrategy::StartMovingObject - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
// [PDB] SP::cCityInputStrategy::StartMovingObject - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
void __fastcall __thiscall SP::cCityInputStrategy::StartMovingObject(int param_1)

{
  SP::BABY_FIGHT_Tick(param_1 + -4);
  return;
}

// [PDB] SP::cCityInputStrategy::AddTribeMember - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
// [PDB] SP::cCityInputStrategy::AddTribeMember - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
void __fastcall __thiscall SP::cCityInputStrategy::AddTribeMember(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  void *this;
  short *psVar8;
  int *piVar9;
  float fVar10;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if ((*(int *)(param_1 + 0x688) == 0) || (*(int *)(param_1 + 0x68c) == 0)) {
do {
    (**(code **)(*(int *)(param_1 + 4) + 0x70))();
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0x68c) + 0x20c) + 0x10))();
    iVar5 = (**(code **)(*piVar4 + 0x14))();
} while (iVar5 == 0);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x68c) + 4) + 0x38))();
    fVar6 = (float)(**(code **)(*(int *)(*(int *)(param_1 + 0x68c) + 0x20c) + 0x88))();
    iVar5 = FUN_0098e3a0(*(void **)(param_1 + 0x68c),&fStack_38,fVar6);
    fVar6 = *(float *)(iVar5 + 4);
    pfVar7 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x688) + 4) + 0xc0))(&fStack_30);
    fVar10 = *pfVar7;
    uStack_3c = 0x40000000;
    fStack_38 = 2.0;
    fStack_34 = 2.0;
    fStack_30 = 2.0;
    (**(code **)(*(int *)(param_1 + 0x20c) + 0x28))(&uStack_3c);
    this = (void *)SP::BABY_FIGHT_Tick(param_1);
    psVar8 = *(short **)(param_1 + 0xb0);
    iVar5 = *(int *)(param_1 + 0xb4) - (int)psVar8 >> 1;
    if ((psVar8 == (short *)0x0) || (*psVar8 == 0)) {
      psVar8 = (short *)&stack0xffffffb4;
      iVar5 = 2;
    }
    FUN_0089db20(this,psVar8,iVar5,*(undefined4 *)(param_1 + 0x220),*(undefined4 *)(param_1 + 0x224)
                 ,*(undefined4 **)(param_1 + 0x6b8));
    iVar5 = FUN_008976a0((int)this);
    fStack_1c = fVar10 - *(float *)(param_1 + 0x224);
    fStack_18 = fVar6 + *(float *)(param_1 + 0x228) + *(float *)(iVar5 + 0x98) +
                        *(float *)(param_1 + 0x220);
    fStack_14 = fStack_1c +
                (*(float *)(iVar5 + 0xa0) - *(float *)(iVar5 + 0xa4)) + *(float *)(param_1 + 0x22c)
                + *(float *)(param_1 + 0x224);
    fStack_20 = fVar6;
    (**(code **)(*(int *)(param_1 + 4) + 0x6c))(&fStack_20);
  }
  piVar9 = (int *)(param_1 + 4);
  piVar4 = (int *)(**(code **)(*piVar9 + 0x10))();
  iVar5 = (**(code **)(*piVar4 + 0x38))();
  fVar6 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
  piVar4 = (int *)(**(code **)(*piVar9 + 0x10))();
  pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))();
  fVar10 = pfVar7[2] - *pfVar7;
  pfVar7 = (float *)(**(code **)(*piVar9 + 0x38))();
  fStack_34 = *pfVar7;
  fStack_30 = pfVar7[1];
  fStack_2c = pfVar7[2];
  fStack_28 = pfVar7[3];
  bVar1 = 0.0 < fStack_34;
  if (!bVar1) {
    fStack_34 = 1.0;
  }
  bVar2 = 0.0 < fStack_30;
  if (!bVar2) {
    fStack_30 = 1.0;
  }
  bVar3 = fStack_2c < fVar10;
  if (!bVar3) {
    fVar10 = -((fStack_2c - fVar10) + 1.0);
    fStack_34 = fVar10 + fStack_34;
    fStack_2c = fVar10 + fStack_2c;
  }
  if (fStack_28 < fVar6) {
    if (bVar3 && (bVar2 && bVar1)) goto LAB_007f3a75;
  }
  else {
    fVar6 = -((fStack_28 - fVar6) + 1.0);
    fStack_30 = fVar6 + fStack_30;
    fStack_28 = fVar6 + fStack_28;
  }
  (**(code **)(*piVar9 + 0x6c))(&fStack_34);
LAB_007f3a75:
  (**(code **)(*piVar9 + 0x90))();
  return;
}

// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
undefined4 __thiscall __thiscall SP::cCityInputStrategy::HandleMenuItem(void *this,undefined4 param_1,ushort param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_1c [8];
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)((int)this + 0x68c);
  uVar3 = 0;
  if (iVar1 != 0) {
    local_c = (uint)param_2;
    local_14 = 5;
    local_8 = 0;
    local_10 = 0;
    piVar2 = (int *)SP::cCityVisualizer::UpdateSimFeedbackIcons();
    (**(code **)(*piVar2 + 0x10))(0,iVar1 + 4,local_1c,0);
    uVar3 = (**(code **)(*(int *)this + 0x8c))();
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
undefined4 * __fastcall __thiscall SP::cCityInputStrategy::HandleMenuItem(undefined4 *param_1)

{
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_SP::Audio::cListener::Update;
  *(undefined1 *)(param_1 + 0x85) = 0;
  param_1[0x86] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::guiconnect_notarget;
  param_1[1] = &PTR_FUN_01414bc0;
  param_1[0x83] = &PTR_LAB_01414bb4;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  return param_1;
}

// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
void __fastcall __thiscall SP::cCityInputStrategy::HandleMenuItem(undefined4 *param_1)

{
  *param_1 = &PTR_EA::Audio::Eapd::guiconnect_notarget;
  param_1[1] = &PTR_FUN_01414bc0;
  param_1[0x83] = &PTR_LAB_01414bb4;
  if ((int *)param_1[0x90] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x90] + 0xc))();
  }
  if ((int *)param_1[0x8e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8e] + 4))();
  }
  if ((int *)param_1[0x8d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8d] + 4))();
  }
  param_1[0x83] = &PTR_SP::Audio::cListener::Update;
  FUN_00962740(param_1);
  return;
}

// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
undefined4 __fastcall __thiscall SP::cCityInputStrategy::HandleMenuItem(int param_1)

{
  code *pcVar1;
  undefined4 in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  void *this;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x214) == '\0') {
    pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x6c);
    piVar8 = (int *)(param_1 + 4);
    local_10 = 0x41200000;
    local_c = 0x41200000;
    *(undefined1 *)(param_1 + 0x214) = 1;
    local_8 = 0x42c80000;
    local_4 = 0x42c80000;
    (*pcVar1)(&local_10);
    piVar2 = (int *)(**(code **)(*piVar8 + 0x14))();
    iVar3 = (**(code **)(*piVar2 + 0x48))(0);
    if (iVar3 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(iVar3 + -4);
    }
    piVar5 = *(int **)(param_1 + 0x234);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)(param_1 + 0x234) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    if (*(int *)(param_1 + 0x234) == 0) {
      uVar7 = 0x42000000;
      uVar9 = 0x42000000;
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*(int *)(*(int *)(param_1 + 0x234) + 4) + 0x38))();
      uVar7 = *puVar4;
      uVar9 = puVar4[3];
    }
    (**(code **)(*piVar8 + 0x70))(uVar7,uVar9);
    (**(code **)(*piVar8 + 0xac))(0x80808080);
    FUN_00b1fbf0();
    uVar7 = *(undefined4 *)(param_1 + 0xc0);
    puVar4 = (undefined4 *)0x0;
    this = (void *)SP::BehaviorRule::BehaviorRule('\x01');
    puVar4 = FUN_00894670(this,uVar7,puVar4);
    *(undefined4 **)(param_1 + 0x23c) = puVar4;
    piVar2 = SP::GetPropertyAsArray_eastl::basic_string_char_eastl::allocator('\x01');
    piVar5 = (int *)(**(code **)(*piVar2 + 0x1c))
                              (*(undefined4 *)(param_1 + 0x23c),0,0,0xffff,0xffffffff,1);
    piVar2 = *(int **)(param_1 + 0x240);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))();
      }
      *(int **)(param_1 + 0x240) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))();
      }
    }
    piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
    puVar6 = FUN_009512d0(0xa90,8,"UI/IME/WinGrid",piVar2);
    if (puVar6 == (uint *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_009770e0(puVar6);
    }
    piVar5 = *(int **)(param_1 + 0x238);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)(param_1 + 0x238) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x58))(0,0,0,0);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x74))(2,1,1);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))(2,0);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))(4,0);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))(0x200,1);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))(0x20,1);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))(0x40,0);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))(0x1000,1);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))(1,0);
    piVar2 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x10))();
    (**(code **)(*piVar2 + 0x7c))(2,0);
    piVar2 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x10))();
    (**(code **)(*piVar2 + 0xac))(0xffefefef);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x3c))(0xffefefef,1);
    iVar3 = *piVar8;
    uVar7 = (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x10))();
    (**(code **)(iVar3 + 0xd8))(uVar7);
    piVar8 = (int *)SP::cBuildingCityHall::UpdateMoney();
    *(int **)(param_1 + 0x210) = piVar8;
    (**(code **)(*piVar8 + 0x24))(param_1 + 0x20c,0x2ac44ed8);
    in_EAX = (**(code **)(**(int **)(param_1 + 0x210) + 0x24))(param_1 + 0x20c,0x2ac44ef0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
void __fastcall __thiscall SP::cCityInputStrategy::HandleMenuItem(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x214) != '\0') {
    piVar1 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x14))();
    if (*(int *)(param_1 + 0x234) != 0) {
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x234) + 4) + 0x14))();
        if (iVar2 != 0) {
          if (*(int *)(param_1 + 0x234) == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(int *)(param_1 + 0x234) + 4;
          }
          (**(code **)(*piVar1 + 0x4c))(0,iVar2);
        }
      }
      piVar1 = *(int **)(param_1 + 0x234);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x234) = 0;
        (**(code **)(*piVar1 + 4))();
      }
    }
    (**(code **)(**(int **)(param_1 + 0x210) + 0x2c))(param_1 + 0x20c,0x2ac44ed8,0xffffd8f1);
    (**(code **)(**(int **)(param_1 + 0x210) + 0x2c))(param_1 + 0x20c,0x2ac44ef0,0xffffd8f1);
    *(undefined1 *)(param_1 + 0x214) = 0;
    piVar1 = *(int **)(param_1 + 0x240);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x240) = 0;
      (**(code **)(*piVar1 + 0xc))();
    }
  }
  FUN_00961e80(param_1);
  return;
}

// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
// [PDB] SP::cCityInputStrategy::HandleMenuItem - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; int)
undefined4 __fastcall __thiscall SP::cCityInputStrategy::HandleMenuItem(int param_1)

{
  undefined4 in_EAX;
  
  if (*(char *)(param_1 + 8) != '\0') {
    *(undefined1 *)(param_1 + 8) = 0;
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_007f3380(param_1);
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_007f3320(param_1);
    }
    (**(code **)(**(int **)(param_1 + 0x20) + 0x14))(0);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))(param_1,0x2ac44c0e,0xffffd8f1);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))(param_1,0x2ac44c11,0xffffd8f1);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))(param_1,0x2ac44ed1,0xffffd8f1);
    in_EAX = (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))(param_1,0x2ac44ed4,0xffffd8f1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
void __fastcall __thiscall SP::cCityInputStrategy::EndSelection(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_thunk_SP::BABY_FIGHT_Tick_01414fd0;
  param_1[1] = &PTR_LAB_01414eb0;
  param_1[0x83] = &PTR_LAB_01414db8;
  param_1[0x196] = &PTR_LAB_01414dac;
  iVar1 = param_1[0x1a5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)param_1[0x1a3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a3] + 4))();
  }
  if ((int *)param_1[0x1a2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a2] + 4))();
  }
  param_1[0x196] = &PTR_SP::Audio::cListener::Update;
  SP::EAT_FRUIT_memory_block::_EAT_FRUIT_memory_block(param_1);
  return;
}

// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
undefined4 * __thiscall __thiscall SP::cCityInputStrategy::EndSelection(void *this,byte param_1)

{
  SP::cCityInputStrategy::HandleMenuItem(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
uint __fastcall __thiscall SP::cCityInputStrategy::EndSelection(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  
  uVar2 = eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xd8,"UI/IME/IMEServer",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = SP::cCreatureModeStrategy::OnMouseWheel(puVar3);
  }
  *(undefined4 **)(param_1 + 4) = puVar3;
  uVar4 = SP::cBuildingCityHall::UpdateMoney();
  SP::cCreatureModeInputStrategy::Shutdown(*(void **)(param_1 + 4),uVar4);
  uVar4 = SP::cBuildingCityHall::UpdateMoney();
  SP::cCreatureModeInputStrategy::Shutdown(*(void **)(param_1 + 4),uVar4);
  (**(code **)(**(int **)(param_1 + 4) + 0x18))(uVar2);
  (**(code **)(**(int **)(param_1 + 4) + 4))();
  piVar5 = (int *)SP::cMeshSimplifier::Simplify(0x44,"UI/IME/IMEProxy",0);
  if (piVar5 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    *piVar5 = (int)&PTR_LAB_01414d84;
    LOCK();
    piVar5[1] = 0;
    UNLOCK();
    *piVar5 = (int)&PTR_EA::Audio::Eapd::control_objects_init;
    *(undefined1 *)(piVar5 + 2) = 0;
    piVar5[3] = 0;
    piVar5[4] = 0;
    piVar5[5] = 0x7fffffff;
    piVar5[6] = 0x7fffffff;
    *(undefined1 *)(piVar5 + 7) = 0;
    piVar5[8] = 0;
    piVar5[9] = 0;
    piVar5[10] = 0;
    *(undefined1 *)(piVar5 + 0xb) = 1;
    piVar5[0xc] = 0;
    piVar5[0xd] = 0;
    *(undefined1 *)(piVar5 + 0xe) = 1;
    piVar5[0xf] = 0;
    piVar5[0x10] = 0;
    piVar7 = piVar5;
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar7 != piVar1) {
    if (piVar7 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar7 + 8))();
    }
    *(int **)(param_1 + 8) = piVar7;
    if (piVar1 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar1 + 0xc))();
    }
  }
  if (*(void **)(param_1 + 8) == (void *)0x0) {
    return (uint)piVar5 & 0xffffff00;
  }
  uVar6 = FUN_007f30e0(*(void **)(param_1 + 8),*(undefined4 *)(param_1 + 4));
  return uVar6;
}

// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
undefined4 * __thiscall __thiscall SP::cCityInputStrategy::EndSelection(void *this,byte param_1)

{
  SP::cCityInputStrategy::EndSelection(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
void __thiscall SP::cCityInputStrategy::EndSelection(void)

{
  SP::cCityInputStrategy::EndSelection(0x154220c);
  return;
}

// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
void __thiscall SP::cCityInputStrategy::EndSelection(void)

{
  int *piVar1;
  
  if (DAT_01542214 != (int *)0x0) {
    SP::cCityInputStrategy::HandleMenuItem((int)DAT_01542214);
    piVar1 = DAT_01542214;
    if (DAT_01542214 != (int *)0x0) {
      DAT_01542214 = (int *)0x0;
      (**(code **)(*piVar1 + 0xc))();
    }
  }
  if (DAT_01542210 != (int *)0x0) {
    (**(code **)(*DAT_01542210 + 8))();
    if (DAT_01542210 != (int *)0x0) {
      (**(code **)*DAT_01542210)(1);
    }
    DAT_01542210 = (int *)0x0;
  }
  return;
}

// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
void __thiscall SP::cCityInputStrategy::EndSelection(void)

{
  FUN_007f42e0(DAT_01542214);
  return;
}

// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
// [PDB] SP::cCityInputStrategy::EndSelection - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall int (this: SP::cCityInputStrategy *; SP::cGameData *, int)
undefined4 * __thiscall __thiscall SP::cCityInputStrategy::EndSelection(void *this,short *param_1)

{
  undefined2 *puVar1;
  short sVar2;
  short *psVar3;
  
  puVar1 = (undefined2 *)((int)this + 0x14);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x214;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *puVar1 = 0;
  sVar2 = *param_1;
  psVar3 = param_1;
  while (sVar2 != 0) {
    psVar3 = psVar3 + 1;
    sVar2 = *psVar3;
  }
  FUN_0042f9d0(this,param_1,param_1 + ((int)psVar3 - (int)param_1 >> 1));
  return this;
}

// [PDB] SP::cCityInputStrategy::TransitionToSpaceMode - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; const EA::ResourceMan::Key *)
// [PDB] SP::cCityInputStrategy::TransitionToSpaceMode - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; const EA::ResourceMan::Key *)
void __fastcall __thiscall SP::cCityInputStrategy::TransitionToSpaceMode(int *param_1)

{
  FUN_009614a0((int)param_1);
  (**(code **)(*param_1 + 0x98))();
                    // WARNING: Could not recover jumptable at 0x007f56af. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x9c))();
  return;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
void __thiscall __thiscall SP::cCityInputStrategy::HandleMessage(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_007f5770(param_1,this);
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cCityInputStrategy::HandleMessage(undefined4 *param_1)

{
  *param_1 = &PTR_thunk_SP::BABY_FIGHT_Tick_01415298;
  param_1[1] = &PTR_LAB_01415178;
  param_1[0x83] = &PTR_LAB_01415144;
  param_1[0x84] = &PTR_LAB_0141513c;
  FUN_008048c0(param_1 + 0x9a);
  if ((int *)param_1[0x92] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x92] + 4))();
  }
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
undefined4 __fastcall __thiscall SP::cCityInputStrategy::HandleMessage(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_1 + 0x248);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x248) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))();
  }
  if (*(char *)(param_1 + 0x22c) != '\0') {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x270) + 0x14);
    *(undefined1 *)(param_1 + 0x22c) = 0;
    (*pcVar2)();
    uVar3 = FUN_00961e80(param_1);
    return uVar3;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
uint __thiscall __thiscall SP::cCityInputStrategy::HandleMessage(void *this,int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  code *pcVar2;
  uint in_EAX;
  undefined4 uVar3;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = *(int **)((int)this + 0x248);
  if (param_1 != piVar1) {
    (**(code **)*param_1)();
    *(int **)((int)this + 0x248) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(int *)((int)this + 0x240) = param_3;
  *(int *)((int)this + 0x23c) = param_2;
  *(int *)((int)this + 0x230) = param_4;
  pcVar2 = *(code **)(*(int *)this + 0x98);
  *(undefined4 *)((int)this + 0x234) = 0;
  *(undefined4 *)((int)this + 0x238) = 0;
  uVar3 = (*pcVar2)();
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
undefined4 * __fastcall __thiscall SP::cCityInputStrategy::HandleMessage(undefined4 *param_1)

{
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_0141510c;
  param_1[0x84] = &PTR_purecall_0140af70;
  param_1[0x88] = 1;
  param_1[0x8a] = 1;
  param_1[0x8f] = 1;
  *param_1 = &PTR_thunk_SP::BABY_FIGHT_Tick_01415298;
  param_1[1] = &PTR_LAB_01415178;
  param_1[0x83] = &PTR_LAB_01415144;
  param_1[0x84] = &PTR_LAB_0141513c;
  param_1[0x85] = 0x3f800000;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  *(undefined1 *)(param_1 + 0x8b) = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x90] = 0;
  param_1[0x92] = 0;
  FUN_0093a560(param_1 + 0x94,4,'\0');
  eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipManager::cRelationshipTuning_1_1_::DoInsertValue(param_1 + 0x9a);
  return param_1;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
undefined4 * __thiscall __thiscall SP::cCityInputStrategy::HandleMessage(void *this,byte param_1)

{
  SP::cCityInputStrategy::HandleMessage(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
void __thiscall SP::cCityInputStrategy::HandleMessage(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 0x23) {
    (**(code **)*param_1)(0);
  }
  return;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
undefined4 * __thiscall __thiscall SP::cCityInputStrategy::HandleMessage(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_014153bc;
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x84) + 4))();
  }
  *(undefined ***)((int)this + 4) = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f63fc;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))();
  }
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
undefined4 * __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  
  *param_1 = &PTR_FUN_013f63fc;
  param_1[1] = 0;
  piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar3 = FUN_009512d0(0x48,4,"SPUICreateAnimationTimerRamp",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = SP::cCivModeStrategy::ContinueLoading(puVar3);
  }
  piVar1 = (int *)param_1[1];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    param_1[1] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  SP::cCivModeStrategy::ContinueLoading(piVar2,param_2,param_3,param_4);
  return param_1;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
uint __fastcall __thiscall SP::cCityInputStrategy::HandleMessage(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
  iVar3 = 0;
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x88 != 0) {
    iVar5 = 0;
    do {
      piVar1 = (int *)(*(int *)(param_1 + 4) + iVar5);
      if (*piVar1 != 0) {
        piVar1 = (int *)piVar1[5];
        uVar2 = 0;
        if (piVar1 == (int *)0x0) {
LAB_007f63a8:
          return uVar2 & 0xffffff00;
        }
        uVar2 = (**(code **)(*piVar1 + 0x3c))();
        if ((char)uVar2 == '\0') goto LAB_007f63a8;
      }
      iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
      iVar3 = iVar4 * 0x78787879;
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x88;
    } while (uVar6 < (uint)(iVar4 / 0x88));
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cCityInputStrategy::HandleMessage(int param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  float10 fVar8;
  undefined1 local_d;
  int local_8;
  float local_4;
  
  fVar8 = FUN_00805080();
  fVar1 = (float)fVar8;
  if (*(char *)(param_1 + 0x1c) != '\0') {
    local_4 = fVar1 - *(float *)(param_1 + 0x18);
    if (0.1 < local_4) {
      local_4 = 0.1;
    }
    iVar5 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
    iVar3 = iVar5 >> 0x1f;
    uVar6 = 0;
    local_d = 0;
    if (iVar5 / 0x88 + iVar3 != iVar3) {
      local_8 = 0;
      do {
        piVar7 = (int *)(*(int *)(param_1 + 4) + local_8);
        if (*piVar7 != 0) {
          cVar4 = (*(code *)piVar7[3])(piVar7 + 2,fVar1,local_4,2,0);
          if (cVar4 == '\0') {
            (*(code *)piVar7[3])(piVar7 + 2,0,0,1,0);
            piVar2 = (int *)*piVar7;
            if (piVar2 != (int *)0x0) {
              *piVar7 = 0;
              (**(code **)(*piVar2 + 4))();
            }
          }
          else {
            local_d = 1;
          }
        }
        local_8 = local_8 + 0x88;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x88));
    }
    *(undefined1 *)(param_1 + 0x1c) = local_d;
  }
  *(float *)(param_1 + 0x18) = fVar1;
  return;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  float10 fVar3;
  undefined4 local_10;
  undefined4 local_c;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_SP::cCivModeStrategy::ContinueLoading(piVar1);
    SP::GetRelationshipEvents(&local_10,*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x1c) = local_10;
    *(undefined4 *)(param_1 + 0x20) = local_c;
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar1 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar1 + 0x2c))(param_3);
    fVar3 = (float10)(**(code **)(*piVar1 + 0x18))();
    (**(code **)(**(int **)(param_1 + 0x10) + 0x70))
              ((*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x1c)) * (float)fVar3 +
               *(float *)(param_1 + 0x1c),
               (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x20)) * (float)fVar3 +
               *(float *)(param_1 + 0x20));
    cVar2 = (**(code **)(*piVar1 + 0x3c))();
    return cVar2 == '\0';
  }
  if (param_4 == 1) {
    thunk_SP::cCivModeStrategy::ContinueLoading(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  float10 fVar3;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_SP::cCivModeStrategy::ContinueLoading(piVar1);
    fVar3 = SP::GetRelationshipEvents(*(int *)(param_1 + 0x10));
    *(float *)(param_1 + 0x1c) = (float)fVar3;
    fVar3 = SP::GetRelationshipEvents(*(int *)(param_1 + 0x10));
    *(float *)(param_1 + 0x20) = (float)fVar3;
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar1 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar1 + 0x2c))(param_3);
    fVar3 = (float10)(**(code **)(*piVar1 + 0x18))();
    SP::cRelationshipManager::StartPeace(*(int **)(param_1 + 0x10),
                 (int)((*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x1c)) * (float)fVar3 +
                      *(float *)(param_1 + 0x1c)),
                 (int)((*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x20)) * (float)fVar3 +
                      *(float *)(param_1 + 0x20)));
    cVar2 = (**(code **)(*piVar1 + 0x3c))();
    return cVar2 == '\0';
  }
  if (param_4 == 1) {
    thunk_SP::cCivModeStrategy::ContinueLoading(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  float10 fVar3;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_SP::cCivModeStrategy::ContinueLoading(piVar1);
    fVar3 = SP::GetRelationshipEvents(*(int *)(param_1 + 0x10));
    *(float *)(param_1 + 0x18) = (float)fVar3;
    fVar3 = SP::GetRelationshipEvents(*(int *)(param_1 + 0x10));
    *(float *)(param_1 + 0x20) = (float)fVar3;
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar1 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar1 + 0x2c))(param_3);
    fVar3 = (float10)(**(code **)(*piVar1 + 0x18))();
    FUN_00808190(*(int **)(param_1 + 0x10),
                 (int)((*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x18)) * (float)fVar3 +
                      *(float *)(param_1 + 0x18)),
                 (int)((*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x20)) * (float)fVar3 +
                      *(float *)(param_1 + 0x20)));
    cVar2 = (**(code **)(*piVar1 + 0x3c))();
    return cVar2 == '\0';
  }
  if (param_4 == 1) {
    thunk_SP::cCivModeStrategy::ContinueLoading(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  float *pfVar5;
  float10 fVar6;
  
  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar3 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_SP::cCivModeStrategy::ContinueLoading(piVar3);
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x10) + 0x38))();
    fVar1 = pfVar5[1];
    fVar2 = pfVar5[3];
    *(float *)(param_1 + 0x1c) = pfVar5[2] - *pfVar5;
    *(float *)(param_1 + 0x20) = fVar2 - fVar1;
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar3 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar3 + 0x2c))(param_3);
    fVar6 = (float10)(**(code **)(*piVar3 + 0x18))();
    (**(code **)(**(int **)(param_1 + 0x10) + 0x74))
              ((*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x1c)) * (float)fVar6 +
               *(float *)(param_1 + 0x1c),
               (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x20)) * (float)fVar6 +
               *(float *)(param_1 + 0x20));
    cVar4 = (**(code **)(*piVar3 + 0x3c))();
    return cVar4 == '\0';
  }
  if (param_4 == 1) {
    thunk_SP::cCivModeStrategy::ContinueLoading(piVar3);
    piVar3 = *(int **)(param_1 + 0x10);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar3 + 4))();
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_SP::cCivModeStrategy::ContinueLoading(piVar1);
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x38))();
    *(undefined4 *)(param_1 + 0x24) = *puVar3;
    *(undefined4 *)(param_1 + 0x28) = puVar3[1];
    *(undefined4 *)(param_1 + 0x2c) = puVar3[2];
    *(undefined4 *)(param_1 + 0x30) = puVar3[3];
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar1 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar1 + 0x2c))(param_3);
    (**(code **)(*piVar1 + 0x18))();
    (**(code **)(**(int **)(param_1 + 0x10) + 0x6c))(&stack0xffffffec);
    cVar2 = (**(code **)(*piVar1 + 0x3c))();
    return cVar2 == '\0';
  }
  if (param_4 == 1) {
    thunk_SP::cCivModeStrategy::ContinueLoading(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_SP::cCivModeStrategy::ContinueLoading(piVar1);
    uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))();
    *(uint *)(param_1 + 0x18) = uVar4 >> 0x18;
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar1 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar1 + 0x2c))(param_3);
    fVar6 = (float10)(**(code **)(*piVar1 + 0x18))();
    uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))();
    piVar2 = *(int **)(param_1 + 0x10);
    uVar5 = SP::cCityInputStrategy::HandleMessage(*(uint *)(param_1 + 0x18),*(uint *)(param_1 + 0x14),(float)fVar6);
    (**(code **)(*piVar2 + 0x5c))(uVar5 * 0x1000000 + (uVar4 & 0xffffff));
    cVar3 = (**(code **)(*piVar1 + 0x3c))();
    return cVar3 == '\0';
  }
  if (param_4 == 1) {
    thunk_SP::cCivModeStrategy::ContinueLoading(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  float10 fVar6;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_SP::cCivModeStrategy::ContinueLoading(piVar1);
    uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))();
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar1 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar1 + 0x2c))(param_3);
    fVar6 = (float10)(**(code **)(*piVar1 + 0x18))();
    (**(code **)(**(int **)(param_1 + 0x10) + 0x30))();
    iVar2 = **(int **)(param_1 + 0x10);
    uVar5 = SP::cCityInputStrategy::HandleMessage(*(uint *)(param_1 + 0x18),*(uint *)(param_1 + 0x14),(float)fVar6);
    (**(code **)(iVar2 + 0x5c))(uVar5);
    cVar3 = (**(code **)(*piVar1 + 0x3c))();
    return cVar3 == '\0';
  }
  if (param_4 == 1) {
    thunk_SP::cCivModeStrategy::ContinueLoading(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  float10 fVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
    return false;
  }
  if (param_4 == 0) {
    if ((*(code **)(param_1 + 0x58) != (code *)0x0) &&
       (cVar3 = (**(code **)(param_1 + 0x58))(iVar1,param_1 + 0x14,0), cVar3 == '\0')) {
      return false;
    }
    if (*(short *)(param_1 + 0x3a) == 0) {
      (**(code **)(param_1 + 0x54))(*(undefined4 *)(param_1 + 0x10),param_1 + 0x14,param_1 + 0x28);
      return *(int *)(param_1 + 0x10) != 0;
    }
  }
  else {
    if (param_4 == 2) {
      piVar2 = *(int **)(param_1 + 0xc);
      (**(code **)(*piVar2 + 0x2c))(param_3);
      fVar4 = (float10)(**(code **)(*piVar2 + 0x18))();
      (**(code **)(param_1 + 0x50))
                (*(undefined4 *)(param_1 + 0x10),param_1 + 0x14,param_1 + 0x28,param_1 + 0x3c,
                 (float)fVar4);
      cVar3 = (**(code **)(*piVar2 + 0x3c))();
      return cVar3 == '\0';
    }
    if (param_4 == 1) {
      if (*(code **)(param_1 + 0x58) != (code *)0x0) {
        (**(code **)(param_1 + 0x58))(iVar1,param_1 + 0x14,1);
      }
      piVar2 = *(int **)(param_1 + 0x10);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cCityInputStrategy::HandleMessage(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 0x23) {
    (**(code **)*puVar3)(0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  return;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
int * __thiscall __thiscall SP::cCityInputStrategy::HandleMessage(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  *(int *)((int)this + 4) = param_1[1];
  *(undefined ***)((int)this + 8) = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  *(int *)((int)this + 0xc) = param_1[3];
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_013f63fc;
  puVar1 = (undefined4 *)param_1[5];
  *(undefined4 **)((int)this + 0x14) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  piVar3 = param_1 + 6;
  piVar4 = (int *)((int)this + 0x18);
  for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  return this;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
undefined4 * __thiscall __thiscall SP::cCityInputStrategy::HandleMessage(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined ***)this = &PTR_FUN_014153bc;
  *(undefined ***)((int)this + 4) = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f63fc;
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 **)((int)this + 0x10) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)();
  }
  puVar2 = (undefined4 *)(param_1 + 0x14);
  puVar3 = (undefined4 *)((int)this + 0x14);
  for (iVar1 = 0x1c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x84);
  *(undefined4 **)((int)this + 0x84) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)();
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  return this;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
int * __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(int *param_1,int param_2,int param_3,int param_4)

{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x8c) {
    if ((void *)*param_1 != (void *)0x0) {
      SP::cCityInputStrategy::HandleMessage((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x8c;
  }
  return param_1;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
int __thiscall __thiscall SP::cCityInputStrategy::HandleMessage(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  piVar1 = *(int **)((int)this + 0xc);
  piVar2 = *(int **)(param_1 + 0xc);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  puVar3 = (undefined1 *)((int)this + 0x10);
  iVar4 = 0x70;
  do {
    *puVar3 = puVar3[param_1 - (int)this];
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return (int)this;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
bool __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    piVar2 = SP::GetRelationshipEvents((int)piVar2);
    *(int *)(param_1 + 0x24) = piVar2[3];
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar2 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar2 + 0x2c))(param_3);
    (**(code **)(*piVar2 + 0x18))();
    FUN_00808230(*(int **)(param_1 + 0x10),(float *)&stack0xffffffec);
    cVar1 = (**(code **)(*piVar2 + 0x3c))();
    return cVar1 == '\0';
  }
  if ((param_4 == 1) && (*(undefined4 *)(param_1 + 0x10) = 0, piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 4))();
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
undefined4 * __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_4 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)();
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar2[1] = param_3;
  piVar2[3] = param_3;
  param_1[1] = SP::cCityInputStrategy::HandleMessage;
  return param_1;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
undefined4 * __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_4 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)();
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar2[1] = *param_3;
  piVar2[2] = param_3[1];
  param_1[1] = SP::cCityInputStrategy::HandleMessage;
  return param_1;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
undefined4 * __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = *(int **)(param_4 + 4);
  piVar1 = (int *)param_1[3];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    param_1[3] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)();
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar2[1] = *param_3;
  piVar2[2] = param_3[1];
  piVar2[3] = param_3[2];
  piVar2[4] = param_3[3];
  param_1[1] = SP::cCityInputStrategy::HandleMessage;
  return param_1;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
undefined4 * __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_4 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)();
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar2[1] = param_3;
  param_1[1] = SP::cCityInputStrategy::HandleMessage;
  return param_1;
}

// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
// [PDB] SP::cCityInputStrategy::HandleMessage - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; unsigned int, void *)
undefined4 * __cdecl __thiscall SP::cCityInputStrategy::HandleMessage(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_eastl::copy_SP::Audio::PixieSlot::tItem_SP::Audio::PixieSlot::tItem;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_4 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)();
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar2[1] = param_3;
  param_1[1] = SP::cCityInputStrategy::HandleMessage;
  return param_1;
}

// [PDB] SP::cCityInputStrategy::Init - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; void)
// [PDB] SP::cCityInputStrategy::Init - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; void)
undefined4 * __thiscall __thiscall SP::cCityInputStrategy::Init(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::voutlet_free;
  SP::cCityInputStrategy::HandleMessage((int *)((int)this + 8));
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCityInputStrategy::Init - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; void)
// [PDB] SP::cCityInputStrategy::Init - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; void)
undefined4 * __cdecl __thiscall SP::cCityInputStrategy::Init(undefined4 *param_1,float param_2,undefined **param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined **local_20;
  int *local_1c;
  undefined **local_18;
  int *local_14;
  undefined **local_10;
  int *local_c;
  undefined **local_8;
  int *local_4;
  
  ppuVar3 = param_3;
  fVar5 = FUN_00805080();
  local_18 = (undefined **)(float)((float10)param_2 - fVar5);
  param_3 = (undefined **)0x0;
  local_20 = ppuVar3;
  if (((0.001 < param_2) && (0.001 < (float)local_18)) && (0.001 < (float)ppuVar3)) {
    local_20 = (undefined **)((float)local_18 + (float)ppuVar3);
    param_3 = (undefined **)((float)local_18 / (float)local_20);
  }
  *param_1 = &PTR_FUN_013f63fc;
  param_1[1] = 0;
  if (param_4 == 1) {
    puVar4 = SP::cCityInputStrategy::HandleMessage(&local_8,(int)local_20,0x3f000000,0,(int)param_3,0);
    piVar1 = (int *)puVar4[1];
    piVar2 = (int *)param_1[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      param_1[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    local_8 = &PTR_FUN_013f63fc;
    local_14 = local_4;
  }
  else if (param_4 == 2) {
    puVar4 = SP::cCityInputStrategy::HandleMessage(&local_10,(int)local_20,0,0x3f000000,(int)param_3,0);
    piVar1 = (int *)puVar4[1];
    piVar2 = (int *)param_1[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      param_1[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    local_10 = &PTR_FUN_013f63fc;
    local_14 = local_c;
  }
  else if (param_4 == 3) {
    puVar4 = SP::cCityInputStrategy::HandleMessage(&local_20,(int)local_20,0x3f000000,0x3f000000,(int)param_3,0);
    piVar1 = (int *)puVar4[1];
    piVar2 = (int *)param_1[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      param_1[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    local_20 = &PTR_FUN_013f63fc;
    local_14 = local_1c;
  }
  else {
    puVar4 = SP::cCityInputStrategy::HandleMessage(&local_18,(int)local_20,(int)param_3,0);
    piVar1 = (int *)puVar4[1];
    piVar2 = (int *)param_1[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      param_1[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    local_18 = &PTR_FUN_013f63fc;
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))();
  }
  return param_1;
}

// [PDB] SP::cCityInputStrategy::Init - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; void)
// [PDB] SP::cCityInputStrategy::Init - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; void)
int * __thiscall __thiscall SP::cCityInputStrategy::Init(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x8c;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = SP::cMeshSimplifier::Simplify(iVar1 * 0x8c,&DAT_013f6b3c,0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar1 * 0x8c + iVar3;
  SP::cCityInputStrategy::HandleMessage((int *)&param_1,*piVar2,piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// [PDB] SP::cCityInputStrategy::~cCityInputStrategy - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; void)
// [PDB] SP::cCityInputStrategy::~cCityInputStrategy - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCityInputStrategy *; void)
void __thiscall __thiscall SP::cCityInputStrategy::_cCityInputStrategy(void *this,undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *local_98;
  void *local_94;
  uint local_90;
  undefined1 local_8c [16];
  int *local_7c;
  int *local_8;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x8c) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x8c;
    uVar3 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    local_90 = iVar1 + param_2;
    if (local_90 < uVar3) {
      local_90 = uVar3;
    }
    if (local_90 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)SP::cMeshSimplifier::Simplify(local_90 * 0x8c,&DAT_013f6b3c,0);
    }
    local_98 = *(undefined4 **)this;
    local_94 = SP::cCityInputStrategy::HandleMessage((int)local_98,(int)param_1,pvVar2);
    SP::cCityInputStrategy::HandleMessage(local_98,param_1,(int)pvVar2);
    FUN_007f7a30(local_94,param_2,param_3);
    pvVar4 = (void *)(param_2 * 0x8c + (int)local_94);
    local_98 = *(undefined4 **)((int)this + 4);
    local_94 = SP::cCityInputStrategy::HandleMessage((int)param_1,(int)local_98,pvVar4);
    SP::cCityInputStrategy::HandleMessage(param_1,local_98,(int)pvVar4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = pvVar2;
    *(void **)((int)this + 4) = local_94;
    *(void **)((int)this + 8) = (void *)(local_90 * 0x8c + (int)pvVar2);
  }
  else if (param_2 != 0) {
    SP::cCityInputStrategy::HandleMessage(local_8c,param_3);
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar3 = (*(int *)((int)this + 4) - (int)param_1) / 0x8c;
    if (param_2 < uVar3) {
      SP::cCityInputStrategy::HandleMessage((int *)&local_98,(int)(puVar5 + param_2 * -0x23),(int)puVar5,(int)puVar5);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x8c;
      FUN_007f7db0((int)param_1,(int)(puVar5 + param_2 * -0x23),(int)puVar5);
      puVar5 = param_1 + param_2 * 0x23;
    }
    else {
      FUN_007f7a30(puVar5,param_2 - uVar3,(int)local_8c);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar3) * 0x8c;
      SP::cCityInputStrategy::HandleMessage((int *)&local_98,(int)param_1,(int)puVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x8c;
    }
    FUN_007f7ce0((int)param_1,(int)puVar5,(int)local_8c);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
    if (local_7c != (int *)0x0) {
      (**(code **)(*local_7c + 4))();
      return;
    }
  }
  return;
}

