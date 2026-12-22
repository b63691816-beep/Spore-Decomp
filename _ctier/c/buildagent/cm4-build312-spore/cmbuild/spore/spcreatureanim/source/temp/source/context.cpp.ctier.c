/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// MirrorSagittalContextTarget @ 0x009b0280 (SporeApp(V2).c:913789)
void MirrorSagittalContextTarget(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  uVar2 = *param_1 & 0x2000c;
  if (uVar2 < 0x20001) {
    if (uVar2 == 0x20000) {
      uVar2 = 0x20004;
    }
    else if (uVar2 == 4) {
      uVar2 = 8;
    }
    else if (uVar2 == 8) {
      uVar2 = 4;
    }
  }
  else if (uVar2 == 0x20004) {
    uVar2 = 0x20000;
  }
  uVar1 = *param_2;
  *param_2 = uVar1 & 0xfffdfff3 | uVar2;
  uVar3 = *param_1 & 0xe000;
  if (uVar3 == 0x2000) {
    uVar3 = 0x4000;
  }
  else if (uVar3 == 0x4000) {
    *param_2 = uVar1 & 0xfffd1ff3 | uVar2 | 0x2000;
    return;
  }
  *param_2 = uVar1 & 0xfffd1ff3 | uVar2 | uVar3;
  return;
}

// FUN_009b2340 @ 0x009b2340 (SporeApp(V2).c:914874) [ci_lift, code_label, frame]
uint FUN_009b2340_ghidra(void *param_1, uint param_2, int param_3, uint *param_4, int param_5, int param_6_)
{
  GHIDRA_FRAME(0x550);
  char param_6 = (char)param_6_;
  extern uint LAB_009b2a15();
  float *pfVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_54c GHIDRA_FVAR(uint, 0x54c)
#define local_548 GHIDRA_FVAR(uint, 0x548)
#define local_544 GHIDRA_FVAR(float, 0x544)
#define local_540 GHIDRA_FVAR(float, 0x540)
#define local_53c GHIDRA_FVAR(float, 0x53c)
#define local_538 GHIDRA_FVAR(float, 0x538)
#define local_534 GHIDRA_FVAR(float, 0x534)
#define local_530 GHIDRA_FVAR(float, 0x530)
#define local_52c GHIDRA_FVAR(uint, 0x52c)
#define local_528 GHIDRA_FVAR(uint, 0x528)
#define local_524 GHIDRA_FVAR(uint, 0x524)
#define local_520 GHIDRA_FVAR(uint, 0x520)
#define local_51c GHIDRA_FVAR(uint, 0x51c)
#define local_518 GHIDRA_FVAR(uint, 0x518)
#define local_514 GHIDRA_FVAR(float, 0x514)
#define local_510 GHIDRA_FVAR(uint, 0x510)
#define local_50c GHIDRA_FVAR(uint, 0x50c)
#define local_508 GHIDRA_FVAR(float, 0x508)
#define local_504 GHIDRA_FVAR(uint, 0x504)
#define local_500 GHIDRA_FVAR(float, 0x500)
#define local_4f0 GHIDRA_FVAR(float, 0x4f0)
#define local_4e0 GHIDRA_FVAR(float, 0x4e0)
#define local_4d0 GHIDRA_FVAR(float, 0x4d0)
#define local_4c0 GHIDRA_FVAR(float, 0x4c0)
#define local_4b0 GHIDRA_FVAR(float, 0x4b0)
#define local_4a0 GHIDRA_FVAR(float, 0x4a0)
#define local_490 GHIDRA_FVAR(float, 0x490)
#define local_480 GHIDRA_FVAR(float, 0x480)
#define local_470 GHIDRA_FVAR(float, 0x470)
#define local_460 GHIDRA_FVAR(float, 0x460)
#define local_450 GHIDRA_FVAR(float, 0x450)
#define local_440 GHIDRA_FVAR(float, 0x440)
#define local_430 GHIDRA_FVAR(float, 0x430)
#define local_420 GHIDRA_FVAR(float, 0x420)
#define auStack_414 GHIDRA_FARR(uint, [260], 0x414)
  
  uVar6 = (*(int *)(param_3 + 0x388) - *(int *)(param_3 + 900)) / 0x468;
  local_520 = param_4[1];
  local_51c = param_4[2];
  local_52c = uVar6;
  local_524 = *param_4;
  local_518 = param_4[3];
  if (param_5 != 0) {
    MirrorSagittalContextTarget(param_4,&local_524);
  }
  local_528 = local_524 & 0x100003;
  local_54c = 0;
  if (local_528 < 4) {
    if ((local_528 == 3) || (local_528 == 0)) {
LAB_009b242c: ;
      local_510 = local_524 & 0x2000c;
      bVar11 = false;
      local_544 = 3.4028235e+38;
      local_540 = 3.4028235e+38;
      local_53c = 3.4028235e+38;
      local_538 = -3.4028235e+38;
      local_534 = -3.4028235e+38;
      local_530 = -3.4028235e+38;
      if ((local_510 == 0x20000) || ((local_510 == 0x20004 || (local_510 == 0x20008)))) {
        bVar11 = true;
      }
      local_50c = local_524 & 0x40030;
      if (((local_50c == 0x40000) || (local_50c == 0x40010)) || (local_50c == 0x40020)) {
        bVar11 = true;
      }
      local_504 = local_524 & 0x800c0;
      if ((((local_504 == 0x80000) || (local_504 == 0x80040)) ||
          ((local_504 == 0x80080 || (bVar11)))) && (uVar6 != 0)) {
        iVar9 = 0;
        uVar6 = local_52c;
        do {
          iVar7 = *(int *)(param_3 + 900) + iVar9;
          if ((local_528 == 0x100002) ||
             (uVar5 = FUN_009b3050((void *)(iVar7 + 0x150),local_520,0), (char)uVar5 != '\0')) {
            fVar13 = *(float *)(iVar7 + 0x10c);
            if (local_544 < *(float *)(iVar7 + 0x10c)) {
              fVar13 = local_544;
            }
            fVar14 = *(float *)(iVar7 + 0x110);
            if (local_540 < *(float *)(iVar7 + 0x110)) {
              fVar14 = local_540;
            }
            fVar15 = *(float *)(iVar7 + 0x114);
            if (local_53c < *(float *)(iVar7 + 0x114)) {
              fVar15 = local_53c;
            }
            local_544 = fVar13;
            local_540 = fVar14;
            local_53c = fVar15;
            fVar13 = *(float *)(iVar7 + 0x10c);
            if (*(float *)(iVar7 + 0x10c) < local_538) {
              fVar13 = local_538;
            }
            fVar14 = *(float *)(iVar7 + 0x110);
            if (*(float *)(iVar7 + 0x110) < local_534) {
              fVar14 = local_534;
            }
            fVar15 = *(float *)(iVar7 + 0x114);
            if (*(float *)(iVar7 + 0x114) < local_530) {
              fVar15 = local_530;
            }
            local_538 = fVar13;
            local_534 = fVar14;
            local_530 = fVar15;
          }
          iVar9 = iVar9 + 0x468;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      local_548 = 0;
      fVar13 = local_538;
      fVar14 = local_544;
      fVar15 = local_540;
      fVar16 = local_53c;
      if (local_52c != 0) {
        do {
          uVar4 = local_520;
          uVar6 = local_548;
          puVar8 = (uint *)(local_548 * 0x468 + *(int *)(param_3 + 900));
          if (((local_528 == 0x100002) ||
              (uVar5 = FUN_009b3050(puVar8 + 0x54,local_520,0), fVar13 = local_538,
              fVar14 = local_544, fVar15 = local_540, fVar16 = local_53c, (char)uVar5 != '\0')) ||
             ((local_528 == 3 && (uVar6 == uVar4)))) {
            local_514 = ((float)puVar8[0x50] + (float)puVar8[0x4f] + (float)puVar8[0x4e]) * 0.15;
            bVar11 = false;
            if (local_510 < 0xd) {
              if (local_510 == 0xc) {
                if (0.0 < ABS((float)puVar8[0x43]) - local_514) goto LAB_009b2854;
              }
              else if (local_510 != 0) {
                if (local_510 == 4) {
                  if ((float)puVar8[0x43] < -local_514) goto LAB_009b2854;
                }
                else if ((local_510 == 8) && (local_514 < (float)puVar8[0x43])) {
LAB_009b2854: ;
                  bVar11 = true;
                }
              }
            }
            else if (local_510 == 0x20000) {
              local_4c0 = (float)puVar8[0x43] * 100.0;
              iVar9 = (int)ROUND(local_4c0);
              if (local_4c0 < (float)iVar9) {
                iVar9 = iVar9 + -1;
              }
              local_460 = (fVar13 - (fVar13 - fVar14) * 0.525) * 100.0;
              iVar7 = (int)ROUND(local_460);
              if (local_460 < (float)iVar7) {
                iVar7 = iVar7 + -1;
              }
              if (iVar9 < iVar7) goto LAB_009b2854;
            }
            else if (local_510 == 0x20004) {
              local_500 = (float)puVar8[0x43] * 100.0;
              iVar9 = (int)ROUND(local_500);
              if (local_500 < (float)iVar9) {
                iVar9 = iVar9 + -1;
              }
              local_440 = ((fVar13 - fVar14) * 0.525 + fVar14) * 100.0;
              iVar7 = (int)ROUND(local_440);
              if (local_440 < (float)iVar7) {
                iVar7 = iVar7 + -1;
              }
              if (iVar7 < iVar9) goto LAB_009b2854;
            }
            else if (local_510 == 0x20008) {
              local_4e0 = ((float)puVar8[0x43] - ((fVar13 - fVar14) * 0.5 + fVar14)) * 100.0;
              uVar6 = (uint)ROUND(local_4e0);
              if (local_4e0 < (float)(int)uVar6) {
                uVar6 = uVar6 - 1;
              }
              if (10 < (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)))
              goto LAB_009b2854;
            }
            if (local_50c < 0x31) {
              if (local_50c == 0x30) {
                fVar2 = ABS((float)puVar8[0x44]) - local_514;
joined_r0x009b28b6: ;
                if (0.0 < fVar2) {
LAB_009b2a15: ;
                  bVar11 = true;
                }
              }
              else if (local_50c != 0) {
                if (local_50c == 0x10) {
                  fVar2 = (float)puVar8[0x44];
                  goto joined_r0x009b28b6;
                }
                if ((local_50c == 0x20) && ((float)puVar8[0x44] < 0.0)) goto LAB_009b2a15;
              }
            }
            else if (local_50c == 0x40000) {
              local_4f0 = (float)puVar8[0x44] * 100.0;
              iVar9 = (int)ROUND(local_4f0);
              if (local_4f0 < (float)iVar9) {
                iVar9 = iVar9 + -1;
              }
              local_4d0 = ((local_534 - fVar15) * 0.525 + fVar15) * 100.0;
              iVar7 = (int)ROUND(local_4d0);
              if (local_4d0 < (float)iVar7) {
                iVar7 = iVar7 + -1;
              }
              bVar12 = SBORROW4(iVar9,iVar7);
              iVar3 = iVar9 - iVar7;
              bVar10 = iVar9 == iVar7;
LAB_009b2a13: ;
              if (!bVar10 && bVar12 == iVar3 < 0) goto LAB_009b2a15;
            }
            else if (local_50c == 0x40010) {
              local_420 = (float)puVar8[0x44] * 100.0;
              iVar9 = (int)ROUND(local_420);
              if (local_420 < (float)iVar9) {
                iVar9 = iVar9 + -1;
              }
              local_480 = (local_534 - (local_534 - fVar15) * 0.525) * 100.0;
              iVar7 = (int)ROUND(local_480);
              if (local_480 < (float)iVar7) {
                iVar7 = iVar7 + -1;
              }
              if (iVar9 < iVar7) goto LAB_009b2a15;
            }
            else if (local_50c == 0x40020) {
              local_4a0 = ((float)puVar8[0x44] - ((local_534 - fVar15) * 0.5 + fVar15)) * 100.0;
              uVar6 = (uint)ROUND(local_4a0);
              if (local_4a0 < (float)(int)uVar6) {
                uVar6 = uVar6 - 1;
              }
              iVar9 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
              bVar12 = SBORROW4(iVar9,10);
              iVar3 = iVar9 + -10;
              bVar10 = iVar9 == 10;
              goto LAB_009b2a13;
            }
            local_508 = *(float *)(param_3 + 0x36c) * 0.5 + *(float *)(param_3 + 0x360);
            if (local_504 < 0xc1) {
              if (local_504 == 0xc0) {
                if (local_514 < ABS((float)puVar8[0x45] - local_508)) goto LAB_009b2c05;
              }
              else if (local_504 != 0) {
                if (local_504 == 0x40) {
                  if ((float)puVar8[0x45] < local_508) goto LAB_009b2c05;
                }
                else if ((local_504 == 0x80) && (local_508 < (float)puVar8[0x45])) {
LAB_009b2c05: ;
                  bVar11 = true;
                }
              }
            }
            else if (local_504 == 0x80000) {
              local_450 = (float)puVar8[0x45] * 100.0;
              iVar9 = (int)ROUND(local_450);
              if (local_450 < (float)iVar9) {
                iVar9 = iVar9 + -1;
              }
              local_430 = (local_530 - (local_530 - fVar16) * 0.525) * 100.0;
              iVar7 = (int)ROUND(local_430);
              if (local_430 < (float)iVar7) {
                iVar7 = iVar7 + -1;
              }
              if (iVar9 < iVar7) goto LAB_009b2c05;
            }
            else if (local_504 == 0x80040) {
              local_490 = (float)puVar8[0x45] * 100.0;
              iVar9 = (int)ROUND(local_490);
              if (local_490 < (float)iVar9) {
                iVar9 = iVar9 + -1;
              }
              local_470 = ((local_530 - fVar16) * 0.525 + fVar16) * 100.0;
              iVar7 = (int)ROUND(local_470);
              if (local_470 < (float)iVar7) {
                iVar7 = iVar7 + -1;
              }
              if (iVar7 < iVar9) goto LAB_009b2c05;
            }
            else if (local_504 == 0x80080) {
              local_4b0 = ((float)puVar8[0x45] - ((local_530 - fVar16) * 0.5 + fVar16)) * 100.0;
              uVar6 = (uint)ROUND(local_4b0);
              if (local_4b0 < (float)(int)uVar6) {
                uVar6 = uVar6 - 1;
              }
              if (10 < (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)))
              goto LAB_009b2c05;
            }
            if ((((local_524 & 0x610300) == 0) ||
                ((puVar8[0x84] & local_524 & 0x610300) == puVar8[0x84])) && (!bVar11)) {
              if (local_54c == 0) {
                auStack_414[1] = local_548;
                local_54c = 1;
              }
              else {
                uVar6 = local_524 & 0xe000;
                if (uVar6 < 0x6001) {
                  if (uVar6 == 0x6000) {
                    fVar2 = *(float *)(auStack_414[1] * 0x468 + 0x110 + *(int *)(param_3 + 900));
                    if ((float)puVar8[0x44] <= fVar2 && fVar2 != (float)puVar8[0x44]) {
                      auStack_414[local_54c] = local_548;
                    }
                  }
                  else if (uVar6 == 0) {
                    auStack_414[local_54c + 1] = local_548;
                    local_54c = local_54c + 1;
                  }
                  else if (uVar6 == 0x2000) {
                    pfVar1 = (float *)(auStack_414[1] * 0x468 + 0x10c + *(int *)(param_3 + 900));
                    if (*pfVar1 <= (float)puVar8[0x43] && (float)puVar8[0x43] != *pfVar1) {
                      auStack_414[local_54c] = local_548;
                    }
                  }
                  else if (uVar6 == 0x4000) {
                    fVar2 = *(float *)(auStack_414[1] * 0x468 + 0x10c + *(int *)(param_3 + 900));
                    bVar11 = fVar2 == (float)puVar8[0x43];
                    bVar10 = fVar2 < (float)puVar8[0x43];
                    goto LAB_009b2dd7;
                  }
                }
                else if (uVar6 == 0x8000) {
                  pfVar1 = (float *)(auStack_414[1] * 0x468 + 0x110 + *(int *)(param_3 + 900));
                  bVar11 = (float)puVar8[0x44] == *pfVar1;
                  bVar10 = (float)puVar8[0x44] < *pfVar1;
LAB_009b2dd7: ;
                  if (!bVar10 && !bVar11) {
                    auStack_414[local_54c] = local_548;
                  }
                }
                else if (uVar6 == 0xa000) {
                  pfVar1 = (float *)(auStack_414[1] * 0x468 + 0x114 + *(int *)(param_3 + 900));
                  if (*pfVar1 <= (float)puVar8[0x45] && (float)puVar8[0x45] != *pfVar1) {
                    auStack_414[local_54c] = local_548;
                  }
                }
                else if (uVar6 == 0xc000) {
                  fVar2 = *(float *)(auStack_414[1] * 0x468 + 0x114 + *(int *)(param_3 + 900));
                  bVar11 = fVar2 == (float)puVar8[0x45];
                  bVar10 = fVar2 < (float)puVar8[0x45];
                  goto LAB_009b2dd7;
                }
              }
              if (param_6 == '\0') {
                FUN_009b1d80((int)(auStack_414 + 1),&local_54c,param_3,puVar8,&local_524);
                fVar13 = local_538;
                fVar14 = local_544;
                fVar15 = local_540;
                fVar16 = local_53c;
              }
            }
          }
          local_548 = local_548 + 1;
        } while (local_548 < local_52c);
      }
      goto LAB_009b23d8;
    }
    if (local_528 != 1) goto LAB_009b23d8;
  }
  else {
    if (local_528 < 0x100000) goto LAB_009b23d8;
    if (0x100001 < local_528) {
      if (local_528 != 0x100002) goto LAB_009b23d8;
      goto LAB_009b242c;
    }
  }
  auStack_414[1] = 0;
  local_54c = 1;
LAB_009b23d8: ;
  puVar8 = &local_54c;
  if (param_2 <= local_54c) {
    puVar8 = &param_2;
  }
  uVar6 = *puVar8;
  if ((uVar6 != 0) && (param_1 != (void *)0x0)) {
    memcpy(param_1,auStack_414 + 1,uVar6 * 4);
  }
  return uVar6;
}
#undef local_54c
#undef local_548
#undef local_544
#undef local_540
#undef local_53c
#undef local_538
#undef local_534
#undef local_530
#undef local_52c
#undef local_528
#undef local_524
#undef local_520
#undef local_51c
#undef local_518
#undef local_514
#undef local_510
#undef local_50c
#undef local_508
#undef local_504
#undef local_500
#undef local_4f0
#undef local_4e0
#undef local_4d0
#undef local_4c0
#undef local_4b0
#undef local_4a0
#undef local_490
#undef local_480
#undef local_470
#undef local_460
#undef local_450
#undef local_440
#undef local_430
#undef local_420
#undef auStack_414
