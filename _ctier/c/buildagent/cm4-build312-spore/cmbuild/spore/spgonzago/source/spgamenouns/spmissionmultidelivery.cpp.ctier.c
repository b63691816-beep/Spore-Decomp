/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bbca30 @ 0x00bbca30 (SporeApp(V2).c:1242764) [ci_lift, unknown_ret]
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
undefined4 FUN_00bbca30_ghidra(uint *param_1, int param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *this;
  void *pvVar5;
  int iVar6;
  uint *puVar7;
  int local_8;
  
  iVar6 = 0;
  iVar4 = param_3;
  if (param_3 == 0) {
    iVar4 = FUN_01021260();
    iVar4 = *(int *)(iVar4 + 0x13c);
  }
  param_3 = 0;
  this = (void *)FUN_00401090();
  iVar3 = (*(int *)(iVar4 + 0xd4) - *(int *)(iVar4 + 0xd0)) / 0xc;
  local_8 = 0;
  if (0 < iVar3) {
    do {
      puVar7 = (uint *)(*(int *)(iVar4 + 0xd0) + iVar6);
      pvVar5 = FUN_004df550(this,puVar7);
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0x608) != 0) {
          param_3 = param_3 + 1;
        }
        if (param_3 == param_2) {
          uVar1 = puVar7[1];
          *param_1 = *puVar7;
          uVar2 = puVar7[2];
          param_1[1] = uVar1;
          param_1[2] = uVar2;
          return GHIDRA_UNKNOWN_RET;
        }
      }
      local_8 = local_8 + 1;
      iVar6 = iVar6 + 0xc;
    } while (local_8 < iVar3);
  }
  uVar1 = DAT_0168a48c;
  *param_1 = DAT_0168a488;
  uVar2 = DAT_0168a490;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00bc1b10 @ 0x00bc1b10 (SporeApp(V2).c:1246424) [ci_lift, code_label, frame]
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
void FUN_00bc1b10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_00bc1f03();
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *this;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
#define auStack_b8 GHIDRA_FARR(undefined1, [16], 0xb8)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
  undefined4 uVar14;
#define local_8c GHIDRA_FVAR(uint *, 0x8c)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_78 GHIDRA_FVAR(uint *, 0x78)
#define local_74 GHIDRA_FVAR(uint *, 0x74)
#define local_70 GHIDRA_FVAR(uint *, 0x70)
#define local_60 GHIDRA_FVAR(uint *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_4c GHIDRA_FARR(undefined1, [4], 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *****, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *****, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  this = (void *)EA_ArgScript_cParser_LineLocationInfo((int)param_1);
  pvVar4 = (void *)FUN_00b3d420();
  iVar11 = *(int *)((int)param_1 + 0x13c);
  puVar9 = *(uint **)(iVar11 + 0xbc);
  puVar12 = (uint *)0x0;
  local_30 = (uint *)0x0;
  local_2c = (uint *)0x0;
  local_28 = (uint *)0x0;
  puVar13 = puVar12;
  puVar7 = local_30;
  if (puVar9 != *(uint **)(iVar11 + 0xc0)) {
    do {
      iVar5 = FUN_00b90410(pvVar4,puVar9);
      puVar12 = puVar13;
      if (iVar5 == 0) {
        if (puVar13 < local_28) {
          local_2c = puVar13 + 3;
          puVar12 = local_2c;
          if (puVar13 != (uint *)0x0) {
            *puVar13 = *puVar9;
            puVar13[1] = puVar9[1];
            puVar13[2] = puVar9[2];
          }
        }
        else {
          uStack_a8 = 0xbc1b9e;
          FUN_004e3e10(&local_30,puVar13,puVar9);
          puVar12 = local_2c;
        }
      }
      puVar9 = puVar9 + 3;
      puVar13 = puVar12;
      puVar7 = local_30;
    } while (puVar9 != *(uint **)(iVar11 + 0xc0));
  }
  for (; puVar7 != puVar12; puVar7 = puVar7 + 3) {
    uStack_a8 = 0xbc1bc1;
    FUN_00bbc540(puVar7,param_1);
  }
  pvVar4 = (void *)FUN_00401090();
  iVar11 = *(int *)((int)param_1 + 0x13c);
  puVar9 = *(uint **)(iVar11 + 0xd0);
  local_84 = 0;
  local_80 = 0;
  local_78 = (uint *)0x0;
  local_74 = (uint *)0x0;
  local_70 = (uint *)0x0;
  local_60 = (uint *)0x0;
  local_5c = (undefined4 *)0x0;
  local_58 = (undefined4 *)0x0;
  if (puVar9 != *(uint **)(iVar11 + 0xd4)) {
    puVar7 = (uint *)0x0;
    do {
      pvVar6 = FUN_004df550(pvVar4,puVar9);
      if (pvVar6 == (void *)0x0) {
        if (puVar7 < local_70) {
          local_74 = puVar7 + 3;
          puVar12 = local_74;
          if (puVar7 != (uint *)0x0) {
            *puVar7 = *puVar9;
            puVar7[1] = puVar9[1];
            puVar7[2] = puVar9[2];
          }
        }
        else {
          uStack_a8 = 0xbc1c63;
          FUN_004e3e10(&local_78,puVar7,puVar9);
          puVar12 = local_74;
        }
      }
      else {
        puVar12 = puVar7;
        if (*(int *)((int)pvVar6 + 0x608) == 0) {
          local_84 = local_84 + 1;
        }
        else {
          local_80 = local_80 + 1;
        }
      }
      local_8c = local_78;
      puVar9 = puVar9 + 3;
      puVar7 = puVar12;
    } while (puVar9 != *(uint **)(iVar11 + 0xd4));
    if (local_78 != puVar12) {
      local_48 = &local_48;
      local_40 = (undefined4 *)0x0;
      local_3c = 0;
      local_38 = 0;
      puVar9 = local_78;
      local_44 = local_48;
      do {
        puVar7 = FUN_0103de50(local_4c,puVar9);
        if (this == (void *)0x0) {
          *puVar7 = 0;
        }
        else {
          uVar8 = FUN_00c7f4c0(this,(int *)puVar9);
          *puVar7 = uVar8;
        }
        puVar9 = puVar9 + 3;
      } while (puVar9 != local_74);
      FUN_00af0d40(local_1c,(int)local_4c);
      FUN_00af0d40(auStack_b8,(int)local_1c);
      FUN_00bc1a50(local_8c,local_74);
      while (local_10 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*local_10);
        puVar1 = (undefined4 *)local_10[1];
        FUN_00f47380((int)local_10);
        local_10 = puVar1;
      }
      do {
        puVar1 = local_5c;
        puVar9 = FUN_0103de50(local_4c,local_8c);
        if ((*puVar9 == 1) || ((*puVar9 != 2 && (local_84 / 2 <= local_80)))) {
          uVar14 = 0xef2601ca;
          FUN_00b3d450();
          iVar5 = FUN_00ac10a0(uVar14);
          while( true ) {
            if (iVar5 == 0) goto LAB_00bc1f03;
            piVar2 = *(int **)(iVar11 + 0xd4);
            piVar10 = *(int **)(iVar11 + 0xd0);
            if (piVar10 == piVar2) break;
            do {
              if (((*piVar10 == *(int *)(iVar5 + 0x504)) && (piVar10[1] == *(int *)(iVar5 + 0x508)))
                 && (piVar10[2] == *(int *)(iVar5 + 0x50c))) break;
              piVar10 = piVar10 + 3;
            } while (piVar10 != piVar2);
            if (piVar10 == piVar2) break;
            uVar14 = 0xef2601ca;
            FUN_00b3d450();
            iVar5 = FUN_00ac10a0(uVar14);
          }
          if (iVar5 == 0) break;
          if (puVar1 < local_58) {
            local_5c = puVar1 + 3;
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *(undefined4 *)(iVar5 + 0x504);
              puVar1[1] = *(undefined4 *)(iVar5 + 0x508);
              puVar1[2] = *(undefined4 *)(iVar5 + 0x50c);
            }
          }
          else {
            uStack_a8 = 0xbc1ee6;
            FUN_004e3e10(&local_60,puVar1,(undefined4 *)(iVar5 + 0x504));
          }
          local_84 = local_84 + 1;
        }
        else {
          uVar14 = 0x5029da65;
          FUN_00b3d450();
          iVar5 = FUN_00ac10a0(uVar14);
          while( true ) {
            if (iVar5 == 0) goto LAB_00bc1f03;
            piVar2 = *(int **)(iVar11 + 0xd4);
            piVar10 = *(int **)(iVar11 + 0xd0);
            if (piVar10 == piVar2) break;
            do {
              if (((*piVar10 == *(int *)(iVar5 + 0x504)) && (piVar10[1] == *(int *)(iVar5 + 0x508)))
                 && (piVar10[2] == *(int *)(iVar5 + 0x50c))) break;
              piVar10 = piVar10 + 3;
            } while (piVar10 != piVar2);
            if (piVar10 == piVar2) break;
            uVar14 = 0x5029da65;
            FUN_00b3d450();
            iVar5 = FUN_00ac10a0(uVar14);
          }
          if (iVar5 == 0) break;
          if (puVar1 < local_58) {
            local_5c = puVar1 + 3;
            if (puVar1 != (undefined4 *)0x0) {
              local_80 = local_80 + 1;
              *puVar1 = *(undefined4 *)(iVar5 + 0x504);
              puVar1[1] = *(undefined4 *)(iVar5 + 0x508);
              puVar1[2] = *(undefined4 *)(iVar5 + 0x50c);
              goto LAB_00bc1eee;
            }
          }
          else {
            uStack_a8 = 0xbc1e34;
            FUN_004e3e10(&local_60,puVar1,(undefined4 *)(iVar5 + 0x504));
          }
          local_80 = local_80 + 1;
        }
LAB_00bc1eee: ;
        local_8c = local_8c + 3;
      } while (local_8c != local_74);
LAB_00bc1f03: ;
      iVar11 = (int)local_5c - (int)local_60;
      local_8c = (uint *)0x0;
      puVar9 = local_60;
      puVar7 = local_78;
      do {
        if ((int)local_8c < iVar11 / 0xc) {
          local_8c = (uint *)((int)local_8c + 1);
          puVar12 = puVar9 + 3;
          uStack_a8 = 0xbc1f52;
          FUN_00c74730(param_1,puVar7,puVar9);
          if (this != (void *)0x0) {
            uStack_a8 = 0xbc1f64;
            FUN_00c7ed00(this,puVar7,puVar9);
          }
        }
        else {
          puVar12 = puVar9;
          if (((*puVar7 != DAT_0168a488) || (puVar7[1] != DAT_0168a48c)) ||
             (puVar7[2] != DAT_0168a490)) {
            uStack_a8 = 0xbc202f;
            FUN_00c745d0(param_1,0,puVar7);
            pvVar4 = (void *)EA_ArgScript_cParser_LineLocationInfo((int)param_1);
            if (pvVar4 != (void *)0x0) {
              uStack_a8 = 0xbc2044;
              FUN_00c80680(pvVar4,'\0',puVar7);
            }
            if ((*(uint *)(*(int *)((int)param_1 + 0x13c) + 0x2c) & 0x800) != 0) {
              uStack_a8 = 0xbc205e;
              FUN_01043c60(*(int *)((int)param_1 + 0x13c),(int *)puVar7);
            }
          }
        }
        puVar7 = puVar7 + 3;
        puVar9 = puVar12;
        puVar1 = local_40;
      } while (puVar7 != local_74);
      while (puVar1 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar1);
        puVar3 = (undefined4 *)puVar1[1];
        FUN_00f47380((int)puVar1);
        puVar1 = puVar3;
      }
    }
  }
  FUN_00bbf2b0(param_1);
  if ((local_60 != (uint *)0x0) && (local_60[-1] != 0)) {
    FUN_00f47380((int)local_60);
  }
  if ((local_78 != (uint *)0x0) && (local_78[-1] != 0)) {
    FUN_00f47380((int)local_78);
  }
  if ((local_30 != (uint *)0x0) && (local_30[-1] != 0)) {
    FUN_00f47380((int)local_30);
  }
  return;
}
#undef auStack_b8
#undef uStack_a8
#undef local_8c
#undef local_84
#undef local_80
#undef local_78
#undef local_74
#undef local_70
#undef local_60
#undef local_5c
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_10
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00c4b760 @ 0x00c4b760 (SporeApp(V2).c:1335172) [vcall_this]
void FUN_00c4b760(int *param_1)
{
  if (param_1[0x7c] != 1) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 1) {
      param_1[0x7c] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c56de0 @ 0x00c56de0 (SporeApp(V2).c:1341026) [vcall_this]
int * FUN_00c56de0(int *param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,(uint *)(param_2 + 1),1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,(uint *)(param_2 + 2),1,0);
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x3275872,param_2,0);
  return param_1;
}

// FUN_00c56fe0 @ 0x00c56fe0 (SporeApp(V2).c:1341077) [code_label, regvars, vcall_this]
undefined4 FUN_00c56fe0(int param_1)
{
  uint *in_EAX;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    in_EAX = (uint *)(**(code **)(**(int **)(param_1 + 0x180) + 0x28))((void *)(*(int *)(param_1 + 0x180)), 0x781900a6);
    uVar4 = (ushort)in_EAX[4] & 0x30;
    if (uVar4 == 0) {
      if (*(short *)((int)in_EAX + 0x12) == 0) return (uint)in_EAX & 0xffffff00;
      uVar3 = 1;
    }
    else {
      uVar3 = in_EAX[2];
      if ((int)uVar3 < 1) return (uint)in_EAX & 0xffffff00;
    }
    if (uVar4 == 0) {
      uVar5 = -(uint)(*(short *)((int)in_EAX + 0x12) != 0) & (uint)in_EAX;
    }
    else {
      uVar5 = *in_EAX;
    }
    iVar1 = FUN_00a68fb0(&DAT_01601760,uVar3);
    *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(uVar5 + iVar1 * 0xc);
    *(undefined4 *)(param_1 + 0x234) = 0;
    *(undefined4 *)(param_1 + 0x238) = 0;
    uVar2 = FUN_00c56d90(param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00c570e0 @ 0x00c570e0 (SporeApp(V2).c:1341117)
int FUN_00c570e0(void *this, int param_1)
{
  int iVar1;
  uint3 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = (*(int *)((int)this + 0x1f8) - *(int *)((int)this + 500)) / 0xc;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 500);
    do {
      if (*piVar3 == param_1) {
        return CONCAT31(uVar2,1);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar4 < iVar1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00c57130 @ 0x00c57130 (SporeApp(V2).c:1341143)
int * FUN_00c57130(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = (*(int *)((int)this + 0x20c) - *(int *)((int)this + 0x208)) / 0x14;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x208);
    do {
      if (*piVar3 == param_1) {
        return *(int **)((int)this + 0x208) + iVar2 * 5;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar2 < iVar1);
  }
  return (int *)0x0;
}

// FUN_00c57180 @ 0x00c57180 (SporeApp(V2).c:1341167)
int FUN_00c57180(int param_1)
{
  int iVar1;
  uint3 uVar2;
  char *pcVar3;
  int iVar4;
  
  iVar1 = (*(int *)(param_1 + 0x20c) - *(int *)(param_1 + 0x208)) / 0x14;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    pcVar3 = (char *)(*(int *)(param_1 + 0x208) + 0x10);
    do {
      if (*pcVar3 == '\0') {
        return (uint)uVar2 << 8;
      }
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar3 + 0x14;
    } while (iVar4 < iVar1);
  }
  return CONCAT31(uVar2,1);
}

// FUN_00c571d0 @ 0x00c571d0 (SporeApp(V2).c:1341193) [ci_lift, frame]
uint FUN_00c571d0_ghidra(void *this, int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar4 = *(int *)((int)this + 0x1f8) - *(int *)((int)this + 500);
  uVar3 = iVar4 * 0x2aaaaaab;
  iVar4 = iVar4 / 0xc;
  iVar5 = 0;
  if (0 < iVar4) {
    iVar6 = 0;
    do {
      uVar3 = *(uint *)((int)this + 500);
      if (*(int *)(iVar6 + uVar3) == param_1) {
        local_4 = *(int *)(iVar6 + uVar3 + 4) - *(int *)(iVar6 + uVar3 + 8);
        piVar2 = &param_2;
        if (local_4 <= param_2) {
          piVar2 = &local_4;
        }
        iVar1 = *piVar2;
        piVar2 = (int *)(iVar6 + uVar3 + 8);
        *piVar2 = *piVar2 + iVar1;
        if (param_3 != (int *)0x0) {
          *param_3 = iVar1;
        }
        uVar3 = iVar6 + *(int *)((int)this + 500);
        if (*(int *)(uVar3 + 4) <= *(int *)(uVar3 + 8)) {
          return CONCAT31((int3)(uVar3 >> 8),1);
        }
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0xc;
    } while (iVar5 < iVar4);
  }
  return uVar3 & 0xffffff00;
}
#undef local_4

// FUN_00c57270 @ 0x00c57270 (SporeApp(V2).c:1341238)
int FUN_00c57270(int param_1)
{
  int iVar1;
  uint3 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = (*(int *)(param_1 + 0x1f8) - *(int *)(param_1 + 500)) / 0xc;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    piVar3 = (int *)(*(int *)(param_1 + 500) + 4);
    do {
      if (piVar3[1] != *piVar3) {
        return (uint)uVar2 << 8;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar4 < iVar1);
  }
  return CONCAT31(uVar2,1);
}

// FUN_00c572c0 @ 0x00c572c0 (SporeApp(V2).c:1341264)
int FUN_00c572c0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = (*(int *)((int)this + 0x1f8) - *(int *)((int)this + 500)) / 0xc;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 500);
    do {
      if (param_1 == *piVar3) {
        iVar1 = *(int *)((int)this + 500) + iVar2 * 0xc;
        return *(int *)(iVar1 + 4) - *(int *)(iVar1 + 8);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar2 < iVar1);
  }
  return 0;
}

// FUN_00c57ad0 @ 0x00c57ad0 (SporeApp(V2).c:1341675) [ci_lift, frame, vcall_this]
#undef DAT_016919b8
#undef DAT_016919bc
#undef DAT_016919c0
#define DAT_016919b8 (*(undefined4 *)GIMG(0x16919b8))
#define DAT_016919bc (*(undefined4 *)GIMG(0x16919bc))
#define DAT_016919c0 (*(undefined4 *)GIMG(0x16919c0))
void FUN_00c57ad0_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined2, 0x1c)
#define local_1a GHIDRA_FVAR(undefined1, 0x1a)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  if (param_1 == 0x248975f) {
    piVar8 = FUN_00c57130((void *)((int)this + -0x34),*(int *)(param_2 + 0x10));
    if ((piVar8 != (int *)0x0) && ((char)piVar8[4] == '\0')) {
      iVar2 = FUN_01002bd0();
      iVar2 = FUN_00b1fdb0(iVar2);
      if (iVar2 != 0) {
        local_2c = *(undefined4 *)((int)this + 0x1fc);
        local_28 = piVar8[1];
        local_24 = piVar8[2];
        local_20 = piVar8[3];
        local_1c = 1;
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0x28;
        local_1a = 5;
        local_18 = 0;
        local_14 = 0;
        pvVar6 = FUN_00ff5d20();
        if (pvVar6 == (void *)0x0) {
          piVar8[1] = DAT_016919b8;
          piVar8[2] = DAT_016919bc;
          iVar2 = DAT_016919c0;
        }
        else {
          piVar3 = (int *)(**(code **)(*(int *)((int)pvVar6 + 0x34) + 0x2c))((void *)((int)pvVar6 + 0x34));
          piVar8[1] = *piVar3;
          piVar8[2] = piVar3[1];
          iVar2 = piVar3[2];
        }
        piVar8[3] = iVar2;
      }
    }
  }
  else if (param_1 == 0x3029f11) {
    iVar2 = FUN_01021260();
    piVar8 = (int *)((int)this + -0x34);
    piVar3 = FUN_00c57130(piVar8,iVar2);
    if ((piVar3 != (int *)0x0) && (*(int **)(param_2 + 8) != (int *)0x0)) {
      iVar2 = (**(code **)(**(int **)(param_2 + 8) + 8))((void *)(*(int *)(param_2 + 8)), 0x2dd8c33);
      if (iVar2 != 0) {
        iStack_38 = *(int *)(iVar2 + 0x64c);
        uStack_34 = *(undefined4 *)(iVar2 + 0x650);
        uStack_30 = *(undefined4 *)(iVar2 + 0x654);
        cVar1 = FUN_004eb930(&iStack_38,(int *)((int)this + 0x1fc));
        if (cVar1 != '\0') {
          *(undefined1 *)(piVar3 + 4) = 1;
          piVar3[1] = DAT_016919b8;
          piVar3[2] = DAT_016919bc;
          piVar3[3] = DAT_016919c0;
          iVar2 = **(int **)((int)this + 0x1c0);
          iVar4 = FUN_00c71e30(iVar2);
          iVar11 = -1;
          iVar7 = *(int *)(iVar4 + 0x84);
          iVar10 = -1;
          piVar3 = piVar8;
          iVar5 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
          pvVar6 = (void *)FUN_00b3d4a0();
          iVar7 = FUN_00ae93f0(pvVar6,iVar7,iVar5,(int)piVar3,iVar10,iVar11);
          if (iVar7 == 0) {
            iVar2 = *(int *)(iVar2 + 0x13c);
            piVar3 = *(int **)(iVar4 + 0x84);
            iVar10 = 0x29cc3817;
            piVar9 = piVar8;
            iVar4 = iVar7;
            iVar5 = (**(code **)(*piVar8 + 0xa4))((void *)(piVar8));
            iVar2 = XML_GetIdAttributeIndex_08d0e0(iVar2);
            pvVar6 = (void *)FUN_00b3d4a0();
            thunk_FUN_00aeb160(pvVar6,piVar3,iVar2,iVar5,iVar10,piVar9,iVar7,iVar4);
          }
          FUN_00c47d80((int)piVar8);
        }
      }
    }
  }
  FUN_00c4a6b0(this,param_1,param_2);
  return;
}
#undef iStack_38
#undef uStack_34
#undef uStack_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_1a
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016919b8
#undef DAT_016919bc
#undef DAT_016919c0
#define DAT_016919b8 (*(int *)GIMG(0x16919b8))
#define DAT_016919bc (*(int *)GIMG(0x16919bc))
#define DAT_016919c0 (*(int *)GIMG(0x16919c0))

// FUN_00c57d00 @ 0x00c57d00 (SporeApp(V2).c:1341786) [ci_lift, regvars, vcall_this]
undefined4 FUN_00c57d00_ghidra(void *this, int param_1, int *param_2)
{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_retaddr;
  int **ppiVar5;
  
  iVar1 = (**(code **)(*(int *)this + 0x60))((void *)(this));
  if ((iVar1 == 3) && (*(int *)((int)this + 0x1f0) == 0)) {
    piVar4 = param_2;
    pvVar2 = (void *)FUN_00b3d2a0();
    piVar3 = (int *)FUN_00ba6dc0(pvVar2,(uint)piVar4);
    piVar4 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
      piVar4 = piVar3;
    }
    ppiVar5 = &param_2;
    param_2 = (int *)0x0;
    piVar3 = piVar4;
    pvVar2 = (void *)FUN_00b3d2a0();
    FUN_00bb59b0(pvVar2,piVar3,(int *)ppiVar5);
    piVar3 = param_2;
    if ((piVar4 == *(int **)(*(int *)((int)this + 0x9c) + 0x13c)) &&
       (param_1 == *(int *)((int)this + 0x8c))) {
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 0xc0))((void *)(param_2));
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      return 0xb6a7851e;
    }
    iVar1 = FUN_00c570e0(this,(int)param_2);
    if ((char)iVar1 != '\0') {
      iVar1 = FUN_01002bd0();
      piVar3 = (int *)FUN_00a1ad60(iVar1);
      iVar1 = (**(code **)(*piVar3 + 100))((void *)(piVar3), 5,(int)this + 0x230);
      if (iVar1 != -1) {
        if (unaff_retaddr != (int *)0x0) {
          (**(code **)(*unaff_retaddr + 0xc0))((void *)(unaff_retaddr));
        }
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        return 0xfebcbe81;
      }
      if (unaff_retaddr != (int *)0x0) {
        (**(code **)(*unaff_retaddr + 0xc0))((void *)(unaff_retaddr));
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      return 0x2219b1c7;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return 0xffffffff;
}

// FUN_00c57ef0 @ 0x00c57ef0 (SporeApp(V2).c:1341858) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00c57ef0_ghidra(void *this, undefined4 param_1, int param_2)
{
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_01002bd0();
  piVar2 = (int *)FUN_00a1ad60(iVar1);
  iVar1 = (**(code **)(*piVar2 + 100))((void *)(piVar2), 5,(int)this + 0x230);
  if (iVar1 != -1) {
    iVar3 = FUN_01002bd0();
    piVar2 = (int *)FUN_00a1ad60(iVar3);
    iVar3 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2), iVar1);
    if (iVar3 != 0) {
      uVar4 = FUN_00c571d0(this,param_2,*(int *)(iVar3 + 0x10),(int *)&stack0x00000000);
      FUN_00c47d80((int)this);
      iVar3 = FUN_01002bd0();
      piVar2 = (int *)FUN_00a1ad60(iVar3);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), iVar1,&stack0xfffffff0,0);
      if ((char)uVar4 != '\0') {
        unaff_EBX = 0x95ed4de1;
        iVar1 = FUN_00c57270((int)this);
        if (((char)iVar1 != '\0') && (*(int *)((int)this + 0x1f0) != 1)) {
          FUN_00c4b760(this);
        }
      }
    }
  }
  return unaff_EBX;
}

// FUN_00c57ff0 @ 0x00c57ff0 (SporeApp(V2).c:1341899) [ci_lift, frame, vcall_this]
undefined4 FUN_00c57ff0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x480e0110);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_00c58030 @ 0x00c58030 (SporeApp(V2).c:1341922) [ci_lift, frame, vcall_this]
undefined4 FUN_00c58030_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0xcbf6b46);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_00c58260 @ 0x00c58260 (SporeApp(V2).c:1342013)
void FUN_00c58260(void *this, void *param_1)
{
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  psVar2 = (short *)SP_cString_c_str((int)this + 0x23c);
  sVar1 = *psVar2;
  psVar3 = psVar2;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00423650(param_1,psVar2,psVar2 + ((int)psVar3 - (int)psVar2 >> 1));
  return;
}

// FUN_00c58920 @ 0x00c58920 (SporeApp(V2).c:1342326) [ci_lift, frame]
void FUN_00c58920_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined *puVar6;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_00c487d0(this);
  iVar1 = (*(int *)((int)this + 0x20c) - *(int *)((int)this + 0x208)) / 0x14;
  local_38 = 0;
  if (0 < iVar1) {
    local_3c = 0;
    do {
      iVar3 = *(int *)(local_3c + *(int *)((int)this + 0x208));
      local_30 = &_Src_01667bac;
      local_2c = &_Src_01667bac;
      local_28 = &DAT_01667bae;
      local_20 = &_Src_01667bac;
      local_1c = &_Src_01667bac;
      local_18 = &DAT_01667bae;
      puVar4 = &DAT_01667bae;
      if (iVar3 != 0) {
        ppuVar2 = (undefined **)FUN_00c707e0(iVar3);
        if (ppuVar2 != &local_30) {
          FUN_00423650(&local_30,*ppuVar2,(undefined2 *)ppuVar2[1]);
          puVar4 = local_28;
        }
      }
      iVar3 = *(int *)(local_3c + *(int *)((int)this + 0x208));
      puVar5 = &DAT_01667bae;
      puVar6 = &_Src_01667bac;
      if ((iVar3 != 0) && (iVar3 = FUN_00b8de30(*(int *)(iVar3 + 0x13c)), iVar3 != 0)) {
        ppuVar2 = (undefined **)FUN_00bb9de0(iVar3);
        if (ppuVar2 != &local_20) {
          FUN_00423650(&local_20,*ppuVar2,(undefined2 *)ppuVar2[1]);
          puVar5 = local_18;
          puVar6 = local_20;
        }
      }
      FUN_004e0850(param_1,local_10);
      if (local_38 != iVar1 + -1) {
        FUN_004e0850(param_1,&DAT_0146f360);
      }
      if ((2 < (int)((int)puVar5 - (int)puVar6 & 0xfffffffeU)) && (puVar6 != (undefined *)0x0)) {
        FUN_00f47380((int)puVar6);
      }
      if ((2 < (int)((int)puVar4 - (int)local_30 & 0xfffffffeU)) && (local_30 != (undefined *)0x0))
      {
        FUN_00f47380((int)local_30);
      }
      local_3c = local_3c + 0x14;
      local_38 = local_38 + 1;
    } while (local_38 < iVar1);
  }
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00c58b70 @ 0x00c58b70 (SporeApp(V2).c:1342405) [ci_lift, frame, regvars, vcall_this]
int FUN_00c58b70_ghidra(void *this, uint param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  void *pvVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  uint uVar6;
  int unaff_EDI;
  ushort in_FPUControlWord;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float *, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
  
  iVar1 = param_2;
  if ((param_1 == 0) || (param_2 == 0)) {
    return -1;
  }
  iVar10 = 0x166521a5;
  uVar6 = param_1;
  uVar12 = param_3;
  pvVar2 = (void *)FUN_01046fc0();
  iVar3 = FUN_010458f0(pvVar2,uVar6,iVar10,uVar12);
  cVar11 = '\0';
  param_2 = iVar3;
  iVar10 = iVar3;
  pvVar2 = (void *)FUN_01046fc0();
  FUN_01044d70(pvVar2,iVar10,cVar11);
  piVar5 = *(int **)((int)this + 0x10c);
  if (piVar5 < *(int **)((int)this + 0x110)) {
    *(int **)((int)this + 0x10c) = piVar5 + 1;
    if (piVar5 != (int *)0x0) {
      *piVar5 = iVar3;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x108),piVar5,&param_2);
  }
  pfVar4 = (float *)FUN_005c65e0(param_1);
  local_38 = *pfVar4;
  local_34 = pfVar4[1];
  local_30 = pfVar4[2];
  pfVar4 = (float *)FUN_005c65e0(iVar1);
  local_28 = pfVar4[1] - local_34;
  local_24 = pfVar4[2] - local_30;
  local_2c = *pfVar4 - local_38;
  param_3 = in_FPUControlWord | 0xc00;
  local_14 = 0;
  local_10 = (float *)0x0;
  local_c = (float *)0x0;
  local_44 = (int)(longlong)
                  ROUND(SQRT(local_2c * local_2c + local_24 * local_24 + local_28 * local_28) *
                        -10.0);
  iVar10 = -local_44 + 1;
  iVar1 = -local_44 + 2;
  FUN_004e0880(&local_14,iVar1 * 0xc);
  fVar9 = (float)iVar10;
  if (iVar10 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar9 = 1.0 / fVar9;
  fVar7 = local_2c * fVar9;
  fVar8 = local_28 * fVar9;
  fVar9 = local_24 * fVar9;
  iVar3 = param_2;
  for (iVar10 = iVar1; param_2 = iVar3, iVar10 != 0; iVar10 = iVar10 + -1) {
    if (local_10 < local_c) {
      pfVar4 = local_10 + 1;
      if (local_10 != (float *)0x0) {
        *local_10 = local_38;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340(&local_14,local_10,&local_38);
      pfVar4 = local_10;
    }
    local_10 = pfVar4;
    if (local_10 < local_c) {
      pfVar4 = local_10 + 1;
      if (local_10 != (float *)0x0) {
        *local_10 = local_34;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340(&local_14,local_10,&local_34);
      pfVar4 = local_10;
    }
    local_10 = pfVar4;
    if (local_10 < local_c) {
      pfVar4 = local_10 + 1;
      if (local_10 != (float *)0x0) {
        *local_10 = local_30;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340(&local_14,local_10,&local_30);
      pfVar4 = local_10;
    }
    local_10 = pfVar4;
    local_38 = fVar7 + local_38;
    local_34 = fVar8 + local_34;
    local_30 = fVar9 + local_30;
    iVar3 = param_2;
  }
  uVar6 = *(uint *)(param_1 + 0x70);
  iVar10 = iVar3;
  pvVar2 = (void *)FUN_01046fc0();
  piVar5 = (int *)FUN_01045120(pvVar2,uVar6,iVar10);
  iVar10 = local_14;
  if (piVar5 == (int *)0x0) {
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
    return -1;
  }
  (**(code **)(*piVar5 + 0x44))((void *)(piVar5), 0xd,local_14,iVar1 * 3);
  pvVar2 = (void *)FUN_00feb9f0();
  uVar6 = FUN_00febf80(pvVar2,unaff_EDI);
  local_2c = (float)(uVar6 >> 0x10 & 0xff) * 0.003921569;
  uStack_8 = uVar6 & 0xff;
  local_28 = (float)(uVar6 >> 8 & 0xff) * 0.003921569;
  local_24 = (float)uStack_8 * 0.003921569;
  (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 5,&local_2c,1);
  if ((iVar10 != 0) && (*(int *)(iVar10 + -4) != 0)) {
    FUN_00f47380(iVar10);
  }
  return iVar3;
}
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef uStack_8

// FUN_00c59190 @ 0x00c59190 (SporeApp(V2).c:1342694)
void FUN_00c59190(int *param_1)
{
  void *_Dst;
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  
  FUN_00c58590(param_1 + 0x7d,(int *)param_1[0x7d],(int *)param_1[0x7e]);
  FUN_00c58770(param_1 + 0x82,(int *)param_1[0x82],(int *)param_1[0x83]);
  iVar2 = 0;
  iVar3 = param_1[0x88] - param_1[0x87] >> 2;
  if (0 < iVar3) {
    do {
      iVar4 = *(int *)(param_1[0x87] + iVar2 * 4);
      if (iVar4 != -1) {
        cVar5 = '\0';
        pvVar1 = (void *)FUN_01046fc0();
        FUN_01045a60(pvVar1,iVar4,cVar5);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  pvVar1 = (void *)param_1[0x88];
  _Dst = (void *)param_1[0x87];
  memcpy(_Dst,pvVar1,0);
  param_1[0x88] = param_1[0x88] + ((int)pvVar1 - (int)_Dst >> 2) * -4;
  FUN_00c49f90(param_1);
  return;
}

// FUN_00c59240 @ 0x00c59240 (SporeApp(V2).c:1342729) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016919b8
#undef DAT_016919bc
#undef DAT_016919c0
#define DAT_016919b8 (*(undefined4 *)GIMG(0x16919b8))
#define DAT_016919bc (*(undefined4 *)GIMG(0x16919bc))
#define DAT_016919c0 (*(undefined4 *)GIMG(0x16919c0))
bool FUN_00c59240_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x58);
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  void *pvVar8;
  void *this_00;
  int *piVar9;
  int *piVar10;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar11;
  undefined4 unaff_EDI;
  uint uVar12;
  float10 fVar13;
  void *pvVar14;
  int **ppiVar15;
  uint *puVar16;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_30 GHIDRA_FARR(int *, [5], 0x30)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = FUN_00a68fb0(&DAT_01601760,(int)param_2 - param_1);
  pvVar3 = (void *)FUN_00b8de30(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
  piVar4 = (int *)FUN_01021370();
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  local_3c = 0;
  fVar13 = FUN_00c45b80((int)this);
  param_2 = (int *)ghidra_f2p((float)fVar13);
  fVar13 = FUN_00c45bd0((int)this);
  uVar5 = FUN_00c45c20(this,unaff_EDI,unaff_ESI,unaff_EBP);
  piVar11 = (int *)((int)this + 0x208);
  FUN_00c58770(piVar11,(int *)*piVar11,*(int **)((int)this + 0x20c));
  local_14 = 0;
  local_10 = (int *)0xbf800000;
  local_c = -1.0;
  local_8 = -1.0;
  local_4 = 0;
  if (0.0 <= ghidra_p2f((void *)(param_2))) {
    local_10 = param_2;
  }
  if (0.0 < (float)fVar13) {
    local_c = (float)fVar13;
  }
  local_1c = 0x1ff1;
  local_18 = 0x3e;
  iVar6 = FUN_00ffbe50();
  fVar13 = FUN_00ffbfc0(iVar6);
  local_8 = (float)fVar13;
  ppiVar15 = &local_44;
  puVar16 = &local_1c;
  local_4 = uVar5;
  pfVar7 = (float *)FUN_005c65e0((int)pvVar3);
  pvVar8 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar8,pfVar7,puVar16,ppiVar15);
  uVar12 = (int)local_40 - (int)local_44 >> 2;
  local_58 = FUN_00a68fb0(&DAT_01601760,uVar12);
  local_54 = 0;
  if (0 < (int)uVar12) {
    do {
      pvVar8 = (void *)local_44[local_58];
      bVar1 = FUN_00bb9af0(pvVar8,1);
      if ((!bVar1) && (pvVar3 != pvVar8)) {
        puVar16 = (uint *)0x0;
        pvVar14 = pvVar8;
        this_00 = (void *)FUN_00b3d2a0();
        FUN_00bb4af0(this_00,pvVar14,puVar16);
        piVar9 = FUN_00bba790((int)pvVar8);
        if (((int *)*piVar9 != (int *)piVar9[1]) &&
           (((piVar9 = *(int **)*piVar9, piVar9 != piVar4 &&
             ((1 << ((byte)piVar9[10] & 0x1f) & 0x3cU) != 0)) &&
            (piVar10 = (int *)FUN_00b8d9b0(), piVar10 == (int *)0x0)))) {
          ppiVar15 = &param_2;
          param_2 = piVar10;
          pvVar8 = (void *)FUN_00b3d2a0();
          FUN_00bb59b0(pvVar8,piVar9,(int *)ppiVar15);
          piVar9 = param_2;
          iVar6 = FUN_00c570e0(this,(int)param_2);
          if ((char)iVar6 == '\0') {
            piVar9 = FUN_00c57a80(local_30,param_2,0,DAT_016919b8,DAT_016919bc,DAT_016919c0);
            FUN_00c58ee0(piVar11,piVar9);
            if (local_30[0] != (int *)0x0) {
              (**(code **)(*local_30[0] + 0xc0))();
            }
            piVar9 = param_2;
            if (iVar2 + param_1 <= (uint)((*(int *)((int)this + 0x20c) - *piVar11) / 0x14)) {
              if (param_2 != (int *)0x0) {
                (**(code **)(*param_2 + 0xc0))((void *)(param_2));
              }
              break;
            }
          }
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
          }
        }
      }
      local_58 = (local_58 + 1) % (int)uVar12;
      local_54 = local_54 + 1;
    } while (local_54 < (int)uVar12);
  }
  piVar4 = local_40;
  iVar2 = *(int *)((int)this + 0x20c);
  iVar6 = *piVar11;
  for (piVar11 = local_44; piVar11 < piVar4; piVar11 = piVar11 + 1) {
    if ((int *)*piVar11 != (int *)0x0) {
      (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
    }
  }
  if ((local_44 != (int *)0x0) && (local_44[-1] != 0)) {
    FUN_00f47380((int)local_44);
  }
  return param_1 <= (uint)((iVar2 - iVar6) / 0x14);
}
#undef local_58
#undef local_54
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016919b8
#undef DAT_016919bc
#undef DAT_016919c0
#define DAT_016919b8 (*(int *)GIMG(0x16919b8))
#define DAT_016919bc (*(int *)GIMG(0x16919bc))
#define DAT_016919c0 (*(int *)GIMG(0x16919c0))

// FUN_00c59540 @ 0x00c59540 (SporeApp(V2).c:1342862) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00c59540_ghidra(void *this, int *param_1, int ******param_2)
{
  GHIDRA_FRAME(0x58);
  int ***********pppppppppppiVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int ******ppppppiVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  void *pvVar11;
  void *this_00;
  void *pvVar12;
  int ******ppppppiVar13;
  int ***********pppppppppppiVar14;
  uint uVar15;
  int *piVar16;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  uint uVar17;
  undefined4 unaff_EDI;
  int *piVar18;
  float10 fVar19;
  int *****pppppiVar20;
  int **ppiVar21;
  uint *puVar22;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_48 GHIDRA_FVAR(int **********, 0x48)
#define local_44 GHIDRA_FVAR(int **********, 0x44)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int ******, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_1;
  iVar4 = FUN_00a68fb0(&DAT_01601760,(int)param_2 - (int)param_1);
  piVar5 = FUN_00c451e0((int)this);
  if (piVar5 == (int *)0x0) {
    local_58 = 0;
  }
  else {
    local_58 = FUN_00c31b50(piVar5,'\x01');
  }
  iVar6 = FUN_00b8de30(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
  ppppppiVar7 = (int ******)FUN_01021370();
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  local_28 = 0;
  fVar19 = FUN_00c45b80((int)this);
  param_2 = (int ******)ghidra_f2p((float)fVar19);
  fVar19 = FUN_00c45bd0((int)this);
  uVar8 = FUN_00c45c20(this,unaff_EDI,unaff_ESI,unaff_EBP);
  piVar5 = (int *)((int)this + 500);
  FUN_00c58590(piVar5,(int *)*piVar5,*(int **)((int)this + 0x1f8));
  local_1c = 0x1fff;
  local_14 = 0;
  local_10 = (int ******)0xbf800000;
  local_c = -1.0;
  local_8 = -1.0;
  local_4 = 0;
  local_18 = 0x20;
  if (0.0 <= ghidra_p2f((void *)(param_2))) {
    local_10 = param_2;
  }
  if (0.0 < (float)fVar19) {
    local_c = (float)fVar19;
  }
  iVar9 = FUN_00ffbe50();
  fVar19 = FUN_00ffbfc0(iVar9);
  local_8 = (float)fVar19;
  ppiVar21 = &local_30;
  puVar22 = &local_1c;
  local_4 = uVar8;
  pfVar10 = (float *)FUN_005c65e0(iVar6);
  pvVar11 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar11,pfVar10,puVar22,ppiVar21);
  local_48 = (int **********)&local_48;
  uVar17 = (int)local_2c - (int)local_30 >> 2;
  local_44 = local_48;
  iVar6 = FUN_00a68fb0(&DAT_01601760,uVar17);
  local_54 = 0;
  if (0 < (int)uVar17) {
    do {
      pvVar11 = (void *)local_30[iVar6];
      bVar3 = FUN_00bb9af0(pvVar11,1);
      if (!bVar3) {
        puVar22 = (uint *)0x0;
        pvVar12 = pvVar11;
        this_00 = (void *)FUN_00b3d2a0();
        FUN_00bb4af0(this_00,pvVar12,puVar22);
        pvVar12 = (void *)FUN_00b3d2a0();
        ppppppiVar13 = (int ******)FUN_00bb5ae0(pvVar12,pvVar11);
        param_2 = ppppppiVar13;
        if (((ppppppiVar13 != (int ******)0x0) && (ppppppiVar13 != ppppppiVar7)) &&
           (iVar9 = FUN_00b8d9b0(), iVar9 == 0)) {
          if (local_58 == 0) {
            FUN_00c58360(&local_48,(int *)&param_2);
            uVar15 = 0;
            pppppppppppiVar14 = (int ***********)local_48;
            if ((int ***********)local_48 != &local_48) {
              do {
                pppppppppppiVar14 = (int ***********)*pppppppppppiVar14;
                uVar15 = uVar15 + 1;
              } while (pppppppppppiVar14 != &local_48);
            }
            if ((uint)(iVar4 + (int)piVar2) <= uVar15) break;
          }
          else {
            uVar8 = FUN_00c70150((int)ppppppiVar13,local_58,'\0');
            if ((char)uVar8 == '\0') {
              FUN_00c58360(&local_48,(int *)&param_2);
            }
            else {
              FUN_00c58310(&local_48,(int *)&param_2);
            }
          }
        }
      }
      iVar6 = (iVar6 + 1) % (int)uVar17;
      local_54 = local_54 + 1;
    } while (local_54 < (int)uVar17);
  }
  piVar16 = (int *)0x0;
  pppppppppppiVar14 = (int ***********)local_48;
  if ((int ***********)local_48 != &local_48) {
    do {
      pppppppppppiVar14 = (int ***********)*pppppppppppiVar14;
      piVar16 = (int *)((int)piVar16 + 1);
    } while (pppppppppppiVar14 != &local_48);
  }
  if (piVar16 < param_1) {
    pppppppppppiVar14 = (int ***********)local_48;
    piVar2 = local_30;
    piVar5 = local_2c;
    piVar16 = local_2c;
    if ((int ***********)local_48 != &local_48) {
      do {
        pppppppppppiVar1 = (int ***********)*pppppppppppiVar14;
        FUN_00f47380((int)pppppppppppiVar14);
        pppppppppppiVar14 = pppppppppppiVar1;
        piVar2 = local_30;
        piVar5 = local_2c;
        piVar16 = local_2c;
      } while (pppppppppppiVar1 != &local_48);
    }
    for (; piVar18 = local_2c, piVar2 < local_2c; piVar2 = piVar2 + 1) {
      local_2c = piVar16;
      if ((int *)*piVar2 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
      piVar16 = local_2c;
      local_2c = piVar18;
    }
    if ((local_30 != (int *)0x0) && (local_30[-1] != 0)) {
      local_2c = piVar16;
      piVar5 = (int *)FUN_00f47380((int)local_30);
    }
    return (uint)piVar5 & 0xffffff00;
  }
  param_2 = (int ******)local_48;
  if ((int ***********)local_48 != &local_48) {
    do {
      pppppiVar20 = param_2[2];
      ppiVar21 = &param_1;
      param_1 = (int *)0x0;
      pvVar11 = (void *)FUN_00b3d2a0();
      FUN_00bb59b0(pvVar11,(int *)pppppiVar20,(int *)ppiVar21);
      piVar16 = param_1;
      local_3c = (int *)0x0;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xbc))((void *)(param_1));
        local_3c = piVar16;
      }
      piVar18 = local_3c;
      piVar16 = *(int **)((int)this + 0x1f8);
      local_38 = 0;
      local_34 = 0;
      if (piVar16 < *(int **)((int)this + 0x1fc)) {
        *(int **)((int)this + 0x1f8) = piVar16 + 3;
        if (piVar16 != (int *)0x0) {
          *piVar16 = (int)local_3c;
          if (local_3c != (int *)0x0) {
            (**(code **)(*local_3c + 0xbc))((void *)(local_3c));
          }
          piVar16[1] = 0;
          piVar16[2] = 0;
        }
      }
      else {
        FUN_00c58600(piVar5,piVar16,(int *)&local_3c);
        piVar18 = local_3c;
      }
      if (piVar18 != (int *)0x0) {
        (**(code **)(*piVar18 + 0xc0))((void *)(piVar18));
      }
      if ((uint)(iVar4 + (int)piVar2) <= (uint)((*(int *)((int)this + 0x1f8) - *piVar5) / 0xc)) {
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 0xc0))((void *)(param_1));
        }
        break;
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xc0))((void *)(param_1));
      }
      param_2 = (int ******)*param_2;
    } while ((int ***********)param_2 != &local_48);
  }
  pppppppppppiVar14 = (int ***********)local_48;
  piVar2 = local_30;
  piVar5 = local_2c;
  piVar16 = local_2c;
  if ((int ***********)local_48 != &local_48) {
    do {
      pppppppppppiVar1 = (int ***********)*pppppppppppiVar14;
      FUN_00f47380((int)pppppppppppiVar14);
      pppppppppppiVar14 = pppppppppppiVar1;
      piVar2 = local_30;
      piVar5 = local_2c;
      piVar16 = local_2c;
    } while (pppppppppppiVar1 != &local_48);
  }
  for (; piVar18 = local_2c, piVar2 < local_2c; piVar2 = piVar2 + 1) {
    local_2c = piVar16;
    if ((int *)*piVar2 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    piVar16 = local_2c;
    local_2c = piVar18;
  }
  if ((local_30 != (int *)0x0) && (local_30[-1] != 0)) {
    local_2c = piVar16;
    piVar5 = (int *)FUN_00f47380((int)local_30);
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef local_58
#undef local_54
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c59980 @ 0x00c59980 (SporeApp(V2).c:1343113) [ci_lift, frame, regvars]
uint FUN_00c59980_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  void *_Dst;
  int *piVar1;
  byte bVar2;
  undefined3 extraout_var;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  bVar2 = FUN_00c45f80((int)this);
  uVar11 = CONCAT31(extraout_var,bVar2);
  if (bVar2 != 0) {
    uVar3 = FUN_00b8de30(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
    uVar11 = 0;
    if (uVar3 != 0) {
      this_00 = (int *)((int)this + 0x21c);
      iVar8 = *(int *)((int)this + 0x220) - *(int *)((int)this + 0x21c) >> 2;
      iVar7 = 0;
      if (0 < iVar8) {
        do {
          iVar9 = *(int *)(*this_00 + iVar7 * 4);
          if (iVar9 != -1) {
            cVar10 = '\0';
            pvVar4 = (void *)FUN_01046fc0();
            FUN_01045a60(pvVar4,iVar9,cVar10);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
      }
      pvVar4 = *(void **)((int)this + 0x220);
      _Dst = (void *)*this_00;
      memcpy(_Dst,pvVar4,0);
      *(int *)((int)this + 0x220) =
           *(int *)((int)this + 0x220) + ((int)pvVar4 - (int)_Dst >> 2) * -4;
      iVar7 = (*(int *)((int)this + 0x1f8) - *(int *)((int)this + 500)) / 0xc;
      if (0 < iVar7) {
        iVar9 = 0;
        iVar8 = iVar7;
        do {
          uVar11 = 0xc5c19b3b;
          if ((char)param_1 == '\0') {
            uVar5 = FUN_00b8de30(*(int *)(*(int *)(iVar9 + *(int *)((int)this + 500)) + 0x13c));
            uVar6 = uVar3;
          }
          else {
            uVar5 = uVar3;
            uVar6 = FUN_00b8de30(*(int *)(*(int *)(iVar9 + *(int *)((int)this + 500)) + 0x13c));
          }
          iVar7 = FUN_00c58b70(this,uVar6,uVar5,uVar11);
          piVar1 = *(int **)((int)this + 0x220);
          local_4 = iVar7;
          if (piVar1 < *(int **)((int)this + 0x224)) {
            *(int **)((int)this + 0x220) = piVar1 + 1;
            if (piVar1 != (int *)0x0) {
              *piVar1 = iVar7;
            }
          }
          else {
            iVar7 = eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,piVar1,&local_4);
          }
          iVar9 = iVar9 + 0xc;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      if ((char)param_1 == '\0') {
        iVar7 = (*(int *)((int)this + 0x20c) - *(int *)((int)this + 0x208)) / 0x14;
        if (0 < iVar7) {
          iVar9 = 0;
          iVar8 = iVar7;
          do {
            uVar11 = 0x49ca7b6;
            iVar7 = FUN_00b8de30(*(int *)(*(int *)(iVar9 + *(int *)((int)this + 0x208)) + 0x13c));
            iVar7 = FUN_00c58b70(this,uVar3,iVar7,uVar11);
            piVar1 = *(int **)((int)this + 0x220);
            param_1 = iVar7;
            if (piVar1 < *(int **)((int)this + 0x224)) {
              *(int **)((int)this + 0x220) = piVar1 + 1;
              if (piVar1 != (int *)0x0) {
                *piVar1 = iVar7;
              }
            }
            else {
              iVar7 = eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,piVar1,&param_1);
            }
            iVar9 = iVar9 + 0x14;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
      return CONCAT31((int3)((uint)iVar7 >> 8),1);
    }
  }
  return uVar11 & 0xffffff00;
}
#undef local_4

// FUN_00c59b50 @ 0x00c59b50 (SporeApp(V2).c:1343220) [ci_lift, frame, regvars, vcall_unknown_this]
uint FUN_00c59b50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_EBX;
  int ******ppppppiVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar9;
  int iVar10;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar3 = FUN_00c4ad50(param_1);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  ppppppiVar8 = (int ******)0x0;
  if ((int *)param_1[0x60] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x6c319752,&local_8);
    if ((cVar1 != '\0') && (*(short *)((int)local_8 + 0x12) == 9)) {
      puVar4 = FUN_0041e990(local_8);
      ppppppiVar8 = (int ******)*puVar4;
    }
  }
  piVar9 = (int *)0x0;
  if ((int *)param_1[0x60] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0xd2fc2218,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar4 = FUN_0041e990(local_4);
      piVar9 = (int *)*puVar4;
    }
  }
  uVar3 = FUN_00c59540(param_1,piVar9,ppppppiVar8);
  if ((char)uVar3 != '\0') {
    piVar9 = (int *)FUN_00c58030(param_1,unaff_EDI,unaff_EBX,unaff_ESI);
    uVar3 = FUN_00c57ff0(param_1,piVar9,unaff_EDI,unaff_EBX);
    bVar2 = FUN_00c59240(param_1,uVar3,piVar9);
    uVar3 = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      uVar3 = FUN_00c56fe0((int)param_1);
      if ((char)uVar3 != '\0') {
        FUN_00c4a0c0(param_1);
        iVar6 = (param_1[0x83] - param_1[0x82]) / 0x14;
        iVar5 = (param_1[0x7e] - param_1[0x7d]) * 0x2aaaaaab;
        iVar10 = (param_1[0x7e] - param_1[0x7d]) / 0xc;
        if ((0 < iVar6) && (0 < iVar10)) {
          iVar5 = (int)((float)iVar6 / (float)iVar10);
          iVar6 = iVar6 - iVar5 * iVar10;
          if (0 < iVar10) {
            iVar7 = 0;
            do {
              *(int *)(iVar7 + 4 + param_1[0x7d]) = iVar5;
              if (0 < iVar6) {
                piVar9 = (int *)(iVar7 + 4 + param_1[0x7d]);
                *piVar9 = *piVar9 + iVar6;
                iVar6 = 0;
              }
              iVar7 = iVar7 + 0xc;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
        }
        return CONCAT31((int3)((uint)iVar5 >> 8),1);
      }
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_01346160 @ 0x01346160 (SporeApp(V2).c:2459749) [code_label, frame]
void FUN_01346160(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693150();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae5720();
  extern uint LAB_00c58070();
  extern uint LAB_00c580b0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mArtifactCargoItemID";
  local_3c[1] = (char *)0x3853c9d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x230;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01576460;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMultiDeliveryMissionState";
  local_3c[1] = (char *)0x3853c9f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157649c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mBuyerList";
  local_3c[1] = (char *)0x3853ca0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c58f10;
  local_14 = FUN_00c57570;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c58070;
  local_4 = FUN_00aeacc0;
  local_3c[2] = (char *)0x1f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015764d8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mItemList";
  local_3c[1] = (char *)0x3853ca1;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c59010;
  local_14 = FUN_00c575e0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c580b0;
  local_4 = FUN_00c51440;
  local_3c[2] = (char *)0x208;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01576514;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
