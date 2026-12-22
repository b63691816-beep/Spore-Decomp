// [PDB] SP::cCreatureTimerBar::Init - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; void)
// [PDB] SP::cCreatureTimerBar::Init - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; void)
void __thiscall __thiscall SP::cCreatureTimerBar::Init(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  return;
}

// [PDB] SP::cCreatureTimerBar::Init - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; void)
// [PDB] SP::cCreatureTimerBar::Init - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; void)
void __thiscall __thiscall SP::cCreatureTimerBar::Init(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// [PDB] SP::cCreatureTimerBar::Update - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; unsigned int, SP::cSPCreatureAnimal *)
// [PDB] SP::cCreatureTimerBar::Update - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; unsigned int, SP::cSPCreatureAnimal *)
void __thiscall SP::cCreatureTimerBar::Update(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  uVar4 = 0;
  ExceptionList = &local_c;
  if (param_2 != 0) {
    do {
      piVar3 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 != (int *)0x0) {
        piVar1 = (int *)piVar3[5];
        local_4 = 0;
        if ((int *)piVar3[4] != (int *)0x0) {
          (**(code **)(*(int *)piVar3[4] + 0x10))();
        }
        iVar2 = *piVar3;
        local_4 = 0xffffffff;
        if ((1 < piVar3[2] - iVar2) && (iVar2 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar2);
        }
        SP::cMeshSimplifier::Simplify((int)piVar3);
        piVar3 = piVar1;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCreatureTimerBar::Update - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; unsigned int, SP::cSPCreatureAnimal *)
// [PDB] SP::cCreatureTimerBar::Update - see headers/SP/cCreatureTimerBar.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureTimerBar *; unsigned int, SP::cSPCreatureAnimal *)
int __thiscall __thiscall SP::cCreatureTimerBar::Update(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  uint local_2c [3];
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217510;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007e2ea0(this,local_2c,param_1);
  if (local_2c[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_2c[0] + 0x10;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  piVar1 = FUN_0067ee60(local_20,piVar1,(int *)&param_1);
  local_2c[0] = local_2c[0] & 0xffffff00;
  local_4._0_1_ = 1;
  FUN_0083c900(this,local_2c,piVar1);
  iVar2 = local_2c[0] + 0x10;
  local_4 = (uint)local_4._1_3_ << 8;
  SP::cBuilding::GetIsMoved(local_20);
  ExceptionList = local_c;
  return iVar2;
}

// [PDB] SP::cCreatureDisplayStrategy::ReloadTuning - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; void)
// [PDB] SP::cCreatureDisplayStrategy::ReloadTuning - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; void)
void __thiscall SP::cCreatureDisplayStrategy::ReloadTuning(int *param_1,float *param_2,float *param_3)

{
  void *in_ECX;
  float10 fVar1;
  int local_10 [4];
  
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != '(') {
    FUN_0052df30(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  fVar1 = SP::cCreatureDisplayStrategy::Activate(in_ECX,param_1);
  *param_2 = (float)fVar1;
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != ',') {
    FUN_0052df30(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  fVar1 = SP::cCreatureDisplayStrategy::Activate(in_ECX,param_1);
  *param_3 = (float)fVar1;
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != ')') {
    FUN_0052df30(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  return;
}

// [PDB] SP::cCreatureDisplayStrategy::ConsiderRolloverUpdate - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; SP::cSPCreatureAnimal *)
// [PDB] SP::cCreatureDisplayStrategy::ConsiderRolloverUpdate - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; SP::cSPCreatureAnimal *)
ulong __thiscall SP::cCreatureDisplayStrategy::ConsiderRolloverUpdate(int *param_1)

{
  ulong uVar1;
  void *in_ECX;
  int local_10 [4];
  
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != '(') {
    FUN_0052df30(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  uVar1 = FUN_0083eb00(in_ECX,param_1);
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != ')') {
    FUN_0052df30(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  return uVar1;
}

// [PDB] SP::cCreatureDisplayStrategy::Activate - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; bool8)
// [PDB] SP::cCreatureDisplayStrategy::Activate - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; bool8)
void __fastcall __thiscall SP::cCreatureDisplayStrategy::Activate(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14) = 0x40000000;
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined4 **)(param_1 + 4) = &DAT_0154df28;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

// [PDB] SP::cCreatureDisplayStrategy::Deactivate - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; void)
// [PDB] SP::cCreatureDisplayStrategy::Deactivate - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; void)
ulong __thiscall __thiscall SP::cCreatureDisplayStrategy::Deactivate(void *this,int *param_1)

{
  char cVar1;
  ulong uVar2;
  
  while( true ) {
    FUN_0083ce90(param_1);
    cVar1 = *(char *)*param_1;
    if (cVar1 != '+') break;
    *param_1 = (int)((char *)*param_1 + 1);
  }
  if (cVar1 != '-') {
    uVar2 = FUN_0083e5f0(this,param_1);
    return uVar2;
  }
  *param_1 = *param_1 + 1;
  uVar2 = SP::cCreatureDisplayStrategy::Deactivate(this,param_1);
  return -uVar2;
}

// [PDB] SP::cCreatureDisplayStrategy::Deactivate - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; void)
// [PDB] SP::cCreatureDisplayStrategy::Deactivate - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; void)
ulong __thiscall __thiscall SP::cCreatureDisplayStrategy::Deactivate(void *this,int *param_1)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = SP::cCreatureDisplayStrategy::Deactivate(this,param_1);
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != '^') {
    return uVar1;
  }
  *param_1 = (int)((char *)*param_1 + 1);
  uVar2 = SP::cCreatureDisplayStrategy::Deactivate(this,param_1);
  uVar3 = 1;
  for (; 0 < (int)uVar2; uVar2 = (int)uVar2 >> 1) {
    if ((uVar2 & 1) != 0) {
      uVar3 = uVar3 * uVar1;
    }
    uVar1 = uVar1 * uVar1;
  }
  return uVar3;
}

// [PDB] SP::cCreatureDisplayStrategy::UpdateBrainUpgradeHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::UpdateBrainUpgradeHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
uint __thiscall SP::cCreatureDisplayStrategy::UpdateBrainUpgradeHint(int *param_1)

{
  uint uVar1;
  void *in_ECX;
  int local_10 [4];
  
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != '(') {
    FUN_0052df30(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  uVar1 = SP::cCreatureDisplayStrategy::UpdateBrainUpgradeHint(in_ECX,param_1);
  FUN_0083ce90(param_1);
  if (*(char *)*param_1 != ')') {
    FUN_0052df30(local_10,"Expected \'%c\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *param_1 = (int)((char *)*param_1 + 1);
  return uVar1;
}

// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
uint __fastcall __thiscall SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint auStack_50 [2];
  int iStack_48;
  undefined4 uStack_40;
  LARGE_INTEGER local_30;
  int local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char local_15;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_01217540;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffa4;
  local_15 = '\0';
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    ExceptionList = &pvStack_10;
    local_28 = param_1;
    (**(code **)(**(int **)(param_1 + 0x10) + 0x30))();
    local_1c = 0;
    iVar5 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
    iVar2 = iVar5 >> 0x1f;
    local_20 = 0;
    if (iVar5 / 0x14 + iVar2 != iVar2) {
      if (*(int *)(param_1 + 0x50) == 0 && *(int *)(param_1 + 0x54) == 0) {
        if (*(int *)(param_1 + 0x60) == 1) {
          uVar1 = rdtsc();
          local_30.s.LowPart = (DWORD)uVar1;
          *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar1 >> 0x20);
        }
        else {
          QueryPerformanceCounter(&local_30);
          *(LONG *)(param_1 + 0x54) = local_30.s.HighPart;
        }
        *(undefined4 *)(param_1 + 0x50) = local_30.s.LowPart;
      }
      local_24 = *(undefined4 **)(param_1 + 0x14);
      local_8 = 0;
      (**(code **)(**(int **)(param_1 + 0x10) + 0x38))(*local_24);
      local_8 = 0xffffffff;
      uVar3 = SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint();
      return uVar3;
    }
    piVar4 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    if (piVar4 != (int *)0x0) {
      uStack_40 = *(undefined4 *)(param_1 + 0x10);
      auStack_50[0] = (uint)(local_15 != '\0');
      iStack_48 = param_1;
      (**(code **)(*piVar4 + 0x14))(0x4b3bc676,auStack_50,0);
    }
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  ExceptionList = pvStack_10;
  return (uint)(local_15 == '\0');
}

// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
uint __thiscall SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint(void)

{
  undefined4 *puVar1;
  longlong lVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int *piVar9;
  int unaff_EBX;
  uint uVar10;
  int unaff_EBP;
  int unaff_ESI;
  undefined8 uVar11;
  
  uVar11 = SP::cSPUISpace::UpdateStarRollover((uint *)(unaff_ESI + 0x50));
  *(undefined8 *)(unaff_EBP + -0x34) = uVar11;
  lVar2 = *(longlong *)(unaff_EBP + -0x34);
  uVar10 = unaff_EBX + 1;
  *(uint *)(unaff_ESI + 0x50) = 0;
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
  *(undefined4 *)(unaff_ESI + 0x58) = 0;
  fVar3 = *(float *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_ESI + 0x5c) = 0;
  *(float *)(unaff_EBP + -0x18) = (float)lVar2 * *(float *)(unaff_ESI + 100) + fVar3;
  iVar5 = *(int *)(unaff_ESI + 0x18);
  iVar6 = *(int *)(unaff_ESI + 0x14);
  *(uint *)(unaff_EBP + -0x1c) = uVar10;
  if (uVar10 < (uint)((iVar5 - iVar6) / 0x14)) {
    if (*(int *)(unaff_ESI + 0x50) == 0 && *(int *)(unaff_ESI + 0x54) == 0) {
      if (*(int *)(unaff_ESI + 0x60) == 1) {
        uVar11 = rdtsc();
        uVar8 = (undefined4)uVar11;
        *(int *)(unaff_ESI + 0x54) = (int)((ulonglong)uVar11 >> 0x20);
      }
      else {
        QueryPerformanceCounter((LARGE_INTEGER *)(unaff_EBP + -0x2c));
        uVar8 = *(undefined4 *)(unaff_EBP + -0x2c);
        *(undefined4 *)(unaff_ESI + 0x54) = *(undefined4 *)(unaff_EBP + -0x28);
      }
      *(undefined4 *)(unaff_ESI + 0x50) = uVar8;
    }
    puVar1 = (undefined4 *)(*(int *)(unaff_ESI + 0x14) + uVar10 * 0x14);
    iVar5 = **(int **)(unaff_ESI + 0x10);
    *(undefined4 **)(unaff_EBP + -0x20) = puVar1;
    uVar8 = *puVar1;
    pcVar7 = *(code **)(iVar5 + 0x38);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    (*pcVar7)(uVar8);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    uVar10 = SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint();
    return uVar10;
  }
  piVar9 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
  if (piVar9 != (int *)0x0) {
    *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_ESI + 0x10);
    *(int *)(unaff_EBP + -0x44) = unaff_ESI;
    *(uint *)(unaff_EBP + -0x4c) = (uint)(*(char *)(unaff_EBP + -0x11) != '\0');
    (**(code **)(*piVar9 + 0x14))(0x4b3bc676,unaff_EBP + -0x4c,0);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  cVar4 = *(char *)(unaff_EBP + -0x11);
  *(undefined1 *)(unaff_ESI + 0x28) = 0;
  return (uint)(cVar4 == '\0');
}

// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
void __fastcall __thiscall SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if ((puVar1 != (undefined4 *)0x0) &&
     (iVar2 = puVar1[0x90], puVar1[0x90] = iVar2 + -1, iVar2 + -1 == 0)) {
    puVar1[0x90] = 1;
    (**(code **)*puVar1)(1);
  }
  return;
}

// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
void __fastcall __thiscall SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c028;
  pvStack_c = ExceptionList;
  puVar1 = (undefined4 *)param_1[4];
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((puVar1 != (undefined4 *)0x0) &&
     (iVar2 = puVar1[0x90], ExceptionList = &pvStack_c, puVar1[0x90] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[0x90] = 1;
    (**(code **)*puVar1)(1);
  }
  iVar2 = *param_1;
  if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int)
undefined4 * __thiscall __thiscall SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint(void *this,undefined4 *param_1,int *param_2)

{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  SP::IndexToDirection(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  iVar1 = *param_2;
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x240) = *(int *)(iVar1 + 0x240) + 1;
  }
  return this;
}

// [PDB] SP::cCreatureDisplayStrategy::DrawLayer - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int, unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::DrawLayer - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int, unsigned int)
void __thiscall SP::cCreatureDisplayStrategy::DrawLayer(int *param_1,int *param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 5) {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}

// [PDB] SP::cCreatureDisplayStrategy::DrawLayer - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int, unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::DrawLayer - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cCreatureDisplayStrategy::DrawLayer(int *param_1)

{
  int iVar1;
  
  SP::cCreatureDisplayStrategy::DrawLayer((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cCreatureDisplayStrategy::DrawLayer - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int, unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::DrawLayer - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int, unsigned int)
void __thiscall SP::cCreatureDisplayStrategy::DrawLayer(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      piVar2 = *(int **)(param_1 + uVar3 * 4);
      while (piVar2 != (int *)0x0) {
        piVar1 = (int *)piVar2[5];
        SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint(piVar2);
        SP::cMeshSimplifier::Simplify((int)piVar2);
        piVar2 = piVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// [PDB] SP::cCreatureDisplayStrategy::DrawLayer - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int, unsigned int)
// [PDB] SP::cCreatureDisplayStrategy::DrawLayer - see headers/SP/cCreatureDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureDisplayStrategy *; unsigned int, unsigned int)
int __thiscall __thiscall SP::cCreatureDisplayStrategy::DrawLayer(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  uint local_2c [3];
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217560;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007e2ea0(this,local_2c,param_1);
  if (local_2c[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_2c[0] + 0x10;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  piVar1 = SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint(local_20,piVar1,(int *)&param_1);
  local_2c[0] = local_2c[0] & 0xffffff00;
  local_4._0_1_ = 1;
  SP::cCreatureDisplayStrategy::DrawLayer(this,local_2c,piVar1);
  iVar2 = local_2c[0] + 0x10;
  local_4 = (uint)local_4._1_3_ << 8;
  SP::cCreatureDisplayStrategy::UpdatePosseAdditionHint(local_20);
  ExceptionList = local_c;
  return iVar2;
}

