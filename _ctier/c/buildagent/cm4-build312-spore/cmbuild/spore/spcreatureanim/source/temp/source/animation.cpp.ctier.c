/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0099c7b0 @ 0x0099c7b0 (SporeApp(V2).c:900313) [ci_lift, frame, regvars]
void FUN_0099c7b0_ghidra(undefined4 param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *unaff_ESI;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = *(int *)(*(int *)(*unaff_ESI + 0x148) + param_2 * 4);
  unaff_ESI[0x244] = iVar2;
  unaff_ESI[0x344] = 0;
  *(undefined1 *)(unaff_ESI + 0x346) = 0;
  unaff_ESI[0x345] = -1;
  if ((*(byte *)(iVar2 + 0x88) & 1) != 0) {
    uVar1 = *(uint *)(iVar2 + 0x9c) & 0x100003;
    if (uVar1 < 0x100003) {
      if ((0xffffd < uVar1 - 2) || (uVar1 == 3)) {
        uVar1 = FUN_009b2340(unaff_ESI + 0x245,0xff,unaff_ESI[1],(uint *)(iVar2 + 0x9c),param_3,'\0'
                            );
        unaff_ESI[0x344] = uVar1;
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        MirrorSagittalContextTarget((uint *)(unaff_ESI[0x244] + 0x9c),&local_10);
        uVar1 = 0x10;
        pbVar3 = (byte *)(unaff_ESI[0x244] + 0x8c);
        pbVar4 = (byte *)&local_10;
        do {
          if (*(int *)pbVar4 != *(int *)pbVar3) {
            iVar2 = (uint)*pbVar4 - (uint)*pbVar3;
            if (((iVar2 == 0) && (iVar2 = (uint)pbVar4[1] - (uint)pbVar3[1], iVar2 == 0)) &&
               (iVar2 = (uint)pbVar4[2] - (uint)pbVar3[2], iVar2 == 0)) {
              iVar2 = (uint)pbVar4[3] - (uint)pbVar3[3];
            }
            *(bool *)(unaff_ESI + 0x346) = (iVar2 >> 0x1f | 1U) == 0;
            return;
          }
          uVar1 = uVar1 - 4;
          pbVar3 = pbVar3 + 4;
          pbVar4 = pbVar4 + 4;
        } while (3 < uVar1);
        *(undefined1 *)(unaff_ESI + 0x346) = 1;
        return;
      }
    }
    else if (uVar1 == 0x100003) {
      unaff_ESI[0x345] = *(int *)(iVar2 + 0xa0);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FindBracketingKeys @ 0x0099c9f0 (SporeApp(V2).c:900441)
void FindBracketingKeys(int param_1, int *param_2, int *param_3, int *param_4, int *param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_2;
  iVar1 = *(int *)(param_1 + 0xd4);
  if (iVar3 == iVar1) {
    iVar3 = iVar1 + -1;
    *param_2 = iVar3;
LAB_0099ca36: ;
    *param_4 = iVar3;
    if (0 < iVar3) {
      iVar3 = iVar3 + -1;
      goto LAB_0099ca56;
    }
  }
  else {
    if (iVar3 != 0) {
      iVar3 = iVar3 + -1;
      goto LAB_0099ca36;
    }
    *param_4 = 0;
  }
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x118) & 8) == 0) {
    iVar3 = *param_4;
  }
  else {
    iVar2 = *param_4 + -2;
    if (iVar2 < 0) {
      iVar3 = 0;
      if (-iVar2 % iVar1 != 0) {
        iVar3 = iVar1 - -iVar2 % iVar1;
      }
    }
    else {
      iVar3 = iVar2 % iVar1;
    }
  }
LAB_0099ca56: ;
  *param_3 = iVar3;
  iVar3 = *param_2;
  if (iVar3 < iVar1 + -1) {
    iVar3 = iVar3 + 1;
  }
  else if ((*(byte *)(*(int *)(param_1 + 4) + 0x118) & 8) != 0) {
    iVar3 = iVar3 + 2;
    if (-1 < iVar3) {
      *param_5 = iVar3 % iVar1;
      return;
    }
    iVar2 = 0;
    if (-iVar3 % iVar1 != 0) {
      iVar2 = iVar1 - -iVar3 % iVar1;
    }
    *param_5 = iVar2;
    return;
  }
  *param_5 = iVar3;
  return;
}

// FUN_0099d2e0 @ 0x0099d2e0 (SporeApp(V2).c:900874) [frame]
void FUN_0099d2e0(int param_1)
{
  GHIDRA_FRAME(0x138);
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_120 GHIDRA_FARR(uint, [25], 0x120)
#define local_bc GHIDRA_FARR(undefined4, [47], 0xbc)
  
  uVar1 = *(uint *)(param_1 + 0x144);
  puVar8 = &DAT_01446ca8;
  puVar5 = local_120;
  for (iVar3 = 0x48; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar5 = puVar5 + 1;
  }
  local_134 = 0;
  if (uVar1 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x148) + local_134 * 4);
      piVar2 = (int *)FUN_009fc310((uint *)(iVar3 + 0x8c));
      iVar4 = piVar2[1] - *piVar2 >> 4;
      if (iVar4 != 0) {
        iVar6 = 0;
        puVar9 = local_bc;
        do {
          *puVar9 = *(undefined4 *)(iVar6 + *piVar2);
          iVar6 = iVar6 + 0x10;
          puVar9 = puVar9 + 8;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      local_130 = *(int *)(iVar3 + 0xdc);
      if (local_130 != 0) {
        local_138 = 0;
        do {
          puVar5 = (uint *)(*(int *)(iVar3 + 0xe0) + local_138);
          puVar8 = local_120 + 1;
          uVar10 = *puVar5;
          uVar7 = 0;
          do {
            if ((((puVar8[-1] & 0xf) == (uVar10 & 0xf)) && (*puVar8 != 0)) &&
               ((*puVar8 == puVar5[1] || (puVar5[1] == 0xffffffff)))) {
              if (local_120 + uVar7 * 8 != (uint *)0x0) {
                uVar7 = (int)(local_120 + uVar7 * 8) - (int)local_120 >> 5;
                puVar5[4] = uVar7;
                if ((uVar10 & 0xf) == 3) {
                  iVar4 = (uVar7 - 3) * 0x10;
                  if ((*(byte *)(*piVar2 + 0xc + iVar4) & 2) == 0) {
                    uVar10 = uVar10 & 0xffffffbf;
                  }
                  else {
                    uVar10 = uVar10 | 0x40;
                  }
                  *puVar5 = uVar10;
                  if ((*(byte *)(*piVar2 + 0xc + iVar4) & 1) == 0) {
                    *puVar5 = *puVar5 & 0xffffff7f;
                  }
                  else {
                    *puVar5 = *puVar5 | 0x80;
                  }
                }
                goto LAB_0099d3e4;
              }
              break;
            }
            uVar7 = uVar7 + 1;
            puVar8 = puVar8 + 8;
          } while (uVar7 < 9);
          puVar5[4] = 0xffffffff;
          *puVar5 = uVar10 & 0xffffffef;
LAB_0099d3e4: ;
          local_138 = local_138 + 0x20;
          local_130 = local_130 + -1;
        } while (local_130 != 0);
      }
      local_134 = local_134 + 1;
    } while (local_134 < uVar1);
  }
  return;
}
#undef local_138
#undef local_134
#undef local_130
#undef local_120
#undef local_bc

// FUN_0099d460 @ 0x0099d460 (SporeApp(V2).c:900972) [ci_lift, code_label, frame]
#undef _DAT_01550ac4
#define _DAT_01550ac4 (*(undefined4 *)GIMG(0x1550ac4))
void FUN_0099d460_ghidra(double param_1_, int *param_2, int *param_3, double param_4_)
{
  GHIDRA_FRAME(0x25f0);
  float param_1 = (float)param_1_;
  float param_4 = (float)param_4_;
  extern uint LAB_0099d7b9();
  extern uint LAB_0099d7f8();
  extern uint LAB_0099dece();
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  float10 fVar24;
  float10 fVar25;
  longlong lVar26;
#define local_25ec GHIDRA_FVAR(int, 0x25ec)
#define local_25e4 GHIDRA_FVAR(int, 0x25e4)
#define local_25e0 GHIDRA_FVAR(uint, 0x25e0)
#define local_25d0 GHIDRA_FVAR(uint *, 0x25d0)
#define local_25cc GHIDRA_FVAR(uint, 0x25cc)
#define local_25c4 GHIDRA_FVAR(float, 0x25c4)
#define local_25c0 GHIDRA_FVAR(float, 0x25c0)
#define local_25bc GHIDRA_FVAR(float, 0x25bc)
#define local_25b8 GHIDRA_FVAR(float, 0x25b8)
#define local_25b4 GHIDRA_FVAR(uint *, 0x25b4)
#define local_25b0 GHIDRA_FVAR(float, 0x25b0)
#define local_25ac GHIDRA_FVAR(float, 0x25ac)
#define local_25a8 GHIDRA_FVAR(float, 0x25a8)
#define local_25a4 GHIDRA_FVAR(float, 0x25a4)
#define local_25a0 GHIDRA_FVAR(float, 0x25a0)
#define local_259c GHIDRA_FVAR(float, 0x259c)
#define local_2598 GHIDRA_FVAR(float, 0x2598)
#define local_2594 GHIDRA_FVAR(float, 0x2594)
#define local_2590 GHIDRA_FVAR(int, 0x2590)
#define local_258c GHIDRA_FVAR(float, 0x258c)
#define local_2588 GHIDRA_FVAR(float, 0x2588)
#define local_2584 GHIDRA_FVAR(float, 0x2584)
#define local_2580 GHIDRA_FVAR(float, 0x2580)
#define local_257c GHIDRA_FVAR(float, 0x257c)
#define local_2578 GHIDRA_FVAR(float, 0x2578)
#define local_2574 GHIDRA_FVAR(float, 0x2574)
#define local_2570 GHIDRA_FVAR(float, 0x2570)
#define local_256c GHIDRA_FVAR(float, 0x256c)
#define local_2568 GHIDRA_FVAR(undefined4, 0x2568)
#define local_2564 GHIDRA_FVAR(undefined4, 0x2564)
#define local_2560 GHIDRA_FVAR(undefined4, 0x2560)
#define local_255c GHIDRA_FVAR(undefined8, 0x255c)
#define local_2554 GHIDRA_FVAR(float, 0x2554)
#define local_2550 GHIDRA_FVAR(float, 0x2550)
#define local_254c GHIDRA_FVAR(float, 0x254c)
#define local_2548 GHIDRA_FVAR(float, 0x2548)
#define local_2544 GHIDRA_FVAR(float, 0x2544)
#define local_2540 GHIDRA_FVAR(float, 0x2540)
#define local_253c GHIDRA_FVAR(float, 0x253c)
#define local_2538 GHIDRA_FVAR(float, 0x2538)
#define local_2534 GHIDRA_FVAR(float, 0x2534)
#define local_2530 GHIDRA_FVAR(float, 0x2530)
#define local_252c GHIDRA_FVAR(float, 0x252c)
#define local_2528 GHIDRA_FVAR(float, 0x2528)
#define local_2524 GHIDRA_FARR(float, [3], 0x2524)
#define local_2518 GHIDRA_FARR(float, [3], 0x2518)
#define local_250c GHIDRA_FARR(float, [4], 0x250c)
#define local_24fc GHIDRA_FARR(float, [4], 0x24fc)
#define local_24ec GHIDRA_FARR(float, [4], 0x24ec)
#define local_24dc GHIDRA_FARR(char, [256], 0x24dc)
#define local_23dc GHIDRA_FARR(float, [4], 0x23dc)
#define local_23cc GHIDRA_FVAR(float, 0x23cc)
#define local_23c8 GHIDRA_FVAR(undefined4, 0x23c8)
#define local_23c4 GHIDRA_FVAR(float, 0x23c4)
#define local_23c0 GHIDRA_FVAR(undefined4, 0x23c0)
#define local_23bc GHIDRA_FARR(float, [2286], 0x23bc)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x99d46a;
  if (0.0 < param_1) {
    iVar18 = 0xfe;
    pfVar16 = local_23dc + 6;
    do {
      pfVar16[-6] = 0.0;
      pfVar16[-5] = 0.0;
      pfVar16[-4] = 0.0;
      pfVar16[-3] = 0.0;
      pfVar16[-2] = 0.0;
      pfVar16[-1] = 0.0;
      *pfVar16 = 0.0;
      pfVar16[1] = 0.0;
      pfVar16[2] = 0.0;
      pfVar16 = pfVar16 + 9;
      iVar18 = iVar18 + -1;
    } while (-1 < iVar18);
    local_24dc[0] = '\0';
    memset(local_24dc + 1,0,0xfe);
    iVar18 = param_3[2];
    if (((*(uint *)(iVar18 + 0x10) & 1) == 0) || (bVar8 = true, (*(uint *)(iVar18 + 0x10) & 2) != 0)
       ) {
      bVar8 = false;
    }
    local_2578 = (float)param_2[0x1c];
    iVar6 = *(int *)param_2[2];
    local_2574 = *(float *)(iVar6 + 0x110) * local_2578;
    local_2570 = *(float *)(iVar6 + 0x114) * local_2578;
    local_2578 = local_2578 * *(float *)(iVar6 + 0x10c);
    iVar6 = *(int *)param_2[2];
    local_256c = *(float *)(iVar6 + 0x118);
    local_2568 = *(undefined4 *)(iVar6 + 0x11c);
    local_2564 = *(undefined4 *)(iVar6 + 0x120);
    local_2560 = *(undefined4 *)(iVar6 + 0x124);
    local_255c = __allshl((byte)param_3[3],0);
    iVar18 = *(int *)(iVar18 + 0x20) - *(int *)(iVar18 + 0x1c) >> 4;
    if (iVar18 != 0) {
      local_25e4 = 0;
      local_2590 = iVar18;
      do {
        puVar20 = (uint *)(*(int *)(param_3[2] + 0x1c) + local_25e4);
        if ((*(byte *)((int)puVar20 + 0xf) & 9) == 0) {
          if ((*puVar20 & (uint)local_255c) != 0 || (puVar20[1] & GHIDRA_PART(uint, local_255c, 4)) != 0) {
            uVar21 = puVar20[3];
            uVar19 = (uint)(byte)uVar21;
            if ((local_24dc[0] == '\0') && (uVar19 != 0)) {
              FUN_0099ce40(local_23dc);
              local_2578 = local_23dc[0];
              local_2574 = local_23dc[1];
              local_2570 = local_23dc[2];
              local_256c = local_23cc;
              local_2568 = local_23c8;
              local_2564 = local_23c4;
              local_2560 = local_23c0;
              local_24dc[0] = '\x01';
            }
            piVar23 = (int *)((uint)*(byte *)((int)puVar20 + 0xd) * 0x1f0 + param_3[5]);
            iVar18 = *piVar23;
            puVar12 = (uint *)(iVar18 + 0x88);
            piVar22 = (int *)(uVar19 * 700 + param_2[0xb9]);
            bVar5 = *(byte *)((int)puVar20 + 0xf);
            if (*(byte *)((int)puVar20 + 0xe) == 0xff) {
              local_25e0 = 0xffffffff;
            }
            else {
              local_25e0 = (uint)*(byte *)((int)puVar20 + 0xe);
            }
            uVar13 = uVar19 * 2 >> 3;
            bVar11 = '\x01' << ((byte)(uVar19 * 2) & 7);
            local_25c4 = param_1;
            if ((*(byte *)(*piVar22 + 0x154) & 0x14) != 0) {
              *(byte *)((int)piVar22 + 0x55) = *(byte *)((int)piVar22 + 0x55) | 1;
              if ((*(byte *)(piVar23 + 4) & 2) == 0) {
                local_25c4 = param_1 * param_4;
              }
              else {
                *(byte *)(piVar22 + 0x15) = *(byte *)(piVar22 + 0x15) | 1;
              }
            }
            if ((uVar19 == 0) && ((*(byte *)(piVar23 + 4) & 2) != 0)) {
              *(byte *)((int)param_2 + 0x262) = (byte)uVar21;
            }
            iVar6 = *piVar23;
            puVar17 = *(undefined4 **)(iVar6 + 0xe0);
            uVar21 = puVar20[2] & 0xffffff;
            uVar7 = *(uint *)(iVar6 + 0xdc);
            uVar14 = 0;
            if (uVar7 != 0) {
              do {
                if ((((byte)*puVar17 & 0xf) == 1) && (puVar17[1] != 0)) {
                  local_25b4 = (uint *)(uVar14 * 0x20 + *(int *)(iVar6 + 0xe0));
                  if (local_25b4 == (uint *)0x0) goto LAB_0099d7b9;
                  uVar14 = 1 << ((byte)((int)local_25b4 - *(int *)(iVar6 + 0xe0) >> 5) & 0x1f);
                  goto LAB_0099d7bb;
                }
                uVar14 = uVar14 + 1;
                puVar17 = puVar17 + 8;
              } while (uVar14 < uVar7);
            }
            local_25b4 = (uint *)0x0;
LAB_0099d7b9: ;
            uVar14 = 0;
LAB_0099d7bb: ;
            puVar17 = *(undefined4 **)(iVar6 + 0xe0);
            uVar15 = 0;
            if (uVar7 != 0) {
              do {
                if ((((byte)*puVar17 & 0xf) == 2) && (puVar17[1] != 0)) {
                  local_25d0 = (uint *)(uVar15 * 0x20 + *(int *)(iVar6 + 0xe0));
                  if (local_25d0 == (uint *)0x0) goto LAB_0099d7f8;
                  local_25cc = 1 << ((byte)((int)local_25d0 - *(int *)(iVar6 + 0xe0) >> 5) & 0x1f);
                  goto LAB_0099d804;
                }
                uVar15 = uVar15 + 1;
                puVar17 = puVar17 + 8;
              } while (uVar15 < uVar7);
            }
            local_25d0 = (uint *)0x0;
LAB_0099d7f8: ;
            local_25cc = 0;
LAB_0099d804: ;
            if (((uVar21 & (local_25cc | uVar14)) != 0) && (0.0 < local_25c4)) {
              local_25a4 = 0.0;
              local_25a8 = 0.0;
              local_25ac = 0.0;
              local_2598 = 0.0;
              local_259c = 0.0;
              local_25a0 = 0.0;
              local_2594 = 1.0;
              local_25c0 = 0.0;
              local_25bc = 0.0;
              local_25b8 = 0.0;
              if (local_25e0 != 0xffffffff) {
                if ((*(byte *)puVar12 & 0x20) == 0) {
                  if ((*(byte *)(param_3[2] + 0x10) & 2) == 0) {
                    if (local_24dc[local_25e0] == '\0') {
                      FUN_0099ce40(local_23dc + local_25e0 * 9);
                      local_24dc[local_25e0] = '\x01';
                    }
                    pfVar16 = local_23dc + local_25e0 * 9;
                  }
                  else {
                    pfVar16 = (float *)(local_25e0 * 700 + 0x3c + param_2[0xb9]);
                  }
                  local_25c0 = *pfVar16;
                  local_25bc = pfVar16[1];
                  local_25b8 = pfVar16[2];
                }
                else {
                  iVar6 = *(int *)(local_25e0 * 700 + param_2[0xb9]);
                  local_25b8 = (float)param_2[0x1c];
                  local_25c0 = local_25b8 * *(float *)(iVar6 + 0x10c);
                  local_25bc = *(float *)(iVar6 + 0x110) * local_25b8;
                  local_25b8 = *(float *)(iVar6 + 0x114) * local_25b8;
                }
              }
              FUN_009b0e90(puVar12,&local_25c0,local_25b4,(float *)(piVar23 + 6),local_25d0,
                           (float *)(piVar23 + 0x1a),param_2,piVar22,&local_2578,&local_256c,
                           &local_25ac,&local_25a0,bVar5 & 2);
              if (((*(int *)(*piVar22 + 0x214) == 0) ||
                  (uVar7 = *(uint *)(*(int *)(*piVar22 + 0x214) + 0x150), (uVar7 & 2) == 0)) ||
                 (bVar9 = true, (uVar7 & 8) != 0)) {
                bVar9 = false;
              }
              if ((uVar21 & uVar14) == 0) {
                bVar10 = false;
              }
              else {
                if ((uVar19 == 0) || (bVar8)) {
                  fVar2 = (float)piVar23[9];
                  fVar3 = local_23dc[uVar19 * 9];
                  local_23dc[uVar19 * 9 + 1] = fVar2 * local_25a8 + local_23dc[uVar19 * 9 + 1];
                  fVar4 = (float)piVar23[9];
                  local_23dc[uVar19 * 9 + 2] = local_23dc[uVar19 * 9 + 2] + fVar2 * local_25a4;
                  local_23dc[uVar19 * 9] = fVar3 + fVar2 * local_25ac;
                  local_23dc[uVar19 * 9 + 3] = fVar4 + local_23dc[uVar19 * 9 + 3];
                }
                local_25b0 = (float)piVar23[9] * local_25c4;
                if (0.0 < local_25b0) {
                  if (DAT_01550a74 != 0) {
                    pfVar16 = (float *)FUN_009b77a0(local_2524,(int)param_2,uVar19,&local_25ac,
                                                    (undefined1 *)0x0);
                    local_25ac = *pfVar16;
                    local_25a8 = pfVar16[1];
                    local_25a4 = pfVar16[2];
                  }
                  if (((*local_25b4 & 0x400) != 0) || ((bVar9 && ((*local_25b4 & 0x800) == 0)))) {
                    piVar22[0x20] = (int)((float)piVar22[0x20] + local_25a8 * local_25b0);
                    piVar22[0x1f] = (int)((float)piVar22[0x1f] + local_25ac * local_25b0);
                    piVar22[0x21] = (int)(local_25a4 * local_25b0 + (float)piVar22[0x21]);
                    piVar22[0x22] = (int)((float)piVar22[0x22] + local_25b0);
                    pbVar1 = (byte *)(uVar13 + 0x1b8 + (int)param_2);
                    *pbVar1 = *pbVar1 | bVar11 * '\x02';
                  }
                  else {
                    piVar22[0x16] = (int)(local_25ac * local_25b0 + (float)piVar22[0x16]);
                    piVar22[0x18] = (int)((float)piVar22[0x18] + local_25a4 * local_25b0);
                    piVar22[0x17] = (int)(local_25a8 * local_25b0 + (float)piVar22[0x17]);
                    piVar22[0x19] = (int)((float)piVar22[0x19] + local_25b0);
                    pbVar1 = (byte *)(uVar13 + 0x1b8 + (int)param_2);
                    *pbVar1 = *pbVar1 | bVar11;
                  }
                  if ((((*(byte *)(piVar23 + 4) & 1) != 0) && ((*(byte *)puVar12 & 1) != 0)) &&
                     ((*(uint *)(iVar18 + 0x9c) & 0x100003) == 2)) {
                    pfVar16 = (float *)FUN_0099c1a0(local_2518,(float *)(param_2 + 0xf),&local_25ac)
                    ;
                    local_2584 = *pfVar16 + (float)param_2[6];
                    local_2580 = (float)param_2[7] + pfVar16[1];
                    local_257c = (float)param_2[8] + pfVar16[2];
                    FUN_009cd930((int)param_2,&local_2584);
                  }
                }
                bVar10 = true;
              }
              if ((local_25cc & uVar21) == 0) {
                if (!bVar10) goto LAB_0099dece;
              }
              else {
                if ((uVar19 == 0) || (bVar8)) {
                  local_2538 = (float)piVar23[0x1e];
                  local_2544 = local_2538 * local_25a0;
                  local_2540 = local_2538 * local_259c;
                  local_253c = local_2538 * local_2598;
                  local_2538 = local_2538 * local_2594;
                  puVar17 = (undefined4 *)
                            FUN_0099cba0(local_250c,local_23dc + uVar19 * 9 + 4,&local_2544);
                  FUN_00572600(local_23dc + uVar19 * 9 + 4,puVar17);
                  local_23bc[uVar19 * 9] = local_23bc[uVar19 * 9] + (float)piVar23[0x1e];
                }
                local_258c = (float)piVar23[0x1e] * local_25c4;
                if (0.0 < local_258c) {
                  if (((char)*local_25d0 < '\0') || ((bVar9 && ((*local_25d0 & 0x100) == 0)))) {
                    local_2554 = local_25a0 * local_258c;
                    local_2550 = local_259c * local_258c;
                    local_254c = local_2598 * local_258c;
                    local_2548 = local_2594 * local_258c;
                    puVar17 = (undefined4 *)
                              FUN_0099cba0(local_24fc,(float *)(piVar22 + 0x23),&local_2554);
                    FUN_00572600(piVar22 + 0x23,puVar17);
                    piVar22[0x27] = (int)(local_258c + (float)piVar22[0x27]);
                    pbVar1 = (byte *)(uVar13 + 0x1b8 + (int)param_2);
                    *pbVar1 = *pbVar1 | bVar11 * '\x02';
                  }
                  else {
                    local_2534 = local_25a0 * local_258c;
                    local_2530 = local_259c * local_258c;
                    local_252c = local_2598 * local_258c;
                    local_2528 = local_2594 * local_258c;
                    puVar17 = (undefined4 *)
                              FUN_0099cba0(local_24ec,(float *)(piVar22 + 0x1a),&local_2534);
                    FUN_00572600(piVar22 + 0x1a,puVar17);
                    piVar22[0x1e] = (int)((float)piVar22[0x1e] + local_258c);
                    pbVar1 = (byte *)(uVar13 + 0x1b8 + (int)param_2);
                    *pbVar1 = *pbVar1 | bVar11;
                  }
                }
              }
              if (((*(char *)((int)param_2 + 0x261) == '\0') || ((char)param_2[0x98] == '\0')) ||
                 (uVar19 != 0)) {
                piVar22[0x12] = (int)((float)piVar22[0x12] + local_25c4);
              }
            }
LAB_0099dece: ;
            uVar21 = uVar21 & ~local_25cc & ~uVar14;
            uVar19 = *(uint *)(*piVar23 + 0xdc);
            uVar13 = 0;
            if (uVar21 != 0) {
              local_25ec = 0;
              while (uVar13 < uVar19) {
                if ((uVar21 & 1 << ((byte)uVar13 & 0x1f)) == 0) {
LAB_0099dfe4: ;
                  uVar13 = uVar13 + 1;
                  local_25ec = local_25ec + 0x20;
                }
                else {
                  puVar20 = (uint *)(*(int *)(*piVar23 + 0xe0) + local_25ec);
                  uVar7 = *puVar20;
                  if (((byte)uVar7 & 0xf) != 3) goto LAB_0099dfe4;
                  local_2588 = (float)piVar23[(puVar20[4] - 3) * 10 + 0x34] * param_1;
                  iVar18 = (puVar20[4] - 3) * 5 + 0x19;
                  if ((uVar7 & 0x40) == 0) {
                    FUN_0099c4a0(piVar22 + 0x28,puVar20[1],uVar7 >> 7 & 1,
                                 (float)piVar23[iVar18 * 2 + 1] * local_2588,local_2588);
                    goto LAB_0099dfe4;
                  }
                  fVar24 = (float10)fsin((float10)(float)piVar23[iVar18 * 2 + 1] *
                                         (float10)6.2831855);
                  fVar25 = (float10)fcos((float10)(float)piVar23[iVar18 * 2 + 1] *
                                         (float10)6.2831855);
                  FUN_0099c540(piVar22 + 0x28,puVar20[1],(uVar7 & 0x80 | 0x100) >> 7,
                               (float)(fVar25 * (float10)local_2588),
                               (float)(fVar24 * (float10)local_2588),local_2588);
                  uVar13 = uVar13 + 1;
                  local_25ec = local_25ec + 0x20;
                }
              }
            }
          }
        }
        local_25e4 = local_25e4 + 0x10;
        local_2590 = local_2590 + -1;
      } while (local_2590 != 0);
    }
    uVar21 = *(uint *)(*param_3 + 0x144);
    uVar19 = 0;
    if (uVar21 != 0) {
      local_25e4 = 0;
      do {
        piVar22 = (int *)(param_3[5] + local_25e4);
        if ((((((*(byte *)(*piVar22 + 0xac) & 1) != 0) &&
              (lVar26 = __allshl((byte)uVar19,0),
              ((uint)lVar26 & *(uint *)(param_3[2] + 8)) != 0 ||
              ((uint)((ulonglong)lVar26 >> 0x20) & *(uint *)(param_3[2] + 0xc)) != 0)) &&
             (((*(byte *)(piVar22 + 0x6f) & 1) != 0 &&
              (((*(byte *)(piVar22 + 4) & 1) == 0 && (param_2[0x9d] == 2)))))) &&
            (piVar22 = (int *)param_2[0xa5], piVar22 != (int *)0x0)) &&
           (uVar13 = FUN_009b2340(&local_25b0,1,*piVar22,(uint *)(param_2 + 0xa6),0,'\0'),
           uVar13 != 0)) {
          local_2584 = 0.0;
          local_2580 = 0.0;
          local_257c = 0.0;
          FUN_009bb680(piVar22,(uint)local_25b0,&local_2584,'\0','\0',_DAT_01550ac4);
        }
        local_25e4 = local_25e4 + 0x1f0;
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar21);
    }
  }
  return;
}
#undef local_25ec
#undef local_25e4
#undef local_25e0
#undef local_25d0
#undef local_25cc
#undef local_25c4
#undef local_25c0
#undef local_25bc
#undef local_25b8
#undef local_25b4
#undef local_25b0
#undef local_25ac
#undef local_25a8
#undef local_25a4
#undef local_25a0
#undef local_259c
#undef local_2598
#undef local_2594
#undef local_2590
#undef local_258c
#undef local_2588
#undef local_2584
#undef local_2580
#undef local_257c
#undef local_2578
#undef local_2574
#undef local_2570
#undef local_256c
#undef local_2568
#undef local_2564
#undef local_2560
#undef local_255c
#undef local_2554
#undef local_2550
#undef local_254c
#undef local_2548
#undef local_2544
#undef local_2540
#undef local_253c
#undef local_2538
#undef local_2534
#undef local_2530
#undef local_252c
#undef local_2528
#undef local_2524
#undef local_2518
#undef local_250c
#undef local_24fc
#undef local_24ec
#undef local_24dc
#undef local_23dc
#undef local_23cc
#undef local_23c8
#undef local_23c4
#undef local_23c0
#undef local_23bc
#undef uStack_4
#undef _DAT_01550ac4

// FUN_0099ed90 @ 0x0099ed90 (SporeApp(V2).c:901796) [code_label, vcall_this]
int * FUN_0099ed90(int *param_1)
{
  extern uint LAB_0099ef1f();
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *_Src;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int *_Dst;
  
  _Dst = (int *)0x0;
  uVar5 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  if ((int)uVar5 < 1) {
    return (int *)0x0;
  }
  _Src = (int *)DoAllocateBuckets_e68c90(uVar5,"Anim/Anim",0);
  (**(code **)(*param_1 + 8))((void *)(param_1), _Src,uVar5);
  iVar1 = *_Src;
  piVar9 = _Src;
  if (iVar1 != 0x4d494e41) {
    if ((iVar1 != 0x67726f75) && (iVar1 != 0x756f7267)) {
      sys_gui();
      FUN_00f47380((int)_Src);
      return (int *)0x0;
    }
LAB_0099ef0e: ;
    FUN_00f47380((int)piVar9);
    return _Dst;
  }
  uVar2 = _Src[2];
  if ((0x19 < uVar2) || (uVar2 < 6)) {
    sys_gui();
    FUN_00f47380((int)_Src);
    return (int *)0x0;
  }
  uVar6 = ComputeAnimationStaticDataSizeBytesForVersion((int)_Src);
  if (uVar5 == uVar6) {
    piVar9 = (int *)0x0;
    _Dst = _Src;
  }
  else {
    _Dst = (int *)DoAllocateBuckets_e68c90(uVar6,"Anim/Anim",0);
    memcpy(_Dst,_Src,uVar5);
  }
  if (((_Dst != (int *)0x0) && (_Dst[1] != 0)) && (uVar5 = _Dst[0x53], uVar5 != 0)) {
    iVar1 = _Dst[0x54];
    uVar8 = 0;
    if (uVar5 != 0) {
      do {
        iVar3 = *(int *)((int)_Dst + uVar8 * 4 + iVar1);
        iVar4 = *(int *)(iVar3 + (int)_Dst);
        if (_Dst[1] < iVar4) goto LAB_0099ef1f;
        uVar8 = uVar8 + 1;
        *(int *)(iVar3 + (int)_Dst) = iVar4 + (int)_Dst;
      } while (uVar8 < uVar5);
    }
    uVar7 = FUN_009a86b0((int)_Dst);
    if ((char)uVar7 != '\0') {
      _Dst[0x46] = _Dst[0x46] & 0xfffffffd;
      _Dst[1] = uVar6;
      _Dst[0x44] = (int)param_1;
      _Dst[0x45] = 0;
      _Dst[0x4b] = DAT_0166b260;
      DAT_0166b260 = DAT_0166b260 + 1;
      _Dst[0x4c] = uVar2;
      FUN_0099d2e0((int)_Dst);
      goto LAB_0099ef0e;
    }
  }
LAB_0099ef1f: ;
  sys_gui();
  if (_Dst != (int *)0x0) {
    FUN_00f47380((int)_Dst);
  }
  FUN_00f47380((int)piVar9);
  return (int *)0x0;
}

// FUN_0099efd0 @ 0x0099efd0 (SporeApp(V2).c:901901) [ci_lift, frame]
int * FUN_0099efd0_ghidra(char *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  FILE *_File;
  int *piVar1;
#define local_8 GHIDRA_FVAR(undefined **, 0x8)
#define local_4 GHIDRA_FVAR(FILE *, 0x4)
  
  if (param_1 == (char *)0x0) {
    if (param_2 != 0) {
      piVar1 = FUN_00a088e0(param_2);
      return piVar1;
    }
    return (int *)0x0;
  }
  _File = fopen(param_1,(char *)&_Mode_01410438);
  if (_File != (FILE *)0x0) {
    local_8 = &PTR_LAB_01446dc8;
    local_4 = _File;
    piVar1 = FUN_0099ed90((int *)&local_8);
    fclose(_File);
    return piVar1;
  }
  return (int *)0x0;
}
#undef local_8
#undef local_4
