// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
undefined4 * __cdecl __thiscall SP::cCreatureModeInputStrategy::ReloadTuning(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  void *pvVar2;
  undefined *_Dst;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  undefined *local_1c;
  undefined1 *local_18;
  undefined *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  pvVar2 = (void *)*param_2;
  iVar5 = param_2[1];
  sVar6 = iVar5 - (int)pvVar2;
  if (sVar6 + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    _Dst = (undefined *)SP::cMeshSimplifier::Simplify(sVar6 + 1,"ArgScript",0);
    local_14 = _Dst + sVar6 + 1;
  }
  local_1c = _Dst;
  memcpy(_Dst,pvVar2,sVar6);
  local_18 = _Dst + (iVar5 - (int)pvVar2);
  *local_18 = 0;
  local_4 = 0;
  if (param_3 != (char *)0x0) {
    pcVar3 = param_3;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (pcVar3 != param_3 + 1) {
      uVar4 = SP::cCreatureCamera::DrawDebugInfo(&local_1c,param_3,0);
      if (uVar4 != 0xffffffff) {
        FUN_0061e200(param_2,0,uVar4 + 1);
        FUN_0061e200(&local_1c,uVar4,0xffffffff);
        SP::UpdateFlockTuning(param_1,&local_1c);
        if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
          SP::cMeshSimplifier::Simplify((int)local_1c);
        }
        ExceptionList = local_c;
        return param_1;
      }
      if ((undefined1 *)*param_2 != (undefined1 *)param_2[1]) {
        *(undefined1 *)*param_2 = 0;
        param_2[1] = *param_2;
      }
      SP::UpdateFlockTuning(param_1,&local_1c);
      iVar5 = (int)local_14 - (int)_Dst;
      goto joined_r0x00840b84;
    }
  }
  sVar6 = (int)local_18 - (int)_Dst;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  SP::IndexToDirection(param_1,sVar6 + 1);
  pvVar2 = (void *)*param_1;
  memcpy(pvVar2,_Dst,sVar6);
  iVar5 = (int)local_14 - (int)_Dst;
  param_1[1] = local_18 + ((int)pvVar2 - (int)_Dst);
  local_18[(int)pvVar2 - (int)_Dst] = 0;
joined_r0x00840b84:
  if ((1 < iVar5) && (_Dst != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)_Dst);
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
undefined4 __cdecl __thiscall SP::cCreatureModeInputStrategy::ReloadTuning(char *param_1,undefined4 *param_2)

{
  char *_Str2;
  int iVar1;
  int local_10 [4];
  
  _Str2 = (char *)*param_2;
  while( true ) {
    if (_Str2 == (char *)0x0) {
      FUN_0052df30(local_10,"Unknown enum \'%s\'");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    iVar1 = _stricmp(param_1,_Str2);
    if (iVar1 == 0) break;
    _Str2 = (char *)param_2[2];
    param_2 = param_2 + 2;
  }
  return param_2[1];
}

// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __cdecl __thiscall SP::cCreatureModeInputStrategy::ReloadTuning(void *param_1,undefined4 param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  SP::cSPUISpace::cSPUISpace(0x164f780,0x400,param_2,(uint *)&stack0x0000000c);
  pcVar1 = &DAT_0164f780;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  SP::MainBehaviorWndProc(param_1,&DAT_0164f780,pcVar2);
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __cdecl __thiscall SP::cCreatureModeInputStrategy::ReloadTuning(void *param_1,undefined4 param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  SP::cSPUISpace::cSPUISpace(0x164fb80,0x400,param_2,(uint *)&stack0x0000000c);
  pcVar1 = &DAT_0164fb80;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  SP::cInteractionTarget::_scalar_deleting_destructor(param_1,&DAT_0164fb80,pcVar2);
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __cdecl __thiscall SP::cCreatureModeInputStrategy::ReloadTuning(char *param_1,int *param_2)

{
  void *_Dst;
  char cVar1;
  void *_Src;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _Src = (void *)param_2[1];
  uVar4 = (int)pcVar3 - (int)(param_1 + 1);
  uVar6 = (int)_Src - *param_2;
  if (uVar4 < uVar6) {
    _Dst = (void *)(*param_2 + uVar4);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,1);
      param_2[1] = (int)_Dst + (param_2[1] - (int)_Src);
    }
  }
  else if (uVar6 < uVar4) {
    FUN_0047bf30(param_2,uVar4 - uVar6,0);
  }
  uVar4 = 0;
  if (param_2[1] != *param_2) {
    do {
      iVar2 = *param_2;
      iVar5 = tolower((int)*param_1);
      *(char *)(iVar2 + uVar4) = (char)iVar5;
      uVar4 = uVar4 + 1;
      param_1 = param_1 + 1;
    } while (uVar4 < (uint)(param_2[1] - *param_2));
  }
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __cdecl __thiscall SP::cCreatureModeInputStrategy::ReloadTuning(int *param_1,float param_2,float param_3)

{
  float10 fVar1;
  float afStack_14 [5];
  
  afStack_14[0] = param_2;
  fVar1 = (float10)(**(code **)(*param_1 + 0x98))();
  if (((float10)param_2 <= fVar1) && ((float)fVar1 <= param_3)) {
    return;
  }
  FUN_0052df30((int *)afStack_14,"argument out of range: expecting [%g..%g], got %g");
                    // WARNING: Subroutine does not return
  _CxxThrowException(afStack_14,(ThrowInfo *)&pThrowInfo_014f9174);
}

// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::ReloadTuning - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __cdecl __thiscall SP::cCreatureModeInputStrategy::ReloadTuning(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int aiStack_14 [5];
  
  aiStack_14[0] = param_2;
  iVar1 = (**(code **)(*param_1 + 0x9c))();
  if ((param_2 <= iVar1) && (iVar1 <= param_3)) {
    return;
  }
  FUN_0052df30(aiStack_14,"argument out of range: expecting [%d..%d], got %d");
                    // WARNING: Subroutine does not return
  _CxxThrowException(aiStack_14,(ThrowInfo *)&pThrowInfo_014f9174);
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
undefined4 __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateCursorStrategy(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_01217660;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*(int *)this + 0x44))(param_1,param_2);
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
undefined4 __fastcall __thiscall SP::cCreatureModeInputStrategy::UpdateCursorStrategy(int param_1)

{
  return *(undefined4 *)(param_1 + 0x154);
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
uint __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateCursorStrategy(void *this,uint param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  
  uVar3 = param_1;
  iVar2 = *(int *)this;
  param_1 = (*(int *)((int)this + 4) - iVar2) - param_1;
  pbVar6 = param_3;
  do {
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  uVar7 = (int)pbVar6 - (int)(param_3 + 1);
  puVar4 = &param_1;
  if (param_2 <= param_1) {
    puVar4 = &param_2;
  }
  pbVar6 = (byte *)(iVar2 + uVar3);
  uVar3 = (iVar2 - (int)pbVar6) + uVar3 + *puVar4;
  param_1 = uVar3;
  param_2 = uVar7;
  puVar4 = &param_2;
  if ((int)uVar3 <= (int)uVar7) {
    puVar4 = &param_1;
  }
  uVar5 = SP::cPlanetModel::IsPositionBelowSurface(pbVar6,param_3,*puVar4);
  if (uVar5 == 0) {
    if ((int)uVar3 < (int)uVar7) {
      return 0xffffffff;
    }
    uVar5 = (uint)((int)uVar7 < (int)uVar3);
  }
  return uVar5;
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
undefined4 * __fastcall __thiscall SP::cCreatureModeInputStrategy::UpdateCursorStrategy(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217678;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCreatureTimerBar::Init(param_1);
  local_4 = 0;
  *param_1 = &PTR_EA::Audio::Eapd::list_trim_setup;
  SP::cCreatureCamera::ResolveTribeCityCollisions(param_1 + 4);
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCursorStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::UpdateCursorStrategy(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *unaff_retaddr;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x8c))(param_1);
  iVar1 = **(int **)(param_1 + 4);
  puVar2 = (undefined4 *)FUN_00838320(unaff_retaddr,1);
  (**(code **)(iVar1 + 0x7c))(*puVar2);
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
bool __thiscall SP::cCreatureModeInputStrategy::UpdateAvatarGoal(int *param_1)

{
  char cVar1;
  undefined *local_2c;
  undefined *local_28;
  undefined *local_24;
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012176c0;
  local_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bad;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_0083d240(param_1,'(');
  FUN_0083dc00(param_1,&local_1c);
  FUN_0083d240(param_1,',');
  FUN_0083dc00(param_1,&local_2c);
  FUN_0083d240(param_1,')');
  cVar1 = EA::VariantTypeTraits_signed_char_::GetTPTR((int *)&local_1c,(int *)&local_2c);
  if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_2c);
  }
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_1c);
  }
  ExceptionList = local_c;
  return cVar1 != '\0';
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
bool __thiscall SP::cCreatureModeInputStrategy::UpdateAvatarGoal(int *param_1)

{
  uint uVar1;
  char *local_2c;
  undefined *local_28;
  undefined *local_24;
  char *local_1c;
  undefined *local_18;
  undefined *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012176c0;
  local_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bad;
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bad;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_0083d240(param_1,'(');
  FUN_0083dc00(param_1,&local_1c);
  FUN_0083d240(param_1,',');
  FUN_0083dc00(param_1,&local_2c);
  FUN_0083d240(param_1,')');
  uVar1 = SP::cSPUISpace::ShowSavedGames(local_1c,local_2c,'\0');
  if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (char *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_2c);
  }
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (char *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_1c);
  }
  ExceptionList = local_c;
  return (char)uVar1 != '\0';
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::UpdateAvatarGoal(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
void * __thiscall SP::cCreatureModeInputStrategy::UpdateAvatarGoal(undefined4 *param_1)

{
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)SP::cMeshSimplifier::Simplify(0x24,"ArgScript",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    anonymous_namespace_::SpawnAcknowledgementEffect(this,param_1);
  }
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
void __cdecl __thiscall SP::cCreatureModeInputStrategy::UpdateAvatarGoal(char *param_1,void *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  SP::MainBehaviorWndProc(param_2,param_1,pcVar2);
  iVar3 = SP::ScanUFO(param_2,"\\/",0xffffffff);
  if (iVar3 != -1) {
    FUN_0061e200(param_2,iVar3 + 1,0xffffffff);
    return;
  }
  SP::MainBehaviorWndProc(param_2,&DAT_0141b840,&DAT_0141b842);
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoal - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; bool8, bool8)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateAvatarGoal(void *this,void *param_1)

{
  int *piVar1;
  int *piVar2;
  int local_10 [4];
  
  FUN_00838320(param_1,0);
  if (*(int *)(*(int *)((int)this + 0xc) + 0x108) == *(int *)(*(int *)((int)this + 0xc) + 0x10c)) {
    FUN_0052df30(local_10,"Not inside a block");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  piVar2 = *(int **)(*(int *)(*(int *)((int)this + 0xc) + 0x10c) + -4);
  piVar1 = (int *)(*(int *)((int)this + 0xc) + 0x10c);
  *piVar1 = *piVar1 + -4;
                    // WARNING: Could not recover jumptable at 0x00842979. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x14))();
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
undefined4 * __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard(void *this,byte param_1)

{
  SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard(void *this,char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char local_890 [2064];
  int local_80 [4];
  int local_70 [4];
  int local_60 [4];
  void *local_50;
  undefined1 *local_4c;
  int local_48;
  int local_30;
  char *local_2c;
  int local_28;
  void *local_24;
  FILE *local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_01217710;
  local_10 = ExceptionList;
  local_14 = &stack0xfffff764;
  ExceptionList = &local_10;
  local_24 = this;
  local_1c = fopen(param_1,"r");
  if (local_1c == (FILE *)0x0) {
    SP::cCreatureModeInputStrategy::ReloadTuning((undefined4 *)((int)this + 0x154),"File not found: \'%s\'");
    FUN_0052df30(local_60,*(undefined4 *)((int)this + 0x154));
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_60,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  SP::UpdateFlockTuning(&local_50,(undefined4 *)((int)this + 0xd0));
  local_8 = 0;
  SP::cCreatureModeInputStrategy::UpdateAvatarGoal(param_1,(undefined4 *)((int)this + 0xd0));
  iVar5 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2;
  iVar4 = *(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 3;
  local_18 = 1;
  local_30 = iVar5;
  local_28 = iVar4;
  while( true ) {
    iVar2 = feof(local_1c);
    if (iVar2 != 0) break;
    local_890[0] = '\0';
    fgets(local_890,0x800,local_1c);
    local_2c = param_1 + 1;
    local_8 = CONCAT31(local_8._1_3_,1);
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    SP::MainBehaviorWndProc((void *)((int)this + 0xe0),param_1,param_1 + ((int)pcVar3 - (int)local_2c));
    *(int *)((int)this + 0xf0) = local_18;
    (**(code **)(*(int *)this + 0x40))(local_890);
    local_18 = local_18 + 1;
    local_8 = 0;
  }
  fclose(local_1c);
  if (*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2 != iVar5) {
    FUN_0052df30(local_70,"Unbalanced block command in \'%s\': too many or two few \'end\'s.\n");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_70,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (*(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 3 != iVar4) {
    FUN_0052df30(local_80,
                 "Unbalanced meta command in \'%s\': look for missing close tag (e.g. endif/enddef)\n"
                );
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_80,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (&local_50 != (void **)((int)this + 0xd0)) {
    SP::MainBehaviorWndProc((void **)((int)this + 0xd0),local_50,local_4c);
  }
  if ((1 < local_48 - (int)local_50) && (local_50 != (void *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_50);
  }
  ExceptionList = local_10;
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard(void *this,int *param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char local_888 [2048];
  int local_88 [4];
  int local_78 [4];
  int local_68 [12];
  int local_38;
  int local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  void *local_20;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_01217730;
  local_10 = ExceptionList;
  local_14 = &stack0xfffff76c;
  ExceptionList = &local_10;
  local_20 = this;
  puVar2 = &stack0xfffff76c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    uVar3 = (**(code **)(*param_1 + 0x10))();
    puVar2 = local_14;
    if ((uVar3 & 1) != 0) {
      pcVar4 = (char *)SP::cMeshSimplifier::Simplify(7,"ArgScript",0);
      local_28 = pcVar4 + 7;
      builtin_strncpy(pcVar4,"stream",7);
      local_2c = pcVar4 + 6;
      iVar6 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2;
      local_38 = *(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 3;
      local_18 = 1;
      local_34 = iVar6;
      local_30 = pcVar4;
      while( true ) {
        local_8 = 0;
        iVar5 = (**(code **)(*param_1 + 0x14))();
        if (iVar5 != 0) break;
        iVar5 = (**(code **)(*param_1 + 0x2c))();
        if (iVar5 == 0) break;
        local_888[0] = '\0';
        SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::_scalar_deleting_destructor(param_1,local_888);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (&local_30 != (char **)((int)this + 0xe0)) {
          SP::MainBehaviorWndProc((char **)((int)this + 0xe0),pcVar4,local_2c);
        }
        pcVar1 = *(code **)(*(int *)this + 0x40);
        *(int *)((int)this + 0xf0) = local_18;
        (*pcVar1)(local_888);
        local_18 = local_18 + 1;
      }
      if (*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2 != iVar6) {
        FUN_0052df30(local_88,"Unbalanced block command in \'%s\': too many or two few \'end\'s.\n")
        ;
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_88,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      if (*(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 3 != local_38) {
        FUN_0052df30(local_68,
                     "Unbalanced meta command in \'%s\': look for missing close tag (e.g. endif/enddef)\n"
                    );
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_68,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      if ((1 < (int)local_28 - (int)pcVar4) && (pcVar4 != (char *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)pcVar4);
      }
      ExceptionList = local_10;
      return;
    }
  }
  local_14 = puVar2;
  SP::MainBehaviorWndProc((undefined4 *)((int)this + 0x154),"Bad input stream","");
  FUN_0052df30(local_78,*(undefined4 *)((int)this + 0x154));
                    // WARNING: Subroutine does not return
  _CxxThrowException(local_78,(ThrowInfo *)&pThrowInfo_014f9174);
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateAvatarGoalKeyboard(void *this,undefined4 *param_1,undefined4 *param_2)

{
  if ((param_1 != (undefined4 *)0x0) && ((undefined4 *)((int)this + 0xe0) != param_1)) {
    SP::MainBehaviorWndProc(param_1,*(void **)((int)this + 0xe0),*(undefined1 **)((int)this + 0xe4));
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)((int)this + 0xf0);
  }
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
void __thiscall SP::cCreatureModeInputStrategy::HandleMessage(undefined4 *param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  code *pcVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  int local_814 [4];
  int *local_804;
  byte local_800 [2048];
  
  pcVar7 = (char *)*param_1;
  uVar11 = param_1[1] - (int)pcVar7;
  if (uVar11 != 0) {
    for (pcVar4 = pcVar7; (pcVar4 != pcVar7 + uVar11 && (*pcVar4 != '$')); pcVar4 = pcVar4 + 1) {
    }
    uVar5 = (int)pcVar4 - (int)pcVar7;
    if (uVar5 != uVar11) {
      if (0x7ff < uVar11) {
        FUN_0052df30(local_814,"buffer overflow");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      memcpy(local_800,pcVar7,uVar11 + 1);
      SP::cGameNounManager::tGameDataVectorT_SP::cSPCreatureCitizen_::_scalar_deleting_destructor(param_1,0);
      uVar10 = 0;
      if (uVar11 != 0) {
        do {
          SP::cInteractionTarget::_scalar_deleting_destructor(param_1,local_800 + uVar10,local_800 + uVar10 + (uVar5 - uVar10));
          if (uVar5 == uVar11) {
            return;
          }
          uVar9 = uVar5 + 1;
          bVar12 = local_800[uVar5 + 1] == 0x7b;
          if (bVar12) {
            uVar9 = uVar5 + 2;
          }
          if (uVar11 <= uVar9) {
            FUN_0052df30(local_814,"missing variable name");
                    // WARNING: Subroutine does not return
            _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          bVar1 = local_800[uVar9];
          iVar6 = isalpha((uint)bVar1);
          if (((((iVar6 == 0) && (iVar6 = isdigit((uint)bVar1), iVar6 == 0)) && (bVar1 != 0x5f)) &&
              (bVar1 != 0x3a)) ||
             (iVar6 = isdigit((uint)local_800[uVar9]), uVar10 = uVar9, iVar6 != 0)) {
            FUN_0052df30(local_814,"bad variable name");
                    // WARNING: Subroutine does not return
            _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          do {
            uVar5 = uVar10;
            uVar10 = uVar5 + 1;
            if (uVar11 <= uVar10) break;
            bVar1 = local_800[uVar10];
            iVar6 = isalpha((uint)bVar1);
          } while (((iVar6 != 0) || (iVar6 = isdigit((uint)bVar1), iVar6 != 0)) ||
                  ((bVar1 == 0x5f || (bVar1 == 0x3a))));
          if ((bVar12) && ((uVar11 <= uVar10 || (local_800[uVar10] != 0x7d)))) {
            FUN_0052df30(local_814,"missing \'}\'");
                    // WARNING: Subroutine does not return
            _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          bVar1 = local_800[uVar10];
          pcVar3 = *(code **)(*local_804 + 0x70);
          local_800[uVar10] = 0;
          pcVar7 = (char *)(*pcVar3)(local_800 + uVar9);
          if (pcVar7 == (char *)0x0) {
            FUN_0052df30(local_814,"Unknown variable: \'%s\'");
                    // WARNING: Subroutine does not return
            _CxxThrowException(local_814,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          local_800[uVar10] = bVar1;
          if ((!bVar12) && (param_2 != '\0')) {
            SP::cInteractionTarget::_scalar_deleting_destructor(param_1,&DAT_0141c5b0,&DAT_0141c5b1);
          }
          pcVar4 = pcVar7;
          do {
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar2 != '\0');
          SP::cInteractionTarget::_scalar_deleting_destructor(param_1,pcVar7,pcVar7 + ((int)pcVar4 - (int)(pcVar7 + 1)));
          if (bVar12) {
            uVar10 = uVar5 + 2;
          }
          else if (param_2 != '\0') {
            SP::cInteractionTarget::_scalar_deleting_destructor(param_1,(undefined1 *)&DAT_0141c5ac,(undefined1 *)((int)&DAT_0141c5ac + 1))
            ;
          }
          for (pbVar8 = local_800 + uVar10; (pbVar8 != local_800 + uVar11 && (*pbVar8 != 0x24));
              pbVar8 = pbVar8 + 1) {
          }
          uVar5 = (int)pbVar8 - (int)local_800;
        } while (uVar10 < uVar11);
      }
    }
  }

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
int __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(void *this,char *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_8 [2];
  
  piVar1 = (int *)((int)this + 0x1b0);
  SP::cCreatureModeInputStrategy::ReloadTuning(param_1,piVar1);
  iVar3 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2;
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) {
      FUN_007e2ea0((void *)((int)this + 0x2c),local_8,piVar1);
      if (local_8[0] == *(int *)(*(int *)((int)this + 0x30) + *(int *)((int)this + 0x34) * 4)) {
        return 0;
      }
      return *(int *)(local_8[0] + 0x10);
    }
    iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 0x108) + iVar3 * 4) + 0x1c))(*piVar1);
  } while (iVar2 == 0);
  return iVar2;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(void *this,void *param_1)

{
  char *pcVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined **ppuVar6;
  char *pcVar7;
  size_t _Size;
  byte *_Dst;
  bool bVar8;
  undefined *local_2c;
  undefined *local_28;
  undefined *local_24;
  byte *local_1c;
  byte *local_18;
  byte *local_14;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217748;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  _Dst = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bad;
  pcVar1 = (char *)*puVar3;
  local_4 = 0;
  pcVar7 = pcVar1;
  do {
    pcVar4 = pcVar7;
    pcVar7 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  _Size = (int)pcVar4 - (int)pcVar1;
  if (_Size + 1 < 2) {
    local_14 = &DAT_01667bad;
  }
  else {
    _Dst = (byte *)SP::cMeshSimplifier::Simplify(_Size + 1,"ArgScript",0);
    local_14 = _Dst + _Size + 1;
  }
  local_1c = _Dst;
  memcpy(_Dst,pcVar1,_Size);
  local_18 = _Dst + ((int)pcVar4 - (int)pcVar1);
  *local_18 = 0;
  if ((1 < (uint)((int)local_18 - (int)_Dst)) && (_Dst[1] == 0x3a)) {
    iVar5 = isalpha((uint)*_Dst);
    if (iVar5 != 0) {
      bVar8 = false;
      goto LAB_00843daa;
    }
  }
  iVar5 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cGonzagoTimer_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cGonzagoTimer_1_1_::DoInsertValueImpl(&local_1c,"\\/",0);
  bVar8 = iVar5 != 0;
LAB_00843daa:
  if ((1 < (int)local_14 - (int)_Dst) && (_Dst != (byte *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)_Dst);
  }
  if (bVar8) {
    ppuVar6 = (undefined **)(*(int *)((int)this + 0xc) + 0xd0);
    if (ppuVar6 != &local_2c) {
      SP::MainBehaviorWndProc(&local_2c,*ppuVar6,*(undefined1 **)(*(int *)((int)this + 0xc) + 0xd4));
    }
  }
  pcVar1 = (char *)*puVar3;
  do {
    pcVar7 = pcVar1;
    pcVar1 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  SP::cInteractionTarget::_scalar_deleting_destructor(&local_2c,(char *)*puVar3,pcVar7);
  puVar2 = local_2c;
  (**(code **)(**(int **)((int)this + 4) + 0x38))(local_2c);
  if ((1 < (int)local_28 - (int)puVar2) && (puVar2 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)puVar2);
  }
  ExceptionList = pvStack_10;
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(void *this,void *param_1)

{
  char *pcVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined **ppuVar6;
  char *pcVar7;
  size_t _Size;
  byte *_Dst;
  bool bVar8;
  undefined *local_5c;
  undefined *local_58;
  undefined *local_54;
  byte *local_4c;
  byte *local_48;
  byte *local_44;
  undefined1 local_3c [48];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217458;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  _Dst = &_Src_01667bac;
  local_5c = &_Src_01667bac;
  local_58 = &_Src_01667bac;
  local_54 = &DAT_01667bad;
  pcVar1 = (char *)*puVar3;
  local_4 = 0;
  pcVar7 = pcVar1;
  do {
    pcVar4 = pcVar7;
    pcVar7 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  _Size = (int)pcVar4 - (int)pcVar1;
  if (_Size + 1 < 2) {
    local_44 = &DAT_01667bad;
  }
  else {
    _Dst = (byte *)SP::cMeshSimplifier::Simplify(_Size + 1,"ArgScript",0);
    local_44 = _Dst + _Size + 1;
  }
  local_4c = _Dst;
  memcpy(_Dst,pcVar1,_Size);
  local_48 = _Dst + ((int)pcVar4 - (int)pcVar1);
  *local_48 = 0;
  if ((1 < (uint)((int)local_48 - (int)_Dst)) && (_Dst[1] == 0x3a)) {
    iVar5 = isalpha((uint)*_Dst);
    if (iVar5 != 0) {
      bVar8 = false;
      goto LAB_00843f3a;
    }
  }
  iVar5 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cGonzagoTimer_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cGonzagoTimer_1_1_::DoInsertValueImpl(&local_4c,"\\/",0);
  bVar8 = iVar5 != 0;
LAB_00843f3a:
  if ((1 < (int)local_44 - (int)_Dst) && (_Dst != (byte *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)_Dst);
  }
  if (bVar8) {
    ppuVar6 = (undefined **)(*(int *)((int)this + 0xc) + 0xd0);
    if (ppuVar6 != &local_5c) {
      SP::MainBehaviorWndProc(&local_5c,*ppuVar6,*(undefined1 **)(*(int *)((int)this + 0xc) + 0xd4));
    }
  }
  pcVar1 = (char *)*puVar3;
  do {
    pcVar7 = pcVar1;
    pcVar1 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  SP::cInteractionTarget::_scalar_deleting_destructor(&local_5c,(char *)*puVar3,pcVar7);
  puVar2 = local_5c;
  iVar5 = stat64i32(local_5c,local_3c);
  if (iVar5 == 0) {
    (**(code **)(**(int **)((int)this + 4) + 0x38))(puVar2);
  }
  if ((1 < (int)local_54 - (int)puVar2) && (puVar2 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)puVar2);
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
bool __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(void *this,int *param_1)

{
  void *this_00;
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = SP::cCreatureModeInputStrategy::UpdateCursorStrategy(param_1,0,2,&DAT_0141ba18);
  if (uVar3 == 0) {
    return false;
  }
  cVar1 = EA::Variant::GetElementCount(param_1,"else");
  if (cVar1 == '\0') {
    uVar3 = SP::cCreatureModeInputStrategy::UpdateCursorStrategy(param_1,0,6,(byte *)"elseif");
    if (uVar3 != 0) {
      return *(char *)(*(int *)((int)this + 0x14) + -1) == '\0';
    }
    if (*(char *)(*(int *)((int)this + 0x3c) + -1) == '\0') {
      SP::cCreatureModeInputStrategy::HandleMessage(param_1,'\x01');
      this_00 = (void *)((int)this + 0x60);
      FUN_008383c0(this_00,(byte *)*param_1);
      SP::cCreatureCamera::ResolveTribeCityCollisions((int)this_00);
      puVar4 = (undefined4 *)FUN_00838320(this_00,1);
      uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x94))(*puVar4);
      *(undefined1 *)(*(int *)((int)this + 0x14) + -1) = uVar2;
      *(undefined1 *)(*(int *)((int)this + 0x3c) + -1) = uVar2;
      return true;
    }
  }
  else if (*(char *)(*(int *)((int)this + 0x3c) + -1) == '\0') {
    *(undefined1 *)(*(int *)((int)this + 0x14) + -1) = 1;
    *(undefined1 *)(*(int *)((int)this + 0x3c) + -1) = 1;
    return true;
  }
  *(undefined1 *)(*(int *)((int)this + 0x14) + -1) = 0;
  return true;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(void *this,byte *param_1)

{
  void *this_00;
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int local_3c [4];
  byte *local_2c;
  undefined *local_28;
  undefined *local_24;
  void *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_01217768;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffa8;
  ExceptionList = &local_10;
  *(int *)((int)this + 0x168) = *(int *)((int)this + 0x168) + 1;
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bad;
  local_8 = 1;
  local_18 = this;
  bVar1 = FUN_00840ec0(param_1,(int *)&local_2c,(int *)((int)this + 0x104));
  if (!bVar1) goto LAB_008441fe;
  if (*(int *)((int)this + 0x11c) != *(int *)((int)this + 0x120)) {
    iVar4 = *(int *)((int)this + 0x120);
    uVar3 = FUN_005f79e0(&local_2c,*(byte **)(iVar4 + -4));
    iVar4 = **(int **)(iVar4 + -8);
    if (uVar3 == 0) {
      (**(code **)(iVar4 + 0x18))(0);
      *(int *)((int)this + 0x120) = *(int *)((int)this + 0x120) + -8;
      goto LAB_008441fe;
    }
    cVar2 = (**(code **)(iVar4 + 0x14))(&local_2c);
    if (cVar2 != '\0') goto LAB_008441fe;
  }
  SP::cCreatureModeInputStrategy::HandleMessage(&local_2c,'\x01');
  this_00 = (void *)((int)this + 0x16c);
  FUN_008383c0(this_00,local_2c);
  iVar4 = SP::cCreatureCamera::ResolveTribeCityCollisions((int)this_00);
  if (iVar4 != 0) {
    pcVar5 = (char *)SP::cCreatureCamera::ResolveTribeCityCollisions(this_00,0);
    puVar6 = (undefined4 *)SP::cCreatureModeInputStrategy::HandleMessage(this,pcVar5);
    if (puVar6 == (undefined4 *)0x0) {
      FUN_0052df30(local_3c,"Unknown command");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_3c,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    SP::cCreatureCamera::ResolveTribeCityCollisions((int)this_00);
    (**(code **)*puVar6)(this_00);
    SP::cCreatureCamera::ResolveTribeCityCollisions((int)this_00);
  }
LAB_008441fe:
  if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (byte *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_2c);
  }
  ExceptionList = local_10;
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 1) {
      anonymous_namespace_::SpawnAcknowledgementEffect((int)piVar1);
      SP::cMeshSimplifier::Simplify((int)piVar1);
      return;
    }
    *piVar1 = *piVar1 + -1;
  }
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(int *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  piVar1 = (int *)param_1[4];
  local_4 = 0;
  ExceptionList = &local_c;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 1) {
      ExceptionList = &local_c;
      anonymous_namespace_::SpawnAcknowledgementEffect((int)piVar1);
      SP::cMeshSimplifier::Simplify((int)piVar1);
    }
    else {
      ExceptionList = &local_c;
      *piVar1 = *piVar1 + -1;
    }
  }
  iVar2 = *param_1;
  if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
void __thiscall SP::cCreatureModeInputStrategy::HandleMessage(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar3 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 != (int *)0x0) {
        iVar1 = piVar3[4];
        piVar2 = (int *)piVar3[8];
        if ((1 < piVar3[6] - iVar1) && (iVar1 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar1);
        }
        iVar1 = *piVar3;
        if ((1 < piVar3[2] - iVar1) && (iVar1 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar1);
        }
        SP::cMeshSimplifier::Simplify((int)piVar3);
        piVar3 = piVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
undefined4 * __fastcall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012177ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &_Src_01667bac;
  param_1[3] = &DAT_01667bad;
  local_4 = 0;
  SP::cCreatureCamera::ResolveTribeCityCollisions(param_1 + 5);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = &_Src_01667bac;
  param_1[0x21] = &_Src_01667bac;
  param_1[0x22] = &DAT_01667bad;
  param_1[0x24] = 0xffffffff;
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
undefined4 * __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(void *this,undefined4 *param_1)

{
  int iVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  size_t _Size;
  undefined1 *puVar3;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  SP::IndexToDirection(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar3 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar3;
  *puVar3 = 0;
  piVar2 = (int *)param_1[4];
  *(int **)((int)this + 0x10) = piVar2;
  if (piVar2 != (int *)0x0) {
    *piVar2 = *piVar2 + 1;
  }
  return this;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(void *this,void *param_1,void *param_2,void *param_3)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  size_t sVar6;
  uint _Size;
  
  if (param_2 != param_3) {
    iVar5 = *(int *)((int)this + 4);
    _Size = (int)param_3 - (int)param_2;
    if (_Size <= (uint)(*(int *)((int)this + 8) - iVar5)) {
      uVar3 = iVar5 - (int)param_1;
      pvVar1 = *(void **)((int)this + 4);
      if (uVar3 <= _Size) {
        pvVar4 = (void *)((int)param_2 + uVar3);
        memcpy(pvVar1,pvVar4,(int)param_3 - (int)pvVar4);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (_Size - uVar3);
        memcpy(*(void **)((int)this + 4),param_1,(int)pvVar1 - (int)param_1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3;
        memmove((void *)((uVar3 - (int)pvVar4) + (int)param_1 + (int)param_2),param_2,
                (int)pvVar4 - (int)param_2);
        return;
      }
      pvVar4 = (void *)((int)pvVar1 - _Size);
      memcpy(pvVar1,pvVar4,(int)pvVar1 - (int)pvVar4);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + _Size;
      memmove((void *)(((int)pvVar1 - (int)pvVar4) + (int)param_1),param_1,
              (int)pvVar4 - (int)param_1);
      memcpy(param_1,param_2,_Size);
      return;
    }
    iVar5 = iVar5 - *(int *)this;
    uVar3 = iVar5 * 2;
    if (iVar5 == 0) {
      uVar3 = 1;
    }
    uVar2 = iVar5 + _Size;
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    if (uVar2 == 0) {
      param_3 = (void *)0x0;
    }
    else {
      param_3 = (void *)SP::cMeshSimplifier::Simplify(uVar2,"ArgScript",0);
    }
    sVar6 = (int)param_1 - (int)*(void **)this;
    pvVar1 = memcpy(param_3,*(void **)this,sVar6);
    pvVar1 = memcpy((void *)((int)pvVar1 + sVar6),param_2,_Size);
    sVar6 = *(int *)((int)this + 4) - (int)param_1;
    pvVar1 = memcpy((void *)((int)pvVar1 + _Size),param_1,sVar6);
    iVar5 = *(int *)this;
    if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar5);
    }
    *(void **)this = param_3;
    *(size_t *)((int)this + 4) = (int)pvVar1 + sVar6;
    *(uint *)((int)this + 8) = (int)param_3 + uVar2;
  }
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(void *this,void *param_1)

{
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  size_t _Size;
  undefined *_Dst;
  int *piVar5;
  char *pcVar6;
  undefined4 *this_00;
  undefined4 *unaff_EBP;
  int local_24 [2];
  undefined *local_1c;
  undefined1 *local_18;
  undefined *local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_012177da;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_00838320(param_1,2);
  pcVar1 = (char *)*puVar3;
  pcVar6 = pcVar1;
  do {
    pcVar4 = pcVar6;
    pcVar6 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  _Size = (int)pcVar4 - (int)pcVar1;
  if (_Size + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_14 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)SP::cMeshSimplifier::Simplify(_Size + 1,"ArgScript",0);
    local_14 = _Dst + _Size + 1;
  }
  local_1c = _Dst;
  memcpy(_Dst,pcVar1,_Size);
  local_18 = _Dst + ((int)pcVar4 - (int)pcVar1);
  *local_18 = 0;
  FUN_007e2ea0((void *)(*(int *)((int)this + 0xc) + 0x6c),local_24,(int *)&local_1c);
  if ((1 < (int)local_14 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)_Dst);
  }
  if (local_24[0] !=
      *(int *)(*(int *)(*(int *)((int)this + 0xc) + 0x70) +
              *(int *)(*(int *)((int)this + 0xc) + 0x74) * 4)) {
    FUN_0052df30((int *)&local_1c,"Already defined");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&local_1c,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  (**(code **)(**(int **)((int)this + 4) + 0x90))(this,"enddef");
  puStack_4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x94,"ArgScript",0);
  pvStack_c = (void *)0x0;
  if (puStack_4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = SP::cCreatureModeInputStrategy::HandleMessage(puStack_4);
  }
  piVar2 = *(int **)((int)this + 0x10);
  pvStack_c = (void *)0xffffffff;
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      *piVar5 = *piVar5 + 1;
    }
    *(int **)((int)this + 0x10) = piVar5;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 == 1) {
        anonymous_namespace_::SpawnAcknowledgementEffect((int)piVar2);
        SP::cMeshSimplifier::Simplify((int)piVar2);
      }
      else {
        *piVar2 = *piVar2 + -1;
      }
    }
  }
  pcVar1 = (char *)*unaff_EBP;
  do {
    pcVar6 = pcVar1;
    pcVar1 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  SP::MainBehaviorWndProc((void *)(*(int *)((int)this + 0x10) + 4),(char *)*unaff_EBP,pcVar6);
  FUN_008383c0((void *)(*(int *)((int)this + 0x10) + 0x14),(byte *)unaff_EBP[1]);
  puVar3 = (undefined4 *)(*(int *)((int)this + 0xc) + 0xe0);
  this_00 = (undefined4 *)(*(int *)((int)this + 0x10) + 0x80);
  if (puVar3 != this_00) {
    SP::MainBehaviorWndProc(this_00,(void *)*puVar3,*(undefined1 **)(*(int *)((int)this + 0xc) + 0xe4));
  }
  *(undefined4 *)(*(int *)((int)this + 0x10) + 0x90) =
       *(undefined4 *)(*(int *)((int)this + 0xc) + 0xf0);
  ExceptionList = local_14;
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(undefined4 *param_1)

{
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012177f8;
  local_c = ExceptionList;
  piVar1 = (int *)param_1[4];
  local_4 = 0;
  ExceptionList = &local_c;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 1) {
      ExceptionList = &local_c;
      anonymous_namespace_::SpawnAcknowledgementEffect((int)piVar1);
      SP::cMeshSimplifier::Simplify((int)piVar1);
    }
    else {
      ExceptionList = &local_c;
      *piVar1 = *piVar1 + -1;
    }
  }
  local_4 = 0xffffffff;
  SP::cCreatureTimerBar::Init(param_1);
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
undefined4 __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(void *this,undefined4 param_1)

{
  void *_Src;
  void *_Dst;
  
  if ((char)param_1 != '\0') {
    if (*(int *)((int)this + 0x11c) != *(int *)((int)this + 0x120)) {
      do {
        (**(code **)(**(int **)(*(int *)((int)this + 0x120) + -8) + 0x18))(param_1);
        *(int *)((int)this + 0x120) = *(int *)((int)this + 0x120) + -8;
      } while (*(int *)((int)this + 0x11c) != *(int *)((int)this + 0x120));
    }
    if (*(int *)((int)this + 0x108) != *(int *)((int)this + 0x10c)) {
      do {
        (**(code **)(**(int **)(*(int *)((int)this + 0x10c) + -4) + 0x14))(param_1);
        *(int *)((int)this + 0x10c) = *(int *)((int)this + 0x10c) + -4;
      } while (*(int *)((int)this + 0x108) != *(int *)((int)this + 0x10c));
    }
  }
  if (*(undefined1 **)((int)this + 0x130) != *(undefined1 **)((int)this + 0x134)) {
    **(undefined1 **)((int)this + 0x130) = 0;
    *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x130);
  }
  _Src = *(void **)((int)this + 0x144);
  _Dst = *(void **)((int)this + 0x140);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x144) = *(int *)((int)this + 0x144) + ((int)_Src - (int)_Dst >> 2) * -4;
  *(undefined4 *)((int)this + 0x104) = 0;
  return *(undefined4 *)((int)this + 0x168);
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
int __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(void *this,int *param_1)

{
  int *piVar1;
  int local_48 [3];
  undefined *local_3c;
  undefined *local_38;
  undefined *local_34;
  int local_2c [2];
  int local_24;
  int local_1c;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217840;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCreatureModeInputStrategy::UpdateAvatarGoal(this,local_48,param_1);
  if (local_48[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_48[0] + 0x10;
  }
  local_3c = &_Src_01667bac;
  local_38 = &_Src_01667bac;
  local_34 = &DAT_01667bad;
  local_4 = 0;
  piVar1 = FUN_00841d60(local_2c,param_1,&local_3c);
  local_4 = CONCAT31(local_4._1_3_,1);
  SP::cCreatureModeInputStrategy::HandleMessage(this,local_48,piVar1);
  if ((1 < local_14 - local_1c) && (local_1c != 0)) {
    SP::cMeshSimplifier::Simplify(local_1c);
  }
  if ((1 < local_24 - local_2c[0]) && (local_2c[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_2c[0]);
  }
  ExceptionList = local_c;
  return local_48[0] + 0x10;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
int * __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(void *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_2[5];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  piVar2 = (int *)*param_3;
  if (piVar2 == param_2) {
    *param_3 = piVar2[5];
  }
  else {
    for (piVar3 = (int *)piVar2[5]; piVar3 != param_2; piVar3 = (int *)piVar3[5]) {
      piVar2 = piVar3;
    }
    piVar2[5] = piVar3[5];
  }
  SP::cBuilding::GetIsMoved(param_2);
  SP::cMeshSimplifier::Simplify((int)param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
int __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(void *this,int *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  
  pbVar7 = (byte *)*param_1;
  uVar6 = 0x811c9dc5;
  bVar1 = *pbVar7;
  while (bVar1 != 0) {
    pbVar7 = pbVar7 + 1;
    uVar6 = uVar6 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar7;
  }
  uVar6 = uVar6 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 0xc);
  piVar8 = (int *)(*(int *)((int)this + 4) + uVar6 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar6 * 4) != 0) {
    do {
      piVar3 = (int *)*piVar8;
      cVar5 = EA::VariantTypeTraits_signed_char_::GetTPTR(param_1,piVar3);
      if (cVar5 != '\0') break;
      piVar8 = piVar3 + 8;
    } while (piVar3[8] != 0);
    iVar4 = *piVar8;
    while (iVar4 != 0) {
      piVar3 = (int *)*piVar8;
      cVar5 = EA::VariantTypeTraits_signed_char_::GetTPTR(param_1,piVar3);
      if (cVar5 == '\0') break;
      *piVar8 = piVar3[8];
      iVar4 = piVar3[4];
      if ((1 < piVar3[6] - iVar4) && (iVar4 != 0)) {
        SP::cMeshSimplifier::Simplify(iVar4);
      }
      iVar4 = *piVar3;
      if ((1 < piVar3[2] - iVar4) && (iVar4 != 0)) {
        SP::cMeshSimplifier::Simplify(iVar4);
      }
      SP::cMeshSimplifier::Simplify((int)piVar3);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar4 = *piVar8;
    }
  }
  return iVar2 - *(int *)((int)this + 0xc);
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
int * __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleMessage(void *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_2[8];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  piVar2 = (int *)*param_3;
  if (piVar2 == param_2) {
    *param_3 = piVar2[8];
  }
  else {
    for (piVar3 = (int *)piVar2[8]; piVar3 != param_2; piVar3 = (int *)piVar3[8]) {
      piVar2 = piVar3;
    }
    piVar2[8] = piVar3[8];
  }
  iVar1 = param_2[4];
  if ((1 < param_2[6] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *param_2;
  if ((1 < param_2[2] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cMeshSimplifier::Simplify((int)param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeInputStrategy::HandleMessage - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeInputStrategy *; unsigned int, void *)
void * __thiscall SP::cCreatureModeInputStrategy::HandleMessage(undefined4 *param_1)

{
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)SP::cMeshSimplifier::Simplify(0x18,"ArgScript",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    SP::cCreatureModeInputStrategy::HandleMessage(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cCreatureModeInputStrategy::~cCreatureModeInputStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::~cCreatureModeInputStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall SP::cCreatureModeInputStrategy::_cCreatureModeInputStrategy(int param_1,uint param_2)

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
        SP::cCreatureModeInputStrategy::HandleMessage(piVar2);
        SP::cMeshSimplifier::Simplify((int)piVar2);
        piVar2 = piVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::SetInputPriorityStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; SP::cCreatureModeInputStrategy::InputPriorityStrategy)
// [PDB] SP::cCreatureModeInputStrategy::SetInputPriorityStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; SP::cCreatureModeInputStrategy::InputPriorityStrategy)
void __fastcall __thiscall SP::cCreatureModeInputStrategy::SetInputPriorityStrategy(int param_1)

{
  SP::cCreatureModeInputStrategy::HandleMessage(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::SetInputPriorityStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; SP::cCreatureModeInputStrategy::InputPriorityStrategy)
// [PDB] SP::cCreatureModeInputStrategy::SetInputPriorityStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; SP::cCreatureModeInputStrategy::InputPriorityStrategy)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::SetInputPriorityStrategy(void *this,char *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  char *local_1c;
  char *local_18;
  char *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  local_1c = (char *)0x0;
  local_18 = (char *)0x0;
  local_14 = (char *)0x0;
  pcVar3 = param_2;
  do {
    pcVar2 = pcVar3;
    pcVar3 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  uVar1 = ((int)pcVar2 - (int)param_2) + 1;
  if (uVar1 < 2) {
    pcVar3 = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    pcVar3 = (char *)SP::cMeshSimplifier::Simplify(uVar1,"ArgScript",0);
    local_14 = pcVar3 + uVar1;
  }
  local_1c = pcVar3;
  memcpy(pcVar3,param_2,(int)pcVar2 - (int)param_2);
  local_18 = pcVar2 + ((int)pcVar3 - (int)param_2);
  *local_18 = '\0';
  local_4 = 0;
  SP::cCreatureModeInputStrategy::HandleMessage(&local_1c,'\0');
  SP::cCreatureModeInputStrategy::HandleSimulationCommon(this,param_1,local_1c);
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (char *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_1c);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::SetInputPriorityStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; SP::cCreatureModeInputStrategy::InputPriorityStrategy)
// [PDB] SP::cCreatureModeInputStrategy::SetInputPriorityStrategy - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; SP::cCreatureModeInputStrategy::InputPriorityStrategy)
int * __thiscall __thiscall SP::cCreatureModeInputStrategy::SetInputPriorityStrategy(void *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_2[5];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  piVar2 = (int *)*param_3;
  if (piVar2 == param_2) {
    *param_3 = piVar2[5];
  }
  else {
    for (piVar3 = (int *)piVar2[5]; piVar3 != param_2; piVar3 = (int *)piVar3[5]) {
      piVar2 = piVar3;
    }
    piVar2[5] = piVar3[5];
  }
  SP::cCreatureModeInputStrategy::HandleMessage(param_2);
  SP::cMeshSimplifier::Simplify((int)param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
undefined4 * __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes(void *this,byte param_1)

{
  SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
char __cdecl __thiscall SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int *unaff_retaddr;
  char *pcVar7;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01217d1a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar5 = (int *)FUN_008de1a0();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x58))(param_2);
  puStack_8 = (undefined1 *)0x0;
  cVar4 = '\0';
  if ((piVar5 != (int *)0x0) &&
     (cVar3 = (**(code **)(*piVar5 + 0x34))(param_2,&stack0xffffffe8,1,6,1,0), cVar4 = '\0',
     cVar3 != '\0')) {
    uVar6 = (**(code **)(_DAT_00000000 + 0x18))();
    piVar5 = (int *)SP::cMeshSimplifier::Simplify(0x18,"IncludeRecord",0);
    puStack_8._0_1_ = 1;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      iVar1 = *(int *)(param_2 + 4);
      iVar2 = *(int *)(param_2 + 8);
      SP::cCreatureTimerBar::Init(piVar5);
      *piVar5 = (int)&PTR_FUN_0141ca24;
      piVar5[4] = iVar2;
      piVar5[5] = iVar1;
    }
    puStack_8._0_1_ = 0;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xc))();
    }
    pcVar7 = "include";
    puStack_8._0_1_ = 2;
    (**(code **)(*unaff_retaddr + 0x14))("include",piVar5);
    (**(code **)(*unaff_retaddr + 0x14))("sinclude",piVar5);
    (**(code **)(*unaff_retaddr + 0x30))();
    cVar4 = (**(code **)(*unaff_retaddr + 0x4c))(uVar6);
    (**(code **)(*unaff_retaddr + 0x34))(cVar4 == '\0');
    (**(code **)(*(int *)pcVar7 + 0x24))();
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x10))();
    }
  }
  ExceptionList = pvStack_10;
  return cVar4;
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes(void *this,void *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_28 [2];
  void *local_20;
  undefined *local_1c;
  undefined *local_18;
  int *local_14;
  int *piStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217d40;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00838320(param_1,1);
  piVar3 = (int *)FUN_008de1a0();
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = (int *)&DAT_01667bae;
  local_4 = 0;
  FUN_0041e050(&local_1c,&DAT_013f3da0);
  local_28[0] = 0;
  local_28[1] = 0;
  local_20 = (void *)0x0;
  (**(code **)(*piVar3 + 0x78))(local_28,local_1c,*(undefined4 *)((int)this + 0x14));
  iVar1 = *(int *)((int)this + 0x10);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x58))(&stack0xffffffc8);
  piStack_10 = (int *)0x0;
  local_18._0_1_ = 1;
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x34))(&stack0xffffffc4,&piStack_10,1,6,1,0);
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*piStack_10 + 0x18))();
      (**(code **)(**(int **)((int)this + 4) + 0x4c))(uVar4);
      (**(code **)(*local_14 + 0x24))();
    }
  }
  local_18 = (undefined *)((uint)local_18._1_3_ << 8);
  if (piStack_10 != (int *)0x0) {
    (**(code **)(*piStack_10 + 8))();
  }
  if ((2 < (int)(local_28[0] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  ExceptionList = local_20;
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
undefined4 __thiscall __thiscall SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes(void *this,HWND param_1,HDC param_2)

{
  tagRECT local_10;
  
  if ((*(char *)((int)this + 0x1c) == '\0') && (*(char *)((int)this + 0xc) == '\0')) {
    GetClientRect(param_1,&local_10);
    FillRect(param_2,&local_10,*(HBRUSH *)((int)this + 0x80));
  }
  return 1;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleSimulationUpdate - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::HandleSimulationUpdate - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; unsigned int)
byte __cdecl __thiscall SP::cCreatureModeInputStrategy::HandleSimulationUpdate(byte param_1)

{
  ushort uVar1;
  byte bVar2;
  
  bVar2 = (param_1 & 4) != 0;
  if ((param_1 & 8) != 0) {
    bVar2 = bVar2 | 2;
  }
  uVar1 = GetAsyncKeyState(0x12);
  if ((uVar1 & 0x8000) != 0) {
    bVar2 = bVar2 | 4;
  }
  uVar1 = GetAsyncKeyState(0x5b);
  if (((uVar1 & 0x8000) != 0) || (uVar1 = GetAsyncKeyState(0x5c), (uVar1 & 0x8000) != 0)) {
    bVar2 = bVar2 | 0x10;
  }
  return bVar2;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleSimulationUpdate - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::HandleSimulationUpdate - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; unsigned int)
void __cdecl __thiscall SP::cCreatureModeInputStrategy::HandleSimulationUpdate(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 7) {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
    }
    param_3 = param_3 + 7;
  }
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::HandleSimulationUpdate - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::HandleSimulationUpdate - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; unsigned int)
undefined4 __fastcall __thiscall SP::cCreatureModeInputStrategy::HandleSimulationUpdate(void *param_1)

{
  undefined4 in_EAX;
  HMODULE hInstance;
  BOOL BVar1;
  int local_c;
  void *local_8;
  undefined4 local_4;
  
  if (*(int *)((int)param_1 + 0x74) != 0) {
    local_c = 0x1ee1005;
    local_4 = 0;
    local_8 = param_1;
    FUN_00847e70(param_1,&local_c);
    if (*(HWND *)((int)param_1 + 0x74) != (HWND)0x0) {
      KillTimer(*(HWND *)((int)param_1 + 0x74),0);
      *(undefined4 *)(DAT_01650388 + 0x10) = 0;
      DestroyWindow(*(HWND *)((int)param_1 + 0x74));
      *(undefined4 *)((int)param_1 + 0x74) = 0;
    }
    if (*(short *)((int)param_1 + 0x70) != 0) {
      hInstance = GetModuleHandleA((LPCSTR)0x0);
      UnregisterClassA((LPCSTR)(uint)*(ushort *)((int)param_1 + 0x70),hInstance);
      *(undefined2 *)((int)param_1 + 0x70) = 0;
    }
    BVar1 = 0;
    if (*(HGDIOBJ *)((int)param_1 + 0x80) != (HGDIOBJ)0x0) {
      BVar1 = DeleteObject(*(HGDIOBJ *)((int)param_1 + 0x80));
      *(undefined4 *)((int)param_1 + 0x80) = 0;
    }
    if (*(char *)((int)param_1 + 0x4d) != '\0') {
      BVar1 = SystemParametersInfoA(0x101b,0,*(PVOID *)((int)param_1 + 0x8c),0);
    }
    if (*(char *)((int)param_1 + 0x4e) != '\0') {
      BVar1 = SystemParametersInfoA(0x5d,*(UINT *)((int)param_1 + 0x90),(PVOID)0x0,0);
    }
    if (*(char *)((int)param_1 + 0x4f) != '\0') {
      BVar1 = SystemParametersInfoA(0x101d,0,*(PVOID *)((int)param_1 + 0x94),0);
    }
    return CONCAT31((int3)((uint)BVar1 >> 8),1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// [PDB] SP::cCreatureModeInputStrategy::HandleSimulationUpdate - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; unsigned int)
// [PDB] SP::cCreatureModeInputStrategy::HandleSimulationUpdate - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; unsigned int)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::HandleSimulationUpdate(void *this,int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int unaff_EBX;
  int local_10;
  int iStack_c;
  int iStack_8;
  
  pcVar1 = *(code **)(*(int *)this + 0x3c);
  *(int *)((int)this + 0x34) = param_1;
  *(int *)((int)this + 0x38) = param_2;
  (*pcVar1)(&local_10);
  iStack_c = iStack_c - unaff_EBX;
  if ((iStack_c < param_1) || (iStack_8 - local_10 < param_2)) {
    iVar2 = iStack_8 - local_10;
    if (iStack_8 - local_10 <= param_2) {
      iVar2 = param_2;
    }
    if (iStack_c <= param_1) {
      iStack_c = param_1;
    }
    (**(code **)(*(int *)this + 0x40))
              (*(undefined4 *)((int)this + 0x3c),*(undefined4 *)((int)this + 0x40),iStack_c,iVar2,0)
    ;
  }
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::Init(void *this,HWND param_1)

{
  char cVar1;
  HDC hdc;
  DWORD DVar2;
  DWORD DStack_58;
  undefined4 uStack_54;
  tagRECT tStack_50;
  tagPAINTSTRUCT tStack_40;
  
  cVar1 = (**(code **)(*(int *)this + 0x44))();
  if ((cVar1 == '\0') && ((*(byte *)((int)this + 8) & 4) != 0)) {
    DStack_58 = 0xf;
    SP::cSPPlaceObjectToolStrategy::DoToolAction(&DStack_58);
  }
  hdc = BeginPaint(param_1,&tStack_40);
  if (*(char *)((int)this + 0x1c) != '\0') {
    if (*(int *)((int)this + 0x20) != 0) {
      GetClientRect(param_1,&tStack_50);
      FillRect(hdc,&tStack_50,*(HBRUSH *)((int)this + 0x80));
      EndPaint(param_1,&tStack_40);
      return;
    }
    *(undefined1 *)((int)this + 0x1c) = 0;
    if (((~(byte)(*(uint *)((int)this + 8) >> 6) & 1) != 0) && (*(char *)((int)this + 0xc) == '\0'))
    {
      DVar2 = (**(code **)(*(int *)this + 0x9c))();
      if (DVar2 != 0) {
        uStack_54 = *(undefined4 *)((int)this + 0x80);
        DStack_58 = DVar2;
        EnumDisplayMonitors(hdc,(LPCRECT)0x0,(MONITORENUMPROC)&lpfnEnum_00847f60,(LPARAM)&DStack_58)
        ;
      }
    }
    tStack_50.left = 0x1ee100a;
    tStack_50.right = 0;
    tStack_50.top = (LONG)this;
    FUN_00847e70(this,&tStack_50.left);
  }
  EndPaint(param_1,&tStack_40);
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::Init(void *this,undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  byte bVar2;
  int local_2c;
  void *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  byte local_10;
  undefined1 local_f;
  undefined2 local_e;
  
  local_20 = 4;
  local_18 = 1;
  local_1c = 0;
  local_f = 0;
  local_14 = param_2;
  uVar1 = GetKeyState(0x10);
  bVar2 = (uVar1 & 0x8000) != 0;
  uVar1 = GetKeyState(0x11);
  if ((uVar1 & 0x8000) != 0) {
    bVar2 = bVar2 | 2;
  }
  uVar1 = GetKeyState(0x12);
  if ((uVar1 & 0x8000) != 0) {
    bVar2 = bVar2 | 4;
  }
  uVar1 = GetKeyState(0x5b);
  if (((uVar1 & 0x8000) != 0) || (uVar1 = GetKeyState(0x5c), (uVar1 & 0x8000) != 0)) {
    bVar2 = bVar2 | 0x10;
  }
  local_24 = &local_20;
  local_e = 1;
  local_2c = 0x1ee1001;
  local_28 = this;
  local_10 = bVar2;
  FUN_00847e70(this,&local_2c);
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::Init(void *this,undefined4 param_1,ushort param_2,undefined2 param_3)

{
  int local_2c;
  void *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined1 local_10;
  undefined2 local_e;
  
  local_14 = (uint)param_2;
  local_e = param_3;
  local_1c = 0;
  local_10 = 0;
  local_24 = &local_20;
  local_20 = 4;
  local_18 = 2;
  local_2c = 0x1ee1001;
  local_28 = this;
  FUN_00847e70(this,&local_2c);
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::Init(void *this,undefined4 param_1,int param_2,int param_3,byte param_4)

{
  int local_2c;
  void *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  byte local_4;
  
  FUN_00847bb0(this,param_1);
  local_c = param_2 - *(int *)((int)this + 0x14);
  local_8 = param_3 - *(int *)((int)this + 0x18);
  local_20 = 2;
  local_18 = 7;
  local_1c = 0;
  local_14 = param_2;
  local_10 = param_3;
  local_4 = SP::cCreatureModeInputStrategy::HandleSimulationUpdate(param_4);
  local_24 = &local_20;
  *(int *)((int)this + 0x14) = param_2;
  *(int *)((int)this + 0x18) = param_3;
  local_2c = 0x1ee1001;
  local_28 = this;
  FUN_00847e70(this,&local_2c);
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::Init(void *this,HWND param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  HWND hWnd;
  undefined4 uVar2;
  int iVar3;
  tagPOINT local_34;
  int local_2c;
  void *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  float local_10;
  int local_c;
  int local_8;
  byte local_4;
  
  hWnd = param_1;
  FUN_00847bb0(this,param_1);
  local_34.x = (LONG)(short)param_3;
  local_34.y = (LONG)(short)((uint)param_3 >> 0x10);
  ScreenToClient(hWnd,&local_34);
  uVar2 = param_2;
  iVar3 = (int)(short)((uint)param_2 >> 0x10);
  param_1 = (HWND)&DAT_00000001;
  param_3 = iVar3;
  SystemParametersInfoA(0x68,0,&param_1,0);
  local_20 = 2;
  fVar1 = (float)(int)param_1;
  local_18 = 6;
  local_1c = 0;
  if ((int)param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_10 = fVar1 * (float)param_3 * 0.008333334;
  local_c = local_34.x;
  local_8 = local_34.y;
  local_14 = iVar3;
  local_4 = SP::cCreatureModeInputStrategy::HandleSimulationUpdate((byte)uVar2);
  local_24 = &local_20;
  local_2c = 0x1ee1001;
  local_28 = this;
  FUN_00847e70(this,&local_2c);
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::Init(void *this,HWND param_1)

{
  char local_d;
  int local_c;
  void *local_8;
  char *local_4;
  
  local_4 = &local_d;
  local_d = '\x01';
  local_c = 0x1ee1009;
  local_8 = this;
  FUN_00847e70(this,&local_c);
  if (local_d != '\0') {
    ShowWindow(param_1,0);
    PostQuitMessage(0);
  }
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::Init(void *this,undefined4 param_1,int param_2)

{
  tagRECT local_10;
  
  local_10.top = *(int *)((int)this + 0x40);
  local_10.left = *(int *)((int)this + 0x3c);
  local_10.right = *(int *)((int)this + 0x44);
  local_10.bottom = *(int *)((int)this + 0x48);
  AdjustWindowRectEx(&local_10,*(DWORD *)((int)this + 0x84),0,*(DWORD *)((int)this + 0x88));
  *(int *)(param_2 + 0x18) =
       ((*(int *)((int)this + 0x34) - *(int *)((int)this + 0x44)) - local_10.left) +
       *(int *)((int)this + 0x3c) + local_10.right;
  *(int *)(param_2 + 0x1c) =
       (((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x48)) + *(int *)((int)this + 0x38)) -
       local_10.top) + local_10.bottom;
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::Init(void *this,int param_1)

{
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  (**(code **)(*(int *)this + 0x3c))(&local_10);
  if (param_1 == 0) {
    if (*(char *)((int)this + 0xe) != '\0') {
      *(undefined1 *)((int)this + 0xf) = 1;
    }
  }
  else if (param_1 == 1) {
    local_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
  }
  else if (param_1 != 2) {
    return;
  }
  SP::cCreatureModeInputStrategy::Init(this);
  FUN_00847e70(this,(int *)&stack0xffffffdc);
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::Init(void *this,undefined4 param_1,int param_2)

{
  int local_c;
  void *local_8;
  undefined4 local_4;
  
  local_c = 0x1ee1011 - (uint)(param_2 != 0);
  local_4 = 0;
  local_8 = this;
  FUN_00847e70(this,&local_c);
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::Init(void *this,undefined4 param_1,int param_2)

{
  int local_c;
  void *local_8;
  undefined4 local_4;
  
  local_c = 0x1ee1007 - (uint)(param_2 != 0);
  local_4 = 0;
  local_8 = this;
  FUN_00847e70(this,&local_c);
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::Init(void *this,undefined4 param_1,int param_2)

{
  if (param_2 != *(int *)((int)this + 0x74)) {
    if (*(char *)((int)this + 0x6c) != '\0') {
      *(undefined1 *)((int)this + 0x6c) = 0;
      SP::cCreatureModeInputStrategy::Init(this,1000,0,0,*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18)
                   ,0);
    }
    if (*(char *)((int)this + 0x6d) != '\0') {
      *(undefined1 *)((int)this + 0x6d) = 0;
      SP::cCreatureModeInputStrategy::Init(this,0x3e9,0,0,*(undefined4 *)((int)this + 0x14),
                   *(undefined4 *)((int)this + 0x18),0);
    }
    if (*(char *)((int)this + 0x6e) != '\0') {
      *(undefined1 *)((int)this + 0x6e) = 0;
      SP::cCreatureModeInputStrategy::Init(this,0x3ea,0,0,*(undefined4 *)((int)this + 0x14),
                   *(undefined4 *)((int)this + 0x18),0);
    }
  }
  if (*(char *)((int)this + 0xe) != '\0') {
    SP::cCreatureModeInputStrategy::Init(this);
  }
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Init - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
LRESULT __thiscall SP::cCreatureModeInputStrategy::Init(HWND param_1,uint param_2,HDC param_3,HCURSOR param_4)

{
  HWND hWnd;
  char cVar1;
  int *this;
  LRESULT LVar2;
  HWND pHVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  tagPOINT local_24;
  HWND *local_1c;
  HWND local_18;
  uint local_14;
  HDC local_10;
  HCURSOR local_c;
  LRESULT local_8;
  char local_4;
  
  this = (int *)GetWindowLongA(param_1,-0x15);
  if (this == (int *)0x0) {
    LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
    return LVar2;
  }
  if ((int *)this[0x17] != (int *)0x0) {
    local_14 = param_2;
    local_8 = 0;
    local_4 = '\0';
    local_1c = &local_18;
    local_24.x = 0x1ee100c;
    local_18 = param_1;
    local_10 = param_3;
    local_c = param_4;
    local_24.y = (LONG)this;
    (**(code **)(*(int *)this[0x17] + 0x14))(0x1ee100c,&local_24,0);
    if (local_4 != '\0') {
      return local_8;
    }
  }
  uVar5 = (ushort)param_4;
  sVar4 = (short)((uint)param_4 >> 0x10);
  if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      SP::cCreatureModeInputStrategy::Init(this,param_1,param_3,1,(int)(short)uVar5,(uint)param_4 >> 0x10);
      return 0;
    }
    switch(param_2) {
    case 3:
      SP::cCreatureModeInputStrategy::Init(this);
      return 0;
    case 5:
      SP::cCreatureModeInputStrategy::Init(this,(int)param_1);
      return 0;
    case 6:
      SP::cCreatureModeInputStrategy::Init(this,param_1,(uint)param_3 & 0xffff,param_4,(uint)param_3 >> 0x10);
      return 0;
    case 0xf:
      SP::cCreatureModeInputStrategy::Init(this,param_1);
      return 0;
    case 0x10:
      SP::cCreatureModeInputStrategy::Init(this,param_1);
      return 0;
    case 0x14:
      LVar2 = SP::cCreatureModeInputStrategy::UpdateCreaturePickBoxes(this,param_1,param_3);
      return LVar2;
    case 0x1a:
      FUN_00847da0(this,param_1,(int)param_3);
      return 0;
    case 0x1c:
      SP::cCreatureModeInputStrategy::Init(this,param_1,(int)param_3);
      return 0;
    case 0x20:
      if ((param_3 != (HDC)0x0) && (uVar5 == 1)) {
        if ((HCURSOR)this[0x1f] != (HCURSOR)0x0) {
          SetCursor((HCURSOR)this[0x1f]);
        }
        return 1;
      }
      break;
    case 0x24:
      SP::cCreatureModeInputStrategy::Init(this,param_1,(int)param_4);
      return 0;
    case 0x51:
      FUN_00847e20(this,uVar5);
      LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
      return LVar2;
    case 0x7e:
      SP::cCreatureModeInputStrategy::Init(this);
      return 0;
    case 0x86:
      if (((param_3 == (HDC)0x0) && (cVar1 = (**(code **)(*this + 0x24))(), cVar1 < '\0')) &&
         (cVar1 = (**(code **)(*this + 0x54))(), cVar1 != '\0')) {
        return 0;
      }
      SP::cCreatureModeInputStrategy::Init(this,param_1,(uint)(param_3 == (HDC)&DAT_00000001));
      LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
      return LVar2;
    }
  }
  else if (param_2 < 0x114) {
    if (param_2 == 0x113) {
      FUN_00847c70((int)this);
      return 0;
    }
    switch(param_2) {
    case 0x101:
      SP::cCreatureModeInputStrategy::Init(this,param_1,param_3);
      return 0;
    case 0x102:
      SP::cCreatureModeInputStrategy::Init(this,param_1,(ushort)param_3,uVar5);
      return 0;
    case 0x104:
      SP::cCreatureModeInputStrategy::Init(this,param_1,param_3,1,(int)(short)uVar5,(uint)param_4 >> 0x10);
      return 0;
    case 0x105:
      SP::cCreatureModeInputStrategy::Init(this,param_1,param_3);
      return 0;
    }
  }
  else if (param_2 < 0x232) {
    if (param_2 == 0x231) {
      *(undefined1 *)((int)this + 0xe) = 1;
      return 0;
    }
    bVar6 = (byte)param_3;
    switch(param_2) {
    case 0x120:
      LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
      if (LVar2 == 0) {
        return 0x10000;
      }
      return LVar2;
    case 0x200:
      SP::cCreatureModeInputStrategy::Init(this,param_1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x201:
      SP::cCreatureModeInputStrategy::Init(this,param_1,0,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x202:
      SP::cCreatureModeInputStrategy::Init(this,param_1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x203:
      SP::cCreatureModeInputStrategy::Init(this,param_1,1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x204:
      SP::cCreatureModeInputStrategy::Init(this,param_1,0,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x205:
      SP::cCreatureModeInputStrategy::Init(this,param_1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x206:
      SP::cCreatureModeInputStrategy::Init(this,param_1,1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x207:
      SP::cCreatureModeInputStrategy::Init(this,param_1,0,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x208:
      SP::cCreatureModeInputStrategy::Init(this,param_1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x209:
      SP::cCreatureModeInputStrategy::Init(this,param_1,1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x20a:
      SP::cCreatureModeInputStrategy::Init(this,param_1,param_3,(int)param_4);
      return 0;
    case 0x214:
      FUN_00847cc0(this,param_1,param_3,&param_4->unused);
      return 1;
    case 0x215:
      SP::cCreatureModeInputStrategy::Init(this,param_1,(int)param_4);
      return 0;
    }
  }
  else if (param_2 < 0x501) {
    if (param_2 == 0x500) {
      if (param_4 == (HCURSOR)0x0) {
        return 0;
      }
      this[0x1f] = (int)param_4;
      SetCursor(param_4);
      return 0;
    }
    if (param_2 == 0x232) {
      SP::cCreatureModeInputStrategy::Init(this);
      return 0;
    }
    if (param_2 == 0x2a3) {
      SP::cCreatureModeInputStrategy::Init(this);
      return 0;
    }
  }
  else if (param_2 == 0x501) {
    hWnd = (HWND)this[0x1d];
    local_24.x = (LONG)(short)uVar5;
    local_24.y = (LONG)sVar4;
    pHVar3 = GetForegroundWindow();
    if (pHVar3 != hWnd) {
      return 0;
    }
    ClientToScreen(hWnd,&local_24);
    SetCursorPos(local_24.x,local_24.y);
    return 0;
  }
  LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
  return LVar2;
}

// [PDB] SP::cCreatureModeInputStrategy::Shutdown - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Shutdown - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::Shutdown(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0xcc) = param_1;
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::Shutdown - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Shutdown - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
void __thiscall __thiscall SP::cCreatureModeInputStrategy::Shutdown(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0xd0) = param_1;
  return;
}

// [PDB] SP::cCreatureModeInputStrategy::Shutdown - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
// [PDB] SP::cCreatureModeInputStrategy::Shutdown - see headers/SP/cCreatureModeInputStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeInputStrategy *; void)
bool __thiscall __thiscall SP::cCreatureModeInputStrategy::Shutdown(void *this,char param_1)

{
  HKL pHVar1;
  HIMC pHVar2;
  BOOL BVar3;
  bool bVar4;
  
  pHVar1 = GetKeyboardLayout(0);
  bVar4 = ((uint)pHVar1 & 0x3ff) != 0x12;
  pHVar2 = ImmGetContext(*(HWND *)((int)this + 0xc0));
  if (pHVar2 != (HIMC)0x0) {
    if (param_1 == '\0') {
      if (bVar4) {
        ImmGetConversionStatus(pHVar2,(LPDWORD)((int)this + 0xc4),(LPDWORD)((int)this + 200));
      }
      else {
        ImmSimulateHotKey(*(HWND *)((int)this + 0xc0),0x52);
      }
      BVar3 = ImmSetOpenStatus(pHVar2,0);
      param_1 = BVar3 != 0;
    }
    else {
      BVar3 = ImmSetOpenStatus(pHVar2,1);
      param_1 = BVar3 != 0;
      if (bVar4) {
        ImmSetConversionStatus(pHVar2,*(uint *)((int)this + 0xc4) | 1,*(DWORD *)((int)this + 200));
      }
      else {
        ImmSimulateHotKey(*(HWND *)((int)this + 0xc0),0x52);
      }
    }
    ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar2);
    return (bool)param_1;
  }
  return false;
}

