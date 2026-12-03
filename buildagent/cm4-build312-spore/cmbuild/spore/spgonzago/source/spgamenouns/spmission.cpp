// [PDB] SP::cSPMissionBase::GetCurrentGoal - see headers/SP/cSPMissionBase.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPMissionBase *; void)
// [PDB] SP::cSPMissionBase::GetCurrentGoal - see headers/SP/cSPMissionBase.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPMissionBase *; void)
unsigned int __fastcall __thiscall SP::cSPMissionBase::GetCurrentGoal(SP::cSPMissionBase *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int *local_44;
  int *local_40;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210528;
  local_c = ExceptionList;
  local_50 = (*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xd0;
  if (0 < local_50) {
    local_58 = 0;
    ExceptionList = &local_c;
    local_4c = param_1;
    do {
      iVar7 = *(int *)(local_4c + 0xd0) + local_58;
      iVar6 = *(int *)(iVar7 + 4);
      if (iVar6 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)SP::cMeshSimplifier::Simplify(iVar6 * 4,"Graphics",0);
      }
      piVar9 = piVar3 + iVar6;
      piVar10 = piVar3;
      if (iVar6 != 0) {
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar10 = 0;
          piVar10 = piVar10 + 1;
        }
      }
      iVar6 = 0;
      iVar8 = (int)piVar9 - (int)piVar3 >> 2;
      local_4 = 0;
      if (0 < iVar8) {
        do {
          piVar3[iVar6] = iVar6;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar8);
      }
      piVar10 = (int *)(iVar7 + 0xa8);
      local_34 = piVar3;
      local_30 = piVar9;
      local_2c = piVar9;
      if (*(int *)(iVar7 + 0xa8) != *(int *)(iVar7 + 0xac)) {
        puVar4 = SP::cSPDefaultProjectileWeapon::DoToolAction();
        FUN_00715e50(piVar3,piVar9,puVar4,piVar10);
      }
      piVar10 = (int *)(iVar7 + 0x1c);
      if (*(int *)(iVar7 + 0x1c) != *(int *)(iVar7 + 0x20)) {
        puVar4 = SP::cSPDefaultProjectileWeapon::DoToolAction();
        FUN_00715e50(piVar3,piVar9,puVar4,piVar10);
      }
      piVar10 = (int *)(iVar7 + 8);
      if (*(int *)(iVar7 + 8) != *(int *)(iVar7 + 0xc)) {
        puVar4 = SP::cSPDefaultProjectileWeapon::DoToolAction();
        FUN_00715e50(piVar3,piVar9,puVar4,piVar10);
      }
      local_48 = 0;
      local_44 = (int *)0x0;
      local_40 = (int *)0x0;
      local_4._0_1_ = 1;
      if (iVar8 == 0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar8 * 4,"Graphics",0);
      }
      piVar3 = local_34;
      local_1c = puVar5 + iVar8;
      iVar6 = iVar8;
      puVar11 = puVar5;
      if (iVar8 != 0) {
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar11 = 0xffffffff;
          puVar11 = puVar11 + 1;
        }
      }
      local_54 = *local_34;
      local_4 = CONCAT31(local_4._1_3_,2);
      local_20 = puVar5;
      local_18 = local_1c;
      FUN_004558a0(&local_48,(undefined4 *)0x0,&local_54);
      puVar5[local_54] = 0;
      piVar9 = local_44;
      if (1 < iVar8) {
        iVar6 = local_54;
        local_54 = iVar8 + -1;
        do {
          piVar3 = piVar3 + 1;
          iVar8 = *piVar3;
          if (((*(int *)(*(int *)(iVar7 + 8) + iVar6 * 4) !=
                *(int *)(*(int *)(iVar7 + 8) + iVar8 * 4)) ||
              ((iVar2 = *(int *)(iVar7 + 0x1c), iVar2 != *(int *)(iVar7 + 0x20) &&
               (*(int *)(iVar2 + iVar6 * 4) != *(int *)(iVar2 + iVar8 * 4))))) ||
             ((iVar2 = *(int *)(iVar7 + 0xa8), iVar2 != *(int *)(iVar7 + 0xac) &&
              (*(int *)(iVar2 + iVar6 * 4) != *(int *)(iVar2 + iVar8 * 4))))) {
            if (piVar9 < local_40) {
              local_44 = piVar9 + 1;
              if (piVar9 != (int *)0x0) {
                *piVar9 = iVar8;
              }
            }
            else {
              FUN_004558a0(&local_48,piVar9,piVar3);
            }
            iVar8 = *piVar3;
            iVar6 = iVar8;
            piVar9 = local_44;
          }
          local_54 = local_54 + -1;
          puVar5[iVar8] = ((int)piVar9 - local_48 >> 2) + -1;
        } while (local_54 != 0);
        local_54 = 0;
        piVar3 = local_34;
      }
      iVar6 = 0;
      iVar8 = *(int *)(iVar7 + 0xc0) - *(int *)(iVar7 + 0xbc) >> 2;
      if (0 < iVar8) {
        do {
          iVar2 = iVar6 * 4;
          iVar1 = iVar6 * 4;
          iVar6 = iVar6 + 1;
          *(undefined4 *)(*(int *)(iVar7 + 0xbc) + iVar1) =
               puVar5[*(int *)(*(int *)(iVar7 + 0xbc) + iVar2)];
          piVar3 = local_34;
        } while (iVar6 < iVar8);
      }
      if (*(int *)(iVar7 + 8) != *(int *)(iVar7 + 0xc)) {
        FUN_00717bd0(&local_48,(int *)(iVar7 + 8));
      }
      if (*(int *)(iVar7 + 0x1c) != *(int *)(iVar7 + 0x20)) {
        FUN_00717bd0(&local_48,(int *)(iVar7 + 0x1c));
      }
      if (*(int *)(iVar7 + 0xa8) != *(int *)(iVar7 + 0xac)) {
        FUN_00717bd0(&local_48,(int *)(iVar7 + 0xa8));
      }
      *(int *)(iVar7 + 4) = (int)piVar9 - local_48 >> 2;
      if ((puVar5 != (undefined4 *)0x0) && (puVar5[-1] != 0)) {
        SP::cMeshSimplifier::Simplify((int)puVar5);
      }
      if ((local_48 != 0) && (*(int *)(local_48 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(local_48);
      }
      local_4 = 0xffffffff;
      if (piVar3[-1] != 0) {
        SP::cMeshSimplifier::Simplify((int)piVar3);
      }
      local_58 = local_58 + 0xd0;
      local_50 = local_50 + -1;
    } while (local_50 != 0);
  }
  ExceptionList = local_c;
  return;
}










// [PDB] EA::AutoRefCount<SP::cSPSpaceInventoryItem>::operator SP::cSPSpaceInventoryItem *
// [PDB] authentic signature: thiscall SP::cSPSpaceInventoryItem * (this: const EA::AutoRefCount<SP::cSPSpaceInventoryItem> *; void)
// [PDB] EA::AutoRefCount<SP::cSPSpaceInventoryItem>::operator SP::cSPSpaceInventoryItem *
// [PDB] authentic signature: thiscall SP::cSPSpaceInventoryItem * (this: const EA::AutoRefCount<SP::cSPSpaceInventoryItem> *; void)
void * __cdecl EA::AutoRefCount_SP::cSPSpaceInventoryItem_::operator_SP::cSPSpaceInventoryItem(int *param_1,int *param_2,void *param_3)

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
    if (param_3 != (void *)0x0) {
      SP::cSPMission::CacheLocalizedStrings(param_3,param_1);
    }
    param_1 = param_1 + 10;
    param_3 = (void *)((int)param_3 + 0x28);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}


// [PDB] SP::WriteSTLSequenceT<eastl::vector<int,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
// [PDB] SP::WriteSTLSequenceT<eastl::vector<int,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseOStream *, void *)
void * __cdecl __thiscall SP::WriteSTLSequenceT_eastl::vector_int_eastl::sp_vector_allocator(uint *param_1,uint *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0050d4e0(param_3,param_1);
    FUN_0050d4e0((void *)((int)param_3 + 0x14),param_1 + 5);
    param_1 = param_1 + 10;
    param_3 = (void *)((int)param_3 + 0x28);
  } while (param_1 != param_2);
  return param_3;
}








// [PDB] SP::cSPMission::IsInTimerContext - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMission *; void)
// [PDB] SP::cSPMission::IsInTimerContext - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMission *; void)
bool8 __fastcall __thiscall SP::cSPMission::IsInTimerContext(const SP::cSPMission *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  void *pvVar12;
  uint local_34;
  int *local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  int *local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar5 = (uint)(*(int *)(param_1 + 0x188) != *(int *)(param_1 + 0x18c));
  if (*(int *)(param_1 + 0x19c) != *(int *)(param_1 + 0x1a0)) {
    uVar5 = uVar5 | 2;
  }
  if (*(int *)(param_1 + 0x1b0) != *(int *)(param_1 + 0x1b4)) {
    uVar5 = uVar5 | 4;
  }
  if (*(int *)(param_1 + 0x1c4) != *(int *)(param_1 + 0x1c8)) {
    uVar5 = uVar5 | 8;
  }
  if (*(int *)(param_1 + 0x1d8) != *(int *)(param_1 + 0x1dc)) {
    uVar5 = uVar5 | 0x10;
  }
  if (*(int *)(param_1 + 0x1ec) != *(int *)(param_1 + 0x1f0)) {
    uVar5 = uVar5 | 0x20;
  }
  if (*(int *)(param_1 + 0x200) != *(int *)(param_1 + 0x204)) {
    uVar5 = uVar5 | 0x40;
  }
  if (*(int *)(param_1 + 0x214) != *(int *)(param_1 + 0x218)) {
    uVar5 = uVar5 | 0x80;
  }
  uVar8 = *(uint *)(param_1 + 0x164);
  piVar9 = (int *)(param_1 + 0xd0);
  if (uVar8 < (uint)((*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xd0)) {
    puVar6 = (uint *)(uVar8 * 0xd0 + *piVar9);
    do {
      if (*puVar6 == uVar5) break;
      uVar8 = uVar8 + 1;
      puVar6 = puVar6 + 0x34;
    } while (uVar8 < (uint)((*(int *)(param_1 + 0xd4) - *piVar9) / 0xd0));
  }
  if (uVar8 == (*(int *)(param_1 + 0xd4) - *piVar9) / 0xd0) {
    FUN_00719c60(piVar9,uVar8 + 1);
    *(uint *)(uVar8 * 0xd0 + *piVar9) = uVar5;
    *(undefined4 *)(uVar8 * 0xd0 + 4 + *piVar9) = 0;
  }
  local_1c = uVar8 * 0xd0;
  iVar10 = *piVar9 + local_1c;
  local_28 = (int *)0x0;
  if (*(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x188) >> 2 != 0) {
    do {
      if ((*(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x188) & 0xfffffffcU) == 4) {
        local_20 = (int *)(*(int *)(param_1 + 0x168) + **(int **)(param_1 + 0x188));
        piVar9 = *(int **)(iVar10 + 0xc);
        if (piVar9 < *(int **)(iVar10 + 0x10)) {
          *(int **)(iVar10 + 0xc) = piVar9 + 1;
          if (piVar9 != (int *)0x0) {
            *piVar9 = (int)local_20;
          }
        }
        else {
LAB_0071a030:
          FUN_004558a0((void *)(iVar10 + 8),piVar9,&local_20);
        }
      }
      else if ((uVar5 & 1) != 0) {
        local_20 = (int *)(*(int *)(*(int *)(param_1 + 0x188) + (int)local_28 * 4) +
                          *(int *)(param_1 + 0x168));
        piVar9 = *(int **)(iVar10 + 0xc);
        if (*(int **)(iVar10 + 0x10) <= piVar9) goto LAB_0071a030;
        *(int **)(iVar10 + 0xc) = piVar9 + 1;
        if (piVar9 != (int *)0x0) {
          *piVar9 = (int)local_20;
        }
      }
      if ((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c) & 0xfffffffcU) == 4) {
        local_20 = (int *)(*(int *)(param_1 + 0x16c) + **(int **)(param_1 + 0x19c));
LAB_0071a07d:
        piVar9 = *(int **)(iVar10 + 0x20);
        if (piVar9 < *(int **)(iVar10 + 0x24)) {
          *(int **)(iVar10 + 0x20) = piVar9 + 1;
          if (piVar9 != (int *)0x0) {
            *piVar9 = (int)local_20;
          }
        }
        else {
          FUN_004558a0((void *)(iVar10 + 0x1c),piVar9,&local_20);
        }
      }
      else if ((uVar5 >> 1 & 1) != 0) {
        local_20 = (int *)(*(int *)(*(int *)(param_1 + 0x19c) + (int)local_28 * 4) +
                          *(int *)(param_1 + 0x16c));
        goto LAB_0071a07d;
      }
      local_20 = (int *)(param_1 + 0x1b0);
      local_24 = (int *)0x0;
      uVar7 = 1;
      piVar9 = (int *)(param_1 + 0x170);
      piVar11 = (int *)(iVar10 + 0x34);
      do {
        piVar1 = (int *)*local_20;
        if ((local_20[1] - (int)piVar1 & 0xfffffffcU) == 4) {
          local_18 = (int *)(*piVar9 + *piVar1);
LAB_0071a0fd:
          piVar1 = (int *)*piVar11;
          if (piVar1 < (int *)piVar11[1]) {
            *piVar11 = (int)(piVar1 + 1);
            if (piVar1 != (int *)0x0) {
              *piVar1 = (int)local_18;
            }
          }
          else {
            FUN_004558a0(piVar11 + -1,piVar1,&local_18);
          }
        }
        else if (((int)local_24 + 2U < 0xb) && ((uVar5 & (uVar7 << 2 | uVar7 >> 0x1e)) != 0)) {
          local_18 = (int *)(piVar1[(int)local_28] + *piVar9);
          goto LAB_0071a0fd;
        }
        local_24 = (int *)((int)local_24 + 1);
        local_20 = local_20 + 5;
        piVar9 = piVar9 + 1;
        piVar11 = piVar11 + 5;
        uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
      } while ((int)local_24 < 4);
      local_24 = (int *)(param_1 + 0x200);
      local_20 = (int *)0x0;
      uVar7 = 1;
      piVar9 = (int *)(param_1 + 0x180);
      piVar11 = (int *)(iVar10 + 0x84);
      do {
        piVar1 = (int *)*local_24;
        if ((local_24[1] - (int)piVar1 & 0xfffffffcU) == 4) {
          local_18 = (int *)(*piVar9 + *piVar1);
LAB_0071a1aa:
          piVar1 = (int *)*piVar11;
          if (piVar1 < (int *)piVar11[1]) {
            *piVar11 = (int)(piVar1 + 1);
            if (piVar1 != (int *)0x0) {
              *piVar1 = (int)local_18;
            }
          }
          else {
            FUN_004558a0(piVar11 + -1,piVar1,&local_18);
          }
        }
        else if (((int)local_20 + 6U < 0xb) && ((uVar5 & (uVar7 << 6 | uVar7 >> 0x1a)) != 0)) {
          local_18 = (int *)(piVar1[(int)local_28] + *piVar9);
          goto LAB_0071a1aa;
        }
        local_20 = (int *)((int)local_20 + 1);
        local_24 = local_24 + 5;
        piVar9 = piVar9 + 1;
        piVar11 = piVar11 + 5;
        uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
      } while ((int)local_20 < 2);
      local_28 = (int *)((int)local_28 + 1);
    } while (local_28 < (int *)(*(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x188) >> 2));
  }
  local_20 = *(int **)(iVar10 + 4);
  *(int *)(iVar10 + 4) = *(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) >> 2;
  if (*(int *)(param_1 + 0x154) == 9) {
    uVar5 = *(uint *)(param_1 + 0x160);
    if (((uVar8 != uVar5) || (*(int *)(param_1 + 0x158) != *(int *)(param_1 + 0x15c))) ||
       (*(int *)(*(int *)(param_1 + 0xe8) + -0x14) != 4)) {
      if (-1 < (int)uVar5) {
        *(int *)(*(int *)(param_1 + 0xe8) + -8) =
             *(int *)(uVar5 * 0xd0 + 0xc0 + *(int *)(param_1 + 0xd0)) -
             *(int *)(uVar5 * 0xd0 + 0xbc + *(int *)(param_1 + 0xd0)) >> 2;
      }
      local_4 = *(undefined4 *)(param_1 + 0x158);
      puVar2 = *(undefined4 **)(param_1 + 0xe8);
      local_c = *(int *)(local_1c + 0xc0 + *(int *)(param_1 + 0xd0)) -
                *(int *)(local_1c + 0xbc + *(int *)(param_1 + 0xd0)) >> 2;
      local_8 = 0xffffffff;
      local_14 = 4;
      if (puVar2 < *(undefined4 **)(param_1 + 0xec)) {
        *(undefined4 **)(param_1 + 0xe8) = puVar2 + 5;
        local_10 = uVar8;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 4;
          puVar2[1] = uVar8;
          puVar2[2] = local_c;
          puVar2[3] = 0xffffffff;
          puVar2[4] = local_4;
        }
      }
      else {
        local_10 = uVar8;
        FUN_00428900((void *)(param_1 + 0xe4),puVar2,&local_14);
      }
    }
    local_28 = (int *)((int)local_20 + 1);
    local_34 = 2;
    if (2 < (uint)(*(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x188) >> 2)) {
      pvVar12 = (void *)(iVar10 + 0xbc);
      piVar9 = (int *)((int)local_20 + 2);
      do {
        piVar1 = local_28;
        piVar11 = *(int **)(iVar10 + 0xc0);
        local_24 = piVar9;
        if (piVar11 < *(int **)(iVar10 + 0xc4)) {
          *(int **)(iVar10 + 0xc0) = piVar11 + 1;
          if (piVar11 != (int *)0x0) {
            *piVar11 = (int)local_20;
          }
        }
        else {
          FUN_004558a0(pvVar12,piVar11,&local_20);
        }
        piVar11 = *(int **)(iVar10 + 0xc0);
        if (piVar11 < *(int **)(iVar10 + 0xc4)) {
          *(int **)(iVar10 + 0xc0) = piVar11 + 1;
          if (piVar11 != (int *)0x0) {
            *piVar11 = (int)piVar1;
          }
        }
        else {
          FUN_004558a0(pvVar12,piVar11,&local_28);
        }
        puVar2 = *(undefined4 **)(iVar10 + 0xc0);
        if (puVar2 < *(undefined4 **)(iVar10 + 0xc4)) {
          *(undefined4 **)(iVar10 + 0xc0) = puVar2 + 1;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = piVar9;
          }
        }
        else {
          FUN_004558a0(pvVar12,puVar2,&local_24);
        }
        local_34 = local_34 + 1;
        piVar9 = (int *)((int)piVar9 + 1);
        local_28 = local_24;
      } while (local_34 < (uint)(*(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x188) >> 2));
    }
  }
  else {
    if ((((*(int *)(param_1 + 0xe4) == *(int *)(param_1 + 0xe8)) ||
         (*(int *)(*(int *)(param_1 + 0xe8) + -0x14) != 4)) || (*(int *)(param_1 + 0x154) != 4)) ||
       ((uVar8 != *(uint *)(param_1 + 0x160) ||
        (*(int *)(param_1 + 0x158) != *(int *)(param_1 + 0x15c))))) {
      if (-1 < *(int *)(param_1 + 0x160)) {
        piVar9 = (int *)(*(int *)(param_1 + 0x160) * 0xd0 + 0xbc + *(int *)(param_1 + 0xd0));
        *(int *)(*(int *)(param_1 + 0xe8) + -8) = piVar9[1] - *piVar9 >> 2;
      }
      piVar9 = (int *)(local_1c + 0xbc + *(int *)(param_1 + 0xd0));
      local_4 = *(undefined4 *)(param_1 + 0x158);
      local_14 = *(undefined4 *)(param_1 + 0x154);
      puVar2 = *(undefined4 **)(param_1 + 0xe8);
      local_c = piVar9[1] - *piVar9 >> 2;
      local_8 = 0xffffffff;
      if (puVar2 < *(undefined4 **)(param_1 + 0xec)) {
        *(undefined4 **)(param_1 + 0xe8) = puVar2 + 5;
        local_10 = uVar8;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = local_14;
          puVar2[1] = uVar8;
          puVar2[2] = local_c;
          puVar2[3] = 0xffffffff;
          puVar2[4] = local_4;
        }
      }
      else {
        local_10 = uVar8;
        FUN_00428900((void *)(param_1 + 0xe4),puVar2,&local_14);
      }
    }
    iVar4 = *(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x188) >> 2;
    if (0 < iVar4) {
      piVar9 = local_20;
      do {
        piVar11 = *(int **)(iVar10 + 0xc0);
        local_18 = piVar9;
        if (piVar11 < *(int **)(iVar10 + 0xc4)) {
          *(int **)(iVar10 + 0xc0) = piVar11 + 1;
          if (piVar11 != (int *)0x0) {
            *piVar11 = (int)piVar9;
          }
        }
        else {
          FUN_004558a0((void *)(iVar10 + 0xbc),piVar11,&local_18);
        }
        piVar9 = (int *)((int)piVar9 + 1);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  pvVar12 = *(void **)(param_1 + 0x18c);
  pvVar3 = *(void **)(param_1 + 0x188);
  memcpy(pvVar3,pvVar12,0);
  *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + ((int)pvVar12 - (int)pvVar3 >> 2) * -4;
  pvVar12 = *(void **)(param_1 + 0x1a0);
  pvVar3 = *(void **)(param_1 + 0x19c);
  memcpy(pvVar3,pvVar12,0);
  *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + ((int)pvVar12 - (int)pvVar3 >> 2) * -4;
  piVar9 = (int *)(param_1 + 0x1b4);
  local_1c = 4;
  do {
    pvVar12 = (void *)*piVar9;
    pvVar3 = (void *)piVar9[-1];
    memcpy(pvVar3,pvVar12,0);
    *piVar9 = *piVar9 + ((int)pvVar12 - (int)pvVar3 >> 2) * -4;
    piVar9 = piVar9 + 5;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  piVar9 = (int *)(param_1 + 0x204);
  local_1c = 2;
  do {
    pvVar12 = (void *)*piVar9;
    pvVar3 = (void *)piVar9[-1];
    memcpy(pvVar3,pvVar12,0);
    *piVar9 = *piVar9 + ((int)pvVar12 - (int)pvVar3 >> 2) * -4;
    piVar9 = piVar9 + 5;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x158);
  *(uint *)(param_1 + 0x160) = uVar8;
  *(undefined4 *)(param_1 + 0x154) = 0;
  return;
}







// [PDB] SP::cSPMission::ShowStarMapStarClues - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
// [PDB] SP::cSPMission::ShowStarMapStarClues - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
void __fastcall __thiscall SP::cSPMission::ShowStarMapStarClues(SP::cSPMission *param_1)

{
  if (*(int *)(param_1 + 0x148) == 0) {
    FUN_0071ac50(param_1);
  }
  return *(undefined4 *)(param_1 + 0x148);
}




// [PDB] SP::cSPMission::ShowStarMapStarClues - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
// [PDB] SP::cSPMission::ShowStarMapStarClues - see headers/SP/cSPMission.h
// [PDB] authentic signature: thiscall void (this: SP::cSPMission *; void)
void __thiscall SP::cSPMission::ShowStarMapStarClues(SP::cSPMission *param_1)

{
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0x71c911;
  (**(code **)(*param_1 + 0xc))();
  uStack_14 = 0;
  puStack_18 = (undefined1 *)0x71c91c;
  (**(code **)(*param_1 + 0x4c))();
  puStack_18 = &stack0xfffffff0;
  (**(code **)(*param_1 + 0x18))();
  uStack_14 = 0;
  (**(code **)(*param_1 + 0x1c))(&uStack_14);
  puStack_18 = (undefined1 *)0x0;
  uStack_14 = 0;
  (**(code **)(*param_1 + 0x20))(&puStack_18,0);
  (**(code **)(*param_1 + 0x50))(4);
  (**(code **)(*param_1 + 100))(7,0);
  (**(code **)(*param_1 + 100))(7,0);
  (**(code **)(*param_1 + 100))(7,0);
  (**(code **)(*param_1 + 0x7c))();
                    // WARNING: Could not recover jumptable at 0x0071c9cf. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}































// [PDB] SP::cStarClue::Read - see headers/SP/cStarClue.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarClue *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cStarClue::Read - see headers/SP/cStarClue.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarClue *; SP::cIObjectDatabaseIStream *)
bool8 __thiscall __thiscall SP::cStarClue::Read(SP::cStarClue *this, SP::cIObjectDatabaseIStream *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1;
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 2) < param_1) {
    param_1 = 0;
    SP::cSPMission::PickStarClue(this,*(undefined4 **)((int)this + 4),
                 (undefined4 *)(uVar2 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 2)),
                 &param_1);
    return;
  }
  FUN_004ce270(this,(undefined4 *)(iVar1 + param_1 * 4),*(undefined4 **)((int)this + 4));
  return;
}




// [PDB] SP::cStarClue::Read - see headers/SP/cStarClue.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarClue *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cStarClue::Read - see headers/SP/cStarClue.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cStarClue *; SP::cIObjectDatabaseIStream *)
bool8 __thiscall __thiscall SP::cStarClue::Read(SP::cStarClue *this, SP::cIObjectDatabaseIStream *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x14;
  if (uVar3 < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = 4;
    SP::cSPMission::PickStarClue(this,puVar2,param_1 - uVar3,&local_14);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x14);
  FUN_00951bf0(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  return;
}













