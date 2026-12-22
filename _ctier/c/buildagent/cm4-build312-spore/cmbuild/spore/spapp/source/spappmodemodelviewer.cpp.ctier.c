/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00543330 @ 0x00543330 (SporeApp(V2).c:149808) [ci_lift]
void FUN_00543330_ghidra(int param_1)
{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_00472fe0((undefined4 *)(*(int *)(param_1 + 0x20) + 8),&DAT_013ef064);
    iVar1 = *(int *)(param_1 + 0x20);
    uVar2 = EA_Hash_FNV1_String8(*(byte **)(*(int *)(param_1 + 0x20) + 8),0x811c9dc5,1);
    *(uint *)(iVar1 + 0x18) = uVar2;
  }
  else {
    FUN_00472fe0(*(undefined4 **)(param_1 + 0x28),&DAT_013ef064);
    lVar3 = FUN_005418c0((byte *)**(undefined4 **)(param_1 + 0x28));
    *(longlong *)(*(int *)(param_1 + 0x28) + 0x10) = lVar3;
  }
  return;
}

// FUN_006239c0 @ 0x006239c0 (SporeApp(V2).c:284269) [ci_lift, regvars, stackref, vcall_this]
void FUN_006239c0_ghidra(int param_1)
{
  undefined4 stack0xffffffec;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = (int *)PropertyManager();
  piVar5 = *(int **)(param_1 + 0x2c);
  piVar4 = (int *)(param_1 + 0x2c);
  if (piVar5 != (int *)0x0) {
    *piVar4 = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5c770db7,piVar4);
  if (cVar1 != '\0') {
    FUN_006237d0(&DAT_015215a4,*piVar4);
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/XHTML Hover Layout",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar5 = *(int **)(param_1 + 0x10);
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)(param_1 + 0x10) = piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  cSPUILayout_Init(*(void **)(param_1 + 0x10),(int *)&stack0xffffffec,'\x01',0x5b598fa);
  FUN_00810590(*(void **)(param_1 + 0x10),0);
  FUN_008121b0(*(void **)(param_1 + 0x10),*(int **)(param_1 + 0xc),'\x01',0x5b598fa);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x7db2908,'\x01');
  piVar4 = *(int **)(param_1 + 0x14);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x14) = piVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))((void *)(*(int *)(param_1 + 0x14)), 0x10,1);
  }
  return;
}

// FUN_00723af0 @ 0x00723af0 (SporeApp(V2).c:474259)
void FUN_00723af0(void *this, ushort *param_1, ushort *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x38;
  if ((uint)((*(int *)((int)this + 8) - (int)pvVar5) / 0x38) < uVar2) {
    puVar4 = FUN_00722990(uVar2,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined2 **)this = puVar4;
    *(undefined2 **)((int)this + 4) = puVar4 + uVar2 * 0x1c;
    *(undefined2 **)((int)this + 8) = puVar4 + uVar2 * 0x1c;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)pvVar5) / 0x38;
  if (uVar2 <= uVar3) {
    pvVar5 = FUN_00f339d0(param_1,param_2,pvVar5);
    *(void **)((int)this + 4) = pvVar5;
    return;
  }
  FUN_00f339d0(param_1,param_1 + uVar3 * 0x1c,pvVar5);
  FUN_00f337a0(&param_2,param_1 + uVar3 * 0x1c,param_2,*(undefined2 **)((int)this + 4));
  *(ushort **)((int)this + 4) = param_2;
  return;
}

// FUN_00b091d0 @ 0x00b091d0 (SporeApp(V2).c:1124765) [code_label, vcall_this]
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(float *)GIMG(0x167af5c))
#define DAT_0167af60 (*(float *)GIMG(0x167af60))
#define DAT_0167af64 (*(int * *)GIMG(0x167af64))
void FUN_00b091d0(int param_1)
{
  extern uint LAB_00eb9968();
  uint *puVar1;
  int *this;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  this = (int *)(param_1 + 0x16504);
  if (*(int *)(param_1 + 0x16508) - *(int *)(param_1 + 0x16504) >> 2 != 0) {
    FUN_00b06cd0(param_1);
  }
  piVar4 = (int *)SP_ModelManager();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), &LAB_00eb9968);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
  }
  FUN_00473270(this,0x14);
  uVar8 = 0;
  uVar5 = *(int *)(param_1 + 0x16508) - *this >> 2;
  if (uVar5 != 0) {
    do {
      piVar2 = (int *)(*this + uVar8 * 4);
      if (*(int *)(*this + uVar8 * 4) == 0) {
        puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2e81370,DAT_0167afa8,0x10);
        puVar9 = (undefined4 *)*piVar2;
        if (puVar6 != puVar9) {
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[0x10] = puVar6[0x10] + 1;
          }
          *piVar2 = (int)puVar6;
          if (puVar9 != (undefined4 *)0x0) {
            if ((int)puVar9[0x10] < 2) {
              (**(code **)(*(int *)*puVar9 + 0x170))((void *)(*puVar9), puVar9,(uint)puVar9[1] >> 0x1f);
            }
            else {
              puVar9[0x10] = puVar9[0x10] + -1;
            }
          }
        }
        iVar3 = *(int *)(*this + uVar8 * 4);
        puVar9 = &DAT_0167b554;
        puVar6 = (undefined4 *)(iVar3 + 0x1c);
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar6 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar6 = puVar6 + 1;
        }
        *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0xc) = DAT_0167af5c;
        *(undefined4 *)(iVar3 + 0x10) = DAT_0167af60;
        *(undefined4 *)(iVar3 + 0x14) = DAT_0167af64;
        *(undefined2 *)(iVar3 + 8) = 0;
        *(undefined2 *)(iVar3 + 10) = 0;
        puVar1 = (uint *)(*(int *)(*this + uVar8 * 4) + 4);
        *puVar1 = *puVar1 & 0xfffffffe;
        puVar9 = *(undefined4 **)(*this + uVar8 * 4);
        (**(code **)(*(int *)*puVar9 + 0x16c))((void *)(*puVar9), puVar9,0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00b0932c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  return;
}
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(undefined4 *)GIMG(0x167af5c))
#define DAT_0167af60 (*(undefined4 *)GIMG(0x167af60))
#define DAT_0167af64 (*(undefined4 *)GIMG(0x167af64))

// FUN_00ebc2f0 @ 0x00ebc2f0 (SporeApp(V2).c:1705303) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ebc2f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x1a0);
  extern uint LAB_00ebcc32();
  undefined4 stack0xfffffe74;
  undefined4 stack0xfffffef4;
  void *pvVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined2 uVar5;
  short sVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  int *piVar10;
  float *pfVar11;
  int iVar12;
  void *pvVar13;
  char *pcVar14;
  undefined4 *puVar15;
  int **ppiVar16;
  int *piVar17;
  int *piVar18;
  uint unaff_ESI;
  undefined4 *puVar19;
  bool bVar20;
  float10 fVar21;
  float fVar22;
  float *pfVar23;
  int **ppiVar24;
  uint uVar25;
#define piStack_1a0 GHIDRA_FVAR(int *, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define puStack_198 GHIDRA_FVAR(undefined1 *, 0x198)
#define uStack_184 GHIDRA_FVAR(undefined4, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define iStack_174 GHIDRA_FVAR(int, 0x174)
#define local_170 GHIDRA_FVAR(int *, 0x170)
#define pvStack_16c GHIDRA_FVAR(void *, 0x16c)
#define pvStack_168 GHIDRA_FVAR(void *, 0x168)
#define piStack_164 GHIDRA_FVAR(int *, 0x164)
#define pvStack_160 GHIDRA_FVAR(void *, 0x160)
#define pvStack_15c GHIDRA_FVAR(void *, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define puStack_154 GHIDRA_FVAR(undefined4 *, 0x154)
#define uStack_150 GHIDRA_FVAR(uint, 0x150)
#define local_14c GHIDRA_FVAR(char *, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float *, 0x13c)
#define puStack_138 GHIDRA_FVAR(undefined4 *, 0x138)
#define iStack_134 GHIDRA_FVAR(int, 0x134)
#define pfStack_130 GHIDRA_FVAR(float *, 0x130)
#define iStack_12c GHIDRA_FVAR(int, 0x12c)
#define apuStack_128 GHIDRA_FARR(undefined4 *, [5], 0x128)
#define auStack_114 GHIDRA_FARR(uint, [2], 0x114)
#define uStack_10c GHIDRA_FVAR(uint, 0x10c)
#define sStack_10a GHIDRA_FVAR(short, 0x10a)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define auStack_f8 GHIDRA_FARR(undefined4, [9], 0xf8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FARR(undefined1, [8], 0x9c)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined1 *, 0x8c)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define aiStack_7c GHIDRA_FARR(int, [12], 0x7c)
#define auStack_4c GHIDRA_FARR(undefined4, [2], 0x4c)
#define auStack_44 GHIDRA_FARR(undefined4, [2], 0x44)
#define auStack_3c GHIDRA_FARR(undefined1, [32], 0x3c)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
  
  local_170 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    uVar9 = 0;
    local_148 = 0.0;
    local_14c = (char *)0x0;
    piVar10 = (int *)0x0;
  }
  else {
    puStack_198 = (undefined1 *)0x1186577;
    fStack_19c = 2.1651335e-38;
    (**(code **)(*param_1 + 0x5c))((void *)(param_1));
    fStack_19c = -6.537563e-10;
    piStack_1a0 = (int *)0xebc32b;
    uVar9 = (**(code **)(*param_1 + 0x5c))((void *)(param_1));
    piStack_1a0 = (int *)0xce9f6639;
    uStack_150 = uVar9;
    fStack_158 = (float)(**(code **)(*param_1 + 0x5c))((void *)(param_1));
    piVar10 = (int *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x1186577);
  }
  puStack_198 = local_9c;
  fStack_19c = 2.1651454e-38;
  pfVar11 = (float *)(**(code **)(*piVar10 + 0x6c))((void *)(piVar10));
  local_170 = (int *)ghidra_f2p(((*pfVar11 + pfVar11[3]) * 0.5));
  pvStack_16c = (void *)ghidra_f2p(((pfVar11[4] + pfVar11[1]) * 0.5));
  pvStack_168 = (void *)ghidra_f2p(((pfVar11[5] + pfVar11[2]) * 0.5));
  fStack_19c = 2.1651594e-38;
  piStack_164 = local_170;
  pvStack_160 = pvStack_16c;
  pvStack_15c = pvStack_168;
  iVar12 = (**(code **)(*piVar10 + 0x68))((void *)(piVar10));
  fStack_178 = (*(float *)(iVar12 + 0x14) - *(float *)(iVar12 + 8)) * 0.5;
  bVar20 = false;
  if (uVar9 != 0) {
    bVar20 = *(int *)(uVar9 + 0x714) == 0;
    fStack_19c = 2.1651694e-38;
    fVar21 = FUN_00c3be10(uVar9);
    fStack_178 = (float)fVar21;
  }
  if (uStack_150 != 0) {
    if (*(char *)(uStack_150 + 0x137) == '\0') {
      return;
    }
    bVar20 = (bool)((byte)(*(uint *)(uStack_150 + 0xb58) >> 9) & 1);
  }
  fStack_19c = 2.165178e-38;
  piVar10 = (int *)SP_ModelManager();
  fStack_19c = 0.0;
  piStack_1a0 = (int *)0x6086e65;
  uVar9 = (**(code **)(*piVar10 + 0x28))((void *)(piVar10));
  uVar25 = 0x3fbae24;
  piVar10 = (int *)(**(code **)(*piVar10 + 0x1c))((void *)(piVar10));
  auStack_114[0] = 0;
  auStack_114[1] = 0;
  uStack_10c = 0;
  fStack_108 = 0.0;
  fStack_104 = 0.0;
  fStack_100 = (float)CONCAT22(GHIDRA_PART(ushort, fStack_100, 2),1);
  if (uVar9 < 0x40) {
    auStack_114[uVar9 >> 5] = auStack_114[uVar9 >> 5] | 1 << ((byte)uVar9 & 0x1f);
  }
  piStack_94 = aiStack_7c;
  puStack_8c = auStack_3c;
  ppiVar24 = &local_170;
  piStack_90 = piStack_94;
  piStack_84 = piStack_94;
  (**(code **)(*piVar10 + 0x38))((void *)(piVar10), ppiVar24,uStack_184,&piStack_94,auStack_114);
  if (piStack_a4 != piStack_a0) {
    pfVar11 = &fStack_180;
    pfVar23 = &fStack_bc;
    pvVar13 = (void *)FUN_00b3d350();
    pfVar11 = (float *)FUN_00b7f190(pvVar13,pfVar23,pfVar11);
    FUN_0059c190(auStack_44,pfVar11);
    if (piStack_a4 != piStack_a0) {
      iStack_12c = (-(uint)(bVar20 != false) & 0xff549b63) + 0x6932a26;
      piVar10 = piStack_a4;
      do {
        piVar4 = (int *)*piVar10;
        uStack_150 = uStack_150 & 0xffffff00;
        local_170 = piVar4;
        FUN_00ebbe70((void *)((int)pvStack_15c + 0x30),auStack_4c,(uint *)&local_170);
        local_148 = (float)piVar4[3] - fStack_180;
        fStack_144 = (float)piVar4[4] - fStack_17c;
        fStack_140 = (float)piVar4[5] - fStack_178;
        puStack_198 = (undefined1 *)ghidra_f2p(
                      SQRT(fStack_140 * fStack_140 + fStack_144 * fStack_144 + local_148 * local_148
                          ));
        if (ghidra_p2f((void *)(puStack_198)) <= 1.5258789e-05) {
          pfVar11 = &fStack_c8;
          puStack_198 = (undefined1 *)ghidra_f2p(
                        (1.0 / SQRT(fStack_17c * fStack_17c + fStack_178 * fStack_178 +
                                    fStack_180 * fStack_180)));
          fStack_c8 = -(ghidra_p2f((void *)(puStack_198)) * fStack_180);
          fStack_c4 = -(fStack_17c * ghidra_p2f((void *)(puStack_198)));
          fStack_c0 = -(fStack_178 * ghidra_p2f((void *)(puStack_198)));
        }
        else {
          fVar22 = 1.0 / ghidra_p2f((void *)(puStack_198));
          fStack_d4 = fVar22 * local_148;
          fStack_d0 = fStack_144 * fVar22;
          fStack_cc = fStack_140 * fVar22;
          pfVar11 = &fStack_d4;
        }
        fVar22 = *pfVar11;
        fVar2 = pfVar11[1];
        fVar3 = pfVar11[2];
        fVar21 = (float10)(**(code **)(*piStack_1c + 0x58))((void *)(piStack_1c));
        puStack_198 = (undefined1 *)ghidra_f2p((float)fVar21);
        fStack_19c = 0.0;
        cVar8 = '\0';
        uVar25 = uVar25 & 0xffffff;
        pvStack_160 = (void *)0x3f800000;
        fStack_158 = 1.0;
        if ((((int *)piVar4[0x24] != (int *)0x0) &&
            (cVar7 = (**(code **)(*(int *)piVar4[0x24] + 0x24))(0x61329ab,&pfStack_130),
            cVar7 != '\0')) && (*(short *)((int)pfStack_130 + 0x12) == 0xd)) {
          pfVar11 = pfStack_130;
          if (((uint)pfStack_130[4] & 0x30) != 0) {
            pfVar11 = (float *)ghidra_f2p(*pfStack_130);
          }
          fStack_19c = *pfVar11;
        }
        if ((((int *)piVar4[0x24] != (int *)0x0) &&
            (cVar7 = (**(code **)(*(int *)piVar4[0x24] + 0x24))(0x7a143d4,&puStack_154),
            cVar7 != '\0')) && (*(short *)((int)puStack_154 + 0x12) == 1)) {
          puVar15 = puStack_154;
          if ((*(byte *)(puStack_154 + 4) & 0x30) != 0) {
            puVar15 = (undefined4 *)*puStack_154;
          }
          uVar25 = CONCAT13(*(undefined1 *)puVar15,(int3)uVar25);
        }
        if ((((int *)piVar4[0x24] != (int *)0x0) &&
            (cVar7 = (**(code **)(*(int *)piVar4[0x24] + 0x24))(0x7a143d8,&local_14c), cVar7 != '\0'
            )) && (*(short *)(local_14c + 0x12) == 1)) {
          pcVar14 = local_14c;
          if ((local_14c[0x10] & 0x30U) != 0) {
            pcVar14 = *(char **)local_14c;
          }
          cVar8 = *pcVar14;
        }
        if ((((int *)piVar4[0x24] != (int *)0x0) &&
            (cVar7 = (**(code **)(*(int *)piVar4[0x24] + 0x24))(0x7a143db,&puStack_138),
            cVar7 != '\0')) && (*(short *)((int)puStack_138 + 0x12) == 0xd)) {
          puVar15 = puStack_138;
          if ((*(byte *)(puStack_138 + 4) & 0x30) != 0) {
            puVar15 = (undefined4 *)*puStack_138;
          }
          pvStack_160 = (void *)*puVar15;
        }
        if ((((int *)piVar4[0x24] != (int *)0x0) &&
            (cVar7 = (**(code **)(*(int *)piVar4[0x24] + 0x24))(0x7a14405,&local_13c), cVar7 != '\0'
            )) && (*(short *)((int)local_13c + 0x12) == 0xd)) {
          pfVar11 = local_13c;
          if (((uint)local_13c[4] & 0x30) != 0) {
            pfVar11 = (float *)ghidra_f2p(*local_13c);
          }
          fStack_158 = *pfVar11;
        }
        pvVar13 = pvStack_16c;
        cVar7 = (char)(uVar25 >> 0x18);
        if (cVar7 != '\0') {
          fStack_19c = fStack_19c * fStack_18;
        }
        if (cVar8 != '\0') {
          fStack_19c = fStack_19c * ghidra_p2f((void *)(puStack_198));
        }
        if ((char)(uVar25 >> 0x10) == '\0') {
          fStack_19c = ghidra_p2f((void *)(pvStack_160)) * fStack_19c;
        }
        if (pvStack_16c != (void *)0x0) {
          fStack_19c = fStack_158 * fStack_19c;
        }
        if ((cVar7 != '\0') && (fStack_19c != 0.0)) {
          (**(code **)(*piStack_1c + 0x18))((void *)(piStack_1c), fStack_19c,0xffffffff,8,&stack0xfffffe74,0);
        }
        pvVar1 = pvStack_168;
        if ((((pvStack_168 != (void *)0x0) && ((int *)piVar4[0x24] != (int *)0x0)) &&
            (cVar8 = (**(code **)(*(int *)piVar4[0x24] + 0x24))(0x60b0498,apuStack_128),
            cVar8 != '\0')) && (*(short *)((int)apuStack_128[0] + 0x12) == 0xd)) {
          pfVar11 = (float *)FUN_0041ea70(apuStack_128[0]);
          if (*pfVar11 != 0.0) {
            fStack_b4 = -*pfVar11;
            fStack_bc = fVar22 * fStack_b4;
            fStack_b8 = fVar2 * fStack_b4;
            fStack_b4 = fVar3 * fStack_b4;
            FUN_00c37f70(pvVar1,&fStack_bc,fStack_18);
          }
        }
        if (pvVar13 != (void *)0x0) {
          puStack_198 = (undefined1 *)0x0;
          FUN_006a12a0((int *)piVar4[0x24],0x7a13cca,&puStack_198,ppiVar24,uStack_184);
          if (puStack_198 != (undefined1 *)0x0) {
            FUN_00c0bf10(pvVar13,0,0x20000,0x1000,0,0x3f800000,0,0x4000000,(uint)puStack_198,0,
                         (int *)0x0,'\0');
          }
        }
        iStack_174 = 0;
        FUN_006a12a0((int *)piVar4[0x24],iStack_12c,&iStack_174,ppiVar24,uStack_184);
        pvVar13 = pvStack_15c;
        if (iStack_174 != 0) {
          pvVar1 = (void *)((int)pvStack_15c + 0x4c);
          sym_1_find_5c3d00(pvVar1,&iStack_134,(uint *)&local_170);
          if (iStack_134 == (int)pvVar13 + 0x50) {
            unaff_ESI = unaff_ESI | 1;
            piStack_164 = (int *)0x0;
            ppiVar16 = &piStack_164;
          }
          else {
            ppiVar16 = (int **)(iStack_134 + 0x14);
          }
          piVar4 = piStack_164;
          piStack_1a0 = *ppiVar16;
          if (piStack_1a0 != (int *)0x0) {
            (**(code **)*piStack_1a0)((void *)(piStack_1a0));
          }
          if (((unaff_ESI & 1) != 0) && (unaff_ESI = 0, piVar4 != (int *)0x0)) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          if (piStack_1a0 == (int *)0x0) {
            piVar17 = (int *)FUN_0067ddd0();
            piVar4 = piStack_1a0;
            if (piStack_1a0 != (int *)0x0) {
              piStack_1a0 = (int *)0x0;
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
            }
            cVar8 = (**(code **)(*piVar17 + 0x2c))((void *)(piVar17), iStack_174,0,&piStack_1a0);
            if (cVar8 != '\0') {
              piVar18 = FUN_00dd85c0(pvVar1,(uint *)&local_170);
              piVar17 = piStack_1a0;
              piVar4 = (int *)*piVar18;
              if (piStack_1a0 != piVar4) {
                if (piStack_1a0 != (int *)0x0) {
                  (**(code **)*piStack_1a0)((void *)(piStack_1a0));
                }
                *piVar18 = (int)piVar17;
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 4))((void *)(piVar4));
                }
              }
            }
            if (((char)(uVar25 >> 0x18) == '\0') && (fStack_19c != 0.0)) {
              (**(code **)(*piStack_1c + 0x18))((void *)(piStack_1c), fStack_19c,0xffffffff,8,&stack0xfffffe74,0);
            }
            if (piStack_1a0 == (int *)0x0) goto LAB_00ebcc32;
          }
          cVar8 = (**(code **)(*piStack_1a0 + 0x10))((void *)(piStack_1a0));
          if (cVar8 == '\0') {
            (**(code **)(*piStack_1a0 + 8))((void *)(piStack_1a0), 0);
          }
          fStack_108 = (float)DAT_016c7440;
          fStack_104 = (float)DAT_016c7444;
          fStack_100 = (float)DAT_016c7448;
          uStack_10c = 0;
          uStack_fc = 0x3f800000;
          FUN_0041cb40(auStack_f8,&DAT_016c741c);
          sVar6 = sStack_10a;
          uVar5 = (undefined2)uStack_10c;
          fStack_104 = fStack_17c;
          fStack_100 = fStack_178;
          uStack_10c = CONCAT22(sStack_10a + 1,uVar5) | 4;
          fStack_108 = fStack_180;
          puVar15 = auStack_44;
          puVar19 = auStack_f8;
          for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
            *puVar19 = *puVar15;
            puVar15 = puVar15 + 1;
            puVar19 = puVar19 + 1;
          }
          uStack_10c = CONCAT22(sVar6 + 2,uVar5) | 6;
          (**(code **)(*piStack_1a0 + 0x18))((void *)(piStack_1a0), &stack0xfffffef4);
          if (piStack_1a0 != (int *)0x0) {
            (**(code **)(*piStack_1a0 + 4))((void *)(piStack_1a0));
          }
        }
LAB_00ebcc32: ;
        piVar10 = piVar10 + 1;
      } while (piVar10 != piStack_a0);
    }
  }
  if ((piStack_a4 != (int *)0x0) && (piStack_a4 != piStack_94)) {
    FUN_00f47380((int)piStack_a4);
  }
  return;
}
#undef piStack_1a0
#undef fStack_19c
#undef puStack_198
#undef uStack_184
#undef fStack_180
#undef fStack_17c
#undef fStack_178
#undef iStack_174
#undef local_170
#undef pvStack_16c
#undef pvStack_168
#undef piStack_164
#undef pvStack_160
#undef pvStack_15c
#undef fStack_158
#undef puStack_154
#undef uStack_150
#undef local_14c
#undef local_148
#undef fStack_144
#undef fStack_140
#undef local_13c
#undef puStack_138
#undef iStack_134
#undef pfStack_130
#undef iStack_12c
#undef apuStack_128
#undef auStack_114
#undef uStack_10c
#undef sStack_10a
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef uStack_fc
#undef auStack_f8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef piStack_a4
#undef piStack_a0
#undef local_9c
#undef piStack_94
#undef piStack_90
#undef puStack_8c
#undef piStack_84
#undef aiStack_7c
#undef auStack_4c
#undef auStack_44
#undef auStack_3c
#undef piStack_1c
#undef fStack_18
