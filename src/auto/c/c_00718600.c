/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00718600 @ 0x00718600 (SporeApp(V2).c:462108)
void * FUN_00718600(uint *param_1, uint *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0050d4e0(param_3,param_1);
    FUN_0050d4e0((void *)((int)param_3 + 0x14),param_1 + 5);
    param_1 = param_1 + 10;
    param_3 = (void *)((int)param_3 + 0x28);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00718640 @ 0x00718640 (SporeApp(V2).c:462125)
void * FUN_00718640(uint *param_1, uint *param_2, void *param_3)
{
  uint *puVar1;
  void *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -10;
    this = (void *)((int)param_3 + -0x28);
    FUN_0050d4e0(this,puVar1);
    FUN_0050d4e0((void *)((int)param_3 + -0x14),param_2 + -5);
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00718820 @ 0x00718820 (SporeApp(V2).c:462149) [code_label, frame, regvars]
#undef _DAT_015366b8
#define _DAT_015366b8 (*(undefined4 *)GIMG(0x15366b8))
void FUN_00718820(int param_1)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_00718c49();
  extern uint LAB_012105be();
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint **ppuVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  undefined4 *puVar15;
#define local_b4 GHIDRA_FVAR(uint *, 0xb4)
#define local_b0 GHIDRA_FVAR(int *, 0xb0)
#define local_ac GHIDRA_FVAR(int *, 0xac)
#define local_a8 GHIDRA_FVAR(uint *, 0xa8)
#define local_a4 GHIDRA_FVAR(uint *, 0xa4)
#define local_a0 GHIDRA_FVAR(uint *, 0xa0)
#define local_9c GHIDRA_FARR(uint *, [2], 0x9c)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_74 GHIDRA_FVAR(uint *, 0x74)
#define local_70 GHIDRA_FVAR(uint *, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puStack_10 = &LAB_012105be;
  local_14 = ExceptionList;
  iVar14 = 0;
  iVar9 = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_54 = (int *)0x0;
  local_50 = (undefined4 *)0x0;
  local_4c = (undefined4 *)0x0;
  puVar12 = *(uint **)(param_1 + 0xd0);
  local_c = 1;
  ExceptionList = &local_14;
  local_b4 = puVar12;
  local_8c = param_1;
  if (puVar12 != *(uint **)(param_1 + 0xd4)) {
    puVar13 = puVar12 + 1;
    ExceptionList = &local_14;
    do {
      local_94 = (int *)((iVar9 - iVar14) / 0x18);
      local_b4 = puVar12;
      if (local_50 < local_4c) {
        puVar11 = local_50 + 1;
        if (local_50 != (undefined4 *)0x0) {
          *local_50 = local_94;
          iVar9 = local_84;
          iVar14 = local_88;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(&local_54,local_50,&local_94);
        iVar9 = local_84;
        iVar14 = local_88;
        puVar11 = local_50;
      }
      local_50 = puVar11;
      local_90 = *puVar12 & _DAT_015366b8;
      if (local_90 != 0) {
        FUN_00717890(&local_88,(iVar9 - iVar14) / 0x18 + *puVar13);
        local_ac = (int *)0x4;
        local_b0 = (int *)(local_88 + ((local_84 - local_88) / 0x18 - *puVar13) * 0x18);
        puVar12 = puVar13 + 0xc;
        local_94 = local_b0;
        do {
          if (puVar12[-1] != *puVar12) {
            iVar14 = 0;
            piVar5 = local_b0;
            if (0 < (int)*puVar13) {
              do {
                *piVar5 = *(int *)(puVar12[-1] + iVar14 * 4);
                iVar14 = iVar14 + 1;
                piVar5 = piVar5 + 6;
              } while (iVar14 < (int)*puVar13);
            }
            pvVar1 = (void *)*puVar12;
            pvVar2 = (void *)puVar12[-1];
            memcpy(pvVar2,pvVar1,0);
            *puVar12 = *puVar12 + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
          }
          local_b0 = local_b0 + 1;
          puVar12 = puVar12 + 5;
          local_ac = (int *)((int)local_ac + -1);
        } while (local_ac != (int *)0x0);
        local_b0 = local_94 + 4;
        puVar12 = puVar13 + 0x20;
        local_ac = (int *)0x2;
        do {
          if (puVar12[-1] != *puVar12) {
            iVar14 = 0;
            piVar5 = local_b0;
            if (0 < (int)*puVar13) {
              do {
                *piVar5 = *(int *)(puVar12[-1] + iVar14 * 4);
                iVar14 = iVar14 + 1;
                piVar5 = piVar5 + 6;
              } while (iVar14 < (int)*puVar13);
            }
            pvVar1 = (void *)*puVar12;
            pvVar2 = (void *)puVar12[-1];
            memcpy(pvVar2,pvVar1,0);
            *puVar12 = *puVar12 + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
          }
          local_b0 = local_b0 + 1;
          puVar12 = puVar12 + 5;
          local_ac = (int *)((int)local_ac + -1);
        } while (local_ac != (int *)0x0);
        local_ac = (int *)0x0;
        iVar9 = local_84;
        puVar12 = local_b4;
        iVar14 = local_88;
      }
      puVar12 = puVar12 + 0x34;
      puVar13 = puVar13 + 0x34;
    } while (puVar12 != *(uint **)(local_8c + 0xd4));
    local_b4 = puVar12;
    if (iVar14 != iVar9) {
      iVar14 = (iVar9 - iVar14) / 0x18;
      if (iVar14 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)DoAllocateBuckets_e68c90(iVar14 * 4,"Graphics",0);
      }
      local_28 = piVar5 + iVar14;
      piVar6 = piVar5;
      if (iVar14 != 0) {
        for (; iVar14 != 0; iVar14 = iVar14 + -1) {
          *piVar6 = 0;
          piVar6 = piVar6 + 1;
        }
      }
      local_90 = (int)local_28 - (int)piVar5 >> 2;
      iVar14 = 0;
      local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),2);
      if (0 < (int)local_90) {
        do {
          piVar5[iVar14] = iVar14;
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)local_90);
      }
      local_2c = piVar5;
      local_24 = local_28;
      FUN_00717960(piVar5,local_28,&local_88);
      iVar14 = (local_84 - local_88) / 0x18;
      if (iVar14 == 0) {
        local_40 = (undefined4 *)0x0;
      }
      else {
        local_40 = (undefined4 *)DoAllocateBuckets_e68c90(iVar14 * 4,"Graphics",0);
      }
      puVar11 = local_40 + iVar14;
      puVar15 = local_40;
      if (iVar14 != 0) {
        for (; iVar14 != 0; iVar14 = iVar14 + -1) {
          *puVar15 = 0;
          puVar15 = puVar15 + 1;
        }
      }
      local_6c = (int *)0x0;
      local_68 = (int *)0x0;
      local_64 = (int *)0x0;
      local_b0 = (int *)*piVar5;
      local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),4);
      local_3c = puVar11;
      local_38 = puVar11;
      eastl_sp_vector_allocator_DoInsertValue_012f30(&local_6c,(undefined4 *)0x0,&local_b0);
      local_40[(int)local_b0] = 0;
      local_a8 = (uint *)0x0;
      local_a4 = (uint *)0x0;
      local_a0 = (uint *)0x0;
      local_9c[0] = (uint *)0x0;
      local_74 = (uint *)0x0;
      local_70 = (uint *)0x0;
      local_94 = (int *)((int)puVar11 - (int)local_40 >> 2);
      puVar12 = (uint *)0x0;
      piVar6 = (int *)(local_88 + *piVar5 * 0x18);
      local_ac = piVar6;
      if (1 < (int)local_94) {
        local_b0 = piVar5 + 1;
        local_58 = (int)local_94 + -1;
LAB_00718bf8: ;
        piVar5 = (int *)(local_88 + *local_b0 * 0x18);
        iVar14 = 0;
        iVar9 = (int)piVar5 - (int)piVar6;
        do {
          if (*piVar6 != *(int *)(iVar9 + (int)piVar6)) goto LAB_00718c49;
          iVar14 = iVar14 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar14 < 4);
        iVar14 = 0;
        piVar10 = local_ac + 4;
        do {
          if (*piVar10 != *(int *)((int)piVar10 + iVar9)) goto LAB_00718c49;
          iVar14 = iVar14 + 1;
          piVar10 = piVar10 + 1;
          piVar6 = local_ac;
        } while (iVar14 < 2);
        goto LAB_00718d3b;
      }
      goto LAB_00718d6b;
    }
  }
  if ((local_54 != (int *)0x0) && (local_54[-1] != 0)) {
    FUN_00f47380((int)local_54);
    iVar14 = local_88;
  }
  if (iVar14 == 0) {
    ExceptionList = local_14;
    return;
  }
  iVar9 = *(int *)(iVar14 + -4);
  goto joined_r0x0071914f;
LAB_00718c49: ;
  local_ac = piVar5;
  if (local_68 < local_64) {
    piVar6 = local_68 + 1;
    if (local_68 != (int *)0x0) {
      *local_68 = *local_b0;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(&local_6c,local_68,local_b0);
    piVar6 = local_68;
  }
  local_68 = piVar6;
  local_b4 = (uint *)0xffffffff;
  if (local_a8 != (uint *)0xffffffff) {
    local_a8 = (uint *)((int)local_a8 + 1);
    ppuVar7 = &local_a8;
    if ((uint *)0x7fffffff < local_a8) {
      ppuVar7 = &local_b4;
    }
    local_b4 = *ppuVar7;
  }
  if (local_a4 != (uint *)0xffffffff) {
    local_a4 = (uint *)((int)local_a4 + 1);
    ppuVar7 = &local_a4;
    if ((int)local_a4 <= (int)local_b4) {
      ppuVar7 = &local_b4;
    }
    local_b4 = *ppuVar7;
  }
  if (local_a0 != (uint *)0xffffffff) {
    local_a0 = (uint *)((int)local_a0 + 1);
    ppuVar7 = &local_a0;
    if ((int)local_a0 <= (int)local_b4) {
      ppuVar7 = &local_b4;
    }
    local_b4 = *ppuVar7;
  }
  if (local_9c[0] != (uint *)0xffffffff) {
    local_9c[0] = (uint *)((int)local_9c[0] + 1);
    ppuVar7 = local_9c;
    if ((int)local_9c[0] <= (int)local_b4) {
      ppuVar7 = &local_b4;
    }
    local_b4 = *ppuVar7;
  }
  if (local_74 != (uint *)0xffffffff) {
    local_74 = (uint *)((int)local_74 + 1);
    ppuVar7 = &local_74;
    if ((int)local_74 <= (int)local_b4) {
      ppuVar7 = &local_b4;
    }
    local_b4 = *ppuVar7;
  }
  puVar12 = local_b4;
  piVar6 = piVar5;
  if (local_70 != (uint *)0xffffffff) {
    local_70 = (uint *)((int)local_70 + 1);
    ppuVar7 = &local_70;
    if ((int)local_70 <= (int)local_b4) {
      ppuVar7 = &local_b4;
    }
    puVar12 = *ppuVar7;
  }
LAB_00718d3b: ;
  iVar14 = *local_b0;
  local_b0 = local_b0 + 1;
  local_58 = local_58 + -1;
  local_40[iVar14] = puVar12;
  if (local_58 == 0) goto code_r0x00718d5e;
  goto LAB_00718bf8;
code_r0x00718d5e: ;
  local_58 = 0;
  piVar5 = local_2c;
LAB_00718d6b: ;
  piVar10 = local_28;
  piVar6 = local_94;
  memcpy(piVar5,local_28,0);
  local_28 = piVar10 + -local_90;
  local_b4 = *(uint **)(local_8c + 0xd0);
  if (local_b4 != *(uint **)(local_8c + 0xd4)) {
    local_b0 = local_54;
    puVar12 = local_b4 + 0x2b;
    do {
      local_90 = *local_b4 & _DAT_015366b8;
      if (local_90 != 0) {
        puVar11 = (undefined4 *)*puVar12;
        uVar3 = puVar12[-0x2a];
        uVar8 = (int)((int)puVar11 - puVar12[-1]) >> 2;
        if (uVar8 < uVar3) {
          local_90 = 0;
          FUN_004cea40(puVar12 + -1,puVar11,uVar3 - uVar8,&local_90);
        }
        else {
          pvVar1 = (void *)(puVar12[-1] + uVar3 * 4);
          memcpy(pvVar1,puVar11,0);
          *puVar12 = *puVar12 + ((int)puVar11 - (int)pvVar1 >> 2) * -4;
          piVar6 = local_94;
        }
        iVar14 = 0;
        if (0 < (int)puVar12[-0x2a]) {
          puVar11 = local_40 + *local_b0;
          do {
            *(undefined4 *)(puVar12[-1] + iVar14 * 4) = *puVar11;
            iVar14 = iVar14 + 1;
            puVar11 = puVar11 + 1;
          } while (iVar14 < (int)puVar12[-0x2a]);
        }
      }
      local_b0 = local_b0 + 1;
      local_b4 = local_b4 + 0x34;
      puVar12 = puVar12 + 0x34;
    } while (local_b4 != *(uint **)(local_8c + 0xd4));
  }
  puVar11 = local_50;
  piVar5 = local_54;
  memcpy(local_54,local_50,0);
  puVar15 = local_3c;
  local_50 = puVar11 + -((int)puVar11 - (int)piVar5 >> 2);
  memcpy(local_40,local_3c,0);
  iVar14 = local_8c;
  local_3c = puVar15 + -(int)piVar6;
  iVar9 = 0;
  piVar5 = (int *)(local_8c + 0x30);
  do {
    piVar6 = local_6c;
    if (*piVar5 != piVar5[1]) {
      local_a8 = (uint *)0x0;
      local_a4 = (uint *)0x0;
      local_a0 = (uint *)0x0;
      local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),5);
      FUN_00473e40(&local_a8,(int)local_68 - (int)local_6c >> 2);
      if (piVar6 != local_68) {
        do {
          iVar4 = *(int *)(local_88 + (iVar9 + *piVar6 * 6) * 4);
          if (iVar4 == -1) {
            if (local_a0 <= local_a4) {
              puVar12 = &DAT_0162a4e8;
              goto LAB_00718f8e;
            }
            puVar13 = local_a4 + 2;
            if (local_a4 != (uint *)0x0) {
              *local_a4 = DAT_0162a4e8;
              local_a4[1] = DAT_0162a4ec;
            }
          }
          else {
            puVar12 = (uint *)(*piVar5 + iVar4 * 8);
            if (local_a4 < local_a0) {
              puVar13 = local_a4 + 2;
              if (local_a4 != (uint *)0x0) {
                *local_a4 = *puVar12;
                local_a4[1] = puVar12[1];
              }
            }
            else {
LAB_00718f8e: ;
              FUN_00476000(&local_a8,local_a4,puVar12);
              puVar13 = local_a4;
            }
          }
          local_a4 = puVar13;
          piVar6 = piVar6 + 1;
        } while (piVar6 != local_68);
      }
      FUN_00473b00(piVar5,(uint *)&local_a8);
      local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),4);
      if ((local_a8 != (uint *)0x0) && (local_a8[-1] != 0)) {
        FUN_00f47380((int)local_a8);
      }
    }
    iVar9 = iVar9 + 1;
    piVar5 = piVar5 + 5;
  } while (iVar9 < 4);
  local_b4 = (uint *)0x0;
  iVar9 = 0;
  piVar5 = (int *)(iVar14 + 0x80);
  do {
    piVar10 = local_68;
    piVar6 = local_6c;
    if (*piVar5 != piVar5[1]) {
      local_a8 = (uint *)0x0;
      local_a4 = (uint *)0x0;
      local_a0 = (uint *)0x0;
      local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),6);
      FUN_00714cd0(&local_a8,(int)local_68 - (int)local_6c >> 2);
      for (; piVar6 != piVar10; piVar6 = piVar6 + 1) {
        iVar14 = *(int *)(local_88 + 0x10 + (iVar9 + *piVar6 * 6) * 4);
        if (iVar14 == -1) {
          if (local_a0 <= local_a4) {
            ppuVar7 = &local_b4;
            goto LAB_00719098;
          }
          puVar12 = local_a4 + 1;
          if (local_a4 != (uint *)0x0) {
            *local_a4 = (uint)local_b4;
          }
        }
        else {
          ppuVar7 = (uint **)(*piVar5 + iVar14 * 4);
          if (local_a4 < local_a0) {
            puVar12 = local_a4 + 1;
            if (local_a4 != (uint *)0x0) {
              *local_a4 = (uint)*ppuVar7;
            }
          }
          else {
LAB_00719098: ;
            FUN_00715350(&local_a8,local_a4,ppuVar7);
            puVar12 = local_a4;
          }
        }
        local_a4 = puVar12;
      }
      FUN_00715250(piVar5,(int *)&local_a8);
      local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),4);
      if ((local_a8 != (uint *)0x0) && (local_a8[-1] != 0)) {
        FUN_00f47380((int)local_a8);
      }
    }
    iVar9 = iVar9 + 1;
    piVar5 = piVar5 + 5;
  } while (iVar9 < 2);
  if ((local_6c != (int *)0x0) && (local_6c[-1] != 0)) {
    FUN_00f47380((int)local_6c);
  }
  if ((local_40 != (undefined4 *)0x0) && (local_40[-1] != 0)) {
    FUN_00f47380((int)local_40);
  }
  if (local_2c[-1] != 0) {
    FUN_00f47380((int)local_2c);
  }
  if ((local_54 != (int *)0x0) && (local_54[-1] != 0)) {
    FUN_00f47380((int)local_54);
  }
  if (local_88 == 0) {
    ExceptionList = local_14;
    return;
  }
  iVar9 = *(int *)(local_88 + -4);
  iVar14 = local_88;
joined_r0x0071914f: ;
  if (iVar9 != 0) {
    FUN_00f47380(iVar14);
  }
  ExceptionList = local_14;
  return;
}
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef puStack_10
#undef local_c
#undef _DAT_015366b8

// FUN_00719170 @ 0x00719170 (SporeApp(V2).c:462646)
int * FUN_00719170(void *this, int *param_1)
{
  if (this != param_1) {
    *(int *)((int)this + 4) =
         *(int *)((int)this + 4) + (*(int *)((int)this + 4) - *(int *)this >> 2) * -4;
    FUN_0042cd50(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  }
  return this;
}

// FUN_007191d0 @ 0x007191d0 (SporeApp(V2).c:462659)
void FUN_007191d0(void *param_1, void *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0xd0)) {
    FUN_007179e0(param_1,param_3);
  }
  return;
}

// FUN_00719200 @ 0x00719200 (SporeApp(V2).c:462670)
void FUN_00719200(void *param_1, void *param_2, uint *param_3)
{
  if (param_1 != param_2) {
    do {
      FUN_0050d4e0(param_1,param_3);
      FUN_0050d4e0((void *)((int)param_1 + 0x14),param_3 + 5);
      param_1 = (void *)((int)param_1 + 0x28);
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00719240 @ 0x00719240 (SporeApp(V2).c:462685)
void FUN_00719240(int param_1)
{
  int iVar1;
  
  if (-1 < *(int *)(param_1 + 0x160)) {
    iVar1 = *(int *)(param_1 + 0x160) * 0xd0;
    *(int *)(*(int *)(param_1 + 0xe8) + -8) =
         *(int *)(iVar1 + 0xc0 + *(int *)(param_1 + 0xd0)) -
         *(int *)(iVar1 + 0xbc + *(int *)(param_1 + 0xd0)) >> 2;
  }
  FUN_00718820(param_1);
  FUN_00717ce0(param_1);
  FUN_007173e0(param_1);
  FUN_00718050(param_1);
  *(undefined1 *)(param_1 + 0x150) = 0;
  return;
}

// FUN_007192a0 @ 0x007192a0 (SporeApp(V2).c:462706) [code_label, frame, regvars]
void * FUN_007192a0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_0042cba0(param_3,param_1);
    }
    param_1 = param_1 + 0x23;
    param_3 = (void *)((int)param_3 + 0x8c);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00719330 @ 0x00719330 (SporeApp(V2).c:462736)
void * FUN_00719330(void *this, void *param_1, undefined4 *param_2)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = FUN_00717a90(param_2,*(undefined4 **)((int)this + 4),param_1);
  pvVar1 = *(void **)((int)this + 4);
  for (; pvVar2 < pvVar1; pvVar2 = (void *)((int)pvVar2 + 0xd0)) {
    FUN_007146c0((int)pvVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x4ec4ec4f) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 6) - (iVar3 >> 0x1f)) * 0xd0;
  return param_1;
}

// FUN_00719390 @ 0x00719390 (SporeApp(V2).c:462755)
void * FUN_00719390(void *this, void *param_1, uint *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00717ad0(param_2,*(uint **)((int)this + 4),param_1);
  FUN_00714b40(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x50;
  return param_1;
}

// FUN_007193e0 @ 0x007193e0 (SporeApp(V2).c:462770) [code_label, frame, regvars]
void FUN_007193e0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xe8);
  extern uint LAB_012105db();
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
#define local_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define local_e4 GHIDRA_FVAR(void *, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_dc GHIDRA_FARR(undefined4, [52], 0xdc)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012105db;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0xd0) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0xd0;
    uVar4 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    local_e0 = iVar2 + param_2;
    if (local_e0 < uVar4) {
      local_e0 = uVar4;
    }
    if (local_e0 == 0) {
      pvVar3 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar3 = (void *)DoAllocateBuckets_e68c90(local_e0 * 0xd0,"Graphics",0);
    }
    local_e8 = *(undefined4 **)this;
    local_e4 = FUN_007165c0(local_e8,param_1,pvVar3);
    FUN_00714960((int)local_e8,(int)param_1,(int)pvVar3);
    FUN_00716440(local_e4,param_2,param_3);
    pvVar5 = (void *)(param_2 * 0xd0 + (int)local_e4);
    local_e8 = *(undefined4 **)((int)this + 4);
    local_e4 = FUN_007165c0(param_1,local_e8,pvVar5);
    FUN_00714960((int)param_1,(int)local_e8,(int)pvVar5);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)((int)this + 4) = local_e4;
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = (void *)(local_e0 * 0xd0 + (int)pvVar3);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_00716110(local_dc,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    uVar4 = (*(int *)((int)this + 4) - (int)param_1) / 0xd0;
    local_4 = 0;
    if (param_2 < uVar4) {
      FUN_007163c0((int *)&local_e8,puVar1 + param_2 * -0x34,puVar1,(int)puVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0xd0;
      FUN_00717b30(param_1,puVar1 + param_2 * -0x34,puVar1);
      FUN_007191d0(param_1,param_1 + param_2 * 0x34,local_dc);
    }
    else {
      FUN_00716440(puVar1,param_2 - uVar4,local_dc);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar4) * 0xd0;
      FUN_007163c0((int *)&local_e8,param_1,puVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0xd0;
      FUN_007191d0(param_1,puVar1,local_dc);
    }
    local_4 = 0xffffffff;
    FUN_007146c0((int)local_dc);
  }
  ExceptionList = local_c;
  return;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00719620 @ 0x00719620 (SporeApp(V2).c:462851) [code_label, frame, regvars]
void FUN_00719620(void *this, uint *param_1, void *param_2, int *param_3)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_012105f8();
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
#define local_5c GHIDRA_FARR(uint, [20], 0x5c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012105f8;
  local_c = ExceptionList;
  if ((void *)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x50) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x50;
    uVar7 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar7 = 1;
    }
    uVar6 = iVar2 + (int)param_2;
    if ((uint)(iVar2 + (int)param_2) < uVar7) {
      uVar6 = uVar7;
    }
    if (uVar6 == 0) {
      param_2 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar6 * 0x50,"Graphics",0);
    }
    puVar4 = param_1;
    piVar1 = *(int **)this;
    param_1 = FUN_00716650(piVar1,(int *)param_1,param_2);
    FUN_00714a20(piVar1,(int *)puVar4,(int)param_2);
    FUN_00716540(param_1,(int)pvVar5,param_3);
    piVar1 = *(int **)((int)this + 4);
    puVar8 = param_1 + (int)pvVar5 * 0x14;
    param_1 = FUN_00716650((int *)puVar4,piVar1,puVar8);
    FUN_00714a20((int *)puVar4,piVar1,(int)puVar8);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(uint **)((int)this + 4) = param_1;
    *(void **)this = param_2;
    *(void **)((int)this + 8) = (void *)(uVar6 * 0x50 + (int)param_2);
  }
  else if (param_2 != (void *)0x0) {
    ExceptionList = &local_c;
    FUN_007162b0(local_5c,param_3);
    piVar1 = *(int **)((int)this + 4);
    pvVar3 = (void *)((*(int *)((int)this + 4) - (int)param_1) / 0x50);
    local_4 = 0;
    if (pvVar5 < pvVar3) {
      FUN_007164c0((int *)&param_3,piVar1 + (int)pvVar5 * -0x14,piVar1,(int)piVar1);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 0x50;
      FUN_00717b70(param_1,(uint *)(piVar1 + (int)pvVar5 * -0x14),piVar1);
      FUN_00718520(puVar4,puVar4 + (int)pvVar5 * 0x14,local_5c);
      FUN_0104e6f0((int *)local_5c);
      ExceptionList = local_c;
      return;
    }
    FUN_00716540(piVar1,(int)pvVar5 - (int)pvVar3,(int *)local_5c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar3) * 0x50;
    FUN_007164c0((int *)&param_1,(int *)param_1,piVar1,*(int *)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar3 * 0x50;
    FUN_00718520(puVar4,piVar1,local_5c);
    FUN_0104e6f0((int *)local_5c);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}
#undef local_5c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00719890 @ 0x00719890 (SporeApp(V2).c:462941) [vcall_this]
undefined4 * FUN_00719890(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 != param_1) {
    piVar3 = param_3 + 6;
    do {
      iVar4 = param_2 + -0x8c;
      param_3 = param_3 + -0x23;
      *param_3 = *(undefined4 *)(param_2 + -0x8c);
      piVar3[-0x28] = *(int *)(param_2 + -0x88);
      *(undefined2 *)(piVar3 + -0x27) = *(undefined2 *)(param_2 + -0x84);
      *(undefined2 *)((int)piVar3 + -0x9a) = *(undefined2 *)(param_2 + -0x82);
      piVar1 = *(int **)(param_2 + -0x80);
      piVar2 = (int *)piVar3[-0x26];
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        piVar3[-0x26] = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar3[-0x25] = *(int *)(param_2 + -0x7c);
      if (piVar3 + -0x24 != (int *)(param_2 + -0x78)) {
        piVar3[-0x23] = piVar3[-0x23] + (piVar3[-0x23] - piVar3[-0x24] >> 2) * -4;
        FUN_0042cd50(piVar3 + -0x24,*(undefined4 **)(param_2 + -0x78),
                     *(undefined4 **)(param_2 + -0x74));
      }
      piVar1 = piVar3 + -0x18;
      if (piVar1 != (int *)(param_2 + -0x48)) {
        FUN_004772a0(piVar1,(void *)*piVar1,(undefined4 *)piVar3[-0x17]);
        FUN_0042d020(piVar1,*(undefined4 **)(param_2 + -0x48),*(undefined4 **)(param_2 + -0x44));
      }
      piVar3 = piVar3 + -0x23;
      param_2 = iVar4;
    } while (iVar4 != param_1);
  }
  return param_3;
}

// FUN_007199b0 @ 0x007199b0 (SporeApp(V2).c:462989)
void * FUN_007199b0(void *this, void *param_1, uint *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00718600(param_2,*(uint **)((int)this + 4),param_1);
  FUN_00714f20(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x28;
  return param_1;
}

// FUN_00719a00 @ 0x00719a00 (SporeApp(V2).c:463004) [code_label, frame, regvars]
void FUN_00719a00(void *this, uint *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01210618();
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
#define local_34 GHIDRA_FARR(uint, [5], 0x34)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210618;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x28) < param_2) {
    iVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x28;
    uVar7 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar3 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      pvVar6 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar6 = (void *)DoAllocateBuckets_e68c90(param_2 * 0x28,"Graphics",0);
    }
    puVar4 = param_1;
    piVar2 = *(int **)this;
    param_1 = FUN_00718570(piVar2,(int *)param_1,pvVar6);
    FUN_00714c70(piVar2,(int *)puVar4,(int)pvVar6);
    FUN_007184a0(param_1,uVar5,param_3);
    puVar1 = param_1 + uVar5 * 10;
    param_1 = *(uint **)((int)this + 4);
    param_3 = FUN_00718570((int *)puVar4,(int *)param_1,puVar1);
    FUN_00714c70((int *)puVar4,(int *)param_1,(int)puVar1);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = pvVar6;
    *(int **)((int)this + 4) = param_3;
    *(void **)((int)this + 8) = (void *)((int)pvVar6 + param_2 * 0x28);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_00718370(local_34,param_3);
    piVar2 = *(int **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x28;
    local_4 = 0;
    if (uVar5 < uVar7) {
      FUN_00718420((int *)&param_3,piVar2 + uVar5 * -10,piVar2,(int)piVar2);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x28;
      FUN_00718640(param_1,(uint *)(piVar2 + uVar5 * -10),piVar2);
      FUN_00719200(puVar1,puVar1 + uVar5 * 10,local_34);
    }
    else {
      FUN_007184a0(piVar2,uVar5 - uVar7,(int *)local_34);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar5 - uVar7) * 0x28;
      FUN_00718420((int *)&param_1,(int *)param_1,piVar2,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x28;
      FUN_00719200(puVar1,piVar2,local_34);
    }
    if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
      FUN_00f47380(local_20);
    }
    if ((local_34[0] != 0) && (*(int *)(local_34[0] - 4) != 0)) {
      FUN_00f47380(local_34[0]);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_34
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00719c60 @ 0x00719c60 (SporeApp(V2).c:463095) [code_label, frame, regvars]
void FUN_00719c60(void *this, uint param_1)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_012105db();
  undefined4 *puVar1;
#define local_dc GHIDRA_FARR(undefined4, [52], 0xdc)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012105db;
  local_c = ExceptionList;
  if ((uint)(((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xd0) < param_1) {
    ExceptionList = &local_c;
    puVar1 = FUN_00714e10(local_dc);
    local_4 = 0;
    FUN_007193e0(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xd0,puVar1);
    local_4 = 0xffffffff;
    FUN_007146c0((int)local_dc);
  }
  else {
    ExceptionList = &local_c;
    FUN_00719330(this,(void *)(param_1 * 0xd0 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  ExceptionList = local_c;
  return;
}
#undef local_dc
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00719e10 @ 0x00719e10 (SporeApp(V2).c:463126) [code_label, frame]
void FUN_00719e10(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0071a030();
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  void *pvVar12;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar5 = (uint)(*(int *)(param_1 + 0x188) != *(int *)(param_1 + 0x18c));
  if (*(int *)(param_1 + 0x19c) != *(int *)(param_1 + 0x1a0)) {
    uVar5 = uVar5 | 2;
  }
  if (*(int *)(param_1 + 0x1b0) != *(int *)(param_1 + 0x1b4)) {
    uVar5 = uVar5 | 4;
  }
  if (*(int *)(param_1 + 0x1c4) != *(int *)(param_1 + 0x1c8)) {
    uVar5 = uVar5 | 8;
  }
  if (*(int *)(param_1 + 0x1d8) != *(int *)(param_1 + 0x1dc)) {
    uVar5 = uVar5 | 0x10;
  }
  if (*(int *)(param_1 + 0x1ec) != *(int *)(param_1 + 0x1f0)) {
    uVar5 = uVar5 | 0x20;
  }
  if (*(int *)(param_1 + 0x200) != *(int *)(param_1 + 0x204)) {
    uVar5 = uVar5 | 0x40;
  }
  if (*(int *)(param_1 + 0x214) != *(int *)(param_1 + 0x218)) {
    uVar5 = uVar5 | 0x80;
  }
  uVar8 = *(uint *)(param_1 + 0x164);
  piVar9 = (int *)(param_1 + 0xd0);
  if (uVar8 < (uint)((*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xd0)) {
    puVar6 = (uint *)(uVar8 * 0xd0 + *piVar9);
    do {
      if (*puVar6 == uVar5) break;
      uVar8 = uVar8 + 1;
      puVar6 = puVar6 + 0x34;
    } while (uVar8 < (uint)((*(int *)(param_1 + 0xd4) - *piVar9) / 0xd0));
  }
  if (uVar8 == (*(int *)(param_1 + 0xd4) - *piVar9) / 0xd0) {
    FUN_00719c60(piVar9,uVar8 + 1);
    *(uint *)(uVar8 * 0xd0 + *piVar9) = uVar5;
    *(undefined4 *)(uVar8 * 0xd0 + 4 + *piVar9) = 0;
  }
  local_1c = uVar8 * 0xd0;
  iVar10 = *piVar9 + local_1c;
  local_28 = (int *)0x0;
  if (*(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x188) >> 2 != 0) {
    do {
      if ((*(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x188) & 0xfffffffcU) == 4) {
        local_20 = (int *)(*(int *)(param_1 + 0x168) + **(int **)(param_1 + 0x188));
        piVar9 = *(int **)(iVar10 + 0xc);
        if (piVar9 < *(int **)(iVar10 + 0x10)) {
          *(int **)(iVar10 + 0xc) = piVar9 + 1;
          if (piVar9 != (int *)0x0) {
            *piVar9 = (int)local_20;
          }
        }
        else {
LAB_0071a030: ;
          eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar10 + 8),piVar9,&local_20);
        }
      }
      else if ((uVar5 & 1) != 0) {
        local_20 = (int *)(*(int *)(*(int *)(param_1 + 0x188) + (int)local_28 * 4) +
                          *(int *)(param_1 + 0x168));
        piVar9 = *(int **)(iVar10 + 0xc);
        if (*(int **)(iVar10 + 0x10) <= piVar9) goto LAB_0071a030;
        *(int **)(iVar10 + 0xc) = piVar9 + 1;
        if (piVar9 != (int *)0x0) {
          *piVar9 = (int)local_20;
        }
      }
      if ((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c) & 0xfffffffcU) == 4) {
        local_20 = (int *)(*(int *)(param_1 + 0x16c) + **(int **)(param_1 + 0x19c));
LAB_0071a07d: ;
        piVar9 = *(int **)(iVar10 + 0x20);
        if (piVar9 < *(int **)(iVar10 + 0x24)) {
          *(int **)(iVar10 + 0x20) = piVar9 + 1;
          if (piVar9 != (int *)0x0) {
            *piVar9 = (int)local_20;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar10 + 0x1c),piVar9,&local_20);
        }
      }
      else if ((uVar5 >> 1 & 1) != 0) {
        local_20 = (int *)(*(int *)(*(int *)(param_1 + 0x19c) + (int)local_28 * 4) +
                          *(int *)(param_1 + 0x16c));
        goto LAB_0071a07d;
      }
      local_20 = (int *)(param_1 + 0x1b0);
      local_24 = (int *)0x0;
      uVar7 = 1;
      piVar9 = (int *)(param_1 + 0x170);
      piVar11 = (int *)(iVar10 + 0x34);
      do {
        piVar1 = (int *)*local_20;
        if ((local_20[1] - (int)piVar1 & 0xfffffffcU) == 4) {
          local_18 = (int *)(*piVar9 + *piVar1);
LAB_0071a0fd: ;
          piVar1 = (int *)*piVar11;
          if (piVar1 < (int *)piVar11[1]) {
            *piVar11 = (int)(piVar1 + 1);
            if (piVar1 != (int *)0x0) {
              *piVar1 = (int)local_18;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(piVar11 + -1,piVar1,&local_18);
          }
        }
        else if (((int)local_24 + 2U < 0xb) && ((uVar5 & (uVar7 << 2 | uVar7 >> 0x1e)) != 0)) {
          local_18 = (int *)(piVar1[(int)local_28] + *piVar9);
          goto LAB_0071a0fd;
        }
        local_24 = (int *)((int)local_24 + 1);
        local_20 = local_20 + 5;
        piVar9 = piVar9 + 1;
        piVar11 = piVar11 + 5;
        uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
      } while ((int)local_24 < 4);
      local_24 = (int *)(param_1 + 0x200);
      local_20 = (int *)0x0;
      uVar7 = 1;
      piVar9 = (int *)(param_1 + 0x180);
      piVar11 = (int *)(iVar10 + 0x84);
      do {
        piVar1 = (int *)*local_24;
        if ((local_24[1] - (int)piVar1 & 0xfffffffcU) == 4) {
          local_18 = (int *)(*piVar9 + *piVar1);
LAB_0071a1aa: ;
          piVar1 = (int *)*piVar11;
          if (piVar1 < (int *)piVar11[1]) {
            *piVar11 = (int)(piVar1 + 1);
            if (piVar1 != (int *)0x0) {
              *piVar1 = (int)local_18;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(piVar11 + -1,piVar1,&local_18);
          }
        }
        else if (((int)local_20 + 6U < 0xb) && ((uVar5 & (uVar7 << 6 | uVar7 >> 0x1a)) != 0)) {
          local_18 = (int *)(piVar1[(int)local_28] + *piVar9);
          goto LAB_0071a1aa;
        }
        local_20 = (int *)((int)local_20 + 1);
        local_24 = local_24 + 5;
        piVar9 = piVar9 + 1;
        piVar11 = piVar11 + 5;
        uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
      } while ((int)local_20 < 2);
      local_28 = (int *)((int)local_28 + 1);
    } while (local_28 < (int *)(*(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x188) >> 2));
  }
  local_20 = *(int **)(iVar10 + 4);
  *(int *)(iVar10 + 4) = *(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) >> 2;
  if (*(int *)(param_1 + 0x154) == 9) {
    uVar5 = *(uint *)(param_1 + 0x160);
    if (((uVar8 != uVar5) || (*(int *)(param_1 + 0x158) != *(int *)(param_1 + 0x15c))) ||
       (*(int *)(*(int *)(param_1 + 0xe8) + -0x14) != 4)) {
      if (-1 < (int)uVar5) {
        *(int *)(*(int *)(param_1 + 0xe8) + -8) =
             *(int *)(uVar5 * 0xd0 + 0xc0 + *(int *)(param_1 + 0xd0)) -
             *(int *)(uVar5 * 0xd0 + 0xbc + *(int *)(param_1 + 0xd0)) >> 2;
      }
      local_4 = *(undefined4 *)(param_1 + 0x158);
      puVar2 = *(undefined4 **)(param_1 + 0xe8);
      local_c = *(int *)(local_1c + 0xc0 + *(int *)(param_1 + 0xd0)) -
                *(int *)(local_1c + 0xbc + *(int *)(param_1 + 0xd0)) >> 2;
      local_8 = 0xffffffff;
      local_14 = 4;
      if (puVar2 < *(undefined4 **)(param_1 + 0xec)) {
        *(undefined4 **)(param_1 + 0xe8) = puVar2 + 5;
        local_10 = uVar8;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 4;
          puVar2[1] = uVar8;
          puVar2[2] = local_c;
          puVar2[3] = 0xffffffff;
          puVar2[4] = local_4;
        }
      }
      else {
        local_10 = uVar8;
        FUN_00428900((void *)(param_1 + 0xe4),puVar2,&local_14);
      }
    }
    local_28 = (int *)((int)local_20 + 1);
    local_34 = 2;
    if (2 < (uint)(*(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x188) >> 2)) {
      pvVar12 = (void *)(iVar10 + 0xbc);
      piVar9 = (int *)((int)local_20 + 2);
      do {
        piVar1 = local_28;
        piVar11 = *(int **)(iVar10 + 0xc0);
        local_24 = piVar9;
        if (piVar11 < *(int **)(iVar10 + 0xc4)) {
          *(int **)(iVar10 + 0xc0) = piVar11 + 1;
          if (piVar11 != (int *)0x0) {
            *piVar11 = (int)local_20;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(pvVar12,piVar11,&local_20);
        }
        piVar11 = *(int **)(iVar10 + 0xc0);
        if (piVar11 < *(int **)(iVar10 + 0xc4)) {
          *(int **)(iVar10 + 0xc0) = piVar11 + 1;
          if (piVar11 != (int *)0x0) {
            *piVar11 = (int)piVar1;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(pvVar12,piVar11,&local_28);
        }
        puVar2 = *(undefined4 **)(iVar10 + 0xc0);
        if (puVar2 < *(undefined4 **)(iVar10 + 0xc4)) {
          *(undefined4 **)(iVar10 + 0xc0) = puVar2 + 1;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = piVar9;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(pvVar12,puVar2,&local_24);
        }
        local_34 = local_34 + 1;
        piVar9 = (int *)((int)piVar9 + 1);
        local_28 = local_24;
      } while (local_34 < (uint)(*(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x188) >> 2));
    }
  }
  else {
    if ((((*(int *)(param_1 + 0xe4) == *(int *)(param_1 + 0xe8)) ||
         (*(int *)(*(int *)(param_1 + 0xe8) + -0x14) != 4)) || (*(int *)(param_1 + 0x154) != 4)) ||
       ((uVar8 != *(uint *)(param_1 + 0x160) ||
        (*(int *)(param_1 + 0x158) != *(int *)(param_1 + 0x15c))))) {
      if (-1 < *(int *)(param_1 + 0x160)) {
        piVar9 = (int *)(*(int *)(param_1 + 0x160) * 0xd0 + 0xbc + *(int *)(param_1 + 0xd0));
        *(int *)(*(int *)(param_1 + 0xe8) + -8) = piVar9[1] - *piVar9 >> 2;
      }
      piVar9 = (int *)(local_1c + 0xbc + *(int *)(param_1 + 0xd0));
      local_4 = *(undefined4 *)(param_1 + 0x158);
      local_14 = *(undefined4 *)(param_1 + 0x154);
      puVar2 = *(undefined4 **)(param_1 + 0xe8);
      local_c = piVar9[1] - *piVar9 >> 2;
      local_8 = 0xffffffff;
      if (puVar2 < *(undefined4 **)(param_1 + 0xec)) {
        *(undefined4 **)(param_1 + 0xe8) = puVar2 + 5;
        local_10 = uVar8;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = local_14;
          puVar2[1] = uVar8;
          puVar2[2] = local_c;
          puVar2[3] = 0xffffffff;
          puVar2[4] = local_4;
        }
      }
      else {
        local_10 = uVar8;
        FUN_00428900((void *)(param_1 + 0xe4),puVar2,&local_14);
      }
    }
    iVar4 = *(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x188) >> 2;
    if (0 < iVar4) {
      piVar9 = local_20;
      do {
        piVar11 = *(int **)(iVar10 + 0xc0);
        local_18 = piVar9;
        if (piVar11 < *(int **)(iVar10 + 0xc4)) {
          *(int **)(iVar10 + 0xc0) = piVar11 + 1;
          if (piVar11 != (int *)0x0) {
            *piVar11 = (int)piVar9;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar10 + 0xbc),piVar11,&local_18);
        }
        piVar9 = (int *)((int)piVar9 + 1);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  pvVar12 = *(void **)(param_1 + 0x18c);
  pvVar3 = *(void **)(param_1 + 0x188);
  memcpy(pvVar3,pvVar12,0);
  *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + ((int)pvVar12 - (int)pvVar3 >> 2) * -4;
  pvVar12 = *(void **)(param_1 + 0x1a0);
  pvVar3 = *(void **)(param_1 + 0x19c);
  memcpy(pvVar3,pvVar12,0);
  *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + ((int)pvVar12 - (int)pvVar3 >> 2) * -4;
  piVar9 = (int *)(param_1 + 0x1b4);
  local_1c = 4;
  do {
    pvVar12 = (void *)*piVar9;
    pvVar3 = (void *)piVar9[-1];
    memcpy(pvVar3,pvVar12,0);
    *piVar9 = *piVar9 + ((int)pvVar12 - (int)pvVar3 >> 2) * -4;
    piVar9 = piVar9 + 5;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  piVar9 = (int *)(param_1 + 0x204);
  local_1c = 2;
  do {
    pvVar12 = (void *)*piVar9;
    pvVar3 = (void *)piVar9[-1];
    memcpy(pvVar3,pvVar12,0);
    *piVar9 = *piVar9 + ((int)pvVar12 - (int)pvVar3 >> 2) * -4;
    piVar9 = piVar9 + 5;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x158);
  *(uint *)(param_1 + 0x160) = uVar8;
  *(undefined4 *)(param_1 + 0x154) = 0;
  return;
}
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0071a650 @ 0x0071a650 (SporeApp(V2).c:463477)
void FUN_0071a650(int param_1)
{
  void *pvVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int local_c;
  
  FUN_0050f740((void *)(param_1 + 8),*(undefined4 **)(param_1 + 8),*(undefined4 **)(param_1 + 0xc));
  FUN_0050f740((void *)(param_1 + 0x1c),*(undefined4 **)(param_1 + 0x1c),
               *(undefined4 **)(param_1 + 0x20));
  FUN_0050f740((void *)(param_1 + 0xa8),*(undefined4 **)(param_1 + 0xa8),
               *(undefined4 **)(param_1 + 0xac));
  FUN_0050f740((void *)(param_1 + 0xbc),*(undefined4 **)(param_1 + 0xbc),
               *(undefined4 **)(param_1 + 0xc0));
  piVar5 = (int *)(param_1 + 0x30);
  local_c = 4;
  do {
    piVar5[1] = piVar5[1] + (piVar5[1] - *piVar5 >> 3) * -8;
    piVar5 = piVar5 + 5;
    local_c = local_c + -1;
  } while (local_c != 0);
  piVar5 = (int *)(param_1 + 0x80);
  local_c = 2;
  do {
    piVar5[1] = piVar5[1] + (piVar5[1] - *piVar5 >> 2) * -4;
    piVar5 = piVar5 + 5;
    local_c = local_c + -1;
  } while (local_c != 0);
  eastl_sp_vector_allocator_erase_c87d60((void *)(param_1 + 0x10c),*(undefined4 **)(param_1 + 0x10c),
               *(undefined4 **)(param_1 + 0x110));
  iVar6 = *(int *)(param_1 + 0x124);
  piVar5 = *(int **)(param_1 + 0x120);
  FUN_00714f20(piVar5,*(int **)(param_1 + 0x124));
  iVar6 = (int)((ulonglong)((longlong)(iVar6 - (int)piVar5) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + ((iVar6 >> 4) - (iVar6 >> 0x1f)) * 0x28;
  pvVar1 = *(void **)(param_1 + 0x134);
  puVar2 = *(uint **)(param_1 + 0x138);
  piVar5 = FUN_00717ad0(puVar2,puVar2,pvVar1);
  FUN_00714b40(piVar5,*(int **)(param_1 + 0x138));
  iVar6 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + ((iVar6 >> 5) - (iVar6 >> 0x1f)) * 0x50;
  iVar6 = *(int *)(param_1 + 0xd4);
  uVar4 = *(uint *)(param_1 + 0xd4);
  uVar3 = *(uint *)(param_1 + 0xd0);
  for (uVar7 = uVar3; uVar7 < uVar4; uVar7 = uVar7 + 0xd0) {
    FUN_007146c0(uVar7);
  }
  iVar6 = (int)((ulonglong)((longlong)(int)(iVar6 - uVar3) * -0x4ec4ec4f) >> 0x20);
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + ((iVar6 >> 6) - (iVar6 >> 0x1f)) * 0xd0;
  iVar6 = (int)((ulonglong)
                ((longlong)(*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4)) * -0x66666667) >>
               0x20);
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + ((iVar6 >> 3) - (iVar6 >> 0x1f)) * 0x14;
  *(int *)(param_1 + 0xfc) =
       *(int *)(param_1 + 0xfc) + (*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 3) * -8;
  return;
}

// FUN_0071a930 @ 0x0071a930 (SporeApp(V2).c:463542) [code_label, frame, regvars]
void FUN_0071a930(void *this, uint param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01210618();
  int iVar1;
#define local_34 GHIDRA_FARR(int, [5], 0x34)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210618;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  if ((uint)(((int)*(uint **)((int)this + 4) - iVar1) / 0x28) < param_1) {
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00719a00(this,*(uint **)((int)this + 4),
                 param_1 - ((int)*(uint **)((int)this + 4) - iVar1) / 0x28,local_34);
    if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
      FUN_00f47380(local_20);
    }
    if ((local_34[0] != 0) && (*(int *)(local_34[0] + -4) != 0)) {
      FUN_00f47380(local_34[0]);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007199b0(this,(void *)(iVar1 + param_1 * 0x28),*(uint **)((int)this + 4));
  }
  ExceptionList = local_c;
  return;
}
#undef local_34
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0071ab60 @ 0x0071ab60 (SporeApp(V2).c:463588) [frame]
void FUN_0071ab60(void *this, uint param_1)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_0071a930((void *)((int)this + 0x120),param_1);
  local_30 = 0x3f800000;
  local_2c = 0;
  local_24 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_1c = 0x3f800000;
  local_14 = 0;
  local_c = 0;
  local_10 = 0;
  local_8 = 0x3f800000;
  local_4 = 0;
  FUN_00717820((void *)((int)this + 0x10c),param_1,&local_30);
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0071ac50 @ 0x0071ac50 (SporeApp(V2).c:463623) [code_label, frame, regvars, vcall_this]
void FUN_0071ac50(int param_1)
{
  GHIDRA_FRAME(0x148);
  extern uint LAB_012108f2();
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined3 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int **ppiVar8;
  int **ppiVar9;
  uint uVar10;
  uint *puVar11;
#define iStack_148 GHIDRA_FVAR(int, 0x148)
#define iStack_140 GHIDRA_FVAR(int, 0x140)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_134 GHIDRA_FVAR(int, 0x134)
#define local_130 GHIDRA_FVAR(int *, 0x130)
#define iStack_12c GHIDRA_FVAR(int, 0x12c)
#define iStack_128 GHIDRA_FVAR(int, 0x128)
#define puStack_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define iStack_11c GHIDRA_FVAR(int, 0x11c)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define iStack_110 GHIDRA_FVAR(int, 0x110)
#define uStack_10c GHIDRA_FVAR(uint, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined2, 0x108)
#define uStack_106 GHIDRA_FVAR(undefined2, 0x106)
#define piStack_104 GHIDRA_FVAR(int *, 0x104)
#define iStack_100 GHIDRA_FVAR(int, 0x100)
#define uStack_fc GHIDRA_FVAR(uint, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define piStack_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define uStack_ec GHIDRA_FVAR(uint, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined2, 0xe8)
#define uStack_e6 GHIDRA_FVAR(undefined2, 0xe6)
#define piStack_e4 GHIDRA_FVAR(int *, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define iStack_dc GHIDRA_FVAR(int, 0xdc)
#define piStack_d8 GHIDRA_FVAR(int *, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define piStack_c8 GHIDRA_FVAR(int *, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define piStack_bc GHIDRA_FVAR(int *, 0xbc)
#define iStack_b8 GHIDRA_FVAR(int, 0xb8)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define uStack_b0 GHIDRA_FVAR(uint, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined2, 0xac)
#define uStack_aa GHIDRA_FVAR(undefined2, 0xaa)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define uStack_a4 GHIDRA_FVAR(uint, 0xa4)
#define ppiStack_a0 GHIDRA_FVAR(int **, 0xa0)
#define ppiStack_9c GHIDRA_FVAR(int **, 0x9c)
#define ppiStack_98 GHIDRA_FVAR(int **, 0x98)
#define ppiStack_90 GHIDRA_FVAR(int **, 0x90)
#define apiStack_88 GHIDRA_FARR(int *, [6], 0x88)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined2, 0x50)
#define uStack_4e GHIDRA_FVAR(undefined2, 0x4e)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define aiStack_48 GHIDRA_FARR(int, [8], 0x48)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_012108f2;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = &PTR_FUN_013ef094;
    LOCK();
    puVar5[1] = 0;
    UNLOCK();
    *puVar5 = &PTR_FUN_013eb8d0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0;
    puVar5[0x13] = 0;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x148);
  if (puVar5 != puVar1) {
    if (puVar5 != (undefined4 *)0x0) {
      LOCK();
      puVar5[1] = puVar5[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)(param_1 + 0x148) = puVar5;
    if (puVar1 != (undefined4 *)0x0) {
      piVar6 = puVar1 + 1;
      LOCK();
      iVar7 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        LOCK();
        *piVar6 = 1;
        UNLOCK();
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
  }
  local_138 = *(int *)(param_1 + 8);
  local_13c = (int)(*(int *)(param_1 + 0xc) - local_138) / 0xc;
  local_134 = 0xc000c;
  local_130 = (int *)0x0;
  iStack_100 = 1;
  uStack_fc = 0;
  uStack_f8 = 3;
  piStack_f4 = (int *)0x0;
  uStack_e8 = 0xc;
  uStack_e6 = 0xc;
  piStack_e4 = (int *)0x0;
  GHIDRA_PART(uchar, iStack_4, 0) = 1;
  GHIDRA_PART(uint3, iStack_4, 1) = 0;
  local_f0 = local_13c;
  uStack_ec = local_138;
  FUN_0041f7d0((void *)(*(int *)(param_1 + 0x148) + 8),&iStack_100);
  iStack_4 = (uint)GHIDRA_PART(uint3, iStack_4, 1) << 8;
  if (piStack_e4 != (int *)0x0) {
    (**(code **)(*piStack_e4 + 4))((void *)(piStack_e4));
  }
  local_138 = *(uint *)(param_1 + 0x1c);
  local_13c = (int)(*(int *)(param_1 + 0x20) - local_138) / 0xc;
  local_134 = 0xc000c;
  local_130 = (int *)0x0;
  iStack_100 = 2;
  uStack_fc = 0;
  uStack_f8 = 3;
  piStack_f4 = (int *)&DAT_00000001;
  uStack_e8 = 0xc;
  uStack_e6 = 0xc;
  piStack_e4 = (int *)0x0;
  GHIDRA_PART(uchar, iStack_4, 0) = 3;
  GHIDRA_PART(uint3, iStack_4, 1) = 0;
  local_f0 = local_13c;
  uStack_ec = local_138;
  FUN_0041f7d0((void *)(*(int *)(param_1 + 0x148) + 8),&iStack_100);
  iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),2);
  if (piStack_e4 != (int *)0x0) {
    (**(code **)(*piStack_e4 + 4))((void *)(piStack_e4));
  }
  iVar7 = *(int *)(param_1 + 0x148);
  iStack_24 = *(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 8) >> 5;
  uVar10 = *(uint *)(param_1 + 0xa8);
  if (uVar10 != *(uint *)(param_1 + 0xac)) {
    local_13c = (int)(*(int *)(param_1 + 0xac) - uVar10) / 0xc;
    local_134 = 0xc000c;
    local_130 = (int *)0x0;
    iStack_100 = 3;
    uStack_f8 = 3;
    uStack_fc = 0;
    piStack_f4 = (int *)&DAT_00000001;
    uStack_e8 = 0xc;
    uStack_e6 = 0xc;
    piStack_e4 = (int *)0x0;
    GHIDRA_PART(uchar, iStack_4, 0) = 5;
    GHIDRA_PART(uint3, iStack_4, 1) = 0;
    local_138 = uVar10;
    local_f0 = local_13c;
    uStack_ec = uVar10;
    FUN_0041f7d0((void *)(iVar7 + 8),&iStack_100);
    iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),4);
    if (piStack_e4 != (int *)0x0) {
      (**(code **)(*piStack_e4 + 4))((void *)(piStack_e4));
    }
  }
  iVar7 = *(int *)(param_1 + 0x148);
  iStack_1c = *(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 8) >> 5;
  uVar10 = *(uint *)(param_1 + 0xbc);
  if (uVar10 != *(uint *)(param_1 + 0xc0)) {
    local_13c = (int)(*(int *)(param_1 + 0xc0) - uVar10) / 0xc;
    local_134 = 0xc000c;
    local_130 = (int *)0x0;
    iStack_100 = 4;
    uStack_fc = 0;
    uStack_f8 = 3;
    piStack_f4 = (int *)&DAT_00000001;
    uStack_e8 = 0xc;
    uStack_e6 = 0xc;
    piStack_e4 = (int *)0x0;
    GHIDRA_PART(uchar, iStack_4, 0) = 7;
    GHIDRA_PART(uint3, iStack_4, 1) = 0;
    local_138 = uVar10;
    local_f0 = local_13c;
    uStack_ec = uVar10;
    FUN_0041f7d0((void *)(iVar7 + 8),&iStack_100);
    iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),6);
    if (piStack_e4 != (int *)0x0) {
      (**(code **)(*piStack_e4 + 4))((void *)(piStack_e4));
    }
  }
  puVar11 = (uint *)(param_1 + 0x30);
  iStack_28 = *(int *)(*(int *)(param_1 + 0x148) + 0xc) - *(int *)(*(int *)(param_1 + 0x148) + 8) >>
              5;
  uVar10 = 0;
  do {
    uVar2 = *puVar11;
    if (uVar2 != puVar11[1]) {
      local_13c = (int)(puVar11[1] - uVar2) >> 3;
      local_134 = 0x80008;
      local_130 = (int *)0x0;
      iStack_100 = 8;
      uStack_f8 = 2;
      piStack_f4 = (int *)0x2;
      uStack_e8 = 8;
      uStack_e6 = 8;
      piStack_e4 = (int *)0x0;
      GHIDRA_PART(uchar, iStack_4, 0) = 9;
      GHIDRA_PART(uint3, iStack_4, 1) = 0;
      local_138 = uVar2;
      uStack_fc = uVar10;
      local_f0 = local_13c;
      uStack_ec = uVar2;
      FUN_0041f7d0((void *)(*(int *)(param_1 + 0x148) + 8),&iStack_100);
      iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),8);
      if (piStack_e4 != (int *)0x0) {
        (**(code **)(*piStack_e4 + 4))((void *)(piStack_e4));
      }
    }
    uVar10 = uVar10 + 1;
    puVar11 = puVar11 + 5;
  } while ((int)uVar10 < 4);
  puVar11 = (uint *)(param_1 + 0x80);
  iStack_20 = *(int *)(*(int *)(param_1 + 0x148) + 0xc) - *(int *)(*(int *)(param_1 + 0x148) + 8) >>
              5;
  uVar10 = 0;
  do {
    uVar2 = *puVar11;
    if (uVar2 != puVar11[1]) {
      local_13c = (int)(puVar11[1] - uVar2) >> 2;
      local_134 = 0x40004;
      local_130 = (int *)0x0;
      iStack_100 = 5;
      uStack_f8 = 5;
      piStack_f4 = (int *)0x2;
      uStack_e8 = 4;
      uStack_e6 = 4;
      piStack_e4 = (int *)0x0;
      GHIDRA_PART(uchar, iStack_4, 0) = 0xb;
      GHIDRA_PART(uint3, iStack_4, 1) = 0;
      local_138 = uVar2;
      uStack_fc = uVar10;
      local_f0 = local_13c;
      uStack_ec = uVar2;
      FUN_0041f7d0((void *)(*(int *)(param_1 + 0x148) + 8),&iStack_100);
      iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),10);
      if (piStack_e4 != (int *)0x0) {
        (**(code **)(*piStack_e4 + 4))((void *)(piStack_e4));
      }
    }
    uVar10 = uVar10 + 1;
    puVar11 = puVar11 + 5;
  } while ((int)uVar10 < 2);
  iStack_18 = *(int *)(*(int *)(param_1 + 0x148) + 0xc) - *(int *)(*(int *)(param_1 + 0x148) + 8) >>
              5;
  iStack_128 = (*(int *)(param_1 + 0x124) - *(int *)(param_1 + 0x120)) / 0x28;
  iStack_148 = 0;
  if (0 < iStack_128) {
    local_134 = 0x40004;
    local_130 = (int *)0x0;
    uStack_f8 = 0x40004;
    piStack_f4 = (int *)0x0;
    puStack_124 = (undefined4 *)0x0;
    do {
      puVar11 = (uint *)(*(int *)(param_1 + 0x120) + (int)puStack_124);
      local_138 = puVar11[5];
      local_13c = (int)(puVar11[6] - local_138) >> 2;
      uStack_120 = 10;
      uStack_118 = 0x81;
      uStack_114 = 0;
      uStack_108 = 4;
      uStack_106 = 4;
      piStack_104 = (int *)0x0;
      iVar7 = *(int *)(param_1 + 0x148);
      puVar5 = *(undefined4 **)(iVar7 + 0xc);
      GHIDRA_PART(uchar, iStack_4, 0) = 0xd;
      GHIDRA_PART(uint3, iStack_4, 1) = 0;
      iStack_11c = iStack_148;
      iStack_110 = local_13c;
      uStack_10c = local_138;
      if (puVar5 < *(undefined4 **)(iVar7 + 0x10)) {
        *(undefined4 **)(iVar7 + 0xc) = puVar5 + 8;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 10;
          puVar5[1] = iStack_148;
          puVar5[2] = 0x81;
          puVar5[3] = 0;
          puVar5[4] = local_13c;
          puVar5[5] = local_138;
          *(undefined2 *)(puVar5 + 6) = 4;
          *(undefined2 *)((int)puVar5 + 0x1a) = 4;
          puVar5[7] = 0;
        }
      }
      else {
        FUN_00424cf0((void *)(iVar7 + 8),puVar5,&uStack_120);
      }
      iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),0xc);
      if (piStack_104 != (int *)0x0) {
        (**(code **)(*piStack_104 + 4))((void *)(piStack_104));
      }
      uStack_10c = *puVar11;
      iStack_110 = (int)(puVar11[1] - uStack_10c) >> 2;
      uStack_120 = 9;
      uStack_118 = 6;
      uStack_114 = 0;
      uStack_108 = 4;
      uStack_106 = 4;
      piStack_104 = (int *)0x0;
      iVar7 = *(int *)(param_1 + 0x148);
      puVar5 = *(undefined4 **)(iVar7 + 0xc);
      GHIDRA_PART(uchar, iStack_4, 0) = 0x10;
      GHIDRA_PART(uint3, iStack_4, 1) = 0;
      iStack_100 = iStack_110;
      uStack_fc = uStack_10c;
      if (puVar5 < *(undefined4 **)(iVar7 + 0x10)) {
        *(undefined4 **)(iVar7 + 0xc) = puVar5 + 8;
        iStack_11c = iStack_148;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 9;
          puVar5[1] = iStack_148;
          puVar5[2] = 6;
          puVar5[3] = 0;
          puVar5[5] = uStack_10c;
          puVar5[4] = iStack_110;
          *(undefined2 *)(puVar5 + 6) = 4;
          *(undefined2 *)((int)puVar5 + 0x1a) = 4;
          puVar5[7] = 0;
        }
      }
      else {
        iStack_11c = iStack_148;
        FUN_00424cf0((void *)(iVar7 + 8),puVar5,&uStack_120);
      }
      iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),0xf);
      if (piStack_104 != (int *)0x0) {
        (**(code **)(*piStack_104 + 4))((void *)(piStack_104));
      }
      puStack_124 = puStack_124 + 10;
      iStack_148 = iStack_148 + 1;
    } while (iStack_148 < iStack_128);
  }
  iStack_10 = *(int *)(*(int *)(param_1 + 0x148) + 0xc) - *(int *)(*(int *)(param_1 + 0x148) + 8) >>
              5;
  uStack_e0 = (int *)((*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134)) / 0x50);
  iStack_148 = 0;
  if (0 < (int)uStack_e0) {
    local_134 = 0xc000c;
    local_130 = (int *)0x0;
    uStack_f8 = 0x40004;
    piStack_f4 = (int *)0x0;
    puStack_124 = (undefined4 *)0x0;
    do {
      puVar11 = (uint *)(*(int *)(param_1 + 0x134) + (int)puStack_124);
      local_138 = puVar11[5];
      local_13c = (int)(puVar11[6] - puVar11[5]) / 0xc;
      uStack_120 = 0xc;
      uStack_118 = 0x83;
      uStack_114 = 0;
      uStack_108 = 0xc;
      uStack_106 = 0xc;
      piStack_104 = (int *)0x0;
      iVar7 = *(int *)(param_1 + 0x148);
      puVar5 = *(undefined4 **)(iVar7 + 0xc);
      GHIDRA_PART(uchar, iStack_4, 0) = 0x13;
      GHIDRA_PART(uint3, iStack_4, 1) = 0;
      iStack_11c = iStack_148;
      iStack_110 = local_13c;
      uStack_10c = local_138;
      if (puVar5 < *(undefined4 **)(iVar7 + 0x10)) {
        *(undefined4 **)(iVar7 + 0xc) = puVar5 + 8;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0xc;
          puVar5[1] = iStack_148;
          puVar5[2] = 0x83;
          puVar5[3] = 0;
          puVar5[4] = local_13c;
          puVar5[5] = local_138;
          *(undefined2 *)(puVar5 + 6) = 0xc;
          *(undefined2 *)((int)puVar5 + 0x1a) = 0xc;
          puVar5[7] = 0;
        }
      }
      else {
        FUN_00424cf0((void *)(iVar7 + 8),puVar5,&uStack_120);
      }
      iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),0x12);
      if (piStack_104 != (int *)0x0) {
        (**(code **)(*piStack_104 + 4))((void *)(piStack_104));
      }
      uStack_10c = *puVar11;
      iStack_110 = (int)(puVar11[1] - uStack_10c) >> 2;
      uStack_120 = 0xc;
      uStack_118 = 6;
      uStack_114 = 0;
      uStack_108 = 4;
      uStack_106 = 4;
      piStack_104 = (int *)0x0;
      iVar7 = *(int *)(param_1 + 0x148);
      puVar5 = *(undefined4 **)(iVar7 + 0xc);
      GHIDRA_PART(uchar, iStack_4, 0) = 0x16;
      GHIDRA_PART(uint3, iStack_4, 1) = 0;
      iStack_100 = iStack_110;
      uStack_fc = uStack_10c;
      if (puVar5 < *(undefined4 **)(iVar7 + 0x10)) {
        *(undefined4 **)(iVar7 + 0xc) = puVar5 + 8;
        iStack_11c = iStack_148;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0xc;
          puVar5[1] = iStack_148;
          puVar5[2] = 6;
          puVar5[3] = 0;
          puVar5[5] = uStack_10c;
          puVar5[4] = iStack_110;
          *(undefined2 *)(puVar5 + 6) = 4;
          *(undefined2 *)((int)puVar5 + 0x1a) = 4;
          puVar5[7] = 0;
        }
      }
      else {
        iStack_11c = iStack_148;
        FUN_00424cf0((void *)(iVar7 + 8),puVar5,&uStack_120);
      }
      iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),0x15);
      if (piStack_104 != (int *)0x0) {
        (**(code **)(*piStack_104 + 4))((void *)(piStack_104));
      }
      puStack_124 = puStack_124 + 0x14;
      iStack_148 = iStack_148 + 1;
    } while (iStack_148 < (int)uStack_e0);
  }
  iStack_14 = *(int *)(*(int *)(param_1 + 0x148) + 0xc) - *(int *)(*(int *)(param_1 + 0x148) + 8) >>
              5;
  iStack_128 = (*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134)) / 0x50;
  iStack_140 = 0;
  if (0 < iStack_128) {
    iStack_148 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0x134) + iStack_148;
      if (*(int *)(iVar7 + 0x3c) != *(int *)(iVar7 + 0x40)) {
        local_138 = *(uint *)(iVar7 + 0x3c);
        local_13c = (*(int *)(iVar7 + 0x40) - *(int *)(iVar7 + 0x3c)) / 0xc;
        local_134 = 0xc000c;
        local_130 = (int *)0x0;
        uStack_120 = 0xd;
        iStack_11c = iStack_140;
        uStack_118 = 0x83;
        uStack_114 = 0;
        uStack_108 = 0xc;
        uStack_106 = 0xc;
        piStack_104 = (int *)0x0;
        iVar3 = *(int *)(param_1 + 0x148);
        puVar5 = *(undefined4 **)(iVar3 + 0xc);
        GHIDRA_PART(uchar, iStack_4, 0) = 0x19;
        GHIDRA_PART(uint3, iStack_4, 1) = 0;
        iStack_110 = local_13c;
        uStack_10c = local_138;
        if (puVar5 < *(undefined4 **)(iVar3 + 0x10)) {
          *(undefined4 **)(iVar3 + 0xc) = puVar5 + 8;
          if (puVar5 != (undefined4 *)0x0) {
            puVar5[1] = iStack_140;
            *puVar5 = 0xd;
            puVar5[2] = 0x83;
            puVar5[3] = 0;
            puVar5[5] = local_138;
            puVar5[4] = local_13c;
            *(undefined2 *)(puVar5 + 6) = 0xc;
            *(undefined2 *)((int)puVar5 + 0x1a) = 0xc;
            puVar5[7] = 0;
          }
        }
        else {
          FUN_00424cf0((void *)(iVar3 + 8),puVar5,&uStack_120);
        }
        iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),0x18);
        if (piStack_104 != (int *)0x0) {
          (**(code **)(*piStack_104 + 4))((void *)(piStack_104));
        }
        uStack_10c = *(uint *)(iVar7 + 0x28);
        iStack_110 = (int)(*(int *)(iVar7 + 0x2c) - uStack_10c) >> 2;
        uStack_f8 = 0x40004;
        piStack_f4 = (int *)0x0;
        iStack_11c = iStack_140;
        uStack_120 = 0xd;
        uStack_118 = 6;
        uStack_114 = 0;
        uStack_108 = 4;
        uStack_106 = 4;
        piStack_104 = (int *)0x0;
        iVar7 = *(int *)(param_1 + 0x148);
        puVar5 = *(undefined4 **)(iVar7 + 0xc);
        GHIDRA_PART(uchar, iStack_4, 0) = 0x1c;
        GHIDRA_PART(uint3, iStack_4, 1) = 0;
        iStack_100 = iStack_110;
        uStack_fc = uStack_10c;
        if (puVar5 < *(undefined4 **)(iVar7 + 0x10)) {
          *(undefined4 **)(iVar7 + 0xc) = puVar5 + 8;
          if (puVar5 != (undefined4 *)0x0) {
            puVar5[1] = iStack_140;
            *puVar5 = 0xd;
            puVar5[2] = 6;
            puVar5[3] = 0;
            puVar5[4] = iStack_110;
            puVar5[5] = uStack_10c;
            *(undefined2 *)(puVar5 + 6) = 4;
            *(undefined2 *)((int)puVar5 + 0x1a) = 4;
            puVar5[7] = 0;
          }
        }
        else {
          FUN_00424cf0((void *)(iVar7 + 8),puVar5,&uStack_120);
        }
        iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),0x1b);
        if (piStack_104 != (int *)0x0) {
          (**(code **)(*piStack_104 + 4))((void *)(piStack_104));
        }
      }
      iStack_148 = iStack_148 + 0x50;
      iStack_140 = iStack_140 + 1;
    } while (iStack_140 < iStack_128);
  }
  uVar10 = *(uint *)(param_1 + 0x10c);
  if (uVar10 != *(uint *)(param_1 + 0x110)) {
    local_13c = (int)(*(int *)(param_1 + 0x110) - uVar10) / 0x30;
    local_134 = 0x300030;
    local_130 = (int *)0x0;
    uStack_120 = 0x12;
    iStack_11c = 0;
    uStack_118 = 0xe;
    uStack_114 = 5;
    uStack_108 = 0x30;
    uStack_106 = 0x30;
    piStack_104 = (int *)0x0;
    iVar7 = *(int *)(param_1 + 0x148);
    puVar5 = *(undefined4 **)(iVar7 + 0xc);
    GHIDRA_PART(uchar, iStack_4, 0) = 0x1f;
    GHIDRA_PART(uint3, iStack_4, 1) = 0;
    local_138 = uVar10;
    iStack_110 = local_13c;
    uStack_10c = uVar10;
    if (puVar5 < *(undefined4 **)(iVar7 + 0x10)) {
      *(undefined4 **)(iVar7 + 0xc) = puVar5 + 8;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0x12;
        puVar5[1] = 0;
        puVar5[2] = 0xe;
        puVar5[3] = 5;
        puVar5[4] = local_13c;
        puVar5[5] = uVar10;
        *(undefined2 *)(puVar5 + 6) = 0x30;
        *(undefined2 *)((int)puVar5 + 0x1a) = 0x30;
        puVar5[7] = 0;
      }
    }
    else {
      FUN_00424cf0((void *)(iVar7 + 8),puVar5,&uStack_120);
    }
    iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),0x1e);
    if (piStack_104 != (int *)0x0) {
      (**(code **)(*piStack_104 + 4))((void *)(piStack_104));
    }
  }
  iVar7 = *(int *)(param_1 + 0xf8);
  if (iVar7 != *(int *)(param_1 + 0xfc)) {
    local_13c = *(int *)(param_1 + 0xfc) - iVar7 >> 3;
    local_134 = 0x80004;
    local_130 = (int *)0x0;
    uStack_120 = 0x14;
    iStack_11c = 0;
    uStack_118 = 6;
    uStack_114 = 8;
    uStack_108 = 4;
    uStack_106 = 8;
    piStack_104 = (int *)0x0;
    iVar3 = *(int *)(param_1 + 0x148);
    puVar5 = *(undefined4 **)(iVar3 + 0xc);
    GHIDRA_PART(uchar, iStack_4, 0) = 0x22;
    GHIDRA_PART(uint3, iStack_4, 1) = 0;
    local_138 = iVar7;
    iStack_110 = local_13c;
    uStack_10c = iVar7;
    if (puVar5 < *(undefined4 **)(iVar3 + 0x10)) {
      *(undefined4 **)(iVar3 + 0xc) = puVar5 + 8;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0x14;
        puVar5[1] = 0;
        puVar5[2] = 6;
        puVar5[3] = 8;
        puVar5[4] = local_13c;
        puVar5[5] = iVar7;
        *(undefined2 *)(puVar5 + 6) = 4;
        *(undefined2 *)((int)puVar5 + 0x1a) = 8;
        puVar5[7] = 0;
      }
    }
    else {
      FUN_00424cf0((void *)(iVar3 + 8),puVar5,&uStack_120);
    }
    iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),0x21);
    if (piStack_104 != (int *)0x0) {
      (**(code **)(*piStack_104 + 4))((void *)(piStack_104));
    }
    local_13c = *(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 3;
    local_138 = *(int *)(param_1 + 0xf8) + 4;
    local_134 = 0x80004;
    local_130 = (int *)0x0;
    uStack_120 = 0x15;
    iStack_11c = 0;
    uStack_118 = 6;
    uStack_114 = 8;
    uStack_108 = 4;
    uStack_106 = 8;
    piStack_104 = (int *)0x0;
    iVar7 = *(int *)(param_1 + 0x148);
    puVar5 = *(undefined4 **)(iVar7 + 0xc);
    GHIDRA_PART(uchar, iStack_4, 0) = 0x25;
    GHIDRA_PART(uint3, iStack_4, 1) = 0;
    iStack_110 = local_13c;
    uStack_10c = local_138;
    if (puVar5 < *(undefined4 **)(iVar7 + 0x10)) {
      *(undefined4 **)(iVar7 + 0xc) = puVar5 + 8;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0x15;
        puVar5[1] = 0;
        puVar5[2] = 6;
        puVar5[3] = 8;
        puVar5[4] = local_13c;
        puVar5[5] = local_138;
        *(undefined2 *)(puVar5 + 6) = 4;
        *(undefined2 *)((int)puVar5 + 0x1a) = 8;
        puVar5[7] = 0;
      }
    }
    else {
      FUN_00424cf0((void *)(iVar7 + 8),puVar5,&uStack_120);
    }
    iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),0x24);
    if (piStack_104 != (int *)0x0) {
      (**(code **)(*piStack_104 + 4))((void *)(piStack_104));
    }
  }
  iStack_4 = 0xffffffff;
  iStack_b8 = (*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xd0;
  iStack_128 = 0;
  if (0 < iStack_b8) {
    do {
      puVar11 = (uint *)(iStack_128 * 0xd0 + *(int *)(param_1 + 0xd0));
      ppiStack_a0 = apiStack_88;
      ppiStack_98 = &piStack_70;
      piStack_70 = &iStack_58;
      piStack_68 = &iStack_28;
      piStack_a8 = (int *)0x0;
      uStack_b0 = puVar11[0x2f];
      iStack_b4 = (int)(puVar11[0x30] - uStack_b0) >> 2;
      uStack_ac = 4;
      uStack_aa = 4;
      uStack_a4 = puVar11[1];
      uVar10 = puVar11[2];
      iStack_dc = -1;
      puStack_124 = (undefined4 *)0xffffffff;
      iStack_148 = -1;
      piStack_6c = piStack_70;
      if (uVar10 != puVar11[3]) {
        iStack_dc = 0;
        iStack_58 = (int)(puVar11[3] - uVar10) >> 2;
        piStack_6c = aiStack_48;
        uStack_50 = 4;
        uStack_4e = 4;
        uStack_4c = 0;
        uStack_54 = uVar10;
      }
      GHIDRA_PART(uint3, iStack_4, 1) = 0;
      uVar4 = GHIDRA_PART(uint3, iStack_4, 1);
      GHIDRA_PART(uchar, iStack_4, 0) = 0x27;
      ppiStack_9c = ppiStack_a0;
      ppiStack_90 = ppiStack_a0;
      piStack_60 = piStack_70;
      if (puVar11[7] != puVar11[8]) {
        puStack_124 = (undefined4 *)((int)piStack_6c - (int)&iStack_58 >> 4);
        uStack_fc = puVar11[7];
        iStack_100 = (int)(puVar11[8] - uStack_fc) >> 2;
        uStack_f8 = 0x40004;
        piStack_f4 = (int *)0x0;
        GHIDRA_PART(uchar, iStack_4, 0) = 0x2b;
        GHIDRA_PART(uint3, iStack_4, 1) = 0;
        if (piStack_6c < &iStack_28) {
          piVar6 = piStack_6c + 4;
          if (piStack_6c != (int *)0x0) {
            *piStack_6c = iStack_100;
            piStack_6c[1] = uStack_fc;
            *(undefined2 *)(piStack_6c + 2) = 4;
            *(undefined2 *)((int)piStack_6c + 10) = 4;
            piStack_6c[3] = 0;
            uVar4 = GHIDRA_PART(uint3, iStack_4, 1);
          }
        }
        else {
          FUN_006d9660(&piStack_70,piStack_6c,&iStack_100);
          piVar6 = piStack_6c;
          uVar4 = GHIDRA_PART(uint3, iStack_4, 1);
        }
        GHIDRA_PART(uint3, iStack_4, 1) = uVar4;
        piStack_6c = piVar6;
        GHIDRA_PART(uchar, iStack_4, 0) = 0x27;
        if (piStack_f4 != (int *)0x0) {
          (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
        }
      }
      uVar10 = puVar11[0x2a];
      if (uVar10 != puVar11[0x2b]) {
        iStack_148 = (int)piStack_6c - (int)piStack_70 >> 4;
        local_13c = (int)(puVar11[0x2b] - uVar10) >> 2;
        local_134 = 0x40004;
        local_130 = (int *)0x0;
        GHIDRA_PART(uchar, iStack_4, 0) = 0x2d;
        local_138 = uVar10;
        if (piStack_6c < piStack_68) {
          piVar6 = piStack_6c + 4;
          if (piStack_6c != (int *)0x0) {
            *piStack_6c = local_13c;
            piStack_6c[1] = uVar10;
            *(undefined2 *)(piStack_6c + 2) = 4;
            *(undefined2 *)((int)piStack_6c + 10) = 4;
            piStack_6c[3] = 0;
          }
        }
        else {
          FUN_006d9660(&piStack_70,piStack_6c,&local_13c);
          piVar6 = piStack_6c;
        }
        piStack_6c = piVar6;
        GHIDRA_PART(uchar, iStack_4, 0) = 0x27;
        if (local_130 != (int *)0x0) {
          (**(code **)(*local_130 + 4))((void *)(local_130));
        }
      }
      uVar10 = *puVar11;
      ppiVar9 = ppiStack_9c;
      if (((uVar10 & 1) != 0) && (-1 < iStack_dc)) {
        piStack_d8 = (int *)(iStack_dc << 0x10);
        if (ppiStack_9c < ppiStack_98) {
          ppiVar9 = ppiStack_9c + 1;
          if (ppiStack_9c != (int **)0x0) {
            *ppiStack_9c = piStack_d8;
          }
        }
        else {
          FUN_00476fe0(&ppiStack_a0,ppiStack_9c,&piStack_d8);
          ppiVar9 = ppiStack_9c;
        }
      }
      ppiStack_9c = ppiVar9;
      ppiVar9 = ppiStack_9c;
      if (((uVar10 >> 1 & 1) != 0) && (-1 < (int)puStack_124)) {
        uStack_c4 = (int *)CONCAT22((short)puStack_124,1);
        if (ppiStack_9c < ppiStack_98) {
          ppiVar9 = ppiStack_9c + 1;
          if (ppiStack_9c != (int **)0x0) {
            *ppiStack_9c = uStack_c4;
          }
        }
        else {
          FUN_00476fe0(&ppiStack_a0,ppiStack_9c,&uStack_c4);
          ppiVar9 = ppiStack_9c;
        }
        ppiStack_9c = ppiVar9;
        ppiVar9 = ppiStack_9c;
        if (*(int *)(param_1 + 0xa8) != *(int *)(param_1 + 0xac)) {
          piStack_bc = (int *)CONCAT22(GHIDRA_PART(ushort, puStack_124, 0),(short)iStack_24);
          if (ppiStack_9c < ppiStack_98) {
            ppiVar9 = ppiStack_9c + 1;
            if (ppiStack_9c != (int **)0x0) {
              *ppiStack_9c = piStack_bc;
            }
          }
          else {
            FUN_00476fe0(&ppiStack_a0,ppiStack_9c,&piStack_bc);
            ppiVar9 = ppiStack_9c;
          }
        }
        ppiStack_9c = ppiVar9;
        ppiVar9 = ppiStack_9c;
        if (*(int *)(param_1 + 0xbc) != *(int *)(param_1 + 0xc0)) {
          piStack_c8 = (int *)CONCAT22(GHIDRA_PART(ushort, puStack_124, 0),(short)iStack_1c);
          if (ppiStack_9c < ppiStack_98) {
            ppiVar9 = ppiStack_9c + 1;
            if (ppiStack_9c != (int **)0x0) {
              *ppiStack_9c = piStack_c8;
            }
          }
          else {
            FUN_00476fe0(&ppiStack_a0,ppiStack_9c,&piStack_c8);
            ppiVar9 = ppiStack_9c;
          }
        }
      }
      ppiStack_9c = ppiVar9;
      ppiVar9 = ppiStack_9c;
      if (-1 < iStack_148) {
        iVar7 = 0;
        do {
          ppiVar8 = ppiVar9;
          if ((iVar7 + 2U < 0xb) && ((uVar10 & 1 << ((byte)(iVar7 + 2U) & 0x1f)) != 0)) {
            uStack_d4 = (int *)CONCAT22((undefined2)iStack_148,(short)iStack_28 + (short)iVar7);
            if (ppiVar9 < ppiStack_98) {
              ppiStack_9c = ppiVar9 + 1;
              ppiVar8 = ppiStack_9c;
              if (ppiVar9 != (int **)0x0) {
                *ppiVar9 = uStack_d4;
              }
            }
            else {
              FUN_00476fe0(&ppiStack_a0,ppiVar9,&uStack_d4);
              ppiVar8 = ppiStack_9c;
            }
          }
          iVar7 = iVar7 + 1;
          ppiVar9 = ppiVar8;
        } while (iVar7 < 4);
        iVar7 = 0;
        do {
          ppiVar9 = ppiVar8;
          if ((iVar7 + 6U < 0xb) && ((uVar10 & 1 << ((byte)(iVar7 + 6U) & 0x1f)) != 0)) {
            uStack_cc = (int *)CONCAT22((undefined2)iStack_148,(short)iStack_20 + (short)iVar7);
            if (ppiVar8 < ppiStack_98) {
              ppiStack_9c = ppiVar8 + 1;
              ppiVar9 = ppiStack_9c;
              if (ppiVar8 != (int **)0x0) {
                *ppiVar8 = uStack_cc;
              }
            }
            else {
              FUN_00476fe0(&ppiStack_a0,ppiVar8,&uStack_cc);
              ppiVar9 = ppiStack_9c;
            }
          }
          iVar7 = iVar7 + 1;
          ppiVar8 = ppiVar9;
        } while (iVar7 < 2);
      }
      if ((uVar10 & 0x100) != 0) {
        iVar7 = (*(int *)(param_1 + 0x124) - *(int *)(param_1 + 0x120)) / 0x28;
        iStack_148 = 0;
        if (0 < iVar7) {
          do {
            uStack_d0 = (int *)CONCAT22(0xffff,(short)iStack_18 + (short)iStack_148 * 2);
            if (ppiVar9 < ppiStack_98) {
              ppiStack_9c = ppiVar9 + 1;
              if (ppiVar9 != (int **)0x0) {
                *ppiVar9 = uStack_d0;
              }
            }
            else {
              FUN_00476fe0(&ppiStack_a0,ppiVar9,&uStack_d0);
            }
            iStack_148 = iStack_148 + 1;
            ppiVar9 = ppiStack_9c;
          } while (iStack_148 < iVar7);
        }
      }
      if (-1 < iStack_dc) {
        if ((uVar10 >> 9 & 1) != 0) {
          iVar7 = (*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134)) / 0x50;
          iStack_148 = 0;
          if (0 < iVar7) {
            do {
              uStack_c0 = (int *)CONCAT22((undefined2)iStack_dc,
                                          (short)iStack_10 + (short)iStack_148 * 2);
              if (ppiVar9 < ppiStack_98) {
                ppiStack_9c = ppiVar9 + 1;
                if (ppiVar9 != (int **)0x0) {
                  *ppiVar9 = uStack_c0;
                }
              }
              else {
                FUN_00476fe0(&ppiStack_a0,ppiVar9,&uStack_c0);
              }
              iStack_148 = iStack_148 + 1;
              ppiVar9 = ppiStack_9c;
            } while (iStack_148 < iVar7);
          }
        }
        if ((uVar10 >> 10 & 1) != 0) {
          iVar7 = (*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134)) / 0x50;
          iStack_148 = 0;
          if (0 < iVar7) {
            do {
              uStack_e0 = (int *)CONCAT22((undefined2)iStack_dc,
                                          (short)iStack_14 + (short)iStack_148 * 2);
              if (ppiVar9 < ppiStack_98) {
                ppiStack_9c = ppiVar9 + 1;
                if (ppiVar9 != (int **)0x0) {
                  *ppiVar9 = uStack_e0;
                }
              }
              else {
                FUN_00476fe0(&ppiStack_a0,ppiVar9,&uStack_e0);
              }
              iStack_148 = iStack_148 + 1;
              ppiVar9 = ppiStack_9c;
            } while (iStack_148 < iVar7);
          }
        }
      }
      iVar7 = *(int *)(param_1 + 0x148);
      puVar5 = *(undefined4 **)(iVar7 + 0x20);
      if (puVar5 < *(undefined4 **)(iVar7 + 0x24)) {
        *(undefined4 **)(iVar7 + 0x20) = puVar5 + 0x23;
        iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),0x2f);
        puStack_124 = puVar5;
        if (puVar5 != (undefined4 *)0x0) {
          FUN_0042cba0(puVar5,&iStack_b4);
        }
      }
      else {
        FUN_00477460((void *)(iVar7 + 0x1c),puVar5,&iStack_b4);
      }
      iStack_4 = 0x31;
      FUN_0041f9b0((uint *)&piStack_70);
      if ((ppiStack_a0 != (int **)0x0) && (ppiStack_a0 != ppiStack_90)) {
        FUN_00f47380((int)ppiStack_a0);
      }
      iStack_4 = 0xffffffff;
      if (piStack_a8 != (int *)0x0) {
        (**(code **)(*piStack_a8 + 4))((void *)(piStack_a8));
      }
      iStack_128 = iStack_128 + 1;
    } while (iStack_128 < iStack_b8);
  }
  piVar6 = (int *)((*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4)) / 0x14);
  if (0 < (int)piVar6) {
    iStack_128 = 0;
    uStack_e0 = piVar6;
    do {
      piVar6 = (int *)(*(int *)(param_1 + 0xe4) + iStack_128);
      local_138 = piVar6[1];
      local_134 = piVar6[2];
      local_13c = *piVar6;
      iStack_12c = piVar6[4];
      local_130 = (int *)piVar6[3];
      iVar7 = *(int *)(param_1 + 0x148);
      piVar6 = *(int **)(iVar7 + 0x34);
      if (piVar6 < *(int **)(iVar7 + 0x38)) {
        *(int **)(iVar7 + 0x34) = piVar6 + 5;
        if (piVar6 != (int *)0x0) {
          *piVar6 = local_13c;
          piVar6[1] = local_138;
          piVar6[2] = local_134;
          piVar6[3] = (int)local_130;
          piVar6[4] = iStack_12c;
        }
      }
      else {
        FUN_00428900((void *)(iVar7 + 0x30),piVar6,&local_13c);
      }
      iStack_128 = iStack_128 + 0x14;
      uStack_e0 = (int *)((int)uStack_e0 + -1);
    } while (uStack_e0 != (int *)0x0);
  }
  FUN_007320f0(*(int *)(param_1 + 0x148));
  FUN_0071a650(param_1);
  ExceptionList = pvStack_c;
  return;
}
#undef iStack_148
#undef iStack_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef iStack_12c
#undef iStack_128
#undef puStack_124
#undef uStack_120
#undef iStack_11c
#undef uStack_118
#undef uStack_114
#undef iStack_110
#undef uStack_10c
#undef uStack_108
#undef uStack_106
#undef piStack_104
#undef iStack_100
#undef uStack_fc
#undef uStack_f8
#undef piStack_f4
#undef local_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e6
#undef piStack_e4
#undef uStack_e0
#undef iStack_dc
#undef piStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef piStack_c8
#undef uStack_c4
#undef uStack_c0
#undef piStack_bc
#undef iStack_b8
#undef iStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_aa
#undef piStack_a8
#undef uStack_a4
#undef ppiStack_a0
#undef ppiStack_9c
#undef ppiStack_98
#undef ppiStack_90
#undef apiStack_88
#undef piStack_70
#undef piStack_6c
#undef piStack_68
#undef piStack_60
#undef iStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4e
#undef uStack_4c
#undef aiStack_48
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef pvStack_c
#undef puStack_8
#undef iStack_4

// FUN_0071c8e0 @ 0x0071c8e0 (SporeApp(V2).c:464622)
undefined4 FUN_0071c8e0(int param_1)
{
  if (*(int *)(param_1 + 0x148) == 0) {
    FUN_0071ac50(param_1);
  }
  return *(undefined4 *)(param_1 + 0x148);
}

// FUN_0071c900 @ 0x0071c900 (SporeApp(V2).c:464633) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0071c900_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xfffffff0;
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x71c911;
  (**(code **)(*param_1 + 0xc))((void *)(param_1));
  uStack_14 = 0;
  puStack_18 = (undefined1 *)0x71c91c;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  puStack_18 = &stack0xfffffff0;
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  uStack_14 = 0;
  (**(code **)(*param_1 + 0x1c))((void *)(param_1), &uStack_14);
  puStack_18 = (undefined1 *)0x0;
  uStack_14 = 0;
  (**(code **)(*param_1 + 0x20))((void *)(param_1), &puStack_18,0);
  (**(code **)(*param_1 + 0x50))((void *)(param_1), 4);
  (**(code **)(*param_1 + 100))((void *)(param_1), 7,0);
  (**(code **)(*param_1 + 100))((void *)(param_1), 7,0);
  (**(code **)(*param_1 + 100))((void *)(param_1), 7,0);
  (**(code **)(*param_1 + 0x7c))((void *)(param_1));
                    // WARNING: Could not recover jumptable at 0x0071c9cf. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))((void *)(param_1));
  return;
}
#undef puStack_18
#undef uStack_14

// FUN_0071c9e0 @ 0x0071c9e0 (SporeApp(V2).c:464664) [frame, vcall_this]
void FUN_0071c9e0(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  (**(code **)(*param_1 + 0xc))((void *)(param_1));
  iVar13 = 0;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0);
  iVar3 = 0;
  iVar2 = param_2 / 2;
  if (-1 < iVar2) {
    fVar11 = (float)param_2;
    iVar4 = 0;
    fVar10 = DAT_0162a8e0;
    do {
      fStack_28 = (float)iVar4 / fVar11;
      iVar5 = 0;
      if (-1 < param_2) {
        fVar6 = (float10)(((float)iVar3 / fVar11) * fVar10);
        fVar7 = (float10)fcos(fVar6);
        fVar6 = (float10)fsin(fVar6);
        fVar1 = (float)fVar6;
        while( true ) {
          fStack_2c = (float)iVar5 / fVar11;
          fVar8 = (float10)fcos((float10)(fVar10 * fStack_2c));
          fStack_1c = (float)(fVar8 * fVar6 * (float10)ghidra_p2f((void *)(param_1)));
          fVar9 = (float10)fsin((float10)(fVar10 * fStack_2c));
          fVar10 = (float)(fVar9 * fVar6);
          fStack_18 = (float)(fVar9 * fVar6 * (float10)ghidra_p2f((void *)(param_1)));
          fStack_14 = (float)(fVar7 * (float10)ghidra_p2f((void *)(param_1)));
          (**(code **)(*param_1 + 0x18))((void *)(param_1), &fStack_1c);
          fStack_14 = (float)(fVar7 * (float10)ghidra_p2f((void *)(param_1)));
          fStack_10 = (float)(fVar8 * fVar6);
          fStack_c = fVar10;
          (**(code **)(*param_1 + 0x1c))((void *)(param_1), &fStack_14);
          fStack_2c = fVar10;
          fStack_28 = (float)fVar7;
          (**(code **)(*param_1 + 0x20))((void *)(param_1), &fStack_2c,0);
          iVar5 = iVar5 + 1;
          fVar10 = DAT_0162a8e0;
          if (param_2 < iVar5) break;
          fVar6 = (float10)fVar1;
        }
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 2;
    } while (iVar3 <= iVar2);
  }
  iVar3 = 0;
  if (0 < iVar2) {
    iStack_48 = 0;
    do {
      iVar5 = 0;
      iVar4 = iStack_48 + param_2 + 1;
      if (0 < param_2) {
        fStack_28 = (float)(iStack_48 - iVar4);
        do {
          iVar12 = 9;
          (**(code **)(*param_1 + 0x50))((void *)(param_1));
          (**(code **)(*param_1 + 100))((void *)(param_1), 7,(int)fStack_2c + iVar5 + iVar4);
          (**(code **)(*param_1 + 100))((void *)(param_1), 7,iVar5 + iVar4);
          if (iVar12 < (int)fStack_14 + -1) {
            (**(code **)(*param_1 + 100))((void *)(param_1), 7,iVar5 + 1 + iVar4);
          }
          if (0 < iVar12) {
            (**(code **)(*param_1 + 100))((void *)(param_1), 7,iVar13 + 1 + iVar5);
          }
          (**(code **)(*param_1 + 0x7c))((void *)(param_1));
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_2);
      }
      iVar3 = iVar3 + 1;
      iStack_48 = iStack_48 + param_2 + 1;
    } while (iVar3 < iVar2);
  }
                    // WARNING: Could not recover jumptable at 0x0071cc1c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))((void *)(param_1));
  return;
}
#undef iStack_48
#undef fStack_2c
#undef fStack_28
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c

// FUN_0071cc20 @ 0x0071cc20 (SporeApp(V2).c:468840) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0071cc20_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffe8;
  undefined4 stack0xfffffff0;
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define ppuStack_34 GHIDRA_FVAR(undefined1 **, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
  
  iStack_1c = 0x71cc33;
  (**(code **)(*param_1 + 0xc))((void *)(param_1));
  iStack_1c = param_2;
  puStack_20 = (undefined1 *)0x71cc41;
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  puStack_20 = &stack0xfffffff0;
  iStack_24 = 0x71cc73;
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  iStack_24 = param_2;
  puStack_28 = (undefined1 *)0x71cc7d;
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  puStack_28 = &stack0xffffffe8;
  puStack_2c = (undefined4 *)0x71ccab;
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  if (ABS(*(float *)(param_2 + 8) - *(float *)(param_2 + 8)) <=
      ABS(*(float *)(param_2 + 4) - *(float *)(param_2 + 4))) {
    puStack_2c = &DAT_01536718;
  }
  else {
    puStack_2c = &DAT_0153670c;
  }
  uStack_30 = 0x71ccda;
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  uStack_30 = 0;
  ppuStack_34 = &puStack_20;
  puStack_20 = (undefined1 *)0x0;
  iStack_1c = 0x3f800000;
  uStack_38 = 0x71cd01;
  (**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_38 = 0;
  puStack_28 = (undefined1 *)0x3f800000;
  iStack_24 = 0x3f800000;
  (**(code **)(*param_1 + 0x20))((void *)(param_1), &puStack_28);
  uStack_30 = 0x3f800000;
  puStack_2c = (undefined4 *)0x0;
  (**(code **)(*param_1 + 0x20))((void *)(param_1), &uStack_30,0);
  uStack_38 = 0;
  ppuStack_34 = (undefined1 **)0x0;
  (**(code **)(*param_1 + 0x20))((void *)(param_1), &uStack_38,0);
  (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0);
  (**(code **)(*param_1 + 0x50))((void *)(param_1), 9);
  (**(code **)(*param_1 + 0x58))((void *)(param_1), 0);
  (**(code **)(*param_1 + 100))((void *)(param_1), 5,0);
  (**(code **)(*param_1 + 100))((void *)(param_1), 5,1);
  (**(code **)(*param_1 + 100))((void *)(param_1), 5,2);
  (**(code **)(*param_1 + 100))((void *)(param_1), 5,3);
  (**(code **)(*param_1 + 0x7c))((void *)(param_1));
                    // WARNING: Could not recover jumptable at 0x0071cdd6. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))((void *)(param_1));
  return;
}
#undef uStack_38
#undef ppuStack_34
#undef uStack_30
#undef puStack_2c
#undef puStack_28
#undef iStack_24
#undef puStack_20
#undef iStack_1c

// FUN_0071cde0 @ 0x0071cde0 (SporeApp(V2).c:468907) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
void FUN_0071cde0_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  int iVar1;
  undefined *puVar2;
#define pppuStack_40 GHIDRA_FVAR(undefined1 ***, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define ppuStack_38 GHIDRA_FVAR(undefined1 **, 0x38)
#define ppuStack_34 GHIDRA_FVAR(undefined1 **, 0x34)
#define ppuStack_30 GHIDRA_FVAR(undefined1 **, 0x30)
#define ppuStack_2c GHIDRA_FVAR(undefined4 **, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_1c = (undefined4 *)0x71cdf3;
  (**(code **)(*param_1 + 0xc))((void *)(param_1));
  uStack_c = *param_2;
  uStack_8 = param_2[1];
  puStack_1c = &uStack_c;
  uStack_4 = param_2[2];
  puStack_20 = (undefined1 *)0x71ce25;
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  uStack_c = param_2[1];
  puStack_20 = &stack0xfffffff0;
  uStack_8 = param_2[2];
  puStack_24 = (undefined1 *)0x71ce57;
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  puStack_24 = &stack0xffffffec;
  uStack_c = param_2[2];
  puStack_28 = (undefined1 *)0x71ce85;
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  puStack_28 = &stack0xffffffe8;
  ppuStack_2c = (undefined4 **)0x71ceb3;
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  puStack_1c = (undefined4 *)*param_2;
  ppuStack_2c = &puStack_1c;
  ppuStack_30 = (undefined1 **)0x71cee1;
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  puStack_20 = (undefined1 *)*param_2;
  puStack_1c = (undefined4 *)param_2[1];
  ppuStack_30 = &puStack_20;
  ppuStack_34 = (undefined1 **)0x71cf0f;
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  puStack_24 = (undefined1 *)*param_2;
  puStack_20 = (undefined1 *)param_2[1];
  ppuStack_34 = &puStack_24;
  puStack_1c = (undefined4 *)param_2[2];
  ppuStack_38 = (undefined1 **)0x71cf3d;
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  puStack_28 = (undefined1 *)*param_2;
  puStack_24 = (undefined1 *)param_2[1];
  ppuStack_38 = &puStack_28;
  puStack_20 = (undefined1 *)param_2[2];
  puStack_3c = (undefined4 *)0x71cf6b;
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  puStack_3c = &DAT_01536700;
  pppuStack_40 = (undefined1 ***)0x71cf79;
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  pppuStack_40 = &ppuStack_30;
  ppuStack_30 = (undefined1 **)(DAT_01536700 ^ 0x80000000);
  ppuStack_2c = (undefined4 **)(DAT_01536704 ^ 0x80000000);
  puStack_28 = (undefined1 *)(DAT_01536708 ^ 0x80000000);
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  (**(code **)(*param_1 + 0x1c))((void *)(param_1), &DAT_0153670c);
  ppuStack_38 = (undefined1 **)(DAT_0153670c ^ 0x80000000);
  ppuStack_34 = (undefined1 **)(DAT_01536710 ^ 0x80000000);
  ppuStack_30 = (undefined1 **)(DAT_01536714 ^ 0x80000000);
  (**(code **)(*param_1 + 0x1c))((void *)(param_1), &ppuStack_38);
  (**(code **)(*param_1 + 0x1c))((void *)(param_1), &DAT_01536718);
  pppuStack_40 = (undefined1 ***)(DAT_01536718 ^ 0x80000000);
  puStack_3c = (undefined4 *)(DAT_0153671c ^ 0x80000000);
  ppuStack_38 = (undefined1 **)(DAT_01536720 ^ 0x80000000);
  (**(code **)(*param_1 + 0x1c))((void *)(param_1), &pppuStack_40);
  (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0);
  iVar1 = 0;
  puVar2 = &DAT_0140ce70;
  do {
    (**(code **)(*param_1 + 0x50))((void *)(param_1), 9);
    (**(code **)(*param_1 + 0x58))((void *)(param_1), iVar1);
    (**(code **)(*param_1 + 0x68))((void *)(param_1), 4,puVar2,0);
    (**(code **)(*param_1 + 0x7c))((void *)(param_1));
    puVar2 = puVar2 + 0x10;
    iVar1 = iVar1 + 1;
  } while ((int)puVar2 < ((int)GIMG(0x140ced0)));
                    // WARNING: Could not recover jumptable at 0x0071d0c7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))((void *)(param_1));
  return;
}
#undef pppuStack_40
#undef puStack_3c
#undef ppuStack_38
#undef ppuStack_34
#undef ppuStack_30
#undef ppuStack_2c
#undef puStack_28
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0071d0d0 @ 0x0071d0d0 (SporeApp(V2).c:469004) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0071d0d0_ghidra(int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x80);
  float param_2 = (float)param_2_;
  undefined4 stack0xffffff90;
  float **ppfVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
#define pfStack_80 GHIDRA_FVAR(float *, 0x80)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define afStack_58 GHIDRA_FARR(float, [22], 0x58)
  
  pfStack_80 = (float *)0x71d0e4;
  (**(code **)(*param_1 + 0xc))((void *)(param_1));
  uStack_5c = 0x3f4ccccd;
  afStack_58[1] = -0.35;
  afStack_58[6] = 0.4;
  iVar2 = 4;
  uStack_60 = 0;
  afStack_58[0] = 0.0;
  afStack_58[2] = -0.4;
  afStack_58[3] = 0.0;
  afStack_58[4] = 0.0;
  afStack_58[5] = 0.0;
  afStack_58[7] = 0.35;
  afStack_58[8] = -0.4;
  afStack_58[9] = 0.0;
  pfVar3 = afStack_58;
  do {
    pfStack_80 = &fStack_6c;
    fStack_6c = pfVar3[-2] * param_2;
    fStack_68 = pfVar3[-1] * param_2;
    fStack_64 = *pfVar3 * param_2;
    (**(code **)(*param_1 + 0x18))((void *)(param_1));
    pfVar3 = pfVar3 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  pfStack_80 = (float *)0x0;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  afStack_58[9] = 0.0;
  afStack_58[0xc] = 0.0;
  afStack_58[0x14] = 0.0;
  afStack_58[10] = 1.4013e-45;
  afStack_58[0xb] = 2.8026e-45;
  afStack_58[0xd] = 2.8026e-45;
  afStack_58[0xe] = 4.2039e-45;
  afStack_58[0xf] = 4.2039e-45;
  afStack_58[0x10] = 2.8026e-45;
  afStack_58[0x11] = 1.4013e-45;
  afStack_58[0x12] = 4.2039e-45;
  afStack_58[0x13] = 1.4013e-45;
  iVar2 = 4;
  ppfVar1 = &pfStack_80;
  do {
    fStack_6c = ghidra_p2f((void *)(ppfVar1[7])) * ghidra_p2f((void *)(ppfVar1[0xc])) - ghidra_p2f((void *)(ppfVar1[10])) * ghidra_p2f((void *)(ppfVar1[9]));
    fStack_68 = ghidra_p2f((void *)(ppfVar1[10])) * ghidra_p2f((void *)(ppfVar1[8])) - ghidra_p2f((void *)(ppfVar1[7])) * ghidra_p2f((void *)(ppfVar1[0xb]));
    (**(code **)(*param_1 + 0x1c))((void *)(param_1), &stack0xffffff90);
    iVar2 = iVar2 + -1;
    ppfVar1 = ppfVar1 + 9;
  } while (iVar2 != 0);
  uVar4 = 0;
  pfVar3 = afStack_58 + 9;
  do {
    (**(code **)(*param_1 + 0x50))((void *)(param_1), 9);
    (**(code **)(*param_1 + 0x58))((void *)(param_1), uVar4 / 3);
    (**(code **)(*param_1 + 0x68))((void *)(param_1), 3,pfVar3,0);
    (**(code **)(*param_1 + 0x7c))((void *)(param_1));
    uVar4 = uVar4 + 3;
    pfVar3 = pfVar3 + 3;
  } while (uVar4 < 0xc);
  (**(code **)(*param_1 + 0x10))((void *)(param_1));
  return;
}
#undef pfStack_80
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef uStack_60
#undef uStack_5c
#undef afStack_58

// FUN_0071d2f0 @ 0x0071d2f0 (SporeApp(V2).c:469083) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0071d2f0_ghidra(int *param_1, double param_2_)
{
  GHIDRA_FRAME(0xa0);
  float param_2 = (float)param_2_;
  undefined4 stack0xffffff3c;
  int iVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define afStack_88 GHIDRA_FARR(float, [34], 0x88)
  
  (**(code **)(*param_1 + 0xc))((void *)(param_1));
  uStack_90 = 0;
  uStack_8c = 0;
  afStack_88[0] = 0.1;
  afStack_88[1] = 1.0;
  afStack_88[2] = 0.0;
  afStack_88[3] = 0.0;
  afStack_88[4] = 0.0;
  afStack_88[5] = 0.1;
  afStack_88[6] = 0.0;
  afStack_88[7] = 0.0;
  afStack_88[8] = -0.1;
  afStack_88[9] = 0.0;
  afStack_88[10] = 0.0;
  afStack_88[0xb] = 0.0;
  afStack_88[0xc] = 0.1;
  afStack_88[0xd] = 0.0;
  afStack_88[0xe] = 1.0;
  afStack_88[0xf] = 0.0;
  afStack_88[0x10] = 0.1;
  afStack_88[0x11] = 0.0;
  afStack_88[0x12] = 0.0;
  afStack_88[0x13] = -0.1;
  afStack_88[0x14] = 0.0;
  afStack_88[0x15] = 0.0;
  afStack_88[0x16] = 0.0;
  afStack_88[0x17] = 0.1;
  afStack_88[0x18] = 0.0;
  afStack_88[0x19] = 0.0;
  afStack_88[0x1a] = 0.0;
  afStack_88[0x1b] = 1.0;
  afStack_88[0x1c] = 0.1;
  afStack_88[0x1d] = 0.0;
  afStack_88[0x1e] = 0.0;
  afStack_88[0x1f] = -0.1;
  afStack_88[0x20] = 0.0;
  afStack_88[0x21] = 0.0;
  pfVar3 = afStack_88;
  iVar2 = 0xc;
  do {
    fStack_9c = pfVar3[-2] * param_2;
    fStack_98 = pfVar3[-1] * param_2;
    fStack_94 = *pfVar3 * param_2;
    (**(code **)(*param_1 + 0x18))((void *)(param_1), &fStack_9c);
    pfVar3 = pfVar3 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 0;
  do {
    (**(code **)(*param_1 + 0x4c))((void *)(param_1), iVar2);
    uVar4 = 0;
    iVar1 = iVar2 * 4;
    do {
      (**(code **)(*param_1 + 0x50))((void *)(param_1), 9);
      (**(code **)(*param_1 + 0x54))((void *)(param_1), *(int *)(&stack0xffffff3c + uVar4 * 4) + iVar1);
      (**(code **)(*param_1 + 0x54))((void *)(param_1), *(int *)(&stack0xffffff3c + uVar4 * 4) + iVar1);
      (**(code **)(*param_1 + 0x54))((void *)(param_1), *(int *)(&stack0xffffff3c + uVar4 * 4) + iVar1);
      (**(code **)(*param_1 + 0x7c))((void *)(param_1));
      uVar4 = uVar4 + 3;
    } while (uVar4 < 9);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
                    // WARNING: Could not recover jumptable at 0x0071d546. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))((void *)(param_1));
  return;
}
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef uStack_90
#undef uStack_8c
#undef afStack_88

// FUN_0071d960 @ 0x0071d960 (SporeApp(V2).c:469327) [ci_lift, frame, partial_var, regvars, vcall_this]
void FUN_0071d960_ghidra(int *param_1, double param_2_, int param_3_, int param_4)
{
  GHIDRA_FRAME(0x30);
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  float unaff_EBP;
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  (**(code **)(*param_1 + 0xc))((void *)(param_1));
  (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0);
  iVar1 = 0;
  fVar5 = 0.0;
  if (0 < param_4) {
    iVar1 = param_4 * param_4;
    iStack_2c = param_4;
    do {
      iVar2 = 0;
      fVar3 = (float10)fcos((float10)fVar5);
      fVar4 = (float10)fsin((float10)fVar5);
      do {
        fStack_14 = (float)iVar2 / (float)(param_4 + -1);
        fStack_18 = fStack_14 * ghidra_p2f((void *)(param_1));
        fStack_14 = fStack_14 * param_2;
        fStack_1c = (float)fVar3 * fStack_18;
        fStack_18 = (float)fVar4 * fStack_18;
        (**(code **)(*param_1 + 0x18))((void *)(param_1), &fStack_1c);
        fStack_14 = unaff_EBP;
        fStack_10 = (float)fVar3;
        fStack_c = (float)(param_4 + -1);
        (**(code **)(*param_1 + 0x1c))((void *)(param_1), &fStack_14);
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_4);
      iStack_2c = iStack_2c + -1;
      fVar5 = (DAT_015366f0 * 2.0) / (float)param_4 + fVar5;
    } while (iStack_2c != 0);
  }
  if (param_3 != '\0') {
    fStack_10 = 0.0;
    fStack_c = 0.0;
    uStack_8 = 0xbf800000;
    (**(code **)(*param_1 + 0x1c))((void *)(param_1), &fStack_10);
    (**(code **)(*param_1 + 0x50))((void *)(param_1), 9);
    (**(code **)(*param_1 + 0x58))((void *)(param_1), iVar1);
    if (0 < param_4) {
      iVar2 = param_4 * param_4 + -1;
      iVar1 = param_4;
      do {
        (**(code **)(*param_1 + 0x54))((void *)(param_1), iVar2);
        iVar2 = iVar2 - param_4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    (**(code **)(*param_1 + 0x7c))((void *)(param_1));
  }
  param_3 = 0;
  if (0 < param_4) {
    param_2 = 1.4013e-45;
    do {
      iVar1 = param_4 + -1;
      if (param_3 == iVar1) {
        iVar2 = 0;
      }
      else {
        iVar2 = (int)param_2 + iVar1;
      }
      fVar5 = param_2;
      if (0 < iVar1) {
        do {
          (**(code **)(*param_1 + 0x50))((void *)(param_1), 9);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,(int)fVar5 + -1);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,fVar5);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,(int)fStack_14 + (int)fVar5);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar2);
          (**(code **)(*param_1 + 0x7c))((void *)(param_1));
          iVar2 = iVar2 + 1;
          iVar1 = iVar1 + -1;
          fVar5 = (float)((int)fVar5 + 1);
        } while (iVar1 != 0);
      }
      param_3 = param_3 + 1;
      param_2 = (float)((int)param_2 + param_4);
    } while (param_3 < param_4);
  }
                    // WARNING: Could not recover jumptable at 0x0071dbe1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))((void *)(param_1));
  return;
}
#undef iStack_2c
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef uStack_8

// FUN_0071dbf0 @ 0x0071dbf0 (SporeApp(V2).c:469427) [vcall_this]
undefined4 FUN_0071dbf0(int *param_1, uint *param_2)
{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  puVar1 = param_2;
  param_2 = (uint *)*param_2;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  param_2 = (uint *)(uint)(ushort)puVar1[2];
  FUN_0093a9d0(param_1,(undefined2 *)&param_2,1,0);
  uVar3 = puVar1[1];
  if (uVar3 != 0) {
    if ((ushort)puVar1[2] == *(ushort *)((int)puVar1 + 10)) {
      uVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), uVar3,(uint)(ushort)puVar1[2] * *puVar1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    iVar4 = 0;
    if (0 < (int)*puVar1) {
      do {
        uVar3 = (**(code **)(*param_1 + 0x38))
                          ((void *)(param_1), (uint)*(ushort *)((int)puVar1 + 10) * iVar4 + puVar1[1],(short)puVar1[2])
        ;
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)*puVar1);
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_0071dc90 @ 0x0071dc90 (SporeApp(V2).c:469461)
undefined4 FUN_0071dc90(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = param_1 * 0x8c + 0x44 + *(int *)((int)this + 0x1c);
  return CONCAT31((int3)((uint)iVar1 >> 8),
                  *(int *)(param_1 * 0x8c + 0x44 + *(int *)((int)this + 0x1c)) !=
                  *(int *)(iVar1 + 4));
}

// FUN_0071dcc0 @ 0x0071dcc0 (SporeApp(V2).c:469474)
int FUN_0071dcc0(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  iVar1 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  local_8 = 0;
  local_4 = 0;
  if (0 < iVar1) {
    do {
      iVar4 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
      if (0 < iVar4) {
        piVar3 = *(int **)(param_1 + 0x30);
        do {
          if (piVar3[1] == local_4) {
            iVar2 = *piVar3;
            if ((iVar2 < 1) || (9 < iVar2)) {
              iVar2 = 0;
            }
            else if (iVar2 == 9) {
              iVar2 = 1;
            }
            else {
              iVar2 = (((int)(char)(&DAT_0140cf84)[iVar2] - piVar3[2]) + piVar3[3]) /
                      (int)(char)(&DAT_0140cf90)[iVar2];
            }
            local_8 = local_8 + iVar2;
          }
          piVar3 = piVar3 + 5;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      local_4 = local_4 + 1;
    } while (local_4 < iVar1);
    return local_8;
  }
  return 0;
}

// FUN_0071dd80 @ 0x0071dd80 (SporeApp(V2).c:469520)
undefined4 FUN_0071dd80(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = (int *)(*(int *)(param_1 + 8) + 0xc);
    do {
      if (*piVar3 == param_2) {
        return *(undefined4 *)(iVar2 * 0x20 + 0x10 + *(int *)(param_1 + 8));
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 8;
    } while (iVar2 < iVar1);
  }
  return 0;
}

// FUN_0071ddc0 @ 0x0071ddc0 (SporeApp(V2).c:469544)
int FUN_0071ddc0(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      if ((((param_2 == 0) || (*(int *)(iVar2 + *(int *)(param_1 + 8)) == param_2)) &&
          ((param_3 == -1 || (*(int *)(iVar2 + 4 + *(int *)(param_1 + 8)) == param_3)))) &&
         ((param_4 == 0 || (*(int *)(iVar2 + 8 + *(int *)(param_1 + 8)) == param_4)))) {
        if (param_5 == 0xe) {
          return iVar1;
        }
        if (*(int *)(iVar2 + 0xc + *(int *)(param_1 + 8)) == param_5) {
          return iVar1;
        }
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x20;
    } while (iVar1 < iVar3);
  }
  return -1;
}

// FUN_0071de40 @ 0x0071de40 (SporeApp(V2).c:469575)
undefined * FUN_0071de40(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  iVar3 = 0;
  if (0 < iVar2) {
    iVar1 = 0;
    do {
      if (((((param_2 == 0) || (*(int *)(iVar1 + *(int *)(param_1 + 8)) == param_2)) &&
           ((param_3 < 0 || (*(int *)(iVar1 + 4 + *(int *)(param_1 + 8)) == param_3)))) &&
          ((param_4 == 0 || (*(int *)(iVar1 + 8 + *(int *)(param_1 + 8)) == param_4)))) &&
         ((param_5 == 0xe || (*(int *)(iVar1 + 0xc + *(int *)(param_1 + 8)) == param_5)))) {
        return (undefined *)(iVar3 * 0x20 + 0x10 + *(int *)(param_1 + 8));
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 0x20;
    } while (iVar3 < iVar2);
  }
  return &DAT_0162aa80;
}

// FUN_0071ded0 @ 0x0071ded0 (SporeApp(V2).c:469602) [code_label]
bool FUN_0071ded0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
{
  extern uint LAB_0071e00b();
  extern uint LAB_0071e017();
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_1c;
  int local_18;
  
  iVar5 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  iVar4 = 0;
  local_18 = 0;
  if (0 < param_2) {
    do {
      bVar2 = false;
      local_1c = 0;
      if (iVar5 < 1) {
LAB_0071e00b: ;
        *(undefined4 *)(param_3 + iVar4 * 4) = 0xffffffff;
        iVar4 = iVar4 + 1;
      }
      else {
        iVar7 = iVar4 << 5;
        iVar6 = 0;
        piVar3 = (int *)(param_5 + iVar4 * 4);
        do {
          if (((((param_4 == 0) || (iVar1 = *(int *)((param_4 - param_5) + (int)piVar3), iVar1 == 0)
                ) || (*(int *)(*(int *)(param_1 + 8) + iVar6) == iVar1)) &&
              ((((param_5 == 0 || (*piVar3 == -1)) ||
                (*(int *)(*(int *)(param_1 + 8) + 4 + iVar6) == *piVar3)) &&
               (((param_6 == 0 || (iVar1 = *(int *)((param_6 - param_5) + (int)piVar3), iVar1 == 0))
                || (*(int *)(*(int *)(param_1 + 8) + 8 + iVar6) == iVar1)))))) &&
             (((param_7 == 0 || (iVar1 = *(int *)((param_7 - param_5) + (int)piVar3), iVar1 == 0xe))
              || (*(int *)(iVar7 + 0xc + *(int *)(param_1 + 8)) == iVar1)))) {
            *(int *)((param_3 - param_5) + (int)piVar3) = local_1c;
            local_18 = local_18 + 1;
            iVar4 = iVar4 + 1;
            iVar7 = iVar7 + 0x20;
            piVar3 = piVar3 + 1;
            bVar2 = true;
            if (iVar4 == param_2) goto LAB_0071e017;
          }
          local_1c = local_1c + 1;
          iVar6 = iVar6 + 0x20;
        } while (local_1c < iVar5);
        if (!bVar2) goto LAB_0071e00b;
      }
LAB_0071e017: ;
    } while (iVar4 < param_2);
  }
  return local_18 == param_2;
}

// FUN_0071e040 @ 0x0071e040 (SporeApp(V2).c:469662)
int FUN_0071e040(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  
  puVar1 = (undefined4 *)(param_2 * 0x8c + 0x14 + *(int *)(param_1 + 0x1c));
  psVar4 = (short *)*puVar1;
  iVar3 = puVar1[1] - (int)psVar4 >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      if (*psVar4 == param_3) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      psVar4 = psVar4 + 2;
    } while (iVar2 < iVar3);
  }
  return -1;
}

// FUN_0071e090 @ 0x0071e090 (SporeApp(V2).c:469688)
int FUN_0071e090(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  
  psVar4 = *(short **)(param_2 * 0x8c + 0x14 + *(int *)(param_1 + 0x1c));
  iVar3 = *(int *)(param_2 * 0x8c + 0x18 + *(int *)(param_1 + 0x1c)) - (int)psVar4 >> 2;
  iVar1 = 0;
  if (0 < iVar3) {
    do {
      piVar2 = (int *)(*psVar4 * 0x20 + *(int *)(param_1 + 8));
      if (((param_3 == 0) || (*piVar2 == param_3)) && ((param_5 == 0 || (piVar2[2] == param_5)))) {
        if (param_4 == -1) {
          return iVar1;
        }
        if (piVar2[1] == param_4) {
          return iVar1;
        }
      }
      iVar1 = iVar1 + 1;
      psVar4 = psVar4 + 2;
    } while (iVar1 < iVar3);
  }
  return -1;
}

// FUN_0071e110 @ 0x0071e110 (SporeApp(V2).c:469719) [code_label]
bool FUN_0071e110(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
{
  extern uint LAB_0071e1f9();
  extern uint LAB_0071e20b();
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_10;
  
  piVar1 = (int *)(param_2 * 0x8c + 0x14 + *(int *)(param_1 + 0x1c));
  iVar7 = 0;
  iVar4 = piVar1[1] - *piVar1 >> 2;
  local_10 = 0;
  if (0 < param_3) {
    do {
      iVar8 = 0;
      bVar3 = false;
      if (iVar4 < 1) {
LAB_0071e1f9: ;
        *(undefined4 *)(param_7 + iVar7 * 4) = 0xffffffff;
        iVar7 = iVar7 + 1;
      }
      else {
        piVar5 = (int *)(param_6 + iVar7 * 4);
        do {
          piVar6 = (int *)(*(short *)(*piVar1 + iVar8 * 4) * 0x20 + *(int *)(param_1 + 8));
          if (((((param_4 == 0) || (iVar2 = *(int *)((param_4 - param_6) + (int)piVar5), iVar2 == 0)
                ) || (*piVar6 == iVar2)) &&
              (((param_6 == 0 || (*piVar5 == 0)) || (piVar6[2] == *piVar5)))) &&
             (((param_5 == 0 || (iVar2 = *(int *)((param_5 - param_6) + (int)piVar5), iVar2 == -1))
              || (piVar6[1] == iVar2)))) {
            local_10 = local_10 + 1;
            *(int *)((int)piVar5 + (param_7 - param_6)) = iVar8;
            iVar7 = iVar7 + 1;
            piVar5 = piVar5 + 1;
            bVar3 = true;
            if (iVar7 == param_3) goto LAB_0071e20b;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar4);
        if (!bVar3) goto LAB_0071e1f9;
      }
LAB_0071e20b: ;
    } while (iVar7 < param_3);
  }
  return local_10 == param_3;
}

// FUN_0071e230 @ 0x0071e230 (SporeApp(V2).c:469774)
bool FUN_0071e230(int *param_1, int param_2, int param_3, int *param_4)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar1 = param_1[1] - *param_1 >> 2;
  iVar4 = 0;
  if (0 < iVar1) {
    piVar3 = param_4;
    do {
      if (param_2 <= iVar4) break;
      if ((int)*(short *)(*param_1 + iVar2 * 4) == *(int *)((param_3 - (int)param_4) + (int)piVar3))
      {
        if (param_4 != (int *)0x0) {
          *piVar3 = iVar2;
        }
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return iVar4 == param_2;
}

// FUN_0071e290 @ 0x0071e290 (SporeApp(V2).c:469805) [code_label, regvars]
uint FUN_0071e290(int *param_1, uint *param_2)
{
  extern uint LAB_0071e30f();
  uint *puVar1;
  char cVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  uint uVar4;
  
  cVar2 = FUN_0093a780(param_1,param_2,1,0);
  uVar4 = CONCAT31(extraout_var,cVar2);
  if (cVar2 != '\0') {
    puVar1 = param_2 + 2;
    cVar2 = FUN_0093a700(param_1,(undefined2 *)puVar1,1,0);
    uVar4 = CONCAT31(extraout_var_00,cVar2);
    if (cVar2 != '\0') {
      *(ushort *)((int)param_2 + 10) = (ushort)*puVar1;
      param_2[3] = 0;
      uVar4 = *param_2;
      param_2[1] = 0;
      if ((int)uVar4 < 1) {
LAB_0071e30f: ;
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
      bVar3 = FUN_0093a890(param_1,(uint)(ushort)*puVar1,uVar4);
      uVar4 = CONCAT31(extraout_var_01,bVar3);
      if (bVar3) {
        FUN_00720070((int *)param_2);
        bVar3 = FUN_0093a6c0(param_1,param_2[1],(uint)(ushort)*puVar1 * *param_2);
        uVar4 = CONCAT31(extraout_var_02,bVar3);
        if (bVar3) goto LAB_0071e30f;
      }
    }
  }
  return uVar4 & 0xffffff00;
}

// FUN_0071e320 @ 0x0071e320 (SporeApp(V2).c:469847) [code_label, regvars]
uint FUN_0071e320(int *param_1, uint *param_2)
{
  extern uint LAB_0071e381();
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  uint uVar2;
  
  bVar1 = FUN_0093a6c0(param_1,param_2,0x10);
  uVar2 = CONCAT31(extraout_var,bVar1);
  if (bVar1) {
    param_2[3] = 0;
    uVar2 = *param_2;
    param_2[1] = 0;
    if ((int)uVar2 < 1) {
LAB_0071e381: ;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    bVar1 = FUN_0093a890(param_1,(uint)(ushort)param_2[2],uVar2);
    uVar2 = CONCAT31(extraout_var_00,bVar1);
    if (bVar1) {
      FUN_00720070((int *)param_2);
      bVar1 = FUN_0093a6c0(param_1,param_2[1],(uint)(ushort)param_2[2] * *param_2);
      uVar2 = CONCAT31(extraout_var_01,bVar1);
      if (bVar1) goto LAB_0071e381;
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_0071e390 @ 0x0071e390 (SporeApp(V2).c:469880) [frame, vcall_this]
undefined1 FUN_0071e390(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 4;
  cVar1 = FUN_0093a9d0(param_1,(undefined2 *)&local_4,1,0);
  if (cVar1 == '\0') {
    return 0;
  }
  local_4 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 5;
  FUN_0093aa70(param_1,&local_4,1,0);
  iVar2 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 5;
  if (0 < iVar2) {
    iVar4 = 0;
    local_c = iVar2;
    do {
      local_10[0] = *(undefined1 *)(*(int *)(param_2 + 8) + iVar4);
      iVar2 = *(int *)(param_2 + 8) + iVar4;
      FUN_0093a9a0(param_1,local_10,1);
      local_10[0] = *(undefined1 *)(iVar2 + 4);
      FUN_0093a9a0(param_1,local_10,1);
      local_10[0] = *(undefined1 *)(iVar2 + 8);
      FUN_0093a9a0(param_1,local_10,1);
      local_10[0] = *(undefined1 *)(iVar2 + 0xc);
      FUN_0093a9a0(param_1,local_10,1);
      FUN_0071dbf0(param_1,(uint *)(iVar2 + 0x10));
      iVar4 = iVar4 + 0x20;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  local_4 = (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c)) / 0x8c;
  FUN_0093aa70(param_1,&local_4,1,0);
  local_4 = (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c)) / 0x8c;
  if (0 < (int)local_4) {
    local_c = 0;
    do {
      puVar5 = (uint *)(*(int *)(param_2 + 0x1c) + local_c);
      FUN_0071dbf0(param_1,puVar5);
      local_8 = puVar5[4];
      FUN_0093aa70(param_1,&local_8,1,0);
      local_10[0] = (undefined1)((int)(puVar5[6] - puVar5[5]) >> 2);
      FUN_0093a9a0(param_1,local_10,1);
      FUN_0093a9d0(param_1,(undefined2 *)puVar5[5],((int)(puVar5[6] - puVar5[5]) >> 2) * 2,0);
      local_10[0] = (undefined1)((int)(puVar5[0x12] - puVar5[0x11]) >> 4);
      FUN_0093a9a0(param_1,local_10,1);
      uVar3 = (int)(puVar5[0x12] - puVar5[0x11]) >> 4;
      if (0 < (int)uVar3) {
        iVar2 = 0;
        local_8 = uVar3;
        do {
          FUN_0071dbf0(param_1,(uint *)(puVar5[0x11] + iVar2));
          iVar2 = iVar2 + 0x10;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      local_c = local_c + 0x8c;
      local_4 = local_4 - 1;
    } while (local_4 != 0);
  }
  local_4 = (*(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x30)) / 0x14;
  FUN_0093aa70(param_1,&local_4,1,0);
  (**(code **)(*param_1 + 0x38))
            ((void *)(param_1), *(undefined4 *)(param_2 + 0x30),
             ((*(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x30)) / 0x14) * 0x14);
  return 1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0071e5e0 @ 0x0071e5e0 (SporeApp(V2).c:469958)
void FUN_0071e5e0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}

// FUN_0071e600 @ 0x0071e600 (SporeApp(V2).c:469969) [vcall_this]
int FUN_0071e600(void *this, undefined4 *param_1, int param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_8;
  
  iVar6 = (int)(param_1[8] - param_1[7]) / 0x8c;
  local_8 = 0;
  if (0 < iVar6) {
    do {
      iVar3 = (int)(param_1[0xd] - param_1[0xc]) / 0x14;
      iVar7 = 0;
      if (0 < iVar3) {
        piVar8 = (int *)param_1[0xc];
        do {
          if (piVar8[1] == local_8) {
            iVar4 = *piVar8;
            if ((iVar4 < 1) || (9 < iVar4)) {
              iVar4 = 0;
            }
            else if (iVar4 == 9) {
              iVar4 = 1;
            }
            else {
              iVar4 = (((int)(char)(&DAT_0140cf84)[iVar4] - piVar8[2]) + piVar8[3]) /
                      (int)(char)(&DAT_0140cf90)[iVar4];
            }
            if (param_2 < iVar4) {
              puVar2 = *(undefined4 **)this;
              if (param_1 != puVar2) {
                LOCK();
                param_1[1] = param_1[1] + 1;
                UNLOCK();
                *(undefined4 **)this = param_1;
                if (puVar2 != (undefined4 *)0x0) {
                  piVar1 = puVar2 + 1;
                  LOCK();
                  iVar6 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar6 == 1) {
                    LOCK();
                    *piVar1 = 1;
                    UNLOCK();
                    (**(code **)*puVar2)((void *)(puVar2), 1);
                  }
                }
              }
              iVar6 = *piVar8;
              if ((iVar6 < 1) || (9 < iVar6)) {
                uVar5 = 0;
              }
              else {
                uVar5 = *(undefined4 *)(&DAT_0140cf5c + iVar6 * 4);
              }
              *(undefined4 *)((int)this + 0xc) = uVar5;
              *(int *)((int)this + 8) = local_8;
              *(int *)((int)this + 4) = iVar7;
              iVar6 = *piVar8;
              if (((iVar6 < 1) || (9 < iVar6)) || (iVar6 == 6)) {
                iVar6 = -1;
              }
              else {
                iVar6 = (char)(&DAT_0140cf90)[iVar6] * param_2 + piVar8[2];
              }
              *(int *)((int)this + 0x10) = iVar6;
              iVar6 = *piVar8;
              if ((0 < iVar6) && (iVar6 < 10)) {
                if (iVar6 != 9) {
                  *(int *)((int)this + 0x14) = (int)(char)(&DAT_0140cf9c)[iVar6];
                  return -1;
                }
                *(int *)((int)this + 0x14) = piVar8[3] - piVar8[2];
                return -1;
              }
              *(undefined4 *)((int)this + 0x14) = 0;
              return -1;
            }
            param_2 = param_2 - iVar4;
          }
          iVar7 = iVar7 + 1;
          piVar8 = piVar8 + 5;
        } while (iVar7 < iVar3);
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar6);
  }
  return param_2;
}

// FUN_0071e7a0 @ 0x0071e7a0 (SporeApp(V2).c:470068)
void FUN_0071e7a0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
    }
    param_1 = param_1 + 1;
  }
  return;
}

// FUN_0071e7d0 @ 0x0071e7d0 (SporeApp(V2).c:470082) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0071e7d0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    piVar3 = param_3 + 7;
    puVar4 = param_1 + 6;
    do {
      *param_3 = *param_1;
      piVar3[-6] = puVar4[-5];
      piVar3[-5] = puVar4[-4];
      piVar3[-4] = puVar4[-3];
      piVar3[-3] = puVar4[-2];
      piVar3[-2] = puVar4[-1];
      *(undefined2 *)(piVar3 + -1) = *(undefined2 *)puVar4;
      *(undefined2 *)((int)piVar3 + -2) = *(undefined2 *)((int)puVar4 + 2);
      piVar1 = (int *)*piVar3;
      piVar2 = (int *)puVar4[1];
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *piVar3 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      param_3 = param_3 + 8;
      param_1 = param_1 + 8;
      piVar3 = piVar3 + 8;
      puVar4 = puVar4 + 8;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0071e870 @ 0x0071e870 (SporeApp(V2).c:470124)
void FUN_0071e870(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  puVar6 = param_2;
  iVar4 = *(int *)((int)this + 4);
  if ((undefined4 *)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar7 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar7 = 1;
    }
    uVar5 = iVar4 + (int)param_2;
    if (uVar5 < uVar7) {
      uVar5 = uVar7;
    }
    if (uVar5 == 0) {
      param_2 = (undefined4 *)0x0;
    }
    else {
      param_2 = (undefined4 *)DoAllocateBuckets_e68c90(uVar5 * 4,"Graphics",0);
    }
    puVar8 = param_2;
    for (puVar3 = *(undefined4 **)this; puVar1 = puVar6, puVar2 = puVar8, puVar3 != param_1;
        puVar3 = puVar3 + 1) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *puVar3;
      }
      puVar8 = puVar8 + 1;
    }
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)((int)puVar1 + -1)) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *param_3;
      }
      puVar2 = puVar2 + 1;
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar3 = puVar8 + (int)puVar6;
    if (param_1 != puVar1) {
      puVar6 = (undefined4 *)((int)puVar3 + ((int)puVar6 * -4 - (int)puVar8) + (int)param_1);
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar6;
        }
        puVar6 = puVar6 + 1;
        puVar3 = puVar3 + 1;
      } while (puVar6 != puVar1);
    }
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar4);
    }
    *(undefined4 **)this = param_2;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = param_2 + uVar5;
  }
  else if (param_2 != (undefined4 *)0x0) {
    param_3 = (undefined4 *)*param_3;
    puVar6 = *(undefined4 **)((int)this + 4);
    puVar3 = (undefined4 *)(iVar4 - (int)param_1 >> 2);
    if (puVar3 <= param_2) {
      FUN_0071e7a0(puVar6,(int)param_2 - (int)puVar3,&param_3);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)puVar3) * 4;
      FUN_007eb060((int)param_1,(int)puVar6,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)puVar3 * 4;
      FUN_0071e5e0(param_1,puVar6,&param_3);
      return;
    }
    FUN_007eb060((int)(puVar6 + -(int)param_2),(int)puVar6,puVar6);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_2 * 4;
    FUN_00c16090((int)param_1,(int)(puVar6 + -(int)param_2),puVar6);
    FUN_0071e5e0(param_1,param_1 + (int)param_2,&param_3);
    return;
  }
  return;
}

// FUN_0071ea40 @ 0x0071ea40 (SporeApp(V2).c:470211) [frame]
void FUN_0071ea40(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x14) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x14;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x14,"Graphics",0);
    }
    puVar4 = (undefined4 *)EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(*(undefined4 **)this,param_1,puVar3);
    EA_Audio_ResponseCurve_ResponseCurveData_3bc000(puVar4,uVar2,param_3);
    uVar5 = EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 5);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 5;
  }
  else if (param_2 != 0) {
    local_14 = *param_3;
    local_10 = param_3[1];
    local_c = param_3[2];
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[3];
    local_4 = param_3[4];
    uVar6 = (iVar7 - (int)param_1) / 0x14;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x14;
      iVar1 = param_2 * -5;
      FUN_008f05f0(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      void_3bbfb0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00f96e70(puVar4,puVar4 + uVar2 * 5,&local_14);
      return;
    }
    iVar7 = param_2 - uVar6;
    EA_Audio_ResponseCurve_ResponseCurveData_3bc000(puVar3,iVar7,&local_14);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x14;
    FUN_008f05f0(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x14;
    FUN_00f96e70(puVar4,puVar3,&local_14);
    return;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0071ec20 @ 0x0071ec20 (SporeApp(V2).c:470288) [frame]
void FUN_0071ec20(int param_1, void *param_2, int param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  local_4 = 0;
  if (0 < iVar2) {
    do {
      if ((((param_3 == 0) || (param_3 == *(int *)(local_4 * 0x20 + *(int *)(param_1 + 8)))) &&
          ((param_4 == 0 || (param_4 == *(int *)(local_4 * 0x20 + 8 + *(int *)(param_1 + 8)))))) &&
         ((param_5 == 0xe || (param_5 == *(int *)(local_4 * 0x20 + 0xc + *(int *)(param_1 + 8))))))
      {
        piVar1 = *(int **)((int)param_2 + 4);
        if (piVar1 < *(int **)((int)param_2 + 8)) {
          *(int **)((int)param_2 + 4) = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = local_4;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(param_2,piVar1,&local_4);
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < iVar2);
  }
  return;
}
#undef local_4

// FUN_0071ecc0 @ 0x0071ecc0 (SporeApp(V2).c:470322) [frame]
void FUN_0071ecc0(int param_1, void *param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  local_4 = 0;
  if (0 < iVar2) {
    do {
      if (*(int *)(local_4 * 0x20 + 0xc + *(int *)(param_1 + 8)) == param_3) {
        piVar1 = *(int **)((int)param_2 + 4);
        if (piVar1 < *(int **)((int)param_2 + 8)) {
          *(int **)((int)param_2 + 4) = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = local_4;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(param_2,piVar1,&local_4);
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < iVar2);
  }
  return;
}
#undef local_4

// FUN_0071ed30 @ 0x0071ed30 (SporeApp(V2).c:470353)
void FUN_0071ed30(int *param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *this;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  this = param_1;
  iVar6 = 0;
  iVar8 = param_1[1] - *param_1 >> 2;
  iVar7 = 0;
  if (0 < iVar8) {
    do {
      if (param_2 <= iVar6) {
        return;
      }
      iVar5 = (int)*(short *)(*this + iVar7 * 4);
      puVar1 = (undefined4 *)(*this + iVar7 * 4);
      iVar2 = *(int *)(param_3 + iVar6 * 4);
      if (iVar2 <= iVar5) {
        if (iVar5 != iVar2) {
          puVar3 = (undefined4 *)this[1];
          param_1 = (int *)CONCAT22(0xffff,(short)iVar2);
          if ((puVar1 == puVar3) && (puVar3 != (undefined4 *)this[2])) {
            this[1] = (int)(puVar3 + 1);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = param_1;
            }
          }
          else {
            FUN_00476fe0(this,puVar1,&param_1);
          }
        }
        iVar6 = iVar6 + 1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  for (; iVar7 = param_2, iVar6 < param_2; iVar6 = iVar6 + 1) {
    piVar4 = (int *)this[1];
    param_2 = CONCAT22(0xffff,*(undefined2 *)(param_3 + iVar6 * 4));
    if (piVar4 < (int *)this[2]) {
      this[1] = (int)(piVar4 + 1);
      if (piVar4 != (int *)0x0) {
        *piVar4 = param_2;
      }
    }
    else {
      FUN_00476fe0(this,piVar4,&param_2);
    }
    param_2 = iVar7;
  }
  return;
}

// FUN_0071ee10 @ 0x0071ee10 (SporeApp(V2).c:470416)
int * FUN_0071ee10(int param_1, void *param_2, int *param_3, int *param_4, int *param_5)
{
  int iVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  this = param_2;
  iVar1 = param_1;
  FUN_004e0880(param_2,(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14);
  piVar2 = param_3;
  if ((param_4 == (int *)0x0) && ((int)param_5 < 0)) {
    iVar4 = *(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30);
    piVar3 = (int *)(iVar4 * 0x66666667);
    iVar4 = iVar4 / 0x14;
    param_4 = (int *)0x0;
    if (0 < iVar4) {
      do {
        piVar3 = *(int **)(iVar1 + 0x30);
        if ((int *)piVar3[(int)param_4 * 5 + 1] == piVar2) {
          piVar3 = *(int **)((int)this + 4);
          if (piVar3 < *(int **)((int)this + 8)) {
            *(int **)((int)this + 4) = piVar3 + 1;
            if (piVar3 != (int *)0x0) {
              *piVar3 = (int)param_4;
            }
          }
          else {
            piVar3 = (int *)eastl_sp_vector_allocator_DoInsertValue_012f30(this,piVar3,&param_4);
          }
        }
        param_4 = (int *)((int)param_4 + 1);
      } while ((int)param_4 < iVar4);
      return piVar3;
    }
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30);
    piVar3 = (int *)(iVar4 * 0x66666667);
    iVar4 = iVar4 / 0x14;
    param_1 = 0;
    if (0 < iVar4) {
      do {
        if ((((param_3 == (int *)0xffffffff) ||
             (piVar3 = param_3, *(int **)(*(int *)(iVar1 + 0x30) + 4 + param_1 * 0x14) == param_3))
            && ((param_4 == (int *)0x0 ||
                (piVar3 = param_4, *(int **)(*(int *)(iVar1 + 0x30) + param_1 * 0x14) == param_4))))
           && ((param_5 == (int *)0xffffffff ||
               (piVar3 = param_5,
               *(int **)(*(int *)(iVar1 + 0x30) + 0x10 + param_1 * 0x14) == param_5)))) {
          piVar3 = *(int **)((int)this + 4);
          if (piVar3 < *(int **)((int)this + 8)) {
            *(int **)((int)this + 4) = piVar3 + 1;
            if (piVar3 != (int *)0x0) {
              *piVar3 = param_1;
            }
          }
          else {
            piVar3 = (int *)eastl_sp_vector_allocator_DoInsertValue_012f30(this,piVar3,&param_1);
          }
        }
        param_1 = param_1 + 1;
      } while (param_1 < iVar4);
    }
  }
  return piVar3;
}

// FUN_0071ef50 @ 0x0071ef50 (SporeApp(V2).c:470488)
void FUN_0071ef50(void *this, uint param_1)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1;
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 2) < param_1) {
    param_1 = 0;
    FUN_0071e870(this,*(undefined4 **)((int)this + 4),
                 (undefined4 *)(uVar2 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 2)),
                 &param_1);
    return;
  }
  FUN_004ce270(this,(undefined4 *)(iVar1 + param_1 * 4),*(undefined4 **)((int)this + 4));
  return;
}

// FUN_0071efa0 @ 0x0071efa0 (SporeApp(V2).c:470509) [frame]
void FUN_0071efa0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x14;
  if (uVar3 < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = 4;
    FUN_0071ea40(this,puVar2,param_1 - uVar3,&local_14);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x14);
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0071f040 @ 0x0071f040 (SporeApp(V2).c:470542)
void FUN_0071f040(int param_1, int param_2, int param_3, undefined4 *param_4)
{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_3;
  iVar4 = param_2 * 0x8c + *(int *)(param_1 + 0x1c);
  iVar3 = FUN_0071e040(param_1,param_2,param_3);
  this = (int *)(iVar4 + 0x44);
  if (-1 < iVar3) {
    *(short *)(*(int *)(iVar4 + 0x14) + 2 + iVar3 * 4) =
         (short)(*(int *)(iVar4 + 0x48) - *this >> 4);
    FUN_006da2e0(this,param_4);
    return;
  }
  piVar1 = *(int **)(iVar4 + 0x18);
  param_2 = CONCAT22((short)(*(int *)(iVar4 + 0x48) - *this >> 4),(short)iVar2);
  if (piVar1 < *(int **)(iVar4 + 0x1c)) {
    *(int **)(iVar4 + 0x18) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_2;
      FUN_006da2e0(this,param_4);
      return;
    }
  }
  else {
    FUN_00476fe0((void *)(iVar4 + 0x14),piVar1,&param_2);
  }
  FUN_006da2e0(this,param_4);
  return;
}

// FUN_0071f0f0 @ 0x0071f0f0 (SporeApp(V2).c:470580) [code_label, frame, regvars, vcall_this]
int FUN_0071f0f0(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 *param_6)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01210910();
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_4c GHIDRA_FARR(undefined1, [28], 0x4c)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FARR(undefined1, [28], 0x2c)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210910;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_0071ddc0(param_1,param_2,param_3,param_4,0xe);
  if (iVar1 < 0) {
    iVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
    puVar2 = FUN_00469500(local_4c,param_2,param_3,param_4,param_5,param_6);
    local_4 = 0;
    FUN_0041f7d0((void *)(param_1 + 8),puVar2);
    local_4 = 0xffffffff;
    if (local_30 != (int *)0x0) {
      (**(code **)(*local_30 + 4))((void *)(local_30));
      ExceptionList = local_c;
      return iVar1;
    }
  }
  else {
    puVar2 = FUN_00469500(local_2c,param_2,param_3,param_4,param_5,param_6);
    puVar3 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 8));
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3[2] = puVar2[2];
    puVar3[3] = puVar2[3];
    local_4 = 1;
    FUN_00424f70(puVar3 + 4,puVar2 + 4);
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  ExceptionList = local_c;
  return iVar1;
}
#undef local_4c
#undef local_30
#undef local_2c
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0071f200 @ 0x0071f200 (SporeApp(V2).c:470632) [code_label, regvars]
int * FUN_0071f200(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x23) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_0042cba0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x8c;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_0071f280 @ 0x0071f280 (SporeApp(V2).c:470656) [code_label, frame, regvars]
void FUN_0071f280(void *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210971();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      FUN_0042cba0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x8c);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0071f300 @ 0x0071f300 (SporeApp(V2).c:470684) [vcall_this]
void FUN_0071f300(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    piVar3 = param_1 + 6;
    do {
      *param_1 = *param_3;
      piVar3[-5] = param_3[1];
      *(undefined2 *)(piVar3 + -4) = *(undefined2 *)(param_3 + 2);
      *(undefined2 *)((int)piVar3 + -0xe) = *(undefined2 *)((int)param_3 + 10);
      piVar1 = (int *)param_3[3];
      piVar2 = (int *)piVar3[-3];
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        piVar3[-3] = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar3[-2] = param_3[4];
      if (piVar3 + -1 != param_3 + 5) {
        *piVar3 = *piVar3 + (*piVar3 - piVar3[-1] >> 2) * -4;
        FUN_0042cd50(piVar3 + -1,(undefined4 *)param_3[5],(undefined4 *)param_3[6]);
      }
      piVar1 = piVar3 + 0xb;
      if (piVar1 != param_3 + 0x11) {
        FUN_004772a0(piVar1,(void *)*piVar1,(undefined4 *)piVar3[0xc]);
        FUN_0042d020(piVar1,(undefined4 *)param_3[0x11],(undefined4 *)param_3[0x12]);
      }
      param_1 = param_1 + 0x23;
      piVar3 = piVar3 + 0x23;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_0071f410 @ 0x0071f410 (SporeApp(V2).c:470731) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0071f410_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    piVar3 = param_3 + 6;
    do {
      *param_3 = *param_1;
      piVar3[-5] = param_1[1];
      *(undefined2 *)(piVar3 + -4) = *(undefined2 *)(param_1 + 2);
      *(undefined2 *)((int)piVar3 + -0xe) = *(undefined2 *)((int)param_1 + 10);
      piVar1 = (int *)param_1[3];
      piVar2 = (int *)piVar3[-3];
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        piVar3[-3] = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar3[-2] = param_1[4];
      if (piVar3 + -1 != param_1 + 5) {
        *piVar3 = *piVar3 + (*piVar3 - piVar3[-1] >> 2) * -4;
        FUN_0042cd50(piVar3 + -1,(undefined4 *)param_1[5],(undefined4 *)param_1[6]);
      }
      piVar1 = piVar3 + 0xb;
      if (piVar1 != param_1 + 0x11) {
        FUN_004772a0(piVar1,(void *)*piVar1,(undefined4 *)piVar3[0xc]);
        FUN_0042d020(piVar1,(undefined4 *)param_1[0x11],(undefined4 *)param_1[0x12]);
      }
      param_3 = param_3 + 0x23;
      param_1 = param_1 + 0x23;
      piVar3 = piVar3 + 0x23;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0071f520 @ 0x0071f520 (SporeApp(V2).c:470776)
undefined4 * FUN_0071f520(void *this, undefined4 *param_1, undefined4 *param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_0071f410(param_2,*(undefined4 **)((int)this + 4),param_1);
  uVar1 = *(uint *)((int)this + 4);
  for (; uVar2 < uVar1; uVar2 = uVar2 + 0x8c) {
    FUN_0041f940(uVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x15f15f15) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 7) - (iVar3 >> 0x1f)) * 0x8c;
  return param_1;
}

// FUN_0071f590 @ 0x0071f590 (SporeApp(V2).c:470796) [code_label, frame, regvars]
void FUN_0071f590(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xa8);
  extern uint LAB_0121092b();
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(void *, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FARR(undefined4, [35], 0x98)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121092b;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x8c) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x8c;
    uVar4 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    local_9c = iVar2 + param_2;
    if (local_9c < uVar4) {
      local_9c = uVar4;
    }
    if (local_9c == 0) {
      pvVar3 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar3 = (void *)DoAllocateBuckets_e68c90(local_9c * 0x8c,"Graphics",0);
    }
    local_a4 = *(undefined4 **)this;
    local_a0 = FUN_007192a0(local_a4,param_1,pvVar3);
    FUN_00716380((int)local_a4,(int)param_1,(int)pvVar3);
    FUN_0071f280(local_a0,param_2,param_3);
    pvVar5 = (void *)(param_2 * 0x8c + (int)local_a0);
    local_a4 = *(undefined4 **)((int)this + 4);
    local_a0 = FUN_007192a0(param_1,local_a4,pvVar5);
    FUN_00716380((int)param_1,(int)local_a4,(int)pvVar5);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)((int)this + 4) = local_a0;
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = (void *)(local_9c * 0x8c + (int)pvVar3);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_0042cba0(local_98,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    uVar4 = (*(int *)((int)this + 4) - (int)param_1) / 0x8c;
    local_4 = 0;
    if (param_2 < uVar4) {
      FUN_0071f200((int *)&local_a4,puVar1 + param_2 * -0x23,puVar1,(int)puVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x8c;
      FUN_00719890((int)param_1,(int)(puVar1 + param_2 * -0x23),puVar1);
      FUN_0071f300(param_1,param_1 + param_2 * 0x23,local_98);
    }
    else {
      FUN_0071f280(puVar1,param_2 - uVar4,local_98);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar4) * 0x8c;
      FUN_0071f200((int *)&local_a4,param_1,puVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x8c;
      FUN_0071f300(param_1,puVar1,local_98);
    }
    local_4 = 0xffffffff;
    FUN_0041f940((int)local_98);
  }
  ExceptionList = local_c;
  return;
}
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0071f7e0 @ 0x0071f7e0 (SporeApp(V2).c:470877) [code_label, frame, regvars]
void FUN_0071f7e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_0121092b();
  int iVar1;
  undefined4 *puVar2;
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined2, 0x90)
#define local_8e GHIDRA_FVAR(undefined2, 0x8e)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined1 *, 0x84)
#define local_80 GHIDRA_FVAR(undefined1 *, 0x80)
#define local_7c GHIDRA_FVAR(undefined1 **, 0x7c)
#define local_74 GHIDRA_FVAR(undefined1 *, 0x74)
#define local_6c GHIDRA_FARR(undefined1, [24], 0x6c)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined1 *, 0x50)
#define local_4c GHIDRA_FVAR(void **, 0x4c)
#define local_44 GHIDRA_FVAR(undefined1 *, 0x44)
#define local_3c GHIDRA_FARR(undefined1, [48], 0x3c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121092b;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x8c) < param_1) {
    local_90 = 0;
    local_8e = 0;
    local_84 = local_6c;
    local_7c = &local_54;
    local_54 = local_3c;
    local_4c = &local_c;
    local_98 = 0;
    local_94 = 0;
    local_8c = 0;
    local_88 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    local_80 = local_84;
    local_74 = local_84;
    local_50 = local_54;
    local_44 = local_54;
    FUN_0071f590(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x8c,&local_98);
    local_4 = 0xffffffff;
    FUN_0041f940((int)&local_98);
  }
  else {
    ExceptionList = &local_c;
    FUN_0071f520(this,(undefined4 *)(param_1 * 0x8c + iVar1),puVar2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_98
#undef local_94
#undef local_90
#undef local_8e
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_6c
#undef local_54
#undef local_50
#undef local_4c
#undef local_44
#undef local_3c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0071f8f0 @ 0x0071f8f0 (SporeApp(V2).c:470938) [code_label, frame, regvars]
int FUN_0071f8f0(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01210948();
  uint *this;
  char cVar1;
  bool bVar2;
  uint3 extraout_var;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
#define local_31 GHIDRA_FVAR(byte, 0x31)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210948;
  local_c = ExceptionList;
  local_2c = 0;
  ExceptionList = &local_c;
  cVar1 = FUN_0093a700(param_1,(undefined2 *)&local_2c,1,0);
  if ((cVar1 == '\0') || (1 < (ushort)((short)local_2c - 3U))) {
    ExceptionList = local_c;
    return (uint)extraout_var << 8;
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
  if (puVar3 == (undefined4 *)0x0) {
    local_24 = (undefined4 *)0x0;
  }
  else {
    local_24 = FUN_0040d160(puVar3);
  }
  puVar3 = local_24;
  if (local_24 != (undefined4 *)0x0) {
    LOCK();
    local_24[1] = local_24[1] + 1;
    UNLOCK();
  }
  local_4 = 0;
  local_30 = local_24;
  cVar1 = FUN_0093a780(param_1,&local_20,1,0);
  if ((cVar1 == '\0') || (bVar2 = FUN_0093a890(param_1,0x10,local_20), !bVar2)) {
    local_4 = 0xffffffff;
    uVar4 = FUN_00472520((int *)&local_30);
    ExceptionList = local_c;
    return uVar4 & 0xffffff00;
  }
  FUN_00475260(puVar3 + 2,local_20);
  local_14 = 0;
  local_10 = local_20;
  if (0 < (int)local_20) {
    iVar8 = 0;
    do {
      puVar6 = (uint *)(puVar3[2] + iVar8);
      bVar2 = FUN_0093a6c0(param_1,&local_28,4);
      if (!bVar2) goto LAB_0071fc78;
      *puVar6 = local_28 & 0xff;
      puVar6[1] = local_28 >> 8 & 0xff;
      puVar6[2] = local_28 >> 0x10 & 0xff;
      puVar6[3] = local_28 >> 0x18;
      if ((ushort)local_2c < 4) {
        uVar4 = FUN_0071e320(param_1,puVar6 + 4);
        cVar1 = (char)uVar4;
      }
      else {
        uVar4 = FUN_0071e290(param_1,puVar6 + 4);
        cVar1 = (char)uVar4;
      }
      if (cVar1 == '\0') goto LAB_0071fc78;
      local_14 = local_14 + 1;
      iVar8 = iVar8 + 0x20;
    } while (local_14 < (int)local_10);
  }
  cVar1 = FUN_0093a780(param_1,&local_1c,1,0);
  if ((cVar1 != '\0') && (bVar2 = FUN_0093a890(param_1,local_1c,1), bVar2)) {
    FUN_0071f7e0(puVar3 + 7,local_1c);
    local_14 = 0;
    local_10 = local_1c;
    if (0 < (int)local_1c) {
      local_28 = 0;
      do {
        puVar6 = (uint *)(puVar3[7] + local_28);
        if ((ushort)local_2c < 4) {
          uVar4 = FUN_0071e320(param_1,puVar6);
          cVar1 = (char)uVar4;
        }
        else {
          uVar4 = FUN_0071e290(param_1,puVar6);
          cVar1 = (char)uVar4;
        }
        if ((((cVar1 == '\0') || (cVar1 = FUN_0093a780(param_1,puVar6 + 4,1,0), cVar1 == '\0')) ||
            (bVar2 = FUN_0093a6c0(param_1,&local_31,1), !bVar2)) ||
           (bVar2 = FUN_0093a890(param_1,4,(uint)local_31), !bVar2)) goto LAB_0071fc78;
        this = puVar6 + 5;
        FUN_0071ef50(this,(uint)local_31);
        cVar1 = FUN_0093a700(param_1,(undefined2 *)*this,((int)(puVar6[6] - *this) >> 2) * 2,0);
        if ((cVar1 == '\0') || (bVar2 = FUN_0093a6c0(param_1,&local_31,1), !bVar2))
        goto LAB_0071fc78;
        puVar6 = puVar6 + 0x11;
        FUN_004751a0(puVar6,(uint)local_31);
        iVar8 = 0;
        if ((ushort)local_2c < 4) {
          if (local_31 != 0) {
            iVar7 = 0;
            do {
              uVar4 = FUN_0071e320(param_1,(uint *)(*puVar6 + iVar7));
              if ((char)uVar4 == '\0') goto LAB_0071fc78;
              iVar8 = iVar8 + 1;
              iVar7 = iVar7 + 0x10;
            } while (iVar8 < (int)(uint)local_31);
          }
        }
        else if (local_31 != 0) {
          iVar7 = 0;
          do {
            uVar4 = FUN_0071e290(param_1,(uint *)(*puVar6 + iVar7));
            if ((char)uVar4 == '\0') goto LAB_0071fc78;
            iVar8 = iVar8 + 1;
            iVar7 = iVar7 + 0x10;
          } while (iVar8 < (int)(uint)local_31);
        }
        local_28 = local_28 + 0x8c;
        local_14 = local_14 + 1;
        puVar3 = local_24;
      } while (local_14 < (int)local_10);
    }
    cVar1 = FUN_0093a780(param_1,&local_18,1,0);
    if ((cVar1 != '\0') && (bVar2 = FUN_0093a890(param_1,0x14,local_18), bVar2)) {
      FUN_0071efa0(puVar3 + 0xc,local_18);
      bVar2 = FUN_0093a6c0(param_1,puVar3[0xc],local_18 * 0x14);
      if (bVar2) {
        *param_2 = puVar3;
        LOCK();
        puVar3[1] = puVar3[1] + 1;
        UNLOCK();
        local_4 = 0xffffffff;
        uVar5 = FUN_00472520((int *)&local_30);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
LAB_0071fc78: ;
  local_4 = 0xffffffff;
  uVar4 = FUN_00472520((int *)&local_30);
  ExceptionList = local_c;
  return uVar4 & 0xffffff00;
}
#undef local_31
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0071fce0 @ 0x0071fce0 (SporeApp(V2).c:471101)
void FUN_0071fce0(int *param_1, int param_2, int param_3)
{
  int iVar1;
  void *_Src;
  int iVar2;
  void *_Dst;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    _Src = (void *)param_1[1];
    _Dst = (void *)((uint)*(ushort *)(param_2 + 10) * param_3 + *(int *)(param_2 + 4));
    if ((*(ushort *)(param_1 + 2) == *(ushort *)((int)param_1 + 10)) &&
       (*(ushort *)(param_2 + 8) == *(ushort *)(param_2 + 10))) {
      memcpy(_Dst,_Src,(uint)*(ushort *)(param_1 + 2) * iVar1);
      return;
    }
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        memcpy(_Dst,_Src,(uint)*(ushort *)(param_1 + 2));
        iVar2 = iVar2 + 1;
        _Dst = (void *)((int)_Dst + (uint)*(ushort *)(param_2 + 10));
        _Src = (void *)((int)_Src + (uint)*(ushort *)((int)param_1 + 10));
      } while (iVar2 < *param_1);
    }
  }
  return;
}

// FUN_0071fd60 @ 0x0071fd60 (SporeApp(V2).c:471133) [ci_lift, unknown_ret]
undefined4 FUN_0071fd60_ghidra(int param_1, int param_2, int param_3, int param_4, int *param_5)
{
  int iVar1;
  int iVar2;
  void *_Dst;
  void *_Src;
  
  iVar1 = param_1;
  _Dst = (void *)((uint)*(ushort *)(param_4 + 10) * *param_5 + *(int *)(param_4 + 4));
  _Src = (void *)((uint)*(ushort *)(param_1 + 10) * param_2 + *(int *)(param_1 + 4));
  iVar2 = param_3 - param_2;
  if ((*(ushort *)(param_1 + 8) == *(ushort *)(param_1 + 10)) &&
     (*(short *)(param_4 + 8) == *(short *)(param_4 + 10))) {
    memcpy(_Dst,_Src,(uint)*(ushort *)(param_1 + 8) * iVar2);
    *param_5 = *param_5 + iVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  param_1 = iVar2;
  if (0 < iVar2) {
    do {
      memcpy(_Dst,_Src,(uint)*(ushort *)(iVar1 + 8));
      _Dst = (void *)((int)_Dst + (uint)*(ushort *)(param_4 + 10));
      _Src = (void *)((int)_Src + (uint)*(ushort *)(iVar1 + 10));
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  *param_5 = *param_5 + iVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0071fe10 @ 0x0071fe10 (SporeApp(V2).c:471166)
void FUN_0071fe10(int *param_1, int param_2, int param_3, int param_4)
{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_4 == 0) {
    uVar1 = *(ushort *)(param_1 + 2);
    if (((uVar1 == *(ushort *)(param_2 + 8)) && (uVar1 == *(ushort *)((int)param_1 + 10))) &&
       (*(ushort *)(param_2 + 8) == *(ushort *)(param_2 + 10))) {
      memcpy((void *)((uint)*(ushort *)(param_2 + 10) * param_3 + *(int *)(param_2 + 4)),
             (void *)param_1[1],(uint)uVar1 * *param_1);
      return;
    }
  }
  sVar2 = *(short *)(param_2 + 8);
  if (sVar2 == 1) {
    iVar3 = 0;
    if (0 < *param_1) {
      do {
        iVar4 = (uint)*(ushort *)((int)param_1 + 10) * iVar3;
        iVar5 = param_3 + iVar3;
        iVar3 = iVar3 + 1;
        *(byte *)(iVar5 * (uint)*(ushort *)(param_2 + 10) + *(int *)(param_2 + 4)) =
             ((&DAT_0140d018)[(uint)*(ushort *)(param_1 + 2) * 4] & *(byte *)(iVar4 + param_1[1])) +
             (char)param_4;
      } while (iVar3 < *param_1);
    }
  }
  else if (sVar2 == 2) {
    if (0 < *param_1) {
      iVar3 = 0;
      do {
        iVar4 = (uint)*(ushort *)((int)param_1 + 10) * iVar3;
        iVar5 = param_3 + iVar3;
        iVar3 = iVar3 + 1;
        *(ushort *)(iVar5 * (uint)*(ushort *)(param_2 + 10) + *(int *)(param_2 + 4)) =
             (*(ushort *)(&DAT_0140d018 + (uint)*(ushort *)(param_1 + 2) * 4) &
             *(ushort *)(iVar4 + param_1[1])) + (short)param_4;
      } while (iVar3 < *param_1);
      return;
    }
  }
  else if ((sVar2 == 4) && (0 < *param_1)) {
    iVar3 = 0;
    do {
      iVar4 = (uint)*(ushort *)((int)param_1 + 10) * iVar3;
      iVar5 = param_3 + iVar3;
      iVar3 = iVar3 + 1;
      *(uint *)(iVar5 * (uint)*(ushort *)(param_2 + 10) + *(int *)(param_2 + 4)) =
           (*(uint *)(&DAT_0140d018 + (uint)*(ushort *)(param_1 + 2) * 4) &
           *(uint *)(iVar4 + param_1[1])) + param_4;
    } while (iVar3 < *param_1);
    return;
  }
  return;
}

// FUN_0071ff50 @ 0x0071ff50 (SporeApp(V2).c:471229)
void FUN_0071ff50(int param_1, int param_2, int param_3, int param_4)
{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  sVar1 = *(short *)(param_2 + 8);
  if (sVar1 == 1) {
    iVar3 = 0;
    if (0 < param_1) {
      do {
        iVar5 = param_3 + iVar3;
        cVar2 = (char)iVar3;
        iVar3 = iVar3 + 1;
        *(char *)(iVar5 * (uint)*(ushort *)(param_2 + 10) + *(int *)(param_2 + 4)) =
             (char)param_4 + cVar2;
      } while (iVar3 < param_1);
    }
  }
  else if (sVar1 == 2) {
    iVar3 = 0;
    if (0 < param_1) {
      do {
        iVar5 = param_3 + iVar3;
        sVar1 = (short)iVar3;
        iVar3 = iVar3 + 1;
        *(short *)(iVar5 * (uint)*(ushort *)(param_2 + 10) + *(int *)(param_2 + 4)) =
             sVar1 + (short)param_4;
      } while (iVar3 < param_1);
      return;
    }
  }
  else if ((sVar1 == 4) && (0 < param_1)) {
    iVar3 = param_4 - param_3;
    do {
      iVar4 = (uint)*(ushort *)(param_2 + 10) * param_3;
      iVar5 = iVar3 + param_3;
      param_3 = param_3 + 1;
      param_1 = param_1 + -1;
      *(int *)(iVar4 + *(int *)(param_2 + 4)) = iVar5;
    } while (param_1 != 0);
    return;
  }
  return;
}

// FUN_00720010 @ 0x00720010 (SporeApp(V2).c:471280)
undefined4 * FUN_00720010(int param_1)
{
  undefined4 *puVar1;
  
  if (0 < param_1) {
    if (param_1 < 4) {
      param_1 = 4;
    }
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 + 0xc,"Graphics",0);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_purecall_013eb938;
      puVar1[1] = &PTR_FUN_013ef094;
      LOCK();
      puVar1[2] = 0;
      UNLOCK();
      *puVar1 = &PTR_FUN_0140d02c;
      puVar1[1] = &PTR_LAB_014188c0;
      return puVar1;
    }
  }
  return (undefined4 *)0x0;
}

// FUN_00720070 @ 0x00720070 (SporeApp(V2).c:471306) [vcall_this]
void FUN_00720070(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*param_1 < 1) {
    param_1[1] = 0;
    piVar1 = (int *)param_1[3];
    if (piVar1 != (int *)0x0) {
      param_1[3] = 0;
                    // WARNING: Could not recover jumptable at 0x007200df. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  else {
    piVar2 = FUN_00720010(*param_1 * (uint)*(ushort *)(param_1 + 2));
    param_1[1] = (int)(piVar2 + 3);
    piVar1 = (int *)param_1[3];
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[3] = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(short *)((int)param_1 + 10) = (short)param_1[2];
  }
  return;
}

// FUN_007200f0 @ 0x007200f0 (SporeApp(V2).c:471343) [code_label, frame, regvars, vcall_this]
void FUN_007200f0(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120ee28();
  int *piVar1;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  local_18 = param_1[1];
  if (local_18 != 0) {
    local_1c = *param_1;
    local_14 = (undefined2)param_1[2];
    piVar1 = (int *)param_1[3];
    local_12 = *(undefined2 *)((int)param_1 + 10);
    ExceptionList = &local_c;
    local_10 = piVar1;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      (**(code **)*piVar1)((void *)(piVar1));
    }
    local_4 = 0;
    FUN_00720070(param_1);
    FUN_0071fce0(&local_1c,(int)param_1,0);
    local_4 = 0xffffffff;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// Obj15_ctor @ 0x00720190 (SporeApp(V2).c:471385)
void Obj15_ctor(int param_1, uint param_2_, int *param_3)
{
  undefined2 param_2 = (undefined2)param_2_;
  *param_3 = param_1;
  *(undefined2 *)(param_3 + 2) = param_2;
  FUN_00720070(param_3);
  return;
}

// FUN_007201b0 @ 0x007201b0 (SporeApp(V2).c:471396)
void FUN_007201b0(int *param_1, int *param_2)
{
  *param_2 = *param_1;
  *(short *)(param_2 + 2) = (short)param_1[2];
  FUN_00720070(param_2);
  return;
}

// FUN_007201d0 @ 0x007201d0 (SporeApp(V2).c:471407)
void FUN_007201d0(int *param_1, int *param_2)
{
  *param_2 = *param_1;
  *(short *)(param_2 + 2) = (short)param_1[2];
  FUN_00720070(param_2);
  FUN_0071fce0(param_1,(int)param_2,0);
  return;
}

// FUN_00720200 @ 0x00720200 (SporeApp(V2).c:471419) [ci_lift, unknown_ret]
undefined4 FUN_00720200_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
    }
    param_3 = param_3 + 6;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00720250 @ 0x00720250 (SporeApp(V2).c:471438) [ci_lift, unknown_ret]
undefined4 FUN_00720250_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3 = param_3 + 6;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// MeshAdj_LinkRec @ 0x00720470 (SporeApp(V2).c:471539)
void MeshAdj_LinkRec(void *this, int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)((int)this + 0x14) + 0x14 + param_1 * 0x18);
  iVar4 = param_2 + 1;
  iVar1 = *(int *)((int)this + 0x14) + param_1 * 0x18;
  if (iVar4 % iVar3 == 0) {
    iVar4 = iVar4 - iVar3;
  }
  *(undefined4 *)(*(int *)(iVar1 + 8) + iVar4 * 4) = param_3;
  iVar1 = *(int *)(iVar1 + 4);
  piVar2 = (int *)(iVar1 + iVar4 * 8);
  if (-1 < *(int *)(iVar1 + iVar4 * 8)) {
    MeshAdj_LinkRec(this,*piVar2,piVar2[1],param_3);
  }
  return;
}

// FUN_007204c0 @ 0x007204c0 (SporeApp(V2).c:471564) [ci_lift, regvars]
void FUN_007204c0_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *extraout_ECX;
  int iVar6;
  int local_10;
  
  local_10 = 0;
  if (0 < param_1[10]) {
    do {
      iVar3 = *(int *)(*param_1 + local_10 * 8);
      iVar5 = *(int *)(*param_1 + 4 + local_10 * 8);
      while (-1 < iVar3) {
        iVar3 = iVar3 * 0x18;
        iVar1 = param_1[5] + iVar3;
        if (*(int *)(param_1[5] + 8 + iVar3) != 0) {
          iVar4 = param_1[0xb];
          param_1[0xb] = iVar4 + 1;
          iVar6 = iVar5 + 1;
          if (iVar6 % *(int *)(iVar1 + 0x14) == 0) {
            iVar6 = iVar6 - *(int *)(iVar1 + 0x14);
          }
          *(int *)(*(int *)(iVar1 + 8) + iVar6 * 4) = iVar4;
          piVar2 = (int *)(*(int *)(iVar1 + 4) + iVar6 * 8);
          if (-1 < *(int *)(*(int *)(iVar1 + 4) + iVar6 * 8)) {
            MeshAdj_LinkRec(param_1,*piVar2,piVar2[1],iVar4);
            param_1 = extraout_ECX;
          }
        }
        iVar3 = *(int *)(param_1[5] + 4 + iVar3);
        iVar1 = *(int *)(iVar3 + 4 + iVar5 * 8);
        piVar2 = (int *)(iVar3 + iVar5 * 8);
        iVar3 = *piVar2;
        *piVar2 = -1;
        piVar2[1] = -1;
        iVar5 = iVar1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < param_1[10]);
  }
  return;
}

// FUN_00720590 @ 0x00720590 (SporeApp(V2).c:471614) [ci_lift, frame, regvars, stackref]
uint FUN_00720590_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000000;
  uint uVar1;
  byte *pbVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  pbVar2 = (byte *)&local_c;
  local_c = (int)(*param_1 + 192.0) + -0x43400000;
  local_4 = (int)(param_1[2] + 192.0) + -0x43400000;
  local_8 = (int)(param_1[1] + 192.0) + -0x43400000;
  uVar1 = 0x811c9dc5;
  do {
    uVar1 = uVar1 * 0x1000193 ^ (uint)*pbVar2;
    pbVar2 = pbVar2 + 1;
  } while (pbVar2 < &stack0x00000000);
  return uVar1;
}
#undef local_c
#undef local_8
#undef local_4

// SP_cHeap_HeapifyDown @ 0x00720620 (SporeApp(V2).c:471637)
void SP_cHeap_HeapifyDown(void *this, int param_1)
{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = *(int *)this;
  iVar6 = param_1 * 2 + 1;
  iVar5 = *(int *)((int)this + 4) - iVar8 >> 2;
  if (iVar6 < iVar5) {
    do {
      iVar7 = iVar6;
      if ((iVar6 + 1 < iVar5) &&
         (pfVar2 = *(float **)(iVar8 + 4 + iVar6 * 4), fVar1 = **(float **)(iVar8 + iVar6 * 4),
         *pfVar2 <= fVar1 && fVar1 != *pfVar2)) {
        iVar7 = iVar6 + 1;
      }
      pfVar2 = *(float **)(iVar8 + iVar7 * 4);
      iVar6 = param_1 * 4;
      pfVar3 = *(float **)(iVar6 + iVar8);
      if (*pfVar3 < *pfVar2 || *pfVar3 == *pfVar2) {
        return;
      }
      fVar1 = pfVar2[1];
      pfVar2[1] = pfVar3[1];
      pfVar3[1] = fVar1;
      iVar8 = *(int *)this;
      uVar4 = *(undefined4 *)(iVar8 + iVar7 * 4);
      *(undefined4 *)(iVar8 + iVar7 * 4) = *(undefined4 *)(iVar6 + iVar8);
      *(undefined4 *)(iVar6 + iVar8) = uVar4;
      iVar8 = *(int *)this;
      iVar6 = iVar7 * 2 + 1;
      iVar5 = *(int *)((int)this + 4) - iVar8 >> 2;
      param_1 = iVar7;
    } while (iVar6 < iVar5);
  }
  return;
}

// FUN_007206b0 @ 0x007206b0 (SporeApp(V2).c:471684)
void FUN_007206b0(void *this, int param_1)
{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  while( true ) {
    iVar7 = param_1 + -1 >> 1;
    if (iVar7 < 0) {
      return;
    }
    pfVar1 = *(float **)(*(int *)this + iVar7 * 4);
    iVar6 = param_1 * 4;
    pfVar2 = *(float **)(iVar6 + *(int *)this);
    if (*pfVar1 < *pfVar2 || *pfVar1 == *pfVar2) break;
    fVar3 = pfVar2[1];
    pfVar2[1] = pfVar1[1];
    pfVar1[1] = fVar3;
    iVar4 = *(int *)this;
    uVar5 = *(undefined4 *)(iVar6 + iVar4);
    *(undefined4 *)(iVar6 + iVar4) = *(undefined4 *)(iVar4 + iVar7 * 4);
    *(undefined4 *)(iVar4 + iVar7 * 4) = uVar5;
    param_1 = iVar7;
  }
  return;
}

// FUN_00720700 @ 0x00720700 (SporeApp(V2).c:471718)
void FUN_00720700(void *this, int param_1, int param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar6 = DAT_01536f00;
  fVar7 = *(float *)(param_1 + 0xc) + *(float *)(param_2 + 0xc);
  fVar8 = *(float *)(param_1 + 0x18) + *(float *)(param_2 + 0x18);
  fVar2 = *(float *)(param_1 + 0x10) + *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14) + *(float *)(param_2 + 0x14);
  fVar1 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar7 * fVar7);
  fVar4 = SQRT(*(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) +
               *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10) +
               *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14));
  fVar5 = SQRT(*(float *)(param_2 + 0xc) * *(float *)(param_2 + 0xc) +
               *(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x10) +
               *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x14));
  if (fVar1 < 1e-08) {
    *param_3 = 1000.0;
    return;
  }
  if ((fVar4 < 1e-08) || (fVar5 < 1e-08)) {
    *param_3 = 0.0;
  }
  else {
    if (*(int *)((int)this + 0x8c) == 1) {
      *param_3 = 1.0 - (*(float *)(param_1 + 0x14) * *(float *)(param_2 + 0x14) +
                        *(float *)(param_1 + 0x10) * *(float *)(param_2 + 0x10) +
                       *(float *)(param_1 + 0xc) * *(float *)(param_2 + 0xc)) / (fVar5 * fVar4);
      return;
    }
    if (*(int *)((int)this + 0x8c) != 2) {
      *param_3 = (((2.0 - (*(float *)(param_1 + 0x14) * fVar3 + *(float *)(param_1 + 0x10) * fVar2 +
                          *(float *)(param_1 + 0xc) * fVar7) / (fVar4 * fVar1)) -
                  (*(float *)(param_2 + 0x14) * fVar3 + *(float *)(param_2 + 0x10) * fVar2 +
                  *(float *)(param_2 + 0xc) * fVar7) / (fVar5 * fVar1)) / fVar1) * fVar8;
      return;
    }
    fVar7 = (*(float *)(param_1 + 0x14) * *(float *)(param_2 + 0x14) +
             *(float *)(param_1 + 0x10) * *(float *)(param_2 + 0x10) +
            *(float *)(param_1 + 0xc) * *(float *)(param_2 + 0xc)) / (fVar5 * fVar4);
    *param_3 = fVar7;
    if (fVar8 < fVar6) {
      *param_3 = (fVar7 / fVar6) * fVar8;
      return;
    }
  }
  return;
}

// FUN_00720920 @ 0x00720920 (SporeApp(V2).c:471777)
void FUN_00720920(int *param_1, int *param_2, int *param_3)
{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  param_3[1] = 0;
  *param_3 = 0;
  param_2[1] = 0;
  *param_2 = 0;
  pfVar2 = (float *)*param_1;
  fVar8 = *pfVar2;
  fVar6 = pfVar2[1];
  iVar3 = 1;
  iVar5 = param_1[1] - (int)pfVar2 >> 3;
  if (1 < iVar5) {
    fVar7 = fVar6;
    fVar9 = fVar8;
    if (3 < iVar5 + -1) {
      iVar4 = 3;
      do {
        fVar1 = *(float *)(*param_1 + iVar3 * 8);
        if (fVar9 <= fVar1) {
          if (fVar8 < fVar1) {
            *param_3 = iVar3;
            fVar8 = fVar1;
          }
        }
        else {
          *param_2 = iVar3;
          fVar9 = fVar1;
        }
        fVar1 = *(float *)(*param_1 + 4 + iVar3 * 8);
        if (fVar7 <= fVar1) {
          if (fVar6 < fVar1) {
            param_3[1] = iVar3;
            fVar6 = fVar1;
          }
        }
        else {
          param_2[1] = iVar3;
          fVar7 = fVar1;
        }
        fVar1 = *(float *)(*param_1 + 8 + iVar3 * 8);
        if (fVar9 <= fVar1) {
          if (fVar8 < fVar1) {
            *param_3 = iVar4 + -1;
            fVar8 = fVar1;
          }
        }
        else {
          *param_2 = iVar4 + -1;
          fVar9 = fVar1;
        }
        fVar1 = *(float *)(*param_1 + 0xc + iVar3 * 8);
        if (fVar7 <= fVar1) {
          if (fVar6 < fVar1) {
            param_3[1] = iVar4 + -1;
            fVar6 = fVar1;
          }
        }
        else {
          param_2[1] = iVar4 + -1;
          fVar7 = fVar1;
        }
        fVar1 = *(float *)(*param_1 + 0x10 + iVar3 * 8);
        if (fVar9 <= fVar1) {
          if (fVar8 < fVar1) {
            *param_3 = iVar4;
            fVar8 = fVar1;
          }
        }
        else {
          *param_2 = iVar4;
          fVar9 = fVar1;
        }
        fVar1 = *(float *)(*param_1 + 0x14 + iVar3 * 8);
        if (fVar7 <= fVar1) {
          if (fVar6 < fVar1) {
            param_3[1] = iVar4;
            fVar6 = fVar1;
          }
        }
        else {
          param_2[1] = iVar4;
          fVar7 = fVar1;
        }
        fVar1 = *(float *)(*param_1 + 0x18 + iVar3 * 8);
        if (fVar9 <= fVar1) {
          if (fVar8 < fVar1) {
            *param_3 = iVar4 + 1;
            fVar8 = fVar1;
          }
        }
        else {
          *param_2 = iVar4 + 1;
          fVar9 = fVar1;
        }
        fVar1 = *(float *)(*param_1 + 0x1c + iVar3 * 8);
        if (fVar7 <= fVar1) {
          if (fVar6 < fVar1) {
            param_3[1] = iVar4 + 1;
            fVar6 = fVar1;
          }
        }
        else {
          param_2[1] = iVar4 + 1;
          fVar7 = fVar1;
        }
        iVar3 = iVar3 + 4;
        iVar4 = iVar4 + 4;
      } while (iVar3 < iVar5 + -3);
    }
    for (; iVar3 < iVar5; iVar3 = iVar3 + 1) {
      fVar1 = *(float *)(*param_1 + iVar3 * 8);
      if (fVar9 <= fVar1) {
        if (fVar8 < fVar1) {
          *param_3 = iVar3;
          fVar8 = fVar1;
        }
      }
      else {
        *param_2 = iVar3;
        fVar9 = fVar1;
      }
      fVar1 = *(float *)(*param_1 + 4 + iVar3 * 8);
      if (fVar7 <= fVar1) {
        if (fVar6 < fVar1) {
          param_3[1] = iVar3;
          fVar6 = fVar1;
        }
      }
      else {
        param_2[1] = iVar3;
        fVar7 = fVar1;
      }
    }
  }
  return;
}

// FUN_00720af0 @ 0x00720af0 (SporeApp(V2).c:471927)
void FUN_00720af0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00720b10 @ 0x00720b10 (SporeApp(V2).c:471941)
void FUN_00720b10(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00720b60 @ 0x00720b60 (SporeApp(V2).c:471963)
void FUN_00720b60(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ puVar1[1] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00720c20 @ 0x00720c20 (SporeApp(V2).c:472000)
int FUN_00720c20(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x48);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x34);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x14);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x68;
    param_3 = param_3 + 0x68;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00720c90 @ 0x00720c90 (SporeApp(V2).c:472029)
void FUN_00720c90(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 5;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-4] = param_2[1];
        puVar1[-3] = param_2[2];
        puVar1[-2] = param_2[3];
        puVar1[-1] = param_2[4];
        *puVar1 = param_2[5];
        puVar1[1] = param_2[6];
        puVar1[2] = param_2[7];
        puVar1[3] = param_2[8];
        puVar1[4] = param_2[9];
      }
      param_2 = param_2 + 10;
      param_4 = param_4 + 10;
      puVar1 = puVar1 + 10;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00720d10 @ 0x00720d10 (SporeApp(V2).c:472062)
void FUN_00720d10(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x14);
    do {
      if (puVar1 != (undefined4 *)0x14) {
        puVar1[-5] = *param_3;
        puVar1[-4] = param_3[1];
        puVar1[-3] = param_3[2];
        puVar1[-2] = param_3[3];
        puVar1[-1] = param_3[4];
        *puVar1 = param_3[5];
        puVar1[1] = param_3[6];
        puVar1[2] = param_3[7];
        puVar1[3] = param_3[8];
        puVar1[4] = param_3[9];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 10;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00720d70 @ 0x00720d70 (SporeApp(V2).c:472091)
void FUN_00720d70(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        param_4[3] = param_2[3];
        param_4[4] = param_2[4];
        param_4[5] = param_2[5];
      }
      param_2 = param_2 + 6;
      param_4 = param_4 + 6;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// do_move_start_f3c440 @ 0x00720dd0 (SporeApp(V2).c:472116) [ci_lift, unknown_ret]
undefined4 do_move_start_f3c440_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 7;
    puVar1 = param_1 + 7;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-6] = puVar1[-6];
        puVar2[-5] = puVar1[-5];
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
      }
      param_1 = param_1 + 0xd;
      puVar1 = puVar1 + 0xd;
      param_3 = param_3 + 0xd;
      puVar2 = puVar2 + 0xd;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00720e60 @ 0x00720e60 (SporeApp(V2).c:472152)
int FUN_00720e60(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x50);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 100;
    param_3 = param_3 + 100;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00720ea0 @ 0x00720ea0 (SporeApp(V2).c:472173) [ci_lift, unknown_ret]
undefined4 FUN_00720ea0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar1 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
      }
      param_1 = param_1 + 10;
      puVar1 = puVar1 + 10;
      param_3 = param_3 + 10;
      puVar2 = puVar2 + 10;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00720f10 @ 0x00720f10 (SporeApp(V2).c:472206)
void FUN_00720f10(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00720f40 @ 0x00720f40 (SporeApp(V2).c:472224)
void FUN_00720f40(void *this, double param_1_, int param_2)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  
  iVar2 = *(int *)((int)this + 0x48) + (int)param_1 * 0x28;
  iVar3 = *(int *)((int)this + 0x48) + param_2 * 0x28;
  uVar13 = *(uint *)(iVar3 + 0x1c);
  while (-1 < (int)uVar13) {
    iVar4 = *(int *)((int)this + 0x5c) +
            (uVar13 % (uint)((*(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c)) / 0x18)) *
            0x18;
    uVar12 = uVar13 / (uint)((*(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c)) / 0x18);
    uVar13 = *(uint *)(iVar4 + 0x10 + uVar12 * 4);
    *(undefined4 *)
     (*(int *)((int)this + 0x48) + 0x24 + *(int *)(iVar4 + 8 + (uVar12 ^ 1) * 4) * 0x28) = 0;
  }
  fVar9 = *(float *)(iVar2 + 0x1c);
  pfVar11 = (float *)(iVar2 + 0x1c);
  while (-1 < (int)fVar9) {
    pfVar5 = (float *)(*(int *)((int)this + 0x5c) +
                      ((uint)fVar9 %
                      (uint)((*(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c)) / 0x18)) *
                      0x18);
    uVar13 = (uint)fVar9 / (uint)((*(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c)) / 0x18);
    fVar9 = pfVar5[uVar13 + 4];
    if ((int)pfVar5[1] < 0) {
      *pfVar11 = fVar9;
    }
    else {
      fVar10 = pfVar5[(uVar13 ^ 1) + 2];
      *(float **)((int)fVar10 * 0x28 + 0x24 + *(int *)((int)this + 0x48)) = pfVar5;
      FUN_00720700(this,iVar2,*(int *)((int)this + 0x48) + (int)fVar10 * 0x28,pfVar5);
      fVar10 = pfVar5[1];
      piVar1 = (int *)((int)this + 0x70);
      pfVar11 = pfVar5 + uVar13 + 4;
      if (((int)fVar10 < 1) ||
         (fVar8 = **(float **)(*piVar1 + ((int)fVar10 + -1 >> 1) * 4),
         fVar8 < *pfVar5 || fVar8 == *pfVar5)) {
        SP_cHeap_HeapifyDown(piVar1,(int)fVar10);
      }
      else {
        FUN_007206b0(piVar1,(int)fVar10);
      }
    }
  }
  fVar9 = *(float *)(iVar3 + 0x1c);
  *pfVar11 = fVar9;
  pfVar5 = pfVar11;
  while (-1 < (int)fVar9) {
    pfVar6 = (float *)(*(int *)((int)this + 0x5c) +
                      ((uint)fVar9 %
                      (uint)((*(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c)) / 0x18)) *
                      0x18);
    uVar13 = (uint)fVar9 / (uint)((*(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c)) / 0x18);
    fVar9 = pfVar6[uVar13 + 4];
    pfVar7 = pfVar6 + uVar13 + 4;
    if ((int)pfVar6[1] < 0) {
      *pfVar11 = fVar9;
    }
    else if (*(int *)((int)pfVar6[(uVar13 ^ 1) + 2] * 0x28 + 0x24 + *(int *)((int)this + 0x48)) == 0
            ) {
      pfVar6[uVar13 + 2] = param_1;
      FUN_00720700(this,iVar2,*(int *)((int)this + 0x48) + (int)pfVar6[(uVar13 ^ 1) + 2] * 0x28,
                   pfVar6);
      fVar10 = pfVar6[1];
      piVar1 = (int *)((int)this + 0x70);
      pfVar11 = pfVar7;
      pfVar5 = pfVar7;
      if (((int)fVar10 < 1) ||
         (fVar8 = **(float **)(*piVar1 + ((int)fVar10 + -1 >> 1) * 4),
         fVar8 < *pfVar6 || fVar8 == *pfVar6)) {
        SP_cHeap_HeapifyDown(piVar1,(int)fVar10);
      }
      else {
        FUN_007206b0(piVar1,(int)fVar10);
      }
    }
    else {
      *(undefined4 *)(*(int *)((int)this + 0x70) + (int)pfVar6[1] * 4) =
           *(undefined4 *)(*(int *)((int)this + 0x74) + -4);
      *(float *)(*(int *)(*(int *)((int)this + 0x70) + (int)pfVar6[1] * 4) + 4) = pfVar6[1];
      *(int *)((int)this + 0x74) = *(int *)((int)this + 0x74) + -4;
      SP_cHeap_HeapifyDown((int *)((int)this + 0x70),(int)pfVar6[1]);
      pfVar6[1] = -ghidra_nanf;
      *pfVar5 = fVar9;
      pfVar11 = pfVar5;
    }
  }
  *pfVar11 = -ghidra_nanf;
  return;
}

// FUN_00721240 @ 0x00721240 (SporeApp(V2).c:472331)
void FUN_00721240(int *param_1)
{
  extern undefined4 _PtFuncCompare_007211e0;
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  
  pfVar2 = (float *)*param_1;
  fVar7 = *pfVar2;
  iVar4 = 0;
  iVar3 = 1;
  iVar5 = param_1[1] - (int)pfVar2 >> 3;
  if (1 < iVar5) {
    if (3 < iVar5 + -1) {
      pfVar6 = pfVar2 + 6;
      do {
        if (pfVar6[-4] < fVar7) {
          iVar4 = iVar3;
          fVar7 = pfVar6[-4];
        }
        if (pfVar6[-2] < fVar7) {
          iVar4 = iVar3 + 1;
          fVar7 = pfVar6[-2];
        }
        if (*pfVar6 < fVar7) {
          iVar4 = iVar3 + 2;
          fVar7 = *pfVar6;
        }
        if (pfVar6[2] < fVar7) {
          iVar4 = iVar3 + 3;
          fVar7 = pfVar6[2];
        }
        iVar3 = iVar3 + 4;
        pfVar6 = pfVar6 + 8;
      } while (iVar3 < iVar5 + -3);
    }
    if (iVar3 < iVar5) {
      pfVar6 = pfVar2 + iVar3 * 2;
      do {
        if (*pfVar6 < fVar7) {
          iVar4 = iVar3;
          fVar7 = *pfVar6;
        }
        iVar3 = iVar3 + 1;
        pfVar6 = pfVar6 + 2;
      } while (iVar3 < iVar5);
    }
  }
  fVar7 = *pfVar2;
  *pfVar2 = pfVar2[iVar4 * 2];
  fVar1 = pfVar2[1];
  pfVar2[1] = pfVar2[iVar4 * 2 + 1];
  pfVar2[iVar4 * 2] = fVar7;
  pfVar2[iVar4 * 2 + 1] = fVar1;
  DAT_0162aeec = *(undefined4 *)*param_1;
  DAT_0162aef0 = ((undefined4 *)*param_1)[1];
  qsort((void *)(*param_1 + 8),(param_1[1] - *param_1 >> 3) - 1,8,
        (_PtFuncCompare *)&_PtFuncCompare_007211e0);
  return;
}

// FUN_00721340 @ 0x00721340 (SporeApp(V2).c:472400) [ci_lift, code_label, frame]
undefined8 FUN_00721340_ghidra(int param_1, int param_2, int *param_3, int *param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_007215d5();
  int *piVar1;
  int **ppiVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
#define local_30 GHIDRA_FARR(int, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [8], 0x20)
  
  *param_5 = 0x3f800000;
  param_5[1] = 0;
  local_30[0] = *param_3;
  local_30[1] = *param_4;
  local_30[3] = param_4[1];
  iVar3 = (local_30[0] + 1) % param_2;
  local_30[2] = param_3[1];
  iVar4 = (local_30[1] + 1) % param_2;
  local_20[0] = *(float *)(param_1 + iVar3 * 8) - *(float *)(param_1 + local_30[0] * 8);
  local_20[1] = *(float *)(param_1 + 4 + iVar3 * 8) - *(float *)(param_1 + 4 + local_30[0] * 8);
  local_20[2] = *(float *)(param_1 + iVar4 * 8) - *(float *)(param_1 + local_30[1] * 8);
  local_20[3] = *(float *)(param_1 + 4 + iVar4 * 8) - *(float *)(param_1 + 4 + local_30[1] * 8);
  iVar3 = (local_30[2] + 1) % param_2;
  local_20[4] = *(float *)(param_1 + iVar3 * 8) - *(float *)(param_1 + local_30[2] * 8);
  local_20[5] = *(float *)(param_1 + 4 + iVar3 * 8) - *(float *)(param_1 + 4 + local_30[2] * 8);
  iVar3 = (local_30[3] + 1) % param_2;
  local_20[6] = *(float *)(param_1 + iVar3 * 8) - *(float *)(param_1 + local_30[3] * 8);
  param_3 = (int *)ghidra_f2p((*(float *)(param_1 + 4 + local_30[3] * 8) -
                   *(float *)(param_1 + 4 + local_30[2] * 8)));
  local_20[7] = *(float *)(param_1 + 4 + iVar3 * 8) - *(float *)(param_1 + 4 + local_30[3] * 8);
  param_4 = (int *)ghidra_f2p((*(float *)(param_1 + local_30[1] * 8) - *(float *)(param_1 + local_30[0] * 8)));
  ppiVar2 = &param_3;
  if (ghidra_p2f((void *)(param_3)) <= ghidra_p2f((void *)(param_4))) {
    ppiVar2 = &param_4;
  }
  piVar1 = *ppiVar2;
  param_4 = piVar1;
  param_3 = (int *)0x7f7fffff;
  do {
    iVar3 = 0;
    do {
      param_4 = (int *)ghidra_f2p(SQRT(local_20[iVar3 * 2] * local_20[iVar3 * 2] +
                            local_20[iVar3 * 2 + 1] * local_20[iVar3 * 2 + 1]));
      if (ghidra_p2f((void *)(param_4)) <= ghidra_p2f((void *)(piVar1)) * 0.0001) break;
      local_20[iVar3 * 2] = local_20[iVar3 * 2] * (1.0 / ghidra_p2f((void *)(param_4)));
      local_20[iVar3 * 2 + 1] = local_20[iVar3 * 2 + 1] * (1.0 / ghidra_p2f((void *)(param_4)));
      iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
    if (iVar3 == 4) break;
    iVar4 = (local_30[iVar3] + 1) % param_2;
    iVar5 = (iVar4 + 1) % param_2;
    fVar6 = *(float *)(param_1 + iVar5 * 8);
    fVar7 = *(float *)(param_1 + iVar4 * 8);
    local_20[iVar3 * 2 + 1] =
         *(float *)(param_1 + 4 + iVar5 * 8) - *(float *)(param_1 + 4 + iVar4 * 8);
    local_30[iVar3] = iVar4;
    local_20[iVar3 * 2] = fVar6 - fVar7;
  } while( true );
  fVar8 = local_20[2] * 0.0 + local_20[3] * 1.0;
  fVar9 = local_20[4] * 1.0 + local_20[5] * 0.0;
  fVar6 = -(local_20[0] * 0.0 + local_20[1] * 1.0);
  fVar7 = -(local_20[6] * 1.0 + local_20[7] * 0.0);
  if (fVar6 <= fVar8) {
    if (fVar8 <= fVar9) goto LAB_007215d5;
    if (fVar7 < fVar8) {
      iVar3 = 1;
      goto LAB_007215e4;
    }
  }
  else if (fVar6 <= fVar9) {
LAB_007215d5: ;
    iVar3 = 2;
    if (fVar7 < fVar9) goto LAB_007215e4;
  }
  else if (fVar7 < fVar6) {
    iVar3 = 0;
    goto LAB_007215e4;
  }
  iVar3 = 3;
LAB_007215e4: ;
                    // WARNING: Could not recover jumptable at 0x007215e4. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar10 = (*(code *)(&PTR_LAB_007217b0)[iVar3])();
  return uVar10;
}
#undef local_30
#undef local_20

// FUN_007217c0 @ 0x007217c0 (SporeApp(V2).c:472495) [vcall_this]
int * FUN_007217c0(void *this, int *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  *param_1 = (*(int *)((int)this + 0x10) - iVar1) / 0xc;
  *(undefined2 *)((int)param_1 + 10) = 0xc;
  param_1[1] = iVar1;
  *(undefined2 *)(param_1 + 2) = 0xc;
  param_1[3] = (int)this;
  (*(code *)**(undefined4 **)this)((void *)(this));
  return param_1;
}

// FUN_00721810 @ 0x00721810 (SporeApp(V2).c:472512)
void FUN_00721810(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 100) {
    iVar1 = *(int *)(param_1 + 0x50);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00721850 @ 0x00721850 (SporeApp(V2).c:472528)
void FUN_00721850(void *this, uint param_1)
{
  size_t _Size;
  float *pfVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      pfVar1 = *(float **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (pfVar1 != (float *)0x0) {
        uVar2 = FUN_00720590(pfVar1);
        *(float *)(*(int *)((int)this + 4) + uVar3 * 4) = pfVar1[4];
        pfVar1[4] = *(float *)((int)_Dst + (uVar2 % param_1) * 4);
        *(float **)((int)_Dst + (uVar2 % param_1) * 4) = pfVar1;
        pfVar1 = *(float **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00721910 @ 0x00721910 (SporeApp(V2).c:472565)
void FUN_00721910(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x68) {
    iVar1 = *(int *)(param_1 + 0x48);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x34);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x14);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00721980 @ 0x00721980 (SporeApp(V2).c:472589)
undefined4 * FUN_00721980(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007219c0 @ 0x007219c0 (SporeApp(V2).c:472608)
void FUN_007219c0(uint *param_1)
{
  uint uVar1;
  
  FUN_00721810(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  return;
}

// FUN_007219f0 @ 0x007219f0 (SporeApp(V2).c:472623)
void FUN_007219f0(void *this, undefined4 *param_1, float *param_2)
{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  int local_4;
  
  uVar1 = *(uint *)((int)this + 8);
  uVar2 = FUN_00720590(param_2);
  uVar2 = uVar2 % uVar1;
  local_4 = *(int *)((int)this + 4);
  pfVar3 = *(float **)(local_4 + uVar2 * 4);
  if (pfVar3 != (float *)0x0) {
    do {
      if (((*param_2 == *pfVar3) && (param_2[1] == pfVar3[1])) && (param_2[2] == pfVar3[2]))
      goto LAB_00721a58;
      pfVar3 = (float *)ghidra_f2p(pfVar3[4]);
    } while (pfVar3 != (float *)0x0);
  }
  pfVar3 = *(float **)(local_4 + uVar1 * 4);
  uVar2 = uVar1;
LAB_00721a58: ;
  local_4 = local_4 + uVar2 * 4;
  *param_1 = pfVar3;
  param_1[1] = local_4;
  return;
}

// FUN_00721a80 @ 0x00721a80 (SporeApp(V2).c:472654) [frame]
void FUN_00721a80(void *this, undefined4 *param_1, float *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = FUN_00720590(param_2);
  uVar5 = uVar3 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  pfVar4 = *(float **)(iVar1 + uVar5 * 4);
  if (pfVar4 != (float *)0x0) {
    do {
      if (((*param_2 == *pfVar4) && (param_2[1] == pfVar4[1])) && (param_2[2] == pfVar4[2])) {
        *param_1 = pfVar4;
        *(undefined1 *)(param_1 + 2) = 0;
        param_1[1] = iVar1 + uVar5 * 4;
        return;
      }
      pfVar4 = (float *)ghidra_f2p(pfVar4[4]);
    } while (pfVar4 != (float *)0x0);
  }
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  pfVar4 = (float *)DoAllocateBuckets_e68c90(0x14,"Graphics",0);
  if (pfVar4 != (float *)0x0) {
    *pfVar4 = *param_2;
    pfVar4[1] = param_2[1];
    pfVar4[2] = param_2[2];
    pfVar4[3] = param_2[3];
  }
  pfVar4[4] = 0.0;
  if (local_8[0] != '\0') {
    uVar5 = uVar3 % local_4;
    FUN_00721850(this,local_4);
  }
  iVar1 = uVar5 * 4;
  pfVar4[4] = *(float *)(iVar1 + *(int *)((int)this + 4));
  *(float **)(iVar1 + *(int *)((int)this + 4)) = pfVar4;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  iVar2 = *(int *)((int)this + 4);
  *param_1 = pfVar4;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[1] = iVar2 + iVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00721bb0 @ 0x00721bb0 (SporeApp(V2).c:472707)
void FUN_00721bb0(void *this, undefined4 *param_1, uint *param_2)
{
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = (*param_2 ^ param_2[1] ^ param_2[2]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[4]
      ) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_00721c02;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00721c02: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00721c30 @ 0x00721c30 (SporeApp(V2).c:472733) [frame]
void FUN_00721c30(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = *param_2 ^ param_2[1] ^ param_2[2];
  uVar4 = uVar5 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar1 + uVar4 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar3 = (uint *)DoAllocateBuckets_e68c90(0x14,"Graphics",0);
      if (puVar3 != (uint *)0x0) {
        *puVar3 = *param_2;
        puVar3[1] = param_2[1];
        puVar3[2] = param_2[2];
        puVar3[3] = param_2[3];
      }
      puVar3[4] = 0;
      if (local_8[0] != '\0') {
        uVar4 = uVar5 % local_4;
        FUN_00720b60(this,local_4);
      }
      iVar1 = uVar4 * 4;
      puVar3[4] = *(uint *)(iVar1 + *(int *)((int)this + 4));
      *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar3;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar2 = *(int *)((int)this + 4);
      *param_1 = puVar3;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar2 + iVar1;
      return;
    }
    if (((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) && (param_2[2] == puVar3[2])) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar1 + uVar4 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00721d50 @ 0x00721d50 (SporeApp(V2).c:472785)
void FUN_00721d50(uint *param_1)
{
  uint uVar1;
  
  FUN_00721910(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  return;
}

// FUN_00721d80 @ 0x00721d80 (SporeApp(V2).c:472800)
undefined4 * FUN_00721d80(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  FUN_006a40a0((undefined4 *)((int)this + 0x50),(int)(param_1[0x15] - param_1[0x14]) >> 3);
  FUN_00479c00(&param_1,(undefined4 *)puVar1[0x14],(undefined4 *)puVar1[0x15],
               *(undefined4 **)((int)this + 0x50));
  *(undefined4 **)((int)this + 0x54) = param_1;
  return this;
}

// FUN_00721e50 @ 0x00721e50 (SporeApp(V2).c:472835) [code_label, regvars]
int * FUN_00721e50(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x19) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00721d80((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 100;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00721ed0 @ 0x00721ed0 (SporeApp(V2).c:472859) [code_label, frame, regvars]
void FUN_00721ed0(void *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210971();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      FUN_00721d80(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 100);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00721f50 @ 0x00721f50 (SporeApp(V2).c:472884) [code_label, frame, regvars]
void * FUN_00721f50(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_00721d80(param_3,param_1);
    }
    param_1 = param_1 + 0x19;
    param_3 = (void *)((int)param_3 + 100);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00721fe0 @ 0x00721fe0 (SporeApp(V2).c:472914)
void FUN_00721fe0(int param_1)
{
  FUN_007611f0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00722010 @ 0x00722010 (SporeApp(V2).c:472927)
void FUN_00722010(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0140d0c8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 4;
  *(undefined2 *)((int)param_1 + 0x2a) = 4;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined2 *)(param_1 + 0xf) = 4;
  *(undefined2 *)((int)param_1 + 0x3e) = 4;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x21] = 0xbf800000;
  return;
}

// FUN_007220c0 @ 0x007220c0 (SporeApp(V2).c:472965) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_007220c0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210a09();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_01210a09;
  pvStack_c = ExceptionList;
  iVar2 = param_1[0x1c];
  local_4 = 3;
  ExceptionList = &pvStack_c;
  if ((iVar2 != 0) && (ExceptionList = &pvStack_c, *(int *)(iVar2 + -4) != 0)) {
    ExceptionList = &pvStack_c;
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x17];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x12];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  FUN_00721810(param_1[3],param_1[4]);
  iVar2 = param_1[3];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  puVar3 = (undefined4 *)param_1[2];
  local_4 = local_4 & 0xffffff00;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007221c0 @ 0x007221c0 (SporeApp(V2).c:473028)
void FUN_007221c0(void *param_1)
{
  int *this;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  uVar7 = *(int *)((int)param_1 + 0x74) - *(int *)((int)param_1 + 0x70);
  this = (int *)((int)param_1 + 0x70);
  while ((0 < (int)(uVar7 & 0xfffffffc) &&
         ((fVar2 = *(float *)((int)param_1 + 0x84), fVar2 < 0.0 ||
          (**(float **)*this <= fVar2 && fVar2 != **(float **)*this))))) {
    if ((*(int *)((int)param_1 + 0x74) - *this & 0xfffffffcU) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)*this;
      *(undefined4 *)(iVar8 + 4) = 0xffffffff;
      *(undefined4 *)*this = *(undefined4 *)(*(int *)((int)param_1 + 0x74) + -4);
      *(undefined4 *)(*(int *)*this + 4) = 0;
      *(int *)((int)param_1 + 0x74) = *(int *)((int)param_1 + 0x74) + -4;
      SP_cHeap_HeapifyDown(this,0);
    }
    fVar2 = *(float *)(iVar8 + 8);
    fVar5 = *(float *)(iVar8 + 0xc);
    if (fVar2 != fVar5) {
      iVar6 = *(int *)((int)param_1 + 0x48);
      pfVar1 = (float *)(iVar6 + (int)fVar2 * 0x28);
      fVar3 = *(float *)(iVar6 + 0x10 + (int)fVar5 * 0x28);
      fVar4 = *(float *)(iVar6 + 0x14 + (int)fVar5 * 0x28);
      pfVar1[3] = *(float *)(iVar6 + 0xc + (int)fVar5 * 0x28) + pfVar1[3];
      pfVar1[4] = fVar3 + pfVar1[4];
      pfVar1[5] = fVar4 + pfVar1[5];
      fVar3 = *(float *)(iVar6 + 8 + (int)fVar5 * 0x28);
      fVar4 = *(float *)(iVar6 + (int)fVar5 * 0x28);
      iVar8 = iVar6 + (int)fVar5 * 0x28;
      pfVar1[1] = *(float *)(iVar6 + 4 + (int)fVar5 * 0x28) + pfVar1[1];
      *pfVar1 = fVar4 + *pfVar1;
      pfVar1[2] = fVar3 + pfVar1[2];
      pfVar1[6] = *(float *)(iVar8 + 0x18) + pfVar1[6];
      FUN_00720f40(param_1,fVar2,(int)fVar5);
      *(float *)(iVar8 + 0x20) = fVar2;
      *(int *)((int)param_1 + 0x88) = *(int *)((int)param_1 + 0x88) + -1;
    }
    uVar7 = *(int *)((int)param_1 + 0x74) - *this;
  }
  return;
}

// FUN_007222f0 @ 0x007222f0 (SporeApp(V2).c:473085)
void FUN_007222f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  void *this_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 0xd;
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_006de7f0(puVar2,puVar2 + -0xd);
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar2 = puVar5 + -0xd;
    while (puVar2 != param_1) {
      puVar2 = puVar2 + -0xd;
      puVar5 = puVar5 + -0xd;
      puVar6 = puVar2;
      puVar7 = puVar5;
      for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x34;
    return;
  }
  iVar4 = ((int)puVar2 - *(int *)this) / 0x34;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_007223a7;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 0x34,"Graphics",0);
LAB_007223a7: ;
  this_00 = (void *)do_move_start_f3c440(*(undefined4 **)this,param_1,puVar2);
  if (this_00 != (void *)0x0) {
    FUN_006de7f0(this_00,param_2);
  }
  uVar3 = do_move_start_f3c440(param_1,*(undefined4 **)((int)this + 4),(undefined4 *)((int)this_00 + 0x34));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)((int)this + 8) = puVar2 + iVar4 * 0xd;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)this = puVar2;
  return;
}

// FUN_00722410 @ 0x00722410 (SporeApp(V2).c:473156)
void FUN_00722410(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_007224ba;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,"Graphics",0);
LAB_007224ba: ;
  puVar4 = FUN_004763a0(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  puVar4 = FUN_004763a0(param_1,*(undefined4 **)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// FUN_00722520 @ 0x00722520 (SporeApp(V2).c:473216)
void FUN_00722520(void *this, int param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 4,"Graphics",0);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1 + param_1;
  *(undefined4 **)((int)this + 4) = puVar1 + param_1;
  if (0 < param_1) {
    for (; param_1 != 0; param_1 = param_1 + -1) {
      *puVar1 = param_2;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}

// FUN_00722580 @ 0x00722580 (SporeApp(V2).c:473241) [frame]
void FUN_00722580(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x18) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x18;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x18,"Graphics",0);
    }
    puVar4 = (undefined4 *)FUN_00720200(*(undefined4 **)this,param_1,puVar3);
    FUN_00714910(puVar4,uVar2,param_3);
    uVar5 = FUN_00720200(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 6);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 6;
  }
  else if (param_2 != 0) {
    local_18 = *param_3;
    local_14 = param_3[1];
    local_10 = param_3[2];
    local_c = param_3[3];
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[4];
    local_4 = param_3[5];
    uVar6 = (iVar7 - (int)param_1) / 0x18;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x18;
      iVar1 = param_2 * -6;
      FUN_00720d70(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00cc8b50((int)param_1,(int)(puVar3 + iVar1),(int)puVar3);
      FUN_007144b0(puVar4,puVar4 + uVar2 * 6,&local_18);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_00714910(puVar3,iVar7,&local_18);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x18;
    FUN_00720d70(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x18;
    FUN_007144b0(puVar4,puVar3,&local_18);
    return;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00722770 @ 0x00722770 (SporeApp(V2).c:473320) [frame]
void FUN_00722770(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x28) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x28;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x28,"Graphics",0);
    }
    iVar7 = FUN_00720ea0(*(undefined4 **)this,param_1,puVar4);
    FUN_00720d10(iVar7,uVar3,param_3);
    uVar5 = FUN_00720ea0(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(iVar7 + uVar3 * 0x28));
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 10;
  }
  else if (param_2 != 0) {
    local_28 = *param_3;
    local_c = param_3[7];
    local_24 = param_3[1];
    local_20 = param_3[2];
    local_1c = param_3[3];
    local_18 = param_3[4];
    puVar4 = *(undefined4 **)((int)this + 4);
    local_14 = param_3[5];
    local_8 = param_3[8];
    local_10 = param_3[6];
    local_4 = param_3[9];
    uVar6 = (iVar7 - (int)param_1) / 0x28;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x28;
      iVar1 = param_2 * -10;
      FUN_00720c90(&param_3,puVar4 + iVar1,puVar4,puVar4);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00fb3210(param_1,puVar4 + iVar1,puVar4);
      FUN_00952790(puVar2,puVar2 + uVar3 * 10,&local_28);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_00720d10((int)puVar4,iVar7,&local_28);
    puVar2 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x28;
    FUN_00720c90(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x28;
    FUN_00952790(puVar2,puVar4,&local_28);
    return;
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00722990 @ 0x00722990 (SporeApp(V2).c:473408)
undefined2 * FUN_00722990(int param_1, undefined2 *param_2, undefined2 *param_3)
{
  undefined2 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined2 *)0x0;
  }
  else {
    puVar1 = (undefined2 *)DoAllocateBuckets_e68c90(param_1 * 0x38,"Graphics",0);
  }
  FUN_00f337a0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_007229f0 @ 0x007229f0 (SporeApp(V2).c:473425)
undefined4 * FUN_007229f0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  FUN_00473b00((void *)((int)this + 0x50),param_1 + 0x14);
  return this;
}

// FUN_00722a80 @ 0x00722a80 (SporeApp(V2).c:473454)
void * FUN_00722a80(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_007229f0(param_3,param_1);
    param_1 = param_1 + 0x19;
    param_3 = (void *)((int)param_3 + 100);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00722ac0 @ 0x00722ac0 (SporeApp(V2).c:473470)
void * FUN_00722ac0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x19;
    param_3 = (void *)((int)param_3 + -100);
    FUN_007229f0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00722b00 @ 0x00722b00 (SporeApp(V2).c:473486)
undefined4 * FUN_00722b00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007220c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00722b20 @ 0x00722b20 (SporeApp(V2).c:473498) [frame]
int FUN_00722b20(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_007219f0(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_4 = 0;
    local_c = param_1[1];
    local_8 = param_1[2];
    FUN_00721a80(this,local_1c,&local_10);
  }
  return local_1c[0] + 0xc;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00722ba0 @ 0x00722ba0 (SporeApp(V2).c:473520) [code_label, frame, regvars]
void FUN_00722ba0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01210a28();
  uint uVar1;
  uint uVar2;
#define local_20 GHIDRA_FARR(uint, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210a28;
  local_c = ExceptionList;
  uVar1 = *(uint *)this;
  if (((uVar1 == 0) || (*(int *)(uVar1 - 4) != 0)) &&
     ((uVar2 = *param_1, uVar2 == 0 || (*(int *)(uVar2 - 4) != 0)))) {
    *(uint *)this = uVar2;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    ExceptionList = &local_c;
    FUN_00473a60(local_20,this);
    local_4 = 0;
    FUN_00473b00(this,param_1);
    FUN_00473b00(param_1,local_20);
    if ((local_20[0] != 0) && (*(int *)(local_20[0] - 4) != 0)) {
      FUN_00f47380(local_20[0]);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00722c60 @ 0x00722c60 (SporeApp(V2).c:473563)
void FUN_00722c60(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      return;
    }
  }
  else {
    FUN_00722410(this,puVar1,param_1);
  }
  return;
}

// FUN_00722ca0 @ 0x00722ca0 (SporeApp(V2).c:473585) [code_label, regvars]
undefined4 * FUN_00722ca0(void *this, int param_1, undefined4 param_2)
{
  extern uint LAB_01210a48();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210a48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  local_4 = 0;
  FUN_00722520(this,param_1,param_2);
  ExceptionList = local_c;
  return this;
}

// FUN_00722d00 @ 0x00722d00 (SporeApp(V2).c:473606) [code_label, frame, regvars, vcall_this]
void FUN_00722d00(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_01210a88();
  int *piVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *this;
  int iVar9;
  int iVar10;
#define local_70 GHIDRA_FARR(int, [2], 0x70)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined2, 0x48)
#define uStack_46 GHIDRA_FVAR(ushort, 0x46)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_2c GHIDRA_FARR(undefined1, [4], 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210a88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007366e0(param_1);
  this = (void *)0x0;
  local_64 = FUN_0071ddc0(param_1,1,0,3,0xe);
  if (-1 < local_64) {
    local_68 = local_64 * 0x20;
    iVar9 = local_68 + *(int *)(param_1 + 8);
    if (*(int *)(iVar9 + 0xc) == 0) {
      local_1c = 0x3f800000;
      local_18 = 0x40000000;
      local_24 = 1;
      local_28 = &DAT_0154df28;
      local_20 = 0;
      local_14 = 0;
      iVar6 = *(int *)(iVar9 + 0x10);
      local_4 = 0;
      if (iVar6 == 0) {
        local_40 = (undefined4 *)0x0;
      }
      else {
        local_40 = (undefined4 *)DoAllocateBuckets_e68c90(iVar6 * 4,"Graphics",0);
      }
      local_3c = local_40 + iVar6;
      puVar2 = local_40;
      if (iVar6 != 0) {
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        }
      }
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      local_38 = local_3c;
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
      if (puVar2 != (undefined4 *)0x0) {
        this = (void *)FUN_006c3510(puVar2);
      }
      iVar6 = 0;
      iVar10 = 0;
      if (0 < *(int *)(iVar9 + 0x10)) {
        do {
          pfVar3 = (float *)((uint)*(ushort *)(iVar9 + 0x1a) * iVar6 + *(int *)(iVar9 + 0x14));
          local_60 = *pfVar3;
          local_5c = pfVar3[1];
          local_58 = pfVar3[2];
          FUN_007219f0(local_2c,local_70,&local_60);
          if (local_70[0] == local_28[local_24]) {
            local_40[iVar6] = iVar10;
            piVar4 = (int *)FUN_00722b20(local_2c,&local_60);
            *piVar4 = iVar10;
            pfVar3 = *(float **)((int)this + 0x10);
            iVar10 = iVar10 + 1;
            if (pfVar3 < *(float **)((int)this + 0x14)) {
              *(float **)((int)this + 0x10) = pfVar3 + 3;
              if (pfVar3 != (float *)0x0) {
                *pfVar3 = local_60;
                pfVar3[1] = local_5c;
                pfVar3[2] = local_58;
              }
            }
            else {
              FUN_004b5ad0((void *)((int)this + 0xc),pfVar3,&local_60);
            }
          }
          else {
            local_40[iVar6] = *(undefined4 *)(local_70[0] + 0xc);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(iVar9 + 0x10));
      }
      piVar5 = FUN_007217c0(this,&local_50);
      piVar4 = (int *)(local_68 + 0x10 + *(int *)(param_1 + 8));
      *piVar4 = *piVar5;
      piVar4[1] = piVar5[1];
      *(short *)(piVar4 + 2) = (short)piVar5[2];
      *(undefined2 *)((int)piVar4 + 10) = *(undefined2 *)((int)piVar5 + 10);
      piVar5 = (int *)piVar5[3];
      piVar1 = (int *)piVar4[3];
      GHIDRA_PART(uchar, local_4, 0) = 2;
      if (piVar5 != piVar1) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        piVar4[3] = (int)piVar5;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      if (local_44 != (int *)0x0) {
        (**(code **)(*local_44 + 4))((void *)(local_44));
      }
      iVar9 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
      iVar6 = 0;
      local_68 = iVar9;
      if (0 < iVar9) {
        local_70[0] = 0;
        do {
          iVar10 = FUN_0071e040(param_1,iVar6,local_64);
          if (-1 < iVar10) {
            iVar7 = *(int *)(param_1 + 0x1c) + local_70[0];
            pfVar3 = (float *)(*(short *)(*(int *)(iVar7 + 0x14) + 2 + iVar10 * 4) * 0x10 +
                              *(int *)(iVar7 + 0x44));
            local_60 = *pfVar3;
            local_5c = pfVar3[1];
            local_58 = pfVar3[2];
            piStack_54 = (int *)ghidra_f2p(pfVar3[3]);
            if (piStack_54 != (int *)0x0) {
              (**(code **)*piStack_54)((void *)(piStack_54));
            }
            local_50 = 0;
            iStack_4c = 0;
            uStack_48 = 0;
            uStack_46 = 0;
            local_44 = (int *)0x0;
            GHIDRA_PART(uchar, local_4, 0) = 4;
            FUN_007201b0((int *)&local_60,&local_50);
            if ((short)local_58 == 4) {
              iVar7 = 0;
              if (0 < (int)local_60) {
                do {
                  iVar9 = (uint)GHIDRA_PART(ushort, local_58, 2) * iVar7;
                  iVar8 = (uint)uStack_46 * iVar7;
                  iVar7 = iVar7 + 1;
                  *(undefined4 *)(iVar8 + iStack_4c) = local_40[*(int *)(iVar9 + (int)local_5c)];
                  iVar9 = local_68;
                } while (iVar7 < (int)local_60);
              }
            }
            else if (((short)local_58 == 2) && (iVar7 = 0, 0 < (int)local_60)) {
              do {
                iVar8 = (uint)GHIDRA_PART(ushort, local_58, 2) * iVar7;
                iVar9 = (uint)uStack_46 * iVar7;
                iVar7 = iVar7 + 1;
                *(undefined2 *)(iVar9 + iStack_4c) =
                     *(undefined2 *)(local_40 + *(ushort *)(iVar8 + (int)local_5c));
                iVar9 = local_68;
              } while (iVar7 < (int)local_60);
            }
            FUN_0071f040(param_1,iVar6,iVar10,&local_50);
            GHIDRA_PART(uchar, local_4, 0) = 3;
            if (local_44 != (int *)0x0) {
              (**(code **)(*local_44 + 4))((void *)(local_44));
            }
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
            if (piStack_54 != (int *)0x0) {
              (**(code **)(*piStack_54 + 4))((void *)(piStack_54));
            }
          }
          local_70[0] = local_70[0] + 0x8c;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar9);
      }
      if ((local_40 != (undefined4 *)0x0) && (local_40[-1] != 0)) {
        FUN_00f47380((int)local_40);
      }
      FUN_007611f0((int)local_28,local_24);
      local_20 = 0;
      if (1 < local_24) {
        FUN_00f47380((int)local_28);
      }
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_70
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef piStack_54
#undef local_50
#undef iStack_4c
#undef uStack_48
#undef uStack_46
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00723140 @ 0x00723140 (SporeApp(V2).c:473817) [code_label, frame, regvars, vcall_this]
void FUN_00723140(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_0072342a();
  extern uint LAB_00723457();
  extern uint LAB_0072345e();
  extern uint LAB_0072347d();
  extern uint LAB_00723481();
  extern uint LAB_01210ab8();
  size_t _Size;
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *_Dst;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(ushort, 0x36)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2, 0x28)
#define local_26 GHIDRA_FVAR(ushort, 0x26)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01210ab8;
  local_c = ExceptionList;
  if ((*(int *)(param_1 + 0x30) == 0) &&
     (ExceptionList = &local_c,
     iVar6 = FUN_0071e090(*(int *)(param_1 + 8),*(int *)(param_1 + 0x44),1,0,0), -1 < iVar6)) {
    FUN_007368a0((int *)(*(int *)(param_1 + 0x44) * 0x8c + *(int *)(*(int *)(param_1 + 8) + 0x1c)));
    iVar7 = FUN_0071ddc0(*(int *)(param_1 + 8),0x16,*(int *)(param_1 + 0x44),0xf,0xe);
    iVar9 = *(int *)(*(int *)(param_1 + 8) + 8);
    local_30 = *(undefined4 *)(iVar9 + 0x10 + iVar7 * 0x20);
    iVar9 = iVar9 + 0x10 + iVar7 * 0x20;
    local_2c = *(int *)(iVar9 + 4);
    local_28 = *(undefined2 *)(iVar9 + 8);
    local_26 = *(ushort *)(iVar9 + 10);
    local_24 = *(int **)(iVar9 + 0xc);
    if (local_24 != (int *)0x0) {
      (**(code **)*local_24)((void *)(local_24));
    }
    iVar9 = *(int *)(param_1 + 8);
    iVar7 = *(int *)(param_1 + 0x44) * 0x8c;
    iVar8 = *(int *)(iVar9 + 0x1c) + iVar7;
    iVar9 = *(int *)(*(short *)(*(int *)(*(int *)(iVar9 + 0x1c) + 0x14 + iVar7) + iVar6 * 4) * 0x20
                     + 0x10 + *(int *)(iVar9 + 8));
    piVar12 = (int *)(*(short *)(*(int *)(iVar8 + 0x14) + 2 + iVar6 * 4) * 0x10 +
                     *(int *)(iVar8 + 0x44));
    iStack_40 = *piVar12;
    iStack_3c = 0;
    uStack_38 = 4;
    uStack_36 = 4;
    piStack_34 = (int *)0x0;
    uStack_4 = 1;
    FUN_00720070(&iStack_40);
    if (iVar9 == 0) {
      _Dst = (undefined4 *)0x0;
    }
    else {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(iVar9 * 4,"Graphics",0);
    }
    _Size = iVar9 * 4;
    puStack_1c = _Dst + iVar9;
    puVar16 = _Dst;
    if (iVar9 != 0) {
      for (; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar16 = 0;
        puVar16 = puVar16 + 1;
      }
    }
    iStack_6c = (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48)) / 0x28;
    iVar6 = 0;
    uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),2);
    iStack_70 = 0;
    iStack_58 = 0;
    puStack_20 = _Dst;
    puStack_18 = puStack_1c;
    if (0 < *(int *)(param_1 + 0x88)) {
      iStack_68 = 0;
      do {
        memset(_Dst,0xff,_Size);
        iVar7 = *(int *)(param_1 + 0xc) + iStack_68;
        iVar9 = *(int *)(iVar7 + 0x38);
        *(int *)(iVar7 + 0x40) = iVar6;
        *(int *)(iVar7 + 0x48) = iVar6;
        if (iVar9 < *(int *)(iVar7 + 0x3c)) {
          do {
            iVar6 = piVar12[1];
            uVar10 = (uint)*(ushort *)((int)piVar12 + 10);
            uVar11 = *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(piVar12 + 2) * 4);
            iVar1 = *(int *)((uint)*(ushort *)(param_1 + 0x3e) * iVar9 + *(int *)(param_1 + 0x38)) *
                    3;
            uVar13 = *(uint *)(iVar6 + uVar10 * iVar1) & uVar11;
            uVar14 = *(uint *)(iVar6 + (iVar1 + 1) * uVar10) & uVar11;
            uVar15 = (uint)local_26;
            iVar8 = *(int *)(uVar15 * iVar1 + 4 + local_2c);
            uVar11 = *(uint *)(iVar6 + (iVar1 + 2) * uVar10) & uVar11;
            if ((iVar8 < 0) ||
               (bVar3 = false,
               *(int *)(*(int *)(param_1 + 0x48) + 0x20 + (iVar8 / 3) * 0x28) != iStack_6c)) {
              bVar3 = true;
            }
            iVar6 = *(int *)(uVar15 * (iVar1 + 1) + 4 + local_2c);
            if ((iVar6 < 0) ||
               (bVar4 = false,
               *(int *)(*(int *)(param_1 + 0x48) + 0x20 + (iVar6 / 3) * 0x28) != iStack_6c)) {
              bVar4 = true;
            }
            iVar6 = *(int *)(local_2c + 4 + uVar15 * (iVar1 + 2));
            if ((iVar6 < 0) ||
               (*(int *)(*(int *)(param_1 + 0x48) + 0x20 + (iVar6 / 3) * 0x28) != iStack_6c)) {
              bVar2 = true;
LAB_0072342a: ;
              if ((int)puStack_20[uVar13] < 0) {
                puStack_20[uVar13] = iStack_70;
                iStack_70 = iStack_70 + 1;
              }
              if (!bVar3) goto LAB_00723457;
LAB_0072345e: ;
              if ((int)puStack_20[uVar14] < 0) {
                puStack_20[uVar14] = iStack_70;
                iStack_70 = iStack_70 + 1;
              }
              if (!bVar4) goto LAB_0072347d;
LAB_00723481: ;
              if ((int)puStack_20[uVar11] < 0) {
                puStack_20[uVar11] = iStack_70;
                iStack_70 = iStack_70 + 1;
              }
            }
            else {
              bVar2 = false;
              if (bVar3) goto LAB_0072342a;
LAB_00723457: ;
              if (bVar4) goto LAB_0072345e;
LAB_0072347d: ;
              if (bVar2) goto LAB_00723481;
            }
            iVar9 = iVar9 + 1;
            _Dst = puStack_20;
            iVar6 = iStack_70;
          } while (iVar9 < *(int *)(iVar7 + 0x3c));
        }
        iVar9 = *(int *)(iVar7 + 0x38);
        *(int *)(iVar7 + 0x4c) = iVar6;
        if (iVar9 < *(int *)(iVar7 + 0x3c)) {
          do {
            uVar13 = (uint)*(ushort *)((int)piVar12 + 10);
            iVar6 = piVar12[1];
            uVar11 = *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(piVar12 + 2) * 4);
            iVar8 = *(int *)((uint)*(ushort *)(param_1 + 0x3e) * iVar9 + *(int *)(param_1 + 0x38)) *
                    3;
            uVar14 = *(uint *)(iVar6 + (iVar8 + 1) * uVar13) & uVar11;
            uVar10 = *(uint *)(uVar13 * iVar8 + iVar6) & uVar11;
            uVar11 = *(uint *)(iVar6 + (iVar8 + 2) * uVar13) & uVar11;
            if ((int)puStack_20[uVar10] < 0) {
              puStack_20[uVar10] = iStack_70;
              iStack_70 = iStack_70 + 1;
            }
            if ((int)puStack_20[uVar14] < 0) {
              puStack_20[uVar14] = iStack_70;
              iStack_70 = iStack_70 + 1;
            }
            if ((int)puStack_20[uVar11] < 0) {
              puStack_20[uVar11] = iStack_70;
              iStack_70 = iStack_70 + 1;
            }
            *(undefined4 *)((uint)uStack_36 * iVar8 + iStack_3c) = puStack_20[uVar10];
            *(undefined4 *)((uint)uStack_36 * (iVar8 + 1) + iStack_3c) = puStack_20[uVar14];
            *(undefined4 *)((uint)uStack_36 * (iVar8 + 2) + iStack_3c) = puStack_20[uVar11];
            iVar9 = iVar9 + 1;
            _Dst = puStack_20;
            iVar6 = iStack_70;
          } while (iVar9 < *(int *)(iVar7 + 0x3c));
        }
        iStack_68 = iStack_68 + 100;
        iStack_6c = iStack_6c + 1;
        *(int *)(iVar7 + 0x44) = iVar6;
        iStack_58 = iStack_58 + 1;
      } while (iStack_58 < *(int *)(param_1 + 0x88));
    }
    piVar5 = piStack_34;
    *(int *)(param_1 + 0x20) = iStack_40;
    *(undefined2 *)(param_1 + 0x28) = uStack_38;
    *(int *)(param_1 + 0x24) = iStack_3c;
    *(ushort *)(param_1 + 0x2a) = uStack_36;
    piVar12 = *(int **)(param_1 + 0x2c);
    if (piStack_34 != piVar12) {
      if (piStack_34 != (int *)0x0) {
        (**(code **)*piStack_34)((void *)(piStack_34));
      }
      *(int **)(param_1 + 0x2c) = piVar5;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    *(int *)(param_1 + 0x30) = iVar6;
    if ((_Dst != (undefined4 *)0x0) && (_Dst[-1] != 0)) {
      FUN_00f47380((int)_Dst);
    }
    uStack_4 = uStack_4 & 0xffffff00;
    if (piStack_34 != (int *)0x0) {
      (**(code **)(*piStack_34 + 4))((void *)(piStack_34));
    }
    uStack_4 = 0xffffffff;
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))((void *)(local_24));
    }
  }
  ExceptionList = local_c;
  return;
}
#undef iStack_70
#undef iStack_6c
#undef iStack_68
#undef iStack_58
#undef iStack_40
#undef iStack_3c
#undef uStack_38
#undef uStack_36
#undef piStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_26
#undef local_24
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_00723680 @ 0x00723680 (SporeApp(V2).c:474051) [code_label, regvars]
undefined4 * FUN_00723680(void *this, int param_1)
{
  extern uint LAB_01215eb3();
  int *this_00;
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  this_00 = (int *)((int)this + 0xc);
  local_4 = 1;
  *(undefined ***)this = &PTR_FUN_013ef09c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013ef098;
  FUN_004aa350(this_00,param_1);
  puVar2 = (undefined4 *)*this_00;
  iVar1 = param_1;
  if (param_1 != 0) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  *(int *)((int)this + 0x10) = *this_00 + param_1 * 4;
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00723720 @ 0x00723720 (SporeApp(V2).c:474090) [code_label, regvars]
undefined4 * FUN_00723720(void *this, int param_1, undefined4 *param_2)
{
  extern uint LAB_01215eb3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_013ef09c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013ef098;
  local_4 = 1;
  FUN_00722ca0((void *)((int)this + 0xc),param_1,*param_2);
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_007237a0 @ 0x007237a0 (SporeApp(V2).c:474116) [frame]
void FUN_007237a0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x18;
  if (uVar3 < param_1) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00722580(this,puVar2,param_1 - uVar3,&local_18);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x18);
  FUN_00720250(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_8
#undef local_4

// FUN_00723840 @ 0x00723840 (SporeApp(V2).c:474149) [frame]
void FUN_00723840(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int iVar2;
#define local_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x28) < param_1) {
    FUN_00722770(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x28,local_28);
    return;
  }
  FUN_00fb32b0(this,(undefined4 *)(iVar2 + param_1 * 0x28),puVar1);
  return;
}
#undef local_28

// FUN_007238b0 @ 0x007238b0 (SporeApp(V2).c:474168)
void FUN_007238b0(void *this, uint param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x18;
  if (uVar3 < param_1) {
    FUN_00722580(this,puVar2,param_1 - uVar3,param_2);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x18);
  FUN_00720250(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}

// FUN_00723930 @ 0x00723930 (SporeApp(V2).c:474191) [code_label, regvars]
undefined4 * FUN_00723930(void *this, undefined4 *param_1)
{
  extern uint LAB_01210ae6();
  undefined4 *puVar1;
  void *pvVar2;
  size_t sVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210ae6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  FUN_006a40a0((undefined4 *)((int)this + 0x14),(int)(param_1[6] - param_1[5]) >> 3);
  FUN_00479c00(&param_1,(undefined4 *)puVar1[5],(undefined4 *)puVar1[6],
               *(undefined4 **)((int)this + 0x14));
  *(undefined4 **)((int)this + 0x18) = param_1;
  *(undefined4 *)((int)this + 0x28) = puVar1[10];
  *(undefined4 *)((int)this + 0x2c) = puVar1[0xb];
  *(undefined1 *)((int)this + 0x30) = *(undefined1 *)(puVar1 + 0xc);
  local_4 = 0;
  FUN_004aa350((undefined4 *)((int)this + 0x34),(int)(puVar1[0xe] - puVar1[0xd]) >> 2);
  sVar3 = puVar1[0xe] - (int)puVar1[0xd];
  pvVar2 = memcpy(*(void **)((int)this + 0x34),(void *)puVar1[0xd],sVar3);
  *(void **)((int)this + 0x38) = (void *)((int)pvVar2 + ((int)sVar3 >> 2) * 4);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_004aa350((undefined4 *)((int)this + 0x48),(int)(puVar1[0x13] - puVar1[0x12]) >> 2);
  sVar3 = puVar1[0x13] - (int)puVar1[0x12];
  pvVar2 = memcpy(*(void **)((int)this + 0x48),(void *)puVar1[0x12],sVar3);
  *(void **)((int)this + 0x4c) = (void *)((int)pvVar2 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0x5c) = puVar1[0x17];
  *(undefined4 *)((int)this + 0x60) = puVar1[0x18];
  *(undefined4 *)((int)this + 100) = puVar1[0x19];
  ExceptionList = local_c;
  return this;
}

// FUN_00723a70 @ 0x00723a70 (SporeApp(V2).c:474237)
undefined4 * FUN_00723a70(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  FUN_00473b00((void *)((int)this + 0x14),param_1 + 5);
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined1 *)((int)this + 0x30) = *(undefined1 *)(param_1 + 0xc);
  FUN_0050d4e0((void *)((int)this + 0x34),param_1 + 0xd);
  FUN_0050d4e0((void *)((int)this + 0x48),param_1 + 0x12);
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  return this;
}

// FUN_00723af0 @ 0x00723af0 (SporeApp(V2).c:474259)
void FUN_00723af0(void *this, ushort *param_1, ushort *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x38;
  if ((uint)((*(int *)((int)this + 8) - (int)pvVar5) / 0x38) < uVar2) {
    puVar4 = FUN_00722990(uVar2,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined2 **)this = puVar4;
    *(undefined2 **)((int)this + 4) = puVar4 + uVar2 * 0x1c;
    *(undefined2 **)((int)this + 8) = puVar4 + uVar2 * 0x1c;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)pvVar5) / 0x38;
  if (uVar2 <= uVar3) {
    pvVar5 = FUN_00f339d0(param_1,param_2,pvVar5);
    *(void **)((int)this + 4) = pvVar5;
    return;
  }
  FUN_00f339d0(param_1,param_1 + uVar3 * 0x1c,pvVar5);
  FUN_00f337a0(&param_2,param_1 + uVar3 * 0x1c,param_2,*(undefined2 **)((int)this + 4));
  *(ushort **)((int)this + 4) = param_2;
  return;
}

// FUN_00723bf0 @ 0x00723bf0 (SporeApp(V2).c:474295)
void FUN_00723bf0(void *param_1, void *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 100)) {
    FUN_007229f0(param_1,param_3);
  }
  return;
}

// FUN_00723c20 @ 0x00723c20 (SporeApp(V2).c:474306) [code_label, frame, regvars]
void * FUN_00723c20(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_00723930(param_3,param_1);
    }
    param_1 = param_1 + 0x1a;
    param_3 = (void *)((int)param_3 + 0x68);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00723cb0 @ 0x00723cb0 (SporeApp(V2).c:474336)
void * FUN_00723cb0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x1a;
    param_3 = (void *)((int)param_3 + -0x68);
    FUN_00723a70(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00723cf0 @ 0x00723cf0 (SporeApp(V2).c:474352) [frame]
void FUN_00723cf0(void *this, uint param_1, uint param_2, int param_3, int param_4, uint param_5_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_5 = (undefined1)param_5_;
  undefined4 *puVar1;
  uint uVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar2 = (int)puVar1 - *(int *)this >> 3;
  if (uVar2 < param_2) {
    FUN_00740b00(this,puVar1,param_2 - uVar2,local_8);
  }
  else {
    erase_0a5f80(this,(undefined4 *)(*(int *)this + param_2 * 8),puVar1);
  }
  FUN_007237a0((void *)((int)this + 0x14),param_1);
  *(uint *)((int)this + 0x28) = param_2;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(int *)((int)this + 0x34) = param_3;
  *(int *)((int)this + 0x38) = param_4;
  *(undefined1 *)((int)this + 0x3c) = param_5;
  return;
}
#undef local_8

// FUN_00723d60 @ 0x00723d60 (SporeApp(V2).c:474379) [code_label, frame, regvars, vcall_this]
void FUN_00723d60(int param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_01210b13();
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(ushort, 0x8c)
#define local_8a GHIDRA_FVAR(ushort, 0x8a)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined2, 0x78)
#define uStack_76 GHIDRA_FVAR(undefined2, 0x76)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define uStack_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_01210b13;
  pvStack_c = ExceptionList;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_38 = 0;
  local_34 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 1;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  local_6c = FUN_0071ddc0(param_1,1,0,0,0xe);
  if (-1 < local_6c) {
    iVar2 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
    local_98 = 0;
    if (0 < iVar2) {
      local_9c = 0;
      do {
        iVar3 = FUN_0071e040(param_1,local_98,local_6c);
        if (-1 < iVar3) {
          piVar7 = (int *)(*(int *)(param_1 + 0x1c) + local_9c);
          local_68 = *piVar7;
          if (0 < local_68) {
            local_90 = 0;
            local_8c = 0;
            local_8a = 0;
            local_88 = (int *)0x0;
            iVar5 = piVar7[0x11];
            GHIDRA_PART(uchar, local_4, 0) = 1;
            if (iVar5 != piVar7[0x12]) {
              iVar3 = *(short *)(piVar7[5] + 2 + iVar3 * 4) * 0x10;
              local_90 = *(int *)(iVar3 + 4 + iVar5);
              piVar1 = *(int **)(iVar3 + 0xc + iVar5);
              local_8c = *(ushort *)(iVar3 + iVar5 + 8);
              local_8a = *(ushort *)(iVar3 + iVar5 + 10);
              if (piVar1 != (int *)0x0) {
                (**(code **)*piVar1)((void *)(piVar1));
                local_88 = piVar1;
              }
            }
            FUN_00723cf0(&local_60,1,piVar7[4],0,0,0);
            iVar3 = 0;
            if (0 < local_38) {
              do {
                *(undefined4 *)(local_60 + iVar3 * 8) = 0xffffffff;
                *(undefined4 *)(local_60 + 4 + iVar3 * 8) = 0xffffffff;
                iVar3 = iVar3 + 1;
              } while (iVar3 < local_38);
            }
            iStack_80 = *piVar7;
            piStack_7c = (int *)0x0;
            uStack_78 = 8;
            uStack_76 = 8;
            piStack_74 = (int *)0x0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
            FUN_00720070(&iStack_80);
            iVar3 = *piVar7;
            if (iVar3 == 0) {
              puVar4 = (undefined4 *)0x0;
            }
            else {
              puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(iVar3 * 4,"Graphics",0);
            }
            puStack_1c = puVar4 + iVar3;
            puVar8 = puVar4;
            if (iVar3 != 0) {
              for (; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar8 = 0;
                puVar8 = puVar8 + 1;
              }
            }
            iVar3 = *piVar7;
            iVar5 = 0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
            if (local_90 == 0) {
              if (0 < iVar3) {
                do {
                  iVar6 = iVar5 + 1;
                  puVar4[iVar5] =
                       *(uint *)((uint)*(ushort *)((int)piVar7 + 10) * iVar5 + piVar7[1]) &
                       *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(piVar7 + 2) * 4);
                  iVar5 = iVar6;
                } while (iVar6 < iVar3);
              }
            }
            else if (0 < iVar3) {
              uStack_64 = (uint)local_8a;
              uStack_70 = (uint)local_8c;
              do {
                iVar6 = iVar5 + 1;
                puVar4[iVar5] =
                     *(uint *)((*(uint *)((uint)*(ushort *)((int)piVar7 + 10) * iVar5 + piVar7[1]) &
                               *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(piVar7 + 2) * 4)) *
                               uStack_64 + local_90) & *(uint *)(&DAT_0140d0ac + uStack_70 * 4);
                iVar5 = iVar6;
              } while (iVar6 < iVar3);
            }
            puStack_20 = puVar4;
            puStack_18 = puStack_1c;
            FUN_00720290(&local_60,0,local_68,3,(int)puVar4,piStack_7c,0);
            FUN_007204c0(&local_60);
            local_5c = local_5c + (local_5c - local_60 >> 3) * -8;
            FUN_0071f0f0(param_1,0x16,local_98,0xf,7,&iStack_80);
            if ((puVar4 != (undefined4 *)0x0) && (puVar4[-1] != 0)) {
              FUN_00f47380((int)puVar4);
            }
            GHIDRA_PART(uchar, local_4, 0) = 1;
            if (piStack_74 != (int *)0x0) {
              (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
            }
            local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
            if (local_88 != (int *)0x0) {
              (**(code **)(*local_88 + 4))((void *)(local_88));
            }
          }
        }
        local_9c = local_9c + 0x8c;
        local_98 = local_98 + 1;
      } while (local_98 < iVar2);
    }
  }
  if ((local_4c != 0) && (*(int *)(local_4c + -4) != 0)) {
    FUN_00f47380(local_4c);
  }
  if ((local_60 != 0) && (*(int *)(local_60 + -4) != 0)) {
    FUN_00f47380(local_60);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_8a
#undef local_88
#undef iStack_80
#undef piStack_7c
#undef uStack_78
#undef uStack_76
#undef piStack_74
#undef uStack_70
#undef local_6c
#undef local_68
#undef uStack_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00724100 @ 0x00724100 (SporeApp(V2).c:474560) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00724100_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_0120ee28();
  int *this;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  float *pfVar17;
  int *piVar18;
  uint uVar19;
  void *this_00;
  int iVar20;
  float fVar21;
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define uStack_78 GHIDRA_FVAR(uint, 0x78)
#define pfStack_74 GHIDRA_FVAR(float *, 0x74)
#define uStack_70 GHIDRA_FVAR(uint, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(ushort, 0x12)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ee28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_50 = param_1;
  iVar9 = FUN_0071e090(*(int *)((int)param_1 + 8),*(int *)((int)param_1 + 0x44),1,0,0);
  if (-1 < iVar9) {
    iVar20 = *(int *)((int)param_1 + 8);
    iVar15 = *(int *)((int)param_1 + 0x44) * 0x8c;
    local_58 = *(short *)(*(int *)(*(int *)(iVar20 + 0x1c) + 0x14 + iVar15) + iVar9 * 4) * 0x20 +
               0x10 + *(int *)(iVar20 + 8);
    iVar10 = *(short *)(*(int *)(*(int *)(iVar20 + 0x1c) + 0x14 + iVar15) + 2 + iVar9 * 4) * 0x10 +
             *(int *)(*(int *)(iVar20 + 0x1c) + iVar15 + 0x44);
    piVar18 = (int *)(*(int *)(iVar20 + 0x1c) + iVar15);
    local_68 = piVar18;
    local_64 = iVar10;
    iVar9 = FUN_0071ddc0(iVar20,0x16,0,0xf,0xe);
    iVar20 = *(int *)(*(int *)((int)param_1 + 8) + 8);
    iVar9 = iVar9 * 0x20;
    local_1c = *(undefined4 *)(iVar20 + 0x10 + iVar9);
    piVar5 = *(int **)(iVar20 + 0x1c + iVar9);
    iVar9 = iVar20 + 0x10 + iVar9;
    local_18 = *(int *)(iVar9 + 4);
    local_14 = *(undefined2 *)(iVar9 + 8);
    local_12 = *(ushort *)(iVar9 + 10);
    local_10 = piVar5;
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    local_4 = 0;
    if (*(int *)(iVar10 + 4) == 0) {
      if (piVar5 == (int *)0x0) {
        ExceptionList = local_c;
        return;
      }
      iVar9 = *piVar5;
    }
    else {
      iStack_6c = *piVar18;
      uVar19 = iStack_6c / 3;
      piVar5 = (int *)((int)param_1 + 0x48);
      uStack_70 = uVar19;
      FUN_00723840(piVar5,uVar19);
      iVar9 = iStack_6c;
      this_00 = param_1;
      if (0 < (int)uVar19) {
        iVar20 = 2;
        iStack_84 = 0;
        do {
          uVar12 = (uint)*(ushort *)((int)piVar18 + 10);
          iVar10 = piVar18[1];
          uVar19 = *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(piVar18 + 2) * 4);
          iVar15 = *(int *)(local_64 + 4);
          uVar13 = (uint)*(ushort *)(local_64 + 10);
          uVar6 = *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(local_64 + 8) * 4);
          uStack_60 = *(uint *)(uVar13 * (*(uint *)(iVar10 + (iVar20 + -2) * uVar12) & uVar19) +
                               iVar15) & uVar6;
          uStack_5c = *(uint *)(uVar13 * (*(uint *)(iVar10 + iVar20 * uVar12) & uVar19) + iVar15) &
                      uVar6;
          uVar16 = (uint)*(ushort *)(local_58 + 10);
          iVar7 = *(int *)(local_58 + 4);
          pfVar11 = (float *)(*piVar5 + iStack_84);
          iVar14 = uVar16 * uStack_60;
          fVar1 = *(float *)(iVar14 + 4 + iVar7);
          fVar21 = *(float *)(iVar14 + 8 + iVar7);
          fVar2 = *(float *)(iVar14 + iVar7);
          fVar3 = *(float *)(uVar16 * uStack_5c + 8 + iVar7);
          iVar10 = uVar16 * (*(uint *)(uVar13 * (*(uint *)(iVar10 + (iVar20 + -1) * uVar12) & uVar19
                                                ) + iVar15) & uVar6);
          fStack_44 = *(float *)(iVar10 + 8 + iVar7);
          fStack_4c = *(float *)(iVar10 + iVar7);
          fStack_48 = *(float *)(iVar10 + 4 + iVar7);
          pfVar17 = (float *)(uVar16 * uStack_5c + iVar7);
          pfStack_74 = (float *)ghidra_f2p((fStack_44 + fVar21));
          fStack_40 = *pfVar17;
          fVar4 = pfVar17[1];
          pfVar11[3] = ((fVar3 + fStack_44) * (fStack_48 - fVar4) +
                        (fVar3 + fVar21) * (fVar4 - fVar1) + (fVar1 - fStack_48) * ghidra_p2f((void *)(pfStack_74))
                       ) * 0.5;
          pfVar11[4] = ((fStack_44 - fVar3) * (fStack_40 + fStack_4c) +
                        (fVar3 - fVar21) * (fStack_40 + fVar2) +
                       (fVar21 - fStack_44) * (fStack_4c + fVar2)) * 0.5;
          fVar21 = ((fVar4 + fStack_48) * (fStack_4c - fStack_40) +
                    (fVar4 + fVar1) * (fStack_40 - fVar2) +
                   (fVar2 - fStack_4c) * (fStack_48 + fVar1)) * 0.5;
          pfVar11[5] = fVar21;
          fStack_54 = pfVar11[4] * pfVar11[4] + fVar21 * fVar21 + pfVar11[3] * pfVar11[3];
          pfVar11[6] = SQRT(fStack_54);
          fVar21 = pfVar11[6];
          *pfVar11 = fVar21 * (fStack_4c + fVar2 + fStack_40) * 0.33333334;
          pfVar11[1] = fVar21 * (fVar4 + fStack_48 + fVar1) * 0.33333334;
          pfVar11[2] = fVar21 * (fVar3 + ghidra_p2f((void *)(pfStack_74))) * 0.33333334;
          pfVar11[7] = -ghidra_nanf;
          iStack_84 = iStack_84 + 0x28;
          iVar20 = iVar20 + 3;
          uStack_70 = uStack_70 - 1;
          pfVar11[8] = -ghidra_nanf;
          pfVar11[9] = 0.0;
          piVar18 = local_68;
          this_00 = local_50;
        } while (uStack_70 != 0);
      }
      *(int *)((int)this_00 + 0x88) = (*(int *)((int)param_1 + 0x4c) - *piVar5) / 0x28;
      uVar19 = 0;
      iVar20 = 0;
      uStack_70 = 0;
      if (0 < iStack_6c) {
        piVar18 = (int *)(local_18 + 4);
        do {
          if ((-1 < *piVar18) && (iVar20 < *piVar18)) {
            uVar19 = uVar19 + 1;
          }
          iVar20 = iVar20 + 1;
          piVar18 = (int *)((int)piVar18 + (uint)local_12);
          uStack_70 = uVar19;
        } while (iVar20 < iStack_6c);
      }
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      FUN_007238b0((void *)((int)this_00 + 0x5c),uStack_70,&uStack_34);
      iStack_80 = 0;
      uStack_78 = 0;
      if (0 < iVar9) {
        fStack_54 = (float)(uint)local_12;
        piVar18 = (int *)(local_18 + 4);
        iStack_84 = 0;
        iVar20 = 0;
        do {
          local_50 = (void *)*piVar18;
          if ((-1 < (int)local_50) && ((int)uStack_78 < (int)local_50)) {
            pfVar11 = (float *)(*(int *)((int)this_00 + 0x5c) + iStack_84);
            pfVar11[2] = (float)(uStack_78 / 3);
            pfVar11[3] = (float)((int)local_50 / 3);
            iVar9 = (uStack_78 / 3) * 0x28;
            pfVar11[4] = *(float *)(iVar9 + 0x1c + *piVar5);
            *(int *)(iVar9 + 0x1c + *piVar5) = iVar20;
            iVar10 = ((int)local_50 / 3) * 0x28;
            pfVar11[5] = *(float *)(iVar10 + 0x1c + *piVar5);
            *(uint *)(iVar10 + 0x1c + *piVar5) = iVar20 + uStack_70;
            FUN_00720700(this_00,iVar9 + *piVar5,iVar10 + *piVar5,pfVar11);
            puVar8 = *(undefined4 **)((int)this_00 + 0x74);
            this = (int *)((int)this_00 + 0x70);
            pfStack_74 = pfVar11;
            if (puVar8 < *(undefined4 **)((int)this_00 + 0x78)) {
              *(undefined4 **)((int)this_00 + 0x74) = puVar8 + 1;
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = pfVar11;
              }
            }
            else {
              FUN_006ec4a0(this,puVar8,&pfStack_74);
            }
            pfStack_74[1] = (float)((*(int *)((int)this_00 + 0x74) - *this >> 2) + -1);
            FUN_007206b0(this,(*(int *)((int)this_00 + 0x74) - *this >> 2) + -1);
            iVar20 = iStack_80 + 1;
            iStack_84 = iStack_84 + 0x18;
            iVar9 = iStack_6c;
            iStack_80 = iVar20;
          }
          piVar18 = (int *)((int)piVar18 + (int)fStack_54);
          uStack_78 = uStack_78 + 1;
        } while ((int)uStack_78 < iVar9);
      }
      if (local_10 == (int *)0x0) {
        ExceptionList = local_c;
        return;
      }
      iVar9 = *local_10;
    }
    local_4 = 0xffffffff;
    (**(code **)(iVar9 + 4))();
  }
  ExceptionList = local_c;
  return;
}
#undef iStack_84
#undef iStack_80
#undef uStack_78
#undef pfStack_74
#undef uStack_70
#undef iStack_6c
#undef local_68
#undef local_64
#undef uStack_60
#undef uStack_5c
#undef local_58
#undef fStack_54
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00724700 @ 0x00724700 (SporeApp(V2).c:474800) [code_label, frame, regvars]
void FUN_00724700(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210b2b();
  int iVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210b2b;
  local_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0x25c);
  local_4 = 0;
  ExceptionList = &local_c;
  if ((iVar1 != 0) && (ExceptionList = &local_c, *(int *)(iVar1 + -4) != 0)) {
    ExceptionList = &local_c;
    FUN_00f47380(iVar1);
  }
  FUN_006df9d0(*(int **)(param_1 + 0x248),*(int **)(param_1 + 0x24c));
  iVar1 = *(int *)(param_1 + 0x248);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x234);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_006df3b0((uint *)(param_1 + 0x18));
  local_4 = 0xffffffff;
  FUN_0041eb80((int *)(param_1 + 4));
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007247c0 @ 0x007247c0 (SporeApp(V2).c:474839) [code_label, frame, regvars]
void FUN_007247c0(float *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x230);
  extern uint LAB_01210b4b();
  float *pfVar1;
  undefined4 *puVar2;
  void **ppvVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *_Src;
  uint uVar7;
  float fVar8;
#define local_22c GHIDRA_FVAR(float, 0x22c)
#define local_228 GHIDRA_FVAR(float, 0x228)
#define local_224 GHIDRA_FVAR(float *, 0x224)
#define local_220 GHIDRA_FVAR(void **, 0x220)
#define local_21c GHIDRA_FVAR(void **, 0x21c)
#define local_214 GHIDRA_FVAR(float *, 0x214)
#define local_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FARR(void *, [126], 0x204)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210b4b;
  local_c = ExceptionList;
  _Src = &local_20c;
  local_214 = _Src;
  local_21c = &local_c;
  local_228 = param_1[1];
  local_22c = *param_1;
  iVar6 = 0;
  iVar4 = 1;
  local_4 = 0;
  fVar8 = local_22c;
  if (1 < param_2) {
    do {
      if (param_1[iVar4 * 2] < fVar8) {
        iVar6 = iVar4;
        fVar8 = param_1[iVar4 * 2];
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  iVar4 = (iVar6 + 1) % param_2;
  local_220 = local_204;
  local_20c = param_1[iVar6 * 2];
  local_208 = param_1[iVar6 * 2 + 1];
  local_224 = _Src;
  ExceptionList = &local_c;
  do {
    if (iVar4 == iVar6) {
      puVar2 = (undefined4 *)param_3[1];
      uVar5 = (int)local_220 - (int)_Src >> 3;
      uVar7 = (int)puVar2 - *param_3 >> 3;
      if (uVar7 < uVar5) {
        FUN_00479830(param_3,puVar2,uVar5 - uVar7,&local_22c);
        _Src = local_224;
      }
      else {
        param_3[1] = param_3[1] + ((int)((int)puVar2 - (*param_3 + uVar5 * 8)) >> 3) * -8;
      }
      memcpy((void *)*param_3,_Src,((int)local_220 - (int)_Src >> 3) * 8);
      if ((local_224 != (float *)0x0) && (local_224 != local_214)) {
        FUN_00f47380((int)local_224);
      }
      ExceptionList = local_c;
      return;
    }
    pfVar1 = param_1 + iVar4 * 2;
    if (local_220 < local_21c) {
      ppvVar3 = local_220 + 2;
      if (local_220 != (void **)0x0) {
        *local_220 = (void *)ghidra_f2p(*pfVar1);
        local_220[1] = (void *)ghidra_f2p(pfVar1[1]);
        _Src = local_224;
      }
    }
    else {
      FUN_00722410(&local_224,local_220,pfVar1);
      _Src = local_224;
      ppvVar3 = local_220;
    }
    local_220 = ppvVar3;
    iVar4 = (iVar4 + 1) % param_2;
    uVar5 = (int)local_220 - (int)_Src >> 3;
    do {
      if (0.0 <= (param_1[iVar4 * 2 + 1] - ghidra_p2f((void *)(local_220[-1]))) *
                 (ghidra_p2f((void *)(local_220[-2])) - _Src[uVar5 * 2 + -4]) -
                 (ghidra_p2f((void *)(local_220[-1])) - _Src[uVar5 * 2 + -3]) *
                 (param_1[iVar4 * 2] - ghidra_p2f((void *)(local_220[-2])))) break;
      local_220 = local_220 + -2;
      uVar5 = (int)local_220 - (int)_Src >> 3;
    } while (1 < uVar5);
  } while( true );
}
#undef local_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_214
#undef local_20c
#undef local_208
#undef local_204
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007249f0 @ 0x007249f0 (SporeApp(V2).c:474939) [code_label, frame, regvars, vcall_this]
void FUN_007249f0(uint param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_00724c3e();
  extern uint LAB_01210b93();
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define uStack_a8 GHIDRA_FVAR(uint, 0xa8)
#define uStack_a4 GHIDRA_FVAR(uint, 0xa4)
#define uStack_a0 GHIDRA_FVAR(uint, 0xa0)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define uStack_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(short, 0x84)
#define local_82 GHIDRA_FVAR(ushort, 0x82)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(ushort *, 0x74)
#define local_70 GHIDRA_FVAR(short, 0x70)
#define local_6e GHIDRA_FVAR(ushort, 0x6e)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define puStack_50 GHIDRA_FVAR(uint *, 0x50)
#define puStack_4c GHIDRA_FVAR(uint *, 0x4c)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
  DWORD DStack_38;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined2, 0x28)
#define uStack_26 GHIDRA_FVAR(undefined2, 0x26)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210b93;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_34 = FUN_0071ddc0(param_1,1,0,3,0xe);
  if ((-1 < local_34) && (*(int *)(local_34 * 0x20 + 0xc + *(int *)(param_1 + 8)) == 0)) {
    local_3c = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
    local_98 = (int *)0x0;
    if (0 < local_3c) {
      do {
        iVar6 = FUN_0071e040(param_1,(int)local_98,local_34);
        if (-1 < iVar6) {
          iVar12 = (int)local_98 * 0x8c;
          puVar7 = (undefined4 *)
                   (*(short *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x14 + iVar12) + 2 + iVar6 * 4) *
                    0x10 + *(int *)(*(int *)(param_1 + 0x1c) + iVar12 + 0x44));
          local_8c = *puVar7;
          local_88 = puVar7[1];
          local_84 = *(short *)(puVar7 + 2);
          local_82 = *(ushort *)((int)puVar7 + 10);
          local_80 = (int *)puVar7[3];
          local_40 = iVar12;
          if (local_80 != (int *)0x0) {
            (**(code **)*local_80)((void *)(local_80));
          }
          iVar6 = *(int *)(param_1 + 0x1c);
          local_74 = *(ushort **)(iVar6 + 4 + iVar12);
          uVar9 = *(uint *)(iVar6 + iVar12);
          local_70 = *(short *)(iVar6 + 8 + iVar12);
          local_6e = *(ushort *)(iVar6 + iVar12 + 10);
          local_6c = *(int **)(iVar6 + iVar12 + 0xc);
          local_4 = 0;
          local_78 = uVar9;
          if (local_6c != (int *)0x0) {
            (**(code **)*local_6c)((void *)(local_6c));
          }
          uVar10 = 0;
          piStack_68 = (int *)0x0;
          puStack_64 = (undefined4 *)0x0;
          uStack_60 = 0;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
          uStack_90 = 0;
          if (local_74 == (ushort *)0x0) {
            uVar9 = *(uint *)(iVar12 + 0x10 + *(int *)(param_1 + 0x1c));
            uStack_90 = uVar9;
            FUN_004cd3c0(&piStack_68,uVar9);
            iVar6 = 0;
            if (0 < (int)uVar9) {
              do {
                piStack_68[iVar6] = iVar6;
                iVar6 = iVar6 + 1;
              } while (iVar6 < (int)uVar9);
            }
LAB_00724c15: ;
            piVar11 = piStack_68;
            uVar10 = uVar9;
            if (uVar9 == 0) goto LAB_00724c3e;
            puStack_54 = (undefined4 *)DoAllocateBuckets_e68c90(uVar9 * 4,"Graphics",0);
          }
          else {
            if (local_70 == 4) {
              uStack_90 = uVar9;
              FUN_004cd3c0(&piStack_68,uVar9);
              iVar6 = 0;
              if (0 < (int)uVar9) {
                puVar8 = local_74;
                do {
                  piStack_68[iVar6] = *(int *)puVar8;
                  iVar6 = iVar6 + 1;
                  puVar8 = (ushort *)((int)puVar8 + (uint)local_6e);
                } while (iVar6 < (int)uVar9);
              }
              goto LAB_00724c15;
            }
            if (local_70 == 2) {
              uStack_90 = uVar9;
              FUN_004cd3c0(&piStack_68,uVar9);
              iVar6 = 0;
              if (0 < (int)uVar9) {
                puVar8 = local_74;
                do {
                  piStack_68[iVar6] = (uint)*puVar8;
                  iVar6 = iVar6 + 1;
                  puVar8 = (ushort *)((int)puVar8 + (uint)local_6e);
                } while (iVar6 < (int)uVar9);
              }
              goto LAB_00724c15;
            }
LAB_00724c3e: ;
            puStack_54 = (undefined4 *)0x0;
            piVar11 = piStack_68;
          }
          puStack_50 = puStack_54 + uVar10;
          uVar9 = uVar10;
          puVar7 = puStack_54;
          if (uVar10 != 0) {
            for (; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar7 = 0;
              puVar7 = puVar7 + 1;
            }
          }
          iStack_7c = (int)uVar10 / 3;
          uVar10 = 0;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
          uStack_a8 = 0;
          uVar9 = uStack_a8;
          puStack_4c = puStack_50;
          if (local_84 == 4) {
            uStack_a0 = 0;
            if (0 < iStack_7c) {
              uStack_a4 = (uint)local_82;
              iVar6 = 0;
              uStack_a8 = (int)piVar11 - (int)puStack_54;
              puVar13 = puStack_54 + 2;
              piStack_9c = piVar11;
              do {
                piStack_94 = *(int **)(uStack_a4 * piStack_9c[1] + local_88);
                piStack_ac = *(int **)(uStack_a4 * *piStack_9c + local_88);
                if (((piStack_ac == piStack_94) ||
                    (piVar5 = *(int **)(uStack_a4 * *(int *)(uStack_a8 + (int)puVar13) + local_88),
                    piStack_94 == piVar5)) || (piVar5 == piStack_ac)) {
                  puVar13[-2] = uVar10;
                  puVar13[-1] = uVar10;
                  *puVar13 = uVar10;
                }
                else {
                  puVar13[-2] = uVar10;
                  *(int *)(iVar6 + (int)piVar11) = *piStack_9c;
                  puVar13[-1] = uVar10 + 1;
                  *(int *)(iVar6 + 4 + (int)piVar11) = piStack_9c[1];
                  iVar12 = iVar6 + 8;
                  *puVar13 = uVar10 + 2;
                  uVar10 = uVar10 + 3;
                  iVar6 = iVar6 + 0xc;
                  *(undefined4 *)(iVar12 + (int)piVar11) = *(undefined4 *)(uStack_a8 + (int)puVar13)
                  ;
                }
                if ((uStack_a0 & 0xfff) == 0) {
                  piStack_ac = (int *)0x0;
                  FUN_00921df0((DWORD *)&piStack_ac);
                }
                uStack_a0 = uStack_a0 + 1;
                piStack_9c = piStack_9c + 3;
                puVar13 = puVar13 + 3;
                uVar9 = uVar10;
              } while ((int)uStack_a0 < iStack_7c);
            }
          }
          else if ((local_84 == 2) && (uStack_a0 = 0, 0 < iStack_7c)) {
            uStack_a4 = (uint)local_82;
            iVar6 = 0;
            uStack_a8 = (int)piVar11 - (int)puStack_54;
            puVar13 = puStack_54 + 2;
            piStack_94 = piVar11;
            do {
              uVar2 = *(ushort *)(uStack_a4 * piStack_94[1] + local_88);
              piStack_9c = (int *)(uint)uVar2;
              uVar3 = *(ushort *)(uStack_a4 * *piStack_94 + local_88);
              piStack_ac = (int *)(uint)uVar3;
              if (((uVar3 == uVar2) ||
                  (uVar4 = *(ushort *)(uStack_a4 * *(int *)(uStack_a8 + (int)puVar13) + local_88),
                  uVar2 == uVar4)) || (uVar4 == uVar3)) {
                puVar13[-2] = uVar10;
                puVar13[-1] = uVar10;
                *puVar13 = uVar10;
              }
              else {
                puVar13[-2] = uVar10;
                *(int *)(iVar6 + (int)piVar11) = *piStack_94;
                puVar13[-1] = uVar10 + 1;
                *(int *)(iVar6 + 4 + (int)piVar11) = piStack_94[1];
                iVar12 = iVar6 + 8;
                *puVar13 = uVar10 + 2;
                uVar10 = uVar10 + 3;
                iVar6 = iVar6 + 0xc;
                *(undefined4 *)(iVar12 + (int)piVar11) = *(undefined4 *)(uStack_a8 + (int)puVar13);
              }
              if ((uStack_a0 & 0xfff) == 0) {
                piStack_ac = (int *)0x0;
                FUN_00921df0((DWORD *)&piStack_ac);
              }
              uStack_a0 = uStack_a0 + 1;
              piStack_94 = piStack_94 + 3;
              puVar13 = puVar13 + 3;
              uVar9 = uVar10;
            } while ((int)uStack_a0 < iStack_7c);
          }
          uStack_a8 = uVar9;
          puVar7 = puStack_64;
          uVar9 = uStack_a8;
          if (uStack_a8 == uStack_90) {
            if ((puStack_54 != (undefined4 *)0x0) && (puStack_54[-1] != 0)) {
              FUN_00f47380((int)puStack_54);
            }
            if ((piVar11 != (int *)0x0) && (piVar11[-1] != 0)) {
              FUN_00f47380((int)piVar11);
            }
          }
          else {
            uVar10 = (int)puStack_64 - (int)piVar11 >> 2;
            if (uVar10 < uStack_a8) {
              piStack_ac = (int *)0x0;
              FUN_004cea40(&piStack_68,puStack_64,uStack_a8 - uVar10,&piStack_ac);
              piVar11 = piStack_68;
            }
            else {
              piVar5 = piVar11 + uStack_a8;
              memcpy(piVar5,puStack_64,0);
              puStack_64 = puVar7 + -((int)puVar7 - (int)piVar5 >> 2);
            }
            iStack_30 = (int)puStack_64 - (int)piVar11 >> 2;
            uStack_28 = 4;
            uStack_26 = 4;
            piStack_24 = (int *)0x0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
            piStack_2c = piVar11;
            FUN_007201d0(&iStack_30,(int *)(*(int *)(param_1 + 0x1c) + local_40));
            if (puStack_50 < puStack_4c) {
              puVar13 = puStack_50 + 1;
              if (puStack_50 != (uint *)0x0) {
                *puStack_50 = uVar9;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&puStack_54,puStack_50,&uStack_a8);
              puVar13 = puStack_50;
            }
            puStack_50 = puVar13;
            iStack_20 = 0;
            iStack_1c = 0;
            uStack_18 = 0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
            FUN_0071ee10(param_1,&iStack_20,local_98,(int *)0x0,(int *)0xffffffff);
            iVar12 = iStack_1c - iStack_20 >> 2;
            iVar6 = 0;
            if (0 < iVar12) {
              do {
                iVar1 = *(int *)(param_1 + 0x30) + *(int *)(iStack_20 + iVar6 * 4) * 0x14;
                *(undefined4 *)(iVar1 + 8) = puStack_54[*(int *)(iVar1 + 8)];
                iVar6 = iVar6 + 1;
                *(undefined4 *)(iVar1 + 0xc) = puStack_54[*(int *)(iVar1 + 0xc)];
              } while (iVar6 < iVar12);
            }
            DStack_38 = 0;
            FUN_00921df0(&DStack_38);
            if ((iStack_20 != 0) && (*(int *)(iStack_20 + -4) != 0)) {
              FUN_00f47380(iStack_20);
            }
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
            if (piStack_24 != (int *)0x0) {
              (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
            }
            if ((puStack_54 != (undefined4 *)0x0) && (puStack_54[-1] != 0)) {
              FUN_00f47380((int)puStack_54);
            }
            if ((piVar11 != (int *)0x0) && (piVar11[-1] != 0)) {
              FUN_00f47380((int)piVar11);
            }
          }
          if (local_6c != (int *)0x0) {
            local_4 = local_4 & 0xffffff00;
            (**(code **)(*local_6c + 4))((void *)(local_6c));
          }
          local_4 = 0xffffffff;
          if (local_80 != (int *)0x0) {
            (**(code **)(*local_80 + 4))((void *)(local_80));
          }
        }
        local_98 = (int *)((int)local_98 + 1);
      } while ((int)local_98 < local_3c);
    }
    FUN_0073a4b0(param_1);
  }
  ExceptionList = local_c;
  return;
}
#undef piStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef piStack_9c
#undef local_98
#undef piStack_94
#undef uStack_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_82
#undef local_80
#undef iStack_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6e
#undef local_6c
#undef piStack_68
#undef puStack_64
#undef uStack_60
#undef puStack_54
#undef puStack_50
#undef puStack_4c
#undef local_40
#undef local_3c
#undef local_34
#undef iStack_30
#undef piStack_2c
#undef uStack_28
#undef uStack_26
#undef piStack_24
#undef iStack_20
#undef iStack_1c
#undef uStack_18
#undef local_c
#undef puStack_8
#undef local_4
