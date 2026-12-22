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

// FUN_00e86a50 @ 0x00e86a50 (SporeApp(V2).c:1675263)
int FUN_00e86a50(void)
{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  
  uVar1 = FUN_00b72160((int *)&DAT_016c45b4);
  iVar2 = FUN_00b72210(&DAT_016c45b4,uVar1);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[4] = 0x1c;
    puVar3[5] = 0x2000;
    pvVar4 = malloc(0x38000);
    puVar3[3] = pvVar4;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined4 **)(iVar2 + 4) = puVar3;
    return iVar2;
  }
  *(undefined4 *)(iVar2 + 4) = 0;
  return iVar2;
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

// FUN_00e87600 @ 0x00e87600 (SporeApp(V2).c:1675780) [code_label, frame, vcall_this]
void FUN_00e87600(int param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_00e876bc();
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  void *this;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar2 = (int *)Type_0b52a0(param_1);
  if (piVar2 == (int *)0x0) {
    return;
  }
  piVar3 = (int *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0xe9cb8ba);
  if (piVar3 == (int *)0x0) {
    iVar4 = (**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x436f315);
    if (iVar4 == 0) {
      return;
    }
    uVar5 = FUN_00bfc600(iVar4 + 0x588);
    cVar1 = (char)uVar5;
    this = (void *)FUN_00bce5c0(iVar4);
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x1a55e4d);
    if (iVar4 == 0) {
      return;
    }
    uVar5 = FUN_00bfc600((int)(piVar3 + 0x48));
    cVar1 = (char)uVar5;
    this = (void *)(**(code **)(*piVar3 + 0x84))((void *)(piVar3));
  }
  uVar5 = FUN_00bd8240((int)this);
  fStack_84 = 0.0;
  if (cVar1 != '\0') {
    piStack_88 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_88, 1),1);
    if ((char)uVar5 != '\0') goto LAB_00e876bc;
  }
  piStack_88 = (int *)((uint)piStack_88 & 0xffffff00);
LAB_00e876bc: ;
  FUN_00c8b220(*(void **)(param_1 + 0xc),0x487eb45b,0x5de3055,(char)piStack_88,(int *)&fStack_84);
  if (fStack_84 != 0.0) {
    FUN_00bd9480(this,&fStack_94);
    piStack_88 = (int *)ghidra_f2p((1.0 / SQRT(fStack_90 * fStack_90 +
                                    fStack_94 * fStack_94 + fStack_8c * fStack_8c + 1e-08)));
    fStack_94 = ghidra_p2f((void *)(piStack_88)) * fStack_94 * 40.0 + fStack_94;
    fStack_90 = ghidra_p2f((void *)(piStack_88)) * fStack_90 * 40.0 + fStack_90;
    fStack_8c = fStack_8c * ghidra_p2f((void *)(piStack_88)) * 40.0 + fStack_8c;
    pfVar6 = (float *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2), &fStack_ac);
    fStack_18 = (*pfVar6 + pfVar6[3]) * 0.5;
    fStack_14 = (pfVar6[4] + pfVar6[1]) * 0.5;
    fStack_a8 = (pfVar6[5] + pfVar6[2]) * 0.5;
    fStack_84 = fStack_98;
    fStack_80 = fStack_94;
    fStack_7c = fStack_90;
    fVar8 = (fStack_14 - fStack_94) * 0.1;
    fVar9 = (fStack_a8 - fStack_90) * 0.1;
    fVar7 = (fStack_18 - fStack_98) * 0.1;
    fStack_78 = fVar7 + fStack_98;
    fStack_70 = fVar9 + fStack_90;
    fStack_74 = fVar8 + fStack_94;
    fStack_64 = fVar9 * 2.0 + fStack_90;
    fStack_6c = fVar7 * 2.0 + fStack_98;
    fStack_68 = fVar8 * 2.0 + fStack_94;
    fStack_58 = fVar9 * 3.0 + fStack_90;
    fStack_60 = fVar7 * 3.0 + fStack_98;
    fStack_5c = fVar8 * 3.0 + fStack_94;
    fStack_4c = fVar9 * 4.0 + fStack_90;
    fStack_54 = fVar7 * 4.0 + fStack_98;
    fStack_50 = fVar8 * 4.0 + fStack_94;
    fStack_40 = fVar9 * 5.0 + fStack_90;
    fStack_48 = fVar7 * 5.0 + fStack_98;
    fStack_44 = fVar8 * 5.0 + fStack_94;
    fStack_34 = fVar9 * 6.0 + fStack_90;
    fStack_3c = fVar7 * 6.0 + fStack_98;
    fStack_38 = fVar8 * 6.0 + fStack_94;
    fStack_ac = fVar8 * 7.0;
    fStack_30 = fVar7 * 7.0 + fStack_98;
    fStack_28 = fVar9 * 7.0 + fStack_90;
    fStack_2c = fStack_ac + fStack_94;
    fStack_24 = fVar7 * 8.0 + fStack_98;
    fStack_20 = fVar8 * 8.0 + fStack_94;
    fStack_1c = fVar9 * 8.0 + fStack_90;
    fStack_10 = fStack_a8;
    (**(code **)(*piStack_88 + 0x44))((void *)(piStack_88), 0xd,&fStack_84,0x1e);
  }
  return;
}
#undef fStack_ac
#undef fStack_a8
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef piStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10

// FUN_00e87b70 @ 0x00e87b70 (SporeApp(V2).c:1675913)
undefined4 * FUN_00e87b70(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_014861cc;
  param_1[0xd] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0x3f800000;
  param_1[0xe] = 0;
  param_1[0x11] = 0x3fc00000;
  *(undefined1 *)(param_1 + 0x16) = 0;
  FUN_00b63890(param_1 + 0x18);
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  return param_1;
}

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

// FUN_00e87cf0 @ 0x00e87cf0 (SporeApp(V2).c:1676000)
void FUN_00e87cf0(void *this, int param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 4;
  do {
    uVar1 = FUN_00c88910(*(void **)((int)this + 0xc),param_1);
    if ((char)uVar1 != '\0') {
      FUN_00c8ad30(*(void **)((int)this + 0xc),param_1,0);
    }
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_00e87d30 @ 0x00e87d30 (SporeApp(V2).c:1676020)
undefined4 * FUN_00e87d30(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_01486200;
  param_1[0x11] = 0;
  return param_1;
}

// FUN_00e87db0 @ 0x00e87db0 (SporeApp(V2).c:1676033) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00e87db0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x2fb8);
  float *pfVar1;
  float fVar2;
  code *pcVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int *piVar7;
  undefined **ppuVar8;
  void *this;
  undefined4 unaff_EBP;
  int iVar9;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define local_2fb4 GHIDRA_FVAR(int *, 0x2fb4)
#define iStack_2fb0 GHIDRA_FVAR(int, 0x2fb0)
#define piStack_2fac GHIDRA_FVAR(int *, 0x2fac)
#define piStack_2fa0 GHIDRA_FVAR(int *, 0x2fa0)
#define fStack_2f9c GHIDRA_FVAR(float, 0x2f9c)
#define fStack_2f98 GHIDRA_FVAR(float, 0x2f98)
#define fStack_2f94 GHIDRA_FVAR(float, 0x2f94)
#define fStack_2f90 GHIDRA_FVAR(float, 0x2f90)
#define fStack_2f8c GHIDRA_FVAR(float, 0x2f8c)
#define fStack_2f88 GHIDRA_FVAR(float, 0x2f88)
#define fStack_2f84 GHIDRA_FVAR(float, 0x2f84)
#define fStack_2f80 GHIDRA_FVAR(float, 0x2f80)
#define fStack_2f7c GHIDRA_FVAR(float, 0x2f7c)
#define fStack_2f78 GHIDRA_FVAR(float, 0x2f78)
#define fStack_2f74 GHIDRA_FVAR(float, 0x2f74)
#define fStack_2f70 GHIDRA_FVAR(float, 0x2f70)
#define fStack_2f6c GHIDRA_FVAR(float, 0x2f6c)
#define fStack_2f68 GHIDRA_FVAR(float, 0x2f68)
#define fStack_2f64 GHIDRA_FVAR(float, 0x2f64)
#define fStack_2f60 GHIDRA_FVAR(float, 0x2f60)
#define fStack_2f5c GHIDRA_FVAR(float, 0x2f5c)
#define fStack_2f58 GHIDRA_FVAR(float, 0x2f58)
#define fStack_2f54 GHIDRA_FVAR(float, 0x2f54)
#define fStack_2f50 GHIDRA_FVAR(float, 0x2f50)
#define fStack_2f4c GHIDRA_FVAR(float, 0x2f4c)
#define fStack_2f48 GHIDRA_FVAR(float, 0x2f48)
#define fStack_2f44 GHIDRA_FVAR(float, 0x2f44)
#define fStack_2f40 GHIDRA_FVAR(float, 0x2f40)
#define fStack_2f3c GHIDRA_FVAR(float, 0x2f3c)
#define fStack_2f38 GHIDRA_FVAR(float, 0x2f38)
#define fStack_2f34 GHIDRA_FVAR(float, 0x2f34)
#define fStack_2f30 GHIDRA_FVAR(float, 0x2f30)
#define fStack_2f2c GHIDRA_FVAR(float, 0x2f2c)
#define fStack_2f28 GHIDRA_FVAR(float, 0x2f28)
#define iStack_2f24 GHIDRA_FVAR(int, 0x2f24)
#define fStack_2f20 GHIDRA_FVAR(float, 0x2f20)
#define fStack_2f1c GHIDRA_FVAR(float, 0x2f1c)
#define fStack_2f18 GHIDRA_FVAR(float, 0x2f18)
#define fStack_2f14 GHIDRA_FVAR(float, 0x2f14)
#define fStack_2f10 GHIDRA_FVAR(float, 0x2f10)
#define fStack_2f0c GHIDRA_FVAR(float, 0x2f0c)
#define fStack_2f08 GHIDRA_FVAR(float, 0x2f08)
#define fStack_2f00 GHIDRA_FVAR(float, 0x2f00)
#define afStack_2ef8 GHIDRA_FARR(float, [1500], 0x2ef8)
#define auStack_1788 GHIDRA_FARR(undefined1, [12], 0x1788)
#define afStack_177c GHIDRA_FARR(float, [1502], 0x177c)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xe87dba;
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    local_2fb4 = (int *)0x0;
  }
  else {
    local_2fb4 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0x2450023);
  }
  puVar5 = (undefined4 *)(**(code **)(local_2fb4[0xd] + 0x2c))((void *)(local_2fb4 + 0xd));
  *(undefined4 *)(param_1 + 0x38) = *puVar5;
  pfVar1 = (float *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = puVar5[1];
  *(undefined4 *)(param_1 + 0x40) = puVar5[2];
  iVar9 = 1;
  if (*(char *)((int)local_2fb4 + 0xa6) != '\0') {
    cVar4 = (**(code **)(*local_2fb4 + 0x58))((void *)(local_2fb4));
    iVar9 = 3 - (uint)(cVar4 != '\0');
  }
  if ((iVar9 != *(int *)(param_1 + 0x34)) ||
     (fVar12 = (float10)(**(code **)(local_2fb4[0xd] + 0x70))((void *)(local_2fb4 + 0xd)),
     fVar12 != (float10)*(float *)(param_1 + 0x44))) {
    FUN_00c8ad30(*(void **)(param_1 + 0xc),0x243a1dc,1);
    FUN_00c8ad30(*(void **)(param_1 + 0xc),0x243a1dd,1);
    fVar2 = *(float *)(param_1 + 0x44);
    *(int *)(param_1 + 0x34) = iVar9;
    fVar12 = (float10)(**(code **)(local_2fb4[0xd] + 0x70))((void *)(local_2fb4 + 0xd));
    *(float *)(param_1 + 0x44) = (float)((fVar12 - (float10)fVar2) * (float10)0.1 + (float10)fVar2);
  }
  piStack_2fac = (int *)FUN_00c888e0(*(void **)(param_1 + 0xc),0x243a1dc);
  if (piStack_2fac != (int *)0x0) {
    (**(code **)*piStack_2fac)((void *)(piStack_2fac));
  }
  piStack_2fa0 = (int *)FUN_00c888e0(*(void **)(param_1 + 0xc),0x243a1dd);
  if (piStack_2fa0 != (int *)0x0) {
    (**(code **)*piStack_2fa0)((void *)(piStack_2fa0));
  }
  if (piStack_2fac == (int *)0x0) {
    puVar6 = (undefined *)FUN_00b5b800();
    if (puVar6 == &DAT_01654c05) {
      if ((*(int *)(param_1 + 0x34) == 2) ||
         (iStack_2fb0 = 0x43fa3907, *(int *)(param_1 + 0x34) == 1)) {
        iStack_2fb0 = -0x7b65a53d;
      }
      piVar7 = (int *)FUN_00c8b060(*(void **)(param_1 + 0xc),iStack_2fb0,0,0x243a1dc);
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
        piStack_2fac = piVar7;
      }
      iVar9 = FUN_01002bd0();
      iVar9 = FUN_00a1ad60(iVar9);
      FUN_00ff3f00(iVar9);
      if ((char)local_2fb4[0x44] != '\0') {
        piVar7 = (int *)FUN_00c8b060(*(void **)(param_1 + 0xc),iStack_2fb0,0,0x243a1dd);
        FUN_00b5f950(&piStack_2fa0,piVar7);
        (**(code **)(*piStack_2fa0 + 8))((void *)(piStack_2fa0), 0);
      }
    }
    else {
      piVar7 = (int *)FUN_00c8b060(*(void **)(param_1 + 0xc),0x5f688fa9,0,0x243a1dc);
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
        piStack_2fac = piVar7;
      }
    }
    (**(code **)(*piStack_2fac + 8))((void *)(piStack_2fac), 0);
  }
  ppuVar8 = FUN_01029790();
  fVar12 = FUN_010298b0((int)ppuVar8);
  fStack_2f34 = (float)fVar12;
  ppuVar8 = FUN_01029790();
  iVar9 = FUN_01029870(ppuVar8,unaff_EDI,unaff_ESI,unaff_EBP);
  if ((iVar9 < 3) || (500 < iVar9)) {
    iVar9 = 500;
  }
  fVar2 = *(float *)(param_1 + 0x44);
  fStack_2f90 = 0.0;
  fStack_2f8c = 0.0;
  iVar11 = iVar9 * 3 + 3;
  fStack_2f88 = 1.0;
  iStack_2f24 = iVar11;
  FUN_00698180(&fStack_2f14,&fStack_2f90,pfVar1);
  this = (void *)FUN_00b3d350();
  fStack_2f28 = DAT_016c4bc8 / (float)iVar9;
  local_2fb4 = (int *)0x0;
  if (0 < iVar9) {
    fStack_2f54 = 100.0 / fVar2;
    fStack_2f70 = fStack_2f54 * 0.0;
    iVar10 = 0;
    do {
      fVar12 = (float10)fVar2;
      fStack_2f5c = fStack_2f14 * fStack_2f14;
      fVar13 = (float10)fcos((float10)(int)local_2fb4 * (float10)fStack_2f28);
      fStack_2f6c = fStack_2f10 * fStack_2f14;
      fStack_2f44 = fStack_2f0c * fStack_2f0c;
      fStack_2f68 = fStack_2f0c * fStack_2f14;
      fStack_2f58 = fStack_2f0c * fStack_2f10;
      fStack_2f48 = fStack_2f10 * fStack_2f10;
      fStack_2f60 = fStack_2f08 * fStack_2f14;
      fStack_2f30 = fStack_2f08 * fStack_2f0c;
      fStack_2f64 = fStack_2f08 * fStack_2f10;
      fVar13 = fVar13 * fVar12;
      fVar17 = (float)fVar13;
      fVar14 = (float10)fsin((float10)(int)local_2fb4 * (float10)fStack_2f28);
      fVar12 = -fVar14 * fVar12;
      fVar15 = (float)fVar12;
      fStack_2f78 = (float)(fVar13 * (float10)fStack_2f54);
      fStack_2f74 = (float)((float10)fStack_2f54 * fVar12);
      fStack_2f98 = *(float *)(param_1 + 0x3c) +
                    (1.0 - (fStack_2f44 + fStack_2f5c) * 2.0) * fVar15 +
                    (fStack_2f30 + fStack_2f6c) * fVar17 * 2.0 + (fStack_2f58 - fStack_2f60) * 0.0;
      fStack_2f9c = *pfVar1 + (1.0 - (fStack_2f44 + fStack_2f48) * 2.0) * fVar17 +
                              (fStack_2f6c - fStack_2f30) * fVar15 * 2.0 +
                              (fStack_2f64 + fStack_2f68) * 0.0;
      fStack_2f94 = *(float *)(param_1 + 0x40) +
                    ((fStack_2f60 + fStack_2f58) * fVar15 + (fStack_2f68 - fStack_2f64) * fVar17) *
                    2.0 + (1.0 - (fStack_2f48 + fStack_2f5c) * 2.0) * 0.0;
      fStack_2f00 = ((fStack_2f30 + fStack_2f6c) * fStack_2f78 +
                    (fStack_2f58 - fStack_2f60) * fStack_2f70) * 2.0 +
                    (1.0 - (fStack_2f44 + fStack_2f5c) * 2.0) * fStack_2f74;
      fStack_2f20 = *pfVar1 + ((fStack_2f6c - fStack_2f30) * fStack_2f74 +
                              (fStack_2f64 + fStack_2f68) * fStack_2f70) * 2.0 +
                              (1.0 - (fStack_2f44 + fStack_2f48) * 2.0) * fStack_2f78;
      fStack_2f1c = *(float *)(param_1 + 0x3c) + fStack_2f00;
      fStack_2f18 = *(float *)(param_1 + 0x40) +
                    ((fStack_2f68 - fStack_2f64) * fStack_2f78 +
                    (fStack_2f60 + fStack_2f58) * fStack_2f74) * 2.0 +
                    (1.0 - (fStack_2f48 + fStack_2f5c) * 2.0) * fStack_2f70;
      fStack_2f50 = fStack_2f6c;
      fStack_2f4c = fStack_2f64;
      fStack_2f40 = fStack_2f68;
      fStack_2f3c = fStack_2f58;
      fStack_2f38 = fStack_2f60;
      fStack_2f2c = fStack_2f5c;
      FUN_00b81630(this,&fStack_2f84,&fStack_2f9c);
      FUN_00b81630(this,&fStack_2f90,&fStack_2f20);
      local_2fb4 = (int *)((int)local_2fb4 + 1);
      fVar17 = 1.0 / SQRT(fStack_2f84 * fStack_2f84 +
                          fStack_2f80 * fStack_2f80 + fStack_2f7c * fStack_2f7c);
      fVar16 = fStack_2f80 * fVar17 * fStack_2f34;
      fVar15 = fVar17 * fStack_2f84 * fStack_2f34;
      fVar17 = fStack_2f7c * fVar17 * fStack_2f34;
      fStack_2f90 = fVar15 + fStack_2f90;
      fStack_2f84 = fVar15 + fStack_2f84;
      fStack_2f80 = fVar16 + fStack_2f80;
      fStack_2f7c = fVar17 + fStack_2f7c;
      fStack_2f8c = fStack_2f8c + fVar16;
      fStack_2f88 = fStack_2f88 + fVar17;
      *(float *)((int)afStack_2ef8 + iVar10) = fStack_2f84;
      *(float *)((int)afStack_2ef8 + iVar10 + 4) = fStack_2f80;
      *(float *)((int)afStack_2ef8 + iVar10 + 8) = fStack_2f7c;
      *(float *)((int)afStack_177c + iVar10) = fStack_2f90;
      *(float *)((int)afStack_177c + iVar10 + 4) = fStack_2f8c;
      *(float *)((int)afStack_177c + iVar10 + 8) = fStack_2f88;
      iVar11 = iStack_2f24;
      iVar10 = iVar10 + 0xc;
    } while ((int)local_2fb4 < iVar9);
  }
  pcVar3 = *(code **)(*piStack_2fac + 0x44);
  afStack_2ef8[iVar9 * 3] = afStack_2ef8[0];
  afStack_2ef8[iVar9 * 3 + 1] = afStack_2ef8[1];
  afStack_2ef8[iVar9 * 3 + 2] = afStack_2ef8[2];
  afStack_177c[iVar9 * 3] = afStack_177c[0];
  afStack_177c[iVar9 * 3 + 1] = afStack_177c[1];
  afStack_177c[iVar9 * 3 + 2] = afStack_177c[2];
  (*pcVar3)(0xd,afStack_2ef8,iVar11);
  if (piStack_2fac != (int *)0x0) {
    (**(code **)(*piStack_2fac + 0x44))((void *)(piStack_2fac), 0xd,auStack_1788,iVar11);
    (**(code **)(*piStack_2fac + 4))((void *)(piStack_2fac));
  }
                    // WARNING: Could not recover jumptable at 0x00e885ef. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piStack_2fac + 4))((void *)(piStack_2fac));
  return;
}
#undef local_2fb4
#undef iStack_2fb0
#undef piStack_2fac
#undef piStack_2fa0
#undef fStack_2f9c
#undef fStack_2f98
#undef fStack_2f94
#undef fStack_2f90
#undef fStack_2f8c
#undef fStack_2f88
#undef fStack_2f84
#undef fStack_2f80
#undef fStack_2f7c
#undef fStack_2f78
#undef fStack_2f74
#undef fStack_2f70
#undef fStack_2f6c
#undef fStack_2f68
#undef fStack_2f64
#undef fStack_2f60
#undef fStack_2f5c
#undef fStack_2f58
#undef fStack_2f54
#undef fStack_2f50
#undef fStack_2f4c
#undef fStack_2f48
#undef fStack_2f44
#undef fStack_2f40
#undef fStack_2f3c
#undef fStack_2f38
#undef fStack_2f34
#undef fStack_2f30
#undef fStack_2f2c
#undef fStack_2f28
#undef iStack_2f24
#undef fStack_2f20
#undef fStack_2f1c
#undef fStack_2f18
#undef fStack_2f14
#undef fStack_2f10
#undef fStack_2f0c
#undef fStack_2f08
#undef fStack_2f00
#undef afStack_2ef8
#undef auStack_1788
#undef afStack_177c
#undef uStack_4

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

// FUN_00e88720 @ 0x00e88720 (SporeApp(V2).c:1676306) [vcall_this]
void FUN_00e88720(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  FUN_00e92910(this,param_1);
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xed7fc07);
  }
  piVar1 = *(int **)((int)this + 0x34);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x34) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(*(int *)this + 0x10))((void *)(this), *(char *)(*(int *)((int)this + 0x34) + 0x108) == '\0');
  return;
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

// FUN_00e88820 @ 0x00e88820 (SporeApp(V2).c:1676370) [ci_lift, frame, vcall_this]
void FUN_00e88820_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  float fVar7;
  uint uVar8;
  float fVar9;
  bool bVar10;
  int iStack00000008;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  FUN_00e92ca0(param_1);
  iStack00000008 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  if (iStack00000008 != 0) {
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c05) {
      iVar4 = FUN_00bd9bf0(*(int *)(param_1[0xd] + 0x264));
      fStack_10 = *(float *)(iVar4 + 0xcc);
      fVar7 = *(float *)(iVar4 + 0xc4);
      fVar9 = *(float *)(iVar4 + 200);
    }
    else {
      pfVar5 = (float *)FUN_00bec830((void *)param_1[0xd],auStack_c);
      fStack_10 = pfVar5[2];
      fVar7 = *pfVar5;
      fVar9 = pfVar5[1];
    }
    if (((fVar7 != (float)param_1[6]) || (fVar9 != (float)param_1[7])) ||
       (fStack_10 != (float)param_1[8])) {
      param_1[6] = (int)fVar7;
      param_1[7] = (int)fVar9;
      param_1[8] = (int)fStack_10;
      iVar4 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      if (iVar4 != 0) {
        *(float *)(iVar4 + 0x4c) = fVar7;
        *(float *)(iVar4 + 0x50) = fVar9;
        *(float *)(iVar4 + 0x54) = fStack_10;
        cVar2 = (**(code **)(*(int *)(*(int *)(param_1[0xd] + 0x264) + 0x120) + 0x58))((void *)(*(int *)(param_1[0xd] + 0x264) + 0x120));
        if (cVar2 == '\0') {
          *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x800;
        }
        else {
          *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffff7ff;
        }
      }
    }
    iVar4 = iStack00000008;
    uVar8 = *(uint *)(iStack00000008 + 4) >> 0xe;
    if (((uVar8 & 1) != 0) && (*(char *)((int)param_1 + 0x3a) == '\0')) {
      piVar6 = FUN_00b3d520();
      (**(code **)(*piVar6 + 0x70))((void *)(piVar6), iVar4,0x40969046,0,0,0);
    }
    *(byte *)((int)param_1 + 0x3a) = (byte)uVar8 & 1;
  }
  bVar10 = (*(uint *)(*(int *)(param_1[0xd] + 0x264) + 0x170) & 0x800) == 0x800;
  iStack00000008 = CONCAT31(GHIDRA_PART(uint3, iStack00000008, 1),bVar10);
  bVar10 = FUN_00c8b220((void *)param_1[3],0x7d2bf7a3,0x30e8811,bVar10,(int *)0x0);
  if (bVar10) {
    FUN_00c88a00((void *)param_1[3],0x30e8811,0x44800000);
    FUN_00c8a020((void *)param_1[3],0x30e8811,*(int *)(param_1[0xd] + 0x25c));
  }
  puVar1 = (uint *)(*(int *)(param_1[0xd] + 0x264) + 0x170);
  *puVar1 = *puVar1 & 0xfffff7ff;
  return;
}
#undef fStack_10
#undef auStack_c

// FUN_00e889f0 @ 0x00e889f0 (SporeApp(V2).c:1676444) [vcall_this]
void FUN_00e889f0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
  if (iVar1 != 0) {
    if (param_1 != '\0') {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 1;
      return;
    }
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
  }
  return;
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

// FUN_00e88c30 @ 0x00e88c30 (SporeApp(V2).c:1676567) [vcall_this]
undefined4 * FUN_00e88c30(void *this, undefined4 *param_1, int param_2_, undefined4 param_3)
{
  char param_2 = (char)param_2_;
  void *this_00;
  undefined4 *this_01;
  int *piVar1;
  
  if (param_2 == '\0') {
    if (param_1 != (undefined4 *)0x0) {
      FUN_00e06940(param_1,'\x01');
      param_1 = (undefined4 *)0x0;
    }
  }
  else if (param_1 == (undefined4 *)0x0) {
    this_00 = (void *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
    if (this_00 == (void *)0x0) {
      this_01 = (undefined4 *)0x0;
    }
    else {
      this_01 = FUN_00e06a10(this_00,param_3,0x3ffb28c,0x4d428c1,L"CivConversionBar",0xe9f70df9);
    }
    FUN_00e06c50(this_01,*(int **)((int)this + 0xc));
    piVar1 = (int *)FUN_00bd9b40(*(int *)((int)this + 0xc));
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x1186577);
      FUN_00e06cf0(this_01,piVar1);
      return this_01;
    }
    FUN_00e06cf0(this_01,(int *)0x0);
    return this_01;
  }
  return param_1;
}

// FUN_00e88ce0 @ 0x00e88ce0 (SporeApp(V2).c:1676603) [vcall_this]
void FUN_00e88ce0(void *param_1)
{
  float *pfVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  
  if (*(int *)((int)param_1 + 0xc) != 0) {
    piVar4 = FUN_00e88c30(param_1,*(undefined4 **)((int)param_1 + 0x10),
                          *(int *)(*(int *)((int)param_1 + 0xc) + 0x754) != -1,1);
    piVar2 = *(int **)((int)param_1 + 0x10);
    if (piVar4 != piVar2) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)param_1 + 0x10) = piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if ((*(int *)(*(int *)((int)param_1 + 0xc) + 0x74c) == -1) ||
       (pfVar1 = (float *)(*(int *)((int)param_1 + 0xc) + 0x748),
       100.0 < *pfVar1 || *pfVar1 == 100.0)) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    piVar4 = FUN_00e88c30(param_1,*(undefined4 **)((int)param_1 + 0x14),cVar3,0);
    piVar2 = *(int **)((int)param_1 + 0x14);
    if (piVar4 != piVar2) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)param_1 + 0x14) = piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if ((*(int *)(*(int *)((int)param_1 + 0xc) + 0x75c) == -1) ||
       (cVar3 = (**(code **)(*(int *)(*(int *)((int)param_1 + 0xc) + 0x120) + 0x58))((void *)(*(int *)((int)param_1 + 0xc) + 0x120)),
       cVar3 != '\0')) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    piVar4 = FUN_00e88c30(param_1,*(undefined4 **)((int)param_1 + 0x18),cVar3,2);
    piVar2 = *(int **)((int)param_1 + 0x18);
    if (piVar4 != piVar2) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)param_1 + 0x18) = piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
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

// FUN_00e88e10 @ 0x00e88e10 (SporeApp(V2).c:1676680) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e88e10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffe4;
  char cVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *unaff_EBX;
#define ppiStack_28 GHIDRA_FVAR(int **, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    iStack_24 = 0xe88e2e;
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
  }
  iStack_24 = 0xe88e3a;
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c10) {
    *(undefined4 *)((int)this + 0x18) = DAT_015a87b4;
    *(undefined4 *)((int)this + 0x1c) = DAT_015a87b8;
    *(undefined4 *)((int)this + 0x20) = DAT_015a87bc;
  }
  else {
    iStack_24 = 0xe88e6c;
    iVar5 = (**(code **)(*piVar2 + 0x84))((void *)(piVar2));
    iStack_24 = 0xe88e73;
    puVar4 = (undefined4 *)FUN_00bd99e0(iVar5);
    *(undefined4 *)((int)this + 0x18) = *puVar4;
    *(undefined4 *)((int)this + 0x1c) = puVar4[1];
    *(undefined4 *)((int)this + 0x20) = puVar4[2];
  }
  iStack_24 = 0xe88e96;
  cVar1 = (**(code **)(piVar2[0xd] + 0x90))((void *)(piVar2 + 0xd));
  if (cVar1 == '\0') {
    ppiStack_28 = (int **)((int)this + 0x24);
  }
  else {
    iStack_24 = 0xe88ea7;
    puVar4 = (undefined4 *)(**(code **)(piVar2[0xd] + 0x98))((void *)(piVar2 + 0xd));
    piStack_c = (int *)*puVar4;
    uStack_8 = puVar4[1];
    uStack_4 = puVar4[2];
    ppiStack_28 = &piStack_c;
  }
  iVar5 = *(int *)this;
  iStack_24 = (int)this + 0x18;
  piVar2 = FUN_00b3d520();
  (**(code **)(iVar5 + 0x28))(param_1,piVar2);
  iVar5 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    iVar6 = (**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), &PTR_LAB_013f94d4);
    if (iVar6 != 0) {
      iVar6 = FUN_008e7f80(iVar6);
      if (iVar6 == 2) {
        iVar6 = (**(code **)(**(int **)((int)this + 0xc) + 0x98))((void *)(*(int *)((int)this + 0xc)));
        unaff_EBX = *(int **)(iVar6 + 8);
        SetKeyKind((int)&stack0xffffffe4,0x7e,0);
        (**(code **)(**(int **)((int)this + 0xc) + 0x94))((void *)(*(int *)((int)this + 0xc)), &stack0xffffffe4);
        iVar6 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
        *(undefined4 *)(iVar6 + 0x4c) = 0x3ecccccd;
        *(undefined4 *)(iVar6 + 0x50) = 0x3ecccccd;
        *(undefined4 *)(iVar6 + 0x54) = 0x3ecccccd;
      }
    }
  }
  piStack_c = (int *)0x0;
  piVar7 = (int *)PropertyManager();
  piVar2 = piStack_c;
  if (piStack_c != (int *)0x0) {
    piStack_c = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar1 = (**(code **)(*piVar7 + 0x30))((void *)(piVar7), 0xb6a5c63d,&piStack_c);
  if (cVar1 != '\0') {
    if ((iVar5 == 0xecade42) || (iVar5 == 0xff10521)) {
      if (unaff_EBX != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x1ca5e86,&ppiStack_28);
        if ((cVar1 != '\0') && (*(short *)((int)ppiStack_28 + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(ppiStack_28);
          *(undefined4 *)((int)this + 0x44) = *puVar4;
        }
      }
    }
    else if (iVar5 == 0x1007ae63) {
      FUN_0040cf10(unaff_EBX,0x1c38187,(undefined4 *)((int)this + 0x44));
    }
    else {
      FUN_0040cf10(unaff_EBX,0x1ca5e8e,(undefined4 *)((int)this + 0x44));
    }
  }
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  *(undefined4 *)((int)this + 0x3c) = 0x3f800000;
  FUN_00bc3130((int)this + 0x60);
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return;
}
#undef ppiStack_28
#undef iStack_24
#undef piStack_c
#undef uStack_8
#undef uStack_4

// FUN_00e89060 @ 0x00e89060 (SporeApp(V2).c:1676790) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00e89060_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00e89346();
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  undefined4 *puVar11;
  float10 fVar12;
  undefined4 uVar13;
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if ((int *)param_1[3] == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)param_1[3] + 0xb8))(0xe9cb8ba);
  }
  local_34 = DAT_016c4bbc;
  local_30 = DAT_016c4bc0;
  local_36 = 0;
  local_2c = DAT_016c4bc4;
  local_38 = 0;
  local_28 = 1.0;
  FUN_0041cb40(local_24,&DAT_016c4b98);
  puVar4 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0x2c))();
  local_34 = *puVar4;
  local_30 = puVar4[1];
  local_2c = puVar4[2];
  local_38 = local_38 | 4;
  local_36 = local_36 + 1;
  pfVar5 = (float *)(**(code **)(*(int *)param_1[3] + 0x30))();
  puVar4 = FUN_0059c190(&uStack_5c,pfVar5);
  puVar11 = local_24;
  for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar11 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar11 = puVar11 + 1;
  }
  local_38 = local_38 | 2;
  local_36 = local_36 + 1;
  fVar12 = (float10)(**(code **)(*(int *)param_1[3] + 0x34))();
  local_36 = local_36 + 1;
  local_28 = (float)fVar12;
  if ((piVar3 == (int *)0x0) ||
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x1007ae63), piVar3 == (int *)0x0)) {
LAB_00e89346: ;
    if ((int *)param_1[0x20] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x20] + 0xc))(0);
      piVar3 = (int *)param_1[0x20];
      if (piVar3 != (int *)0x0) {
        param_1[0x20] = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar3 = (int *)0x0;
      uVar13 = 1;
      iVar10 = FUN_010666a0();
      pvVar9 = (void *)FUN_01067e60(iVar10);
      FUN_00e0f9c0(pvVar9,param_1,uVar13,piVar3);
    }
  }
  else {
    iVar10 = (**(code **)(*piVar3 + 0x84))((void *)(piVar3));
    if (*(float *)(iVar10 + 0x748) < 100.0) {
      iVar10 = (**(code **)(*piVar3 + 0x84))((void *)(piVar3));
      cVar2 = FUN_00bd83a0(iVar10);
      if (cVar2 == '\0') goto LAB_00e89346;
    }
    piVar1 = param_1 + 0x20;
    if (param_1[0x20] == 0) {
      piVar6 = (int *)FUN_0067ddd0();
      piVar7 = (int *)*piVar1;
      if (piVar7 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x7dbe7f0,0,piVar1);
      if (cVar2 != '\0') {
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
        (**(code **)(piVar3[0xd] + 0x2c))((void *)(piVar3 + 0xd));
        piVar7 = (int *)EA_Audio_GetSystemAT();
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
        }
        FUN_00571f80();
        iVar10 = (**(code **)(*piVar3 + 0x84))((void *)(piVar3));
        iVar10 = *(int *)(iVar10 + 0x74c);
        FUN_00b3d300();
        iVar8 = FUN_00b1f9d0();
        if (iVar10 == iVar8) {
          uStack_44 = 0;
          uStack_58 = local_34;
          uStack_54 = local_30;
          piStack_48 = (int *)0x0;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_4c = 0x20000;
          uStack_50 = local_2c;
          uStack_5c = 0xff000000;
          piVar3 = (int *)(**(code **)(*piVar3 + 0x84))((void *)(piVar3));
          FUN_00b5f950(&piStack_48,piVar3);
          piVar7 = (int *)0x0;
          uVar13 = 1;
          piVar3 = param_1;
          iVar10 = FUN_010666a0();
          pvVar9 = (void *)FUN_01067e60(iVar10);
          FUN_00e0f9c0(pvVar9,piVar3,uVar13,piVar7);
          iVar8 = 0;
          puVar4 = &uStack_5c;
          iVar10 = FUN_010666a0();
          pvVar9 = (void *)FUN_01067e60(iVar10);
          FUN_00e10580(pvVar9,param_1,puVar4,iVar8);
          if (piStack_48 != (int *)0x0) {
            (**(code **)(*piStack_48 + 4))((void *)(piStack_48));
          }
        }
      }
    }
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &local_38);
      return;
    }
  }
  return;
}
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef piStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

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

// FUN_00e89530 @ 0x00e89530 (SporeApp(V2).c:1677023) [frame, vcall_this]
void FUN_00e89530(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [4], 0x24)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar5 = *(int *)(param_1 + 0x30c) - *(int *)(param_1 + 0x308);
  iVar1 = iVar5 >> 0x1f;
  iVar5 = iVar5 / 0x38 + iVar1;
  uVar2 = iVar5 - iVar1;
  if (iVar5 != iVar1) {
    *(undefined4 *)((int)this + 0x48) = 0;
  }
  if (1 < uVar2) {
    *(undefined4 *)((int)this + 0x4c) = 1;
  }
  if (2 < uVar2) {
    *(undefined4 *)((int)this + 0x50) = 2;
  }
  if (3 < uVar2) {
    *(undefined4 *)((int)this + 0x54) = 3;
  }
  local_34 = DAT_016c4bbc;
  local_30 = DAT_016c4bc0;
  local_2c = DAT_016c4bc4;
  local_28 = 0x3f800000;
  local_38 = 0;
  local_36 = 0;
  local_24[0] = DAT_016c4b98;
  local_24[1] = DAT_016c4b9c;
  local_24[2] = DAT_016c4ba0;
  local_24[3] = DAT_016c4ba4;
  local_14 = DAT_016c4ba8;
  local_10 = DAT_016c4bac;
  piVar6 = (int *)((int)this + 0x48);
  local_c = DAT_016c4bb0;
  local_8 = DAT_016c4bb4;
  local_4 = DAT_016c4bb8;
  local_48 = 4;
  do {
    if (*piVar6 != -1) {
      uVar3 = FUN_00c88910(*(void **)((int)this + 0xc),param_2);
      if ((char)uVar3 == '\0') {
        piVar4 = (int *)FUN_00c8b060(*(void **)((int)this + 0xc),param_3,0,param_2);
        if (piVar4 != (int *)0x0) {
          iVar1 = *(int *)(param_1 + 0x308) + *piVar6 * 0x38;
          puVar7 = (undefined4 *)(iVar1 + 0x14);
          puVar8 = local_24;
          for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          local_34 = *(undefined4 *)(iVar1 + 4);
          local_30 = *(undefined4 *)(iVar1 + 8);
          local_2c = *(undefined4 *)(iVar1 + 0xc);
          local_38 = local_38 | 6;
          local_36 = local_36 + 2;
          (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &local_38);
          FUN_00c88980(*(void **)((int)this + 0xc),param_2);
        }
      }
    }
    piVar6 = piVar6 + 1;
    param_2 = param_2 + 1;
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  return;
}
#undef local_48
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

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

// FUN_00e899b0 @ 0x00e899b0 (SporeApp(V2).c:1677154) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e899b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc4;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
#define auStack_28 GHIDRA_FARR(undefined1, [40], 0x28)
  
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0x903c3ea3);
  if (piVar2 == (int *)0x0) {
    return;
  }
  (**(code **)*piVar2)((void *)(piVar2));
  piVar6 = (int *)(param_1 + 0x34);
  if (*piVar6 != 0) {
    FUN_0041cb40(auStack_28,&DAT_016c4b98);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    (**(code **)(*(int *)*piVar6 + 0x18))((void *)(*piVar6), &stack0xffffffc4);
    goto LAB_00e89bec;
  }
  uVar3 = (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
  switch(uVar3) {
  case 1: ;
    piVar4 = (int *)FUN_0067ddd0();
    puVar5 = (undefined4 *)(*piVar4 + 0x2c);
    piVar4 = FUN_00a16f40(piVar6);
    uVar3 = 0xf78fa47a;
    goto LAB_00e89af6;
  case 2: ;
    piVar4 = (int *)FUN_0067ddd0();
    iVar1 = *piVar4;
    piVar4 = FUN_00a16f40(piVar6);
    (**(code **)(iVar1 + 0x2c))(0xced4a9a6,0,piVar4);
    break;
  case 3: ;
    piVar4 = (int *)FUN_0067ddd0();
    puVar5 = (undefined4 *)(*piVar4 + 0x2c);
    piVar4 = FUN_00a16f40(piVar6);
    uVar3 = 0xf1910322;
    goto LAB_00e89af6;
  case 4: ;
    piVar4 = (int *)FUN_0067ddd0();
    iVar1 = *piVar4;
    piVar4 = FUN_00a16f40(piVar6);
    (**(code **)(iVar1 + 0x2c))(0xbd61f72b,0,piVar4);
    break;
  case 5: ;
    piVar4 = (int *)FUN_0067ddd0();
    puVar5 = (undefined4 *)(*piVar4 + 0x2c);
    piVar4 = FUN_00a16f40(piVar6);
    uVar3 = 0x60d7cad6;
    goto LAB_00e89af6;
  case 6: ;
    piVar4 = (int *)FUN_0067ddd0();
    puVar5 = (undefined4 *)(*piVar4 + 0x2c);
    piVar4 = FUN_00a16f40(piVar6);
    uVar3 = 0xef2700b6;
LAB_00e89af6: ;
    (*(code *)*puVar5)(uVar3,0,piVar4);
    break;
  case 7: ;
    piVar4 = (int *)FUN_0067ddd0();
    iVar1 = *piVar4;
    piVar4 = FUN_00a16f40(piVar6);
    (**(code **)(iVar1 + 0x2c))(0x62019f3a,0,piVar4);
  }
  if (*piVar6 != 0) {
    FUN_00434040((undefined2 *)&stack0xffffffc4);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    (**(code **)(*(int *)*piVar6 + 0x18))((void *)(*piVar6), &stack0xffffffc4);
    (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
LAB_00e89bec: ;
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return;
}
#undef auStack_28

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

// FUN_00e89d60 @ 0x00e89d60 (SporeApp(V2).c:1677269)
undefined4 * FUN_00e89d60(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_01486308;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0x40000000;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0xf] = 1;
  param_1[0xe] = &DAT_0154df28;
  return param_1;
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

// FUN_00e89eb0 @ 0x00e89eb0 (SporeApp(V2).c:1677308) [ci_lift, frame]
void FUN_00e89eb0_ghidra(void *this, undefined4 param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_2 = (undefined1)param_2_;
  void *this_00;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  this_00 = (void *)((int)this + 0x34);
  sym_1_find_082850(this_00,&local_8,&param_1);
  if (local_8 != *(int *)(*(int *)((int)this + 0x38) + *(int *)((int)this + 0x3c) * 4)) {
    FUN_00ad3da0(this_00,&param_1);
    FUN_00572020();
    FUN_01068380(this_00,&local_8,local_8,local_4);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00e89f20 @ 0x00e89f20 (SporeApp(V2).c:1677327)
void FUN_00e89f20(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01486308;
  FUN_00c8b0a0((void *)param_1[3],1);
  FUN_00e89eb0(param_1,0x3f69195,1);
  FUN_005687d0(param_1[0xe],param_1[0xf]);
  param_1[0x10] = 0;
  if (1 < (uint)param_1[0xf]) {
    FUN_00f47380(param_1[0xe]);
  }
  FUN_00e92660(param_1);
  return;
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

// FUN_00e8be60 @ 0x00e8be60 (SporeApp(V2).c:1677436) [ci_lift, vcall_this]
void FUN_00e8be60_ghidra(int param_1)
{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xa0))((void *)(*(int *)(param_1 + 0xc)));
  if (cVar1 != '\0') {
    FUN_00c17350(*(void **)(param_1 + 0xc),0x62edba5,0);
    uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x98))((void *)(*(int *)(param_1 + 0xc)));
    switch(uVar2) {
    case 1: ;
      FUN_00c1d400(*(void **)(param_1 + 0xc),0xd8b86866);
      return;
    case 2: ;
      FUN_00c1d400(*(void **)(param_1 + 0xc),0xa01d381f);
      return;
    case 3: ;
      FUN_00c1d400(*(void **)(param_1 + 0xc),0xa31d75a8);
      return;
    case 4: ;
      FUN_00c1d400(*(void **)(param_1 + 0xc),0x121dd1fe);
      return;
    case 5: ;
      FUN_00c1d400(*(void **)(param_1 + 0xc),0x7a16b9e7);
    }
  }
  return;
}

// FUN_00e8bf20 @ 0x00e8bf20 (SporeApp(V2).c:1677468) [ci_lift, vcall_this]
void FUN_00e8bf20_ghidra(int param_1)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0xa4))((void *)(*(int *)(param_1 + 0xc)));
  if (((*(byte *)(*(int *)(param_1 + 0xc) + 0x330) & 1) == 0) ||
     (iVar4 = FUN_00c41ec0(*(int *)(param_1 + 0xc) + 0xc0), *(float *)(iVar4 + 0x6c) <= 5.0)) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xa8))((void *)(*(int *)(param_1 + 0xc)));
    uVar5 = 0x6885174;
    if (cVar1 != '\0') {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xb61) = 0;
      FUN_00c17350(*(void **)(param_1 + 0xc),0x6885174,0);
      FUN_00c17350(*(void **)(param_1 + 0xc),0x62edba6,0);
      if (iVar3 < 2) {
        return;
      }
      if (3 < iVar3) {
        return;
      }
      bVar2 = FUN_00c0b780(*(int *)(param_1 + 0xc));
      if ((bVar2) && (bVar2 = FUN_00c0b7a0(*(int *)(param_1 + 0xc)), bVar2)) {
        FUN_00c1d460(*(void **)(param_1 + 0xc),0xbde1a55d);
        return;
      }
      bVar2 = FUN_00c0b7a0(*(int *)(param_1 + 0xc));
      if (!bVar2) {
        FUN_00c1d460(*(void **)(param_1 + 0xc),0x275458db);
        return;
      }
      FUN_00c1d460(*(void **)(param_1 + 0xc),0xde4f1682);
      return;
    }
  }
  else {
    iVar3 = FUN_00c14e70(*(int *)(param_1 + 0xc));
    if (iVar3 != 0) {
      return;
    }
    FUN_00c1d460(*(void **)(param_1 + 0xc),0x57619fab);
    uVar5 = 0x62edba6;
  }
  FUN_00c17350(*(void **)(param_1 + 0xc),uVar5,0);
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

// FUN_00e8c070 @ 0x00e8c070 (SporeApp(V2).c:1677540)
void FUN_00e8c070(void *this, int param_1)
{
  char *pcVar1;
  undefined *puVar2;
  
  FUN_00e8be60((int)this);
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c05) {
    if ((*(char *)(param_1 + 0xb62) == '\0') ||
       (pcVar1 = (char *)(param_1 + 0xb5e), GHIDRA_PART(uchar, param_1, 0) = '\x01', *pcVar1 != '\0')) {
      GHIDRA_PART(uchar, param_1, 0) = '\0';
    }
    FUN_00c201a0(*(void **)((int)this + 0xc),(char)param_1,DAT_015a881c,0x372a3c5);
  }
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

// FUN_00e8c120 @ 0x00e8c120 (SporeApp(V2).c:1677583) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e8c120_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x98);
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 uVar9;
  void *pvVar10;
  void *pvVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float10 fVar14;
  float fVar15;
  float *pfVar16;
#define cStack_94 GHIDRA_FVAR(char, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(ushort, 0x8c)
#define sStack_8a GHIDRA_FVAR(short, 0x8a)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define auStack_78 GHIDRA_FARR(undefined4, [9], 0x78)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (*(char *)(param_1[3] + 0x135) != '\0') {
    piVar5 = *(int **)(param_1[3] + 0xb54);
    piVar1 = (int *)param_1[4];
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        FUN_00a02c30((int)piVar5);
      }
      param_1[4] = (int)piVar5;
      if (piVar1 != (int *)0x0) {
        FUN_00a05270(piVar1);
      }
    }
    if (param_1[4] != 0) {
      iVar4 = FUN_00b3d320();
      piVar5 = (int *)FUN_00b1de80(iVar4);
      if (piVar5 != (int *)0x0) {
        if (piVar5[0xc] == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_006237a0(piVar5[0xc]);
        }
        if (piVar5[0xd] + iVar4 != DAT_016c4bcc) {
          DAT_016c4bcc = piVar5[0xd] + iVar4;
          FUN_0040cf10(piVar5,0x52583bc,&DAT_015a8804);
          DAT_015a8804 = DAT_015a8804 * DAT_015a8804;
          FUN_0040cf10(piVar5,0x52583d4,&DAT_015a8808);
          DAT_015a8808 = DAT_015a8808 * DAT_015a8808;
        }
      }
      pfVar6 = (float *)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x2c))((void *)(param_1[3] + 0xc0));
      fVar15 = (DAT_0167ea30 - *pfVar6) * (DAT_0167ea30 - *pfVar6) +
               (DAT_0167ea38 - pfVar6[2]) * (DAT_0167ea38 - pfVar6[2]) +
               (DAT_0167ea34 - pfVar6[1]) * (DAT_0167ea34 - pfVar6[1]);
      uStack_90 = 1.0;
      *(float *)(param_1[3] + 0x128) = SQRT(fVar15);
      if (fVar15 <= DAT_015a87fc) {
        if (DAT_015a8800 < fVar15) {
          uStack_90 = 1.0 - (fVar15 - DAT_015a8800) / (DAT_015a87fc - DAT_015a8800);
        }
      }
      else {
        uStack_90 = 0.0;
      }
      puVar7 = (undefined *)FUN_00b5b800();
      if ((puVar7 != &DAT_01654c10) || (*(int *)(DAT_016c7aa4 + 0xcc) != 1)) {
        cVar3 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
        if (cVar3 == '\0') {
          (**(code **)(*param_1 + 0x18))((void *)(param_1), 1);
        }
        (**(code **)(*param_1 + 0x10))((void *)(param_1), 0.0 < uStack_90);
      }
      puVar7 = (undefined *)FUN_00b5b800();
      if ((0x1654c00 < (int)puVar7) && (((int)puVar7 < 0x1654c03 || (puVar7 == &DAT_01654c10)))) {
        *(undefined1 *)(param_1 + 5) = 0;
      }
      if (((char)param_1[5] != '\0') && (uStack_90 < *(float *)(param_1[4] + 0x80))) {
        *(float *)(param_1[4] + 0x80) = uStack_90;
      }
      if (*(char *)(param_1[3] + 0xb5d) != '\0') {
        FUN_00a047d0((void *)param_1[4],'\x01');
        *(undefined1 *)(param_1[3] + 0xb5d) = 0;
        *(undefined4 *)(param_1[3] + 0x330) = 0;
      }
      iVar4 = *(int *)(param_1[4] + 0x180);
      if (iVar4 != 0) {
        iVar8 = FUN_00a02bd0(param_1[4]);
        uStack_90 = (float)CONCAT31(GHIDRA_PART(uint3, uStack_90, 1),iVar8 != 0);
        (**(code **)(*(int *)(param_1[3] + 0xc0) + 0x4c))((void *)(param_1[3] + 0xc0), uStack_90);
        if (*(char *)(param_1[3] + 0xf90) == '\0') {
          *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffe;
        }
        else {
          *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 1;
        }
      }
      if ((*(uint *)(param_1[3] + 0xb58) >> 9 & 1) == 0) {
        uVar9 = 2;
        if (fVar15 <= DAT_015a8804) {
          if (DAT_015a8808 < fVar15) {
            uVar9 = 1;
          }
        }
        else {
          uVar9 = 0;
        }
        FUN_00c0c300((void *)param_1[3],uVar9);
      }
      pvVar10 = (void *)FUN_00b3d370();
      if (((((*(char *)((int)pvVar10 + 0x20) != '\0') && (*(int *)(param_1[4] + 0x180) != 0)) &&
           (uVar2 = *(uint *)(*(int *)(param_1[4] + 0x180) + 4), (uVar2 >> 0xe & 1) != 0)) &&
          (((uVar2 >> 0x12 & 1) == 0 &&
           (cVar3 = (**(code **)(*(int *)(param_1[3] + 0xc0) + 0x48))((void *)(param_1[3] + 0xc0)), cVar3 != '\0')))) &&
         (*(char *)(param_1[3] + 0xf90) != '\0')) {
        FUN_00409930(&uStack_8c);
        pfVar6 = (float *)FUN_00c0e580(param_1[3]);
        fStack_48 = *pfVar6;
        fStack_44 = pfVar6[1];
        fStack_40 = pfVar6[2];
        uVar9 = FUN_004232c0(&fStack_48,(float *)&DAT_016c4bd8);
        if ((char)uVar9 != '\0') {
          pfVar6 = (float *)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x2c))((void *)(param_1[3] + 0xc0));
          fStack_48 = *pfVar6;
          fStack_44 = pfVar6[1];
          fStack_40 = pfVar6[2];
        }
        pfVar6 = &fStack_48;
        pfVar16 = afStack_3c;
        pvVar11 = (void *)FUN_00b3d350();
        FUN_00b7e3b0(pvVar11,pfVar16,pfVar6);
        fStack_54 = 0.0;
        fStack_50 = 0.0;
        fStack_4c = 1.0;
        FUN_006ba840(&uStack_8c,&fStack_54,afStack_3c);
        pfVar6 = &fStack_48;
        if (*(char *)(param_1[3] + 0x137) == '\0') {
          pfVar16 = afStack_30;
          pvVar11 = (void *)FUN_00b3d350();
          pfVar6 = (float *)FUN_00b815a0(pvVar11,pfVar16,pfVar6);
        }
        fStack_88 = *pfVar6;
        fStack_84 = pfVar6[1];
        fStack_80 = pfVar6[2];
        uStack_8c = uStack_8c | 4;
        sStack_8a = sStack_8a + 1;
        fStack_54 = fStack_88;
        fStack_50 = fStack_84;
        fStack_4c = fStack_80;
        fVar14 = (float10)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x70))((void *)(param_1[3] + 0xc0));
        sStack_8a = sStack_8a + 1;
        fStack_7c = (float)(fVar14 + fVar14);
        FUN_00ac7680(pvVar10,&uStack_8c,1.0);
      }
      cVar3 = (**(code **)(*(int *)(param_1[3] + 0xc0) + 0x58))((void *)(param_1[3] + 0xc0));
      if (cVar3 != '\0') {
        FUN_00e8bf20((int)param_1);
      }
      pvVar10 = (void *)param_1[3];
      if (*(int *)(*(int *)((int)pvVar10 + 0xb20) + 0x648) < 1) {
        iVar4 = FUN_00c14e70((int)pvVar10);
        if (iVar4 != 0) {
          FUN_00c17350((void *)param_1[3],0x73e4cdf,0);
        }
      }
      else {
        FUN_00c201a0(pvVar10,0.0 < *(float *)((int)pvVar10 + 0xe58),0x5e361462,0x73e4cdf);
        piVar5 = (int *)FUN_00c14e70(param_1[3]);
        if (piVar5 != (int *)0x0) {
          FUN_00434040(&uStack_8c);
          (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &uStack_8c);
          fVar14 = (float10)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x34))((void *)(param_1[3] + 0xc0));
          fStack_80 = (float)fVar14;
          uStack_90 = (float)CONCAT22(GHIDRA_PART(ushort, uStack_90, 2) + 1,(undefined2)uStack_90);
          (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &uStack_90);
        }
      }
      if (*(int *)(*(int *)(param_1[3] + 0xb20) + 0x69c) != 0) {
        cVar3 = FUN_00c0c130(param_1[3]);
        FUN_00c201a0((void *)param_1[3],cVar3,0xdca300c0,0x77492d8);
        piVar5 = (int *)FUN_00c14e70(param_1[3]);
        if (piVar5 != (int *)0x0) {
          FUN_00434040(&uStack_8c);
          (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &uStack_8c);
          fVar14 = (float10)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x34))((void *)(param_1[3] + 0xc0));
          fStack_80 = (float)fVar14;
          uStack_90 = (float)CONCAT22(GHIDRA_PART(ushort, uStack_90, 2) + 1,(undefined2)uStack_90);
          (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &uStack_90);
        }
      }
      pvVar10 = (void *)param_1[3];
      if (*(int *)(*(int *)((int)pvVar10 + 0xb20) + 0x694) == 0) {
        iVar4 = FUN_00c14e70((int)pvVar10);
        if (iVar4 != 0) {
          FUN_00c17350((void *)param_1[3],0x7e2fedf,0);
        }
      }
      else {
        FUN_00c201a0(pvVar10,*(char *)((int)pvVar10 + 0xbb0),0xdaee4c72,0x7e2fedf);
        piVar5 = (int *)FUN_00c14e70(param_1[3]);
        if (piVar5 != (int *)0x0) {
          FUN_00434040(&uStack_8c);
          (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &uStack_8c);
          fVar14 = (float10)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x34))((void *)(param_1[3] + 0xc0));
          fStack_80 = (float)fVar14;
          uStack_90 = (float)CONCAT22(GHIDRA_PART(ushort, uStack_90, 2) + 1,(undefined2)uStack_90);
          (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &uStack_90);
        }
      }
      pvVar10 = (void *)param_1[3];
      if ((*(char *)((int)pvVar10 + 0xe68) == '\0') ||
         (cStack_94 = '\x01', *(char *)((int)pvVar10 + 0xb5e) != '\0')) {
        cStack_94 = '\0';
      }
      FUN_00c201a0(pvVar10,cStack_94,0xc29a026f,0x7a16140);
      piVar5 = (int *)FUN_00c14e70(param_1[3]);
      if (piVar5 != (int *)0x0) {
        FUN_00434040(&uStack_8c);
        (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &uStack_8c);
        fVar14 = (float10)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x34))((void *)(param_1[3] + 0xc0));
        fStack_80 = (float)fVar14;
        uStack_90 = (float)CONCAT22(GHIDRA_PART(ushort, uStack_90, 2) + 1,(undefined2)uStack_90);
        (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &uStack_90);
      }
      piVar5 = (int *)param_1[3];
      if ((piVar5 == (int *)0x0) || (iVar4 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5)), iVar4 != 0x18eb4b7)) {
        iVar4 = param_1[3];
        if ((*(uint *)(iVar4 + 0x110) & 0x800) == 0) {
          iVar4 = FUN_00c14e70(iVar4);
          if (iVar4 != 0) {
            FUN_00c17350((void *)param_1[3],0x6452ca4,0);
          }
        }
        else {
          iVar4 = FUN_00c14e70(iVar4);
          if (iVar4 == 0) {
            FUN_00c1d400((void *)param_1[3],0x56192017);
            piVar5 = (int *)FUN_00c14e70(param_1[3]);
            if (piVar5 != (int *)0x0) {
              FUN_00434040(&uStack_8c);
              (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &uStack_8c);
              fVar14 = (float10)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x74))((void *)(param_1[3] + 0xc0));
              fStack_80 = (float)fVar14;
              uStack_90 = (float)CONCAT22(GHIDRA_PART(ushort, uStack_90, 2) + 1,(undefined2)uStack_90);
              (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &uStack_90);
            }
          }
          *(uint *)(param_1[3] + 0x110) = *(uint *)(param_1[3] + 0x110) & 0xfffff7ff;
        }
      }
      else {
        FUN_00e8c070(param_1,(int)piVar5);
      }
      if (*(char *)(param_1[3] + 0x134) != '\0') {
        *(undefined1 *)(param_1[3] + 0x134) = 0;
        FUN_00409930(&uStack_8c);
        pfVar6 = (float *)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x2c))((void *)(param_1[3] + 0xc0));
        fStack_88 = *pfVar6;
        fStack_84 = pfVar6[1];
        fStack_80 = pfVar6[2];
        uStack_8c = uStack_8c | 4;
        sStack_8a = sStack_8a + 1;
        fVar14 = (float10)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x34))((void *)(param_1[3] + 0xc0));
        fStack_7c = (float)fVar14;
        sStack_8a = sStack_8a + 1;
        pfVar6 = (float *)(**(code **)(*(int *)(param_1[3] + 0xc0) + 0x30))((void *)(param_1[3] + 0xc0));
        FUN_0059c190(auStack_24,pfVar6);
        puVar12 = auStack_24;
        puVar13 = auStack_78;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        uStack_8c = uStack_8c | 2;
        sStack_8a = sStack_8a + 1;
        FUN_00c89d60((void *)(param_1[3] + 0xc0),(int)&uStack_8c);
      }
      FUN_00c8aa60((int *)(param_1[3] + 0xc0));
    }
  }
  return;
}
#undef cStack_94
#undef uStack_90
#undef uStack_8c
#undef sStack_8a
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef auStack_78
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef afStack_3c
#undef afStack_30
#undef auStack_24
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e8cc90 @ 0x00e8cc90 (SporeApp(V2).c:1677886)
undefined4 * FUN_00e8cc90(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[9] = 0x3f6368f1;
  param_1[8] = 0x3f800000;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_01486510;
  param_1[0xb] = 0x5c4fce4c;
  param_1[0xd] = 0;
  param_1[0xe] = 1;
  param_1[0xf] = 0;
  return param_1;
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

// FUN_00e8cd30 @ 0x00e8cd30 (SporeApp(V2).c:1677918) [ci_lift, code_label, vcall_this, vcall_unknown_this]
undefined4 * FUN_00e8cd30_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00e8ce3d();
  extern uint LAB_00e8ce4e();
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iStack_c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x4ffcdeda);
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
  }
  iVar9 = piVar4[0x4b];
  iVar5 = FUN_00c35b60((int)piVar4);
  iVar1 = piVar4[0x4c];
  if (((*(int *)((int)this + 0x34) == iVar9) && (*(int *)((int)this + 0x38) == iVar5)) &&
     (*(int *)((int)this + 0x3c) == iVar1)) {
    uVar8 = *(undefined4 *)((int)this + 0x28);
    uVar2 = *(undefined4 *)((int)this + 0x2c);
    *param_1 = *(undefined4 *)((int)this + 0x24);
    param_1[1] = uVar8;
    param_1[2] = uVar2;
    goto LAB_00e8ce9d;
  }
  *(int *)((int)this + 0x34) = iVar9;
  *(int *)((int)this + 0x38) = iVar5;
  *(int *)((int)this + 0x3c) = iVar1;
  if ((int *)piVar4[0x4a] == (int *)0x0) {
    iStack_c = 0;
  }
  else {
    iStack_c = (**(code **)(*(int *)piVar4[0x4a] + 0x14))(0x4f176642);
  }
  if ((int *)piVar4[0x4a] == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    param_2 = (int *)(**(code **)(*(int *)piVar4[0x4a] + 0x14))(0x4f396a66);
  }
  iVar7 = piVar4[0x4a];
  iVar6 = FUN_00b3d2b0();
  iVar6 = FUN_00ac79d0(iVar6);
  if (iVar7 == iVar6) {
    iVar7 = FUN_00b3d300();
    param_2 = (int *)FUN_00bfc5f0(iVar7);
  }
  if (iStack_c == 0) {
LAB_00e8ce3d: ;
    if (param_2 != (int *)0x0) {
      bVar3 = FUN_00c8e870((int)param_2);
      if (!bVar3) goto LAB_00e8ce4e;
    }
  }
  else {
    bVar3 = FUN_00c0b780(iStack_c);
    if (bVar3) goto LAB_00e8ce3d;
LAB_00e8ce4e: ;
    if (iVar9 == 3) {
      iVar9 = 0;
    }
  }
  uVar8 = 0;
  if (iVar1 == 1) {
    if ((iVar9 < 5) && (iVar5 < 7)) {
      uVar8 = *(undefined4 *)(&DAT_01486400 + (iVar9 * 7 + iVar5) * 4);
    }
  }
  else {
    uVar8 = *(undefined4 *)(&DAT_01486490 + (iVar5 + iVar9 * 4) * 4);
  }
  uVar2 = *(undefined4 *)((int)this + 0x28);
  *param_1 = uVar8;
  param_1[1] = uVar2;
  param_1[2] = 0xb4b1178d;
LAB_00e8ce9d: ;
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  return param_1;
}

// FUN_00e8cec0 @ 0x00e8cec0 (SporeApp(V2).c:1678013) [ci_lift, frame, vcall_unknown_this]
int * FUN_00e8cec0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/cBundleView",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e8cc90(puVar2);
  }
  puVar2 = (undefined4 *)((int)this + 0x18);
  *puVar2 = 0x3f800000;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x20) = 0x3f800000;
  puVar4 = FUN_00e8cd30(this,local_c,param_1);
  puVar6 = (undefined4 *)((int)this + 0x24);
  *puVar6 = *puVar4;
  *(undefined4 *)((int)this + 0x28) = puVar4[1];
  *(undefined4 *)((int)this + 0x2c) = puVar4[2];
  iVar1 = *piVar3;
  piVar5 = FUN_00b3d520();
  (**(code **)(iVar1 + 0x28))(param_1,piVar5,puVar6,puVar2);
  return piVar3;
}
#undef local_c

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

// FUN_00e8d160 @ 0x00e8d160 (SporeApp(V2).c:1678073) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e8d160_ghidra(undefined4 *param_1)
{
  void *this;
  int *piVar1;
  
  *param_1 = &PTR_FUN_01486574;
  if ((int *)param_1[3] != (int *)0x0) {
    this = (void *)(**(code **)(*(int *)param_1[3] + 0xb8))(0xaeb336b4);
    if (this != (void *)0x0) {
      FUN_00c3e800(this,(int *)0x0);
    }
  }
  if ((void *)param_1[0xd] != (void *)0x0) {
    FUN_00a04af0((void *)param_1[0xd],(int *)0x0);
    piVar1 = (int *)FUN_00b33f40();
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), param_1[0xd]);
    piVar1 = (int *)param_1[0xd];
    if (piVar1 != (int *)0x0) {
      param_1[0xd] = 0;
      FUN_00a05270(piVar1);
    }
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    FUN_00a05270((int *)param_1[0xd]);
  }
  FUN_00e92660(param_1);
  return;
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

// FUN_00e8d790 @ 0x00e8d790 (SporeApp(V2).c:1678245) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e8d790_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  void *this;
  int *piVar2;
  uint uVar3;
  
  puVar1 = (undefined4 *)param_1[0xe];
  *param_1 = &PTR_FUN_01486644;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
    puVar1 = (undefined4 *)param_1[0xe];
    if (puVar1 != (undefined4 *)0x0) {
      param_1[0xe] = 0;
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
  }
  if (param_1[0xf] != 0) {
    uVar3 = 0x5b598fa;
    this = (void *)thunk_FUN_0080fee0();
    piVar2 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar3);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xe0))((void *)(piVar2), param_1[0xf]);
    }
    piVar2 = (int *)param_1[0xf];
    if (piVar2 != (int *)0x0) {
      param_1[0xf] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  puVar1 = (undefined4 *)param_1[0xe];
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  FUN_00e92660(param_1);
  return;
}

// FUN_00e8dd90 @ 0x00e8dd90 (SporeApp(V2).c:1678302) [vcall_this]
int FUN_00e8dd90(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00b3d520();
  iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x7f70e30b,0x5c4fce4c,0);
  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 2;
  *(undefined4 *)(iVar2 + 0x4c) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x50) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x54) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x58) = 0x3f800000;
  piVar1 = *(int **)(iVar2 + 100);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(iVar2 + 100) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return iVar2;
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

// FUN_00e8df50 @ 0x00e8df50 (SporeApp(V2).c:1678404) [frame, vcall_this]
void FUN_00e8df50(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_c = -0x169f5fc1;
  local_8 = 0;
  local_4 = 0;
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
    pvVar2 = (void *)FUN_00401090();
    iVar3 = FUN_004df420(pvVar2);
    iVar4 = FUN_00c6aa30(param_1);
    iVar5 = *(int *)(param_1 + 0x128);
    if (iVar4 == iVar3) {
      if ((iVar5 == 0) || (*(char *)(iVar5 + 0x84) == '\0')) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_00d51660();
        iVar5 = EA_XML_XmlReader_SourcePath(iVar5);
      }
      if (iVar5 == 0) {
        local_c = -0x784d533e;
      }
      else if (iVar5 == 1) {
        local_c = -0x784d533d;
      }
      else {
        local_c = -0x784d5340;
      }
    }
    else {
      local_c = -0x1d65672;
      if (*(char *)(iVar5 + 400) == '\0') {
        local_c = 0x2d12268b;
      }
    }
    local_8 = 0;
    local_4 = 0;
  }
  piVar6 = (int *)(**(code **)(*(int *)(param_1 + 0x34) + 0x98))((void *)(param_1 + 0x34));
  if (((*piVar6 != local_c) || (piVar6[1] != local_8)) || (piVar6[2] != local_4)) {
    (**(code **)(*(int *)(param_1 + 0x34) + 0x94))((void *)(param_1 + 0x34), &local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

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

// FUN_00e8e160 @ 0x00e8e160 (SporeApp(V2).c:1678514) [ci_lift, vcall_this, vcall_unknown_this]
int * FUN_00e8e160_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cNestView",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar2);
    piVar2[6] = 0x3f800000;
    piVar2[7] = 0x3f800000;
    *piVar2 = (int)&PTR_FUN_014866dc;
    piVar2[8] = 0x3f800000;
  }
  if (param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1b92b27);
  }
  FUN_00e8df50(iVar3);
  iVar1 = *piVar2;
  uVar4 = (**(code **)(*(int *)(iVar3 + 0x34) + 0x98))((void *)(iVar3 + 0x34), &DAT_015a8890);
  piVar5 = FUN_00b3d520();
  (**(code **)(iVar1 + 0x28))(param_1,piVar5,uVar4);
  return piVar2;
}

// FUN_00e8e220 @ 0x00e8e220 (SporeApp(V2).c:1678550) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e8e220_ghidra(int *param_1)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  
  piVar6 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x1b92b27);
  }
  if (*(char *)((int)piVar6 + 0xa9) != '\0') {
    iVar7 = FUN_00b3d310();
    if (*(int *)(iVar7 + 0x20) == 0) {
      iVar7 = (**(code **)(piVar6[0xd] + 0xac))((void *)(piVar6 + 0xd));
      if ((iVar7 != 0) && ((char)param_1[0xc] == '\0')) {
        uVar8 = FUN_00b53940(piVar6 + 0xd);
        if (uVar8 == 0) {
          piVar10 = piVar6;
          pvVar9 = (void *)FUN_00b3d310();
          FUN_00b48770(pvVar9,piVar10);
        }
      }
    }
    if ((char)piVar6[0x48] != '\0') {
      piVar10 = (int *)(**(code **)(piVar6[0xd] + 0x98))((void *)(piVar6 + 0xd));
      iVar7 = piVar10[1];
      iVar2 = piVar10[2];
      iVar3 = *piVar10;
      piVar10 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
      if (piVar10 == (int *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0x1b92b27);
      }
      FUN_00e8df50(iVar11);
      pcVar4 = *(code **)(piVar6[0xd] + 0x98);
      *(undefined1 *)(piVar6 + 0x48) = 0;
      piVar10 = (int *)(*pcVar4)();
      if (((iVar3 != *piVar10) || (iVar7 != piVar10[1])) || (iVar2 != piVar10[2])) {
        (**(code **)(piVar6[0xd] + 0xa4))((void *)(piVar6 + 0xd));
      }
    }
    iVar7 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
    if (iVar7 == 0) {
      cVar5 = (**(code **)(piVar6[0xd] + 0x90))((void *)(piVar6 + 0xd));
      if (cVar5 != '\0') {
        iVar7 = *param_1;
        uVar12 = (**(code **)(piVar6[0xd] + 0x98))((void *)(piVar6 + 0xd), &DAT_015a8890);
        piVar10 = FUN_00b3d520();
        (**(code **)(iVar7 + 0x28))(piVar6,piVar10,uVar12);
      }
    }
    (**(code **)(*param_1 + 0x18))((void *)(param_1), 1);
    (**(code **)(*param_1 + 0x10))((void *)(param_1), 1);
    iVar7 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
    if (iVar7 != 0) {
      piVar6 = (int *)SP_ModelManager();
      uVar8 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 0x6669387,0);
      if (uVar8 < 0x40) {
        puVar1 = (uint *)(iVar7 + 0x44 + (uVar8 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar8 & 0x1f);
      }
    }
    FUN_00e92ca0(param_1);
    return;
  }
  piVar10 = piVar6 + 0xd;
  iVar7 = (**(code **)(piVar6[0xd] + 0xac))((void *)(piVar6 + 0xd));
  if (iVar7 != 0) {
    pvVar9 = (void *)FUN_00b3d310();
    FUN_00b470b0(pvVar9,piVar6);
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), 0);
  (**(code **)(*param_1 + 0x10))((void *)(param_1), 0);
  (**(code **)(*piVar10 + 0xa4))((void *)(piVar10));
  return;
}

// FUN_00e8e420 @ 0x00e8e420 (SporeApp(V2).c:1678644) [frame, vcall_this, vcall_this_var]
#undef DAT_015d96fc
#undef DAT_015d97fc
#undef DAT_015d99fc
#define DAT_015d96fc (*(int *)GIMG(0x15d96fc))
#define DAT_015d97fc (*(int *)GIMG(0x15d97fc))
#define DAT_015d99fc (*(int *)GIMG(0x15d99fc))
void FUN_00e8e420(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x60);
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
#define auStack_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [7], 0x24)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar2 = (int *)FUN_00c8b040(*(void **)((int)this + 0xc),param_1,0,param_2,0);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
    uStack_34 = DAT_016c5370;
    uStack_30 = DAT_016c5374;
    sStack_36 = 0;
    uStack_2c = DAT_016c5378;
    uStack_38 = 0;
    iStack_28 = 0x3f800000;
    FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016c534c);
    puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xc) + 0x2c))((void *)(*(int *)((int)this + 0xc)));
    uStack_34 = *puVar3;
    uStack_30 = puVar3[1];
    uStack_2c = puVar3[2];
    uStack_38 = uStack_38 | 4;
    sStack_36 = sStack_36 + 1;
    pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0xc) + 0x30))((void *)(*(int *)((int)this + 0xc)));
    FUN_0059c190(auStack_5c,pfVar4);
    pcVar1 = *(code **)(*piVar2 + 0x18);
    puVar3 = auStack_5c;
    puVar7 = auStack_24;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    uStack_38 = uStack_38 | 2;
    sStack_36 = sStack_36 + 2;
    iStack_28 = param_3;
    (*pcVar1)((void *)(piVar2), &uStack_38);
    piVar5 = FUN_00a7a960(3);
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    piVar5[6] = 1;
    iVar6 = param_3 * 0xc;
    piVar5[4] = *(int *)(iVar6 + DAT_015d96fc);
    piVar5[5] = 0;
    piVar5[10] = 2;
    piVar5[8] = *(int *)(iVar6 + DAT_015d99fc);
    piVar5[9] = 0;
    piVar5[0xe] = 3;
    piVar5[0xc] = *(int *)(iVar6 + DAT_015d97fc);
    piVar5[0xd] = 0;
    (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 3,piVar5);
    (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 1);
    FUN_00c88980(*(void **)((int)this + 0xc),iStack_8);
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef iStack_28
#undef auStack_24
#undef iStack_8
#undef DAT_015d96fc
#undef DAT_015d97fc
#undef DAT_015d99fc
#define DAT_015d96fc (*(undefined4 *)GIMG(0x15d96fc))
#define DAT_015d97fc (*(undefined4 *)GIMG(0x15d97fc))
#define DAT_015d99fc (*(undefined4 *)GIMG(0x15d99fc))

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

// FUN_00e8ef10 @ 0x00e8ef10 (SporeApp(V2).c:1678801) [ci_lift, regvars, vcall_this]
void FUN_00e8ef10_ghidra(int param_1)
{
  void *this;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint unaff_EBP;
  char unaff_retaddr;
  int iVar5;
  
  if ((*(int **)(param_1 + 0xc) != (int *)0x0) &&
     (this = (void *)(**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0x398420d), this != (void *)0x0
     )) {
    iVar2 = *(int *)((int)this + 0x110);
    iVar5 = (unaff_EBP >> 8) << 8;
    if (((*(uint *)((int)this + 0x84) & 0x100) == 0) && (iVar1 = FUN_00d37cb0(), iVar1 != 0)) {
      if (iVar2 == 4) {
        iVar2 = FUN_00d37cb0();
        piVar3 = (int *)FUN_00b6fa60(iVar2);
        iVar2 = FUN_00d37cb0();
        piVar4 = (int *)FUN_00b6fa60(iVar2);
        if (((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0x60))((void *)(piVar3)), iVar2 == 3)) ||
           ((piVar4 != (int *)0x0 && (iVar2 = (**(code **)(*piVar4 + 0x60))((void *)(piVar4)), iVar2 == 3)))) {
          iVar5 = CONCAT31((int3)(unaff_EBP >> 8),1);
        }
      }
    }
    else {
      iVar5 = (unaff_EBP >> 8) << 8;
    }
    FUN_00c3f8b0(this,iVar5,unaff_retaddr);
  }
  return;
}

// FUN_00e8efd0 @ 0x00e8efd0 (SporeApp(V2).c:1678840)
undefined4 * FUN_00e8efd0(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *param_1 = &PTR_FUN_01486874;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return param_1;
}

// FUN_00e8f000 @ 0x00e8f000 (SporeApp(V2).c:1678857) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e8f000_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01486874;
  if ((void *)param_1[0xf] != (void *)0x0) {
    FUN_00e06940((void *)param_1[0xf],'\x01');
    piVar1 = (int *)param_1[0xf];
    if (piVar1 != (int *)0x0) {
      param_1[0xf] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((void *)param_1[0x10] != (void *)0x0) {
    FUN_00e06940((void *)param_1[0x10],'\x01');
    piVar1 = (int *)param_1[0x10];
    if (piVar1 != (int *)0x0) {
      param_1[0x10] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((void *)param_1[0x11] != (void *)0x0) {
    FUN_00e06940((void *)param_1[0x11],'\x01');
    piVar1 = (int *)param_1[0x11];
    if (piVar1 != (int *)0x0) {
      param_1[0x11] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  FUN_00e92660(param_1);
  return;
}

// FUN_00e8f120 @ 0x00e8f120 (SporeApp(V2).c:1678902) [vcall_this]
undefined4 * FUN_00e8f120(void *this, undefined4 *param_1, int param_2_, undefined4 param_3)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  void *this_00;
  
  if (param_2 == '\0') {
    if (param_1 != (undefined4 *)0x0) {
      FUN_00e06940(param_1,'\x01');
      return (undefined4 *)0x0;
    }
  }
  else {
    if (*(int **)((int)this + 0xc) == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), 0x403df5f);
    }
    if (param_1 == (undefined4 *)0x0) {
      this_00 = (void *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
      if (this_00 == (void *)0x0) {
        param_1 = (undefined4 *)0x0;
      }
      else {
        param_1 = FUN_00e06a10(this_00,param_3,0x3ffb28c,0x4d428c1,L"CivConversionBar",0xe9f70df9);
      }
      FUN_00e06ca0(param_1,piVar1);
      FUN_00e06cf0(param_1,*(int **)((int)this + 0xc));
    }
  }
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

// FUN_00e8f1f0 @ 0x00e8f1f0 (SporeApp(V2).c:1678951) [vcall_this]
void FUN_00e8f1f0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  FUN_00e92620(this,param_1);
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (iVar3 = (**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), 0x55cf8e3), iVar3 != 0)) {
    piVar1 = *(int **)(iVar3 + 0x10c);
    for (piVar4 = *(int **)(iVar3 + 0x108); piVar4 != piVar1; piVar4 = piVar4 + 1) {
      puVar2 = (undefined4 *)*piVar4;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)(*(int *)*puVar2 + 0x16c))((void *)(*puVar2), puVar2,param_1 != '\0');
      }
    }
  }
  return;
}

// FUN_00e8f260 @ 0x00e8f260 (SporeApp(V2).c:1678975) [ci_lift, vcall_unknown_this]
uint FUN_00e8f260_ghidra(int *param_1)
{
  int *piVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = FUN_00e92c60(param_1);
  cVar3 = (char)uVar4;
  if (((cVar3 == '\0') && ((int *)param_1[3] != (int *)0x0)) &&
     (uVar4 = (**(code **)(*(int *)param_1[3] + 0xb8))(0x55cf8e3), uVar4 != 0)) {
    piVar1 = (int *)(uVar4 + 0x10c);
    for (piVar5 = *(int **)(uVar4 + 0x108); piVar5 != (int *)*piVar1; piVar5 = piVar5 + 1) {
      uVar4 = 0;
      if (*piVar5 != 0) {
        uVar2 = *(uint *)(*piVar5 + 4);
        uVar4 = uVar2 >> 0xf;
        if ((uVar4 & 1) != 0) {
          return CONCAT31((uint3)(uVar2 >> 0x17),1);
        }
      }
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),cVar3);
}

// FUN_00e8f2d0 @ 0x00e8f2d0 (SporeApp(V2).c:1679005) [vcall_this]
void FUN_00e8f2d0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_00e889f0(this,param_1);
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (iVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), 0x55cf8e3), iVar2 != 0)) {
    piVar1 = *(int **)(iVar2 + 0x10c);
    for (piVar3 = *(int **)(iVar2 + 0x108); piVar3 != piVar1; piVar3 = piVar3 + 1) {
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        if (param_1 == '\0') {
          *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffe;
        }
        else {
          *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 1;
        }
      }
    }
  }
  return;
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

// FUN_00e8f760 @ 0x00e8f760 (SporeApp(V2).c:1679161) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00e8f760_ghidra(int *param_1, int *param_2)
{
  extern uint LAB_00e8f93f();
  uint3 uVar4;
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *extraout_EAX;
  undefined3 uVar5;
  float10 fVar6;
  float10 fVar7;
  
  uVar1 = param_1[0x8a];
  uVar4 = (uint3)((uint)param_2 >> 8);
  if (0x611a05e < (int)uVar1) {
    if ((int)uVar1 < 0x750f023) {
      if (uVar1 == 0x750f022) {
        *param_2 = -0x30a8e4b2;
        param_2[2] = -0x26bcad13;
        return CONCAT31(uVar4,1);
      }
      if (uVar1 == 0x611a05f) {
        *param_2 = -0x6a68319c;
        param_2[2] = 0x41842000;
        return CONCAT31(uVar4,1);
      }
      if (uVar1 == 0x65658d2) {
        *param_2 = param_1[0x8b];
        param_2[2] = 0x40828100;
        return CONCAT31(uVar4,1);
      }
    }
    else if (uVar1 == 0x5d97f762) {
      *param_2 = -0x68a06e7b;
      param_2[2] = -0xc83db1a;
      piVar2 = param_2;
      goto switchD_00e8f7f3_default;
    }
LAB_00e8f93f: ;
    return uVar1 & 0xffffff00;
  }
  if (uVar1 == 0x611a05e) {
    *param_2 = -0x459a692d;
    param_2[2] = 0x41842000;
    return CONCAT31(uVar4,1);
  }
  if ((int)uVar1 < 0x345bd5e) {
    if (uVar1 != 0x345bd5d) {
      if (uVar1 == 1) {
        if (param_1[0xe] != 9) {
          *param_2 = param_1[0xf];
          param_2[1] = param_1[0x10];
          param_2[2] = param_1[0x11];
          return CONCAT31(uVar4,1);
        }
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        return (uint)uVar4 << 8;
      }
      uVar1 = uVar1 + 0xfd51a459;
      if (uVar1 != 0) goto LAB_00e8f93f;
      if (param_1[0x8b] != 0) {
        *param_2 = param_1[0x8b];
        param_2[2] = -0x6bcf5229;
        return CONCAT31(uVar4,1);
      }
      piVar2 = (int *)(DAT_016c53a0 % 5);
      DAT_016c53a0 = DAT_016c53a0 + 1;
      switch((int)(piVar2)) {
      case 0x0: ;
      case 0x4: ;
        iVar3 = 0x7afab880;
        break;
      case 0x1: ;
        iVar3 = 0x14b55883;
        break;
      case 0x2: ;
        iVar3 = 0x4b44c8c9;
        break;
      case 0x3: ;
        iVar3 = 0x7c6c1c1b;
        break;
      default: ;
        goto switchD_00e8f7f3_default;
      }
      *param_2 = iVar3;
      param_2[1] = 0;
      param_2[2] = -0x6bcf5229;
      return CONCAT31(uVar4,1);
    }
    piVar2 = (int *)0x345bd5d;
    if (param_1[0x8b] != 0) {
      *param_2 = param_1[0x8b];
      param_2[2] = 0;
      return CONCAT31(uVar4,1);
    }
  }
  else {
    if ((uVar1 == 0x356eb8a) || (uVar1 != 0x5b9a06e)) goto LAB_00e8f93f;
    *param_2 = -0x3a3d2c77;
    param_2[2] = -0xc83db1a;
    piVar2 = (int *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
    iVar3 = FUN_00ac8730(piVar2);
    piVar2 = (int *)0x0;
    if (iVar3 != 0) {
      fVar6 = FUN_004e1c70(DAT_0158128c,0xd2078a9b,10.0);
      fVar7 = FUN_004e1c70(DAT_0158128c,0xad06ca38,20.0);
      uVar5 = (undefined3)((uint)extraout_EAX >> 8);
      if ((float)fVar7 <= *(float *)(iVar3 + 0x2c0)) {
        *param_2 = 0x7d3993a4;
        return CONCAT31(uVar5,1);
      }
      piVar2 = extraout_EAX;
      if ((float)fVar6 < *(float *)(iVar3 + 0x2c0)) {
        *param_2 = -0x25902dc5;
        return CONCAT31(uVar5,1);
      }
    }
  }
switchD_00e8f7f3_default: ;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_00e8fa00 @ 0x00e8fa00 (SporeApp(V2).c:1679289) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00e8fa00_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff0;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (((param_1 != (int *)0x0) &&
      (piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x175cdc9), piVar2 != (int *)0x0)) &&
     (uVar3 = FUN_00e8f760(piVar2,(int *)&stack0xfffffff0), (char)uVar3 != '\0')) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cOrnamentView",0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      FUN_00e92af0(piVar2);
      *piVar2 = (int)&PTR_FUN_01460634;
    }
    iVar1 = *piVar2;
    iVar5 = (int)this + 0x18;
    iVar6 = (int)this + 0x24;
    piVar4 = FUN_00b3d520();
    (**(code **)(iVar1 + 0x28))(param_1,piVar4,iVar6,iVar5);
    iVar5 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if (iVar5 != 0) {
      *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xfffffffd;
    }
    return piVar2;
  }
  return (int *)0x0;
}

// FUN_00e8fe80 @ 0x00e8fe80 (SporeApp(V2).c:1679326) [ci_lift, vcall_this]
int * FUN_00e8fe80_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cInteractableObjectView",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar1);
    *piVar1 = (int)&PTR_FUN_014867a4;
  }
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
    iVar3 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3a25119);
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2a8fe3c);
  }
  if ((piVar1 != (int *)0x0) && ((iVar3 != 0 || (iVar2 != 0)))) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1);
    FUN_00e8ef10((int)piVar1);
  }
  return piVar1;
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

// FUN_00e90e00 @ 0x00e90e00 (SporeApp(V2).c:1679480) [ci_lift, frame, vcall_this]
void FUN_00e90e00_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float *pfVar12;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  fVar2 = param_2;
  fVar1 = param_1;
  iVar3 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
  if (iVar3 == 0) {
    fVar9 = 1.0;
  }
  else {
    fVar9 = *(float *)(iVar3 + 0x18);
  }
  FUN_00e92ca0(this);
  if (*(int **)((int)this + 0xc) == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), 0x2dd8c33);
  }
  if (iVar3 != 0) {
    param_2 = 1.0;
    if (0.0 < *(float *)(iVar4 + 0x648)) {
      param_2 = *(float *)(iVar4 + 0x648);
    }
    if (*(char *)(iVar4 + 0x65d) != '\0') {
      iVar5 = FUN_00fd9c60();
      fVar10 = *(float *)(iVar5 + 0x138);
      iVar5 = FUN_00fd9c60();
      param_1 = *(float *)(iVar5 + 0x13c);
      if (0.0 < *(float *)(iVar4 + 0x644)) {
        param_1 = *(float *)(iVar4 + 0x644);
      }
      piVar6 = (int *)FUN_0067dd10();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
      pvVar7 = (void *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
      if (pvVar7 != (void *)0x0) {
        FUN_007c3d30(pvVar7,&fStack_1c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
      }
      pfVar8 = &fStack_1c;
      pfVar12 = afStack_10;
      pvVar7 = (void *)FUN_00b3d350();
      pfVar8 = (float *)FUN_00b815a0(pvVar7,pfVar12,pfVar8);
      if (fVar10 < SQRT((fStack_18 - pfVar8[1]) * (fStack_18 - pfVar8[1]) +
                        (fStack_14 - pfVar8[2]) * (fStack_14 - pfVar8[2]) +
                        (fStack_1c - *pfVar8) * (fStack_1c - *pfVar8))) {
        param_2 = param_1 * param_2;
      }
    }
    if (0.0 <= *(float *)(iVar4 + 0x660)) {
      param_2 = *(float *)(iVar4 + 0x660) * param_2;
    }
    fVar10 = fVar9;
    if (fVar9 != param_2) {
      fVar10 = (float)(int)fVar1;
      if ((int)fVar1 < 0) {
        fVar10 = fVar10 + 4.2949673e+09;
      }
      afStack_10[0] = fVar10 * 0.008;
      if (fVar10 * 0.008 <= 0.0) {
        afStack_10[0] = 0.0;
      }
      if (1.0 <= afStack_10[0]) {
        afStack_10[0] = 1.0;
      }
      fVar10 = param_2;
      if (afStack_10[0] != 1.0) {
        fVar10 = (param_2 - fVar9) * afStack_10[0] + fVar9;
      }
    }
    *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
    *(float *)(iVar3 + 0x18) = fVar10;
    if (*(int *)(iVar4 + 0x640) != 0) {
      iVar5 = FUN_00b3d380();
      uVar11 = FUN_00b316c0(iVar5);
      uVar11 = __aulldiv((uint)uVar11,(uint)((ulonglong)uVar11 >> 0x20),1000,0);
      if ((*(uint *)(iVar4 + 0x640) < (uint)uVar11) &&
         (0x128 < (uint)uVar11 - *(uint *)(iVar4 + 0x640))) {
        fVar1 = (float)(int)fVar2;
        if ((int)fVar2 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        *(float *)(iVar3 + 0x58) = *(float *)(iVar3 + 0x58) - fVar1 * 0.001 * 0.33333334;
      }
    }
  }
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

// FUN_00e91060 @ 0x00e91060 (SporeApp(V2).c:1679587) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00e91060_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffd4;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  void *this_00;
  float *pfVar5;
  int iVar6;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cToolObjectView",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar1);
    local_10 = 0x3f800000;
    piVar1[6] = 0x3f800000;
    piVar1[7] = 0x3f800000;
    *piVar1 = (int)&PTR_FUN_014869b4;
    piVar1[8] = 0x3f800000;
  }
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x98))((void *)(iVar2 + 0x34));
      local_10 = *piVar3;
      iStack_c = piVar3[1];
      iStack_8 = piVar3[2];
      iVar2 = *piVar1;
      piVar1[9] = local_10;
      piVar1[10] = iStack_c;
      iVar6 = (int)this + 0x18;
      piVar3 = &local_10;
      piVar1[0xb] = iStack_8;
      piVar4 = FUN_00b3d520();
      (**(code **)(iVar2 + 0x28))(param_1,piVar4,piVar3,iVar6);
      iVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      if (iVar2 != 0) {
        *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
        pfVar5 = (float *)&stack0xffffffd4;
        *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 4;
        this_00 = (void *)FUN_01021300();
        pfVar5 = FUN_00c32cd0(this_00,pfVar5);
        *(float *)(iVar2 + 0x4c) = *pfVar5;
        *(float *)(iVar2 + 0x50) = pfVar5[1];
        *(float *)(iVar2 + 0x54) = pfVar5[2];
      }
      return piVar1;
    }
  }
  return (int *)0x0;
}
#undef local_10
#undef iStack_c
#undef iStack_8

// FUN_00e911f0 @ 0x00e911f0 (SporeApp(V2).c:1679655) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00e911f0_ghidra(int *param_1)
{
  undefined4 stack0xffffff84;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_EBP;
  undefined4 unaff_retaddr;
  int *piVar6;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cPlanetaryArtifactView",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar1);
    piVar1[6] = 0x3f800000;
    piVar1[7] = 0x3f800000;
    *piVar1 = (int)&PTR_FUN_014869e8;
    piVar1[8] = 0x3f800000;
  }
  if ((param_1 != (int *)0x0) && (iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1)), iVar2 != 0)) {
    piVar3 = (int *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x98))((void *)(iVar2 + 0x34));
    iVar4 = *piVar1;
    piVar6 = piVar1 + 9;
    *piVar6 = *piVar3;
    piVar1[10] = piVar3[1];
    iVar5 = unaff_EBP + 0x18;
    piVar1[0xb] = piVar3[2];
    piVar3 = FUN_00b3d520();
    (**(code **)(iVar4 + 0x28))(unaff_retaddr,piVar3,piVar6,iVar5);
    iVar4 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    if (iVar4 != 0) {
      *(short *)(iVar4 + 10) = *(short *)(iVar4 + 10) + 1;
      *(undefined4 *)(iVar4 + 0x18) = 0x3f800000;
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 2;
    }
    if ((*(char *)(iVar2 + 0x65c) == '\0') && (*(int *)(iVar2 + 0x658) - 4U < 2)) {
      FUN_006a1250(*(int **)(iVar2 + 0x63c),0x4ff6215,&stack0xffffff84,unaff_retaddr,piVar3);
    }
    return piVar1;
  }
  return (int *)0x0;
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

// SP_cRotationRingView_HandleSimulationUpdate @ 0x00e916a0 (SporeApp(V2).c:1679867) [frame, vcall_this]
void SP_cRotationRingView_HandleSimulationUpdate(int param_1)
{
  GHIDRA_FRAME(0x78);
  uint *puVar1;
  short *psVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int *piVar10;
  float *pfVar11;
  float10 fVar12;
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define afStack_60 GHIDRA_FARR(float, [9], 0x60)
#define auStack_3c GHIDRA_FARR(ushort, [4], 0x3c)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x58))((void *)(*(int *)(param_1 + 0xc)));
    if (iVar4 == 0) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x14) + 4);
      *puVar1 = *puVar1 & 0xfffffffe;
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
    puVar1 = (uint *)(*(int *)(param_1 + 0x14) + 4);
    *puVar1 = *puVar1 | 1;
    EA_Hash_FNV1_String8((byte *)"CityRotationRingScaleFactor",0x811c9dc5,1);
    fVar5 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
    fVar12 = FUN_00bcea30(fVar5,(int *)0x0);
    fStack_78 = (float)fVar12;
    uVar6 = EA_Hash_FNV1_String8((byte *)"CityRotationRingOffset",0x811c9dc5,1);
    uVar7 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
    FUN_00e91410(&fStack_74,uVar7,(int *)0x0,uVar6);
    pfVar8 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0xc) + 0x34));
    fStack_6c = pfVar8[2];
    fStack_70 = pfVar8[1];
    fStack_74 = *pfVar8;
    fVar5 = 1.0 / SQRT(fStack_74 * fStack_74 + fStack_70 * fStack_70 + fStack_6c * fStack_6c);
    fStack_68 = fVar5 * fStack_74;
    fStack_64 = fStack_70 * fVar5;
    afStack_60[0] = fStack_6c * fVar5;
    FUN_0041cb40(auStack_24,&DAT_016c5a9c);
    fStack_28 = 1.0;
    puVar9 = (undefined4 *)FUN_00d1d5c0(*(void **)(param_1 + 0xc),&fStack_74);
    uStack_34 = *puVar9;
    uStack_30 = puVar9[1];
    uStack_2c = puVar9[2];
    pfVar8 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x34) + 0x5c))((void *)(*(int *)(param_1 + 0xc) + 0x34), &fStack_74);
    FUN_0069b440(afStack_60,&fStack_6c,pfVar8);
    pfVar8 = afStack_60;
    pfVar11 = &fStack_28;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar11 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar11 = pfVar11 + 1;
    }
    auStack_3c[0] = 6;
    auStack_3c[1] = 2;
    FUN_00537dc0((void *)(*(int *)(param_1 + 0x14) + 8),auStack_3c);
    iVar4 = *(int *)(param_1 + 0x14);
    psVar2 = (short *)(iVar4 + 10);
    *psVar2 = *psVar2 + 1;
    *(float *)(iVar4 + 0x18) = fVar5;
    cVar3 = (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x34) + 0x24))((void *)(*(int *)(param_1 + 0xc) + 0x34));
    if (cVar3 != '\0') {
      uVar6 = EA_Hash_FNV1_String8((byte *)"HandleColorRollover",0x811c9dc5,1);
      uVar7 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
      piVar10 = FUN_00e914f0(&fStack_78,uVar7,(int *)0x0,uVar6);
      iVar4 = *(int *)(param_1 + 0x14);
      *(int *)(iVar4 + 0x4c) = *piVar10;
      *(int *)(iVar4 + 0x50) = piVar10[1];
      *(int *)(iVar4 + 0x54) = piVar10[2];
      return;
    }
    uVar6 = EA_Hash_FNV1_String8((byte *)"HandleColorDefault",0x811c9dc5,1);
    uVar7 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
    piVar10 = FUN_00e914f0(&fStack_78,uVar7,(int *)0x0,uVar6);
    iVar4 = *(int *)(param_1 + 0x14);
    *(int *)(iVar4 + 0x4c) = *piVar10;
    *(int *)(iVar4 + 0x50) = piVar10[1];
    *(int *)(iVar4 + 0x54) = piVar10[2];
  }
  return;
}
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef afStack_60
#undef auStack_3c
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef auStack_24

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

// FUN_00e91c30 @ 0x00e91c30 (SporeApp(V2).c:1680086) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e91c30_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_01486b14;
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

// SP_cRotationRingView_GetRingAnimationPercentage @ 0x00e91ce0 (SporeApp(V2).c:1680124) [ci_lift, vcall_this]
float10 SP_cRotationRingView_GetRingAnimationPercentage_ghidra(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  float10 fVar6;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      fVar6 = (float10)(**(code **)(**(int **)(param_1 + 0xc) + 0x68))((void *)(*(int *)(param_1 + 0xc)));
      return fVar6 * (float10)0.01;
    }
  }
  else {
    piVar5 = *(int **)(param_1 + 0xc);
    if ((param_2 != 0.0) && (*(int **)((int)param_2 + 0xc) != (int *)0x0)) {
      piVar5 = *(int **)((int)param_2 + 0xc);
    }
    if (piVar5 != (int *)0x0) {
      EA_Hash_FNV1_String8((byte *)GIMG(0x1486b84),0x811c9dc5,1);
      fVar4 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
      fVar6 = FUN_00bcea30(fVar4,(int *)0x0);
      param_2 = (float)fVar6;
      piVar2 = (int *)(**(code **)(*piVar5 + 0x70))((void *)(piVar5));
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4f396a66);
        if (iVar3 != 0) {
          EA_Hash_FNV1_String8((byte *)GIMG(0x1486b58),0x811c9dc5,1);
          fVar4 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
          fVar6 = FUN_00bcea30(fVar4,(int *)0x0);
          param_2 = (float)fVar6;
        }
      }
      fVar6 = (float10)(**(code **)(*piVar5 + 0x68))((void *)(piVar5));
      return fVar6 * (float10)param_2;
    }
  }
  EA_Hash_FNV1_String8((byte *)"RotationHandleRadiusDefault",0x811c9dc5,1);
  fVar4 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
  fVar6 = FUN_00bcea30(fVar4,(int *)0x0);
  return fVar6;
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

// FUN_00e92620 @ 0x00e92620 (SporeApp(V2).c:1680308) [vcall_this]
void FUN_00e92620(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  if (puVar1 != (undefined4 *)0x0) {
    if (param_1 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,1);
      return;
    }
    (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
  }
  return;
}

// FUN_00e92660 @ 0x00e92660 (SporeApp(V2).c:1680326) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e92660_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01486bf8;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0xa4))();
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    param_1[3] = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[4];
  param_1[4] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 100))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0xc0))();
  }
  *param_1 = &PTR_LAB_01455638;
  return;
}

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

// FUN_00e92910 @ 0x00e92910 (SporeApp(V2).c:1680483) [vcall_this]
void FUN_00e92910(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)this + 0xc) + 0xac))((void *)(*(int *)((int)this + 0xc)));
    if (iVar3 != 0) {
      piVar2 = *(int **)(iVar3 + 100);
      if (param_1 != piVar2) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *(int **)(iVar3 + 100) = param_1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      uVar4 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
      *(undefined4 *)(iVar3 + 0x60) = uVar4;
    }
  }
  return;
}

// FUN_00e929b0 @ 0x00e929b0 (SporeApp(V2).c:1680529) [vcall_this]
undefined4 FUN_00e929b0(int param_1)
{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e929bf. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xac))((void *)(*(int *)(param_1 + 0xc)));
    return uVar1;
  }
  return 0;
}

// FUN_00e929d0 @ 0x00e929d0 (SporeApp(V2).c:1680545) [vcall_this]
void FUN_00e929d0(int param_1)
{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e929df. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0xc) + 0xa8))((void *)(*(int *)(param_1 + 0xc)));
    return;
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

// FUN_00e92af0 @ 0x00e92af0 (SporeApp(V2).c:1680613) [ci_lift, unknown_ret]
#undef DAT_015a89c0
#undef DAT_015a89c4
#undef DAT_015a89c8
#define DAT_015a89c0 (*(int *)GIMG(0x15a89c0))
#define DAT_015a89c4 (*(int *)GIMG(0x15a89c4))
#define DAT_015a89c8 (*(int *)GIMG(0x15a89c8))
undefined4 FUN_00e92af0_ghidra(undefined4 *param_1)
{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01486bf8;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = DAT_015a89c0;
  param_1[7] = DAT_015a89c4;
  param_1[8] = DAT_015a89c8;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0x32) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015a89c0
#undef DAT_015a89c4
#undef DAT_015a89c8
#define DAT_015a89c0 (*(undefined4 *)GIMG(0x15a89c0))
#define DAT_015a89c4 (*(undefined4 *)GIMG(0x15a89c4))
#define DAT_015a89c8 (*(undefined4 *)GIMG(0x15a89c8))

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

// FUN_00e92c60 @ 0x00e92c60 (SporeApp(V2).c:1680694) [vcall_this]
uint FUN_00e92c60(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  if (iVar1 != 0) {
    return *(uint *)(iVar1 + 4) >> 0xf & 0xffffff01;
  }
  return 0;
}

// FUN_00e92c80 @ 0x00e92c80 (SporeApp(V2).c:1680708) [vcall_this]
uint FUN_00e92c80(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 4)) & 0xffffff01;
}

// FUN_00e92ca0 @ 0x00e92ca0 (SporeApp(V2).c:1680722) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00e92ca0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00e9300b();
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
#define uStack_90 GHIDRA_FVAR(ushort, 0x90)
#define sStack_8e GHIDRA_FVAR(short, 0x8e)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define afStack_7c GHIDRA_FARR(float, [9], 0x7c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define auStack_3c GHIDRA_FARR(undefined1, [2], 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define afStack_38 GHIDRA_FARR(float, [14], 0x38)
  
  if (*(char *)(param_1[3] + 0x75) == '\0') {
    return;
  }
  iVar3 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  bVar1 = false;
  if ((char)param_1[0xc] != '\0') {
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0xc) = 0;
      *(uint *)(param_1[3] + 0x50) = *(uint *)(param_1[3] + 0x50) & 0xffffffef;
    }
    else {
      cVar2 = (**(code **)(*(int *)param_1[3] + 0x9c))();
      if (cVar2 != '\0') {
        *(undefined1 *)(param_1 + 0xc) = 0;
        bVar1 = true;
        FUN_00e926d0(param_1,iVar3);
      }
    }
  }
  cVar2 = (**(code **)(*(int *)param_1[3] + 0x88))();
  if (cVar2 != '\0') {
    iVar3 = *param_1;
    uVar4 = (**(code **)(*(int *)param_1[3] + 0x98))(param_1 + 6);
    piVar5 = FUN_00b3d520();
    uVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), piVar5,uVar4);
    (**(code **)(iVar3 + 0x28))(uVar4);
    piVar5 = (int *)param_1[3];
    if ((*(byte *)(piVar5 + 0x14) & 8) != 0) {
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 0x17f243b);
      }
      pvVar6 = (void *)FUN_00b3d310();
      FUN_00b48770(pvVar6,piVar5);
    }
    iVar3 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  }
  if (((*(byte *)(param_1[3] + 0x50) & 4) != 0) && (iVar3 != 0)) {
    FUN_0040ce80(&uStack_90,(undefined2 *)(iVar3 + 8));
    (**(code **)(*(int *)param_1[3] + 0x38))(&uStack_8c);
    iVar11 = *(int *)param_1[3];
    pfVar7 = FUN_0046d660(&fStack_50,&fStack_80);
    (**(code **)(iVar11 + 0x3c))(pfVar7);
  }
  pvVar6 = (void *)param_1[3];
  if ((*(uint *)((int)pvVar6 + 0x50) & 0x400) == 0) {
    FUN_00c8ad30(pvVar6,0x48e3a72,1);
  }
  else {
    uVar4 = FUN_00c88910(pvVar6,0x48e3a72);
    if ((char)uVar4 == '\0') {
      Simulator_cSpatialObject_CreateAndStartEffect((void *)param_1[3],0x65c2d751,0,0x48e3a72);
    }
  }
  FUN_00c88550(param_1[3]);
  if (*(char *)(param_1[3] + 0x74) == '\0') {
    if (!bVar1) goto LAB_00e9300b;
  }
  else {
    *(undefined1 *)(param_1[3] + 0x74) = 0;
  }
  if (!((iVar3 == 0) && (uVar4 = FUN_00c888c0(param_1[3]), (char)uVar4 == '\0'))) {
    uStack_8c = DAT_016c5b28;
    uStack_88 = DAT_016c5b2c;
    uStack_84 = DAT_016c5b30;
    uStack_90 = 0;
    sStack_8e = 0;
    fStack_80 = 1.0;
    FUN_0041cb40(afStack_7c,&DAT_016c5b34);
    puVar8 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0x2c))();
    uStack_8c = *puVar8;
    uStack_88 = puVar8[1];
    uStack_84 = puVar8[2];
    uStack_90 = uStack_90 | 4;
    sStack_8e = sStack_8e + 1;
    fVar13 = (float10)(**(code **)(*(int *)param_1[3] + 0x34))();
    fStack_80 = (float)fVar13;
    sStack_8e = sStack_8e + 1;
    pfVar7 = (float *)(**(code **)(*(int *)param_1[3] + 0x30))();
    FUN_0059c190(afStack_38,pfVar7);
    pfVar7 = afStack_38;
    pfVar12 = afStack_7c;
    for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
      *pfVar12 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar12 = pfVar12 + 1;
    }
    uStack_90 = uStack_90 | 2;
    sStack_8e = sStack_8e + 1;
    if (iVar3 != 0) {
      FUN_00537dc0((void *)(iVar3 + 8),&uStack_90);
    }
    puVar9 = (undefined *)FUN_00b5b800();
    if ((puVar9 == &DAT_01654c01) &&
       (piVar5 = (int *)param_1[3], *(char *)((int)piVar5 + 0x71) == '\0')) {
      if ((piVar5[0x14] & 0x1000U) != 0) {
        pvVar6 = (void *)FUN_00b3d310();
        uVar10 = FUN_00b45480(pvVar6,piVar5);
        if ((char)uVar10 != '\0') {
          piVar5 = (int *)FUN_00c888e0((void *)param_1[3],0x48021ef);
          if ((piVar5 == (int *)0x0) || (cVar2 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5)), cVar2 == '\0')) {
            Simulator_cSpatialObject_CreateAndStartEffect((void *)param_1[3],0x2775920e,0,0x48021ef);
            piVar5 = (int *)FUN_00c888e0((void *)param_1[3],0x48021ef);
            if (piVar5 != (int *)0x0) {
              FUN_00434040((undefined2 *)afStack_38);
              (**(code **)(*piVar5 + 0x20))((void *)(piVar5), afStack_38);
              fVar13 = (float10)(**(code **)(*(int *)param_1[3] + 0x74))();
              afStack_38[3] = (float)fVar13;
              sStack_3a = sStack_3a + 1;
              (**(code **)(*piVar5 + 0x18))((void *)(piVar5), auStack_3c);
            }
          }
          goto LAB_00e92ffe;
        }
      }
      FUN_00c8ad30((void *)param_1[3],0x48021ef,0);
    }
  LAB_00e92ffe: ;
    FUN_00c89d60((void *)param_1[3],(int)&uStack_90);
  }
LAB_00e9300b: ;
  FUN_00c8aa60((int *)param_1[3]);
  if (iVar3 != 0) {
    FUN_00e92a10((int *)param_1[3]);
  }
  if (((((int *)param_1[4] != (int *)0x0) &&
       (iVar3 = (**(code **)(*(int *)param_1[4] + 0x34))(), iVar3 != 0)) &&
      (iVar11 = FUN_00bfcb90((void *)param_1[4],&fStack_58), (char)iVar11 != '\0')) &&
     ((piVar5 = (int *)FUN_00c888e0((void *)param_1[3],0x5417c7a), piVar5 != (int *)0x0 ||
      (piVar5 = (int *)FUN_00c8b060((void *)param_1[3],iVar3,0,0x5417c7a), piVar5 != (int *)0x0))))
  {
    cVar2 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
    if (cVar2 == '\0') {
      (**(code **)(*piVar5 + 8))((void *)(piVar5), 0);
    }
    FUN_00434040(&uStack_90);
    puVar8 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0x2c))();
    FUN_00571d40(&uStack_90,puVar8);
    fStack_4c = -fStack_58;
    uStack_48 = uStack_54 ^ 0x80000000;
    fStack_44 = -fStack_50;
    FUN_0069b1c0(afStack_38,(float *)&DAT_016c5b88,&fStack_4c);
    pfVar7 = afStack_38;
    pfVar12 = afStack_7c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar12 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar12 = pfVar12 + 1;
    }
    uStack_90 = uStack_90 | 2;
    sStack_8e = sStack_8e + 1;
    fVar13 = (float10)(**(code **)(*(int *)param_1[3] + 0x70))();
    sStack_8e = sStack_8e + 1;
    fStack_80 = (float)(fVar13 * (float10)0.083333336);
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &uStack_90);
  }
  *(undefined1 *)(param_1[3] + 0xa5) = 0;
  return;
}
#undef uStack_90
#undef sStack_8e
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef fStack_80
#undef afStack_7c
#undef fStack_58
#undef uStack_54
#undef fStack_50
#undef fStack_4c
#undef uStack_48
#undef fStack_44
#undef auStack_3c
#undef sStack_3a
#undef afStack_38

// FUN_00e93160 @ 0x00e93160 (SporeApp(V2).c:1680918) [ci_lift, frame, regvars, vcall_this]
void FUN_00e93160_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_EBP;
  int iVar6;
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(uint, 0xa0)
#define iStack_9c GHIDRA_FVAR(int, 0x9c)
#define puStack_98 GHIDRA_FVAR(undefined1 *, 0x98)
#define puStack_94 GHIDRA_FVAR(undefined1 *, 0x94)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define auStack_80 GHIDRA_FARR(undefined1, [128], 0x80)
  
  iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0xac))((void *)(*(int *)((int)this + 0xc)));
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0xb0))((void *)(*(int *)((int)this + 0xc)));
  if ((((iVar1 != 0) && (piVar2 != (int *)0x0)) && ((*(uint *)(iVar1 + 4) >> 0xe & 1) != 0)) &&
     (*(char *)((int)this + 0x31) != (char)param_1)) {
    uStack_a0 = (uint)((char)param_1 == '\0');
    puStack_98 = auStack_80;
    *(char *)((int)this + 0x31) = (char)param_1;
    puStack_94 = puStack_98;
    uStack_a0 = (**(code **)(*piVar2 + 100))((void *)(piVar2), iVar1);
    iVar5 = 0;
    iVar4 = iStack_9c;
    if (0 < (int)uStack_a0) {
      do {
        uVar3 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), iVar1,iVar5);
        FUN_00767760(&uStack_a4,uVar3);
        (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), iVar1,uStack_a4,iVar5);
        iVar6 = 0;
        iVar4 = iStack_9c;
        if (0 < unaff_EBP) {
          do {
            if ((param_1 == (int *)0x0) || (*(int *)(iVar4 + iVar6 * 4) == *param_1)) {
              (**(code **)(*piVar2 + 0x70))
                        ((void *)(piVar2), iVar1,*(undefined4 *)(iVar4 + iVar6 * 4),uStack_a4,0,iVar5);
              iVar4 = iStack_9c;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < unaff_EBP);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uStack_a0);
    }
    if ((iVar4 != 0) && (iVar4 != iStack_8c)) {
      FUN_00f47380(iVar4);
    }
  }
  return;
}
#undef uStack_a4
#undef uStack_a0
#undef iStack_9c
#undef puStack_98
#undef puStack_94
#undef iStack_8c
#undef auStack_80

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

// FUN_00e932d0 @ 0x00e932d0 (SporeApp(V2).c:1680991) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e932d0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01486c4c;
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 0xc))(1);
    piVar1 = (int *)param_1[0x1a];
    if (piVar1 != (int *)0x0) {
      param_1[0x1a] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar2 = FUN_00c888e0((void *)param_1[3],0x49b925c);
  if (iVar2 != 0) {
    FUN_00c8ad30((void *)param_1[3],0x49b925c,1);
  }
  iVar2 = FUN_00c888e0((void *)param_1[3],0x49b925d);
  if (iVar2 != 0) {
    FUN_00c8ad30((void *)param_1[3],0x49b925d,1);
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  FUN_00b638b0(param_1 + 0x10);
  FUN_00e92660(param_1);
  return;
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

// FUN_00e934f0 @ 0x00e934f0 (SporeApp(V2).c:1681038) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_0167a60c
#undef _DAT_016c5b9c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define _DAT_016c5b9c (*(undefined4 *)GIMG(0x16c5b9c))
void FUN_00e934f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  float10 fVar11;
  longlong lVar12;
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define uStack_5c GHIDRA_FVAR(ushort, 0x5c)
#define sStack_5a GHIDRA_FVAR(short, 0x5a)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define auStack_48 GHIDRA_FARR(undefined4, [9], 0x48)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    local_88 = (int *)0x0;
  }
  else {
    local_88 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0x116d858);
  }
  bVar1 = FUN_00c9cfc0((int)local_88);
  if ((bVar1) && (uVar2 = FUN_00c88940(*(void **)(param_1 + 0xc),0x4a6b8058), (char)uVar2 == '\0'))
  {
    FUN_00c8b1a0(*(void **)(param_1 + 0xc),0x4a6b8058);
    piVar3 = (int *)FUN_00c888e0(*(void **)(param_1 + 0xc),0x4a6b8058);
    fStack_58 = (float)DAT_016c5c00;
    fStack_54 = (float)DAT_016c5c04;
    sStack_5a = 0;
    fStack_50 = (float)DAT_016c5c08;
    uStack_5c = 0;
    uStack_4c = 0x3f800000;
    FUN_0041cb40(auStack_48,(undefined4 *)&DAT_016c5bdc);
    pfVar4 = (float *)(**(code **)(local_88[0xd] + 0x2c))((void *)(local_88 + 0xd));
    fStack_68 = *pfVar4;
    fStack_78 = 1.0 / SQRT(fStack_68 * fStack_68 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] +
                           1e-08);
    fStack_68 = fStack_68 * fStack_78;
    fStack_64 = fStack_78 * pfVar4[1];
    fStack_60 = fStack_78 * pfVar4[2];
    iVar5 = (**(code **)(**(int **)(param_1 + 0xc) + 0x68))((void *)(*(int *)(param_1 + 0xc)));
    fStack_6c = *(float *)(iVar5 + 0x14);
    fStack_74 = fStack_6c * fStack_68;
    fStack_70 = fStack_6c * fStack_64;
    fStack_6c = fStack_6c * fStack_60;
    pfVar4 = (float *)(**(code **)(local_88[0xd] + 0x2c))((void *)(local_88 + 0xd));
    fStack_74 = fStack_74 + *pfVar4;
    fStack_6c = pfVar4[2] + fStack_6c;
    fStack_70 = pfVar4[1] + fStack_70;
    uStack_5c = uStack_5c | 4;
    sStack_5a = sStack_5a + 1;
    fStack_58 = fStack_74;
    fStack_54 = fStack_70;
    fStack_50 = fStack_6c;
    pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 0xc) + 0x30))((void *)(*(int *)(param_1 + 0xc)));
    FUN_0059c190(auStack_24,pfVar4);
    puVar7 = auStack_24;
    puVar10 = auStack_48;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    uStack_5c = uStack_5c | 2;
    sStack_5a = sStack_5a + 1;
    (**(code **)(*piVar3 + 0x18))((void *)(piVar3), &uStack_5c);
  }
  else {
    bVar1 = FUN_00c9cfc0((int)local_88);
    if ((!bVar1) &&
       (uVar2 = FUN_00c88940(*(void **)(param_1 + 0xc),0x4a6b8058), (char)uVar2 != '\0')) {
      FUN_00c8ad30(*(void **)(param_1 + 0xc),0x4a6b8058,1);
    }
  }
  if ((_DAT_016c5b9c & 1) == 0) {
    _DAT_016c5b9c = _DAT_016c5b9c | 1;
    fVar11 = SP_FIGHT_memory_block_GetAttackAngle(((int)GIMG(0x1581208)));
    DAT_016c5b98 = (float)fVar11;
  }
  if ((_DAT_016c5b9c & 2) == 0) {
    _DAT_016c5b9c = _DAT_016c5b9c | 2;
    fVar11 = GetDepthFallOff(((int)GIMG(0x1581208)));
    DAT_016c5b94 = (float)fVar11;
  }
  fVar11 = FUN_00bfc490(local_88 + 0x48);
  fStack_78 = (float)fVar11;
  if ((float10)0 < fVar11) {
    if (DAT_016c5b94 <= fStack_78) {
      if (DAT_016c5b98 <= fStack_78) {
        iVar5 = 2;
        if (0.999 <= fStack_78) {
          iVar5 = 1;
        }
      }
      else {
        iVar5 = 3;
      }
    }
    else {
      iVar5 = 4;
    }
  }
  else {
    iVar5 = 5;
  }
  iStack_84 = 0;
  iStack_80 = 0;
  iStack_7c = 0;
  bVar1 = false;
  if (iVar5 != *(int *)(param_1 + 0x38)) {
    if (*(int *)(param_1 + 0x38) == 0) {
      bVar1 = true;
    }
    else if (iVar5 == 1) {
      *(undefined1 *)(param_1 + 0x35) = 1;
      FUN_00bc3130(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x60) = 500;
      *(undefined4 *)(param_1 + 100) = 0;
    }
    else if (iVar5 == 5) {
      *(undefined1 *)(param_1 + 0x35) = 1;
      FUN_00bc3130(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x60) = 300;
      *(undefined4 *)(param_1 + 100) = 0;
      FUN_00c8b210(*(void **)(param_1 + 0xc),-0x3c010fd5);
    }
    else {
      *(undefined1 *)(param_1 + 0x35) = 0;
      bVar1 = true;
    }
  }
  if (*(char *)(param_1 + 0x35) != '\0') {
    lVar12 = FUN_00bc3190(param_1 + 0x40);
    uVar9 = (uint)((ulonglong)lVar12 >> 0x20);
    if ((*(uint *)(param_1 + 100) <= uVar9) &&
       ((*(uint *)(param_1 + 100) < uVar9 || (*(uint *)(param_1 + 0x60) < (uint)lVar12)))) {
      FUN_00bc3170(param_1 + 0x40);
      *(undefined1 *)(param_1 + 0x35) = 0;
      bVar1 = true;
    }
  }
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c04) {
    if (DAT_0167a60c == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar7 == (undefined4 *)0x0) {
        DAT_0167a60c = (undefined4 *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar7);
      }
    }
    puVar7 = DAT_0167a60c;
    iVar8 = FUN_00c9d9e0((int)local_88);
    uVar9 = FUN_00ae3d40(puVar7,iVar8);
    if ((char)uVar9 != '\0') {
      bVar1 = false;
    }
  }
  *(int *)(param_1 + 0x38) = iVar5;
  if (!bVar1) {
    return;
  }
  iVar5 = (**(code **)(*local_88 + 0x58))((void *)(local_88));
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 1: ;
    if (iVar5 != 10) {
      iVar5 = FUN_00c9cec0(iVar5);
      piVar3 = (int *)(iVar5 + 0x14);
      break;
    }
    goto switchD_00e938f8_default;
  case 2: ;
    iVar5 = FUN_00c9cec0(iVar5);
    piVar3 = (int *)(iVar5 + 0x5c);
    break;
  case 3: ;
    iVar5 = FUN_00c9cec0(iVar5);
    piVar3 = (int *)(iVar5 + 0x50);
    break;
  case 4: ;
    iVar5 = FUN_00c9cec0(iVar5);
    piVar3 = (int *)(iVar5 + 0x44);
    break;
  case 5: ;
    iVar5 = FUN_00c9cec0(iVar5);
    iStack_80 = *(int *)(iVar5 + 0x18);
    iStack_7c = *(int *)(iVar5 + 0x1c);
    iStack_84 = 0x790cb2;
    goto LAB_00e93980;
  default: ;
    goto switchD_00e938f8_default;
  }
  iStack_84 = *piVar3;
  iStack_80 = piVar3[1];
  iStack_7c = piVar3[2];
switchD_00e938f8_default: ;
  if (iStack_84 != 0) {
LAB_00e93980: ;
    (**(code **)(local_88[0xd] + 0x94))((void *)(local_88 + 0xd), &iStack_84);
  }
  return;
}
#undef local_88
#undef iStack_84
#undef iStack_80
#undef iStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef uStack_5c
#undef sStack_5a
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef uStack_4c
#undef auStack_48
#undef auStack_24
#undef DAT_0167a60c
#undef _DAT_016c5b9c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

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

// FUN_00e93c00 @ 0x00e93c00 (SporeApp(V2).c:1681284)
void FUN_00e93c00(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01486c9c;
  FUN_00c8ad30((void *)param_1[3],0x50b2c615,1);
  FUN_00c8ad30((void *)param_1[3],0x50b2c617,1);
  FUN_00c8ad30((void *)param_1[3],0x50b2c616,1);
  FUN_00c8ad30((void *)param_1[3],0x5daac1a,1);
  FUN_00b638b0(param_1 + 0x10);
  FUN_00e92660(param_1);
  return;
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
