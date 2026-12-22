// [PDB] SP::cTribe::GetToolVector - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall const eastl::vector<EA::AutoRefCount<SP::cTribeTool>,eastl::sp_vector_allocator> * (this: const SP::cTribe *; void)
// [PDB] SP::cTribe::GetToolVector - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall const eastl::vector<EA::AutoRefCount<SP::cTribeTool>,eastl::sp_vector_allocator> * (this: const SP::cTribe *; void)
undefined4 __thiscall __thiscall SP::cTribe::GetToolVector(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined3 extraout_var;
  int *piVar3;
  uint local_c;
  int *local_8;
  int *local_4;
  
  piVar1 = param_1;
  local_8 = *(int **)this;
  local_4 = *(int **)((int)this + 8);
  local_c = *(uint *)((int)this + 4);
  if (*(ushort *)((int)this + 0xe) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(ushort *)((int)this + 0xe) | 0xfffe0000);
  }
  if (*(ushort *)((int)this + 0x12) == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(*(ushort *)((int)this + 0x12) | 0xffff0000);
  }
  FUN_0093aa70(param_1,&local_c,1,0);
  param_1 = local_8;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = local_4;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = piVar2;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = piVar3;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = *(int **)((int)this + 0x44);
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  return CONCAT31(extraout_var,1);
}

// [PDB] SP::cTribe::CanFish - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTribe *; void)
// [PDB] SP::cTribe::CanFish - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTribe *; void)
void __thiscall __thiscall SP::cTribe::CanFish(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((int)this + 4);
  uVar2 = *(undefined4 *)((int)this + 8);
  uVar3 = *(undefined4 *)((int)this + 0xc);
  *param_1 = *(undefined4 *)this;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar1 = *(undefined4 *)((int)this + 0x14);
  uVar2 = *(undefined4 *)((int)this + 0x18);
  uVar3 = *(undefined4 *)((int)this + 0x1c);
  param_1[4] = *(undefined4 *)((int)this + 0x10);
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  uVar1 = *(undefined4 *)((int)this + 0x24);
  uVar2 = *(undefined4 *)((int)this + 0x28);
  uVar3 = *(undefined4 *)((int)this + 0x2c);
  param_1[8] = *(undefined4 *)((int)this + 0x20);
  param_1[9] = uVar1;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  uVar1 = *(undefined4 *)((int)this + 0x34);
  uVar2 = *(undefined4 *)((int)this + 0x38);
  uVar3 = *(undefined4 *)((int)this + 0x3c);
  param_1[0xc] = *(undefined4 *)((int)this + 0x30);
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar3;
  return;
}

// [PDB] SP::cTribe::UpdateToolPositions - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
// [PDB] SP::cTribe::UpdateToolPositions - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
void __cdecl __thiscall SP::cTribe::UpdateToolPositions(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  if (DAT_016f6f00 != 0) {
    iVar1 = FUN_011f1120();
    local_20 = *(float *)(iVar1 + 0x30);
    fStack_1c = *(float *)(iVar1 + 0x34);
    fStack_18 = *(float *)(iVar1 + 0x38);
    uStack_14 = *(undefined4 *)(iVar1 + 0x3c);
    local_54 = local_20 * local_20 + fStack_1c * fStack_1c + fStack_18 * fStack_18;
    local_58 = 1.0 / SQRT(local_54 + 1e-08);
    local_54 = SQRT(local_54);
    local_60 = local_20 * local_58;
    local_5c = fStack_1c * local_58;
    local_58 = fStack_18 * local_58;
    if (param_3 != 0) {
      (**(code **)(*DAT_016f89d0 + 0x178))();
      return;
    }
    (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_60,1);
  }
  return;
}

// [PDB] SP::cTribe::UpdateToolPositions - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
// [PDB] SP::cTribe::UpdateToolPositions - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
void __thiscall __thiscall SP::cTribe::UpdateToolPositions(void *this,float param_1,float param_2,float param_3,float param_4)

{
  undefined1 local_14;
  
  local_14 = '\0';
  if ((((*(float *)this != param_1) || (*(float *)((int)this + 4) != param_2)) ||
      (*(float *)((int)this + 8) != param_3)) || (*(float *)((int)this + 0xc) != param_4)) {
    local_14 = '\x01';
  }
  *(float *)this = param_1;
  *(float *)((int)this + 4) = param_2;
  *(float *)((int)this + 8) = param_3;
  *(float *)((int)this + 0xc) = param_4;
  FUN_00777ae0(0x20c,(int)this,local_14);
  return;
}

// [PDB] SP::cTribe::CheckForBuildingRepairs - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
// [PDB] SP::cTribe::CheckForBuildingRepairs - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
undefined4 * __thiscall SP::cTribe::CheckForBuildingRepairs(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 << 4,0x10,0,"Graphics",0);
  }
  SP::cCachedEventData::GetColonizedPlanets(param_2,param_3,puVar1);
  return puVar1;
}

// [PDB] SP::cSpear::Update - see headers/SP/cSpear.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpear *; void)
// [PDB] SP::cSpear::Update - see headers/SP/cSpear.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpear *; void)
int __thiscall __thiscall SP::cSpear::Update(void *this,undefined4 param_1)

{
  int *this_00;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  this_00 = (int *)((int)this + 8);
  if (puVar1 < *(undefined4 **)((int)this + 0x10)) {
    *(undefined4 **)((int)this + 0xc) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return (*(int *)((int)this + 0xc) - *this_00 >> 2) + -1;
    }
  }
  else {
    FUN_004558a0(this_00,puVar1,&param_1);
  }
  return (*(int *)((int)this + 0xc) - *this_00 >> 2) + -1;
}

// [PDB] SP::cSpear::Update - see headers/SP/cSpear.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpear *; void)
// [PDB] SP::cSpear::Update - see headers/SP/cSpear.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpear *; void)
void __thiscall __thiscall SP::cSpear::Update(void *this,uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    FUN_0077d510(this,puVar1,param_1 - uVar3,param_2);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  SP::cEmpire::PickRandomPersonality(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}

// [PDB] SP::cSpear::Update - see headers/SP/cSpear.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpear *; void)
// [PDB] SP::cSpear::Update - see headers/SP/cSpear.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpear *; void)
undefined4 * __thiscall __thiscall SP::cSpear::Update(void *this,byte param_1)

{
  SP::cSpear::Update(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSpear::Update - see headers/SP/cSpear.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpear *; void)
// [PDB] SP::cSpear::Update - see headers/SP/cSpear.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpear *; void)
int * __thiscall __thiscall SP::cSpear::Update(void *this,uint param_1,undefined4 *param_2)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x118;
  local_4 = 0;
  SP::cSpear::Update(this,param_1,param_2);
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cSpear::Update - see headers/SP/cSpear.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpear *; void)
// [PDB] SP::cSpear::Update - see headers/SP/cSpear.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpear *; void)
int * __thiscall __thiscall SP::cSpear::Update(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x20;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x60;
  local_4 = 0;
  FUN_0077d800(this,param_1,param_2);
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cTribe::RefreshToolPositions - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribe *; void)
// [PDB] SP::cTribe::RefreshToolPositions - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribe *; void)
void __thiscall __thiscall SP::cTribe::RefreshToolPositions(void *this,int param_1,int param_2)

{
  void *this_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_retaddr;
  
  iVar1 = *(int *)(&DAT_01633e34 + (param_2 + param_1 * 2) * 4);
  if (iVar1 != -1) {
    piVar2 = (int *)SP::cBuildingCityHall::Write();
    iVar3 = (**(code **)(*piVar2 + 0x28))(iVar1);
    iVar1 = param_2 + unaff_retaddr * 4;
    this_00 = (void *)((int)this + 0x2f8);
    SP::cTribeInputStrategy::GiveGroupOrder(this_00,(undefined4 *)(*(int *)((int)this + 0x2f4) + 300 + iVar1 * 8));
    FUN_007c3c50(this_00,7);
    uVar4 = SP::cTribeInputStrategy::HandleMenuItem(this_00);
    if ((char)uVar4 != '\0') {
      FUN_00777ae0(0x201,0,'\0');
      DrawFullscreenQuad_2de020(iVar3,*(int **)(*(int *)((int)this + 0x2f4) + 0xf4),param_2);
      FUN_007c3c10();
    }
    if (*(char *)((int)this + 0x46c) != '\0') {
      piVar2 = (int *)SP::cBuildingCityHall::Write();
      iVar3 = (**(code **)(*piVar2 + 0x28))(0x52d76551);
      SP::cTribeInputStrategy::GiveGroupOrder(this_00,(undefined4 *)(*(int *)((int)this + 0x2f4) + 0x13c + iVar1 * 8));
      uVar4 = SP::cTribeInputStrategy::HandleMenuItem(this_00);
      if ((char)uVar4 != '\0') {
        DrawFullscreenQuad_2de020(iVar3,*(int **)(*(int *)((int)this + 0x2f4) + 0x10c + iVar1 * 4),param_1);
        FUN_007c3c10();
      }
      piVar2 = (int *)SP::cBuildingCityHall::Write();
      iVar3 = (**(code **)(*piVar2 + 0x28))(0x356a4c94);
      SP::cTribeInputStrategy::GiveGroupOrder(this_00,(undefined4 *)(*(int *)((int)this + 0x2f4) + 300 + iVar1 * 8));
      uVar4 = SP::cTribeInputStrategy::HandleMenuItem(this_00);
      if ((char)uVar4 != '\0') {
        DrawFullscreenQuad_2de020(iVar3,*(int **)(*(int *)((int)this + 0x2f4) + 0x114 + iVar1 * 4),unaff_retaddr)
        ;
        FUN_007c3c10();
      }
    }
  }
  return;
}

// [PDB] SP::cTribe::LoadTribeArchetypeData - see headers/SP/cTribe.h
// [PDB] authentic signature: near_c bool8 (void)
// [PDB] SP::cTribe::LoadTribeArchetypeData - see headers/SP/cTribe.h
// [PDB] authentic signature: near_c bool8 (void)
void __fastcall __thiscall SP::cTribe::LoadTribeArchetypeData(int param_1)

{
  *(uint *)(param_1 + 0x44) = (uint)(*(char *)(param_1 + 0x14) != '\0');
  if (*(int *)(param_1 + 0xfc) == -1) {
    DAT_016f966c = 0;
  }
  else {
    DAT_016f966c = **(undefined4 **)(param_1 + 0xf4);
    DAT_016f954c = DAT_016f954c | 0x73;
    _DAT_016fa154 = 3;
    _DAT_016fa158 = 3;
    _DAT_016fa168 = 2;
    _DAT_016fa164 = 2;
    _DAT_016fa16c = 2;
  }
  if (*(int *)(param_1 + 0x104) != -1) {
    DAT_016fa3a8 = DAT_016fa3a8 | 0x180;
    DAT_016f9670 = **(undefined4 **)(param_1 + 0xf8);
    _DAT_016fa18c = 3;
    _DAT_016fa190 = 3;
    _DAT_016fa1a0 = 2;
    _DAT_016fa19c = 2;
    DAT_016f9550 = DAT_016f9550 | 0x73;
    _DAT_016fa1a4 = 2;
    return;
  }
  DAT_016fa3a8 = DAT_016fa3a8 | 0x180;
  DAT_016f9670 = 0;
  return;
}

// [PDB] SP::cTribe::LoadTribeArchetypeData - see headers/SP/cTribe.h
// [PDB] authentic signature: near_c bool8 (void)
// [PDB] SP::cTribe::LoadTribeArchetypeData - see headers/SP/cTribe.h
// [PDB] authentic signature: near_c bool8 (void)
int * __cdecl __thiscall SP::cTribe::LoadTribeArchetypeData(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 3) {
    piVar1 = (int *)*param_1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_2;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
      piVar1[1] = param_2[1];
      piVar1[2] = param_2[2];
    }
    *param_1 = *param_1 + 0xc;
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cTribe::LoadTribeArchetypeData - see headers/SP/cTribe.h
// [PDB] authentic signature: near_c bool8 (void)
// [PDB] SP::cTribe::LoadTribeArchetypeData - see headers/SP/cTribe.h
// [PDB] authentic signature: near_c bool8 (void)
int * __cdecl __thiscall SP::cTribe::LoadTribeArchetypeData(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  void **ppvVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar2 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar2;
    local_4 = 0;
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
    ppvVar2 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}

// [PDB] SP::cTribe::UpdateColor - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
// [PDB] SP::cTribe::UpdateColor - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
void __thiscall SP::cTribe::UpdateColor(int *param_1,int *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 3) {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))();
    }
  }
  return;
}

// [PDB] SP::cTribe::UpdateColor - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
// [PDB] SP::cTribe::UpdateColor - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
int __thiscall SP::cTribe::UpdateColor(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0xc,"Graphics",0);
  }
  SP::cTribe::LoadTribeArchetypeData(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// [PDB] SP::cTribe::UpdateColor - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
// [PDB] SP::cTribe::UpdateColor - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
int * __cdecl __thiscall SP::cTribe::UpdateColor(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0xc);
    piVar2 = (int *)param_3[-3];
    iVar3 = param_2 + -0xc;
    piVar4 = param_3 + -3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    param_3[-2] = *(int *)(param_2 + -8);
    param_3[-1] = *(int *)(param_2 + -4);
    param_2 = iVar3;
    param_3 = piVar4;
  } while (iVar3 != param_1);
  return piVar4;
}

// [PDB] SP::cTribe::~cTribe - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
// [PDB] SP::cTribe::~cTribe - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
int * __thiscall __thiscall SP::cTribe::_cTribe(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    iVar3 = 0;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    iVar3 = SP::cMeshSimplifier::Simplify(iVar1 * 0xc,"Graphics",0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0xc;
  local_4 = 0;
  SP::cTribe::LoadTribeArchetypeData((int *)&param_1,(int *)*piVar2,(int *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cTribe::~cTribe - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
// [PDB] SP::cTribe::~cTribe - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
undefined4 * __cdecl __thiscall SP::cTribe::_cTribe(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      SP::cTribe::_cTribe(param_3 + 1,param_1 + 1);
      param_3[6] = param_1[6];
      *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
      param_3[8] = param_1[8];
    }
    param_1 = param_1 + 9;
    param_3 = param_3 + 9;
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}

// [PDB] SP::cTribe::GetDebugToolTip - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cTribe::GetDebugToolTip - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; eastl::basic_string<char,eastl::allocator> *)
void __fastcall __thiscall SP::cTribe::GetDebugToolTip(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213ad4;
  pvStack_c = ExceptionList;
  local_4 = 6;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[0x6f] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x6f] + 4))();
  }
  local_4._0_1_ = 5;
  _eh_vector_destructor_iterator_(param_1 + 0x43,4,8,FUN_00576620);
  local_4._0_1_ = 4;
  _eh_vector_destructor_iterator_(param_1 + 0x3d,4,2,FUN_00576620);
  local_4._0_1_ = 3;
  SP::cTribe::AsInterface(param_1 + 0xc);
  local_4._0_1_ = 2;
  SP::cTribe::_cTribe(param_1 + 7);
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cTribe::GetDebugToolTip - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cTribe::GetDebugToolTip - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; eastl::basic_string<char,eastl::allocator> *)
int * __thiscall __thiscall SP::cTribe::GetDebugToolTip(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_00760ba0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 3) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 1) - (iVar3 >> 0x1f)) * 0xc;
  return param_1;
}

// [PDB] SP::cTribe::UpdateCursorAttachment - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; cSPUIRolloverTribe *)
// [PDB] SP::cTribe::UpdateCursorAttachment - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; cSPUIRolloverTribe *)
void __thiscall __thiscall SP::cTribe::UpdateCursorAttachment(void *this,int *param_1,uint param_2)

{
  int *piStack_18;
  uint uStack_14;
  uint uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c0d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piStack_18 = (int *)(**(code **)(*param_1 + 0x13c))();
  if (piStack_18 != (int *)0x0) {
    (**(code **)*piStack_18)();
  }
  uStack_4 = 0;
  uStack_14 = param_2 | 0x11d00;
  uStack_10 = param_2 | 0x11d00;
  SP::cTribe::UpdateCursorAttachment((void *)((int)this + 0x14),(int *)&piStack_18);
  uStack_4 = 0xffffffff;
  if (piStack_18 != (int *)0x0) {
    (**(code **)(*piStack_18 + 4))();
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cTribe::RemoveFromSelectableObjects - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; SP::cSPCreatureCitizen *)
// [PDB] SP::cTribe::RemoveFromSelectableObjects - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; SP::cSPCreatureCitizen *)
void __cdecl __thiscall SP::cTribe::RemoveFromSelectableObjects(float *param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar10 = *param_4;
  iVar6 = param_2 + -1;
  fVar7 = fVar10 * *param_3;
  fVar8 = fVar10 * param_3[1];
  fVar9 = fVar10 * param_3[2];
  fVar10 = fVar10 * param_3[3];
  *param_1 = fVar7;
  param_1[1] = fVar8;
  param_1[2] = fVar9;
  param_1[3] = fVar10;
  if (0 < iVar6) {
    do {
      fVar2 = param_4[1];
      pfVar1 = param_3 + 4;
      pfVar3 = param_3 + 5;
      pfVar4 = param_3 + 6;
      pfVar5 = param_3 + 7;
      param_4 = param_4 + 1;
      param_3 = param_3 + 4;
      iVar6 = iVar6 + -1;
      fVar7 = fVar2 * *pfVar1 + fVar7;
      fVar8 = fVar2 * *pfVar3 + fVar8;
      fVar9 = fVar2 * *pfVar4 + fVar9;
      fVar10 = fVar2 * *pfVar5 + fVar10;
    } while (0 < iVar6);
    *param_1 = fVar7;
    param_1[1] = fVar8;
    param_1[2] = fVar9;
    param_1[3] = fVar10;
  }
  return;
}

// [PDB] SP::cTribe::CanPlaceToolAt - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribe *; SP::cTribeTool *, cSPVector3, eastl::vector<SP::cSpatialObject *,eastl::sp_vector_allocator> *)
// [PDB] SP::cTribe::CanPlaceToolAt - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribe *; SP::cTribeTool *, cSPVector3, eastl::vector<SP::cSpatialObject *,eastl::sp_vector_allocator> *)
void __cdecl __thiscall SP::cTribe::CanPlaceToolAt(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = DAT_0153ae10;
  fVar5 = param_1 * param_1;
  fVar3 = fVar5 * param_1;
  *param_2 = (1.0 - param_1) * DAT_016340e0 * DAT_0153ae10 * 2.0;
  fVar2 = DAT_0153ae10;
  fVar6 = (1.0 - fVar5) * DAT_016341d8;
  fVar4 = (0.5 - (fVar5 * 7.5 + (fVar3 * fVar3 * 10.5 - fVar5 * fVar5 * 17.5))) * _DAT_01634090;
  param_2[1] = (1.0 - fVar5) * DAT_01634068 * fVar1;
  param_2[5] = fVar4 * fVar2 * 2.0;
  param_2[2] = fVar6 * fVar1 * param_1 * 2.0;
  fVar4 = ((fVar3 * 10.0 - fVar3 * fVar5 * 7.0) - param_1 * 3.0) * _DAT_016340d8;
  param_2[3] = ((6.0 - fVar5 * 5.0) * fVar5 - 1.0) * DAT_01634108 * fVar1 * 0.5;
  param_2[4] = fVar4 * fVar1 * 2.0;
  param_2[6] = -((fVar3 * 35.0 + (fVar5 * fVar5 * fVar3 * 33.0 - fVar3 * fVar5 * 63.0)) -
                param_1 * 5.0) * _DAT_016340a0 * fVar2 * 2.0;
  return;
}

// [PDB] SP::cTribe::CanPlaceToolAt - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribe *; SP::cTribeTool *, cSPVector3, eastl::vector<SP::cSpatialObject *,eastl::sp_vector_allocator> *)
// [PDB] SP::cTribe::CanPlaceToolAt - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribe *; SP::cTribeTool *, cSPVector3, eastl::vector<SP::cSpatialObject *,eastl::sp_vector_allocator> *)
void __cdecl __thiscall SP::cTribe::CanPlaceToolAt(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01633e68 & 1) == 0) {
    _DAT_01633e68 = _DAT_01633e68 | 1;
    DAT_01633e4c = SQRT(DAT_0153ae10);
    _DAT_01633e54 = 0;
    _DAT_01633e5c = 0;
    _DAT_01633e64 = 0;
    DAT_01633e50 = SQRT(DAT_0153ae10 * 0.75);
    _DAT_01633e58 = -SQRT(DAT_0153ae10 * 0.109375);
    _DAT_01633e60 = SQRT(DAT_0153ae10 * 0.04296875);
  }
  puVar2 = &DAT_01633e4c;
  /* TODO: Восстановить копирование памяти -> Structure (28 bytes) (Ghidra copy loop removed) */
  return;
}

// [PDB] SP::cTribe::CanPlaceToolAt - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribe *; SP::cTribeTool *, cSPVector3, eastl::vector<SP::cSpatialObject *,eastl::sp_vector_allocator> *)
// [PDB] SP::cTribe::CanPlaceToolAt - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribe *; SP::cTribeTool *, cSPVector3, eastl::vector<SP::cSpatialObject *,eastl::sp_vector_allocator> *)
void __cdecl __thiscall SP::cTribe::CanPlaceToolAt(float param_1,int param_2,int param_3)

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
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float10 fVar18;
  float10 fVar19;
  int local_41c;
  float *local_418;
  float local_410 [259];
  
  if (1 < param_2) {
    fVar18 = (float10)fcos((float10)param_1);
    fVar3 = *(float *)(param_3 + 0x30);
    fVar4 = *(float *)(param_3 + 0x34);
    fVar5 = *(float *)(param_3 + 0x38);
    fVar6 = *(float *)(param_3 + 0x3c);
    pfVar17 = (float *)(param_3 + 0x10);
    fVar19 = (float10)fsin((float10)param_1);
    local_410[1] = (float)fVar19;
    fVar1 = (float)fVar19;
    fVar2 = (float)fVar18;
    *(float *)(param_3 + 0x30) = fVar2 * fVar3 - *(float *)(param_3 + 0x10) * fVar1;
    *(float *)(param_3 + 0x34) = fVar2 * fVar4 - *(float *)(param_3 + 0x14) * fVar1;
    *(float *)(param_3 + 0x38) = fVar2 * fVar5 - *(float *)(param_3 + 0x18) * fVar1;
    *(float *)(param_3 + 0x3c) = fVar2 * fVar6 - *(float *)(param_3 + 0x1c) * fVar1;
    *pfVar17 = *(float *)(param_3 + 0x10) * fVar2 + fVar3 * fVar1;
    *(float *)(param_3 + 0x14) = *(float *)(param_3 + 0x14) * fVar2 + fVar4 * fVar1;
    *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) * fVar2 + fVar5 * fVar1;
    *(float *)(param_3 + 0x1c) = *(float *)(param_3 + 0x1c) * fVar2 + fVar6 * fVar1;
    if (2 < param_2) {
      iVar15 = 2;
      if (2 < param_2) {
        local_418 = local_410;
        local_41c = 0x40;
        pfVar11 = local_410 + 1;
        do {
          local_418 = local_418 + 2;
          pfVar11[1] = pfVar11[-1] * (float)fVar18 - *pfVar11 * local_410[1];
          pfVar11[2] = pfVar11[-1] * local_410[1] + *pfVar11 * (float)fVar18;
          pfVar11 = pfVar11 + 2;
          pfVar17 = (float *)((int)pfVar17 + local_41c + -0x10);
          if (0 < iVar15) {
            pfVar13 = (float *)(local_41c + (int)pfVar17);
            pfVar12 = local_418;
            pfVar14 = pfVar17;
            iVar16 = iVar15;
            do {
              fVar3 = *pfVar13;
              fVar4 = pfVar13[1];
              fVar5 = pfVar13[2];
              fVar6 = pfVar13[3];
              fVar7 = *pfVar14;
              fVar8 = pfVar14[1];
              fVar9 = pfVar14[2];
              fVar10 = pfVar14[3];
              fVar1 = pfVar12[1];
              fVar2 = *pfVar12;
              *pfVar13 = fVar2 * fVar3 - fVar1 * fVar7;
              pfVar13[1] = fVar2 * fVar4 - fVar1 * fVar8;
              pfVar13[2] = fVar2 * fVar5 - fVar1 * fVar9;
              pfVar13[3] = fVar2 * fVar6 - fVar1 * fVar10;
              *pfVar14 = fVar1 * fVar3 + fVar2 * fVar7;
              pfVar14[1] = fVar1 * fVar4 + fVar2 * fVar8;
              pfVar14[2] = fVar1 * fVar5 + fVar2 * fVar9;
              pfVar14[3] = fVar1 * fVar6 + fVar2 * fVar10;
              pfVar12 = pfVar12 + -2;
              pfVar13 = pfVar13 + -4;
              pfVar14 = pfVar14 + 4;
              iVar16 = iVar16 + -1;
            } while (iVar16 != 0);
          }
          iVar15 = iVar15 + 1;
          local_41c = local_41c + 0x20;
        } while (iVar15 < param_2);
      }
    }
  }
  return;
}

// [PDB] SP::cTribe::cTribe - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
// [PDB] SP::cTribe::cTribe - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
void __cdecl __thiscall SP::cTribe::cTribe(float param_1,float *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int local_18;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_2[3];
  if (0 < param_3) {
    local_18 = 1;
    do {
      fVar1 = (float)local_18;
      local_18 = local_18 + 2;
      param_3 = param_3 + -1;
      fVar1 = SQRT(fVar1 * DAT_0153ae10 * 4.0);
      *param_4 = fVar1 * fVar2;
      param_4[1] = fVar1 * fVar3;
      param_4[2] = fVar1 * fVar4;
      param_4[3] = fVar1 * fVar5;
      fVar2 = param_1 * fVar2;
      fVar3 = param_1 * fVar3;
      fVar4 = param_1 * fVar4;
      fVar5 = param_1 * fVar5;
      param_4 = param_4 + 4;
    } while (param_3 != 0);
  }
  return;
}

// [PDB] SP::cTribe::cTribe - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
// [PDB] SP::cTribe::cTribe - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
void __cdecl __thiscall SP::cTribe::cTribe(float param_1,float *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int local_18;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_2[3];
  if (0 < param_3) {
    local_18 = 1;
    do {
      fVar1 = (float)local_18;
      local_18 = local_18 + 2;
      param_3 = param_3 + -1;
      fVar1 = SQRT(fVar1 * DAT_0153ae10 * 4.0);
      *param_4 = fVar1 * fVar2 + *param_4;
      param_4[1] = fVar1 * fVar3 + param_4[1];
      param_4[2] = fVar1 * fVar4 + param_4[2];
      param_4[3] = fVar1 * fVar5 + param_4[3];
      fVar2 = param_1 * fVar2;
      fVar3 = param_1 * fVar3;
      fVar4 = param_1 * fVar4;
      fVar5 = param_1 * fVar5;
      param_4 = param_4 + 4;
    } while (param_3 != 0);
  }
  return;
}

// [PDB] SP::cTribe::cTribe - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
// [PDB] SP::cTribe::cTribe - see headers/SP/cTribe.h
// [PDB] authentic signature: thiscall void (this: SP::cTribe *; void)
void __cdecl __thiscall SP::cTribe::cTribe(int param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  char *pcVar10;
  undefined4 local_34c [7];
  undefined4 local_330 [100];
  float local_1a0 [103];
  
  uVar7 = param_1 * param_1;
  SP::cTribe::CanPlaceToolAt(local_34c);
  memset(local_330,0,uVar7 * 0x10);
  iVar6 = 0;
  if (0 < param_1) {
    do {
      uVar2 = local_34c[iVar6];
      iVar1 = iVar6 + 1;
      iVar6 = iVar1 * iVar6;
      local_330[iVar6 * 4] = uVar2;
      local_330[iVar6 * 4 + 1] = uVar2;
      local_330[iVar6 * 4 + 2] = uVar2;
      local_330[iVar6 * 4 + 3] = uVar2;
      iVar6 = iVar1;
    } while (iVar1 < param_1);
  }
  if (param_1 == 3) {
    pcVar10 = &DAT_0153a330;
    iVar6 = 9;
  }
  else {
    if (param_1 != 4) {
      if (param_1 == 5) {
        FUN_00783cf0(0x19,(int)param_2,(int)local_330,local_1a0,&DAT_0153a670);
      }
      goto LAB_007844fb;
    }
    pcVar10 = &DAT_0153a400;
    iVar6 = 0x10;
  }
  FUN_00783cf0(iVar6,(int)param_2,(int)local_330,local_1a0,pcVar10);
LAB_007844fb:
  if (0 < (int)uVar7) {
    pfVar8 = local_1a0;
    pfVar9 = param_2;
    for (iVar6 = (uVar7 & 0xfffffff) * 4; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar9 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
  }
  FUN_00783c90(param_1,(int)param_2);
  FUN_00783b20(param_1,param_3,param_4,param_2);
  if (0 < (int)uVar7) {
    iVar6 = (int)local_1a0 - (int)param_2;
    do {
      pfVar8 = (float *)((int)param_2 + iVar6);
      fVar3 = pfVar8[1];
      fVar4 = pfVar8[2];
      fVar5 = pfVar8[3];
      *param_2 = *pfVar8 + *param_2;
      param_2[1] = fVar3 + param_2[1];
      param_2[2] = fVar4 + param_2[2];
      param_2[3] = fVar5 + param_2[3];
      param_2 = param_2 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return;
}

