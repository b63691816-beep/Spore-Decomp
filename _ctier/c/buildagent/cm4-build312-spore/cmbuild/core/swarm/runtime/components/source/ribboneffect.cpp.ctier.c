/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bafae0 @ 0x00bafae0 (SporeApp(V2).c:1232183) [ci_lift, code_label, frame, regvars]
#undef DAT_0156c49c
#undef _DAT_0156c4a0
#undef _DAT_0156c4a4
#define DAT_0156c49c (*(float * *)GIMG(0x156c49c))
#define _DAT_0156c4a0 (*(undefined4 *)GIMG(0x156c4a0))
#define _DAT_0156c4a4 (*(undefined4 *)GIMG(0x156c4a4))
void FUN_00bafae0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x188);
  extern uint LAB_00b72560();
  extern uint LAB_00bb0137();
  extern uint LAB_00bb0498();
  extern uint LAB_00bb0729();
  extern uint LAB_00bb07d0();
  int iVar1;
  int iVar2;
  float *pfVar3;
  float ***pppfVar4;
  float *pfVar5;
  int iVar6;
  float **ppfVar7;
  float *pfVar8;
  int extraout_EDX;
  int extraout_EDX_00;
  float *extraout_EDX_01;
  float *extraout_EDX_02;
  float **ppfVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float fVar19;
  float **ppfVar20;
#define local_184 GHIDRA_FVAR(float **, 0x184)
#define local_180 GHIDRA_FVAR(float **, 0x180)
#define local_17c GHIDRA_FVAR(float *, 0x17c)
#define local_178 GHIDRA_FVAR(float *, 0x178)
#define local_174 GHIDRA_FVAR(float *, 0x174)
#define local_16d GHIDRA_FVAR(bool, 0x16d)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float **, 0x168)
#define local_164 GHIDRA_FVAR(float **, 0x164)
#define local_160 GHIDRA_FVAR(int, 0x160)
#define local_15c GHIDRA_FVAR(float **, 0x15c)
#define local_158 GHIDRA_FVAR(float **, 0x158)
#define local_154 GHIDRA_FVAR(float *, 0x154)
#define local_148 GHIDRA_FVAR(float **, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(float *, 0x140)
#define local_13c GHIDRA_FVAR(void *, 0x13c)
#define local_138 GHIDRA_FVAR(double, 0x138)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(double, 0x128)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(undefined8, 0x11c)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FVAR(float *, 0x104)
#define local_100 GHIDRA_FVAR(float *, 0x100)
#define local_f4 GHIDRA_FVAR(float *, 0xf4)
#define local_f0 GHIDRA_FVAR(float *, 0xf0)
#define local_ec GHIDRA_FVAR(float *, 0xec)
#define local_e0 GHIDRA_FVAR(double, 0xe0)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float *, 0xcc)
#define local_c8 GHIDRA_FVAR(float **, 0xc8)
#define local_c4 GHIDRA_FVAR(float *, 0xc4)
#define local_c0 GHIDRA_FVAR(float **, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float *, 0xb8)
#define local_b4 GHIDRA_FVAR(float **, 0xb4)
#define local_b0 GHIDRA_FVAR(float *, 0xb0)
#define local_a8 GHIDRA_FVAR(float *, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float **, 0xa0)
#define local_9c GHIDRA_FVAR(float **, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float **, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float **, 0x84)
#define local_80 GHIDRA_FVAR(float *, 0x80)
#define local_7c GHIDRA_FVAR(float **, 0x7c)
#define local_78 GHIDRA_FVAR(float *, 0x78)
#define local_68 GHIDRA_FVAR(float *, 0x68)
#define local_58 GHIDRA_FVAR(float **, 0x58)
#define local_48 GHIDRA_FVAR(float **, 0x48)
#define local_38 GHIDRA_FVAR(float *, 0x38)
#define local_28 GHIDRA_FVAR(float *, 0x28)
#define local_18 GHIDRA_FVAR(float **, 0x18)
  
  iVar1 = png_get_error_ptr_240dc0((int)param_1);
  local_160 = iVar1;
  fVar16 = FUN_00c84c60(iVar1,0);
  DAT_0156c490 = (float)fVar16;
  fVar16 = FUN_00c84c60(iVar1,1);
  DAT_0156c494 = (float)fVar16;
  fVar16 = FUN_00c84c60(iVar1,2);
  DAT_0156c498 = (float)fVar16;
  local_140 = (float *)ghidra_f2p((DAT_0156c498 + 100.0));
  local_17c = (float *)0x43c80000;
  ppfVar7 = &local_140;
  if (DAT_0156c498 + 100.0 <= 400.0) {
    ppfVar7 = &local_17c;
  }
  DAT_0156c49c = *ppfVar7;
  pfVar12 = (float *)(uint)*(byte *)((int)param_1 + 0xac);
  local_f4 = (float *)0x0;
  local_f0 = (float *)0x0;
  local_ec = (float *)0x0;
  local_140 = pfVar12;
  FUN_004e0880(&local_f4,(uint)pfVar12);
  local_15c = (float **)0x0;
  local_158 = (float **)0x0;
  local_154 = (float *)0x0;
  FUN_004e0880(&local_15c,(uint)pfVar12);
  local_108 = 0;
  local_104 = (float *)0x0;
  local_100 = (float *)0x0;
  FUN_00d01790(&local_108,(uint)pfVar12);
  local_17c = (float *)0x0;
  ppfVar9 = local_158;
  ppfVar7 = local_158;
  if (pfVar12 != (float *)0x0) {
    do {
      iVar2 = FUN_00bbaa60(param_1,(int)local_17c);
      iVar1 = *(int *)(iVar2 + 0x28);
      local_16c = 2.8026e-45;
      if (iVar1 == 0) {
        local_16c = 0.0;
      }
      else if (iVar1 == 1) {
        local_16c = 4.2039e-45;
      }
      else if (iVar1 == 2) {
        local_16c = 1.4013e-45;
      }
      fVar10 = local_16c;
      local_180 = (float **)(&DAT_01465e8c)[(int)local_16c];
      if ((*(uint *)(iVar2 + 0x2c) >> 2 & 1) == 0) {
        if (local_16c == 0.0) {
          iVar1 = FUN_00a68fb0(&DAT_01601760,0xc);
          local_184 = (float **)ghidra_f2p(((float)iVar1 * 20.0 + 60.0));
          if (local_160 == 6) {
            local_130 = DAT_0156c498 * 0.05;
            local_120 = (float)(int)ROUND(DAT_0156c498 * 0.05) * 20.0;
            pfVar3 = (float *)&DAT_01465e80;
            if (60.0 <= local_120) {
              pfVar3 = &local_120;
            }
            local_168 = (float **)ghidra_f2p(*pfVar3);
            local_164 = (float **)0x438c0000;
            pppfVar4 = &local_168;
          }
          else {
            local_12c = (DAT_0156c490 + 19.0) * 0.05;
            local_10c = (float)(int)ROUND(local_12c) * 20.0;
            pfVar3 = (float *)&DAT_01465e80;
            if (60.0 <= local_10c) {
              pfVar3 = &local_10c;
            }
            local_148 = (float **)ghidra_f2p(*pfVar3);
            local_144 = 0x438c0000;
            pppfVar4 = &local_148;
          }
          for (; ghidra_p2f((void *)(local_184)) < ghidra_p2f((void *)(*pppfVar4));
              local_184 = (float **)ghidra_f2p((ghidra_p2f((void *)(local_184)) + 20.0))) {
          }
          for (; ghidra_p2f((void *)(pppfVar4[1])) < ghidra_p2f((void *)(local_184));
              local_184 = (float **)ghidra_f2p((ghidra_p2f((void *)(local_184)) - 20.0))) {
          }
        }
        else if ((local_16c != 0.0) && ((uint)local_16c < 4)) {
          pfVar3 = (float *)FUN_00ba68f0((float *)&local_178,local_160,local_16c,ghidra_p2f((void *)(local_180)));
          fVar16 = FUN_004df2d0(pfVar3);
          local_184 = (float **)ghidra_f2p((float)fVar16);
        }
        if (local_104 < local_100) {
          pfVar3 = local_104 + 1;
          if (local_104 != (float *)0x0) {
            *local_104 = fVar10;
          }
        }
        else {
          FUN_00b96600(&local_108,local_104,&local_16c);
          pfVar3 = local_104;
        }
        local_104 = pfVar3;
        if (local_f0 < local_ec) {
          pfVar3 = local_f0 + 1;
          if (local_f0 != (float *)0x0) {
            *local_f0 = ghidra_p2f((void *)(local_180));
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(&local_f4,local_f0,&local_180);
          pfVar3 = local_f0;
        }
        local_f0 = pfVar3;
        if (ppfVar9 < local_154) {
          local_158 = ppfVar9 + 1;
          ppfVar7 = local_158;
          if (ppfVar9 != (float **)0x0) {
            *ppfVar9 = (float *)local_184;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(&local_15c,ppfVar9,&local_184);
          ppfVar7 = local_158;
        }
      }
      else {
        local_110 = local_f0[-1] + 9.0;
        local_f0[-1] = local_110;
        pfVar3 = (float *)FUN_00ba68f0((float *)&local_138,local_160,local_104[-1],local_110);
        local_e0 = (double)*pfVar3;
        local_128 = (double)pfVar3[1];
        fVar16 = FUN_009360d0((int *)&DAT_01601760);
        fVar17 = (float10)local_e0;
        fVar16 = fVar16 * ((float10)local_128 - fVar17) + fVar17;
        ppfVar7 = ppfVar9;
        if (fVar16 < (float10)local_128) {
          if (fVar17 <= fVar16) {
            ppfVar9[-1] = (float *)ghidra_f2p((float)fVar16);
          }
          else {
            ppfVar9[-1] = (float *)ghidra_f2p((float)local_e0);
          }
        }
        else {
          ppfVar9[-1] = (float *)ghidra_f2p((float)local_128);
        }
      }
      local_17c = (float *)((int)local_17c + 1);
      ppfVar9 = ppfVar7;
    } while ((int)local_17c < (int)pfVar12);
  }
  ppfVar9 = local_15c;
  fVar10 = (float)((int)ppfVar7 - (int)local_15c >> 2);
  bVar15 = false;
  local_17c = (float *)0x0;
  local_16c = fVar10;
  do {
    local_17c = (float *)((int)local_17c + 1);
    if (100 < (int)local_17c) break;
    bVar15 = false;
    ppfVar7 = (float **)0x0;
    if (0 < (int)fVar10) {
      do {
        local_10c = local_f4[(int)ppfVar7];
        fVar11 = *(float *)(local_108 + (int)ppfVar7 * 4);
        bVar13 = fVar11 == 0.0;
        FUN_00ba68f0((float *)&local_178,local_160,fVar11,local_10c);
        local_184 = (float **)(extraout_EDX + 1);
        pfVar12 = local_178;
        pfVar3 = local_174;
        local_148 = local_184;
        if ((int)local_184 < (int)fVar10) {
          do {
            local_180 = (float **)ghidra_f2p(
                        ((local_10c + local_f4[(int)local_184]) -
                        ABS(ghidra_p2f((void *)(ppfVar9[(int)local_184])) - ghidra_p2f((void *)(ppfVar9[(int)ppfVar7])))));
            if (0.0 < ghidra_p2f((void *)(local_180))) {
              fVar10 = *(float *)(local_108 + (int)local_184 * 4);
              bVar14 = fVar10 == 0.0;
              bVar15 = true;
              FUN_00ba68f0((float *)&local_168,local_160,fVar10,local_f4[(int)local_184]);
              pfVar5 = ppfVar9[(int)ppfVar7];
              pfVar8 = ppfVar9[extraout_EDX_00];
              local_16d = ghidra_p2f((void *)(pfVar8)) <= ghidra_p2f((void *)(pfVar5));
              if ((ghidra_p2f((void *)(pfVar12)) == ghidra_p2f((void *)(local_168))) && (ghidra_p2f((void *)(pfVar3)) == ghidra_p2f((void *)(local_164)))) {
LAB_00bb0197: ;
                if (ghidra_p2f((void *)(pfVar8)) > ghidra_p2f((void *)(pfVar5))) {
LAB_00bb019f: ;
                  ppfVar20 = (float **)ppfVar9[(int)ppfVar7];
                  pfVar5 = ppfVar9[(int)local_184];
                  if (ghidra_p2f((void *)(pfVar12)) < ghidra_p2f((void *)(ppfVar20))) {
                    if (bVar13) {
                      fVar10 = 20.0;
                    }
                    else {
                      local_130 = ghidra_p2f((void *)(local_180)) * 0.25;
                      local_110 = 1.0;
                      pfVar8 = &local_130;
                      if (ghidra_p2f((void *)(local_180)) * 0.25 <= 1.0) {
                        pfVar8 = &local_110;
                      }
                      fVar10 = *pfVar8;
                    }
                    local_80 = pfVar12;
                    local_cc = pfVar3;
                    local_78 = (float *)ghidra_f2p((ghidra_p2f((void *)(ppfVar20)) - fVar10));
                    if (ghidra_p2f((void *)(ppfVar20)) - fVar10 <= ghidra_p2f((void *)(pfVar12))) {
                      local_78 = pfVar12;
                    }
                    if (ghidra_p2f((void *)(pfVar3)) <= ghidra_p2f((void *)(local_78))) {
                      local_78 = pfVar3;
                    }
                    ppfVar9[(int)ppfVar7] = local_78;
                    if (ghidra_p2f((void *)(pfVar5)) < ghidra_p2f((void *)(local_164))) goto LAB_00bb0498;
                  }
                  else if (ghidra_p2f((void *)(pfVar5)) < ghidra_p2f((void *)(local_164))) {
LAB_00bb0498: ;
                    if (bVar14) {
                      fVar10 = 20.0;
                    }
                    else {
                      local_d4 = ghidra_p2f((void *)(local_180)) * 0.25;
                      local_d0 = 1.0;
                      pfVar5 = &local_d4;
                      if (ghidra_p2f((void *)(local_180)) * 0.25 <= 1.0) {
                        pfVar5 = &local_d0;
                      }
                      fVar10 = *pfVar5;
                    }
                    local_c0 = local_168;
                    local_c8 = local_164;
                    local_58 = (float **)ghidra_f2p((ghidra_p2f((void *)(ppfVar9[(int)local_184])) + fVar10));
                    if (ghidra_p2f((void *)(ppfVar9[(int)local_184])) + fVar10 <= ghidra_p2f((void *)(local_168))) {
                      local_58 = local_168;
                    }
                    if (ghidra_p2f((void *)(local_164)) <= ghidra_p2f((void *)(local_58))) {
                      local_58 = local_164;
                    }
                    ppfVar9[(int)local_184] = (float *)local_58;
                  }
                  else {
                    local_b0 = pfVar12;
                    local_b8 = pfVar3;
                    if (ghidra_p2f((void *)(pfVar5)) <= ghidra_p2f((void *)(pfVar12))) {
                      pfVar5 = pfVar12;
                    }
                    if (ghidra_p2f((void *)(pfVar3)) <= ghidra_p2f((void *)(pfVar5))) {
                      pfVar5 = pfVar3;
                    }
                    local_38 = pfVar5;
                    ppfVar9[(int)ppfVar7] = pfVar5;
                    local_7c = local_168;
                    local_84 = local_164;
                    if (ghidra_p2f((void *)(ppfVar20)) <= ghidra_p2f((void *)(local_168))) {
                      ppfVar20 = local_168;
                    }
                    if (ghidra_p2f((void *)(local_164)) <= ghidra_p2f((void *)(ppfVar20))) {
                      ppfVar20 = local_164;
                    }
                    local_18 = ppfVar20;
                    ppfVar9[(int)local_184] = (float *)ppfVar20;
                    if (bVar13) {
                      local_90 = ghidra_p2f((void *)(ppfVar9[(int)ppfVar7])) * 0.05;
                      ppfVar9[(int)ppfVar7] =
                           (float *)ghidra_f2p(((float)(int)ROUND(ghidra_p2f((void *)(ppfVar9[(int)ppfVar7])) * 0.05) * 20.0));
                    }
                    if (bVar14) {
                      local_98 = ghidra_p2f((void *)(ppfVar9[(int)local_184])) * 0.05;
                      ppfVar9[(int)local_184] =
                           (float *)ghidra_f2p(((float)(int)ROUND(ghidra_p2f((void *)(ppfVar9[(int)local_184])) * 0.05) * 20.0
                                    ));
                    }
                  }
                }
                if (local_16d == false) goto LAB_00bb07d0;
              }
              else {
                if (ghidra_p2f((void *)(pfVar12)) < ghidra_p2f((void *)(local_168))) {
                  if (ghidra_p2f((void *)(local_164)) < ghidra_p2f((void *)(pfVar3))) {
                    if ((ghidra_p2f((void *)(pfVar5)) <= ghidra_p2f((void *)(local_168))) || (ghidra_p2f((void *)(local_164)) <= ghidra_p2f((void *)(pfVar5))))
                    goto LAB_00bb0197;
                    iVar1 = FUN_00a68fb0(&DAT_01601760,2);
                    if (iVar1 == 0) {
                      local_11c = (double)ghidra_p2f((void *)(local_164));
                      local_138 = (double)ghidra_p2f((void *)(local_174));
                      fVar17 = FUN_009360d0((int *)&DAT_01601760);
                      fVar16 = (float10)local_138;
                      fVar18 = (float10)local_11c;
                      fVar17 = fVar17 * (fVar16 - fVar18) + fVar18;
                      if (fVar17 < fVar16) goto LAB_00bb0137;
                    }
                    else {
                      local_138 = (double)ghidra_p2f((void *)(local_178));
                      local_11c = (double)ghidra_p2f((void *)(local_168));
                      fVar17 = FUN_009360d0((int *)&DAT_01601760);
                      fVar16 = (float10)local_11c;
                      fVar18 = (float10)local_138;
                      fVar17 = fVar17 * (fVar16 - fVar18) + fVar18;
                      if (fVar17 < fVar16) {
LAB_00bb0137: ;
                        fVar16 = fVar17;
                        if (fVar16 < fVar18) {
                          fVar16 = fVar18;
                        }
                      }
                    }
                    ppfVar9[(int)ppfVar7] = (float *)ghidra_f2p((float)fVar16);
                    pfVar12 = local_178;
                    pfVar3 = local_174;
                    if (bVar13) {
                      local_12c = ghidra_p2f((void *)(ppfVar9[(int)ppfVar7])) * 0.05;
                      ppfVar9[(int)ppfVar7] =
                           (float *)ghidra_f2p(((float)(int)ROUND(ghidra_p2f((void *)(ppfVar9[(int)ppfVar7])) * 0.05) * 20.0));
                    }
                    goto LAB_00bb0197;
                  }
                  local_16d = false;
                  goto LAB_00bb019f;
                }
                if (ghidra_p2f((void *)(local_164)) >= ghidra_p2f((void *)(pfVar3))) {
                  if ((ghidra_p2f((void *)(pfVar12)) < ghidra_p2f((void *)(pfVar8))) && (ghidra_p2f((void *)(pfVar8)) < ghidra_p2f((void *)(pfVar3)))) {
                    iVar1 = FUN_00a68fb0(&DAT_01601760,2);
                    if (iVar1 == 0) {
                      local_11c = (double)ghidra_p2f((void *)(local_174));
                      local_138 = (double)ghidra_p2f((void *)(local_164));
                      fVar17 = FUN_009360d0((int *)&DAT_01601760);
                      fVar16 = (float10)local_138;
                      fVar18 = (float10)local_11c;
                      fVar17 = fVar17 * (fVar16 - fVar18) + fVar18;
                      if ((fVar17 < fVar16) && (fVar16 = fVar17, fVar17 < fVar18)) {
                        fVar16 = fVar18;
                      }
                      ppfVar9[(int)local_184] = (float *)ghidra_f2p((float)fVar16);
                    }
                    else {
                      local_11c = (double)ghidra_p2f((void *)(local_168));
                      local_138 = (double)ghidra_p2f((void *)(local_178));
                      fVar16 = FUN_009360d0((int *)&DAT_01601760);
                      fVar17 = (float10)local_11c;
                      fVar16 = fVar16 * ((float10)local_138 - fVar17) + fVar17;
                      if (fVar16 < (float10)local_138) {
                        if (fVar17 <= fVar16) {
                          ppfVar9[(int)local_184] = (float *)ghidra_f2p((float)fVar16);
                        }
                        else {
                          ppfVar9[(int)local_184] = (float *)ghidra_f2p((float)local_11c);
                        }
                      }
                      else {
                        ppfVar9[(int)local_184] = (float *)ghidra_f2p((float)local_138);
                      }
                    }
                    pfVar12 = local_178;
                    pfVar3 = local_174;
                    if (bVar14) {
                      local_120 = ghidra_p2f((void *)(ppfVar9[(int)local_184])) * 0.05;
                      ppfVar9[(int)local_184] =
                           (float *)ghidra_f2p(((float)(int)ROUND(ghidra_p2f((void *)(ppfVar9[(int)local_184])) * 0.05) * 20.0
                                    ));
                    }
                  }
                  goto LAB_00bb0197;
                }
              }
              ppfVar20 = (float **)ppfVar9[(int)ppfVar7];
              pfVar5 = ppfVar9[(int)local_184];
              if (ghidra_p2f((void *)(ppfVar20)) < ghidra_p2f((void *)(pfVar3))) {
                if (bVar13) {
                  fVar10 = 20.0;
                }
                else {
                  local_d8 = ghidra_p2f((void *)(local_180)) * 0.25;
                  local_88 = 1.0;
                  pfVar8 = &local_d8;
                  if (ghidra_p2f((void *)(local_180)) * 0.25 <= 1.0) {
                    pfVar8 = &local_88;
                  }
                  fVar10 = *pfVar8;
                }
                local_a8 = pfVar12;
                local_c4 = pfVar3;
                local_28 = (float *)ghidra_f2p((ghidra_p2f((void *)(ppfVar20)) + fVar10));
                if (ghidra_p2f((void *)(ppfVar20)) + fVar10 <= ghidra_p2f((void *)(pfVar12))) {
                  local_28 = pfVar12;
                }
                if (ghidra_p2f((void *)(pfVar3)) <= ghidra_p2f((void *)(local_28))) {
                  local_28 = pfVar3;
                }
                ppfVar9[(int)ppfVar7] = local_28;
                if (ghidra_p2f((void *)(local_168)) < ghidra_p2f((void *)(pfVar5))) goto LAB_00bb0729;
              }
              else if (ghidra_p2f((void *)(local_168)) < ghidra_p2f((void *)(pfVar5))) {
LAB_00bb0729: ;
                if (bVar14) {
                  fVar10 = 20.0;
                }
                else {
                  local_bc = ghidra_p2f((void *)(local_180)) * 0.25;
                  local_a4 = 1.0;
                  pfVar5 = &local_bc;
                  if (ghidra_p2f((void *)(local_180)) * 0.25 <= 1.0) {
                    pfVar5 = &local_a4;
                  }
                  fVar10 = *pfVar5;
                }
                local_48 = (float **)ghidra_f2p((ghidra_p2f((void *)(ppfVar9[(int)local_184])) - fVar10));
                if (ghidra_p2f((void *)(ppfVar9[(int)local_184])) - fVar10 <= ghidra_p2f((void *)(local_168))) {
                  local_48 = local_168;
                }
                if (ghidra_p2f((void *)(local_164)) <= ghidra_p2f((void *)(local_48))) {
                  local_48 = local_164;
                }
                ppfVar9[(int)local_184] = (float *)local_48;
                local_b4 = local_164;
                local_9c = local_168;
              }
              else {
                if (ghidra_p2f((void *)(pfVar5)) <= ghidra_p2f((void *)(pfVar12))) {
                  pfVar5 = pfVar12;
                }
                local_68 = pfVar5;
                if (ghidra_p2f((void *)(pfVar3)) <= ghidra_p2f((void *)(pfVar5))) {
                  local_68 = pfVar3;
                }
                ppfVar9[(int)ppfVar7] = local_68;
                if (ghidra_p2f((void *)(ppfVar20)) <= ghidra_p2f((void *)(local_168))) {
                  ppfVar20 = local_168;
                }
                local_15c = ppfVar20;
                if (ghidra_p2f((void *)(local_164)) <= ghidra_p2f((void *)(ppfVar20))) {
                  local_15c = local_164;
                }
                ppfVar9[(int)local_184] = (float *)local_15c;
                if (bVar13) {
                  local_e0 = (double)CONCAT44(GHIDRA_PART(uint, local_e0, 4),ghidra_p2f((void *)(ppfVar9[(int)ppfVar7])) * 0.05);
                  ppfVar9[(int)ppfVar7] =
                       (float *)ghidra_f2p(((float)(int)ROUND(ghidra_p2f((void *)(ppfVar9[(int)ppfVar7])) * 0.05) * 20.0));
                }
                local_a0 = local_168;
                local_8c = local_164;
                if (bVar14) {
                  local_128 = (double)CONCAT44(GHIDRA_PART(uint, local_128, 4),ghidra_p2f((void *)(ppfVar9[(int)local_184])) * 0.05
                                              );
                  ppfVar9[(int)local_184] =
                       (float *)ghidra_f2p(((float)(int)ROUND(ghidra_p2f((void *)(ppfVar9[(int)local_184])) * 0.05) * 20.0));
                }
              }
            }
LAB_00bb07d0: ;
            local_184 = (float **)((int)local_184 + 1);
            fVar10 = local_16c;
          } while ((int)local_184 < (int)local_16c);
        }
        ppfVar7 = local_148;
      } while ((int)local_148 < (int)fVar10);
    }
    bVar15 = !bVar15;
  } while (!bVar15);
  fVar10 = local_16c;
  fVar11 = 0.0;
  local_15c = (float **)0x0;
  local_158 = (float **)0x0;
  local_154 = (float *)0x0;
  FUN_00baa200(&local_15c,(uint)local_16c);
  if (0 < (int)fVar10) {
    local_148 = (float **)((int)ppfVar9 - (int)local_f4);
    local_128 = (double)CONCAT44(GHIDRA_PART(uint, local_128, 4),(float *)(local_108 - (int)local_f4));
    pfVar12 = (float *)(local_108 - (int)local_f4);
    pfVar3 = local_f4;
    while( true ) {
      fVar10 = *pfVar3;
      fVar19 = *(float *)((int)local_148 + (int)pfVar3);
      local_e0 = (double)CONCAT44(GHIDRA_PART(uint, local_e0, 4),fVar10);
      FUN_00ba68f0((float *)&local_138,local_160,*(float *)((int)pfVar12 + (int)pfVar3),fVar10);
      local_11c = (double)CONCAT44(fVar10 + fVar19,fVar19 - fVar10);
      local_114 = fVar11;
      if (extraout_EDX_01 < local_154) {
        local_158 = (float **)(extraout_EDX_01 + 3);
        if (extraout_EDX_01 != (float *)0x0) {
          *extraout_EDX_01 = fVar19 - fVar10;
          extraout_EDX_01[1] = fVar10 + fVar19;
          extraout_EDX_01[2] = fVar11;
        }
      }
      else {
        FUN_00baa530(&local_15c,local_158,(undefined4 *)&local_11c);
      }
      fVar11 = (float)((int)fVar11 + 1);
      pfVar3 = pfVar3 + 1;
      if ((int)local_16c <= (int)fVar11) break;
      pfVar12 = GHIDRA_PART(uint, local_128, 0);
    }
  }
  ppfVar7 = local_15c;
  if (bVar15) {
    if (local_15c != local_158) {
      iVar2 = 0;
      iVar1 = ((int)local_158 - (int)local_15c) / 0xc;
      for (iVar6 = iVar1; iVar6 != 0; iVar6 = iVar6 >> 1) {
        iVar2 = iVar2 + 1;
      }
      FUN_00babd30(local_15c,local_158,iVar2 * 2 + -2,&LAB_00b72560);
      if (iVar1 < 0x1d) {
        FUN_00ba77e0(ppfVar7,local_158,&LAB_00b72560);
      }
      else {
        FUN_00ba77e0(ppfVar7,ppfVar7 + 0x54,&LAB_00b72560);
        FUN_00ba7880(ppfVar7 + 0x54,local_158,&LAB_00b72560);
      }
    }
    local_17c = (float *)0xbf800000;
    if (ppfVar7 != local_158) {
      fVar10 = 0.0;
      fVar11 = 0.5;
      while( true ) {
        fVar19 = *(float *)(local_108 + (int)ppfVar7[2] * 4);
        ppfVar20 = (float **)ghidra_f2p(local_f4[(int)ppfVar7[2]]);
        bVar15 = fVar19 == 0.0;
        local_180 = ppfVar7;
        local_148 = ppfVar20;
        FUN_00ba68f0((float *)&local_168,local_160,fVar19,ghidra_p2f((void *)(ppfVar20)));
        local_178 = (float *)ghidra_f2p((ghidra_p2f((void *)(local_168)) - ghidra_p2f((void *)(ppfVar20))));
        local_174 = (float *)ghidra_f2p((ghidra_p2f((void *)(local_164)) + ghidra_p2f((void *)(ppfVar20))));
        if (ghidra_p2f((void *)(local_17c)) < fVar10) {
          local_17c = local_178;
        }
        if ((!bVar15) && (ghidra_p2f((void *)(local_17c)) < *extraout_EDX_02)) {
          ppfVar7 = &local_17c;
          if (ghidra_p2f((void *)(local_17c)) <= ghidra_p2f((void *)(local_178))) {
            ppfVar7 = &local_178;
          }
          *extraout_EDX_02 = ghidra_p2f((void *)(*ppfVar7));
        }
        ppfVar7 = (float **)(extraout_EDX_02 + 3);
        if (ppfVar7 == local_158) break;
        if (bVar15) {
          local_17c = local_180[1];
        }
        else if (*(int *)(local_108 + (int)extraout_EDX_02[5] * 4) == 0) {
          ppfVar20 = ppfVar7;
          if (ghidra_p2f((void *)(local_174)) < ghidra_p2f((void *)(*ppfVar7)) || ghidra_p2f((void *)(local_174)) == ghidra_p2f((void *)(*ppfVar7))) {
            ppfVar20 = &local_174;
          }
          local_180[1] = *ppfVar20;
          local_17c = local_180[1];
        }
        else {
          fVar19 = (ghidra_p2f((void *)(local_180[1])) + ghidra_p2f((void *)(*ppfVar7))) * fVar11;
          local_128 = (double)CONCAT44(GHIDRA_PART(uint, local_128, 4),fVar19);
          ppfVar20 = (float **)&local_128;
          if (ghidra_p2f((void *)(local_174)) <= fVar19) {
            ppfVar20 = &local_174;
          }
          local_180[1] = *ppfVar20;
          local_17c = local_180[1];
        }
      }
      if ((!bVar15) &&
         (ppfVar20 = (float **)ghidra_f2p((ghidra_p2f((void *)(ppfVar20)) + ghidra_p2f((void *)(DAT_0156c49c)))),
         ghidra_p2f((void *)(local_180[1])) <= ghidra_p2f((void *)(ppfVar20)) && ghidra_p2f((void *)(ppfVar20)) != ghidra_p2f((void *)(local_180[1])))) {
        local_148 = ppfVar20;
        ppfVar7 = (float **)&local_148;
        if (ghidra_p2f((void *)(local_174)) <= ghidra_p2f((void *)(ppfVar20))) {
          ppfVar7 = &local_174;
        }
        local_180[1] = *ppfVar7;
      }
    }
  }
  local_17c = (float *)0x0;
  local_180 = (float **)0x0;
  fVar10 = 0.0;
  if (0 < (int)local_140) {
    do {
      fVar11 = (float)FUN_00bbaa60(param_1,(int)local_180);
      if ((*(uint *)((int)fVar11 + 0x2c) >> 2 & 1) == 0) {
        iVar1 = *(int *)((int)fVar11 + 0x28);
        iVar2 = 2;
        if (iVar1 == 0) {
          iVar2 = 0;
        }
        else if (iVar1 == 1) {
          iVar2 = 3;
        }
        else if (iVar1 == 2) {
          iVar2 = 1;
        }
        fVar10 = (float)(&DAT_01465e8c)[iVar2];
        _DAT_0156c4a0 = fVar10 + 6.0;
        _DAT_0156c4a4 = _DAT_0156c4a0 + 3.0;
        for (ppfVar7 = local_15c; ppfVar7 != local_158; ppfVar7 = ppfVar7 + 3) {
          if (ppfVar7[2] == local_17c) {
            FUN_00ba8c40(local_13c,(int)param_1,(char *)((int)fVar11 + 0x30),
                         fVar10 + ghidra_p2f((void *)(*ppfVar7)),ghidra_p2f((void *)(ppfVar7[1])) - fVar10,0.0);
            break;
          }
        }
        if (*(int *)((int)fVar11 + 0x28) == 2) {
          FUN_00badae0((int)fVar11,(int)param_1,0,(int *)0x0,(void *)0x0);
        }
        local_17c = (float *)((int)local_17c + 1);
      }
      else {
        FUN_00ba8c40(local_13c,(int)param_1,(char *)((int)fVar11 + 0x30),_DAT_0156c4a0,_DAT_0156c4a4
                     ,fVar10);
        FUN_00badae0((int)fVar11,(int)param_1,fVar10,(int *)0x0,(void *)0x0);
      }
      local_180 = (float **)((int)local_180 + 1);
      fVar10 = fVar11;
    } while ((int)local_180 < (int)local_140);
  }
  if ((local_15c != (float **)0x0) && (local_15c[-1] != (float *)0x0)) {
    FUN_00f47380((int)local_15c);
  }
  if ((local_108 != 0) && (*(int *)(local_108 + -4) != 0)) {
    FUN_00f47380(local_108);
  }
  if ((ppfVar9 != (float **)0x0) && (ppfVar9[-1] != (float *)0x0)) {
    FUN_00f47380((int)ppfVar9);
  }
  if ((local_f4 != (float *)0x0) && (local_f4[-1] != 0.0)) {
    FUN_00f47380((int)local_f4);
  }
  return;
}
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_16d
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_130
#undef local_12c
#undef local_128
#undef local_120
#undef local_11c
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e0
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_68
#undef local_58
#undef local_48
#undef local_38
#undef local_28
#undef local_18
#undef DAT_0156c49c
#undef _DAT_0156c4a0
#undef _DAT_0156c4a4
#define DAT_0156c49c (*(float *)GIMG(0x156c49c))
