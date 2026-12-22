/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e853c0 @ 0x00e853c0 (SporeApp(V2).c:1674490)
void FUN_00e853c0(int param_1, int param_2, int param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  
  *param_4 = DAT_016c4584;
  param_4[1] = DAT_016c4588;
  iVar5 = 0;
  param_4[2] = DAT_016c458c;
  if (3 < param_1) {
    pfVar3 = (float *)(param_2 + 0x14);
    iVar6 = (param_1 - 4U >> 2) + 1;
    pfVar4 = (float *)(param_3 + 8);
    iVar5 = iVar6 * 4;
    do {
      fVar7 = pfVar4[-2];
      fVar1 = pfVar3[-4];
      fVar2 = pfVar3[-3];
      *param_4 = *param_4 + pfVar3[-5] * fVar7;
      param_4[1] = param_4[1] + fVar1 * fVar7;
      param_4[2] = param_4[2] + fVar2 * fVar7;
      fVar7 = pfVar4[-1];
      fVar1 = pfVar3[-2];
      fVar2 = *pfVar3;
      param_4[1] = param_4[1] + pfVar3[-1] * fVar7;
      *param_4 = *param_4 + fVar1 * fVar7;
      param_4[2] = param_4[2] + fVar7 * fVar2;
      fVar7 = *pfVar4;
      fVar1 = pfVar3[2];
      fVar2 = pfVar3[3];
      *param_4 = *param_4 + pfVar3[1] * fVar7;
      param_4[1] = param_4[1] + fVar1 * fVar7;
      param_4[2] = param_4[2] + fVar2 * fVar7;
      fVar7 = pfVar4[1];
      fVar1 = pfVar3[5];
      fVar2 = pfVar3[6];
      *param_4 = *param_4 + pfVar3[4] * fVar7;
      param_4[1] = param_4[1] + fVar1 * fVar7;
      pfVar3 = pfVar3 + 0xc;
      pfVar4 = pfVar4 + 4;
      iVar6 = iVar6 + -1;
      param_4[2] = param_4[2] + fVar2 * fVar7;
    } while (iVar6 != 0);
  }
  if (iVar5 < param_1) {
    pfVar4 = (float *)(param_2 + 8 + iVar5 * 0xc);
    do {
      fVar7 = *(float *)(param_3 + iVar5 * 4);
      fVar1 = pfVar4[-1];
      fVar2 = *pfVar4;
      *param_4 = *param_4 + pfVar4[-2] * fVar7;
      param_4[1] = param_4[1] + fVar1 * fVar7;
      iVar5 = iVar5 + 1;
      pfVar4 = pfVar4 + 3;
      param_4[2] = param_4[2] + fVar2 * fVar7;
    } while (iVar5 < param_1);
  }
  fVar7 = 1.0 / (float)param_1;
  *param_4 = *param_4 * fVar7;
  param_4[1] = param_4[1] * fVar7;
  param_4[2] = param_4[2] * fVar7;
  return;
}

// FUN_00e855e0 @ 0x00e855e0 (SporeApp(V2).c:1674562)
void FUN_00e855e0(int param_1, float *param_2)
{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float *local_44;
  float *local_40;
  float *local_3c;
  float *local_38;
  float *local_34;
  float *local_30;
  float *local_2c;
  float *local_28;
  float *local_24;
  float *local_20;
  float *local_1c;
  float *local_18;
  float *local_14;
  float *local_10;
  float *local_c;
  int local_8;
  
  iVar1 = param_1 + -1;
  iVar4 = 0;
  local_8 = iVar1;
  if (iVar1 < 0) {
    local_8 = 0;
    iVar4 = iVar1;
  }
  if (iVar4 <= local_8) {
    local_40 = param_2 + iVar4;
    iVar1 = iVar4 * param_1;
    local_10 = (float *)((param_1 * 4 + 4) * iVar4 + (int)param_2);
    local_3c = param_2 + param_1 + iVar4;
    local_c = param_2 + iVar1;
    do {
      if (1e-08 <= ABS(*local_10)) {
        fVar7 = 1.0 / *local_10;
        iVar5 = 0;
        *local_10 = fVar7;
        if (3 < param_1) {
          do {
            if (iVar5 != iVar4) {
              param_2[iVar1 + iVar5] = -(param_2[iVar1 + iVar5] * fVar7);
            }
            if (iVar5 + 1 != iVar4) {
              param_2[iVar1 + iVar5 + 1] = -(fVar7 * param_2[iVar1 + iVar5 + 1]);
            }
            if (iVar5 + 2 != iVar4) {
              param_2[iVar1 + iVar5 + 2] = -(fVar7 * param_2[iVar1 + iVar5 + 2]);
            }
            if (iVar5 + 3 != iVar4) {
              param_2[iVar1 + iVar5 + 3] = -(fVar7 * param_2[iVar1 + iVar5 + 3]);
            }
            iVar5 = iVar5 + 4;
          } while (iVar5 < param_1 + -3);
        }
        for (; iVar5 < param_1; iVar5 = iVar5 + 1) {
          if (iVar5 != iVar4) {
            param_2[iVar1 + iVar5] = -(param_2[iVar1 + iVar5] * fVar7);
          }
        }
        iVar5 = 0;
        if (3 < param_1) {
          local_44 = local_40;
          local_30 = param_2 + param_1 * 3 + iVar4;
          local_34 = param_2 + iVar4 + param_1 * 2;
          iVar6 = 2;
          local_38 = local_3c;
          do {
            if (iVar5 != iVar4) {
              *local_44 = *local_44 * fVar7;
            }
            if (iVar6 + -1 != iVar4) {
              *local_38 = *local_38 * fVar7;
            }
            if (iVar6 != iVar4) {
              *local_34 = *local_34 * fVar7;
            }
            if (iVar6 + 1 != iVar4) {
              *local_30 = *local_30 * fVar7;
            }
            local_44 = local_44 + param_1 * 4;
            local_38 = local_38 + param_1 * 4;
            local_34 = local_34 + param_1 * 4;
            local_30 = local_30 + param_1 * 4;
            iVar5 = iVar5 + 4;
            iVar6 = iVar6 + 4;
          } while (iVar5 < param_1 + -3);
        }
        if (iVar5 < param_1) {
          pfVar2 = param_2 + iVar5 * param_1 + iVar4;
          do {
            if (iVar5 != iVar4) {
              *pfVar2 = fVar7 * *pfVar2;
            }
            iVar5 = iVar5 + 1;
            pfVar2 = pfVar2 + param_1;
          } while (iVar5 < param_1);
        }
        iVar5 = 0;
        if (0 < param_1) {
          local_14 = param_2 + param_1;
          local_18 = param_2;
          do {
            if (iVar5 != iVar4) {
              iVar6 = 0;
              if (3 < param_1) {
                local_30 = local_40;
                local_1c = param_2 + param_1 * 3 + iVar5;
                local_20 = param_2 + param_1 * 3 + iVar4;
                local_24 = param_2 + iVar5 + param_1 * 2;
                local_28 = param_2 + iVar4 + param_1 * 2;
                local_2c = local_14;
                local_44 = (float *)0x2;
                local_38 = local_3c;
                pfVar2 = local_18;
                do {
                  if (iVar6 != iVar4) {
                    *pfVar2 = (param_2[iVar1 + iVar5] / fVar7) * *local_30 + *pfVar2;
                  }
                  if ((int)local_44 + -1 != iVar4) {
                    *local_2c = (param_2[iVar1 + iVar5] / fVar7) * *local_38 + *local_2c;
                  }
                  if (local_44 != (float *)iVar4) {
                    *local_24 = (param_2[iVar1 + iVar5] / fVar7) * *local_28 + *local_24;
                  }
                  if ((int)local_44 + 1 != iVar4) {
                    *local_1c = (param_2[iVar1 + iVar5] / fVar7) * *local_20 + *local_1c;
                  }
                  local_30 = local_30 + param_1 * 4;
                  local_38 = local_38 + param_1 * 4;
                  local_2c = local_2c + param_1 * 4;
                  local_28 = local_28 + param_1 * 4;
                  local_24 = local_24 + param_1 * 4;
                  local_20 = local_20 + param_1 * 4;
                  local_1c = local_1c + param_1 * 4;
                  local_44 = (float *)((int)local_44 + 4);
                  iVar6 = iVar6 + 4;
                  pfVar2 = pfVar2 + param_1 * 4;
                } while (iVar6 < param_1 + -3);
              }
              if (iVar6 < param_1) {
                pfVar2 = param_2 + iVar6 * param_1 + iVar5;
                pfVar3 = param_2 + iVar6 * param_1 + iVar4;
                do {
                  if (iVar6 != iVar4) {
                    *pfVar2 = (param_2[iVar1 + iVar5] / fVar7) * *pfVar3 + *pfVar2;
                  }
                  iVar6 = iVar6 + 1;
                  pfVar3 = pfVar3 + param_1;
                  pfVar2 = pfVar2 + param_1;
                } while (iVar6 < param_1);
              }
            }
            local_18 = local_18 + 1;
            local_14 = local_14 + 1;
            iVar5 = iVar5 + 1;
          } while (iVar5 < param_1);
        }
      }
      else {
        pfVar2 = local_c;
        pfVar3 = local_40;
        iVar5 = param_1;
        if (0 < param_1) {
          do {
            *pfVar3 = 0.0;
            *pfVar2 = 0.0;
            iVar5 = iVar5 + -1;
            pfVar2 = pfVar2 + 1;
            pfVar3 = pfVar3 + param_1;
          } while (iVar5 != 0);
        }
      }
      local_10 = local_10 + param_1 + 1;
      local_40 = local_40 + 1;
      local_3c = local_3c + 1;
      iVar4 = iVar4 + 1;
      local_c = local_c + param_1;
      iVar1 = iVar1 + param_1;
    } while (iVar4 <= local_8);
  }
  return;
}

// FUN_00e85a60 @ 0x00e85a60 (SporeApp(V2).c:1674755) [frame]
void FUN_00e85a60(int param_1, int param_2, int param_3, int param_4, float *param_5, float *param_6)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_00e853c0(param_1,param_2,param_3,param_5);
  iVar8 = 0;
  if (3 < param_1) {
    pfVar6 = (float *)(param_4 + 0x1c);
    iVar7 = (param_1 - 4U >> 2) + 1;
    pfVar5 = (float *)(param_2 + 0x14);
    iVar8 = iVar7 * 4;
    do {
      fVar1 = pfVar5[-4];
      fVar2 = param_5[1];
      fVar3 = pfVar5[-3];
      fVar4 = param_5[2];
      pfVar6[-7] = pfVar5[-5] - *param_5;
      pfVar6[-6] = fVar1 - fVar2;
      pfVar6[-5] = fVar3 - fVar4;
      fVar1 = pfVar5[-1];
      fVar2 = param_5[1];
      fVar3 = *pfVar5;
      fVar4 = param_5[2];
      pfVar6[-4] = pfVar5[-2] - *param_5;
      pfVar6[-3] = fVar1 - fVar2;
      *(float *)((param_4 - param_2) + (int)pfVar5) = fVar3 - fVar4;
      fVar1 = pfVar5[2];
      fVar2 = pfVar5[3];
      fVar3 = param_5[1];
      fVar4 = param_5[2];
      pfVar6[-1] = pfVar5[1] - *param_5;
      *pfVar6 = fVar1 - fVar3;
      pfVar6[1] = fVar2 - fVar4;
      fVar1 = pfVar5[5];
      fVar2 = pfVar5[6];
      fVar3 = param_5[1];
      fVar4 = param_5[2];
      pfVar6[2] = pfVar5[4] - *param_5;
      pfVar6[3] = fVar1 - fVar3;
      pfVar6[4] = fVar2 - fVar4;
      pfVar5 = pfVar5 + 0xc;
      pfVar6 = pfVar6 + 0xc;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (iVar8 < param_1) {
    pfVar6 = (float *)(iVar8 * 0xc + param_4);
    pfVar5 = (float *)(iVar8 * 0xc + 8 + param_2);
    iVar8 = param_1 - iVar8;
    do {
      fVar1 = pfVar5[-1];
      fVar2 = *pfVar5;
      fVar3 = param_5[1];
      fVar4 = param_5[2];
      *pfVar6 = pfVar5[-2] - *param_5;
      pfVar6[1] = fVar1 - fVar3;
      *(float *)((int)pfVar5 + (param_4 - param_2)) = fVar2 - fVar4;
      pfVar5 = pfVar5 + 3;
      pfVar6 = pfVar6 + 3;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  memset(param_6,0,0x144);
  iVar8 = 0;
  if (0 < param_1) {
    pfVar6 = (float *)(param_4 + 8);
    do {
      fVar1 = pfVar6[-2];
      fVar2 = pfVar6[-1];
      fVar3 = *pfVar6;
      local_c = fVar1 * fVar3;
      fVar4 = *(float *)(param_3 + iVar8 * 4);
      local_2c = fVar2 * fVar2 * fVar4;
      local_10 = fVar2 * fVar3;
      local_8 = local_10;
      local_3c = local_c * fVar4;
      local_60[0] = fVar1 * fVar1 * fVar4 + *param_6;
      local_60[1] = param_6[1] + fVar1 * fVar2 * fVar4;
      local_60[2] = param_6[2] + local_c * fVar4;
      local_60[3] = param_6[3] + fVar1 * fVar2 * fVar4;
      local_50 = param_6[4] + local_2c;
      local_4c = local_10 * fVar4 + param_6[5];
      local_48 = local_c * fVar4 + param_6[6];
      local_44 = param_6[7] + local_10 * fVar4;
      local_40 = fVar3 * fVar3 * fVar4 + param_6[8];
      pfVar5 = local_60;
      pfVar9 = param_6;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar9 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar9 = pfVar9 + 1;
      }
      iVar8 = iVar8 + 1;
      pfVar6 = pfVar6 + 3;
    } while (iVar8 < param_1);
  }
  FUN_00e855e0(3,param_6);
  return;
}
#undef local_60
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_2c
#undef local_10
#undef local_c
#undef local_8

// SP_sLeafCreate @ 0x00e86880 (SporeApp(V2).c:1675113) [ci_lift, unknown_ret]
undefined4 SP_sLeafCreate_ghidra(int param_1, int *param_2, int param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *piVar1;
  if (iVar2 == piVar1[5]) {
    piVar3 = (int *)0x0;
  }
  else {
    if (iVar2 == piVar1[1]) {
      piVar3 = (int *)(piVar1[4] * iVar2 + piVar1[3]);
      piVar1[1] = piVar1[1] + 1;
    }
    else {
      piVar3 = (int *)piVar1[2];
      piVar1[2] = *piVar3;
    }
    *piVar1 = iVar2 + 1;
  }
  *piVar3 = *param_2;
  piVar3[1] = param_2[1];
  piVar3[2] = param_2[2];
  piVar3[3] = param_3;
  piVar3[5] = 0;
  piVar3[6] = param_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e868f0 @ 0x00e868f0 (SporeApp(V2).c:1675147) [ci_lift, unknown_ret]
undefined4 FUN_00e868f0_ghidra(int param_1, int *param_2, int param_3, int param_4)
{
  int iVar1;
  
  iVar1 = SP_sLeafCreate(param_1,param_2,param_3,param_4);
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_sSphereTreeDetachNode @ 0x00e86930 (SporeApp(V2).c:1675161)
void SP_sSphereTreeDetachNode(int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = *(int **)(param_2 + 0x10);
  iVar4 = piVar1[5];
  if (iVar4 == param_2) {
    iVar4 = piVar1[6];
  }
  iVar2 = piVar1[4];
  piVar5 = (int *)(iVar2 + 0x14);
  if (*(int **)(iVar2 + 0x14) != piVar1) {
    piVar5 = (int *)(iVar2 + 0x18);
  }
  piVar3 = *(int **)(param_1 + 4);
  *piVar3 = *piVar3 + -1;
  *piVar1 = piVar3[2];
  piVar3[2] = (int)piVar1;
  *piVar5 = iVar4;
  *(int *)(iVar4 + 0x10) = iVar2;
  *(undefined4 *)(param_2 + 0x10) = 0;
  return;
}

// FUN_00e86980 @ 0x00e86980 (SporeApp(V2).c:1675192)
void FUN_00e86980(int param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int **)(param_1 + 8) == param_2) {
    piVar2 = *(int **)(param_1 + 4);
    *(undefined4 *)(param_1 + 8) = 0;
    *piVar2 = *piVar2 + -1;
    *param_2 = piVar2[2];
    piVar2[2] = (int)param_2;
    return;
  }
  piVar2 = (int *)param_2[4];
  if (piVar2 != (int *)0x0) {
    if (piVar2 == *(int **)(param_1 + 8)) {
      piVar3 = (int *)piVar2[5];
      if (piVar3 == param_2) {
        piVar3 = (int *)piVar2[6];
      }
      *(int **)(param_1 + 8) = piVar3;
      piVar3[4] = 0;
      piVar2 = *(int **)(param_1 + 4);
      piVar3 = (int *)param_2[4];
      *piVar2 = *piVar2 + -1;
      *piVar3 = piVar2[2];
      piVar2[2] = (int)piVar3;
      piVar2 = *(int **)(param_1 + 4);
      *piVar2 = *piVar2 + -1;
      *param_2 = piVar2[2];
      piVar2[2] = (int)param_2;
      return;
    }
    SP_sSphereTreeDetachNode(param_1,(int)param_2);
    piVar2 = *(int **)(param_1 + 4);
    *piVar2 = *piVar2 + -1;
    *param_2 = piVar2[2];
    piVar2[2] = (int)param_2;
    return;
  }
  piVar2 = *(int **)(param_1 + 0xc);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    do {
      piVar1 = piVar2;
      piVar2 = piVar1;
      if (param_2 == piVar1) break;
      piVar2 = (int *)piVar1[5];
      piVar3 = piVar1;
    } while (piVar2 != (int *)0x0);
    if (piVar3 != (int *)0x0) {
      piVar3[5] = piVar2[5];
      piVar2 = *(int **)(param_1 + 4);
      *piVar2 = *piVar2 + -1;
      *param_2 = piVar2[2];
      piVar2[2] = (int)param_2;
      return;
    }
  }
  piVar3 = *(int **)(param_1 + 4);
  *(int *)(param_1 + 0xc) = piVar2[5];
  *piVar3 = *piVar3 + -1;
  *param_2 = piVar3[2];
  piVar3[2] = (int)param_2;
  return;
}

// FUN_00e86ad0 @ 0x00e86ad0 (SporeApp(V2).c:1675291)
void FUN_00e86ad0(void)
{
  FUN_00b72080(&DAT_016c45b4,0x10,2);
  return;
}

// FUN_00e86ae0 @ 0x00e86ae0 (SporeApp(V2).c:1675300) [frame]
void FUN_00e86ae0(void)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint *puVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  puVar2 = (uint *)FUN_00b72230(&DAT_016c45b4,&local_4);
  while (puVar2 != (uint *)0x0) {
    uVar1 = puVar2[1];
    if (uVar1 != 0) {
      free(*(void **)(uVar1 + 0xc));
      FUN_00f47380(uVar1);
    }
    FUN_00b72260(&DAT_016c45b4,*puVar2);
    puVar2 = (uint *)FUN_00b72230(&DAT_016c45b4,&local_4);
  }
  FUN_00b720e0((int *)&DAT_016c45b4);
  return;
}
#undef local_4

// FUN_00e86b60 @ 0x00e86b60 (SporeApp(V2).c:1675324) [frame]
void FUN_00e86b60(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  iVar2 = FUN_00b72230(&DAT_016c45b4,&local_4);
  while (iVar2 != 0) {
    puVar1 = *(undefined4 **)(iVar2 + 4);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    iVar2 = FUN_00b72230(&DAT_016c45b4,&local_4);
  }
  return;
}
#undef local_4

// FUN_00e86d40 @ 0x00e86d40
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ param_2[4] = (float)pfVar4; */
float * FUN_00e86d40_ghidra(int param_1, float *param_2, float *param_3)
{
  ghidra_unimplemented("FUN_00e86d40_ghidra");
  return (float *)0;
}
#if 0
  float *pfVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  
  piVar2 = *(int **)(param_1 + 4);
  iVar3 = *piVar2;
  if (iVar3 == piVar2[5]) {
    pfVar4 = (float *)0x0;
  }
  else {
    if (iVar3 == piVar2[1]) {
      pfVar4 = (float *)(piVar2[4] * iVar3 + piVar2[3]);
      piVar2[1] = piVar2[1] + 1;
    }
    else {
      pfVar4 = (float *)piVar2[2];
      piVar2[2] = (int)*pfVar4;
    }
    *piVar2 = iVar3 + 1;
  }
  pfVar1 = pfVar4 + 3;
  FUN_00e86bb0(param_2,param_2[3],param_3,param_3[3],pfVar4,pfVar1);
  pfVar4[5] = (float)param_2;
  *pfVar1 = *pfVar1 * 1.1;
  param_2[4] = (float)pfVar4;
  pfVar4[6] = (float)param_3;
  param_3[4] = (float)pfVar4;
  return pfVar4;
#endif

// FUN_00e86dc0 @ 0x00e86dc0 (SporeApp(V2).c:1675441) [ci_lift, unknown_ret]
undefined4 FUN_00e86dc0_ghidra(float *param_1, undefined4 param_2, float *param_3)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  pfVar1 = (float *)ghidra_f2p(param_3[5]);
  if (pfVar1 != (float *)0x0) {
    do {
      param_3 = (float *)ghidra_f2p(param_3[6]);
      fVar3 = pfVar1[1] - param_1[1];
      fVar2 = *pfVar1 - *param_1;
      fVar4 = pfVar1[2] - param_1[2];
      fVar6 = param_3[1] - param_1[1];
      fVar7 = param_3[2] - param_1[2];
      fVar5 = *param_3 - *param_1;
      if (fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4 <
          fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5) {
        param_3 = pfVar1;
      }
      pfVar1 = (float *)ghidra_f2p(param_3[5]);
    } while (pfVar1 != (float *)0x0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e86e80 @ 0x00e86e80 (SporeApp(V2).c:1675474)
void FUN_00e86e80(float *param_1)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  while( true ) {
    pfVar1 = (float *)ghidra_f2p(param_1[5]);
    fVar2 = *pfVar1 - *param_1;
    fVar3 = pfVar1[1] - param_1[1];
    fVar4 = pfVar1[2] - param_1[2];
    if ((SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) + pfVar1[3] <= param_1[3]) &&
       (pfVar1 = (float *)ghidra_f2p(param_1[6]), fVar2 = *pfVar1 - *param_1, fVar3 = pfVar1[1] - param_1[1],
       fVar4 = pfVar1[2] - param_1[2],
       SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) + pfVar1[3] <= param_1[3])) break;
    FUN_00e86bb0((float *)ghidra_f2p(param_1[5]),((float *)ghidra_f2p(param_1[5]))[3],(float *)ghidra_f2p(param_1[6]),
                 ((float *)ghidra_f2p(param_1[6]))[3],param_1,param_1 + 3);
    param_1 = (float *)ghidra_f2p(param_1[4]);
    if (param_1 == (float *)0x0) {
      return;
    }
  }
  return;
}

// FUN_00e86f70 @ 0x00e86f70 (SporeApp(V2).c:1675503)
void FUN_00e86f70(int param_1)
{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  
  iVar1 = *(int *)(param_1 + 0xc);
  while (iVar1 != 0) {
    pfVar3 = *(float **)(param_1 + 0xc);
    *(float *)(param_1 + 0xc) = pfVar3[5];
    pfVar3[5] = 0.0;
    pfVar5 = *(float **)(param_1 + 8);
    if (pfVar5 == (float *)0x0) {
      *(float **)(param_1 + 8) = pfVar3;
      pfVar3[4] = 0.0;
    }
    else if (pfVar5[5] == 0.0) {
      pfVar3 = FUN_00e86d40(param_1,pfVar3,pfVar5);
      *(float **)(param_1 + 8) = pfVar3;
      pfVar3[4] = 0.0;
    }
    else {
      pfVar4 = (float *)FUN_00e86dc0(pfVar3,pfVar3[3],pfVar5);
      pfVar2 = (float *)ghidra_f2p(pfVar4[4]);
      pfVar5 = pfVar2 + 5;
      if ((float *)ghidra_f2p(*pfVar5) != pfVar4) {
        pfVar5 = pfVar2 + 6;
      }
      pfVar3 = FUN_00e86d40(param_1,pfVar3,pfVar4);
      *pfVar5 = ghidra_p2f((void *)(pfVar3));
      pfVar3[4] = ghidra_p2f((void *)(pfVar2));
      FUN_00e86e80(pfVar2);
    }
    iVar1 = *(int *)(param_1 + 0xc);
  }
  return;
}

// FUN_00e87000 @ 0x00e87000 (SporeApp(V2).c:1675546) [frame]
void FUN_00e87000(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  iVar1 = FUN_00b72230(&DAT_016c45b4,&local_4);
  while (iVar1 != 0) {
    FUN_00e86f70(iVar1);
    iVar1 = FUN_00b72230(&DAT_016c45b4,&local_4);
  }
  return;
}
#undef local_4

// FUN_00e87040 @ 0x00e87040 (SporeApp(V2).c:1675563)
void FUN_00e87040(int param_1, float *param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  float *pfVar1;
  int *piVar2;
  float *pfVar3;
  
  *param_2 = *param_3;
  pfVar1 = (float *)ghidra_f2p(param_2[4]);
  param_2[1] = param_3[1];
  param_2[2] = param_3[2];
  param_2[3] = param_4;
  if ((pfVar1 != (float *)0x0) &&
     (pfVar1[3] <
      SQRT((param_2[1] - pfVar1[1]) * (param_2[1] - pfVar1[1]) +
           (param_2[2] - pfVar1[2]) * (param_2[2] - pfVar1[2]) +
           (*param_2 - *pfVar1) * (*param_2 - *pfVar1)) + param_4)) {
    if (pfVar1 == *(float **)(param_1 + 8)) {
      pfVar3 = (float *)ghidra_f2p(pfVar1[5]);
      if (pfVar3 == param_2) {
        pfVar3 = (float *)ghidra_f2p(pfVar1[6]);
      }
      piVar2 = *(int **)(param_1 + 4);
      *piVar2 = *piVar2 + -1;
      *pfVar1 = (float)piVar2[2];
      piVar2[2] = (int)pfVar1;
      *(float **)(param_1 + 8) = pfVar3;
      pfVar3[4] = 0.0;
      param_2[4] = 0.0;
      param_2[5] = *(float *)(param_1 + 0xc);
      *(float **)(param_1 + 0xc) = param_2;
      return;
    }
    SP_sSphereTreeDetachNode(param_1,(int)param_2);
    param_2[4] = 0.0;
    param_2[5] = *(float *)(param_1 + 0xc);
    *(float **)(param_1 + 0xc) = param_2;
  }
  return;
}

// FUN_00e87200 @ 0x00e87200 (SporeApp(V2).c:1675642)
undefined4 FUN_00e87200(int param_1, float *param_2, float *param_3, int param_4, int param_5, double param_6_)
{
  float param_6 = (float)param_6_;
  int iVar1;
  
  iVar1 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00e86f70(param_1);
  }
  if (*(float **)(iVar1 + 8) == (float *)0x0) {
    return 0;
  }
  param_1 = 0;
  FUN_00e87100(*(float **)(iVar1 + 8),param_2,param_3,param_4,&param_1,param_5,param_6);
  return param_1;
}

// FUN_00e87260 @ 0x00e87260 (SporeApp(V2).c:1675662) [ci_lift, frame, unknown_ret]
undefined4 FUN_00e87260_ghidra(int param_1, float *param_2, double param_3_, int param_4, int param_5, undefined4 *param_6)
{
  GHIDRA_FRAME(0x400);
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
#define local_400 GHIDRA_FARR(float, [256], 0x400)
  
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00e86f70(param_1);
  }
  if (*(float *)(param_1 + 8) == 0.0) {
    return GHIDRA_UNKNOWN_RET;
  }
  local_400[0] = *(float *)(param_1 + 8);
  iVar3 = 0;
  iVar4 = 1;
  puVar6 = param_6;
  do {
    pfVar1 = (float *)ghidra_f2p(local_400[iVar4 + -1]);
    iVar5 = iVar4 + -1;
    if ((param_2[2] - pfVar1[2]) * (param_2[2] - pfVar1[2]) +
        (param_2[1] - pfVar1[1]) * (param_2[1] - pfVar1[1]) +
        (*param_2 - *pfVar1) * (*param_2 - *pfVar1) < (pfVar1[3] + param_3) * (pfVar1[3] + param_3))
    {
      if (pfVar1[5] == 0.0) {
        *(float *)((int)puVar6 + (param_4 - (int)param_6)) = pfVar1[6];
        if (param_6 != (undefined4 *)0x0) {
          *puVar6 = pfVar1;
        }
        iVar3 = iVar3 + 1;
        puVar6 = puVar6 + 1;
        if (iVar3 == param_5) {
          return GHIDRA_UNKNOWN_RET;
        }
      }
      else {
        fVar2 = pfVar1[6];
        local_400[iVar5] = pfVar1[5];
        local_400[iVar4] = fVar2;
        iVar5 = iVar4 + 1;
      }
    }
    iVar4 = iVar5;
    if (iVar5 < 1) {
      return GHIDRA_UNKNOWN_RET;
    }
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}
#undef local_400

// FUN_00e87be0 @ 0x00e87be0 (SporeApp(V2).c:1675936) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00e87be0_ghidra(int *param_1)
{
  extern uint LAB_00e87c09();
  int iVar1;
  void *this;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  *param_1 = (int)&PTR_FUN_014861cc;
  if (param_1[0xd] != 0) {
    if ((int *)param_1[3] == (int *)0x0) {
  LAB_00e87c09: ;
      (**(code **)(*(int *)param_1[0xd] + 0xc))(0);
    }
    else {
      iVar1 = (**(code **)(*(int *)param_1[3] + 0xb8))(0x70704db);
      if (iVar1 == 0) goto LAB_00e87c09;
    }
    piVar2 = (int *)param_1[0xd];
    if (piVar2 != (int *)0x0) {
      param_1[0xd] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 0xc))(1);
    piVar2 = (int *)param_1[0x20];
    if (piVar2 != (int *)0x0) {
      param_1[0x20] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar4 = (int *)0x0;
    uVar3 = 1;
    piVar2 = param_1;
    iVar1 = FUN_010666a0();
    this = (void *)FUN_01067e60(iVar1);
    FUN_00e0f9c0(this,piVar2,uVar3,piVar4);
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 0xc))(0);
    piVar2 = (int *)param_1[0x21];
    if (piVar2 != (int *)0x0) {
      param_1[0x21] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00c8b0a0((void *)param_1[3],1);
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  FUN_00b638b0(param_1 + 0x18);
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  FUN_00e92660(param_1);
  return;
}

// FUN_00e88600 @ 0x00e88600 (SporeApp(V2).c:1676281)
undefined4 * FUN_00e88600(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_01486254;
  param_1[0xd] = 0;
  return param_1;
}

// FUN_00e88680 @ 0x00e88680 (SporeApp(V2).c:1676292)
undefined4 * FUN_00e88680(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_01486288;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  return param_1;
}

// FUN_00e88790 @ 0x00e88790 (SporeApp(V2).c:1676335) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00e88790_ghidra(undefined4 param_1)
{
  undefined4 stack0xfffffff0;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x3c,"Simulator/cCityWallsView",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar1);
    *piVar1 = (int)&PTR_FUN_01486288;
    piVar1[0xd] = 0;
    *(undefined1 *)(piVar1 + 0xe) = 0;
    *(undefined1 *)((int)piVar1 + 0x39) = 0;
    *(undefined1 *)((int)piVar1 + 0x3a) = 0;
  }
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1);
  piVar2 = (int *)FUN_00bec830((void *)piVar1[0xd],(undefined4 *)&stack0xfffffff0);
  piVar1[6] = *piVar2;
  piVar1[7] = piVar2[1];
  piVar1[8] = piVar2[2];
  iVar3 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 != &DAT_01654c10) {
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 0x20;
  }
  return piVar1;
}

// FUN_00e88a30 @ 0x00e88a30 (SporeApp(V2).c:1676462) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e88a30_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_014608e4;
  if (param_1[0x11] != 0) {
    FUN_00572020();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 0xc))(0);
    piVar1 = (int *)param_1[0x12];
    if (piVar1 != (int *)0x0) {
      param_1[0x12] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 0xc))(0);
    piVar1 = (int *)param_1[0x13];
    if (piVar1 != (int *)0x0) {
      param_1[0x13] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  FUN_00e92660(param_1);
  return;
}

// FUN_00e88ac0 @ 0x00e88ac0 (SporeApp(V2).c:1676499) [ci_lift, unknown_ret]
undefined4 FUN_00e88ac0_ghidra(undefined4 *param_1)
{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_014862bc;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e88ae0 @ 0x00e88ae0 (SporeApp(V2).c:1676514) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e88ae0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_014862bc;
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    param_1[3] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((void *)param_1[4] != (void *)0x0) {
    FUN_00e06940((void *)param_1[4],'\x01');
    piVar1 = (int *)param_1[4];
    if (piVar1 != (int *)0x0) {
      param_1[4] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((void *)param_1[5] != (void *)0x0) {
    FUN_00e06940((void *)param_1[5],'\x01');
    piVar1 = (int *)param_1[5];
    if (piVar1 != (int *)0x0) {
      param_1[5] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((void *)param_1[6] != (void *)0x0) {
    FUN_00e06940((void *)param_1[6],'\x01');
    piVar1 = (int *)param_1[6];
    if (piVar1 != (int *)0x0) {
      param_1[6] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_LAB_01455638;
  return;
}

// FUN_00e88df0 @ 0x00e88df0 (SporeApp(V2).c:1676668)
int * FUN_00e88df0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e87be0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e893a0 @ 0x00e893a0 (SporeApp(V2).c:1676939) [frame, vcall_this]
void FUN_00e893a0(int param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 *puVar10;
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if ((*(int **)(param_1 + 0xc) != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0x1007ae63),
     piVar4 != (int *)0x0)) {
    iVar5 = FUN_00ffbe50();
    iVar5 = FUN_00ffc320(iVar5);
    iVar6 = (**(code **)(*piVar4 + 0x84))((void *)(piVar4));
    if (iVar5 == iVar6) {
      piVar1 = (int *)(param_1 + 0x84);
      if (*(int *)(param_1 + 0x84) == 0) {
        piVar7 = (int *)FUN_0067ddd0();
        piVar2 = (int *)*piVar1;
        if (piVar2 != (int *)0x0) {
          *piVar1 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), 0x7d2bf7a3,0,piVar1);
        if (cVar3 != '\0') {
          (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
        }
        if (*piVar1 == 0) {
          return;
        }
      }
      iVar5 = (**(code **)(*piVar4 + 0x84))((void *)(piVar4));
      FUN_00434040(&uStack_38);
      puVar8 = (undefined4 *)(**(code **)(*(int *)(iVar5 + 0x120) + 0x2c))((void *)(iVar5 + 0x120));
      uStack_34 = *puVar8;
      uStack_30 = puVar8[1];
      uStack_2c = puVar8[2];
      uStack_38 = uStack_38 | 4;
      sStack_36 = sStack_36 + 1;
      pfVar9 = (float *)(**(code **)(*(int *)(iVar5 + 0x120) + 0x30))((void *)(iVar5 + 0x120));
      puVar8 = FUN_0059c190(auStack_5c,pfVar9);
      puVar10 = auStack_24;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      uStack_38 = uStack_38 | 2;
      uStack_28 = *(undefined4 *)(*(int *)(iVar5 + 0x324) + 0x25c);
      sStack_36 = sStack_36 + 2;
      (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_38);
      return;
    }
  }
  if (*(int **)(param_1 + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x84) + 0xc))((void *)(*(int *)(param_1 + 0x84)), 0);
    piVar4 = *(int **)(param_1 + 0x84);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x84) = 0;
                    // WARNING: Could not recover jumptable at 0x00e89524. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      return;
    }
  }
  return;
}
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24

// FUN_00e89770 @ 0x00e89770 (SporeApp(V2).c:1677114)
undefined4 * FUN_00e89770(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01486200;
  FUN_00c8b0a0(*(void **)((int)this + 0xc),1);
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e89950 @ 0x00e89950 (SporeApp(V2).c:1677128) [vcall_this]
undefined4 * FUN_00e89950(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_01486254;
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x34) + 0xc))((void *)(*(int *)((int)this + 0x34)), 1);
    piVar1 = *(int **)((int)this + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x34) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x34) + 4))((void *)(*(int *)((int)this + 0x34)));
  }
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e89c20 @ 0x00e89c20 (SporeApp(V2).c:1677241) [vcall_this]
undefined4 * FUN_00e89c20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01486288;
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x34) + 4))((void *)(*(int *)((int)this + 0x34)));
  }
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e89cf0 @ 0x00e89cf0 (SporeApp(V2).c:1677257)
undefined4 * FUN_00e89cf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e88ae0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e89e50 @ 0x00e89e50 (SporeApp(V2).c:1677285) [ci_lift, vcall_this]
undefined4 FUN_00e89e50_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  puVar3 = (undefined4 *)FUN_00ad3da0((void *)((int)this + 0x34),&param_2);
  *puVar3 = uVar2;
  FUN_00571f80();
  return uVar2;
}

// FUN_00e8a4f0 @ 0x00e8a4f0 (SporeApp(V2).c:1677344)
undefined4 * FUN_00e8a4f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e89f20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e8bc80 @ 0x00e8bc80 (SporeApp(V2).c:1677356) [ci_lift, unknown_ret]
undefined4 FUN_00e8bc80_ghidra(undefined4 *param_1)
{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_014863c4;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e8bca0 @ 0x00e8bca0 (SporeApp(V2).c:1677371) [vcall_this]
void FUN_00e8bca0(void *this, int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)this + 0xc);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xc) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(*(int *)(*(int *)((int)this + 0xc) + 0xc0) + 0x8c))((void *)(*(int *)((int)this + 0xc) + 0xc0), 0);
  if ((((uint)param_1[0x2d6] >> 9 & 1) == 0) &&
     (uVar2 = FUN_00c0c0e0((int)param_1), (char)uVar2 == '\0')) {
    return;
  }
  *(undefined1 *)((int)this + 0x14) = 0;
  return;
}

// FUN_00e8bdc0 @ 0x00e8bdc0 (SporeApp(V2).c:1677398) [ci_lift, vcall_this]
void FUN_00e8bdc0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)), 1);
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar2 = FUN_00c14e70(*(int *)(param_1 + 0xc));
  if (iVar2 != 0) {
    FUN_00c17350(*(void **)(param_1 + 0xc),0x73e4cdf,0);
  }
  iVar2 = FUN_00c14e70(*(int *)(param_1 + 0xc));
  if (iVar2 != 0) {
    FUN_00c17350(*(void **)(param_1 + 0xc),0x7e2fedf,0);
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_00a05270(piVar1);
    return;
  }
  return;
}

// FUN_00e8c030 @ 0x00e8c030 (SporeApp(V2).c:1677520) [ci_lift, vcall_unknown_this]
void FUN_00e8c030_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014863c4;
  FUN_00e8bdc0((int)param_1);
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    FUN_00a05270((int *)param_1[4]);
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_LAB_01455638;
  return;
}

// FUN_00e8c0c0 @ 0x00e8c0c0 (SporeApp(V2).c:1677560) [vcall_this]
undefined4 * FUN_00e8c0c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014863c4;
  FUN_00e8bdc0((int)this);
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 4))((void *)(*(int *)((int)this + 0x18)));
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    FUN_00a05270(*(int **)((int)this + 0x10));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)this = &PTR_LAB_01455638;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e8cd00 @ 0x00e8cd00 (SporeApp(V2).c:1677905)
undefined4 * FUN_00e8cd00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01486510;
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e8d0e0 @ 0x00e8d0e0 (SporeApp(V2).c:1678048)
undefined4 * FUN_00e8d0e0(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_01486574;
  param_1[0xd] = 0;
  param_1[6] = 0;
  param_1[7] = 0x3f800000;
  param_1[8] = 0;
  param_1[9] = 0xc602cd31;
  param_1[10] = 0;
  param_1[0xb] = 0x5c4fce4c;
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    param_1[0xd] = 0;
    FUN_00a05270(piVar1);
  }
  param_1[0xe] = 0;
  return param_1;
}

// FUN_00e8d1e0 @ 0x00e8d1e0 (SporeApp(V2).c:1678105) [vcall_this]
void FUN_00e8d1e0(void *this, int param_1)
{
  bool bVar1;
  int iVar2;
  float10 fVar3;
  
  fVar3 = FUN_00c3e260(param_1);
  iVar2 = *(int *)((int)this + 0x34);
  if ((iVar2 == 0) && ((float)fVar3 == 1.0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (iVar2 != 0) {
    *(float *)(iVar2 + 0x80) = (float)fVar3;
  }
  iVar2 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
  if (iVar2 != 0) {
    if (bVar1) {
      *(undefined4 *)(iVar2 + 0x58) = 0;
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 2;
      return;
    }
    *(undefined4 *)(iVar2 + 0x58) = 0x3f800000;
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 2;
  }
  return;
}

// FUN_00e8d4d0 @ 0x00e8d4d0 (SporeApp(V2).c:1678138)
undefined4 * FUN_00e8d4d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e8d160(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e8d4f0 @ 0x00e8d4f0 (SporeApp(V2).c:1678150) [ci_lift, frame, vcall_this, vcall_unknown_this]
int * FUN_00e8d4f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xaeb336b4);
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/cGamePlantView",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00e8d0e0(puVar3);
  }
  if (iVar2 != 0) {
    iVar5 = FUN_00c3e2a0(iVar2);
    if (iVar5 != 0) {
      piVar4[9] = -0x39fd32cf;
      piVar4[10] = 0;
      piVar4[0xb] = 0x5c4fce4c;
      piVar4[6] = 0x3f800000;
      piVar4[7] = 0x3f800000;
      piVar4[8] = 0x3f800000;
    }
  }
  iVar5 = (**(code **)(*(int *)(iVar2 + 0x34) + 0xac))((void *)(iVar2 + 0x34));
  if (iVar5 == 0) {
    iVar1 = *piVar4;
    iVar5 = (int)this + 0x18;
    iVar6 = (int)this + 0x24;
    piVar7 = FUN_00b3d520();
    (**(code **)(iVar1 + 0x28))(param_1,piVar7,iVar6,iVar5);
  }
  else {
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), param_1);
  }
  iVar5 = FUN_00c3e2a0(iVar2);
  if (iVar5 != 0) {
    iVar5 = FUN_00c3e2a0(iVar2);
    fVar8 = *(float *)(iVar5 + 0x554) * -0.5;
    fVar9 = *(float *)(iVar5 + 0x558) * -0.5;
    iVar5 = FUN_00c3e2a0(iVar2);
    uStack_8 = *(undefined4 *)(iVar5 + 0x55c);
    uStack_14 = 0;
    fStack_1c = fVar8;
    fStack_18 = fVar9;
    fStack_10 = -fVar8;
    fStack_c = -fVar9;
    (**(code **)(*(int *)(iVar2 + 0x34) + 100))((void *)(iVar2 + 0x34), &fStack_1c,0x3f800000);
  }
  return piVar4;
}
#undef fStack_1c
#undef fStack_18
#undef uStack_14
#undef fStack_10
#undef fStack_c
#undef uStack_8

// PackARGB_aa8480 @ 0x00e8d6b0 (SporeApp(V2).c:1678223)
uint PackARGB_aa8480(double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  return (((int)(param_2 * 255.0) & 0xffU | (int)(param_1 * 255.0) << 8) << 8 |
         (int)(param_3 * 255.0) & 0xffU) << 8 | (int)(param_4 * 255.0) & 0xffU;
}

// FUN_00e8d770 @ 0x00e8d770 (SporeApp(V2).c:1678232)
undefined4 * FUN_00e8d770(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_01486644;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return param_1;
}

// FUN_00e8de10 @ 0x00e8de10 (SporeApp(V2).c:1678325) [vcall_this]
int * FUN_00e8de10(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator/cGameTerrainCursorView",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar2);
    *piVar2 = (int)&PTR_FUN_01486644;
    piVar2[0xd] = 0;
    piVar2[0xe] = 0;
    piVar2[0xf] = 0;
  }
  if (param_1 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &PTR_LAB_014a4edc);
  }
  piVar1 = (int *)piVar2[0xd];
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    piVar2[0xd] = (int)piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar3 = FUN_00e8dd90();
  FUN_00478db0(piVar2 + 0xe,iVar3);
  (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1);
  return piVar2;
}

// FUN_00e8deb0 @ 0x00e8deb0 (SporeApp(V2).c:1678366)
undefined4 * FUN_00e8deb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e8d790(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e8ded0 @ 0x00e8ded0 (SporeApp(V2).c:1678378)
undefined4 * FUN_00e8ded0(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  *param_1 = &PTR_FUN_014866dc;
  param_1[8] = 0x3f800000;
  return param_1;
}

// FUN_00e8df20 @ 0x00e8df20 (SporeApp(V2).c:1678391)
undefined4 * FUN_00e8df20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014866dc;
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e8e050 @ 0x00e8e050 (SporeApp(V2).c:1678462)
undefined4 * FUN_00e8e050(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  *param_1 = &PTR_FUN_01486710;
  param_1[8] = 0x3f800000;
  return param_1;
}

// FUN_00e8e0a0 @ 0x00e8e0a0 (SporeApp(V2).c:1678477)
undefined4 * FUN_00e8e0a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01486710;
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e8e0d0 @ 0x00e8e0d0 (SporeApp(V2).c:1678490) [vcall_this]
int * FUN_00e8e0d0(undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x3c,"Simulator/cEggView",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar1);
    piVar1[6] = 0x3f800000;
    piVar1[7] = 0x3f800000;
    *piVar1 = (int)&PTR_FUN_01486710;
    piVar1[0xd] = 0;
    piVar1[0xe] = 0;
    piVar1[8] = 0x3f800000;
  }
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1);
  return piVar1;
}

// FUN_00e8eaa0 @ 0x00e8eaa0 (SporeApp(V2).c:1678719)
void FUN_00e8eaa0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01460634;
  FUN_00e92660(param_1);
  return;
}

// FUN_00e8eab0 @ 0x00e8eab0 (SporeApp(V2).c:1678729)
undefined4 * FUN_00e8eab0(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_014867a4;
  return param_1;
}

// FUN_00e8ead0 @ 0x00e8ead0 (SporeApp(V2).c:1678739)
undefined4 * FUN_00e8ead0(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_014867d8;
  *(undefined1 *)(param_1 + 0xd) = 0;
  return param_1;
}

// FUN_00e8eb70 @ 0x00e8eb70 (SporeApp(V2).c:1678750)
undefined4 * FUN_00e8eb70(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_0148680c;
  return param_1;
}

// FUN_00e8eb90 @ 0x00e8eb90 (SporeApp(V2).c:1678760)
undefined1 FUN_00e8eb90(int param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  
  switch(*(undefined4 *)(param_1 + 0x108)) {
  case 0: ;
    uVar1 = 0x1e42e0c6;
    break;
  case 1: ;
  case 2: ;
  case 3: ;
  case 4: ;
    uVar1 = 0x1e42e0c5;
    break;
  case 5: ;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    return 1;
  default: ;
    return 0;
  }
  *param_2 = uVar1;
  param_2[1] = 0;
  param_2[2] = 0xf37c24e6;
  return 1;
}

// FUN_00e8ec10 @ 0x00e8ec10 (SporeApp(V2).c:1678791)
undefined4 * FUN_00e8ec10(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_01486840;
  return param_1;
}

// FUN_00e8f1c0 @ 0x00e8f1c0 (SporeApp(V2).c:1678938)
undefined4 * FUN_00e8f1c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014867d8;
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e8f390 @ 0x00e8f390 (SporeApp(V2).c:1679033)
undefined4 * FUN_00e8f390(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0148680c;
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e8f3c0 @ 0x00e8f3c0 (SporeApp(V2).c:1679048) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00e8f3c0_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff0;
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  if (((param_1 != (int *)0x0) && (iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x61494bd), iVar3 != 0)) &&
     (cVar2 = FUN_00e8eb90(iVar3,(undefined4 *)&stack0xfffffff0), cVar2 != '\0')) {
    piVar4 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cAnimalTrapView",0);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_00e92af0(piVar4);
      *piVar4 = (int)&PTR_FUN_0148680c;
    }
    iVar1 = *piVar4;
    iVar3 = (int)this + 0x18;
    iVar6 = (int)this + 0x24;
    piVar5 = FUN_00b3d520();
    (**(code **)(iVar1 + 0x28))(param_1,piVar5,iVar6,iVar3);
    return piVar4;
  }
  return (int *)0x0;
}

// FUN_00e8f520 @ 0x00e8f520 (SporeApp(V2).c:1679080)
undefined4 * FUN_00e8f520(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01486840;
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e8f550 @ 0x00e8f550 (SporeApp(V2).c:1679093) [vcall_this]
uint FUN_00e8f550(int param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  param_2[2] = 0xc279c707;
  *param_2 = 0xb5efedbb;
  iVar2 = *(int *)(param_1 + 0x10c);
  iVar1 = FUN_00c90460(iVar2);
  if (iVar1 != 0) {
    param_2[2] = 0xf37c24e6;
    iVar2 = FUN_00c90460(iVar2);
    piVar3 = (int *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x98))((void *)(iVar2 + 0x34));
    iVar2 = *piVar3;
    if (iVar2 != 0x93256b8) {
      if (iVar2 == 0x93256b9) {
        *param_2 = 0x512dfc23;
        return 1;
      }
      if (iVar2 + 0xf6cda946U != 0) {
        return iVar2 + 0xf6cda946U & 0xffffff00;
      }
      *param_2 = 0x512dfc20;
      return 1;
    }
    *param_2 = 0x512dfc22;
  }
  return 1;
}

// FUN_00e8f5e0 @ 0x00e8f5e0 (SporeApp(V2).c:1679129) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00e8f5e0_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff0;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  if (((param_1 != (int *)0x0) && (iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x629baec), iVar2 != 0)) &&
     (uVar3 = FUN_00e8f550(iVar2,(undefined4 *)&stack0xfffffff0), (char)uVar3 != '\0')) {
    piVar4 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cTribeFoodMatView",0);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_00e92af0(piVar4);
      *piVar4 = (int)&PTR_FUN_01486840;
    }
    iVar1 = *piVar4;
    iVar2 = (int)this + 0x18;
    iVar6 = (int)this + 0x24;
    piVar5 = FUN_00b3d520();
    (**(code **)(iVar1 + 0x28))(param_1,piVar5,iVar6,iVar2);
    return piVar4;
  }
  return (int *)0x0;
}

// FUN_00e8ff80 @ 0x00e8ff80 (SporeApp(V2).c:1679358)
undefined4 * FUN_00e8ff80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e8f000(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e90b50 @ 0x00e90b50 (SporeApp(V2).c:1679370)
undefined4 * FUN_00e90b50(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[6] = 0;
  param_1[7] = 0x3f800000;
  param_1[9] = 0xd749c1;
  param_1[8] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_0148692c;
  param_1[0xb] = 0x5c4fce4c;
  return param_1;
}

// FUN_00e90bb0 @ 0x00e90bb0 (SporeApp(V2).c:1679386)
undefined4 * FUN_00e90bb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0148692c;
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e90be0 @ 0x00e90be0 (SporeApp(V2).c:1679399) [ci_lift, vcall_this, vcall_unknown_this]
int * FUN_00e90be0_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  puVar2 = (undefined4 *)
           DoAllocateBuckets_e68c90(0x34,"Simulator/cPlaceholderColonyEditorCursorAttachmentView",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e90b50(puVar2);
  }
  iVar1 = *piVar3;
  iVar6 = (int)this + 0x18;
  iVar5 = (int)this + 0x24;
  piVar4 = FUN_00b3d520();
  (**(code **)(iVar1 + 0x28))(param_1,piVar4,iVar5,iVar6);
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  return piVar3;
}

// FUN_00e90d00 @ 0x00e90d00 (SporeApp(V2).c:1679428)
undefined4 * FUN_00e90d00(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  *param_1 = &PTR_FUN_014869b4;
  param_1[8] = 0x3f800000;
  return param_1;
}

// FUN_00e90d50 @ 0x00e90d50 (SporeApp(V2).c:1679441)
undefined4 * FUN_00e90d50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014869b4;
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e90d80 @ 0x00e90d80 (SporeApp(V2).c:1679454)
undefined4 * FUN_00e90d80(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  *param_1 = &PTR_FUN_014869e8;
  param_1[8] = 0x3f800000;
  return param_1;
}

// FUN_00e90dd0 @ 0x00e90dd0 (SporeApp(V2).c:1679467)
undefined4 * FUN_00e90dd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014869e8;
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e91410 @ 0x00e91410 (SporeApp(V2).c:1679704) [ci_lift, frame, vcall_this]
int * FUN_00e91410_ghidra(undefined4 param_1, int param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_10 = (int **)0xe91421;
  piVar3 = (int *)PropertyManager();
  piVar4 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_10 = (int **)0xe9143a;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiStack_10 = local_8;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_2);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_3 + 0x24))((void *)(param_3), param_1,&ppiStack_10);
    if (cVar2 != '\0') {
      sVar1 = *(short *)((int)ppiStack_10 + 0x12);
      if ((sVar1 == 0x31) || (sVar1 == 0x10)) {
        if (((uint)ppiStack_10[4] & 0x30) == 0) {
          piVar4 = (int *)(-(uint)(sVar1 != 0) & (uint)ppiStack_10);
        }
        else {
          piVar4 = *ppiStack_10;
        }
      }
      else {
        piVar4 = (int *)FUN_006bb5e0();
      }
      *local_8[0] = *piVar4;
      local_8[0][1] = piVar4[1];
      local_8[0][2] = piVar4[2];
      goto LAB_00e914d7;
    }
  }
  *local_8[0] = param_2;
  local_8[0][1] = (int)param_3;
  local_8[0][2] = param_4;
LAB_00e914d7: ;
  piVar4 = local_8[0];
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return piVar4;
}
#undef ppiStack_10
#undef local_8

// FUN_00e914f0 @ 0x00e914f0 (SporeApp(V2).c:1679759) [ci_lift, frame, vcall_this]
int * FUN_00e914f0_ghidra(undefined4 param_1, int param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_10 = (int **)0xe91501;
  piVar3 = (int *)PropertyManager();
  piVar4 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_10 = (int **)0xe9151a;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiStack_10 = local_8;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_2);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_3 + 0x24))((void *)(param_3), param_1,&ppiStack_10);
    if (cVar2 != '\0') {
      sVar1 = *(short *)((int)ppiStack_10 + 0x12);
      if ((sVar1 == 0x32) || (sVar1 == 0x10)) {
        if (((uint)ppiStack_10[4] & 0x30) == 0) {
          piVar4 = (int *)(-(uint)(sVar1 != 0) & (uint)ppiStack_10);
        }
        else {
          piVar4 = *ppiStack_10;
        }
      }
      else {
        piVar4 = (int *)FUN_006bb600();
      }
      *local_8[0] = *piVar4;
      local_8[0][1] = piVar4[1];
      local_8[0][2] = piVar4[2];
      goto LAB_00e915b7;
    }
  }
  *local_8[0] = param_2;
  local_8[0][1] = (int)param_3;
  local_8[0][2] = param_4;
LAB_00e915b7: ;
  piVar4 = local_8[0];
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return piVar4;
}
#undef ppiStack_10
#undef local_8

// FUN_00e915d0 @ 0x00e915d0 (SporeApp(V2).c:1679814) [ci_lift, unknown_ret]
undefined4 FUN_00e915d0_ghidra(undefined4 *param_1)
{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01486a78;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e915f0 @ 0x00e915f0 (SporeApp(V2).c:1679829) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e915f0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_01486a78;
  (**(code **)(**(int **)param_1[5] + 0x16c))((undefined4 *)param_1[5],0);
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[5] = 0;
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_LAB_01455638;
  return;
}

// FUN_00e91990 @ 0x00e91990 (SporeApp(V2).c:1679967) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 * FUN_00e91990_ghidra(int *param_1)
{
  undefined4 stack0xffffffe0;
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *this;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cRotationBallView",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_01486a78;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
  }
  piVar3 = (int *)puVar2[4];
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    puVar2[4] = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (param_1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x7292112);
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)puVar2[3];
      if (piVar3 != piVar4) {
        (**(code **)*piVar3)((void *)(piVar3));
        puVar2[3] = piVar3;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      piVar4 = FUN_00b3d520();
      iVar7 = *piVar4;
      puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x68))((void *)(piVar3));
      this = puVar2 + 5;
      iVar6 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), 0);
      puVar2 = *(undefined4 **)(iVar6 + 8);
      iVar7 = (**(code **)(iVar7 + 0xc))(*puVar5);
      FUN_00478db0(this,iVar7);
      piVar4 = FUN_00b3d520();
      (**(code **)(*piVar4 + 0x58))((void *)(piVar4), *this);
      *(uint *)(*this + 4) = *(uint *)(*this + 4) | 2;
      *(uint *)(*this + 4) = *(uint *)(*this + 4) | 0x10;
      uVar8 = EA_Hash_FNV1_String8((byte *)"HandleColorDefault",0x811c9dc5,1);
      uVar9 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
      piVar4 = FUN_00e914f0(&stack0xffffffe0,uVar9,(int *)0x0,uVar8);
      iVar7 = *this;
      *(int *)(iVar7 + 0x4c) = *piVar4;
      *(int *)(iVar7 + 0x50) = piVar4[1];
      *(int *)(iVar7 + 0x54) = piVar4[2];
      iVar7 = *this;
      piVar4 = *(int **)(iVar7 + 100);
      if (piVar3 != piVar4) {
        (**(code **)*piVar3)((void *)(piVar3));
        *(int **)(iVar7 + 100) = piVar3;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      piVar3 = (int *)SP_ModelManager();
      iVar7 = *this;
      uVar8 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x7aa969b,0);
      if (uVar8 < 0x40) {
        puVar1 = (uint *)(iVar7 + 0x44 + (uVar8 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar8 & 0x1f);
      }
      return puVar2;
    }
  }
  return puVar2;
}

// FUN_00e91b80 @ 0x00e91b80 (SporeApp(V2).c:1680058)
undefined4 * FUN_00e91b80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e915f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e91c10 @ 0x00e91c10 (SporeApp(V2).c:1680070) [ci_lift, unknown_ret]
undefined4 FUN_00e91c10_ghidra(undefined4 *param_1)
{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01486b14;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e91e20 @ 0x00e91e20 (SporeApp(V2).c:1680173)
undefined4 * FUN_00e91e20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e91c30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e923b0 @ 0x00e923b0
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ fVar10 = SP_cRotationRingView_GetRingAnimationPercentage(iVar6,(float)puVar2); */
undefined4 * FUN_00e923b0_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00e923b0_ghidra");
  return (undefined4 *)0;
}
#if 0
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  float unaff_EDI;
  float10 fVar10;
  float fVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *apiStack_18 [6];
  
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator/cRotationRingView",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_01486b14;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
  }
  piVar3 = (int *)puVar2[4];
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      uStack_30 = 0xe9240c;
      (**(code **)*param_1)();
    }
    puVar2[4] = param_1;
    if (piVar3 != (int *)0x0) {
      uStack_30 = 0xe9241c;
      (**(code **)(*piVar3 + 4))();
    }
  }
  if (param_1 != (int *)0x0) {
    uStack_30 = 0x2ee8eeb;
    uStack_34 = 0xe92432;
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))();
    if (piVar3 != (int *)0x0) {
      piVar1 = (int *)puVar2[3];
      if (piVar3 != piVar1) {
        uStack_34 = 0xe9244b;
        (**(code **)*piVar3)();
        puVar2[3] = piVar3;
        if (piVar1 != (int *)0x0) {
          uStack_34 = 0xe9245b;
          (**(code **)(*piVar1 + 4))();
        }
      }
      uStack_34 = 0xe92460;
      apiStack_18[0] = FUN_00b3d520();
      iVar6 = *apiStack_18[0];
      uStack_34 = 0xe92472;
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x74))();
      uStack_34 = 0;
      piVar1 = puVar2 + 5;
      uStack_38 = 0xe92484;
      iVar5 = (**(code **)(*piVar3 + 0x74))();
      uStack_38 = *(undefined4 *)(iVar5 + 8);
      iVar6 = (**(code **)(iVar6 + 0xc))(*puVar4);
      FUN_00478db0(piVar1,iVar6);
      piVar7 = FUN_00b3d520();
      iVar6 = *piVar1;
      (**(code **)(*piVar7 + 0x58))();
      *(uint *)(*piVar1 + 4) = *(uint *)(*piVar1 + 4) | 2;
      *(uint *)(*piVar1 + 4) = *(uint *)(*piVar1 + 4) | 0x10;
      *(uint *)(*piVar1 + 4) = *(uint *)(*piVar1 + 4) | 0x100;
      *(undefined1 *)(*piVar1 + 0x5d) = 4;
      uVar8 = EA_Hash_FNV1_String8((byte *)"HandleColorDefault",0x811c9dc5,1);
      uVar9 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
      piVar7 = FUN_00e914f0(&stack0xffffffe0,uVar9,(int *)0x0,uVar8);
      iVar5 = *piVar1;
      *(int *)(iVar5 + 0x4c) = *piVar7;
      *(int *)(iVar5 + 0x50) = piVar7[1];
      *(int *)(iVar5 + 0x54) = piVar7[2];
      iVar5 = *piVar1;
      piVar7 = *(int **)(iVar5 + 100);
      if (piVar3 != piVar7) {
        (**(code **)*piVar3)();
        *(int **)(iVar5 + 100) = piVar3;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))();
        }
      }
      piVar3 = FUN_00b3d520();
      iVar5 = (**(code **)(*piVar3 + 0x68))(*piVar1,0);
      if (iVar5 == 1) {
        piVar3 = FUN_00b3d520();
        (**(code **)(*piVar3 + 0x6c))(*piVar1,puVar2 + 6,0);
      }
      uStack_38 = 0;
      apiStack_18[0] = (int *)0x0;
      piVar3 = FUN_00b3d520();
      fVar11 = 0.0;
      (**(code **)(*piVar3 + 0x80))(*piVar1,puVar2[6],&uStack_38,apiStack_18,0);
      fVar10 = SP_cRotationRingView_GetRingAnimationPercentage(iVar6,(float)puVar2);
      fVar11 = (float)(fVar10 * ((float10)unaff_EDI - (float10)fVar11) + (float10)fVar11);
      piVar3 = FUN_00b3d520();
      (**(code **)(*piVar3 + 0x74))(*piVar1,puVar2[6],fVar11,0);
      piVar3 = FUN_00b3d520();
      (**(code **)(*piVar3 + 0x10c))(*piVar1,0);
    }
  }
  return puVar2;
#endif

// FUN_00e926d0 @ 0x00e926d0 (SporeApp(V2).c:1680357) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e926d0_ghidra(void *this, int param_1)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  float10 fVar5;
  
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x50);
  *puVar1 = *puVar1 & 0xffffffef;
  iVar2 = **(int **)((int)this + 0xc);
  fVar5 = (float10)(**(code **)(iVar2 + 0x34))();
  (**(code **)(iVar2 + 100))(param_1 + 0x70,(float)fVar5);
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), 0x17f243b);
    pvVar4 = (void *)FUN_00b3d310();
    FUN_00b48770(pvVar4,piVar3);
    return;
  }
  piVar3 = (int *)0x0;
  pvVar4 = (void *)FUN_00b3d310();
  FUN_00b48770(pvVar4,piVar3);
  return;
}

// FUN_00e92740 @ 0x00e92740 (SporeApp(V2).c:1680385) [code_label, vcall_this]
void FUN_00e92740(void *this, int *param_1, undefined4 param_2, int *param_3, undefined4 *param_4)
{
  extern uint LAB_00e928c8();
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
    }
    *(int **)((int)this + 0xc) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0xc) == (int *)0x0) {
    return;
  }
  iVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0xac))((void *)(*(int *)((int)this + 0xc)));
  if ((((iVar4 == 0) ||
       (piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0x98))((void *)(*(int *)((int)this + 0xc))), *piVar3 != *param_3))
      || (piVar3[1] != param_3[1])) ||
     ((piVar3[2] != param_3[2] ||
      (cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x88))((void *)(*(int *)((int)this + 0xc))), cVar2 != '\0')))) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x94))((void *)(*(int *)((int)this + 0xc)), param_3);
    cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0xa0))((void *)(*(int *)((int)this + 0xc)), param_1);
    if (cVar2 != '\0') {
      iVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0xac))((void *)(*(int *)((int)this + 0xc)));
      if (iVar4 == 0) goto LAB_00e928c8;
      cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x9c))((void *)(*(int *)((int)this + 0xc)));
      *(bool *)((int)this + 0x30) = cVar2 == '\0';
      if (cVar2 != '\0') {
        FUN_00e926d0(this,iVar4);
      }
    }
  }
  if (iVar4 != 0) {
    if (*(char *)((int)this + 0x14) == '\0') {
      *(undefined4 *)((int)this + 0x18) = *param_4;
      *(undefined4 *)((int)this + 0x1c) = param_4[1];
      *(undefined4 *)((int)this + 0x20) = param_4[2];
      *(undefined4 *)(iVar4 + 0x4c) = *param_4;
      *(undefined4 *)(iVar4 + 0x50) = param_4[1];
      *(undefined4 *)(iVar4 + 0x54) = param_4[2];
    }
    else {
      *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(iVar4 + 0x4c);
      *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar4 + 0x50);
      *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(iVar4 + 0x54);
    }
    piVar3 = *(int **)(iVar4 + 100);
    if (param_1 != piVar3) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)(iVar4 + 100) = param_1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    uVar5 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
    *(undefined4 *)(iVar4 + 0x60) = uVar5;
    (**(code **)(**(int **)((int)this + 0xc) + 0x8c))((void *)(*(int *)((int)this + 0xc)), 0);
    *(undefined1 *)((int)this + 0x31) = 0;
  }
LAB_00e928c8: ;
  if (*(int **)((int)this + 0xc) == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), &PTR_LAB_013f94d4);
  }
  piVar1 = *(int **)((int)this + 0x10);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
    }
    *(int **)((int)this + 0x10) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00e92a10 @ 0x00e92a10 (SporeApp(V2).c:1680559) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e92a10(int *param_1)
{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (((DAT_016c7aa4 != 0) && (*(int *)(DAT_016c7aa4 + 0xcc) == 1)) &&
     (iVar3 = (**(code **)(*param_1 + 0xac))((void *)(param_1)), iVar3 != 0)) {
    if ((*(char *)((int)param_1 + 0x6f) != '\0') &&
       (cVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1)), cVar2 != '\0')) {
      iVar4 = FUN_00ae66d0(param_1);
      if ((iVar4 == 0) || (iVar5 = FUN_00efe5a0(), iVar4 != iVar5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (*(char *)((int)param_1 + 0x6e) != '\0') {
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 8;
        *(undefined1 *)(iVar3 + 0x5c) = 1;
        return;
      }
      if ((char)param_1[0x1e] != '\0') {
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 8;
        *(undefined1 *)(iVar3 + 0x5c) = 4;
        return;
      }
      if (bVar1) {
        cVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 8;
        if (cVar2 == '\0') {
          *(undefined1 *)(iVar3 + 0x5c) = 0;
          return;
        }
        *(undefined1 *)(iVar3 + 0x5c) = 3;
        return;
      }
      cVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
      if (cVar2 != '\0') {
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 8;
        *(undefined1 *)(iVar3 + 0x5c) = 2;
        return;
      }
    }
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffff7;
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e92b50 @ 0x00e92b50 (SporeApp(V2).c:1680636) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015a89c0
#undef DAT_015a89c4
#undef DAT_015a89c8
#define DAT_015a89c0 (*(int *)GIMG(0x15a89c0))
#define DAT_015a89c4 (*(int *)GIMG(0x15a89c4))
#define DAT_015a89c8 (*(int *)GIMG(0x15a89c8))
int * FUN_00e92b50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int unaff_EBX;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cSpatialObjectView",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[2] = 0;
    piVar3[1] = 0;
    *piVar3 = (int)&PTR_FUN_01486bf8;
    piVar3[3] = 0;
    piVar3[4] = 0;
    *(undefined1 *)(piVar3 + 5) = 0;
    piVar3[6] = DAT_015a89c0;
    piVar3[7] = DAT_015a89c4;
    piVar3[8] = DAT_015a89c8;
    piVar3[9] = 0;
    piVar3[10] = 0;
    piVar3[0xb] = 0;
    *(undefined1 *)(piVar3 + 0xc) = 0;
    *(undefined1 *)((int)piVar3 + 0x31) = 0;
    *(undefined1 *)((int)piVar3 + 0x32) = 0;
  }
  if ((param_1 != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577), piVar4 != (int *)0x0)) {
    *(undefined1 *)(piVar3 + 5) = 1;
    cVar2 = (**(code **)(*piVar4 + 0x90))((void *)(piVar4));
    if (cVar2 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x98))((void *)(piVar4));
      local_10 = *puVar5;
      iVar1 = *piVar3;
      uStack_c = puVar5[1];
      uStack_8 = puVar5[2];
      iVar6 = unaff_EBX + 0x18;
      puVar5 = &local_10;
      piVar4 = FUN_00b3d520();
      (**(code **)(iVar1 + 0x28))(param_1,piVar4,puVar5,iVar6);
      return piVar3;
    }
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), param_1);
  }
  return piVar3;
}
#undef local_10
#undef uStack_c
#undef uStack_8
#undef DAT_015a89c0
#undef DAT_015a89c4
#undef DAT_015a89c8
#define DAT_015a89c0 (*(undefined4 *)GIMG(0x15a89c0))
#define DAT_015a89c4 (*(undefined4 *)GIMG(0x15a89c4))
#define DAT_015a89c8 (*(undefined4 *)GIMG(0x15a89c8))

// FUN_00e932a0 @ 0x00e932a0 (SporeApp(V2).c:1680976)
undefined4 * FUN_00e932a0(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_01486c4c;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  param_1[0xe] = 0;
  FUN_00b63890(param_1 + 0x10);
  param_1[0x1a] = 0;
  return param_1;
}

// FUN_00e93360 @ 0x00e93360 (SporeApp(V2).c:1681024)
undefined4 * FUN_00e93360(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e932d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e93b80 @ 0x00e93b80 (SporeApp(V2).c:1681264)
undefined4 * FUN_00e93b80(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_01486c9c;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  FUN_00b63890(param_1 + 0x10);
  param_1[6] = 0;
  param_1[7] = 0x3f800000;
  param_1[9] = 0xd749c1;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0x18] = 0;
  param_1[0xb] = 0x5c4fce4c;
  return param_1;
}

// FUN_00e93c60 @ 0x00e93c60 (SporeApp(V2).c:1681299) [ci_lift, vcall_this, vcall_unknown_this]
int * FUN_00e93c60_ghidra(void *this, int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"Simulator/cTribeView",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e93b80(puVar2);
  }
  if (param_1 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee02c7);
  }
  iVar5 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  if (iVar5 != 0) {
    puVar2 = (undefined4 *)FUN_00b6f0c0();
    *(undefined4 *)((int)this + 0x18) = *puVar2;
    *(undefined4 *)((int)this + 0x1c) = puVar2[1];
    *(undefined4 *)((int)this + 0x20) = puVar2[2];
  }
  piVar6 = (int *)(**(code **)(piVar4[0xd] + 0x98))((void *)(piVar4 + 0xd));
  if (((*piVar6 == 0) && (piVar6[1] == 0)) && (piVar6[2] == 0)) {
    iVar1 = *piVar3;
    iVar5 = (int)this + 0x18;
    iVar8 = (int)this + 0x24;
    piVar4 = FUN_00b3d520();
    (**(code **)(iVar1 + 0x28))(param_1,piVar4,iVar8,iVar5);
    return piVar3;
  }
  iVar5 = *piVar3;
  uVar7 = (**(code **)(piVar4[0xd] + 0x98))((void *)(piVar4 + 0xd), (int)this + 0x18);
  piVar4 = FUN_00b3d520();
  (**(code **)(iVar5 + 0x28))(param_1,piVar4,uVar7);
  return piVar3;
}
