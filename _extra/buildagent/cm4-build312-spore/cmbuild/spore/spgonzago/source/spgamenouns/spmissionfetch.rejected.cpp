// [PDB] SP::cSPMissionFetch::GetTagString - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionFetch *; int, eastl::basic_string<wchar_t,eastl::allocator> *)
// [PDB] SP::cSPMissionFetch::GetTagString - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionFetch *; int, eastl::basic_string<wchar_t,eastl::allocator> *)
void __cdecl __thiscall SP::cSPMissionFetch::GetTagString(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  DWORD *this;
  float fVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  DWORD DVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  DWORD local_388;
  DWORD local_384;
  float *local_380;
  int local_37c;
  DWORD local_378;
  int local_374;
  float local_370;
  int local_36c;
  uint local_368;
  uint local_364;
  undefined4 local_360;
  int local_354;
  undefined4 *local_350;
  undefined4 *local_34c;
  undefined4 local_340;
  undefined4 local_33c;
  float local_338;
  int local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  float local_320;
  float local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c [3];
  int local_300;
  int local_2fc;
  undefined1 local_27c [624];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210e0c;
  local_c = ExceptionList;
  local_368 = 0;
  local_364 = 0;
  local_360 = 0;
  local_354 = 0;
  local_350 = (undefined4 *)0x0;
  local_34c = (undefined4 *)0x0;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00728270(&local_368,0x20);
  local_374 = FUN_006a2660(DAT_015fd918,0x4474195);
  DVar7 = param_1[1] - *param_1 >> 2;
  local_370 = 0.0;
  local_37c = 0;
  local_384 = DVar7;
  if (0 < (int)DVar7) {
    local_380 = (float *)(param_4 + 0x34);
    do {
      iVar9 = local_37c;
      SP::cSPMissionBiosphere::OnPlanetDeactivate(local_30c);
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_00728af0(local_30c,*(undefined4 **)(*param_1 + iVar9 * 4),param_2);
      local_388 = 0;
      SP::cSPPlaceObjectToolStrategy::DoToolAction(&local_388);
      FUN_00725e40(local_30c,1,'\x01','\x01');
      local_388 = 0;
      SP::cSPPlaceObjectToolStrategy::DoToolAction(&local_388);
      DVar3 = (local_2fc - local_300) / 100;
      if (0 < (int)DVar3) {
        local_36c = 0;
        local_388 = DVar3;
        do {
          iVar8 = local_36c + local_300;
          if (param_4 != 0) {
            *(float *)(iVar8 + 0x1c) = *(float *)(iVar8 + 0x1c) * local_380[-9] * local_380[-9];
          }
          if (local_374 == 2) {
            local_328 = *(undefined4 *)(iVar8 + 0x30);
            local_324 = *(undefined4 *)(iVar8 + 0x34);
            local_330 = *(undefined4 *)(iVar8 + 0x28);
            local_320 = *(float *)(iVar8 + 0x30) - *(float *)(iVar8 + 0x28);
            local_31c = *(float *)(iVar8 + 0x34) - *(float *)(iVar8 + 0x2c);
            local_32c = *(undefined4 *)(iVar8 + 0x2c);
            local_338 = *(float *)(iVar8 + 0x1c) * *(float *)(iVar8 + 0x24);
            if (param_3 != 0) {
              local_338 = *(float *)(param_3 + iVar9 * 4) * local_338;
            }
            local_340 = *(undefined4 *)(iVar8 + 0x40);
            local_33c = *(undefined4 *)(iVar8 + 0x44);
            local_370 = *(float *)(iVar8 + 0x24) + local_370;
            local_334 = iVar9;
            if (local_350 < local_34c) {
              puVar2 = local_350 + 0xd;
              if (local_350 != (undefined4 *)0x0) {
                local_350[2] = local_338;
                *local_350 = local_340;
                local_350[1] = local_33c;
                local_350[3] = iVar9;
                local_350[4] = local_330;
                local_350[5] = local_32c;
                local_350[6] = local_328;
                local_350[7] = local_324;
                local_350[8] = local_320;
                local_350[9] = local_31c;
                local_350[10] = local_318;
                local_350[0xb] = local_314;
                local_350[0xc] = local_310;
              }
            }
            else {
              SP::cSPMissionBiosphere::Update(&local_354,local_350,&local_340);
              puVar2 = local_350;
            }
          }
          else {
            FUN_007289a0(&local_368);
            uVar4 = local_364;
            *(int *)(local_364 - 0x68) = iVar9;
            *(undefined4 *)(local_364 - 100) = *(undefined4 *)(iVar8 + 0x24);
            this = (DWORD *)(local_364 - 0x54);
            *(undefined4 *)(local_364 - 0x60) = *(undefined4 *)(iVar8 + 0x1c);
            *(undefined4 *)(local_364 - 0x5c) = *(undefined4 *)(iVar8 + 0x40);
            *(undefined4 *)(local_364 - 0x58) = *(undefined4 *)(iVar8 + 0x44);
            FUN_00722ba0(this,(uint *)(iVar8 + 0x50));
            fVar10 = *(float *)(iVar8 + 0x34);
            fVar1 = *(float *)(iVar8 + 0x2c);
            *(float *)(uVar4 - 0x40) = *(float *)(iVar8 + 0x30) - *(float *)(iVar8 + 0x28);
            *(float *)(uVar4 - 0x3c) = fVar10 - fVar1;
            fVar10 = *(float *)(iVar8 + 0xc);
            if ((param_4 != 0) && (((uint)local_380[-0xd] & 2) != 0)) {
              fVar10 = local_380[-3] * *(float *)(iVar8 + 8) + local_380[-6] * *(float *)(iVar8 + 4)
                       + fVar10 * *local_380;
            }
            if ((fVar10 < -0.95) && (30.0 < *(float *)(iVar8 + 0x1c))) {
              *(undefined4 *)(uVar4 - 0x60) = 0x38d1b717;
              local_378 = *this;
              *(int *)(uVar4 - 0x50) =
                   *(int *)(uVar4 - 0x50) + ((int)(*(int *)(uVar4 - 0x50) - local_378) >> 3) * -8;
              puVar2 = *(undefined4 **)(uVar4 - 0x50);
              uVar5 = (int)(*(int *)(iVar8 + 0x54) - *(uint *)(iVar8 + 0x50)) >> 3;
              uVar6 = (int)((int)puVar2 - *this) >> 3;
              if (uVar6 < uVar5) {
                eastl::fixed_set_unsigned_int_16_1_eastl::less_unsigned_int_::fixed_set_unsigned_int_16_1_eastl::less_unsigned_int(this,puVar2,uVar5 - uVar6,(undefined4 *)&DAT_0162ae9c);
              }
              else {
                *(int *)(uVar4 - 0x50) =
                     *(int *)(uVar4 - 0x50) + ((int)((int)puVar2 - (*this + uVar5 * 8)) >> 3) * -8;
              }
              fVar10 = *(float *)(uVar4 - 0x3c);
              *(float *)(uVar4 - 0x40) = *(float *)(uVar4 - 0x40) * 1e-05;
              *(float *)(uVar4 - 0x3c) = fVar10 * 1e-05;
              *(undefined1 *)(uVar4 - 0x38) = 1;
            }
            iVar9 = local_37c;
            puVar2 = local_350;
            if (param_3 != 0) {
              *(float *)(uVar4 - 0x60) =
                   *(float *)(param_3 + local_37c * 4) * *(float *)(uVar4 - 0x60);
            }
          }
          local_350 = puVar2;
          local_36c = local_36c + 100;
          local_388 = local_388 - 1;
        } while (local_388 != 0);
        local_388 = 0;
        DVar7 = local_384;
      }
      local_378 = 0;
      SP::cSPPlaceObjectToolStrategy::DoToolAction(&local_378);
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_007220c0(local_30c);
      local_380 = local_380 + 0xe;
      local_37c = iVar9 + 1;
    } while (local_37c < (int)DVar7);
  }
  if (local_374 == 2) {
    FUN_006e09d0(param_1,&local_354,local_370,0x200);
  }
  else {
    SP::cSPCreatureBase::SetDesiredSpeed(local_27c);
    local_4 = CONCAT31(local_4._1_3_,3);
    SP::cSPCreatureBase::GetBodyPartPositionAndOrientation(local_27c,param_1);
    iVar9 = (int)(local_364 - local_368) / 0x68;
    if (0 < iVar9) {
      iVar8 = 0;
      do {
        FUN_006dfc30(local_27c,(int *)(iVar8 + local_368));
        iVar8 = iVar8 + 0x68;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    local_384 = 0;
    SP::cSPPlaceObjectToolStrategy::DoToolAction(&local_384);
    FUN_006e04d0(local_27c,local_374);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00724700((int)local_27c);
  }
  iVar9 = 0;
  iVar8 = param_1[1] - *param_1 >> 2;
  if (0 < iVar8) {
    do {
      FUN_00735a90(*(int *)(*param_1 + iVar9 * 4));
      local_384 = 0;
      SP::cSPPlaceObjectToolStrategy::DoToolAction(&local_384);
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar8);
  }
  if ((local_354 != 0) && (*(int *)(local_354 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(local_354);
  }
  FUN_00721910(local_368,local_364);
  if ((local_368 != 0) && (*(int *)(local_368 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(local_368);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cSPMissionFetch::HasPickedFetchItem - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionFetch *; void)
// [PDB] SP::cSPMissionFetch::HasPickedFetchItem - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionFetch *; void)
undefined4 __thiscall __thiscall SP::cSPMissionFetch::HasPickedFetchItem(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = *(undefined4 **)this;
  iVar1 = (*(int *)((int)this + 4) - (int)puVar2) / 0xc;
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      if (((int)puVar2[1] <= param_1) && (param_1 < (int)puVar2[2])) {
        return *puVar2;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 3;
    } while (iVar3 < iVar1);
  }
  return 0xffffffff;
}

// [PDB] SP::cSPMissionFetch::IsFetchItemInInventory - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionFetch *; void)
// [PDB] SP::cSPMissionFetch::IsFetchItemInInventory - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionFetch *; void)
void __cdecl __thiscall SP::cSPMissionFetch::IsFetchItemInInventory(int param_1,float *param_2,float *param_3)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float local_4;
  
  iVar4 = FUN_0071ddc0(param_1,1,0,3,0xe);
  if (-1 < iVar4) {
    iVar2 = *(int *)(param_1 + 8);
    iVar4 = iVar4 * 0x20;
    iVar6 = *(int *)(iVar4 + 0x10 + iVar2);
    uVar1 = *(ushort *)(iVar4 + 0x1a + iVar2);
    iVar2 = iVar4 + 0x10 + iVar2;
    piVar3 = *(int **)(iVar2 + 0xc);
    iVar4 = *(int *)(iVar2 + 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)();
    }
    fVar8 = 0.0;
    local_4 = 0.0;
    if (0 < iVar6) {
      pfVar5 = (float *)(iVar4 + 4);
      do {
        if (param_2 != (float *)0x0) {
          if (*param_2 <= param_2[3]) {
            fVar7 = pfVar5[-1];
            if (*param_2 <= fVar7) {
              if (param_2[3] < fVar7) {
                param_2[3] = fVar7;
              }
            }
            else {
              *param_2 = fVar7;
            }
            fVar7 = *pfVar5;
            if (param_2[1] <= fVar7) {
              if (param_2[4] <= fVar7 && fVar7 != param_2[4]) {
                param_2[4] = fVar7;
              }
            }
            else {
              param_2[1] = fVar7;
            }
            fVar7 = pfVar5[1];
            if (param_2[2] <= fVar7) {
              if (param_2[5] <= fVar7 && fVar7 != param_2[5]) {
                param_2[5] = fVar7;
              }
            }
            else {
              param_2[2] = fVar7;
            }
          }
          else {
            *param_2 = pfVar5[-1];
            param_2[1] = *pfVar5;
            param_2[2] = pfVar5[1];
            param_2[3] = pfVar5[-1];
            param_2[4] = *pfVar5;
            param_2[5] = pfVar5[1];
          }
        }
        fVar7 = pfVar5[-1] * pfVar5[-1] + pfVar5[1] * pfVar5[1] + *pfVar5 * *pfVar5;
        if (fVar8 < fVar7) {
          fVar8 = fVar7;
        }
        pfVar5 = (float *)((int)pfVar5 + (uint)uVar1);
        iVar6 = iVar6 + -1;
        local_4 = fVar8;
      } while (iVar6 != 0);
    }
    if (param_3 != (float *)0x0) {
      local_4 = SQRT(local_4);
      pfVar5 = &local_4;
      if (local_4 <= *param_3) {
        pfVar5 = param_3;
      }
      *param_3 = *pfVar5;
    }
    if (piVar3 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00729dd1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar3 + 4))();
      return;
    }
  }
  return;
}

// [PDB] SP::cSPMissionFetch::ReturnForRewards - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionFetch *; void)
// [PDB] SP::cSPMissionFetch::ReturnForRewards - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMissionFetch *; void)
int * __thiscall __thiscall SP::cSPMissionFetch::ReturnForRewards(void *this,int param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_2 + 4);
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 4,"Graphics",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// [PDB] SP::cSPMissionFetch::GetFetchItemName - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall void (this: const SP::cSPMissionFetch *; eastl::basic_string<wchar_t,eastl::allocator> *)
// [PDB] SP::cSPMissionFetch::GetFetchItemName - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall void (this: const SP::cSPMissionFetch *; eastl::basic_string<wchar_t,eastl::allocator> *)
void __thiscall __thiscall SP::cSPMissionFetch::GetFetchItemName(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 1;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar5 = puVar3;
    while (puVar5 + -1 != param_1) {
      puVar3 = puVar3 + -1;
      *puVar3 = puVar5[-2];
      puVar5 = puVar5 + -1;
    }
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar3 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0072ab8d;
    }
  }
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_4 * 4,"Graphics",0);
LAB_0072ab8d:
  puVar4 = puVar3;
  for (puVar5 = *(undefined4 **)this; puVar5 != param_1; puVar5 = puVar5 + 1) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar5;
    }
    puVar4 = puVar4 + 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar5 = puVar4 + 1;
  if (param_1 != puVar1) {
    puVar4 = (undefined4 *)((int)param_1 + (int)puVar5 + (-4 - (int)puVar4));
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
      }
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (puVar4 != puVar1);
  }
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + local_4;
  return;
}

// [PDB] SP::cSPMissionFetch::PickFetchItem - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionFetch *; void)
// [PDB] SP::cSPMissionFetch::PickFetchItem - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionFetch *; void)
void __thiscall __thiscall SP::cSPMissionFetch::PickFetchItem(void *this,int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_c;
  int local_8;
  int local_4;
  
  if ((param_3 != -1) && (param_1 != param_2)) {
    piVar3 = *(int **)this;
    piVar1 = *(int **)((int)this + 4);
    iVar2 = ((int)piVar1 - (int)piVar3) / 0xc;
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        if (*piVar3 == param_3) {
          if (piVar3[1] == param_2) {
            piVar3[1] = param_1;
            return;
          }
          if (piVar3[2] == param_1) {
            piVar3[2] = param_2;
            return;
          }
        }
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar4 < iVar2);
    }
    local_8 = param_1;
    local_4 = param_2;
    local_c = param_3;
    if (piVar1 < *(int **)((int)this + 8)) {
      *(int **)((int)this + 4) = piVar1 + 3;
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_3;
        piVar1[1] = param_1;
        piVar1[2] = param_2;
        return;
      }
    }
    else {
      FUN_007409d0(this,piVar1,&local_c);
    }
  }
  return;
}

// [PDB] SP::cSPMissionFetch::HandleMessage - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionFetch *; unsigned int, void *)
// [PDB] SP::cSPMissionFetch::HandleMessage - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionFetch *; unsigned int, void *)
void __cdecl __thiscall SP::cSPMissionFetch::HandleMessage(int param_1,int param_2,int param_3,int *param_4)

{
  FUN_0072b630(param_1,param_4,(void *)(param_2 + 0x18),(void *)(param_2 + 0xb8),
               (void *)(param_2 + 0xf4),(void *)(param_2 + 0x68),(void *)(param_2 + 0x90),
               (void *)(param_2 + 0x40),param_3);
  SP::cSPMissionFetch::IsFetchItemInInventory(param_1,(float *)(param_2 + 0x11c),(float *)(param_2 + 0x134));
  return;
}

// [PDB] SP::cSPMissionFetch::HandleMessage - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionFetch *; unsigned int, void *)
// [PDB] SP::cSPMissionFetch::HandleMessage - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionFetch *; unsigned int, void *)
void __cdecl __thiscall SP::cSPMissionFetch::HandleMessage(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  SP::cSPMissionFetch::PostLoad(param_1,param_4,(void *)(param_2 + 0x18),(void *)(param_2 + 0xb8),
               (void *)(param_2 + 0xf4),(void *)(param_2 + 0x68),(void *)(param_2 + 0x90),
               (void *)(param_2 + 0x40),param_3);
  iVar1 = param_1[1] - *param_1 >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      SP::cSPMissionFetch::IsFetchItemInInventory(*(int *)(*param_1 + iVar2 * 4),(float *)(param_2 + 0x11c),
                   (float *)(param_2 + 0x134));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// [PDB] SP::cSPMissionFetch::HandleMessage - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionFetch *; unsigned int, void *)
// [PDB] SP::cSPMissionFetch::HandleMessage - see headers/SP/cSPMissionFetch.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMissionFetch *; unsigned int, void *)
int * __thiscall __thiscall SP::cSPMissionFetch::HandleMessage(void *this,uint param_1)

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
  *(int *)((int)this + 8) = (int)this + 0x58;
  local_4 = 0;
  FUN_00767760(this,param_1);
  ExceptionList = local_c;
  return this;
}

