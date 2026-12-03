// [PDB] SP::cCityData::GetSize - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall int (this: const SP::cCityData *; void)
// [PDB] SP::cCityData::GetSize - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall int (this: const SP::cCityData *; void)
undefined4 * __thiscall __thiscall SP::cCityData::GetSize(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x18),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 8) = *puVar1;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_1;
    puVar1[3] = param_1[1];
    puVar3 = param_1 + 2;
    puVar4 = puVar1 + 4;
    for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined1 *)(puVar1 + 0x21) = *(undefined1 *)(param_1 + 0x1f);
    SP::CreateInfectedAnimalsOnPlanet(puVar1 + 0x22,param_1 + 0x20);
  }
  return puVar1;
}

// [PDB] SP::cCityData::SetPosition - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCityData *; const cSPVector3 *)
// [PDB] SP::cCityData::SetPosition - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCityData *; const cSPVector3 *)
void __thiscall __thiscall SP::cCityData::SetPosition(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar1 = SP::cCityData::GetSize(this,param_2 + 2);
    *piVar1 = param_1;
    piVar1[1] = *(int *)(param_1 + 4);
    **(undefined4 **)(param_1 + 4) = piVar1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}

// [PDB] SP::cVehicleData::SetPosition - see headers/SP/cVehicleData.h
// [PDB] authentic signature: thiscall void (this: SP::cVehicleData *; const cSPVector3 *)
// [PDB] SP::cVehicleData::SetPosition - see headers/SP/cVehicleData.h
// [PDB] authentic signature: thiscall void (this: SP::cVehicleData *; const cSPVector3 *)
void __thiscall __thiscall SP::cVehicleData::SetPosition(void *this,int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar1 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 = piVar1, piVar3 != (int *)0x0) {
        piVar1 = (int *)piVar3[0x133];
        SP::cMissionRequisitesParser::FillList(piVar3 + 0x14);
        iVar2 = *piVar3;
        if ((2 < (int)(piVar3[2] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar2);
        }
        if (piVar3 != *(int **)((int)this + 0x30)) {
          if ((piVar3 < *(int **)((int)this + 0x24)) || (*(int **)((int)this + 0x28) <= piVar3)) {
            SP::cMeshSimplifier::Simplify((int)piVar3);
          }
          else {
            *piVar3 = *(int *)((int)this + 0x1c);
            *(int **)((int)this + 0x1c) = piVar3;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// [PDB] SP::cSpaceSpecialData::Read - see headers/SP/cSpaceSpecialData.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpaceSpecialData *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cSpaceSpecialData::Read - see headers/SP/cSpaceSpecialData.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSpaceSpecialData *; SP::cIObjectDatabaseIStream *)
int * __thiscall __thiscall SP::cSpaceSpecialData::Read(void *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_2[0x133];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  piVar2 = (int *)*param_3;
  if (piVar2 == param_2) {
    *param_3 = piVar2[0x133];
    SP::cCivData::SetPoliticalID(this,param_2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    return param_1;
  }
  for (piVar3 = (int *)piVar2[0x133]; piVar3 != param_2; piVar3 = (int *)piVar3[0x133]) {
    piVar2 = piVar3;
  }
  piVar2[0x133] = piVar3[0x133];
  SP::cCivData::SetPoliticalID(this,param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// [PDB] SP::cCityData::GetNumTurrets - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall int (this: const SP::cCityData *; void)
// [PDB] SP::cCityData::GetNumTurrets - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall int (this: const SP::cCityData *; void)
void __cdecl __thiscall SP::cCityData::GetNumTurrets(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1[3] = param_3[3];
    }
    param_1 = param_1 + 4;
  }
  return;
}

// UNVERIFIED: имя 'cCityData_cCity' не найдено среди распарсенных объявлений SP::cCityData (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __thiscall __thiscall SP::cCityData::cCityData_cCity(SP::cCityData *this, const SP::cCity *param_1)

{
  void *_Dst;
  void *_Src;
  char cVar1;
  int iVar2;
  uint uVar3;
  uint unaff_EBP;
  int iVar4;
  uint unaff_EDI;
  undefined4 local_c [2];
  undefined1 local_4 [4];
  
  _Dst = *(void **)this;
  _Src = *(void **)((int)this + 4);
  iVar4 = 0;
  local_c[0] = 0;
  if ((_Src != _Dst) && (_Dst != _Src)) {
    memmove(_Dst,_Src,1);
    *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)_Src);
  }
  iVar2 = (**(code **)(*param_1 + 0x30))(local_4,1);
  if (iVar2 == 1) {
    do {
      iVar4 = iVar4 + 1;
      cVar1 = (char)local_c[0];
      if ((iVar4 == 1) && (cVar1 == '\t')) {
        (**(code **)(*param_1 + 0x30))(&stack0xffffffec,8);
        uVar3 = atoi(&stack0xffffffe4);
        SP::RelationShipDebugDraw(this,uVar3);
        (**(code **)(*param_1 + 0x30))(*(undefined4 *)this,uVar3);
        return uVar3;
      }
      if (cVar1 == '\r') {
        (**(code **)(*param_1 + 0x30))(local_4,1);
        return unaff_EDI;
      }
      if (cVar1 == '\n') {
        return unaff_EBP;
      }
      FUN_00924c60(this,cVar1);
      unaff_EBP = unaff_EBP + 1;
      iVar2 = (**(code **)(*param_1 + 0x30))(local_c,1);
    } while (iVar2 == 1);
    if (iVar4 != 0) {
      return unaff_EBP;
    }
  }
  return 0xfffffffe;
}

// UNVERIFIED: имя 'cCityData_cCity' не найдено среди распарсенных объявлений SP::cCityData (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __thiscall __thiscall SP::cCityData::cCityData_cCity(void *this,undefined4 *param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  ushort *local_8;
  undefined4 *local_4;
  
  uVar2 = (uint)*param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(ushort **)(iVar1 + uVar2 * 4); local_8 != (ushort *)0x0;
      local_8 = *(ushort **)(local_8 + 4)) {
    if (*param_2 == *local_8) goto LAB_008929ac;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (ushort *)*local_4;
LAB_008929ac:
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// UNVERIFIED: имя 'cCityData_cCity' не найдено среди распарсенных объявлений SP::cCityData (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __thiscall __thiscall SP::cCityData::cCityData_cCity(void *this,undefined4 *param_1,ushort *param_2)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint unaff_EBX;
  char unaff_BP;
  uint unaff_ESI;
  undefined4 *local_8;
  undefined4 *puStack_4;
  
  uVar5 = (uint)*param_2 % *(uint *)((int)this + 8);
  puVar4 = (undefined4 *)(*(int *)((int)this + 4) + uVar5 * 4);
  puVar2 = (ushort *)*puVar4;
  while( true ) {
    if (puVar2 == (ushort *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),(undefined1 *)&local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar4 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0x1c) + 8))
                         (0xc,0,*(undefined4 *)((int)this + 0x20));
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puStack_4;
        puVar4[1] = puStack_4[1];
      }
      puVar4[2] = 0;
      if (unaff_BP != '\0') {
        uVar5 = unaff_ESI % unaff_EBX;
        FUN_008925c0(this,unaff_EBX);
      }
      iVar1 = uVar5 * 4;
      puVar4[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar4;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar3 = *(int *)((int)this + 4);
      *local_8 = puVar4;
      *(undefined1 *)(local_8 + 2) = 1;
      local_8[1] = iVar3 + iVar1;
      return;
    }
    if (*param_2 == *puVar2) break;
    puVar2 = *(ushort **)(puVar2 + 4);
  }
  *param_1 = puVar2;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar4;
  return;
}

// [PDB] SP::cCityData::Update - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCityData *; const SP::cCity *, SP::cPlanetRecord *)
// [PDB] SP::cCityData::Update - see headers/SP/cCityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCityData *; const SP::cCity *, SP::cPlanetRecord *)
void __thiscall __thiscall SP::cCityData::Update(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar6) / 0x18) < param_2) {
    iVar6 = (iVar6 - *(int *)this) / 0x18;
    uVar5 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0xc) + 8))
                         (param_2 * 0x18,0,*(undefined4 *)((int)this + 0x10));
    }
    puVar4 = (undefined4 *)FUN_00720200(*(undefined4 **)this,param_1,puVar3);
    FUN_00714910(puVar4,uVar2,param_3);
    param_1 = (undefined4 *)FUN_00720200(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 6)
    ;
    iVar6 = *(int *)this;
    if (iVar6 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                (iVar6,((*(int *)((int)this + 8) - iVar6) / 0x18) * 0x18);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = param_1;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 6;
  }
  else if (param_2 != 0) {
    local_18 = *param_3;
    local_14 = param_3[1];
    local_10 = param_3[2];
    local_c = param_3[3];
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[4];
    local_4 = param_3[5];
    uVar5 = (iVar6 - (int)param_1) / 0x18;
    if (param_2 < uVar5) {
      iVar6 = param_2 * 0x18;
      iVar1 = param_2 * -6;
      SP::cSPMissionBiosphere::UpdateEventLog(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
      eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_int_eastl::use_first_eastl::pair_unsigned_int_const_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index((int)param_1,(int)(puVar3 + iVar1),(int)puVar3);
      FUN_007144b0(puVar4,puVar4 + uVar2 * 6,&local_18);
      return;
    }
    iVar6 = param_2 - uVar5;
    FUN_00714910(puVar3,iVar6,&local_18);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0x18;
    SP::cSPMissionBiosphere::UpdateEventLog(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x18;
    FUN_007144b0(puVar4,puVar3,&local_18);
    return;
  }
  return;
}

// [PDB] SP::cCivData::Shutdown - see headers/SP/cCivData.h
// [PDB] authentic signature: thiscall void (this: SP::cCivData *; void)
// [PDB] SP::cCivData::Shutdown - see headers/SP/cCivData.h
// [PDB] authentic signature: thiscall void (this: SP::cCivData *; void)
undefined4 * __thiscall __thiscall SP::cCivData::Shutdown(void *this,byte param_1)

{
  FUN_008930c0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

