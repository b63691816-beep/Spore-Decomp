// [PDB] eastl::operator!=<eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus>,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> const *,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> const &,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> *,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus>,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> const *,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> const &> *, const eastl::rbtree_iterator<eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus>,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> *,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> &> *)
// [PDB] eastl::operator!=<eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus>,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> const *,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> const &,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> *,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> &>
// [PDB] authentic signature: near_c bool8 (const eastl::rbtree_iterator<eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus>,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> const *,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> const &> *, const eastl::rbtree_iterator<eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus>,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> *,eastl::pair<unsigned int const ,enum SP::cSPBadgeManager::eBadgeStatus> &> *)
void __cdecl eastl::operator_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus_const_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus_const_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus(int *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  local_8 = 0x74;
  local_5 = 0x74;
  local_7 = 0x45;
  local_6 = 0x58;
  local_4 = 0;
  if (param_2 != (uint *)0x0) {
    uVar1 = FUN_00878310(param_1,(byte *)param_2,(int *)&param_2);
    if (uVar1 != 0) {
      if ((param_3 == (uint *)0x0) || ((char)*param_3 == '\0')) {
        uVar3 = 0;
      }
      else {
        puVar2 = param_3;
        do {
          uVar3 = *puVar2;
          puVar2 = (uint *)((int)puVar2 + 1);
        } while ((char)uVar3 != '\0');
        uVar3 = (int)puVar2 - ((int)param_3 + 1);
      }
      SP::cAppModeSpace::PostGameModeTransition(param_1,(uint *)&local_8);
      puVar2 = param_2;
      if (((param_1 != (int *)0x0) && (param_2 != (uint *)0x0)) && (uVar1 + 1 != 0)) {
        SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,param_2,uVar1 + 1);
        SP::cAppModeSpace::LoadStateMachine(param_1);
      }
      if (uVar3 != 0) {
        SP::cAppModeSpace::PostGameModeTransition(param_1,param_3,uVar3);
      }
      SP::cAppModeSpace::PostGameModeTransition(param_1);
      FUN_0086d850((int)param_1,puVar2);
      return;
    }
  }
  SP::cSPDramaManager::OnTick((int)param_1,"Empty keyword in tEXt chunk");
  return;
}


// [PDB] eastl::use_first<eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int> >::operator() - see headers/eastl/use_first_eastl__pair_enum_SP__cSPBadgeManager__eBadgeEventType_const__int___.h
// [PDB] authentic signature: thiscall const SP::cSPBadgeManager::eBadgeEventType * (this: const eastl::use_first<eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int> > *; const eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int> *)
// [PDB] eastl::use_first<eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int> >::operator() - see headers/eastl/use_first_eastl__pair_enum_SP__cSPBadgeManager__eBadgeEventType_const__int___.h
// [PDB] authentic signature: thiscall const SP::cSPBadgeManager::eBadgeEventType * (this: const eastl::use_first<eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int> > *; const eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int> *)
void __cdecl eastl::use_first_eastl::pair_enum_SP::cSPBadgeManager::eBadgeEventType_const_int_::operator(int *param_1,byte *param_2,uint *param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *local_20;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_1c = 0x7a;
  local_1b = 0x54;
  local_1a = 0x58;
  local_19 = 0x74;
  local_18 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_14 = 0;
  local_10 = 0;
  if (param_2 != (byte *)0x0) {
    uVar3 = FUN_00878310(param_1,param_2,(int *)&local_20);
    iVar2 = param_5;
    if (uVar3 != 0) {
      if (((param_3 != (uint *)0x0) && ((char)*param_3 != '\0')) && (param_5 != -1)) {
        puVar4 = param_3;
        do {
          uVar1 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
        } while ((char)uVar1 != '\0');
        FUN_00877da0((int)puVar4 - ((int)param_3 + 1),param_1,(int)param_3);
        SP::cAppModeSpace::PostGameModeTransition(param_1,(uint *)&local_1c);
        SP::cAppModeSpace::PostGameModeTransition(param_1,local_20,uVar3 + 1);
        FUN_0086d850((int)param_1,local_20);
        param_2 = (byte *)CONCAT31(param_2._1_3_,(char)iVar2);
        if (param_1 != (int *)0x0) {
          SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,(uint *)&param_2,1);
          SP::cAppModeSpace::LoadStateMachine(param_1);
        }
        FUN_00878020();
        SP::cAppModeSpace::PostGameModeTransition(param_1);
        return;
      }
      eastl::operator_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus_const_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus_const_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus(param_1,local_20,param_3);
      FUN_0086d850((int)param_1,local_20);
      return;
    }
  }
  SP::cSPDramaManager::OnTick((int)param_1,"Empty keyword in zTXt chunk");
  return;
}


// [PDB] eastl::rbtree<enum SP::cSPBadgeManager::eBadgeEventType,eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int>,eastl::less<enum SP::cSPBadgeManager::eBadgeEventType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int> >,1,1>::find - see headers/eastl/rbtree_enum_SP__cSPBadgeManager__eBadgeEventType_eastl__pair_enum_SP__cSPBadgeManager__eBa_3bbf702e.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int>,eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int> *,eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int> &> (this: eastl::rbtree<enum SP::cSPBadgeManager::eBadgeEventType,eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int>,eastl::less<enum SP::cSPBadgeManager::eBadgeEventType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int> >,1,1> *; const SP::cSPBadgeManager::eBadgeEventType *)
// [PDB] eastl::rbtree<enum SP::cSPBadgeManager::eBadgeEventType,eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int>,eastl::less<enum SP::cSPBadgeManager::eBadgeEventType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int> >,1,1>::find - see headers/eastl/rbtree_enum_SP__cSPBadgeManager__eBadgeEventType_eastl__pair_enum_SP__cSPBadgeManager__eBa_3bbf702e.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int>,eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int> *,eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int> &> (this: eastl::rbtree<enum SP::cSPBadgeManager::eBadgeEventType,eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int>,eastl::less<enum SP::cSPBadgeManager::eBadgeEventType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::cSPBadgeManager::eBadgeEventType const ,int> >,1,1> *; const SP::cSPBadgeManager::eBadgeEventType *)
void __cdecl eastl::rbtree_enum_SP::cSPBadgeManager::eBadgeEventType_eastl::pair_enum_SP::cSPBadgeManager::eBadgeEventType_const_int_eastl::less_enum_SP::cSPBadgeManager::eBadgeEventType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::cSPBadgeManager::eBadgeEventType_const_int_1_1_::find(uint *param_1,undefined1 *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *_Src;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined1 *local_44;
  uint local_38 [14];
  
  uVar4 = param_3;
  uVar6 = 0;
  local_38[8] = 4;
  local_38[2] = 4;
  local_38[3] = 4;
  local_38[7] = 0;
  local_38[9] = 0;
  local_38[10] = 2;
  local_38[0xb] = 0;
  local_38[0xc] = 1;
  local_38[0xd] = 0;
  local_38[0] = 8;
  local_38[1] = 8;
  local_38[4] = 2;
  local_38[5] = 2;
  local_38[6] = 1;
  if (5 < (int)param_3) {
    return;
  }
  bVar1 = *(byte *)((int)param_1 + 0xb);
  if (bVar1 == 1) {
    uVar7 = *param_1;
    uVar2 = local_38[param_3 + 7];
    local_44 = param_2;
    iVar8 = 7;
    uVar3 = uVar2;
    if (uVar7 <= uVar2) goto LAB_00878dac;
    do {
      uVar6 = uVar6 | ((byte)param_2[uVar3 >> 3] >> (7 - ((byte)uVar3 & 7) & 0x1f) & 1) <<
                      ((byte)iVar8 & 0x1f);
      if (iVar8 == 0) {
        iVar8 = 7;
        *local_44 = (char)uVar6;
        local_44 = local_44 + 1;
        uVar6 = 0;
      }
      else {
        iVar8 = iVar8 + -1;
      }
      uVar5 = (undefined1)uVar6;
      uVar3 = uVar3 + local_38[param_3];
    } while (uVar3 < uVar7);
    bVar10 = iVar8 == 7;
    param_3 = uVar2;
  }
  else {
    if (bVar1 == 2) {
      uVar7 = *param_1;
      uVar2 = local_38[param_3 + 7];
      local_44 = param_2;
      iVar8 = 6;
      uVar3 = uVar2;
      if (uVar2 < uVar7) {
        do {
          uVar6 = uVar6 | ((byte)param_2[uVar3 >> 2] >>
                           (('\x03' - ((byte)uVar3 & 3)) * '\x02' & 0x1f) & 3) <<
                          ((byte)iVar8 & 0x1f);
          if (iVar8 == 0) {
            iVar8 = 6;
            *local_44 = (char)uVar6;
            local_44 = local_44 + 1;
            uVar6 = 0;
          }
          else {
            iVar8 = iVar8 + -2;
          }
          uVar3 = uVar3 + local_38[param_3];
        } while (uVar3 < uVar7);
        if (iVar8 != 6) {
          *local_44 = (char)uVar6;
        }
      }
      goto LAB_00878dac;
    }
    if (bVar1 != 4) {
      uVar6 = *param_1;
      uVar2 = local_38[param_3 + 7];
      uVar7 = (uint)(bVar1 >> 3);
      if (uVar2 < uVar6) {
        uVar3 = local_38[param_3];
        _Src = param_2 + uVar2 * uVar7;
        uVar9 = uVar2;
        do {
          if (param_2 != _Src) {
            memcpy(param_2,_Src,uVar7);
          }
          uVar9 = uVar9 + local_38[param_3];
          param_2 = param_2 + uVar7;
          _Src = _Src + uVar3 * uVar7;
        } while (uVar9 < uVar6);
      }
      goto LAB_00878dac;
    }
    uVar7 = *param_1;
    uVar2 = local_38[param_3 + 7];
    local_44 = param_2;
    iVar8 = 4;
    uVar3 = uVar2;
    if (uVar7 <= uVar2) goto LAB_00878dac;
    do {
      uVar6 = uVar6 | ((byte)param_2[uVar3 >> 1] >> (((byte)uVar3 & 1) * -4 + 4 & 0x1f) & 0xf) <<
                      ((byte)iVar8 & 0x1f);
      if (iVar8 == 0) {
        iVar8 = 4;
        *local_44 = (char)uVar6;
        local_44 = local_44 + 1;
        uVar6 = 0;
      }
      else {
        iVar8 = iVar8 + -4;
      }
      uVar5 = (undefined1)uVar6;
      uVar3 = uVar3 + local_38[param_3];
    } while (uVar3 < uVar7);
    bVar10 = iVar8 == 4;
    param_3 = uVar2;
  }
  uVar2 = param_3;
  if (!bVar10) {
    *local_44 = uVar5;
  }
LAB_00878dac:
  param_3 = uVar2;
  uVar4 = ((local_38[uVar4] - param_3) + -1 + *param_1) / local_38[uVar4];
  bVar1 = *(byte *)((int)param_1 + 0xb);
  *param_1 = uVar4;
  if (bVar1 < 8) {
    param_1[1] = bVar1 * uVar4 + 7 >> 3;
    return;
  }
  param_1[1] = (bVar1 >> 3) * uVar4;
  return;
}


// [PDB] eastl::map<unsigned int,enum SP::cSPBadgeManager::eBadgeStatus,eastl::less<unsigned int>,eastl::allocator>::operator[] - see headers/eastl/map_unsigned_int_enum_SP__cSPBadgeManager__eBadgeStatus_eastl__less_unsigned_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall SP::cSPBadgeManager::eBadgeStatus * (this: eastl::map<unsigned int,enum SP::cSPBadgeManager::eBadgeStatus,eastl::less<unsigned int>,eastl::allocator> *; const unsigned int *)
// [PDB] eastl::map<unsigned int,enum SP::cSPBadgeManager::eBadgeStatus,eastl::less<unsigned int>,eastl::allocator>::operator[] - see headers/eastl/map_unsigned_int_enum_SP__cSPBadgeManager__eBadgeStatus_eastl__less_unsigned_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall SP::cSPBadgeManager::eBadgeStatus * (this: eastl::map<unsigned int,enum SP::cSPBadgeManager::eBadgeStatus,eastl::less<unsigned int>,eastl::allocator> *; const unsigned int *)
SP::cSPBadgeManager::eBadgeStatus * __cdecl eastl::map_unsigned_int_enum_SP::cSPBadgeManager::eBadgeStatus_eastl::less_unsigned_int_eastl::allocator_::operator(eastl::map<unsigned int,enum SP::cSPBadgeManager::eBadgeStatus,eastl::less<unsigned int>,eastl::allocator> *param_1, const unsigned int *param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined1 *puVar5;
  int *piVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  byte *pbVar14;
  int iVar15;
  undefined1 *puVar16;
  byte bVar17;
  uint uVar18;
  int *piVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  char *pcVar25;
  byte *pbVar26;
  int *piVar27;
  int iVar28;
  undefined1 *local_28;
  uint local_24;
  int *local_20;
  byte *local_10;
  byte *local_c;
  int local_8;
  
  piVar7 = param_1;
  bVar1 = *(byte *)((int)param_1 + 0x125);
  uVar18 = (uint)*(byte *)((int)param_1 + 0x1f9);
  piVar4 = *(int **)(param_2 + 4);
  iVar28 = param_1[0x3a];
  piVar27 = (int *)((int)(*(byte *)(param_2 + 0xb) + 7) >> 3);
  puVar5 = (undefined1 *)param_1[0x3b];
  local_24 = 0x7fffffff;
  if (((bVar1 & 8) != 0) && (bVar1 != 8)) {
    local_24 = 0;
    piVar19 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      do {
        uVar23 = (uint)(byte)(puVar5 + 1)[(int)piVar19];
        if (0x7f < uVar23) {
          uVar23 = 0x100 - uVar23;
        }
        piVar19 = (int *)((int)piVar19 + 1);
        local_24 = local_24 + uVar23;
      } while (piVar19 < piVar4);
    }
    if ((char)param_1[0x7e] == '\x02') {
      uVar24 = local_24 & 0xffff;
      uVar23 = local_24 >> 10 & 0x3fffc0;
      iVar12 = 0;
      if (uVar18 != 0) {
        do {
          if (*(char *)(param_1[0x7f] + iVar12) == '\0') {
            uVar9 = (uint)*(ushort *)(param_1[0x80] + iVar12 * 2);
            uVar24 = uVar9 * uVar24 >> 8;
            uVar23 = uVar9 * uVar23 >> 8;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)uVar18);
      }
      uVar23 = *(ushort *)param_1[0x82] * uVar23 >> 3;
      if (uVar23 < 0x3fffc1) {
        local_24 = (*(ushort *)param_1[0x82] * uVar24 >> 3) + uVar23 * 0x400;
      }
      else {
        local_24 = 0x7fffffff;
      }
    }
  }
  if (bVar1 == 0x10) {
    pcVar25 = puVar5 + 1;
    pcVar10 = (char *)(param_1[0x3c] + 1);
    pcVar13 = pcVar25;
    piVar6 = (int *)0x0;
    for (piVar19 = piVar27; piVar19 != (int *)0x0; piVar19 = (int *)((int)piVar19 - 1)) {
      *pcVar10 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar10 = pcVar10 + 1;
      piVar6 = piVar27;
    }
    if (piVar6 < piVar4) {
      iVar12 = (int)piVar4 - (int)piVar6;
      do {
        cVar2 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        *pcVar10 = cVar2 - *pcVar25;
        pcVar25 = pcVar25 + 1;
        pcVar10 = pcVar10 + 1;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    local_28 = (undefined1 *)param_1[0x3c];
LAB_0087a840:
    if ((bVar1 & 0x20) != 0) {
      uVar23 = 0;
      local_10 = (byte *)local_24;
      if ((char)param_1[0x7e] == '\x02') {
        uVar9 = local_24 & 0xffff;
        iVar12 = 0;
        uVar24 = local_24 >> 10 & 0x3fffc0;
        if (uVar18 != 0) {
          local_c = (byte *)uVar9;
          do {
            if (*(char *)(iVar12 + param_1[0x7f]) == '\x02') {
              uVar11 = (uint)*(ushort *)(param_1[0x81] + iVar12 * 2);
              uVar9 = uVar11 * (int)local_c >> 8;
              uVar24 = uVar11 * uVar24 >> 8;
              local_c = (byte *)uVar9;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)uVar18);
        }
        uVar24 = *(ushort *)(param_1[0x83] + 4) * uVar24 >> 3;
        if (uVar24 < 0x3fffc1) {
          local_10 = (byte *)((*(ushort *)(param_1[0x83] + 4) * uVar9 >> 3) + uVar24 * 0x400);
        }
        else {
          local_10 = (byte *)0x7fffffff;
        }
      }
      pbVar14 = (byte *)param_1[0x3d];
      pcVar13 = puVar5 + 1;
      local_c = (byte *)0x0;
      if (piVar4 != (int *)0x0) {
        iVar12 = (iVar28 + 1) - (int)pcVar13;
        do {
          pbVar14 = pbVar14 + 1;
          cVar2 = *pcVar13;
          cVar3 = pcVar13[iVar12];
          *pbVar14 = cVar2 - cVar3;
          uVar24 = (uint)(byte)(cVar2 - cVar3);
          pcVar13 = pcVar13 + 1;
          if (0x7f < uVar24) {
            uVar24 = 0x100 - uVar24;
          }
          uVar23 = uVar23 + uVar24;
        } while ((uVar23 <= local_10) && (local_c = (byte *)((int)local_c + 1), local_c < piVar4));
      }
      if ((char)param_1[0x7e] == '\x02') {
        uVar24 = uVar23 & 0xffff;
        uVar23 = uVar23 >> 10 & 0x3fffc0;
        iVar12 = 0;
        if (uVar18 != 0) {
          do {
            if (*(char *)(param_1[0x7f] + iVar12) == '\x02') {
              uVar9 = (uint)*(ushort *)(param_1[0x80] + iVar12 * 2);
              uVar24 = uVar9 * uVar24 >> 8;
              uVar23 = uVar9 * uVar23 >> 8;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)uVar18);
        }
        uVar23 = *(ushort *)(param_1[0x82] + 4) * uVar23 >> 3;
        if (uVar23 < 0x3fffc1) {
          uVar23 = (*(ushort *)(param_1[0x82] + 4) * uVar24 >> 3) + uVar23 * 0x400;
        }
        else {
          uVar23 = 0x7fffffff;
        }
      }
      if (uVar23 < local_24) {
        local_28 = (undefined1 *)param_1[0x3d];
        local_24 = uVar23;
      }
    }
    if (bVar1 != 0x40) goto LAB_0087aace;
    pbVar20 = puVar5 + 1;
    pcVar13 = (char *)(param_1[0x3e] + 1);
    pbVar26 = (byte *)(iVar28 + 1);
    pbVar14 = pbVar20;
    piVar6 = (int *)0x0;
    for (piVar19 = piVar27; piVar19 != (int *)0x0; piVar19 = (int *)((int)piVar19 - 1)) {
      *pcVar13 = *pbVar14 - (*pbVar26 >> 1);
      pcVar13 = pcVar13 + 1;
      pbVar26 = pbVar26 + 1;
      pbVar14 = pbVar14 + 1;
      piVar6 = piVar27;
    }
    if (piVar6 < piVar4) {
      param_1 = (int *)((int)piVar4 - (int)piVar6);
      do {
        *pcVar13 = *pbVar14 - (char)(((uint)*pbVar26 + (uint)*pbVar20) / 2);
        pcVar13 = pcVar13 + 1;
        pbVar20 = pbVar20 + 1;
        pbVar26 = pbVar26 + 1;
        pbVar14 = pbVar14 + 1;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
    local_28 = (undefined1 *)piVar7[0x3e];
LAB_0087acf9:
    if ((bVar1 & 0x80) == 0) goto LAB_0087b1aa;
    local_10 = (byte *)0x0;
    local_20 = (int *)local_24;
    if ((char)piVar7[0x7e] == '\x02') {
      uVar24 = local_24 & 0xffff;
      iVar12 = 0;
      uVar23 = local_24 >> 10 & 0x3fffc0;
      if (uVar18 != 0) {
        do {
          if (*(char *)(iVar12 + piVar7[0x7f]) == '\x04') {
            uVar9 = (uint)*(ushort *)(piVar7[0x81] + iVar12 * 2);
            uVar24 = uVar9 * uVar24 >> 8;
            uVar23 = uVar9 * uVar23 >> 8;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)uVar18);
      }
      uVar23 = *(ushort *)(piVar7[0x83] + 8) * uVar23 >> 3;
      if (uVar23 < 0x3fffc1) {
        local_20 = (int *)((*(ushort *)(piVar7[0x83] + 8) * uVar24 >> 3) + uVar23 * 0x400);
      }
      else {
        local_20 = (int *)0x7fffffff;
      }
    }
    pbVar20 = puVar5 + 1;
    param_1 = (int *)0x0;
    local_c = pbVar20;
    pbVar14 = (byte *)(iVar28 + 1);
    pbVar26 = (byte *)(piVar7[0x3f] + 1);
    for (piVar19 = piVar27; piVar19 != (int *)0x0; piVar19 = (int *)((int)piVar19 - 1)) {
      bVar1 = *local_c;
      bVar8 = *pbVar14;
      *pbVar26 = bVar1 - bVar8;
      uVar23 = (uint)(byte)(bVar1 - bVar8);
      pbVar14 = pbVar14 + 1;
      local_c = local_c + 1;
      if (0x7f < uVar23) {
        uVar23 = 0x100 - uVar23;
      }
      local_10 = (byte *)((int)local_10 + uVar23);
      pbVar26 = pbVar26 + 1;
      param_1 = piVar27;
    }
    if (param_1 < piVar4) {
      iVar28 = (iVar28 + 1) - (int)pbVar20;
      do {
        bVar1 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        bVar8 = pbVar20[iVar28];
        bVar17 = *pbVar20;
        pbVar20 = pbVar20 + 1;
        iVar12 = (uint)bVar1 - (uint)bVar8;
        iVar15 = (uint)bVar17 - (uint)bVar8;
        local_8 = iVar12;
        if (iVar12 < 0) {
          local_8 = -iVar12;
        }
        iVar22 = iVar15;
        if (iVar15 < 0) {
          iVar22 = -iVar15;
        }
        iVar12 = iVar12 + iVar15;
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (((iVar22 < local_8) || (iVar12 < local_8)) && (bVar17 = bVar8, iVar22 <= iVar12)) {
          bVar17 = bVar1;
        }
        bVar1 = *local_c;
        *pbVar26 = bVar1 - bVar17;
        uVar23 = (uint)(byte)(bVar1 - bVar17);
        local_c = local_c + 1;
        pbVar26 = pbVar26 + 1;
        if (0x7f < uVar23) {
          uVar23 = 0x100 - uVar23;
        }
        local_10 = (byte *)((int)local_10 + uVar23);
      } while ((local_10 <= local_20) && (param_1 = (int *)((int)param_1 + 1), param_1 < piVar4));
    }
    if ((char)piVar7[0x7e] == '\x02') {
      uVar24 = (uint)local_10 & 0xffff;
      uVar23 = (uint)local_10 >> 10 & 0x3fffc0;
      iVar28 = 0;
      if (uVar18 != 0) {
        do {
          if (*(char *)(iVar28 + piVar7[0x7f]) == '\x04') {
            uVar9 = (uint)*(ushort *)(piVar7[0x80] + iVar28 * 2);
            uVar24 = uVar9 * uVar24 >> 8;
            uVar23 = uVar9 * uVar23 >> 8;
          }
          iVar28 = iVar28 + 1;
        } while (iVar28 < (int)uVar18);
      }
      uVar23 = *(ushort *)(piVar7[0x82] + 8) * uVar23 >> 3;
      if (uVar23 < 0x3fffc1) {
        local_10 = (byte *)((*(ushort *)(piVar7[0x82] + 8) * uVar24 >> 3) + uVar23 * 0x400);
      }
      else {
        local_10 = (byte *)0x7fffffff;
      }
    }
    if (local_24 <= local_10) goto LAB_0087b1aa;
  }
  else {
    local_28 = puVar5;
    if ((bVar1 & 0x10) != 0) {
      uVar23 = 0;
      local_10 = (byte *)local_24;
      if ((char)param_1[0x7e] == '\x02') {
        uVar9 = local_24 & 0xffff;
        uVar24 = local_24 >> 10 & 0x3fffc0;
        iVar12 = 0;
        if (uVar18 != 0) {
          do {
            if (*(char *)(param_1[0x7f] + iVar12) == '\x01') {
              uVar11 = (uint)*(ushort *)(param_1[0x81] + iVar12 * 2);
              uVar9 = uVar11 * uVar9 >> 8;
              uVar24 = uVar11 * uVar24 >> 8;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)uVar18);
        }
        uVar24 = *(ushort *)(param_1[0x83] + 2) * uVar24 >> 3;
        if (uVar24 < 0x3fffc1) {
          local_10 = (byte *)((*(ushort *)(param_1[0x83] + 2) * uVar9 >> 3) + uVar24 * 0x400);
        }
        else {
          local_10 = (byte *)0x7fffffff;
        }
      }
      pbVar14 = puVar5 + 1;
      pbVar26 = (byte *)(param_1[0x3c] + 1);
      local_20 = (int *)0x0;
      pbVar20 = pbVar14;
      for (piVar19 = piVar27; piVar19 != (int *)0x0; piVar19 = (int *)((int)piVar19 - 1)) {
        uVar24 = (uint)*pbVar20;
        *pbVar26 = *pbVar20;
        if (0x7f < uVar24) {
          uVar24 = 0x100 - uVar24;
        }
        uVar23 = uVar23 + uVar24;
        pbVar20 = pbVar20 + 1;
        pbVar26 = pbVar26 + 1;
        local_20 = piVar27;
      }
      for (; local_20 < piVar4; local_20 = (int *)((int)local_20 + 1)) {
        bVar8 = *pbVar20;
        bVar17 = *pbVar14;
        *pbVar26 = bVar8 - bVar17;
        uVar24 = (uint)(byte)(bVar8 - bVar17);
        if (0x7f < uVar24) {
          uVar24 = 0x100 - uVar24;
        }
        uVar23 = uVar23 + uVar24;
        if (local_10 < uVar23) break;
        pbVar20 = pbVar20 + 1;
        pbVar14 = pbVar14 + 1;
        pbVar26 = pbVar26 + 1;
      }
      if ((char)param_1[0x7e] == '\x02') {
        uVar24 = uVar23 & 0xffff;
        uVar23 = uVar23 >> 10 & 0x3fffc0;
        iVar12 = 0;
        if (uVar18 != 0) {
          do {
            if (*(char *)(param_1[0x7f] + iVar12) == '\x01') {
              uVar9 = (uint)*(ushort *)(param_1[0x81] + iVar12 * 2);
              uVar24 = uVar9 * uVar24 >> 8;
              uVar23 = uVar9 * uVar23 >> 8;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)uVar18);
        }
        uVar23 = *(ushort *)(param_1[0x83] + 2) * uVar23 >> 3;
        if (uVar23 < 0x3fffc1) {
          uVar23 = (*(ushort *)(param_1[0x83] + 2) * uVar24 >> 3) + uVar23 * 0x400;
        }
        else {
          uVar23 = 0x7fffffff;
        }
      }
      if (uVar23 < local_24) {
        local_28 = (undefined1 *)param_1[0x3c];
        local_24 = uVar23;
      }
    }
    if (bVar1 != 0x20) goto LAB_0087a840;
    pcVar13 = (char *)param_1[0x3d];
    piVar19 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      pcVar10 = puVar5 + 1 + (iVar28 - (int)puVar5);
      do {
        pcVar13 = pcVar13 + 1;
        pcVar25 = (char *)((int)piVar19 + (int)(puVar5 + 1));
        piVar19 = (int *)((int)piVar19 + 1);
        *pcVar13 = *pcVar25 - *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (piVar19 < piVar4);
    }
    local_28 = (undefined1 *)param_1[0x3d];
LAB_0087aace:
    if ((bVar1 & 0x40) != 0) {
      iVar12 = 0;
      local_20 = (int *)0x0;
      local_c = (byte *)local_24;
      if ((char)param_1[0x7e] == '\x02') {
        uVar24 = local_24 & 0xffff;
        uVar23 = local_24 >> 10 & 0x3fffc0;
        if (uVar18 != 0) {
          do {
            if (*(char *)(iVar12 + param_1[0x7f]) == '\x03') {
              uVar9 = (uint)*(ushort *)(param_1[0x81] + iVar12 * 2);
              uVar24 = uVar9 * uVar24 >> 8;
              uVar23 = uVar9 * uVar23 >> 8;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)uVar18);
        }
        uVar23 = *(ushort *)(param_1[0x83] + 6) * uVar23 >> 3;
        if (uVar23 < 0x3fffc1) {
          local_c = (byte *)((*(ushort *)(param_1[0x83] + 6) * uVar24 >> 3) + uVar23 * 0x400);
        }
        else {
          local_c = (byte *)0x7fffffff;
        }
      }
      pbVar21 = puVar5 + 1;
      pbVar26 = (byte *)(param_1[0x3e] + 1);
      pbVar20 = (byte *)(iVar28 + 1);
      local_10 = (byte *)0x0;
      pbVar14 = pbVar21;
      for (piVar19 = piVar27; piVar19 != (int *)0x0; piVar19 = (int *)((int)piVar19 - 1)) {
        bVar8 = *pbVar14 - (*pbVar20 >> 1);
        *pbVar26 = bVar8;
        uVar23 = (uint)bVar8;
        pbVar26 = pbVar26 + 1;
        pbVar20 = pbVar20 + 1;
        pbVar14 = pbVar14 + 1;
        if (0x7f < uVar23) {
          uVar23 = 0x100 - uVar23;
        }
        local_20 = (int *)((int)local_20 + uVar23);
        local_10 = (byte *)piVar27;
      }
      for (; local_10 < piVar4; local_10 = (byte *)((int)local_10 + 1)) {
        bVar8 = *pbVar14 - (char)(((uint)*pbVar21 + (uint)*pbVar20) / 2);
        *pbVar26 = bVar8;
        uVar23 = (uint)bVar8;
        pbVar26 = pbVar26 + 1;
        pbVar21 = pbVar21 + 1;
        pbVar20 = pbVar20 + 1;
        pbVar14 = pbVar14 + 1;
        if (0x7f < uVar23) {
          uVar23 = 0x100 - uVar23;
        }
        local_20 = (int *)((int)local_20 + uVar23);
        if (local_c < local_20) break;
      }
      if ((char)param_1[0x7e] == '\x02') {
        uVar24 = (uint)local_20 & 0xffff;
        iVar12 = 0;
        uVar23 = (uint)local_20 >> 10 & 0x3fffc0;
        if (uVar18 != 0) {
          do {
            if (*(char *)(iVar12 + param_1[0x7f]) == '\0') {
              uVar9 = (uint)*(ushort *)(param_1[0x80] + iVar12 * 2);
              uVar24 = uVar9 * uVar24 >> 8;
              uVar23 = uVar9 * uVar23 >> 8;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)uVar18);
        }
        uVar23 = *(ushort *)(param_1[0x82] + 6) * uVar23 >> 3;
        if (uVar23 < 0x3fffc1) {
          local_20 = (int *)((*(ushort *)(param_1[0x82] + 6) * uVar24 >> 3) + uVar23 * 0x400);
        }
        else {
          local_20 = (int *)0x7fffffff;
        }
      }
      if (local_20 < local_24) {
        local_28 = (undefined1 *)param_1[0x3e];
        local_24 = (uint)local_20;
      }
    }
    if (bVar1 != 0x80) goto LAB_0087acf9;
    pbVar26 = puVar5 + 1;
    local_c = (byte *)0x0;
    local_10 = pbVar26;
    pbVar14 = (byte *)(iVar28 + 1);
    pcVar13 = (char *)(param_1[0x3f] + 1);
    for (piVar19 = piVar27; piVar19 != (int *)0x0; piVar19 = (int *)((int)piVar19 - 1)) {
      *pcVar13 = *local_10 - *pbVar14;
      pbVar14 = pbVar14 + 1;
      local_10 = local_10 + 1;
      pcVar13 = pcVar13 + 1;
      local_c = (byte *)piVar27;
    }
    if (local_c < piVar4) {
      iVar28 = (iVar28 + 1) - (int)pbVar26;
      local_c = (byte *)((int)piVar4 - (int)local_c);
      do {
        bVar1 = pbVar26[iVar28];
        bVar8 = *pbVar14;
        bVar17 = *pbVar26;
        iVar12 = (uint)bVar8 - (uint)bVar1;
        pbVar14 = pbVar14 + 1;
        pbVar26 = pbVar26 + 1;
        iVar15 = (uint)bVar17 - (uint)bVar1;
        local_8 = iVar12;
        if (iVar12 < 0) {
          local_8 = -iVar12;
        }
        iVar22 = iVar15;
        if (iVar15 < 0) {
          iVar22 = -iVar15;
        }
        iVar12 = iVar12 + iVar15;
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (((iVar22 < local_8) || (iVar12 < local_8)) && (bVar17 = bVar1, iVar22 <= iVar12)) {
          bVar17 = bVar8;
        }
        *pcVar13 = *local_10 - bVar17;
        local_10 = local_10 + 1;
        pcVar13 = pcVar13 + 1;
        local_c = (byte *)((int)local_c + -1);
      } while (local_c != (byte *)0x0);
    }
  }
  local_28 = (undefined1 *)piVar7[0x3f];
LAB_0087b1aa:
  FUN_0087a5f0(piVar7,(int)local_28);
  if (*(char *)((int)piVar7 + 0x1f9) != '\0') {
    iVar28 = 1;
    if (1 < uVar18) {
      do {
        puVar5 = (undefined1 *)(piVar7[0x7f] + -1 + iVar28);
        puVar16 = (undefined1 *)(piVar7[0x7f] + iVar28);
        iVar28 = iVar28 + 1;
        *puVar16 = *puVar5;
      } while (iVar28 < (int)uVar18);
    }
    *(undefined1 *)(iVar28 + piVar7[0x7f]) = *local_28;
  }
  return;
}


// [PDB] SP::cSPBadgeManager::PickAvailableHintBadge - see headers/SP/cSPBadgeManager.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPBadgeManager *; SP::cSPBadgeManager::eBadgeEventType)
// [PDB] SP::cSPBadgeManager::PickAvailableHintBadge - see headers/SP/cSPBadgeManager.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPBadgeManager *; SP::cSPBadgeManager::eBadgeEventType)
unsigned int __fastcall __thiscall SP::cSPBadgeManager::PickAvailableHintBadge(SP::cSPBadgeManager *param_1, SP::cSPBadgeManager::eBadgeEventType param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)(param_2 + 0x94);
  iVar2 = 0x11e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined2 *)(param_2 + 0x988);
  iVar2 = 0x1e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined2 *)(param_2 + 0xa7c);
  iVar2 = 0x13;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined2 *)(param_2 + 0x494) = 1;
  *(undefined4 *)(param_2 + 0x16ac) = 0;
  *(undefined4 *)(param_2 + 0x16a8) = 0;
  *(undefined4 *)(param_2 + 0x16b0) = 0;
  *(undefined4 *)(param_2 + 0x16a0) = 0;
  return;
}




// [PDB] SP::cSPBadgeManager::UnlockBadge - see headers/SP/cSPBadgeManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPBadgeManager *; unsigned int)
// [PDB] SP::cSPBadgeManager::UnlockBadge - see headers/SP/cSPBadgeManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPBadgeManager *; unsigned int)
void __thiscall __thiscall SP::cSPBadgeManager::UnlockBadge(SP::cSPBadgeManager *this, unsigned int param_1)

{
  short *psVar1;
  ushort uVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort *local_c;
  int local_8;
  
  uVar2 = *(ushort *)(in_EAX + 2);
  iVar4 = 0;
  iVar3 = 7;
  iVar6 = 4;
  if (uVar2 == 0) {
    iVar3 = 0x8a;
    iVar6 = 3;
  }
  *(undefined2 *)(in_EAX + 6 + (int)this * 4) = 0xffff;
  if (-1 < (int)this) {
    uVar5 = 0xffffffff;
    local_c = (ushort *)(in_EAX + 6);
    local_8 = (int)this + 1;
    uVar7 = (uint)uVar2;
    do {
      uVar8 = (uint)*local_c;
      iVar4 = iVar4 + 1;
      if ((iVar3 <= iVar4) || (uVar7 != uVar8)) {
        if (iVar4 < iVar6) {
          psVar1 = (short *)(param_1 + 0xa7c + uVar7 * 4);
          *psVar1 = *psVar1 + (short)iVar4;
        }
        else if (uVar7 == 0) {
          if (iVar4 < 0xb) {
            *(short *)(param_1 + 0xac0) = *(short *)(param_1 + 0xac0) + 1;
          }
          else {
            *(short *)(param_1 + 0xac4) = *(short *)(param_1 + 0xac4) + 1;
          }
        }
        else {
          if (uVar7 != uVar5) {
            psVar1 = (short *)(param_1 + 0xa7c + uVar7 * 4);
            *psVar1 = *psVar1 + 1;
          }
          *(short *)(param_1 + 0xabc) = *(short *)(param_1 + 0xabc) + 1;
        }
        iVar4 = 0;
        uVar5 = uVar7;
        if (uVar8 == 0) {
          iVar3 = 0x8a;
          iVar6 = 3;
        }
        else if (uVar7 == uVar8) {
          iVar3 = 6;
          iVar6 = 3;
        }
        else {
          iVar3 = 7;
          iVar6 = 4;
        }
      }
      local_c = local_c + 2;
      local_8 = local_8 + -1;
      uVar7 = uVar8;
    } while (local_8 != 0);
  }
  return;
}




