// [PDB] SP::cTreeClumpData::Write - see headers/SP/cTreeClumpData.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTreeClumpData *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cTreeClumpData::Write - see headers/SP/cTreeClumpData.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cTreeClumpData *; SP::cIObjectDatabaseOStream *)
void __fastcall __thiscall SP::cTreeClumpData::Write(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x54))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cPlanet::SetOrbit - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanet *; const SP::cEllipticalOrbit *)
// [PDB] SP::cPlanet::SetOrbit - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanet *; const SP::cEllipticalOrbit *)
void __thiscall __thiscall SP::cPlanet::SetOrbit(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 5;
    }
    if (((piVar1 != (int *)0x0) && (*piVar1 = piVar1[-5], -1 < piVar1[-5])) &&
       (piVar1 + 1 != (int *)0x0)) {
      piVar1[1] = piVar1[-4];
      piVar1[2] = piVar1[-3];
      piVar1[3] = piVar1[-2];
      piVar1[4] = piVar1[-1];
    }
    SP::cHerd::Init(param_1,(int *)((int)*(void **)((int)this + 4) + -0x14),*(void **)((int)this + 4));
    FUN_007456a0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      piVar1 = (int *)0x0;
      goto LAB_0074cef1;
    }
  }
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(local_4 * 0x14,"Graphics",0);
LAB_0074cef1:
  piVar2 = SP::cHerd::UpdateFromArchetype(*(int **)this,param_1,piVar1);
  if (piVar2 != (int *)0x0) {
    *piVar2 = *param_2;
    if ((-1 < *param_2) && (piVar2 + 1 != (int *)0x0)) {
      piVar2[1] = param_2[1];
      piVar2[2] = param_2[2];
      piVar2[3] = param_2[3];
      piVar2[4] = param_2[4];
    }
  }
  piVar2 = SP::cHerd::UpdateFromArchetype(param_1,*(int **)((int)this + 4),piVar2 + 5);
  if (*(int *)this != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)this);
  }
  *(int **)this = piVar1;
  *(int **)((int)this + 4) = piVar2;
  *(int **)((int)this + 8) = piVar1 + local_4 * 5;
  return;
}

// [PDB] SP::cPlanet::GetAtmosphereScore - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanet *; void)
// [PDB] SP::cPlanet::GetAtmosphereScore - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanet *; void)
void __cdecl __thiscall SP::cPlanet::GetAtmosphereScore(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 3;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_0074c260(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00743be0(param_1,param_1 + 0x38);
      SP::cCreaturePersonalityData::Update(param_1 + 0x38,param_2);
      return;
    }
    FUN_00743be0(param_1,param_2);
  }
  return;
}

// [PDB] SP::cPlanet::HasColony - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanet *; const SP::cEmpire *, bool8)
// [PDB] SP::cPlanet::HasColony - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanet *; const SP::cEmpire *, bool8)
undefined4 * __cdecl __thiscall SP::cPlanet::HasColony(undefined4 *param_1,undefined4 *param_2)

{
  eastl::generic_iterator_eastl::pair_EA::ResourceMan::Key_bool_void_::base(param_1,param_2);
  return param_1;
}

// [PDB] SP::cPlanet::GetCivs - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall eastl::vector<SP::cCivData *,eastl::sp_vector_allocator> * (this: SP::cPlanet *; void)
// [PDB] SP::cPlanet::GetCivs - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall eastl::vector<SP::cCivData *,eastl::sp_vector_allocator> * (this: SP::cPlanet *; void)
bool __thiscall __thiscall SP::cPlanet::GetCivs(void *this,int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  char cVar4;
  int *piVar5;
  
  puVar3 = param_2;
  if (((param_2[4] == 0) && (param_2[1] == 0 && *param_2 == 0)) &&
     (param_2[3] == 0 && param_2[2] == 0)) {
    piVar5 = *(int **)((int)this + 0x19c);
    if (piVar5 != (int *)((int)this + 0x19c)) {
      do {
        if ((*(byte *)(piVar5 + 3) & 1) != 0) {
          piVar1 = (int *)param_1[1];
          param_2 = (uint *)(piVar5 + 2);
          if (piVar1 < (int *)param_1[2]) {
            param_1[1] = (int)(piVar1 + 1);
            if (piVar1 != (int *)0x0) {
              *piVar1 = (int)param_2;
            }
          }
          else {
            FUN_006c1570(param_1,piVar1,&param_2);
          }
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)((int)this + 0x19c));
      return *param_1 != param_1[1];
    }
  }
  else {
    for (puVar2 = *(undefined4 **)((int)this + 0x19c); puVar2 != (undefined4 *)((int)this + 0x19c);
        puVar2 = (undefined4 *)*puVar2) {
      if ((*(byte *)(puVar2 + 3) & 1) != 0) {
        if (((*puVar3 == 0 && puVar3[1] == 0) ||
            ((puVar2[0x13] & *puVar3) != 0 || (puVar2[0x14] & puVar3[1]) != 0)) &&
           (((puVar2[0x13] & puVar3[2]) == 0 && (puVar2[0x14] & puVar3[3]) == 0 &&
            (((code *)puVar3[4] == (code *)0x0 ||
             (cVar4 = (*(code *)puVar3[4])(puVar2 + 2), cVar4 != '\0')))))) {
          piVar5 = (int *)param_1[1];
          param_2 = puVar2 + 2;
          if (piVar5 < (int *)param_1[2]) {
            param_1[1] = (int)(piVar5 + 1);
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)param_2;
            }
          }
          else {
            FUN_006c1570(param_1,piVar5,&param_2);
          }
        }
      }
    }
  }
  return *param_1 != param_1[1];
}

// [PDB] SP::cPlanet::UpdatePlanetSpiceProduction - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanet *; float)
// [PDB] SP::cPlanet::UpdatePlanetSpiceProduction - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanet *; float)
void __thiscall __thiscall SP::cPlanet::UpdatePlanetSpiceProduction(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 7;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      SP::cCreaturePersonalityData::LikesObjectType(puVar1,puVar1 + -7);
    }
    local_4 = 0xffffffff;
    SP::cTotemPole::CreateModelForSegment((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -7),
                 *(undefined4 **)((int)this + 4));
    FUN_00747190(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x1c;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (undefined4 *)0x0;
      ExceptionList = &local_c;
      goto LAB_0074f51a;
    }
  }
  ExceptionList = &local_c;
  local_18 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_14 * 0x1c,"Graphics",0);
LAB_0074f51a:
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00743d90(puVar1,param_1,local_18);
  SP::cHerd::Init((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (undefined4 *)0x0) {
    SP::cCreaturePersonalityData::LikesObjectType(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  puVar3 = FUN_00743d90(param_1,puVar1,this_00 + 7);
  SP::cHerd::Init((int)param_1,(int)puVar1,(int)(this_00 + 7));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = local_18;
  *(undefined4 **)((int)this + 8) = local_18 + local_14 * 7;
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cPlanet::UpdateOrientation - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanet *; float)
// [PDB] SP::cPlanet::UpdateOrientation - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanet *; float)
void __fastcall __thiscall SP::cPlanet::UpdateOrientation(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211f31;
  local_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &local_c;
  SP::cEmpire::GetColor((int *)(param_1 + 0x60));
  iVar1 = *(int *)(param_1 + 0x4c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x38);
  while (puVar3 != (undefined4 *)(param_1 + 0x38)) {
    puVar2 = (undefined4 *)*puVar3;
    SP::cMeshSimplifier::Simplify((int)puVar3);
    puVar3 = puVar2;
  }
  local_4 = 0xffffffff;
  FUN_00703c50((uint *)(param_1 + 0x24));
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cPlanet::cPlanet - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanet *; void)
// [PDB] SP::cPlanet::cPlanet - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanet *; void)
undefined4 * __thiscall __thiscall SP::cPlanet::cPlanet(void *this,undefined4 param_1,uint param_2)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined2 *)((int)this + 8) = 0;
  *(undefined2 *)((int)this + 10) = 0;
  *(undefined4 *)((int)this + 0xc) = DAT_0162eb0c;
  *(undefined4 *)((int)this + 0x10) = DAT_0162eb10;
  *(undefined4 *)((int)this + 0x14) = DAT_0162eb14;
  *(undefined4 *)((int)this + 0x18) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x1c),&DAT_0162ec4c);
  *(undefined4 *)((int)this + 0x40) = 0;
  SP::SetPoliticalIDForPlanetRecord((void *)((int)this + 0x44),param_2);
  *(uint *)((int)this + 4) = *(uint *)((int)this + 4) | 0x80000000;
  return this;
}

// [PDB] SP::cPlanet::cPlanet - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanet *; void)
// [PDB] SP::cPlanet::cPlanet - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanet *; void)
undefined4 * __thiscall __thiscall SP::cPlanet::cPlanet(void *this,undefined4 param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  SP::cPlanet::cPlanet((void *)((int)this + 8),param_1,param_2);
  if (0 < (int)param_2) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iVar4 + *(int *)((int)this + 0x4c)) = *(undefined4 *)(param_3 + iVar3 * 4);
      iVar2 = *(int *)(param_3 + iVar3 * 4);
      if (iVar2 != 0) {
        SP::cGamePlantManager::InitForGame((void *)(iVar4 + 4 + *(int *)((int)this + 0x4c)),(ushort *)(iVar2 + 8));
        piVar1 = (int *)(*(int *)(param_3 + iVar3 * 4) + 0x40);
        *piVar1 = *piVar1 + 1;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x3c;
    } while (iVar3 < (int)param_2);
  }
  return this;
}

// [PDB] SP::cPlanet::SetSpeciesAsScanned - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanet *; const EA::ResourceMan::Key *, bool8)
// [PDB] SP::cPlanet::SetSpeciesAsScanned - see headers/SP/cPlanet.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanet *; const EA::ResourceMan::Key *, bool8)
undefined4 * __thiscall __thiscall SP::cPlanet::SetSpeciesAsScanned(void *this,byte param_1)

{
  eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_::operator(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

