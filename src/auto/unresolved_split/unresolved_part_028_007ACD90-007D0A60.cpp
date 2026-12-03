byte __thiscall FUN_007acd90(void *this,int param_1)

{
  byte bVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -8;
  }
  if ((*(byte *)(iVar2 + 0xc) & 1) != 0) {
    return ~(*(byte *)(iVar2 + 0xc) >> 2) & 1;
  }
  ExceptionList = &local_c;
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0140fa10);
  local_4 = 0;
  param_1 = iVar2;
  SP::cDefaultAoEArea::Update((void *)((int)this + 0xd4),&param_1);
  bVar1 = *(byte *)(iVar2 + 0xc);
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x20));
  ExceptionList = local_c;
  return ~(bVar1 >> 2) & 1;
}


SP::FindProjectilePath(int *param_1,int param_2,uint *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = (uint *)((int)param_3 + param_4);
  iVar1 = (param_4 + param_5 * -4) * 2;
  puVar4 = param_3;
  do {
    param_3 = (uint *)param_5;
    do {
      uVar3 = (puVar5[1] | *puVar5) - ((puVar5[1] ^ *puVar5) >> 1 & 0x7f7f7f7f);
      uVar2 = (puVar4[1] | *puVar4) - ((puVar4[1] ^ *puVar4) >> 1 & 0x7f7f7f7f);
      *param_1 = (uVar3 | uVar2) - ((uVar3 ^ uVar2) >> 1 & 0x7f7f7f7f);
      param_1 = param_1 + 1;
      puVar4 = puVar4 + 2;
      puVar5 = puVar5 + 2;
      param_3 = (uint *)((int)param_3 + -1);
    } while (param_3 != (uint *)0x0);
    param_1 = (int *)((int)param_1 + param_2 + param_5 * -4);
    puVar4 = (uint *)((int)puVar4 + iVar1);
    puVar5 = (uint *)((int)puVar5 + iVar1);
    param_6 = param_6 + -1;
  } while (param_6 != 0);
  return;
}


void FUN_007ae5b0(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  byte *unaff_ESI;
  int unaff_EDI;
  
  *unaff_ESI = *(byte *)(in_EAX + 7) & 0xf0 | *(byte *)(in_EAX + 3) >> 4;
  unaff_ESI[1] = *(byte *)(in_EAX + 0xf) & 0xf0 | *(byte *)(in_EAX + 0xb) >> 4;
  iVar1 = in_EAX + unaff_EDI;
  unaff_ESI[2] = *(byte *)(in_EAX + 7 + unaff_EDI) & 0xf0 | *(byte *)(in_EAX + 3 + unaff_EDI) >> 4;
  unaff_ESI[3] = *(byte *)(iVar1 + 0xf) & 0xf0 | *(byte *)(iVar1 + 0xb) >> 4;
  iVar2 = iVar1 + unaff_EDI;
  unaff_ESI[4] = *(byte *)(iVar1 + 7 + unaff_EDI) & 0xf0 | *(byte *)(iVar1 + 3 + unaff_EDI) >> 4;
  unaff_ESI[5] = *(byte *)(iVar2 + 0xf) & 0xf0 | *(byte *)(iVar2 + 0xb) >> 4;
  unaff_ESI[6] = *(byte *)(iVar2 + 7 + unaff_EDI) & 0xf0 | *(byte *)(iVar2 + 3 + unaff_EDI) >> 4;
  unaff_ESI[7] = *(byte *)(iVar2 + unaff_EDI + 0xf) & 0xf0 | *(byte *)(iVar2 + unaff_EDI + 0xb) >> 4
  ;
  return;
}


void __thiscall FUN_007ae660(void *this,int param_1)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = (char)in_EAX;
  unaff_EDI[1] = (char)this;
  if (in_EAX - (int)this == 0) {
    *(undefined4 *)(unaff_EDI + 2) = 0;
    *(undefined2 *)(unaff_EDI + 6) = 0;
    return;
  }
  iVar1 = (int)(0x7ffffff / (ulonglong)(uint)(in_EAX - (int)this));
  uVar2 = ((*(int *)(&DAT_0153bcec +
                    (((uint)*(byte *)(param_1 + 0xf) - (int)this) * iVar1 >> 0x18) * 4) * 8 |
           *(uint *)(&DAT_0153bcec +
                    (((uint)*(byte *)(param_1 + 0xb) - (int)this) * iVar1 >> 0x18) * 4)) * 8 |
          *(uint *)(&DAT_0153bcec + (((uint)*(byte *)(param_1 + 7) - (int)this) * iVar1 >> 0x18) * 4
                   )) * 8 |
          *(uint *)(&DAT_0153bcec + (((uint)*(byte *)(param_1 + 3) - (int)this) * iVar1 >> 0x18) * 4
                   );
  uVar3 = uVar2 | (((*(int *)(&DAT_0153bcec +
                             (((uint)*(byte *)(param_1 + 0x1f) - (int)this) * iVar1 >> 0x18) * 4) *
                     8 | *(uint *)(&DAT_0153bcec +
                                  (((uint)*(byte *)(param_1 + 0x1b) - (int)this) * iVar1 >> 0x18) *
                                  4)) * 8 |
                   *(uint *)(&DAT_0153bcec +
                            (((uint)*(byte *)(param_1 + 0x17) - (int)this) * iVar1 >> 0x18) * 4)) *
                   8 | *(uint *)(&DAT_0153bcec +
                                (((uint)*(byte *)(param_1 + 0x13) - (int)this) * iVar1 >> 0x18) * 4)
                  ) << 0xc;
  unaff_EDI[2] = (char)uVar2;
  unaff_EDI[4] = (char)(uVar3 >> 0x10);
  unaff_EDI[3] = (char)(uVar3 >> 8);
  uVar2 = ((*(int *)(&DAT_0153bcec +
                    (((uint)*(byte *)(param_1 + 0x2f) - (int)this) * iVar1 >> 0x18) * 4) * 8 |
           *(uint *)(&DAT_0153bcec +
                    (((uint)*(byte *)(param_1 + 0x2b) - (int)this) * iVar1 >> 0x18) * 4)) * 8 |
          *(uint *)(&DAT_0153bcec +
                   (((uint)*(byte *)(param_1 + 0x27) - (int)this) * iVar1 >> 0x18) * 4)) * 8 |
          *(uint *)(&DAT_0153bcec +
                   (((uint)*(byte *)(param_1 + 0x23) - (int)this) * iVar1 >> 0x18) * 4);
  uVar3 = uVar2 | (((*(int *)(&DAT_0153bcec +
                             (((uint)*(byte *)(param_1 + 0x3f) - (int)this) * iVar1 >> 0x18) * 4) *
                     8 | *(uint *)(&DAT_0153bcec +
                                  (((uint)*(byte *)(param_1 + 0x3b) - (int)this) * iVar1 >> 0x18) *
                                  4)) * 8 |
                   *(uint *)(&DAT_0153bcec +
                            (((uint)*(byte *)(param_1 + 0x37) - (int)this) * iVar1 >> 0x18) * 4)) *
                   8 | *(uint *)(&DAT_0153bcec +
                                (((uint)*(byte *)(param_1 + 0x33) - (int)this) * iVar1 >> 0x18) * 4)
                  ) << 0xc;
  unaff_EDI[5] = (char)uVar2;
  unaff_EDI[6] = (char)(uVar3 >> 8);
  unaff_EDI[7] = (char)(uVar3 >> 0x10);
  return;
}


void __cdecl FUN_007ae840(undefined8 *param_1,int param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  puVar9 = (undefined8 *)((int)param_1 + param_2);
  uVar3 = *puVar9;
  uVar4 = puVar9[1];
  puVar9 = (undefined8 *)((int)puVar9 + param_2);
  uVar5 = *puVar9;
  uVar6 = puVar9[1];
  uVar7 = *(undefined8 *)((int)puVar9 + param_2);
  uVar8 = *(undefined8 *)((int)puVar9 + param_2 + 8);
  *param_3 = uVar1;
  param_3[1] = uVar2;
  param_3[2] = uVar3;
  param_3[3] = uVar4;
  param_3[4] = uVar5;
  param_3[5] = uVar6;
  param_3[6] = uVar7;
  param_3[7] = uVar8;
  bVar22 = (byte)uVar2;
  bVar20 = (byte)uVar1;
  bVar10 = (bVar22 < bVar20) * bVar22 | (bVar22 >= bVar20) * bVar20;
  bVar24 = (byte)((ulonglong)uVar2 >> 8);
  bVar20 = (byte)((ulonglong)uVar1 >> 8);
  bVar12 = (bVar24 < bVar20) * bVar24 | (bVar24 >= bVar20) * bVar20;
  bVar26 = (byte)((ulonglong)uVar2 >> 0x10);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x10);
  bVar13 = (bVar26 < bVar20) * bVar26 | (bVar26 >= bVar20) * bVar20;
  bVar28 = (byte)((ulonglong)uVar2 >> 0x18);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x18);
  bVar14 = (bVar28 < bVar20) * bVar28 | (bVar28 >= bVar20) * bVar20;
  bVar30 = (byte)((ulonglong)uVar2 >> 0x20);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x20);
  bVar15 = (bVar30 < bVar20) * bVar30 | (bVar30 >= bVar20) * bVar20;
  bVar32 = (byte)((ulonglong)uVar2 >> 0x28);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x28);
  bVar16 = (bVar32 < bVar20) * bVar32 | (bVar32 >= bVar20) * bVar20;
  bVar34 = (byte)((ulonglong)uVar2 >> 0x30);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x30);
  bVar18 = (byte)((ulonglong)uVar1 >> 0x38);
  bVar17 = (bVar34 < bVar20) * bVar34 | (bVar34 >= bVar20) * bVar20;
  bVar11 = (byte)((ulonglong)uVar2 >> 0x38);
  bVar18 = (bVar11 < bVar18) * bVar11 | (bVar11 >= bVar18) * bVar18;
  uVar1 = *param_3;
  bVar20 = (byte)uVar1;
  bVar19 = (bVar22 < bVar20) * bVar20 | (bVar22 >= bVar20) * bVar22;
  bVar20 = (byte)((ulonglong)uVar1 >> 8);
  bVar21 = (bVar24 < bVar20) * bVar20 | (bVar24 >= bVar20) * bVar24;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x10);
  bVar23 = (bVar26 < bVar20) * bVar20 | (bVar26 >= bVar20) * bVar26;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x18);
  bVar25 = (bVar28 < bVar20) * bVar20 | (bVar28 >= bVar20) * bVar28;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x20);
  bVar27 = (bVar30 < bVar20) * bVar20 | (bVar30 >= bVar20) * bVar30;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x28);
  bVar29 = (bVar32 < bVar20) * bVar20 | (bVar32 >= bVar20) * bVar32;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x30);
  bVar31 = (bVar34 < bVar20) * bVar20 | (bVar34 >= bVar20) * bVar34;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x38);
  bVar33 = (bVar11 < bVar20) * bVar20 | (bVar11 >= bVar20) * bVar11;
  bVar20 = (byte)uVar3;
  bVar11 = (bVar20 < bVar10) * bVar20 | (bVar20 >= bVar10) * bVar10;
  bVar22 = (byte)((ulonglong)uVar3 >> 8);
  bVar10 = (bVar22 < bVar12) * bVar22 | (bVar22 >= bVar12) * bVar12;
  bVar24 = (byte)((ulonglong)uVar3 >> 0x10);
  bVar12 = (bVar24 < bVar13) * bVar24 | (bVar24 >= bVar13) * bVar13;
  bVar26 = (byte)((ulonglong)uVar3 >> 0x18);
  bVar13 = (bVar26 < bVar14) * bVar26 | (bVar26 >= bVar14) * bVar14;
  bVar28 = (byte)((ulonglong)uVar3 >> 0x20);
  bVar14 = (bVar28 < bVar15) * bVar28 | (bVar28 >= bVar15) * bVar15;
  bVar30 = (byte)((ulonglong)uVar3 >> 0x28);
  bVar15 = (bVar30 < bVar16) * bVar30 | (bVar30 >= bVar16) * bVar16;
  bVar32 = (byte)((ulonglong)uVar3 >> 0x30);
  bVar16 = (bVar32 < bVar17) * bVar32 | (bVar32 >= bVar17) * bVar17;
  bVar34 = (byte)((ulonglong)uVar3 >> 0x38);
  bVar17 = (bVar34 < bVar18) * bVar34 | (bVar34 >= bVar18) * bVar18;
  bVar18 = (bVar19 < bVar20) * bVar20 | (bVar19 >= bVar20) * bVar19;
  bVar19 = (bVar21 < bVar22) * bVar22 | (bVar21 >= bVar22) * bVar21;
  bVar21 = (bVar23 < bVar24) * bVar24 | (bVar23 >= bVar24) * bVar23;
  bVar23 = (bVar25 < bVar26) * bVar26 | (bVar25 >= bVar26) * bVar25;
  bVar25 = (bVar27 < bVar28) * bVar28 | (bVar27 >= bVar28) * bVar27;
  bVar27 = (bVar29 < bVar30) * bVar30 | (bVar29 >= bVar30) * bVar29;
  bVar29 = (bVar31 < bVar32) * bVar32 | (bVar31 >= bVar32) * bVar31;
  bVar31 = (bVar33 < bVar34) * bVar34 | (bVar33 >= bVar34) * bVar33;
  bVar20 = (byte)uVar4;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar4 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar4 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar4 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar4 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar4 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar4 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar4 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar18 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar19 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar21 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar23 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar25 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar27 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar29 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar31 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  bVar20 = (byte)uVar5;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar5 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar5 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar5 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar5 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar5 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar5 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar5 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar18 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar19 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar21 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar23 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar25 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar27 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar29 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar31 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  bVar20 = (byte)uVar6;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar6 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar6 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar6 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar6 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar6 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar6 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar6 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar18 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar19 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar21 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar23 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar25 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar27 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar29 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar31 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  bVar20 = (byte)uVar7;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar7 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar7 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar7 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar7 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar7 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar7 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar7 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar18 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar19 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar21 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar23 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar25 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar27 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar29 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar31 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  bVar20 = (byte)uVar8;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar8 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar8 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar8 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar8 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar8 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar8 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar8 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar20 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar22 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar24 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar26 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar28 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar30 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar32 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar34 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  *param_4 = CONCAT13((bVar17 < bVar13) * bVar17 | (bVar17 >= bVar13) * bVar13,
                      CONCAT12((bVar16 < bVar12) * bVar16 | (bVar16 >= bVar12) * bVar12,
                               CONCAT11((bVar15 < bVar10) * bVar15 | (bVar15 >= bVar10) * bVar10,
                                        (bVar14 < bVar11) * bVar14 | (bVar14 >= bVar11) * bVar11)));
  param_4[1] = CONCAT13((bVar26 < bVar34) * bVar34 | (bVar26 >= bVar34) * bVar26,
                        CONCAT12((bVar24 < bVar32) * bVar32 | (bVar24 >= bVar32) * bVar24,
                                 CONCAT11((bVar22 < bVar30) * bVar30 | (bVar22 >= bVar30) * bVar22,
                                          (bVar20 < bVar28) * bVar28 | (bVar20 >= bVar28) * bVar20))
                       );
  return;
}


void __thiscall FUN_007ae920(void *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  *(int *)this = param_1;
  *(int *)((int)this + 8) = param_1 + param_3;
  *(int *)((int)this + 4) = param_2;
  *(int *)((int)this + 0xc) = param_2 + param_4;
  *(int *)((int)this + 0x10) = param_5;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined1 *)((int)this + 0x1c) = 0;
  return;
}


undefined4 __fastcall FUN_007ae960(int *param_1)

{
  return CONCAT31((int3)((uint)*param_1 >> 8),*(undefined1 *)(*param_1 + 0x1c));
}


void __fastcall FUN_007ae980(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212d3e;
  pvStack_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[5] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = pvStack_c;
  return;
}


void __fastcall FUN_007ae9f0(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_EA::Audio::Eapd::glist_add;
  param_1[1] = &PTR_LAB_0140fbec;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[9] = 0;
  return;
}


void __fastcall FUN_007aea30(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214549;
  pvStack_c = ExceptionList;
  local_4 = 3;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[9] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  local_4._0_1_ = 2;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = pvStack_c;
  return;
}


eastl::vector_EA::AutoRefCount_SP::cTurret_eastl::fixed_vector_allocator_4_32_4_0_1_::resize(void *this,int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  void *pvVar16;
  int iVar17;
  uint uVar18;
  void *pvVar19;
  uint uVar20;
  byte local_488;
  undefined4 local_484;
  int local_480;
  byte local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_468;
  void *local_464;
  void *local_460;
  byte local_45c;
  byte local_45b;
  byte local_45a;
  uint local_458;
  byte bStack_453;
  byte bStack_452;
  byte bStack_451;
  uint local_450;
  int local_434;
  uint local_404 [257];
  
  uVar1 = *(uint *)this;
  uVar2 = *(uint *)((int)this + 4);
  local_404[0] = 0;
  local_458 = 4;
  if (0x27 < param_5) {
    local_458 = 3;
  }
  if (0x3b < param_5) {
    local_458 = 1;
  }
  if (0x45 < param_5) {
    local_458 = 0;
  }
  pvVar16 = (void *)(((uVar2 >> 3 & 0x1f0000 | uVar2 & 0xfc00) >> 2 | uVar2 & 0xf8) >> 3);
  local_460 = (void *)(((uVar1 >> 3 & 0x1f0000 | uVar1 & 0xfc00) >> 2 | uVar1 & 0xf8) >> 3);
  uVar6 = 0x7fffffff;
  local_464 = pvVar16;
  if ((4 < param_5) &&
     (uVar6 = SP::FindProjectilePath(pvVar16,local_404,param_1,0x7fffffff), local_458 < uVar6)) {
    if (param_5 < 10) {
      uVar7 = SP::FindProjectilePath(local_460,local_404,param_1,uVar6);
      if (uVar7 < uVar6) {
        uVar6 = uVar7;
        local_464 = local_460;
        local_460 = pvVar16;
      }
    }
    else {
      local_480 = 0;
      do {
        uVar7 = *(uint *)(param_1 + local_480 * 4);
        pvVar16 = (void *)(((uVar7 >> 3 & 0x1f0000 | uVar7 & 0xfc00) >> 2 | uVar7 & 0xf8) >> 3);
        iVar11 = 0;
        do {
          uVar7 = *(uint *)(param_1 + iVar11 * 4);
          pvVar19 = (void *)(((uVar7 >> 3 & 0x1f0000 | uVar7 & 0xfc00) >> 2 | uVar7 & 0xf8) >> 3);
          if (((pvVar19 < pvVar16) &&
              (uVar7 = SP::FindProjectilePath(pvVar16,local_404,param_1,uVar6), uVar7 < uVar6)) &&
             (uVar6 = uVar7, local_464 = pvVar16, local_460 = pvVar19, uVar7 <= local_458))
          goto LAB_007af43b;
          iVar11 = iVar11 + 1;
        } while (iVar11 < 0x10);
        local_480 = local_480 + 1;
      } while (local_480 < 0x10);
    }
  }
  local_434 = 0;
  do {
    uVar7 = uVar6;
    if (10 < param_5) {
      bStack_452 = (byte)(uVar1 >> 0x10);
      uVar7 = uVar2 >> 0x10 & 0xff;
      uVar20 = uVar2 >> 8 & 0xff;
      iVar11 = (uint)bStack_452 * 2 - uVar7;
      bStack_453 = (byte)(uVar1 >> 8);
      iVar12 = (uint)bStack_453 * 2 - uVar20;
      local_488 = (byte)iVar12;
      bVar10 = (iVar12 < 0) - 1U & local_488;
      iVar12 = (uVar1 & 0xff) * 2 - (uVar2 & 0xff);
      iVar17 = uVar7 * 2 - (uint)bStack_452;
      if (iVar17 < 0x100) {
        local_488 = (byte)iVar17;
        local_45a = local_488;
      }
      else {
        local_45a = 0xff;
      }
      iVar17 = uVar20 * 2 - (uint)bStack_453;
      if (iVar17 < 0x100) {
        local_488 = (byte)iVar17;
        local_45b = local_488;
      }
      else {
        local_45b = 0xff;
      }
      iVar17 = (uVar2 & 0xff) * 2 - (uVar1 & 0xff);
      if (iVar17 < 0x100) {
        local_488 = (byte)iVar17;
        local_45c = local_488;
      }
      else {
        local_45c = 0xff;
      }
      iVar11 = ((byte)((iVar11 < 0) - 1U & (byte)iVar11) >> 3) - 1;
      local_488 = (byte)iVar11;
      bVar4 = (iVar11 < 0) - 1U & local_488;
      local_484._2_2_ = 0x1f;
      iVar11 = (bVar10 >> 2) - 1;
      bVar10 = (iVar11 < 0) - 1U & (byte)iVar11;
      iVar11 = ((byte)((iVar12 < 0) - 1U & (byte)iVar12) >> 3) - 1;
      local_488 = (byte)iVar11;
      local_488 = (iVar11 < 0) - 1U & local_488;
      local_450 = (uint)CONCAT21(CONCAT11(bVar4,bVar10),local_488);
      bVar5 = (local_45a >> 3) + 2;
      if (bVar5 < 0x20) {
        local_484._2_2_ = (ushort)bVar5;
      }
      bVar5 = (local_45b >> 2) + 2;
      local_484 = CONCAT22(local_484._2_2_,0x3f00);
      if (bVar5 < 0x40) {
        local_484 = (uint)CONCAT21(local_484._2_2_,bVar5) << 8;
      }
      bVar5 = (local_45c >> 3) + 2;
      local_484 = CONCAT31(local_484._1_3_,0x1f);
      if (bVar5 < 0x20) {
        local_484 = CONCAT31(local_484._1_3_,bVar5);
      }
      if (param_5 < 100) {
        iVar12 = param_5 / 0x32;
        iVar11 = param_5 / 0x28 + 1;
        uVar7 = (uint)local_464 >> 0xb & 0x1f;
        uVar14 = (uint)bVar4;
        uVar20 = uVar7 - iVar12;
        if (uVar20 < uVar14) {
          uVar20 = uVar14;
        }
        uVar8 = (uint)local_464 >> 5 & 0x3f;
        uVar13 = (uint)bVar10;
        uVar18 = uVar8 - iVar12;
        if (uVar13 <= uVar18) {
          bVar10 = (byte)uVar18;
        }
        uVar18 = ((uint)local_464 & 0x1f) - iVar12;
        bVar5 = local_488;
        if (local_488 <= uVar18) {
          bVar5 = (byte)uVar18;
        }
        local_468 = (uint)CONCAT21(CONCAT11((char)uVar20,bVar10),bVar5);
        uVar7 = uVar7 + iVar11;
        uVar18 = (uint)local_484._2_1_;
        uVar20 = uVar18;
        if (uVar7 <= uVar18) {
          uVar20 = uVar7;
        }
        if (uVar20 < 0x20) {
          local_478._2_2_ = (ushort)local_484._2_1_;
          if (uVar7 <= uVar18) {
            local_478._2_2_ = (ushort)(byte)uVar7;
          }
        }
        else {
          local_478._2_2_ = 0x1f;
        }
        uVar3 = local_478._2_2_;
        uVar20 = (uint)local_484._1_1_;
        uVar8 = iVar11 + uVar8;
        uVar7 = uVar20;
        if (uVar8 <= uVar20) {
          uVar7 = uVar8;
        }
        if (uVar7 < 0x40) {
          local_478 = (uint)CONCAT21(local_478._2_2_,local_484._1_1_) << 8;
          if (uVar8 <= uVar20) {
            local_478 = (uint)CONCAT21(uVar3,(char)uVar8) << 8;
          }
        }
        else {
          local_478 = CONCAT22(local_478._2_2_,0x3f00);
        }
        uVar7 = ((uint)local_464 & 0x1f) + iVar11;
        uVar18 = local_484 & 0xff;
        uVar20 = uVar18;
        if (uVar7 <= uVar18) {
          uVar20 = uVar7;
        }
        if (uVar20 < 0x20) {
          local_478 = CONCAT31(local_478._1_3_,(undefined1)local_484);
          if (uVar7 <= uVar18) {
            local_478 = CONCAT31(local_478._1_3_,(char)uVar7);
          }
        }
        else {
          local_478 = CONCAT31(local_478._1_3_,0x1f);
        }
        uVar20 = (uint)local_460 >> 0xb & 0x1f;
        uVar7 = uVar20 - iVar12;
        if (uVar14 <= uVar7) {
          bVar4 = (byte)uVar7;
        }
        uVar14 = (uint)local_460 >> 5 & 0x3f;
        uVar7 = uVar14 - iVar12;
        if (uVar7 < uVar13) {
          uVar7 = uVar13;
        }
        uVar18 = ((uint)local_460 & 0x1f) - iVar12;
        if (uVar18 < local_488) {
          uVar18 = (uint)local_488;
        }
        local_470 = (uint)CONCAT21(CONCAT11(bVar4,(char)uVar7),(char)uVar18);
        uVar20 = uVar20 + iVar11;
        uVar7 = (uint)local_484._2_1_;
        if (uVar20 <= local_484._2_1_) {
          uVar7 = uVar20;
        }
        if (uVar7 < 0x20) {
          local_47c = local_484._2_1_;
          if (uVar20 <= local_484._2_1_) {
            local_47c = (byte)uVar20;
          }
          local_474._2_2_ = (ushort)local_47c;
        }
        else {
          local_474._2_2_ = 0x1f;
        }
        uVar14 = uVar14 + iVar11;
        uVar7 = (uint)local_484._1_1_;
        if (uVar14 <= local_484._1_1_) {
          uVar7 = uVar14;
        }
        if (uVar7 < 0x40) {
          local_47c = local_484._1_1_;
          if (uVar14 <= local_484._1_1_) {
            local_47c = (byte)uVar14;
          }
          local_474 = (uint)CONCAT21(local_474._2_2_,local_47c) << 8;
        }
        else {
          local_474 = CONCAT22(local_474._2_2_,0x3f00);
        }
        uVar20 = ((uint)local_460 & 0x1f) + iVar11;
        uVar7 = local_484 & 0xff;
        if (uVar20 <= (local_484 & 0xff)) {
          uVar7 = uVar20;
        }
        if (uVar7 < 0x20) {
          if ((local_484 & 0xff) < uVar20) {
            local_474 = CONCAT31(local_474._1_3_,(undefined1)local_484);
          }
          else {
            local_47c = (byte)uVar20;
            local_474 = CONCAT31(local_474._1_3_,local_47c);
          }
        }
        else {
          local_474 = CONCAT31(local_474._1_3_,0x1f);
        }
      }
      else {
        local_468 = local_450;
        local_470 = local_450;
        local_478 = local_484;
        local_474 = local_484;
      }
      if (0x13 < param_5) {
        for (uVar20 = (uint)local_468._2_1_; uVar20 <= local_478._2_1_; uVar20 = uVar20 + 1) {
          uVar14 = local_468 & 0xff;
          if (uVar14 <= (local_478 & 0xff)) {
            do {
              uVar18 = (uint)local_468._1_1_;
              if (uVar18 <= local_478._1_1_) {
                do {
                  pvVar16 = (void *)((uVar20 << 6 | uVar18) << 5 | uVar14);
                  if (((local_460 < pvVar16) &&
                      (uVar7 = SP::FindProjectilePath(pvVar16,local_404,param_1,uVar6), uVar7 < uVar6)) &&
                     (uVar6 = uVar7, local_464 = pvVar16, uVar7 <= local_458)) goto LAB_007af43b;
                  uVar18 = uVar18 + 1;
                } while (uVar18 <= local_478._1_1_);
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 <= (local_478 & 0xff));
          }
        }
      }
      uVar7 = uVar6;
      if (0x18 < param_5) {
        uVar20 = (uint)local_470._2_1_;
        if (uVar20 <= local_474._2_1_) {
          do {
            for (uVar14 = local_470 & 0xff; uVar14 <= (local_474 & 0xff); uVar14 = uVar14 + 1) {
              uVar18 = (uint)local_470._1_1_;
              if (uVar18 <= local_474._1_1_) {
                do {
                  pvVar16 = (void *)((uVar18 | uVar20 << 6) << 5 | uVar14);
                  if (((pvVar16 < local_464) &&
                      (uVar7 = SP::FindProjectilePath(local_464,local_404,param_1,uVar6), uVar7 < uVar6)) &&
                     (uVar6 = uVar7, local_460 = pvVar16, uVar7 <= local_458)) goto LAB_007af43b;
                  uVar18 = uVar18 + 1;
                } while (uVar18 <= local_474._1_1_);
              }
            }
            uVar20 = uVar20 + 1;
            uVar7 = uVar6;
          } while (uVar20 <= local_474._2_1_);
        }
      }
      if (0x1d < param_5) {
        uVar6 = (uint)local_468._2_1_;
        if (uVar6 <= local_478._2_1_) {
          uVar20 = (uint)local_470._2_1_;
          do {
            for (; uVar20 <= local_474._2_1_; uVar20 = uVar20 + 1) {
              if (((uVar20 < uVar6) || (0x31 < param_5)) &&
                 (uVar14 = SP::FindProjectilePath(param_1,uVar6,uVar20), uVar14 < uVar7)) {
                uVar14 = local_468 & 0xff;
                if (uVar14 <= (local_478 & 0xff)) {
                  do {
                    if ((local_470 & 0xff) <= (local_474 & 0xff)) {
                      uVar18 = local_470 & 0xff;
                      do {
                        uVar8 = SP::FindProjectilePath(param_1,uVar14 | uVar6 << 0xb,uVar20 << 0xb | uVar18);
                        if (uVar8 < uVar7) {
                          uVar8 = (uint)local_468._1_1_;
                          if (uVar8 <= local_478._1_1_) {
                            do {
                              pvVar16 = (void *)((uVar6 << 6 | uVar8) << 5 | uVar14);
                              if ((uint)local_470._1_1_ <= (uint)local_474._1_1_) {
                                uVar13 = uVar7;
                                uVar15 = (uint)local_470._1_1_;
                                do {
                                  pvVar19 = (void *)((uVar20 << 6 | uVar15) << 5 | uVar18);
                                  if ((pvVar19 < pvVar16) || (uVar7 = uVar13, 0x3b < param_5)) {
                                    uVar7 = SP::FindProjectilePath(pvVar16,local_404,param_1,uVar13);
                                    if (uVar7 < uVar13) {
                                      local_464 = pvVar16;
                                      local_460 = pvVar19;
                                      if (uVar7 <= local_458) goto LAB_007af43b;
                                    }
                                    else {
                                      uVar9 = uVar7 - uVar13;
                                      uVar7 = uVar13;
                                      if (0x10 < uVar9) {
                                        uVar15 = uVar15 + 1;
                                      }
                                    }
                                  }
                                  uVar15 = uVar15 + 1;
                                  uVar13 = uVar7;
                                } while (uVar15 <= local_474._1_1_);
                              }
                              uVar8 = uVar8 + 1;
                            } while (uVar8 <= local_478._1_1_);
                          }
                        }
                        else if (0x1000 < uVar8 - uVar7) {
                          uVar18 = uVar18 + 1;
                        }
                        uVar18 = uVar18 + 1;
                      } while (uVar18 <= (local_474 & 0xff));
                    }
                    uVar14 = uVar14 + 1;
                  } while (uVar14 <= (local_478 & 0xff));
                }
              }
            }
            uVar6 = uVar6 + 1;
            uVar20 = (uint)local_470._2_1_;
          } while (uVar6 <= local_478._2_1_);
        }
      }
      if (param_5 == 100) break;
    }
    local_434 = local_434 + 1;
    uVar6 = uVar7;
  } while (local_434 < 1);
LAB_007af43b:
  pvVar16 = local_464;
  if (((param_4 == 0) && (bStack_451 = (byte)(uVar1 >> 0x18), bStack_451 < 0x80)) &&
     (local_460 < local_464)) {
    pvVar16 = local_460;
    local_460 = local_464;
  }
  *param_2 = pvVar16;
  *param_3 = local_460;
  return uVar7;
}


SP::cDefaultBeamProjectile::Update(ushort *param_1,undefined8 *param_2,int param_3,int param_4,uint param_5,int param_6)

{
  int extraout_EDX;
  undefined8 *local_64;
  int local_60;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48 [17];
  
  local_64 = param_2;
  if (0 < param_4) {
    local_60 = param_4;
    do {
      FUN_007ae840(local_64,param_3,(undefined8 *)local_48,&local_50);
      if (extraout_EDX == 0) {
        if ((param_5 & 0x200) != 0) {
          FUN_007ae660((void *)(local_50 >> 0x18),(int)local_48);
          goto LAB_007af523;
        }
      }
      else {
        FUN_007ae5b0();
LAB_007af523:
        param_1 = param_1 + 4;
      }
      if ((param_6 < 10) && (param_5 != 0)) {
        if ((4 < param_6) && ((local_4c - local_50 & 0xf8f8f8) != 0)) {
          SP::FindProjectilePath(&local_50);
        }
        SP::FindProjectilePath((int)local_48,param_1,local_50,local_4c);
      }
      else {
        eastl::vector_EA::AutoRefCount_SP::cTurret_eastl::fixed_vector_allocator_4_32_4_0_1_::resize(&local_50,(int)local_48,&local_54,&local_58,param_5,param_6);
        SP::FindProjectilePath(local_48,(char *)param_1,local_54,local_58,param_5);
      }
      local_64 = local_64 + 2;
      param_1 = param_1 + 4;
      local_60 = local_60 + -1;
    } while (local_60 != 0);
  }
  return;
}


void __cdecl FUN_007af6d0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != param_1; param_2 = param_2 + -0x20) {
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_3 = param_3 + -8;
  }
  return;
}


undefined4 __fastcall FUN_007af720(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_EBX;
  int iVar8;
  int *piStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  undefined4 uStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214568;
  pvStack_c = ExceptionList;
  local_30 = 0;
  uStack_3c = 0;
  uStack_40 = 1;
  uStack_44 = 2;
  piStack_48 = (int *)0x2;
  piStack_4c = &local_30;
  piVar1 = (int *)(param_1 + 0x24);
  local_4 = 0;
  ExceptionList = &pvStack_c;
  uVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 0x34))();
  if ((char)uVar3 == '\0') {
    uStack_1c = 0xffffffff;
    if (piStack_48 != (int *)0x0) {
      uVar3 = (**(code **)(*piStack_48 + 8))();
    }
    ExceptionList = pvStack_24;
    return uVar3 & 0xffffff00;
  }
  piVar4 = (int *)(**(code **)(*piStack_48 + 0x18))();
  uStack_3c = 1;
  uStack_28 = *(undefined4 *)(param_1 + 0x30);
  iVar8 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  puStack_2c = &DAT_00000008;
  local_30 = iVar8;
  (**(code **)(*piVar4 + 0x38))(&uStack_3c,0x18);
  piStack_48 = (int *)0x0;
  if (0 < iVar8) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0xc) + (int)piStack_48 * 4);
      if (*(int *)(param_1 + 0x34) == 0) {
        piStack_4c = (int *)(*(int *)(iVar2 + 0x20) * *(int *)(iVar2 + 0x1c) *
                            *(int *)(param_1 + 0x38));
      }
      else {
        iVar5 = *(int *)(iVar2 + 0x20) + 3;
        iVar6 = *(int *)(iVar2 + 0x1c) + 3;
        piStack_4c = (int *)(((int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2) *
                             ((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2) * *(int *)(param_1 + 0x34));
      }
      (**(code **)(*piVar4 + 0x38))(&piStack_4c,4);
      (**(code **)(*piVar4 + 0x38))(*(undefined4 *)(iVar2 + 0x28),unaff_EBX);
      piStack_48 = (int *)((int)piStack_48 + 1);
    } while ((int)piStack_48 < iVar8);
  }
  uVar7 = (**(code **)(*piVar1 + 0x24))();
  pvStack_24 = (void *)0xffffffff;
  if (piVar1 != (int *)0x0) {
    uVar7 = (**(code **)(*piVar1 + 8))();
  }
  ExceptionList = puStack_2c;
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}


undefined4 __cdecl FUN_007af8b0(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puStack_58;
  int aiStack_44 [7];
  int aiStack_28 [7];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar3 = param_1;
  puStack_8 = &LAB_01214590;
  pvStack_c = ExceptionList;
  local_4 = 1;
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      ExceptionList = &pvStack_c;
      if ((*(byte *)(param_1 + 1) & 1) == 0) {
        ExceptionList = &pvStack_c;
        piVar5 = (int *)FUN_0067dd60();
        (**(code **)(*piVar5 + 0x34))(puVar3);
      }
      puVar4 = param_2;
      piVar5 = (int *)*puVar3;
      if ((*(byte *)(param_2 + 1) & 1) == 0) {
        piVar6 = (int *)FUN_0067dd60();
        (**(code **)(*piVar6 + 0x34))(puVar4);
      }
      piVar6 = (int *)*puVar4;
      if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
        uVar1 = *(ushort *)(piVar5 + 3);
        uVar2 = *(ushort *)((int)piVar5 + 0xe);
        if (((uVar1 == *(ushort *)(piVar6 + 3)) &&
            (((uVar2 == *(ushort *)((int)piVar6 + 0xe) && (*piVar5 == 0x15)) && (*piVar6 == 0x1c))))
           && (iVar7 = FUN_011ef750(piVar6,2,0), iVar7 != 0)) {
          iVar7 = FUN_011ef750(piVar5,1,0);
          if (iVar7 != 0) {
            uVar11 = (uint)uVar2;
            iVar7 = 0;
            if (uVar11 != 0) {
              uVar12 = (uint)uVar1;
              puStack_58 = (undefined1 *)((uVar11 * 4 + -4) * uVar12 + 3 + aiStack_44[0]);
              do {
                iVar8 = 0;
                if (uVar12 != 0) {
                  puVar10 = puStack_58;
                  do {
                    *(undefined1 *)(((uVar11 - iVar7) + -1) * uVar12 + aiStack_28[0] + iVar8) =
                         *puVar10;
                    iVar8 = iVar8 + 1;
                    puVar10 = puVar10 + 4;
                  } while (iVar8 < (int)uVar12);
                }
                puStack_58 = puStack_58 + uVar12 * -4;
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)uVar11);
            }
            FUN_011ef880(piVar5,(int)aiStack_44);
          }
          FUN_011ef880(piVar6,(int)aiStack_28);
          FUN_00576620((int *)&param_1);
          uVar9 = FUN_00576620((int *)&param_2);
          ExceptionList = pvStack_c;
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      piVar5 = param_1 + 2;
      LOCK();
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      LOCK();
      iVar7 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if (iVar7 < 1) {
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
  if (param_2 != (undefined4 *)0x0) {
    param_2 = param_2 + 2;
    LOCK();
    *param_2 = *param_2 + -1;
    UNLOCK();
    LOCK();
    iVar7 = *param_2;
    *param_2 = *param_2;
    UNLOCK();
    if (iVar7 < 1) {
      LOCK();
      *param_2 = *param_2 + 1;
      UNLOCK();
      ExceptionList = pvStack_c;
      return (uint)param_2 & 0xffffff00;
    }
    LOCK();
    *param_2 = *param_2;
    UNLOCK();
  }
  ExceptionList = pvStack_c;
  return (uint)param_2 & 0xffffff00;
}


uint __cdecl FUN_007aff00(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  void *this;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214258;
  local_c = ExceptionList;
  iVar3 = *(int *)*param_1;
  uVar5 = *(uint *)(iVar3 + 0x24);
  if (uVar5 == 2) {
    uVar4 = 0x15;
  }
  else if (uVar5 == 4) {
    uVar4 = 0x31545844;
  }
  else if (uVar5 == 5) {
    uVar4 = 0x33545844;
  }
  else {
    if (uVar5 != 6) goto LAB_007b0009;
    uVar4 = 0x35545844;
  }
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_0067dd60();
  puVar2 = (undefined4 *)
           (**(code **)(*piVar1 + 0x3c))
                     (param_2,param_3,*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20),
                      param_1[1] - *param_1 >> 2,8,uVar4,0);
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    puVar2[2] = puVar2[2] + 1;
    UNLOCK();
  }
  uStack_4 = 0;
  uVar5 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    if ((*(byte *)(puVar2 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))(puVar2);
    }
    iVar3 = *param_1;
    this = (void *)*puVar2;
    uVar5 = 0;
    if (param_1[1] - iVar3 >> 2 != 0) {
      do {
        FUN_011f0270(this,*(undefined4 **)(*(int *)(iVar3 + uVar5 * 4) + 0x28),(byte)uVar5);
        iVar3 = *param_1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(param_1[1] - iVar3 >> 2));
    }
    *param_4 = puVar2;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
LAB_007b0009:
  ExceptionList = local_c;
  return uVar5 & 0xffffff00;
}


undefined4 __thiscall FUN_007b01d0(void *this,void *param_1)

{
  byte *pbVar1;
  code *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(*(int *)((int)this + 0xc) + 0xc);
  iVar6 = *(int *)((int)param_1 + 0x1c);
  SP::FindProjectilePath(*(int *)(iVar5 + iVar6 * 4 + -4),*(int *)(iVar5 + iVar6 * 4));
  iVar5 = *(int *)((int)this + 0xc);
  iVar6 = iVar6 + 1;
  if (iVar6 < *(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc) >> 2) {
    *(int *)((int)param_1 + 0x1c) = iVar6;
    uVar3 = SP::cCity::ExpandWalls(param_1,&LAB_007b03d0,this);
    return uVar3;
  }
  if (*(char *)((int)this + 0x18) != '\0') {
    pbVar1 = *(byte **)(*(int *)(*(int *)(iVar5 + 0xc) + -4 + iVar6 * 4) + 0x28);
    iVar6 = 0xff - (uint)pbVar1[3];
    iVar5 = (uint)*pbVar1 * iVar6 + 0x80;
    *pbVar1 = (char)((uint)((iVar5 >> 8) + iVar5) >> 8) + *pbVar1;
    iVar5 = (uint)pbVar1[1] * iVar6 + 0x80;
    pbVar1[1] = (char)((uint)((iVar5 >> 8) + iVar5) >> 8) + pbVar1[1];
    iVar5 = (uint)pbVar1[2] * iVar6 + 0x80;
    pbVar1[2] = (char)((uint)((iVar5 >> 8) + iVar5) >> 8) + pbVar1[2];
    uVar3 = SP::cCity::ExpandWalls(param_1,&LAB_007ae910,this);
    return uVar3;
  }
  pcVar2 = *(code **)((int)param_1 + 0x24);
  uVar3 = *(undefined4 *)((int)param_1 + 0x20);
  *(int *)((int)param_1 + 0x20) = iVar5;
  *(undefined4 *)((int)param_1 + 0x24) = 0;
  if (pcVar2 != (code *)0x0) {
    iVar5 = (*pcVar2)(uVar3);
  }
  if (*(int *)((int)this + 0x10) != 0) {
    piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
    iVar5 = (**(code **)(*piVar4 + 0x18))
                      (*(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x14),0,0);
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}


void __fastcall FUN_007b02f0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_EA::Audio::Eapd::glist_add;
  param_1[1] = &PTR_LAB_0140fc28;
  SP::cGameplayMarker::InitFromDefinition((int *)param_1[8],(int *)param_1[9]);
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cGameplayMarker::InitFromDefinition((int *)param_1[3],(int *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


uint __cdecl FUN_007b0430(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_EBP;
  undefined4 *unaff_retaddr;
  int local_1c;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar3 = param_1;
  puStack_8 = &LAB_012145d8;
  local_c = ExceptionList;
  if (param_1[9] != 2) {
    return (uint)ExceptionList & 0xffffff00;
  }
  if (param_2 == 4) {
    local_1c = 8;
  }
  else if (param_2 == 5) {
    local_1c = 0x10;
  }
  else {
    if (param_2 - 6U != 0) {
      return param_2 - 6U & 0xffffff00;
    }
    local_1c = 0x10;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &local_c;
  piVar4 = (int *)FUN_0068f4d0();
  piVar7 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    SP::CreateCity((int)piVar7);
  }
  uVar5 = (**(code **)(*piVar4 + 0x10))(&param_1);
  if ((char)uVar5 != '\0') {
    iVar8 = piVar3[7];
    iVar1 = piVar3[8];
    puVar6 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x2c,"Graphics",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)SP::cEmpire::UpdateStarGraph(puVar6);
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)();
    }
    piVar7[7] = piVar3[7];
    piVar7[8] = piVar3[8];
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
    piVar7[9] = (int)param_1;
    iVar8 = SP::cMeshSimplifier::Simplify((iVar1 + 3 >> 2) * (iVar8 + 3 >> 2) * unaff_EBP,"Graphics",0);
    piVar7[10] = iVar8;
    puVar6 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x28,"Graphics",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_007ae9f0(puVar6);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    piVar2 = (int *)piVar4[3];
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,2);
    if (piVar3 != piVar2) {
      (**(code **)*piVar3)();
      piVar4[3] = (int)piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    piVar3 = (int *)piVar4[4];
    if (piVar7 != piVar3) {
      (**(code **)*piVar7)();
      piVar4[4] = (int)piVar7;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    piVar4[5] = local_1c;
    piVar4[6] = param_2;
    piVar4[7] = unaff_EBP;
    piVar4[8] = 0;
    piVar3 = (int *)piVar4[9];
    if (piVar3 != (int *)0x0) {
      piVar4[9] = 0;
      (**(code **)(*piVar3 + 8))();
    }
    SP::cCity::ExpandWalls(unaff_retaddr,piVar4);
    unaff_retaddr[7] = 0;
    *unaff_retaddr = &LAB_007b0030;
    unaff_retaddr[1] = piVar4;
    *param_3 = unaff_retaddr;
    puStack_8._0_1_ = 1;
    (**(code **)(*piVar4 + 4))();
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    uVar9 = (**(code **)(*piVar7 + 4))();
    ExceptionList = pvStack_10;
    return CONCAT31((int3)((uint)uVar9 >> 8),1);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  if (unaff_retaddr != (undefined4 *)0x0) {
    uVar5 = SP::CreateCity((int)unaff_retaddr);
  }
  ExceptionList = pvStack_10;
  return uVar5 & 0xffffff00;
}


void __fastcall FUN_007b1950(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  piVar2 = *(int **)(param_1 + 0x10);
  piVar3 = (int *)SP::cSPCreatureCitizen::Init(piVar2,piVar2,piVar1);
  SP::cGameplayMarker::InitFromDefinition(piVar3,*(int **)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  piVar1 = *(int **)(param_1 + 0x24);
  piVar2 = *(int **)(param_1 + 0x20);
  piVar3 = (int *)SP::cSPCreatureCitizen::Init(piVar1,piVar1,piVar2);
  SP::cGameplayMarker::InitFromDefinition(piVar3,*(int **)(param_1 + 0x24));
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((int)piVar1 - (int)piVar2 >> 2) * -4;
  return;
}


ulonglong __fastcall FUN_007b19c0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012146d8;
  local_c = ExceptionList;
  iVar3 = *(int *)(param_1 + 0xc);
  ExceptionList = &local_c;
  if (iVar3 != *(int *)(param_1 + 0x10)) {
    do {
      local_10 = *(int **)(*(int *)(param_1 + 0x10) + -4);
      if ((*(byte *)(local_10 + 1) & 1) == 0) {
        ExceptionList = local_c;
        return CONCAT44(local_10,iVar3) & 0xffffffffffffff00;
      }
      piVar2 = local_10 + 2;
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      piVar1 = *(int **)(param_1 + 0x24);
      local_4 = 0;
      if (piVar1 < *(int **)(param_1 + 0x28)) {
        *(int **)(param_1 + 0x24) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)local_10;
          LOCK();
          *piVar2 = *piVar2 + 1;
          UNLOCK();
        }
      }
      else {
        FUN_00425a80((void *)(param_1 + 0x20),piVar1,(int *)&local_10);
      }
      if (local_10 != (int *)0x0) {
        piVar2 = local_10 + 2;
        LOCK();
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar2 = *piVar2 + 1;
          UNLOCK();
          local_10 = piVar2;
        }
        else {
          LOCK();
          local_10 = (int *)*piVar2;
          *piVar2 = *piVar2;
          UNLOCK();
        }
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
      param_2 = local_10;
      if (**(int **)(param_1 + 0x10) != 0) {
        piVar2 = (int *)(**(int **)(param_1 + 0x10) + 8);
        LOCK();
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar2 = *piVar2 + 1;
          UNLOCK();
          param_2 = piVar2;
        }
        else {
          LOCK();
          param_2 = (int *)*piVar2;
          *piVar2 = *piVar2;
          UNLOCK();
        }
      }
      iVar3 = *(int *)(param_1 + 0xc);
    } while (iVar3 != *(int *)(param_1 + 0x10));
  }
  ExceptionList = local_c;
  return CONCAT44(param_2,CONCAT31((int3)((uint)iVar3 >> 8),1));
}


SP::cDefaultBeamProjectileView::HandleSimulationUpdate(float param_1,float param_2,float param_3,float *param_4,float *param_5,float *param_6)

{
  float10 fVar1;
  
  *param_6 = SQRT(param_3 * param_3 + param_2 * param_2 + param_1 * param_1) + 1e-08;
  fVar1 = (float10)_CIacos();
  *param_4 = (float)fVar1;
  if (0.0 <= param_1) {
    fVar1 = (float10)_CIasin();
    *param_5 = (float)fVar1;
    return;
  }
  fVar1 = (float10)_CIasin();
  *param_5 = (float)((float10)_DAT_0153c158 - fVar1);
  return;
}


SP::cDefaultBeamProjectileView::HandleSimulationUpdate(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)((int)this + 0x98) = param_1;
  *(undefined4 *)((int)this + 0x9c) = param_2;
  *(undefined4 *)((int)this + 0xa0) = param_3;
  *(undefined1 *)((int)this + 0x82) = 1;
  *(undefined4 *)((int)this + 0xa4) = param_4;
  return;
}


void __fastcall FUN_007b3180(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121472e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_resortinlets;
  param_1[1] = &PTR_LAB_0140fe30;
  local_4 = 2;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  ExceptionList = pvStack_c;
  return;
}


void __thiscall FUN_007b31f0(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0xc) == '\0') {
    ExceptionList = &local_c;
    iVar2 = SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
    local_4 = 0;
    if (iVar2 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)SP::cTribeInputStrategy::GiveGroupOrder(iVar2);
    }
    local_4 = 0xffffffff;
    *(void **)((int)this + 0x14) = this_00;
    SP::cTribeInputStrategy::HandleMenuItem(this_00,'\0');
    piVar1 = *(int **)((int)this + 0x10);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)();
      }
      *(int **)((int)this + 0x10) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(undefined1 *)((int)this + 0xc) = 1;
    piVar1 = *(int **)((int)this + 0x18);
    if (param_2 != piVar1) {
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))();
      }
      *(int **)((int)this + 0x18) = param_2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
  }
  ExceptionList = local_c;
  return;
}


void __fastcall FUN_007b32e0(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012147d3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_resortinlets;
  param_1[1] = &PTR_LAB_0140fe54;
  local_4 = 1;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  ExceptionList = local_c;
  return;
}


void __thiscall FUN_007b3340(void *this,int param_1,undefined4 param_2)

{
  short sVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_retaddr;
  undefined1 *puVar6;
  undefined4 *puStack_5c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  puStack_5c = (undefined4 *)0x7b3359;
  SP::cCity::GrowPopulation(DAT_015fd918,0x5893ee8);
  puStack_5c = (undefined4 *)0x7b336d;
  uVar3 = SP::cCity::GrowPopulation(DAT_015fd918,0x5893ed4);
  puStack_5c = (undefined4 *)0x7b3381;
  puVar4 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))();
  sVar1 = *(short *)((int)puVar4 + 0x12);
  if ((sVar1 == 0x34) || (sVar1 == 0x10)) {
    if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
      puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
    }
    else {
      puVar4 = (undefined4 *)*puVar4;
    }
  }
  else {
    puStack_5c = (undefined4 *)0x7b3398;
    puVar4 = (undefined4 *)SP::cCivilization::AddCity();
  }
  uStack_24 = *puVar4;
  uStack_20 = puVar4[1];
  uStack_1c = puVar4[2];
  uStack_18 = puVar4[3];
  uStack_2c = 0xffffffff;
  uStack_28 = 0xffffffff;
  puStack_5c = (undefined4 *)0x7b33e4;
  piVar5 = (int *)FUN_0067dd40();
  puStack_5c = &uStack_2c;
  (**(code **)(*piVar5 + 0xe4))();
  SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x14),&uStack_30);
  FUN_007c3c20(*(void **)((int)this + 0x14),&uStack_28);
  FUN_007c3c50(*(void **)((int)this + 0x14),7);
  uStack_18 = *(undefined4 *)((int)this + 0x14);
  uStack_14 = *(undefined4 *)(param_1 + 4);
  uStack_10 = *(undefined4 *)(param_1 + 8);
  uStack_c = *(undefined4 *)(param_1 + 0xc);
  piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))();
  (**(code **)(*piVar5 + 0xc))(uStack_4,unaff_retaddr);
  piVar5 = (int *)FUN_0067dd40();
  (**(code **)(*piVar5 + 0xc4))(&stack0xffffffb8);
  SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x14),(undefined4 *)&stack0xffffffb4);
  piVar5 = (int *)SP::cBuildingCityHall::Write();
  puVar6 = &stack0xffffffac;
  (**(code **)(*piVar5 + 0x24))
            (unaff_EBP,0xffffffff,&puStack_5c,&stack0xffffffa8,puVar6,&stack0xffffffb0);
  uVar2 = (ushort)uVar3;
  SP::cTribeInputStrategy::EndSelection(*(void **)((int)this + 0x14),
               (short)(*(uint *)((int)this + 0x18) % (uint)puVar6) * uVar2,
               (short)(*(uint *)((int)this + 0x18) / (uint)puVar6) * uVar2,uVar2,uVar2);
  piVar5 = (int *)SP::cBuildingCityHall::Write();
  (**(code **)(*piVar5 + 0x54))
            (*(undefined4 *)((int)this + 0x14),&puStack_5c,&stack0xffffff9c,param_2,0xffffffff);
  return;
}


void __thiscall FUN_007b3a30(void *this,int param_1,undefined4 *param_2)

{
  *(undefined4 *)((int)this + param_1 * 0x10 + 0x3c) = *param_2;
  *(undefined4 *)((param_1 + 4) * 0x10 + (int)this) = param_2[1];
  *(undefined4 *)((int)this + param_1 * 0x10 + 0x44) = param_2[2];
  *(undefined4 *)((int)this + param_1 * 0x10 + 0x48) = param_2[3];
  return;
}


SP::ReadSTLMapT_eastl::map_SP::cSPCreatureBase_SP::cGonzagoTimer_eastl::less_SP::cSPCreatureBase_eastl::allocator_SP::cSPCreatureBase(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  if (uVar3 != 0) {
    do {
      piVar1 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xc) + uVar2 * 4) + 0x10))();
      (**(code **)(*piVar1 + 0xc))(param_1,param_2,param_3,param_4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  return;
}


void __fastcall FUN_007b4a50(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar3 = *(int *)(**(int **)(param_1 + 0xc) + 8);
  uVar4 = *(undefined4 *)(param_1 + 0x44);
  if (iVar3 == 1) {
    uVar4 = *(undefined4 *)(param_1 + 0x48);
  }
  else if (iVar3 == 2) {
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
  }
  uStack_28 = 0x7b4a79;
  piVar1 = (int *)FUN_0067dd60();
  uStack_40 = *(undefined4 *)(param_1 + 0x50);
  uStack_28 = 8;
  uStack_2c = 0x15;
  uStack_30 = 0x208;
  uStack_34 = 1;
  uStack_38 = 0x96;
  puStack_3c = (undefined4 *)0xc8;
  puStack_48 = (undefined4 *)0x7b4a9c;
  uStack_44 = uVar4;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))();
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    puStack_48 = (undefined4 *)0x7b4aa9;
    piVar1 = (int *)FUN_0067dd60();
    puStack_48 = puVar2;
    (**(code **)(*piVar1 + 0x34))();
  }
  puStack_48 = &puStack_3c;
  iVar3 = FUN_011ef750((void *)*puVar2,2,0);
  if (iVar3 != 0) {
    puStack_48 = (undefined4 *)0x7b4acc;
    piVar1 = (int *)SP::cBuildingCityHall::Write();
    puStack_48 = puStack_3c;
    (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
    if ((*(byte *)(puVar2 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))(puVar2);
    }
    FUN_011ef880((void *)*puVar2,(int)&puStack_48);
  }
  return;
}


SP::cNpcTribeController::DoTribeGrowthSim(void *this,int param_1,int param_2,void *param_3,undefined4 param_4,undefined4 param_5)

{
  uint _Size;
  void *_Dst;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214838;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)((int)this + 0x18) = &PTR_purecall_01453e9c;
  *(int *)((int)this + 0x1c) = param_1;
  *(int *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0;
  _Size = param_1 * param_2 * 4;
  local_4 = 0;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::canvas_resortinlets;
  *(undefined ***)((int)this + 0x18) = &PTR_SP::Audio::cListener::Update;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size,"Graphics",0);
  *(void **)((int)this + 0x28) = _Dst;
  memcpy(_Dst,param_3,_Size);
  *(undefined4 *)((int)this + 0x30) = param_5;
  *(undefined4 *)((int)this + 0x2c) = param_4;
  *(undefined1 *)((int)this + 0x34) = 1;
  ExceptionList = local_c;
  return this;
}


void __fastcall FUN_007b5e20(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  float fVar9;
  float fVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iStack_38;
  int iStack_34;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [32];
  
  piVar5 = (int *)SP::cBuildingCityHall::Write();
  iVar13 = *(int *)(param_1 + 0x1c);
  iVar12 = *(int *)(param_1 + 0x18);
  (**(code **)(*piVar5 + 0x30))(iVar12,iVar13,*(undefined4 *)(param_1 + 0x2c));
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 0x28);
  iVar7 = 0;
  iStack_34 = 0;
  iVar16 = 0;
  if (0 < iVar1) {
    iVar14 = 0;
    iVar15 = iVar1;
    iStack_38 = iVar2;
    do {
      iVar6 = 0;
      if (0 < iVar2) {
        pcVar8 = (char *)(*(int *)(param_1 + 0x2c) + 3 + iVar14);
        do {
          if (*pcVar8 != '\0') {
            if (iVar6 < iVar15) {
              iVar15 = iVar6;
            }
            if (iVar16 < iVar6) {
              iVar16 = iVar6;
            }
            if (iVar7 < iStack_38) {
              iStack_38 = iVar7;
            }
            if (iStack_34 < iVar7) {
              iStack_34 = iVar7;
            }
          }
          iVar6 = iVar6 + 1;
          pcVar8 = pcVar8 + 4;
        } while (iVar6 < iVar2);
      }
      iVar14 = iVar14 + iVar2 * 4;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
  }
  piVar5 = (int *)SP::cBuildingCityHall::Write();
  puVar11 = auStack_2c;
  (**(code **)(*piVar5 + 0x24))
            (*(undefined4 *)(*(int *)(param_1 + 0x30) + 8),
             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc),auStack_20,auStack_24);
  fVar3 = ABS((float)(int)puVar11 - (float)(int)auStack_28);
  fVar4 = ABS((float)iVar12 - (float)iVar13);
  if (fVar3 <= fVar4) {
    fVar10 = (float)*(int *)(param_1 + 0x28) / fVar4;
  }
  else {
    fVar10 = (float)*(int *)(param_1 + 0x24) / fVar3;
  }
  fVar10 = fVar10 * 0.8;
  iVar13 = **(int **)(*(int *)(*(int *)(param_1 + 0x30) + 0x10) + 0xc);
  fVar9 = 1.0 / (float)*(int *)(param_1 + 0x24);
  iVar1 = *(int *)(param_1 + 0x28);
  *(float *)(iVar13 + 0x44) =
       ((float)*(int *)(param_1 + 0x24) - fVar10 * fVar3) * 0.5 * fVar9 * 0.75;
  *(float *)(iVar13 + 0x48) = ((float)iVar1 - fVar10 * fVar4) * 0.5 * fVar9 * 0.75;
  *(float *)(iVar13 + 0x3c) = (float)(int)auStack_28 * fVar9;
  *(float *)(iVar13 + 0x40) = (float)iVar12 * fVar9;
  *(undefined4 *)(iVar13 + 0x50) = 0x3f99999a;
  *(undefined4 *)(iVar13 + 0x54) = 0x3f99999a;
  *(float *)(iVar13 + 0x4c) = fVar10;
  *(undefined4 *)(iVar13 + 0x58) = 0;
  return;
}


void __fastcall FUN_007b6160(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iStack_2c;
  int iStack_28;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [16];
  
  piVar8 = (int *)SP::cBuildingCityHall::Write();
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x18);
  (**(code **)(*piVar8 + 0x30))();
  iVar4 = *(int *)(param_1 + 0x24);
  iVar5 = *(int *)(param_1 + 0x28);
  iVar10 = 0;
  iStack_28 = 0;
  iVar19 = 0;
  if (0 < iVar4) {
    iVar17 = 0;
    iVar18 = iVar4;
    iStack_2c = iVar5;
    do {
      iVar9 = 0;
      if (0 < iVar5) {
        pcVar11 = (char *)(*(int *)(param_1 + 0x2c) + 3 + iVar17);
        do {
          if (*pcVar11 != '\0') {
            if (iVar9 < iVar18) {
              iVar18 = iVar9;
            }
            if (iVar19 < iVar9) {
              iVar19 = iVar9;
            }
            if (iVar10 < iStack_2c) {
              iStack_2c = iVar10;
            }
            if (iStack_28 < iVar10) {
              iStack_28 = iVar10;
            }
          }
          iVar9 = iVar9 + 1;
          pcVar11 = pcVar11 + 4;
        } while (iVar9 < iVar5);
      }
      iVar17 = iVar17 + iVar5 * 4;
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar4);
  }
  piVar8 = (int *)SP::cBuildingCityHall::Write();
  (**(code **)(*piVar8 + 0x24))
            (*(undefined4 *)(*(int *)(param_1 + 0x30) + 8),
             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc),auStack_10,auStack_14,auStack_18);
  iVar4 = *(int *)(param_1 + 0x30);
  fVar6 = ABS((float)iVar3 - (float)(int)auStack_1c);
  fVar7 = ABS((float)iVar2 - (float)iVar1);
  if (fVar6 <= fVar7) {
    iVar1 = *(int *)(param_1 + 0x28);
    fVar12 = fVar7;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
    fVar12 = fVar6;
  }
  fVar16 = (*(float *)(iVar4 + 0x20) / fVar12) * (float)iVar1;
  fVar12 = (float)*(int *)(param_1 + 0x24);
  fVar14 = ((float)*(int *)(param_1 + 0x28) - fVar16 * fVar7) * 0.5;
  fVar13 = 1.0 / fVar12;
  fVar15 = fVar13 * fVar14 * 0.75;
  if (fVar7 < fVar6) {
    fVar15 = *(float *)(iVar4 + 0x24) * fVar13 * fVar14 + fVar15;
  }
  iVar1 = **(int **)(*(int *)(iVar4 + 0x10) + 0xc);
  *(float *)(iVar1 + 0x44) = (fVar12 - fVar16 * fVar6) * 0.5 * fVar13 * 0.75;
  *(float *)(iVar1 + 0x3c) = (float)(int)auStack_1c * fVar13;
  *(float *)(iVar1 + 0x40) = (float)iVar2 * fVar13;
  *(float *)(iVar1 + 0x48) = fVar15;
  *(undefined4 *)(iVar1 + 0x50) = 0x3f99999a;
  *(undefined4 *)(iVar1 + 0x54) = 0x3f99999a;
  *(float *)(iVar1 + 0x4c) = fVar16;
  *(undefined4 *)(iVar1 + 0x58) = 0;
  return;
}


undefined4 * __thiscall FUN_007b6550(void *this,byte param_1)

{
  eastl::rbtree_iterator_eastl::pair_SP::cSPCreatureBase_const_SP::cGonzagoTimer_eastl::pair_SP::cSPCreatureBase_const_SP::cGonzagoTimer_eastl::pair_SP::cSPCreatureBase_const_SP::cGonzagoTimer_::operator(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


SP::cReservationGrid::ComputeGridSpread(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x200;
  local_4 = 0x200;
  local_10 = 0;
  local_c = 0;
  FUN_007c4a60(*(void **)((int)this + 0xc),(ushort *)&local_10);
  uVar1 = SP::cTribeInputStrategy::HandleMenuItem(*(void **)((int)this + 0xc));
  if ((char)uVar1 != '\0') {
    puVar5 = &DAT_016f8b10;
    puVar6 = (undefined4 *)((int)this + 0x14);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = &DAT_016f8c70;
    puVar6 = (undefined4 *)((int)this + 0x54);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    SP::cTribe::GetLastInteraction(0x20a,(int)this + 0x14,'\x01');
    SP::cTribe::GetLastInteraction(0x20b,(int)this + 0x54,'\x01');
    SP::cTribeInputStrategy::ToggleBanningContent();
  }
  piVar2 = (int *)SP::cBuildingCityHall::Write();
  SP::cBuildingCityHall::Write();
  if (*(char *)((int)this + 0xd8) == '\0') {
    SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0xc),(undefined4 *)((int)this + 0x94));
    FUN_007c3c50(*(void **)((int)this + 0xc),7);
    local_10 = *(undefined4 *)((int)this + 0xc);
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xa8) + 0x13c))();
    (**(code **)(*piVar3 + 0xc))(1,param_2,&local_10,param_4);
  }
  else {
    eastl::rbtree_SP::cSPCreatureBase_eastl::pair_SP::cSPCreatureBase_const_SP::cGonzagoTimer_eastl::less_SP::cSPCreatureBase_eastl::allocator_eastl::use_first_eastl::pair_SP::cSPCreatureBase_const_SP::cGonzagoTimer_1_1_::find(this,*(void **)((int)this + 0xc),(undefined4 *)((int)this + 0x94),param_4);
  }
  if (*(char *)((int)this + 0xd8) == '\0') {
    SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x10),(undefined4 *)((int)this + 0x9c));
    FUN_007c3c50(*(void **)((int)this + 0x10),7);
    local_10 = *(undefined4 *)((int)this + 0x10);
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xa8) + 0x13c))();
    (**(code **)(*piVar3 + 0xc))(param_1,param_2,&local_10,param_4);
  }
  else {
    eastl::rbtree_SP::cSPCreatureBase_eastl::pair_SP::cSPCreatureBase_const_SP::cGonzagoTimer_eastl::less_SP::cSPCreatureBase_eastl::allocator_eastl::use_first_eastl::pair_SP::cSPCreatureBase_const_SP::cGonzagoTimer_1_1_::find(this,*(void **)((int)this + 0x10),(undefined4 *)((int)this + 0x9c),param_4);
  }
  SP::cTribe::GetLastInteraction(0x20a,0,'\0');
  SP::cTribe::GetLastInteraction(0x20b,0,'\0');
  (**(code **)(*piVar2 + 100))(*(undefined4 *)((int)this + 0xc0),param_1,param_2,param_3,param_4);
  return;
}


SP::cReservationGrid::ComputeGridSpread(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)((int)this + 0x24) == 0) {
    SP::ReadSTLMapT_eastl::map_SP::cSPCreatureBase_SP::cGonzagoTimer_eastl::less_SP::cSPCreatureBase_eastl::allocator_SP::cSPCreatureBase(this,param_1,param_2,param_3,param_4);
    return;
  }
  iVar4 = *(int *)((int)this + 0x28);
  iVar1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  iVar3 = *(int *)((int)this + 0x24) + iVar4;
  if (iVar1 < iVar3) {
    iVar3 = iVar1;
  }
  for (; iVar4 < iVar3; iVar4 = iVar4 + 1) {
    piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xc) + iVar4 * 4) + 0x10))();
    (**(code **)(*piVar2 + 0xc))(param_1,param_2,param_3,param_4);
  }
  if (iVar1 <= iVar3) {
    if (*(int *)((int)this + 0x30) != 0) {
      piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar2 + 0x18))
                (*(undefined4 *)((int)this + 0x2c),*(undefined4 *)((int)this + 0x30),0,0);
    }
    return;
  }
  *(int *)((int)this + 0x28) = iVar3;
  piVar2 = (int *)FUN_0067dd50();
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  uStack_2c = 1;
  uStack_24 = 1;
  (**(code **)(*piVar2 + 0x78))(this,0,&uStack_2c);
  return;
}


SP::cReservationGrid::ComputeGridSpread(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)((int)this + 0x20) != *(int *)((int)this + 0x24)) {
    uVar3 = *(int *)((int)this + 0x24) - *(int *)((int)this + 0x20) >> 2;
    uVar2 = 0;
    if (uVar3 != 0) {
      do {
        piVar1 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x20) + uVar2 * 4) + 0x10))();
        (**(code **)(*piVar1 + 0xc))(param_1,param_2,param_3,param_4);
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
    }
  }
  FUN_007b4a50((int)this);
  return;
}


undefined4 * __thiscall FUN_007b6d10(void *this,byte param_1)

{
  SP::cReservationGrid::ComputeGridSpread(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __thiscall FUN_007b6d30(void *this,byte param_1)

{
  SP::cNpcTribeController::DoTribeGrowthSim(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


uint FUN_007b6d50(int *param_1,void *param_2,undefined4 param_3,float *param_4,float *param_5)

{
  bool bVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_2b8;
  ushort local_2b4;
  short local_2b2;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  undefined4 local_260 [16];
  undefined4 local_220 [16];
  undefined1 local_1e0 [240];
  undefined1 local_f0 [240];
  
  local_264 = *param_5;
  SP::cTribeInputStrategy::EndSelection(param_2,local_264);
  puVar6 = (undefined4 *)((int)param_2 + 0xc0);
  puVar8 = local_220;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  eastl::find_EA::AutoRefCount_SP::cStarRecord_const_SP::cStarRecord_const(local_1e0,(int)local_220);
  iVar5 = (param_1[1] - *param_1) / 0x18;
  iVar7 = 0;
  if (0 < iVar5) {
    local_2b8 = 0;
    do {
      pfVar2 = (float *)(*param_1 + local_2b8);
      local_27c = *pfVar2;
      local_278 = pfVar2[1];
      local_274 = pfVar2[2];
      local_270 = pfVar2[3];
      local_26c = pfVar2[4];
      local_268 = pfVar2[5];
      uVar3 = eastl::VectorBase_int_eastl::fixed_vector_allocator_4_9_4_0_0_::DoFree(local_1e0,&local_27c,&local_270,0);
      if (-1 < (char)uVar3) {
        local_2b0 = DAT_01635648;
        local_2ac = DAT_0163564c;
        local_2a8 = DAT_01635650;
        local_2a4 = 0x3f800000;
        local_2b4 = 0;
        local_2b2 = 0;
        local_2a0 = DAT_01635788;
        local_29c = DAT_0163578c;
        local_294 = DAT_01635794;
        local_298 = DAT_01635790;
        local_290 = DAT_01635798;
        local_288 = DAT_016357a0;
        local_28c = DAT_0163579c;
        local_284 = DAT_016357a4;
        local_280 = DAT_016357a8;
        FUN_007c40f0(param_2,&local_2b4);
        local_2b0 = local_2b0 - *param_4;
        local_2ac = local_2ac - param_4[1];
        local_2a8 = local_2a8 - param_4[2];
        local_2b4 = local_2b4 | 4;
        local_2b2 = local_2b2 + 1;
        uVar3 = SP::cTribeInputStrategy::HandleMenuItem(param_2,&local_2b4);
        return uVar3 & 0xffffff00;
      }
      local_2b8 = local_2b8 + 0x18;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  SP::cTribeInputStrategy::EndSelection(param_2,local_264 * 0.9);
  puVar6 = (undefined4 *)((int)param_2 + 0xc0);
  puVar8 = local_260;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  eastl::find_EA::AutoRefCount_SP::cStarRecord_const_SP::cStarRecord_const(local_f0,(int)local_260);
  iVar5 = (param_1[1] - *param_1) / 0x18;
  bVar1 = true;
  if (0 < iVar5) {
    iVar7 = 0;
    do {
      local_27c = *(float *)(*param_1 + iVar7);
      iVar4 = *param_1 + iVar7;
      local_278 = *(float *)(iVar4 + 4);
      local_274 = *(float *)(iVar4 + 8);
      local_270 = *(float *)(iVar4 + 0xc);
      local_26c = *(float *)(iVar4 + 0x10);
      local_268 = *(float *)(iVar4 + 0x14);
      uVar3 = eastl::VectorBase_int_eastl::fixed_vector_allocator_4_9_4_0_0_::DoFree(local_f0,&local_27c,&local_270,0);
      if (-1 < (char)uVar3) {
        bVar1 = false;
      }
      iVar7 = iVar7 + 0x18;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (!bVar1) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  local_2b0 = DAT_01635648;
  local_2ac = DAT_0163564c;
  local_2a8 = DAT_01635650;
  local_2a4 = 0x3f800000;
  local_2b4 = 0;
  local_2b2 = 0;
  local_2a0 = DAT_01635788;
  local_294 = DAT_01635794;
  local_29c = DAT_0163578c;
  local_298 = DAT_01635790;
  local_288 = DAT_016357a0;
  local_290 = DAT_01635798;
  local_28c = DAT_0163579c;
  local_284 = DAT_016357a4;
  local_280 = DAT_016357a8;
  FUN_007c40f0(param_2,&local_2b4);
  local_2b4 = local_2b4 | 4;
  local_2b2 = local_2b2 + 1;
  local_2b0 = local_2b0 + *param_4 * 0.5;
  local_2ac = local_2ac + param_4[1] * 0.5;
  local_2a8 = local_2a8 + param_4[2] * 0.5;
  uVar3 = SP::cTribeInputStrategy::HandleMenuItem(param_2,&local_2b4);
  return uVar3 & 0xffffff00;
}


SP::cReservationGrid::VisualizeGrid(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x14),(undefined4 *)(*(int *)((int)this + 0x30) + 8));
  FUN_007c3c50(*(void **)((int)this + 0x14),7);
  if (*(int *)(*(int *)((int)this + 0x30) + 0x2c) == 9) {
    FUN_007c3ce0(*(void **)((int)this + 0x14),0xf,0);
  }
  local_10 = *(undefined4 *)((int)this + 0x14);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))();
  (**(code **)(*piVar1 + 0xc))(param_1,param_2,&local_10,param_4);
  if (*(char *)(*(int *)((int)this + 0x30) + 0x28) != '\0') {
    SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x14),(undefined4 *)((int)this + 0x18));
    FUN_007c3c50(*(void **)((int)this + 0x14),7);
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))();
    (**(code **)(*piVar1 + 0xc))(param_1,param_2,&stack0xffffffe0,param_4);
    FUN_007b5e20((int)this);
  }
  SP::ReadSTLMapT_eastl::map_SP::cSPCreatureBase_SP::cGonzagoTimer_eastl::less_SP::cSPCreatureBase_eastl::allocator_SP::cSPCreatureBase(*(void **)(*(int *)((int)this + 0x30) + 0x10),param_1,param_2,&stack0xffffffe0,
               param_4);
  eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_eastl::pair_unsigned_int_SP::cReservationGrid::cReservedSpot_eastl::pair_unsigned_int_SP::cReservationGrid::cReservedSpot((int)this);
  return;
}


SP::cReservationGrid::VisualizeGrid(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  SP::cTribe::GetLastInteraction(0x223,0,'\x01');
  SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x14),(undefined4 *)(*(int *)((int)this + 0x30) + 8));
  FUN_007c3c50(*(void **)((int)this + 0x14),7);
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))();
  (**(code **)(*piVar1 + 0xc))();
  SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x14),(undefined4 *)((int)this + 0x18));
  FUN_007c3c50(*(void **)((int)this + 0x14),7);
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))();
  (**(code **)(*piVar1 + 0xc))(param_1,param_2,&stack0xffffffe0,param_4);
  FUN_007b6160((int)this);
  SP::ReadSTLMapT_eastl::map_SP::cSPCreatureBase_SP::cGonzagoTimer_eastl::less_SP::cSPCreatureBase_eastl::allocator_SP::cSPCreatureBase(*(void **)(*(int *)((int)this + 0x30) + 0x10),param_1,param_2,&stack0xffffffd0,
               param_4);
  SP::cTribe::GetLastInteraction(0x223,param_1,'\x01');
  SP::cDefaultBeamProjectileView::HandleSimulationUpdate((int)this);
  return;
}


SP::cReservationGrid::VisualizeGrid(void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  float fVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  undefined1 *puVar16;
  undefined1 auStack_180 [8];
  int *local_178;
  float fStack_174;
  undefined4 local_170;
  undefined4 local_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  int aiStack_15c [2];
  float fStack_154;
  float fStack_150;
  float local_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [8];
  uint uStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  int local_128;
  bool bStack_124;
  undefined3 uStack_123;
  float fStack_114;
  int iStack_110;
  undefined1 uStack_10c;
  undefined1 uStack_108;
  float fStack_104;
  bool bStack_100;
  undefined3 uStack_ff;
  float fStack_fc;
  int local_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  float afStack_d0 [2];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *local_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float afStack_2c [4];
  void *pvStack_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_01214b68;
  pvStack_1c = ExceptionList;
  local_128 = DAT_016f6e34;
  ExceptionList = &pvStack_1c;
  SP::cTribe::GetLastInteraction(0x223,0,'\x01');
  local_178 = (int *)SP::cMeshSimplifier::Simplify(0x18,"Graphics",0);
  if (local_178 == (int *)0x0) {
    local_178 = (int *)0x0;
  }
  else {
    local_178[4] = 0;
    *local_178 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    local_178[1] = 0;
    UNLOCK();
    *local_178 = (int)&PTR_LAB_01452a28;
  }
  piVar8 = local_178;
  local_74 = local_178;
  if (local_178 != (int *)0x0) {
    (**(code **)(*local_178 + 4))();
  }
  local_14 = 0;
  if (*(int *)(*(int *)((int)this + 0x14) + 0x14) == 0) {
    local_170 = 0xffffffff;
    local_16c = 0xffffffff;
    piVar4 = (int *)FUN_0067dd40();
    (**(code **)(*piVar4 + 0xe4))();
    fStack_160 = -NAN;
    aiStack_15c[0] = -1;
    piVar4 = (int *)SP::cBuildingCityHall::Write();
    (**(code **)(*piVar4 + 0x18))();
    SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x10),&local_178);
    FUN_007c3c50(*(void **)((int)this + 0x10),7);
    piVar8[2] = *(int *)((int)this + 0x10);
    piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar4 + 0x14))();
    aiStack_15c[0] = *(int *)((int)this + 0x10);
    aiStack_15c[1] = 0;
    fStack_154 = 0.0;
    fStack_150 = 0.0;
    (**(code **)(**(int **)(*(int *)((int)this + 0x14) + 0x10) + 0xc))();
    piVar4 = (int *)SP::cBuildingCityHall::Write();
    (**(code **)(*piVar4 + 0x58))(&stack0xfffffe6c,auStack_180,param_4,0);
    SP::cNpcTribeController::Read((int)this);
  }
  else if (*(int *)(*(int *)((int)this + 0x14) + 0x14) == 1) {
    iVar5 = SP::cCity::GrowPopulation(DAT_015fd918,0x5893ee8);
    local_f8 = iVar5;
    iVar6 = SP::cCity::GrowPopulation(DAT_015fd918,0x5893ed4);
    fVar10 = (float)(iVar5 * iVar5);
    local_14c = fVar10;
    puVar7 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))();
    sVar1 = *(short *)((int)puVar7 + 0x12);
    if ((sVar1 == 0x34) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
        puVar7 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar7);
      }
      else {
        puVar7 = (undefined4 *)*puVar7;
      }
    }
    else {
      puVar7 = (undefined4 *)SP::cCivilization::AddCity();
    }
    uStack_88 = *puVar7;
    uStack_84 = puVar7[1];
    uStack_80 = puVar7[2];
    uStack_7c = 0x3f800000;
    fStack_160 = -NAN;
    aiStack_15c[0] = -1;
    piVar8 = (int *)FUN_0067dd40();
    (**(code **)(*piVar8 + 0xe4))();
    local_178 = (int *)0xffffffff;
    fStack_174 = -NAN;
    piVar8 = (int *)FUN_0067dd40();
    (**(code **)(*piVar8 + 0xc4))();
    fVar2 = (float)(int)fVar10;
    if ((int)fVar10 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar11 = 0.0;
    fStack_f4 = (360.0 / fVar2) * _DAT_0153c158 * 0.0055555557;
    fStack_154 = fVar10;
    if (local_14c != 0.0) {
      do {
        SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x10),aiStack_15c);
        FUN_007c3c20(*(void **)((int)this + 0x10),&uStack_84);
        SP::cTribeInputStrategy::CallSelectedGroupVocal(*(void **)((int)this + 0x10),0x41200000);
        FUN_007c4bc0(*(void **)((int)this + 0x10),0x461c4000);
        FUN_007c3c50(*(void **)((int)this + 0x10),7);
        bVar3 = FUN_006a25a0(DAT_015fd918,0x4f4edc94);
        _bStack_100 = CONCAT31(uStack_ff,bVar3);
        uStack_10c = FUN_006a25a0(DAT_015fd918,0xddca437d);
        uStack_e4 = FUN_006a25a0(DAT_015fd918,0xab73e4f9);
        bVar3 = FUN_006a25a0(DAT_015fd918,0x5016cc22);
        _bStack_124 = CONCAT31(uStack_123,bVar3);
        bVar3 = FUN_006a25a0(DAT_015fd918,0x5dee2437);
        iStack_110 = CONCAT31(iStack_110._1_3_,bVar3);
        uStack_108 = FUN_006a25a0(DAT_015fd918,0x5a3dc9e);
        FUN_006a17e0(DAT_015fd918,0x4f4edc94,0);
        local_178[2] = *(int *)((int)this + 0x10);
        piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
        puVar16 = &LAB_012d74a2;
        piVar8 = local_178;
        (**(code **)(*piVar4 + 0x14))();
        fStack_154 = *(float *)((int)this + 0x10);
        fStack_150 = *(float *)(param_3 + 4);
        local_14c = *(float *)(param_3 + 8);
        uStack_148 = *(undefined4 *)(param_3 + 0xc);
        FUN_006a17e0(DAT_015fd918,0xddca437d,1);
        FUN_006a17e0(DAT_015fd918,0xab73e4f9,0);
        FUN_006a17e0(DAT_015fd918,0x5016cc22,0);
        FUN_006a17e0(DAT_015fd918,0x5dee2437,0);
        FUN_006a17e0(DAT_015fd918,0x5a3dc9e,0);
        (**(code **)(**(int **)(*(int *)((int)this + 0x14) + 0x10) + 0xc))();
        FUN_006a17e0(DAT_015fd918,0xddca437d,(byte)local_128);
        FUN_006a17e0(DAT_015fd918,0xab73e4f9,(byte)_bStack_100);
        FUN_006a17e0(DAT_015fd918,0x5016cc22,(byte)auStack_144._4_4_);
        FUN_006a17e0(DAT_015fd918,0x5dee2437,SUB41(fStack_12c,0));
        FUN_006a17e0(DAT_015fd918,0x5a3dc9e,(byte)_bStack_124);
        (**(code **)(**(int **)(*(int *)((int)this + 0x14) + 0x10) + 0xc))(param_1,param_2);
        FUN_006a17e0(DAT_015fd918,0x4f4edc94,SUB41(fStack_12c,0));
        SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x10),(undefined4 *)&stack0xfffffe64);
        piVar4 = (int *)SP::cBuildingCityHall::Write();
        (**(code **)(*piVar4 + 0x24))(puVar16,piVar8,&local_f8,&local_14c,auStack_144,&uStack_148);
        fStack_164 = (float)(((uint)fVar11 / uStack_13c) * iVar6);
        iStack_110 = ((uint)fVar11 % uStack_13c) * iVar6;
        fStack_160 = (float)iVar6;
        aiStack_15c[0] = iVar6;
        SP::cTribeInputStrategy::EndSelection(*(void **)((int)this + 0x10),(ushort)iStack_110,SUB42(fStack_164,0),
                     (ushort)iVar6,(ushort)iVar6);
        FUN_007c3c20(*(void **)((int)this + 0x10),&uStack_c8);
        FUN_007c3c50(*(void **)((int)this + 0x10),7);
        piVar8 = (int *)SP::cBuildingCityHall::Write();
        (**(code **)(*piVar8 + 0x54))
                  (*(undefined4 *)((int)this + 0x10),&stack0xfffffe60,&stack0xfffffe4c,param_4,
                   uStack_bc);
        fStack_b8 = DAT_01635648;
        fStack_b4 = DAT_0163564c;
        fStack_b0 = DAT_01635650;
        uStack_ac = 0x3f800000;
        uStack_f0 = DAT_01635788;
        uStack_ec = DAT_0163578c;
        uStack_e8 = DAT_01635790;
        uStack_e0 = DAT_01635794;
        uStack_bc = 0;
        uStack_dc = DAT_01635798;
        uStack_a8 = DAT_01635788;
        uStack_a4 = DAT_0163578c;
        uStack_a0 = DAT_01635790;
        uStack_d8 = DAT_0163579c;
        uStack_9c = DAT_01635794;
        uStack_98 = DAT_01635798;
        uStack_94 = DAT_0163579c;
        uStack_c8 = DAT_016357a0;
        uStack_c4 = DAT_016357a4;
        uStack_c0 = DAT_016357a8;
        uStack_90 = DAT_016357a0;
        uStack_88 = DAT_016357a8;
        uStack_8c = DAT_016357a4;
        FUN_007c40f0(*(void **)((int)this + 0x10),(ushort *)&uStack_bc);
        SP::cDefaultBeamProjectileView::HandleSimulationUpdate(fStack_b8,fStack_b4,fStack_b0,&fStack_114,&fStack_150,afStack_d0);
        fVar12 = (float10)fStack_150 + (float10)fStack_f4;
        uStack_bc = CONCAT22(uStack_bc._2_2_ + 1,(short)uStack_bc) | 4;
        fStack_150 = (float)fVar12;
        fVar13 = (float10)fsin((float10)fStack_114);
        fVar14 = (float10)fcos(fVar12);
        fVar15 = (float10)afStack_d0[0];
        fStack_168 = (float)(fVar14 * fVar13 * fVar15);
        fVar12 = (float10)fsin(fVar12);
        fStack_164 = (float)(fVar12 * fVar13 * fVar15);
        fVar12 = (float10)fcos((float10)fStack_114);
        fStack_160 = (float)(fVar12 * fVar15);
        fStack_b8 = fStack_168;
        fStack_b4 = fStack_164;
        fStack_b0 = fStack_160;
        SP::cTribeInputStrategy::HandleMenuItem(*(void **)((int)this + 0x10),&uStack_bc);
        fStack_174 = SQRT(fStack_168 * fStack_168 +
                          fStack_164 * fStack_164 + fStack_160 * fStack_160 + 1e-08);
        fStack_130 = 1.0 / fStack_174;
        fStack_138 = fStack_130 * fStack_168;
        fStack_134 = fStack_164 * fStack_130;
        fStack_130 = fStack_160 * fStack_130;
        pfVar9 = (float *)eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::cCity::tCultureTargetInfo_SP::cCity::tCultureTargetInfo(afStack_2c,&fStack_138);
        fStack_fc = pfVar9[1];
        fStack_d4 = *pfVar9;
        fStack_154 = pfVar9[2];
        fStack_12c = fStack_d4 * fStack_d4 + fStack_fc * fStack_fc + fStack_154 * fStack_154 + 1e-08
        ;
        fVar10 = 1.0 / SQRT(fStack_12c);
        fStack_d4 = fStack_d4 * fVar10;
        fStack_fc = fStack_fc * fVar10;
        fStack_154 = fStack_154 * fVar10;
        fStack_60 = fStack_130 * fStack_fc - fStack_134 * fStack_154;
        fStack_5c = fStack_154 * fStack_138 - fStack_130 * fStack_d4;
        fVar10 = fStack_134 * fStack_d4 - fStack_fc * fStack_138;
        fStack_104 = fStack_60 * fStack_60 + fStack_5c * fStack_5c + fVar10 * fVar10 + 1e-08;
        fStack_174 = SQRT(fStack_104);
        fStack_58 = 1.0 / fStack_174;
        fStack_60 = fStack_58 * fStack_60;
        fStack_5c = fStack_58 * fStack_5c;
        fStack_50 = -fStack_138;
        fStack_4c = -fStack_134;
        fStack_48 = -fStack_130;
        fStack_58 = fStack_58 * fVar10;
        fStack_40 = fStack_168;
        fStack_3c = fStack_164;
        fStack_38 = fStack_160;
        fStack_70 = fStack_d4;
        fStack_6c = fStack_fc;
        fStack_68 = fStack_154;
        SP::cTribeInputStrategy::HandleMenuItem(*(void **)((int)this + 0x10),&fStack_70);
        fVar11 = (float)((int)fVar11 + 1);
      } while ((uint)fVar11 < (uint)local_14c);
    }
    eastl::operator_eastl::pair_SP::cSPCreatureBase_const_SP::cGonzagoTimer_eastl::pair_SP::cSPCreatureBase_const_SP::cGonzagoTimer_eastl::pair_SP::cSPCreatureBase_const_SP::cGonzagoTimer_eastl::pair_SP::cSPCreatureBase_const_SP::cGonzagoTimer_eastl::pair_SP::cSPCreatureBase_const_SP::cGonzagoTimer((int)this);
    piVar8 = local_178;
  }
  SP::cTribe::GetLastInteraction(0x223,local_128,'\x01');
  local_14 = 0xffffffff;
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 8))();
  }
  ExceptionList = pvStack_1c;
  return;
}


void __fastcall FUN_007b8550(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140ff9c;
  param_1[1] = &PTR_LAB_0140ff8c;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  *(undefined1 *)((int)param_1 + 0x82) = 0;
  *(undefined1 *)((int)param_1 + 0x83) = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  param_1[0x2b] = DAT_01635640;
  param_1[0x2c] = DAT_01635644;
  param_1[0x2d] = DAT_01635640;
  param_1[0x2e] = DAT_01635644;
  param_1[0x2f] = DAT_01635640;
  param_1[0x30] = DAT_01635644;
  param_1[0x31] = DAT_01635640;
  param_1[0x32] = DAT_01635644;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = DAT_01635640;
  param_1[0x36] = DAT_01635644;
  param_1[0x37] = 0x3f800000;
  param_1[0x38] = 0x3f800000;
  return;
}


int __fastcall FUN_007b86e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    (*(code *)**(undefined4 **)(param_1 + 4))(1);
    iVar1 = 0;
  }
  return iVar1;
}


void FUN_007b87f0(float *param_1)

{
  void *pvVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  void **ppvVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float *unaff_retaddr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  void **ppvStack_6c;
  int iStack_68;
  undefined1 *local_64;
  undefined1 *local_60;
  void **local_5c;
  undefined1 *local_54;
  undefined1 local_4c [56];
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211688;
  local_c = ExceptionList;
  local_64 = local_4c;
  local_5c = &local_c;
  local_4 = 0;
  local_94 = 0.0;
  local_90 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_80 = (float)((uint)local_80 & 0xffff0000);
  ExceptionList = &local_c;
  local_60 = local_64;
  local_54 = local_64;
  cVar6 = (**(code **)((int)*param_1 + 0x2c))(&local_64,&local_94);
  if (cVar6 != '\0') {
    fVar14 = 3.4028235e+38;
    local_80 = -3.4028235e+38;
    local_8c = -3.4028235e+38;
    fVar12 = 3.4028235e+38;
    local_84 = -3.4028235e+38;
    local_94 = 3.4028235e+38;
    fStack_7c = -3.4028235e+38;
    uVar9 = iStack_68 - (int)ppvStack_6c >> 2;
    uVar10 = 0;
    local_90 = -3.4028235e+38;
    fVar11 = -3.4028235e+38;
    local_88 = -3.4028235e+38;
    ppvVar8 = ppvStack_6c;
    fVar13 = fVar12;
    fVar15 = fVar14;
    if (uVar9 != 0) {
      do {
        fVar12 = fVar13;
        fVar14 = fVar15;
        fVar2 = local_94;
        fVar3 = local_90;
        fVar4 = local_8c;
        fVar5 = local_88;
        if (((*(uint *)((int)ppvVar8[uVar10] + 4) >> 0xf & 1) != 0) &&
           ((*(uint *)((int)ppvVar8[uVar10] + 4) & 1) != 0)) {
          pfVar7 = (float *)(**(code **)((int)*param_1 + 0x60))(ppvVar8[uVar10]);
          pvVar1 = ppvStack_6c[uVar10];
          local_84 = *(float *)((int)pvVar1 + 0xc) + *pfVar7;
          fStack_74 = *(float *)((int)pvVar1 + 0x10) + pfVar7[4];
          local_80 = *(float *)((int)pvVar1 + 0x10) + pfVar7[1];
          fStack_70 = *(float *)((int)pvVar1 + 0x14) + pfVar7[5];
          fStack_7c = *(float *)((int)pvVar1 + 0x14) + pfVar7[2];
          fStack_78 = *(float *)((int)pvVar1 + 0xc) + pfVar7[3];
          ppvVar8 = ppvStack_6c;
          fVar11 = fStack_78;
          fVar12 = local_84;
          fVar14 = local_80;
          fVar2 = fStack_7c;
          fVar3 = fStack_78;
          fVar4 = fStack_74;
          fVar5 = fStack_70;
          if (fVar13 <= local_90) {
            if (local_84 < fVar13) {
              fVar13 = local_84;
            }
            if (local_90 < fStack_78) {
              local_90 = fStack_78;
            }
            if (local_80 < fVar15) {
              fVar15 = local_80;
            }
            if (local_8c < fStack_74) {
              local_8c = fStack_74;
            }
            if (fStack_7c < local_94) {
              local_94 = fStack_7c;
            }
            fVar11 = local_90;
            fVar12 = fVar13;
            fVar14 = fVar15;
            fVar2 = local_94;
            fVar3 = local_90;
            fVar4 = local_8c;
            fVar5 = local_88;
            if (local_88 < fStack_70) {
              fVar5 = fStack_70;
            }
          }
        }
        local_88 = fVar5;
        local_8c = fVar4;
        local_90 = fVar3;
        local_94 = fVar2;
        uVar10 = uVar10 + 1;
        fVar13 = fVar12;
        fVar15 = fVar14;
      } while (uVar10 < uVar9);
    }
    ppvStack_6c = ppvVar8;
    if (fVar12 <= fVar11) {
      local_84 = (fVar11 + fVar12) * 0.5;
      *unaff_retaddr = local_84;
      local_80 = (local_8c + fVar14) * 0.5;
      unaff_retaddr[1] = local_80;
      fStack_7c = (local_88 + local_94) * 0.5;
      unaff_retaddr[2] = fStack_7c;
      *param_1 = SQRT((local_88 - local_94) * (local_88 - local_94) +
                      (local_8c - fVar14) * (local_8c - fVar14) +
                      (local_90 - fVar12) * (local_90 - fVar12)) * 0.5 + 1.0;
    }
  }
  if ((ppvStack_6c != (void **)0x0) && (ppvStack_6c != local_5c)) {
    SP::cMeshSimplifier::Simplify((int)ppvStack_6c);
  }
  ExceptionList = pvStack_14;
  return;
}


void __fastcall FUN_007b8be0(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214c3f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_resortoutlets;
  param_1[1] = &PTR_LAB_01410014;
  local_4 = 3;
  FUN_0041eb80(param_1 + 0x2b);
  local_4._0_1_ = 2;
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  ExceptionList = pvStack_c;
  return;
}


void __fastcall FUN_007b96d0(int param_1)

{
  int *this;
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
    this = (int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0x10)) {
      uVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
      if (uVar4 != 0) {
        uVar3 = 0;
        do {
          iVar1 = uVar3 * 4;
          SP::cReservationGrid::GetRCluster(*(int *)(iVar1 + *this));
          piVar2 = *(int **)(*this + iVar1);
          if (piVar2 != (int *)0x0) {
            *(undefined4 *)(*this + iVar1) = 0;
            (**(code **)(*piVar2 + 4))();
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar4);
      }
      SP::cThumbnailManager::Shutdown(this,(int *)*this,*(int **)(param_1 + 0x10));
    }
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}


void __fastcall FUN_007bd640(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    if (*(int *)(param_1 + 0x2c) != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      eastl::copy_generic_iterator_0_0_::do_copy_eastl::pair_unsigned_int64_cSPVector3_eastl::pair_unsigned_int64_cSPVector3(*(int *)(param_1 + 0x30));
      piVar1 = *(int **)(param_1 + 0x30);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x30) = 0;
        (**(code **)(*piVar1 + 8))();
      }
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_007c3ba0(*(int *)(param_1 + 0x14));
      iVar2 = *(int *)(param_1 + 0x14);
      if (iVar2 != 0) {
        SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar2);
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  return;
}


eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::pair_EA::AutoRefCount_SP::cSPCreatureCitizen_const_SP::cTribeDisplayStrategy::cCitizenUIData_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cSPCreatureCitizen_const_SP::cTribeDisplayStrategy::cCitizenUIData_1_1_::DoInsertValue(void *this,float param_1,undefined4 param_2,undefined4 *param_3,float param_4)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  short sVar12;
  void *pvVar13;
  ushort uVar14;
  undefined4 uVar15;
  ushort uVar16;
  int in_stack_ffffff34;
  int in_stack_ffffff38;
  int in_stack_ffffff3c;
  int in_stack_ffffff40;
  undefined4 *puStack_bc;
  float fStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 *puVar17;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  void *pvStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214f38;
  pvStack_c = ExceptionList;
  fStack_a4 = 1.1373078e-38;
  ExceptionList = &pvStack_c;
  SP::cTribeInputStrategy::HandleMenuItem(*(void **)((int)this + 0x18),(float *)*param_3,'\0','\0');
  local_2c = (undefined4 *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  FUN_007c3c20(*(void **)((int)this + 0x18),&local_2c);
  bVar6 = FUN_006a25a0(DAT_015fd918,0x5c8af84);
  if (bVar6) {
    fStack_a4 = 1.1373542e-38;
    SP::cTribeInputStrategy::HandleMenuItem(*(void **)((int)this + 0x1c),*(float **)((int)this + 0x18),'\0','\0');
    FUN_007c3c50(*(void **)((int)this + 0x1c),7);
    uVar1 = *(uint *)(*(int *)((int)this + 0x20) + 0x24);
    piVar7 = (int *)FUN_0067dd50();
    piVar7 = (int *)(**(code **)(*piVar7 + 0x1c))();
    fVar3 = (float)*(int *)(*(int *)((int)this + 0x20) + 0x24);
    if (*(int *)(*(int *)((int)this + 0x20) + 0x24) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    uVar8 = (uint)(int)ROUND(fVar3 * ((float)piVar7[1] / (float)*piVar7)) >> 1;
    fStack_a8 = (float)(uVar1 >> 1);
    FUN_007c40c0(*(void **)((int)this + 0x18),&fStack_b8,&puStack_bc);
    fStack_b8 = fStack_b8 * 0.5;
    puStack_bc = (undefined4 *)((float)puStack_bc * 0.5);
    SP::cTribeInputStrategy::CallSelectedGroupVocal(*(void **)((int)this + 0x18),fStack_b8,(float)puStack_bc);
    uVar5 = local_28;
    puStack_ac = (undefined4 *)0x0;
    uStack_74 = 0;
    uStack_70 = 0x3f800000;
    uStack_6c = 0x3f800000;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    local_5c = 0;
    local_58 = 0;
    do {
      fVar3 = (float)(int)puStack_ac;
      if ((int)puStack_ac < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      iVar9 = (int)puStack_ac * (int)fStack_a8;
      fStack_a4 = 1.0 - (fVar3 + fVar3);
      pvStack_b4 = (void *)0x0;
      puVar17 = puStack_ac;
      do {
        fVar3 = (float)(int)pvStack_b4;
        if ((int)pvStack_b4 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        SP::_anonymous_namespace_::ShowSelection_cSpatialObject_uint64(*(void **)((int)this + 0x18),fStack_a4 * fStack_b8,
                     -(1.0 - (fVar3 + fVar3)) * (float)puStack_bc);
        SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x18),(undefined4 *)(*(int *)((int)this + 0x20) + 0x18))
        ;
        FUN_007c3c50(*(void **)((int)this + 0x18),7);
        uStack_84 = *(undefined4 *)((int)this + 0x18);
        uStack_80 = 0;
        uStack_7c = 0;
        uStack_78 = 0;
        piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0x13c))();
        uVar4 = uStack_30;
        puVar10 = &uStack_84;
        uVar15 = uStack_30;
        (**(code **)(*piVar7 + 0xc))(uStack_34,uStack_30,puVar10,uVar5);
        uVar14 = (ushort)uVar15;
        uVar16 = (ushort)puVar10;
        piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))();
        pvVar13 = pvStack_44;
        (**(code **)(*piVar7 + 0xc))(pvStack_44,uVar4,&stack0xffffff6c);
        sVar12 = (short)pvVar13;
        if (*(int *)(*(int *)((int)this + 0x20) + 0x54) != 0) {
          (**(code **)(**(int **)(*(int *)((int)this + 0x20) + 0x54) + 0xc))
                    (local_54,uVar4,&fStack_a4,uVar5);
        }
        piVar7 = (int *)FUN_0067dd50();
        (**(code **)(*piVar7 + 0x40))(uVar5,0x12,0x12,&fStack_a4,1,0);
        iVar11 = *(int *)((int)this + 0x20);
        if (*(int *)(iVar11 + 0x40) != 0) {
          iVar2 = **(int **)(*(int *)(iVar11 + 0x40) + 0xc);
          *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar11 + 0x18);
          *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar11 + 0x1c);
          SP::ReadSTLMapT_eastl::map_SP::cSPCreatureBase_SP::cGonzagoTimer_eastl::less_SP::cSPCreatureBase_eastl::allocator_SP::cSPCreatureBase(*(void **)(*(int *)((int)this + 0x20) + 0x40),uStack_6c,uVar4,&puStack_bc,
                       uVar5);
        }
        SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x1c),(undefined4 *)(*(int *)((int)this + 0x20) + 0x10))
        ;
        SP::cTribeInputStrategy::EndSelection(*(void **)((int)this + 0x1c),uVar16,sVar12 * uVar14,(ushort)uVar5,uVar14);
        puVar10 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xe4,"Graphics",0);
        if (puVar10 == (undefined4 *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)FUN_007b8550(puVar10);
        }
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)();
        }
        uStack_74 = 0;
        SP::cReservationGrid::ReserveSpotsInside(piVar7,0);
        piVar7[3] = -0x77ab609c;
        iVar11 = *(int *)((int)this + 0x20);
        piVar7[4] = *(int *)(iVar11 + 0x18);
        piVar7[5] = *(int *)(iVar11 + 0x1c);
        iVar11 = *(int *)((int)this + 0x20);
        piVar7[7] = *(int *)(iVar11 + 0x10);
        piVar7[8] = *(int *)(iVar11 + 0x14);
        piVar7[0xf] = in_stack_ffffff34;
        piVar7[0x10] = in_stack_ffffff38;
        piVar7[0x11] = in_stack_ffffff3c;
        piVar7[0x12] = in_stack_ffffff40;
        piVar7[0x13] = (int)puStack_ac;
        piVar7[0x14] = (int)fStack_a8;
        piVar7[0x15] = (int)fStack_a4;
        piVar7[0x16] = uVar8;
        piVar7[0x1b] = iVar9;
        piVar7[0x1c] = (int)puVar17;
        piVar7[0x1d] = 0x3f99999a;
        piVar7[0x1e] = 0x3f800000;
        *(undefined1 *)(piVar7 + 0x2a) = 1;
        uStack_84 = 0;
        uStack_80 = 0;
        (**(code **)(*piVar7 + 0xc))(0,0,&stack0xffffff74,uVar5);
        if ((char)piVar7[0x20] != '\0') {
          if (piVar7[0xe] != 0) {
            FUN_007c3ba0(piVar7[0xe]);
            iVar11 = piVar7[0xe];
            if (iVar11 != 0) {
              SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar11);
              SP::cMeshSimplifier::Simplify(iVar11);
            }
            piVar7[0xe] = 0;
          }
          if (piVar7[6] != 0) {
            piVar7[6] = 0;
          }
          if (piVar7[9] != piVar7[10]) {
            piVar7[10] = piVar7[10] + (piVar7[10] - piVar7[9] >> 3) * -8;
          }
          *(undefined1 *)(piVar7 + 0x20) = 0;
        }
        (**(code **)(*piVar7 + 4))();
        pvStack_b4 = (void *)((int)pvStack_b4 + 1);
        uStack_3c = 0xffffffff;
      } while (pvStack_b4 < (void *)0x2);
      puStack_ac = (undefined4 *)((int)puStack_ac + 1);
      param_2 = uStack_30;
    } while (puStack_ac <= &DAT_00000001);
  }
  else {
    SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(float **)((int)this + 0x18),(undefined4 *)(*(int *)((int)this + 0x20) + 0x10));
    FUN_007c3c50(*(void **)((int)this + 0x18),7);
    local_5c = *(undefined4 *)((int)this + 0x18);
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0x13c))();
    fStack_a4 = param_1;
    fStack_a8 = 1.1373304e-38;
    (**(code **)(*piVar7 + 0xc))();
    fStack_a8 = 1.1373322e-38;
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))();
    fStack_a8 = param_4;
    puStack_ac = &uStack_6c;
    uStack_b0 = param_2;
    pvStack_b4 = pvStack_c;
    fStack_b8 = 1.1373356e-38;
    (**(code **)(*piVar7 + 0xc))();
    piVar7 = *(int **)(*(int *)((int)this + 0x20) + 0x54);
    if (piVar7 != (int *)0x0) {
      fStack_b8 = param_4;
      puStack_bc = &uStack_7c;
      (**(code **)(*piVar7 + 0xc))(uStack_1c,param_2);
    }
    fStack_b8 = 1.1373408e-38;
    piVar7 = (int *)FUN_0067dd50();
    fStack_b8 = 0.0;
    puStack_bc = (undefined4 *)0x1;
    (**(code **)(*piVar7 + 0x40))(param_4,0x12,0x12,&uStack_7c);
    iVar9 = *(int *)((int)this + 0x20);
    if (*(int *)(iVar9 + 0x40) != 0) {
      iVar11 = **(int **)(*(int *)(iVar9 + 0x40) + 0xc);
      *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(iVar9 + 0x10);
      *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)(iVar9 + 0x14);
      SP::ReadSTLMapT_eastl::map_SP::cSPCreatureBase_SP::cGonzagoTimer_eastl::less_SP::cSPCreatureBase_eastl::allocator_SP::cSPCreatureBase(*(void **)(*(int *)((int)this + 0x20) + 0x40),uStack_34,param_2,&stack0xffffff6c,
                   param_4);
    }
  }
  SP::cDefaultBeamProjectileView::HandleSimulationUpdate((int)this);
  eastl::vector_map_unsigned_int_SP::cReservationGrid::cReservedSpot_eastl::less_unsigned_int_eastl::empty_void_eastl::fixed_vector_eastl::pair_unsigned_int_SP::cReservationGrid::cReservedSpot_121_1_::operator(this,uStack_34,param_2,local_2c);
  ExceptionList = pvStack_44;
  return;
}


void __fastcall FUN_007bdde0(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x78) != '\0') {
    if (*(int *)(param_1 + 0x60) != 0) {
      FUN_007b96d0(*(int *)(param_1 + 0x60));
    }
    piVar1 = *(int **)(param_1 + 0x90);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      (**(code **)(*piVar1 + 8))();
    }
    *(undefined1 *)(param_1 + 0x78) = 0;
  }
  return;
}


void __thiscall FUN_007be430(void *this,undefined4 param_1,int param_2)

{
  float fVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  code *pcVar12;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  float fVar13;
  float fVar14;
  int *unaff_retaddr;
  undefined4 uStack_8c;
  uint local_88;
  float *pfStack_84;
  int *local_80;
  int *local_7c;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  void *pvStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214f8a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  bVar2 = FUN_006a25a0(DAT_015fd918,0x5cb6033);
  uStack_8c = (int *)CONCAT13(bVar2,(undefined3)uStack_8c);
  local_80 = (int *)CONCAT31(local_80._1_3_,!bVar2);
  SP::cDefaultBeamProjectileView::HandleSimulationUpdate(this,*(undefined4 *)(param_2 + 8),'\x01');
  local_7c = (int *)SP::cMeshSimplifier::Simplify(0x34,"Graphics",0);
  if (local_7c == (int *)0x0) {
    local_7c = (int *)0x0;
  }
  else {
    local_7c[1] = (int)&PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
    local_7c[2] = 0;
    *local_7c = (int)&PTR_EA::Audio::Eapd::canvas_resortoutlets;
    local_7c[1] = (int)&PTR_LAB_0140ffd0;
    local_7c[3] = 0;
    local_7c[4] = 0;
    local_7c[5] = 0;
    *(undefined1 *)(local_7c + 8) = 0;
    local_7c[9] = 0;
    local_7c[10] = 0;
    local_7c[0xb] = 0;
    local_7c[0xc] = 0;
  }
  if (local_7c != (int *)0x0) {
    (**(code **)*local_7c)();
  }
  local_4 = 0;
  if ((char)local_7c[8] == '\0') {
    *(undefined1 *)(local_7c + 8) = 1;
    local_7c[10] = 0;
  }
  eastl::VectorBase_SP::cTribeDisplayStrategy::cTargetedNPCEffectInfo_eastl::sp_vector_allocator_::_VectorBase_SP::cTribeDisplayStrategy::cTargetedNPCEffectInfo_eastl::sp_vector_allocator(this,*(int *)(param_2 + 0x40),local_7c,(int *)&DAT_00000001,local_80,DAT_01635640,
               DAT_01635644,(int *)0x0);
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x34,"Graphics",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
    puVar3[2] = 0;
    *puVar3 = &PTR_EA::Audio::Eapd::canvas_resortinlets;
    puVar3[1] = &PTR_LAB_0140fdc4;
    *(undefined1 *)(puVar3 + 3) = 0;
    puVar3[4] = 0;
    puVar3[6] = 0xffffffff;
    puVar3[7] = 0xffffffff;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
  }
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar4 = (int *)SP::cMeshSimplifier::Simplify(0x30,"Graphics",0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4[1] = 0;
    *piVar4 = (int)&PTR_EA::Audio::Eapd::canvas_rminlet;
    piVar4[2] = -1;
    piVar4[3] = -1;
    piVar4[4] = 0;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  piVar5 = (int *)FUN_0067dd40();
  (**(code **)(*piVar5 + 0xe4))();
  piVar4[2] = (int)piVar4;
  piVar4[3] = -1;
  piVar5 = (int *)piVar4[4];
  if (local_7c != piVar5) {
    (**(code **)*local_7c)();
    piVar4[4] = (int)local_7c;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  piVar4[5] = *(int *)(param_2 + 0xc);
  piVar4[8] = *(int *)(param_2 + 0x18);
  piVar4[9] = *(int *)(param_2 + 0x14);
  piVar4[6] = *(int *)(param_2 + 8);
  piVar4[7] = *(int *)(param_2 + 8);
  *(char *)(piVar4 + 10) = (char)((uint)unaff_EBX >> 0x18);
  piVar4[0xb] = *(int *)(param_2 + 0x40);
  iVar6 = SP::cMeshSimplifier::Simplify(0x174,"Graphics",0);
  puStack_8._0_1_ = 3;
  if (iVar6 == 0) {
    pfStack_84 = (float *)0x0;
  }
  else {
    pfStack_84 = (float *)SP::cTribeInputStrategy::GiveGroupOrder(iVar6);
  }
  puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,2);
  SP::cTribeInputStrategy::HandleMenuItem(pfStack_84,'\0');
  if (*(int *)(param_2 + 0x44) == 1) {
    pcVar12 = *(code **)(*local_7c + 0x50);
    iVar6 = param_2 + 0x1c;
    uVar10 = *(undefined4 *)(param_2 + 0xc);
    pfVar8 = (float *)(param_2 + 0x2c);
  }
  else {
    if (*(int *)(param_2 + 0x44) != 0) goto LAB_007be891;
    fStack_54 = 3.4028235e+38;
    fStack_50 = 3.4028235e+38;
    fStack_44 = -3.4028235e+38;
    iVar11 = *(int *)(param_2 + 0x30) - *(int *)(param_2 + 0x2c);
    fStack_4c = 3.4028235e+38;
    fStack_48 = -3.4028235e+38;
    fStack_40 = -3.4028235e+38;
    iVar6 = iVar11 >> 0x1f;
    local_88 = 0;
    if (iVar11 / 0x18 + iVar6 != iVar6) {
      pfVar7 = *(float **)(param_2 + 0x2c);
      fVar13 = -3.4028235e+38;
      fVar14 = 3.4028235e+38;
      pfVar8 = pfVar7 + 3;
      do {
        if (fVar14 <= fVar13) {
          fVar1 = *pfVar7;
          if (fVar1 < fVar14) {
            fVar14 = fVar1;
            fStack_54 = fVar1;
          }
          fVar1 = *pfVar8;
          if (fVar13 < fVar1) {
            fVar13 = fVar1;
            fStack_48 = fVar1;
          }
          if (pfVar8[-2] < fStack_50) {
            fStack_50 = pfVar8[-2];
          }
          if (fStack_44 < pfVar8[1]) {
            fStack_44 = pfVar8[1];
          }
          if (pfVar8[-1] < fStack_4c) {
            fStack_4c = pfVar8[-1];
          }
          if (fStack_40 < pfVar8[2]) {
            fStack_40 = pfVar8[2];
          }
        }
        else {
          fVar14 = *pfVar7;
          fStack_50 = pfVar7[1];
          fStack_4c = pfVar7[2];
          fVar13 = *pfVar8;
          fStack_44 = pfVar8[1];
          fStack_54 = fVar14;
          fStack_48 = fVar13;
          fStack_40 = pfVar8[2];
        }
        local_88 = local_88 + 1;
        pfVar7 = pfVar7 + 6;
        pfVar8 = pfVar8 + 6;
      } while (local_88 < (uint)((*(int *)(param_2 + 0x30) - *(int *)(param_2 + 0x2c)) / 0x18));
    }
    pcVar12 = *(code **)(*local_7c + 0x14);
    iVar6 = *(int *)(param_2 + 0x48);
    uVar10 = *(undefined4 *)(param_2 + 0xc);
    pfVar8 = &fStack_54;
  }
  (*pcVar12)(pfVar8,pfStack_84,uVar10,iVar6);
LAB_007be891:
  SP::cDefaultBeamProjectileView::HandleSimulationUpdate(uStack_8c,unaff_retaddr,pfStack_84,piVar4);
  FUN_007c3ba0((int)pfStack_84);
  if (pfStack_84 != (float *)0x0) {
    SP::cTribeInputStrategy::SignalCameraTrackMouse((int)pfStack_84);
    SP::cMeshSimplifier::Simplify((int)pfStack_84);
  }
  piVar5 = (int *)SP::cMeshSimplifier::Simplify(0x28,"Graphics",0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[8] = 0;
    *piVar5 = (int)&PTR_SP::Audio::cListener::Update;
    LOCK();
    piVar5[1] = 0;
    UNLOCK();
    *piVar5 = (int)&PTR_LAB_01452a28;
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  piVar5[2] = *(int *)(param_2 + 0x10);
  piVar5[4] = 0;
  piVar5[6] = (int)uStack_8c;
  puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,4);
  uStack_3c = 1;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_20 = 0;
  pvStack_1c = (void *)0x0;
  uStack_18 = 0;
  iStack_14 = 0;
  uStack_34 = 0;
  uStack_28 = 0x1c913db;
  uStack_38 = 4;
  piStack_24 = piVar5;
  piVar9 = (int *)FUN_0067dd50();
  iVar6 = *piVar9;
  uVar10 = (**(code **)(*uStack_8c + 0x10))();
  (**(code **)(iVar6 + 0x78))(uVar10);
  iStack_14._0_1_ = 2;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))();
  }
  iStack_14._0_1_ = 1;
  (**(code **)(*piVar4 + 8))();
  iStack_14 = (uint)iStack_14._1_3_ << 8;
  (**(code **)(*unaff_ESI + 4))();
  iStack_14 = 0xffffffff;
  (**(code **)(*uStack_8c + 4))();
  ExceptionList = pvStack_1c;
  return;
}


eastl::vector_rw::math::fpu::Vector3Template_float_0_eastl::fixed_vector_allocator_12_256_4_0_1_::swap(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined4 *puVar11;
  int local_a0;
  undefined4 local_9c;
  uint local_98;
  uint local_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(int *)((int)this + 0xc) != *(int *)((int)this + 0x10)) {
    DAT_016f9528 = DAT_016f9528 | 1;
    DAT_016f96a0 = 4;
    DAT_016fa380 = &DAT_016fa4f0;
    local_20 = 0x3f800000;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    local_50 = 0;
    uStack_4c = 0x3f800000;
    uStack_48 = 0;
    uStack_44 = 0;
    local_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0x3f800000;
    uStack_24 = 0;
    _DAT_016fa4f0 = 1.0;
    fRam016fa4f4 = 0.0;
    fRam016fa4f8 = 0.0;
    uRam016fa4fc = 0;
    _DAT_016fa500 = 0.0;
    fRam016fa504 = 1.0;
    fRam016fa508 = 0.0;
    uRam016fa50c = 0;
    _DAT_016fa510 = 0.0;
    fRam016fa514 = 0.0;
    fRam016fa518 = 1.0;
    uRam016fa51c = 0;
    _DAT_016fa520 = 0;
    uRam016fa524 = 0;
    uRam016fa528 = 0;
    uRam016fa52c = 0;
    local_98 = FUN_011f13a0();
    FUN_011f1340(0x10002);
    local_9c = DAT_016f9218;
    bVar10 = DAT_016f923c == 4;
    DAT_016f923c = 8;
    local_94 = (uint)bVar10;
    DAT_016fa38c = DAT_016fa38c | 0x10080;
    DAT_016f9218 = 0;
    iVar8 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
    iVar9 = *(int *)((int)this + 0x74);
    bVar10 = iVar9 < iVar8 - *(int *)((int)this + 0x70);
    if (bVar10) {
      iVar8 = iVar9 + *(int *)((int)this + 0x70);
    }
    SP::cTribe::GetPlayerRelationship();
    SP::cTribeInputStrategy::GiveGroupOrder_int_IUnknown32_Variant(*(void **)((int)this + 0x6c),(undefined4 *)((int)this + 100));
    uVar6 = SP::cTribeInputStrategy::HandleMenuItem(*(void **)((int)this + 0x6c));
    if ((char)uVar6 != '\0') {
      if (*(int *)((int)this + 0x70) == 0) {
        FUN_007c3c50(*(void **)((int)this + 0x6c),7);
      }
      uVar6 = uRam016fa4fc;
      uVar3 = uRam016fa50c;
      uVar4 = uRam016fa51c;
      uVar5 = uRam016fa52c;
      uRam016fa4fc = uStack_84;
      uRam016fa50c = uStack_74;
      uRam016fa51c = uStack_64;
      uRam016fa52c = uStack_54;
      for (iVar9 = *(int *)((int)this + 0x70); local_a0 = iVar9, iVar9 < iVar8; iVar9 = iVar9 + 1) {
        iVar2 = *(int *)((int)this + 0x7c);
        fRam016fa518 = *(float *)(iVar2 + 0x10 + iVar9 * 0x38);
        iVar1 = iVar2 + iVar9 * 0x38;
        _DAT_016fa4f0 = *(float *)(iVar2 + 0x14 + iVar9 * 0x38) * fRam016fa518;
        fRam016fa4f4 = *(float *)(iVar2 + 0x18 + iVar9 * 0x38) * fRam016fa518;
        fRam016fa4f8 = *(float *)(iVar2 + 0x1c + iVar9 * 0x38) * fRam016fa518;
        fRam016fa504 = *(float *)(iVar1 + 0x24) * fRam016fa518;
        fRam016fa508 = *(float *)(iVar1 + 0x28) * fRam016fa518;
        _DAT_016fa500 = fRam016fa518 * *(float *)(iVar1 + 0x20);
        _DAT_016fa510 = *(float *)(iVar1 + 0x2c) * fRam016fa518;
        fRam016fa514 = *(float *)(iVar1 + 0x30) * fRam016fa518;
        fRam016fa518 = *(float *)(iVar1 + 0x34) * fRam016fa518;
        _DAT_016fa520 = *(undefined4 *)(iVar1 + 4);
        uRam016fa524 = *(undefined4 *)(iVar1 + 8);
        uRam016fa528 = *(undefined4 *)(iVar1 + 0xc);
        DAT_016f9528 = DAT_016f9528 | 1;
        DAT_016f96a0 = 2;
        DAT_016fa380 = &DAT_016fa4f0;
        local_90 = _DAT_016fa4f0;
        fStack_8c = fRam016fa4f4;
        fStack_88 = fRam016fa4f8;
        uStack_84 = uRam016fa4fc;
        local_80 = _DAT_016fa500;
        fStack_7c = fRam016fa504;
        fStack_78 = fRam016fa508;
        uStack_74 = uRam016fa50c;
        local_70 = _DAT_016fa510;
        fStack_6c = fRam016fa514;
        fStack_68 = fRam016fa518;
        uStack_64 = uRam016fa51c;
        local_60 = _DAT_016fa520;
        uStack_5c = uRam016fa524;
        uStack_58 = uRam016fa528;
        uStack_54 = uRam016fa52c;
        SP::cTribe::GetPlayerRelationship();
        piVar7 = FUN_004210f0((void *)((int)this + 0x34),&local_a0);
        iVar1 = *(int *)(*(int *)((int)this + 0x20) + *piVar7 * 4);
        if (iVar1 != 0) {
          eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTribeChatArea_SP::cTribeChatArea(iVar1);
        }
        if (*(int *)((int)this + 0x4c) == *(int *)((int)this + 0x50)) {
          puVar11 = (undefined4 *)0x0;
        }
        else {
          puVar11 = (undefined4 *)(*(int *)((int)this + 0x4c) + iVar9 * 0x18);
        }
        SP::cSPMissionFetch::GetFetchItemName(*(int *)(*(int *)((int)this + 0xc) + iVar9 * 4),param_4,0,puVar11,0,(void *)0x0
                    );
        SP::cTribe::GetMaxPopulation();
        uVar6 = uRam016fa4fc;
        uVar3 = uRam016fa50c;
        uVar4 = uRam016fa51c;
        uVar5 = uRam016fa52c;
        uRam016fa4fc = uStack_84;
        uRam016fa50c = uStack_74;
        uRam016fa51c = uStack_64;
        uRam016fa52c = uStack_54;
      }
      uRam016fa4fc = uVar6;
      uRam016fa50c = uVar3;
      uRam016fa51c = uVar4;
      uRam016fa52c = uVar5;
      SP::cTribeInputStrategy::ToggleBanningContent();
    }
    SP::cTribe::GetMaxPopulation();
    FUN_011f1340(local_98);
    _DAT_016fa4f0 = (float)local_20;
    fRam016fa4f4 = (float)uStack_1c;
    fRam016fa4f8 = (float)uStack_18;
    uRam016fa4fc = uStack_14;
    DAT_016f9528 = DAT_016f9528 | 1;
    DAT_016fa38c = DAT_016fa38c | 0x10080;
    _DAT_016fa500 = (float)local_50;
    fRam016fa504 = (float)uStack_4c;
    fRam016fa508 = (float)uStack_48;
    uRam016fa50c = uStack_44;
    _DAT_016fa510 = (float)local_30;
    fRam016fa514 = (float)uStack_2c;
    fRam016fa518 = (float)uStack_28;
    uRam016fa51c = uStack_24;
    DAT_016f923c = (uint)(local_94 == 0) * 4 + 4;
    DAT_016f9218 = local_9c;
    DAT_016f96a0 = 4;
    DAT_016fa380 = &DAT_016fa4f0;
    _DAT_016fa520 = local_40;
    uRam016fa524 = uStack_3c;
    uRam016fa528 = uStack_38;
    uRam016fa52c = uStack_34;
    *(int *)((int)this + 0x70) = iVar8;
    if (bVar10) {
      piVar7 = (int *)FUN_0067dd50();
      local_90 = 1.4013e-45;
      fStack_8c = 0.0;
      fStack_88 = (float)CONCAT31(fStack_88._1_3_,1);
      uStack_84 = 0;
      local_80 = 0.0;
      fStack_7c = 0.0;
      fStack_78 = 0.0;
      uStack_74 = 0;
      local_70 = 0.0;
      fStack_6c = 0.0;
      fStack_68 = 0.0;
      (**(code **)(*piVar7 + 0x78))(this,0,&local_90);
      return;
    }
  }
  if (*(void **)((int)this + 0x60) != (void *)0x0) {
    SP::ReadSTLMapT_eastl::map_SP::cSPCreatureBase_SP::cGonzagoTimer_eastl::less_SP::cSPCreatureBase_eastl::allocator_SP::cSPCreatureBase(*(void **)((int)this + 0x60),param_1,param_2,param_3,param_4);
  }
  if (*(int *)((int)this + 0x90) != 0) {
    piVar7 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar7 + 0x18))(0x1c91270,*(undefined4 *)((int)this + 0x90),0,0);
  }
  return;
}


undefined4 * __thiscall FUN_007c1b50(void *this,byte param_1)

{
  SP::cTribeDisplayStrategy::UpdateTargetedTreeEffects(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


SP::cTribeDisplayStrategy::UpdateTargetedNPCEffects(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,float *param_7)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  local_20 = param_1;
  local_1c = 0;
  if (0 < param_6) {
    iVar4 = param_3 - param_4;
    local_24 = param_3;
    do {
      local_24 = local_24 + param_4;
      iVar5 = iVar4;
      if (local_1c == 0) {
        iVar5 = (param_6 + -1) * param_4 + param_3;
      }
      iVar8 = param_3;
      if (local_1c < param_6 + -1) {
        iVar8 = local_24;
      }
      iVar2 = param_5 + -1;
      iVar11 = 0;
      if (0 < param_5) {
        iVar6 = 1;
        local_18 = iVar2;
        do {
          if (iVar11 < local_18) {
            pbVar12 = (byte *)(iVar11 + iVar6 + iVar5);
            do {
              iVar6 = (uint)*(byte *)(iVar2 + iVar11 + iVar5) - (uint)pbVar12[iVar8 - iVar5];
              iVar9 = (uint)*pbVar12 - (uint)*(byte *)(iVar2 + iVar11 + iVar8);
              iVar2 = iVar6 - iVar9;
              iVar6 = iVar6 + iVar9;
              fVar1 = param_7[(iVar6 * iVar6 + iVar2 * iVar2 >> 6) + 1];
              uVar10 = (int)ROUND((float)iVar2 * fVar1) + 0x80;
              uVar7 = (int)ROUND((float)iVar6 * fVar1) + 0x80;
              uVar3 = (int)ROUND(fVar1 * *param_7) + 0x80;
              if (0xff < uVar10) {
                uVar10 = (int)~uVar10 >> 0x1f & 0xff;
              }
              if (0xff < uVar7) {
                uVar7 = (int)~uVar7 >> 0x1f & 0xff;
              }
              if (0xff < uVar3) {
                uVar3 = (int)~uVar3 >> 0x1f & 0xff;
              }
              *(uint *)(local_20 + iVar11 * 4) = ((uVar10 + 0xff00) * 0x100 + uVar7) * 0x100 + uVar3
              ;
              iVar11 = iVar11 + 1;
              pbVar12 = pbVar12 + 1;
              iVar2 = -1;
            } while (iVar11 < local_18);
          }
          local_18 = param_5;
          iVar6 = 1 - param_5;
        } while (iVar11 < param_5);
      }
      iVar4 = iVar4 + param_4;
      local_20 = local_20 + param_2;
      local_1c = local_1c + 1;
    } while (local_1c < param_6);
  }
  return;
}


SP::cTribeDisplayStrategy::Activate(int *param_1,int param_2,uint *param_3,int param_4,int *param_5,uint *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *local_30;
  int local_2c;
  int local_28;
  uint local_10 [4];
  
  iVar8 = (int)param_5 + 3 >> 2;
  local_28 = (int)param_6 + 3 >> 2;
  if ((iVar8 != 0) && (local_28 != 0)) {
    do {
      piVar10 = (int *)((int)param_1 + param_2 + 8);
      local_30 = (int *)(param_2 * 3 + 8 + (int)param_1);
      param_5 = param_1;
      param_6 = param_3;
      local_2c = iVar8;
      do {
        uVar3 = (uint)(ushort)param_6[2];
        uVar1 = ((uVar3 & 0xf800) * 0x20 + (uVar3 & 0x1f)) * 8;
        local_10[0] = ((uVar3 & 0x7e0) * 0x20 + ((uVar3 & 0x7e0) >> 1) & 0xff00) +
                      ((uVar1 >> 5) + uVar1 & 0xff00ff);
        uVar3 = (uint)*(ushort *)((int)param_6 + 10);
        uVar1 = ((uVar3 & 0xf800) * 0x20 + (uVar3 & 0x1f)) * 8;
        local_10[1] = ((uVar3 & 0x7e0) * 0x20 + ((uVar3 & 0x7e0) >> 1) & 0xff00) +
                      ((uVar1 >> 5) + uVar1 & 0xff00ff);
        uVar3 = local_10[1] >> 8 & 0xff00ff;
        uVar6 = local_10[0] >> 8 & 0xff00ff;
        iVar4 = uVar6 * 0xab + uVar3 * 0x55;
        uVar1 = param_6[3];
        local_10[2] = ((local_10[0] & 0xff00ff) * 0xab + 0x800080 + (local_10[1] & 0xff00ff) * 0x55
                       >> 8 ^ iVar4 - 0x7fff80U) & 0xff00ff ^ iVar4 + 0x800080U;
        iVar4 = uVar3 * 0xab + uVar6 * 0x55;
        uVar9 = *param_6 & 0xf0f0f0f;
        local_10[3] = ((local_10[1] & 0xff00ff) * 0xab + 0x800080 + (local_10[0] & 0xff00ff) * 0x55
                       >> 8 ^ iVar4 - 0x7fff80U) & 0xff00ff ^ iVar4 + 0x800080U;
        uVar7 = param_6[1] & 0xf0f0f0f;
        uVar6 = *param_6 & 0xf0f0f0f0;
        uVar3 = uVar9 * 0x11;
        uVar6 = uVar6 + (uVar6 >> 4);
        uVar2 = uVar7 * 0x11;
        uVar5 = param_6[1] & 0xf0f0f0f0;
        uVar5 = uVar5 + (uVar5 >> 4);
        *param_5 = uVar9 * 0x11000000 + local_10[uVar1 & 3];
        *(uint *)((int)piVar10 + (-4 - param_2)) = uVar6 * 0x1000000 + local_10[uVar1 >> 2 & 3];
        param_5[2] = (uVar3 & 0xffffff00) * 0x10000 + local_10[uVar1 >> 4 & 3];
        *(uint *)((int)piVar10 + (4 - param_2)) =
             (uVar6 & 0xffffff00) * 0x10000 + local_10[uVar1 >> 6 & 3];
        piVar10[-2] = (uVar3 & 0xffff0000) * 0x100 + local_10[uVar1 >> 8 & 3];
        piVar10[-1] = (uVar6 & 0xffff0000) * 0x100 + local_10[uVar1 >> 10 & 3];
        *piVar10 = (uVar3 & 0xff000000) + local_10[uVar1 >> 0xc & 3];
        piVar10[1] = (uVar6 & 0xff000000) + local_10[uVar1 >> 0xe & 3];
        *(uint *)((int)local_30 + (-8 - param_2)) = uVar7 * 0x11000000 + local_10[uVar1 >> 0x10 & 3]
        ;
        *(uint *)((-4 - param_2) + (int)local_30) = uVar5 * 0x1000000 + local_10[uVar1 >> 0x12 & 3];
        *(uint *)((int)piVar10 + param_2) =
             (uVar2 & 0xffffff00) * 0x10000 + local_10[uVar1 >> 0x14 & 3];
        *(uint *)((4 - param_2) + (int)local_30) =
             (uVar5 & 0xffffff00) * 0x10000 + local_10[uVar1 >> 0x16 & 3];
        local_30[-2] = (uVar2 & 0xffff0000) * 0x100 + local_10[uVar1 >> 0x18 & 3];
        uVar3 = local_10[uVar1 >> 0x1c & 3];
        uVar6 = local_10[uVar1 >> 0x1e];
        local_30[-1] = (uVar5 & 0xffff0000) * 0x100 + local_10[uVar1 >> 0x1a & 3];
        param_5 = param_5 + 4;
        *local_30 = (uVar2 & 0xff000000) + uVar3;
        local_30[1] = (uVar5 & 0xff000000) + uVar6;
        piVar10 = piVar10 + 4;
        local_30 = local_30 + 4;
        param_6 = param_6 + 4;
        local_2c = local_2c + -1;
      } while (local_2c != 0);
      param_3 = (uint *)((int)param_6 + param_4 + iVar8 * -0x10);
      param_1 = param_5 + param_2 + iVar8 * -4;
      local_28 = local_28 + -1;
    } while (local_28 != 0);
  }
  return;
}


SP::cTribeDisplayStrategy::Activate(int *param_1,int param_2,byte *param_3,int param_4,int *param_5,int param_6)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *local_54;
  int *local_50;
  int local_4c;
  int local_48;
  uint local_30 [4];
  int local_20 [8];
  
  iVar11 = (int)param_5 + 3 >> 2;
  local_48 = param_6 + 3 >> 2;
  if ((iVar11 != 0) && (local_48 != 0)) {
    do {
      local_54 = (int *)((int)param_1 + param_2 + 8);
      local_50 = (int *)(param_2 * 3 + 8 + (int)param_1);
      param_5 = param_1;
      local_4c = iVar11;
      do {
        uVar5 = (uint)*(ushort *)(param_3 + 8);
        uVar4 = ((uVar5 & 0xf800) * 0x20 + (uVar5 & 0x1f)) * 8;
        local_30[0] = ((uVar5 & 0x7e0) * 0x20 + ((uVar5 & 0x7e0) >> 1) & 0xff00) +
                      ((uVar4 >> 5) + uVar4 & 0xff00ff);
        uVar5 = (uint)*(ushort *)(param_3 + 10);
        uVar4 = ((uVar5 & 0xf800) * 0x20 + (uVar5 & 0x1f)) * 8;
        local_30[1] = ((uVar5 & 0x7e0) * 0x20 + ((uVar5 & 0x7e0) >> 1) & 0xff00) +
                      ((uVar4 >> 5) + uVar4 & 0xff00ff);
        uVar5 = local_30[1] >> 8 & 0xff00ff;
        uVar7 = local_30[0] >> 8 & 0xff00ff;
        iVar6 = uVar7 * 0xab + uVar5 * 0x55;
        uVar4 = *(uint *)(param_3 + 0xc);
        local_30[2] = ((local_30[0] & 0xff00ff) * 0xab + 0x800080 + (local_30[1] & 0xff00ff) * 0x55
                       >> 8 ^ iVar6 - 0x7fff80U) & 0xff00ff ^ iVar6 + 0x800080U;
        iVar6 = uVar5 * 0xab + uVar7 * 0x55;
        uVar1 = (ushort)*(uint *)(param_3 + 2);
        local_30[3] = ((local_30[1] & 0xff00ff) * 0xab + 0x800080 + (local_30[0] & 0xff00ff) * 0x55
                       >> 8 ^ iVar6 - 0x7fff80U) & 0xff00ff ^ iVar6 + 0x800080U;
        uVar2 = *(ushort *)(param_3 + 4);
        uVar5 = *(uint *)(param_3 + 2);
        uVar3 = *(ushort *)(param_3 + 6);
        uVar8 = (uint)*param_3 * 0x1000000 + 0x800000;
        uVar7 = (uint)param_3[1] * 0x1000000 + 0x800000;
        local_20[0] = (uint)*param_3 * 0x1000000;
        local_20[1] = (uint)param_3[1] * 0x1000000;
        if (uVar7 < uVar8) {
          uVar10 = (uVar8 - uVar7) / 7;
          uVar7 = (uVar8 - uVar10) - uVar10;
          uVar9 = uVar7 - uVar10;
          local_20[2] = uVar8 - uVar10 & 0xff000000;
          uVar8 = uVar9 - uVar10;
          local_20[3] = uVar7 & 0xff000000;
          uVar7 = uVar8 - uVar10;
          local_20[4] = uVar9 & 0xff000000;
          local_20[5] = uVar8 & 0xff000000;
          local_20[6] = uVar7 & 0xff000000;
          local_20[7] = uVar7 - uVar10 & 0xff000000;
        }
        else {
          uVar7 = (uVar7 - uVar8) / 5;
          uVar9 = uVar8 + uVar7 + uVar7;
          local_20[2] = uVar8 + uVar7 & 0xff000000;
          uVar8 = uVar9 + uVar7;
          local_20[3] = uVar9 & 0xff000000;
          local_20[4] = uVar8 & 0xff000000;
          local_20[5] = uVar8 + uVar7 & 0xff000000;
          local_20[6] = 0;
          local_20[7] = 0xff000000;
        }
        *param_5 = local_20[uVar1 & 7] + local_30[uVar4 & 3];
        *(uint *)((-4 - param_2) + (int)local_54) =
             local_20[(uVar1 & 0x38) >> 3] + local_30[uVar4 >> 2 & 3];
        param_5[2] = local_20[(uVar1 & 0x1c0) >> 6] + local_30[uVar4 >> 4 & 3];
        *(uint *)((4 - param_2) + (int)local_54) =
             local_20[(uVar1 & 0xe00) >> 9] + local_30[uVar4 >> 6 & 3];
        local_54[-2] = local_20[(uVar1 & 0x7000) >> 0xc] + local_30[uVar4 >> 8 & 3];
        local_54[-1] = local_20[uVar5 >> 0xf & 7] + local_30[uVar4 >> 10 & 3];
        *local_54 = local_20[((uVar2 & 0x1c) << 0x10) >> 0x12] + local_30[uVar4 >> 0xc & 3];
        local_54[1] = local_20[((uVar2 & 0xe0) << 0x10) >> 0x15] + local_30[uVar4 >> 0xe & 3];
        *(uint *)((int)local_50 + (-8 - param_2)) =
             local_20[((uVar2 & 0x700) << 0x10) >> 0x18] + local_30[uVar4 >> 0x10 & 3];
        *(uint *)((int)local_50 + (-4 - param_2)) =
             local_20[((uVar2 & 0x3800) << 0x10) >> 0x1b] + local_30[uVar4 >> 0x12 & 3];
        *(uint *)((int)local_54 + param_2) =
             local_20[(uint)(uVar2 >> 0xe) + (uint)uVar3 * -4 & 7] + local_30[uVar4 >> 0x14 & 3];
        *(uint *)((int)local_50 + (4 - param_2)) =
             local_20[uVar3 >> 1 & 7] + local_30[uVar4 >> 0x16 & 3];
        local_50[-2] = local_20[uVar3 >> 4 & 7] + local_30[uVar4 >> 0x18 & 3];
        local_50[-1] = local_20[uVar3 >> 7 & 7] + local_30[uVar4 >> 0x1a & 3];
        iVar6 = local_20[uVar3 >> 10 & 7];
        uVar5 = local_30[uVar4 >> 0x1c & 3];
        local_50[1] = local_20[uVar3 >> 0xd] + local_30[uVar4 >> 0x1e];
        *local_50 = iVar6 + uVar5;
        param_5 = param_5 + 4;
        local_54 = local_54 + 4;
        local_50 = local_50 + 4;
        param_3 = param_3 + 0x10;
        local_4c = local_4c + -1;
      } while (local_4c != 0);
      param_1 = param_5 + param_2 + iVar11 * -4;
      param_3 = param_3 + param_4 + iVar11 * -0x10;
      local_48 = local_48 + -1;
    } while (local_48 != 0);
  }
  return;
}


void __thiscall FUN_007c3990(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  char local_8 [4];
  uint local_4;
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)SP::cMeshSimplifier::Simplify(0xc,&DAT_013ebc58,0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00693180(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[2] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[2];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}


void thunk_SP::cTribeInputStrategy::PrepareToolMenu(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)PTR_DAT_0153c75c;
  piVar4 = (int *)PTR_DAT_0153c75c;
  if (iVar3 == 0) {
    piVar4 = (int *)(PTR_DAT_0153c75c + 4);
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar2 = *(int *)(PTR_DAT_0153c75c + DAT_0153c760 * 4);
  while (iVar3 != iVar2) {
    eastl::vector_eastl::vector_EA::AutoRefCount_SP::cSpatialObject_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::resize(*(undefined4 **)(iVar3 + 4));
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  SP::GetPlayerRelationshipValueForUI((int)PTR_DAT_0153c75c,DAT_0153c760);
  _DAT_0153c764 = 0;
  return;
}


int * __cdecl FUN_007c3af0(byte *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint local_c;
  int local_8 [2];
  
  local_c = SP::cSPUISpace::UpdateCargoSlots(param_1,0x811c9dc5,2);
  eastl::map_eastl::basic_string_wchar_t_eastl::allocator_int_eastl::less_eastl::basic_string_wchar_t_eastl::allocator_eastl::allocator_::map_eastl::basic_string_wchar_t_eastl::allocator_int_eastl::less_eastl::basic_string_wchar_t_eastl::allocator_eastl::allocator(&DAT_0153c758,local_8,&local_c);
  if ((local_8[0] == *(int *)(PTR_DAT_0153c75c + DAT_0153c760 * 4)) ||
     (piVar1 = *(int **)(local_8[0] + 4), piVar1 == (int *)0x0)) {
    piVar1 = FUN_007625d0((char *)param_1);
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)SP::cTribeInputStrategy::PrepareHutMenu(&DAT_0153c758,&local_c);
      *puVar2 = piVar1;
    }
  }
  return piVar1;
}


undefined4 __fastcall FUN_007c3ba0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x158) != 0) {
    if (DAT_016f6dac == *(int *)(param_1 + 0x158)) {
      _DAT_016f8a38 = _DAT_016f8a38 | 2;
      DAT_016f9110 = DAT_016f9110 | 8;
      DAT_016f6dac = 0;
    }
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x158));
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  if (*(int *)(param_1 + 0x170) != 0) {
    uVar1 = SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x170));
    *(undefined4 *)(param_1 + 0x170) = 0;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


void __thiscall FUN_007c3c20(void *this,undefined4 *param_1)

{
  *(undefined4 *)((int)this + 0x140) = *param_1;
  *(undefined4 *)((int)this + 0x144) = param_1[1];
  *(undefined4 *)((int)this + 0x148) = param_1[2];
  *(undefined4 *)((int)this + 0x14c) = param_1[3];
  return;
}


void __thiscall FUN_007c3c50(void *this,byte param_1)

{
  uint uVar1;
  
  uVar1 = (uint)((param_1 & 1) != 0);
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 4;
  }
  FUN_011f3d40(*(void **)((int)this + 0x170),(int)this + 0x140,uVar1);
  return;
}


void __thiscall FUN_007c3ce0(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x150) = param_1;
  *(undefined4 *)((int)this + 0x154) = param_2;
  return;
}


void __thiscall FUN_007c40c0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x170);
  *param_1 = *(undefined4 *)(iVar1 + 0x5c);
  *param_2 = *(undefined4 *)(iVar1 + 0x60);
  return;
}


float10 __fastcall FUN_007c40e0(int param_1)

{
  return (float10)*(float *)(*(int *)(param_1 + 0x170) + 0x5c) /
         (float10)*(float *)(*(int *)(param_1 + 0x170) + 0x60);
}


void __thiscall FUN_007c40f0(void *this,ushort *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  undefined4 local_24 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_24[0] = *(undefined4 *)this;
  local_24[1] = *(undefined4 *)((int)this + 4);
  local_24[2] = *(undefined4 *)((int)this + 8);
  local_24[3] = *(undefined4 *)((int)this + 0x10);
  local_14 = *(undefined4 *)((int)this + 0x14);
  local_10 = *(undefined4 *)((int)this + 0x18);
  local_c = *(undefined4 *)((int)this + 0x20);
  local_4 = *(undefined4 *)((int)this + 0x28);
  local_8 = *(undefined4 *)((int)this + 0x24);
  *param_1 = *param_1 | 2;
  param_1[1] = param_1[1] + 1;
  puVar3 = local_24;
  puVar4 = param_1 + 10;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 2;
  }
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)((int)this + 0x30);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)this + 0x34);
  uVar1 = *(undefined4 *)((int)this + 0x38);
  param_1[1] = param_1[1] + 1;
  *(undefined4 *)(param_1 + 6) = uVar1;
  *param_1 = *param_1 | 4;
  return;
}


SP::cTribeInputStrategy::PrepareNPCHutMenu(void *this,float param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar3 = *(int *)((int)this + 0x170);
  fVar4 = ((param_1 - (float)*(ushort *)(iVar3 + 0x78)) * 2.0) / (float)*(ushort *)(iVar3 + 0x80) -
          1.0;
  fVar6 = 1.0 - ((param_2 - (float)*(ushort *)(iVar3 + 0x7c)) * 2.0) /
                (float)*(ushort *)(iVar3 + 0x84);
  fVar5 = *(float *)((int)this + 0x134) +
          *(float *)((int)this + 0x104) * fVar4 + *(float *)((int)this + 0x114) * fVar6;
  fVar1 = *(float *)((int)this + 0x120);
  fVar9 = *(float *)((int)this + 0x13c) +
          *(float *)((int)this + 0x10c) * fVar4 + *(float *)((int)this + 0x11c) * fVar6;
  fVar8 = *(float *)((int)this + 0x130) +
          fVar4 * *(float *)((int)this + 0x100) + *(float *)((int)this + 0x110) * fVar6;
  fVar2 = *(float *)((int)this + 0x124);
  fVar6 = *(float *)((int)this + 0x138) +
          *(float *)((int)this + 0x108) * fVar4 + *(float *)((int)this + 0x118) * fVar6;
  fVar4 = *(float *)((int)this + 0x128);
  fVar7 = 1.0 / (*(float *)((int)this + 300) + fVar9);
  fVar9 = 1.0 / fVar9;
  *param_3 = fVar9 * fVar8;
  param_3[1] = fVar5 * fVar9;
  param_3[2] = fVar6 * fVar9;
  *param_4 = fVar7 * (fVar1 + fVar8);
  param_4[1] = (fVar2 + fVar5) * fVar7;
  param_4[2] = (fVar4 + fVar6) * fVar7;
  return CONCAT31((int3)((uint)param_4 >> 8),1);
}


void __thiscall FUN_007c46f0(void *this,float *param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd50();
  iVar2 = (**(code **)(*piVar1 + 0x1c))();
  SP::cTribeInputStrategy::PrepareNPCHutMenu(this,(float)*(int *)(iVar2 + 8),(float)*(int *)(iVar2 + 0xc),param_1,param_2);
  return;
}


void __thiscall FUN_007c4a60(void *this,ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  
  uVar1 = param_1[2];
  uVar2 = param_1[6];
  uVar3 = *param_1;
  uVar4 = param_1[4];
  iVar5 = *(int *)((int)this + 0x170);
  *(uint *)(iVar5 + 0x7c) = (uint)uVar1;
  *(uint *)(iVar5 + 0x80) = (uint)(ushort)(uVar4 - uVar3);
  *(undefined4 *)(iVar5 + 0x88) = 0;
  *(uint *)(iVar5 + 0x78) = (uint)uVar3;
  *(uint *)(iVar5 + 0x84) = (uint)(ushort)(uVar2 - uVar1);
  *(undefined4 *)(iVar5 + 0x8c) = 0x3f800000;
  SP::_anonymous_namespace_::ShowSelection(this);
  return;
}


void __thiscall FUN_007c4bc0(void *this,undefined4 param_1)

{
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x74) = param_1;
  SP::_anonymous_namespace_::ShowSelection(this);
  return;
}


void __thiscall FUN_007c4c40(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  
  pfVar17 = param_1;
  pfVar18 = this;
  for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
    *pfVar18 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    pfVar18 = pfVar18 + 1;
  }
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar6 = param_1[1];
  fVar3 = param_1[8];
  fVar4 = param_1[4];
  fVar5 = param_1[0xc];
  fVar7 = param_1[8];
  fVar8 = param_1[9];
  fVar9 = param_1[10];
  fVar10 = param_1[4];
  fVar11 = param_1[5];
  fVar12 = param_1[6];
  fVar13 = param_1[0xc];
  fVar14 = param_1[0xd];
  fVar15 = param_1[0xe];
  pfVar17 = *(float **)((int)this + 0x170);
  *pfVar17 = -*param_1;
  pfVar17[1] = -fVar6;
  pfVar17[2] = -fVar2;
  pfVar17[3] = -fVar1;
  pfVar17[4] = fVar7;
  pfVar17[5] = fVar8;
  pfVar17[6] = fVar9;
  pfVar17[7] = fVar3;
  pfVar17[8] = fVar10;
  pfVar17[9] = fVar11;
  pfVar17[10] = fVar12;
  pfVar17[0xb] = fVar4;
  pfVar17[0xc] = fVar13;
  pfVar17[0xd] = fVar14;
  pfVar17[0xe] = fVar15;
  pfVar17[0xf] = fVar5;
  SP::_anonymous_namespace_::ShowSelection(this);
  return;
}


void __fastcall FUN_007c5490(int param_1)

{
  memset(*(void **)(param_1 + 8),0,*(int *)(param_1 + 0xc) * 4);
  return;
}


int __cdecl FUN_007c54b0(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(uint *)(param_1 + 0x3c) == 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    return param_2;
  }
  uVar1 = FUN_011e3c30((void *)**(undefined4 **)(*(int *)(param_2 + 0x1c) + 0x80),
                       *(uint *)(param_1 + 0x3c));
  *(uint *)(param_1 + 0x3c) = uVar1;
  return param_2;
}


void __cdecl FUN_007c54f0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (*(uint *)(param_1 + 0x3c) == 0xffffffff) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    return;
  }
  uVar1 = FUN_011e2300((void *)**(undefined4 **)(param_3 + 0x80),*(uint *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return;
}


undefined4 __cdecl FUN_007c5520(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(uint *)(param_1 + 0x3c) == 0xffffffff) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    return 1;
  }
  uVar1 = FUN_011e2300((void *)**(undefined4 **)(param_2 + 0x80),*(uint *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return 1;
}


void FUN_007c56e0(void)

{
  int iVar1;
  
  iVar1 = ASN1_STRING_set_default_mask_asc(0xff0000);
  if (iVar1 != 0) {
    *(code **)(iVar1 + 0xc) = FUN_007c5520;
  }
  return;
}


void FUN_007c5700(void)

{
  int iVar1;
  
  iVar1 = ASN1_STRING_set_default_mask_asc(0xff0000);
  if (iVar1 != 0) {
    *(code **)(iVar1 + 4) = FUN_007c54b0;
    *(code **)(iVar1 + 8) = FUN_007c54f0;
  }
  return;
}


void __thiscall FUN_007c6110(void *this,wchar_t *param_1)

{
  ulong local_c [3];
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  eastl::advance_impl_EA::AutoRefCount_SP::cSPCreatureCitizen_unsigned_int(local_c,param_1,0,0);
  (**(code **)(*(int *)this + 0x34))(local_c[0]);
  return;
}


void __fastcall FUN_007c6150(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x58))();
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}


undefined4 thunk_SP::cBuildingCityHall::Read(void)

{
  return DAT_015fd8a4;
}


void __thiscall FUN_007c8880(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  
  if (*(int *)((int)this + 0x10) == 0) {
    piVar2 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cGonzagoTimer_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cGonzagoTimer_1_1_::DoCreateNode();
    piVar3 = *(int **)((int)this + 0x10);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      *(int **)((int)this + 0x10) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    (**(code **)(**(int **)((int)this + 0x10) + 8))();
    (**(code **)(**(int **)((int)this + 0x10) + 0x24))(0,1);
    (**(code **)(**(int **)((int)this + 0x10) + 0x10))((int)this + 0x20);
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
    iVar1 = **(int **)((int)this + 0x10);
    uVar4 = (**(code **)(*piVar3 + 0xc4))();
    (**(code **)(iVar1 + 0xbc))(uVar4);
    SP::cTribeInputStrategy::HandleMessage(*(int **)((int)this + 0x10));
    *(undefined4 *)((int)this + 0x14) = unaff_EDI;
    *(undefined4 *)((int)this + 0x1c) = unaff_EBX;
    return;
  }
  *(undefined4 *)((int)this + 0x14) = param_1;
  *(undefined4 *)((int)this + 0x1c) = param_2;
  return;
}


void __thiscall FUN_007c8940(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  int local_24;
  int local_20;
  int *local_1c;
  int iStack_14;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  piVar7 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01215650;
  local_c = ExceptionList;
  if ((uint)param_1[2] < (uint)(param_1[4] - param_1[3] >> 2)) {
    iVar1 = *(int *)(param_1[3] + param_1[2] * 4);
    ExceptionList = &local_c;
    if (iVar1 != 0) {
      ExceptionList = &local_c;
      (**(code **)(**(int **)((int)this + 0xb0) + 0x30))(iVar1);
    }
    iVar1 = piVar7[2];
    iVar2 = piVar7[0xd];
    local_1c = (int *)(iVar2 + iVar1 * 0x18);
    local_20 = *(int *)(iVar2 + 4 + iVar1 * 0x18) - *(int *)(iVar2 + iVar1 * 0x18) >> 4;
    if (0 < local_20) {
      local_24 = 0;
      do {
        iVar1 = *local_1c;
        uVar3 = *(undefined4 *)(iVar1 + 4 + local_24);
        iVar2 = *(int *)(iVar1 + local_24);
        uVar4 = *(undefined4 *)(iVar1 + 8 + local_24);
        param_1 = (int *)0x0;
        uStack_4 = 0;
        piVar6 = (int *)SP::cBuildingCityHall::Read();
        piVar7 = param_1;
        if (param_1 != (int *)0x0) {
          param_1 = (int *)0x0;
          (**(code **)(*piVar7 + 4))();
        }
        cVar5 = (**(code **)(*piVar6 + 0x2c))(iVar2,uVar3,&param_1);
        if (cVar5 != '\0') {
          (**(code **)(*param_1 + 0x30))(uVar4);
          local_1c = (int *)SP::cMeshSimplifier::Simplify(0x40,&DAT_013ebc58,0);
          if (local_1c == (int *)0x0) {
            local_1c = (int *)0x0;
          }
          else {
            local_1c[0xc] = 0xf62def;
            *local_1c = (int)&PTR_SP::Audio::cListener::Update;
            LOCK();
            local_1c[1] = 0;
            UNLOCK();
            *local_1c = (int)&PTR_SP::Audio::cListener::Update;
            local_1c[0xe] = 0;
          }
          if (local_1c != (int *)0x0) {
            (**(code **)(*local_1c + 4))();
          }
          local_1c[2] = (int)&DAT_00b1b104;
          local_1c[4] = iStack_14;
          puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
          local_1c[6] = iVar2;
          piVar7 = (int *)SP::cBuildingCityHall::UpdateMoney();
          (**(code **)(*piVar7 + 0x18))(0xf62ade,local_1c,0,0);
          uStack_4 = uStack_4 & 0xffffff00;
          if (local_1c != (int *)0x0) {
            (**(code **)(*local_1c + 8))();
          }
        }
        uStack_4 = 0xffffffff;
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))();
        }
        local_24 = local_24 + 0x10;
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
  }
  ExceptionList = local_c;
  return;
}


int * __thiscall FUN_007c8af0(void *this,int *param_1)

{
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f8b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cTribeInputStrategy::HandleMessage(this,param_1[1] - *param_1 >> 4);
  local_4 = 0;
  SP::cTribeInputStrategy::HandleMessage((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}


undefined4 * __cdecl FUN_007c8b70(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      SP::MainBehaviorWndProc(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}


undefined4 * __cdecl FUN_007c8bb0(byte *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 local_14 [5];
  
  local_14[0] = 0xffffffff;
  iVar2 = isdigit((uint)*param_1);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)strtoul((char *)param_1,(char **)0x0,0);
    return puVar3;
  }
  piVar4 = (int *)SP::cBuildingCityHall::Read();
  puVar3 = local_14;
  cVar1 = (**(code **)(*piVar4 + 0x18))(param_1);
  if (cVar1 == '\0') {
    SP::cGamePlantManager::Write((int *)&stack0xffffffe8,"no such property: %s");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffe8,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return puVar3;
}


void __thiscall FUN_007c8c30(void *this,void *param_1)

{
  void *this_00;
  byte bVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,2);
  this_00 = DAT_015fd918;
  bVar1 = (**(code **)(**(int **)((int)this + 4) + 0x94))(puVar2[1]);
  puVar2 = FUN_007c8bb0((byte *)*puVar2);
  FUN_006a17e0(this_00,(uint)puVar2,bVar1);
  return;
}


void __thiscall FUN_007c8c80(void *this,void *param_1)

{
  void *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  this_00 = DAT_015fd918;
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))(puVar1[1]);
  puVar1 = FUN_007c8bb0((byte *)*puVar1);
  eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValue(this_00,(uint)puVar1,uVar2);
  return;
}


void __thiscall FUN_007c8cd0(void *this,void *param_1)

{
  void *this_00;
  undefined4 *puVar1;
  float10 fVar2;
  float fVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  this_00 = DAT_015fd918;
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(puVar1[1]);
  fVar3 = (float)fVar2;
  puVar1 = FUN_007c8bb0((byte *)*puVar1);
  eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValue(this_00,(uint)puVar1,fVar3);
  return;
}


void FUN_007c8d20(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  ulong local_2c [3];
  undefined1 local_20 [8];
  byte bStack_18;
  void *pvStack_14;
  undefined2 local_10;
  undefined2 local_e;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_00838320(param_1,2);
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_EA::AutoRefCount_SP::cOrnament(local_2c,(byte *)puVar2[1],0,0);
  local_10 = 0;
  local_e = 0;
  FUN_00422f40(local_20,local_2c);
  iVar1 = *DAT_015fd918;
  puVar3 = local_20;
  local_4 = 0;
  puVar2 = FUN_007c8bb0((byte *)*puVar2);
  (**(code **)(iVar1 + 0x14))(puVar2,puVar3);
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    SP::cSPUISpace::HandleMessage(local_2c + 1,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}


void __thiscall FUN_007c8de0(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  puVar2 = FUN_007c8bb0((byte *)*puVar1);
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))(puVar1[1]);
  uVar4 = SP::cTribeInputStrategy::HandleMessage(*(void **)((int)this + 0xc),(int)puVar2,iVar3);
  if ((char)uVar4 == '\0') {
    SP::cGamePlantManager::Write((int *)&stack0xffffffec,"Unknown option: \'%x\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffec,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return;
}


int FUN_007c98b0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 4,&DAT_013ebc58,0);
  }
  eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_float(&param_1,param_2,param_3,iVar1);
  return iVar1;
}


void __thiscall FUN_007c99e0(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
    }
    local_4 = 0xffffffff;
    FUN_0042f5b0(param_1,*(int **)((int)this + 4) + -1,*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)piVar1 - *(int *)this >> 2;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_007c9aec;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (void *)SP::cMeshSimplifier::Simplify(local_14 * 4,&DAT_013ebc58,0);
LAB_007c9aec:
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_18,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)();
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 4);
  ExceptionList = pvStack_c;
  return;
}


void __thiscall FUN_007c9fa0(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  piVar4 = *(int **)this;
  uVar6 = (int)param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)piVar4 >> 2) < uVar6) {
    iVar3 = FUN_007c98b0(uVar6,param_1,param_2);
    FUN_00b007f0(*(int **)this,*(int **)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = iVar3 + uVar6 * 4;
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar5 = *(int *)((int)this + 4) - (int)piVar4 >> 2;
  if (uVar6 <= uVar5) {
    piVar4 = SP::cModifiers::Update(param_1,param_2,piVar4);
    FUN_00b007f0(piVar4,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar4;
    return;
  }
  SP::cModifiers::Update(param_1,param_1 + uVar5,piVar4);
  eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_float((int *)&param_2,param_1 + uVar5,piVar2,*(int *)((int)this + 4));
  *(int **)((int)this + 4) = param_2;
  return;
}


uint * __thiscall FUN_007ca060(void *this,uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  puVar3 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar6 >> 4;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 4) < uVar7) {
      iVar4 = SP::cTribeInputStrategy::HandleMessage(uVar7,puVar6,puVar2);
      SP::cTribeInputStrategy::HandleMessage(*(uint *)this,*(uint *)((int)this + 4));
      if (*(int *)this != 0) {
        SP::cMeshSimplifier::Simplify(*(int *)this);
      }
      *(uint *)((int)this + 4) = uVar7 * 0x10 + iVar4;
      *(uint *)((int)this + 8) = uVar7 * 0x10 + iVar4;
      *(int *)this = iVar4;
      return this;
    }
    uVar5 = *(int *)((int)this + 4) - (int)puVar1 >> 4;
    if (uVar5 < uVar7) {
      SP::cTribeInputStrategy::HandleMessage(puVar6,puVar6 + uVar5 * 4,puVar1);
      SP::cTribeInputStrategy::HandleMessage((int *)&param_1,
                   (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 4) * 0x10 + *puVar3),
                   (undefined4 *)puVar3[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
      return this;
    }
    puVar6 = SP::cTribeInputStrategy::HandleMessage(puVar6,puVar2,puVar1);
    SP::cTribeInputStrategy::HandleMessage((uint)puVar6,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
  }
  return this;
}


void * __cdecl FUN_007caac0(uint *param_1,uint *param_2,void *param_3)

{
  uint *puVar1;
  void *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -6;
    this = (void *)((int)param_3 + -0x18);
    FUN_007ca060(this,puVar1);
    *(char *)((int)param_3 + -4) = (char)param_2[-1];
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}


int * __thiscall FUN_007cabc0(void *this,int *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)SP::cTribeInputStrategy::HandleMessage(*(uint **)this,(int)puVar1,param_2);
  if (puVar2 != puVar1) {
    if ((puVar2[1] <= param_2[1]) && ((param_2[1] != puVar2[1] || (*puVar2 <= *param_2)))) {
      *param_1 = (int)puVar2;
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
  iVar3 = SP::WriteSTLMapT_eastl::hash_map_unsigned_int_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_unsigned_int(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}


undefined4 * __fastcall FUN_007cc310(undefined4 *param_1)

{
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::binbuf_text;
  param_1[1] = &PTR_LAB_01411a5c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x9a06678c;
  param_1[6] = 0x24a0e52;
  param_1[7] = 0;
  eastl::pair_eastl::rbtree_iterator_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_const_EA::AutoRefCount_SP::cSPCreatureCitizen_const_bool_::pair_eastl::rbtree_iterator_EA::AutoRefCount_SP::cSPCreatureCitizen_EA::AutoRefCount_SP::cSPCreatureCitizen_const_EA::AutoRefCount_SP::cSPCreatureCitizen_const_bool(param_1 + 8);
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((int)param_1 + 0xad) = 0;
  param_1[0x2a] = 0xffffffff;
  param_1[0x2c] = 0;
  return param_1;
}


void * __cdecl FUN_007cc6b0(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x2b;
    param_3 = (void *)((int)param_3 + -0xac);
    eastl::copy_backward_impl_1_std::random_access_iterator_tag_::do_copy_enum_EA::COM::InterfaceId(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}


undefined4 * __thiscall FUN_007cc6f0(void *this,undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012158bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  operator_cIObjectDatabaseIStream_tTribeGoalType((void *)((int)this + 0xc),param_1 + 3);
  local_4 = 0;
  eastl::generic_iterator_eastl::vector_cSPVector3_eastl::sp_vector_allocator_void_::operator((void *)((int)this + 0x34),param_1 + 0xd);
  ExceptionList = local_c;
  return this;
}


void __thiscall FUN_007ccb10(void *this,void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 *local_ac;
  undefined1 *local_a8;
  undefined1 **local_a4;
  undefined1 *local_9c;
  undefined1 local_94 [16];
  undefined1 *local_84;
  undefined1 *local_80;
  void **local_7c;
  undefined1 *local_74;
  undefined1 local_6c [92];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215906;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  iVar1 = *(int *)((int)this + 0x30);
  *(int *)(iVar1 + 0x58) = (*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44)) / 0xac;
  local_ac = local_94;
  local_a4 = &local_84;
  local_84 = local_6c;
  local_7c = &local_c;
  local_b4 = 0;
  local_b0 = 0;
  local_4 = 0;
  local_a8 = local_ac;
  local_9c = local_ac;
  local_80 = local_84;
  local_74 = local_84;
  SP::ValidateHerdLocationsForTribe((void *)(*(int *)((int)this + 0x30) + 0x44),&local_b8);
  local_4 = 1;
  eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::insert((int *)&local_84);
  local_4 = 0xffffffff;
  SP::cTribeInputStrategy::HandleMessage((int *)&local_ac);
  iVar1 = *(int *)(*(int *)((int)this + 0x30) + 0x48);
  puVar2 = FUN_007c8bb0((byte *)*puVar2);
  *(undefined4 **)(iVar1 + -0xac) = puVar2;
  *(undefined4 *)(*(int *)((int)this + 0x30) + 0x5c) = 0xffffffff;
  (**(code **)(**(int **)((int)this + 4) + 0x8c))(this);
  ExceptionList = pvStack_10;
  return;
}


void __fastcall FUN_007cd340(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar9;
  int *piStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int *piStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined *local_20;
  uint local_1c [3];
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012159e0;
  pvStack_c = ExceptionList;
  local_24 = 0;
  local_20 = &DAT_00b1b104;
  local_1c[0] = 0x40470000;
  ExceptionList = &pvStack_c;
  local_40 = param_1;
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x58))(&local_24);
  if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0xc))(), iVar4 != 0x34728492)) {
    piVar3 = (int *)SP::cBuildingCityHall::Read();
    piStack_64 = (int *)0x0;
    puStack_8 = (undefined1 *)0x0;
    piStack_50 = piVar3;
    cVar2 = (**(code **)(*piVar3 + 0x2c))(uStack_28,local_20,&piStack_64);
    if (((cVar2 != '\0') &&
        (((uVar5 = SP::cCity::RunCitizenSimulation(piStack_64,(int *)0x5daafff,(int)&iStack_58,&iStack_54,unaff_EBP),
          (char)uVar5 != '\0' &&
          (uVar5 = SP::cCity::RunCitizenSimulation(piStack_64,(int *)0x5dab000,(int)&iStack_58,&iStack_3c,unaff_EBP),
          (char)uVar5 != '\0')) &&
         (uVar5 = SP::cCity::RunCitizenSimulation(piStack_64,(int *)0x5dab001,(int)&iStack_58,&iStack_5c,unaff_EBP),
         (char)uVar5 != '\0')))) && (local_40 = 0, 0 < iStack_58)) {
      do {
        iVar9 = local_40;
        iVar4 = *(int *)(iStack_54 + local_40 * 4);
        if ((iVar4 != 0x46170a2) && (iVar4 != 0x46170a1)) {
          SP::ValidateHerdLocationsForTribe((void *)(param_1 + 100));
          *(undefined4 *)(*(int *)(param_1 + 0x68) + -0xac) = *(undefined4 *)(iStack_54 + iVar9 * 4)
          ;
          uStack_38 = *(undefined4 *)(iStack_54 + iVar9 * 4);
          uStack_34 = 0;
          puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
          eastl::hash_map_unsigned_int_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_::operator((void *)(*(int *)(param_1 + 0x68) + -0xa0),*(uint *)(iStack_5c + iVar9 * 4));
          eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_commit_enum_SP::tTribeGoalType((void *)(*(int *)(param_1 + 0x68) + -0x78),*(uint *)(iStack_5c + iVar9 * 4));
          uStack_60 = *(uint *)(iStack_3c + iVar9 * 4);
          if (uStack_60 < *(uint *)(iStack_5c + iVar9 * 4)) {
            iStack_48 = uStack_60 * 0x18;
            do {
              uVar8 = uStack_60 & 0xff;
              cVar2 = (**(code **)(*piVar3 + 0x2c))(uStack_38,uVar8 | 0x40470100,&stack0xffffff98);
              if (cVar2 != '\0') {
                SP::Audio::cPrimitivePlanetZoom::Update((void *)(*(int *)(*(int *)(iStack_44 + 0x68) + -0xa0) + uStack_60 * 4),
                             (int *)&stack0xffffff98);
              }
              uStack_4c = 1;
              while (cVar2 = (**(code **)(*piVar3 + 0x2c))
                                       (uStack_38,(uStack_4c & 0x1f) << 0x18 | 0x40470100 | uVar8,
                                        &stack0xffffff98), cVar2 != '\0') {
                local_1c[0] = 0;
                local_1c[1] = 0;
                local_1c[2] = 0;
                uVar6 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator((int *)0x0,0x5daaffe,local_1c,unaff_ESI,unaff_EBP);
                if ((char)uVar6 == '\0') {
LAB_007cd64b:
                  uStack_4c = uStack_4c + 1;
                }
                else {
                  uStack_30 = local_1c[0];
                  uStack_2c = local_1c[2];
                  puVar7 = SP::ReadSTLMapT_eastl::hash_map_unsigned_int_EA::AutoRefCount_SP::cSPTribeToTribeMission_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_unsigned_int((void *)(*(int *)(*(int *)(iStack_44 + 0x68) + -0x78) +
                                                iStack_48),&uStack_30);
                  piVar1 = (int *)*puVar7;
                  if (piVar1 != (int *)0x0) {
                    *puVar7 = 0;
                    piVar3 = piStack_50;
                    if (piVar1 == (int *)0x0) goto LAB_007cd64b;
                    (**(code **)(*piVar1 + 4))();
                  }
                  uStack_4c = uStack_4c + 1;
                  piVar3 = piStack_50;
                }
              }
              iStack_48 = iStack_48 + 0x18;
              uStack_60 = uStack_60 + 1;
              param_1 = iStack_44;
              iVar9 = local_40;
            } while (uStack_60 < *(uint *)(iStack_5c + local_40 * 4));
          }
          puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
        }
        local_40 = iVar9 + 1;
      } while (local_40 < iStack_58);
    }
    puStack_8 = (undefined1 *)0xffffffff;
    if (piStack_64 != (int *)0x0) {
      (**(code **)(*piStack_64 + 4))();
    }
  }
  ExceptionList = pvStack_10;
  return;
}


undefined4 * __cdecl FUN_007cd9d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      puVar1 = (undefined4 *)param_1[2];
      param_3[2] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
    ppvVar2 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}


void FUN_007cdd80(void)

{
  int *piVar1;
  
  FUN_00aa7fa0(3,0);
  FUN_00aa7fa0(4,0);
  piVar1 = DAT_01636e18;
  if (DAT_01636e18 != (int *)0x0) {
    DAT_01636e18 = (int *)0x0;
                    // WARNING: Could not recover jumptable at 0x007cddae. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))();
    return;
  }
  return;
}


void FUN_007cddc0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_01636e18;
  if (DAT_01636e18 != 0) {
    if (*(int *)(DAT_01636e18 + 0x30) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(*(int *)(DAT_01636e18 + 0x30));
    }
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x34) + iVar2);
    if (puVar3 != DAT_01636c20) {
      SP::cTribeModeStrategy::DoNextTribeTutorial(puVar3);
      return;
    }
  }
  return;
}


void __cdecl FUN_007ceec0(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  while (puVar4 = param_3, param_2 != param_1) {
    iVar5 = param_2 + -0x10;
    param_3 = puVar4 + -4;
    *param_3 = *(undefined4 *)(param_2 + -0x10);
    puVar4[-3] = *(undefined4 *)(param_2 + -0xc);
    iVar2 = *(int *)(param_2 + -8);
    iVar3 = puVar4[-2];
    param_2 = iVar5;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
      puVar4[-2] = iVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 8);
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
  }
  return;
}


void __fastcall FUN_007cef40(undefined4 *param_1)

{
  *param_1 = &PTR_EA::Audio::Eapd::binbuf_gettext;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


void __fastcall FUN_007cef60(uint *param_1)

{
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f8b8;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x10) {
    if (*(int **)(uVar3 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 8) + 4))();
    }
    ppvVar2 = ExceptionList;
  }
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  ExceptionList = pvStack_c;
  return;
}


void FUN_007cefd0(uint param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x10) {
    if (*(int *)(param_1 + 8) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 8) + 8);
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
  }
  return;
}


void __fastcall FUN_007cf020(uint *param_1)

{
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0120f8b8;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  uStack_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x10) {
    if (*(int **)(uVar3 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 8) + 4))();
    }
    ppvVar2 = ExceptionList;
  }
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  ExceptionList = pvStack_c;
  return;
}


void __thiscall FUN_007cf030(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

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
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 * 8,&DAT_013ebc58,0);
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


void __thiscall FUN_007cf6f0(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    SP::cTribeModeStrategy::cPosseInfo::_cPosseInfo(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  SP::cEmpire::PickRandomPersonality(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}


void __thiscall FUN_007cf760(void *this,undefined4 *param_1,undefined4 *param_2)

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
      param_2 = param_2 + 4;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-4];
      puVar1[1] = puVar1[-3];
      iVar2 = puVar1[-2];
      puVar1[2] = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
    }
    FUN_007ceec0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    SP::cCollidable::IsLowLOD(param_1 + 2,param_2[2]);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_007cf82a;
    }
  }
  local_8 = (undefined4 *)SP::cMeshSimplifier::Simplify(local_4 << 4,&DAT_013ebc58,0);
LAB_007cf82a:
  puVar1 = *(undefined4 **)this;
  puVar3 = (undefined4 *)SP::_anonymous_namespace_::cMessageGameEventCallback_68123730_::_scalar_deleting_destructor(puVar1,param_1,local_8);
  SP::cTribeModeStrategy::HandleMessage((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    iVar2 = param_2[2];
    puVar3[2] = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
      UNLOCK();
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar4 = SP::_anonymous_namespace_::cMessageGameEventCallback_68123730_::_scalar_deleting_destructor(param_1,puVar1,puVar3 + 4);
  SP::cTribeModeStrategy::HandleMessage((int)param_1,(int)puVar1,(int)(puVar3 + 4));
  if (*(int *)this != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)this);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 4;
  return;
}


void __fastcall FUN_007cf9b0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  local_c = ExceptionList;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8b8;
  ExceptionList = &local_c;
  iVar3 = param_1[8];
  iVar4 = param_1[7];
  *param_1 = 0;
  piStack_10 = param_1;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 0x10) {
    piVar1 = *(int **)(iVar4 + 8);
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x10))();
      if (cVar2 == '\0') {
        *param_1 = *param_1 + 1;
      }
      else {
        piStack_10 = (int *)0x0;
        uStack_4 = 0;
        (**(code **)(*piVar1 + 0x14))(&piStack_10);
        SP::cSPCommParser::IsResponseAvailable(param_1 + 0x19,(int *)&piStack_10);
        piVar1 = *(int **)(iVar4 + 8);
        if (piVar1 != (int *)0x0) {
          *(undefined4 *)(iVar4 + 8) = 0;
          (**(code **)(*piVar1 + 4))();
        }
        uStack_4 = 0xffffffff;
        if (piStack_10 != (int *)0x0) {
          (**(code **)(*piStack_10 + 4))();
        }
      }
    }
  }
  for (iVar3 = param_1[0xd]; iVar3 != param_1[0xe]; iVar3 = iVar3 + 0x10) {
    if ((*(int *)(iVar3 + 8) != 0) && ((*(byte *)(*(int *)(iVar3 + 8) + 4) & 1) == 0)) {
      *param_1 = *param_1 + 1;
    }
  }
  ExceptionList = local_c;
  return;
}


void __fastcall FUN_007cfbb0(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  pvVar1 = (void *)param_1[2];
  pvVar2 = (void *)param_1[1];
  memcpy(pvVar2,pvVar1,0);
  param_1[2] = param_1[2] + ((int)pvVar1 - (int)pvVar2 >> 3) * -8;
  puVar3 = (undefined4 *)param_1[0xd];
  puVar4 = (undefined4 *)param_1[0xe];
  uVar5 = SP::cTribeModeStrategy::HandleMessage(puVar4,puVar4,puVar3);
  FUN_007cefd0(uVar5,param_1[0xe]);
  param_1[0xe] = param_1[0xe] + ((int)puVar4 - (int)puVar3 >> 4) * -0x10;
  SP::nProcLevelGen::TestPosition(param_1 + 7,(undefined4 *)param_1[7],(undefined4 *)param_1[8]);
  pvVar1 = (void *)param_1[0x14];
  pvVar2 = (void *)param_1[0x13];
  memcpy(pvVar2,pvVar1,0);
  param_1[0x14] = param_1[0x14] + ((int)pvVar1 - (int)pvVar2 >> 3) * -8;
  eastl::rbtree_unsigned_int64_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::less_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_1_0_::DoInsertValueImpl(param_1 + 0x19,(int *)param_1[0x19],(int *)param_1[0x1a]);
  *param_1 = 0;
  return;
}


int * __cdecl FUN_007d0250(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = param_2;
  piVar2 = (int *)(param_2[1] - *param_2 >> 2);
  param_2 = piVar2;
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(uint *)&param_2,1,0);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    do {
      param_2 = *(int **)(*piVar1 + (int)piVar3 * 4);
      eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(uint *)&param_2,1,0);
      piVar3 = (int *)((int)piVar3 + 1);
    } while (piVar3 < piVar2);
  }
  return param_1;
}


void __cdecl FUN_007d03f0(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = param_2;
  param_2 = *(uint *)(param_2 + 0x14);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&param_2,1,0);
  for (piVar2 = *(int **)(uVar1 + 8); piVar2 != (int *)(uVar1 + 4); piVar2 = SP::cSPPlaceColonyToolStrategy::CanUseTool(piVar2)) {
    param_2 = piVar2[4];
    eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&param_2,1,0);
  }
  return;
}


SP::cTribeModeStrategy::OnKeyDown(void *this,undefined4 *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x14,&DAT_013ebc58,0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


void __fastcall FUN_007d06e0(int param_1)

{
  SP::CitizenTree::ReactToRubble_Deactivate(*(undefined4 **)(param_1 + 0x58));
  return;
}


void __cdecl FUN_007d06f0(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  param_2 = *(uint *)(param_2 + 0xc);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&param_2,1,0);
  param_2 = *(uint *)(uVar1 + 0x10);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&param_2,1,0);
  (**(code **)(*param_1 + 0x38))(uVar1 + 0x14,0xc);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(uint *)&stack0x00000000,1,0);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(uint *)&stack0x00000000,1,0);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(uint *)&stack0x00000000,1,0);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(uint *)&stack0x00000000,1,0);
  SP::cTribeModeStrategy::OnKeyDown(param_1,(int *)(uVar1 + 0x30));
  SP::cTribeModeStrategy::OnMouseMove(param_1,(int *)(uVar1 + 0x44));
  SP::cTribeModeStrategy::OnKeyDown(param_1,(int *)(uVar1 + 0x58));
  cSPBoundingBox::Scale(param_1,(int *)(uVar1 + 0x6c));
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(uint *)&stack0x00000000,1,0);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&stack0x00000000,1);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&stack0x00000000,1);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(uint *)&stack0x00000000,1,0);
  return;
}


void FUN_007d08e0(uint param_1,uint param_2)

{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x2c) {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}


undefined4 * __thiscall FUN_007d0a60(void *this,undefined4 *param_1,int *param_2)

{
  eastl::vector_enum_SP::tTribeGoalType_eastl::sp_vector_allocator_::reserve(this,param_1,param_2);
  return param_1;
}


