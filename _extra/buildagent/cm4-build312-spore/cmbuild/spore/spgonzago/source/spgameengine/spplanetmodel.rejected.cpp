// [PDB] SP::cPlanetModel::Read - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetModel *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cPlanetModel::Read - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetModel *; SP::cIObjectDatabaseIStream *)
void __fastcall __thiscall SP::cPlanetModel::Read(int param_1)

{
  DWORD *pDVar1;
  int *piVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uVar5;
  float10 fVar6;
  ulonglong uVar7;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    pDVar1 = (DWORD *)(param_1 + 0x60);
    if ((*(int *)(param_1 + 0x60) == 0 && *(int *)(param_1 + 100) == 0) &&
       (*(char *)(param_1 + 0x58) != '\0')) {
      FUN_00804fc0(*(int **)(param_1 + 0x34),0.0);
      FUN_00805fe0(&local_10,*(int **)(param_1 + 0x40));
      piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      piVar2 = (int *)(**(code **)(*piVar2 + 4))();
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x34))();
      if ((fStack_8 + local_10) * 0.5 < pfVar3[2] - *pfVar3) {
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0x10))();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x10))();
        uVar4 = (**(code **)(*piVar2 + 0x28))();
        if (((uVar4 & 1) != 0) && (2.0 < fStack_4 - fStack_c)) {
          FUN_00571e80(pDVar1);
          uVar5 = FUN_00435e90();
          FUN_00435ed0(0xfd91ff9d,uVar5);
        }
      }
    }
    if (*pDVar1 != 0 || *(int *)(param_1 + 100) != 0) {
      uVar7 = FUN_0093a5e0(pDVar1);
      uVar4 = (uint)(uVar7 >> 0x20);
      piVar2 = *(int **)(param_1 + 0x40);
      fStack_c = (float)(uVar4 & 0x80000000);
      fVar6 = (-(float10)(longlong)(((ulonglong)uVar4 & 0x80000000) << 0x20) +
              (float10)(uVar7 & 0x7fffffffffffffff)) * (float10)0.0005;
      local_10 = (float)fVar6;
      if (fVar6 < (float10)0.5) {
        local_10 = local_10 * 2.0;
        FUN_00804fc0(piVar2,0.0);
        FUN_00804fc0(*(int **)(param_1 + 0x34),local_10);
        FUN_00808210(*(int **)(param_1 + 0x34),(int)(local_10 * local_10 * 0.95000005 + 0.25));
        return;
      }
      if (local_10 < 1.0) {
        local_10 = (local_10 - 0.5) * 2.0;
        FUN_00804fc0(piVar2,local_10);
        FUN_00804fc0(*(int **)(param_1 + 0x34),(1.0 - local_10) * 0.35000002 + 0.65);
        FUN_00808210(*(int **)(param_1 + 0x34),(int)((1.0 - local_10 * local_10) * 0.30000007 + 0.9)
                    );
        return;
      }
      *(undefined1 *)(param_1 + 0x58) = 0;
      FUN_00804fc0(piVar2,1.0);
      FUN_00804fc0(*(int **)(param_1 + 0x34),0.65);
      FUN_00808210(*(int **)(param_1 + 0x34),0x3f666666);
      SP::cSPUISpace::UpdateStarRollover(pDVar1);
    }
  }
  return;
}

// [PDB] SP::cPlanetModel::GetPathFindingDataFlags - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cPlanetModel *; const cSPVector3 *)
// [PDB] SP::cPlanetModel::GetPathFindingDataFlags - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cPlanetModel *; const cSPVector3 *)
void __thiscall __thiscall SP::cPlanetModel::GetPathFindingDataFlags(void *this,int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)();
    piVar3 = FUN_005f0bc0((void *)((int)this + 0x24),(uint *)&param_1);
    iVar1 = *piVar2;
    *piVar3 = param_2;
    (**(code **)(iVar1 + 4))();
  }
  return;
}

// [PDB] SP::cPlanetModel::GetPoliticalZoneIndex - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall int (this: const SP::cPlanetModel *; const cSPVector3 *)
// [PDB] SP::cPlanetModel::GetPoliticalZoneIndex - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall int (this: const SP::cPlanetModel *; const cSPVector3 *)
void __fastcall __thiscall SP::cPlanetModel::GetPoliticalZoneIndex(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  
  piVar3 = FUN_008105b0(*(void **)(param_1 + 0x24),0x64c0c9b,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x68) + 8);
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0xc))(0,*(undefined4 *)(param_1 + 0x40));
      if (cVar2 == '\0') {
        (**(code **)(*piVar3 + 0x5c))(0xffff0000);
        return;
      }
    }
    (**(code **)(*piVar3 + 0x5c))(0xff032045);
  }
  return;
}

// [PDB] SP::cPlanetModel::GetCliffiness - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *)
// [PDB] SP::cPlanetModel::GetCliffiness - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *)
void __fastcall __thiscall SP::cPlanetModel::GetCliffiness(int param_1)

{
  int iVar1;
  void *pvVar2;
  
  if (*(char *)(param_1 + 0x47) != '\0') {
    FUN_005f1110(param_1);
    iVar1 = FUN_00401020();
    pvVar2 = (void *)normal_scanPoundName(iVar1);
    if (pvVar2 != (void *)0x0) {
      FUN_005ed6c0(pvVar2);
    }
    FUN_005c6f40(param_1);
    return;
  }
  return;
}

// [PDB] SP::cPlanetModel::GetCliffiness - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *)
// [PDB] SP::cPlanetModel::GetCliffiness - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *)
uint __fastcall __thiscall SP::cPlanetModel::GetCliffiness(int param_1)

{
  int *piVar1;
  
  if (((*(char *)(param_1 + 0x44) == '\0') && (*(char *)(param_1 + 0x45) != '\0')) &&
     (*(int *)(param_1 + 0x4c) != 0)) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x68) + 8);
    if (piVar1 != (int *)0x0) {
      param_1 = (**(code **)(*piVar1 + 8))(*(int *)(param_1 + 4) + 0xc);
      if ((char)param_1 == '\0') goto LAB_005f1468;
    }
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
LAB_005f1468:
  return param_1 & 0xffffff00;
}

// [PDB] SP::cPlanetModel::GetCliffiness - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *)
// [PDB] SP::cPlanetModel::GetCliffiness - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *)
int * __fastcall __thiscall SP::cPlanetModel::GetCliffiness(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_008105b0(*(void **)(param_1 + 0x24),0x4a1cb6e,'\x01');
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 0x28))(), (uVar2 & 1) != 0)) {
    return piVar1;
  }
  piVar1 = FUN_008105b0(*(void **)(param_1 + 0x24),0x4a1cb71,'\x01');
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 0x28))(), (uVar2 & 1) != 0)) {
    return piVar1;
  }
  piVar1 = FUN_008105b0(*(void **)(param_1 + 0x24),0x4a1cb70,'\x01');
  return piVar1;
}

// [PDB] SP::cPlanetModel::GetRadiusAt - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *)
// [PDB] SP::cPlanetModel::GetRadiusAt - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *)
uint __thiscall __thiscall SP::cPlanetModel::GetRadiusAt(void *this,undefined4 param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined **local_28;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 == 0x1b) {
    if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0xc) == '\0')) {
      piVar7 = SP::cPlanetModel::GetCliffiness((int)this + -0xc);
      uVar8 = eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_1_1_::DoFreeNode(piVar7,*(int **)(param_2 + 0x18));
      if ((char)uVar8 != '\0') {
        uVar4 = SP::nSpaceCheats::cCommandMission::Execute(1000);
        uVar5 = SP::nSpaceCheats::cCommandMission::Execute(0x3ea);
        uVar8 = SP::nSpaceCheats::cCommandMission::Execute(0x3e9);
        if ((((char)uVar4 == '\0') && ((char)uVar5 == '\0')) && ((char)uVar8 == '\0')) {
          pcVar2 = *(code **)(*(int *)((int)this + -0xc) + 0x1c);
          *(undefined1 *)((int)this + 0xc) = 1;
          uVar6 = (*pcVar2)();
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      goto LAB_005f1951;
    }
  }
  else {
    if (iVar1 == 0x1c) {
      if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0xc) != '\0')) {
        piVar7 = SP::cPlanetModel::GetCliffiness((int)this + -0xc);
        piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        piVar3 = (int *)(**(code **)(*piVar3 + 0x48))(1);
        uVar6 = eastl::rbtree_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_eastl::pair_unsigned_int_unsigned_int_const_SP::cRelationshipData_1_1_::DoFreeNode(piVar7,piVar3);
        if ((char)uVar6 == '\0') {
          *(undefined1 *)((int)this + 0xc) = 0;
          (**(code **)(*(int *)((int)this + -0xc) + 0x20))();
          uVar8 = FUN_005c6d70(this,param_1,param_2);
          return uVar8;
        }
      }
      goto LAB_005f18c0;
    }
    if (iVar1 != 0x287259f6) goto LAB_005f18c0;
  }
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 < 0x4a1cb6e) {
    if (iVar1 == 0x4a1cb6d) {
      iVar1 = *(int *)((int)this + -8);
      local_20 = 0;
      local_28 = &PTR_FUN_013f7e34;
      local_24 = &PTR_LAB_013f7e30;
      local_8 = 0;
      local_4 = 0;
      local_1c = 0x133b269e;
      local_14 = *(undefined4 *)(iVar1 + 0xc);
      local_10 = *(undefined4 *)(iVar1 + 0x10);
      local_c = *(undefined4 *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(iVar1 + 8);
      }
      FUN_00b5f950(&local_8,piVar7);
      piVar7 = (int *)SP::cBuildingCityHall::UpdateMoney();
LAB_005f188b:
      (**(code **)(*piVar7 + 0x14))(local_1c,&local_28,0);
      uVar6 = FUN_005c12c0((undefined4 *)&stack0xffffffcc);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    if (iVar1 == 0x4a1cb6b) goto LAB_005f1920;
    if (iVar1 != 0x4a1cb6c) goto LAB_005f18c0;
    local_28 = *(undefined ***)((int)this + 0x30);
    local_20 = 1;
  }
  else {
    if (iVar1 != 0x4a1cb71) {
      if (iVar1 != 0x6443438) {
LAB_005f18c0:
        uVar8 = FUN_005c6d70(this,param_1,param_2);
        return uVar8;
      }
      SP::AddListViewColumnData(&local_28);
      iVar1 = *(int *)((int)this + -8);
      local_1c = 0xb2e18705;
      local_14 = *(undefined4 *)(iVar1 + 0xc);
      local_10 = *(undefined4 *)(iVar1 + 0x10);
      local_c = *(undefined4 *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(iVar1 + 8);
      }
      FUN_00b5f950(&local_8,piVar7);
      piVar7 = (int *)SP::cBuildingCityHall::UpdateMoney();
      goto LAB_005f188b;
    }
LAB_005f1920:
    local_28 = *(undefined ***)((int)this + 0x30);
    local_20 = 0;
  }
  local_18 = 0x4a314e6;
  piVar7 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar8 = (**(code **)(*piVar7 + 0x14))(local_18,&local_28,0);
LAB_005f1951:
  return CONCAT31((int3)(uVar8 >> 8),1);
}

// [PDB] SP::cAirTradeRoutesGfx::AddTradeRibbon - see headers/SP/cAirTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cAirTradeRoutesGfx *; const cSPVector3 *, const cSPVector3 *, unsigned int)
// [PDB] SP::cAirTradeRoutesGfx::AddTradeRibbon - see headers/SP/cAirTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cAirTradeRoutesGfx *; const cSPVector3 *, const cSPVector3 *, unsigned int)
void __fastcall __thiscall SP::cAirTradeRoutesGfx::AddTradeRibbon(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = 0;
  if (*(char *)((int)param_1 + 0x199) != '\0') {
    puVar3 = SP::cRelationshipManager::DumpRelationshipMap();
    bVar1 = SP::GetDefaultValue_unsigned_int_86103107((int)puVar3);
    if (bVar1) {
      iVar4 = (**(code **)(*param_1 + 0xc))(0xee3f516e);
      iVar5 = SP::GetDefaultValue_unsigned_int_86103105((int)puVar3);
      if (iVar4 == iVar5) {
        uVar2 = 0x6493807;
        goto LAB_005f366b;
      }
    }
    if ((((char)param_1[0x66] == '\0') || ((char)param_1[0x61] != '\0')) ||
       (uVar2 = FUN_005f33c0((int)param_1), (char)uVar2 == '\0')) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x648fbf1;
    }
  }
LAB_005f366b:
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 0x78))(uVar2);
  }
  return;
}

// [PDB] SP::cAirTradeRoutesGfx::AddTradeRibbon - see headers/SP/cAirTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cAirTradeRoutesGfx *; const cSPVector3 *, const cSPVector3 *, unsigned int)
// [PDB] SP::cAirTradeRoutesGfx::AddTradeRibbon - see headers/SP/cAirTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cAirTradeRoutesGfx *; const cSPVector3 *, const cSPVector3 *, unsigned int)
void __thiscall SP::cAirTradeRoutesGfx::AddTradeRibbon(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))(puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
  }
  return;
}

// [PDB] SP::cAirTradeRoutesGfx::AddTradeRibbon - see headers/SP/cAirTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cAirTradeRoutesGfx *; const cSPVector3 *, const cSPVector3 *, unsigned int)
// [PDB] SP::cAirTradeRoutesGfx::AddTradeRibbon - see headers/SP/cAirTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cAirTradeRoutesGfx *; const cSPVector3 *, const cSPVector3 *, unsigned int)
undefined4 __cdecl __thiscall SP::cAirTradeRoutesGfx::AddTradeRibbon(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int **ppiVar5;
  int *piStack_8;
  char cStack_4;
  
  if (param_1 != (int *)0x0) {
    iVar3 = -1;
    if (param_1 < (int *)0x2b978c47) {
      if (param_1 == (int *)0x2b978c46) {
        iVar3 = -0x615cfce6;
      }
      else if (param_1 < (int *)0x2399be56) {
        if (param_1 == (int *)0x2399be55) {
          iVar3 = -0x6616d0fb;
        }
        else {
          if (param_1 == (int *)&DAT_00b1b104) {
            return 0xff4641e7;
          }
          if (param_1 == (int *)0xe6bce5) {
          }
        }
      }
      else if (param_1 == (int *)0x24682294) {
        iVar3 = 0x7d433fad;
      }
    }
    else if (param_1 < (int *)0x438f6348) {
      if (param_1 == (int *)0x438f6347) {
        iVar3 = -0x4328c177;
      }
      else {
        if (param_1 == (int *)0x2f4e681b) {
          return 0xff4641e7;
        }
        if (param_1 == (int *)0x3d97a8e4) {
          iVar3 = -0x205260af;
        }
      }
    }
    else if (param_1 == (int *)0x476a98c7) {
      iVar3 = -0x671fc3f3;
    }
    iVar3 = FUN_00432f10(iVar3);
    if (iVar3 != -1) {
      param_1 = (int *)0x0;
      piVar2 = (int *)SP::cBuildingCityHall::Read();
      piVar1 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar1 + 4))();
      }
      ppiVar5 = &param_1;
      uVar4 = DAT_0151c614;
      (**(code **)(*piVar2 + 0x2c))(iVar3);
      if ((piStack_8 != (int *)0x0) &&
         (SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piStack_8,(-(uint)(cStack_4 != '\0') & 0x7fe03029) + 0xb02d871c,
                       &stack0xffffffe8,uVar4,ppiVar5), piStack_8 != (int *)0x0)) {
        (**(code **)(*piStack_8 + 4))();
      }
    }
  }
  return 0xff4641e7;
}

// [PDB] SP::cAirTradeRoutesGfx::AddTradeRibbon - see headers/SP/cAirTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cAirTradeRoutesGfx *; const cSPVector3 *, const cSPVector3 *, unsigned int)
// [PDB] SP::cAirTradeRoutesGfx::AddTradeRibbon - see headers/SP/cAirTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cAirTradeRoutesGfx *; const cSPVector3 *, const cSPVector3 *, unsigned int)
void __thiscall __thiscall SP::cAirTradeRoutesGfx::AddTradeRibbon(void *this,int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  void *this_00;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 auStack_c [3];
  
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar3 != (int *)0x0) {
    if (*(int *)((int)this + 4) == 0) {
      if (*(int *)((int)this + 0x2c) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0080d5f0(*(int *)((int)this + 0x2c));
      }
    }
    else {
      iVar2 = FUN_0093b6c0(*(int *)((int)this + 4));
    }
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    (**(code **)(*piVar3 + 0x24))(fVar1 * 0.001,iVar2);
  }
  if (*(int **)((int)this + 0x28) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)((int)this + 0x28) + 0x4c))();
    if (iVar2 == 0x5e5252a) {
      iVar2 = FUN_00401020();
      piVar3 = (int *)EA::Text::IsSentenceSpace(iVar2);
      puVar8 = (undefined4 *)0x0;
      puVar7 = (undefined4 *)0x0;
      puVar6 = (undefined4 *)0x0;
      puVar4 = auStack_c;
      this_00 = (void *)(**(code **)(*piVar3 + 0x1c))();
      FUN_007c3d30(this_00,puVar4,puVar6,puVar7,puVar8);
      if (*(int *)((int)this + 0x1c) == 0) {
        pcVar5 = *(code **)(**(int **)((int)this + 0x28) + 0x38);
        puVar4 = &DAT_015f1ce4;
      }
      else {
        puVar4 = (undefined4 *)SP::cGalaxyGameEntryImpl::HandleSimulationUpdate(*(int *)((int)this + 0x1c));
        uStack_18 = *puVar4;
        uStack_14 = puVar4[1];
        uStack_10 = puVar4[2];
        pcVar5 = *(code **)(**(int **)((int)this + 0x28) + 0x38);
        puVar4 = &uStack_18;
      }
      (*pcVar5)(puVar4,&DAT_0151c590);
      (**(code **)(**(int **)((int)this + 0x28) + 0x3c))(&uStack_14);
      (**(code **)(**(int **)((int)this + 0x28) + 0x30))(&DAT_0151c590);
      (**(code **)(**(int **)((int)this + 0x28) + 0xc))();
    }
  }
  return;
}

// [PDB] SP::cPlanetRibbonGfx::DrawLayer - see headers/SP/cPlanetRibbonGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRibbonGfx *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
// [PDB] SP::cPlanetRibbonGfx::DrawLayer - see headers/SP/cPlanetRibbonGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRibbonGfx *; unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *)
void __fastcall __thiscall SP::cPlanetRibbonGfx::DrawLayer(int *param_1)

{
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 0x6c))(param_1 + 0x1d);
  }
  *(undefined1 *)((int)param_1 + 0x169) = 0;
  SP::cAirTradeRoutesGfx::AddTradeRibbon(param_1);
  return;
}

// [PDB] SP::cNationalBoundaryRibbon::RebuildGeometry - see headers/SP/cNationalBoundaryRibbon.h
// [PDB] authentic signature: thiscall void (this: SP::cNationalBoundaryRibbon *; void)
// [PDB] SP::cNationalBoundaryRibbon::RebuildGeometry - see headers/SP/cNationalBoundaryRibbon.h
// [PDB] authentic signature: thiscall void (this: SP::cNationalBoundaryRibbon *; void)
void __thiscall __thiscall SP::cNationalBoundaryRibbon::RebuildGeometry(void *this,char param_1)

{
  code *pcVar1;
  
  *(char *)((int)this + 0x198) = param_1;
  pcVar1 = *(code **)(**(int **)((int)this + 0x5c) + 0x78);
  if (param_1 != '\0') {
    (*pcVar1)(0x648fbf1);
    FUN_005f3400((int)this);
    SP::cAirTradeRoutesGfx::AddTradeRibbon(this);
    return;
  }
  (*pcVar1)(0);
  FUN_005f3400((int)this);
  SP::cAirTradeRoutesGfx::AddTradeRibbon(this);
  return;
}

// [PDB] SP::cNationalBoundaryRibbon::DrawBoundary - see headers/SP/cNationalBoundaryRibbon.h
// [PDB] authentic signature: thiscall void (this: SP::cNationalBoundaryRibbon *; const cSPVector3 *, const cSPVector3 *, int, unsigned int)
// [PDB] SP::cNationalBoundaryRibbon::DrawBoundary - see headers/SP/cNationalBoundaryRibbon.h
// [PDB] authentic signature: thiscall void (this: SP::cNationalBoundaryRibbon *; const cSPVector3 *, const cSPVector3 *, int, unsigned int)
void __fastcall __thiscall SP::cNationalBoundaryRibbon::DrawBoundary(int *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  undefined **local_28;
  undefined **local_24;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  puVar3 = SP::cRelationshipManager::DumpRelationshipMap();
  bVar2 = SP::GetDefaultValue_unsigned_int_86103107((int)puVar3);
  if (bVar2) {
    if (param_1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*param_1 + 0xc))(0xee3f516e);
    }
    iVar5 = SP::GetDefaultValue_unsigned_int_86103105((int)puVar3);
    if (iVar4 == iVar5) {
      puVar3 = SP::cRelationshipManager::DumpRelationshipMap();
      FUN_00803bd0(puVar3,'\0');
    }
  }
  local_1c = (int *)param_1[100];
  local_14 = param_1[0x13];
  local_10 = param_1[0x14];
  local_c = param_1[0x15];
  local_20 = (int *)0x0;
  local_28 = &PTR_FUN_013f7e34;
  local_24 = &PTR_LAB_013f7e30;
  local_8 = (undefined4 *)0x0;
  local_4 = 0;
  local_18 = 0;
  if ((param_1[0x60] != 0) &&
     (puVar1 = (undefined4 *)(param_1[0x60] + 8), puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)();
    local_8 = puVar1;
  }
  piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
  iVar4 = 0;
  (**(code **)(*piVar6 + 0x14))(local_1c);
  piVar6 = (int *)param_1[0x18];
  *(undefined1 *)((int)param_1 + 0x169) = 0;
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))();
  (**(code **)(*piVar6 + 0xc0))
            (&stack0xffffffc4,(pfVar7[2] - *pfVar7) * 0.5,(pfVar7[3] - pfVar7[1]) * 0.5);
  param_1[0x22] = iVar4;
  param_1[0x21] = (int)&local_28;
  param_1[0x23] = (int)&local_28;
  param_1[0x24] = param_1[0x22];
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))();
  }
  return;
}

// [PDB] SP::cPlanetModel::BuildContinentMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildContinentMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
void __thiscall __thiscall SP::cPlanetModel::BuildContinentMap(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x14c);
  if (puVar1 < *(undefined4 **)((int)this + 0x150)) {
    *(undefined4 **)((int)this + 0x14c) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      return;
    }
  }
  else {
    FUN_004e3e10((void *)((int)this + 0x148),puVar1,param_1);
  }
  return;
}

// [PDB] SP::cPlanetModel::BuildContinentMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildContinentMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
undefined4 * __thiscall __thiscall SP::cPlanetModel::BuildContinentMap(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)this + 4) != 0) {
    iVar1 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    piVar2 = (int *)SP::GetDefaultValue_unsigned_int_86103105(iVar1);
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc))(param_1,param_2,0x26);
    puVar3[1] = puVar3[1] | 0x2000;
    FUN_0080fc50(*(void **)((int)this + 4),puVar3);
    SP::cCommunityEditor::SetObjectSpecificData(*(void **)((int)this + 4),*(undefined1 *)this);
    return puVar3;
  }
  if (*(int *)((int)this + 0x2c) != 0) {
    piVar2 = (int *)FUN_0080db70(*(int *)((int)this + 0x2c));
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc))(param_1,param_2,0x22);
    puVar3[1] = puVar3[1] | 0x2000;
    puVar3[0x10] = puVar3[0x10] + 1;
    piVar2 = *(int **)((int)this + 0xc);
    if (piVar2 < *(int **)((int)this + 0x10)) {
      *(int **)((int)this + 0xc) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)puVar3;
        puVar3[0x10] = puVar3[0x10] + 1;
      }
    }
    else {
      FUN_00423c40((void *)((int)this + 8),piVar2,(int *)&stack0xfffffffc);
    }
    if (puVar3 != (undefined4 *)0x0) {
      if (1 < (int)puVar3[0x10]) {
        puVar3[0x10] = puVar3[0x10] + -1;
        return puVar3;
      }
      (**(code **)(*(int *)*puVar3 + 0x170))(puVar3,(uint)puVar3[1] >> 0x1f);
    }
    return puVar3;
  }
  return (undefined4 *)0x0;
}

// [PDB] SP::cPlanetModel::MarkObstacle - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; const cSPVector3 *, float, unsigned int)
// [PDB] SP::cPlanetModel::MarkObstacle - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; const cSPVector3 *, float, unsigned int)
void __fastcall __thiscall SP::cPlanetModel::MarkObstacle(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  ushort *puVar5;
  int *piVar6;
  int iVar7;
  
  puVar1 = *(undefined4 **)(param_1 + 0x118);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x118) = 0;
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))(puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  piVar2 = *(int **)(param_1 + 0x11c);
  piVar3 = *(int **)(param_1 + 0x120);
  piVar6 = FUN_005f4e10(piVar3,piVar3,piVar2);
  SP::cAirTradeRoutesGfx::AddTradeRibbon(piVar6,*(int **)(param_1 + 0x120));
  *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + ((int)piVar3 - (int)piVar2 >> 2) * -4;
  pvVar4 = *(void **)(param_1 + 0x130);
  puVar5 = *(ushort **)(param_1 + 0x134);
  SP::_anonymous_namespace_::cMorphDrawImpl::cMorphDrawImpl(puVar5,puVar5,pvVar4);
  iVar7 = (int)puVar5 - (int)pvVar4;
  iVar7 = (int)((ulonglong)((longlong)iVar7 * 0x6db6db6d) >> 0x20) - iVar7;
  *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + ((iVar7 >> 5) - (iVar7 >> 0x1f)) * 0x38;
  piVar2 = *(int **)(param_1 + 0x104);
  piVar3 = *(int **)(param_1 + 0x108);
  piVar6 = FUN_005f4e10(piVar3,piVar3,piVar2);
  SP::cAirTradeRoutesGfx::AddTradeRibbon(piVar6,*(int **)(param_1 + 0x108));
  *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + ((int)piVar3 - (int)piVar2 >> 2) * -4;
  FUN_0050f740((undefined4 *)(param_1 + 0x148),*(undefined4 **)(param_1 + 0x148),
               *(undefined4 **)(param_1 + 0x14c));
  piVar2 = *(int **)(param_1 + 0xf0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xf0) = 0;
    FUN_00a05270(piVar2);
  }
  SP::cPlanetModel::BuildContinentMap(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x164) = 0;
  return;
}

// [PDB] SP::cPlanetModel::MarkObstacle - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; const cSPVector3 *, float, unsigned int)
// [PDB] SP::cPlanetModel::MarkObstacle - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; const cSPVector3 *, float, unsigned int)
void __thiscall __thiscall SP::cPlanetModel::MarkObstacle(void *this,int *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (((*param_1 == *(int *)((int)this + 0x4c)) && (param_1[1] == *(int *)((int)this + 0x50))) &&
     (param_1[2] == *(int *)((int)this + 0x54))) {
    return;
  }
  SP::cPlanetModel::MarkObstacle((int)this);
  (**(code **)(*(int *)this + 0x28))(param_1);
  *(undefined1 *)((int)this + 0x163) = 0;
  *(undefined1 *)((int)this + 0x161) = 0;
  *(undefined1 *)((int)this + 0x162) = 0;
  if (!(*(int *)((int)this + 0x60) == 0)) {
  uVar3 = FUN_00401d90((int)param_1);
  if ((char)uVar3 == '\0') {
    piVar4 = (int *)FUN_00401010();
    cVar2 = (**(code **)(*piVar4 + 0x1c))(param_1,1);
    if (!(cVar2 ==)) {
    bVar1 = true;
  }
  else {
    }
    bVar1 = false;
  }
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  cVar2 = (**(code **)(*piVar4 + 0xc))(&stack0xfffffff0,0,0,0,0,0);
  if ((cVar2 != '\0') && (*(char *)((int)this + 0x16c) == '\0')) {
    FUN_00807bb0(*(int **)((int)this + 0x60),(float *)&stack0xfffffff0,0xffffffff);
  }
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0x3f800000;
  if (*(char *)((int)this + 0x16c) == '\0') {
    FUN_00804fc0(*(int **)((int)this + 0x60),0.0);
  }
  if (bVar1) {
    *(undefined1 *)((int)this + 0x163) = 1;
  }
  }
  if ((*(char *)((int)this + 0xe8) == '\0') && (*(char *)((int)this + 0xe9) == '\0')) {
    FUN_005f5b40(this,(int *)((int)this + 0x4c));
  }
  *(undefined1 *)((int)this + 0x169) = 0;
  uVar3 = SP::cAirTradeRoutesGfx::AddTradeRibbon(*(int **)((int)this + 0x50));
  *(undefined4 *)((int)this + 0x174) = uVar3;
  *(undefined1 *)((int)this + 0x160) = 0;
  return;
}

// UNVERIFIED: имя 'MakeRandomWorldPosition_cSPVector3_float_float' не найдено среди распарсенных объявлений SP::cPlanetModel (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __fastcall __thiscall SP::cPlanetModel::MakeRandomWorldPosition_cSPVector3_float_float(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = (int)&PTR_FUN_013f9e20;
  param_1[1] = (int)&PTR_LAB_013f9e0c;
  param_1[3] = (int)&PTR_LAB_013f9e04;
  if (param_1[0x17] != 0) {
    FUN_005f68a0(param_1);
  }
  iVar1 = param_1[0x52];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)param_1[0x51] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x51] + 4))();
  }
  iVar1 = param_1[0x4c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cAirTradeRoutesGfx::AddTradeRibbon((int *)param_1[0x47],(int *)param_1[0x48]);
  iVar1 = param_1[0x47];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  puVar2 = (undefined4 *)param_1[0x46];
  if (puVar2 != (undefined4 *)0x0) {
    if ((int)puVar2[0x10] < 2) {
      (**(code **)(*(int *)*puVar2 + 0x170))(puVar2,(uint)puVar2[1] >> 0x1f);
    }
    else {
      puVar2[0x10] = puVar2[0x10] + -1;
    }
  }
  SP::cAirTradeRoutesGfx::AddTradeRibbon((int *)param_1[0x41],(int *)param_1[0x42]);
  iVar1 = param_1[0x41];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)param_1[0x3c] != (int *)0x0) {
    FUN_00a05270((int *)param_1[0x3c]);
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  SP::cPlanetModel::MakeRandomWorldPosition((undefined1 *)(param_1 + 4));
  param_1[3] = (int)&PTR_SP::Audio::cListener::Update;
  param_1[1] = (int)&PTR_FUN_013ec458;
  *param_1 = (int)&PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cPlanetModel::PositionOnArc - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::PositionOnArc - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPVector3 *, float)
undefined4 * __fastcall __thiscall SP::cPlanetModel::PositionOnArc(undefined4 *param_1)

{
  FUN_005f6bd0(param_1);
  *param_1 = &PTR_FUN_013f9eb8;
  param_1[1] = &PTR_LAB_013f9ea4;
  param_1[3] = &PTR_LAB_01489588;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  param_1[0x62] = 0x3f800000;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  *(undefined1 *)(param_1 + 0x66) = 1;
  *(undefined1 *)((int)param_1 + 0x19a) = 0;
  FUN_0093a560(param_1 + 0x68,0,'\0');
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  return param_1;
}

// [PDB] SP::cPlanetModel::PositionOnArc - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::PositionOnArc - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPVector3 *, float)
void __fastcall __thiscall SP::cPlanetModel::PositionOnArc(int *param_1)

{
  *param_1 = (int)&PTR_FUN_013f9eb8;
  param_1[1] = (int)&PTR_LAB_013f9ea4;
  param_1[3] = (int)&PTR_LAB_01489588;
  if ((int *)param_1[0x6f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6f] + 4))();
  }
  if ((int *)param_1[0x6e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6e] + 4))();
  }
  if ((int *)param_1[0x65] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x65] + 4))();
  }
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 4))();
  }
  if ((int *)param_1[0x60] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x60] + 8))();
  }
  if ((int *)param_1[0x5f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5f] + 8))();
  }
  SP::cPlanetModel::MakeRandomWorldPosition_cSPVector3_float_float(param_1);
  return;
}

// [PDB] SP::cPlanetModel::IsPositionBelowSurface - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsPositionBelowSurface - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
undefined4 __cdecl __thiscall SP::cPlanetModel::IsPositionBelowSurface(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_015f1f38;
  DAT_015f1f38 = param_1;
  return uVar1;
}

// [PDB] SP::cPlanetModel::IsPositionBelowSurface - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsPositionBelowSurface - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
undefined4 __thiscall SP::cPlanetModel::IsPositionBelowSurface(void)

{
  return DAT_015f1f38;
}

// [PDB] SP::cPlanetModel::WorldRayToSurfacePosition - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cPlanetModel::WorldRayToSurfacePosition - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPVector3 *)
void __fastcall __thiscall SP::cPlanetModel::WorldRayToSurfacePosition(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x1c);
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  return;
}

// [PDB] SP::cPlanetModel::WorldRayToSurfaceOrWaterPosition - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cPlanetModel::WorldRayToSurfaceOrWaterPosition - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPVector3 *)
int * __thiscall __thiscall SP::cPlanetModel::WorldRayToSurfaceOrWaterPosition(void *this,int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x18);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 != param_2) {
    for (iVar2 = *(int *)(iVar1 + 0x18); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x18)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    SP::cMeshSimplifier::Simplify(param_2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    return param_1;
  }
  *param_3 = *(int *)(iVar1 + 0x18);
  SP::cMeshSimplifier::Simplify(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// [PDB] SP::cPlanetModel::WorldRayToSurfaceOrWaterPosition - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cPlanetModel::WorldRayToSurfaceOrWaterPosition - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPVector3 *)
void __thiscall __thiscall SP::cPlanetModel::WorldRayToSurfaceOrWaterPosition(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[7];
        puVar1[7] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// [PDB] SP::cPlanetModel::WorldRayToSurfaceOrWaterPosition - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cPlanetModel::WorldRayToSurfaceOrWaterPosition - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPVector3 *)
void __thiscall SP::cPlanetModel::WorldRayToSurfaceOrWaterPosition(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1c,"Editor",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    puVar1[5] = param_1[5];
  }
  puVar1[6] = 0;
  return;
}

// [PDB] SP::cPlanetModel::GetSlope - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cPlanetModel::GetSlope - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *, const cSPVector3 *)
void __thiscall __thiscall SP::cPlanetModel::GetSlope(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[6];
        puVar1[6] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// UNVERIFIED: имя 'GetSlope_cSPVector3_cSPQuaternion' не найдено среди распарсенных объявлений SP::cPlanetModel (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
float __thiscall __thiscall SP::cPlanetModel::GetSlope_cSPVector3_cSPQuaternion(const SP::cPlanetModel *this, const cSPVector3 *param_1, const cSPQuaternion *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  
  uVar3 = *param_2;
  uVar4 = param_2[2];
  piVar1 = (int *)(*(int *)((int)this + 4) + ((uVar3 ^ uVar4) % *(uint *)((int)this + 8)) * 4);
  puVar5 = (uint *)*piVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      puVar2 = (undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
      uVar6 = *puVar2;
      *param_1 = uVar6;
      param_1[1] = puVar2;
      param_1[2] = uVar6;
      param_1[3] = puVar2;
      return;
    }
    if (((uVar3 == *puVar5) && (param_2[1] == puVar5[1])) && (uVar4 == puVar5[2])) break;
    puVar5 = (uint *)puVar5[7];
  }
  puVar8 = (uint *)puVar5[7];
  if (puVar8 != (uint *)0x0) {
    while ((uVar3 == *puVar8 && (param_2[1] == puVar8[1]))) {
      if ((uVar4 != puVar8[2]) || (puVar8 = (uint *)puVar8[7], puVar8 == (uint *)0x0)) break;
    }
  }
  piVar9 = piVar1;
  if (puVar8 == (uint *)0x0) {
    piVar9 = piVar1 + 1;
    iVar7 = piVar1[1];
    while (iVar7 == 0) {
      piVar9 = piVar9 + 1;
      iVar7 = *piVar9;
    }
    puVar8 = (uint *)*piVar9;
  }
  param_1[1] = piVar1;
  *param_1 = puVar5;
  param_1[2] = puVar8;
  param_1[3] = piVar9;
  return;
}

// [PDB] SP::cPlanetModel::FastGetRadiusAt - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *)
// [PDB] SP::cPlanetModel::FastGetRadiusAt - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetModel *; const cSPVector3 *)
void __thiscall __thiscall SP::cPlanetModel::FastGetRadiusAt(void *this,int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char local_8 [4];
  uint local_4;
  
  uVar2 = param_2[2];
  uVar3 = *param_2;
  uVar7 = (uVar3 ^ uVar2) % *(uint *)((int)this + 8);
  iVar6 = *(int *)((int)this + 4);
  puVar4 = *(uint **)(iVar6 + uVar7 * 4);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar6 = FUN_005f7c90(param_2);
      if (local_8[0] != '\0') {
        uVar7 = (uVar3 ^ uVar2) % local_4;
        SP::cPlanetModel::GetSlope(this,local_4);
      }
      iVar1 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar1;
      return;
    }
    if (((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) && (param_2[2] == puVar4[2])) break;
    puVar4 = (uint *)puVar4[6];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar6 + uVar7 * 4;
  return;
}

// [PDB] SP::cPlanetModel::IsNearWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsNearWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
void __thiscall __thiscall SP::cPlanetModel::IsNearWater(void *this,uint param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar5 = (ushort *)*puVar2;
        uVar3 = 0x811c9dc5;
        uVar1 = *puVar5;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[7];
        puVar2[7] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// [PDB] SP::cPlanetModel::IsNearWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsNearWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
void __thiscall __thiscall SP::cPlanetModel::IsNearWater(void *this,uint param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar5 = (ushort *)*puVar2;
        uVar3 = 0x811c9dc5;
        uVar1 = *puVar5;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[4];
        puVar2[4] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// [PDB] SP::cPlanetModel::IsNearWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsNearWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
void __thiscall __thiscall SP::cPlanetModel::IsNearWater(void *this,uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint local_8;
  uint local_4;
  
  iVar6 = (param_1 >> 2) + 1;
  local_8 = (param_1 >> 2) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = (**(code **)(**(int **)((int)this + 0x28) + 8))
                    (uVar3 * 4,0,*(undefined4 *)((int)this + 0x2c));
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = (**(code **)(**(int **)((int)this + 0x28) + 8))
                      (0xc0,0,*(undefined4 *)((int)this + 0x2c));
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0xc0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0xc0;
  *(uint *)((int)this + 0x18) = (local_8 & 3) * 0x30 + *(int *)((int)this + 0x1c);
  return;
}

// [PDB] SP::cPlanetModel::IsNearWaterAndLand - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsNearWaterAndLand - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
char __thiscall __thiscall SP::cPlanetModel::IsNearWaterAndLand(void *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int in_stack_00000054;
  int in_stack_00000058;
  int *piStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 local_18;
  void *local_14;
  
  uStack_24 = 0x11ac19d;
  piStack_28 = (int *)0x5f8ae4;
  local_14 = this;
  piVar7 = (int *)SP::StreamableReadFunc_cSPColorRGB();
  if (piVar7 != (int *)0x0) {
    uStack_24 = 0;
    piStack_28 = (int *)0x1;
    iStack_2c = 2;
    piStack_30 = (int *)0x2;
    local_18 = 0;
    cVar6 = (**(code **)(*piVar7 + 0x34))();
    if (cVar6 != '\0') {
      piVar7 = (int *)(**(code **)(*piStack_30 + 0x18))();
      cVar6 = (**(code **)(*piVar7 + 0x38))(&DAT_013fa028,4);
      if ((cVar6 == '\0') ||
         (cVar6 = (**(code **)(*piVar7 + 0x38))(&stack0xffffffc4,4), cVar6 == '\0')) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      FUN_00594410((void *)((int)this + 4),(int *)&piStack_30);
      piStack_28 = *(int **)(*(int *)((int)this + 8) + *(int *)((int)this + 0xc) * 4);
      iVar9 = iStack_2c;
      piVar8 = piStack_30;
      if (bVar5) {
        do {
          this = &local_18;
          if (piVar8 == piStack_28) break;
          iVar3 = piVar8[1];
          iVar4 = *piVar8;
          if (((bVar5) && (cVar6 = (**(code **)(*piVar7 + 0x38))(&stack0xffffffc4,4), cVar6 != '\0')
              ) && (cVar6 = (**(code **)(*piVar7 + 0x38))(*piVar8,(iVar3 - iVar4 >> 1) * 2),
                   cVar6 != '\0')) {
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          if (((bVar5) && (cVar6 = (**(code **)(*piVar7 + 0x38))(piVar8 + 5,4), cVar6 != '\0')) &&
             ((cVar6 = (**(code **)(*piVar7 + 0x38))(piVar8 + 6,4), cVar6 != '\0' &&
              (cVar6 = (**(code **)(*piVar7 + 0x38))(piVar8 + 4,4), cVar6 != '\0')))) {
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          piVar8 = (int *)piVar8[7];
          while (piVar8 == (int *)0x0) {
            puVar1 = (undefined4 *)(iVar9 + 4);
            iVar9 = iVar9 + 4;
            piVar8 = (int *)*puVar1;
          }
        } while (bVar5);
      }
      if ((bVar5) && (cVar6 = (**(code **)(*piVar7 + 0x38))(&stack0xffffffc4,4), cVar6 != '\0')) {
        cVar6 = '\x01';
      }
      else {
        cVar6 = '\0';
      }
      piVar8 = *(int **)((int)this + 0x6c);
      iVar9 = *piVar8;
      if (iVar9 == 0) {
        piVar8 = piVar8 + 1;
        iVar9 = *piVar8;
        while (iVar9 == 0) {
          piVar8 = piVar8 + 1;
          iVar9 = *piVar8;
        }
        iVar9 = *piVar8;
      }
      piStack_28 = *(int **)(in_stack_00000054 + in_stack_00000058 * 4);
      while ((cVar6 != '\0' && ((int *)iVar9 != piStack_28))) {
        if ((cVar6 == '\0') ||
           (((cVar6 = (**(code **)(*piVar7 + 0x38))(iVar9 + 4,4), cVar6 == '\0' ||
             (cVar6 = (**(code **)(*piVar7 + 0x38))(iVar9 + 8,4), cVar6 == '\0')) ||
            (cVar6 = (**(code **)(*piVar7 + 0x38))(iVar9,4), cVar6 == '\0')))) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (((bVar5) && (cVar6 = (**(code **)(*piVar7 + 0x38))(iVar9 + 0xc,4), cVar6 != '\0')) &&
           ((cVar6 = (**(code **)(*piVar7 + 0x38))(iVar9 + 0x10,4), cVar6 != '\0' &&
            (cVar6 = (**(code **)(*piVar7 + 0x38))(iVar9 + 0x14,4), cVar6 != '\0')))) {
          cVar6 = '\x01';
        }
        else {
          cVar6 = '\0';
        }
        iVar9 = *(int *)(iVar9 + 0x18);
        while (iVar9 == 0) {
          piVar2 = piVar8 + 1;
          piVar8 = piVar8 + 1;
          iVar9 = *piVar2;
        }
      }
      (**(code **)(_DAT_0151c9e0 + 0x24))();
      (**(code **)(_DAT_0151c9e0 + 8))();
      return cVar6;
    }
    if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 8))();
    }
  }
  return '\0';
}

// [PDB] SP::cPlanetModel::IsNearWaterAndLand - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsNearWaterAndLand - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
void __fastcall __thiscall SP::cPlanetModel::IsNearWaterAndLand(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if ((2 < (int)(*(int *)(param_1 + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cPlanetModel::IsNearWaterAndLand - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsNearWaterAndLand - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
bool __cdecl __thiscall SP::cPlanetModel::IsNearWaterAndLand(undefined4 *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  
  if (param_2 != (ushort *)0x0) {
    uVar1 = *param_2;
    puVar2 = param_2;
    while (uVar1 != 0) {
      puVar2 = puVar2 + 1;
      uVar1 = *puVar2;
    }
    uVar3 = FUN_00576970((ushort *)*param_1,param_1[1],param_2,
                         (int)(param_2 + ((int)puVar2 - (int)param_2 >> 1)));
    if (uVar3 == 0) {
      return true;
    }
  }
  uVar3 = FUN_00931fa0((LPCWSTR)*param_1);
  return (char)uVar3 == '\0';
}

// [PDB] SP::cPlanetModel::IsNearWaterAndLand - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsNearWaterAndLand - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
void __fastcall __thiscall SP::cPlanetModel::IsNearWaterAndLand(int param_1)

{
  *(undefined **)(param_1 + 0x28) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x2c) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x30) = &DAT_01667bae;
  *(undefined **)(param_1 + 0x40) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x44) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x48) = &DAT_01667bae;
  *(undefined **)(param_1 + 0x50) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x54) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x58) = &DAT_01667bae;
  *(undefined **)(param_1 + 0x60) = &_Src_01667bac;
  *(undefined **)(param_1 + 100) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x68) = &DAT_01667bae;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}

// [PDB] SP::cPlanetModel::IsNearWaterAndLand - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
// [PDB] SP::cPlanetModel::IsNearWaterAndLand - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cPlanetModel *; const cSPVector3 *, float)
void __fastcall __thiscall SP::cPlanetModel::IsNearWaterAndLand(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x60);
  if ((2 < (int)(*(int *)(param_1 + 0x68) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x50);
  if ((2 < (int)(*(int *)(param_1 + 0x58) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if ((2 < (int)(*(int *)(param_1 + 0x48) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if ((2 < (int)(*(int *)(param_1 + 0x30) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cPlanetModel::GetContinent - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall int (this: const SP::cPlanetModel *; const cSPVector3 *)
// [PDB] SP::cPlanetModel::GetContinent - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall int (this: const SP::cPlanetModel *; const cSPVector3 *)
undefined4 * __thiscall __thiscall SP::cPlanetModel::GetContinent(void *this,undefined4 *param_1,undefined4 *param_2)

{
  FUN_005f9470(this,param_1,param_2);
  return param_1;
}

// [PDB] SP::cPlanetModel::GetContinent - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall int (this: const SP::cPlanetModel *; const cSPVector3 *)
// [PDB] SP::cPlanetModel::GetContinent - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall int (this: const SP::cPlanetModel *; const cSPVector3 *)
undefined4 * __thiscall __thiscall SP::cPlanetModel::GetContinent(void *this,undefined4 *param_1,uint *param_2)

{
  FUN_005f95a0(this,param_1,param_2);
  return param_1;
}

// [PDB] SP::cPlanetModel::MakeRandomWorldPositionInAltitudeRange - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; float, float)
// [PDB] SP::cPlanetModel::MakeRandomWorldPositionInAltitudeRange - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cPlanetModel *; float, float)
void __thiscall SP::cPlanetModel::MakeRandomWorldPositionInAltitudeRange(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 0xc);
        iVar2 = *(int *)(iVar3 + 0x1c);
        if ((2 < (int)(*(int *)(iVar3 + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar1);
        }
        SP::cMeshSimplifier::Simplify(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// [PDB] SP::cPlanetModel::FindDirectionAwayFromWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetModel *; const cSPVector3 *, float, cSPVector3 *)
// [PDB] SP::cPlanetModel::FindDirectionAwayFromWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetModel *; const cSPVector3 *, float, cSPVector3 *)
void __thiscall __thiscall SP::cPlanetModel::FindDirectionAwayFromWater(void *this,undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  piVar1 = FUN_008105b0(*(void **)((int)this + 0x44),0x6244c50,'\x01');
  if (piVar1 != (int *)0x0) {
    if ((char)param_1 != '\0') {
      piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
      puVar3 = (undefined *)(**(code **)(*piVar2 + 0x38))();
      if ((puVar3 == &DAT_00dbdba1) || (iVar6 = 0x66e6b90, puVar3 == (undefined *)0x2ccd1d2)) {
        iVar6 = 0x66e6b98;
      }
      piVar2 = FUN_008105b0(*(void **)((int)this + 0x44),iVar6,'\x01');
      if (iVar6 != 0) {
        puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x38))();
        (**(code **)(*piVar1 + 0x70))(*puVar4,puVar4[1]);
      }
      iVar6 = (**(code **)(*piVar1 + 0x10))();
      if (iVar6 != 0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 0x10))();
        (**(code **)(*piVar2 + 0xe8))(piVar1);
      }
      piVar2 = (int *)cSPUIMinimapWin::DoMessage();
      if (piVar2 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar2 + 0x20))();
      }
      FUN_00435ed0(0x12e11b1b,uVar5);
    }
    (**(code **)(*piVar1 + 0x7c))(1,param_1);
  }
  return;
}

// [PDB] SP::cPlanetModel::FindDirectionAwayFromWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetModel *; const cSPVector3 *, float, cSPVector3 *)
// [PDB] SP::cPlanetModel::FindDirectionAwayFromWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetModel *; const cSPVector3 *, float, cSPVector3 *)
void __fastcall __thiscall SP::cPlanetModel::FindDirectionAwayFromWater(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_EA::Audio::Eapd::pd_typedmess;
  param_1[2] = &PTR_LAB_013fa148;
  param_1[3] = &PTR_LAB_013fa12c;
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if (param_1[0x12] != 0) {
    piVar2 = (int *)(param_1[0x12] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  iVar1 = param_1[0xc];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    param_1[4] = 0;
    FUN_00571db0(piVar2,param_1[5],param_1[6],param_1[7],param_1[8]);
  }
  param_1[3] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// [PDB] SP::cPlanetModel::FindDirectionAwayFromWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetModel *; const cSPVector3 *, float, cSPVector3 *)
// [PDB] SP::cPlanetModel::FindDirectionAwayFromWater - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cPlanetModel *; const cSPVector3 *, float, cSPVector3 *)
void __thiscall __thiscall SP::cPlanetModel::FindDirectionAwayFromWater(void *this,undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_EBP;
  int *unaff_ESI;
  undefined4 uVar5;
  undefined4 uVar6;
  int *local_38;
  int local_34 [5];
  int aiStack_20 [3];
  undefined4 local_14 [5];
  
  local_38 = (int *)0x0;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  FUN_006b5060(local_14);
  FUN_006b5060(local_34 + 3);
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  piVar3 = local_38;
  if (local_38 != (int *)0x0) {
    local_38 = (int *)0x0;
    (**(code **)(*piVar3 + 4))();
  }
  uVar6 = 0x5befd27;
  (**(code **)(*piVar1 + 0x2c))(param_1,0x5befd27,&local_38);
  uVar5 = 0x5ee1fac;
  piVar3 = unaff_ESI;
  FUN_006a1360(unaff_ESI,0x5ee1fac,aiStack_20,param_1,uVar6);
  FUN_006a1360(unaff_ESI,0x5ee1fba,local_34,piVar3,uVar5);
  if (*(int **)((int)this + 0x5c) != (int *)0x0) {
    iVar4 = **(int **)((int)this + 0x5c);
    uVar5 = SP::cCivilization::_cCivilization((int)aiStack_20);
    (**(code **)(iVar4 + 0x80))(uVar5);
  }
  if (*(int **)((int)this + 0x60) != (int *)0x0) {
    iVar4 = **(int **)((int)this + 0x60);
    uVar5 = SP::cCivilization::_cCivilization((int)local_34);
    (**(code **)(iVar4 + 0x80))(uVar5);
  }
  uVar2 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_ESI,0x5ee1fbb,&stack0xffffffc0,param_1,uVar6);
  if ((char)uVar2 == '\0') {
    if (*(int *)((int)this + 0x48) != 0) {
      piVar3 = (int *)(*(int *)((int)this + 0x48) + 8);
      *(undefined4 *)((int)this + 0x48) = 0;
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      LOCK();
      iVar4 = *piVar3;
      *piVar3 = *piVar3;
      UNLOCK();
      if (iVar4 < 1) {
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar3 = *piVar3;
        UNLOCK();
      }
    }
  }
  else {
    piVar3 = (int *)FUN_0067dd60();
    iVar4 = (**(code **)(*piVar3 + 0x1c))(unaff_EBP,0x2f7d0004,local_38,0);
    FUN_00576650((void *)((int)this + 0x48),iVar4);
    *(undefined4 *)((int)this + 0x4c) = unaff_EBP;
    *(undefined4 *)((int)this + 0x50) = 0x2f7d0004;
    *(int **)((int)this + 0x54) = local_38;
  }
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_34);
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(aiStack_20);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))();
  }
  return;
}

// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
undefined1 __fastcall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  return *(undefined1 *)(param_1 + 0x11);
}

// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __thiscall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(void *this,undefined4 param_1)

{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::pd_typedmess;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fa224;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 0;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  return;
}

// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __fastcall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    piVar2 = FUN_008105b0(*(void **)(param_1 + 0xc),0x61b2daa,'\x01');
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      cVar1 = (**(code **)(*piVar3 + 0x80))(piVar2);
      if (cVar1 != '\0') {
        (**(code **)(*piVar2 + 0x7c))(1,0);
        FUN_00809c50(piVar2,0);
      }
    }
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0xc),'\x01');
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar2 + 8))();
    }
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}

// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __fastcall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  piVar1 = FUN_008105b0(*(void **)(param_1 + 0xc),0x61b5e4e,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))(4,1);
    }
  }
  piVar1 = FUN_008105b0(*(void **)(param_1 + 0xc),0x61f3ce5,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))(4,1);
    }
  }
  piVar1 = FUN_008105b0(*(void **)(param_1 + 0xc),0x61b2daa,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_008099a0(piVar1,*(undefined4 *)(param_1 + 0x1c),'\0');
  }
  return;
}

// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
undefined4 __thiscall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_008105b0(*(void **)((int)this + 0xc),param_1,'\x01');
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))();
      if ((uVar2 & 4) != 0) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffff00;
}

// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __fastcall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(void *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)((int)param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0xc),0x61b5e4d,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))();
      if ((uVar2 & 4) != 0) {
        *(undefined4 *)((int)param_1 + 0x14) = 0;
        goto LAB_005fe835;
      }
    }
  }
  piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0xc),0x61b5e4e,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))();
      if ((uVar2 & 4) != 0) {
        *(undefined4 *)((int)param_1 + 0x14) = 1;
        goto LAB_005fe835;
      }
    }
  }
  uVar3 = SP::cSeaTradeRoutesGfx::AddTradeRibbon(param_1,0x61b5e4f);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)param_1 + 0x14) = 2;
  }
LAB_005fe835:
  piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0xc),0x61f3ce5,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))();
      if ((uVar2 & 4) != 0) {
        *(undefined4 *)((int)param_1 + 0x18) = 0;
        SP::cSeaTradeRoutesGfx::AddTradeRibbon((int)param_1);
        return;
      }
    }
  }
  piVar1 = FUN_008105b0(*(void **)((int)param_1 + 0xc),0x61f3ce6,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))();
      if ((uVar2 & 4) != 0) {
        *(undefined4 *)((int)param_1 + 0x18) = 2;
        SP::cSeaTradeRoutesGfx::AddTradeRibbon((int)param_1);
        return;
      }
    }
  }
  uVar3 = SP::cSeaTradeRoutesGfx::AddTradeRibbon(param_1,0x61f3ce7);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)param_1 + 0x18) = 1;
  }
  SP::cSeaTradeRoutesGfx::AddTradeRibbon((int)param_1);
  return;
}

// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
undefined4 * __thiscall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::pd_typedmess;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fa224;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))();
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
undefined4 __cdecl __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0xcf428691);
    return uVar1;
  }
  return 0;
}

// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
undefined4 __fastcall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))();
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    in_EAX = eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0xc),'\x01');
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      in_EAX = (**(code **)(*piVar1 + 8))();
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
undefined4 __fastcall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar1 = FUN_008105b0(*(void **)(param_1 + 0xc),0x40cf9b0,'\x01');
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,0);
    (**(code **)(*piVar1 + 0x108))(param_1);
    piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    uVar3 = (**(code **)(*piVar2 + 0x80))(piVar1);
    if ((char)uVar3 != '\0') {
      uVar3 = FUN_00809c50(piVar1,*(undefined4 *)(param_1 + 0x14));
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
undefined4 __fastcall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  int *piVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  piVar1 = FUN_008105b0(*(void **)(param_1 + 0xc),0x40cf9b0,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x104))(param_1);
  }
  piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  if (piVar1 != (int *)0x0) {
    uVar6 = 0x5b598f7;
    this = (void *)thunk_SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
    piVar3 = (int *)eastl::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator(this,uVar6);
    iVar4 = (**(code **)(*piVar1 + 0x10))();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 0xd8))(piVar1);
    }
    (**(code **)(*piVar1 + 0x7c))(1,1);
    piVar3 = (int *)(**(code **)(*piVar2 + 4))(piVar1,0x300,0);
    SP::cRelationshipManager::CalculateRelationshipCityProximity(piVar3);
    piVar3 = (int *)(**(code **)(*piVar2 + 4))();
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x38))();
    FUN_00806d10(piVar1,pfVar5);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x80))(piVar1);
    if ((char)piVar2 == '\0') {
      piVar2 = (int *)FUN_008099a0(piVar1,*(undefined4 *)(param_1 + 0x30),'\0');
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
undefined4 __fastcall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x8ac);
  }
  return 0xffffffff;
}

// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cSeaTradeRoutesGfx::AddTradeRibbon - see headers/SP/cSeaTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cSeaTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __thiscall __thiscall SP::cSeaTradeRoutesGfx::AddTradeRibbon(void *this,int param_1)

{
  if (*(void **)((int)this + 0x10) != (void *)0x0) {
    FUN_0081bef0(*(void **)((int)this + 0x10),0,param_1);
  }
  return;
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
undefined4 * __fastcall __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(undefined4 *param_1)

{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::pd_typedmess;
  param_1[1] = &PTR_LAB_013fa2a8;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_006b5060(param_1 + 7);
  param_1[0xc] = 0;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &DAT_01667bae;
  return param_1;
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __fastcall __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_EA::Audio::Eapd::pd_typedmess;
  param_1[1] = &PTR_LAB_013fa2a8;
  iVar1 = param_1[0xd];
  if ((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(param_1 + 7);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
undefined4 * __thiscall __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(void *this,byte param_1)

{
  SP::cLandTradeRoutesGfx::AddTradeRibbon(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __fastcall __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    FUN_0081cce0(*(undefined4 **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x18) = 0;
    piVar1 = FUN_008105b0(*(void **)(param_1 + 0xc),0x6163290,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))(2,0);
    }
  }
  piVar1 = FUN_008105b0(*(void **)(param_1 + 0xc),0x6163256,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0xcf428691);
    if (piVar1 != (int *)0x0) {
      if ((_DAT_015f2924 & 1) == 0) {
        _DAT_015f2924 = _DAT_015f2924 | 1;
        DAT_015f2914 = &_Src_01667bac;
        _DAT_015f2918 = &_Src_01667bac;
        DAT_015f291c = &DAT_01667bae;
        _atexit((_func_4879 *)&LAB_013bd940);
      }
      (**(code **)(*piVar1 + 0x60))(DAT_015f2914,0);
    }
  }
  return;
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __fastcall __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  FUN_0041e050((undefined4 *)(param_1 + 0x34),&DAT_013f5b90);
  return;
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
float10 __fastcall __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(uint *param_1)

{
  longlong lVar1;
  
  lVar1 = SP::cSPUISpace::UpdateStarRollover(param_1);
  return (float10)lVar1 * (float10)(float)param_1[5];
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
undefined4 __fastcall __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  uVar1 = (uint)(*(uint *)(param_1 + 0x18) < local_8.s.LowPart);
  uVar2 = *(int *)(param_1 + 0x1c) - local_8._4_4_;
  bVar3 = (int)(uVar2 - uVar1) < 0;
  if ((uVar2 == uVar1 || bVar3) && (bVar3)) {
    return 1;
  }
  return 0;
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __fastcall __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  undefined8 uVar1;
  LARGE_INTEGER local_8;
  
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (*(int *)(param_1 + 0x90) == 1) {
    uVar1 = rdtsc();
    local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
    *(int *)(param_1 + 0x80) = (int)uVar1;
  }
  else {
    QueryPerformanceCounter(&local_8);
    *(DWORD *)(param_1 + 0x80) = local_8.s.LowPart;
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x84) = local_8.s.HighPart;
  *(undefined1 *)(param_1 + 0x98) = 0;
  return;
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __fastcall __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00572020();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)(param_1 + 8),'\x01');
  return;
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __fastcall __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))(0x4ea96cb,*(undefined1 *)(param_1 + 0x24));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))(0x5b5bb5e,*(undefined1 *)(param_1 + 0x25));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))(0x636ec26,*(undefined1 *)(param_1 + 0x26));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))(0x473b8cb,*(undefined1 *)(param_1 + 0x28));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))(0x473b8cc,*(undefined1 *)(param_1 + 0x27));
  return;
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __fastcall __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x24;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x2c))(iVar2,0x44db12e,0xffffd8f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x24;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x2c))(iVar2,0x5b96086,0xffffd8f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x24;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x2c))(iVar2,0x5c5594a,0xffffd8f1);
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)(param_1 + 8),'\x01');
  return;
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __fastcall __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))(0x5664a8b,*(undefined1 *)(param_1 + 0x48));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))(0x5de7b4a,*(undefined1 *)(param_1 + 0x49));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))(0x626f940,*(undefined1 *)(param_1 + 0x4a));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))(0x626f958,*(undefined1 *)(param_1 + 0x4b));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))(0x626f9c0,*(undefined1 *)(param_1 + 0x4c));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))(0x685a785,*(undefined1 *)(param_1 + 0x4d));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))(0x685a821,*(undefined1 *)(param_1 + 0x4e));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))(0x685a63c,*(undefined1 *)(param_1 + 0x4f));
  return;
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
void __fastcall __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))(*(undefined4 *)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x24));
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(0x679c40d,0,0);
  return;
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
undefined4 __cdecl __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x2ef0c885);
    return uVar1;
  }
  return 0;
}

// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
// [PDB] SP::cLandTradeRoutesGfx::AddTradeRibbon - see headers/SP/cLandTradeRoutesGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cLandTradeRoutesGfx *; const eastl::vector<cSPVector3,eastl::sp_vector_allocator> *, unsigned int)
undefined4 __cdecl __thiscall SP::cLandTradeRoutesGfx::AddTradeRibbon(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0xf00a8a0);
    return uVar1;
  }
  return 0;
}

// [PDB] SP::cPlanetRibbonGfx::RebuildGeometry - see headers/SP/cPlanetRibbonGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRibbonGfx *; const eastl::fixed_hash_map<SP::cCubeMapIndex,SP::cPlanetModel::cBoundaryPointInfo,2048,512,1,SP::cPlanetModel::cCubeCornerHash,SP::cPlanetModel::cCubeMapIndexEqual,0> *)
// [PDB] SP::cPlanetRibbonGfx::RebuildGeometry - see headers/SP/cPlanetRibbonGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRibbonGfx *; const eastl::fixed_hash_map<SP::cCubeMapIndex,SP::cPlanetModel::cBoundaryPointInfo,2048,512,1,SP::cPlanetModel::cCubeCornerHash,SP::cPlanetModel::cCubeMapIndexEqual,0> *)
void __fastcall __thiscall SP::cPlanetRibbonGfx::RebuildGeometry(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  void *this;
  undefined4 *puVar5;
  
  piVar3 = FUN_008105b0(*(void **)(param_1 + 0x14),0x43c8b98,'\x01');
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    FUN_00809910(piVar3);
  }
  (**(code **)(*piVar3 + 0x104))(param_1);
  piVar4 = FUN_008105b0(*(void **)(param_1 + 0x14),-0x5212ae2b,'\x01');
  (**(code **)(*piVar4 + 0x104))(param_1);
  piVar4 = FUN_008105b0(*(void **)(param_1 + 0x14),-0x7422c614,'\x01');
  (**(code **)(*piVar4 + 0x104))(param_1);
  piVar4 = FUN_008105b0(*(void **)(param_1 + 0x14),0x3af239c4,'\x01');
  (**(code **)(*piVar4 + 0x104))(param_1);
  piVar4 = FUN_008105b0(*(void **)(param_1 + 0x14),0x9a0474a,'\x01');
  (**(code **)(*piVar4 + 0x104))(param_1);
  piVar4 = (int *)FUN_0067ddd0();
  if (piVar4 != (int *)0x0) {
    piVar1 = *(int **)(param_1 + 0x220);
    puVar5 = (undefined4 *)(param_1 + 0x220);
    if (piVar1 != (int *)0x0) {
      *puVar5 = 0;
      (**(code **)(*piVar1 + 4))();
    }
    cVar2 = (**(code **)(*piVar4 + 0x2c))(0x4c4ba0a9,0,puVar5);
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*puVar5 + 8))(0);
    }
  }
  this = (void *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
  FUN_008106a0(this,0);
  FUN_00810660(this,0x5b598f7,1);
  FUN_00810660(this,0x5b598f6,1);
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar4 + 0x14))(0x6203fdc,0,0);
  FUN_008099a0(piVar3,0,'\x01');
  return;
}

// [PDB] SP::cPlanetRibbonGfx::RebuildGeometry - see headers/SP/cPlanetRibbonGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRibbonGfx *; const eastl::fixed_hash_map<SP::cCubeMapIndex,SP::cPlanetModel::cBoundaryPointInfo,2048,512,1,SP::cPlanetModel::cCubeCornerHash,SP::cPlanetModel::cCubeMapIndexEqual,0> *)
// [PDB] SP::cPlanetRibbonGfx::RebuildGeometry - see headers/SP/cPlanetRibbonGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRibbonGfx *; const eastl::fixed_hash_map<SP::cCubeMapIndex,SP::cPlanetModel::cBoundaryPointInfo,2048,512,1,SP::cPlanetModel::cCubeCornerHash,SP::cPlanetModel::cCubeMapIndexEqual,0> *)
void __fastcall __thiscall SP::cPlanetRibbonGfx::RebuildGeometry(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = *(int **)(param_1 + 0x4c);
  piVar6 = (int *)(param_1 + 0x4c);
  if (piVar5 != (int *)0x0) {
    *piVar6 = 0;
    (**(code **)(*piVar5 + 4))();
  }
  piVar2 = FUN_00807600((ushort *)L"ScrollFrameVerticalGeneric",piVar6,0);
  piVar5 = *(int **)(param_1 + 0x48);
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)(param_1 + 0x48) = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  piVar2 = FUN_008105b0((void *)(param_1 + 8),0x6036e80,'\x01');
  piVar3 = FUN_008105b0((void *)(param_1 + 8),0x6036e78,'\x01');
  piVar5 = *(int **)(param_1 + 0x44);
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)();
    }
    *(int **)(param_1 + 0x44) = piVar3;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  (**(code **)(**(int **)(param_1 + 0x44) + 0x7c))(0x10,1);
  if ((((*(int *)(param_1 + 0x48) != 0) && (*piVar6 != 0)) && (piVar2 != (int *)0x0)) &&
     (*(int *)(param_1 + 0x44) != 0)) {
    (**(code **)(*piVar2 + 0xd8))(*(int *)(param_1 + 0x48));
    (**(code **)(*piVar2 + 0xe8))(*(undefined4 *)(param_1 + 0x48));
    iVar1 = **(int **)(param_1 + 0x48);
    uVar4 = (**(code **)(**(int **)(param_1 + 0x44) + 0x38))();
    (**(code **)(iVar1 + 0x6c))(uVar4);
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x44) + 0x10))();
    (**(code **)(*piVar5 + 0xdc))(*(undefined4 *)(param_1 + 0x44));
    (**(code **)(*(int *)*piVar6 + 0xd8))(*(undefined4 *)(param_1 + 0x44));
    (**(code **)(**(int **)(param_1 + 0x44) + 100))(0,0);
    (**(code **)(*(int *)*piVar6 + 0x104))(*(undefined4 *)(param_1 + 4));
    piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x48) + 0xf0))(0x4ab5e70,0);
    if (piVar6 != (int *)0x0) {
      piVar6 = (int *)SP::cLandTradeRoutesGfx::AddTradeRibbon(piVar6);
      FUN_00b5f950((undefined4 *)(param_1 + 0x50),piVar6);
      (**(code **)(**(int **)(param_1 + 0x50) + 0x1c))(1,1);
    }
  }
  return;
}

// [PDB] SP::cPlanetRibbonGfx::RebuildGeometry - see headers/SP/cPlanetRibbonGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRibbonGfx *; const eastl::fixed_hash_map<SP::cCubeMapIndex,SP::cPlanetModel::cBoundaryPointInfo,2048,512,1,SP::cPlanetModel::cCubeCornerHash,SP::cPlanetModel::cCubeMapIndexEqual,0> *)
// [PDB] SP::cPlanetRibbonGfx::RebuildGeometry - see headers/SP/cPlanetRibbonGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRibbonGfx *; const eastl::fixed_hash_map<SP::cCubeMapIndex,SP::cPlanetModel::cBoundaryPointInfo,2048,512,1,SP::cPlanetModel::cCubeCornerHash,SP::cPlanetModel::cCubeMapIndexEqual,0> *)
undefined4 * __fastcall __thiscall SP::cPlanetRibbonGfx::RebuildGeometry(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_013fa364;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 2);
  *param_1 = &PTR_LAB_013fa400;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  FUN_0093a560(param_1 + 0x18,4,'\0');
  FUN_0093a560(param_1 + 0x20,5,'\0');
  return param_1;
}

// [PDB] SP::cPlanetRibbonGfx::RebuildGeometry - see headers/SP/cPlanetRibbonGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRibbonGfx *; const eastl::fixed_hash_map<SP::cCubeMapIndex,SP::cPlanetModel::cBoundaryPointInfo,2048,512,1,SP::cPlanetModel::cCubeCornerHash,SP::cPlanetModel::cCubeMapIndexEqual,0> *)
// [PDB] SP::cPlanetRibbonGfx::RebuildGeometry - see headers/SP/cPlanetRibbonGfx.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetRibbonGfx *; const eastl::fixed_hash_map<SP::cCubeMapIndex,SP::cPlanetModel::cBoundaryPointInfo,2048,512,1,SP::cPlanetModel::cCubeCornerHash,SP::cPlanetModel::cCubeMapIndexEqual,0> *)
void __fastcall __thiscall SP::cPlanetRibbonGfx::RebuildGeometry(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_LAB_013fa400;
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  piVar1 = (int *)param_1[10];
  for (piVar3 = (int *)param_1[9]; piVar3 < piVar1; piVar3 = piVar3 + 0x16) {
    FUN_005fe4b0(piVar3);
  }
  iVar2 = param_1[9];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *param_1 = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 2);
  return;
}

// [PDB] SP::cPlanetModel::BuildPoliticalBoundaries - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildPoliticalBoundaries - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
undefined4 * __thiscall __thiscall SP::cPlanetModel::BuildPoliticalBoundaries(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_LAB_013fa3ec;
  iVar1 = *(int *)((int)this + 0x40);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if (*(int *)((int)this + 0x24) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 0x24));
  }
  *(undefined ***)this = &PTR_LAB_013fa364;
  FUN_00811fe0((undefined4 *)((int)this + 8));
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cPlanetModel::BuildPoliticalBoundaries - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildPoliticalBoundaries - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
undefined4 * __thiscall __thiscall SP::cPlanetModel::BuildPoliticalBoundaries(void *this,byte param_1)

{
  SP::cPlanetRibbonGfx::RebuildGeometry(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cPlanetModel::BuildPoliticalBoundaries - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildPoliticalBoundaries - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
undefined4 * __thiscall __thiscall SP::cPlanetModel::BuildPoliticalBoundaries(void *this,byte param_1)

{
  SP::cPlanetModel::BuildPoliticalBoundaries(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cPlanetModel::BuildPoliticalBoundaries - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildPoliticalBoundaries - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
int * __thiscall __thiscall SP::cPlanetModel::BuildPoliticalBoundaries(void *this,int *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar3;
  
  puVar2 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)();
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  puVar2 = (undefined4 *)((int)this + 0xc);
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  _Src = (void *)param_1[3];
  iVar3 = param_1[4] - (int)_Src >> 1;
  FUN_00429760(puVar2,iVar3 + 1);
  _Dst = (void *)*puVar2;
  _Size = iVar3 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *puVar1 = 0;
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  *(int *)((int)this + 0x28) = param_1[10];
  *(int *)((int)this + 0x2c) = param_1[0xb];
  *(int *)((int)this + 0x30) = param_1[0xc];
  *(int *)((int)this + 0x34) = param_1[0xd];
  *(int *)((int)this + 0x38) = param_1[0xe];
  FUN_006b56f0((void *)((int)this + 0x3c),param_1 + 0xf);
  *(int *)((int)this + 0x50) = param_1[0x14];
  *(int *)((int)this + 0x54) = param_1[0x15];
  return this;
}

// [PDB] SP::cPlanetModel::BuildPoliticalMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::BuildPoliticalMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
void __thiscall __thiscall SP::cPlanetModel::BuildPoliticalMap(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = *(int **)((int)this + 0x210);
  for (piVar4 = *(int **)((int)this + 0x20c); (piVar4 != piVar1 && ((int *)*piVar4 != param_1));
      piVar4 = piVar4 + 1) {
  }
  piVar2 = piVar4 + 1;
  if (piVar2 < piVar1) {
    memcpy(piVar4,piVar2,(int)piVar1 - (int)piVar2);
  }
  *(int *)((int)this + 0x210) = *(int *)((int)this + 0x210) + -4;
  if (((*(void **)((int)this + 0x14) != (void *)0x0) &&
      (piVar1 = FUN_008105b0(*(void **)((int)this + 0x14),0x46967c0,'\x01'), piVar1 != (int *)0x0))
     && (param_1 != (int *)0x0)) {
    piVar4 = param_1 + 2;
    piVar2 = FUN_008105b0(piVar4,param_1[8],'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = FUN_008105b0(piVar4,param_1[8],'\x01');
      iVar3 = (**(code **)(*piVar2 + 0x10))();
      if (iVar3 != 0) {
        piVar4 = FUN_008105b0(piVar4,param_1[8],'\x01');
        (**(code **)(*piVar1 + 0xdc))(piVar4);
      }
    }
    (**(code **)(*param_1 + 4))();
  }
  return;
}

// [PDB] SP::cPlanetModel::RefreshPoliticalMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
// [PDB] SP::cPlanetModel::RefreshPoliticalMap - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; void)
uint __thiscall __thiscall SP::cPlanetModel::RefreshPoliticalMap(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_ESI;
  int unaff_EDI;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined2 *puStack_8;
  
  uVar2 = param_2[2];
  if (uVar2 == 0x287259f6) {
    uVar2 = (**(code **)(*(int *)*param_2 + 0x1c))();
    if (uVar2 == 0x5b1cc48) {
      if ((int *)*param_2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*(int *)*param_2 + 0xc))(0x8ed27e7a);
        uVar2 = 0;
        if (piVar3 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar3 + 0x20))();
          piVar3 = (int *)FUN_0067dd30();
          uVar2 = (**(code **)(*piVar3 + 0x2c))(0x5de7b4a,(uVar2 >> 2 & 1) != 0);
        }
      }
    }
    else {
      if (uVar2 == 0x43b6178) {
        iVar4 = eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
        uVar5 = 0;
        if (iVar4 != 0) {
          piVar3 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
          uVar5 = (**(code **)(*piVar3 + 0x44))();
        }
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (uVar2 == 0x56648f8) {
        piVar3 = FUN_008105b0((void *)((int)this + 8),0x56648f8,'\x01');
        uVar5 = 0;
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(0x8ed27e7a);
          uVar5 = 0;
          if (piVar3 != (int *)0x0) {
            uVar2 = (**(code **)(*piVar3 + 0x20))();
            piVar3 = (int *)FUN_0067dd30();
            uVar5 = (**(code **)(*piVar3 + 0x2c))(0x5664a8b,(byte)(uVar2 >> 2) & 1);
          }
        }
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (((uVar2 == 0x626f940) || (uVar2 == 0x626f9c0)) || (uVar2 == 0x685a785)) {
        piVar3 = FUN_008105b0((void *)((int)this + 8),uVar2,'\x01');
        uVar5 = 0;
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(0x8ed27e7a);
          uVar5 = 0;
          if (piVar3 != (int *)0x0) {
            uVar6 = (**(code **)(*piVar3 + 0x20))();
            piVar3 = (int *)FUN_0067dd30();
            uVar5 = (**(code **)(*piVar3 + 0x2c))(uVar2,(byte)(uVar6 >> 2) & 1);
          }
        }
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  else if (uVar2 == 0xaf0b6441) {
    iVar4 = (**(code **)(*(int *)*param_2 + 0x20))();
    if (((iVar4 != 0x626f958) && (iVar4 != 0x685a63c)) && (iVar4 != 0x685a821)) {
      return 0;
    }
    iVar1 = param_2[5];
    puStack_10 = &_Src_01667bac;
    puStack_c = &_Src_01667bac;
    puStack_8 = &DAT_01667bae;
    FUN_0041e050(&puStack_10,&DAT_013fa490);
    piVar3 = FUN_008105b0((void *)((int)this + 8),*(int *)((int)this + 0x20),'\x01');
    iVar7 = iVar4 + 1;
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))(iVar7,1);
    (**(code **)(*piVar3 + 0x80))(unaff_ESI);
    piVar3 = (int *)FUN_0067dd30();
    (**(code **)(*piVar3 + 0x2c))(iVar4,iVar1);
    if ((2 < (int)(unaff_EDI - iVar7 & 0xfffffffeU)) && (iVar7 != 0)) {
      iVar7 = SP::cMeshSimplifier::Simplify(iVar7);
    }
    return CONCAT31((int3)((uint)iVar7 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// [PDB] SP::cPlanetModel::HandleSimulationUpdate - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; unsigned int, bool8, SP::cViewer *)
// [PDB] SP::cPlanetModel::HandleSimulationUpdate - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; unsigned int, bool8, SP::cViewer *)
undefined4 __thiscall __thiscall SP::cPlanetModel::HandleSimulationUpdate(void *this,undefined4 param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined *puVar11;
  char cVar12;
  float afStack_24 [4];
  int aiStack_14 [5];
  
  bVar1 = false;
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar2);
  }
  piVar9 = *(int **)((int)this + 0x14);
  if (piVar3 != piVar9) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(int **)((int)this + 0x14) = piVar3;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 8))();
    }
  }
  uVar4 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x14),L"GameSettings",0x40464100,'\x01',0x5b598f7);
  piVar3 = *(int **)((int)this + 0x14);
  if ((char)uVar4 != '\0') {
    piVar3 = FUN_008105b0(piVar3,0x43c8b98,'\x01');
    uVar4 = 0x5b598f7;
    pvVar5 = (void *)thunk_SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
    iVar6 = eastl::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator(pvVar5,uVar4);
    afStack_24[0] = 0.0;
    afStack_24[2] = 0.0;
    afStack_24[1] = 1.0;
    afStack_24[3] = (float)DAT_0151d728;
    pfVar7 = (float *)SP::GetRelationshipEvents(iVar6);
    if ((((*pfVar7 != 0.0) || (pfVar7[1] != 0.0)) || (pfVar7[2] != 1.0)) || (pfVar7[3] != 0.0)) {
      FUN_00808230(piVar3,afStack_24);
      bVar1 = true;
    }
    puVar2 = (undefined4 *)((int)this + 0x20);
    SP::cPlanetModel::HandleSimulationUpdate(this,puVar2,&DAT_0151d960,0x463f008);
    SP::cPlanetModel::HandleSimulationUpdate(this,(undefined4 *)((int)this + 0xc0),&DAT_0151d96c,0x437a960);
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
      puVar11 = &DAT_0151d978;
    }
    else {
      puVar11 = &DAT_0151d984;
    }
    SP::cPlanetModel::HandleSimulationUpdate(this,(undefined4 *)((int)this + 0x10c),puVar11,0x437a968);
    SP::cPlanetModel::HandleSimulationUpdate(this,(undefined4 *)((int)this + 0x160),&DAT_0151d990,0x437a978);
    SP::cPlanetModel::HandleSimulationUpdate(this,(undefined4 *)((int)this + 0x1b0),&DAT_0151d99c,0x46c1800);
    SP::cPlanetModel::HandleSimulationUpdate(this,(undefined4 *)((int)this + 0x1dc),&DAT_0151d9a8,0x679e383);
    uVar8 = SP::cPlanetRibbonGfx::RebuildGeometry((undefined4 *)((int)this + 0x1dc),param_1);
    if ((char)uVar8 == '\0') {
      piVar9 = FUN_008105b0(*(void **)((int)this + 0x14),0x473ff98,'\x01');
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x7c))(2,0);
        (**(code **)(*piVar9 + 0x7c))(0x10,1);
      }
    }
    SP::cPlanetRibbonGfx::RebuildGeometry((int)puVar2);
    FUN_00600e80(puVar2,*(int *)((int)this + 0xbc));
    if (bVar1) {
      FUN_00807040(piVar3);
    }
    piVar9 = FUN_008105b0(*(void **)((int)this + 0x14),0x473ff78,'\x01');
    if (piVar9 != (int *)0x0) {
      cVar12 = 'z';
      piVar10 = (int *)(**(code **)(*piVar9 + 0xc))();
      (**(code **)(*piVar10 + 0x28))(4,1);
      pvVar5 = *(void **)((int)this + 0x14);
      iVar6 = (**(code **)(*piVar9 + 0x20))(1);
      piVar9 = FUN_008105b0(pvVar5,iVar6,cVar12);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x7c))(2,1);
        (**(code **)(*piVar9 + 0x7c))(1,1);
      }
    }
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
      piVar9 = FUN_008105b0(*(void **)((int)this + 0x14),0x473ff88,'\x01');
      if (piVar9 != (int *)0x0) {
        FUN_006b5060(aiStack_14);
        SP::cCivilization::_cCivilization(aiStack_14,0xad7b2086,0x473ef2e);
        iVar6 = *piVar9;
        uVar8 = SP::cCivilization::_cCivilization((int)aiStack_14);
        (**(code **)(iVar6 + 0x80))(uVar8);
        eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(aiStack_14);
      }
    }
    (**(code **)(*piVar3 + 0x7c))(1,1);
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar3 + 0x24))((int)this + 0x10,0x238de9c);
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    uVar8 = (**(code **)(*piVar3 + 0x24))((int)this + 0x10,0x62752d3);
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x14) = 0;
    uVar4 = (**(code **)(*piVar3 + 8))();
  }
  return uVar4 & 0xffffff00;
}

// [PDB] SP::cPlanetModel::HandleSimulationUpdate - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; unsigned int, bool8, SP::cViewer *)
// [PDB] SP::cPlanetModel::HandleSimulationUpdate - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; unsigned int, bool8, SP::cViewer *)
undefined4 __cdecl __thiscall SP::cPlanetModel::HandleSimulationUpdate(undefined4 param_1)

{
  undefined4 *puVar1;
  int *this;
  uint uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x248,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    this = (int *)0x0;
  }
  else {
    this = SP::cPlanetModel::BuildPoliticalBoundaries(puVar1);
  }
  if (this != (int *)0x0) {
    (**(code **)*this)();
  }
  uVar2 = SP::cPlanetModel::HandleSimulationUpdate(this,param_1);
  if ((char)uVar2 != '\0') {
    uVar3 = SP::cPlanetRibbonGfx::RebuildGeometry((int)this);
    if ((char)uVar3 != '\0') {
      if (this != (int *)0x0) {
        uVar3 = (**(code **)(*this + 4))();
      }
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar2 = SP::cPlanetModel::BuildPoliticalMap(this);
  }
  if (this != (int *)0x0) {
    uVar2 = (**(code **)(*this + 4))();
  }
  return uVar2 & 0xffffff00;
}

// [PDB] SP::cPlanetModel::HandleSimulationUpdate - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; unsigned int, bool8, SP::cViewer *)
// [PDB] SP::cPlanetModel::HandleSimulationUpdate - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; unsigned int, bool8, SP::cViewer *)
void __fastcall __thiscall SP::cPlanetModel::HandleSimulationUpdate(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *unaff_EDI;
  undefined4 uVar3;
  int *local_18 [6];
  
  local_18[0] = (int *)0x0;
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar1 = local_18[0];
  if (local_18[0] != (int *)0x0) {
    local_18[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  uVar3 = 0xe280c622;
  (**(code **)(*piVar2 + 0x2c))(0xe280c622,0,local_18);
  if ((unaff_EDI != (int *)0x0) &&
     (SP::cCity::RunCitizenSimulation(unaff_EDI,(int *)0x9f9c97de,(int)&stack0xffffffe0,&stack0xffffffe4,uVar3),
     unaff_EDI != (int *)0x0)) {
    (**(code **)(*unaff_EDI + 4))();
  }
  return;
}

// [PDB] SP::cPlanetModel::HandleSimulationUpdate - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; unsigned int, bool8, SP::cViewer *)
// [PDB] SP::cPlanetModel::HandleSimulationUpdate - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; unsigned int, bool8, SP::cViewer *)
void __thiscall __thiscall SP::cPlanetModel::HandleSimulationUpdate(void *this,char param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  code *pcVar5;
  uint *unaff_ESI;
  uint *puVar6;
  char unaff_retaddr;
  uint *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = (uint *)0x0;
  local_10 = 0;
  local_c = 0;
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x38))(&local_14);
  puVar6 = (uint *)&DAT_0151d5b4;
  if (DAT_0151d5b4 != 0) {
    do {
      if (unaff_retaddr == '\0') {
        puVar4 = *(uint **)((int)this + 0x28);
        puVar2 = ATL::CImage::CreateFromGdiplusBitmap(*(uint **)((int)this + 0x24),(int)puVar4,puVar6);
        if (((puVar2 == puVar4) || (*puVar6 < *puVar2)) || (puVar2 == puVar2 + 2)) {
          puVar2 = puVar4;
        }
        if (!(puVar2[1] == 0xffffffff)) {
      }
      else {
        }
        if ((param_1 == '\0') && (unaff_ESI != local_14)) {
          puVar4 = unaff_ESI;
          do {
            if (*puVar4 == *puVar6) {
              if (puVar4 != local_14) {
                piVar1 = (int *)FUN_0067dd30();
                pcVar5 = *(code **)(*piVar1 + 0x30);
                goto LAB_006038c8;
              }
              break;
            }
            puVar4 = puVar4 + 1;
          } while (puVar4 != local_14);
        }
        piVar1 = (int *)FUN_0067dd30();
        pcVar5 = *(code **)(*piVar1 + 0x34);
LAB_006038c8:
        uVar3 = (*pcVar5)(*puVar6);
        puVar4 = FUN_00564a10((undefined4 *)((int)this + 0x24),puVar6);
        *puVar4 = uVar3;
      }
      puVar6 = puVar6 + 1;
    } while (*puVar6 != 0);
  }
  if ((unaff_ESI != (uint *)0x0) && (unaff_ESI[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)unaff_ESI);
  }
  return;
}

// [PDB] SP::cPlanetModel::HandleSimulationUpdate - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; unsigned int, bool8, SP::cViewer *)
// [PDB] SP::cPlanetModel::HandleSimulationUpdate - see headers/SP/cPlanetModel.h
// [PDB] authentic signature: thiscall void (this: SP::cPlanetModel *; unsigned int, bool8, SP::cViewer *)
void __thiscall __thiscall SP::cPlanetModel::HandleSimulationUpdate(void *this,uint param_1)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_EDI;
  void *pvStack_4;
  
  pvStack_4 = this;
  puVar2 = FUN_00564a10((void *)((int)this + 0x24),&param_1);
  uVar1 = *puVar2;
  piVar3 = FUN_008105b0((void *)((int)this + 8),*(int *)((int)this + 0x20),'\x01');
  piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))();
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)();
    (**(code **)(*piVar3 + 0xcc))(&pvStack_4);
    piVar4 = (int *)(**(code **)(*piVar3 + 0xd0))(&stack0xfffffff0);
    if (unaff_EDI != (int *)*piVar4) {
      do {
        uVar5 = (**(code **)(unaff_EDI[-1] + 0x20))();
        if ((uVar5 == uVar1) && (unaff_EDI + -1 != (int *)0x0)) {
          piVar4 = (int *)(**(code **)(unaff_EDI[-1] + 0xc))(0x8ed27e7a);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x28))(4,1);
          }
        }
        unaff_EDI = (int *)*unaff_EDI;
        piVar4 = (int *)(**(code **)(*piVar3 + 0xd0))(&stack0xffffffec);
      } while (unaff_EDI != (int *)*piVar4);
    }
    (**(code **)(*piVar3 + 4))();
  }
  return;
}

