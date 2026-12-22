// [PDB] SP::cSPMission::GetTargetAnimalSpeciesName - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: const SP::cSPMission *; eastl::basic_string<wchar_t,eastl::allocator> *)
// [PDB] SP::cSPMission::GetTargetAnimalSpeciesName - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: const SP::cSPMission *; eastl::basic_string<wchar_t,eastl::allocator> *)
void __fastcall __thiscall SP::cSPMission::GetTargetAnimalSpeciesName(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  void *local_30;
  undefined4 local_2c;
  int local_20;
  int *local_1c;
  int *local_18;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01210550;
  local_c = ExceptionList;
  piVar4 = (int *)0x0;
  local_20 = 0;
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  iVar2 = (*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xd0;
  local_4 = 0;
  local_5c = 0;
  ExceptionList = &local_c;
  if (0 < iVar2) {
    local_58 = 0;
    ExceptionList = &local_c;
    do {
      local_34 = 0;
      local_30 = (void *)0x0;
      local_2c = 0;
      local_44 = local_5c;
      local_4 = CONCAT31(local_4._1_3_,1);
      local_48 = 4;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_64 = 0;
      piVar5 = piVar4;
      do {
        local_60 = 0;
        iVar6 = *(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 3;
        piVar4 = piVar5;
        if (0 < iVar6) {
          do {
            local_38 = local_60;
            local_54 = (*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4)) / 0x14;
            iVar8 = (int)((int)local_30 - local_34) >> 2;
            local_40 = iVar8;
            if (0 < local_54) {
              iVar7 = 0;
              piVar4 = piVar5;
              do {
                piVar1 = (int *)(*(int *)(param_1 + 0xe4) + iVar7);
                piVar5 = piVar4;
                if ((((*(int *)(*(int *)(param_1 + 0xe4) + 4 + iVar7) == local_5c) &&
                     (*piVar1 == local_64)) && (piVar1[4] == local_60)) &&
                   ((iVar3 = *(int *)(local_58 + 0xbc + *(int *)(param_1 + 0xd0)),
                    FUN_0042b9e0(&local_34,local_30,
                                 (void *)(iVar3 + *(int *)(*(int *)(param_1 + 0xe4) + iVar7 + 8) * 4
                                         ),
                                 (void *)(iVar3 + *(int *)(*(int *)(param_1 + 0xe4) + 0xc + iVar7) *
                                                  4)), local_64 != 4 &&
                    (iVar3 = (int)((int)local_30 - local_34) >> 2, iVar8 < iVar3)))) {
                  local_48 = local_64;
                  local_3c = iVar3;
                  if (piVar4 < local_18) {
                    local_1c = piVar4 + 5;
                    piVar5 = local_1c;
                    if (piVar4 != (int *)0x0) {
                      *piVar4 = local_64;
                      piVar4[1] = local_44;
                      piVar4[2] = iVar8;
                      piVar4[3] = iVar3;
                      piVar4[4] = local_38;
                    }
                  }
                  else {
                    FUN_00428900(&local_20,piVar4,&local_48);
                    piVar5 = local_1c;
                    iVar8 = local_40;
                  }
                }
                iVar7 = iVar7 + 0x14;
                local_54 = local_54 + -1;
                piVar4 = piVar5;
              } while (local_54 != 0);
            }
            piVar4 = piVar5;
            if ((local_64 == 4) && (iVar7 = (int)((int)local_30 - local_34) >> 2, iVar8 < iVar7)) {
              local_48 = local_64;
              local_3c = iVar7;
              if (piVar5 < local_18) {
                local_1c = piVar5 + 5;
                piVar4 = local_1c;
                if (piVar5 != (int *)0x0) {
                  *piVar5 = 4;
                  piVar5[1] = local_44;
                  piVar5[2] = iVar8;
                  piVar5[3] = iVar7;
                  piVar5[4] = local_38;
                }
              }
              else {
                FUN_00428900(&local_20,piVar5,&local_48);
                piVar4 = local_1c;
              }
            }
            local_60 = local_60 + 1;
            piVar5 = piVar4;
          } while (local_60 < iVar6);
        }
        local_64 = local_64 + 1;
        piVar5 = piVar4;
      } while (local_64 < 10);
      FUN_0050d4e0((void *)(local_58 + 0xbc + *(int *)(param_1 + 0xd0)),&local_34);
      local_4 = local_4 & 0xffffff00;
      if ((local_34 != 0) && (*(int *)(local_34 - 4) != 0)) {
        SP::cMeshSimplifier::Simplify(local_34);
      }
      local_58 = local_58 + 0xd0;
      local_5c = local_5c + 1;
    } while (local_5c < iVar2);
  }
  iVar2 = local_20;
  FUN_00715120((void *)(param_1 + 0xe4),&local_20);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cSPMission::CacheLocalizedStrings - see headers/SP/cSPMission.h
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::cSPMission::CacheLocalizedStrings - see headers/SP/cSPMission.h
// [PDB] authentic signature: near_c void (void)
undefined4 * __thiscall __thiscall SP::cSPMission::CacheLocalizedStrings(void *this,int *param_1)

{
  void *pvVar1;
  size_t sVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210568;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004aa350(this,param_1[1] - *param_1 >> 2);
  sVar2 = param_1[1] - *param_1;
  pvVar1 = memcpy(*(void **)this,(void *)*param_1,sVar2);
  *(void **)((int)this + 4) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  local_4 = 0;
  FUN_004aa350((undefined4 *)((int)this + 0x14),param_1[6] - param_1[5] >> 2);
  sVar2 = param_1[6] - param_1[5];
  pvVar1 = memcpy(*(void **)((int)this + 0x14),(void *)param_1[5],sVar2);
  *(void **)((int)this + 0x18) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cSPMission::PickRewardTool - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall EA::ResourceMan::Key (this: const SP::cSPMission *; void)
// [PDB] SP::cSPMission::PickRewardTool - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall EA::ResourceMan::Key (this: const SP::cSPMission *; void)
void __cdecl __thiscall SP::cSPMission::PickRewardTool(void *param_1,void *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0xd0)) {
    SP::cLocomotiveObject::UpdateNeighborCache(param_1,param_3);
  }
  return;
}

// [PDB] SP::cSPMission::PickRewardTool - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall EA::ResourceMan::Key (this: const SP::cSPMission *; void)
// [PDB] SP::cSPMission::PickRewardTool - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall EA::ResourceMan::Key (this: const SP::cSPMission *; void)
void __cdecl __thiscall SP::cSPMission::PickRewardTool(void *param_1,void *param_2,uint *param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_0050d4e0(param_1,param_3);
      FUN_0050d4e0((void *)((int)param_1 + 0x14),param_3 + 5);
      param_1 = (void *)((int)param_1 + 0x28);
    } while (param_1 != param_2);
  }
  return;
}

// [PDB] SP::cSPMission::ExportPlanet - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; SP::cPlanet *, unsigned int)
// [PDB] SP::cSPMission::ExportPlanet - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; SP::cPlanet *, unsigned int)
void __thiscall __thiscall SP::cSPMission::ExportPlanet(void *this,uint param_1)

{
  int iVar1;
  int local_34 [5];
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210618;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  if ((uint)(((int)*(uint **)((int)this + 4) - iVar1) / 0x28) < param_1) {
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00719a00(this,*(uint **)((int)this + 4),
                 param_1 - ((int)*(uint **)((int)this + 4) - iVar1) / 0x28,local_34);
    if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_20);
    }
    if ((local_34[0] != 0) && (*(int *)(local_34[0] + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_34[0]);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007199b0(this,(void *)(iVar1 + param_1 * 0x28),*(uint **)((int)this + 4));
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cSPMission::PickRewardUnlockTools - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
// [PDB] SP::cSPMission::PickRewardUnlockTools - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
bool __cdecl __thiscall SP::cSPMission::PickRewardUnlockTools(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar1 = param_1[1] - *param_1 >> 2;
  iVar4 = 0;
  if (0 < iVar1) {
    piVar3 = param_4;
    do {
      if (param_2 <= iVar4) break;
      if ((int)*(short *)(*param_1 + iVar2 * 4) == *(int *)((param_3 - (int)param_4) + (int)piVar3))
      {
        if (param_4 != (int *)0x0) {
          *piVar3 = iVar2;
        }
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return iVar4 == param_2;
}

// [PDB] SP::cSPMission::PickRewardUnlockTools - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
// [PDB] SP::cSPMission::PickRewardUnlockTools - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
uint __cdecl __thiscall SP::cSPMission::PickRewardUnlockTools(int *param_1,uint *param_2)

{
  uint *puVar1;
  char cVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  uint uVar4;
  
  cVar2 = FUN_0093a780(param_1,param_2,1,0);
  uVar4 = CONCAT31(extraout_var,cVar2);
  if (cVar2 != '\0') {
    puVar1 = param_2 + 2;
    cVar2 = FUN_0093a700(param_1,(undefined2 *)puVar1,1,0);
    uVar4 = CONCAT31(extraout_var_00,cVar2);
    if (cVar2 != '\0') {
      *(ushort *)((int)param_2 + 10) = (ushort)*puVar1;
      param_2[3] = 0;
      uVar4 = *param_2;
      param_2[1] = 0;
      if ((int)uVar4 < 1) {
do {
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
      bVar3 = FUN_0093a890(param_1,(uint)(ushort)*puVar1,uVar4);
      uVar4 = CONCAT31(extraout_var_01,bVar3);
      if (bVar3) {
        SP::cMissionBalance::OnAccept((int *)param_2);
        bVar3 = FUN_0093a6c0(param_1,param_2[1],(uint)(ushort)*puVar1 * *param_2);
        uVar4 = CONCAT31(extraout_var_02,bVar3);
} while (bVar3);
      }
    }
  }
  return uVar4 & 0xffffff00;
}

// [PDB] SP::cSPMission::PickRewardUnlockTools - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
// [PDB] SP::cSPMission::PickRewardUnlockTools - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
uint __cdecl __thiscall SP::cSPMission::PickRewardUnlockTools(int *param_1,uint *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  uint uVar2;
  
  bVar1 = FUN_0093a6c0(param_1,param_2,0x10);
  uVar2 = CONCAT31(extraout_var,bVar1);
  if (bVar1) {
    param_2[3] = 0;
    uVar2 = *param_2;
    param_2[1] = 0;
    if ((int)uVar2 < 1) {
do {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    bVar1 = FUN_0093a890(param_1,(uint)(ushort)param_2[2],uVar2);
    uVar2 = CONCAT31(extraout_var_00,bVar1);
    if (bVar1) {
      SP::cMissionBalance::OnAccept((int *)param_2);
      bVar1 = FUN_0093a6c0(param_1,param_2[1],(uint)(ushort)param_2[2] * *param_2);
      uVar2 = CONCAT31(extraout_var_01,bVar1);
} while (bVar1);
    }
  }
  return uVar2 & 0xffffff00;
}

// [PDB] SP::cSPMission::PickRewards - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
// [PDB] SP::cSPMission::PickRewards - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
void __cdecl __thiscall SP::cSPMission::PickRewards(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}

// [PDB] SP::cSPMission::PickStarClue - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMission *; void)
// [PDB] SP::cSPMission::PickStarClue - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMission *; void)
void __cdecl __thiscall SP::cSPMission::PickStarClue(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
    }
    param_1 = param_1 + 1;
  }
  return;
}

// [PDB] SP::cSPMission::PickStarClue - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMission *; void)
// [PDB] SP::cSPMission::PickStarClue - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMission *; void)
void __cdecl __thiscall SP::cSPMission::PickStarClue(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    piVar3 = param_3 + 7;
    puVar4 = param_1 + 6;
    do {
      *param_3 = *param_1;
      piVar3[-6] = puVar4[-5];
      piVar3[-5] = puVar4[-4];
      piVar3[-4] = puVar4[-3];
      piVar3[-3] = puVar4[-2];
      piVar3[-2] = puVar4[-1];
      *(undefined2 *)(piVar3 + -1) = *(undefined2 *)puVar4;
      *(undefined2 *)((int)piVar3 + -2) = *(undefined2 *)((int)puVar4 + 2);
      piVar1 = (int *)*piVar3;
      piVar2 = (int *)puVar4[1];
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)();
        }
        *piVar3 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      param_3 = param_3 + 8;
      param_1 = param_1 + 8;
      piVar3 = piVar3 + 8;
      puVar4 = puVar4 + 8;
    } while (param_1 != param_2);
  }
  return;
}

// [PDB] SP::cSPMission::PickStarClue - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMission *; void)
// [PDB] SP::cSPMission::PickStarClue - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMission *; void)
void __thiscall __thiscall SP::cSPMission::PickStarClue(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  puVar6 = param_2;
  iVar4 = *(int *)((int)this + 4);
  if ((undefined4 *)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar7 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar7 = 1;
    }
    uVar5 = iVar4 + (int)param_2;
    if (uVar5 < uVar7) {
      uVar5 = uVar7;
    }
    if (uVar5 == 0) {
      param_2 = (undefined4 *)0x0;
    }
    else {
      param_2 = (undefined4 *)SP::cMeshSimplifier::Simplify(uVar5 * 4,"Graphics",0);
    }
    puVar8 = param_2;
    for (puVar3 = *(undefined4 **)this; puVar1 = puVar6, puVar2 = puVar8, puVar3 != param_1;
        puVar3 = puVar3 + 1) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *puVar3;
      }
      puVar8 = puVar8 + 1;
    }
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)((int)puVar1 + -1)) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *param_3;
      }
      puVar2 = puVar2 + 1;
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar3 = puVar8 + (int)puVar6;
    if (param_1 != puVar1) {
      puVar6 = (undefined4 *)((int)puVar3 + ((int)puVar6 * -4 - (int)puVar8) + (int)param_1);
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar6;
        }
        puVar6 = puVar6 + 1;
        puVar3 = puVar3 + 1;
      } while (puVar6 != puVar1);
    }
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar4);
    }
    *(undefined4 **)this = param_2;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = param_2 + uVar5;
  }
  else if (param_2 != (undefined4 *)0x0) {
    param_3 = (undefined4 *)*param_3;
    puVar6 = *(undefined4 **)((int)this + 4);
    puVar3 = (undefined4 *)(iVar4 - (int)param_1 >> 2);
    if (puVar3 <= param_2) {
      SP::cSPMission::PickStarClue(puVar6,(int)param_2 - (int)puVar3,&param_3);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)puVar3) * 4;
      FUN_007eb060((int)param_1,(int)puVar6,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)puVar3 * 4;
      SP::cSPMission::PickRewards(param_1,puVar6,&param_3);
      return;
    }
    FUN_007eb060((int)(puVar6 + -(int)param_2),(int)puVar6,puVar6);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_2 * 4;
    SP::EditorUtils::GetLateralAlignmentToParent((int)param_1,(int)(puVar6 + -(int)param_2),puVar6);
    SP::cSPMission::PickRewards(param_1,param_1 + (int)param_2,&param_3);
    return;
  }
  return;
}

// [PDB] SP::cSPMission::PickStarClue - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMission *; void)
// [PDB] SP::cSPMission::PickStarClue - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMission *; void)
void __thiscall __thiscall SP::cSPMission::PickStarClue(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x14) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x14;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 * 0x14,"Graphics",0);
    }
    puVar4 = (undefined4 *)FUN_00951bb0(*(undefined4 **)this,param_1,puVar3);
    FUN_008f0640(puVar4,uVar2,param_3);
    uVar5 = FUN_00951bb0(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 5);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 5;
  }
  else if (param_2 != 0) {
    local_14 = *param_3;
    local_10 = param_3[1];
    local_c = param_3[2];
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[3];
    local_4 = param_3[4];
    uVar6 = (iVar7 - (int)param_1) / 0x14;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x14;
      iVar1 = param_2 * -5;
      SP::cSPSpaceGfx::cSPSpaceGfx(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00c50ad0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      SP::RotateSH_rw::math::vpu::Vector4(puVar4,puVar4 + uVar2 * 5,&local_14);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_008f0640(puVar3,iVar7,&local_14);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x14;
    SP::cSPSpaceGfx::cSPSpaceGfx(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x14;
    SP::RotateSH_rw::math::vpu::Vector4(puVar4,puVar3,&local_14);
    return;
  }
  return;
}

// [PDB] SP::cSPMission::PickStarClue - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMission *; void)
// [PDB] SP::cSPMission::PickStarClue - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPMission *; void)
void __cdecl __thiscall SP::cSPMission::PickStarClue(int param_1,void *param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  local_4 = 0;
  if (0 < iVar2) {
    do {
      if ((((param_3 == 0) || (param_3 == *(int *)(local_4 * 0x20 + *(int *)(param_1 + 8)))) &&
          ((param_4 == 0 || (param_4 == *(int *)(local_4 * 0x20 + 8 + *(int *)(param_1 + 8)))))) &&
         ((param_5 == 0xe || (param_5 == *(int *)(local_4 * 0x20 + 0xc + *(int *)(param_1 + 8))))))
      {
        piVar1 = *(int **)((int)param_2 + 4);
        if (piVar1 < *(int **)((int)param_2 + 8)) {
          *(int **)((int)param_2 + 4) = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = local_4;
          }
        }
        else {
          FUN_004558a0(param_2,piVar1,&local_4);
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < iVar2);
  }
  return;
}

// [PDB] SP::cSPMission::PickGiveOnAcceptItems - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
// [PDB] SP::cSPMission::PickGiveOnAcceptItems - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
int * __cdecl __thiscall SP::cSPMission::PickGiveOnAcceptItems(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x23) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_0042cba0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x8c;
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cSPMission::PickGiveOnAcceptItems - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
// [PDB] SP::cSPMission::PickGiveOnAcceptItems - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
void __cdecl __thiscall SP::cSPMission::PickGiveOnAcceptItems(void *param_1,int param_2,undefined4 *param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      FUN_0042cba0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x8c);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cSPMission::PickGiveOnAcceptItems - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
// [PDB] SP::cSPMission::PickGiveOnAcceptItems - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
void __cdecl __thiscall SP::cSPMission::PickGiveOnAcceptItems(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    piVar3 = param_1 + 6;
    do {
      *param_1 = *param_3;
      piVar3[-5] = param_3[1];
      *(undefined2 *)(piVar3 + -4) = *(undefined2 *)(param_3 + 2);
      *(undefined2 *)((int)piVar3 + -0xe) = *(undefined2 *)((int)param_3 + 10);
      piVar1 = (int *)param_3[3];
      piVar2 = (int *)piVar3[-3];
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)();
        }
        piVar3[-3] = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      piVar3[-2] = param_3[4];
      if (piVar3 + -1 != param_3 + 5) {
        *piVar3 = *piVar3 + (*piVar3 - piVar3[-1] >> 2) * -4;
        FUN_0042cd50(piVar3 + -1,(undefined4 *)param_3[5],(undefined4 *)param_3[6]);
      }
      piVar1 = piVar3 + 0xb;
      if (piVar1 != param_3 + 0x11) {
        FUN_004772a0(piVar1,(void *)*piVar1,(undefined4 *)piVar3[0xc]);
        FUN_0042d020(piVar1,(undefined4 *)param_3[0x11],(undefined4 *)param_3[0x12]);
      }
      param_1 = param_1 + 0x23;
      piVar3 = piVar3 + 0x23;
    } while (param_1 != param_2);
  }
  return;
}

