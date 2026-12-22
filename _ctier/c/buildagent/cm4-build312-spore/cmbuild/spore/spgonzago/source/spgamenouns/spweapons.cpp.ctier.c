/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00acf4c0 @ 0x00acf4c0 (SporeApp(V2).c:1090099) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_01565ce4
#undef DAT_01565ce8
#undef DAT_01565cec
#undef DAT_01565cf0
#undef DAT_01565cfc
#undef DAT_01565d5c
#undef DAT_01565d60
#undef DAT_015fd918
#undef DAT_0167a378
#undef DAT_0167a390
#undef DAT_0167a394
#undef DAT_0167a398
#undef _DAT_01565ce0
#undef _DAT_01565cf8
#undef _DAT_01565d54
#undef _DAT_01565d58
#define DAT_01565ce4 (*(int * *)GIMG(0x1565ce4))
#define DAT_01565ce8 (*(float *)GIMG(0x1565ce8))
#define DAT_01565cec (*(int *)GIMG(0x1565cec))
#define DAT_01565cf0 (*(uint *)GIMG(0x1565cf0))
#define DAT_01565cfc (*(char *)GIMG(0x1565cfc))
#define DAT_01565d5c (*(float *)GIMG(0x1565d5c))
#define DAT_01565d60 (*(float *)GIMG(0x1565d60))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0167a378 (*(undefined4 *)GIMG(0x167a378))
#define DAT_0167a390 (*(float *)GIMG(0x167a390))
#define DAT_0167a394 (*(float *)GIMG(0x167a394))
#define DAT_0167a398 (*(float *)GIMG(0x167a398))
#define _DAT_01565ce0 (*(undefined4 *)GIMG(0x1565ce0))
#define _DAT_01565cf8 (*(undefined4 *)GIMG(0x1565cf8))
#define _DAT_01565d54 (*(undefined4 *)GIMG(0x1565d54))
#define _DAT_01565d58 (*(undefined4 *)GIMG(0x1565d58))
void FUN_00acf4c0_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x1c8);
  extern uint LAB_00acf67d();
  extern uint LAB_00ad0108();
  extern uint LAB_00ad044c();
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  void *pvVar8;
  int *piVar9;
  void *pvVar10;
  float *pfVar11;
  undefined *puVar12;
  float **ppfVar13;
  int iVar14;
  int *piVar15;
  int **ppiVar16;
  uint uVar17;
  int **ppiVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  uint uVar22;
  int *piVar23;
  uint *puVar24;
  int *piVar25;
  bool bVar26;
  float10 fVar27;
  float fVar28;
  char cVar29;
#define piStack_1c8 GHIDRA_FVAR(int *, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define iStack_1b8 GHIDRA_FVAR(int, 0x1b8)
#define bStack_1b1 GHIDRA_FVAR(byte, 0x1b1)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define local_1a4 GHIDRA_FVAR(void *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(void *, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define piStack_198 GHIDRA_FVAR(int *, 0x198)
#define pfStack_194 GHIDRA_FVAR(float *, 0x194)
#define pvStack_190 GHIDRA_FVAR(void *, 0x190)
#define piStack_18c GHIDRA_FVAR(int *, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define pfStack_184 GHIDRA_FVAR(float *, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define pfStack_178 GHIDRA_FVAR(float *, 0x178)
#define piStack_174 GHIDRA_FVAR(int *, 0x174)
#define pfStack_170 GHIDRA_FVAR(float *, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define piStack_164 GHIDRA_FVAR(int *, 0x164)
#define local_160 GHIDRA_FVAR(int *, 0x160)
#define pvStack_15c GHIDRA_FVAR(void *, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define iStack_150 GHIDRA_FVAR(int, 0x150)
#define piStack_14c GHIDRA_FVAR(int *, 0x14c)
#define iStack_148 GHIDRA_FVAR(int, 0x148)
#define iStack_144 GHIDRA_FVAR(int, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define iStack_13c GHIDRA_FVAR(int, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define iStack_134 GHIDRA_FVAR(int, 0x134)
#define pvStack_130 GHIDRA_FVAR(void *, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define afStack_e4 GHIDRA_FARR(float, [3], 0xe4)
#define pfStack_d8 GHIDRA_FVAR(float *, 0xd8)
#define iStack_d4 GHIDRA_FVAR(int, 0xd4)
#define pfStack_d0 GHIDRA_FVAR(float *, 0xd0)
#define iStack_cc GHIDRA_FVAR(int, 0xcc)
#define puStack_c8 GHIDRA_FVAR(undefined4 *, 0xc8)
#define puStack_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define pfStack_c0 GHIDRA_FVAR(float *, 0xc0)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define auStack_b0 GHIDRA_FARR(undefined4, [32], 0xb0)
#define afStack_30 GHIDRA_FARR(float, [5], 0x30)
#define afStack_1c GHIDRA_FARR(float, [6], 0x1c)
  
  puVar3 = *(undefined4 **)((int)this + 0x20);
  puVar4 = *(undefined4 **)((int)this + 0x24);
  local_1a0 = this;
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar4,puVar4,puVar3);
  iVar20 = (int)((ulonglong)((longlong)((int)puVar4 - (int)puVar3) * -0x66666667) >> 0x20);
  *(int *)((int)this + 0x24) =
       *(int *)((int)this + 0x24) + ((iVar20 >> 3) - (iVar20 >> 0x1f)) * 0x14;
  pvVar8 = (void *)FUN_00b3d350();
  local_1a4 = pvVar8;
  fVar27 = FUN_00b7e390((int)pvVar8);
  local_160 = (int *)ghidra_f2p((float)fVar27);
  local_1a8 = DAT_01565d5c;
  local_1ac = DAT_01565d60;
  piVar9 = (int *)FUN_0067dd10();
  piVar9 = (int *)(**(code **)(*piVar9 + 0x50))((void *)(piVar9));
  pvVar10 = (void *)(**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
  FUN_007c3d30(pvVar10,&fStack_1c4,&fStack_f8,(undefined4 *)0x0,(undefined4 *)0x0);
  iVar20 = FUN_00b3d280();
  if (iVar20 == 0) {
    FUN_00b82060(pvVar8,(float *)&pfStack_184,&fStack_1c4,&fStack_f8);
    if (((ghidra_p2f((void *)(pfStack_184)) == DAT_0167a390) && (fStack_180 == DAT_0167a394)) &&
       (fStack_17c == DAT_0167a398)) goto LAB_00acf67d;
    ppfVar13 = &pfStack_184;
  }
  else {
    pfVar11 = (float *)FUN_00b10200(iVar20);
    pfStack_170 = (float *)ghidra_f2p(*pfVar11);
    fStack_16c = pfVar11[1];
    fStack_168 = pfVar11[2];
    if (((ghidra_p2f((void *)(pfStack_170)) == DAT_0167a390) && (fStack_16c == DAT_0167a394)) &&
       (fStack_168 == DAT_0167a398)) goto LAB_00acf67d;
    pfVar11 = (float *)FUN_00b81630(pvVar8,afStack_e4,(float *)&pfStack_170);
    pfStack_170 = (float *)ghidra_f2p(*pfVar11);
    fStack_16c = pfVar11[1];
    fStack_168 = pfVar11[2];
    ppfVar13 = &pfStack_170;
  }
  FUN_00acc700(local_1a0,ppfVar13,local_1a8,local_1ac);
LAB_00acf67d: ;
  pfVar11 = (float *)FUN_00b81630(pvVar8,afStack_e4,&fStack_1c4);
  fStack_1c4 = *pfVar11;
  fStack_1c0 = pfVar11[1];
  fStack_1bc = pfVar11[2];
  puVar3 = *(undefined4 **)((int)this + 0x24);
  piStack_1c8 = (int *)ghidra_f2p((local_1a8 * 0.5));
  pvStack_190 = (void *)ghidra_f2p((local_1ac * 0.5));
  if (puVar3 < *(undefined4 **)((int)this + 0x28)) {
    *(undefined4 **)((int)this + 0x24) = puVar3 + 5;
  }
  else {
    FUN_00acb680((void *)((int)this + 0x20),puVar3,afStack_30);
  }
  iVar20 = *(int *)((int)local_1a0 + 0x24);
  *(float *)(iVar20 + -0x14) = fStack_1c4;
  *(float *)(iVar20 + -0x10) = fStack_1c0;
  *(float *)(iVar20 + -0xc) = fStack_1bc;
  *(float *)(iVar20 + -8) = ghidra_p2f((void *)(piStack_1c8)) * ghidra_p2f((void *)(piStack_1c8));
  *(float *)(iVar20 + -4) = ghidra_p2f((void *)(pvStack_190)) * ghidra_p2f((void *)(pvStack_190));
  if (DAT_0167a378 != DAT_016881e4) {
    DAT_0167a378 = DAT_016881e4;
    DAT_01565cfc = '\x01';
  }
  pfVar11 = param_1;
  if (param_2 != (float *)0x0) {
    pfStack_178 = param_2;
    pfVar11 = param_2;
  }
  fStack_19c = (float)(int)pfVar11;
  if ((int)pfVar11 < 0) {
    fStack_19c = fStack_19c + 4.2949673e+09;
  }
  fStack_19c = fStack_19c * 0.001;
  DAT_0167a494 = DAT_0167a494 + fStack_19c;
  if ((_DAT_01565ce0 < DAT_0167a494) || (DAT_01565cfc != '\0')) {
    DAT_0167a494 = 0.0;
    pvStack_190 = (void *)FUN_00b3d300();
    pvVar10 = (void *)FUN_01021260();
    pvStack_15c = pvVar10;
    iStack_e8 = EA_ArgScript_cParser_LineLocationInfo((int)pvVar10);
    iStack_13c = *(int *)((int)pvVar10 + 0x13c);
    bStack_1b1 = (byte)(*(uint *)(iStack_13c + 0x2c) >> 0xb) & 1;
    piVar9 = (int *)((*(int *)(iStack_13c + 0xd4) - *(int *)(iStack_13c + 0xd0)) / 0xc);
    piStack_18c = piVar9;
    puVar12 = (undefined *)FUN_00b5b800();
    if (puVar12 == &DAT_01654c04) {
      piVar9 = (int *)0x5;
      piStack_18c = (int *)0x5;
    }
    piStack_164 = piVar9;
    iVar20 = (**(code **)(**(int **)((int)pvVar8 + 0x24) + 0xc))((void *)(*(int *)((int)pvVar8 + 0x24)));
    iStack_148 = *(int *)(*(int *)(iVar20 + 0xc) + 0x10);
    iStack_134 = *(int *)(*(int *)(iVar20 + 0xc) + 8);
    iStack_150 = iStack_134 * iStack_134;
    fStack_140 = DAT_01565ce8;
    piStack_1c8 = DAT_01565ce4;
    fVar28 = ROUND(ghidra_p2f((void *)(DAT_01565ce4)));
    piStack_198 = (int *)(int)fVar28;
    piStack_1c8 = (int *)FUN_006a2660(DAT_015fd918,0x4a5bf9e);
    ppiVar16 = &piStack_1c8;
    if ((int)fVar28 <= (int)piStack_1c8) {
      ppiVar16 = &piStack_198;
    }
    if (bStack_1b1 == 0) {
      piStack_174 = (int *)((int)*ppiVar16 / 2);
    }
    else {
      piStack_1c8 = (int *)0x1;
      ppiVar18 = &piStack_164;
      if (piVar9 < (int *)0x2) {
        ppiVar18 = &piStack_1c8;
      }
      piStack_1c8 = (int *)((uint)*ppiVar16 / (uint)*ppiVar18);
      piStack_198 = (int *)0x1;
      ppiVar16 = &piStack_1c8;
      if (piStack_1c8 < (int *)0x2) {
        ppiVar16 = &piStack_198;
      }
      piStack_174 = *ppiVar16;
    }
    local_1a8 = 0.0;
    do {
      local_1ac = 0.0;
      do {
        iStack_144 = ((int)local_1ac + (int)local_1a8 * 4) * 4;
        fStack_19c = 0.0;
        do {
          fVar28 = fStack_19c;
          piVar9 = (int *)(iStack_144 + (int)fStack_19c);
          uVar22 = *(uint *)((int)local_1a0 + 200);
          fStack_188 = (float)((int)piVar9 * 0x54 + 0x50 + iStack_e8);
          pfStack_170 = *(float **)(*(int *)((int)local_1a0 + 0xc4) + uVar22 * 4);
          iVar20 = *(int *)((int)local_1a0 + 0xc4);
          for (pfVar11 = *(float **)(iVar20 + ((uint)piVar9 % uVar22) * 4); pfVar11 != (float *)0x0;
              pfVar11 = (float *)ghidra_f2p(pfVar11[0x1a])) {
            if (piVar9 == (int *)ghidra_f2p(*pfVar11)) {
              pfStack_d8 = pfVar11;
              iStack_d4 = iVar20 + ((uint)piVar9 % uVar22) * 4;
              ppfVar13 = &pfStack_d8;
              goto LAB_00acf99e;
            }
          }
          pfStack_d0 = *(float **)(iVar20 + uVar22 * 4);
          iStack_cc = iVar20 + uVar22 * 4;
          ppfVar13 = &pfStack_d0;
LAB_00acf99e: ;
          if (*ppfVar13 == pfStack_170) {
            piStack_1c8 = piVar9;
            iVar14 = FUN_00ace170((void *)((int)local_1a0 + 0xc0),(uint *)&piStack_1c8);
            fStack_ec = (float)(int)local_1ac;
            fStack_fc = (float)(int)fVar28;
            fVar28 = (fStack_ec + 0.5) * 0.5 - 1.0;
            fStack_104 = (fStack_fc + 0.5) * 0.5 - 1.0;
            pfStack_194 = (float *)((uint)local_1a8 & 1);
            iVar20 = ((int)local_1a8 >> 1) * 4;
            fStack_1b0 = 1.0 / SQRT(fStack_104 * fStack_104 + fVar28 * fVar28 + 1.0);
            pfVar11 = (float *)ghidra_f2p(fStack_1b0);
            if (pfStack_194 != (float *)0x0) {
              pfVar11 = (float *)ghidra_f2p(-fStack_1b0);
            }
            bVar1 = (&DAT_0145a081)[iVar20];
            bVar2 = (&DAT_0145a082)[iVar20];
            fStack_128 = fVar28;
            (&pfStack_184)[(byte)(&DAT_0145a080)[iVar20]] = (float *)ghidra_f2p((ghidra_p2f((void *)(pfVar11)) * fStack_104));
            (&pfStack_184)[bVar1] = (float *)ghidra_f2p((fStack_1b0 * fVar28));
            (&pfStack_184)[bVar2] = pfVar11;
            fVar27 = FUN_00b7ef70((int)local_1a4,(float *)&pfStack_184);
            piStack_1c8 = (int *)ghidra_f2p((float)fVar27);
            ppiVar16 = &piStack_1c8;
            if (fVar27 <= (float10)ghidra_p2f((void *)(local_160))) {
              ppiVar16 = &local_160;
            }
            piStack_14c = *ppiVar16;
            fStack_154 = fStack_ec * 0.25 * 2.0 - 1.0;
            fStack_100 = fStack_fc * 0.25 * 2.0 - 1.0;
            fStack_1b0 = 1.0 / SQRT(fStack_100 * fStack_100 + fStack_154 * fStack_154 + 1.0);
            fVar28 = fStack_1b0;
            if (pfStack_194 != (float *)0x0) {
              fVar28 = -fStack_1b0;
            }
            bVar1 = (&DAT_0145a081)[iVar20];
            bVar2 = (&DAT_0145a082)[iVar20];
            afStack_e4[(byte)(&DAT_0145a080)[iVar20]] = fVar28 * fStack_100;
            afStack_e4[bVar1] = fStack_1b0 * fStack_154;
            afStack_e4[bVar2] = fVar28;
            FUN_00b81630(local_1a4,&fStack_f8,afStack_e4);
            *(float *)(iVar14 + 4) = ghidra_p2f((void *)(pfStack_184)) * ghidra_p2f((void *)(piStack_14c));
            *(float *)(iVar14 + 8) = ghidra_p2f((void *)(piStack_14c)) * fStack_180;
            *(float *)(iVar14 + 0xc) = ghidra_p2f((void *)(piStack_14c)) * fStack_17c;
            fVar28 = *(float *)(iVar14 + 4) - fStack_f8;
            fVar5 = *(float *)(iVar14 + 8) - fStack_f4;
            fVar6 = *(float *)(iVar14 + 0xc) - fStack_f0;
            *(float *)(iVar14 + 0x10) = SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar28 * fVar28);
          }
          piStack_1c8 = piVar9;
          iVar20 = FUN_00ace170((void *)((int)local_1a0 + 0xc0),(uint *)&piStack_1c8);
          piVar9 = piStack_18c;
          iStack_1b8 = iVar20;
          if (bStack_1b1 == 0) {
            piVar23 = (int *)(iVar20 + 0x28);
            if ((int *)(*(int *)(iVar20 + 0x2c) - *(int *)(iVar20 + 0x28) >> 2) < piStack_18c) {
              piVar25 = *(int **)(iVar20 + 0x2c);
              piVar15 = (int *)((int)piVar25 - *piVar23 >> 2);
              if (piVar15 < piStack_18c) {
                piStack_1c8 = (int *)0x0;
                FUN_00babb70(piVar23,piVar25,(void *)((int)piStack_18c - (int)piVar15),
                             (int *)&piStack_1c8);
              }
              else {
                piStack_1c8 = (int *)(*piVar23 + (int)piStack_18c * 4);
                piVar15 = FUN_006782c0(piVar25,piVar25,piStack_1c8);
                piVar23 = *(int **)(iVar20 + 0x2c);
                piVar9 = piStack_18c;
                for (; piStack_18c = piVar9, piVar15 < piVar23; piVar15 = piVar15 + 1) {
                  if ((int *)*piVar15 != (int *)0x0) {
                    (**(code **)(*(int *)*piVar15 + 4))((void *)(*piVar15));
                  }
                  piVar9 = piStack_18c;
                }
                piVar23 = (int *)(iStack_1b8 + 0x28);
                *(int *)(iStack_1b8 + 0x2c) =
                     *(int *)(iStack_1b8 + 0x2c) + ((int)piVar25 - (int)piStack_1c8 >> 2) * -4;
              }
            }
            piStack_1c8 = (int *)(piVar23[1] - *piVar23 >> 2);
            ppiVar16 = &piStack_164;
            if (piVar9 <= piStack_1c8) {
              ppiVar16 = &piStack_1c8;
            }
            pfVar11 = (float *)*ppiVar16;
            puStack_c8 = auStack_b0;
            pfStack_c0 = afStack_30;
            uStack_b4 = 0;
            uStack_110 = 0;
            pfStack_178 = pfVar11;
            puStack_c4 = puStack_c8;
            if (pfVar11 == (float *)0x0) {
              memcpy(auStack_b0,auStack_b0,0);
              puStack_c4 = puStack_c4 + -((int)auStack_b0 - (int)auStack_b0 >> 2);
            }
            else {
              FUN_004b0a10(&puStack_c8,puStack_c8,(uint)pfVar11,&uStack_110);
            }
            piVar9 = (int *)((int)fStack_188 + 0x40);
            pfVar21 = (float *)0x2;
            do {
              iVar20 = FUN_00c70d70(pvStack_15c,piVar9 + -3);
              if ((-1 < iVar20) && (iVar20 < (int)pfVar11)) {
                puStack_c8[iVar20] = (float)*piVar9 + (float)puStack_c8[iVar20];
              }
              piVar9 = piVar9 + 4;
              pfVar21 = (float *)((int)pfVar21 - 1);
            } while (pfVar21 != (float *)0x0);
            pfStack_194 = pfVar21;
            if (pfVar11 != (float *)0x0) {
              fStack_1b0 = 0.0;
              do {
                piStack_1c8 = (int *)((int)pfStack_194 * 4);
                piVar9 = *(int **)((int)piStack_1c8 + *(int *)(iStack_1b8 + 0x28));
                if ((float)puStack_c8[(int)pfStack_194] <= 0.0) {
LAB_00acff86: ;
                  if (piVar9 != (int *)0x0) {
                    FUN_00b225d0(pvStack_190,piVar9);
                    piVar23 = (int *)(*(int *)(iStack_1b8 + 0x28) + (int)piStack_1c8);
                    piVar9 = (int *)*piVar23;
                    if (piVar9 != (int *)0x0) {
                      *piVar23 = 0;
                      (**(code **)(*piVar9 + 4))((void *)(piVar9));
                    }
                  }
                }
                else {
                  puVar24 = (uint *)(*(int *)(iStack_13c + 0xd0) + (int)fStack_1b0);
                  if (piVar9 != (int *)0x0) {
                    pfVar11 = (float *)FUN_00c6acc0((int)piVar9);
                    iVar20 = piVar9[0x29];
                    if (((*(uint *)(iVar20 + 0x504) == *puVar24) &&
                        (*(uint *)(iVar20 + 0x508) == puVar24[1])) &&
                       (*(uint *)(iVar20 + 0x50c) == puVar24[2])) {
                      bVar26 = false;
                    }
                    else {
                      bVar26 = true;
                    }
                    if (((*pfVar11 == DAT_0167a390) && (pfVar11[1] == DAT_0167a394)) &&
                       (pfVar11[2] == DAT_0167a398)) {
                      if (!bVar26) goto LAB_00ad0108;
                    }
                    else if ((!bVar26) &&
                            (pfVar21 = (float *)FUN_00b815a0(local_1a4,afStack_1c,pfVar11),
                            (*pfVar11 - *pfVar21) * (*pfVar11 - *pfVar21) +
                            (pfVar11[2] - pfVar21[2]) * (pfVar11[2] - pfVar21[2]) +
                            (pfVar11[1] - pfVar21[1]) * (pfVar11[1] - pfVar21[1]) <= 1.0)) {
                      piVar23 = (int *)FUN_00b894a0(local_1a4,pfVar11);
                      if (piVar23 != (int *)0x0) {
                        iVar20 = (**(code **)(*piVar23 + 0x6c))((void *)(piVar23));
                        fStack_108 = *(float *)(iVar20 + 0x25c) + _DAT_01565cf8;
                        iVar20 = (**(code **)(*piVar23 + 0x6c))((void *)(piVar23));
                        pfVar21 = (float *)(**(code **)(*(int *)(iVar20 + 0x34) + 0x2c))((void *)(iVar20 + 0x34));
                        if ((*pfVar11 - *pfVar21) * (*pfVar11 - *pfVar21) +
                            (pfVar11[2] - pfVar21[2]) * (pfVar11[2] - pfVar21[2]) +
                            (pfVar11[1] - pfVar21[1]) * (pfVar11[1] - pfVar21[1]) <
                            fStack_108 * fStack_108) goto LAB_00acff86;
                      }
LAB_00ad0108: ;
                      piVar9[0x3d] = (int)piStack_174;
                      goto LAB_00acffb2;
                    }
                    goto LAB_00acff86;
                  }
                  pvVar8 = (void *)FUN_00401090();
                  pvStack_130 = FUN_004df550(pvVar8,puVar24);
                  if (pvStack_130 != (void *)0x0) {
                    piStack_198 = (int *)((uint)piStack_198 & 0xffffff00);
                    pfVar11 = (float *)(iStack_1b8 + 4);
                    uVar22 = 0;
                    do {
                      pvVar8 = local_1a4;
                      pfVar21 = (float *)FUN_00b81780(local_1a4,afStack_30,pfVar11,
                                                      *(float *)(iStack_1b8 + 0x10) * _DAT_01565d54,
                                                      *(float *)(iStack_1b8 + 0x10) * _DAT_01565d58)
                      ;
                      fStack_1c4 = *pfVar21;
                      fStack_1c0 = pfVar21[1];
                      fStack_1bc = pfVar21[2];
                      uVar17 = FUN_00b7e840(pvVar8,&fStack_1c4);
                      if ((uVar17 & 0x98000000) == 0) {
                        fStack_124 = ABS(fStack_1c4);
                        fVar28 = (float)iStack_134 * 0.5;
                        fStack_188 = ABS(fStack_1c0);
                        fStack_120 = ABS(fStack_1bc);
                        if ((fStack_120 < fStack_124) || (fStack_120 < fStack_188)) {
                          if (fStack_188 < fStack_124) {
                            fStack_118 = (fStack_1c0 / fStack_1c4 + 1.0) * fVar28;
                            iVar20 = (int)fStack_118;
                            fStack_158 = (fStack_1bc / fStack_124 + 1.0) * fVar28;
                            iVar14 = (int)fStack_158;
                            iVar19 = 2;
                            if (fStack_1c4 < 0.0) {
                              iVar19 = 3;
                            }
                          }
                          else {
                            fStack_114 = (fStack_1bc / fStack_1c0 + 1.0) * fVar28;
                            iVar20 = (int)fStack_114;
                            fStack_10c = (fStack_1c4 / fStack_188 + 1.0) * fVar28;
                            iVar14 = (int)fStack_10c;
                            if (fStack_1c0 < 0.0) {
                              iVar19 = 5;
                            }
                            else {
                              iVar19 = 4;
                            }
                          }
                        }
                        else {
                          fStack_12c = (fStack_1c4 / fStack_1bc + 1.0) * fVar28;
                          iVar20 = (int)fStack_12c;
                          fStack_11c = (fStack_1c0 / fStack_120 + 1.0) * fVar28;
                          iVar14 = (int)fStack_11c;
                          if (fStack_1bc < 0.0) {
                            iVar19 = 1;
                          }
                          else {
                            iVar19 = 0;
                          }
                        }
                        if (iVar20 == iStack_134) {
                          iVar20 = iVar20 + -1;
                        }
                        if (iVar14 == iStack_134) {
                          iVar14 = iVar14 + -1;
                        }
                        if ((float)*(byte *)(iStack_148 + 3 +
                                            (iVar14 * iStack_134 + iVar19 * iStack_150 + iVar20) * 4
                                            ) * 0.3921569 <= fStack_140) {
                          piVar9 = (int *)FUN_00b894a0(local_1a4,&fStack_1c4);
                          if (piVar9 != (int *)0x0) {
                            iVar20 = (**(code **)(*piVar9 + 0x6c))((void *)(piVar9));
                            fStack_138 = *(float *)(iVar20 + 0x25c) + _DAT_01565cf8;
                            iVar20 = (**(code **)(*piVar9 + 0x6c))((void *)(piVar9));
                            pfVar21 = (float *)(**(code **)(*(int *)(iVar20 + 0x34) + 0x2c))((void *)(iVar20 + 0x34));
                            if ((fStack_1c4 - *pfVar21) * (fStack_1c4 - *pfVar21) +
                                (fStack_1bc - pfVar21[2]) * (fStack_1bc - pfVar21[2]) +
                                (fStack_1c0 - pfVar21[1]) * (fStack_1c0 - pfVar21[1]) <
                                fStack_138 * fStack_138) goto LAB_00ad044c;
                          }
                          piStack_198 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_198, 1),1);
                          goto LAB_00ad0478;
                        }
                      }
LAB_00ad044c: ;
                      bVar26 = uVar22 < DAT_01565cf0;
                      uVar22 = uVar22 + 1;
                    } while (bVar26);
                    fStack_1c4 = DAT_0167a390;
                    fStack_1c0 = DAT_0167a394;
                    fStack_1bc = DAT_0167a398;
LAB_00ad0478: ;
                    cVar29 = '\0';
                    iVar20 = 0;
                    cVar7 = '\0';
                    pfVar11 = &fStack_1c4;
                    pvVar8 = pvStack_130;
                    piVar9 = piStack_174;
                    pvVar10 = (void *)FUN_00b3d300();
                    piVar9 = FUN_00b23940(pvVar10,pfVar11,(int)pvVar8,(int)piVar9,cVar7,iVar20,
                                          cVar29);
                    if (piVar9 != (int *)0x0) {
                      FUN_00c6ace0(piVar9,(char)piStack_198);
                      piVar9[0x42] = DAT_01565cec;
                      piVar25 = (int *)(*(int *)(iStack_1b8 + 0x28) + (int)piStack_1c8);
                      piVar23 = (int *)*piVar25;
                      if (piVar9 != piVar23) {
                        (**(code **)*piVar9)((void *)(piVar9));
                        *piVar25 = (int)piVar9;
                        if (piVar23 != (int *)0x0) {
                          (**(code **)(*piVar23 + 4))((void *)(piVar23));
                        }
                      }
                    }
                  }
                }
LAB_00acffb2: ;
                fStack_1b0 = (float)((int)fStack_1b0 + 0xc);
                pfStack_194 = (float *)((int)pfStack_194 + 1);
              } while (pfStack_194 < pfStack_178);
            }
            if ((puStack_c8 != (undefined4 *)0x0) && (puStack_c8[-1] != 0)) {
              FUN_00f47380((int)puStack_c8);
            }
          }
          piStack_1c8 = (int *)0x0;
          if (*(int *)(iStack_1b8 + 0x40) - *(int *)(iStack_1b8 + 0x3c) >> 2 != 0) {
            do {
              iVar20 = (int)piStack_1c8 * 4;
              piVar9 = *(int **)(iVar20 + *(int *)(iStack_1b8 + 0x3c));
              if ((((piVar9 != (int *)0x0) && (*(char *)((int)piVar9 + 0x192) != '\0')) &&
                  (cVar7 = FUN_00c6a020((int)piVar9), cVar7 == '\0')) &&
                 (piVar9[0x10] == piVar9[0x11])) {
                FUN_00b225d0(pvStack_190,piVar9);
                iVar14 = *(int *)(iStack_1b8 + 0x3c);
                piVar9 = *(int **)(iVar14 + iVar20);
                piVar23 = *(int **)(*(int *)(iStack_1b8 + 0x40) + -4);
                if (piVar23 != piVar9) {
                  if (piVar23 != (int *)0x0) {
                    (**(code **)*piVar23)((void *)(piVar23));
                  }
                  *(int **)(iVar14 + iVar20) = piVar23;
                  if (piVar9 != (int *)0x0) {
                    (**(code **)(*piVar9 + 4))((void *)(piVar9));
                  }
                }
                *(int *)(iStack_1b8 + 0x40) = *(int *)(iStack_1b8 + 0x40) + -4;
                if ((int *)**(int **)(iStack_1b8 + 0x40) != (int *)0x0) {
                  (**(code **)(*(int *)**(int **)(iStack_1b8 + 0x40) + 4))();
                }
              }
              piStack_1c8 = (int *)((int)piStack_1c8 + 1);
            } while (piStack_1c8 <
                     (int *)(*(int *)(iStack_1b8 + 0x40) - *(int *)(iStack_1b8 + 0x3c) >> 2));
          }
          fStack_19c = (float)((int)fStack_19c + 1);
        } while ((int)fStack_19c < 4);
        local_1ac = (float)((int)local_1ac + 1);
      } while ((int)local_1ac < 4);
      local_1a8 = (float)((int)local_1a8 + 1);
    } while ((int)local_1a8 < 6);
  }
  DAT_01565cfc = 0;
  if (param_2 == (float *)0x0) {
    param_2 = param_1;
  }
  FUN_00ace5a0(local_1a0,param_1,param_2);
  return;
}
#undef piStack_1c8
#undef fStack_1c4
#undef fStack_1c0
#undef fStack_1bc
#undef iStack_1b8
#undef bStack_1b1
#undef fStack_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef fStack_19c
#undef piStack_198
#undef pfStack_194
#undef pvStack_190
#undef piStack_18c
#undef fStack_188
#undef pfStack_184
#undef fStack_180
#undef fStack_17c
#undef pfStack_178
#undef piStack_174
#undef pfStack_170
#undef fStack_16c
#undef fStack_168
#undef piStack_164
#undef local_160
#undef pvStack_15c
#undef fStack_158
#undef fStack_154
#undef iStack_150
#undef piStack_14c
#undef iStack_148
#undef iStack_144
#undef fStack_140
#undef iStack_13c
#undef fStack_138
#undef iStack_134
#undef pvStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef uStack_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef iStack_e8
#undef afStack_e4
#undef pfStack_d8
#undef iStack_d4
#undef pfStack_d0
#undef iStack_cc
#undef puStack_c8
#undef puStack_c4
#undef pfStack_c0
#undef uStack_b4
#undef auStack_b0
#undef afStack_30
#undef afStack_1c
#undef DAT_01565ce4
#undef DAT_01565ce8
#undef DAT_01565cec
#undef DAT_01565cf0
#undef DAT_01565cfc
#undef DAT_01565d5c
#undef DAT_01565d60
#undef DAT_015fd918
#undef DAT_0167a378
#undef DAT_0167a390
#undef DAT_0167a394
#undef DAT_0167a398
#undef _DAT_01565ce0
#undef _DAT_01565cf8
#undef _DAT_01565d54
#undef _DAT_01565d58
#define DAT_01565ce4 (*(undefined4 *)GIMG(0x1565ce4))
#define DAT_01565ce8 (*(undefined4 *)GIMG(0x1565ce8))
#define DAT_01565cec (*(undefined4 *)GIMG(0x1565cec))
#define DAT_01565cf0 (*(undefined4 *)GIMG(0x1565cf0))
#define DAT_01565cfc (*(undefined1 *)GIMG(0x1565cfc))
#define DAT_01565d5c (*(undefined4 *)GIMG(0x1565d5c))
#define DAT_01565d60 (*(undefined4 *)GIMG(0x1565d60))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0167a378 (*(int *)GIMG(0x167a378))
#define DAT_0167a390 (*(undefined4 *)GIMG(0x167a390))
#define DAT_0167a394 (*(undefined4 *)GIMG(0x167a394))
#define DAT_0167a398 (*(undefined4 *)GIMG(0x167a398))

// FUN_00bdfb00 @ 0x00bdfb00 (SporeApp(V2).c:1266263) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00bdfb00_ghidra(void *this, int param_1, float *param_2)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0x00000000;
  uint uVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  void *this_00;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float *, 0x50)
#define local_4c GHIDRA_FVAR(float *, 0x4c)
#define local_38 GHIDRA_FARR(float, [14], 0x38)
  
  local_50 = local_38;
  local_4c = local_38;
  uVar1 = FUN_00afad30((void *)((int)this + 0x3ec),param_1);
  if (uVar1 != 0xffffffff) {
    uVar5 = 0;
    do {
      pfVar4 = local_4c;
      if ((((uVar5 != uVar1) &&
           (*(char *)(*(int *)((int)this + 0x324) + uVar1 * 0xe + 0x274 + uVar5) != '\0')) &&
          (iVar2 = FUN_00af9ff0((void *)((int)this + 0x3ec),uVar5), pfVar4 = local_4c, iVar2 != 0))
         && ((piVar3 = (int *)EA_XML_XmlReader_GetResultCode(iVar2), pfVar4 = local_4c, piVar3 != (int *)0x0 &&
             (fStack_7c = (float)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xe9cb8ba), pfVar4 = local_4c,
             fStack_7c != 0.0)))) {
        if (local_4c < &stack0x00000000) {
          pfVar4 = local_4c + 1;
          if (local_4c != (float *)0x0) {
            *local_4c = fStack_7c;
          }
        }
        else {
          FUN_00cd0550(&local_50,local_4c,&fStack_7c);
          pfVar4 = local_4c;
        }
      }
      local_4c = pfVar4;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xe);
    if (local_50 != local_4c) {
      pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
      fStack_78 = *pfVar4;
      fStack_74 = pfVar4[1];
      fStack_70 = pfVar4[2];
      iVar2 = FUN_00a68fb0(&DAT_01601760,(int)local_4c - (int)local_50 >> 2);
      pfVar4 = (float *)(**(code **)(*(int *)((int)local_50[iVar2] + 0x34) + 0x2c))((void *)((int)local_50[iVar2] + 0x34));
      fStack_64 = pfVar4[2] - fStack_70;
      fStack_68 = pfVar4[1] - fStack_74;
      fStack_6c = *pfVar4 - fStack_78;
      pfVar4 = &fStack_5c;
      pfVar7 = &fStack_78;
      pfVar6 = &fStack_6c;
      fStack_7c = 1.0 / SQRT(fStack_6c * fStack_6c + fStack_68 * fStack_68 + fStack_64 * fStack_64 +
                             1e-08);
      fStack_5c = fStack_7c * fStack_6c;
      fStack_58 = fStack_68 * fStack_7c;
      fStack_54 = fStack_64 * fStack_7c;
      this_00 = (void *)FUN_00b3d350();
      pfVar4 = FUN_00b7f250(this_00,pfVar6,pfVar7,pfVar4);
      *param_2 = *pfVar4;
      param_2[1] = pfVar4[1];
      param_2[2] = pfVar4[2];
      param_2[3] = pfVar4[3];
      if ((local_50 != (float *)0x0) && (local_50 != local_38)) {
        local_50 = (float *)FUN_00f47380((int)local_50);
      }
      return CONCAT31((int3)((uint)local_50 >> 8),1);
    }
  }
  if ((local_50 != (float *)0x0) && (local_50 != local_38)) {
    local_50 = (float *)FUN_00f47380((int)local_50);
  }
  return (uint)local_50 & 0xffffff00;
}
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef local_50
#undef local_4c
#undef local_38

// FUN_00cb36e0 @ 0x00cb36e0 (SporeApp(V2).c:1399649)
undefined4 FUN_00cb36e0(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 2;
  if (*(char *)(param_1 + 0x150) != '\0') {
    iVar1 = FUN_0104bd90(param_1);
    if (iVar1 < 0x3307b571) {
      if (iVar1 == 0x3307b570) {
        return 5;
      }
      if (iVar1 != -0x7d31966e) {
        if (iVar1 == -0x58e8dc89) {
          return 4;
        }
        if (iVar1 == 0xba57653) {
          return 1;
        }
      }
    }
    else if (iVar1 == 0x63aa81ae) {
      uVar2 = 3;
    }
    else if (iVar1 == 0x6a93cd4e) {
      return 1;
    }
  }
  return uVar2;
}

// FUN_00cb3760 @ 0x00cb3760 (SporeApp(V2).c:1399683)
void * FUN_00cb3760(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == &DAT_01428a48) {
    return this;
  }
  if (param_1 != &DAT_0142db2a) {
    pvVar1 = FUN_00c41d00((void *)((int)this + 0x34),param_1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
      }
    }
    return pvVar1;
  }
  if (this != (void *)0x0) {
    return (void *)((int)this + 0x504);
  }
  return (void *)0x0;
}

// FUN_00cb38e0 @ 0x00cb38e0 (SporeApp(V2).c:1399717)
void * FUN_00cb38e0(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == &DAT_0142db2a) {
    if (this != (void *)0x0) {
      return (void *)((int)this + 0x504);
    }
    return (void *)0x0;
  }
  if (param_1 != (undefined *)0x240e3b7) {
    pvVar1 = FUN_00c41d00((void *)((int)this + 0x34),param_1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
      }
    }
    return pvVar1;
  }
  return this;
}

// FUN_00cb3940 @ 0x00cb3940 (SporeApp(V2).c:1399743) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00cb3940_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x240e3b7;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00b18590(this,param_1);
  FUN_00c448a0((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157d7d8)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00cb3a40 @ 0x00cb3a40 (SporeApp(V2).c:1399782)
void * FUN_00cb3a40(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == &DAT_0142db2a) {
    if (this != (void *)0x0) {
      return (void *)((int)this + 0x504);
    }
    return (void *)0x0;
  }
  if (param_1 != (undefined *)0x24270c4) {
    pvVar1 = FUN_00c41d00((void *)((int)this + 0x34),param_1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
      }
    }
    return pvVar1;
  }
  return this;
}

// FUN_00cb3c70 @ 0x00cb3c70 (SporeApp(V2).c:1399822)
void FUN_00cb3c70(int param_1)
{
  *(undefined1 *)(param_1 + 0x155) = 1;
  return;
}

// FUN_00cb3f10 @ 0x00cb3f10 (SporeApp(V2).c:1399911) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00cb3f10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00b18600(this,param_1);
  FUN_00c88b00((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157e358)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00cb42c0 @ 0x00cb42c0 (SporeApp(V2).c:1399979)
void * FUN_00cb42c0(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == &DAT_0142db2a) {
    if (this != (void *)0x0) {
      return (void *)((int)this + 0x504);
    }
    return (void *)0x0;
  }
  if (param_1 != (undefined *)0x5776a28) {
    pvVar1 = FUN_00c41d00((void *)((int)this + 0x34),param_1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
      }
    }
    return pvVar1;
  }
  return this;
}

// FUN_00cb4350 @ 0x00cb4350 (SporeApp(V2).c:1400016) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00cb4350_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x5776a28;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00b18590(this,param_1);
  FUN_00c448a0((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157e758)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00cb4450 @ 0x00cb4450 (SporeApp(V2).c:1400055)
void * FUN_00cb4450(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == &DAT_0142db2a) {
    if (this != (void *)0x0) {
      return (void *)((int)this + 0x504);
    }
    return (void *)0x0;
  }
  if (param_1 != (undefined *)0x49cec5c) {
    pvVar1 = FUN_00c41d00((void *)((int)this + 0x34),param_1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
      }
    }
    return pvVar1;
  }
  return this;
}

// FUN_00cb44b0 @ 0x00cb44b0 (SporeApp(V2).c:1400081) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00cb44b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x49cec5c;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00b18590(this,param_1);
  FUN_00c448a0((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157e888)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00cb4530 @ 0x00cb4530 (SporeApp(V2).c:1400101) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00cb4530_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00b18600(this,param_1);
  FUN_00c43c10((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157e888)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00cb45f0 @ 0x00cb45f0 (SporeApp(V2).c:1400148) [vcall_this]
undefined4 FUN_00cb45f0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x3d5c477);
    return uVar1;
  }
  return 0;
}

// FUN_00cb4670 @ 0x00cb4670 (SporeApp(V2).c:1400204) [ci_lift, frame, vcall_unknown_this]
void FUN_00cb4670_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  pfVar2 = (float *)(**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x2c))();
  if (SQRT(pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2] + *pfVar2 * *pfVar2) < 1.0) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    return;
  }
  iVar1 = *(int *)ghidra_f2p(param_1[5]);
  uVar3 = FUN_00698180(afStack_10,(float *)&DAT_0169a9e8,param_1);
  (**(code **)(iVar1 + 0x3c))(uVar3);
  return;
}
#undef afStack_10

// FUN_00cb4a70 @ 0x00cb4a70 (SporeApp(V2).c:1400317)
void FUN_00cb4a70(int param_1)
{
  float fVar1;
  float *pfVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x40) == 0x6a93cd4e) && (iVar3 = 0, -1 < *(int *)(param_1 + 0x24))) {
    pfVar2 = *(float **)(param_1 + 0x10);
    do {
      fVar1 = SQRT(*pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2]);
      if (*(float *)(param_1 + 0x44) < fVar1) {
        *(float *)(param_1 + 0x44) = fVar1;
      }
      if (fVar1 < *(float *)(param_1 + 0x48)) {
        *(float *)(param_1 + 0x48) = fVar1;
      }
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar2 + 3;
    } while (iVar3 <= *(int *)(param_1 + 0x24));
  }
  return;
}

// FUN_00cb4ae0 @ 0x00cb4ae0 (SporeApp(V2).c:1400343)
void FUN_00cb4ae0(void *this, float *param_1)
{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar3 = (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0xc;
  pfVar2 = (float *)(*(int *)((int)this + 0x10) + (iVar3 + -1) * 0xc);
  fVar7 = *param_1 - *pfVar2;
  fVar8 = param_1[1] - pfVar2[1];
  fVar9 = param_1[2] - pfVar2[2];
  if (1.5258789e-05 < fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9) {
    *pfVar2 = *param_1;
    pfVar2[1] = param_1[1];
    pfVar2[2] = param_1[2];
    iVar3 = iVar3 + -2;
    iVar4 = iVar3 * 0xc;
    fVar6 = 0.9;
    do {
      if (iVar3 <= *(int *)((int)this + 0x30)) {
        return;
      }
      fVar1 = *(float *)(*(int *)((int)this + 0x10) + iVar4);
      pfVar2 = (float *)(*(int *)((int)this + 0x10) + iVar4);
      pfVar2[1] = fVar8 * fVar6 + pfVar2[1];
      fVar5 = fVar6 - 0.1;
      iVar3 = iVar3 + -1;
      iVar4 = iVar4 + -0xc;
      *pfVar2 = fVar1 + fVar7 * fVar6;
      pfVar2[2] = fVar9 * fVar6 + pfVar2[2];
      fVar6 = fVar5;
    } while (0.0 < fVar5);
  }
  return;
}

// FUN_00cb4cc0 @ 0x00cb4cc0 (SporeApp(V2).c:1400440) [ci_lift, frame, vcall_unknown_this]
void FUN_00cb4cc0_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x2c))();
  pfVar2 = (float *)FUN_00d20610((int)param_1[5]);
  fStack_1c = *pfVar2;
  fStack_18 = pfVar2[1];
  fStack_14 = pfVar2[2];
  *param_1 = fStack_1c;
  param_1[1] = fStack_18;
  param_1[2] = fStack_14;
  iVar1 = *(int *)ghidra_f2p(param_1[5]);
  uVar3 = FUN_00698180(afStack_10,(float *)&DAT_0169a9e8,&fStack_1c);
  (**(code **)(iVar1 + 0x3c))(uVar3);
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

// FUN_00cb5090 @ 0x00cb5090 (SporeApp(V2).c:1400576) [ci_lift, frame, vcall_unknown_this]
void FUN_00cb5090_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x2c))();
  pfVar2 = (float *)FUN_00d20610((int)param_1[5]);
  fStack_1c = *pfVar2;
  fStack_18 = pfVar2[1];
  fStack_14 = pfVar2[2];
  *param_1 = fStack_1c;
  param_1[1] = fStack_18;
  param_1[2] = fStack_14;
  if (0.001 < *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]) {
    iVar1 = *(int *)ghidra_f2p(param_1[5]);
    uVar3 = FUN_00698180(afStack_10,(float *)&DAT_0169a9e8,&fStack_1c);
    (**(code **)(iVar1 + 0x3c))(uVar3);
  }
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

// FUN_00cb54a0 @ 0x00cb54a0 (SporeApp(V2).c:1400694) [vcall_this]
undefined4 * FUN_00cb54a0(void *this, undefined4 param_1, undefined4 param_2, int *param_3)
{
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined ***)this = &PTR_FUN_0147519c;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0147518c;
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(int **)((int)this + 0x18) = param_3;
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 0xbc))((void *)(param_3));
  }
  FUN_00b63890((undefined4 *)((int)this + 0x20));
  *(undefined4 *)((int)this + 0x40) = 0;
  FUN_00bc3130((int)this + 0x20);
  return this;
}

// FUN_00cb5770 @ 0x00cb5770 (SporeApp(V2).c:1400837) [frame, vcall_this]
void FUN_00cb5770(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00bc3130((int)this + 0x1c0);
  piVar5 = *(int **)(*(int *)((int)this + 0x134) + 0x118);
  if (piVar5 == (int *)0x0) {
    *(float *)((int)this + 0x13c) = *param_2;
    *(float *)((int)this + 0x140) = param_2[1];
    fVar4 = param_2[2];
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    *(undefined4 *)((int)this + 0x13c) = *puVar3;
    *(undefined4 *)((int)this + 0x140) = puVar3[1];
    fVar4 = (float)puVar3[2];
  }
  *(float *)((int)this + 0x144) = fVar4;
  piVar5 = *(int **)((int)this + 0x138);
  if (param_1 != piVar5) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x60))((void *)(param_1));
    }
    *(int **)((int)this + 0x138) = param_1;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 100))((void *)(piVar5));
    }
  }
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x188) = 0;
  *(undefined4 *)((int)this + 0x18c) = 0;
  piVar5 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  fStack_4 = param_2[2] - pfVar6[2];
  fStack_8 = param_2[1] - pfVar6[1];
  fStack_c = *param_2 - *pfVar6;
  fVar4 = 1.0 / SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4);
  fStack_c = fVar4 * fStack_c;
  *(float *)((int)this + 0x160) = fStack_c;
  fStack_8 = fStack_8 * fVar4;
  fStack_4 = fStack_4 * fVar4;
  *(float *)((int)this + 0x164) = fStack_8;
  *(float *)((int)this + 0x168) = fStack_4;
  puVar3 = (undefined4 *)FUN_00b7e560(&fStack_c);
  uVar1 = puVar3[1];
  uVar2 = puVar3[2];
  *(undefined4 *)((int)this + 0x1a4) = *puVar3;
  *(undefined4 *)((int)this + 0x1a8) = uVar1;
  *(undefined4 *)((int)this + 0x1ac) = uVar2;
  *(undefined4 *)((int)this + 0x198) = 0;
  *(undefined4 *)((int)this + 0x19c) = 0;
  *(undefined4 *)((int)this + 0x1a0) = 0;
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x194) = 0;
  return;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00cb5930 @ 0x00cb5930 (SporeApp(V2).c:1400906) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00cb5930_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  if ((*(int *)((int)this + 0x134) != 0) &&
     (piVar1 = *(int **)(*(int *)((int)this + 0x134) + 0x118), piVar1 != (int *)0x0)) {
    param_1 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x13c) = *param_1;
  *(undefined4 *)((int)this + 0x140) = param_1[1];
  *(undefined4 *)((int)this + 0x144) = param_1[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cb5b70 @ 0x00cb5b70 (SporeApp(V2).c:1400987) [vcall_this]
undefined4 FUN_00cb5b70(int param_1)
{
  int iVar1;
  
  if (*(int **)(param_1 + 0x1e0) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x1e0) + 0xc))((void *)(*(int *)(param_1 + 0x1e0)), 0xb033b403);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x714) == 0)) {
      return 1;
    }
  }
  return 0;
}

// FUN_00cb5ba0 @ 0x00cb5ba0 (SporeApp(V2).c:1401003)
bool FUN_00cb5ba0(int param_1)
{
  return *(int *)(param_1 + 0x1e0) != 0;
}

// FUN_00cb5bb0 @ 0x00cb5bb0 (SporeApp(V2).c:1401011) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00cb5bb0_ghidra(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1e0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1e0) = 0;
                    // WARNING: Could not recover jumptable at 0x00cb5bcb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cb5cf0 @ 0x00cb5cf0 (SporeApp(V2).c:1401048) [vcall_this]
void FUN_00cb5cf0(void *this, int *param_1)
{
  int *piVar1;
  float10 fVar2;
  
  piVar1 = *(int **)((int)this + 0x11c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x11c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  fVar2 = FUN_0104be40((int)param_1);
  *(float *)((int)this + 300) = (float)fVar2;
  return;
}

// FUN_00cb5e10 @ 0x00cb5e10 (SporeApp(V2).c:1401127) [frame, vcall_this]
uint FUN_00cb5e10(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  void *this_00;
  float *pfVar6;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [6], 0x30)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  uVar1 = *(uint *)((int)this + 0x11c);
  if ((uVar1 != 0) && (*(int *)(uVar1 + 0x114) != 0)) {
    if (*(int **)(uVar1 + 0x114) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)(uVar1 + 0x114) + 0xb8))((void *)(*(int *)(uVar1 + 0x114)), 0x1186577);
    }
    piVar4 = *(int **)(*(int *)((int)this + 0x11c) + 0x118);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 0x1186577);
    }
    if (((piVar3[0x14] & 0x10U) == 0) || ((piVar3[0x14] & 0x20U) != 0)) {
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x6c))((void *)(piVar3), afStack_30);
      fStack_3c = (*pfVar5 + pfVar5[3]) * 0.5;
      fStack_38 = (pfVar5[4] + pfVar5[1]) * 0.5;
      fStack_34 = (pfVar5[5] + pfVar5[2]) * 0.5;
      *param_1 = fStack_3c;
      param_1[1] = fStack_38;
      param_1[2] = fStack_34;
    }
    else {
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      *param_1 = *pfVar5;
      param_1[1] = pfVar5[1];
      param_1[2] = pfVar5[2];
    }
    if (((piVar4[0x14] & 0x10U) == 0) || ((piVar4[0x14] & 0x20U) != 0)) {
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x6c))((void *)(piVar4), auStack_18);
      fStack_3c = (*pfVar5 + pfVar5[3]) * 0.5;
      fStack_38 = (pfVar5[4] + pfVar5[1]) * 0.5;
      fStack_34 = (pfVar5[5] + pfVar5[2]) * 0.5;
    }
    else {
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      fStack_3c = *pfVar5;
      fStack_38 = pfVar5[1];
      fStack_34 = pfVar5[2];
    }
    fStack_3c = fStack_3c - *param_1;
    fStack_38 = fStack_38 - param_1[1];
    fStack_34 = fStack_34 - param_1[2];
    pfVar5 = &fStack_3c;
    pfVar6 = afStack_30;
    this_00 = (void *)FUN_00b3d350();
    pfVar5 = FUN_00b7f250(this_00,pfVar6,param_1,pfVar5);
    *param_2 = *pfVar5;
    param_2[1] = pfVar5[1];
    param_2[2] = pfVar5[2];
    fVar2 = pfVar5[3];
    param_2[3] = fVar2;
    return CONCAT31((int3)((uint)fVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef auStack_18

// FUN_00cb6060 @ 0x00cb6060 (SporeApp(V2).c:1401238) [code_label, vcall_this]
undefined4 FUN_00cb6060(int param_1)
{
  extern uint LAB_0137e8e0();
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x11c) + 0x114);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xb8))((void *)(piVar1), &LAB_0137e8e0);
  }
  return 0xfb2bdb16;
}

// FUN_00cb6090 @ 0x00cb6090 (SporeApp(V2).c:1401252) [vcall_this]
void FUN_00cb6090(int param_1)
{
  int iVar1;
  void *this;
  void *this_00;
  void *this_01;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x130) = 0;
  FUN_00bc3130(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  iVar1 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x11c));
  if (iVar1 == -0x6b1bed13) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118);
    if (piVar2 == (int *)0x0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x3d5c477);
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118);
    if (piVar2 == (int *)0x0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0xe9cb8ba);
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118);
    if (piVar2 == (int *)0x0) {
      this_01 = (void *)0x0;
    }
    else {
      this_01 = (void *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x436f315);
    }
    if (this != (void *)0x0) {
      piVar2 = *(int **)(*(int *)(param_1 + 0x11c) + 0x114);
      if (piVar2 == (int *)0x0) {
        FUN_00be0fc0(this,(int *)0x0);
        return;
      }
      piVar2 = (int *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x17f243b);
      FUN_00be0fc0(this,piVar2);
      return;
    }
    if (this_00 != (void *)0x0) {
      FUN_00bcc7e0(this_00,1);
      return;
    }
    if (this_01 != (void *)0x0) {
      FUN_00bcd130(this_01,1);
    }
  }
  return;
}

// FUN_00cb61d0 @ 0x00cb61d0 (SporeApp(V2).c:1401315) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00cb61d0_ghidra(int param_1)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  void *this;
  void *this_00;
  void *this_01;
  
  *(undefined1 *)(param_1 + 0x130) = 1;
  iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x11c));
  if ((iVar2 == -0x6b1bed13) &&
     (((piVar3 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118), piVar3 == (int *)0x0 ||
       (piVar3 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x17f243b), piVar3 == (int *)0x0)) ||
      (cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3)), cVar1 == '\0')))) {
    piVar3 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118);
    if (piVar3 == (int *)0x0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x3d5c477);
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118);
    if (piVar3 == (int *)0x0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0xe9cb8ba);
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0x11c) + 0x118);
    if (piVar3 == (int *)0x0) {
      this_01 = (void *)0x0;
    }
    else {
      this_01 = (void *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x436f315);
    }
    if (this != (void *)0x0) {
      piVar3 = *(int **)(*(int *)(param_1 + 0x11c) + 0x114);
      if (piVar3 == (int *)0x0) {
        return (undefined4)FUN_00bdad60(this,(int *)0x0);
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x17f243b);
      return (undefined4)FUN_00bdad60(this,piVar3);
    }
    if (this_00 != (void *)0x0) {
      FUN_00bcc7e0(this_00,-1);
      return GHIDRA_UNKNOWN_RET;
    }
    if (this_01 != (void *)0x0) {
      FUN_00bcd130(this_01,-1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cb6a50 @ 0x00cb6a50 (SporeApp(V2).c:1401695) [frame]
#undef DAT_0169a414
#undef DAT_0169a418
#undef DAT_0169a41c
#define DAT_0169a414 (*(undefined4 *)GIMG(0x169a414))
#define DAT_0169a418 (*(undefined4 *)GIMG(0x169a418))
#define DAT_0169a41c (*(undefined4 *)GIMG(0x169a41c))
undefined4 FUN_00cb6a50(float *param_1, float *param_2, double param_3_, float *param_4)
{
  GHIDRA_FRAME(0x28);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  void *this;
  float10 fVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = DAT_0169a414;
  local_8 = DAT_0169a418;
  local_4 = DAT_0169a41c;
  local_24 = param_3 + 1.0;
  local_20 = local_24;
  iVar5 = FUN_00b3d350();
  fVar7 = FUN_00b7e390(iVar5);
  local_1c = (float)fVar7;
  fVar1 = *param_1;
  if ((local_1c * local_1c <= fVar1 * fVar1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]) &&
     (uVar6 = FUN_005a9c40(param_1,param_2,&DAT_0169a414,(float)fVar7,&local_24),
     (char)uVar6 != '\0')) {
    if (local_24 <= param_3) {
      local_c = fVar1 + *param_2 * local_24;
      local_8 = param_1[1] + param_2[1] * local_24;
      local_4 = param_1[2] + param_2[2] * local_24;
    }
    else {
      local_24 = local_20;
    }
  }
  pfVar8 = &local_18;
  pfVar9 = param_1;
  pfVar10 = param_2;
  this = (void *)FUN_00b3d350();
  FUN_00b82060(this,pfVar8,pfVar9,pfVar10);
  if (((local_18 != DAT_0169a414) || (local_14 != DAT_0169a418)) || (local_10 != DAT_0169a41c)) {
    local_20 = SQRT((local_10 - param_1[2]) * (local_10 - param_1[2]) +
                    (local_14 - param_1[1]) * (local_14 - param_1[1]) +
                    (local_18 - *param_1) * (local_18 - *param_1));
  }
  if (local_24 <= local_20) {
    *param_4 = local_c;
    param_4[1] = local_8;
    param_4[2] = local_4;
    uVar6 = 2;
  }
  else {
    *param_4 = local_18;
    param_4[1] = local_14;
    param_4[2] = local_10;
    uVar6 = 1;
    local_24 = local_20;
  }
  if (param_3 < local_24) {
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    fVar3 = param_1[1];
    fVar4 = param_1[2];
    *param_4 = *param_1 + *param_2 * param_3;
    param_4[1] = fVar3 + fVar1 * param_3;
    param_4[2] = fVar4 + fVar2 * param_3;
    uVar6 = 3;
  }
  return uVar6;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169a414
#undef DAT_0169a418
#undef DAT_0169a41c
#define DAT_0169a414 (*(float *)GIMG(0x169a414))
#define DAT_0169a418 (*(float *)GIMG(0x169a418))
#define DAT_0169a41c (*(float *)GIMG(0x169a41c))

// FUN_00cb6dc0 @ 0x00cb6dc0 (SporeApp(V2).c:1401861) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00cb6dc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  int *unaff_retaddr;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  fStack_1c = *pfVar3;
  iVar1 = *(int *)(param_1 + 0x34);
  fStack_14 = 1.0 / SQRT(fStack_1c * fStack_1c + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2] +
                         1e-08);
  fStack_1c = fStack_1c * fStack_14;
  fStack_18 = pfVar3[1] * fStack_14;
  fStack_14 = pfVar3[2] * fStack_14;
  uVar4 = FUN_00698180(afStack_10,(float *)&DAT_0169a9e8,&fStack_1c);
  (**(code **)(iVar1 + 0x3c))(uVar4);
  piVar2 = *(int **)(param_1 + 0x520);
  if (unaff_retaddr != piVar2) {
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)(*unaff_retaddr + 0x60))((void *)(unaff_retaddr));
    }
    *(int **)(param_1 + 0x520) = unaff_retaddr;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 100))((void *)(piVar2));
    }
  }
  *(undefined4 *)(param_1 + 0x224) = 5;
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

// FUN_00cb7040 @ 0x00cb7040 (SporeApp(V2).c:1401961) [vcall_this]
void FUN_00cb7040(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  *(undefined4 *)((int)this + 0x518) = *puVar1;
  *(undefined4 *)((int)this + 0x51c) = puVar1[1];
  *(undefined4 *)((int)this + 0x520) = puVar1[2];
  *(undefined4 *)((int)this + 0x224) = 4;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x10,"Simulator/cBallisticLocomotion",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[2] = (int)&PTR_FUN_013ec458;
    piVar2[3] = 0;
    *piVar2 = (int)&PTR_FUN_0147515c;
    piVar2[2] = (int)&PTR_LAB_0147510c;
  }
  FUN_00c421b0((void *)((int)this + 0x34),piVar2);
  *(undefined4 *)((int)this + 0x1fc) = *param_1;
  *(undefined4 *)((int)this + 0x200) = param_1[1];
  *(undefined4 *)((int)this + 0x204) = param_1[2];
  return;
}

// FUN_00cb7110 @ 0x00cb7110 (SporeApp(V2).c:1402004) [code_label, frame, vcall_this]
uint FUN_00cb7110(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00cb7265();
  extern uint LAB_00cb72d3();
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = (float *)(param_1 + 0x14);
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0x4d0) + 0x2c))((void *)(param_1 + -0x4d0));
  fStack_4 = pfVar3[2] - *(float *)(param_1 + 0x1c);
  fStack_8 = pfVar3[1] - *(float *)(param_1 + 0x18);
  fStack_c = *pfVar3 - *pfVar1;
  fStack_20 = SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4);
  fStack_18 = fStack_c;
  fStack_14 = fStack_8;
  fStack_10 = fStack_4;
  if (0.0 < fStack_20) {
    fStack_10 = 1.0 / fStack_20;
    fStack_18 = fStack_10 * fStack_c;
    fStack_14 = fStack_8 * fStack_10;
    fStack_10 = fStack_4 * fStack_10;
    piStack_24 = (int *)0x0;
    fStack_20 = (float)SP_CombatLineTest(pfVar1,&fStack_18,fStack_20,&piStack_24,&fStack_c,
                                    *(int **)(param_1 + 0x20));
    piVar8 = piStack_24;
    if ((piStack_24 == (int *)0x0) ||
       (iVar4 = (**(code **)(*piStack_24 + 0xc))((void *)(piStack_24), 0xed7fc07), iVar4 == 0)) {
      if (fStack_20 != 4.2039e-45) {
        if (piVar8 == (int *)0x0) goto LAB_00cb72d3;
        piStack_1c = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), &PTR_LAB_013f94d4);
        if (piStack_1c == (int *)0x0) {
LAB_00cb7265: ;
          (**(code **)(*(int *)(param_1 + -0x4d0) + 0x38))((void *)(param_1 + -0x4d0), &fStack_c);
          (**(code **)(*(int *)(param_1 + -0x504) + 0x54))((void *)(param_1 + -0x504));
          if ((*(int *)(param_1 + 0x30) != 0) &&
             (piVar6 = (int *)FUN_0104f930(*(int *)(param_1 + 0x30)), piVar6 != (int *)0x0)) {
            (**(code **)(*piVar6 + 0x30))((void *)(piVar6), *(undefined4 *)(param_1 + 0x30),&fStack_10,piStack_24,0);
          }
          uVar7 = (**(code **)(*piVar8 + 4))((void *)(piVar8));
          return uVar7 & 0xffffff00;
        }
        iVar4 = (**(code **)(*(int *)(param_1 + -0x504) + 0x4c))((void *)(param_1 + -0x504));
        iVar5 = (**(code **)(*piStack_1c + 0x10))((void *)(piStack_1c));
        piVar8 = piStack_24;
        if (iVar5 != iVar4) goto LAB_00cb7265;
      }
      if (piVar8 == (int *)0x0) goto LAB_00cb72d3;
    }
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
LAB_00cb72d3: ;
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0x4d0) + 0x2c))((void *)(param_1 + -0x4d0));
  *pfVar1 = *pfVar3;
  *(float *)(param_1 + 0x18) = pfVar3[1];
  fVar2 = pfVar3[2];
  *(float *)(param_1 + 0x1c) = fVar2;
  return CONCAT31((int3)((uint)fVar2 >> 8),1);
}
#undef piStack_24
#undef fStack_20
#undef piStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00cb7ba0 @ 0x00cb7ba0 (SporeApp(V2).c:1402171)
void FUN_00cb7ba0(void *this, undefined4 *param_1, undefined4 param_2)
{
  int *piVar1;
  
  *(undefined4 *)((int)this + 0x224) = 5;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x10,"Simulator/cVerticalRocketLocomotion",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[2] = (int)&PTR_FUN_013ec458;
    piVar1[3] = 0;
    *piVar1 = (int)&PTR_FUN_0147516c;
    piVar1[2] = (int)&PTR_LAB_0147510c;
  }
  FUN_00c421b0((void *)((int)this + 0x34),piVar1);
  *(undefined4 *)((int)this + 0x1fc) = *param_1;
  *(undefined4 *)((int)this + 0x200) = param_1[1];
  *(undefined4 *)((int)this + 0x204) = param_1[2];
  *(undefined4 *)((int)this + 0x51c) = param_2;
  return;
}

// FUN_00cb7c20 @ 0x00cb7c20 (SporeApp(V2).c:1402197) [vcall_this]
void FUN_00cb7c20(void *this, undefined4 *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  undefined4 *puVar2;
  
  *(uint *)((int)this + 0x224) = (param_2 == '\0') + 4;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x10,"Simulator/cStraightLineLocomotion",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[2] = (int)&PTR_FUN_013ec458;
    piVar1[3] = 0;
    *piVar1 = (int)&PTR_FUN_0147517c;
    piVar1[2] = (int)&PTR_LAB_0147510c;
  }
  FUN_00c421b0((int *)((int)this + 0x34),piVar1);
  *(undefined4 *)((int)this + 0x1fc) = *param_1;
  *(undefined4 *)((int)this + 0x200) = param_1[1];
  *(undefined4 *)((int)this + 0x204) = param_1[2];
  *(undefined4 *)((int)this + 0x544) = 0;
  FUN_00bc3130((int)this + 0x548);
  puVar2 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  *(undefined4 *)((int)this + 0x520) = *puVar2;
  *(undefined4 *)((int)this + 0x524) = puVar2[1];
  *(undefined4 *)((int)this + 0x528) = puVar2[2];
  return;
}

// FUN_00cb84f0 @ 0x00cb84f0 (SporeApp(V2).c:1402470)
undefined4 * FUN_00cb84f0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  param_1[0x141] = &PTR_LAB_0145dc98;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  FUN_00bfd4e0(param_1 + 0x146);
  *param_1 = &PTR_FUN_014758d8;
  param_1[1] = &PTR_LAB_014758c4;
  param_1[0xd] = &PTR_LAB_014757c8;
  param_1[0x42] = &PTR_LAB_014757c0;
  param_1[0x141] = &PTR_LAB_01475798;
  param_1[0x146] = &PTR_LAB_01475730;
  param_1[0x178] = 0;
  param_1[0x179] = 0;
  FUN_00b63890(param_1 + 0x17a);
  param_1[0x182] = 0;
  return param_1;
}

// FUN_00cb8760 @ 0x00cb8760 (SporeApp(V2).c:1402532) [ci_lift, vcall_this]
#undef _DAT_0157d350
#undef _DAT_0169a410
#define _DAT_0157d350 (*(undefined4 *)GIMG(0x157d350))
#define _DAT_0169a410 (*(undefined4 *)GIMG(0x169a410))
void FUN_00cb8760_ghidra(void *this, int *param_1, int *param_2)
{
  int *this_00;
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
  
  piVar3 = *(int **)((int)this + 0x5e4);
  if (param_2 != piVar3) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x60))((void *)(param_2));
    }
    *(int **)((int)this + 0x5e4) = param_2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 100))((void *)(piVar3));
    }
  }
  *(undefined4 *)((int)this + 0x224) = 4;
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0x48,"Simulator/cSpaceDefenseMissileLocomotion",0);
  if (pvVar2 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    iVar4 = *(int *)((int)this + 0x5e0);
    piVar3 = (int *)(**(code **)(*param_2 + 8))((void *)(param_2));
    fVar6 = FUN_00c41d40(iVar4);
    fVar7 = (float)fVar6;
    fVar6 = FUN_0104be50(iVar4);
    piVar3 = FUN_00cb54a0(pvVar2,(float)fVar6,fVar7,piVar3);
  }
  this_00 = (int *)((int)this + 0x34);
  FUN_00c421b0(this_00,piVar3);
  *(int *)((int)this + 0x1fc) = *param_1;
  *(int *)((int)this + 0x200) = param_1[1];
  *(int *)((int)this + 0x204) = param_1[2];
  FUN_00bc3130((int)this + 0x5e8);
  iVar4 = FUN_01021080();
  if (iVar4 == 0) {
    pvVar2 = (void *)FUN_00b3d300();
    piVar3 = FUN_00b20c60(pvVar2,0x2e72cae);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2e71a5a);
    }
    piVar1 = *(int **)((int)this + 0x608);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x608) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    pvVar2 = *(void **)((int)this + 0x608);
    fVar6 = (float10)(**(code **)(*this_00 + 0x34))((void *)(this_00));
    uVar5 = (**(code **)(*this_00 + 0x2c))((void *)(this_00), (float)(fVar6 * (float10)_DAT_0157d350));
    FUN_00c3f160(pvVar2,uVar5);
    FUN_00c3f1b0(*(void **)((int)this + 0x608),_DAT_0169a410,0x7f7fffff);
    FUN_00c3f2d0(*(void **)((int)this + 0x608),this);
  }
  return;
}
#undef _DAT_0157d350
#undef _DAT_0169a410

// FUN_00cb88e0 @ 0x00cb88e0 (SporeApp(V2).c:1402605)
undefined4 * FUN_00cb88e0(undefined4 *param_1)
{
  float fVar1;
  
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  param_1[0x42] = &PTR_LAB_0145dc98;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  FUN_00ac03d0(param_1 + 0x47);
  *param_1 = &PTR_FUN_01475aa8;
  param_1[1] = &PTR_LAB_01475a94;
  param_1[0xd] = &PTR_LAB_014759d0;
  param_1[0x42] = &PTR_LAB_014759a4;
  param_1[0x47] = &PTR_LAB_01475988;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x56] = 0x43480000;
  param_1[0x57] = 0x3f800000;
  param_1[0x5c] = 0x3f800000;
  fVar1 = DAT_0157d364 * 8.0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  *(undefined1 *)((int)param_1 + 0x155) = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  *(undefined1 *)((int)param_1 + 0x16d) = 0;
  *(undefined1 *)((int)param_1 + 0x16e) = 0;
  *(undefined1 *)((int)param_1 + 0x16f) = 0;
  param_1[0x5d] = fVar1;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  FUN_00b63890(param_1 + 0x70);
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  return param_1;
}

// FUN_00cb8ba0 @ 0x00cb8ba0 (SporeApp(V2).c:1402676) [vcall_this]
void FUN_00cb8ba0(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  
  if (1 < (uint)((*(int *)((int)this + 0x1e8) - *(int *)((int)this + 0x1e4)) / 0xc)) {
    pfVar6 = *(float **)((int)this + 0x1e4);
    *param_1 = *pfVar6;
    param_1[1] = pfVar6[1];
    param_1[2] = pfVar6[2];
    iVar5 = *(int *)((int)this + 0x1e8);
    *param_2 = *(float *)(iVar5 + -0xc);
    param_2[1] = *(float *)(iVar5 + -8);
    param_2[2] = *(float *)(iVar5 + -4);
    return;
  }
  pfVar6 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  *param_1 = *pfVar6;
  param_1[1] = pfVar6[1];
  param_1[2] = pfVar6[2];
  fVar7 = *(float *)((int)this + 0x158);
  if (((*(int *)((int)this + 0x1e0) != 0) || (*(char *)((int)this + 0x16c) != '\0')) ||
     (*(char *)((int)this + 0x16d) != '\0')) {
    fVar7 = *param_1 - *(float *)((int)this + 0x148);
    fVar2 = param_1[1] - *(float *)((int)this + 0x14c);
    fVar1 = param_1[2] - *(float *)((int)this + 0x150);
    fVar7 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar7 * fVar7);
  }
  fVar1 = *(float *)((int)this + 0x164);
  fVar2 = *(float *)((int)this + 0x168);
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  *param_2 = *param_1 + *(float *)((int)this + 0x160) * fVar7;
  param_2[1] = fVar3 + fVar1 * fVar7;
  param_2[2] = fVar4 + fVar2 * fVar7;
  return;
}

// FUN_00cb8cd0 @ 0x00cb8cd0 (SporeApp(V2).c:1402722)
#undef DAT_0169a414
#undef DAT_0169a418
#undef DAT_0169a41c
#define DAT_0169a414 (*(undefined4 *)GIMG(0x169a414))
#define DAT_0169a418 (*(undefined4 *)GIMG(0x169a418))
#define DAT_0169a41c (*(undefined4 *)GIMG(0x169a41c))
undefined4 * FUN_00cb8cd0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  param_1[0x42] = &PTR_LAB_0145dc98;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *param_1 = &PTR_FUN_014752b0;
  param_1[1] = &PTR_LAB_0147529c;
  param_1[0xd] = &PTR_LAB_014751d8;
  param_1[0x42] = &PTR_LAB_014751ac;
  param_1[0x47] = 0;
  param_1[0x48] = DAT_0169a414;
  param_1[0x49] = DAT_0169a418;
  param_1[0x4a] = DAT_0169a41c;
  param_1[0x4b] = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  FUN_00b63890(param_1 + 0x4e);
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  return param_1;
}
#undef DAT_0169a414
#undef DAT_0169a418
#undef DAT_0169a41c
#define DAT_0169a414 (*(float *)GIMG(0x169a414))
#define DAT_0169a418 (*(float *)GIMG(0x169a418))
#define DAT_0169a41c (*(float *)GIMG(0x169a41c))

// FUN_00cb91d0 @ 0x00cb91d0 (SporeApp(V2).c:1402887) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00cb91d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff88;
  undefined4 stack0xffffff90;
  char cVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  code *pcVar8;
  undefined4 *puVar9;
  float *pfVar10;
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define uStack_4c GHIDRA_FVAR(ushort, 0x4c)
#define sStack_4a GHIDRA_FVAR(short, 0x4a)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define sStack_46 GHIDRA_FVAR(short, 0x46)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [52], 0x34)
  
  piVar2 = (int *)FUN_0067ddd0();
  piStack_7c = (int *)0x3701a5c;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x54))((void *)(piVar2));
  pfVar10 = (float *)(param_1 + 0x520);
  pvVar3 = (void *)FUN_00b3d350();
  uVar4 = FUN_00b7e3e0(pvVar3,pfVar10);
  if ((char)uVar4 == '\0') {
    if (*(char *)(param_1 + 0x554) == '\0') {
      if ((*(int *)(param_1 + 0x51c) == 0) ||
         (*(float *)(*(int *)(param_1 + 0x51c) + 0x224) < 100.0)) {
        uVar4 = 0x96a1703;
      }
      else {
        uVar4 = 0x63fbd7f4;
      }
    }
    else {
      uVar4 = 0xba78f977;
    }
  }
  else {
    if (*(char *)(param_1 + 0x554) != '\0') {
      pcVar8 = *(code **)(*piVar2 + 8);
      uVar4 = 0xba78f977;
      goto LAB_00cb9325;
    }
    if ((*(int *)(param_1 + 0x51c) == 0) || (*(float *)(*(int *)(param_1 + 0x51c) + 0x224) < 100.0))
    {
      uVar4 = 0x95938523;
    }
    else {
      uVar4 = 0x971fa14;
    }
  }
  pcVar8 = *(code **)(*piVar2 + 8);
LAB_00cb9325: ;
  piVar2 = (int *)&stack0xffffff90;
  cVar1 = (*pcVar8)(uVar4);
  if (cVar1 != '\0') {
    uStack_44 = DAT_0169aa18;
    uStack_40 = DAT_0169aa1c;
    sStack_46 = 0;
    uStack_3c = DAT_0169aa20;
    uStack_48 = 0;
    uStack_38 = 0x3f800000;
    FUN_0041cb40(auStack_34,&DAT_0169a9f4);
    puVar5 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    uStack_44 = *puVar5;
    uStack_40 = puVar5[1];
    uStack_3c = puVar5[2];
    uStack_48 = uStack_48 | 4;
    sStack_46 = sStack_46 + 1;
    uVar4 = (**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    pfVar10 = (float *)&stack0xffffff88;
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x5c))((void *)(param_1 + 0x34), pfVar10,uVar4);
    puVar5 = (undefined4 *)FUN_0069b440((float *)&stack0xffffff90,pfVar6,pfVar10);
    puVar9 = &uStack_38;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    uStack_4c = uStack_4c | 2;
    sStack_4a = sStack_4a + 1;
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), &uStack_4c);
    iVar7 = *(int *)(param_1 + 0x550);
    pvVar3 = (void *)FUN_00b3d300();
    piVar2 = FUN_00b25f40(pvVar3,iVar7);
    if (piVar2 != (int *)0x0) {
      piStack_7c = (int *)piVar2[0x32];
      (**(code **)(_DAT_00000000 + 0x44))(5,&stack0xffffff80,3);
    }
    (**(code **)(_DAT_00000000 + 8))(0);
  }
  pvVar3 = *(void **)(param_1 + 0x51c);
  if (pvVar3 != (void *)0x0) {
    if (*(char *)(param_1 + 0x554) == '\0') {
      *(undefined1 *)((int)pvVar3 + 0x1e8) = 1;
    }
    else {
      FUN_00bff2d0(pvVar3,*(int *)(param_1 + 0x550));
    }
  }
  if (piStack_7c != (int *)0x0) {
    (**(code **)(*piStack_7c + 4))((void *)(piStack_7c));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_7c
#undef uStack_4c
#undef sStack_4a
#undef uStack_48
#undef sStack_46
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef auStack_34

// FUN_00cb9650 @ 0x00cb9650 (SporeApp(V2).c:1403042) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00cb9650_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  extern int iRam27e375b3;
  undefined4 stack0xffffff90;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int *unaff_EDI;
  undefined4 *puVar7;
  undefined1 **ppuVar8;
#define puStack_78 GHIDRA_FVAR(undefined1 *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_4c GHIDRA_FVAR(ushort, 0x4c)
#define sStack_4a GHIDRA_FVAR(short, 0x4a)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define sStack_46 GHIDRA_FVAR(short, 0x46)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [52], 0x34)
  
  uStack_74 = 0xcb965b;
  piVar2 = (int *)FUN_0067ddd0();
  uStack_74 = 0x3701a5c;
  puStack_78 = (undefined1 *)0xcb9669;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x54))((void *)(piVar2));
  puStack_78 = &stack0xffffff90;
  cVar1 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
  if (cVar1 != '\0') {
    uStack_44 = DAT_0169aa18;
    uStack_40 = DAT_0169aa1c;
    sStack_46 = 0;
    uStack_3c = DAT_0169aa20;
    uStack_48 = 0;
    uStack_38 = 0x3f800000;
    FUN_0041cb40(auStack_34,&DAT_0169a9f4);
    puVar3 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    uStack_44 = *puVar3;
    uStack_40 = puVar3[1];
    uStack_3c = puVar3[2];
    uStack_48 = uStack_48 | 4;
    sStack_46 = sStack_46 + 1;
    uVar4 = (**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    ppuVar8 = &puStack_78;
    pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x5c))((void *)(param_1 + 0x34), ppuVar8,uVar4);
    puVar3 = (undefined4 *)FUN_0069b440((float *)&stack0xffffff90,pfVar5,(float *)ppuVar8);
    puVar7 = &uStack_38;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    uStack_4c = uStack_4c | 2;
    sStack_4a = sStack_4a + 1;
    (**(code **)(iRam27e375b3 + 0x18))(&uStack_4c);
    (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
  }
  return;
}
#undef puStack_78
#undef uStack_74
#undef uStack_4c
#undef sStack_4a
#undef uStack_48
#undef sStack_46
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef auStack_34

// FUN_00cb9bd0 @ 0x00cb9bd0 (SporeApp(V2).c:1403278) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_0169aa14
#define DAT_0169aa14 (*(undefined4 *)GIMG(0x169aa14))
undefined4 FUN_00cb9bd0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xc8);
  undefined4 stack0xfffffffc;
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uVar13;
  int *piVar14;
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define piStack_c4 GHIDRA_FVAR(int *, 0xc4)
#define puStack_b8 GHIDRA_FVAR(undefined1 *, 0xb8)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define dStack_a8 GHIDRA_FVAR(double, 0xa8)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define aiStack_88 GHIDRA_FARR(int, [5], 0x88)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define afStack_60 GHIDRA_FARR(float, [2], 0x60)
#define afStack_58 GHIDRA_FARR(float, [2], 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
  
  puStack_b8 = &stack0xfffffffc;
  piVar3 = (int *)FUN_00b3d240();
  aiStack_88[1] = 0;
  aiStack_88[2] = 0;
  aiStack_88[3] = 0;
  if (param_1[0x146] != 0) {
    iVar4 = *piVar3;
    piStack_c4 = (int *)0x0;
    uVar13 = 0;
    piVar9 = aiStack_88 + 1;
    piVar3 = param_1 + 0xd;
    fVar10 = SP_FIGHT_memory_block_GetAttackAngle(param_1[0x146]);
    uVar13 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), (float)fVar10,piVar9,uVar13);
    (**(code **)(iVar4 + 0x48))(uVar13);
    piVar9 = (int *)((int)(uStack_98 - uStack_9c) >> 2);
    uStack_c8 = (code *)0x0;
    iStack_a0 = 0;
    if (0 < (int)piVar9) {
      do {
        piVar7 = *(int **)(uStack_9c + iStack_a0 * 4);
        if ((piVar7 != (int *)0x0) &&
           (iVar4 = (**(code **)(*piVar7 + 0xb8))((void *)(piVar7), 0xb033b403), iVar4 != 0)) {
          if (*(int **)(param_1[0x146] + 0x114) == (int *)0x0) {
            uStack_b0 = 0;
          }
          else {
            uStack_b0 = (**(code **)(**(int **)(param_1[0x146] + 0x114) + 0xb8))((void *)(*(int *)(param_1[0x146] + 0x114)), &PTR_LAB_013f94d4);
          }
          pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
          pfVar6 = (float *)(**(code **)(*(int *)(iVar4 + 0x34) + 0x2c))((void *)(iVar4 + 0x34));
          fStack_48 = pfVar6[2] - pfVar5[2];
          fStack_4c = pfVar6[1] - pfVar5[1];
          piStack_c4 = (int *)ghidra_f2p((*pfVar6 - *pfVar5));
          iVar1 = param_1[0x146];
          puStack_b8 = (undefined1 *)ghidra_f2p(
                       (1.0 / SQRT(ghidra_p2f((void *)(piStack_c4)) * ghidra_p2f((void *)(piStack_c4)) +
                                   fStack_4c * fStack_4c + fStack_48 * fStack_48)));
          fStack_50 = ghidra_p2f((void *)(puStack_b8)) * ghidra_p2f((void *)(piStack_c4));
          fStack_4c = fStack_4c * ghidra_p2f((void *)(puStack_b8));
          fStack_48 = fStack_48 * ghidra_p2f((void *)(puStack_b8));
          fVar10 = FUN_0104bdc0(iVar1);
          puStack_b8 = (undefined1 *)ghidra_f2p((float)fVar10);
          fVar11 = FUN_00ce6940(iVar1);
          fVar10 = (float10)ghidra_p2f((void *)(puStack_b8));
          fVar12 = FUN_009360d0((int *)&DAT_01601760);
          fVar10 = (float10)(double)(fVar10 - fVar11);
          fVar12 = fVar12 * fVar10;
          if ((fVar12 < fVar10) && (fVar10 = fVar12, fVar12 < (float10)0)) {
            fVar10 = (float10)0;
          }
          dStack_a8 = (double)fVar10;
          puStack_b8 = (undefined1 *)param_1[0x146];
          iVar1 = *(int *)(iVar4 + 0x508);
          uVar13 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0,&fStack_50,uStack_b0);
          fVar10 = FUN_00ce6940((int)puStack_b8);
          (**(code **)(iVar1 + 0x18))((float)(fVar10 + (float10)dStack_a8),uVar13);
          if (*(int *)(iVar4 + 0x714) == 0) {
            uStack_c8 = FUN_01000000;
          }
        }
        iStack_a0 = iStack_a0 + 1;
      } while (iStack_a0 < (int)piVar9);
    }
    uVar13 = FUN_0104bf10(param_1[0x146]);
    if (GHIDRA_PART(uchar, uStack_c8, 3) != '\0') {
      uVar13 = FUN_0104bef0(param_1[0x146]);
    }
    piVar7 = (int *)FUN_0067ddd0();
    piVar7 = (int *)(**(code **)(*piVar7 + 0x54))((void *)(piVar7), 0x3701a5c);
    puStack_b8 = (undefined1 *)0x0;
    cVar2 = (**(code **)(*piVar7 + 8))((void *)(piVar7), uVar13,0,&puStack_b8);
    if (cVar2 != '\0') {
      uStack_94 = DAT_0169aa18;
      uStack_90 = DAT_0169aa1c;
      uStack_8c = DAT_0169aa20;
      aiStack_88[0] = 0x3f800000;
      uStack_98 = 0;
      aiStack_88[1] = DAT_0169a9f4;
      aiStack_88[2] = DAT_0169a9f8;
      aiStack_88[3] = DAT_0169a9fc;
      aiStack_88[4] = DAT_0169aa00;
      uStack_74 = DAT_0169aa04;
      uStack_70 = DAT_0169aa08;
      uStack_6c = DAT_0169aa0c;
      uStack_68 = DAT_0169aa10;
      piStack_64 = DAT_0169aa14;
      piVar14 = DAT_0169aa14;
      puVar8 = (undefined4 *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      uStack_94 = *puVar8;
      uStack_90 = puVar8[1];
      uStack_8c = puVar8[2];
      uStack_98 = CONCAT22(GHIDRA_PART(ushort, uStack_98, 2) + 1,(short)uStack_98) | 4;
      uVar13 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      pfVar5 = afStack_60;
      pfVar6 = (float *)(**(code **)(*piVar3 + 0x5c))((void *)(piVar3), pfVar5,uVar13);
      piVar3 = (int *)FUN_0069b440(afStack_58,pfVar6,pfVar5);
      piVar7 = aiStack_88;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar7 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar7 = piVar7 + 1;
      }
      uStack_9c = CONCAT22(GHIDRA_PART(ushort, uStack_9c, 2) + 1,(short)uStack_9c) | 2;
      (**(code **)(*(int *)uStack_c8 + 0x18))((void *)(uStack_c8), &uStack_9c);
      (**(code **)(*piVar14 + 8))((void *)(piVar14), 0);
    }
    piVar3 = piVar9;
    if (piStack_c4 != (int *)0x0) {
      (**(code **)(*piStack_c4 + 4))((void *)(piStack_c4));
    }
    for (; piVar3 < GHIDRA_PART(uint, dStack_a8, 0); piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
      }
    }
    if ((piVar9 != (int *)0x0) && (piVar9[-1] != 0)) {
      FUN_00f47380((int)piVar9);
    }
    return GHIDRA_UNKNOWN_RET;
  }
  return (undefined4)FUN_00ad92d0(aiStack_88 + 1);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_c8
#undef piStack_c4
#undef puStack_b8
#undef uStack_b0
#undef dStack_a8
#undef iStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef aiStack_88
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef piStack_64
#undef afStack_60
#undef afStack_58
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef DAT_0169aa14
#define DAT_0169aa14 (*(int * *)GIMG(0x169aa14))

// FUN_00cba050 @ 0x00cba050 (SporeApp(V2).c:1403444) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169aa14
#define DAT_0169aa14 (*(undefined4 *)GIMG(0x169aa14))
void FUN_00cba050_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xd0);
  undefined4 stack0xffffff44;
  int iVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  double *pdVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *unaff_EDI;
  undefined4 *puVar13;
  float10 fVar14;
  float10 fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
#define uStack_cc GHIDRA_FVAR(int *, 0xcc)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined8, 0xa8)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define auStack_9c GHIDRA_FARR(undefined4, [4], 0x9c)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define afStack_60 GHIDRA_FARR(float, [2], 0x60)
#define afStack_58 GHIDRA_FARR(float, [2], 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
  
  piVar5 = (int *)FUN_00b3d240();
  uVar17 = 0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0;
  iVar6 = *piVar5;
  uVar16 = 0;
  pfVar7 = &local_4c;
  piVar5 = param_1 + 0xd;
  fVar14 = SP_FIGHT_memory_block_GetAttackAngle(param_1[0x178]);
  uVar16 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), (float)fVar14,pfVar7,uVar16,uVar17);
  (**(code **)(iVar6 + 0x48))(uVar16);
  param_1[0x154] = 0;
  FUN_00bfc460(param_1 + 0x146,2);
  uVar12 = (int)afStack_60[0] - iStack_64 >> 2;
  uStack_cc = (int *)0x0;
  uStack_ac = 0;
  uStack_b0 = uVar12;
  if (0 < (int)uVar12) {
    do {
      piVar9 = *(int **)(iStack_64 + uStack_ac * 4);
      if ((piVar9 != (int *)0x0) && (iVar6 = (**(code **)(*piVar9 + 0xb8))((void *)(piVar9), 0xb033b403), iVar6 != 0))
      {
        if (*(int **)(param_1[0x178] + 0x114) == (int *)0x0) {
          uStack_b4 = 0;
        }
        else {
          uStack_b4 = (**(code **)(**(int **)(param_1[0x178] + 0x114) + 0xb8))((void *)(*(int *)(param_1[0x178] + 0x114)), &PTR_LAB_013f94d4);
        }
        pfVar7 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
        pfVar8 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
        local_48 = pfVar8[2] - pfVar7[2];
        local_4c = pfVar8[1] - pfVar7[1];
        unaff_EDI = (int *)ghidra_f2p((*pfVar8 - *pfVar7));
        iVar1 = param_1[0x178];
        fVar3 = 1.0 / SQRT(ghidra_p2f((void *)(unaff_EDI)) * ghidra_p2f((void *)(unaff_EDI)) +
                           local_4c * local_4c + local_48 * local_48);
        fStack_50 = fVar3 * ghidra_p2f((void *)(unaff_EDI));
        local_4c = local_4c * fVar3;
        local_48 = local_48 * fVar3;
        fVar14 = FUN_0104bdc0(iVar1);
        fVar15 = FUN_00ce6940(iVar1);
        uStack_a8 = (double)((float10)(float)fVar14 - fVar15);
        fVar15 = FUN_009360d0((int *)&DAT_01601760);
        fVar14 = (float10)uStack_a8;
        fVar15 = fVar15 * fVar14;
        if ((fVar15 < fVar14) && (fVar14 = fVar15, fVar15 < (float10)0)) {
          fVar14 = (float10)0;
        }
        uStack_a8 = (double)fVar14;
        iVar1 = param_1[0x178];
        iVar2 = *(int *)(iVar6 + 0x508);
        uVar16 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0,&fStack_50,uStack_b4);
        fVar14 = FUN_00ce6940(iVar1);
        (**(code **)(iVar2 + 0x18))((float)(fVar14 + (float10)uStack_a8),uVar16);
        uVar12 = uStack_b0;
        if (*(int *)(iVar6 + 0x714) == 0) {
          uStack_cc = (int *)0x1000000;
        }
      }
      uStack_ac = uStack_ac + 1;
    } while ((int)uStack_ac < (int)uVar12);
  }
  uVar16 = FUN_0104bf10(param_1[0x178]);
  if (GHIDRA_PART(uchar, uStack_cc, 3) != '\0') {
    uVar16 = FUN_0104bef0(param_1[0x178]);
  }
  piVar9 = (int *)FUN_0067ddd0();
  piVar9 = (int *)(**(code **)(*piVar9 + 0x54))((void *)(piVar9), 0x3701a5c);
  cVar4 = (**(code **)(*piVar9 + 8))((void *)(piVar9), uVar16,0,&stack0xffffff44);
  if (cVar4 != '\0') {
    uStack_a8 = (double)CONCAT44(DAT_0169aa1c,DAT_0169aa18);
    uStack_a0 = DAT_0169aa20;
    auStack_9c[0] = 0x3f800000;
    uStack_ac = 0;
    auStack_9c[1] = DAT_0169a9f4;
    auStack_9c[2] = DAT_0169a9f8;
    auStack_9c[3] = DAT_0169a9fc;
    uStack_8c = DAT_0169aa00;
    uStack_88 = DAT_0169aa04;
    uStack_84 = DAT_0169aa08;
    uStack_80 = DAT_0169aa0c;
    uStack_7c = DAT_0169aa10;
    piStack_78 = DAT_0169aa14;
    piVar9 = DAT_0169aa14;
    pdVar10 = (double *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    uStack_a8 = *pdVar10;
    uStack_a0 = *(undefined4 *)(pdVar10 + 1);
    uStack_ac = CONCAT22(GHIDRA_PART(ushort, uStack_ac, 2) + 1,(short)uStack_ac) | 4;
    uVar16 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    pfVar7 = afStack_60;
    pfVar8 = (float *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5), pfVar7,uVar16);
    puVar11 = (undefined4 *)FUN_0069b440(afStack_58,pfVar8,pfVar7);
    puVar13 = auStack_9c;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar13 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    }
    uStack_b0 = CONCAT22(GHIDRA_PART(ushort, uStack_b0, 2) + 1,(short)uStack_b0) | 2;
    (**(code **)(*uStack_cc + 0x18))((void *)(uStack_cc), &uStack_b0);
    (**(code **)(*piVar9 + 8))((void *)(piVar9), 0);
  }
  piVar5 = piStack_74;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    piVar5 = piStack_74;
  }
  for (; piVar5 < piStack_70; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 0xc0))((void *)(*piVar5));
    }
  }
  if ((piStack_74 != (int *)0x0) && (piStack_74[-1] != 0)) {
    FUN_00f47380((int)piStack_74);
  }
  return;
}
#undef uStack_cc
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a0
#undef auStack_9c
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef piStack_78
#undef piStack_74
#undef piStack_70
#undef iStack_64
#undef afStack_60
#undef afStack_58
#undef fStack_50
#undef local_4c
#undef local_48
#undef local_44
#undef DAT_0169aa14
#define DAT_0169aa14 (*(int * *)GIMG(0x169aa14))

// FUN_00cba4e0 @ 0x00cba4e0 (SporeApp(V2).c:1403609) [ci_lift]
void FUN_00cba4e0_ghidra(void *this, double param_1_, int param_2, int param_3, int *param_4, int *param_5)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  
  iVar1 = FUN_008e7f80((int)this);
  FUN_00bfcdd0(this,param_1,param_2,param_3,param_4,param_5);
  iVar2 = FUN_008e7f80((int)this);
  if ((iVar2 == 2) && (iVar1 != 2)) {
    piVar3 = (int *)((int)this + -0x518);
    FUN_00cba050(piVar3);
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar3);
  }
  return;
}

// FUN_00cba560 @ 0x00cba560 (SporeApp(V2).c:1403658) [ci_lift, regvars, vcall_this]
void FUN_00cba560_ghidra(undefined4 param_1, int param_2)
{
  int *piVar1;
  undefined4 unaff_retaddr;
  int *in_stack_0000001c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)FUN_00b3d240();
  (**(code **)(*piVar1 + 0x48))((void *)(piVar1));
  if (in_stack_0000001c != (int *)0x0) {
    FUN_00cb59b0(0.0,0.0,uStack_8,uStack_4,unaff_retaddr,in_stack_0000001c,param_2);
  }
  return;
}

// FUN_00cba690 @ 0x00cba690 (SporeApp(V2).c:1403680) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00cba690_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x90);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff6c;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float *pfVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 *puVar13;
  float10 fVar14;
  ulonglong uVar15;
  undefined4 uVar16;
  int *piVar17;
  float fVar18;
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define auStack_70 GHIDRA_FARR(undefined4, [13], 0x70)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [2], 0x30)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  if (((char)param_1[0x14e] != '\0') && (*(char *)((int)param_1 + 0x539) == '\0')) {
    piVar2 = (int *)FUN_0067ddd0();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x54))((void *)(piVar2), 0x3701a5c);
    cVar1 = (**(code **)(*piVar2 + 8))((void *)(piVar2), 0xf88730e6,0,&stack0xffffff6c);
    if (cVar1 != '\0') {
      FUN_00434040((undefined2 *)&uStack_74);
      puVar3 = (undefined4 *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
      auStack_70[0] = *puVar3;
      auStack_70[1] = puVar3[1];
      auStack_70[2] = puVar3[2];
      uStack_74 = CONCAT22(GHIDRA_PART(ushort, uStack_74, 2) + 1,(short)uStack_74) | 4;
      uVar4 = (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
      pfVar10 = afStack_30;
      pfVar5 = (float *)(**(code **)(param_1[0xd] + 0x5c))((void *)(param_1 + 0xd), pfVar10,uVar4);
      puVar3 = (undefined4 *)FUN_0069b440(afStack_28,pfVar5,pfVar10);
      puVar13 = auStack_70 + 3;
      for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar13 = puVar13 + 1;
      }
      uStack_78 = CONCAT22(GHIDRA_PART(ushort, uStack_78, 2) + 1,(short)uStack_78) | 2;
      (**(code **)(_DAT_00000000 + 0x18))(&uStack_78);
      iVar11 = param_1[0x158];
      pvVar6 = (void *)FUN_00b3d300();
      piVar2 = FUN_00b25f40(pvVar6,iVar11);
      if (piVar2 != (int *)0x0) {
        piStack_90 = (int *)piVar2[0x31];
        piStack_8c = (int *)piVar2[0x32];
        fStack_88 = (float)piVar2[0x33];
        (**(code **)(*unaff_EBP + 0x44))((void *)(unaff_EBP), 5,&piStack_90,3);
      }
      (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP), 0);
    }
    if (piStack_90 != (int *)0x0) {
      (**(code **)(*piStack_90 + 4))((void *)(piStack_90));
    }
  }
  if (param_1[0x147] == 0) {
    return;
  }
  if (param_1[0x149] == 0) {
    return;
  }
  cVar1 = (**(code **)(*(int *)(param_1[0x147] + 0x508) + 0x3c))((void *)(param_1[0x147] + 0x508));
  if (cVar1 == '\0') {
    piStack_90 = (int *)(**(code **)(*(int *)param_1[0x147] + 0x4c))();
  }
  else {
    piStack_90 = (int *)0xffffffff;
  }
  uStack_78 = param_1[0x149];
  piVar12 = (int *)param_1[0x147];
  iStack_7c = param_1[0x148];
  piStack_8c = (int *)ghidra_f2p((((float)piVar12[0x314] + 0.5) * 8.0));
  piVar2 = param_1 + 0x148;
  if (piVar12 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*piVar12 + 0xc))((void *)(piVar12), &PTR_LAB_013f94d4);
  }
  iVar11 = param_1[0x149];
  uVar7 = FUN_0104cd70(uStack_78);
  uVar7 = uVar7 & 0xff;
  uVar16 = 3;
  piVar12 = piStack_8c;
  piVar9 = piStack_8c;
  piVar17 = piStack_90;
  iVar8 = iStack_7c;
  fVar14 = FUN_0104be40(iVar11);
  fVar18 = (float)fVar14;
  (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd), fVar18,piVar12,piVar9,uVar16,piVar17,uVar4,iVar8,uVar7);
  FUN_00cba560(fVar18,(int)piVar12);
  piVar12 = (int *)0x0;
  if ((int *)*piVar2 != (int *)0x0) {
    iVar11 = param_1[0x147];
    iVar8 = (**(code **)(*(int *)*piVar2 + 0x10))((void *)(*piVar2));
    FUN_00bfddc0((void *)(iVar11 + 0x508),iVar8);
  }
  if ((int *)*piVar2 == (int *)0x0) {
    piStack_90 = (int *)0x0;
  }
  else {
    piStack_90 = (int *)(**(code **)(*(int *)*piVar2 + 0x5c))((void *)(*piVar2), 0x3d5c477);
  }
  if ((int *)*piVar2 != (int *)0x0) {
    piVar12 = (int *)(**(code **)(*(int *)*piVar2 + 0x5c))((void *)(*piVar2), 0xe9cb8ba);
  }
  if ((int *)*piVar2 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)(**(code **)(*(int *)*piVar2 + 0x5c))((void *)(*piVar2), 0x436f315);
  }
  if ((int *)*piVar2 == (int *)0x0) {
    iVar11 = 0;
  }
  else {
    iVar11 = (**(code **)(*(int *)*piVar2 + 0x5c))((void *)(*piVar2), 0xd0036e08);
  }
  if (piStack_90 == (int *)0x0) {
    if (piVar12 == (int *)0x0) {
      if (piVar9 == (int *)0x0) {
        if (iVar11 == 0) {
          return;
        }
        uVar7 = (*(int *)(param_1[0x146] + 0x14) - *(int *)(param_1[0x146] + 0x10)) / 0xc;
        if (uVar7 < 2) {
          return;
        }
        iVar11 = *(int *)(param_1[0x146] + 0x10);
        fStack_3c = *(float *)(iVar11 + -0xc + uVar7 * 0xc);
        iVar11 = iVar11 + -0xc + uVar7 * 0xc;
        fStack_38 = *(float *)(iVar11 + 4);
        fStack_34 = *(float *)(iVar11 + 8);
        iVar8 = *(int *)(param_1[0x146] + 0x10);
        iVar11 = uVar7 * 3 + -6;
        fStack_88 = fStack_3c - *(float *)(iVar8 + iVar11 * 4);
        uStack_84 = fStack_38 - *(float *)(iVar8 + 4 + iVar11 * 4);
        fStack_80 = fStack_34 - *(float *)(iVar8 + 8 + iVar11 * 4);
        FUN_00449c20(afStack_30,&fStack_88);
        piVar2 = (int *)FUN_00b3d240();
        (**(code **)(*piVar2 + 0x60))((void *)(piVar2), 0x65baa81,&fStack_3c,afStack_30);
        return;
      }
      iVar11 = (**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
      iVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      if (iVar11 == iVar8) {
        return;
      }
      fVar18 = 1.0;
      uVar7 = 0x526e504;
      pfVar10 = (float *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
      iVar11 = *piVar9;
    }
    else {
      iVar11 = (**(code **)(*piVar12 + 0x4c))((void *)(piVar12));
      iVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      if (iVar11 == iVar8) {
        return;
      }
      fVar18 = 1.0;
      uVar7 = 0x526e504;
      pfVar10 = (float *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
      iVar11 = *piVar12;
    }
  }
  else {
    iVar11 = (**(code **)(*piStack_90 + 0x4c))((void *)(piStack_90));
    iVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    if (iVar11 == iVar8) {
      return;
    }
    fVar18 = 1.0;
    uVar7 = 0x526e504;
    pfVar10 = (float *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
    iVar11 = *piStack_90;
  }
  pfVar5 = (float *)(**(code **)(iVar11 + 0x4c))();
  pvVar6 = (void *)FUN_00b3d2c0();
  FUN_00d06270(pvVar6,pfVar5,pfVar10,uVar7,fVar18);
  FUN_00b3d300();
  iVar11 = FUN_00b1f9d0();
  iVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if ((iVar8 == iVar11) && (iVar11 = FUN_00a68fb0(&DAT_01601760,10), iVar11 == 0)) {
    piVar2 = (int *)FUN_00cb4650(piVar2);
    iVar11 = FUN_00ca0380(param_1[0x147]);
    if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(param_1[0xd] + 0x48))((void *)(param_1 + 0xd)), cVar1 != '\0')) {
      piVar12 = param_1 + 0x15a;
      piStack_8c = piVar12;
      cVar1 = FUN_00feba90((int)piVar12);
      if ((cVar1 == '\0') ||
         (uVar15 = FUN_00bc3190((int)piVar12), (ulonglong)(longlong)(iVar11 * 5000) < uVar15)) {
        piStack_90 = (int *)0x0;
        piVar12 = (int *)FUN_0067ddd0();
        iVar11 = *piVar12;
        piVar12 = FUN_00a16f40((int *)&piStack_90);
        cVar1 = (**(code **)(iVar11 + 0x2c))(0x69a49c25,0);
        if (cVar1 != '\0') {
          FUN_00434040((undefined2 *)&fStack_80);
          FUN_00571d40(&fStack_80,param_1 + 0x14b);
          uVar4 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
          pfVar10 = &fStack_3c;
          pfVar5 = (float *)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2), pfVar10,uVar4);
          puVar3 = (undefined4 *)FUN_0069b440(&fStack_34,pfVar5,pfVar10);
          puVar13 = auStack_70;
          for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar13 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar13 = puVar13 + 1;
          }
          uStack_84 = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_84, 2) + 2,(undefined2)uStack_84) | 2);
          uStack_74 = 0x40800000;
          (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), &uStack_84);
          (**(code **)(*piVar12 + 8))((void *)(piVar12), 0);
        }
        FUN_00bc3130((int)unaff_EBP);
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        }
      }
    }
  }
  return;
}
#undef piStack_90
#undef piStack_8c
#undef fStack_88
#undef uStack_84
#undef fStack_80
#undef iStack_7c
#undef uStack_78
#undef uStack_74
#undef auStack_70
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef afStack_28

// FUN_00cbac80 @ 0x00cbac80 (SporeApp(V2).c:1403928) [vcall_this]
int FUN_00cbac80(int param_1)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  longlong lVar6;
  
  iVar1 = param_1 + 0x2c;
  lVar6 = FUN_00bc3190(iVar1);
  if (lVar6 == 0) {
    pfVar5 = (float *)(**(code **)(*(int *)(param_1 + -0x4d0) + 0x2c))((void *)(param_1 + -0x4d0));
    fVar2 = *(float *)(param_1 + 0x1c) - *pfVar5;
    fVar3 = *(float *)(param_1 + 0x20) - pfVar5[1];
    fVar4 = *(float *)(param_1 + 0x24) - pfVar5[2];
    if (SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2) < 2.0) {
      FUN_00bc30f0(iVar1);
      pfVar5 = (float *)FUN_00cb91d0(param_1 + -0x504);
    }
  }
  else {
    lVar6 = FUN_00bc3190(iVar1);
    pfVar5 = (float *)lVar6;
    if (((int)((ulonglong)lVar6 >> 0x20) != 0) || ((float *)0x3e8 < pfVar5)) {
      return (uint)(uint3)((ulonglong)lVar6 >> 8) << 8;
    }
  }
  return CONCAT31((int3)((uint)pfVar5 >> 8),1);
}

// FUN_00cbaf00 @ 0x00cbaf00 (SporeApp(V2).c:1404054)
undefined4 * FUN_00cbaf00(void *this, int *param_1, undefined4 param_2)
{
  int *this_00;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  this_00 = (int *)((int)this + 0x10);
  *(undefined ***)this = &PTR_FUN_014754f8;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014754e8;
  FUN_00473460(this_00,param_1);
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x40) = param_2;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x4c) = 0;
  if (*this_00 != *(int *)((int)this + 0x14)) {
    iVar1 = (*(int *)((int)this + 0x14) - *this_00) / 0xc + -1;
    *(int *)((int)this + 0x24) = iVar1;
    if (iVar1 != 0) {
      pfVar5 = (float *)*this_00;
      fVar6 = pfVar5[3];
      fVar2 = *pfVar5;
      fVar3 = pfVar5[5];
      fVar4 = pfVar5[2];
      *(float *)((int)this + 0x38) = pfVar5[4] - pfVar5[1];
      *(float *)((int)this + 0x34) = fVar6 - fVar2;
      *(float *)((int)this + 0x3c) = fVar3 - fVar4;
      fVar6 = SQRT(*(float *)((int)this + 0x34) * *(float *)((int)this + 0x34) +
                   *(float *)((int)this + 0x38) * *(float *)((int)this + 0x38) +
                   *(float *)((int)this + 0x3c) * *(float *)((int)this + 0x3c));
      *(float *)((int)this + 0x2c) = fVar6;
      fVar6 = 1.0 / fVar6;
      *(float *)((int)this + 0x34) = *(float *)((int)this + 0x34) * fVar6;
      *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) * fVar6;
      *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x3c) * fVar6;
    }
    FUN_00cb4a70((int)this);
  }
  return this;
}

// FUN_00cbb020 @ 0x00cbb020 (SporeApp(V2).c:1404105) [ci_lift, frame, regvars, vcall_this]
uint FUN_00cbb020_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_EAX;
  float unaff_ESI;
  float10 fVar6;
  float fVar7;
  float fVar8;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0x4d0) + 0x2c))((void *)(param_1 + -0x4d0));
  fStack_c = *pfVar3;
  fStack_8 = pfVar3[1];
  fStack_4 = pfVar3[2];
  if (SQRT(fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c) <=
      *(float *)(param_1 + 0x18)) {
    pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0x4d0) + 0x2c))((void *)(param_1 + -0x4d0));
    iVar5 = FUN_00b3d350();
    fVar6 = FUN_00b7ef70(iVar5,pfVar3);
    if (fVar6 <= (float10)unaff_ESI) {
      return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
    }
  }
  else {
    fVar1 = *(float *)(param_1 + -0x308);
    fVar2 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)(param_1 + -0x304) * *(float *)(param_1 + -0x304) +
                       *(float *)(param_1 + -0x300) * *(float *)(param_1 + -0x300));
    fVar7 = -(*(float *)(param_1 + -0x304) * fVar2);
    fVar8 = -(*(float *)(param_1 + -0x300) * fVar2);
    fStack_c = -(fVar1 * fVar2) * -(fVar1 * fVar2) + fStack_c;
    fStack_8 = fVar7 * fVar7 + fStack_8;
    fStack_4 = fVar8 * fVar8 + fStack_4;
    (**(code **)(*(int *)(param_1 + -0x4d0) + 0x38))((void *)(param_1 + -0x4d0), &fStack_c);
  }
  uVar4 = FUN_00cb9bd0((int *)(param_1 + -0x504));
  return uVar4 & 0xffffff00;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00cbb840 @ 0x00cbb840 (SporeApp(V2).c:1404293) [code_label, frame, vcall_this]
uint FUN_00cbb840(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00cbb98b();
  extern uint LAB_00cbbb76();
  int *this;
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float *pfVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined *puVar9;
  int iVar10;
  float *pfVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  longlong lVar14;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this = (int *)(param_1 + 0x34);
  bVar4 = false;
  pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  fStack_18 = *pfVar5;
  fStack_14 = pfVar5[1];
  fStack_10 = pfVar5[2];
  iVar10 = *(int *)(param_1 + 0x51c);
  if ((iVar10 == 0) || (*(int *)(iVar10 + 0x30) != *(int *)(iVar10 + 0x24))) {
    uVar6 = FUN_0104cd30(*(int *)(param_1 + 0x518));
    if ((char)uVar6 != '\0') {
      if (*(int **)(param_1 + 0x5d8) == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x5d8) + 0xb8))((void *)(*(int *)(param_1 + 0x5d8)), &PTR_LAB_013f94d4);
        if (piVar7 != (int *)0x0) {
          piVar8 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7));
          uVar6 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
          if (((char)uVar6 != '\0') || (uVar6 = FUN_008e7f80((int)piVar7), uVar6 == 2))
          return uVar6 & 0xffffff00;
        }
      }
      puVar9 = (undefined *)FUN_00b5b800();
      if ((puVar9 == &DAT_01654c05) && (iVar10 = FUN_01021080(), iVar10 == 2)) {
        fStack_2c = 0.01;
        if (((piVar7 != (int *)0x0) &&
            (uVar6 = (**(code **)(*piVar7 + 0x5c))((void *)(piVar7), 0xb033b403), uVar6 != 0)) &&
           (*(int *)(uVar6 + 0x76c) == 3)) {
          return uVar6 & 0xffffff00;
        }
      }
      else {
        fStack_2c = 4.0;
      }
      if ((*(int *)(param_1 + 0x51c) == 0) &&
         (pfVar5 = (float *)(**(code **)(*this + 0x2c))((void *)(this)),
         fVar1 = *pfVar5 - *(float *)(param_1 + 0x58c),
         fVar2 = pfVar5[1] - *(float *)(param_1 + 0x590),
         fVar3 = pfVar5[2] - *(float *)(param_1 + 0x594),
         SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1) < fStack_2c)) goto LAB_00cbb98b;
    }
  }
  else {
LAB_00cbb98b: ;
    bVar4 = true;
  }
  *(undefined4 *)(param_1 + 0x5d0) = 3;
  piStack_30 = (int *)0x0;
  uVar6 = FUN_0104bfa0(*(int *)(param_1 + 0x518));
  lVar14 = FUN_00bc3190(param_1 + 0x548);
  if (((int)((ulonglong)lVar14 >> 0x20) != 0) || (uVar6 <= (uint)lVar14)) {
    bVar4 = true;
  }
  uVar6 = FUN_0104cd60(*(int *)(param_1 + 0x518));
  if ((char)uVar6 == '\0') {
    pfVar5 = (float *)(param_1 + 0x520);
    pfVar11 = (float *)(**(code **)(*this + 0x2c))((void *)(this));
    fStack_c = *pfVar11 - *pfVar5;
    fStack_4 = pfVar11[2] - *(float *)(param_1 + 0x528);
    fStack_8 = pfVar11[1] - *(float *)(param_1 + 0x524);
    fStack_2c = SQRT(fStack_8 * fStack_8 + fStack_4 * fStack_4 + fStack_c * fStack_c);
    fStack_24 = fStack_c;
    fStack_20 = fStack_8;
    fStack_1c = fStack_4;
    if (fStack_2c <= 0.0) goto LAB_00cbbb76;
    fStack_1c = 1.0 / fStack_2c;
    fStack_24 = fStack_1c * fStack_c;
    fStack_20 = fStack_8 * fStack_1c;
    fStack_1c = fStack_4 * fStack_1c;
    piVar7 = *(int **)(*(int *)(param_1 + 0x518) + 0x114);
    if (piVar7 == (int *)0x0) {
      piStack_28 = (int *)0x0;
    }
    else {
      piStack_28 = (int *)(**(code **)(*piVar7 + 0xb8))((void *)(piVar7), &PTR_LAB_013f94d4);
    }
    puVar9 = (undefined *)FUN_00b5b800();
    uVar6 = FUN_0104cd20(*(int *)(param_1 + 0x518));
    if ((puVar9 == &DAT_01654c10) || ((char)uVar6 != '\0')) {
      iVar10 = FUN_00cb6a50(pfVar5,&fStack_24,fStack_2c,&fStack_18);
      *(int *)(param_1 + 0x5d0) = iVar10;
      if (iVar10 != 3) {
        bVar4 = true;
      }
      if ((char)uVar6 != '\0') goto LAB_00cbbb76;
    }
    if (!bVar4) {
      uVar12 = SP_CombatLineTest(pfVar5,&fStack_24,fStack_2c,&piStack_30,&fStack_18,piStack_28);
      *(undefined4 *)(param_1 + 0x5d0) = uVar12;
      if ((*(int *)(param_1 + 0x5d8) == 0) ||
         (uVar6 = FUN_0104cd30(*(int *)(param_1 + 0x518)), (char)uVar6 == '\0')) {
        if (*(int *)(param_1 + 0x5d0) == 3) goto LAB_00cbbb7d;
        goto LAB_00cbbbce;
      }
      if (*(int *)(param_1 + 0x5d0) != 0) {
        goto LAB_00cbbb7d;
      }
    }
  }
  else {
LAB_00cbbb76: ;
    if (!bVar4) {
LAB_00cbbb7d: ;
      if ((*(int *)(param_1 + 0x51c) != 0) ||
         (pfVar5 = (float *)(**(code **)(*this + 0x2c))((void *)(this)),
         fVar1 = *pfVar5 - *(float *)(param_1 + 0x58c),
         fVar2 = pfVar5[1] - *(float *)(param_1 + 0x590),
         fVar3 = pfVar5[2] - *(float *)(param_1 + 0x594),
         1.5258789e-05 <= SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1))) {
        piVar7 = piStack_30;
        if ((*(int *)(param_1 + 0x5d8) != 0) &&
           ((uVar6 = FUN_0104cd30(*(int *)(param_1 + 0x518)), piVar7 = piStack_30,
            (char)uVar6 != '\0' && (*(int *)(param_1 + 0x51c) != 0)))) {
          piVar7 = (int *)FUN_00ae3330((int *)(param_1 + 0x5d8));
          pfVar5 = (float *)(**(code **)(*piVar7 + 0x28))
                                      ((void *)(piVar7), &fStack_c,*(undefined4 *)(param_1 + 0x598));
          *(float *)(param_1 + 0x58c) = *pfVar5;
          *(float *)(param_1 + 0x590) = pfVar5[1];
          *(float *)(param_1 + 0x594) = pfVar5[2];
          FUN_00cb4ae0(*(void **)(param_1 + 0x51c),(float *)(param_1 + 0x58c));
          piVar7 = piStack_30;
        }
        goto LAB_00cbbd7f;
      }
    }
  }
LAB_00cbbbce: ;
  uVar6 = FUN_0104cd60(*(int *)(param_1 + 0x518));
  if ((((char)uVar6 != '\0') &&
      (uVar6 = FUN_0104cd30(*(int *)(param_1 + 0x518)), (char)uVar6 != '\0')) &&
     (*(int *)(param_1 + 0x5d8) != 0)) {
    *(undefined4 *)(param_1 + 0x5d0) = 0;
    piVar7 = (int *)FUN_00ad2670((int *)(param_1 + 0x5d8));
    FUN_00b5f950(&piStack_30,piVar7);
  }
  *(undefined4 *)(param_1 + 0x544) = 1;
  FUN_00c421b0(this,(int *)0x0);
  *(undefined4 *)(param_1 + 0x224) = 5;
  *(undefined4 *)(param_1 + 0x540) = 0;
  FUN_00bc3170(param_1 + 0x548);
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(undefined4 *)(param_1 + 0x204) = 0;
  FUN_00cbae20(*(undefined4 **)(param_1 + 0x57c));
  piVar7 = piStack_30;
  iVar10 = param_1 + 0x574;
  *(undefined4 *)(param_1 + 0x57c) = 0;
  *(undefined4 *)(param_1 + 0x584) = 0;
  *(int *)iVar10 = iVar10;
  *(int *)(param_1 + 0x578) = iVar10;
  *(undefined1 *)(param_1 + 0x580) = 0;
  piVar8 = *(int **)(param_1 + 0x5d4);
  if (piStack_30 != piVar8) {
    if (piStack_30 != (int *)0x0) {
      (**(code **)*piStack_30)((void *)(piStack_30));
    }
    *(int **)(param_1 + 0x5d4) = piVar7;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  (**(code **)(*this + 0x38))((void *)(this), &fStack_18);
  if (((*(int *)(param_1 + 0x518) != 0) &&
      (uVar6 = FUN_0104cda0(*(int *)(param_1 + 0x518)), (char)uVar6 == '\0')) &&
     (piVar8 = (int *)FUN_0104f930(*(int *)(param_1 + 0x518)), piVar8 != (int *)0x0)) {
    (**(code **)(*piVar8 + 0x30))
              ((void *)(piVar8), *(undefined4 *)(param_1 + 0x518),&fStack_18,*(undefined4 *)(param_1 + 0x5d0),
               *(undefined4 *)(param_1 + 0x5d4));
  }
LAB_00cbbd7f: ;
  puVar13 = (undefined4 *)(**(code **)(*this + 0x2c))((void *)(this));
  *(undefined4 *)(param_1 + 0x520) = *puVar13;
  *(undefined4 *)(param_1 + 0x524) = puVar13[1];
  uVar12 = puVar13[2];
  *(undefined4 *)(param_1 + 0x528) = uVar12;
  if (piVar7 != (int *)0x0) {
    uVar12 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  return CONCAT31((int3)((uint)uVar12 >> 8),1);
}
#undef piStack_30
#undef fStack_2c
#undef piStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00cbc930 @ 0x00cbc930 (SporeApp(V2).c:1404969)
#undef DAT_0169a414
#undef DAT_0169a418
#undef DAT_0169a41c
#define DAT_0169a414 (*(undefined4 *)GIMG(0x169a414))
#define DAT_0169a418 (*(undefined4 *)GIMG(0x169a418))
#define DAT_0169a41c (*(undefined4 *)GIMG(0x169a41c))
undefined4 * FUN_00cbc930(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  param_1[0x141] = &PTR_LAB_0145dc98;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  *param_1 = &PTR_FUN_01476180;
  param_1[1] = &PTR_LAB_01476334;
  param_1[0xd] = &PTR_LAB_01476080;
  param_1[0x42] = &PTR_LAB_01476078;
  param_1[0x141] = &PTR_LAB_01476050;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x14b] = 0;
  param_1[0x14c] = 1;
  param_1[0x14d] = 0x3f800000;
  param_1[0x14e] = 0;
  param_1[0x14f] = 0x3f800000;
  param_1[0x150] = 0;
  param_1[0x151] = 0;
  FUN_00b63890(param_1 + 0x152);
  puVar1 = param_1 + 0x15d;
  param_1[0x15e] = 0;
  param_1[0x15f] = 0;
  param_1[0x160] = 0;
  param_1[0x15e] = puVar1;
  param_1[0x15f] = 0;
  *(undefined1 *)(param_1 + 0x160) = 0;
  param_1[0x161] = 0;
  *puVar1 = puVar1;
  param_1[0x163] = DAT_0169a414;
  param_1[0x164] = DAT_0169a418;
  param_1[0x165] = DAT_0169a41c;
  param_1[0x166] = 0xffffffff;
  param_1[0x167] = DAT_0169a414;
  param_1[0x168] = DAT_0169a418;
  param_1[0x169] = DAT_0169a41c;
  param_1[0x173] = 0;
  param_1[0x175] = 0;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  param_1[0x178] = 0;
  param_1[0x179] = 0;
  param_1[0xa8] = 0;
  return param_1;
}
#undef DAT_0169a414
#undef DAT_0169a418
#undef DAT_0169a41c
#define DAT_0169a414 (*(float *)GIMG(0x169a414))
#define DAT_0169a418 (*(float *)GIMG(0x169a418))
#define DAT_0169a41c (*(float *)GIMG(0x169a41c))

// FUN_00cbd620 @ 0x00cbd620 (SporeApp(V2).c:1405530) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_0169aa70
#define _DAT_0169aa70 (*(undefined4 *)GIMG(0x169aa70))
uint FUN_00cbd620_ghidra(int *param_1, int *param_2, void *param_3, double param_4_, double param_5_, double param_6_)
{
  GHIDRA_FRAME(0x48);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  uint extraout_EAX;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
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
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((_DAT_0169aa70 & 1) == 0) {
    DAT_0169aa6c = DAT_0157d35c * 0.5;
    _DAT_0169aa70 = _DAT_0169aa70 | 1;
  }
  pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fStack_48 = *pfVar3;
  fStack_44 = pfVar3[1];
  fStack_40 = pfVar3[2];
  if (param_2 == (int *)0x0) {
    fStack_18 = param_4;
    fStack_14 = param_5;
  }
  else {
    pfVar3 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    fStack_18 = *pfVar3 + param_4;
    fStack_14 = pfVar3[1] + param_5;
    param_6 = pfVar3[2] + param_6;
  }
  fStack_30 = fStack_18;
  fStack_2c = fStack_14;
  pfVar3 = &fStack_30;
  pfVar12 = &fStack_48;
  fStack_28 = param_6;
  fStack_10 = param_6;
  iVar4 = FUN_00b3d350();
  fVar5 = FUN_00b81470(iVar4,pfVar12,pfVar3);
  if (fVar5 < (float10)200.0) {
    return extraout_EAX & 0xffffff00;
  }
  fStack_10 = fStack_28 - fStack_40;
  fStack_14 = fStack_2c - fStack_44;
  fVar10 = fStack_30 - fStack_48;
  fStack_24 = fVar10 * 0.5 + fStack_48;
  fStack_1c = fStack_10 * 0.5 + fStack_40;
  fStack_20 = fStack_14 * 0.5 + fStack_44;
  fVar11 = (float)((float10)1 /
                  SQRT((float10)fStack_14 * (float10)fStack_14 +
                       (float10)fStack_10 * (float10)fStack_10 + (float10)fVar10 * (float10)fVar10 +
                       (float10)1e-08));
  fVar5 = (float10)fStack_24;
  fVar6 = (float10)fStack_1c;
  fVar10 = fVar11 * fVar10;
  fStack_14 = fStack_14 * fVar11;
  fStack_10 = fStack_10 * fVar11;
  fVar7 = (float10)fStack_20;
  fVar9 = (float10)1 / SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5 + (float10)1e-08);
  fStack_3c = (float)(fVar9 * fVar5);
  fStack_38 = (float)(fVar7 * fVar9);
  fStack_34 = (float)(fVar6 * fVar9);
  iVar4 = 0x40;
  fVar5 = SQRT((fVar6 - (float10)fStack_40) * (fVar6 - (float10)fStack_40) +
               (fVar5 - (float10)fStack_48) * (fVar5 - (float10)fStack_48) +
               (fVar7 - (float10)fStack_44) * (fVar7 - (float10)fStack_44));
  fVar6 = (float10)DAT_0169aa6c;
  fVar7 = (float10)fpatan(fVar6,(float10)1);
  fVar7 = fVar7 * fVar5;
  fVar11 = (float)fVar7;
  fVar9 = (float10)fcos(fVar6);
  fStack_24 = fStack_3c * fVar11 + fStack_24;
  fStack_20 = fStack_38 * fVar11 + fStack_20;
  fStack_1c = fStack_34 * fVar11 + fStack_1c;
  param_1 = (int *)ghidra_f2p((DAT_0157d364 + DAT_0169aa6c));
  fVar11 = DAT_0169aa6c * 2.0 + DAT_0157d364;
  fVar6 = (float10)fsin(fVar6);
  fStack_18 = fVar10;
  do {
    fVar8 = (float10)fcos((float10)ghidra_p2f((void *)(param_1)));
    pfVar3 = *(float **)((int)param_3 + 4);
    fVar1 = (float)(fVar8 * (float10)(float)(fVar5 / fVar9));
    fVar8 = (float10)fsin((float10)ghidra_p2f((void *)(param_1)));
    fVar2 = (float)(fVar8 * (float10)(float)(fVar7 / fVar6));
    fStack_c = fVar10 * fVar1 + fStack_24 + fStack_3c * fVar2;
    fStack_8 = fStack_14 * fVar1 + fStack_20 + fStack_38 * fVar2;
    fStack_4 = fStack_10 * fVar1 + fStack_1c + fStack_34 * fVar2;
    if (pfVar3 < *(float **)((int)param_3 + 8)) {
      *(float **)((int)param_3 + 4) = pfVar3 + 3;
      if (pfVar3 != (float *)0x0) {
        *pfVar3 = fStack_c;
        pfVar3[1] = fStack_8;
        pfVar3[2] = fStack_4;
      }
    }
    else {
      pfVar3 = (float *)FUN_004b5ad0(param_3,pfVar3,&fStack_c);
      fVar10 = fStack_18;
    }
    param_1 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_1)) - fVar11 * 0.015625));
    if (ghidra_p2f((void *)(param_1)) < 0.0) {
      param_1 = (int *)ghidra_f2p((DAT_0169aa28 + ghidra_p2f((void *)(param_1))));
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return CONCAT31((int3)((uint)pfVar3 >> 8),1);
}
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
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_0169aa70

// FUN_00cc0870 @ 0x00cc0870 (SporeApp(V2).c:1406776) [ci_lift, frame, regvars, vcall_this]
void FUN_00cc0870_ghidra(void *this, undefined4 param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int **ppiVar6;
  int iVar7;
  void *this_00;
  undefined4 uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined4 unaff_retaddr;
  float fVar11;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar1 = param_2;
  local_24 = 0;
  *(undefined4 *)((int)this + 0x224) = 5;
  if (param_2 == (int *)0x0) {
    *(float *)((int)this + 0x59c) = *param_3;
    *(float *)((int)this + 0x5a0) = param_3[1];
    *(float *)((int)this + 0x5a4) = param_3[2];
    local_20 = *param_3;
    local_1c = param_3[1];
    local_18 = param_3[2];
  }
  else {
    *(undefined4 *)((int)this + 0x598) = *(undefined4 *)(*(int *)((int)this + 0x518) + 0x11c);
    piVar3 = *(int **)((int)this + 0x5d8);
    if (param_2 != piVar3) {
      (**(code **)(*param_2 + 0xbc))((void *)(param_2));
      *(int **)((int)this + 0x5d8) = piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
      }
    }
    piVar3 = (int *)(**(code **)(*piVar1 + 0xb8))((void *)(piVar1), &PTR_LAB_013f94d4);
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x28))((void *)(piVar3), &local_24,*(undefined4 *)((int)this + 0x598));
    local_20 = *pfVar5 - *pfVar4;
    local_1c = pfVar5[1] - pfVar4[1];
    local_18 = pfVar5[2] - pfVar4[2];
  }
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  if (*(int *)(*(int *)((int)this + 0x518) + 0x114) == 0) {
    piVar3 = (int *)((int)this + 0x34);
    local_24 = 1;
    param_2 = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
    }
    ppiVar6 = &param_2;
  }
  else {
    ppiVar6 = (int **)(*(int *)((int)this + 0x518) + 0x114);
    piVar3 = param_2;
  }
  piVar2 = *ppiVar6;
  if (((local_24 & 1) != 0) && (piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
  }
  iVar7 = *(int *)((int)this + 0x518);
  fVar10 = FUN_0104bda0(iVar7);
  fVar11 = (float)fVar10;
  iVar7 = FUN_00cb36e0(iVar7);
  FUN_00cbf120(piVar2,piVar1,local_14,local_20,local_1c,local_18,iVar7,fVar11);
  iVar7 = local_14[0];
  piVar1 = (int *)((int)this + 0x34);
  (**(code **)(*(int *)((int)this + 0x34) + 0x38))((void *)((int)this + 0x34), local_14[0]);
  this_00 = (void *)DoAllocateBuckets_e68c90(0x50,"Simulator/cPathFollowingLocomotion",0);
  if (this_00 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    uVar8 = FUN_0104bd90(*(int *)((int)this + 0x518));
    piVar3 = FUN_00cbaf00(this_00,(int *)&local_18,uVar8);
  }
  piVar2 = *(int **)((int)this + 0x51c);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x51c) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00c421b0(piVar1,*(int **)((int)this + 0x51c));
  *(undefined4 *)((int)this + 0x58c) = *(undefined4 *)(local_14[0] + -0xc);
  *(undefined4 *)((int)this + 0x590) = *(undefined4 *)(local_14[0] + -8);
  *(undefined4 *)((int)this + 0x594) = *(undefined4 *)(local_14[0] + -4);
  (**(code **)(*piVar1 + 0xc4))((void *)(piVar1), unaff_retaddr,0);
  *(undefined4 *)((int)this + 0x544) = 0;
  FUN_00bc3130((int)this + 0x548);
  puVar9 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  *(undefined4 *)((int)this + 0x520) = *puVar9;
  *(undefined4 *)((int)this + 0x524) = puVar9[1];
  *(undefined4 *)((int)this + 0x528) = puVar9[2];
  if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
    FUN_00f47380(iVar7);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00cc15b0 @ 0x00cc15b0 (SporeApp(V2).c:1406891) [ci_lift, frame, regvars, vcall_this]
int * FUN_00cc15b0_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0xb0);
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  void *unaff_retaddr;
#define piStack_b0 GHIDRA_FVAR(int *, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_80 GHIDRA_FARR(int, [32], 0x80)
  
  pvVar3 = param_1;
  if ((param_2 != (int *)0x0) && (iVar2 = FUN_008e7f80((int)param_2), iVar2 != 2)) {
    iVar2 = (**(code **)(*param_2 + 0x5c))((void *)(param_2), 0x436f315);
    if ((iVar2 != 0) && (pvVar3 = (void *)FUN_00bce5c0(iVar2), pvVar3 == unaff_retaddr)) {
      return param_2;
    }
    piVar4 = (int *)(**(code **)(*param_2 + 0x5c))((void *)(param_2), 0xe9cb8ba);
    pvVar3 = unaff_retaddr;
    if ((piVar4 != (int *)0x0) &&
       (pvVar5 = (void *)(**(code **)(*piVar4 + 0x84))((void *)(piVar4)), pvVar5 == unaff_retaddr)) {
      return param_2;
    }
  }
  local_98 = local_80;
  local_94 = local_98;
  FUN_00be5700(pvVar3,&local_98);
  if (local_98 != local_94) {
    do {
      iVar2 = FUN_00a68fb0(&DAT_01601760,(int)local_94 - (int)local_98 >> 2);
      if (local_98[iVar2] == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(local_98[iVar2] + 0x588);
      }
      iVar6 = FUN_008e7f80((int)piVar4);
      if (iVar6 == 0) {
        FUN_008e2b20((int *)&local_98);
        return piVar4;
      }
      piVar8 = (int *)local_94[-1];
      piVar4 = local_98 + iVar2;
      piVar1 = (int *)*piVar4;
      if (piVar8 != piVar1) {
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        *piVar4 = (int)piVar8;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      uVar7 = (int)local_94 - (int)local_98 >> 2;
      uVar9 = uVar7 - 1;
      if (uVar7 < uVar9) {
        piStack_b0 = (int *)0x0;
        FUN_00cbc200(&local_98,local_94,(void *)(uVar9 - uVar7),(int *)&piStack_b0);
      }
      else {
        FUN_00e25bd0(&local_98,local_98 + uVar9,local_94);
      }
    } while (local_98 != local_94);
  }
  piVar8 = (int *)FUN_00c8e810((int)pvVar3);
  FUN_00b93c60(&piStack_ac,piVar8[1] - *piVar8 >> 2);
  piVar4 = piStack_ac;
  FUN_00829110((int *)&piStack_b0,(int *)*piVar8,(int *)piVar8[1],(int)piStack_ac);
  piStack_a8 = piStack_b0;
  if (piVar4 != piStack_b0) {
    do {
      uVar9 = (int)piStack_a8 - (int)piVar4 >> 2;
      iVar2 = FUN_00a68fb0(&DAT_01601760,uVar9);
      piVar8 = (int *)piVar4[iVar2];
      iVar6 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      if ((iVar6 != 0x1007ae63) && (iVar6 = FUN_008e7f80((int)(piVar8 + 0x48)), iVar6 == 0)) {
        piVar8 = piVar8 + 0x48;
        goto LAB_00cc186d;
      }
      piStack_b0 = (int *)piVar4[iVar2];
      piVar8 = (int *)piStack_a8[-1];
      if (piVar8 != piStack_b0) {
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        piVar4[iVar2] = (int)piVar8;
        if (piStack_b0 != (int *)0x0) {
          (**(code **)(*piStack_b0 + 4))((void *)(piStack_b0));
        }
      }
      uVar7 = uVar9 - 1;
      if (uVar9 < uVar7) {
        piStack_b0 = (int *)0x0;
        FUN_00babb70(&piStack_ac,piStack_a8,(void *)(uVar7 - uVar9),(int *)&piStack_b0);
      }
      else {
        FUN_00e25bd0(&piStack_ac,piVar4 + uVar7,piStack_a8);
      }
      pvVar3 = param_1;
      piVar4 = piStack_ac;
    } while (piStack_ac != piStack_a8);
  }
  iVar2 = FUN_00bd9b40((int)pvVar3);
  if (iVar2 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(iVar2 + 0x120);
  }
LAB_00cc186d: ;
  FUN_00ae6970((int *)&piStack_ac);
  FUN_008e2b20((int *)&local_98);
  return piVar8;
}
#undef piStack_b0
#undef piStack_ac
#undef piStack_a8
#undef local_98
#undef local_94
#undef local_80

// FUN_00cc1c30 @ 0x00cc1c30
/* GHIDRA-STUB: body failed to compile as C: lvalue required as decrement operand @@ fVar18 = --(fVar21 * fVar18); */
undefined4 FUN_00cc1c30_ghidra(void *param_1)
{
  ghidra_unimplemented("FUN_00cc1c30_ghidra");
  return (undefined4)0;
}
#if 0
  int *piVar1;
  char cVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int *piVar9;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar10;
  int iVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  ulonglong uVar22;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  ushort uStack_68;
  short sStack_66;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_54 [9];
  float afStack_30 [3];
  float afStack_24 [9];
  
  iVar11 = (int)param_1 + 0x548;
  cVar2 = FUN_00feba90(iVar11);
  if (cVar2 == '\0') {
    FUN_00bc3130(iVar11);
    pvVar3 = (void *)FUN_00b3d300();
    pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    FUN_01011cc0((void *)((int)param_1 + 0x5dc),(int *)(pcVar4 + 4));
  }
  uVar22 = FUN_00bc3190(iVar11);
  fVar13 = (-(float10)(longlong)((uVar22 >> 0x20 & 0x80000000) << 0x20) +
           (float10)(uVar22 & 0x7fffffffffffffff)) * (float10)0.001;
  if ((float10)20.0 <= fVar13) {
    if (*(int **)((int)param_1 + 0x5cc) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x5cc) + 0xc))(0);
      piVar9 = *(int **)((int)param_1 + 0x5cc);
      *(undefined4 *)((int)param_1 + 0x5cc) = 0;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))();
      }
    }
    *(undefined4 *)((int)param_1 + 0x544) = 2;
    FUN_00e25bd0((undefined4 *)((int)param_1 + 0x5dc),*(int **)((int)param_1 + 0x5dc),
                 *(int **)((int)param_1 + 0x5e0));
    uVar10 = extraout_var_00;
  }
  else {
    piVar9 = (int *)((int)param_1 + 0x5cc);
    if (*(int *)((int)param_1 + 0x5cc) == 0) {
      uVar5 = FUN_0104bf10(*(int *)((int)param_1 + 0x518));
      piVar6 = (int *)FUN_0067ddd0();
      piVar1 = (int *)*piVar9;
      if (piVar1 != (int *)0x0) {
        *piVar9 = 0;
        (**(code **)(*piVar1 + 4))();
      }
      cVar2 = (**(code **)(*piVar6 + 0x2c))(uVar5,0,piVar9);
      if (cVar2 != '\0') {
        FUN_00434040(&uStack_68);
        puVar7 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))();
        uStack_64 = *puVar7;
        uStack_60 = puVar7[1];
        uStack_5c = puVar7[2];
        uStack_68 = uStack_68 | 4;
        sStack_66 = sStack_66 + 1;
        pfVar8 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))();
        fStack_80 = *pfVar8;
        fStack_78 = 1.0 / SQRT(fStack_80 * fStack_80 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2]
                              );
        fStack_80 = fStack_78 * fStack_80;
        fStack_7c = pfVar8[1] * fStack_78;
        fStack_78 = pfVar8[2] * fStack_78;
        pfVar8 = (float *)FUN_006985b0(afStack_30,&fStack_80);
        fStack_74 = *pfVar8;
        fStack_6c = 1.0 / SQRT(fStack_74 * fStack_74 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2]
                              );
        fStack_74 = fStack_6c * fStack_74;
        fStack_70 = pfVar8[1] * fStack_6c;
        fStack_6c = pfVar8[2] * fStack_6c;
        puVar7 = (undefined4 *)FUN_0069b440(afStack_24,&fStack_74,&fStack_80);
        puVar12 = auStack_54;
        for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar12 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar12 = puVar12 + 1;
        }
        uStack_68 = uStack_68 | 2;
        sStack_66 = sStack_66 + 1;
        (**(code **)(**(int **)((int)param_1 + 0x5cc) + 0x18))(&uStack_68);
        (**(code **)(**(int **)((int)param_1 + 0x5cc) + 8))(0);
        if (*(int *)((int)param_1 + 0x538) == 0xb) {
          pfVar8 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))();
          pvVar3 = (void *)FUN_00b3d300();
          piVar9 = (int *)FUN_00ace2c0(pvVar3);
          pvVar3 = (void *)FUN_00ac9310(piVar9,pfVar8);
          if (pvVar3 != (void *)0x0) {
            cCity_SetTarget810(pvVar3,*(int **)((int)param_1 + 0x5cc));
          }
        }
      }
    }
    fVar13 = (float10)fcos((float10)(float)fVar13 * (float10)0.05 * (float10)DAT_0157d364);
    pfVar8 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))();
    fVar18 = *pfVar8;
    fVar20 = pfVar8[2];
    fVar21 = 1.0 / SQRT(fVar18 * fVar18 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2] + 1e-08);
    fVar19 = pfVar8[1];
    iVar11 = FUN_00b3d350();
    fVar14 = FUN_00b7e4d0(iVar11);
    fVar17 = (float)(fVar14 * (float10)(float)(((float10)1 - fVar13) * (float10)0.5) * (float10)2.3)
    ;
    pfVar8 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))();
    fVar15 = *pfVar8 + -(fVar21 * fVar18) * fVar17;
    fVar16 = pfVar8[1] + -(fVar19 * fVar21) * fVar17;
    fVar17 = pfVar8[2] + -(fVar20 * fVar21) * fVar17;
    fVar18 = --(fVar21 * fVar18);
    fVar19 = --(fVar19 * fVar21);
    fVar20 = --(fVar20 * fVar21);
    piVar9 = (int *)(**(code **)(**(int **)((int)param_1 + 0x518) + 0x18))();
    iVar11 = *piVar9;
    if (((iVar11 == DAT_0169a8f0) && (piVar9[1] == DAT_0169a8f4)) && (piVar9[2] == DAT_0169a8f8)) {
      uVar5 = FUN_00cc1890(param_1,fVar15,fVar16,fVar17,fVar18,fVar19,fVar20);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    if (((iVar11 == DAT_0169a8e4) && (piVar9[1] == DAT_0169a8e8)) && (piVar9[2] == DAT_0169a8ec)) {
      uVar5 = FUN_00cc0700(fVar15,fVar16,fVar17,fVar18,fVar19,fVar20);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    if (((iVar11 == DAT_0169a89c) && (piVar9[1] == DAT_0169a8a0)) && (piVar9[2] == DAT_0169a8a4)) {
      uVar5 = FUN_00cbc3c0(param_1,fVar15,fVar16,fVar17,fVar18,fVar19,fVar20);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    cVar2 = FUN_004eb930(piVar9,&DAT_0169a908);
    uVar10 = extraout_var;
    if (cVar2 != '\0') {
      uVar5 = FUN_00cbc7f0(param_1,fVar15,fVar16,fVar17,fVar18,fVar19,fVar20);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return CONCAT31(uVar10,1);
#endif

// FUN_00cc26a0 @ 0x00cc26a0 (SporeApp(V2).c:1407495) [code_label, vcall_this]
void * FUN_00cc26a0(double param_1_, double param_2_, double param_3_, int param_4_, int param_5_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  char param_4 = (char)param_4_;
  char param_5 = (char)param_5_;
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  bool bVar2;
  void *pvVar3;
  char *pcVar4;
  uint *puVar5;
  float *pfVar6;
  int iVar7;
  void *pvVar8;
  float fVar9;
  int local_10;
  void *local_c;
  float local_8;
  
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar7 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
  local_c = (void *)0x0;
  local_8 = 0.0;
  local_10 = 0;
  pvVar3 = (void *)0x0;
  if (0 < iVar7) {
    do {
      pvVar3 = *(void **)(*(int *)(pcVar4 + 4) + local_10 * 4);
      iVar1 = *(int *)((int)pvVar3 + 0x714);
      bVar2 = FUN_00c38990(pvVar3,1);
      if ((!bVar2) &&
         ((*(int *)((int)pvVar3 + 0x6c8) == 0 ||
          (puVar5 = FUN_00bc96a0((void *)(*(int *)((int)pvVar3 + 0x6c8) + 8),8,0),
          puVar5 == (uint *)0x0)))) {
        pvVar8 = (void *)0x0;
        if ((param_5 != '\0') && (((iVar1 == 2 || (iVar1 == 4)) || (iVar1 == 5)))) {
          pvVar8 = pvVar3;
        }
        if ((param_4 != '\0') && ((iVar1 == 0 || (iVar1 == 3)))) {
          pvVar8 = pvVar3;
        }
        if (pvVar8 != (void *)0x0) {
          pfVar6 = (float *)(**(code **)(*(int *)((int)pvVar8 + 0x34) + 0x2c))((void *)((int)pvVar8 + 0x34));
          fVar9 = (param_3 - pfVar6[2]) * (param_3 - pfVar6[2]) +
                  (param_2 - pfVar6[1]) * (param_2 - pfVar6[1]) +
                  (param_1 - *pfVar6) * (param_1 - *pfVar6);
          if ((local_c == (void *)0x0) || (fVar9 < local_8)) {
            local_c = pvVar8;
            local_8 = fVar9;
          }
        }
      }
      local_10 = local_10 + 1;
      pvVar3 = local_c;
    } while (local_10 < iVar7);
  }
  return pvVar3;
}

// FUN_00fb7f00 @ 0x00fb7f00 (SporeApp(V2).c:1860237)
void FUN_00fb7f00(int param_1, int param_2, int param_3, int param_4)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  
  iVar11 = 0;
  puVar10 = (undefined1 *)(param_1 + 0x3fc02 + param_4 * 4);
  puVar9 = (undefined1 *)(param_1 + 0x3fc00 + param_4 * 4);
  do {
    fVar13 = (float)iVar11 * 0.24313726;
    iVar7 = (int)ROUND(fVar13);
    if (fVar13 < (float)iVar7) {
      iVar7 = iVar7 + -1;
    }
    iVar8 = iVar7 * 0x40 + param_3;
    fVar13 = fVar13 - (float)iVar7;
    bVar1 = *(byte *)(param_2 + 1 + iVar8 * 4);
    fVar12 = 1.0 - fVar13;
    bVar2 = *(byte *)(param_2 + 0x101 + iVar8 * 4);
    bVar3 = *(byte *)(param_2 + 2 + iVar8 * 4);
    bVar4 = *(byte *)(param_2 + 0x102 + iVar8 * 4);
    bVar5 = *(byte *)(param_2 + 3 + iVar8 * 4);
    bVar6 = *(byte *)(param_2 + 0x103 + iVar8 * 4);
    *puVar9 = (char)(int)((float)*(byte *)(param_2 + 0x100 + iVar8 * 4) * fVar13 +
                         (float)*(byte *)(param_2 + iVar8 * 4) * fVar12);
    puVar10[-1] = (char)(int)((float)bVar1 * fVar12 + (float)bVar2 * fVar13);
    *puVar10 = (char)(int)((float)bVar3 * fVar12 + (float)bVar4 * fVar13);
    puVar10[1] = (char)(int)((float)bVar5 * fVar12 + (float)bVar6 * fVar13);
    iVar11 = iVar11 + 1;
    puVar9 = puVar9 + -0x400;
    puVar10 = puVar10 + -0x400;
  } while (iVar11 < 0x100);
  return;
}

// FUN_01359ed0 @ 0x01359ed0 (SporeApp(V2).c:2463690) [code_label, frame]
void FUN_01359ed0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_006930f0();
  extern uint LAB_00ac88c0();
  extern uint LAB_00acbba0();
  extern uint LAB_00b6e3a0();
  extern uint LAB_00bcd450();
  extern uint LAB_00bd1780();
  extern uint LAB_00bd17b0();
  extern uint LAB_00c87090();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mpOwner";
  local_3c[1] = (char *)0x32128d8;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bd0d50;
  local_14 = &LAB_00bd17b0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00bcd450;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x524;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157d398;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLastPosition";
  local_3c[1] = (char *)0x32128d9;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x518;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157d3d4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMinDamage";
  local_3c[1] = (char *)0x32128da;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x528;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157d410;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxDamage";
  local_3c[1] = (char *)0x32128db;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x52c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157d44c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = (char *)((int)"@mDamageType" + 1);
  local_3c[1] = (char *)0x32128dc;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x530;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157d488;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTool";
  local_3c[1] = (char *)0x32128dd;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = &LAB_00bd1780;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x534;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157d4c4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
