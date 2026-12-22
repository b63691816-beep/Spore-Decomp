/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// Process_3d7e50 @ 0x00a15220 (SporeApp(V2).c:972758) [code_label]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
undefined4 Process_3d7e50(double param_1_, int param_2)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00a155f2();
  float *_Dst;
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_30;
  float local_2c;
  int local_24;
  float *local_20;
  int local_18;
  int local_c;
  
  fVar2 = param_1;
  uVar12 = (uint)*(byte *)((int)param_1 + 0x21);
  iVar13 = 0;
  fVar18 = 0.0;
  fVar19 = 0.0;
  pfVar5 = (float *)((int)param_1 + 0x78);
  local_30 = 0.0;
  param_1 = 0.0;
  if (3 < uVar12) {
    iVar8 = (uVar12 - 4 >> 2) + 1;
    iVar13 = iVar8 * 4;
    do {
      fVar17 = *pfVar5;
      if (0.0 <= fVar17) {
        if (60.0 < fVar17) {
          fVar17 = 60.0;
        }
      }
      else {
        fVar17 = 0.0;
      }
      fVar16 = pfVar5[2];
      if (0.0 <= fVar16) {
        if (0.999 < fVar16) {
          fVar16 = 0.999;
        }
      }
      else {
        fVar16 = 0.0;
      }
      if (fVar18 < fVar17) {
        fVar18 = fVar17;
      }
      if (fVar19 < fVar16) {
        fVar19 = fVar16;
      }
      fVar17 = pfVar5[4];
      if (0.0 <= fVar17) {
        if (60.0 < fVar17) {
          fVar17 = 60.0;
        }
      }
      else {
        fVar17 = 0.0;
      }
      fVar16 = pfVar5[6];
      if (0.0 <= fVar16) {
        if (0.999 < fVar16) {
          fVar16 = 0.999;
        }
      }
      else {
        fVar16 = 0.0;
      }
      if (fVar18 < fVar17) {
        fVar18 = fVar17;
      }
      if (fVar19 < fVar16) {
        fVar19 = fVar16;
      }
      fVar17 = pfVar5[8];
      if (0.0 <= fVar17) {
        if (60.0 < fVar17) {
          fVar17 = 60.0;
        }
      }
      else {
        fVar17 = 0.0;
      }
      fVar16 = pfVar5[10];
      if (0.0 <= fVar16) {
        if (0.999 < fVar16) {
          fVar16 = 0.999;
        }
      }
      else {
        fVar16 = 0.0;
      }
      if (fVar18 < fVar17) {
        fVar18 = fVar17;
      }
      if (fVar19 < fVar16) {
        fVar19 = fVar16;
      }
      fVar17 = pfVar5[0xc];
      if (0.0 <= fVar17) {
        if (60.0 < fVar17) {
          fVar17 = 60.0;
        }
      }
      else {
        fVar17 = 0.0;
      }
      fVar16 = pfVar5[0xe];
      if (0.0 <= fVar16) {
        if (0.999 < fVar16) {
          fVar16 = 0.999;
        }
      }
      else {
        fVar16 = 0.0;
      }
      pfVar5 = pfVar5 + 0x10;
      if (fVar18 < fVar17) {
        fVar18 = fVar17;
      }
      if (fVar19 < fVar16) {
        fVar19 = fVar16;
      }
      iVar8 = iVar8 + -1;
      param_1 = fVar19;
      local_30 = fVar18;
    } while (iVar8 != 0);
  }
  if (iVar13 < (int)uVar12) {
    iVar13 = uVar12 - iVar13;
    do {
      fVar18 = *pfVar5;
      if (0.0 <= fVar18) {
        if (60.0 < fVar18) {
          fVar18 = 60.0;
        }
      }
      else {
        fVar18 = 0.0;
      }
      fVar19 = pfVar5[2];
      if (0.0 <= fVar19) {
        if (0.999 < fVar19) {
          fVar19 = 0.999;
        }
      }
      else {
        fVar19 = 0.0;
      }
      pfVar5 = pfVar5 + 4;
      if (local_30 < fVar18) {
        local_30 = fVar18;
      }
      if (param_1 < fVar19) {
        param_1 = fVar19;
      }
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  if (0.0 < local_30) {
    local_24 = 0;
    fVar15 = (((float10)0.6931471805599453 * (float10)0.009999999776482582) /
             ((float10)0.6931471805599453 * (float10)param_1)) * (float10)local_30 *
             (float10)*(float *)(*(int *)(param_2 + 0x30018) + 0xc) *
             (float10)*(float *)(param_2 + 0x30028);
    *(float *)(*(int *)((int)fVar2 + 8) + 0x28) =
         (float)((fVar15 - (float10)*(float *)((int)fVar2 + 0x18)) +
                (float10)*(float *)(*(int *)((int)fVar2 + 8) + 0x28));
    *(float *)((int)fVar2 + 0x18) = (float)fVar15;
    iVar13 = *(int *)(param_2 + 0x30020);
    fVar18 = *(float *)((int)fVar2 + 0x70);
    iVar8 = *(int *)(param_2 + 0x3000c);
    iVar3 = *(int *)(param_2 + 0x30010);
    local_20 = (float *)((int)fVar2 + 0x78);
    fVar19 = 1.0 - fVar18;
    if (uVar12 != 0) {
      piVar14 = (int *)((int)fVar2 + 0x24);
      do {
        pfVar5 = (float *)(*(int *)(iVar8 + 4) + (uint)*(ushort *)(iVar8 + 0xe) * local_24 * 4);
        _Dst = (float *)(*(int *)(iVar3 + 4) + (uint)*(ushort *)(iVar3 + 0xe) * local_24 * 4);
        local_2c = *local_20;
        if (0.0 <= local_2c) {
          if (60.0 < local_2c) {
            local_2c = 60.0;
          }
        }
        else {
          local_2c = 0.0;
        }
        fVar2 = local_20[2];
        local_20 = local_20 + 4;
        local_c = (int)(longlong)
                       ROUND(*(float *)(*(int *)(param_2 + 0x30018) + 0xc) *
                             *(float *)(param_2 + 0x30028) * local_2c);
        if ((*piVar14 != 0) && (piVar14[2] != local_c)) {
          FUN_0112c850(DAT_016e61a8,*piVar14,(int *)0x0);
          *piVar14 = 0;
        }
        if (local_c == 0) {
          memcpy(_Dst,pfVar5,iVar13 * 4);
        }
        else {
          iVar11 = *piVar14;
          if (iVar11 == 0) {
            puVar6 = (undefined4 *)
                     FUN_0112c820(DAT_016e61a8,local_c * 4,
                                  "rw::audio::core::MultiDelay::DelayBuffer",4,(int *)0x0);
            *piVar14 = (int)puVar6;
            if (puVar6 != (undefined4 *)0x0) {
              Memset32(puVar6,0,local_c);
              iVar11 = *piVar14;
              piVar14[1] = iVar11;
              piVar14[2] = local_c;
              if (iVar11 != 0) goto LAB_00a155f2;
            }
          }
          else {
LAB_00a155f2: ;
            pfVar7 = (float *)piVar14[1];
            pfVar1 = (float *)(iVar11 + piVar14[2] * 4);
            local_18 = 0;
            pfVar9 = _Dst;
            pfVar10 = pfVar5;
            if (3 < iVar13) {
              iVar11 = (iVar13 - 4U >> 2) + 1;
              local_18 = iVar11 * 4;
              do {
                fVar17 = *pfVar7;
                fVar16 = *pfVar10;
                *pfVar7 = fVar17 * fVar2 + fVar16;
                if (fVar18 == 0.0) {
LAB_00a1566f: ;
                  *pfVar9 = fVar16;
                }
                else {
                  if (fVar18 != 1.0) {
                    fVar16 = fVar16 * fVar19 + fVar17 * fVar18;
                    goto LAB_00a1566f;
                  }
                  *pfVar9 = fVar17;
                }
                pfVar7 = pfVar7 + 1;
                if (pfVar1 <= pfVar7) {
                  pfVar7 = (float *)*piVar14;
                }
                fVar17 = *(float *)((int)pfVar5 + (4 - (int)_Dst) + (int)pfVar9);
                fVar16 = *pfVar7;
                *pfVar7 = fVar16 * fVar2 + fVar17;
                if (fVar18 == 0.0) {
LAB_00a156be: ;
                  pfVar9[1] = fVar17;
                }
                else {
                  if (fVar18 != 1.0) {
                    fVar17 = fVar17 * fVar19 + fVar16 * fVar18;
                    goto LAB_00a156be;
                  }
                  pfVar9[1] = fVar16;
                }
                pfVar7 = pfVar7 + 1;
                if (pfVar1 <= pfVar7) {
                  pfVar7 = (float *)*piVar14;
                }
                fVar17 = *pfVar7;
                fVar16 = pfVar10[2];
                *pfVar7 = fVar17 * fVar2 + fVar16;
                if (fVar18 == 0.0) {
LAB_00a15709: ;
                  pfVar9[2] = fVar16;
                }
                else {
                  if (fVar18 != 1.0) {
                    fVar16 = fVar16 * fVar19 + fVar17 * fVar18;
                    goto LAB_00a15709;
                  }
                  pfVar9[2] = fVar17;
                }
                pfVar7 = pfVar7 + 1;
                if (pfVar1 <= pfVar7) {
                  pfVar7 = (float *)*piVar14;
                }
                fVar17 = *pfVar7;
                fVar16 = pfVar10[3];
                *pfVar7 = fVar17 * fVar2 + fVar16;
                if (fVar18 == 0.0) {
LAB_00a15754: ;
                  pfVar9[3] = fVar16;
                }
                else {
                  if (fVar18 != 1.0) {
                    fVar16 = fVar16 * fVar19 + fVar17 * fVar18;
                    goto LAB_00a15754;
                  }
                  pfVar9[3] = fVar17;
                }
                pfVar7 = pfVar7 + 1;
                if (pfVar1 <= pfVar7) {
                  pfVar7 = (float *)*piVar14;
                }
                pfVar9 = pfVar9 + 4;
                pfVar10 = pfVar10 + 4;
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
            }
            if (local_18 < iVar13) {
              local_18 = iVar13 - local_18;
              do {
                fVar17 = *pfVar7;
                fVar16 = *pfVar10;
                *pfVar7 = fVar17 * fVar2 + fVar16;
                if (fVar18 == 0.0) {
LAB_00a157cb: ;
                  *pfVar9 = fVar16;
                }
                else {
                  if (fVar18 != 1.0) {
                    fVar16 = fVar16 * fVar19 + fVar17 * fVar18;
                    goto LAB_00a157cb;
                  }
                  *pfVar9 = fVar17;
                }
                pfVar7 = pfVar7 + 1;
                if (pfVar1 <= pfVar7) {
                  pfVar7 = (float *)*piVar14;
                }
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
                local_18 = local_18 + -1;
              } while (local_18 != 0);
            }
            piVar14[1] = (int)pfVar7;
          }
        }
        local_24 = local_24 + 1;
        piVar14 = piVar14 + 3;
      } while (local_24 < (int)uVar12);
    }
    uVar4 = *(undefined4 *)(param_2 + 0x30010);
    *(undefined4 *)(param_2 + 0x30010) = *(undefined4 *)(param_2 + 0x3000c);
    *(undefined4 *)(param_2 + 0x3000c) = uVar4;
  }
  return 1;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
