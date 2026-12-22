/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009a81b0 @ 0x009a81b0 (SporeApp(V2).c:908415)
void FUN_009a81b0(uint *param_1, uint *param_2)
{
  uint uVar1;
  
  *param_2 = *param_1;
  uVar1 = param_1[2];
  param_2[10] = uVar1 & 0xfffeefff;
  if ((param_1[2] & 0x1000) != 0) {
    param_2[10] = uVar1 & 0xfffeefff | 0x1000;
  }
  param_2[0xb] = param_1[5];
  param_2[0xc] = param_1[6];
  param_2[0xd] = param_1[7];
  param_2[0xe] = param_1[8];
  param_2[0xf] = param_1[9];
  param_2[0x10] = param_1[10];
  param_1[10] = 0;
  param_2[0x11] = param_1[0xb];
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  *param_2 = *param_2 & 0xffffa7ff;
  if ((*param_1 & 0x800) != 0) {
    *param_2 = *param_2 | 0x4800;
  }
  if ((*param_1 & 0x1800) != 0) {
    *param_2 = *param_2 | 0x1000;
  }
  uVar1 = param_1[1] & 0xfffeefff;
  if ((param_1[1] & 0x1000) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  param_2[7] = uVar1;
  param_2[4] = uVar1;
  param_2[1] = uVar1;
  param_2[8] = param_1[3];
  param_2[9] = param_1[4];
  param_2[5] = param_1[3];
  param_2[6] = param_1[4];
  param_2[2] = param_1[3];
  param_2[3] = param_1[4];
  return;
}

// FUN_009a8290 @ 0x009a8290 (SporeApp(V2).c:908464) [code_label]
void FUN_009a8290(uint *param_1, uint *param_2)
{
  extern uint LAB_009a8478();
  extern uint LAB_009a84a4();
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar2 = param_2;
  puVar1 = param_1;
  memset(param_2,0,0x60);
  param_2[7] = param_1[1];
  param_2[9] = param_1[2];
  param_2[10] = param_1[3];
  uVar7 = *param_1;
  param_1[3] = 0;
  param_1 = (uint *)0x0;
  param_2 = (uint *)&DAT_00000001;
  uVar3 = 0x420;
  while ((uVar7 != 0 && (uVar3 != 0))) {
    uVar5 = uVar3 - 1 & uVar3;
    uVar3 = uVar5 ^ uVar3;
    uVar6 = -(uint)((uVar3 & uVar7) != 0) & (uint)param_2;
    param_2 = (uint *)((int)param_2 << 1);
    param_1 = (uint *)((uint)param_1 | uVar6);
    uVar7 = uVar7 & ~uVar3;
    uVar3 = uVar5;
  }
  param_2 = (uint *)0x0;
  uVar7 = 1;
  uVar3 = 0xc0;
  while ((param_1 != (uint *)0x0 && (uVar3 != 0))) {
    uVar5 = uVar3 - 1 & uVar3;
    param_2 = (uint *)((uint)param_2 | -(uint)((uVar7 & (uint)param_1) != 0) & (uVar5 ^ uVar3));
    param_1 = (uint *)((uint)param_1 & ~uVar7);
    uVar7 = uVar7 * 2;
    uVar3 = uVar5;
  }
  *puVar2 = *puVar2 | (uint)param_2;
  uVar7 = *puVar2;
  if ((*puVar1 & 0x201) == 0x201) {
    if ((*puVar1 & 0x800) != 0) {
      puVar2[0xb] = puVar1[4];
      *puVar2 = uVar7 | 0x200;
    }
  }
  else {
    puVar2[0xb] = puVar1[5];
    uVar4 = FUN_009a4660(0x6000,*puVar1);
    uVar3 = FUN_009a8170(0x300,uVar4);
    *puVar2 = uVar3 | uVar7;
  }
  if ((*puVar1 & 0xc0) == 0) {
    *puVar2 = *puVar2 | 0x20;
  }
  else if ((*puVar1 & 0xc0) == 0x80) {
    *puVar2 = *puVar2 | 0x10;
  }
  if ((*puVar1 & 0x100) != 0) {
    *puVar2 = *puVar2 | 8;
  }
  if ((*puVar1 & 0x10000) != 0) {
    *puVar2 = *puVar2 | 0x400;
  }
  uVar7 = *puVar1 & 0x201;
  if (0x200 < uVar7) {
    if (uVar7 != 0x201) {
      return;
    }
    *puVar2 = *puVar2 | 3;
    puVar2[1] = puVar2[1] | 0x12;
    puVar2[2] = puVar2[2] | 0x4015;
    return;
  }
  if (uVar7 == 0x200) {
    *puVar2 = *puVar2 | 2;
LAB_009a84a4: ;
    puVar2[1] = puVar2[1] | 2;
    return;
  }
  if (uVar7 == 0) goto LAB_009a84a4;
  if (uVar7 != 1) {
    return;
  }
  *puVar2 = *puVar2 | 1;
  switch(*puVar1 & 6) {
  case 0: ;
    puVar2[1] = puVar2[1] | 9;
    if ((*puVar1 & 0x1000) == 0) {
      return;
    }
    puVar2[1] = puVar2[1] | 0x180;
    return;
  case 2: ;
    goto switchD_009a8404_caseD_2;
  case 4: ;
    puVar2[1] = puVar2[1] | 0x15;
    uVar7 = puVar2[1];
    if ((*puVar1 & 0x8008) == 8) goto LAB_009a8478;
    if ((*puVar1 & 0x8008) == 0x8000) {
      uVar7 = uVar7 | 0x400;
      goto LAB_009a847d;
    }
    goto LAB_009a8480;
  case 6: ;
    break;
  default: ;
    goto switchD_009a8404_default;
  }
  puVar2[1] = puVar2[1] | 0x2000;
switchD_009a8404_caseD_2: ;
  puVar2[1] = puVar2[1] | 2;
  uVar7 = puVar2[1];
  if ((*puVar1 & 0x8008) == 8) {
LAB_009a8478: ;
    uVar7 = uVar7 | 0x200;
LAB_009a847d: ;
    puVar2[1] = uVar7;
  }
  else if ((*puVar1 & 0x8008) == 0x8000) {
    uVar7 = uVar7 | 0x400;
    goto LAB_009a847d;
  }
LAB_009a8480: ;
  if ((*puVar1 & 0x1000) != 0) {
    puVar2[1] = puVar2[1] | 0x180;
  }
  if ((*puVar1 & 0x10) != 0) {
    *puVar2 = *puVar2 | 0x800;
    return;
  }
switchD_009a8404_default: ;
  return;
}

// ComputeAnimationStaticDataSizeBytesForVersion @ 0x009a8670 (SporeApp(V2).c:908715)
uint ComputeAnimationStaticDataSizeBytesForVersion(int param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar1 < 0xe) {
    if (uVar1 < 10) {
      uVar2 = *(int *)(param_1 + 0x13c) * 0x60 + 3 + uVar2 & 0xfffffffc;
    }
    if (uVar1 < 0xe) {
      uVar2 = uVar2 + 0x203 & 0xfffffffc;
    }
  }
  return uVar2;
}

// FUN_009a86b0 @ 0x009a86b0 (SporeApp(V2).c:908736) [code_label, frame]
uint FUN_009a86b0(int param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_009a8a80();
  extern uint LAB_009a8c90();
  extern uint LAB_009a8db4();
  extern uint LAB_009a8e3f();
  extern uint LAB_009a9044();
  extern uint LAB_009a957f();
  void *_Src;
  uint *puVar1;
  bool bVar2;
  char cVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  char *pcVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
#define local_8c GHIDRA_FVAR(uint *, 0x8c)
#define local_88 GHIDRA_FVAR(uint *, 0x88)
#define local_84 GHIDRA_FVAR(uint *, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_74 GHIDRA_FVAR(uint *, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FARR(uint, [25], 0x68)
  
  puVar4 = *(uint **)(param_1 + 4);
  if (*(int *)(param_1 + 8) == 0x19) {
LAB_009a957f: ;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  fVar23 = 1.0;
  fVar21 = 1e-06;
  fVar22 = 0.0;
  local_74 = puVar4;
LAB_009a86ea: ;
  puVar4 = (uint *)(*(int *)(param_1 + 8) + -6);
  switch((int)(puVar4)) {
  case 0x0: ;
    puVar15 = *(uint **)(param_1 + 0x144);
    local_88 = (uint *)0x0;
    if (puVar15 != (uint *)0x0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + (int)local_88 * 4);
        piVar5 = FUN_009a8560((uint *)(iVar16 + 0x8c),&local_70);
        local_8c = *(uint **)(iVar16 + 0xdc);
        if (local_8c != (uint *)0x0) {
          iVar11 = 0;
          uVar12 = 0;
          do {
            uVar19 = *(uint *)(*(int *)(iVar16 + 0xe0) + iVar11);
            if (((byte)uVar19 & 0xf) == 3) {
              if ((uVar12 < local_70) && (piVar5[uVar12] != 0x70e47545)) {
                uVar19 = uVar19 | 0x10;
              }
              else {
                uVar19 = uVar19 & 0xffffffef;
              }
              *(uint *)(*(int *)(iVar16 + 0xe0) + iVar11) = uVar19;
              uVar12 = uVar12 + 1;
            }
            iVar11 = iVar11 + 0x20;
            local_8c = (uint *)((int)local_8c + -1);
          } while (local_8c != (uint *)0x0);
        }
        puVar4 = (uint *)((int)local_88 + 1);
        local_88 = puVar4;
      } while (puVar4 < puVar15);
    }
    *(undefined4 *)(param_1 + 8) = 7;
    break;
  case 0x1: ;
    uVar12 = *(uint *)(param_1 + 0x144);
    local_80 = 0;
    if (uVar12 != 0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + local_80 * 4);
        local_8c = *(uint **)(iVar16 + 0xdc);
        puVar4 = (uint *)0x0;
        if (local_8c != (uint *)0x0) {
          local_88 = (uint *)0x0;
          do {
            puVar4 = (uint *)(*(int *)(iVar16 + 0xe0) + (int)local_88);
            if ((*puVar4 & 0xf) == 1) {
              uVar19 = *(uint *)(iVar16 + 0xd4);
              uVar14 = 0;
              if (3 < (int)uVar19) {
                iVar11 = 2;
                do {
                  iVar10 = puVar4[3] * uVar14;
                  uVar14 = uVar14 + 4;
                  *(float *)(iVar10 + *(int *)(iVar16 + 0xd8) + 0xc + puVar4[2]) = fVar23;
                  *(float *)((iVar11 + -1) * puVar4[3] + *(int *)(iVar16 + 0xd8) + 0xc + puVar4[2])
                       = fVar23;
                  *(float *)(puVar4[3] * iVar11 + *(int *)(iVar16 + 0xd8) + 0xc + puVar4[2]) =
                       fVar23;
                  iVar10 = iVar11 + 1;
                  iVar11 = iVar11 + 4;
                  *(float *)(iVar10 * puVar4[3] + *(int *)(iVar16 + 0xd8) + 0xc + puVar4[2]) =
                       fVar23;
                } while (uVar14 < uVar19 - 3);
              }
              for (; uVar14 < uVar19; uVar14 = uVar14 + 1) {
                *(float *)(puVar4[3] * uVar14 + *(int *)(iVar16 + 0xd8) + 0xc + puVar4[2]) = fVar23;
              }
            }
            else if ((*puVar4 & 0xf) == 2) {
              uVar19 = *(uint *)(iVar16 + 0xd4);
              uVar14 = 0;
              if (3 < (int)uVar19) {
                iVar11 = 2;
                do {
                  iVar10 = puVar4[3] * uVar14;
                  uVar14 = uVar14 + 4;
                  *(float *)(iVar10 + *(int *)(iVar16 + 0xd8) + 0x10 + puVar4[2]) = fVar23;
                  *(float *)((iVar11 + -1) * puVar4[3] + *(int *)(iVar16 + 0xd8) + 0x10 + puVar4[2])
                       = fVar23;
                  *(float *)(puVar4[3] * iVar11 + *(int *)(iVar16 + 0xd8) + 0x10 + puVar4[2]) =
                       fVar23;
                  iVar10 = iVar11 + 1;
                  iVar11 = iVar11 + 4;
                  *(float *)(iVar10 * puVar4[3] + *(int *)(iVar16 + 0xd8) + 0x10 + puVar4[2]) =
                       fVar23;
                } while (uVar14 < uVar19 - 3);
              }
              for (; uVar14 < uVar19; uVar14 = uVar14 + 1) {
                *(float *)(puVar4[3] * uVar14 + *(int *)(iVar16 + 0xd8) + 0x10 + puVar4[2]) = fVar23
                ;
              }
            }
            local_88 = (uint *)((int)local_88 + 0x20);
            local_8c = (uint *)((int)local_8c + -1);
          } while (local_8c != (uint *)0x0);
        }
        local_80 = local_80 + 1;
      } while (local_80 < uVar12);
    }
    *(undefined4 *)(param_1 + 8) = 8;
    break;
  case 0x2: ;
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined4 *)(param_1 + 8) = 9;
    break;
  case 0x3: ;
    puVar15 = *(uint **)(param_1 + 0x13c);
    puVar1 = *(uint **)(param_1 + 0x140);
    uVar12 = (uint)((int)local_74 + 3) & 0xfffffffc;
    puVar6 = (uint *)(uVar12 + param_1);
    *(uint **)(param_1 + 0x140) = puVar6;
    puVar4 = puVar1;
    puVar7 = puVar6;
    local_8c = puVar15;
    if (puVar15 != (uint *)0x0) {
      do {
        FUN_009a8290(puVar4,puVar7);
        local_8c = (uint *)((int)local_8c + -1);
        puVar4 = puVar4 + 8;
        puVar7 = puVar7 + 0x18;
      } while (local_8c != (uint *)0x0);
      fVar22 = 0.0;
      fVar21 = 1e-06;
      fVar23 = 1.0;
    }
    iVar16 = *(int *)(param_1 + 0x150) + param_1;
    puVar4 = (uint *)0x0;
    if (puVar15 != (uint *)0x0) {
      puVar8 = puVar6 + 10;
      puVar7 = (uint *)0x0;
      do {
        if (*puVar8 != 0) {
          puVar4 = puVar7;
          if (puVar7 < puVar15) {
            uVar19 = *(uint *)(param_1 + 0x14c);
            puVar8 = (uint *)(((int)puVar7 * 0x20 - param_1) + 0xc + (int)puVar1);
            uVar14 = 0;
            puVar4 = puVar8;
            if (uVar19 != 0) goto LAB_009a8a80;
          }
          break;
        }
        puVar4 = (uint *)((int)puVar7 + 1);
        puVar8 = puVar8 + 0x18;
        puVar7 = puVar4;
      } while (puVar4 < puVar15);
    }
    goto LAB_009a8ade;
  case 0x4: ;
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfffffffb;
    if (((byte)*(uint *)(param_1 + 0x118) & 3) == 1) {
      *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 8;
    }
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfffffffc;
    uVar12 = *(uint *)(param_1 + 0x144);
    local_80 = 0;
    if (uVar12 != 0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + local_80 * 4);
        *(uint *)(iVar16 + 0xac) = *(uint *)(iVar16 + 0xac) & 0xfffffffd;
        *(int *)(iVar16 + 4) = param_1;
        if ((*(uint *)(iVar16 + 0xac) & 4) != 0) {
          *(uint *)(iVar16 + 0xac) = *(uint *)(iVar16 + 0xac) & 0xfffffffb;
          local_8c = *(uint **)(iVar16 + 0xdc);
          if (local_8c != (uint *)0x0) {
            local_88 = (uint *)0x0;
            do {
              pbVar18 = (byte *)(*(int *)(iVar16 + 0xe0) + (int)local_88);
              if ((*pbVar18 & 0xf) == 0) {
                uVar19 = *(uint *)(iVar16 + 0xd4);
                uVar14 = 0;
                if (uVar19 != 0) {
                  do {
                    iVar11 = *(int *)(pbVar18 + 0xc) * uVar14;
                    uVar14 = uVar14 + 1;
                    puVar4 = (uint *)(iVar11 + *(int *)(iVar16 + 0xd8) + *(int *)(pbVar18 + 8) + 0xc
                                     );
                    *puVar4 = *puVar4 | 2;
                  } while (uVar14 < uVar19);
                }
              }
              local_88 = (uint *)((int)local_88 + 0x20);
              local_8c = (uint *)((int)local_8c + -1);
            } while (local_8c != (uint *)0x0);
          }
        }
        local_80 = local_80 + 1;
      } while (local_80 < uVar12);
    }
    *(undefined4 *)(param_1 + 8) = 0xb;
    puVar4 = (uint *)param_1;
    break;
  case 0x5: ;
    puVar7 = *(uint **)(param_1 + 0x140);
    puVar1 = *(uint **)(param_1 + 0x13c);
    puVar4 = puVar7;
    for (puVar15 = puVar1; puVar15 != (uint *)0x0; puVar15 = (uint *)((int)puVar15 + -1)) {
      puVar6 = puVar4;
      puVar8 = local_68;
      for (iVar16 = 0x18; iVar16 != 0; iVar16 = iVar16 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      FUN_009a81b0(local_68,puVar4);
      puVar4 = puVar4 + 0x18;
    }
    iVar16 = *(int *)(param_1 + 0x150) + param_1;
    puVar4 = (uint *)0x0;
    if (puVar1 != (uint *)0x0) {
      puVar15 = puVar7 + 0x10;
      do {
        if (*puVar15 != 0) {
          if (puVar1 <= puVar4) goto LAB_009a8cf3;
          uVar12 = *(uint *)(param_1 + 0x14c);
          iVar11 = ((int)puVar4 * 0x60 - param_1) + 0x28 + (int)puVar7;
          uVar19 = 0;
          if (uVar12 != 0) goto LAB_009a8c90;
          goto LAB_009a8cf3;
        }
        puVar4 = (uint *)((int)puVar4 + 1);
        puVar15 = puVar15 + 0x18;
      } while (puVar4 < puVar1);
      *(undefined4 *)(param_1 + 8) = 0xc;
      break;
    }
    goto LAB_009a8cf3;
  case 0x6: ;
    uVar12 = *(uint *)(param_1 + 0x144);
    cVar3 = '\0';
    local_88 = (uint *)0x0;
    if (uVar12 != 0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + (int)local_88 * 4);
        bVar2 = false;
        local_84 = (uint *)0x0;
        if (*(int *)(iVar16 + 0xdc) == 0) {
LAB_009a8db4: ;
          bVar2 = false;
        }
        else {
          puVar4 = *(uint **)(iVar16 + 0xe0);
          do {
            if ((*puVar4 & 0xf) == 0) {
              uVar19 = 0;
              if (*(uint *)(iVar16 + 0xd4) != 0) {
                pcVar17 = (char *)(puVar4[2] + 10 + *(int *)(iVar16 + 0xd8));
                do {
                  if (*pcVar17 != '\0') {
                    bVar2 = true;
                    break;
                  }
                  uVar19 = uVar19 + 1;
                  pcVar17 = pcVar17 + puVar4[3];
                } while (uVar19 < *(uint *)(iVar16 + 0xd4));
              }
            }
            else if ((*puVar4 & 0x10) != 0) goto LAB_009a8db4;
            local_84 = (uint *)((int)local_84 + 1);
            puVar4 = puVar4 + 8;
          } while (local_84 < *(uint *)(iVar16 + 0xdc));
          if (!bVar2) goto LAB_009a8db4;
          bVar2 = true;
        }
        if (((*(uint *)(iVar16 + 0xac) & 8) != 0) || (bVar2)) {
          *(uint *)(iVar16 + 0xac) = *(uint *)(iVar16 + 0xac) & 0xfffffff7;
          uVar19 = 0;
          if (local_88 == (uint *)0x0) {
LAB_009a8e3f: ;
            *(char *)(iVar16 + 0xae) = cVar3;
            cVar3 = cVar3 + '\x01';
          }
          else {
            piVar5 = *(int **)(param_1 + 0x148);
            do {
              iVar11 = *piVar5;
              if ((*(int *)(iVar16 + 0x8c) == *(int *)(iVar11 + 0x8c)) &&
                 (*(int *)(iVar16 + 0x90) == *(int *)(iVar11 + 0x90))) {
                if (*(byte *)(iVar11 + 0xae) == 0xffffffff) goto LAB_009a8e3f;
                *(byte *)(iVar16 + 0xae) = *(byte *)(iVar11 + 0xae);
                goto LAB_009a8e56;
              }
              uVar19 = uVar19 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar19 < local_88);
            *(char *)(iVar16 + 0xae) = cVar3;
            cVar3 = cVar3 + '\x01';
          }
        }
        else {
          *(char *)(iVar16 + 0xae) = cVar3;
          cVar3 = cVar3 + '\x01';
        }
LAB_009a8e56: ;
        local_88 = (uint *)((int)local_88 + 1);
      } while (local_88 < uVar12);
    }
    *(undefined4 *)(param_1 + 8) = 0xd;
    puVar4 = (uint *)param_1;
    break;
  case 0x7: ;
    _Src = (void *)(param_1 + 0x154);
    memmove((void *)(param_1 + 0x200),_Src,(size_t)(local_74 + -0x55));
    memset(_Src,0,0xac);
    *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 0xac;
    uVar12 = *(uint *)(param_1 + 0x14c);
    iVar16 = *(int *)(param_1 + 0x150) + param_1;
    uVar19 = 0;
    puVar4 = (uint *)0x0;
    if (uVar12 != 0) {
      do {
        uVar14 = *(uint *)(iVar16 + uVar19 * 4);
        if (0x153 < uVar14) {
          *(uint *)(iVar16 + uVar19 * 4) = uVar14 + 0xac;
        }
        puVar4 = (uint *)(*(int *)(iVar16 + uVar19 * 4) + param_1);
        if (_Src <= (void *)*puVar4) {
          *puVar4 = (int)*puVar4 + 0xac;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar12);
    }
    fVar22 = 0.0;
    fVar21 = 1e-06;
    fVar23 = 1.0;
    local_74 = (uint *)(((uint)((int)local_74 + 3) & 0xfffffffc) + 0xac);
    *(undefined4 *)(param_1 + 8) = 0xe;
    break;
  case 0x8: ;
    puVar4 = *(uint **)(param_1 + 0x144);
    local_84 = (uint *)0x0;
    if (puVar4 != (uint *)0x0) {
LAB_009a8f50: ;
      iVar16 = *(int *)(*(int *)(param_1 + 0x148) + (int)local_84 * 4);
      if (((*(uint *)(iVar16 + 0x8c) & 0x100003) == 0) && (*(int *)(iVar16 + 0x90) == 0x746f6f72)) {
        *(uint *)(iVar16 + 0x8c) = *(uint *)(iVar16 + 0x8c) & 0xffeffffd | 1;
        *(undefined4 *)(iVar16 + 0x90) = 0;
      }
      if (((*(uint *)(iVar16 + 0x9c) & 0x100003) == 0) && (*(int *)(iVar16 + 0xa0) == 0x746f6f72)) {
        *(uint *)(iVar16 + 0x9c) = *(uint *)(iVar16 + 0x9c) & 0xffeffffd | 1;
        *(undefined4 *)(iVar16 + 0xa0) = 0;
      }
      *(ushort *)(iVar16 + 0xac) = *(ushort *)(iVar16 + 0xac) & 0xfff7;
      uVar12 = 0;
      if (*(uint *)(iVar16 + 0xdc) != 0) {
        pbVar18 = *(byte **)(iVar16 + 0xe0);
        do {
          if ((*pbVar18 & 0xf) == 0) {
            uVar12 = 0;
            if (*(uint *)(iVar16 + 0xd4) != 0) {
              pcVar17 = (char *)(*(int *)(pbVar18 + 8) + 10 + *(int *)(iVar16 + 0xd8));
              goto LAB_009a9010;
            }
            break;
          }
          uVar12 = uVar12 + 1;
          pbVar18 = pbVar18 + 0x20;
        } while (uVar12 < *(uint *)(iVar16 + 0xdc));
      }
      goto LAB_009a9031;
    }
LAB_009a9044: ;
    *(undefined4 *)(param_1 + 8) = 0xf;
    puVar4 = local_84;
    break;
  case 0x9: ;
  case 0xa: ;
  case 0xb: ;
  case 0xc: ;
    puVar15 = *(uint **)(param_1 + 0x144);
    local_88 = (uint *)0x0;
    if (puVar15 != (uint *)0x0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + (int)local_88 * 4);
        local_84 = *(uint **)(iVar16 + 0xdc);
        if (local_84 != (uint *)0x0) {
          local_8c = (uint *)0x0;
          do {
            puVar13 = (undefined4 *)(*(int *)(iVar16 + 0xe0) + (int)local_8c);
            if (((byte)*puVar13 & 0xf) == 2) {
              uVar12 = *(uint *)(iVar16 + 0xd4);
              uVar19 = 0;
              if (3 < (int)uVar12) {
                iVar11 = 2;
                do {
                  pfVar9 = (float *)(puVar13[3] * uVar19 + *(int *)(iVar16 + 0xd8) + puVar13[2]);
                  if (*pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                      pfVar9[3] * pfVar9[3] < fVar21) {
                    *pfVar9 = fVar22;
                    pfVar9[1] = fVar22;
                    pfVar9[2] = fVar22;
                    pfVar9[3] = fVar23;
                  }
                  pfVar9 = (float *)((iVar11 + -1) * puVar13[3] + *(int *)(iVar16 + 0xd8) +
                                    puVar13[2]);
                  if (*pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                      pfVar9[3] * pfVar9[3] < fVar21) {
                    *pfVar9 = fVar22;
                    pfVar9[1] = fVar22;
                    pfVar9[2] = fVar22;
                    pfVar9[3] = fVar23;
                  }
                  pfVar9 = (float *)(puVar13[3] * iVar11 + *(int *)(iVar16 + 0xd8) + puVar13[2]);
                  if (*pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                      pfVar9[3] * pfVar9[3] < fVar21) {
                    *pfVar9 = fVar22;
                    pfVar9[1] = fVar22;
                    pfVar9[2] = fVar22;
                    pfVar9[3] = fVar23;
                  }
                  pfVar9 = (float *)((iVar11 + 1) * puVar13[3] + *(int *)(iVar16 + 0xd8) +
                                    puVar13[2]);
                  if (*pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                      pfVar9[3] * pfVar9[3] < fVar21) {
                    *pfVar9 = fVar22;
                    pfVar9[1] = fVar22;
                    pfVar9[2] = fVar22;
                    pfVar9[3] = fVar23;
                  }
                  uVar19 = uVar19 + 4;
                  iVar11 = iVar11 + 4;
                } while (uVar19 < uVar12 - 3);
              }
              for (; uVar19 < uVar12; uVar19 = uVar19 + 1) {
                pfVar9 = (float *)(puVar13[3] * uVar19 + *(int *)(iVar16 + 0xd8) + puVar13[2]);
                if (*pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                    pfVar9[3] * pfVar9[3] < fVar21) {
                  *pfVar9 = fVar22;
                  pfVar9[1] = fVar22;
                  pfVar9[2] = fVar22;
                  pfVar9[3] = fVar23;
                }
              }
            }
            local_8c = (uint *)((int)local_8c + 0x20);
            local_84 = (uint *)((int)local_84 + -1);
          } while (local_84 != (uint *)0x0);
        }
        puVar4 = (uint *)((int)local_88 + 1);
        local_88 = puVar4;
      } while (puVar4 < puVar15);
    }
    *(undefined4 *)(param_1 + 8) = 0x13;
    break;
  case 0xd: ;
    puVar15 = *(uint **)(param_1 + 0x144);
    local_8c = (uint *)0x0;
    puVar4 = (uint *)0x0;
    if (puVar15 != (uint *)0x0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + (int)local_8c * 4);
        local_84 = *(uint **)(iVar16 + 0xdc);
        *(uint *)(iVar16 + 0x8c) = *(uint *)(iVar16 + 0x8c) & 0xfffefcff;
        *(uint *)(iVar16 + 0x9c) = *(uint *)(iVar16 + 0x9c) & 0xfffefcff;
        if (local_84 != (uint *)0x0) {
          iVar11 = 0;
          do {
            uVar12 = *(uint *)(*(int *)(iVar16 + 0xe0) + iVar11);
            if (((byte)uVar12 & 0xf) == 2) {
              uVar19 = 0;
              if (((*(uint *)(iVar16 + 0x88) & 1) == 0) ||
                 (uVar14 = *(uint *)(iVar16 + 0x88) & 6, uVar14 == 0)) {
                if ((uVar12 & 0x20) != 0) {
                  uVar19 = 0x20;
                }
              }
              else if ((uVar14 == 2) && ((uVar12 & 0x40) != 0)) {
                uVar19 = 0x40;
              }
              *(uint *)(*(int *)(iVar16 + 0xe0) + iVar11) = uVar12 & 0xffffff9f | uVar19;
            }
            iVar11 = iVar11 + 0x20;
            local_84 = (uint *)((int)local_84 + -1);
          } while (local_84 != (uint *)0x0);
        }
        puVar4 = (uint *)((int)local_8c + 1);
        local_8c = puVar4;
      } while (puVar4 < puVar15);
    }
    *(undefined4 *)(param_1 + 8) = 0x14;
    break;
  case 0xe: ;
  case 0xf: ;
  case 0x10: ;
    *(undefined4 *)(param_1 + 8) = 0x17;
    break;
  case 0x11: ;
    uVar12 = *(uint *)(param_1 + 0x144);
    local_8c = (uint *)0x0;
    if (uVar12 != 0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + (int)local_8c * 4);
        uVar19 = 0;
        iVar11 = FUN_009a85c0((uint *)(iVar16 + 0x8c),&local_6c);
        local_84 = *(uint **)(iVar16 + 0xdc);
        if (local_84 != (uint *)0x0) {
          iVar10 = 0;
          do {
            uVar14 = *(uint *)(*(int *)(iVar16 + 0xe0) + iVar10);
            puVar4 = (uint *)(*(int *)(iVar16 + 0xe0) + iVar10);
            uVar20 = uVar14 & 0xf;
            if (uVar20 == 0) {
              *puVar4 = uVar14 & 0xffffffdf;
            }
            else if (uVar20 == 1) {
              if ((*(byte *)(iVar16 + 0x88) & 1) != 0) {
                *puVar4 = uVar14 & 0xffffff3f;
              }
            }
            else if (uVar20 == 3) {
              *puVar4 = uVar14 & 0xffffffbf;
              if (uVar19 < local_6c) {
                puVar4[1] = *(uint *)(iVar11 + uVar19 * 4);
              }
              else {
                *puVar4 = uVar14 & 0xffffffaf;
                puVar4[1] = 0;
              }
              uVar19 = uVar19 + 1;
            }
            iVar10 = iVar10 + 0x20;
            local_84 = (uint *)((int)local_84 + -1);
          } while (local_84 != (uint *)0x0);
        }
        local_8c = (uint *)((int)local_8c + 1);
      } while (local_8c < uVar12);
    }
    *(undefined4 *)(param_1 + 8) = 0x18;
    puVar4 = (uint *)param_1;
    break;
  case 0x12: ;
    uVar12 = *(uint *)(param_1 + 0x144);
    local_88 = (uint *)0x0;
    if (uVar12 != 0) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x148) + (int)local_88 * 4);
        puVar4 = (uint *)(*(uint *)(iVar16 + 0x8c) & 0x100003);
        if (((puVar4 == (uint *)&DAT_00000001) ||
            ((puVar4 == (uint *)0x0 && (*(int *)(iVar16 + 0x90) == 0x746f6f72)))) &&
           (puVar4 = *(uint **)(iVar16 + 0xdc), puVar4 != (uint *)0x0)) {
          local_8c = (uint *)0x0;
          local_84 = puVar4;
          do {
            pbVar18 = (byte *)(*(int *)(iVar16 + 0xe0) + (int)local_8c);
            if ((*pbVar18 & 0xf) == 0) {
              uVar19 = *(uint *)(iVar16 + 0xd4);
              uVar14 = 0;
              if (uVar19 != 0) {
                do {
                  iVar11 = *(int *)(pbVar18 + 0xc) * uVar14;
                  uVar14 = uVar14 + 1;
                  puVar4 = (uint *)(iVar11 + *(int *)(iVar16 + 0xd8) + *(int *)(pbVar18 + 8));
                  puVar4[3] = puVar4[3] & 0xfffffffd;
                } while (uVar14 < uVar19);
              }
            }
            local_8c = (uint *)((int)local_8c + 0x20);
            local_84 = (uint *)((int)local_84 + -1);
          } while (local_84 != (uint *)0x0);
        }
        local_88 = (uint *)((int)local_88 + 1);
      } while (local_88 < uVar12);
    }
    *(undefined4 *)(param_1 + 8) = 0x19;
    break;
  default: ;
    return (uint)puVar4 & 0xffffff00;
  }
  goto LAB_009a9572;
  while( true ) {
    uVar12 = uVar12 + 1;
    pcVar17 = pcVar17 + *(int *)(pbVar18 + 0xc);
    if (*(uint *)(iVar16 + 0xd4) <= uVar12) break;
LAB_009a9010: ;
    if (*pcVar17 != '\0') {
      *(ushort *)(iVar16 + 0xac) = *(ushort *)(iVar16 + 0xac) | 8;
      break;
    }
  }
LAB_009a9031: ;
  local_84 = (uint *)((int)local_84 + 1);
  if (puVar4 <= local_84) goto LAB_009a9044;
  goto LAB_009a8f50;
LAB_009a8c90: ;
  do {
    if (*(int *)(iVar16 + uVar19 * 4) == iVar11) {
      iVar11 = (int)puVar4 * 0x60;
      puVar4 = (uint *)((int)puVar4 + 1);
      *(int *)(iVar16 + uVar19 * 4) = (iVar11 - param_1) + 0x40 + (int)puVar7;
      if (puVar1 <= puVar4) break;
      puVar15 = puVar7 + (int)puVar4 * 0x18 + 0x10;
      while (*puVar15 == 0) {
        puVar4 = (uint *)((int)puVar4 + 1);
        puVar15 = puVar15 + 0x18;
        if (puVar1 <= puVar4) {
          *(undefined4 *)(param_1 + 8) = 0xc;
          goto LAB_009a9572;
        }
      }
      if (puVar1 <= puVar4) break;
      iVar11 = ((int)puVar4 * 0x60 - param_1) + 0x28 + (int)puVar7;
    }
    uVar19 = uVar19 + 1;
  } while (uVar19 < uVar12);
LAB_009a8cf3: ;
  *(undefined4 *)(param_1 + 8) = 0xc;
  goto LAB_009a9572;
LAB_009a8a80: ;
  do {
    if (*(uint **)(iVar16 + uVar14 * 4) == puVar8) {
      *(int *)(iVar16 + uVar14 * 4) = ((int)puVar7 * 0x60 - param_1) + 0x28 + (int)puVar6;
      puVar4 = (uint *)((int)puVar7 + 1);
      if (puVar15 <= puVar4) break;
      puVar7 = puVar6 + (int)puVar4 * 0x18 + 10;
      while (*puVar7 == 0) {
        puVar4 = (uint *)((int)puVar4 + 1);
        puVar7 = puVar7 + 0x18;
        if (puVar15 <= puVar4) goto LAB_009a8ade;
      }
      if (puVar15 <= puVar4) break;
      puVar8 = (uint *)(((int)puVar4 * 0x20 - param_1) + 0xc + (int)puVar1);
      puVar7 = puVar4;
    }
    uVar14 = uVar14 + 1;
    puVar4 = puVar8;
  } while (uVar14 < uVar19);
LAB_009a8ade: ;
  local_74 = (uint *)((int)puVar15 * 0x60 + uVar12);
  *(undefined4 *)(param_1 + 8) = 10;
LAB_009a9572: ;
  if (*(int *)(param_1 + 8) == 0x19) goto LAB_009a957f;
  goto LAB_009a86ea;
}
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
