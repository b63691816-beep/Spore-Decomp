/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008c77d0 @ 0x008c77d0 (SporeApp(V2).c:754993) [ci_lift, regvars, unknown_ret]
undefined4 FUN_008c77d0_ghidra(void)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int unaff_ESI;
  int iVar4;
  int local_c;
  
  if (*(int *)(unaff_ESI + 0x2200) != 0) {
    *(int *)(unaff_ESI + 0x2204) = *(int *)(unaff_ESI + 0x2204) + 1;
    iVar1 = *(int *)(unaff_ESI + 0x2204);
    iVar4 = (((*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_ESI + 0x48)) - *(int *)(unaff_ESI + 0x40)
             ) + *(int *)(unaff_ESI + 0x44) >> 6) + 0x100;
    if (*(int *)(unaff_ESI + 0x2200) <= iVar1) {
      *(int *)(unaff_ESI + 0x2200) = iVar1 * 2;
      if (*(int *)(unaff_ESI + 0x21fc) == unaff_ESI + 0x217c) {
        puVar2 = tsi_AllocMem_1c6320(*(int *)(unaff_ESI + 0x2234),iVar1 * 8);
        *(undefined4 **)(unaff_ESI + 0x21fc) = puVar2;
        local_c = 8;
        puVar2 = (undefined4 *)(unaff_ESI + 0x2180);
        do {
          *(undefined4 *)((int)puVar2 + *(int *)(unaff_ESI + 0x21fc) + -unaff_ESI + -0x2180) =
               puVar2[-1];
          *(undefined4 *)((int)puVar2 + *(int *)(unaff_ESI + 0x21fc) + -unaff_ESI + -0x217c) =
               *puVar2;
          *(undefined4 *)((int)puVar2 + *(int *)(unaff_ESI + 0x21fc) + (-0x2178 - unaff_ESI)) =
               puVar2[1];
          local_c = local_c + -1;
          *(undefined4 *)((int)puVar2 + *(int *)(unaff_ESI + 0x21fc) + (-0x2174 - unaff_ESI)) =
               puVar2[2];
          puVar2 = puVar2 + 4;
        } while (local_c != 0);
      }
      else {
        piVar3 = tsi_ReAllocMem_1c63f0(*(int *)(unaff_ESI + 0x2234),*(int *)(unaff_ESI + 0x21fc),iVar1 * 8);
        *(int **)(unaff_ESI + 0x21fc) = piVar3;
      }
    }
    puVar2 = tsi_AllocMem_1c6320(*(int *)(unaff_ESI + 0x2234),iVar4 * 8);
    *(undefined4 **)(*(int *)(unaff_ESI + 0x21fc) + *(int *)(unaff_ESI + 0x2204) * 4) = puVar2;
    *(undefined4 **)(unaff_ESI + 0x174) = puVar2;
    *(undefined4 **)(unaff_ESI + 0x178) = puVar2 + iVar4 * 2;
    return GHIDRA_UNKNOWN_RET;
  }
  *(int **)(unaff_ESI + 0x21fc) = (int *)(unaff_ESI + 0x217c);
  *(undefined4 *)(unaff_ESI + 0x2200) = 0x20;
  *(undefined4 *)(unaff_ESI + 0x2204) = 0;
  *(int *)(unaff_ESI + 0x217c) = unaff_ESI + 0x17c;
  *(int *)(unaff_ESI + 0x174) = unaff_ESI + 0x17c;
  *(int *)(unaff_ESI + 0x178) = unaff_ESI + 0x217c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008c7960 @ 0x008c7960 (SporeApp(V2).c:755050) [ci_lift, regvars]
void FUN_008c7960_ghidra(void)
{
  int unaff_ESI;
  int iVar1;
  
  if (0 < *(int *)(unaff_ESI + 0x2204)) {
    iVar1 = 1;
    do {
      FUN_008d1440(*(int *)(unaff_ESI + 0x2234),*(int *)(*(int *)(unaff_ESI + 0x21fc) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 <= *(int *)(unaff_ESI + 0x2204));
  }
  if (*(int *)(unaff_ESI + 0x21fc) != unaff_ESI + 0x217c) {
    FUN_008d1440(*(int *)(unaff_ESI + 0x2234),*(int *)(unaff_ESI + 0x21fc));
  }
  *(undefined4 *)(unaff_ESI + 0x2200) = 0;
  return;
}

// FUN_008c79c0 @ 0x008c79c0 (SporeApp(V2).c:755072) [code_label]
void FUN_008c79c0(int param_1)
{
  extern uint LAB_008c7a41();
  extern uint LAB_008c7af4();
  extern uint LAB_008c7b25();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = *(int *)(param_1 + 0xdc);
  iVar4 = *(int *)(param_1 + 0xe0);
  local_8 = 0x7fffffff;
  local_10 = 0x7fffffff;
  piVar2 = (int *)0x0;
  local_4 = -0x7fffffff;
  local_c = -0x7fffffff;
  if (!(iVar4 < iVar5)) {
    piVar3 = (int *)(*(int *)(param_1 + 0xd4) + iVar5 * 4);
    do {
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) {
        iVar7 = iVar5 * 0x40 + 0x20;
        if (iVar7 < 0x7fffffff) {
          local_8 = iVar7;
        }
        if (iVar4 < iVar5) goto LAB_008c7a41;
        piVar3 = (int *)(*(int *)(param_1 + 0xd4) + iVar4 * 4);
        goto LAB_008c7a31;
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar5 <= iVar4);
    goto LAB_008c7a55;
  LAB_008c7a41: ;
    iVar7 = iVar4 * 0x40 + 0x20;
    if (-0x7fffffff < iVar7) {
      local_4 = iVar7;
    }
    goto LAB_008c7a55;
    while( true ) {
      iVar4 = iVar4 + -1;
      piVar3 = piVar3 + -1;
      if (iVar4 < iVar5) break;
  LAB_008c7a31: ;
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) goto LAB_008c7a41;
    }
  LAB_008c7a55: ;
    if (iVar5 <= iVar4) {
      piVar3 = (int *)(*(int *)(param_1 + 0xd4) + iVar5 * 4);
      iVar7 = (iVar4 - iVar5) + 1;
      do {
        piVar2 = (int *)*piVar3;
        if (piVar2 != (int *)0x0) {
          if (*piVar2 >> 1 < local_10) {
            local_10 = *piVar2 >> 1;
          }
          for (piVar1 = (int *)piVar2[1]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
            piVar2 = piVar1;
          }
          if (local_c < *piVar2 >> 1) {
            local_c = *piVar2 >> 1;
          }
        }
        piVar3 = piVar3 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  *(int *)(param_1 + 0xdc) = iVar5;
  *(int *)(param_1 + 0xe0) = iVar4;
  if (*(char *)(param_1 + 0x2211) != '\0') {
    iVar5 = *(int *)(param_1 + 0x16c);
    iVar4 = *(int *)(param_1 + 0x170);
    if (iVar4 < iVar5) {
      if (piVar2 != (int *)0x0) {
LAB_008c7af4: ;
        iVar7 = iVar5 * 0x40 + 0x20;
        if (iVar7 < local_10) {
          local_10 = iVar7;
        }
      }
      if (iVar4 < iVar5) {
        if (piVar2 != (int *)0x0) {
LAB_008c7b25: ;
          iVar7 = iVar4 * 0x40 + 0x20;
          if (local_c < iVar7) {
            local_c = iVar7;
          }
        }
      }
      else {
        piVar2 = (int *)(*(int *)(param_1 + 0x164) + iVar4 * 4);
        do {
          if (*piVar2 != 0) goto LAB_008c7b25;
          iVar4 = iVar4 + -1;
          piVar2 = piVar2 + -1;
        } while (iVar5 <= iVar4);
      }
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x164) + iVar5 * 4);
      do {
        piVar2 = (int *)*puVar6;
        if (piVar2 != (int *)0x0) goto LAB_008c7af4;
        iVar5 = iVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar5 <= iVar4);
    }
    *(int *)(param_1 + 0x16c) = iVar5;
    *(int *)(param_1 + 0x170) = iVar4;
    if (iVar5 <= iVar4) {
      piVar2 = (int *)(*(int *)(param_1 + 0x164) + iVar5 * 4);
      iVar5 = (iVar4 - iVar5) + 1;
      do {
        piVar3 = (int *)*piVar2;
        if (piVar3 != (int *)0x0) {
          if (*piVar3 >> 1 < local_8) {
            local_8 = *piVar3 >> 1;
          }
          for (piVar1 = (int *)piVar3[1]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
            piVar3 = piVar1;
          }
          if (local_4 < *piVar3 >> 1) {
            local_4 = *piVar3 >> 1;
          }
        }
        piVar2 = piVar2 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  if (local_c < local_10) {
    local_c = 0;
    local_10 = 0;
  }
  if (local_4 < local_8) {
    local_4 = 0;
    local_8 = 0;
  }
  *(int *)(param_1 + 0x30) = local_10;
  *(int *)(param_1 + 0x34) = local_c;
  *(int *)(param_1 + 0x38) = local_8;
  *(int *)(param_1 + 0x3c) = local_4;
  *(undefined4 *)(param_1 + 0x2c) = 1;
  return;
}

// FUN_008c7be0 @ 0x008c7be0 (SporeApp(V2).c:755228) [ci_lift, regvars]
void FUN_008c7be0_ghidra(int *param_1, int param_2)
{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  int iVar5;
  int local_4;
  
  local_4 = 0;
  do {
    iVar2 = *in_EAX;
    iVar4 = 1;
    iVar3 = iVar2;
    iVar5 = iVar2;
    if (0 < param_2) {
      do {
        iVar1 = in_EAX[iVar4];
        iVar3 = iVar1;
        if ((iVar1 <= iVar2) && (iVar3 = iVar2, iVar1 < iVar5)) {
          iVar5 = iVar1;
        }
        iVar4 = iVar4 + 1;
        iVar2 = iVar3;
      } while (iVar4 <= param_2);
    }
    if (local_4 == 0) {
      *(int *)(unaff_EBX + 0x40) = iVar5;
      *(int *)(unaff_EBX + 0x44) = iVar3;
      in_EAX = param_1;
    }
    else {
      *(int *)(unaff_EBX + 0x48) = iVar5;
      *(int *)(unaff_EBX + 0x4c) = iVar3;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 2);
  return;
}

// FUN_008c7c40 @ 0x008c7c40 (SporeApp(V2).c:755273) [ci_lift, code_label]
void FUN_008c7c40_ghidra(undefined4 param_1, int *param_2, int param_3, int param_4, int param_5, int param_6)
{
  extern uint LAB_008c7f5e();
  extern uint LAB_008c8201();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  byte local_2d;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint *local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  
  local_18 = 0;
  local_20 = 0;
  local_28 = 0;
  local_24 = 0;
  local_2d = 0;
  if (*(char *)((int)param_2 + 0x2211) != '\0') {
    if (param_3 < param_5) {
      local_2c = param_5 - param_3;
      uVar7 = param_3 + 0x1fU & 0xffffffc0;
      iVar8 = uVar7 + 0x20;
      local_24 = param_3;
      local_20 = param_4;
      local_28 = param_5;
      local_18 = param_6;
      local_2d = 1;
      if ((((byte)param_3 & 0x3f) == 0x20) && (*param_2 < param_3)) {
        iVar8 = uVar7 + 0x60;
      }
    }
    else {
      if (param_3 <= param_5) {
        local_28 = 0;
        goto LAB_008c7ec1;
      }
      local_2d = 0;
      local_2c = param_3 - param_5;
      iVar8 = (param_5 + 0x1fU & 0xffffffc0) + 0x20;
      local_24 = param_5;
      local_20 = param_6;
      local_28 = param_3;
      local_18 = param_4;
      if ((((byte)param_3 & 0x3f) == 0x20) && (param_3 < *param_2)) {
        local_28 = param_3 + -1;
      }
    }
    if (iVar8 <= local_28) {
      local_1c = (uint *)(param_2[0x59] + (iVar8 >> 6) * 4);
      uVar7 = local_18 - local_20;
      if ((param_2[0x14] == 0) ||
         ((((int)local_2c < 0xb504 && ((int)uVar7 < 0xb504)) && (-0xb504 < (int)uVar7)))) {
        local_14 = (iVar8 - local_24) * uVar7;
        do {
          piVar1 = (int *)*local_1c;
          uVar3 = ((int)local_14 / (int)local_2c + local_20) * 2 | (uint)local_2d;
          puVar5 = (uint *)param_2[0x5d];
          if ((uint *)param_2[0x5e] <= puVar5) {
            puVar5 = (uint *)FUN_008c77d0();
          }
          param_2[0x5d] = param_2[0x5d] + 8;
          *puVar5 = uVar3;
          if ((piVar1 == (int *)0x0) || ((int)uVar3 < *piVar1)) {
            puVar5[1] = (uint)piVar1;
            *local_1c = (uint)puVar5;
          }
          else {
            for (piVar2 = (int *)piVar1[1]; (piVar2 != (int *)0x0 && (*piVar2 <= (int)uVar3));
                piVar2 = (int *)piVar2[1]) {
              piVar1 = piVar2;
            }
            puVar5[1] = (uint)piVar2;
            piVar1[1] = (int)puVar5;
          }
          local_14 = local_14 + uVar7 * 0x40;
          iVar8 = iVar8 + 0x40;
          local_1c = local_1c + 1;
        } while (iVar8 <= local_28);
      }
      else {
        local_14 = iVar8 - local_24;
        do {
          uVar3 = util_FixDiv_204930(local_14,local_2c);
          iVar4 = util_FixDiv(uVar7,uVar3);
          piVar1 = (int *)*local_1c;
          uVar3 = (iVar4 + local_20) * 2 | (uint)local_2d;
          puVar5 = (uint *)param_2[0x5d];
          if ((uint *)param_2[0x5e] <= puVar5) {
            puVar5 = (uint *)FUN_008c77d0();
          }
          param_2[0x5d] = param_2[0x5d] + 8;
          *puVar5 = uVar3;
          if ((piVar1 == (int *)0x0) || ((int)uVar3 < *piVar1)) {
            puVar5[1] = (uint)piVar1;
            *local_1c = (uint)puVar5;
          }
          else {
            for (piVar2 = (int *)piVar1[1]; (piVar2 != (int *)0x0 && (*piVar2 <= (int)uVar3));
                piVar2 = (int *)piVar2[1]) {
              piVar1 = piVar2;
            }
            puVar5[1] = (uint)piVar2;
            piVar1[1] = (int)puVar5;
          }
          local_14 = local_14 + 0x40;
          iVar8 = iVar8 + 0x40;
          local_1c = local_1c + 1;
        } while (iVar8 <= local_28);
      }
    }
  }
LAB_008c7ec1: ;
  bVar6 = (byte)param_4;
  if (param_4 < param_6) {
    uVar7 = param_4 + 0x1fU & 0xffffffc0;
    local_2c = param_6 - param_4;
    iVar8 = uVar7 + 0x20;
    local_2d = 1;
    if (((bVar6 & 0x3f) == 0x20) && (param_2[1] < param_4)) {
      iVar8 = uVar7 + 0x60;
    }
    local_28 = param_5;
    local_24 = param_3;
    local_20 = param_4;
    local_18 = param_6;
    if (param_5 < param_3) goto LAB_008c7f5e;
    iVar4 = local_2c - 1;
  }
  else {
    if (param_6 < param_4) {
      local_2c = param_4 - param_6;
      iVar8 = (param_6 + 0x1fU & 0xffffffc0) + 0x20;
      local_2d = 0;
      local_18 = param_4;
      if (((bVar6 & 0x3f) == 0x20) && (param_4 < param_2[1])) {
        local_18 = param_4 + -1;
      }
      local_28 = param_3;
      local_24 = param_5;
      local_20 = param_6;
      if (param_3 < param_5) {
        iVar4 = local_2c - 1;
        goto LAB_008c7f60;
      }
    }
    else {
      iVar8 = (param_4 + 0x1fU & 0xffffffc0) + 0x20;
      local_2c = 0;
    }
LAB_008c7f5e: ;
    iVar4 = 0;
  }
LAB_008c7f60: ;
  if (iVar8 <= local_18) {
    local_1c = (uint *)(param_2[0x35] + (iVar8 >> 6) * 4);
    if (local_2c == 0) {
      if ((bVar6 & 0x3f) == 0x20) {
        if (param_3 == param_5) goto LAB_008c8201;
        local_2c = 0;
        do {
          iVar8 = param_5;
          if (local_2c == 0) {
            if (param_3 < param_5) {
              iVar8 = param_3;
            }
            uVar7 = 1;
          }
          else {
            if (param_5 < param_3) {
              iVar8 = param_3;
            }
            uVar7 = 0;
          }
          piVar1 = (int *)*local_1c;
          puVar5 = (uint *)param_2[0x5d];
          uVar7 = iVar8 * 2 | uVar7;
          if ((uint *)param_2[0x5e] <= puVar5) {
            puVar5 = (uint *)FUN_008c77d0();
          }
          param_2[0x5d] = param_2[0x5d] + 8;
          *puVar5 = uVar7;
          if ((piVar1 == (int *)0x0) || ((int)uVar7 < *piVar1)) {
            puVar5[1] = (uint)piVar1;
            *local_1c = (uint)puVar5;
          }
          else {
            for (piVar2 = (int *)piVar1[1]; (piVar2 != (int *)0x0 && (*piVar2 <= (int)uVar7));
                piVar2 = (int *)piVar2[1]) {
              piVar1 = piVar2;
            }
            puVar5[1] = (uint)piVar2;
            piVar1[1] = (int)puVar5;
          }
          local_2c = local_2c + 1;
        } while ((int)local_2c < 2);
      }
    }
    else {
      uVar7 = local_28 - local_24;
      if ((param_2[0x14] == 0) ||
         ((((int)local_2c < 0xb504 && ((int)uVar7 < 0xb504)) && (-0xb504 < (int)uVar7)))) {
        local_10 = (iVar8 - local_20) * uVar7;
        local_c = local_10 + iVar4;
        local_20 = iVar4 - local_10;
        do {
          if ((int)local_10 < 0) {
            iVar4 = -(local_20 / (int)local_2c);
          }
          else {
            iVar4 = local_c / (int)local_2c;
          }
          piVar1 = (int *)*local_1c;
          puVar5 = (uint *)param_2[0x5d];
          uVar3 = (local_24 + iVar4) * 2 | (uint)local_2d;
          if ((uint *)param_2[0x5e] <= puVar5) {
            puVar5 = (uint *)FUN_008c77d0();
          }
          param_2[0x5d] = param_2[0x5d] + 8;
          *puVar5 = uVar3;
          if ((piVar1 == (int *)0x0) || ((int)uVar3 < *piVar1)) {
            puVar5[1] = (uint)piVar1;
            *local_1c = (uint)puVar5;
          }
          else {
            for (piVar2 = (int *)piVar1[1]; (piVar2 != (int *)0x0 && (*piVar2 <= (int)uVar3));
                piVar2 = (int *)piVar2[1]) {
              piVar1 = piVar2;
            }
            puVar5[1] = (uint)piVar2;
            piVar1[1] = (int)puVar5;
          }
          local_10 = local_10 + uVar7 * 0x40;
          local_20 = local_20 + uVar7 * -0x40;
          local_c = local_c + uVar7 * 0x40;
          iVar8 = iVar8 + 0x40;
          local_1c = local_1c + 1;
        } while (iVar8 <= local_18);
      }
      else {
        local_10 = iVar8 - local_20;
        do {
          uVar3 = util_FixDiv_204930(local_10,local_2c);
          iVar4 = util_FixDiv(uVar7,uVar3);
          piVar1 = (int *)*local_1c;
          puVar5 = (uint *)param_2[0x5d];
          uVar3 = (iVar4 + local_24) * 2 | (uint)local_2d;
          if ((uint *)param_2[0x5e] <= puVar5) {
            puVar5 = (uint *)FUN_008c77d0();
          }
          param_2[0x5d] = param_2[0x5d] + 8;
          *puVar5 = uVar3;
          if ((piVar1 == (int *)0x0) || ((int)uVar3 < *piVar1)) {
            puVar5[1] = (uint)piVar1;
            *local_1c = (uint)puVar5;
          }
          else {
            for (piVar2 = (int *)piVar1[1]; (piVar2 != (int *)0x0 && (*piVar2 <= (int)uVar3));
                piVar2 = (int *)piVar2[1]) {
              piVar1 = piVar2;
            }
            puVar5[1] = (uint)piVar2;
            piVar1[1] = (int)puVar5;
          }
          local_10 = local_10 + 0x40;
          iVar8 = iVar8 + 0x40;
          local_1c = local_1c + 1;
        } while (iVar8 <= local_18);
      }
    }
  }
  if (param_3 != param_5) {
    *param_2 = param_3;
  }
LAB_008c8201: ;
  if (param_4 != param_6) {
    param_2[1] = param_4;
  }
  return;
}

// FUN_008c8220 @ 0x008c8220 (SporeApp(V2).c:755566) [ci_lift, frame, regvars]
void FUN_008c8220_ghidra(int param_1, int param_2, int *param_3, int param_4, int param_5, int param_6)
{
  GHIDRA_FRAME(0x1c0);
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
#define local_1c0 GHIDRA_FARR(int, [112], 0x1c0)
  
  iVar1 = param_4 + param_6 * -2 + in_EAX >> 2;
  piVar4 = local_1c0;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar2 = param_5 + param_1 * -2 + param_2 >> 2;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar2 = 0;
  for (; param_3[0x882] < iVar1; iVar1 = iVar1 >> 2) {
    iVar2 = iVar2 + 1;
  }
  while( true ) {
    while (0 < iVar2) {
      iVar2 = iVar2 + -1;
      iVar1 = param_4 + 2 + param_6 * 2 + in_EAX >> 2;
      *piVar4 = iVar1;
      iVar3 = param_5 + 2 + param_1 * 2 + param_2 >> 2;
      piVar4[1] = iVar3;
      piVar4[2] = in_EAX + 1 + param_6 >> 1;
      piVar4[3] = param_1 + 1 + param_2 >> 1;
      piVar4[4] = in_EAX;
      piVar4[5] = param_2;
      param_6 = param_4 + 1 + param_6 >> 1;
      piVar4[6] = iVar2;
      piVar4 = piVar4 + 7;
      param_1 = param_5 + 1 + param_1 >> 1;
      param_2 = iVar3;
      in_EAX = iVar1;
    }
    FUN_008c7c40(param_4,param_3,param_4,param_5,in_EAX,param_2);
    if (piVar4 <= local_1c0) break;
    iVar2 = piVar4[-1];
    param_2 = piVar4[-2];
    in_EAX = piVar4[-3];
    param_1 = piVar4[-4];
    param_6 = piVar4[-5];
    param_5 = piVar4[-6];
    piVar4 = piVar4 + -7;
    param_4 = *piVar4;
  }
  return;
}
#undef local_1c0

// FUN_008c8720 @ 0x008c8720 (SporeApp(V2).c:755751) [code_label]
void FUN_008c8720(int *param_1)
{
  extern uint LAB_008c87ec();
  extern uint LAB_008c8839();
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_8;
  
  iVar2 = param_1[0x88a];
  iVar3 = param_1[0x88b];
  iVar4 = param_1[0x88c];
  local_8 = 0;
  if (0 < (short)param_1[0x889]) {
    do {
      iVar13 = (int)*(short *)(param_1[0x887] + local_8 * 2);
      iVar11 = (int)*(short *)(param_1[0x888] + local_8 * 2);
      iVar15 = (iVar11 - iVar13) + 1;
      cVar1 = *(char *)(iVar13 + iVar4);
      iVar10 = iVar13;
      iVar7 = iVar11;
      while (iVar14 = iVar10, cVar1 == '\0') {
        iVar10 = iVar14 + 1;
        iVar7 = iVar14;
        cVar1 = *(char *)(iVar14 + 1 + iVar4);
      }
      iVar10 = *(int *)(iVar2 + iVar14 * 4);
      iVar5 = *(int *)(iVar3 + iVar14 * 4);
      if (((byte)iVar10 & 0x3f) == 0x20) {
        iVar6 = *(int *)(iVar2 + iVar7 * 4);
        *param_1 = iVar6;
        if (*(char *)(iVar7 + iVar4) == '\0') {
LAB_008c87ec: ;
          iVar10 = iVar10 + -1;
          *(int *)(iVar2 + iVar14 * 4) = iVar10;
        }
        else if (iVar6 == iVar10) {
          if ((iVar7 != iVar13) && (*(char *)(iVar7 + -1 + iVar4) != '\0')) {
            *param_1 = *(int *)(iVar2 + -4 + iVar7 * 4);
          }
          if (*param_1 == iVar10) goto LAB_008c87ec;
        }
      }
      if (((byte)iVar5 & 0x3f) == 0x20) {
        iVar6 = *(int *)(iVar3 + iVar7 * 4);
        param_1[1] = iVar6;
        if (*(char *)(iVar7 + iVar4) == '\0') {
LAB_008c8839: ;
          *(int *)(iVar3 + iVar14 * 4) = iVar5 + -1;
          iVar5 = iVar5 + -1;
        }
        else if (iVar6 == iVar5) {
          if ((iVar7 != iVar13) && (*(char *)(iVar7 + -1 + iVar4) != '\0')) {
            param_1[1] = *(int *)(iVar3 + -4 + iVar7 * 4);
          }
          if (param_1[1] == iVar5) goto LAB_008c8839;
        }
      }
      while (0 < iVar15) {
        iVar14 = iVar14 + 1;
        if (iVar11 < iVar14) {
          iVar14 = iVar13;
        }
        iVar7 = *(int *)(iVar2 + iVar14 * 4);
        iVar6 = *(int *)(iVar3 + iVar14 * 4);
        if (*(char *)(iVar14 + iVar4) == '\0') {
          iVar12 = iVar14 + 1;
          if (iVar11 < iVar14 + 1) {
            iVar12 = iVar13;
          }
          iVar14 = iVar12 + 1;
          if (iVar11 < iVar12 + 1) {
            iVar14 = iVar13;
          }
          iVar8 = *(int *)(iVar3 + iVar14 * 4);
          iVar9 = *(int *)(iVar2 + iVar14 * 4);
          FUN_008c8600(param_1,iVar10,iVar5,iVar7,iVar6,*(int *)(iVar2 + iVar12 * 4),
                       *(int *)(iVar3 + iVar12 * 4),iVar9,iVar8);
          iVar15 = iVar15 + -3;
          iVar10 = iVar9;
          iVar5 = iVar8;
        }
        else {
          FUN_008c7c40(iVar5,param_1,iVar10,iVar5,iVar7,iVar6);
          iVar15 = iVar15 + -1;
          iVar10 = iVar7;
          iVar5 = iVar6;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < (short)param_1[0x889]);
  }
  return;
}

// FUN_008c8920 @ 0x008c8920 (SporeApp(V2).c:755859) [code_label]
void FUN_008c8920(int *param_1)
{
  extern uint LAB_008c89ed();
  extern uint LAB_008c8c0f();
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_20;
  int local_18;
  int local_14;
  int local_c;
  
  iVar2 = param_1[0x88a];
  iVar3 = param_1[0x88b];
  iVar4 = param_1[0x88c];
  local_20 = 0;
  do {
    if ((short)param_1[0x889] <= local_20) {
      return;
    }
    iVar11 = (int)*(short *)(param_1[0x887] + local_20 * 2);
    iVar10 = (int)*(short *)(param_1[0x888] + local_20 * 2);
    iVar13 = iVar11;
    if (*(char *)(iVar4 + iVar11) == '\0') {
      local_18 = *(int *)(iVar2 + iVar11 * 4);
      local_14 = *(int *)(iVar3 + iVar11 * 4);
      iVar8 = *(int *)(iVar2 + iVar10 * 4);
      iVar9 = *(int *)(iVar3 + iVar10 * 4);
      local_c = iVar10;
      if (*(char *)(iVar10 + iVar4) == '\0') {
        iVar8 = local_18 + 1 + iVar8 >> 1;
        iVar9 = local_14 + 1 + iVar9 >> 1;
        if (((byte)iVar8 & 0x3f) == 0x20) {
          iVar8 = iVar8 + -1;
          *(int *)(iVar2 + iVar11 * 4) = local_18 + -1;
          piVar1 = (int *)(iVar2 + iVar10 * 4);
          *piVar1 = *piVar1 + -1;
        }
        if (((byte)iVar9 & 0x3f) == 0x20) {
          piVar1 = (int *)(iVar3 + iVar11 * 4);
          *piVar1 = *piVar1 + -1;
          piVar1 = (int *)(iVar3 + iVar10 * 4);
          *piVar1 = *piVar1 + -1;
          iVar9 = iVar9 + -1;
        }
      }
      else {
        if (((byte)iVar8 & 0x3f) == 0x20) {
          iVar8 = iVar8 + -1;
          *(int *)(iVar2 + iVar10 * 4) = iVar8;
        }
        if (((byte)iVar9 & 0x3f) == 0x20) {
          *(int *)(iVar3 + iVar10 * 4) = iVar9 + -1;
          iVar9 = iVar9 + -1;
        }
      }
    }
    else {
      iVar8 = *(int *)(iVar2 + iVar11 * 4);
      iVar9 = *(int *)(iVar3 + iVar11 * 4);
      local_14 = 0;
      local_18 = 0;
      iVar13 = -1;
      if (((byte)iVar8 & 0x3f) == 0x20) {
        iVar5 = *(int *)(iVar2 + iVar10 * 4);
        *param_1 = iVar5;
        if (*(char *)(iVar10 + iVar4) == '\0') {
LAB_008c89ed: ;
          iVar8 = iVar8 + -1;
          *(int *)(iVar2 + iVar11 * 4) = iVar8;
        }
        else if (iVar5 == iVar8) {
          if ((iVar10 != iVar11) && (*(char *)(iVar10 + -1 + iVar4) != '\0')) {
            *param_1 = *(int *)(iVar2 + -4 + iVar10 * 4);
          }
          if (*param_1 == iVar8) goto LAB_008c89ed;
        }
      }
      local_c = iVar11;
      if (((byte)iVar9 & 0x3f) == 0x20) {
        iVar5 = *(int *)(iVar3 + iVar10 * 4);
        param_1[1] = iVar5;
        if (*(char *)(iVar10 + iVar4) == '\0') {
          *(int *)(iVar3 + iVar11 * 4) = iVar9 + -1;
          iVar9 = iVar9 + -1;
        }
        else if (iVar5 == iVar9) {
          if ((iVar10 != iVar11) && (*(char *)(iVar10 + -1 + iVar4) != '\0')) {
            param_1[1] = *(int *)(iVar3 + -4 + iVar10 * 4);
          }
          if (param_1[1] == iVar9) {
            *(int *)(iVar3 + iVar11 * 4) = iVar9 + -1;
            iVar9 = iVar9 + -1;
          }
        }
      }
    }
    do {
      while (iVar5 = iVar13, iVar5 < 0) {
        while( true ) {
          iVar13 = local_c + 1;
          if (iVar10 < local_c + 1) {
            iVar13 = iVar11;
          }
          local_18 = *(int *)(iVar2 + iVar13 * 4);
          local_14 = *(int *)(iVar3 + iVar13 * 4);
          if (*(char *)(iVar13 + iVar4) == '\0') break;
          FUN_008c7c40(iVar4,param_1,iVar8,iVar9,local_18,local_14);
          iVar8 = local_18;
          iVar9 = local_14;
          local_c = iVar13;
joined_r0x008c8b9c: ;
          if (local_c == iVar11) goto LAB_008c8c0f;
        }
        if (iVar13 == iVar11) goto LAB_008c8c0f;
      }
      iVar13 = iVar5 + 1;
      if (iVar10 < iVar5 + 1) {
        iVar13 = iVar11;
      }
      iVar6 = *(int *)(iVar2 + iVar13 * 4);
      iVar7 = *(int *)(iVar3 + iVar13 * 4);
      if (*(char *)(iVar13 + iVar4) != '\0') {
        FUN_008c8220(local_14,iVar7,param_1,iVar8,iVar9,local_18);
        iVar8 = iVar6;
        iVar9 = iVar7;
        local_c = iVar13;
        goto joined_r0x008c8b9c;
      }
      iVar12 = local_14 + 1 + iVar7 >> 1;
      FUN_008c8220(local_14,iVar12,param_1,iVar8,iVar9,local_18);
      iVar8 = iVar6 + 1 + local_18 >> 1;
      iVar9 = iVar12;
      local_18 = iVar6;
      local_14 = iVar7;
      local_c = iVar5;
    } while (iVar13 != iVar11);
LAB_008c8c0f: ;
    local_20 = local_20 + 1;
  } while( true );
}

// FUN_008c8eb0 @ 0x008c8eb0 (SporeApp(V2).c:756140) [ci_lift, regvars, unknown_ret]
undefined4 FUN_008c8eb0_ghidra(int *param_1, int param_2, int param_3)
{
  int in_EAX;
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)param_1[1];
    do {
      if (param_2 + 4 < *param_1 >> 1) {
        return GHIDRA_UNKNOWN_RET;
      }
      if ((param_3 + -4 <= *param_1 >> 1) && (in_EAX = in_EAX + 1, 1 < in_EAX)) {
        return GHIDRA_UNKNOWN_RET;
      }
      if (param_2 + 4 < *piVar1 >> 1) {
        return GHIDRA_UNKNOWN_RET;
      }
      if ((param_3 + -4 <= *piVar1 >> 1) && (in_EAX = in_EAX + 1, 1 < in_EAX)) {
        return GHIDRA_UNKNOWN_RET;
      }
      param_1 = (int *)piVar1[1];
      if (param_1 == (int *)0x0) {
        return GHIDRA_UNKNOWN_RET;
      }
      piVar1 = (int *)param_1[1];
    } while (piVar1 != (int *)0x0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008c8f00 @ 0x008c8f00 (SporeApp(V2).c:756173) [ci_lift, regvars]
undefined4 FUN_008c8f00_ghidra(void *this, int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = in_EAX + 1;
  iVar4 = in_EAX + -1;
  iVar1 = in_EAX * 0x40 + 0x20;
  if (((int)this <= (int)(uint)((int)this <= iVar2)) ||
     (iVar3 = FUN_008c8eb0(*(int **)(param_1 + iVar2 * 4),param_4 * 0x40 + 0x20,
                           param_3 * 0x40 + 0x20), iVar3 < 2)) {
    iVar3 = iVar2 * 0x40 + 0x20;
    iVar2 = FUN_008c8eb0(*(int **)(param_2 + param_3 * 4),iVar3,iVar1);
    if ((iVar2 < 2) &&
       (iVar2 = FUN_008c8eb0(*(int **)(param_2 + param_4 * 4),iVar3,iVar1), iVar2 < 2)) {
      return 1;
    }
  }
  if ((iVar4 < param_5) ||
     (iVar2 = FUN_008c8eb0(*(int **)(param_1 + iVar4 * 4),param_4 * 0x40 + 0x20,
                           param_3 * 0x40 + 0x20), iVar2 < 2)) {
    iVar4 = iVar4 * 0x40 + 0x20;
    iVar2 = FUN_008c8eb0(*(int **)(param_2 + param_3 * 4),iVar1,iVar4);
    if ((iVar2 < 2) &&
       (iVar2 = FUN_008c8eb0(*(int **)(param_2 + param_4 * 4),iVar1,iVar4), iVar2 < 2)) {
      return 1;
    }
  }
  return 0;
}

// FUN_008c9a70 @ 0x008c9a70 (SporeApp(V2).c:756644) [ci_lift]
void FUN_008c9a70_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 != 0) {
      iVar2 = *(int *)(param_1 + 0x2234);
      if (iVar1 == *(int *)(iVar2 + 100)) {
        *(undefined4 *)(iVar2 + 0x9c) = 1;
      }
      else {
        FUN_008d1440(iVar2,iVar1);
      }
    }
    FUN_008c7960();
    if (*(int *)(param_1 + 0x168) != param_1 + 0xe4) {
      FUN_008d1440(*(int *)(param_1 + 0x2234),*(int *)(param_1 + 0x168));
    }
    if (*(int *)(param_1 + 0xd8) != param_1 + 0x54) {
      FUN_008d1440(*(int *)(param_1 + 0x2234),*(int *)(param_1 + 0xd8));
    }
    iVar1 = *(int *)(param_1 + 0x2234);
    if (param_1 == *(int *)(iVar1 + 0x60)) {
      *(undefined4 *)(iVar1 + 0x98) = 1;
      return;
    }
    FUN_008d1440(iVar1,param_1);
  }
  return;
}
