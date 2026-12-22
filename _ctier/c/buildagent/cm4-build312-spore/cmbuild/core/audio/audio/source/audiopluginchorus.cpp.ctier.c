/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// Process @ 0x00a14a60 (SporeApp(V2).c:972353) [code_label]
#undef DAT_016e61a8
#undef _DAT_0155204c
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
#define _DAT_0155204c (*(undefined4 *)GIMG(0x155204c))
undefined4 Process(float *param_1, int param_2)
{
  extern uint LAB_00a15092();
  void *_Src;
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  float10 fVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float *pfVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  float local_54;
  float local_50;
  int local_48;
  float *local_44;
  int local_38;
  float local_c;
  
  pfVar12 = param_1;
  uVar17 = (uint)*(byte *)((int)param_1 + 0x21);
  iVar16 = 0;
  fVar21 = 0.0;
  pfVar22 = (float *)0x0;
  pfVar6 = param_1 + 0x2a;
  local_54 = 0.0;
  param_1 = (float *)0x0;
  if (3 < uVar17) {
    iVar14 = (uVar17 - 4 >> 2) + 1;
    iVar16 = iVar14 * 4;
    do {
      fVar20 = *pfVar6;
      if (0.0 <= fVar20) {
        if (1.0 < fVar20) {
          fVar20 = 1.0;
        }
      }
      else {
        fVar20 = 0.0;
      }
      pfVar19 = (float *)ghidra_f2p(pfVar6[2]);
      if (0.0 <= ghidra_p2f((void *)(pfVar19))) {
        if (0.999 < ghidra_p2f((void *)(pfVar19))) {
          pfVar19 = (float *)0x3f7fbe77;
        }
      }
      else {
        pfVar19 = (float *)0x0;
      }
      if (fVar21 < fVar20) {
        fVar21 = fVar20;
      }
      if (ghidra_p2f((void *)(pfVar22)) < ghidra_p2f((void *)(pfVar19))) {
        pfVar22 = pfVar19;
      }
      fVar20 = pfVar6[10];
      if (0.0 <= fVar20) {
        if (1.0 < fVar20) {
          fVar20 = 1.0;
        }
      }
      else {
        fVar20 = 0.0;
      }
      pfVar19 = (float *)ghidra_f2p(pfVar6[0xc]);
      if (0.0 <= ghidra_p2f((void *)(pfVar19))) {
        if (0.999 < ghidra_p2f((void *)(pfVar19))) {
          pfVar19 = (float *)0x3f7fbe77;
        }
      }
      else {
        pfVar19 = (float *)0x0;
      }
      if (fVar21 < fVar20) {
        fVar21 = fVar20;
      }
      if (ghidra_p2f((void *)(pfVar22)) < ghidra_p2f((void *)(pfVar19))) {
        pfVar22 = pfVar19;
      }
      fVar20 = pfVar6[0x14];
      if (0.0 <= fVar20) {
        if (1.0 < fVar20) {
          fVar20 = 1.0;
        }
      }
      else {
        fVar20 = 0.0;
      }
      pfVar19 = (float *)ghidra_f2p(pfVar6[0x16]);
      if (0.0 <= ghidra_p2f((void *)(pfVar19))) {
        if (0.999 < ghidra_p2f((void *)(pfVar19))) {
          pfVar19 = (float *)0x3f7fbe77;
        }
      }
      else {
        pfVar19 = (float *)0x0;
      }
      if (fVar21 < fVar20) {
        fVar21 = fVar20;
      }
      if (ghidra_p2f((void *)(pfVar22)) < ghidra_p2f((void *)(pfVar19))) {
        pfVar22 = pfVar19;
      }
      fVar20 = pfVar6[0x1e];
      if (0.0 <= fVar20) {
        if (1.0 < fVar20) {
          fVar20 = 1.0;
        }
      }
      else {
        fVar20 = 0.0;
      }
      pfVar19 = (float *)ghidra_f2p(pfVar6[0x20]);
      if (0.0 <= ghidra_p2f((void *)(pfVar19))) {
        if (0.999 < ghidra_p2f((void *)(pfVar19))) {
          pfVar19 = (float *)0x3f7fbe77;
        }
      }
      else {
        pfVar19 = (float *)0x0;
      }
      pfVar6 = pfVar6 + 0x28;
      if (fVar21 < fVar20) {
        fVar21 = fVar20;
      }
      if (ghidra_p2f((void *)(pfVar22)) < ghidra_p2f((void *)(pfVar19))) {
        pfVar22 = pfVar19;
      }
      iVar14 = iVar14 + -1;
      param_1 = pfVar22;
      local_54 = fVar21;
    } while (iVar14 != 0);
  }
  if (iVar16 < (int)uVar17) {
    iVar16 = uVar17 - iVar16;
    do {
      fVar21 = *pfVar6;
      if (0.0 <= fVar21) {
        if (1.0 < fVar21) {
          fVar21 = 1.0;
        }
      }
      else {
        fVar21 = 0.0;
      }
      pfVar22 = (float *)ghidra_f2p(pfVar6[2]);
      if (0.0 <= ghidra_p2f((void *)(pfVar22))) {
        if (0.999 < ghidra_p2f((void *)(pfVar22))) {
          pfVar22 = (float *)0x3f7fbe77;
        }
      }
      else {
        pfVar22 = (float *)0x0;
      }
      pfVar6 = pfVar6 + 10;
      if (local_54 < fVar21) {
        local_54 = fVar21;
      }
      if (ghidra_p2f((void *)(param_1)) < ghidra_p2f((void *)(pfVar22))) {
        param_1 = pfVar22;
      }
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  if (0.0 < local_54) {
    local_48 = 0;
    fVar18 = (((float10)0.6931471805599453 * (float10)0.009999999776482582) /
             ((float10)0.6931471805599453 * (float10)ghidra_p2f((void *)(param_1)))) * (float10)local_54 *
             (float10)*(float *)(*(int *)(param_2 + 0x30018) + 0xc) *
             (float10)*(float *)(param_2 + 0x30028);
    *(float *)((int)pfVar12[2] + 0x28) =
         (float)((fVar18 - (float10)pfVar12[6]) + (float10)*(float *)((int)pfVar12[2] + 0x28));
    pfVar12[6] = (float)fVar18;
    iVar16 = *(int *)(param_2 + 0x30020);
    iVar14 = *(int *)(param_2 + 0x3000c);
    iVar3 = *(int *)(param_2 + 0x30010);
    if (uVar17 != 0) {
      pfVar6 = pfVar12 + 9;
      local_44 = pfVar12 + 0x28;
      do {
        fVar21 = local_44[2];
        _Src = (void *)(*(int *)(iVar14 + 4) + (uint)*(ushort *)(iVar14 + 0xe) * local_48 * 4);
        pfVar12 = (float *)(*(int *)(iVar3 + 4) + (uint)*(ushort *)(iVar3 + 0xe) * local_48 * 4);
        if (fVar21 == 0.0) {
          memcpy(pfVar12,_Src,iVar16 * 4);
        }
        else {
          fVar2 = *(float *)(*(int *)(param_2 + 0x30018) + 0xc);
          local_50 = local_44[6];
          fVar20 = *local_44;
          fVar1 = local_44[4];
          local_54 = local_44[8];
          iVar7 = (int)local_54;
          local_c = (float)(longlong)ROUND((local_50 / fVar2) * _DAT_0155204c * 65536.0);
          fVar5 = local_c;
          if ((local_50 == 0.0) || (local_54 == 0.0)) {
            local_50 = 0.0;
            local_54 = 0.0;
          }
          fVar2 = fVar2 * *(float *)(param_2 + 0x30028);
          dVar23 = ceil((double)(fVar2 * local_50));
          dVar24 = ceil((double)(local_54 + local_54));
          dVar25 = ceil((double)(fVar2 * fVar21));
          fVar21 = *pfVar6;
          local_c = (float)(longlong)
                           ROUND(dVar25 + (double)(float)dVar24 + (double)(float)dVar23 + 1.0);
          fVar2 = local_c;
          if (fVar21 == 0.0) {
LAB_00a14e5c: ;
            puVar8 = (undefined4 *)
                     FUN_0112c820(DAT_016e61a8,(int)local_c * 4,
                                  "rw::audio::core::Chorus::DelayBuffer",4,(int *)0x0);
            *pfVar6 = ghidra_p2f((void *)(puVar8));
            Memset32(puVar8,0,(int)local_c);
            pfVar6[1] = *pfVar6;
            dVar23 = ceil((double)((float)dVar23 + local_54 + 1.0));
            fVar21 = *pfVar6;
            pfVar6[3] = local_c;
            pfVar6[4] = 9.8607613e-32;
            local_c = (float)(longlong)ROUND(dVar23);
            pfVar6[2] = (float)((int)fVar21 + (int)local_c * 4);
            if (fVar21 == 0.0) goto LAB_00a15092;
          }
          else if (pfVar6[3] != local_c) {
            FUN_0112c850(DAT_016e61a8,fVar21,(int *)0x0);
            *pfVar6 = 0.0;
            goto LAB_00a14e5c;
          }
          param_1 = (float *)ghidra_f2p(pfVar6[1]);
          pfVar19 = (float *)ghidra_f2p(pfVar6[2]);
          pfVar22 = (float *)((int)fVar21 + (int)pfVar6[3] * 4);
          if (0 < iVar16) {
            iVar15 = (int)_Src - (int)pfVar12;
            local_38 = iVar16;
            do {
              if (pfVar22 <= param_1) {
                param_1 = (float *)ghidra_f2p(*pfVar6);
              }
              if (pfVar22 <= pfVar19) {
                pfVar19 = (float *)ghidra_f2p(*pfVar6);
              }
              if ((local_50 == 0.0) || (local_54 == 0.0)) {
                fVar21 = *pfVar19;
              }
              else {
                iVar13 = *(int *)(&DAT_01449548 + ((uint)pfVar6[4] >> 0x10) * 4) * iVar7 >> 0x10;
                fVar21 = (float)(*(int *)(&DAT_01449548 + ((uint)pfVar6[4] >> 0x10) * 4) * iVar7 &
                                0xffff) * 1.5258789e-05;
                if (iVar13 < 0) {
                  fVar21 = 1.0 - fVar21;
                }
                pfVar9 = pfVar19 + iVar13;
                if (pfVar22 <= pfVar9) {
                  pfVar9 = pfVar9 + -(int)fVar2;
                }
                if (pfVar9 < (float *)ghidra_f2p(*pfVar6)) {
                  pfVar9 = pfVar9 + (int)fVar2;
                }
                pfVar10 = pfVar9 + 1;
                if (pfVar9 + 1 == pfVar22) {
                  pfVar10 = (float *)ghidra_f2p(*pfVar6);
                }
                fVar11 = (float)((int)fVar5 + (int)pfVar6[4]);
                fVar21 = (*pfVar10 - *pfVar9) * fVar21 + *pfVar9;
                pfVar6[4] = fVar11;
                while (0xfffffff < (uint)fVar11) {
                  pfVar6[4] = (float)((int)pfVar6[4] + -0x10000000);
                  fVar11 = pfVar6[4];
                }
              }
              fVar11 = *(float *)(iVar15 + (int)pfVar12);
              *param_1 = fVar21 * fVar1 + fVar11;
              if (fVar20 == 0.0) {
LAB_00a1504f: ;
                *pfVar12 = fVar11;
              }
              else {
                if (fVar20 != 1.0) {
                  fVar11 = fVar11 * (1.0 - fVar20) + fVar21 * fVar20;
                  goto LAB_00a1504f;
                }
                *pfVar12 = fVar21;
              }
              param_1 = param_1 + 1;
              pfVar12 = pfVar12 + 1;
              pfVar19 = pfVar19 + 1;
              local_38 = local_38 + -1;
            } while (local_38 != 0);
          }
          pfVar6[2] = ghidra_p2f((void *)(pfVar19));
          pfVar6[1] = ghidra_p2f((void *)(param_1));
        }
LAB_00a15092: ;
        local_48 = local_48 + 1;
        pfVar6 = pfVar6 + 5;
        local_44 = local_44 + 10;
      } while (local_48 < (int)uVar17);
    }
    uVar4 = *(undefined4 *)(param_2 + 0x30010);
    *(undefined4 *)(param_2 + 0x30010) = *(undefined4 *)(param_2 + 0x3000c);
    *(undefined4 *)(param_2 + 0x3000c) = uVar4;
  }
  return 1;
}
#undef DAT_016e61a8
#undef _DAT_0155204c
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
