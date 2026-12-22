// [PDB] SP::cCreaturePersonalityData::AsInterface - see headers/SP/cCreaturePersonalityData.h
// [PDB] authentic signature: thiscall void * (this: SP::cCreaturePersonalityData *; EA::COM::InterfaceId)
// [PDB] SP::cCreaturePersonalityData::AsInterface - see headers/SP/cCreaturePersonalityData.h
// [PDB] authentic signature: thiscall void * (this: SP::cCreaturePersonalityData *; EA::COM::InterfaceId)
int __thiscall __thiscall SP::cCreaturePersonalityData::AsInterface(void *this,int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  int *piVar3;
  void *this_00;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined **ppuVar7;
  float fVar8;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined **local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  void *local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74 [4];
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int local_50;
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211868;
  local_c = ExceptionList;
  if ((*(byte *)(*(int *)((int)this + 0xf0) + 8) & 8) == 0) {
    return 0;
  }
  ExceptionList = &local_c;
  iVar1 = FUN_0073d160((int)this);
  if (iVar1 == 0) {
    ExceptionList = local_c;
    return 0;
  }
  this_00 = *(void **)(iVar1 + 0x18);
  iVar1 = 0;
  local_b0 = this_00;
  local_90 = FUN_011e23a0((int)this_00);
  local_d8 = (undefined **)0x0;
  if (0 < local_90) {
    do {
      ppuVar7 = local_d8;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_50 = 0;
      local_4c = (int *)0x0;
      local_48 = 0;
      _eh_vector_constructor_iterator_(&local_38,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
      local_38 = 0;
      local_34 = 1;
      local_4 = 0;
      FUN_011e28e0(this_00,ppuVar7,&local_50);
      if (local_50 == 0xff0000) {
        iVar4 = 0;
        if (0 < iVar1) {
          piVar3 = (int *)(param_1 + 0x3c);
          do {
            if (*piVar3 == *local_4c) {
              if (iVar4 < iVar1) goto LAB_0073d654;
              break;
            }
            iVar4 = iVar4 + 1;
            piVar3 = piVar3 + 0x17;
          } while (iVar4 < iVar1);
        }
        if (iVar1 < param_2) {
          puVar5 = (undefined4 *)(iVar4 * 0x5c + param_1);
          puVar5[0xf] = *local_4c;
          *puVar5 = 0;
          local_8c = (float)*(double *)(local_4c + 2);
          local_88 = (float)*(double *)(local_4c + 4);
          local_84 = (float)*(double *)(local_4c + 6);
          puVar5[0x10] = local_8c;
          puVar5[0x11] = local_88;
          puVar5[0x12] = local_84;
          local_d4 = (float)*(double *)(local_4c + 8);
          local_d0 = (float)*(double *)(local_4c + 10);
          local_cc = (float)*(double *)(local_4c + 0xc);
          puVar5[0x13] = local_d4;
          puVar5[0x14] = local_d0;
          puVar5[0x15] = local_cc;
          puVar5[0x16] = local_4c[0xe];
          local_9c = puVar5[0x10];
          local_e4 = (float)puVar5[0x14] - (float)puVar5[0x11];
          local_e0 = (float)puVar5[0x15] - (float)puVar5[0x12];
          local_98 = puVar5[0x11];
          local_94 = puVar5[0x12];
          local_e8 = (float)puVar5[0x13] - (float)puVar5[0x10];
          if (local_e8 * local_e8 + local_e4 * local_e4 + local_e0 * local_e0 < 0.001) {
            local_80 = 0x3f800000;
            local_7c = 0;
            local_78 = 0;
            local_e4 = 0.0;
            local_e0 = 0.0;
            local_e8 = 1.0;
          }
          local_dc = SQRT(local_e0 * local_e0 + local_e8 * local_e8 + local_e4 * local_e4);
          fVar8 = 1.0 / local_dc;
          local_e8 = fVar8 * local_e8;
          local_e4 = local_e4 * fVar8;
          local_e0 = local_e0 * fVar8;
          local_c8 = local_e8;
          local_c4 = local_e4;
          local_c0 = local_e0;
          pfVar2 = (float *)FUN_006985b0(local_18,&local_e8);
          local_bc = *pfVar2;
          local_b4 = pfVar2[2];
          local_a0 = local_bc * local_bc + pfVar2[1] * pfVar2[1] + local_b4 * local_b4;
          local_dc = SQRT(local_a0);
          local_74[0] = local_e8;
          local_74[1] = local_e4;
          fVar8 = 1.0 / local_dc;
          local_bc = local_bc * fVar8;
          local_b8 = pfVar2[1] * fVar8;
          local_b4 = local_b4 * fVar8;
          local_ac = local_e4 * local_b4 - local_e0 * local_b8;
          local_a8 = local_e0 * local_bc - local_b4 * local_e8;
          local_a4 = local_b8 * local_e8 - local_e4 * local_bc;
          local_74[2] = local_e0;
          local_74[3] = local_bc;
          *(ushort *)(puVar5 + 1) = *(ushort *)(puVar5 + 1) | 4;
          *(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + 1;
          local_64 = local_b8;
          local_60 = local_b4;
          local_5c = local_ac;
          puVar5[2] = local_9c;
          local_58 = local_a8;
          local_54 = local_a4;
          puVar5[3] = local_98;
          puVar5[4] = local_94;
          *(ushort *)(puVar5 + 1) = *(ushort *)(puVar5 + 1) | 2;
          *(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + 1;
          pfVar2 = local_74;
          pfVar6 = (float *)(puVar5 + 6);
          /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
          iVar1 = iVar1 + 1;
          ppuVar7 = local_d8;
        }
      }
LAB_0073d654:
      local_4 = 0xffffffff;
      _eh_vector_destructor_iterator_(&local_38,8,4,anonymous_namespace_::ParsePaintUnsigned);
      local_d8 = (undefined **)((int)ppuVar7 + 1);
      this_00 = local_b0;
    } while ((int)local_d8 < local_90);
  }
  ExceptionList = local_c;
  return iVar1;
}

// [PDB] SP::cHerd::GetProfileToSpawn - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall const SP::cSpeciesProfile * (this: SP::cHerd *; void)
// [PDB] SP::cHerd::GetProfileToSpawn - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall const SP::cSpeciesProfile * (this: SP::cHerd *; void)
void __thiscall SP::cHerd::GetProfileToSpawn(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 0xc4) {
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)(1);
    }
  }
  return;
}

// [PDB] SP::cEgg::Update - see headers/SP/cEgg.h
// [PDB] authentic signature: thiscall void (this: SP::cEgg *; int)
// [PDB] SP::cEgg::Update - see headers/SP/cEgg.h
// [PDB] authentic signature: thiscall void (this: SP::cEgg *; int)
undefined4 __thiscall __thiscall SP::cEgg::Update(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float local_70 [17];
  undefined4 local_2c;
  undefined4 local_20;
  
  puVar2 = (undefined4 *)0x0;
  local_20 = 0;
  local_2c = param_2;
  FUN_0073eca0(this,(byte *)((int)this + 0x70),local_70);
  FUN_0073bb40(*(void **)((int)this + 0xf0),(int)local_70);
  if (((*(byte *)((int)this + 200) & 4) == 0) &&
     (iVar1 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2, 0 < iVar1)) {
    do {
      FUN_0073ede0(this,*(void **)(*(int *)((int)this + 8) + (int)puVar2 * 4),puVar2,param_1,
                   (int)local_70);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    } while ((int)puVar2 < iVar1);
  }
  if (*(int **)((int)this + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xec) + 0xc))(this,local_70,param_1);
  }
  return local_20;
}

// [PDB] SP::cEgg::Update - see headers/SP/cEgg.h
// [PDB] authentic signature: thiscall void (this: SP::cEgg *; int)
// [PDB] SP::cEgg::Update - see headers/SP/cEgg.h
// [PDB] authentic signature: thiscall void (this: SP::cEgg *; int)
void __fastcall __thiscall SP::cEgg::Update(uint *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  SP::cHerd::GetProfileToSpawn(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cEgg::Update - see headers/SP/cEgg.h
// [PDB] authentic signature: thiscall void (this: SP::cEgg *; int)
// [PDB] SP::cEgg::Update - see headers/SP/cEgg.h
// [PDB] authentic signature: thiscall void (this: SP::cEgg *; int)
void __cdecl __thiscall SP::cEgg::Update(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar3 = param_1 + 0xc;
    puVar1 = param_3 + 0xc;
    puVar4 = param_1;
    puVar5 = param_3;
    for (iVar2 = 0xc; param_1 = puVar3, param_3 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}

// [PDB] SP::cEgg::Update - see headers/SP/cEgg.h
// [PDB] authentic signature: thiscall void (this: SP::cEgg *; int)
// [PDB] SP::cEgg::Update - see headers/SP/cEgg.h
// [PDB] authentic signature: thiscall void (this: SP::cEgg *; int)
void __cdecl __thiscall SP::cEgg::Update(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != param_1; param_2 = param_2 + -8) {
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -2;
  }
  return;
}

// [PDB] SP::cEgg::Update - see headers/SP/cEgg.h
// [PDB] authentic signature: thiscall void (this: SP::cEgg *; int)
// [PDB] SP::cEgg::Update - see headers/SP/cEgg.h
// [PDB] authentic signature: thiscall void (this: SP::cEgg *; int)
bool __fastcall __thiscall SP::cEgg::Update(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_012118b8;
  pvStack_c = ExceptionList;
  bVar3 = false;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0073eb90(*(void **)(param_1 + 0xc),&local_38);
  local_24 = (undefined4 *)0x0;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0;
  local_14 = 0xffffffff;
  local_10 = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar4 = FUN_00732220(&local_24,(int *)&local_38,*(int *)(param_1 + 0x10));
  if (((char)uVar4 != '\0') && (local_18 == 3)) {
    uVar6 = 0;
    bVar3 = true;
    puVar7 = (undefined4 *)(param_1 + 0x14);
    do {
      if ((bVar3) && (uVar5 = FUN_0073c290(&local_24,puVar7,3,uVar6,1,-1), (char)uVar5 != '\0')) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 3;
    } while ((int)uVar6 < 3);
  }
  local_4 = local_4 & 0xffffff00;
  if (local_24 != (undefined4 *)0x0) {
    piVar1 = local_24 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (local_24 != (undefined4 *)0x0) {
        (**(code **)*local_24)(1);
      }
    }
  }
  local_4 = 2;
  FUN_004243e0(local_38,local_34);
  if ((local_38 != (int *)0x0) && (local_38[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)local_38);
  }
  ExceptionList = pvStack_c;
  return bVar3;
}

// [PDB] SP::cHerd::FindWateringHole - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; void)
// [PDB] SP::cHerd::FindWateringHole - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; void)
void __thiscall __thiscall SP::cHerd::FindWateringHole(void *this,undefined4 *param_1)

{
  void *this_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  void *this_01;
  int *piVar4;
  undefined **ppuVar5;
  int local_44 [14];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012119a2;
  local_c = ExceptionList;
  this_00 = (void *)param_1[6];
  ExceptionList = &local_c;
  iVar3 = FUN_011e23a0((int)this_00);
  ppuVar5 = (undefined **)0x0;
  if (0 < iVar3) {
    do {
      local_44[0] = 0;
      local_44[1] = 0;
      local_44[3] = 0;
      local_44[4] = 0;
      local_44[5] = 0;
      local_44[2] = 0;
      _eh_vector_constructor_iterator_(local_44 + 6,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
      local_44[6] = 0;
      local_44[7] = 1;
      local_4 = 0;
      FUN_011e28e0(this_00,ppuVar5,local_44);
      if (local_44[0] == 0x80003) {
        this_01 = (void *)SP::cMeshSimplifier::Simplify(0x4c,"Graphics",0);
        local_4._0_1_ = 1;
        if (this_01 == (void *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = SP::sGetAtSafe(this_01,local_44,param_1);
        }
        piVar1 = *(int **)((int)this + 0xcc);
        local_4 = (uint)local_4._1_3_ << 8;
        if (piVar4 != piVar1) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)();
          }
          *(int **)((int)this + 0xcc) = piVar4;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        piVar4 = *(int **)((int)this + 0xd0);
        if (piVar4 != (int *)0x0) {
          iVar2 = *piVar4;
          if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
            SP::cMeshSimplifier::Simplify(iVar2);
          }
          SP::cMeshSimplifier::Simplify((int)piVar4);
        }
        *(undefined4 *)((int)this + 0xd0) = 0;
      }
      local_4 = 0xffffffff;
      _eh_vector_destructor_iterator_(local_44 + 6,8,4,anonymous_namespace_::ParsePaintUnsigned);
      ppuVar5 = (undefined **)((int)ppuVar5 + 1);
    } while ((int)ppuVar5 < iVar3);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cHerd::NearbyLocationWithinTerritory - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cHerd *; int)
// [PDB] SP::cHerd::NearbyLocationWithinTerritory - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cHerd *; int)
undefined4 __thiscall __thiscall SP::cHerd::NearbyLocationWithinTerritory(void *this,undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 uVar8;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar9;
  int iVar10;
  int iVar11;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012119c8;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)((int)this + 0xf0);
  iVar10 = *(int *)(iVar1 + 0x28);
  if (*(int *)((int)this + 0xec) != 0) {
    if (iVar10 == *(int *)(iVar1 + 0x2c)) {
      iVar10 = 0;
    }
    iVar11 = *(int *)(iVar1 + 0x50);
    if (iVar11 == *(int *)(iVar1 + 0x54)) {
      iVar11 = 0;
    }
    ExceptionList = &pvStack_c;
    pvVar6 = (void *)SP::cMeshSimplifier::Simplify(0x20,"Graphics",0);
    if (pvVar6 == (void *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_0073aa70(pvVar6,(int)this,param_1,iVar10,iVar11);
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)();
    }
    piVar2 = *(int **)((int)this + 0xec);
    piVar3 = (int *)piVar7[5];
    local_4 = 0;
    if (piVar3 != (int *)0x0) {
      piVar7[5] = 0;
      (**(code **)(*piVar3 + 4))();
    }
    cVar4 = (**(code **)(*piVar2 + 0x20))(piVar7[4],piVar7 + 5);
    if (cVar4 != '\0') {
      (**(code **)*piVar7)();
      *param_2 = piVar7;
      goto LAB_0074089f;
    }
LAB_007409b2:
    local_4 = 0xffffffff;
    (**(code **)(*piVar7 + 4))();
    uVar9 = extraout_var_00;
LAB_007409b9:
    ExceptionList = pvStack_c;
    return (uint)uVar9 << 8;
  }
  ExceptionList = &pvStack_c;
  if (iVar10 == *(int *)(iVar1 + 0x2c)) {
LAB_00740957:
    pvVar6 = (void *)SP::cMeshSimplifier::Simplify(0x38,"Graphics",0);
    if (pvVar6 == (void *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)SP::cSPMissionWar::HandleMessage(pvVar6,(int)this,param_1);
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)();
    }
    local_4 = 2;
    bVar5 = SP::cEgg::Update((int)piVar7);
    if (!bVar5) {
      uVar9 = extraout_var;
      if (piVar7 == (int *)0x0) goto LAB_007409b9;
      goto LAB_007409b2;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    pvVar6 = (void *)SP::cMeshSimplifier::Simplify(0x9c,"Graphics",0);
    if (pvVar6 == (void *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)SP::cSPMissionWar::HandleMessage(pvVar6,(int)this,param_1,iVar10);
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)();
    }
    local_4 = 1;
    bVar5 = FUN_0073ffb0((int)piVar7);
    if (!bVar5) {
      local_4 = 0xffffffff;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
      goto LAB_00740957;
    }
  }
  (**(code **)*piVar7)();
  *param_2 = piVar7;
LAB_0074089f:
  local_4 = 0xffffffff;
  uVar8 = (**(code **)(*piVar7 + 4))();
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}

// [PDB] SP::cHerd::GuardLocation - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cHerd *; int)
// [PDB] SP::cHerd::GuardLocation - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cHerd *; int)
void __thiscall __thiscall SP::cHerd::GuardLocation(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  undefined4 local_4;
  
  puVar4 = param_3;
  puVar3 = param_1;
  if (param_2 != param_3) {
    iVar2 = *(int *)((int)this + 4);
    puVar6 = (undefined4 *)((int)param_3 - (int)param_2 >> 3);
    if (puVar6 <= (undefined4 *)(*(int *)((int)this + 8) - iVar2 >> 3)) {
      puVar1 = *(undefined4 **)((int)this + 4);
      param_1 = (undefined4 *)(iVar2 - (int)param_1 >> 3);
      if (puVar6 < param_1) {
        param_1 = (undefined4 *)((int)puVar6 * 8);
        SP::cSolarSystem::InitTuning(&local_8,puVar1 + (int)puVar6 * -2,puVar1,puVar1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1;
        SP::cEgg::Update((int)puVar3,(int)(puVar1 + (int)puVar6 * -2),puVar1);
        FUN_00ac4440(param_2,param_3,puVar3);
        return;
      }
      param_3 = (undefined4 *)((int)param_1 * 8);
      local_8 = (undefined4 *)((int)param_3 + (int)param_2);
      SP::cSolarSystem::InitTuning(&local_4,local_8,puVar4,puVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar6 - (int)param_1) * 8;
      SP::cSolarSystem::InitTuning(&param_1,puVar3,puVar1,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3;
      SP::cEgg::Update((int)param_2,(int)local_8,(undefined4 *)((int)param_3 + (int)puVar3));
      return;
    }
    iVar2 = iVar2 - *(int *)this >> 3;
    uVar5 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar5 = 1;
    }
    if (uVar5 <= (uint)(iVar2 + (int)puVar6)) {
      uVar5 = iVar2 + (int)puVar6;
    }
    if (uVar5 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(uVar5 * 8,"Graphics",0);
    }
    puVar4 = param_1;
    puVar6 = eastl::allocate_memory_eastl::sp_vector_allocator(*(undefined4 **)this,param_1,puVar3);
    SP::cSolarSystem::InitTuning(&param_2,param_2,param_3,puVar6);
    puVar4 = eastl::allocate_memory_eastl::sp_vector_allocator(puVar4,*(undefined4 **)((int)this + 4),param_2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = puVar4;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar5 * 2;
  }
  return;
}

// [PDB] SP::cHerd::Shutdown - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; void)
// [PDB] SP::cHerd::Shutdown - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; void)
int * __thiscall __thiscall SP::cHerd::Shutdown(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int local_14;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211b20;
  local_c = ExceptionList;
  piVar2 = *(int **)((int)this + 4);
  ExceptionList = &local_c;
  piVar3 = FUN_0042dd00(*(int **)this,(int)piVar2,param_1);
  if ((piVar3 != piVar2) && (*piVar3 <= *param_1)) {
    ExceptionList = local_c;
    return piVar3 + 1;
  }
  local_14 = *param_1;
  local_10 = (undefined4 *)0x0;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  iVar4 = eastl::vector_enum_SP::cHerd::eTriState_eastl::sp_vector_allocator_::DoInsertValues(this,piVar3,&local_14);
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_10 != (undefined4 *)0x0) {
    piVar2 = local_10 + 1;
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar2 = 1;
      UNLOCK();
      (**(code **)*local_10)(1);
    }
  }
  ExceptionList = local_c;
  return (int *)(iVar4 + 4);
}

// [PDB] SP::cHerd::Shutdown - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; void)
// [PDB] SP::cHerd::Shutdown - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; void)
int __thiscall __thiscall SP::cHerd::Shutdown(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int local_128;
  int local_124;
  int *local_120;
  int *local_11c;
  int local_114;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213b9b;
  local_c = ExceptionList;
  if (((*(int *)((int)this + 0x28) != *(int *)((int)this + 0x2c)) &&
      (iVar4 = *(int *)(*(int *)((int)this + 0x28) + 8), iVar4 != 0)) &&
     (*(int *)(iVar4 + 0xc) != 0)) {
    piVar1 = *(int **)(iVar4 + 0xc);
    ExceptionList = &local_c;
    FUN_00422740(&local_124,1,0xffffffff);
    iVar4 = -1;
    iVar8 = 0;
    local_4 = 0;
    local_128 = -1;
    piVar6 = local_120;
    if (0 < piVar1[5]) {
      do {
        *(int *)(param_1 + iVar8 * 4) = iVar4;
        uVar3 = *(uint *)(*piVar1 + iVar8 * 4) & 3;
        iVar5 = iVar8;
        piVar7 = piVar6;
        iVar2 = iVar8;
        if (uVar3 != 0) {
          if (uVar3 == 1) {
            local_120 = piVar6 + -1;
            iVar5 = piVar6[-1];
            piVar7 = local_120;
            iVar2 = piVar6[-1];
          }
          else {
            iVar5 = iVar4;
            iVar2 = local_128;
            if (uVar3 == 2) {
              if (piVar6 < local_11c) {
                local_120 = piVar6 + 1;
                iVar5 = iVar8;
                piVar7 = local_120;
                iVar2 = iVar8;
                if (piVar6 != (int *)0x0) {
                  *piVar6 = iVar4;
                }
              }
              else {
                FUN_004281d0(&local_124,piVar6,&local_128);
                iVar5 = iVar8;
                piVar7 = local_120;
                iVar2 = iVar8;
              }
            }
          }
        }
        local_128 = iVar2;
        iVar8 = iVar8 + 1;
        iVar4 = iVar5;
        piVar6 = piVar7;
      } while (iVar8 < piVar1[5]);
    }
    iVar4 = piVar1[5];
    if ((local_124 != 0) && (local_124 != local_114)) {
      SP::cMeshSimplifier::Simplify(local_124);
    }
    ExceptionList = local_c;
    return iVar4;
  }
  return 0;
}

// [PDB] SP::cCreaturePersonalityData::LikesObjectType - see headers/SP/cCreaturePersonalityData.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreaturePersonalityData *; SP::cInteractiveOrnament *, const cSPVector3 *)
// [PDB] SP::cCreaturePersonalityData::LikesObjectType - see headers/SP/cCreaturePersonalityData.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreaturePersonalityData *; SP::cInteractiveOrnament *, const cSPVector3 *)
void __fastcall __thiscall SP::cCreaturePersonalityData::LikesObjectType(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}

// [PDB] SP::cCreaturePersonalityData::LikesObjectType - see headers/SP/cCreaturePersonalityData.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreaturePersonalityData *; SP::cInteractiveOrnament *, const cSPVector3 *)
// [PDB] SP::cCreaturePersonalityData::LikesObjectType - see headers/SP/cCreaturePersonalityData.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreaturePersonalityData *; SP::cInteractiveOrnament *, const cSPVector3 *)
undefined4 * __thiscall __thiscall SP::cCreaturePersonalityData::LikesObjectType(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)param_1[1];
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}

// [PDB] SP::cCreaturePersonalityData::Update - see headers/SP/cCreaturePersonalityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCreaturePersonalityData *; void)
// [PDB] SP::cCreaturePersonalityData::Update - see headers/SP/cCreaturePersonalityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCreaturePersonalityData *; void)
void __cdecl __thiscall SP::cCreaturePersonalityData::Update(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    fVar1 = (float)param_1[1];
    uVar2 = *param_1;
    puVar3 = param_1;
    for (pfVar4 = (float *)(param_1 + -1); *pfVar4 <= fVar1 && fVar1 != *pfVar4;
        pfVar4 = pfVar4 + -2) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
      puVar3 = puVar3 + -2;
    }
    *puVar3 = uVar2;
    puVar3[1] = fVar1;
  }
  return;
}

// [PDB] SP::cCreaturePersonalityData::Update - see headers/SP/cCreaturePersonalityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCreaturePersonalityData *; void)
// [PDB] SP::cCreaturePersonalityData::Update - see headers/SP/cCreaturePersonalityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCreaturePersonalityData *; void)
void __cdecl __thiscall SP::cCreaturePersonalityData::Update(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 2, puVar3 != param_2) {
      fVar1 = (float)puVar3[1];
      uVar2 = *puVar3;
      for (puVar4 = puVar3; (puVar4 != param_1 && (fVar1 < (float)puVar4[-1])); puVar4 = puVar4 + -2
          ) {
        *puVar4 = puVar4[-2];
        puVar4[1] = puVar4[-1];
      }
      *puVar4 = uVar2;
      puVar4[1] = fVar1;
    }
  }
  return;
}

// [PDB] SP::cCreaturePersonalityData::Update - see headers/SP/cCreaturePersonalityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCreaturePersonalityData *; void)
// [PDB] SP::cCreaturePersonalityData::Update - see headers/SP/cCreaturePersonalityData.h
// [PDB] authentic signature: thiscall void (this: SP::cCreaturePersonalityData *; void)
void __cdecl __thiscall SP::cCreaturePersonalityData::Update(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    fVar1 = (float)param_1[1];
    uVar2 = *param_1;
    puVar3 = param_1;
    for (pfVar4 = (float *)(param_1 + -1); fVar1 < *pfVar4; pfVar4 = pfVar4 + -2) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
      puVar3 = puVar3 + -2;
    }
    *puVar3 = uVar2;
    puVar3[1] = fVar1;
  }
  return;
}

// [PDB] SP::cHerd::AddEggInNest - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall SP::cEgg * (this: SP::cHerd *; const cSPVector3 *, const cSPQuaternion *, bool8, SP::cEgg::EggState, SP::cSPCreatureAnimal *)
// [PDB] SP::cHerd::AddEggInNest - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall SP::cEgg * (this: SP::cHerd *; const cSPVector3 *, const cSPQuaternion *, bool8, SP::cEgg::EggState, SP::cSPCreatureAnimal *)
void __cdecl __thiscall SP::cHerd::AddEggInNest(int param_1,int param_2,int param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  
  while ((param_2 < param_3 &&
         (iVar1 = param_3 + -1 >> 1, param_5 < *(float *)(param_1 + 4 + iVar1 * 8)))) {
    *(undefined4 *)(param_1 + param_3 * 8) = *(undefined4 *)(param_1 + iVar1 * 8);
    *(undefined4 *)(param_1 + 4 + param_3 * 8) = *(undefined4 *)(param_1 + 4 + iVar1 * 8);
    param_3 = iVar1;
  }
  *(undefined4 *)(param_1 + param_3 * 8) = param_4;
  *(float *)(param_1 + 4 + param_3 * 8) = param_5;
  return;
}

// [PDB] SP::cHerd::AddEggInNest - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall SP::cEgg * (this: SP::cHerd *; const cSPVector3 *, const cSPQuaternion *, bool8, SP::cEgg::EggState, SP::cSPCreatureAnimal *)
// [PDB] SP::cHerd::AddEggInNest - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall SP::cEgg * (this: SP::cHerd *; const cSPVector3 *, const cSPQuaternion *, bool8, SP::cEgg::EggState, SP::cSPCreatureAnimal *)
void __cdecl __thiscall SP::cHerd::AddEggInNest(int param_1,int param_2,int param_3,undefined4 param_4,float param_5)

{
  float *pfVar1;
  int iVar2;
  
  while ((param_2 < param_3 &&
         (iVar2 = param_3 + -1 >> 1, pfVar1 = (float *)(param_1 + 4 + iVar2 * 8),
         *pfVar1 <= param_5 && param_5 != *pfVar1))) {
    *(undefined4 *)(param_1 + param_3 * 8) = *(undefined4 *)(param_1 + iVar2 * 8);
    *(undefined4 *)(param_1 + 4 + param_3 * 8) = *(undefined4 *)(param_1 + 4 + iVar2 * 8);
    param_3 = iVar2;
  }
  *(undefined4 *)(param_1 + param_3 * 8) = param_4;
  *(float *)(param_1 + 4 + param_3 * 8) = param_5;
  return;
}

// [PDB] SP::cHerd::AddAvatarEggsInNest - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const cSPVector3 *)
// [PDB] SP::cHerd::AddAvatarEggsInNest - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const cSPVector3 *)
void __fastcall __thiscall SP::cHerd::AddAvatarEggsInNest(int param_1)

{
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x007445ac. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x18) + 4))();
    return;
  }
  return;
}

// [PDB] SP::cHerd::AddAvatarEggsInNest - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const cSPVector3 *)
// [PDB] SP::cHerd::AddAvatarEggsInNest - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const cSPVector3 *)
undefined4 __thiscall __thiscall SP::cHerd::AddAvatarEggsInNest(void *this,int param_1,undefined *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if ((*(uint *)(param_1 + 4) >> 0xe & 1) != 0) {
    uVar1 = (*(code *)param_2)(param_1,param_3);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  piVar3 = (int *)((int)this + 0x318);
  uVar2 = 0;
  piVar4 = piVar3;
  do {
    if (*piVar4 == param_1) {
      uVar2 = 0;
      do {
        if (*piVar3 == param_1) {
          piVar3[6] = param_3;
          piVar3[5] = (int)param_2;
          return CONCAT31((int3)((uint)param_3 >> 8),1);
        }
        uVar2 = uVar2 + 1;
        piVar3 = piVar3 + 0x14;
      } while (uVar2 < 8);
      return uVar2 & 0xffffff00;
    }
    uVar2 = uVar2 + 1;
    piVar4 = piVar4 + 0x14;
  } while (uVar2 < 8);
  piVar4 = *(int **)((int)this + 0x5a0);
  piVar3 = *(int **)((int)this + 0x5a8);
  iVar5 = *(int *)((int)this + 0x5ac);
  while( true ) {
    if (piVar4 == *(int **)((int)this + 0x5b0)) {
      return (uint)piVar4 & 0xffffff00;
    }
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 7;
    if (piVar4 == piVar3) {
      piVar4 = *(int **)(iVar5 + 4);
      iVar5 = iVar5 + 4;
      piVar3 = piVar4 + 0x38;
    }
  }
  piVar4[5] = (int)param_2;
  piVar4[6] = param_3;
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// [PDB] SP::cHerd::Update - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; int)
// [PDB] SP::cHerd::Update - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; int)
void __fastcall __thiscall SP::cHerd::Update(int param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211bdb;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  iVar1 = param_1;
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)(param_1 + 0x90) + 4))();
  }
  local_4 = 0xffffffff;
  if (*(int **)(param_1 + 100) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 100) + 4))(iVar1);
  }
  ExceptionList = pvStack_c;
  return;
}

// [PDB] SP::cHerd::UpdateFromArchetype - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const SP::cSpeciesArchetype *, bool8)
// [PDB] SP::cHerd::UpdateFromArchetype - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; const SP::cSpeciesArchetype *, bool8)
int __thiscall SP::cHerd::UpdateFromArchetype(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = SP::cMeshSimplifier::Simplify(0x18,"Graphics",0);
  local_4 = 0;
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *param_1;
    puVar1 = (undefined4 *)param_1[1];
    *(undefined4 **)(iVar2 + 0x14) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
  }
  ExceptionList = local_c;
  return iVar2;
}

// [PDB] SP::cHerd::Init - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; void)
// [PDB] SP::cHerd::Init - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; void)
int __cdecl __thiscall SP::cHerd::Init(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 4))();
    }
    param_1 = param_1 + 0x1c;
    param_3 = param_3 + 0x1c;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cHerd::Init - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; void)
// [PDB] SP::cHerd::Init - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; void)
void * __cdecl __thiscall SP::cHerd::Init(int *param_1,int *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_007456a0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// [PDB] SP::cHerd::SetEggsInNest - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; bool8, const cSPVector3 *)
// [PDB] SP::cHerd::SetEggsInNest - see headers/SP/cHerd.h
// [PDB] authentic signature: thiscall void (this: SP::cHerd *; bool8, const cSPVector3 *)
void __thiscall __thiscall SP::cHerd::SetEggsInNest(void *this,int param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar4 = 0;
  if (-1 < (int)*(uint *)(param_1 + 0x120)) {
    eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1((void *)((int)this + 0x118),*(uint *)(param_1 + 0x120));
    *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x134) != 0) {
    (**(code **)(**(int **)((int)this + 0x1cc) + 0x20))(*(int *)(param_1 + 0x134));
    *(undefined4 *)(param_1 + 0x134) = 0;
  }
  iVar6 = *(int *)(param_1 + 0xdc);
  if (iVar6 != 0) {
    iVar5 = iVar6 + 8;
    piVar1 = *(int **)(iVar6 + 8);
    while (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(1);
      puVar7 = (undefined4 *)(iVar5 + 0x48);
      iVar5 = iVar5 + 0x48;
      piVar1 = (int *)*puVar7;
    }
    pvVar2 = *(void **)(param_1 + 0xdc);
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x48,*(int *)((int)pvVar2 + -4),FUN_00ae9670);
      SP::cMeshSimplifier::Simplify((int)pvVar2 + -4);
    }
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
    if (0 < **(int **)(param_1 + 0xe0)) {
      iVar6 = 0x14;
      do {
        iVar5 = *(int *)(iVar6 + *(int *)(param_1 + 0xe0));
        if (iVar5 != -1) {
          (**(code **)(**(int **)((int)this + 0x1cc) + 0x14))(iVar5);
          *(undefined4 *)(iVar6 + *(int *)(param_1 + 0xe0)) = 0xffffffff;
        }
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + 4;
      } while (iVar4 < **(int **)(param_1 + 0xe0));
    }
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0xe0));
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  puVar7 = *(undefined4 **)(*(int *)((int)this + 0x18) + 0x4c);
  puVar3 = *(undefined4 **)(*(int *)((int)this + 0x18) + 0x50);
  if (puVar7 != puVar3) {
    do {
      (**(code **)(*(int *)*puVar7 + 4))(param_1 + 8);
      puVar7 = puVar7 + 1;
    } while (puVar7 != puVar3);
  }
  return;
}

