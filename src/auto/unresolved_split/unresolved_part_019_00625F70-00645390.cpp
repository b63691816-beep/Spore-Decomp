void __fastcall FUN_00625f70(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c [3];
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_40 = *(float *)(param_1 + 0x168);
  pfVar3 = (float *)(param_1 + 300);
  if (*(float *)(param_1 + 300) <= *(float *)(param_1 + 0x168)) {
    pfVar3 = &local_40;
  }
  fVar7 = *pfVar3;
  local_3c = *(float *)(param_1 + 0x98);
  *(float *)(param_1 + 300) = fVar7;
  fVar6 = (float10)1.4426950408889634 *
          ((float10)local_3c / (float10)*(float *)(param_1 + 0x188)) * (float10)-0.30103;
  fVar4 = ROUND(fVar6);
  fVar6 = (float10)f2xm1(fVar6 - fVar4);
  fVar4 = (float10)fscale((float10)1 + fVar6,fVar4);
  fVar4 = ((float10)fVar7 - (float10)*(float *)(param_1 + 0xd8)) * ((float10)1 - fVar4) +
          (float10)*(float *)(param_1 + 0xd8);
  *(float *)(param_1 + 0xd8) = (float)fVar4;
  local_8 = DAT_015f6700;
  local_c = DAT_015f66fc;
  local_10 = DAT_015f66f8;
  local_38 = (float)fVar4;
  local_34 = DAT_015f66f8;
  local_30 = DAT_015f66fc;
  local_2c = DAT_015f6700;
  fVar6 = (float10)1.4426950408889634 *
          ((float10)local_3c / (float10)*(float *)(param_1 + 0x180)) * (float10)-0.30103;
  fVar4 = ROUND(fVar6);
  fVar6 = (float10)f2xm1(fVar6 - fVar4);
  fVar4 = (float10)fscale((float10)1 + fVar6,fVar4);
  fVar4 = (float10)*(float *)(param_1 + 0xd0) +
          ((float10)*(float *)(param_1 + 0x124) - (float10)*(float *)(param_1 + 0xd0)) *
          ((float10)1 - fVar4);
  *(float *)(param_1 + 0xd0) = (float)fVar4;
  fVar4 = fVar4 * (float10)0.5;
  local_28 = *(float *)(param_1 + 0xe8) - *(float *)(param_1 + 0xdc);
  local_24 = *(float *)(param_1 + 0xec) - *(float *)(param_1 + 0xe0);
  fVar6 = (float10)fsin(fVar4);
  local_20 = *(float *)(param_1 + 0xf0) - *(float *)(param_1 + 0xe4);
  local_40 = (float)fVar6;
  local_10 = local_40 * local_10;
  fVar4 = (float10)fcos(fVar4);
  local_c = local_c * local_40;
  local_8 = local_8 * local_40;
  local_4 = (float)fVar4;
  pfVar3 = (float *)eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(local_1c,&local_28,&local_10);
  fVar7 = pfVar3[2] * local_2c + pfVar3[1] * local_30 + *pfVar3 * local_34;
  fVar8 = *pfVar3 - fVar7 * local_34;
  fVar9 = pfVar3[1] - local_30 * fVar7;
  fVar10 = pfVar3[2] - local_2c * fVar7;
  fVar4 = (float10)fVar10;
  fVar6 = (float10)fVar9;
  fVar5 = (float10)fVar8;
  fVar7 = (float)((float10)1 / SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4));
  fVar6 = (float10)1.4426950408889634 *
          ((float10)local_3c / (float10)*(float *)(param_1 + 0x184)) * (float10)-0.30103;
  fVar4 = ROUND(fVar6);
  fVar6 = (float10)f2xm1(fVar6 - fVar4);
  fVar4 = (float10)fscale((float10)1 + fVar6,fVar4);
  fVar6 = (float10)*(float *)(param_1 + 0xd4) +
          ((float10)*(float *)(param_1 + 0x128) - (float10)*(float *)(param_1 + 0xd4)) *
          ((float10)1 - fVar4);
  *(float *)(param_1 + 0xd4) = (float)fVar6;
  fVar4 = (float10)fsin(fVar6);
  fVar1 = (float)(fVar4 * (float10)local_38);
  fVar4 = (float10)fcos(fVar6);
  fVar2 = (float)(fVar4 * (float10)local_38);
  *(float *)(param_1 + 0xdc) =
       (*(float *)(param_1 + 0xe8) - fVar7 * fVar8 * fVar2) + local_34 * fVar1;
  *(float *)(param_1 + 0xe0) =
       (*(float *)(param_1 + 0xec) - fVar9 * fVar7 * fVar2) + local_30 * fVar1;
  *(float *)(param_1 + 0xe4) =
       (*(float *)(param_1 + 0xf0) - fVar10 * fVar7 * fVar2) + local_2c * fVar1;
  return;
}


void __fastcall FUN_00626290(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  undefined4 *puStack_98;
  undefined4 **ppuStack_94;
  undefined4 *puStack_90;
  undefined4 **ppuStack_8c;
  undefined4 *puStack_88;
  undefined4 **ppuStack_84;
  undefined4 *puStack_80;
  undefined4 **ppuStack_7c;
  undefined4 *puStack_78;
  undefined4 **ppuStack_74;
  undefined4 *puStack_70;
  undefined4 **ppuStack_6c;
  undefined4 *puStack_68;
  undefined4 **ppuStack_64;
  undefined4 *puStack_60;
  undefined4 **ppuStack_5c;
  undefined4 *puStack_58;
  undefined4 **ppuStack_54;
  undefined4 *puStack_50;
  undefined4 **ppuStack_4c;
  undefined4 *puStack_48;
  undefined4 **ppuStack_44;
  undefined4 *puStack_40;
  undefined4 **ppuStack_3c;
  undefined4 *puStack_38;
  undefined4 **ppuStack_34;
  undefined4 *puStack_30;
  int ***pppiStack_2c;
  undefined4 *puStack_28;
  int *piStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  int **ppiStack_18;
  int *local_8;
  int *local_4;
  
  ppiStack_18 = (int **)0x62629d;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  local_8 = (int *)0x0;
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0x1102b20;
    puStack_20 = (undefined4 *)0x6262c7;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))();
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x6262da;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x170) = *puVar4;
    }
  }
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0x1102b2f;
    puStack_20 = (undefined4 *)0x6262fd;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))();
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x626310;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x174) = *puVar4;
    }
  }
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0xfe243b;
    puStack_20 = (undefined4 *)0x626333;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))();
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x626346;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x160) = *puVar4;
    }
  }
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0xfe243f;
    puStack_20 = (undefined4 *)0x626369;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))();
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x62637c;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x164) = *puVar4;
    }
  }
  *(float *)(param_1 + 0x160) = *(float *)(param_1 + 0x160) * 0.017453292;
  *(float *)(param_1 + 0x164) = *(float *)(param_1 + 0x164) * 0.017453292;
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0x303eb34d;
    puStack_20 = (undefined4 *)0x6263cf;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))();
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x6263e2;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x168) = *puVar4;
    }
  }
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0x703eb357;
    puStack_20 = (undefined4 *)0x626405;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))();
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x626418;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x16c) = *puVar4;
    }
  }
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    ppiStack_18 = (int **)0x626437;
    (**(code **)(*piVar1 + 4))();
  }
  ppiStack_18 = &local_8;
  piStack_1c = DAT_01521b5c;
  puStack_20 = (undefined4 *)0xceadeb40;
  piStack_24 = (int *)0x626451;
  cVar2 = (**(code **)(*piVar3 + 0x2c))();
  if (cVar2 != '\0') {
    if (unaff_EDI == (int *)0x0) {
      return;
    }
    piStack_24 = (int *)&stack0xfffffff0;
    puStack_28 = (undefined4 *)0xb060e649;
    pppiStack_2c = (int ***)0x626476;
    cVar2 = (**(code **)(*unaff_EDI + 0x24))();
    if ((cVar2 != '\0') && (*(short *)((int)ppiStack_18 + 0x12) == 9)) {
      pppiStack_2c = (int ***)0x62648a;
      piVar3 = FUN_0041e990(ppiStack_18);
      if (*piVar3 == 0) {
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
    }
    if (piStack_1c == (int *)0x0) {
      return;
    }
    pppiStack_2c = &ppiStack_18;
    puStack_30 = (undefined4 *)0xf06d1e9b;
    ppuStack_34 = (undefined4 **)0x6264b3;
    cVar2 = (**(code **)(*piStack_1c + 0x24))();
    if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
      ppuStack_34 = (undefined4 **)0x6264c6;
      pfVar5 = (float *)FUN_0041ea70(puStack_20);
      *(float *)(param_1 + 0x154) = *pfVar5 * 0.017453292;
    }
    if (piStack_24 == (int *)0x0) {
      return;
    }
    ppuStack_34 = &puStack_20;
    puStack_38 = (undefined4 *)0x306d1e9e;
    ppuStack_3c = (undefined4 **)0x6264f7;
    cVar2 = (**(code **)(*piStack_24 + 0x24))();
    if ((cVar2 != '\0') && (*(short *)((int)puStack_28 + 0x12) == 0xd)) {
      ppuStack_3c = (undefined4 **)0x62650a;
      pfVar5 = (float *)FUN_0041ea70(puStack_28);
      *(float *)(param_1 + 0x158) = *pfVar5 * 0.017453292;
    }
    if (pppiStack_2c == (int ***)0x0) {
      return;
    }
    ppuStack_3c = &puStack_28;
    puStack_40 = (undefined4 *)0x506d1ea0;
    ppuStack_44 = (undefined4 **)0x62653b;
    cVar2 = (*(code *)(*pppiStack_2c)[9])();
    if ((cVar2 != '\0') && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
      ppuStack_44 = (undefined4 **)0x62654e;
      puVar4 = FUN_0041ea70(puStack_30);
      *(undefined4 *)(param_1 + 0x15c) = *puVar4;
    }
    if (ppuStack_34 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_44 = &puStack_30;
    puStack_48 = (undefined4 *)0x126ecc27;
    ppuStack_4c = (undefined4 **)0x626573;
    cVar2 = (*(code *)(*ppuStack_34)[9])();
    if ((cVar2 != '\0') && (*(short *)((int)puStack_38 + 0x12) == 0xd)) {
      ppuStack_4c = (undefined4 **)0x626586;
      puVar4 = FUN_0041ea70(puStack_38);
      _DAT_01521888 = *puVar4;
    }
    if (ppuStack_3c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_4c = &puStack_38;
    puStack_50 = (undefined4 *)0xe815bc27;
    ppuStack_54 = (undefined4 **)0x6265af;
    cVar2 = (*(code *)(*ppuStack_3c)[9])();
    if ((cVar2 != '\0') && (*(short *)((int)puStack_40 + 0x12) == 0xd)) {
      ppuStack_54 = (undefined4 **)0x6265c2;
      puVar4 = FUN_0041ea70(puStack_40);
      _DAT_0152188c = *puVar4;
    }
    if (ppuStack_44 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_54 = &puStack_40;
    puStack_58 = (undefined4 *)0xb5f3ddd9;
    ppuStack_5c = (undefined4 **)0x6265eb;
    cVar2 = (*(code *)(*ppuStack_44)[9])();
    if ((cVar2 != '\0') && (*(short *)((int)puStack_48 + 0x12) == 0xd)) {
      ppuStack_5c = (undefined4 **)0x6265fe;
      puVar4 = FUN_0041ea70(puStack_48);
      _DAT_01521890 = *puVar4;
    }
    if (ppuStack_4c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_5c = &puStack_48;
    puStack_60 = (undefined4 *)0x1a57b85;
    ppuStack_64 = (undefined4 **)0x626627;
    cVar2 = (*(code *)(*ppuStack_4c)[9])();
    if ((cVar2 != '\0') && (*(short *)((int)puStack_50 + 0x12) == 0xd)) {
      ppuStack_64 = (undefined4 **)0x62663a;
      puVar4 = FUN_0041ea70(puStack_50);
      DAT_0152187c = *puVar4;
    }
    if (ppuStack_54 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_64 = &puStack_50;
    puStack_68 = (undefined4 *)0x1a57b91;
    ppuStack_6c = (undefined4 **)0x626663;
    cVar2 = (*(code *)(*ppuStack_54)[9])();
    if ((cVar2 != '\0') && (*(short *)((int)puStack_58 + 0x12) == 0xd)) {
      ppuStack_6c = (undefined4 **)0x626676;
      puVar4 = FUN_0041ea70(puStack_58);
      _DAT_01521880 = *puVar4;
    }
    if (ppuStack_5c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_6c = &puStack_58;
    puStack_70 = (undefined4 *)0x1a57b9b;
    ppuStack_74 = (undefined4 **)0x62669f;
    cVar2 = (*(code *)(*ppuStack_5c)[9])();
    if ((cVar2 != '\0') && (*(short *)((int)puStack_60 + 0x12) == 0xd)) {
      ppuStack_74 = (undefined4 **)0x6266b2;
      puVar4 = FUN_0041ea70(puStack_60);
      _DAT_01521884 = *puVar4;
    }
    if (ppuStack_64 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_74 = &puStack_60;
    puStack_78 = (undefined4 *)0xd03ee49b;
    ppuStack_7c = (undefined4 **)0x6266db;
    cVar2 = (*(code *)(*ppuStack_64)[9])();
    if ((cVar2 != '\0') && (*(short *)((int)puStack_68 + 0x12) == 0xd)) {
      ppuStack_7c = (undefined4 **)0x6266ee;
      puVar4 = FUN_0041ea70(puStack_68);
      *(undefined4 *)(param_1 + 0x178) = *puVar4;
    }
    if (ppuStack_6c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_7c = &puStack_68;
    puStack_80 = (undefined4 *)0x703ee4a1;
    ppuStack_84 = (undefined4 **)0x626713;
    cVar2 = (*(code *)(*ppuStack_6c)[9])();
    if ((cVar2 != '\0') && (*(short *)((int)puStack_70 + 0x12) == 0xd)) {
      ppuStack_84 = (undefined4 **)0x626726;
      puVar4 = FUN_0041ea70(puStack_70);
      *(undefined4 *)(param_1 + 0x17c) = *puVar4;
    }
    if (ppuStack_74 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_84 = &puStack_70;
    puStack_88 = (undefined4 *)0x503ee4a2;
    ppuStack_8c = (undefined4 **)0x62674b;
    cVar2 = (*(code *)(*ppuStack_74)[9])();
    if ((cVar2 != '\0') && (*(short *)((int)puStack_78 + 0x12) == 0xd)) {
      ppuStack_8c = (undefined4 **)0x62675e;
      puVar4 = FUN_0041ea70(puStack_78);
      *(undefined4 *)(param_1 + 0x180) = *puVar4;
    }
    if (ppuStack_7c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_8c = &puStack_78;
    puStack_90 = (undefined4 *)0x303ee4a4;
    ppuStack_94 = (undefined4 **)0x626783;
    cVar2 = (*(code *)(*ppuStack_7c)[9])();
    if ((cVar2 != '\0') && (*(short *)((int)puStack_80 + 0x12) == 0xd)) {
      ppuStack_94 = (undefined4 **)0x626796;
      puVar4 = FUN_0041ea70(puStack_80);
      *(undefined4 *)(param_1 + 0x184) = *puVar4;
    }
    if (ppuStack_84 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_94 = &puStack_80;
    puStack_98 = (undefined4 *)0xf03ee4a8;
    cVar2 = (*(code *)(*ppuStack_84)[9])();
    if ((cVar2 != '\0') && (*(short *)((int)puStack_88 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_88);
      *(undefined4 *)(param_1 + 0x188) = *puVar4;
    }
    if (ppuStack_8c == (undefined4 **)0x0) {
      return;
    }
    cVar2 = (*(code *)(*ppuStack_8c)[9])(0xaac5a161);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_90 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_90);
      DAT_01521894 = *puVar4;
    }
    if (ppuStack_94 == (undefined4 **)0x0) {
      return;
    }
    cVar2 = (*(code *)(*ppuStack_94)[9])(0x7932c8c4,&puStack_90);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_98 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_98);
      DAT_01521898 = *puVar4;
    }
    if (&stack0x00000000 == (undefined1 *)0x88) {
      return;
    }
    cVar2 = (*(code *)puStack_88[9])(0xf7e0935e,&puStack_98);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      piStack_24 = (int *)0x626876;
      puVar4 = FUN_0041ea70(unaff_ESI);
      DAT_0152189c = *puVar4;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    piStack_24 = (int *)0x626891;
    (**(code **)(*unaff_EDI + 4))();
  }
  return;
}


void __fastcall FUN_006268a0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort local_38;
  short local_36;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_34 = DAT_015f65fc;
  local_30 = DAT_015f6600;
  local_36 = 0;
  local_2c = DAT_015f6604;
  local_38 = 0;
  local_28 = 1.0;
  FUN_0041cb40(&local_24,&DAT_015f672c);
  FUN_004099b0(&local_38);
  FUN_005a2d90(&local_38,-*(float *)(param_1 + 0xd4));
  if (*(char *)(param_1 + 0x150) == '\0') {
    fVar3 = *(float *)(param_1 + 0xf0) * local_28;
    fVar1 = -*(float *)(param_1 + 0xd8) * local_28;
    fVar2 = local_28 * 0.0;
    fVar4 = local_c * fVar3 + local_18 * fVar1 + local_24 * fVar2;
    fVar5 = local_8 * fVar3 + local_14 * fVar1 + local_20 * fVar2;
    fVar1 = local_4 * fVar3 + local_10 * fVar1 + local_1c * fVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x144) = 0;
    *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0xd8) ^ 0x80000000;
    *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0xf0);
    fVar2 = *(float *)(param_1 + 0x13c) * local_28;
    fVar3 = *(float *)(param_1 + 0x140) * local_28;
    fVar1 = *(float *)(param_1 + 0x138) * local_28;
    fVar4 = local_c * fVar3 + local_18 * fVar2 + local_24 * fVar1;
    fVar5 = local_8 * fVar3 + local_14 * fVar2 + local_20 * fVar1;
    fVar1 = local_4 * fVar3 + local_10 * fVar2 + local_1c * fVar1;
  }
  local_34 = *(float *)(param_1 + 0x78) + local_34 + fVar4;
  local_38 = local_38 | 4;
  local_30 = *(float *)(param_1 + 0x7c) + local_30 + fVar5;
  local_36 = local_36 + 2;
  local_2c = *(float *)(param_1 + 0x80) + local_2c + fVar1;
  SP::cGamePlantManager::InitForGame((void *)(param_1 + 0x194),&local_38);
  *(undefined1 *)(param_1 + 0x1cc) = 0;
  return;
}


void __thiscall FUN_00626b50(void *this,uint param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort local_38;
  short local_36;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(this,param_1 ^ 0x80000000,param_2,param_3);
  local_34 = DAT_015f65fc;
  local_30 = DAT_015f6600;
  local_36 = 0;
  local_2c = DAT_015f6604;
  local_38 = 0;
  local_28 = 1.0;
  FUN_0041cb40(&local_24,&DAT_015f672c);
  *(float *)((int)this + 0x78) = DAT_015f65fc;
  *(float *)((int)this + 0x7c) = DAT_015f6600;
  *(float *)((int)this + 0x80) = DAT_015f6604;
  *(float *)((int)this + 0x6c) = DAT_015f65fc;
  *(float *)((int)this + 0x70) = DAT_015f6600;
  *(float *)((int)this + 0x74) = DAT_015f6604;
  *(float *)((int)this + 0x138) = *param_4;
  *(float *)((int)this + 0x13c) = param_4[1];
  fVar1 = param_4[2];
  *(undefined4 *)((int)this + 0x144) = 0;
  *(float *)((int)this + 0x140) = fVar1;
  *(uint *)((int)this + 0x148) = *(uint *)((int)this + 300) ^ 0x80000000;
  *(undefined4 *)((int)this + 0x14c) = *(undefined4 *)((int)this + 0xf0);
  FUN_004099b0(&local_38);
  FUN_005a2d90(&local_38,-*(float *)((int)this + 0xd4));
  fVar1 = *param_4 * local_28;
  fVar2 = param_4[1] * local_28;
  fVar3 = param_4[2] * local_28;
  local_34 = *(float *)((int)this + 0x78) +
             local_34 + local_c * fVar3 + local_24 * fVar1 + local_18 * fVar2;
  local_30 = *(float *)((int)this + 0x7c) +
             local_30 + local_8 * fVar3 + local_20 * fVar1 + local_14 * fVar2;
  local_36 = local_36 + 2;
  local_38 = local_38 | 4;
  local_2c = *(float *)((int)this + 0x80) +
             local_2c + local_4 * fVar3 + local_10 * fVar2 + local_1c * fVar1;
  SP::cGamePlantManager::InitForGame((void *)((int)this + 0x194),&local_38);
  *(undefined1 *)((int)this + 0x1cc) = 0;
  *(undefined1 *)((int)this + 0x150) = 1;
  return;
}


void __thiscall FUN_00626db0(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  
  if (*(char *)((int)this + 0x1cc) != '\0') {
    FUN_006268a0((int)this);
  }
  fVar10 = DAT_015f6604;
  fVar9 = DAT_015f6600;
  fVar7 = DAT_015f65fc;
  bVar8 = *(byte *)((int)this + 0x194);
  *param_1 = DAT_015f65fc;
  param_1[1] = fVar9;
  param_1[2] = fVar10;
  if ((bVar8 & 2) != 0) {
    fVar1 = *(float *)((int)this + 0x1b8);
    fVar2 = *(float *)((int)this + 0x1c4);
    fVar3 = *(float *)((int)this + 0x1ac);
    fVar4 = *(float *)((int)this + 0x1c8);
    fVar5 = *(float *)((int)this + 0x1bc);
    fVar6 = *(float *)((int)this + 0x1b0);
    *param_1 = *(float *)((int)this + 0x1c0) * fVar10 + *(float *)((int)this + 0x1b4) * fVar9 +
               *(float *)((int)this + 0x1a8) * fVar7;
    param_1[1] = fVar2 * fVar10 + fVar1 * fVar9 + fVar3 * fVar7;
    param_1[2] = fVar4 * fVar10 + fVar5 * fVar9 + fVar6 * fVar7;
  }
  fVar7 = *(float *)((int)this + 0x1a4);
  *param_1 = fVar7 * *param_1 + *(float *)((int)this + 0x198);
  param_1[1] = fVar7 * param_1[1] + *(float *)((int)this + 0x19c);
  param_1[2] = param_1[2] * fVar7 + *(float *)((int)this + 0x1a0);
  return;
}


undefined2 * __cdecl FUN_006271a0(undefined2 *param_1,ushort *param_2,undefined2 *param_3)

{
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
  FUN_0041cb40(param_1 + 10,(undefined4 *)(param_3 + 10));
  FUN_0040ccb0(param_1,param_2);
  return param_1;
}


undefined4 * __thiscall FUN_006271f0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_SP::Audio::cListener::Update;
  *(undefined ***)((int)this + 8) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_013fdf48;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fdf34;
  *(undefined ***)((int)this + 8) = &PTR_LAB_013fdf24;
  SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen((int)this + 0x10);
  *(undefined4 *)((int)this + 0x154) = 0x3c8efa35;
  *(undefined4 *)((int)this + 0x158) = 0x3b8efa35;
  *(undefined4 *)((int)this + 0x15c) = 0x3a83126f;
  *(undefined4 *)((int)this + 0x160) = DAT_01521b64;
  *(undefined4 *)((int)this + 0x164) = DAT_01521b68;
  *(undefined4 *)((int)this + 0x168) = 0x40a00000;
  *(undefined4 *)((int)this + 0x174) = 0x461c4000;
  *(undefined4 *)((int)this + 0x16c) = 0x41c80000;
  *(undefined4 *)((int)this + 0x178) = 0x3f000000;
  *(undefined4 *)((int)this + 0x17c) = 0x3f000000;
  *(undefined4 *)((int)this + 0x180) = 0x3f000000;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x170) = 0x3f800000;
  *(undefined4 *)((int)this + 0x184) = 0x3f800000;
  *(undefined4 *)((int)this + 0x188) = 0x3f800000;
  *(undefined4 *)((int)this + 0x18c) = 0x41f00000;
  *(undefined4 *)((int)this + 400) = 0x41f00000;
  *(undefined2 *)((int)this + 0x196) = 0;
  *(undefined2 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 0x198) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0x19c) = DAT_015f6600;
  *(undefined4 *)((int)this + 0x1a0) = DAT_015f6604;
  *(undefined4 *)((int)this + 0x1a4) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x1a8),&DAT_015f672c);
  *(undefined1 *)((int)this + 0x1cc) = 1;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1dc) = 0;
  *(undefined4 *)((int)this + 0x1e0) = 0;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined1 *)((int)this + 0x1ec) = 0;
  *(undefined1 *)((int)this + 0x1ed) = 0;
  *(undefined1 *)((int)this + 0x1ee) = 0;
  *(undefined1 *)((int)this + 0x1ef) = 0;
  *(undefined1 *)((int)this + 0x1f0) = 1;
  *(undefined4 *)((int)this + 500) = 0;
  *(undefined4 *)((int)this + 0x1f8) = 0;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  *(undefined4 **)((int)this + 0x200) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)();
  }
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0xa0) = DAT_015f6600;
  *(undefined4 *)((int)this + 0xa4) = DAT_015f6604;
  *(undefined4 *)((int)this + 0xa8) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0xac) = DAT_015f6600;
  *(undefined4 *)((int)this + 0xb0) = DAT_015f6604;
  *(undefined4 *)((int)this + 0xb4) = DAT_01521a70;
  *(undefined4 *)((int)this + 0xb8) = DAT_01521a74;
  *(undefined4 *)((int)this + 0xbc) = DAT_01521a78;
  *(undefined4 *)((int)this + 0xc0) = DAT_01521a7c;
  *(undefined4 *)((int)this + 0xc4) = DAT_015f65fc;
  *(undefined4 *)((int)this + 200) = DAT_015f6600;
  uVar1 = DAT_015f6604;
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)((int)this + 0x168);
  *(undefined4 *)((int)this + 0xcc) = uVar1;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xdc) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0xe0) = DAT_015f6600;
  *(undefined4 *)((int)this + 0xe4) = DAT_015f6604;
  *(undefined4 *)((int)this + 0xe8) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0xec) = DAT_015f6600;
  *(undefined4 *)((int)this + 0xf0) = DAT_015f6604;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0x100) = DAT_015f6600;
  *(undefined4 *)((int)this + 0x104) = DAT_015f6604;
  *(undefined4 *)((int)this + 0x108) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0x10c) = DAT_015f6600;
  *(undefined4 *)((int)this + 0x110) = DAT_015f6604;
  *(undefined4 *)((int)this + 0x114) = DAT_01521a70;
  *(undefined4 *)((int)this + 0x118) = DAT_01521a74;
  *(undefined4 *)((int)this + 0x11c) = DAT_01521a78;
  uVar1 = DAT_01521a7c;
  *(undefined1 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x120) = uVar1;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  return this;
}


SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  *(undefined4 *)((int)this + 0x5c) = param_1;
  *(undefined4 *)((int)this + 0x60) = param_2;
  *(undefined4 *)((int)this + 100) = param_3;
  if (param_4 != '\0') {
    *(undefined4 *)((int)this + 0x68) = param_1;
    *(undefined4 *)((int)this + 0x6c) = param_2;
    *(undefined4 *)((int)this + 0x70) = param_3;
  }
  return;
}


void __fastcall FUN_00628810(int param_1)

{
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}


void __fastcall FUN_00628830(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x3588) + 0xc))
            (*(undefined4 *)(*(int *)(param_1 + 0x3614) + 0x364),0x433585e,0,1,0);
  return;
}


void __thiscall FUN_00628860(void *this,undefined4 param_1)

{
  (**(code **)(*(int *)((int)this + 0x3588) + 0xc))(param_1,0x43736cd,0,1,0);
  return;
}


void __fastcall FUN_00628890(int param_1)

{
  *(undefined1 *)(param_1 + 0x51) = 0;
  return;
}


void __thiscall FUN_006288a0(void *this,undefined1 param_1)

{
  *(ushort *)((int)this + 0x4e) = CONCAT11(param_1,param_1);
  *(undefined1 *)((int)this + 0x50) = param_1;
  return;
}


void __fastcall FUN_006288c0(int param_1)

{
  eastl::vector_SP::ExpandedEmpireStarData_eastl::sp_vector_allocator_::DoInsertValue(param_1 + 0x1e8);
  return;
}


void __thiscall FUN_006288d0(void *this,char param_1)

{
  if (param_1 != '\0') {
    EA::Variant::Variant((int)this + 0x3588);
    return;
  }
  FUN_0062ec30((int)this + 0x3588);
  return;
}


void __fastcall FUN_006288f0(int param_1)

{
  anonymous_namespace_::sCalculateTerrainKind(param_1 + 0x3588);
  FUN_0062e600(param_1 + 0x3588);
  return;
}


void FUN_00628910(void)

{
  SP::cRelationshipManager::CalculateRelationshipAIvsAI(0,(undefined4 *)&DAT_01522480);
  return;
}


void __fastcall FUN_00628920(int param_1)

{
  eastl::vector_SP::ExpandedEmpireStarData_eastl::sp_vector_allocator_::DoInsertValue(*(int *)(param_1 + 0xcc));
  return;
}


void __fastcall FUN_00628930(int param_1)

{
  FUN_0063ecf0(*(int *)(param_1 + 0xcc));
  return;
}


bool __fastcall FUN_00628940(int param_1)

{
  int iVar1;
  
  iVar1 = EA::AutoRefCount_EA::ResourceMan::DatabasePackedFile_::AutoRefCount_EA::ResourceMan::DatabasePackedFile_void(param_1 + 0x3618);
  return (char)iVar1 == '\0';
}


void __thiscall FUN_00628960(void *this,int *param_1)

{
  FUN_006388e0((void *)((int)this + 0xd8),param_1);
  return;
}


void __fastcall FUN_006289a0(int param_1)

{
  int *piVar1;
  void *this;
  int *piVar2;
  int local_c [3];
  
  if (*(int *)(param_1 + 0x94) == 0) {
    this = (void *)SP::cMeshSimplifier::Simplify(0x34,"Editor",0);
    if (this == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = SP::cDefaultAoEAreaView::MakeView(this,0xffffffff);
    }
    piVar1 = *(int **)(param_1 + 0x94);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)(param_1 + 0x94) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    local_c[0] = 0x7518573e;
    local_c[1] = 0x510a95b;
    local_c[2] = 0x40464100;
    SP::cDefaultAoEAreaView::HandleSimulationUpdate(local_c);
  }
  return;
}


float10 __fastcall FUN_00628a40(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x3614) + 0x360);
  FUN_0059ca70(iVar1);
  iVar1 = FUN_0059cac0(iVar1);
  if (iVar1 != 0) {
    return (float10)*(float *)(iVar1 + 0x74);
  }
  return (float10)0;
}


undefined4 __fastcall FUN_00628a80(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined1 local_3fc [1020];
  
  piVar1 = (int *)FUN_0059ca70(*(int *)(*(int *)(param_1 + 0x3614) + 0x360));
  local_40c = 0;
  local_404 = 0;
  local_400 = 0;
  local_408 = 0x74756f6d;
  iVar2 = (**(code **)(*piVar1 + 0x74))(local_3fc,0xff,*(undefined4 *)piVar1[0x5f],&local_40c,0);
  if (iVar2 == 0) {
    unaff_ESI = 0xffffffff;
  }
  return unaff_ESI;
}


void __thiscall FUN_00628f10(void *this,int *param_1)

{
  void *this_00;
  int *piVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  this_00 = *(void **)(*(int *)((int)this + 0x3614) + 0x360);
  FUN_0059ca70((int)this_00);
  piVar1 = *(int **)(*(int *)((int)this + 0x3614) + 0x364);
  iVar2 = FUN_0059ca70((int)this_00);
  eastl::rehash_base_eastl::prime_rehash_policy_eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::set_max_load_factor(this_00,piVar1,&local_24);
  eastl::rehash_base_eastl::prime_rehash_policy_eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::set_max_load_factor(this_00,param_1,&local_30);
  fVar6 = -DAT_015f6ee8;
  fVar7 = -DAT_015f6eec;
  fVar8 = -DAT_015f6ef0;
  local_3c = fVar6;
  local_38 = fVar7;
  local_34 = fVar8;
  pfVar3 = (float *)eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(&local_c,&local_3c,(float *)(iVar2 + 0x10));
  local_3c = *pfVar3;
  local_38 = pfVar3[1];
  local_34 = pfVar3[2];
  uVar4 = eastl::hashtable_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_SP::cSpatialObject_const_hkRigidBody_eastl::equal_to_SP::cSpatialObject_eastl::hash_SP::cSpatialObject_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::erase((uint *)&local_3c);
  if ((char)uVar4 == '\0') {
    local_3c = fVar6;
    local_38 = fVar7;
    local_34 = fVar8;
  }
  local_18 = local_30 - local_24;
  local_14 = local_2c - local_20;
  local_10 = local_28 - local_1c;
  eastl::vector_EA::AutoRefCount_SP::cCulturalTarget_eastl::sp_vector_allocator_::push_back(&local_18,&local_3c,(float *)&DAT_015f6e6c);
  local_18 = -DAT_015f6ee8;
  local_14 = -DAT_015f6eec;
  local_10 = -DAT_015f6ef0;
  local_c = local_30 - local_24;
  local_8 = local_2c - local_20;
  local_4 = local_28 - local_1c;
  fVar5 = (float10)eastl::vector_EA::AutoRefCount_SP::cCulturalTarget_eastl::sp_vector_allocator_::push_back(&local_c,&local_18,(float *)&DAT_015f6e6c);
  FUN_0059cac0((int)this_00);
  *(float *)((int)this + 0x3c) = -(float)fVar5;
  return;
}


void __thiscall FUN_006292b0(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  int iVar6;
  float10 fVar7;
  float fVar8;
  
  iVar6 = *(int *)((int)this + 0x3614);
  piVar5 = (int *)(iVar6 + 0x36c);
  uVar2 = SP::nProcLevelGen::MakeScenario(this,param_1);
  iVar1 = *piVar5;
  if ((uVar2 < (uint)((*(int *)(iVar6 + 0x370) - iVar1) / 0x30)) &&
     (iVar6 = uVar2 * 0x30, *(char *)(iVar1 + 0x1b + iVar6) == '\x01')) {
    *(undefined1 *)(iVar1 + 0x1b + iVar6) = 2;
    piVar3 = (int *)FUN_0059ca70(*(int *)(*(int *)((int)this + 0x3614) + 0x360));
    fVar8 = 0.0;
    uVar4 = (**(code **)(*piVar3 + 8))(param_2);
    (**(code **)(*piVar3 + 0xc))(uVar4,1);
    (**(code **)(*piVar3 + 0x18))(uVar4);
    (**(code **)(*piVar3 + 0x38))(uVar4,unaff_EBP);
    iVar1 = *piVar5;
    fVar7 = (float10)(**(code **)(*piVar3 + 0x60))(fVar8);
    *(float *)(iVar1 + iVar6 + 0x24) = (float)(fVar7 * (float10)fVar8 * (float10)0.5);
  }
  return;
}


undefined4 __fastcall FUN_00629590(void *param_1)

{
  void *this;
  int iVar1;
  uint in_EAX;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_1c [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)((int)param_1 + 0x36d0) != '\0') {
    SP::cSPUISpace::AddPosseUIForUFO(local_1c,-1);
    in_EAX = SP::sBackgroundMapLookupColor(local_1c,100);
    if (0x46 < in_EAX) {
      if (*(char *)((int)param_1 + 0x36d0) == '\x01') {
        piVar2 = (int *)SP::nProcLevelGen::MakeScenario(param_1,0);
      }
      else {
        do {
          uVar3 = SP::sBackgroundMapLookupColor(local_1c,(uint)*(byte *)((int)param_1 + 0x36d0));
          piVar2 = *(int **)(*(int *)((int)param_1 + 0x3614) + 0x36c);
          iVar5 = *(int *)(*(int *)((int)param_1 + 0x3614) + 0x370) - (int)piVar2;
          iVar1 = iVar5 >> 0x1f;
          iVar5 = iVar5 / 0x30 + iVar1;
          if (iVar5 == iVar1) {
            piVar2 = (int *)0xffffffff;
          }
          else if (uVar3 < (uint)(iVar5 - iVar1)) {
            piVar2 = (int *)piVar2[uVar3 * 0xc];
          }
          else {
            piVar2 = (int *)*piVar2;
          }
        } while (piVar2 == *(int **)((int)param_1 + 0x24));
      }
      this = *(void **)(*(int *)((int)param_1 + 0x3614) + 0x360);
      eastl::rehash_base_eastl::prime_rehash_policy_eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::set_max_load_factor(this,*(int **)(*(int *)((int)param_1 + 0x3614) + 0x364),&local_18);
      uVar3 = eastl::rehash_base_eastl::prime_rehash_policy_eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::set_max_load_factor(this,piVar2,&local_c);
      if (2.0 <= (local_10 - local_4) * (local_10 - local_4) +
                 (local_14 - local_8) * (local_14 - local_8) +
                 (local_18 - local_c) * (local_18 - local_c)) {
        uVar4 = FUN_00628f10(param_1,piVar2);
        *(int **)((int)param_1 + 0x24) = piVar2;
        *(undefined1 *)((int)param_1 + 0x20) = 1;
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      return uVar3 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}


float10 __thiscall FUN_00629bd0(float param_1,float param_2)

{
  float *pfVar1;
  float10 fVar2;
  float local_4;
  
  if (param_2 != 0.0) {
    local_4 = param_1;
    fVar2 = SP::SOCIAL_RESPOND_Tick(*(float *)((int)param_1 + 0x3c) - *(float *)((int)param_2 + 0x48),
                         _DAT_015f6ee4);
    pfVar1 = &local_4;
    local_4 = DAT_01522250 * 1.35;
    if ((float)(ABS(fVar2) * (float10)_DAT_015224b0) <= DAT_01522250 * 1.35) {
      pfVar1 = &param_2;
    }
    return (float10)*pfVar1;
  }
  return (float10)DAT_015f6de4;
}


void __fastcall FUN_0062a550(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  
  if (*(char *)(param_1 + 0xc4) != '\0') {
    uStack_20 = 0x62a572;
    SP::cCollisionSolver::CalculateContacts(*(void **)(param_1 + 0x3614),0,0);
    SP::cSPArchetypesDebugWindow::ExportData(*(int *)(param_1 + 0x3614));
    FUN_00574a60(*(int *)(param_1 + 0x3614));
    piVar2 = (int *)SP::cBuildingCityHall::Write();
    uStack_20 = 0x62a59d;
    uVar3 = (**(code **)(*piVar2 + 0x28))();
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(param_1 + 0xa4 + (uVar3 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_20 = 0x62a5c1;
    piVar2 = (int *)SP::cBuildingCityHall::Write();
    uStack_20 = 0;
    uStack_24 = 0x509991e6;
    uStack_28 = 0x62a5d1;
    uVar3 = (**(code **)(*piVar2 + 0x28))();
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(param_1 + 0xac + (uVar3 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_28 = 0x62a5f5;
    piVar2 = (int *)SP::cBuildingCityHall::Write();
    uStack_28 = 0;
    uStack_2c = 0x223e8e0;
    uStack_30 = 0x62a605;
    uVar3 = (**(code **)(*piVar2 + 0x28))();
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(param_1 + 0x9c + (uVar3 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_30 = 0x62a629;
    piVar2 = (int *)SP::cBuildingCityHall::Write();
    uStack_30 = 0;
    uVar3 = (**(code **)(*piVar2 + 0x28))();
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(param_1 + 0xac + (uVar3 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
    }
    FUN_00572450(*(void **)(param_1 + 0x3614),(uint *)(param_1 + 0x9c),(uint *)(param_1 + 0xac),
                 (undefined4 *)(param_1 + 0xa4));
    iVar4 = *(int *)(*(int *)(param_1 + 0x3614) + 0xac);
    if (iVar4 != 0) {
      puVar1 = (uint *)(iVar4 + 4);
      *puVar1 = *puVar1 | 1;
    }
    uStack_28 = *(uint *)(param_1 + 0xac) | *(uint *)(param_1 + 0x9c);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_24 = *(uint *)(param_1 + 0xb0) | *(uint *)(param_1 + 0xa0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x3614) + 0x84) + 0x11c))(&uStack_28,&uStack_30,0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x3614) + 0x84) + 0x11c))
              ((undefined4 *)(param_1 + 0xa4),&stack0xffffffc4,1);
    iVar4 = *(int *)(*(int *)(param_1 + 0x3614) + 0x360);
    FUN_0059ca70(iVar4);
    iVar4 = FUN_0059cac0(iVar4);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x74) = 0x3e19999a;
      *(undefined4 *)(iVar4 + 0x78) = 0;
      *(undefined4 *)(iVar4 + 0x7c) = 0x3e99999a;
      *(undefined4 *)(iVar4 + 0x80) = 0x3f000000;
    }
    *(undefined1 *)(param_1 + 0xc4) = 0;
  }
  return;
}


eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_tSimulatorStatusCommand_tSimulatorStatusCommand(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  
  bVar2 = 0;
  eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_tSimulatorStatusCommand_tSimulatorStatusCommand((int)this);
  *(undefined1 *)((int)this + 0x1f) = 0;
  *(undefined1 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  piVar3 = (int *)((int)this + 200);
  iVar4 = 4;
  do {
    if (*piVar3 != 0) {
      bVar1 = (**(code **)(*(int *)*piVar3 + 0x18))(param_1,param_2,param_3,param_4);
      bVar2 = bVar2 | bVar1;
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return bVar2;
}


void __fastcall FUN_0062a860(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 unaff_EDI;
  undefined4 uVar8;
  
  piVar6 = *(int **)(param_1 + 0x90);
  piVar1 = (int *)(param_1 + 0x90);
  if (piVar6 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar6 + 4))();
  }
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar6 = (int *)*piVar1;
  if (piVar6 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar6 + 4))();
  }
  uVar8 = 0x38f796ad;
  uVar4 = DAT_015222fc;
  piVar6 = piVar1;
  (**(code **)(*piVar3 + 0x2c))();
  uVar8 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator((int *)*piVar1,0x3e2fee2,&stack0xffffffec,uVar8,uVar4);
  if ((char)uVar8 != '\0') {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x98) + 0x144))(0);
    (**(code **)(*piVar3 + 0x30))(piVar6);
  }
  *(undefined4 *)(param_1 + 0x36cc) = 0;
  piVar3 = (int *)*piVar1;
  uVar8 = 0x3feb3cf;
  SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piVar3,0x3feb3cf,(undefined4 *)(param_1 + 0x36cc),uVar4,piVar6);
  uVar4 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator((int *)*piVar1,0x3e96904,&stack0xfffffff0,piVar3,uVar8);
  if ((char)uVar4 != '\0') {
    piVar1 = (int *)(param_1 + 0x3660);
    iVar5 = (**(code **)(**(int **)(*(int *)(param_1 + 0x3614) + 0x84) + 0xc))
                      (unaff_EDI,DAT_01522318,0);
    eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::DoInsertValue(piVar1,iVar5);
    if (*piVar1 != 0) {
      piVar6 = (int *)SP::cBuildingCityHall::Write();
      iVar5 = *piVar1;
      uVar7 = (**(code **)(*piVar6 + 0x28))(0x3e97417,0);
      if (uVar7 < 0x40) {
        puVar2 = (uint *)(iVar5 + 0x44 + (uVar7 >> 5) * 4);
        *puVar2 = *puVar2 | 1 << ((byte)uVar7 & 0x1f);
      }
    }
  }
  return;
}


void __thiscall FUN_0062b980(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 0x80);
  piVar3 = *(int **)((int)this + 0x7c);
  if (piVar3 != piVar1) {
    while( true ) {
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
      if (piVar2[7] == param_1) break;
      piVar3 = piVar3 + 1;
      (**(code **)(*piVar2 + 8))();
      if (piVar3 == piVar1) {
        return;
      }
    }
    if (piVar3 + 1 < *(int **)((int)this + 0x80)) {
      eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire(piVar3 + 1,*(int **)((int)this + 0x80),piVar3);
    }
    *(int *)((int)this + 0x80) = *(int *)((int)this + 0x80) + -4;
    if ((int *)**(int **)((int)this + 0x80) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 0x80) + 8))();
    }
    (**(code **)(*piVar2 + 8))();
  }
  return;
}


void __fastcall FUN_0062bf10(void *param_1)

{
  void *_Src;
  void *_Dst;
  int *piVar1;
  undefined8 uVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int *piVar10;
  undefined4 unaff_retaddr;
  undefined4 uStack_38;
  undefined4 uVar11;
  
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x24))();
    (**(code **)(*piVar4 + 0x24))();
    (**(code **)(*piVar4 + 0x24))();
    if (param_1 == (void *)0x0) {
      uStack_38 = 0;
    }
    else {
      uStack_38 = (int)param_1 + 8;
    }
    (**(code **)(*piVar4 + 0x24))();
    if (param_1 == (void *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = (int)param_1 + 8;
    }
    (**(code **)(*piVar4 + 0x24))(iVar8,0x5b053b5);
  }
  piVar4 = (int *)SP::cBuildingCityHall::Read();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x20))();
  (**(code **)(*piVar4 + 0x1c))();
  eastl::VectorBase_EA::ResourceMan::Key_eastl::sp_vector_allocator_::DoAllocate(*(void **)((int)param_1 + 0xc),*(uint *)((int)param_1 + 0x3614),(int)param_1);
  operator_SP::cCollectableItems(*(void **)((int)param_1 + 0xc),0x3fbfa5c);
  operator_SP::cCollectableItems(*(void **)((int)param_1 + 0xc),0x4446a98);
  operator_SP::cCollectableItems(*(void **)((int)param_1 + 0xc),0x4446ae0);
  piVar4 = (int *)((int)param_1 + 0x3588);
  bVar3 = operator_cIObjectDatabaseOStream_char((int)piVar4);
  if (bVar3) {
    operator_SP::cCollectableItems(*(void **)((int)param_1 + 0xc),0x4864e88);
  }
  *(undefined4 *)((int)param_1 + 0x36c4) = unaff_retaddr;
  *(undefined4 *)((int)param_1 + 0x3668) = 0x3f800000;
  FUN_0062a860((int)param_1);
  uVar11 = *(undefined4 *)((int)param_1 + 0xc);
  bVar9 = 0;
  uVar5 = (**(code **)(**(int **)((int)param_1 + 0x98) + 0x144))();
  uStack_38 = 0x62c07e;
  eastl::vector_SP::cPlanet_eastl::sp_vector_allocator_::operator((void *)((int)param_1 + 0x3618),uVar11,*(undefined4 *)((int)param_1 + 0x36c4),
               *(undefined4 *)((int)param_1 + 0x36cc),uVar5,bVar9);
  *(int *)((int)param_1 + 0xd4) = (int)param_1 + 0x1228;
  piVar10 = (int *)((int)param_1 + 200);
  *piVar10 = (int)param_1 + 0xd8;
  *(int *)((int)param_1 + 0xd0) = (int)param_1 + 0x11b0;
  *(undefined4 *)((int)param_1 + 0xc0) = 4;
  *(undefined1 *)((int)param_1 + 0xc4) = 1;
  FUN_0062a550((int)param_1);
  bVar9 = 0;
  do {
    if ((bVar9 != 1) && (*piVar10 != 0)) {
      (**(code **)(*(int *)*piVar10 + 4))();
    }
    bVar9 = bVar9 + 1;
    piVar10 = piVar10 + 1;
  } while (bVar9 < 4);
  (**(code **)(**(int **)((int)param_1 + 0xcc) + 0xc))();
  operator_cIObjectDatabaseIStream_char((int)piVar4);
  piVar10 = *(int **)((int)param_1 + 0x10);
  if (piVar10 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x10) = 0;
    (**(code **)(*piVar10 + 4))();
  }
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x1c) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined4 *)((int)param_1 + 0x28) = 0;
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 0x20) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  *(undefined4 *)((int)param_1 + 0x38) = 0;
  *(undefined1 *)((int)param_1 + 0x36d0) = 0;
  *(undefined1 *)((int)param_1 + 0x4c) = 0;
  *(undefined4 *)((int)param_1 + 0x36d4) = 0xffffffff;
  SP::nProcLevelGen::EnsureWorldIsPreparedForLevelGen((int)param_1);
  uVar11 = *(LONG *)(*(int *)((int)param_1 + 0x3614) + 0x364);
  uStack_38 = 0x62c17b;
  (**(code **)(*piVar4 + 0xc))();
  uStack_38 = 0;
  (**(code **)(*piVar4 + 0xc))
            (*(undefined4 *)(*(int *)((int)param_1 + 0x3614) + 0x364),0x4330667,1,0);
  puVar6 = (undefined4 *)((int)param_1 + 0x40);
  iVar8 = 3;
  do {
    puVar6[0xda6] = 0;
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  *(undefined1 *)((int)param_1 + 0x50) = 0;
  *(undefined4 *)((int)param_1 + 0x54) = DAT_015f6d6c;
  *(undefined4 *)((int)param_1 + 0x58) = DAT_015f6d70;
  *(undefined4 *)((int)param_1 + 0x5c) = DAT_015f6d74;
  *(undefined4 *)((int)param_1 + 0x60) = 0;
  *(undefined1 *)((int)param_1 + 0x3708) = 1;
  if (*(int *)((int)param_1 + 0x3700) == 1) {
    uVar2 = rdtsc();
    *(int *)((int)param_1 + 0x36f0) = (int)uVar2;
    *(int *)((int)param_1 + 0x36f4) = (int)((ulonglong)uVar2 >> 0x20);
  }
  else {
    QueryPerformanceCounter((LARGE_INTEGER *)&stack0xffffffc8);
    *(undefined4 *)((int)param_1 + 0x36f0) = uStack_38;
    *(undefined4 *)((int)param_1 + 0x36f4) = uVar11;
  }
  *(undefined4 *)((int)param_1 + 0x36f8) = 0;
  *(undefined4 *)((int)param_1 + 0x36fc) = 0;
  eastl::list_SP::cStarRecord_eastl::allocator_::DoCreateNode(*(void **)((int)param_1 + 0xc));
  *(undefined1 *)((int)param_1 + 0x3709) = 0;
  puVar6 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x4004c,"Casual",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)SP::cSpeciesRelationshipManager::AdjustRelationship(puVar6);
  }
  piVar10 = *(int **)((int)param_1 + 0x78);
  if (piVar4 != piVar10) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
    *(int **)((int)param_1 + 0x78) = piVar4;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 8))();
    }
  }
  SP::_anonymous_namespace_::BefriendSpecies(*(void **)((int)param_1 + 0x78),18.0,18.0);
  _Src = *(void **)((int)param_1 + 0x68);
  _Dst = *(void **)((int)param_1 + 100);
  memcpy(_Dst,_Src,0);
  *(int *)((int)param_1 + 0x68) = *(int *)((int)param_1 + 0x68) + ((int)_Src - (int)_Dst >> 2) * -4;
  piVar4 = *(int **)((int)param_1 + 0x7c);
  piVar10 = *(int **)((int)param_1 + 0x80);
  piVar7 = eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cEmpire(piVar10,piVar10,piVar4);
  piVar1 = *(int **)((int)param_1 + 0x80);
  for (; piVar7 < piVar1; piVar7 = piVar7 + 1) {
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 8))();
    }
  }
  *(int *)((int)param_1 + 0x80) =
       *(int *)((int)param_1 + 0x80) + ((int)piVar10 - (int)piVar4 >> 2) * -4;
  SP::cSpeciesRelationshipManager::AbilityToDiscovery(param_1,*(int **)(*(int *)((int)param_1 + 0x3614) + 0x364),'\0');
  return;
}


void __thiscall FUN_0062cc20(void *this,float *param_1)

{
  int iVar1;
  float10 fVar2;
  char cVar3;
  float local_18;
  uint local_14;
  uint local_10;
  float local_c;
  float local_8;
  float local_4;
  
  eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::equal_range(*(void **)((int)this + 0x10),param_1,'\0','\x01');
  iVar1 = *(int *)((int)this + 0x10);
  if (((*param_1 != *(float *)(iVar1 + 0x38)) || (param_1[1] != *(float *)(iVar1 + 0x3c))) ||
     (param_1[2] != *(float *)(iVar1 + 0x40))) {
    cVar3 = '\0';
    local_18 = -DAT_015f7164;
    local_14 = DAT_015f7168 ^ 0x80000000;
    local_10 = DAT_015f716c ^ 0x80000000;
    local_c = *param_1 - *(float *)(iVar1 + 0x38);
    local_8 = param_1[1] - *(float *)(iVar1 + 0x3c);
    local_4 = param_1[2] - *(float *)(iVar1 + 0x40);
    fVar2 = (float10)eastl::vector_EA::AutoRefCount_SP::cCulturalTarget_eastl::sp_vector_allocator_::push_back(&local_c,&local_18,(float *)&DAT_015f70e8);
    eastl::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_eastl::pair_hkRigidBody_hkRigidBody_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_eastl::fixed_hashtable_allocator_258_16_256_4_0_1_eastl::use_first_eastl::pair_eastl::pair_hkRigidBody_hkRigidBody_const_int_SP::Havok::CollisionListener::cCollisionPairHash_SP::Havok::CollisionListener::cCollisionPairHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1(*(void **)((int)this + 0x10),(float)-fVar2,cVar3);
  }
  return;
}


SP::ReadSTLMapT_eastl::hash_map_EA::ResourceMan::Key_SP::tRelationshipData_EA::ResourceMan::KeyHash_eastl::equal_to_EA::ResourceMan::Key_eastl::allocator_0_EA::ResourceMan::Key(void *this,undefined4 param_1,undefined4 param_2,char param_3,char param_4)

{
  float fVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  void *this_00;
  bool bVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c [3];
  
  if (param_3 == '\0') {
    if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) != 0) {
      fVar1 = *(float *)(*(int *)((int)this + 0x10) + 0x4c);
      uVar7 = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x50);
      if (fVar1 != 0.0) {
        *(float *)((int)this + 0x2c) = fVar1;
        *(undefined4 *)((int)this + 0x30) = uVar7;
        eastl::distance_eastl::ListIterator_EA::AutoRefCount_SP::cGonzagoSimulator_EA::AutoRefCount_SP::cGonzagoSimulator_const_EA::AutoRefCount_SP::cGonzagoSimulator_const(*(void **)((int)this + 0x14),*(void **)((int)this + 8),
                     *(int *)((int)this + 0x1c));
      }
      iVar10 = *(int *)((int)this + 0x10);
      *(undefined4 *)(iVar10 + 0x4c) = 0;
      *(undefined4 *)(iVar10 + 0x50) = uVar7;
      return true;
    }
    return false;
  }
  iVar10 = **(int **)(*(int *)((int)this + 0x14) + 0x7c);
  if ((param_4 == '\0') || ((*(int *)(iVar10 + 0x40) - *(int *)(iVar10 + 0x3c) & 0xfffffffcU) == 0))
  {
    this_00 = *(void **)((int)this + 0x10);
    local_30 = *(float *)((int)this_00 + 0x38);
    local_2c = *(float *)((int)this_00 + 0x3c);
    local_28 = *(float *)((int)this_00 + 0x40);
    if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) {
      eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::equal_range(this_00,&local_30,'\0','\x01');
      return *(int *)((int)this + 0x38) != 0;
    }
    uVar11 = 0;
    if (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2 != 1) {
      piVar6 = *(int **)((int)this + 0x3c);
      do {
        if (*(char *)(*piVar6 + 0x2a) == '\x01') break;
        uVar11 = uVar11 + 1;
        piVar6 = piVar6 + 1;
      } while (uVar11 < (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2) - 1U);
    }
    iVar10 = *(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4);
    uVar2 = *(undefined1 *)(iVar10 + 0x28);
    uVar3 = *(undefined1 *)(iVar10 + 0x2a);
    iVar10 = *(int *)(iVar10 + 0x20);
    FUN_0062da00(*(void **)((int)this + 0x18),local_30,local_2c);
    eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::tRelationshipData_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::tRelationshipData_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find((int)this);
    iVar8 = *(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4);
    uVar7 = SP::cSpeciesRelationshipManager::AdjustRelationship(*(void **)((int)this + 0x18),local_30,local_2c,*(float *)(iVar8 + 8),
                         *(float *)(iVar8 + 0xc));
    if ((char)uVar7 != '\0') {
      iVar8 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2;
      if (0 < iVar8) {
        do {
          *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -4;
          if ((int *)**(int **)((int)this + 0x40) != (int *)0x0) {
            (**(code **)(*(int *)**(int **)((int)this + 0x40) + 8))();
          }
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      SP::cSpeciesRelationshipManager::AdjustRelationship(*(int *)((int)this + 0x18));
      local_10 = 0.0;
      do {
        bVar4 = SP::cSpeciesRelationshipManager::AdjustRelationship(*(void **)((int)this + 0x18),&local_3c);
        local_18 = local_3c;
        local_14 = local_38;
        if (((local_3c != local_30) || (local_38 != local_2c)) || (local_28 != 0.0)) {
          piVar6 = (int *)SP::cMeshSimplifier::Simplify(0x2c,"Casual",0);
          if (piVar6 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6[1] = 0;
            *piVar6 = (int)&PTR_LAB_014774a8;
          }
          piVar6[2] = (int)local_18;
          piVar6[8] = iVar10;
          piVar6[3] = (int)local_14;
          piVar6[4] = 0;
          *(undefined1 *)(piVar6 + 10) = 0;
          piVar6[9] = 0x3e4ccccd;
          *(undefined1 *)((int)piVar6 + 0x2a) = 0;
          *(undefined1 *)((int)piVar6 + 0x29) = 0;
          *(undefined1 *)((int)piVar6 + 0x2b) = 0;
          if (bVar4) {
            *(undefined1 *)(piVar6 + 10) = uVar2;
            *(undefined1 *)((int)piVar6 + 0x2a) = uVar3;
          }
          SP::cSpeciesRelationshipManager::GetRelationship(this,piVar6,(int *)0x0);
        }
      } while (!bVar4);
      return true;
    }
    eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::equal_range(*(void **)((int)this + 0x10),&local_30,'\0','\x01');
    eastl::distance_eastl::ListIterator_EA::AutoRefCount_SP::cGonzagoSimulator_EA::AutoRefCount_SP::cGonzagoSimulator_const_EA::AutoRefCount_SP::cGonzagoSimulator_const(*(void **)((int)this + 0x14),*(void **)((int)this + 8),*(int *)((int)this + 0x1c));
    if (*(char *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x2a) == '\x01') {
      if ((*(int *)((int)this + 0x38) != 0) &&
         (piVar6 = *(int **)((int)this + 0x38), piVar6 != (int *)0x0)) {
        *(undefined4 *)((int)this + 0x38) = 0;
        (**(code **)(*piVar6 + 8))();
      }
      piVar9 = (int *)eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::tRelationshipData_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::tRelationshipData_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue((undefined4 *)
                                   (*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 8),
                                   0x3fc00000,0,0x3e4ccccd);
      piVar6 = *(int **)((int)this + 0x38);
      if (piVar9 != piVar6) {
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))();
        }
        *(int **)((int)this + 0x38) = piVar9;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))();
        }
      }
      *(undefined4 *)(*(int *)((int)this + 0x38) + 0x20) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x20);
      *(undefined1 *)(*(int *)((int)this + 0x38) + 0x28) =
           *(undefined1 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x28);
      *(undefined1 *)(*(int *)((int)this + 0x38) + 0x2a) =
           *(undefined1 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x2a);
      *(undefined4 *)(*(int *)((int)this + 0x38) + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x24);
      *(undefined1 *)(*(int *)((int)this + 0x38) + 0x2b) =
           *(undefined1 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x2b);
      iVar10 = *(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4);
      iVar8 = *(int *)((int)this + 0x38);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar10 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar10 + 0x1c);
      *(undefined1 *)(*(int *)((int)this + 0x38) + 0x29) =
           *(undefined1 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x29);
      *(undefined4 *)((int)this + 0x28) = 0x3f000000;
    }
    else {
      piVar6 = *(int **)((int)this + 0x38);
      if (piVar6 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x38) = 0;
        (**(code **)(*piVar6 + 8))();
      }
    }
    iVar10 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2;
    if (0 < iVar10) {
      do {
        *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -4;
        if ((int *)**(int **)((int)this + 0x40) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x40) + 8))();
        }
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  else if (((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) ||
          (*(char *)(**(int **)((int)this + 0x3c) + 0x28) != '\x01')) {
    iVar8 = *(int *)(iVar10 + 0x10);
    local_18 = *(float *)(iVar8 + 0x38);
    local_14 = *(float *)(iVar8 + 0x3c);
    local_10 = *(float *)(iVar8 + 0x40);
    iVar8 = **(int **)(iVar10 + 0x3c);
    local_24 = *(float *)(iVar8 + 8);
    local_20 = *(float *)(iVar8 + 0xc);
    local_1c = *(float *)(iVar8 + 0x10);
    local_30 = local_24 - local_18;
    local_2c = local_20 - local_14;
    local_28 = 0.0;
    pfVar5 = FUN_00436ce0(&local_24,&local_30);
    local_30 = *pfVar5;
    local_2c = pfVar5[1];
    local_28 = pfVar5[2];
    local_24 = local_2c * DAT_015f70f0 - DAT_015f70ec * local_28;
    local_20 = DAT_015f70e8 * local_28 - local_30 * DAT_015f70f0;
    local_1c = local_30 * DAT_015f70ec - local_2c * DAT_015f70e8;
    pfVar5 = FUN_00436ce0(&local_30,&local_24);
    local_24 = *pfVar5;
    local_20 = pfVar5[1];
    local_1c = pfVar5[2];
    iVar8 = *(int *)((int)this + 0x10);
    local_3c = *(float *)(iVar8 + 0x38);
    local_38 = *(float *)(iVar8 + 0x3c);
    local_34 = *(float *)(iVar8 + 0x40);
    local_18 = local_3c - local_18;
    local_14 = local_38 - local_14;
    local_10 = 0.0;
    pfVar5 = FUN_00436ce0(&local_30,&local_18);
    local_18 = *pfVar5;
    local_14 = pfVar5[1];
    local_10 = pfVar5[2];
    local_30 = DAT_015f7164;
    local_2c = (float)DAT_015f7168;
    local_28 = (float)DAT_015f716c;
    pfVar5 = (float *)eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(local_c,&local_30,(float *)(*(int *)(iVar10 + 8) + 0x10));
    local_30 = *pfVar5;
    local_2c = pfVar5[1];
    local_28 = pfVar5[2];
    pfVar5 = FUN_00436ce0(local_c,&local_30);
    local_30 = *pfVar5;
    local_2c = pfVar5[1];
    local_28 = pfVar5[2];
    fVar12 = (float10)eastl::vector_EA::AutoRefCount_SP::cCulturalTarget_eastl::sp_vector_allocator_::push_back(&local_30,&local_18,&DAT_015f70e8);
    fVar1 = local_38;
    fVar15 = *(float *)(iVar10 + 0x20) + *(float *)((int)this + 0x20);
    fVar13 = local_24 * fVar15;
    fVar14 = local_20 * fVar15;
    fVar15 = local_1c * fVar15;
    if ((float10)DAT_01522600 <= fVar12) {
      local_20 = local_38 - fVar14;
      fVar16 = local_3c - fVar13;
      fVar17 = local_34 - fVar15;
    }
    else {
      local_20 = local_38 + fVar14;
      fVar16 = local_3c + fVar13;
      fVar17 = local_34 + fVar15;
    }
    local_38 = local_20;
    if (5.0 < SQRT(local_20 * local_20 + fVar17 * fVar17 + fVar16 * fVar16)) {
      if (DAT_01522600 <= (float)fVar12) {
        local_38 = fVar14 * 2.0 + fVar1;
        fVar16 = fVar13 * 2.0 + local_3c;
        fVar17 = fVar15 * 2.0 + local_34;
      }
      else {
        local_38 = fVar1 - fVar14 * 2.0;
        fVar16 = local_3c - fVar13 * 2.0;
        fVar17 = local_34 - fVar15 * 2.0;
      }
    }
    local_34 = fVar17;
    local_3c = fVar16;
    piVar6 = (int *)eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::tRelationshipData_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::tRelationshipData_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue(&local_3c,0x40000000,0,0x3e4ccccd);
    if (piVar6 != (int *)0x0) {
      *(undefined1 *)(piVar6 + 10) = 1;
      *(undefined1 *)((int)piVar6 + 0x2a) = 1;
      SP::cSpeciesRelationshipManager::GetRelationship(this,piVar6,(int *)&DAT_00000001);
      return true;
    }
  }
  return true;
}


void __thiscall FUN_0062da00(void *this,float param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pcVar3 = (char *)((int)this + 0x68);
  iVar5 = 0x40;
  do {
    iVar4 = 0x40;
    do {
      if (*pcVar3 == '\x01') {
        *pcVar3 = '\0';
      }
      pcVar3[1] = '\0';
      pcVar3[-0xffffffff00000004] = '\0';
      pcVar3[-0xffffffff00000003] = '\0';
      pcVar3[-0xffffffff00000002] = '\0';
      pcVar3[-0xffffffff00000001] = '\0';
      pcVar3 = pcVar3 + 0x40;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  fVar8 = *(float *)((int)this + 0x10) * 0.5;
  fVar9 = *(float *)((int)this + 0x14) * 0.5;
  fVar2 = *(float *)((int)this + 0x18);
  fVar7 = param_1;
  if (param_1 < fVar2 - fVar8) {
    fVar7 = fVar2;
  }
  fVar6 = param_2;
  if (param_2 < *(float *)((int)this + 0x1c) - fVar9) {
    fVar6 = *(float *)((int)this + 0x1c);
  }
  fVar10 = *(float *)((int)this + 8) + fVar2;
  if (fVar10 + fVar8 < fVar7) {
    fVar7 = fVar10;
  }
  fVar10 = *(float *)((int)this + 0xc) + *(float *)((int)this + 0x1c);
  if (fVar10 + fVar9 < fVar6) {
    fVar6 = fVar10;
  }
  pfVar1 = (float *)(((int)(((fVar7 - fVar2) + fVar8) / *(float *)((int)this + 0x10)) * 0x40 +
                     (int)(((fVar6 - *(float *)((int)this + 0x1c)) + fVar9) /
                          *(float *)((int)this + 0x14))) * 0x40 + 0x38 + (int)this);
  if (pfVar1 != (float *)0x0) {
    *(float *)((int)this + 0x20) = param_1 - *pfVar1;
    *(float *)((int)this + 0x24) = param_2 - pfVar1[1];
    return;
  }
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  return;
}


SP::cSpeciesRelationshipManager::AdjustRelationship(void *this,float param_1,float param_2,float param_3,float param_4)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  void *_Src;
  void *_Dst;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar2 = *(float *)((int)this + 0x18);
  fVar13 = *(float *)((int)this + 0x10) * 0.5;
  fVar14 = *(float *)((int)this + 0x14) * 0.5;
  if (param_1 < fVar2 - fVar13) {
    param_1 = fVar2;
  }
  if (param_2 < *(float *)((int)this + 0x1c) - fVar14) {
    param_2 = *(float *)((int)this + 0x1c);
  }
  fVar9 = *(float *)((int)this + 8) + fVar2;
  if (fVar9 + fVar13 < param_1) {
    param_1 = fVar9;
  }
  fVar10 = *(float *)((int)this + 0xc) + *(float *)((int)this + 0x1c);
  if (fVar10 + fVar14 < param_2) {
    param_2 = fVar10;
  }
  fVar12 = -1.0 / *(float *)((int)this + 0x10);
  fVar11 = -1.0 / *(float *)((int)this + 0x14);
  fVar3 = *(float *)((int)this + 0x1c);
  iVar4 = (int)(((param_1 - fVar2) + fVar13) * fVar12) * 0x40 +
          (int)(((param_2 - fVar3) + fVar14) * fVar11);
  puVar1 = (uint *)((int)this + 0x2c);
  uVar6 = (int)this + iVar4 * -0x40 + 0x38;
  *puVar1 = uVar6;
  if (param_3 < fVar2 - fVar13) {
    param_3 = fVar2;
  }
  if (param_4 < fVar3 - fVar14) {
    param_4 = fVar3;
  }
  if (fVar9 + fVar13 < param_3) {
    param_3 = fVar9;
  }
  if (fVar10 + fVar14 < param_4) {
    param_4 = fVar10;
  }
  iVar5 = (int)(((param_3 - fVar2) + fVar13) * fVar12) * 0x40 +
          (int)(((param_4 - fVar3) + fVar14) * fVar11);
  uVar8 = (int)this + iVar5 * -0x40 + 0x38;
  *(uint *)((int)this + 0x30) = uVar8;
  if (((uVar6 != 0) && (uVar8 != 0)) && (uVar6 != uVar8)) {
    if (*(char *)((int)this + iVar5 * -0x40 + 0x68) != '\0') {
      iVar5 = SP::cSpeciesRelationshipManager::AdjustRelationship(uVar8,uVar6);
      uVar8 = 0;
      if (iVar5 == 0) goto LAB_0062e29a;
      *(int *)((int)this + 0x30) = iVar5;
    }
    if (*(char *)((int)this + iVar4 * -0x40 + 0x68) != '\0') {
      uVar6 = SP::cSpeciesRelationshipManager::AdjustRelationship(uVar6,0);
      if (uVar6 != 0) {
        *puVar1 = uVar6;
      }
    }
    _Src = *(void **)((int)this + 0x4003c);
    _Dst = *(void **)((int)this + 0x40038);
    memcpy(_Dst,_Src,0);
    *(int *)((int)this + 0x4003c) =
         *(int *)((int)this + 0x4003c) + ((int)_Src - (int)_Dst >> 2) * -4;
    SP::cSpeciesRelationshipManager::AdjustRelationship((void *)((int)this + 0x40038),puVar1);
    pfVar7 = (float *)*puVar1;
    *(undefined1 *)((int)this + 0x28) = 0;
    pfVar7[10] = 0.0;
    if (*(char *)((int)this + 0x28) == '\0') {
      while( true ) {
        pfVar7 = (float *)SP::cSpeciesRelationshipManager::AdjustRelationship(this,pfVar7);
        if (*(char *)((int)this + 0x28) != '\0') break;
        pfVar7 = (float *)SP::cSpeciesRelationshipManager::AdjustRelationship((int)this);
        uVar8 = 0;
        if (pfVar7 == (float *)0x0) goto LAB_0062e29a;
        if (*(char *)((int)this + 0x28) != '\0') {
          return CONCAT31((int3)((uint)pfVar7 >> 8),1);
        }
      }
      uVar6 = *(uint *)((int)this + 0x30);
      if (uVar6 != *puVar1) {
        do {
          *(uint *)(*(int *)(uVar6 + 0x28) + 0x2c) = uVar6;
          uVar6 = *(uint *)(uVar6 + 0x28);
        } while (uVar6 != *puVar1);
      }
    }
    return CONCAT31((int3)((uint)pfVar7 >> 8),1);
  }
LAB_0062e29a:
  return uVar8 & 0xffffff00;
}


int __fastcall FUN_0062e4b0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2 != 0) {
    piVar2 = *(int **)(param_1 + 0xc);
    do {
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + (*(int *)(*piVar2 + 0x18) - *(int *)(*piVar2 + 0x14) >> 2);
      piVar2 = piVar2 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2));
  }
  return iVar1;
}


void __fastcall FUN_0062e600(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  bool bVar5;
  int local_14 [5];
  
  FUN_006b5060(local_14);
  piVar2 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(*(void **)(param_1 + 0x28),0x5c2a0e8);
  piVar3 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(*(void **)(param_1 + 0x28),0x5fb7ee0);
  if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    bVar5 = *(int *)(param_1 + 0x24) != 1;
    if (bVar5) {
      (**(code **)(*piVar2 + 0x7c))(1);
    }
    else {
      (**(code **)(*piVar2 + 0x7c))(1);
    }
    (**(code **)(*piVar3 + 0x7c))(1,bVar5);
    SP::cCivilization::_cCivilization(&stack0xffffffdc,0x7518573e,0x5c2b47b);
    *(int *)(DAT_015f7cf4 + 0x28) = *(int *)(param_1 + 0x20) + 1;
    *(undefined4 *)(DAT_015f7cf4 + 0x2c) = *(undefined4 *)(param_1 + 0x24);
    iVar1 = *piVar2;
    uVar4 = SP::cCivilization::_cCivilization((int)&stack0xffffffdc);
    (**(code **)(iVar1 + 0x80))(uVar4);
  }
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
  return;
}


void __fastcall FUN_0062ec30(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x20);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar2 = FUN_0062e4b0(param_1);
    if (iVar2 != 0) {
      operator_SP::cCollectableItems(*(void **)(param_1 + 0x28),0x4864e80);
      operator_SP::cCollectableItems(*(void **)(param_1 + 0x28),0x4864e88);
      eastl::rbtree_node_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cStarRecord_::_scalar_deleting_destructor(*(void **)(param_1 + 0x28),1);
      eastl::copy_chooser_EA::ResourceMan::Key_EA::ResourceMan::Key(*(void **)(param_1 + 0x28),0);
    }
  }
  anonymous_namespace_::operator(param_1);
  FUN_0062e600(param_1);
  return;
}


void __thiscall FUN_0062fbc0(void *this,byte param_1)

{
  int *piVar1;
  int iVar2;
  int iStack_34;
  int iStack_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined **local_20;
  undefined **local_14;
  undefined4 local_10;
  uint local_c;
  undefined *local_8;
  undefined4 local_4;
  
  piVar1 = (int *)FUN_008de1a0();
  local_10 = 0xffffffff;
  local_4 = 0xffffffff;
  local_c = param_1 | 0x40607000;
  local_28 = 0;
  local_24 = 0;
  local_20 = (undefined **)0x0;
  local_14 = &PTR_SP::Audio::cListener::Update;
  local_8 = &DAT_00b1b104;
  (**(code **)(*piVar1 + 0x38))(&local_28,&local_14,0);
  for (iVar2 = iStack_34; iVar2 != iStack_30; iVar2 = iVar2 + 0xc) {
    eastl::bitset_7_::test(this,(undefined4 *)&stack0xffffffc0);
  }
  local_20 = &PTR_SP::Audio::cListener::Update;
  if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iStack_34);
  }
  return;
}


uint __fastcall FUN_0062fd60(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x3f67620);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))();
    return uVar2 & 0xffffff01;
  }
  return 0;
}


void __thiscall FUN_00630090(void *this,undefined1 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2 != 0) {
    do {
      if (uVar1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) {
        iVar2 = *(int *)(*(int *)((int)this + 4) + uVar1 * 4);
      }
      else {
        iVar2 = 0;
      }
      *(undefined1 *)(iVar2 + 0x38) = param_1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2));
  }
  return;
}


eastl::VectorBase_EA::ResourceMan::Key_eastl::sp_vector_allocator_::DoFree(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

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
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x24,"Editor",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
    piVar1[8] = param_3[4];
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


void __fastcall FUN_00630930(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::InstanceManager::InstanceNode_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::InstanceManager::InstanceNode_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::compare;
  puVar4 = param_1 + 0x3a9;
  iVar3 = 4;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = param_1[0x39e];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  puVar4 = param_1 + 0x39c;
  iVar3 = 0x62;
  do {
    iVar2 = puVar4[-9];
    puVar4 = puVar4 + -9;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  SP::CitizenTree::ReactToRubble_Deactivate((undefined4 *)param_1[0x1d]);
  iVar3 = param_1[10];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  eastl::adjust_heap_EA::AutoRefCount_SP::cSPCreatureAnimal_int_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::_anonymous_namespace_::cSetSizeCompare(param_1 + 1);
  *param_1 = &PTR_SP::Audio::cListener::Update;
  return;
}


eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::EmpireStarData_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::EmpireStarData_1_1_::reset(int param_1,int param_2,int param_3,WCHAR *param_4,undefined4 param_5,int param_6)

{
  char cVar1;
  WCHAR WVar2;
  undefined **ppuVar3;
  WCHAR *pWVar4;
  int iVar5;
  char *pcVar6;
  WCHAR *pWVar7;
  undefined1 uVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  int local_384;
  char *local_380;
  undefined *local_37c;
  undefined *local_378;
  int local_370;
  undefined *local_36c;
  undefined *local_368;
  undefined *local_364;
  int local_35c [2];
  int local_354;
  undefined4 local_34c [16];
  WCHAR local_30c [130];
  WCHAR local_208 [260];
  
  puVar9 = &_Src_01667bac;
  local_368 = &_Src_01667bac;
  local_380 = &_Src_01667bac;
  local_37c = &_Src_01667bac;
  local_364 = &DAT_01667bad;
  local_378 = &DAT_01667bad;
  local_36c = &_Src_01667bac;
  sscanf((char *)(param_1 + 0x65c),"0x%08x:0x%08x",&local_370,&local_384);
  if (local_384 == 0x417b3bc) {
    pcVar6 = (char *)(param_1 + 0x65c);
    puVar10 = local_34c;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      puVar10 = puVar10 + 1;
    }
    SP::cCastingManager::ShouldActivate(&local_380,&_Format_013f5b98);
    iVar5 = SP::ScanUFO(&local_380,(char *)&_SubStr_013fe618,0xffffffff);
    pcVar6 = local_380;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    ppuVar3 = (undefined **)
              eastl::rbtree_int_eastl::pair_int_const_int_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_int_1_0_::DoFreeNode(&local_380,local_35c,iVar5 + 1,
                           (size_t)(pcVar6 + (-iVar5 - (int)(local_380 + 1))));
    if (ppuVar3 != &local_36c) {
      SP::MainBehaviorWndProc(&local_36c,*ppuVar3,ppuVar3[1]);
      puVar9 = local_36c;
    }
    if ((1 < local_354 - local_35c[0]) && (local_35c[0] != 0)) {
      SP::cMeshSimplifier::Simplify(local_35c[0]);
    }
    SP::cSPUISpace::cSPUISpace((int)local_30c);
    SP::cSPUISpace::CreateToolButtons(local_208,0x208,local_30c,0xffffffff);
    pWVar4 = local_208;
    pWVar7 = param_4;
    do {
      WVar2 = *pWVar4;
      bVar11 = (ushort)WVar2 < (ushort)*pWVar7;
      if (WVar2 != *pWVar7) {
LAB_0063196f:
        bVar11 = 1 - bVar11 == (uint)(bVar11 != 0);
        goto LAB_0063197d;
      }
      if (WVar2 == L'\0') break;
      WVar2 = pWVar4[1];
      bVar11 = (ushort)WVar2 < (ushort)pWVar7[1];
      if (WVar2 != pWVar7[1]) goto LAB_0063196f;
      pWVar4 = pWVar4 + 2;
      pWVar7 = pWVar7 + 2;
    } while (WVar2 != L'\0');
    bVar11 = true;
  }
  else {
    bVar11 = true;
  }
LAB_0063197d:
  if (((local_370 == param_2) && (local_384 == param_3)) && (bVar11)) {
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  if ((1 < (int)local_378 - (int)local_380) && (local_380 != (char *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_380);
  }
  if ((1 < (int)local_364 - (int)puVar9) && (puVar9 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)puVar9);
  }
  if ((2 < (int)(param_6 - (int)param_4 & 0xfffffffeU)) && (param_4 != (WCHAR *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)param_4);
  }
  return uVar8;
}


undefined1 FUN_00632780(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  short *psVar3;
  void *this;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  int unaff_retaddr;
  int in_stack_0000001c;
  int in_stack_00000024;
  WCHAR *pWVar7;
  undefined4 uVar8;
  int aiStack_24 [2];
  int iStack_1c;
  
  piVar2 = (int *)SP::StreamableReadFunc_cSPColorRGB();
  piVar4 = &param_1;
  psVar3 = (short *)(**(code **)(*piVar2 + 0x28))();
  eastl::VectorBase_SP::cPlanet_eastl::sp_vector_allocator_::_VectorBase_SP::cPlanet_eastl::sp_vector_allocator(aiStack_24,psVar3,piVar4);
  pWVar7 = (WCHAR *)0x22c;
  uVar6 = 0;
  this = (void *)SP::cMeshSimplifier::Simplify(0x22c,"Editor",0);
  if (this == (void *)0x0) goto LAB_0063288e;
  piVar4 = SP::cSPUISpace::UpdateActiveToolCursor(this,(LPCSTR)0x0);
  if (piVar4 == (int *)0x0) goto LAB_0063288e;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(*piVar4 + 0x3c))();
  cVar1 = (**(code **)(*piVar4 + 0x4c))();
  uVar8 = 0x63281d;
  piVar2 = piVar4;
  iVar5 = SP::StreamableWriteFunc_unsigned_char(piVar4,param_1);
  if ((cVar1 == '\0') || (iVar5 == 0)) {
LAB_00632850:
    uVar6 = 0;
  }
  else {
    FUN_0056e2d0(&stack0xffffffa8,&param_2);
    cVar1 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::EmpireStarData_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::EmpireStarData_1_1_::reset(iVar5,unaff_retaddr,param_1,pWVar7,uVar8,(int)piVar2);
    if (cVar1 == '\0') goto LAB_00632850;
    uVar6 = 1;
  }
  if (iVar5 != 0) {
    SP::cCivTransitionMiniGame::ButtonFromColor((undefined4 *)&stack0xffffffd8);
    SP::cCivTransitionMiniGame::ButtonFromColor(&stack0xffffffd8,piVar4);
    thunk_anonymous_namespace_::GetUFOSoundIDByColor(iVar5);
    eastl::vector_enum_SP::cCivTransitionMiniGame::eColor_eastl::sp_vector_allocator_::operator((undefined4 *)&stack0xffffffd8);
  }
  (**(code **)(*piVar4 + 0x18))();
  (**(code **)(*piVar4 + 8))();
LAB_0063288e:
  if ((2 < (int)(iStack_1c - aiStack_24[0] & 0xfffffffeU)) && (aiStack_24[0] != 0)) {
    SP::cMeshSimplifier::Simplify(aiStack_24[0]);
  }
  if ((2 < (int)(param_3 - param_1 & 0xfffffffeU)) && (param_1 != 0)) {
    SP::cMeshSimplifier::Simplify(param_1);
  }
  if ((2 < (int)(in_stack_00000024 - in_stack_0000001c & 0xfffffffeU)) && (in_stack_0000001c != 0))
  {
    SP::cMeshSimplifier::Simplify(in_stack_0000001c);
  }
  return uVar6;
}


void __fastcall FUN_00632c60(void *param_1)

{
  int iVar1;
  
  operator_SP::cCollectableItems(*(void **)((int)param_1 + 0x24),0x4463e78);
  eastl::ListBase_SP::cStarRecord_eastl::allocator_::ListBase_SP::cStarRecord_eastl::allocator(*(void **)((int)param_1 + 0x24),0x447c040);
  eastl::ListBase_SP::cStarRecord_eastl::allocator_::ListBase_SP::cStarRecord_eastl::allocator(*(void **)((int)param_1 + 0x24),0x447c4e8);
  eastl::vector_EA::AutoRefCount_SP::cPlanetRecord_eastl::sp_vector_allocator_::DoDestroyValues(*(void **)((int)param_1 + 0x24),0x3f67720);
  FUN_00630090(param_1,0);
  if ((*(uint *)((int)param_1 + 0x1c) <
       (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) &&
     (iVar1 = *(int *)(*(int *)((int)param_1 + 4) + *(uint *)((int)param_1 + 0x1c) * 4), iVar1 != 0)
     ) {
    *(undefined1 *)(iVar1 + 0x38) = 1;
    eastl::fixed_vector_allocator_4_7_4_0_0_::allocate(param_1);
    eastl::operator_eastl::pair_unsigned_int_const_SP::cStar_eastl::pair_unsigned_int_const_SP::cStar_eastl::pair_unsigned_int_const_SP::cStar((int)param_1);
    SP::StreamableWriteFunc_signed_char((int)param_1);
    return;
  }
  return;
}


uint __thiscall FUN_00632d60(void *this,int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined2 *local_18;
  undefined *local_10;
  undefined *local_c;
  undefined2 *local_8;
  
  uVar1 = *(uint *)((int)this + 0x1c);
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  if ((uVar1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) &&
     (*(int *)(*(int *)((int)this + 4) + uVar1 * 4) != 0)) {
    local_18 = &DAT_01667bae;
    eastl::median_eastl::pair_cSPVector2_int_bool_cdecl_eastl::pair_cSPVector2_int_const_eastl::pair_cSPVector2_int_const();
    FUN_0041e050(&local_10,L"CRE_%s-%08x_sml.jpg");
    piVar2 = (int *)SP::StreamableReadFunc_cSPColorRGB();
    (**(code **)(*piVar2 + 0x68))(local_10);
    if ((2 < (int)((int)&_Src_01667bac - param_1 & 0xfffffffeU)) && (param_1 != 0)) {
      SP::cMeshSimplifier::Simplify(param_1);
    }
    if (2 < (int)((uint)(local_10 + -0x1667bae) & 0xfffffffe)) {
      local_18 = (undefined2 *)SP::cMeshSimplifier::Simplify(0x1667bae);
    }
    return CONCAT31((int3)((uint)local_18 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


void __fastcall FUN_006338a0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint local_1c;
  int *local_18;
  int local_14;
  int local_10;
  
  local_14 = param_1;
  SP::MarkNodesReachableFromPos(param_1);
  piVar5 = *(int **)(param_1 + 0x70);
  local_1c = 0;
  if (piVar5 != (int *)(param_1 + 0x6c)) {
    do {
      if (0x62 < local_1c) {
        return;
      }
      piVar4 = (int *)SP::cMeshSimplifier::Simplify(0x3c,"Editor",0);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4[1] = 0;
        *piVar4 = (int)&PTR_FUN_013fe518;
        piVar4[4] = 0;
        piVar4[5] = 0;
        piVar4[6] = 0;
        piVar4[8] = (int)&_Src_01667bac;
        piVar4[9] = (int)&_Src_01667bac;
        piVar4[10] = (int)&DAT_01667bae;
        piVar4[0xc] = 0;
        piVar4[0xd] = 0;
      }
      piVar4[7] = piVar5[4];
      local_10 = piVar5[5];
      iVar1 = piVar5[8];
      iVar2 = piVar5[7];
      piVar4[4] = piVar5[6];
      piVar4[5] = iVar2;
      piVar4[6] = iVar1;
      *(undefined1 *)(piVar4 + 0xe) = 0;
      iVar1 = piVar4[0xc];
      if (iVar1 != 0) {
        piVar4[0xc] = 0;
        SP::CreateCity(iVar1);
      }
      iVar1 = piVar4[0xd];
      if (iVar1 != 0) {
        piVar4[0xd] = 0;
        SP::CreateCity(iVar1);
      }
      *(undefined1 *)((int)piVar4 + 0x39) = 0;
      local_18 = piVar4;
      (**(code **)(*piVar4 + 4))();
      piVar3 = *(int **)(local_14 + 8);
      if (piVar3 < *(int **)(local_14 + 0xc)) {
        *(int **)(local_14 + 8) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)piVar4;
          (**(code **)(*piVar4 + 4))();
        }
      }
      else {
        eastl::rbtree_SP::cSPCreatureAnimal_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_eastl::less_SP::cSPCreatureAnimal_eastl::allocator_eastl::use_first_eastl::pair_SP::cSPCreatureAnimal_const_cSPVector4_1_1_::DoInsertValueImpl((void *)(local_14 + 4),piVar3,(int *)&local_18);
        piVar4 = local_18;
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
      piVar5 = SP::cSPPlaceColonyToolStrategy::CanUseTool(piVar5);
      local_1c = local_1c + 1;
    } while (piVar5 != (int *)(local_14 + 0x6c));
  }
  return;
}


SP::cStarManager::SetPlanetScript(void *this,int *param_1,int param_2,int param_3,undefined4 *param_4,undefined1 param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *unaff_retaddr;
  undefined *local_20;
  undefined *local_1c;
  undefined2 *local_18;
  int iStack_14;
  undefined *local_10;
  undefined *local_c;
  undefined2 *local_8;
  
  iVar5 = param_2;
  piVar4 = param_1;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  if (((*param_1 == 0) && (param_1[2] == 0)) && (param_1[1] == 0)) {
    eastl::median_eastl::pair_cSPVector2_int_bool_cdecl_eastl::pair_cSPVector2_int_const_eastl::pair_cSPVector2_int_const();
    local_20 = &_Src_01667bac;
    local_1c = &_Src_01667bac;
    local_18 = &DAT_01667bae;
    FUN_0041e050(&local_20,L"CRE_%s-%08x_sml.jpg");
    piVar2 = (int *)SP::StreamableReadFunc_cSPColorRGB();
    (**(code **)(*piVar2 + 0x68))(local_20,piVar4);
    if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (undefined *)0x0))
    {
      SP::cMeshSimplifier::Simplify((int)local_20);
    }
  }
  piVar3 = (int *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
  piVar2 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    *piVar3 = (int)&PTR_purecall_013f1ab0;
    piVar3[1] = (int)&PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
    LOCK();
    piVar3[2] = 0;
    UNLOCK();
    *piVar3 = (int)&PTR_anonymous_namespace_::Stream_Quad_V3F_C4B_T2F_cFastParticlesEffect_cITextureParticleRenderer_char;
    piVar3[1] = (int)&PTR_LAB_014188c0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
    piVar3[6] = 0;
    piVar3[7] = 0;
    piVar3[8] = 0;
    piVar3[10] = 0;
    piVar3[0xb] = 0;
    *(undefined1 *)(piVar3 + 9) = 0;
    (**(code **)*piVar3)();
    piVar2 = piVar3;
  }
  piVar2[3] = *piVar4;
  piVar2[4] = piVar4[1];
  piVar2[5] = piVar4[2];
  piVar2[6] = iVar5;
  piVar2[7] = param_3;
  piVar2[8] = (int)param_4;
  *(undefined1 *)(piVar2 + 9) = param_5;
  piVar2[10] = 0x476e786;
  piVar2[0xb] = *(int *)((int)this + 0xea8);
  piVar4 = (int *)FUN_0068f4d0();
  param_1 = (int *)0x0;
  (**(code **)(*piVar4 + 0x10))(&param_1);
  *unaff_retaddr = &LAB_00633890;
  unaff_retaddr[1] = this;
  unaff_retaddr[6] = 4;
  SP::cCity::ExpandWalls(unaff_retaddr,piVar2);
  SP::cCity::GetSuperweaponTargetPoint((int)unaff_retaddr);
  iVar5 = SP::StreamableWriteFunc_SP::cEllipticalOrbit(this,iVar5);
  puVar1 = *(undefined4 **)(iVar5 + 0x34);
  if (unaff_retaddr != puVar1) {
    param_4 = unaff_retaddr;
    if (unaff_retaddr != (undefined4 *)0x0) {
      SP::cCity::ExpandWalls((int)unaff_retaddr);
    }
    *(undefined4 **)(iVar5 + 0x34) = param_4;
    if (puVar1 != (undefined4 *)0x0) {
      SP::CreateCity((int)puVar1);
    }
  }
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
  if (unaff_retaddr != (undefined4 *)0x0) {
    SP::CreateCity((int)unaff_retaddr);
  }
  (**(code **)(*piVar2 + 4))();
  if ((2 < (int)((int)local_c - iStack_14 & 0xfffffffeU)) && (iStack_14 != 0)) {
    SP::cMeshSimplifier::Simplify(iStack_14);
  }
  return;
}


void __fastcall FUN_00634490(void *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = SP::WriteSTLSequenceT_eastl::vector_EA::ResourceMan::Key_eastl::sp_vector_allocator((int)param_1);
  if (iVar1 != 0) {
    do {
      iVar2 = SP::cCity::ExpandWalls(iVar1);
    } while (iVar2 == 4);
  }
  SP::CitizenTree::ReactToRubble_Deactivate(*(undefined4 **)((int)param_1 + 0x74));
  iVar1 = (int)param_1 + 0x6c;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_1 + 0x70) = iVar1;
  *(undefined4 *)((int)param_1 + 0x74) = 0;
  *(undefined1 *)((int)param_1 + 0x78) = 0;
  *(undefined4 *)((int)param_1 + 0x7c) = 0;
  iVar1 = eastl::operator_EA::AutoRefCount_SP::cStarRecord_void();
  if (iVar1 != *(int *)((int)param_1 + 0xea4)) {
    *(int *)((int)param_1 + 0xea4) = iVar1;
    SP::cStarManager::GetNearest(param_1);
  }
  if (4 < *(uint *)((int)param_1 + 0x18)) {
    *(uint *)((int)param_1 + 0x18) = *(uint *)((int)param_1 + 0x18) - 5;
    eastl::pair_eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_bool_::pair_eastl::rbtree_iterator_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_bool((int)param_1);
  }
  SP::_anonymous_namespace_::sRangeFromSimpleType(param_1);
  eastl::ListIterator_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource_::ListIterator_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource_EA::COM::AutoRefCount_EA::ResourceMan::Resource((int)param_1);
  return;
}


undefined4 * __thiscall FUN_00634610(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::Audio::Eapd::InstanceManager::InstanceNode_EA::Audio::Eapd::FixedHashtableAllocator_24_eastl::use_first_eastl::pair_unsigned_int_const_EA::Audio::Eapd::InstanceManager::InstanceNode_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::rehash_policy;
  FUN_005725a0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_00634b10(int param_1)

{
  int *piVar1;
  
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)(param_1 + 0x14),0x5b5ef50,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x104))(param_1);
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)(param_1 + 0x14),0x5650568,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x104))(param_1);
  }
  return;
}


void __fastcall FUN_00634c80(int param_1)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar4 = (void *)(param_1 + 0x2c);
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(pvVar4,0x4cab570,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
    uVar2 = (**(code **)(*piVar1 + 0x20))();
    if ((uVar2 & 2) != 0) {
      pvVar3 = (void *)eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoInsertValueImpl();
      if (pvVar3 != (void *)0x0) {
        SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(pvVar3,-0.015);
      }
    }
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(pvVar4,0x4cab571,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
    uVar2 = (**(code **)(*piVar1 + 0x20))();
    if ((uVar2 & 2) != 0) {
      pvVar3 = (void *)eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoInsertValueImpl();
      if (pvVar3 != (void *)0x0) {
        SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(pvVar3,0.015);
      }
    }
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(pvVar4,0x4cab56f,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
    uVar2 = (**(code **)(*piVar1 + 0x20))();
    if ((uVar2 & 2) != 0) {
      pvVar3 = (void *)eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoInsertValueImpl();
      if (pvVar3 != (void *)0x0) {
        SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(pvVar3,0.04);
      }
    }
  }
  piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection(pvVar4,0x4cab56e,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a);
    uVar2 = (**(code **)(*piVar1 + 0x20))();
    if ((uVar2 & 2) != 0) {
      pvVar4 = (void *)eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoInsertValueImpl();
      if (pvVar4 != (void *)0x0) {
        SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(pvVar4,-0.04);
      }
    }
  }
  return;
}


void __thiscall FUN_00634e40(void *this,int param_1)

{
  eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  return;
}


void __thiscall FUN_00635010(void *this,int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  (**(code **)(*piVar1 + 0x80))(*param_2);
  return;
}


void __fastcall FUN_006354c0(void *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(param_1,0x3f67620);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)();
  }
  piVar2 = (int *)(**(code **)(*piVar1 + 0x10))();
  (**(code **)(*piVar2 + 0xdc))(piVar1);
  piVar2 = (int *)eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),-1);
  (**(code **)(*piVar2 + 0xd8))(piVar1);
                    // WARNING: Could not recover jumptable at 0x00635515. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}


void __fastcall FUN_00635520(void *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3f67620);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)();
  }
  piVar2 = (int *)(**(code **)(*piVar1 + 0x10))();
  (**(code **)(*piVar2 + 0xdc))(piVar1);
  piVar2 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(param_1,-1);
  (**(code **)(*piVar2 + 0xd8))(piVar1);
                    // WARNING: Could not recover jumptable at 0x00635577. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}


void __thiscall FUN_00635dc0(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,1);
  }
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x46db858);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,0);
  }
  if (param_1 == 0x46db770) {
    iVar2 = 0x46db958;
  }
  else {
    if (param_1 != 0x46db958) {
      if (param_1 != 0x46db980) {
        return;
      }
      piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x46db770);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))(1,0);
      }
      iVar2 = 0x46db958;
      goto LAB_00635e5e;
    }
    iVar2 = 0x46db770;
  }
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,iVar2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,0);
  }
  iVar2 = 0x46db980;
LAB_00635e5e:
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,iVar2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,0);
  }
  return;
}


void __thiscall FUN_006374b0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int unaff_ESI;
  undefined4 local_10;
  int iStack_c;
  
  puVar1 = SP::cSPUISpace::UpdateGlobal(&local_10,param_1);
  piVar2 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(this,0x5650498);
  (**(code **)(*piVar2 + 0x80))(*puVar1);
  if ((2 < (int)(iStack_c - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
    SP::cMeshSimplifier::Simplify(unaff_ESI);
  }
  return;
}


void __thiscall FUN_006388e0(void *this,int *param_1)

{
  undefined4 uVar1;
  uint unaff_EBX;
  uint uVar2;
  void **ppvStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  void *local_4;
  
  iStack_14 = 0;
  uStack_18 = 0;
  uStack_1c = 0;
  ppvStack_20 = &local_4;
  local_4 = this;
  (**(code **)(*param_1 + 0x58))();
  uVar2 = unaff_EBX;
  (**(code **)(**(int **)((int)this + 8) + 0xc))(unaff_EBX,0x452b634,0,iStack_14 != 0x4079859,0);
  param_1[0x55] = 2;
  ppvStack_20 = (void **)0x0;
  (**(code **)(**(int **)((int)this + 8) + 0xc))(unaff_EBX,0x452b64a,1,0,&ppvStack_20);
  if ((void *)param_1[0x61] != (void *)0x0) {
    SP::cGalaxyGameEntryUIStateMachine::Update((void *)param_1[0x61],uVar2);
  }
  SP::cGalaxyGameEntryImpl::HandleSimulationUpdate(param_1,*(undefined4 *)((int)this + 0x68));
  uVar1 = 0x4485a08;
  if (*(int *)((int)this + 0x68) == 2) {
    uVar1 = 0x4485a0f;
  }
  (**(code **)(**(int **)((int)this + 8) + 0xc))(unaff_EBX,uVar1,1,2,0);
  return;
}


void __thiscall FUN_00638a00(void *this,int param_1)

{
  undefined4 uVar1;
  int local_10 [4];
  
  local_10[2] = 0x3f800000;
  local_10[0] = 0;
  local_10[3] = 0;
  local_10[1] = 0;
  uVar1 = FUN_0062e4f0(*(void **)((int)this + 8),param_1,local_10,local_10 + 3,local_10 + 2,
                       local_10 + 1);
  if (((char)uVar1 != '\0') && (local_10[0] != -1)) {
    if (*(int *)((int)this + 0x68) != 0) {
      *(undefined1 *)((int)this + 0x7c) = 1;
    }
    (**(code **)(**(int **)((int)this + 8) + 0xc))
              (*(undefined4 *)((int)this + 0x4c),local_10[0],0,1,0);
    (**(code **)(**(int **)((int)this + 8) + 0xc))(*(undefined4 *)((int)this + 0x4c),0x4330667);
    eastl::fixed_hashtable_allocator_258_8_256_4_0_1_::fixed_hashtable_allocator_258_8_256_4_0_1(*(void **)((int)this + 4),3.1869586e-36,0,0,1.4013e-45);
  }
  return;
}


uint __thiscall FUN_00638c90(void *this,int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00401030();
  if (*(char *)(uVar1 + 0x1c) == '\0') {
    uVar1 = 0;
    switch(param_1) {
    case 0x25:
    case 0x41:
    case 100:
      *(undefined1 *)((int)this + 0xdd) = 0;
      uVar1 = FUN_0059d010(*(void **)((int)this + 0x48),*(uint *)((int)this + 0x4c),0);
      return uVar1 & 0xffffff00;
    case 0x26:
    case 0x57:
    case 0x68:
      *(undefined1 *)((int)this + 0xdc) = 0;
      return 0;
    case 0x27:
    case 0x44:
    case 0x66:
      *(undefined1 *)((int)this + 0xdf) = 0;
      uVar1 = FUN_0059d010(*(void **)((int)this + 0x48),*(uint *)((int)this + 0x4c),0);
      break;
    case 0x28:
    case 0x53:
    case 0x62:
      *(undefined1 *)((int)this + 0xde) = 0;
      *(undefined1 *)((int)this + 0x7c) = 1;
      return 0;
    case 0x45:
    case 0x69:
      *(undefined1 *)((int)this + 0xe1) = 0;
      return 0;
    case 0x51:
    case 0x67:
      *(undefined1 *)((int)this + 0xe0) = 0;
      return 0;
    }
  }
  return uVar1 & 0xffffff00;
}


uint __fastcall FUN_00638d90(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  undefined3 extraout_var_00;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if ((((((*(char *)(uVar2 + 0x1c) == '\0') && (*(char *)(uVar2 + 0x1e) == '\0')) &&
        (*(char *)(uVar2 + 0x1d) == '\0')) &&
       ((*(char *)(uVar2 + 0x1f) == '\0' && (*(char *)(uVar2 + 0x20) == '\0')))) &&
      ((*(char *)(uVar2 + 0x51) == '\0' &&
       ((*(char *)(param_1 + 0x14) == '\0' && (*(char *)(param_1 + 0x16) == '\0')))))) &&
     ((*(char *)(param_1 + 0x17) == '\0' &&
      ((*(char *)(param_1 + 0x18) == '\0' && (*(char *)(param_1 + 0x1a) == '\0')))))) {
    bVar1 = eastl::uninitialized_move_SP::cStar_SP::cStar(param_1);
    uVar2 = CONCAT31(extraout_var,bVar1);
    if (!bVar1) {
      uVar2 = SP::cGalaxyGameEntryImpl::HandleMessage(*(void **)(param_1 + 0x50),0);
      if ((char)uVar2 == '\0') {
        bVar1 = eastl::VectorBase_EA::ResourceMan::Key_eastl::sp_vector_allocator_::VectorBase_EA::ResourceMan::Key_eastl::sp_vector_allocator(*(int *)(*(int *)(param_1 + 8) + 8));
        uVar2 = CONCAT31(extraout_var_00,bVar1);
        if (!bVar1) goto LAB_00638d9c;
      }
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
LAB_00638d9c:
  return uVar2 & 0xffffff00;
}


int __cdecl FUN_00638e10(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 in_EAX;
  float fVar5;
  
  fVar1 = param_2[2];
  if (fVar1 == 0.0) {
    return (uint)CONCAT21((short)((uint)in_EAX >> 0x10),
                          (fVar1 == 0.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 0.0) << 8;
  }
  fVar1 = param_1[2];
  fVar2 = param_2[2];
  fVar3 = param_2[1];
  fVar5 = -((fVar1 - param_4) / fVar2);
  fVar4 = param_1[1];
  *param_3 = *param_1 + *param_2 * fVar5;
  param_3[1] = fVar4 + fVar3 * fVar5;
  param_3[2] = fVar1 + fVar2 * fVar5;
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}


int __fastcall FUN_00638e90(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint3 uVar4;
  undefined4 uStack_444;
  undefined1 auStack_424 [20];
  undefined1 auStack_410 [4];
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined1 local_3fc [964];
  undefined4 uStack_38;
  
  puVar1 = (undefined4 *)(*(int **)(param_1 + 0x50))[0x5f];
  uStack_444 = 0;
  local_40c = 0;
  local_408 = 0x74756f6d;
  local_404 = 0;
  local_400 = 0;
  uStack_444 = (**(code **)(**(int **)(param_1 + 0x50) + 0x74))(local_3fc,0xff,*puVar1,&local_40c);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x74))
                    (auStack_410,0xff,*puVar1,&stack0xfffffbc0,0);
  uStack_444 = 0;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x50) + 0x74))(auStack_424,0xff,*puVar1,&uStack_444);
  uVar4 = (uint3)((uint)iVar3 >> 8);
  switch(uStack_38) {
  case 1:
  case 0xb:
  case 0xe:
    break;
  case 10:
switchD_00638f51_caseD_a:
    return CONCAT31(uVar4,1);
  case 0xc:
  case 0xd:
    if (iVar2 != 0) {
      return CONCAT31(uVar4,1);
    }
    break;
  case 0xf:
    if ((iVar2 != 0) && (iVar3 != 0)) goto switchD_00638f51_caseD_a;
  }
  return (uint)uVar4 << 8;
}


eastl::copy_generic_iterator_0_0_::do_copy_SP::cPlanet_SP::cPlanet(int param_1,void *param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  int iVar1;
  void *this;
  float *pfVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  uint local_14;
  uint local_10;
  float local_c;
  float fStack_8;
  uint uStack_4;
  
  this = param_2;
  iVar5 = 0x4330667;
  if (param_2 == *(void **)(param_1 + 0x50)) {
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  param_2 = (void *)0x0;
  local_1c = 0;
  if (this != (void *)0x0) {
    SP::cGalaxyGameEntryImpl::HandleSimulationUpdate(this,0);
    eastl::hash_map_SP::cLocomotiveObject_SP::cGroupMovement::cEntityInfo_eastl::hash_SP::cLocomotiveObject_eastl::equal_to_SP::cLocomotiveObject_eastl::fixed_hashtable_allocator_10_20_8_4_0_1_0_::operator(*(int **)((int)this + 0x17c) + 0x56e,*(int **)((int)this + 0x17c));
    SP::TRIBE_SAVE_BUNDLE_Tick((void *)(*(int *)((int)this + 0x17c) + 0x15b8),&param_2,&local_1c);
  }
  local_18 = -DAT_015f82b8;
  local_14 = DAT_015f82bc ^ 0x80000000;
  local_10 = DAT_015f82c0 ^ 0x80000000;
  local_20 = 1;
  pfVar2 = (float *)eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_hkRigidBody_eastl::fixed_hashtable_allocator_258_12_256_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_hkRigidBody_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(&local_c,&local_18,(float *)(*(int *)(param_1 + 0x50) + 0x10));
  if ((param_2 != (void *)0x2) ||
     (iVar1 = *(int *)((int)this + 0x17c),
     *(float *)(iVar1 + 0x7c) * pfVar2[2] + *(float *)(iVar1 + 0x78) * pfVar2[1] +
     *(float *)(iVar1 + 0x74) * *pfVar2 <= _DAT_01523e88)) {
    if (param_4 != '\0') {
      uVar4 = 9;
      if (*(float *)(*(int *)(param_1 + 0x10) + 0x14) <= 15.0) {
        uVar4 = 4;
      }
      do {
        uVar3 = SP::sBackgroundMapLookupColor(&DAT_01601760,uVar4);
        switch(uVar3) {
        case 0:
          iVar5 = 0x4112345;
          break;
        case 1:
          iVar5 = 0x411238e;
          break;
        case 2:
          iVar5 = 0x41123a5;
          break;
        case 3:
          iVar5 = 0x44d7f20;
          break;
        case 4:
          iVar5 = 0x407986c;
          break;
        case 5:
          iVar5 = 0x4079862;
          break;
        case 6:
          iVar5 = 0x4079874;
          break;
        case 7:
          iVar5 = 0x4079879;
          break;
        case 8:
          iVar5 = 0x4330317;
        }
      } while (*(int *)(param_1 + 0x88) == iVar5);
      *(int *)(param_1 + 0x88) = iVar5;
      if (this != (void *)0x0) {
        *(undefined4 *)((int)this + 0x154) = 1;
        *(undefined4 *)((int)this + 0x164) = DAT_01523e7c;
        *(undefined4 *)((int)this + 0x168) = DAT_01523e80;
        *(undefined4 *)((int)this + 0x16c) = DAT_01523e84;
      }
    }
  }
  else {
    iVar5 = SP::sBackgroundMapLookupColor(&DAT_01601760,3);
    if (iVar5 == 1) {
      iVar5 = 0x4482918;
      local_20 = 0;
    }
    else if (iVar5 == 2) {
      iVar5 = 0x448291f;
      local_20 = 0;
    }
    else {
      iVar5 = 0x4482911;
      local_20 = 0;
    }
  }
  uVar3 = param_3;
  if ((char)param_5 == '\0') {
    fVar6 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0xc))(param_3,iVar5,local_20,1,0);
    fStack_8 = (float)fVar6;
  }
  else {
    param_5 = 0;
    fVar6 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0xc))(param_3,iVar5,local_20,0,&param_5)
    ;
    fStack_8 = (float)fVar6;
    if ((this != (void *)0x0) && (*(void **)((int)this + 0x184) != (void *)0x0)) {
      SP::cGalaxyGameEntryUIStateMachine::Update(*(void **)((int)this + 0x184),uStack_4);
    }
  }
  if (local_10 == 2) {
    uStack_4 = 0;
    (**(code **)(**(int **)(param_1 + 8) + 0xc))(uVar3,0x4330667,1,0,&uStack_4);
    if ((this != (void *)0x0) && (*(void **)((int)this + 0x184) != (void *)0x0)) {
      SP::cGalaxyGameEntryUIStateMachine::Update(*(void **)((int)this + 0x184),uStack_4);
    }
    if (local_10 == 2) {
      if (this != *(void **)(param_1 + 0x50)) {
        return (float10)fStack_8;
      }
      *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x98) ^ 0x80000000;
      *(float *)(param_1 + 0x94) = fStack_8;
      return (float10)fStack_8;
    }
  }
  return (float10)fStack_8;
}


void __thiscall FUN_006392e0(void *this,undefined4 param_1)

{
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)(**(code **)(**(int **)((int)this + 8) + 0xc))
                             (*(undefined4 *)((int)this + 0x4c),param_1,0,1,0);
  fVar2 = (float)fVar1;
  *(undefined4 *)((int)this + 0x8c) = param_1;
  eastl::copy_generic_iterator_0_0_::do_copy_SP::cPlanet_SP::cPlanet((int)this,*(void **)((int)this + 0x50),*(undefined4 *)((int)this + 0x4c),'\0',1);
  *(float *)(*(int *)((int)this + 0x10) + 0x18) =
       *(float *)(*(int *)((int)this + 0x10) + 0x14) + fVar2 + 7.0;
  *(undefined1 *)(*(int *)((int)this + 0x10) + 0x1c) = 1;
  *(undefined4 *)((int)this + 0x98) = 0;
  return;
}


void __fastcall FUN_0063b280(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_013fec40;
  return;
}


void __fastcall FUN_0063b5a0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_013fedb4;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}


void __fastcall FUN_0063b7f0(int param_1)

{
  void *this;
  char cVar1;
  char cVar2;
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(this,cVar1,cVar2);
  SP::cRelationshipManager::CalculateRelationshipAIvsAI(0,(undefined4 *)&DAT_015247bc);
  *(undefined4 *)(param_1 + 0x22e4) = 4;
  return;
}


void __fastcall FUN_0063baf0(int param_1)

{
  int *piVar1;
  
  SP::cRelationshipManager::RecordFoughtEnemyEvent(*(int **)(param_1 + 0xc),0);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x108))(param_1);
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)(param_1 + 0x2c),'\x01');
  return;
}


undefined4 * __thiscall FUN_0063bb40(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::InstanceManager::DestroyPatchInstance;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fef58;
  eastl::map_eastl::pair_int_int_SP::tBuildingLinkEffect_eastl::less_eastl::pair_int_int_eastl::allocator_::erase((undefined4 *)((int)this + 0x2c));
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))();
  }
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}


void FUN_0063bc70(void)

{
  uint *puVar1;
  void *this;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  
  cVar6 = '\x01';
  cVar5 = '\0';
  this = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(this,cVar5,cVar6);
  piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar3 = SP::SetUpCitizenBodyScaleRanges(0x44,4,"UI/cConnectionDialog",piVar2);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3[1] = (uint)&PTR_purecall_013fa72c;
    puVar3[2] = 0;
    *puVar3 = (uint)&PTR_EA::Audio::Eapd::InstanceManager::DestroyPatchInstance;
    puVar3[1] = (uint)&PTR_LAB_013fef58;
    puVar3[3] = 0;
    puVar3[5] = 0x40200000;
    *(undefined1 *)(puVar3 + 6) = 0;
    *(undefined1 *)((int)puVar3 + 0x19) = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0x3f800000;
    puVar3[10] = 0;
    SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar3 + 0xb);
  }
  puVar1 = DAT_015f8a70;
  if (puVar3 != DAT_015f8a70) {
    if (puVar3 != (uint *)0x0) {
      (**(code **)*puVar3)();
    }
    DAT_015f8a70 = puVar3;
    if (puVar1 != (uint *)0x0) {
      (**(code **)(*puVar1 + 4))();
    }
  }
  uVar4 = SP::StreamableWriteFunc_EA::AutoRefCount_SP::cCollectableItems((int)DAT_015f8a70);
  if ((char)uVar4 != '\0') {
    eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cPropertyList_1_1_::DoNukeSubtree((int)DAT_015f8a70);
  }
  return;
}


void FUN_0063be00(void)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  
  cVar7 = '\x01';
  cVar6 = '\0';
  pvVar2 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(pvVar2,cVar6,cVar7);
  pvVar2 = (void *)(DAT_015f8a70 + 0x2c);
  piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(pvVar2,0x5d2bdf8,'\x01');
  (**(code **)(*piVar3 + 0x7c))();
  (**(code **)(*piVar3 + 0x7c))();
  piVar4 = SP::cCommunityEditor::OnAssetBrowserSelection(pvVar2,0x5006000,'\x01');
  if (piVar4 != (int *)0x0) {
    FUN_006b5060((undefined4 *)&stack0xffffffdc);
    SP::cCivilization::_cCivilization(&stack0xffffffdc,0x7518573e,0x55aa305);
    (**(code **)(*piVar3 + 0x7c))();
    (**(code **)(*piVar3 + 0x7c))(2);
    iVar1 = *piVar4;
    uVar5 = SP::cCivilization::_cCivilization((int)&stack0xffffffcc);
    (**(code **)(iVar1 + 0x80))(uVar5);
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)&stack0xffffffc8);
  }
  return;
}


undefined4 FUN_0063c0a0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  wchar_t *pwVar5;
  
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  piVar4 = (int *)&_Source_013f5a88;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))();
  uVar3 = FUN_006ab760(puVar2,piVar4);
  if ((char)uVar3 == '\0') {
    piVar1 = (int *)SP::cBuildingCityHall::Read();
    piVar4 = (int *)&_Source_013f5a88;
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))();
    uVar3 = FUN_006ab760(puVar2,piVar4);
    if ((char)uVar3 == '\0') {
      piVar1 = (int *)SP::cBuildingCityHall::Read();
      pwVar5 = L"en-gb";
      puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))();
      uVar3 = FUN_006ab760(puVar2,(int *)pwVar5);
      if ((char)uVar3 == '\0') {
        return 0;
      }
    }
  }
  return 1;
}


void __fastcall FUN_0063c200(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[5] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_FUN_013ff06c;
  param_1[5] = &PTR_LAB_013ff064;
  param_1[6] = 0;
  param_1[9] = 0x41700000;
  param_1[10] = 0;
  param_1[7] = 0x140;
  param_1[8] = 0xf0;
  param_1[0xb] = 0x3f4ccccd;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0x32) = 1;
  puVar1 = param_1 + 0x90;
  iVar2 = 0x34;
  do {
    *puVar1 = &_Src_01667bac;
    puVar1[1] = &_Src_01667bac;
    puVar1[2] = &DAT_01667bae;
    puVar1[4] = &_Src_01667bac;
    puVar1[5] = &_Src_01667bac;
    puVar1[6] = &DAT_01667bae;
    puVar1[8] = &_Src_01667bac;
    puVar1[9] = &_Src_01667bac;
    puVar1[10] = &DAT_01667bae;
    puVar1[0xc] = &_Src_01667bac;
    puVar1[0xd] = &_Src_01667bac;
    puVar1[0xe] = &DAT_01667bae;
    puVar1[0x10] = &_Src_01667bac;
    puVar1[0x11] = &_Src_01667bac;
    puVar1[0x12] = &DAT_01667bae;
    puVar1 = puVar1 + 0x14;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x4a0;
  iVar2 = 0x34;
  do {
    *puVar1 = &_Src_01667bac;
    puVar1[1] = &_Src_01667bac;
    puVar1[2] = &DAT_01667bae;
    puVar1[4] = &_Src_01667bac;
    puVar1[5] = &_Src_01667bac;
    puVar1[6] = &DAT_01667bae;
    puVar1[8] = &_Src_01667bac;
    puVar1[9] = &_Src_01667bac;
    puVar1[10] = &DAT_01667bae;
    puVar1[0xc] = &_Src_01667bac;
    puVar1[0xd] = &_Src_01667bac;
    puVar1[0xe] = &DAT_01667bae;
    puVar1[0x10] = &_Src_01667bac;
    puVar1[0x11] = &_Src_01667bac;
    puVar1[0x12] = &DAT_01667bae;
    puVar1 = puVar1 + 0x14;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x8b4] = 0;
  param_1[0x8b5] = 0;
  param_1[0x8b6] = 0;
  param_1[0x8b7] = 0;
  param_1[0x8b8] = 0;
  param_1[0x8b9] = 0;
  param_1[0x8ba] = 0;
  param_1[0x8bb] = &_Src_01667bac;
  param_1[0x8bc] = &_Src_01667bac;
  param_1[0x8bd] = &DAT_01667bad;
  param_1[0x8bf] = &_Src_01667bac;
  param_1[0x8c0] = &_Src_01667bac;
  param_1[0x8c1] = &DAT_01667bad;
  param_1[0x8c5] = &DAT_01667bae;
  param_1[0x8c3] = &_Src_01667bac;
  param_1[0x8c4] = &_Src_01667bac;
  *(undefined1 *)(param_1 + 0x8c7) = 0;
  *(undefined1 *)((int)param_1 + 0x231d) = 0;
  *(undefined1 *)((int)param_1 + 0x231e) = 0;
  *(undefined1 *)((int)param_1 + 0x231f) = 0;
  *(undefined1 *)(param_1 + 0x8c8) = 0;
  *(undefined1 *)((int)param_1 + 0x2321) = 0;
  *(undefined1 *)((int)param_1 + 0x2322) = 0;
  *(undefined1 *)((int)param_1 + 0x2323) = 0;
  *(undefined1 *)(param_1 + 0x8c9) = 0;
  *(undefined1 *)((int)param_1 + 0x2325) = 0;
  param_1[0x8ca] = 0;
  param_1[0x8cb] = &_Src_01667bac;
  param_1[0x8cc] = &_Src_01667bac;
  param_1[0x8cd] = &DAT_01667bad;
  param_1[0x8d1] = &DAT_01667bae;
  param_1[0x8cf] = &_Src_01667bac;
  param_1[0x8d0] = &_Src_01667bac;
  param_1[0x8d3] = &_Src_01667bac;
  param_1[0x8d4] = &_Src_01667bac;
  param_1[0x8d5] = &DAT_01667bad;
  *(undefined1 *)((int)param_1 + 0x235d) = 0;
  *(undefined1 *)((int)param_1 + 0x235e) = 0;
  *(undefined1 *)(param_1 + 0x8d7) = 1;
  return;
}


void __thiscall FUN_0063c590(void *this,char param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  undefined4 local_110;
  int iStack_10c;
  WCHAR local_100 [128];
  
  piVar1 = SP::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_EA::AutoRefCount_SP::cStarRecord_eastl::less_unsigned_int_eastl::allocator(*(void **)((int)this + 0x34),0x42cadb8);
  if (piVar1 != (int *)0x0) {
    if (param_1 == '\0') {
      puVar2 = eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(&local_110,(LPCWSTR)PTR_s_Recording_stopped_0152443c,0xffffffff);
    }
    else {
      sprintf((char *)local_100,PTR_s_Recording__s_01524438,param_2);
      puVar2 = eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(&local_110,local_100,0xffffffff);
    }
    (**(code **)(*piVar1 + 0x80))(*puVar2);
    if ((2 < (int)(iStack_10c - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
      SP::cMeshSimplifier::Simplify(unaff_ESI);
    }
  }
  return;
}


void __fastcall FUN_0063c7f0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int **ppiVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int **ppiVar7;
  int *local_14 [5];
  
  local_14[0] = (int *)0x0;
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  piVar3 = local_14[0];
  if (local_14[0] != (int *)0x0) {
    local_14[0] = (int *)0x0;
    (**(code **)(*piVar3 + 4))();
  }
  uVar2 = SP::cSPUISpace::UpdateCargoSlots((ushort *)PTR_u_ytlogin_01524440,0x811c9dc5,1);
  ppiVar4 = local_14;
  uVar6 = 0x11ac192;
  (**(code **)(*piVar1 + 0x2c))();
  if (ppiVar4 == (int **)0x0) {
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar3 + 0x2c))(0x5664a8b,0);
  }
  else {
    uVar5 = 0x5664bf5;
    ppiVar7 = ppiVar4;
    SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator((int *)ppiVar4,0x5664bf5,param_1 + 0x22fc,uVar2,uVar6);
    local_14[0] = (int *)&DAT_01667bad;
    uVar6 = SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator((int *)ppiVar7,0x5664bf6,&stack0xffffffe4,ppiVar4,uVar5);
    ppiVar4 = ppiVar7;
    if ((char)uVar6 != '\0') {
      FUN_0060bf00((int *)&stack0xffffffe4,(undefined4 *)(param_1 + 0x234c));
      ppiVar4 = ppiVar7;
    }
    if (1 < (int)(local_14[0] + -0x599eeb)) {
      SP::cMeshSimplifier::Simplify(0x1667bac);
    }
  }
  if (ppiVar4 != (int **)0x0) {
    (*(code *)(*ppiVar4)[1])();
  }
  return;
}


void FUN_0063d050(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *local_4;
  
  cVar3 = '\0';
  if (DAT_015fd918 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd918 + 0x24))(0x8608be4,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 1)) {
      pcVar2 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar2;
    }
  }
  if ((undefined1 *)*param_1 != (undefined1 *)param_1[1]) {
    *(undefined1 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  if (cVar3 == '\0') {
    FUN_005f9450(param_1,&_Format_013f5b98);
  }
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  return;
}


undefined1 __cdecl FUN_0063d170(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  undefined1 uVar2;
  short *psVar3;
  short *psVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined *puVar7;
  undefined2 *puVar8;
  undefined1 local_25;
  undefined *local_20;
  undefined *local_1c;
  undefined2 *local_18;
  int local_10 [2];
  int local_8;
  
  puVar7 = &_Src_01667bac;
  puVar8 = &DAT_01667bae;
  local_25 = 1;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bae;
  psVar4 = (short *)&_Source_013fa030;
  do {
    psVar3 = psVar4;
    psVar4 = psVar3 + 1;
  } while (*psVar4 != 0);
  psVar4 = (short *)*param_1;
  iVar6 = param_1[1] - (int)psVar4 >> 1;
  if (iVar6 != 0) {
    psVar3 = (short *)eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_unsigned_int_eastl::pair_unsigned_int_const_float_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_1((int)(psVar4 + iVar6),(int)psVar4,(short *)&_Source_013fa030,
                                   (short *)(&_Source_013fa030 +
                                            ((int)(psVar3 + -0x9fd017) >> 1) * 2));
    if ((psVar3 != psVar4) && (iVar6 = (int)psVar3 + (-2 - (int)psVar4) >> 1, iVar6 != -1)) {
      psVar3 = psVar4 + 1;
      do {
        sVar1 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
      ppuVar5 = (undefined **)
                SP::DrawBehaviorInfo(param_1,local_10,iVar6 + 1,((int)psVar4 - (int)psVar3 >> 1) - iVar6);
      puVar7 = &_Src_01667bac;
      if (ppuVar5 != &local_20) {
        FUN_00423650(&local_20,*ppuVar5,(undefined2 *)ppuVar5[1]);
        puVar7 = local_20;
        puVar8 = local_18;
      }
      if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
        SP::cMeshSimplifier::Simplify(local_10[0]);
      }
      if ((undefined2 *)*param_2 != (undefined2 *)param_2[1]) {
        *(undefined2 *)*param_2 = 0;
        param_2[1] = *param_2;
      }
      FUN_0041e050(param_2,L"http://www.youtube.com/watch?v=%s");
      uVar2 = 1;
      goto LAB_0063d2ba;
    }
  }
  uVar2 = 0;
  local_25 = 0;
LAB_0063d2ba:
  if ((2 < (int)((int)puVar8 - (int)puVar7 & 0xfffffffeU)) && (puVar7 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)puVar7);
    uVar2 = local_25;
  }
  return uVar2;
}


void __fastcall FUN_0063dc40(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_ESI;
  int *piVar4;
  int iVar5;
  int **ppiVar6;
  int *local_28 [2];
  byte abStack_20 [8];
  ushort uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_10;
  undefined2 uStack_e;
  
  local_28[0] = (int *)0x0;
  piVar1 = (int *)SP::cSPUISpace::UpdateCargoSlots((ushort *)PTR_u_ytlogin_01524440,0x811c9dc5,1);
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar4 = local_28[0];
  if (local_28[0] != (int *)0x0) {
    local_28[0] = (int *)0x0;
    (**(code **)(*piVar4 + 4))();
  }
  ppiVar6 = local_28;
  iVar5 = 0x11ac192;
  piVar4 = piVar1;
  (**(code **)(*piVar2 + 0x2c))();
  if (unaff_ESI == (int *)0x0) {
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x38,"Editor",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)SP::cCity::DoRemoveBuilding(puVar3);
    }
    if ((piVar2 != (int *)0x0) && (unaff_ESI = piVar2, piVar2 != (int *)0x0)) {
      (**(code **)*piVar2)();
    }
    unaff_ESI[2] = (int)piVar1;
    unaff_ESI[3] = (int)&DAT_00b1b104;
    unaff_ESI[4] = 0x11ac192;
  }
  uStack_10 = 0;
  uStack_e = 0;
  SP::cSPUISpace::HandleMessage(abStack_20,0x12,9,(void *)(param_1 + 0x22fc),0x10,1);
  (**(code **)(*unaff_ESI + 0x14))(0x5664bf5,abStack_20);
  if ((uStack_18 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_28,'\0');
  }
  SP::nProcLevelGen::MarkPath((int *)(param_1 + 0x234c),&stack0xffffffc8);
  uStack_18 = 0;
  uStack_16 = 0;
  SP::cSPUISpace::HandleMessage(local_28,0x12,9,&stack0xffffffc8,0x10,1);
  (*(code *)(*ppiVar6)[5])(0x5664bf6,local_28);
  if ((abStack_20[0] & 4) != 0) {
    SP::cSPUISpace::HandleMessage(&stack0xffffffd0,'\0');
  }
  piVar1 = (int *)SP::StreamableReadFunc_cSPColorRGB();
  if (piVar1 != (int *)0x0) {
    eastl::copy_backward_generic_iterator_0_0_::do_copy_EA::AutoRefCount_SP::cTribeHut_EA::AutoRefCount_SP::cTribeHut((int)piVar4,(short *)PTR_u_ytlogin_01524440,piVar1);
  }
  if ((1 < (int)&_Src_01667bac - iVar5) && (iVar5 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar5);
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  return;
}


void __thiscall FUN_0063eb30(void *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  char cVar3;
  char cVar4;
  undefined4 *puVar5;
  
  if (param_1 == 0x4585f1f) {
    cVar4 = '\x01';
    cVar3 = '\0';
    pvVar2 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(pvVar2,cVar3,cVar4);
    puVar5 = (undefined4 *)&DAT_01524c24;
  }
  else {
    iVar1 = param_1 + -0x4585f49;
    if (iVar1 != 0) {
      return;
    }
    cVar3 = '\x01';
    pvVar2 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(pvVar2,(char)iVar1,cVar3);
    puVar5 = (undefined4 *)&DAT_01524c30;
  }
  SP::cRelationshipManager::CalculateRelationshipAIvsAI(&PTR_PTR_01524c60,puVar5);
  *(undefined4 *)((int)this + 0xf98) = 8;
  return;
}


bool __fastcall FUN_0063ecf0(int param_1)

{
  return *(char *)(param_1 + 0xf30) == '\0';
}


void FUN_0063ed00(void)

{
  int *piVar1;
  int iVar2;
  LPCWSTR pWVar3;
  
  pWVar3 = L"";
  piVar1 = (int *)SP::StreamableReadFunc_cSPColorRGB();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    if (iVar2 == 0x34728492) {
      pWVar3 = (LPCWSTR)(**(code **)(*piVar1 + 0x28))();
    }
  }
  SP::cSPUISpace::SetToolTip(pWVar3);
  return;
}


void __fastcall FUN_0063f350(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if ((1 < *(int *)(param_1 + 0x44) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if ((1 < *(int *)(param_1 + 0x34) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((1 < *(int *)(param_1 + 0x24) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if ((1 < *(int *)(param_1 + 0x14) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


void __fastcall FUN_006412a0(undefined4 *param_1)

{
  param_1[5] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[4] = &PTR_purecall_013eb938;
  *param_1 = &PTR_LAB_01403758;
  return;
}


undefined4 __fastcall FUN_00641770(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}


undefined4 __fastcall FUN_00641780(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x10))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 0xc))();
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


void __thiscall FUN_00641cd0(void *this,char param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)((int)this + 4);
  local_4 = *(undefined4 *)((int)this + 0xc);
  local_8 = 0x30bdee3;
  local_10 = (int *)0x0;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar3 = local_10;
  if (param_1 == '\0') {
    if (local_10 != (int *)0x0) {
      local_10 = (int *)0x0;
      (**(code **)(*piVar3 + 4))();
    }
    ppiVar4 = &local_10;
    cVar1 = (**(code **)(*piVar2 + 0xc))(&local_c,ppiVar4,0,0,0,0);
    if (cVar1 != '\0') {
      if (ppiVar4 == (int **)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*(code *)(*ppiVar4)[3])(0x30bdee3);
      }
      piVar2 = *(int **)((int)this + 0x1c);
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)();
        }
        *(int **)((int)this + 0x1c) = piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
    }
  }
  else {
    if (local_10 != (int *)0x0) {
      local_10 = (int *)0x0;
      (**(code **)(*piVar3 + 4))();
    }
    piVar3 = *(int **)((int)this + 0x70);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x70) = 0;
      (**(code **)(*piVar3 + 4))();
    }
    ppiVar4 = (int **)0x0;
    cVar1 = (**(code **)(*piVar2 + 0x10))
                      (&local_c,(undefined4 *)((int)this + 0x70),&local_10,0,0,0,0,0);
    if (cVar1 != '\0') {
      if (ppiVar4 == (int **)0x0) {
        return;
      }
      piVar3 = (int *)(*(code *)(*ppiVar4)[3])(0x30bdee3);
      FUN_00b5f950((void *)((int)this + 0x1c),piVar3);
    }
  }
  if (ppiVar4 != (int **)0x0) {
    (*(code *)(*ppiVar4)[1])();
  }
  return;
}


void __fastcall FUN_00641e10(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  FUN_005bf0e0((undefined4 *)(param_1 + 4),(undefined4 *)(param_1 + 0x20));
  return;
}


void __thiscall FUN_00642070(void *this,uint param_1)

{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 4,"Editor",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return;
}


undefined4 __thiscall FUN_00642700(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *this_00;
  uint in_EAX;
  void *local_4;
  
  if (*(int *)((int)this + 8) != 0x2b978c46) {
    return in_EAX & 0xffffff00;
  }
  puVar1 = (undefined4 *)((int)this + 4);
  local_4 = this;
  local_4 = (void *)FUN_00556140(puVar1,-0x5bd98cf5);
  this_00 = param_1;
  puVar2 = *(undefined4 **)((int)param_1 + 4);
  if (puVar2 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_4;
    }
  }
  else {
    SP::cInteractionTarget::RemoveInteraction(param_1,puVar2,&local_4);
  }
  param_1 = (void *)FUN_00556140(puVar1,-0x52a9f7f4);
  puVar2 = *(undefined4 **)((int)this_00 + 4);
  if (puVar2 < *(undefined4 **)((int)this_00 + 8)) {
    *(undefined4 **)((int)this_00 + 4) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
    }
  }
  else {
    SP::cInteractionTarget::RemoveInteraction(this_00,puVar2,&param_1);
  }
  param_1 = (void *)FUN_00556140(puVar1,-0x8e05cef);
  puVar2 = *(undefined4 **)((int)this_00 + 4);
  if (puVar2 < *(undefined4 **)((int)this_00 + 8)) {
    *(undefined4 **)((int)this_00 + 4) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
    }
  }
  else {
    SP::cInteractionTarget::RemoveInteraction(this_00,puVar2,&param_1);
  }
  param_1 = (void *)FUN_00556140(puVar1,-0x414ad735);
  puVar2 = *(undefined4 **)((int)this_00 + 4);
  if (puVar2 < *(undefined4 **)((int)this_00 + 8)) {
    *(undefined4 **)((int)this_00 + 4) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
    }
  }
  else {
    SP::cInteractionTarget::RemoveInteraction(this_00,puVar2,&param_1);
  }
  param_1 = (void *)FUN_00556140(puVar1,0x2db6dad3);
  puVar1 = *(undefined4 **)((int)this_00 + 4);
  if (puVar1 < *(undefined4 **)((int)this_00 + 8)) {
    *(undefined4 **)((int)this_00 + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  else {
    param_1 = (void *)SP::cInteractionTarget::RemoveInteraction(this_00,puVar1,&param_1);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


int * __thiscall FUN_00642970(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 << 4,"Editor",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x10 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}


int FUN_006429d0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = SP::cMeshSimplifier::Simplify(0x20,"Editor",0);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = param_1[1];
    *(undefined4 *)(iVar2 + 0x18) = param_1[2];
    iVar1 = param_1[3];
    *(int *)(iVar2 + 0x1c) = iVar1;
    if (iVar1 != 0) {
      (*(code *)**(undefined4 **)(iVar1 + 0x10))();
    }
  }
  return iVar2;
}


SP::cStarManager::FlushPlanetRecordsToDisc(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar3 = *param_3 < (uint)param_2[4];
    if ((*param_3 == param_2[4]) &&
       (bVar3 = param_3[2] < (uint)param_2[6], param_3[2] == param_2[6])) {
      bVar3 = param_3[1] < (uint)param_2[5];
    }
    if (!bVar3) {
      iVar2 = 1;
      goto LAB_00642a75;
    }
  }
  iVar2 = 0;
LAB_00642a75:
  piVar1 = (int *)FUN_006429d0(param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


undefined4 __fastcall FUN_00642c10(int param_1)

{
  int *piVar1;
  int local_4;
  
  local_4 = param_1;
  piVar1 = (int *)rw::math::vpu::operator_1_2((void *)(param_1 + 0x10),&local_4,(uint *)&stack0x00000004);
  if (*piVar1 != param_1 + 0x14) {
    return *(undefined4 *)(*piVar1 + 0x14);
  }
  return 0;
}


undefined4 __fastcall FUN_00642c40(int param_1)

{
  int *piVar1;
  int local_4;
  
  local_4 = param_1;
  piVar1 = (int *)rw::math::vpu::operator_1_2((void *)(param_1 + 0x2c),&local_4,(uint *)&stack0x00000004);
  if (*piVar1 != param_1 + 0x30) {
    return *(undefined4 *)(*piVar1 + 0x14);
  }
  return 0;
}


void __thiscall FUN_00642ec0(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 4) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 4;
    uVar2 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 << 4,"Editor",0);
    }
    puVar4 = (undefined4 *)eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(*(undefined4 **)this,param_1,puVar3);
    SP::cCityData::GetNumTurrets(puVar4,uVar1,param_3);
    uVar5 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 4);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_c = param_3[1];
    local_8 = param_3[2];
    local_4 = param_3[3];
    uVar2 = iVar7 - (int)param_1 >> 4;
    if (uVar2 <= param_2) {
      iVar7 = param_2 - uVar2;
      SP::cCityData::GetNumTurrets(puVar3,iVar7,&local_10);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x10;
      SP::cCityGameTuning::Init(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x10;
      eastl::distance_impl_eastl::ListIterator_SP::cCropCircleData_SP::cCropCircleData_const_SP::cCropCircleData_const(puVar4,puVar3,&local_10);
      return;
    }
    iVar6 = param_2 * 0x10;
    iVar7 = param_2 * -4;
    SP::cCityGameTuning::Init(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    SP::StreamMeshToRw((int)param_1,(int)(puVar3 + iVar7),puVar3);
    eastl::distance_impl_eastl::ListIterator_SP::cCropCircleData_SP::cCropCircleData_const_SP::cCropCircleData_const(puVar4,puVar4 + uVar1 * 4,&local_10);
    return;
  }
  return;
}


void __thiscall FUN_006430d0(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  piVar2 = *(int **)(iVar1 + 4);
  *(int *)piVar2[1] = *piVar2;
  *(int *)(*piVar2 + 4) = piVar2[1];
  if (piVar2[5] != 0) {
    (**(code **)(*(int *)(piVar2[5] + 0x10) + 4))();
  }
  *piVar2 = *(int *)((int)this + 8);
  *(int **)((int)this + 8) = piVar2;
  *param_1 = iVar1;
  return;
}


void __thiscall FUN_00643120(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int local_14 [5];
  
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
  }
  else {
    SP::cStarManager::CommitPlanetRecords(local_14,this);
    SP::cStarManager::CommitPlanetRecords(this,param_1);
    SP::cStarManager::CommitPlanetRecords(param_1,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_14[0]);
      return;
    }
  }
  return;
}


void __fastcall FUN_00643940(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  for (piVar5 = *(int **)(param_1 + 0x50); piVar5 != (int *)(param_1 + 0x4c);
      piVar5 = SP::cSPPlaceColonyToolStrategy::CanUseTool(piVar5)) {
    (**(code **)(*(int *)piVar5[7] + 8))();
  }
  SP::cStarManager::CommitPlanetRecords(*(undefined4 **)(param_1 + 0x54));
  iVar1 = param_1 + 0x4c;
  *(int *)(param_1 + 0x50) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  puVar2 = (undefined4 *)(param_1 + 0x8c);
  for (puVar3 = *(undefined4 **)(param_1 + 0x8c); puVar3 != puVar2; puVar3 = (undefined4 *)*puVar3)
  {
    piVar5 = (int *)puVar3[5];
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x4c))();
      (**(code **)(*piVar5 + 8))();
    }
  }
  puVar3 = (undefined4 *)*puVar2;
  while (puVar3 != puVar2) {
    puVar4 = (undefined4 *)*puVar3;
    if (puVar3[5] != 0) {
      (**(code **)(*(int *)(puVar3[5] + 0x10) + 4))();
    }
    *puVar3 = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 **)(param_1 + 0x94) = puVar3;
    puVar3 = puVar4;
  }
  *puVar2 = puVar2;
  *(undefined4 **)(param_1 + 0x90) = puVar2;
  *(int *)(param_1 + 0x7c) =
       *(int *)(param_1 + 0x7c) + (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 4) * -0x10
  ;
  return;
}


int * __thiscall FUN_00643a40(void *this,uint *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint local_8 [2];
  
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
  local_8[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  SP::cStarManager::PickPlantSpecies(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}


void __thiscall FUN_00643e70(void *this,uint *param_1,int *param_2)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int **ppiVar5;
  uint uStack_8;
  int iStack_4;
  
  piVar4 = param_2;
  if (param_2 != (int *)0x0) {
    piVar3 = param_2 + 4;
    (**(code **)param_2[4])();
    uStack_8 = (**(code **)(*piVar4 + 0x24))();
    rw::math::vpu::operator_1_2((void *)((int)this + 0x2c),&iStack_4,&uStack_8);
    if (iStack_4 != (int)this + 0x30) {
      piVar1 = (int *)(**(code **)(iStack_4 + 0x14))(piVar4);
      if (piVar1 != piVar4) {
        if (piVar1 != (int *)0x0) {
          (**(code **)piVar1[4])();
        }
        param_2 = piVar1;
        (**(code **)(*piVar3 + 4))();
        piVar4 = piVar1;
      }
    }
    puVar2 = SP::cStarManager::PickAnimalSpecies((void *)((int)this + 0x48),param_1);
    piVar3 = (int *)*puVar2;
    if (piVar4 != piVar3) {
      if (piVar4 != (int *)0x0) {
        (**(code **)piVar4[4])();
      }
      *puVar2 = (uint)piVar4;
      if (piVar3 != (int *)0x0) {
        (**(code **)(piVar3[4] + 4))();
      }
    }
    piVar3 = (int *)(**(code **)(*piVar4 + 0x40))();
    if (*piVar3 != 0) {
      ppiVar5 = &param_2;
      puVar2 = (uint *)(**(code **)(*piVar4 + 0x40))();
      puVar2 = SP::cStarManager::PickAnimalSpecies((void *)((int)this + 0xa14),puVar2);
      SP::cStarManager::FlushPlanetRecords(puVar2,(int *)ppiVar5);
    }
    (**(code **)(piVar4[4] + 4))();
  }
  return;
}


undefined4 __thiscall FUN_006442e0(void *this,uint *param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int unaff_retaddr;
  
  puVar7 = param_1;
  piVar5 = (int *)cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x48),(int *)&param_1,param_1);
  if (*piVar5 != (int)this + 0x4c) {
    return CONCAT31((int3)((uint)piVar5 >> 8),1);
  }
  puVar1 = (undefined4 *)((int)this + 0x8c);
  for (puVar6 = *(undefined4 **)((int)this + 0x8c); puVar6 != puVar1; puVar6 = (undefined4 *)*puVar6
      ) {
    if ((((puVar6[5] != 0) && (puVar6[2] == *puVar7)) && (puVar6[3] == puVar7[1])) &&
       (puVar6[4] == puVar7[2])) {
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    }
  }
  puVar2 = *(uint **)((int)this + 0x7c);
  puVar11 = *(uint **)((int)this + 0x78);
  if (puVar11 != puVar2) {
    do {
      if (((*puVar11 == *puVar7) && (puVar11[1] == puVar7[1])) && (puVar11[2] == puVar7[2])) {
        puVar6 = (undefined4 *)*puVar1;
        uVar9 = 0;
        if (puVar6 != puVar1) goto LAB_006443a0;
        goto LAB_00644431;
      }
      puVar11 = puVar11 + 4;
    } while (puVar11 != puVar2);
  }
  return (uint)puVar2 & 0xffffff00;
LAB_006443a0:
  do {
    puVar6 = (undefined4 *)*puVar6;
    uVar9 = uVar9 + 1;
  } while (puVar6 != puVar1);
  if (uVar9 < 100) {
LAB_00644431:
    param_1 = (uint *)0x0;
    uVar8 = SP::cStarManager::PickAnimalSpecies(this,puVar11[1],(int *)&param_1);
    puVar7 = param_1;
    if (param_1 != (uint *)0x0) {
      (**(code **)(*param_1 + 0x44))(puVar11);
      uVar9 = puVar11[1];
      uVar3 = *puVar11;
      uVar4 = puVar11[2];
      puVar7 = puVar7 + 4;
      (**(code **)*puVar7)();
      piVar5 = *(int **)((int)this + 0x94);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        *(int *)((int)this + 0x94) = *piVar5;
      }
      if ((uint *)(piVar5 + 2) != (uint *)0x0) {
        piVar5[2] = uVar3;
        piVar5[3] = uVar9;
        piVar5[4] = uVar4;
        piVar5[5] = unaff_retaddr;
        (**(code **)*puVar7)();
      }
      *piVar5 = (int)puVar1;
      piVar5[1] = *(int *)((int)this + 0x90);
      **(undefined4 **)((int)this + 0x90) = piVar5;
      *(int **)((int)this + 0x90) = piVar5;
      (**(code **)(*puVar7 + 4))();
      if (puVar11 + 4 < *(uint **)((int)this + 4)) {
        SP::cEmpire::PickRandomPersonality(puVar11 + 4,*(uint **)((int)this + 4),puVar11);
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x10;
      uVar8 = (**(code **)(*puVar7 + 4))();
    }
  }
  else {
    puVar2 = *(uint **)((int)this + 0x7c);
    puVar7 = puVar11 + 4;
    puVar10 = puVar11;
    if (puVar7 < puVar2) {
      do {
        *puVar10 = *puVar7;
        puVar10[1] = puVar7[1];
        puVar10[2] = puVar7[2];
        puVar10[3] = puVar7[3];
        puVar7 = puVar7 + 4;
        puVar10 = puVar10 + 4;
      } while (puVar7 != puVar2);
    }
    *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) + -0x10;
    puVar7 = *(uint **)((int)this + 0x7c);
    if (*(uint **)((int)this + 0x80) <= puVar7) {
      uVar8 = SP::cStarManager::CreateStar((undefined4 *)((int)this + 0x78),puVar7,puVar11);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    *(uint **)((int)this + 0x7c) = puVar7 + 4;
    uVar8 = 0;
    if (puVar7 != (uint *)0x0) {
      *puVar7 = *puVar11;
      puVar7[1] = puVar11[1];
      puVar7[2] = puVar11[2];
      puVar7[3] = puVar11[3];
      return CONCAT31((int3)((uint)puVar7 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}


undefined4 __fastcall FUN_006447b0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x238);
}


SP::cStarManager::StartNewGame(void *this,undefined4 *param_1,undefined4 *param_2,undefined1 param_3)

{
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::InstanceManager::DestroyPatch;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013ff7fc;
  *(undefined4 **)((int)this + 0xc) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)();
  }
  *(undefined4 *)((int)this + 0x10) = *param_2;
  *(undefined4 *)((int)this + 0x14) = param_2[1];
  *(undefined4 *)((int)this + 0x18) = param_2[2];
  *(undefined1 *)((int)this + 0x1c) = param_3;
  return this;
}


void __thiscall FUN_00644b90(void *this,char param_1)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
  cVar1 = (**(code **)(*piVar3 + 0x24))();
  if (*(int **)((int)this + 100) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))(0x561e0a8,1);
    if (piVar3 != (int *)0x0) {
      if ((cVar1 == '\0') || (param_1 == '\0')) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      (**(code **)(*piVar3 + 0x7c))(1,uVar4);
    }
  }
  if (*(int **)((int)this + 0x90) != (int *)0x0) {
    if ((cVar1 == '\0') && (param_1 != '\0')) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    (**(code **)(**(int **)((int)this + 0x90) + 0x7c))(1,uVar4);
  }
  if (*(void **)((int)this + 0x21c) != (void *)0x0) {
    if ((cVar1 == '\0') && (param_1 != '\0')) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
    }
    eastl::pop_heap_SP::cCityData_bool_cdecl_SP::cCityData_SP::cCityData(*(void **)((int)this + 0x21c),cVar2);
    if ((cVar1 == '\0') && (param_1 != '\0')) {
      piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar3 + 0x14))(0xd4231540,&stack0x00000008,0);
    }
  }
  return;
}


undefined4 * __thiscall FUN_00645390(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  puVar1 = (undefined4 *)param_1[3];
  *(undefined4 **)((int)this + 0xc) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  iVar2 = param_1[4];
  *(int *)((int)this + 0x10) = iVar2;
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(iVar2 + 0x10))();
  }
  return this;
}


