undefined4 FUN_0085b0b0(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  
  *(undefined4 *)(*unaff_ESI + 0x14) = 0x65;
  (**(code **)(*unaff_ESI + 4))();
  if (*(int *)(unaff_ESI[0x16e] + 0x50) != 0) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x3c;
    (**(code **)*unaff_ESI)();
  }
  piVar1 = unaff_ESI + 0x3d;
  iVar2 = 0x10;
  do {
    *(undefined1 *)(piVar1 + -4) = 0;
    *(undefined1 *)piVar1 = 1;
    *(undefined1 *)(piVar1 + 4) = 5;
    piVar1 = (int *)((int)piVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  unaff_ESI[0x45] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[0x4b] = 0;
  unaff_ESI[0x46] = 0;
  *(undefined1 *)(unaff_ESI + 0x47) = 0;
  unaff_ESI[0x49] = 0;
  *(undefined1 *)(unaff_ESI + 0x4a) = 0;
  *(undefined2 *)((int)unaff_ESI + 0x11e) = 1;
  *(undefined2 *)(unaff_ESI + 0x48) = 1;
  *(undefined4 *)(unaff_ESI[0x16e] + 0x50) = 1;
  return 1;
}


undefined4 __fastcall FUN_0085b150(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int *unaff_ESI;
  byte *pbVar7;
  byte *pbVar8;
  uint local_8;
  
  puVar3 = (undefined4 *)unaff_ESI[5];
  iVar4 = puVar3[1];
  pbVar7 = (byte *)*puVar3;
  unaff_ESI[0x37] = in_EAX;
  unaff_ESI[0x38] = param_1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  bVar1 = *pbVar7;
  iVar4 = iVar4 + -1;
  pbVar7 = pbVar7 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  bVar2 = *pbVar7;
  iVar4 = iVar4 + -1;
  pbVar7 = pbVar7 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  iVar4 = iVar4 + -1;
  pbVar8 = pbVar7 + 1;
  unaff_ESI[0x35] = (uint)*pbVar7;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar8 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  iVar4 = iVar4 + -1;
  pbVar7 = pbVar8 + 1;
  unaff_ESI[7] = (uint)*pbVar8 << 8;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  unaff_ESI[7] = unaff_ESI[7] + (uint)*pbVar7;
  iVar4 = iVar4 + -1;
  pbVar7 = pbVar7 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  iVar4 = iVar4 + -1;
  pbVar8 = pbVar7 + 1;
  unaff_ESI[6] = (uint)*pbVar7 << 8;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar8 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  unaff_ESI[6] = unaff_ESI[6] + (uint)*pbVar8;
  iVar4 = iVar4 + -1;
  pbVar8 = pbVar8 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar8 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  iVar5 = *unaff_ESI;
  unaff_ESI[8] = (uint)*pbVar8;
  *(int *)(iVar5 + 0x18) = unaff_ESI[0x168];
  *(int *)(iVar5 + 0x1c) = unaff_ESI[6];
  *(int *)(iVar5 + 0x20) = unaff_ESI[7];
  *(int *)(iVar5 + 0x24) = unaff_ESI[8];
  *(undefined4 *)(*unaff_ESI + 0x14) = 99;
  iVar4 = iVar4 + -1;
  pbVar8 = pbVar8 + 1;
  (**(code **)(*unaff_ESI + 4))();
  if (*(int *)(unaff_ESI[0x16e] + 0x54) != 0) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x39;
    (**(code **)*unaff_ESI)();
  }
  if (((unaff_ESI[7] == 0) || (unaff_ESI[6] == 0)) || (unaff_ESI[8] < 1)) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x1f;
    (**(code **)*unaff_ESI)();
  }
  if ((uint)bVar1 * 0x100 + (uint)bVar2 + -8 != unaff_ESI[8] * 3) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 9;
    (**(code **)*unaff_ESI)();
  }
  if (unaff_ESI[0x36] == 0) {
    iVar5 = (**(code **)unaff_ESI[1])();
    unaff_ESI[0x36] = iVar5;
  }
  puVar6 = (uint *)unaff_ESI[0x36];
  local_8 = 0;
  if (0 < unaff_ESI[8]) {
    do {
      puVar6[1] = local_8;
      if (iVar4 == 0) {
        iVar4 = (*(code *)puVar3[3])();
        if (iVar4 == 0) {
          return 0;
        }
        pbVar8 = (byte *)*puVar3;
        iVar4 = puVar3[1];
      }
      iVar4 = iVar4 + -1;
      pbVar7 = pbVar8 + 1;
      *puVar6 = (uint)*pbVar8;
      if (iVar4 == 0) {
        iVar4 = (*(code *)puVar3[3])();
        if (iVar4 == 0) {
          return 0;
        }
        pbVar7 = (byte *)*puVar3;
        iVar4 = puVar3[1];
      }
      bVar1 = *pbVar7;
      iVar4 = iVar4 + -1;
      pbVar7 = pbVar7 + 1;
      puVar6[2] = (int)(uint)bVar1 >> 4;
      puVar6[3] = bVar1 & 0xf;
      if (iVar4 == 0) {
        iVar4 = (*(code *)puVar3[3])();
        if (iVar4 == 0) {
          return 0;
        }
        pbVar7 = (byte *)*puVar3;
        iVar4 = puVar3[1];
      }
      puVar6[4] = (uint)*pbVar7;
      iVar5 = *unaff_ESI;
      *(uint *)(iVar5 + 0x18) = *puVar6;
      *(uint *)(iVar5 + 0x1c) = puVar6[2];
      *(uint *)(iVar5 + 0x20) = puVar6[3];
      *(uint *)(iVar5 + 0x24) = puVar6[4];
      *(undefined4 *)(*unaff_ESI + 0x14) = 100;
      iVar4 = iVar4 + -1;
      pbVar8 = pbVar7 + 1;
      (**(code **)(*unaff_ESI + 4))();
      local_8 = local_8 + 1;
      puVar6 = puVar6 + 0x15;
    } while ((int)local_8 < unaff_ESI[8]);
  }
  *(undefined4 *)(unaff_ESI[0x16e] + 0x54) = 1;
  *puVar3 = pbVar8;
  puVar3[1] = iVar4;
  return 1;
}


undefined4 FUN_0085b460(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  int *unaff_ESI;
  uint *puVar12;
  int *piStack_10;
  int iStack_8;
  
  puVar4 = (undefined4 *)unaff_ESI[5];
  puVar9 = (undefined1 *)*puVar4;
  iVar5 = puVar4[1];
  if (*(int *)(unaff_ESI[0x16e] + 0x54) == 0) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x3d;
    (**(code **)*unaff_ESI)();
  }
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar4[3])();
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = puVar4[1];
    puVar9 = (undefined1 *)*puVar4;
  }
  uVar1 = *puVar9;
  iVar5 = iVar5 + -1;
  puVar9 = puVar9 + 1;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar4[3])();
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = puVar4[1];
    puVar9 = (undefined1 *)*puVar4;
  }
  uVar2 = *puVar9;
  iVar5 = iVar5 + -1;
  pbVar10 = puVar9 + 1;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar4[3])();
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = puVar4[1];
    pbVar10 = (byte *)*puVar4;
  }
  uVar7 = (uint)*pbVar10;
  iVar5 = iVar5 + -1;
  pbVar10 = pbVar10 + 1;
  if ((((uint)CONCAT11(uVar1,uVar2) != uVar7 * 2 + 6) || (uVar7 == 0)) || (4 < uVar7)) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 9;
    (**(code **)*unaff_ESI)();
  }
  *(undefined4 *)(*unaff_ESI + 0x14) = 0x66;
  *(uint *)(*unaff_ESI + 0x18) = uVar7;
  (**(code **)(*unaff_ESI + 4))();
  unaff_ESI[0x152] = uVar7;
  iStack_8 = 0;
  if (uVar7 != 0) {
    piStack_10 = unaff_ESI + 0x153;
    do {
      if (iVar5 == 0) {
        iVar5 = (*(code *)puVar4[3])();
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = puVar4[1];
        pbVar10 = (byte *)*puVar4;
      }
      uVar8 = (uint)*pbVar10;
      iVar5 = iVar5 + -1;
      pbVar10 = pbVar10 + 1;
      if (iVar5 == 0) {
        iVar5 = (*(code *)puVar4[3])();
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = puVar4[1];
        pbVar10 = (byte *)*puVar4;
      }
      bVar3 = *pbVar10;
      iVar5 = iVar5 + -1;
      iVar6 = 0;
      pbVar10 = pbVar10 + 1;
      puVar12 = (uint *)unaff_ESI[0x36];
      if (0 < unaff_ESI[8]) {
        do {
          if (uVar8 == *puVar12) goto LAB_0085b604;
          iVar6 = iVar6 + 1;
          puVar12 = puVar12 + 0x15;
        } while (iVar6 < unaff_ESI[8]);
      }
      *(undefined4 *)(*unaff_ESI + 0x14) = 5;
      *(uint *)(*unaff_ESI + 0x18) = uVar8;
      (**(code **)*unaff_ESI)();
LAB_0085b604:
      *piStack_10 = (int)puVar12;
      puVar12[5] = (int)(uint)bVar3 >> 4;
      puVar12[6] = bVar3 & 0xf;
      iVar6 = *unaff_ESI;
      *(uint *)(iVar6 + 0x18) = uVar8;
      *(uint *)(iVar6 + 0x1c) = puVar12[5];
      *(uint *)(iVar6 + 0x20) = puVar12[6];
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x67;
      (**(code **)(*unaff_ESI + 4))();
      piStack_10 = piStack_10 + 1;
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < (int)uVar7);
  }
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar4[3])();
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = puVar4[1];
    pbVar10 = (byte *)*puVar4;
  }
  iVar5 = iVar5 + -1;
  pbVar11 = pbVar10 + 1;
  unaff_ESI[0x164] = (uint)*pbVar10;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar4[3])();
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = puVar4[1];
    pbVar11 = (byte *)*puVar4;
  }
  iVar5 = iVar5 + -1;
  pbVar10 = pbVar11 + 1;
  unaff_ESI[0x165] = (uint)*pbVar11;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar4[3])();
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = puVar4[1];
    pbVar10 = (byte *)*puVar4;
  }
  bVar3 = *pbVar10;
  unaff_ESI[0x167] = bVar3 & 0xf;
  iVar6 = *unaff_ESI;
  unaff_ESI[0x166] = (int)(uint)bVar3 >> 4;
  *(int *)(iVar6 + 0x18) = unaff_ESI[0x164];
  *(int *)(iVar6 + 0x1c) = unaff_ESI[0x165];
  *(int *)(iVar6 + 0x20) = unaff_ESI[0x166];
  *(int *)(iVar6 + 0x24) = unaff_ESI[0x167];
  *(undefined4 *)(*unaff_ESI + 0x14) = 0x68;
  (**(code **)(*unaff_ESI + 4))();
  *(undefined4 *)(unaff_ESI[0x16e] + 0x58) = 0;
  unaff_ESI[0x24] = unaff_ESI[0x24] + 1;
  puVar4[1] = iVar5 + -1;
  *puVar4 = pbVar10 + 1;
  return 1;
}


undefined4 FUN_0085bff0(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  ushort uVar11;
  uint uVar12;
  ushort *puVar13;
  int *unaff_EDI;
  int *piStack_c;
  int iStack_8;
  
  puVar3 = (undefined4 *)unaff_EDI[5];
  iVar6 = puVar3[1];
  puVar9 = (undefined1 *)*puVar3;
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar3[3])();
    if (iVar6 == 0) {
      return 0;
    }
    puVar9 = (undefined1 *)*puVar3;
    iVar6 = puVar3[1];
  }
  uVar1 = *puVar9;
  iVar6 = iVar6 + -1;
  puVar9 = puVar9 + 1;
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar3[3])();
    if (iVar6 == 0) {
      return 0;
    }
    puVar9 = (undefined1 *)*puVar3;
    iVar6 = puVar3[1];
  }
  iVar6 = iVar6 + -1;
  pbVar10 = puVar9 + 1;
  iVar8 = CONCAT11(uVar1,*puVar9) - 2;
  do {
    iVar5 = iVar8;
    if (iVar5 < 1) {
      *puVar3 = pbVar10;
      puVar3[1] = iVar6;
      return 1;
    }
    if (iVar6 == 0) {
      iVar6 = (*(code *)puVar3[3])();
      if (iVar6 == 0) {
        return 0;
      }
      pbVar10 = (byte *)*puVar3;
      iVar6 = puVar3[1];
    }
    bVar2 = *pbVar10;
    *(undefined4 *)(*unaff_EDI + 0x14) = 0x50;
    iVar7 = (int)(uint)bVar2 >> 4;
    uVar12 = bVar2 & 0xf;
    *(uint *)(*unaff_EDI + 0x18) = uVar12;
    *(int *)(*unaff_EDI + 0x1c) = iVar7;
    iVar6 = iVar6 + -1;
    pbVar10 = pbVar10 + 1;
    (**(code **)(*unaff_EDI + 4))();
    if (3 < uVar12) {
      *(undefined4 *)(*unaff_EDI + 0x14) = 0x1e;
      *(uint *)(*unaff_EDI + 0x18) = uVar12;
      (**(code **)*unaff_EDI)();
    }
    if (unaff_EDI[uVar12 + 0x29] == 0) {
      iVar8 = eastl::hashtable_SP::cSpeciesProfile_const_SP::cSpeciesProfile_const_eastl::fixed_hashtable_allocator_34_8_32_4_0_1_eastl::use_self_SP::cSpeciesProfile_const_eastl::equal_to_SP::cSpeciesProfile_const_eastl::hash_SP::cSpeciesProfile_const_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_0_1_::DoAllocateBuckets((int)unaff_EDI);
      unaff_EDI[uVar12 + 0x29] = iVar8;
    }
    iVar8 = unaff_EDI[uVar12 + 0x29];
    piStack_c = &DAT_0141e880;
    do {
      if (iVar7 == 0) {
        if (iVar6 == 0) {
          iVar6 = (*(code *)puVar3[3])();
          if (iVar6 == 0) {
            return 0;
          }
          pbVar10 = (byte *)*puVar3;
          iVar6 = puVar3[1];
        }
        uVar11 = (ushort)*pbVar10;
      }
      else {
        if (iVar6 == 0) {
          iVar6 = (*(code *)puVar3[3])();
          if (iVar6 == 0) {
            return 0;
          }
          pbVar10 = (byte *)*puVar3;
          iVar6 = puVar3[1];
        }
        bVar2 = *pbVar10;
        iVar6 = iVar6 + -1;
        pbVar10 = pbVar10 + 1;
        if (iVar6 == 0) {
          iVar6 = (*(code *)puVar3[3])();
          if (iVar6 == 0) {
            return 0;
          }
          pbVar10 = (byte *)*puVar3;
          iVar6 = puVar3[1];
        }
        uVar11 = CONCAT11(bVar2,*pbVar10);
      }
      iVar4 = *piStack_c;
      piStack_c = piStack_c + 1;
      iVar6 = iVar6 + -1;
      pbVar10 = pbVar10 + 1;
      *(ushort *)(iVar8 + iVar4 * 2) = uVar11;
    } while ((int)piStack_c < 0x141e980);
    if (1 < *(int *)(*unaff_EDI + 0x68)) {
      puVar13 = (ushort *)(iVar8 + 4);
      iStack_8 = 8;
      do {
        iVar8 = *unaff_EDI;
        *(uint *)(iVar8 + 0x18) = (uint)puVar13[-2];
        *(uint *)(iVar8 + 0x1c) = (uint)puVar13[-1];
        *(uint *)(iVar8 + 0x20) = (uint)*puVar13;
        *(uint *)(iVar8 + 0x24) = (uint)puVar13[1];
        *(uint *)(iVar8 + 0x28) = (uint)puVar13[2];
        *(uint *)(iVar8 + 0x2c) = (uint)puVar13[3];
        *(uint *)(iVar8 + 0x30) = (uint)puVar13[4];
        *(uint *)(iVar8 + 0x34) = (uint)puVar13[5];
        *(undefined4 *)(*unaff_EDI + 0x14) = 0x5c;
        (**(code **)(*unaff_EDI + 4))();
        puVar13 = puVar13 + 8;
        iStack_8 = iStack_8 + -1;
      } while (iStack_8 != 0);
    }
    iVar8 = iVar5 + -0x41;
    if (iVar7 != 0) {
      iVar8 = iVar5 + -0x81;
    }
  } while( true );
}


undefined4 __cdecl FUN_0085c230(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)param_1[5];
  puVar5 = (undefined1 *)*puVar3;
  iVar4 = puVar3[1];
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    puVar5 = (undefined1 *)*puVar3;
    iVar4 = puVar3[1];
  }
  uVar1 = *puVar5;
  iVar4 = iVar4 + -1;
  puVar5 = puVar5 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    puVar5 = (undefined1 *)*puVar3;
    iVar4 = puVar3[1];
  }
  iVar4 = iVar4 + -1;
  puVar6 = puVar5 + 1;
  if (CONCAT11(uVar1,*puVar5) != 4) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    puVar6 = (undefined1 *)*puVar3;
    iVar4 = puVar3[1];
  }
  uVar1 = *puVar6;
  iVar4 = iVar4 + -1;
  puVar6 = puVar6 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    puVar6 = (undefined1 *)*puVar3;
    iVar4 = puVar3[1];
  }
  uVar2 = *puVar6;
  *(undefined4 *)(*param_1 + 0x14) = 0x51;
  *(uint *)(*param_1 + 0x18) = (uint)CONCAT11(uVar1,uVar2);
  (**(code **)(*param_1 + 4))(param_1,1);
  param_1[0x45] = (uint)CONCAT11(uVar1,uVar2);
  puVar3[1] = iVar4 + -1;
  *puVar3 = puVar6 + 1;
  return 1;
}


undefined4 __fastcall FUN_0085cbf0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((((*(int *)(param_2 + 0x4c) != 0) || (*(int *)(param_2 + 300) != 0)) ||
       (*(int *)(param_2 + 0x24) != 3)) ||
      (((*(int *)(param_2 + 0x20) != 3 || (*(int *)(param_2 + 0x28) != 2)) ||
       ((*(int *)(param_2 + 0x78) != 3 ||
        ((iVar1 = *(int *)(param_2 + 0xd8), *(int *)(iVar1 + 8) != 2 ||
         (uVar3 = 1, *(int *)(iVar1 + 0x5c) != 1)))))))) ||
     ((*(int *)(iVar1 + 0xb0) != 1 ||
      (((((2 < *(int *)(iVar1 + 0xc) || (*(int *)(iVar1 + 0x60) != 1)) ||
         (*(int *)(iVar1 + 0xb4) != 1)) ||
        ((iVar2 = *(int *)(param_2 + 0x53c), *(int *)(iVar1 + 0x24) != iVar2 ||
         (*(int *)(iVar1 + 0x78) != iVar2)))) || (*(int *)(iVar1 + 0xcc) != iVar2)))))) {
    uVar3 = 0;
  }
  return uVar3;
}


void __cdecl FUN_0085cc70(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *extraout_ECX;
  int *piVar5;
  int *piVar6;
  
  piVar2 = param_1;
  if (param_1[4] != 0xca) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  iVar3 = param_1[0xb];
  uVar1 = param_1[0xc];
  if ((uint)(iVar3 * 8) < uVar1 || iVar3 * 8 - uVar1 == 0) {
    iVar3 = SP::cSPDramaManager::Init(param_1[6],8);
    param_1[0x1c] = iVar3;
    iVar3 = SP::cSPDramaManager::Init(param_1[7],8);
    param_1[0x14f] = 1;
  }
  else if ((uint)(iVar3 * 4) < uVar1 || iVar3 * 4 - uVar1 == 0) {
    iVar3 = SP::cSPDramaManager::Init(param_1[6],4);
    param_1[0x1c] = iVar3;
    iVar3 = SP::cSPDramaManager::Init(param_1[7],4);
    param_1[0x14f] = 2;
  }
  else if (uVar1 < (uint)(iVar3 * 2)) {
    iVar3 = param_1[7];
    param_1[0x1c] = param_1[6];
    param_1[0x14f] = 8;
  }
  else {
    iVar3 = SP::cSPDramaManager::Init(param_1[6],2);
    param_1[0x1c] = iVar3;
    iVar3 = SP::cSPDramaManager::Init(param_1[7],2);
    param_1[0x14f] = 4;
  }
  piVar6 = param_1 + 8;
  piVar5 = (int *)param_1[0x36];
  param_1[0x1d] = iVar3;
  param_1 = (int *)0x0;
  if (0 < *piVar6) {
    piVar5 = piVar5 + 3;
    do {
      iVar3 = piVar2[0x14f];
      iVar4 = iVar3;
      if (iVar3 < 8) {
        do {
          if ((piVar2[0x14d] * iVar3 < piVar5[-1] * iVar4 * 2) ||
             (piVar2[0x14e] * iVar3 < *piVar5 * iVar4 * 2)) break;
          iVar4 = iVar4 * 2;
        } while (iVar4 < 8);
      }
      piVar5[6] = iVar4;
      param_1 = (int *)((int)param_1 + 1);
      piVar5 = piVar5 + 0x15;
    } while ((int)param_1 < piVar2[8]);
  }
  iVar3 = 0;
  if (0 < piVar2[8]) {
    piVar6 = (int *)(piVar2[0x36] + 0x24);
    do {
      iVar4 = SP::cSPDramaManager::Init(piVar6[-7] * *piVar6 * piVar2[6],piVar2[0x14d] * 8);
      piVar6[1] = iVar4;
      iVar4 = SP::cSPDramaManager::Init(piVar6[-6] * piVar2[7] * *piVar6,piVar2[0x14e] * 8);
      piVar6[2] = iVar4;
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 0x15;
      piVar5 = extraout_ECX;
    } while (iVar3 < piVar2[8]);
  }
  switch(piVar2[10]) {
  case 1:
    piVar2[0x1e] = 1;
    break;
  case 2:
  case 3:
    piVar2[0x1e] = 3;
    break;
  case 4:
  case 5:
    piVar2[0x1e] = 4;
    break;
  default:
    piVar2[0x1e] = piVar2[8];
  }
  iVar3 = 1;
  if (piVar2[0x15] == 0) {
    iVar3 = piVar2[0x1e];
  }
  piVar2[0x1f] = iVar3;
  iVar3 = FUN_0085cbf0(piVar5,(int)piVar2);
  if (iVar3 == 0) {
    piVar2[0x20] = 1;
    return;
  }
  piVar2[0x20] = piVar2[0x14e];
  return;
}


void __cdecl FUN_0085d290(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x1c);
  *(undefined4 **)(param_1 + 0x5a4) = puVar1;
  *puVar1 = anonymous_namespace_::cCreatureTriggerSystem::ReadTrigger;
  puVar1[1] = &LAB_0085d260;
  puVar1[2] = 0;
  anonymous_namespace_::cCreatureTriggerSystem::Evaluate();
  return;
}


void __cdecl FUN_0085e5c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x40);
  *(undefined4 **)(param_1 + 0x5bc) = puVar1;
  *puVar1 = anonymous_namespace_::cCreatureTriggerSystem::cTriggersInfo::cTriggersInfo;
  iVar3 = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,*(int *)(param_1 + 0x20) << 8);
  *(undefined4 **)(param_1 + 0xa0) = puVar1;
  if (0 < *(int *)(param_1 + 0x20)) {
    do {
      iVar3 = iVar3 + 1;
      puVar4 = puVar1;
      for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0xffffffff;
        puVar4 = puVar4 + 1;
      }
      puVar1 = puVar1 + 0x40;
    } while (iVar3 < *(int *)(param_1 + 0x20));
  }
  return;
}


void __cdecl FUN_0085e760(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int in_stack_00000014;
  int *in_stack_00000018;
  int in_stack_0000001c;
  
  iVar1 = *(int *)(param_1 + 0x5b0);
  if (*(int *)(iVar1 + 0x18) == 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                      (param_1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x14),
                       *(undefined4 *)(iVar1 + 0x10),0);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
  }
  uVar4 = *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0x18);
  uVar3 = in_stack_0000001c - *in_stack_00000018;
  if (uVar3 < uVar4) {
    uVar4 = uVar3;
  }
  uVar3 = *(int *)(param_1 + 0x74) - *(int *)(iVar1 + 0x14);
  if (uVar3 < uVar4) {
    uVar4 = uVar3;
  }
  (**(code **)(*(int *)(param_1 + 0x5cc) + 4))
            (param_1,*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x18) * 4,
             in_stack_00000014 + *in_stack_00000018 * 4,uVar4);
  *in_stack_00000018 = *in_stack_00000018 + uVar4;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + uVar4;
  if (*(uint *)(iVar1 + 0x10) <= *(uint *)(iVar1 + 0x18)) {
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + *(uint *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return;
}


void __cdecl FUN_00860a60(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_4;
  
  piVar1 = (int *)(param_1 + 8);
  local_4 = 2;
  do {
    iVar6 = piVar1[5] + piVar1[-2];
    iVar10 = piVar1[-2] - piVar1[5];
    iVar5 = piVar1[-1] + piVar1[4];
    iVar2 = piVar1[-1] - piVar1[4];
    iVar7 = piVar1[3] + *piVar1;
    iVar3 = *piVar1 - piVar1[3];
    iVar8 = piVar1[2] + piVar1[1];
    iVar9 = piVar1[2];
    iVar4 = iVar8 + iVar6;
    iVar6 = iVar6 - iVar8;
    piVar1[-2] = iVar7 + iVar5 + iVar4;
    piVar1[2] = iVar4 - (iVar7 + iVar5);
    iVar4 = ((iVar6 - iVar7) + iVar5) * 0xb5 >> 8;
    piVar1[4] = iVar6 - iVar4;
    iVar5 = (piVar1[1] - iVar9) + iVar3;
    *piVar1 = iVar4 + iVar6;
    iVar6 = iVar10 + iVar2;
    iVar4 = (iVar5 - iVar6) * 0x62 >> 8;
    iVar9 = (iVar6 * 0x14e >> 8) + iVar4;
    iVar4 = (iVar5 * 0x8b >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[3] = iVar10 + iVar4;
    piVar1[1] = iVar10 - iVar4;
    piVar1[-1] = iVar6 + iVar9;
    iVar5 = piVar1[0xd] + piVar1[6];
    iVar10 = piVar1[6] - piVar1[0xd];
    piVar1[5] = iVar6 - iVar9;
    iVar6 = piVar1[7] + piVar1[0xc];
    iVar2 = piVar1[7] - piVar1[0xc];
    iVar7 = piVar1[0xb] + piVar1[8];
    iVar3 = piVar1[8] - piVar1[0xb];
    iVar8 = piVar1[10] + piVar1[9];
    iVar9 = piVar1[10];
    iVar4 = iVar8 + iVar5;
    iVar5 = iVar5 - iVar8;
    piVar1[6] = iVar7 + iVar6 + iVar4;
    piVar1[10] = iVar4 - (iVar7 + iVar6);
    iVar6 = ((iVar5 - iVar7) + iVar6) * 0xb5 >> 8;
    piVar1[8] = iVar6 + iVar5;
    piVar1[0xc] = iVar5 - iVar6;
    iVar6 = (piVar1[9] - iVar9) + iVar3;
    iVar5 = iVar10 + iVar2;
    iVar4 = (iVar6 - iVar5) * 0x62 >> 8;
    iVar9 = (iVar5 * 0x14e >> 8) + iVar4;
    iVar4 = (iVar6 * 0x8b >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[0xb] = iVar10 + iVar4;
    piVar1[9] = iVar10 - iVar4;
    piVar1[7] = iVar6 + iVar9;
    iVar5 = piVar1[0x15] + piVar1[0xe];
    iVar10 = piVar1[0xe] - piVar1[0x15];
    piVar1[0xd] = iVar6 - iVar9;
    iVar6 = piVar1[0xf] + piVar1[0x14];
    iVar2 = piVar1[0xf] - piVar1[0x14];
    iVar7 = piVar1[0x13] + piVar1[0x10];
    iVar3 = piVar1[0x10] - piVar1[0x13];
    iVar8 = piVar1[0x12] + piVar1[0x11];
    iVar9 = piVar1[0x12];
    iVar4 = iVar8 + iVar5;
    iVar5 = iVar5 - iVar8;
    piVar1[0xe] = iVar7 + iVar6 + iVar4;
    piVar1[0x12] = iVar4 - (iVar7 + iVar6);
    iVar6 = ((iVar5 - iVar7) + iVar6) * 0xb5 >> 8;
    piVar1[0x10] = iVar6 + iVar5;
    piVar1[0x14] = iVar5 - iVar6;
    iVar6 = (piVar1[0x11] - iVar9) + iVar3;
    iVar5 = iVar10 + iVar2;
    iVar4 = (iVar6 - iVar5) * 0x62 >> 8;
    iVar9 = (iVar5 * 0x14e >> 8) + iVar4;
    iVar4 = (iVar6 * 0x8b >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[0x13] = iVar10 + iVar4;
    piVar1[0x11] = iVar10 - iVar4;
    piVar1[0xf] = iVar6 + iVar9;
    iVar5 = piVar1[0x16] + piVar1[0x1d];
    iVar10 = piVar1[0x16] - piVar1[0x1d];
    piVar1[0x15] = iVar6 - iVar9;
    iVar6 = piVar1[0x1c] + piVar1[0x17];
    iVar2 = piVar1[0x17] - piVar1[0x1c];
    iVar7 = piVar1[0x1b] + piVar1[0x18];
    iVar3 = piVar1[0x18] - piVar1[0x1b];
    iVar8 = piVar1[0x1a] + piVar1[0x19];
    iVar9 = piVar1[0x1a];
    iVar4 = iVar8 + iVar5;
    iVar5 = iVar5 - iVar8;
    piVar1[0x16] = iVar7 + iVar6 + iVar4;
    piVar1[0x1a] = iVar4 - (iVar7 + iVar6);
    iVar6 = ((iVar5 - iVar7) + iVar6) * 0xb5 >> 8;
    piVar1[0x18] = iVar6 + iVar5;
    piVar1[0x1c] = iVar5 - iVar6;
    iVar6 = (piVar1[0x19] - iVar9) + iVar3;
    iVar5 = iVar10 + iVar2;
    iVar4 = (iVar6 - iVar5) * 0x62 >> 8;
    iVar9 = (iVar6 * 0x8b >> 8) + iVar4;
    iVar4 = (iVar5 * 0x14e >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[0x1b] = iVar10 + iVar9;
    piVar1[0x19] = iVar10 - iVar9;
    piVar1[0x17] = iVar6 + iVar4;
    piVar1[0x1d] = iVar6 - iVar4;
    piVar1 = piVar1 + 0x20;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  piVar1 = (int *)(param_1 + 0x40);
  param_1 = 2;
  do {
    iVar6 = piVar1[0x28] + piVar1[-0x10];
    iVar10 = piVar1[-0x10] - piVar1[0x28];
    iVar5 = piVar1[-8] + piVar1[0x20];
    iVar2 = piVar1[-8] - piVar1[0x20];
    iVar7 = piVar1[0x18] + *piVar1;
    iVar3 = *piVar1 - piVar1[0x18];
    iVar8 = piVar1[0x10] + piVar1[8];
    iVar9 = piVar1[0x10];
    iVar4 = iVar8 + iVar6;
    iVar6 = iVar6 - iVar8;
    piVar1[-0x10] = iVar7 + iVar5 + iVar4;
    piVar1[0x10] = iVar4 - (iVar7 + iVar5);
    iVar4 = ((iVar6 - iVar7) + iVar5) * 0xb5 >> 8;
    piVar1[0x20] = iVar6 - iVar4;
    iVar5 = (piVar1[8] - iVar9) + iVar3;
    *piVar1 = iVar4 + iVar6;
    iVar6 = iVar10 + iVar2;
    iVar4 = (iVar5 - iVar6) * 0x62 >> 8;
    iVar9 = (iVar6 * 0x14e >> 8) + iVar4;
    iVar4 = (iVar5 * 0x8b >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[0x18] = iVar10 + iVar4;
    piVar1[8] = iVar10 - iVar4;
    piVar1[-8] = iVar6 + iVar9;
    iVar5 = piVar1[0x29] + piVar1[-0xf];
    iVar10 = piVar1[-0xf] - piVar1[0x29];
    piVar1[0x28] = iVar6 - iVar9;
    iVar6 = piVar1[-7] + piVar1[0x21];
    iVar2 = piVar1[-7] - piVar1[0x21];
    iVar7 = piVar1[0x19] + piVar1[1];
    iVar3 = piVar1[1] - piVar1[0x19];
    iVar8 = piVar1[0x11] + piVar1[9];
    iVar9 = piVar1[0x11];
    iVar4 = iVar8 + iVar5;
    iVar5 = iVar5 - iVar8;
    piVar1[-0xf] = iVar7 + iVar6 + iVar4;
    piVar1[0x11] = iVar4 - (iVar7 + iVar6);
    iVar6 = ((iVar5 - iVar7) + iVar6) * 0xb5 >> 8;
    piVar1[1] = iVar6 + iVar5;
    piVar1[0x21] = iVar5 - iVar6;
    iVar6 = (piVar1[9] - iVar9) + iVar3;
    iVar5 = iVar10 + iVar2;
    iVar4 = (iVar6 - iVar5) * 0x62 >> 8;
    iVar9 = (iVar5 * 0x14e >> 8) + iVar4;
    iVar4 = (iVar6 * 0x8b >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[0x19] = iVar10 + iVar4;
    piVar1[9] = iVar10 - iVar4;
    piVar1[-7] = iVar6 + iVar9;
    iVar5 = piVar1[0x2a] + piVar1[-0xe];
    iVar10 = piVar1[-0xe] - piVar1[0x2a];
    piVar1[0x29] = iVar6 - iVar9;
    iVar6 = piVar1[-6] + piVar1[0x22];
    iVar2 = piVar1[-6] - piVar1[0x22];
    iVar7 = piVar1[0x1a] + piVar1[2];
    iVar3 = piVar1[2] - piVar1[0x1a];
    iVar8 = piVar1[0x12] + piVar1[10];
    iVar9 = piVar1[0x12];
    iVar4 = iVar8 + iVar5;
    iVar5 = iVar5 - iVar8;
    piVar1[-0xe] = iVar7 + iVar6 + iVar4;
    piVar1[0x12] = iVar4 - (iVar7 + iVar6);
    iVar6 = ((iVar5 - iVar7) + iVar6) * 0xb5 >> 8;
    piVar1[2] = iVar6 + iVar5;
    piVar1[0x22] = iVar5 - iVar6;
    iVar6 = (piVar1[10] - iVar9) + iVar3;
    iVar5 = iVar10 + iVar2;
    iVar4 = (iVar6 - iVar5) * 0x62 >> 8;
    iVar9 = (iVar5 * 0x14e >> 8) + iVar4;
    iVar4 = (iVar6 * 0x8b >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[0x1a] = iVar10 + iVar4;
    piVar1[10] = iVar10 - iVar4;
    piVar1[-6] = iVar6 + iVar9;
    iVar5 = piVar1[-0xd] + piVar1[0x2b];
    iVar10 = piVar1[-0xd] - piVar1[0x2b];
    piVar1[0x2a] = iVar6 - iVar9;
    iVar6 = piVar1[0x23] + piVar1[-5];
    iVar2 = piVar1[-5] - piVar1[0x23];
    iVar7 = piVar1[0x1b] + piVar1[3];
    iVar3 = piVar1[3] - piVar1[0x1b];
    iVar8 = piVar1[0x13] + piVar1[0xb];
    iVar9 = piVar1[0x13];
    iVar4 = iVar8 + iVar5;
    iVar5 = iVar5 - iVar8;
    piVar1[-0xd] = iVar7 + iVar6 + iVar4;
    piVar1[0x13] = iVar4 - (iVar7 + iVar6);
    iVar6 = ((iVar5 - iVar7) + iVar6) * 0xb5 >> 8;
    piVar1[3] = iVar6 + iVar5;
    piVar1[0x23] = iVar5 - iVar6;
    iVar6 = (piVar1[0xb] - iVar9) + iVar3;
    iVar5 = iVar10 + iVar2;
    iVar4 = (iVar6 - iVar5) * 0x62 >> 8;
    iVar9 = (iVar6 * 0x8b >> 8) + iVar4;
    iVar4 = (iVar5 * 0x14e >> 8) + iVar4;
    iVar5 = (iVar3 + iVar2) * 0xb5 >> 8;
    iVar6 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    piVar1[0x1b] = iVar10 + iVar9;
    piVar1[0xb] = iVar10 - iVar9;
    piVar1[-5] = iVar6 + iVar4;
    piVar1[0x2b] = iVar6 - iVar4;
    piVar1 = piVar1 + 4;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


void __cdecl FUN_00862d70(undefined4 param_1,size_t param_2)

{
  malloc(param_2);
  return;
}


void __cdecl FUN_00862e80(int *param_1,undefined4 *param_2)

{
  FILE *pFVar1;
  
  pFVar1 = tmpfile();
  param_2[3] = pFVar1;
  if (pFVar1 == (FILE *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3e;
    strncpy((char *)(*param_1 + 0x18),"",0x50);
    (**(code **)*param_1)(param_1);
  }
  *param_2 = &LAB_00862d90;
  param_2[1] = &LAB_00862e00;
  param_2[2] = &LAB_00862e70;
  return;
}


undefined4 SP::cDramaEventInstanceData::Release(void)

{
  return 10000000;
}


void __thiscall FUN_00863b70(void *this,size_t param_1,int param_2,int param_3)

{
  void *in_EAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (param_3 == 0) {
    if (param_2 == 1) {
      memcpy(in_EAX,this,param_1);
    }
    else if (param_2 == 4) {
      if (0 < (int)param_1) {
        puVar1 = (undefined1 *)((int)in_EAX + 2);
        do {
          SP::cDramaEventInstanceData::cDramaEventInstanceData();
          puVar1[1] = 0xff;
          *puVar1 = 0;
          puVar1[-1] = 0;
          puVar1[-2] = 0;
          puVar1 = puVar1 + 4;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
        return;
      }
    }
    else if (0 < (int)param_1) {
      puVar1 = (undefined1 *)((int)this + 2);
      puVar2 = (undefined1 *)((int)in_EAX + 2);
      do {
        puVar2[1] = 0xff;
        *puVar2 = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        puVar2[-2] = *puVar1;
        puVar1 = puVar1 + 3;
        puVar2 = puVar2 + 4;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
      return;
    }
  }
  else {
    iVar3 = 0;
    if (0 < (int)param_1) {
      puVar1 = (undefined1 *)((int)this + 2);
      do {
        puVar1[((int)in_EAX - (int)this) + 1] = puVar1[-2];
        puVar1[(int)in_EAX - (int)this] = puVar1[-1];
        *(undefined1 *)((int)in_EAX + iVar3 * 4 + 1) = *puVar1;
        *(undefined1 *)((int)in_EAX + iVar3 * 4) = puVar1[1];
        iVar3 = iVar3 + 1;
        puVar1 = puVar1 + 4;
      } while (iVar3 < (int)param_1);
      return;
    }
  }
  return;
}


int __cdecl FUN_00864930(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  iVar1 = param_1[0x1e];
  iVar2 = param_1[0x18];
  iVar7 = 1;
  do {
    iVar9 = iVar7;
    iVar7 = iVar9 + 1;
    iVar4 = iVar7;
    if (1 < iVar1) {
      iVar6 = iVar1 + -1;
      do {
        iVar4 = iVar4 * iVar7;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  } while (iVar4 <= iVar2);
  if (iVar9 < 2) {
    *(undefined4 *)(*param_1 + 0x14) = 0x37;
    *(int *)(*param_1 + 0x18) = iVar4;
    (**(code **)*param_1)(param_1);
  }
  iVar4 = 1;
  iVar7 = iVar1;
  piVar8 = param_2;
  if (0 < iVar1) {
    for (; iVar6 = iVar1, iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar8 = iVar9;
      piVar8 = piVar8 + 1;
    }
    do {
      iVar4 = iVar4 * iVar9;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  do {
    iVar7 = 0;
    bVar3 = false;
    if (iVar1 < 1) {
      return iVar4;
    }
    do {
      iVar9 = iVar7;
      if (param_1[10] == 2) {
        iVar9 = (&DAT_0141e870)[iVar7];
      }
      iVar6 = param_2[iVar9] + 1;
      iVar5 = (iVar4 / param_2[iVar9]) * iVar6;
      if (iVar5 - iVar2 != 0 && iVar2 <= iVar5) {
        if (!bVar3) {
          return iVar4;
        }
        break;
      }
      iVar7 = iVar7 + 1;
      param_2[iVar9] = iVar6;
      bVar3 = true;
      iVar4 = iVar5;
    } while (iVar7 < iVar1);
  } while( true );
}


void __cdecl FUN_00864e60(int param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x5cc) + 0x18);
  iVar2 = piVar1[1];
  iVar3 = *(int *)(param_1 + 0x70);
  iVar4 = *piVar1;
  iVar5 = piVar1[2];
  if (0 < param_4) {
    iVar8 = param_2 - (int)param_3;
    do {
      pbVar6 = *(byte **)(iVar8 + (int)param_3);
      pcVar7 = (char *)*param_3;
      for (iVar9 = iVar3; iVar9 != 0; iVar9 = iVar9 + -1) {
        *pcVar7 = *(char *)((uint)*pbVar6 + iVar4) + *(char *)((uint)pbVar6[1] + iVar2) +
                  *(char *)((uint)pbVar6[2] + iVar5);
        pbVar6 = pbVar6 + 3;
        pcVar7 = pcVar7 + 1;
      }
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}


void __thiscall FUN_00865570(void *this,int *param_1)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_4;
  
  iVar2 = *(int *)(*(int *)((int)this + 0x5cc) + 0x18);
  local_14 = *param_1;
  iVar6 = param_1[4];
  local_4 = param_1[5];
  local_1c = param_1[2];
  local_18 = param_1[1];
  local_10 = param_1[3];
  iVar8 = local_14;
  if (local_14 < local_18) {
    do {
      if (local_1c <= local_10) {
        psVar3 = (short *)(*(int *)(iVar2 + iVar8 * 4) + (local_1c * 0x20 + iVar6) * 2);
        iVar5 = iVar6;
        iVar7 = local_1c;
        psVar4 = psVar3;
        do {
          for (; iVar5 <= local_4; iVar5 = iVar5 + 1) {
            sVar1 = *psVar3;
            psVar3 = psVar3 + 1;
            if (sVar1 != 0) {
              *param_1 = iVar8;
              local_14 = iVar8;
              goto LAB_00865625;
            }
          }
          iVar7 = iVar7 + 1;
          psVar3 = psVar4 + 0x20;
          iVar5 = iVar6;
          psVar4 = psVar3;
        } while (iVar7 <= local_10);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 <= local_18);
LAB_00865625:
    iVar8 = local_18;
    if (local_14 < local_18) {
      do {
        if (local_1c <= local_10) {
          psVar3 = (short *)(*(int *)(iVar2 + iVar8 * 4) + (local_1c * 0x20 + iVar6) * 2);
          iVar5 = iVar6;
          iVar7 = local_1c;
          psVar4 = psVar3;
          do {
            for (; iVar5 <= local_4; iVar5 = iVar5 + 1) {
              sVar1 = *psVar3;
              psVar3 = psVar3 + 1;
              if (sVar1 != 0) {
                param_1[1] = iVar8;
                local_18 = iVar8;
                goto LAB_008656a8;
              }
            }
            iVar7 = iVar7 + 1;
            psVar3 = psVar4 + 0x20;
            iVar5 = iVar6;
            psVar4 = psVar3;
          } while (iVar7 <= local_10);
        }
        iVar8 = iVar8 + -1;
      } while (local_14 <= iVar8);
    }
  }
LAB_008656a8:
  if (local_1c < local_10) {
    iVar8 = (local_1c * 0x20 + iVar6) * 2;
    iVar5 = local_14;
    local_c = local_1c;
    do {
      for (; iVar5 <= local_18; iVar5 = iVar5 + 1) {
        psVar3 = (short *)(*(int *)(iVar2 + iVar5 * 4) + iVar8);
        for (iVar7 = iVar6; iVar7 <= local_4; iVar7 = iVar7 + 1) {
          sVar1 = *psVar3;
          psVar3 = psVar3 + 1;
          if (sVar1 != 0) {
            local_1c = local_c;
            param_1[2] = local_c;
            goto LAB_00865717;
          }
        }
      }
      local_c = local_c + 1;
      iVar8 = iVar8 + 0x40;
      iVar5 = local_14;
    } while (local_c <= local_10);
LAB_00865717:
    if (local_1c < local_10) {
      iVar8 = (local_10 * 0x20 + iVar6) * 2;
      iVar5 = local_14;
      local_c = local_10;
      do {
        for (; iVar5 <= local_18; iVar5 = iVar5 + 1) {
          psVar3 = (short *)(*(int *)(iVar2 + iVar5 * 4) + iVar8);
          for (iVar7 = iVar6; iVar7 <= local_4; iVar7 = iVar7 + 1) {
            sVar1 = *psVar3;
            psVar3 = psVar3 + 1;
            if (sVar1 != 0) {
              local_10 = local_c;
              param_1[3] = local_c;
              goto LAB_0086578a;
            }
          }
        }
        local_c = local_c + -1;
        iVar8 = iVar8 + -0x40;
        iVar5 = local_14;
      } while (local_1c <= local_c);
    }
  }
LAB_0086578a:
  iVar8 = iVar6;
  if (iVar6 < local_4) {
    do {
      if (local_14 <= local_18) {
        iVar5 = local_14;
        do {
          psVar3 = (short *)(*(int *)(iVar2 + iVar5 * 4) + (local_1c * 0x20 + iVar8) * 2);
          for (iVar7 = local_1c; iVar7 <= local_10; iVar7 = iVar7 + 1) {
            if (*psVar3 != 0) {
              param_1[4] = iVar8;
              iVar6 = iVar8;
              goto LAB_00865807;
            }
            psVar3 = psVar3 + 0x20;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= local_18);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 <= local_4);
LAB_00865807:
    iVar8 = local_4;
    if (iVar6 < local_4) {
      do {
        if (local_14 <= local_18) {
          iVar5 = local_14;
          do {
            psVar3 = (short *)(*(int *)(iVar2 + iVar5 * 4) + (local_1c * 0x20 + iVar8) * 2);
            for (iVar7 = local_1c; iVar7 <= local_10; iVar7 = iVar7 + 1) {
              if (*psVar3 != 0) {
                param_1[5] = iVar8;
                local_4 = iVar8;
                goto LAB_00865877;
              }
              psVar3 = psVar3 + 0x20;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 <= local_18);
        }
        iVar8 = iVar8 + -1;
      } while (iVar6 <= iVar8);
    }
  }
LAB_00865877:
  iVar8 = (local_4 - iVar6) * 8;
  iVar5 = (local_10 - local_1c) * 0xc;
  iVar7 = (local_18 - local_14) * 0x10;
  param_1[6] = iVar8 * iVar8 + iVar5 * iVar5 + iVar7 * iVar7;
  iVar8 = 0;
  local_c = local_14;
  if (local_14 <= local_18) {
    do {
      if (local_1c <= local_10) {
        local_14 = (local_10 - local_1c) + 1;
        psVar3 = (short *)(*(int *)(iVar2 + local_c * 4) + (local_1c * 0x20 + iVar6) * 2);
        do {
          if (iVar6 <= local_4) {
            iVar5 = (local_4 - iVar6) + 1;
            psVar4 = psVar3;
            do {
              if (*psVar4 != 0) {
                iVar8 = iVar8 + 1;
              }
              psVar4 = psVar4 + 1;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          psVar3 = psVar3 + 0x20;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      local_c = local_c + 1;
    } while (local_c <= local_18);
    param_1[7] = iVar8;
    return;
  }
  param_1[7] = 0;
  return;
}


SP::ReadSTLMapT_eastl::multimap_unsigned_int_EA::AutoRefCount_SP::cDramaEventInstanceData_eastl::less_unsigned_int_eastl::allocator_unsigned_int(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,byte *param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  uint uVar9;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  int local_208;
  int local_200 [128];
  
  piVar7 = local_200;
  for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = 0x7fffffff;
    piVar7 = piVar7 + 1;
  }
  local_210 = 0;
  if (0 < param_5) {
    do {
      bVar1 = *(byte *)(local_210 + param_6);
      uVar9 = (uint)bVar1;
      piVar7 = *(int **)(param_1 + 0x88);
      iVar5 = param_3 - (uint)*(byte *)(piVar7[1] + uVar9);
      iVar4 = iVar5 * 3;
      iVar6 = param_4 - (uint)*(byte *)(piVar7[2] + uVar9);
      iVar3 = (param_2 - (uint)*(byte *)(uVar9 + *piVar7)) * 2;
      iVar4 = iVar6 * iVar6 + iVar4 * iVar4 + iVar3 * iVar3;
      iVar6 = (iVar6 + 4) * 0x10;
      local_21c = (iVar3 + 8) * 0x20;
      piVar7 = local_200;
      local_218 = 3;
      pbVar8 = param_7;
      do {
        local_208 = 7;
        iVar3 = iVar4;
        local_214 = (iVar5 * 9 + 0x12) * 8;
        do {
          if (iVar3 < *piVar7) {
            *piVar7 = iVar3;
            *pbVar8 = bVar1;
          }
          iVar2 = iVar3 + iVar6;
          if (iVar2 < piVar7[1]) {
            piVar7[1] = iVar2;
            pbVar8[1] = bVar1;
          }
          iVar2 = iVar2 + iVar6 + 0x80;
          if (iVar2 < piVar7[2]) {
            piVar7[2] = iVar2;
            pbVar8[2] = bVar1;
          }
          iVar2 = iVar2 + iVar6 + 0x100;
          if (iVar2 < piVar7[3]) {
            piVar7[3] = iVar2;
            pbVar8[3] = bVar1;
          }
          iVar3 = iVar3 + local_214;
          local_214 = local_214 + 0x120;
          piVar7 = piVar7 + 4;
          pbVar8 = pbVar8 + 4;
          local_208 = local_208 + -1;
        } while (-1 < local_208);
        iVar4 = iVar4 + local_21c;
        local_21c = local_21c + 0x200;
        local_218 = local_218 + -1;
      } while (-1 < local_218);
      local_210 = local_210 + 1;
    } while (local_210 < param_5);
  }
  return;
}


void __cdecl FUN_00866160(int param_1,int param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  short *psVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  int local_10;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x5cc) + 0x18);
  iVar6 = *(int *)(param_1 + 0x70);
  if (0 < param_4) {
    iVar7 = param_2 - (int)param_3;
    local_10 = param_4;
    do {
      pbVar9 = *(byte **)(iVar7 + (int)param_3);
      pcVar8 = (char *)*param_3;
      for (iVar3 = iVar6; iVar3 != 0; iVar3 = iVar3 + -1) {
        bVar4 = *pbVar9;
        pbVar1 = pbVar9 + 2;
        psVar2 = (short *)(*(int *)(iVar5 + (uint)(bVar4 >> 3) * 4) +
                          ((uint)(pbVar9[1] >> 2) * 0x20 + (uint)(*pbVar1 >> 3)) * 2);
        pbVar9 = pbVar9 + 3;
        if (*psVar2 == 0) {
          eastl::vector_eastl::pair_unsigned_int_EA::AutoRefCount_SP::cGameData_eastl::allocator_::insert(param_1,(uint)(bVar4 >> 3),(uint)(*pbVar1 >> 3));
        }
        *pcVar8 = (char)*psVar2 + -1;
        pcVar8 = pcVar8 + 1;
      }
      param_3 = param_3 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
}


void __cdecl FUN_008665b0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = param_1[0x173];
  iVar2 = *(int *)(iVar1 + 0x18);
  if (param_1[0x16] != 0) {
    param_1[0x16] = 2;
  }
  if (param_2 == 0) {
    if (param_1[0x16] == 2) {
      *(undefined1 **)(iVar1 + 4) = &LAB_00866220;
    }
    else {
      *(code **)(iVar1 + 4) = FUN_00866160;
    }
    *(code **)(iVar1 + 8) = anonymous_namespace_::ParsePaintUnsigned;
    iVar5 = param_1[0x21];
    if (iVar5 < 1) {
      *(undefined4 *)(*param_1 + 0x14) = 0x37;
      *(undefined4 *)(*param_1 + 0x18) = 1;
      (**(code **)*param_1)(param_1);
    }
    if (0x100 < iVar5) {
      *(undefined4 *)(*param_1 + 0x14) = 0x38;
      *(undefined4 *)(*param_1 + 0x18) = 0x100;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[0x16] == 2) {
      sVar3 = (param_1[0x1c] + 2) * 6;
      if (*(int *)(iVar1 + 0x20) == 0) {
        uVar4 = (**(code **)(param_1[1] + 4))(param_1,1,sVar3);
        *(undefined4 *)(iVar1 + 0x20) = uVar4;
      }
      SP::cSPDramaManager::Init(*(void **)(iVar1 + 0x20),sVar3);
      if (*(int *)(iVar1 + 0x28) == 0) {
        SP::cRainStormEvent::Write();
      }
      *(undefined4 *)(iVar1 + 0x24) = 0;
    }
  }
  else {
    *(undefined1 **)(iVar1 + 4) = &LAB_008654f0;
    *(undefined1 **)(iVar1 + 8) = &LAB_00866580;
    *(undefined4 *)(iVar1 + 0x1c) = 1;
  }
  if (*(int *)(iVar1 + 0x1c) != 0) {
    iVar5 = 0;
    do {
      SP::cSPDramaManager::Init(*(void **)(iVar2 + iVar5 * 4),0x1000);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x20);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  return;
}


SP::cSPDramaManager::Init(int param_1,int param_2,int param_3,int param_4,int param_5,size_t param_6)

{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(param_1 + param_2 * 4);
  puVar2 = (undefined4 *)(param_3 + param_4 * 4);
  for (; 0 < param_5; param_5 = param_5 + -1) {
    _Src = (void *)*puVar1;
    _Dst = (void *)*puVar2;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    memcpy(_Dst,_Src,param_6);
  }
  return;
}


uint __fastcall FUN_00866b80(uint *param_1,uint param_2)

{
  uint in_EAX;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = ~in_EAX;
  for (; (param_2 != 0 && (((uint)param_1 & 3) != 0)); param_1 = (uint *)((int)param_1 + 1)) {
    uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_0141e9c0 + (((byte)*param_1 ^ uVar1) & 0xff) * 4);
    param_2 = param_2 - 1;
  }
  if (0x1f < param_2) {
    uVar3 = param_2 >> 5;
    puVar2 = param_1;
    do {
      uVar1 = uVar1 ^ *puVar2;
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4) ^ puVar2[1];
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4) ^ puVar2[2];
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4) ^ puVar2[3];
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4) ^ puVar2[4];
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4) ^ puVar2[5];
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4) ^ puVar2[6];
      param_1 = puVar2 + 8;
      param_2 = param_2 - 0x20;
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4) ^ puVar2[7];
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4);
      uVar3 = uVar3 - 1;
      puVar2 = param_1;
    } while (uVar3 != 0);
  }
  if (3 < param_2) {
    uVar3 = param_2 >> 2;
    do {
      uVar1 = uVar1 ^ *param_1;
      param_1 = param_1 + 1;
      uVar1 = *(uint *)(&DAT_0141edc0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0141f1c0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0141e9c0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_0141f5c0 + (uVar1 & 0xff) * 4);
      param_2 = param_2 - 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  for (; param_2 != 0; param_2 = param_2 - 1) {
    uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_0141e9c0 + (((byte)*param_1 ^ uVar1) & 0xff) * 4);
    param_1 = (uint *)((int)param_1 + 1);
  }
  return ~uVar1;
}


char * FUN_00867840(void)

{
  char *pcVar1;
  uint uVar2;
  uint in_EAX;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int unaff_EDI;
  char local_12;
  char local_11;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_10 = *(uint *)(unaff_EDI + 0x7c);
  uVar2 = *(uint *)(unaff_EDI + 0x6c);
  pcVar3 = *(char **)(unaff_EDI + 0x78);
  pcVar4 = (char *)(*(int *)(unaff_EDI + 0x38) + uVar2);
  if (*(int *)(unaff_EDI + 0x2c) - 0x106U < uVar2) {
    local_8 = (uVar2 - *(int *)(unaff_EDI + 0x2c)) + 0x106;
  }
  else {
    local_8 = 0;
  }
  local_12 = (pcVar4 + -1)[(int)pcVar3];
  local_11 = pcVar4[(int)pcVar3];
  pcVar1 = pcVar4 + 0x102;
  if (*(char **)(unaff_EDI + 0x8c) <= pcVar3) {
    local_10 = local_10 >> 2;
  }
  local_c = *(uint *)(unaff_EDI + 0x90);
  if (*(uint *)(unaff_EDI + 0x74) < *(uint *)(unaff_EDI + 0x90)) {
    local_c = *(uint *)(unaff_EDI + 0x74);
  }
  do {
    pcVar7 = (char *)(*(int *)(unaff_EDI + 0x38) + in_EAX);
    if ((((pcVar7[(int)pcVar3] == local_11) && ((pcVar7 + -1)[(int)pcVar3] == local_12)) &&
        (*pcVar7 == *pcVar4)) && (pcVar7[1] == pcVar4[1])) {
      pcVar7 = pcVar7 + 2;
      pcVar5 = pcVar4 + 2;
      while (((((pcVar6 = pcVar5 + 1, pcVar5[1] == pcVar7[1] &&
                (pcVar6 = pcVar5 + 2, pcVar5[2] == pcVar7[2])) &&
               ((pcVar6 = pcVar5 + 3, pcVar5[3] == pcVar7[3] &&
                ((pcVar6 = pcVar5 + 4, pcVar5[4] == pcVar7[4] &&
                 (pcVar6 = pcVar5 + 5, pcVar5[5] == pcVar7[5])))))) &&
              (pcVar6 = pcVar5 + 6, pcVar5[6] == pcVar7[6])) &&
             (pcVar6 = pcVar5 + 7, pcVar5[7] == pcVar7[7]))) {
        pcVar6 = pcVar5 + 8;
        pcVar7 = pcVar7 + 8;
        if ((pcVar5[8] != *pcVar7) || (pcVar5 = pcVar6, pcVar1 <= pcVar6)) break;
      }
      pcVar7 = pcVar6 + (0x102 - (int)pcVar1);
      if ((int)pcVar3 < (int)pcVar7) {
        *(uint *)(unaff_EDI + 0x70) = in_EAX;
        if ((int)local_c <= (int)pcVar7) break;
        local_12 = pcVar4[(int)(pcVar6 + (0x101 - (int)pcVar1))];
        local_11 = pcVar7[(int)pcVar4];
        pcVar3 = pcVar7;
      }
    }
    pcVar7 = pcVar3;
    in_EAX = (uint)*(ushort *)
                    (*(int *)(unaff_EDI + 0x40) + (*(uint *)(unaff_EDI + 0x34) & in_EAX) * 2);
    if (in_EAX <= local_8) break;
    local_10 = local_10 - 1;
    pcVar3 = pcVar7;
  } while (local_10 != 0);
  pcVar3 = *(char **)(unaff_EDI + 0x74);
  if (pcVar7 <= *(char **)(unaff_EDI + 0x74)) {
    pcVar3 = pcVar7;
  }
  return pcVar3;
}


undefined4 __cdecl FUN_00868c60(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if ((param_1 != 0) && (puVar2 = *(undefined4 **)(param_1 + 0x1c), puVar2 != (undefined4 *)0x0)) {
    puVar2[7] = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x30) = 1;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    puVar2[8] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar1 = puVar2 + 0x14c;
    puVar2[5] = 0x8000;
    puVar2[0x1b] = puVar1;
    puVar2[0x14] = puVar1;
    puVar2[0x13] = puVar1;
    return 0;
  }
  return 0xfffffffe;
}


SP::cSPDramaManagerDebugWindow::WndProc(int param_1,int param_2,uint param_3,int *param_4,uint *param_5,ushort *param_6)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  ushort *puVar14;
  undefined4 local_7c;
  uint local_78;
  uint local_74;
  int local_6c;
  ushort *local_68;
  uint local_64;
  int local_60;
  ushort *local_5c;
  ushort *local_58;
  uint local_54;
  uint local_50;
  ushort local_40 [32];
  
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0;
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      local_40[*(ushort *)(param_2 + uVar2 * 2)] = local_40[*(ushort *)(param_2 + uVar2 * 2)] + 1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  uVar2 = 0xf;
  do {
    if (local_40[uVar2] != 0) break;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  local_78 = *param_5;
  if (uVar2 < *param_5) {
    local_78 = uVar2;
  }
  if (uVar2 == 0) {
    *(undefined4 *)*param_4 = 0x140;
    *param_4 = *param_4 + 4;
    *(undefined4 *)*param_4 = 0x140;
    *param_4 = *param_4 + 4;
    *param_5 = 1;
    return 0;
  }
  local_74 = 1;
  do {
    if (local_40[local_74] != 0) break;
    if (local_40[local_74 + 1] != 0) {
      local_74 = local_74 + 1;
      break;
    }
    if (local_40[local_74 + 2] != 0) {
      local_74 = local_74 + 2;
      break;
    }
    if (local_40[local_74 + 3] != 0) {
      local_74 = local_74 + 3;
      break;
    }
    if (local_40[local_74 + 4] != 0) {
      local_74 = local_74 + 4;
      break;
    }
    local_74 = local_74 + 5;
  } while (local_74 < 0x10);
  if (local_78 < local_74) {
    local_78 = local_74;
  }
  iVar10 = 1;
  uVar3 = 1;
  do {
    iVar10 = iVar10 * 2 - (uint)local_40[uVar3];
    if (iVar10 < 0) {
      return 0xffffffff;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  if ((0 < iVar10) && ((param_1 == 0 || (uVar2 != 1)))) {
    return 0xffffffff;
  }
  local_40[0x11] = 0;
  uVar3 = 2;
  do {
    uVar4 = uVar3 + 2;
    *(short *)((int)local_40 + uVar3 + 0x22) =
         *(short *)((int)local_40 + uVar3 + 0x20) + *(short *)((int)local_40 + uVar3);
    uVar3 = uVar4;
  } while (uVar4 < 0x1e);
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      if (*(short *)(param_2 + uVar3 * 2) != 0) {
        param_6[local_40[*(ushort *)(param_2 + uVar3 * 2) + 0x10]] = (ushort)uVar3;
        local_40[*(ushort *)(param_2 + uVar3 * 2) + 0x10] =
             local_40[*(ushort *)(param_2 + uVar3 * 2) + 0x10] + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3);
  }
  if (param_1 == 0) {
    local_58 = param_6;
    local_60 = 0x13;
    local_5c = param_6;
  }
  else if (param_1 == 1) {
    local_58 = (ushort *)&DAT_01421bc6;
    local_5c = (ushort *)&DAT_01421c06;
    local_60 = 0x100;
  }
  else {
    local_58 = (ushort *)&DAT_01421e48;
    local_5c = (ushort *)&DAT_01421e88;
    local_60 = -1;
  }
  local_6c = *param_4;
  bVar6 = (byte)local_78;
  local_64 = 1 << (bVar6 & 0x1f);
  local_54 = 0xffffffff;
  uVar13 = 0;
  uVar4 = 0;
  uVar3 = local_64 - 1;
  if ((param_1 != 1) || (local_64 < 0x5b0)) {
    local_68 = param_6;
    local_50 = local_64;
LAB_0086a662:
    do {
      uVar1 = *local_68;
      bVar12 = (byte)uVar4;
      bVar7 = (char)local_74 - bVar12;
      if ((int)(uint)uVar1 < local_60) {
        local_7c = (uint)CONCAT21(uVar1,bVar7) << 8;
      }
      else if (local_60 < (int)(uint)uVar1) {
        local_7c = CONCAT22(local_58[*local_68],CONCAT11(bVar7,(char)local_5c[*local_68]));
      }
      else {
        local_7c = CONCAT31((uint3)bVar7,0x60);
      }
      iVar10 = 1 << ((char)local_74 - bVar12 & 0x1f);
      piVar8 = (int *)(local_6c + ((uVar13 >> (bVar12 & 0x1f)) + local_50) * 4);
      uVar5 = local_50;
      do {
        uVar5 = uVar5 - iVar10;
        piVar8 = piVar8 + -iVar10;
        *piVar8 = local_7c;
      } while (uVar5 != 0);
      for (uVar5 = 1 << ((char)local_74 - 1U & 0x1f); (uVar13 & uVar5) != 0; uVar5 = uVar5 >> 1) {
      }
      if (uVar5 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = (uVar5 - 1 & uVar13) + uVar5;
      }
      local_68 = local_68 + 1;
      local_40[local_74] = local_40[local_74] - 1;
      if (local_40[local_74] == 0) {
        if (local_74 == uVar2) {
          local_7c._0_2_ = CONCAT11((char)local_74 - bVar12,0x40);
          local_7c = (uint)(ushort)local_7c;
          goto joined_r0x0086a831;
        }
        local_74 = (uint)*(ushort *)(param_2 + (uint)*local_68 * 2);
      }
    } while ((local_74 <= local_78) || (uVar5 = uVar3 & uVar13, uVar5 == local_54));
    local_6c = local_6c + local_50 * 4;
    if (uVar4 == 0) {
      uVar4 = local_78;
    }
    iVar9 = local_74 - uVar4;
    uVar11 = uVar4 + iVar9;
    iVar10 = 1 << ((byte)iVar9 & 0x1f);
    if (uVar11 < uVar2) {
      puVar14 = local_40 + uVar11;
      do {
        uVar1 = *puVar14;
        if ((int)(iVar10 - (uint)uVar1) < 1) break;
        uVar11 = uVar11 + 1;
        iVar9 = iVar9 + 1;
        puVar14 = puVar14 + 1;
        iVar10 = (iVar10 - (uint)uVar1) * 2;
      } while (uVar11 < uVar2);
    }
    local_50 = 1 << ((byte)iVar9 & 0x1f);
    local_64 = local_64 + local_50;
    if ((param_1 != 1) || (local_64 < 0x5b0)) {
      *(byte *)(*param_4 + uVar5 * 4) = (byte)iVar9;
      *(byte *)(*param_4 + 1 + uVar5 * 4) = bVar6;
      *(short *)(*param_4 + 2 + uVar5 * 4) = (short)(local_6c - *param_4 >> 2);
      local_54 = uVar5;
      goto LAB_0086a662;
    }
  }
  return 1;
joined_r0x0086a831:
  if (uVar13 == 0) {
LAB_0086a889:
    *param_4 = *param_4 + local_64 * 4;
    *param_5 = local_78;
    return 0;
  }
  if ((uVar4 != 0) && ((uVar3 & uVar13) != local_54)) {
    local_6c = *param_4;
    uVar4 = 0;
    local_7c._0_2_ = CONCAT11(bVar6,(undefined1)local_7c);
    local_7c = (uint)(ushort)local_7c;
    local_74 = local_78;
  }
  *(uint *)(local_6c + (uVar13 >> ((byte)uVar4 & 0x1f)) * 4) = local_7c;
  for (uVar2 = 1 << ((char)local_74 - 1U & 0x1f); (uVar13 & uVar2) != 0; uVar2 = uVar2 >> 1) {
  }
  if (uVar2 == 0) goto LAB_0086a889;
  uVar13 = (uVar2 - 1 & uVar13) + uVar2;
  goto joined_r0x0086a831;
}


void __cdecl thunk_FUN_0086d850(int param_1,void *param_2)

{
  if ((param_1 != 0) && (param_2 != (void *)0x0)) {
    if (*(code **)(param_1 + 0x24c) != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0086d872. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(param_1 + 0x24c))();
      return;
    }
    free(param_2);
  }
  return;
}


void __cdecl FUN_0086aff0(int *param_1)

{
  char cVar1;
  char cVar2;
  char *in_EAX;
  FILE *pFVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_14;
  char local_10 [16];
  
  if (*in_EAX == '#') {
    iVar4 = 0;
    local_14 = local_10 + (4 - (int)in_EAX);
    do {
      cVar1 = in_EAX[iVar4];
      cVar2 = in_EAX[iVar4 + 1];
      in_EAX[(int)(local_10 + (iVar4 - (int)in_EAX))] = cVar2;
      if (cVar1 == ' ') break;
      cVar1 = in_EAX[iVar4 + 2];
      in_EAX[(int)(local_10 + iVar4 + (1 - (int)in_EAX))] = cVar1;
      if (cVar2 == ' ') {
        iVar4 = iVar4 + 1;
        break;
      }
      cVar2 = in_EAX[iVar4 + 3];
      in_EAX[(int)(local_10 + iVar4 + (2 - (int)in_EAX))] = cVar2;
      if (cVar1 == ' ') {
        iVar4 = iVar4 + 2;
        break;
      }
      cVar1 = in_EAX[iVar4 + 4];
      in_EAX[(int)(local_10 + iVar4 + (3 - (int)in_EAX))] = cVar1;
      if (cVar2 == ' ') {
        iVar4 = iVar4 + 3;
        break;
      }
      in_EAX[(int)(local_14 + iVar4)] = in_EAX[iVar4 + 5];
      if (cVar1 == ' ') {
        iVar4 = iVar4 + 4;
        break;
      }
      iVar4 = iVar4 + 5;
    } while (iVar4 < 0xf);
    if (iVar4 - 2U < 0xd) {
      local_10[iVar4 + -1] = '\0';
      pcVar5 = "libpng error no. %s: %s\n";
    }
    else {
      pcVar5 = "libpng error: %s, offset=%d\n";
    }
    pFVar3 = __iob_func();
    fprintf(pFVar3 + 2,pcVar5);
  }
  else {
    pcVar5 = "libpng error: %s\n";
    pFVar3 = __iob_func();
    fprintf(pFVar3 + 2,pcVar5);
  }
  if (param_1 == (int *)0x0) {
    return;
  }
                    // WARNING: Subroutine does not return
  longjmp(param_1,1);
}


SP::cSPDramaManager::OnTick(int param_1,int param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
    if (*(char *)(param_2 + 0x19) == '\x03') {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_2 + 0x4c);
        uVar1 = 0x10;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = param_2 + 0x50;
      }
    }
    else {
      if (param_5 != (int *)0x0) {
        *param_5 = param_2 + 0x50;
        uVar1 = 0x10;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0;
      }
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)*(ushort *)(param_2 + 0x16);
      uVar1 = 0x10;
    }
  }
  return uVar1;
}


void __cdecl FUN_0086bd40(int *param_1,int *param_2)

{
  if (param_1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 0x1b) & 0x40) == 0) {
      SP::cAppModeSpace::TransitionFromPlanetToSolar(param_1);
      SP::cPosseSimulator::Instance((int)param_1,param_2);
      return;
    }
    SP::cSPDramaManager::OnTick((int)param_1,
                 "Ignoring extra png_read_update_info() call; row buffer not reallocated");
    SP::cPosseSimulator::Instance((int)param_1,param_2);
  }
  return;
}


void __cdecl FUN_0086bd90(int *param_1,byte *param_2,byte *param_3)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  uint local_38 [14];
  
  piVar3 = param_1;
  local_38[0] = 0xff;
  local_38[1] = 0xf;
  local_38[2] = 0xff;
  local_38[3] = 0x33;
  local_38[4] = 0xff;
  local_38[5] = 0x55;
  local_38[6] = 0xff;
  local_38[7] = 0x80;
  local_38[8] = 8;
  local_38[9] = 0x88;
  local_38[10] = 0x22;
  local_38[0xb] = 0xaa;
  local_38[0xc] = 0x55;
  local_38[0xd] = 0xff;
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x1b) & 0x40) == 0) {
    SP::cAppModeSpace::TransitionFromPlanetToSolar(param_1);
  }
  if ((*(char *)((int)piVar3 + 0x123) != '\0') && ((*(byte *)(piVar3 + 0x1c) & 2) != 0)) {
    switch((char)piVar3[0x49]) {
    case '\0':
      if ((*(byte *)(piVar3 + 0x39) & 7) != 0) {
        if (param_3 == (byte *)0x0) goto LAB_0086be71;
        uVar4 = 0xff;
LAB_0086be68:
        FUN_00872680((int)piVar3,param_3,uVar4);
LAB_0086be71:
        SP::cAppModeSpace::HandleMessage(piVar3);
        return;
      }
      break;
    case '\x01':
      if (((*(byte *)(piVar3 + 0x39) & 7) != 0) || ((uint)piVar3[0x32] < 5)) {
        if (param_3 == (byte *)0x0) goto LAB_0086be71;
        uVar4 = 0xf;
        goto LAB_0086be68;
      }
      break;
    case '\x02':
      if (((byte)piVar3[0x39] & 7) != 4) {
        if ((param_3 == (byte *)0x0) || ((piVar3[0x39] & 4U) == 0)) goto LAB_0086be71;
        uVar4 = 0xff;
        goto LAB_0086be68;
      }
      break;
    case '\x03':
      if (((*(byte *)(piVar3 + 0x39) & 3) != 0) || ((uint)piVar3[0x32] < 3)) {
        if (param_3 == (byte *)0x0) goto LAB_0086be71;
        uVar4 = 0x33;
        goto LAB_0086be68;
      }
      break;
    case '\x04':
      if (((byte)piVar3[0x39] & 3) != 2) {
        if ((param_3 == (byte *)0x0) || ((piVar3[0x39] & 2U) == 0)) goto LAB_0086be71;
        uVar4 = 0xff;
        goto LAB_0086be68;
      }
      break;
    case '\x05':
      if (((*(byte *)(piVar3 + 0x39) & 1) != 0) || ((uint)piVar3[0x32] < 2)) {
        if (param_3 == (byte *)0x0) goto LAB_0086be71;
        uVar4 = 0x55;
        goto LAB_0086be68;
      }
      break;
    case '\x06':
      if ((*(byte *)(piVar3 + 0x39) & 1) == 0) goto LAB_0086be71;
    }
  }
  if ((*(byte *)(piVar3 + 0x1a) & 4) == 0) {
    SP::cSPDramaManager::OnTick(piVar3,"Invalid attempt to read row data");
  }
  piVar3[0x20] = piVar3[0x3b];
  piVar3[0x21] = piVar3[0x37];
  do {
    if (piVar3[0x1e] == 0) {
      if (piVar3[0x43] == 0) {
        do {
          FUN_008732d0(piVar3,0);
          eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(piVar3);
          uVar4 = FUN_00873280(piVar3,(undefined1 *)&param_1);
          piVar3[0x43] = uVar4;
          SP::cSPDramaManagerDebugWindow::UpdateList((int)piVar3);
          FUN_00872210(piVar3,(uint *)(piVar3 + 0x47),4);
          if (piVar3[0x47] != 0x54414449) {
            SP::cSPDramaManager::OnTick(piVar3,"Not enough image data");
          }
        } while (piVar3[0x43] == 0);
      }
      piVar3[0x1e] = piVar3[0x2c];
      piVar3[0x1d] = piVar3[0x2b];
      if ((uint)piVar3[0x43] < (uint)piVar3[0x2c]) {
        piVar3[0x1e] = piVar3[0x43];
      }
      FUN_00872210(piVar3,(uint *)piVar3[0x2b],piVar3[0x1e]);
      piVar3[0x43] = piVar3[0x43] - piVar3[0x1e];
    }
    iVar5 = SP::cMeteorStrikeEvent::AsInterface(piVar3 + 0x1d,1);
    if (iVar5 == 1) {
      if (((piVar3[0x21] != 0) || (piVar3[0x1e] != 0)) || (piVar3[0x43] != 0)) {
        SP::cSPDramaManager::OnTick(piVar3,"Extra compressed data");
      }
      piVar3[0x1a] = piVar3[0x1a] | 8;
      piVar3[0x1b] = piVar3[0x1b] | 0x20;
      break;
    }
    if (iVar5 != 0) {
      pcVar6 = (char *)piVar3[0x23];
      if (pcVar6 == (char *)0x0) {
        pcVar6 = "Decompression error";
      }
      SP::cSPDramaManager::OnTick(piVar3,pcVar6);
    }
  } while (piVar3[0x21] != 0);
  iVar5 = piVar3[0x38];
  *(undefined1 *)(piVar3 + 0x42) = *(undefined1 *)((int)piVar3 + 0x126);
  *(undefined1 *)((int)piVar3 + 0x109) = *(undefined1 *)((int)piVar3 + 0x127);
  bVar2 = *(byte *)((int)piVar3 + 0x129);
  piVar1 = piVar3 + 0x40;
  *(byte *)((int)piVar3 + 0x10b) = bVar2;
  *piVar1 = iVar5;
  *(undefined1 *)((int)piVar3 + 0x10a) = *(undefined1 *)((int)piVar3 + 0x12a);
  if (bVar2 < 8) {
    uVar4 = (uint)bVar2 * iVar5 + 7 >> 3;
  }
  else {
    uVar4 = (uint)(bVar2 >> 3) * iVar5;
  }
  piVar3[0x41] = uVar4;
  bVar2 = *(byte *)piVar3[0x3b];
  if (bVar2 != 0) {
    SP::cAppModeSpace::TransitionFromPlanetToSolar((int)piVar3,(int)piVar1,(byte *)piVar3[0x3b] + 1,(byte *)(piVar3[0x3a] + 1),
                 (byte *)(uint)bVar2);
  }
  eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(piVar3,(void *)piVar3[0x3a],(void *)piVar3[0x3b],piVar3[0x36] + 1);
  if (((*(byte *)(piVar3 + 0x8c) & 4) != 0) && ((char)piVar3[0x8e] == '@')) {
    SP::cAppModeSpace::OnMouseDown(piVar1,piVar3[0x3b] + 1);
  }
  if ((piVar3[0x1c] != 0) || ((piVar3[0x1b] & 0x400000U) != 0)) {
    SP::cAppModeSpace::PreGameModeTransition(piVar3);
  }
  if ((*(char *)((int)piVar3 + 0x123) == '\0') || ((*(byte *)(piVar3 + 0x1c) & 2) == 0)) {
    if (param_2 != (byte *)0x0) {
      FUN_00872680((int)piVar3,param_2,0xff);
    }
    if (param_3 == (byte *)0x0) goto LAB_0086c1f2;
    uVar4 = 0xff;
    pbVar7 = param_3;
  }
  else {
    if (*(byte *)(piVar3 + 0x49) < 6) {
      FUN_00872970((uint)piVar3);
    }
    if (param_3 != (byte *)0x0) {
      FUN_00872680((int)piVar3,param_3,local_38[*(byte *)(piVar3 + 0x49)]);
    }
    if (param_2 == (byte *)0x0) goto LAB_0086c1f2;
    uVar4 = local_38[*(byte *)(piVar3 + 0x49) + 7];
    pbVar7 = param_2;
  }
  FUN_00872680((int)piVar3,pbVar7,uVar4);
LAB_0086c1f2:
  SP::cAppModeSpace::HandleMessage(piVar3);
  if ((code *)piVar3[0x66] != (code *)0x0) {
    (*(code *)piVar3[0x66])(piVar3,piVar3[0x39],(char)piVar3[0x49]);
  }
  return;
}


void __cdecl FUN_0086c2b0(undefined4 *param_1,void *param_2,void *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_40 [16];
  
  if (param_2 != (void *)0x0) {
    SP::cBabyGameEvent::TriggerEvent((int)param_1,param_2);
  }
  if (param_3 != (void *)0x0) {
    SP::cBabyGameEvent::TriggerEvent((int)param_1,param_3);
  }
  FUN_0086d850((int)param_1,(void *)param_1[0x2b]);
  FUN_0086d850((int)param_1,(void *)param_1[0x94]);
  FUN_0086d850((int)param_1,(void *)param_1[0x3a]);
  FUN_0086d850((int)param_1,(void *)param_1[0x7b]);
  FUN_0086d850((int)param_1,(void *)param_1[0x7c]);
  FUN_0086d850((int)param_1,(void *)param_1[0x59]);
  FUN_0086d850((int)param_1,(void *)param_1[0x5a]);
  FUN_0086d850((int)param_1,(void *)param_1[0x5b]);
  if ((param_1[0x85] & 0x1000) != 0) {
    thunk_FUN_0086d850((int)param_1,(void *)param_1[0x45]);
  }
  param_1[0x85] = param_1[0x85] & 0xffffefff;
  if ((param_1[0x85] & 0x2000) != 0) {
    FUN_0086d850((int)param_1,(void *)param_1[0x62]);
  }
  param_1[0x85] = param_1[0x85] & 0xffffdfff;
  if ((param_1[0x85] & 8) != 0) {
    FUN_0086d850((int)param_1,(void *)param_1[0x7d]);
  }
  param_1[0x85] = param_1[0x85] & 0xfffffff7;
  if (param_1[0x5c] != 0) {
    iVar5 = 1 << (8U - (char)param_1[0x56] & 0x1f);
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        FUN_0086d850((int)param_1,*(void **)(param_1[0x5c] + iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
    FUN_0086d850((int)param_1,(void *)param_1[0x5c]);
  }
  if (param_1[0x5d] != 0) {
    iVar5 = 1 << (8U - (char)param_1[0x56] & 0x1f);
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        FUN_0086d850((int)param_1,*(void **)(param_1[0x5d] + iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
    FUN_0086d850((int)param_1,(void *)param_1[0x5d]);
  }
  if (param_1[0x5e] != 0) {
    iVar5 = 1 << (8U - (char)param_1[0x56] & 0x1f);
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        FUN_0086d850((int)param_1,*(void **)(param_1[0x5e] + iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
    FUN_0086d850((int)param_1,(void *)param_1[0x5e]);
  }
  FUN_0086d850((int)param_1,(void *)param_1[0x84]);
  SP::cSPDramaManagerDebugWindow::WndProc((int)(param_1 + 0x1d));
  FUN_0086d850((int)param_1,(void *)param_1[0x6c]);
  FUN_0086d850((int)param_1,(void *)param_1[0x79]);
  uVar1 = param_1[0x93];
  uVar2 = param_1[0x12];
  puVar6 = param_1;
  puVar8 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  uVar3 = param_1[0x10];
  uVar4 = param_1[0x11];
  memset(param_1,0,0x280);
  param_1[0x10] = uVar3;
  param_1[0x11] = uVar4;
  param_1[0x93] = uVar1;
  puVar6 = local_40;
  puVar8 = param_1;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  param_1[0x12] = uVar2;
  return;
}


void __cdecl FUN_0086ce90(int *param_1)

{
  uint uVar1;
  char *pcVar2;
  
  if ((param_1 != (int *)0x0) && ((uint)param_1[0x39] < (uint)param_1[0x34])) {
    while( true ) {
      uVar1 = SP::cSPDramaManager::TickDramaEvents(param_1 + 0x1d,2);
      if (uVar1 != 0) {
        pcVar2 = (char *)param_1[0x23];
        if (pcVar2 == (char *)0x0) {
          pcVar2 = "zlib error";
        }
        SP::cSPDramaManager::OnTick(param_1,pcVar2);
      }
      if (param_1[0x21] != 0) break;
      SP::WriteSTLMapT_eastl::map_enum_SP::cSPBadgeManager::eBadgeEventType_int_eastl::less_enum_SP::cSPBadgeManager::eBadgeEventType_eastl::allocator_enum_SP::cSPBadgeManager::eBadgeEventType(param_1,(uint *)param_1[0x2b],param_1[0x2c]);
      param_1[0x20] = param_1[0x2b];
      param_1[0x21] = param_1[0x2c];
    }
    if (param_1[0x2c] != param_1[0x21]) {
      SP::WriteSTLMapT_eastl::map_enum_SP::cSPBadgeManager::eBadgeEventType_int_eastl::less_enum_SP::cSPBadgeManager::eBadgeEventType_eastl::allocator_enum_SP::cSPBadgeManager::eBadgeEventType(param_1,(uint *)param_1[0x2b],param_1[0x2c] - param_1[0x21]);
      param_1[0x20] = param_1[0x2b];
      param_1[0x21] = param_1[0x2c];
    }
    param_1[0x55] = 0;
    SP::cAppModeSpace::LoadStateMachine((int)param_1);
  }
  return;
}


void __cdecl FUN_0086d090(int *param_1,int param_2,size_t param_3,int param_4,double *param_5)

{
  void *pvVar1;
  int iVar2;
  double *pdVar3;
  undefined2 local_4;
  
  if (param_1 != (int *)0x0) {
    if (2 < param_2) {
      SP::cSPDramaManager::OnTick((int)param_1,"Unknown filter heuristic method");
      return;
    }
    if (param_2 == 0) {
      param_2 = 1;
    }
    if ((((int)param_3 < 0) || (param_4 == 0)) || (param_2 == 1)) {
      param_3 = 0;
    }
    *(char *)((int)param_1 + 0x1f9) = (char)param_3;
    *(char *)(param_1 + 0x7e) = (char)param_2;
    if (0 < (int)param_3) {
      if (param_1[0x7f] == 0) {
        pvVar1 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,param_3);
        param_1[0x7f] = (int)pvVar1;
        iVar2 = 0;
        if (0 < (int)param_3) {
          do {
            *(undefined1 *)(iVar2 + param_1[0x7f]) = 0xff;
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)param_3);
        }
      }
      if (param_1[0x80] == 0) {
        pvVar1 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,param_3 * 2);
        param_1[0x80] = (int)pvVar1;
        pvVar1 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,param_3 * 2);
        param_1[0x81] = (int)pvVar1;
        iVar2 = 0;
        if (0 < (int)param_3) {
          do {
            *(undefined2 *)(param_1[0x80] + iVar2 * 2) = 0x100;
            *(undefined2 *)(param_1[0x81] + iVar2 * 2) = 0x100;
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)param_3);
        }
      }
      iVar2 = 0;
      if (0 < (int)param_3) {
        do {
          if (0.0 <= *(double *)(param_4 + iVar2 * 8)) {
            local_4 = (undefined2)(int)ROUND(*(double *)(param_4 + iVar2 * 8) * 256.0 + 0.5);
            *(undefined2 *)(param_1[0x81] + iVar2 * 2) = local_4;
            local_4 = (undefined2)(int)ROUND(256.0 / *(double *)(param_4 + iVar2 * 8) + 0.5);
            *(undefined2 *)(param_1[0x80] + iVar2 * 2) = local_4;
          }
          else {
            *(undefined2 *)(param_1[0x80] + iVar2 * 2) = 0x100;
            *(undefined2 *)(param_1[0x81] + iVar2 * 2) = 0x100;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)param_3);
      }
    }
    if (param_1[0x82] == 0) {
      pvVar1 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,10);
      param_1[0x82] = (int)pvVar1;
      pvVar1 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,10);
      param_1[0x83] = (int)pvVar1;
      *(undefined2 *)param_1[0x82] = 8;
      *(undefined2 *)param_1[0x83] = 8;
      *(undefined2 *)(param_1[0x82] + 2) = 8;
      *(undefined2 *)(param_1[0x83] + 2) = 8;
      *(undefined2 *)(param_1[0x82] + 4) = 8;
      *(undefined2 *)(param_1[0x83] + 4) = 8;
      *(undefined2 *)(param_1[0x82] + 6) = 8;
      *(undefined2 *)(param_1[0x83] + 6) = 8;
      *(undefined2 *)(param_1[0x82] + 8) = 8;
      *(undefined2 *)(param_1[0x83] + 8) = 8;
    }
    iVar2 = 0;
    pdVar3 = param_5;
    do {
      if ((param_5 == (double *)0x0) || (*pdVar3 < 0.0)) {
        *(undefined2 *)(iVar2 + param_1[0x82]) = 8;
        *(undefined2 *)(iVar2 + param_1[0x83]) = 8;
      }
      else if (1.0 <= *pdVar3) {
        local_4 = (undefined2)(int)ROUND(8.0 / *pdVar3 + 0.5);
        *(undefined2 *)(iVar2 + param_1[0x83]) = local_4;
        local_4 = (undefined2)(int)ROUND(*pdVar3 * 8.0 + 0.5);
        *(undefined2 *)(iVar2 + param_1[0x82]) = local_4;
      }
      iVar2 = iVar2 + 2;
      pdVar3 = pdVar3 + 1;
    } while (iVar2 < 10);
  }
  return;
}


void __cdecl FUN_0086d850(int param_1,void *param_2)

{
  if ((param_1 != 0) && (param_2 != (void *)0x0)) {
    if (*(code **)(param_1 + 0x24c) != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0086d872. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(param_1 + 0x24c))();
      return;
    }
    free(param_2);
  }
  return;
}


void * __cdecl FUN_0086d880(int *param_1,size_t param_2)

{
  uint uVar1;
  void *pvVar2;
  
  if (param_1 == (int *)0x0) {
    return (void *)0x0;
  }
  uVar1 = param_1[0x1b];
  param_1[0x1b] = uVar1 | 0x100000;
  pvVar2 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,param_2);
  param_1[0x1b] = uVar1;
  return pvVar2;
}


void __cdecl FUN_0086e350(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  bVar3 = *(byte *)((int)param_1 + 9);
  iVar2 = *param_1;
  if ((7 < bVar3) && (bVar1 = *(byte *)(param_1 + 2), (bVar1 & 2) == 0)) {
    if (bVar1 == 0) {
      if (bVar3 == 8) {
        puVar5 = (undefined1 *)(iVar2 + -1 + param_2);
        puVar4 = puVar5 + iVar2 * 2;
        for (iVar6 = iVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar4 = *puVar5;
          puVar4[-1] = *puVar5;
          puVar4[-2] = *puVar5;
          puVar4 = puVar4 + -3;
          puVar5 = puVar5 + -1;
        }
      }
      else {
        puVar5 = (undefined1 *)(param_2 + -1 + iVar2 * 2);
        puVar4 = puVar5 + iVar2 * 4;
        for (iVar6 = iVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar4 = *puVar5;
          puVar4[-1] = puVar5[-1];
          puVar4[-2] = *puVar5;
          puVar4[-3] = puVar5[-1];
          puVar4[-4] = *puVar5;
          puVar4[-5] = puVar5[-1];
          puVar4 = puVar4 + -6;
          puVar5 = puVar5 + -2;
        }
      }
    }
    else if (bVar1 == 4) {
      if (bVar3 == 8) {
        puVar5 = (undefined1 *)(param_2 + -1 + iVar2 * 2);
        puVar4 = puVar5 + iVar2 * 2;
        for (iVar6 = iVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar4 = *puVar5;
          puVar4[-1] = puVar5[-1];
          puVar4[-2] = puVar5[-1];
          puVar4[-3] = puVar5[-1];
          puVar4 = puVar4 + -4;
          puVar5 = puVar5 + -2;
        }
      }
      else {
        puVar5 = (undefined1 *)(param_2 + -1 + iVar2 * 4);
        puVar4 = puVar5 + iVar2 * 4;
        for (iVar6 = iVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar4 = *puVar5;
          puVar4[-1] = puVar5[-1];
          puVar4[-2] = puVar5[-2];
          puVar4[-3] = puVar5[-3];
          puVar4[-4] = puVar5[-2];
          puVar4[-5] = puVar5[-3];
          puVar4[-6] = puVar5[-2];
          puVar4[-7] = puVar5[-3];
          puVar4 = puVar4 + -8;
          puVar5 = puVar5 + -4;
        }
      }
    }
    *(char *)((int)param_1 + 10) = *(char *)((int)param_1 + 10) + '\x02';
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
    bVar3 = *(char *)((int)param_1 + 9) * *(char *)((int)param_1 + 10);
    *(byte *)((int)param_1 + 0xb) = bVar3;
    if (7 < bVar3) {
      param_1[1] = (uint)(bVar3 >> 3) * iVar2;
      return;
    }
    param_1[1] = (uint)bVar3 * iVar2 + 7 >> 3;
  }
  return;
}


void __cdecl FUN_00870860(int *param_1)

{
  double dVar1;
  byte bVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  uint local_38;
  uint local_34;
  undefined1 local_28;
  ushort uStack_24;
  uint local_20;
  
  if (*(byte *)((int)param_1 + 0x127) < 9) {
    pvVar3 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,0x100);
    param_1[0x59] = (int)pvVar3;
    iVar9 = 0;
    do {
      fVar13 = (float10)_CIpow();
      iVar8 = iVar9 + 1;
      local_28 = (undefined1)(int)ROUND(fVar13 * (float10)255.0 + (float10)0.5);
      *(undefined1 *)(iVar9 + param_1[0x59]) = local_28;
      iVar9 = iVar8;
    } while (iVar8 < 0x100);
    if ((param_1[0x1c] & 0x600080U) != 0) {
      pvVar3 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,0x100);
      param_1[0x5b] = (int)pvVar3;
      iVar9 = 0;
      do {
        fVar13 = (float10)_CIpow();
        iVar8 = iVar9 + 1;
        local_28 = (undefined1)(int)ROUND(fVar13 * (float10)255.0 + (float10)0.5);
        *(undefined1 *)(iVar9 + param_1[0x5b]) = local_28;
        iVar9 = iVar8;
      } while (iVar8 < 0x100);
      pvVar3 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,0x100);
      param_1[0x5a] = (int)pvVar3;
      iVar9 = 0;
      do {
        fVar13 = (float10)_CIpow();
        iVar8 = iVar9 + 1;
        local_28 = (undefined1)(int)ROUND(fVar13 * (float10)255.0 + (float10)0.5);
        *(undefined1 *)(iVar9 + param_1[0x5a]) = local_28;
        iVar9 = iVar8;
      } while (iVar8 < 0x100);
      return;
    }
  }
  else {
    if ((*(byte *)((int)param_1 + 0x126) & 2) == 0) {
      local_38 = (uint)*(byte *)((int)param_1 + 0x17f);
    }
    else {
      local_38 = (uint)*(byte *)(param_1 + 0x5f);
      if ((uint)*(byte *)(param_1 + 0x5f) < (uint)*(byte *)((int)param_1 + 0x17d)) {
        local_38 = (uint)*(byte *)((int)param_1 + 0x17d);
      }
      if (local_38 < *(byte *)((int)param_1 + 0x17e)) {
        local_38 = (uint)*(byte *)((int)param_1 + 0x17e);
      }
    }
    iVar9 = 0;
    if (local_38 == 0) {
      local_38 = 0;
    }
    else {
      local_38 = 0x10 - local_38;
    }
    if (((param_1[0x1c] & 0x400U) == 0) || (4 < (int)local_38)) {
      if ((int)local_38 < 9) {
        if ((int)local_38 < 0) {
          local_38 = 0;
        }
      }
      else {
        local_38 = 8;
      }
    }
    else {
      local_38 = 5;
    }
    param_1[0x56] = local_38 & 0xff;
    bVar2 = (byte)local_38;
    bVar6 = 8 - bVar2;
    iVar8 = 1 << (bVar6 & 0x1f);
    pvVar3 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,iVar8 * 4);
    param_1[0x5c] = (int)pvVar3;
    if ((param_1[0x1c] & 0x480U) == 0) {
      local_34 = 0;
      if (0 < iVar8) {
        do {
          pvVar3 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,0x200);
          *(void **)(param_1[0x5c] + local_34 * 4) = pvVar3;
          iVar9 = 0;
          do {
            fVar13 = (float10)_CIpow();
            iVar11 = iVar9 + 2;
            local_20._0_2_ = (undefined2)(int)ROUND(fVar13 * (float10)65535.0 + (float10)0.5);
            *(undefined2 *)(iVar9 + *(int *)(param_1[0x5c] + local_34 * 4)) = (undefined2)local_20;
            iVar9 = iVar11;
          } while (iVar11 < 0x200);
          local_34 = local_34 + 1;
        } while ((int)local_34 < iVar8);
      }
    }
    else {
      if (0 < iVar8) {
        do {
          pvVar3 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,0x200);
          *(void **)(param_1[0x5c] + iVar9 * 4) = pvVar3;
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar8);
      }
      uVar4 = iVar8 << 8;
      uVar10 = 0;
      local_34 = 0;
      dVar1 = (double)(int)uVar4;
      if ((int)uVar4 < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
      do {
        fVar13 = (float10)_CIpow();
        local_20 = (uint)(longlong)ROUND(fVar13 * (float10)dVar1);
        if (uVar10 <= local_20) {
          uStack_24 = (ushort)((local_34 & 0xffff) << 8) | (ushort)local_34;
          do {
            uVar7 = uVar10 >> (bVar6 & 0x1f);
            uVar5 = 0xff >> (bVar2 & 0x1f) & uVar10;
            uVar10 = uVar10 + 1;
            *(ushort *)(*(int *)(param_1[0x5c] + uVar5 * 4) + uVar7 * 2) = uStack_24;
          } while (uVar10 <= local_20);
        }
        local_34 = local_34 + 1;
      } while ((int)local_34 < 0x100);
      if (uVar10 < uVar4) {
        do {
          uVar7 = uVar10 >> (bVar6 & 0x1f);
          uVar5 = 0xff >> (bVar2 & 0x1f) & uVar10;
          uVar10 = uVar10 + 1;
          *(undefined2 *)(*(int *)(param_1[0x5c] + uVar5 * 4) + uVar7 * 2) = 0xffff;
        } while (uVar10 < uVar4);
      }
    }
    if ((param_1[0x1c] & 0x600080U) != 0) {
      pvVar3 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,iVar8 * 4);
      iVar9 = 0;
      param_1[0x5e] = (int)pvVar3;
      if (0 < iVar8) {
        do {
          pvVar3 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,0x200);
          *(void **)(param_1[0x5e] + iVar9 * 4) = pvVar3;
          iVar11 = 0;
          do {
            fVar13 = (float10)_CIpow();
            iVar12 = iVar11 + 2;
            local_20._0_2_ = (undefined2)(int)ROUND(fVar13 * (float10)65535.0 + (float10)0.5);
            *(undefined2 *)(iVar11 + *(int *)(param_1[0x5e] + iVar9 * 4)) = (undefined2)local_20;
            iVar11 = iVar12;
          } while (iVar12 < 0x200);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar8);
      }
      pvVar3 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,iVar8 * 4);
      iVar9 = 0;
      param_1[0x5d] = (int)pvVar3;
      if (0 < iVar8) {
        do {
          pvVar3 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,0x200);
          *(void **)(param_1[0x5d] + iVar9 * 4) = pvVar3;
          iVar11 = 0;
          do {
            fVar13 = (float10)_CIpow();
            iVar12 = iVar11 + 2;
            local_20._0_2_ = (undefined2)(int)ROUND(fVar13 * (float10)65535.0 + (float10)0.5);
            *(undefined2 *)(iVar11 + *(int *)(param_1[0x5d] + iVar9 * 4)) = (undefined2)local_20;
            iVar11 = iVar12;
          } while (iVar12 < 0x200);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar8);
      }
    }
  }
  return;
}


void __cdecl FUN_00871010(int *param_1)

{
  ushort *puVar1;
  float fVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  undefined2 uVar9;
  double dVar10;
  bool bVar11;
  int *piVar12;
  short sVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  ushort uVar19;
  byte bVar20;
  uint uVar21;
  float10 fVar22;
  undefined2 local_3c;
  byte local_3a;
  byte local_38;
  undefined2 uStack_37;
  int local_30;
  undefined1 local_2c;
  short local_24;
  
  piVar12 = param_1;
  uVar21 = param_1[0x1c];
  bVar3 = *(byte *)((int)param_1 + 0x126);
  uVar14 = uVar21 & 0x100;
  if ((uVar14 == 0) || ((bVar3 & 2) != 0)) {
    if (-1 < (char)uVar21) goto LAB_0087106d;
    if (uVar14 == 0) {
      if ((((uVar21 & 0x4000) != 0) &&
          (sVar13 = *(short *)((int)param_1 + 0x13a), sVar13 == (short)param_1[0x4f])) &&
         (sVar13 == *(short *)((int)param_1 + 0x13e))) {
        *(short *)(param_1 + 0x50) = sVar13;
        goto LAB_00871066;
      }
      goto LAB_0087106d;
    }
LAB_00871075:
    if ((uVar21 & 0x1000) != 0) {
      if ((bVar3 & 2) == 0) {
        switch(*(undefined1 *)((int)param_1 + 0x127)) {
        case 1:
          sVar13 = (short)param_1[0x50] * 0xff;
          *(short *)(param_1 + 0x50) = sVar13;
          *(short *)((int)param_1 + 0x13e) = sVar13;
          *(short *)(param_1 + 0x4f) = sVar13;
          *(short *)((int)param_1 + 0x13a) = sVar13;
          if ((uVar21 & 0x2000000) == 0) {
            sVar13 = (short)param_1[0x65] * 0xff;
LAB_008710f2:
            *(short *)(param_1 + 0x65) = sVar13;
            *(short *)((int)param_1 + 0x192) = sVar13;
            *(short *)(param_1 + 100) = sVar13;
            *(short *)((int)param_1 + 0x18e) = sVar13;
          }
          break;
        case 2:
          sVar13 = (short)param_1[0x50] * 0x55;
          *(short *)(param_1 + 0x50) = sVar13;
          *(short *)((int)param_1 + 0x13e) = sVar13;
          *(short *)(param_1 + 0x4f) = sVar13;
          *(short *)((int)param_1 + 0x13a) = sVar13;
          if ((uVar21 & 0x2000000) == 0) {
            sVar13 = (short)param_1[0x65] * 0x55;
            goto LAB_008710f2;
          }
          break;
        case 4:
          sVar13 = (short)param_1[0x50] * 0x11;
          *(short *)(param_1 + 0x50) = sVar13;
          *(short *)((int)param_1 + 0x13e) = sVar13;
          *(short *)(param_1 + 0x4f) = sVar13;
          *(short *)((int)param_1 + 0x13a) = sVar13;
          if ((uVar21 & 0x2000000) == 0) {
            sVar13 = (short)param_1[0x65] * 0x11;
            goto LAB_008710f2;
          }
          break;
        case 8:
        case 0x10:
          uVar9 = (undefined2)param_1[0x50];
          *(undefined2 *)((int)param_1 + 0x13e) = uVar9;
          *(undefined2 *)(param_1 + 0x4f) = uVar9;
          *(undefined2 *)((int)param_1 + 0x13a) = uVar9;
        }
      }
      else if (bVar3 == 3) {
        pbVar15 = (byte *)((uint)*(byte *)(param_1 + 0x4e) * 3 + param_1[0x45]);
        *(ushort *)((int)param_1 + 0x13a) = (ushort)*pbVar15;
        *(ushort *)(param_1 + 0x4f) = (ushort)pbVar15[1];
        *(ushort *)((int)param_1 + 0x13e) = (ushort)pbVar15[2];
        if (((uVar21 & 0x80000) != 0) && ((uVar21 & 0x2000000) == 0)) {
          uVar8 = *(ushort *)((int)param_1 + 0x11a);
          iVar18 = 0;
          if (uVar8 != 0) {
            do {
              pcVar17 = (char *)(param_1[0x62] + iVar18);
              iVar18 = iVar18 + 1;
              *pcVar17 = -1 - *pcVar17;
            } while (iVar18 < (int)(uint)uVar8);
          }
        }
      }
    }
  }
  else {
LAB_00871066:
    param_1[0x1a] = param_1[0x1a] | 0x800;
LAB_0087106d:
    if (uVar14 != 0) goto LAB_00871075;
  }
  *(int *)((int)param_1 + 0x142) = param_1[0x4e];
  *(int *)((int)param_1 + 0x146) = param_1[0x4f];
  *(short *)((int)param_1 + 0x14a) = (short)param_1[0x50];
  if (((bVar3 == 3) && (*(short *)((int)param_1 + 0x11a) != 0)) &&
     (ABS((float)param_1[0x58] * (float)param_1[0x57] - 1.0) < 0.05)) {
    bVar11 = false;
    iVar18 = 0;
    if (*(short *)((int)param_1 + 0x11a) != 0) {
      do {
        if ((*(char *)(param_1[0x62] + iVar18) != '\0') && (*(char *)(param_1[0x62] + iVar18) != -1)
           ) {
          bVar11 = true;
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < (int)(uint)*(ushort *)((int)param_1 + 0x11a));
      if (bVar11) goto LAB_008712bc;
    }
    param_1[0x1c] = param_1[0x1c] & 0xffffdfff;
  }
LAB_008712bc:
  if (((param_1[0x1c] & 0x602000U) == 0) || ((float)param_1[0x57] == 0.0)) {
    if (((char)param_1[0x1c] < '\0') && (bVar3 == 3)) {
      uVar8 = *(ushort *)((int)param_1 + 0x11a);
      bVar20 = *(byte *)(param_1 + 0x4f);
      bVar5 = *(byte *)((int)param_1 + 0x13a);
      iVar18 = 0;
      bVar6 = *(byte *)((int)param_1 + 0x13e);
      if (uVar8 != 0) {
        pbVar15 = (byte *)(param_1[0x45] + 2);
        do {
          cVar4 = *(char *)(param_1[0x62] + iVar18);
          if (cVar4 == '\0') {
            *(ushort *)(pbVar15 + -2) = CONCAT11(bVar20,bVar5);
            *pbVar15 = bVar6;
          }
          else if (cVar4 != -1) {
            bVar7 = *(byte *)(param_1[0x62] + iVar18);
            uVar19 = (0xff - (ushort)bVar7) * (ushort)bVar5 + (ushort)pbVar15[-2] * (ushort)bVar7 +
                     0x80;
            pbVar15[-2] = (byte)((uint)(uVar19 >> 8) + (uint)uVar19 >> 8);
            uVar19 = (0xff - (ushort)*(byte *)(iVar18 + param_1[0x62])) * (ushort)bVar20 +
                     (ushort)pbVar15[-1] * (ushort)*(byte *)(iVar18 + param_1[0x62]) + 0x80;
            pbVar15[-1] = (byte)((uint)(uVar19 >> 8) + (uint)uVar19 >> 8);
            uVar19 = (0xff - (ushort)*(byte *)(iVar18 + param_1[0x62])) * (ushort)bVar6 +
                     (ushort)*pbVar15 * (ushort)*(byte *)(iVar18 + param_1[0x62]) + 0x80;
            *pbVar15 = (byte)((uint)(uVar19 >> 8) + (uint)uVar19 >> 8);
          }
          iVar18 = iVar18 + 1;
          pbVar15 = pbVar15 + 3;
        } while (iVar18 < (int)(uint)uVar8);
      }
      param_1[0x1c] = param_1[0x1c] & 0xffffff7fU | 0x40000;
    }
    goto LAB_00871c5f;
  }
  FUN_00870860(param_1);
  if ((*(byte *)(param_1 + 0x1c) & 0x80) == 0) {
    if (bVar3 == 3) {
      uVar21 = (uint)*(ushort *)(param_1 + 0x46);
      if (uVar21 != 0) {
        pbVar15 = (byte *)(param_1[0x45] + 2);
        do {
          pbVar15[-2] = *(byte *)((uint)pbVar15[-2] + param_1[0x59]);
          pbVar15[-1] = *(byte *)((uint)pbVar15[-1] + param_1[0x59]);
          *pbVar15 = *(byte *)((uint)*pbVar15 + param_1[0x59]);
          pbVar15 = pbVar15 + 3;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
      }
      param_1[0x1c] = param_1[0x1c] & 0xffffdfff;
    }
    goto LAB_00871c5f;
  }
  if (bVar3 != 3) {
    iVar18 = (1 << (*(byte *)((int)param_1 + 0x127) & 0x1f)) + -1;
    dVar10 = (double)iVar18;
    if (iVar18 < 0) {
      dVar10 = dVar10 + 4294967296.0;
    }
    fVar22 = (float10)_CIpow();
    local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
    *(short *)((int)param_1 + 0x14a) = local_24;
    fVar22 = (float10)_CIpow();
    local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
    sVar13 = *(short *)((int)param_1 + 0x13a);
    *(short *)(param_1 + 0x50) = local_24;
    if (((sVar13 == (short)param_1[0x4f]) && (sVar13 == *(short *)((int)param_1 + 0x13e))) &&
       (sVar13 == local_24)) {
      uVar9 = *(undefined2 *)((int)param_1 + 0x14a);
      *(undefined2 *)(param_1 + 0x52) = uVar9;
      *(undefined2 *)((int)param_1 + 0x146) = uVar9;
      *(undefined2 *)(param_1 + 0x51) = uVar9;
      *(short *)((int)param_1 + 0x13e) = local_24;
      *(short *)(param_1 + 0x4f) = local_24;
      *(short *)((int)param_1 + 0x13a) = local_24;
    }
    else {
      fVar22 = (float10)_CIpow();
      local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
      *(short *)(param_1 + 0x51) = local_24;
      fVar22 = (float10)_CIpow();
      local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
      *(short *)((int)param_1 + 0x146) = local_24;
      fVar22 = (float10)_CIpow();
      local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
      *(short *)(param_1 + 0x52) = local_24;
      fVar22 = (float10)_CIpow();
      local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
      *(short *)((int)param_1 + 0x13a) = local_24;
      fVar22 = (float10)_CIpow();
      local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
      *(short *)(param_1 + 0x4f) = local_24;
      fVar22 = (float10)_CIpow();
      local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
      *(short *)((int)param_1 + 0x13e) = local_24;
    }
    goto LAB_00871c5f;
  }
  uVar8 = *(ushort *)(param_1 + 0x46);
  cVar4 = (char)param_1[0x4c];
  if (cVar4 == '\x02') {
    iVar18 = param_1[0x59];
    local_3c = CONCAT11(*(undefined1 *)((uint)*(ushort *)(param_1 + 0x4f) + iVar18),
                        *(undefined1 *)(iVar18 + (uint)*(ushort *)((int)param_1 + 0x13a)));
    local_3a = *(byte *)((uint)*(ushort *)((int)param_1 + 0x13e) + iVar18);
    iVar18 = param_1[0x5b];
    bVar20 = *(byte *)(iVar18 + (uint)*(ushort *)((int)param_1 + 0x13a));
    uStack_37 = CONCAT11(*(undefined1 *)(iVar18 + (uint)*(ushort *)((int)param_1 + 0x13e)),
                         *(undefined1 *)(iVar18 + (uint)*(ushort *)(param_1 + 0x4f)));
  }
  else {
    dVar10 = 1.0;
    if (cVar4 != '\x01') {
      if (cVar4 == '\x02') {
        fVar2 = (float)param_1[0x57];
      }
      else {
        if (cVar4 != '\x03') goto LAB_008713b0;
        fVar2 = (float)param_1[0x4d];
      }
      dVar10 = 1.0 / ((double)(float)param_1[0x58] * (double)fVar2);
    }
LAB_008713b0:
    if (0.05 <= ABS(dVar10 - 1.0)) {
      fVar22 = (float10)_CIpow();
      local_38 = (byte)(int)ROUND(fVar22 * (float10)255.0 + (float10)0.5);
      bVar20 = local_38;
      fVar22 = (float10)_CIpow();
      local_38 = (byte)(int)ROUND(fVar22 * (float10)255.0 + (float10)0.5);
      local_3c = CONCAT11(local_38,bVar20);
      fVar22 = (float10)_CIpow();
      local_38 = (byte)(int)ROUND(fVar22 * (float10)255.0 + (float10)0.5);
      local_3a = local_38;
    }
    else {
      local_3c = CONCAT11((char)param_1[0x4f],*(undefined1 *)((int)param_1 + 0x13a));
      local_3a = *(byte *)((int)param_1 + 0x13e);
    }
    fVar22 = (float10)_CIpow();
    local_38 = (byte)(int)ROUND(fVar22 * (float10)255.0 + (float10)0.5);
    bVar20 = local_38;
    fVar22 = (float10)_CIpow();
    local_38 = (byte)(int)ROUND(fVar22 * (float10)255.0 + (float10)0.5);
    fVar22 = (float10)_CIpow();
    local_2c = (undefined1)(int)ROUND(fVar22 * (float10)255.0 + (float10)0.5);
    _local_38 = CONCAT12(local_2c,CONCAT11(local_38,local_38));
  }
  iVar18 = 0;
  if (uVar8 != 0) {
    pbVar15 = (byte *)(param_1[0x45] + 2);
    do {
      if (iVar18 < (int)(uint)*(ushort *)((int)param_1 + 0x11a)) {
        cVar4 = *(char *)(param_1[0x62] + iVar18);
        if (cVar4 == -1) goto LAB_00871716;
        if (cVar4 == '\0') {
          *(undefined2 *)(pbVar15 + -2) = local_3c;
          *pbVar15 = local_3a;
        }
        else {
          bVar5 = *(byte *)(param_1[0x62] + iVar18);
          uVar19 = (ushort)*(byte *)((uint)pbVar15[-2] + param_1[0x5b]) * (ushort)bVar5 +
                   (0xff - (ushort)bVar5) * (ushort)bVar20 + 0x80;
          pbVar15[-2] = *(byte *)(((int)((uint)(uVar19 >> 8) + (uint)uVar19) >> 8 & 0xffU) +
                                 param_1[0x5a]);
          uVar19 = (ushort)*(byte *)((uint)pbVar15[-1] + param_1[0x5b]) *
                   (ushort)*(byte *)(param_1[0x62] + iVar18) +
                   (0xff - (ushort)*(byte *)(param_1[0x62] + iVar18)) * (uStack_37 & 0xff) + 0x80;
          pbVar15[-1] = *(byte *)(((int)((uint)(uVar19 >> 8) + (uint)uVar19) >> 8 & 0xffU) +
                                 param_1[0x5a]);
          uVar19 = (ushort)*(byte *)((uint)*pbVar15 + param_1[0x5b]) *
                   (ushort)*(byte *)(param_1[0x62] + iVar18) +
                   (0xff - (ushort)*(byte *)(param_1[0x62] + iVar18)) * (uStack_37 >> 8) + 0x80;
          *pbVar15 = *(byte *)(((int)((uint)(uVar19 >> 8) + (uint)uVar19) >> 8 & 0xffU) +
                              param_1[0x5a]);
        }
      }
      else {
LAB_00871716:
        pbVar15[-2] = *(byte *)((uint)pbVar15[-2] + param_1[0x59]);
        pbVar15[-1] = *(byte *)((uint)pbVar15[-1] + param_1[0x59]);
        *pbVar15 = *(byte *)((uint)*pbVar15 + param_1[0x59]);
      }
      iVar18 = iVar18 + 1;
      pbVar15 = pbVar15 + 3;
    } while (iVar18 < (int)(uint)uVar8);
  }
  param_1[0x1c] = param_1[0x1c] & 0xffffdf7fU | 0x40000;
LAB_00871c5f:
  if (((*(byte *)(param_1 + 0x1c) & 8) != 0) && (bVar3 == 3)) {
    pbVar15 = (byte *)((int)param_1 + 0x17e);
    puVar1 = (ushort *)(param_1 + 0x46);
    iVar18 = 8 - (uint)*(byte *)(param_1 + 0x5f);
    param_1 = (int *)(8 - (uint)*(byte *)((int)param_1 + 0x17d));
    local_30 = 8 - (uint)*pbVar15;
    if ((iVar18 < 0) || (8 < iVar18)) {
      iVar18 = 0;
    }
    if (((int)param_1 < 0) || (8 < (int)param_1)) {
      param_1 = (int *)0x0;
    }
    if ((local_30 < 0) || (8 < local_30)) {
      local_30 = 0;
    }
    iVar16 = 0;
    if (*puVar1 != 0) {
      uVar21 = (uint)*puVar1;
      do {
        *(byte *)(iVar16 + piVar12[0x45]) =
             *(byte *)(iVar16 + piVar12[0x45]) >> ((byte)iVar18 & 0x1f);
        pbVar15 = (byte *)(iVar16 + 1 + piVar12[0x45]);
        *pbVar15 = *pbVar15 >> ((byte)param_1 & 0x1f);
        pbVar15 = (byte *)(iVar16 + 2 + piVar12[0x45]);
        *pbVar15 = *pbVar15 >> ((byte)local_30 & 0x1f);
        iVar16 = iVar16 + 3;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
  }
  return;
}


void __cdecl FUN_00872210(int *param_1,uint *param_2,uint param_3)

{
  if (param_1 != (int *)0x0) {
    eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
    SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,param_2,param_3);
  }
  return;
}


bool __cdecl FUN_00872240(int *param_1)

{
  bool bVar1;
  
  bVar1 = true;
  if ((*(byte *)(param_1 + 0x47) & 0x20) == 0) {
    if ((param_1[0x1b] & 0x800U) == 0) goto LAB_00872270;
  }
  else if ((param_1[0x1b] & 0x300U) != 0x300) goto LAB_00872270;
  bVar1 = false;
LAB_00872270:
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  if (!bVar1) {
    return false;
  }
  return ((((uint)param_1 & 0xff) * 0x100 + ((uint)param_1 >> 8 & 0xff)) * 0x100 +
         ((uint)param_1 >> 0x10 & 0xff)) * 0x100 + ((uint)param_1 >> 0x18) != param_1[0x44];
}


SP::cAppModeSpace::TransitionFromEditorToPlanet(int *param_1,int param_2,void *param_3,int param_4,size_t param_5,size_t *param_6)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  size_t _Size;
  void *_Dst_00;
  char *pcVar3;
  char local_34 [52];
  
  if (param_2 != 0) {
    _snprintf(local_34,0x32,"Unknown zTXt compression type %d",param_2);
    SP::cSPDramaManager::OnTick((int)param_1,local_34);
    *(undefined1 *)((int)param_3 + param_5) = 0;
    *param_6 = param_5;
    return param_3;
  }
  param_1[0x1d] = (int)param_3 + param_5;
  _Size = 0;
  param_1[0x1e] = param_4 - param_5;
  param_1[0x20] = param_1[0x2b];
  param_1[0x21] = param_1[0x2c];
  _Dst_00 = (void *)0x0;
  if (param_4 - param_5 == 0) {
LAB_0087253f:
    pcVar3 = "Incomplete compressed datastream in %s chunk";
  }
  else {
    do {
      iVar2 = SP::cMeteorStrikeEvent::AsInterface(param_1 + 0x1d,1);
      if ((iVar2 != 0) && (iVar2 != 1)) {
        pcVar3 = (char *)param_1[0x23];
        if (pcVar3 == (char *)0x0) {
          pcVar3 = "Error decoding compressed text";
        }
        SP::cSPDramaManager::OnTick((int)param_1,pcVar3);
        FUN_00868c60((int)(param_1 + 0x1d));
        param_1[0x1e] = 0;
        if (_Dst_00 == (void *)0x0) {
          _Size = param_5 + 0x20;
          _Dst_00 = FUN_0086d880(param_1,_Size);
          if (_Dst_00 == (void *)0x0) {
            FUN_0086d850((int)param_1,param_3);
            SP::cSPDramaManager::OnTick(param_1,"Not enough memory to decompress chunk");
          }
          memcpy(_Dst_00,param_3,param_5);
        }
        *(undefined1 *)((int)_Dst_00 + (_Size - 1)) = 0;
        _Size = (int)param_3 + param_4 + (-1 - (int)_Dst_00);
        if (0x1e < _Size) {
          _Size = 0x1f;
        }
        memcpy((void *)((int)_Dst_00 + param_5),"Error decoding compressed text",_Size);
        break;
      }
      iVar1 = param_1[0x21];
      if ((iVar1 == 0) || (iVar2 == 1)) {
        if (_Dst_00 == (void *)0x0) {
          _Size = (param_5 - iVar1) + param_1[0x2c];
          _Dst = FUN_0086d880(param_1,_Size + 1);
          if (_Dst == (void *)0x0) {
            FUN_0086d850((int)param_1,param_3);
            SP::cSPDramaManager::OnTick(param_1,"Not enough memory to decompress chunk.");
          }
          memcpy((void *)((int)_Dst + param_5),(void *)param_1[0x2b],_Size - param_5);
          memcpy(_Dst,param_3,param_5);
        }
        else {
          _Dst = FUN_0086d880(param_1,(_Size - iVar1) + 1 + param_1[0x2c]);
          if (_Dst == (void *)0x0) {
            FUN_0086d850((int)param_1,_Dst_00);
            FUN_0086d850((int)param_1,param_3);
            SP::cSPDramaManager::OnTick(param_1,"Not enough memory to decompress chunk..");
          }
          memcpy(_Dst,_Dst_00,_Size);
          FUN_0086d850((int)param_1,_Dst_00);
          memcpy((void *)((int)_Dst + _Size),(void *)param_1[0x2b],param_1[0x2c] - param_1[0x21]);
          _Size = _Size + (param_1[0x2c] - param_1[0x21]);
        }
        *(undefined1 *)((int)_Dst + _Size) = 0;
        _Dst_00 = _Dst;
        if (iVar2 == 1) goto LAB_008725ae;
        param_1[0x21] = param_1[0x2c];
        param_1[0x20] = param_1[0x2b];
      }
    } while (param_1[0x1e] != 0);
    if (iVar2 == 1) goto LAB_008725ae;
    if (iVar2 == -5) {
      pcVar3 = "Buffer error in compressed datastream in %s chunk";
    }
    else {
      if (iVar2 != -3) goto LAB_0087253f;
      pcVar3 = "Data error in compressed datastream in %s chunk";
    }
  }
  _snprintf(local_34,0x34,pcVar3,param_1 + 0x47);
  SP::cSPDramaManager::OnTick((int)param_1,local_34);
  if (_Dst_00 == (void *)0x0) {
    _Dst_00 = FUN_0086d880(param_1,param_5 + 1);
    if (_Dst_00 == (void *)0x0) {
      FUN_0086d850((int)param_1,param_3);
      SP::cSPDramaManager::OnTick(param_1,"Not enough memory for text.");
    }
    memcpy(_Dst_00,param_3,param_5);
  }
  *(undefined1 *)((int)_Dst_00 + param_5) = 0;
  _Size = param_5;
LAB_008725ae:
  FUN_00868c60((int)(param_1 + 0x1d));
  param_1[0x1e] = 0;
  FUN_0086d850((int)param_1,param_3);
  *param_6 = _Size;
  return _Dst_00;
}


void __cdecl FUN_00872680(int param_1,byte *param_2,uint param_3)

{
  size_t _Size;
  uint _Size_00;
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *_Src;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (param_3 == 0xff) {
    bVar2 = *(byte *)(param_1 + 0x10b);
    if (bVar2 < 8) {
      _Size = (uint)bVar2 * *(int *)(param_1 + 200) + 7 >> 3;
    }
    else {
      _Size = (uint)(bVar2 >> 3) * *(int *)(param_1 + 200);
    }
    memcpy(param_2,(void *)(*(int *)(param_1 + 0xec) + 1),_Size);
    return;
  }
  bVar2 = *(byte *)(param_1 + 0x10b);
  _Src = (byte *)(*(int *)(param_1 + 0xec) + 1);
  if (bVar2 == 1) {
    iVar3 = *(int *)(param_1 + 200);
    local_10 = 0x80;
    if ((*(uint *)(param_1 + 0x70) & 0x10000) == 0) {
      iVar1 = 7;
      local_4 = 0;
      local_8 = -1;
      iVar4 = iVar1;
    }
    else {
      iVar1 = 0;
      local_4 = 7;
      local_8 = 1;
      iVar4 = iVar1;
    }
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if ((local_10 & param_3) != 0) {
        bVar2 = (byte)iVar1;
        *param_2 = (byte)(0x7f7f >> (7 - bVar2 & 0x1f)) & *param_2 |
                   (*_Src >> (bVar2 & 0x1f) & 1) << (bVar2 & 0x1f);
      }
      if (iVar1 == local_4) {
        _Src = _Src + 1;
        param_2 = param_2 + 1;
        iVar1 = iVar4;
      }
      else {
        iVar1 = iVar1 + local_8;
      }
      if (local_10 == 1) {
        local_10 = 0x80;
      }
      else {
        local_10 = (int)local_10 >> 1;
      }
    }
  }
  else if (bVar2 == 2) {
    local_c = *(int *)(param_1 + 200);
    local_10 = 0x80;
    if ((*(uint *)(param_1 + 0x70) & 0x10000) == 0) {
      iVar3 = 6;
      local_4 = 0;
      local_8 = -2;
    }
    else {
      iVar3 = 0;
      local_4 = 6;
      local_8 = 2;
    }
    iVar1 = iVar3;
    if (local_c != 0) {
      do {
        if ((local_10 & param_3) != 0) {
          bVar2 = (byte)iVar1;
          *param_2 = (byte)(0x3f3f >> (6 - bVar2 & 0x1f)) & *param_2 |
                     (*_Src >> (bVar2 & 0x1f) & 3) << (bVar2 & 0x1f);
        }
        if (iVar1 == local_4) {
          _Src = _Src + 1;
          param_2 = param_2 + 1;
          iVar1 = iVar3;
        }
        else {
          iVar1 = iVar1 + local_8;
        }
        if (local_10 == 1) {
          local_10 = 0x80;
        }
        else {
          local_10 = (int)local_10 >> 1;
        }
        local_c = local_c + -1;
      } while (local_c != 0);
      return;
    }
  }
  else if (bVar2 == 4) {
    local_4 = *(int *)(param_1 + 200);
    local_10 = 0x80;
    if ((*(uint *)(param_1 + 0x70) & 0x10000) == 0) {
      iVar3 = 4;
      local_c = 0;
      local_8 = -4;
    }
    else {
      iVar3 = 0;
      local_c = 4;
      local_8 = 4;
    }
    iVar1 = iVar3;
    if (local_4 != 0) {
      do {
        if ((local_10 & param_3) != 0) {
          bVar2 = (byte)iVar1;
          *param_2 = (byte)(0xf0f >> (4 - bVar2 & 0x1f)) & *param_2 |
                     (*_Src >> (bVar2 & 0x1f) & 0xf) << (bVar2 & 0x1f);
        }
        if (iVar1 == local_c) {
          _Src = _Src + 1;
          param_2 = param_2 + 1;
          iVar1 = iVar3;
        }
        else {
          iVar1 = iVar1 + local_8;
        }
        if (local_10 == 1) {
          local_10 = 0x80;
        }
        else {
          local_10 = (int)local_10 >> 1;
        }
        local_4 = local_4 + -1;
      } while (local_4 != 0);
      return;
    }
  }
  else {
    local_10 = *(int *)(param_1 + 200);
    _Size_00 = (uint)(bVar2 >> 3);
    bVar2 = 0x80;
    if (local_10 != 0) {
      do {
        if (((byte)param_3 & bVar2) != 0) {
          memcpy(param_2,_Src,_Size_00);
        }
        _Src = _Src + _Size_00;
        param_2 = param_2 + _Size_00;
        if (bVar2 == 1) {
          bVar2 = 0x80;
        }
        else {
          bVar2 = bVar2 >> 1;
        }
        local_10 = local_10 + -1;
      } while (local_10 != 0);
      return;
    }
  }
  return;
}


void __cdecl FUN_00872970(uint param_1)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  void *_Src;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  void *_Dst;
  byte *pbVar13;
  int local_40;
  byte *local_34;
  byte *local_30;
  uint local_2c;
  uint local_28;
  uint local_24 [2];
  uint local_1c [7];
  
  uVar4 = param_1;
  iVar5 = *(int *)(param_1 + 0xec) + 1;
  uVar10 = *(uint *)(param_1 + 0x70);
  puVar1 = (uint *)(param_1 + 0x100);
  local_1c[0] = 8;
  local_1c[1] = 8;
  local_1c[2] = 4;
  local_1c[3] = 4;
  local_1c[4] = 2;
  local_1c[5] = 2;
  local_1c[6] = 1;
  if ((iVar5 != 0) && (puVar1 != (uint *)0x0)) {
    uVar3 = local_1c[*(byte *)(param_1 + 0x124)];
    uVar8 = *puVar1;
    bVar2 = *(byte *)(param_1 + 0x10b);
    uVar7 = uVar8 * uVar3;
    if (bVar2 == 1) {
      local_34 = (byte *)((uVar8 - 1 >> 3) + iVar5);
      pbVar13 = (byte *)((uVar7 - 1 >> 3) + iVar5);
      if ((uVar10 & 0x10000) == 0) {
        pbVar6 = (byte *)(7 - (uVar8 - 1 & 7));
        pbVar11 = (byte *)(7 - (uVar7 - 1 & 7));
        local_30 = (byte *)0x0;
        local_2c = 7;
        local_40 = 1;
      }
      else {
        pbVar6 = (byte *)(uVar8 - 1 & 7);
        pbVar11 = (byte *)(uVar7 - 1 & 7);
        local_30 = (byte *)0x7;
        local_2c = 0;
        local_40 = -1;
      }
      local_28 = 0;
      if (uVar8 != 0) {
        do {
          bVar2 = *local_34;
          local_24[0] = uVar3;
          if (0 < (int)uVar3) {
            do {
              *pbVar13 = (byte)(0x7f7f >> (7 - (byte)pbVar11 & 0x1f)) & *pbVar13 |
                         (bVar2 >> ((byte)pbVar6 & 0x1f) & 1) << ((byte)pbVar11 & 0x1f);
              if (pbVar11 == (byte *)local_2c) {
                pbVar13 = pbVar13 + -1;
                pbVar11 = local_30;
              }
              else {
                pbVar11 = (byte *)((int)pbVar11 + local_40);
              }
              local_24[0] = local_24[0] - 1;
            } while (local_24[0] != 0);
          }
          if (pbVar6 == (byte *)local_2c) {
            local_34 = local_34 + -1;
            pbVar6 = local_30;
          }
          else {
            pbVar6 = (byte *)((int)pbVar6 + local_40);
          }
          local_28 = local_28 + 1;
        } while (local_28 < *puVar1);
      }
    }
    else if (bVar2 == 2) {
      local_30 = (byte *)((uVar8 - 1 >> 2) + iVar5);
      pbVar13 = (byte *)((uVar7 - 1 >> 2) + iVar5);
      if ((uVar10 & 0x10000) == 0) {
        uVar10 = (3 - (uVar8 - 1 & 3)) * 2;
        uVar12 = (3 - (uVar7 - 1 & 3)) * 2;
        local_2c = 0;
        uVar9 = 6;
        local_34 = (byte *)0x2;
      }
      else {
        uVar10 = uVar8 * 2 - 1 & 6;
        uVar12 = uVar7 * 2 - 1 & 6;
        local_2c = 6;
        uVar9 = 0;
        local_34 = (byte *)0xfffffffe;
      }
      local_28 = 0;
      if (uVar8 != 0) {
        do {
          bVar2 = *local_30;
          local_24[0] = uVar3;
          if (0 < (int)uVar3) {
            do {
              *pbVar13 = (byte)(0x3f3f >> (6 - (byte)uVar12 & 0x1f)) & *pbVar13 |
                         (bVar2 >> ((byte)uVar10 & 0x1f) & 3) << ((byte)uVar12 & 0x1f);
              if (uVar12 == uVar9) {
                pbVar13 = pbVar13 + -1;
                uVar12 = local_2c;
              }
              else {
                uVar12 = uVar12 + (int)local_34;
              }
              local_24[0] = local_24[0] - 1;
            } while (local_24[0] != 0);
          }
          if (uVar10 == uVar9) {
            local_30 = local_30 + -1;
            uVar10 = local_2c;
          }
          else {
            uVar10 = uVar10 + (int)local_34;
          }
          local_28 = local_28 + 1;
        } while (local_28 < *puVar1);
      }
    }
    else if (bVar2 == 4) {
      local_30 = (byte *)((uVar8 - 1 >> 1) + iVar5);
      pbVar13 = (byte *)((uVar7 - 1 >> 1) + iVar5);
      if ((uVar10 & 0x10000) == 0) {
        pbVar6 = (byte *)((uVar8 - 1 & 1) * -4 + 4);
        pbVar11 = (byte *)((uVar7 - 1 & 1) * -4 + 4);
        uVar10 = 4;
        local_34 = (byte *)0x0;
        local_2c = 4;
      }
      else {
        pbVar6 = (byte *)(uVar8 * -4 - 1 & 4);
        pbVar11 = (byte *)(uVar7 * -4 - 1 & 4);
        local_34 = (byte *)0x4;
        uVar10 = 0;
        local_2c = -4;
      }
      local_24[0] = 0;
      if (uVar8 != 0) {
        do {
          bVar2 = *local_30;
          local_28 = uVar3;
          if (0 < (int)uVar3) {
            do {
              *pbVar13 = (byte)(0xf0f >> (4 - (byte)pbVar11 & 0x1f)) & *pbVar13 |
                         (bVar2 >> ((byte)pbVar6 & 0x1f) & 0xf) << ((byte)pbVar11 & 0x1f);
              if (pbVar11 == (byte *)uVar10) {
                pbVar13 = pbVar13 + -1;
                pbVar11 = local_34;
              }
              else {
                pbVar11 = (byte *)((int)pbVar11 + local_2c);
              }
              local_28 = local_28 - 1;
            } while (local_28 != 0);
          }
          if (pbVar6 == (byte *)uVar10) {
            local_30 = local_30 + -1;
            pbVar6 = local_34;
          }
          else {
            pbVar6 = (byte *)((int)pbVar6 + local_2c);
          }
          local_24[0] = local_24[0] + 1;
        } while (local_24[0] < *puVar1);
      }
    }
    else {
      uVar10 = (uint)(bVar2 >> 3);
      _Src = (void *)((uVar8 - 1) * uVar10 + iVar5);
      _Dst = (void *)((uVar7 - 1) * uVar10 + iVar5);
      param_1 = 0;
      if (uVar8 != 0) {
        do {
          memcpy(local_24,_Src,uVar10);
          uVar8 = uVar3;
          if (0 < (int)uVar3) {
            do {
              memcpy(_Dst,local_24,uVar10);
              _Dst = (void *)((int)_Dst - uVar10);
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          param_1 = param_1 + 1;
          _Src = (void *)((int)_Src - uVar10);
        } while (param_1 < *puVar1);
      }
    }
    bVar2 = *(byte *)(uVar4 + 0x10b);
    *puVar1 = uVar7;
    if (7 < bVar2) {
      *(uint *)(uVar4 + 0x104) = (bVar2 >> 3) * uVar7;
      return;
    }
    *(uint *)(uVar4 + 0x104) = bVar2 * uVar7 + 7 >> 3;
  }
  return;
}


uint __cdecl FUN_00873280(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]);
  if (0x7fffffff < uVar1) {
    SP::cSPDramaManager::OnTick(param_1,"PNG unsigned integer out of range.");
  }
  return uVar1;
}


undefined4 __cdecl FUN_008732d0(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  undefined3 extraout_var;
  
  uVar1 = param_1[0x2c];
  for (; uVar1 < param_2; param_2 = param_2 - uVar1) {
    uVar2 = param_1[0x2c];
    puVar3 = (uint *)param_1[0x2b];
    eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
    SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,puVar3,uVar2);
  }
  if (param_2 != 0) {
    puVar3 = (uint *)param_1[0x2b];
    eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
    SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,puVar3,param_2);
  }
  bVar4 = FUN_00872240(param_1);
  if (CONCAT31(extraout_var,bVar4) != 0) {
    if ((((*(byte *)(param_1 + 0x47) & 0x20) == 0) || ((param_1[0x1b] & 0x200U) != 0)) &&
       (((*(byte *)(param_1 + 0x47) & 0x20) != 0 || ((param_1[0x1b] & 0x400U) == 0)))) {
      SP::cSPDramaManager::OnTick(param_1,"CRC error");
      return 1;
    }
    SP::cSPDramaManager::OnTick((int)param_1,"CRC error");
    return 1;
  }
  return 0;
}


void __cdecl FUN_008733a0(int *param_1,uint *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  byte local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  byte local_4;
  
  if ((*(byte *)(param_1 + 0x1a) & 1) != 0) {
    SP::cSPDramaManager::OnTick(param_1,"Out of place IHDR");
  }
  if (param_3 != 0xd) {
    SP::cSPDramaManager::OnTick(param_1,"Invalid IHDR chunk");
  }
  param_1[0x1a] = param_1[0x1a] | 1;
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,(uint *)&local_10,0xd);
  FUN_008732d0(param_1,0);
  uVar4 = CONCAT31(CONCAT21(CONCAT11(local_10,local_f),local_e),local_d);
  if (0x7fffffff < uVar4) {
    SP::cSPDramaManager::OnTick(param_1,"PNG unsigned integer out of range.");
  }
  uVar3 = CONCAT31(CONCAT21(CONCAT11(local_c,local_b),local_a),local_9);
  if (0x7fffffff < uVar3) {
    SP::cSPDramaManager::OnTick(param_1,"PNG unsigned integer out of range.");
  }
  *(byte *)((int)param_1 + 0x123) = local_4;
  *(byte *)(param_1 + 0x8e) = local_5;
  param_1[0x32] = uVar4;
  param_1[0x33] = uVar3;
  *(byte *)((int)param_1 + 0x127) = local_8;
  *(byte *)((int)param_1 + 0x126) = local_7;
  *(byte *)(param_1 + 0x98) = local_6;
  switch((uint)local_7) {
  case 0:
  case 3:
    *(undefined1 *)((int)param_1 + 0x12a) = 1;
    break;
  case 2:
    *(undefined1 *)((int)param_1 + 0x12a) = 3;
    break;
  case 4:
    *(undefined1 *)((int)param_1 + 0x12a) = 2;
    break;
  case 6:
    *(undefined1 *)((int)param_1 + 0x12a) = 4;
  }
  bVar1 = *(char *)((int)param_1 + 0x12a) * local_8;
  *(byte *)((int)param_1 + 0x129) = bVar1;
  if (bVar1 < 8) {
    uVar2 = bVar1 * uVar4 + 7 >> 3;
  }
  else {
    uVar2 = (bVar1 >> 3) * uVar4;
  }
  param_1[0x36] = uVar2;
  SP::cAppModeSpace::HandleSimulationUpdate(param_1,param_2,uVar4,uVar3,(uint)local_8,(uint)local_7,(uint)local_4,(uint)local_6,
               (uint)local_5);
  return;
}


void __cdecl FUN_00874340(int *param_1,int param_2,uint param_3)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  uint *puVar6;
  byte *pbVar7;
  ushort uVar8;
  uint *local_10;
  char local_c;
  void *local_8;
  uint local_4;
  
  if ((param_1[0x1a] & 1U) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before sPLT");
  }
  else if ((param_1[0x1a] & 4U) != 0) {
    SP::cSPDramaManager::OnTick((int)param_1,"Invalid sPLT after IDAT");
    FUN_008732d0(param_1,param_3);
    return;
  }
  puVar2 = eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,param_3 + 1);
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,puVar2,param_3);
  iVar3 = FUN_008732d0(param_1,0);
  if (iVar3 != 0) {
    FUN_0086d850((int)param_1,puVar2);
    return;
  }
  *(undefined1 *)(param_3 + (int)puVar2) = 0;
  cVar1 = (char)*puVar2;
  puVar6 = puVar2;
  while (cVar1 != '\0') {
    puVar6 = (uint *)((int)puVar6 + 1);
    cVar1 = *(char *)puVar6;
  }
  if ((char *)((param_3 - 2) + (int)puVar2) < (char *)((int)puVar6 + 1)) {
    FUN_0086d850((int)param_1,puVar2);
    SP::cSPDramaManager::OnTick((int)param_1,"malformed sPLT chunk");
    return;
  }
  local_c = *(char *)((int)puVar6 + 1);
  pbVar7 = (byte *)((int)puVar6 + 2);
  iVar4 = (int)puVar2 + (param_3 - (int)pbVar7);
  iVar3 = (uint)(local_c != '\b') * 4 + 6;
  local_4 = iVar4 / iVar3;
  if (iVar4 % iVar3 != 0) {
    FUN_0086d850((int)param_1,puVar2);
    SP::cSPDramaManager::OnTick((int)param_1,"sPLT chunk has bad length");
    return;
  }
  if (0x19999999 < local_4) {
    SP::cSPDramaManager::OnTick((int)param_1,"sPLT chunk too long");
    return;
  }
  local_8 = FUN_0086d880(param_1,local_4 * 10);
  if (local_8 == (void *)0x0) {
    SP::cSPDramaManager::OnTick((int)param_1,"sPLT chunk requires too much memory");
    return;
  }
  iVar3 = 0;
  if (0 < (int)local_4) {
    iVar4 = 0;
    do {
      puVar5 = (ushort *)((int)local_8 + iVar4);
      if (local_c == '\b') {
        *puVar5 = (ushort)*pbVar7;
        puVar5[1] = (ushort)pbVar7[1];
        puVar5[2] = (ushort)pbVar7[2];
        uVar8 = (ushort)pbVar7[3];
        pbVar7 = pbVar7 + 4;
      }
      else {
        *puVar5 = (ushort)*pbVar7 * 0x100 + (ushort)pbVar7[1];
        puVar5[1] = (ushort)pbVar7[2] * 0x100 + (ushort)pbVar7[3];
        puVar5[2] = (ushort)pbVar7[4] * 0x100 + (ushort)pbVar7[5];
        uVar8 = (ushort)pbVar7[6] * 0x100 + (ushort)pbVar7[7];
        pbVar7 = pbVar7 + 8;
      }
      puVar5[3] = uVar8;
      iVar3 = iVar3 + 1;
      puVar5[4] = (ushort)*pbVar7 * 0x100 + (ushort)pbVar7[1];
      pbVar7 = pbVar7 + 2;
      iVar4 = iVar4 + 10;
    } while (iVar3 < (int)local_4);
  }
  local_10 = puVar2;
  SP::cAppModeSpace::LoadStateMachine(param_1,param_2,(int)&local_10,1);
  FUN_0086d850((int)param_1,puVar2);
  FUN_0086d850((int)param_1,local_8);
  return;
}


void __cdecl FUN_008745a0(int *param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  ushort local_10c [2];
  byte local_108;
  byte local_107;
  byte local_106;
  byte local_105;
  byte local_104;
  byte local_103;
  uint local_100 [64];
  
  uVar3 = (short)(1 << (*(byte *)((int)param_1 + 0x127) & 0x1f)) - 1;
  if ((param_1[0x1a] & 1U) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before tRNS");
  }
  else {
    if ((param_1[0x1a] & 4U) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid tRNS after IDAT");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
      SP::cSPDramaManager::OnTick((int)param_1,"Duplicate tRNS chunk");
      FUN_008732d0(param_1,param_3);
      return;
    }
  }
  cVar1 = *(char *)((int)param_1 + 0x126);
  if (cVar1 == '\0') {
    if (param_3 != 2) {
LAB_008745f5:
      SP::cSPDramaManager::OnTick((int)param_1,"Incorrect tRNS chunk length");
      FUN_008732d0(param_1,param_3);
      return;
    }
    eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
    SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,(uint *)local_10c,2);
    *(undefined2 *)((int)param_1 + 0x11a) = 1;
    *(ushort *)(param_1 + 0x65) = local_10c[0] * 0x100 + (local_10c[0] >> 8) & uVar3;
  }
  else if (cVar1 == '\x02') {
    if (param_3 != 6) goto LAB_008745f5;
    FUN_00872210(param_1,(uint *)&local_108,6);
    *(undefined2 *)((int)param_1 + 0x11a) = 1;
    *(ushort *)((int)param_1 + 0x18e) = (ushort)local_108 * 0x100 + (ushort)local_107 & uVar3;
    *(ushort *)(param_1 + 100) = (ushort)local_106 * 0x100 + (ushort)local_105 & uVar3;
    *(ushort *)((int)param_1 + 0x192) = (ushort)local_104 * 0x100 + (ushort)local_103 & uVar3;
  }
  else {
    if (cVar1 != '\x03') {
      SP::cSPDramaManager::OnTick((int)param_1,"tRNS chunk not allowed with alpha channel");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((*(byte *)(param_1 + 0x1a) & 2) == 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Missing PLTE before tRNS");
    }
    if ((*(ushort *)(param_1 + 0x46) < param_3) || (0x100 < param_3)) {
      SP::cSPDramaManager::OnTick((int)param_1,"Incorrect tRNS chunk length");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if (param_3 == 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Zero length tRNS chunk");
      FUN_008732d0(param_1,0);
      return;
    }
    FUN_00872210(param_1,local_100,param_3);
    *(short *)((int)param_1 + 0x11a) = (short)param_3;
  }
  iVar2 = FUN_008732d0(param_1,0);
  if (iVar2 != 0) {
    *(undefined2 *)((int)param_1 + 0x11a) = 0;
    return;
  }
  SP::cAppModeSpace::LoadStateMachine(param_1,param_2,local_100,(uint)*(ushort *)((int)param_1 + 0x11a),param_1 + 99);
  return;
}


void __cdecl FUN_00874e40(int *param_1,int param_2,uint param_3)

{
  uint *puVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  void *pvVar17;
  uint *puVar18;
  
  if ((param_1[0x1a] & 1U) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before pCAL");
  }
  else {
    if ((param_1[0x1a] & 4U) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid pCAL after IDAT");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x400) != 0)) {
      SP::cSPDramaManager::OnTick((int)param_1,"Duplicate pCAL chunk");
      FUN_008732d0(param_1,param_3);
      return;
    }
  }
  puVar13 = FUN_0086d880(param_1,param_3 + 1);
  if (puVar13 == (uint *)0x0) {
    SP::cSPDramaManager::OnTick((int)param_1,"No memory for pCAL purpose.");
    return;
  }
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,puVar13,param_3);
  iVar14 = FUN_008732d0(param_1,0);
  if (iVar14 != 0) {
    FUN_0086d850((int)param_1,puVar13);
    return;
  }
  puVar1 = (uint *)((int)puVar13 + param_3);
  *(char *)puVar1 = '\0';
  cVar2 = (char)*puVar13;
  puVar15 = puVar13;
  while (cVar2 != '\0') {
    puVar15 = (uint *)((int)puVar15 + 1);
    cVar2 = *(char *)puVar15;
  }
  if (puVar1 <= puVar15 + 3) {
    SP::cSPDramaManager::OnTick((int)param_1,"Invalid pCAL data");
    FUN_0086d850((int)param_1,puVar13);
    return;
  }
  cVar2 = *(char *)((int)puVar15 + 2);
  cVar3 = *(char *)((int)puVar15 + 3);
  cVar4 = *(char *)((int)puVar15 + 5);
  cVar5 = *(char *)((int)puVar15 + 1);
  uVar11 = puVar15[1];
  cVar6 = *(char *)((int)puVar15 + 6);
  uVar12 = puVar15[2];
  cVar7 = *(char *)((int)puVar15 + 7);
  bVar8 = *(byte *)((int)puVar15 + 9);
  bVar9 = *(byte *)((int)puVar15 + 10);
  puVar15 = (uint *)((int)puVar15 + 0xb);
  if (bVar8 == 0) {
    if (bVar9 != 2) {
LAB_00874fcb:
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid pCAL parameters for equation type");
      FUN_0086d850((int)param_1,puVar13);
      return;
    }
  }
  else if ((bVar8 == 1) || (bVar8 == 2)) {
    if (bVar9 != 3) goto LAB_00874fcb;
  }
  else if (bVar8 == 3) {
    if (bVar9 != 4) goto LAB_00874fcb;
  }
  else if (3 < bVar8) {
    SP::cSPDramaManager::OnTick((int)param_1,"Unrecognized equation type for pCAL chunk");
  }
  cVar10 = *(char *)puVar15;
  puVar18 = puVar15;
  while (cVar10 != '\0') {
    puVar18 = (uint *)((int)puVar18 + 1);
    cVar10 = *(char *)puVar18;
  }
  uVar16 = (uint)bVar9;
  pvVar17 = FUN_0086d880(param_1,uVar16 * 4);
  if (pvVar17 == (void *)0x0) {
    FUN_0086d850((int)param_1,puVar13);
    SP::cSPDramaManager::OnTick((int)param_1,"No memory for pCAL params.");
    return;
  }
  iVar14 = 0;
  if (uVar16 != 0) {
    do {
      puVar18 = (uint *)((int)puVar18 + 1);
      *(uint **)((int)pvVar17 + iVar14 * 4) = puVar18;
      while( true ) {
        if (puVar1 < puVar18) goto LAB_0087507a;
        if ((char)*puVar18 == '\0') break;
        puVar18 = (uint *)((int)puVar18 + 1);
      }
      if (puVar1 < puVar18) {
LAB_0087507a:
        SP::cSPDramaManager::OnTick((int)param_1,"Invalid pCAL data");
        FUN_0086d850((int)param_1,puVar13);
        FUN_0086d850((int)param_1,pvVar17);
        return;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < (int)uVar16);
  }
  FUN_00876460(param_1,param_2,(char *)puVar13,
               CONCAT31(CONCAT21(CONCAT11(cVar5,cVar2),cVar3),(char)uVar11),
               CONCAT31(CONCAT21(CONCAT11(cVar4,cVar6),cVar7),(char)uVar12),bVar8,uVar16,
               (char *)puVar15,(int)pvVar17);
  FUN_0086d850((int)param_1,puVar13);
  FUN_0086d850((int)param_1,pvVar17);
  return;
}


void FUN_00874ee0(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint unaff_EBX;
  uint *unaff_ESI;
  uint *puVar13;
  int *unaff_EDI;
  byte bStack0000000f;
  char *in_stack_00000010;
  uint *puStack00000014;
  void *pvStack00000018;
  uint *puStack0000001c;
  int in_stack_00000028;
  
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(unaff_EDI);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)unaff_EDI,unaff_ESI,unaff_EBX);
  iVar11 = FUN_008732d0(unaff_EDI,0);
  if (iVar11 != 0) {
    FUN_0086d850((int)unaff_EDI,unaff_ESI);
    return;
  }
  puStack0000001c = (uint *)((int)unaff_ESI + unaff_EBX);
  *(char *)puStack0000001c = '\0';
  cVar1 = (char)*unaff_ESI;
  puStack00000014 = unaff_ESI;
  while (cVar1 != '\0') {
    puStack00000014 = (uint *)((int)puStack00000014 + 1);
    cVar1 = *(char *)puStack00000014;
  }
  if (puStack0000001c <= puStack00000014 + 3) {
    SP::cSPDramaManager::OnTick((int)unaff_EDI,"Invalid pCAL data");
    FUN_0086d850((int)unaff_EDI,unaff_ESI);
    return;
  }
  cVar1 = *(char *)((int)puStack00000014 + 2);
  cVar2 = *(char *)((int)puStack00000014 + 3);
  cVar3 = *(char *)((int)puStack00000014 + 5);
  cVar4 = *(char *)((int)puStack00000014 + 1);
  uVar9 = puStack00000014[1];
  cVar5 = *(char *)((int)puStack00000014 + 6);
  uVar10 = puStack00000014[2];
  cVar6 = *(char *)((int)puStack00000014 + 7);
  bStack0000000f = *(byte *)((int)puStack00000014 + 9);
  bVar7 = *(byte *)((int)puStack00000014 + 10);
  puStack00000014 = (uint *)((int)puStack00000014 + 0xb);
  if (bStack0000000f == 0) {
    if (bVar7 != 2) {
LAB_00874fcb:
      SP::cSPDramaManager::OnTick((int)unaff_EDI,"Invalid pCAL parameters for equation type");
      FUN_0086d850((int)unaff_EDI,unaff_ESI);
      return;
    }
  }
  else if ((bStack0000000f == 1) || (bStack0000000f == 2)) {
    if (bVar7 != 3) goto LAB_00874fcb;
  }
  else if (bStack0000000f == 3) {
    if (bVar7 != 4) goto LAB_00874fcb;
  }
  else if (3 < bStack0000000f) {
    SP::cSPDramaManager::OnTick((int)unaff_EDI,"Unrecognized equation type for pCAL chunk");
  }
  cVar8 = (char)*puStack00000014;
  puVar13 = puStack00000014;
  while (cVar8 != '\0') {
    puVar13 = (uint *)((int)puVar13 + 1);
    cVar8 = *(char *)puVar13;
  }
  uVar12 = (uint)bVar7;
  pvStack00000018 = FUN_0086d880(unaff_EDI,uVar12 * 4);
  if (pvStack00000018 == (void *)0x0) {
    FUN_0086d850((int)unaff_EDI,in_stack_00000010);
    SP::cSPDramaManager::OnTick((int)unaff_EDI,"No memory for pCAL params.");
    return;
  }
  iVar11 = 0;
  if (uVar12 != 0) {
    do {
      puVar13 = (uint *)((int)puVar13 + 1);
      *(uint **)((int)pvStack00000018 + iVar11 * 4) = puVar13;
      while( true ) {
        if (puStack0000001c < puVar13) goto LAB_0087507a;
        if ((char)*puVar13 == '\0') break;
        puVar13 = (uint *)((int)puVar13 + 1);
      }
      if (puStack0000001c < puVar13) {
LAB_0087507a:
        SP::cSPDramaManager::OnTick((int)unaff_EDI,"Invalid pCAL data");
        FUN_0086d850((int)unaff_EDI,in_stack_00000010);
        FUN_0086d850((int)unaff_EDI,pvStack00000018);
        return;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)uVar12);
  }
  FUN_00876460(unaff_EDI,in_stack_00000028,in_stack_00000010,
               CONCAT31(CONCAT21(CONCAT11(cVar4,cVar1),cVar2),(char)uVar9),
               CONCAT31(CONCAT21(CONCAT11(cVar3,cVar5),cVar6),(char)uVar10),bStack0000000f,uVar12,
               (char *)puStack00000014,(int)pvStack00000018);
  FUN_0086d850((int)unaff_EDI,in_stack_00000010);
  FUN_0086d850((int)unaff_EDI,pvStack00000018);
  return;
}


void __cdecl FUN_00875b10(int param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    *(undefined4 *)(param_2 + 0x5a) = *param_3;
    *(undefined4 *)(param_2 + 0x5e) = param_3[1];
    uVar1 = *(undefined2 *)(param_3 + 2);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20;
    *(undefined2 *)(param_2 + 0x62) = uVar1;
  }
  return;
}


SP::cAppModeSpace::HandleSimulationUpdate(undefined4 param_1,undefined4 param_2,int param_3,int param_4,double param_5)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  float10 fVar1;
  float10 extraout_ST0;
  ulonglong uVar2;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    fVar1 = (float10)param_5;
    if ((float10)21474.83 < fVar1) {
      SP::cSPDramaManager::OnTick(param_3,"Limiting gamma to 21474.83");
      fVar1 = (float10)21474.83;
      param_1 = extraout_ECX;
      param_2 = extraout_EDX;
    }
    *(float *)(param_4 + 0x28) = (float)fVar1;
    uVar2 = FUN_011e0810(param_1,param_2);
    *(uint *)(param_4 + 8) = *(uint *)(param_4 + 8) | 1;
    *(int *)(param_4 + 0xfc) = (int)uVar2;
    if (extraout_ST0 == (float10)0) {
      SP::cSPDramaManager::OnTick(param_3,"Setting gamma=0");
    }
  }
  return;
}


SP::cAppModeSpace::TransitionFromCivToSpace(int param_1,int param_2,undefined1 param_3,undefined8 param_4,undefined8 param_5)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x4000;
    *(undefined8 *)(param_2 + 0xe0) = param_4;
    *(undefined1 *)(param_2 + 0xdc) = param_3;
    *(undefined8 *)(param_2 + 0xe8) = param_5;
  }
  return;
}


SP::cAppModeSpace::TransitionFromCivToSpace(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x80;
    *(undefined4 *)(param_2 + 0x70) = param_3;
    *(undefined4 *)(param_2 + 0x74) = param_4;
    *(undefined1 *)(param_2 + 0x78) = param_5;
  }
  return;
}


SP::cAppModeSpace::TransitionFromCivToSpace(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined1 param_5)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    *(uint *)(param_4 + 8) = *(uint *)(param_4 + 8) | 0x800;
    *(undefined1 *)(param_4 + 0x2c) = param_5;
    SP::cAppModeSpace::HandleSimulationUpdate(param_1,param_2,param_3,param_4,0.45454999804496765);
    SP::cAppModeSpace::HandleSimulationUpdate(param_3,param_4,0xb18f);
    SP::cAppModeSpace::HandleSimulationUpdate(param_3,param_4,0x7a26,0x8084,64000,33000,30000,60000,15000,6000);
    FUN_00875b40(extraout_ECX,extraout_EDX,param_3,param_4,0.3127000033855438,0.32899999618530273,
                 0.6399999856948853,0.33000001311302185,0.30000001192092896,0.6000000238418579,
                 0.15000000596046448,0.05999999865889549);
  }
  return;
}


SP::cAppModeSpace::TransitionFromCivToSpace(int *param_1,int param_2,char *param_3,undefined1 param_4,void *param_5,size_t param_6)

{
  char cVar1;
  char *pcVar2;
  void *_Dst;
  void *_Dst_00;
  
  if ((((param_1 != (int *)0x0) && (param_2 != 0)) && (param_3 != (char *)0x0)) &&
     (param_5 != (void *)0x0)) {
    pcVar2 = param_3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _Dst = FUN_0086d880(param_1,(size_t)(pcVar2 + (1 - (int)(param_3 + 1))));
    if (_Dst == (void *)0x0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Insufficient memory to process iCCP chunk.");
      return;
    }
    memcpy(_Dst,param_3,(size_t)(pcVar2 + (1 - (int)(param_3 + 1))));
    _Dst_00 = FUN_0086d880(param_1,param_6);
    if (_Dst_00 == (void *)0x0) {
      FUN_0086d850((int)param_1,_Dst);
      SP::cSPDramaManager::OnTick((int)param_1,"Insufficient memory to process iCCP profile.");
      return;
    }
    memcpy(_Dst_00,param_5,param_6);
    SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,param_2,0x10,0);
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x10;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x1000;
    *(void **)(param_2 + 0xc4) = _Dst;
    *(size_t *)(param_2 + 0xcc) = param_6;
    *(void **)(param_2 + 200) = _Dst_00;
    *(undefined1 *)(param_2 + 0xd0) = param_4;
  }
  return;
}


void __cdecl FUN_00877930(int *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  
  if ((char)param_1[2] == '\x06') {
    iVar1 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (iVar1 != 0) {
        do {
          iVar1 = iVar1 + -1;
          param_2[3] = -1 - param_2[3];
          param_2 = param_2 + 4;
        } while (iVar1 != 0);
        return;
      }
    }
    else if (iVar1 != 0) {
      do {
        param_2[6] = -1 - param_2[6];
        iVar1 = iVar1 + -1;
        param_2[7] = -1 - param_2[7];
        param_2 = param_2 + 8;
      } while (iVar1 != 0);
      return;
    }
  }
  else if ((char)param_1[2] == '\x04') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      iVar1 = *param_1;
      puVar2 = param_2;
      if (iVar1 != 0) {
        do {
          *param_2 = *puVar2;
          param_2[1] = -1 - puVar2[1];
          param_2 = param_2 + 2;
          iVar1 = iVar1 + -1;
          puVar2 = puVar2 + 2;
        } while (iVar1 != 0);
        return;
      }
    }
    else {
      for (iVar1 = *param_1; iVar1 != 0; iVar1 = iVar1 + -1) {
        param_2[2] = -1 - param_2[2];
        param_2[3] = -1 - param_2[3];
        param_2 = param_2 + 4;
      }
    }
  }
  return;
}


void __cdecl FUN_008779e0(int *param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 & 2) != 0) {
    iVar5 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (bVar1 == 2) {
        iVar7 = 3;
      }
      else {
        if (bVar1 != 6) {
          return;
        }
        iVar7 = 4;
      }
      if (iVar5 != 0) {
        pcVar2 = (char *)(param_2 + 2);
        do {
          pcVar2[-2] = pcVar2[-2] - pcVar2[-1];
          *pcVar2 = *pcVar2 - pcVar2[-1];
          pcVar2 = pcVar2 + iVar7;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        return;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (bVar1 == 2) {
        iVar7 = 6;
      }
      else {
        if (bVar1 != 6) {
          return;
        }
        iVar7 = 8;
      }
      if (iVar5 != 0) {
        puVar3 = (undefined1 *)(param_2 + 1);
        do {
          uVar4 = (uint)CONCAT11(puVar3[-1],*puVar3) - (uint)CONCAT11(puVar3[1],puVar3[2]) & 0xffff;
          uVar6 = (uint)CONCAT11(puVar3[3],puVar3[4]) - (uint)CONCAT11(puVar3[1],puVar3[2]) & 0xffff
          ;
          *puVar3 = (char)uVar4;
          puVar3[-1] = (char)(uVar4 >> 8);
          puVar3[3] = (char)(uVar6 >> 8);
          puVar3[4] = (char)uVar6;
          puVar3 = puVar3 + iVar7;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
  }
  return;
}


void __cdecl FUN_00877ac0(int param_1)

{
  if (param_1 != 0) {
    if (((*(uint *)(param_1 + 0x70) & 0x100000) != 0) && (*(code **)(param_1 + 0x5c) != (code *)0x0)
       ) {
      (**(code **)(param_1 + 0x5c))(param_1,param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    }
    if ((*(uint *)(param_1 + 0x70) & 0x8000) != 0) {
      SP::cAppModeSpace::LoadStateMachine((uint *)(param_1 + 0x100),(undefined1 *)(*(int *)(param_1 + 0xec) + 1),
                   *(uint *)(param_1 + 0x6c));
    }
    if ((*(uint *)(param_1 + 0x70) & 0x10000) != 0) {
      SP::cAppModeSpace::LoadStateMachine(param_1 + 0x100,(byte *)(*(int *)(param_1 + 0xec) + 1));
    }
    if ((*(byte *)(param_1 + 0x70) & 4) != 0) {
      SP::cAppModeSpace::LoadStateMachine((int *)(param_1 + 0x100),(byte *)(*(int *)(param_1 + 0xec) + 1),
                   (uint)*(byte *)(param_1 + 0x127));
    }
    if ((*(byte *)(param_1 + 0x70) & 0x10) != 0) {
      SP::cAppModeSpace::LoadStateMachine((int *)(param_1 + 0x100),(undefined1 *)(*(int *)(param_1 + 0xec) + 1));
    }
    if ((*(byte *)(param_1 + 0x70) & 8) != 0) {
      SP::cAppModeSpace::LoadStateMachine((int *)(param_1 + 0x100),(byte *)(*(int *)(param_1 + 0xec) + 1),
                   (byte *)(param_1 + 0x181));
    }
    if ((*(uint *)(param_1 + 0x70) & 0x20000) != 0) {
      SP::cAppModeSpace::LoadStateMachine((int *)(param_1 + 0x100),(undefined1 *)(*(int *)(param_1 + 0xec) + 1));
    }
    if ((*(uint *)(param_1 + 0x70) & 0x80000) != 0) {
      FUN_00877930((int *)(param_1 + 0x100),(undefined1 *)(*(int *)(param_1 + 0xec) + 1));
    }
    if ((*(byte *)(param_1 + 0x70) & 1) != 0) {
      SP::cAppModeSpace::LoadStateMachine((int *)(param_1 + 0x100),(undefined1 *)(*(int *)(param_1 + 0xec) + 1));
    }
    if ((*(byte *)(param_1 + 0x70) & 0x20) != 0) {
      SP::cAppModeSpace::LoadStateMachine(param_1 + 0x100,(byte *)(*(int *)(param_1 + 0xec) + 1));
    }
  }
  return;
}


void __cdecl FUN_00877c20(undefined1 *param_1,undefined4 param_2)

{
  *param_1 = (char)((uint)param_2 >> 0x18);
  param_1[1] = (char)((uint)param_2 >> 0x10);
  param_1[2] = (char)((uint)param_2 >> 8);
  param_1[3] = (char)param_2;
  return;
}


void __cdecl FUN_00879920(int *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  local_8 = 0x73;
  local_7 = 0x42;
  local_6 = 0x49;
  local_5 = 0x54;
  local_4 = 0;
  if ((param_3 & 2) == 0) {
    bVar5 = param_2[3];
    if ((bVar5 == 0) || (*(byte *)(param_1 + 0x4a) < bVar5)) goto LAB_008799e8;
    uVar4 = 1;
    local_c._0_1_ = bVar5;
  }
  else {
    bVar5 = 8;
    if (param_3 != 3) {
      bVar5 = *(byte *)(param_1 + 0x4a);
    }
    bVar1 = *param_2;
    if (((((bVar1 == 0) || (bVar5 < bVar1)) || (bVar2 = param_2[1], bVar2 == 0)) ||
        ((bVar5 < bVar2 || (bVar3 = param_2[2], bVar3 == 0)))) || (bVar5 < bVar3))
    goto LAB_008799e8;
    uVar4 = 3;
    local_c._0_1_ = bVar1;
    local_c._1_1_ = bVar2;
    local_c._2_1_ = bVar3;
  }
  if ((param_3 & 4) != 0) {
    bVar5 = param_2[4];
    if ((bVar5 == 0) || (*(byte *)(param_1 + 0x4a) < bVar5)) {
LAB_008799e8:
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid sBIT depth specified");
      return;
    }
    *(byte *)((int)&local_c + uVar4) = bVar5;
    uVar4 = uVar4 + 1;
  }
  SP::WriteTypedValueT_enum_SP::cSPBadgeManager::eBadgeStatus(param_1,(uint *)&local_8,&local_c,uVar4);
  return;
}


void __fastcall FUN_0087b350(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int in_EAX;
  uint uVar7;
  int iVar8;
  short *psVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  int iVar14;
  uint uVar15;
  int local_20;
  int *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  
  iVar2 = param_1[1];
  iVar3 = *param_1;
  piVar4 = (int *)param_1[2];
  iVar11 = piVar4[1];
  iVar8 = *piVar4;
  iVar5 = piVar4[2];
  uVar10 = piVar4[4];
  *(undefined4 *)(in_EAX + 0xb3c) = 0;
  *(undefined4 *)(in_EAX + 0xb40) = 0;
  *(undefined4 *)(in_EAX + 0xb44) = 0;
  *(undefined4 *)(in_EAX + 0xb48) = 0;
  *(undefined4 *)(in_EAX + 0xb4c) = 0;
  *(undefined4 *)(in_EAX + 0xb50) = 0;
  *(undefined4 *)(in_EAX + 0xb54) = 0;
  *(undefined4 *)(in_EAX + 0xb58) = 0;
  *(undefined2 *)(iVar3 + 2 + *(int *)(in_EAX + 0xb5c + *(int *)(in_EAX + 0x1454) * 4) * 4) = 0;
  iVar14 = *(int *)(in_EAX + 0x1454) + 1;
  local_18 = 0;
  if (iVar14 < 0x23d) {
    local_10 = 0x23d - iVar14;
    local_1c = (int *)(in_EAX + 0xb5c + iVar14 * 4);
    iVar14 = iVar14 + local_10;
    do {
      iVar6 = *local_1c;
      uVar7 = *(ushort *)(iVar3 + 2 + (uint)*(ushort *)(iVar3 + 2 + iVar6 * 4) * 4) + 1;
      if ((int)uVar10 < (int)uVar7) {
        local_18 = local_18 + 1;
        uVar7 = uVar10;
      }
      *(short *)(iVar3 + 2 + iVar6 * 4) = (short)uVar7;
      if (iVar6 <= iVar2) {
        psVar9 = (short *)(in_EAX + 0xb3c + uVar7 * 2);
        *psVar9 = *psVar9 + 1;
        iVar12 = 0;
        if (iVar5 <= iVar6) {
          iVar12 = *(int *)(iVar11 + (iVar6 - iVar5) * 4);
        }
        uVar15 = (uint)*(ushort *)(iVar3 + iVar6 * 4);
        *(int *)(in_EAX + 0x16a8) = *(int *)(in_EAX + 0x16a8) + (uVar7 + iVar12) * uVar15;
        if (iVar8 != 0) {
          *(int *)(in_EAX + 0x16ac) =
               *(int *)(in_EAX + 0x16ac) +
               ((uint)*(ushort *)(iVar8 + 2 + iVar6 * 4) + iVar12) * uVar15;
        }
      }
      local_1c = local_1c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    if (local_18 != 0) {
      iVar11 = uVar10 - 1;
      puVar13 = (ushort *)(in_EAX + 0xb3c + uVar10 * 2);
      do {
        psVar9 = (short *)(in_EAX + 0xb3c + iVar11 * 2);
        sVar1 = *(short *)(in_EAX + 0xb3c + iVar11 * 2);
        iVar8 = iVar11;
        while (sVar1 == 0) {
          psVar9 = psVar9 + -1;
          iVar8 = iVar8 + -1;
          sVar1 = *psVar9;
        }
        psVar9 = (short *)(in_EAX + 0xb3e + iVar8 * 2);
        *psVar9 = *psVar9 + 2;
        psVar9 = (short *)(in_EAX + 0xb3c + iVar8 * 2);
        *psVar9 = *psVar9 + -1;
        *puVar13 = *puVar13 - 1;
        local_18 = local_18 + -2;
        local_20 = iVar14;
      } while (0 < local_18);
      for (; uVar10 != 0; uVar10 = uVar10 - 1) {
        uVar7 = (uint)*puVar13;
        if (uVar7 != 0) {
          iVar11 = in_EAX + 0xb5c + iVar14 * 4;
          local_14 = uVar7;
          do {
            iVar8 = *(int *)(iVar11 + -4);
            iVar14 = local_20 + -1;
            iVar11 = iVar11 + -4;
            if (iVar8 <= iVar2) {
              uVar7 = (uint)*(ushort *)(iVar3 + 2 + iVar8 * 4);
              if (uVar7 != uVar10) {
                *(int *)(in_EAX + 0x16a8) =
                     *(int *)(in_EAX + 0x16a8) +
                     (uVar10 - uVar7) * (uint)*(ushort *)(iVar3 + iVar8 * 4);
                *(short *)(iVar3 + 2 + iVar8 * 4) = (short)uVar10;
              }
              uVar7 = local_14 - 1;
              local_14 = uVar7;
            }
            local_20 = iVar14;
          } while (uVar7 != 0);
        }
        puVar13 = puVar13 + -1;
      }
    }
  }
  return;
}


void FUN_0087c290(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x16bc) == 0x10) {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b9);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined2 *)(in_EAX + 0x16b8) = 0;
    *(undefined4 *)(in_EAX + 0x16bc) = 0;
    return;
  }
  if (7 < *(int *)(in_EAX + 0x16bc)) {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b8);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16bc) = *(int *)(in_EAX + 0x16bc) + -8;
    *(ushort *)(in_EAX + 0x16b8) = (ushort)*(byte *)(in_EAX + 0x16b9);
  }
  return;
}


void FUN_0087c6f0(void)

{
  int in_EAX;
  int iVar1;
  
  SP::cSPBadgeManager::UnlockBadge(*(void **)(in_EAX + 0xb1c),in_EAX);
  SP::cSPBadgeManager::UnlockBadge(*(void **)(in_EAX + 0xb28),in_EAX);
  SP::cCachedEventData::RebuildNearbyEmpireStarsCache((int *)(in_EAX + 0xb30));
  iVar1 = 0x12;
  do {
    if (*(short *)(in_EAX + 0xa7e + (uint)(byte)(&DAT_014243b4)[iVar1] * 4) != 0) {
LAB_0087c7ab:
      *(int *)(in_EAX + 0x16a8) = *(int *)(in_EAX + 0x16a8) + iVar1 * 3 + 0x11;
      return;
    }
    if (*(short *)(in_EAX + 0xa7e + (uint)(byte)(&UNK_014243b3)[iVar1] * 4) != 0) {
      *(int *)(in_EAX + 0x16a8) = *(int *)(in_EAX + 0x16a8) + (iVar1 + -1) * 3 + 0x11;
      return;
    }
    if (*(short *)(in_EAX + 0xa7e + (uint)(byte)(&UNK_014243b2)[iVar1] * 4) != 0) {
      *(int *)(in_EAX + 0x16a8) = *(int *)(in_EAX + 0x16a8) + (iVar1 + -2) * 3 + 0x11;
      return;
    }
    if (*(short *)(in_EAX + 0xa7e + (uint)(byte)(&UNK_014243b1)[iVar1] * 4) != 0) {
      iVar1 = iVar1 + -3;
      goto LAB_0087c7ab;
    }
    iVar1 = iVar1 + -4;
    if (iVar1 < 3) {
      *(int *)(in_EAX + 0x16a8) = *(int *)(in_EAX + 0x16a8) + iVar1 * 3 + 0x11;
      return;
    }
  } while( true );
}


void __cdecl FUN_0087c7c0(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x16bc);
  if (0xd < iVar1) {
    *(ushort *)(param_1 + 0x16b8) =
         *(ushort *)(param_1 + 0x16b8) | (ushort)(param_4 << ((byte)iVar1 & 0x1f));
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b8);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b9);
    iVar1 = *(int *)(param_1 + 0x16bc);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16bc) = iVar1 + -0xd;
    *(ushort *)(param_1 + 0x16b8) = (ushort)param_4 >> (0x10U - (char)iVar1 & 0x1f);
    SP::cCachedEventData::_cCachedEventData(param_3,param_2,1);
    return;
  }
  *(int *)(param_1 + 0x16bc) = iVar1 + 3;
  *(ushort *)(param_1 + 0x16b8) =
       *(ushort *)(param_1 + 0x16b8) | (ushort)(param_4 << ((byte)iVar1 & 0x1f));
  SP::cCachedEventData::_cCachedEventData(param_3,param_2,1);
  return;
}


void __thiscall FUN_0087ca50(void *this,int *param_1,undefined1 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  uint uVar5;
  int local_4;
  
  local_4 = 0;
  if (param_1[0x21] < 1) {
    uVar3 = param_3 + 5;
  }
  else {
    if ((param_3 != 0) && (*(int *)(*param_1 + 0x2c) == 2)) {
      SP::cCachedEventData::cCachedEventData(this,param_1);
    }
    SP::cCachedEventData::RebuildNearbyEmpireStarsCache(param_1 + 0x2c6);
    SP::cCachedEventData::RebuildNearbyEmpireStarsCache(param_1 + 0x2c9);
    local_4 = FUN_0087c6f0();
    uVar5 = param_1[0x5aa] + 10U >> 3;
    uVar3 = param_1[0x5ab] + 10U >> 3;
    if (uVar5 < uVar3) goto LAB_0087cac9;
  }
  uVar5 = uVar3;
LAB_0087cac9:
  if ((uVar5 < param_3 + 4U) || (param_2 == (undefined1 *)0x0)) {
    if ((param_1[0x22] == 4) || (uVar3 == uVar5)) {
      iVar2 = param_1[0x5af];
      iVar1 = param_4 + 2;
      if (iVar2 < 0xe) {
        *(ushort *)(param_1 + 0x5ae) =
             *(ushort *)(param_1 + 0x5ae) | (ushort)(iVar1 << ((byte)iVar2 & 0x1f));
        param_1[0x5af] = iVar2 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x5ae) =
             *(ushort *)(param_1 + 0x5ae) | (ushort)(iVar1 << ((byte)iVar2 & 0x1f));
        *(char *)(param_1[2] + param_1[5]) = (char)param_1[0x5ae];
        param_1[5] = param_1[5] + 1;
        *(undefined1 *)(param_1[5] + param_1[2]) = *(undefined1 *)((int)param_1 + 0x16b9);
        iVar2 = param_1[0x5af];
        param_1[5] = param_1[5] + 1;
        param_1[0x5af] = iVar2 + -0xd;
        *(ushort *)(param_1 + 0x5ae) = (ushort)iVar1 >> (0x10U - (char)iVar2 & 0x1f);
      }
      SP::cSPBadgeManager::OnTick(0x1424490,0x1424910);
      uVar4 = extraout_ECX_01;
    }
    else {
      iVar2 = param_1[0x5af];
      iVar1 = param_4 + 4;
      if (iVar2 < 0xe) {
        *(ushort *)(param_1 + 0x5ae) =
             *(ushort *)(param_1 + 0x5ae) | (ushort)(iVar1 << ((byte)iVar2 & 0x1f));
        param_1[0x5af] = iVar2 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x5ae) =
             *(ushort *)(param_1 + 0x5ae) | (ushort)(iVar1 << ((byte)iVar2 & 0x1f));
        *(char *)(param_1[2] + param_1[5]) = (char)param_1[0x5ae];
        param_1[5] = param_1[5] + 1;
        *(undefined1 *)(param_1[5] + param_1[2]) = *(undefined1 *)((int)param_1 + 0x16b9);
        iVar2 = param_1[0x5af];
        param_1[5] = param_1[5] + 1;
        param_1[0x5af] = iVar2 + -0xd;
        *(ushort *)(param_1 + 0x5ae) = (ushort)iVar1 >> (0x10U - (char)iVar2 & 0x1f);
      }
      SP::cSPBadgeManager::GetBadgeProgress(param_1[0x2c7] + 1,param_1[0x2ca] + 1,local_4 + 1);
      SP::cSPBadgeManager::OnTick((int)(param_1 + 0x25),(int)(param_1 + 0x262));
      uVar4 = extraout_ECX_00;
    }
  }
  else {
    FUN_0087c7c0((int)param_1,param_2,param_3,param_4);
    uVar4 = extraout_ECX;
  }
  SP::cSPBadgeManager::PickAvailableHintBadge(uVar4,(int)param_1);
  if (param_4 == 0) {
    return;
  }
  SP::cCachedEventData::_cCachedEventData();
  return;
}


uint __cdecl FUN_0087cc80(int *param_1)

{
  uint in_EAX;
  int iVar1;
  char *pcVar2;
  char *unaff_retaddr;
  char acStack_10c [4];
  undefined1 auStack_104 [260];
  
  if (param_1 != (int *)0x0) {
    acStack_10c[0] = -0x65;
    acStack_10c[1] = -0x34;
    acStack_10c[2] = -0x79;
    acStack_10c[3] = '\0';
    in_EAX = (**(code **)(*param_1 + 0xc))();
    if (in_EAX == 0x34722300) {
      acStack_10c[0] = '\x04';
      acStack_10c[1] = '\x01';
      acStack_10c[2] = '\0';
      acStack_10c[3] = '\0';
      iVar1 = (**(code **)(*param_1 + 0x48))(auStack_104);
      in_EAX = 0;
      if (iVar1 != 0) {
        pcVar2 = strrchr(acStack_10c,0x2e);
        in_EAX = 0;
        if (pcVar2 != (char *)0x0) {
          strncpy(unaff_retaddr,pcVar2 + 1,(size_t)param_1);
          (unaff_retaddr + -1)[(int)param_1] = '\0';
          return (uint)(*unaff_retaddr != '\0');
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}


undefined4 * __cdecl FUN_0087cd10(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *_Str2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  puVar1 = DAT_0165039c;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = (*(code *)puVar1[2])();
    if (iVar2 != 0) {
      iVar5 = 0;
      pcVar4 = (char *)(iVar2 + 0x3c);
      do {
        _Str2 = pcVar4;
        if (*pcVar4 == '.') {
          _Str2 = pcVar4 + 1;
        }
        iVar3 = _stricmp(param_1,_Str2);
        if (iVar3 == 0) {
          anonymous_namespace_::GetUFOSoundIDByColor(iVar2);
          return puVar1;
        }
        iVar5 = iVar5 + 1;
        pcVar4 = pcVar4 + 8;
      } while (iVar5 < 8);
      anonymous_namespace_::GetUFOSoundIDByColor(iVar2);
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}


undefined4 thunk_anonymous_namespace_::GetUFOSoundIDByColor(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = SP::cMeshSimplifier::Simplify(param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


uint __thiscall FUN_0087cf00(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  int iVar1;
  
  if ((*(char *)((int)this + 0x10) != '\0') && (in_EAX = 0, *(int *)((int)this + 8) != 0)) {
    iVar1 = (**(code **)(*(int *)((int)this + 8) + 0x18))
                      (*(undefined4 *)((int)this + 0xc),param_1,param_2,param_3);
    return (uint)(iVar1 != 0);
  }
  return in_EAX & 0xffffff00;
}


undefined4 __thiscall FUN_0087cfc0(void *this,undefined4 param_1)

{
  int iVar1;
  undefined3 uVar2;
  
  uVar2 = 0;
  if (*(int *)((int)this + 8) != 0) {
    iVar1 = (**(code **)(*(int *)((int)this + 8) + 0xc))
                      ((int)this + 0xc,*(undefined4 *)((int)this + 4),0,param_1);
    uVar2 = (undefined3)((uint)iVar1 >> 8);
    *(bool *)((int)this + 0x10) = iVar1 != 0;
  }
  return CONCAT31(uVar2,*(undefined1 *)((int)this + 0x10));
}


undefined4 * __thiscall FUN_0087d450(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::Swarm::cSubdivWindow_EA::Swarm::cSubdivWindow;
  if (*(int *)((int)this + 4) != 0) {
    if (*(char *)((int)this + 0x10) != '\0') {
      SP::cCivTransitionMiniGame::GetVictoryUFO((int)this);
    }
    if (*(int **)((int)this + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 8))();
    }
    *(undefined4 *)((int)this + 4) = 0;
  }
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 FUN_0087d4e0(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 < 0) {
    return 0;
  }
  uVar1 = (**(code **)(*param_1 + 0x30))(param_2,param_3);
  return uVar1;
}


void __cdecl FUN_0087d590(undefined4 *param_1)

{
  *param_1 = DAT_0165039c;
  DAT_0165039c = param_1;
  return;
}


int __cdecl FUN_0087d620(int param_1,int param_2,undefined2 *param_3,int param_4,short param_5)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  
  psVar4 = (short *)(param_2 + -2);
  iVar6 = 0;
  do {
    iVar5 = iVar6;
    psVar1 = psVar4 + 1;
    sVar3 = psVar4[1];
    psVar4 = psVar1;
    while ((sVar3 != 0 && (sVar3 != param_5))) {
      psVar2 = psVar4 + 1;
      psVar4 = psVar4 + 1;
      sVar3 = *psVar2;
    }
    iVar6 = iVar5 + 1;
  } while ((*psVar4 != 0) && (iVar6 <= param_1));
  if (iVar5 != param_1) {
    return -1;
  }
  iVar6 = anonymous_namespace_::GetUFOEffectByColor(param_3,param_4,psVar1,psVar4);
  return iVar6;
}


int __cdecl FUN_0087db80(wchar_t *param_1,undefined2 *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  wchar_t local_80 [32];
  undefined2 local_40 [32];
  
  ppuVar4 = &PTR_u_Chinese_chinese_traditional_cht_01548ec8;
  puVar1 = PTR_u_Chinese_chinese_traditional_cht_01548ec8;
  do {
    if (puVar1 == (undefined *)0x0) {
      return -1;
    }
    FUN_0087d620(0,(int)*ppuVar4,local_40,0x20,0x5e);
    iVar3 = 0;
    iVar2 = FUN_0087d620(0,(int)local_40,local_80,0x20,0x2c);
    while (0 < iVar2) {
      iVar3 = iVar3 + 1;
      iVar2 = _wcsicmp(local_80,param_1);
      if (iVar2 == 0) {
        iVar3 = FUN_0087d620(1,(int)*ppuVar4,param_2,param_3,0x5e);
        return iVar3;
      }
      iVar2 = FUN_0087d620(iVar3,(int)local_40,local_80,0x20,0x2c);
    }
    ppuVar4 = ppuVar4 + 1;
    puVar1 = *ppuVar4;
  } while( true );
}


uint __cdecl FUN_0087de40(int param_1,wchar_t *param_2,void *param_3,wchar_t param_4)

{
  uint in_EAX;
  wchar_t *pwVar1;
  int iVar2;
  
  if (param_2 == (wchar_t *)0x0) {
    return in_EAX & 0xffffff00;
  }
  iVar2 = 0;
  do {
    pwVar1 = wcschr(param_2,param_4);
    if (pwVar1 == (wchar_t *)0x0) {
      pwVar1 = wcschr(param_2,L'\0');
      if (pwVar1 == (wchar_t *)0x0) break;
    }
    if (iVar2 == param_1) {
      if (param_3 != (void *)0x0) {
        pwVar1 = (wchar_t *)eastl::VectorBase_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator_::VectorBase_EA::AutoRefCount_SP::cDefaultToolProjectile_eastl::sp_vector_allocator(param_3,param_2,(int *)pwVar1);
      }
      return CONCAT31((int3)((uint)pwVar1 >> 8),1);
    }
    iVar2 = iVar2 + 1;
    param_2 = pwVar1 + 1;
  } while (*pwVar1 != L'\0');
  return (uint)pwVar1 & 0xffffff00;
}


int __cdecl SP::cCivTransitionMiniGame::AddRef(wchar_t *param_1,undefined2 *param_2,int param_3)

{
  uint uVar1;
  ushort *puVar2;
  wchar_t wVar3;
  undefined *puVar4;
  ushort uVar5;
  int iVar6;
  wchar_t *pwVar7;
  ushort *_Dst;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  undefined **local_98;
  ushort local_94 [8];
  int local_84;
  wchar_t local_80;
  wchar_t local_7e [31];
  undefined2 local_40 [32];
  
  local_98 = &PTR_u_Australia_australia_aus_01548f28;
  puVar4 = PTR_u_Australia_australia_aus_01548f28;
  do {
    if (puVar4 == (undefined *)0x0) {
      return -1;
    }
    FUN_0087d620(0,(int)*local_98,local_40,0x20,0x5e);
    local_84 = 0;
    iVar6 = FUN_0087d620(0,(int)local_40,&local_80,0x20,0x2c);
    while (0 < iVar6) {
      local_84 = local_84 + 1;
      iVar6 = _wcsicmp(&local_80,param_1);
      if (iVar6 == 0) {
        iVar6 = FUN_0087d620(1,(int)*local_98,param_2,param_3,0x5e);
        return iVar6;
      }
      local_94[0] = 0x59d3;
      local_94[2] = 0x59ce;
      local_94[3] = 0x59d0;
      local_94[5] = 0x59c9;
      local_94[1] = 0x59c6;
      local_94[4] = 0x59c6;
      local_94[6] = 0;
      puVar10 = local_94;
      do {
        *puVar10 = *puVar10 ^ 0x59a7;
        puVar10 = puVar10 + 1;
      } while (*puVar10 != 0);
      pwVar7 = &local_80;
      wVar3 = local_80;
      while (wVar3 != L'\0') {
        pwVar7 = pwVar7 + 1;
        wVar3 = *pwVar7;
      }
      iVar6 = (int)local_7e + (((int)pwVar7 - (int)&local_80 >> 1) * 2 - (int)&local_80) + -2 >> 1;
      uVar1 = iVar6 + 1;
      if (uVar1 < 2) {
        _Dst = (ushort *)&_Src_01667bac;
        puVar10 = &DAT_01667bae;
      }
      else {
        _Dst = (ushort *)SP::cMeshSimplifier::Simplify(uVar1 * 2,"EASTL",0);
        puVar10 = _Dst + uVar1;
      }
      memcpy(_Dst,&local_80,iVar6 * 2);
      puVar2 = _Dst + iVar6;
      *puVar2 = 0;
      for (puVar11 = _Dst; puVar11 < puVar2; puVar11 = puVar11 + 1) {
        uVar5 = *puVar11;
        if (uVar5 < 0x100) {
          iVar6 = tolower(uVar5 & 0xff);
          uVar5 = (ushort)iVar6;
        }
        *puVar11 = uVar5;
      }
      puVar11 = local_94;
      uVar5 = local_94[0];
      while (uVar5 != 0) {
        puVar11 = puVar11 + 1;
        uVar5 = *puVar11;
      }
      if (((int)puVar2 - (int)_Dst >> 1 != 0) && (_Dst != puVar2)) {
        puVar9 = _Dst;
        do {
          puVar8 = local_94;
          if (puVar8 != local_94 + ((int)puVar11 - (int)local_94 >> 1)) {
            do {
              if (*puVar9 == *puVar8) {
                if (((puVar9 != puVar2) && (iVar6 = (int)puVar9 - (int)_Dst >> 1, iVar6 != -1)) &&
                   (iVar6 = _wcsicmp((wchar_t *)(_Dst + iVar6),param_1), iVar6 == 0)) {
                  iVar6 = FUN_0087d620(1,(int)*local_98,param_2,param_3,0x5e);
                  if ((2 < (int)((int)puVar10 - (int)_Dst & 0xfffffffeU)) && (_Dst != (ushort *)0x0)
                     ) {
                    SP::cMeshSimplifier::Simplify((int)_Dst);
                  }
                  return iVar6;
                }
                goto LAB_0087e42f;
              }
              puVar8 = puVar8 + 1;
            } while (puVar8 != local_94 + ((int)puVar11 - (int)local_94 >> 1));
          }
          puVar9 = puVar9 + 1;
        } while (puVar9 != puVar2);
      }
LAB_0087e42f:
      if ((2 < (int)((int)puVar10 - (int)_Dst & 0xfffffffeU)) && (_Dst != (ushort *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)_Dst);
      }
      iVar6 = FUN_0087d620(local_84,(int)local_40,&local_80,0x20,0x2c);
    }
    local_98 = local_98 + 1;
    puVar4 = *local_98;
  } while( true );
}


undefined4 __cdecl FUN_0087f370(int param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  char cVar2;
  int in_EAX;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint extraout_EAX;
  int iVar5;
  int iVar6;
  int local_4c8;
  int local_4c4;
  undefined1 local_4c0 [128];
  undefined1 local_440 [1088];
  
  if (param_3 != 0) {
    puVar3 = local_440;
    iVar5 = 4;
    do {
      puVar1 = (undefined2 *)(puVar3 + -0x6c);
      *(undefined2 **)(puVar3 + -0x70) = puVar1;
      *(undefined2 **)(puVar3 + -0x7c) = puVar1;
      *(undefined2 **)(puVar3 + -0x80) = puVar1;
      *(undefined1 **)(puVar3 + -0x78) = puVar3 + -0x4c;
      *puVar1 = 0;
      puVar1 = (undefined2 *)(puVar3 + -0x20);
      *(undefined2 **)(puVar3 + -0x24) = puVar1;
      *(undefined2 **)(puVar3 + -0x30) = puVar1;
      *(undefined2 **)(puVar3 + -0x34) = puVar1;
      *(undefined1 **)(puVar3 + -0x2c) = puVar3;
      *puVar1 = 0;
      puVar1 = (undefined2 *)(puVar3 + 0x2c);
      *(undefined2 **)(puVar3 + 0x28) = puVar1;
      *(undefined1 **)(puVar3 + 0x20) = puVar3 + 0x4c;
      *(undefined2 **)(puVar3 + 0x1c) = puVar1;
      *(undefined2 **)(puVar3 + 0x18) = puVar1;
      *puVar1 = 0;
      puVar1 = (undefined2 *)(puVar3 + 0x78);
      *(undefined2 **)(puVar3 + 0x74) = puVar1;
      *(undefined1 **)(puVar3 + 0x6c) = puVar3 + 0x98;
      *(undefined2 **)(puVar3 + 0x68) = puVar1;
      *(undefined2 **)(puVar3 + 100) = puVar1;
      puVar3 = puVar3 + 0x130;
      iVar5 = iVar5 + -1;
      *puVar1 = 0;
    } while (iVar5 != 0);
    local_4c8 = 0x10;
    cVar2 = SP::cCivTransitionMiniGame::StartGame(param_3,(int)local_4c0,&local_4c8,&local_4c4);
    if (cVar2 == '\0') {
      _vector_destructor_iterator_(local_4c0,0x4c,0x10,SP::UpdateFlockTuning);
      return extraout_EAX & 0xffffff00;
    }
    if (0 < local_4c8) {
      puVar3 = local_4c0;
      do {
        if (0 < param_2) {
          iVar5 = *(int *)(puVar3 + 0x38);
          puVar4 = (undefined4 *)(param_1 + 0x3c);
          iVar6 = param_2;
          do {
            if (puVar4[-1] == iVar5) {
              *puVar4 = *(undefined4 *)(puVar3 + 0x3c);
              puVar4[1] = *(undefined4 *)(puVar3 + 0x40);
              puVar4[-2] = puVar4[-2] & 0x38 | *(uint *)(puVar3 + 0x34);
            }
            puVar4 = puVar4 + 0x13;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        puVar3 = puVar3 + 0x4c;
        local_4c8 = local_4c8 + -1;
      } while (local_4c8 != 0);
      local_4c8 = 0;
    }
    iVar5 = 0xf;
    puVar3 = (undefined1 *)register0x00000010;
    do {
      in_EAX = *(int *)(puVar3 + -0x4c);
      if (((2 < (int)(*(int *)(puVar3 + -0x44) - in_EAX & 0xfffffffeU)) && (in_EAX != 0)) &&
         (in_EAX != *(int *)(puVar3 + -0x3c))) {
        in_EAX = SP::cMeshSimplifier::Simplify(in_EAX);
      }
      iVar5 = iVar5 + -1;
      puVar3 = puVar3 + -0x4c;
    } while (-1 < iVar5);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


undefined4 * __thiscall FUN_0087f4f0(void *this,undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)this + 0x14);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x34;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *puVar1 = 0;
  EA::AutoRefCount_SP::cBuilding_::operator(this,(int *)*param_1,(int *)param_1[1]);
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  return this;
}


int __cdecl FUN_0087f700(int *param_1)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined2 *local_168;
  undefined2 *local_164;
  int *local_160;
  undefined2 *local_158;
  undefined2 local_154 [16];
  int local_134 [2];
  int local_12c;
  int local_124;
  undefined4 local_100;
  
  SP::cCivTransitionMiniGame::AddIdleEffects(local_134,(wchar_t *)*param_1);
  uVar2 = param_1[1] - *param_1 >> 1;
  if (uVar2 == 2) {
    ppuVar7 = &PTR_u__en_us______0_01548fb8;
    puVar1 = PTR_u__en_us______0_01548fb8;
    while (puVar1 != (undefined *)0x0) {
      iVar3 = FUN_0087d620(5,(int)*ppuVar7,(undefined2 *)&local_100,0x80,0x5e);
      if (0 < iVar3) {
        uVar4 = SP::cCivTransitionMiniGame::StartCityRejectSound(&local_100,param_1);
        if ((char)uVar4 != '\0') {
          FUN_0087d620(0,(int)*ppuVar7,(undefined2 *)&local_100,0x80,0x5e);
          local_168 = local_154;
          local_160 = local_134;
          local_154[0] = 0;
          psVar5 = (short *)&local_100;
          while ((wint_t)local_100 != 0) {
            psVar5 = psVar5 + 1;
            local_100._0_2_ = *psVar5;
          }
          local_164 = local_168;
          local_158 = local_168;
          EA::AutoRefCount_SP::cBuilding_::operator(&local_168,&local_100,
                       (int *)((int)&local_100 + ((int)psVar5 - (int)&local_100 >> 1) * 2));
          iVar3 = FUN_0087f700((int *)&local_168);
          if (((2 < (int)((int)local_160 - (int)local_168 & 0xfffffffeU)) &&
              (local_168 != (undefined2 *)0x0)) && (local_168 != local_158)) {
            SP::cMeshSimplifier::Simplify((int)local_168);
          }
          goto LAB_0087f845;
        }
      }
      ppuVar7 = ppuVar7 + 1;
      puVar1 = *ppuVar7;
    }
  }
  else if (2 < uVar2) {
    iVar3 = SP::cCivTransitionMiniGame::RemoveIdleEffects((int *)&PTR_u__en_us______0_01548fb8,param_1);
    if (((iVar3 != 0) &&
        (iVar6 = FUN_0087d620(1,iVar3,(undefined2 *)&local_100,0x80,0x5e), 0 < iVar6)) &&
       (iVar6 = iswctype((wint_t)local_100,0x103), iVar6 != 0)) {
      FUN_006962a0(&local_168,&local_100);
      iVar3 = SP::cCivTransitionMiniGame::RemoveIdleEffects((int *)&PTR_u__en_us______0_01548fb8,&local_168);
      SP::UpdateFlockTuning((int *)&local_168);
    }
LAB_0087f845:
    if (((2 < (int)(local_12c - local_134[0] & 0xfffffffeU)) && (local_134[0] != 0)) &&
       (local_134[0] != local_124)) {
      SP::cMeshSimplifier::Simplify(local_134[0]);
    }
    return iVar3;
  }
  if (((2 < (int)(local_12c - local_134[0] & 0xfffffffeU)) && (local_134[0] != 0)) &&
     (local_134[0] != local_124)) {
    SP::cMeshSimplifier::Simplify(local_134[0]);
  }
  return 0;
}


eastl::uninitialized_copy_ptr_SP::cCivData_SP::cCivData_SP::cCivData(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    uVar1 = sCalcPosRollover((ushort *)*param_3,param_3[1],(ushort *)param_2[4],param_2[5]);
    if (-1 < (int)uVar1) {
      iVar3 = 1;
      goto LAB_0087fb80;
    }
  }
  iVar3 = 0;
LAB_0087fb80:
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x458,"EASTL",0);
  if (piVar2 + 4 != (int *)0x0) {
    eastl::fill_EA::AutoRefCount_SP::cOrnament_EA::AutoRefCount_SP::cOrnament(piVar2 + 4,param_3);
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}


void FUN_0087fe10(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_0087fe10((undefined4 *)*param_1);
    iVar1 = param_1[0x11];
    puVar2 = (undefined4 *)param_1[1];
    if (((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
       (iVar1 != param_1[0x15])) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = param_1[4];
    if (((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[8])) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar2;
  }
  return;
}


SP::cCivTransitionMiniGame::Shutdown(void *this,undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 local_8 [2];
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) &&
       (uVar3 = sCalcPosRollover((ushort *)piVar2[4],piVar2[5],(ushort *)*param_3,param_3[1]),
       (int)uVar3 < 0)) {
      eastl::uninitialized_copy_ptr_SP::cCivData_SP::cCivData_SP::cCivData(this,param_1,piVar2,param_3,'\0');
      return param_1;
    }
    eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator_::DoInsertValues(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = SP::cSPPlaceColonyToolStrategy::CanUseTool(param_2);
  uVar3 = sCalcPosRollover((ushort *)param_2[4],param_2[5],(ushort *)*param_3,param_3[1]);
  if (((int)uVar3 < 0) &&
     (uVar3 = sCalcPosRollover((ushort *)*param_3,param_3[1],(ushort *)piVar2[4],piVar2[5]),
     (int)uVar3 < 0)) {
    iVar1 = *param_2;
    if (iVar1 != 0) {
      param_2 = piVar2;
    }
    eastl::uninitialized_copy_ptr_SP::cCivData_SP::cCivData_SP::cCivData(this,param_1,param_2,param_3,iVar1 != 0);
    return param_1;
  }
  eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator_::DoInsertValues(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}


SP::cCivTransitionMiniGame::PlayerQuitGame(void *param_1,uint *param_2,int *param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  int *local_80;
  int *local_7c;
  int **local_78;
  int *local_70;
  undefined2 local_6c [16];
  int *local_4c;
  int *local_48;
  int local_44;
  int *local_3c;
  uint local_10;
  
  piVar1 = (int *)param_3[0x11];
  piVar2 = (int *)*param_2;
  if ((param_3[0xd] & 0x20U) != 0) {
    if (piVar2 < piVar1) {
      if ((param_3[0xd] & 0x10U) == 0) {
        EA::AutoRefCount_SP::cBuilding_::operator(param_1,piVar2,piVar1);
      }
      param_2[1] = param_2[1] - ((int)((param_3[0x12] - *param_2) + 2) >> 1);
      *param_2 = param_3[0x12] + 2;
    }
    uVar5 = param_2[1];
    if ((uVar5 != 0) && (psVar3 = (short *)*param_2, *psVar3 != 0)) {
      if (param_5 == 0) {
        psVar6 = psVar3 + uVar5;
      }
      else {
        psVar6 = *(short **)(param_5 + 0x44);
      }
      if (psVar3 < psVar6) {
        if ((*(byte *)(param_3 + 0xd) & 8) == 0) {
          param_2[1] = uVar5 - ((param_3[0x12] - (int)psVar3) + 2 >> 1);
          iVar4 = param_3[0x12];
          *param_2 = iVar4 + 2U;
          return CONCAT31((int3)(iVar4 + 2U >> 8),1);
        }
        if (param_5 == 0) {
          *param_2 = (uint)(psVar3 + uVar5);
          param_2[1] = 0;
          return CONCAT31((int3)((uint)(psVar3 + uVar5) >> 8),1);
        }
        uVar5 = uVar5 - ((*(int *)(param_5 + 0x48) - (int)psVar3) + 2 >> 1);
        param_2[1] = uVar5;
        *param_2 = *(int *)(param_5 + 0x48) + 2;
        return CONCAT31((int3)(uVar5 >> 8),1);
      }
    }
    goto LAB_00880480;
  }
  if (piVar2 < piVar1) {
    EA::AutoRefCount_SP::cBuilding_::operator(param_1,piVar2,piVar1);
    param_2[1] = param_2[1] - ((int)((param_3[0x12] - *param_2) + 2) >> 1);
    *param_2 = param_3[0x12] + 2;
  }
  switch(param_3[0xe]) {
  case 1:
    eastl::fill_imp_0_::do_fill_EA::AutoRefCount_SP::cOrnament_EA::AutoRefCount_SP::cOrnament(param_1,param_3,'\0');
    break;
  case 2:
  case 3:
    eastl::fill_imp_0_::do_fill_EA::AutoRefCount_SP::cOrnament_EA::AutoRefCount_SP::cOrnament(param_1,param_3,'\x01');
    break;
  case 4:
  case 5:
  case 6:
  case 7:
  case 0xb:
    SP::cCivTransitionMiniGame::Shutdown(param_1,param_3);
    break;
  case 8:
LAB_008802c1:
    eastl::copy_generic_iterator_0_0_::do_copy_enum_SP::cCivTransitionMiniGame::eColor_enum_SP::cCivTransitionMiniGame::eColor(param_1,param_3);
    break;
  case 9:
  case 10:
    if ((*(byte *)(param_3 + 0xd) & 0x40) == 0) goto LAB_008802c1;
    SP::cCivTransitionMiniGame::Shutdown(param_1,param_3);
    break;
  case 0xc:
    if (*param_3 != param_3[1]) goto LAB_008802c1;
    FUN_0087f4f0(&local_4c,param_3);
    SP::cCity::_cCity(&local_4c,(undefined4 *)&DAT_0165077c);
    EA::AutoRefCount_SP::cBuilding_::operator(param_1,local_4c,local_48);
    SP::UpdateFlockTuning((int *)&local_4c);
    break;
  case 0xd:
    FUN_0087f4f0(&local_4c,param_3);
    SP::cCity::_cCity(&local_4c,(undefined4 *)&DAT_016507e4);
    EA::AutoRefCount_SP::cBuilding_::operator(param_1,local_4c,local_48);
    SP::UpdateFlockTuning((int *)&local_4c);
    break;
  case 0xe:
    FUN_0087f4f0(&local_4c,param_3);
    eastl::VectorBase_enum_SP::cCivTransitionMiniGame::eColor_eastl::sp_vector_allocator_::DoAllocate(&local_4c,(short *)&DAT_014278e0);
    EA::AutoRefCount_SP::cBuilding_::operator(param_1,local_4c,local_48);
    SP::UpdateFlockTuning((int *)&local_4c);
    break;
  default:
    FUN_0087f4f0(&local_4c,param_3);
    if ((int)local_10 < 1) {
      local_10 = 5;
    }
    local_80 = (int *)local_6c;
    local_78 = &local_4c;
    local_6c[0] = 0;
    local_7c = local_80;
    local_70 = local_80;
    EA::AutoRefCount_SP::cSPSpaceToolData_::_scalar_deleting_destructor(&local_80,local_10,0x2a);
    if (local_4c != local_48) {
      *(undefined2 *)local_4c = 0;
      local_48 = local_4c;
    }
    EA::AutoRefCount_SP::cBuilding_::operator(&local_4c,local_80,local_7c);
    if (((2 < (int)((int)local_78 - (int)local_80 & 0xfffffffeU)) && (local_80 != (int *)0x0)) &&
       (local_80 != local_70)) {
      SP::cMeshSimplifier::Simplify((int)local_80);
    }
    EA::AutoRefCount_SP::cBuilding_::operator(param_1,local_4c,local_48);
    if (((2 < (int)(local_44 - (int)local_4c & 0xfffffffeU)) && (local_4c != (int *)0x0)) &&
       (local_4c != local_3c)) {
      SP::cMeshSimplifier::Simplify((int)local_4c);
    }
  }
  uVar5 = param_3[0x12];
  if (*param_2 < uVar5) {
    uVar5 = (int)((uVar5 - *param_2) + 2) >> 1;
    param_2[1] = param_2[1] - uVar5;
    *param_2 = param_3[0x12] + 2;
  }
LAB_00880480:
  return CONCAT31((int3)(uVar5 >> 8),1);
}


int * __thiscall FUN_00880610(void *this,undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *local_860;
  undefined2 *local_85c;
  undefined2 *local_858;
  int *local_854;
  undefined2 *local_84c;
  undefined2 local_848 [512];
  int local_448 [2];
  int local_440;
  int local_438;
  int local_414;
  int local_40c;
  int local_404;
  
  eastl::rbtree_int_eastl::pair_int_const_EA::ResourceMan::Key_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_EA::ResourceMan::Key_1_1_::DoCreateNode(this,&local_860,param_1);
  piVar3 = local_860;
  if (local_860 != (int *)((int)this + 4)) {
    uVar1 = sCalcPosRollover((ushort *)*param_1,param_1[1],(ushort *)local_860[4],local_860[5]);
    if (-1 < (int)uVar1) goto LAB_00880731;
  }
  local_85c = local_848;
  local_854 = local_448;
  local_848[0] = 0;
  local_858 = local_85c;
  local_84c = local_85c;
  puVar2 = SP::cCivTransitionMiniGame::_scalar_deleting_destructor(local_448,param_1,&local_85c);
  local_860 = (int *)((uint)local_860 & 0xffffff00);
  SP::cCivTransitionMiniGame::Shutdown(this,&local_860,piVar3,puVar2);
  piVar3 = local_860;
  if (((2 < (int)(local_40c - local_414 & 0xfffffffeU)) && (local_414 != 0)) &&
     (local_414 != local_404)) {
    SP::cMeshSimplifier::Simplify(local_414);
  }
  if (((2 < (int)(local_440 - local_448[0] & 0xfffffffeU)) && (local_448[0] != 0)) &&
     (local_448[0] != local_438)) {
    SP::cMeshSimplifier::Simplify(local_448[0]);
  }
  if (((2 < (int)((int)local_854 - (int)local_85c & 0xfffffffeU)) &&
      (local_85c != (undefined2 *)0x0)) && (local_85c != local_84c)) {
    SP::cMeshSimplifier::Simplify((int)local_85c);
  }
LAB_00880731:
  return piVar3 + 0x11;
}


SP::cCivTransitionMiniGame::OnTick(int *param_1,int param_2,char param_3,int *param_4,wchar_t *param_5,size_t param_6)

{
  int *piVar1;
  int iVar2;
  int local_34 [2];
  int local_2c;
  int local_24;
  
  if (param_3 != '\0') {
    wcsncpy(param_5,(wchar_t *)*param_1,param_6);
    param_5[param_6 - 1] = L'\0';
    return param_1[1] - *param_1 >> 1;
  }
  SP::cCivTransitionMiniGame::AddSuccessLights(local_34,param_4);
  piVar1 = FUN_00880610(&DAT_0154919c,local_34);
  if (*piVar1 != piVar1[1]) {
    iVar2 = FUN_0087d620(param_2,*piVar1,param_5,param_6,0x5e);
    if (((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) &&
       (local_34[0] != local_24)) {
      SP::cMeshSimplifier::Simplify(local_34[0]);
    }
    return iVar2;
  }
  if (((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) &&
     (local_34[0] != local_24)) {
    SP::cMeshSimplifier::Simplify(local_34[0]);
  }
  return -1;
}


SP::cCivTransitionMiniGame::OnTick(undefined4 param_1,int param_2,wchar_t *param_3,size_t param_4,int *param_5)

{
  wchar_t wVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  wchar_t *pwVar7;
  byte bVar8;
  wchar_t *local_308;
  int local_304;
  wchar_t local_2d4;
  undefined1 local_2d2 [254];
  int local_1d4 [13];
  int local_1a0 [13];
  int local_16c [13];
  int local_138 [13];
  int local_104 [13];
  int local_d0 [13];
  int local_9c [13];
  int local_68 [13];
  int local_34 [13];
  
  uVar3 = SP::cCivTransitionMiniGame::StartCityAcceptSound(param_5,&PTR_DAT_015490e4);
  if (((char)uVar3 != '\0') &&
     (uVar3 = SP::cCivTransitionMiniGame::StartCityAcceptSound(&DAT_01650408,&PTR_DAT_015490e4), (char)uVar3 != '\0')) {
    return -1;
  }
  local_2d4 = L'\0';
  memset(local_2d2,0,0xfe);
  uVar3 = SP::cCivTransitionMiniGame::StartCityAcceptSound(param_5,&DAT_01650408);
  if ((char)uVar3 == '\0') {
    uVar3 = SP::cCivTransitionMiniGame::StartCityAcceptSound(param_5,&PTR_DAT_015490e4);
    cVar2 = '\0';
    if ((char)uVar3 != '\0') goto LAB_00880994;
  }
  else {
LAB_00880994:
    cVar2 = '\x01';
  }
  switch(param_1) {
  case 0:
    if (cVar2 == '\0') {
      puVar5 = SP::cCivTransitionMiniGame::AddSuccessLights(local_138,param_5);
    }
    else {
      puVar5 = &DAT_016503a0;
    }
    SP::cCommunity::_cCommunity(&local_308,puVar5);
    if (cVar2 != '\0') goto LAB_00880a64;
    piVar6 = local_138;
    break;
  case 1:
    if (cVar2 == '\0') {
      puVar5 = SP::cCivTransitionMiniGame::AddSuccessLights(local_34,param_5);
    }
    else {
      puVar5 = &DAT_016503d4;
    }
    SP::cCommunity::_cCommunity(&local_308,puVar5);
    if (cVar2 != '\0') goto LAB_00880a64;
    piVar6 = local_34;
    break;
  case 2:
    if (cVar2 == '\0') {
      puVar5 = SP::cCivTransitionMiniGame::AddIdleEffects(local_d0,param_5);
    }
    else {
      puVar5 = &DAT_01650408;
    }
    SP::cCommunity::_cCommunity(&local_308,puVar5);
    if (cVar2 != '\0') goto LAB_00880a64;
    piVar6 = local_d0;
    break;
  case 3:
    iVar4 = SP::cCivTransitionMiniGame::OnTick(&DAT_0165043c,6,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 4:
    iVar4 = SP::cCivTransitionMiniGame::OnTick(&DAT_01650470,7,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 5:
    iVar4 = SP::cCivTransitionMiniGame::OnTick((int *)&DAT_016504a4,8,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 6:
    iVar4 = SP::cCivTransitionMiniGame::OnTick(&DAT_016504d8,0xc,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 7:
    iVar4 = SP::cCivTransitionMiniGame::OnTick(&DAT_0165050c,0xd,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 8:
    iVar4 = SP::cCivTransitionMiniGame::OnTick(&DAT_01650540,0x10,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 9:
    iVar4 = SP::cCivTransitionMiniGame::OnTick(&DAT_01650574,0x11,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 10:
    iVar4 = SP::cCivTransitionMiniGame::OnTick((int *)&DAT_016505a8,8,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0xb:
    iVar4 = SP::cCivTransitionMiniGame::OnTick((int *)&DAT_016505dc,3,cVar2,param_5,&local_2d4,0x80);
    if (0 < iVar4) goto LAB_00880da8;
  case 0xc:
    iVar4 = SP::cCivTransitionMiniGame::OnTick((int *)&DAT_01650610,3,cVar2,param_5,&local_2d4,0x80);
    if (0 < iVar4) {
      iVar4 = FUN_0087d620(param_2 + -1,(int)&local_2d4,param_3,param_4,0x2c);
      return iVar4;
    }
    goto switchD_008809af_caseD_e;
  case 0xd:
    goto switchD_008809af_caseD_d;
  case 0xe:
    goto switchD_008809af_caseD_e;
  case 0xf:
    goto switchD_008809af_caseD_f;
  case 0x10:
    FUN_0087d620(4,0x1407e18,&local_2d4,0x80,0x5e);
    iVar4 = FUN_0087d620(param_2 + -1,(int)&local_2d4,param_3,param_4,0x2c);
    return iVar4;
  case 0x11:
    FUN_0087d620(5,0x1407e18,&local_2d4,0x80,0x5e);
    iVar4 = FUN_0087d620(param_2 + -1,(int)&local_2d4,param_3,param_4,0x2c);
    return iVar4;
  case 0x12:
    iVar4 = 6;
    goto LAB_00880e99;
  case 0x13:
    iVar4 = SP::cCivTransitionMiniGame::OnTick((int *)&DAT_016506ac,2,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0x14:
    iVar4 = SP::cCivTransitionMiniGame::OnTick((int *)&DAT_016506e0,2,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0x15:
    iVar4 = SP::cCivTransitionMiniGame::OnTick((int *)&DAT_01650714,1,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0x16:
    iVar4 = SP::cCivTransitionMiniGame::OnTick((int *)&DAT_01650748,1,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0x17:
    iVar4 = SP::cCivTransitionMiniGame::OnTick((int *)&DAT_0165077c,9,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0x18:
    iVar4 = SP::cCivTransitionMiniGame::OnTick(&DAT_016507b0,10,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0x19:
    iVar4 = SP::cCivTransitionMiniGame::OnTick((int *)&DAT_016507e4,0xb,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0x1a:
    if (cVar2 == '\0') {
      puVar5 = SP::cCivTransitionMiniGame::AddIdleEffects(local_68,param_5);
      puVar5 = SP::cCivTransitionMiniGame::AddSuccessLights(local_1d4,puVar5);
    }
    else {
      puVar5 = SP::cCivTransitionMiniGame::AddSuccessLights(local_1a0,(undefined4 *)&DAT_0165085c);
    }
    SP::cCommunity::_cCommunity(&local_308,puVar5);
    if (cVar2 == '\0') {
      SP::UpdateFlockTuning(local_1d4);
      SP::UpdateFlockTuning(local_68);
    }
    else {
      SP::UpdateFlockTuning(local_1a0);
    }
    pwVar7 = local_308;
    do {
      wVar1 = *pwVar7;
      *(wchar_t *)(((int)param_3 - (int)local_308) + (int)pwVar7) = wVar1;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
    goto LAB_00881171;
  case 0x1b:
    if (cVar2 == '\0') {
      bVar8 = 0x80;
      piVar6 = SP::cCivTransitionMiniGame::AddIdleEffects(local_104,param_5);
      puVar5 = SP::cCivTransitionMiniGame::AddSuccessLights(local_16c,piVar6);
    }
    else {
      bVar8 = 0x40;
      puVar5 = SP::cCivTransitionMiniGame::AddSuccessLights(local_9c,(int *)&DAT_0165085c);
    }
    SP::cCommunity::_cCommunity(&local_308,puVar5);
    if (cVar2 == '\0') {
      SP::UpdateFlockTuning(local_16c);
    }
    if ((char)bVar8 < '\0') {
      bVar8 = bVar8 & 0x7f;
      SP::UpdateFlockTuning(local_104);
    }
    if ((bVar8 & 0x40) != 0) {
      SP::UpdateFlockTuning(local_9c);
    }
    pwVar7 = local_308;
    do {
      wVar1 = *pwVar7;
      *(wchar_t *)(((int)param_3 - (int)local_308) + (int)pwVar7) = wVar1;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
LAB_00881171:
    SP::UpdateFlockTuning((int *)&local_308);
    return local_304 - (int)local_308 >> 1;
  case 0x1c:
    iVar4 = SP::cCivTransitionMiniGame::OnTick((int *)&DAT_01650818,5,cVar2,param_5,&local_2d4,0x80);
    if (iVar4 < 1) {
      return -1;
    }
    iVar4 = FUN_0087d620(0,(int)&local_2d4,param_3,param_4,0x2c);
    return iVar4;
  case 0x1d:
    iVar4 = SP::cCivTransitionMiniGame::OnTick((int *)&DAT_01650818,5,cVar2,param_5,&local_2d4,0x80);
    if (0 < iVar4) {
      iVar4 = FUN_0087d620(1,(int)&local_2d4,param_3,param_4,0x2c);
      return iVar4;
    }
  default:
    return -1;
  }
  SP::UpdateFlockTuning(piVar6);
LAB_00880a64:
  wcsncpy(param_3,local_308,param_4);
  param_3[param_4 - 1] = L'\0';
  SP::UpdateFlockTuning((int *)&local_308);
  return local_304 - (int)local_308 >> 1;
switchD_008809af_caseD_e:
  iVar4 = SP::cCivTransitionMiniGame::OnTick((int *)&DAT_01650678,3,cVar2,param_5,&local_2d4,0x80);
  if (0 < iVar4) {
    iVar4 = FUN_0087d620(param_2 + -1,(int)&local_2d4,param_3,param_4,0x2c);
    return iVar4;
  }
switchD_008809af_caseD_d:
  iVar4 = SP::cCivTransitionMiniGame::OnTick((int *)&DAT_01650644,3,cVar2,param_5,&local_2d4,0x80);
  if (0 < iVar4) {
LAB_00880da8:
    iVar4 = FUN_0087d620(param_2 + -1,(int)&local_2d4,param_3,param_4,0x2c);
    return iVar4;
  }
switchD_008809af_caseD_f:
  iVar4 = 3;
LAB_00880e99:
  FUN_0087d620(iVar4,0x1407e18,&local_2d4,0x80,0x5e);
  iVar4 = FUN_0087d620(param_2 + -1,(int)&local_2d4,param_3,param_4,0x2c);
  return iVar4;
}


SP::cCivTransitionMiniGame::Init(long param_1,long param_2,int param_3,wchar_t *param_4,uint param_5,int param_6)

{
  undefined2 *puVar1;
  short *psVar2;
  short sVar3;
  wchar_t wVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  short *in_EAX;
  undefined1 *puVar8;
  wchar_t *pwVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  undefined4 uVar14;
  int local_710;
  int local_70c;
  uint local_708;
  int local_704;
  wchar_t local_700;
  undefined1 local_6fe [62];
  wchar_t local_6c0 [128];
  wchar_t local_5c0 [128];
  int local_4c0 [13];
  uint local_48c [19];
  undefined1 local_440 [1088];
  
  iVar12 = -1;
  if (in_EAX != (short *)0x0) {
    puVar8 = local_440;
    iVar11 = 4;
    do {
      puVar1 = (undefined2 *)(puVar8 + -0x6c);
      *(undefined2 **)(puVar8 + -0x70) = puVar1;
      *(undefined2 **)(puVar8 + -0x7c) = puVar1;
      *(undefined2 **)(puVar8 + -0x80) = puVar1;
      *(undefined1 **)(puVar8 + -0x78) = puVar8 + -0x4c;
      *puVar1 = 0;
      puVar1 = (undefined2 *)(puVar8 + -0x20);
      *(undefined2 **)(puVar8 + -0x24) = puVar1;
      *(undefined2 **)(puVar8 + -0x30) = puVar1;
      *(undefined2 **)(puVar8 + -0x34) = puVar1;
      *(undefined1 **)(puVar8 + -0x2c) = puVar8;
      *puVar1 = 0;
      puVar1 = (undefined2 *)(puVar8 + 0x2c);
      *(undefined2 **)(puVar8 + 0x28) = puVar1;
      *(undefined1 **)(puVar8 + 0x20) = puVar8 + 0x4c;
      *(undefined2 **)(puVar8 + 0x1c) = puVar1;
      *(undefined2 **)(puVar8 + 0x18) = puVar1;
      *puVar1 = 0;
      puVar1 = (undefined2 *)(puVar8 + 0x78);
      *(undefined2 **)(puVar8 + 0x74) = puVar1;
      *(undefined1 **)(puVar8 + 0x6c) = puVar8 + 0x98;
      *(undefined2 **)(puVar8 + 0x68) = puVar1;
      *(undefined2 **)(puVar8 + 100) = puVar1;
      puVar8 = puVar8 + 0x130;
      iVar11 = iVar11 + -1;
      *puVar1 = 0;
    } while (iVar11 != 0);
    local_70c = 0x10;
    cVar7 = SP::cCivTransitionMiniGame::StartGame((int)in_EAX,(int)local_4c0,&local_70c,&local_710);
    iVar11 = local_70c;
    if ((cVar7 != '\0') && (local_710 == 0)) {
      FUN_0087f370((int)local_4c0,local_70c,param_6);
      psVar2 = in_EAX + 1;
      do {
        sVar3 = *in_EAX;
        in_EAX = in_EAX + 1;
      } while (sVar3 != 0);
      local_704 = (int)in_EAX - (int)psVar2 >> 1;
      if (0 < iVar11) {
        local_710 = iVar11;
        puVar13 = local_48c;
        do {
          uVar10 = *puVar13;
          if ((uVar10 & 0x20) == 0) {
            uVar5 = puVar13[1];
            if (uVar5 == 9) {
              if ((uVar10 & 0x40) == 0) {
                if ((uVar10 & 4) == 0) {
                  uVar14 = 0xc;
                }
                else {
                  uVar14 = 0xb;
                }
                iVar12 = SP::cCivTransitionMiniGame::OnTick(uVar14,param_1,local_6c0,0x80,(int *)&PTR_DAT_015490e4);
                if ((0x80 < iVar12) || (iVar12 < 0)) {
                  iVar12 = 0;
                  do {
                    sVar3 = *(short *)((int)&DAT_014278e4 + iVar12);
                    *(short *)((int)local_6c0 + iVar12) = sVar3;
                    iVar12 = iVar12 + 2;
                  } while (sVar3 != 0);
                }
                pwVar9 = local_6c0;
              }
              else {
                _ltow(param_1,local_5c0,10);
                pwVar9 = local_5c0;
              }
            }
            else if (uVar5 == 10) {
              if ((uVar10 & 0x40) == 0) {
                if ((uVar10 & 4) == 0) {
                  uVar14 = 0xe;
                }
                else {
                  uVar14 = 0xd;
                }
                iVar12 = SP::cCivTransitionMiniGame::OnTick(uVar14,param_2,local_6c0,0x80,(int *)&PTR_DAT_015490e4);
                if ((0x80 < iVar12) || (iVar12 < 0)) {
                  iVar12 = 0;
                  do {
                    sVar3 = *(short *)((int)&DAT_014278e4 + iVar12);
                    *(short *)((int)local_6c0 + iVar12) = sVar3;
                    iVar12 = iVar12 + 2;
                  } while (sVar3 != 0);
                }
                pwVar9 = local_6c0;
              }
              else {
                _ltow(param_2,local_5c0,10);
                pwVar9 = local_5c0;
              }
            }
            else {
              if (uVar5 != 0xb) goto LAB_008816a0;
              if ((int)puVar13[2] < 1) {
                _ltow(param_3,local_5c0,10);
                pwVar9 = local_5c0;
              }
              else {
                SP::cSPUIRares::PopulateLeft(param_3,param_3 >> 0x1f,(ushort *)&local_700,10);
                pwVar9 = &local_700;
                do {
                  wVar4 = *pwVar9;
                  pwVar9 = pwVar9 + 1;
                } while (wVar4 != L'\0');
                uVar10 = (int)pwVar9 - (int)local_6fe >> 1;
                if (puVar13[2] < uVar10) {
                  pwVar9 = (wchar_t *)(local_6fe + (uVar10 - puVar13[2]) * 2 + -2);
                }
                else {
                  pwVar9 = &local_700;
                }
              }
            }
            eastl::copy_generic_iterator_0_0_::do_copy_enum_SP::cCivTransitionMiniGame::eColor_enum_SP::cCivTransitionMiniGame::eColor(puVar13 + -0xd,(int *)pwVar9);
          }
LAB_008816a0:
          puVar13 = puVar13 + 0x13;
          local_710 = local_710 + -1;
        } while (local_710 != 0);
        local_710 = 0;
        iVar11 = local_70c;
      }
      iVar12 = SP::cCivTransitionMiniGame::cCivTransitionMiniGame(param_4,param_5,&local_708,local_4c0,iVar11);
    }
    iVar11 = 0xf;
    puVar8 = (undefined1 *)register0x00000010;
    do {
      iVar6 = *(int *)(puVar8 + -0x4c);
      if (((2 < (int)(*(int *)(puVar8 + -0x44) - iVar6 & 0xfffffffeU)) && (iVar6 != 0)) &&
         (iVar6 != *(int *)(puVar8 + -0x3c))) {
        SP::cMeshSimplifier::Simplify(iVar6);
      }
      iVar11 = iVar11 + -1;
      puVar8 = puVar8 + -0x4c;
    } while (-1 < iVar11);
  }
  return iVar12;
}


int __cdecl FUN_00881ae0(int param_1,int param_2,wchar_t *param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  char cVar3;
  short *psVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  short local_1ac [4];
  int local_1a4;
  short *local_1a0;
  int local_19c;
  undefined2 *local_198;
  undefined2 *local_194;
  undefined1 *local_190;
  undefined2 *local_188;
  undefined2 local_184 [16];
  undefined1 local_164 [24];
  undefined2 *local_14c;
  undefined2 *local_148;
  undefined1 *local_144;
  undefined2 *local_13c;
  undefined2 local_138 [16];
  undefined1 local_118 [24];
  ushort local_100 [128];
  
  iVar5 = -1;
  if (param_3 != (wchar_t *)0x0) {
    local_1ac[0] = 0x25;
    local_198 = local_184;
    local_1ac[1] = 0x4e;
    local_1ac[2] = 0;
    local_14c = local_138;
    local_184[0] = 0;
    local_190 = local_164;
    local_144 = local_118;
    local_138[0] = 0;
    local_1a4 = 2;
    local_194 = local_198;
    local_188 = local_198;
    local_148 = local_14c;
    local_13c = local_14c;
    cVar3 = SP::cCivTransitionMiniGame::StartGame((int)local_1ac,(int)&local_198,&local_1a4,(int *)&local_1a0);
    if ((cVar3 != '\0') && (local_1a0 == (short *)0x0)) {
      psVar4 = local_1ac;
      do {
        sVar1 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
      local_19c = (int)psVar4 - (int)(local_1ac + 1) >> 1;
      local_1a0 = local_1ac;
      SP::cSPUIRares::PopulateLeft(param_1,param_2,local_100,10);
      eastl::copy_generic_iterator_0_0_::do_copy_enum_SP::cCivTransitionMiniGame::eColor_enum_SP::cCivTransitionMiniGame::eColor(&local_198,(int *)local_100);
      iVar5 = SP::cCivTransitionMiniGame::cCivTransitionMiniGame(param_3,param_4,(uint *)&local_1a0,(int *)&local_198,local_1a4);
    }
    iVar7 = 1;
    puVar6 = local_100;
    do {
      iVar2 = *(int *)(puVar6 + -0x26);
      if (((2 < (int)(*(int *)(puVar6 + -0x22) - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) &&
         (iVar2 != *(int *)(puVar6 + -0x1e))) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      iVar7 = iVar7 + -1;
      puVar6 = puVar6 + -0x26;
    } while (-1 < iVar7);
  }
  return iVar5;
}


void __cdecl FUN_00881ed0(double param_1,wchar_t *param_2,uint param_3,int param_4)

{
  SP::cEllipticalOrbit::Recalc(param_1,param_2,param_3,param_4,DAT_01650540);
  return;
}


SP::EllipticalOrbitUpdate(int *param_1,int *param_2,wchar_t *param_3,uint param_4,int param_5,int *param_6)

{
  short sVar1;
  int iVar2;
  char cVar3;
  short *psVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  short *psVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  int local_2a0;
  short *local_29c;
  int local_298;
  undefined2 *local_294;
  undefined2 *local_290;
  uint *local_28c;
  undefined2 *local_284;
  undefined2 local_280 [16];
  uint local_260 [6];
  undefined2 *local_248;
  undefined2 *local_244;
  undefined1 *local_240;
  undefined2 *local_238;
  undefined2 local_234 [16];
  undefined1 local_214 [24];
  undefined2 *local_1fc;
  undefined2 *local_1f8;
  undefined1 *local_1f4;
  undefined2 *local_1ec;
  undefined2 local_1e8 [16];
  undefined1 local_1c8 [24];
  undefined2 *local_1b0;
  undefined2 *local_1ac;
  undefined1 *local_1a8;
  undefined2 *local_1a0;
  undefined2 local_19c [16];
  undefined1 local_17c [24];
  undefined2 *local_164;
  undefined2 *local_160;
  undefined1 *local_15c;
  undefined2 *local_154;
  undefined2 local_150 [16];
  undefined1 local_130 [24];
  undefined2 *local_118;
  undefined2 *local_114;
  undefined1 *local_110;
  undefined2 *local_108;
  undefined2 local_104 [16];
  undefined1 local_e4 [24];
  undefined2 *local_cc;
  undefined2 *local_c8;
  undefined1 *local_c4;
  undefined2 *local_bc;
  undefined2 local_b8 [16];
  undefined1 local_98 [24];
  undefined2 *local_80;
  undefined2 *local_7c;
  undefined1 *local_78;
  undefined2 *local_70;
  undefined2 local_6c [16];
  undefined1 local_4c [24];
  int local_34 [13];
  
  iVar6 = -1;
  if (param_3 != (wchar_t *)0x0) {
    if ((short)*param_1 == 0x2d) {
      bVar12 = DAT_0165050c == DAT_01650510;
      psVar8 = DAT_0165050c;
    }
    else {
      bVar12 = DAT_016504d8 == DAT_016504dc;
      psVar8 = DAT_016504d8;
    }
    if ((bVar12) || (psVar8 == (short *)0x0)) {
      psVar8 = &DAT_01427904;
    }
    local_294 = local_280;
    local_280[0] = 0;
    local_248 = local_234;
    local_28c = local_260;
    local_234[0] = 0;
    local_1fc = local_1e8;
    local_240 = local_214;
    local_1e8[0] = 0;
    local_1b0 = local_19c;
    local_1f4 = local_1c8;
    local_19c[0] = 0;
    local_164 = local_150;
    local_1a8 = local_17c;
    local_118 = local_104;
    local_15c = local_130;
    local_150[0] = 0;
    local_cc = local_b8;
    local_110 = local_e4;
    local_104[0] = 0;
    local_80 = local_6c;
    local_c4 = local_98;
    local_b8[0] = 0;
    local_78 = local_4c;
    local_6c[0] = 0;
    local_2a0 = 8;
    local_290 = local_294;
    local_284 = local_294;
    local_244 = local_248;
    local_238 = local_248;
    local_1f8 = local_1fc;
    local_1ec = local_1fc;
    local_1ac = local_1b0;
    local_1a0 = local_1b0;
    local_160 = local_164;
    local_154 = local_164;
    local_114 = local_118;
    local_108 = local_118;
    local_c8 = local_cc;
    local_bc = local_cc;
    local_7c = local_80;
    local_70 = local_80;
    cVar3 = SP::cCivTransitionMiniGame::StartGame((int)psVar8,(int)&local_294,&local_2a0,(int *)&local_29c);
    if ((cVar3 != '\0') && (local_29c == (short *)0x0)) {
      FUN_0087f370((int)&local_294,local_2a0,param_5);
      puVar7 = (uint *)&stack0xfffffd54;
      psVar4 = psVar8;
      do {
        sVar1 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
      local_298 = (int)psVar4 - (int)(psVar8 + 1) >> 1;
      iVar6 = -1;
      iVar11 = 0;
      bVar12 = true;
      local_29c = psVar8;
      if (0 < local_2a0) {
        do {
          puVar9 = puVar7 + 0x13;
          switch(puVar7[0x14]) {
          case 1:
          case 2:
            eastl::copy_generic_iterator_0_0_::do_copy_enum_SP::cCivTransitionMiniGame::eColor_enum_SP::cCivTransitionMiniGame::eColor(puVar7 + 6,param_1);
            break;
          case 3:
            eastl::copy_generic_iterator_0_0_::do_copy_enum_SP::cCivTransitionMiniGame::eColor_enum_SP::cCivTransitionMiniGame::eColor(puVar7 + 6,param_2);
            if (((*puVar9 & 1) != 0) && (param_2 == (int *)0x0)) {
              *puVar9 = *puVar9 | 0x20;
              bVar12 = false;
            }
            break;
          case 0xc:
            if (param_6 != (int *)0x0) {
              puVar5 = FUN_006962a0(local_34,param_6);
              SP::cCity::_cCity(puVar7 + 6,puVar5);
              SP::UpdateFlockTuning(local_34);
            }
            break;
          case 0xd:
            iVar6 = iVar11;
          }
          iVar11 = iVar11 + 1;
          puVar7 = puVar9;
        } while (iVar11 < local_2a0);
        if ((0 < iVar6) && (!bVar12)) {
          if ((local_260[iVar6 * 0x13] & 1) != 0) {
            local_260[iVar6 * 0x13] = local_260[iVar6 * 0x13] | 0x20;
          }
        }
      }
      iVar6 = SP::cCivTransitionMiniGame::cCivTransitionMiniGame(param_3,param_4,(uint *)&local_29c,(int *)&local_294,local_2a0);
    }
    iVar11 = 7;
    piVar10 = local_34;
    do {
      iVar2 = piVar10[-0x13];
      if (((2 < (int)(piVar10[-0x11] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) &&
         (iVar2 != piVar10[-0xf])) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      iVar11 = iVar11 + -1;
      piVar10 = piVar10 + -0x13;
    } while (-1 < iVar11);
  }
  return iVar6;
}


int * __thiscall FUN_00883b00(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (*(int *)this - *(int *)((int)this + 4)) / 0x18 + param_1;
  if (uVar4 < 8) {
    *(int *)this = *(int *)this + param_1 * 0x18;
    return this;
  }
  iVar3 = ((int)(uVar4 + 0x1000000 + ((int)(uVar4 + 0x1000000) >> 0x1f & 7U)) >> 3) + -0x200000;
  piVar1 = (int *)(*(int *)((int)this + 0xc) + iVar3 * 4);
  *(int **)((int)this + 0xc) = piVar1;
  iVar2 = *piVar1;
  *(int *)((int)this + 4) = iVar2;
  *(int *)((int)this + 8) = iVar2 + 0xc0;
  *(uint *)this = *(int *)((int)this + 4) + (uVar4 + iVar3 * -8) * 0x18;
  return this;
}


void __thiscall FUN_00883de0(void *this,uint param_1,int param_2)

{
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *_Dst;
  
  _Src = *(int **)((int)this + 0x14);
  iVar4 = *(int *)((int)this + 0x24) - (int)_Src;
  iVar5 = (iVar4 >> 2) + 1;
  iVar1 = iVar5 + param_1;
  uVar2 = *(uint *)((int)this + 4);
  if ((uint)(iVar1 * 2) < uVar2) {
    _Dst = (int *)(*(int *)this + ((uVar2 - iVar1 >> 1) + (~-(uint)(param_2 != 0) & param_1)) * 4);
    if (_Dst < _Src) {
      memcpy(_Dst,_Src,iVar4 + 4);
    }
    else {
      memmove(_Dst + (iVar5 - ((int)(iVar4 + 4U) >> 2)),_Src,iVar4 + 4U);
    }
  }
  else {
    puVar3 = this;
    if (*(uint *)((int)this + 4) < param_1) {
      puVar3 = (undefined1 *)register0x00000010;
    }
    iVar1 = *(int *)(puVar3 + 4) + 2 + uVar2;
    iVar5 = SP::cMeshSimplifier::Simplify(iVar1 * 4,"EASTL",0);
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) + (~-(uint)(param_2 != 0) & param_1))
                           * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar1;
  }
  *(int **)((int)this + 0x14) = _Dst;
  iVar1 = *_Dst;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1 + 0xc0;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0xc0;
  return;
}


void __thiscall FUN_00883f10(void *this,uint param_1)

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
  
  iVar6 = (param_1 >> 3) + 1;
  local_8 = (param_1 >> 3) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = SP::cMeshSimplifier::Simplify(uVar3 * 4,"EASTL",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = SP::cMeshSimplifier::Simplify(0xc0,"EASTL",0);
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
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 7) * 0x18;
  return;
}


int __fastcall FUN_00884700(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_24;
  undefined4 local_18;
  int *local_14;
  int *local_10;
  code *local_8;
  undefined4 local_4;
  
  local_24 = 0;
  if ((char)param_1[0x30] != '\0') {
    SP::cCropCirclesToolStrategy::DoToolAction(param_1 + 0xe,(uint *)&DAT_01427918);
  }
  uVar9 = (param_1[8] - param_1[9]) / 0x18 + -8 + (param_1[0xb] - param_1[7] >> 2) * 8 +
          (param_1[6] - param_1[4]) / 0x18;
  uVar3 = param_1[0x1a];
  uVar8 = param_1[0x1b] + (uint)CARRY4(uVar9,param_1[0x1a]);
  if ((char)param_1[0x30] == '\0') goto LAB_008847a6;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0xe));
  do {
    do {
      if ((char)param_1[0x30] != '\0') {
        SP::cCropCirclesToolStrategy::DoToolAction(param_1 + 0xe,(uint *)&DAT_01427918);
      }
LAB_008847a6:
      uVar7 = SP::cEmpireGrowthSim::GetScore(param_1 + 2,&local_18);
      if ((char)uVar7 != '\0') {
        puVar1 = (uint *)(param_1 + 0x1a);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 1;
        param_1[0x1b] = param_1[0x1b] + (uint)(0xfffffffe < uVar2);
        local_24 = local_24 + 1;
      }
      if ((char)param_1[0x30] != '\0') {
        SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0xe));
      }
      pcVar6 = local_8;
      piVar5 = local_10;
      piVar4 = local_14;
      if ((char)uVar7 == '\0') {
        return local_24;
      }
      if (local_10 == (int *)0x0) {
        if (local_8 == (code *)0x0) {
          (**(code **)(*param_1 + 0x14))(local_18,local_14,0);
        }
        else {
          (*local_8)(local_18,local_14,local_4);
          if ((char)param_1[0x31] != '\0') {
            (*pcVar6)(2,0,local_4);
          }
        }
      }
      else {
        (**(code **)(*local_10 + 4))(local_18,local_14);
        if ((char)param_1[0x31] != '\0') {
          (**(code **)(*piVar5 + 0xc))();
        }
      }
      if ((piVar4 != (int *)0x0) && ((char)param_1[0x31] != '\0')) {
        (**(code **)(*piVar4 + 8))();
      }
    } while ((*(char *)((int)param_1 + 0xc3) != '\0') || ((uint)param_1[0x1b] < uVar8));
    if (param_1[0x1b] != uVar8) {
      return local_24;
    }
  } while ((uint)param_1[0x1a] < uVar9 + uVar3);
  return local_24;
}


void __thiscall FUN_008848e0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x18);
  if (puVar1 + 6 != *(undefined4 **)((int)this + 0x20)) {
    *(undefined4 **)((int)this + 0x18) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
    }
    return;
  }
  SP::cEmpireGrowthSim::GetScore(this,param_1);
  return;
}


void __thiscall FUN_00885710(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_10 [4];
  
  puVar3 = *(undefined4 **)((int)this + 0x18);
  puVar4 = *(undefined4 **)((int)this + 8);
  if (puVar4 != puVar3) {
    puVar5 = *(undefined4 **)((int)this + 0x1c);
    puVar2 = puVar3;
    if (puVar3 == puVar5) {
      puVar2 = (undefined4 *)(*(int *)(*(int *)((int)this + 0x24) + -4) + 0xc0);
    }
    iVar1 = param_1[3];
    if ((int)puVar2[-3] < iVar1) {
      if (iVar1 <= (int)puVar4[3]) {
        if (0 < iVar1) {
          puVar2 = *(undefined4 **)((int)this + 0xc);
          puVar5 = *(undefined4 **)((int)this + 0x14);
          puVar3 = *(undefined4 **)((int)this + 0x10);
          if (puVar4 != *(undefined4 **)((int)this + 0x18)) {
            do {
              if ((int)puVar4[3] < iVar1) {
                eastl::vector_eastl::basic_string_char_eastl::allocator_eastl::sp_vector_allocator_::DoInsertValues(this,local_10,puVar4,puVar2,puVar3,puVar5,param_1);
                return;
              }
              puVar4 = puVar4 + 6;
              if (puVar4 == puVar3) {
                puVar4 = (undefined4 *)puVar5[1];
                puVar5 = puVar5 + 1;
                puVar3 = puVar4 + 0x30;
                puVar2 = puVar4;
              }
            } while (puVar4 != *(undefined4 **)((int)this + 0x18));
          }
          FUN_008848e0(this,param_1);
          return;
        }
        puVar4 = *(undefined4 **)((int)this + 0x20);
        puVar2 = *(undefined4 **)((int)this + 0x24);
        if (puVar3 != *(undefined4 **)((int)this + 8)) {
          do {
            puVar6 = puVar3;
            if (puVar3 == puVar5) {
              puVar6 = (undefined4 *)(puVar2[-1] + 0xc0);
            }
            if (iVar1 <= (int)puVar6[-3]) {
              eastl::vector_eastl::basic_string_char_eastl::allocator_eastl::sp_vector_allocator_::DoInsertValues(this,local_10,puVar3,puVar5,puVar4,puVar2,param_1);
              return;
            }
            if (puVar3 == puVar5) {
              puVar5 = (undefined4 *)puVar2[-1];
              puVar2 = puVar2 + -1;
              puVar3 = puVar5 + 0x30;
              puVar4 = puVar3;
            }
            puVar3 = puVar3 + -6;
          } while (puVar3 != *(undefined4 **)((int)this + 8));
        }
      }
      eastl::vector_SP::cEmpireGrowthSim::Rule_eastl::fixed_vector_allocator_44_18_4_0_1_::erase(this,param_1);
      return;
    }
  }
  if (puVar3 + 6 == *(undefined4 **)((int)this + 0x20)) {
    SP::cEmpireGrowthSim::GetScore(this,param_1);
  }
  else {
    *(undefined4 **)((int)this + 0x18) = puVar3 + 6;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_1;
      puVar3[1] = param_1[1];
      puVar3[2] = param_1[2];
      puVar3[3] = param_1[3];
      puVar3[4] = param_1[4];
      puVar3[5] = param_1[5];
      return;
    }
  }
  return;
}


eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::vector_SP::DebugAction_eastl::sp_vector_allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::vector_SP::DebugAction_eastl::sp_vector_allocator_1_1_::DoInsertValue(void *this,undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)((int)this + 0xc4) != '\0') {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 8))();
    }
  }
  if (*(char *)((int)this + 0xc0) != '\0') {
    SP::cCropCirclesToolStrategy::DoToolAction((void *)((int)this + 0x38),(uint *)&DAT_01427918);
  }
  uStack_c = param_3;
  uStack_18 = param_1;
  piStack_14 = param_2;
  piStack_10 = param_4;
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_00885710((void *)((int)this + 8),&uStack_18);
  if (*(char *)((int)this + 0xc0) != '\0') {
    SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x38));
  }
  return;
}


undefined4 __cdecl FUN_008859f0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  if (fVar1 == fVar2) {
    fVar1 = param_1[1];
    fVar2 = param_2[1];
    if (fVar1 == fVar2) {
      fVar1 = param_1[2];
      fVar2 = param_2[2];
      if (fVar1 == fVar2) {
        bVar4 = param_2[3] == param_1[3];
        bVar3 = param_2[3] < param_1[3];
      }
      else {
        bVar4 = fVar2 == fVar1;
        bVar3 = fVar2 < fVar1;
      }
    }
    else {
      bVar4 = fVar2 == fVar1;
      bVar3 = fVar2 < fVar1;
    }
  }
  else {
    bVar4 = fVar2 == fVar1;
    bVar3 = fVar2 < fVar1;
  }
  if (!bVar3 && !bVar4) {
    return 1;
  }
  return 0;
}


undefined4 __cdecl FUN_00885af0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_016514e4;
  DAT_016514e4 = param_1;
  return uVar1;
}


float10 __fastcall FUN_00885d10(int param_1)

{
  return (float10)*(float *)(param_1 + 0x88);
}


void __thiscall FUN_00885e20(void *this,int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x18);
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))(iVar2,0x1c);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}


void __thiscall FUN_00885fa0(void *this,uint param_1)

{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1,"EASTL",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(uint *)((int)this + 8) = iVar1 + param_1;
    return;
  }
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &DAT_01667bad;
  return;
}


SP::cEmpireGrowthSim::cEmpireGrowthSim(void *this,undefined4 param_1,undefined4 *param_2,ushort *param_3,char param_4)

{
  int *piVar1;
  undefined4 *unaff_EBP;
  int iVar2;
  int *unaff_retaddr;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if ((*(ushort *)(param_2 + 4) <= *param_3) &&
       ((*(ushort *)(param_2 + 4) < *param_3 || (*(ushort *)((int)param_2 + 0x12) <= param_3[1]))))
    {
      iVar2 = 1;
      goto LAB_008862dd;
    }
  }
  iVar2 = 0;
LAB_008862dd:
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                            (0x1c,0,*(undefined4 *)((int)this + 0x1c));
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *unaff_retaddr;
    piVar1[5] = unaff_retaddr[1];
    piVar1[6] = unaff_retaddr[2];
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_EBP = piVar1;
  return;
}


SP::cEmpireGrowthSim::cEmpireGrowthSim(void *this,undefined4 param_1,undefined4 *param_2,ushort *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_EBP;
  int *unaff_retaddr;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     (*(ushort *)(param_2 + 4) <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                            (0x14,0,*(undefined4 *)((int)this + 0x1c));
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *unaff_retaddr;
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_EBP = piVar1;
  return;
}


void __thiscall FUN_00886430(void *this,undefined4 *param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  ushort *local_8;
  undefined4 *local_4;
  
  uVar2 = (uint)*param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(ushort **)(iVar1 + uVar2 * 4); local_8 != (ushort *)0x0;
      local_8 = *(ushort **)(local_8 + 0xc)) {
    if (*param_2 == *local_8) goto LAB_0088646c;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (ushort *)*local_4;
LAB_0088646c:
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}


undefined4 __thiscall FUN_00888220(void *this,int param_1)

{
  SP::DrawEmpireLine(this,param_1);
  return *(undefined4 *)((int)this + 0x18);
}


undefined4 __fastcall FUN_00888240(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  bool bVar9;
  
  if (*(uint *)(param_1 + 0x18) != *(uint *)(param_1 + 0x14)) {
    if (*(uint *)(param_1 + 0x18) < *(uint *)(param_1 + 0x14)) {
      uVar8 = (uint)**(ushort **)(param_1 + 0xc);
    }
    else {
      uVar8 = 0xffff;
    }
    SP::DrawEmpireLine(param_1);
    if (*(uint *)(param_1 + 0x18) < *(uint *)(param_1 + 0x14)) {
      uVar5 = (uint)**(ushort **)(param_1 + 0xc);
    }
    else {
      uVar5 = 0xffff;
    }
    if (*(uint *)(param_1 + 0x18) != *(uint *)(param_1 + 0x14)) {
      do {
        uVar6 = uVar5;
        uVar7 = (ushort)uVar8;
        uVar4 = (ushort)uVar6;
        if (uVar7 == 0xd) {
          bVar9 = uVar4 == 10;
LAB_00888354:
          if (!bVar9) break;
        }
        else {
          bVar1 = SP::cSPSimPlanetHighLOD::CheckForCityDestruction(uVar7);
          if (((((((1 << (bVar1 & 0x1f) & 0x60006U) != 0) && (uVar7 != 0x200c)) && (uVar7 != 0x200d)
                ) || (uVar7 == 10)) ||
              (((bVar1 = SP::cSPSimPlanetHighLOD::CheckForCityDestruction(uVar4), (1 << (bVar1 & 0x1f) & 0x60006U) != 0 &&
                (uVar4 != 0x200c)) && (uVar4 != 0x200d)))) || ((uVar4 == 10 || (uVar4 == 0xd))))
          break;
          iVar2 = SP::cSPSimPlanetHighLOD::CheckForCityDestruction(uVar4);
          if ((char)iVar2 == '\0') {
            iVar2 = FUN_0089e350(uVar7);
            if ((iVar2 == 0) || (iVar3 = FUN_0089e350(uVar4), iVar3 == 0)) break;
            switch(iVar2) {
            case 1:
              if (iVar3 == 3) goto switchD_0088833e_default;
              break;
            case 2:
            case 4:
              if (iVar3 != 2) goto switchD_0088833e_caseD_3;
              break;
            case 3:
            case 5:
switchD_0088833e_caseD_3:
              bVar9 = iVar3 == 3;
              goto LAB_00888354;
            default:
              goto switchD_0088833e_default;
            }
          }
        }
        SP::DrawEmpireLine(param_1);
        uVar8 = SP::DrawEmpireLine(param_1);
        uVar5 = uVar8 & 0xffff;
        uVar8 = uVar6;
      } while (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x14));
    }
  }
switchD_0088833e_default:
  return *(undefined4 *)(param_1 + 0x18);
}


void __thiscall FUN_008885b0(void *this,void *param_1,int param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  void *_Dst;
  size_t _Size;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_2 - (int)param_1 >> 1;
  uVar1 = iVar5 + 1;
  if (uVar1 < 2) {
    *(undefined **)this = &_Src_01667bac;
    *(undefined **)((int)this + 4) = &_Src_01667bac;
    *(undefined2 **)((int)this + 8) = &DAT_01667bae;
  }
  else {
    iVar3 = uVar1 * 2;
    iVar4 = (**(code **)(**(int **)((int)this + 0xc) + 8))
                      (iVar3,0,*(undefined4 *)((int)this + 0x10));
    *(int *)this = iVar4;
    *(int *)((int)this + 4) = iVar4;
    *(int *)((int)this + 8) = iVar3 + iVar4;
  }
  _Dst = *(void **)this;
  _Size = iVar5 * 2;
  memcpy(_Dst,param_1,_Size);
  puVar2 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  return;
}


int * __thiscall FUN_00888620(void *this,int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)*param_2;
  *(int **)((int)this + 0xc) = piVar1;
  uVar2 = param_2[1];
  *(undefined4 *)((int)this + 0x10) = uVar2;
  if (param_1 != 0) {
    iVar3 = (**(code **)(*piVar1 + 8))(param_1 * 4,0,uVar2);
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar3;
    *(int *)((int)this + 8) = iVar3 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}


int __cdecl FUN_00888860(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    iVar2 = param_1[2] - iVar1 >> 1;
    if ((1 < iVar2) && (iVar1 != 0)) {
      (**(code **)(*(int *)param_1[3] + 0xc))(iVar1,iVar2 * 2);
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}


int * __thiscall FUN_008888b0(void *this,void *param_1,int *param_2)

{
  void *pvVar1;
  size_t _Size;
  uint uVar2;
  uint uVar3;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  uVar2 = (int)param_2 - (int)param_1 >> 1;
  uVar3 = *(int *)((int)this + 4) - (int)pvVar1 >> 1;
  if (uVar3 < uVar2) {
    memcpy(pvVar1,param_1,uVar3 * 2);
    SP::cEmpireLayer::DrawLayer(this,(int *)((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 1) * 2),
                 param_2);
  }
  else {
    _Size = uVar2 * 2;
    memcpy(pvVar1,param_1,_Size);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + _Size);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar1 - (int)_Dst >> 1) * -2;
      return this;
    }
  }
  return this;
}


undefined4 * __cdecl FUN_00888a10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -5;
    param_3 = param_3 + -5;
    if (puVar1 != param_3) {
      FUN_008888b0(param_3,(void *)*puVar1,(int *)param_2[-4]);
    }
    param_2 = puVar1;
  } while (puVar1 != param_1);
  return param_3;
}


undefined4 * __thiscall FUN_00889400(void *this,undefined4 *param_1)

{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  FUN_00888620((undefined4 *)((int)this + 4),(int)(param_1[2] - param_1[1]) >> 2,param_1 + 4);
  _Size = param_1[2] - (int)param_1[1];
  pvVar1 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  return this;
}


void __thiscall FUN_00889880(void *this,int *param_1)

{
  int iVar1;
  int local_14 [5];
  
  if ((*(int *)((int)this + 0xc) == param_1[3]) && (*(int *)((int)this + 0x10) == param_1[4])) {
    iVar1 = *(int *)this;
    *(int *)this = *param_1;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
    return;
  }
  EA::COM::interface_cast_SP::cSPMissionUseTool_SP::cGameData(local_14,this);
  SP::cMissionRequisite::operator(this,param_1);
  SP::cMissionRequisite::operator(param_1,local_14);
  EA::COM::interface_cast_SP::cSPGenericPressureEvent_SP::cGameData(local_14);
  return;
}


int __thiscall FUN_0088a2c0(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  *(int *)((int)this + 0x50) = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    (**(code **)(*(int *)this + 0x30))(0,0);
  }
  piVar2 = (int *)((int)this + 0x188);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}


SP::cSPMissionManager::CacheProperties(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x168));
  uVar5 = 0;
  uVar6 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
  local_8 = 0;
  if (uVar6 != 0) {
    do {
      iVar4 = *(int *)(*(int *)((int)this + 0x30) + uVar5 * 4);
      if ((*(char *)(iVar4 + 0x19f) != '\0') &&
         (cVar2 = (**(code **)(*(int *)this + 0x58))(param_1,param_2,iVar4,param_3,param_4),
         cVar2 != '\0')) goto LAB_0088a3f4;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  iVar4 = local_8;
  if ((((*(char *)((int)this + 0x160) != '\0') &&
       ((uint)(*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2) <
        *(uint *)((int)this + 0x50))) && (*(char *)((int)this + 0x162) == '\0')) &&
     (iVar3 = (**(code **)(*(int *)this + 0x30))(0,0), iVar3 != 0)) {
    pcVar1 = *(code **)(*(int *)this + 0x3c);
    *(char *)((int)this + 0x162) = *(char *)((int)this + 0x162) + '\x01';
    iVar4 = (*pcVar1)(param_1,param_2,param_3,param_4);
    *(char *)((int)this + 0x162) = *(char *)((int)this + 0x162) + -1;
  }
LAB_0088a3f4:
  local_8 = iVar4;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x168));
  return local_8;
}


int __thiscall FUN_0088af80(void *this,int *param_1)

{
  int local_28 [3];
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  eastl::ListBase_SP::tRecentMission_eastl::allocator_::DoClear(this,local_28,param_1);
  if (local_28[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_1c = *param_1;
    local_18 = param_1[1];
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    eastl::list_SP::tRecentMission_eastl::allocator_::DoErase(this,local_28,&local_1c);
  }
  return local_28[0] + 8;
}


int __fastcall FUN_0088b000(int *param_1)

{
  int iVar1;
  int *piVar2;
  void *_Src;
  void *_Dst;
  uint uVar3;
  
  piVar2 = param_1 + 0x62;
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 + -1 == 0) {
    SP::nSpaceCheats::cCommandSpace::Execute(param_1 + 3,param_1[4],param_1[5]);
    param_1[6] = 0;
    if (param_1[0xd] - param_1[0xc] >> 2 != 0) {
      uVar3 = 0;
      do {
        piVar2 = *(int **)(param_1[0xc] + uVar3 * 4);
        (**(code **)(*param_1 + 0x24))(piVar2);
        (**(code **)(*piVar2 + 8))();
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(param_1[0xd] - param_1[0xc] >> 2));
    }
    _Src = (void *)param_1[0xd];
    _Dst = (void *)param_1[0xc];
    memcpy(_Dst,_Src,0);
    param_1[0xd] = param_1[0xd] + ((int)_Src - (int)_Dst >> 2) * -4;
  }
  return iVar1 + -1;
}


int * __thiscall FUN_0088b250(void *this,int *param_1,char param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x168);
  EnterCriticalSection(lpCriticalSection);
  piVar4 = param_1;
  piVar8 = *(int **)((int)this + 0x34);
  piVar2 = *(int **)((int)this + 0x30);
  if (piVar2 != piVar8) {
    do {
      if ((int *)*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar8);
    if (piVar2 != piVar8) {
      LeaveCriticalSection(lpCriticalSection);
      return piVar4;
    }
  }
  if (*(uint *)((int)this + 0x50) <=
      (uint)(*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2)) {
LAB_0088b433:
    LeaveCriticalSection(lpCriticalSection);
    return (int *)0x0;
  }
  if (param_1 == (int *)0x0) {
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1a0,"EAText/TextureInfo",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = SP::cGameNounManager::CreateNoun_SP::cMissionMakeAlly(puVar3);
    }
    param_1 = piVar4;
    (**(code **)(*piVar4 + 4))();
    param_2 = '\0';
  }
  else {
    (**(code **)(*param_1 + 4))();
  }
  if (piVar4[0xd] == 0) {
    if (piVar4[0x12] == 0) {
      piVar4[0x12] = *(int *)((int)this + 0x54);
    }
    else if ((uint)piVar4[0x12] < 0x40) {
      piVar4[0x12] = 0x40;
    }
    if (piVar4[0x11] == 0) {
      piVar4[0x11] = *(int *)((int)this + 0x58);
    }
    iVar5 = (**(code **)(*(int *)this + 0x20))(piVar4);
    piVar4[0xd] = iVar5;
    if (iVar5 == 0) {
      (**(code **)(*piVar4 + 8))();
      goto LAB_0088b433;
    }
  }
  fVar1 = (float)piVar4[0x12];
  if (piVar4[0x12] < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  piVar4[0x10] = (int)(1.0 / fVar1);
  if (param_2 == '\0') {
    piVar4[0x13] = 1;
    *(undefined1 *)((int)piVar4 + 0x15e) = *(undefined1 *)((int)this + 0x5c);
    *(undefined1 *)((int)piVar4 + 0x19f) = 1;
    piVar4[0x54] = 0;
    piVar4[0x55] = 0;
    piVar4[0x56] = 0;
    if (*(int *)((int)this + 0x5c) != 0) {
      pbVar6 = (byte *)((int)piVar4 + 0x15f);
      piVar8 = piVar4 + 0x14;
      pbVar7 = (byte *)((int)this + 0x60);
      do {
        *pbVar6 = *pbVar7;
        *piVar8 = 0;
        piVar4[0x54] = piVar4[0x54] + (uint)*pbVar6;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 4;
        piVar8 = piVar8 + 1;
      } while (pbVar6 + (-0x15f - (int)piVar4) < *(byte **)((int)this + 0x5c));
    }
    (**(code **)(*(int *)this + 0x5c))(piVar4);
  }
  puVar3 = *(undefined4 **)((int)this + 0x34);
  if (puVar3 < *(undefined4 **)((int)this + 0x38)) {
    *(undefined4 **)((int)this + 0x34) = puVar3 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = piVar4;
      LeaveCriticalSection(lpCriticalSection);
      return piVar4;
    }
  }
  else {
    SP::cSPSimPlanetHighLOD::CreateCivNouns((int *)((int)this + 0x30),puVar3,&param_1);
    piVar4 = param_1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return piVar4;
}


void __fastcall FUN_0088b450(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0x62;
  *param_1 = (int)&PTR_EA::Swarm::Stream_Quad_V4F_N4F_C4B_T2F;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (0 < iVar2) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    FUN_0088b000(param_1);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x5a));
  iVar2 = param_1[0xc];
  if ((iVar2 != 0) && (iVar2 != param_1[0x10])) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  SP::nSpaceCheats::cCommandSpace::Execute(param_1 + 3,param_1[4],param_1[5]);
  param_1[6] = 0;
  if (1 < (uint)param_1[5]) {
    (**(code **)(*(int *)param_1[10] + 0xc))(param_1[4],param_1[5] * 4 + 4);
  }
  return;
}


int * __thiscall SP::cSPMissionManager::Release(void *this,byte param_1)

{
  FUN_0088b450(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __thiscall FUN_0088b5b0(void *this,int param_1)

{
  *(undefined ***)this = &PTR_EA::Swarm::Stream_Quad_V4F_N4F_C4B_T4B;
  if (param_1 == 0) {
    param_1 = eastl::vector_eastl::basic_string_char_eastl::allocator_eastl::sp_vector_allocator_::resize();
  }
  *(int *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined2 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  LOCK();
  *(undefined4 *)((int)this + 0x20) = 0;
  UNLOCK();
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  return this;
}


undefined4 __cdecl FUN_0088b850(int param_1)

{
  if (((param_1 != 0x5c) && (param_1 != 0x2f)) && (param_1 != 0x3a)) {
    return 0;
  }
  return 1;
}


