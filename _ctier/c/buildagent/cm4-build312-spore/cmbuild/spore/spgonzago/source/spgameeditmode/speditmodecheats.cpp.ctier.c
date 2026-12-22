/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b93f40 @ 0x00b93f40 (SporeApp(V2).c:1212100) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015d9c70
#define DAT_015d9c70 (*(char *)GIMG(0x15d9c70))
void FUN_00b93f40_ghidra(undefined4 param_1, undefined4 *param_2, int param_3, int param_4)
{
  undefined4 stack0xffffffec;
  short sVar1;
  code *pcVar2;
  char cVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  if (((int *)param_2[0x10f] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_2[0x10f] + 0x24))(0xa8f33541,&param_2), cVar3 == '\0')) {
    cVar3 = '\0';
  }
  else {
    sVar1 = *(short *)((int)param_2 + 0x12);
    if ((sVar1 == 1) || (cVar3 = DAT_015d9c70, sVar1 == 0x10)) {
      if ((*(byte *)(param_2 + 4) & 0x30) == 0) {
        cVar3 = *(char *)(-(uint)(sVar1 != 0) & (uint)param_2);
      }
      else {
        cVar3 = *(char *)*param_2;
      }
    }
  }
  pvVar4 = (void *)FUN_00b3d300();
  piVar5 = FUN_00b20c60(pvVar4,0x36be27e);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x36be278);
  }
  piVar5[0x47] = 0;
  piVar5[0x48] = 0;
  piVar5[0x49] = 0;
  piVar5[0x4f] = 0;
  piVar5[0x45] = param_4;
  piVar5[0x44] = param_3;
  piVar5[0x4a] = (uint)(cVar3 == '\0');
  pcVar2 = *(code **)(piVar5[0xd] + 0x38);
  piVar5[0x42] = -0x6e01ae85;
  piVar5[0x43] = 0x1be418e;
  piVar5[0x4b] = 0;
  piVar5[0x4c] = 0;
  piVar5[0x4d] = 0;
  piVar5[0x4e] = 0;
  piVar5[0x50] = 5;
  (*pcVar2)(param_1);
  puVar6 = (undefined4 *)&stack0xffffffec;
  pvVar4 = (void *)FUN_00b3d350();
  FUN_00b7f190(pvVar4,puVar6,param_1);
  (**(code **)(piVar5[0xd] + 0x3c))((void *)(piVar5 + 0xd), &stack0xffffffec);
  FUN_00b931c0(piVar5,-1,0xffffffff);
  return;
}
#undef DAT_015d9c70
#define DAT_015d9c70 (*(undefined1 *)GIMG(0x15d9c70))

// FUN_00b9caa0 @ 0x00b9caa0 (SporeApp(V2).c:1218161) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00b9caa0_ghidra(void)
{
  GHIDRA_FRAME(0x1a0);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00b9ce93();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xfffffe58;
  undefined4 stack0xfffffe60;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  char cVar5;
  bool bVar6;
  ushort uVar7;
  int *piVar8;
  int iVar9;
  void *pvVar10;
  undefined4 uVar11;
  uint *puVar12;
  undefined4 uVar13;
  float *pfVar14;
  char *pcVar15;
  float **ppfVar16;
  int *piVar17;
  float *pfVar18;
  undefined2 extraout_var;
  void *this;
  undefined2 extraout_var_00;
  undefined4 *******pppppppuVar19;
  undefined4 *******pppppppuVar20;
  uint uVar21;
  int iVar22;
  undefined4 *******pppppppuVar23;
  int *unaff_EBP;
  int *piVar24;
  float *unaff_ESI;
  uint uVar25;
  undefined4 *puVar26;
  uint uVar27;
  float10 fVar28;
  undefined **ppuVar29;
  float *pfVar30;
  float fVar31;
  float fVar32;
  float *pfVar33;
#define pfStack_19c GHIDRA_FVAR(float *, 0x19c)
#define local_198 GHIDRA_FVAR(int *, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
  undefined4 *****pppppuStack_18c;
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define pvStack_184 GHIDRA_FVAR(void *, 0x184)
#define apfStack_180 GHIDRA_FARR(float *, [2], 0x180)
#define uStack_175 GHIDRA_FVAR(undefined1, 0x175)
#define local_174 GHIDRA_FVAR(float *, 0x174)
#define pfStack_170 GHIDRA_FVAR(float *, 0x170)
#define puStack_16c GHIDRA_FVAR(undefined1 *, 0x16c)
#define puStack_168 GHIDRA_FVAR(undefined1 *, 0x168)
#define uStack_164 GHIDRA_FVAR(undefined4, 0x164)
#define piStack_160 GHIDRA_FVAR(int *, 0x160)
#define piStack_15c GHIDRA_FVAR(int *, 0x15c)
#define piStack_158 GHIDRA_FVAR(int *, 0x158)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define afStack_128 GHIDRA_FARR(float, [5], 0x128)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define aiStack_10c GHIDRA_FARR(int, [2], 0x10c)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define auStack_ec GHIDRA_FARR(undefined1, [4], 0xec)
  undefined4 ******ppppppuStack_e8;
  undefined4 ******ppppppuStack_e4;
  undefined4 ******ppppppuStack_e0;
#define uStack_dc GHIDRA_FVAR(uint, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define auStack_d4 GHIDRA_FARR(undefined4, [2], 0xd4)
#define pfStack_cc GHIDRA_FVAR(float *, 0xcc)
#define pfStack_c8 GHIDRA_FVAR(float *, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define auStack_c0 GHIDRA_FARR(undefined1, [160], 0xc0)
#define auStack_20 GHIDRA_FARR(undefined1, [32], 0x20)
  
  FUN_00b3d300();
  piVar8 = (int *)PropertyManager();
  local_198 = (int *)0x0;
  iVar9 = FUN_00b3d300();
  iVar9 = FUN_00f67d90(iVar9);
  iVar9 = FUN_00c75420(iVar9);
  piVar17 = local_198;
  pfVar14 = *(float **)(&DAT_01465990 + iVar9 * 4);
  local_174 = pfVar14;
  if (local_198 != (int *)0x0) {
    local_198 = (int *)0x0;
    (**(code **)(*piVar17 + 4))((void *)(piVar17));
  }
  cVar5 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), pfVar14,0x302a1c9,&local_198);
  if (cVar5 != '\0') {
    pvVar10 = (void *)FUN_00b3d350();
    pvStack_184 = pvVar10;
    uVar11 = SP_nProcLevelGen_GetTRGStartingLocation(&local_198,&uStack_175);
    FUN_00b992c0();
    if ((char)uVar11 == '\0') {
      puVar26 = (undefined4 *)FUN_00b81720(pvVar10,afStack_128);
      local_198 = (int *)*puVar26;
      fStack_194 = (float)puVar26[1];
      fStack_190 = (float)puVar26[2];
    }
    else {
      cVar5 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), 0x3d7f90a,0x302a1c9,&stack0xfffffe60);
      if (cVar5 != '\0') {
        unaff_ESI = (float *)0x0;
        pfStack_19c = (float *)0x0;
        fStack_188 = 0.0;
        FUN_0040cf10((int *)0x0,0x24a02634,(undefined4 *)&stack0xfffffe58);
        FUN_0040cf10((int *)0x0,0xcbb8d102,&pfStack_19c);
        FUN_0040cf10((int *)0x0,0x561c98ac,&fStack_188);
        FUN_00b90ea0(&DAT_0156c060,(float *)&local_198,0.0,ghidra_p2f((void *)(pfStack_19c)),fStack_188);
        cVar5 = (**(code **)(_DAT_00000000 + 0x1c))(0xbb64b481);
        if (cVar5 != '\0') {
          puVar12 = (uint *)(**(code **)(_DAT_00000000 + 0x28))(0xbb64b481);
          if ((puVar12[4] & 0x30) == 0) {
            uVar21 = (uint)(*(short *)((int)puVar12 + 0x12) != 0);
            uVar27 = -(uint)(*(short *)((int)puVar12 + 0x12) != 0) & (uint)puVar12;
          }
          else {
            uVar21 = puVar12[2];
            uVar27 = *puVar12;
          }
          FUN_00b9aa10((float *)&local_198,uVar27,uVar21);
        }
      }
    }
    uVar11 = FUN_0104c100(((int)GIMG(0x1581208)));
    pvVar10 = (void *)0x0;
    uVar13 = FUN_0104bd80(((int)GIMG(0x1581208)));
    FUN_00c99dc0(&local_198,uVar13,uVar11,pvVar10);
    uVar27 = 0;
    afStack_128[0] = -1.6259574e+22;
    afStack_128[1] = 2.775433e+21;
    afStack_128[2] = -4.548124e+30;
    afStack_128[3] = -1.5340626e-23;
    uVar21 = 6;
    if (((unaff_EBP != (int *)0x0) &&
        (cVar5 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0xa6df0147,&stack0xfffffe58), uVar21 = 6,
        cVar5 != '\0')) && (*(short *)((int)unaff_ESI + 0x12) == 10)) {
      puVar12 = FUN_0041ea00(unaff_ESI);
      uVar21 = *puVar12;
    }
    uVar25 = 0;
    if (uVar21 != 0) {
      do {
        if (3 < uVar25) break;
        unaff_ESI = (float *)ghidra_f2p(afStack_128[uVar25]);
        iVar9 = FUN_00b9b090((float *)&local_198,(int)&stack0xfffffe58,1,(int)unaff_ESI);
        if (iVar9 == 0) {
          uVar25 = uVar25 + 1;
        }
        else {
          uVar27 = uVar27 + iVar9;
        }
      } while (uVar27 < uVar21);
    }
    bVar6 = FUN_006a25a0(DAT_015fd918,0x4d8f5e6);
    pfVar14 = (float *)FUN_00ac8fa0(unaff_EBP,0xd914eed2,3);
    pfStack_19c = pfVar14;
    fVar28 = FUN_004e1c70(unaff_EBP,0x1d92aa9d,1.0);
    pppppuStack_18c = (undefined4 *****)ghidra_f2p((float)(fVar28 * (float10)0.5));
    fVar28 = FUN_004e1c70(unaff_EBP,0x7f8d0f30,250.0);
    fStack_188 = (float)(fVar28 * fVar28);
    fVar28 = FUN_004e1c70(unaff_EBP,0x78044a34,30.0);
    fStack_13c = (float)fVar28;
    piVar17 = piStack_160;
    if ((bVar6) && (pfVar14 != (float *)0x0)) {
      piStack_160 = (int *)0x0;
      piStack_15c = (int *)0x0;
      piStack_158 = (int *)0x0;
      FUN_00d01790(&piStack_160,uVar27);
      pvVar10 = (void *)FUN_00b3d300();
      pcVar15 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,
                             0x36be27e);
      piVar8 = *(int **)(pcVar15 + 8);
      piVar3 = piStack_15c;
      for (piVar17 = *(int **)(pcVar15 + 4); piVar17 != piVar8; piVar17 = piVar17 + 1) {
        piVar24 = piVar3;
        if (*(int *)(*piVar17 + 0x108) == 0x57f09e5e) {
          piVar1 = (int *)(*piVar17 + 0x34);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
          }
          if (piVar3 < piStack_158) {
            piVar24 = piVar3 + 1;
            piStack_15c = piVar24;
            if (piVar3 != (int *)0x0) {
              *piVar3 = (int)piVar1;
              if (piVar1 == (int *)0x0) goto LAB_00b9ce93;
              (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
            }
          }
          else {
            FUN_00bab900(&piStack_160,piVar3,(int *)&stack0xfffffe58);
            piVar24 = piStack_15c;
          }
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
          }
        }
LAB_00b9ce93: ;
        pfVar14 = pfStack_19c;
        piVar3 = piVar24;
      }
      unaff_ESI = (float *)((int)piStack_15c - (int)piStack_160 >> 2);
      ppfVar16 = &pfStack_19c;
      if (unaff_ESI <= pfVar14) {
        ppfVar16 = (float **)&stack0xfffffe58;
      }
      pfVar14 = *ppfVar16;
      HeapOps(piStack_160,piStack_160 + (int)pfVar14,piStack_15c,local_198,fStack_194,
                   fStack_190);
      iVar9 = FUN_00cd40b0();
      pvVar10 = *(void **)(iVar9 + 0x2c);
      puVar12 = *(uint **)(iVar9 + 0x30);
      aiStack_10c[0] = iVar9;
      piVar17 = FUN_00b969a0(puVar12,puVar12,pvVar10);
      FUN_01023030(piVar17,*(int **)(iVar9 + 0x30));
      iVar22 = (int)((ulonglong)((longlong)((int)puVar12 - (int)pvVar10) * -0x66666667) >> 0x20);
      *(int *)(iVar9 + 0x30) = *(int *)(iVar9 + 0x30) + ((iVar22 >> 3) - (iVar22 >> 0x1f)) * 0x14;
      FUN_00c77a00((void *)(iVar9 + 0x2c),(uint)pfVar14);
      local_174 = (float *)0x0;
      pfStack_170 = (float *)0x0;
      puStack_16c = (undefined1 *)0x0;
      pfVar33 = (float *)0x0;
      if (pfVar14 != (float *)0x0) {
        do {
          pfVar18 = (float *)(**(code **)(*(int *)piStack_160[(int)pfVar33] + 0x2c))();
          if (fStack_188 <=
              (ghidra_p2f((void *)(local_198)) - *pfVar18) * (ghidra_p2f((void *)(local_198)) - *pfVar18) +
              (fStack_190 - pfVar18[2]) * (fStack_190 - pfVar18[2]) +
              (fStack_194 - pfVar18[1]) * (fStack_194 - pfVar18[1])) break;
          FUN_00ac4570(&local_174,local_174,pfStack_170);
          fStack_14c = *pfVar18 - ghidra_p2f((void *)(local_198));
          fStack_144 = pfVar18[2] - fStack_190;
          fStack_148 = pfVar18[1] - fStack_194;
          unaff_ESI = (float *)ghidra_f2p((1.0 / SQRT(fStack_148 * fStack_148 +
                                           fStack_144 * fStack_144 + fStack_14c * fStack_14c + 1e-08
                                          )));
          pfStack_19c = (float *)ghidra_f2p((ghidra_p2f((void *)(unaff_ESI)) * fStack_14c * fStack_13c));
          fStack_140 = fStack_148 * ghidra_p2f((void *)(unaff_ESI)) * fStack_13c;
          fStack_138 = fStack_144 * ghidra_p2f((void *)(unaff_ESI)) * fStack_13c;
          fStack_104 = ghidra_p2f((void *)(pfStack_19c)) + ghidra_p2f((void *)(local_198));
          fStack_100 = fStack_140 + fStack_194;
          fStack_fc = fStack_138 + fStack_190;
          FUN_00b815a0(pvStack_184,&fStack_134,&fStack_104);
          fStack_f8 = *pfVar18 - ghidra_p2f((void *)(pfStack_19c));
          fStack_f4 = pfVar18[1] - fStack_140;
          fStack_f0 = pfVar18[2] - fStack_138;
          FUN_00b815a0(pvStack_184,afStack_128,&fStack_f8);
          fVar32 = 1.0;
          ppfVar16 = &local_174;
          fVar31 = 0.0;
          pfVar18 = afStack_128;
          pfVar30 = &fStack_134;
          ppuVar29 = &PTR_DAT_01565b18;
          pvVar10 = (void *)FUN_00b3d290();
          cVar5 = CAStar_findPath(pvVar10,(int *)ppuVar29,(int *)pfVar30,(int *)pfVar18,(int)ppfVar16,
                               fVar31,fVar32);
          if (cVar5 != '\0') {
            FUN_00b89770((void *)(iVar9 + 0x2c));
            iVar22 = *(int *)(aiStack_10c[0] + 0x30);
            puVar26 = (undefined4 *)(iVar22 + -0x14);
            FUN_00473890(puVar26,((int)pfStack_170 - (int)local_174) / 0x3c + 1);
            pfVar18 = *(float **)(iVar22 + -0x10);
            if (pfVar18 < *(float **)(iVar22 + -0xc)) {
              *(float **)(iVar22 + -0x10) = pfVar18 + 3;
              pfVar30 = local_174;
              pfVar4 = pfStack_170;
              if (pfVar18 != (float *)0x0) {
                *pfVar18 = fStack_134;
                pfVar18[1] = fStack_130;
                pfVar18[2] = fStack_12c;
              }
            }
            else {
              FUN_004b5ad0(puVar26,pfVar18,&fStack_134);
              pfVar30 = local_174;
              pfVar4 = pfStack_170;
            }
            for (; unaff_ESI = pfStack_170, pfVar30 != pfStack_170; pfVar30 = pfVar30 + 0xf) {
              pfStack_170 = pfVar4;
              FUN_00b815a0(pvStack_184,afStack_128 + 4,pfVar30);
              puVar2 = *(undefined4 **)(iVar22 + -0x10);
              if (puVar2 < *(undefined4 **)(iVar22 + -0xc)) {
                *(undefined4 **)(iVar22 + -0x10) = puVar2 + 3;
                if (puVar2 != (undefined4 *)0x0) {
                  *puVar2 = afStack_128[4];
                  puVar2[1] = uStack_114;
                  puVar2[2] = uStack_110;
                }
              }
              else {
                FUN_004b5ad0(puVar26,puVar2,afStack_128 + 4);
              }
              pfVar4 = pfStack_170;
              pfStack_170 = unaff_ESI;
            }
            pfStack_170 = pfVar4;
            FUN_00b922c0(puVar26,ghidra_p2f((void *)(pppppuStack_18c)));
          }
          pfVar33 = (float *)((int)pfVar33 + 1);
        } while (pfVar33 < pfVar14);
      }
      piVar8 = piStack_160;
      piVar17 = piStack_160;
      piVar3 = piStack_15c;
      if ((local_174 != (float *)0x0) && (local_174[-1] != 0.0)) {
        FUN_00f47380((int)local_174);
        piVar8 = piStack_160;
        piVar17 = piStack_160;
        piVar3 = piStack_15c;
      }
      for (; piVar1 = piStack_15c, piVar24 = piStack_160, piVar8 < piStack_15c; piVar8 = piVar8 + 1)
      {
        piStack_160 = piVar17;
        piStack_15c = piVar3;
        if ((int *)*piVar8 != (int *)0x0) {
          (**(code **)(*(int *)*piVar8 + 0xc0))((void *)(*piVar8));
        }
        piVar17 = piStack_160;
        piVar3 = piStack_15c;
        piStack_15c = piVar1;
        piStack_160 = piVar24;
      }
      piStack_15c = piVar3;
      if ((piStack_160 != (int *)0x0) && (piStack_160[-1] != 0)) {
        piStack_160 = piVar17;
        FUN_00f47380((int)piVar24);
        piVar17 = piStack_160;
      }
    }
    piStack_160 = piVar17;
    cVar5 = (**(code **)(*unaff_EBP + 0x1c))((void *)(unaff_EBP), 0xa1d6248e);
    if (cVar5 != '\0') {
      puVar12 = (uint *)(**(code **)((int)*unaff_ESI + 0x28))(0xa1d6248e);
      if ((puVar12[4] & 0x30) == 0) {
        uVar21 = (uint)(*(short *)((int)puVar12 + 0x12) != 0);
        uVar27 = -(uint)(*(short *)((int)puVar12 + 0x12) != 0) & (uint)puVar12;
      }
      else {
        uVar21 = puVar12[2];
        uVar27 = *puVar12;
      }
      FUN_00b9aa10((float *)&pfStack_19c,uVar27,uVar21);
    }
    cVar5 = (**(code **)((int)*unaff_ESI + 0x1c))(0xf7084224);
    if (cVar5 != '\0') {
      puVar12 = (uint *)(**(code **)(*unaff_EBP + 0x28))((void *)(unaff_EBP), 0xf7084224);
      if ((puVar12[4] & 0x30) == 0) {
        uVar21 = (uint)(*(short *)((int)puVar12 + 0x12) != 0);
        uVar27 = -(uint)(*(short *)((int)puVar12 + 0x12) != 0) & (uint)puVar12;
      }
      else {
        uVar21 = puVar12[2];
        uVar27 = *puVar12;
      }
      FUN_00b9b090((float *)&local_198,uVar27,uVar21,0);
    }
    pfVar14 = (float *)0x471c4000;
    if (((unaff_EBP != (int *)0x0) &&
        (cVar5 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0xf64f11be,apfStack_180), cVar5 != '\0')) &&
       (*(short *)((int)apfStack_180[0] + 0x12) == 0xd)) {
      pfVar14 = apfStack_180[0];
      if (((uint)apfStack_180[0][4] & 0x30) != 0) {
        pfVar14 = (float *)ghidra_f2p(*apfStack_180[0]);
      }
      pfVar14 = (float *)ghidra_f2p((*pfVar14 * *pfVar14));
    }
    FUN_00b9c830(unaff_EBP,(float *)&local_198,ghidra_p2f((void *)(pfVar14)),(int *)0x204e6edd,(int *)0x73cc6df5);
    local_174 = (float *)0x0;
    eastl_fixed_pool_base_init(&local_174,(int)auStack_c0,0xa0,0x14,4);
    pfVar14 = local_174;
    puStack_168 = auStack_20;
    puStack_16c = auStack_c0;
    uStack_164 = 0x14;
    ppppppuStack_e8 = (undefined4 ******)0x0;
    ppppppuStack_e4 = (undefined4 ******)0x0;
    ppppppuStack_e0 = (undefined4 ******)0x0;
    uStack_dc = 0;
    uStack_d8 = 0;
    auStack_d4[0] = 0;
    eastl_fixed_pool_base_init(auStack_d4,(int)local_174,0xa0,0x14,4);
    pvVar10 = pvStack_184;
    ppppppuStack_e8 = &ppppppuStack_e8;
    pfStack_cc = pfVar14;
    pfStack_c8 = pfVar14 + 0x28;
    uStack_c4 = 0x14;
    ppppppuStack_e0 = (undefined4 *******)0x0;
    uStack_dc = uStack_dc & 0xffffff00;
    uStack_d8 = 0;
    ppppppuStack_e4 = ppppppuStack_e8;
    uVar7 = FUN_00b88590(pvStack_184,(float *)&local_198);
    pppppuStack_18c = (undefined4 *****)CONCAT22(extraout_var,uVar7);
    apfStack_180[0] = (float *)((uint)apfStack_180[0] & 0xffffff00);
    FUN_00b971b0(auStack_ec,apfStack_180,(uint *)&pppppuStack_18c);
    this = (void *)FUN_00b3d300();
    pcVar15 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
    piVar8 = *(int **)(pcVar15 + 8);
    for (piVar17 = *(int **)(pcVar15 + 4); piVar17 != piVar8; piVar17 = piVar17 + 1) {
      iVar9 = *piVar17;
      if ((*(int *)(iVar9 + 0x108) == -0x6e01ae85) &&
         ((*(int *)(iVar9 + 0x110) == -0x512f722c || (*(int *)(iVar9 + 0x110) == -0x27398fde)))) {
        pfVar14 = (float *)(**(code **)(*(int *)(iVar9 + 0x34) + 0x2c))((void *)(iVar9 + 0x34));
        uVar7 = FUN_00b88590(pvVar10,pfVar14);
        pppppuStack_18c = (undefined4 *****)CONCAT22(extraout_var_00,uVar7);
        pppppppuVar23 = &ppppppuStack_e8;
        pppppppuVar19 = (undefined4 *******)ppppppuStack_e0;
        if ((undefined4 *******)ppppppuStack_e0 != (undefined4 *******)0x0) {
          do {
            if (pppppppuVar19[4] < pppppuStack_18c) {
              pppppppuVar20 = (undefined4 *******)*pppppppuVar19;
            }
            else {
              pppppppuVar20 = (undefined4 *******)pppppppuVar19[1];
              pppppppuVar23 = pppppppuVar19;
            }
            pppppppuVar19 = pppppppuVar20;
          } while (pppppppuVar20 != (undefined4 *******)0x0);
          if ((pppppppuVar23 != &ppppppuStack_e8) && (pppppppuVar23[4] <= pppppuStack_18c))
          goto LAB_00b9d5fe;
        }
        apfStack_180[0] = (float *)((uint)apfStack_180[0] & 0xffffff00);
        FUN_00b971b0(auStack_ec,aiStack_10c,(uint *)&pppppuStack_18c);
        FUN_00b9c830(unaff_EBP,pfVar14,3.4028235e+38,(int *)0x84f2454a,(int *)0x242811c2);
      }
LAB_00b9d5fe: ;
    }
    FUN_00d3b370(auStack_ec,ppppppuStack_e0);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return;
}
#undef pfStack_19c
#undef local_198
#undef fStack_194
#undef fStack_190
#undef fStack_188
#undef pvStack_184
#undef apfStack_180
#undef uStack_175
#undef local_174
#undef pfStack_170
#undef puStack_16c
#undef puStack_168
#undef uStack_164
#undef piStack_160
#undef piStack_15c
#undef piStack_158
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef afStack_128
#undef uStack_114
#undef uStack_110
#undef aiStack_10c
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef auStack_ec
#undef uStack_dc
#undef uStack_d8
#undef auStack_d4
#undef pfStack_cc
#undef pfStack_c8
#undef uStack_c4
#undef auStack_c0
#undef auStack_20
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00d14600 @ 0x00d14600 (SporeApp(V2).c:1465797)
undefined * FUN_00d14600(byte *param_1)
{
  int iVar1;
  undefined *puVar2;
  undefined **ppuVar3;
  
  ppuVar3 = &PTR__Str2_01408a60_015825e8;
  puVar2 = PTR__Str2_01408a60_015825e8;
  while( true ) {
    if (puVar2 == (undefined *)0x0) {
      puVar2 = (undefined *)EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
      return puVar2;
    }
    iVar1 = _stricmp((char *)param_1,*ppuVar3);
    if (iVar1 == 0) break;
    ppuVar3 = ppuVar3 + 2;
    puVar2 = *ppuVar3;
  }
  return ppuVar3[1];
}

// FUN_00d14690 @ 0x00d14690 (SporeApp(V2).c:1465821) [vcall_this]
uint FUN_00d14690(void *this, undefined4 *param_1)
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  float10 fVar6;
  
  if (0x1f < *(uint *)(*(uint *)((int)this + 0x148) + 0x118)) {
    return *(uint *)((int)this + 0x148) & 0xffffff00;
  }
  EA_ArgScript_cArguments_SplitIntoArguments((void *)((int)this + 0xd8),(byte *)*param_1);
  param_1 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments((void *)((int)this + 0xd8),(int *)&param_1,2,2);
  iVar3 = _stricmp((char *)*puVar2,"triggerSourceFromDefinition");
  if (iVar3 != 0) {
    iVar3 = _stricmp((char *)*puVar2,"trigger");
    if (iVar3 != 0) {
      puVar5 = FUN_00d14600((byte *)*puVar2);
      iVar3 = *(int *)((int)this + 0x148);
      switch((int)(puVar5)) {
      case 0x1: ;
        cVar1 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), puVar2[1]);
        *(uint *)(iVar3 + 0x11c + *(int *)(iVar3 + 0x118) * 4) = (uint)(cVar1 != '\0');
        *(int *)(iVar3 + 0x118) = *(int *)(iVar3 + 0x118) + 1;
        return 1;
      default: ;
        uVar4 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar2[1]);
        break;
      case 0x9: ;
        uVar4 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar2[1]);
        break;
      case 0xd: ;
        fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar2[1]);
        *(float *)(iVar3 + 0x11c + *(int *)(iVar3 + 0x118) * 4) = (float)fVar6;
        *(int *)(iVar3 + 0x118) = *(int *)(iVar3 + 0x118) + 1;
        return 1;
      }
      *(undefined4 *)(iVar3 + 0x11c + *(int *)(iVar3 + 0x118) * 4) = uVar4;
      *(int *)(iVar3 + 0x118) = *(int *)(iVar3 + 0x118) + 1;
      return 1;
    }
    uVar4 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar2[1]);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  uVar4 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), puVar2[1]);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00d14830 @ 0x00d14830 (SporeApp(V2).c:1465874) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_0169d620
#undef DAT_0169d624
#undef DAT_0169d628
#undef DAT_0169d62c
#undef DAT_0169d630
#undef DAT_0169d634
#undef DAT_0169d638
#define DAT_0169d620 (*(undefined4 *)GIMG(0x169d620))
#define DAT_0169d624 (*(undefined4 *)GIMG(0x169d624))
#define DAT_0169d628 (*(undefined4 *)GIMG(0x169d628))
#define DAT_0169d62c (*(undefined4 *)GIMG(0x169d62c))
#define DAT_0169d630 (*(undefined4 *)GIMG(0x169d630))
#define DAT_0169d634 (*(undefined4 *)GIMG(0x169d634))
#define DAT_0169d638 (*(undefined4 *)GIMG(0x169d638))
void FUN_00d14830_ghidra(int param_1)
{
  undefined4 stack0xffffffe8;
  void *this;
  int *piVar1;
  int *piVar2;
  undefined4 *puStack_4;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x90))((void *)(*(int *)(param_1 + 4)), param_1,&DAT_013f2264);
  *(float *)(param_1 + 300) = DAT_0169d620;
  *(float *)(param_1 + 0x130) = DAT_0169d624;
  *(float *)(param_1 + 0x134) = DAT_0169d628;
  *(float *)(param_1 + 0x138) = DAT_0169d62c;
  *(float *)(param_1 + 0x13c) = DAT_0169d630;
  *(float *)(param_1 + 0x140) = DAT_0169d634;
  piVar2 = (int *)0x0;
  *(float *)(param_1 + 0x144) = DAT_0169d638;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  FUN_0083b9d0((void *)(param_1 + 0x10),puStack_4,*(int **)(param_1 + 4));
  this = (void *)FUN_00b3d300();
  piVar1 = FUN_00b20c60(this,0x36be27e);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x36be278);
  }
  piVar1 = *(int **)(param_1 + 0x148);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x148) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x108) = *(undefined4 *)(param_1 + 0x11c);
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x10c) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x110) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x114) = *(undefined4 *)(param_1 + 0x128);
  if (((*(float *)(param_1 + 300) != DAT_0169d620) || (*(float *)(param_1 + 0x130) != DAT_0169d624))
     || (*(float *)(param_1 + 0x134) != DAT_0169d628)) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x148) + 0x34) + 0x38))((void *)(*(int *)(param_1 + 0x148) + 0x34), (float *)(param_1 + 300));
  }
  if (((*(float *)(param_1 + 0x138) != DAT_0169d62c) ||
      (*(float *)(param_1 + 0x13c) != DAT_0169d630)) ||
     ((*(float *)(param_1 + 0x140) != DAT_0169d634 || (*(float *)(param_1 + 0x144) != DAT_0169d638))
     )) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x148) + 0x34) + 0x3c))((void *)(*(int *)(param_1 + 0x148) + 0x34), &stack0xffffffe8);
  }
  return;
}
#undef DAT_0169d620
#undef DAT_0169d624
#undef DAT_0169d628
#undef DAT_0169d62c
#undef DAT_0169d630
#undef DAT_0169d634
#undef DAT_0169d638
#define DAT_0169d620 (*(float *)GIMG(0x169d620))
#define DAT_0169d624 (*(float *)GIMG(0x169d624))
#define DAT_0169d628 (*(float *)GIMG(0x169d628))
#define DAT_0169d62c (*(float *)GIMG(0x169d62c))
#define DAT_0169d630 (*(float *)GIMG(0x169d630))
#define DAT_0169d634 (*(float *)GIMG(0x169d634))
#define DAT_0169d638 (*(float *)GIMG(0x169d638))

// FUN_00d14a60 @ 0x00d14a60 (SporeApp(V2).c:1465930) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169d620
#undef DAT_0169d624
#undef DAT_0169d628
#undef DAT_0169d62c
#undef DAT_0169d630
#undef DAT_0169d634
#undef DAT_0169d638
#define DAT_0169d620 (*(undefined4 *)GIMG(0x169d620))
#define DAT_0169d624 (*(undefined4 *)GIMG(0x169d624))
#define DAT_0169d628 (*(undefined4 *)GIMG(0x169d628))
#define DAT_0169d62c (*(undefined4 *)GIMG(0x169d62c))
#define DAT_0169d630 (*(undefined4 *)GIMG(0x169d630))
#define DAT_0169d634 (*(undefined4 *)GIMG(0x169d634))
#define DAT_0169d638 (*(undefined4 *)GIMG(0x169d638))
void FUN_00d14a60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffd8;
  float fVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  (**(code **)(**(int **)(param_1 + 4) + 0x90))((void *)(*(int *)(param_1 + 4)), param_1,&DAT_013f2264);
  *(undefined4 *)(param_1 + 300) = DAT_0169d620;
  *(undefined4 *)(param_1 + 0x130) = DAT_0169d624;
  *(undefined4 *)(param_1 + 0x134) = DAT_0169d628;
  *(undefined4 *)(param_1 + 0x138) = DAT_0169d62c;
  *(undefined4 *)(param_1 + 0x13c) = DAT_0169d630;
  *(undefined4 *)(param_1 + 0x140) = DAT_0169d634;
  *(undefined4 *)(param_1 + 0x144) = DAT_0169d638;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  FUN_0083b9d0((void *)(param_1 + 0x10),puStack_4,*(int **)(param_1 + 4));
  pvVar4 = (void *)FUN_00b3d300();
  piVar5 = FUN_00b20c60(pvVar4,0x36be27e);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x36be278);
  }
  piVar2 = *(int **)(param_1 + 0x148);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x148) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x108) = *(undefined4 *)(param_1 + 0x11c);
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x10c) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x110) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x114) = *(undefined4 *)(param_1 + 0x128);
  if ((((*(float *)(param_1 + 0x164) < 1.5258789e-05) && (0.0 < *(float *)(param_1 + 0x164))) &&
      (*(float *)(param_1 + 0x168) < 1.5258789e-05)) && (0.0 < *(float *)(param_1 + 0x168))) {
    iVar15 = param_1 + 0x14c;
    (**(code **)(*(int *)(*(int *)(param_1 + 0x148) + 0x34) + 0x38))((void *)(*(int *)(param_1 + 0x148) + 0x34), iVar15);
    iVar3 = *(int *)(*(int *)(param_1 + 0x148) + 0x34);
    puVar6 = &uStack_1c;
    pvVar4 = (void *)FUN_00b3d350();
    puVar6 = FUN_00b7f190(pvVar4,puVar6,iVar15);
    (**(code **)(iVar3 + 0x3c))(puVar6);
    return;
  }
  fVar11 = *(float *)(param_1 + 0x14c);
  fVar8 = 1.0 / SQRT(fVar11 * fVar11 + *(float *)(param_1 + 0x150) * *(float *)(param_1 + 0x150) +
                     *(float *)(param_1 + 0x154) * *(float *)(param_1 + 0x154) + 1e-08);
  fVar9 = *(float *)(param_1 + 0x154) * fVar8;
  fVar11 = fVar11 * fVar8;
  fVar8 = *(float *)(param_1 + 0x150) * fVar8;
  fVar10 = *(float *)(param_1 + 0x15c) * fVar8 + *(float *)(param_1 + 0x160) * fVar9 +
           *(float *)(param_1 + 0x158) * fVar11;
  fVar14 = *(float *)(param_1 + 0x158) - fVar11 * fVar10;
  fVar13 = *(float *)(param_1 + 0x15c) - fVar8 * fVar10;
  fVar12 = *(float *)(param_1 + 0x160) - fVar9 * fVar10;
  puStack_4 = (undefined4 *)ghidra_f2p(
              (1.0 / SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14 + 1e-08)));
  fVar13 = fVar13 * ghidra_p2f((void *)(puStack_4));
  fVar12 = fVar12 * ghidra_p2f((void *)(puStack_4));
  fVar14 = ghidra_p2f((void *)(puStack_4)) * fVar14;
  fVar10 = *(float *)(param_1 + 0x168);
  fVar1 = *(float *)(param_1 + 0x164);
  fStack_18 = *(float *)(param_1 + 0x14c) + fVar1 * (fVar13 * fVar9 - fVar12 * fVar8) +
              fVar10 * fVar14;
  fStack_14 = *(float *)(param_1 + 0x150) + fVar1 * (fVar12 * fVar11 - fVar9 * fVar14) +
              fVar10 * fVar13;
  pfVar17 = &fStack_18;
  fStack_10 = *(float *)(param_1 + 0x154) + fVar1 * (fVar8 * fVar14 - fVar13 * fVar11) +
              fVar10 * fVar12;
  iVar15 = *(int *)(*(int *)(param_1 + 0x148) + 0x34);
  pfVar16 = (float *)&stack0xffffffd8;
  pvVar4 = (void *)FUN_00b3d350();
  uVar7 = FUN_00b815a0(pvVar4,pfVar16,pfVar17);
  (**(code **)(iVar15 + 0x38))(uVar7);
  iVar15 = *(int *)(*(int *)(param_1 + 0x148) + 0x34);
  uVar7 = (**(code **)(iVar15 + 0x2c))();
  puVar6 = (undefined4 *)&stack0xffffffd4;
  pvVar4 = (void *)FUN_00b3d350();
  puVar6 = FUN_00b7f190(pvVar4,puVar6,uVar7);
  (**(code **)(iVar15 + 0x3c))(puVar6);
  return;
}
#undef uStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef puStack_4
#undef DAT_0169d620
#undef DAT_0169d624
#undef DAT_0169d628
#undef DAT_0169d62c
#undef DAT_0169d630
#undef DAT_0169d634
#undef DAT_0169d638
#define DAT_0169d620 (*(float *)GIMG(0x169d620))
#define DAT_0169d624 (*(float *)GIMG(0x169d624))
#define DAT_0169d628 (*(float *)GIMG(0x169d628))
#define DAT_0169d62c (*(float *)GIMG(0x169d62c))
#define DAT_0169d630 (*(float *)GIMG(0x169d630))
#define DAT_0169d634 (*(float *)GIMG(0x169d634))
#define DAT_0169d638 (*(float *)GIMG(0x169d638))

// FUN_00d14e50 @ 0x00d14e50 (SporeApp(V2).c:1466045) [ci_lift]
undefined4 * FUN_00d14e50_ghidra(undefined4 *param_1)
{
  FUN_0083c840(param_1);
  *param_1 = &PTR_FUN_014799a8;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_00837ff0(param_1 + 0x36);
  param_1[0x52] = 0;
  FUN_0083bcd0(param_1 + 4,"Creates a gameplay marker","<type:int>");
  return param_1;
}
