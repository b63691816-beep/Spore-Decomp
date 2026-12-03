// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerLabel - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; const wchar_t *, float *, float *)
// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerLabel - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; const wchar_t *, float *, float *)
void __fastcall __thiscall SP::cGameEditInputStrategy::AddGameplayMarkerLabel(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x28,&DAT_013f6b3c,0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[8] = 0;
    *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    *piVar2 = (int)&PTR_LAB_01452a28;
    (**(code **)(*piVar2 + 4))();
  }
  piVar2[2] = (int)&DAT_00b1b104;
  piVar2[4] = *(int *)(param_1 + 0xc);
  piVar2[6] = *(int *)(param_1 + 0x10);
  (**(code **)(*piVar1 + 0x14))(0xf62ade,piVar2,0);
                    // WARNING: Could not recover jumptable at 0x0081e2aa. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 8))();
  return;
}

// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerLabel - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; const wchar_t *, float *, float *)
// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerLabel - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; const wchar_t *, float *, float *)
void __fastcall __thiscall SP::cGameEditInputStrategy::AddGameplayMarkerLabel(undefined4 *param_1)

{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::Collection::Clear;
  param_1[1] = &PTR_LAB_01419d44;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
void * __thiscall __thiscall SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 9;
  EA::AutoRefCount_EA::UTFWinControls::IWinTextEdit_::AutoRefCount_EA::UTFWinControls::IWinTextEdit(this,(void *)*param_1);
  return this;
}

// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
void * __thiscall __thiscall SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 10;
  eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(this,param_1);
  return this;
}

// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
void * __thiscall __thiscall SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 10;
  EA::AutoRefCount_EA::UTFWinControls::IWinTextEdit_::operator(this,(void *)*param_1);
  return this;
}

// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
void * __thiscall __thiscall SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0xd;
  FUN_0081d8e0(this,(void *)*param_1);
  return this;
}

// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
void * __thiscall __thiscall SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x12;
  FUN_0081d950(this,(void *)*param_1);
  return this;
}

// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
void * __thiscall __thiscall SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x13;
  EA::AutoRefCount_EA::UTFWinControls::IWinComboBox_::_AutoRefCount_EA::UTFWinControls::IWinComboBox(this,(void *)*param_1);
  return this;
}

// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
void * __thiscall __thiscall SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x20;
  EA::AutoRefCount_EA::UTFWinControls::IScrollbarDrawable_::AutoRefCount_EA::UTFWinControls::IScrollbarDrawable(this,(void *)*param_1);
  return this;
}

// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
void * __thiscall __thiscall SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x30;
  EA::AutoRefCount_EA::UTFWinControls::IWinText_::_AutoRefCount_EA::UTFWinControls::IWinText(this,(void *)*param_1);
  return this;
}

// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
// [PDB] SP::cGameEditInputStrategy::AddGameplayMarkerComboBox - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; unsigned int, float *, float *)
void * __thiscall __thiscall SP::cGameEditInputStrategy::AddGameplayMarkerComboBox(void *this,undefined4 *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x31;
  EA::COM::AutoRefCount_EA::ResourceMan::Record_::_AutoRefCount_EA::ResourceMan::Record(this,(void *)*param_1);
  return this;
}

// [PDB] SP::cGameEditInputStrategy::GetGameplayMarkerTriggerIdsFromUI - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; eastl::vector<unsigned int,eastl::sp_vector_allocator> *)
// [PDB] SP::cGameEditInputStrategy::GetGameplayMarkerTriggerIdsFromUI - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; eastl::vector<unsigned int,eastl::sp_vector_allocator> *)
undefined1 __thiscall __thiscall SP::cGameEditInputStrategy::GetGameplayMarkerTriggerIdsFromUI(void *this,wchar_t *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_EDI;
  int *piVar5;
  int *piVar6;
  int *piStack_30;
  int *piStack_2c;
  int *apiStack_8 [2];
  
  piStack_2c = (int *)0x81e6df;
  cVar1 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue((void *)((int)this + 0x44),param_1,(ulong)param_2,'\x01',0x5b598fa);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_0081df10(this,&param_2,0x153a7a9);
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    piStack_2c = (int *)0x81e717;
    (**(code **)(*param_2 + 0x104))();
    piStack_2c = (int *)0x0;
    piStack_30 = (int *)&DAT_00000001;
    (**(code **)(*piVar2 + 0x7c))();
    piVar2 = FUN_0081df10(this,apiStack_8,0x153a7c9);
    piVar2 = (int *)*piVar2;
    piVar5 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
      piVar5 = piVar2;
    }
    if (apiStack_8[0] != (int *)0x0) {
      (**(code **)(*apiStack_8[0] + 4))();
    }
    if (piVar5 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar5 + 0xc))(0x6f0b8ac9);
    }
    piVar6 = *(int **)((int)this + 0x5c);
    if (piVar2 != piVar6) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0x5c) = piVar2;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    puVar3 = FUN_0081df10(this,(undefined4 *)&stack0xffffffe0,0x154feb2);
    piVar2 = (int *)*puVar3;
    piVar6 = piVar5;
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      piVar6 = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 4))();
    }
    if (piVar6 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar6 + 0xc))(0x6f0b8ac9);
    }
    piVar5 = *(int **)((int)this + 0x60);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0x60) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    puVar3 = FUN_0081df10(this,(undefined4 *)&stack0xffffffe4,0x154fec5);
    piVar2 = (int *)*puVar3;
    piVar5 = piVar6;
    if (piVar2 != piVar6) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      piVar5 = piVar2;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))();
    }
    if (piVar5 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar5 + 0xc))(0xaf1ee902);
    }
    piVar6 = *(int **)((int)this + 0x128);
    if (piVar2 != piVar6) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0x128) = piVar2;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    (**(code **)(**(int **)((int)this + 0x128) + 0x74))(1,1,1);
    puVar3 = FUN_0081df10(this,(undefined4 *)&stack0xffffffdc,0x154fed1);
    piVar2 = (int *)*puVar3;
    piVar6 = piVar5;
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      piVar6 = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 4))();
    }
    if (piVar6 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar6 + 0xc))(0xaf1ee902);
    }
    piVar5 = *(int **)((int)this + 300);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 300) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    (**(code **)(**(int **)((int)this + 300) + 0x74))(1,1,1);
    piVar2 = FUN_0081df10(this,&piStack_2c,0x15b42aa);
    piVar2 = (int *)*piVar2;
    piVar5 = *(int **)((int)this + 100);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 100) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    if (piStack_2c != (int *)0x0) {
      (**(code **)(*piStack_2c + 4))();
    }
    puVar3 = FUN_0081df10(this,&piStack_2c,0x15a490f);
    piVar2 = (int *)*puVar3;
    piVar5 = piVar6;
    if (piVar2 != piVar6) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      piVar5 = piVar2;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    if (piStack_2c != (int *)0x0) {
      (**(code **)(*piStack_2c + 4))();
    }
    if (piVar5 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar5 + 0xc))(0x2ef0c885);
    }
    piVar6 = *(int **)((int)this + 0x68);
    if (piVar2 != piVar6) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0x68) = piVar2;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    iVar4 = (**(code **)(**(int **)((int)this + 0x68) + 0x38))();
    *(float *)((int)this + 0x30) = (float)iVar4;
    (**(code **)(**(int **)((int)this + 0x68) + 0x3c))
              ((int)ROUND((float)iVar4 / *(float *)((int)this + 0x2c)),1);
    puVar3 = FUN_0081df10(this,&piStack_30,0x15b569f);
    piVar2 = (int *)*puVar3;
    piVar6 = piVar5;
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      piVar6 = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 4))();
    }
    if (piVar6 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar6 + 0xc))(0xf15f4bd);
    }
    piVar5 = *(int **)((int)this + 0x6c);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0x6c) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x6c) + 0x10))();
    (**(code **)(*piVar2 + 0x7c))(1,0);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))();
    }
    (**(code **)(*piStack_2c + 4))();
    return 1;
  }
  return 0;
}

// [PDB] SP::cGameEditInputStrategy::~cGameEditInputStrategy - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; void)
// [PDB] SP::cGameEditInputStrategy::~cGameEditInputStrategy - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; void)
void __thiscall __thiscall SP::cGameEditInputStrategy::_cGameEditInputStrategy(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EBP;
  int *unaff_ESI;
  
  piVar1 = param_1;
  iVar6 = *(int *)((int)this + 100);
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == iVar6) {
    iVar6 = *piVar1;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar1 + 0x10))();
    iVar6 = *piVar3;
  }
  uVar4 = (**(code **)(iVar6 + 0x1c))();
  param_1 = (int *)0x0;
  piVar5 = (int *)SP::cBuildingCityHall::Read();
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar3 + 4))();
  }
  (**(code **)(*piVar5 + 0x2c))
            (*(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0xc),&param_1);
  iVar6 = (**(code **)(*unaff_EBP + 0x28))(uVar4);
  if (*(ushort *)(iVar6 + 0x12) != 1) {
    if (*(ushort *)(iVar6 + 0x12) != 0x80000001) goto LAB_0081f0c6;
    (**(code **)(*piVar1 + 0x10))(1);
  }
  FUN_0081ed10((uint)this);
LAB_0081f0c6:
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))();
  }
  return;
}

// [PDB] SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; void)
// [PDB] SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; void)
int __thiscall __thiscall SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI(void *this,uint *param_1)

{
  uint local_14 [5];
  
  FUN_00645ed0(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_0081e5a0(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}

// [PDB] SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; void)
// [PDB] SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; void)
void * __thiscall __thiscall SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI(void *this,void *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 0xb;
  *(undefined2 *)((int)this + 0x12) = 0x12;
  FUN_0093dd80(this,0x12,9,param_1,0x10,1);
  return this;
}

// [PDB] SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; void)
// [PDB] SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cGameEditInputStrategy *; void)
void * __thiscall __thiscall SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI(void *this,void *param_1)

{
  *(undefined2 *)((int)this + 0x10) = 0xb;
  *(undefined2 *)((int)this + 0x12) = 0x13;
  FUN_0093dd80(this,0x13,9,param_1,0x10,1);
  return this;
}

// [PDB] SP::cGameEditInputStrategy::DoMessage - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameEditInputStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cGameEditInputStrategy::DoMessage - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameEditInputStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
void __fastcall __thiscall SP::cGameEditInputStrategy::DoMessage(int param_1)

{
  int *this;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_24 [2];
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  LPCWSTR pWStack_c;
  
  this = (int *)(param_1 + 0xe8);
  if (*(int *)(param_1 + 0xe8) == *(int *)(param_1 + 0xec)) {
    local_24[0] = 0;
  }
  else {
    local_24[0] = *(int *)(param_1 + 0xec) - *this >> 2;
  }
  piVar2 = FUN_00989130(0xffffffff);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)();
  }
  local_24[1] = 0;
  local_1c = (int *)0x0;
  local_18 = 0x43480000;
  local_14 = 0x42480000;
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar3 + 0x84))(&DAT_015a5d0e);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar3 + 0x60))(local_24);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar3 + 0xac))(0xffbac1b3);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar3 + 0x5c))();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))();
  puVar4 = eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_24 + 1,pWStack_c,0xffffffff);
  (**(code **)(*piVar3 + 0x80))(*puVar4);
  if ((2 < (int)((int)local_1c - local_24[0] & 0xfffffffeU)) && (local_24[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_24[0]);
  }
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar3 + 0x90))();
  (**(code **)(*piVar2 + 0x14))(1);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar3 + 100))(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 210.0;
  puVar4 = *(undefined4 **)(param_1 + 0xec);
  local_1c = piVar2;
  if (puVar4 < *(undefined4 **)(param_1 + 0xf0)) {
    *(undefined4 **)(param_1 + 0xec) = puVar4 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = piVar2;
    }
  }
  else {
    FUN_00820bb0(this,puVar4,&local_1c);
  }
  iVar1 = **(int **)(param_1 + 100);
  uVar5 = (**(code **)(**(int **)(*this + -4) + 0x10))();
  (**(code **)(iVar1 + 0xd8))(uVar5);
  (**(code **)(*piVar2 + 4))();
  return;
}

// [PDB] SP::cGameEditInputStrategy::DoMessage - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameEditInputStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cGameEditInputStrategy::DoMessage - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameEditInputStrategy *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
int __fastcall __thiscall SP::cGameEditInputStrategy::DoMessage(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_retaddr;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x110) == *(int *)(param_1 + 0x114)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x110) >> 2;
  }
  piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar3 = FUN_009512d0(0x20c,4,"UI/UI/SubWindow",piVar2);
  if (puVar3 != (uint *)0x0) {
    puVar4 = FUN_00962a10(puVar3);
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      goto LAB_00825059;
    }
  }
  piVar2 = (int *)0x0;
LAB_00825059:
  local_10 = 0;
  local_c = (int *)0x0;
  local_8 = 0x41a00000;
  local_4 = 0x41a00000;
  (**(code **)(*piVar2 + 0x60))(&local_10);
  (**(code **)(*piVar2 + 0x50))(unaff_retaddr);
  (**(code **)(*piVar2 + 100))(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  piVar1 = *(int **)(param_1 + 0x114);
  local_c = piVar2;
  if (piVar1 < *(int **)(param_1 + 0x118)) {
    *(int **)(param_1 + 0x114) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
    }
  }
  else {
    eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_1_1_::size((int *)(param_1 + 0x110),piVar1,&local_c);
  }
  (**(code **)(**(int **)(param_1 + 100) + 0xd8))
            (*(undefined4 *)(*(int *)(param_1 + 0x110) + iVar5 * 4));
  (**(code **)(*piVar2 + 4))();
  return iVar5;
}

// [PDB] SP::cGameEditInputStrategy::ShowGameplayMarkerProperties - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; SP::cGameplayMarker *, bool8, bool8)
// [PDB] SP::cGameEditInputStrategy::ShowGameplayMarkerProperties - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; SP::cGameplayMarker *, bool8, bool8)
undefined4 __fastcall __thiscall SP::cGameEditInputStrategy::ShowGameplayMarkerProperties(int param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  int *piStack_60;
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
  
  piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
  uStack_38 = 0x8262da;
  puVar3 = FUN_009512d0(0x658,8,"UI/UI/WinTextEdit",piVar2);
  if ((puVar3 == (uint *)0x0) || (puVar4 = FUN_0098c110(puVar3), puVar4 == (undefined4 *)0x0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = puVar4 + 0x83;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
  }
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar5 + 0x60))();
  (**(code **)(*piVar2 + 0x20))();
  uStack_38 = 1;
  uStack_3c = 0x826365;
  (**(code **)(*piVar2 + 0x20))();
  uStack_3c = 0xff777777;
  uStack_40 = 2;
  uStack_44 = 0x826375;
  (**(code **)(*piVar2 + 0x20))();
  uStack_44 = 0xffffffff;
  uStack_48 = 3;
  uStack_4c = 0x826382;
  (**(code **)(*piVar2 + 0x20))();
  uStack_4c = 0xffffffff;
  uStack_50 = 4;
  uStack_54 = 0x82638f;
  (**(code **)(*piVar2 + 0x20))();
  uStack_54 = 0xff43a2ff;
  uStack_58 = 5;
  uStack_5c = 0x82639f;
  (**(code **)(*piVar2 + 0x20))();
  uStack_5c = 0xff000000;
  piStack_60 = (int *)0x6;
  piStack_64 = (int *)0x8263af;
  (**(code **)(*piVar2 + 0x20))();
  piStack_64 = (int *)0xff000000;
  uStack_68 = 7;
  puStack_6c = (undefined *)0x8263bf;
  (**(code **)(*piVar2 + 0x20))();
  puStack_6c = &DAT_015a4361;
  uStack_70 = 0x8263cd;
  (**(code **)(*piVar2 + 0x18))();
  uStack_70 = 0x3e800000;
  uStack_74 = 0x8263e0;
  (**(code **)(*piVar2 + 0x30))();
  uStack_74 = 0;
  (**(code **)(*piVar2 + 0x94))(0);
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar5 + 0x80))(uStack_4c);
  (**(code **)(*piVar2 + 0x44))(0x54,1);
  (**(code **)(*piVar2 + 0x40))(0);
  (**(code **)(*piVar2 + 0xc0))();
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar5 + 0x50))(piStack_64);
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar5 + 0x90))();
  piVar5 = *(int **)(param_1 + 0x100);
  piStack_64 = piVar2;
  if (piVar5 < *(int **)(param_1 + 0x104)) {
    *(int **)(param_1 + 0x100) = piVar5 + 1;
    if (piVar5 != (int *)0x0) {
      *piVar5 = (int)piVar2;
    }
  }
  else {
    FUN_00820bb0((int *)(param_1 + 0xfc),piVar5,&piStack_64);
  }
  piVar5 = piStack_60;
  if (piStack_60 == *(int **)(param_1 + 100)) {
    piVar6 = (int *)(**(code **)(*piVar2 + 0x10))();
    (**(code **)(*piVar6 + 100))(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar2 + 0x10))();
    (**(code **)(*piVar6 + 100))(*(undefined4 *)(param_1 + 0x14),0);
    uStack_70 = (**(code **)(*piVar5 + 0x1c))();
  }
  piVar6 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar6 + 0x54))(uStack_70);
  piVar6 = (int *)SP::cGameEditInputStrategy::GetGameplayMarkerDefinitionFromUI((void *)(param_1 + 0x130),&uStack_74);
  *piVar6 = (int)piVar2;
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 210.0;
  iVar1 = *piVar5;
  uVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 0xfc) + 0x28) + 0x10))();
  (**(code **)(iVar1 + 0xd8))(uVar7);
  (**(code **)(*piVar2 + 4))();
  return 10;
}

// [PDB] SP::cGameEditInputStrategy::ShowGameplayMarkerProperties - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; SP::cGameplayMarker *, bool8, bool8)
// [PDB] SP::cGameEditInputStrategy::ShowGameplayMarkerProperties - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; SP::cGameplayMarker *, bool8, bool8)
void __fastcall __thiscall SP::cGameEditInputStrategy::ShowGameplayMarkerProperties(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01419d78;
  param_1[1] = &PTR_LAB_01419d68;
  if ((param_1[0x17] != 0) && (piVar1 = (int *)param_1[0x17], piVar1 != (int *)0x0)) {
    param_1[0x17] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  if ((param_1[0x1a] != 0) && (piVar1 = (int *)param_1[0x1a], piVar1 != (int *)0x0)) {
    param_1[0x1a] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  if ((param_1[0x19] != 0) && (piVar1 = (int *)param_1[0x19], piVar1 != (int *)0x0)) {
    param_1[0x19] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  if ((param_1[0x18] != 0) && (piVar1 = (int *)param_1[0x18], piVar1 != (int *)0x0)) {
    param_1[0x18] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  if ((param_1[0x1b] != 0) && (piVar1 = (int *)param_1[0x1b], piVar1 != (int *)0x0)) {
    param_1[0x1b] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  FUN_00824c20((int)param_1);
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 0x16c))();
    piVar1 = (int *)param_1[0x4a];
    if (piVar1 != (int *)0x0) {
      param_1[0x4a] = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  if ((int *)param_1[0x4b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4b] + 0x16c))();
    piVar1 = (int *)param_1[0x4b];
    if (piVar1 != (int *)0x0) {
      param_1[0x4b] = 0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (param_1[0x57] != 0) {
    SP::GetPlayerRelationshipValueForUI(param_1[0x55],param_1[0x56]);
    param_1[0x57] = 0;
  }
  if (param_1[0x4f] != 0) {
    SP::GetPlayerRelationshipValueForUI(param_1[0x4d],param_1[0x4e]);
    param_1[0x4f] = 0;
  }
  if (param_1[0x5f] != 0) {
    SP::GetPlayerRelationshipValueForUI(param_1[0x5d],param_1[0x5e]);
    param_1[0x5f] = 0;
  }
  SP::GetPlayerRelationshipValueForUI(param_1[0x5d],param_1[0x5e]);
  param_1[0x5f] = 0;
  if (1 < (uint)param_1[0x5e]) {
    SP::cMeshSimplifier::Simplify(param_1[0x5d]);
  }
  SP::GetPlayerRelationshipValueForUI(param_1[0x55],param_1[0x56]);
  param_1[0x57] = 0;
  if (1 < (uint)param_1[0x56]) {
    SP::cMeshSimplifier::Simplify(param_1[0x55]);
  }
  SP::GetPlayerRelationshipValueForUI(param_1[0x4d],param_1[0x4e]);
  param_1[0x4f] = 0;
  if (1 < (uint)param_1[0x4e]) {
    SP::cMeshSimplifier::Simplify(param_1[0x4d]);
  }
  if ((int *)param_1[0x4b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4b] + 4))();
  }
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 4))();
  }
  if ((int *)param_1[0x49] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x49] + 4))();
  }
  iVar2 = param_1[0x44];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x3f];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x3a];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x35];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x30];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x2b];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x26];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x21];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[0x1c];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  FUN_00811fe0(param_1 + 0x11);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cGameEditInputStrategy::ShowGameplayMarkerProperties - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; SP::cGameplayMarker *, bool8, bool8)
// [PDB] SP::cGameEditInputStrategy::ShowGameplayMarkerProperties - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; SP::cGameplayMarker *, bool8, bool8)
void __fastcall __thiscall SP::cGameEditInputStrategy::ShowGameplayMarkerProperties(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x41200000;
  *(undefined4 *)(param_1 + 0x1c) = 0x41000000;
  *(undefined4 *)(param_1 + 0x20) = 0x42700000;
  (**(code **)(**(int **)(param_1 + 100) + 100))(0x41000000,0x42700000);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = 0;
  (**(code **)(**(int **)(param_1 + 0x68) + 0x24))(0,1);
  (**(code **)(**(int **)(param_1 + 100) + 0xe4))();
  FUN_00824c20(param_1);
  return;
}

// [PDB] SP::cGameEditInputStrategy::ShowGameplayMarkerProperties - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; SP::cGameplayMarker *, bool8, bool8)
// [PDB] SP::cGameEditInputStrategy::ShowGameplayMarkerProperties - see headers/SP/cGameEditInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cGameEditInputStrategy *; SP::cGameplayMarker *, bool8, bool8)
undefined4 * __thiscall __thiscall SP::cGameEditInputStrategy::ShowGameplayMarkerProperties(void *this,byte param_1)

{
  SP::cGameEditInputStrategy::ShowGameplayMarkerProperties(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

