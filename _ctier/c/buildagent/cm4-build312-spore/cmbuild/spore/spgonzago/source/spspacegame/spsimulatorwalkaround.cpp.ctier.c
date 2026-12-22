/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fde3e0 @ 0x00fde3e0 (SporeApp(V2).c:1885735) [ci_lift, frame, vcall_this]
#undef DAT_015b4028
#undef DAT_015b4034
#undef DAT_016d9938
#undef DAT_016dd441
#define DAT_015b4028 (*(undefined4 *)GIMG(0x15b4028))
#define DAT_015b4034 (*(undefined4 *)GIMG(0x15b4034))
#define DAT_016d9938 (*(undefined4 * *)GIMG(0x16d9938))
#define DAT_016dd441 (*(undefined1 *)GIMG(0x16dd441))
void FUN_00fde3e0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x58);
  char param_1 = (char)param_1_;
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  void *pvVar11;
  int iVar12;
  int *piVar13;
  float *pfVar14;
  void *pvVar15;
  float *pfVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined1 uVar20;
  int iVar21;
  longlong lVar22;
  uint uVar23;
  undefined4 uVar24;
#define cStack_55 GHIDRA_FVAR(char, 0x55)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar1 = (uint *)(*(int *)((int)this + 0x15c) + 0x50);
  *puVar1 = *puVar1 | 1;
  piVar9 = *(int **)((int)this + 0x144);
  piVar13 = *(int **)((int)this + 0x148);
  piVar8 = FUN_005f4e10(piVar13,piVar13,piVar9);
  FUN_005f3680(piVar8,*(int **)((int)this + 0x148));
  *(int *)((int)this + 0x148) = *(int *)((int)this + 0x148) + ((int)piVar13 - (int)piVar9 >> 2) * -4
  ;
  local_48 = (int *)FUN_01021230();
  piVar9 = (int *)FUN_01021260();
  iVar10 = FUN_00ffbe50();
  pvVar11 = (void *)FUN_00a1ad60(iVar10);
  iVar10 = FUN_01015df0();
  if ((iVar10 != 0) &&
     ((cVar7 = FUN_00a98020(iVar10), cVar7 != '\0' || (iVar12 = FUN_00985e40(iVar10), iVar12 == 2)))
     ) {
    FUN_01016950(iVar10);
  }
  piVar13 = (int *)FUN_0067dd10();
  piVar13 = (int *)(**(code **)(*piVar13 + 0x50))((void *)(piVar13));
  piVar13 = (int *)(**(code **)(*piVar13 + 0x38))((void *)(piVar13));
  if (piVar13 == (int *)0x0) {
    iVar10 = 0;
  }
  else {
    iVar10 = (**(code **)(*piVar13 + 0xc))((void *)(piVar13), 0x303154cd);
    if (iVar10 != 0) {
      cStack_55 = DAT_016dd441;
      uVar20 = *(undefined1 *)(iVar10 + 0x13d);
      goto LAB_00fde4bb;
    }
  }
  cStack_55 = '\0';
  uVar20 = 0;
LAB_00fde4bb: ;
  iStack_50 = CONCAT31(GHIDRA_PART(uint3, iStack_50, 1),uVar20);
  if (iVar10 == 0) {
    pfVar14 = (float *)&DAT_015b4028;
  }
  else {
    fStack_38 = *(float *)(iVar10 + 0xb4);
    fStack_34 = (float)*(undefined4 *)(iVar10 + 0xb8);
    fStack_30 = (float)*(undefined4 *)(iVar10 + 0xbc);
    pfVar14 = &fStack_38;
  }
  fStack_1c = *pfVar14;
  fStack_18 = pfVar14[1];
  fStack_14 = pfVar14[2];
  pfVar14 = (float *)(**(code **)(*(int *)((int)pvVar11 + 0x34) + 0x2c))((void *)((int)pvVar11 + 0x34));
  fStack_38 = *pfVar14;
  fStack_34 = pfVar14[1];
  fStack_30 = pfVar14[2];
  FUN_0100a960(*(int *)((int)this + 0x15c));
  pvVar15 = (void *)FUN_00b3d350();
  FUN_00b8c0f0(pvVar15);
  uVar23 = 0x574ac66;
  iVar10 = FUN_00b3d300();
  pvVar15 = (void *)FUN_00f67d90(iVar10);
  FUN_00c77bf0(pvVar15,uVar23);
  uVar24 = 0x1103192;
  FUN_00b3d230();
  FUN_00b5cde0(uVar24);
  if (cStack_55 == '\0') {
    FUN_00c3c190(pvVar11,piVar9);
    pfVar16 = (float *)&DAT_015b4034;
    pfVar14 = (float *)FUN_006985b0(&fStack_10,(float *)&DAT_015b4034);
    pfVar14 = FUN_0069b600(&fStack_2c,pfVar14,pfVar16);
    *(float *)((int)pvVar11 + 0x730) = *pfVar14;
    *(float *)((int)pvVar11 + 0x734) = pfVar14[1];
    *(float *)((int)pvVar11 + 0x738) = pfVar14[2];
    *(float *)((int)pvVar11 + 0x73c) = pfVar14[3];
    FUN_00c37e60((int)pvVar11);
  }
  else {
    pfVar14 = (float *)(**(code **)(*piVar9 + 0x30))((void *)(piVar9));
    pfVar14 = (float *)FUN_0059aed0(&fStack_10,&fStack_38,pfVar14);
    fVar2 = *pfVar14;
    fVar3 = pfVar14[2];
    fVar4 = pfVar14[1];
    fStack_4c = 1.0 / SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
    fStack_44 = fStack_4c * fVar2 * DAT_015b4204;
    fStack_40 = fVar4 * fStack_4c * DAT_015b4204;
    fStack_3c = fVar3 * fStack_4c * DAT_015b4204;
    pfVar14 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    fStack_2c = *pfVar14 + fStack_44;
    fStack_28 = pfVar14[1] + fStack_40;
    fStack_24 = pfVar14[2] + fStack_3c;
    FUN_00c3bfe0(pvVar11,&fStack_2c);
    pfVar14 = (float *)(**(code **)(*piVar9 + 0x30))((void *)(piVar9));
    pfVar16 = (float *)(**(code **)(*(int *)((int)pvVar11 + 0x34) + 0x30))((void *)((int)pvVar11 + 0x34));
    fStack_3c = pfVar16[2];
    fVar2 = pfVar14[1];
    fVar3 = pfVar14[2];
    fStack_40 = pfVar16[1];
    fVar4 = *pfVar14;
    fVar5 = *pfVar16;
    fStack_38 = fVar3 * fStack_40 - fVar2 * fStack_3c;
    fStack_34 = fStack_3c * fVar4 - fVar3 * fVar5;
    fStack_30 = fVar2 * fVar5 - fStack_40 * fVar4;
    fStack_44 = pfVar14[3];
    fStack_3c = fStack_3c * fStack_44;
    fStack_40 = fStack_40 * fStack_44;
    fStack_44 = fVar5 * fStack_44;
    fVar6 = pfVar16[3];
    fStack_24 = fVar3 * fVar6 + fStack_3c + fStack_30;
    fStack_10 = fVar4 * fVar6 + fStack_44 + fStack_38;
    fStack_c = fVar2 * fVar6 + fStack_40 + fStack_34;
    fStack_4 = pfVar16[3] * pfVar14[3] - (fVar3 * pfVar16[2] + fVar2 * pfVar16[1] + fVar4 * fVar5);
    *(float *)((int)pvVar11 + 0x730) = fStack_10;
    *(float *)((int)pvVar11 + 0x734) = fStack_c;
    *(float *)((int)pvVar11 + 0x738) = fStack_24;
    *(float *)((int)pvVar11 + 0x73c) = fStack_4;
    fStack_8 = fStack_24;
    FUN_00c37e60((int)pvVar11);
    FUN_00c3c190(pvVar11,piVar9);
  }
  FUN_01003a50();
  FUN_01007ed0(*(int *)((int)this + 0x15c));
  piVar9 = (int *)FUN_0067dd10();
  piVar9 = (int *)(**(code **)(*piVar9 + 0x50))((void *)(piVar9));
  piVar9 = (int *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
  if ((piVar9 != (int *)0x0) &&
     (pvVar11 = (void *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x303154cc), pvVar11 != (void *)0x0)) {
    FUN_0101bb90(pvVar11,&fStack_1c,(char)iStack_50);
  }
  pvVar11 = *(void **)(*(int *)((int)this + 0x15c) + 0x14);
  if (pvVar11 != (void *)0x0) {
    FUN_0106ab20(pvVar11,0);
  }
  iVar10 = FUN_00c8b770(local_48);
  if (iVar10 != 0) {
    iVar21 = 0;
    iVar12 = *(int *)(iVar10 + 0x14) - *(int *)(iVar10 + 0x10) >> 2;
    if (0 < iVar12) {
      do {
        piVar9 = *(int **)(*(int *)(iVar10 + 0x10) + iVar21 * 4);
        iVar17 = FUN_00c70880((int)piVar9);
        if ((((iVar17 != 0) && (iVar17 != 1)) &&
            (piVar13 = (int *)FUN_01021260(), piVar9 != piVar13)) &&
           (uVar23 = FUN_00b8d970(piVar9[0x4f]), (char)uVar23 == '\0')) {
          FUN_00b3d360();
          FUN_00b7daf0(piVar9);
        }
        iVar21 = iVar21 + 1;
      } while (iVar21 < iVar12);
    }
  }
  lVar22 = FUN_00bc3190(DAT_016d9938 + 0xa8);
  if (((int)((ulonglong)lVar22 >> 0x20) != 0) || (144000000 < (uint)lVar22)) {
    uVar23 = 0x256184b1;
    pvVar11 = (void *)FUN_00675250();
    FUN_00676710(pvVar11,uVar23);
  }
  iVar10 = FUN_01002bd0();
  iVar10 = *(int *)(iVar10 + 0x30);
  iVar12 = *(int *)(iVar10 + 0x30) - *(int *)(iVar10 + 0x2c) >> 2;
  if (iVar12 == 0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)DoAllocateBuckets_e68c90(iVar12 * 4,"Simulator",0);
  }
  FUN_00829110((int *)&local_48,*(int **)(iVar10 + 0x2c),*(int **)(iVar10 + 0x30),(int)piVar9);
  piVar13 = local_48;
  if ((9 < (uint)((int)local_48 - (int)piVar9 >> 2)) &&
     (iVar10 = 0, piVar8 = piVar9, piVar9 != local_48)) {
    do {
      iStack_50 = 0;
      fStack_4c = 0.0;
      FUN_00c70380(*piVar8,&iStack_50,(int *)&fStack_4c);
      piVar18 = FUN_01049a10();
      puVar19 = FUN_01049ef0(piVar18);
      if ((int)puVar19 * 3 <= (int)fStack_4c + iStack_50) {
        iVar10 = iVar10 + 1;
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != piVar13);
    if (9 < iVar10) {
      uVar23 = 0xfbe4dc0d;
      pvVar11 = (void *)FUN_00675250();
      FUN_00676710(pvVar11,uVar23);
    }
  }
  pvVar11 = (void *)FUN_0067cac0();
  if ((*(int *)((int)pvVar11 + 0x4c) != 0) &&
     (*(int *)(*(int *)((int)pvVar11 + 0x4c) + 8) == -0x6741f48)) {
    FUN_0067c8c0(pvVar11,-0x6741f48,'\x01');
    iVar10 = FUN_010666a0();
    FUN_01065d20(iVar10);
  }
  if (param_1 != '\0') {
    iVar10 = FUN_01021300();
    iVar10 = FUN_00c30c80(iVar10);
    pvVar11 = (void *)FUN_00401090();
    FUN_004df3e0(pvVar11,iVar10);
  }
  iVar10 = FUN_010212a0();
  FUN_00fde230(iVar10);
  puVar1 = (uint *)(*(int *)((int)this + 0x15c) + 0x50);
  *puVar1 = *puVar1 & 0xfffffffe;
  piVar8 = (int *)SP_MessageServer();
  (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x5e37a2c,0,0,0);
  for (piVar8 = piVar9; piVar8 < piVar13; piVar8 = piVar8 + 1) {
    if ((int *)*piVar8 != (int *)0x0) {
      (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
    }
  }
  if ((piVar9 != (int *)0x0) && (piVar9[-1] != 0)) {
    FUN_00f47380((int)piVar9);
  }
  return;
}
#undef cStack_55
#undef iStack_50
#undef fStack_4c
#undef local_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_015b4028
#undef DAT_015b4034
#undef DAT_016d9938
#undef DAT_016dd441
#define DAT_015b4028 (*(int *)GIMG(0x15b4028))
#define DAT_015b4034 (*(float *)GIMG(0x15b4034))
#define DAT_016d9938 (*(undefined4 *)GIMG(0x16d9938))
#define DAT_016dd441 (*(char *)GIMG(0x16dd441))

// FUN_01015df0 @ 0x01015df0 (SporeApp(V2).c:1924254)
undefined4 FUN_01015df0(void)
{
  return DAT_016dcd54;
}

// FUN_01015f50 @ 0x01015f50 (SporeApp(V2).c:1924272) [vcall_this]
void FUN_01015f50(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00b3d330();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), param_1);
  *(undefined1 *)(param_1 + 0x10) = 0;
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    (**(code **)(*(int *)(iVar1 + 0x3c) + 8))((void *)(iVar1 + 0x3c));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}

// FUN_01016070 @ 0x01016070 (SporeApp(V2).c:1924345) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_01016070_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  void *pvVar9;
  float *pfVar10;
  void *pvVar11;
  int *piVar12;
  undefined **ppuVar13;
  char *pcVar14;
  float *pfVar15;
  wchar_t *pwVar16;
  char cVar17;
  int iVar18;
  char cVar19;
#define auStack_40 GHIDRA_FARR(undefined4, [3], 0x40)
#define afStack_34 GHIDRA_FARR(float, [3], 0x34)
#define afStack_28 GHIDRA_FARR(float, [3], 0x28)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 3;
  iVar3 = FUN_00b3d310();
  *(undefined4 *)(iVar3 + 0x20) = 1;
  if (*(int *)(param_1 + 0x18) == 0) {
    piVar4 = (int *)FUN_00b3d250();
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), "TriggerConfigWalkAround",0,1);
    pcVar14 = "TriggerConfigWASD";
    piVar4 = (int *)FUN_0067de40();
    pwVar16 = L"fr-fr";
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    uVar6 = IsTracing(puVar5,(int *)pwVar16);
    if ((char)uVar6 != '\0') {
      pcVar14 = "TriggerConfigWASD_fr-fr";
    }
    piVar4 = (int *)FUN_00b3d250();
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), pcVar14,0,0);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x120,"Simulator",0);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_0107c0b0(puVar5);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (puVar5 != puVar1) {
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)(puVar5[0xf] + 4))((void *)(puVar5 + 0xf));
      }
      *(undefined4 **)(param_1 + 0x18) = puVar5;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)(puVar1[0xf] + 8))((void *)(puVar1 + 0xf));
      }
    }
    (**(code **)(**(int **)(param_1 + 0x18) + 4))((void *)(*(int *)(param_1 + 0x18)));
    (**(code **)(**(int **)(param_1 + 0x18) + 8))((void *)(*(int *)(param_1 + 0x18)));
    piVar4 = (int *)FUN_00b3d250();
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4), *(int *)(param_1 + 0x18) + 4,0,0);
  }
  FUN_00b3d300();
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar7 = FUN_00685520(2);
    if ((char)uVar7 == '\0') {
      iVar3 = FUN_01021300();
      pvVar9 = (void *)FUN_00c30c80(iVar3);
    }
    else {
      iVar3 = FUN_01021300();
      puVar8 = (uint *)FUN_00c30f90(iVar3);
      pvVar9 = (void *)FUN_00401090();
      pvVar9 = FUN_004df550(pvVar9,puVar8);
    }
    iVar3 = FUN_00ffbe50();
    iVar3 = FUN_00a1ad60(iVar3);
    pfVar10 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    pfVar15 = afStack_34;
    pvVar11 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar11,pfVar15,pfVar10);
    cVar19 = '\0';
    iVar18 = 0;
    cVar17 = '\x01';
    iVar3 = 0;
    pfVar15 = afStack_34;
    pvVar11 = (void *)FUN_00b3d300();
    piVar4 = FUN_00b23940(pvVar11,pfVar15,(int)pvVar9,iVar3,cVar17,iVar18,cVar19);
    if (piVar4 != (int *)0x0) {
      FUN_00c6ace0(piVar4,'\x01');
      iVar3 = FUN_00b3d300();
      piVar12 = (int *)FUN_00b1fdb0(iVar3);
      piVar4 = *(int **)(param_1 + 0x14);
      if (piVar12 != piVar4) {
        if (piVar12 != (int *)0x0) {
          (**(code **)*piVar12)((void *)(piVar12));
        }
        *(int **)(param_1 + 0x14) = piVar12;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        iVar3 = FUN_00ffbe50();
        iVar18 = FUN_00a1ad60(iVar3);
        iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0xc0);
        uVar6 = (**(code **)(*(int *)(iVar18 + 0x34) + 0x30))((void *)(iVar18 + 0x34));
        (**(code **)(iVar3 + 0x3c))(uVar6);
        FUN_00c042e0(*(int **)(param_1 + 0x14));
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x2b0) = 0;
        *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0xb54) + 0x17c) + 0x270) = 0;
      }
    }
  }
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  pvVar9 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  FUN_007c3d30(pvVar9,auStack_40,afStack_1c,afStack_28,(undefined4 *)0x0);
  FUN_0069b600(afStack_10,afStack_1c,afStack_28);
  uVar6 = 0xb03af999;
  FUN_00b3d230();
  FUN_00b5cde0(uVar6);
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  if (piVar4 == (int *)0x0) {
    pvVar11 = (void *)0x0;
  }
  else {
    pvVar11 = (void *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2a7ecd2);
  }
  if ((pvVar9 != (void *)0x0) && (pvVar11 != (void *)0x0)) {
    FUN_00d26ed0(pvVar11,auStack_40,afStack_10,0,0.0,0.0);
    FUN_00d25ca0(pvVar11,12.0);
  }
  pvVar9 = (void *)FUN_010666a0();
  if (pvVar9 != (void *)0x0) {
    FUN_01065c30(pvVar9,0);
    iVar3 = FUN_01002bd0();
    FUN_01003480(iVar3);
  }
  uVar6 = 7;
  pvVar9 = (void *)FUN_00b3d3c0();
  FUN_00b7c160(pvVar9,uVar6);
  piVar4 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0x11,1);
  piVar4 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0x14,0);
  puVar5 = (undefined4 *)0xd;
  pvVar9 = (void *)FUN_01002bd0();
  FUN_01005180(pvVar9,puVar5);
  uVar7 = 0x6626913;
  iVar3 = FUN_00b3d300();
  pvVar9 = (void *)FUN_00f67d90(iVar3);
  bVar2 = FUN_00c772c0(pvVar9,uVar7);
  if (bVar2) {
    uVar7 = 0x6626913;
    iVar3 = FUN_00b3d300();
    pvVar9 = (void *)FUN_00f67d90(iVar3);
    FUN_00c77bf0(pvVar9,uVar7);
    uVar6 = 0xe8213ab8;
    pvVar9 = (void *)FUN_010666a0();
    FUN_0106dcd0(pvVar9,uVar6);
  }
  cVar19 = '\x01';
  cVar17 = '\0';
  pvVar9 = (void *)FUN_0067cac0();
  FUN_0067c420(pvVar9,cVar17,cVar19);
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  }
  *(undefined4 *)(param_1 + 0x44) = uVar6;
  FUN_00571f80();
  ppuVar13 = FUN_010408b0();
  FUN_010414c0(ppuVar13);
  return;
}
#undef auStack_40
#undef afStack_34
#undef afStack_28
#undef afStack_1c
#undef afStack_10

// FUN_010164d0 @ 0x010164d0 (SporeApp(V2).c:1924570)
#undef DAT_016dcd54
#define DAT_016dcd54 (*(undefined4 * *)GIMG(0x16dcd54))
undefined4 * FUN_010164d0(undefined4 *param_1)
{
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_01495884;
  param_1[2] = &PTR_FUN_01495860;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00b63890(param_1 + 8);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  FUN_00d01790(param_1 + 0x12,8);
  FUN_00d01790(param_1 + 0x17,8);
  DAT_016dcd54 = param_1;
  return param_1;
}
#undef DAT_016dcd54
#define DAT_016dcd54 (*(int * *)GIMG(0x16dcd54))

// FUN_01016540 @ 0x01016540 (SporeApp(V2).c:1924597) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_01016540_ghidra(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  char cVar2;
  void *this_00;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = *(int **)((int)this + 0x4c);
  piVar3 = *(int **)((int)this + 0x5c);
  piVar4 = *(int **)((int)this + 0x48);
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar5 = param_1;
  this_00 = (void *)FUN_00b3d300();
  FUN_00b225d0(this_00,piVar5);
  do {
    if (piVar4 == piVar1) {
LAB_01016617: ;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      return;
    }
    if ((int *)*piVar4 == param_1) {
      if (piVar4 + 1 < *(int **)((int)this + 0x4c)) {
        FUN_006782c0(piVar4 + 1,*(int **)((int)this + 0x4c),piVar4);
      }
      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + -4;
      if ((int *)**(int **)((int)this + 0x4c) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0x4c) + 4))();
      }
      piVar1 = (int *)*piVar3;
      cVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      if ((cVar2 == '\0') && (piVar1[0x15] != 0)) {
        FUN_00b73de0(piVar1,param_2 == '\0');
        if (param_2 == '\0') {
          piVar1[0xd] = piVar1[0xd] | 2;
        }
        else {
          piVar1[0xd] = piVar1[0xd] & 0xfffffffd;
        }
      }
      if (piVar3 + 1 < *(int **)((int)this + 0x60)) {
        FUN_006782c0(piVar3 + 1,*(int **)((int)this + 0x60),piVar3);
      }
      *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + -4;
      if ((int *)**(int **)((int)this + 0x60) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0x60) + 4))();
      }
      goto LAB_01016617;
    }
    piVar4 = piVar4 + 1;
    piVar3 = piVar3 + 1;
  } while( true );
}

// FUN_01016630 @ 0x01016630 (SporeApp(V2).c:1924659) [ci_lift, vcall_unknown_this]
undefined4 FUN_01016630_ghidra(int param_1)
{
  undefined4 *puVar1;
  void *this;
  int *piVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x48);
  if ((puVar1 != *(undefined4 **)(param_1 + 0x4c)) &&
     (*(int *)(param_1 + 0x5c) != *(int *)(param_1 + 0x60))) {
    piVar2 = (int *)*puVar1;
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar2);
    piVar2 = *(int **)(param_1 + 0x48) + 1;
    if (piVar2 < *(int **)(param_1 + 0x4c)) {
      FUN_006782c0(piVar2,*(int **)(param_1 + 0x4c),*(int **)(param_1 + 0x48));
    }
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -4;
    if ((int *)**(int **)(param_1 + 0x4c) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)(param_1 + 0x4c) + 4))();
    }
    piVar2 = *(int **)(param_1 + 0x5c);
    if (piVar2 + 1 < *(int **)(param_1 + 0x60)) {
      piVar2 = FUN_006782c0(piVar2 + 1,*(int **)(param_1 + 0x60),piVar2);
    }
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -4;
    if ((int *)**(int **)(param_1 + 0x60) != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*(int *)**(int **)(param_1 + 0x60) + 4))();
    }
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  return (uint)puVar1 & 0xffffff00;
}

// FUN_010166c0 @ 0x010166c0 (SporeApp(V2).c:1924695) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_010166c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined *puVar1;
  void *pvVar2;
  int *this_00;
  int *piVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
#define local_24 GHIDRA_FARR(undefined1, [32], 0x24)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_1 != (int *)0x0) {
    if ((*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) & 0xfffffffcU) == 0x20) {
      FUN_01016630((int)this);
    }
    puVar1 = FUN_00b73e70((int)param_1);
    uVar4 = *(undefined4 *)(puVar1 + 4);
    uVar5 = *(undefined4 *)(puVar1 + 8);
    iVar6 = *(int *)(puVar1 + 0xc);
    FUN_0041cb40(local_24,(undefined4 *)(puVar1 + 0x14));
    if (((uint)param_1[0xd] >> 2 & 1) != 0) {
      puVar7 = (uint *)(param_1 + 0x1f);
      pvVar2 = (void *)FUN_00b3d420();
      FUN_00b90410(pvVar2,puVar7);
    }
    FUN_00b73de0(param_1,'\x01');
    puVar7 = (uint *)(param_1 + 0x1f);
    pvVar2 = (void *)FUN_00401090();
    pvVar2 = FUN_004df440(pvVar2,puVar7);
    if (pvVar2 != (void *)0x0) {
      puVar7 = (uint *)0x0;
      FUN_00b3d3b0();
      this_00 = FUN_00b2b430(uVar4,uVar5,iVar6,puVar7,(int)pvVar2);
      FUN_00c3e270(this_00,param_1[0x11]);
      piVar3 = (int *)(**(code **)(this_00[0xd] + 0xb0))((void *)(this_00 + 0xd));
      iVar6 = *piVar3;
      uVar4 = (**(code **)(this_00[0xd] + 0xac))((void *)(this_00 + 0xd), 1);
      (**(code **)(iVar6 + 0xb4))(uVar4);
      piStack_4 = this_00;
      (**(code **)*this_00)((void *)(this_00));
      piVar3 = *(int **)(unaff_EBP + 0x4c);
      if (piVar3 < *(int **)(unaff_EBP + 0x50)) {
        *(int **)(unaff_EBP + 0x4c) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)this_00;
          (**(code **)*this_00)((void *)(this_00));
        }
      }
      else {
        FUN_00aea5d0((void *)(unaff_EBP + 0x48),piVar3,(int *)&piStack_4);
        this_00 = piStack_4;
      }
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 4))((void *)(this_00));
      }
      piStack_4 = param_1;
      (**(code **)*param_1)((void *)(param_1));
      piVar3 = *(int **)(unaff_EBP + 0x60);
      if (piVar3 < *(int **)(unaff_EBP + 100)) {
        *(int **)(unaff_EBP + 0x60) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)param_1;
          (**(code **)*param_1)((void *)(param_1));
        }
      }
      else {
        FUN_00aea5d0((void *)(unaff_EBP + 0x5c),piVar3,(int *)&piStack_4);
        param_1 = piStack_4;
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
    }
  }
  return;
}
#undef local_24
#undef piStack_4

// FUN_010168c0 @ 0x010168c0 (SporeApp(V2).c:1924778) [ci_lift, vcall_this]
void FUN_010168c0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_00b3d330();
  (**(code **)(*piVar2 + 0x54))((void *)(piVar2), param_1);
  do {
    uVar3 = FUN_01016630(param_1);
  } while ((char)uVar3 != '\0');
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_00572020();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 200))((void *)(*(int *)(param_1 + 0x14)), 1);
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)));
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
                    // WARNING: Could not recover jumptable at 0x01016943. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)(iVar1 + 0x3c) + 8))((void *)(iVar1 + 0x3c));
      return;
    }
  }
  return;
}

// FUN_01016950 @ 0x01016950 (SporeApp(V2).c:1924818) [ci_lift, vcall_this]
void FUN_01016950_ghidra(int param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined **ppuVar5;
  undefined4 *puVar6;
  char cVar7;
  char cVar8;
  undefined *puVar9;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_00572020();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar1 = FUN_00b3d3c0();
    if (iVar1 != 0) {
      puVar9 = &DAT_01654c05;
      pvVar2 = (void *)FUN_00b3d3c0();
      FUN_00b72640(pvVar2,puVar9);
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar1 = FUN_00c0ee60(*(int *)(param_1 + 0x14));
    if (iVar1 != 0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x84))((void *)(*(int *)(param_1 + 0x14)), 0,0,0);
    }
  }
  cVar8 = '\x01';
  cVar7 = '\x01';
  pvVar2 = (void *)FUN_0067cac0();
  FUN_0067c420(pvVar2,cVar7,cVar8);
  iVar1 = FUN_00b3d310();
  *(undefined4 *)(iVar1 + 0x20) = 2;
  do {
    uVar3 = FUN_01016630(param_1);
  } while ((char)uVar3 != '\0');
  pvVar2 = (void *)FUN_010666a0();
  if (pvVar2 != (void *)0x0) {
    FUN_01065c30(pvVar2,1);
  }
  uVar3 = 0x1103193;
  FUN_00b3d230();
  FUN_00b5cde0(uVar3);
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x303154cd);
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  iVar1 = FUN_00fd9c60();
  if (iVar1 != 0) {
    piVar4 = (int *)FUN_0067dd30();
    iVar1 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x679b880);
    FUN_00fd9c60();
    FUN_00fe1a20(iVar1);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00bc3110(param_1 + 0x20);
  iVar1 = FUN_00b3d3c0();
  FUN_00b78860(iVar1);
  piVar4 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0x11,0);
  piVar4 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0x14,1);
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  if (*(float *)(iVar1 + 0x540) <= 0.0) {
    StartPlayerDeathSequence(iVar1);
  }
  ppuVar5 = FUN_010408b0();
  FUN_010414c0(ppuVar5);
  puVar6 = (undefined4 *)0xe;
  pvVar2 = (void *)FUN_01002bd0();
  FUN_01005180(pvVar2,puVar6);
  return;
}

// FUN_01016ad0 @ 0x01016ad0 (SporeApp(V2).c:1924901) [ci_lift, vcall_this]
void FUN_01016ad0_ghidra(int param_1)
{
  char cVar1;
  void *pvVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined *puVar11;
  undefined1 uVar12;
  
  iVar6 = *(int *)(param_1 + 0x1c);
  if (iVar6 == 1) {
    iVar6 = param_1 + 0x20;
    cVar1 = FUN_00feba90(iVar6);
    if (cVar1 == '\0') {
      FUN_00bc3130(iVar6);
      return;
    }
    uVar7 = FUN_00bc3190(iVar6);
    if ((float10)*(float *)(param_1 + 0x40) * (float10)1000.0 <
        -(float10)(longlong)((uVar7 >> 0x20 & 0x80000000) << 0x20) +
        (float10)(uVar7 & 0x7fffffffffffffff)) {
      FUN_00bc3110(iVar6);
      *(undefined4 *)(param_1 + 0x1c) = 2;
      if ((*(int *)(param_1 + 0x14) != 0) && (iVar6 = FUN_00ffbe50(), iVar6 != 0)) {
        (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0xc0) + 0x2c))((void *)(*(int *)(param_1 + 0x14) + 0xc0));
        uVar12 = 0;
        uVar10 = 0;
        uVar9 = 1;
        uVar8 = 0;
        pfVar4 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0xc0) + 0x2c))((void *)(*(int *)(param_1 + 0x14) + 0xc0));
        pvVar2 = (void *)FUN_00ffbe50();
        FUN_00ffc350(pvVar2,pfVar4,uVar8,uVar9,uVar10,uVar12);
        return;
      }
    }
  }
  else if (iVar6 == 2) {
    iVar6 = param_1 + 0x20;
    cVar1 = FUN_00feba90(iVar6);
    if (cVar1 == '\0') {
      pvVar2 = (void *)FUN_00ffbe50();
      if ((pvVar2 != (void *)0x0) && (iVar3 = FUN_00a1ad60((int)pvVar2), iVar3 != 0)) {
        if (*(char *)(iVar3 + 0x74c) == '\0') {
          if (*(int *)(param_1 + 0x14) != 0) {
            (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0xc0) + 0x2c))((void *)(*(int *)(param_1 + 0x14) + 0xc0));
            uVar12 = 0;
            uVar10 = 0;
            uVar9 = 1;
            uVar8 = 0;
            pfVar4 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0xc0) + 0x2c))((void *)(*(int *)(param_1 + 0x14) + 0xc0));
            FUN_00ffc350(pvVar2,pfVar4,uVar8,uVar9,uVar10,uVar12);
            return;
          }
        }
        else {
          FUN_00bc3130(iVar6);
          if (*(int **)(param_1 + 0x14) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))((void *)(*(int *)(param_1 + 0x14)), 3);
          }
        }
      }
    }
    else {
      if ((*(int *)(param_1 + 0x14) != 0) &&
         (iVar3 = (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0xc0) + 0xac))((void *)(*(int *)(param_1 + 0x14) + 0xc0)), iVar3 != 0)) {
        uVar7 = FUN_00bc3190(iVar6);
        if (-(float10)(longlong)((uVar7 >> 0x20 & 0x80000000) << 0x20) +
            (float10)(uVar7 & 0x7fffffffffffffff) < (float10)2000.0) {
          iVar3 = (*(int **)(param_1 + 0x14))[0x2d5];
          uVar7 = FUN_00bc3190(iVar6);
          *(float *)(iVar3 + 0x80) =
               (float)(((float10)2.0 -
                       (-(float10)(longlong)((uVar7 >> 0x20 & 0x80000000) << 0x20) +
                       (float10)(uVar7 & 0x7fffffffffffffff)) * (float10)0.001) * (float10)0.5);
        }
        else {
          (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))((void *)(*(int *)(param_1 + 0x14)), 0);
          iVar3 = FUN_00b3d3c0();
          if (iVar3 != 0) {
            puVar11 = &DAT_01654c05;
            pvVar2 = (void *)FUN_00b3d3c0();
            FUN_00b72640(pvVar2,puVar11);
          }
          piVar5 = (int *)FUN_00c04590(*(int *)(param_1 + 0x14));
          pvVar2 = (void *)FUN_00b3d300();
          FUN_00b22930(pvVar2,piVar5);
          piVar5 = *(int **)(param_1 + 0x14);
          if (piVar5 != (int *)0x0) {
            *(undefined4 *)(param_1 + 0x14) = 0;
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          *(undefined1 *)(param_1 + 0x10) = 0;
          (**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)));
          iVar3 = *(int *)(param_1 + 0x18);
          if (iVar3 != 0) {
            *(undefined4 *)(param_1 + 0x18) = 0;
            (**(code **)(*(int *)(iVar3 + 0x3c) + 8))((void *)(iVar3 + 0x3c));
          }
        }
      }
      uVar7 = FUN_00bc3190(iVar6);
      if ((float10)4000.0 <=
          -(float10)(longlong)((uVar7 >> 0x20 & 0x80000000) << 0x20) +
          (float10)(uVar7 & 0x7fffffffffffffff)) {
        FUN_01016950(param_1);
        return;
      }
    }
  }
  else if (iVar6 == 3) {
    iVar6 = param_1 + 0x20;
    cVar1 = FUN_00feba90(iVar6);
    if (cVar1 == '\0') {
      FUN_00bc3130(iVar6);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))((void *)(*(int *)(param_1 + 0x14)), 2);
      return;
    }
    uVar7 = FUN_00bc3190(iVar6);
    if ((float10)4000.0 <=
        -(float10)(longlong)((uVar7 >> 0x20 & 0x80000000) << 0x20) +
        (float10)(uVar7 & 0x7fffffffffffffff)) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      FUN_00bc3110(iVar6);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x9c))((void *)(*(int *)(param_1 + 0x14)), 0);
      return;
    }
  }
  return;
}

// FUN_01016e50 @ 0x01016e50 (SporeApp(V2).c:1925040) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0169e380
#undef DAT_0169e381
#define DAT_0169e380 (*(undefined1 *)GIMG(0x169e380))
#define DAT_0169e381 (*(undefined1 *)GIMG(0x169e381))
void FUN_01016e50_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd8;
  int iVar1;
  void *this_00;
  float10 fVar2;
  float *pfVar3;
  float fVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  char cVar7;
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_01016ad0((int)this);
  }
  if ((*(char *)((int)this + 0x10) != '\0') && (*(int **)((int)this + 0x18) != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x10))((void *)(*(int *)((int)this + 0x18)), param_1);
  }
  if (*(int *)((int)this + 0x14) != 0) {
    if ((DAT_0169e381 == '\0') || (DAT_0169e380 == '\0')) {
      DAT_0169e384 = 0.0;
    }
    else {
      fVar2 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 0x14) + 0xc0) + 200))((void *)(*(int *)((int)this + 0x14) + 0xc0));
      DAT_0169e384 = (float)fVar2;
    }
  }
  if (*(int *)((int)this + 0x14) != 0) {
    iVar1 = FUN_00b3d3c0();
    if (iVar1 != 0) {
      iVar1 = FUN_00b3d4d0();
      if ((*(int *)(iVar1 + 0x2c) != 1) && (*(int *)(iVar1 + 0x2c) != 2)) {
        (**(code **)(*(int *)(*(int *)((int)this + 0x14) + 0xc0) + 0x6c))((void *)(*(int *)((int)this + 0x14) + 0xc0), auStack_18);
        cVar7 = '\0';
        uVar6 = 1;
        uVar5 = 7;
        fVar2 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 0x14) + 0xc0) + 0x70))((void *)(*(int *)((int)this + 0x14) + 0xc0));
        pfVar3 = (float *)&stack0xffffffd8;
        fVar4 = (float)fVar2;
        this_00 = (void *)FUN_00b3d3c0();
        FUN_00b76d20(this_00,pfVar3,fVar4,uVar5,uVar6,cVar7);
        if (*(int *)((int)this + 0x44) != 0) {
          FUN_009fbc50();
        }
      }
    }
  }
  return;
}
#undef auStack_18
#undef DAT_0169e380
#undef DAT_0169e381
#define DAT_0169e380 (*(char *)GIMG(0x169e380))
#define DAT_0169e381 (*(char *)GIMG(0x169e381))
