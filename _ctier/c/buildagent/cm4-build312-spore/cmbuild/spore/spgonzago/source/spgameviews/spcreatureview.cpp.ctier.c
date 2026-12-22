/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e8be60 @ 0x00e8be60 (SporeApp(V2).c:1677436) [ci_lift, vcall_this]
void FUN_00e8be60_ghidra(int param_1)
{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xa0))((void *)(*(int *)(param_1 + 0xc)));
  if (cVar1 != '\0') {
    FUN_00c17350(*(void **)(param_1 + 0xc),0x62edba5,0);
    uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x98))((void *)(*(int *)(param_1 + 0xc)));
    switch(uVar2) {
    case 1: ;
      FUN_00c1d400(*(void **)(param_1 + 0xc),0xd8b86866);
      return;
    case 2: ;
      FUN_00c1d400(*(void **)(param_1 + 0xc),0xa01d381f);
      return;
    case 3: ;
      FUN_00c1d400(*(void **)(param_1 + 0xc),0xa31d75a8);
      return;
    case 4: ;
      FUN_00c1d400(*(void **)(param_1 + 0xc),0x121dd1fe);
      return;
    case 5: ;
      FUN_00c1d400(*(void **)(param_1 + 0xc),0x7a16b9e7);
    }
  }
  return;
}

// FUN_00e8bf20 @ 0x00e8bf20 (SporeApp(V2).c:1677468) [ci_lift, vcall_this]
void FUN_00e8bf20_ghidra(int param_1)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0xa4))((void *)(*(int *)(param_1 + 0xc)));
  if (((*(byte *)(*(int *)(param_1 + 0xc) + 0x330) & 1) == 0) ||
     (iVar4 = FUN_00c41ec0(*(int *)(param_1 + 0xc) + 0xc0), *(float *)(iVar4 + 0x6c) <= 5.0)) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xa8))((void *)(*(int *)(param_1 + 0xc)));
    uVar5 = 0x6885174;
    if (cVar1 != '\0') {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xb61) = 0;
      FUN_00c17350(*(void **)(param_1 + 0xc),0x6885174,0);
      FUN_00c17350(*(void **)(param_1 + 0xc),0x62edba6,0);
      if (iVar3 < 2) {
        return;
      }
      if (3 < iVar3) {
        return;
      }
      bVar2 = FUN_00c0b780(*(int *)(param_1 + 0xc));
      if ((bVar2) && (bVar2 = FUN_00c0b7a0(*(int *)(param_1 + 0xc)), bVar2)) {
        FUN_00c1d460(*(void **)(param_1 + 0xc),0xbde1a55d);
        return;
      }
      bVar2 = FUN_00c0b7a0(*(int *)(param_1 + 0xc));
      if (!bVar2) {
        FUN_00c1d460(*(void **)(param_1 + 0xc),0x275458db);
        return;
      }
      FUN_00c1d460(*(void **)(param_1 + 0xc),0xde4f1682);
      return;
    }
  }
  else {
    iVar3 = FUN_00c14e70(*(int *)(param_1 + 0xc));
    if (iVar3 != 0) {
      return;
    }
    FUN_00c1d460(*(void **)(param_1 + 0xc),0x57619fab);
    uVar5 = 0x62edba6;
  }
  FUN_00c17350(*(void **)(param_1 + 0xc),uVar5,0);
  return;
}

// FUN_00e8c070 @ 0x00e8c070 (SporeApp(V2).c:1677540)
void FUN_00e8c070(void *this, int param_1)
{
  char *pcVar1;
  undefined *puVar2;
  
  FUN_00e8be60((int)this);
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c05) {
    if ((*(char *)(param_1 + 0xb62) == '\0') ||
       (pcVar1 = (char *)(param_1 + 0xb5e), GHIDRA_PART(uchar, param_1, 0) = '\x01', *pcVar1 != '\0')) {
      GHIDRA_PART(uchar, param_1, 0) = '\0';
    }
    FUN_00c201a0(*(void **)((int)this + 0xc),(char)param_1,DAT_015a881c,0x372a3c5);
  }
  return;
}

// FUN_00e8c120 @ 0x00e8c120 (SporeApp(V2).c:1677583) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e8c120_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x98);
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 uVar9;
  void *pvVar10;
  void *pvVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float10 fVar14;
  float fVar15;
  float *pfVar16;
#define cStack_94 GHIDRA_FVAR(char, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(ushort, 0x8c)
#define sStack_8a GHIDRA_FVAR(short, 0x8a)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define auStack_78 GHIDRA_FARR(undefined4, [9], 0x78)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (*(char *)(param_1[3] + 0x135) != '\0') {
    piVar5 = *(int **)(param_1[3] + 0xb54);
    piVar1 = (int *)param_1[4];
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        FUN_00a02c30((int)piVar5);
      }
      param_1[4] = (int)piVar5;
      if (piVar1 != (int *)0x0) {
        FUN_00a05270(piVar1);
      }
    }
    if (param_1[4] != 0) {
      iVar4 = FUN_00b3d320();
      piVar5 = (int *)FUN_00b1de80(iVar4);
      if (piVar5 != (int *)0x0) {
        if (piVar5[0xc] == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_006237a0(piVar5[0xc]);
        }
        if (piVar5[0xd] + iVar4 != DAT_016c4bcc) {
          DAT_016c4bcc = piVar5[0xd] + iVar4;
          FUN_0040cf10(piVar5,0x52583bc,&DAT_015a8804);
          DAT_015a8804 = DAT_015a8804 * DAT_015a8804;
          FUN_0040cf10(piVar5,0x52583d4,&DAT_015a8808);
          DAT_015a8808 = DAT_015a8808 * DAT_015a8808;
        }
      }
      pfVar6 = (float *)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x2c))((void *)(param_1[3] + 0xc0));
      fVar15 = (DAT_0167ea30 - *pfVar6) * (DAT_0167ea30 - *pfVar6) +
               (DAT_0167ea38 - pfVar6[2]) * (DAT_0167ea38 - pfVar6[2]) +
               (DAT_0167ea34 - pfVar6[1]) * (DAT_0167ea34 - pfVar6[1]);
      uStack_90 = 1.0;
      *(float *)(param_1[3] + 0x128) = SQRT(fVar15);
      if (fVar15 <= DAT_015a87fc) {
        if (DAT_015a8800 < fVar15) {
          uStack_90 = 1.0 - (fVar15 - DAT_015a8800) / (DAT_015a87fc - DAT_015a8800);
        }
      }
      else {
        uStack_90 = 0.0;
      }
      puVar7 = (undefined *)FUN_00b5b800();
      if ((puVar7 != &DAT_01654c10) || (*(int *)(DAT_016c7aa4 + 0xcc) != 1)) {
        cVar3 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
        if (cVar3 == '\0') {
          (**(code **)(*param_1 + 0x18))((void *)(param_1), 1);
        }
        (**(code **)(*param_1 + 0x10))((void *)(param_1), 0.0 < uStack_90);
      }
      puVar7 = (undefined *)FUN_00b5b800();
      if ((0x1654c00 < (int)puVar7) && (((int)puVar7 < 0x1654c03 || (puVar7 == &DAT_01654c10)))) {
        *(undefined1 *)(param_1 + 5) = 0;
      }
      if (((char)param_1[5] != '\0') && (uStack_90 < *(float *)(param_1[4] + 0x80))) {
        *(float *)(param_1[4] + 0x80) = uStack_90;
      }
      if (*(char *)(param_1[3] + 0xb5d) != '\0') {
        FUN_00a047d0((void *)param_1[4],'\x01');
        *(undefined1 *)(param_1[3] + 0xb5d) = 0;
        *(undefined4 *)(param_1[3] + 0x330) = 0;
      }
      iVar4 = *(int *)(param_1[4] + 0x180);
      if (iVar4 != 0) {
        iVar8 = FUN_00a02bd0(param_1[4]);
        uStack_90 = (float)CONCAT31(GHIDRA_PART(uint3, uStack_90, 1),iVar8 != 0);
        (**(code **)(*(int *)(param_1[3] + 0xc0) + 0x4c))((void *)(param_1[3] + 0xc0), uStack_90);
        if (*(char *)(param_1[3] + 0xf90) == '\0') {
          *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffe;
        }
        else {
          *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 1;
        }
      }
      if ((*(uint *)(param_1[3] + 0xb58) >> 9 & 1) == 0) {
        uVar9 = 2;
        if (fVar15 <= DAT_015a8804) {
          if (DAT_015a8808 < fVar15) {
            uVar9 = 1;
          }
        }
        else {
          uVar9 = 0;
        }
        FUN_00c0c300((void *)param_1[3],uVar9);
      }
      pvVar10 = (void *)FUN_00b3d370();
      if (((((*(char *)((int)pvVar10 + 0x20) != '\0') && (*(int *)(param_1[4] + 0x180) != 0)) &&
           (uVar2 = *(uint *)(*(int *)(param_1[4] + 0x180) + 4), (uVar2 >> 0xe & 1) != 0)) &&
          (((uVar2 >> 0x12 & 1) == 0 &&
           (cVar3 = (**(code **)(*(int *)(param_1[3] + 0xc0) + 0x48))((void *)(param_1[3] + 0xc0)), cVar3 != '\0')))) &&
         (*(char *)(param_1[3] + 0xf90) != '\0')) {
        FUN_00409930(&uStack_8c);
        pfVar6 = (float *)FUN_00c0e580(param_1[3]);
        fStack_48 = *pfVar6;
        fStack_44 = pfVar6[1];
        fStack_40 = pfVar6[2];
        uVar9 = FUN_004232c0(&fStack_48,(float *)&DAT_016c4bd8);
        if ((char)uVar9 != '\0') {
          pfVar6 = (float *)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x2c))((void *)(param_1[3] + 0xc0));
          fStack_48 = *pfVar6;
          fStack_44 = pfVar6[1];
          fStack_40 = pfVar6[2];
        }
        pfVar6 = &fStack_48;
        pfVar16 = afStack_3c;
        pvVar11 = (void *)FUN_00b3d350();
        FUN_00b7e3b0(pvVar11,pfVar16,pfVar6);
        fStack_54 = 0.0;
        fStack_50 = 0.0;
        fStack_4c = 1.0;
        FUN_006ba840(&uStack_8c,&fStack_54,afStack_3c);
        pfVar6 = &fStack_48;
        if (*(char *)(param_1[3] + 0x137) == '\0') {
          pfVar16 = afStack_30;
          pvVar11 = (void *)FUN_00b3d350();
          pfVar6 = (float *)FUN_00b815a0(pvVar11,pfVar16,pfVar6);
        }
        fStack_88 = *pfVar6;
        fStack_84 = pfVar6[1];
        fStack_80 = pfVar6[2];
        uStack_8c = uStack_8c | 4;
        sStack_8a = sStack_8a + 1;
        fStack_54 = fStack_88;
        fStack_50 = fStack_84;
        fStack_4c = fStack_80;
        fVar14 = (float10)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x70))((void *)(param_1[3] + 0xc0));
        sStack_8a = sStack_8a + 1;
        fStack_7c = (float)(fVar14 + fVar14);
        FUN_00ac7680(pvVar10,&uStack_8c,1.0);
      }
      cVar3 = (**(code **)(*(int *)(param_1[3] + 0xc0) + 0x58))((void *)(param_1[3] + 0xc0));
      if (cVar3 != '\0') {
        FUN_00e8bf20((int)param_1);
      }
      pvVar10 = (void *)param_1[3];
      if (*(int *)(*(int *)((int)pvVar10 + 0xb20) + 0x648) < 1) {
        iVar4 = FUN_00c14e70((int)pvVar10);
        if (iVar4 != 0) {
          FUN_00c17350((void *)param_1[3],0x73e4cdf,0);
        }
      }
      else {
        FUN_00c201a0(pvVar10,0.0 < *(float *)((int)pvVar10 + 0xe58),0x5e361462,0x73e4cdf);
        piVar5 = (int *)FUN_00c14e70(param_1[3]);
        if (piVar5 != (int *)0x0) {
          FUN_00434040(&uStack_8c);
          (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &uStack_8c);
          fVar14 = (float10)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x34))((void *)(param_1[3] + 0xc0));
          fStack_80 = (float)fVar14;
          uStack_90 = (float)CONCAT22(GHIDRA_PART(ushort, uStack_90, 2) + 1,(undefined2)uStack_90);
          (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &uStack_90);
        }
      }
      if (*(int *)(*(int *)(param_1[3] + 0xb20) + 0x69c) != 0) {
        cVar3 = FUN_00c0c130(param_1[3]);
        FUN_00c201a0((void *)param_1[3],cVar3,0xdca300c0,0x77492d8);
        piVar5 = (int *)FUN_00c14e70(param_1[3]);
        if (piVar5 != (int *)0x0) {
          FUN_00434040(&uStack_8c);
          (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &uStack_8c);
          fVar14 = (float10)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x34))((void *)(param_1[3] + 0xc0));
          fStack_80 = (float)fVar14;
          uStack_90 = (float)CONCAT22(GHIDRA_PART(ushort, uStack_90, 2) + 1,(undefined2)uStack_90);
          (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &uStack_90);
        }
      }
      pvVar10 = (void *)param_1[3];
      if (*(int *)(*(int *)((int)pvVar10 + 0xb20) + 0x694) == 0) {
        iVar4 = FUN_00c14e70((int)pvVar10);
        if (iVar4 != 0) {
          FUN_00c17350((void *)param_1[3],0x7e2fedf,0);
        }
      }
      else {
        FUN_00c201a0(pvVar10,*(char *)((int)pvVar10 + 0xbb0),0xdaee4c72,0x7e2fedf);
        piVar5 = (int *)FUN_00c14e70(param_1[3]);
        if (piVar5 != (int *)0x0) {
          FUN_00434040(&uStack_8c);
          (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &uStack_8c);
          fVar14 = (float10)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x34))((void *)(param_1[3] + 0xc0));
          fStack_80 = (float)fVar14;
          uStack_90 = (float)CONCAT22(GHIDRA_PART(ushort, uStack_90, 2) + 1,(undefined2)uStack_90);
          (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &uStack_90);
        }
      }
      pvVar10 = (void *)param_1[3];
      if ((*(char *)((int)pvVar10 + 0xe68) == '\0') ||
         (cStack_94 = '\x01', *(char *)((int)pvVar10 + 0xb5e) != '\0')) {
        cStack_94 = '\0';
      }
      FUN_00c201a0(pvVar10,cStack_94,0xc29a026f,0x7a16140);
      piVar5 = (int *)FUN_00c14e70(param_1[3]);
      if (piVar5 != (int *)0x0) {
        FUN_00434040(&uStack_8c);
        (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &uStack_8c);
        fVar14 = (float10)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x34))((void *)(param_1[3] + 0xc0));
        fStack_80 = (float)fVar14;
        uStack_90 = (float)CONCAT22(GHIDRA_PART(ushort, uStack_90, 2) + 1,(undefined2)uStack_90);
        (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &uStack_90);
      }
      piVar5 = (int *)param_1[3];
      if ((piVar5 == (int *)0x0) || (iVar4 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5)), iVar4 != 0x18eb4b7)) {
        iVar4 = param_1[3];
        if ((*(uint *)(iVar4 + 0x110) & 0x800) == 0) {
          iVar4 = FUN_00c14e70(iVar4);
          if (iVar4 != 0) {
            FUN_00c17350((void *)param_1[3],0x6452ca4,0);
          }
        }
        else {
          iVar4 = FUN_00c14e70(iVar4);
          if (iVar4 == 0) {
            FUN_00c1d400((void *)param_1[3],0x56192017);
            piVar5 = (int *)FUN_00c14e70(param_1[3]);
            if (piVar5 != (int *)0x0) {
              FUN_00434040(&uStack_8c);
              (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &uStack_8c);
              fVar14 = (float10)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x74))((void *)(param_1[3] + 0xc0));
              fStack_80 = (float)fVar14;
              uStack_90 = (float)CONCAT22(GHIDRA_PART(ushort, uStack_90, 2) + 1,(undefined2)uStack_90);
              (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &uStack_90);
            }
          }
          *(uint *)(param_1[3] + 0x110) = *(uint *)(param_1[3] + 0x110) & 0xfffff7ff;
        }
      }
      else {
        FUN_00e8c070(param_1,(int)piVar5);
      }
      if (*(char *)(param_1[3] + 0x134) != '\0') {
        *(undefined1 *)(param_1[3] + 0x134) = 0;
        FUN_00409930(&uStack_8c);
        pfVar6 = (float *)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x2c))((void *)(param_1[3] + 0xc0));
        fStack_88 = *pfVar6;
        fStack_84 = pfVar6[1];
        fStack_80 = pfVar6[2];
        uStack_8c = uStack_8c | 4;
        sStack_8a = sStack_8a + 1;
        fVar14 = (float10)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x34))((void *)(param_1[3] + 0xc0));
        fStack_7c = (float)fVar14;
        sStack_8a = sStack_8a + 1;
        pfVar6 = (float *)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x30))((void *)(param_1[3] + 0xc0));
        FUN_0059c190(auStack_24,pfVar6);
        puVar12 = auStack_24;
        puVar13 = auStack_78;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        uStack_8c = uStack_8c | 2;
        sStack_8a = sStack_8a + 1;
        FUN_00c89d60((void *)(param_1[3] + 0xc0),(int)&uStack_8c);
      }
      FUN_00c8aa60((int *)(param_1[3] + 0xc0));
    }
  }
  return;
}
#undef cStack_94
#undef uStack_90
#undef uStack_8c
#undef sStack_8a
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef auStack_78
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef afStack_3c
#undef afStack_30
#undef auStack_24
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
