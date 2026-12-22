/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00be7bf0 @ 0x00be7bf0 (SporeApp(V2).c:1271451) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0167a60c
#undef DAT_0168bd70
#undef DAT_0168bd74
#undef DAT_0168bd78
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_0168bd70 (*(undefined4 * *)GIMG(0x168bd70))
#define DAT_0168bd74 (*(int *)GIMG(0x168bd74))
#define DAT_0168bd78 (*(int *)GIMG(0x168bd78))
void FUN_00be7bf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00be7cd0();
  extern uint LAB_00be8313();
  undefined4 stack0xffffff68;
  undefined4 stack0xffffff6c;
  undefined4 stack0xffffff70;
  undefined4 stack0xffffff78;
  undefined4 stack0xffffff7c;
  undefined4 uVar1;
  undefined1 uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  int *piVar14;
  float *pfVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  float fVar20;
  undefined4 unaff_retaddr;
  float fVar21;
  undefined4 **ppuVar22;
  undefined1 *puVar23;
  undefined4 uVar24;
  int *piVar25;
  undefined4 uVar26;
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define auStack_5c GHIDRA_FARR(undefined1, [4], 0x5c)
#define auStack_58 GHIDRA_FARR(undefined1, [8], 0x58)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar19 = (int *)0x0;
  FUN_00b18550(param_1,(int *)0x0);
  FUN_00b3d290();
  FUN_00ac1500();
  puVar5 = (undefined *)FUN_00b5b800();
  if ((puVar5 == &DAT_01654c05) || (*(char *)(param_1[0x164] + 0x8a) == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)((int)param_1 + 0x519) = uVar2;
  local_70 = (int *)0x0;
  cVar3 = '\0';
  local_6c = 0.0;
  do {
    uVar26 = 0x3d5c325;
    pvVar6 = (void *)FUN_00b3d300();
    piVar7 = FUN_00b20c60(pvVar6,uVar26);
    piVar18 = piVar19;
    if (piVar7 != piVar19) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      piVar18 = piVar7;
      local_70 = piVar7;
      if (piVar19 != (int *)0x0) {
        (**(code **)(*piVar19 + 4))((void *)(piVar19));
      }
    }
    piVar19 = piVar18;
    FUN_00bd8500(piVar19,cVar3,param_1);
    piVar18 = (int *)param_1[0x18c];
    if (piVar18 < (int *)param_1[0x18d]) {
      param_1[0x18c] = (int)(piVar18 + 1);
      if (piVar18 == (int *)0x0) goto LAB_00be7cc4;
      *piVar18 = (int)piVar19;
      if (piVar19 != (int *)0x0) {
        (**(code **)*piVar19)((void *)(piVar19));
        goto LAB_00be7cc4;
      }
LAB_00be7cd0: ;
      piVar18 = (int *)0x0;
    }
    else {
      FUN_00aea5d0(param_1 + 0x18b,piVar18,(int *)&local_70);
      piVar19 = local_70;
LAB_00be7cc4: ;
      if (piVar19 == (int *)0x0) goto LAB_00be7cd0;
      piVar18 = piVar19 + 0x40;
    }
    piVar7 = *(int **)(param_1[0x186] + 0x78 + (int)local_6c);
    puStack_68 = (undefined4 *)(param_1[0x186] + 0x78 + (int)local_6c);
    if (piVar18 != piVar7) {
      if (piVar18 != (int *)0x0) {
        (**(code **)(*piVar18 + 0xbc))((void *)(piVar18));
      }
      *puStack_68 = piVar18;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
      }
    }
    cVar3 = cVar3 + '\x01';
    local_6c = (float)((int)local_6c + 0x80);
  } while ((uint)local_6c < 0x200);
  if (piVar19 != (int *)0x0) {
    (**(code **)(*piVar19 + 4))((void *)(piVar19));
  }
  piVar19 = param_1 + 0x48;
  puVar23 = auStack_58;
  piVar18 = param_1 + 0xfb;
  puVar8 = (undefined4 *)(**(code **)(param_1[0x48] + 0x5c))((void *)(param_1 + 0x48));
  uVar26 = 0x42700000;
  puVar9 = (undefined4 *)(**(code **)(*piVar19 + 0x2c))((void *)(piVar19));
  FUN_00af9cf0(piVar18,puVar9,uVar26,puVar8,puVar23);
  iVar17 = 0;
  FUN_00afef10(piVar18,0,12.0);
  iStack_50 = 0;
  puStack_4c = (undefined4 *)0x0;
  puStack_48 = (undefined4 *)0x0;
  iVar10 = FUN_00bd8a00((int)param_1);
  if (0 < iVar10) {
    do {
      puVar8 = (undefined4 *)(**(code **)(*piVar19 + 0x2c))((void *)(piVar19));
      if (puStack_4c < puStack_48) {
        puVar9 = puStack_4c + 3;
        if (puStack_4c != (undefined4 *)0x0) {
          *puStack_4c = *puVar8;
          puStack_4c[1] = puVar8[1];
          puStack_4c[2] = puVar8[2];
        }
      }
      else {
        FUN_004b5ad0(&iStack_50,puStack_4c,puVar8);
        puVar9 = puStack_4c;
      }
      puStack_4c = puVar9;
      iVar17 = iVar17 + 1;
      iVar10 = FUN_00bd8a00((int)param_1);
    } while (iVar17 < iVar10);
  }
  FUN_00afec00(piVar18,&iStack_50,0x41400000);
  puVar23 = auStack_5c;
  uVar24 = 0;
  puVar8 = (undefined4 *)(**(code **)(*piVar19 + 0x5c))((void *)(piVar19));
  uVar26 = 0x42000000;
  puVar9 = (undefined4 *)(**(code **)(*piVar19 + 0x2c))((void *)(piVar19));
  FUN_00af9cf0(param_1 + 0x114,puVar9,uVar26,puVar8,puVar23);
  FUN_00afef10(param_1 + 0x114,0,4.0);
  puVar5 = &DAT_018c7c97;
  pvVar6 = (void *)FUN_00b3d300();
  piVar7 = FUN_00b20c60(pvVar6,puVar5);
  piVar18 = (int *)param_1[0xc9];
  if (piVar7 != piVar18) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    param_1[0xc9] = (int)piVar7;
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 4))((void *)(piVar18));
    }
  }
  *(undefined4 *)(param_1[0xc9] + 0x34c) = unaff_retaddr;
  piVar18 = param_1;
  uVar16 = uStack_4;
  (**(code **)(*(int *)param_1[0xc9] + 0x54))();
  pfVar15 = (float *)(param_1 + 0xcb);
  fVar21 = 70.0;
  pfVar13 = pfVar15;
  pfVar11 = (float *)(**(code **)(*piVar19 + 0x2c))((void *)(piVar19));
  pvVar6 = (void *)FUN_00b3d350();
  cVar3 = FUN_00b8bb70(pvVar6,pfVar11,fVar21,pfVar13);
  if (cVar3 == '\0') {
    *pfVar15 = ghidra_p2f((void *)(DAT_0168bd70));
    param_1[0xcc] = DAT_0168bd74;
    param_1[0xcd] = DAT_0168bd78;
    piVar19 = (int *)(uint)(*(char *)((int)param_1 + 0x519) == '\0');
    (**(code **)(*(int *)param_1[0xc9] + 0x68))();
  }
  else {
    FUN_00bec190((void *)param_1[0xc9],&puStack_68);
    fStack_64 = (float)param_1[0xcc] - fStack_64;
    fStack_60 = (float)param_1[0xcd] - fStack_60;
    fVar20 = *pfVar15 - ghidra_p2f((void *)(puStack_68));
    iVar10 = 0;
    fVar21 = 1.0 / SQRT(fVar20 * fVar20 + fStack_60 * fStack_60 + fStack_64 * fStack_64 + 1e-08);
    local_70 = (int *)ghidra_f2p((fStack_64 * fVar21 * 8.0));
    local_6c = fStack_60 * fVar21 * 8.0;
    do {
      uVar12 = FUN_00c9e8e0(1,pfVar15);
      if ((char)uVar12 != '\0') break;
      *pfVar15 = fVar21 * fVar20 * 8.0 + *pfVar15;
      param_1[0xcc] = (int)(ghidra_p2f((void *)(local_70)) + (float)param_1[0xcc]);
      iVar10 = iVar10 + 1;
      param_1[0xcd] = (int)(local_6c + (float)param_1[0xcd]);
    } while (iVar10 < 10);
    ppuVar22 = &puStack_68;
    pfVar13 = pfVar15;
    pvVar6 = (void *)FUN_00b3d350();
    pfVar13 = (float *)FUN_00b81630(pvVar6,(float *)ppuVar22,pfVar13);
    *pfVar15 = *pfVar13;
    param_1[0xcc] = (int)pfVar13[1];
    param_1[0xcd] = (int)pfVar13[2];
    piVar19 = (int *)((*(char *)((int)param_1 + 0x519) == '\0') + 2);
    (**(code **)(*(int *)param_1[0xc9] + 0x68))();
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if (puVar5 == &DAT_01654c05) {
    if ((char)uStack_4 != '\0') goto LAB_00be8313;
  }
  else if ((char)uStack_4 != '\0') {
    iVar10 = *(int *)(param_1[0xc9] + 0x254);
    iVar17 = *(int *)(param_1[0xc9] + 0x110);
    uVar26 = *(undefined4 *)(iVar17 + iVar10 * 0xc);
    uVar1 = *(undefined4 *)(iVar17 + 8 + iVar10 * 0xc);
    puStack_68 = *(undefined4 **)(iVar17 + iVar10 * 0xc + 4);
    piVar7 = (int *)PropertyManager();
    cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), uVar26,uVar1,&stack0xffffff7c);
    if (cVar3 != '\0') {
      puStack_48 = DAT_0168bd70;
      iStack_44 = DAT_0168bd74;
      iStack_40 = DAT_0168bd78;
      uStack_3c = 0x3f800000;
      puStack_4c = (undefined4 *)0x0;
      uStack_38 = DAT_0168c360;
      uStack_30 = DAT_0168c368;
      uStack_34 = DAT_0168c364;
      uStack_24 = DAT_0168c374;
      uStack_2c = DAT_0168c36c;
      local_70 = DAT_0168c380;
      piStack_18 = DAT_0168c380;
      uStack_20 = DAT_0168c378;
      uStack_28 = DAT_0168c370;
      uStack_1c = DAT_0168c37c;
      FUN_00c897e0((void *)(param_1[0xc9] + 0x34),(ushort *)&puStack_4c);
      piVar7 = (int *)param_1[0xc9];
      piVar14 = (int *)PropertyManager();
      iVar10 = *piVar14;
      uVar26 = (**(code **)(*piVar7 + 0x6c))((void *)(piVar7), uVar1,&stack0xffffff78);
      uVar26 = FUN_00bebd00(uVar26);
      cVar3 = (**(code **)(iVar10 + 0x2c))(uVar26);
      if (cVar3 != '\0') {
        iVar10 = FUN_00b3d350();
        iVar10 = (**(code **)(**(int **)(iVar10 + 0x24) + 0x54))((void *)(*(int *)(iVar10 + 0x24)), auStack_58,uVar16);
        param_1[0xba] = iVar10;
      }
      iVar10 = FUN_00b3d350();
      iVar17 = (**(code **)(**(int **)(iVar10 + 0x24) + 0x54))((void *)(*(int *)(iVar10 + 0x24)), auStack_58,uVar24);
      iVar10 = param_1[0xbc];
      param_1[0xbb] = iVar17;
      if (iVar10 != 0) {
        *(int *)(iVar10 + 0xbc) = param_1[0xba];
        *(int *)(iVar10 + 0xc0) = iVar17;
      }
    }
    if (DAT_0167a60c == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar8 == (undefined4 *)0x0) {
        DAT_0167a60c = (undefined4 *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar8);
      }
    }
    *(undefined1 *)(DAT_0167a60c + 4) = 1;
  }
  *(undefined1 *)(param_1[0xc9] + 0x350) = 1;
LAB_00be8313: ;
  uVar26 = 0x244fb08;
  pvVar6 = (void *)FUN_00b3d300();
  piVar14 = FUN_00b20c60(pvVar6,uVar26);
  piVar7 = (int *)param_1[0xca];
  if (piVar14 != piVar7) {
    if (piVar14 != (int *)0x0) {
      (**(code **)*piVar14)((void *)(piVar14));
    }
    param_1[0xca] = (int)piVar14;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  (**(code **)(*(int *)param_1[0xca] + 0x54))(param_1 + 0x48);
  uVar26 = 0x18ea1eb;
  pvVar6 = (void *)FUN_00b3d300();
  piVar14 = FUN_00b20c60(pvVar6,uVar26);
  piVar7 = (int *)param_1[200];
  if (piVar14 != piVar7) {
    if (piVar14 != (int *)0x0) {
      (**(code **)*piVar14)((void *)(piVar14));
    }
    param_1[200] = (int)piVar14;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  FUN_00be1ef0(param_1,(int *)param_1[200],1);
  FUN_00be5180(param_1);
  (**(code **)(*param_1 + 0x84))((void *)(param_1));
  FUN_00c00490(param_1);
  puVar8 = (undefined4 *)param_1[0x14b];
  piVar7 = param_1 + 0x14a;
  uVar12 = ((int)puVar8 - param_1[0x14a]) / 0xc;
  if (uVar12 < 3) {
    local_70 = (int *)0x0;
    local_6c = 0.0;
    puStack_68 = (undefined4 *)0x0;
    FUN_00541030(piVar7,puVar8,3 - uVar12,&local_70);
  }
  else {
    iVar10 = (int)((ulonglong)((longlong)((int)puVar8 - (param_1[0x14a] + 0x24)) * -0x2aaaaaab) >>
                  0x20);
    param_1[0x14b] = param_1[0x14b] + ((iVar10 >> 1) - (iVar10 >> 0x1f)) * 0xc;
  }
  puVar8 = (undefined4 *)*piVar7;
  *puVar8 = 0x4b44c8c9;
  puVar8[1] = 0;
  puVar8[2] = 0;
  iVar10 = *piVar7;
  *(undefined4 *)(iVar10 + 0xc) = 0x14b55883;
  *(undefined4 *)(iVar10 + 0x10) = 0;
  *(undefined4 *)(iVar10 + 0x14) = 0;
  iVar10 = *piVar7;
  *(undefined4 *)(iVar10 + 0x18) = 0x7c6c1c1b;
  *(undefined4 *)(iVar10 + 0x1c) = 0;
  *(undefined4 *)(iVar10 + 0x20) = 0;
  piVar25 = (int *)0x0;
  piVar14 = (int *)PropertyManager();
  if (piVar25 != (int *)0x0) {
    (**(code **)(*piVar25 + 4))((void *)(piVar25));
  }
  uVar26 = 0x44a98658;
  cVar3 = (**(code **)(*piVar14 + 0x2c))((void *)(piVar14), 0x44a98658,0,&stack0xffffff70);
  if (cVar3 != '\0') {
    uVar24 = FUN_006a0ae0(piVar19,(int *)0x4471acd,(int)&stack0xffffff6c,&stack0xffffff68,uVar26);
    if (((char)uVar24 != '\0') && (0 < (int)uVar16)) {
      iVar10 = FUN_00a68fb0(&DAT_01601760,uVar16);
      piVar14 = (int *)*piVar7;
      *piVar14 = piVar18[iVar10 * 3];
      piVar14[1] = piVar18[iVar10 * 3 + 1];
      piVar14[2] = piVar18[iVar10 * 3 + 2];
    }
    uVar24 = FUN_006a0ae0(piVar19,(int *)0x4471ace,(int)&stack0xffffff6c,&stack0xffffff68,uVar26);
    if (((char)uVar24 != '\0') && (0 < (int)uVar16)) {
      iVar17 = FUN_00a68fb0(&DAT_01601760,uVar16);
      iVar10 = *piVar7;
      piVar14 = piVar18 + iVar17 * 3;
      *(int *)(iVar10 + 0xc) = *piVar14;
      *(int *)(iVar10 + 0x10) = piVar14[1];
      *(int *)(iVar10 + 0x14) = piVar14[2];
    }
    uVar26 = FUN_006a0ae0(piVar19,(int *)0x4471acf,(int)&stack0xffffff6c,&stack0xffffff68,uVar26);
    if (((char)uVar26 != '\0') && (0 < (int)uVar16)) {
      iVar17 = FUN_00a68fb0(&DAT_01601760,uVar16);
      iVar10 = *piVar7;
      *(int *)(iVar10 + 0x18) = piVar18[iVar17 * 3];
      *(int *)(iVar10 + 0x1c) = piVar18[iVar17 * 3 + 1];
      *(int *)(iVar10 + 0x20) = piVar18[iVar17 * 3 + 2];
    }
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if (((puVar5 == &DAT_01654c05) && (cVar3 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48)), cVar3 == '\0'))
     && ((iVar10 = FUN_01021260(), iVar10 == 0 ||
         ((iVar10 = FUN_00c71e30(iVar10), iVar10 == 0 || (bVar4 = FUN_00c308b0(iVar10), !bVar4))))))
  {
    FUN_00be6900(param_1,'\0');
  }
  piVar18 = param_1;
  iVar10 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pfVar15 = (float *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
  pvVar6 = (void *)FUN_00b3d350();
  uVar16 = FUN_00b7ea80(pvVar6,pfVar15);
  pvVar6 = (void *)FUN_00b3d350();
  FUN_00b841a0(pvVar6,uVar16,iVar10,piVar18);
  FUN_00bd8000((int)param_1);
  if (piVar19 != (int *)0x0) {
    (**(code **)(*piVar19 + 4))((void *)(piVar19));
  }
  if ((local_70 != (int *)0x0) && (local_70[-1] != 0)) {
    FUN_00f47380((int)local_70);
  }
  return;
}
#undef local_70
#undef local_6c
#undef puStack_68
#undef fStack_64
#undef fStack_60
#undef auStack_5c
#undef auStack_58
#undef iStack_50
#undef puStack_4c
#undef puStack_48
#undef iStack_44
#undef iStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef piStack_18
#undef uStack_4
#undef DAT_0167a60c
#undef DAT_0168bd70
#undef DAT_0168bd74
#undef DAT_0168bd78
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_0168bd70 (*(undefined4 *)GIMG(0x168bd70))
#define DAT_0168bd74 (*(undefined4 *)GIMG(0x168bd74))
#define DAT_0168bd78 (*(undefined4 *)GIMG(0x168bd78))

// FUN_00e09bf0 @ 0x00e09bf0 (SporeApp(V2).c:1592392) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00e09bf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_35 GHIDRA_FVAR(undefined1, 0x35)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
  
  puVar1 = FUN_00e09b10(param_1);
  piVar2 = (int *)FUN_00e09910(param_1);
  if ((puVar1 != (undefined1 *)0x0) && (*piVar2 != 0)) {
    FUN_00644b10(&local_48);
    piVar3 = (int *)FUN_0067dd10();
    uStack_44 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    iStack_30 = *piVar2;
    iStack_2c = piVar2[1];
    iStack_28 = piVar2[2];
    local_48 = 0x578c04fa;
    uStack_24 = 1;
    uStack_35 = 0;
    FUN_0064a990(&local_48);
    FUN_00644b60((int)&local_48);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef uStack_44
#undef uStack_35
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef uStack_24

// FUN_00ff45e0 @ 0x00ff45e0 (SporeApp(V2).c:1901797) [ci_lift]
void FUN_00ff45e0_ghidra(void *this, undefined4 *param_1)
{
  FUN_00b3d390();
  FUN_0104e340(param_1);
  return;
}

// FUN_00ffb030 @ 0x00ffb030 (SporeApp(V2).c:1906766) [code_label, vcall_this]
void FUN_00ffb030(void *param_1)
{
  extern uint LAB_00ae7060();
  extern uint LAB_00ae7080();
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  int *piVar1;
  int *piVar2;
  char cVar3;
  float *pfVar4;
  void *pvVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  
  *(undefined1 *)((int)param_1 + 0x1e0) = 1;
  pfVar4 = (float *)FUN_01021090();
  FUN_00ffaa90(param_1,pfVar4);
  piVar1 = (int *)((int)param_1 + 0x1dc);
  if (*(int **)((int)param_1 + 0x1dc) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x1dc) + 0xc))((void *)(*(int *)((int)param_1 + 0x1dc)), 0);
    piVar9 = (int *)*piVar1;
    if (piVar9 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  pvVar5 = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00ae7060,&LAB_00ae7080,&LAB_00b1e520,0x142db2a);
  piVar10 = *(int **)(pcVar6 + 8);
  for (piVar9 = *(int **)(pcVar6 + 4); piVar9 != piVar10; piVar9 = piVar9 + 1) {
    piVar2 = (int *)*piVar9;
    if ((((piVar2 != (int *)0x0) && (iVar7 = (**(code **)(*piVar2 + 4))((void *)(piVar2), 0x24270c4), iVar7 != 0)) &&
        (*(int **)(iVar7 + 0x518) != (int *)0x0)) &&
       (((piVar8 = (int *)(**(code **)(**(int **)(iVar7 + 0x518) + 0x18))((void *)(*(int *)(iVar7 + 0x518))), *piVar8 == DAT_016db5c4
         && (piVar8[1] == DAT_016db5c8)) && (piVar8[2] == DAT_016db5cc)))) {
      *(undefined1 *)(piVar2 + 4) = 1;
    }
  }
  pvVar5 = (void *)FUN_00b3d300();
  FUN_00b25fe0(pvVar5);
  pvVar5 = (void *)FUN_00b3d350();
  FUN_00b87bb0(pvVar5);
  piVar9 = (int *)FUN_00f48aa0();
  (**(code **)(*piVar9 + 0xac))((void *)(piVar9));
  piVar10 = (int *)FUN_0067ddd0();
  piVar9 = (int *)*piVar1;
  if (piVar9 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  cVar3 = (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), 0x556ed9bc,0,piVar1);
  if (cVar3 != '\0') {
    (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
  }
  return;
}

// FUN_0100a160 @ 0x0100a160 (SporeApp(V2).c:1917567) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016dc0fc
#undef DAT_016e0d08
#define DAT_016dc0fc (*(undefined4 * *)GIMG(0x16dc0fc))
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0100a160_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0100a3fb();
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  int *this_00;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  void *pvVar9;
  int *piVar10;
  uint *puVar11;
  float *pfVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float *pfVar17;
  char cVar18;
  float fVar19;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar7 = *(int *)((int)this + 0xdc);
  local_c = iVar7;
  local_8 = this;
  if (iVar7 != *(int *)((int)this + 0xe0)) {
    do {
      pvVar9 = local_8;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) - param_1;
      piVar10 = (int *)(iVar7 + 0x10);
      if (*(int *)(iVar7 + 0x10) < 1) {
        uVar14 = *(uint *)(iVar7 + 0xc);
        pvVar3 = (void *)FUN_00b3d2a0();
        this_00 = (int *)FUN_00ba6dc0(pvVar3,uVar14);
        if (this_00 == (int *)0x0) {
          uVar1 = *(uint *)((int)pvVar9 + 0xe0);
          uVar14 = iVar7 + 0x14;
          if (uVar14 < uVar1) {
            puVar4 = (undefined4 *)(iVar7 + 0x10);
            do {
              puVar4[-1] = puVar4[4];
              *puVar4 = puVar4[5];
              uVar14 = uVar14 + 0x14;
              puVar4 = puVar4 + 5;
            } while (uVar14 != uVar1);
          }
          *(int *)((int)pvVar9 + 0xe0) = *(int *)((int)pvVar9 + 0xe0) + -0x14;
          (**(code **)(**(int **)((int)pvVar9 + 0xe0) + 8))((void *)(*(int *)((int)pvVar9 + 0xe0)), 0);
        }
        else {
          iVar5 = FUN_00b8de30((int)this_00);
          iVar5 = FUN_00bb9ae0(iVar5);
          iVar6 = FUN_00b8dab0((int)this_00);
          pvVar9 = local_8;
          if (iVar5 == iVar6) {
            uVar14 = FUN_00b8d970((int)this_00);
            pvVar9 = local_8;
            if ((char)uVar14 == '\0') {
              if (this_00[0x34] == this_00[0x35]) {
                iVar7 = FUN_01009ab0((void *)((int)local_8 + 0xdc),iVar7);
                local_c = iVar7;
              }
              else {
                local_10 = (int *)0x0;
                piVar8 = (int *)PropertyManager();
                piVar2 = local_10;
                if (local_10 != (int *)0x0) {
                  local_10 = (int *)0x0;
                  (**(code **)(*piVar2 + 4))((void *)(piVar2));
                }
                (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), 0x249e8357,0x2ae0c7e,&local_10);
                iVar5 = FUN_00b8dab0((int)this_00);
                if (iVar5 == 1) {
                  SP_cPlanet_GetClassId((int)this_00);
                  FUN_00c6fea0((int)this_00);
                  FUN_00c706d0(this_00,2);
                  FUN_00b8d920(this_00,'\x01');
                  FUN_00b96f40(this_00,2);
                  FUN_00410370(local_10,0x897907de,piVar10);
                  *piVar10 = *piVar10 * 1000;
                  *(int **)(DAT_016e0d08 + 0xc) = this_00;
                  uVar13 = FUN_00b8de30((int)this_00);
                  uVar16 = 0x131a9f54;
                  uVar15 = 0xfe7023e5;
                  *(undefined4 *)(DAT_016e0d08 + 0x10) = uVar13;
                  pvVar9 = (void *)FUN_00b3d3e0();
                  FUN_00dd8640(pvVar9,uVar15,uVar16);
                  FUN_00fe5430(*(void **)(DAT_016dc0fc + 0x70),0x14,1);
                }
                else if (iVar5 == 2) {
                  SP_cPlanet_GetClassId((int)this_00);
                  FUN_00c6fea0((int)this_00);
                  FUN_00c706d0(this_00,4);
                  FUN_00b8d920(this_00,'\x01');
                  FUN_00b96f40(this_00,4);
                  FUN_00410370(local_10,0xcf99dc04,piVar10);
                  *piVar10 = *piVar10 * 1000;
                  *(int **)(DAT_016e0d08 + 0xc) = this_00;
                  uVar13 = FUN_00b8de30((int)this_00);
                  uVar16 = 0x131a9f54;
                  uVar15 = 0x381a2313;
                  *(undefined4 *)(DAT_016e0d08 + 0x10) = uVar13;
                  pvVar9 = (void *)FUN_00b3d3e0();
                  FUN_00dd8640(pvVar9,uVar15,uVar16);
                }
                else if (iVar5 == 4) {
                  cVar18 = '\x01';
                  pvVar9 = (void *)FUN_00b3d2a0();
                  uVar14 = PlanetObj_AllocID(pvVar9,cVar18);
                  FUN_00c737a0(this_00,uVar14);
                  FUN_00c706d0(this_00,5);
                  pvVar9 = (void *)FUN_00b8de30((int)this_00);
                  FUN_00c8b5e0(pvVar9);
                  piVar10 = (int *)FUN_00b8de30((int)this_00);
                  pvVar9 = (void *)FUN_00b3d2a0();
                  piVar10 = FUN_00bb1340(pvVar9,piVar10);
                  if (piVar10 != (int *)0x0) {
                    FUN_00c309b0(piVar10,'\x01');
                    puVar11 = (uint *)FUN_00b8e090((int)this_00);
                    pvVar9 = (void *)FUN_00401090();
                    pvVar9 = FUN_004df550(pvVar9,puVar11);
                    FUN_00c33690(piVar10,pvVar9);
                    FUN_00c34e70(piVar10,this_00);
                    FUN_00c316c0(piVar10,(int)this_00);
                    pfVar17 = (float *)piVar10[0x21];
                    fVar19 = 1.0;
                    uVar14 = 0x55165f5;
                    pfVar12 = (float *)FUN_01021090();
                    pvVar9 = (void *)FUN_00b3d2c0();
                    FUN_00d06240(pvVar9,pfVar17,pfVar12,uVar14,fVar19);
                    pvVar9 = (void *)0x0;
                    iVar5 = this_00[0x58] - this_00[0x57] >> 2;
                    iVar7 = 0;
                    if (0 < iVar5) {
                      do {
                        if (pvVar9 != (void *)0x0) goto LAB_0100a3fb;
                        pvVar3 = (void *)FUN_00b8dec0(this_00,iVar7);
                        if ((*(int *)((int)pvVar3 + 0x40) - *(int *)((int)pvVar3 + 0x3c) &
                            0xfffffffcU) != 0) {
                          pvVar9 = pvVar3;
                        }
                        iVar7 = iVar7 + 1;
                      } while (iVar7 < iVar5);
                      if (pvVar9 != (void *)0x0) {
LAB_0100a3fb: ;
                        iStack_4 = 0;
                        iVar7 = this_00[0x58] - this_00[0x57] >> 2;
                        if (0 < iVar7) {
                          do {
                            pvVar3 = (void *)FUN_00b8dec0(this_00,iStack_4);
                            if (pvVar3 != pvVar9) {
                              uVar14 = *(int *)((int)pvVar3 + 0x40) - *(int *)((int)pvVar3 + 0x3c);
                              while ((uVar14 & 0xfffffffc) != 0) {
                                FUN_00ff2d50(pvVar3,0,pvVar9);
                                uVar14 = *(int *)((int)pvVar3 + 0x40) - *(int *)((int)pvVar3 + 0x3c)
                                ;
                              }
                            }
                            iStack_4 = iStack_4 + 1;
                          } while (iStack_4 < iVar7);
                        }
                        FUN_00b8e760((int)this_00);
                      }
                    }
                    *(int **)(DAT_016e0d08 + 0xc) = this_00;
                    uVar13 = FUN_00b8de30((int)this_00);
                    uVar16 = 0x131a9f54;
                    uVar15 = 0x3e2c6d13;
                    *(undefined4 *)(DAT_016e0d08 + 0x10) = uVar13;
                    pvVar9 = (void *)FUN_00b3d3e0();
                    FUN_00dd8640(pvVar9,uVar15,uVar16);
                    iVar7 = local_c;
                  }
                }
                iVar5 = FUN_00b8dab0((int)this_00);
                if (iVar5 == 5) {
                  cVar18 = '\0';
                  uVar14 = 8;
                  pvVar9 = (void *)FUN_00b8de30((int)this_00);
                  FUN_00bb9b00(pvVar9,uVar14,cVar18);
                  pvVar9 = local_8;
                  if (iVar7 + 0x14U < *(uint *)((int)local_8 + 0xe0)) {
                    FUN_01008820(iVar7 + 0x14U,*(uint *)((int)local_8 + 0xe0),iVar7);
                  }
                  piVar10 = (int *)((int)pvVar9 + 0xe0);
                  *piVar10 = *piVar10 + -0x14;
                  (**(code **)(**(int **)((int)pvVar9 + 0xe0) + 8))((void *)(*(int *)((int)pvVar9 + 0xe0)), 0);
                }
                else {
                  iVar7 = iVar7 + 0x14;
                  local_c = iVar7;
                }
                if (local_10 != (int *)0x0) {
                  (**(code **)(*local_10 + 4))((void *)(local_10));
                }
              }
            }
            else {
              if (iVar7 + 0x14U < *(uint *)((int)local_8 + 0xe0)) {
                FUN_01008820(iVar7 + 0x14U,*(uint *)((int)local_8 + 0xe0),iVar7);
              }
              piVar10 = (int *)((int)pvVar9 + 0xe0);
              *piVar10 = *piVar10 + -0x14;
              (**(code **)(**(int **)((int)pvVar9 + 0xe0) + 8))((void *)(*(int *)((int)pvVar9 + 0xe0)), 0);
            }
          }
          else {
            if (iVar7 + 0x14U < *(uint *)((int)local_8 + 0xe0)) {
              FUN_01008820(iVar7 + 0x14U,*(uint *)((int)local_8 + 0xe0),iVar7);
            }
            piVar10 = (int *)((int)pvVar9 + 0xe0);
            *piVar10 = *piVar10 + -0x14;
            (**(code **)(**(int **)((int)pvVar9 + 0xe0) + 8))((void *)(*(int *)((int)pvVar9 + 0xe0)), 0);
          }
        }
      }
      else {
        iVar7 = iVar7 + 0x14;
        local_c = iVar7;
      }
    } while (iVar7 != *(int *)((int)local_8 + 0xe0));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef iStack_4
#undef DAT_016dc0fc
#undef DAT_016e0d08
#define DAT_016dc0fc (*(undefined4 *)GIMG(0x16dc0fc))
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01052f00 @ 0x01052f00 (SporeApp(V2).c:1962059) [ci_lift, frame, vcall_this]
void FUN_01052f00_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 0x508;
  }
  piVar2 = (int *)FUN_00b3d240();
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x40))((void *)(piVar2), local_c,0,iVar1);
  *puStack_8 = *puVar3;
  puStack_8[1] = puVar3[1];
  puStack_8[2] = puVar3[2];
  return;
}
#undef local_c
#undef puStack_8

// FUN_01052fd0 @ 0x01052fd0 (SporeApp(V2).c:1962104) [frame]
undefined4 FUN_01052fd0(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
#define local_48 GHIDRA_FARR(int, [6], 0x48)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  uVar1 = DAT_015b8d60;
  FUN_00644b10(local_48);
  local_48[0] = -0x14673cb;
  local_30 = param_2;
  local_2c = 0x2b978c46;
  local_28 = uVar1;
  FUN_0064a990(local_48);
  uVar1 = FUN_00644b60((int)local_48);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_48
#undef local_30
#undef local_2c
#undef local_28

// FUN_01053030 @ 0x01053030 (SporeApp(V2).c:1962126) [frame]
undefined4 FUN_01053030(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
#define local_48 GHIDRA_FARR(int, [6], 0x48)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  uVar1 = DAT_015b8d64;
  FUN_00644b10(local_48);
  local_48[0] = -0x14673cb;
  local_30 = param_2;
  local_2c = 0x2399be55;
  local_28 = uVar1;
  FUN_0064a990(local_48);
  uVar1 = FUN_00644b60((int)local_48);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_48
#undef local_30
#undef local_2c
#undef local_28

// FUN_01053090 @ 0x01053090 (SporeApp(V2).c:1962148) [frame]
undefined4 FUN_01053090(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
#define local_48 GHIDRA_FARR(int, [6], 0x48)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  uVar1 = DAT_015b8d68;
  FUN_00644b10(local_48);
  local_48[0] = -0x14673cb;
  local_30 = param_2;
  local_2c = 0x24682294;
  local_28 = uVar1;
  FUN_0064a990(local_48);
  uVar1 = FUN_00644b60((int)local_48);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_48
#undef local_30
#undef local_2c
#undef local_28

// FUN_010530f0 @ 0x010530f0 (SporeApp(V2).c:1962170) [frame]
undefined4 FUN_010530f0(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
#define local_48 GHIDRA_FARR(int, [6], 0x48)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  uVar1 = DAT_015b8d6c;
  FUN_00644b10(local_48);
  local_48[0] = -0x14673cb;
  local_30 = param_2;
  local_2c = 0x476a98c7;
  local_28 = uVar1;
  FUN_0064a990(local_48);
  uVar1 = FUN_00644b60((int)local_48);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_48
#undef local_30
#undef local_2c
#undef local_28

// FUN_01053150 @ 0x01053150 (SporeApp(V2).c:1962192) [frame]
undefined4 FUN_01053150(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
#define local_48 GHIDRA_FARR(int, [6], 0x48)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  uVar1 = DAT_015b8d70;
  FUN_00644b10(local_48);
  local_48[0] = -0x14673cb;
  local_30 = param_2;
  local_2c = 0x438f6347;
  local_28 = uVar1;
  FUN_0064a990(local_48);
  uVar1 = FUN_00644b60((int)local_48);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_48
#undef local_30
#undef local_2c
#undef local_28

// FUN_010531b0 @ 0x010531b0 (SporeApp(V2).c:1962214) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_010531b0_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4, short *param_5)
{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 != 0) {
    iVar6 = 0x6e000a7a;
    iVar7 = param_1;
    pvVar1 = (void *)FUN_00b3d3e0();
    uVar2 = FUN_00dd5d80(pvVar1,iVar6,iVar7);
    if (uVar2 != 0) {
      pvVar1 = (void *)FUN_00b3d3e0();
      return (undefined4)FUN_00dd6a70(pvVar1,uVar2);
    }
    uVar5 = 0x131a9f54;
    uVar4 = 0x6e000a7a;
    pvVar1 = (void *)FUN_00b3d3e0();
    uVar3 = FUN_00dd8640(pvVar1,uVar4,uVar5);
    uVar2 = uVar3;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6df0(pvVar1,uVar2,param_5);
    uVar2 = uVar3;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6930(pvVar1,uVar2,param_1);
    if (param_4 != 0) {
      pvVar1 = (void *)FUN_00b3d3e0();
      FUN_00dd6b70(pvVar1,uVar3,param_4);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01053240 @ 0x01053240 (SporeApp(V2).c:1962256) [frame, reloc_const_func, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_01053240(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  void *this;
  uint *puVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  uint uVar6;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  this = (void *)FUN_01021260();
  *(int *)(DAT_016e0d08 + 0x28) = param_1;
  puVar2 = (uint *)(**(code **)(*(int *)(param_1 + 0x34) + 0x98))((void *)(param_1 + 0x34));
  cVar1 = FUN_00c73f10(this,puVar2);
  if (cVar1 == '\0') {
    FUN_00c73f80(this,puVar2);
    iVar3 = FUN_010666a0();
    FUN_006b56f0(aiStack_14,(int *)(iVar3 + 0x6c));
    SP_cString_c_str((int)aiStack_14);
    iVar3 = FUN_010666a0();
    psVar4 = (short *)SP_cString_c_str(iVar3 + 0x6c);
    FUN_010531b0(*puVar2,puVar2[1],puVar2[2],((int)FUN_01053030),psVar4);
    uVar5 = SP_cString_cString(aiStack_14);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  iVar3 = FUN_010666a0();
  psVar4 = (short *)SP_cString_c_str(iVar3 + 0x80);
  uVar6 = FUN_010531b0(*puVar2,puVar2[1],puVar2[2],((int)FUN_01053030),psVar4);
  return uVar6 & 0xffffff00;
}
#undef aiStack_14
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01053320 @ 0x01053320 (SporeApp(V2).c:1962291) [reloc_const_func, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_01053320(int param_1)
{
  char cVar1;
  void *this;
  uint *puVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  uint uVar6;
  
  this = (void *)FUN_01021260();
  *(int *)(DAT_016e0d08 + 0x2c) = param_1;
  puVar2 = (uint *)(**(code **)(*(int *)(param_1 + 0x34) + 0x98))((void *)(param_1 + 0x34));
  cVar1 = FUN_00c741a0(this,puVar2);
  if (cVar1 == '\0') {
    FUN_00c74210(this,puVar2);
    iVar3 = FUN_010666a0();
    psVar4 = (short *)SP_cString_c_str(iVar3 + 0x94);
    uVar5 = FUN_010531b0(*puVar2,puVar2[1],puVar2[2],((int)FUN_01053090),psVar4);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  iVar3 = FUN_010666a0();
  psVar4 = (short *)SP_cString_c_str(iVar3 + 0xa8);
  uVar6 = FUN_010531b0(*puVar2,puVar2[1],puVar2[2],((int)FUN_01053090),psVar4);
  return uVar6 & 0xffffff00;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_010533d0 @ 0x010533d0 (SporeApp(V2).c:1962321) [frame, regvars, reloc_const_func]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_010533d0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  char cVar1;
  uint in_EAX;
  void *this_00;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_1;
  if (*(int *)((int)param_1 + 0x714) != 1) {
    this_00 = (void *)FUN_01021260();
    *(void **)(DAT_016e0d08 + 0x30) = this;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00c37230(this,&local_c,(undefined1 *)&param_1);
    cVar1 = FUN_00c74400(this_00,&local_c);
    if (cVar1 == '\0') {
      FUN_00c74470(this_00,&local_c);
      iVar2 = FUN_010666a0();
      psVar3 = (short *)SP_cString_c_str(iVar2 + 0xbc);
      uVar4 = FUN_010531b0(local_c,local_8,local_4,((int)FUN_010530f0),psVar3);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    iVar2 = FUN_010666a0();
    psVar3 = (short *)SP_cString_c_str(iVar2 + 0xd0);
    in_EAX = FUN_010531b0(local_c,local_8,local_4,((int)FUN_010530f0),psVar3);
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_010534c0 @ 0x010534c0 (SporeApp(V2).c:1962360) [reloc_const_func]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_010534c0(uint *param_1)
{
  char cVar1;
  void *this;
  void *this_00;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  uint uVar5;
  uint *puVar6;
  
  this = (void *)FUN_01021260();
  puVar6 = param_1;
  this_00 = (void *)FUN_00b3d420();
  iVar2 = FUN_00b90410(this_00,puVar6);
  *(int *)(DAT_016e0d08 + 0x14) = iVar2;
  uVar3 = FUN_01021300();
  *(undefined4 *)(DAT_016e0d08 + 0x1c) = uVar3;
  cVar1 = FUN_00c73ea0(this,param_1);
  if (cVar1 == '\0') {
    if (iVar2 != 0) {
      FUN_00b8f860(iVar2);
    }
    FUN_00c74690(this,param_1,'\x01','\x01');
    iVar2 = FUN_010666a0();
    psVar4 = (short *)SP_cString_c_str(iVar2 + 0x1c);
    uVar3 = FUN_010531b0(*param_1,param_1[1],param_1[2],((int)FUN_01053150),psVar4);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  iVar2 = FUN_010666a0();
  psVar4 = (short *)SP_cString_c_str(iVar2 + 0x30);
  uVar5 = FUN_010531b0(*param_1,param_1[1],param_1[2],0,psVar4);
  return uVar5 & 0xffffff00;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_010537e0 @ 0x010537e0 (SporeApp(V2).c:1962472) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_010537e0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  void *pvVar5;
  undefined4 *puVar6;
  float *pfVar7;
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if ((int *)ghidra_f2p(param_1[0x50]) != (int *)0x0) {
    uStack_30 = 0x10537fc;
    cVar2 = (**(code **)(*(int *)ghidra_f2p(param_1[0x50]) + 0x10))();
    if ((cVar2 == '\0') && (piVar1 = (int *)ghidra_f2p(param_1[0x50]), piVar1 != (int *)0x0)) {
      param_1[0x50] = 0.0;
      uStack_30 = 0x105381b;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uStack_30 = 0x1053822;
  uVar3 = FUN_0104ccd0((int)param_1);
  if ((char)uVar3 != '\0') {
    uStack_30 = 0;
    uVar3 = (**(code **)(*(int *)this + 0x20))((void *)(this), param_1,1);
    if ((char)uVar3 != '\0') {
      piVar1 = (int *)ghidra_f2p(param_1[0x45]);
      uVar3 = FUN_0104cd90((int)param_1);
      if ((char)uVar3 == '\0') {
        pfVar7 = (float *)(**(code **)(*(int *)ghidra_f2p(param_1[0x45]) + 0x2c))();
        pfVar4 = &fStack_18;
        pvVar5 = (void *)FUN_00b3d350();
        puVar6 = (undefined4 *)FUN_00b81630(pvVar5,pfVar4,pfVar7);
        uStack_30 = *puVar6;
      }
      else {
        pfVar4 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
        pfVar4 = (float *)FUN_0059aed0(&fStack_24,(float *)&DAT_015b8c88,pfVar4);
        fStack_24 = *pfVar4 * 10.0;
        fStack_20 = pfVar4[1] * 10.0;
        fStack_1c = pfVar4[2] * 10.0;
        pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        fStack_18 = *pfVar4 + fStack_24;
        fStack_14 = pfVar4[1] + fStack_20;
        fStack_10 = pfVar4[2] + fStack_1c;
        pfVar4 = &fStack_18;
        pfVar7 = &fStack_24;
        pvVar5 = (void *)FUN_00b3d350();
        puVar6 = (undefined4 *)FUN_00b81630(pvVar5,pfVar7,pfVar4);
        uStack_30 = *puVar6;
      }
      pfVar4 = param_1;
      FUN_00b3d390();
      FUN_01050640((int *)pfVar4);
      puVar6 = &uStack_30;
      pfVar4 = param_1;
      FUN_00b3d390();
      FUN_01050bb0(pfVar4,puVar6);
      FUN_00b3d390();
      uVar3 = FUN_0104e260((int *)param_1);
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef uStack_30
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10

// FUN_01053bb0 @ 0x01053bb0 (SporeApp(V2).c:1962657) [ci_lift, vcall_unknown_this]
void FUN_01053bb0_ghidra(int *param_1)
{
  char cVar1;
  
  if ((int *)param_1[0x50] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x50] + 0x10))();
    if (cVar1 == '\0') {
      FUN_00b3d390();
      FUN_0104fa90(param_1);
    }
  }
  return;
}

// FUN_01053be0 @ 0x01053be0 (SporeApp(V2).c:1962674) [code_label, frame, vcall_this]
float * FUN_01053be0(void *this, float *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01053cf3();
  char cVar1;
  int iVar2;
  float *pfVar3;
  void *pvVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  if (iVar2 == 0) {
    iVar2 = FUN_00b3d350();
    if (iVar2 != 0) {
      pfVar3 = local_c;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar3 = (float *)FUN_00b81720(pvVar4,pfVar3);
      *param_1 = *pfVar3;
      param_1[1] = pfVar3[1];
      param_1[2] = pfVar3[2];
    }
  }
  else {
    pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
    fStack_18 = *pfVar3;
    fStack_14 = pfVar3[1];
    fStack_10 = pfVar3[2];
    iVar2 = FUN_00b3d350();
    if (iVar2 != 0) {
      pfVar3 = &fStack_18;
      pfVar6 = local_c;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar3 = (float *)FUN_00b815a0(pvVar4,pfVar6,pfVar3);
      *param_1 = *pfVar3;
      param_1[1] = pfVar3[1];
      param_1[2] = pfVar3[2];
    }
  }
  iVar2 = 0;
  do {
    iVar5 = iVar2;
    iVar2 = iVar5 + 1;
    cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_2,param_1,1);
    if (cVar1 != '\0') goto LAB_01053cf3;
    fVar8 = 200.0;
    pfVar3 = local_c;
    fVar7 = 50.0;
    pfVar6 = param_1;
    pvVar4 = (void *)FUN_00b3d350();
    pfVar3 = (float *)FUN_00b81780(pvVar4,pfVar3,pfVar6,fVar7,fVar8);
    *param_1 = *pfVar3;
    param_1[1] = pfVar3[1];
    param_1[2] = pfVar3[2];
  } while (iVar2 < 1000);
  iVar2 = iVar5 + 2;
LAB_01053cf3: ;
  if (1000 < iVar2) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_2,param_1,1);
      if (cVar1 != '\0') {
        return param_1;
      }
      pfVar3 = local_c;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar3 = (float *)FUN_00b81720(pvVar4,pfVar3);
      *param_1 = *pfVar3;
      param_1[1] = pfVar3[1];
      param_1[2] = pfVar3[2];
    } while (iVar2 < 1000);
  }
  return param_1;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef local_c

// FUN_01053db0 @ 0x01053db0 (SporeApp(V2).c:1962785) [vcall_this]
undefined4 FUN_01053db0(int param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x124) != 0) {
    FUN_00cb3c70(*(int *)(param_1 + 0x124));
    piVar1 = *(int **)(param_1 + 0x124);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x124) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar2 = FUN_0104cd50(param_1);
  if ((char)uVar2 != '\0') {
    iVar3 = FUN_00b3d3c0();
    uVar2 = FUN_00b78860(iVar3);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_01053e00 @ 0x01053e00 (SporeApp(V2).c:1962810) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_01053e00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *unaff_retaddr;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (*(int **)(param_1 + 0x124) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)(param_1 + 0x124) + 0x2c))((void *)(*(int *)(param_1 + 0x124)));
    if (((char)in_EAX != '\0') && (piVar1 = *(int **)(param_1 + 0x124), piVar1 != (int *)0x0)) {
      *(undefined4 *)(param_1 + 0x124) = 0;
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x124) == 0) {
    return in_EAX & 0xffffff00;
  }
  if (*(int **)(param_1 + 0x114) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x114) + 0xb8))((void *)(*(int *)(param_1 + 0x114)), &PTR_LAB_013f94d4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x30))((void *)(piVar1), auStack_c);
      goto LAB_01053e7f;
    }
  }
  (**(code **)(**(int **)(param_1 + 0x114) + 0x2c))((void *)(*(int *)(param_1 + 0x114)));
LAB_01053e7f: ;
  (**(code **)(*(int *)(*(int *)(param_1 + 0x124) + 0x34) + 0x38))((void *)(*(int *)(param_1 + 0x124) + 0x34), &stack0xffffffe4);
  uVar2 = FUN_00cb5930(*(void **)(param_1 + 0x124),unaff_retaddr);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef auStack_c

// FUN_01053ee0 @ 0x01053ee0 (SporeApp(V2).c:1962845) [regvars, vcall_this]
undefined4 FUN_01053ee0(int param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  
  if (*(int *)(param_1 + 0x120) != 0) {
    in_EAX = FUN_00cb61d0(*(int *)(param_1 + 0x120));
    piVar1 = *(int **)(param_1 + 0x120);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x120) = 0;
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_01053f20 @ 0x01053f20 (SporeApp(V2).c:1962864) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_01053f20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01053f5e();
  int iVar1;
  undefined4 in_EAX;
  int *piVar2;
  undefined4 uVar3;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (*(int *)(param_1 + 0x120) != 0) {
    if (*(int **)(param_1 + 0x114) == (int *)0x0) {
  LAB_01053f5e: ;
      uVar3 = (**(code **)(**(int **)(param_1 + 0x114) + 0x2c))((void *)(*(int *)(param_1 + 0x114)));
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x114) + 0xb8))((void *)(*(int *)(param_1 + 0x114)), &PTR_LAB_013f94d4);
      if (piVar2 == (int *)0x0) goto LAB_01053f5e;
      uVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), auStack_c);
    }
    (**(code **)(*(int *)(*(int *)(param_1 + 0x120) + 0x34) + 0x38))((void *)(*(int *)(param_1 + 0x120) + 0x34), uVar3);
    iVar1 = *(int *)(*(int *)(param_1 + 0x120) + 0x34);
    uVar3 = (**(code **)(**(int **)(param_1 + 0x114) + 0x30))((void *)(*(int *)(param_1 + 0x114)));
    in_EAX = (**(code **)(iVar1 + 0x3c))(uVar3);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef auStack_c

// FUN_010543e0 @ 0x010543e0 (SporeApp(V2).c:1962893) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_010543e0_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_01054451();
  extern uint LAB_01054596();
  float fVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulonglong uVar13;
  int *piVar14;
#define local_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define pfStack_c GHIDRA_FVAR(float *, 0xc)
  
  local_60 = 2.447699e-38;
  iVar3 = XML_GetIdAttributeIndex_08d0e0(param_1);
  if (iVar3 < 0x1d128dd6) {
    if (iVar3 == 0x1d128dd5) {
      uVar5 = 4;
    }
    else if (iVar3 < -0x2e126be) {
      if (iVar3 == -0x2e126bf) {
        uVar5 = 0xb;
      }
      else if (iVar3 == -0x78045237) {
        uVar5 = 0xd;
      }
      else {
        if (iVar3 != -0x348c73ef) goto LAB_01054451;
        uVar5 = 10;
      }
    }
    else if (iVar3 == 0x188b10a2) {
      uVar5 = 0xf;
    }
    else {
LAB_01054451: ;
      uVar5 = 0;
    }
  }
  else if (iVar3 == 0x229300a9) {
    uVar5 = 0xe;
  }
  else if (iVar3 == 0x543f8e29) {
    uVar5 = 0xc;
  }
  else {
    if (iVar3 != 0x732ed233) goto LAB_01054451;
    uVar5 = 0x10;
  }
  local_60 = 2.447734e-38;
  fVar6 = SP_LOUNGE_memory_block_GetLocationAreaRadius(param_1);
  iVar3 = *param_2;
  local_60 = *(float *)(param_1 + 0x14c) * (float)(fVar6 - (float10)1.0) + 1.0;
  local_68 = 2.447749e-38;
  fStack_64 = (float)uVar5;
  fVar6 = SP_FIGHT_memory_block_GetAttackAngle(param_1);
  local_68 = (float)fVar6;
  FUN_0104bdc0(param_1);
  uVar13 = ftol2(extraout_ECX,extraout_EDX);
  uVar5 = (undefined4)uVar13;
  FUN_00ce6940(param_1);
  uVar13 = ftol2(extraout_ECX_00,extraout_EDX_00);
  (**(code **)(iVar3 + 0x54))(param_1,(int)uVar13,uVar5);
  pfVar2 = pfStack_c;
  (**(code **)(param_2[0xd] + 0x38))((void *)(param_2 + 0xd), pfStack_c);
  local_60 = pfStack_c[2] - pfVar2[2];
  fStack_64 = pfStack_c[1] - pfVar2[1];
  local_68 = *pfStack_c - *pfVar2;
  fStack_18 = 1.0 / SQRT(local_68 * local_68 + fStack_64 * fStack_64 + local_60 * local_60);
  local_68 = fStack_18 * local_68;
  fStack_64 = fStack_18 * fStack_64;
  local_60 = local_60 * fStack_18;
  iVar3 = FUN_0104bd90(param_1);
  if (iVar3 != 0x63aa81ae) {
    iVar3 = FUN_0104bd90(param_1);
    if (iVar3 != 0x3307b570) {
      iVar3 = FUN_0104bd90(param_1);
      fStack_18 = (float)((uint)fStack_18 & 0xffffff00);
      if (iVar3 != -0x58e8dc89) goto LAB_01054596;
    }
  }
  fStack_18 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_18, 1),1);
LAB_01054596: ;
  uVar4 = FUN_0104cd30(param_1);
  if ((((char)uVar4 == '\0') || (*(int *)(param_1 + 0x118) == 0)) && (GHIDRA_PART(uchar, fStack_18, 0) == '\0')) {
    uVar4 = FUN_0104cd90(param_1);
    if ((char)uVar4 != '\0') {
      fVar6 = FUN_0104bee0(param_1);
      fVar9 = *pfVar2;
      fVar10 = 1.0 / SQRT(local_68 * local_68 + fStack_64 * fStack_64 + local_60 * local_60);
      fVar1 = 1.0 / SQRT(pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2] + fVar9 * fVar9);
      fVar12 = fVar1 * pfVar2[1] * fVar10 * local_60 - fVar1 * pfVar2[2] * fStack_64 * fVar10;
      fVar11 = fStack_64 * fVar10 * fVar1 * fVar9 - fVar1 * pfVar2[1] * fVar10 * local_68;
      fVar8 = fVar1 * pfVar2[2] * fVar10 * local_68 - fVar10 * local_60 * fVar1 * fVar9;
      fVar10 = 1.0 / SQRT(fVar8 * fVar8 + fVar11 * fVar11 + fVar12 * fVar12);
      fVar8 = fVar8 * fVar10;
      fVar11 = fVar11 * fVar10;
      fVar10 = fVar10 * fVar12;
      fVar6 = fVar6 * (float10)0.017453292 * (float10)0.5;
      fVar7 = (float10)fsin(fVar6);
      local_68 = (float)fVar7;
      fcos(fVar6);
      fStack_64 = fVar8 * local_68;
      local_60 = fVar11 * local_68;
      local_68 = local_68 * fVar10;
      fVar1 = 1.0 / SQRT(pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2] + fVar9 * fVar9);
      fVar12 = fVar1 * pfVar2[1] * fVar10 - fVar8 * fVar1 * fVar9;
      fVar9 = fVar11 * fVar1 * fVar9 - fVar1 * pfVar2[2] * fVar10;
      fVar10 = fVar1 * pfVar2[2] * fVar8 - fVar1 * pfVar2[1] * fVar11;
      fStack_18 = 1.0 / SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar12 * fVar12);
      fVar10 = fStack_18 * fVar10;
      fVar9 = fVar9 * fStack_18;
      fVar12 = fVar12 * fStack_18;
      FUN_0059c190(&fStack_40,&local_68);
      fVar6 = FUN_0104be50(param_1);
      fStack_18 = (float)fVar6;
      fStack_4c = (fStack_28 * fVar12 + fStack_34 * fVar9 + fStack_40 * fVar10) * fStack_18;
      fStack_48 = (fStack_24 * fVar12 + fStack_30 * fVar9 + fStack_3c * fVar10) * fStack_18;
      fStack_44 = (fStack_20 * fVar12 + fStack_2c * fVar9 + fStack_38 * fVar10) * fStack_18;
      FUN_00cb7c20(param_2,&fStack_4c,'\x01');
      return GHIDRA_UNKNOWN_RET;
    }
    fVar6 = FUN_0104be50(param_1);
    fStack_18 = (float)fVar6;
    fStack_4c = local_68 * fStack_18;
    fStack_48 = fStack_64 * fStack_18;
    fStack_44 = local_60 * fStack_18;
    FUN_00cb7c20(param_2,&fStack_4c,'\0');
    return GHIDRA_UNKNOWN_RET;
  }
  piVar14 = *(int **)(param_1 + 0x118);
  fVar6 = FUN_0104be50(param_1);
  FUN_00cc0870(param_2,(float)fVar6,piVar14,pfStack_c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_68
#undef fStack_64
#undef local_60
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_18
#undef pfStack_c

// FUN_01055040 @ 0x01055040 (SporeApp(V2).c:1963057) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_01055040_ghidra(int *param_1)
{
  int *piVar1;
  uint in_EAX;
  int iVar2;
  void *this;
  int *piVar3;
  undefined4 uVar4;
  int *unaff_EBX;
  
  if ((int *)param_1[0x45] != (int *)0x0) {
    iVar2 = (**(code **)(*(int *)param_1[0x45] + 0xb8))(&PTR_LAB_013f94d4);
    in_EAX = 0;
    if (iVar2 != 0) {
      this = (void *)FUN_00b3d300();
      piVar3 = FUN_00b20c60(this,0x4167186);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x4167194);
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
      }
      FUN_00cb5cf0(piVar3,param_1);
      iVar2 = piVar3[0xd];
      uVar4 = (**(code **)(*(int *)param_1[0x45] + 0x2c))();
      (**(code **)(iVar2 + 0x38))(uVar4);
      iVar2 = *piVar3;
      uVar4 = (**(code **)(*unaff_EBX + 0x10))((void *)(unaff_EBX));
      (**(code **)(iVar2 + 0x48))(uVar4);
      FUN_00cb6090((int)piVar3);
      piVar1 = (int *)param_1[0x48];
      if (piVar3 != piVar1) {
        (**(code **)*piVar3)((void *)(piVar3));
        param_1[0x48] = (int)piVar3;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      uVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_01055130 @ 0x01055130 (SporeApp(V2).c:1963108) [vcall_this]
undefined4 FUN_01055130(int param_1)
{
  int *piVar1;
  void *this;
  uint uVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x128) != 0) && (*(int **)(param_1 + 0x128) != (int *)0x0)) {
    this = (void *)(**(code **)(**(int **)(param_1 + 0x128) + 0xc))((void *)(*(int *)(param_1 + 0x128)), 0x114242e6);
    if (this != (void *)0x0) {
      FUN_01030dd0(this,2);
    }
  }
  if (*(int *)(param_1 + 0x124) != 0) {
    FUN_00cb3c70(*(int *)(param_1 + 0x124));
    piVar1 = *(int **)(param_1 + 0x124);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x124) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar2 = FUN_0104cd50(param_1);
  if ((char)uVar2 != '\0') {
    iVar3 = FUN_00b3d3c0();
    uVar2 = FUN_00b78860(iVar3);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_01055790 @ 0x01055790 (SporeApp(V2).c:1963140) [ci_lift, regvars, vcall_this]
#undef DAT_016e1b14
#define DAT_016e1b14 (*(undefined4 *)GIMG(0x16e1b14))
undefined4 FUN_01055790_ghidra(int param_1, float *param_2)
{
  float fVar1;
  undefined4 in_EAX;
  void *this;
  int *piVar2;
  undefined4 uVar3;
  
  if ((*param_2 == DAT_016e1b14) && (param_2[1] == DAT_016e1b18)) {
    fVar1 = param_2[2];
    if (fVar1 == DAT_016e1b1c) {
      return (uint)CONCAT21((short)((uint)in_EAX >> 0x10),
                            (fVar1 == DAT_016e1b1c) << 6 | (NAN(fVar1) || NAN(DAT_016e1b1c)) << 2 |
                            2U | fVar1 < DAT_016e1b1c) << 8;
    }
  }
  this = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(this,0x24270c7);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x24270c6);
  }
  uVar3 = FUN_010543e0(param_1,piVar2);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef DAT_016e1b14
#define DAT_016e1b14 (*(float *)GIMG(0x16e1b14))

// FUN_01055890 @ 0x01055890 (SporeApp(V2).c:1963173) [code_label, reloc_const]
#undef _DAT_016e18e0
#undef _DAT_016e18f4
#undef _DAT_016e1908
#undef _DAT_016e191c
#undef _DAT_016e1930
#undef _DAT_016e1944
#undef _DAT_016e1958
#undef _DAT_016e196c
#undef _DAT_016e1980
#undef _DAT_016e1994
#undef _DAT_016e19a8
#undef _DAT_016e19bc
#undef _DAT_016e19d0
#undef _DAT_016e19e4
#undef _DAT_016e19f8
#undef _DAT_016e1a0c
#undef _DAT_016e1a20
#undef _DAT_016e1a34
#undef _DAT_016e1a48
#undef _DAT_016e1a5c
#undef _DAT_016e1a70
#undef _DAT_016e1a84
#undef _DAT_016e1a98
#undef _DAT_016e1aac
#undef _DAT_016e1ac0
#undef _DAT_016e1ad4
#undef _DAT_016e1ae8
#undef _DAT_016e1afc
#undef _DAT_016e1b10
#define _DAT_016e18e0 (*(undefined4 *)GIMG(0x16e18e0))
#define _DAT_016e18f4 (*(undefined4 *)GIMG(0x16e18f4))
#define _DAT_016e1908 (*(undefined4 *)GIMG(0x16e1908))
#define _DAT_016e191c (*(undefined4 *)GIMG(0x16e191c))
#define _DAT_016e1930 (*(undefined4 *)GIMG(0x16e1930))
#define _DAT_016e1944 (*(undefined4 *)GIMG(0x16e1944))
#define _DAT_016e1958 (*(undefined4 *)GIMG(0x16e1958))
#define _DAT_016e196c (*(undefined4 *)GIMG(0x16e196c))
#define _DAT_016e1980 (*(undefined4 *)GIMG(0x16e1980))
#define _DAT_016e1994 (*(undefined4 *)GIMG(0x16e1994))
#define _DAT_016e19a8 (*(undefined4 *)GIMG(0x16e19a8))
#define _DAT_016e19bc (*(undefined4 *)GIMG(0x16e19bc))
#define _DAT_016e19d0 (*(undefined4 *)GIMG(0x16e19d0))
#define _DAT_016e19e4 (*(undefined4 *)GIMG(0x16e19e4))
#define _DAT_016e19f8 (*(undefined4 *)GIMG(0x16e19f8))
#define _DAT_016e1a0c (*(undefined4 *)GIMG(0x16e1a0c))
#define _DAT_016e1a20 (*(undefined4 *)GIMG(0x16e1a20))
#define _DAT_016e1a34 (*(undefined4 *)GIMG(0x16e1a34))
#define _DAT_016e1a48 (*(undefined4 *)GIMG(0x16e1a48))
#define _DAT_016e1a5c (*(undefined4 *)GIMG(0x16e1a5c))
#define _DAT_016e1a70 (*(undefined4 *)GIMG(0x16e1a70))
#define _DAT_016e1a84 (*(undefined4 *)GIMG(0x16e1a84))
#define _DAT_016e1a98 (*(undefined4 *)GIMG(0x16e1a98))
#define _DAT_016e1aac (*(undefined4 *)GIMG(0x16e1aac))
#define _DAT_016e1ac0 (*(undefined4 *)GIMG(0x16e1ac0))
#define _DAT_016e1ad4 (*(undefined4 *)GIMG(0x16e1ad4))
#define _DAT_016e1ae8 (*(undefined4 *)GIMG(0x16e1ae8))
#define _DAT_016e1afc (*(undefined4 *)GIMG(0x16e1afc))
#define _DAT_016e1b10 (*(undefined4 *)GIMG(0x16e1b10))
void FUN_01055890(void)
{
  extern uint LAB_013cac10();
  extern uint LAB_013cac20();
  extern uint LAB_013cac30();
  extern uint LAB_013cac40();
  extern uint LAB_013cac50();
  extern uint LAB_013cac60();
  extern uint LAB_013cac70();
  extern uint LAB_013cac80();
  extern uint LAB_013cac90();
  extern uint LAB_013caca0();
  extern uint LAB_013cacb0();
  extern uint LAB_013cacc0();
  extern uint LAB_013cacd0();
  extern uint LAB_013cace0();
  extern uint LAB_013cacf0();
  extern uint LAB_013cad00();
  extern uint LAB_013cad10();
  extern uint LAB_013cad20();
  extern uint LAB_013cad30();
  extern uint LAB_013cad40();
  extern uint LAB_013cad50();
  extern uint LAB_013cad60();
  extern uint LAB_013cad70();
  extern uint LAB_013cad80();
  extern uint LAB_013cad90();
  extern uint LAB_013cada0();
  extern uint LAB_013cadb0();
  extern uint LAB_013cadc0();
  char cVar1;
  
  if ((_DAT_016e1b10 & 1) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 1;
    FUN_00692f60(&DAT_016e1afc,0);
    _DAT_016e1afc = &PTR_LAB_0149b318;
    _atexit((_func_4879 *)&LAB_013cadc0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1afc)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1afc)));
  }
  if ((_DAT_016e1b10 & 2) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 2;
    FUN_00692f60(&DAT_016e1ae8,0);
    _DAT_016e1ae8 = &PTR_LAB_0149b348;
    _atexit((_func_4879 *)&LAB_013cadb0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1ae8)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1ae8)));
  }
  if ((_DAT_016e1b10 & 4) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 4;
    FUN_00692f60(&DAT_016e1ad4,0);
    _DAT_016e1ad4 = &PTR_LAB_0149b358;
    _atexit((_func_4879 *)&LAB_013cada0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1ad4)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1ad4)));
  }
  if ((_DAT_016e1b10 & 8) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 8;
    FUN_00692f60(&DAT_016e1ac0,0);
    _DAT_016e1ac0 = &PTR_LAB_0149b368;
    _atexit((_func_4879 *)&LAB_013cad90);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1ac0)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1ac0)));
  }
  if ((_DAT_016e1b10 & 0x10) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x10;
    FUN_00692f60(&DAT_016e1aac,0);
    _DAT_016e1aac = &PTR_LAB_0149b378;
    _atexit((_func_4879 *)&LAB_013cad80);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1aac)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1aac)));
  }
  if ((_DAT_016e1b10 & 0x20) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x20;
    FUN_00692f60(&DAT_016e1a98,0);
    _DAT_016e1a98 = &PTR_LAB_0149b388;
    _atexit((_func_4879 *)&LAB_013cad70);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a98)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a98)));
  }
  if ((_DAT_016e1b10 & 0x40) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x40;
    FUN_00692f60(&DAT_016e1a84,0);
    _DAT_016e1a84 = &PTR_LAB_0149b398;
    _atexit((_func_4879 *)&LAB_013cad60);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a84)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a84)));
  }
  if ((_DAT_016e1b10 & 0x80) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x80;
    FUN_00692f60(&DAT_016e1a70,0);
    _DAT_016e1a70 = &PTR_LAB_0149b3a8;
    _atexit((_func_4879 *)&LAB_013cad50);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a70)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a70)));
  }
  if ((_DAT_016e1b10 & 0x100) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x100;
    FUN_00692f60(&DAT_016e1a5c,0);
    _DAT_016e1a5c = &PTR_LAB_0149b3b8;
    _atexit((_func_4879 *)&LAB_013cad40);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a5c)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a5c)));
  }
  if ((_DAT_016e1b10 & 0x200) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x200;
    FUN_00692f60(&DAT_016e1a48,0);
    _DAT_016e1a48 = &PTR_LAB_0149b3c8;
    _atexit((_func_4879 *)&LAB_013cad30);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a48)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a48)));
  }
  if ((_DAT_016e1b10 & 0x400) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x400;
    FUN_00692f60(&DAT_016e1a34,0);
    _DAT_016e1a34 = &PTR_LAB_0149b3d8;
    _atexit((_func_4879 *)&LAB_013cad20);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a34)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a34)));
  }
  if ((_DAT_016e1b10 & 0x800) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x800;
    FUN_00692f60(&DAT_016e1a20,0);
    _DAT_016e1a20 = &PTR_LAB_0149b3e8;
    _atexit((_func_4879 *)&LAB_013cad10);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a20)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a20)));
  }
  if ((_DAT_016e1b10 & 0x1000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x1000;
    FUN_00692f60(&DAT_016e1a0c,0);
    _DAT_016e1a0c = &PTR_LAB_0149b3f8;
    _atexit((_func_4879 *)&LAB_013cad00);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1a0c)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1a0c)));
  }
  if ((_DAT_016e1b10 & 0x2000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x2000;
    FUN_00692f60(&DAT_016e19f8,0);
    _DAT_016e19f8 = &PTR_LAB_0149b408;
    _atexit((_func_4879 *)&LAB_013cacf0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e19f8)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e19f8)));
  }
  if ((_DAT_016e1b10 & 0x4000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x4000;
    FUN_00692f60(&DAT_016e19e4,0);
    _DAT_016e19e4 = &PTR_LAB_0149b418;
    _atexit((_func_4879 *)&LAB_013cace0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e19e4)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e19e4)));
  }
  if ((_DAT_016e1b10 & 0x8000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x8000;
    FUN_00692f60(&DAT_016e19d0,0);
    _DAT_016e19d0 = &PTR_LAB_0149b428;
    _atexit((_func_4879 *)&LAB_013cacd0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e19d0)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e19d0)));
  }
  if ((_DAT_016e1b10 & 0x10000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x10000;
    FUN_00692f60(&DAT_016e19bc,0);
    _DAT_016e19bc = &PTR_LAB_0149b438;
    _atexit((_func_4879 *)&LAB_013cacc0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e19bc)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e19bc)));
  }
  if ((_DAT_016e1b10 & 0x20000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x20000;
    FUN_00692f60(&DAT_016e19a8,0);
    _DAT_016e19a8 = &PTR_LAB_0149b448;
    _atexit((_func_4879 *)&LAB_013cacb0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e19a8)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e19a8)));
  }
  if ((_DAT_016e1b10 & 0x40000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x40000;
    FUN_00692f60(&DAT_016e1994,0);
    _DAT_016e1994 = &PTR_LAB_0149b458;
    _atexit((_func_4879 *)&LAB_013caca0);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1994)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1994)));
  }
  if ((_DAT_016e1b10 & 0x80000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x80000;
    FUN_00692f60(&DAT_016e1980,0);
    _DAT_016e1980 = &PTR_LAB_0149b468;
    _atexit((_func_4879 *)&LAB_013cac90);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1980)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1980)));
  }
  if ((_DAT_016e1b10 & 0x100000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x100000;
    FUN_00692f60(&DAT_016e196c,0);
    _DAT_016e196c = &PTR_LAB_0149b478;
    _atexit((_func_4879 *)&LAB_013cac80);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e196c)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e196c)));
  }
  if ((_DAT_016e1b10 & 0x200000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x200000;
    FUN_00692f60(&DAT_016e1958,0);
    _DAT_016e1958 = &PTR_LAB_0149b488;
    _atexit((_func_4879 *)&LAB_013cac70);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1958)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1958)));
  }
  if ((_DAT_016e1b10 & 0x400000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x400000;
    FUN_00692f60(&DAT_016e1944,0);
    _DAT_016e1944 = &PTR_LAB_0149b498;
    _atexit((_func_4879 *)&LAB_013cac60);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1944)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1944)));
  }
  if ((_DAT_016e1b10 & 0x800000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x800000;
    FUN_00692f60(&DAT_016e1930,0);
    _DAT_016e1930 = &PTR_LAB_0149b4a8;
    _atexit((_func_4879 *)&LAB_013cac50);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1930)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1930)));
  }
  if ((_DAT_016e1b10 & 0x1000000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x1000000;
    FUN_00692f60(&DAT_016e191c,0);
    _DAT_016e191c = &PTR_LAB_0149b4b8;
    _atexit((_func_4879 *)&LAB_013cac40);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e191c)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e191c)));
  }
  if ((_DAT_016e1b10 & 0x2000000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x2000000;
    FUN_00692f60(&DAT_016e1908,0);
    _DAT_016e1908 = &PTR_LAB_0149b4c8;
    _atexit((_func_4879 *)&LAB_013cac30);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e1908)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e1908)));
  }
  if ((_DAT_016e1b10 & 0x4000000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x4000000;
    FUN_00692f60(&DAT_016e18f4,0);
    _DAT_016e18f4 = &PTR_LAB_0149b4d8;
    _atexit((_func_4879 *)&LAB_013cac20);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e18f4)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e18f4)));
  }
  if ((_DAT_016e1b10 & 0x8000000) == 0) {
    _DAT_016e1b10 = _DAT_016e1b10 | 0x8000000;
    FUN_00692f60(&DAT_016e18e0,0);
    _DAT_016e18e0 = &PTR_LAB_0149b4e8;
    _atexit((_func_4879 *)&LAB_013cac10);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x16e18e0)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x16e18e0)));
    return;
  }
  return;
}
#undef _DAT_016e18e0
#undef _DAT_016e18f4
#undef _DAT_016e1908
#undef _DAT_016e191c
#undef _DAT_016e1930
#undef _DAT_016e1944
#undef _DAT_016e1958
#undef _DAT_016e196c
#undef _DAT_016e1980
#undef _DAT_016e1994
#undef _DAT_016e19a8
#undef _DAT_016e19bc
#undef _DAT_016e19d0
#undef _DAT_016e19e4
#undef _DAT_016e19f8
#undef _DAT_016e1a0c
#undef _DAT_016e1a20
#undef _DAT_016e1a34
#undef _DAT_016e1a48
#undef _DAT_016e1a5c
#undef _DAT_016e1a70
#undef _DAT_016e1a84
#undef _DAT_016e1a98
#undef _DAT_016e1aac
#undef _DAT_016e1ac0
#undef _DAT_016e1ad4
#undef _DAT_016e1ae8
#undef _DAT_016e1afc
#undef _DAT_016e1b10

// FUN_01056160 @ 0x01056160 (SporeApp(V2).c:1963464) [code_label, regvars, vcall_this]
#undef DAT_016e1e08
#undef DAT_016e1f64
#undef DAT_016e1fd0
#define DAT_016e1e08 (*(int *)GIMG(0x16e1e08))
#define DAT_016e1f64 (*(int *)GIMG(0x16e1f64))
#define DAT_016e1fd0 (*(int *)GIMG(0x16e1fd0))
uint FUN_01056160(int *param_1, int param_2_, undefined4 *param_3)
{
  char param_2 = (char)param_2_;
  extern uint LAB_01056228();
  extern uint LAB_01056330();
  extern uint LAB_01056483();
  extern uint LAB_01056632();
  extern uint LAB_0105689f();
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint3 extraout_var;
  uint3 uVar14;
  undefined4 uVar10;
  int iVar11;
  uint3 extraout_var_00;
  undefined *puVar12;
  undefined *puVar13;
  int *piVar15;
  
  iVar3 = FUN_00ffbe50();
  if (iVar3 != 0) {
    iVar3 = FUN_00ffbe50();
    iVar3 = FUN_00a1ad60(iVar3);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar3 + 0x34;
    }
    if ((param_1[0x45] == iVar3) && (uVar4 = FUN_00ffbe50(), *(char *)(uVar4 + 0x18) != '\0'))
    goto LAB_01056198;
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if (puVar5 == &DAT_01654c05) {
    iVar3 = FUN_01002bd0();
    uVar4 = FUN_010052b0(iVar3);
    if ((char)uVar4 != '\0') goto LAB_01056198;
  }
  iVar3 = FUN_00b3d380();
  if ((iVar3 != 0) && (uVar4 = FUN_00b3d380(), (*(byte *)(uVar4 + 0x48) & 1) != 0)) {
LAB_01056198: ;
    return uVar4 & 0xffffff00;
  }
  iVar3 = FUN_010212a0();
  uVar4 = FUN_0104ff10((int)param_1);
  if ((char)uVar4 == '\0') {
    uVar4 = FUN_0104e320((int)param_1);
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_0104cb70((int)param_1);
      if ((char)uVar4 != '\0') {
        puVar5 = (undefined *)FUN_00b5b800();
        if (puVar5 != &DAT_01654c05) {
LAB_0105689f: ;
          return CONCAT31((int3)((uint)puVar5 >> 8),1);
        }
        iVar7 = FUN_00ffbe50();
        iVar7 = FUN_00a1ad60(iVar7);
        if (iVar7 == 0) {
          puVar5 = (undefined *)0x0;
        }
        else {
          puVar5 = (undefined *)(iVar7 + 0x34);
        }
        if ((undefined *)param_1[0x45] != puVar5) goto LAB_0105689f;
        piVar15 = &DAT_016e1fd0;
        piVar8 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
        cVar1 = FUN_004eb930(piVar8,piVar15);
        if (cVar1 == '\0') {
          piVar15 = &DAT_016e1fc4;
          piVar8 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
          cVar1 = FUN_004eb930(piVar8,piVar15);
          if (cVar1 == '\0') {
            piVar15 = &DAT_016e1fa0;
            piVar8 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
            cVar1 = FUN_004eb930(piVar8,piVar15);
            if (cVar1 == '\0') {
              piVar15 = &DAT_016e1f64;
              piVar8 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
              cVar1 = FUN_004eb930(piVar8,piVar15);
              if ((cVar1 != '\0') && (iVar3 != 0)) {
                iVar7 = FUN_00b8dab0(iVar3);
                if (iVar7 != 5) goto LAB_01056330;
                iVar7 = FUN_00b8de30(iVar3);
                iVar7 = FUN_00b1fdb0(iVar7);
                iVar9 = FUN_01021090();
                if (iVar7 == iVar9) {
                  FUN_010527f0((int)param_1,0x15589a01,param_2);
                  uVar4 = FUN_01052880(5,param_3);
                  return uVar4 & 0xffffff00;
                }
                iVar7 = FUN_00b3d2a0();
                pvVar6 = (void *)FUN_00ba6490(iVar7);
                iVar7 = FUN_00b8de30(iVar3);
                iVar7 = FUN_00b1fdb0(iVar7);
                iVar9 = FUN_00b8d8f0(iVar3);
                uVar10 = FUN_01037d30(pvVar6,iVar9,iVar7);
                if ((char)uVar10 == '\0') {
                  FUN_010527f0((int)param_1,-0x3341f909,param_2);
                  uVar4 = FUN_01052880(10,param_3);
                  return uVar4 & 0xffffff00;
                }
              }
            }
            else {
              iVar7 = FUN_00ffbe50();
              piVar15 = (int *)FUN_0108db30(iVar7);
              piVar8 = (int *)*piVar15;
              iVar7 = 0;
              if (piVar8 != piVar15) {
                do {
                  piVar8 = (int *)*piVar8;
                  iVar7 = iVar7 + 1;
                } while (piVar8 != piVar15);
                if (4 < iVar7) {
                  FUN_010527f0((int)param_1,0x72cb7f2c,param_2);
                  uVar4 = FUN_01052880(8,param_3);
                  return uVar4 & 0xffffff00;
                }
              }
              iVar7 = FUN_01021090();
              for (piVar8 = (int *)*piVar15; piVar8 != piVar15; piVar8 = (int *)*piVar8) {
                if (piVar8[2] == iVar7) {
                  FUN_010527f0((int)param_1,0x2e775482,param_2);
                  uVar4 = FUN_01052880(9,param_3);
                  return uVar4 & 0xffffff00;
                }
              }
            }
          }
          else if ((iVar3 != 0) && (iVar7 = FUN_00b8dab0(iVar3), iVar7 != 5)) {
LAB_01056330: ;
            FUN_010527f0((int)param_1,-0x407f7eb7,param_2);
            uVar4 = FUN_01052880(4,param_3);
            return uVar4 & 0xffffff00;
          }
        }
        else if (iVar3 != 0) {
          iVar7 = FUN_00b8dab0(iVar3);
          if (iVar7 != 5) {
            FUN_010527f0((int)param_1,-0x407f7eb7,param_2);
            uVar4 = FUN_01052880(4,param_3);
            return uVar4 & 0xffffff00;
          }
          iVar7 = FUN_00b8de30(iVar3);
          iVar7 = FUN_00b1fdb0(iVar7);
          iVar9 = FUN_01021090();
          if (iVar7 == iVar9) {
            FUN_010527f0((int)param_1,0x15589a01,param_2);
            uVar4 = FUN_01052880(5,param_3);
            return uVar4 & 0xffffff00;
          }
        }
        piVar15 = (int *)&DAT_016e1cdc;
        piVar8 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
        cVar1 = FUN_004eb930(piVar8,piVar15);
        if ((cVar1 == '\0') || (DAT_015b7433 != '\0')) {
          piVar15 = &DAT_016e1e08;
          piVar8 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
          cVar1 = FUN_004eb930(piVar8,piVar15);
          if (cVar1 == '\0') {
            piVar15 = (int *)&DAT_016e2090;
            piVar8 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
            cVar1 = FUN_004eb930(piVar8,piVar15);
            if (cVar1 != '\0') {
              piVar8 = (int *)param_1[0x45];
              pvVar6 = (void *)FUN_00b3d510();
              bVar2 = FUN_00b71510(pvVar6,piVar8);
              uVar14 = extraout_var_00;
              if (bVar2) goto LAB_01056483;
            }
          }
          else {
            if ((iVar3 != 0) && (iVar7 = FUN_00b8dab0(iVar3), iVar7 != 1)) {
              FUN_010527f0((int)param_1,0x194e7038,param_2);
              uVar4 = FUN_01052880(0x10,param_3);
              return uVar4 & 0xffffff00;
            }
            iVar7 = iVar3;
            FUN_00b3d430();
            iVar7 = FUN_00bbc670(iVar7);
            if (iVar7 < 1) {
              FUN_010527f0((int)param_1,0x7b980ba9,param_2);
              uVar4 = FUN_01052880(0x11,param_3);
              return uVar4 & 0xffffff00;
            }
            if (iVar3 != 0) {
              iVar7 = XML_GetIdAttributeIndex_08d0e0(iVar3);
              pvVar6 = (void *)FUN_01002bd0();
              iVar7 = FUN_010052d0(pvVar6,iVar7);
              if ((char)iVar7 != '\0') {
                FUN_010527f0((int)param_1,0x5f18dd43,param_2);
                uVar4 = FUN_01052880(0x18,param_3);
                return uVar4 & 0xffffff00;
              }
            }
          }
        }
        else {
          iVar7 = FUN_01021230();
          iVar9 = FUN_01021260();
          if ((iVar7 != 0) && (iVar9 != 0)) {
            uVar4 = FUN_00c87040(*(int *)(iVar7 + 0x48));
            if (((uVar4 & 8) != 0) ||
               (uVar4 = FUN_00c87040(*(int *)(iVar7 + 0x48)), (uVar4 & 2) != 0)) {
              FUN_010527f0((int)param_1,0x2f1f1186,param_2);
              uVar4 = FUN_01052880(0xd,param_3);
              return uVar4 & 0xffffff00;
            }
            if (*(int *)(*(int *)(iVar9 + 0x13c) + 0xd0) == *(int *)(*(int *)(iVar9 + 0x13c) + 0xd4)
               ) {
              FUN_010527f0((int)param_1,0x53cabfb4,param_2);
              FUN_01052880(0xc,param_3);
              uVar14 = extraout_var;
LAB_01056483: ;
              return (uint)uVar14 << 8;
            }
            iVar11 = FUN_00c8b5a0(iVar7);
            if (4 < iVar11) {
              FUN_010527f0((int)param_1,-0x5cd535b4,param_2);
              uVar4 = FUN_01052880(0xe,param_3);
              return uVar4 & 0xffffff00;
            }
            iVar9 = FUN_00c70e00(iVar9);
            iVar7 = FUN_00c8b5a0(iVar7);
            if (iVar7 != iVar9) {
              FUN_010527f0((int)param_1,0x3e8fadf5,param_2);
              uVar4 = FUN_01052880(0xb,param_3);
              return uVar4 & 0xffffff00;
            }
          }
          if ((iVar3 != 0) && ((*(uint *)(iVar3 + 0x2c) & 0x800) != 0)) goto LAB_01056632;
        }
        puVar5 = (undefined *)FUN_00b5b800();
        if (puVar5 == &DAT_01654c05) {
          iVar7 = FUN_00ffbe50();
          iVar7 = FUN_00a1ad60(iVar7);
          if (iVar7 == 0) {
            puVar5 = (undefined *)0x0;
          }
          else {
            puVar5 = (undefined *)(iVar7 + 0x34);
          }
          if ((undefined *)param_1[0x45] == puVar5) {
            iVar7 = FUN_01021260();
            if (((((uint)param_1[0x5d] >> 6 & 1) != 0) && (iVar7 != 0)) &&
               (iVar7 = *(int *)(iVar7 + 0x13c), iVar9 = FUN_01021370(), iVar7 == iVar9)) {
              FUN_010527f0((int)param_1,-0x3a173a2f,param_2);
              uVar4 = FUN_01052880(0x12,param_3);
              return uVar4 & 0xffffff00;
            }
            puVar12 = (undefined *)FUN_01021240();
            uVar4 = FUN_00b1fdb0((int)puVar12);
            pvVar6 = (void *)FUN_00b3d2a0();
            puVar13 = (undefined *)FUN_00ba9370(pvVar6,uVar4);
            puVar5 = puVar13;
            if ((((((uint)param_1[0x5d] >> 7 & 1) != 0) &&
                 (puVar5 = (undefined *)FUN_00c87040((int)puVar12), ((uint)puVar5 & 2) != 0)) &&
                ((puVar13 != (undefined *)0x0 &&
                 ((puVar5 = (undefined *)FUN_01021300(), puVar13 != puVar5 &&
                  (puVar5 = (undefined *)FUN_00c30c60((int)puVar13), puVar12 == puVar5)))))) ||
               ((((uint)param_1[0x5d] >> 0x11 & 1) != 0 &&
                (puVar5 = (undefined *)FUN_00c87040((int)puVar12), ((uint)puVar5 & 0x40000) != 0))))
            {
              FUN_010527f0((int)param_1,0x5f18dd43,param_2);
              uVar4 = FUN_01052880(0,param_3);
              return uVar4 & 0xffffff00;
            }
          }
        }
        if (((iVar3 == 0) || ((*(uint *)(iVar3 + 0x2c) & 0x800) == 0)) ||
           (puVar5 = (undefined *)FUN_0104bd80((int)param_1), puVar5 != (undefined *)0x293e3f3d)) {
          return CONCAT31((int3)((uint)puVar5 >> 8),1);
        }
LAB_01056632: ;
        FUN_010527f0((int)param_1,0x4ea7991c,param_2);
        uVar4 = FUN_01052880(0xf,param_3);
        return uVar4 & 0xffffff00;
      }
      if (param_3 == (undefined4 *)0x0) goto LAB_01056228;
      iVar3 = 1;
    }
    else {
      if (param_3 == (undefined4 *)0x0) goto LAB_01056228;
      iVar3 = 2;
    }
  }
  else {
    if (param_3 == (undefined4 *)0x0) goto LAB_01056228;
    iVar3 = 3;
  }
  pvVar6 = (void *)FUN_00b3d390();
  uVar4 = FUN_0104c4f0(pvVar6,iVar3);
  *param_3 = uVar4;
LAB_01056228: ;
  return uVar4 & 0xffffff00;
}
#undef DAT_016e1e08
#undef DAT_016e1f64
#undef DAT_016e1fd0
#define DAT_016e1e08 (*(undefined4 *)GIMG(0x16e1e08))
#define DAT_016e1f64 (*(undefined4 *)GIMG(0x16e1f64))
#define DAT_016e1fd0 (*(undefined4 *)GIMG(0x16e1fd0))

// FUN_010568b0 @ 0x010568b0 (SporeApp(V2).c:1963765) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_010568b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  char cVar1;
  int *in_EAX;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined3 extraout_var;
#define auStack_40 GHIDRA_FARR(undefined1, [48], 0x40)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar7 = param_1 + 0x45;
  if ((int *)param_1[0x45] != (int *)0x0) {
    pvVar2 = (void *)(**(code **)(*(int *)param_1[0x45] + 0xb8))(0xb033b403);
    in_EAX = (int *)0x0;
    if (pvVar2 != (void *)0x0) {
      FUN_00c389c0(pvVar2,1,'\0');
      in_EAX = (int *)FUN_00bc3110((int)pvVar2 + 0x6f0);
    }
  }
  if (param_1 != (int *)0x0) {
    pvVar2 = (void *)FUN_01021260();
    if ((int *)param_1[0x50] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x50] + 0xc))(0);
      piVar4 = (int *)param_1[0x50];
      if (piVar4 != (int *)0x0) {
        param_1[0x50] = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (param_1[0x50] == 0) {
      piVar4 = param_1;
      FUN_00b3d390();
      piVar3 = FUN_01050640(piVar4);
      piVar4 = (int *)param_1[0x50];
      if (piVar3 != piVar4) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        param_1[0x50] = (int)piVar3;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    if (((*piVar4 == DAT_016e1f94) && (piVar4[1] == DAT_016e1f98)) && (piVar4[2] == DAT_016e1f9c)) {
      iVar5 = FUN_00b3d300();
      iVar5 = FUN_00f67d90(iVar5);
      uVar6 = FUN_00c75630(iVar5);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    if (((*piVar4 == DAT_016e1ce8) && (piVar4[1] == DAT_016e1cec)) &&
       (in_EAX = (int *)piVar4[2], in_EAX == DAT_016e1cf0)) {
      if (pvVar2 != (void *)0x0) {
        uVar6 = FUN_00c73cf0(pvVar2,'\x01');
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else {
      piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
      if (((*piVar4 == DAT_016e1e2c) && (piVar4[1] == DAT_016e1e30)) && (piVar4[2] == DAT_016e1e34))
      {
        pvVar2 = (void *)FUN_00c9f040(piVar7);
        in_EAX = (int *)0x0;
        if (pvVar2 != (void *)0x0) {
          FUN_00c389c0(pvVar2,1,'\x01');
          uVar6 = FUN_00bc3130((int)pvVar2 + 0x6f0);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else {
        piVar3 = (int *)&DAT_016e1d18;
        piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
        cVar1 = FUN_004eb930(piVar4,piVar3);
        if (cVar1 == '\0') {
          piVar3 = (int *)&DAT_016e1d90;
          piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
          cVar1 = FUN_004eb930(piVar4,piVar3);
          if (cVar1 != '\0') {
            FUN_00421c80(auStack_40,0x3c5dbc7);
            piVar7 = (int *)SP_MessageServer();
            (**(code **)(*piVar7 + 0x14))((void *)(piVar7), uStack_10,auStack_40,0);
            uVar6 = FUN_00421cf0((undefined4 *)&stack0xffffffb4);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
          piVar3 = (int *)&DAT_016e2090;
          piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
          cVar1 = FUN_004eb930(piVar4,piVar3);
          in_EAX = (int *)CONCAT31(extraout_var,cVar1);
          if (cVar1 != '\0') {
            piVar7 = (int *)*piVar7;
            FUN_00b3d510();
            in_EAX = FUN_00b71fb0(piVar7);
          }
        }
        else {
          iVar5 = FUN_00c9f040(piVar7);
          in_EAX = (int *)0x0;
          if (iVar5 != 0) {
            FUN_00bfc470((void *)(iVar5 + 0x508),1);
            uVar6 = FUN_00bc3130(iVar5 + 0x6d0);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
        }
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef auStack_40
#undef uStack_10

// FUN_01056d30 @ 0x01056d30 (SporeApp(V2).c:1963883) [frame, vcall_this]
uint FUN_01056d30(int *param_1, int param_2_, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  float *pfVar12;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar4 = FUN_01056160(param_1,param_2,param_3);
  if ((char)uVar4 != '\0') {
    iVar5 = FUN_01021080();
    uVar4 = FUN_01021260();
    if (iVar5 == 0) {
      iVar5 = FUN_00ffbe50();
      iVar5 = FUN_00a1ad60(iVar5);
      pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
      fVar10 = FUN_00c375d0(pfVar6);
      pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
      fVar1 = pfVar6[2];
      fVar2 = pfVar6[1];
      fVar3 = *pfVar6;
      iVar5 = FUN_00c37360();
      fVar11 = SP_cTerrainStateMgr_GetDeadTerrainType(iVar5);
      iVar5 = 0x24270c5;
      pvVar7 = (void *)FUN_00b3d300();
      uVar4 = FUN_00b20470(pvVar7,iVar5);
      if (uVar4 == 0) {
        iVar5 = FUN_00ffbe50();
        iVar5 = FUN_00a1ad60(iVar5);
        pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
        fStack_18 = *pfVar6;
        fStack_14 = pfVar6[1];
        fStack_10 = pfVar6[2];
        pfVar6 = &fStack_18;
        pvVar7 = (void *)FUN_00b3d350();
        uVar8 = FUN_00b7e3e0(pvVar7,pfVar6);
        if ((char)uVar8 == '\0') {
          pfVar6 = &fStack_18;
          pfVar12 = afStack_c;
          pvVar7 = (void *)FUN_00b3d350();
          pfVar6 = (float *)FUN_00b81630(pvVar7,pfVar12,pfVar6);
          fStack_18 = *pfVar6;
          fStack_14 = pfVar6[1];
          fStack_10 = pfVar6[2];
          pfVar6 = &fStack_18;
          pvVar7 = (void *)FUN_00b3d350();
          pvVar7 = (void *)FUN_00b894a0(pvVar7,pfVar6);
          if (pvVar7 != (void *)0x0) {
            uVar8 = FUN_00bd9c00(pvVar7,&fStack_18);
            if ((char)uVar8 != '\0') {
              FUN_010527f0((int)param_1,0xadb2f40,param_2);
              uVar4 = FUN_01052880(0x16,param_3);
              goto LAB_01056ec2;
            }
          }
          if ((float)fVar11 + 70.0 <
              SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) - (float)fVar10) {
            FUN_010527f0((int)param_1,-0x17118691,param_2);
            uVar4 = FUN_01052880(0x17,param_3);
            return uVar4 & 0xffffff00;
          }
          piVar9 = (int *)FUN_0067dd00();
          uVar4 = (**(code **)(*piVar9 + 0x50))((void *)(piVar9));
          if (((char)uVar4 == '\0') || (DAT_015b743d != '\0')) {
            return CONCAT31((int3)(uVar4 >> 8),1);
          }
        }
        else {
          uVar4 = FUN_010527f0((int)param_1,-0x7a50d5ef,param_2);
          if (param_3 != (undefined4 *)0x0) {
            iVar5 = 0x15;
            pvVar7 = (void *)FUN_00b3d390();
            uVar4 = FUN_0104c4f0(pvVar7,iVar5);
            *param_3 = uVar4;
            return uVar4 & 0xffffff00;
          }
        }
      }
    }
  }
LAB_01056ec2: ;
  return uVar4 & 0xffffff00;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_01057bd0 @ 0x01057bd0 (SporeApp(V2).c:1963981) [code_label, vcall_this]
uint FUN_01057bd0(int *param_1, int param_2_, undefined4 *param_3)
{
  char param_2 = (char)param_2_;
  extern uint LAB_01057c9f();
  extern uint LAB_01057ceb();
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  
  uVar1 = FUN_01056160(param_1,param_2,param_3);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  pvVar2 = (void *)FUN_01021260();
  uVar1 = FUN_0104cc20((int)param_1);
  if ((char)uVar1 != '\0') {
    cVar5 = '\0';
    iVar3 = FUN_01021300();
    uVar1 = FUN_00c70b20(pvVar2,iVar3,cVar5);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_010527f0((int)param_1,-0x4934c16c,param_2);
      if (param_3 != (undefined4 *)0x0) {
        iVar3 = 6;
        pvVar2 = (void *)FUN_00b3d390();
        uVar1 = FUN_0104c4f0(pvVar2,iVar3);
        *param_3 = uVar1;
        return uVar1 & 0xffffff00;
      }
      return uVar1 & 0xffffff00;
    }
  }
  uVar1 = FUN_0104cc30((int)param_1);
  if ((char)uVar1 == '\0') {
LAB_01057ceb: ;
    iVar3 = FUN_01021260();
    pvVar2 = *(void **)(iVar3 + 0x13c);
    iVar3 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    iVar3 = FUN_00b8e040(pvVar2,iVar3);
    if ((char)iVar3 == '\0') {
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
    uVar1 = FUN_010527f0((int)param_1,0x14a144d8,param_2);
    if (param_3 != (undefined4 *)0x0) {
      iVar3 = 7;
      pvVar2 = (void *)FUN_00b3d390();
      uVar1 = FUN_0104c4f0(pvVar2,iVar3);
      *param_3 = uVar1;
      return uVar1 & 0xffffff00;
    }
  }
  else {
    iVar3 = FUN_01021240();
    uVar1 = FUN_00c87040(iVar3);
    if ((uVar1 & 2) == 0) {
LAB_01057c9f: ;
      iVar3 = FUN_00c71e30((int)pvVar2);
      iVar4 = FUN_01021300();
      if (iVar3 == iVar4) {
        uVar1 = FUN_010527f0((int)param_1,0x15589a01,param_2);
        if (param_3 != (undefined4 *)0x0) {
          iVar3 = 5;
          pvVar2 = (void *)FUN_00b3d390();
          uVar1 = FUN_0104c4f0(pvVar2,iVar3);
          *param_3 = uVar1;
          return uVar1 & 0xffffff00;
        }
        return uVar1 & 0xffffff00;
      }
      iVar3 = FUN_00c70e00((int)pvVar2);
      if (iVar3 == 5) goto LAB_01057ceb;
    }
    else {
      iVar3 = FUN_01021300();
      iVar3 = FUN_00c30c60(iVar3);
      iVar4 = FUN_01021240();
      if (iVar4 == iVar3) goto LAB_01057c9f;
    }
    FUN_010527f0((int)param_1,0x15589a01,param_2);
    uVar1 = FUN_01052880(5,param_3);
  }
  return uVar1 & 0xffffff00;
}

// FUN_01058020 @ 0x01058020 (SporeApp(V2).c:1964067) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016e1b14
#define DAT_016e1b14 (*(undefined4 *)GIMG(0x16e1b14))
undefined4 FUN_01058020_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_010583df();
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *unaff_EBX;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
#define local_54 GHIDRA_FVAR(undefined8, 0x54)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define auStack_3c GHIDRA_FARR(undefined1, [28], 0x3c)
#define apiStack_20 GHIDRA_FARR(int *, [3], 0x20)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  FUN_010568b0(param_1);
  uVar2 = FUN_01021090();
  fVar13 = FUN_00ce6940((int)param_1);
  fVar14 = FUN_0104bdc0((int)param_1);
  local_54 = (double)fVar14;
  fVar15 = FUN_009360d0((int *)&DAT_01601760);
  fVar14 = (float10)local_54;
  fVar13 = (float10)(double)fVar13;
  fVar15 = fVar15 * (fVar14 - fVar13) + fVar13;
  if ((fVar15 < fVar14) && (fVar14 = fVar15, fVar15 < fVar13)) {
    fVar14 = fVar13;
  }
  piVar1 = (int *)ghidra_f2p((float)fVar14);
  if ((int *)param_1[0x45] == (int *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)(**(code **)(*(int *)param_1[0x45] + 0xb8))(0xb033b403);
    if (pvVar3 != (void *)0x0) {
      (**(code **)(*(int *)((int)pvVar3 + 0x508) + 0x18))((void *)((int)pvVar3 + 0x508), piVar1,uVar2,10,&DAT_016e1b14,0);
      FUN_00c389c0(pvVar3,2,'\x01');
    }
  }
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  piVar4 = (int *)FUN_00b3d240();
  uVar18 = 0;
  uVar17 = 0;
  iVar12 = *piVar4;
  uVar2 = 0;
  puVar11 = &local_4c;
  fVar14 = FUN_0104be30((int)param_1);
  uVar2 = (**(code **)(*(int *)((int)pvVar3 + 0x34) + 0x2c))
                    ((void *)((int)pvVar3 + 0x34), (float)fVar14,puVar11,uVar2,uVar17,uVar18);
  (**(code **)(iVar12 + 0x48))(uVar2);
  iVar12 = (int)piVar1 - (int)unaff_EBX >> 2;
  iVar19 = 0;
  piVar4 = unaff_EBX;
  if (0 < iVar12) {
    do {
      piVar9 = (int *)unaff_EBX[iVar19];
      if ((piVar9 != *(int **)(iStack_14 + 0x114)) && (piVar9 != (int *)0x0)) {
        piVar5 = (int *)(**(code **)(*piVar9 + 0xb8))((void *)(piVar9), 0xb033b403);
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar9 + 0xb8))((void *)(piVar9), &PTR_LAB_013f94d4);
          if (piVar5 != (int *)0x0) {
            piVar10 = (int *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5));
            if (piVar10 != piStack_10) {
              piVar16 = piStack_10;
              pvVar3 = (void *)FUN_00b3d2c0();
              uVar6 = FUN_00d01fb0(pvVar3,(uint)piVar10,(uint)piVar16);
              if ((char)uVar6 == '\0') goto LAB_010583df;
            }
            (**(code **)(*piVar5 + 0x18))((void *)(piVar5), uVar17,piStack_10,10,&DAT_016e1b14,0);
            apiStack_20[0] = (int *)0x0;
            piVar10 = (int *)FUN_0067ddd0();
            piVar5 = apiStack_20[0];
            if (apiStack_20[0] != (int *)0x0) {
              apiStack_20[0] = (int *)0x0;
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
            (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), 0x58451561,0,apiStack_20);
            if (piStack_c != (int *)0x0) {
              local_4c = DAT_016e20fc;
              local_48 = DAT_016e2100;
              local_44 = DAT_016e2104;
              local_54 = (double)((ulonglong)local_54 & 0xffffffff);
              uStack_40 = 0x3f800000;
              FUN_0041cb40(auStack_3c,&DAT_016e20d8);
              puVar11 = (undefined4 *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
              local_4c = *puVar11;
              local_48 = puVar11[1];
              local_44 = puVar11[2];
              local_54 = (double)(CONCAT26(GHIDRA_PART(ushort, local_54, 6) + 1,SUB86(local_54,0)) | 0x400000000);
              (**(code **)(*piStack_c + 0x18))((void *)(piStack_c), (int)&local_54 + 4);
              (**(code **)(*piStack_10 + 8))((void *)(piStack_10), 0);
              if (piStack_c != (int *)0x0) {
                (**(code **)(*piStack_c + 4))((void *)(piStack_c));
              }
            }
          }
        }
        else {
          uVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
          pvVar3 = (void *)FUN_00b3d2a0();
          iVar7 = FUN_00ba9370(pvVar3,uVar6);
          iVar8 = FUN_01021300();
          if (iVar7 != iVar8) {
            piVar9 = piStack_10;
            uVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
            pvVar3 = (void *)FUN_00b3d2c0();
            uVar6 = FUN_00d01fb0(pvVar3,uVar6,(uint)piVar9);
            if ((char)uVar6 == '\0') goto LAB_010583df;
          }
          (**(code **)(piVar5[0x142] + 0x18))((void *)(piVar5 + 0x142), uVar17,piStack_10,10,&DAT_016e1b14,0);
          FUN_00c389c0(piVar5,2,'\x01');
          if (iVar7 != 0) {
            uVar2 = 0;
            switch(*(undefined4 *)(iVar7 + 0x58)) {
            case 0: ;
              uVar2 = 0x4f837058;
              break;
            case 1: ;
              uVar2 = 0x45534a7b;
              break;
            case 2: ;
              uVar2 = 0xbda4a060;
              break;
            case 3: ;
              uVar2 = 0x826551e1;
              break;
            case 4: ;
              uVar2 = 0x81411ef3;
              break;
            case 5: ;
              uVar2 = 0x4f56cf50;
              break;
            case 6: ;
              uVar2 = 0x677e3a03;
              break;
            case 7: ;
              uVar2 = 0xc45964f3;
              break;
            case 8: ;
              uVar2 = 0xcabe7750;
              break;
            default: ;
              iVar8 = FUN_01021300();
              if (iVar7 == iVar8) {
                uVar2 = 0xd8349db6;
              }
            }
            piVar9 = (int *)EA_Audio_GetSystemAT();
            if (piVar9 == (int *)0x0) {
              FUN_00435ed0(uVar2,0);
            }
            else {
              uVar18 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
              FUN_00435ed0(uVar2,uVar18);
            }
          }
        }
      }
LAB_010583df: ;
      iVar19 = iVar19 + 1;
    } while (iVar19 < iVar12);
  }
  for (; piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 0xc0))((void *)(*piVar4));
    }
  }
  if ((unaff_EBX != (int *)0x0) && (unaff_EBX[-1] != 0)) {
    unaff_EBX = (int *)FUN_00f47380((int)unaff_EBX);
  }
  return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
}
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
#undef uStack_40
#undef auStack_3c
#undef apiStack_20
#undef iStack_14
#undef piStack_10
#undef piStack_c
#undef DAT_016e1b14
#define DAT_016e1b14 (*(float *)GIMG(0x16e1b14))

// FUN_01058460 @ 0x01058460 (SporeApp(V2).c:1964262) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_01058460_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x450);
  uint uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int **ppiVar5;
  undefined4 uVar6;
  int *this;
  undefined8 uVar7;
#define local_44c GHIDRA_FVAR(int *, 0x44c)
#define local_448 GHIDRA_FVAR(int *, 0x448)
#define local_444 GHIDRA_FVAR(uint, 0x444)
#define local_440 GHIDRA_FVAR(int, 0x440)
#define local_43c GHIDRA_FVAR(int, 0x43c)
#define local_438 GHIDRA_FVAR(int *, 0x438)
#define local_434 GHIDRA_FVAR(int, 0x434)
#define local_430 GHIDRA_FVAR(int, 0x430)
#define local_42c GHIDRA_FVAR(undefined4, 0x42c)
#define local_420 GHIDRA_FVAR(undefined1 *, 0x420)
#define local_41c GHIDRA_FVAR(undefined1 *, 0x41c)
#define local_418 GHIDRA_FVAR(undefined1 *, 0x418)
#define local_40c GHIDRA_FVAR(undefined4, 0x40c)
#define local_408 GHIDRA_FARR(undefined1, [1024], 0x408)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
  
  local_440 = 0;
  iVar4 = FUN_00b3d300();
  local_43c = FUN_00f67d90(iVar4);
  if (local_43c == 0) {
    local_44c = (int *)0x0;
    ppiVar5 = &local_44c;
  }
  else {
    ppiVar5 = (int **)(local_43c + 0x10e8);
  }
  this = *ppiVar5;
  local_438 = this;
  if ((local_43c == 0) && (local_44c != (int *)0x0)) {
    (**(code **)(*local_44c + 4))((void *)(local_44c));
  }
  if (this != (int *)0x0) {
    local_448 = (int *)0x0;
    cVar2 = FUN_004bafc0(param_1,(int *)&local_448);
    if (cVar2 != '\0') {
      uVar1 = (local_448[0x27] - local_448[0x26]) / 0x8c;
      local_440 = SP_cCollectableItems_GetDefaultItemGroupId(*(int *)(local_43c + 0x10e8));
      local_420 = local_408;
      local_418 = local_8;
      local_40c = 0;
      local_41c = local_420;
      FUN_004756f0(&local_420,uVar1);
      if (0 < (int)uVar1) {
        local_44c = (int *)0x0;
        local_444 = uVar1;
        do {
          iVar4 = *(int *)((int)local_44c + local_448[0x26] + 0x84);
          if ((iVar4 == -1) || (iVar4 == 0)) {
            iVar4 = local_440;
          }
          uVar7 = SP_MakeItemId(iVar4,*(undefined4 *)((int)local_44c + local_448[0x26] + 0x88));
          iVar4 = local_43c;
          uVar6 = SP_cCollectableItems_IsKnownItem(*(int *)(local_43c + 0x10e8));
          if ((char)uVar6 != '\0') {
            bVar3 = FUN_00595110(*(int *)(iVar4 + 0x10e8));
            if (bVar3 == 0) {
              FUN_00596da0(local_438,(uint)uVar7,(int)((ulonglong)uVar7 >> 0x20),0);
            }
          }
          local_44c = local_44c + 0x23;
          local_444 = local_444 - 1;
        } while (local_444 != 0);
        local_444 = 0;
        this = local_438;
      }
      local_434 = 0;
      local_430 = 0;
      local_42c = 0;
      FUN_00596fc0(this,&local_434,-0x5fcda5b1);
      if (local_434 != local_430) {
        iVar4 = FUN_00a68fb0(&DAT_01601760,local_430 - local_434 >> 3);
        FUN_00596da0(this,*(uint *)(local_434 + iVar4 * 8),
                     *(undefined4 *)(local_434 + 4 + iVar4 * 8),0);
      }
      if ((local_434 != 0) && (*(int *)(local_434 + -4) != 0)) {
        FUN_00f47380(local_434);
      }
      if ((local_420 != (undefined1 *)0x0) && (*(int *)(local_420 + -4) != 0)) {
        FUN_00f47380((int)local_420);
      }
    }
    if (local_448 != (int *)0x0) {
      (**(code **)(*local_448 + 4))((void *)(local_448));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44c
#undef local_448
#undef local_444
#undef local_440
#undef local_43c
#undef local_438
#undef local_434
#undef local_430
#undef local_42c
#undef local_420
#undef local_41c
#undef local_418
#undef local_40c
#undef local_408
#undef local_8

// FUN_01058680 @ 0x01058680 (SporeApp(V2).c:1964372) [regvars, reloc_const_func, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_01058680(int *param_1)
{
  undefined4 uVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  void *this;
  int iVar4;
  int iVar5;
  short *psVar6;
  undefined4 uVar7;
  
  if (param_1 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    in_EAX = 0;
    if (iVar3 != 0) {
      this = (void *)FUN_01021260();
      iVar4 = FUN_00c0bbd0((int)param_1);
      iVar5 = DAT_016e0d08;
      uVar7 = *(undefined4 *)(iVar4 + 0x508);
      uVar1 = *(undefined4 *)(iVar4 + 0x50c);
      iVar3 = *(int *)(iVar4 + 0x504);
      *(undefined4 *)(DAT_016e0d08 + 0x14) = 0;
      *(int *)(iVar5 + 0x24) = iVar4;
      cVar2 = FUN_00c73ea0(this,(uint *)(iVar4 + 0x504));
      if (cVar2 == '\0') {
        FUN_00c74690(this,(uint *)(iVar4 + 0x504),'\x01','\x01');
        iVar5 = FUN_010666a0();
        psVar6 = (short *)SP_cString_c_str(iVar5 + 0x44);
        FUN_010531b0(iVar3,uVar7,uVar1,((int)FUN_01052fd0),psVar6);
        uVar7 = FUN_01058460((int *)(param_1[0x2c8] + 0x504));
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
      iVar5 = FUN_010666a0();
      psVar6 = (short *)SP_cString_c_str(iVar5 + 0x58);
      in_EAX = FUN_010531b0(iVar3,uVar7,uVar1,0,psVar6);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01058950 @ 0x01058950 (SporeApp(V2).c:1964416) [frame, vcall_this]
undefined4 FUN_01058950(int param_1)
{
  GHIDRA_FRAME(0x58);
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar2 = (int *)FUN_006e87e0(*(int *)(param_1 + 0x124));
  iVar9 = 0;
  if (((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x2dd8c33), iVar3 != 0)) &&
     (*(char *)(iVar3 + 0x65e) != '\0')) {
    piVar2 = (int *)(iVar3 + 0x5d0);
    iVar4 = (**(code **)(*(int *)(iVar3 + 0x5d0) + 0x24))((void *)(iVar3 + 0x5d0));
    if ((iVar4 != 0x114242e6) && ((*(int *)(iVar3 + 0x658) == 4 || (*(int *)(iVar3 + 0x658) == 7))))
    {
      piVar5 = (int *)FUN_00b3d260();
      (**(code **)(*piVar5 + 0x38))((void *)(piVar5), piVar2);
      *(undefined4 *)(iVar3 + 0x224) = 4;
      if (*(int *)(param_1 + 0x124) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x124) + 0x11c;
      }
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2), DAT_016df2f4,iVar4,0);
      piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      FUN_00b5f950((void *)(param_1 + 0x128),piVar2);
      fStack_54 = 3.4028235e+38;
      piStack_50 = (int *)0x0;
      pvVar6 = (void *)FUN_00b3d300();
      piStack_4c = (int *)FUN_00ace2c0(pvVar6);
      iVar4 = piStack_4c[1] - *piStack_4c >> 2;
      if (0 < iVar4) {
        piStack_48 = (int *)(iVar3 + 0x34);
        do {
          piVar2 = *(int **)(*piStack_4c + iVar9 * 4);
          pfVar7 = (float *)(**(code **)(*piStack_48 + 0x2c))((void *)(piStack_48));
          pfVar8 = (float *)(**(code **)(piVar2[0x48] + 0x2c))((void *)(piVar2 + 0x48));
          fVar1 = SQRT((pfVar8[2] - pfVar7[2]) * (pfVar8[2] - pfVar7[2]) +
                       (pfVar8[1] - pfVar7[1]) * (pfVar8[1] - pfVar7[1]) +
                       (*pfVar8 - *pfVar7) * (*pfVar8 - *pfVar7));
          fStack_44 = fVar1;
          if (fVar1 < fStack_54) {
            FUN_00b5f950(&piStack_50,piVar2);
            fStack_54 = fVar1;
          }
          piVar2 = piStack_50;
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar4);
        if (piStack_50 != (int *)0x0) {
          LOCK();
          uStack_3c = 0;
          UNLOCK();
          ppuStack_40 = &PTR_FUN_013eb844;
          uStack_8 = 0;
          uStack_10 = 0x30aa01b;
          piStack_38 = piStack_50;
          uStack_30 = 0xffff0000;
          uStack_28 = 0;
          uStack_20 = 0xffffffff;
          piVar5 = (int *)GetServer();
          (**(code **)(*piVar5 + 0x14))((void *)(piVar5), uStack_10,&ppuStack_40,0);
          FUN_00421cf0(&piStack_4c);
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x124) != 0) {
    param_1 = FUN_00cb5bb0(*(int *)(param_1 + 0x124));
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef fStack_54
#undef piStack_50
#undef piStack_4c
#undef piStack_48
#undef fStack_44
#undef ppuStack_40
#undef uStack_3c
#undef piStack_38
#undef uStack_30
#undef uStack_28
#undef uStack_20
#undef uStack_10
#undef uStack_8

// FUN_01059170 @ 0x01059170 (SporeApp(V2).c:1964703) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_01059170_ghidra(int param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_00accbb0();
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_01059248();
  extern uint LAB_0105934f();
  int *piVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  int *local_c;
  int local_8;
  
  fVar9 = FUN_0104bdc0(param_1);
  if ((float10)0 < fVar9) {
    pvVar2 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    iVar8 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
    if (*(int **)(param_1 + 0x114) == (int *)0x0) {
      local_c = (int *)0x0;
    }
    else {
      local_c = (int *)(**(code **)(**(int **)(param_1 + 0x114) + 0xb8))((void *)(*(int *)(param_1 + 0x114)), &PTR_LAB_013f94d4);
    }
    local_8 = 0;
    if (0 < iVar8) {
      do {
        piVar1 = *(int **)(*(int *)(pcVar3 + 4) + local_8 * 4);
        iVar4 = FUN_0104bd80(param_1);
        if (iVar4 == -0x17ef2afb) {
LAB_01059248: ;
          pfVar7 = (float *)(**(code **)(piVar1[0x48] + 0x2c))((void *)(piVar1 + 0x48));
          if (SQRT((pfVar7[2] - param_4) * (pfVar7[2] - param_4) +
                   (pfVar7[1] - param_3) * (pfVar7[1] - param_3) +
                   (*pfVar7 - param_2) * (*pfVar7 - param_2)) < 100.0) {
            piVar5 = (int *)(**(code **)(*local_c + 0xc))((void *)(local_c));
            iVar4 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
            fVar9 = FUN_00ce6930(param_1);
            FUN_00bdff50(piVar1,&param_2,(float)fVar9,iVar4);
          }
        }
        else {
          piVar5 = (int *)(**(code **)(*local_c + 0xc))((void *)(local_c));
          iVar4 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
          iVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
          if (iVar4 != iVar6) goto LAB_01059248;
        }
        local_8 = local_8 + 1;
      } while (local_8 < iVar8);
    }
    pvVar2 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
    iVar8 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
    local_8 = 0;
    if (0 < iVar8) {
      do {
        piVar1 = *(int **)(*(int *)(pcVar3 + 4) + local_8 * 4);
        iVar4 = FUN_0104bd80(param_1);
        if (iVar4 == -0x17ef2afb) {
LAB_0105934f: ;
          pfVar7 = (float *)(**(code **)(piVar1[0x48] + 0x2c))((void *)(piVar1 + 0x48));
          if (SQRT((pfVar7[2] - param_4) * (pfVar7[2] - param_4) +
                   (pfVar7[1] - param_3) * (pfVar7[1] - param_3) +
                   (*pfVar7 - param_2) * (*pfVar7 - param_2)) < 100.0) {
            piVar5 = (int *)(**(code **)(*local_c + 0xc))((void *)(local_c));
            iVar4 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
            fVar9 = FUN_00ce6930(param_1);
            FUN_00c95540(piVar1,&param_2,(float)fVar9,iVar4);
          }
        }
        else {
          piVar5 = (int *)(**(code **)(*local_c + 0xc))((void *)(local_c));
          iVar4 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
          iVar6 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
          if (iVar6 != iVar4) goto LAB_0105934f;
        }
        local_8 = local_8 + 1;
      } while (local_8 < iVar8);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010593e0 @ 0x010593e0 (SporeApp(V2).c:1964790) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e1f64
#undef DAT_016e1fd0
#define DAT_016e1f64 (*(int *)GIMG(0x16e1f64))
#define DAT_016e1fd0 (*(int *)GIMG(0x16e1fd0))
undefined4 FUN_010593e0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_01059953();
  extern uint LAB_01059ef8();
  undefined4 stack0xffffff28;
  undefined4 stack0xffffff2c;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int in_EAX;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  void *pvVar9;
  uint *puVar10;
  uint uVar11;
  undefined ***pppuVar12;
  float fVar13;
  int *piVar14;
  float *pfVar15;
  float *pfVar16;
  int ***pppiVar17;
  int ****ppppiVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  int unaff_EBP;
  undefined4 uVar23;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar24;
  int **ppiVar25;
  int ***pppiVar26;
  int ***pppiVar27;
  undefined4 *puVar28;
  float fVar29;
  undefined4 uVar30;
  undefined ***pppuVar31;
  int iVar32;
#define local_c8 GHIDRA_FVAR(void *, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define piStack_bc GHIDRA_FVAR(int *, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define auStack_b4 GHIDRA_FARR(undefined1, [4], 0xb4)
#define local_b0 GHIDRA_FARR(undefined1, [4], 0xb0)
#define auStack_ac GHIDRA_FARR(undefined1, [4], 0xac)
#define pppiStack_a8 GHIDRA_FVAR(int ***, 0xa8)
#define pppiStack_a4 GHIDRA_FVAR(int ***, 0xa4)
#define puStack_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define uStack_68 GHIDRA_FVAR(uint, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define auStack_50 GHIDRA_FARR(undefined4, [3], 0x50)
#define ppuStack_44 GHIDRA_FVAR(undefined **, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define puStack_3c GHIDRA_FVAR(uint *, 0x3c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define pfStack_8 GHIDRA_FVAR(float *, 0x8)
  
  if ((param_1 == (int *)0x0) || (param_1[0xc] == 0)) goto LAB_01059ef8;
  pvVar6 = (void *)FUN_01021260();
  local_b8 = 0.0;
  local_c8 = (void *)0x0;
  local_c4 = 0.0;
  switch(param_3) {
  case 0: ;
    fVar24 = FUN_0104c0a0((int)param_1);
    local_b8 = (float)fVar24;
    fVar24 = FUN_0104c0b0((int)param_1);
    local_c8 = (void *)ghidra_f2p((float)fVar24);
    fVar24 = FUN_0104c0c0((int)param_1);
    break;
  case 1: ;
    fVar24 = FUN_0104c040((int)param_1);
    local_b8 = (float)fVar24;
    fVar24 = FUN_0104c050((int)param_1);
    local_c8 = (void *)ghidra_f2p((float)fVar24);
    fVar24 = FUN_0104c060((int)param_1);
    break;
  case 2: ;
    fVar24 = FUN_0104c070((int)param_1);
    local_b8 = (float)fVar24;
    fVar24 = FUN_0104c080((int)param_1);
    local_c8 = (void *)ghidra_f2p((float)fVar24);
    fVar24 = FUN_0104c090((int)param_1);
    break;
  case 3: ;
    fVar24 = FUN_0104c0d0((int)param_1);
    local_b8 = (float)fVar24;
    fVar24 = FUN_0104c0e0((int)param_1);
    local_c8 = (void *)ghidra_f2p((float)fVar24);
    fVar24 = FUN_0104c0f0((int)param_1);
    break;
  default: ;
    goto switchD_01059430_default;
  }
  local_c4 = (float)fVar24;
switchD_01059430_default: ;
  piVar7 = (int *)(**(code **)(*param_1 + 0x38))((void *)(param_1), local_b0);
  if ((*piVar7 == -0x2309a946) ||
     (piVar7 = (int *)(**(code **)(*param_1 + 0x38))((void *)(param_1), auStack_b4), *piVar7 == -0x2618fd9c)) {
    iVar32 = 1;
    uVar30 = 0x17;
    iVar8 = FUN_01002bd0();
    pvVar9 = (void *)FUN_00bfc5f0(iVar8);
    FUN_00fe5430(pvVar9,uVar30,iVar32);
    piVar7 = (int *)SP_MessageServer();
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0xf46092db,0,0);
  }
  in_EAX = FUN_01021080();
  if (in_EAX != 0) goto LAB_01059ef8;
  uStack_14 = 0;
  LOCK();
  uStack_40 = 0;
  UNLOCK();
  ppuStack_44 = &PTR_FUN_013eb844;
  uStack_c = 0;
  puVar10 = (uint *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  uStack_6c = *puVar10;
  uStack_68 = puVar10[1];
  uStack_64 = puVar10[2];
  puStack_3c = &uStack_6c;
  piVar7 = (int *)SP_MessageServer();
  pppuVar31 = &ppuStack_44;
  (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x56690bb,pppuVar31,0);
  piVar7 = (int *)FUN_00f48aa0();
  if ((piVar7 != (int *)0x0) && (pvVar9 = (void *)FUN_00b3d430(), pvVar9 != (void *)0x0)) {
    FUN_00bbc340((int)pvVar6,ghidra_p2f((void *)(local_c8)));
    FUN_00bbc370(pvVar9,pvVar6,unaff_EDI);
    FUN_00bbc3c0((int)pvVar6,unaff_ESI);
    uVar11 = cSPUIMainWin_SerializationService((int)param_1);
    if ((uVar11 < 0x80000000) ||
       ((uVar11 = FUN_0104bf90((int)param_1), uVar11 < 0x80000000 ||
        (iVar8 = FUN_0104bf70((int)param_1), -1 < iVar8)))) {
      (**(code **)(*piVar7 + 0x78))((void *)(piVar7), &stack0xffffff28,&local_c4,&local_c8);
      uVar22 = 0xffffffff;
      uVar30 = 0xffffffff;
      uVar23 = 0xffffffff;
      uVar11 = FUN_0104bf70((int)param_1);
      if ((uVar11 < 0x41) &&
         (pppuVar12 = (undefined ***)FUN_0104bf70((int)param_1), pppuVar12 != pppuVar31)) {
        uVar30 = FUN_0104bf70((int)param_1);
      }
      iVar8 = cSPUIMainWin_SerializationService((int)param_1);
      if (((-1 < iVar8) && (uVar11 = cSPUIMainWin_SerializationService((int)param_1), uVar11 < 0x10)) &&
         (fVar13 = (float)cSPUIMainWin_SerializationService((int)param_1), fVar13 != unaff_ESI)) {
        uVar23 = cSPUIMainWin_SerializationService((int)param_1);
      }
      iVar8 = FUN_0104bf90((int)param_1);
      if (((-1 < iVar8) && (uVar11 = FUN_0104bf90((int)param_1), uVar11 < 0x10)) &&
         (iVar8 = FUN_0104bf90((int)param_1), iVar8 != unaff_EBP)) {
        uVar22 = FUN_0104bf90((int)param_1);
      }
      (**(code **)(*piVar7 + 0x74))((void *)(piVar7), uVar30,uVar22,uVar23);
    }
  }
  if ((((int *)param_1[0x45] != (int *)0x0) &&
      (piVar7 = (int *)(**(code **)(*(int *)param_1[0x45] + 0xb8))(0xb033b403), piVar7 != (int *)0x0
      )) && (piVar7[0x1c5] == 0)) {
    uVar30 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
    uVar23 = FUN_01021260();
    FUN_00feb9f0();
    uVar30 = FUN_00fedea0(uVar23,uVar30);
    if ((char)uVar30 == '\0') {
      local_c8 = (void *)FUN_00b3d300();
      piVar14 = (int *)FUN_00ace2c0(local_c8);
      piVar14 = (int *)FUN_00ac9dd0(piVar14,pfStack_8);
      if (piVar14 != (int *)0x0) {
        iVar8 = (**(code **)(*piVar7 + 0x4c))((void *)(piVar7));
        iVar32 = (**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
        if (iVar32 != iVar8) {
          uVar30 = FUN_00bd9c00(piVar14,pfStack_8);
          if ((char)uVar30 == '\0') {
            pfVar15 = (float *)(**(code **)(piVar14[0x48] + 0x2c))((void *)(piVar14 + 0x48));
            fVar13 = *pfVar15;
            fVar29 = *pfStack_8;
            fVar1 = pfVar15[1];
            fVar2 = pfStack_8[1];
            fVar3 = pfVar15[2];
            fVar4 = pfStack_8[2];
            fVar24 = FUN_00ce6930((int)param_1);
            local_c4 = (float)fVar24;
            if (local_c4 * local_c4 <=
                (fVar3 - fVar4) * (fVar3 - fVar4) + (fVar1 - fVar2) * (fVar1 - fVar2) +
                (fVar13 - fVar29) * (fVar13 - fVar29)) goto LAB_01059953;
          }
          fVar24 = FUN_0104bdc0((int)param_1);
          if (((float10)0 < fVar24) &&
             (uVar30 = FUN_00bd9c00(piVar14,pfStack_8), (char)uVar30 == '\0')) {
            pfVar15 = (float *)(**(code **)(piVar14[0x48] + 0x2c))((void *)(piVar14 + 0x48));
            fVar13 = *pfVar15;
            fVar29 = *pfStack_8;
            fVar1 = pfVar15[1];
            fVar2 = pfStack_8[1];
            fVar3 = pfVar15[2];
            fVar4 = pfStack_8[2];
            fVar24 = FUN_00ce6930((int)param_1);
            local_c4 = (float)fVar24;
            if ((fVar3 - fVar4) * (fVar3 - fVar4) + (fVar1 - fVar2) * (fVar1 - fVar2) +
                (fVar13 - fVar29) * (fVar13 - fVar29) < local_c4 * local_c4) {
              SP_cCity_CreateSpaceAnger((int)piVar14);
            }
          }
          fVar24 = FUN_0104beb0((int)param_1);
          fVar13 = (float)fVar24;
          if ((float10)0 < fVar24) {
            fVar29 = (float)fVar24;
            uVar11 = 0x526e56a;
            pfVar15 = (float *)FUN_01021090();
            pfVar16 = (float *)(**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
            pvVar6 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar6,pfVar16,pfVar15,uVar11,fVar29);
            fVar24 = (float10)fVar13;
          }
          if (fVar13 < 0.0) {
            fVar13 = (float)ABS(fVar24);
            uVar11 = 0x526e545;
            pfVar15 = (float *)FUN_01021090();
            pfVar16 = (float *)(**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
            pvVar6 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar6,pfVar16,pfVar15,uVar11,fVar13);
          }
          (**(code **)(piVar14[0x48] + 0x2c))((void *)(piVar14 + 0x48));
          FUN_00ff5270(piVar14);
        }
      }
LAB_01059953: ;
      piVar7 = (int *)FUN_00acd9d0(local_c8);
      piVar7 = (int *)FUN_00c52f80(piVar7,pfStack_8);
      if (piVar7 != (int *)0x0) {
        pfVar15 = (float *)(**(code **)(piVar7[0x48] + 0x2c))((void *)(piVar7 + 0x48));
        fVar13 = *pfVar15;
        fVar29 = *pfStack_8;
        fVar1 = pfVar15[1];
        fVar2 = pfStack_8[1];
        fVar3 = pfVar15[2];
        fVar4 = pfStack_8[2];
        fVar24 = FUN_00ce6930((int)param_1);
        local_c4 = (float)fVar24;
        if ((fVar3 - fVar4) * (fVar3 - fVar4) + (fVar1 - fVar2) * (fVar1 - fVar2) +
            (fVar13 - fVar29) * (fVar13 - fVar29) < local_c4 * local_c4) {
          (**(code **)(piVar7[0x48] + 0x2c))((void *)(piVar7 + 0x48));
          FUN_0104beb0((int)param_1);
          FUN_00ff5270(piVar7);
        }
      }
    }
    fVar24 = FUN_0104bec0((int)param_1);
    if ((fVar24 != (float10)0) && (fVar24 = FUN_0104bed0((int)param_1), (float10)0 < fVar24)) {
      pppiVar17 = (int ***)FUN_01021090();
      iVar8 = FUN_00b3d2a0();
      FUN_00885c90(iVar8);
      fVar24 = FUN_0104bec0((int)param_1);
      fVar13 = (float)fVar24;
      fVar24 = FUN_0104bed0((int)param_1);
      if (0.0 < fVar13) {
        local_c8 = (void *)0x526e56a;
      }
      if (fVar13 < 0.0) {
        fVar13 = ABS(fVar13);
        local_c8 = (void *)0x68b2971;
      }
      local_c4 = 30.0;
      pfVar15 = &local_c4;
      if ((float)fVar24 <= 30.0) {
        pfVar15 = (float *)&stack0xffffff2c;
      }
      fVar29 = *pfVar15;
      FUN_00ba6880(&uStack_6c);
      ppiVar25 = &piStack_c0;
      puVar10 = &uStack_6c;
      uStack_60 = 0xbf800000;
      uStack_68 = 0x20;
      piStack_c0 = (int *)0x0;
      piStack_bc = (int *)0x0;
      local_b8 = 0.0;
      fStack_5c = fVar29;
      iVar8 = FUN_01021240();
      pfVar15 = (float *)FUN_005c65e0(iVar8);
      pvVar6 = (void *)FUN_00b3d2a0();
      FUN_00bb1080(pvVar6,pfVar15,puVar10,ppiVar25);
      pppiStack_a8 = (int ***)&pppiStack_a8;
      puStack_a0 = (undefined4 *)0x0;
      uStack_98 = 0;
      uStack_9c = 0;
      piVar7 = piStack_c0;
      pppiStack_a4 = pppiStack_a8;
      if (piStack_c0 != piStack_bc) {
        do {
          local_c4 = (float)FUN_00b1fdb0(*piVar7);
          FUN_00a18440(auStack_ac,(undefined4 *)&stack0xffffff2c,(uint *)&local_c4);
          piVar7 = piVar7 + 1;
        } while (piVar7 != piStack_bc);
      }
      ppppiVar18 = (int ****)pppiStack_a4;
      if ((int ****)pppiStack_a4 != &pppiStack_a8) {
        do {
          pppiVar26 = ppppiVar18[4];
          if (pppiVar26 != pppiVar17) {
            pppiVar27 = pppiVar17;
            pvVar6 = local_c8;
            fVar29 = fVar13;
            pvVar9 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar9,(float *)pppiVar26,(float *)pppiVar27,(uint)pvVar6,fVar29);
          }
          ppppiVar18 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar18);
        } while (ppppiVar18 != &pppiStack_a8);
      }
      sym_1_DoNukeSubtree_12a3b0(puStack_a0);
      FUN_00ae6970((int *)&piStack_c0);
    }
  }
  piVar7 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  if (((*piVar7 == DAT_016e1f64) && (piVar7[1] == DAT_016e1f68)) && (piVar7[2] == DAT_016e1f6c)) {
    iVar8 = FUN_010212a0();
    if (iVar8 != 0) {
      iVar32 = FUN_00b8de30(iVar8);
      iVar32 = FUN_00b1fdb0(iVar32);
      if ((iVar32 != -1) && (iVar19 = FUN_01021090(), iVar32 != iVar19)) {
        iVar19 = FUN_00b3d2a0();
        pvVar6 = (void *)FUN_00ba6490(iVar19);
        iVar19 = iVar32;
        iVar20 = FUN_00b8d8f0(iVar8);
        uVar30 = FUN_01037d30(pvVar6,iVar20,iVar19);
        if ((char)uVar30 != '\0') {
          iVar19 = 0x42c80000;
          iVar8 = FUN_00b8d8f0(iVar8);
          FUN_01037eb0(pvVar6,iVar8,iVar32,iVar19);
        }
      }
    }
  }
  else {
    piVar7 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    if (((*piVar7 == DAT_016e1fd0) && (piVar7[1] == DAT_016e1fd4)) && (piVar7[2] == DAT_016e1fd8)) {
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      iVar8 = FUN_01021240();
      iVar8 = *(int *)(iVar8 + 0x70);
      piVar7 = (int *)&stack0xffffff2c;
      puVar28 = &uStack_90;
      uVar30 = 0;
      puVar21 = &uStack_84;
      ppiVar25 = &piStack_c0;
      uStack_84 = 0;
      uStack_80 = 0;
      uStack_7c = 0;
      piStack_c0 = (int *)0x0;
      piStack_bc = (int *)0x0;
      local_b8 = 0.0;
      iVar32 = FUN_01021240();
      uVar11 = FUN_00b1fdb0(iVar32);
      pvVar6 = (void *)FUN_00b3d2a0();
      iVar32 = FUN_00ba9370(pvVar6,uVar11);
      FUN_00e39ab0(0x16f8fdb4,iVar32,(uint *)ppiVar25,puVar21,iVar8,uVar30,puVar28,piVar7);
      uVar11 = FUN_01021090();
      piVar7 = (int *)FUN_01021240();
      FUN_00c35240(piVar7,uVar11);
    }
    else {
      piVar14 = &DAT_016e1fa0;
      piVar7 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
      cVar5 = FUN_004eb930(piVar7,piVar14);
      if (cVar5 == '\0') {
        piVar14 = &DAT_016e1fc4;
        piVar7 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
        cVar5 = FUN_004eb930(piVar7,piVar14);
        if (cVar5 != '\0') {
          FUN_010212a0();
          piVar7 = (int *)0xbe436935;
          FUN_00feb9f0();
          piVar7 = FUN_00fec590(piVar7);
          pvVar6 = (void *)FUN_00b67700(piVar7);
          if (pvVar6 != (void *)0x0) {
            iVar8 = FUN_01021260();
            FUN_0102c0c0(iVar8);
            FUN_00c5b370(pvVar6,0);
            FUN_00c5b360(pvVar6,1);
            piVar7 = (int *)FUN_010212a0();
            FUN_00c47180(pvVar6,piVar7);
            uVar30 = FUN_00c5b530((int)pvVar6);
            FUN_00c5b390(pvVar6,uVar30);
            FUN_00c5b3a0(pvVar6,*pfStack_8,pfStack_8[1],pfStack_8[2]);
            *(undefined1 *)((int)pvVar6 + 0x21e) = 0;
            FUN_00c485b0(pvVar6);
            iVar8 = FUN_01002bd0();
            iVar8 = FUN_00b1fdb0(iVar8);
            FUN_00ff8e00(iVar8);
          }
        }
      }
      else {
        iVar8 = FUN_00ffbe50();
        puVar21 = (undefined4 *)FUN_0108db30(iVar8);
        iVar8 = 0;
        for (puVar28 = (undefined4 *)*puVar21; puVar28 != puVar21; puVar28 = (undefined4 *)*puVar28)
        {
          iVar8 = iVar8 + 1;
        }
        iVar32 = FUN_00b3d300();
        iVar32 = FUN_00f67d90(iVar32);
        if (iVar8 == *(int *)(iVar32 + 0x124c)) {
          cVar5 = '\x01';
          iVar8 = FUN_00b3d300();
          pvVar6 = (void *)FUN_00f67d90(iVar8);
          FUN_00c755c0(pvVar6,cVar5);
        }
        cVar5 = '\x01';
        uVar11 = FUN_01021090();
        pvVar6 = (void *)FUN_00ffbe50();
        piVar7 = FUN_010027b0(pvVar6,uVar11,cVar5);
        FUN_00c3be70(piVar7,pfStack_8);
        FUN_00c3daa0(piVar7,SQRT(*pfStack_8 * *pfStack_8 +
                                 pfStack_8[1] * pfStack_8[1] + pfStack_8[2] * pfStack_8[2]));
        FUN_00c3dae0(piVar7,pfStack_8);
      }
    }
  }
  in_EAX = FUN_00421cf0(auStack_50);
LAB_01059ef8: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_c8
#undef local_c4
#undef piStack_c0
#undef piStack_bc
#undef local_b8
#undef auStack_b4
#undef local_b0
#undef auStack_ac
#undef pppiStack_a8
#undef pppiStack_a4
#undef puStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef fStack_5c
#undef auStack_50
#undef ppuStack_44
#undef uStack_40
#undef puStack_3c
#undef uStack_14
#undef uStack_c
#undef pfStack_8
#undef DAT_016e1f64
#undef DAT_016e1fd0
#define DAT_016e1f64 (*(undefined4 *)GIMG(0x16e1f64))
#define DAT_016e1fd0 (*(undefined4 *)GIMG(0x16e1fd0))

// FUN_01059f20 @ 0x01059f20 (SporeApp(V2).c:1965228) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_01059f20_ghidra(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01059faf();
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  void *this_00;
  int *piVar6;
  int *piVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar3 = FUN_010568b0(param_1);
  if ((char)uVar3 != '\0') {
    if ((int *)param_1[0x45] == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*(int *)param_1[0x45] + 0xb8))(&PTR_LAB_013f94d4);
    }
    uVar3 = 0;
    if (iVar4 != 0) {
      local_c = *param_2;
      piVar7 = (int *)param_1[0x49];
      local_8 = param_2[1];
      local_4 = param_2[2];
      piVar6 = (int *)0x0;
      if (piVar7 == (int *)0x0) {
    LAB_01059faf: ;
        (**(code **)(*(int *)this + 0x48))((void *)(this), param_1,&local_c);
        piVar1 = (int *)param_1[0x49];
        piVar7 = piVar6;
        if (piVar1 != piVar6) {
          if (piVar1 != (int *)0x0) {
            (**(code **)*piVar1)((void *)(piVar1));
          }
          piVar7 = piVar1;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        uVar5 = FUN_0104cd50((int)param_1);
        if ((char)uVar5 != '\0') {
          uVar3 = 7;
          this_00 = (void *)FUN_00b3d3c0();
          FUN_00b7c160(this_00,uVar3);
        }
      }
      else {
        (**(code **)*piVar7)((void *)(piVar7));
        cVar2 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
        piVar6 = piVar7;
        if (cVar2 != '\0') goto LAB_01059faf;
      }
      if (piVar7 != (int *)0x0) {
        *(undefined1 *)(piVar7 + 0x55) = 1;
      }
      uVar3 = FUN_01059170((int)param_1,*param_2,param_2[1],param_2[2]);
      if (piVar7 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0105a050 @ 0x0105a050 (SporeApp(V2).c:1965298) [ci_lift, frame, regvars]
undefined4 FUN_0105a050_ghidra(int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  bool bVar1;
  uint uVar2;
  uint extraout_EAX;
  float10 fVar3;
  float *pfVar4;
  float fVar5;
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar2 = FUN_010593e0(param_1,param_2,param_3);
  if ((char)uVar2 != '\0') {
    fVar3 = SP_FIGHT_memory_block_GetAttackAngle((int)param_1);
    uVar2 = extraout_EAX;
    if (((float10)0 < fVar3) && (param_1[0x49] != 0)) {
      bVar1 = FUN_00cb5ba0(param_1[0x49]);
      if ((bVar1) ||
         ((uVar2 = param_1[0x49], *(char *)(uVar2 + 0x16c) != '\0' ||
          (*(char *)(uVar2 + 0x16d) != '\0')))) {
        uVar2 = FUN_0104cd40((int)param_1);
        if ((char)uVar2 != '\0') {
          FUN_00cb8ba0((void *)param_1[0x49],local_c,local_18);
          fVar3 = SP_FIGHT_memory_block_GetAttackAngle((int)param_1);
          pfVar4 = local_18;
          fVar5 = (float)fVar3;
          FUN_00b3d430();
          uVar2 = FUN_00bbec40(pfVar4,fVar5);
        }
      }
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}
#undef local_18
#undef local_c

// FUN_0105a110 @ 0x0105a110 (SporeApp(V2).c:1965337) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_0105a110_ghidra(int *param_1, float *param_2, float *param_3, int *param_4)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0105a30a();
  extern uint LAB_0105a756();
  extern uint LAB_0105a860();
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  void *pvVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint3 extraout_var;
  float fVar14;
  int unaff_retaddr;
  float *pfVar15;
  undefined4 uVar16;
  uint uVar17;
#define auStack_30 GHIDRA_FARR(undefined4, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define auStack_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  iVar3 = FUN_0105a050(param_1,param_2,param_3);
  if ((char)iVar3 == '\0') goto LAB_0105a860;
  if ((param_1[0x49] != 0) && (iVar3 = FUN_006e87e0(param_1[0x49]), iVar3 != 0)) {
    piVar4 = (int *)FUN_006e87e0(param_1[0x49]);
    cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    if (cVar1 == '\0') {
      iVar3 = FUN_00c9f040(param_1 + 0x45);
      if (((iVar3 != 0) && (*(int *)(iVar3 + 0x714) != 0)) && (*(int *)(iVar3 + 0x714) != 7)) {
        uVar5 = FUN_01058950((int)param_1);
        return uVar5;
      }
      piVar4 = (int *)FUN_006e87e0(param_1[0x49]);
      if ((piVar4 == (int *)0x0) ||
         (piVar6 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xce9f6639), piVar6 == (int *)0x0)) {
        piVar12 = (int *)FUN_00b2a390(piVar4);
        piVar6 = (int *)FUN_010536c0(piVar4);
        param_4 = piVar6;
        if ((piVar12 == (int *)0x0) &&
           ((piVar6 == (int *)0x0 ||
            (((iVar8 = piVar6[0x22], iVar8 != 0 && (iVar8 != 1)) && (iVar8 != 2)))))) {
          pvVar11 = (void *)FUN_01030e40(piVar4);
          if ((((iVar3 == 0) || (*(int *)(iVar3 + 0x714) != 0)) || (pvVar11 == (void *)0x0)) ||
             ((iVar3 = (**(code **)(*(int *)((int)pvVar11 + 0x5d0) + 0x24))((void *)((int)pvVar11 + 0x5d0)), iVar3 == 0x114242e6
              || (*(char *)((int)pvVar11 + 0x65e) == '\0')))) goto LAB_0105a825;
          param_2 = (float *)((uint)param_2 & 0xffffff00);
          iVar3 = FUN_01002bd0();
          piVar4 = (int *)FUN_00a1ad60(iVar3);
          switch(*(undefined4 *)((int)pvVar11 + 0x658)) {
          case 2: ;
            piVar6 = (int *)&DAT_016e1b20;
            piVar4 = (int *)FUN_00ad2620(pvVar11,auStack_24);
            uVar5 = FUN_005f78f0(piVar4,piVar6);
            if (((char)uVar5 != '\0') && (*(int *)((int)pvVar11 + 0x638) != 0)) {
              param_3 = (float *)0x0;
              FUN_00c463d0((int *)&param_3);
              puVar13 = (undefined4 *)FUN_00ad2620(pvVar11,auStack_18);
              FUN_00b3d390();
              uVar5 = FUN_0104e340(puVar13);
              if ((char)uVar5 != '\0') {
                param_2 = (float *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
              }
              if (param_3 != (float *)0x0) {
                (**(code **)((int)*param_3 + 8))();
              }
LAB_0105a637: ;
              if ((char)param_2 != '\0') goto switchD_0105a4c7_caseD_7;
            }
            break;
          case 4: ;
            puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0x7c,"Simulator/cSpaceInventoryItem",0);
            if (puVar13 == (undefined4 *)0x0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = FUN_00c87660(puVar13);
            }
            FUN_0061df40(&param_2,piVar6);
            pfVar15 = param_2;
            if (param_2 != (float *)0x0) {
              param_2[5] = 5.60519e-45;
              fVar14 = *param_2;
              uVar5 = FUN_00ad2620(pvVar11,auStack_30);
              (**(code **)((int)fVar14 + 0x14))(uVar5);
              pfVar15[4] = *(float *)((int)pvVar11 + 0x638);
              *(undefined1 *)((int)pvVar11 + 0x65c) = 1;
              uVar2 = (**(code **)(*piVar4 + 0x80))((void *)(piVar4), pfVar15,0,0);
              fVar14 = *pfVar15;
              param_2 = (float *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),uVar2);
LAB_0105a632: ;
              (**(code **)((int)fVar14 + 8))();
              goto LAB_0105a637;
            }
            break;
          case 5: ;
            param_3 = (float *)0x0;
            FUN_00ad2620(pvVar11,auStack_c);
            piVar6 = FUN_00c463d0((int *)&param_3);
            FUN_00c878d0(piVar6);
            if (param_3 != (float *)0x0) {
              uVar2 = (**(code **)(*piVar4 + 0x80))((void *)(piVar4), param_3,0,0);
              param_2 = (float *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),uVar2);
              if (param_3 != (float *)0x0) {
                fVar14 = *param_3;
                goto LAB_0105a632;
              }
              goto LAB_0105a637;
            }
            break;
          case 7: ;
switchD_0105a4c7_caseD_7: ;
            piVar6 = (int *)FUN_00b3d260();
            piVar4 = (int *)((int)pvVar11 + 0x5d0);
            (**(code **)(*piVar6 + 0x38))((void *)(piVar6), piVar4);
            *(undefined4 *)((int)pvVar11 + 0x224) = 4;
            if (*(int *)(unaff_retaddr + 0x124) == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = *(int *)(unaff_retaddr + 0x124) + 0x11c;
            }
            (**(code **)(*piVar4 + 0xc))((void *)(piVar4), DAT_016df2f4,iVar3,0);
            piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
            FUN_00b5f950((void *)(unaff_retaddr + 0x128),piVar4);
            goto LAB_0105a825;
          }
switchD_0105a4c7_caseD_3: ;
          FUN_010527f0((int)param_1,-0x4db48826,'\x01');
        }
        else {
          param_2 = (float *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
          if ((iVar3 == 0) || (*(int *)(iVar3 + 0x714) != 0)) {
LAB_0105a756: ;
            if (piVar12 == (int *)0x0) {
              iVar8 = FUN_01015df0();
              if (iVar8 == 0) goto LAB_0105a825;
              pvVar11 = (void *)FUN_01015df0();
              piVar4 = param_4;
              uVar17 = FUN_01016470(pvVar11,param_4);
              if (((char)uVar17 == '\0') && (piVar4[0x15] != 0)) {
                FUN_010166c0(pvVar11,piVar4);
              }
              piVar12 = (int *)FUN_01015fa0(pvVar11,(int)piVar4);
              goto LAB_0105a796;
            }
          }
          else {
            iVar8 = FUN_01002bd0();
            piVar4 = (int *)FUN_00a1ad60(iVar8);
            if (piVar12 == (int *)0x0) {
              puVar9 = (uint *)(piVar6 + 0x1f);
            }
            else {
              puVar9 = (uint *)FUN_00c3e1e0(piVar12,auStack_c);
            }
            pvVar11 = (void *)FUN_00b3d420();
            piVar6 = (int *)FUN_00b90410(pvVar11,puVar9);
            param_3 = (float *)0x0;
            iVar8 = *piVar6;
            piVar6 = FUN_00c463d0((int *)&param_3);
            (**(code **)(iVar8 + 0x24))(piVar6);
            cVar1 = (**(code **)(*piVar4 + 0x80))((void *)(piVar4), param_2,0,0);
            if (cVar1 == '\0') {
              FUN_010527f0((int)param_1,-0x4db48826,'\x01');
              piVar12 = (int *)0x0;
              cVar1 = '\0';
            }
            else {
              cVar1 = (char)param_2;
            }
            if (param_3 != (float *)0x0) {
              (**(code **)((int)*param_3 + 8))();
            }
            if (cVar1 != '\0') goto LAB_0105a756;
LAB_0105a796: ;
            if (piVar12 == (int *)0x0) goto LAB_0105a825;
          }
          if ((iVar3 != 0) && (*(int *)(iVar3 + 0x714) == 0)) {
            piVar4 = piVar12 + 0x17a;
            iVar3 = (**(code **)(piVar12[0x17a] + 0x24))((void *)(piVar12 + 0x17a));
            if (iVar3 != 0x114242e6) {
              piVar6 = (int *)FUN_00b3d260();
              (**(code **)(*piVar6 + 0x38))((void *)(piVar6), piVar4);
              if (*(int *)(unaff_retaddr + 0x124) == 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = *(int *)(unaff_retaddr + 0x124) + 0x11c;
              }
              (**(code **)(*piVar4 + 0xc))((void *)(piVar4), DAT_016df2f4,iVar3,0);
              piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
              FUN_00b5f950((void *)(unaff_retaddr + 0x128),piVar4);
              piVar4 = (int *)&DAT_00000001;
              pvVar11 = (void *)FUN_00b3d3b0();
              FUN_00b2c980(pvVar11,piVar12,piVar4);
            }
          }
        }
      }
      else {
        piVar12 = piVar6 + 0x16;
        piVar7 = (int *)(**(code **)(piVar6[0x16] + 0x20))((void *)(piVar6 + 0x16));
        param_3 = (float *)FUN_010536a0(piVar7);
        piVar7 = (int *)(**(code **)(*piVar12 + 0x20))((void *)(piVar12));
        param_4 = (int *)FUN_01030e60(piVar7);
        uVar5 = FUN_00c0c0e0((int)piVar6);
        if (((((char)uVar5 == '\0') && (((uint)piVar6[0x2d6] >> 9 & 1) == 0)) &&
            (((uint)piVar6[0x2d6] >> 8 & 1) == 0)) &&
           ((param_4 == (int *)0x0 &&
            ((param_3 == (float *)0x0 || (iVar8 = FUN_01030e10((int)param_3), iVar8 == 2)))))) {
          if ((iVar3 == 0) || ((*(int *)(iVar3 + 0x714) == 0 || (*(int *)(iVar3 + 0x714) == 7)))) {
LAB_0105a30a: ;
            FUN_00c0c380(piVar4);
            if (*(char *)((int)piVar6 + 0xb67) != '\0') {
              pvVar11 = (void *)FUN_00b3d480();
              FUN_00acd2d0(pvVar11,piVar6);
            }
            piVar6[0xac] = 4;
            if (param_1[0x49] == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = param_1[0x49] + 0x11c;
            }
            (**(code **)(*piVar12 + 0xc))((void *)(piVar12), DAT_016df2f4,iVar3,0);
            piVar4 = (int *)(**(code **)(*piVar12 + 0x20))((void *)(piVar12));
            FUN_00b5f950(param_1 + 0x4a,piVar4);
            pvVar11 = (void *)FUN_00b3d300();
            piVar4 = (int *)FUN_00ace2c0(pvVar11);
            pfVar15 = param_2;
            iVar3 = FUN_00ac9dd0(piVar4,param_2);
            if (iVar3 != 0) {
              *(float *)(iVar3 + 0x2d4) = *pfVar15;
              *(float *)(iVar3 + 0x2d8) = pfVar15[1];
              *(float *)(iVar3 + 0x2dc) = pfVar15[2];
            }
            piVar4 = (int *)FUN_00acd9d0(pvVar11);
            iVar3 = FUN_00c52f80(piVar4,pfVar15);
            if (iVar3 != 0) {
              uVar16 = 0x41c80000;
              uVar5 = 6;
              pvVar11 = (void *)FUN_00c8e7e0(iVar3);
              SP_cUfoReactionHelper_SignalReactionEvent(pvVar11,uVar5,pfVar15,uVar16);
            }
          }
          else {
            param_3 = (float *)((uint)param_3 & 0xffffff00);
            iVar8 = FUN_01002bd0();
            piVar7 = (int *)FUN_00a1ad60(iVar8);
            param_4 = (int *)0x0;
            FUN_00c0c380(piVar4);
            iVar8 = 1;
            puVar9 = (uint *)FUN_00c0bc00((int)piVar6);
            piVar10 = FUN_00c463d0((int *)&param_4);
            FUN_00b3d450();
            FUN_00ac0cb0(piVar10,puVar9,iVar8);
            if (param_4 != (int *)0x0) {
              cVar1 = (**(code **)(*piVar7 + 0x80))((void *)(piVar7), param_4,0,0);
              if (cVar1 != '\0') {
                param_3 = (float *)CONCAT31(GHIDRA_PART(uint3, param_3, 1),1);
              }
              if (param_4 != (int *)0x0) {
                (**(code **)(*param_4 + 8))((void *)(param_4));
              }
              if ((char)param_3 != '\0') goto LAB_0105a30a;
            }
            if (*(int *)(iVar3 + 0x714) == 0) goto switchD_0105a4c7_caseD_3;
          }
        }
      }
LAB_0105a825: ;
      if (param_1[0x49] != 0) {
        FUN_00cb5bb0(param_1[0x49]);
      }
    }
  }
  iVar3 = FUN_00b3d300();
  iVar8 = FUN_00f67d90(iVar3);
  iVar3 = 0;
  if (iVar8 != 0) {
    uVar17 = 0x56d1874;
    iVar3 = FUN_00b3d300();
    pvVar11 = (void *)FUN_00f67d90(iVar3);
    FUN_00c77bf0(pvVar11,uVar17);
    iVar3 = (uint)extraout_var << 8;
  }
LAB_0105a860: ;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef auStack_30
#undef auStack_24
#undef auStack_18
#undef auStack_c

// FUN_0105a890 @ 0x0105a890 (SporeApp(V2).c:1965635) [code_label, frame, vcall_this]
undefined4 FUN_0105a890(int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0105aa0e();
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  char cVar7;
#define auStack_40 GHIDRA_FARR(undefined4, [2], 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
  
  FUN_01021260();
  uVar2 = FUN_0105a050(param_1,param_2,param_3);
  if (!(((char)uVar2 == '\0') || (param_1[0x49] == 0))) {
    iVar3 = FUN_006e87e0(param_1[0x49]);
    uVar2 = 0;
    if (iVar3 != 0) {
      cVar7 = '\0';
      piVar4 = (int *)FUN_006e87e0(param_1[0x49]);
      if (piVar4 == (int *)0x0) {
    LAB_0105a946: ;
        iVar3 = FUN_00ae6760(piVar4);
        if (iVar3 == 0) {
          iVar3 = FUN_00b67720(piVar4);
          if (iVar3 == 0) {
            pvVar6 = (void *)FUN_00b67740(piVar4);
            if (pvVar6 == (void *)0x0) {
              iVar3 = FUN_01030e40(piVar4);
              if (iVar3 == 0) {
                iVar3 = FUN_00bd8460(piVar4);
                uVar2 = 0;
                if (iVar3 == 0) goto LAB_0105aa0e;
                FUN_00421c80(auStack_40,0);
                iStack_38 = iVar3;
                piVar4 = (int *)SP_MessageServer();
                uVar2 = 0xf46093da;
              }
              else {
                FUN_00421c80(auStack_40,0);
                iStack_38 = iVar3;
                piVar4 = (int *)SP_MessageServer();
                uVar2 = 0xf46092d3;
              }
              (**(code **)(*piVar4 + 0x14))((void *)(piVar4), uVar2,auStack_40,0);
              uVar2 = FUN_00421cf0(auStack_40);
            }
            else {
              uVar2 = FUN_010533d0(pvVar6);
              cVar7 = (char)uVar2;
            }
          }
          else {
            uVar2 = FUN_01053240(iVar3);
            cVar7 = (char)uVar2;
          }
        }
        else {
          uVar2 = FUN_01053320(iVar3);
          cVar7 = (char)uVar2;
        }
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xce9f6639);
        if (piVar5 == (int *)0x0) {
          iVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x3ed590d);
          if ((iVar3 == 0) ||
             (((iVar1 = *(int *)(iVar3 + 0x88), iVar1 != 0 && (iVar1 != 1)) && (iVar1 != 2))))
          goto LAB_0105a946;
          uVar2 = FUN_010534c0((uint *)(iVar3 + 0x7c));
          cVar7 = (char)uVar2;
        }
        else {
          uVar2 = FUN_01058680(piVar5);
          cVar7 = (char)uVar2;
        }
      }
    LAB_0105aa0e: ;
      if (param_1[0x49] != 0) {
        uVar2 = FUN_00cb5bb0(param_1[0x49]);
      }
      if (cVar7 != '\0') {
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 == (int *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        }
        uVar2 = FUN_00435ed0(0x75c412dd,uVar2);
      }
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef auStack_40
#undef iStack_38

// FUN_0105b350 @ 0x0105b350 (SporeApp(V2).c:1965733) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#undef DAT_016e1e08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
#define DAT_016e1e08 (*(int *)GIMG(0x16e1e08))
undefined4 FUN_0105b350_ghidra(int *param_1, float *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 uVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  float fVar16;
#define afStack_4c GHIDRA_FARR(float, [3], 0x4c)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  uVar3 = FUN_010593e0(param_1,param_2,param_3);
  if ((char)uVar3 == '\0') {
    return uVar3 & 0xffffff00;
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  if (((*piVar4 == DAT_016e1e08) && (piVar4[1] == DAT_016e1e0c)) && (piVar4[2] == DAT_016e1e10)) {
    iVar5 = FUN_010212a0();
    *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) | 0x800;
    iVar5 = FUN_01002bd0();
    iVar5 = FUN_00b1fdb0(iVar5);
    if (iVar5 != 0) {
      FUN_00ff6380();
    }
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x490d429,0,0,0);
    uVar6 = FUN_010212a0();
    iVar5 = 1;
    uVar3 = 0xcfc6c8ee;
    *(undefined4 *)(DAT_016e0d08 + 0xc) = uVar6;
    pvVar7 = (void *)FUN_00675250();
    FUN_00676e90(pvVar7,uVar3,iVar5);
    iVar5 = FUN_00ffbe50();
    *(undefined1 *)(iVar5 + 0x18) = 0;
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  if ((((*piVar4 == DAT_016e1e14) && (piVar4[1] == DAT_016e1e18)) &&
      ((piVar4[2] == DAT_016e1e1c && ((param_3 == 0 && (param_4 != (int *)0x0)))))) &&
     (iVar5 = (**(code **)(*param_4 + 0xc))((void *)(param_4), 0xd0036e08), iVar5 != 0)) {
    iVar8 = FUN_00c0bbd0(iVar5);
    puVar9 = (undefined4 *)(iVar8 + 0x504);
    puVar14 = (undefined4 *)0xbe96cd0;
    pvVar7 = (void *)FUN_0067cb30();
    FUN_0060d860(pvVar7,puVar14,puVar9);
    pvVar7 = (void *)0x0;
    puVar10 = (uint *)FUN_00c0bc00(iVar5);
    FUN_00b3d430();
    FUN_00bbcb10(puVar10,pvVar7);
    uVar6 = *(undefined4 *)(iVar5 + 0x5e0);
    iVar5 = *(int *)(iVar5 + 0x5a8);
    uVar15 = 0;
    uVar11 = FUN_00b7e560(afStack_4c);
    (**(code **)(iVar5 + 0x18))(uVar6,0xffffffff,0,uVar11,uVar15);
    iVar5 = FUN_01021260();
    iVar5 = FUN_00c71e30(iVar5);
    if ((iVar5 != 0) && (iVar8 = FUN_01021300(), iVar5 != iVar8)) {
      pfVar13 = *(float **)(iVar5 + 0x84);
      fVar16 = 0.33;
      uVar3 = 0x526e531;
      pfVar12 = (float *)FUN_01021090();
      pvVar7 = (void *)FUN_00b3d2c0();
      FUN_00d06240(pvVar7,pfVar13,pfVar12,uVar3,fVar16);
    }
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  if ((((*piVar4 == DAT_016e1e20) && (piVar4[1] == DAT_016e1e24)) && (piVar4[2] == DAT_016e1e28)) &&
     (((param_3 == 0 && (param_4 != (int *)0x0)) &&
      (iVar5 = (**(code **)(*param_4 + 0xc))((void *)(param_4), 0xd0036e08), iVar5 != 0)))) {
    puVar9 = (undefined4 *)FUN_00c0bc00(iVar5);
    uVar6 = *puVar9;
    uVar11 = puVar9[1];
    uVar15 = puVar9[2];
    iVar5 = FUN_00b3d390();
    *(undefined4 *)(iVar5 + 0x20) = uVar6;
    *(undefined4 *)(iVar5 + 0x24) = uVar11;
    *(undefined4 *)(iVar5 + 0x28) = uVar15;
    fVar16 = *param_2;
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    iVar5 = FUN_00b3d390();
    *(float *)(iVar5 + 0x2c) = fVar16;
    *(float *)(iVar5 + 0x30) = fVar1;
    *(float *)(iVar5 + 0x34) = fVar2;
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  if (((*piVar4 == DAT_016e1d9c) && (piVar4[1] == DAT_016e1da0)) && (piVar4[2] == DAT_016e1da4)) {
    iVar5 = FUN_00ffbe50();
    FUN_00ffc0b0(iVar5);
    iVar5 = FUN_00ffbe50();
    *(undefined1 *)(iVar5 + 0x18) = 0;
    if (((param_3 == 0) && (param_4 != (int *)0x0)) &&
       (iVar5 = (**(code **)(*param_4 + 0xc))((void *)(param_4), 0xd0036e08), iVar5 != 0)) {
      uStack_10 = 0x3b092aa;
      LOCK();
      uStack_3c = 0;
      UNLOCK();
      ppuStack_40 = &PTR_FUN_013eb844;
      uStack_8 = 0;
      iStack_38 = iVar5;
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), uStack_10,&ppuStack_40,0);
      FUN_00421cf0(&ppuStack_40);
    }
  }
  uVar6 = FUN_01059170((int)param_1,*param_2,param_2[1],param_2[2]);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef afStack_4c
#undef ppuStack_40
#undef uStack_3c
#undef iStack_38
#undef uStack_10
#undef uStack_8
#undef DAT_016e0d08
#undef DAT_016e1e08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))
#define DAT_016e1e08 (*(undefined4 *)GIMG(0x16e1e08))

// FUN_0105b6a0 @ 0x0105b6a0 (SporeApp(V2).c:1965858) [ci_lift, code_label, regvars, vcall_this]
char FUN_0105b6a0_ghidra(void *this, void *param_1, float *param_2, undefined4 param_3)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_0105b8dc();
  int *piVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  void *this_00;
  char *pcVar9;
  int iVar10;
  float *pfVar11;
  int *unaff_ESI;
  float10 fVar12;
  float10 fVar13;
  char cVar14;
  int iStack_4;
  
  bVar3 = FUN_01053980(this,param_1,param_2,param_3);
  if (bVar3 == 0) {
    return '\0';
  }
  pvVar5 = (void *)FUN_00b3d350();
  if ((pvVar5 != (void *)0x0) && (uVar6 = FUN_00b7e3e0(pvVar5,param_2), (char)uVar6 != '\0')) {
    FUN_010527f0((int)param_1,-0x2800b3f5,(char)param_3);
    return '\0';
  }
  piVar7 = (int *)FUN_00b30d70();
  piVar7 = (int *)(**(code **)(*piVar7 + 0xd4))((void *)(piVar7));
  if (piVar7 == (int *)0x0) {
    return '\0';
  }
  puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0xb8))((void *)(piVar7), 0x2450023);
  if (puVar8 == (undefined4 *)0x0) {
    return '\0';
  }
  (**(code **)*puVar8)((void *)(puVar8));
  (**(code **)(puVar8[0xd] + 0x38))((void *)(puVar8 + 0xd), param_2);
  pvVar5 = (void *)FUN_00b3d300();
  this_00 = (void *)FUN_00b3d300();
  pcVar9 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  piVar1 = *(int **)(pcVar9 + 8);
  cVar14 = (char)param_1;
  for (piVar7 = *(int **)(pcVar9 + 4); piVar7 != piVar1; piVar7 = piVar7 + 1) {
    piVar2 = (int *)*piVar7;
    cVar4 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if (((cVar4 == '\0') && (iVar10 = FUN_00bd9e30((int)piVar2), iVar10 != 0)) &&
       (cVar4 = (**(code **)(*unaff_ESI + 100))((void *)(unaff_ESI), iVar10), cVar4 != '\0')) {
      FUN_010527f0(iStack_4,0x147e3c98,cVar14);
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      return '\0';
    }
  }
  pcVar9 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  piVar7 = *(int **)(pcVar9 + 4);
  piVar1 = *(int **)(pcVar9 + 8);
  fVar12 = (float10)(**(code **)(puVar8[0xd] + 0x70))((void *)(puVar8 + 0xd));
  fVar13 = (float10)(**(code **)(puVar8[0xd] + 0x70))((void *)(puVar8 + 0xd));
  cVar4 = '\0';
  if (piVar7 != piVar1) {
    do {
      pfVar11 = (float *)(**(code **)(*(int *)(*piVar7 + 0x34) + 0x2c))((void *)(*piVar7 + 0x34));
      if ((param_2[1] - pfVar11[1]) * (param_2[1] - pfVar11[1]) +
          (param_2[2] - pfVar11[2]) * (param_2[2] - pfVar11[2]) +
          (*param_2 - *pfVar11) * (*param_2 - *pfVar11) <= 14400.0) {
        FUN_010527f0(iStack_4,0x1458fe70,cVar14);
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        return '\0';
      }
      pfVar11 = (float *)(**(code **)(*(int *)(*piVar7 + 0x34) + 0x2c))((void *)(*piVar7 + 0x34));
      if ((param_2[2] - pfVar11[2]) * (param_2[2] - pfVar11[2]) +
          (param_2[1] - pfVar11[1]) * (param_2[1] - pfVar11[1]) +
          (*param_2 - *pfVar11) * (*param_2 - *pfVar11) <=
          (float)(fVar13 * (float10)(float)fVar12 - (float10)1.0)) {
        cVar4 = '\x01';
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != piVar1);
    if (cVar4 != '\0') goto LAB_0105b8dc;
  }
  FUN_010527f0(iStack_4,-0x3e737fef,cVar14);
LAB_0105b8dc: ;
  (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  return cVar4;
}

// FUN_0105ba00 @ 0x0105ba00 (SporeApp(V2).c:1965949) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
uint FUN_0105ba00_ghidra(void *this, void *param_1, float *param_2, undefined4 param_3)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00dc3250();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  undefined3 extraout_var;
  void *pvVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  char *pcVar14;
  float *pfVar15;
  float *pfVar16;
  int *piVar17;
  float10 fVar18;
  float10 fVar19;
  float10 extraout_ST0;
  char cVar20;
  
  bVar9 = FUN_01053980(this,param_1,param_2,param_3);
  uVar12 = CONCAT31(extraout_var,bVar9);
  if (bVar9 != 0) {
    pvVar10 = (void *)FUN_00b3d350();
    cVar20 = (char)param_3;
    if ((pvVar10 == (void *)0x0) || (uVar11 = FUN_00b7e3e0(pvVar10,param_2), (char)uVar11 == '\0'))
    {
      piVar13 = (int *)FUN_00b30d70();
      piVar13 = (int *)(**(code **)(*piVar13 + 0xd4))((void *)(piVar13));
      if (piVar13 == (int *)0x0) {
        param_2 = (float *)0x0;
      }
      else {
        param_2 = (float *)(**(code **)(*piVar13 + 0xb8))((void *)(piVar13), 0x2450023);
        if (param_2 != (float *)0x0) {
          (**(code **)ghidra_f2p(*param_2))((void *)(param_2));
        }
      }
      pvVar10 = (void *)FUN_00b3d300();
      pcVar14 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                             0x18c43e8);
      piVar13 = *(int **)(pcVar14 + 4);
      piVar7 = *(int **)(pcVar14 + 8);
      if (piVar13 != piVar7) {
        do {
          iVar8 = *piVar13;
          pfVar15 = (float *)(**(code **)((int)param_2[0xd] + 0x2c))();
          pfVar16 = (float *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x2c))((void *)(iVar8 + 0x120));
          fVar1 = *pfVar16;
          fVar2 = *pfVar15;
          fVar3 = pfVar16[1];
          fVar4 = pfVar15[1];
          fVar5 = pfVar16[2];
          fVar6 = pfVar15[2];
          fVar18 = (float10)(**(code **)((int)param_2[0xd] + 0x70))();
          fVar19 = (float10)(**(code **)(*(int *)(iVar8 + 0x120) + 0x70))((void *)(iVar8 + 0x120));
          if ((float10)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) + (fVar3 - fVar4) * (fVar3 - fVar4) +
                            (fVar1 - fVar2) * (fVar1 - fVar2)) < fVar19 + (float10)(float)fVar18) {
            uVar12 = FUN_010527f0((int)param_1,-0x652aaeff,cVar20);
            if (param_2 != (float *)0x0) {
              uVar12 = (**(code **)((int)*param_2 + 4))();
            }
            return uVar12 & 0xffffff00;
          }
          piVar13 = piVar13 + 1;
        } while (piVar13 != piVar7);
      }
      pvVar10 = (void *)FUN_00b3d300();
      pcVar14 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00dc3250,&LAB_00b1e500,
                             0x4e3fab5);
      piVar13 = *(int **)(pcVar14 + 4);
      piVar7 = *(int **)(pcVar14 + 8);
      piVar17 = piVar7;
      if (piVar13 != piVar7) {
        do {
          iVar8 = *piVar13;
          pfVar15 = (float *)(**(code **)((int)param_2[0xd] + 0x2c))();
          pfVar16 = (float *)(**(code **)(*(int *)(iVar8 + 0x34) + 0x2c))((void *)(iVar8 + 0x34));
          fVar1 = *pfVar16;
          fVar2 = *pfVar15;
          fVar3 = pfVar16[1];
          fVar4 = pfVar15[1];
          fVar5 = pfVar16[2];
          fVar6 = pfVar15[2];
          piVar17 = (int *)(**(code **)((int)param_2[0xd] + 0x70))();
          if ((float10)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) + (fVar3 - fVar4) * (fVar3 - fVar4) +
                            (fVar1 - fVar2) * (fVar1 - fVar2)) < extraout_ST0 + (float10)10.0) {
            uVar12 = FUN_010527f0((int)param_1,-0x6f54d77f,cVar20);
            if (param_2 != (float *)0x0) {
              uVar12 = (**(code **)((int)*param_2 + 4))();
              return uVar12 & 0xffffff00;
            }
            return uVar12 & 0xffffff00;
          }
          piVar13 = piVar13 + 1;
        } while (piVar13 != piVar7);
      }
      if (param_2 != (float *)0x0) {
        piVar17 = (int *)(**(code **)((int)*param_2 + 4))();
      }
      return CONCAT31((int3)((uint)piVar17 >> 8),1);
    }
    uVar12 = FUN_010527f0((int)param_1,-0x3142c38b,cVar20);
  }
  return uVar12 & 0xffffff00;
}
