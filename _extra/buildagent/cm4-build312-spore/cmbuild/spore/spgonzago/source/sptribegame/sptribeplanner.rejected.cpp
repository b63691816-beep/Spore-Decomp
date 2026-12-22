// [PDB] SP::cTribePlanner::GetClassId - see headers/SP/cTribePlanner.h
// [PDB] authentic signature: thiscall EA::COM::ClassId (this: const SP::cTribePlanner *; void)
// [PDB] SP::cTribePlanner::GetClassId - see headers/SP/cTribePlanner.h
// [PDB] authentic signature: thiscall EA::COM::ClassId (this: const SP::cTribePlanner *; void)
undefined4 __thiscall __thiscall SP::cTribePlanner::GetClassId(void *this,int param_1)

{
  if ((-1 < param_1) && (param_1 < (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18)
     ) {
    return *(undefined4 *)(*(int *)((int)this + 0x14) + param_1 * 0x18);
  }
  return 0;
}

// [PDB] SP::cTribePlanConfiguration::LoadTuning - see headers/SP/cTribePlanConfiguration.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlanConfiguration *; void)
// [PDB] SP::cTribePlanConfiguration::LoadTuning - see headers/SP/cTribePlanConfiguration.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlanConfiguration *; void)
void __thiscall __thiscall SP::cTribePlanConfiguration::LoadTuning(void *this,undefined4 param_1,void *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort local_38 [2];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [36];
  
  if (0.0 < *(float *)((int)this + 0xbc)) {
    SP::cTribeInputStrategy::EndSelection(param_2,*(float *)((int)this + 0xbc) * 57.29578);
  }
  if (0.0 < *(float *)((int)this + 0x11c)) {
    FUN_007c4ba0(param_2,*(float *)((int)this + 0x11c));
  }
  if (0.0 < *(float *)((int)this + 0x120)) {
    FUN_007c4bc0(param_2,*(float *)((int)this + 0x120));
  }
  local_34 = DAT_01637d78;
  local_30 = DAT_01637d7c;
  local_38[1] = 0;
  local_2c = DAT_01637d80;
  local_38[0] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_01637eb8);
  FUN_007da5f0(this,local_38);
  SP::cTribeInputStrategy::HandleMenuItem(param_2,local_38);
  fVar3 = DAT_0153e5c0;
  fVar4 = -DAT_0153e5c0;
  fVar1 = DAT_0153e5c0 - fVar4;
  fVar2 = *(float *)((int)this + 0x4c) - *(float *)((int)this + 0x48);
  if (0.0 < fVar1) {
    for (; fVar2 < fVar4; fVar2 = fVar1 + fVar2) {
    }
    for (; DAT_0153e5c0 <= fVar2; fVar2 = fVar2 - fVar1) {
    }
  }
  *(float *)((int)this + 0x48) = fVar2 * 0.1 + *(float *)((int)this + 0x48);
  fVar1 = fVar3 - fVar4;
  fVar2 = *(float *)((int)this + 0x5c) - *(float *)((int)this + 0x58);
  if (0.0 < fVar1) {
    for (; fVar2 < fVar4; fVar2 = fVar1 + fVar2) {
    }
    for (; fVar3 <= fVar2; fVar2 = fVar2 - fVar1) {
    }
  }
  *(float *)((int)this + 0x58) = fVar2 * 0.1 + *(float *)((int)this + 0x58);
  fVar1 = fVar3 - fVar4;
  fVar2 = *(float *)((int)this + 0x6c) - *(float *)((int)this + 0x68);
  if (0.0 < fVar1) {
    for (; fVar2 < fVar4; fVar2 = fVar1 + fVar2) {
    }
    for (; fVar3 <= fVar2; fVar2 = fVar2 - fVar1) {
    }
  }
  *(float *)((int)this + 0x68) = fVar2 * 0.1 + *(float *)((int)this + 0x68);
  *(float *)((int)this + 0xcc) =
       *(float *)((int)this + 0xcc) +
       (*(float *)((int)this + 0xd8) - *(float *)((int)this + 0xcc)) * 0.1;
  *(float *)((int)this + 0xd0) =
       *(float *)((int)this + 0xd0) +
       (*(float *)((int)this + 0xdc) - *(float *)((int)this + 0xd0)) * 0.1;
  *(float *)((int)this + 0xd4) =
       *(float *)((int)this + 0xd4) +
       (*(float *)((int)this + 0xe0) - *(float *)((int)this + 0xd4)) * 0.1;
  *(float *)((int)this + 0x9c) =
       *(float *)((int)this + 0x9c) +
       (*(float *)((int)this + 0xa8) - *(float *)((int)this + 0x9c)) * 0.1;
  *(float *)((int)this + 0xa0) =
       *(float *)((int)this + 0xa0) +
       (*(float *)((int)this + 0xac) - *(float *)((int)this + 0xa0)) * 0.1;
  *(float *)((int)this + 0xa4) =
       *(float *)((int)this + 0xa4) +
       (*(float *)((int)this + 0xb0) - *(float *)((int)this + 0xa4)) * 0.1;
  fVar2 = *(float *)((int)this + 0xbc);
  if ((fVar2 != -1.0) || (fVar3 = *(float *)((int)this + 0xc0), fVar3 <= 0.0)) {
    if ((*(float *)((int)this + 0xc0) == -1.0) && (0.0 < fVar2)) {
      *(float *)((int)this + 0xc0) = fVar2;
      return;
    }
    fVar3 = *(float *)((int)this + 0xc0);
    fVar2 = fVar3 - *(float *)((int)this + 0xbc);
    if (*(float *)((int)this + 200) <= ABS(fVar2)) {
      *(float *)((int)this + 0xbc) = fVar2 * 0.1 + *(float *)((int)this + 0xbc);
      return;
    }
  }
  *(float *)((int)this + 0xbc) = fVar3;
  return;
}

// [PDB] SP::cTribePlanData::GetConfiguration - see headers/SP/cTribePlanData.h
// [PDB] authentic signature: thiscall SP::cTribePlanConfiguration * (this: SP::cTribePlanData *; void)
// [PDB] SP::cTribePlanData::GetConfiguration - see headers/SP/cTribePlanData.h
// [PDB] authentic signature: thiscall SP::cTribePlanConfiguration * (this: SP::cTribePlanData *; void)
undefined4 * __thiscall __thiscall SP::cTribePlanData::GetConfiguration(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  SP::GetTribePlanConfiguration(this,*param_1);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    if (iVar1 != 2) {
      if (*(int *)((int)this + 4) != 0) {
        SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
        *(undefined4 *)((int)this + 4) = 0;
      }
      if (*(int *)((int)this + 8) != 0) {
        SP::cMeshSimplifier::Simplify(*(int *)((int)this + 8));
        *(undefined4 *)((int)this + 8) = 0;
      }
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)this = 0xffffffff;
      return this;
    }
    puVar2 = (undefined4 *)param_1[1];
    puVar3 = *(undefined4 **)((int)this + 4);
    /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
    puVar2 = (undefined4 *)param_1[2];
    puVar3 = *(undefined4 **)((int)this + 8);
    /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
    return this;
  }
  puVar2 = (undefined4 *)param_1[1];
  puVar3 = *(undefined4 **)((int)this + 4);
  *puVar3 = *puVar2;
  puVar3[1] = puVar2[1];
  puVar3[2] = puVar2[2];
  puVar3[3] = puVar2[3];
  puVar2 = (undefined4 *)param_1[2];
  puVar3 = *(undefined4 **)((int)this + 8);
  *puVar3 = *puVar2;
  puVar3[1] = puVar2[1];
  puVar3[2] = puVar2[2];
  puVar3[3] = puVar2[3];
  return this;
}

// [PDB] SP::cTribePlannerWindow::UpdateList - see headers/SP/cTribePlannerWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlannerWindow *; void)
// [PDB] SP::cTribePlannerWindow::UpdateList - see headers/SP/cTribePlannerWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlannerWindow *; void)
void * __cdecl __thiscall SP::cTribePlannerWindow::UpdateList(int *param_1,int *param_2,void *param_3)

{
  int *piVar1;
  int *piVar2;
  int *this;
  
  if (param_2 != param_1) {
    piVar2 = (int *)((int)param_3 + 0x3c);
    do {
      piVar1 = param_2 + -0x14;
      param_3 = (void *)((int)param_3 + -0x50);
      this = piVar2 + -0x14;
      SP::PLANNER_EQUIP_WORKERS_Activate(param_3,piVar1);
      SP::PLANNER_EQUIP_WORKERS_Activate(piVar2 + -0x1e,param_2 + -0xf);
      SP::cCityGameTuning::Init(piVar2 + -0x19,param_2 + -10);
      if (param_2 + -5 != this) {
        SP::MainBehaviorWndProc(this,(void *)param_2[-5],(undefined1 *)param_2[-4]);
      }
      piVar2[-0x10] = param_2[-1];
      param_2 = piVar1;
      piVar2 = this;
    } while (piVar1 != param_1);
    return param_3;
  }
  return param_3;
}

// [PDB] SP::cTribePlannerWindow::UpdateList - see headers/SP/cTribePlannerWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlannerWindow *; void)
// [PDB] SP::cTribePlannerWindow::UpdateList - see headers/SP/cTribePlannerWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlannerWindow *; void)
void __thiscall __thiscall SP::cTribePlannerWindow::UpdateList(void *this,void *param_1,int *param_2)

{
  undefined4 uVar1;
  void *this_00;
  int *local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012166a0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 == (void *)0x0) {
LAB_007e4101:
    if (*(char *)((int)this + 0x80) == '\0') {
      local_14 = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))();
      }
      local_4 = 1;
      this_00 = (void *)((int)this + 0x2c);
      goto LAB_007e4162;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    uVar1 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"onExit");
    if ((char)uVar1 == '\0') goto LAB_007e4101;
  }
  local_14 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  local_4 = 0;
  this_00 = (void *)((int)this + 0x40);
LAB_007e4162:
  local_10 = 0;
  FUN_007e3d90(this_00,(int *)&local_14);
  local_4 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))();
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cTribePlannerWindow::UpdateList - see headers/SP/cTribePlannerWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlannerWindow *; void)
// [PDB] SP::cTribePlannerWindow::UpdateList - see headers/SP/cTribePlannerWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlannerWindow *; void)
void __thiscall __thiscall SP::cTribePlannerWindow::UpdateList(void *this,void *param_1,int *param_2,char param_3)

{
  undefined4 uVar1;
  void *this_00;
  int *local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012166c0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 == (void *)0x0) {
LAB_007e41c1:
    if ((*(char *)((int)this + 0x80) == '\0') && (param_3 == '\0')) {
      local_14 = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))();
      }
      local_4 = 1;
      this_00 = (void *)((int)this + 0x2c);
      goto LAB_007e4226;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    uVar1 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"onExit");
    if ((char)uVar1 == '\0') goto LAB_007e41c1;
  }
  local_14 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  local_4 = 0;
  this_00 = (void *)((int)this + 0x40);
LAB_007e4226:
  local_10 = 1;
  FUN_007e3d90(this_00,(int *)&local_14);
  local_4 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))();
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cTribePlannerWindow::UpdateList - see headers/SP/cTribePlannerWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlannerWindow *; void)
// [PDB] SP::cTribePlannerWindow::UpdateList - see headers/SP/cTribePlannerWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlannerWindow *; void)
void __thiscall __thiscall SP::cTribePlannerWindow::UpdateList(void *this,void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
    piVar3 = piVar2;
  }
  piVar3[0xc] = 0xe11330;
  SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsCiv((int)piVar3,0,(char *)*puVar1);
  SP::cTribePlannerWindow::UpdateList(*(void **)((int)this + 0xc),param_1,piVar3);
  return;
}

// [PDB] SP::cTribePlannerWindow::UpdateList - see headers/SP/cTribePlannerWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlannerWindow *; void)
// [PDB] SP::cTribePlannerWindow::UpdateList - see headers/SP/cTribePlannerWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlannerWindow *; void)
void __thiscall __thiscall SP::cTribePlannerWindow::UpdateList(void *this,void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
    piVar4 = piVar2;
  }
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"noStop");
  piVar4[0xc] = ((char)uVar3 != '\0') + 0xcef220dd;
  SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsCiv((int)piVar4,0,(char *)*puVar1);
  SP::cTribePlannerWindow::UpdateList(*(void **)((int)this + 0xc),param_1,piVar4);
  return;
}

// [PDB] SP::cTribePlannerWindow::UpdateList - see headers/SP/cTribePlannerWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlannerWindow *; void)
// [PDB] SP::cTribePlannerWindow::UpdateList - see headers/SP/cTribePlannerWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlannerWindow *; void)
void __thiscall __thiscall SP::cTribePlannerWindow::UpdateList(void *this,void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
    piVar4 = piVar2;
  }
  piVar4[0xc] = -0x310ddf20;
  SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsCiv((int)piVar4,0,(char *)*puVar1);
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"softStop");
  piVar4[4] = (uint)((char)uVar3 != '\0');
  SP::cTribePlannerWindow::UpdateList(*(void **)((int)this + 0xc),param_1,piVar4);
  return;
}

// [PDB] SP::cTribePlannerWindow::UpdateList - see headers/SP/cTribePlannerWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlannerWindow *; void)
// [PDB] SP::cTribePlannerWindow::UpdateList - see headers/SP/cTribePlannerWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlannerWindow *; void)
void __thiscall __thiscall SP::cTribePlannerWindow::UpdateList(void *this,void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_SP::Audio::cListener::Update;
    piVar3 = piVar2;
  }
  piVar3[0xc] = -0x310ddf1f;
  SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsCiv((int)piVar3,0,(char *)*puVar1);
  SP::cTribePlannerWindow::UpdateList(*(void **)((int)this + 0xc),param_1,piVar3);
  return;
}

// [PDB] SP::cTribePlanner::Init - see headers/SP/cTribePlanner.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlanner *; SP::cTribe *, bool8)
// [PDB] SP::cTribePlanner::Init - see headers/SP/cTribePlanner.h
// [PDB] authentic signature: thiscall void (this: SP::cTribePlanner *; SP::cTribe *, bool8)
void __thiscall __thiscall SP::cTribePlanner::Init(void *this,char param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint local_8;
  undefined4 local_4;
  
  if (param_1 == '\0') {
    iVar1 = *(int *)((int)this + 0x30);
    iVar2 = *(int *)(iVar1 + 0xa8);
    iVar3 = *(int *)(iVar1 + 0xa4);
    eastl::vector_map_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_eastl::vector_SP::cTribePlanData_eastl::sp_vector_allocator_eastl::allocator_::operator((void *)(iVar1 + 0xa4),(int *)(iVar1 + 0x2c));
    local_4 = *(undefined4 *)((int)this + 0x38);
    local_8 = *(uint *)((int)this + 0x34);
    piVar4 = (int *)SP::PLANNER_EQUIP_WORKERS_Activate((void *)(*(int *)((int)this + 0x30) + 0xd8),&local_8);
    *piVar4 = (iVar2 - iVar3) / 0x50;
  }
  SP::MainBehaviorWndProc((void *)(*(int *)((int)this + 0x30) + 0x18),&_Source_013ec47c,&_Source_013ec47c);
  return;
}

