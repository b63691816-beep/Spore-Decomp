void __thiscall FUN_0073b190(void *this,int param_1,int param_2,float param_3)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  void *pvVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int local_14;
  int local_10;
  int local_c;
  
  if ((((-1 < param_2) && (param_2 < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3))
      && (*(int *)((int)this + 100) != *(int *)((int)this + 0x68))) &&
     ((ABS(param_3) <= 10000.0 && (uVar7 = eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::erase((uint)param_3), (char)uVar7 != '\0')))) {
    iVar9 = (int)*(short *)(*(int *)((int)this + 0x14) + 6 + param_2 * 8);
    pcVar2 = (char *)(*(int *)((int)this + 0x14) + param_2 * 8);
    cVar4 = *pcVar2;
    iVar12 = (int)cVar4;
    iVar10 = pcVar2[4] + iVar9;
    if (cVar4 == -1) {
      local_10 = -1;
    }
    else {
      local_10 = iVar12 + 1;
    }
    if ((*(byte *)((int)this + 8) & 0x20) == 0) {
      for (; iVar9 < iVar10; iVar9 = iVar9 + 1) {
        if (*(int *)(*(int *)((int)this + 0x78) + iVar9 * 8) == param_1) {
          pvVar5 = *(void **)(*(int *)((int)this + 0x78) + iVar9 * 8 + 4);
          local_c = (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0xc;
          if (0 < local_c) {
            local_14 = 0;
            do {
              puVar14 = (undefined4 *)(*(int *)((int)this + 0x3c) + local_14);
              if (*(int *)(*(int *)(puVar14[2] + 0x10) + 0x10) == *(int *)((int)pvVar5 + 8)) {
                pvVar6 = (void *)*puVar14;
                if (pvVar5 != *(void **)((int)pvVar6 + 0x1c)) {
                  FUN_011fdba0(pvVar6,pvVar5,0);
                }
                FUN_011fe600(pvVar6,param_3);
                *(undefined1 *)(puVar14 + 1) = 0;
              }
              local_14 = local_14 + 0xc;
              local_c = local_c + -1;
            } while (local_c != 0);
          }
          if (iVar12 < local_10) {
            iVar8 = iVar12 * 0xc4;
            local_14 = local_10 - iVar12;
            do {
              puVar14 = (undefined4 *)(*(int *)((int)this + 0x28) + iVar8);
              if (*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x28) + 8 + iVar8) + 0xc) + 0x10)
                  == *(int *)((int)pvVar5 + 8)) {
                pvVar6 = (void *)*puVar14;
                if (pvVar5 != *(void **)((int)pvVar6 + 0x1c)) {
                  FUN_011fdba0(pvVar6,pvVar5,0);
                }
                FUN_011fe600(pvVar6,param_3);
                *(undefined1 *)(puVar14 + 1) = 0;
              }
              iVar8 = iVar8 + 0xc4;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
          local_c = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0xc;
          if (0 < local_c) {
            local_14 = 0;
            do {
              puVar14 = (undefined4 *)(*(int *)((int)this + 0x50) + local_14);
              if (*(int *)(puVar14[2] + 0x18) == *(int *)((int)pvVar5 + 8)) {
                pvVar6 = (void *)*puVar14;
                if (pvVar5 != *(void **)((int)pvVar6 + 0x1c)) {
                  FUN_011fdba0(pvVar6,pvVar5,0);
                }
                FUN_011fe600(pvVar6,param_3);
                *(undefined1 *)(puVar14 + 1) = 0;
              }
              local_14 = local_14 + 0xc;
              local_c = local_c + -1;
            } while (local_c != 0);
          }
        }
      }
    }
    else if (param_1 == 0) {
      iVar9 = 0;
      iVar10 = *(int *)((int)this + 0x68) - *(int *)((int)this + 100) >> 2;
      if (0 < iVar10) {
        do {
          FUN_0075a690(*(void **)(*(int *)((int)this + 100) + iVar9 * 4),param_3);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar10);
      }
    }
    else {
      for (; iVar9 < iVar10; iVar9 = iVar9 + 1) {
        if (*(int *)(*(int *)((int)this + 0x78) + iVar9 * 8) == param_1) {
          iVar8 = *(int *)(*(int *)((int)this + 0x78) + iVar9 * 8 + 4);
          iVar11 = (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0xc;
          if (0 < iVar11) {
            iVar13 = 0;
            do {
              if (*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x3c) + 8 + iVar13) + 0x10) + 0x10
                          ) == *(int *)(iVar8 + 8)) {
                eastl::hashtable_int_int_eastl::allocator_eastl::use_self_int_eastl::equal_to_int_eastl::hash_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::clear(*(void **)(*(int *)((int)this + 0x3c) + iVar13),iVar8,param_3);
              }
              iVar13 = iVar13 + 0xc;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
          if (iVar12 < local_10) {
            iVar13 = iVar12 * 0xc4;
            iVar11 = local_10 - iVar12;
            do {
              if (*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x28) + 8 + iVar13) + 0xc) + 0x10)
                  == *(int *)(iVar8 + 8)) {
                eastl::hashtable_int_int_eastl::allocator_eastl::use_self_int_eastl::equal_to_int_eastl::hash_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::clear(*(void **)(*(int *)((int)this + 0x28) + iVar13),iVar8,param_3);
              }
              iVar13 = iVar13 + 0xc4;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
          iVar11 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0xc;
          if (0 < iVar11) {
            iVar13 = 0;
            do {
              if (*(int *)(*(int *)(*(int *)((int)this + 0x50) + 8 + iVar13) + 0x18) ==
                  *(int *)(iVar8 + 8)) {
                eastl::hashtable_int_int_eastl::allocator_eastl::use_self_int_eastl::equal_to_int_eastl::hash_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::clear(*(void **)(*(int *)((int)this + 0x50) + iVar13),iVar8,param_3);
              }
              iVar13 = iVar13 + 0xc;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
        }
      }
    }
    puVar1 = (uint *)((int)this + 0x90);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + (uint)(0xfffffffe < uVar3);
    return;
  }
  return;
}


SP::cSPMissionUseTool::Fulfill(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_1 == -1) {
    pcVar3 = *(char **)((int)this + 0x14);
    if (pcVar3 != *(char **)((int)this + 0x18)) {
      do {
        if (-1 < *pcVar3) {
          iVar2 = *pcVar3 * 0xc4 + *(int *)((int)this + 0x28);
          *(undefined4 *)(iVar2 + 0xb8) = param_3;
          *(undefined4 *)(iVar2 + 0xc0) = param_4;
          *(undefined4 *)(iVar2 + 0xbc) = param_2;
        }
        pcVar3 = pcVar3 + 8;
      } while (pcVar3 != *(char **)((int)this + 0x18));
      return;
    }
  }
  else if (((-1 < param_1) &&
           (param_1 < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3)) &&
          (cVar1 = *(char *)(*(int *)((int)this + 0x14) + param_1 * 8), -1 < cVar1)) {
    iVar2 = cVar1 * 0xc4 + *(int *)((int)this + 0x28);
    *(undefined4 *)(iVar2 + 0xb8) = param_3;
    *(undefined4 *)(iVar2 + 0xc0) = param_4;
    *(undefined4 *)(iVar2 + 0xbc) = param_2;
  }
  return;
}


SP::cSPMissionWar::VerifyTargetPlanet(void *this,undefined4 *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  
  if (((int)param_3 < 0) || (*(int *)((int)this + 0x14) <= (int)param_3)) {
    return param_3 & 0xffffff00;
  }
  uVar3 = param_3 + *(int *)((int)this + 0x10);
  piVar4 = *(int **)this;
  iVar5 = *(int *)((int)this + 8) * 0x8c + piVar4[7];
  iVar6 = 0;
  iVar7 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x14) >> 2;
  if (0 < iVar7) {
    piVar1 = piVar4 + 2;
    psVar8 = *(short **)(iVar5 + 0x14);
    do {
      piVar4 = (int *)(*psVar8 * 0x20 + *piVar1);
      if ((((param_4 == 0) || (*piVar4 == param_4)) && ((param_5 == -1 || (piVar4[1] == param_5))))
         && (piVar4[2] == param_2)) {
        iVar7 = *psVar8 * 0x20 + 0x10 + *piVar1;
        if (*(int *)(iVar5 + 4) != 0) {
          uVar3 = *(uint *)(*(ushort *)(iVar5 + 10) * uVar3 + *(int *)(iVar5 + 4)) &
                  *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar5 + 8) * 4);
        }
        if (*(int *)(iVar5 + 0x44) != *(int *)(iVar5 + 0x48)) {
          iVar5 = *(short *)(*(int *)(iVar5 + 0x14) + 2 + iVar6 * 4) * 0x10 + *(int *)(iVar5 + 0x44)
          ;
          if (*(int *)(iVar5 + 4) != 0) {
            uVar3 = *(uint *)(*(ushort *)(iVar5 + 10) * uVar3 + *(int *)(iVar5 + 4)) &
                    *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar5 + 8) * 4);
          }
        }
        uVar2 = *(undefined4 *)(*(ushort *)(iVar7 + 10) * uVar3 + *(int *)(iVar7 + 4));
        *param_1 = uVar2;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      iVar6 = iVar6 + 1;
      psVar8 = psVar8 + 2;
    } while (iVar6 < iVar7);
  }
  return (uint)piVar4 & 0xffffff00;
}


SP::cSPMissionWar::GetConversationGroupID(void *this,undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  
  if ((param_3 < 0) || (*(int *)((int)this + 0x14) <= param_3)) {
    return param_3 & 0xffffff00;
  }
  uVar2 = param_3 + *(int *)((int)this + 0x10);
  piVar3 = *(int **)this;
  iVar4 = *(int *)((int)this + 8) * 0x8c + piVar3[7];
  iVar5 = 0;
  iVar6 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) >> 2;
  if (0 < iVar6) {
    piVar1 = piVar3 + 2;
    psVar7 = *(short **)(iVar4 + 0x14);
    do {
      piVar3 = (int *)(*psVar7 * 0x20 + *piVar1);
      if ((((param_4 == 0) || (*piVar3 == param_4)) && ((param_5 == -1 || (piVar3[1] == param_5))))
         && (piVar3[2] == param_2)) {
        iVar6 = *psVar7 * 0x20 + 0x10 + *piVar1;
        if (*(int *)(iVar4 + 4) != 0) {
          uVar2 = *(uint *)(*(ushort *)(iVar4 + 10) * uVar2 + *(int *)(iVar4 + 4)) &
                  *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar4 + 8) * 4);
        }
        if (*(int *)(iVar4 + 0x44) != *(int *)(iVar4 + 0x48)) {
          iVar4 = *(short *)(*(int *)(iVar4 + 0x14) + 2 + iVar5 * 4) * 0x10 + *(int *)(iVar4 + 0x44)
          ;
          if (*(int *)(iVar4 + 4) != 0) {
            uVar2 = *(uint *)(*(ushort *)(iVar4 + 10) * uVar2 + *(int *)(iVar4 + 4)) &
                    *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar4 + 8) * 4);
          }
        }
        *param_1 = *(undefined4 *)(*(ushort *)(iVar6 + 10) * uVar2 + *(int *)(iVar6 + 4));
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
      iVar5 = iVar5 + 1;
      psVar7 = psVar7 + 2;
    } while (iVar5 < iVar6);
  }
  return (uint)piVar3 & 0xffffff00;
}


SP::cSPMissionWar::GetUIMediumDescription(void *this,undefined4 *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  
  if (((int)param_3 < 0) || (*(int *)((int)this + 0x14) <= (int)param_3)) {
    return param_3 & 0xffffff00;
  }
  uVar3 = param_3 + *(int *)((int)this + 0x10);
  piVar4 = *(int **)this;
  iVar6 = *(int *)((int)this + 8) * 0x8c + piVar4[7];
  iVar7 = 0;
  iVar8 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x14) >> 2;
  if (0 < iVar8) {
    piVar1 = piVar4 + 2;
    psVar9 = *(short **)(iVar6 + 0x14);
    do {
      piVar4 = (int *)(*psVar9 * 0x20 + *piVar1);
      if ((((param_4 == 0) || (*piVar4 == param_4)) && ((param_5 == -1 || (piVar4[1] == param_5))))
         && (piVar4[2] == param_2)) {
        iVar8 = *psVar9 * 0x20 + 0x10 + *piVar1;
        if (*(int *)(iVar6 + 4) != 0) {
          uVar3 = *(uint *)(*(ushort *)(iVar6 + 10) * uVar3 + *(int *)(iVar6 + 4)) &
                  *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar6 + 8) * 4);
        }
        if (*(int *)(iVar6 + 0x44) != *(int *)(iVar6 + 0x48)) {
          iVar6 = *(short *)(*(int *)(iVar6 + 0x14) + 2 + iVar7 * 4) * 0x10 + *(int *)(iVar6 + 0x44)
          ;
          if (*(int *)(iVar6 + 4) != 0) {
            uVar3 = *(uint *)(*(ushort *)(iVar6 + 10) * uVar3 + *(int *)(iVar6 + 4)) &
                    *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar6 + 8) * 4);
          }
        }
        puVar5 = (undefined4 *)(*(ushort *)(iVar8 + 10) * uVar3 + *(int *)(iVar8 + 4));
        *param_1 = *puVar5;
        param_1[1] = puVar5[1];
        param_1[2] = puVar5[2];
        uVar2 = puVar5[3];
        param_1[3] = uVar2;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      iVar7 = iVar7 + 1;
      psVar9 = psVar9 + 2;
    } while (iVar7 < iVar8);
  }
  return (uint)piVar4 & 0xffffff00;
}


SP::cSPMissionWar::GetUILongDescription(void *this,undefined4 *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  
  if (((int)param_3 < 0) || (*(int *)((int)this + 0x14) <= (int)param_3)) {
    return param_3 & 0xffffff00;
  }
  uVar2 = param_3 + *(int *)((int)this + 0x10);
  piVar3 = *(int **)this;
  iVar4 = *(int *)((int)this + 8) * 0x8c + piVar3[7];
  iVar5 = 0;
  iVar6 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) >> 2;
  if (0 < iVar6) {
    piVar1 = piVar3 + 2;
    psVar7 = *(short **)(iVar4 + 0x14);
    do {
      piVar3 = (int *)(*psVar7 * 0x20 + *piVar1);
      if ((((param_4 == 0) || (*piVar3 == param_4)) && ((param_5 == -1 || (piVar3[1] == param_5))))
         && (piVar3[2] == param_2)) {
        iVar6 = *psVar7 * 0x20 + 0x10 + *piVar1;
        if (*(int *)(iVar4 + 4) != 0) {
          uVar2 = *(uint *)(*(ushort *)(iVar4 + 10) * uVar2 + *(int *)(iVar4 + 4)) &
                  *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar4 + 8) * 4);
        }
        if (*(int *)(iVar4 + 0x44) != *(int *)(iVar4 + 0x48)) {
          iVar4 = *(short *)(*(int *)(iVar4 + 0x14) + 2 + iVar5 * 4) * 0x10 + *(int *)(iVar4 + 0x44)
          ;
          if (*(int *)(iVar4 + 4) != 0) {
            uVar2 = *(uint *)(*(ushort *)(iVar4 + 10) * uVar2 + *(int *)(iVar4 + 4)) &
                    *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar4 + 8) * 4);
          }
        }
        iVar4 = *(int *)(iVar6 + 4);
        iVar5 = *(ushort *)(iVar6 + 10) * uVar2;
        *param_1 = *(undefined4 *)(iVar5 + iVar4);
        param_1[1] = *(undefined4 *)(iVar5 + 4 + iVar4);
        return CONCAT31((int3)((uint)iVar5 >> 8),1);
      }
      iVar5 = iVar5 + 1;
      psVar7 = psVar7 + 2;
    } while (iVar5 < iVar6);
  }
  return (uint)piVar3 & 0xffffff00;
}


SP::cSPMissionWar::UpdateEventLog(void *this,undefined4 *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  
  if (((int)param_3 < 0) || (*(int *)((int)this + 0x14) <= (int)param_3)) {
    return param_3 & 0xffffff00;
  }
  uVar3 = param_3 + *(int *)((int)this + 0x10);
  piVar4 = *(int **)this;
  iVar6 = *(int *)((int)this + 8) * 0x8c + piVar4[7];
  iVar7 = 0;
  iVar8 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x14) >> 2;
  if (0 < iVar8) {
    piVar1 = piVar4 + 2;
    psVar9 = *(short **)(iVar6 + 0x14);
    do {
      piVar4 = (int *)(*psVar9 * 0x20 + *piVar1);
      if ((((param_4 == 0) || (*piVar4 == param_4)) && ((param_5 == -1 || (piVar4[1] == param_5))))
         && (piVar4[2] == param_2)) {
        iVar8 = *psVar9 * 0x20 + 0x10 + *piVar1;
        if (*(int *)(iVar6 + 4) != 0) {
          uVar3 = *(uint *)(*(ushort *)(iVar6 + 10) * uVar3 + *(int *)(iVar6 + 4)) &
                  *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar6 + 8) * 4);
        }
        if (*(int *)(iVar6 + 0x44) != *(int *)(iVar6 + 0x48)) {
          iVar6 = *(short *)(*(int *)(iVar6 + 0x14) + 2 + iVar7 * 4) * 0x10 + *(int *)(iVar6 + 0x44)
          ;
          if (*(int *)(iVar6 + 4) != 0) {
            uVar3 = *(uint *)(*(ushort *)(iVar6 + 10) * uVar3 + *(int *)(iVar6 + 4)) &
                    *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar6 + 8) * 4);
          }
        }
        puVar5 = (undefined4 *)(*(ushort *)(iVar8 + 10) * uVar3 + *(int *)(iVar8 + 4));
        *param_1 = *puVar5;
        param_1[1] = puVar5[1];
        uVar2 = puVar5[2];
        param_1[2] = uVar2;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      iVar7 = iVar7 + 1;
      psVar9 = psVar9 + 2;
    } while (iVar7 < iVar8);
  }
  return (uint)piVar4 & 0xffffff00;
}


SP::cHerd::PostDataLoad(void *this,void *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 **ppuVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  void *pvVar9;
  bool bVar10;
  ushort uVar11;
  undefined *puVar12;
  
  *(int *)(param_4 + 0x50) = *(int *)(param_4 + 0x50) + 1;
  SP::cTribe::GetPlayerRelationship();
  puVar3 = param_2;
  if ((param_2 < (undefined4 *)(*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2)) &&
     (iVar2 = *(int *)(*(int *)((int)this + 0x30) + (int)param_2 * 4), iVar2 != 0)) {
    pvVar9 = *(void **)(iVar2 + 4);
  }
  else {
    pvVar9 = (void *)0x0;
  }
  bVar10 = (undefined4 *)(*(int *)((int)this + 0x48) - *(int *)((int)this + 0x44) >> 2) <= param_2;
  if (bVar10) {
    puVar7 = (undefined4 *)0x0;
    param_2 = (undefined4 *)0x0;
    ppuVar5 = &param_2;
  }
  else {
    ppuVar5 = (undefined4 **)(*(int *)((int)this + 0x44) + (int)param_2 * 4);
    puVar7 = param_2;
  }
  param_2 = *ppuVar5;
  if ((bVar10) && (puVar7 != (undefined4 *)0x0)) {
    piVar1 = puVar7 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      (**(code **)*puVar7)(1);
    }
  }
  if (pvVar9 != (void *)0x0) {
    SP::cTribe::GetLowLODRep((int)pvVar9);
    FUN_011ee580(pvVar9);
  }
  iVar4 = param_4;
  iVar2 = **(int **)((int)param_1 + 0x24);
  if ((((*(uint *)(iVar2 + 0x10) >> 0xe & 1) == 0) || (*(char *)(param_4 + 0x48) != '\0')) ||
     (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x58) != 0)) {
    SP::cTribe::GetLastInteraction(3,0,'\0');
    puVar12 = (undefined *)0x0;
    uVar11 = 4;
  }
  else {
    if (*(int *)(param_4 + 0x4c) == 0) goto LAB_0073ef43;
    if (*(int *)(*(int *)((int)this + 0xf0) + 0xc) == *(int *)(param_4 + 0x4c)) {
      _DAT_0162e880 = *(void ***)(*(int *)((int)this + 0xf0) + 0x10);
    }
    else {
      _DAT_0162e880 = &_Dst_0162b870;
    }
    if (*(int *)((int)this + 0x1c) == *(int *)((int)this + 0x20)) {
      _DAT_0162e874 = *(undefined4 *)(param_4 + 0x4c);
    }
    else {
      _DAT_0162e880 = _DAT_0162e880 + *(int *)(*(int *)((int)this + 0x1c) + (int)puVar3 * 8) * 0xc;
      _DAT_0162e874 = *(undefined4 *)(*(int *)((int)this + 0x1c) + 4 + (int)puVar3 * 8);
    }
    SP::cTribe::GetLastInteraction(4,0x162e870,'\x01');
    puVar12 = &DAT_015377cc;
    uVar11 = 3;
  }
  SP::cTribe::GetLastInteraction(uVar11,(int)puVar12,'\0');
LAB_0073ef43:
  if ((*(byte *)(iVar2 + 0x10) & 4) != 0) {
    uVar6 = 0;
    if (*(ushort *)(iVar2 + 0xc) != 0) {
      iVar8 = iVar2 + 0x18;
      do {
        if (*(int *)(iVar8 + 8) == 2) {
          if ((*(char *)(iVar8 + 4) == '\x05') && (DAT_015379d8 != '\0')) {
            SP::cTribe::GetLastInteraction(0x22c,0x15379d8,'\0');
          }
          break;
        }
        uVar6 = uVar6 + 1;
        iVar8 = iVar8 + 0xc;
      } while (uVar6 < *(ushort *)(iVar2 + 0xc));
    }
  }
  DAT_016f85a8 = *(undefined4 *)(*(int *)((int)param_1 + 8) + 0x14);
  if ((DAT_016f65a0 == 0) || (iVar8 = FUN_011f2e70(DAT_016f65a0,iVar2), iVar8 == 0)) {
    DAT_016f9110 = DAT_016f9110 | 0x100000;
  }
  DAT_016f65a0 = iVar2;
  FUN_011f2bc0(iVar2);
  if (param_2 != (undefined4 *)0x0) {
    eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTribeChatArea_SP::cTribeChatArea((int)param_2);
  }
  if (*(int *)(iVar4 + 0x44) != 0) {
    eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTribeChatArea_SP::cTribeChatArea(*(int *)(iVar4 + 0x44));
  }
  FUN_011f9710(param_1);
  SP::cTribe::GetMaxPopulation();
  return;
}


SP::cHerd::GetProfileForGeneration(void *this,undefined4 param_1,int param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined2 *this_00;
  
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)this = 0;
  *(undefined1 *)((int)this + 4) = 0;
  *(undefined1 *)((int)this + 5) = 0;
  *(int *)((int)this + 0xc) = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  *(undefined2 *)((int)this + 0x10) = *param_3;
  *(undefined2 *)((int)this + 0x12) = param_3[1];
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_3 + 8);
  FUN_0041cb40((void *)((int)this + 0x24),(undefined4 *)(param_3 + 10));
  *(undefined2 *)((int)this + 0x48) = *param_4;
  *(undefined2 *)((int)this + 0x4a) = param_4[1];
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_4 + 2);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_4 + 6);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_4 + 8);
  FUN_0041cb40((void *)((int)this + 0x5c),(undefined4 *)(param_4 + 10));
  this_00 = (undefined2 *)((int)this + 0x80);
  *this_00 = *param_4;
  *(undefined2 *)((int)this + 0x82) = param_4[1];
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_4 + 2);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(param_4 + 6);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_4 + 8);
  FUN_0041cb40((void *)((int)this + 0x94),(undefined4 *)(param_4 + 10));
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  SP::cGamePlantManager::InitForGame(this_00,(ushort *)((int)this + 0x10));
  FUN_0040efa0((int)this_00);
  return this;
}


undefined4 __thiscall FUN_0073f110(void *this,float *param_1)

{
  if (*(float *)this <= param_1[4]) {
    if (*param_1 <= *(float *)((int)this + 0x10)) {
      if (*(float *)((int)this + 4) <= param_1[5]) {
        if (param_1[1] <= *(float *)((int)this + 0x14)) {
          if (*(float *)((int)this + 8) <= param_1[6]) {
            if (param_1[2] <= *(float *)((int)this + 0x18)) {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}


uint __thiscall FUN_0073f540(void *this,float *param_1,float param_2,void *param_3,char param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float local_144;
  float local_140;
  float local_13c;
  undefined1 *local_138;
  void *local_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int local_a0 [8];
  undefined1 local_80 [100];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0121188b;
  local_1c = ExceptionList;
  uVar4 = 0;
  if (*(int *)((int)this + 0xcc) != 0) {
    local_144 = *param_1;
    local_13c = param_1[2];
    local_140 = param_1[1];
    fStack_108 = *(float *)((int)param_3 + 0x10);
    local_134 = this;
    if (fStack_108 == 1.0) {
      local_100 = *(undefined4 *)((int)param_3 + 4);
      uStack_fc = *(undefined4 *)((int)param_3 + 8);
      uStack_f8 = *(undefined4 *)((int)param_3 + 0xc);
      local_130 = *(float *)((int)param_3 + 0x14) * fStack_108;
      fStack_12c = *(float *)((int)param_3 + 0x18) * fStack_108;
      fStack_128 = *(float *)((int)param_3 + 0x1c) * fStack_108;
      local_120 = *(float *)((int)param_3 + 0x20) * fStack_108;
      fStack_11c = *(float *)((int)param_3 + 0x24) * fStack_108;
      fStack_118 = *(float *)((int)param_3 + 0x28) * fStack_108;
      local_110 = fStack_108 * *(float *)((int)param_3 + 0x2c);
      fStack_10c = *(float *)((int)param_3 + 0x30) * fStack_108;
      fStack_108 = *(float *)((int)param_3 + 0x34) * fStack_108;
      ExceptionList = &local_1c;
    }
    else {
      ExceptionList = &local_1c;
      SP::GameCameraUtilities::CameraCollidesWithObstacles_cCameraInfo_int(param_3,&local_144);
      param_2 = param_2 / *(float *)((int)param_3 + 0x10);
      local_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      local_110 = 0.0;
      fStack_10c = 0.0;
      fStack_108 = 1.0;
      uStack_104 = 0;
      local_130 = 1.0;
      fStack_12c = 0.0;
      fStack_128 = 0.0;
      uStack_124 = 0;
      local_120 = 0.0;
      fStack_11c = 1.0;
      fStack_118 = 0.0;
      uStack_114 = 0;
      local_100 = 0;
      uStack_fc = 0;
      uStack_f8 = 0;
      uStack_f4 = 0;
    }
    local_e0 = DAT_0153782c * param_2 + local_144;
    fStack_dc = local_140 + DAT_01537830 * param_2;
    fStack_d8 = local_13c + DAT_01537834 * param_2;
    fStack_b8 = local_13c - DAT_01537834 * param_2;
    local_c0 = local_144 - DAT_0153782c * param_2;
    fStack_bc = local_140 - DAT_01537830 * param_2;
    fStack_d4 = local_e0;
    fStack_b4 = local_c0;
    local_b0 = local_e0;
    fStack_ac = fStack_dc;
    fStack_a8 = fStack_d8;
    fStack_a4 = local_e0;
    if (DAT_0162eaf4 == (int *)0x0) {
      puVar2 = (uint *)PNG_about(local_a0,8,8);
      local_14 = 0;
      FUN_006c1c80(&local_f0,puVar2);
      local_14 = 0xffffffff;
      _eh_vector_destructor_iterator_(local_a0,8,4,anonymous_namespace_::ParsePaintUnsigned);
      DAT_0162eaf4 = (int *)PNG_about(&local_f0,8,8);
    }
    piVar1 = DAT_0162eaf4;
    local_138 = local_80;
    *DAT_0162eaf4 = (int)&local_138;
    piVar1[1] = 0;
    piVar1[2] = 1;
    piVar1[3] = 0;
    piVar1[0x30] = 0;
    piVar1[0x33] = 0;
    piVar1[0x10] = 0;
    piVar1[0x38] = 0;
    piVar1[0x3a] = 0;
    piVar1[0x36] = 0;
    piVar1[4] = (int)local_c0;
    piVar1[5] = (int)fStack_bc;
    piVar1[6] = (int)fStack_b8;
    piVar1[7] = (int)fStack_b4;
    piVar1[8] = (int)local_e0;
    piVar1[9] = (int)fStack_dc;
    piVar1[10] = (int)fStack_d8;
    piVar1[0xb] = (int)fStack_d4;
    piVar1[0x3b] = 0;
    *(undefined1 *)(piVar1 + 0x3c) = 0;
    iVar3 = SP::cCityInputStrategy::SetBanModePickPriorities(*(int *)((int)this + 0xcc));
    uVar4 = (**(code **)(*(int *)(iVar3 + 0x20) + 0x18))(piVar1,&local_130);
    while (uVar4 == 0) {
      iVar3 = 0;
      if (param_4 != '\0') {
LAB_0073f8f5:
        ExceptionList = local_1c;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      uVar4 = 0;
      if (DAT_0162eaf4[0x36] != 0) {
        iVar5 = 0;
        do {
          iVar3 = DAT_0162eaf4[0x35];
          puVar2 = (uint *)(iVar3 + 0x44 + iVar5);
          *puVar2 = *puVar2 & 0xfffffffe;
          iVar3 = FUN_012022b0((void *)(iVar3 + iVar5),(float *)0x0,0,(undefined1 (*) [16])&local_e0
                              );
          if ((iVar3 != 0) && (iVar3 = FUN_0073f110(&local_c0,&local_e0), iVar3 != 0))
          goto LAB_0073f8f5;
          uVar4 = uVar4 + 1;
          iVar5 = iVar5 + 0x60;
        } while (uVar4 < (uint)DAT_0162eaf4[0x36]);
      }
      piVar1 = DAT_0162eaf4;
      iVar3 = SP::cCityInputStrategy::SetBanModePickPriorities(*(int *)((int)local_134 + 0xcc));
      uVar4 = (**(code **)(*(int *)(iVar3 + 0x20) + 0x18))(piVar1,&local_130);
    }
  }
  ExceptionList = local_1c;
  return uVar4 & 0xffffff00;
}


void __thiscall FUN_00740b00(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = param_2;
  puVar2 = param_1;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 3) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 3;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 * 8,"Graphics",0);
    }
    puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
    puVar6 = puVar3;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_3;
        puVar6[1] = param_3[1];
      }
      puVar6 = puVar6 + 2;
    }
    uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + uVar1 * 2);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar7);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 2;
  }
  else if (param_2 != 0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar6 = *(undefined4 **)((int)this + 4);
    param_3 = (undefined4 *)(iVar7 - (int)param_1 >> 3);
    if (param_2 < param_3) {
      iVar7 = param_2 * 8;
      param_3 = puVar6 + param_2 * -2;
      SP::cSolarSystem::InitTuning(&param_1,param_3,puVar6,puVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      SP::cEgg::Update((int)puVar2,(int)param_3,puVar6);
      FUN_00a52da0(puVar2,puVar2 + uVar1 * 2,&local_8);
      return;
    }
    iVar7 = param_2 - (int)param_3;
    eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::DoInsertValueImpl(puVar6,iVar7,&local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 8;
    SP::cSolarSystem::InitTuning(&param_1,puVar2,puVar6,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3 * 8;
    FUN_00a52da0(puVar2,puVar6,&local_8);
    return;
  }
  return;
}


void __thiscall SP::cNest::AsInterface_1(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 2;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-2];
      iVar2 = puVar1[-1];
      puVar1[1] = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
    }
    EA::COM::interface_cast_SP::cGameData_SP::cInteractableObject_EA::AutoRefCount((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -2),
                 *(undefined4 **)((int)this + 4));
    FUN_0042f8b0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_007419ab;
    }
  }
  local_8 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_4 * 8,"Graphics",0);
LAB_007419ab:
  puVar1 = *(undefined4 **)this;
  puVar3 = (undefined4 *)SP::cSPMissionWar::Init(puVar1,param_1,local_8);
  SP::cSPMissionWar::Init((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    iVar2 = param_2[1];
    puVar3[1] = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar4 = SP::cSPMissionWar::Init(param_1,puVar1,puVar3 + 2);
  SP::cSPMissionWar::Init((int)param_1,(int)puVar1,(int)(puVar3 + 2));
  if (*(int *)this != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)this);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 2;
  return;
}


eastl::copy_enum_SP::cHerd::eTriState_enum_SP::cHerd::eTriState(void *this,int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *pvVar2;
  short sVar3;
  undefined4 **ppuVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined **ppuVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  int *piVar15;
  undefined **ppuVar16;
  undefined4 *puVar17;
  int iVar18;
  float10 fVar19;
  undefined **local_24c;
  char cStack_245;
  int *local_244;
  void *local_240;
  int *local_23c;
  uint uStack_238;
  int *local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined **ppuStack_228;
  int iStack_224;
  int *local_220;
  undefined4 uStack_21c;
  int *local_218;
  uint *local_214;
  uint local_210;
  int *local_20c;
  undefined4 uStack_208;
  uint *local_204;
  uint local_200;
  int *local_1fc;
  undefined4 uStack_1f8;
  int local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined1 local_1dc [36];
  uint local_1b8;
  int *local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 **local_180;
  undefined4 **local_17c;
  undefined4 **local_178;
  undefined4 **local_170;
  undefined4 *local_168 [16];
  undefined4 *local_128;
  undefined4 *local_124;
  undefined4 *local_120;
  undefined4 *local_118;
  undefined4 local_110 [16];
  undefined4 local_d0 [3];
  undefined4 *local_c4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211afe;
  pvStack_c = ExceptionList;
  piVar11 = *(int **)(param_1 + 0x18);
  local_180 = local_168;
  local_178 = &local_128;
  local_128 = local_110;
  iVar18 = 0;
  local_120 = local_d0;
  local_1ec = DAT_0162e88c;
  local_1e8 = DAT_0162e890;
  local_1f0._2_2_ = 0;
  local_1e4 = DAT_0162e894;
  local_4 = 1;
  local_220 = (int *)0x0;
  local_1f0._0_2_ = 0;
  local_1e0 = 0x3f800000;
  ExceptionList = &pvStack_c;
  local_240 = this;
  local_234 = piVar11;
  local_17c = local_180;
  local_170 = local_180;
  local_124 = local_128;
  local_118 = local_128;
  FUN_0041cb40(local_1dc,&DAT_0162e9cc);
  if (param_3 == (undefined4 *)0x0) {
    param_3 = &local_1f0;
  }
  if (param_4 == (undefined4 *)0x0) {
    param_4 = &local_1f0;
  }
  piVar15 = (int *)((int)this + 0x14);
  local_230 = 0xff;
  local_22c = 0;
  if (*(int *)((int)this + 0x14) != *(int *)((int)this + 0x18)) {
    local_230 = CONCAT22((short)*(char *)(*(int *)((int)this + 0x18) + -7) +
                         *(short *)(*(int *)((int)this + 0x18) + -6),0xff);
    local_22c = (*(int *)((int)this + 0x7c) - *(int *)((int)this + 0x78) >> 3) << 0x10;
  }
  local_1f4 = (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0xc4;
  local_218 = piVar15;
  local_23c = (int *)FUN_011e23a0((int)piVar11);
  local_24c = (undefined **)0x0;
  if (0 < (int)local_23c) {
    do {
      local_1b8 = 0;
      local_1b4 = (int *)0x0;
      local_1ac = 0;
      local_1a8 = 0;
      local_1a4 = 0;
      local_1b0 = 0;
      _eh_vector_constructor_iterator_(&local_1a0,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
      local_1a0 = 0;
      local_19c = 1;
      local_4._0_1_ = 2;
      FUN_011e28e0(local_234,local_24c,(int *)&local_1b8);
      piVar11 = local_1b4;
      ppuVar4 = local_17c;
      puVar17 = local_124;
      if (local_1b8 < 0xff0001) {
        if (local_1b8 == 0xff0000) {
          *(uint *)((int)this + 8) = *(uint *)((int)this + 8) | 8;
          local_244 = local_1b4;
          if (local_124 < local_120) {
            puVar17 = local_124 + 1;
            if (local_124 != (undefined4 *)0x0) {
              *local_124 = local_1b4;
            }
          }
          else {
            eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::operator(&local_128,local_124,&local_244);
            ppuVar4 = local_17c;
            puVar17 = local_124;
          }
        }
        else if (local_1b8 == 0x70001) {
          if ((*(byte *)((int)this + 8) & 1) == 0) {
            local_244 = local_1b4;
            if (local_17c < local_178) {
              ppuVar4 = local_17c + 1;
              if (local_17c != (undefined4 **)0x0) {
                *local_17c = local_1b4;
                puVar17 = local_124;
              }
            }
            else {
              eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::operator(&local_180,local_17c,&local_244);
              ppuVar4 = local_17c;
              puVar17 = local_124;
            }
          }
        }
        else if (local_1b8 == 0x7000b) {
          if (*piVar15 == piVar15[1]) {
            local_1fc = local_1b4;
            local_204 = (uint *)0x0;
            local_200 = local_200 & 0xffff0000;
            SP::cHerd::SetPosition((void *)((int)this + 0x3c),&local_204);
            ppuVar4 = local_17c;
            puVar17 = local_124;
          }
        }
        else if (local_1b8 == 0x7000c) {
          puVar6 = SP::cHerd::GetProfileForGeneration(local_d0,local_1b4,param_2,(undefined2 *)param_3,
                                (undefined2 *)param_4);
          puVar17 = *(undefined4 **)((int)this + 0x2c);
          local_4._0_1_ = 3;
          if (puVar17 < *(undefined4 **)((int)this + 0x30)) {
            *(undefined4 **)((int)this + 0x2c) = puVar17 + 0x31;
            piVar15 = local_218;
            if (puVar17 != (undefined4 *)0x0) {
              SP::cHerd::HasEmptyGuardLocation(puVar17,puVar6);
              piVar15 = local_218;
            }
          }
          else {
            eastl::uninitialized_fill_n_ptr_EA::AutoRefCount_SP::cEgg_unsigned_int((void *)((int)this + 0x28),puVar17,puVar6);
          }
          local_4._0_1_ = 2;
          if (local_c4 != (undefined4 *)0x0) {
            iVar7 = local_c4[1];
            local_c4[1] = iVar7 + -1;
            if (iVar7 + -1 == 0) {
              local_c4[1] = 1;
              (**(code **)*local_c4)(1);
            }
          }
          iVar7 = piVar11[4];
          ppuVar4 = local_17c;
          puVar17 = local_124;
          if (((iVar7 != 0) && (*(int *)(iVar7 + 4) != 0)) && ((char)local_230 == -1)) {
            local_230._0_2_ = CONCAT11(*(undefined1 *)(iVar7 + 4),(undefined1)local_1f4);
          }
        }
      }
      else if (local_1b8 == 0xff0001) {
        local_220 = local_1b4;
      }
      else if ((local_1b8 == 0xff0002) && (*piVar15 == piVar15[1])) {
        puVar6 = *(undefined4 **)((int)this + 0x54);
        local_214 = (uint *)0x0;
        local_210 = local_210 & 0xffff0000;
        local_20c = local_1b4;
        if (puVar6 < *(undefined4 **)((int)this + 0x58)) {
          *(undefined4 **)((int)this + 0x54) = puVar6 + 3;
          piVar15 = local_218;
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = 0;
            puVar6[1] = local_210;
            puVar6[2] = local_1b4;
          }
        }
        else {
          SP::cHerd::NearbyLocationWithinTerritory((void *)((int)this + 0x50),puVar6,&local_214);
          ppuVar4 = local_17c;
          puVar17 = local_124;
        }
      }
      local_124 = puVar17;
      local_17c = ppuVar4;
      local_4 = CONCAT31(local_4._1_3_,1);
      _eh_vector_destructor_iterator_(&local_1a0,8,4,anonymous_namespace_::ParsePaintUnsigned);
      local_24c = (undefined **)((int)local_24c + 1);
    } while ((int)local_24c < (int)local_23c);
  }
  if ((local_180 != local_17c) || (param_2 != 0)) {
    if ((((*(uint *)((int)this + 8) & 10) != 0) || ((local_180 == local_17c && (param_2 != 0)))) &&
       (bVar5 = FUN_006a25a0(DAT_015fd918,0x138fdbe), !bVar5)) {
      *(uint *)((int)this + 8) = *(uint *)((int)this + 8) | 0x20;
    }
    *(uint *)((int)this + 8) = *(uint *)((int)this + 8) | 4;
    iVar7 = (int)local_17c - (int)local_180 >> 2;
    bVar5 = false;
    ppuStack_228 = (undefined **)0x0;
    cStack_245 = '\0';
    iStack_224 = iVar7;
    if (0 < iVar7) {
      do {
        iVar8 = SP::SetDefaultValue_float_86103112(local_180[iVar18]);
        if (iVar8 == 1) {
          cStack_245 = '\x01';
        }
        else {
          bVar5 = true;
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < iVar7);
      if ((cStack_245 != '\0') && (bVar5)) {
        *(uint *)((int)local_240 + 8) = *(uint *)((int)local_240 + 8) | 0x20;
      }
    }
    piVar11 = (int *)((*(int *)((int)local_240 + 0x40) - *(int *)((int)local_240 + 0x3c)) / 0xc);
    if (0 < (int)piVar11) {
      local_23c = (int *)0x0;
      local_234 = piVar11;
      do {
        local_244 = (int *)(*(int *)((int)local_240 + 0x3c) + (int)local_23c);
        iVar18 = 0;
        puVar17 = (undefined4 *)0x0;
        if (0 < iStack_224) {
          ppuVar16 = (undefined **)0x0;
          do {
            if (*(int *)(*(int *)(local_244[2] + 0x10) + 0x10) == local_180[iVar18][2]) {
              if (puVar17 == (undefined4 *)0x0) {
                puVar17 = local_180[iVar18];
              }
              ppuVar16 = (undefined **)((int)ppuVar16 + 1);
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < iStack_224);
          if (0 < (int)ppuVar16) {
            iVar18 = *(int *)(*(int *)(local_244[2] + 0x10) + 0xc);
            uStack_238 = CONCAT13(uStack_238._3_1_,0x301);
            if (cStack_245 != '\0') {
              uStack_238 = CONCAT22(uStack_238._2_2_,0x601);
            }
            uVar13 = uStack_238;
            if ((*(byte *)((int)local_240 + 8) & 0x20) == 0) {
              puVar9 = (uint *)FUN_011fdf00(&local_1f0,iVar18,uStack_238,0);
              local_4._0_1_ = 5;
              local_214 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,*puVar9,puVar9[1],0,0);
              local_210 = 0;
              local_20c = (int *)0x0;
              uStack_208 = 0;
              local_4 = CONCAT31(local_4._1_3_,1);
              _eh_vector_destructor_iterator_(&local_1f0,8,4,anonymous_namespace_::ParsePaintUnsigned);
              ppuVar10 = FUN_011fdd40(&local_214,iVar18,uVar13,0);
              FUN_011fdff0(ppuVar10,*(int *)puVar17[10]);
              FUN_011fdba0(ppuVar10,puVar17,0);
            }
            else {
              puVar9 = (uint *)SP::MessageBasicRC_2_::_scalar_deleting_destructor(&local_1f0,iVar18,uStack_238,(int)ppuVar16,0,0);
              local_4._0_1_ = 4;
              local_204 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,*puVar9,puVar9[1],0,0);
              local_200 = 0;
              local_1fc = (int *)0x0;
              uStack_1f8 = 0;
              local_4 = CONCAT31(local_4._1_3_,1);
              _eh_vector_destructor_iterator_(&local_1f0,8,4,anonymous_namespace_::ParsePaintUnsigned);
              ppuVar10 = SP::WriteSTLSetT_eastl::hash_set_int_eastl::hash_int_eastl::equal_to_int_eastl::allocator_0_int(&local_204,iVar18,uVar13,(int)ppuVar16,0,(int *)0x0,0);
            }
            local_24c = ppuVar10;
            fVar19 = (float10)(**(code **)(ppuVar10[1] + 0x10))();
            (**(code **)(ppuVar10[1] + 0x14))((float)fVar19);
            (**(code **)(ppuVar10[1] + 0x18))(uVar13);
            puVar17 = *(undefined4 **)((int)local_240 + 0x68);
            if (puVar17 < *(undefined4 **)((int)local_240 + 0x6c)) {
              *(undefined4 **)((int)local_240 + 0x68) = puVar17 + 1;
              if (puVar17 != (undefined4 *)0x0) {
                *puVar17 = ppuVar10;
              }
            }
            else {
              SP::cSPCreatureBase::UpdateFromProfile((void *)((int)local_240 + 100),puVar17,&local_24c);
              ppuVar10 = local_24c;
            }
            *local_244 = (int)ppuVar10;
            if ((int)ppuStack_228 < (int)ppuVar16) {
              ppuStack_228 = ppuVar16;
            }
          }
        }
        local_23c = local_23c + 3;
        local_234 = (int *)((int)local_234 + -1);
      } while (local_234 != (int *)0x0);
    }
    iVar18 = (*(int *)((int)local_240 + 0x2c) - *(int *)((int)local_240 + 0x28)) / 0xc4;
    if (local_1f4 < iVar18) {
      local_244 = (int *)(local_1f4 * 0xc4);
      local_234 = (int *)(iVar18 - local_1f4);
      do {
        puVar6 = (undefined4 *)(*(int *)((int)local_240 + 0x28) + (int)local_244);
        puVar17 = (undefined4 *)0x0;
        local_24c = (undefined **)0x0;
        EA::AutoRefCount_cUIHints::cHint_::operator((void *)puVar6[2],anonymous_namespace_::cPathAndTurnLocomotion::StopForOtherVehicles);
        iVar18 = 0;
        if (iStack_224 < 1) {
LAB_00742359:
          if (param_2 != 0) goto LAB_00742367;
        }
        else {
          do {
            if (*(int *)(*(int *)(puVar6[2] + 0xc) + 0x10) == local_180[iVar18][2]) {
              if (puVar17 == (undefined4 *)0x0) {
                puVar17 = local_180[iVar18];
              }
              local_24c = (undefined **)((int)local_24c + 1);
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < iStack_224);
          if ((int)local_24c < 1) goto LAB_00742359;
LAB_00742367:
          ppuVar16 = local_24c;
          iVar18 = *(int *)(*(int *)(puVar6[2] + 0xc) + 0xc);
          uStack_238 = CONCAT13(uStack_238._3_1_,0x301);
          if (cStack_245 != '\0') {
            uStack_238 = CONCAT22(uStack_238._2_2_,0x601);
          }
          uVar13 = uStack_238;
          if ((*(byte *)((int)local_240 + 8) & 0x20) == 0) {
            puVar9 = (uint *)FUN_011fdf00(&local_1f0,iVar18,uStack_238,0);
            local_4._0_1_ = 7;
            local_214 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,*puVar9,puVar9[1],0,0);
            local_210 = 0;
            local_20c = (int *)0x0;
            uStack_208 = 0;
            local_4 = CONCAT31(local_4._1_3_,1);
            _eh_vector_destructor_iterator_(&local_1f0,8,4,anonymous_namespace_::ParsePaintUnsigned);
            piVar11 = FUN_011fdd40(&local_214,iVar18,uVar13,0);
            FUN_011fdff0(piVar11,*(int *)puVar17[10]);
            FUN_011fdba0(piVar11,puVar17,0);
            ppuVar16 = local_24c;
          }
          else {
            puVar9 = (uint *)SP::MessageBasicRC_2_::_scalar_deleting_destructor(&local_1f0,iVar18,uStack_238,(int)local_24c,1,0);
            local_4._0_1_ = 6;
            local_204 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,*puVar9,puVar9[1],0,0);
            local_200 = 0;
            local_1fc = (int *)0x0;
            uStack_1f8 = 0;
            local_4 = CONCAT31(local_4._1_3_,1);
            _eh_vector_destructor_iterator_(&local_1f0,8,4,anonymous_namespace_::ParsePaintUnsigned);
            piVar11 = SP::WriteSTLSetT_eastl::hash_set_int_eastl::hash_int_eastl::equal_to_int_eastl::allocator_0_int(&local_204,iVar18,uVar13,(int)ppuVar16,
                                   **(int **)(puVar6[2] + 0x10),*(int **)(puVar6[2] + 0xc),0);
          }
          local_23c = piVar11;
          fVar19 = (float10)(**(code **)(piVar11[1] + 0x10))();
          (**(code **)(piVar11[1] + 0x14))((float)fVar19);
          (**(code **)(piVar11[1] + 0x18))(uVar13);
          puVar17 = *(undefined4 **)((int)local_240 + 0x68);
          if (puVar17 < *(undefined4 **)((int)local_240 + 0x6c)) {
            *(undefined4 **)((int)local_240 + 0x68) = puVar17 + 1;
            if (puVar17 != (undefined4 *)0x0) {
              *puVar17 = piVar11;
            }
          }
          else {
            SP::cSPCreatureBase::UpdateFromProfile((void *)((int)local_240 + 100),puVar17,&local_23c);
            piVar11 = local_23c;
          }
          *puVar6 = piVar11;
          if ((int)ppuStack_228 < (int)ppuVar16) {
            ppuStack_228 = ppuVar16;
          }
        }
        local_244 = local_244 + 0x31;
        local_234 = (int *)((int)local_234 + -1);
      } while (local_234 != (int *)0x0);
    }
    iVar18 = (*(int *)((int)local_240 + 0x54) - *(int *)((int)local_240 + 0x50)) / 0xc;
    if (0 < iVar18) {
      local_23c = (int *)0x0;
      uStack_238 = iVar18;
      do {
        local_234 = (int *)(*(int *)((int)local_240 + 0x50) + (int)local_23c);
        iVar18 = 0;
        ppuVar16 = (undefined **)0x0;
        puVar17 = (undefined4 *)0x0;
        if (0 < iStack_224) {
          do {
            if (*(int *)(local_234[2] + 0x18) == local_180[iVar18][2]) {
              if (puVar17 == (undefined4 *)0x0) {
                puVar17 = local_180[iVar18];
              }
              ppuVar16 = (undefined **)((int)ppuVar16 + 1);
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < iStack_224);
          if (0 < (int)ppuVar16) {
            iVar18 = *(int *)(local_234[2] + 0xc);
            local_24c = (undefined **)CONCAT13(local_24c._3_1_,0x100);
            ppuVar10 = local_24c;
            if ((*(byte *)((int)local_240 + 8) & 0x20) == 0) {
              puVar9 = (uint *)FUN_011fdf00(&local_1f0,iVar18,(uint)local_24c,0);
              local_4._0_1_ = 9;
              local_214 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,*puVar9,puVar9[1],0,0);
              local_210 = 0;
              local_20c = (int *)0x0;
              uStack_208 = 0;
              local_4 = CONCAT31(local_4._1_3_,1);
              _eh_vector_destructor_iterator_(&local_1f0,8,4,anonymous_namespace_::ParsePaintUnsigned);
              piVar11 = FUN_011fdd40(&local_214,iVar18,(uint)ppuVar10,0);
              FUN_011fdff0(piVar11,*(int *)puVar17[10]);
              FUN_011fdba0(piVar11,puVar17,0);
            }
            else {
              puVar9 = (uint *)SP::MessageBasicRC_2_::_scalar_deleting_destructor(&local_1f0,iVar18,(uint)local_24c,(int)ppuVar16,0,0);
              local_4._0_1_ = 8;
              local_204 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,*puVar9,puVar9[1],0,0);
              local_200 = 0;
              local_1fc = (int *)0x0;
              uStack_1f8 = 0;
              local_4 = CONCAT31(local_4._1_3_,1);
              _eh_vector_destructor_iterator_(&local_1f0,8,4,anonymous_namespace_::ParsePaintUnsigned);
              piVar11 = SP::WriteSTLSetT_eastl::hash_set_int_eastl::hash_int_eastl::equal_to_int_eastl::allocator_0_int(&local_204,iVar18,(uint)ppuVar10,(int)ppuVar16,0,(int *)0x0,0);
            }
            local_244 = piVar11;
            fVar19 = (float10)(**(code **)(piVar11[1] + 0x10))();
            (**(code **)(piVar11[1] + 0x14))((float)fVar19);
            (**(code **)(piVar11[1] + 0x18))(ppuVar10);
            puVar17 = *(undefined4 **)((int)local_240 + 0x68);
            if (puVar17 < *(undefined4 **)((int)local_240 + 0x6c)) {
              *(undefined4 **)((int)local_240 + 0x68) = puVar17 + 1;
              if (puVar17 != (undefined4 *)0x0) {
                *puVar17 = piVar11;
              }
            }
            else {
              SP::cSPCreatureBase::UpdateFromProfile((void *)((int)local_240 + 100),puVar17,&local_244);
              piVar11 = local_244;
            }
            *local_234 = (int)piVar11;
            if ((int)ppuStack_228 < (int)ppuVar16) {
              ppuStack_228 = ppuVar16;
            }
          }
        }
        local_23c = local_23c + 3;
        uStack_238 = uStack_238 + -1;
      } while (uStack_238 != 0);
      uStack_238 = 0;
    }
    piVar11 = local_220;
    iVar18 = (int)local_124 - (int)local_128 >> 2;
    if (local_220 != (int *)0x0) {
      iVar18 = iVar18 + local_220[1];
    }
    sVar3 = local_22c._2_2_;
    if (iVar18 == 0) {
      cVar14 = (char)((int)local_17c - (int)local_180 >> 2);
      iVar18 = (int)cVar14;
      piVar11 = (int *)((int)local_240 + 0x78);
      uVar13 = sVar3 + iVar18;
      puVar17 = *(undefined4 **)((int)local_240 + 0x7c);
      uVar12 = (int)puVar17 - *(int *)((int)local_240 + 0x78) >> 3;
      local_22c = CONCAT31(local_22c._1_3_,cVar14);
      if (uVar12 < uVar13) {
        local_220 = (int *)0x0;
        uStack_21c = 0;
        FUN_00740b00(piVar11,puVar17,uVar13 - uVar12,&local_220);
      }
      else {
        local_220 = (int *)(*(int *)((int)local_240 + 0x78) + uVar13 * 8);
        *(int *)((int)local_240 + 0x7c) =
             *(int *)((int)local_240 + 0x7c) + ((int)puVar17 - (int)local_220 >> 3) * -8;
      }
      iVar7 = 0;
      if (0 < iVar18) {
        iVar8 = local_22c._2_2_ * 8;
        do {
          *(int *)(iVar8 + *piVar11) = local_22c._2_2_ + iVar7 ^ local_180[iVar7][2];
          *(undefined4 **)(*piVar11 + 4 + iVar8) = local_180[iVar7];
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 8;
        } while (iVar7 < iVar18);
      }
      local_22c._0_2_ = CONCAT11(cVar14,(undefined1)local_22c);
    }
    else {
      piVar15 = (int *)((int)local_240 + 0x78);
      uVar13 = (int)(char)iVar18 + (int)sVar3;
      local_22c = CONCAT31(local_22c._1_3_,(char)iVar18);
      puVar17 = *(undefined4 **)((int)local_240 + 0x7c);
      uVar12 = (int)puVar17 - *piVar15 >> 3;
      local_23c = piVar15;
      if (uVar12 < uVar13) {
        local_220 = (int *)0x0;
        uStack_21c = 0;
        FUN_00740b00(piVar15,puVar17,uVar13 - uVar12,&local_220);
      }
      else {
        *(int *)((int)local_240 + 0x7c) =
             *(int *)((int)local_240 + 0x7c) +
             ((int)((int)puVar17 - (*piVar15 + uVar13 * 8)) >> 3) * -8;
      }
      pvVar2 = local_240;
      iVar18 = (int)local_22c._2_2_;
      if ((piVar11 != (int *)0x0) && (iVar7 = 0, 0 < piVar11[1])) {
        do {
          *(undefined4 *)(*piVar15 + 4 + iVar18 * 8) = *(undefined4 *)(*piVar11 + 4 + iVar7 * 8);
          *(undefined4 *)(*piVar15 + iVar18 * 8) = *(undefined4 *)(*piVar11 + iVar7 * 8);
          iVar7 = iVar7 + 1;
          iVar18 = iVar18 + 1;
        } while (iVar7 < piVar11[1]);
      }
      local_24c = (undefined **)((int)local_124 - (int)local_128 >> 2);
      local_22c._0_2_ = CONCAT11((char)iVar18,(undefined1)local_22c);
      local_244 = (int *)0x0;
      if (0 < (int)local_24c) {
        local_234 = (int *)(iVar18 * 8);
        do {
          piVar11 = local_244;
          *(undefined4 *)(*local_23c + 4 + (int)local_234) =
               *(undefined4 *)(local_128[(int)local_244] + 0x3c);
          *(undefined4 *)((int)local_234 + *local_23c) = *(undefined4 *)local_128[(int)local_244];
          local_234 = local_234 + 2;
          if ((*(byte *)((int)pvVar2 + 8) & 0x20) != 0) {
            pvVar1 = *(void **)(local_128[(int)local_244] + 0x3c);
            piVar15 = (int *)((*(int *)((int)pvVar2 + 0x40) - *(int *)((int)pvVar2 + 0x3c)) / 0xc);
            if (0 < (int)piVar15) {
              iVar18 = 0;
              local_220 = piVar15;
              do {
                if (*(int *)(*(int *)(*(int *)(*(int *)((int)pvVar2 + 0x3c) + 8 + iVar18) + 0x10) +
                            0x10) == *(int *)((int)pvVar1 + 8)) {
                  FUN_0075b790(*(void **)(*(int *)((int)pvVar2 + 0x3c) + iVar18),pvVar1,'\0');
                }
                iVar18 = iVar18 + 0xc;
                local_220 = (int *)((int)local_220 + -1);
              } while (local_220 != (int *)0x0);
            }
            iVar18 = (*(int *)((int)pvVar2 + 0x2c) - *(int *)((int)pvVar2 + 0x28)) / 0xc4;
            if (local_1f4 < iVar18) {
              iVar7 = local_1f4 * 0xc4;
              iVar18 = iVar18 - local_1f4;
              do {
                if (*(int *)(*(int *)(*(int *)(*(int *)((int)pvVar2 + 0x28) + 8 + iVar7) + 0xc) +
                            0x10) == *(int *)((int)pvVar1 + 8)) {
                  FUN_0075b790(*(void **)(*(int *)((int)pvVar2 + 0x28) + iVar7),pvVar1,'\0');
                }
                iVar7 = iVar7 + 0xc4;
                iVar18 = iVar18 + -1;
                piVar11 = local_244;
              } while (iVar18 != 0);
            }
            iVar18 = (*(int *)((int)pvVar2 + 0x54) - *(int *)((int)pvVar2 + 0x50)) / 0xc;
            if (0 < iVar18) {
              iVar7 = 0;
              do {
                if (*(int *)(*(int *)(*(int *)((int)pvVar2 + 0x50) + 8 + iVar7) + 0x18) ==
                    *(int *)((int)pvVar1 + 8)) {
                  FUN_0075b790(*(void **)(*(int *)((int)pvVar2 + 0x50) + iVar7),pvVar1,'\0');
                }
                iVar7 = iVar7 + 0xc;
                iVar18 = iVar18 + -1;
                piVar11 = local_244;
              } while (iVar18 != 0);
            }
          }
          local_244 = (int *)((int)piVar11 + 1);
        } while ((int)local_244 < (int)local_24c);
      }
    }
  }
  puVar17 = (undefined4 *)local_218[1];
  if (puVar17 < (undefined4 *)local_218[2]) {
    local_218[1] = (int)(puVar17 + 2);
    if (puVar17 != (undefined4 *)0x0) {
      *puVar17 = local_230;
      puVar17[1] = local_22c;
    }
  }
  else {
    SP::cSPCreatureBase::Shutdown(local_218,puVar17,&local_230);
  }
  if ((local_128 != (undefined4 *)0x0) && (local_128 != local_118)) {
    SP::cMeshSimplifier::Simplify((int)local_128);
  }
  if ((local_180 != (undefined4 **)0x0) && (local_180 != local_170)) {
    SP::cMeshSimplifier::Simplify((int)local_180);
  }
  ExceptionList = pvStack_c;
  return;
}


uint __thiscall FUN_00743270(void *this,byte *param_1,void *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int local_3030;
  int *local_302c;
  int *local_3028;
  undefined4 local_3024;
  undefined4 *local_3018;
  int local_3014;
  int local_3010;
  undefined4 local_300c [3071];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01211b51;
  local_c = ExceptionList;
  uStack_10 = 0x74328f;
  local_302c = (int *)0x0;
  local_3028 = (int *)0x0;
  local_3024 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  SP::cCreaturePersonalityData::SetupDecoratorJobs(this,&local_302c);
  if (local_302c == local_3028) {
    local_4 = 0xffffffff;
    uVar5 = FUN_0041eb80((int *)&local_302c);
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    local_3014 = SP::cHerd::NearbyLocationWithinTerritory(*(void **)((int)this + 0xf0),local_300c);
    iVar6 = (int)local_3028 - (int)local_302c >> 2;
    local_3030 = 0;
    local_3010 = iVar6;
    if (0 < iVar6) {
      do {
        puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x58,"Graphics",0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          *puVar3 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
          LOCK();
          puVar3[1] = 0;
          UNLOCK();
          *puVar3 = &PTR_SP::Audio::cListener::Update;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
          puVar3[7] = 0;
          puVar3[8] = 0;
          puVar3[9] = 0;
          puVar3[0xc] = 0;
          puVar3[0xd] = 0;
          puVar3[0xe] = 0;
          puVar3[0x11] = 0;
          puVar3[0x12] = 0;
          puVar3[0x13] = 0;
        }
        if (puVar3 != (undefined4 *)0x0) {
          LOCK();
          puVar3[1] = puVar3[1] + 1;
          UNLOCK();
        }
        local_4 = CONCAT31(local_4._1_3_,1);
        local_3018 = puVar3;
        if (local_3014 == 0) {
LAB_00743383:
          iVar6 = local_302c[local_3030];
          FUN_00735dd0(puVar3 + 2,(uint *)(iVar6 + 8));
          SP::cSPMissionStory201::GetUILongDescription(puVar3 + 7,(uint *)(iVar6 + 0x1c));
          SP::cLocomotiveObject::ExecuteLocomotion(puVar3 + 0xc,(int *)(iVar6 + 0x30));
          SP::WriteSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cSPMission_eastl::sp_vector_allocator(puVar3 + 0x11,(int *)(iVar6 + 0x44));
          iVar6 = local_3010;
        }
        else {
          uVar4 = FUN_0073a110((int)local_300c,local_302c[local_3030],puVar3);
          if ((char)uVar4 == '\0') goto LAB_00743383;
        }
        eastl::vector_enum_SP::eMissionID_eastl::sp_vector_allocator_::_vector_enum_SP::eMissionID_eastl::sp_vector_allocator(param_1,(int)puVar3);
        piVar2 = *(int **)((int)param_2 + 4);
        if (piVar2 < *(int **)((int)param_2 + 8)) {
          *(int **)((int)param_2 + 4) = piVar2 + 1;
          if ((piVar2 != (int *)0x0) && (*piVar2 = (int)puVar3, puVar3 != (undefined4 *)0x0)) {
            LOCK();
            puVar3[1] = puVar3[1] + 1;
            UNLOCK();
          }
        }
        else {
          FUN_00424430(param_2,piVar2,(int *)&local_3018);
          puVar3 = local_3018;
        }
        local_4 = local_4 & 0xffffff00;
        if (puVar3 != (undefined4 *)0x0) {
          piVar2 = puVar3 + 1;
          LOCK();
          iVar1 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar1 == 1) {
            LOCK();
            *piVar2 = 1;
            UNLOCK();
            (**(code **)*puVar3)(1);
          }
        }
        local_3030 = local_3030 + 1;
      } while (local_3030 < iVar6);
    }
    local_4 = 2;
    FUN_004243e0(local_302c,local_3028);
    if ((local_302c != (int *)0x0) && (local_302c[-1] != 0)) {
      local_302c = (int *)SP::cMeshSimplifier::Simplify((int)local_302c);
    }
    uVar5 = CONCAT31((int3)((uint)local_302c >> 8),1);
  }
  ExceptionList = local_c;
  return uVar5;
}


void __cdecl FUN_00743be0(undefined4 *param_1,undefined4 *param_2)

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
      for (puVar4 = puVar3;
          (puVar4 != param_1 && ((float)puVar4[-1] <= fVar1 && fVar1 != (float)puVar4[-1]));
          puVar4 = puVar4 + -2) {
        *puVar4 = puVar4[-2];
        puVar4[1] = puVar4[-1];
      }
      *puVar4 = uVar2;
      puVar4[1] = fVar1;
    }
  }
  return;
}


void __cdecl FUN_00744050(float *param_1,float *param_2,ushort *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar4 = *(float *)(param_3 + 8);
  fVar1 = *param_1 - *(float *)(param_3 + 2);
  fVar3 = param_1[1] - *(float *)(param_3 + 4);
  local_10 = param_1[2] - *(float *)(param_3 + 6);
  if (fVar4 != 1.0) {
    fVar2 = 1.0 / fVar4;
    fVar1 = fVar2 * fVar1;
    fVar3 = fVar2 * fVar3;
    local_10 = fVar2 * local_10;
  }
  local_18 = fVar1;
  local_14 = fVar3;
  if ((*param_3 & 2) != 0) {
    local_18 = *(float *)(param_3 + 0xe) * local_10 + *(float *)(param_3 + 0xc) * fVar3 +
               *(float *)(param_3 + 10) * fVar1;
    local_14 = *(float *)(param_3 + 0x14) * local_10 + *(float *)(param_3 + 0x12) * fVar3 +
               *(float *)(param_3 + 0x10) * fVar1;
    local_10 = *(float *)(param_3 + 0x1a) * local_10 + *(float *)(param_3 + 0x18) * fVar3 +
               *(float *)(param_3 + 0x16) * fVar1;
    local_c = local_18;
    local_8 = local_14;
    local_4 = local_10;
  }
  fVar1 = *param_2 - *(float *)(param_3 + 2);
  fVar3 = param_2[1] - *(float *)(param_3 + 4);
  local_1c = param_2[2] - *(float *)(param_3 + 6);
  if (fVar4 != 1.0) {
    fVar4 = 1.0 / fVar4;
    fVar1 = fVar4 * fVar1;
    fVar3 = fVar4 * fVar3;
    local_1c = local_1c * fVar4;
  }
  local_24 = fVar1;
  local_20 = fVar3;
  if ((*param_3 & 2) != 0) {
    local_24 = *(float *)(param_3 + 0xe) * local_1c + *(float *)(param_3 + 0xc) * fVar3 +
               *(float *)(param_3 + 10) * fVar1;
    local_20 = *(float *)(param_3 + 0x14) * local_1c + *(float *)(param_3 + 0x12) * fVar3 +
               *(float *)(param_3 + 0x10) * fVar1;
    local_1c = *(float *)(param_3 + 0x1a) * local_1c + *(float *)(param_3 + 0x18) * fVar3 +
               *(float *)(param_3 + 0x16) * fVar1;
    local_c = local_24;
    local_8 = local_20;
    local_4 = local_1c;
  }
  SP::cCity::NotifyWallDataChange(&local_18,&local_24,param_4,param_5);
  return;
}


int * __fastcall FUN_007454f0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    *param_1 = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)(1);
    }
  }
  return param_1;
}


int __thiscall FUN_00745520(void *this,int param_1)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(*(int *)this + param_1 * 0x14);
  uVar1 = *puVar2;
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    uVar1 = puVar2[5];
    puVar2 = puVar2 + 5;
    param_1 = param_1 + 1;
  } while ((int)uVar1 < 0);
  return param_1;
}


void __fastcall FUN_007455d0(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x007455dc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 4) + 4))();
    return;
  }
  return;
}


void __fastcall FUN_007455e0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 8) + 4);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0xc));
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x14) + 4);
  *(int **)(param_1 + 0x14) = piVar2;
  iVar1 = *piVar2;
  *(int *)(param_1 + 0xc) = iVar1;
  *(int *)(param_1 + 0x10) = iVar1 + 0xe0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  return;
}


void __fastcall FUN_00745630(int *param_1)

{
  if (*param_1 != 0) {
    SP::cCreaturePersonalityData::LikesObjectType((int *)param_1[5],(int *)(param_1[9] + 4));
    if (*param_1 != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


int __cdecl FUN_00745660(uint *param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = 0;
  do {
    puVar2 = param_1;
    if (param_2 == param_1) {
      return iVar1;
    }
    do {
      param_1 = puVar2 + 5;
      if ((*puVar2 >> 0x1e & 1) != 0) break;
      puVar2 = param_1;
    } while ((int)*param_1 < 0);
    iVar1 = iVar1 + 1;
  } while( true );
}


void __thiscall FUN_007456a0(void *this,int *param_1)

{
  if (((-1 < *param_1) || (*(int *)this < 0)) && (-1 < *param_1)) {
    if (*(int *)this < 0) {
      if ((int *)((int)this + 4) != (int *)0x0) {
        *(int *)((int)this + 4) = param_1[1];
        *(int *)((int)this + 8) = param_1[2];
        *(int *)((int)this + 0xc) = param_1[3];
        *(int *)((int)this + 0x10) = param_1[4];
        *(int *)this = *param_1;
        return;
      }
    }
    else {
      *(int *)((int)this + 4) = param_1[1];
      *(int *)((int)this + 8) = param_1[2];
      *(int *)((int)this + 0xc) = param_1[3];
      *(int *)((int)this + 0x10) = param_1[4];
    }
  }
  *(int *)this = *param_1;
  return;
}


SP::cHerd::Init(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,float param_6)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  while( true ) {
    iVar3 = param_4 * 2;
    iVar4 = iVar3 + 2;
    if (param_3 <= iVar4) break;
    fVar2 = *(float *)(param_1 + 4 + iVar4 * 8);
    pfVar1 = (float *)(param_1 + -4 + iVar4 * 8);
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      iVar4 = iVar3 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + iVar4 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
    param_4 = iVar4;
  }
  if (iVar4 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + -8 + iVar4 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + -4 + iVar4 * 8);
    param_4 = iVar3 + 1;
  }
  SP::cHerd::AddEggInNest(param_1,param_2,param_4,param_5,param_6);
  return;
}


SP::cHerd::Init(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,float param_6)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  while( true ) {
    iVar3 = param_4 * 2;
    iVar4 = iVar3 + 2;
    if (param_3 <= iVar4) break;
    fVar2 = *(float *)(param_1 + -4 + iVar4 * 8);
    pfVar1 = (float *)(param_1 + 4 + iVar4 * 8);
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      iVar4 = iVar3 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + iVar4 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
    param_4 = iVar4;
  }
  if (iVar4 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + -8 + iVar4 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + -4 + iVar4 * 8);
    param_4 = iVar3 + 1;
  }
  SP::cHerd::AddEggInNest(param_1,param_2,param_4,param_5,param_6);
  return;
}


uint __thiscall FUN_007467f0(void *this,int *param_1,int param_2)

{
  uint uVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *pvStack_20;
  void *pvStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_c;
  undefined4 *puStack_8;
  undefined4 *local_4;
  
  puStack_8 = (undefined4 *)&LAB_01211c18;
  pvStack_c = ExceptionList;
  local_34 = 0;
  local_4 = (undefined4 *)0x0;
  ExceptionList = &pvStack_c;
  uVar1 = (**(code **)(*(int *)this + 0x114))();
  if ((char)uVar1 == '\0') {
    uStack_14 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      uVar1 = (**(code **)(*param_1 + 4))();
    }
    ExceptionList = pvStack_1c;
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 8))();
  uStack_18 = 0xffffffff;
  if ((char)uVar1 == '\0') {
    if (&stack0x00000000 != (undefined1 *)0x40) {
      uVar1 = (**(code **)(param_2 + 4))();
    }
    ExceptionList = pvStack_20;
    return uVar1 & 0xffffff00;
  }
  *puStack_8 = param_1;
  puStack_8[1] = param_2;
  puStack_8[2] = &local_34;
  *local_4 = 0;
  local_4[1] = local_34;
  local_4[2] = uStack_30;
  *unaff_retaddr = uStack_2c;
  unaff_retaddr[1] = uStack_28;
  unaff_retaddr[2] = uStack_24;
  if (&stack0x00000000 != (undefined1 *)0x40) {
    unaff_retaddr = (undefined4 *)(**(code **)(param_2 + 4))();
  }
  ExceptionList = pvStack_20;
  return CONCAT31((int3)((uint)unaff_retaddr >> 8),1);
}


undefined4 * __thiscall FUN_00746e50(void *this,undefined4 param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211c53;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  SP::cHerd::Init((void *)((int)this + 8),param_1);
  local_4 = 0;
  _eh_vector_constructor_iterator_((void *)((int)this + 0x9c),4,6,SP::cCreaturePersonalityData::LikesObjectType,FUN_0073a820);
  local_4 = CONCAT31(local_4._1_3_,1);
  _eh_vector_constructor_iterator_((void *)((int)this + 0xb4),4,6,SP::cCreaturePersonalityData::LikesObjectType,FUN_0073a820);
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined2 *)((int)this + 0xe6) = 0;
  *(undefined2 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0xe8) = DAT_0162eb0c;
  *(undefined4 *)((int)this + 0xec) = DAT_0162eb10;
  *(undefined4 *)((int)this + 0xf0) = DAT_0162eb14;
  *(undefined4 *)((int)this + 0xf4) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0xf8),&DAT_0162ec4c);
  *(undefined4 *)((int)this + 0x11c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x120) = 0xffffffff;
  *(undefined1 *)((int)this + 0x128) = 0;
  *(undefined1 *)((int)this + 0x129) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined2 *)((int)this + 0x12a) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined2 *)((int)this + 0x70) = 0;
  *(uint *)((int)this + 0xc) = *(uint *)((int)this + 0xc) | 0x80000;
  *(undefined4 *)((int)this + 0xcc) = 0xffffffff;
  *(undefined2 *)((int)this + 0xd0) = 0xffff;
  ExceptionList = local_c;
  return this;
}


void __fastcall FUN_00746fc0(int param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01211ca9;
  pvStack_c = ExceptionList;
  pvVar3 = *(void **)(param_1 + 0xdc);
  local_4 = 3;
  ExceptionList = &pvStack_c;
  if (pvVar3 != (void *)0x0) {
    ExceptionList = &pvStack_c;
    _eh_vector_destructor_iterator_(pvVar3,0x48,*(int *)((int)pvVar3 + -4),FUN_00ae9670);
    SP::cMeshSimplifier::Simplify((int)pvVar3 + -4);
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0xe0));
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  puVar4 = *(undefined4 **)(param_1 + 0xd8);
  local_4._0_1_ = 2;
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)(1);
      }
    }
  }
  local_4._0_1_ = 1;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0xb4),4,6,FUN_0073a820);
  local_4 = (uint)local_4._1_3_ << 8;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x9c),4,6,FUN_0073a820);
  local_4 = 0xffffffff;
  SP::cHerd::Update(param_1 + 8);
  ExceptionList = pvStack_c;
  return;
}


bool __fastcall FUN_00747640(int param_1)

{
  int local_10 [4];
  
  FUN_00745560(local_10,*(int **)(param_1 + 0x28c),*(int **)(param_1 + 0x290),
               *(int **)(param_1 + 0x294),*(undefined4 **)(param_1 + 0x298),
               *(int **)(param_1 + 0x29c));
  return local_10[0] != *(int *)(param_1 + 0x29c);
}


void __thiscall FUN_00747980(void *this,undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211d7c;
  pvStack_c = ExceptionList;
  piVar1 = (int *)param_1[1];
  uVar2 = *param_1;
  ExceptionList = &pvStack_c;
  if (piVar1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*piVar1)();
  }
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  uVar6 = param_1[5];
  uVar7 = param_1[6];
  local_4 = 0;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    SP::cHerd::CheckForMonkeyPersonality(this,1,1);
  }
  uVar10 = SP::cMeshSimplifier::Simplify(0xe0,"Graphics",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar10;
  puVar8 = *(undefined4 **)((int)this + 0x18);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = uVar2;
    puVar8[1] = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    puVar8[2] = uVar3;
    puVar8[3] = uVar4;
    puVar8[4] = uVar5;
    puVar8[5] = uVar6;
    puVar8[6] = uVar7;
  }
  piVar11 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar11;
  iVar9 = *piVar11;
  *(int *)((int)this + 0x1c) = iVar9;
  *(int *)((int)this + 0x20) = iVar9 + 0xe0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  local_4 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  ExceptionList = pvStack_c;
  return;
}


SP::cOrnament::Write(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)SP::cHerd::UpdateFromArchetype(param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


SP::cOrnament::Write(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar3 = param_4 + 4;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        *(undefined2 *)(puVar3 + -3) = *(undefined2 *)(param_2 + 1);
        *(undefined2 *)((int)puVar3 + -10) = *(undefined2 *)((int)param_2 + 6);
        puVar3[-2] = param_2[2];
        puVar3[-1] = param_2[3];
        *puVar3 = param_2[4];
        puVar3[1] = param_2[5];
        uVar1 = param_2[7];
        uVar2 = param_2[8];
        puVar3[2] = param_2[6];
        puVar3[3] = uVar1;
        puVar3[4] = uVar2;
        uVar1 = param_2[10];
        uVar2 = param_2[0xb];
        puVar3[5] = param_2[9];
        puVar3[6] = uVar1;
        puVar3[7] = uVar2;
        uVar1 = param_2[0xd];
        uVar2 = param_2[0xe];
        puVar3[8] = param_2[0xc];
        puVar3[9] = uVar1;
        puVar3[10] = uVar2;
      }
      param_2 = param_2 + 0xf;
      param_4 = param_4 + 0xf;
      puVar3 = puVar3 + 0xf;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}


int __cdecl FUN_00747eb0(int param_1,int param_2,undefined *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = (param_2 - param_1) * 0x2aaaaaab;
  iVar1 = (param_2 - param_1) / 0x18;
  if (1 < iVar1) {
    iVar4 = (iVar1 + -2 >> 1) + 1;
    puVar3 = (undefined4 *)(param_1 + 8 + iVar4 * 0x18);
    do {
      iVar4 = iVar4 + -1;
      iVar2 = FUN_00745cf0(param_1,iVar4,iVar1,iVar4,puVar3[-8],puVar3[-7],puVar3[-6],puVar3[-5],
                           puVar3[-4],puVar3[-3],param_3);
      puVar3 = puVar3 + -6;
    } while (iVar4 != 0);
  }
  return iVar2;
}


void __cdecl FUN_00748110(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  if (1 < iVar3) {
    puVar4 = (undefined4 *)(param_2 + -8);
    do {
      uVar1 = *puVar4;
      fVar2 = (float)puVar4[1];
      *puVar4 = *param_1;
      puVar4[1] = param_1[1];
      SP::cHerd::Init((int)param_1,0,iVar3 + -1,0,uVar1,fVar2);
      puVar4 = puVar4 + -2;
      iVar3 = (8 - (int)param_1) + (int)puVar4 >> 3;
    } while (1 < iVar3);
  }
  return;
}


bool __cdecl SP::cOrnament::AddRef(int param_1,float *param_2,uint *param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined2 local_88;
  short local_86;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined1 local_74 [36];
  undefined1 auStack_50 [24];
  undefined2 auStack_38 [28];
  
  local_84 = DAT_0162eb0c;
  local_80 = DAT_0162eb10;
  local_86 = 0;
  local_7c = DAT_0162eb14;
  local_88 = 0;
  local_78 = 1.0;
  FUN_0041cb40(local_74,&DAT_0162ec4c);
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    if (((*param_3 == 0 && param_3[1] == 0) ||
        ((*(uint *)(param_1 + 0x50) & param_3[1]) != 0 ||
         (*(uint *)(param_1 + 0x4c) & *param_3) != 0)) &&
       ((*(uint *)(param_1 + 0x50) & param_3[3]) == 0 &&
        (*(uint *)(param_1 + 0x4c) & param_3[2]) == 0)) {
      if (((code *)param_3[4] != (code *)0x0) &&
         (cVar2 = (*(code *)param_3[4])(param_1 + 8), cVar2 == '\0')) {
        return true;
      }
      if (((*(byte *)((int)param_3 + 0x15) & 1) == 0) || ((*(uint *)(param_1 + 0xc) >> 8 & 1) == 0))
      {
        bVar1 = (byte)param_3[5];
      }
      else {
        bVar1 = *(byte *)(param_1 + 0x65);
      }
      SP::cGamePlantManager::InitForGame(&local_88,(ushort *)(param_1 + 0x10));
      if (((*(uint *)(param_1 + 0xc) >> 7 & 1) != 0) || ((*(byte *)((int)param_3 + 0x15) & 2) != 0))
      {
        local_86 = local_86 + 1;
        local_78 = 1.0;
      }
      fVar5 = *param_2;
      fVar6 = *(float *)(param_1 + 0x74) * local_78;
      fVar4 = 0.0;
      if ((local_84 < fVar5) || (fVar5 = param_2[3], fVar5 < local_84)) {
        fVar4 = (local_84 - fVar5) * (local_84 - fVar5);
      }
      fVar5 = param_2[1];
      if ((local_80 < fVar5) || (fVar5 = param_2[4], fVar5 < local_80)) {
        fVar4 = (local_80 - fVar5) * (local_80 - fVar5) + fVar4;
      }
      fVar5 = param_2[2];
      if ((local_7c < fVar5) || (fVar5 = param_2[5], fVar5 < local_7c)) {
        fVar4 = (local_7c - fVar5) * (local_7c - fVar5) + fVar4;
      }
      if (fVar6 * fVar6 < fVar4) {
        return true;
      }
      if (((2 < bVar1) && (*(int *)(param_1 + 0x9c) != 0)) &&
         (*(int *)(*(int *)(param_1 + 0x9c) + 0xcc) != 0)) {
        FUN_006271a0(auStack_38,(ushort *)(param_1 + 0xe4),&local_88);
        uVar3 = eastl::fill_enum_SP::cHerd::eTriState_enum_SP::cHerd::eTriState(*(void **)(param_1 + 0x9c),(int *)param_2,auStack_38,bVar1 == 3);
        return (char)uVar3 == '\0';
      }
      if (((1 < bVar1) && (*(int *)(param_1 + 0xac) != 0)) &&
         (*(int *)(*(int *)(param_1 + 0xac) + 0xcc) != 0)) {
        FUN_006271a0(auStack_38,(ushort *)(param_1 + 0xe4),&local_88);
        uVar3 = eastl::fill_enum_SP::cHerd::eTriState_enum_SP::cHerd::eTriState(*(void **)(param_1 + 0xac),(int *)param_2,auStack_38,'\x01');
        return (char)uVar3 == '\0';
      }
      if ((bVar1 != 0) &&
         (*(float *)(param_1 + 0x78) < *(float *)(param_1 + 0x84) ||
          *(float *)(param_1 + 0x78) == *(float *)(param_1 + 0x84))) {
        eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_rbtree_node_EA::AutoRefCount_SP::cVehicle(auStack_50,(undefined4 *)(param_1 + 0x78));
        FUN_00409dd0(auStack_50,(ushort *)(param_1 + 0x10));
        cVar2 = FUN_00490330(auStack_50,param_2);
        return cVar2 == '\0';
      }
      return false;
    }
  }
  return true;
}


void __thiscall FUN_0074b310(void *this,undefined4 *param_1)

{
  void *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(void **)((int)this + 0x18);
  if ((int)this_00 + 0x1c == *(int *)((int)this + 0x20)) {
    ExceptionList = &local_c;
    FUN_00747980(this,param_1);
  }
  else {
    ExceptionList = &local_c;
    *(int *)((int)this + 0x18) = (int)this_00 + 0x1c;
    local_4 = 0;
    if (this_00 != (void *)0x0) {
      SP::cCreaturePersonalityData::LikesObjectType(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}


void __thiscall FUN_0074be40(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_30;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211df8;
  local_c = ExceptionList;
  local_30 = *(int **)((int)this + 0x294);
  iVar2 = *(int *)((int)this + 0x298);
  piVar3 = *(int **)((int)this + 0x28c);
  ExceptionList = &local_c;
  if (piVar3 != *(int **)((int)this + 0x29c)) {
    do {
      if (*piVar3 == *param_1) {
        *piVar3 = 0;
        piVar1 = (int *)piVar3[1];
        local_4 = 0;
        if (piVar1 != (int *)0x0) {
          piVar3[1] = 0;
          (**(code **)(*piVar1 + 4))();
        }
        piVar3[2] = 0;
        piVar3[3] = 0;
        piVar3[4] = 0;
        piVar3[5] = 0;
        piVar3[6] = 0;
      }
      piVar3 = piVar3 + 7;
      if (piVar3 == local_30) {
        piVar3 = *(int **)(iVar2 + 4);
        iVar2 = iVar2 + 4;
        local_30 = piVar3 + 0x38;
      }
    } while (piVar3 != *(int **)((int)this + 0x29c));
  }
  ExceptionList = local_c;
  return;
}


void __thiscall FUN_0074c020(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 6;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-6];
      puVar2[1] = puVar2[-5];
      puVar2[2] = puVar2[-4];
      puVar2[3] = puVar2[-3];
      puVar2[4] = puVar2[-2];
      puVar2[5] = puVar2[-1];
    }
    eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_int_eastl::use_first_eastl::pair_unsigned_int_const_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index((int)param_1,*(int *)((int)this + 4) + -0x18,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x18;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_0074c0f6;
    }
  }
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar5 * 0x18,"Graphics",0);
LAB_0074c0f6:
  puVar3 = (undefined4 *)SP::cHerd::UpdateFromArchetype(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
  }
  uVar4 = SP::cHerd::UpdateFromArchetype(param_1,*(undefined4 **)((int)this + 4),puVar3 + 6);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 6;
  return;
}


bool FUN_0074c670(int *param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_EBP;
  int iVar6;
  undefined4 unaff_ESI;
  int *local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int *piStack_a4;
  int *piStack_a0;
  void **ppvStack_9c;
  undefined4 uStack_90;
  int aiStack_8c [32];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211e26;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar1 = FUN_006a25a0(DAT_015fd918,0x69089a6);
  if (!bVar1) {
    ExceptionList = local_c;
    return false;
  }
  if (param_1 == (int *)0x0) {
    ExceptionList = local_c;
    return false;
  }
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  iVar6 = 0;
  do {
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    uVar4 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(param_1,iVar6 + 0xf9efbb,&local_bc,unaff_ESI,unaff_EBP);
    if ((char)uVar4 == '\0') {
      if (iVar6 == 0) goto LAB_0074c857;
      break;
    }
    local_c0 = (int *)0x0;
    local_4 = 0;
    local_b8 = 0xe6bce5;
    cVar2 = (**(code **)(*piVar3 + 0x14))(&local_bc,&local_c0);
    if ((cVar2 == '\0') && (iVar5 = (**(code **)(*piVar3 + 0x58))(&local_bc), iVar5 != 0)) {
LAB_0074c83d:
      local_4 = 0xffffffff;
      if (local_c0 != (int *)0x0) {
        (**(code **)(*local_c0 + 4))();
      }
      goto LAB_0074c857;
    }
    if (local_c0 == (int *)0x0) {
      local_b8 = 0x2f4e681b;
      cVar2 = (**(code **)(*piVar3 + 0x14))(&local_bc,0);
      if ((cVar2 == '\0') && (iVar5 = (**(code **)(*piVar3 + 0x58))(&local_bc), iVar5 != 0))
      goto LAB_0074c83d;
    }
    else {
      piStack_a4 = aiStack_8c;
      ppvStack_9c = &local_c;
      uStack_90 = 0;
      local_4 = CONCAT31(local_4._1_3_,1);
      piStack_a0 = piStack_a4;
      FUN_007141e0((int)local_c0,&piStack_a4,&LAB_00743910);
      if (piStack_a4 != piStack_a0) {
        SP::cGameplayMarker::InitFromDefinition(piStack_a4,piStack_a0);
        if ((piStack_a4 != (int *)0x0) && (piStack_a4[-1] != 0)) {
          SP::cMeshSimplifier::Simplify((int)piStack_a4);
        }
        goto LAB_0074c83d;
      }
      SP::cGameplayMarker::InitFromDefinition(piStack_a4,piStack_a0);
      if ((piStack_a4 != (int *)0x0) && (piStack_a4[-1] != 0)) {
        SP::cMeshSimplifier::Simplify((int)piStack_a4);
      }
    }
    local_4 = 0xffffffff;
    if (local_c0 != (int *)0x0) {
      (**(code **)(*local_c0 + 4))();
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  uVar4 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(param_1,0xf9efc0,&local_b0,unaff_ESI,unaff_EBP);
  if ((char)uVar4 == '\0') {
LAB_0074c8ea:
    bVar1 = true;
  }
  else {
    local_ac = 0xe6bce5;
    cVar2 = (**(code **)(*piVar3 + 0x14))(&local_b0,0);
    if ((cVar2 != '\0') || (iVar6 = (**(code **)(*piVar3 + 0x58))(&local_b0), iVar6 == 0)) {
      local_ac = 0x2f4e681b;
      cVar2 = (**(code **)(*piVar3 + 0x14))(&local_b0,0);
      if ((cVar2 != '\0') || (iVar6 = (**(code **)(*piVar3 + 0x58))(&local_b0), iVar6 == 0))
      goto LAB_0074c8ea;
    }
LAB_0074c857:
    bVar1 = false;
  }
  ExceptionList = local_c;
  return bVar1;
}


SP::GetTurretAndBuildingCounts(void *this,int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar3 = param_2;
  iVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211df8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffbfff;
  if (-1 < *(int *)(param_1 + 0x138)) {
    EA::AutoRefCount_SP::cSimPlanetLowLOD_::operator(param_2,param_1);
  }
  param_2 = (int *)(iVar2 + 8);
  uVar6 = 0;
  piVar7 = (int *)((int)this + 0x318);
  do {
    if ((int *)*piVar7 == param_2) {
      param_1 = CONCAT31(param_1._1_3_,1);
      goto LAB_0074c976;
    }
    uVar6 = uVar6 + 1;
    piVar7 = piVar7 + 0x14;
  } while (uVar6 < 8);
  param_1 = (uint)param_1._1_3_ << 8;
LAB_0074c976:
  bVar4 = FUN_006a25a0(DAT_015fd918,0x3dd1848d);
  bVar5 = FUN_0074c670(piVar3);
  if ((!bVar4) || (((char)param_1 == '\0' && (bVar5)))) {
    param_1 = (int)param_2;
    FUN_0074be40((void *)((int)this + 0x314),&param_1);
    SP::cTotemPole::UnloadModel(piVar3,iVar2,*(uint *)(iVar2 + 0x138));
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x138);
    local_28 = param_2;
    local_24 = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)();
    }
    local_20 = param_3;
    local_1c = param_4;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    local_18 = uVar1;
    eastl::pair_EA::ResourceMan::Key_bool_::pair_EA::ResourceMan::Key_bool((void *)((int)this + 0x314),&local_28);
    local_4 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}


void __cdecl FUN_0074d190(undefined4 *param_1,undefined4 *param_2,int param_3,undefined *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = (int)param_2 - (int)param_1;
  while ((0x1c < iVar3 / 0x18 && (0 < param_3))) {
    puVar2 = param_1 + (((int)param_2 - (int)param_1) / 0x30) * 6;
    cVar1 = (*(code *)param_4)(param_1,puVar2);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)param_4)(param_1,param_2 + -6);
      if (cVar1 == '\0') {
        (*(code *)param_4)(puVar2,param_2 + -6);
      }
    }
    else {
      cVar1 = (*(code *)param_4)(puVar2,param_2 + -6);
      if (cVar1 == '\0') {
        (*(code *)param_4)(param_1,param_2 + -6);
      }
    }
    puVar2 = eastl::distance_impl_eastl::pair_unsigned_int_SP::PlayerPlanetData_const(param_1,param_2);
    param_3 = param_3 + -1;
    FUN_0074d190(puVar2,param_2,param_3,param_4);
    iVar3 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    operator_cIObjectDatabaseOStream_cTreeData(param_1,(uint)param_2,(uint)param_2,param_4);
  }
  return;
}


SP::cPlanet::GetNumTribes(void *this,float *param_1,float *param_2,int *param_3,uint *param_4,float param_5)

{
  byte bVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  char cVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_10d8;
  int *piStack_10d4;
  float fStack_10d0;
  float local_10cc [4];
  int *local_10bc;
  float fStack_10b8;
  float fStack_10b4;
  float local_10b0;
  float local_10ac;
  float local_10a8;
  float local_10a4;
  float local_10a0;
  float local_109c;
  float local_1098;
  float local_1094;
  float local_1090;
  float local_108c;
  float local_1088;
  float local_1084;
  ushort local_1080;
  short local_107e;
  float local_107c;
  float local_1078;
  float local_1074;
  float local_1070;
  undefined1 local_106c [36];
  float local_1048 [9];
  float local_1024 [9];
  int local_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x74d99a;
  _Src = (void *)param_3[1];
  _Dst = (void *)*param_3;
  memcpy(_Dst,_Src,0);
  param_3[1] = param_3[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  local_107c = DAT_0162eb0c;
  local_1078 = DAT_0162eb10;
  local_1080 = 0;
  local_1074 = DAT_0162eb14;
  local_107e = 0;
  local_1070 = 1.0;
  FUN_0041cb40(local_106c,&DAT_0162ec4c);
  local_10cc[0] = -3.4028235e+38;
  local_10cc[1] = -3.4028235e+38;
  local_10cc[2] = -3.4028235e+38;
  local_10b0 = 3.4028235e+38;
  local_10ac = 3.4028235e+38;
  local_10a8 = 3.4028235e+38;
  local_10a4 = -3.4028235e+38;
  local_10a0 = -3.4028235e+38;
  local_109c = -3.4028235e+38;
  if (0.0 < param_5) {
    local_1098 = *param_2 - *param_1;
    local_1094 = param_2[1] - param_1[1];
    fVar11 = param_2[2] - param_1[2];
    fVar9 = SQRT(local_1098 * local_1098 + local_1094 * local_1094 + fVar11 * fVar11);
    local_10cc[0] = 0.0;
    local_10cc[1] = 0.0;
    local_10cc[2] = 1.0;
    local_1090 = 1.0 / (fVar9 + 1e-10);
    local_1098 = local_1090 * local_1098;
    local_1094 = local_1090 * local_1094;
    local_1090 = local_1090 * fVar11;
    pfVar4 = (float *)SP::cCity::UpdateCursorAttachment(local_1024,&local_1098,local_10cc);
    pfVar8 = local_1048;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar8 = pfVar8 + 1;
    }
    local_10a8 = -param_5;
    local_109c = fVar9 + param_5;
    local_108c = param_5;
    local_1088 = param_5;
    local_10a0 = param_5;
    local_1098 = local_10a8;
    local_1094 = local_10a8;
    local_1090 = local_10a8;
    local_1084 = local_109c;
  }
  local_10b0 = local_10a8;
  local_10ac = local_10a8;
  local_10a4 = local_10a0;
  if ((*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) ||
     (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x2c) < 2)) {
    piVar7 = *(int **)((int)this + 0x19c);
    local_10bc = (int *)((int)this + 0x19c);
    if (piVar7 != local_10bc) {
      do {
        if ((piVar7[3] & 1U) != 0) {
          if ((((*param_4 == 0 && param_4[1] == 0) ||
               ((piVar7[0x14] & param_4[1]) != 0 || (piVar7[0x13] & *param_4) != 0)) &&
              ((piVar7[0x14] & param_4[3]) == 0 && (piVar7[0x13] & param_4[2]) == 0)) &&
             (((code *)param_4[4] == (code *)0x0 ||
              (cVar3 = (*(code *)param_4[4])(piVar7 + 2), cVar3 != '\0')))) {
            if (((*(byte *)((int)param_4 + 0x15) & 1) == 0) || ((piVar7[3] & 0x100U) == 0)) {
              bVar1 = (byte)param_4[5];
            }
            else {
              bVar1 = *(byte *)((int)piVar7 + 0x65);
            }
            SP::cGamePlantManager::InitForGame(&local_1080,(ushort *)(piVar7 + 4));
            if ((((uint)piVar7[3] >> 7 & 1) != 0) || ((*(byte *)((int)param_4 + 0x15) & 2) != 0)) {
              local_107e = local_107e + 1;
              local_1070 = 1.0;
            }
            local_10cc[3] = (float)piVar7[0x1d] * local_1070 + param_5;
            fVar11 = *param_1 - local_107c;
            fVar9 = *param_2 - *param_1;
            fVar10 = param_2[1] - param_1[1];
            fVar13 = param_1[1] - local_1078;
            fVar12 = param_2[2] - param_1[2];
            fVar14 = param_1[2] - local_1074;
            fStack_10b4 = fVar9 * fVar11 + fVar10 * fVar13 + fVar12 * fVar14;
            fVar9 = fVar9 * fVar9 + fVar10 * fVar10 + fVar12 * fVar12;
            fStack_10d0 = fStack_10b4 * fStack_10b4 -
                          ((fVar11 * fVar11 + fVar13 * fVar13 + fVar14 * fVar14) -
                          local_10cc[3] * local_10cc[3]) * fVar9;
            if (0.0 <= fStack_10d0) {
              piStack_10d4 = (int *)SQRT(fStack_10d0);
              fStack_10b8 = -fStack_10b4 - (float)piStack_10d4;
              if ((0.0 <= (float)piStack_10d4 - fStack_10b4) && (fStack_10b8 <= fVar9)) {
                if ((bVar1 < 3) || ((piVar7[0x27] == 0 || (*(int *)(piVar7[0x27] + 0xcc) == 0)))) {
                  if ((1 < bVar1) && ((piVar7[0x2b] != 0 && (*(int *)(piVar7[0x2b] + 0xcc) != 0))))
                  {
                    uVar5 = SP::cRock::cRock(param_1,param_2,&local_1080,(int *)&local_10b0,local_1048,
                                         (int)piVar7,4,(float *)0x0,param_5);
                    cVar3 = (char)uVar5;
                    goto LAB_0074e24c;
                  }
                  if ((bVar1 != 0) &&
                     ((float)piVar7[0x1e] < (float)piVar7[0x21] ||
                      (float)piVar7[0x1e] == (float)piVar7[0x21])) {
                    cVar3 = SP::cHerd::AddAvatarEggsInNest(param_1,param_2,&local_1080,(float)piVar7[0x1e],
                                         (float)piVar7[0x1f],(float)piVar7[0x20],(float)piVar7[0x21]
                                         ,(float)piVar7[0x22],(float)piVar7[0x23],(float *)0x0,
                                         param_5);
                    goto LAB_0074e24c;
                  }
                }
                else {
                  uVar5 = SP::cRock::cRock(param_1,param_2,&local_1080,(int *)&local_10b0,local_1048,
                                       (int)piVar7,0,(float *)0x0,param_5);
                  cVar3 = (char)uVar5;
LAB_0074e24c:
                  if (cVar3 == '\0') goto LAB_0074e281;
                }
                piVar2 = (int *)param_3[1];
                piStack_10d4 = piVar7 + 2;
                if (piVar2 < (int *)param_3[2]) {
                  param_3[1] = (int)(piVar2 + 1);
                  if (piVar2 != (int *)0x0) {
                    *piVar2 = (int)piStack_10d4;
                  }
                }
                else {
                  eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::operator(param_3,piVar2,&piStack_10d4);
                }
              }
            }
          }
        }
LAB_0074e281:
        piVar7 = (int *)*piVar7;
      } while (piVar7 != local_10bc);
    }
  }
  else {
    local_10cc[3] =
         (float)FUN_00702860((void *)((int)this + 0x118),param_1,param_2,param_5,0x400,
                             (int)local_1000);
    local_10d8 = 0;
    if (0 < (int)local_10cc[3]) {
      do {
        iVar6 = local_1000[local_10d8];
        if ((*(uint *)(iVar6 + 0xc) & 1) != 0) {
          if ((((*param_4 == 0 && param_4[1] == 0) ||
               ((*(uint *)(iVar6 + 0x50) & param_4[1]) != 0 ||
                (*(uint *)(iVar6 + 0x4c) & *param_4) != 0)) &&
              ((*(uint *)(iVar6 + 0x50) & param_4[3]) == 0 &&
               (*(uint *)(iVar6 + 0x4c) & param_4[2]) == 0)) &&
             (((code *)param_4[4] == (code *)0x0 ||
              (cVar3 = (*(code *)param_4[4])(iVar6 + 8), cVar3 != '\0')))) {
            if (((*(byte *)((int)param_4 + 0x15) & 1) == 0) ||
               ((*(uint *)(iVar6 + 0xc) & 0x100) == 0)) {
              bVar1 = (byte)param_4[5];
            }
            else {
              bVar1 = *(byte *)(iVar6 + 0x65);
            }
            SP::cGamePlantManager::InitForGame(&local_1080,(ushort *)(iVar6 + 0x10));
            if (((*(uint *)(iVar6 + 0xc) >> 7 & 1) != 0) ||
               ((*(byte *)((int)param_4 + 0x15) & 2) != 0)) {
              local_107e = local_107e + 1;
              local_1070 = 1.0;
            }
            local_10bc = (int *)(*(float *)(iVar6 + 0x74) * local_1070 + param_5);
            fVar11 = *param_1 - local_107c;
            fVar9 = *param_2 - *param_1;
            fVar10 = param_2[1] - param_1[1];
            fVar13 = param_1[1] - local_1078;
            fVar12 = param_2[2] - param_1[2];
            fVar14 = param_1[2] - local_1074;
            piStack_10d4 = (int *)(fVar9 * fVar11 + fVar10 * fVar13 + fVar12 * fVar14);
            fVar9 = fVar9 * fVar9 + fVar10 * fVar10 + fVar12 * fVar12;
            fStack_10b8 = (float)piStack_10d4 * (float)piStack_10d4 -
                          ((fVar11 * fVar11 + fVar13 * fVar13 + fVar14 * fVar14) -
                          (float)local_10bc * (float)local_10bc) * fVar9;
            if (0.0 <= fStack_10b8) {
              fStack_10b4 = SQRT(fStack_10b8);
              fStack_10d0 = -(float)piStack_10d4 - fStack_10b4;
              if ((0.0 <= fStack_10b4 - (float)piStack_10d4) && (fStack_10d0 <= fVar9)) {
                if ((bVar1 < 3) ||
                   ((*(int *)(iVar6 + 0x9c) == 0 || (*(int *)(*(int *)(iVar6 + 0x9c) + 0xcc) == 0)))
                   ) {
                  if ((1 < bVar1) &&
                     ((*(int *)(iVar6 + 0xac) != 0 && (*(int *)(*(int *)(iVar6 + 0xac) + 0xcc) != 0)
                      ))) {
                    uVar5 = SP::cRock::cRock(param_1,param_2,&local_1080,(int *)&local_10b0,local_1048,
                                         iVar6,4,(float *)0x0,param_5);
                    cVar3 = (char)uVar5;
                    goto LAB_0074df26;
                  }
                  if ((bVar1 != 0) &&
                     (*(float *)(iVar6 + 0x78) < *(float *)(iVar6 + 0x84) ||
                      *(float *)(iVar6 + 0x78) == *(float *)(iVar6 + 0x84))) {
                    cVar3 = SP::cHerd::AddAvatarEggsInNest(param_1,param_2,&local_1080,*(float *)(iVar6 + 0x78),
                                         *(float *)(iVar6 + 0x7c),*(float *)(iVar6 + 0x80),
                                         *(float *)(iVar6 + 0x84),*(float *)(iVar6 + 0x88),
                                         *(float *)(iVar6 + 0x8c),(float *)0x0,param_5);
                    goto LAB_0074df26;
                  }
                }
                else {
                  uVar5 = SP::cRock::cRock(param_1,param_2,&local_1080,(int *)&local_10b0,local_1048,
                                       iVar6,0,(float *)0x0,param_5);
                  cVar3 = (char)uVar5;
LAB_0074df26:
                  if (cVar3 == '\0') goto LAB_0074df5b;
                }
                pfVar4 = (float *)param_3[1];
                fStack_10d0 = (float)(iVar6 + 8);
                if (pfVar4 < (float *)param_3[2]) {
                  param_3[1] = (int)(pfVar4 + 1);
                  if (pfVar4 != (float *)0x0) {
                    *pfVar4 = fStack_10d0;
                  }
                }
                else {
                  eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::operator(param_3,pfVar4,&fStack_10d0);
                }
              }
            }
          }
        }
LAB_0074df5b:
        local_10d8 = local_10d8 + 1;
      } while (local_10d8 < (int)local_10cc[3]);
    }
  }
  return *param_3 != param_3[1];
}


SP::WriteSTLMapT_spstl::fixed_vector_map_unsigned_int_SP::cTreeClumpData_256_1_eastl::less_unsigned_int_unsigned_int(void *this,float *param_1,float *param_2,int *param_3,uint *param_4,float param_5)

{
  byte bVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float fVar10;
  int local_10cc;
  int *piStack_10c8;
  float fStack_10c4;
  float local_10c0 [4];
  float local_10b0;
  float local_10ac;
  float local_10a8;
  float local_10a4;
  float local_10a0;
  int *local_109c;
  float local_1098;
  float local_1094;
  float local_1090;
  float local_108c;
  float local_1088;
  float local_1084;
  ushort local_1080;
  short local_107e;
  float local_107c;
  float local_1078;
  float local_1074;
  float local_1070;
  undefined1 local_106c [36];
  float local_1048 [9];
  float local_1024 [9];
  int local_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x74e2ba;
  SP::cSPObjectTemplateDB::PriorityConstraint::operator(param_3,(undefined4 *)*param_3,(undefined4 *)param_3[1]);
  local_107c = DAT_0162eb0c;
  local_1078 = DAT_0162eb10;
  local_107e = 0;
  local_1074 = DAT_0162eb14;
  iVar7 = 0;
  local_1080 = 0;
  local_1070 = 1.0;
  FUN_0041cb40(local_106c,&DAT_0162ec4c);
  local_10c0[0] = -3.4028235e+38;
  local_10c0[1] = -3.4028235e+38;
  local_10c0[2] = -3.4028235e+38;
  local_1098 = 3.4028235e+38;
  local_1094 = 3.4028235e+38;
  local_1090 = 3.4028235e+38;
  local_108c = -3.4028235e+38;
  local_1088 = -3.4028235e+38;
  local_1084 = -3.4028235e+38;
  if (0.0 < param_5) {
    local_10c0[3] = *param_2 - *param_1;
    local_10b0 = param_2[1] - param_1[1];
    fVar10 = param_2[2] - param_1[2];
    fVar2 = SQRT(local_10c0[3] * local_10c0[3] + local_10b0 * local_10b0 + fVar10 * fVar10);
    local_10c0[0] = 0.0;
    local_10c0[1] = 0.0;
    local_10c0[2] = 1.0;
    local_10ac = 1.0 / (fVar2 + 1e-10);
    local_10c0[3] = local_10ac * local_10c0[3];
    local_10b0 = local_10ac * local_10b0;
    local_10ac = local_10ac * fVar10;
    pfVar4 = (float *)SP::cCity::UpdateCursorAttachment(local_1024,local_10c0 + 3,local_10c0);
    pfVar9 = local_1048;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar9 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar9 = pfVar9 + 1;
    }
    local_10c0[3] = -param_5;
    local_10a0 = fVar2 + param_5;
    local_10a8 = param_5;
    local_10a4 = param_5;
    local_1088 = param_5;
    local_10b0 = local_10c0[3];
    local_10ac = local_10c0[3];
    local_1090 = local_10c0[3];
    local_1084 = local_10a0;
  }
  local_1098 = local_1090;
  local_1094 = local_1090;
  local_108c = local_1088;
  if ((*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) ||
     (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x2c) < 2)) {
    piVar8 = *(int **)((int)this + 0x19c);
    local_109c = (int *)((int)this + 0x19c);
    if (piVar8 != local_109c) {
      do {
        if ((piVar8[3] & 1U) != 0) {
          if ((((*param_4 == 0 && param_4[1] == 0) ||
               ((piVar8[0x14] & param_4[1]) != 0 || (piVar8[0x13] & *param_4) != 0)) &&
              ((piVar8[0x14] & param_4[3]) == 0 && (piVar8[0x13] & param_4[2]) == 0)) &&
             (((code *)param_4[4] == (code *)0x0 ||
              (cVar3 = (*(code *)param_4[4])(piVar8 + 2), cVar3 != '\0')))) {
            if (((*(byte *)((int)param_4 + 0x15) & 1) == 0) || ((piVar8[3] & 0x100U) == 0)) {
              bVar1 = (byte)param_4[5];
            }
            else {
              bVar1 = *(byte *)((int)piVar8 + 0x65);
            }
            SP::cGamePlantManager::InitForGame(&local_1080,(ushort *)(piVar8 + 4));
            if ((((uint)piVar8[3] >> 7 & 1) != 0) || ((*(byte *)((int)param_4 + 0x15) & 2) != 0)) {
              local_107e = local_107e + 1;
              local_1070 = 1.0;
            }
            local_10c0[3] = local_107c;
            local_10b0 = local_1078;
            local_10ac = local_1074;
            uVar5 = SP::cEmpire::SetEmpireMoney(param_1,param_2,local_10c0 + 3,
                                 (float)piVar8[0x1d] * local_1070 + param_5,&fStack_10c4);
            if ((char)uVar5 != '\0') {
              if (((bVar1 < 3) || (piVar8[0x27] == 0)) || (*(int *)(piVar8[0x27] + 0xcc) == 0)) {
                if (((1 < bVar1) && (piVar8[0x2b] != 0)) && (*(int *)(piVar8[0x2b] + 0xcc) != 0)) {
                  uVar5 = SP::cRock::cRock(param_1,param_2,&local_1080,(int *)&local_1098,local_1048,
                                       (int)piVar8,4,&fStack_10c4,param_5);
                  cVar3 = (char)uVar5;
                  goto LAB_0074eaa1;
                }
                if ((bVar1 != 0) &&
                   ((float)piVar8[0x1e] < (float)piVar8[0x21] ||
                    (float)piVar8[0x1e] == (float)piVar8[0x21])) {
                  cVar3 = SP::cHerd::AddAvatarEggsInNest(param_1,param_2,&local_1080,(float)piVar8[0x1e],
                                       (float)piVar8[0x1f],(float)piVar8[0x20],(float)piVar8[0x21],
                                       (float)piVar8[0x22],(float)piVar8[0x23],&fStack_10c4,param_5)
                  ;
                  goto LAB_0074eaa1;
                }
              }
              else {
                uVar5 = SP::cRock::cRock(param_1,param_2,&local_1080,(int *)&local_1098,local_1048,
                                     (int)piVar8,0,&fStack_10c4,param_5);
                cVar3 = (char)uVar5;
LAB_0074eaa1:
                if (cVar3 == '\0') goto LAB_0074eb37;
              }
              piStack_10c8 = piVar8 + 2;
              iVar6 = 0;
              if (3 < iVar7) {
                pfVar4 = (float *)(*param_3 + 0xc);
                do {
                  if (fStack_10c4 < pfVar4[-2] || fStack_10c4 == pfVar4[-2]) goto LAB_0074eb1f;
                  if (fStack_10c4 < *pfVar4 || fStack_10c4 == *pfVar4) {
                    iVar6 = iVar6 + 1;
                    goto LAB_0074eb1f;
                  }
                  if (fStack_10c4 < pfVar4[2] || fStack_10c4 == pfVar4[2]) {
                    iVar6 = iVar6 + 2;
                    goto LAB_0074eb1f;
                  }
                  if (fStack_10c4 < pfVar4[4] || fStack_10c4 == pfVar4[4]) {
                    iVar6 = iVar6 + 3;
                    goto LAB_0074eb1f;
                  }
                  iVar6 = iVar6 + 4;
                  pfVar4 = pfVar4 + 8;
                } while (iVar6 < iVar7 + -3);
              }
              if (iVar6 < iVar7) {
                pfVar4 = (float *)(*param_3 + 4 + iVar6 * 8);
                do {
                  if (fStack_10c4 < *pfVar4 || fStack_10c4 == *pfVar4) break;
                  iVar6 = iVar6 + 1;
                  pfVar4 = pfVar4 + 2;
                } while (iVar6 < iVar7);
              }
LAB_0074eb1f:
              SP::cPlanet::GetRingEffect(param_3,(undefined4 *)(*param_3 + iVar6 * 8),&piStack_10c8);
              iVar7 = iVar7 + 1;
            }
          }
        }
LAB_0074eb37:
        piVar8 = (int *)*piVar8;
      } while (piVar8 != local_109c);
    }
    return *param_3 != param_3[1];
  }
  local_109c = (int *)FUN_00702860((void *)((int)this + 0x118),param_1,param_2,param_5,0x400,
                                   (int)local_1000);
  local_10cc = 0;
  if (0 < (int)local_109c) {
    do {
      iVar6 = local_1000[local_10cc];
      if ((*(uint *)(iVar6 + 0xc) & 1) != 0) {
        if ((((*param_4 == 0 && param_4[1] == 0) ||
             ((*(uint *)(iVar6 + 0x50) & param_4[1]) != 0 ||
              (*(uint *)(iVar6 + 0x4c) & *param_4) != 0)) &&
            ((*(uint *)(iVar6 + 0x50) & param_4[3]) == 0 &&
             (*(uint *)(iVar6 + 0x4c) & param_4[2]) == 0)) &&
           (((code *)param_4[4] == (code *)0x0 ||
            (cVar3 = (*(code *)param_4[4])(iVar6 + 8), cVar3 != '\0')))) {
          if (((*(byte *)((int)param_4 + 0x15) & 1) == 0) || ((*(uint *)(iVar6 + 0xc) & 0x100) == 0)
             ) {
            bVar1 = (byte)param_4[5];
          }
          else {
            bVar1 = *(byte *)(iVar6 + 0x65);
          }
          SP::cGamePlantManager::InitForGame(&local_1080,(ushort *)(iVar6 + 0x10));
          if (((*(uint *)(iVar6 + 0xc) >> 7 & 1) != 0) ||
             ((*(byte *)((int)param_4 + 0x15) & 2) != 0)) {
            local_107e = local_107e + 1;
            local_1070 = 1.0;
          }
          local_10c0[3] = local_107c;
          local_10b0 = local_1078;
          local_10ac = local_1074;
          uVar5 = SP::cEmpire::SetEmpireMoney(param_1,param_2,local_10c0 + 3,
                               *(float *)(iVar6 + 0x74) * local_1070 + param_5,&fStack_10c4);
          if ((char)uVar5 != '\0') {
            if (((bVar1 < 3) || (*(int *)(iVar6 + 0x9c) == 0)) ||
               (*(int *)(*(int *)(iVar6 + 0x9c) + 0xcc) == 0)) {
              if (((1 < bVar1) && (*(int *)(iVar6 + 0xac) != 0)) &&
                 (*(int *)(*(int *)(iVar6 + 0xac) + 0xcc) != 0)) {
                uVar5 = SP::cRock::cRock(param_1,param_2,&local_1080,(int *)&local_1098,local_1048,iVar6
                                     ,4,&fStack_10c4,param_5);
                cVar3 = (char)uVar5;
                goto LAB_0074e79b;
              }
              if ((bVar1 != 0) &&
                 (*(float *)(iVar6 + 0x78) < *(float *)(iVar6 + 0x84) ||
                  *(float *)(iVar6 + 0x78) == *(float *)(iVar6 + 0x84))) {
                cVar3 = SP::cHerd::AddAvatarEggsInNest(param_1,param_2,&local_1080,*(float *)(iVar6 + 0x78),
                                     *(float *)(iVar6 + 0x7c),*(float *)(iVar6 + 0x80),
                                     *(float *)(iVar6 + 0x84),*(float *)(iVar6 + 0x88),
                                     *(float *)(iVar6 + 0x8c),&fStack_10c4,param_5);
                goto LAB_0074e79b;
              }
            }
            else {
              uVar5 = SP::cRock::cRock(param_1,param_2,&local_1080,(int *)&local_1098,local_1048,iVar6,0
                                   ,&fStack_10c4,param_5);
              cVar3 = (char)uVar5;
LAB_0074e79b:
              if (cVar3 == '\0') goto LAB_0074e82a;
            }
            piStack_10c8 = (int *)(iVar6 + 8);
            iVar6 = 0;
            if (3 < iVar7) {
              pfVar4 = (float *)(*param_3 + 0xc);
              do {
                if (fStack_10c4 < pfVar4[-2] || fStack_10c4 == pfVar4[-2]) goto LAB_0074e812;
                if (fStack_10c4 < *pfVar4 || fStack_10c4 == *pfVar4) {
                  iVar6 = iVar6 + 1;
                  goto LAB_0074e812;
                }
                if (fStack_10c4 < pfVar4[2] || fStack_10c4 == pfVar4[2]) {
                  iVar6 = iVar6 + 2;
                  goto LAB_0074e812;
                }
                if (fStack_10c4 < pfVar4[4] || fStack_10c4 == pfVar4[4]) {
                  iVar6 = iVar6 + 3;
                  goto LAB_0074e812;
                }
                iVar6 = iVar6 + 4;
                pfVar4 = pfVar4 + 8;
              } while (iVar6 < iVar7 + -3);
            }
            if (iVar6 < iVar7) {
              pfVar4 = (float *)(*param_3 + 4 + iVar6 * 8);
              do {
                if (fStack_10c4 < *pfVar4 || fStack_10c4 == *pfVar4) break;
                iVar6 = iVar6 + 1;
                pfVar4 = pfVar4 + 2;
              } while (iVar6 < iVar7);
            }
LAB_0074e812:
            SP::cPlanet::GetRingEffect(param_3,(undefined4 *)(*param_3 + iVar6 * 8),&piStack_10c8);
            iVar7 = iVar7 + 1;
          }
        }
      }
LAB_0074e82a:
      local_10cc = local_10cc + 1;
    } while (local_10cc < (int)local_109c);
  }
  return iVar7 != 0;
}


bool __thiscall FUN_0074eb70(void *this,float *param_1,float param_2,int *param_3,uint *param_4)

{
  void *_Src;
  void *_Dst;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int *local_1004;
  int local_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x74eb7a;
  if ((*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) ||
     (bVar4 = true, *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x2c) < 2)) {
    bVar4 = false;
  }
  _Src = (void *)param_3[1];
  _Dst = (void *)*param_3;
  memcpy(_Dst,_Src,0);
  param_3[1] = param_3[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  if (bVar4) {
    iVar5 = SP::cEmpire::GetColor((void *)((int)this + 0x118),param_2,param_1,0x400,(int)local_1000);
    iVar6 = 0;
    if (0 < iVar5) {
      do {
        iVar1 = local_1000[iVar6];
        bVar4 = SP::cTotemPole::CreateModelForSegment(iVar1,param_1,param_2,param_4);
        if (!bVar4) {
          if (iVar1 == 0) {
            local_1004 = (int *)0x0;
          }
          else {
            local_1004 = (int *)(iVar1 + 8);
          }
          piVar2 = (int *)param_3[1];
          if (piVar2 < (int *)param_3[2]) {
            param_3[1] = (int)(piVar2 + 1);
            if (piVar2 != (int *)0x0) {
              *piVar2 = (int)local_1004;
            }
          }
          else {
            eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::operator(param_3,piVar2,&local_1004);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar5);
    }
  }
  else {
    for (puVar3 = *(undefined4 **)((int)this + 0x19c); puVar3 != (undefined4 *)((int)this + 0x19c);
        puVar3 = (undefined4 *)*puVar3) {
      bVar4 = SP::cTotemPole::CreateModelForSegment((int)puVar3,param_1,param_2,param_4);
      if (!bVar4) {
        if (puVar3 == (undefined4 *)0x0) {
          local_1004 = (int *)0x0;
        }
        else {
          local_1004 = puVar3 + 2;
        }
        piVar2 = (int *)param_3[1];
        if (piVar2 < (int *)param_3[2]) {
          param_3[1] = (int)(piVar2 + 1);
          if (piVar2 != (int *)0x0) {
            *piVar2 = (int)local_1004;
          }
        }
        else {
          eastl::DequeIterator_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_EA::AutoRefCount_SP::cVehicle_64_::operator(param_3,piVar2,&local_1004);
        }
      }
    }
  }
  return *param_3 != param_3[1];
}


void __fastcall FUN_0074f000(int param_1)

{
  eastl::copy_SP::cSPObjectTemplateDB::AssetInfo_SP::cSPObjectTemplateDB::AssetInfo(*(undefined4 **)(param_1 + 0xc));
  return;
}


void __fastcall FUN_0074f010(undefined4 *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211eb9;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_EA::Audio::Eapd::message_click;
  param_1[1] = &PTR_LAB_0140d71c;
  iVar1 = param_1[0x13];
  local_4 = 3;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  local_4._0_1_ = 2;
  SP::CitizenTree::ReactToRubble_Deactivate((undefined4 *)param_1[0xd]);
  local_4 = CONCAT31(local_4._1_3_,1);
  eastl::copy_SP::cSPObjectTemplateDB::AssetInfo_SP::cSPObjectTemplateDB::AssetInfo((undefined4 *)param_1[6]);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}


int * __thiscall FUN_0074f200(void *this,uint *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211ee0;
  local_c = ExceptionList;
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_14[0] = *param_1;
  local_14[1] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 1;
  ExceptionList = &local_c;
  eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_::begin(this,&param_1,piVar4,local_14);
  ExceptionList = local_c;
  return (int *)(param_1 + 5);
}


eastl::vector_SP::cVehicleData_eastl::sp_vector_allocator_::vector_SP::cVehicleData_eastl::sp_vector_allocator(void *this,char param_1,int *param_2,uint param_3,undefined4 param_4,void *param_5)

{
  int iVar1;
  char cVar2;
  undefined4 **ppuVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  char local_9d;
  undefined4 *local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  uint uStack_88;
  uint local_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 uStack_6d;
  int local_6c;
  undefined4 *local_68;
  uint uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  bool bStack_50;
  undefined3 uStack_4f;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float local_2c;
  int local_28;
  uint local_24 [5];
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  local_84 = 0;
  SP::cTribeInputStrategy::PrepareNPCHutMenu(param_5,&local_10);
  local_90 = 0.0;
  local_98 = 0.0;
  local_24[3] = 0;
  local_94 = 0.0;
  local_8c = 0.0;
  local_24[1] = 0;
  local_9d = -1;
  local_24[0] = 0;
  local_24[2] = 0;
  local_24[4] = 0;
  if (param_1 == '\0') {
    *(undefined4 *)((int)this + 0x8a4) = 0;
  }
  else {
    *(undefined4 *)((int)this + 0x8a8) = 0;
  }
  if ((param_3 & 0x800) != 0) {
    if (param_1 == '\0') {
      uVar6 = 0x10002;
    }
    else {
      uVar6 = 0x60005;
    }
    FUN_011f1340(uVar6);
    DAT_016fa38c = DAT_016fa38c | 0x40100;
    DAT_016f9244 = 8;
    _DAT_016f921c = 0;
  }
  if ((param_3 & 0x8000) == 0) {
    local_9c = (undefined4 *)((uint)local_9c & 0xffffff00);
    if (param_1 == '\0') {
      SP::cPlanet::GetTemperatureScore((undefined4 *)*param_2,(undefined4 *)param_2[1],local_9c);
    }
    else {
      SP::cPlanet::GetAtmosphereScore((undefined4 *)*param_2,(undefined4 *)param_2[1],local_9c);
    }
  }
  local_6c = 0;
  local_28 = param_2[1] - *param_2 >> 3;
  if (0 < local_28) {
    do {
      iVar4 = *(int *)(*param_2 + local_6c * 8);
      local_2c = *(float *)(*param_2 + 4 + local_6c * 8);
      if (*(byte *)(iVar4 + 0x128) < 4) {
        ppuVar3 = (undefined4 **)(iVar4 + 0x9c + (uint)*(byte *)(iVar4 + 0x128) * 4);
      }
      else {
        local_84 = local_84 | 1;
        local_68 = (undefined4 *)0x0;
        ppuVar3 = &local_68;
      }
      local_9c = *ppuVar3;
      if ((((local_84 & 1) != 0) &&
          (local_84 = local_84 & 0xfffffffe, local_68 != (undefined4 *)0x0)) &&
         (iVar1 = local_68[1], local_68[1] = iVar1 + -1, iVar1 + -1 == 0)) {
        local_68[1] = 1;
        (**(code **)*local_68)(1);
      }
      if (((*(char *)(iVar4 + 0x128) == '\0') && ((*(uint *)(iVar4 + 0xc) >> 0xd & 1) != 0)) &&
         (*(undefined4 **)(iVar4 + 0xb0) != (undefined4 *)0x0)) {
        local_9c = *(undefined4 **)(iVar4 + 0xb0);
      }
      SP::cTribe::GetPlayerRelationship();
      if ((*(uint *)(iVar4 + 0xc) >> 3 & 1) != 0) {
        _bStack_50 = CONCAT31(uStack_4f,local_24[0] != *(byte *)(iVar4 + 100));
        local_24[0] = (uint)*(byte *)(iVar4 + 100);
        SP::cHerd::Update(this,local_24);
        SP::cTribe::GetLastInteraction(0x202,(int)local_24,(char)_bStack_50);
      }
      uVar6 = *(uint *)(iVar4 + 0xc);
      local_98 = *(float *)(iVar4 + 0x54);
      local_94 = *(float *)(iVar4 + 0x58);
      local_90 = *(float *)(iVar4 + 0x5c);
      local_8c = *(float *)(iVar4 + 0x60);
      if ((uVar6 >> 2 & 1) == 0) {
        if ((uVar6 >> 1 & 1) != 0) {
          if (((fStack_80 != local_98) || (fStack_7c != local_94)) ||
             ((fStack_78 != local_90 ||
              (bVar5 = fStack_74 != local_8c, uStack_64 = uStack_64 & 0xffffff00, uVar6 = uStack_64,
              fStack_80 = local_98, fStack_7c = local_94, fStack_78 = local_90, fStack_74 = local_8c
              , bVar5)))) {
            uStack_64 = CONCAT31(uStack_64._1_3_,1);
            uVar6 = uStack_64;
            fStack_80 = local_98;
            fStack_7c = local_94;
            fStack_78 = local_90;
            fStack_74 = local_8c;
          }
          goto LAB_0074fc4f;
        }
      }
      else {
        if ((uVar6 >> 0xb & 1) == 0) {
          if ((uVar6 >> 10 & 1) == 0) {
            local_8c = 1.0;
          }
          else {
            local_8c = 0.0;
          }
        }
        else {
          local_8c = 0.5;
        }
        if ((((fStack_60 != local_98) || (fStack_5c != local_94)) || (fStack_58 != local_90)) ||
           (uStack_88 = uStack_88 & 0xffffff00, fStack_54 != local_8c)) {
          uStack_88 = CONCAT31(uStack_88._1_3_,1);
        }
        fStack_60 = local_98;
        fStack_5c = local_94;
        fStack_58 = local_90;
        fStack_54 = local_8c;
        SP::cTribe::GetLastInteraction(0x218,(int)&uStack_6d,'\0');
        SP::cTribe::GetLastInteraction(0x22e,(int)&fStack_60,(char)uStack_88);
        if (param_1 != '\0') {
          fStack_40 = *(float *)(iVar4 + 0x60);
          uStack_4c = 0x3f800000;
          uStack_48 = 0x3f800000;
          uStack_44 = 0x3f800000;
          if (((fStack_80 != 1.0) || (fStack_7c != 1.0)) ||
             ((fStack_78 != 1.0 || (uStack_88 = uStack_88 & 0xffffff00, fStack_74 != fStack_40)))) {
            uStack_88 = CONCAT31(uStack_88._1_3_,1);
          }
          fStack_80 = 1.0;
          fStack_7c = 1.0;
          fStack_78 = 1.0;
          uVar6 = uStack_88;
          fStack_74 = fStack_40;
LAB_0074fc4f:
          local_98 = fStack_80;
          local_94 = fStack_7c;
          local_90 = fStack_78;
          local_8c = fStack_74;
          SP::cTribe::GetLastInteraction(0x20c,(int)&fStack_80,(char)uVar6);
        }
      }
      fStack_3c = local_10 - local_2c;
      fStack_38 = fStack_c - local_2c;
      fStack_34 = fStack_8 - local_2c;
      fStack_30 = fStack_4 - local_2c;
      cVar2 = ((-(char)((int)fStack_38 >> 0x1f) - (char)((int)fStack_3c >> 0x1f)) -
              (char)((int)fStack_34 >> 0x1f)) - (char)((int)fStack_30 >> 0x1f);
      bVar5 = local_9d != cVar2;
      local_9d = cVar2;
      SP::cTribe::GetLastInteraction(0x237,(int)&local_9d,bVar5);
      if (*(int **)(iVar4 + 0x134) != (int *)0x0) {
        SP::cTribe::GetLastInteraction(0x219,**(int **)(iVar4 + 0x134),'\0');
      }
      iVar4 = SP::cEgg::Update(local_9c,param_4,*(undefined4 *)(iVar4 + 0xd8));
      SP::cTribe::GetMaxPopulation();
      *(int *)((int)this + 0x8ac) = *(int *)((int)this + 0x8ac) + iVar4;
      if (param_1 == '\0') {
        *(int *)((int)this + 0x8a4) = *(int *)((int)this + 0x8a4) + 1;
      }
      else {
        *(int *)((int)this + 0x8a8) = *(int *)((int)this + 0x8a8) + 1;
      }
      local_6c = local_6c + 1;
    } while (local_6c < local_28);
  }
  return;
}


void __fastcall FUN_0074fd90(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::message_click;
  param_1[1] = &PTR_LAB_0140d71c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  puVar1 = param_1 + 0xb;
  *puVar1 = puVar1;
  param_1[0xc] = puVar1;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  return;
}


SP::PlayerPlanetData::_scalar_deleting_destructor(void *this,int *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10 [4];
  
  local_1c = param_3;
  local_20 = param_2 + 0x1c;
  local_18 = param_4;
  local_14 = param_5;
  if (local_20 == param_4) {
    local_14 = param_5 + 1;
    local_20 = *local_14;
    local_18 = local_20 + 0xe0;
    local_1c = local_20;
  }
  piVar5 = (int *)((int)this + 8);
  iVar2 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 8)) / 0x1c +
          ((int)param_5 - *(int *)((int)this + 0x14) >> 2) * 8 + (param_2 - param_3) / 0x1c + -8;
  if (iVar2 < (int)((uint)((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) / 0x1c + -8 +
                           (*(int *)((int)this + 0x24) - *(int *)((int)this + 0x14) >> 2) * 8 +
                          (*(int *)((int)this + 0x10) - *piVar5) / 0x1c) >> 1)) {
    SP::cPlanet::GetEmpire(piVar5);
    iVar3 = *piVar5;
    iVar1 = iVar3 + 0x1c;
    if (iVar1 == *(int *)((int)this + 0x10)) {
      FUN_007455e0((int)this);
    }
    else {
      *piVar5 = iVar1;
      piVar4 = *(int **)(iVar3 + 4);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
  }
  else {
    SP::cPlanet::SetWaterScore(local_10,&local_20,(undefined4 *)((int)this + 0x18));
    eastl::generic_iterator_SP::cMWObject_void_::operator((int)this);
  }
  local_20 = *piVar5;
  local_1c = *(undefined4 *)((int)this + 0xc);
  local_18 = *(undefined4 *)((int)this + 0x10);
  local_14 = *(int **)((int)this + 0x14);
  piVar5 = SP::cHerd::SetIsEnabled(&local_20,iVar2);
  *param_1 = *piVar5;
  param_1[1] = piVar5[1];
  iVar2 = piVar5[2];
  param_1[3] = piVar5[3];
  param_1[2] = iVar2;
  return param_1;
}


void __thiscall FUN_007505a0(void *this,int *param_1,int param_2)

{
  void *this_00;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  void *this_01;
  void *this_02;
  int iVar6;
  undefined4 unaff_EDI;
  uint local_1c;
  int local_18;
  int local_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar3 = param_2;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212068;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + param_2 * 0x14 + 0x5d0);
  piVar2 = *(int **)((int)this + param_2 * 0x14 + 0x5d4);
  this_00 = (void *)((int)this + param_2 * 0x14 + 0x5d0);
  ExceptionList = &local_c;
  local_10 = this;
  piVar4 = SP::cPlanetRibbonGfx::_scalar_deleting_destructor(piVar2,piVar2,piVar1);
  SP::cAirTradeRoutesGfx::AddTradeRibbon(piVar4,*(int **)((int)this + iVar3 * 0x14 + 0x5d4));
  piVar4 = (int *)((int)this + iVar3 * 0x14 + 0x5d4);
  *piVar4 = *piVar4 + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  piVar1 = *(int **)((int)this + iVar3 * 0x14 + 0x710);
  piVar2 = *(int **)((int)this + iVar3 * 0x14 + 0x714);
  this_02 = (void *)((int)this + iVar3 * 0x14 + 0x710);
  piVar4 = SP::cPlanetRibbonGfx::_scalar_deleting_destructor(piVar2,piVar2,piVar1);
  SP::cAirTradeRoutesGfx::AddTradeRibbon(piVar4,*(int **)((int)this + iVar3 * 0x14 + 0x714));
  piVar4 = (int *)((int)this + iVar3 * 0x14 + 0x714);
  *piVar4 = *piVar4 + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  iVar6 = 0;
  if ((param_1 != (int *)0x0) &&
     (uVar5 = SP::cCity::RunCitizenSimulation(param_1,(int *)0x49b48ee,(int)&local_1c,&local_14,unaff_EDI),
     (char)uVar5 != '\0')) {
    eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue(this_00,local_1c);
    eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue(this_02,local_1c);
    local_18 = 0;
    if (0 < (int)local_1c) {
      do {
        param_1 = (int *)(**(code **)(*local_10 + 0xc))
                                   (*(undefined4 *)(iVar6 + local_14),
                                    *(undefined4 *)(iVar6 + 8 + local_14),0x80000008);
        if (param_1 != (int *)0x0) {
          param_1[0x10] = param_1[0x10] + 1;
        }
        uStack_4 = 0;
        if (param_1 != (int *)0x0) {
          if (((uint)param_1[1] >> 0xe & 1) == 0) {
            piVar4 = *(int **)((int)this + iVar3 * 0x14 + 0x5d4);
            this_01 = this_00;
            if (piVar4 < *(int **)((int)this + iVar3 * 0x14 + 0x5d8)) {
              *(int **)((int)this + iVar3 * 0x14 + 0x5d4) = piVar4 + 1;
              if (piVar4 != (int *)0x0) {
                *piVar4 = (int)param_1;
                param_1[0x10] = param_1[0x10] + 1;
              }
            }
            else {
LAB_00750717:
              FUN_00423c40(this_01,piVar4,(int *)&param_1);
            }
          }
          else {
            piVar4 = *(int **)((int)this + iVar3 * 0x14 + 0x714);
            this_01 = this_02;
            if (*(int **)((int)this + iVar3 * 0x14 + 0x718) <= piVar4) goto LAB_00750717;
            *(int **)((int)this + iVar3 * 0x14 + 0x714) = piVar4 + 1;
            if (piVar4 != (int *)0x0) {
              *piVar4 = (int)param_1;
              param_1[0x10] = param_1[0x10] + 1;
            }
          }
        }
        uStack_4 = 0xffffffff;
        if (param_1 != (int *)0x0) {
          if (param_1[0x10] < 2) {
            (**(code **)(*(int *)*param_1 + 0x170))(param_1,(uint)param_1[1] >> 0x1f);
          }
          else {
            param_1[0x10] = param_1[0x10] + -1;
          }
        }
        local_18 = local_18 + 1;
        iVar6 = iVar6 + 0xc;
      } while (local_18 < (int)local_1c);
    }
  }
  ExceptionList = local_c;
  return;
}


void __thiscall FUN_00753270(void *this,int *param_1)

{
  undefined4 *puVar1;
  void *this_00;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *local_b8;
  int local_b0;
  int *local_a4;
  int *local_a0;
  void **local_9c;
  undefined4 local_90;
  int local_8c [32];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01212131;
  local_c = ExceptionList;
  puVar1 = (undefined4 *)*param_1;
  ExceptionList = &local_c;
  if (puVar1 != (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar1[0x10] = puVar1[0x10] + 1;
  }
  iVar5 = param_1[8];
  local_4 = 0;
  if (iVar5 != 0) {
    SP::cCity::ExpandWalls(iVar5);
  }
  local_4._0_1_ = 1;
  eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cLaneInfo_SP::cLaneInfo(param_1[8]);
  if (((char)param_1[7] == '\0') || (param_1[8] != iVar5)) {
    local_4 = (uint)local_4._1_3_ << 8;
    if (iVar5 != 0) {
      SP::CreateCity(iVar5);
    }
    local_4 = 0xffffffff;
    if (puVar1 == (undefined4 *)0x0) {
      ExceptionList = local_c;
      return;
    }
    iVar5 = puVar1[0x10];
    if (iVar5 < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))(puVar1,(uint)puVar1[1] >> 0x1f);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    piVar2 = (int *)FUN_0067dd60();
    piVar4 = local_8c;
    local_9c = &local_c;
    local_90 = 0;
    local_b8 = param_1 + 0xd;
    local_4 = CONCAT31(local_4._1_3_,2);
    local_b0 = 0;
    piVar6 = piVar4;
    local_a4 = piVar4;
    local_a0 = piVar4;
    do {
      this_00 = (void *)*local_b8;
      if (this_00 != (void *)0x0) {
        piVar3 = (int *)SP::cSPCreatureCitizen::Init(piVar6,piVar6,piVar4);
        SP::cGameplayMarker::InitFromDefinition(piVar3,local_a0);
        local_a0 = local_a0 + -((int)piVar6 - (int)piVar4 >> 2);
        SP::cSPMissionWar::_scalar_deleting_destructor(this_00,&local_a4,&LAB_00743910);
        piVar4 = local_a4;
        piVar6 = local_a0;
        piVar3 = local_a4;
        if (local_a4 != local_a0) {
          do {
            (**(code **)(*piVar2 + 0x34))(*piVar3);
            if (((char)param_1[7] == '\0') || (param_1[8] != iVar5)) {
              SP::cGameplayMarker::InitFromDefinition(local_a4,local_a0);
              if ((local_a4 != (int *)0x0) && (local_a4[-1] != 0)) {
                SP::cMeshSimplifier::Simplify((int)local_a4);
              }
              local_4 = local_4 & 0xffffff00;
              if (iVar5 != 0) {
                SP::CreateCity(iVar5);
              }
              local_4 = 0xffffffff;
              if (puVar1 == (undefined4 *)0x0) {
                ExceptionList = local_c;
                return;
              }
              if (1 < (int)puVar1[0x10]) {
                puVar1[0x10] = puVar1[0x10] + -1;
                ExceptionList = local_c;
                return;
              }
              (**(code **)(*(int *)*puVar1 + 0x170))(puVar1,(uint)puVar1[1] >> 0x1f);
              ExceptionList = local_c;
              return;
            }
            piVar3 = piVar3 + 1;
            piVar4 = local_a4;
            piVar6 = local_a0;
          } while (piVar3 != local_a0);
        }
      }
      local_b8 = local_b8 + 1;
      local_b0 = local_b0 + 1;
    } while (local_b0 < 5);
    SP::cPlanet::AddDebugInfo(this,param_1);
    SP::cGameplayMarker::InitFromDefinition(local_a4,local_a0);
    if ((local_a4 != (int *)0x0) && (local_a4[-1] != 0)) {
      SP::cMeshSimplifier::Simplify((int)local_a4);
    }
    local_4 = local_4 & 0xffffff00;
    if (iVar5 != 0) {
      SP::CreateCity(iVar5);
    }
    local_4 = 0xffffffff;
    if (puVar1 == (undefined4 *)0x0) {
      ExceptionList = local_c;
      return;
    }
    iVar5 = puVar1[0x10];
    if (iVar5 < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))(puVar1,(uint)puVar1[1] >> 0x1f);
      ExceptionList = local_c;
      return;
    }
  }
  puVar1[0x10] = iVar5 + -1;
  ExceptionList = local_c;
  return;
}


undefined4 __cdecl FUN_007542b0(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    pcVar1 = *(code **)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(uVar2);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    pcVar1 = *(code **)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(int *)(param_1 + 0x20) = param_2;
    *(undefined1 **)(param_1 + 0x24) = &LAB_00753fc0;
    if (pcVar1 != (code *)0x0) {
      param_1 = (*pcVar1)(uVar2);
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


undefined4 __thiscall FUN_007545b0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint3 extraout_var;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    iVar4 = 0;
    if (*(int **)((int)this + 0x100) != (int *)0x0) {
      SP::cCityWalls::UpdateLotPositions((uint *)((int)this + 0xf4),*(int **)((int)this + 0x100));
      iVar4 = (uint)extraout_var << 8;
      iVar1 = *(int *)((int)this + 0x44);
      piVar2 = *(int **)((int)this + 0x100);
      piVar3 = *(int **)(iVar1 + 0x13c);
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          iVar4 = (**(code **)*piVar2)();
        }
        *(int **)(iVar1 + 0x13c) = piVar2;
        if (piVar3 != (int *)0x0) {
          iVar4 = (**(code **)(*piVar3 + 4))();
        }
      }
    }
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}


undefined4 __fastcall FUN_00754ca0(int param_1)

{
  char cVar1;
  void *pvVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_9c;
  undefined4 local_98;
  uint local_94;
  ushort local_8c;
  undefined2 local_8a;
  uint *puStack_88;
  undefined4 local_84;
  uint auStack_80 [5];
  undefined1 auStack_6c [12];
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined4 local_58;
  undefined **local_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_24;
  void *pvStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012123fc;
  pvStack_c = ExceptionList;
  iVar7 = 0;
  puVar3 = (uint *)(param_1 + 0x14);
  ExceptionList = &pvStack_c;
  do {
    if ((float)puVar3[4] != 0.0) {
      local_94 = *puVar3;
      local_9c = *(undefined4 *)(param_1 + 0xc);
      local_84 = 0;
      local_54 = (undefined **)0xe6bce5;
      local_98 = 0xe6bce5;
      local_8a = 0x20;
      local_8c = 0;
      local_4 = 0;
      local_58 = local_9c;
      local_50 = local_94;
      (**(code **)(**(int **)(param_1 + 0x104) + 0x14))(iVar7 + 0xf9efbb,&local_9c);
      local_4 = 0xffffffff;
      if ((local_8c & 4) != 0) {
        SP::cSPUISpace::HandleMessage(&local_9c,'\0');
      }
    }
    iVar7 = iVar7 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar7 < 4);
  if (*(int *)(param_1 + 0x44) != 0) {
    piVar4 = *(int **)(param_1 + 0x104);
    pvVar2 = eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_::operator(&local_9c,(void *)(*(int *)(param_1 + 0x44) + 0x11c));
    local_4 = 1;
    (**(code **)(*piVar4 + 0x14))(0xf9efba,pvVar2);
    pvStack_c = (void *)0xffffffff;
    if ((local_94 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(&stack0xffffff5c,'\0');
    }
    local_94 = 0xd0002;
    pvStack_c = (void *)0x3;
    (**(code **)(**(int **)(param_1 + 0x104) + 0x14))(0xf9efb9,&stack0xffffff5c);
    local_4 = 0xffffffff;
    if ((local_8c & 4) != 0) {
      SP::cSPUISpace::HandleMessage(&local_9c,'\0');
    }
  }
  auStack_80[0] = 0;
  auStack_80[1] = 0;
  auStack_80[2] = 0;
  auStack_80[3] = 0;
  auStack_80[4] = 0;
  iVar7 = 0;
  do {
    uVar6 = 0;
    if (((*(int **)(param_1 + 0x104) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)(param_1 + 0x104) + 0x24))(iVar7 + 0x452027c,&puStack_88),
        cVar1 != '\0')) && (*(short *)((int)puStack_88 + 0x12) == 10)) {
      puVar3 = puStack_88;
      if ((puStack_88[4] & 0x30) != 0) {
        puVar3 = (uint *)*puStack_88;
      }
      uVar6 = *puVar3;
    }
    if ((uVar6 & 2) != 0) {
      auStack_80[iVar7] = 0xffffffff;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  uStack_5c = 0;
  uStack_5a = 0;
  SP::cSPUISpace::HandleMessage(auStack_6c,9,0x98,auStack_80,4,5);
  local_4 = 4;
  (**(code **)(**(int **)(param_1 + 0x104) + 0x14))(0x60cbbef,auStack_6c);
  uStack_24 = 0xf62def;
  LOCK();
  local_50 = 0;
  UNLOCK();
  local_54 = &PTR_SP::Audio::cListener::Update;
  uStack_1c = 0;
  iVar7 = *(int *)(param_1 + 0x104);
  uStack_3c = *(undefined4 *)(iVar7 + 8);
  uStack_4c = *(undefined4 *)(iVar7 + 0xc);
  uStack_44 = *(undefined4 *)(iVar7 + 0x10);
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,5);
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar4 + 0x14))(0xf62def,&local_54,0);
  uStack_18 = CONCAT31(uStack_18._1_3_,4);
  uVar5 = FUN_00421cf0(&uStack_60);
  uStack_18 = 0xffffffff;
  if ((auStack_80[4] & 4) != 0) {
    uVar5 = SP::cSPUISpace::HandleMessage(auStack_80,'\0');
  }
  ExceptionList = pvStack_20;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


SP::cSPToolObject::AttackInProgress(int *param_1,int *param_2,uint param_3,int *param_4,uint *param_5,int *param_6)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012124fa;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x140,"Graphics",0);
  local_4 = 0;
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)SP::cEmpire::Read(puVar5);
  }
  local_4 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)();
  }
  local_4 = 1;
  SP::cSPMissionFetch::HandleMessage(param_1,(int)piVar6,-1,(int *)0x0);
  piVar4 = param_4;
  if (param_4 != (int *)0x0) {
    param_4 = (int *)piVar6[0x3d];
    piVar2 = (int *)piVar6[0x3e];
    piVar7 = eastl::allocate_memory_eastl::fixed_hashtable_allocator_6_12_4_4_0_1(piVar2,piVar2,param_4);
    SP::Havok::DrawHavokDebug(piVar7,(int *)piVar6[0x3e]);
    piVar6[0x3e] = piVar6[0x3e] + ((int)piVar2 - (int)param_4 >> 2) * -4;
    piVar2 = piVar4 + 1;
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
    local_4._0_1_ = 2;
    param_4 = piVar4;
    SP::ReadSTLMapT_spstl::fixed_vector_map_unsigned_int_SP::cTreeClumpData_256_1_eastl::less_unsigned_int_unsigned_int(piVar6 + 0x3d,piVar6[7] - piVar6[6] >> 2,(int *)&param_4);
    local_4 = CONCAT31(local_4._1_3_,1);
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar2 = 1;
      UNLOCK();
      (**(code **)*piVar4)(1);
    }
  }
  if (param_5 != (uint *)0x0) {
    FUN_0041f320(piVar6 + 0x42,param_5);
  }
  if (param_6 != (int *)0x0) {
    SP::cPlanet::_cPlanet(piVar6 + 0x38,param_6);
  }
  uVar8 = SP::cPlayer::GetBuildingScanned(piVar6,param_2,param_3);
  uVar3 = (undefined1)uVar8;
  local_4 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    uVar8 = (**(code **)(*piVar6 + 4))();
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar8 >> 8),uVar3);
}


void __cdecl FUN_00755d40(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(0xe6bce5);
    if (puVar1 != (undefined4 *)0x0) {
      SP::cSPToolObject::cSPToolObject(puVar1,param_2,param_3);
      return;
    }
  }
  if ((char)param_3 != '\0') {
    SP::cCivilization::UpdateSurrender(param_1,param_2,(int *)0x0,(undefined4 *)0x0);
    return;
  }
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x20))(param_1,0,param_2,0,0);
  return;
}


void __fastcall FUN_00755da0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int local_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012125f1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_EA::Audio::Eapd::gatom_escapit;
  param_1[1] = &PTR_LAB_0140d9c0;
  piVar5 = (int *)param_1[0x21];
  piVar2 = (int *)param_1[0x22];
  local_4 = 0xb;
  piVar4 = eastl::allocate_memory_eastl::fixed_hashtable_allocator_6_12_4_4_0_1(piVar2,piVar2,piVar5);
  FUN_004243e0(piVar4,(int *)param_1[0x22]);
  param_1[0x22] = param_1[0x22] + ((int)piVar2 - (int)piVar5 >> 2) * -4;
  SP::cEmpire::GetNearestStar(param_1 + 0x32,(void *)param_1[0x32],(ushort *)param_1[0x33]);
  SP::cSPObjectTemplateDB::PriorityConstraint::operator(param_1 + 0x37,(undefined4 *)param_1[0x37],(undefined4 *)param_1[0x38]);
  piVar5 = param_1 + 0x2d;
  local_18 = 4;
  do {
    puVar3 = (undefined4 *)*piVar5;
    if (puVar3 != (undefined4 *)0x0) {
      *piVar5 = 0;
      piVar2 = puVar3 + 1;
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        LOCK();
        puVar3[1] = 1;
        UNLOCK();
        (**(code **)*puVar3)(1);
      }
    }
    piVar5 = piVar5 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  local_4._0_1_ = 10;
  if (param_1[0x42] != 0) {
    (**(code **)(*(int *)(param_1[0x42] + 4) + 4))();
  }
  local_4._0_1_ = 9;
  if ((int *)param_1[0x41] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x41] + 4))();
  }
  local_4 = CONCAT31(local_4._1_3_,8);
  if ((int *)param_1[0x40] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x40] + 4))();
  }
  iVar1 = param_1[0x37];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  local_4._0_1_ = 6;
  FUN_0041f270(param_1 + 0x32);
  local_4._0_1_ = 5;
  _eh_vector_destructor_iterator_(param_1 + 0x2d,4,4,SP::RandomRange);
  local_4 = CONCAT31(local_4._1_3_,0xc);
  SP::Havok::DrawHavokDebug((int *)param_1[0x27],(int *)param_1[0x28]);
  iVar1 = param_1[0x27];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  puVar3 = (undefined4 *)param_1[0x26];
  local_4._0_1_ = 3;
  if (puVar3 != (undefined4 *)0x0) {
    piVar5 = puVar3 + 1;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar5 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
  }
  local_4 = CONCAT31(local_4._1_3_,0xd);
  FUN_004243e0((int *)param_1[0x21],(int *)param_1[0x22]);
  iVar1 = param_1[0x21];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  _eh_vector_destructor_iterator_(param_1 + 0x11,4,4,SP::cDefaultToolProjectile::Update);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}


undefined4 * __thiscall FUN_00756580(void *this,byte param_1)

{
  FUN_00755da0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 __cdecl FUN_007565a0(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012139da;
  local_c = ExceptionList;
  pvVar1 = ExceptionList;
  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    ExceptionList = &local_c;
    pvVar1 = (void *)SP::cMeshSimplifier::Simplify(0x6c,"Graphics",0);
    local_4 = 0;
    if (pvVar1 == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = SP::ReadSTLMapT_spstl::fixed_vector_map_unsigned_int_SP::cTreeClumpData_256_1_eastl::less_unsigned_int_unsigned_int(pvVar1,param_1,param_2);
    }
    local_4 = 0xffffffff;
    pvVar1 = (void *)0x0;
    if (piVar2 != (int *)0x0) {
      uVar3 = SP::cSPToolObject::TakeHit(piVar2);
      if ((char)uVar3 != '\0') {
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      pvVar1 = (void *)(**(code **)(*piVar2 + 8))(1);
    }
  }
  ExceptionList = local_c;
  return (uint)pvVar1 & 0xffffff00;
}


SP::cSPEditorModel::GetBlockList(void *this,undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  void *unaff_EBX;
  int *unaff_retaddr;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212670;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 **)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = 0xe6bce5;
  *(int *)((int)this + 0x14) = param_3;
  *(int *)((int)this + 0x18) = param_4;
  param_2 = (undefined4 *)0x0;
  local_4 = 0;
  piVar2 = (int *)FUN_0068f4d0();
  puVar1 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
    SP::CreateCity((int)puVar1);
  }
  uVar3 = (**(code **)(*piVar2 + 0x10))(&param_2);
  if ((char)uVar3 == '\0') {
    puStack_8 = (undefined1 *)0xffffffff;
    if (param_1 != (undefined4 *)0x0) {
      uVar3 = SP::CreateCity((int)param_1);
    }
    ExceptionList = unaff_EBX;
    return uVar3 & 0xffffff00;
  }
  *param_1 = &LAB_00755d30;
  param_1[1] = this;
  param_1[6] = 0x80000000;
  SP::cCity::ExpandWalls(param_1,this);
  iVar4 = SP::cCity::GetSuperweaponTargetPoint((int)param_1);
  param_2 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    iVar4 = SP::cCity::ExpandWalls((int)param_1);
  }
  puVar1 = (undefined4 *)*unaff_retaddr;
  puStack_8._0_1_ = 1;
  if (param_1 != puVar1) {
    if (param_1 != (undefined4 *)0x0) {
      iVar4 = SP::cCity::ExpandWalls((int)param_1);
    }
    *unaff_retaddr = (int)param_1;
    if (puVar1 != (undefined4 *)0x0) {
      iVar4 = SP::CreateCity((int)puVar1);
    }
  }
  puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
  if (param_1 != (undefined4 *)0x0) {
    iVar4 = SP::CreateCity((int)param_1);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  if (param_1 != (undefined4 *)0x0) {
    iVar4 = SP::CreateCity((int)param_1);
  }
  ExceptionList = unaff_EBX;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}


uint __cdecl FUN_00756790(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int *this;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (int *)SP::cMeshSimplifier::Simplify(0x24,"Graphics",0);
  if (this == (int *)0x0) {
    this = (int *)0x0;
  }
  else {
    *this = (int)&PTR_purecall_013f1ab0;
    this[1] = (int)&PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
    LOCK();
    this[2] = 0;
    UNLOCK();
    *this = (int)&PTR_EA::Audio::Eapd::gatom_escapit;
    this[1] = (int)&PTR_LAB_0140d9ac;
    this[3] = 0;
    this[4] = 0;
    this[5] = 0;
    this[7] = 0;
    this[8] = 0;
  }
  if (this != (int *)0x0) {
    (**(code **)*this)();
  }
  local_4 = 0;
  uVar2 = SP::cSPEditorModel::GetBlockList(this,param_1,param_2,param_3,param_4);
  uVar1 = (undefined1)uVar2;
  local_4 = 0xffffffff;
  if (this != (int *)0x0) {
    uVar2 = (**(code **)(*this + 4))();
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar2 >> 8),uVar1);
}


undefined4 __fastcall FUN_007571a0(undefined4 *param_1)

{
  int *this;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212730;
  local_c = ExceptionList;
  this = param_1 + 0x21;
  ExceptionList = &local_c;
  local_10 = param_1;
  eastl::fixed_hashtable_allocator_34_24_32_8_0_1_::fixed_hashtable_allocator_34_24_32_8_0_1(this,this);
  if ((uint)(param_1[0x22] - *this >> 2) < 2) {
    if (*this != param_1[0x22]) goto LAB_0075734e;
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x58,"Graphics",0);
    if (puVar2 == (undefined4 *)0x0) {
      local_10 = (undefined4 *)0x0;
    }
    else {
      local_10 = FUN_0040d160(puVar2);
    }
    if (local_10 != (undefined4 *)0x0) {
      LOCK();
      local_10[1] = local_10[1] + 1;
      UNLOCK();
    }
    piVar1 = (int *)param_1[0x22];
    local_4 = 1;
    if (piVar1 < (int *)param_1[0x23]) {
      param_1[0x22] = piVar1 + 1;
      if ((piVar1 != (int *)0x0) && (*piVar1 = (int)local_10, local_10 != (undefined4 *)0x0)) {
        LOCK();
        local_10[1] = local_10[1] + 1;
        UNLOCK();
      }
    }
    else {
      FUN_00424430(this,piVar1,(int *)&local_10);
    }
    local_4 = 0xffffffff;
    if (local_10 == (undefined4 *)0x0) goto LAB_0075734e;
    piVar1 = local_10 + 1;
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 != 1) goto LAB_0075734e;
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    puVar2 = (undefined4 *)*local_10;
  }
  else {
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x58,"Graphics",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
      LOCK();
      puVar2[1] = 0;
      UNLOCK();
      *puVar2 = &PTR_SP::Audio::cListener::Update;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[7] = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[0xc] = 0;
      puVar2[0xd] = 0;
      puVar2[0xe] = 0;
      puVar2[0x11] = 0;
      puVar2[0x12] = 0;
      puVar2[0x13] = 0;
    }
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      puVar2[1] = puVar2[1] + 1;
      UNLOCK();
    }
    local_4 = 0;
    local_10 = puVar2;
    SP::cSPMissionStory201::OnArtifactScanned(this,(int)puVar2);
    FUN_0041ee90(this,1);
    eastl::VectorBase_SP::cSPCreatureBase::tAbilityState_eastl::sp_vector_allocator_::DoAllocate((void *)*this,(int *)&local_10);
    local_4 = 0xffffffff;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0075734e;
    piVar1 = puVar2 + 1;
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 != 1) goto LAB_0075734e;
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    puVar2 = (undefined4 *)*puVar2;
  }
  local_4 = 0xffffffff;
  (*(code *)*puVar2)(1);
LAB_0075734e:
  iVar3 = FUN_007361e0(*(int *)*this);
  if (*(char *)((int)param_1 + 0xc5) == '\0') {
    iVar3 = SP::cMissionMultiStep::GetUIMediumDescription(*(int *)*this);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


void __fastcall FUN_007581a0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01212816;
  pvStack_c = ExceptionList;
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  local_4 = 1;
  ExceptionList = &pvStack_c;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    ExceptionList = &pvStack_c;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
  }
  local_4 = local_4 & 0xffffff00;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))();
  }
  *(undefined ***)(param_1 + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = pvStack_c;
  return;
}


int * __thiscall FUN_00758240(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)*param_1;
  puVar4 = *(undefined4 **)this;
  if (puVar3 != puVar4) {
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      puVar3[1] = puVar3[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)this = puVar3;
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar4)(1);
      }
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  return this;
}


undefined4 * __thiscall FUN_007585a0(void *this,byte param_1)

{
  eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


int * __thiscall FUN_00758a10(void *this,int *param_1)

{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = eastl::copy_backward_impl_1_std::random_access_iterator_tag_::do_copy_SP::cSPEditorBlock(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}


void * __cdecl FUN_00758b20(uint *param_1,uint *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_0050d4e0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}


undefined4 __thiscall FUN_007591f0(void *this,void *param_1)

{
  int *piVar1;
  
  eastl::hashtable_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::fixed_hashtable_allocator_66_16_64_4_0_1_eastl::use_self_EA::ResourceMan::Key_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::DoFreeBuckets(*(int *)((int)this + 0xc));
  piVar1 = FUN_00758240(param_1,(int *)((int)this + 0x10));
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}


void __fastcall FUN_00759420(int *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012128d9;
  local_c = ExceptionList;
  piVar1 = (int *)*param_1;
  local_4 = 3;
  ExceptionList = &local_c;
  if (piVar1 != (int *)param_1[1]) {
    ExceptionList = &local_c;
    eastl::rbtree_SP::cCubeSimData_SP::cCubeSimData_eastl::less_SP::cCubeSimData_eastl::allocator_eastl::use_self_SP::cCubeSimData_0_1_::reset(param_1[1] - (int)piVar1 >> 2,piVar1);
    eastl::hashtable_iterator_int_1_0_::hashtable_iterator_int_1_0(param_1,0);
    eastl::hashtable_iterator_int_1_0_::hashtable_iterator_int_1_0(param_1 + 10,0);
    eastl::hashtable_iterator_int_1_0_::hashtable_iterator_int_1_0(param_1 + 5,0);
    FUN_004cd3c0(param_1 + 0xf,0);
  }
  iVar2 = param_1[0xf];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[10];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = param_1[5];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  ExceptionList = local_c;
  return;
}


void __thiscall FUN_007597d0(void *this,uint param_1)

{
  uint *puVar1;
  int iVar2;
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211718;
  local_c = ExceptionList;
  puVar1 = *(uint **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x14) < param_1) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    eastl::hashtable_int_int_eastl::allocator_eastl::use_self_int_eastl::equal_to_int_eastl::hash_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::DoFindNode(this,puVar1,(void *)(param_1 - ((int)puVar1 - iVar2) / 0x14),local_20);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  eastl::hashtable_int_int_eastl::allocator_eastl::use_self_int_eastl::equal_to_int_eastl::hash_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::DoRehash(this,(void *)(iVar2 + param_1 * 0x14),puVar1);
  ExceptionList = local_c;
  return;
}


void __thiscall FUN_0075a260(void *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *this_00;
  uint *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  bVar2 = FUN_006a25a0(DAT_015fd918,0x26edb8f);
  if (bVar2) {
    SP::cTribe::GetPlayerRelationship();
    iVar1 = *(int *)(param_2 + 0x44);
    iVar8 = 0;
    iVar4 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
    if (0 < iVar4) {
      param_2 = 0;
      iVar9 = 0;
      do {
        this_00 = (void *)eastl::VectorBase_eastl::pair_unsigned_int_SP::cGonzagoTimer_eastl::sp_vector_allocator_::DoFree(*(int *)(*(int *)((int)this + 0xc) + iVar9 * 4));
        puVar5 = (uint *)0x0;
        if ((this_00 != (void *)0x0) && ((*(byte *)((int)this_00 + 8) & 8) != 0)) {
          puVar5 = (uint *)FUN_011edcf0(this_00,0x200);
        }
        cVar3 = SP::STLMapsInsertResult_eastl::map_unsigned_int_SP::cSpacePlayerWarData_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_SP::cSpacePlayerWarData_eastl::less_unsigned_int_eastl::allocator(puVar5,(int *)(*(int *)((int)this + 0x34) + iVar8),
                             *(int *)(*(int *)((int)this + 0xc) + iVar9 * 4),
                             *(int *)(*(int *)((int)this + 0x20) + iVar9 * 4));
        if (cVar3 == '\0') {
          iVar10 = *(int *)(*(int *)((int)this + 0x5c) + iVar9 * 4);
          piVar6 = (int *)(*(int *)((int)this + 0x5c) + iVar9 * 4);
          if (iVar10 < 10) {
            *piVar6 = *piVar6 + 1;
            goto LAB_0075a3a7;
          }
          if (iVar10 == 10) {
            SP::cPlayer::GetPeacePriceForPlayer((void *)(*(int *)((int)this + 0x48) + param_2),
                         *(int *)(*(int *)((int)this + 0x20) + iVar9 * 4));
            piVar6 = (int *)(*(int *)((int)this + 0x5c) + iVar9 * 4);
            *piVar6 = *piVar6 + 1;
          }
          if (*(int *)(param_1 + 0x44) == *(int *)(param_1 + 0x48)) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(param_1 + 0x58);
          }
          eastl::uninitialized_move_commit_eastl::pair_unsigned_int_SP::cGonzagoTimer_eastl::pair_unsigned_int_SP::cGonzagoTimer((void *)(*(int *)((int)this + 0x48) + param_2),piVar6,iVar1);
        }
        else {
          puVar7 = (undefined4 *)(*(int *)((int)this + 0x48) + param_2);
          piVar6 = (int *)*puVar7;
          if (piVar6 != (int *)puVar7[1]) {
            eastl::rbtree_SP::cCubeSimData_SP::cCubeSimData_eastl::less_SP::cCubeSimData_eastl::allocator_eastl::use_self_SP::cCubeSimData_0_1_::reset((int)puVar7[1] - (int)piVar6 >> 2,piVar6);
            eastl::hashtable_iterator_int_1_0_::hashtable_iterator_int_1_0(puVar7,0);
            eastl::hashtable_iterator_int_1_0_::hashtable_iterator_int_1_0(puVar7 + 10,0);
            eastl::hashtable_iterator_int_1_0_::hashtable_iterator_int_1_0(puVar7 + 5,0);
            FUN_004cd3c0(puVar7 + 0xf,0);
          }
          *(undefined4 *)(*(int *)((int)this + 0x5c) + iVar9 * 4) = 0;
LAB_0075a3a7:
          if ((*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) & 0xfffffffcU) == 0) {
            puVar7 = (undefined4 *)0x0;
            iVar10 = *(int *)(*(int *)((int)this + 0x20) + iVar9 * 4);
          }
          else {
            puVar7 = (undefined4 *)(param_1 + 0x58);
            iVar10 = *(int *)(*(int *)((int)this + 0x20) + iVar9 * 4);
          }
          SP::cSPMissionFetch::GetFetchItemName(iVar10,param_3,iVar1,puVar7,0,(void *)0x0);
        }
        param_2 = param_2 + 0x50;
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + 0x14;
      } while (iVar9 < iVar4);
    }
    SP::cTribe::GetMaxPopulation();
  }
  return;
}


undefined4 * __fastcall FUN_0075a620(int param_1)

{
  void *this;
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)SP::cMeshSimplifier::Simplify(0x70,"Graphics",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = eastl::allocate_memory_eastl::fixed_hashtable_allocator_130_12_128_4_0_1(this,(int *)(param_1 + 0xc));
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


void __thiscall FUN_0075a690(void *this,float param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x40);
  iVar2 = 0;
  if (iVar1 < 1) {
    *(undefined4 *)((int)this + 0x18) = 0;
    return;
  }
  do {
    FUN_011fe600((void *)(*(int *)((int)this + 0x3c) * iVar2 + *(int *)((int)this + 0x30)),param_1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < iVar1);
  *(undefined4 *)((int)this + 0x18) = 0;
  return;
}


void __thiscall FUN_0075a770(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x50) = param_1;
  return;
}


void __thiscall FUN_0075a880(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x40);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      (**(code **)(*(int *)(*(int *)((int)this + 0x3c) * iVar2 + *(int *)((int)this + 0x30) + 4) +
                  0x14))(param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


SP::MessageBasicRC_2_::_scalar_deleting_destructor(int *param_1,int param_2,uint param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_2c;
  uint local_28;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012129c1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_011fe550(&local_2c,param_2,param_3,0);
  uVar4 = (param_4 * 3 + 0x2a) * 2;
  local_4 = 1;
  if (1 < local_28) {
    uVar4 = uVar4 + (local_28 - 1) & ~(local_28 - 1);
  }
  iVar1 = ((param_3 >> 8 & 0xff) + (param_3 & 0xff) * 4 + (param_3 >> 0x10 & 0xff)) * 4 + 4;
  iVar2 = 4;
  if ((char)param_3 != '\0') {
    iVar2 = 0x10;
  }
  iVar2 = uVar4 + local_2c * param_4 + ((iVar2 - 1U) + iVar1 & ~(iVar2 - 1U)) * param_2;
  if (param_5 != 0) {
    iVar3 = 4;
    if ((char)param_3 != '\0') {
      iVar3 = 0x10;
    }
    iVar2 = iVar2 + ((iVar3 - 1U) + iVar1 & ~(iVar3 - 1U)) * param_2;
  }
  if (param_6 != 0) {
    iVar2 = (iVar2 + 3U & 0xfffffffc) + 0x10 + param_2 * 8;
  }
  _eh_vector_constructor_iterator_(param_1,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
  *param_1 = iVar2;
  param_1[1] = local_28;
  local_4 = local_4 & 0xffffff00;
  _eh_vector_destructor_iterator_(&local_2c,8,4,anonymous_namespace_::ParsePaintUnsigned);
  ExceptionList = local_c;
  return param_1;
}


eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_unsigned_int_eastl::fixed_hashtable_allocator_34_24_32_8_0_1_eastl::use_first_eastl::pair_unsigned_int64_const_unsigned_int_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_unsigned_int_eastl::fixed_hashtable_allocator_34_24_32_8_0_1_eastl::use_first_eastl::pair_unsigned_int64_const_unsigned_int_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1(void *this,int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_2c;
  uint local_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(uint *)((int)this + 0x1c) = param_2 & 0xff;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(int *)((int)this + 0x38) = param_3;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0153813c;
  FUN_011fe550(&local_2c,param_1,param_2,0);
  *(int *)((int)this + 0x24) = (int)this + 0x54;
  iVar1 = param_3 * 4 + 0x54;
  iVar2 = iVar1 + param_3;
  *(int *)((int)this + 0x28) = iVar1 + (int)this;
  *(int *)((int)this + 0x2c) = iVar2 + (int)this;
  uVar3 = iVar2 + param_3;
  local_4 = 0;
  *(int *)((int)this + 0x3c) = local_2c;
  if (1 < local_28) {
    uVar3 = uVar3 + (local_28 - 1) & ~(local_28 - 1);
  }
  iVar2 = uVar3 + local_2c * param_3;
  *(uint *)((int)this + 0x30) = uVar3 + (int)this;
  *(int *)((int)this + 8) = iVar2 + (int)this;
  iVar1 = ((param_2 >> 0x10 & 0xff) + (param_2 & 0xff) * 4 + (param_2 >> 8 & 0xff)) * 4 + 4;
  iVar4 = 4;
  if ((char)param_2 != '\0') {
    iVar4 = 0x10;
  }
  iVar2 = iVar2 + ((iVar4 - 1U) + iVar1 & ~(iVar4 - 1U)) * param_1;
  if (param_4 == 0) {
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  else {
    *(int *)((int)this + 0x34) = iVar2 + (int)this;
    iVar4 = 4;
    if ((char)param_2 != '\0') {
      iVar4 = 0x10;
    }
    iVar2 = iVar2 + ((iVar4 - 1U) + iVar1 & ~(iVar4 - 1U)) * param_1;
  }
  FUN_011fda60(this,iVar2,2,param_1,param_2,param_5);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,anonymous_namespace_::ParsePaintUnsigned);
  ExceptionList = local_c;
  return this;
}


void __fastcall FUN_0075b410(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      FUN_011fb220();
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return;
}


void __thiscall FUN_0075b790(void *this,void *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  if (*(uint *)((int)this + 0x40) != 0) {
    piVar3 = (int *)(*(int *)((int)this + 0x30) + 0x1c);
    do {
      if ((void *)*piVar3 == param_1) {
        if (-1 < (int)uVar1) {
          *(char *)(uVar1 + *(int *)((int)this + 0x2c)) = param_2;
          *(undefined4 *)((int)this + 0x18) = 0;
          if (param_2 == '\0') {
            *(undefined4 *)(*(int *)((int)this + 0x24) + uVar1 * 4) = 0x3f800000;
            eastl::hashtable_int_int_eastl::allocator_eastl::use_self_int_eastl::equal_to_int_eastl::hash_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::DoInsertValue((int)this);
            return;
          }
          goto LAB_0075b7eb;
        }
        break;
      }
      uVar1 = uVar1 + 1;
      piVar3 = (int *)((int)piVar3 + *(int *)((int)this + 0x3c));
    } while (uVar1 < *(uint *)((int)this + 0x40));
  }
  iVar2 = eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_unsigned_int_eastl::fixed_hashtable_allocator_34_24_32_8_0_1_eastl::use_first_eastl::pair_unsigned_int64_const_unsigned_int_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::end((int)this);
  if (-1 < iVar2) {
    eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::fixed_hashtable_allocator_130_12_128_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(this,(void *)(*(int *)((int)this + 0x3c) * iVar2 + *(int *)((int)this + 0x30)),
                 param_1);
    *(undefined4 *)((int)this + 0x18) = 0;
    *(char *)(iVar2 + *(int *)((int)this + 0x2c)) = param_2;
LAB_0075b7eb:
    eastl::hashtable_int_int_eastl::allocator_eastl::use_self_int_eastl::equal_to_int_eastl::hash_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::DoInsertValue((int)this);
  }
  return;
}


eastl::uninitialized_move_SP::cSPEditorBlock_SP::cSPEditorBlock(float *param_1,float *param_2,int param_3,float param_4,int *param_5,int param_6)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float local_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_118;
  undefined4 local_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_114 = *(undefined4 *)(param_6 + 8);
  pfVar5 = (float *)param_2[1];
  pfVar6 = (float *)*param_2;
  local_118 = (param_4 - *(float *)((int)pfVar6 + param_3)) /
              (*(float *)((int)pfVar5 + param_3) - *(float *)((int)pfVar6 + param_3));
  if (*param_5 == 0) {
    if ((char)local_114 != '\0') {
      local_100 = *pfVar6;
      fStack_fc = pfVar6[1];
      fStack_f8 = pfVar6[2];
      fStack_f4 = pfVar6[3];
      local_a0 = *pfVar5;
      fStack_9c = pfVar5[1];
      fStack_98 = pfVar5[2];
      fStack_94 = pfVar5[3];
      local_140 = local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 +
                  fStack_f4 * fStack_94;
      fStack_13c = local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 +
                   fStack_f4 * fStack_94;
      fStack_138 = local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 +
                   fStack_f4 * fStack_94;
      fStack_134 = local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 +
                   fStack_f4 * fStack_94;
      local_f0 = 0.0;
      fStack_ec = 0.0;
      fStack_e8 = 0.0;
      fStack_e4 = 0.0;
      if (local_140 < 0.0) {
        local_100 = local_100 * -1.0;
        fStack_fc = fStack_fc * -1.0;
        fStack_f8 = fStack_f8 * -1.0;
        fStack_f4 = fStack_f4 * -1.0;
        local_140 = 0.0 - local_140;
        fStack_13c = 0.0 - fStack_13c;
        fStack_138 = 0.0 - fStack_138;
        fStack_134 = 0.0 - fStack_134;
      }
      fVar7 = (float10)fcos((float10)DAT_01538360);
      if (local_140 <= (float)fVar7) {
        local_130 = local_140;
        fStack_12c = fStack_13c;
        fStack_128 = fStack_138;
        fStack_124 = fStack_134;
        local_e0 = local_118;
        fStack_dc = local_118;
        fStack_d8 = local_118;
        fStack_d4 = local_118;
        fVar7 = (float10)_CIacos();
        fVar19 = (float)fVar7;
        fVar7 = (float10)fsin((float10)((1.0 - local_e0) * fVar19));
        fVar20 = (float)fVar7;
        fVar7 = (float10)fsin((float10)fVar19);
        auVar14._4_4_ = fVar20;
        auVar14._0_4_ = fVar20;
        auVar14._8_4_ = fVar20;
        auVar14._12_4_ = fVar20;
        fVar20 = (float)fVar7;
        fVar7 = (float10)fsin((float10)(fVar19 * local_e0));
        auVar24._4_4_ = fVar20;
        auVar24._0_4_ = fVar20;
        auVar24._8_4_ = fVar20;
        auVar24._12_4_ = fVar20;
        auVar14 = divps(auVar14,auVar24);
        fVar20 = (float)fVar7;
        fVar7 = (float10)fsin((float10)fVar19);
        auVar10._4_4_ = fVar20;
        auVar10._0_4_ = fVar20;
        auVar10._8_4_ = fVar20;
        auVar10._12_4_ = fVar20;
        fVar19 = (float)fVar7;
        auVar15._4_4_ = fVar19;
        auVar15._0_4_ = fVar19;
        auVar15._8_4_ = fVar19;
        auVar15._12_4_ = fVar19;
        auVar24 = divps(auVar10,auVar15);
        fVar21 = auVar24._0_4_ * local_a0 + auVar14._0_4_ * local_100;
        fVar22 = auVar24._4_4_ * fStack_9c + auVar14._4_4_ * fStack_fc;
        fVar20 = auVar24._8_4_ * fStack_98 + auVar14._8_4_ * fStack_f8;
        fVar19 = auVar24._12_4_ * fStack_94 + auVar14._12_4_ * fStack_f4;
      }
      else {
        auVar25._0_4_ = fStack_f4 * fStack_94;
        auVar25._4_4_ = fStack_f4 * fStack_94;
        auVar25._8_4_ = fStack_f4 * fStack_94;
        auVar25._12_4_ = fStack_f4 * fStack_94;
        if (local_100 * local_a0 + fStack_fc * fStack_9c + fStack_f8 * fStack_98 + auVar25._0_4_ <=
            0.0) {
          fVar21 = (local_100 + local_a0) * (0.0 - local_118);
          fVar22 = (fStack_fc + fStack_9c) * (0.0 - local_118);
          fVar20 = (fStack_f8 + fStack_98) * (0.0 - local_118);
          fVar19 = (fStack_f4 + fStack_94) * (0.0 - local_118);
        }
        else {
          fVar21 = (local_a0 - local_100) * local_118;
          fVar22 = (fStack_9c - fStack_fc) * local_118;
          fVar20 = (fStack_98 - fStack_f8) * local_118;
          fVar19 = (fStack_94 - fStack_f4) * local_118;
        }
        fVar22 = fVar22 + fStack_fc;
        fVar21 = fVar21 + local_100;
        fVar20 = fVar20 + fStack_f8;
        fVar19 = fVar19 + fStack_f4;
        fVar8 = fVar19 * fVar19 + fVar22 * fVar22 + fVar20 * fVar20 + fVar21 * fVar21;
        auVar4._4_4_ = fVar8;
        auVar4._0_4_ = fVar8;
        auVar4._8_4_ = fVar8;
        auVar4._12_4_ = fVar8;
        auVar24 = rsqrtps(auVar25,auVar4);
        fVar11 = auVar24._0_4_;
        fVar16 = auVar24._4_4_;
        fVar17 = auVar24._8_4_;
        fVar18 = auVar24._12_4_;
        fVar11 = (1.0 - fVar11 * fVar11 * fVar8) * fVar11 * 0.5 + fVar11;
        fVar16 = (1.0 - fVar16 * fVar16 * fVar8) * fVar16 * 0.5 + fVar16;
        fVar17 = (1.0 - fVar17 * fVar17 * fVar8) * fVar17 * 0.5 + fVar17;
        fVar18 = (1.0 - fVar18 * fVar18 * fVar8) * fVar18 * 0.5 + fVar18;
        fVar21 = ((1.0 - fVar11 * fVar11 * fVar8) * fVar11 * 0.5 + fVar11) * fVar21;
        fVar22 = ((1.0 - fVar16 * fVar16 * fVar8) * fVar16 * 0.5 + fVar16) * fVar22;
        fVar20 = ((1.0 - fVar17 * fVar17 * fVar8) * fVar17 * 0.5 + fVar17) * fVar20;
        fVar19 = ((1.0 - fVar18 * fVar18 * fVar8) * fVar18 * 0.5 + fVar18) * fVar19;
      }
      *param_1 = fVar21;
      param_1[1] = fVar22;
      param_1[2] = fVar20;
      param_1[3] = fVar19;
      pfVar6 = pfVar6 + 4;
      pfVar5 = pfVar5 + 4;
      param_1 = param_1 + 4;
    }
    param_2 = param_1;
    if ((char)((uint)local_114 >> 8) != '\0') {
      fVar19 = pfVar6[1];
      fVar20 = pfVar6[2];
      fVar21 = pfVar5[1];
      fVar22 = pfVar5[2];
      *param_1 = (*pfVar5 - *pfVar6) * local_118 + *pfVar6;
      param_1[1] = (fVar21 - fVar19) * local_118 + fVar19;
      param_1[2] = (fVar22 - fVar20) * local_118 + fVar20;
      param_1[3] = param_1[3];
    }
  }
  else {
    if ((char)local_114 != '\0') {
      (*(code *)param_5[8])(&local_20,pfVar6);
      (*(code *)param_5[8])(&fStack_c0,pfVar5);
      auVar23._4_4_ = fStack_bc;
      auVar23._0_4_ = fStack_bc;
      auVar23._8_4_ = fStack_bc;
      auVar23._12_4_ = fStack_bc;
      fStack_b0 = local_20 * fStack_c0 + fStack_1c * fStack_bc + fStack_18 * fStack_b8 +
                  fStack_14 * fStack_b4;
      fStack_ac = local_20 * fStack_c0 + fStack_1c * fStack_bc + fStack_18 * fStack_b8 +
                  fStack_14 * fStack_b4;
      fStack_a8 = local_20 * fStack_c0 + fStack_1c * fStack_bc + fStack_18 * fStack_b8 +
                  fStack_14 * fStack_b4;
      fStack_a4 = local_20 * fStack_c0 + fStack_1c * fStack_bc + fStack_18 * fStack_b8 +
                  fStack_14 * fStack_b4;
      local_140 = local_118;
      fStack_13c = local_118;
      fStack_138 = local_118;
      fStack_134 = local_118;
      fStack_d0 = local_20;
      fStack_cc = fStack_1c;
      fStack_c8 = fStack_18;
      fStack_c4 = fStack_14;
      local_130 = fStack_b0;
      fStack_12c = fStack_ac;
      fStack_128 = fStack_a8;
      fStack_124 = fStack_a4;
      if (fStack_b0 < 0.0) {
        fStack_d0 = local_20 * -1.0;
        fStack_cc = fStack_1c * -1.0;
        fStack_c8 = fStack_18 * -1.0;
        fStack_c4 = fStack_14 * -1.0;
        local_130 = 0.0 - fStack_b0;
        fStack_12c = 0.0 - fStack_ac;
        fStack_128 = 0.0 - fStack_a8;
        fStack_124 = 0.0 - fStack_a4;
      }
      fStack_110 = DAT_01538360;
      fStack_10c = DAT_01538360;
      fStack_108 = DAT_01538360;
      fStack_104 = DAT_01538360;
      fVar7 = (float10)fcos((float10)DAT_01538360);
      local_f0 = (float)fVar7;
      local_e0 = local_130;
      fStack_dc = fStack_12c;
      fStack_d8 = fStack_128;
      fStack_d4 = fStack_124;
      if (local_130 <= local_f0) {
        fStack_ec = local_f0;
        fStack_e8 = local_f0;
        fStack_e4 = local_f0;
        fVar7 = (float10)_CIacos();
        local_130 = (float)fVar7;
        fVar7 = (float10)fsin((float10)((1.0 - local_140) * local_130));
        fVar19 = (float)fVar7;
        fVar7 = (float10)fsin((float10)local_130);
        local_140 = local_130 * local_140;
        fStack_13c = local_130 * fStack_13c;
        fStack_138 = local_130 * fStack_138;
        fStack_134 = local_130 * fStack_134;
        auVar12._4_4_ = fVar19;
        auVar12._0_4_ = fVar19;
        auVar12._8_4_ = fVar19;
        auVar12._12_4_ = fVar19;
        fVar19 = (float)fVar7;
        fVar7 = (float10)fsin((float10)local_140);
        auVar2._4_4_ = fVar19;
        auVar2._0_4_ = fVar19;
        auVar2._8_4_ = fVar19;
        auVar2._12_4_ = fVar19;
        auVar24 = divps(auVar12,auVar2);
        fStack_d0 = auVar24._0_4_ * fStack_d0;
        fStack_cc = auVar24._4_4_ * fStack_cc;
        fStack_c8 = auVar24._8_4_ * fStack_c8;
        fStack_c4 = auVar24._12_4_ * fStack_c4;
        fVar19 = (float)fVar7;
        fVar7 = (float10)fsin((float10)local_130);
        auVar9._4_4_ = fVar19;
        auVar9._0_4_ = fVar19;
        auVar9._8_4_ = fVar19;
        auVar9._12_4_ = fVar19;
        fVar19 = (float)fVar7;
        auVar13._4_4_ = fVar19;
        auVar13._0_4_ = fVar19;
        auVar13._8_4_ = fVar19;
        auVar13._12_4_ = fVar19;
        auVar24 = divps(auVar9,auVar13);
        fVar19 = auVar24._0_4_ * fStack_c0 + fStack_d0;
        fVar20 = auVar24._4_4_ * fStack_bc + fStack_cc;
        fVar21 = auVar24._8_4_ * fStack_b8 + fStack_c8;
        fVar22 = auVar24._12_4_ * fStack_b4 + fStack_c4;
        fStack_12c = local_130;
        fStack_128 = local_130;
        fStack_124 = local_130;
      }
      else {
        local_130 = fStack_d0 * fStack_c0 + fStack_cc * fStack_bc + fStack_c8 * fStack_b8 +
                    fStack_c4 * fStack_b4;
        local_f0 = 0.0;
        fStack_ec = 0.0;
        fStack_e8 = 0.0;
        fStack_e4 = 0.0;
        if (local_130 <= 0.0) {
          fVar19 = (fStack_c0 + fStack_d0) * (0.0 - local_118);
          fVar20 = (fStack_bc + fStack_cc) * (0.0 - local_118);
          fVar21 = (fStack_b8 + fStack_c8) * (0.0 - local_118);
          fVar22 = (fStack_b4 + fStack_c4) * (0.0 - local_118);
        }
        else {
          fVar19 = (fStack_c0 - fStack_d0) * local_118;
          fVar20 = (fStack_bc - fStack_cc) * local_118;
          fVar21 = (fStack_b8 - fStack_c8) * local_118;
          fVar22 = (fStack_b4 - fStack_c4) * local_118;
        }
        fVar19 = fVar19 + fStack_d0;
        fVar20 = fVar20 + fStack_cc;
        fVar21 = fVar21 + fStack_c8;
        fVar22 = fVar22 + fStack_c4;
        fVar8 = fVar22 * fVar22 + fVar20 * fVar20 + fVar21 * fVar21 + fVar19 * fVar19;
        auVar3._4_4_ = fVar8;
        auVar3._0_4_ = fVar8;
        auVar3._8_4_ = fVar8;
        auVar3._12_4_ = fVar8;
        auVar24 = rsqrtps(auVar23,auVar3);
        fVar11 = auVar24._0_4_;
        fVar16 = auVar24._4_4_;
        fVar17 = auVar24._8_4_;
        fVar18 = auVar24._12_4_;
        fVar11 = (1.0 - fVar11 * fVar11 * fVar8) * fVar11 * 0.5 + fVar11;
        fVar16 = (1.0 - fVar16 * fVar16 * fVar8) * fVar16 * 0.5 + fVar16;
        fVar17 = (1.0 - fVar17 * fVar17 * fVar8) * fVar17 * 0.5 + fVar17;
        fVar18 = (1.0 - fVar18 * fVar18 * fVar8) * fVar18 * 0.5 + fVar18;
        fVar19 = ((1.0 - fVar11 * fVar11 * fVar8) * fVar11 * 0.5 + fVar11) * fVar19;
        fVar20 = ((1.0 - fVar16 * fVar16 * fVar8) * fVar16 * 0.5 + fVar16) * fVar20;
        fVar21 = ((1.0 - fVar17 * fVar17 * fVar8) * fVar17 * 0.5 + fVar17) * fVar21;
        fVar22 = ((1.0 - fVar18 * fVar18 * fVar8) * fVar18 * 0.5 + fVar18) * fVar22;
        fStack_12c = fStack_d0 * fStack_c0 + fStack_cc * fStack_bc + fStack_c8 * fStack_b8 +
                     fStack_c4 * fStack_b4;
        fStack_128 = fStack_d0 * fStack_c0 + fStack_cc * fStack_bc + fStack_c8 * fStack_b8 +
                     fStack_c4 * fStack_b4;
        fStack_124 = fStack_d0 * fStack_c0 + fStack_cc * fStack_bc + fStack_c8 * fStack_b8 +
                     fStack_c4 * fStack_b4;
      }
      *param_1 = fVar19;
      param_1[1] = fVar20;
      param_1[2] = fVar21;
      param_1[3] = fVar22;
      param_2 = (float *)param_5[2];
      pfVar6 = (float *)((int)pfVar6 + (int)param_2);
      pfVar5 = (float *)((int)pfVar5 + (int)param_2);
      param_1 = param_1 + 4;
    }
    if ((char)((uint)local_114 >> 8) != '\0') {
      (*(code *)param_5[6])(&local_144,pfVar6);
      iVar1 = param_5[1];
      uStack_4c = fStack_9c;
      uStack_48 = fStack_98;
      uStack_44 = fStack_94;
      fStack_50 = local_144;
      (*(code *)param_5[6])(&local_144,(int)pfVar6 + iVar1);
      fStack_70 = fStack_50;
      uStack_68 = uStack_48;
      uStack_64 = uStack_44;
      fStack_6c = local_144;
      (*(code *)param_5[6])(&local_144,param_5[1] + (int)pfVar6 + iVar1);
      fStack_30 = fStack_70;
      fStack_2c = fStack_6c;
      uStack_24 = uStack_64;
      fStack_28 = local_144;
      (*(code *)param_5[6])(&local_144,pfVar5);
      iVar1 = param_5[1];
      uStack_8c = fStack_9c;
      uStack_88 = fStack_98;
      uStack_84 = fStack_94;
      fStack_90 = local_144;
      (*(code *)param_5[6])(&local_144,(int)pfVar5 + iVar1);
      fStack_80 = fStack_90;
      uStack_78 = uStack_88;
      uStack_74 = uStack_84;
      fStack_7c = local_144;
      (*(code *)param_5[6])(&local_144,param_5[1] + (int)pfVar5 + iVar1);
      fVar19 = param_1[2];
      fVar21 = param_1[3];
      fVar22 = *(float *)(param_6 + 0x10) * ((fStack_80 - fStack_30) * local_118 + fStack_30) +
               *(float *)(param_6 + 0xc);
      *param_1 = fVar22;
      param_1[1] = param_1[1];
      param_1[2] = fVar19;
      param_1[3] = fVar21;
      fVar8 = *(float *)(param_6 + 0x18) * ((fStack_7c - fStack_2c) * local_118 + fStack_2c) +
              *(float *)(param_6 + 0x14);
      *param_1 = fVar22;
      param_1[1] = fVar8;
      param_1[2] = fVar19;
      param_1[3] = fVar21;
      fVar19 = *(float *)(param_6 + 0x20);
      fVar20 = *(float *)(param_6 + 0x1c);
      *param_1 = fVar22;
      param_1[1] = fVar8;
      param_1[2] = fVar19 * ((local_144 - fStack_28) * local_118 + fStack_28) + fVar20;
      param_1[3] = fVar21;
      return (float *)(param_6 + 0x1c);
    }
  }
  return param_2;
}


void __thiscall FUN_0075c070(void *this,int param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *local_11e4;
  int local_11e0;
  float local_11c0 [23];
  int local_1164;
  float local_1160;
  float fStack_115c;
  float fStack_1158;
  float fStack_1154;
  float local_1150;
  float fStack_114c;
  float fStack_1148;
  float fStack_1144;
  float local_1140;
  float fStack_113c;
  float fStack_1138;
  float fStack_1134;
  float local_1130;
  float fStack_112c;
  float fStack_1128;
  float fStack_1124;
  float local_1120;
  float fStack_111c;
  float fStack_1118;
  float fStack_1114;
  float local_1110;
  float fStack_110c;
  float fStack_1108;
  float fStack_1104;
  float local_1100;
  float fStack_10fc;
  float fStack_10f8;
  float fStack_10f4;
  float local_10f0;
  float fStack_10ec;
  float fStack_10e8;
  float fStack_10e4;
  float local_10e0;
  float fStack_10dc;
  float fStack_10d8;
  float fStack_10d4;
  float local_10d0;
  float fStack_10cc;
  float fStack_10c8;
  float fStack_10c4;
  float local_10c0;
  float fStack_10bc;
  float fStack_10b8;
  float fStack_10b4;
  float local_10b0;
  float fStack_10ac;
  float fStack_10a8;
  float fStack_10a4;
  float local_10a0;
  float fStack_109c;
  float fStack_1098;
  float fStack_1094;
  float local_1090;
  float fStack_108c;
  float fStack_1088;
  float fStack_1084;
  float local_1080;
  float fStack_107c;
  float fStack_1078;
  float fStack_1074;
  float local_1070;
  float fStack_106c;
  float fStack_1068;
  float fStack_1064;
  float local_1060;
  float fStack_105c;
  float fStack_1058;
  float fStack_1054;
  float local_1020;
  float fStack_101c;
  float fStack_1018;
  float fStack_1014;
  float local_fd0 [1007];
  undefined4 uStack_14;
  
  uStack_14 = 0x75c080;
  iVar1 = *(int *)((int)this + 0x38);
  iVar12 = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(int *)((int)this + 0x48) = iVar1;
  *(int *)((int)this + 0x4c) = iVar1;
  *(undefined1 *)((int)this + 0x50) = 1;
  *(undefined4 *)((int)this + 0x18) = 0;
  if (0 < iVar1) {
    do {
      local_11c0[0] = (float)(*(int *)((int)this + 0x3c) * iVar12 + *(int *)((int)this + 0x30));
      local_11c0[1] = 0.0;
      local_11c0[2] = 0.0;
      local_11c0[3] = 0.0;
      FUN_011fe0d0(local_11c0,*(int *)((int)this + 0x14),*(uint *)((int)this + 0xc),0);
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)((int)this + 0x38));
  }
  if ((*(int *)((int)this + 0x34) != 0) && (param_1 != 0)) {
    local_1164 = *(int *)((int)this + 0x14);
    local_11e4 = local_fd0;
    local_11e0 = 0;
    local_11c0[4] = 1.0;
    local_11c0[5] = 0.0;
    local_11c0[6] = 0.0;
    local_11c0[7] = 0.0;
    local_11c0[8] = 0.0;
    local_11c0[9] = 1.0;
    local_11c0[10] = 0.0;
    local_11c0[0xb] = 0.0;
    local_11c0[0xc] = 0.0;
    local_11c0[0xd] = 0.0;
    local_11c0[0xe] = 1.0;
    local_11c0[0xf] = 0.0;
    local_11c0[0] = 0.0;
    local_11c0[1] = 0.0;
    local_11c0[2] = 0.0;
    local_11c0[3] = 0.0;
    local_11c0[0x10] = 0.0;
    local_11c0[0x11] = 0.0;
    local_11c0[0x12] = 0.0;
    local_11c0[0x13] = 0.0;
    if (*(byte *)((int)this + 0xd) < 6) {
      if (0 < local_1164) {
        local_10d0 = 1.0;
        fStack_10cc = 1.0;
        fStack_10c8 = 1.0;
        fStack_10c4 = 1.0;
        local_1090 = 0.0;
        fStack_108c = 0.0;
        fStack_1088 = 0.0;
        fStack_1084 = 0.0;
        pfVar11 = (float *)(param_1 + 0x20);
        do {
          fVar2 = pfVar11[-8];
          fVar3 = pfVar11[-7];
          fVar4 = pfVar11[-6];
          fVar5 = pfVar11[-4];
          fVar6 = pfVar11[-3];
          fVar7 = pfVar11[-2];
          fVar8 = *pfVar11;
          fVar9 = pfVar11[1];
          local_1140 = pfVar11[2];
          fVar15 = pfVar11[4];
          local_1130 = pfVar11[5];
          local_1160 = pfVar11[6];
          fVar16 = local_11c0[0] - (fVar3 * local_1130 + fVar2 * fVar15 + fVar4 * local_1160);
          pfVar13 = (float *)(*(int *)((int)this + 0x10) * local_11e0 + *(int *)((int)this + 0x34));
          fVar14 = local_11c0[0] - (fVar6 * local_1130 + fVar5 * fVar15 + fVar7 * local_1160);
          fVar15 = local_11c0[0] - (fVar9 * local_1130 + fVar8 * fVar15 + local_1140 * local_1160);
          local_1120 = fVar2 * local_11c0[4] + fVar5 * local_11c0[8] + fVar8 * local_11c0[0xc];
          fStack_111c = fVar2 * local_11c0[5] + fVar5 * local_11c0[9] + fVar8 * local_11c0[0xd];
          fStack_1118 = fVar2 * local_11c0[6] + fVar5 * local_11c0[10] + fVar8 * local_11c0[0xe];
          fStack_1114 = fVar2 * local_11c0[7] + fVar5 * local_11c0[0xb] + fVar8 * local_11c0[0xf];
          local_1110 = fVar3 * local_11c0[4] + fVar6 * local_11c0[8] + fVar9 * local_11c0[0xc];
          fStack_110c = fVar3 * local_11c0[5] + fVar6 * local_11c0[9] + fVar9 * local_11c0[0xd];
          fStack_1108 = fVar3 * local_11c0[6] + fVar6 * local_11c0[10] + fVar9 * local_11c0[0xe];
          fStack_1104 = fVar3 * local_11c0[7] + fVar6 * local_11c0[0xb] + fVar9 * local_11c0[0xf];
          local_1100 = fVar4 * local_11c0[4] + fVar7 * local_11c0[8] + local_1140 * local_11c0[0xc];
          fStack_10fc = fVar4 * local_11c0[5] + fVar7 * local_11c0[9] + local_1140 * local_11c0[0xd]
          ;
          fStack_10f8 = fVar4 * local_11c0[6] + fVar7 * local_11c0[10] +
                        local_1140 * local_11c0[0xe];
          fStack_10f4 = fVar4 * local_11c0[7] + fVar7 * local_11c0[0xb] +
                        local_1140 * local_11c0[0xf];
          local_10f0 = fVar16 * local_11c0[4] + fVar14 * local_11c0[8] + fVar15 * local_11c0[0xc] +
                       local_10d0 * local_11c0[0x10];
          fStack_10ec = fVar16 * local_11c0[5] + fVar14 * local_11c0[9] + fVar15 * local_11c0[0xd] +
                        fStack_10cc * local_11c0[0x11];
          fStack_10e8 = fVar16 * local_11c0[6] + fVar14 * local_11c0[10] + fVar15 * local_11c0[0xe]
                        + fStack_10c8 * local_11c0[0x12];
          fStack_10e4 = fVar16 * local_11c0[7] + fVar14 * local_11c0[0xb] + fVar15 * local_11c0[0xf]
                        + fStack_10c4 * local_11c0[0x13];
          fStack_115c = local_1160;
          fStack_1158 = local_1160;
          fStack_1154 = local_1160;
          fStack_113c = local_1140;
          fStack_1138 = local_1140;
          fStack_1134 = local_1140;
          fStack_112c = local_1130;
          fStack_1128 = local_1130;
          fStack_1124 = local_1130;
          local_1020 = local_10f0;
          fStack_101c = fStack_10ec;
          fStack_1018 = fStack_10e8;
          fStack_1014 = fStack_10e4;
          eastl::vector_eastl::pair_unsigned_int_SP::cGonzagoTimer_eastl::sp_vector_allocator_::vector_eastl::pair_unsigned_int_SP::cGonzagoTimer_eastl::sp_vector_allocator(&local_1070,&local_1120,&local_1090);
          local_10b0 = local_1070;
          fStack_10ac = fStack_106c;
          fStack_10a8 = fStack_1068;
          fStack_10a4 = fStack_1064;
          local_1060 = local_1070;
          fStack_105c = fStack_106c;
          fStack_1058 = fStack_1068;
          fStack_1054 = fStack_1064;
          local_1080 = local_1070;
          fStack_107c = fStack_106c;
          fStack_1078 = fStack_1068;
          fStack_1074 = fStack_1064;
          *pfVar13 = local_1070;
          local_10e0 = local_1070;
          fStack_10dc = fStack_106c;
          fStack_10d8 = fStack_1068;
          fStack_10d4 = fStack_1064;
          pfVar13[1] = fStack_106c;
          pfVar13[2] = fStack_1068;
          local_10c0 = local_1020;
          fStack_10bc = fStack_101c;
          fStack_10b8 = fStack_1018;
          fStack_10b4 = fStack_1014;
          local_10a0 = local_1020;
          fStack_109c = fStack_101c;
          fStack_1098 = fStack_1018;
          fStack_1094 = fStack_1014;
          pfVar13[3] = fStack_1064;
          local_1150 = local_1020;
          fStack_114c = fStack_101c;
          fStack_1148 = fStack_1018;
          fStack_1144 = fStack_1014;
          pfVar13[4] = local_1020;
          pfVar13[5] = fStack_101c;
          pfVar13[6] = fStack_1018;
          uVar10 = *(uint *)(*param_2 + local_11e0 * 4) & 3;
          if (uVar10 == 0) {
LAB_0075c963:
            local_11c0[4] = pfVar11[-8];
            local_11c0[5] = pfVar11[-7];
            local_11c0[6] = pfVar11[-6];
            local_11c0[7] = pfVar11[-5];
            local_11c0[8] = pfVar11[-4];
            local_11c0[9] = pfVar11[-3];
            local_11c0[10] = pfVar11[-2];
            local_11c0[0xb] = pfVar11[-1];
            local_11c0[0xc] = *pfVar11;
            local_11c0[0xd] = pfVar11[1];
            local_11c0[0xe] = pfVar11[2];
            local_11c0[0xf] = pfVar11[3];
            local_11c0[0x10] = pfVar11[4];
            local_11c0[0x11] = pfVar11[5];
            local_11c0[0x12] = pfVar11[6];
            local_11c0[0x13] = pfVar11[7];
          }
          else if (uVar10 == 1) {
            local_11c0[4] = local_11e4[-0x10];
            local_11c0[5] = local_11e4[-0xf];
            local_11c0[6] = local_11e4[-0xe];
            local_11c0[7] = local_11e4[-0xd];
            local_11c0[8] = local_11e4[-0xc];
            local_11c0[9] = local_11e4[-0xb];
            local_11c0[10] = local_11e4[-10];
            local_11c0[0xb] = local_11e4[-9];
            local_11c0[0xc] = local_11e4[-8];
            local_11c0[0xd] = local_11e4[-7];
            local_11c0[0xe] = local_11e4[-6];
            local_11c0[0xf] = local_11e4[-5];
            local_11c0[0x10] = local_11e4[-4];
            local_11c0[0x11] = local_11e4[-3];
            local_11c0[0x12] = local_11e4[-2];
            local_11c0[0x13] = local_11e4[-1];
            local_11e4 = local_11e4 + -0x10;
          }
          else if (uVar10 == 2) {
            *local_11e4 = local_11c0[4];
            local_11e4[1] = local_11c0[5];
            local_11e4[2] = local_11c0[6];
            local_11e4[3] = local_11c0[7];
            local_11e4[4] = local_11c0[8];
            local_11e4[5] = local_11c0[9];
            local_11e4[6] = local_11c0[10];
            local_11e4[7] = local_11c0[0xb];
            local_11e4[8] = local_11c0[0xc];
            local_11e4[9] = local_11c0[0xd];
            local_11e4[10] = local_11c0[0xe];
            local_11e4[0xb] = local_11c0[0xf];
            local_11e4[0xc] = local_11c0[0x10];
            local_11e4[0xd] = local_11c0[0x11];
            local_11e4[0xe] = local_11c0[0x12];
            local_11e4[0xf] = local_11c0[0x13];
            local_11e4 = local_11e4 + 0x10;
            goto LAB_0075c963;
          }
          local_11e0 = local_11e0 + 1;
          pfVar11 = pfVar11 + 0x10;
        } while (local_11e0 < local_1164);
      }
    }
    else if (0 < local_1164) {
      local_10a0 = 1.0;
      fStack_109c = 1.0;
      fStack_1098 = 1.0;
      fStack_1094 = 1.0;
      local_10c0 = 0.0;
      fStack_10bc = 0.0;
      fStack_10b8 = 0.0;
      fStack_10b4 = 0.0;
      pfVar11 = (float *)(param_1 + 0x20);
      do {
        fVar2 = pfVar11[-8];
        fVar3 = pfVar11[-7];
        fVar4 = pfVar11[-6];
        fVar5 = pfVar11[-4];
        fVar6 = pfVar11[-3];
        fVar7 = pfVar11[-2];
        fVar8 = *pfVar11;
        fVar9 = pfVar11[1];
        local_1150 = pfVar11[2];
        local_1130 = pfVar11[4];
        fVar15 = pfVar11[5];
        local_1160 = pfVar11[6];
        fVar16 = local_11c0[0] - (fVar2 * local_1130 + fVar3 * fVar15 + fVar4 * local_1160);
        pfVar13 = (float *)(*(int *)((int)this + 0x10) * local_11e0 + *(int *)((int)this + 0x34));
        fVar14 = local_11c0[0] - (fVar5 * local_1130 + fVar6 * fVar15 + fVar7 * local_1160);
        fVar15 = local_11c0[0] - (fVar8 * local_1130 + fVar9 * fVar15 + local_1150 * local_1160);
        local_1120 = fVar2 * local_11c0[4] + fVar5 * local_11c0[8] + fVar8 * local_11c0[0xc];
        fStack_111c = fVar2 * local_11c0[5] + fVar5 * local_11c0[9] + fVar8 * local_11c0[0xd];
        fStack_1118 = fVar2 * local_11c0[6] + fVar5 * local_11c0[10] + fVar8 * local_11c0[0xe];
        fStack_1114 = fVar2 * local_11c0[7] + fVar5 * local_11c0[0xb] + fVar8 * local_11c0[0xf];
        local_1110 = fVar3 * local_11c0[4] + fVar6 * local_11c0[8] + fVar9 * local_11c0[0xc];
        fStack_110c = fVar3 * local_11c0[5] + fVar6 * local_11c0[9] + fVar9 * local_11c0[0xd];
        fStack_1108 = fVar3 * local_11c0[6] + fVar6 * local_11c0[10] + fVar9 * local_11c0[0xe];
        fStack_1104 = fVar3 * local_11c0[7] + fVar6 * local_11c0[0xb] + fVar9 * local_11c0[0xf];
        local_1100 = fVar4 * local_11c0[4] + fVar7 * local_11c0[8] + local_1150 * local_11c0[0xc];
        fStack_10fc = fVar4 * local_11c0[5] + fVar7 * local_11c0[9] + local_1150 * local_11c0[0xd];
        fStack_10f8 = fVar4 * local_11c0[6] + fVar7 * local_11c0[10] + local_1150 * local_11c0[0xe];
        fStack_10f4 = fVar4 * local_11c0[7] + fVar7 * local_11c0[0xb] + local_1150 * local_11c0[0xf]
        ;
        local_10f0 = fVar16 * local_11c0[4] + fVar14 * local_11c0[8] + fVar15 * local_11c0[0xc] +
                     local_10a0 * local_11c0[0x10];
        fStack_10ec = fVar16 * local_11c0[5] + fVar14 * local_11c0[9] + fVar15 * local_11c0[0xd] +
                      fStack_109c * local_11c0[0x11];
        fStack_10e8 = fVar16 * local_11c0[6] + fVar14 * local_11c0[10] + fVar15 * local_11c0[0xe] +
                      fStack_1098 * local_11c0[0x12];
        fStack_10e4 = fVar16 * local_11c0[7] + fVar14 * local_11c0[0xb] + fVar15 * local_11c0[0xf] +
                      fStack_1094 * local_11c0[0x13];
        fStack_115c = local_1160;
        fStack_1158 = local_1160;
        fStack_1154 = local_1160;
        fStack_114c = local_1150;
        fStack_1148 = local_1150;
        fStack_1144 = local_1150;
        fStack_112c = local_1130;
        fStack_1128 = local_1130;
        fStack_1124 = local_1130;
        local_1020 = local_10f0;
        fStack_101c = fStack_10ec;
        fStack_1018 = fStack_10e8;
        fStack_1014 = fStack_10e4;
        eastl::vector_eastl::pair_unsigned_int_SP::cGonzagoTimer_eastl::sp_vector_allocator_::vector_eastl::pair_unsigned_int_SP::cGonzagoTimer_eastl::sp_vector_allocator(&local_10e0,&local_1120,&local_10c0);
        local_1080 = local_10e0;
        fStack_107c = fStack_10dc;
        fStack_1078 = fStack_10d8;
        fStack_1074 = fStack_10d4;
        local_1060 = local_10e0;
        fStack_105c = fStack_10dc;
        fStack_1058 = fStack_10d8;
        fStack_1054 = fStack_10d4;
        local_10b0 = local_10e0;
        fStack_10ac = fStack_10dc;
        fStack_10a8 = fStack_10d8;
        fStack_10a4 = fStack_10d4;
        *pfVar13 = local_10e0;
        local_1070 = local_10e0;
        fStack_106c = fStack_10dc;
        fStack_1068 = fStack_10d8;
        fStack_1064 = fStack_10d4;
        pfVar13[1] = fStack_10dc;
        pfVar13[2] = fStack_10d8;
        pfVar13[3] = fStack_10d4;
        local_1090 = local_1020;
        fStack_108c = fStack_101c;
        fStack_1088 = fStack_1018;
        fStack_1084 = fStack_1014;
        local_10d0 = local_1020;
        fStack_10cc = fStack_101c;
        fStack_10c8 = fStack_1018;
        fStack_10c4 = fStack_1014;
        pfVar13[4] = local_1020;
        local_1140 = local_1020;
        fStack_113c = fStack_101c;
        fStack_1138 = fStack_1018;
        fStack_1134 = fStack_1014;
        pfVar13[5] = fStack_101c;
        pfVar13[6] = fStack_1018;
        iVar1 = *param_2;
        pfVar13[7] = 1.0;
        pfVar13[8] = 1.0;
        pfVar13[9] = 1.0;
        uVar10 = *(uint *)(iVar1 + local_11e0 * 4) & 3;
        if (uVar10 == 0) {
LAB_0075c546:
          local_11c0[4] = pfVar11[-8];
          local_11c0[5] = pfVar11[-7];
          local_11c0[6] = pfVar11[-6];
          local_11c0[7] = pfVar11[-5];
          local_11c0[8] = pfVar11[-4];
          local_11c0[9] = pfVar11[-3];
          local_11c0[10] = pfVar11[-2];
          local_11c0[0xb] = pfVar11[-1];
          local_11c0[0xc] = *pfVar11;
          local_11c0[0xd] = pfVar11[1];
          local_11c0[0xe] = pfVar11[2];
          local_11c0[0xf] = pfVar11[3];
          local_11c0[0x10] = pfVar11[4];
          local_11c0[0x11] = pfVar11[5];
          local_11c0[0x12] = pfVar11[6];
          local_11c0[0x13] = pfVar11[7];
        }
        else if (uVar10 == 1) {
          local_11c0[4] = local_11e4[-0x10];
          local_11c0[5] = local_11e4[-0xf];
          local_11c0[6] = local_11e4[-0xe];
          local_11c0[7] = local_11e4[-0xd];
          local_11c0[8] = local_11e4[-0xc];
          local_11c0[9] = local_11e4[-0xb];
          local_11c0[10] = local_11e4[-10];
          local_11c0[0xb] = local_11e4[-9];
          local_11c0[0xc] = local_11e4[-8];
          local_11c0[0xd] = local_11e4[-7];
          local_11c0[0xe] = local_11e4[-6];
          local_11c0[0xf] = local_11e4[-5];
          local_11c0[0x10] = local_11e4[-4];
          local_11c0[0x11] = local_11e4[-3];
          local_11c0[0x12] = local_11e4[-2];
          local_11c0[0x13] = local_11e4[-1];
          local_11e4 = local_11e4 + -0x10;
        }
        else if (uVar10 == 2) {
          *local_11e4 = local_11c0[4];
          local_11e4[1] = local_11c0[5];
          local_11e4[2] = local_11c0[6];
          local_11e4[3] = local_11c0[7];
          local_11e4[4] = local_11c0[8];
          local_11e4[5] = local_11c0[9];
          local_11e4[6] = local_11c0[10];
          local_11e4[7] = local_11c0[0xb];
          local_11e4[8] = local_11c0[0xc];
          local_11e4[9] = local_11c0[0xd];
          local_11e4[10] = local_11c0[0xe];
          local_11e4[0xb] = local_11c0[0xf];
          local_11e4[0xc] = local_11c0[0x10];
          local_11e4[0xd] = local_11c0[0x11];
          local_11e4[0xe] = local_11c0[0x12];
          local_11e4[0xf] = local_11c0[0x13];
          local_11e4 = local_11e4 + 0x10;
          goto LAB_0075c546;
        }
        local_11e0 = local_11e0 + 1;
        pfVar11 = pfVar11 + 0x10;
        if (local_1164 <= local_11e0) {
          return;
        }
      } while( true );
    }
  }
  return;
}


void __fastcall FUN_0075ca60(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  void *_Src;
  float *pfVar5;
  size_t _Size;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  uint local_ac;
  float local_a8;
  int local_a4;
  
  local_a4 = *(int *)(param_1 + 0x48);
  uVar4 = *(uint *)(param_1 + 0x14);
  local_a8 = 0.0;
  if (local_a4 != *(int *)(param_1 + 0x38)) {
    if (1.0 <= *(float *)(param_1 + 0x44)) {
      _Size = *(int *)(param_1 + 0x10) * uVar4;
      local_a8 = *(float *)(*(int *)(param_1 + 0x24) + local_a4 * 4);
      _Src = (void *)FUN_011fda50((void *)(*(int *)(param_1 + 0x3c) * local_a4 +
                                          *(int *)(param_1 + 0x30)),0);
      memcpy(*(void **)(param_1 + 8),_Src,_Size);
      local_a4 = local_a4 + 1;
      goto LAB_0075cb13;
    }
    local_a8 = 1.0 - *(float *)(param_1 + 0x44);
  }
  if (*(void **)(param_1 + 0x34) == (void *)0x0) {
    eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::fixed_hashtable_allocator_130_12_128_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::fixed_hashtable_allocator_130_12_128_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1(*(undefined4 **)(param_1 + 8),(byte *)(param_1 + 0xc),uVar4,
                 *(int *)(param_1 + 0x10));
  }
  else {
    memcpy(*(undefined4 **)(param_1 + 8),*(void **)(param_1 + 0x34),*(int *)(param_1 + 0x10) * uVar4
          );
  }
LAB_0075cb13:
  pfVar7 = *(float **)(param_1 + 8);
  local_ac = 0;
  if (uVar4 != 0) {
    do {
      iVar6 = *(int *)(param_1 + 0x40);
      fVar14 = local_a8;
      for (iVar8 = local_a4; iVar8 < iVar6; iVar8 = iVar8 + 1) {
        if (*(char *)(iVar8 + *(int *)(param_1 + 0x2c)) != '\0') {
          fVar10 = *(float *)(*(int *)(param_1 + 0x24) + iVar8 * 4);
          fVar14 = fVar10 + fVar14;
          if (0.0 < fVar10) {
            uVar18 = *(uint *)(param_1 + 0xc);
            fVar10 = fVar10 / fVar14;
            pfVar5 = (float *)FUN_011fda50((void *)(*(int *)(param_1 + 0x3c) * iVar8 +
                                                   *(int *)(param_1 + 0x30)),local_ac);
            FUN_011ff680(pfVar7,pfVar7,pfVar5,uVar18,fVar10);
          }
        }
      }
      iVar8 = *(int *)(param_1 + 0x40);
      for (iVar6 = *(int *)(param_1 + 0x4c); iVar6 < iVar8; iVar6 = iVar6 + 1) {
        if (*(char *)(iVar6 + *(int *)(param_1 + 0x2c)) == '\0') {
          pfVar9 = (float *)(*(int *)(param_1 + 0x10) * local_ac + *(int *)(param_1 + 0x34));
          pfVar5 = (float *)FUN_011fda50((void *)(*(int *)(param_1 + 0x3c) * iVar6 +
                                                 *(int *)(param_1 + 0x30)),local_ac);
          fVar14 = pfVar5[1];
          fVar10 = *pfVar5;
          fVar15 = -*pfVar9;
          fVar16 = -pfVar9[1];
          fVar17 = -pfVar9[2];
          fVar1 = pfVar5[2];
          fVar2 = pfVar5[3];
          fVar3 = pfVar9[3];
          fVar11 = fVar3 * fVar10 + fVar2 * fVar15 + (fVar1 * fVar16 - fVar14 * fVar17);
          fVar12 = fVar14 * fVar3 + fVar2 * fVar16 + (fVar17 * fVar10 - fVar1 * fVar15);
          fVar13 = fVar1 * fVar3 + fVar2 * fVar17 + (fVar14 * fVar15 - fVar10 * fVar16);
          fVar2 = pfVar5[6];
          fVar3 = pfVar9[6];
          fVar15 = pfVar5[3] * pfVar9[3] - (fVar1 * fVar17 + fVar10 * fVar15 + fVar14 * fVar16);
          fVar14 = pfVar5[5];
          fVar10 = pfVar9[5];
          pfVar7[4] = pfVar7[4] + (pfVar5[4] - pfVar9[4]);
          pfVar7[5] = (fVar14 - fVar10) + pfVar7[5];
          pfVar7[6] = (fVar2 - fVar3) + pfVar7[6];
          fVar14 = pfVar7[1];
          fVar10 = pfVar7[2];
          fVar1 = *pfVar7;
          fVar2 = pfVar7[3];
          *pfVar7 = fVar2 * fVar11 + fVar15 * fVar1 + (fVar14 * fVar13 - fVar10 * fVar12);
          pfVar7[1] = fVar2 * fVar12 + fVar14 * fVar15 + (fVar10 * fVar11 - fVar1 * fVar13);
          pfVar7[2] = fVar2 * fVar13 + fVar10 * fVar15 + (fVar1 * fVar12 - fVar14 * fVar11);
          pfVar7[3] = pfVar7[3] * fVar15 - (fVar14 * fVar12 + fVar10 * fVar13 + fVar1 * fVar11);
        }
      }
      pfVar7 = (float *)((int)pfVar7 + *(int *)(param_1 + 0x10));
      local_ac = local_ac + 1;
    } while (local_ac < uVar4);
  }
  return;
}


void __thiscall FUN_0075daa0(void *this,int param_1,undefined4 param_2)

{
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  *(undefined4 *)((int)this + param_1 * 4 + 0x7c) = param_2;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x28));
  return;
}


void __thiscall FUN_0075dbb0(void *this,undefined4 param_1)

{
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  *(undefined4 *)((int)this + 0x10) = param_1;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x28));
  return;
}


uint __thiscall FUN_0075e130(void *this,uint param_1,uint param_2)

{
  LPCRITICAL_SECTION this_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  ExceptionList = &local_c;
  SP::cCropCirclesToolStrategy::DoToolAction(this_00,(uint *)&DAT_0140dca0);
  iVar3 = *(int *)((int)this + 0x8c);
  iVar1 = *(int *)((int)this + 0x90);
  if (iVar3 != iVar1) {
    do {
      if (param_1 <= *(uint *)(iVar3 + 4)) break;
      iVar3 = iVar3 + 0x14;
    } while (iVar3 != iVar1);
    if ((iVar3 != iVar1) && (param_1 == *(uint *)(iVar3 + 4))) {
      uVar2 = *(uint *)(iVar3 + 0xc);
      local_4 = 0xffffffff;
      *(uint *)(iVar3 + 0xc) = uVar2 | param_2;
      SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
      ExceptionList = local_c;
      return uVar2;
    }
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = local_c;
  return 0;
}


undefined4 __thiscall FUN_0075e370(void *this,int param_1)

{
  undefined4 uVar1;
  
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0x8c) + param_1 * 0x14);
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x28));
  return uVar1;
}


void __thiscall FUN_0075e6d0(void *this,int *param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  
  cVar3 = (**(code **)(*param_1 + 0x24))(*(undefined4 *)((int)this + 8),&param_1);
  if (cVar3 != '\0') {
    sVar1 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)unaff_ESI);
      }
      else {
        puVar4 = (undefined4 *)*unaff_ESI;
      }
    }
    else {
      puVar4 = &DAT_015d9c6c;
    }
    *(undefined4 *)this = *puVar4;
  }
  iVar2 = *(int *)((int)this + 4);
  if (*(int *)(iVar2 + 0x30) != 0) {
    iVar5 = SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(*(int *)(iVar2 + 0x30));
    *(int *)((int)this + 0xc) = *(int *)(iVar2 + 0x34) + iVar5;
    return;
  }
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(iVar2 + 0x34);
  return;
}


undefined4 * __thiscall FUN_0075ee10(void *this,int *param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216a7b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)this = param_3;
  *(int **)((int)this + 4) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)();
  }
  local_4 = 0;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = 0;
  if (param_1 != (int *)0x0) {
    FUN_0075e6d0(this,param_1);
  }
  ExceptionList = pvStack_c;
  return this;
}


int * __thiscall FUN_0075ee90(void *this,int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  return this;
}


int * __cdecl SP::cPlayer::AddRef(int *param_1,int *param_2,int *param_3)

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
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
    ppvVar2 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}


int * __cdecl FUN_0075f4a0(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}


int __thiscall FUN_0075f510(void *this,int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38 [2];
  undefined1 local_30;
  undefined4 local_2c;
  int *local_28;
  undefined4 local_24;
  int *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01212a60;
  pvStack_c = ExceptionList;
  local_44 = (int *)0x0;
  local_38[0] = 1;
  local_38[1] = 0;
  local_30 = 1;
  local_2c = 0;
  local_28 = (int *)0x0;
  local_24 = 0;
  local_20 = (int *)0x0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)();
    local_44 = param_1;
  }
  local_40 = param_2;
  local_3c = DAT_0162fc64;
  puVar3 = local_38;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_0162fc64 = DAT_0162fc64 + 1;
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))();
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))();
  }
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x28),(uint *)&DAT_0140dca0);
  local_4._0_1_ = 1;
  piVar1 = (int *)eastl::hash_map_unsigned_int64_unsigned_int_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_eastl::fixed_hashtable_allocator_34_24_32_8_0_1_0_::operator((int *)&local_44);
  *piVar1 = (int)this + 0x324;
  piVar1[1] = *(int *)((int)this + 0x328);
  **(undefined4 **)((int)this + 0x328) = piVar1;
  *(int **)((int)this + 0x328) = piVar1;
  local_4 = (uint)local_4._1_3_ << 8;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x28));
  local_4 = 0xffffffff;
  if (local_44 != (int *)0x0) {
    (**(code **)(*local_44 + 4))();
  }
  ExceptionList = pvStack_c;
  return local_3c;
}


undefined4 * __thiscall FUN_0075fb70(void *this,byte param_1)

{
  eastl::vector_eastl::pair_unsigned_int_SP::cGonzagoTimer_eastl::sp_vector_allocator_::DoInsertValue(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_0075fe50(void *this,int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x14;
  if ((uint)((*(int *)((int)this + 8) - (int)piVar5) / 0x14) < uVar2) {
    iVar4 = eastl::vector_eastl::pair_unsigned_int_SP::cGonzagoTimer_eastl::sp_vector_allocator_::DoInsertValue(uVar2,param_1,param_2);
    eastl::fixed_hash_map_unsigned_int64_unsigned_int_32_33_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0_::fixed_hash_map_unsigned_int64_unsigned_int_32_33_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0(*(int **)this,*(int **)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = iVar4 + uVar2 * 0x14;
    *(int *)this = iVar4;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)piVar5) / 0x14;
  if (uVar2 <= uVar3) {
    piVar5 = FUN_0075f4a0(param_1,param_2,piVar5);
    eastl::fixed_hash_map_unsigned_int64_unsigned_int_32_33_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0_::fixed_hash_map_unsigned_int64_unsigned_int_32_33_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0(piVar5,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar5;
    return;
  }
  FUN_0075f4a0(param_1,param_1 + uVar3 * 5,piVar5);
  SP::cPlayer::UnlockAssociatedParts((int *)&param_2,param_1 + uVar3 * 5,param_2,*(int *)((int)this + 4));
  *(int **)((int)this + 4) = param_2;
  return;
}


void __fastcall FUN_007603e0(int param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x28),(uint *)&DAT_0140dca0);
  local_4 = 0;
  SP::cPlayer::cPlayer((void *)(param_1 + 0x8c),*(int **)(param_1 + 0x8c),*(int **)(param_1 + 0x90));
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x28));
  ExceptionList = local_c;
  return;
}


SP::cPlayer::NoteWarStartedWithPlayer(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  if (puVar1 != *(undefined4 **)((int)this + 0x10)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0xc))(puVar1[2],puVar1[1],param_3,param_4);
      puVar1 = puVar1 + 3;
    } while (puVar1 != *(undefined4 **)((int)this + 0x10));
  }
  return;
}


void __cdecl FUN_007610f0(undefined4 *param_1)

{
  FUN_011fa2c0(param_1);
  SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,(int)param_1);
  return;
}


void __cdecl FUN_00761110(int param_1)

{
  if (param_1 != 0) {
    FUN_011eff60(param_1);
    SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,param_1);
  }
  return;
}


SP::ReadSTLMapT_eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_unsigned_int(int param_1,uint param_2,uint param_3,uint *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint **ppuVar4;
  uint *puVar5;
  uint *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_64 [8];
  uint *local_44 [4];
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212bb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  ReadDeltaXYValue((int *)local_64,param_1,param_2,param_3);
  local_4 = 0;
  local_74 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,local_64[0],local_64[1],0,0);
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  uVar1 = PNG_read(&local_74,param_1,param_2,param_3,param_4,&DAT_015d0a7c,0x50);
  if (param_5 != (undefined4 *)0x0) {
    local_44[2] = local_74;
    local_44[3] = (uint *)local_70;
    local_34 = local_6c;
    local_44[0] = (uint *)0x80003;
    local_44[1] = (uint *)uVar1;
    local_30 = local_68;
    puVar3 = local_64;
    puVar5 = local_2c;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    ppuVar4 = local_44;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_5 = *ppuVar4;
      ppuVar4 = ppuVar4 + 1;
      param_5 = param_5 + 1;
    }
    _eh_vector_destructor_iterator_(local_2c,8,4,anonymous_namespace_::ParsePaintUnsigned);
  }
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(local_64,8,4,anonymous_namespace_::ParsePaintUnsigned);
  ExceptionList = local_c;
  return uVar1;
}


undefined4 * __cdecl FUN_007617a0(uint *param_1)

{
  undefined4 *puVar1;
  uint *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_011eec00((int *)&local_2c,param_1,param_1);
  local_4 = 0;
  local_3c = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  puVar1 = FUN_011eef30((int *)&local_3c,param_1,param_1);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,anonymous_namespace_::ParsePaintUnsigned);
  ExceptionList = local_c;
  return puVar1;
}


void * __cdecl FUN_00761b67(void *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40000,"Graphics",0);
  iVar6 = 0;
  uVar5 = 0;
  puVar7 = puVar2;
  do {
    iVar3 = 0;
    uVar8 = uVar5;
    do {
      if (((int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) < 8) ||
         (uVar1 = iVar3 + -0x100 + iVar6, uVar4 = (int)uVar1 >> 0x1f,
         (int)((uVar1 ^ uVar4) - uVar4) < 8)) {
        puVar7[iVar3] = 0xffff0000;
      }
      else {
        puVar7[iVar3] = 0xffffffff;
      }
      iVar3 = iVar3 + 1;
      uVar8 = uVar8 + 1;
    } while (iVar3 < 0x100);
    uVar5 = uVar5 - 1;
    puVar7 = puVar7 + 0x100;
    iVar6 = iVar6 + 1;
  } while (-0x100 < (int)uVar5);
  FUN_011f0270(param_1,puVar2,0);
  SP::cMeshSimplifier::Simplify((int)puVar2);
  return param_1;
}


int * __cdecl FUN_007625d0(char *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int local_d4;
  int local_cc;
  int local_c8;
  int local_c0 [48];
  
  pcVar7 = param_1;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_cc = ((int)pcVar7 - (int)(param_1 + 1)) / 3;
  iVar12 = 0;
  sVar4 = 0;
  local_c8 = 0;
  if (0 < local_cc) {
    local_d4 = 6;
    pcVar7 = param_1 + 1;
    piVar8 = local_c0;
    do {
      cVar1 = pcVar7[-1];
      piVar9 = piVar8;
      if (((cVar1 == 'S') && (*pcVar7 == 'T')) && (pcVar7[1] == 'R')) {
        sVar4 = sVar4 + 1;
      }
      else {
        if ((cVar1 == 'T') || (cVar1 == 't')) {
          bVar6 = true;
          if (*pcVar7 == '0') {
            local_d4 = local_d4 + 1;
            goto switchD_0076271c_caseD_43;
          }
        }
        else {
          bVar6 = false;
        }
        iVar12 = iVar12 + 1;
        *(short *)piVar8 = sVar4;
        piVar9 = piVar8 + 3;
        bVar2 = false;
        bVar3 = false;
        bVar5 = false;
        switch(cVar1) {
        case 'B':
        case 'b':
          piVar8[2] = 0x14;
          break;
        case 'C':
        case 'c':
          bVar13 = local_c8 != 0;
          local_c8 = local_c8 + 1;
          bVar2 = true;
          piVar8[2] = (uint)bVar13 * 2 + 3;
          break;
        case 'G':
        case 'g':
          piVar8[2] = 0x13;
          break;
        case 'I':
        case 'i':
          piVar8[2] = 0xe;
          break;
        case 'N':
        case 'n':
          piVar8[2] = 2;
          break;
        case 'P':
        case 'p':
          piVar8[2] = 0x10;
          break;
        case 'T':
        case 't':
          piVar8[2] = local_d4;
          local_d4 = local_d4 + 1;
          break;
        case 'V':
        case 'v':
          piVar8[2] = 0;
          bVar3 = true;
          break;
        case 'W':
        case 'w':
          piVar8[2] = 0xf;
          bVar5 = true;
        }
        switch(pcVar7[1]) {
        case 'B':
        case 'b':
          if (bVar5) {
            *(undefined1 *)(piVar8 + 1) = 8;
          }
          else if (((bVar2) || (bVar6)) || (bVar3)) {
            *(undefined1 *)(piVar8 + 1) = 4;
          }
          else {
            *(undefined1 *)(piVar8 + 1) = 5;
          }
          break;
        case 'F':
        case 'f':
          *(char *)(piVar8 + 1) = *pcVar7 + -0x31;
          break;
        case 'S':
        case 's':
          *(char *)(piVar8 + 1) = (*pcVar7 != '2') + '\x06';
        }
      }
switchD_0076271c_caseD_43:
      pcVar7 = pcVar7 + 3;
      local_cc = local_cc + -1;
      piVar8 = piVar9;
    } while (local_cc != 0);
  }
  piVar8 = SP::ReadSTLMapT_eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_unsigned_int(iVar12);
  if (piVar8 != (int *)0x0) {
    *(byte *)((int)piVar8 + 0xe) = *(byte *)((int)piVar8 + 0xe) | 2;
    if (0 < iVar12) {
      piVar10 = local_c0;
      piVar9 = piVar8 + 8;
      iVar11 = (int)piVar10 - (int)(piVar8 + 6);
      do {
        *(char *)(piVar9 + -1) = (char)piVar10[1];
        *piVar9 = *(int *)(iVar11 + (int)piVar9);
        *(short *)(piVar9 + -2) = (short)*piVar10;
        piVar10 = piVar10 + 3;
        piVar9 = piVar9 + 3;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    FUN_011f3220(piVar8);
  }
  return piVar8;
}


int __thiscall FUN_00762b00(void *this,uint *param_1)

{
  int local_1c [3];
  uint local_10 [4];
  
  SP::cSPPlayModeSubModePhoto::WriteImageAsync(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10[0] = *param_1;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[3] = 0;
    eastl::operator_eastl::pair_EA::ResourceMan::Key_const_int_0(this,local_1c,local_10);
  }
  return local_1c[0] + 4;
}


undefined1 FUN_00763620(int *param_1,int *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined4 local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212cc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCivTransitionMiniGame::ButtonFromColor(local_20);
  uVar6 = 0;
  local_4 = 0;
  bVar1 = SP::cCivTransitionMiniGame::ButtonFromColor(local_20,param_2);
  if (bVar1 == 0) {
    local_4 = 0xffffffff;
    eastl::vector_enum_SP::cCivTransitionMiniGame::eColor_eastl::sp_vector_allocator_::operator(local_20);
    ExceptionList = local_c;
    return 0;
  }
  bVar2 = EA::COM::interface_cast_SP::cOrnament_EA::COM::IUnknown32(local_20,*param_1);
  if (bVar2) {
    iVar3 = SP::cCivTransitionMiniGame::DisableAllButtons(local_20,0);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x18) == 0x20)) {
      iVar4 = *(int *)(iVar3 + 0x10) * 0x20;
      param_1[4] = (int)(iVar4 + (iVar4 >> 0x1f & 7U)) >> 3;
      param_1[1] = *(int *)(iVar3 + 0x10);
      uVar5 = param_1[4] * *(int *)(iVar3 + 0x14);
      param_1[2] = *(int *)(iVar3 + 0x14);
      param_1[5] = uVar5;
      param_1[3] = *(int *)(iVar3 + 0x18);
      iVar4 = SP::cMeshSimplifier::Simplify(uVar5,"Graphics/RasterLoad",0);
      param_1[6] = iVar4;
      uVar5 = FUN_0087cf00(local_20,iVar3,iVar4,param_1[4]);
      uVar6 = (undefined1)uVar5;
      thunk_anonymous_namespace_::GetUFOSoundIDByColor(iVar3);
    }
    SP::cCivTransitionMiniGame::DisableAllButtons((int)local_20);
    local_4 = 0xffffffff;
    eastl::vector_enum_SP::cCivTransitionMiniGame::eColor_eastl::sp_vector_allocator_::operator(local_20);
    ExceptionList = local_c;
    return uVar6;
  }
  local_4 = 0xffffffff;
  eastl::vector_enum_SP::cCivTransitionMiniGame::eColor_eastl::sp_vector_allocator_::operator(local_20);
  ExceptionList = local_c;
  return 0;
}


uint FUN_00763a80(int param_1,undefined4 param_2)

{
  void *this;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_140 [77];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212d0b;
  local_c = ExceptionList;
  this = *(void **)(param_1 + 0x18);
  ExceptionList = &local_c;
  FUN_011e2fe0(local_140);
  local_4 = 0;
  iVar1 = FUN_011e3350(this,(int)local_140,0);
  if (iVar1 != 0) {
    do {
      iVar1 = FUN_011e34d0(local_140);
    } while (iVar1 != 0);
    DAT_016303f0 = param_2;
    iVar1 = FUN_011e3c50((int)local_140,&LAB_00763490);
    if (iVar1 != 0) {
      do {
        iVar1 = FUN_011e3940((uint)local_140);
      } while (iVar1 != 0);
      local_4 = 0xffffffff;
      DAT_016303f0 = iVar1;
      uVar3 = FUN_011e2690((int)local_140);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  local_4 = 0xffffffff;
  uVar2 = FUN_011e2690((int)local_140);
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}


void __thiscall FUN_00763c60(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)((int)this + 0x134);
  if (iVar1 < 0x10) {
    iVar2 = 0;
    if (0 < iVar1) {
      piVar3 = (int *)((int)this + 0x138);
      do {
        if (param_1 == *piVar3) {
          return;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 < iVar1);
    }
    *(int *)((int)this + iVar1 * 4 + 0x138) = param_1;
    *(int *)((int)this + 0x134) = *(int *)((int)this + 0x134) + 1;
  }
  return;
}


void __fastcall thunk_FUN_011e2690(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_ESI;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x124);
  do {
    if (*piVar2 != 0) {
      (**(code **)(**(int **)(param_1 + 0xe0) + 8))((int *)(param_1 + 0x124));
      break;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 4);
  ssl3_send_alert((int *)(param_1 + 0xb0));
  FUN_011eb180((undefined4 *)(param_1 + 0xe4));
  if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + 0xc;
  }
  uVar1 = 0;
  piVar2 = (int *)(iVar3 + 0x30);
  do {
    if (*piVar2 != 0) {
      if (iVar3 == 0) {
        (**(code **)(*piRam000000e0 + 8))(0x30,unaff_ESI);
        return;
      }
      (**(code **)(**(int **)(iVar3 + 0xd4) + 8))((int *)(iVar3 + 0x30));
      return;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 4);
  return;
}


void __thiscall FUN_00763e50(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  uVar1 = param_1[5];
  uVar2 = param_1[6];
  uVar3 = param_1[7];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = uVar1;
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined4 *)((int)this + 0x1c) = uVar3;
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0xe);
  *(undefined2 *)((int)this + 0x39) = *(undefined2 *)((int)param_1 + 0x39);
  *(undefined1 *)((int)this + 0x3b) = *(undefined1 *)((int)param_1 + 0x3b);
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  uVar1 = param_1[0x15];
  uVar2 = param_1[0x16];
  uVar3 = param_1[0x17];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = uVar1;
  *(undefined4 *)((int)this + 0x58) = uVar2;
  *(undefined4 *)((int)this + 0x5c) = uVar3;
  uVar1 = param_1[0x19];
  uVar2 = param_1[0x1a];
  uVar3 = param_1[0x1b];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = uVar1;
  *(undefined4 *)((int)this + 0x68) = uVar2;
  *(undefined4 *)((int)this + 0x6c) = uVar3;
  uVar1 = param_1[0x1d];
  uVar2 = param_1[0x1e];
  uVar3 = param_1[0x1f];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x78) = uVar2;
  *(undefined4 *)((int)this + 0x7c) = uVar3;
  uVar1 = param_1[0x21];
  uVar2 = param_1[0x22];
  uVar3 = param_1[0x23];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = uVar1;
  *(undefined4 *)((int)this + 0x88) = uVar2;
  *(undefined4 *)((int)this + 0x8c) = uVar3;
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  return;
}


void * __cdecl FUN_00763f10(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00763e50(param_3,param_1);
    }
    param_1 = param_1 + 0x28;
    param_3 = (void *)((int)param_3 + 0xa0);
  } while (param_1 != param_2);
  return param_3;
}


undefined4 FUN_00764430(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  uint unaff_retaddr;
  undefined1 *puVar6;
  uint uStack_44;
  undefined4 *puStack_40;
  uint uVar7;
  int iStack_c;
  undefined4 uStack_4;
  
  uVar1 = (**(code **)(*param_1 + 0x38))();
  iVar4 = 0;
  uVar7 = 0;
  if (unaff_retaddr != 0) {
    do {
      iVar5 = *(int *)(param_2 + 0x108) + iVar4;
      uStack_44 = 0x764496;
      puStack_40 = (undefined4 *)iVar5;
      (**(code **)(*param_1 + 0x38))();
      uStack_44 = 0x38;
      (**(code **)(*param_1 + 0x38))(iVar5 + 0x38);
      (**(code **)(*param_1 + 0x38))(iVar5 + 0x70,4);
      if (*(int *)(iVar5 + 0x74) == 0) {
        uVar7 = 0xffffffff;
        pcVar3 = *(code **)(*param_1 + 0x38);
        puVar6 = &stack0xffffffd4;
      }
      else {
        pcVar3 = *(code **)(*param_1 + 0x38);
        puVar6 = &stack0xffffffc8;
      }
      (*pcVar3)(puVar6,0xc);
      uStack_44 = (uint)(*(int *)(iVar5 + 0x78) != 0);
      (**(code **)(*param_1 + 0x38))(&uStack_44,4);
      if (*(void **)(iVar5 + 0x78) != (void *)0x0) {
        puStack_40 = (undefined4 *)0x764528;
        uVar2 = SP::cEmpire::Write(*(void **)(iVar5 + 0x78),&uStack_4);
        puStack_40 = &uStack_4;
        uStack_44 = 0x76453a;
        (**(code **)(*param_1 + 0x38))();
        uStack_44 = iStack_c * 0xa0;
        (**(code **)(*param_1 + 0x38))(uVar2);
      }
      uVar1 = uVar7 + 1;
      iVar4 = iVar4 + 0x7c;
      uVar7 = uVar1;
    } while (uVar1 < unaff_retaddr);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


void __fastcall FUN_007646c0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = SP::cCubeSim::GetAt_cSPVector3_eFilterSize_cCubeSimData(param_1 + 0x2c,*(undefined4 *)(param_1 + 0x28),*(int *)(param_1 + 0x14));
  if ((char)uVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x334) = 1;
  }
  return;
}


uint FUN_00764df0(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  void *this;
  int iVar3;
  undefined **ppuVar4;
  uint extraout_EAX;
  uint extraout_EAX_00;
  uint uVar5;
  undefined **ppuVar6;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01213698;
  pvStack_c = ExceptionList;
  piVar1 = (int *)*param_1;
  ExceptionList = &pvStack_c;
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)param_1[1];
    ExceptionList = &pvStack_c;
    if (piVar2 != (int *)0x0) {
      ExceptionList = &pvStack_c;
      param_1[1] = 0;
      (**(code **)(*piVar2 + 4))();
    }
    (**(code **)(*piVar1 + 0x14))(param_1 + 1);
  }
  piVar1 = (int *)param_1[1];
  uVar5 = 0;
  if (piVar1 != (int *)0x0) {
    this = (void *)piVar1[6];
    SP::cCityWalls::UpdateDome(2,(int)piVar1);
    ppuVar4 = (undefined **)FUN_011e23a0((int)this);
    ppuVar6 = (undefined **)0x0;
    uVar5 = 0;
    if (ppuVar4 != (undefined **)0x0) {
      do {
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        iStack_44 = 0;
        iStack_40 = 0;
        uStack_3c = 0;
        _eh_vector_constructor_iterator_(&uStack_2c,8,4,SP::cCommodityNodeData::Write,anonymous_namespace_::ParsePaintUnsigned);
        uStack_2c = 0;
        uStack_28 = 1;
        uStack_4 = 0;
        FUN_011e28e0(this,ppuVar6,&iStack_44);
        iVar3 = iStack_40;
        uStack_4 = 0xffffffff;
        if (iStack_44 == 0x20003) {
          _eh_vector_destructor_iterator_(&uStack_2c,8,4,anonymous_namespace_::ParsePaintUnsigned);
          uVar5 = extraout_EAX_00;
          if (iVar3 != 0) {
            *(int *)(param_3 + 0x18) = iVar3;
            piVar2 = *(int **)(param_3 + 0x1c);
            if (piVar1 != piVar2) {
              uVar5 = (**(code **)*piVar1)();
              *(int **)(param_3 + 0x1c) = piVar1;
              if (piVar2 != (int *)0x0) {
                uVar5 = (**(code **)(*piVar2 + 4))();
              }
            }
            ExceptionList = pvStack_c;
            return CONCAT31((int3)(uVar5 >> 8),1);
          }
          break;
        }
        _eh_vector_destructor_iterator_(&uStack_2c,8,4,anonymous_namespace_::ParsePaintUnsigned);
        ppuVar6 = (undefined **)((int)ppuVar6 + 1);
        uVar5 = extraout_EAX;
      } while (ppuVar6 < ppuVar4);
    }
  }
  ExceptionList = pvStack_c;
  return uVar5 & 0xffffff00;
}


void __fastcall thunk_SP::cSPCommParser::IsResponseAvailable(int *param_1)

{
  int *piVar1;
  int *piStack_8;
  
  piVar1 = (int *)param_1[1];
  for (piStack_8 = (int *)*param_1; piStack_8 < piVar1; piStack_8 = piStack_8 + 1) {
    if (*piStack_8 != 0) {
      (**(code **)(*(int *)*piStack_8 + 4))();
    }
  }
  FUN_00425990(param_1);
  return;
}


undefined4 FUN_007656c0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint unaff_EBP;
  int unaff_retaddr;
  uint uVar7;
  uint uStack_28;
  int local_24 [4];
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212ea8;
  pvStack_c = ExceptionList;
  local_24[0] = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 2;
  ExceptionList = &pvStack_c;
  uVar3 = (**(code **)(*param_1 + 0x38))(local_24,4);
  uVar7 = 0;
  if (unaff_EBP != 0) {
    do {
      uStack_28 = (uint)*(ushort *)(*(int *)(*(int *)(param_2 + 8) + uVar7 * 4) + 4);
      (**(code **)(*param_1 + 0x38))(&uStack_28,4);
      if (uVar7 == 0x20d) {
        iVar1 = *(int *)(*(int *)(param_2 + 8) + 0x834);
        pvStack_c = *(void **)(iVar1 + 0xc);
        (**(code **)(*param_1 + 0x38))(&pvStack_c,4);
        uVar3 = 0;
        param_2 = unaff_retaddr;
        if (uStack_4 != 0) {
          piVar6 = (int *)(iVar1 + 0x14);
          do {
            iVar1 = *piVar6;
            if (iVar1 != 0) {
              LOCK();
              *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
              UNLOCK();
            }
            pvStack_c = (void *)0x0;
            if (*piVar6 != 0) {
              piVar5 = (int *)(*piVar6 + 8);
              *piVar6 = 0;
              LOCK();
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              LOCK();
              iVar2 = *piVar5;
              *piVar5 = *piVar5;
              UNLOCK();
              if (iVar2 < 1) {
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
              }
              else {
                LOCK();
                *piVar5 = *piVar5;
                UNLOCK();
              }
            }
            local_24[0] = iVar1;
            (**(code **)(*param_1 + 0x38))(piVar6 + -1,0x10);
            piVar5 = (int *)FUN_0067dd60();
            (**(code **)(*piVar5 + 0x2c))(&uStack_28,iVar1);
            (**(code **)(*param_1 + 0x38))(&stack0xffffffd0,4);
            (**(code **)(*param_1 + 0x38))(&stack0xffffffd0,4);
            iVar2 = *piVar6;
            if (iVar1 != iVar2) {
              if (iVar1 != 0) {
                LOCK();
                *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
                UNLOCK();
              }
              *piVar6 = iVar1;
              if (iVar2 != 0) {
                piVar5 = (int *)(iVar2 + 8);
                LOCK();
                *piVar5 = *piVar5 + -1;
                UNLOCK();
                LOCK();
                iVar2 = *piVar5;
                *piVar5 = *piVar5;
                UNLOCK();
                if (iVar2 < 1) {
                  LOCK();
                  *piVar5 = *piVar5 + 1;
                  UNLOCK();
                }
                else {
                  LOCK();
                  *piVar5 = *piVar5;
                  UNLOCK();
                }
              }
            }
            pvStack_c = (void *)0xffffffff;
            if (iVar1 != 0) {
              piVar5 = (int *)(iVar1 + 8);
              LOCK();
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              LOCK();
              iVar1 = *piVar5;
              *piVar5 = *piVar5;
              UNLOCK();
              if (iVar1 < 1) {
                LOCK();
                *piVar5 = *piVar5 + 1;
                UNLOCK();
              }
              else {
                LOCK();
                *piVar5 = *piVar5;
                UNLOCK();
              }
            }
            uVar3 = uVar3 + 1;
            piVar6 = piVar6 + 4;
          } while (uVar3 < uStack_4);
        }
      }
      else {
        iVar1 = *(int *)(param_2 + 8);
        iVar2 = *param_1;
        uVar4 = eastl::vector_eastl::pair_unsigned_int_SP::cFishingHotSpot_eastl::fixed_vector_allocator_88_10_8_0_1_::size((ushort)uVar7);
        (**(code **)(iVar2 + 0x38))(*(undefined4 *)(*(int *)(iVar1 + uVar7 * 4) + 8),uVar4);
      }
      uVar3 = uVar7 + 1;
      uVar7 = uVar3;
    } while (uVar3 < unaff_EBP);
  }
  ExceptionList = pvStack_14;
  return CONCAT31((int3)(uVar3 >> 8),1);
}


void __thiscall FUN_007658f0(void *this,uint param_1)

{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 4,"Graphics",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return;
}


void __fastcall FUN_00765ac0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2;
  if (0 < iVar2) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x78) + iVar1 * 4) != 0) {
        SP::cMeshSimplifier::Simplify(*(int *)(*(int *)(param_1 + 0x78) + iVar1 * 4));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  iVar1 = *(int *)(param_1 + 0x78);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x88))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x30))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


undefined4 * __thiscall FUN_00765f80(void *this,byte param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212ee8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)((int)this + 0x1c) + 4))();
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  ExceptionList = pvStack_c;
  return this;
}


void __fastcall FUN_00766220(undefined4 *param_1)

{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::gatom_click;
  param_1[6] = 0;
  return;
}


undefined4 * __thiscall FUN_007662b0(void *this,byte param_1)

{
  eastl::list_SP::cCubeMapIndex_eastl::allocator_::push_back(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_00766950(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)SP::cMeshSimplifier::Simplify(uVar5 * 4,"Graphics",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}


SP::cSimPlanetLowLOD::SlotsMatchCubeSim(void *this,int *param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  local_10 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  iVar2 = (**(code **)(*param_1 + 0x10))();
  uVar3 = SP::cSPFilterResults::_cSPFilterResults(&local_10,param_4,*(int *)(iVar2 + 4));
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    uVar3 = (**(code **)(*(int *)this + 0x24))(param_1,local_10,param_3,param_4);
    if ((char)uVar3 != '\0') {
      *param_2 = piVar1;
      (**(code **)*piVar1)();
      local_4 = 0xffffffff;
      uVar4 = (**(code **)(*piVar1 + 4))();
      ExceptionList = pvStack_c;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  local_4 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar1 + 4))();
  }
  ExceptionList = pvStack_c;
  return uVar3 & 0xffffff00;
}


void __thiscall FUN_00767290(void *this,uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 local_b0 [43];
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar2 = ((int)puVar1 - *(int *)this) / 0xa0;
  if (uVar2 < param_1) {
    eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::operator(this,puVar1,param_1 - uVar2,local_b0);
    return;
  }
  pvVar4 = (void *)(param_1 * 0xa0 + *(int *)this);
  eastl::rbtree_SP::cCubeSimData_SP::cCubeSimData_eastl::less_SP::cCubeSimData_eastl::allocator_eastl::use_self_SP::cCubeSimData_0_1_::end(puVar1,puVar1,pvVar4);
  iVar3 = (int)((ulonglong)((longlong)((int)puVar1 - (int)pvVar4) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 6) - (iVar3 >> 0x1f)) * 0xa0;
  return;
}


void __thiscall FUN_00767350(void *this,ushort *param_1,uint param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
  undefined2 *local_94;
  void *local_90;
  uint local_8c;
  ushort local_88 [62];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121309b;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x7c) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x7c;
    uVar4 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    local_8c = iVar2 + param_2;
    if (local_8c < uVar4) {
      local_8c = uVar4;
    }
    if (local_8c == 0) {
      pvVar3 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar3 = (void *)SP::cMeshSimplifier::Simplify(local_8c * 0x7c,"Graphics",0);
    }
    local_94 = *(undefined2 **)this;
    local_90 = eastl::fixed_hashtable_allocator_130_12_128_4_0_1_::deallocate(local_94,param_1,pvVar3);
    eastl::hash_code_base_unsigned_int64_eastl::pair_unsigned_int64_const_unsigned_int_eastl::use_first_eastl::pair_unsigned_int64_const_unsigned_int_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index((int)local_94,(int)param_1,(int)pvVar3);
    SP::cSimPlanetLowLOD::CalculateTerraformForces(local_90,param_2,param_3);
    pvVar5 = (void *)(param_2 * 0x7c + (int)local_90);
    local_94 = *(undefined2 **)((int)this + 4);
    local_90 = eastl::fixed_hashtable_allocator_130_12_128_4_0_1_::deallocate(param_1,local_94,pvVar5);
    eastl::hash_code_base_unsigned_int64_eastl::pair_unsigned_int64_const_unsigned_int_eastl::use_first_eastl::pair_unsigned_int64_const_unsigned_int_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index((int)param_1,(int)local_94,(int)pvVar5);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)((int)this + 4) = local_90;
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = (void *)(local_8c * 0x7c + (int)pvVar3);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_00422fd0(local_88,param_3);
    puVar1 = *(undefined2 **)((int)this + 4);
    uVar4 = (*(int *)((int)this + 4) - (int)param_1) / 0x7c;
    local_4 = 0;
    if (param_2 < uVar4) {
      SP::cPlanet::OnEradicateSpecies((int *)&local_94,puVar1 + param_2 * -0x3e,puVar1,(int)puVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x7c;
      eastl::fixed_hashtable_allocator_34_24_32_8_0_1_::allocate(param_1,puVar1 + param_2 * -0x3e,puVar1);
      eastl::uninitialized_copy_impl_eastl::generic_iterator_SP::cCubeSimData_void_eastl::generic_iterator_SP::cCubeSimData_void(param_1,param_1 + param_2 * 0x3e,local_88);
    }
    else {
      SP::cSimPlanetLowLOD::CalculateTerraformForces(puVar1,param_2 - uVar4,local_88);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar4) * 0x7c;
      SP::cPlanet::OnEradicateSpecies((int *)&local_94,param_1,puVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x7c;
      eastl::uninitialized_copy_impl_eastl::generic_iterator_SP::cCubeSimData_void_eastl::generic_iterator_SP::cCubeSimData_void(param_1,puVar1,local_88);
    }
    local_4 = 0xffffffff;
    FUN_0041f2d0((int)local_88);
  }
  ExceptionList = local_c;
  return;
}


uint __fastcall FUN_007677c0(int *param_1)

{
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *unaff_EBX;
  int iStack_18;
  void *pvStack_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_01212e18;
  local_c = ExceptionList;
  if (param_1[6] != 0x2f4e681c) {
    return (uint)ExceptionList & 0xffffff00;
  }
  ExceptionList = &local_c;
  param_1[0x3f] = 4;
  piVar3 = param_1 + 0x19;
  param_1[0x17] = (int)piVar3;
  param_1[0x14] = (int)piVar3;
  param_1[0x13] = (int)piVar3;
  param_1[0x15] = (int)(param_1 + 0x29);
  piVar3 = param_1 + 0x2f;
  param_1[0x2d] = (int)piVar3;
  param_1[0x2a] = (int)piVar3;
  param_1[0x29] = (int)piVar3;
  param_1[0x2b] = (int)(param_1 + 0x3f);
  piVar3 = (int *)FUN_0068f4d0();
  local_10 = piVar3;
  (**(code **)(*piVar3 + 0x20))();
  pvStack_14 = (void *)0x0;
  puStack_4 = (undefined4 *)&DAT_00000001;
  piVar4 = (int *)FUN_0068f4d0();
  pvVar1 = pvStack_14;
  if (pvStack_14 != (void *)0x0) {
    pvStack_14 = (void *)0x0;
    SP::CreateCity((int)pvVar1);
  }
  cVar2 = (**(code **)(*piVar4 + 0x10))(&pvStack_14);
  if (cVar2 != '\0') {
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,2);
    piVar4 = (int *)FUN_0068f4d0();
    cVar2 = (**(code **)(*piVar4 + 0x10))(&stack0xffffffe4);
    if (cVar2 != '\0') {
      _DAT_00000000 = &LAB_00767320;
      uRam00000018 = 4;
      _DAT_00000004 = param_1;
      SP::cCity::ExpandWalls((void *)0x0,param_1);
      SP::cCity::GetSuperweaponTargetPoint(0);
      *unaff_EBX = &LAB_007646f0;
      unaff_EBX[1] = param_1;
      unaff_EBX[6] = 1;
      SP::cCity::ExpandWalls(unaff_EBX,param_1);
      eastl::VectorBase_SP::cCity::tRouteInfo_eastl::sp_vector_allocator_::VectorBase_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_EBX,0);
      SP::cCity::GetSuperweaponTargetPoint((int)unaff_EBX);
      *puStack_4 = unaff_EBX;
      local_c = (void *)0xffffffff;
      uVar6 = (**(code **)(*piVar3 + 0x24))();
      ExceptionList = pvStack_14;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    local_c._0_1_ = 1;
    if (unaff_EBX != (undefined4 *)0x0) {
      SP::CreateCity((int)unaff_EBX);
    }
    local_c = (void *)0xffffffff;
    uVar5 = (**(code **)(*piVar3 + 0x24))();
    ExceptionList = pvStack_14;
    return uVar5 & 0xffffff00;
  }
  puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
  if (iStack_18 != 0) {
    SP::CreateCity(iStack_18);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  uVar5 = (**(code **)(*piVar3 + 0x24))();
  ExceptionList = local_10;
  return uVar5 & 0xffffff00;
}


int FUN_00767c80(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar7;
  int *piVar5;
  int *piVar6;
  int iVar8;
  int *local_1c;
  undefined4 *local_18;
  int *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213080;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(param_2 + 8) = *param_3;
  *(undefined4 *)(param_2 + 0xc) = param_3[1];
  *(undefined4 *)(param_2 + 0x10) = param_3[2];
  cVar4 = FUN_0093a780(param_1,&local_10,1,0);
  uVar7 = extraout_var;
  if (((cVar4 == '\0') || (local_10 != 1)) ||
     (cVar4 = FUN_0093a780(param_1,(uint *)&local_14,1,0), uVar7 = extraout_var_00, cVar4 == '\0'))
  {
    ExceptionList = local_c;
    return (uint)uVar7 << 8;
  }
  iVar8 = 0;
  if (0 < (int)local_14) {
    do {
      local_18 = (undefined4 *)0x0;
      local_4 = 0;
      piVar5 = (int *)SP::cMissionBalance::GetConversationGroupID(param_1,&local_18);
      if ((char)piVar5 == '\0') {
        local_4 = 0xffffffff;
        if (local_18 != (undefined4 *)0x0) {
          piVar5 = local_18 + 1;
          LOCK();
          iVar8 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar8 == 1) {
            LOCK();
            *piVar5 = 1;
            UNLOCK();
            if (local_18 != (undefined4 *)0x0) {
              piVar5 = (int *)(**(code **)*local_18)(1);
            }
          }
        }
        goto LAB_00767ead;
      }
      FUN_0041ef20((void *)(param_2 + 0x18),(int *)&local_18);
      local_4 = 0xffffffff;
      if (local_18 != (undefined4 *)0x0) {
        piVar5 = local_18 + 1;
        LOCK();
        iVar2 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          LOCK();
          *piVar5 = 1;
          UNLOCK();
          if (local_18 != (undefined4 *)0x0) {
            (**(code **)*local_18)(1);
          }
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)local_14);
  }
  iVar8 = 0;
  piVar5 = local_14;
  if (0 < (int)local_14) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x18) + iVar8 * 4);
      piVar5 = (int *)FUN_0071ddc0(iVar2,0x15,0,6,8);
      if (-1 < (int)piVar5) {
        puVar1 = (undefined4 *)((int)piVar5 * 0x20 + 0x10 + *(int *)(iVar2 + 8));
        local_1c = (int *)0x0;
        local_4 = 1;
        piVar6 = (int *)SP::cBuildingCityHall::Write();
        piVar5 = local_1c;
        if (local_1c != (int *)0x0) {
          local_1c = (int *)0x0;
          (**(code **)(*piVar5 + 4))();
        }
        piVar5 = (int *)(**(code **)(*piVar6 + 0x48))(param_1,*puVar1,puVar1[1],&local_1c,param_3);
        if ((int)piVar5 < 0) {
          local_4 = 0xffffffff;
          if (local_1c != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*local_1c + 4))();
          }
LAB_00767ead:
          ExceptionList = local_c;
          return (uint)piVar5 & 0xffffff00;
        }
        if (local_1c != (int *)0x0) {
          piVar5 = (int *)FUN_00714050(local_1c,(int *)puVar1[3]);
          piVar3 = local_1c;
          piVar6 = (int *)puVar1[3];
          if (local_1c != piVar6) {
            if (local_1c != (int *)0x0) {
              piVar5 = (int *)(**(code **)*local_1c)();
            }
            puVar1[3] = piVar3;
            if (piVar6 != (int *)0x0) {
              piVar5 = (int *)(**(code **)(*piVar6 + 4))();
            }
          }
        }
        local_4 = 0xffffffff;
        if (local_1c != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*local_1c + 4))();
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)local_14);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}


undefined4 FUN_00767ee0(int param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  code *pcVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint *this;
  undefined1 unaff_DI;
  int *piVar9;
  float10 fVar10;
  undefined4 *puVar11;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  uint *puStack_78;
  undefined1 *puStack_74;
  uint *puStack_70;
  uint uStack_6c;
  undefined *puStack_68;
  undefined1 *puVar12;
  undefined4 *puStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  uint *local_40;
  undefined1 *puStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  char cStack_28;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 uStack_4;
  undefined3 uStack_3;
  
  uStack_4 = 0xff;
  uStack_3 = 0xffffff;
  puStack_8 = &LAB_0120eaf8;
  pvStack_c = ExceptionList;
  this = *(uint **)(param_1 + 0x18);
  ExceptionList = &pvStack_c;
  local_40 = this;
  iVar3 = (**(code **)(*param_2 + 0xc))();
  piVar9 = (int *)0x0;
  if (iVar3 == 0x347223d2) {
    puStack_68 = (undefined *)0x767f29;
    fVar10 = eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue((int)param_2,1);
    if (fVar10 == (float10)1) {
      bVar1 = *(byte *)((int)this + 0x11);
      iVar3 = 0;
      param_1 = 400;
      if (bVar1 != 0) {
        do {
          puStack_68 = (undefined *)0x767f58;
          iVar4 = FUN_011f0000(this,(byte)iVar3);
          param_1 = param_1 + iVar4;
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)bVar1);
      }
      iVar3 = (**(code **)(*param_2 + 0x1c))();
      puStack_68 = (undefined *)0x767f79;
      SP::cSPUISpace::DoFocusChange(param_2,iVar3 + param_1);
      piVar9 = param_2;
    }
    else {
      piVar9 = (int *)0x0;
    }
  }
  puVar12 = &DAT_00000004;
  puStack_68 = &DAT_0140dfdc;
  uStack_6c = 0x767f8e;
  (**(code **)(*param_2 + 0x38))();
  uStack_34 = (uint)(ushort)this[3];
  uStack_30 = (uint)*(ushort *)((int)this + 0xe);
  uStack_44 = (uint)*(byte *)((int)this + 0x11);
  uVar2 = this[1];
  uStack_2c = *this;
  puVar7 = (undefined1 *)((-(uint)((uVar2 >> 0xc & 1) != 0) & 5) + 1);
  if ((uVar2 >> 0xc & 1) == 0) {
    uStack_38 = 0;
  }
  else {
    uStack_38 = (uint)*(byte *)((int)this + 0x12);
    uStack_4 = 1;
    if (((byte)uVar2 & 0xf) == 9) goto LAB_00767ff7;
  }
  uStack_4 = 0;
LAB_00767ff7:
  local_40 = (uint *)(uVar2 & 0xfffffffe);
  uStack_6c = 4;
  puStack_70 = &uStack_34;
  puStack_74 = (undefined1 *)0x76800f;
  puStack_3c = puVar7;
  (**(code **)(*param_2 + 0x38))();
  puStack_74 = &DAT_00000004;
  puStack_78 = &uStack_38;
  puStack_7c = (undefined4 *)0x768020;
  (**(code **)(*param_2 + 0x38))();
  puStack_7c = (undefined4 *)&DAT_00000004;
  uStack_80 = &stack0xffffffac;
  (**(code **)(*param_2 + 0x38))();
  (**(code **)(*param_2 + 0x38))(&stack0xffffffa8,4);
  (**(code **)(*param_2 + 0x38))(&puStack_4c,4);
  puStack_50 = (undefined4 *)0x0;
  puStack_4c = (undefined1 *)0x0;
  uStack_48 = 0;
  uStack_34 = 0;
  puStack_78 = (uint *)0x0;
  if (uStack_6c != 0) {
    do {
      puStack_7c = (undefined4 *)FUN_011f0000(this,(byte)puStack_78);
      (**(code **)(*param_2 + 0x38))(&puStack_7c,4);
      puStack_74 = (undefined1 *)0x0;
      if (puVar7 != (undefined1 *)0x0) {
        do {
          if (piVar9 == (int *)0x0) {
            if (puStack_4c + -(int)puStack_50 < puStack_7c) {
              uStack_80 = (undefined1 *)((uint)uStack_80 & 0xffffff);
              SP::cDisplayStrategy::DrawLayer(&puStack_50,puStack_4c,
                           (uint)(((int)puStack_50 - (int)puStack_4c) + (int)puStack_7c),
                           (byte *)((int)&uStack_80 + 3));
              puVar8 = puStack_50;
              puVar7 = puVar12;
            }
            else {
              puVar5 = (undefined1 *)((int)puStack_50 + (int)puStack_7c);
              memcpy(puVar5,puStack_4c,0);
              puVar8 = puStack_50;
              puVar7 = puVar12;
              puStack_4c = puVar5;
            }
          }
          else {
            iVar3 = (**(code **)(*piVar9 + 0x24))(0);
            puVar7 = uStack_80 + iVar3;
            puVar5 = (undefined1 *)(**(code **)(*piVar9 + 0x1c))();
            if (puVar5 < puVar7) {
              (**(code **)(*piVar9 + 0x20))(puVar7);
            }
            iVar4 = eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue((int)piVar9);
            puVar8 = (undefined4 *)(iVar4 + iVar3);
            puVar7 = puVar12;
          }
          if (cStack_28 != '\0') {
            *(undefined1 *)((int)puStack_70 + 0x12) = puStack_74._0_1_;
          }
          if ((char)uStack_2c == '\0') {
            FUN_011f0440(puStack_70,puVar8,puStack_7c,(byte)puStack_78);
          }
          else {
            SP::cSimPlanetLowLOD::Shutdown((int)puStack_70,puVar8,puStack_7c,(byte)puStack_78);
          }
          if (piVar9 == (int *)0x0) {
            pcVar6 = *(code **)(*param_2 + 0x38);
            puVar11 = puStack_7c;
          }
          else {
            pcVar6 = *(code **)(*piVar9 + 0x28);
            puVar8 = puStack_7c;
            puVar11 = (undefined4 *)&DAT_00000001;
          }
          (*pcVar6)(puVar8,puVar11);
          puStack_74 = puStack_74 + 1;
          this = puStack_70;
          puVar12 = puVar7;
        } while (puStack_74 < puVar7);
      }
      puStack_78 = (uint *)((int)puStack_78 + 1);
    } while (puStack_78 < uStack_6c);
  }
  if (cStack_28 != '\0') {
    *(undefined1 *)((int)this + 0x12) = unaff_DI;
  }
  if ((puStack_50 != (undefined4 *)0x0) && (puStack_50[-1] != 0)) {
    puStack_50 = (undefined4 *)SP::cMeshSimplifier::Simplify((int)puStack_50);
  }
  ExceptionList = puStack_3c;
  return CONCAT31((int3)((uint)puStack_50 >> 8),1);
}


undefined4 * __thiscall FUN_007691e0(void *this,byte param_1)

{
  SP::cSimPlanetLowLOD::UpdateFauna(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


bool FUN_00769310(int *param_1,int param_2,int *param_3,uint param_4)

{
  void *this;
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  uint local_fc;
  int *local_f8;
  uint local_f4;
  uint local_f0;
  int *local_ec;
  int *local_e8;
  int *local_e4;
  int *local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint uStack_d0;
  int *local_cc;
  int *piStack_c8;
  uint auStack_c4 [2];
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0 [3];
  int local_a4 [4];
  int local_94;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121326e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar2 = FUN_0093a6c0(param_1,&local_f4,4);
  if (!bVar2) {
    ExceptionList = local_c;
    return false;
  }
  bVar2 = FUN_0093a6c0(param_1,param_2 + 0x11c,0x18);
  if ((((!bVar2) || (bVar2 = FUN_0093a6c0(param_1,param_2 + 0x134,4), !bVar2)) ||
      (bVar2 = FUN_0093a6c0(param_1,&local_d4,4), !bVar2)) ||
     (bVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::CreateNew(param_1,local_d4,1), !bVar2)) {
    ExceptionList = local_c;
    return false;
  }
  FUN_007658f0((void *)(param_2 + 0x40),local_d4);
  uVar10 = 0;
  if (local_d4 != 0) {
    do {
      bVar2 = FUN_0093a6c0(param_1,&local_cc,4);
      piVar4 = local_cc;
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = FUN_0093a6c0(param_1,&local_f0,4);
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = FUN_0093a6c0(param_1,&local_ec,4);
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = FUN_0093a6c0(param_1,&local_fc,4);
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      if ((local_ec != (int *)0x10) && (local_ec != (int *)0x20)) {
        ExceptionList = local_c;
        return false;
      }
      if (local_fc != (int)local_ec * local_f0 >> 3) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::CreateNew(param_1,local_fc,1);
      if (!bVar2) {
        ExceptionList = local_c;
        return false;
      }
      piVar4 = eastl::swap_EA::ResourceMan::KeyHash((int *)(&DAT_015d07a8 + ((uint)local_ec >> 4) * 8),1,local_f0,8,piVar4,
                            param_3);
      local_f8 = piVar4;
      uVar5 = EA::XHTML::Layout::Border::DrawBeveledEdges(piVar4,2,local_b0);
      if (uVar5 == 0) {
        ExceptionList = local_c;
        return false;
      }
      bVar2 = FUN_0093a6c0(param_1,local_b0[0],local_fc);
      if (!bVar2) {
        EA::XHTML::Layout::Border::DrawBeveledEdges(piVar4);
        eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(piVar4);
        ExceptionList = local_c;
        return false;
      }
      EA::XHTML::Layout::Border::DrawBeveledEdges(piVar4);
      SP::cEmpire::GetNearestStar((void *)(param_2 + 0x40),&local_f8);
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_d4);
  }
  bVar2 = FUN_0093a6c0(param_1,&local_dc,4);
  if ((bVar2) && (bVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::CreateNew(param_1,local_dc,1), bVar2)) {
    FUN_007658f0((void *)(param_2 + 0x90),local_dc);
    local_fc = 0;
    if (local_dc != 0) {
      do {
        bVar2 = FUN_0093a6c0(param_1,&local_ec,4);
        if (!bVar2) {
          ExceptionList = local_c;
          return false;
        }
        piVar4 = SP::ReadSTLMapT_eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_unsigned_int((int)local_ec);
        *(byte *)((int)piVar4 + 0xe) = *(byte *)((int)piVar4 + 0xe) | 2;
        piVar11 = (int *)0x0;
        local_f8 = piVar4;
        if (local_ec != (int *)0x0) {
          piVar6 = piVar4 + 6;
          do {
            bVar2 = FUN_0093a6c0(param_1,piVar6,0xc);
            if (!bVar2) {
              FUN_011f3220(piVar4);
              eastl::vector_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::resize(piVar4);
              ExceptionList = local_c;
              return false;
            }
            piVar11 = (int *)((int)piVar11 + 1);
            piVar6 = piVar6 + 3;
          } while (piVar11 < local_ec);
        }
        FUN_011f3220(piVar4);
        puVar9 = *(undefined4 **)(param_2 + 0x94);
        if (puVar9 < *(undefined4 **)(param_2 + 0x98)) {
          *(undefined4 **)(param_2 + 0x94) = puVar9 + 1;
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = piVar4;
          }
        }
        else {
          SP::cSPCreatureBase::UpdateFromProfile((void *)(param_2 + 0x90),puVar9,&local_f8);
        }
        local_fc = local_fc + 1;
      } while (local_fc < local_dc);
    }
    bVar2 = FUN_0093a6c0(param_1,&local_d8,4);
    if ((bVar2) && (bVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::CreateNew(param_1,local_d8,1), bVar2)) {
      local_e8 = (int *)(param_2 + 0x68);
      FUN_007658f0(local_e8,local_d8);
      local_f0 = 0;
      piVar4 = local_e0;
      if (local_d8 != 0) {
        do {
          bVar2 = FUN_0093a6c0(param_1,&local_f8,4);
          if (!bVar2) {
            ExceptionList = local_c;
            return false;
          }
          bVar2 = FUN_0093a6c0(param_1,&local_fc,4);
          if (!bVar2) {
            ExceptionList = local_c;
            return false;
          }
          bVar2 = FUN_0093a6c0(param_1,&local_cc,4);
          if (!bVar2) {
            ExceptionList = local_c;
            return false;
          }
          if ((int *)(*(int *)(param_2 + 0x94) - *(int *)(param_2 + 0x90) >> 2) <= local_f8) {
            ExceptionList = local_c;
            return false;
          }
          piVar11 = eastl::pair_EA::ResourceMan::Key_const_unsigned_int_::pair_EA::ResourceMan::Key_const_unsigned_int(*(int *)(*(int *)(param_2 + 0x90) + (int)local_f8 * 4),local_fc,0,
                                 param_3);
          local_ec = piVar11;
          piVar6 = (int *)FUN_011f3620(piVar11,2,(uint)*(byte *)(*piVar11 + 0xf) * piVar11[2],
                                       (uint)*(byte *)(*piVar11 + 0xf) * piVar11[3]);
          if (piVar6 != (int *)0x0) {
            piVar4 = piVar11;
            local_e4 = piVar6;
          }
          if ((*(byte *)(*piVar4 + 0xf) * local_fc - (int)local_cc != 0) ||
             (bVar2 = FUN_0093a6c0(param_1,local_e4,(int)local_cc), !bVar2)) {
            FUN_011f36a0((int)piVar11);
            eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets((uint)piVar11);
            ExceptionList = local_c;
            return false;
          }
          FUN_011f36a0((int)piVar11);
          SP::cEmpire::GetNearestStar(local_e8,&local_ec);
          local_f0 = local_f0 + 1;
        } while (local_f0 < local_d8);
      }
      bVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::CreateNew(param_1,local_f4,1);
      if (bVar2) {
        FUN_007658f0((void *)(param_2 + 0x18),local_f4);
        uVar10 = 0;
        if (local_f4 != 0) {
          do {
            bVar2 = FUN_0093a6c0(param_1,&local_e8,4);
            if (!bVar2) {
              ExceptionList = local_c;
              return false;
            }
            bVar2 = FUN_0093a6c0(param_1,&local_f8,4);
            if (!bVar2) {
              ExceptionList = local_c;
              return false;
            }
            if ((int *)(*(int *)(param_2 + 0x44) - *(int *)(param_2 + 0x40) >> 2) <= local_e8) {
              ExceptionList = local_c;
              return false;
            }
            if ((int *)(*(int *)(param_2 + 0x6c) - *(int *)(param_2 + 0x68) >> 2) <= local_f8) {
              ExceptionList = local_c;
              return false;
            }
            iVar7 = *(int *)(*(int *)(param_2 + 0x68) + (int)local_f8 * 4);
            iVar1 = *(int *)(*(int *)(param_2 + 0x40) + (int)local_e8 * 4);
            piVar4 = SP::cSpaceTokenTranslator::SetCount(1);
            local_cc = piVar4;
            FUN_011f9670(piVar4,0,iVar7);
            FUN_011f96e0(piVar4,iVar1);
            FUN_011f96b0(piVar4,*(undefined4 *)(iVar1 + 8));
            SP::cEmpire::GetNearestStar((void *)(param_2 + 0x18),&local_cc);
            uVar10 = uVar10 + 1;
          } while (uVar10 < local_f4);
        }
        SP::cSimPlanetLowLOD::UpdateFlora(local_a4,local_f4);
        local_4 = 0;
        bVar2 = FUN_0093a6c0(param_1,local_a4[0],local_f4 * 4);
        if (bVar2) {
          piVar4 = (int *)SP::cBuildingCityHall::Write();
          iVar7 = (**(code **)(*piVar4 + 0x48))(param_1,local_f4,local_a4[0],0,param_3);
          if (iVar7 < 0) {
            bVar2 = local_a4[0] == 0;
          }
          else {
            eastl::hashtable_iterator_int_1_0_::hashtable_iterator_int_1_0((undefined4 *)(param_2 + 0xb8),local_f4);
            piVar4 = (int *)SP::cBuildingCityHall::Write();
            (**(code **)(*piVar4 + 0x2c))(local_f4,local_a4[0],*(undefined4 *)(param_2 + 0xb8));
            bVar2 = FUN_0093a6c0(param_1,auStack_c4,4);
            if (bVar2) {
              local_f0 = 0;
              if (auStack_c4[0] != 0) {
                do {
                  local_fc = 1;
                  if ((8 < param_4) && (cVar3 = FUN_0093a780(param_1,&local_fc,1,0), cVar3 == '\0'))
                  goto LAB_00769b72;
                  local_e4 = (int *)0x0;
                  local_4._0_1_ = 1;
                  if (local_fc != 0) {
                    local_e8 = (int *)SP::cMeshSimplifier::Simplify(0x1c,"RenderAsset/GameModel_MatInfo",0);
                    local_4._0_1_ = 2;
                    if (local_e8 == (int *)0x0) {
                      iVar7 = 0;
                    }
                    else {
                      iVar7 = FUN_0077d1d0(local_e8);
                    }
                    local_4._0_1_ = 1;
                    FUN_0041d8b0(&local_e4,iVar7);
                    uVar8 = SP::cCubeSim::GetRadiallySorted(param_1,local_e4);
                    if ((char)uVar8 == '\0') {
                      local_4 = (uint)local_4._1_3_ << 8;
                      SP::RandomRange((int *)&local_e4);
                      bVar2 = local_a4[0] == 0;
                      goto LAB_00769c22;
                    }
                  }
                  FUN_0041ef20((void *)(param_2 + 0xf4),(int *)&local_e4);
                  local_4 = (uint)local_4._1_3_ << 8;
                  if (local_e4 != (int *)0x0) {
                    piVar4 = local_e4 + 1;
                    LOCK();
                    iVar7 = *piVar4;
                    *piVar4 = *piVar4 + -1;
                    UNLOCK();
                    if (iVar7 == 1) {
                      LOCK();
                      *piVar4 = 1;
                      UNLOCK();
                      (**(code **)*local_e4)(1);
                    }
                  }
                  local_f0 = local_f0 + 1;
                } while (local_f0 < auStack_c4[0]);
              }
              bVar2 = FUN_0093a6c0(param_1,&uStack_d0,4);
              if (bVar2) {
                bVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::CreateNew(param_1,8,uStack_d0);
                if (bVar2) {
                  this = (void *)(param_2 + 0xe0);
                  SP::cSPObjectTemplateDB::PriorityConstraint::operator(this,*(undefined4 **)(param_2 + 0xe0),
                               *(undefined4 **)(param_2 + 0xe4));
                  eastl::map_EA::ResourceMan::Key_unsigned_int_eastl::less_EA::ResourceMan::Key_eastl::allocator_::map_EA::ResourceMan::Key_unsigned_int_eastl::less_EA::ResourceMan::Key_eastl::allocator(this,uStack_d0);
                  uVar10 = 0;
                  if (uStack_d0 != 0) {
                    do {
                      bVar2 = FUN_0093a6c0(param_1,&local_e8,4);
                      if ((!bVar2) || (bVar2 = FUN_0093a6c0(param_1,&local_f8,4), !bVar2))
                      goto LAB_00769b72;
                      local_cc = local_e8;
                      piStack_c8 = local_f8;
                      SP::_anonymous_namespace_::cPauseGateCheat::Execute(this,&local_cc);
                      uVar10 = uVar10 + 1;
                    } while (uVar10 < uStack_d0);
                  }
                  uVar8 = SP::cSimPlanetLowLOD::UpdateFauna(param_1,param_2);
                  if ((char)uVar8 == '\0') {
LAB_00769b72:
                    bVar2 = local_a4[0] == 0;
                  }
                  else {
                    uStack_bc = 0;
                    iStack_b8 = 0;
                    uStack_b4 = 0;
                    bVar2 = FUN_0093a6c0(param_1,&uStack_bc,0xc);
                    if (bVar2) {
                      if (iStack_b8 == -1) {
LAB_00769c65:
                        piVar4 = *(int **)(param_2 + 0x138);
                        if (piVar4 != (int *)0x0) {
                          *(undefined4 *)(param_2 + 0x138) = 0;
                          (**(code **)(*piVar4 + 4))();
                        }
                        if ((local_a4[0] != 0) && (local_a4[0] != local_94)) {
                          SP::cMeshSimplifier::Simplify(local_a4[0]);
                        }
                        ExceptionList = local_c;
                        return true;
                      }
                      local_e4 = (int *)0x0;
                      local_4 = CONCAT31(local_4._1_3_,3);
                      piVar11 = (int *)SP::cBuildingCityHall::UpdateMoney();
                      piVar4 = local_e4;
                      if (local_e4 != (int *)0x0) {
                        local_e4 = (int *)0x0;
                        (**(code **)(*piVar4 + 4))();
                      }
                      (**(code **)(*piVar11 + 0xc))(&uStack_bc,&local_e4,0,0,0,0);
                      if ((local_e4 != (int *)0x0) &&
                         (puVar9 = (undefined4 *)(**(code **)(*local_e4 + 0xc))(0x2f4e681b),
                         puVar9 != (undefined4 *)0x0)) {
                        SP::cCityWalls::UpdateDome(2,(int)puVar9);
                        eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((void *)(param_2 + 0x13c),puVar9);
                        local_4 = local_4 & 0xffffff00;
                        if (local_e4 != (int *)0x0) {
                          (**(code **)(*local_e4 + 4))();
                        }
                        goto LAB_00769c65;
                      }
                      local_4 = local_4 & 0xffffff00;
                      if (local_e4 != (int *)0x0) {
                        (**(code **)(*local_e4 + 4))();
                      }
                    }
                    bVar2 = local_a4[0] == 0;
                  }
                }
                else {
                  bVar2 = local_a4[0] == 0;
                }
              }
              else {
                bVar2 = local_a4[0] == 0;
              }
            }
            else {
              bVar2 = local_a4[0] == 0;
            }
          }
        }
        else {
          bVar2 = local_a4[0] == 0;
        }
LAB_00769c22:
        if ((!bVar2) && (local_a4[0] != local_94)) {
          SP::cMeshSimplifier::Simplify(local_a4[0]);
        }
      }
    }
  }
  ExceptionList = local_c;
  return false;
}


SP::cSimPlanetLowLOD::UpdateTerraforming(undefined4 *param_1,int *param_2,uint *param_3,int *param_4,uint param_5)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int *local_28;
  int *piStack_24;
  void *pvStack_20;
  int iStack_1c;
  void *local_18;
  int *piStack_14;
  int *piStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121338a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = (void *)SP::cBuildingCityHall::GetClassId();
  if (local_18 == (void *)0x0) {
    ExceptionList = local_c;
    return 0;
  }
  local_28 = (int *)0x0;
  local_4 = 0;
  iVar2 = (**(code **)(*param_4 + 0x10))();
  uVar3 = SP::cSPFilterResults::_cSPFilterResults(&local_28,param_5,*(int *)(iVar2 + 4));
  if ((char)uVar3 == '\0') {
    local_4 = 0xffffffff;
    if (local_28 != (int *)0x0) {
      uVar3 = (**(code **)(*local_28 + 4))();
      ExceptionList = local_c;
      return uVar3 & 0xffffff00;
    }
  }
  else {
    pvStack_20 = (void *)SP::cMeshSimplifier::Simplify(0x338,"Graphics",0);
    local_4._0_1_ = 1;
    if (pvStack_20 == (void *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = SP::cSimPlanetLowLOD::AddPlantSpecies(pvStack_20,local_28,param_2,param_3,param_4,param_5);
    }
    local_4._0_1_ = 0;
    piStack_14 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    local_4._0_1_ = 2;
    (**(code **)(*param_4 + 0x20))();
    piVar5 = (int *)FUN_0068f4d0();
    piStack_10 = piVar5;
    (**(code **)(*piVar5 + 0x20))();
    pvStack_20 = (void *)0x0;
    local_4._0_1_ = 4;
    uVar6 = SP::cSimPlanetLowLOD::UpdateSpicePiles(piVar4);
    pvVar1 = pvStack_20;
    if ((char)uVar6 != '\0') {
      iStack_1c = (int)pvStack_20;
      if (pvStack_20 != (void *)0x0) {
        SP::cCity::ExpandWalls((int)pvStack_20);
      }
      piStack_24 = (int *)0x0;
      local_4._0_1_ = 6;
      uVar6 = SP::cCivilization::DeductWealth(local_18,param_3,&piStack_24,&iStack_1c);
      SP::cCity::GetSuperweaponTargetPoint((int)pvVar1);
      if ((char)uVar6 == '\0') {
        local_4._0_1_ = 5;
        if (piStack_24 != (int *)0x0) {
          (**(code **)(*piStack_24 + 4))();
        }
        local_4._0_1_ = 4;
        if (iStack_1c != 0) {
          SP::CreateCity(iStack_1c);
        }
        local_4._0_1_ = 3;
        if (pvVar1 != (void *)0x0) {
          SP::CreateCity((int)pvVar1);
        }
        local_4._0_1_ = 2;
        uVar3 = (**(code **)(*piVar5 + 0x24))();
        local_4 = (uint)local_4._1_3_ << 8;
        if (piVar4 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar4 + 4))();
        }
        local_4 = 0xffffffff;
        if (local_28 != (int *)0x0) {
          uVar3 = (**(code **)(*local_28 + 4))();
        }
        ExceptionList = local_c;
        return uVar3 & 0xffffff00;
      }
      *param_1 = piStack_24;
      piStack_24 = (int *)0x0;
      local_4._0_1_ = 4;
      if (iStack_1c != 0) {
        SP::CreateCity(iStack_1c);
      }
      local_4._0_1_ = 3;
      if (pvVar1 != (void *)0x0) {
        SP::CreateCity((int)pvVar1);
      }
      local_4._0_1_ = 2;
      uVar6 = (**(code **)(*piVar5 + 0x24))();
      local_4 = (uint)local_4._1_3_ << 8;
      if (piVar4 != (int *)0x0) {
        uVar6 = (**(code **)(*piVar4 + 4))();
      }
      local_4 = 0xffffffff;
      if (local_28 != (int *)0x0) {
        uVar6 = (**(code **)(*local_28 + 4))();
      }
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    (**(code **)(*param_4 + 0x24))();
    local_4._0_1_ = 3;
    if (pvStack_20 != (void *)0x0) {
      SP::CreateCity((int)pvStack_20);
    }
    local_4._0_1_ = 2;
    uVar3 = (**(code **)(*piVar5 + 0x24))();
    local_4 = (uint)local_4._1_3_ << 8;
    if (piVar4 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar4 + 4))();
    }
    local_4 = 0xffffffff;
    if (local_28 != (int *)0x0) {
      uVar3 = (**(code **)(*local_28 + 4))();
    }
  }
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}


undefined4 * __thiscall FUN_0076afb0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::gatom_param;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140e230;
  if (*(int *)((int)this + 0x11c) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 0x11c));
  }
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


