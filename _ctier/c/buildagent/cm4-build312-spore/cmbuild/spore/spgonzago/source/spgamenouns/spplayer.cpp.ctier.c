/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ad12a0 @ 0x00ad12a0 (SporeApp(V2).c:1091104) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_01565d08
#undef DAT_0167a38c
#undef DAT_0167a390
#undef DAT_0167a394
#undef DAT_0167a398
#undef _DAT_0167a4ac
#define DAT_01565d08 (*(int *)GIMG(0x1565d08))
#define DAT_0167a38c (*(undefined4 *)GIMG(0x167a38c))
#define DAT_0167a390 (*(float *)GIMG(0x167a390))
#define DAT_0167a394 (*(float *)GIMG(0x167a394))
#define DAT_0167a398 (*(float *)GIMG(0x167a398))
#define _DAT_0167a4ac (*(undefined4 *)GIMG(0x167a4ac))
void FUN_00ad12a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x148);
  extern uint LAB_00accb30();
  extern uint LAB_00accbb0();
  extern uint LAB_00ad1f63();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_013c1c00();
  code *pcVar1;
  int *piVar2;
  char cVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined *puVar6;
  void *pvVar7;
  char *pcVar8;
  int *piVar9;
  float *pfVar10;
  int *piVar11;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  float10 fVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(int *, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define uStack_11c GHIDRA_FVAR(ushort, 0x11c)
#define sStack_11a GHIDRA_FVAR(short, 0x11a)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define afStack_108 GHIDRA_FARR(float, [4], 0x108)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define puStack_98 GHIDRA_FVAR(undefined *, 0x98)
#define puStack_94 GHIDRA_FVAR(undefined *, 0x94)
#define apuStack_90 GHIDRA_FARR(undefined *, [2], 0x90)
#define uStack_88 GHIDRA_FVAR(undefined2, 0x88)
#define uStack_86 GHIDRA_FVAR(undefined2, 0x86)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define afStack_30 GHIDRA_FARR(float, [5], 0x30)
#define afStack_1c GHIDRA_FARR(float, [7], 0x1c)
  
  ppuVar4 = FUN_010407c0();
  iVar13 = 0;
  if (*(char *)(ppuVar4 + 0x13) != '\0') {
    iVar5 = FUN_00b3d320();
    puVar6 = (undefined *)FUN_00a42730(iVar5);
    if (puVar6 == &DAT_01654c05) {
      pvVar7 = (void *)FUN_00b3d300();
      pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accb30,&LAB_00b1e500,0x18eb4b7
                           );
      piVar15 = (int *)(pcVar8 + 4);
      uVar17 = *(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2;
      uVar14 = 0;
      if (uVar17 != 0) {
        do {
          cVar3 = FUN_00c24560(*(int *)(*piVar15 + uVar14 * 4));
          if (cVar3 == '\0') {
            (**(code **)(**(int **)(*piVar15 + uVar14 * 4) + 0x88))((void *)(*(int *)(*piVar15 + uVar14 * 4)), 0x3e4ccccd);
          }
          else {
            iVar13 = iVar13 + 1;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar17);
        if (iVar13 != 0) {
          FUN_007f25c0(&DAT_0167a3d0,(byte *)"idle_citizens",(float)iVar13);
          local_e4 = *(int *)(pcVar8 + 8) - *piVar15 >> 2;
          fVar20 = (float)local_e4;
          if (local_e4 < 0) {
            fVar20 = fVar20 + 4.2949673e+09;
          }
          FUN_007f25c0(&DAT_0167a3d0,(byte *)"total_citizens",fVar20);
          FUN_007f20d0(&DAT_0167a3d0,"tribe");
          fVar18 = FUN_007f2590(&DAT_0167a3d0,(byte *)"hunting_probability");
          DAT_0167a364 = (float)fVar18;
          fVar18 = FUN_007f2590(&DAT_0167a3d0,(byte *)"eating_probability");
          DAT_0167a368 = (float)fVar18;
          fVar18 = FUN_007f2590(&DAT_0167a3d0,(byte *)"rest_probability");
          DAT_0167a36c = (float)fVar18;
          fVar18 = FUN_007f2590(&DAT_0167a3d0,(byte *)"fishing_probability");
          DAT_0167a370 = (float)fVar18;
          fVar18 = FUN_007f2590(&DAT_0167a3d0,(byte *)"mating_probability");
          DAT_0167a374 = (float)fVar18;
          fVar18 = FUN_007f2590(&DAT_0167a3d0,(byte *)"new_behavior_cap");
          local_12c = (int *)ghidra_f2p((float)fVar18);
          DAT_0167a388 = (int)fVar18;
          DAT_0167a38c = 0;
        }
      }
    }
  }
  pvVar7 = (void *)FUN_00b3d300();
  pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  piVar15 = (int *)(pcVar8 + 4);
  if ((_DAT_0167a4ac & 1) == 0) {
    _DAT_0167a4ac = _DAT_0167a4ac | 1;
    DAT_0167a498 = (int *)0x0;
    DAT_0167a49c = (int *)0x0;
    DAT_0167a4a0 = (int *)0x0;
    _atexit((_func_4879 *)&LAB_013c1c00);
  }
  FUN_00e25bd0(&DAT_0167a498,DAT_0167a498,DAT_0167a49c);
  if (*piVar15 != *(int *)(pcVar8 + 8)) {
    piVar9 = (int *)FUN_0067dd10();
    piVar9 = (int *)(**(code **)(*piVar9 + 0x50))((void *)(piVar9));
    pvVar7 = (void *)(**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
    FUN_007c3d30(pvVar7,&fStack_138,&fStack_e0,(undefined4 *)0x0,(undefined4 *)0x0);
    iVar13 = FUN_00b3d280();
    if (iVar13 == 0) {
      pfVar10 = &fStack_e0;
      pfVar12 = &fStack_138;
      pfVar19 = &fStack_128;
      pvVar7 = (void *)FUN_00b3d350();
      FUN_00b82060(pvVar7,pfVar19,pfVar12,pfVar10);
      if (((fStack_128 != DAT_0167a390) || (fStack_124 != DAT_0167a394)) ||
         (fStack_120 != DAT_0167a398)) {
        fStack_138 = fStack_128;
        fStack_134 = fStack_124;
        fStack_130 = fStack_120;
      }
    }
    else {
      pfVar10 = (float *)FUN_00b10200(iVar13);
      if (((*pfVar10 != DAT_0167a390) || (pfVar10[1] != DAT_0167a394)) ||
         (pfVar10[2] != DAT_0167a398)) {
        pfVar10 = &fStack_138;
        pfVar12 = &fStack_d4;
        pvVar7 = (void *)FUN_00b3d350();
        pfVar10 = (float *)FUN_00b81630(pvVar7,pfVar12,pfVar10);
        fStack_138 = *pfVar10;
        fStack_134 = pfVar10[1];
        fStack_130 = pfVar10[2];
      }
    }
    FUN_00d01790(&DAT_0167a498,*(int *)(pcVar8 + 8) - *piVar15 >> 2);
    iVar13 = *piVar15;
    uVar14 = 0;
    if (*(int *)(pcVar8 + 8) - iVar13 >> 2 != 0) {
      do {
        cVar3 = FUN_00c8e800(*(int *)(uVar14 * 4 + iVar13));
        piVar9 = DAT_0167a49c;
        if (cVar3 != '\0') {
          piVar11 = (int *)(*piVar15 + uVar14 * 4);
          if (DAT_0167a49c < DAT_0167a4a0) {
            piVar9 = DAT_0167a49c + 1;
            if (DAT_0167a49c != (int *)0x0) {
              puVar16 = (undefined4 *)*piVar11;
              *DAT_0167a49c = (int)puVar16;
              DAT_0167a49c = piVar9;
              piVar9 = DAT_0167a49c;
              if (puVar16 != (undefined4 *)0x0) {
                (**(code **)*puVar16)((void *)(puVar16));
                piVar9 = DAT_0167a49c;
              }
            }
          }
          else {
            FUN_00aea5d0(&DAT_0167a498,DAT_0167a49c,piVar11);
            piVar9 = DAT_0167a49c;
          }
        }
        DAT_0167a49c = piVar9;
        iVar13 = *piVar15;
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uint)(*(int *)(pcVar8 + 8) - iVar13 >> 2));
    }
    uVar17 = (int)DAT_0167a49c - (int)DAT_0167a498 >> 2;
    uVar14 = DAT_01565d08;
    if (uVar17 < DAT_01565d08) {
      uVar14 = uVar17;
    }
    FUN_00dc2ee0(DAT_0167a498,DAT_0167a498 + uVar14,DAT_0167a49c,fStack_138,fStack_134,fStack_130);
    piVar11 = DAT_0167a49c;
    piVar15 = DAT_0167a498 + uVar14;
    piVar9 = FUN_006782c0(DAT_0167a49c,DAT_0167a49c,piVar15);
    piVar2 = DAT_0167a49c;
    for (; piVar9 < piVar2; piVar9 = piVar9 + 1) {
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
      }
    }
    DAT_0167a49c = DAT_0167a49c + -((int)piVar11 - (int)piVar15 >> 2);
  }
  iVar5 = *(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8);
  iVar13 = iVar5 >> 0x1f;
  local_13c = 0;
  piVar15 = DAT_0167a49c;
  piVar9 = DAT_0167a498;
  if (iVar5 / 0x18 + iVar13 != iVar13) {
    local_144 = 0;
    do {
      piVar11 = (int *)(*(int *)(param_1 + 0xa8) + local_144);
      uVar14 = (int)piVar15 - (int)piVar9 >> 2;
      uVar17 = 0;
      if (uVar14 != 0) {
        do {
          if (*piVar11 == piVar9[uVar17]) break;
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar14);
      }
      if ((uVar17 == uVar14) && (piVar11[1] == piVar11[2])) {
        FUN_00c8fc50((void *)*piVar11,'\0');
        piVar15 = *(int **)(*(int *)(param_1 + 0xac) + -0x18);
        piVar9 = (int *)*piVar11;
        if (piVar15 != piVar9) {
          if (piVar15 != (int *)0x0) {
            (**(code **)*piVar15)((void *)(piVar15));
          }
          *piVar11 = (int)piVar15;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
        }
        FUN_01008600(piVar11 + 1,(int *)(*(int *)(param_1 + 0xac) + -0x14));
        *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -0x18;
        piVar11 = *(int **)(param_1 + 0xac);
        piVar15 = (int *)piVar11[2];
        for (piVar9 = (int *)piVar11[1]; piVar9 < piVar15; piVar9 = piVar9 + 1) {
          if ((int *)*piVar9 != (int *)0x0) {
            (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
          }
        }
        iVar13 = piVar11[1];
        if ((iVar13 != 0) && (*(int *)(iVar13 + -4) != 0)) {
          FUN_00f47380(iVar13);
        }
        piVar15 = DAT_0167a49c;
        piVar9 = DAT_0167a498;
        if ((int *)*piVar11 != (int *)0x0) {
          (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
          piVar15 = DAT_0167a49c;
          piVar9 = DAT_0167a498;
        }
      }
      else {
        local_13c = local_13c + 1;
        local_144 = local_144 + 0x18;
      }
    } while (local_13c < (uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x18));
  }
  local_13c = 0;
  if ((int)piVar15 - (int)piVar9 >> 2 != 0) {
    do {
      piVar15 = (int *)piVar9[local_13c];
      local_12c = (int *)(**(code **)(*piVar15 + 0xbc))((void *)(piVar15));
      iVar5 = *(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8);
      piVar9 = (int *)(param_1 + 0xa8);
      iVar13 = iVar5 >> 0x1f;
      uVar14 = 0;
      if (iVar5 / 0x18 + iVar13 != iVar13) {
        puVar16 = (undefined4 *)*piVar9;
        do {
          if ((int *)*puVar16 == piVar15) break;
          uVar14 = uVar14 + 1;
          puVar16 = puVar16 + 6;
        } while (uVar14 < (uint)((*(int *)(param_1 + 0xac) - *piVar9) / 0x18));
      }
      if (uVar14 == (*(int *)(param_1 + 0xac) - *piVar9) / 0x18) {
        uStack_11c = 0;
        fStack_b8 = DAT_0167a474;
        uStack_10c = 0x3f800000;
        sStack_11a = 0;
        fStack_128 = DAT_0167a464;
        afStack_108[0] = DAT_0167a464;
        uStack_b4 = DAT_0167a478;
        fStack_124 = DAT_0167a468;
        afStack_108[1] = DAT_0167a468;
        fStack_bc = DAT_0167a470;
        afStack_108[3] = DAT_0167a470;
        fStack_a4 = DAT_0167a47c;
        fStack_120 = DAT_0167a46c;
        afStack_108[2] = DAT_0167a46c;
        fStack_f8 = DAT_0167a474;
        fStack_118 = DAT_0167a390;
        fStack_84 = DAT_0167a390;
        uStack_a0 = DAT_0167a480;
        fStack_f0 = DAT_0167a47c;
        uStack_f4 = DAT_0167a478;
        uStack_ec = DAT_0167a480;
        uStack_78 = 0x3f800000;
        uStack_9c = DAT_0167a484;
        fStack_ac = DAT_0167a474;
        uStack_e8 = DAT_0167a484;
        uStack_88 = 0;
        uStack_86 = 0;
        fStack_c8 = DAT_0167a464;
        fStack_c4 = DAT_0167a468;
        fStack_c0 = DAT_0167a46c;
        uStack_a8 = DAT_0167a478;
        fStack_74 = DAT_0167a464;
        fStack_70 = DAT_0167a468;
        fStack_6c = DAT_0167a46c;
        fStack_b0 = DAT_0167a470;
        fStack_d4 = DAT_0167a47c;
        fStack_114 = DAT_0167a394;
        fStack_110 = DAT_0167a398;
        fStack_80 = DAT_0167a394;
        fStack_7c = DAT_0167a398;
        fStack_68 = DAT_0167a470;
        fStack_64 = DAT_0167a474;
        uStack_60 = DAT_0167a478;
        uStack_d0 = DAT_0167a480;
        uStack_cc = DAT_0167a484;
        fStack_5c = DAT_0167a47c;
        uStack_58 = DAT_0167a480;
        uStack_54 = DAT_0167a484;
        pfVar10 = (float *)(**(code **)(piVar15[0x48] + 0x30))((void *)(piVar15 + 0x48));
        pfVar10 = FUN_0059c190(&piStack_40,pfVar10);
        piVar9 = local_12c;
        pcVar1 = *(code **)(piVar15[0x48] + 0x2c);
        pfVar12 = afStack_108;
        for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
          *pfVar12 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          pfVar12 = pfVar12 + 1;
        }
        uStack_11c = uStack_11c | 2;
        sStack_11a = sStack_11a + 1;
        if (local_12c[1] - *local_12c >> 2 == 0) {
          fVar21 = 30.0;
          fVar20 = 20.0;
          pfVar12 = (float *)(*pcVar1)();
          pfVar10 = afStack_1c;
          pvVar7 = (void *)FUN_00b3d350();
          pfVar10 = (float *)FUN_00b81780(pvVar7,pfVar10,pfVar12,fVar20,fVar21);
        }
        else {
          (*pcVar1)();
          iVar13 = FUN_00a68fb0(&DAT_01601760,piVar9[1] - *piVar9 >> 2);
          pfVar10 = (float *)(**(code **)(*(int *)(*(int *)(*piVar9 + iVar13 * 4) + 0x34) + 0x2c))((void *)(*(int *)(*piVar9 + iVar13 * 4) + 0x34))
          ;
        }
        fStack_138 = *pfVar10;
        fStack_134 = pfVar10[1];
        fStack_130 = pfVar10[2];
        uStack_11c = uStack_11c | 4;
        sStack_11a = sStack_11a + 1;
        fStack_118 = fStack_138;
        fStack_114 = fStack_134;
        fStack_110 = fStack_130;
        FUN_00537dc0(&uStack_88,&uStack_11c);
        local_144 = FUN_00c8f370((int)piVar15);
        piVar9 = *(int **)(param_1 + 0xac);
        if (piVar9 < *(int **)(param_1 + 0xb0)) {
          *(int **)(param_1 + 0xac) = piVar9 + 6;
          if (piVar9 != (int *)0x0) {
            *piVar9 = 0;
            piVar9[1] = 0;
            piVar9[2] = 0;
            piVar9[3] = 0;
          }
        }
        else {
          piStack_40 = (int *)0x0;
          piStack_3c = (int *)0x0;
          piStack_38 = (int *)0x0;
          uStack_34 = 0;
          FUN_00acf0b0((void *)(param_1 + 0xa8),piVar9,(int *)&piStack_40);
          piVar2 = piStack_38;
          piVar11 = piStack_3c;
          for (piVar9 = piStack_3c; piVar9 < piVar2; piVar9 = piVar9 + 1) {
            if ((int *)*piVar9 != (int *)0x0) {
              (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
            }
          }
          if ((piVar11 != (int *)0x0) && (piVar11[-1] != 0)) {
            FUN_00f47380((int)piVar11);
          }
          if (piStack_40 != (int *)0x0) {
            (**(code **)(*piStack_40 + 4))((void *)(piStack_40));
          }
        }
        piVar9 = *(int **)(*(int *)(param_1 + 0xac) + -0x18);
        puVar16 = (undefined4 *)(*(int *)(param_1 + 0xac) + -0x18);
        if (piVar15 != piVar9) {
          (**(code **)*piVar15)((void *)(piVar15));
          *puVar16 = piVar15;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
        }
        FUN_00c8fc50((void *)*puVar16,'\x01');
        if (0x14 < local_144) {
          puStack_98 = &_Src_01667bac;
          puStack_94 = &_Src_01667bac;
          apuStack_90[0] = &DAT_01667bad;
          FUN_00472fe0(&puStack_98,
                       "Casting Manager - attempting to populate tribe with %d members - tell Jason S!"
                      );
          local_144 = 0xc;
          if ((1 < (int)apuStack_90[0] - (int)puStack_98) && (puStack_98 != (undefined *)0x0)) {
            FUN_00f47380((int)puStack_98);
          }
        }
        piVar9 = (int *)(**(code **)(*(int *)*puVar16 + 0x90))((void *)(*puVar16));
        iVar13 = piVar9[1] - *piVar9 >> 2;
        if (iVar13 < local_144) {
          local_144 = local_144 - iVar13;
          local_e4 = 0x18eb4b7;
          do {
            piVar9 = FUN_00ad0ca0((void *)(param_1 + 0x88),&local_e4);
            iVar13 = (piVar9[3] - piVar9[2]) / 0xc;
            iVar5 = 0;
            if (0 < iVar13) {
              pcVar8 = (char *)(piVar9[2] + 4);
              do {
                if (*pcVar8 == '\0') {
                  FUN_00ac8a80((int)piVar9,iVar5);
                  piVar9 = *(int **)(piVar9[2] + 8 + iVar5 * 0xc);
                  if ((piVar9 != (int *)0x0) &&
                     (piVar9 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x4f176642), piVar9 != (int *)0x0
                     )) {
                    (**(code **)(*(int *)(param_1 + 0x160) + 0x10))
                              ((void *)(param_1 + 0x160), &uStack_11c,&uStack_88,&uStack_11c);
                    (**(code **)(*piVar9 + 0xe8))((void *)(piVar9), 0,piVar15,1,apuStack_90);
                    (**(code **)(piVar9[0x30] + 0x38))((void *)(piVar9 + 0x30), &uStack_a0);
                    pfVar10 = FUN_00472b80(afStack_30,(float *)&puStack_94,0.0);
                    fStack_70 = *pfVar10;
                    fStack_6c = pfVar10[1];
                    fStack_68 = pfVar10[2];
                    fStack_64 = pfVar10[3];
                    (**(code **)(piVar9[0x30] + 0x3c))((void *)(piVar9 + 0x30), &fStack_70);
                    iVar13 = FUN_00c8fd30((int)piVar15);
                    if ((iVar13 == 0) && (iVar13 = FUN_00c0b760((int)piVar9), iVar13 == 1)) {
                      FUN_00c8fd50(piVar15,piVar9);
                    }
                    ppuVar4 = FUN_010407c0();
                    if (*(char *)(ppuVar4 + 0x13) == '\0') {
LAB_00ad1f63: ;
                      puVar6 = (undefined *)FUN_00b5b800();
                      if (puVar6 == &DAT_01654c04) {
                        *(uint *)(piVar9[0x2d3] + 0x5fc) = *(uint *)(piVar9[0x2d3] + 0x5fc) | 0x200;
                      }
                    }
                    else {
                      iVar13 = FUN_00b3d320();
                      puVar6 = (undefined *)FUN_00a42730(iVar13);
                      if (puVar6 != &DAT_01654c05) goto LAB_00ad1f63;
                      *(uint *)(piVar9[0x2d3] + 0x5fc) = *(uint *)(piVar9[0x2d3] + 0x5fc) | 0x100;
                    }
                    FUN_00c96e80(piVar15,piVar9);
                    piVar9 = local_12c;
                    uVar14 = local_12c[1] - *local_12c >> 2;
                    if ((uVar14 != 0) &&
                       (15.0 < SQRT((fStack_130 - fStack_110) * (fStack_130 - fStack_110) +
                                    (fStack_134 - fStack_114) * (fStack_134 - fStack_114) +
                                    (fStack_138 - fStack_118) * (fStack_138 - fStack_118)))) {
                      iVar13 = FUN_00a68fb0(&DAT_01601760,uVar14);
                      pfVar10 = (float *)(**(code **)(*(int *)(*(int *)(*piVar9 + iVar13 * 4) + 0x34
                                                              ) + 0x2c))();
                      fStack_118 = *pfVar10;
                      fStack_114 = pfVar10[1];
                      fStack_110 = pfVar10[2];
                      uStack_11c = uStack_11c | 4;
                      sStack_11a = sStack_11a + 1;
                      fStack_e0 = fStack_118;
                      fStack_dc = fStack_114;
                      fStack_d8 = fStack_110;
                      FUN_00537dc0(&uStack_88,&uStack_11c);
                      fStack_138 = fStack_118;
                      fStack_134 = fStack_114;
                      fStack_130 = fStack_110;
                    }
                  }
                  break;
                }
                iVar5 = iVar5 + 1;
                pcVar8 = pcVar8 + 0xc;
              } while (iVar5 < iVar13);
            }
            local_144 = local_144 + -1;
          } while (local_144 != 0);
        }
      }
      local_13c = local_13c + 1;
      piVar15 = DAT_0167a49c;
      piVar9 = DAT_0167a498;
    } while (local_13c < (uint)((int)DAT_0167a49c - (int)DAT_0167a498 >> 2));
  }
  piVar11 = FUN_006782c0(piVar15,piVar15,piVar9);
  piVar2 = DAT_0167a49c;
  for (; piVar11 < piVar2; piVar11 = piVar11 + 1) {
    if ((int *)*piVar11 != (int *)0x0) {
      (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
    }
  }
  DAT_0167a49c = DAT_0167a49c + -((int)piVar15 - (int)piVar9 >> 2);
  return;
}
#undef local_144
#undef local_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef local_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef uStack_11c
#undef sStack_11a
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef uStack_10c
#undef afStack_108
#undef fStack_f8
#undef uStack_f4
#undef fStack_f0
#undef uStack_ec
#undef uStack_e8
#undef local_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef uStack_d0
#undef uStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef uStack_b4
#undef fStack_b0
#undef fStack_ac
#undef uStack_a8
#undef fStack_a4
#undef uStack_a0
#undef uStack_9c
#undef puStack_98
#undef puStack_94
#undef apuStack_90
#undef uStack_88
#undef uStack_86
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef uStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef uStack_60
#undef fStack_5c
#undef uStack_58
#undef uStack_54
#undef piStack_40
#undef piStack_3c
#undef piStack_38
#undef uStack_34
#undef afStack_30
#undef afStack_1c
#undef DAT_01565d08
#undef DAT_0167a38c
#undef DAT_0167a390
#undef DAT_0167a394
#undef DAT_0167a398
#undef _DAT_0167a4ac
#define DAT_01565d08 (*(undefined4 *)GIMG(0x1565d08))
#define DAT_0167a38c (*(int *)GIMG(0x167a38c))
#define DAT_0167a390 (*(undefined4 *)GIMG(0x167a390))
#define DAT_0167a394 (*(undefined4 *)GIMG(0x167a394))
#define DAT_0167a398 (*(undefined4 *)GIMG(0x167a398))

// FUN_00c322f0 @ 0x00c322f0 (SporeApp(V2).c:1318546) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00c322f0_ghidra(int param_1)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  float *pfVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  int unaff_retaddr;
  byte bVar13;
  undefined4 uVar14;
  char cVar15;
  
  uVar4 = *(uint *)(param_1 + 0x84);
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  uVar4 = FUN_00c7a890(pvVar3,uVar4);
  if ((char)uVar4 != '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  uVar14 = *(undefined4 *)(param_1 + 0x84);
  cVar15 = '\x01';
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  FUN_00c7bc20(pvVar3,uVar14,cVar15);
  pfVar5 = (float *)FUN_01021090();
  if (*(float **)(param_1 + 0x84) == pfVar5) {
    return GHIDRA_UNKNOWN_RET;
  }
  pvVar3 = (void *)FUN_00b3d2c0();
  fVar10 = (float10)FUN_00d01b80(pvVar3,*(uint *)(param_1 + 0x84),(uint)pfVar5,0x5b6fcc9);
  fVar11 = (float10)FUN_00d01b80(pvVar3,*(uint *)(param_1 + 0x84),(uint)pfVar5,0x5b6fcd4);
  if (0.0 < (float)fVar10) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (0.0 < (float)fVar11) {
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00d06240(pvVar3,*(float **)(param_1 + 0x84),pfVar5,0x5b6fcc9,1.0);
  FUN_00d06240(pvVar3,*(float **)(param_1 + 0x84),pfVar5,0x5b6fcd4,1.0);
  uVar4 = *(uint *)(param_1 + 0x84);
  pvVar6 = (void *)FUN_00b3d2a0();
  uVar4 = FUN_00ba9370(pvVar6,uVar4);
  FUN_00b3d2a0();
  piVar7 = (int *)FUN_00baf700(uVar4);
  puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0x28))((void *)(piVar7), 0x5ff85b4);
  if ((*(byte *)(puVar8 + 4) & 0x30) == 0) {
    pfVar9 = (float *)(-(uint)(*(short *)((int)puVar8 + 0x12) != 0) & (uint)puVar8);
  }
  else {
    pfVar9 = (float *)*puVar8;
  }
  iVar2 = FUN_01021300();
  switch(*(undefined4 *)(iVar2 + 0x58)) {
  case 9: ;
    fVar12 = *pfVar9;
    break;
  case 10: ;
    fVar12 = pfVar9[1];
    break;
  case 0xb: ;
    fVar12 = pfVar9[2];
    break;
  case 0xc: ;
    fVar12 = pfVar9[3];
    break;
  case 0xd: ;
    fVar12 = pfVar9[4];
    break;
  case 0xe: ;
    fVar12 = pfVar9[5];
    break;
  case 0xf: ;
    fVar12 = pfVar9[6];
    break;
  case 0x10: ;
    fVar12 = pfVar9[7];
    break;
  default: ;
    goto switchD_00c32432_caseD_11;
  }
  if ((0.0 < fVar12) &&
     (fVar10 = (float10)FUN_00d01b80(pvVar3,*(uint *)(param_1 + 0x84),(uint)pfVar5,0x5ff85b2),
     fVar10 == (float10)0)) {
    FUN_00d06240(pvVar3,*(float **)(param_1 + 0x84),pfVar5,0x5ff85b2,fVar12);
  }
  if ((fVar12 < 0.0) &&
     (fVar10 = (float10)FUN_00d01b80(pvVar3,*(uint *)(param_1 + 0x84),(uint)pfVar5,0x5ff85b3),
     fVar10 == (float10)0)) {
    FUN_00d06240(pvVar3,*(float **)(param_1 + 0x84),pfVar5,0x5ff85b3,-fVar12);
  }
switchD_00c32432_caseD_11: ;
  iVar2 = FUN_01002bd0();
  if (iVar2 != 0) {
    bVar13 = 7;
    pvVar6 = (void *)FUN_01002bd0();
    bVar1 = FUN_00c322c0(pvVar6,bVar13);
    if ((bVar1) &&
       (fVar10 = (float10)FUN_00d01b80(pvVar3,*(uint *)(param_1 + 0x84),(uint)pfVar5,0x601df2a),
       fVar10 == (float10)0)) {
      FUN_00d06240(pvVar3,*(float **)(param_1 + 0x84),pfVar5,0x601df2a,1.0);
    }
  }
  if ((unaff_retaddr != 1) && (iVar2 = FUN_00b3d2a0(), iVar2 != 0)) {
    iVar2 = FUN_00b3d2a0();
    uVar4 = FUN_00885c90(iVar2);
    if ((*(uint *)(param_1 + 0x84) != uVar4) &&
       ((bVar1 = FUN_00d01b50(pvVar3,uVar4,(uint)pfVar5), bVar1 &&
        (uVar4 = FUN_00d01fb0(pvVar3,uVar4,(uint)pfVar5), (char)uVar4 != '\0')))) {
      FUN_00d01b80(pvVar3,*(uint *)(param_1 + 0x84),(uint)pfVar5,0x601df2a);
      FUN_00d06240(pvVar3,*(float **)(param_1 + 0x84),pfVar5,0x68b2938,1.0);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c75420 @ 0x00c75420 (SporeApp(V2).c:1360978)
undefined4 FUN_00c75420(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1248);
}

// FUN_00c75520 @ 0x00c75520 (SporeApp(V2).c:1361042)
void FUN_00c75520(uint param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  pvVar1 = (void *)FUN_00b3d2a0();
  pvVar1 = (void *)FUN_00ba9370(pvVar1,param_1);
  piVar3 = *(int **)((int)pvVar1 + 0x84);
  iVar7 = 0;
  piVar6 = (int *)0x0;
  iVar5 = -0x542f68ba;
  iVar4 = -0x37040829;
  iVar2 = FUN_00c31730(pvVar1);
  iVar2 = XML_GetIdAttributeIndex_08d0e0(iVar2);
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar1,piVar3,iVar2,iVar4,iVar5,piVar6,iVar7);
  return;
}

// FUN_00c76800 @ 0x00c76800 (SporeApp(V2).c:1362061) [ci_lift, frame, regvars]
ulonglong FUN_00c76800_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
  void *pvVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_EDX;
  uint uVar8;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  float10 fVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  float *pfVar13;
  int *piVar14;
  float *pfVar15;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  pfVar15 = param_1;
  param_1 = (float *)ghidra_f2p(param_1[0x21]);
  sym_1_find_5c3d00((void *)((int)this + 0x11f8),(int *)&local_10,(uint *)&param_1);
  fVar3 = local_10;
  if (local_10 != (float)((int)this + 0x11fc)) {
    iVar4 = FUN_01021300();
    uVar10 = FUN_00bc3190((int)local_10 + 0x28);
    uVar8 = (uint)(uVar10 >> 0x20);
    uStack_4 = uVar8 & 0x80000000;
    local_8 = 0;
    local_10 = (float)((-(float10)(longlong)(((ulonglong)uVar8 & 0x80000000) << 0x20) +
                       (float10)(uVar10 & 0x7fffffffffffffff)) * (float10)0.001);
    ppuVar5 = FUN_0102f810();
    FUN_01030510((int)ppuVar5);
    uVar10 = ftol2(extraout_ECX,extraout_EDX_00);
    local_8 = (int)uVar10;
    piVar6 = (int *)FUN_00c308d0(iVar4);
    iVar1 = piVar6[1];
    iVar2 = *piVar6;
    ppuVar5 = FUN_0102f810();
    FUN_010303d0((int)ppuVar5);
    local_c = iVar1 - iVar2 >> 2;
    uVar10 = ftol2(extraout_ECX_00,extraout_EDX_01);
    local_c = (int)uVar10;
    piVar6 = (int *)FUN_00c308d0((int)pfVar15);
    iVar1 = piVar6[1];
    iVar2 = *piVar6;
    ppuVar5 = FUN_0102f810();
    FUN_01030420((int)ppuVar5);
    local_10 = (float)(iVar1 - iVar2 >> 2);
    uVar10 = ftol2(extraout_ECX_01,extraout_EDX_02);
    local_10 = (float)(*(int *)((int)fVar3 + 0x50) - *(int *)((int)fVar3 + 0x54));
    ppuVar5 = FUN_0102f810();
    FUN_01030470((int)ppuVar5);
    uVar11 = ftol2(extraout_ECX_02,extraout_EDX_03);
    piVar6 = *(int **)(iVar4 + 0x84);
    piVar14 = (int *)0x0;
    pfVar13 = param_1;
    pvVar7 = (void *)FUN_00b3d2c0();
    fVar9 = FUN_00d00a10(pvVar7,pfVar13,piVar6,piVar14);
    param_1 = (float *)ghidra_f2p((float)fVar9);
    ppuVar5 = FUN_0102f810();
    FUN_010304c0((int)ppuVar5);
    uVar12 = ftol2(extraout_ECX_03,extraout_EDX_04);
    param_1 = (float *)((int)uVar12 + (int)uVar11 + (int)uVar10 + local_c + local_8);
    FUN_00b3d2a0();
    piVar6 = (int *)FUN_00baf700((uint)pfVar15);
    FUN_010307a0(piVar6,(int *)0x686e2a4,(int *)0x686e2a8);
    uVar10 = ftol2(extraout_ECX_04,extraout_EDX_05);
    return uVar10;
  }
  return CONCAT44(extraout_EDX,0xffffffff);
}
#undef local_10
#undef local_c
#undef local_8
#undef uStack_4

// FUN_00c769b0 @ 0x00c769b0 (SporeApp(V2).c:1362153) [frame]
float10 FUN_00c769b0(int param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  ulonglong uVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  param_2 = *(uint *)(param_2 + 0x84);
  sym_1_find_5c3d00((void *)(param_1 + 0x11f8),local_8,&param_2);
  if (local_8[0] != param_1 + 0x11fc) {
    uVar1 = FUN_00bc3190(local_8[0] + 0x28);
    return (-(float10)(longlong)((uVar1 >> 0x20 & 0x80000000) << 0x20) +
           (float10)(uVar1 & 0x7fffffffffffffff)) * (float10)0.001;
  }
  return (float10)0;
}
#undef local_8

// FUN_00c772c0 @ 0x00c772c0 (SporeApp(V2).c:1362657)
bool FUN_00c772c0(void *this, uint param_1)
{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = *(uint **)(*(int *)((int)this + 0x1120) +
                          (param_1 % *(uint *)((int)this + 0x1124)) * 4); puVar1 != (uint *)0x0;
      puVar1 = (uint *)puVar1[1]) {
    if (param_1 == *puVar1) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2 != 0;
}

// FUN_00c77320 @ 0x00c77320 (SporeApp(V2).c:1362685) [ci_lift, regvars, stackref]
void FUN_00c77320_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  FUN_00c76be0((void *)(param_1 + 0x698),(uint *)&stack0x00000004);
  return;
}

// FUN_00c77410 @ 0x00c77410 (SporeApp(V2).c:1362736)
bool FUN_00c77410(int param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  for (piVar1 = *(int **)(*(int *)(param_1 + 0x1120) +
                         (int)(0x5f1f0ca % (ulonglong)*(uint *)(param_1 + 0x1124)) * 4);
      piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    if (*piVar1 == 0x5f1f0ca) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2 != 0;
}

// FUN_00c77450 @ 0x00c77450 (SporeApp(V2).c:1362755) [frame]
void FUN_00c77450(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  param_1 = XML_GetIdAttributeIndex_08d0e0(param_1);
  sym_1_find_5c3d00((void *)((int)this + 0x1228),(int *)&local_4,&param_1);
  piVar1 = local_4;
  if (local_4 != (int *)((int)this + 0x122c)) {
    *(int *)((int)this + 0x123c) = *(int *)((int)this + 0x123c) + -1;
    eastl_RBTreeIncrement(local_4);
    RBTreeErase(piVar1,(int *)((int)this + 0x122c));
    FUN_00f47380((int)piVar1);
  }
  return;
}
#undef local_4

// FUN_00c774b0 @ 0x00c774b0 (SporeApp(V2).c:1362776)
void FUN_00c774b0(void *this, int param_1)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  float *pfVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined **ppuVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  
  piVar14 = *(int **)((int)this + 0x1230);
  if (piVar14 != (int *)((int)this + 0x122c)) {
    do {
      uVar10 = piVar14[4];
      piVar14[6] = piVar14[6] + param_1;
      pvVar2 = (void *)FUN_00b3d2a0();
      pvVar2 = (void *)FUN_00ba6dc0(pvVar2,uVar10);
      iVar3 = FUN_00b8de30((int)pvVar2);
      pfVar4 = (float *)FUN_00b1fdb0(iVar3);
      pfVar11 = pfVar4;
      pvVar5 = (void *)FUN_00b3d2a0();
      iVar3 = FUN_00ba9370(pvVar5,(uint)pfVar11);
      if ((iVar3 == 0) || (uVar6 = FUN_00c309e0(iVar3), (char)uVar6 == '\0')) {
        ppuVar9 = FUN_010407c0();
        uVar10 = FUN_01040870((int)ppuVar9);
        if ((uint)piVar14[6] <= uVar10) goto LAB_00c775be;
        iVar3 = FUN_00b8e040(pvVar2,DAT_01694884);
        if ((char)iVar3 != '\0') {
          ppuVar9 = FUN_010407c0();
          iVar3 = FUN_01040870((int)ppuVar9);
          piVar14[6] = piVar14[6] - iVar3;
          if (pfVar4 != (float *)0xffffffff) {
            fVar17 = 1.0;
            uVar10 = 0x580e23b;
            pfVar11 = (float *)FUN_01021090();
            pvVar2 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar2,pfVar4,pfVar11,uVar10,fVar17);
          }
          goto LAB_00c775be;
        }
LAB_00c775ef: ;
        *(int *)((int)this + 0x123c) = *(int *)((int)this + 0x123c) + -1;
        piVar8 = eastl_RBTreeIncrement(piVar14);
        RBTreeErase(piVar14,(int *)((int)this + 0x122c));
        FUN_00f47380((int)piVar14);
      }
      else {
        iVar7 = FUN_01021080();
        if ((iVar7 != 0) || (pvVar5 = (void *)FUN_010212a0(), pvVar5 != pvVar2)) {
          fVar15 = FUN_00c31890(iVar3);
          fVar16 = (float10)param_1;
          if (param_1 < 0) {
            fVar16 = fVar16 + (float10)4.2949673e+09;
          }
          iVar3 = (*(int *)((int)pvVar2 + 0x138) - *(int *)((int)pvVar2 + 0x134)) / 0x2c;
          iVar7 = 0;
          if (0 < iVar3) {
            iVar13 = 0;
            do {
              iVar1 = *(int *)(*(int *)((int)pvVar2 + 0x134) + iVar13);
              iVar12 = *(int *)((int)pvVar2 + 0x134) + iVar13;
              if ((iVar1 == DAT_01694884) &&
                 (fVar17 = *(float *)(iVar12 + 0x14) - (float)(fVar16 * (float10)0.001 * fVar15),
                 *(float *)(iVar12 + 0x14) = fVar17, fVar17 <= 0.0)) {
                FUN_00b8e7d0(pvVar2,iVar1);
                goto LAB_00c775ef;
              }
              iVar7 = iVar7 + 1;
              iVar13 = iVar13 + 0x2c;
            } while (iVar7 < iVar3);
          }
        }
LAB_00c775be: ;
        piVar8 = eastl_RBTreeIncrement(piVar14);
      }
      piVar14 = piVar8;
    } while (piVar8 != (int *)((int)this + 0x122c));
  }
  return;
}

// FUN_00c77bf0 @ 0x00c77bf0 (SporeApp(V2).c:1363157) [frame]
bool FUN_00c77bf0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int iVar2;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  iVar2 = 0;
  for (puVar1 = *(uint **)(*(int *)((int)this + 0x1120) +
                          (param_1 % *(uint *)((int)this + 0x1124)) * 4); puVar1 != (uint *)0x0;
      puVar1 = (uint *)puVar1[1]) {
    if (param_1 == *puVar1) {
      iVar2 = iVar2 + 1;
    }
  }
  if (iVar2 == 0) {
    local_10 = param_1;
    FUN_00de5df0((void *)((int)this + 0x111c),local_c,&local_10);
  }
  return iVar2 != 0;
}
#undef local_10
#undef local_c

// FUN_00c77c50 @ 0x00c77c50 (SporeApp(V2).c:1363182) [frame]
undefined4 FUN_00c77c50(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00c77680((void *)((int)this + 0x38),local_8,param_1);
  return CONCAT31((int3)((uint)*(int *)((int)this + 0x3c) >> 8),
                  local_8[0] !=
                  *(int *)(*(int *)((int)this + 0x3c) + *(int *)((int)this + 0x40) * 4));
}
#undef local_8

// FUN_00c78420 @ 0x00c78420 (SporeApp(V2).c:1363435) [frame]
void FUN_00c78420(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  FUN_00c77700((void *)((int)this + 0x38),local_c,param_1);
  return;
}
#undef local_c

// FUN_00c78450 @ 0x00c78450 (SporeApp(V2).c:1363446) [ci_lift, frame, unknown_ret]
undefined4 FUN_00c78450_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  param_1 = *(uint *)(param_1 + 0x84);
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0x11f8),(int *)&local_4,&param_1);
  piVar1 = local_4;
  if (local_4 != (int *)((int)this + 0x11fc)) {
    *(int *)((int)this + 0x120c) = *(int *)((int)this + 0x120c) + -1;
    eastl_RBTreeIncrement(local_4);
    RBTreeErase(piVar1,(int *)((int)this + 0x11fc));
    piVar1[6] = (int)&PTR_FUN_01472cc0;
    FUN_00b638b0(piVar1 + 10);
    FUN_00f47380((int)piVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00c784c0 @ 0x00c784c0 (SporeApp(V2).c:1363469) [ci_lift, code_label, frame, regvars]
uint FUN_00c784c0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  void *pvVar1;
  uint uVar2;
  void *this_00;
  uint uVar3;
  int *piVar4;
  uint extraout_EAX;
  undefined **ppuVar5;
  uint extraout_EAX_00;
  int iVar6;
  float10 fVar7;
  undefined4 uVar8;
  float fVar9;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar2 = sym_1_find_5c3d00((void *)((int)this + 0x11f8),(int *)&local_4,(uint *)&param_1);
  pvVar1 = local_4;
  if (local_4 != (void *)((int)this + 0x11fc)) {
    fVar9 = param_1;
    this_00 = (void *)FUN_00b3d2a0();
    uVar3 = FUN_00ba9370(this_00,(uint)fVar9);
    piVar4 = (int *)FUN_00c308d0(uVar3);
    iVar6 = piVar4[1] - *piVar4 >> 2;
    if (iVar6 == 0) {
      uVar2 = FUN_00c78450(this,uVar3);
    }
    else {
      uVar2 = *(int *)((int)pvVar1 + 0x50) - *(int *)((int)pvVar1 + 0x54);
      if (0 < (int)uVar2) {
        if ((int)(uVar2 + iVar6) < *(int *)((int)pvVar1 + 0x4c)) {
          *(uint *)((int)pvVar1 + 0x4c) = uVar2 + iVar6;
        }
        param_1 = 1.0 - (float)(int)uVar2 / (float)*(int *)((int)pvVar1 + 0x4c);
        if ((*(int *)((int)pvVar1 + 0x4c) == 1) || (iVar6 != 1)) {
          ppuVar5 = FUN_01029940();
          fVar7 = FUN_01029c30((int)ppuVar5);
          uVar2 = extraout_EAX_00;
          if (fVar7 <= (float10)param_1) return uVar2 & 0xffffff00;
          FUN_00b3d2a0();
          piVar4 = (int *)FUN_00baf700(uVar3);
          uVar8 = 0x682ede3;
        }
        else {
          FUN_00b3d2a0();
          piVar4 = (int *)FUN_00baf700(uVar3);
          uVar8 = 0x682f155;
        }
        param_1 = 1.0;
        FUN_0040cf10(piVar4,uVar8,&param_1);
        fVar7 = FUN_009360d0((int *)&DAT_01601760);
        uVar2 = extraout_EAX;
        if (fVar7 < (float10)param_1) {
          return CONCAT31((int3)(extraout_EAX >> 8),1);
        }
      }
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_4

// FUN_00c79fa0 @ 0x00c79fa0 (SporeApp(V2).c:1364698) [vcall_this]
void FUN_00c79fa0(void *this, void *param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  
  pvVar8 = param_1;
  if (param_1 != (void *)0x0) {
    pvVar6 = *(void **)((int)param_1 + 0x70);
    param_1 = pvVar6;
    iVar2 = FUN_00bb9ae0((int)pvVar8);
    if (iVar2 == 5) {
      iVar2 = FUN_00b1fdb0((int)pvVar8);
      iVar3 = FUN_01021090();
      if (iVar2 != iVar3) {
        uVar4 = FUN_00b1fdb0((int)pvVar8);
        pvVar5 = (void *)FUN_00b3d2a0();
        pvVar5 = (void *)FUN_00ba9370(pvVar5,uVar4);
        if ((pvVar5 != (void *)0x0) && (bVar1 = FUN_00c772c0(this,0x5f1f0ca), !bVar1)) {
          SetOpenToTrades(pvVar5,'\x01');
        }
      }
    }
    uVar4 = FUN_00bb9bd0((int)pvVar8);
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_00bb9c00((int)pvVar8);
      if ((char)uVar4 != '\0') {
        for (piVar7 = *(int **)((int)this + 0x1198); piVar7 != *(int **)((int)this + 0x119c);
            piVar7 = piVar7 + 1) {
          if (pvVar6 == (void *)*piVar7) {
            *piVar7 = (*(int **)((int)this + 0x119c))[-1];
            *(int *)((int)this + 0x119c) = *(int *)((int)this + 0x119c) + -4;
            break;
          }
        }
      }
      piVar7 = *(int **)((int)this + 0x1188);
      if (piVar7 < *(int **)((int)this + 0x118c)) {
        *(int **)((int)this + 0x1188) = piVar7 + 1;
        if (piVar7 != (int *)0x0) {
          *piVar7 = (int)pvVar6;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x1184),piVar7,&param_1);
      }
      FUN_00bb9bb0(pvVar8,'\x01');
      FUN_00bb9be0(pvVar8,'\x01');
      iVar2 = FUN_00bb9ae0((int)pvVar8);
      if (iVar2 == 5) {
        uVar4 = FUN_00b1fdb0((int)pvVar8);
        pvVar6 = (void *)FUN_00b3d2a0();
        iVar2 = FUN_00ba9370(pvVar6,uVar4);
        if (iVar2 != 0) {
          FUN_00c322f0(iVar2);
        }
      }
      iVar2 = FUN_01002bd0();
      if (iVar2 != 0) {
        iVar2 = FUN_01002bd0();
        iVar2 = FUN_00bfc5f0(iVar2);
        if (iVar2 != 0) {
          iVar3 = 1;
          uVar10 = 2;
          iVar2 = FUN_01002bd0();
          pvVar6 = (void *)FUN_00bfc5f0(iVar2);
          FUN_00fe5430(pvVar6,uVar10,iVar3);
        }
      }
      iVar2 = png_get_error_ptr_240dc0((int)pvVar8);
      if (iVar2 - 1U < 3) {
        piVar7 = (int *)SP_MessageServer();
        (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0xf46092d8,0,0);
      }
      iVar2 = FUN_00bb9ae0((int)pvVar8);
      if (iVar2 == 5) {
        uVar4 = FUN_00b1fdb0((int)pvVar8);
        pvVar8 = (void *)FUN_00b3d2a0();
        iVar2 = FUN_00ba9370(pvVar8,uVar4);
        if (iVar2 != 0) {
          iVar3 = *(int *)(iVar2 + 0x84);
          FUN_00b3d300();
          iVar9 = FUN_00b1f9d0();
          if (iVar3 != iVar9) {
            FUN_00ba5bc0(iVar2,0);
          }
        }
      }
    }
  }
  return;
}

// FUN_00c7a1f0 @ 0x00c7a1f0 (SporeApp(V2).c:1364846) [ci_lift, frame, regvars, vcall_this]
void FUN_00c7a1f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x4f8);
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 unaff_EBP;
  int iVar10;
  int *piVar11;
  ulonglong uVar12;
#define local_4f4 GHIDRA_FVAR(int *, 0x4f4)
#define local_4f0 GHIDRA_FVAR(int *, 0x4f0)
#define local_4ec GHIDRA_FVAR(int *, 0x4ec)
#define local_4e4 GHIDRA_FVAR(uint, 0x4e4)
#define local_4e0 GHIDRA_FVAR(uint *, 0x4e0)
#define local_4dc GHIDRA_FVAR(int, 0x4dc)
#define iStack_4d8 GHIDRA_FVAR(int, 0x4d8)
#define local_4d4 GHIDRA_FVAR(int, 0x4d4)
#define local_4d0 GHIDRA_FVAR(int, 0x4d0)
#define iStack_4cc GHIDRA_FVAR(int, 0x4cc)
#define iStack_4c8 GHIDRA_FVAR(int, 0x4c8)
#define iStack_4c4 GHIDRA_FVAR(int, 0x4c4)
#define puStack_4c0 GHIDRA_FVAR(undefined4 *, 0x4c0)
#define aiStack_4bc GHIDRA_FARR(int, [8], 0x4bc)
#define aiStack_49c GHIDRA_FARR(int, [16], 0x49c)
#define local_45c GHIDRA_FARR(undefined1, [4], 0x45c)
#define local_458 GHIDRA_FVAR(int *, 0x458)
#define local_454 GHIDRA_FVAR(uint, 0x454)
#define uStack_450 GHIDRA_FVAR(undefined4, 0x450)
#define iStack_440 GHIDRA_FVAR(int, 0x440)
#define piStack_438 GHIDRA_FVAR(int *, 0x438)
#define piStack_434 GHIDRA_FVAR(int *, 0x434)
#define piStack_42c GHIDRA_FVAR(int *, 0x42c)
  
  if ((*(int *)((int)this + 0x10e8) != 0) && (param_1 != 0)) {
    FUN_00c78790(local_45c);
    local_4dc = *(int *)(param_1 + 0x98);
    iVar9 = *(int *)(param_1 + 0x9c) - local_4dc;
    iVar10 = iVar9 >> 0x1f;
    iVar9 = iVar9 / 0x1d8 + iVar10;
    local_4e4 = 0;
    if (iVar9 != iVar10) {
      local_4e0 = (uint *)(local_4dc + 4);
      do {
        if (local_4e4 <= local_4e0[2]) {
          local_4ec = (int *)local_4e0[-1];
          local_4f0 = (int *)*local_4e0;
          piVar6 = (int *)FUN_00c78860(local_45c,(uint *)&local_4f0);
          *piVar6 = *piVar6 + 1;
        }
        local_4e4 = local_4e4 + 1;
        local_4e0 = local_4e0 + 0x76;
      } while (local_4e4 < (uint)(iVar9 - iVar10));
    }
    local_4f0 = (int *)*local_458;
    local_4ec = local_458;
    if (local_4f0 == (int *)0x0) {
      local_4ec = local_458 + 1;
      iVar10 = *local_4ec;
      while (iVar10 == 0) {
        local_4ec = local_4ec + 1;
        iVar10 = *local_4ec;
      }
      local_4f0 = (int *)*local_4ec;
    }
    if (local_4f0 != (int *)local_458[local_454]) {
      do {
        piVar11 = local_4f0;
        local_4d4 = *local_4f0;
        uVar12 = __aullshr(0x20,local_4f0[1]);
        local_4dc = (int)uVar12;
        local_4d0 = piVar11[2];
        local_4f4 = (int *)0x0;
        piVar7 = (int *)PropertyManager();
        piVar6 = local_4f4;
        if (local_4f4 != (int *)0x0) {
          local_4f4 = (int *)0x0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        cVar4 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), local_4d4,local_4dc,&local_4f4);
        if (cVar4 != '\0') {
          local_4e0 = (uint *)0x0;
          iStack_4cc = 0;
          piVar6 = local_4f4;
          FUN_006a0ae0(local_4f4,(int *)0x46bf76c,(int)&local_4e0,&iStack_4cc,unaff_EBP);
          local_4e4 = 0;
          iStack_4c8 = 0;
          FUN_006a0ae0(local_4f4,(int *)0x4973416,(int)&local_4e4,&iStack_4c8,piVar6);
          aiStack_4bc[0] = 0;
          aiStack_4bc[1] = 0;
          aiStack_4bc[2] = 0;
          aiStack_4bc[3] = 0;
          aiStack_4bc[4] = 0;
          aiStack_4bc[5] = 0;
          aiStack_4bc[6] = 0;
          aiStack_4bc[7] = 0;
          aiStack_49c[8] = 0;
          aiStack_49c[9] = 0;
          aiStack_49c[10] = 0;
          aiStack_49c[0xb] = 0;
          aiStack_49c[0xc] = 0;
          aiStack_49c[0xd] = 0;
          aiStack_49c[0xe] = 0;
          aiStack_49c[0xf] = 0;
          aiStack_49c[0] = 0;
          aiStack_49c[1] = 0;
          aiStack_49c[2] = 0;
          aiStack_49c[3] = 0;
          aiStack_49c[4] = 0;
          aiStack_49c[5] = 0;
          aiStack_49c[6] = 0;
          aiStack_49c[7] = 0;
          piVar6 = (int *)0x52c6cda;
          iVar10 = 0;
          iStack_4d8 = 8;
          do {
            if (((local_4f4 != (int *)0x0) &&
                (cVar4 = (**(code **)(*local_4f4 + 0x24))((void *)(local_4f4), (int)piVar6 + -0x1a,&puStack_4c0),
                cVar4 != '\0')) && (*(short *)((int)puStack_4c0 + 0x12) == 9)) {
              puVar8 = puStack_4c0;
              if ((*(byte *)(puStack_4c0 + 4) & 0x30) != 0) {
                puVar8 = (undefined4 *)*puStack_4c0;
              }
              *(undefined4 *)((int)aiStack_4bc + iVar10) = *puVar8;
            }
            piVar7 = (int *)((int)aiStack_49c + iVar10 + 0x20);
            *piVar7 = 0;
            FUN_006a0ae0(local_4f4,piVar6,(int)piVar7,(int)aiStack_49c + iVar10,unaff_EBP);
            piVar11 = (int *)((int)aiStack_4bc + iVar10);
            if (*(int *)((int)aiStack_4bc + iVar10) < *piVar7) {
              piVar7 = piVar11;
            }
            piVar6 = (int *)((int)piVar6 + 1);
            iVar10 = iVar10 + 4;
            iStack_4d8 = iStack_4d8 + -1;
            *piVar11 = *piVar7;
          } while (iStack_4d8 != 0);
          iStack_4d8 = 0;
          piVar11 = local_4f0;
          if (local_4d0 != 0) {
            local_4dc = local_4d0;
            do {
              iVar10 = 0;
              if (0 < (int)local_4e0) {
                iVar9 = 0;
                do {
                  FUN_00596da0(*(void **)((int)this + 0x10e8),*(uint *)(iVar9 + iStack_4cc),
                               *(undefined4 *)(iVar9 + 8 + iStack_4cc),0);
                  iVar10 = iVar10 + 1;
                  iVar9 = iVar9 + 0xc;
                } while (iVar10 < (int)local_4e0);
              }
              iVar10 = 0;
              if (0 < (int)local_4e4) {
                iVar9 = 0;
                do {
                  FUN_00596da0(*(void **)((int)this + 0x10e8),*(uint *)(iVar9 + iStack_4c8),
                               *(undefined4 *)(iVar9 + 8 + iStack_4c8),0);
                  iVar10 = iVar10 + 1;
                  iVar9 = iVar9 + 0xc;
                } while (iVar10 < (int)local_4e4);
              }
              local_4d4 = 0;
              do {
                iStack_4c4 = *(int *)((int)aiStack_49c + local_4d4);
                uVar1 = *(uint *)((int)aiStack_49c + local_4d4 + 0x20);
                iVar10 = *(int *)((int)aiStack_4bc + local_4d4);
                if (0 < *(int *)((int)aiStack_4bc + local_4d4)) {
                  do {
                    local_4d0 = iVar10;
                    iStack_4d8 = 0;
                    do {
                      iVar10 = FUN_00a68fb0(&DAT_01601760,uVar1);
                      uVar2 = *(undefined4 *)(iStack_4c4 + 8 + iVar10 * 0xc);
                      uVar3 = *(uint *)(iStack_4c4 + iVar10 * 0xc);
                      bVar5 = FUN_00595110(*(int *)((int)this + 0x10e8));
                      if (bVar5 == 0) break;
                      iStack_4d8 = iStack_4d8 + 1;
                    } while ((float)iStack_4d8 < (float)(int)uVar1 * 2.0);
                    FUN_005973a0(*(void **)((int)this + 0x10e8),uVar3,uVar2,0);
                    iVar10 = local_4d0 + -1;
                  } while (local_4d0 + -1 != 0);
                  local_4d0 = 0;
                }
                local_4d4 = local_4d4 + 4;
              } while (local_4d4 < 0x20);
              local_4dc = local_4dc + -1;
              piVar11 = local_4f0;
            } while (local_4dc != 0);
          }
        }
        if (local_4f4 != (int *)0x0) {
          (**(code **)(*local_4f4 + 4))((void *)(local_4f4));
        }
        local_4f0 = (int *)piVar11[4];
        while (local_4f0 == (int *)0x0) {
          local_4ec = local_4ec + 1;
          local_4f0 = (int *)*local_4ec;
        }
      } while (local_4f0 != (int *)local_458[local_454]);
    }
    FUN_005941f0(local_45c,(int)local_458,local_454);
    uStack_450 = 0;
    if ((1 < local_454) && (local_458 != piStack_42c)) {
      if ((piStack_438 <= local_458) && (local_458 < piStack_434)) {
        *local_458 = iStack_440;
        return;
      }
      FUN_00f47380((int)local_458);
    }
  }
  return;
}
#undef local_4f4
#undef local_4f0
#undef local_4ec
#undef local_4e4
#undef local_4e0
#undef local_4dc
#undef iStack_4d8
#undef local_4d4
#undef local_4d0
#undef iStack_4cc
#undef iStack_4c8
#undef iStack_4c4
#undef puStack_4c0
#undef aiStack_4bc
#undef aiStack_49c
#undef local_45c
#undef local_458
#undef local_454
#undef uStack_450
#undef iStack_440
#undef piStack_438
#undef piStack_434
#undef piStack_42c

// FUN_00c7ad40 @ 0x00c7ad40 (SporeApp(V2).c:1365417)
void FUN_00c7ad40(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x1214);
  if (piVar1 != *(int **)((int)this + 0x1218)) {
    while (*piVar1 != *(int *)(param_1 + 0x70)) {
      piVar1 = piVar1 + 10;
      if (piVar1 == *(int **)((int)this + 0x1218)) {
        return;
      }
    }
    if (piVar1 + 10 < *(int **)((int)this + 0x1218)) {
      do_copy_75bc40(piVar1 + 10,*(int **)((int)this + 0x1218),piVar1);
    }
    *(int *)((int)this + 0x1218) = *(int *)((int)this + 0x1218) + -0x28;
    FUN_00b638b0((undefined4 *)(*(int *)((int)this + 0x1218) + 8));
  }
  return;
}

// FUN_00c7ada0 @ 0x00c7ada0 (SporeApp(V2).c:1365441) [ci_lift, regvars]
void FUN_00c7ada0_ghidra(int param_1)
{
  uint *puVar1;
  undefined **this;
  int iVar2;
  void *this_00;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  ulonglong uVar3;
  uint uVar4;
  
  puVar1 = *(uint **)(param_1 + 0x1214);
  if (puVar1 != *(uint **)(param_1 + 0x1218)) {
    do {
      uVar3 = FUN_00bc3190((int)(puVar1 + 2));
      this = FUN_01029940();
      iVar2 = FUN_01029c80(this,unaff_EDI,unaff_ESI,unaff_EBX);
      if ((float)((-(float10)(longlong)((uVar3 >> 0x20 & 0x80000000) << 0x20) +
                  (float10)(uVar3 & 0x7fffffffffffffff)) * (float10)0.001) <= (float)iVar2) {
        return;
      }
      uVar4 = *puVar1;
      this_00 = (void *)FUN_00b3d2a0();
      iVar2 = FUN_00ba6d80(this_00,uVar4);
      FUN_00c8c9d0(iVar2);
      if (puVar1 + 10 < *(uint **)(param_1 + 0x1218)) {
        do_copy_75bc40(puVar1 + 10,*(uint **)(param_1 + 0x1218),puVar1);
      }
      *(int *)(param_1 + 0x1218) = *(int *)(param_1 + 0x1218) + -0x28;
      FUN_00b638b0((undefined4 *)(*(int *)(param_1 + 0x1218) + 8));
    } while (puVar1 != *(uint **)(param_1 + 0x1218));
  }
  return;
}

// FUN_00c7ae80 @ 0x00c7ae80 (SporeApp(V2).c:1365480) [frame]
void FUN_00c7ae80(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  int iVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  uVar1 = param_1;
  local_4 = this;
  param_1 = XML_GetIdAttributeIndex_08d0e0(param_1);
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x1228),(int *)&local_4,&param_1);
  if (*piVar2 == (int)this + 0x122c) {
    param_1 = XML_GetIdAttributeIndex_08d0e0(uVar1);
    piVar2 = FUN_00c7a8f0((void *)((int)this + 0x1228),&param_1);
    piVar2[1] = 0;
    iVar3 = FUN_00b8de30(uVar1);
    iVar3 = FUN_00b1fdb0(iVar3);
    *piVar2 = iVar3;
  }
  return;
}
#undef local_4

// FUN_00c7b790 @ 0x00c7b790 (SporeApp(V2).c:1365788) [ci_lift, frame]
undefined4 * FUN_00c7b790_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  void *_Dst;
  int *this;
  undefined4 *puVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00b18660(param_1);
  param_1[0xd] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01472d40;
  param_1[1] = &PTR_LAB_01472d2c;
  param_1[0xd] = &PTR_LAB_01472d1c;
  FUN_00c785e0(param_1 + 0xe);
  param_1[0x1a3] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1a5] = 0;
  FUN_00c786b0(param_1 + 0x1a6);
  param_1[0x43a] = 0;
  param_1[0x43e] = 0;
  param_1[0x43f] = 0;
  param_1[0x440] = 0;
  param_1[0x441] = 0;
  param_1[0x442] = 0;
  param_1[0x443] = 0;
  param_1[0x43c] = 0;
  param_1[0x43d] = 0x3f800000;
  param_1[1099] = 0x3f800000;
  param_1[0x44c] = 0x40000000;
  param_1[0x448] = &DAT_0154df28;
  param_1[0x44a] = 0;
  param_1[0x44d] = 0;
  param_1[0x449] = 1;
  param_1[0x44f] = 0;
  param_1[0x450] = 0;
  param_1[0x451] = 0;
  param_1[0x454] = 0;
  param_1[0x455] = 0;
  param_1[0x456] = 0;
  param_1[0x457] = 0;
  param_1[0x458] = 0;
  param_1[0x459] = 0;
  param_1[0x45a] = 0;
  param_1[0x45b] = 0;
  param_1[0x45c] = 0;
  param_1[0x461] = 0;
  param_1[0x462] = 0;
  param_1[0x463] = 0;
  param_1[0x466] = 0;
  param_1[0x467] = 0;
  param_1[0x468] = 0;
  param_1[0x46b] = 0;
  param_1[0x46c] = 0;
  param_1[0x46d] = 0;
  param_1[0x470] = 0;
  param_1[0x471] = 0;
  param_1[0x472] = 0;
  param_1[0x476] = 0;
  param_1[0x477] = 0;
  param_1[0x478] = 0;
  *(undefined1 *)(param_1 + 0x47c) = 0;
  puVar1 = param_1 + 0x47f;
  param_1[0x47d] = 0;
  param_1[0x480] = 0;
  param_1[0x481] = 0;
  param_1[0x482] = 0;
  *puVar1 = puVar1;
  param_1[0x480] = puVar1;
  param_1[0x481] = 0;
  *(undefined1 *)(param_1 + 0x482) = 0;
  param_1[0x483] = 0;
  param_1[0x485] = 0;
  param_1[0x486] = 0;
  param_1[0x487] = 0;
  param_1[0x48c] = 0;
  param_1[0x48d] = 0;
  puVar1 = param_1 + 0x48b;
  param_1[0x48e] = 0;
  *puVar1 = puVar1;
  param_1[0x48c] = puVar1;
  param_1[0x48d] = 0;
  *(undefined1 *)(param_1 + 0x48e) = 0;
  param_1[0x48f] = 0;
  param_1[0x492] = 1;
  param_1[0x491] = 0;
  param_1[0x493] = 0;
  param_1[0x494] = 0;
  FUN_00b63890(param_1 + 0x496);
  param_1[0x49e] = 0;
  param_1[0x49f] = 0;
  param_1[0x4a0] = 0;
  param_1[0x4a1] = 0;
  param_1[0x4a2] = 0;
  param_1[0x4a3] = 0;
  this = param_1 + 0x4a7;
  param_1[0x4a4] = 0;
  param_1[0x4a5] = 0;
  param_1[0x4a6] = 0;
  puVar1 = param_1 + 0x4ad;
  param_1[0x4ab] = puVar1;
  param_1[0x4a8] = puVar1;
  *this = (int)puVar1;
  param_1[0x4a9] = param_1 + 0x4b6;
  FUN_004e0880(param_1 + 0x461,1000);
  FUN_004e0880(param_1 + 0x466,1000);
  local_4 = 0;
  puVar1 = (undefined4 *)param_1[0x4a8];
  uVar2 = (int)puVar1 - *this >> 2;
  if (uVar2 < 9) {
    FUN_00c79900(this,puVar1,9 - uVar2,&local_4);
    return param_1;
  }
  _Dst = (void *)(*this + 0x24);
  memcpy(_Dst,puVar1,0);
  param_1[0x4a8] = param_1[0x4a8] + ((int)puVar1 - (int)_Dst >> 2) * -4;
  return param_1;
}
#undef local_4

// FUN_00c7ba90 @ 0x00c7ba90 (SporeApp(V2).c:1365909) [frame]
void FUN_00c7ba90(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
  undefined4 *puVar2;
#define local_48 GHIDRA_FARR(undefined4, [8], 0x48)
#define local_28 GHIDRA_FARR(undefined4, [2], 0x28)
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00c7ad40(this,param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x70);
  puVar2 = FUN_00b63890(local_48);
  local_1c = 0;
  local_18 = puVar2[2];
  local_14 = puVar2[3];
  local_10 = puVar2[4];
  local_c = puVar2[5];
  local_8 = *(undefined1 *)(puVar2 + 6);
  local_4 = puVar2[7];
  local_20 = &PTR_FUN_01464448;
  local_28[0] = uVar1;
  FUN_00b638b0(local_48);
  FUN_00bc30f0((int)&local_20);
  puVar2 = *(undefined4 **)((int)this + 0x1218);
  if (puVar2 < *(undefined4 **)((int)this + 0x121c)) {
    *(undefined4 **)((int)this + 0x1218) = puVar2 + 10;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00c76f10(puVar2,local_28);
      FUN_00b638b0(&local_20);
      return;
    }
  }
  else {
    FUN_00c7aa40((void *)((int)this + 0x1214),puVar2,local_28);
  }
  FUN_00b638b0(&local_20);
  return;
}
#undef local_48
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c7bd40 @ 0x00c7bd40 (SporeApp(V2).c:1366100)
void FUN_00c7bd40(void *this, void *param_1)
{
  void *this_00;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  float *pfVar5;
  void *pvVar6;
  void *this_01;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  
  this_00 = param_1;
  pvVar8 = *(void **)((int)param_1 + 0x84);
  param_1 = pvVar8;
  piVar1 = FUN_00c7bc50((void *)((int)this + 0x11f8),(uint *)&param_1);
  piVar1[2] = (int)pvVar8;
  piVar1[0xf] = 0;
  piVar1[0xe] = 0;
  piVar2 = (int *)FUN_00c308d0((int)this_00);
  piVar1[0xd] = piVar2[1] - *piVar2 >> 2;
  iVar3 = FUN_01021300();
  piVar2 = (int *)FUN_00c308d0(iVar3);
  piVar1[0xc] = piVar2[1] - *piVar2 >> 2;
  FUN_00bc3130((int)(piVar1 + 4));
  FUN_00c77bf0(this,0x5763207);
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c05) {
    iVar3 = FUN_01021240();
    pfVar5 = (float *)FUN_005c65e0(iVar3);
    pvVar6 = (void *)FUN_00c313d0(this_00,*pfVar5,pfVar5[1],pfVar5[2]);
    pvVar8 = pvVar6;
    this_01 = (void *)FUN_00b3d2a0();
    iVar3 = FUN_00bb5ae0(this_01,pvVar8);
    piVar1 = *(int **)((int)this_00 + 0x84);
    cVar12 = '\x01';
    piVar2 = (int *)0x0;
    iVar11 = 2;
    iVar10 = 0x5663ab52;
    iVar9 = -0x6a444404;
    uVar7 = XML_GetIdAttributeIndex_08d0e0(iVar3);
    pvVar8 = (void *)FUN_00b3d4a0();
    SP_cSPCommManager_QueueGalaxyCommunication(pvVar8,piVar1,(uint)pvVar6,uVar7,iVar9,iVar10,iVar11,piVar2,cVar12);
  }
  return;
}

// FUN_00c7be30 @ 0x00c7be30 (SporeApp(V2).c:1366155)
void FUN_00c7be30(void *this, void *param_1)
{
  FUN_00c78450(this,(uint)param_1);
  FUN_00c7bd40(this,param_1);
  return;
}

// FUN_01350ca0 @ 0x01350ca0 (SporeApp(V2).c:2461109) [code_label, frame]
void FUN_01350ca0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00675790();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_006930f0();
  extern uint LAB_00693150();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac88c0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00ac9f70();
  extern uint LAB_00acbb80();
  extern uint LAB_00acbba0();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00ae5720();
  extern uint LAB_00b6e3a0();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca960();
  extern uint LAB_00c75a80();
  extern uint LAB_00c760c0();
  extern uint LAB_00c76170();
  extern uint LAB_00c76e10();
  extern uint LAB_00c78a50();
  extern uint LAB_00c78bd0();
  extern uint LAB_00c7aef0();
  extern uint LAB_00c7b240();
  extern uint LAB_00c7c9b0();
  extern uint LAB_00d011e0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mGameEventRecord";
  local_3c[1] = (char *)0x3b1e966;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c777e0;
  local_14 = (code *)&LAB_00675790;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00675850;
  local_4 = FUN_00c788d0;
  local_3c[2] = (char *)0x111c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578d18;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpCRGItems";
  local_3c[1] = (char *)0x3a3a4b4;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00ba8250;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x10e8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578d54;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFlags";
  local_3c[1] = (char *)0x3a8d5ca;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c78020;
  local_14 = (code *)&LAB_00ac9f70;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00cd6630;
  local_4 = (code *)&LAB_00c78a50;
  local_3c[2] = (char *)0x698;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578d90;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOneTimeEventFlags";
  local_3c[1] = (char *)0x44f3d49;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c78130;
  local_14 = FUN_00c76c70;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00c76d10;
  local_4 = (code *)&LAB_00c78bd0;
  local_3c[2] = (char *)0x38;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578dcc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSelectedCityHallKey";
  local_3c[1] = (char *)0x47696c3;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x1150;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578e08;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSelectedVehicleKey";
  local_3c[1] = (char *)0x64e5ca6;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x115c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578e44;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSelectedUFOKey";
  local_3c[1] = (char *)0x47696e9;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x1168;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578e80;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCapitalCityPos";
  local_3c[1] = (char *)0x47696ec;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = (code *)&LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x1178;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578ebc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mHasCheated";
  local_3c[1] = (char *)0x4bc7c77;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x11f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578ef8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCurrentGoalProgress";
  local_3c[1] = (char *)0x55a9786;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x10f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578f34;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mGoalProgressTotal";
  local_3c[1] = (char *)0x55a97a7;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x10f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578f70;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mThemeID";
  local_3c[1] = (char *)0x58b5e0e;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x1244;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578fac;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxPosseSize";
  local_3c[1] = (char *)0x5d2ac6b;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x124c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578fe8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTempPosseCount";
  local_3c[1] = (char *)0x66e3237;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1250;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579024;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mUniqueGameID";
  local_3c[1] = (char *)0x5ee017b;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x10f8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579060;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDifficultyLevel";
  local_3c[1] = (char *)0x58b5e0f;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1248;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157909c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStarsVisited";
  local_3c[1] = (char *)0x47696ea;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b04e00;
  local_14 = FUN_00c761c0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00eafe40;
  local_3c[2] = (char *)0x1184;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015790d8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStarsKnown";
  local_3c[1] = (char *)0x47696eb;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b04e00;
  local_14 = FUN_00c761c0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00eafe40;
  local_3c[2] = (char *)0x1198;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579114;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mWormholesUsed";
  local_3c[1] = (char *)0x674b0b0;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00b04e00;
  local_14 = FUN_00c761c0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00eafe40;
  local_3c[2] = (char *)0x11ac;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579150;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSpacePlayerWarData";
  local_3c[1] = (char *)0x5626f25;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c7aef0;
  local_14 = FUN_00c76d60;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c76e10;
  local_4 = FUN_00d022e0;
  local_3c[2] = (char *)0x11f8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157918c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlayerCaptureProgressStars";
  local_3c[1] = (char *)0x57a1100;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c7b120;
  local_14 = FUN_00c75e70;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_01011db0;
  local_3c[2] = (char *)0x1214;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015791c8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEmbassies";
  local_3c[1] = (char *)0x580dbb7;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c78d50;
  local_14 = FUN_00c75f10;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00d011e0;
  local_4 = FUN_00baa2b0;
  local_3c[2] = (char *)0x1228;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579204;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlanetData";
  local_3c[1] = (char *)0x580dbbf;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c7c9b0;
  local_14 = FUN_00c76010;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c760c0;
  local_4 = FUN_00c78ea0;
  local_3c[2] = (char *)0x11c0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579240;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSoothingSongTimer";
  local_3c[1] = (char *)0x600bacf;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = (code *)&LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x1258;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157927c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSocialTraitProgress";
  local_3c[1] = (char *)0x6132c98;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x1278;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015792b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCombatTraitProgress";
  local_3c[1] = (char *)0x6132ca7;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x127c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015792f4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPirateUFOModelKey";
  local_3c[1] = (char *)0x62fdfef;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x1280;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579330;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSelectionGroups";
  local_3c[1] = (char *)0x64909c8;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c7c530;
  local_14 = FUN_00c76100;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c76170;
  local_4 = FUN_00c51440;
  local_3c[2] = (char *)0x113c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157936c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCellConsequenceTrait";
  local_3c[1] = (char *)0x679fb51;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x10fc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015793a8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCreatureConsequenceTrait";
  local_3c[1] = (char *)0x679fb52;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1100;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015793e4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTribeConsequenceTrait";
  local_3c[1] = (char *)0x679fb53;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1104;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579420;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCivConsequenceTrait";
  local_3c[1] = (char *)0x679fb54;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1108;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157945c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSpaceConsequenceTrait";
  local_3c[1] = (char *)0x679fb55;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x110c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579498;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mInitCaptainKey";
  local_3c[1] = (char *)0x7be547b;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x1290;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015794d4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlayerSpecificEmpireData";
  local_3c[1] = (char *)0x679fb56;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c7b240;
  local_14 = FUN_00c77890;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c78ff0;
  local_3c[2] = (char *)0x11d8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579510;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTotalTimeInCVG";
  local_3c[1] = (char *)0x6cfb746;
  local_24 = 0;
  local_20 = &LAB_00c75a80;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x128c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157954c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mAdventuresCompleted";
  local_3c[1] = (char *)0x7673918;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c7a970;
  local_14 = FUN_00c761c0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c79140;
  local_3c[2] = (char *)0x129c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579588;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_01694560 = 0x7fffffff;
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
