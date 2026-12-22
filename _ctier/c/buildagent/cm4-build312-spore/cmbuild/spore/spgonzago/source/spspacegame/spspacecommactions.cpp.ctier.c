/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cf8920 @ 0x00cf8920 (SporeApp(V2).c:1441125) [vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00cf8920(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar8 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar8);
    }
  }
  iVar7 = (int)(DAT_0167a60c[6] - DAT_0167a60c[5]) / 100;
  local_20 = 100;
  iVar9 = FUN_00b3d300();
  iVar9 = FUN_00f67d90(iVar9);
  iVar9 = FUN_00c75420(iVar9);
  if (iVar9 == 0) {
    local_20 = 100;
  }
  else if (iVar9 == 1) {
    local_20 = 0x96;
  }
  else if (iVar9 == 2) {
    local_20 = 200;
  }
  local_8 = 4;
  puVar8 = DAT_0167a60c;
  do {
    local_c = -1;
    local_14 = 0;
    local_18 = 1;
    if (1 < iVar7) {
      local_10 = 100;
      do {
        if (puVar8 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
          if (puVar8 == (undefined4 *)0x0) {
            puVar8 = (undefined4 *)0x0;
            DAT_0167a60c = puVar8;
          }
          else {
            puVar8 = FUN_00ae5c30(puVar8);
            DAT_0167a60c = puVar8;
          }
        }
        iVar9 = puVar8[5];
        if (*(char *)(local_10 + 0x25 + iVar9) != '\0') {
          iVar14 = 0;
          iVar13 = 0;
          iVar15 = 0;
          iVar12 = 0;
          if (0 < iVar7) {
            iVar10 = 0;
            do {
              if ((local_18 != iVar14) &&
                 (*(int *)(iVar10 + 0x20 + iVar9) == *(int *)(local_10 + 0x20 + iVar9))) {
                if (*(char *)(iVar10 + 0x25 + iVar9) == '\0') {
                  iVar15 = iVar15 + 1;
                  if (*(char *)(iVar10 + 0x24 + iVar9) != '\0') {
                    iVar12 = iVar12 + 1;
                  }
                }
                else {
                  iVar13 = iVar13 + 1;
                }
              }
              iVar14 = iVar14 + 1;
              iVar10 = iVar10 + 100;
            } while (iVar14 < iVar7);
          }
          iVar12 = (((iVar12 * local_20) / 100 + 1 + iVar13) * 10000) / (iVar15 + 1);
          if (iVar15 == 0) {
            iVar12 = iVar12 * 10;
          }
          iVar9 = FUN_00b993c0(*(int *)(local_10 + iVar9));
          pfVar11 = (float *)(**(code **)(*(int *)(iVar9 + 0x34) + 0x2c))((void *)(iVar9 + 0x34));
          fVar1 = *pfVar11;
          fVar2 = *param_1;
          fVar3 = pfVar11[1];
          fVar4 = param_1[1];
          fVar5 = pfVar11[2];
          fVar6 = param_1[2];
          iVar9 = FUN_00a68fb0(&DAT_01601760,100);
          iVar12 = iVar12 + iVar9 + (int)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) +
                                              (fVar3 - fVar4) * (fVar3 - fVar4) +
                                              (fVar1 - fVar2) * (fVar1 - fVar2));
          puVar8 = DAT_0167a60c;
          if (local_14 < iVar12) {
            local_c = local_18;
            local_14 = iVar12;
          }
        }
        local_18 = local_18 + 1;
        local_10 = local_10 + 100;
      } while (local_18 < iVar7);
      if (local_c != -1) {
        if (puVar8 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
          if (puVar8 == (undefined4 *)0x0) {
            puVar8 = (undefined4 *)0x0;
            DAT_0167a60c = puVar8;
          }
          else {
            puVar8 = FUN_00ae5c30(puVar8);
            DAT_0167a60c = puVar8;
          }
        }
        *(undefined1 *)(puVar8[5] + 0x25 + local_c * 100) = 0;
        puVar8 = DAT_0167a60c;
      }
    }
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_0102c9e0 @ 0x0102c9e0 (SporeApp(V2).c:1936172) [ci_lift, vcall_this]
void FUN_0102c9e0_ghidra(uint param_1, int param_2, int *param_3)
{
  void *pvVar1;
  int *piVar2;
  void *this;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = param_1;
  pvVar1 = (void *)FUN_00b3d2a0();
  pvVar1 = (void *)FUN_00ba9370(pvVar1,uVar6);
  if ((pvVar1 == (void *)0x0) || (param_3 == (int *)0x0)) {
    iVar4 = *(int *)(param_2 + 0x13c);
    this = (void *)FUN_00feb9f0();
    piVar2 = FUN_00feed30(this,pvVar1,iVar4);
  }
  else {
    FUN_00feb9f0();
    piVar2 = FUN_00fec590(param_3);
  }
  if (piVar2 == (int *)0x0) {
    iVar4 = *(int *)(param_2 + 0x13c);
    iVar7 = FUN_01021370();
    iVar3 = -0x37040829;
    iVar5 = 0x303878af;
    if (iVar4 != iVar7) {
      iVar5 = -0x7fac99d2;
    }
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0xa4))((void *)(piVar2));
    iVar5 = -0x748a90b5;
  }
  iVar7 = 0;
  iVar4 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_2 + 0x13c));
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar1,(int *)param_1,iVar4,iVar3,iVar5,piVar2,iVar7);
  return;
}

// FUN_0102caa0 @ 0x0102caa0 (SporeApp(V2).c:1936218) [ci_lift]
void FUN_0102caa0_ghidra(int *param_1, void *param_2)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  pvVar1 = (void *)FUN_00ffbe50();
  FUN_01000000(pvVar1,param_2);
  iVar6 = 0;
  piVar5 = (int *)0x0;
  iVar4 = 0x2ea8fb98;
  iVar3 = -0x37040829;
  iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)param_2 + 0x13c));
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar1,param_1,iVar2,iVar3,iVar4,piVar5,iVar6);
  return;
}

// FUN_0102cae0 @ 0x0102cae0 (SporeApp(V2).c:1936242)
void FUN_0102cae0(float *param_1, int param_2)
{
  undefined **ppuVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  undefined *puVar5;
  float10 fVar6;
  float10 fVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  
  if (param_2 == 0) {
    ppuVar1 = FUN_010407c0();
    puVar5 = ppuVar1[0x1e];
    ppuVar1 = FUN_010407c0();
    puVar8 = ppuVar1[0x21];
  }
  else if (param_2 == 1) {
    ppuVar1 = FUN_010407c0();
    puVar5 = ppuVar1[0x1f];
    ppuVar1 = FUN_010407c0();
    puVar8 = ppuVar1[0x22];
  }
  else {
    if (param_2 != 2) {
      return;
    }
    ppuVar1 = FUN_010407c0();
    puVar5 = ppuVar1[0x20];
    ppuVar1 = FUN_010407c0();
    puVar8 = ppuVar1[0x23];
  }
  pvVar2 = (void *)FUN_01021300();
  if ((pvVar2 != (void *)0x0) && (iVar3 = FUN_00c30cb0((int)pvVar2), (int)puVar5 <= iVar3)) {
    iVar3 = 1;
    uVar11 = 0x77893b39;
    pvVar4 = (void *)FUN_00675250();
    FUN_00676e90(pvVar4,uVar11,iVar3);
    FUN_00c31a00(pvVar2,-(int)puVar5);
    pvVar4 = (void *)FUN_00b3d2c0();
    fVar6 = FUN_00d00a10(pvVar4,param_1,*(int **)((int)pvVar2 + 0x84),(int *)0x0);
    FUN_00d06240(pvVar4,param_1,*(float **)((int)pvVar2 + 0x84),0x526e51f,ghidra_p2f((void *)(puVar8)));
    fVar7 = FUN_00d00a10(pvVar4,param_1,*(int **)((int)pvVar2 + 0x84),(int *)0x0);
    if ((float10)(float)fVar6 == fVar7) {
      iVar3 = FUN_01021260();
      iVar10 = 0x661d5b89;
    }
    else {
      iVar3 = FUN_01021260();
      iVar10 = -0x7105e624;
    }
    iVar13 = 0;
    piVar12 = (int *)0x0;
    iVar9 = -0x37040829;
    iVar3 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar3 + 0x13c));
    pvVar2 = (void *)FUN_00b3d4a0();
    FUN_00aeb720(pvVar2,(int *)param_1,iVar3,iVar9,iVar10,piVar12,iVar13);
  }
  return;
}

// FUN_0102cd90 @ 0x0102cd90 (SporeApp(V2).c:1936422) [vcall_this]
void FUN_0102cd90(float *param_1)
{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *this;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  float fVar12;
  
  pfVar10 = param_1;
  pvVar1 = (void *)FUN_00b3d2a0();
  pvVar2 = (void *)FUN_00ba9370(pvVar1,(uint)pfVar10);
  pvVar3 = (void *)FUN_01021300();
  pvVar1 = pvVar3;
  this = (void *)FUN_00b3d2c0();
  FUN_00d01e30(this,pvVar2,pvVar1);
  pfVar10 = *(float **)((int)pvVar3 + 0x84);
  fVar12 = 1.0;
  uVar11 = 0x526e521;
  pfVar9 = param_1;
  pvVar1 = (void *)FUN_00b3d2c0();
  FUN_00d06240(pvVar1,pfVar9,pfVar10,uVar11,fVar12);
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x43f2585,0,0,0);
  iVar5 = FUN_01021260();
  iVar8 = 0;
  piVar4 = (int *)0x0;
  iVar7 = 0x20534e67;
  iVar6 = -0x37040829;
  iVar5 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar5 + 0x13c));
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar1,(int *)param_1,iVar5,iVar6,iVar7,piVar4,iVar8);
  return;
}

// FUN_0102ce30 @ 0x0102ce30 (SporeApp(V2).c:1936467)
void FUN_0102ce30(float *param_1)
{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  float fVar15;
  int iVar16;
  
  pfVar10 = param_1;
  pvVar1 = (void *)FUN_00b3d2a0();
  piVar2 = (int *)FUN_00ba9370(pvVar1,(uint)pfVar10);
  FUN_01002bd0();
  piVar3 = (int *)FUN_01021300();
  piVar12 = (int *)piVar3[0x21];
  piVar14 = (int *)0x0;
  pfVar10 = param_1;
  pvVar1 = (void *)FUN_00b3d2c0();
  fVar7 = FUN_00d00a10(pvVar1,pfVar10,piVar12,piVar14);
  fVar15 = (float)fVar7;
  ppuVar4 = FUN_010407c0();
  fVar7 = FUN_01040820((int)ppuVar4,fVar15);
  fVar8 = FUN_009360d0((int *)&DAT_01601760);
  if (fVar8 <= (float10)(float)fVar7) {
    piVar12 = piVar2;
    pvVar1 = (void *)FUN_00b3d2c0();
    FUN_00d06920(pvVar1,piVar12,piVar3);
    iVar5 = FUN_00c30c80((int)piVar2);
    puVar6 = (undefined4 *)(iVar5 + 0x504);
    puVar13 = (undefined4 *)0x5ba499af;
    pvVar1 = (void *)FUN_0067cb30();
    FUN_0060d860(pvVar1,puVar13,puVar6);
    iVar5 = FUN_01021260();
    iVar11 = 0x12510968;
  }
  else {
    iVar5 = FUN_01021260();
    iVar11 = -0x4eae61c0;
  }
  iVar16 = 0;
  piVar12 = (int *)0x0;
  iVar9 = -0x37040829;
  iVar5 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar5 + 0x13c));
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar1,(int *)param_1,iVar5,iVar9,iVar11,piVar12,iVar16);
  return;
}

// FUN_0102cf10 @ 0x0102cf10 (SporeApp(V2).c:1936528) [ci_lift, code_label, regvars]
void FUN_0102cf10_ghidra(float *param_1, int param_2)
{
  extern uint LAB_0102d05e();
  void *pvVar1;
  float *pfVar2;
  int iVar3;
  undefined **ppuVar4;
  void *pvVar5;
  void *this;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int iVar6;
  bool bVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  int *piVar13;
  char cVar14;
  float fVar15;
  int iVar16;
  undefined4 local_4;
  
  pfVar11 = param_1;
  pvVar1 = (void *)FUN_00b3d2a0();
  pfVar2 = (float *)FUN_00ba9370(pvVar1,(uint)pfVar11);
  pfVar11 = pfVar2;
  iVar3 = FUN_00b3d300();
  pvVar1 = (void *)FUN_00f67d90(iVar3);
  uVar8 = FUN_00c76800(pvVar1,pfVar11);
  iVar3 = 4;
  iVar6 = 0x1273c3f6;
  local_4 = 0x5661a77;
  pfVar11 = pfVar2;
  ppuVar4 = FUN_0102f810();
  iVar3 = FUN_01030930(ppuVar4,iVar3,(uint)pfVar11);
  bVar7 = param_2 == iVar3;
  if (bVar7) {
    iVar6 = 0x6c5f070e;
  }
  iVar3 = param_2 - (int)uVar8;
  ppuVar4 = FUN_0102f810();
  uVar9 = FUN_01030aa0((int)ppuVar4,extraout_EDX);
  if ((int)uVar9 < iVar3) {
    iVar6 = 0x38c512e1;
    bVar7 = true;
  }
  else {
    ppuVar4 = FUN_0102f810();
    uVar9 = FUN_010309c0((int)ppuVar4,extraout_EDX_00);
    if ((int)uVar9 < iVar3) {
      iVar6 = 0x6c5f070e;
      bVar7 = true;
    }
    else if (!bVar7) {
      ppuVar4 = FUN_0102f810();
      uVar9 = FUN_01030a30((int)ppuVar4,extraout_EDX_01);
      iVar6 = ((iVar3 <= (int)uVar9) - 1 & 0xa612289f) + 0x1273c3f6;
    }
  }
  pvVar1 = (void *)FUN_01021300();
  iVar3 = 1;
  uVar12 = 0x77893b39;
  pvVar5 = (void *)FUN_00675250();
  FUN_00676e90(pvVar5,uVar12,iVar3);
  FUN_00c31a00(pvVar1,-param_2);
  if (bVar7) {
    uVar12 = *(uint *)((int)pvVar1 + 0x84);
    pfVar11 = param_1;
    pvVar5 = (void *)FUN_00b3d2c0();
    FUN_00d05830(pvVar5,(uint)pfVar11,uVar12);
    cVar14 = '\0';
    pfVar11 = param_1;
    iVar3 = FUN_00b3d300();
    pvVar5 = (void *)FUN_00f67d90(iVar3);
    FUN_00c7bc20(pvVar5,pfVar11,cVar14);
    FUN_00c322f0((int)pfVar2);
    pvVar5 = pvVar1;
    this = (void *)FUN_00b3d2c0();
    FUN_00d038e0(this,pfVar2,pvVar5);
    uVar12 = 0x5661a7c;
    if (iVar6 == 0x38c512e1) goto LAB_0102d05e;
  }
  uVar12 = local_4;
LAB_0102d05e: ;
  pfVar11 = *(float **)((int)pvVar1 + 0x84);
  fVar15 = 1.0;
  pfVar2 = param_1;
  pvVar1 = (void *)FUN_00b3d2c0();
  FUN_00d06240(pvVar1,pfVar2,pfVar11,uVar12,fVar15);
  iVar3 = FUN_01021260();
  iVar16 = 0;
  piVar13 = (int *)0x0;
  iVar10 = -0x37040829;
  iVar3 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar3 + 0x13c));
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar1,(int *)param_1,iVar3,iVar10,iVar6,piVar13,iVar16);
  return;
}

// FUN_0102d0b0 @ 0x0102d0b0 (SporeApp(V2).c:1936632) [ci_lift, vcall_this]
void FUN_0102d0b0_ghidra(uint param_1, int *param_2)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if (param_2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d2a0();
    iVar2 = FUN_00ba9370(pvVar1,param_1);
    iVar3 = FUN_00b8de30((int)param_2);
    uVar4 = FUN_00b1fdb0(iVar3);
    pvVar1 = (void *)FUN_00b3d2a0();
    FUN_00ba9370(pvVar1,uVar4);
    piVar6 = (int *)0xbbae6b99;
    FUN_00feb9f0();
    piVar6 = FUN_00fec590(piVar6);
    if ((piVar6 != (int *)0x0) &&
       (pvVar1 = (void *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x3960c0a), pvVar1 != (void *)0x0)) {
      FUN_00c5b370(pvVar1,iVar2);
      FUN_00c47180(pvVar1,param_2);
      uVar5 = FUN_00c5b530((int)pvVar1);
      FUN_00c5b390(pvVar1,uVar5);
      FUN_00c485b0(pvVar1);
      return;
    }
  }
  return;
}

// FUN_0102d150 @ 0x0102d150 (SporeApp(V2).c:1936667) [frame]
#undef DAT_015b751c
#undef DAT_016decac
#define DAT_015b751c (*(undefined4 *)GIMG(0x15b751c))
#define DAT_016decac (*(undefined4 *)GIMG(0x16decac))
int FUN_0102d150(int param_1)
{
  GHIDRA_FRAME(0x8);
  void *this;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar3 = *(uint *)(DAT_016decac + DAT_015b751c * 4);
  this = (void *)FUN_00b3d2a0();
  iVar1 = FUN_00ba6dc0(this,uVar3);
  piVar4 = &local_4;
  FUN_00feb9f0();
  uVar2 = FUN_00fee590(iVar1,piVar4);
  if ((char)uVar2 != '\0') {
    return (-(uint)(local_4 != param_1) & 0x379c2527) + 0x6f3064cc;
  }
  return 0xec3ae04;
}
#undef local_4
#undef DAT_015b751c
#undef DAT_016decac
#define DAT_015b751c (*(int *)GIMG(0x15b751c))
#define DAT_016decac (*(int *)GIMG(0x16decac))

// FUN_0102d1b0 @ 0x0102d1b0 (SporeApp(V2).c:1936691) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_0102d1b0_ghidra(float *param_1, void *param_2, int param_3)
{
  GHIDRA_FRAME(0xb8);
  bool bVar1;
  undefined **ppuVar2;
  int iVar3;
  float *pfVar4;
  void *pvVar5;
  void *this;
  float *pfVar6;
  uint *puVar7;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar8;
  int *piVar9;
  undefined4 unaff_EDI;
  float10 fVar10;
  float fVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  int iVar18;
  float fVar19;
  int *piVar20;
  void **ppvVar21;
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(void *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined1 *, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_90 GHIDRA_FVAR(void *, 0x90)
#define local_8c GHIDRA_FVAR(undefined1 *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define ppuStack_70 GHIDRA_FVAR(undefined **, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define aiStack_68 GHIDRA_FARR(int, [10], 0x68)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define auStack_30 GHIDRA_FARR(undefined1, [28], 0x30)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  local_b4 = FUN_00bba990((int)param_2);
  iVar18 = 4;
  local_b8 = -0x6d56a4a9;
  ppuVar2 = FUN_0102f810();
  iVar18 = FUN_0102fa30(ppuVar2,iVar18);
  if (param_3 == iVar18) {
    local_b8 = 0x57c98667;
  }
  iVar8 = param_3 - local_b4;
  ppuVar2 = FUN_0102f810();
  iVar3 = FUN_0102ffc0(ppuVar2,unaff_EDI,unaff_ESI,unaff_EBP);
  if (iVar3 < iVar8) {
    fVar19 = 1.0;
    uVar14 = 0x55901b3;
    pfVar4 = (float *)FUN_01021090();
    pfVar6 = param_1;
    pvVar5 = (void *)FUN_00b3d2c0();
    FUN_00d06240(pvVar5,pfVar6,pfVar4,uVar14,fVar19);
    local_b8 = -0x175a9714;
  }
  else {
    ppuVar2 = FUN_0102f810();
    iVar3 = FUN_0102ff40(ppuVar2,unaff_EDI,unaff_ESI,unaff_EBP);
    if (iVar3 < iVar8) {
      local_b8 = 0x57c98667;
    }
    else if (param_3 != iVar18) {
      ppuVar2 = FUN_0102f810();
      iVar18 = FUN_0102ff80(ppuVar2,unaff_EDI,unaff_ESI,unaff_EBP);
      if (iVar18 < iVar8) {
        local_b8 = -0x7efcb120;
      }
      else {
        fVar19 = 1.0;
        uVar14 = 0x5590199;
        pfVar4 = (float *)FUN_01021090();
        pfVar6 = param_1;
        pvVar5 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar5,pfVar6,pfVar4,uVar14,fVar19);
        local_b8 = -0x6d56a4a9;
      }
      iVar18 = *(int *)((int)param_2 + 0x70);
      pfVar6 = param_1;
      iVar3 = FUN_00b3d2a0();
      pvVar5 = (void *)FUN_00ba6490(iVar3);
      FUN_01037e40(pvVar5,iVar18,(int)pfVar6);
      goto LAB_0102d6c0;
    }
  }
  pfVar6 = param_1;
  pvVar5 = (void *)FUN_00b3d2a0();
  iVar18 = FUN_00ba9370(pvVar5,(uint)pfVar6);
  piVar9 = (int *)0x0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_a8 = 0.0;
  local_a0 = (void *)0x0;
  local_9c = (undefined1 *)0x0;
  local_98 = 0;
  local_90 = (void *)0x0;
  local_8c = (undefined1 *)0x0;
  local_88 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  FUN_00e39ab0(0xfdd30461,iVar18,&local_80,&local_90,*(int *)((int)param_2 + 0x70),0,&local_a0,
               (int *)&local_b0);
  iVar3 = 0;
  ppuVar2 = FUN_0102f810();
  fVar10 = FUN_01030600((int)ppuVar2);
  fVar19 = (float)fVar10;
  piVar12 = (int *)&DAT_00000001;
  ppuVar2 = FUN_0102f810();
  fVar10 = FUN_010305b0((int)ppuVar2);
  fVar11 = (float)fVar10;
  iVar18 = 1;
  ppuVar2 = FUN_0102f810();
  fVar10 = FUN_01030560((int)ppuVar2);
  FUN_00c8ce40((int)param_2,(float)fVar10,iVar18,fVar11,piVar12,fVar19,iVar3);
  pvVar5 = param_2;
  iVar18 = FUN_00b3d2a0();
  this = (void *)FUN_00ba6490(iVar18);
  FUN_010383a0(this,(int)pvVar5);
  local_74 = (uint)*(byte *)((int)param_2 + 0xac);
  iVar18 = 0;
  if (local_74 != 0) {
    do {
      piVar12 = (int *)FUN_00bbaa60(param_2,iVar18);
      iVar3 = FUN_00b8dab0((int)piVar12);
      if (iVar3 == 5) {
        piVar20 = &local_b4;
        piVar15 = piVar12;
        pvVar5 = (void *)FUN_00b3d2a0();
        FUN_00bb59b0(pvVar5,piVar15,piVar20);
        bVar1 = FUN_00c70c00(local_b4);
        if (!bVar1) {
          FUN_00c71e70(local_b4);
        }
        FUN_00c705c0(piVar12,0x7fffffff);
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < (int)local_74);
  }
  uVar17 = *(undefined4 *)((int)param_2 + 0x70);
  pvVar5 = (void *)FUN_00b3d4a0();
  FUN_00ae9140(pvVar5,uVar17);
  iVar18 = FUN_01021080();
  if (iVar18 == 0) {
    FUN_01044640();
    piVar9 = (int *)SP_MessageServer();
    (**(code **)(*piVar9 + 0x14))((void *)(piVar9), 0x678a3ef,0,0);
    local_a0 = (void *)0x0;
    local_9c = (undefined1 *)0x0;
    local_98 = 0;
    pvVar5 = (void *)DoAllocateBuckets_e68c90(0x26,"Simulator",0);
    local_98 = (int)pvVar5 + 0x26;
    local_a0 = pvVar5;
    memcpy(pvVar5,"SPG_SystemSurrender_Diplomatic_Planet",0x25);
    local_9c = (undefined1 *)((int)pvVar5 + 0x25);
    ppvVar21 = &local_a0;
    *local_9c = 0;
    pvVar5 = (void *)FUN_00b3d4a0();
    FUN_00aea230(pvVar5,ppvVar21);
    if ((1 < local_98 - (int)local_a0) && (local_a0 != (void *)0x0)) {
      FUN_00f47380((int)local_a0);
    }
  }
  else if (iVar18 == 1) {
    piVar12 = (int *)FUN_01021230();
    iVar18 = FUN_00c8b770(piVar12);
    piVar12 = (int *)(iVar18 + 0x10);
    iVar3 = FUN_00ffbe50();
    iVar3 = FUN_00a1ad60(iVar3);
    pfVar6 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    local_b0 = *pfVar6;
    local_ac = pfVar6[1];
    iVar18 = *(int *)(iVar18 + 0x14) - *piVar12 >> 2;
    local_a8 = pfVar6[2];
    iVar3 = 0;
    if (0 < iVar18) {
      do {
        iVar8 = FUN_00c70e00(*(int *)(*piVar12 + iVar3 * 4));
        if ((iVar8 == 5) &&
           (pfVar6 = (float *)(**(code **)(**(int **)(*piVar12 + iVar3 * 4) + 0x2c))((void *)(*(int *)(*piVar12 + iVar3 * 4))),
           (local_b0 - *pfVar6) * (local_b0 - *pfVar6) +
           (local_a8 - pfVar6[2]) * (local_a8 - pfVar6[2]) +
           (local_ac - pfVar6[1]) * (local_ac - pfVar6[1]) < 3.4028235e+38)) {
          piVar9 = *(int **)(*piVar12 + iVar3 * 4);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar18);
      if (piVar9 != (int *)0x0) {
        puVar7 = (uint *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        local_80 = *puVar7;
        local_7c = puVar7[1];
        local_78 = puVar7[2];
        pfVar6 = (float *)(**(code **)(*piVar9 + 0x30))((void *)(piVar9));
        local_b0 = *pfVar6;
        local_ac = pfVar6[1];
        local_a8 = pfVar6[2];
        fStack_a4 = pfVar6[3];
        FUN_00ad79d0(auStack_30,&local_80,&local_b0);
        fVar10 = (float10)(**(code **)(*piVar9 + 0x70))((void *)(piVar9));
        fStack_10 = (float)fVar10;
        fVar10 = (float10)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
        fStack_14 = (float)fVar10;
        iVar18 = 0;
        puVar16 = auStack_30;
        puVar13 = (undefined4 *)0x5f848353;
        pvVar5 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar5,puVar13,puVar16,iVar18);
        local_90 = (void *)0x0;
        local_8c = (undefined1 *)0x0;
        local_88 = 0;
        pvVar5 = (void *)DoAllocateBuckets_e68c90(0x25,"Simulator",0);
        local_88 = (int)pvVar5 + 0x25;
        local_90 = pvVar5;
        memcpy(pvVar5,"SPG_SystemSurrender_Diplomatic_Solar",0x24);
        local_8c = (undefined1 *)((int)pvVar5 + 0x24);
        ppvVar21 = &local_90;
        *local_8c = 0;
        pvVar5 = (void *)FUN_00b3d4a0();
        FUN_00aea230(pvVar5,ppvVar21);
        if ((1 < local_88 - (int)local_90) && (local_90 != (void *)0x0)) {
          FUN_00f47380((int)local_90);
        }
        FUN_00ad7ad0((int)auStack_30);
      }
    }
  }
  iVar18 = 1;
  uVar14 = 0xd3f14a26;
  pvVar5 = (void *)FUN_00675250();
  FUN_00676e90(pvVar5,uVar14,iVar18);
  iVar3 = 1;
  uVar17 = 0x1a;
  iVar18 = FUN_01002bd0();
  pvVar5 = (void *)FUN_00bfc5f0(iVar18);
  FUN_00fe5430(pvVar5,uVar17,iVar3);
  pvVar5 = (void *)FUN_01021300();
  FUN_00c31a00(pvVar5,-param_3);
  uStack_40 = 0xf46092d2;
  LOCK();
  uStack_6c = 0;
  UNLOCK();
  aiStack_68[0] = *(int *)((int)param_2 + 0x70);
  ppuStack_70 = &PTR_FUN_013eb844;
  uStack_38 = 0;
  piVar9 = (int *)SP_MessageServer();
  (**(code **)(*piVar9 + 0x14))((void *)(piVar9), uStack_40,&ppuStack_70,0);
  ppuStack_70 = &PTR_FUN_013eb844;
  iVar18 = 0;
  uVar14 = 1;
  do {
    if (((uStack_38 & uVar14) != 0) && ((int *)aiStack_68[iVar18 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)aiStack_68[iVar18 * 2] + 4))();
    }
    iVar18 = iVar18 + 1;
    uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  } while (iVar18 < 0x20);
LAB_0102d6c0: ;
  iVar18 = FUN_01021260();
  iVar8 = 0;
  piVar9 = (int *)0x0;
  iVar3 = -0x37040829;
  iVar18 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar18 + 0x13c));
  pvVar5 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar5,(int *)param_1,iVar18,iVar3,local_b8,piVar9,iVar8);
  return;
}
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef fStack_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef ppuStack_70
#undef uStack_6c
#undef aiStack_68
#undef uStack_40
#undef uStack_38
#undef auStack_30
#undef fStack_14
#undef fStack_10

// FUN_0102daa0 @ 0x0102daa0 (SporeApp(V2).c:1937140) [frame, vcall_this, vcall_this_arr]
#undef DAT_016decac
#undef DAT_016decb0
#define DAT_016decac (*(undefined4 *)GIMG(0x16decac))
#define DAT_016decb0 (*(uint * *)GIMG(0x16decb0))
void FUN_0102daa0(int param_1)
{
  GHIDRA_FRAME(0x70);
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  float *pfVar12;
  int *******pppppppiVar13;
  undefined4 *puVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  int ******ppppppiVar18;
  uint *puVar19;
  int iVar20;
  float10 fVar21;
  int **ppiVar22;
  uint uVar23;
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(int *****, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(uint *, 0x60)
#define local_5c GHIDRA_FVAR(uint *, 0x5c)
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_38 GHIDRA_FARR(undefined1, [4], 0x38)
#define local_34 GHIDRA_FVAR(int ******, 0x34)
#define local_30 GHIDRA_FVAR(int ******, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar3 = DAT_016decb0;
  pvVar7 = DAT_016decac;
  memcpy(DAT_016decac,DAT_016decb0,0);
  DAT_016decb0 = (uint *)((int)DAT_016decb0 + ((int)pvVar3 - (int)pvVar7 >> 2) * -4);
  local_68 = FUN_00b1fdb0(param_1);
  local_c = -1.0;
  local_8 = 0xbf800000;
  local_4c = (int *)0x0;
  local_48 = (int *)0x0;
  local_44 = 0;
  local_1c = 0x1fff;
  local_14 = 0;
  local_4 = 0;
  local_18 = 0x20;
  local_10 = 0;
  iVar5 = FUN_00ffbe50();
  fVar21 = FUN_00ffbfc0(iVar5);
  local_c = (float)fVar21;
  ppiVar22 = &local_4c;
  puVar16 = &local_1c;
  pfVar6 = (float *)FUN_005c65e0(param_1);
  pvVar7 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar7,pfVar6,puVar16,ppiVar22);
  local_28 = 0;
  local_34 = (int ******)&local_34;
  iVar5 = (int)local_48 - (int)local_4c >> 2;
  local_2c = (undefined4 *)0x0;
  local_24 = 0;
  local_6c = (int *****)0x0;
  local_30 = local_34;
  piVar11 = local_48;
  puVar14 = local_2c;
  if (0 < iVar5) {
    do {
      iVar20 = local_4c[(int)local_6c];
      uVar8 = FUN_00b1fdb0(iVar20);
      uVar23 = 2;
      uVar10 = uVar8;
      local_70 = uVar8;
      pvVar7 = (void *)FUN_00b3d2a0();
      iVar9 = FUN_00ba9370(pvVar7,uVar10);
      pvVar7 = (void *)FUN_00c30c60(iVar9);
      bVar4 = FUN_00bb9af0(pvVar7,uVar23);
      if ((((uVar8 != local_68) && (uVar10 = FUN_01021090(), uVar8 != uVar10)) &&
          (uVar10 = FUN_00bb9c00(iVar20), (char)uVar10 != '\0')) && (!bVar4)) {
        piVar11 = (int *)sym_1_find_5c3d00(local_38,&local_64,&local_70);
        if ((int *******)*piVar11 == &local_34) {
          local_70 = FUN_00b1fdb0(iVar20);
        }
        else {
          piVar11 = FUN_00badea0(local_38,&local_70);
          iVar9 = *piVar11;
          pfVar6 = (float *)FUN_005c65e0(param_1);
          pfVar12 = (float *)FUN_005c65e0(iVar20);
          local_60 = (uint *)ghidra_f2p((*pfVar12 - *pfVar6));
          local_5c = (uint *)ghidra_f2p((pfVar12[1] - pfVar6[1]));
          local_58 = (uint *)ghidra_f2p((pfVar12[2] - pfVar6[2]));
          pfVar6 = (float *)FUN_005c65e0(param_1);
          pfVar12 = (float *)FUN_005c65e0(iVar9);
          if (SQRT((*pfVar12 - *pfVar6) * (*pfVar12 - *pfVar6) +
                   (pfVar12[2] - pfVar6[2]) * (pfVar12[2] - pfVar6[2]) +
                   (pfVar12[1] - pfVar6[1]) * (pfVar12[1] - pfVar6[1])) <=
              SQRT(ghidra_p2f((void *)(local_5c)) * ghidra_p2f((void *)(local_5c)) +
                   ghidra_p2f((void *)(local_58)) * ghidra_p2f((void *)(local_58)) + ghidra_p2f((void *)(local_60)) * ghidra_p2f((void *)(local_60))))
          goto LAB_0102dcde;
        }
        piVar11 = FUN_00badea0(local_38,&local_70);
        *piVar11 = iVar20;
      }
LAB_0102dcde: ;
      local_6c = (int *****)((int)local_6c + 1);
    } while ((int)local_6c < iVar5);
    piVar11 = local_48;
    puVar14 = local_2c;
    if (local_24 != 0) {
      puVar16 = (uint *)0x0;
      local_60 = (uint *)0x0;
      local_5c = (uint *)0x0;
      local_58 = (uint *)0x0;
      if ((int *******)local_30 != &local_34) {
        puVar17 = (uint *)0x0;
        pppppppiVar13 = (int *******)local_30;
        do {
          ppppppiVar18 = pppppppiVar13[5];
          local_6c = (int *****)ppppppiVar18;
          if (ppppppiVar18 != (int ******)0x0) {
            (*(code *)**ppppppiVar18)((void *)(ppppppiVar18));
          }
          if (puVar17 < local_58) {
            puVar16 = puVar17 + 1;
            local_5c = puVar16;
            if (puVar17 == (uint *)0x0) goto LAB_0102dd6d;
            *puVar17 = (uint)ppppppiVar18;
            if (ppppppiVar18 != (int ******)0x0) {
              (*(code *)**ppppppiVar18)((void *)(ppppppiVar18));
              goto LAB_0102dd6d;
            }
          }
          else {
            FUN_00aea5d0(&local_60,(int *)puVar17,(int *)&local_6c);
            puVar16 = local_5c;
            ppppppiVar18 = (int ******)local_6c;
LAB_0102dd6d: ;
            if (ppppppiVar18 != (int ******)0x0) {
              (*(code *)(*ppppppiVar18)[1])((void *)(ppppppiVar18));
            }
          }
          pppppppiVar13 = (int *******)eastl_RBTreeIncrement((int *)pppppppiVar13);
          puVar17 = puVar16;
        } while (pppppppiVar13 != &local_34);
      }
      puVar17 = local_60;
      puVar14 = (undefined4 *)FUN_005c65e0(param_1);
      FUN_01000660(puVar17,puVar16,*puVar14,puVar14[1],puVar14[2]);
      local_70 = (int)puVar16 - (int)puVar17 >> 2;
      local_6c = (int *****)0x0;
      puVar19 = puVar17;
      if (0 < (int)local_70) {
        do {
          piVar11 = FUN_00bba790(puVar17[(int)local_6c]);
          iVar20 = 0;
          iVar5 = piVar11[1] - *piVar11 >> 2;
          puVar17 = DAT_016decb0;
          if (0 < iVar5) {
            do {
              iVar9 = *(int *)(*piVar11 + iVar20 * 4);
              iVar15 = FUN_00b8dab0(iVar9);
              if (iVar15 == 5) {
                local_68 = XML_GetIdAttributeIndex_08d0e0(iVar9);
                if (DAT_016decb0 < DAT_016decb4) {
                  puVar16 = local_5c;
                  puVar17 = DAT_016decb0 + 1;
                  if (DAT_016decb0 != (uint *)0x0) {
                    *DAT_016decb0 = local_68;
                    DAT_016decb0 = puVar17;
                    puVar17 = DAT_016decb0;
                  }
                }
                else {
                  eastl_sp_vector_allocator_DoInsertValue_012f30(&DAT_016decac,DAT_016decb0,&local_68);
                  puVar16 = local_5c;
                  puVar17 = DAT_016decb0;
                }
                break;
              }
              iVar20 = iVar20 + 1;
              puVar16 = local_5c;
              puVar17 = DAT_016decb0;
            } while (iVar20 < iVar5);
          }
          DAT_016decb0 = puVar17;
          local_6c = (int *****)((int)local_6c + 1);
          puVar17 = local_60;
          puVar19 = local_60;
        } while ((int)local_6c < (int)local_70);
      }
      for (; puVar17 < puVar16; puVar17 = puVar17 + 1) {
        if ((int *)*puVar17 != (int *)0x0) {
          (**(code **)(*(int *)*puVar17 + 4))((void *)(*puVar17));
        }
      }
      piVar11 = local_48;
      puVar14 = local_2c;
      if ((puVar19 != (uint *)0x0) && (puVar19[-1] != 0)) {
        FUN_00f47380((int)puVar19);
        piVar11 = local_48;
        puVar14 = local_2c;
      }
    }
  }
  while (local_48 = piVar11, piVar2 = local_4c, puVar14 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar14);
    puVar1 = (undefined4 *)puVar14[1];
    FUN_00f47380((int)puVar14);
    piVar11 = local_48;
    puVar14 = puVar1;
  }
  for (; piVar2 < piVar11; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  if ((local_4c != (int *)0x0) && (local_4c[-1] != 0)) {
    FUN_00f47380((int)local_4c);
  }
  return;
}
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016decac
#undef DAT_016decb0
#define DAT_016decac (*(int *)GIMG(0x16decac))
#define DAT_016decb0 (*(undefined * *)GIMG(0x16decb0))

// FUN_0102df20 @ 0x0102df20 (SporeApp(V2).c:1937380) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015b751c
#undef DAT_016decac
#define DAT_015b751c (*(undefined4 *)GIMG(0x15b751c))
#define DAT_016decac (*(undefined4 *)GIMG(0x16decac))
void FUN_0102df20_ghidra(int *param_1, float *param_2, int *param_3)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_0102e84d();
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined **ppuVar7;
  float *pfVar8;
  void *pvVar9;
  float *pfVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  void *this;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar15;
  undefined4 unaff_EDI;
  float10 fVar16;
  char *pcVar17;
  int iVar18;
  undefined1 *puVar19;
  float fVar20;
  char cVar21;
  float fVar22;
  undefined4 *puVar23;
  int iVar24;
  float fVar25;
  undefined4 uVar26;
  undefined *puVar27;
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define uStack_70 GHIDRA_FVAR(uint, 0x70)
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define uStack_68 GHIDRA_FVAR(uint, 0x68)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define auStack_54 GHIDRA_FARR(uint, [9], 0x54)
#define auStack_30 GHIDRA_FARR(undefined1, [28], 0x30)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  pvVar2 = (void *)FUN_01021260();
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3475365);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475381,0x7cd49637);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475385,uVar4);
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  }
  iVar5 = *param_1;
  if (iVar5 < 0x12293371) {
    if (iVar5 == 0x12293370) {
      pvVar2 = (void *)FUN_00b8de30(*(int *)((int)pvVar2 + 0x13c));
      iVar5 = 4;
LAB_0102e8cc: ;
      ppuVar7 = FUN_0102f810();
      iVar5 = FUN_0102fa30(ppuVar7,iVar5);
      FUN_0102d1b0(param_2,pvVar2,iVar5);
      return;
    }
    if (iVar5 < -0x3fb6174a) {
      if (iVar5 == -0x3fb6174b) goto LAB_0102ec61;
      if (iVar5 < -0x6cdf2445) {
        if (iVar5 == -0x6cdf2446) {
          pfVar10 = param_2;
          pvVar2 = (void *)FUN_00b3d2a0();
          uVar6 = FUN_00ba9370(pvVar2,(uint)pfVar10);
          iVar5 = 3;
          goto LAB_0102e081;
        }
        if (iVar5 == -0x7914abbe) {
          FUN_0102cd30();
          return;
        }
        if (iVar5 != -0x75bc3927) {
          if (iVar5 != -0x757df5d9) {
            return;
          }
          FUN_0102caa0(param_2,pvVar2);
          return;
        }
        iVar5 = FUN_00b8de30(*(int *)((int)pvVar2 + 0x13c));
        FUN_0102c980(iVar5);
        iVar5 = -0x7f1ea431;
LAB_0102ebc9: ;
        iVar24 = 0;
        piVar3 = (int *)0x0;
        iVar18 = -0x37040829;
        iVar12 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)pvVar2 + 0x13c));
        goto LAB_0102e23a;
      }
      if (iVar5 < -0x64e75d05) {
        if (iVar5 == -0x64e75d06) {
          if (param_3 == (int *)0x0) {
            return;
          }
          FUN_00c46e20(param_3,'\0');
          return;
        }
        switch(iVar5) {
        case -0x6cdf2445: ;
          pfVar10 = param_2;
          pvVar2 = (void *)FUN_00b3d2a0();
          uVar6 = FUN_00ba9370(pvVar2,(uint)pfVar10);
          iVar5 = 4;
          break;
        case -0x6cdf2444: ;
          pfVar10 = param_2;
          pvVar2 = (void *)FUN_00b3d2a0();
          uVar6 = FUN_00ba9370(pvVar2,(uint)pfVar10);
          iVar5 = 1;
          break;
        case -0x6cdf2443: ;
          pfVar10 = param_2;
          pvVar2 = (void *)FUN_00b3d2a0();
          uVar6 = FUN_00ba9370(pvVar2,(uint)pfVar10);
          iVar5 = 2;
          break;
        default: ;
          return;
        case -0x6cdf2441: ;
          pfVar10 = param_2;
          pvVar2 = (void *)FUN_00b3d2a0();
          uVar6 = FUN_00ba9370(pvVar2,(uint)pfVar10);
          iVar5 = 0;
        }
LAB_0102e081: ;
        ppuVar7 = FUN_0102f810();
        iVar5 = FUN_01030930(ppuVar7,iVar5,uVar6);
        FUN_0102cf10(param_2,iVar5);
        return;
      }
      if (iVar5 < -0x533afce8) {
        if (iVar5 == -0x533afce9) {
          if (param_3 == (int *)0x0) {
            return;
          }
          FUN_00c485f0(param_3);
          return;
        }
        if (iVar5 != -0x59db1c06) {
          if (iVar5 != -0x546f61c9) {
            return;
          }
          iVar5 = FUN_01021240();
          FUN_00c8c9d0(iVar5);
          iVar5 = FUN_01021230();
          *(undefined1 *)(iVar5 + 0x44) = 0;
          iVar5 = FUN_00b3d4a0();
          FUN_00aea210(iVar5);
          return;
        }
        if (param_3 == (int *)0x0) {
          return;
        }
        piVar3 = (int *)FUN_00aed3f0(param_3);
        if (piVar3 == (int *)0x0) {
          return;
        }
        iVar5 = (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
        if (iVar5 != 0) {
          FUN_00c59eb0(piVar3);
          return;
        }
        FUN_00c485b0(piVar3);
        return;
      }
      if (iVar5 == -0x53309ba4) {
        puVar23 = (undefined4 *)&DAT_016de7e4;
        iVar5 = FUN_01002bd0();
        pvVar2 = (void *)FUN_00a1ad60(iVar5);
        FUN_00ff45e0(pvVar2,puVar23);
        return;
      }
      if (iVar5 != -0x51bb4cd2) {
        return;
      }
LAB_0102e1e0: ;
      fVar22 = 1.0;
      uVar6 = 0x5b6cf09;
      pfVar8 = (float *)FUN_01021090();
      pfVar10 = param_2;
      pvVar9 = (void *)FUN_00b3d2c0();
      FUN_00d06240(pvVar9,pfVar10,pfVar8,uVar6,fVar22);
      uVar6 = 0x5f1f0ca;
      iVar5 = FUN_00b3d300();
      pvVar9 = (void *)FUN_00f67d90(iVar5);
      FUN_00c77bf0(pvVar9,uVar6);
      iVar5 = 0x2ea8fb98;
    }
    else {
      if (-0x253656ee < iVar5) {
        if (iVar5 < -0x55737ea) {
          if (iVar5 == -0x55737eb) {
            if (param_3 != (int *)0x0) {
              iVar5 = FUN_00c559c0(param_3);
              if (iVar5 != 0) {
LAB_0102e84d: ;
                thunk_FUN_00c44f20(iVar5);
                return;
              }
              iVar5 = FUN_00c4f040(param_3);
              if (iVar5 != 0) {
                piVar3 = (int *)FUN_00c59d90(iVar5);
                iVar5 = FUN_00c559c0(piVar3);
                if (iVar5 != 0) goto LAB_0102e84d;
              }
            }
          }
          else {
            if (iVar5 == -0x2500c320) {
              iVar5 = FUN_01021240();
              FUN_0102daa0(iVar5);
              FUN_0050d440(&uStack_74,&DAT_016decac);
              iVar5 = 0;
              piVar3 = (int *)0x0;
              if (uStack_74 == uStack_70) {
                iVar24 = 0x174890ac;
                iVar18 = -0x37040829;
                iVar12 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)pvVar2 + 0x13c));
              }
              else {
                iVar24 = -0x53b174be;
                iVar18 = -0x37040829;
                iVar12 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)pvVar2 + 0x13c));
              }
              pvVar2 = (void *)FUN_00b3d4a0();
              FUN_00aeb720(pvVar2,(int *)param_2,iVar12,iVar18,iVar24,piVar3,iVar5);
              FUN_004e1bf0(&uStack_74);
              return;
            }
            if (iVar5 == -0x1c4a2421) {
              if ((param_3 != (int *)0x0) &&
                 (pvVar9 = (void *)FUN_0102c9c0(param_3), pvVar9 != (void *)0x0)) {
                iVar12 = FUN_00c57ef0(pvVar9,param_2,(int)pvVar2);
                iVar5 = *(int *)((int)pvVar2 + 0x13c);
                iVar24 = 0;
                iVar18 = (**(code **)(*param_3 + 0xa4))((void *)(param_3));
                iVar5 = XML_GetIdAttributeIndex_08d0e0(iVar5);
                pvVar2 = (void *)FUN_00b3d4a0();
                FUN_00aeb720(pvVar2,(int *)param_2,iVar5,iVar18,iVar12,param_3,iVar24);
                return;
              }
            }
            else if (iVar5 == -0x15461d37) {
              pvVar2 = (void *)FUN_00b3d2a0();
              iVar5 = FUN_00ba9370(pvVar2,(uint)param_2);
              auStack_54[3] = 0;
              auStack_54[4] = 0;
              auStack_54[5] = 0;
              uStack_60 = 0;
              uStack_5c = 0;
              uStack_58 = 0;
              iVar12 = FUN_01021240();
              auStack_54[6] = 0;
              auStack_54[7] = 0;
              auStack_54[8] = 0;
              auStack_54[0] = 0;
              auStack_54[1] = 0;
              auStack_54[2] = 0;
              FUN_00e39ab0(0x16f8fdb4,iVar5,auStack_54,auStack_54 + 6,*(int *)(iVar12 + 0x70),0,
                           &uStack_60,(int *)(auStack_54 + 3));
              iVar5 = FUN_01021080();
              if (iVar5 == 0) {
                FUN_01044640();
                piVar3 = (int *)SP_MessageServer();
                (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x678a3ef,0,0);
                puVar23 = (undefined4 *)0x0;
                cVar21 = '\x01';
                pcVar17 = "SPG_SystemSurrender_Military_Planet";
                pvVar2 = (void *)FUN_00b3d4d0();
                FUN_00ae0930(pvVar2,(int)pcVar17,cVar21,puVar23);
              }
              else if (iVar5 == 1) {
                piVar3 = (int *)FUN_01021230();
                iVar5 = FUN_00c8b770(piVar3);
                piVar15 = (int *)(iVar5 + 0x10);
                piVar3 = (int *)0x0;
                iVar12 = FUN_00ffbe50();
                iVar12 = FUN_00a1ad60(iVar12);
                pfVar10 = (float *)(**(code **)(*(int *)(iVar12 + 0x34) + 0x2c))((void *)(iVar12 + 0x34));
                fStack_84 = *pfVar10;
                fStack_80 = pfVar10[1];
                iVar5 = *(int *)(iVar5 + 0x14) - *piVar15 >> 2;
                fStack_7c = pfVar10[2];
                iVar12 = 0;
                if (0 < iVar5) {
                  do {
                    pvVar2 = *(void **)(*(int *)(*piVar15 + iVar12 * 4) + 0x13c);
                    iVar18 = FUN_01021090();
                    uVar4 = FUN_00c8b920(pvVar2,iVar18);
                    if (((char)uVar4 != '\0') &&
                       (pfVar10 = (float *)(**(code **)(**(int **)(*piVar15 + iVar12 * 4) + 0x2c))((void *)(*(int *)(*piVar15 + iVar12 * 4)))
                       , (fStack_7c - pfVar10[2]) * (fStack_7c - pfVar10[2]) +
                         (fStack_80 - pfVar10[1]) * (fStack_80 - pfVar10[1]) +
                         (fStack_84 - *pfVar10) * (fStack_84 - *pfVar10) < 3.4028235e+38)) {
                      piVar3 = *(int **)(*piVar15 + iVar12 * 4);
                    }
                    iVar12 = iVar12 + 1;
                  } while (iVar12 < iVar5);
                  if (piVar3 != (int *)0x0) {
                    pfVar10 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
                    fStack_84 = *pfVar10;
                    fStack_80 = pfVar10[1];
                    fStack_7c = pfVar10[2];
                    puVar11 = (uint *)(**(code **)(*piVar3 + 0x30))((void *)(piVar3));
                    uStack_74 = *puVar11;
                    uStack_70 = puVar11[1];
                    uStack_6c = puVar11[2];
                    uStack_68 = puVar11[3];
                    FUN_00ad79d0(auStack_30,&fStack_84,&uStack_74);
                    fVar16 = (float10)(**(code **)(*piVar3 + 0x70))((void *)(piVar3));
                    fStack_10 = (float)fVar16;
                    fVar16 = (float10)(**(code **)(*piVar3 + 0x74))((void *)(piVar3));
                    fStack_14 = (float)fVar16;
                    iVar5 = 0;
                    puVar19 = auStack_30;
                    puVar23 = (undefined4 *)0x5f848353;
                    pvVar2 = (void *)FUN_00b3d4d0();
                    FUN_00ae09b0(pvVar2,puVar23,puVar19,iVar5);
                    puVar23 = (undefined4 *)0x0;
                    cVar21 = '\x01';
                    pcVar17 = "SPG_SystemSurrender_Military_Solar";
                    pvVar2 = (void *)FUN_00b3d4d0();
                    FUN_00ae0930(pvVar2,(int)pcVar17,cVar21,puVar23);
                    FUN_00ad7ad0((int)auStack_30);
                  }
                }
              }
              iVar5 = FUN_01021240();
              pfVar10 = (float *)FUN_00b1fdb0(iVar5);
              uVar6 = FUN_01021090();
              piVar3 = (int *)FUN_01021240();
              FUN_00c8d000(piVar3,uVar6);
              iVar12 = 0;
              iVar5 = FUN_01021240();
              piVar3 = FUN_00bba790(iVar5);
              iVar18 = 0;
              iVar5 = piVar3[1] - *piVar3 >> 2;
              if (0 < iVar5) {
                do {
                  iVar24 = FUN_00b8dab0(*(int *)(*piVar3 + iVar18 * 4));
                  if (iVar24 == 5) {
                    iVar12 = iVar12 + 1;
                  }
                  iVar18 = iVar18 + 1;
                } while (iVar18 < iVar5);
              }
              pfVar8 = (float *)FUN_01021090();
              bVar1 = FUN_0102b690(pfVar10,pfVar8,iVar12);
              iVar5 = 1;
              uVar6 = 0xd3f14a26;
              pvVar2 = (void *)FUN_00675250();
              FUN_00676e90(pvVar2,uVar6,iVar5);
              if (!bVar1) {
                iVar5 = FUN_00b3d4a0();
                FUN_00aea210(iVar5);
                return;
              }
            }
          }
        }
        else if (iVar5 == 0x7d5647d) {
          if ((param_3 != (int *)0x0) &&
             (piVar3 = (int *)FUN_00aed3f0(param_3), piVar3 != (int *)0x0)) {
            FUN_00c59f00(piVar3);
            return;
          }
        }
        else if (iVar5 == 0xc5d2701) {
          FUN_0102cc30((uint)param_2,(int)pvVar2);
          return;
        }
        return;
      }
      if (iVar5 == -0x253656ee) {
        FUN_0102cae0(param_2,0);
        return;
      }
      if (-0x2ec1b35e < iVar5) {
        if (iVar5 != -0x26e245cf) {
          if (iVar5 != -0x26afe643) {
            return;
          }
          FUN_0102cd90(param_2);
          return;
        }
        if (param_3 == (int *)0x0) {
          return;
        }
        iVar5 = FUN_00aed3f0(param_3);
        if (iVar5 == 0) {
          return;
        }
        FUN_00c59f60(iVar5);
        iVar5 = *(int *)((int)pvVar2 + 0x13c);
        iVar24 = 0;
        iVar18 = -0x748a90b5;
        iVar12 = (**(code **)(*param_3 + 0xa4))((void *)(param_3));
        iVar5 = XML_GetIdAttributeIndex_08d0e0(iVar5);
        pvVar2 = (void *)FUN_00b3d4a0();
        FUN_00aeb720(pvVar2,(int *)param_2,iVar5,iVar12,iVar18,param_3,iVar24);
        return;
      }
      if (iVar5 == -0x2ec1b35e) {
        FUN_0102cae0(param_2,1);
        return;
      }
      if (iVar5 == -0x3f7e90c5) {
        if (param_3 == (int *)0x0) {
          return;
        }
        FUN_00c485d0(param_3);
        return;
      }
      if (iVar5 == -0x36348980) {
        iVar5 = FUN_00ffbe50();
        FUN_010019a0(iVar5);
        return;
      }
      if (iVar5 != -0x35998a9f) {
        return;
      }
      cVar21 = '\x01';
      pfVar10 = param_2;
      pvVar9 = (void *)FUN_00ffbe50();
      FUN_010027b0(pvVar9,(uint)pfVar10,cVar21);
      iVar5 = -0x16eb91c4;
    }
  }
  else if (iVar5 < 0x307071c9) {
    if (iVar5 == 0x307071c8) {
      DAT_015b751c = 0;
      iVar5 = FUN_0102d150((int)param_2);
    }
    else {
      if (0x135594f5 < iVar5) {
        if (iVar5 < 0x2027bc65) {
          if (iVar5 != 0x2027bc64) {
            if (iVar5 == 0x1a771205) {
              fVar22 = 1.0;
              uVar6 = 0x594afff;
              pfVar8 = (float *)FUN_01021090();
              pfVar10 = param_2;
              pvVar2 = (void *)FUN_00b3d2c0();
              FUN_00d06240(pvVar2,pfVar10,pfVar8,uVar6,fVar22);
              pvVar2 = (void *)FUN_00b3d2a0();
              iVar5 = FUN_00ba9370(pvVar2,(uint)param_2);
              FUN_00c30bb0(iVar5);
              iVar12 = FUN_00b3d4a0();
              FUN_00aea210(iVar12);
              FUN_01002bd0();
              FUN_00c30c60(iVar5);
              FUN_0106ac90();
              return;
            }
            if (iVar5 != 0x1febc3ea) {
              return;
            }
            if (param_3 == (int *)0x0) {
              return;
            }
            FUN_00c485c0(param_3);
            return;
          }
          FUN_0102d7e0();
          iVar5 = 0x2ea8fb98;
          goto LAB_0102ebc9;
        }
        if (iVar5 != 0x2125a82a) {
          if (iVar5 != 0x2e42264b) {
            return;
          }
          pvVar2 = (void *)FUN_00b3d2a0();
          pvVar2 = (void *)FUN_00ba9370(pvVar2,(uint)param_2);
          iVar5 = FUN_00b3d300();
          pvVar9 = (void *)FUN_00f67d90(iVar5);
          FUN_00c7be30(pvVar9,pvVar2);
          iVar5 = FUN_00b3d4a0();
          FUN_00aea210(iVar5);
          return;
        }
        fVar22 = 1.0;
        uVar6 = 0x5f62736;
        pfVar10 = (float *)FUN_01021090();
LAB_0102ec53: ;
        pvVar2 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar2,param_2,pfVar10,uVar6,fVar22);
LAB_0102ec61: ;
        iVar5 = FUN_00b3d4a0();
        FUN_00aea210(iVar5);
        return;
      }
      if (iVar5 != 0x135594f5) {
        if (0x12293376 < iVar5) {
          if (iVar5 == 0x12293377) {
            pvVar2 = (void *)FUN_00b8de30(*(int *)((int)pvVar2 + 0x13c));
            iVar5 = 1;
            ppuVar7 = FUN_0102f810();
            iVar5 = FUN_0102fa30(ppuVar7,iVar5);
            FUN_0102d1b0(param_2,pvVar2,iVar5);
            return;
          }
          if (iVar5 != 0x12d9113a) {
            return;
          }
          FUN_0102cae0(param_2,2);
          return;
        }
        if (iVar5 != 0x12293376) {
          if (iVar5 == 0x12293371) {
            pvVar2 = (void *)FUN_00b8de30(*(int *)((int)pvVar2 + 0x13c));
            iVar5 = 3;
            ppuVar7 = FUN_0102f810();
            iVar5 = FUN_0102fa30(ppuVar7,iVar5);
            FUN_0102d1b0(param_2,pvVar2,iVar5);
            return;
          }
          if (iVar5 != 0x12293374) {
            return;
          }
          pvVar2 = (void *)FUN_00b8de30(*(int *)((int)pvVar2 + 0x13c));
          iVar5 = 0;
          ppuVar7 = FUN_0102f810();
          iVar5 = FUN_0102fa30(ppuVar7,iVar5);
          FUN_0102d1b0(param_2,pvVar2,iVar5);
          return;
        }
        pvVar2 = (void *)FUN_00b8de30(*(int *)((int)pvVar2 + 0x13c));
        iVar5 = 2;
        goto LAB_0102e8cc;
      }
      iVar12 = FUN_00b8de30(*(int *)((int)pvVar2 + 0x13c));
      pfVar10 = (float *)FUN_005c65e0(iVar12);
      fVar22 = *pfVar10;
      fVar20 = pfVar10[1];
      fVar25 = pfVar10[2];
      pvVar9 = (void *)FUN_01021300();
      iStack_78 = FUN_00c313d0(pvVar9,fVar22,fVar20,fVar25);
      iVar5 = -0x6e84116f;
      iVar18 = FUN_00b3d2a0();
      iVar18 = FUN_00ba6490(iVar18);
      ppuVar7 = FUN_0102f810();
      iVar24 = FUN_01030390(ppuVar7,unaff_EDI,unaff_ESI,unaff_EBP);
      if ((0 < iVar24) && (iVar18 = FUN_01037f20(iVar18), iVar24 <= iVar18)) {
        iVar5 = -0x23971560;
      }
      uVar26 = 1;
      uVar4 = FUN_01021090();
      pfVar10 = param_2;
      pvVar9 = (void *)FUN_00b3d2c0();
      iVar18 = FUN_00d00a70(pvVar9,pfVar10,uVar4,uVar26);
      if (iVar18 < 3) {
        iVar5 = 0x4584b3cd;
      }
      else if (iVar5 == -0x6e84116f) {
        uVar6 = FUN_01021090();
        pfVar10 = param_2;
        iVar18 = iStack_78;
        iVar24 = FUN_00b3d2a0();
        pvVar9 = (void *)FUN_00ba6490(iVar24);
        FUN_010393a0(pvVar9,iVar12,(uint)pfVar10,iVar18,uVar6);
        iVar18 = 1;
        uVar4 = 0x19;
        iVar12 = FUN_01002bd0();
        pvVar9 = (void *)FUN_00bfc5f0(iVar12);
        FUN_00fe5430(pvVar9,uVar4,iVar18);
      }
    }
  }
  else {
    if (0x52b8a79f < iVar5) {
      if (0x75ad98bb < iVar5) {
        if (iVar5 == 0x7b1f7d82) {
          FUN_0102c9e0((uint)param_2,(int)pvVar2,(int *)param_1[1]);
          return;
        }
        if (iVar5 != 0x7d8aa8be) {
          if (iVar5 != 0x7e9ccaab) {
            return;
          }
          FUN_0102d820();
          return;
        }
        if (param_3 == (int *)0x0) {
          return;
        }
        FUN_00c485e0(param_3);
        return;
      }
      if (iVar5 == 0x75ad98bb) {
        FUN_0102cd40();
        return;
      }
      if (0x5d79f0cb < iVar5) {
        if (iVar5 != 0x6c70b992) {
          return;
        }
        pvVar2 = (void *)FUN_00b3d2a0();
        piVar3 = (int *)FUN_00ba9370(pvVar2,(uint)param_2);
        piVar15 = (int *)FUN_01021300();
        pvVar2 = (void *)FUN_00b3d2c0();
        FUN_00d06920(pvVar2,piVar3,piVar15);
        goto LAB_0102ec61;
      }
      if (iVar5 == 0x5d79f0cb) {
        if (param_3 == (int *)0x0) {
          return;
        }
        FUN_00c485b0(param_3);
        pfVar10 = (float *)FUN_01021090();
        if (param_2 == pfVar10) {
          return;
        }
        fVar22 = 1.0;
        uVar6 = 0x5b6ce81;
        pvVar2 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar2,param_2,pfVar10,uVar6,fVar22);
        return;
      }
      if (iVar5 != 0x577614c6) {
        if (iVar5 != 0x5c2efcb0) {
          return;
        }
        pvVar2 = (void *)FUN_00b3d2a0();
        uVar13 = FUN_00ba9370(pvVar2,(uint)param_2);
        uVar6 = uVar13;
        ppuVar7 = FUN_010407c0();
        iVar5 = FUN_010407d0(ppuVar7,uVar6);
        iVar5 = -iVar5;
        pvVar2 = (void *)FUN_01021300();
        FUN_00c31a00(pvVar2,iVar5);
        FUN_00c30bb0(uVar13);
        goto LAB_0102ec61;
      }
      goto LAB_0102e1e0;
    }
    if (iVar5 == 0x52b8a79f) {
      ppuVar7 = FUN_010407c0();
      puVar27 = ppuVar7[0x24];
      pvVar2 = (void *)FUN_01021300();
      FUN_00c31a00(pvVar2,(int)puVar27);
      fVar22 = 1.0;
      uVar6 = 0x594b017;
      pfVar10 = (float *)FUN_01021090();
      goto LAB_0102ec53;
    }
    if (0x39a2e1bc < iVar5) {
      if (iVar5 == 0x3de7cb69) {
        pfVar14 = (float *)FUN_01021090();
        pfVar10 = param_2;
        pfVar8 = pfVar14;
        pvVar2 = (void *)FUN_00b3d2c0();
        FUN_00d05830(pvVar2,(uint)pfVar10,(uint)pfVar8);
        pfVar10 = param_2;
        pvVar2 = (void *)FUN_00b3d2a0();
        pvVar2 = (void *)FUN_00ba9370(pvVar2,(uint)pfVar10);
        pvVar9 = (void *)FUN_01021300();
        this = (void *)FUN_00b3d2c0();
        FUN_00d038e0(this,pvVar2,pvVar9);
        fVar22 = 1.0;
        uVar6 = 0x57e4fe3;
        pvVar2 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar2,param_2,pfVar14,uVar6,fVar22);
        pvVar2 = (void *)FUN_00b3d300();
        piVar3 = (int *)FUN_00ad49b0(pvVar2);
        iVar5 = 0;
        iVar12 = piVar3[1] - *piVar3 >> 2;
        if (0 < iVar12) {
          do {
            iVar18 = *(int *)(*piVar3 + iVar5 * 4);
            if ((iVar18 != 0) &&
               ((*(int *)(iVar18 + 0x714) == 8 || (*(int *)(iVar18 + 0x714) == 6)))) {
              (**(code **)(*(int *)(iVar18 + 0x508) + 0x38))((void *)(iVar18 + 0x508));
              piVar15 = *(int **)(iVar18 + 0x68c);
              if (piVar15 != (int *)0x0) {
                *(undefined4 *)(iVar18 + 0x68c) = 0;
                (**(code **)(*piVar15 + 4))((void *)(piVar15));
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar12);
        }
        iVar5 = FUN_00b3d4a0();
        FUN_00aea210(iVar5);
        return;
      }
      if (iVar5 != 0x4c113574) {
        if (iVar5 != 0x4c182387) {
          return;
        }
        iVar5 = FUN_00b3d4a0();
        FUN_00aea210(iVar5);
        pvVar2 = (void *)FUN_00b3d2a0();
        pvVar2 = (void *)FUN_00ba9370(pvVar2,(uint)param_2);
        cVar21 = '\0';
        piVar15 = (int *)0x0;
        iVar24 = 2;
        piVar3 = *(int **)((int)pvVar2 + 0x84);
        iVar18 = 0x7fc02fbc;
        iVar12 = -0x6a444404;
        iVar5 = FUN_00c31730(pvVar2);
        uVar6 = XML_GetIdAttributeIndex_08d0e0(iVar5);
        uVar13 = FUN_00c30c60((int)pvVar2);
        pvVar2 = (void *)FUN_00b3d4a0();
        SP_cSPCommManager_QueueGalaxyCommunication(pvVar2,piVar3,uVar13,uVar6,iVar12,iVar18,iVar24,piVar15,cVar21);
        return;
      }
      uVar6 = *(uint *)(DAT_016decac + DAT_015b751c * 4);
      pvVar2 = (void *)FUN_00b3d2a0();
      piVar3 = (int *)FUN_00ba6dc0(pvVar2,uVar6);
      FUN_0102d0b0((uint)param_2,piVar3);
      ppuVar7 = FUN_0102f810();
      iVar5 = FUN_01030650(ppuVar7,ghidra_p2f((void *)(piVar3)));
      iVar5 = -iVar5;
      pvVar2 = (void *)FUN_01021300();
      FUN_00c31a00(pvVar2,iVar5);
      FUN_0102d7e0();
      iVar5 = FUN_00b3d4a0();
      FUN_00aea210(iVar5);
      return;
    }
    if (iVar5 == 0x39a2e1bc) goto LAB_0102ec61;
    if (0x307071cd < iVar5) {
      if (iVar5 != 0x31484f2c) {
        return;
      }
      FUN_0102ce30(param_2);
      return;
    }
    if (iVar5 == 0x307071cd) {
      DAT_015b751c = 3;
      iVar5 = FUN_0102d150((int)param_2);
    }
    else if (iVar5 == 0x307071ca) {
      DAT_015b751c = 2;
      iVar5 = FUN_0102d150((int)param_2);
    }
    else {
      if (iVar5 != 0x307071cb) {
        return;
      }
      DAT_015b751c = 1;
      iVar5 = FUN_0102d150((int)param_2);
    }
  }
  iVar24 = 0;
  piVar3 = (int *)0x0;
  iVar18 = -0x37040829;
  iVar12 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)pvVar2 + 0x13c));
LAB_0102e23a: ;
  pvVar2 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar2,(int *)param_2,iVar12,iVar18,iVar5,piVar3,iVar24);
  return;
}
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef iStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef auStack_54
#undef auStack_30
#undef fStack_14
#undef fStack_10
#undef DAT_015b751c
#undef DAT_016decac
#define DAT_015b751c (*(int *)GIMG(0x15b751c))
#define DAT_016decac (*(int *)GIMG(0x16decac))
