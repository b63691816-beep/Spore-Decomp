/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a3b720 @ 0x00a3b720 (SporeApp(V2).c:1003552) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this, vcall_this_arr]
#undef DAT_01553a24
#define DAT_01553a24 (*(undefined4 *)GIMG(0x1553a24))
undefined4 FUN_00a3b720_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01219a40();
  undefined4 stack0xffffffcc;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int ***pppiVar4;
  char *pcVar5;
  int *piVar6;
  char *pcVar7;
  void *this;
  int ****ppppiVar8;
  char *pcVar9;
  int unaff_ESI;
#define local_30 GHIDRA_FVAR(int ***, 0x30)
#define local_2c GHIDRA_FVAR(int ***, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define ppiStack_8 GHIDRA_FVAR(int **, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  ppiStack_8 = (int **)&LAB_01219a40;
  pvStack_c = ExceptionList;
  local_30 = (int ***)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar6 = (int *)EA_Audio_GetSystemAT();
  pppiVar4 = local_30;
  if ((int ****)local_30 != (int ****)0x0) {
    local_30 = (int ***)0x0;
    (*(code *)(*pppiVar4)[1])((void *)(pppiVar4));
  }
  piVar3 = DAT_01553a24;
  (**(code **)(*piVar6 + 0x138))((void *)(piVar6), param_1,&local_30);
  if (piVar3 != (int *)0x0) {
    local_30 = (int ***)&local_30;
    puStack_28 = (undefined4 *)0x0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_10 = CONCAT31(GHIDRA_PART(uint3, uStack_10, 1),1);
    local_2c = local_30;
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &stack0xffffffcc,1);
    ppppiVar8 = (int ****)local_2c;
    if ((int ****)local_2c != &local_30) {
      do {
        ppiStack_8 = (int **)ppppiVar8[4];
        pcVar7 = (char *)(**(code **)(*piVar3 + 0x40))((void *)(piVar3), ppiStack_8);
        if (pcVar7 != (char *)0x0) {
          this = (void *)FUN_00a3b640((void *)(unaff_ESI + 0x18),(uint *)&ppiStack_8);
          pcVar5 = pcVar7;
          do {
            pcVar9 = pcVar5;
            pcVar5 = pcVar9 + 1;
          } while (*pcVar9 != '\0');
          FUN_00454cb0(this,pcVar7,pcVar9);
        }
        ppppiVar8 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar8);
      } while (ppppiVar8 != &local_30);
    }
    uStack_10 = uStack_10 & 0xffffff00;
    puVar2 = puStack_28;
    while (puVar2 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
      puVar1 = (undefined4 *)puVar2[1];
      FUN_00f47380((int)puVar2);
      puVar2 = puVar1;
    }
  }
  uStack_10 = 0xffffffff;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  ExceptionList = pvStack_18;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_30
#undef local_2c
#undef puStack_28
#undef uStack_24
#undef uStack_20
#undef pvStack_18
#undef uStack_10
#undef pvStack_c
#undef ppiStack_8
#undef local_4
#undef DAT_01553a24
#define DAT_01553a24 (*(int * *)GIMG(0x1553a24))

// FUN_00a3b890 @ 0x00a3b890 (SporeApp(V2).c:1003634) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01553a24
#define DAT_01553a24 (*(undefined4 *)GIMG(0x1553a24))
undefined4 FUN_00a3b890_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01219a60();
  undefined **ppuVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **unaff_EBX;
  undefined **ppuVar4;
#define local_28 GHIDRA_FVAR(undefined **, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01219a60;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = (void *)0x0;
  local_28 = &PTR_LAB_01402ee0;
  local_24 = DAT_01553a24;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)FUN_008de1a0();
  uVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &local_20,&local_28,0);
  ppuVar1 = local_28;
  for (ppuVar4 = unaff_EBX; ppuVar4 != ppuVar1; ppuVar4 = ppuVar4 + 3) {
    uVar3 = FUN_00a3b720(*ppuVar4);
  }
  if ((unaff_EBX != (undefined **)0x0) && (unaff_EBX[-1] != (undefined *)0x0)) {
    uVar3 = FUN_00f47380((int)unaff_EBX);
  }
  ExceptionList = local_18;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_01553a24
#define DAT_01553a24 (*(int * *)GIMG(0x1553a24))

// FUN_00a3bb60 @ 0x00a3bb60 (SporeApp(V2).c:1003675) [vcall_this]
undefined4 FUN_00a3bb60(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)SP_MessageServer();
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x2b0c259,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x22d1adc,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x248975f,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x2489766,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x248976a,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x52d9bab,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x539a4ce,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    uVar3 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x539a4cf,0xffffd8f1);
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00a3bc70 @ 0x00a3bc70 (SporeApp(V2).c:1003747) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_0166eae0
#undef DAT_0166eae4
#undef DAT_0166eae8
#define DAT_0166eae0 (*(undefined4 *)GIMG(0x166eae0))
#define DAT_0166eae4 (*(undefined4 *)GIMG(0x166eae4))
#define DAT_0166eae8 (*(undefined4 *)GIMG(0x166eae8))
void FUN_00a3bc70_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0xb8);
  float fVar1;
  uint uVar2;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FARR(float, [7], 0x60)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define auStack_3c GHIDRA_FARR(undefined1, [12], 0x3c)
#define local_30 GHIDRA_FARR(float, [9], 0x30)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar6 = (int *)FUN_0067dd10();
  if (piVar6 == (int *)0x0) {
    return;
  }
  local_a8 = DAT_0166eae0;
  local_b4 = DAT_0166eae0;
  local_90 = DAT_0166ebf0;
  local_8c = DAT_0166ebf4;
  local_88 = DAT_0166ebf8;
  local_9c = DAT_0166eba8;
  local_98 = DAT_0166ebac;
  local_94 = DAT_0166ebb0;
  local_84 = DAT_0166ebb8;
  local_80 = DAT_0166ebbc;
  local_a4 = DAT_0166eae4;
  local_a0 = DAT_0166eae8;
  local_b0 = DAT_0166eae4;
  local_ac = DAT_0166eae8;
  local_7c = DAT_0166ebc0;
  if (*(char *)((int)this + 0x14) == '\0') {
    FUN_007c3d30(param_1,&local_a8,&local_90,&local_9c,&local_84);
    local_ac = local_a0;
    local_b4 = local_a8;
    local_b0 = local_a4;
    if (((ABS(local_a8) != 0.0) && (0x7effffff < ((int)local_a8 - 0x800000U & 0x7f800000))) &&
       (0x7ffffe < (int)ABS(local_a8) - 1U)) {
      return;
    }
    if (((ABS(local_a4) != 0.0) && (0x7effffff < ((int)local_a4 - 0x800000U & 0x7f800000))) &&
       (0x7ffffe < (int)ABS(local_a4) - 1U)) {
      return;
    }
    if (((ABS(local_a0) != 0.0) && (0x7effffff < ((int)local_a0 - 0x800000U & 0x7f800000))) &&
       (0x7ffffe < (int)ABS(local_a0) - 1U)) {
      return;
    }
    if (*(char *)((int)this + 0x15) == '\0') {
      fVar1 = *(float *)((int)this + 0x6e0);
      if (fVar1 != 0.0) {
        local_b4 = fVar1 * local_84 + local_a8;
        local_b0 = local_80 * fVar1 + local_a4;
        local_ac = local_7c * fVar1 + local_a0;
      }
      fVar1 = *(float *)((int)this + 0x6e4);
      if (fVar1 != 0.0) {
        local_b4 = fVar1 * local_90 + local_b4;
        local_b0 = local_8c * fVar1 + local_b0;
        local_ac = local_88 * fVar1 + local_ac;
      }
      fVar1 = *(float *)((int)this + 0x6e8);
      if (fVar1 != 0.0) {
        local_b4 = fVar1 * local_9c + local_b4;
        local_b0 = local_98 * fVar1 + local_b0;
        local_ac = local_94 * fVar1 + local_ac;
      }
    }
    else {
      puVar7 = (undefined *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      if (puVar7 == &DAT_01654c00) {
        uVar9 = *(undefined4 *)((int)this + 0x724);
        *(undefined4 *)((int)this + 0x728) = *(undefined4 *)((int)this + 0x71c);
        *(undefined4 *)((int)this + 0x72c) = *(undefined4 *)((int)this + 0x720);
      }
      else {
        piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
        piVar6 = (int *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
        puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x54))((void *)(piVar6), &fStack_74);
        *(undefined4 *)((int)this + 0x728) = *puVar8;
        *(undefined4 *)((int)this + 0x72c) = puVar8[1];
        uVar9 = puVar8[2];
      }
      pfVar12 = (float *)((int)this + 0x728);
      *(undefined4 *)((int)this + 0x730) = uVar9;
      fVar1 = *pfVar12;
      uVar9 = FUN_0059ab10((uint)fVar1);
      if (((char)uVar9 == '\0') && (0x7ffffe < (int)ABS(fVar1) - 1U)) {
        return;
      }
      uVar2 = *(uint *)((int)this + 0x72c);
      uVar9 = FUN_0059ab10(uVar2);
      if (((char)uVar9 == '\0') && (0x7ffffe < (uVar2 & 0x7fffffff) - 1)) {
        return;
      }
      uVar2 = *(uint *)((int)this + 0x730);
      uVar9 = FUN_0059ab10(uVar2);
      if (((char)uVar9 == '\0') && (0x7ffffe < (uVar2 & 0x7fffffff) - 1)) {
        return;
      }
      local_ac = *(float *)((int)this + 0x730);
      local_b4 = *pfVar12;
      local_b0 = *(float *)((int)this + 0x72c);
      bVar5 = false;
      switch((int)(puVar7)) {
      case 0x1654c01: ;
      case 0x1654c02: ;
      case 0x1654c04: ;
      case 0x1654c10: ;
        bVar5 = true;
        break;
      case 0x1654c05: ;
        piVar6 = (int *)FUN_0067cb00();
        iVar11 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
        bVar5 = iVar11 == 1;
      }
      uVar9 = FUN_0041dd30(&local_a8,pfVar12);
      if ((char)uVar9 != '\0') {
        if (bVar5) {
          pfVar10 = FUN_00449c20(afStack_c,pfVar12);
        }
        else {
          pfVar10 = &local_9c;
        }
        fStack_74 = *pfVar10;
        fVar1 = local_a4 - *(float *)((int)this + 0x72c);
        fStack_70 = pfVar10[1];
        fVar4 = local_a0 - *(float *)((int)this + 0x730);
        fStack_6c = pfVar10[2];
        piVar6 = (int *)((int)this + 0x18);
        fStack_78 = SQRT(fVar4 * fVar4 + fVar1 * fVar1 +
                         (local_a8 - *pfVar12) * (local_a8 - *pfVar12));
        fVar13 = FUN_00a1a110(piVar6,fStack_78);
        fVar1 = (float)fVar13;
        local_b4 = fStack_74 * fVar1 + local_b4;
        local_b0 = fStack_70 * fVar1 + local_b0;
        local_ac = fStack_6c * fVar1 + local_ac;
        FUN_00a1a1c0(piVar6,&fStack_68);
        FUN_00a1a1a0(piVar6,&fStack_64);
        if (fStack_68 != fStack_64) {
          if (fStack_68 <= fStack_78) {
            if (fStack_78 <= fStack_64) {
              local_b8 = (fStack_78 - fStack_68) / (fStack_64 - fStack_68);
            }
            else {
              local_b8 = 1.0;
            }
          }
          else {
            local_b8 = 0.0;
          }
          fVar13 = FUN_00a1a110((int *)((int)this + 0x37c),local_b8);
          fStack_78 = (float)fVar13;
          fVar1 = *(float *)((int)this + 0x6e0);
          if (fVar1 != 0.0) {
            local_b4 = fVar1 * local_84 * fStack_78 + local_b4;
            local_b0 = local_80 * fVar1 * fStack_78 + local_b0;
            local_ac = local_7c * fVar1 * fStack_78 + local_ac;
          }
          fVar1 = *(float *)((int)this + 0x6e4);
          if (fVar1 != 0.0) {
            local_b4 = fVar1 * local_90 * fStack_78 + local_b4;
            local_b0 = local_8c * fVar1 * fStack_78 + local_b0;
            local_ac = local_88 * fVar1 * fStack_78 + local_ac;
          }
          fVar1 = *(float *)((int)this + 0x6e8);
          if (fVar1 != 0.0) {
            local_b4 = fVar1 * local_9c * fStack_78 + local_b4;
            local_b0 = local_98 * fVar1 * fStack_78 + local_b0;
            local_ac = local_94 * fVar1 * fStack_78 + local_ac;
          }
        }
      }
    }
  }
  else {
    local_b4 = *(float *)((int)this + 0x6e0);
    local_b0 = *(float *)((int)this + 0x6e4);
    local_ac = *(float *)((int)this + 0x6e8);
    local_a8 = local_b4;
    local_a4 = local_b0;
    local_a0 = local_ac;
  }
  if (((local_b4 == 0.0) && (local_b0 == 0.0)) && (local_ac == 0.0)) {
    local_b4 = 0.01;
  }
  local_60[0] = local_84;
  local_60[1] = local_80;
  local_60[2] = local_7c;
  local_60[3] = local_90;
  local_60[4] = local_8c;
  local_60[5] = local_88;
  local_60[6] = local_9c;
  local_44 = local_98;
  local_40 = local_94;
  if (((local_b4 != *(float *)((int)this + 0x6ec)) || (local_b0 != *(float *)((int)this + 0x6f0)))
     || ((local_ac != *(float *)((int)this + 0x6f4) ||
         (bVar5 = operator_ne_T(local_60,(float *)((int)this + 0x6f8)), bVar5)))) {
    pfVar12 = local_60;
    pfVar10 = (float *)((int)this + 0x6f8);
    for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
      *pfVar10 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar10 = pfVar10 + 1;
    }
    *(float *)((int)this + 0x6ec) = local_b4;
    *(float *)((int)this + 0x6f0) = local_b0;
    *(float *)((int)this + 0x6f4) = local_ac;
    FUN_0041ded0(local_30,(int)local_60);
    piVar6 = (int *)SP_MessageServer();
    if (piVar6 != (int *)0x0) {
      local_60[0] = local_b4;
      local_60[2] = local_ac;
      local_60[1] = local_b0;
      pcVar3 = *(code **)(*piVar6 + 0x14);
      pfVar12 = local_30;
      pfVar10 = local_60 + 3;
      for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
        *pfVar10 = *pfVar12;
        pfVar12 = pfVar12 + 1;
        pfVar10 = pfVar10 + 1;
      }
      (*pcVar3)(0x20c089c,local_60,0);
    }
    piVar6 = (int *)FUN_0067cb00();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
    (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0,&local_b4,local_30);
    (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 1,&local_b4,auStack_3c);
  }
  return;
}
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_60
#undef local_44
#undef local_40
#undef auStack_3c
#undef local_30
#undef afStack_c
#undef DAT_0166eae0
#undef DAT_0166eae4
#undef DAT_0166eae8
#define DAT_0166eae0 (*(float *)GIMG(0x166eae0))
#define DAT_0166eae4 (*(float *)GIMG(0x166eae4))
#define DAT_0166eae8 (*(float *)GIMG(0x166eae8))

// FUN_00a3c5a0 @ 0x00a3c5a0 (SporeApp(V2).c:1004014) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00a3c5a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01215338();
  undefined4 stack0xffffffd8;
  char *pcVar1;
  void *pvVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int *unaff_EBP;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar2 = ExceptionList;
  puStack_8 = &LAB_01215338;
  local_c = ExceptionList;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  ExceptionList = &local_c;
  *(undefined4 *)(param_1 + 0x6e0) = 0;
  pcVar1 = (char *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x6e4) = 0;
  *(undefined4 *)(param_1 + 0x6e8) = 0;
  *pcVar1 = '\0';
  *(undefined1 *)(param_1 + 0x15) = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    local_24 = (int *)0x0;
    local_4 = 0;
    piVar5 = (int *)EA_Audio_GetSystemAT();
    piVar3 = local_24;
    if (local_24 != (int *)0x0) {
      local_24 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), *(undefined4 *)(param_1 + 0xc),&local_24,0x21407ee);
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 0x24))((void *)(local_24), 0xfd5197b0,pcVar1);
      cVar4 = (**(code **)(*unaff_EBP + 0x44))((void *)(unaff_EBP), 0x64d7be3c,&local_24,&stack0xffffffd8);
      if (cVar4 != '\0') {
        *(undefined4 *)(param_1 + 0x6e0) = *puStack_20;
        *(undefined4 *)(param_1 + 0x6e4) = puStack_20[1];
        *(undefined4 *)(param_1 + 0x6e8) = puStack_20[2];
      }
      FUN_00a1a9d0((void *)(param_1 + 0x37c),local_24,0xb0f0b4a5);
      if ((*pcVar1 == '\0') && (cVar4 = (**(code **)(*local_24 + 0x18))((void *)(local_24), 0x16074fa6), cVar4 != '\0'))
      {
        cVar4 = '\x01';
      }
      else {
        cVar4 = '\0';
      }
      *(char *)(param_1 + 0x15) = cVar4;
      if (cVar4 != '\0') {
        FUN_00a1a9d0((void *)(param_1 + 0x18),local_24,0x16074fa6);
      }
    }
    local_4 = 0xffffffff;
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))((void *)(local_24));
    }
    ExceptionList = local_c;
    return GHIDRA_UNKNOWN_RET;
  }
  ExceptionList = pvVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef puStack_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3c710 @ 0x00a3c710 (SporeApp(V2).c:1004089) [vcall_this]
undefined4 FUN_00a3c710(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)SP_MessageServer();
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x2b0c259);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x22d1adc);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x248975f);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x2489766);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x248976a);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x52d9bab);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x539a4ce);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x539a4cf);
  }
  uVar3 = FUN_00a3c5a0(param_1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00a3c970 @ 0x00a3c970 (SporeApp(V2).c:1004161) [code_label, partial_var, regvars]
#undef DAT_0166eae0
#undef DAT_0166eae4
#undef DAT_0166eae8
#define DAT_0166eae0 (*(undefined4 *)GIMG(0x166eae0))
#define DAT_0166eae4 (*(undefined4 *)GIMG(0x166eae4))
#define DAT_0166eae8 (*(undefined4 *)GIMG(0x166eae8))
undefined4 * FUN_00a3c970(undefined4 *param_1)
{
  extern uint LAB_01219a8e();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01219a8e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb394;
  local_4 = 1;
  uStack_3 = 0;
  *param_1 = &PTR_FUN_014538c8;
  param_1[2] = &PTR_LAB_014538c0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  sym_0ResponseCurve(param_1 + 6);
  local_4 = CONCAT31(uStack_3,2);
  sym_0ResponseCurve(param_1 + 0xdf);
  param_1[0x1c7] = DAT_0166eae0;
  param_1[0x1c8] = DAT_0166eae4;
  param_1[0x1c9] = DAT_0166eae8;
  param_1[0x1ca] = DAT_0166eae0;
  param_1[0x1cb] = DAT_0166eae4;
  param_1[0x1cc] = DAT_0166eae8;
  ExceptionList = local_c;
  return param_1;
}
#undef DAT_0166eae0
#undef DAT_0166eae4
#undef DAT_0166eae8
#define DAT_0166eae0 (*(float *)GIMG(0x166eae0))
#define DAT_0166eae4 (*(float *)GIMG(0x166eae4))
#define DAT_0166eae8 (*(float *)GIMG(0x166eae8))

// FUN_00a3ca60 @ 0x00a3ca60 (SporeApp(V2).c:1004197)
undefined4 * FUN_00a3ca60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x37c);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x38c))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 0x18);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x28))) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013eb394;
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a3cac0 @ 0x00a3cac0 (SporeApp(V2).c:1004220)
void FUN_00a3cac0(uint param_1, int *param_2)
{
  uint uVar1;
  int *piVar2;
  
  piVar2 = param_2;
  uVar1 = param_1;
  param_1 = *(uint *)(param_1 + 8);
  FUN_0093aa70(param_2,&param_1,1,0);
  param_1 = *(uint *)(uVar1 + 0xc);
  FUN_0093aa70(piVar2,&param_1,1,0);
  param_1 = *(uint *)(uVar1 + 0x10);
  FUN_0093aa70(piVar2,&param_1,1,0);
  return;
}

// FUN_00a3cce0 @ 0x00a3cce0 (SporeApp(V2).c:1004239) [ci_lift, code_label, regvars, vcall_this]
void FUN_00a3cce0_ghidra(int *param_1)
{
  extern uint LAB_01219af4();
  undefined4 *puVar1;
  int *unaff_retaddr;
  undefined *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_01219af4;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/MixEventInline",0);
  local_4 = (undefined4 *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_01453920;
  }
  local_4 = (undefined4 *)0xffffffff;
  puVar2 = PTR_s_mixevent_01553c4c;
  (**(code **)(*param_1 + 0x18))((void *)(param_1), PTR_s_mixevent_01553c4c,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Swarm",0);
  pvStack_c = (void *)0x1;
  local_4 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_pfnAPC_010829f0_01453908;
  }
  pvStack_c = (void *)0xffffffff;
  (**(code **)(*unaff_retaddr + 0x14))((void *)(unaff_retaddr), "mixevent",puVar1);
  ExceptionList = puVar2;
  return;
}

// FUN_00a3cdb0 @ 0x00a3cdb0 (SporeApp(V2).c:1004285) [code_label]
#undef _DAT_01676454
#undef _DAT_0167645c
#undef _DAT_01676460
#undef _DAT_01676468
#undef _DAT_0167646c
#define _DAT_01676454 (*(undefined4 *)GIMG(0x1676454))
#define _DAT_0167645c (*(undefined4 *)GIMG(0x167645c))
#define _DAT_01676460 (*(undefined4 *)GIMG(0x1676460))
#define _DAT_01676468 (*(undefined4 *)GIMG(0x1676468))
#define _DAT_0167646c (*(undefined4 *)GIMG(0x167646c))
void FUN_00a3cdb0(void)
{
  extern uint LAB_00a3cb20();
  _DAT_01676454 = FUN_00a3cce0;
  _DAT_0167645c = &LAB_00a3cb20;
  _DAT_01676460 = FUN_00a3cac0;
  _DAT_01676468 = 1;
  _DAT_0167646c = 2;
  return;
}
#undef _DAT_01676454
#undef _DAT_0167645c
#undef _DAT_01676460
#undef _DAT_01676468
#undef _DAT_0167646c

// FUN_00a3cdf0 @ 0x00a3cdf0 (SporeApp(V2).c:1004298) [ci_lift]
void FUN_00a3cdf0_ghidra(int param_1)
{
  FUN_005ca880();
  *(undefined1 *)(param_1 + 0x18) = 1;
  return;
}

// FUN_00a3ce10 @ 0x00a3ce10 (SporeApp(V2).c:1004308) [ci_lift]
void FUN_00a3ce10_ghidra(int param_1)
{
  if (*(char *)(param_1 + 0x18) != '\0') {
    FUN_005ca880();
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  return;
}

// FUN_00a3cea0 @ 0x00a3cea0 (SporeApp(V2).c:1004322) [ci_lift, code_label, unknown_ret]
#undef _DAT_01676458
#undef _DAT_0167645c
#undef _DAT_01676468
#undef _DAT_0167646c
#define _DAT_01676458 (*(undefined4 *)GIMG(0x1676458))
#define _DAT_0167645c (*(undefined4 *)GIMG(0x167645c))
#define _DAT_01676468 (*(undefined4 *)GIMG(0x1676468))
#define _DAT_0167646c (*(undefined4 *)GIMG(0x167646c))
undefined4 FUN_00a3cea0_ghidra(void)
{
  extern uint LAB_00a3cb20();
  extern uint LAB_00a3ce40();
  _DAT_01676458 = &LAB_00a3ce40;
  _DAT_0167645c = &LAB_00a3cb20;
  _DAT_01676468 = 1;
  _DAT_0167646c = 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_01676458
#undef _DAT_0167645c
#undef _DAT_01676468
#undef _DAT_0167646c

// FUN_00a3cef0 @ 0x00a3cef0 (SporeApp(V2).c:1004334) [code_label, frame, regvars, vcall_this]
void FUN_00a3cef0(void *this, undefined4 *param_1, undefined4 param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01219b1f();
  float fVar1;
  int *piVar2;
  int iVar3;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [2], 0x20)
#define auStack_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_01219b1f;
  local_c = ExceptionList;
  if (0 < param_3) {
    local_34 = param_3;
    ExceptionList = &local_c;
    do {
      if (*param_4 == 1) {
        fVar1 = (float)param_4[1];
        puStack_30 = param_1;
        piVar2 = (int *)EA_Audio_GetSystemAT();
        iVar3 = (**(code **)(*piVar2 + 0xf8))((void *)(piVar2), param_1);
        if (iVar3 == 0) {
          piVar2 = (int *)EA_Audio_GetSystemAT();
          piVar2 = (int *)(**(code **)(*piVar2 + 0x174))((void *)(piVar2), *(undefined4 *)((int)this + 4));
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,fVar1,1);
          }
        }
        else {
          piStack_38 = (int *)0x0;
          iStack_4 = 0;
          sym_1_find_082850((void *)((int)this + 0xc),aiStack_20,(uint *)&puStack_30);
          if (aiStack_20[0] == *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)
             ) {
            puStack_30 = FUN_00a17090(0x1c);
            GHIDRA_PART(uchar, iStack_4, 0) = 1;
            if (puStack_30 == (undefined4 *)0x0) {
              piVar2 = (int *)0x0;
            }
            else {
              piVar2 = (int *)PB_ctor(puStack_30,this);
            }
            iStack_4 = (uint)GHIDRA_PART(uint3, iStack_4, 1) << 8;
            if (piVar2 != (int *)0x0) {
              (**(code **)*piVar2)((void *)(piVar2));
              piStack_38 = piVar2;
            }
            FUN_00fccdd0(piStack_38,param_1);
            PB_SetValue(piStack_38,fVar1);
            puStack_28 = param_1;
            piStack_24 = piStack_38;
            if (piStack_38 != (int *)0x0) {
              (**(code **)*piStack_38)((void *)(piStack_38));
            }
            uStack_2c = uStack_2c & 0xffffff00;
            GHIDRA_PART(uchar, iStack_4, 0) = 2;
            FUN_00a136f0((void *)((int)this + 0xc),auStack_18,(uint *)&puStack_28);
            iStack_4 = (uint)GHIDRA_PART(uint3, iStack_4, 1) << 8;
            if (piStack_24 != (int *)0x0) {
              (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
            }
            piVar2 = (int *)EA_Audio_GetSystemAT();
            piVar2 = (int *)(**(code **)(*piVar2 + 0x174))((void *)(piVar2), *(undefined4 *)((int)this + 4));
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 0x18))((void *)(piVar2), param_1,piStack_38);
            }
          }
          else {
            piVar2 = *(int **)(aiStack_20[0] + 4);
            if (piVar2 != (int *)0x0) {
              (**(code **)*piVar2)((void *)(piVar2));
              piStack_38 = piVar2;
            }
            PB_SetValue(piStack_38,fVar1);
          }
          iStack_4 = 0xffffffff;
          if (piStack_38 != (int *)0x0) {
            (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
          }
        }
      }
      else if (*param_4 == 2) {
        (**(code **)(**(int **)((int)this + 8) + 0x18))
                  ((void *)(*(int *)((int)this + 8)), *(undefined4 *)((int)this + 4),param_1,param_2,param_4[1],param_4[2]);
      }
      local_34 = local_34 + -1;
      param_4 = param_4 + 3;
    } while (local_34 != 0);
  }
  ExceptionList = local_c;
  return;
}
#undef piStack_38
#undef local_34
#undef puStack_30
#undef uStack_2c
#undef puStack_28
#undef piStack_24
#undef aiStack_20
#undef auStack_18
#undef local_c
#undef puStack_8
#undef iStack_4

// FUN_00a3d150 @ 0x00a3d150 (SporeApp(V2).c:1004439) [ci_lift, code_label, regvars, vcall_this, vcall_this_explicit, vcall_unknown_this]
void FUN_00a3d150_ghidra(int param_1)
{
  extern uint LAB_01219b3b();
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iStack_1c;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01219b3b;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar5 = (int *)EA_Audio_GetSystemAT();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x174))((void *)(piVar5), *(undefined4 *)(param_1 + 4));
  if (piVar5 != (int *)0x0) {
    piVar7 = *(int **)(param_1 + 0x10);
    iVar8 = *piVar7;
    if (iVar8 == 0) {
      piVar7 = piVar7 + 1;
      iVar8 = *piVar7;
      while (iVar8 == 0) {
        piVar7 = piVar7 + 1;
        iVar8 = *piVar7;
      }
      iVar8 = *piVar7;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4);
    while (iVar8 != iVar1) {
      piVar2 = *(int **)(iVar8 + 4);
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
      iVar3 = *piVar5;
      uVar6 = (**(code **)(*piVar2 + 0x18))(piVar2);
      (**(code **)(iVar3 + 0x1c))(uVar6);
      iVar8 = *(int *)(iVar8 + 8);
      while (param_1 = iStack_1c, iVar8 == 0) {
        piVar2 = piVar7 + 1;
        piVar7 = piVar7 + 1;
        iVar8 = *piVar2;
      }
    }
    FUN_00a24480((void *)(param_1 + 0xc),*(int *)(param_1 + 0x10),*(uint *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_00a24480((void *)(param_1 + 0xc),*(int *)(param_1 + 0x10),*(uint *)(param_1 + 0x14));
  puVar4 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if ((1 < *(uint *)(param_1 + 0x14)) && (puVar4 != *(undefined4 **)(param_1 + 0x3c))) {
    if ((*(undefined4 **)(param_1 + 0x30) <= puVar4) && (puVar4 < *(undefined4 **)(param_1 + 0x34)))
    {
      *puVar4 = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 **)(param_1 + 0x28) = puVar4;
      ExceptionList = pvStack_10;
      return;
    }
    FUN_00f47380((int)puVar4);
  }
  ExceptionList = pvStack_10;
  return;
}

// FUN_00a3d2a0 @ 0x00a3d2a0 (SporeApp(V2).c:1004511) [ci_lift, code_label, regvars, vcall_unknown_this]
int FUN_00a3d2a0_ghidra(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
{
  extern uint LAB_01219b64();
  int iVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219b64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_00a49390(DAT_0166eea0);
  piVar2 = getbytes(0x444,"EAPd/Mixer");
  *(int **)(iVar1 + 0x28) = piVar2;
  local_4 = 0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = iVar1;
    piVar2[1] = 0;
    iVar3 = sys_getvoicemanager();
    piVar2[2] = iVar3;
    FUN_00a144c0(piVar2 + 3);
  }
  local_4 = 0xffffffff;
  *(int **)(iVar1 + 0x28) = piVar2;
  if (param_3 == 1) {
    (**(code **)(*(int *)piVar2[2] + 0x14))
              (*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),piVar2 + 1);
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_00a3d360 @ 0x00a3d360 (SporeApp(V2).c:1004551)
void FUN_00a3d360(int param_1)
{
  FUN_00a3d150(*(int *)(param_1 + 0x28));
  FUN_00a49650(*(undefined4 *)(param_1 + 0x28));
  return;
}

// FUN_00a3d380 @ 0x00a3d380 (SporeApp(V2).c:1004561) [code_label, frame, regvars, reloc_const_func, reloc_const_lab]
undefined4 FUN_00a3d380(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a3ced0();
  extern uint LAB_00a3d120();
  uint *puVar1;
  undefined3 extraout_var;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar1 = gensym(local_8,"mixer");
  DAT_0166ee90 = *puVar1;
  DAT_0166ee94 = (byte *)puVar1[1];
  puVar1 = gensym(local_8,"use");
  DAT_0166ee98 = *puVar1;
  DAT_0166ee9c = puVar1[1];
  DAT_0166eea0 = EA_Audio_Eapd_class_new_m2(DAT_0166ee90,DAT_0166ee94,((int)FUN_00a3d2a0),((int)FUN_00a3d360),0x30,0,9,0);
  EA_Audio_Eapd_class_addmethod1(DAT_0166eea0,((int)LAB_00a3ced0),DAT_0166ee98,DAT_0166ee9c,2,0);
  class_addanything(DAT_0166eea0,((int)LAB_00a3d120));
  return CONCAT31(extraout_var,1);
}
#undef local_8

// FUN_00a3d430 @ 0x00a3d430 (SporeApp(V2).c:1004582)
int FUN_00a3d430(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x20);
  while( true ) {
    if (iVar1 == *(int *)((int)this + 0x24)) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x14) == param_1) break;
    iVar1 = iVar1 + 0x28;
  }
  return iVar1;
}

// FUN_00a3d460 @ 0x00a3d460 (SporeApp(V2).c:1004600)
void FUN_00a3d460(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00a3d480 @ 0x00a3d480 (SporeApp(V2).c:1004614)
int FUN_00a3d480(void *this, char *param_1)
{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x20);
  iVar1 = *(int *)((int)this + 0x24);
  while( true ) {
    if (iVar3 == iVar1) {
      return 0;
    }
    cVar2 = FUN_00555020((int *)(iVar3 + 0x18),param_1);
    if (cVar2 != '\0') break;
    iVar3 = iVar3 + 0x28;
  }
  return iVar3;
}

// FUN_00a3d4c0 @ 0x00a3d4c0 (SporeApp(V2).c:1004636)
int * FUN_00a3d4c0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 5,"EASTL",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x20 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00a3d520 @ 0x00a3d520 (SporeApp(V2).c:1004656)
undefined4 * FUN_00a3d520(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"EASTL",0);
  }
  FUN_00898b80(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00a3d580 @ 0x00a3d580 (SporeApp(V2).c:1004673)
void FUN_00a3d580(uint *param_1)
{
  uint uVar1;
  
  FUN_00bdc770(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  return;
}

// FUN_00a3d5b0 @ 0x00a3d5b0 (SporeApp(V2).c:1004688)
undefined4 * FUN_00a3d5b0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0xc,"EASTL",0);
  }
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 3;
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  FUN_00898b80(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00a3d630 @ 0x00a3d630 (SporeApp(V2).c:1004713) [code_label, regvars]
undefined4 * FUN_00a3d630(void *this, undefined4 param_1, char *param_2)
{
  extern uint LAB_01219b98();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01219b98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = param_1;
  local_4 = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 0x18),param_2);
  ExceptionList = local_c;
  return this;
}

// FUN_00a3d690 @ 0x00a3d690 (SporeApp(V2).c:1004738)
void FUN_00a3d690(uint *param_1)
{
  uint uVar1;
  
  uVar1 = param_1[6];
  if ((1 < (int)(param_1[8] - uVar1)) && (uVar1 != 0)) {
    FUN_00f47380(uVar1);
  }
  FUN_00bdc770(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  return;
}

// FUN_00a3d6e0 @ 0x00a3d6e0 (SporeApp(V2).c:1004757)
void FUN_00a3d6e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      puVar2[2] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0xc;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00a3d7a5;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0xc,"EASTL",0);
LAB_00a3d7a5: ;
  puVar3 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// FUN_00a3d810 @ 0x00a3d810 (SporeApp(V2).c:1004823) [code_label, regvars]
int * FUN_00a3d810(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 8) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      FUN_00a3d5b0(puVar1 + 3,param_2 + 3);
    }
    *param_1 = *param_1 + 0x20;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a3d8a0 @ 0x00a3d8a0 (SporeApp(V2).c:1004852)
int FUN_00a3d8a0(uint *param_1, uint *param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != param_2) {
    do {
      uVar1 = param_1[6];
      if ((1 < (int)(param_1[8] - uVar1)) && (uVar1 != 0)) {
        FUN_00f47380(uVar1);
      }
      uVar1 = param_1[1];
      for (uVar3 = *param_1; uVar3 < uVar1; uVar3 = uVar3 + 0x20) {
        iVar2 = *(int *)(uVar3 + 0xc);
        if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
          FUN_00f47380(iVar2);
        }
      }
      uVar1 = *param_1;
      if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
        FUN_00f47380(uVar1);
      }
      param_1 = param_1 + 10;
      param_3 = param_3 + 0x28;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00a3d920 @ 0x00a3d920 (SporeApp(V2).c:1004886) [code_label, frame, regvars]
undefined4 FUN_00a3d920(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01219b80();
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
#define local_2c GHIDRA_FARR(int, [2], 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FARR(undefined1 *, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219b80;
  local_c = ExceptionList;
  if (param_1[1] == *param_1) {
    return 0;
  }
  ExceptionList = &local_c;
  FUN_0061eba0(param_1);
  FUN_0061ec30(param_1);
  pcVar1 = (char *)param_1[1];
  pcVar2 = (char *)*param_1;
  if ((pcVar1 != pcVar2) && (pcVar3 = pcVar2, pcVar2 != pcVar1)) {
    do {
      if (*pcVar3 == ' ') break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar1);
    if ((pcVar3 != pcVar1) && (uVar4 = (int)pcVar3 - (int)pcVar2, uVar4 != 0xffffffff)) {
      piVar5 = FUN_00608310(param_1,local_2c,uVar4);
      local_4 = 0;
      if (piVar5 != param_2) {
        FUN_00454cb0(param_2,(void *)*piVar5,(undefined1 *)piVar5[1]);
      }
      local_4 = 0xffffffff;
      if ((1 < local_24 - local_2c[0]) && (local_2c[0] != 0)) {
        FUN_00f47380(local_2c[0]);
      }
      piVar5 = FUN_006082a0(param_1,local_1c,uVar4,0xffffffff);
      local_4 = 1;
      if (piVar5 != param_1) {
        FUN_00454cb0(param_1,(void *)*piVar5,(undefined1 *)piVar5[1]);
      }
      if ((1 < local_14 - (int)local_1c[0]) && (local_1c[0] != (undefined1 *)0x0)) {
        local_1c[0] = (undefined1 *)FUN_00f47380((int)local_1c[0]);
      }
      goto LAB_00a3da52;
    }
  }
  if (param_1 != param_2) {
    FUN_00454cb0(param_2,pcVar2,pcVar1);
  }
  local_1c[0] = (undefined1 *)*param_1;
  if (local_1c[0] != (undefined1 *)param_1[1]) {
    *local_1c[0] = 0;
    param_1[1] = *param_1;
  }
LAB_00a3da52: ;
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)local_1c[0] >> 8),1);
}
#undef local_2c
#undef local_24
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3da70 @ 0x00a3da70 (SporeApp(V2).c:1004954)
void FUN_00a3da70(uint *param_1, uint *param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 10) {
    uVar1 = param_1[6];
    if ((1 < (int)(param_1[8] - uVar1)) && (uVar1 != 0)) {
      FUN_00f47380(uVar1);
    }
    uVar1 = param_1[1];
    for (uVar3 = *param_1; uVar3 < uVar1; uVar3 = uVar3 + 0x20) {
      iVar2 = *(int *)(uVar3 + 0xc);
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
    }
    uVar1 = *param_1;
    if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
      FUN_00f47380(uVar1);
    }
  }
  return;
}

// FUN_00a3daf0 @ 0x00a3daf0 (SporeApp(V2).c:1004983)
int FUN_00a3daf0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 5,"EASTL",0);
  }
  FUN_00a3d810(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00a3db50 @ 0x00a3db50 (SporeApp(V2).c:1005000) [code_label, regvars]
int * FUN_00a3db50(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a3d4c0(this,param_1[1] - *param_1 >> 5);
  local_4 = 0;
  FUN_00a3d810((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_00a3dfa0 @ 0x00a3dfa0 (SporeApp(V2).c:1005023) [code_label, regvars]
void * FUN_00a3dfa0(void *this, int *param_1)
{
  extern uint LAB_01219b98();
  undefined4 *this_00;
  void *_Src;
  int iVar1;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219b98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a3db50(this,param_1);
  *(int *)((int)this + 0x14) = param_1[5];
  this_00 = (undefined4 *)((int)this + 0x18);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  _Src = (void *)param_1[6];
  local_4 = 0;
  iVar1 = param_1[7];
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this_00,_Size + 1);
  _Dst = (void *)*this_00;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 0x1c) = puVar2;
  *puVar2 = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00a3e040 @ 0x00a3e040 (SporeApp(V2).c:1005062) [code_label, frame, regvars]
void * FUN_00a3e040(int *param_1, int *param_2, void *param_3)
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
      FUN_00a3dfa0(param_3,param_1);
    }
    param_1 = param_1 + 10;
    param_3 = (void *)((int)param_3 + 0x28);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3e0d0 @ 0x00a3e0d0 (SporeApp(V2).c:1005092)
void FUN_00a3e0d0(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x28);
  FUN_00a3da70(*(uint **)(iVar1 + 0x20),*(uint **)(iVar1 + 0x24));
  iVar2 = *(int *)(iVar1 + 0x20);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = *(int *)(iVar1 + 0x10);
  if ((1 < *(int *)(iVar1 + 0x18) - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00a49650(*(undefined4 *)(param_1 + 0x28));
  return;
}

// FUN_00a3e130 @ 0x00a3e130 (SporeApp(V2).c:1005114)
uint * FUN_00a3e130(void *this, uint *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  puVar4 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar8 = (int)puVar2 - (int)puVar7 >> 5;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 5) < uVar8) {
      iVar5 = FUN_00a3daf0(uVar8,puVar7,puVar2);
      FUN_00bdc770(*(uint *)this,*(uint *)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(uint *)((int)this + 4) = uVar8 * 0x20 + iVar5;
      *(uint *)((int)this + 8) = uVar8 * 0x20 + iVar5;
      *(int *)this = iVar5;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 5;
    if (uVar6 < uVar8) {
      FUN_00a3f4d0(puVar7,puVar7 + uVar6 * 8,puVar1);
      FUN_00a3d810((int *)&param_1,
                   (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 5) * 0x20 + *puVar4),
                   (undefined4 *)puVar4[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
      return this;
    }
    puVar7 = FUN_00a3f4d0(puVar7,puVar2,puVar1);
    FUN_00bdc770((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
  }
  return this;
}

// FUN_00a3e220 @ 0x00a3e220 (SporeApp(V2).c:1005162)
void * FUN_00a3e220(uint *param_1, uint *param_2, void *param_3)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *this;
  
  if (param_2 != param_1) {
    puVar1 = param_2 + 6;
    puVar3 = (uint *)((int)param_3 + 0x18);
    do {
      param_2 = param_2 + -10;
      param_3 = (void *)((int)param_3 + -0x28);
      puVar2 = puVar1 + -10;
      this = puVar3 + -10;
      FUN_00a3e130(param_3,param_2);
      puVar3[-0xb] = puVar1[-0xb];
      if (puVar2 != this) {
        FUN_00454cb0(this,(void *)*puVar2,(undefined1 *)puVar1[-9]);
      }
      puVar1 = puVar2;
      puVar3 = this;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_00a3e280 @ 0x00a3e280 (SporeApp(V2).c:1005193) [code_label, regvars]
void FUN_00a3e280(void *this, uint *param_1, uint *param_2)
{
  extern uint LAB_01219c95();
  uint *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(uint **)((int)this + 4);
  if (puVar1 != *(uint **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 10;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (uint *)0x0) {
      ExceptionList = &local_c;
      FUN_00a3dfa0(puVar1,(int *)(puVar1 + -10));
    }
    local_4 = 0xffffffff;
    FUN_00a3e220(param_1,(uint *)((int)*(void **)((int)this + 4) + -0x28),*(void **)((int)this + 4))
    ;
    FUN_00a3e130(param_1,param_2);
    param_1[5] = param_2[5];
    if (param_2 + 6 != param_1 + 6) {
      FUN_00454cb0(param_1 + 6,(void *)param_2[6],(undefined1 *)param_2[7]);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x28;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x28;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_00a3e392;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x28,"EASTL",0);
LAB_00a3e392: ;
  puVar1 = *(uint **)this;
  this_00 = FUN_00a3e040((int *)puVar1,(int *)param_1,local_18);
  FUN_00a3d8a0(puVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_00a3dfa0(this_00,(int *)param_2);
  }
  puVar1 = *(uint **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00a3e040((int *)param_1,(int *)puVar1,(void *)((int)this_00 + 0x28));
  FUN_00a3d8a0(param_1,puVar1,(int)this_00 + 0x28);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 0x28);
  ExceptionList = local_c;
  return;
}

// FUN_00a3e440 @ 0x00a3e440 (SporeApp(V2).c:1005271) [code_label, regvars]
void FUN_00a3e440(void *this, uint *param_1)
{
  extern uint LAB_0120f721();
  uint *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(uint **)((int)this + 4);
  if (this_00 < *(uint **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(uint **)((int)this + 4) = this_00 + 10;
    local_4 = 0;
    if (this_00 != (uint *)0x0) {
      FUN_00a3dfa0(this_00,(int *)param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00a3e280(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00a3e4c0 @ 0x00a3e4c0 (SporeApp(V2).c:1005303) [code_label, frame, regvars, vcall_this]
uint FUN_00a3e4c0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_00a3e636();
  extern uint LAB_00a3e7e6();
  extern uint LAB_00a3e7fd();
  extern uint LAB_00a3e8d6();
  extern uint LAB_00a3e8fe();
  extern uint LAB_01219bde();
  wchar_t wVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  wchar_t *pwVar6;
  LPCWSTR pWVar7;
  uint uVar8;
  long lVar9;
  undefined4 *puVar10;
  uint *puVar11;
  int iVar12;
  LPCWSTR pWVar13;
  undefined4 uVar14;
  ushort *puVar15;
  char *pcVar16;
  wchar_t *pwVar17;
  ushort *puVar18;
  bool bVar19;
  double dVar20;
#define pcStack_94 GHIDRA_FVAR(char *, 0x94)
#define puStack_90 GHIDRA_FVAR(undefined *, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined *, 0x8c)
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define aiStack_68 GHIDRA_FARR(int, [2], 0x68)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define pcStack_58 GHIDRA_FVAR(char *, 0x58)
#define aiStack_54 GHIDRA_FARR(int, [2], 0x54)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define auStack_1c GHIDRA_FARR(uint, [2], 0x1c)
#define auStack_14 GHIDRA_FARR(uint, [2], 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01219bde;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_84 = this;
  pwVar6 = (wchar_t *)EA_XML_XmlReader_GetAttribute_17f770(param_1,(ushort *)L"number");
  pWVar7 = (LPCWSTR)EA_XML_XmlReader_GetAttribute_17f770(param_1,&DAT_013f3868);
  uVar8 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
  if ((char)uVar8 != '\0') {
    lVar9 = _wtol(pwVar6);
    puVar10 = EA_ConvertToString8(&pcStack_94,pWVar7,0xffffffff);
    uStack_4 = 0;
    puVar11 = FUN_00a3d630(&uStack_44,lVar9,(char *)*puVar10);
    uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),1);
    FUN_00a3e440((void *)((int)this + 0x20),puVar11);
    if ((1 < iStack_24 - iStack_2c) && (iStack_2c != 0)) {
      FUN_00f47380(iStack_2c);
    }
    FUN_00bdc770(uStack_44,uStack_40);
    if ((uStack_44 != 0) && (*(int *)(uStack_44 - 4) != 0)) {
      FUN_00f47380(uStack_44);
    }
    uStack_4 = 0xffffffff;
    if ((1 < (int)puStack_8c - (int)pcStack_94) && (pcStack_94 != (char *)0x0)) {
      FUN_00f47380((int)pcStack_94);
    }
    iVar3 = *(int *)((int)this + 0x24);
LAB_00a3e5f0: ;
    do {
      while (iVar12 = EA_XML_XmlReader_NodeType((int)param_1), iVar12 == 1) {
        pwVar17 = L"pattr";
        pwVar6 = (wchar_t *)EA_XML_XmlReader_Name((int)param_1);
        do {
          wVar1 = *pwVar6;
          bVar19 = (ushort)wVar1 < (ushort)*pwVar17;
          if (wVar1 != *pwVar17) {
LAB_00a3e636: ;
            uVar8 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
            goto LAB_00a3e63b;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar6[1];
          bVar19 = (ushort)wVar1 < (ushort)pwVar17[1];
          if (wVar1 != pwVar17[1]) goto LAB_00a3e636;
          pwVar6 = pwVar6 + 2;
          pwVar17 = pwVar17 + 2;
        } while (wVar1 != L'\0');
        uVar8 = 0;
LAB_00a3e63b: ;
        if (uVar8 != 0) goto LAB_00a3e8fe;
        pWVar7 = (LPCWSTR)EA_XML_XmlReader_GetAttribute_17f770(param_1,&DAT_013f3868);
        pWVar13 = (LPCWSTR)EA_XML_XmlReader_GetAttribute_17f770(param_1,(ushort *)L"value");
        FUN_00a3fb00((void *)(iVar3 + -0x28));
        iVar12 = *(int *)(iVar3 + -0x24);
        *(undefined4 *)(iVar12 + -0x20) = 2;
        puVar10 = EA_ConvertToString8(aiStack_54,pWVar7,0xffffffff);
        uStack_4 = 2;
        puVar11 = gensym(auStack_1c,(char *)*puVar10);
        *(uint *)(iVar12 + -0x1c) = *puVar11;
        *(uint *)(iVar12 + -0x18) = puVar11[1];
        uStack_4 = 0xffffffff;
        if ((1 < iStack_4c - aiStack_54[0]) && (aiStack_54[0] != 0)) {
          FUN_00f47380(aiStack_54[0]);
        }
        puVar10 = *(undefined4 **)(iVar12 + -0x10);
        if (puVar10 < *(undefined4 **)(iVar12 + -0xc)) {
          *(undefined4 **)(iVar12 + -0x10) = puVar10 + 3;
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
          }
        }
        else {
          uStack_80 = 0;
          uStack_7c = 0;
          uStack_78 = 0;
          FUN_00a3d6e0((void *)(iVar12 + -0x14),puVar10,&uStack_80);
        }
        iVar4 = *(int *)(iVar12 + -0x10);
        *(undefined4 *)(iVar4 + -0xc) = 2;
        *(undefined4 *)(iVar4 + -8) = *(undefined4 *)(iVar12 + -0x1c);
        *(undefined4 *)(iVar4 + -4) = *(undefined4 *)(iVar12 + -0x18);
        EA_ConvertToString8(aiStack_68,pWVar13,0xffffffff);
        pcStack_94 = &_Src_01667bac;
        puStack_90 = &_Src_01667bac;
        puStack_8c = &DAT_01667bad;
        uStack_4 = 4;
        uVar14 = FUN_00a3d920(aiStack_68,(int *)&pcStack_94);
        cVar5 = (char)uVar14;
        while (cVar5 != '\0') {
          puVar10 = *(undefined4 **)(iVar12 + -0x10);
          if (puVar10 < *(undefined4 **)(iVar12 + -0xc)) {
            *(undefined4 **)(iVar12 + -0x10) = puVar10 + 3;
            if (puVar10 != (undefined4 *)0x0) {
              *puVar10 = 0;
              puVar10[1] = 0;
              puVar10[2] = 0;
            }
          }
          else {
            uStack_74 = 0;
            uStack_70 = 0;
            uStack_6c = 0;
            FUN_00a3d6e0((void *)(iVar12 + -0x14),puVar10,&uStack_74);
          }
          iVar4 = *(int *)(iVar12 + -0x10);
          bVar19 = true;
          pcVar16 = pcStack_94;
          if (*pcStack_94 == '\0') {
LAB_00a3e7e6: ;
            *(undefined4 *)(iVar4 + -0xc) = 1;
            dVar20 = strtod(pcStack_94,&pcStack_58);
            *(float *)(iVar4 + -8) = (float)dVar20;
          }
          else {
            do {
              if (!bVar19) goto LAB_00a3e7fd;
              cVar5 = *pcVar16;
              if (((cVar5 < '0') || ('9' < cVar5)) && (cVar5 != '.')) {
                bVar19 = false;
              }
              else {
                bVar19 = true;
              }
              pcVar16 = pcVar16 + 1;
            } while (*pcVar16 != '\0');
            if (bVar19) goto LAB_00a3e7e6;
LAB_00a3e7fd: ;
            *(undefined4 *)(iVar4 + -0xc) = 2;
            puVar11 = gensym(auStack_14,pcStack_94);
            *(uint *)(iVar4 + -8) = *puVar11;
            *(uint *)(iVar4 + -4) = puVar11[1];
          }
          uVar14 = FUN_00a3d920(aiStack_68,(int *)&pcStack_94);
          cVar5 = (char)uVar14;
        }
        (**(code **)(*param_1 + 0xc))((void *)(param_1));
        if ((1 < (int)puStack_8c - (int)pcStack_94) && (pcStack_94 != (char *)0x0)) {
          FUN_00f47380((int)pcStack_94);
        }
        uStack_4 = 0xffffffff;
        if ((1 < iStack_60 - aiStack_68[0]) && (aiStack_68[0] != 0)) {
          FUN_00f47380(aiStack_68[0]);
        }
      }
      iVar12 = EA_XML_XmlReader_NodeType((int)param_1);
      if (iVar12 == 2) {
        puVar18 = &DAT_01453a44;
        puVar15 = (ushort *)EA_XML_XmlReader_Name((int)param_1);
        do {
          uVar2 = *puVar15;
          bVar19 = uVar2 < *puVar18;
          if (uVar2 != *puVar18) {
LAB_00a3e8d6: ;
            iVar12 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
            goto LAB_00a3e8db;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar15[1];
          bVar19 = uVar2 < puVar18[1];
          if (uVar2 != puVar18[1]) goto LAB_00a3e8d6;
          puVar15 = puVar15 + 2;
          puVar18 = puVar18 + 2;
        } while (uVar2 != 0);
        iVar12 = 0;
LAB_00a3e8db: ;
        if (iVar12 == 0) {
          uVar14 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
          ExceptionList = pvStack_c;
          return CONCAT31((int3)((uint)uVar14 >> 8),1);
        }
        (**(code **)(*param_1 + 0xc))((void *)(param_1));
        goto LAB_00a3e5f0;
      }
      uVar8 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    } while ((char)uVar8 != '\0');
  }
LAB_00a3e8fe: ;
  ExceptionList = pvStack_c;
  return uVar8 & 0xffffff00;
}
#undef pcStack_94
#undef puStack_90
#undef puStack_8c
#undef local_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef aiStack_68
#undef iStack_60
#undef pcStack_58
#undef aiStack_54
#undef iStack_4c
#undef uStack_44
#undef uStack_40
#undef iStack_2c
#undef iStack_24
#undef auStack_1c
#undef auStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a3e930 @ 0x00a3e930 (SporeApp(V2).c:1005536) [code_label, frame, regvars, vcall_this]
undefined1 FUN_00a3e930(void *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00a3eaaa();
  extern uint LAB_00a3eb07();
  extern uint LAB_00a3eb39();
  extern uint LAB_01219c1c();
  wchar_t wVar1;
  ushort uVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  wchar_t *pwVar7;
  ushort *puVar8;
  undefined4 uVar9;
  wchar_t *pwVar10;
  ushort *puVar11;
  bool bVar12;
  short *psVar13;
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined *, 0xb0)
#define local_ac GHIDRA_FARR(undefined2 *, [2], 0xac)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define aiStack_94 GHIDRA_FARR(int, [34], 0x94)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c1c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = (int *)FUN_008de1a0();
  if (piVar4 != (int *)0x0) {
    local_b4 = &_Src_01667bac;
    local_b0 = &_Src_01667bac;
    local_ac[0] = &DAT_01667bae;
    local_4 = 0;
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), param_1,&local_b4);
    puVar5 = ConvertToString8(local_ac,&uStack_bc);
    GHIDRA_PART(uchar, local_c, 0) = 1;
    if (puVar5 != (undefined4 *)((int)param_1 + 0x10)) {
      FUN_00454cb0((undefined4 *)((int)param_1 + 0x10),(void *)*puVar5,(undefined1 *)puVar5[1]);
    }
    local_c = (void *)((uint)GHIDRA_PART(uint3, local_c, 1) << 8);
    if ((1 < iStack_a4 - (int)local_ac[0]) && (local_ac[0] != (undefined2 *)0x0)) {
      FUN_00f47380((int)local_ac[0]);
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4), param_1);
    if (piVar4 != (int *)0x0) {
      piStack_b8 = (int *)0x0;
      GHIDRA_PART(uchar, local_4, 0) = 2;
      cVar3 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4), param_1,&piStack_b8,1,6,1,0);
      if (cVar3 == '\0') {
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        if (piStack_b8 != (int *)0x0) {
          (**(code **)(*piStack_b8 + 8))((void *)(piStack_b8));
        }
      }
      else {
        FUN_00900b30(aiStack_94,0);
        psVar13 = (short *)0x0;
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
        piVar4 = (int *)(**(code **)(*piStack_b8 + 0x18))((void *)(piStack_b8));
        FUN_00901440(aiStack_94,piVar4,psVar13);
        FUN_009013e0((int)aiStack_94);
        iVar6 = EA_XML_XmlReader_NodeType((int)aiStack_94);
        if (iVar6 == 1) {
          pwVar10 = L"pattrstorage";
          pwVar7 = (wchar_t *)EA_XML_XmlReader_Name((int)aiStack_94);
          do {
            wVar1 = *pwVar7;
            bVar12 = (ushort)wVar1 < (ushort)*pwVar10;
            if (wVar1 != *pwVar10) {
LAB_00a3eaaa: ;
              iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_00a3eaaf;
            }
            if (wVar1 == L'\0') break;
            wVar1 = pwVar7[1];
            bVar12 = (ushort)wVar1 < (ushort)pwVar10[1];
            if (wVar1 != pwVar10[1]) goto LAB_00a3eaaa;
            pwVar7 = pwVar7 + 2;
            pwVar10 = pwVar10 + 2;
          } while (wVar1 != L'\0');
          iVar6 = 0;
LAB_00a3eaaf: ;
          if (iVar6 == 0) {
            FUN_009013e0((int)aiStack_94);
            GHIDRA_PART(uchar, uStack_bc, 3) = 1;
            do {
              iVar6 = EA_XML_XmlReader_NodeType((int)aiStack_94);
              if (iVar6 == 1) {
                puVar11 = &DAT_01453a44;
                puVar8 = (ushort *)EA_XML_XmlReader_Name((int)aiStack_94);
                do {
                  uVar2 = *puVar8;
                  bVar12 = uVar2 < *puVar11;
                  if (uVar2 != *puVar11) {
LAB_00a3eb07: ;
                    iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                    goto LAB_00a3eb0c;
                  }
                  if (uVar2 == 0) break;
                  uVar2 = puVar8[1];
                  bVar12 = uVar2 < puVar11[1];
                  if (uVar2 != puVar11[1]) goto LAB_00a3eb07;
                  puVar8 = puVar8 + 2;
                  puVar11 = puVar11 + 2;
                } while (uVar2 != 0);
                iVar6 = 0;
LAB_00a3eb0c: ;
                if (iVar6 != 0) break;
                uVar9 = FUN_00a3e4c0(param_1,aiStack_94);
                cVar3 = (char)uVar9;
              }
              else {
                iVar6 = EA_XML_XmlReader_NodeType((int)aiStack_94);
                if (iVar6 == 2) goto LAB_00a3eb39;
                uVar9 = FUN_009013e0((int)aiStack_94);
                cVar3 = (char)uVar9;
              }
            } while (cVar3 != '\0');
            GHIDRA_PART(uchar, uStack_bc, 3) = 0;
LAB_00a3eb39: ;
            (**(code **)(*piStack_b8 + 0x24))((void *)(piStack_b8));
            GHIDRA_PART(uchar, local_4, 0) = 2;
            FUN_00900b70(aiStack_94);
            local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
            if (piStack_b8 != (int *)0x0) {
              (**(code **)(*piStack_b8 + 8))((void *)(piStack_b8));
            }
            FUN_00933960((int *)&local_b4);
            ExceptionList = local_c;
            return GHIDRA_PART(uchar, uStack_bc, 3);
          }
        }
        (**(code **)(*piStack_b8 + 0x24))((void *)(piStack_b8));
        GHIDRA_PART(uchar, local_4, 0) = 2;
        FUN_00900b70(aiStack_94);
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        if (piStack_b8 != (int *)0x0) {
          (**(code **)(*piStack_b8 + 8))((void *)(piStack_b8));
        }
      }
    }
    if ((2 < (int)((int)local_ac[0] - (int)local_b4 & 0xfffffffeU)) &&
       (local_b4 != (undefined *)0x0)) {
      FUN_00f47380((int)local_b4);
    }
  }
  ExceptionList = local_c;
  return 0;
}
#undef uStack_bc
#undef piStack_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef iStack_a4
#undef aiStack_94
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3ec00 @ 0x00a3ec00 (SporeApp(V2).c:1005692) [code_label, frame, regvars, vcall_this]
void FUN_00a3ec00(int param_1, undefined4 param_2, LPCWSTR param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_012152f8();
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_008de1a0();
  if (piVar2 != (int *)0x0) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    puVar3 = EA_ConvertToString16(local_1c,param_3,0xffffffff);
    local_4 = 0;
    cVar1 = (**(code **)(*piVar2 + 0x78))((void *)(piVar2), &local_28,*puVar3,0,0);
    local_4 = 0xffffffff;
    if ((2 < (int)(iStack_14 - local_1c[0] & 0xfffffffeU)) && (local_1c[0] != 0)) {
      FUN_00f47380(local_1c[0]);
    }
    if (cVar1 != '\0') {
      if ((local_20 == 0) || (local_20 == -1)) {
        local_20 = 0x21407ee;
      }
      if ((local_24 == 0) || (local_24 == -1)) {
        local_24 = 0x330a65e;
      }
      puVar3 = *(undefined4 **)(param_1 + 0x28);
      *puVar3 = local_28;
      puVar3[1] = local_24;
      puVar3[2] = local_20;
      FUN_00a3e930(*(void **)(param_1 + 0x28));
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef iStack_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3edb0 @ 0x00a3edb0 (SporeApp(V2).c:1005743) [code_label, frame, reloc_const_func, reloc_const_lab]
undefined4 FUN_00a3edb0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a3dbd0();
  extern uint LAB_00a3ed00();
  uint *puVar1;
  undefined4 uVar2;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar1 = gensym(local_8,"list");
  DAT_0166eedc = *puVar1;
  DAT_0166eee0 = puVar1[1];
  puVar1 = gensym(local_8,"pixie");
  DAT_0166eec4 = *puVar1;
  DAT_0166eec8 = (byte *)puVar1[1];
  puVar1 = gensym(local_8,"read");
  DAT_0166eecc = *puVar1;
  DAT_0166eed0 = puVar1[1];
  puVar1 = gensym(local_8,"use");
  DAT_0166eee4 = *puVar1;
  DAT_0166eee8 = puVar1[1];
  puVar1 = gensym(local_8,"list");
  DAT_0166eed4 = *puVar1;
  DAT_0166eed8 = puVar1[1];
  puVar1 = gensym(local_8,"bang");
  DAT_0166eebc = *puVar1;
  DAT_0166eec0 = puVar1[1];
  DAT_0166eeb8 = EA_Audio_Eapd_class_new_m2(DAT_0166eec4,DAT_0166eec8,((int)LAB_00a3ed00),((int)FUN_00a3e0d0),0x38,0,9,0);
  EA_Audio_Eapd_class_addmethod1(DAT_0166eeb8,((int)LAB_00a3dbd0),DAT_0166eecc,DAT_0166eed0,9,0);
  uVar2 = EA_Audio_Eapd_class_addmethod1(DAT_0166eeb8,((int)FUN_00a3ec00),DAT_0166eee4,DAT_0166eee8,2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_8

// Register_3f0ed0 @ 0x00a3f000 (SporeApp(V2).c:1005776) [code_label, frame, reloc_const_lab]
byte Register_3f0ed0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a3eef0();
  extern uint LAB_00a3ef30();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"sendgame");
  DAT_0166eeec = EA_Audio_Eapd_class_new_m2(*puVar2,(byte *)puVar2[1],((int)LAB_00a3eef0),0,0x30,0,6,0);
  bVar3 = DAT_0166eeec != 0;
  bVar1 = class_addanything(DAT_0166eeec,((int)LAB_00a3ef30));
  return bVar1 & bVar3;
}
#undef local_8

// FUN_00a3f050 @ 0x00a3f050 (SporeApp(V2).c:1005793)
int * FUN_00a3f050(void *this, char *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x20);
  piVar1 = *(int **)((int)this + 0x24);
  while( true ) {
    if (piVar3 == piVar1) {
      return (int *)0x0;
    }
    cVar2 = FUN_00555020(piVar3,param_1);
    if (cVar2 != '\0') break;
    piVar3 = piVar3 + 0xe;
  }
  return piVar3;
}

// FUN_00a3f300 @ 0x00a3f300 (SporeApp(V2).c:1005815) [code_label, frame, regvars]
undefined4 * FUN_00a3f300(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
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
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      FUN_00a3d5b0(param_3 + 3,param_1 + 3);
    }
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3f3a0 @ 0x00a3f3a0 (SporeApp(V2).c:1005848)
void FUN_00a3f3a0(int *param_1)
{
  int iVar1;
  
  FUN_00bdc770(param_1[4],param_1[5]);
  iVar1 = param_1[4];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00a3f3f0 @ 0x00a3f3f0 (SporeApp(V2).c:1005867)
int FUN_00a3f3f0(int *param_1, int *param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != param_2) {
    do {
      uVar1 = param_1[5];
      for (uVar3 = param_1[4]; uVar3 < uVar1; uVar3 = uVar3 + 0x20) {
        iVar2 = *(int *)(uVar3 + 0xc);
        if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
          FUN_00f47380(iVar2);
        }
      }
      iVar2 = param_1[4];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      iVar2 = *param_1;
      if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
      }
      param_1 = param_1 + 9;
      param_3 = param_3 + 0x24;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00a3f480 @ 0x00a3f480 (SporeApp(V2).c:1005901)
undefined4 * FUN_00a3f480(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x20;
    puVar2 = param_3 + -8;
    *puVar2 = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    FUN_00a6a6a0(param_3 + -5,(int *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00a3f4d0 @ 0x00a3f4d0 (SporeApp(V2).c:1005925)
undefined4 * FUN_00a3f4d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    FUN_00a6a6a0(param_3 + 3,param_1 + 3);
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a3f520 @ 0x00a3f520 (SporeApp(V2).c:1005944)
void FUN_00a3f520(int *param_1, int *param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 9) {
    uVar1 = param_1[5];
    for (uVar3 = param_1[4]; uVar3 < uVar1; uVar3 = uVar3 + 0x20) {
      iVar2 = *(int *)(uVar3 + 0xc);
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
    }
    iVar2 = param_1[4];
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = *param_1;
    if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}

// FUN_00a3f5a0 @ 0x00a3f5a0 (SporeApp(V2).c:1005973)
void FUN_00a3f5a0(int *param_1)
{
  int iVar1;
  
  FUN_00a3f520((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00a3f5d0 @ 0x00a3f5d0 (SporeApp(V2).c:1005988) [code_label, regvars]
undefined4 * FUN_00a3f5d0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c028();
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  local_4 = 0;
  FUN_00a3db50((void *)((int)this + 0x10),param_1 + 4);
  ExceptionList = local_c;
  return this;
}

// FUN_00a3f660 @ 0x00a3f660 (SporeApp(V2).c:1006024) [code_label, regvars]
int * FUN_00a3f660(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 9) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00a3f5d0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x24;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a3f6e0 @ 0x00a3f6e0 (SporeApp(V2).c:1006048) [code_label, frame, regvars]
void * FUN_00a3f6e0(undefined4 *param_1, undefined4 *param_2, void *param_3)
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
      FUN_00a3f5d0(param_3,param_1);
    }
    param_1 = param_1 + 9;
    param_3 = (void *)((int)param_3 + 0x24);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3f770 @ 0x00a3f770 (SporeApp(V2).c:1006078)
void FUN_00a3f770(int *param_1)
{
  int iVar1;
  
  FUN_00a3f520((int *)param_1[9],(int *)param_1[10]);
  iVar1 = param_1[9];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a3f520((int *)param_1[4],(int *)param_1[5]);
  iVar1 = param_1[4];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00a3f7e0 @ 0x00a3f7e0 (SporeApp(V2).c:1006102)
int FUN_00a3f7e0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x24,"EASTL",0);
  }
  FUN_00a3f660(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00a3f840 @ 0x00a3f840 (SporeApp(V2).c:1006119)
int FUN_00a3f840(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00a3f770(param_1);
    param_1 = param_1 + 0xe;
    param_3 = param_3 + 0x38;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a3f880 @ 0x00a3f880 (SporeApp(V2).c:1006135) [code_label, regvars]
void FUN_00a3f880(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 8;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      *puVar1 = puVar1[-8];
      puVar1[1] = puVar1[-7];
      puVar1[2] = puVar1[-6];
      FUN_00a3d5b0(puVar1 + 3,puVar1 + -5);
    }
    local_4 = 0xffffffff;
    FUN_00a3f480((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -8),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    FUN_00a6a6a0(param_1 + 3,param_2 + 3);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    ExceptionList = local_c;
    return;
  }
  local_14 = (int)puVar1 - *(int *)this >> 5;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (undefined4 *)0x0;
      ExceptionList = &local_c;
      goto LAB_00a3f988;
    }
  }
  ExceptionList = &local_c;
  local_18 = (undefined4 *)DoAllocateBuckets_e68c90(local_14 << 5,"EASTL",0);
LAB_00a3f988: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_00a3f300(puVar1,param_1,local_18);
  FUN_00bda890((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    FUN_00a3d5b0(puVar3 + 3,param_2 + 3);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  puVar4 = FUN_00a3f300(param_1,puVar1,puVar3 + 8);
  FUN_00bda890((int)param_1,(int)puVar1,(int)(puVar3 + 8));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_18;
  *(undefined4 **)((int)this + 8) = local_18 + local_14 * 8;
  ExceptionList = local_c;
  return;
}

// FUN_00a3fa50 @ 0x00a3fa50 (SporeApp(V2).c:1006218) [code_label, regvars]
int * FUN_00a3fa50(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int iVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  iVar1 = (param_1[1] - *param_1) / 0x24;
  if (iVar1 == 0) {
    iVar3 = 0;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x24,"EASTL",0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0x24;
  local_4 = 0;
  FUN_00a3f660((int *)&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_00a3fb00 @ 0x00a3fb00 (SporeApp(V2).c:1006253) [code_label, frame, regvars]
void FUN_00a3fb00(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01216fa8();
  undefined4 *puVar1;
#define local_2c GHIDRA_FARR(undefined4, [3], 0x2c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01216fa8;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 8;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      return;
    }
  }
  else {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00a3f880(param_1,puVar1,local_2c);
    if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
      FUN_00f47380(local_20);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3fb90 @ 0x00a3fb90 (SporeApp(V2).c:1006294) [code_label, regvars]
undefined4 * FUN_00a3fb90(void *this, undefined4 *param_1)
{
  extern uint LAB_01219c43();
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c43;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  local_4 = 0;
  FUN_00a3fa50((void *)((int)this + 0x10),param_1 + 4);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00a3fa50((void *)((int)this + 0x24),param_1 + 9);
  ExceptionList = local_c;
  return this;
}

// FUN_00a3fc40 @ 0x00a3fc40 (SporeApp(V2).c:1006332) [code_label, frame, regvars]
void * FUN_00a3fc40(undefined4 *param_1, undefined4 *param_2, void *param_3)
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
      FUN_00a3fb90(param_3,param_1);
    }
    param_1 = param_1 + 0xe;
    param_3 = (void *)((int)param_3 + 0x38);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3fcd0 @ 0x00a3fcd0 (SporeApp(V2).c:1006362)
undefined4 * FUN_00a3fcd0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -9;
    this = param_3 + -9;
    if (puVar1 != this) {
      FUN_00454cb0(this,(void *)*puVar1,(undefined1 *)param_2[-8]);
    }
    FUN_00a3e130(param_3 + -5,param_2 + -5);
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00a3fd20 @ 0x00a3fd20 (SporeApp(V2).c:1006386)
undefined4 * FUN_00a3fd20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00454cb0(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    FUN_00a3e130(param_3 + 4,param_1 + 4);
    param_1 = param_1 + 9;
    param_3 = param_3 + 9;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a3fd70 @ 0x00a3fd70 (SporeApp(V2).c:1006405)
void FUN_00a3fd70(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0x24);
  for (piVar3 = *(int **)(param_1 + 0x20); piVar3 < piVar1; piVar3 = piVar3 + 0xe) {
    FUN_00a3f770(piVar3);
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if ((1 < *(int *)(param_1 + 0x18) - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00a3fdc0 @ 0x00a3fdc0 (SporeApp(V2).c:1006429)
void FUN_00a3fdc0(int param_1)
{
  FUN_00a3fd70(*(int *)(param_1 + 0x28));
  FUN_00a49650(*(undefined4 *)(param_1 + 0x28));
  return;
}

// FUN_00a3fde0 @ 0x00a3fde0 (SporeApp(V2).c:1006439) [code_label, regvars]
void FUN_00a3fde0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 9;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_00a3f5d0(piVar1,piVar1 + -9);
    }
    local_4 = 0xffffffff;
    FUN_00a3fcd0(param_1,*(undefined4 **)((int)this + 4) + -9,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_00454cb0(param_1,(void *)*param_2,(undefined1 *)param_2[1]);
    }
    FUN_00a3e130(param_1 + 4,(uint *)(param_2 + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x24;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_00a3fee6;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x24,"EASTL",0);
LAB_00a3fee6: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00a3f6e0(piVar1,param_1,local_18);
  FUN_00a3f3f0(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_00a3f5d0(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00a3f6e0(param_1,piVar1,(void *)((int)this_00 + 0x24));
  FUN_00a3f3f0(param_1,piVar1,(int)this_00 + 0x24);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 0x24);
  ExceptionList = local_c;
  return;
}

// FUN_00a3ffa0 @ 0x00a3ffa0 (SporeApp(V2).c:1006515)
int * FUN_00a3ffa0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar4 = (param_1[1] - (int)puVar1) / 0x24;
    puVar2 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar2) / 0x24) < uVar4) {
      iVar6 = FUN_00a3f7e0(uVar4,puVar1,(undefined4 *)param_1[1]);
      FUN_00a3f520(*(int **)this,*(int **)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(uint *)((int)this + 8) = iVar6 + uVar4 * 0x24;
      *(int *)this = iVar6;
      *(uint *)((int)this + 4) = iVar6 + uVar4 * 0x24;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)puVar2) / 0x24;
    if (uVar5 < uVar4) {
      FUN_00a3fd20(puVar1,puVar1 + uVar5 * 9,puVar2);
      param_1 = (int *)piVar7[1];
      FUN_00a3f660((int *)&param_1,
                   (undefined4 *)
                   (*piVar7 + ((*(int *)((int)this + 4) - *(int *)this) / 0x24) * 0x24),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x24;
      return this;
    }
    piVar7 = FUN_00a3fd20(puVar1,(undefined4 *)param_1[1],puVar2);
    FUN_00a3f520(piVar7,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x24;
  }
  return this;
}

// FUN_00a400f0 @ 0x00a400f0 (SporeApp(V2).c:1006563) [code_label, frame, regvars]
void FUN_00a400f0(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01219c58();
  int *piVar1;
  uint uVar2;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01219c58;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 9;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)&_Src_01667bac;
      piVar1[1] = (int)&_Src_01667bac;
      piVar1[2] = (int)&DAT_01667bad;
      piVar1[4] = 0;
      piVar1[5] = 0;
      piVar1[6] = 0;
      return;
    }
  }
  else {
    local_30 = &_Src_01667bac;
    local_2c = &_Src_01667bac;
    local_28 = &DAT_01667bad;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00a3fde0(param_1,piVar1,(int *)&local_30);
    uVar2 = local_20;
    FUN_00bdc770(local_20,local_1c);
    if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
      FUN_00f47380(uVar2);
    }
    if ((1 < (int)local_28 - (int)local_30) && (local_30 != (undefined *)0x0)) {
      FUN_00f47380((int)local_30);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a401d0 @ 0x00a401d0 (SporeApp(V2).c:1006618)
undefined4 * FUN_00a401d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0xe;
    this = param_3 + -0xe;
    if (puVar1 != this) {
      FUN_00454cb0(this,(void *)*puVar1,(undefined1 *)param_2[-0xd]);
    }
    FUN_00a3ffa0(param_3 + -10,param_2 + -10);
    FUN_00a3ffa0(param_3 + -5,param_2 + -5);
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00a40230 @ 0x00a40230 (SporeApp(V2).c:1006643) [code_label, regvars]
void FUN_00a40230(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0xe;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_00a3fb90(piVar1,piVar1 + -0xe);
    }
    local_4 = 0xffffffff;
    FUN_00a401d0(param_1,*(undefined4 **)((int)this + 4) + -0xe,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_00454cb0(param_1,(void *)*param_2,(undefined1 *)param_2[1]);
    }
    FUN_00a3ffa0(param_1 + 4,param_2 + 4);
    FUN_00a3ffa0(param_1 + 9,param_2 + 9);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x38;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_00a40350;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x38,"EASTL",0);
LAB_00a40350: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00a3fc40(piVar1,param_1,local_18);
  FUN_00a3f840(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_00a3fb90(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00a3fc40(param_1,piVar1,(void *)((int)this_00 + 0x38));
  FUN_00a3f840(param_1,piVar1,(int)this_00 + 0x38);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 0x38);
  ExceptionList = local_c;
  return;
}

// FUN_00a40410 @ 0x00a40410 (SporeApp(V2).c:1006720) [code_label, frame, regvars]
void FUN_00a40410(void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01219ca8();
  int *piVar1;
#define local_44 GHIDRA_FVAR(undefined *, 0x44)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01219ca8;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 0xe;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)&_Src_01667bac;
      piVar1[1] = (int)&_Src_01667bac;
      piVar1[2] = (int)&DAT_01667bad;
      piVar1[4] = 0;
      piVar1[5] = 0;
      piVar1[6] = 0;
      piVar1[9] = 0;
      piVar1[10] = 0;
      piVar1[0xb] = 0;
      return;
    }
  }
  else {
    local_44 = &_Src_01667bac;
    local_40 = &_Src_01667bac;
    local_3c = &DAT_01667bad;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00a40230(param_1,piVar1,(int *)&local_44);
    FUN_00a3f770((int *)&local_44);
  }
  ExceptionList = local_c;
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a404d0 @ 0x00a404d0 (SporeApp(V2).c:1006778) [code_label, frame, regvars, vcall_this]
undefined1 FUN_00a404d0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00a405c6();
  extern uint LAB_00a4060e();
  extern uint LAB_00a40806();
  extern uint LAB_00a40958();
  extern uint LAB_00a409b6();
  extern uint LAB_01219cd8();
  void *this_00;
  wchar_t wVar1;
  ushort uVar2;
  WCHAR WVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  LPCWSTR pWVar7;
  undefined4 *puVar8;
  int iVar9;
  wchar_t *pwVar10;
  ushort *puVar11;
  int iVar12;
  LPCWSTR pWVar13;
  uint *puVar14;
  int iVar15;
  char *pcVar16;
  char *pcVar17;
  wchar_t *pwVar18;
  ushort *puVar19;
  bool bVar20;
  undefined4 uVar21;
  double dVar22;
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define auStack_70 GHIDRA_FARR(uint, [2], 0x70)
#define auStack_68 GHIDRA_FARR(uint, [2], 0x68)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define aiStack_3c GHIDRA_FARR(int, [4], 0x3c)
#define pcStack_2c GHIDRA_FVAR(char *, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define aiStack_1c GHIDRA_FARR(int, [2], 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01219cd8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pWVar7 = (LPCWSTR)EA_XML_XmlReader_GetAttribute_17f770(param_1,&DAT_013f3868);
  cVar6 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
  if (cVar6 == '\0') {
    ExceptionList = pvStack_c;
    return 0;
  }
  FUN_00a40410((void *)((int)this + 0x20));
  iVar4 = *(int *)((int)this + 0x24);
  puVar8 = EA_ConvertToString8(aiStack_3c,pWVar7,0xffffffff);
  uStack_4 = 0;
  if (puVar8 != (undefined4 *)(iVar4 + -0x38)) {
    FUN_00454cb0((undefined4 *)(iVar4 + -0x38),(void *)*puVar8,(undefined1 *)puVar8[1]);
  }
  uStack_4 = 0xffffffff;
  if ((1 < aiStack_3c[2] - aiStack_3c[0]) && (aiStack_3c[0] != 0)) {
    FUN_00f47380(aiStack_3c[0]);
  }
LAB_00a40580: ;
  do {
    while (iVar9 = EA_XML_XmlReader_NodeType((int)param_1), iVar9 == 1) {
      pwVar18 = L"shuffler";
      pwVar10 = (wchar_t *)EA_XML_XmlReader_Name((int)param_1);
      do {
        wVar1 = *pwVar10;
        bVar20 = (ushort)wVar1 < (ushort)*pwVar18;
        if (wVar1 != *pwVar18) {
LAB_00a405c6: ;
          iVar9 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
          goto LAB_00a405cb;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar10[1];
        bVar20 = (ushort)wVar1 < (ushort)pwVar18[1];
        if (wVar1 != pwVar18[1]) goto LAB_00a405c6;
        pwVar10 = pwVar10 + 2;
        pwVar18 = pwVar18 + 2;
      } while (wVar1 != L'\0');
      iVar9 = 0;
LAB_00a405cb: ;
      if (iVar9 == 0) {
        FUN_00a400f0((void *)(iVar4 + -0x28));
        iVar9 = *(int *)(iVar4 + -0x24);
      }
      else {
        puVar19 = &DAT_01453b2c;
        puVar11 = (ushort *)EA_XML_XmlReader_Name((int)param_1);
        do {
          uVar2 = *puVar11;
          bVar20 = uVar2 < *puVar19;
          if (uVar2 != *puVar19) {
LAB_00a4060e: ;
            iVar9 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
            goto LAB_00a40613;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar11[1];
          bVar20 = uVar2 < puVar19[1];
          if (uVar2 != puVar19[1]) goto LAB_00a4060e;
          puVar11 = puVar11 + 2;
          puVar19 = puVar19 + 2;
        } while (uVar2 != 0);
        iVar9 = 0;
LAB_00a40613: ;
        if (iVar9 != 0) {
          ExceptionList = pvStack_c;
          return 0;
        }
        FUN_00a400f0((void *)(iVar4 + -0x14));
        iVar9 = *(int *)(iVar4 + -0x10);
      }
      iVar12 = EA_XML_XmlReader_AttributeCount((int)param_1);
      iStack_88 = 0;
      if (0 < iVar12) {
LAB_00a40650: ;
        pWVar7 = (LPCWSTR)EA_XML_XmlReader_AttributeName(param_1,iStack_88);
        pWVar13 = (LPCWSTR)EA_XML_XmlReader_GetAttribute(param_1,iStack_88);
        FUN_00a3fb00((void *)(iVar9 + -0x14));
        iVar5 = *(int *)(iVar9 + -0x10);
        *(undefined4 *)(iVar5 + -0x20) = 2;
        puVar8 = EA_ConvertToString8(aiStack_1c,pWVar7,0xffffffff);
        uStack_4 = 1;
        puVar14 = gensym(auStack_70,(char *)*puVar8);
        *(uint *)(iVar5 + -0x1c) = *puVar14;
        *(uint *)(iVar5 + -0x18) = puVar14[1];
        uStack_4 = 0xffffffff;
        if ((1 < iStack_14 - aiStack_1c[0]) && (aiStack_1c[0] != 0)) {
          FUN_00f47380(aiStack_1c[0]);
        }
        EA_ConvertToString8(&pcStack_2c,pWVar13,0xffffffff);
        puVar8 = *(undefined4 **)(iVar5 + -0x10);
        this_00 = (void *)(iVar5 + -0x14);
        uStack_4 = 2;
        if (puVar8 < *(undefined4 **)(iVar5 + -0xc)) {
          *(undefined4 **)(iVar5 + -0x10) = puVar8 + 3;
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8[2] = 0;
          }
        }
        else {
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          FUN_00a3d6e0(this_00,puVar8,&uStack_60);
        }
        iVar15 = *(int *)(iVar5 + -0x10);
        *(undefined4 *)(iVar15 + -0xc) = *(undefined4 *)(iVar5 + -0x20);
        *(undefined4 *)(iVar15 + -8) = *(undefined4 *)(iVar5 + -0x1c);
        *(undefined4 *)(iVar15 + -4) = *(undefined4 *)(iVar5 + -0x18);
        cVar6 = *pcStack_2c;
        pcVar17 = pcStack_2c;
        while (cVar6 != '\0') {
          if (((cVar6 != '.') && (cVar6 != '-')) && ((cVar6 < '0' || ('9' < cVar6)))) {
            pwVar10 = L"beats";
            goto LAB_00a407e0;
          }
          pcVar16 = pcVar17 + 1;
          pcVar17 = pcVar17 + 1;
          cVar6 = *pcVar16;
        }
        puVar8 = *(undefined4 **)(iVar5 + -0x10);
        if (puVar8 < *(undefined4 **)(iVar5 + -0xc)) {
          *(undefined4 **)(iVar5 + -0x10) = puVar8 + 3;
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8[2] = 0;
          }
        }
        else {
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_4c = 0;
          FUN_00a3d6e0(this_00,puVar8,&uStack_54);
        }
        iVar5 = *(int *)(iVar5 + -0x10);
        *(undefined4 *)(iVar5 + -0xc) = 1;
        dVar22 = atof(pcStack_2c);
        *(float *)(iVar5 + -8) = (float)dVar22;
        goto LAB_00a4091e;
      }
LAB_00a40958: ;
      cVar6 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
      if (cVar6 == '\0') {
        ExceptionList = pvStack_c;
        return 0;
      }
    }
    iVar9 = EA_XML_XmlReader_NodeType((int)param_1);
    if (iVar9 == 2) {
      pwVar18 = L"track";
      pwVar10 = (wchar_t *)EA_XML_XmlReader_Name((int)param_1);
      do {
        wVar1 = *pwVar10;
        bVar20 = (ushort)wVar1 < (ushort)*pwVar18;
        if (wVar1 != *pwVar18) {
LAB_00a409b6: ;
          iVar9 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
          goto LAB_00a409bb;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar10[1];
        bVar20 = (ushort)wVar1 < (ushort)pwVar18[1];
        if (wVar1 != pwVar18[1]) goto LAB_00a409b6;
        pwVar10 = pwVar10 + 2;
        pwVar18 = pwVar18 + 2;
      } while (wVar1 != L'\0');
      iVar9 = 0;
LAB_00a409bb: ;
      if (iVar9 == 0) {
        (**(code **)(*param_1 + 0xc))((void *)(param_1));
        ExceptionList = pvStack_c;
        return 1;
      }
      (**(code **)(*param_1 + 0xc))((void *)(param_1));
      goto LAB_00a40580;
    }
    cVar6 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (cVar6 == '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
  } while( true );
  while( true ) {
    WVar3 = pwVar10[1];
    bVar20 = (ushort)WVar3 < (ushort)pWVar7[1];
    if (WVar3 != pWVar7[1]) goto LAB_00a40806;
    pwVar10 = pwVar10 + 2;
    pWVar7 = pWVar7 + 2;
    if (WVar3 == L'\0') break;
LAB_00a407e0: ;
    WVar3 = *pwVar10;
    bVar20 = (ushort)WVar3 < (ushort)*pWVar7;
    if (WVar3 != *pWVar7) {
LAB_00a40806: ;
      iVar15 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
      goto LAB_00a4080b;
    }
    if (WVar3 == L'\0') break;
  }
  iVar15 = 0;
LAB_00a4080b: ;
  pcVar17 = pcStack_2c;
  if (iVar15 == 0) {
    do {
      puVar8 = *(undefined4 **)(iVar5 + -0x10);
      if (puVar8 < *(undefined4 **)(iVar5 + -0xc)) {
        *(undefined4 **)(iVar5 + -0x10) = puVar8 + 3;
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
        }
      }
      else {
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        FUN_00a3d6e0(this_00,puVar8,&uStack_48);
      }
      iVar15 = *(int *)(iVar5 + -0x10);
      *(undefined4 *)(iVar15 + -0xc) = 1;
      if (*pcVar17 == '.') {
        uVar21 = 0;
      }
      else {
        uVar21 = 0x3f800000;
      }
      pcVar17 = pcVar17 + 1;
      *(undefined4 *)(iVar15 + -8) = uVar21;
    } while (*pcVar17 != '\0');
  }
  else {
    if (iStack_28 - (int)pcStack_2c != 0) {
      for (pcVar16 = pcStack_2c + (iStack_28 - (int)pcStack_2c); pcStack_2c < pcVar16;
          pcVar16 = pcVar16 + -1) {
        if (pcVar16[-1] == '/') {
          if ((pcVar16 != pcStack_2c) && ((int)pcVar16 - (int)pcStack_2c != 0)) {
            pcVar17 = pcStack_2c + ((int)pcVar16 - (int)pcStack_2c);
          }
          break;
        }
      }
    }
    puVar8 = *(undefined4 **)(iVar5 + -0x10);
    if (puVar8 < *(undefined4 **)(iVar5 + -0xc)) {
      *(undefined4 **)(iVar5 + -0x10) = puVar8 + 3;
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
      }
    }
    else {
      aiStack_3c[0] = 0;
      aiStack_3c[1] = 0;
      aiStack_3c[2] = 0;
      FUN_00a3d6e0(this_00,puVar8,aiStack_3c);
    }
    iVar5 = *(int *)(iVar5 + -0x10);
    *(undefined4 *)(iVar5 + -0xc) = 2;
    puVar14 = gensym(auStack_68,pcVar17);
    *(uint *)(iVar5 + -8) = *puVar14;
    *(uint *)(iVar5 + -4) = puVar14[1];
  }
LAB_00a4091e: ;
  uStack_4 = 0xffffffff;
  if ((1 < iStack_24 - (int)pcStack_2c) && (pcStack_2c != (char *)0x0)) {
    FUN_00f47380((int)pcStack_2c);
  }
  iStack_88 = iStack_88 + 1;
  if (iVar12 <= iStack_88) goto LAB_00a40958;
  goto LAB_00a40650;
}
#undef iStack_88
#undef auStack_70
#undef auStack_68
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef aiStack_3c
#undef pcStack_2c
#undef iStack_28
#undef iStack_24
#undef aiStack_1c
#undef iStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a40a00 @ 0x00a40a00 (SporeApp(V2).c:1007108) [code_label, frame, regvars, vcall_this]
undefined1 FUN_00a40a00(void *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00a40b7a();
  extern uint LAB_00a40bd7();
  extern uint LAB_00a40c09();
  extern uint LAB_01219c1c();
  wchar_t wVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  wchar_t *pwVar6;
  undefined4 uVar7;
  wchar_t *pwVar8;
  bool bVar9;
  short *psVar10;
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined *, 0xb0)
#define local_ac GHIDRA_FARR(undefined2 *, [2], 0xac)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define aiStack_94 GHIDRA_FARR(int, [34], 0x94)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c1c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = (int *)FUN_008de1a0();
  if (piVar3 != (int *)0x0) {
    local_b4 = &_Src_01667bac;
    local_b0 = &_Src_01667bac;
    local_ac[0] = &DAT_01667bae;
    local_4 = 0;
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), param_1,&local_b4);
    puVar4 = ConvertToString8(local_ac,&uStack_bc);
    GHIDRA_PART(uchar, local_c, 0) = 1;
    if (puVar4 != (undefined4 *)((int)param_1 + 0x10)) {
      FUN_00454cb0((undefined4 *)((int)param_1 + 0x10),(void *)*puVar4,(undefined1 *)puVar4[1]);
    }
    local_c = (void *)((uint)GHIDRA_PART(uint3, local_c, 1) << 8);
    if ((1 < iStack_a4 - (int)local_ac[0]) && (local_ac[0] != (undefined2 *)0x0)) {
      FUN_00f47380((int)local_ac[0]);
    }
    piVar3 = (int *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3), param_1);
    if (piVar3 != (int *)0x0) {
      piStack_b8 = (int *)0x0;
      GHIDRA_PART(uchar, local_4, 0) = 2;
      cVar2 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3), param_1,&piStack_b8,1,6,1,0);
      if (cVar2 == '\0') {
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        if (piStack_b8 != (int *)0x0) {
          (**(code **)(*piStack_b8 + 8))((void *)(piStack_b8));
        }
      }
      else {
        FUN_00900b30(aiStack_94,0);
        psVar10 = (short *)0x0;
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
        piVar3 = (int *)(**(code **)(*piStack_b8 + 0x18))((void *)(piStack_b8));
        FUN_00901440(aiStack_94,piVar3,psVar10);
        FUN_009013e0((int)aiStack_94);
        iVar5 = EA_XML_XmlReader_NodeType((int)aiStack_94);
        if (iVar5 == 1) {
          pwVar8 = L"tracks";
          pwVar6 = (wchar_t *)EA_XML_XmlReader_Name((int)aiStack_94);
          do {
            wVar1 = *pwVar6;
            bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
            if (wVar1 != *pwVar8) {
LAB_00a40b7a: ;
              iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
              goto LAB_00a40b7f;
            }
            if (wVar1 == L'\0') break;
            wVar1 = pwVar6[1];
            bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
            if (wVar1 != pwVar8[1]) goto LAB_00a40b7a;
            pwVar6 = pwVar6 + 2;
            pwVar8 = pwVar8 + 2;
          } while (wVar1 != L'\0');
          iVar5 = 0;
LAB_00a40b7f: ;
          if (iVar5 == 0) {
            FUN_009013e0((int)aiStack_94);
            GHIDRA_PART(uchar, uStack_bc, 3) = 1;
            do {
              iVar5 = EA_XML_XmlReader_NodeType((int)aiStack_94);
              if (iVar5 == 1) {
                pwVar6 = (wchar_t *)EA_XML_XmlReader_Name((int)aiStack_94);
                pwVar8 = L"track";
                do {
                  wVar1 = *pwVar8;
                  bVar9 = (ushort)wVar1 < (ushort)*pwVar6;
                  if (wVar1 != *pwVar6) {
LAB_00a40bd7: ;
                    iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
                    goto LAB_00a40bdc;
                  }
                  if (wVar1 == L'\0') break;
                  wVar1 = pwVar8[1];
                  bVar9 = (ushort)wVar1 < (ushort)pwVar6[1];
                  if (wVar1 != pwVar6[1]) goto LAB_00a40bd7;
                  pwVar8 = pwVar8 + 2;
                  pwVar6 = pwVar6 + 2;
                } while (wVar1 != L'\0');
                iVar5 = 0;
LAB_00a40bdc: ;
                if (iVar5 != 0) break;
                cVar2 = FUN_00a404d0(param_1,aiStack_94);
              }
              else {
                iVar5 = EA_XML_XmlReader_NodeType((int)aiStack_94);
                if (iVar5 == 2) goto LAB_00a40c09;
                uVar7 = FUN_009013e0((int)aiStack_94);
                cVar2 = (char)uVar7;
              }
            } while (cVar2 != '\0');
            GHIDRA_PART(uchar, uStack_bc, 3) = 0;
LAB_00a40c09: ;
            (**(code **)(*piStack_b8 + 0x24))((void *)(piStack_b8));
            GHIDRA_PART(uchar, local_4, 0) = 2;
            FUN_00900b70(aiStack_94);
            local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
            if (piStack_b8 != (int *)0x0) {
              (**(code **)(*piStack_b8 + 8))((void *)(piStack_b8));
            }
            FUN_00933960((int *)&local_b4);
            ExceptionList = local_c;
            return GHIDRA_PART(uchar, uStack_bc, 3);
          }
        }
        (**(code **)(*piStack_b8 + 0x24))((void *)(piStack_b8));
        GHIDRA_PART(uchar, local_4, 0) = 2;
        FUN_00900b70(aiStack_94);
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        if (piStack_b8 != (int *)0x0) {
          (**(code **)(*piStack_b8 + 8))((void *)(piStack_b8));
        }
      }
    }
    if ((2 < (int)((int)local_ac[0] - (int)local_b4 & 0xfffffffeU)) &&
       (local_b4 != (undefined *)0x0)) {
      FUN_00f47380((int)local_b4);
    }
  }
  ExceptionList = local_c;
  return 0;
}
#undef uStack_bc
#undef piStack_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef iStack_a4
#undef aiStack_94
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a40cd0 @ 0x00a40cd0 (SporeApp(V2).c:1007260) [code_label, frame, regvars, vcall_this]
void FUN_00a40cd0(int param_1, undefined4 param_2, LPCWSTR param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_012152f8();
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_008de1a0();
  if (piVar2 != (int *)0x0) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    puVar3 = EA_ConvertToString16(local_1c,param_3,0xffffffff);
    local_4 = 0;
    cVar1 = (**(code **)(*piVar2 + 0x78))((void *)(piVar2), &local_28,*puVar3,0,0);
    local_4 = 0xffffffff;
    if ((2 < (int)(iStack_14 - local_1c[0] & 0xfffffffeU)) && (local_1c[0] != 0)) {
      FUN_00f47380(local_1c[0]);
    }
    if (cVar1 != '\0') {
      if ((local_20 == 0) || (local_20 == -1)) {
        local_20 = 0x21407ee;
      }
      if ((local_24 == 0) || (local_24 == -1)) {
        local_24 = 0x330a65e;
      }
      puVar3 = *(undefined4 **)(param_1 + 0x28);
      *puVar3 = local_28;
      puVar3[1] = local_24;
      puVar3[2] = local_20;
      FUN_00a40a00(*(void **)(param_1 + 0x28));
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef iStack_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a40e80 @ 0x00a40e80 (SporeApp(V2).c:1007313) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef _DAT_0166ef08
#undef _DAT_0166ef38
#define _DAT_0166ef08 (*(undefined4 *)GIMG(0x166ef08))
#define _DAT_0166ef38 (*(undefined4 *)GIMG(0x166ef38))
undefined4 FUN_00a40e80(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a3f090();
  extern uint LAB_00a40dd0();
  uint *puVar1;
  undefined4 uVar2;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar1 = gensym(local_8,"list");
  DAT_0166ef2c = *puVar1;
  DAT_0166ef30 = puVar1[1];
  puVar1 = gensym(local_8,"trixie");
  DAT_0166ef0c = *puVar1;
  DAT_0166ef10 = (byte *)puVar1[1];
  puVar1 = gensym(local_8,"read");
  DAT_0166ef1c = *puVar1;
  DAT_0166ef20 = puVar1[1];
  puVar1 = gensym(local_8,"use");
  DAT_0166ef3c = *puVar1;
  DAT_0166ef40 = puVar1[1];
  puVar1 = gensym(local_8,"list");
  DAT_0166ef24 = *puVar1;
  DAT_0166ef28 = puVar1[1];
  puVar1 = gensym(local_8,"bang");
  DAT_0166ef14 = *puVar1;
  DAT_0166ef18 = puVar1[1];
  puVar1 = gensym(local_8,"shuffler");
  DAT_0166ef04 = *puVar1;
  _DAT_0166ef08 = puVar1[1];
  puVar1 = gensym(local_8,"rhythm");
  DAT_0166ef34 = *puVar1;
  _DAT_0166ef38 = puVar1[1];
  DAT_0166ef44 = EA_Audio_Eapd_class_new_m2(DAT_0166ef0c,DAT_0166ef10,((int)LAB_00a40dd0),((int)FUN_00a3fdc0),0x38,0,9,0);
  EA_Audio_Eapd_class_addmethod1(DAT_0166ef44,((int)LAB_00a3f090),DAT_0166ef1c,DAT_0166ef20,9,0);
  uVar2 = EA_Audio_Eapd_class_addmethod1(DAT_0166ef44,((int)FUN_00a40cd0),DAT_0166ef3c,DAT_0166ef40,2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_8
#undef _DAT_0166ef08
#undef _DAT_0166ef38

// FUN_00a41000 @ 0x00a41000 (SporeApp(V2).c:1007352)
void FUN_00a41000(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0145a68c;
  return;
}

// FUN_00a41010 @ 0x00a41010 (SporeApp(V2).c:1007362) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
undefined4 FUN_00a41010_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  undefined4 stack0xfffffff4;
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_EDI;
  undefined4 uVar6;
  undefined4 **ppuVar7;
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  iVar3 = EA_Audio_GetSystemAT();
  piVar1 = DAT_015fd91c;
  if ((iVar3 != 0) && (DAT_015fd91c != (int *)0x0)) {
    puStack_14 = local_8;
    cVar2 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c));
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      FUN_00435f40(0x419c2c6e,0x25df0108,*puVar4,1);
    }
    puVar4 = (undefined4 *)&stack0xfffffff4;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x8bdd39ec);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_14 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(puStack_14);
      FUN_00435f40(0x48d40dfa,0x25df0108,*puVar5,1);
    }
    ppuVar7 = &puStack_14;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x9a0474a);
    if ((cVar2 != '\0') && (*(short *)((int)puVar4 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar4);
      FUN_00435f40(0x18af3b80,0x25df0108,*puVar4,1);
    }
    iVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x3af239c4,&stack0xffffffe4);
    if (((char)iVar3 != '\0') && (*(short *)((int)ppuVar7 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(ppuVar7);
      uVar6 = *puVar4;
      FUN_00435f40(0xeafa4162,0x25df0108,uVar6,1);
      FUN_00435f40(0x3db1ffe5,0x25df0108,uVar6,1);
      iVar3 = FUN_00435f40(0x19c4e8ab,0x25df0108,uVar6,1);
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef puStack_14
#undef local_8

// FUN_00a411b0 @ 0x00a411b0 (SporeApp(V2).c:1007411) [ci_lift, global_type_by_use, regvars, vcall_this]
undefined4 FUN_00a411b0_ghidra(undefined4 param_1)
{
  uint in_EAX;
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  short in_stack_00000016;
  
  if (DAT_015fd91c != (int *)0x0) {
    in_EAX = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), param_1);
    if (((char)in_EAX != '\0') && (in_stack_00000016 == 0xd)) {
      puVar1 = FUN_0041ea70(&param_1);
      *unaff_retaddr = *puVar1;
      return CONCAT31((int3)((uint)puVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00a41200 @ 0x00a41200 (SporeApp(V2).c:1007434) [ci_lift, frame, global_type_by_use, vcall_this]
undefined4 FUN_00a41200_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (DAT_015fd91c != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x49d4c74d);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 10)) {
      puVar2 = FUN_0041ea00(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_00a41240 @ 0x00a41240 (SporeApp(V2).c:1007455) [ci_lift, frame, global_type_by_use, vcall_this]
undefined4 FUN_00a41240_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (DAT_015fd91c != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x7d8ed666);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 10)) {
      puVar2 = FUN_0041ea00(&local_4);
      return *puVar2;
    }
  }
  return 3;
}
#undef local_4

// FUN_00a41280 @ 0x00a41280 (SporeApp(V2).c:1007476) [ci_lift, frame, global_type_by_use, vcall_this]
undefined1 FUN_00a41280_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (DAT_015fd91c != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x899eb157);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 1)) {
      puVar2 = FUN_0041e920(&local_4);
      return *(undefined1 *)puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_00a412c0 @ 0x00a412c0 (SporeApp(V2).c:1007495) [code_label, frame, regvars, vcall_this]
#undef DAT_015fd91c
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
void FUN_00a412c0(uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00a413ac();
  extern uint LAB_0120d658();
  int *piVar1;
  undefined4 uVar2;
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = DAT_015fd91c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  local_c = ExceptionList;
  if (DAT_015fd91c == (int *)0x0) {
    return;
  }
  if (param_1 < 0x8bdd39ed) {
    if (param_1 == 0x8bdd39ec) {
      uVar2 = 0x48d40dfa;
      ExceptionList = &local_c;
    }
    else if (param_1 == 0x9a0474a) {
      uVar2 = 0x18af3b80;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      if (param_1 != 0x3af239c4) goto LAB_00a413ac;
      ExceptionList = &local_c;
      FUN_00435f40(0xeafa4162,0x25df0108,param_2,1);
      FUN_00435f40(0x3db1ffe5,0x25df0108,param_2,1);
      uVar2 = 0x19c4e8ab;
    }
  }
  else {
    ExceptionList = &local_c;
    if (param_1 != 0xaded51d5) goto LAB_00a413ac;
    uVar2 = 0x419c2c6e;
    ExceptionList = &local_c;
  }
  FUN_00435f40(uVar2,0x25df0108,param_2,1);
LAB_00a413ac: ;
  local_e = 0;
  local_10 = 0;
  FUN_00428060(local_20,&param_2);
  local_4 = 0;
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1,local_20);
  local_4 = 0xffffffff;
  if ((local_10 & 4) != 0) {
    FUN_0093db80(local_20,'\0');
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_10
#undef local_e
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_015fd91c
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))

// FUN_00a41410 @ 0x00a41410 (SporeApp(V2).c:1007555) [code_label, frame, global_type_by_use, regvars, vcall_this]
void FUN_00a41410(uint param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120d658();
  char cVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  uVar4 = 0;
  ExceptionList = &pvStack_c;
  if (((DAT_015fd91c != (int *)0x0) &&
      (ExceptionList = &pvStack_c, cVar1 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x49d4c74d,&local_24)
      , cVar1 != '\0')) && (*(short *)((int)local_24 + 0x12) == 10)) {
    puVar2 = FUN_0041ea00(local_24);
    uVar4 = *puVar2;
  }
  piVar3 = DAT_015fd91c;
  if ((uVar4 != param_1) &&
     (((param_1 == 2 || ((3 < param_1 && (param_1 < 6)))) && (DAT_015fd91c != (int *)0x0)))) {
    local_10 = 0;
    uStack_e = 0;
    FUN_00427fd0(auStack_20,&param_1);
    uStack_4 = 0;
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x49d4c74d,auStack_20);
    uStack_4 = 0xffffffff;
    if ((local_10 & 4) != 0) {
      FUN_0093db80(auStack_20,'\0');
    }
    piVar3 = (int *)FUN_0067cb00();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    }
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_24
#undef auStack_20
#undef local_10
#undef uStack_e
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a41500 @ 0x00a41500 (SporeApp(V2).c:1007604) [ci_lift, code_label, frame, global_type_by_use, regvars, vcall_this]
void FUN_00a41500_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120d658();
  char cVar1;
  int *piVar2;
  int iVar3;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  iVar3 = 3;
  ExceptionList = &pvStack_c;
  if (((DAT_015fd91c != (int *)0x0) &&
      (ExceptionList = &pvStack_c, cVar1 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x7d8ed666,&local_24)
      , cVar1 != '\0')) && (*(short *)((int)local_24 + 0x12) == 10)) {
    piVar2 = FUN_0041ea00(local_24);
    iVar3 = *piVar2;
  }
  piVar2 = DAT_015fd91c;
  if ((iVar3 != param_1) && (DAT_015fd91c != (int *)0x0)) {
    local_10 = 0;
    local_e = 0;
    FUN_00427fd0(local_20,&param_1);
    uStack_4 = 0;
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x7d8ed666,local_20);
    uStack_4 = 0xffffffff;
    if ((local_10 & 4) != 0) {
      FUN_0093db80(local_20,'\0');
    }
    FUN_005ca880();
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_24
#undef local_20
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a415f0 @ 0x00a415f0 (SporeApp(V2).c:1007648) [ci_lift, code_label, frame, global_type_by_use, regvars, vcall_this]
void FUN_00a415f0_ghidra(int param_1_)
{
  GHIDRA_FRAME(0x28);
  char param_1 = (char)param_1_;
  extern uint LAB_0120d658();
  int *piVar1;
  char cVar2;
  char *pcVar3;
  char cVar4;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  cVar4 = '\0';
  ExceptionList = &pvStack_c;
  if (((DAT_015fd91c != (int *)0x0) &&
      (ExceptionList = &pvStack_c, cVar2 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x899eb157,&local_24)
      , cVar2 != '\0')) && (*(short *)((int)local_24 + 0x12) == 1)) {
    pcVar3 = (char *)FUN_0041e920(local_24);
    cVar4 = *pcVar3;
  }
  piVar1 = DAT_015fd91c;
  if ((cVar4 != param_1) && (DAT_015fd91c != (int *)0x0)) {
    local_10 = 0;
    local_e = 0;
    FUN_00422e20(local_20,&param_1);
    uStack_4 = 0;
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x899eb157,local_20);
    uStack_4 = 0xffffffff;
    if ((local_10 & 4) != 0) {
      FUN_0093db80(local_20,'\0');
    }
    FUN_005ca880();
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_24
#undef local_20
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a41710 @ 0x00a41710 (SporeApp(V2).c:1007693) [code_label, regvars, vcall_this]
void FUN_00a41710(undefined4 *param_1)
{
  extern uint LAB_01219d00();
  int *piVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01219d00;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_Reference_01453c20;
  local_4 = 0;
  if (param_1[5] != 0) {
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    piVar1 = (int *)FUN_00a67c60();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x50))((void *)(piVar1), param_1[5]);
    }
    local_4 = local_4 & 0xffffff00;
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc4))((void *)(piVar1));
    }
  }
  local_4 = 0xffffffff;
  FUN_008dde10(param_1);
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a417b0 @ 0x00a417b0 (SporeApp(V2).c:1007730) [code_label, regvars, vcall_this]
char FUN_00a417b0(void *this, int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_00a41867();
  extern uint LAB_01219d32();
  char cVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219d32;
  local_c = ExceptionList;
  cVar1 = '\0';
  if (param_2 == (undefined4 *)0x0) {
    return cVar1;
  }
  ExceptionList = &local_c;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x20,"Audio",0);
  local_4 = 0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_008ddff0(piVar2);
    *piVar2 = (int)&PTR_Reference_01453c20;
  }
  local_4 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  local_4 = 1;
  if (piVar2 != (int *)0x0) {
    if (param_1 == 0) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar2,param_3,param_4);
      if (cVar1 == '\0') goto LAB_00a41867;
    }
    *param_2 = piVar2;
    (**(code **)*piVar2)((void *)(piVar2));
  }
LAB_00a41867: ;
  local_4 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  ExceptionList = local_c;
  return cVar1;
}

// FUN_00a418b0 @ 0x00a418b0 (SporeApp(V2).c:1007784) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined1 FUN_00a418b0_ghidra(int *param_1, int param_2, char *param_3)
{
  extern uint LAB_01218778();
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218778;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(param_2 + 0x14);
  uVar3 = 0;
  ExceptionList = &pvStack_c;
  *(undefined4 *)(param_2 + 0x14) = 0;
  cVar2 = FUN_008dde50(param_1,param_2,param_3);
  if (cVar2 != '\0') {
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
    }
    local_4 = 0;
    piVar4 = (int *)FUN_00a67c60();
    uVar3 = 0;
    if (piVar4 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar4 + 0x4c))
                        ((void *)(piVar4), *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
                         param_2 + 0x1c);
    }
    local_4 = 0xffffffff;
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0xc4))((void *)(piVar4));
    }
  }
  if (iVar1 != 0) {
    FUN_009276c0(DAT_016c8b44,iVar1);
  }
  ExceptionList = pvStack_c;
  return uVar3;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00a41980 @ 0x00a41980 (SporeApp(V2).c:1007831)
undefined4 * FUN_00a41980(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a41710(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a419c0 @ 0x00a419c0 (SporeApp(V2).c:1007843) [ci_lift, vcall_this]
bool FUN_00a419c0_ghidra(void *this, undefined8 param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00a421f0();
  uVar2 = (**(code **)(*piVar1 + 0x210))((void *)(piVar1));
  *(undefined4 *)((int)this + 0x2ba0) = uVar2;
  uVar2 = FUN_00a1b8a0(this,(float)param_1,(int)((ulonglong)param_1 >> 0x20));
  return (char)uVar2 != '\0';
}

// FUN_00a41cc0 @ 0x00a41cc0 (SporeApp(V2).c:1007858) [global_type_by_use]
undefined4 * FUN_00a41cc0(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0x2bb8) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166f000;
    if (DAT_0166f000 != (undefined4 *)0x0) {
      DAT_0166f000 = (undefined4 *)*DAT_0166f000;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166eff0,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a41d00 @ 0x00a41d00 (SporeApp(V2).c:1007881)
#undef DAT_0166f000
#define DAT_0166f000 (*(undefined * *)GIMG(0x166f000))
void FUN_00a41d00(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0x2bb8) {
      *param_1 = DAT_0166f000;
      DAT_0166f000 = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}
#undef DAT_0166f000
#define DAT_0166f000 (*(undefined4 * *)GIMG(0x166f000))

// SP_Audio_cSound_CommitAllProperties @ 0x00a41d30 (SporeApp(V2).c:1007897) [ci_lift, frame, regvars, vcall_this]
void FUN_00a41d30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float unaff_EDI;
  float10 fVar2;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00a1d080(param_1);
  if ((*(uint *)(param_1 + 0xce4) & 0x80000) != 0) {
    cVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x10))((void *)(param_1 + 4), 0x39f9e0f,&local_4);
    if (cVar1 != '\0') {
      fVar2 = FUN_00a1a110((int *)(param_1 + 0x1e10),local_4);
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x82beafe0,(float)fVar2,1);
    }
  }
  cVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x10))((void *)(param_1 + 4), 0x39fb000,local_8);
  if (cVar1 != '\0') {
    if ((*(uint *)(param_1 + 0xce4) & 0x100000) != 0) {
      fVar2 = FUN_00a1a110((int *)(param_1 + 0x24d8),unaff_EDI);
      (**(code **)(*(int *)(param_1 + 4) + 0xc))((void *)(param_1 + 4), 0x71bc3009,(float)fVar2,1);
    }
    if ((*(uint *)(param_1 + 0xce4) & 0x200000) != 0) {
      fVar2 = FUN_00a1a110((int *)(param_1 + 0x283c),unaff_EDI);
      (**(code **)(*(int *)(param_1 + 4) + 0xc))((void *)(param_1 + 4), 0x25df0108,(float)fVar2,1);
    }
  }
  return;
}
#undef local_8
#undef local_4

// sym_1cEmitterEAPD @ 0x00a41e10 (SporeApp(V2).c:1007930)
void sym_1cEmitterEAPD(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01453cc0;
  param_1[1] = &PTR_LAB_01453c9c;
  param_1[2] = &PTR_LAB_01453c98;
  iVar1 = param_1[0xaea];
  if ((1 < param_1[0xaec] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xa0f];
  if ((iVar1 != 0) && (iVar1 != param_1[0xa13])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x936];
  if ((iVar1 != 0) && (iVar1 != param_1[0x93a])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x85d];
  if ((iVar1 != 0) && (iVar1 != param_1[0x861])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x784];
  if ((iVar1 != 0) && (iVar1 != param_1[0x788])) {
    FUN_00f47380(iVar1);
  }
  FUN_00a1f4d0(param_1);
  return;
}

// FUN_00a41ed0 @ 0x00a41ed0 (SporeApp(V2).c:1007964) [code_label, regvars]
undefined4 * FUN_00a41ed0(undefined4 *param_1)
{
  extern uint LAB_01219d72();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219d72;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a1fbb0(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_01453cc0;
  param_1[1] = &PTR_LAB_01453c9c;
  param_1[2] = &PTR_LAB_01453c98;
  sym_0ResponseCurve(param_1 + 0x784);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  sym_0ResponseCurve(param_1 + 0x85d);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  sym_0ResponseCurve(param_1 + 0x936);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  sym_0ResponseCurve(param_1 + 0xa0f);
  param_1[0xae8] = 0;
  *(undefined1 *)(param_1 + 0xae9) = 0;
  *(undefined1 *)((int)param_1 + 0x2ba5) = 0;
  param_1[0xaea] = &_Src_01667bac;
  param_1[0xaeb] = &_Src_01667bac;
  param_1[0xaec] = &DAT_01667bad;
  ExceptionList = local_c;
  return param_1;
}

// EcEmitterEAPD_3e3380 @ 0x00a41f90 (SporeApp(V2).c:1007999)
#undef DAT_0166f000
#define DAT_0166f000 (*(undefined * *)GIMG(0x166f000))
undefined4 * EcEmitterEAPD_3e3380(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  sym_1cEmitterEAPD(this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    *(void **)this = DAT_0166f000;
    DAT_0166f000 = this;
  }
  return this;
}
#undef DAT_0166f000
#define DAT_0166f000 (*(undefined4 * *)GIMG(0x166f000))

// FUN_00a41fc0 @ 0x00a41fc0 (SporeApp(V2).c:1008014) [code_label, frame, regvars]
#undef _DAT_0166f398
#undef _DAT_0166f3a0
#undef _DAT_0166f3a4
#define _DAT_0166f398 (*(undefined4 *)GIMG(0x166f398))
#define _DAT_0166f3a0 (*(undefined4 *)GIMG(0x166f3a0))
#define _DAT_0166f3a4 (*(undefined4 *)GIMG(0x166f3a4))
float10 FUN_00a41fc0(void)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01219d8e();
  uint uVar1;
  ulonglong uVar2;
#define local_14 GHIDRA_FVAR(LARGE_INTEGER, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219d8e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_0166f3a8 & 1) == 0) {
    DAT_0166f3a8 = DAT_0166f3a8 | 1;
    ExceptionList = &local_c;
    QueryPerformanceCounter(&local_14);
    _DAT_0166f3a0 = local_14.s.LowPart;
    _DAT_0166f3a4 = local_14.s.HighPart;
  }
  if ((DAT_0166f3a8 & 2) == 0) {
    DAT_0166f3a8 = DAT_0166f3a8 | 2;
    local_4 = 0;
    uVar2 = FUN_0093a470();
    uVar1 = (uint)(uVar2 >> 0x20);
    local_14.s.HighPart = uVar1 & 0x80000000;
    local_14.s.LowPart = 0;
    _DAT_0166f398 =
         1.0 / (-(double)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
               (double)(uVar2 & 0x7fffffffffffffff));
  }
  QueryPerformanceCounter(&local_14);
  uVar1 = (local_14.s.HighPart - _DAT_0166f3a4) - (uint)(local_14.s.LowPart < _DAT_0166f3a0);
  ExceptionList = local_c;
  return (-(float10)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
         (float10)(CONCAT44(uVar1,local_14.s.LowPart - _DAT_0166f3a0) & 0x7fffffffffffffff)) *
         (float10)_DAT_0166f398;
}
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4
#undef _DAT_0166f398
#undef _DAT_0166f3a0
#undef _DAT_0166f3a4

// FUN_00a420d0 @ 0x00a420d0 (SporeApp(V2).c:1008056) [code_label, regvars]
undefined4 * FUN_00a420d0(void)
{
  extern uint LAB_01219db2();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219db2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_00a38f30(0xe08);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00a38d90(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_00a42130 @ 0x00a42130 (SporeApp(V2).c:1008081) [code_label, regvars]
int FUN_00a42130(void)
{
  extern uint LAB_01219dcf();
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219dcf;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_00a37a70(0x38);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_00a37b10(puVar1);
    if (iVar2 != 0) {
      ExceptionList = local_c;
      return iVar2 + 4;
    }
  }
  ExceptionList = local_c;
  return 0;
}

// FUN_00a42190 @ 0x00a42190 (SporeApp(V2).c:1008109) [code_label, regvars]
undefined4 * FUN_00a42190(void)
{
  extern uint LAB_01219df2();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219df2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_00a37f70(0xe18);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00a38c70(puVar1);
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = local_c;
      return puVar1 + 1;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_00a421f0 @ 0x00a421f0 (SporeApp(V2).c:1008136)
undefined4 FUN_00a421f0(void)
{
  return DAT_0166f118;
}

// FUN_00a42220 @ 0x00a42220 (SporeApp(V2).c:1008146) [code_label, frame, vcall_this]
#undef _DAT_01675f58
#define _DAT_01675f58 (*(undefined4 *)GIMG(0x1675f58))
uint FUN_00a42220(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00a37680();
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00a3cdb0();
  uVar1 = FUN_0092b300(param_1,(ushort *)L"noSound",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar1 == 0xffffffff) {
    uVar1 = FUN_0092b300(param_1,(ushort *)L"nofocus",'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar1 != 0xffffffff) {
      *(undefined1 *)((int)this + 0x29) = 0;
    }
    local_c = 0xe611314a;
    local_8 = 0x2b9f662;
    local_4 = 0x21407ee;
    piVar2 = (int *)FUN_0067dcd0();
    iVar3 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2), &local_c);
    uVar1 = 0;
    if (iVar3 != 0) {
      uVar4 = FUN_00a3cea0();
      _DAT_01675f58 = &LAB_00a37680;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_01675f58

// SP_Audio_cSystem_SetupTypePriorities @ 0x00a422c0 (SporeApp(V2).c:1008181) [vcall_this]
void SP_Audio_cSystem_SetupTypePriorities(int param_1)
{
  (**(code **)(*(int *)(param_1 + -0x15bc18) + 0x38))((void *)(param_1 + -0x15bc18), 0x44888b0);
  (**(code **)(*(int *)(param_1 + -0x15bc18) + 0x40))((void *)(param_1 + -0x15bc18), 0x34753a0,1);
  (**(code **)(*(int *)(param_1 + -0x15bc18) + 0x58))((void *)(param_1 + -0x15bc18));
  *(undefined4 *)(param_1 + 0x30c) = 0x14;
  return;
}

// SP_Audio_cAudioSystem_SetTypePriority @ 0x00a42360 (SporeApp(V2).c:1008193) [vcall_this]
void SP_Audio_cAudioSystem_SetTypePriority(void *this, undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  
  piVar1 = (int *)FUN_00a67c60();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))((void *)(piVar1), param_1,param_2);
  }
  FUN_00a266e0(this,param_1,param_2);
  return;
}

// FUN_00a424b0 @ 0x00a424b0 (SporeApp(V2).c:1008208)
void FUN_00a424b0(int param_1)
{
  FUN_00a26530(param_1);
  *(undefined4 *)(param_1 + 0x15bc84) = 0;
  *(undefined4 *)(param_1 + 0x15bc88) = 0;
  *(undefined4 *)(param_1 + 0x15bc8c) = 0;
  *(undefined4 *)(param_1 + 0x15bc90) = 0;
  return;
}

// FUN_00a424e0 @ 0x00a424e0 (SporeApp(V2).c:1008221) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00a424e0_ghidra(void *this, int *param_1, int param_2)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint unaff_EBX;
  uint unaff_EBP;
  uint *puVar7;
  uint uStack_8;
  
  iVar2 = FUN_00a1b3f0((int)param_1);
  if (iVar2 != 0) {
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  iVar2 = *(int *)this;
  uVar3 = (**(code **)(*param_1 + 0x44))((void *)(param_1), param_2);
  iVar2 = (**(code **)(iVar2 + 0x15c))(uVar3);
  puVar4 = (uint *)FUN_00a1ad70((int)param_1);
  puVar7 = (uint *)0x0;
  iVar5 = FUN_00a1ad90((int)param_1);
  if (iVar5 != 0x20681cd4) {
    FUN_00a1ad90((int)param_1);
  }
  cVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1), 0xffffffff,0);
  if (cVar1 == '\0') {
    uVar3 = FUN_00a1ad80((int)param_1);
    switch(uVar3) {
    case 0: ;
    case 4: ;
      uVar6 = *(uint *)((int)this + 0x15bc98);
      puVar7 = (uint *)((int)this + 0x15bc88);
      break;
    case 1: ;
    case 5: ;
    case 6: ;
    case 7: ;
      uVar6 = *(uint *)((int)this + 0x15bc94);
      puVar7 = (uint *)((int)this + 0x15bc84);
      break;
    default: ;
      goto switchD_00a4259c_caseD_2;
    }
  }
  else {
switchD_00a4259c_caseD_2: ;
    uVar6 = uStack_8;
  }
  if ((-1 < (int)uStack_8) &&
     (((unaff_EBX <= (uint)(iVar2 - param_2) || ((puVar7 != (uint *)0x0 && (uVar6 <= *puVar7)))) ||
      ((puVar4 != (uint *)0x0 && (unaff_EBP <= *puVar4)))))) {
    return uVar6 & 0xffffff00;
  }
  if (uStack_8 != 0) {
    if (puVar7 != (uint *)0x0) {
      iVar2 = FUN_00a1ada0((int)param_1);
      uVar6 = iVar2 * uStack_8;
      *puVar7 = *puVar7 + uVar6;
    }
    if (puVar4 != (uint *)0x0) {
      *puVar4 = *puVar4 + uStack_8;
    }
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}

// FUN_00a426f0 @ 0x00a426f0 (SporeApp(V2).c:1008292) [vcall_this, vcall_this_var]
void FUN_00a426f0(void *this, int param_1)
{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)this + 0x38);
  *(int *)((int)this + 0x15bc38) = param_1;
  (*pcVar1)((void *)(this), 0x43390fd);
  (**(code **)(*(int *)this + 0x40))((void *)(this), 0x433911b,param_1);
  (**(code **)(*(int *)this + 0x58))((void *)(this));
  return;
}

// FUN_00a42730 @ 0x00a42730 (SporeApp(V2).c:1008307)
undefined4 FUN_00a42730(int param_1)
{
  return *(undefined4 *)(param_1 + 0x20);
}

// FUN_00a427e0 @ 0x00a427e0 (SporeApp(V2).c:1008315)
void FUN_00a427e0(int param_1)
{
  void *pvVar1;
  
  FUN_00a21170(param_1);
  if (*(int *)(param_1 + 0xa4) != 0) {
    pvVar1 = (void *)FUN_0112ce00(*(int *)(param_1 + 0xa4));
    FUN_0112dca0(pvVar1);
    pvVar1 = (void *)FUN_0112dc80(*(int *)(param_1 + 0xa4));
    FUN_0112dbd0(pvVar1);
    return;
  }
  return;
}

// FUN_00a42820 @ 0x00a42820 (SporeApp(V2).c:1008333) [vcall_this]
void FUN_00a42820(int *param_1)
{
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00a4282b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 0x28))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_00a42830 @ 0x00a42830 (SporeApp(V2).c:1008347) [code_label, frame, regvars, vcall_this]
bool FUN_00a42830(void)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01219e28();
  int *piVar1;
#define local_14 GHIDRA_FVAR(undefined **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219e28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_008de1a0();
  if (piVar1 != (int *)0x0) {
    local_14 = &PTR_FUN_013eb428;
    local_10 = 0x22d2c83;
    local_4 = 0;
    (**(code **)(*piVar1 + 0x70))((void *)(piVar1), 0,&local_14);
  }
  ExceptionList = local_c;
  return piVar1 != (int *)0x0;
}
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// SP_Audio_cAudioSystem_Update @ 0x00a428a0 (SporeApp(V2).c:1008374) [vcall_this]
void SP_Audio_cAudioSystem_Update(void *this, undefined4 param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (*(char *)((int)this + 0x94) != '\0') {
    if (*(int *)((int)this + 0x15bce4) != 0) {
      piVar1 = (int *)FUN_0067dd10();
      pvVar4 = *(void **)((int)this + 0x15bce4);
      pvVar2 = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
      FUN_00a3bc70(pvVar4,pvVar2);
    }
    piVar1 = (int *)FUN_0067dd10();
    if (piVar1 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
      if (iVar3 != 0) {
        puVar8 = (undefined4 *)((int)this + 0x15bc68);
        puVar7 = (undefined4 *)((int)this + 0x15bc5c);
        puVar6 = (undefined4 *)((int)this + 0x15bc50);
        puVar5 = (undefined4 *)((int)this + 0x15bc44);
        pvVar4 = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
        FUN_007c3d30(pvVar4,puVar5,puVar6,puVar7,puVar8);
      }
    }
    FUN_00a25c40(this,param_1);
    if (*(int **)((int)this + 0x15bc74) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x15bc74) + 0x18))((void *)(*(int *)((int)this + 0x15bc74)), param_1);
    }
  }
  if (0 < *(int *)((int)this + 0x15bf24)) {
    iVar3 = *(int *)((int)this + 0x15bf24) + -1;
    *(int *)((int)this + 0x15bf24) = iVar3;
    if (((*(int *)((int)this + 0x132814) == 0) && (*(int *)((int)this + 0x128aec) == 0)) ||
       (iVar3 == 0)) {
      piVar1 = (int *)SP_MessageServer();
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x6e0aae1,0,0,0);
      *(undefined4 *)((int)this + 0x15bf24) = 0;
    }
  }
  return;
}

// FUN_00a429a0 @ 0x00a429a0 (SporeApp(V2).c:1008425) [frame, vcall_this]
void FUN_00a429a0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  bool bVar1;
  int iVar2;
  char *pcVar3;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this_00 = param_1;
  iVar2 = Type_0b52a0((int)param_1);
  if (iVar2 == 0x3475365) {
    bVar1 = FUN_00a0fa50(this_00,0x347537e,(int *)0x0,(int *)0x0);
    if (bVar1) {
      pcVar3 = (char *)FUN_00a0fb60(this_00,0x347537e);
      if ((((pcVar3 != (char *)0x0) && (*pcVar3 == 'f')) && (pcVar3[1] == 'o')) &&
         (((pcVar3[2] == 'o' && (pcVar3[3] == 't')) && (*(int *)((int)this + 0x15bcec) != 0)))) {
        FUN_00a0fa70(this_00,0x3475391,(int *)&param_1);
        FUN_00a0fa70(this_00,0x3475395,&local_14);
        FUN_00a0fa70(this_00,0x3475398,&local_10);
        local_c = param_1;
        local_8 = local_14;
        local_4 = local_10;
        iVar2 = (**(code **)(**(int **)((int)this + 0x15bcec) + 8))((void *)(*(int *)((int)this + 0x15bcec)), &local_c);
        FUN_00a0fcf0(this_00,0x39fa376,iVar2);
      }
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a42ac0 @ 0x00a42ac0 (SporeApp(V2).c:1008462) [vcall_this]
void FUN_00a42ac0(int param_1)
{
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00a42acc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)));
    return;
  }
  return;
}

// FUN_00a42cb0 @ 0x00a42cb0 (SporeApp(V2).c:1008476) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a42cb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  char cVar1;
  undefined4 *unaff_EDI;
  undefined4 *puVar2;
#define ppuStack_2c GHIDRA_FVAR(undefined4 **, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define ppuStack_24 GHIDRA_FVAR(undefined1 **, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  puStack_14 = local_4;
  puStack_18 = local_8;
  puStack_1c = (undefined4 *)0x4f76ed4a;
  puStack_20 = (undefined1 *)0xa42cd3;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x1f8) + 0x48))((void *)(*(int *)(param_1 + 0x1f8)));
  if ((cVar1 != '\0') && (puStack_14 == (undefined1 *)0x3)) {
    *(undefined4 *)(param_1 + 0x15bcb0) = *unaff_EDI;
    *(undefined4 *)(param_1 + 0x15bcb4) = unaff_EDI[1];
    *(undefined4 *)(param_1 + 0x15bcb8) = unaff_EDI[2];
    *(undefined4 *)(param_1 + 0x15bc98) = unaff_EDI[*(int *)(param_1 + 0x200) + -1];
  }
  puStack_20 = &stack0xfffffff0;
  ppuStack_24 = &puStack_14;
  puStack_28 = (undefined4 *)0xa6c8bfcc;
  ppuStack_2c = (undefined4 **)0xa42d2c;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x1f8) + 0x48))((void *)(*(int *)(param_1 + 0x1f8)));
  if ((cVar1 != '\0') && (puStack_20 == (undefined1 *)0x3)) {
    *(undefined4 *)(param_1 + 0x15bca4) = *puStack_1c;
    *(undefined4 *)(param_1 + 0x15bca8) = puStack_1c[1];
    *(undefined4 *)(param_1 + 0x15bcac) = puStack_1c[2];
    *(undefined4 *)(param_1 + 0x15bc94) = puStack_1c[*(int *)(param_1 + 0x200) + -1];
  }
  ppuStack_2c = &puStack_1c;
  puVar2 = (undefined4 *)0xe91c6f7e;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x1f8) + 0x48))((void *)(*(int *)(param_1 + 0x1f8)), 0xe91c6f7e,&puStack_20);
  if ((cVar1 != '\0') && (ppuStack_2c == (undefined4 **)0x3)) {
    *(undefined4 *)(param_1 + 0x15bcc8) = *puStack_28;
    *(undefined4 *)(param_1 + 0x15bccc) = puStack_28[1];
    *(undefined4 *)(param_1 + 0x15bcd0) = puStack_28[2];
    *(undefined4 *)(param_1 + 0x15bca0) = puStack_28[*(int *)(param_1 + 0x200) + -1];
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x1f8) + 0x48))((void *)(*(int *)(param_1 + 0x1f8)), 0x8750500d,&ppuStack_2c);
  if ((cVar1 != '\0') && (&stack0x00000000 == (undefined1 *)0x2b)) {
    *(undefined4 *)(param_1 + 0x15bcbc) = *puVar2;
    *(undefined4 *)(param_1 + 0x15bcc0) = puVar2[1];
    *(undefined4 *)(param_1 + 0x15bcc4) = puVar2[2];
    *(undefined4 *)(param_1 + 0x15bc9c) = puVar2[*(int *)(param_1 + 0x200) + -1];
  }
  return;
}
#undef ppuStack_2c
#undef puStack_28
#undef ppuStack_24
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef puStack_14
#undef local_8
#undef local_4

// FUN_00a42e20 @ 0x00a42e20 (SporeApp(V2).c:1008535)
undefined4 * FUN_00a42e20(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0xc) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00a42e90 @ 0x00a42e90 (SporeApp(V2).c:1008559)
void FUN_00a42e90(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00a42e20(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[3];
        puVar1[3] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00a42f30 @ 0x00a42f30 (SporeApp(V2).c:1008602)
void FUN_00a42f30(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[10];
        puVar1[10] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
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

// FUN_00a42fe0 @ 0x00a42fe0 (SporeApp(V2).c:1008639)
void FUN_00a42fe0(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[3];
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            FUN_00f47380((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00a43050 @ 0x00a43050 (SporeApp(V2).c:1008672) [ci_lift, vcall_this]
undefined4 FUN_00a43050_ghidra(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_00a681e0();
  if (param_1[0x56f20] != 0) {
    FUN_00b1fbf0();
    piVar3 = (int *)param_1[0x56f20];
    if (piVar3 != (int *)0x0) {
      param_1[0x56f20] = 0;
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    }
  }
  if (param_1[0x56f1e] != 0) {
    FUN_00a39c80(param_1[0x56f1e]);
    piVar3 = (int *)param_1[0x56f1e];
    if (piVar3 != (int *)0x0) {
      param_1[0x56f1e] = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  if (param_1[0x56f38] != 0) {
    (**(code **)(*(int *)(param_1[0x56f38] + 8) + 0x34))((void *)(param_1[0x56f38] + 8));
    iVar1 = param_1[0x56f38];
    if (iVar1 != 0) {
      param_1[0x56f38] = 0;
      (**(code **)(*(int *)(iVar1 + 8) + 4))((void *)(iVar1 + 8));
    }
  }
  uVar2 = FUN_00a31800(param_1);
  if (param_1[0x56f1f] != 0) {
    FUN_00a42830();
    piVar3 = (int *)FUN_008de1a0();
    uVar2 = (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 0,param_1[0x56f1f],0);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00a43120 @ 0x00a43120 (SporeApp(V2).c:1008715) [ci_lift, vcall_this]
void FUN_00a43120_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  
  if (*(int *)((int)this + 0x158f48) == (int)this + 0x157c60) {
    (**(code **)(*(int *)this + 0x208))
              ((void *)(this), param_1 - *(float *)((int)this + 0x210),*(undefined4 *)((int)this + 0x15b6b0));
  }
  piVar1 = (int *)FUN_00a67c60();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00a32f20(this,param_1);
  return;
}

// FUN_00a43580 @ 0x00a43580 (SporeApp(V2).c:1008734) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00a43580_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  void *unaff_EBP;
  uint uVar6;
  int *unaff_ESI;
  undefined4 *puVar7;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = (undefined4 *)&LAB_0120c8b8;
  pvStack_c = ExceptionList;
  uVar5 = 0;
  local_10 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar3 = (int *)EA_Audio_GetSystemAT();
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar3 + 0x138))((void *)(piVar3), param_1,&local_10,DAT_015541dc);
  if ((unaff_ESI != (int *)0x0) &&
     (cVar2 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI), 0x4b2a3424,&puStack_8), cVar2 != '\0')) {
    if ((*(ushort *)(puStack_8 + 4) & 0x30) == 0) {
      uVar6 = (uint)(*(short *)((int)puStack_8 + 0x12) != 0);
      puVar7 = (undefined4 *)(-(uint)(*(short *)((int)puStack_8 + 0x12) != 0) & (uint)puStack_8);
    }
    else {
      uVar6 = puStack_8[2];
      puVar7 = (undefined4 *)*puStack_8;
    }
    if (0 < (int)uVar6) {
      do {
        uVar4 = (**(code **)(*(int *)this + 0xf4))((void *)(this), *puVar7);
        (**(code **)(*(int *)this + 0xe8))((void *)(this), uVar4,*puVar7);
        puVar7 = puVar7 + 4;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    uVar5 = 1;
  }
  local_10 = (int *)0xffffffff;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  ExceptionList = unaff_EBP;
  return uVar5;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a43690 @ 0x00a43690 (SporeApp(V2).c:1008794) [ci_lift, regvars]
void * FUN_00a43690_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x140,0x10,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x140;
  *(undefined4 *)((int)this + 0x2c) = 0x10;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00a42e20(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00a43740 @ 0x00a43740 (SporeApp(V2).c:1008829) [ci_lift, unknown_ret]
undefined4 FUN_00a43740_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
  }
  puVar1[3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a43790 @ 0x00a43790 (SporeApp(V2).c:1008852) [code_label, regvars, vcall_this]
undefined4 * FUN_00a43790(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"EASTL",0);
  local_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[2] = param_1[2];
    *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(param_1 + 4);
    puVar2[6] = param_1[6];
    puVar2[7] = param_1[7];
    puVar2[8] = param_1[8];
    puVar1 = (undefined4 *)param_1[9];
    puVar2[9] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[10] = 0;
  ExceptionList = local_c;
  return puVar2;
}

// FUN_00a43830 @ 0x00a43830 (SporeApp(V2).c:1008887) [frame, vcall_this]
void FUN_00a43830(void *this, uint *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  int iVar1;
  int *piVar2;
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = (int *)FUN_00a67c60();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x44))((void *)(piVar2), param_1,param_2);
  }
  FUN_00a30460(this,param_1,param_2);
  if (param_1 < (uint *)0x4837906) {
    if (param_1 == (uint *)0x4837905) {
      *(bool *)((int)this + 0x1fc) = *(char *)((int)this + 0x1fc) == '\0';
      return;
    }
    if (param_1 == (uint *)0x3e2c5c3) {
      FUN_00594410((void *)((int)this + 0x119bb8),&iStack_8);
      iVar1 = *(int *)(*(int *)((int)this + 0x119bbc) + *(int *)((int)this + 0x119bc0) * 4);
      while (iStack_8 != iVar1) {
        piVar2 = *(int **)(iStack_8 + 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        iStack_8 = *(int *)(iStack_8 + 8);
        while (iStack_8 == 0) {
          piVar2 = (int *)(iStack_4 + 4);
          iStack_4 = iStack_4 + 4;
          iStack_8 = *piVar2;
        }
      }
    }
    else if (param_1 == (uint *)0x46e5468) {
      *(bool *)((int)this + 0x15bc40) = *(char *)((int)this + 0x15bc40) == '\0';
      return;
    }
  }
  else {
    if (param_1 == (uint *)0x5ac702f0) {
      if (param_2 != 0.0) {
        *(undefined1 *)((int)this + 0x15bc40) = 1;
        return;
      }
      *(undefined1 *)((int)this + 0x15bc40) = 0;
      return;
    }
    if (param_1 == (uint *)0x6df5822d) {
      iVar1 = *(int *)((int)this + 0x200);
      *(undefined4 *)((int)this + 0x15bc98) = *(undefined4 *)((int)this + iVar1 * 4 + 0x15bcac);
      *(undefined4 *)((int)this + 0x15bc94) = *(undefined4 *)((int)this + iVar1 * 4 + 0x15bca0);
      *(undefined4 *)((int)this + 0x15bca0) = *(undefined4 *)((int)this + iVar1 * 4 + 0x15bcc4);
      *(undefined4 *)((int)this + 0x15bc9c) = *(undefined4 *)((int)this + iVar1 * 4 + 0x15bcb8);
      return;
    }
  }
  return;
}
#undef iStack_8
#undef iStack_4

// FUN_00a439b0 @ 0x00a439b0 (SporeApp(V2).c:1008950) [ci_lift, vcall_unknown_this]
void FUN_00a439b0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  float10 fVar8;
  
  piVar5 = (int *)FUN_00a67c60();
  if (piVar5 != (int *)0x0) {
    piVar6 = *(int **)(param_1 + 0x23e8);
    puVar7 = (undefined4 *)*piVar6;
    if (puVar7 == (undefined4 *)0x0) {
      piVar6 = piVar6 + 1;
      iVar2 = *piVar6;
      while (iVar2 == 0) {
        piVar6 = piVar6 + 1;
        iVar2 = *piVar6;
      }
      puVar7 = (undefined4 *)*piVar6;
    }
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x23e8) + *(int *)(param_1 + 0x23ec) * 4);
    while (puVar7 != puVar3) {
      iVar2 = *piVar5;
      uVar4 = *puVar7;
      fVar8 = (float10)(**(code **)(*(int *)puVar7[1] + 0x1c))();
      (**(code **)(iVar2 + 0x44))(uVar4,(float)fVar8);
      puVar7 = (undefined4 *)puVar7[2];
      while (puVar7 == (undefined4 *)0x0) {
        piVar1 = piVar6 + 1;
        piVar6 = piVar6 + 1;
        puVar7 = (undefined4 *)*piVar1;
      }
    }
  }
  return;
}

// FUN_00a43b10 @ 0x00a43b10 (SporeApp(V2).c:1008994) [frame]
void FUN_00a43b10(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar6 = FUN_00a43740(this,param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00a42e90(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[3];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00a43bd0 @ 0x00a43bd0 (SporeApp(V2).c:1009041) [frame]
void FUN_00a43bd0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00a43790(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00a42f30(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[10] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[10];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00a43c90 @ 0x00a43c90 (SporeApp(V2).c:1009087) [vcall_this]
void FUN_00a43c90(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x28);
        if (*(int **)(iVar2 + 0x24) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0x24) + 4))((void *)(*(int *)(iVar2 + 0x24)));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00a43ce0 @ 0x00a43ce0 (SporeApp(V2).c:1009115)
void FUN_00a43ce0(void *param_1)
{
  undefined4 *puVar1;
  
  FUN_00a42fe0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != *(undefined4 **)((int)param_1 + 0x30))) {
    if ((*(undefined4 **)((int)param_1 + 0x24) <= puVar1) &&
       (puVar1 < *(undefined4 **)((int)param_1 + 0x28))) {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x1c);
      *(undefined4 **)((int)param_1 + 0x1c) = puVar1;
      return;
    }
    FUN_00f47380((int)puVar1);
  }
  return;
}

// FUN_00a441b0 @ 0x00a441b0 (SporeApp(V2).c:1009137) [ci_lift, frame, vcall_this]
void FUN_00a441b0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00685f30((void *)((int)this + 0xd4),&local_8,&param_1);
  if (*(undefined4 **)(*(int *)((int)this + 0xd8) + *(int *)((int)this + 0xdc) * 4) != local_8) {
    if (local_8[2] != 0) {
      FUN_00572020();
      uVar1 = local_8[2];
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar1);
      }
    }
    FUN_00b51cc0((void *)((int)this + 0xd4),(int *)&local_8,local_8,local_4);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00a44290 @ 0x00a44290 (SporeApp(V2).c:1009162) [ci_lift, frame, regvars]
float10 FUN_00a44290_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 unaff_ESI;
  float10 fVar3;
  float10 extraout_ST0;
  ulonglong uVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00b41b30((void *)(param_1 + 800),local_8,(uint *)&param_2);
  if ((local_8[0] != *(int *)(*(int *)(param_1 + 0x324) + *(int *)(param_1 + 0x328) * 4)) &&
     (*(int **)(local_8[0] + 0x24) != (int *)0x0)) {
    uVar1 = FUN_006a08b0(*(int **)(local_8[0] + 0x24),(int *)0xe888e2af,(int)&local_c,&local_10,
                         unaff_ESI);
    if ((char)uVar1 != '\0') {
      fVar3 = FUN_00a41fc0();
      modf((double)((fVar3 - (float10)*(double *)(local_8[0] + 0x10)) *
                   (float10)*(float *)(local_8[0] + 0x18)),(double *)local_8);
      uVar4 = ftol2(extraout_ECX,extraout_EDX);
      iVar2 = (int)uVar4;
      if (iVar2 < local_c + -1) {
        fVar3 = (float10)*(float *)(local_10 + iVar2 * 4);
        fVar3 = fVar3 + ((float10)*(float *)(local_10 + 4 + iVar2 * 4) - fVar3) * extraout_ST0;
        param_2 = (float)fVar3;
      }
      else {
        param_2 = *(float *)(local_10 + -4 + local_c * 4);
        fVar3 = (float10)param_2;
      }
      if (*(float *)(local_8[0] + 0x20) != 0.0) {
        fVar3 = (float10)(*(float *)(local_8[0] + 0x20) * param_2);
      }
      param_2 = *(float *)(local_8[0] + 0x1c);
      if (param_2 != 0.0) {
        fVar3 = (float10)ghidra_CIpow();
      }
      return fVar3;
    }
  }
  return (float10)0;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00a44390 @ 0x00a44390 (SporeApp(V2).c:1009212)
int * FUN_00a44390(void *this, int *param_1, uint *param_2)
{
  FUN_00a43b10(this,param_1,param_2);
  return param_1;
}

// FUN_00a443c0 @ 0x00a443c0 (SporeApp(V2).c:1009221) [vcall_this]
int * FUN_00a443c0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x28);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x28);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x28); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x28)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
  }
  if (*(int **)(param_2 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_2 + 0x24) + 4))((void *)(*(int *)(param_2 + 0x24)));
  }
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00a44440 @ 0x00a44440 (SporeApp(V2).c:1009255) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0166f118
#define DAT_0166f118 (*(int *)GIMG(0x166f118))
undefined4 FUN_00a44440_ghidra(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar2 = SP_ModelManager();
  if (iVar2 != 0) {
    if (param_1 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = param_1 + 0x56f07;
    }
    piVar3 = (int *)SP_ModelManager();
    (**(code **)(*piVar3 + 0x30))((void *)(piVar3), piVar4);
  }
  piVar4 = (int *)param_1[0x56f08];
  if (piVar4 != (int *)0x0) {
    param_1[0x56f08] = 0;
    FUN_00571db0(piVar4,param_1[0x56f09],param_1[0x56f0a],param_1[0x56f0b],param_1[0x56f0c]);
  }
  if (param_1[0x56f39] != 0) {
    FUN_00a3bb60(param_1[0x56f39]);
    puVar1 = (undefined4 *)param_1[0x56f39];
    if (puVar1 != (undefined4 *)0x0) {
      param_1[0x56f39] = 0;
      iVar2 = puVar1[1];
      puVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
  }
  piVar4 = (int *)FUN_0067de20();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), PTR_DAT_01553fac);
    (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), PTR_DAT_01553fb0);
    (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), PTR_s_usermusic_01553fb8);
  }
  if ((int *)param_1[0x56f1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56f1d] + 0xc))();
    piVar4 = (int *)param_1[0x56f1d];
    if (piVar4 != (int *)0x0) {
      param_1[0x56f1d] = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar4 = (int *)param_1[0x56f3b];
  if (piVar4 != (int *)0x0) {
    param_1[0x56f3b] = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  FUN_00a43c90(param_1[0x56fcf],param_1[0x56fd0]);
  param_1[0x56fd1] = 0;
  FUN_00a207d0(param_1);
  uVar5 = 0;
  if (DAT_0166f118 != 0) {
    uVar5 = (**(code **)(*(int *)(DAT_0166f118 + 4) + 0xc))((void *)(DAT_0166f118 + 4));
  }
  DAT_0166f118 = 0;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef DAT_0166f118
#define DAT_0166f118 (*(undefined4 *)GIMG(0x166f118))

// FUN_00a449a0 @ 0x00a449a0 (SporeApp(V2).c:1009325) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a449a0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar2 = param_1;
  FUN_00685f30((void *)((int)this + 0xd4),&local_18,&param_1);
  if (*(int *)(*(int *)((int)this + 0xd8) + *(int *)((int)this + 0xdc) * 4) == local_18) {
    uVar6 = 0;
    param_1 = 0;
    if (((uVar2 != 0) && (*(int **)(uVar2 + 0x90) != (int *)0x0)) &&
       (cVar3 = (**(code **)(**(int **)(uVar2 + 0x90) + 0x20))((void *)(*(int *)(uVar2 + 0x90)), 0x4a5b8d2,&param_1), cVar3 != '\0'))
    {
      puVar4 = FUN_005727b0(puStack_4);
      uVar1 = *puVar4;
      piVar5 = (int *)EA_Audio_GetSystemAT();
      if (piVar5 != (int *)0x0) {
        uVar6 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
      }
      FUN_00571f80();
      uStack_14 = uVar2;
      uStack_10 = uVar1;
      uStack_c = uVar6;
      FUN_00a43b10((void *)((int)this + 0xd4),(int *)&stack0xffffffe0,&uStack_14);
    }
  }
  return;
}
#undef local_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef puStack_4

// SP_Audio_cSystem_HandleMessage @ 0x00a44a80 (SporeApp(V2).c:1009366) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a44a80_ghidra(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  void *this_00;
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  undefined4 *unaff_retaddr;
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  uVar2 = param_1;
  this_00 = (void *)((int)this + 0xd4);
  FUN_00685f30(this_00,&local_18,&param_1);
  if ((char)param_2 == '\0') {
    if (*(undefined4 **)(*(int *)((int)this + 0xd8) + *(int *)((int)this + 0xdc) * 4) != local_18) {
      if (local_18[2] != 0) {
        FUN_00572020();
        uVar1 = local_18[2];
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar1);
        }
      }
      FUN_00b51cc0(this_00,(int *)&local_18,local_18,local_14[0]);
    }
  }
  else if (((*(undefined4 **)(*(int *)((int)this + 0xd8) + *(int *)((int)this + 0xdc) * 4) ==
             local_18) && (param_2 = 0, uVar2 != 0)) &&
          (piVar4 = *(int **)(uVar2 + 0x90), piVar4 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), 0x4a5b8d2,&param_2);
    if (cVar3 != '\0') {
      FUN_005727b0(unaff_retaddr);
      local_18 = (undefined4 *)FUN_00a34e90();
      FUN_00a44390(this_00,(int *)local_14,(uint *)&stack0xffffffe0);
      FUN_00571f80();
      return;
    }
  }
  return;
}
#undef local_18
#undef local_14

// FUN_00a44f70 @ 0x00a44f70 (SporeApp(V2).c:1009411) [ci_lift, frame, regvars, stackref]
void FUN_00a44f70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00b41b30((void *)(param_1 + 0x15bf38),&local_8,(uint *)&stack0x00000004);
  if (local_8 != *(int *)(*(int *)(param_1 + 0x15bf3c) + *(int *)(param_1 + 0x15bf40) * 4)) {
    FUN_00a443c0((void *)(param_1 + 0x15bf38),&local_8,local_8,local_4);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00a44fc0 @ 0x00a44fc0 (SporeApp(V2).c:1009426) [ci_lift, code_label, frame, regvars]
void * FUN_00a44fc0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01219ed8();
  uint uVar1;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219ed8;
  local_c = ExceptionList;
  local_24[0] = 0;
  ExceptionList = &local_c;
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x8c,0x140,0x10,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x1cc;
  local_14 = 0x10;
  local_1c = (int)param_1 + 0x8c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a43690(param_1,uVar1);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  local_4 = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_30,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00a42e90(param_1,uVar1);
  }
  ExceptionList = local_c;
  return param_1;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a450c0 @ 0x00a450c0 (SporeApp(V2).c:1009471) [code_label, regvars]
undefined4 * FUN_00a450c0(void *this, undefined1 *param_1, int param_2)
{
  extern uint LAB_01219ef8();
  undefined1 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01219ef8;
  local_c = ExceptionList;
  puVar1 = (undefined1 *)((int)this + 0x14);
  ExceptionList = &local_c;
  *(undefined1 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x94;
  *(undefined1 **)((int)this + 4) = puVar1;
  *(undefined1 **)this = puVar1;
  *puVar1 = 0;
  local_4 = 0;
  sym_1_append_0ca1c0(this,param_1,param_1 + param_2);
  ExceptionList = local_c;
  return this;
}

// FUN_00a45610 @ 0x00a45610 (SporeApp(V2).c:1009496) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a45610_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  int *piVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  undefined4 *unaff_EBX;
  undefined4 *puVar7;
  undefined4 *unaff_ESI;
  float10 fVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00b41b30((void *)((int)this + 0x15bf38),&local_c,&param_1);
  iVar4 = local_c;
  if (local_c != *(int *)(*(int *)((int)this + 0x15bf3c) + *(int *)((int)this + 0x15bf40) * 4)) {
    *(undefined4 *)(local_c + 8) = param_2;
    fVar8 = FUN_00a41fc0();
    *(double *)(local_c + 0x10) = (double)fVar8;
    local_c = *(int *)(local_c + 8);
    local_8 = &DAT_00b1b104;
    local_4 = 0x61ad433;
    piVar6 = (int *)FUN_008de1a0();
    piVar2 = *(int **)(iVar4 + 0x24);
    piVar1 = (int *)(iVar4 + 0x24);
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar5 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), &local_c,piVar1,0,0,0,0);
    if (cVar5 == '\0') {
      FUN_00a44f70((int)this);
    }
    else {
      puVar7 = (undefined4 *)0x46;
      if ((((int *)*piVar1 != (int *)0x0) &&
          (cVar5 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x332c289d,&stack0xffffffec), cVar5 != '\0'
          )) && (*(short *)((int)unaff_ESI + 0x12) == 10)) {
        puVar7 = FUN_0041ea00(unaff_ESI);
        puVar7 = (undefined4 *)*puVar7;
      }
      fVar3 = (float)(int)puVar7;
      if ((int)puVar7 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *(float *)(iVar4 + 0x18) = 1.0 / (fVar3 * 0.001);
      if ((((int *)*piVar1 != (int *)0x0) &&
          (cVar5 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xf61ba344,&stack0xffffffec), cVar5 != '\0'
          )) && (*(short *)((int)puVar7 + 0x12) == 0xd)) {
        puVar7 = FUN_0041ea70(puVar7);
        *(undefined4 *)(iVar4 + 0x1c) = *puVar7;
      }
      if ((((int *)*piVar1 != (int *)0x0) &&
          (cVar5 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xce5935c5,&stack0xffffffec), cVar5 != '\0'
          )) && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
        puVar7 = FUN_0041ea70(unaff_EBX);
        *(undefined4 *)(iVar4 + 0x20) = *puVar7;
        return;
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a45780 @ 0x00a45780 (SporeApp(V2).c:1009566) [ci_lift, frame, vcall_this]
void FUN_00a45780_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  this_00 = param_1;
  iVar1 = Type_0b52a0((int)param_1);
  if (iVar1 == 0x3a0fcce) {
    uVar3 = FUN_00a0fab0(this_00,0x3475385,(int *)&param_1);
    if ((char)uVar3 != '\0') {
      FUN_00b41b30((void *)((int)this + 0x15bf38),local_10,(uint *)&param_1);
      if (local_10[0] !=
          *(int *)(*(int *)((int)this + 0x15bf3c) + *(int *)((int)this + 0x15bf40) * 4)) {
        FUN_00a0fab0(this_00,0x3a0fce5,&local_14);
        FUN_00a0fab0(this_00,0x39e3c9f,local_10);
        if (local_14 == 0x3a0fd6e) {
          FUN_00a44f70((int)this);
        }
        else if (local_14 == 0x617208b) {
          FUN_00a45610(this,param_1,local_10[0]);
          FUN_00a31f20(this,this_00);
          return;
        }
      }
    }
  }
  else if (iVar1 == 0x40fdf2f) {
    local_10[0] = 0;
    piVar2 = (int *)GetServer();
    if (piVar2 != (int *)0x0) {
      uVar3 = FUN_00a34dc0(local_10,this_00);
      if ((char)uVar3 != '\0') {
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x41638ca,local_10,0);
        FUN_00a31f20(this,this_00);
        return;
      }
    }
  }
  FUN_00a31f20(this,this_00);
  return;
}
#undef local_14
#undef local_10

// FUN_00a459d0 @ 0x00a459d0 (SporeApp(V2).c:1009615) [ci_lift, code_label, regvars]
undefined4 * FUN_00a459d0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121a050();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a050;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a33600(param_1);
  param_1[0x56f06] = &PTR_purecall_01453e50;
  param_1[0x56f07] = &PTR_purecall_01453e9c;
  *param_1 = &PTR_FUN_01454018;
  param_1[1] = &PTR_LAB_01454004;
  param_1[0x56f06] = &PTR_FUN_01453fb8;
  param_1[0x56f07] = &PTR_FUN_01453fa4;
  param_1[0x56f08] = 0;
  param_1[0x56f09] = 0;
  param_1[0x56f0a] = 0;
  param_1[0x56f0b] = 0;
  param_1[0x56f0c] = 0;
  param_1[0x56f0d] = &PTR_LAB_01452a08;
  param_1[0x56f0e] = 0;
  param_1[0x56f0f] = 0;
  *(undefined1 *)(param_1 + 0x56f10) = 1;
  *(undefined1 *)((int)param_1 + 0x15bc41) = 1;
  *(undefined1 *)((int)param_1 + 0x15bc42) = 0;
  param_1[0x56f11] = DAT_0166f130;
  param_1[0x56f12] = DAT_0166f134;
  param_1[0x56f13] = DAT_0166f138;
  param_1[0x56f14] = DAT_0166f130;
  param_1[0x56f15] = DAT_0166f134;
  param_1[0x56f16] = DAT_0166f138;
  param_1[0x56f17] = DAT_0166f130;
  param_1[0x56f18] = DAT_0166f134;
  param_1[0x56f19] = DAT_0166f138;
  param_1[0x56f1a] = DAT_0166f130;
  param_1[0x56f1b] = DAT_0166f134;
  param_1[0x56f1c] = DAT_0166f138;
  param_1[0x56f1d] = 0;
  param_1[0x56f1e] = 0;
  param_1[0x56f1f] = 0;
  param_1[0x56f20] = 0;
  param_1[0x56f36] = 0;
  param_1[0x56f21] = 0;
  param_1[0x56f22] = 0;
  param_1[0x56f23] = 0;
  param_1[0x56f24] = 0;
  param_1[0x56f25] = 0xffffffff;
  param_1[0x56f26] = 0xffffffff;
  param_1[0x56f27] = 0xffffffff;
  param_1[0x56f28] = 0xffffffff;
  param_1[0x56f37] = 0x3c23d70a;
  param_1[0x56f38] = 0;
  param_1[0x56f39] = 0;
  param_1[0x56f3a] = 0;
  param_1[0x56f3b] = 0;
  local_4 = 10;
  FUN_00a44fc0(param_1 + 0x56f3c);
  param_1[0x56fc9] = 0;
  param_1[0x56fca] = &_Src_01667bac;
  param_1[0x56fcb] = &_Src_01667bac;
  param_1[0x56fcc] = &DAT_01667bae;
  param_1[0x56fd2] = 0x3f800000;
  param_1[0x56fd3] = 0x40000000;
  param_1[0x56fd1] = 0;
  param_1[0x56fd4] = 0;
  param_1[0x56fd0] = 1;
  param_1[0x56fcf] = &DAT_0154df28;
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a45cb0 @ 0x00a45cb0 (SporeApp(V2).c:1009692) [vcall_this]
void FUN_00a45cb0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x5c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x5c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x5c) + 0x14))((void *)(*(int *)((int)this + 0x5c)));
  }
  return;
}
