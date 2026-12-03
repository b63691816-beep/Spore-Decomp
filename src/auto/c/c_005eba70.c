/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005eba70 @ 0x005eba70 (SporeApp(V2).c:245142) [ci_lift, frame, regvars, vcall_this]
void FUN_005eba70_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  cVar3 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), param_2);
  if (cVar3 != '\0') {
    puVar1 = (undefined4 *)*param_2;
    puVar2 = (undefined4 *)param_2[1];
    piVar4 = FUN_0084ab40(puVar2,puVar2,puVar1);
    FUN_0084aad0(piVar4,(int *)param_2[1]);
    param_2[1] = param_2[1] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
    local_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    FUN_006a1250(param_1,param_1,&local_10,unaff_EDI,unaff_ESI);
    FUN_005eb160(&local_10);
  }
  return;
}
#undef local_10
#undef uStack_c
#undef uStack_8

// FUN_005ebb00 @ 0x005ebb00 (SporeApp(V2).c:245173) [ci_lift, frame]
#undef DAT_015f0a1c
#define DAT_015f0a1c (*(undefined4 *)GIMG(0x15f0a1c))
undefined4 * FUN_005ebb00_ghidra(void *this, undefined4 *param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_3 = (char)param_3_;
  short *psVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  piVar4 = param_2;
  psVar1 = DAT_015f0a1c;
  iVar7 = *param_2;
  if (iVar7 == param_2[1]) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    FUN_00579a90(param_1,psVar1);
    return param_1;
  }
  param_2 = (int *)0x0;
  while( true ) {
    iVar2 = FUN_00a68fb0(&DAT_01601760,piVar4[1] - iVar7 >> 4);
    iVar7 = *piVar4;
    piVar3 = (int *)(iVar2 * 0x10 + iVar7);
    FUN_005e96f0((void *)((int)this + 0x3c0),&local_14,piVar3);
    if (local_14 == (int)this + 0x3c4) {
      piVar4 = FUN_005eae50((void *)((int)this + 0x3c0),piVar3);
      *piVar4 = 1;
      local_10 = (short *)0x0;
      local_c = 0;
      local_8 = 0;
      FUN_00579a90(&local_10,(short *)*piVar3);
      FUN_005e9320((int *)&local_10);
      FUN_0056e2d0(param_1,&local_10);
      uVar6 = local_8 - (int)local_10 & 0xfffffffe;
      bVar10 = SBORROW4(uVar6,2);
      bVar9 = (int)(uVar6 - 2) < 0;
      bVar8 = uVar6 == 2;
      goto LAB_005ebbed;
    }
    if (param_3 != '\0') break;
    param_2 = (int *)((int)param_2 + 1);
    if (100 < (int)param_2) {
      local_10 = (short *)0x0;
      local_c = 0;
      local_8 = 0;
      FUN_00579a90(&local_10,(short *)*piVar3);
      FUN_005e9320((int *)&local_10);
      FUN_0056e2d0(param_1,&local_10);
      uVar6 = local_8 - (int)local_10 & 0xfffffffe;
      bVar10 = SBORROW4(uVar6,2);
      bVar9 = (int)(uVar6 - 2) < 0;
      bVar8 = uVar6 == 2;
LAB_005ebbed: ;
      if ((!bVar8 && bVar10 == bVar9) && (local_10 != (short *)0x0)) {
        FUN_00f47380((int)local_10);
      }
      return param_1;
    }
  }
  FUN_0056e2d0(&local_10,piVar3);
  iVar7 = *(int *)(local_14 + 0x20);
  if (iVar7 + -1 < *(int *)((int)this + 0x3fc) - *(int *)((int)this + 0x3f8) >> 4) {
    *(int *)(local_14 + 0x20) = iVar7 + 1;
    puVar5 = (undefined4 *)((iVar7 + -1) * 0x10 + *(int *)((int)this + 0x3f8));
    FUN_00429580(&local_10,(undefined2 *)*puVar5,(undefined2 *)puVar5[1]);
  }
  else {
    *(int *)(local_14 + 0x20) = iVar7 + 1;
    FUN_004e0850(&local_10,L"%c%d");
  }
  FUN_005e9320((int *)&local_10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00579a90(param_1,local_10);
  uVar6 = local_8 - (int)local_10 & 0xfffffffe;
  bVar10 = SBORROW4(uVar6,2);
  bVar9 = (int)(uVar6 - 2) < 0;
  bVar8 = uVar6 == 2;
  goto LAB_005ebbed;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015f0a1c
#define DAT_015f0a1c (*(undefined * *)GIMG(0x15f0a1c))

// FUN_005ebd10 @ 0x005ebd10 (SporeApp(V2).c:245267)
void FUN_005ebd10(void *this, undefined4 *param_1, undefined4 *param_2, ushort *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if ((*(ushort *)(param_2 + 4) <= *param_3) &&
       ((*(ushort *)(param_2 + 4) < *param_3 || (*(ushort *)((int)param_2 + 0x12) <= param_3[1]))))
    {
      iVar2 = 1;
      goto LAB_005ebd4d;
    }
  }
  iVar2 = 0;
LAB_005ebd4d: ;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x3c,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *(int *)param_3;
    FUN_005ea8f0(piVar1 + 5,(int *)(param_3 + 2));
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_005ebdb0 @ 0x005ebdb0 (SporeApp(V2).c:245297)
undefined4 * FUN_005ebdb0(void *this, undefined4 *param_1, ushort *param_2)
{
  bool bVar1;
  ushort *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      if ((*param_2 < *(ushort *)(piVar3 + 4)) ||
         ((*param_2 <= *(ushort *)(piVar3 + 4) && (param_2[1] < *(ushort *)((int)piVar3 + 0x12)))))
      {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) {
      FUN_005ebd10(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if ((*puVar2 <= *(ushort *)(piVar4 + 4)) &&
     ((*puVar2 < *(ushort *)(piVar4 + 4) || (puVar2[1] <= *(ushort *)((int)piVar4 + 0x12))))) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  FUN_005ebd10(this,&param_2,piVar3,puVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005ebe90 @ 0x005ebe90 (SporeApp(V2).c:245352) [ci_lift, code_label, vcall_this]
undefined4 FUN_005ebe90_ghidra(int *param_1, undefined4 param_2)
{
  uint *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar1 = (uint *)(**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
  uVar2 = (ushort)puVar1[4] & 0x30;
  if (uVar2 == 0) {
    if (*(short *)((int)puVar1 + 0x12) == 0) return (uint)puVar1 & 0xffffff00;
    uVar4 = 1;
  }
  else {
    uVar4 = puVar1[2];
    if ((int)uVar4 < 1) {
      return (uint)puVar1 & 0xffffff00;
    }
  }
  if (uVar2 == 0) {
    puVar3 = (undefined4 *)(-(uint)(*(short *)((int)puVar1 + 0x12) != 0) & (uint)puVar1);
  }
  else {
    puVar3 = (undefined4 *)*puVar1;
  }
  if (0 < (int)uVar4) {
    do {
      puVar1 = (uint *)FUN_005eb160(puVar3);
      puVar3 = puVar3 + 3;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_005ebf10 @ 0x005ebf10 (SporeApp(V2).c:245391) [frame]
undefined4 * FUN_005ebf10(void *this, undefined4 *param_1, int *param_2, ushort *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 != piVar2) && (param_2 != (int *)((int)this + 4))) {
    piVar2 = eastl_RBTreeIncrement(param_2);
    if (((*(ushort *)(param_2 + 4) < *param_3) ||
        ((*(ushort *)(param_2 + 4) <= *param_3 && (*(ushort *)((int)param_2 + 0x12) < param_3[1]))))
       && (uVar3 = FUN_005e90f0(param_3,(ushort *)(piVar2 + 4)), (char)uVar3 != '\0')) {
      iVar1 = *param_2;
      if (iVar1 != 0) {
        param_2 = piVar2;
      }
      FUN_005ebd10(this,param_1,param_2,param_3,iVar1 != 0);
      return param_1;
    }
    FUN_005ebdb0(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  if ((*(int *)((int)this + 0x14) != 0) &&
     ((*(ushort *)(piVar2 + 4) < *param_3 ||
      ((*(ushort *)(piVar2 + 4) <= *param_3 && (*(ushort *)((int)piVar2 + 0x12) < param_3[1])))))) {
    FUN_005ebd10(this,param_1,piVar2,param_3,'\0');
    return param_1;
  }
  FUN_005ebdb0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005ec030 @ 0x005ec030 (SporeApp(V2).c:245429) [frame]
ushort * FUN_005ec030(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x58);
  ushort *puVar1;
  ushort *puVar2;
#define local_54 GHIDRA_FARR(int, [5], 0x54)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(int, [5], 0x28)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  puVar1 = param_1;
  sym_1_lower_bound_cf4590(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (((param_1 == (ushort *)((int)this + 4)) || (*puVar1 < param_1[8])) ||
     ((*puVar1 <= param_1[8] && (puVar1[1] < param_1[9])))) {
    local_2c = *(undefined4 *)puVar1;
    local_54[0] = 0;
    local_54[1] = 0;
    local_54[2] = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    FUN_005ea8f0(local_28,local_54);
    param_1 = (ushort *)((uint)param_1 & 0xffffff00);
    FUN_005ebf10(this,&param_1,(int *)puVar2,(ushort *)&local_2c);
    puVar2 = param_1;
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
    if ((local_28[0] != 0) && (*(int *)(local_28[0] + -4) != 0)) {
      FUN_00f47380(local_28[0]);
    }
    if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
      FUN_00f47380(local_40);
    }
    if ((local_54[0] != 0) && (*(int *)(local_54[0] + -4) != 0)) {
      FUN_00f47380(local_54[0]);
    }
  }
  return puVar2 + 10;
}
#undef local_54
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_14

// FUN_005ec130 @ 0x005ec130 (SporeApp(V2).c:245476) [frame]
void FUN_005ec130(undefined4 *param_1, int ***param_2)
{
  GHIDRA_FRAME(0x40);
  undefined2 uVar1;
  ushort uVar2;
  int ***pppiVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int **ppiVar7;
  ushort *puVar8;
  ushort *this;
  int ****ppppiVar9;
  int ***pppiVar10;
  int *piVar11;
  undefined2 uVar12;
  undefined2 *puVar13;
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(int ***, 0x34)
#define local_30 GHIDRA_FVAR(int ***, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined2, 0x20)
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(int ***, 0x18)
#define local_14 GHIDRA_FVAR(int ***, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_18 = (int ***)&local_18;
  *param_2 = (int **)0x64;
  param_2[1] = (int **)0x0;
  piVar11 = (int *)*param_1;
  local_10 = (undefined4 *)0x0;
  local_c = 0;
  local_8 = 0;
  pppiVar10 = param_2;
  local_14 = local_18;
  if (piVar11 != (int *)param_1[1]) {
    do {
      ppiVar7 = (int **)(piVar11[1] - *piVar11 >> 1);
      if (0 < (int)ppiVar7) {
        if ((int)ppiVar7 < (int)*pppiVar10) {
          *pppiVar10 = ppiVar7;
        }
        if ((int)pppiVar10[1] < (int)ppiVar7) {
          pppiVar10[1] = ppiVar7;
        }
        puVar13 = (undefined2 *)*piVar11;
        uVar6 = 0x5e;
        uVar12 = 0x5e;
        if (puVar13 != (undefined2 *)piVar11[1]) {
          do {
            uVar1 = *puVar13;
            local_3c = CONCAT22(uVar12,uVar6);
            FUN_005ec030(pppiVar10 + 2,(ushort *)&local_3c);
            local_2c = local_3c;
            local_28 = uVar1;
            FUN_005e93c0(local_1c,(int *)&local_34,(ushort *)&local_2c);
            if ((int ****)local_34 == &local_18) {
              puVar8 = FUN_005ea040(local_1c,(ushort *)&local_2c);
              puVar8[0] = 1;
              puVar8[1] = 0;
            }
            else {
              local_34[6] = (int **)((int)local_34[6] + 1);
            }
            puVar13 = puVar13 + 1;
            if (puVar13 == (undefined2 *)piVar11[1]) {
              local_38 = CONCAT22(uVar1,uVar12);
              local_24 = local_38;
              local_20 = 0x24;
              FUN_005e93c0(local_1c,(int *)&local_30,(ushort *)&local_24);
              if ((int ****)local_30 == &local_18) {
                puVar8 = FUN_005ea040(local_1c,(ushort *)&local_24);
                puVar8[0] = 1;
                puVar8[1] = 0;
              }
              else {
                local_30[6] = (int **)((int)local_30[6] + 1);
              }
            }
            pppiVar10 = param_2;
            uVar6 = uVar12;
            uVar12 = uVar1;
          } while (puVar13 != (undefined2 *)piVar11[1]);
        }
      }
      piVar11 = piVar11 + 4;
    } while (piVar11 != (int *)param_1[1]);
  }
  puVar4 = local_10;
  if ((int ****)local_14 != &local_18) {
    ppppiVar9 = (int ****)local_14;
    do {
      param_2 = ppppiVar9[4];
      uVar2 = *(ushort *)(ppppiVar9 + 5);
      local_30 = (int ***)(uint)uVar2;
      pppiVar3 = ppppiVar9[6];
      this = FUN_005ec030(pppiVar10 + 2,(ushort *)&param_2);
      puVar8 = *(ushort **)(this + 2);
      if (puVar8 < *(ushort **)(this + 4)) {
        *(ushort **)(this + 2) = puVar8 + 1;
        if (puVar8 != (ushort *)0x0) {
          *puVar8 = uVar2;
        }
      }
      else {
        FUN_005e9a00(this,puVar8,(undefined2 *)&local_30);
      }
      puVar4 = *(undefined4 **)(this + 0xc);
      local_34 = (int ***)ghidra_f2p((float)(int)pppiVar3);
      if (puVar4 < *(undefined4 **)(this + 0xe)) {
        *(undefined4 **)(this + 0xc) = puVar4 + 1;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = local_34;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340(this + 10,puVar4,&local_34);
      }
      ppppiVar9 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar9);
      puVar4 = local_10;
    } while (ppppiVar9 != &local_18);
  }
  while (puVar4 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar4);
    puVar5 = (undefined4 *)puVar4[1];
    FUN_00f47380((int)puVar4);
    puVar4 = puVar5;
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_34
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

// FUN_005ec7c0 @ 0x005ec7c0 (SporeApp(V2).c:245824) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005ec7c0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  int ***pppiVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int ***pppiVar8;
  undefined4 *unaff_EBX;
  int iVar9;
  undefined4 unaff_EBP;
  int iVar10;
  int *unaff_EDI;
  undefined4 uVar11;
  int **ppiVar12;
  int iVar13;
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  local_48 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar6 = local_48;
  if (local_48 != (int *)0x0) {
    local_48 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar11 = 0xfd9c1e3;
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0xfd9c1e3,0x461227d,&local_48);
  if (unaff_EDI != (int *)0x0) {
    uVar5 = FUN_005ebe90(unaff_EDI,0x26efc90);
    *(char *)(param_1 + 0xee) = (char)uVar5;
    uVar5 = FUN_005ebe90(unaff_EDI,0x26efc89);
    *(char *)((int)param_1 + 0x3b9) = (char)uVar5;
    uVar5 = FUN_005ebe90(unaff_EDI,0x26efc92);
    *(char *)((int)param_1 + 0x3ba) = (char)uVar5;
    uVar5 = FUN_005ebe90(unaff_EDI,0x1204a915);
    *(char *)((int)param_1 + 0x3bb) = (char)uVar5;
    uVar5 = FUN_005ebe90(unaff_EDI,0x42c9060);
    *(char *)(param_1 + 0xef) = (char)uVar5;
    uVar5 = FUN_005ebe90(unaff_EDI,0x42c9065);
    *(char *)((int)param_1 + 0x3bd) = (char)uVar5;
    uVar5 = FUN_005ebe90(unaff_EDI,0x5527d05);
    *(char *)((int)param_1 + 0x3be) = (char)uVar5;
    uVar5 = FUN_005ebe90(unaff_EDI,0x5527d06);
    *(char *)((int)param_1 + 0x3bf) = (char)uVar5;
    ppiVar12 = (int **)0x0;
    if (((unaff_EDI != (int *)0x0) &&
        (cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x553c23a,&stack0xffffffb4), cVar3 != '\0')) &&
       (*(short *)((int)unaff_EBX + 0x12) == 9)) {
      piVar6 = FUN_0041e990(unaff_EBX);
      ppiVar12 = (int **)*piVar6;
    }
    iVar13 = 100;
    if (((unaff_EDI != (int *)0x0) &&
        (cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x553c24b,&puStack_40), cVar3 != '\0')) &&
       (*(short *)((int)puStack_40 + 0x12) == 9)) {
      piVar6 = FUN_0041e990(puStack_40);
      iVar13 = *piVar6;
    }
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0xfa]);
    puVar7 = param_1 + 0xf8;
    *puVar7 = puVar7;
    param_1[0xf9] = puVar7;
    puStack_30 = &_Src_01667bac;
    puStack_2c = &_Src_01667bac;
    param_1[0xfa] = 0;
    *(undefined1 *)(param_1 + 0xfb) = 0;
    param_1[0xfc] = 0;
    puStack_28 = &DAT_01667bae;
    uVar11 = FUN_006a1400(unaff_EDI,0x59346d9,&puStack_30,unaff_EBP,uVar11);
    if ((char)uVar11 != '\0') {
      iVar10 = 0;
      iVar9 = (int)puStack_2c - (int)puStack_30 >> 1;
      if (0 < iVar9) {
        do {
          puStack_3c = (undefined4 *)(uint)*(ushort *)(puStack_30 + iVar10 * 2);
          puStack_40 = (undefined4 *)((uint)puStack_40 & 0xffffff00);
          FUN_005e9890(param_1 + 0xf7,auStack_38,(ushort *)&puStack_3c);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar9);
      }
    }
    puVar7 = (undefined4 *)param_1[0xfe];
    puVar2 = (undefined4 *)param_1[0xff];
    piVar6 = FUN_0084ab40(puVar2,puVar2,puVar7);
    FUN_0084aad0(piVar6,(int *)param_1[0xff]);
    param_1[0xff] = param_1[0xff] + ((int)puVar2 - (int)puVar7 >> 4) * -0x10;
    puStack_44 = (undefined4 *)0x0;
    local_48 = (int *)0x0;
    uVar11 = FUN_006a0bc0(unaff_EDI,(int *)0x5944e2e,(int)&local_48,&puStack_44,unaff_EBP);
    if ((char)uVar11 != '\0') {
      FUN_005ea200(param_1 + 0xfe,(int *)param_1[0xfe],puStack_44,puStack_44 + (int)local_48 * 4);
    }
    *(undefined1 *)(param_1 + 0x91) = 1;
    if (((unaff_EDI != (int *)0x0) &&
        (cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x302842a,&puStack_3c), cVar3 != '\0')) &&
       (*(short *)((int)puStack_3c + 0x12) == 1)) {
      puVar7 = puStack_3c;
      if ((*(byte *)(puStack_3c + 4) & 0x30) != 0) {
        puVar7 = (undefined4 *)*puStack_3c;
      }
      *(undefined1 *)(param_1 + 0x91) = *(undefined1 *)puVar7;
    }
    if (*(char *)(param_1 + 0x91) != '\0') {
      if (*(char *)(param_1 + 0xee) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0x9c);
        FUN_005ec130(param_1,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0x9d;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3b9) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0x92);
        FUN_005ec130(param_1 + 5,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0x93;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3ba) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xa6);
        FUN_005ec130(param_1 + 10,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xa7;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3bb) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xb0);
        FUN_005ec130(param_1 + 0xf,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xb1;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)(param_1 + 0xef) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xba);
        FUN_005ec130(param_1 + 0x14,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xbb;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3bd) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xc4);
        FUN_005ec130(param_1 + 0x19,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xc5;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3be) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xce);
        FUN_005ec130(param_1 + 0x1e,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xcf;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      if (*(char *)((int)param_1 + 0x3bf) != '\0') {
        pppiVar1 = (int ***)(param_1 + 0xd8);
        FUN_005ec130(param_1 + 0x23,pppiVar1);
        pppiVar8 = pppiVar1;
        if ((int)*pppiVar1 <= (int)ppiVar12) {
          pppiVar8 = (int ***)&stack0xffffffb0;
        }
        piVar6 = param_1 + 0xd9;
        *pppiVar1 = *pppiVar8;
        piVar4 = piVar6;
        if (iVar13 <= *piVar6) {
          piVar4 = (int *)&stack0xffffffb4;
        }
        *piVar6 = *piVar4;
      }
      FUN_005eba70(unaff_EDI,(undefined4 *)0x46a3e66);
      FUN_005eba70(unaff_EDI,(undefined4 *)0x46a3e56);
      FUN_005eba70(unaff_EDI,(undefined4 *)0x46a4abf);
      FUN_005eba70(unaff_EDI,(undefined4 *)0x46a3e75);
      FUN_005eba70(unaff_EDI,(undefined4 *)0x46a3e84);
      FUN_005eba70(unaff_EDI,(undefined4 *)0x5529c6a);
      FUN_005eba70(unaff_EDI,(undefined4 *)0x5529c6b);
      piStack_20 = (int *)0x0;
      piStack_1c = (int *)0x0;
      uStack_18 = 0;
      FUN_005ebe90(unaff_EDI,0x3028839);
      piVar4 = piStack_1c;
      piVar6 = piStack_20;
      FUN_005e9f10(param_1 + 0xe2,piStack_20,piStack_1c);
      FUN_005ebe90(unaff_EDI,0x3028846);
      if (*(char *)(param_1 + 0xee) == '\0') {
        FUN_005eb440((int)(param_1 + 0x9c),unaff_EDI,(int *)0x46a3e6a,(int *)0x46a3e6d,
                     (int *)0x46a3e71,param_1 + 0x28,0x5f848353);
      }
      if (*(char *)((int)param_1 + 0x3b9) == '\0') {
        FUN_005eb440((int)(param_1 + 0x92),unaff_EDI,(int *)0x4691528,(int *)0x469152e,
                     (int *)0x4691532,param_1 + 0x37,0x21055651);
      }
      if (*(char *)(param_1 + 0xef) == '\0') {
        FUN_005eb440((int)(param_1 + 0xba),unaff_EDI,(int *)0x46a3e78,(int *)0x46a3e7d,
                     (int *)0x46a3e80,param_1 + 0x46,-0x1bb515cd);
      }
      if (*(char *)((int)param_1 + 0x3bd) == '\0') {
        FUN_005eb440((int)(param_1 + 0xc4),unaff_EDI,(int *)0x46a3e86,(int *)0x46a3e8b,
                     (int *)0x46a3e8e,param_1 + 0x55,-0x1835d270);
      }
      if (*(char *)((int)param_1 + 0x3bb) == '\0') {
        FUN_005eb440((int)(param_1 + 0xb0),unaff_EDI,(int *)0x46a4ab3,(int *)0x46a4ab7,
                     (int *)0x46a4abb,param_1 + 100,-0x615cfce6);
      }
      if (*(char *)((int)param_1 + 0x3be) == '\0') {
        FUN_005eb440((int)(param_1 + 0xce),unaff_EDI,(int *)0x5529f2c,(int *)0x5529f2d,
                     (int *)0x5529f2e,param_1 + 0x73,0x78bddf27);
      }
      if (*(char *)((int)param_1 + 0x3bf) == '\0') {
        FUN_005eb440((int)(param_1 + 0xd8),unaff_EDI,(int *)0x5529f3c,(int *)0x5529f3d,
                     (int *)0x5529f3e,param_1 + 0x82,-0x38ef4917);
      }
      FUN_0084aad0(piVar6,piVar4);
      if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
        FUN_00f47380((int)piVar6);
      }
    }
    if ((2 < (int)((int)puStack_28 - (int)puStack_30 & 0xfffffffeU)) &&
       (puStack_30 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_30);
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return;
}
#undef local_48
#undef puStack_44
#undef puStack_40
#undef puStack_3c
#undef auStack_38
#undef puStack_30
#undef puStack_2c
#undef puStack_28
#undef piStack_20
#undef piStack_1c
#undef uStack_18

// FUN_005ecf80 @ 0x005ecf80 (SporeApp(V2).c:246121)
#undef DAT_015f0a1c
#define DAT_015f0a1c (*(undefined4 *)GIMG(0x15f0a1c))
int * FUN_005ecf80(void *this, int *param_1, int param_2)
{
  short *psVar1;
  int *piVar2;
  char cVar3;
  
  psVar1 = DAT_015f0a1c;
  if (param_2 < 0x7e1310b) {
    if (param_2 != 0x7e1310a) {
      if (param_2 < 0x3dee115) {
        if (param_2 == 0x3dee114) {
          if (*(char *)((int)this + 0x244) == '\0') {
            FUN_005ebb00(this,param_1,(int *)((int)this + 0x8c),'\0');
            return param_1;
          }
          if (*(char *)((int)this + 0x3bf) != '\0') {
            FUN_005ec370(this,param_1,(int *)((int)this + 0x360),(void *)((int)this + 0x388),
                         (int *)((int)this + 0x3a4),(int *)((int)this + 0x8c),'\0');
            return param_1;
          }
          FUN_005eb540(this,param_1,(int)this + 0x360,(int *)((int)this + 0x208),
                       (void *)((int)this + 0x388),(int *)((int)this + 0x3a4),
                       (int *)((int)this + 0x8c),'\0');
          return param_1;
        }
        if (param_2 == -0x45e02a54) {
          if (*(char *)((int)this + 0x244) == '\0') {
            FUN_005ebb00(this,param_1,(int *)((int)this + 0x78),'\0');
            return param_1;
          }
          if (*(char *)((int)this + 0x3be) != '\0') {
            FUN_005ec370(this,param_1,(int *)((int)this + 0x338),(void *)((int)this + 0x388),
                         (int *)((int)this + 0x3a4),(int *)((int)this + 0x78),'\0');
            return param_1;
          }
          FUN_005eb540(this,param_1,(int)this + 0x338,(int *)((int)this + 0x1cc),
                       (void *)((int)this + 0x388),(int *)((int)this + 0x3a4),
                       (int *)((int)this + 0x78),'\0');
          return param_1;
        }
        if (param_2 == -0x214d26bd) {
          cVar3 = '\0';
          piVar2 = (int *)((int)this + 0x28);
          if (*(char *)((int)this + 0x244) != '\0') {
            FUN_005ec370(this,param_1,(int *)((int)this + 0x298),(void *)((int)this + 0x388),
                         (undefined4 *)((int)this + 0x3a4),(int *)((int)this + 0x28),'\0');
            return param_1;
          }
          goto LAB_005ed30e;
        }
      }
      else if (param_2 == 0x55ea490) {
        if (*(char *)((int)this + 0x244) == '\0') {
          FUN_005ebb00(this,param_1,(int *)((int)this + 0x50),'\0');
          return param_1;
        }
        if (*(char *)((int)this + 0x3bc) != '\0') {
          FUN_005ec370(this,param_1,(int *)((int)this + 0x2e8),(void *)((int)this + 0x388),
                       (int *)((int)this + 0x3a4),(int *)((int)this + 0x50),'\0');
          return param_1;
        }
        FUN_005eb540(this,param_1,(int)this + 0x2e8,(int *)((int)this + 0x118),
                     (void *)((int)this + 0x388),(int *)((int)this + 0x3a4),
                     (int *)((int)this + 0x50),'\0');
        return param_1;
      }
LAB_005ed1ba: ;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      FUN_00579a90(param_1,psVar1);
      return param_1;
    }
    cVar3 = '\x01';
    piVar2 = this;
    if (*(char *)((int)this + 0x244) != '\0') {
      if (*(char *)((int)this + 0x3b8) != '\0') {
        FUN_005ec370(this,param_1,(int *)((int)this + 0x270),(void *)((int)this + 0x388),
                     (undefined4 *)((int)this + 0x3a4),this,'\x01');
        return param_1;
      }
      FUN_005eb540(this,param_1,(int)this + 0x270,(int *)((int)this + 0xa0),
                   (void *)((int)this + 0x388),(int *)((int)this + 0x3a4),this,'\x01');
      return param_1;
    }
  }
  else {
    if (param_2 != 0x51aa76bb) {
      if (param_2 == 0x58f4c251) {
        if (*(char *)((int)this + 0x244) == '\0') {
          FUN_005ebb00(this,param_1,(int *)((int)this + 100),'\0');
          return param_1;
        }
        if (*(char *)((int)this + 0x3bd) != '\0') {
          FUN_005ec370(this,param_1,(int *)((int)this + 0x310),(void *)((int)this + 0x388),
                       (int *)((int)this + 0x3a4),(int *)((int)this + 100),'\0');
          return param_1;
        }
        FUN_005eb540(this,param_1,(int)this + 0x310,(int *)((int)this + 0x154),
                     (void *)((int)this + 0x388),(int *)((int)this + 0x3a4),(int *)((int)this + 100)
                     ,'\0');
        return param_1;
      }
      if (param_2 == 0x7cab064c) {
        if (*(char *)((int)this + 0x244) == '\0') {
          FUN_005ebb00(this,param_1,(int *)((int)this + 0x14),'\x01');
          return param_1;
        }
        if (*(char *)((int)this + 0x3b9) != '\0') {
          FUN_005ec370(this,param_1,(int *)((int)this + 0x248),(void *)((int)this + 0x388),
                       (int *)((int)this + 0x3a4),(int *)((int)this + 0x14),'\x01');
          return param_1;
        }
        FUN_005eb540(this,param_1,(int)this + 0x248,(int *)((int)this + 0xdc),
                     (void *)((int)this + 0x388),(int *)((int)this + 0x3a4),
                     (int *)((int)this + 0x14),'\x01');
        return param_1;
      }
      goto LAB_005ed1ba;
    }
    cVar3 = '\0';
    if (*(char *)((int)this + 0x244) != '\0') {
      if (*(char *)((int)this + 0x3bb) != '\0') {
        FUN_005ec370(this,param_1,(int *)((int)this + 0x2c0),(void *)((int)this + 0x388),
                     (int *)((int)this + 0x3a4),(int *)((int)this + 0x3c),'\0');
        return param_1;
      }
      FUN_005eb540(this,param_1,(int)this + 0x2c0,(int *)((int)this + 400),
                   (void *)((int)this + 0x388),(int *)((int)this + 0x3a4),(int *)((int)this + 0x3c),
                   '\0');
      return param_1;
    }
    piVar2 = (int *)((int)this + 0x3c);
  }
LAB_005ed30e: ;
  FUN_005ebb00(this,param_1,piVar2,cVar3);
  return param_1;
}
#undef DAT_015f0a1c
#define DAT_015f0a1c (*(undefined * *)GIMG(0x15f0a1c))

// FUN_005ed320 @ 0x005ed320 (SporeApp(V2).c:246263) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005ed320_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  undefined1 uVar2;
  
  piVar1 = *(int **)((int)this + 0x78);
  uVar2 = 1;
  FUN_0067cad0();
  return (undefined4)FUN_0080d710(piVar1,param_1,uVar2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005ed360 @ 0x005ed360 (SporeApp(V2).c:246278)
undefined4 * FUN_005ed360(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  FUN_008286d0(this);
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined ***)this = &PTR_FUN_013f9854;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f9844;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined1 *)((int)this + 0xb8) = 1;
  *(undefined1 *)((int)this + 0xb9) = param_1;
  *(undefined4 *)((int)this + 0xbc) = 0;
  FUN_00827fc0(this,L"EditorPaletteItemRollover",0x40464100);
  FUN_00c87bc0(this,0x5011ad2);
  return this;
}

// FUN_005ed420 @ 0x005ed420 (SporeApp(V2).c:246308) [regvars, vcall_this]
uint FUN_005ed420(void *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  undefined4 in_EAX;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  void *pvVar11;
  undefined4 uStack_14;
  
  if (*(char *)((int)param_1 + 0xb8) == '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  uVar7 = FUN_00828250((int)param_1);
  uStack_14 = (float)(uVar7 << 0x18);
  if ((char)uVar7 != '\0') {
    pvVar11 = (void *)((int)param_1 + 0xc);
    piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x5011ad2,'\x01');
    *(int **)((int)param_1 + 0x78) = piVar8;
    iVar10 = 0;
    cVar6 = (char)uVar7;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), 0xffffffff);
      FUN_00828020(param_1,'\0');
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x125f2c4f,'\x01');
      *(int **)((int)param_1 + 0x7c) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x325f2c75,'\x01');
      *(int **)((int)param_1 + 0x80) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,-0x4cc37dfc,'\x01');
      *(int **)((int)param_1 + 0x84) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x70524f6b,'\x01');
      *(int **)((int)param_1 + 0x94) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x23288a3,'\x01');
      *(int **)((int)param_1 + 0x88) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x666b472,'\x01');
      *(int **)((int)param_1 + 0x98) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x5c89991,'\x01');
      *(int **)((int)param_1 + 0x9c) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x4c01a78,'\x01');
      *(int **)((int)param_1 + 0x90) = piVar8;
      if (piVar8 != (int *)0x0) {
        pfVar9 = (float *)(**(code **)(**(int **)((int)param_1 + 0x78) + 0x38))((void *)(*(int *)((int)param_1 + 0x78)));
        uStack_14 = *pfVar9;
        fVar1 = pfVar9[1];
        fVar2 = pfVar9[2];
        fVar3 = pfVar9[3];
        pfVar9 = (float *)(**(code **)(**(int **)((int)param_1 + 0x90) + 0x38))((void *)(*(int *)((int)param_1 + 0x90)));
        fVar4 = *pfVar9;
        fVar5 = pfVar9[2];
        *(float *)((int)param_1 + 0xbc) = (fVar3 - fVar1) - pfVar9[3];
        *(float *)((int)param_1 + 0xc0) = (fVar2 - uStack_14) - (fVar5 - fVar4);
      }
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x64a8a83,'\x01');
      *(int **)((int)param_1 + 0xa0) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x64a7e23,'\x01');
      *(int **)((int)param_1 + 0xa4) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x685d26a,'\x01');
      *(int **)((int)param_1 + 0xa8) = piVar8;
      piVar8 = cSPUILayout_FindWindowByID(pvVar11,0x440b6b8,'\x01');
      *(int **)((int)param_1 + 0xac) = piVar8;
      iVar10 = (**(code **)(**(int **)((int)param_1 + 0x78) + 0x10))((void *)(*(int *)((int)param_1 + 0x78)));
      cVar6 = GHIDRA_PART(uchar, uStack_14, 3);
      if (iVar10 == 0) {
        uVar7 = 0x5b598f6;
        pvVar11 = (void *)thunk_FUN_0080fee0();
        piVar8 = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar11,uVar7);
        iVar10 = (**(code **)(*piVar8 + 0xd8))((void *)(piVar8), *(undefined4 *)((int)param_1 + 0x78));
      }
    }
    GHIDRA_PART(uchar, uStack_14, 3) = cVar6;
    piVar8 = *(int **)((int)param_1 + 0xb4);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xb4) = 0;
      iVar10 = (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
    uVar7 = CONCAT31((int3)((uint)iVar10 >> 8),GHIDRA_PART(uchar, uStack_14, 3));
    *(undefined1 *)((int)param_1 + 0xb8) = 0;
  }
  return uVar7;
}

// FUN_005ed650 @ 0x005ed650 (SporeApp(V2).c:246398) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_005ed650_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 0x10))((void *)(*(int *)(param_1 + 0x78)));
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x78) + 0x10))((void *)(*(int *)(param_1 + 0x78)));
      (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), *(undefined4 *)(param_1 + 0x78));
    }
  }
  *(undefined1 *)(param_1 + 0xb8) = 1;
  if ((*(int *)(param_1 + 0xb4) != 0) && (piVar2 = *(int **)(param_1 + 0xb4), piVar2 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  return (undefined4)FUN_00828be0(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005ed6c0 @ 0x005ed6c0 (SporeApp(V2).c:246423) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005ed6c0_ghidra(void *param_1)
{
  int *piVar1;
  
  if (*(char *)((int)param_1 + 0xb8) == '\0') {
    FUN_00828020(param_1,'\0');
  }
  if ((*(int *)((int)param_1 + 0xb4) != 0) &&
     (piVar1 = *(int **)((int)param_1 + 0xb4), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)param_1 + 0xb4) = 0;
                    // WARNING: Could not recover jumptable at 0x005ed6f6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005ed700 @ 0x005ed700 (SporeApp(V2).c:246444) [vcall_this]
undefined4 * FUN_005ed700(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xb4) + 8))((void *)(*(int *)((int)this + 0xb4)));
  }
  if (*(int **)((int)this + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xb0) + 8))((void *)(*(int *)((int)this + 0xb0)));
  }
  FUN_00828670(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005ed750 @ 0x005ed750 (SporeApp(V2).c:246462) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
void FUN_005ed750_ghidra(void *this, undefined4 *param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x180);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_005ed9d1();
  extern uint LAB_005eda99();
  extern uint LAB_005ee463();
  undefined4 stack0xfffffe90;
  undefined4 stack0xfffffe94;
  undefined4 stack0xfffffe98;
  undefined4 stack0xfffffec8;
  undefined4 stack0xfffffef8;
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint3 uVar13;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 unaff_EBP;
  int **ppiVar14;
  undefined2 *puVar15;
  float fVar16;
  float fVar17;
  undefined1 *puVar18;
  float fVar19;
  int *unaff_retaddr;
  float *in_stack_fffffe78;
  float in_stack_fffffe7c;
  float in_stack_fffffe80;
#define pfStack_17c GHIDRA_FVAR(float *, 0x17c)
#define pfStack_178 GHIDRA_FVAR(float *, 0x178)
  float in_stack_fffffe8c;
  char in_stack_fffffe94;
  float in_stack_fffffe98;
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define uStack_144 GHIDRA_FVAR(uint, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
  int **ppiVar20;
#define uStack_100 GHIDRA_FVAR(uint, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined2, 0xfc)
#define uStack_fa GHIDRA_FVAR(undefined2, 0xfa)
#define piStack_f8 GHIDRA_FVAR(int *, 0xf8)
#define piStack_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_e8 GHIDRA_FARR(int *, [2], 0xe8)
#define cStack_e0 GHIDRA_FVAR(char, 0xe0)
#define uStack_dc GHIDRA_FVAR(uint, 0xdc)
#define auStack_d8 GHIDRA_FARR(undefined1, [28], 0xd8)
#define iStack_bc GHIDRA_FVAR(int, 0xbc)
#define cStack_b8 GHIDRA_FVAR(char, 0xb8)
#define puStack_b4 GHIDRA_FVAR(undefined *, 0xb4)
#define puStack_b0 GHIDRA_FVAR(undefined *, 0xb0)
#define puStack_ac GHIDRA_FVAR(undefined2 *, 0xac)
#define aiStack_a4 GHIDRA_FARR(int, [3], 0xa4)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define aiStack_90 GHIDRA_FARR(int, [5], 0x90)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define aiStack_70 GHIDRA_FARR(int, [4], 0x70)
#define awStack_60 GHIDRA_FARR(wchar_t, [16], 0x60)
#define uStack_40 GHIDRA_FVAR(ushort, 0x40)
  
  local_e8[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar6 = local_e8[0];
  if (local_e8[0] != (int *)0x0) {
    local_e8[0] = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar4 = *param_1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (piStack_f4 == (int *)0x0) {
    return;
  }
  if (((((((*(int *)((int)this + 0x78) == 0) || (*(int *)((int)this + 0x80) == 0)) ||
         (*(int *)((int)this + 0x84) == 0)) ||
        ((*(int *)((int)this + 0x7c) == 0 || (*(int *)((int)this + 0x88) == 0)))) ||
       ((*(int *)((int)this + 0x90) == 0 ||
        ((*(int *)((int)this + 0x94) == 0 || (*(int *)((int)this + 0x9c) == 0)))))) ||
      (*(int *)((int)this + 0xa0) == 0)) ||
     ((*(int *)((int)this + 0xa4) == 0 || (*(int *)((int)this + 0xac) == 0)))) goto LAB_005ee463;
  FUN_00410370(piStack_f4,0x2166464,(undefined4 *)&stack0xfffffef8);
  FUN_005a7810(aiStack_a4);
  ppiVar20 = (int **)&DAT_00000001;
  if ((unaff_retaddr != (int *)0x0) && (param_3 != '\0')) {
    ppiVar20 = (int **)(**(code **)(*unaff_retaddr + 0x10))((void *)(unaff_retaddr));
  }
  bVar1 = iStack_7c != -0x10000 || ppiVar20 == (int **)&DAT_00000001;
  if ((param_2 != '\0') || (uStack_dc = uStack_dc & 0xffffff00, ppiVar20 == (int **)&DAT_00000007))
  {
    uStack_dc = CONCAT31(GHIDRA_PART(uint3, uStack_dc, 1),1);
  }
  puStack_b4 = &_Src_01667bac;
  puStack_b0 = &_Src_01667bac;
  puStack_ac = &DAT_01667bae;
  puVar15 = &DAT_013ec468;
  FUN_006b5060(aiStack_70);
  uVar4 = FUN_006a1360(piStack_f4,0x8f6fc401,aiStack_70,unaff_EBP,uVar4);
  if ((char)uVar4 != '\0') {
    puVar15 = (undefined2 *)SP_cString_c_str((int)aiStack_70);
  }
  (**(code **)(**(int **)((int)this + 0x94) + 0x80))((void *)(*(int *)((int)this + 0x94)));
  uStack_dc = 0;
  FUN_006a12a0(piStack_f8,0x666b54e,&uStack_dc,puVar15,unaff_EBP);
  ppiVar14 = ppiVar20;
  if (uStack_dc == 0) {
LAB_005ed9d1: ;
    if ((*(int *)((int)this + 0x98) != 0) &&
       ((**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98))), *(int *)((int)this + 0x94) != 0)) {
      piVar6 = *(int **)((int)this + 0x94);
      iVar5 = *piVar6;
      (**(code **)(**(int **)((int)this + 0x98) + 0x38))((void *)(*(int *)((int)this + 0x98)));
      (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      (**(code **)(iVar5 + 0x70))();
      bVar1 = false;
      ppiVar14 = local_e8;
    }
  }
  else if (*(int *)((int)this + 0x98) != 0) {
    iVar5 = FUN_00458de0(uStack_dc);
    if (iVar5 == 0) goto LAB_005ed9d1;
    (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)));
    FUN_008068d0(*(int **)((int)this + 0x98),iVar5,0xffffffff);
    if (*(int *)((int)this + 0x94) != 0) {
      iVar5 = **(int **)((int)this + 0x94);
      piVar6 = *(int **)((int)this + 0x98);
      (**(code **)(**(int **)((int)this + 0x94) + 0x38))((void *)(*(int *)((int)this + 0x94)));
      (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      (**(code **)(iVar5 + 0x70))();
      ppiVar14 = local_e8;
    }
  }
  awStack_60[0] = L'\0';
  if (ppiVar20 != (int **)0x0) {
    uStack_fc = SUB42(unaff_retaddr,0);
    uStack_fa = 0;
    fStack_13c = 8.710921e-39;
    FUN_008822e0((double)(int)ppiVar20,awStack_60,0x28,((int)GIMG(0x13ec5a0)),(int *)&uStack_fc);
  }
  if ((cStack_e0 == '\0') && (ppiVar14 != (int **)0x6)) {
    uStack_100 = CONCAT31(GHIDRA_PART(uint3, uStack_100, 1),1);
    if ((int)ppiVar20 < 1) goto LAB_005eda99;
  }
  else {
LAB_005eda99: ;
    uStack_100 = uStack_100 & 0xffffff00;
  }
  (**(code **)(**(int **)((int)this + 0x88) + 0x80))((void *)(*(int *)((int)this + 0x88)));
  (**(code **)(**(int **)((int)this + 0x88) + 0x7c))((void *)(*(int *)((int)this + 0x88)));
  (**(code **)(**(int **)((int)this + 0x88) + 0x5c))((void *)(*(int *)((int)this + 0x88)));
  fStack_13c = 8.711109e-39;
  uVar4 = (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)));
  uVar13 = (uint3)((uint)uVar4 >> 8);
  if ((bVar1) || ((char)piStack_f8 != '\0')) {
    fStack_13c = (float)((uint)uVar13 << 8);
  }
  else {
    fStack_13c = (float)CONCAT31(uVar13,1);
  }
  fStack_140 = 1.4013e-45;
  uStack_144 = 0x5edb27;
  (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)));
  uStack_144 = uStack_100;
  uStack_148 = 1;
  fStack_14c = 8.711182e-39;
  (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)));
  fStack_14c = 8.711204e-39;
  (**(code **)(**(int **)((int)this + 0x88) + 0x90))((void *)(*(int *)((int)this + 0x88)));
  if ((ppiVar14 == (int **)&DAT_00000001) || (ppiVar14 == (int **)&DAT_00000007)) {
    fStack_14c = 0.0;
    fStack_150 = 1.4013e-45;
    (**(code **)(**(int **)((int)this + 0xa0) + 0x7c))((void *)(*(int *)((int)this + 0xa0)));
  }
  else {
    fStack_14c = 1.4013e-45;
    fStack_150 = 1.4013e-45;
    (**(code **)(**(int **)((int)this + 0xa0) + 0x7c))((void *)(*(int *)((int)this + 0xa0)));
    iVar5 = **(int **)((int)this + 0xac);
    fStack_154 = (float)SP_cString_c_str((int)auStack_d8);
    (**(code **)(iVar5 + 0x80))();
    (**(code **)(**(int **)((int)this + 0xac) + 0x5c))((void *)(*(int *)((int)this + 0xac)));
    (**(code **)(**(int **)((int)this + 0xa4) + 0x5c))((void *)(*(int *)((int)this + 0xa4)));
    (**(code **)(**(int **)((int)this + 0xa8) + 0x5c))((void *)(*(int *)((int)this + 0xa8)));
    if (cStack_b8 == '\0') {
      iVar5 = FUN_008061c0((void *)((int)this + 0xc),iStack_bc);
      piVar6 = *(int **)((int)this + 0xa4);
      if (iVar5 == 0) {
        fStack_150 = 0.0;
        fStack_14c = 0.0;
      }
      else {
        (**(code **)(*piVar6 + 0x74))((void *)(piVar6));
        pfStack_178 = (float *)0x5edcc4;
        FUN_008068d0(*(int **)((int)this + 0xa4),iVar5,0xffffffff);
        pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0xa4) + 0x38))((void *)(*(int *)((int)this + 0xa4)));
        fStack_154 = *pfVar9;
        iVar8 = (**(code **)(**(int **)((int)this + 0xa4) + 0x38))((void *)(*(int *)((int)this + 0xa4)));
        fStack_150 = *(float *)(iVar8 + 8) + 5.0;
        piVar6 = *(int **)((int)this + 0xa4);
      }
      pfVar9 = (float *)(uint)(iVar5 != 0);
      in_stack_fffffe98 = 1.4013e-45;
      in_stack_fffffe94 = '\x1c';
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
      in_stack_fffffe8c = 0.0;
    }
    else {
      fStack_13c = (float)(uint)uStack_40;
      pfVar9 = &fStack_13c;
      (**(code **)(**(int **)((int)this + 0xa8) + 0x80))((void *)(*(int *)((int)this + 0xa8)));
      piVar6 = (int *)FUN_005994b0(*(int **)((int)this + 0xa8));
      in_stack_fffffe98 = 0.0;
      (**(code **)(*piVar6 + 0x14))((void *)(piVar6));
      pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0xa8) + 0x38))((void *)(*(int *)((int)this + 0xa8)));
      fStack_154 = *pfVar7;
      (**(code **)(**(int **)((int)this + 0xa8) + 0x38))((void *)(*(int *)((int)this + 0xa8)));
      in_stack_fffffe94 = '\0';
      (**(code **)(**(int **)((int)this + 0xa4) + 0x7c))((void *)(*(int *)((int)this + 0xa4)));
      in_stack_fffffe8c = 1.4013e-45;
    }
    pfStack_178 = (float *)&DAT_00000001;
    pfStack_17c = (float *)0x5edd2d;
    (**(code **)(**(int **)((int)this + 0xa8) + 0x7c))((void *)(*(int *)((int)this + 0xa8)));
    fStack_13c = in_stack_fffffe98 - ghidra_p2f((void *)(pfVar9));
    pfStack_17c = (float *)0x5edd4c;
    iVar5 = (**(code **)(**(int **)((int)this + 0xac) + 0x38))((void *)(*(int *)((int)this + 0xac)));
    uStack_148 = *(undefined4 *)(iVar5 + 4);
    uStack_144 = *(uint *)(iVar5 + 8);
    fStack_140 = *(float *)(iVar5 + 0xc);
    pfStack_17c = &fStack_14c;
    fStack_14c = in_stack_fffffe98;
    (**(code **)(**(int **)((int)this + 0xac) + 0x6c))((void *)(*(int *)((int)this + 0xac)));
    piVar6 = (int *)FUN_005994b0(*(int **)((int)this + 0xac));
    in_stack_fffffe80 = 1.4013e-45;
    in_stack_fffffe7c = 0.0;
    in_stack_fffffe78 = &fStack_150;
    cVar2 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6), in_stack_fffffe78,0);
    if (cVar2 != '\0') {
      fStack_14c = fStack_154 - in_stack_fffffe8c;
    }
  }
  iVar5 = (**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
  fVar17 = *(float *)(iVar5 + 4);
  piVar6 = (int *)FUN_005994b0(*(int **)((int)this + 0x94));
  (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0);
  pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0x94) + 0x38))((void *)(*(int *)((int)this + 0x94)));
  pfStack_17c = (float *)ghidra_f2p((pfVar9[2] - *pfVar9));
  fVar19 = pfVar9[3] - pfVar9[1];
  if (in_stack_fffffe94 != '\0') {
    FUN_00806e40(*(int **)((int)this + 0x88),1);
  }
  puVar10 = (uint *)(**(code **)(**(int **)((int)this + 0x88) + 0x38))((void *)(*(int *)((int)this + 0x88)));
  uStack_144 = *puVar10;
  fStack_13c = (float)puVar10[2];
  pfVar9 = (float *)&stack0xfffffe90;
  if (fVar19 <= (float)puVar10[3] - (float)puVar10[1]) {
    pfVar9 = (float *)&stack0xfffffe94;
  }
  pfVar7 = (float *)&stack0xfffffe90;
  if (*pfVar9 <= 24.0) {
    pfVar7 = (float *)&stack0xfffffe94;
  }
  fVar19 = *pfVar7 + 4.0;
  fStack_140 = (fVar19 - ((float)puVar10[3] - (float)puVar10[1])) * 0.5;
  (**(code **)(**(int **)((int)this + 0x88) + 0x6c))((void *)(*(int *)((int)this + 0x88)), &uStack_144);
  (**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
  (**(code **)(**(int **)((int)this + 0x9c) + 0x6c))((void *)(*(int *)((int)this + 0x9c)), &stack0xfffffec8);
  in_stack_fffffe7c = in_stack_fffffe98 + in_stack_fffffe7c;
  puVar18 = &stack0xfffffe98;
  (**(code **)(**(int **)((int)this + 0x94) + 0x6c))((void *)(*(int *)((int)this + 0x94)));
  pfStack_178 = in_stack_fffffe78;
  if ((*(int *)((int)this + 0x98) != 0) &&
     (uVar11 = (**(code **)(**(int **)((int)this + 0x98) + 0x28))((void *)(*(int *)((int)this + 0x98))), (uVar11 & 1) != 0)) {
    pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0x98) + 0x38))((void *)(*(int *)((int)this + 0x98)));
    pfStack_178 = (float *)ghidra_f2p(((pfVar9[2] - *pfVar9) + ghidra_p2f((void *)(in_stack_fffffe78)) + 4.0));
  }
  (**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
  pfVar9 = pfStack_178;
  (**(code **)(**(int **)((int)this + 0x78) + 0x74))
            ((void *)(*(int *)((int)this + 0x78)), pfStack_178,in_stack_fffffe7c - in_stack_fffffe98);
  if (in_stack_fffffe94 != '\0') {
    FUN_00807340(*(int **)((int)this + 0x94));
  }
  pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
  fVar16 = pfVar7[2] - *pfVar7;
  in_stack_fffffe80 = in_stack_fffffe80 + 20.0;
  if (in_stack_fffffe94 != '\0') {
    pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x88) + 0x38))((void *)(*(int *)((int)this + 0x88)));
    in_stack_fffffe80 = (pfVar7[2] - *pfVar7) + in_stack_fffffe80 + 20.0;
  }
  if (in_stack_fffffe80 < fVar17 + 20.0) {
    in_stack_fffffe80 = fVar17 + 20.0;
  }
  if (in_stack_fffffe80 < 180.0) {
    fVar17 = 180.0 - in_stack_fffffe80;
    in_stack_fffffe80 = 180.0;
    if (fVar17 < 20.0) {
      in_stack_fffffe80 = (20.0 - fVar17) + 180.0;
    }
  }
  pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x78) + 0x38))((void *)(*(int *)((int)this + 0x78)));
  fVar17 = (pfVar7[2] - *pfVar7) + (in_stack_fffffe80 - fVar16);
  if (fVar17 < 1.0) {
    fVar17 = 1.0;
  }
  (**(code **)(**(int **)((int)this + 0x78) + 0x74))((void *)(*(int *)((int)this + 0x78)), fVar17,in_stack_fffffe98 - fVar19);
  pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
  fVar17 = pfVar7[2] - *pfVar7;
  uVar11 = (**(code **)(**(int **)((int)this + 0xa0) + 0x28))((void *)(*(int *)((int)this + 0xa0)));
  if ((uVar11 & 1) != 0) {
    iVar5 = **(int **)((int)this + 0xa0);
    puVar12 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xa0) + 0x38))((void *)(*(int *)((int)this + 0xa0)));
    (**(code **)(iVar5 + 0x70))(*puVar12,puVar18);
    iVar5 = (**(code **)(**(int **)((int)this + 0xac) + 0x38))((void *)(*(int *)((int)this + 0xac)));
    puVar18 = (undefined1 *)ghidra_f2p(
              ((*(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4)) + ghidra_p2f((void *)(puVar18)) + 4.0));
  }
  piVar3 = *(int **)((int)this + 0xb4);
  piVar6 = (int *)((int)this + 0xb4);
  if (piVar3 != (int *)0x0) {
    *piVar6 = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  if ((*(char *)((int)this + 0xb9) != '\0') && (*(int *)((int)this + 0x90) != 0)) {
    iVar5 = (**(code **)(**(int **)((int)this + 0x90) + 0x38))((void *)(*(int *)((int)this + 0x90)));
    (**(code **)(**(int **)((int)this + 0x90) + 0x74))
              ((void *)(*(int *)((int)this + 0x90)), fVar17,*(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4));
    FUN_00572620(piVar6,piStack_98);
    (**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), *(undefined4 *)((int)this + 0x90),fVar19);
  }
  if (((int *)*piVar6 == (int *)0x0) || (iVar5 = (**(code **)(*(int *)*piVar6 + 0x10))((void *)(*piVar6)), iVar5 < 1)
     ) {
    uVar4 = 0;
  }
  else {
    pfVar7 = (float *)ghidra_f2p((ghidra_p2f((void *)(puVar18)) + 4.0));
    piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x90) + 0x38))((void *)(*(int *)((int)this + 0x90)));
    pfStack_17c = (float *)*piVar6;
    in_stack_fffffe8c = (float)piVar6[2];
    fVar17 = ((float)piVar6[3] - (float)piVar6[1]) + ghidra_p2f((void *)(pfVar7));
    pfStack_178 = pfVar7;
    (**(code **)(**(int **)((int)this + 0x90) + 0x6c))((void *)(*(int *)((int)this + 0x90)), &pfStack_17c);
    pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
    if (pfVar7[2] - *pfVar7 < fVar17) {
      (**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
    }
    uVar4 = 1;
  }
  (**(code **)(**(int **)((int)this + 0x90) + 0x7c))((void *)(*(int *)((int)this + 0x90)), 1,uVar4);
  (**(code **)(**(int **)((int)this + 0x78) + 0x74))
            ((void *)(*(int *)((int)this + 0x78)), in_stack_fffffe8c,((ghidra_p2f((void *)(pfVar9)) - fVar17) - 2.0) - 2.0);
  FUN_00828020(this,'\x01');
  piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x78) + 0x10))((void *)(*(int *)((int)this + 0x78)));
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0xe8))((void *)(piVar6));
  }
  FUN_00828110((int)this);
  SP_cString_cString(aiStack_70);
  FUN_00933960((int *)&puStack_b4);
  SP_cString_cString(aiStack_90);
  SP_cString_cString(aiStack_a4);
LAB_005ee463: ;
  if (piStack_f4 != (int *)0x0) {
    (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
  }
  return;
}
#undef pfStack_17c
#undef pfStack_178
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef uStack_148
#undef uStack_144
#undef fStack_140
#undef fStack_13c
#undef uStack_100
#undef uStack_fc
#undef uStack_fa
#undef piStack_f8
#undef piStack_f4
#undef local_e8
#undef cStack_e0
#undef uStack_dc
#undef auStack_d8
#undef iStack_bc
#undef cStack_b8
#undef puStack_b4
#undef puStack_b0
#undef puStack_ac
#undef aiStack_a4
#undef piStack_98
#undef aiStack_90
#undef iStack_7c
#undef aiStack_70
#undef awStack_60
#undef uStack_40

// FUN_005ee480 @ 0x005ee480 (SporeApp(V2).c:246832) [ci_lift, vcall_this]
void FUN_005ee480_ghidra(void *this, void *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_1 != (void *)0x0) && (param_2 != (int *)0x0)) {
    piVar1 = *(int **)((int)this + 0xb0);
    if (param_2 != piVar1) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
      *(int **)((int)this + 0xb0) = param_2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    uVar2 = *(undefined4 *)(*(int *)((int)this + 0xb0) + 8);
    FUN_005c6630(param_1,*(int *)(*(int *)((int)this + 0xb0) + 0x10));
    FUN_005ed750(this,(undefined4 *)((int)param_1 + 0xc),param_3,(char)uVar2);
  }
  return;
}

// FUN_005ee540 @ 0x005ee540 (SporeApp(V2).c:246856)
undefined4 * FUN_005ee540(undefined4 *param_1)
{
  FUN_005c6bf0(param_1);
  *param_1 = &PTR_FUN_013f98f8;
  param_1[3] = &PTR_FUN_013f98dc;
  param_1[4] = &PTR_LAB_013f98cc;
  param_1[8] = 0;
  param_1[2] = 0x71fa7d3f;
  return param_1;
}

// FUN_005ee590 @ 0x005ee590 (SporeApp(V2).c:246870) [vcall_this]
undefined4 * FUN_005ee590(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f98f8;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f98dc;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_013f98cc;
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 4))((void *)(*(int *)((int)this + 0x20)));
  }
  FUN_005c6c50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005ee660 @ 0x005ee660 (SporeApp(V2).c:246888) [vcall_this]
void FUN_005ee660(int param_1)
{
  void *this;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00401020();
    FUN_005f0a60(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_005c6d20(param_1);
  return;
}

// OnSelected @ 0x005ee6a0 (SporeApp(V2).c:246910) [ci_lift, vcall_this, vcall_unknown_this]
void OnSelected_ghidra(int *param_1)
{
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 0xac))(0x8800bbbb);
  }
                    // WARNING: Could not recover jumptable at 0x005ee6c1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return;
}

// FUN_005ee740 @ 0x005ee740 (SporeApp(V2).c:246924) [vcall_this]
void FUN_005ee740(int *param_1)
{
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
                    // WARNING: Could not recover jumptable at 0x005ee752. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x48))((void *)(param_1));
  return;
}

// FUN_005ee760 @ 0x005ee760 (SporeApp(V2).c:246936) [vcall_this]
void FUN_005ee760(void *this, int param_1, int param_2)
{
  int iVar1;
  
  if ((param_2 == *(int *)((int)this + 0x2c)) || (param_2 == -1)) {
    iVar1 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    if (param_1 == *(int *)(iVar1 + 0xc)) {
      (**(code **)(*(int *)this + 0x34))((void *)(this), 1);
      return;
    }
    (**(code **)(*(int *)this + 0x34))((void *)(this), 0);
  }
  else if (*(int *)((int)this + 0x2c) == -1) {
    (**(code **)(*(int *)this + 0x34))((void *)(this), 0);
    return;
  }
  return;
}

// FUN_005ee7b0 @ 0x005ee7b0 (SporeApp(V2).c:246958)
undefined4 * FUN_005ee7b0(void *this, undefined4 param_1)
{
  FUN_005c74a0(this);
  *(undefined4 *)((int)this + 0x2c) = param_1;
  *(undefined ***)this = &PTR_FUN_013f7d40;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f7d24;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_013f7d14;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_013f7d04;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined1 *)((int)this + 0x58) = 0;
  *(undefined1 *)((int)this + 0x59) = 0;
  FUN_0093a560((void *)((int)this + 0x60),0,'\0');
  *(undefined4 *)((int)this + 8) = 0xeccc3657;
  return this;
}

// FUN_005ee820 @ 0x005ee820 (SporeApp(V2).c:246986)
undefined4 * FUN_005ee820(undefined4 *param_1)
{
  FUN_005c74a0(param_1);
  *param_1 = &PTR_FUN_013f7d40;
  param_1[3] = &PTR_FUN_013f7d24;
  param_1[4] = &PTR_LAB_013f7d14;
  param_1[8] = &PTR_LAB_013f7d04;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  FUN_0093a560(param_1 + 0x18,0,'\0');
  param_1[2] = 0xeccc3657;
  return param_1;
}

// FUN_005ee880 @ 0x005ee880 (SporeApp(V2).c:247012) [ci_lift, frame, vcall_this]
void FUN_005ee880_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  float *pfVar6;
  int *piVar7;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar7 = (int *)((int)this + 0x34);
  *(undefined1 *)((int)this + 0x59) = 0;
  *(undefined1 *)((int)this + 0x58) = 0;
  piVar2 = (int *)*piVar7;
  if (piVar2 != (int *)0x0) {
    *piVar7 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
    }
    piVar4 = *(int **)((int)this + 0x38);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *(int **)((int)this + 0x38) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    fStack_18 = 6.801953e-36;
    fStack_14 = 3.0977173;
    fStack_1c = -1.7273315e+14;
    cSPUILayout_Init(*(void **)((int)this + 0x38),(int *)&fStack_1c,'\x01',0x5b598fa);
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
    }
    piVar4 = *(int **)((int)this + 0x3c);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *(int **)((int)this + 0x3c) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    fStack_18 = 6.801953e-36;
    fStack_14 = 3.0977173;
    fStack_1c = -7.0768265e+17;
    cSPUILayout_Init(*(void **)((int)this + 0x3c),(int *)&fStack_1c,'\x01',0x5b598fa);
    piVar2 = *(int **)((int)this + 0x40);
    if (param_2 != piVar2) {
      (**(code **)*param_2)((void *)(param_2));
      *(int **)((int)this + 0x40) = param_2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    iVar3 = (**(code **)(*param_2 + 0xf0))((void *)(param_2), 0x5cb2c81,1);
    FUN_008121b0(*(void **)((int)this + 0x38),*(int **)((int)this + 0x40),'\x01',0x5b598fa);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),0x5caddd5,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_00806bf0(piVar2);
      FUN_00808210(piVar2,0x3f4ccccd);
      (**(code **)(**(int **)((int)this + 0x40) + 0xec))((void *)(*(int *)((int)this + 0x40)), piVar2);
      if (iStack_4 != 0) {
        (**(code **)(**(int **)((int)this + 0x40) + 0xec))((void *)(*(int *)((int)this + 0x40)), iStack_4);
      }
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    piStack_8 = (int *)(**(code **)(*param_2 + 0xf0))((void *)(param_2), 0x5cab74a,1);
    piVar4 = *(int **)((int)this + 0x30);
    piVar2 = (int *)((int)this + 0x30);
    if (piStack_8 != piVar4) {
      if (piStack_8 != (int *)0x0) {
        (**(code **)*piStack_8)((void *)(piStack_8));
      }
      *piVar2 = (int)piStack_8;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*piVar2 == 0) {
      piVar4 = FUN_00807880((float *)((int)pvStack_c + 0x18));
      FUN_00b5f950(piVar2,piVar4);
      if ((int *)*piVar2 != (int *)0x0) {
        FUN_00806bf0((int *)*piVar2);
        (**(code **)(*(int *)*piVar2 + 0x7c))((void *)(*piVar2), 2,0);
        (**(code **)(*(int *)*piVar2 + 0x7c))((void *)(*piVar2), 0x10,1);
      }
    }
    if (iVar3 != 0) {
      uVar5 = FUN_005c6670(pvStack_c,*(int *)(iVar3 + 0x10));
      if ((char)uVar5 != '\0') {
        (**(code **)(*param_2 + 0x10))((void *)(param_2));
        fStack_20 = 6.37388e-28;
        fStack_1c = 2.3010222e-10;
        fStack_18 = 2.7924004e-29;
        piVar4 = FUN_00807880(&fStack_20);
        FUN_00b5f950(piVar7,piVar4);
        if (*piVar7 != 0) {
          pfVar6 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x34))((void *)(*(int *)((int)this + 0x40)));
          fStack_20 = *pfVar6;
          fStack_1c = pfVar6[1];
          fStack_18 = pfVar6[2];
          fStack_14 = pfVar6[3];
          (**(code **)(*(int *)*piVar7 + 0x60))((void *)(*piVar7), &fStack_20);
          FUN_00804fc0((int *)*piVar7,0.0);
          (**(code **)(*(int *)*piVar7 + 0x7c))((void *)(*piVar7), 2,0);
          (**(code **)(*(int *)*piVar7 + 0x7c))((void *)(*piVar7), 0x10,1);
          (**(code **)(*(int *)*piVar7 + 0x5c))((void *)(*piVar7), 0xffffffff);
          FUN_0093a1a0((void *)((int)this + 0x60),4);
          *(undefined1 *)((int)this + 0x59) = 1;
        }
        piVar4 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
        (**(code **)(*piVar4 + 0xec))((void *)(piVar4), *piVar7);
      }
    }
    FUN_008121b0(*(void **)((int)this + 0x3c),(int *)*piVar2,'\x01',0x5b598fa);
    piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x5caddd5,'\x01');
    if (piVar7 != (int *)0x0) {
      FUN_00806bf0(piVar7);
      FUN_00808210(piVar7,0x3f4ccccd);
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,0);
    }
    FUN_005c6f80(this);
    iVar3 = (int)this + 0x20;
    piVar7 = (int *)SP_MessageServer();
    *(int **)((int)this + 0x44) = piVar7;
    *(int *)((int)this + 0x48) = iVar3;
    *(undefined4 **)((int)this + 0x4c) = &DAT_013f9984;
    *(undefined4 *)((int)this + 0x50) = 2;
    *(undefined4 *)((int)this + 0x54) = 0;
    if ((piVar7 != (int *)0x0) && (iVar3 != 0)) {
      uVar5 = 0;
      do {
        (**(code **)(*piVar7 + 0x24))((void *)(piVar7), iVar3,*(undefined4 *)((int)&DAT_013f9984 + uVar5));
        uVar5 = uVar5 + 4;
      } while (uVar5 < 8);
    }
  }
  return;
}
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef pvStack_c
#undef piStack_8
#undef iStack_4

// FUN_005eece0 @ 0x005eece0 (SporeApp(V2).c:247177) [ci_lift, frame, vcall_this]
void FUN_005eece0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  DWORD *pDVar1;
  int *piVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uVar5;
  float10 fVar6;
  ulonglong uVar7;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    pDVar1 = (DWORD *)(param_1 + 0x60);
    if ((*(int *)(param_1 + 0x60) == 0 && *(int *)(param_1 + 100) == 0) &&
       (*(char *)(param_1 + 0x58) != '\0')) {
      FUN_00804fc0(*(int **)(param_1 + 0x34),0.0);
      FUN_00805fe0(&local_10,*(int **)(param_1 + 0x40));
      piVar2 = (int *)WindowManager();
      piVar2 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
      if ((fStack_8 + local_10) * 0.5 < pfVar3[2] - *pfVar3) {
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0x10))((void *)(*(int *)(param_1 + 0x40)));
        piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        uVar4 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
        if (((uVar4 & 1) != 0) && (2.0 < fStack_4 - fStack_c)) {
          FUN_00571e80(pDVar1);
          uVar5 = FUN_00435e90();
          FUN_00435ed0(0xfd91ff9d,uVar5);
        }
      }
    }
    if (*pDVar1 != 0 || *(int *)(param_1 + 100) != 0) {
      uVar7 = FUN_0093a5e0(pDVar1);
      uVar4 = (uint)(uVar7 >> 0x20);
      piVar2 = *(int **)(param_1 + 0x40);
      fStack_c = (float)(uVar4 & 0x80000000);
      fVar6 = (-(float10)(longlong)(((ulonglong)uVar4 & 0x80000000) << 0x20) +
              (float10)(uVar7 & 0x7fffffffffffffff)) * (float10)0.0005;
      local_10 = (float)fVar6;
      if (fVar6 < (float10)0.5) {
        local_10 = local_10 * 2.0;
        FUN_00804fc0(piVar2,0.0);
        FUN_00804fc0(*(int **)(param_1 + 0x34),local_10);
        FUN_00808210(*(int **)(param_1 + 0x34),(int)(local_10 * local_10 * 0.95000005 + 0.25));
        return;
      }
      if (local_10 < 1.0) {
        local_10 = (local_10 - 0.5) * 2.0;
        FUN_00804fc0(piVar2,local_10);
        FUN_00804fc0(*(int **)(param_1 + 0x34),(1.0 - local_10) * 0.35000002 + 0.65);
        FUN_00808210(*(int **)(param_1 + 0x34),(int)((1.0 - local_10 * local_10) * 0.30000007 + 0.9)
                    );
        return;
      }
      *(undefined1 *)(param_1 + 0x58) = 0;
      FUN_00804fc0(piVar2,1.0);
      FUN_00804fc0(*(int **)(param_1 + 0x34),0.65);
      FUN_00808210(*(int **)(param_1 + 0x34),0x3f666666);
      FUN_0093a2e0(pDVar1);
    }
  }
  return;
}
#undef local_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_005eef80 @ 0x005eef80 (SporeApp(V2).c:247248)
void FUN_005eef80(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x48),*(int *)(param_1 + 0x4c),
                 *(uint *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
  }
  if (*(void **)(param_1 + 0x38) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x38),'\x01');
  }
  if (*(void **)(param_1 + 0x3c) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x3c),'\x01');
  }
  FUN_005c6fd0(param_1);
  return;
}

// FUN_005eefd0 @ 0x005eefd0 (SporeApp(V2).c:247271) [vcall_this]
uint FUN_005eefd0(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  
  if (param_1 == 0x5090434) {
    uVar1 = (**(code **)(*(int *)((int)this + -0x20) + 0x44))
                      ((void *)((int)this + -0x20), *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x10),
                       *(undefined4 *)(param_2 + 0x18));
    return uVar1 & 0xffffff00;
  }
  if (param_1 == 0x578dedb) {
    if (*(char *)((int)this + 0x39) != '\0') {
      *(undefined1 *)((int)this + 0x38) = 1;
    }
  }
  else if (param_1 != 0x47a9a20) {
    uVar1 = FUN_005c6b10(this,param_1,param_2);
    return uVar1;
  }
  return param_1 & 0xffffff00;
}

// FUN_005ef030 @ 0x005ef030 (SporeApp(V2).c:247296) [vcall_this]
void FUN_005ef030(int param_1)
{
  int *piVar1;
  
  if ((*(void **)(param_1 + 0x38) != (void *)0x0) && (*(int *)(param_1 + 0x3c) != 0)) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x38),0x5caddd5,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x3c),0x5caddd5,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    }
  }
  return;
}

// FUN_005ef0b0 @ 0x005ef0b0 (SporeApp(V2).c:247316) [vcall_this]
void FUN_005ef0b0(int *param_1)
{
  char cVar1;
  int *piVar2;
  
  if (param_1[0xf] != 0) {
    cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
    if (cVar1 == '\0') {
      piVar2 = cSPUILayout_FindWindowByID((void *)param_1[0xf],0x5caddd5,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      }
    }
  }
  FUN_005c6f00((int)param_1);
  return;
}

// FUN_005ef0f0 @ 0x005ef0f0 (SporeApp(V2).c:247337) [vcall_this]
void FUN_005ef0f0(int *param_1)
{
  char cVar1;
  int *piVar2;
  
  if (param_1[0xf] != 0) {
    cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
    if (cVar1 == '\0') {
      piVar2 = cSPUILayout_FindWindowByID((void *)param_1[0xf],0x5caddd5,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      }
    }
  }
  FUN_005c6f40((int)param_1);
  return;
}

// FUN_005ef130 @ 0x005ef130 (SporeApp(V2).c:247358) [ci_lift, frame, vcall_this]
void FUN_005ef130_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int *piVar2;
#define pppuStack_4c GHIDRA_FVAR(undefined ***, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_10 = 0x5090434;
  uStack_48 = 0x5ef16f;
  iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  uStack_38 = *(undefined4 *)(iVar1 + 0xc);
  iStack_30 = param_1[0xb];
  uStack_28 = 0;
  uStack_48 = 0x5ef18a;
  piVar2 = (int *)SP_MessageServer();
  uStack_48 = 0;
  pppuStack_4c = &local_40;
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), local_10);
  FUN_00421cf0(&pppuStack_4c);
  return;
}
#undef pppuStack_4c
#undef uStack_48
#undef local_40
#undef local_3c
#undef uStack_38
#undef iStack_30
#undef uStack_28
#undef local_10
#undef local_8

// FUN_005ef1f0 @ 0x005ef1f0 (SporeApp(V2).c:247395) [vcall_this]
void FUN_005ef1f0(int param_1)
{
  void *this;
  int *piVar1;
  
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))((void *)(*(int *)(param_1 + 0x3c)));
    piVar1 = *(int **)(param_1 + 0x3c);
    this = (void *)FUN_00401020();
    FUN_005f0a60(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x44),*(int *)(param_1 + 0x48),
                 *(uint *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
  }
  return;
}

// FUN_005ef250 @ 0x005ef250 (SporeApp(V2).c:247423) [vcall_this]
void FUN_005ef250(void *this, undefined4 param_1)
{
  char cVar1;
  uint uVar2;
  
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x3c) + 0x20))((void *)(*(int *)((int)this + 0x3c)), param_1);
    cVar1 = (**(code **)(**(int **)((int)this + 0x3c) + 0x30))((void *)(*(int *)((int)this + 0x3c)));
    if (cVar1 != '\0') {
      uVar2 = SPUIHelpers_IsWindowVisibleRecursive(*(int **)((int)this + 0x24));
      if ((char)uVar2 == '\0') {
                    // WARNING: Could not recover jumptable at 0x005ef295. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)((int)this + 0x3c) + 0x2c))((void *)(*(int *)((int)this + 0x3c)));
        return;
      }
    }
    cVar1 = (**(code **)(**(int **)((int)this + 0x3c) + 0x30))((void *)(*(int *)((int)this + 0x3c)));
    if (cVar1 == '\0') {
      uVar2 = SPUIHelpers_IsWindowVisibleRecursive(*(int **)((int)this + 0x24));
      if ((char)uVar2 != '\0') {
                    // WARNING: Could not recover jumptable at 0x005ef2c6. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)((int)this + 0x3c) + 0x2c))((void *)(*(int *)((int)this + 0x3c)));
        return;
      }
    }
  }
  return;
}

// FUN_005ef2d0 @ 0x005ef2d0 (SporeApp(V2).c:247457) [ci_lift, vcall_this]
void FUN_005ef2d0_ghidra(int param_1)
{
  char cVar1;
  int iVar2;
  void *this;
  void *this_00;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar2 = FUN_00401020();
    this = (void *)EA_XML_XmlReader_SourcePath(iVar2);
    if (this != (void *)0x0) {
      cVar1 = *(char *)(param_1 + 0x68);
      this_00 = (void *)DoAllocateBuckets_e68c90(100,"Editor",0);
      if (this_00 == (void *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        iVar2 = *(int *)(param_1 + 4);
        piVar3 = FUN_0059f030(this_00,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),
                              *(undefined4 *)(iVar2 + 0x14),*(int *)(*(int *)(param_1 + 100) + 0x2c)
                              ,0xa592740e,(uint)(cVar1 == '\0') * 2 + 0x4ecf388,0);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      FUN_005ee480(this,*(void **)(param_1 + 4),*(int **)(param_1 + 100),(char)piVar3);
      FUN_005ed320(this,2);
      piVar4 = (int *)WindowManager();
      piVar4 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
      FUN_008283a0(this,*(float *)(*(int *)(param_1 + 0x3c) + 0x84),
                   *(float *)(*(int *)(param_1 + 0x3c) + 0x88),(pfVar5[2] - *pfVar5) * 0.1875,
                   (pfVar5[3] - pfVar5[1]) * 0.0);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x2c))((void *)(*(int *)(param_1 + 0x3c)), 1);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x38))((void *)(*(int *)(param_1 + 0x3c)), 1);
    FUN_005f2d00(*(void **)(param_1 + 0x3c),0x5385a40f,'\x01');
  }
  FUN_005c6f00(param_1);
  return;
}

// FUN_005ef440 @ 0x005ef440 (SporeApp(V2).c:247508)
void FUN_005ef440(int param_1)
{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_00401020();
  pvVar2 = (void *)EA_XML_XmlReader_SourcePath(iVar1);
  if (pvVar2 != (void *)0x0) {
    FUN_005ed6c0(pvVar2);
  }
  FUN_005c6f40(param_1);
  return;
}

// FUN_005ef470 @ 0x005ef470 (SporeApp(V2).c:247525) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005ef470_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = *(int **)((int)this + 0x30);
  if (param_1 == '\0') {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    }
    if (*(int **)((int)this + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 1,1);
    }
    if (*(int **)((int)this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,1);
    }
    if (*(int **)((int)this + 0x34) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,1);
    }
    if ((*(int *)((int)this + 100) != 0) && (*(int *)(*(int *)((int)this + 100) + 0x10) != 0)) {
      uVar2 = SP_MakeItemId(*(undefined4 *)(*(int *)((int)this + 4) + 0x14),
                           *(undefined4 *)(*(int *)((int)this + 4) + 0xc));
      FUN_00596da0(*(void **)(*(int *)((int)this + 100) + 0x10),(uint)uVar2,
                   (int)((ulonglong)uVar2 >> 0x20),0);
    }
  }
  else {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    }
    if (*(int **)((int)this + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 1,0);
    }
    if (*(int **)((int)this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,0);
    }
    if (*(int **)((int)this + 0x34) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,0);
    }
    if ((*(int *)((int)this + 100) != 0) && (*(int *)(*(int *)((int)this + 100) + 0x10) != 0)) {
      SP_MakeItemId(*(undefined4 *)(*(int *)((int)this + 4) + 0x14),
                   *(undefined4 *)(*(int *)((int)this + 4) + 0xc));
      FUN_00596e10(*(int *)(*(int *)((int)this + 100) + 0x10));
      *(char *)((int)this + 0x68) = param_1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  *(char *)((int)this + 0x68) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005ef6b0 @ 0x005ef6b0 (SporeApp(V2).c:247579)
undefined4 * FUN_005ef6b0(undefined4 *param_1)
{
  FUN_005c6bf0(param_1);
  param_1[8] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_013f9a2c;
  param_1[3] = &PTR_FUN_013f9a10;
  param_1[4] = &PTR_LAB_013f9a00;
  param_1[8] = &PTR_LAB_013f99f0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0xffffffff;
  param_1[2] = 0xb4e4f69b;
  return param_1;
}

// FUN_005ef760 @ 0x005ef760 (SporeApp(V2).c:247612) [ci_lift, vcall_unknown_this]
void FUN_005ef760_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013f9a2c;
  param_1[3] = &PTR_FUN_013f9a10;
  param_1[4] = &PTR_LAB_013f9a00;
  param_1[8] = &PTR_LAB_013f99f0;
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 8))();
  }
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    param_1[0x10] = 0;
    FUN_00571db0(piVar1,param_1[0x11],param_1[0x12],param_1[0x13],param_1[0x14]);
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 8))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  param_1[8] = &PTR_FUN_013eb394;
  FUN_005c6c50(param_1);
  return;
}

// FUN_005ef830 @ 0x005ef830 (SporeApp(V2).c:247657)
undefined4 * FUN_005ef830(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005ef760(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005ef850 @ 0x005ef850 (SporeApp(V2).c:247671) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_005ef850_ghidra(void *this, int param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_005efc6b();
  extern uint LAB_005efc8c();
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd4;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  void *this_00;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *unaff_EBP;
  undefined4 uVar8;
  undefined4 uVar9;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [6], 0x20)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  piVar3 = *(int **)((int)this + 100);
  if (param_4 != piVar3) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))((void *)(param_4));
    }
    *(int **)((int)this + 100) = param_4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar4 = *(int **)((int)this + 0x38);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x38) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  aiStack_20[0] = 0x4e39eb54;
  aiStack_20[1] = 0x510a95b;
  aiStack_20[2] = 0x40464100;
  cSPUILayout_Init(*(void **)((int)this + 0x38),aiStack_20,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x38),param_2,'\x01',0x5b598fa);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),-1,'\x01');
  piVar3 = *(int **)((int)this + 0x28);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x28) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00806bf0(*(int **)((int)this + 0x28));
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),0x5384f7b5,'\x01');
  piVar3 = *(int **)((int)this + 0x34);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x34) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),0x5384f7b6,'\x01');
  piVar3 = *(int **)((int)this + 0x24);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x24) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int *)((int)this + 0x24) != 0) {
    piVar3 = (int *)0x0;
    puVar2 = (undefined4 *)((int)this + 0x3c);
    this_00 = (void *)FUN_00401020();
    piVar3 = FUN_005f0ca0(this_00,piVar3);
    FUN_00b5f950(puVar2,piVar3);
    if ((void *)*puVar2 != (void *)0x0) {
      aiStack_20[0] = 0;
      aiStack_20[1] = 0;
      aiStack_20[2] = 0;
      FUN_005f4f80((void *)*puVar2,aiStack_20,*(int **)((int)this + 0x24),1,0,2,0,-1);
      FUN_005f2270((void *)*puVar2,0xb0d43c20);
      if (DAT_0151b854 == '\0') {
        (**(code **)(*(int *)*puVar2 + 0x2c))((void *)(*puVar2));
        (**(code **)(*(int *)*puVar2 + 0x38))((void *)(*puVar2), 0);
      }
      else {
        FUN_005f2260((int *)*puVar2,0);
        (**(code **)(*(int *)*puVar2 + 0x2c))((void *)(*puVar2), 1);
        (**(code **)(*(int *)*puVar2 + 0x38))((void *)(*puVar2), 1);
        FUN_005f21c0((void *)*puVar2,1);
      }
    }
  }
  piStack_28 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar3 = piStack_28;
  if (piStack_28 != (int *)0x0) {
    piStack_28 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  uVar8 = *(undefined4 *)(param_1 + 0xc);
  cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar8,uVar9,&piStack_28);
  if (cVar1 != '\0') {
    FUN_004af210(unaff_EBP,0x4294750,(undefined4 *)((int)this + 0x70));
    FUN_006b5060(aiStack_20);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),0x33854f3f,'\x01');
    if ((piVar3 != (int *)0x0) &&
       (uVar5 = FUN_006a1360(unaff_EBP,0x33854b51,aiStack_20,uVar8,uVar9), (char)uVar5 != '\0')) {
      iVar7 = *piVar3;
      uVar5 = SP_cString_c_str((int)aiStack_20);
      (**(code **)(iVar7 + 0x80))(uVar5);
      param_1 = iStack_8;
    }
    piStack_28 = (int *)0x0;
    uStack_24 = 0;
    piVar3 = (int *)((int)this + 0x2c);
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),-0x2c7a9e36,'\x01');
    FUN_00b5f950(piVar3,piVar4);
    if ((*piVar3 != 0) &&
       (uVar6 = FUN_006a1250(unaff_EBP,0x4294753,&stack0xffffffd4,uVar8,uVar9), (char)uVar6 != '\0')
       ) {
      FUN_00807bb0((int *)*piVar3,(float *)&stack0xffffffd4,0xffffffff);
    }
    piVar3 = (int *)((int)this + 0x30);
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),0x73878078,'\x01');
    FUN_00b5f950(piVar3,piVar4);
    if ((*piVar3 != 0) &&
       (uVar6 = FUN_006a1250(unaff_EBP,0x4294753,&stack0xffffffd4,uVar8,uVar9), (char)uVar6 != '\0')
       ) {
      FUN_00807bb0((int *)*piVar3,(float *)&stack0xffffffd4,0xffffffff);
    }
    uVar5 = 0x4b8e99d;
    piVar3 = unaff_EBP;
    FUN_006a12a0(unaff_EBP,0x4b8e99d,(int)this + 0x60,uVar8,uVar9);
    FUN_006a12a0(unaff_EBP,0x5338876f,&stack0xffffffd0,piVar3,uVar5);
    SP_cString_cString(aiStack_20);
  }
  FUN_005c6ca0(this,param_1,piStack_4);
  iVar7 = (int)this + 0x20;
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x40) = piVar3;
  *(int *)((int)this + 0x44) = iVar7;
  *(undefined **)((int)this + 0x48) = &DAT_013f9a5c;
  *(undefined4 *)((int)this + 0x4c) = 1;
  *(undefined4 *)((int)this + 0x50) = 0;
  if ((piVar3 != (int *)0x0) && (iVar7 != 0)) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar7,0x53850baf);
  }
  iVar7 = *(int *)((int)this + 0x6c);
  if (iVar7 < 0x4178b8e9) {
    if (iVar7 == 0x4178b8e8) goto LAB_005efc6b;
    if (iVar7 == -0x333ca3ba) {
      iVar7 = 0x673a8f0;
    }
    else {
      if (iVar7 != 0x372e2c04) goto LAB_005efc8c;
      iVar7 = 0x673a8f1;
    }
  }
  else {
    if (iVar7 != 0x65672ade) goto LAB_005efc8c;
LAB_005efc6b: ;
    iVar7 = 0x673a8f2;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),iVar7,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
LAB_005efc8c: ;
  FUN_005ef470(this,'\x01');
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return;
}
#undef piStack_28
#undef uStack_24
#undef aiStack_20
#undef iStack_8
#undef piStack_4

// FUN_005efcb0 @ 0x005efcb0 (SporeApp(V2).c:247873) [frame, vcall_this]
void FUN_005efcb0(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined **, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (((*(int *)(param_2 + 8) == 0x287259f6) && (*(int *)(param_2 + 0xc) == 0x5384f7b5)) &&
     (*(int *)((int)this + 0x30) != 0)) {
    local_10 = *(undefined4 *)((int)this + 0x48);
    local_c = *(undefined4 *)((int)this + 0x4c);
    local_8 = *(undefined4 *)((int)this + 0x50);
    local_14 = *(undefined4 *)((int)this + 0x54);
    local_4 = *(undefined4 *)((int)this + 100);
    local_18 = 0;
    local_20 = &PTR_LAB_013ff7f0;
    local_1c = &PTR_LAB_013f6c9c;
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x53850bae,&local_20,0);
  }
  FUN_005c6d70(this,param_1,param_2);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_005efd40 @ 0x005efd40 (SporeApp(V2).c:247905)
void FUN_005efd40(undefined4 *param_1)
{
  param_1[5] = &PTR_FUN_013ef82c;
  param_1[4] = &PTR_purecall_013ef824;
  param_1[3] = &PTR_purecall_013ef824;
  param_1[2] = &PTR_FUN_013ef82c;
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_005efd70 @ 0x005efd70 (SporeApp(V2).c:247918)
int FUN_005efd70(int param_1)
{
  return param_1 + 2;
}

// FUN_005efd80 @ 0x005efd80 (SporeApp(V2).c:247926)
void FUN_005efd80(void *this, undefined1 *param_1, uint param_2, uint param_3)
{
  int iVar1;
  
  if ((((param_2 ^ param_3) & 0xffff0000) != 0) || ((param_2 & 0xffff0000) == 0)) {
    *param_1 = (*(uint *)((int)this + (param_2 & 0x1f) * 4 + 0x1c) & 1 << ((byte)param_3 & 0x1f)) !=
               0;
    return;
  }
  iVar1 = (param_2 >> 5 & 0x1f) - (param_3 >> 5 & 0x1f);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (((int)(param_2 >> 10 & 0x1f) < iVar1) && ((int)(param_3 >> 10 & 0x1f) < iVar1)) {
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}

// FUN_005eff70 @ 0x005eff70 (SporeApp(V2).c:247950)
void FUN_005eff70(void *this, int param_1, int param_2)
{
  uint *puVar1;
  
  puVar1 = (uint *)((int)this + param_1 * 4 + 0x1c);
  *puVar1 = *puVar1 | 1 << ((byte)param_2 & 0x1f);
  puVar1 = (uint *)((int)this + param_2 * 4 + 0x1c);
  *puVar1 = *puVar1 | 1 << ((byte)param_1 & 0x1f);
  return;
}

// FUN_005effa0 @ 0x005effa0 (SporeApp(V2).c:247964)
void FUN_005effa0(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  uVar1 = 1;
  puVar2 = (uint *)((int)this + 0x1c);
  iVar3 = 0x20;
  do {
    if ((param_1 & uVar1) != 0) {
      *puVar2 = *puVar2 & ~param_2;
    }
    if ((param_2 & uVar1) != 0) {
      *puVar2 = *puVar2 & ~param_1;
    }
    puVar2 = puVar2 + 1;
    uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_005effe0 @ 0x005effe0 (SporeApp(V2).c:247990) [ci_lift, unknown_ret]
undefined4 FUN_005effe0_ghidra(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = &PTR_FUN_013ef82c;
  param_1[3] = &PTR_purecall_013ef824;
  param_1[4] = &PTR_purecall_013ef824;
  param_1[5] = &PTR_FUN_013ef82c;
  *param_1 = &PTR_LAB_013f9ad8;
  param_1[2] = &PTR_LAB_013f9ad0;
  param_1[3] = &PTR_LAB_013f9ac8;
  param_1[4] = &PTR_LAB_013f9ac0;
  param_1[5] = &PTR_LAB_013f9ab8;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  param_1[0x1a] = 0xffffffff;
  param_1[0x1b] = 0xffffffff;
  param_1[0x1c] = 0xffffffff;
  param_1[0x1d] = 0xffffffff;
  param_1[0x1e] = 0xffffffff;
  param_1[0x1f] = 0xffffffff;
  param_1[0x20] = 0xffffffff;
  param_1[0x21] = 0xffffffff;
  param_1[0x22] = 0xffffffff;
  param_1[0x23] = 0xffffffff;
  param_1[0x24] = 0xffffffff;
  param_1[0x25] = 0xffffffff;
  param_1[0x26] = 0xffffffff;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f0140 @ 0x005f0140 (SporeApp(V2).c:248041) [code_label, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_005f0140(int param_1)
{
  extern uint LAB_005a4150();
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  wchar_t *pwVar7;
  char cVar8;
  undefined4 uVar9;
  
  pvVar1 = (void *)DoAllocateBuckets_e68c90(200,"Editor",0);
  if (pvVar1 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005ed360(pvVar1,1);
  }
  piVar5 = *(int **)(param_1 + 0x44);
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x44) = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x44) + 0x1c))((void *)(*(int *)(param_1 + 0x44)));
  pvVar1 = (void *)DoAllocateBuckets_e68c90(200,"Editor",0);
  if (pvVar1 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005ed360(pvVar1,1);
  }
  piVar5 = *(int **)(param_1 + 0x48);
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x48) = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x48) + 0x1c))((void *)(*(int *)(param_1 + 0x48)));
  iVar3 = FUN_0067cad0();
  uVar4 = FUN_006c10e0(iVar3);
  piVar2 = (int *)FUN_0067cb20();
  piVar5 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2), L"SwatchManager");
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x4c) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    piVar2 = (int *)FUN_0067cb20();
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x4373c4f);
  }
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))((void *)(*(int *)(param_1 + 0x4c)), uVar4,1,1,0,0);
  piVar5 = (int *)FUN_007c7700();
  piVar2 = *(int **)(param_1 + 0x50);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
    *(int **)(param_1 + 0x50) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 0x10))((void *)(*(int *)(param_1 + 0x50)), "swatchcamera");
    (**(code **)(**(int **)(param_1 + 0x50) + 0x20))((void *)(*(int *)(param_1 + 0x50)), 0xfcc521,&LAB_005a4150);
    (**(code **)(**(int **)(param_1 + 0x50) + 0x28))((void *)(*(int *)(param_1 + 0x50)));
  }
  uVar9 = 0;
  uVar4 = 0;
  cVar8 = '\x01';
  pwVar7 = L"cursor-grab_open";
  uVar6 = 0x648fbf1;
  pvVar1 = (void *)FUN_0067cab0();
  FUN_00802050(pvVar1,uVar6,pwVar7,cVar8,uVar4,uVar9);
  uVar9 = 0;
  uVar4 = 0;
  cVar8 = '\x01';
  pwVar7 = L"cursor-grab_close";
  uVar6 = 0x6493807;
  pvVar1 = (void *)FUN_0067cab0();
  FUN_00802050(pvVar1,uVar6,pwVar7,cVar8,uVar4,uVar9);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005f0320 @ 0x005f0320 (SporeApp(V2).c:248144) [vcall_this]
void FUN_005f0320(int param_1)
{
                    // WARNING: Could not recover jumptable at 0x005f0328. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x50) + 0x18))((void *)(*(int *)(param_1 + 0x50)));
  return;
}

// SP_cSPSwatchManager_LoadCreature @ 0x005f0330 (SporeApp(V2).c:248155) [vcall_this]
int SP_cSPSwatchManager_LoadCreature(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)((int)this + 0x4c) + 0x30))
                    ((void *)(*(int *)((int)this + 0x4c)), param_1,param_2,&DAT_015f17f4,&DAT_0151bfb8,1);
  if (iVar1 != 0) {
    (**(code **)(**(int **)((int)this + 0x4c) + 0x40))((void *)(*(int *)((int)this + 0x4c)), iVar1,param_2,1);
  }
  return iVar1;
}

// FUN_005f0380 @ 0x005f0380 (SporeApp(V2).c:248170) [vcall_this]
void FUN_005f0380(int param_1)
{
                    // WARNING: Could not recover jumptable at 0x005f0388. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x3c))((void *)(*(int *)(param_1 + 0x4c)));
  return;
}

// FUN_005f0390 @ 0x005f0390 (SporeApp(V2).c:248181) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005f0390_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    piVar2[4] = *param_3;
    puVar1 = (undefined4 *)param_3[1];
    piVar2[5] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// eastl_rbtree_DoInsertValueImpl @ 0x005f0420 (SporeApp(V2).c:248213) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005f0420_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (piVar2 + 4 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_3;
    piVar2[4] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    piVar2[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f04c0 @ 0x005f04c0 (SporeApp(V2).c:248245) [code_label]
undefined4 * FUN_005f04c0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005f0515();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005f0515;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005f0515: ;
  FUN_005f0390(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005f0550 @ 0x005f0550 (SporeApp(V2).c:248288) [code_label]
undefined4 * FUN_005f0550(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005f05a5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005f05a5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005f05a5: ;
  eastl_rbtree_DoInsertValueImpl(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// eastl_rbtree_erase @ 0x005f05e0 (SporeApp(V2).c:248331) [ci_lift, vcall_unknown_this]
undefined4 FUN_005f05e0_ghidra(void *this, uint *param_1)
{
  uint *puVar1;
  
  sym_1_find_5c3d00(this,(int *)&param_1,param_1);
  puVar1 = param_1;
  if (param_1 != (uint *)((int)this + 4)) {
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
    eastl_RBTreeIncrement((int *)param_1);
    RBTreeErase((int *)puVar1,(int *)((int)this + 4));
    if ((int *)puVar1[4] != (int *)0x0) {
      (**(code **)(*(int *)puVar1[4] + 4))();
    }
    FUN_00f47380((int)puVar1);
    return 1;
  }
  return 0;
}

// FUN_005f0640 @ 0x005f0640 (SporeApp(V2).c:248353) [frame]
undefined4 * FUN_005f0640(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005f0390(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005f0390(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005f0390(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005f04c0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005f0710 @ 0x005f0710 (SporeApp(V2).c:248384) [frame]
undefined4 * FUN_005f0710(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      eastl_rbtree_DoInsertValueImpl(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        eastl_rbtree_DoInsertValueImpl(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      eastl_rbtree_DoInsertValueImpl(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005f0550(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005f07e0 @ 0x005f07e0 (SporeApp(V2).c:248415) [ci_lift, vcall_unknown_this]
void FUN_005f07e0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f9bac;
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 0xc))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  FUN_00eb6280((undefined4 *)param_1[0xc]);
  FUN_00d0c930((undefined4 *)param_1[5]);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_005f0850 @ 0x005f0850 (SporeApp(V2).c:248439) [vcall_this]
void FUN_005f0850(int param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  
  uVar4 = 0x6493807;
  pvVar3 = (void *)FUN_0067cab0();
  FUN_008024e0(pvVar3,uVar4);
  uVar4 = 0x648fbf1;
  pvVar3 = (void *)FUN_0067cab0();
  FUN_008024e0(pvVar3,uVar4);
  FUN_00eb6280(*(undefined4 **)(param_1 + 0x30));
  iVar1 = param_1 + 0x28;
  *(int *)(param_1 + 0x2c) = iVar1;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(int *)iVar1 = iVar1;
  FUN_00d0c930(*(undefined4 **)(param_1 + 0x14));
  iVar1 = param_1 + 0xc;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x10) = iVar1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x24))((void *)(*(int *)(param_1 + 0x44)));
    piVar2 = *(int **)(param_1 + 0x44);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 0x24))((void *)(*(int *)(param_1 + 0x48)));
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x20))((void *)(*(int *)(param_1 + 0x4c)));
    piVar2 = *(int **)(param_1 + 0x4c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 0x14))((void *)(*(int *)(param_1 + 0x50)));
    piVar2 = *(int **)(param_1 + 0x50);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
                    // WARNING: Could not recover jumptable at 0x005f0934. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_005f0940 @ 0x005f0940 (SporeApp(V2).c:248507) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_005f0940_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float fVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    local_4 = local_4 + 4.2949673e+09;
  }
  local_4 = local_4 * 0.001;
  piVar2 = *(int **)((int)this + 0x2c);
  fVar3 = param_1;
  while (param_1 = fVar3, piVar2 != (int *)((int)this + 0x28)) {
    (**(code **)(*(int *)piVar2[4] + 0x20))(fVar3);
    if ((float)piVar2[5] <= local_4) {
      *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + -1;
      piVar4 = eastl_RBTreeIncrement(piVar2);
      RBTreeErase(piVar2,(int *)((int)this + 0x28));
      if ((int *)piVar2[4] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[4] + 4))();
      }
      FUN_00f47380((int)piVar2);
      piVar2 = piVar4;
      fVar3 = param_1;
    }
    else {
      piVar4 = eastl_RBTreeIncrement(piVar2);
      piVar2[5] = (int)((float)piVar2[5] - local_4);
      piVar2 = piVar4;
      fVar3 = param_1;
    }
  }
  if (*(int **)((int)this + 0x4c) != (int *)0x0) {
    fVar1 = (float)(int)fVar3;
    param_1 = 0.2;
    if ((int)fVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    pfVar5 = &param_1;
    local_4 = fVar1 * 0.001;
    if (fVar1 * 0.001 <= 0.2) {
      pfVar5 = &local_4;
    }
    (**(code **)(**(int **)((int)this + 0x4c) + 0x24))((void *)(*(int *)((int)this + 0x4c)), *pfVar5,0);
  }
  if ((*(int **)((int)this + 0x50) != (int *)0x0) &&
     (iVar6 = (**(code **)(**(int **)((int)this + 0x50) + 0x1c))((void *)(*(int *)((int)this + 0x50))), iVar6 != 0)) {
    (**(code **)(**(int **)((int)this + 0x50) + 0x2c))((void *)(*(int *)((int)this + 0x50)), fVar3);
  }
  return;
}
#undef local_4

// FUN_005f0a60 @ 0x005f0a60 (SporeApp(V2).c:248567) [vcall_this]
void FUN_005f0a60(void *this, int *param_1)
{
  uint *puVar1;
  int *piVar2;
  
  sym_1_find_5c3d00((void *)((int)this + 8),(int *)&param_1,(uint *)(param_1 + 0x5e));
  piVar2 = param_1;
  if ((param_1 != (int *)((int)this + 0xc)) && (puVar1 = (uint *)(param_1 + 5), param_1[5] != 0)) {
    eastl_rbtree_erase((void *)((int)this + 0x24),puVar1);
    (**(code **)(*(int *)*puVar1 + 0x1c))((void *)(*puVar1));
    FUN_01045590((void *)((int)this + 8),&param_1,piVar2);
  }
  return;
}

// FUN_005f0ac0 @ 0x005f0ac0 (SporeApp(V2).c:248585)
void FUN_005f0ac0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f9bac;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar1 = param_1 + 3;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  puVar1 = param_1 + 10;
  *puVar1 = puVar1;
  param_1[0xb] = puVar1;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return;
}

// FUN_005f0b20 @ 0x005f0b20 (SporeApp(V2).c:248620)
undefined4 * FUN_005f0b20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005f07e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005f0b40 @ 0x005f0b40 (SporeApp(V2).c:248632) [frame]
int * FUN_005f0b40(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_005f0640(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8

// FUN_005f0bc0 @ 0x005f0bc0 (SporeApp(V2).c:248668) [frame, vcall_this]
int * FUN_005f0bc0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (uint *)((int)this + 4);
  puVar5 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar3 = *(uint **)((int)this + 0xc);
    do {
      if (puVar3[4] < *param_1) {
        puVar4 = (uint *)*puVar3;
      }
      else {
        puVar4 = (uint *)puVar3[1];
        puVar5 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (uint *)0x0);
  }
  if ((puVar5 == puVar1) || (*param_1 < puVar5[4])) {
    piVar2 = (int *)*param_1;
    local_8 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    local_4 = 0;
    FUN_005f0710(this,&param_1,(int *)puVar5,(uint *)&local_8);
    puVar5 = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return (int *)(puVar5 + 5);
}
#undef local_8
#undef local_4

// FUN_005f0c60 @ 0x005f0c60 (SporeApp(V2).c:248713) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_005f0c60_ghidra(void *this, int *param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
    piVar3 = FUN_005f0bc0((void *)((int)this + 0x24),(uint *)&param_1);
    iVar1 = *piVar2;
    *piVar3 = param_2;
    (**(code **)(iVar1 + 4))();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f0ca0 @ 0x005f0ca0 (SporeApp(V2).c:248733) [ci_lift, vcall_this, vcall_unknown_this]
int * FUN_005f0ca0_ghidra(void *this, int *param_1)
{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar4 = param_1;
  if (param_1 == (int *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x17c,"Editor",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_005f6bd0(puVar3);
    }
  }
  puVar1 = (uint *)((int)this + 0x40);
  piVar5 = FUN_005f0b40((void *)((int)this + 8),puVar1);
  piVar6 = (int *)*piVar5;
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *piVar5 = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  piVar4[0x5e] = *puVar1;
  *puVar1 = *puVar1 + 1;
  param_1 = piVar4;
  (**(code **)*piVar4)((void *)(piVar4));
  piVar6 = FUN_005f0bc0((void *)((int)this + 0x24),(uint *)&param_1);
  iVar2 = *piVar4;
  *piVar6 = 0x5368d4a5;
  (**(code **)(iVar2 + 4))();
  return piVar4;
}

// FUN_005f0d80 @ 0x005f0d80 (SporeApp(V2).c:248778)
undefined4 * FUN_005f0d80(undefined4 *param_1)
{
  FUN_005c6bf0(param_1);
  param_1[8] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013f9c3c;
  param_1[3] = &PTR_FUN_013f9c20;
  param_1[4] = &PTR_LAB_013f9c10;
  param_1[8] = &PTR_LAB_013f9c08;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x46) = 0;
  *(undefined1 *)((int)param_1 + 0x47) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x45) = 1;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return param_1;
}

// FUN_005f0df0 @ 0x005f0df0 (SporeApp(V2).c:248813)
undefined4 FUN_005f0df0(void)
{
  return 0xc1;
}

// FUN_005f0e30 @ 0x005f0e30 (SporeApp(V2).c:248821) [ci_lift, vcall_unknown_this]
void FUN_005f0e30_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f9c3c;
  param_1[3] = &PTR_FUN_013f9c20;
  param_1[4] = &PTR_LAB_013f9c10;
  param_1[8] = &PTR_LAB_013f9c08;
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 8))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  param_1[8] = &PTR_FUN_013eb394;
  FUN_005c6c50(param_1);
  return;
}

// FUN_005f0ed0 @ 0x005f0ed0 (SporeApp(V2).c:248859)
undefined4 * FUN_005f0ed0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005f0e30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005f0ef0 @ 0x005f0ef0 (SporeApp(V2).c:248871) [vcall_this]
void FUN_005f0ef0(int param_1)
{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x47) = 0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 0x20,0x3150c27,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 0x20,0x4a344e9,0xffffd8f1);
  if ((*(int *)(param_1 + 0x68) != 0) && (piVar1 = *(int **)(param_1 + 0x68), piVar1 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x68) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb71,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), *(undefined4 *)(param_1 + 0x2c));
    }
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb6b,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), *(undefined4 *)(param_1 + 0x30));
    }
    piVar1 = *(int **)(param_1 + 0x30);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb6c,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), *(undefined4 *)(param_1 + 0x34));
    }
    piVar1 = *(int **)(param_1 + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb6d,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), *(undefined4 *)(param_1 + 0x38));
    }
    piVar1 = *(int **)(param_1 + 0x38);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))((void *)(*(int *)(param_1 + 0x28)));
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0x24) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x24),'\x01');
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 100);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 100) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_005c6d20(param_1);
  return;
}

// FUN_005f10b0 @ 0x005f10b0 (SporeApp(V2).c:248957) [vcall_this]
void FUN_005f10b0(int param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x64c0c9b,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x68) + 8);
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0,*(undefined4 *)(param_1 + 0x40));
      if (cVar2 == '\0') {
        (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0xffff0000);
        return;
      }
    }
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0xff032045);
  }
  return;
}

// FUN_005f1110 @ 0x005f1110 (SporeApp(V2).c:248981) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_005f1110_ghidra(int param_1)
{
  extern uint LAB_005f120e();
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb6b,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb6c,'\x01');
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb6d,'\x01');
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x6443438,'\x01');
  if ((((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) && (piVar4 != (int *)0x0)) &&
     (piVar5 != (int *)0x0)) {
    if ((*(char *)(param_1 + 0x46) == '\0') || (*(char *)(param_1 + 0x44) != '\0')) {
      piVar5 = (int *)&DAT_00000001;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      uVar6 = 0;
    }
    else if (*(int *)(param_1 + 0x58) == 0) {
      piVar5 = (int *)&DAT_00000001;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      uVar6 = 1;
    }
    else {
      piVar5 = (int *)&DAT_00000001;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      uVar6 = 1;
    }
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uVar6);
    piVar2 = *(int **)(*(int *)(param_1 + 0x68) + 8);
    if (piVar2 != (int *)0x0) {
      if (*(char *)(param_1 + 0x48) == '\0') {
LAB_005f120e: ;
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 2,0);
        return GHIDRA_UNKNOWN_RET;
      }
      cVar1 = (**(code **)(*piVar2 + 8))((void *)(piVar2), *(int *)(param_1 + 4) + 0xc);
      if (cVar1 == '\0') goto LAB_005f120e;
    }
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 2,1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f1240 @ 0x005f1240 (SporeApp(V2).c:249033) [code_label, frame, vcall_this]
void FUN_005f1240(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_005f1383();
  uint uVar1;
  int iVar2;
  int iVar3;
  void *this;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  bool bVar8;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if (*(char *)(param_1 + 0x47) == '\0') {
    return;
  }
  FUN_005f1110(param_1);
  iVar3 = FUN_00401020();
  this = (void *)EA_XML_XmlReader_SourcePath(iVar3);
  if (this != (void *)0x0) {
    local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),1);
    iVar3 = 0x4ecf38a;
    if (*(char *)(param_1 + 0x44) == '\0') {
      if (*(char *)(param_1 + 0x48) == '\0') {
        iVar3 = 0x4ecf389;
        local_14 = (uint)GHIDRA_PART(uint3, local_14, 1) << 8;
      }
    }
    else {
      iVar3 = 0x4ecf388;
    }
    uVar1 = *(uint *)(param_1 + 0x3c);
    local_18 = (int *)0x0;
    if (0x7d433fad < uVar1) {
      if (uVar1 < 0xc0b74288) {
        if ((uVar1 == 0xc0b74287) || (uVar1 == 0x8f963dcb)) goto LAB_005f1340;
        bVar8 = uVar1 == 0x9ad7d4aa;
      }
      else {
        bVar8 = uVar1 == 0xf670aa43;
      }
      goto LAB_005f12f2;
    }
    if (uVar1 == 0x7d433fad) {
  LAB_005f1340: ;
      if ((*(char *)(param_1 + 0x44) != '\0') || (*(char *)(param_1 + 0x48) == '\0'))
      goto LAB_005f12f4;
      pvVar4 = (void *)DoAllocateBuckets_e68c90(0x5c,"Editor",0);
      if (pvVar4 == (void *)0x0) goto LAB_005f1383;
      piVar5 = (int *)SP_cSPRolloverModelData_cSPRolloverModelData(pvVar4,(undefined4 *)(param_1 + 0x4c),
                                   (undefined4 *)(*(int *)(param_1 + 4) + 0xc),0xa592740e,0xfbf87a32,
                                   iVar3);
    }
    else {
      if (0x2a5147a9 < uVar1) {
        if (uVar1 != 0x441cd3e6) {
          bVar8 = uVar1 == 0x449c040f;
          goto LAB_005f12f2;
        }
        goto LAB_005f1340;
      }
      if ((uVar1 == 0x2a5147a9) || (uVar1 == 0x1a4e0708)) goto LAB_005f1340;
      bVar8 = uVar1 == 0x1f2a25b6;
  LAB_005f12f2: ;
      if (bVar8) goto LAB_005f1340;
  LAB_005f12f4: ;
      pvVar4 = (void *)DoAllocateBuckets_e68c90(100,"Editor",0);
      if (pvVar4 == (void *)0x0) {
  LAB_005f1383: ;
        piVar5 = (int *)0x0;
      }
      else {
        iVar2 = *(int *)(param_1 + 4);
        piVar5 = FUN_0059f030(pvVar4,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),
                              *(undefined4 *)(iVar2 + 0x14),*(int *)(param_1 + 0x3c),0xa592740e,iVar3,
                              0);
      }
    }
    FUN_00572620(&local_18,piVar5);
    piVar5 = local_18;
    FUN_005ee480(this,*(void **)(param_1 + 4),*(int **)(param_1 + 0x68),(char)local_18);
    FUN_005ed320(this,2);
    piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x10))((void *)(*(int *)(param_1 + 0x1c)));
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
    fStack_10 = *pfVar7;
    FUN_008283a0(this,fStack_10,pfVar7[1],(pfVar7[2] - fStack_10) + 25.0,0.0);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  FUN_005c6f00(param_1);
  return;
}
#undef local_18
#undef local_14
#undef fStack_10

// FUN_005f1430 @ 0x005f1430 (SporeApp(V2).c:249132)
void FUN_005f1430(int param_1)
{
  int iVar1;
  void *pvVar2;
  
  if (*(char *)(param_1 + 0x47) != '\0') {
    FUN_005f1110(param_1);
    iVar1 = FUN_00401020();
    pvVar2 = (void *)EA_XML_XmlReader_SourcePath(iVar1);
    if (pvVar2 != (void *)0x0) {
      FUN_005ed6c0(pvVar2);
    }
    FUN_005c6f40(param_1);
    return;
  }
  return;
}

// FUN_005f1460 @ 0x005f1460 (SporeApp(V2).c:249153) [code_label, vcall_this]
uint FUN_005f1460(int param_1)
{
  int *piVar1;
  
  if (((*(char *)(param_1 + 0x44) == '\0') && (*(char *)(param_1 + 0x45) != '\0')) &&
     (*(int *)(param_1 + 0x4c) != 0)) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x68) + 8);
    if (piVar1 != (int *)0x0) {
      param_1 = (**(code **)(*piVar1 + 8))((void *)(piVar1), *(int *)(param_1 + 4) + 0xc);
      if ((char)param_1 == '\0') return param_1 & 0xffffff00;
    }
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return param_1 & 0xffffff00;
}

// FUN_005f14a0 @ 0x005f14a0 (SporeApp(V2).c:249173) [vcall_this]
int * FUN_005f14a0(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb6e,'\x01');
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1)), (uVar2 & 1) != 0)) {
    return piVar1;
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb71,'\x01');
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1)), (uVar2 & 1) != 0)) {
    return piVar1;
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb70,'\x01');
  return piVar1;
}

// FUN_005f1500 @ 0x005f1500 (SporeApp(V2).c:249193) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_005f1500_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_EDI;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  pfVar1 = param_1;
  *(float *)((int)this + 0x58) = *param_1;
  *(float *)((int)this + 0x5c) = param_1[1];
  *(float *)((int)this + 0x60) = param_1[2];
  local_4 = this;
  FUN_005f1110((int)this);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x4a1cb6e,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x4a1cb71,'\x01');
  if (*(char *)((int)this + 0x44) == '\0') {
    if (*pfVar1 == 0.0) {
      param_1 = (float *)0x0;
      uVar4 = FUN_006a0ae0(*(int **)((int)this + 100),(int *)0x983c9f8f,(int)&param_1,&local_4,
                           unaff_EDI);
      if (((char)uVar4 != '\0') && (uVar6 = 0, 0 < (int)param_1)) {
        iVar5 = 0;
        do {
          FUN_00807bb0(piVar3,(float *)(iVar5 + (int)local_4),uVar6);
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 0xc;
        } while ((int)uVar6 < (int)param_1);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else {
      FUN_00807bb0(piVar2,pfVar1,0xffffffff);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      }
    }
  }
  else {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_005f1630 @ 0x005f1630 (SporeApp(V2).c:249258) [ci_lift, regvars, vcall_this]
uint FUN_005f1630_ghidra(void *this, int param_1, int param_2)
{
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if (*(char *)((int)this + 0x27) != '\0') {
    if (param_1 == 0x3150c27) {
      FUN_005f10b0((int)this + -0x20);
      in_EAX = FUN_005f1110((int)this + -0x20);
    }
    else {
      in_EAX = param_1;
      if (param_1 == 0x4a344e9) {
        uVar2 = *(uint *)(param_2 + 0x20);
        if (uVar2 == 0) {
          uVar2 = *(uint *)(param_2 + 8);
          bVar4 = uVar2 == *(uint *)((int)this + 0x1c);
        }
        else {
          bVar4 = uVar2 == *(uint *)((int)this + -0x1c);
        }
        if (!bVar4) {
          return uVar2 & 0xffffff00;
        }
        piVar1 = *(int **)(param_2 + 0x10);
        (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), piVar1);
        if (*piVar1 != 0) {
          *(undefined1 *)((int)this + 0x28) = 1;
          FUN_005f1110((int)this + -0x20);
        }
        *(int *)((int)this + 0x2c) = *piVar1;
        *(int *)((int)this + 0x30) = piVar1[1];
        *(int *)((int)this + 0x34) = piVar1[2];
        uVar3 = FUN_005f1500((void *)((int)this + -0x20),*(float **)(param_2 + 0x18));
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_005f16d0 @ 0x005f16d0 (SporeApp(V2).c:249305) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_var]
uint FUN_005f16d0_ghidra(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_005f1920();
  undefined4 stack0xffffffcc;
  int iVar1;
  code *pcVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
#define local_28 GHIDRA_FVAR(undefined **, 0x28)
#define local_24 GHIDRA_FVAR(undefined **, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 == 0x1b) {
    if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0xc) == '\0')) {
      piVar7 = FUN_005f14a0((int)this + -0xc);
      uVar8 = SPUIHelpers_IsWindowParent(piVar7,*(int **)(param_2 + 0x18));
      if ((char)uVar8 != '\0') {
        uVar4 = FUN_008d2fb0(1000);
        uVar5 = FUN_008d2fb0(0x3ea);
        uVar8 = FUN_008d2fb0(0x3e9);
        if ((((char)uVar4 == '\0') && ((char)uVar5 == '\0')) && ((char)uVar8 == '\0')) {
          pcVar2 = *(code **)(*(int *)((int)this + -0xc) + 0x1c);
          *(undefined1 *)((int)this + 0xc) = 1;
          uVar6 = (*pcVar2)((void *)((int)this + -0xc));
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      goto LAB_005f1951;
    }
  }
  else {
    if (iVar1 == 0x1c) {
      if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0xc) != '\0')) {
        piVar7 = FUN_005f14a0((int)this + -0xc);
        piVar3 = (int *)WindowManager();
        piVar3 = (int *)(**(code **)(*piVar3 + 0x48))((void *)(piVar3), 1);
        uVar6 = SPUIHelpers_IsWindowParent(piVar7,piVar3);
        if ((char)uVar6 == '\0') {
          *(undefined1 *)((int)this + 0xc) = 0;
          (**(code **)(*(int *)((int)this + -0xc) + 0x20))((void *)((int)this + -0xc));
          uVar8 = FUN_005c6d70(this,param_1,param_2);
          return uVar8;
        }
      }
      goto LAB_005f18c0;
    }
    if (iVar1 != 0x287259f6) goto LAB_005f18c0;
  }
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 < 0x4a1cb6e) {
    if (iVar1 == 0x4a1cb6d) {
      iVar1 = *(int *)((int)this + -8);
      local_20 = 0;
      local_28 = &PTR_FUN_013f7e34;
      local_24 = &PTR_LAB_013f7e30;
      local_8 = 0;
      local_4 = 0;
      local_1c = 0x133b269e;
      local_14 = *(undefined4 *)(iVar1 + 0xc);
      local_10 = *(undefined4 *)(iVar1 + 0x10);
      local_c = *(undefined4 *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(iVar1 + 8);
      }
      FUN_00b5f950(&local_8,piVar7);
      piVar7 = (int *)SP_MessageServer();
LAB_005f188b: ;
      (**(code **)(*piVar7 + 0x14))((void *)(piVar7), local_1c,&local_28,0);
      uVar6 = FUN_005c12c0((undefined4 *)&stack0xffffffcc);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    if (iVar1 == 0x4a1cb6b) goto LAB_005f1920;
    if (iVar1 != 0x4a1cb6c) goto LAB_005f18c0;
    local_28 = *(undefined ***)((int)this + 0x30);
    local_20 = 1;
  }
  else {
    if (iVar1 != 0x4a1cb71) {
      if (iVar1 != 0x6443438) {
LAB_005f18c0: ;
        uVar8 = FUN_005c6d70(this,param_1,param_2);
        return uVar8;
      }
      FUN_005c1280(&local_28);
      iVar1 = *(int *)((int)this + -8);
      local_1c = 0xb2e18705;
      local_14 = *(undefined4 *)(iVar1 + 0xc);
      local_10 = *(undefined4 *)(iVar1 + 0x10);
      local_c = *(undefined4 *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(iVar1 + 8);
      }
      FUN_00b5f950(&local_8,piVar7);
      piVar7 = (int *)SP_MessageServer();
      goto LAB_005f188b;
    }
LAB_005f1920: ;
    local_28 = *(undefined ***)((int)this + 0x30);
    local_20 = 0;
  }
  local_18 = 0x4a314e6;
  piVar7 = (int *)SP_MessageServer();
  uVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7), local_18,&local_28,0);
LAB_005f1951: ;
  return CONCAT31((int3)(uVar8 >> 8),1);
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

// FUN_005f2180 @ 0x005f2180 (SporeApp(V2).c:249431)
undefined4 FUN_005f2180(int param_1)
{
  char cVar1;
  
  if (*(char *)(param_1 + 0xeb) == '\0') {
    if (*(char *)(param_1 + 0x166) == '\0') {
      return 0;
    }
    cVar1 = *(char *)(param_1 + 0x160);
  }
  else {
    if (*(char *)(param_1 + 0x166) == '\0') {
      return 0;
    }
    if (*(char *)(param_1 + 0x160) == '\0') {
      return 0;
    }
    cVar1 = *(char *)(param_1 + 0x163);
  }
  if (cVar1 == '\0') {
    return 0;
  }
  return 1;
}

// FUN_005f21c0 @ 0x005f21c0 (SporeApp(V2).c:249459)
void FUN_005f21c0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xbc) = param_1;
  return;
}

// FUN_005f21d0 @ 0x005f21d0 (SporeApp(V2).c:249468) [ci_lift, vcall_unknown_this]
void FUN_005f21d0_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)((int)this + 0x58) == -1) {
    FUN_005a8ed0();
    return;
  }
  piVar2 = (int *)PropertyManager();
  iVar1 = *piVar2;
  uVar4 = DAT_0151c614;
  uVar3 = FUN_00432f10(*(int *)((int)this + 0x58));
  (**(code **)(iVar1 + 0x2c))(uVar3,uVar4,param_1);
  return;
}

// FUN_005f2240 @ 0x005f2240 (SporeApp(V2).c:249490)
void FUN_005f2240(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x167) = param_1;
  return;
}

// FUN_005f2250 @ 0x005f2250 (SporeApp(V2).c:249499)
void FUN_005f2250(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xe9) = param_1;
  return;
}

// FUN_005f2260 @ 0x005f2260 (SporeApp(V2).c:249508)
void FUN_005f2260(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xe8) = param_1;
  return;
}

// FUN_005f2270 @ 0x005f2270 (SporeApp(V2).c:249517)
void FUN_005f2270(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x174) = param_1;
  *(undefined1 *)((int)this + 0x160) = 0;
  return;
}

// FUN_005f2290 @ 0x005f2290 (SporeApp(V2).c:249527)
void FUN_005f2290(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x16b) = param_1;
  return;
}

// FUN_005f22d0 @ 0x005f22d0 (SporeApp(V2).c:249536)
undefined4 FUN_005f22d0(int param_1)
{
  if ((*(char *)(param_1 + 0x198) != '\0') && (*(int *)(param_1 + 0x100) == 0x71fa7d3f)) {
    return 1;
  }
  return 0;
}

// SetClonedFrom @ 0x005f22f0 (SporeApp(V2).c:249547)
void SetClonedFrom(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x188) = param_1;
  return;
}

// FUN_005f2320 @ 0x005f2320 (SporeApp(V2).c:249556)
undefined * FUN_005f2320(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x39) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb630();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_005f2350 @ 0x005f2350 (SporeApp(V2).c:249575)
undefined4 FUN_005f2350(void *this, float *param_1)
{
  if ((((*(float *)this <= *param_1) && (*(float *)((int)this + 4) <= param_1[1])) &&
      (*param_1 < *(float *)((int)this + 8))) && (param_1[1] < *(float *)((int)this + 0xc))) {
    return 1;
  }
  return 0;
}

// FUN_005f2390 @ 0x005f2390 (SporeApp(V2).c:249587) [frame, vcall_this]
void FUN_005f2390(void *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x20);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int *piVar1;
  void *this;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  uint *puVar6;
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if ((param_1 != (void *)0x0) && (param_2 != (int *)0x0)) {
    piVar1 = (int *)FUN_0067dd10();
    puVar6 = &local_10;
    this = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    FUN_007c4010(this,puVar6);
    pfVar2 = (float *)(**(code **)(*param_2 + 0x38))((void *)(param_2));
    fVar4 = (pfVar2[2] - *pfVar2) * param_3 * 0.5;
    iStack_20 = (int)(param_4 - fVar4);
    fVar5 = (pfVar2[3] - pfVar2[1]) * param_3 * 0.5;
    iStack_1c = (int)(param_5 - fVar5);
    iStack_18 = (int)(param_4 + fVar4);
    iStack_14 = (int)(param_5 + fVar5);
    if (iStack_20 < (int)local_10) {
      iVar3 = local_10 - iStack_20;
      iStack_20 = iStack_20 + iVar3;
      iStack_18 = iStack_18 + iVar3;
    }
    if (iStack_8 < iStack_18) {
      iStack_20 = iStack_20 + (iStack_8 - iStack_18);
      iStack_18 = iStack_18 + (iStack_8 - iStack_18);
    }
    if (iStack_1c < iStack_c) {
      iStack_c = iStack_c - iStack_1c;
      iStack_1c = iStack_1c + iStack_c;
      iStack_14 = iStack_14 + iStack_c;
    }
    if (iStack_4 < iStack_14) {
      iStack_1c = iStack_1c + (iStack_4 - iStack_14);
      iStack_14 = iStack_14 + (iStack_4 - iStack_14);
    }
    FUN_007c4a60(param_1,(ushort *)&iStack_20);
    FUN_007c4b50(param_1,fVar4 / fVar5);
  }
  return;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef local_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

// Init_d11ad0 @ 0x005f24e0 (SporeApp(V2).c:249644) [ci_lift, regvars, vcall_this]
void Init_d11ad0_ghidra(void *this, int *param_1, int param_2_, int param_3_)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  void *this_00;
  char unaff_DI;
  int iVar7;
  wchar_t *pwVar8;
  
  piVar4 = *(int **)((int)this + 0x24);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x24) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (param_3 == '\0') {
    piVar4 = (int *)FUN_0067cad0();
    piVar6 = FUN_0080f730(piVar4);
    piVar4 = *(int **)((int)this + 4);
    if (piVar6 != piVar4) {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      *(int **)((int)this + 4) = piVar6;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    FUN_0080dda0(*(void **)((int)this + 4),param_1,'\0');
    SetOnSphere(*(void **)((int)this + 4),0);
    FUN_0080d790(*(void **)((int)this + 4),param_2,'\0');
    FUN_0080d7c0(*(void **)((int)this + 4),0);
  }
  else {
    puVar2 = FUN_0080ed50();
    puVar1 = *(undefined4 **)((int)this + 0x2c);
    if (puVar2 != puVar1) {
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0080df50((int)puVar2);
      }
      *(undefined4 **)((int)this + 0x2c) = puVar2;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0080df80((int)puVar1);
      }
    }
    iVar3 = FUN_0067cad0();
    piVar4 = (int *)FUN_006c10e0(iVar3);
    (**(code **)(*piVar4 + 0x144))((void *)(piVar4), 0);
    FUN_0080fa00(*(void **)((int)this + 0x2c),0x13567133);
    InnerSetter_SetInnerFlag(*(void **)((int)this + 0x2c),(char)param_1);
    uVar5 = FUN_0080db70(*(int *)((int)this + 0x2c));
    piVar4 = (int *)FUN_0067cb20();
    pwVar8 = L"CustomSwatchAnimWorld";
    piVar6 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4), L"CustomSwatchAnimWorld");
    piVar4 = *(int **)((int)this + 0x20);
    if (piVar6 != piVar4) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)((int)this + 0x20) = piVar6;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar4 = (int *)FUN_0080db90(*(int *)((int)this + 0x2c));
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0);
    }
    (**(code **)(**(int **)((int)this + 0x20) + 0x18))((void *)(*(int *)((int)this + 0x20)), piVar4);
    (**(code **)(**(int **)((int)this + 0x20) + 0x1c))((void *)(*(int *)((int)this + 0x20)), uVar5,1,1,0,0);
    piVar4 = *(int **)((int)this + 0x20);
    iVar7 = 0;
    iVar3 = 0xe;
    this_00 = (void *)GetInnerA(*(int *)((int)this + 0x2c));
    FUN_0080f360(this_00,piVar4,iVar3,iVar7);
    if (unaff_DI == '\0') {
      piVar4 = *(int **)((int)this + 0x28);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x28) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        *(undefined1 *)this = 0;
        return;
      }
    }
    else {
      piVar6 = (int *)FUN_0067ddc0();
      piVar4 = *(int **)((int)this + 0x28);
      if (piVar6 != piVar4) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        *(int **)((int)this + 0x28) = piVar6;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      if (*(int **)((int)this + 0x28) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x28) + 0x40))((void *)(*(int *)((int)this + 0x28)));
        (**(code **)(**(int **)((int)this + 0x28) + 0x24))((void *)(*(int *)((int)this + 0x28)));
        (**(code **)(**(int **)((int)this + 0x28) + 0x14))((void *)(*(int *)((int)this + 0x28)), 0x1d);
        (**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)), pwVar8);
        (**(code **)(**(int **)((int)this + 0x28) + 0x18))((void *)(*(int *)((int)this + 0x28)), uVar5,0);
        (**(code **)(**(int **)((int)this + 0x28) + 0x48))((void *)(*(int *)((int)this + 0x28)), 0x5e5252a);
        (**(code **)(**(int **)((int)this + 0x28) + 0x28))((void *)(*(int *)((int)this + 0x28)), 1);
        *(undefined1 *)this = 0;
        return;
      }
    }
  }
  *(undefined1 *)this = 0;
  return;
}

// FUN_005f2740 @ 0x005f2740 (SporeApp(V2).c:249768)
int FUN_005f2740(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = rw_movie_BufferedWriter_GetBuffer(*(int *)(param_1 + 4));
    return iVar1;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar1 = GetInnerB(*(int *)(param_1 + 0x2c));
    return iVar1;
  }
  return 0;
}

// FUN_005f2760 @ 0x005f2760 (SporeApp(V2).c:249786)
undefined4 FUN_005f2760(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar1 = FUN_0080db90(*(int *)(param_1 + 0x2c));
    return uVar1;
  }
  return 0;
}

// FUN_005f2770 @ 0x005f2770 (SporeApp(V2).c:249800)
undefined4 FUN_005f2770(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar1 = FUN_0080db70(*(int *)(param_1 + 0x2c));
    return uVar1;
  }
  return 0;
}

// FUN_005f27c0 @ 0x005f27c0 (SporeApp(V2).c:249814) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
bool FUN_005f27c0_ghidra(void *this, int param_1, int param_2)
{
  extern uint LAB_005f2924();
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int unaff_EBX;
  
  if ((*(char *)((int)this + 0x16c) != '\0') && (iVar3 = FUN_00401020(), iVar3 != 0)) {
    iVar3 = FUN_00401020();
    iVar3 = FUN_01137690(iVar3);
    if (iVar3 != 0) {
      iVar3 = FUN_00401020();
      piVar4 = (int *)FUN_01137690(iVar3);
      iVar3 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      if (iVar3 != 0) {
        iVar3 = FUN_00401020();
        piVar4 = (int *)FUN_01137690(iVar3);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        if (piVar4 == (int *)0x0) {
          return false;
        }
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x29da727);
        if (piVar4 == (int *)0x0) {
          return false;
        }
        switch(*(undefined4 *)(param_1 + 8)) {
        case 1: ;
          uVar1 = (**(code **)(*piVar4 + 0x28))
                            ((void *)(piVar4), *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
          return (bool)uVar1;
        case 2: ;
          uVar1 = (**(code **)(*piVar4 + 0x2c))
                            ((void *)(piVar4), *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
          return (bool)uVar1;
        default: ;
          return false;
        case 6: ;
          cVar2 = (**(code **)(*piVar4 + 0x30))
                            ((void *)(piVar4), *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xc),
                             *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
          if (cVar2 == '\0') {
            return false;
          }
          piVar4 = (int *)WindowManager();
          (**(code **)(*piVar4 + 0x58))((void *)(piVar4), 1,*(undefined4 *)((int)this + 0x5c));
          *(undefined1 *)(*(int *)(param_1 + 0x18) + -0x27b + (int)this) = 1;
          return true;
        case 7: ;
          goto switchD_005f2857_caseD_6;
        case 8: ;
          uVar1 = (**(code **)(*piVar4 + 0x38))
                            ((void *)(piVar4), *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                             *(undefined4 *)(param_1 + 0x14));
          return (bool)uVar1;
        case 9: ;
          uVar1 = (**(code **)(*piVar4 + 0x3c))
                            ((void *)(piVar4), *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xc),
                             *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
          return (bool)uVar1;
        case 10: ;
          (**(code **)(*piVar4 + 0x24))((void *)(piVar4), *(int *)(param_1 + 0x18) == *(int *)((int)this + 0x5c));
          return false;
        }
      }
    }
  }
  uVar5 = *(uint *)(param_2 + 8);
  if (uVar5 < 0x1d) {
    if (uVar5 == 0x1c) {
      cVar2 = (**(code **)(*(int *)this + 0x44))((void *)(this));
      if (((cVar2 == '\0') && (*(int *)(param_2 + 0xc) == 1)) &&
         (*(int *)(param_2 + 0x18) == *(int *)((int)this + 0x5c))) {
        *(undefined1 *)((int)this + 0xec) = 0;
        (**(code **)(*(int *)this + 0x4c))((void *)(this));
        return false;
      }
    }
    else {
      switch(uVar5) {
      case 1: ;
      case 2: ;
      case 5: ;
        piVar4 = (int *)WindowManager();
        (**(code **)(*piVar4 + 0x54))((void *)(piVar4), 1);
        piVar4 = (int *)WindowManager();
        iVar3 = (**(code **)(*piVar4 + 0x54))((void *)(piVar4), 1);
        return iVar3 == unaff_EBX;
      case 6: ;
        if (*(int *)(param_2 + 0x18) == 1000) {
          piVar4 = (int *)WindowManager();
          piVar6 = (int *)WindowManager();
          iVar3 = *piVar6;
          uVar9 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
          (**(code **)(iVar3 + 0x4c))(0,uVar9);
          (**(code **)(*(int *)this + 0x50))((void *)(this));
          return true;
        }
        break;
      case 0x1b: ;
        cVar2 = (**(code **)(*(int *)this + 0x44))((void *)(this));
        if (((cVar2 == '\0') && (*(int *)(param_2 + 0xc) == 1)) &&
           (*(int *)(param_2 + 0x18) == *(int *)((int)this + 0x5c))) {
          *(undefined1 *)((int)this + 0xec) = 1;
          uVar5 = FUN_008d2fb0(1000);
          uVar7 = FUN_008d2fb0(0x3ea);
          uVar8 = FUN_008d2fb0(0x3e9);
          if ((((char)uVar5 == '\0') && ((char)uVar7 == '\0')) && ((char)uVar8 == '\0')) {
            uVar9 = FUN_00435e90();
            FUN_00435ed0(0xbb58117e,uVar9);
            (**(code **)(*(int *)this + 0x48))((void *)(this));
          }
        }
      }
    }
  }
  else {
    switch(uVar5) {
    case 0x7be2440: ;
      return true;
    case 0x7be2441: ;
      (**(code **)(*(int *)this + 0x40))((void *)(this));
      (**(code **)(*(int *)this + 0x4c))((void *)(this));
      return true;
    case 0x7be2444: ;
    case 0x7be2445: ;
      *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x18) = 0x6493807;
      return true;
    }
  }
  return false;
switchD_005f2857_caseD_6: ;
  if (*(char *)(*(int *)(param_1 + 0x18) + -0x27b + (int)this) != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 0x18) + -0x27b + (int)this) = 0;
    uVar5 = 0;
    do {
      if (*(char *)((int)this + uVar5 + 0x16d) != '\0') goto LAB_005f2924;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 5);
    piVar6 = (int *)WindowManager();
    (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 1,*(undefined4 *)((int)this + 0x5c));
  }
LAB_005f2924: ;
  uVar1 = (**(code **)(*piVar4 + 0x34))
                    ((void *)(piVar4), *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  return (bool)uVar1;
}

// FUN_005f2bf0 @ 0x005f2bf0 (SporeApp(V2).c:249971) [ci_lift, frame, regvars, vcall_this, vcall_this_var]
void FUN_005f2bf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int *piVar2;
  code *pcVar3;
  float *pfVar4;
  int unaff_EDI;
  float10 fVar5;
  float fVar6;
#define afStack_8 GHIDRA_FARR(float, [2], 0x8)
  
  piVar2 = (int *)param_1[0x18];
  pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  fVar6 = pfVar4[1];
  fVar1 = pfVar4[3];
  (**(code **)(*piVar2 + 0xc0))((void *)(piVar2), afStack_8,(pfVar4[2] - *pfVar4) * 0.5);
  param_1[0x23] = (int)((fVar1 - fVar6) * 0.5);
  param_1[0x24] = unaff_EDI;
  if ((*(char *)((int)param_1 + 0x169) != '\0') || (*(char *)((int)param_1 + 0x167) != '\0')) {
    if (*(char *)((int)param_1 + 0x16a) == '\0') {
      fVar6 = 0.0;
    }
    else {
      fVar5 = (float10)ghidra_CIfmod();
      afStack_8[0] = (float)fVar5;
      fVar6 = afStack_8[0];
      if ((float10)3.1415927 <= fVar5) {
        fVar6 = afStack_8[0] - DAT_0151c428;
      }
    }
    pcVar3 = *(code **)(*param_1 + 0x58);
    param_1[0x1b] = (int)fVar6;
    param_1[0x1a] = (int)fVar6;
    fVar5 = (float10)(*pcVar3)((void *)(param_1));
    param_1[0x1c] = (int)(float)fVar5;
  }
  return;
}
#undef afStack_8

// FUN_005f2d00 @ 0x005f2d00 (SporeApp(V2).c:250013) [vcall_this, vcall_this_var]
undefined4 FUN_005f2d00(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  code *pcVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (*(int **)((int)this + 0xf0) != (int *)0x0)) {
    *(int *)((int)this + 0xf8) = param_1;
    *(char *)((int)this + 0xfc) = param_2;
    pcVar1 = *(code **)(**(int **)((int)this + 0xf0) + 8);
    if (param_2 != '\0') {
      uVar2 = (*pcVar1)((void *)(*(int *)((int)this + 0xf0)), param_1,0);
      (**(code **)(**(int **)((int)this + 0xf0) + 0xc))((void *)(*(int *)((int)this + 0xf0)), uVar2,1);
      (**(code **)(**(int **)((int)this + 0xf0) + 0x10))((void *)(*(int *)((int)this + 0xf0)), uVar2,1);
      (**(code **)(**(int **)((int)this + 0xf0) + 0x18))((void *)(*(int *)((int)this + 0xf0)), uVar2);
      (**(code **)(**(int **)((int)this + 0xf0) + 0x20))((void *)(*(int *)((int)this + 0xf0)), uVar2,1);
      (**(code **)(**(int **)((int)this + 0xf0) + 0x24))((void *)(*(int *)((int)this + 0xf0)), uVar2,0xbf800000);
      *(undefined1 *)((int)this + 0xfd) = 1;
      return uVar2;
    }
    uVar2 = (*pcVar1)((void *)(*(int *)((int)this + 0xf0)), param_1,0);
    (**(code **)(**(int **)((int)this + 0xf0) + 0xc))((void *)(*(int *)((int)this + 0xf0)), uVar2,1);
    (**(code **)(**(int **)((int)this + 0xf0) + 0x18))((void *)(*(int *)((int)this + 0xf0)), uVar2);
    *(undefined1 *)((int)this + 0xfd) = 1;
    return uVar2;
  }
  if ((*(int *)((int)this + 0xf0) == 0) && (param_2 != '\0')) {
    *(int *)((int)this + 0xf8) = param_1;
    *(char *)((int)this + 0xfc) = param_2;
  }
  return 0;
}

// FUN_005f2e00 @ 0x005f2e00 (SporeApp(V2).c:250048) [vcall_this]
void FUN_005f2e00(int param_1)
{
  char cVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xeb) == '\0') {
    if (*(char *)(param_1 + 0x166) == '\0') goto LAB_005f2e91;
    cVar1 = *(char *)(param_1 + 0x160);
  }
  else {
    if ((*(char *)(param_1 + 0x166) == '\0') || (*(char *)(param_1 + 0x160) == '\0'))
    goto LAB_005f2e91;
    cVar1 = *(char *)(param_1 + 0x163);
  }
  if (cVar1 != '\0') {
    if (*(int *)(param_1 + 0x60) != 0) {
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
    if (*(int *)(param_1 + 0x118) != 0) {
      *(undefined4 *)(param_1 + 0xd8) = 0x3f800000;
    }
    if (*(void **)(param_1 + 0x14) != (void *)0x0) {
      FUN_0080d7c0(*(void **)(param_1 + 0x14),1);
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      iVar2 = GetInnerBase(*(int *)(param_1 + 0x3c));
      (**(code **)(**(int **)(param_1 + 0x34) + 0x88))((void *)(*(int *)(param_1 + 0x34)), iVar2);
    }
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
LAB_005f2e91: ;
  if (*(int *)(param_1 + 0xf0) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xf0) + 100) = 1;
  }
  return;
}

// FUN_005f2ee0 @ 0x005f2ee0 (SporeApp(V2).c:250088) [ci_lift, vcall_unknown_this]
void FUN_005f2ee0_ghidra(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x118) != 0) {
    uVar2 = DAT_0151c40c;
    if (*(int *)(param_1 + 0x50) == 0x2399be55) {
      uVar2 = DAT_0151c410;
    }
    iVar1 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x118) + 100))
                      (*(undefined4 **)(param_1 + 0x118));
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x118) + 0x70))
                  (*(undefined4 **)(param_1 + 0x118),uVar2,0,0,iVar3);
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
  }
  return;
}

// FUN_005f2f50 @ 0x005f2f50 (SporeApp(V2).c:250116) [ci_lift, code_label, regvars, vcall_this]
uint FUN_005f2f50_ghidra(int param_1)
{
  float *pfVar1;
  float fVar2;
  uint in_EAX;
  uint uVar3;
  undefined2 uVar4;
  
  if (*(char *)(param_1 + 0xea) == '\0') {
    return in_EAX & 0xffffff00;
  }
  uVar3 = in_EAX;
  if (((*(char *)(param_1 + 0x16c) == '\0') && (*(char *)(param_1 + 0xbc) == '\0')) &&
     (*(char *)(param_1 + 0x167) == '\0')) {
    fVar2 = *(float *)(param_1 + 0x6c);
    uVar4 = (undefined2)(in_EAX >> 0x10);
    uVar3 = (uint)CONCAT21(uVar4,(fVar2 == 0.0) << 6 | NAN(fVar2) << 2 | 2U | fVar2 < 0.0) << 8;
    if (fVar2 == 0.0) {
      pfVar1 = (float *)(param_1 + 0x68);
      uVar3 = (uint)CONCAT21(uVar4,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U
                                   | fVar2 < *pfVar1) << 8;
      if (fVar2 == *pfVar1) {
        fVar2 = *(float *)(param_1 + 0x70);
        uVar3 = (uint)CONCAT21(uVar4,(fVar2 == 1.0) << 6 | NAN(fVar2) << 2 | 2U | fVar2 < 1.0) << 8;
        if (fVar2 == 1.0) {
          pfVar1 = (float *)(param_1 + 100);
          uVar3 = (uint)CONCAT21(uVar4,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 |
                                       2U | fVar2 < *pfVar1) << 8;
          if (fVar2 == *pfVar1) {
            in_EAX = (**(code **)(**(int **)(param_1 + 0x60) + 0xa8))((void *)(*(int *)(param_1 + 0x60)));
            uVar3 = 0;
            if (in_EAX != 0) return in_EAX & 0xffffff00;
          }
        }
      }
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_005f2fd0 @ 0x005f2fd0 (SporeApp(V2).c:250160) [ci_lift, code_label, regvars, vcall_this]
uint FUN_005f2fd0_ghidra(int *param_1)
{
  bool bVar1;
  uint in_EAX;
  undefined *puVar2;
  uint uVar3;
  
  if (param_1[0x17] != 0) {
    puVar2 = FUN_00804500();
    bVar1 = rw_graphics_BlendShape_HasTangents((int)puVar2);
    if (bVar1) {
      uVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
      in_EAX = FUN_006c10e0((int)puVar2);
      if (uVar3 == in_EAX) return in_EAX & 0xffffff00;
    }
    puVar2 = FUN_00804500();
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
    uVar3 = FUN_008045a0(puVar2,(int *)param_1[0x17]);
    return uVar3;
  }
  return in_EAX & 0xffffff00;
}

// FUN_005f3040 @ 0x005f3040 (SporeApp(V2).c:250187) [vcall_this]
void FUN_005f3040(int param_1)
{
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x6c))((void *)(*(int *)(param_1 + 0x5c)), param_1 + 0x74);
  }
  *(undefined1 *)(param_1 + 0x169) = 0;
  return;
}

// FUN_005f3060 @ 0x005f3060 (SporeApp(V2).c:250199) [regvars, vcall_this]
undefined4 FUN_005f3060(int *param_1)
{
  bool bVar1;
  undefined *puVar2;
  undefined3 extraout_var;
  uint uVar3;
  uint uVar4;
  
  puVar2 = FUN_00804500();
  bVar1 = rw_graphics_BlendShape_HasTangents((int)puVar2);
  uVar4 = CONCAT31(extraout_var,bVar1);
  if (bVar1) {
    if (param_1 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
    }
    uVar4 = FUN_006c10e0((int)puVar2);
    if (uVar3 == uVar4) {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}

// FUN_005f30b0 @ 0x005f30b0 (SporeApp(V2).c:250228) [frame, vcall_this]
void FUN_005f30b0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 uVar5;
#define apiStack_10 GHIDRA_FARR(int *, [2], 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar1 = FUN_00401020();
  pvVar2 = (void *)EA_XML_XmlReader_SourcePath(iVar1);
  if ((pvVar2 != (void *)0x0) && (*(char *)((int)param_1 + 0x16b) != '\0')) {
    if (*(void **)(param_1[0x5f] + 0x14) != (void *)0x0) {
      pvVar2 = *(void **)(param_1[0x5f] + 0x14);
    }
    FUN_005ed6c0(pvVar2);
  }
  uVar5 = 1;
  uVar4 = 0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x34))((void *)(param_1));
  FUN_0067cad0();
  FUN_0080d710(piVar3,uVar4,uVar5);
  piVar3 = (int *)param_1[0x65];
  if (piVar3 != (int *)0x0) {
    uVar5 = 1;
    uVar4 = 0;
    FUN_0067cad0();
    FUN_0080d710(piVar3,uVar4,uVar5);
  }
  *(undefined1 *)((int)param_1 + 0x169) = 0;
  uStack_8 = 0x522f9ce;
  apiStack_10[0] = param_1;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), uStack_8,apiStack_10,0);
  return;
}
#undef apiStack_10
#undef uStack_8

// FUN_005f3150 @ 0x005f3150 (SporeApp(V2).c:250269) [vcall_this]
undefined4 FUN_005f3150(int *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = FUN_005f2f50((int)param_1);
  if ((char)uVar2 != '\0') {
    return 1;
  }
  puVar3 = FUN_00804500();
  bVar1 = rw_graphics_BlendShape_HasTangents((int)puVar3);
  if (bVar1) {
    if (param_1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
    }
    iVar5 = FUN_006c10e0((int)puVar3);
    if (iVar4 == iVar5) {
      return 1;
    }
  }
  return 0;
}

// FUN_005f3320 @ 0x005f3320 (SporeApp(V2).c:250301) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_005f3320_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  undefined *puVar2;
  undefined3 extraout_var;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar2 = FUN_00804500();
  bVar1 = rw_graphics_BlendShape_HasTangents((int)puVar2);
  puVar4 = (undefined4 *)CONCAT31(extraout_var,bVar1);
  if (bVar1) {
    if (param_1 == (int *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
    }
    puVar4 = (undefined4 *)FUN_006c10e0((int)puVar2);
    if (puVar3 == puVar4) {
      puVar4 = FUN_00805fe0(&fStack_10,(int *)param_1[99]);
      if (((((float)param_1[0x21] < fStack_10) || ((float)param_1[0x22] < fStack_c)) ||
          (fStack_8 <= (float)param_1[0x21])) || (fStack_4 <= (float)param_1[0x22])) {
        return CONCAT31((int3)((uint)puVar4 >> 8),1);
      }
    }
  }
  return (uint)puVar4 & 0xffffff00;
}
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_005f33c0 @ 0x005f33c0 (SporeApp(V2).c:250338) [vcall_this]
undefined4 FUN_005f33c0(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x17c);
  if ((iVar1 != 0) && (*(int **)(iVar1 + 8) != (int *)0x0)) {
    iVar2 = param_1 + 0x4c;
    if (*(char *)(iVar1 + 0x31) == '\0') {
      iVar2 = param_1 + 0x40;
    }
    uVar3 = (**(code **)(**(int **)(iVar1 + 8) + 8))((void *)(*(int *)(iVar1 + 8)), iVar2);
    return uVar3;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// XML_GetIdAttributeIndex @ 0x005f33f0 (SporeApp(V2).c:250359)
undefined4 XML_GetIdAttributeIndex(int param_1)
{
  return *(undefined4 *)(param_1 + 0x180);
}

// FUN_005f3400 @ 0x005f3400 (SporeApp(V2).c:250367) [ci_lift, frame, vcall_this]
#undef PTR_u_ui_material_blink__color__1_0_0__0151c420
#define PTR_u_ui_material_blink__color__1_0_0__0151c420 (*(undefined4 *)GIMG(0x151c420))
void FUN_005f3400_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 *this;
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(int, [5], 0x34)
#define aiStack_20 GHIDRA_FARR(int, [4], 0x20)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  *(undefined **)(param_1 + 0xe4) = PTR_u_ui_material_default_0151c424;
  local_50 = 0;
  if (*(char *)(param_1 + 0x198) == '\0') {
    *(undefined4 *)(param_1 + 0xe0) = DAT_0151c41c;
  }
  else {
    iVar6 = 1;
    FUN_005a7810(local_34);
    iVar1 = *(int *)(param_1 + 0x17c);
    if ((iVar1 != 0) && (*(int **)(iVar1 + 8) != (int *)0x0)) {
      iVar6 = param_1 + 0x4c;
      if (*(char *)(iVar1 + 0x31) == '\0') {
        iVar6 = param_1 + 0x40;
      }
      iVar6 = (**(code **)(**(int **)(iVar1 + 8) + 0x10))((void *)(*(int *)(iVar1 + 8)), iVar6,local_34);
    }
    puVar2 = PTR_u_ui_material_blink__color__1_0_0__0151c420;
    if (iVar6 == 1) {
      *(undefined4 *)(param_1 + 0xe0) = DAT_0151c41c;
    }
    else if (iVar6 == 6) {
      this = (undefined4 *)(param_1 + 0x194);
      if (*(int *)(param_1 + 0x194) == 0) {
        (**(code **)(**(int **)(param_1 + 0x60) + 0x10))((void *)(*(int *)(param_1 + 0x60)));
        piVar3 = FUN_00806370();
        FUN_00b5f950(this,piVar3);
        (**(code **)(*(int *)*this + 0x7c))((void *)(*this), 0x10,1);
        (**(code **)(*(int *)*this + 0x7c))((void *)(*this), 1,0);
      }
      *(undefined4 *)(param_1 + 0xe0) = DAT_0151c414;
      local_50 = 1;
      iVar4 = FUN_00458de0(iStack_8);
      iVar1 = *(int *)(iVar4 + 0x20);
      iVar6 = *(int *)(iVar4 + 0x1c);
      FUN_008068d0((int *)*this,iVar4,0xffffffff);
      pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x60) + 0x38))((void *)(*(int *)(param_1 + 0x60)));
      fStack_44 = ((pfVar5[2] - *pfVar5) - (float)iVar6) * 0.5 + *pfVar5;
      fStack_3c = fStack_44 + (float)iVar6;
      fStack_40 = ((pfVar5[3] - pfVar5[1]) - (float)iVar1) * 0.5 + pfVar5[1];
      fStack_38 = fStack_40 + (float)iVar1;
      (**(code **)(*(int *)*this + 0x6c))((void *)(*this), &fStack_44);
      (**(code **)(*(int *)*this + 0x5c))((void *)(*this), uStack_10);
    }
    else {
      *(undefined4 *)(param_1 + 0xe0) = DAT_0151c418;
      *(undefined **)(param_1 + 0xe4) = puVar2;
    }
    SP_cString_cString(aiStack_20);
    SP_cString_cString(local_34);
  }
  if (*(int **)(param_1 + 0x194) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x194) + 0x7c))((void *)(*(int *)(param_1 + 0x194)), 1,local_50);
  }
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0xe4);
  return;
}
#undef local_50
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef local_34
#undef aiStack_20
#undef uStack_10
#undef iStack_8
#undef PTR_u_ui_material_blink__color__1_0_0__0151c420

// FUN_005f3600 @ 0x005f3600 (SporeApp(V2).c:250447) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005f3600_ghidra(int *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = 0;
  if (*(char *)((int)param_1 + 0x199) != '\0') {
    puVar3 = FUN_00804500();
    bVar1 = rw_graphics_BlendShape_HasTangents((int)puVar3);
    if (bVar1) {
      iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
      iVar5 = FUN_006c10e0((int)puVar3);
      if (iVar4 == iVar5) {
        uVar2 = 0x6493807;
        goto LAB_005f366b;
      }
    }
    if ((((char)param_1[0x66] == '\0') || ((char)param_1[0x61] != '\0')) ||
       (uVar2 = FUN_005f33c0((int)param_1), (char)uVar2 == '\0')) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x648fbf1;
    }
  }
LAB_005f366b: ;
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 0x78))(uVar2);
  }
  return;
}

// FUN_005f3680 @ 0x005f3680 (SporeApp(V2).c:250485) [vcall_this]
void FUN_005f3680(int *param_1, int *param_2)
{
  undefined4 *puVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
  }
  return;
}

// FUN_005f36d0 @ 0x005f36d0 (SporeApp(V2).c:250508) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_005f36d0_ghidra(int *param_1)
{
  undefined4 stack0xffffffe8;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int **ppiVar5;
  int *piStack_8;
  char cStack_4;
  
  if (param_1 != (int *)0x0) {
    iVar3 = -1;
    if (param_1 < (int *)0x2b978c47) {
      if (param_1 == (int *)0x2b978c46) {
        iVar3 = -0x615cfce6;
      }
      else if (param_1 < (int *)0x2399be56) {
        if (param_1 == (int *)0x2399be55) {
          iVar3 = -0x6616d0fb;
        }
        else {
          if (param_1 == (int *)&DAT_00b1b104) {
            return 0xff4641e7;
          }
          if (param_1 == (int *)0xe6bce5) {
            return 0xff4641e7;
          }
        }
      }
      else if (param_1 == (int *)0x24682294) {
        iVar3 = 0x7d433fad;
      }
    }
    else if (param_1 < (int *)0x438f6348) {
      if (param_1 == (int *)0x438f6347) {
        iVar3 = -0x4328c177;
      }
      else {
        if (param_1 == (int *)0x2f4e681b) {
          return 0xff4641e7;
        }
        if (param_1 == (int *)0x3d97a8e4) {
          iVar3 = -0x205260af;
        }
      }
    }
    else if (param_1 == (int *)0x476a98c7) {
      iVar3 = -0x671fc3f3;
    }
    iVar3 = FUN_00432f10(iVar3);
    if (iVar3 != -1) {
      param_1 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      ppiVar5 = &param_1;
      uVar4 = DAT_0151c614;
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar3);
      if ((piStack_8 != (int *)0x0) &&
         (FUN_006a1250(piStack_8,(-(uint)(cStack_4 != '\0') & 0x7fe03029) + 0xb02d871c,
                       &stack0xffffffe8,uVar4,ppiVar5), piStack_8 != (int *)0x0)) {
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
    }
  }
  return 0xff4641e7;
}

// FUN_005f3810 @ 0x005f3810 (SporeApp(V2).c:250582) [frame, vcall_this, vcall_this_var]
#undef DAT_015f1ce4
#define DAT_015f1ce4 (*(float *)GIMG(0x15f1ce4))
void FUN_005f3810(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  int iVar2;
  int *piVar3;
  void *this_00;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar3 != (int *)0x0) {
    if (*(int *)((int)this + 4) == 0) {
      if (*(int *)((int)this + 0x2c) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = GetInnerB(*(int *)((int)this + 0x2c));
      }
    }
    else {
      iVar2 = rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 4));
    }
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), fVar1 * 0.001,iVar2);
  }
  if (*(int **)((int)this + 0x28) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)((int)this + 0x28) + 0x4c))((void *)(*(int *)((int)this + 0x28)));
    if (iVar2 == 0x5e5252a) {
      iVar2 = FUN_00401020();
      piVar3 = (int *)FUN_01137690(iVar2);
      puVar8 = (undefined4 *)0x0;
      puVar7 = (undefined4 *)0x0;
      puVar6 = (undefined4 *)0x0;
      puVar4 = auStack_c;
      this_00 = (void *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      FUN_007c3d30(this_00,puVar4,puVar6,puVar7,puVar8);
      if (*(int *)((int)this + 0x1c) == 0) {
        pcVar5 = *(code **)(**(int **)((int)this + 0x28) + 0x38);
        puVar4 = &DAT_015f1ce4;
      }
      else {
        puVar4 = (undefined4 *)FUN_00a048a0(*(int *)((int)this + 0x1c));
        uStack_18 = *puVar4;
        uStack_14 = puVar4[1];
        uStack_10 = puVar4[2];
        pcVar5 = *(code **)(**(int **)((int)this + 0x28) + 0x38);
        puVar4 = &uStack_18;
      }
      (*pcVar5)((void *)(*(int *)((int)this + 0x28)), puVar4,&DAT_0151c590);
      (**(code **)(**(int **)((int)this + 0x28) + 0x3c))((void *)(*(int *)((int)this + 0x28)), &uStack_14);
      (**(code **)(**(int **)((int)this + 0x28) + 0x30))((void *)(*(int *)((int)this + 0x28)), &DAT_0151c590);
      (**(code **)(**(int **)((int)this + 0x28) + 0xc))((void *)(*(int *)((int)this + 0x28)));
    }
  }
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef auStack_c
#undef DAT_015f1ce4
#define DAT_015f1ce4 (*(undefined4 *)GIMG(0x15f1ce4))

// FUN_005f3930 @ 0x005f3930 (SporeApp(V2).c:250652) [ci_lift, code_label, vcall_this]
#undef DAT_015f1ce4
#define DAT_015f1ce4 (*(float *)GIMG(0x15f1ce4))
undefined4 FUN_005f3930_ghidra(void *this, undefined4 param_1, int *param_2, int param_3)
{
  extern uint LAB_005f3afa();
  uint *puVar1;
  int *piVar2;
  char cVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  
  piVar2 = param_2;
  if (*(int *)((int)this + 4) != 0) {
    uVar8 = param_1;
    piVar7 = param_2;
    pvVar4 = (void *)FUN_00401020();
    piVar5 = (int *)SP_cSPSwatchManager_LoadCreature(pvVar4,uVar8,piVar7);
    piVar7 = *(int **)((int)this + 0x1c);
    if (piVar5 != piVar7) {
      if (piVar5 != (int *)0x0) {
        FUN_00a02c30((int)piVar5);
      }
      *(int **)((int)this + 0x1c) = piVar5;
      if (piVar7 != (int *)0x0) {
        FUN_00a05270(piVar7);
      }
    }
    FUN_0080fc50(*(void **)((int)this + 4),*(undefined4 **)(*(int *)((int)this + 0x1c) + 0x180));
    FUN_0080d7c0(*(void **)((int)this + 4),*(undefined1 *)this);
    iVar6 = FUN_00641770(*(int *)((int)this + 4));
    if (iVar6 == 0) {
      pvVar4 = *(void **)((int)this + 4);
      iVar6 = FUN_00401020();
      piVar7 = (int *)FUN_00bb9ae0(iVar6);
      FUN_008eb830(pvVar4,piVar7);
    }
    puVar1 = (uint *)(*(int *)((int)this + 0x1c) + 0x68);
    *puVar1 = *puVar1 & 0xfffffffd;
    puVar1 = (uint *)(*(int *)((int)this + 0x1c) + 0x6c);
    *puVar1 = *puVar1 & 0xfffffffd;
    puVar1 = (uint *)(*(int *)((int)this + 0x1c) + 0x70);
    *puVar1 = *puVar1 & 0xfffffffd;
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x30))
                              ((void *)(*(int *)((int)this + 0x20)), param_1,piVar2,&DAT_015f1ce4,&DAT_0151c5f8,1);
    piVar7 = *(int **)((int)this + 0x1c);
    if (piVar5 != piVar7) {
      if (piVar5 != (int *)0x0) {
        FUN_00a02c30((int)piVar5);
      }
      *(int **)((int)this + 0x1c) = piVar5;
      if (piVar7 != (int *)0x0) {
        FUN_00a05270(piVar7);
      }
    }
    (**(code **)(**(int **)((int)this + 0x20) + 0x40))((void *)(*(int *)((int)this + 0x20)), *(undefined4 *)((int)this + 0x1c),piVar2,1);
  }
  iVar6 = param_3;
  if (*(int *)((int)this + 0x1c) == 0) {
    return 0;
  }
  *(undefined1 *)(*(int *)((int)this + 0x1c) + 100) = 0;
  if (param_3 == -1) {
    param_2 = (int *)0x0;
    piVar7 = (int *)FUN_0067dcd0();
    piVar2 = param_2;
    if (param_2 != (int *)0x0) {
      param_2 = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar3 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), param_1,&param_2,0,0,0,0);
    if (cVar3 != '\0') {
      iVar6 = param_2[6];
    }
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
  }
  if (iVar6 < 0x372e2c05) {
    if (iVar6 == 0x372e2c04) {
      FUN_00a04c80(*(void **)((int)this + 0x1c),5);
      return *(undefined4 *)((int)this + 0x1c);
    }
    if (iVar6 == -0x615cfce6) {
      FUN_00a04c80(*(void **)((int)this + 0x1c),0);
      return *(undefined4 *)((int)this + 0x1c);
    }
    if (iVar6 != -0x333ca3ba) {
      return *(undefined4 *)((int)this + 0x1c);
    }
  }
  else if ((iVar6 != 0x4178b8e8) && (iVar6 != 0x65672ade)) goto LAB_005f3afa;
  FUN_00a04c80(*(void **)((int)this + 0x1c),6);
LAB_005f3afa: ;
  return *(undefined4 *)((int)this + 0x1c);
}
#undef DAT_015f1ce4
#define DAT_015f1ce4 (*(undefined4 *)GIMG(0x15f1ce4))

// FUN_005f3cf0 @ 0x005f3cf0 (SporeApp(V2).c:250822) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015f1ce4
#undef DAT_015f1ce8
#undef DAT_015f1cec
#define DAT_015f1ce4 (*(float *)GIMG(0x15f1ce4))
#define DAT_015f1ce8 (*(undefined4 *)GIMG(0x15f1ce8))
#define DAT_015f1cec (*(undefined4 *)GIMG(0x15f1cec))
void FUN_005f3cf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  int *unaff_EBP;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int **ppiVar13;
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FARR(float, [4], 0x78)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define uStack_3c GHIDRA_FVAR(ushort, 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
  
  if (*(char *)(param_1 + 0x16c) != '\0') {
    *(undefined1 *)(param_1 + 0x160) = 1;
    return;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      return;
    }
    iVar4 = GetInnerB(*(int *)(param_1 + 0x3c));
  }
  else {
    iVar4 = rw_movie_BufferedWriter_GetBuffer(*(int *)(param_1 + 0x14));
  }
  if (iVar4 != 0) {
    piVar8 = (int *)**(undefined4 **)(param_1 + 0x118);
    local_68 = 3.4028235e+38;
    local_64 = 3.4028235e+38;
    local_7c = -3.4028235e+38;
    local_60 = 3.4028235e+38;
    local_5c = -3.4028235e+38;
    local_78[0] = -3.4028235e+38;
    local_78[1] = -3.4028235e+38;
    local_58 = -3.4028235e+38;
    local_54 = -3.4028235e+38;
    piVar6 = (int *)(*(undefined4 **)(param_1 + 0x118))[0x24];
    if ((piVar6 == (int *)0x0) || (cVar3 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 0x1cbb2f62), cVar3 == '\0')
       ) {
      pfVar7 = (float *)(**(code **)(*piVar8 + 0x60))((void *)(piVar8), *(undefined4 *)(param_1 + 0x118));
      local_60 = pfVar7[3];
      local_5c = pfVar7[4];
      local_58 = pfVar7[5];
      local_78[3] = *pfVar7;
      local_68 = pfVar7[1];
      local_64 = pfVar7[2];
    }
    else {
      puVar5 = (undefined4 *)
               (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + 0x90) + 0x28))((void *)(*(int *)(*(int *)(param_1 + 0x118) + 0x90)), 0x1cbb2f62);
      puVar5 = (undefined4 *)FUN_005f2320(puVar5);
      puVar5 = FUN_00511140(&local_54,puVar5);
      sym_4cBoundingBox(local_78 + 3,puVar5);
    }
    bVar9 = *(int *)(param_1 + 0xf0) != 0;
    piStack_80 = (int *)ghidra_f2p(DAT_015f1ce4);
    local_7c = DAT_015f1ce8;
    local_78[0] = DAT_015f1cec;
    if (!bVar9) {
      FUN_00409930(&uStack_3c);
      uStack_3c = uStack_3c | 4;
      sStack_3a = sStack_3a + 1;
      fVar10 = -((local_60 + local_78[3]) * 0.5);
      fVar11 = -((local_5c + local_68) * 0.5);
      fVar12 = -((local_58 + local_64) * 0.5);
      local_54 = fVar10;
      fStack_50 = fVar11;
      fStack_4c = fVar12;
      fStack_38 = fVar10;
      fStack_34 = fVar11;
      fStack_30 = fVar12;
      FUN_00409dd0(local_78 + 3,&uStack_3c);
      piStack_80 = (int *)ghidra_f2p(fVar10);
      local_7c = fVar11;
      local_78[0] = fVar12;
    }
    piStack_84 = (int *)0x0;
    local_78[2] = 1.2;
    piVar6 = (int *)PropertyManager();
    piVar8 = piStack_84;
    if (piStack_84 != (int *)0x0) {
      piStack_84 = (int *)0x0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    uVar1 = *(undefined4 *)(param_1 + 0x54);
    ppiVar13 = &piStack_84;
    uVar2 = *(undefined4 *)(param_1 + 0x4c);
    cVar3 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
    if ((cVar3 == '\0') || (cVar3 = (**(code **)(*unaff_EBP + 0x1c))((void *)(unaff_EBP), 0x5cd5de9), cVar3 == '\0')) {
      if (*(int *)(param_1 + 0xf0) != 0) {
        local_7c = DAT_0151c700;
      }
    }
    else {
      FUN_0040cf10(unaff_EBP,0x5cd5de9,&local_7c);
    }
    piVar8 = *(int **)(param_1 + 0x5c);
    iVar4 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    piStack_80 = (int *)ghidra_f2p((*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)));
    pfVar7 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    piStack_80 = (int *)ghidra_f2p(((pfVar7[2] - *pfVar7) / ghidra_p2f((void *)(piStack_80))));
    piVar8 = (int *)FUN_0067ddb0();
    if (*(int *)(param_1 + 0x14) == 0) {
      if (*(int *)(param_1 + 0x3c) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = GetInnerB(*(int *)(param_1 + 0x3c));
      }
    }
    else {
      iVar4 = rw_movie_BufferedWriter_GetBuffer(*(int *)(param_1 + 0x14));
    }
    piVar6 = piStack_80;
    (**(code **)(*piVar8 + 0x14))
              ((void *)(piVar8), local_78,iVar4,*(undefined4 *)(param_1 + 0x174),local_7c,bVar9 - 1U & 6);
    if (!bVar9) {
      iVar4 = *(int *)(param_1 + 0x118);
      *(ushort *)(iVar4 + 8) = *(ushort *)(iVar4 + 8) | 4;
      *(short *)(iVar4 + 10) = *(short *)(iVar4 + 10) + 1;
      *(undefined4 *)(iVar4 + 0xc) = uVar2;
      *(undefined4 *)(iVar4 + 0x10) = uVar1;
      *(int ***)(iVar4 + 0x14) = ppiVar13;
    }
    *(undefined1 *)(param_1 + 0x160) = 1;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    return;
  }
  return;
}
#undef piStack_84
#undef piStack_80
#undef local_7c
#undef local_78
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef fStack_50
#undef fStack_4c
#undef uStack_3c
#undef sStack_3a
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef DAT_015f1ce4
#undef DAT_015f1ce8
#undef DAT_015f1cec
#define DAT_015f1ce4 (*(undefined4 *)GIMG(0x15f1ce4))
#define DAT_015f1ce8 (*(float *)GIMG(0x15f1ce8))
#define DAT_015f1cec (*(float *)GIMG(0x15f1cec))

// FUN_005f40b0 @ 0x005f40b0 (SporeApp(V2).c:250980) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015f1ce4
#undef DAT_015f1ce8
#undef DAT_015f1cec
#define DAT_015f1ce4 (*(float *)GIMG(0x15f1ce4))
#define DAT_015f1ce8 (*(undefined4 *)GIMG(0x15f1ce8))
#define DAT_015f1cec (*(undefined4 *)GIMG(0x15f1cec))
void FUN_005f40b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  short *psVar1;
  int *piVar2;
  char extraout_AL;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  char cVar10;
  char cVar11;
  uint *puVar12;
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define local_38 GHIDRA_FARR(ushort, [10], 0x38)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if ((((*(char *)(param_1 + 0x16c) != '\0') && (*(int *)(param_1 + 0xf0) == 0)) &&
      (*(char *)(param_1 + 0xeb) != '\0')) && (*(int *)(param_1 + 0x118) != 0)) {
    piVar4 = *(int **)(*(int *)(param_1 + 0x118) + 0x90);
    local_78 = 1.0;
    if (piVar4 != (int *)0x0) {
      uVar3 = FUN_0040cf10(piVar4,0xfba611,&local_78);
      if (((char)uVar3 != '\0') && (0.0 < local_78)) {
        iVar5 = *(int *)(param_1 + 0x118);
        psVar1 = (short *)(iVar5 + 10);
        *psVar1 = *psVar1 + 1;
        *(float *)(iVar5 + 0x18) = 1.0 / local_78;
      }
    }
    FUN_00409930(local_38);
    FUN_006baa70(local_38);
    FUN_0041cb40(local_5c,local_24);
    iVar5 = *(int *)(param_1 + 0x118);
    *(ushort *)(iVar5 + 8) = *(ushort *)(iVar5 + 8) | 2;
    puVar6 = local_5c;
    puVar9 = (undefined4 *)(iVar5 + 0x1c);
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    *(short *)(iVar5 + 10) = *(short *)(iVar5 + 10) + 1;
    local_74 = DAT_015f1ce4;
    local_70 = DAT_015f1ce8;
    puVar12 = (uint *)0x0;
    local_6c = DAT_015f1cec;
    local_7c = (int *)0x0;
    piVar4 = FUN_005766b0((int *)&local_7c);
    FUN_004badd0(param_1 + 0x4c,piVar4,puVar12);
    piVar4 = local_7c;
    if (extraout_AL != '\0') {
      cVar11 = '\0';
      cVar10 = '\0';
      iVar8 = 0;
      iVar5 = FUN_0067cad0();
      puVar6 = (undefined4 *)FUN_006c10e0(iVar5);
      FUN_004ae260(piVar4,puVar6,iVar8,cVar10,cVar11);
      pfVar7 = FUN_0046bfd0(local_68,local_7c);
      local_74 = *pfVar7;
      local_70 = pfVar7[1];
      local_6c = pfVar7[2];
      FUN_004ad330(local_7c);
      piVar4 = local_7c;
      if (local_7c != (int *)0x0) {
        piVar2 = local_7c + 1;
        local_7c = (int *)0x0;
        iVar5 = piVar4[2];
        piVar4[2] = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          piVar4[2] = 1;
          (**(code **)*piVar2)((void *)(piVar2), 1);
        }
      }
    }
    iVar5 = *(int *)(param_1 + 0x118);
    *(ushort *)(iVar5 + 8) = *(ushort *)(iVar5 + 8) | 4;
    *(short *)(iVar5 + 10) = *(short *)(iVar5 + 10) + 1;
    local_74 = -local_74;
    local_70 = -local_70;
    *(float *)(iVar5 + 0xc) = local_74;
    local_6c = -local_6c;
    *(float *)(iVar5 + 0x10) = local_70;
    *(float *)(iVar5 + 0x14) = local_6c;
    FUN_004a9ae0((int *)&local_7c);
  }
  return;
}
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_5c
#undef local_38
#undef local_24
#undef DAT_015f1ce4
#undef DAT_015f1ce8
#undef DAT_015f1cec
#define DAT_015f1ce4 (*(undefined4 *)GIMG(0x15f1ce4))
#define DAT_015f1ce8 (*(float *)GIMG(0x15f1ce8))
#define DAT_015f1cec (*(float *)GIMG(0x15f1cec))

// FUN_005f46c0 @ 0x005f46c0 (SporeApp(V2).c:251234) [ci_lift, vcall_unknown_this]
void FUN_005f46c0_ghidra(int *param_1)
{
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 0x6c))(param_1 + 0x1d);
  }
  *(undefined1 *)((int)param_1 + 0x169) = 0;
  FUN_005f3600(param_1);
  return;
}

// FUN_005f4750 @ 0x005f4750 (SporeApp(V2).c:251247) [code_label, frame, vcall_this]
void FUN_005f4750(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_005f4781();
  char cVar1;
  int iVar2;
  int *piVar3;
  void *this;
  int *piVar4;
  float *pfVar5;
  undefined1 uVar6;
  float fVar7;
  undefined4 uVar8;
#define apiStack_10 GHIDRA_FARR(int *, [2], 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar2 = param_1[0x5f];
  if ((iVar2 == 0) || (*(int **)(iVar2 + 8) == (int *)0x0)) {
    cVar1 = '\x01';
LAB_005f4781: ;
    if (((char)param_1[0x66] != '\0') && (param_1[0x40] == 0x71fa7d3f)) {
      uVar6 = 1;
      goto LAB_005f47a0;
    }
  }
  else {
    piVar3 = param_1 + 0x13;
    if (*(char *)(iVar2 + 0x31) == '\0') {
      piVar3 = param_1 + 0x10;
    }
    cVar1 = (**(code **)(**(int **)(iVar2 + 8) + 8))((void *)(*(int *)(iVar2 + 8)), piVar3);
    if (cVar1 != '\0') goto LAB_005f4781;
  }
  uVar6 = 0;
LAB_005f47a0: ;
  *(undefined1 *)((int)param_1 + 0x16a) = uVar6;
  if (cVar1 == '\0') {
    fVar7 = 0.75;
  }
  else {
    fVar7 = 1.0;
  }
  param_1[0x25] = (int)((float)param_1[0x62] * fVar7);
  if (((char)param_1[0x61] == '\0') && (cVar1 != '\0')) {
    *(undefined1 *)((int)param_1 + 0x169) = 1;
  }
  iVar2 = FUN_00401020();
  piVar3 = (int *)EA_XML_XmlReader_SourcePath(iVar2);
  if ((piVar3 != (int *)0x0) && (*(char *)((int)param_1 + 0x16b) != '\0')) {
    iVar2 = param_1[0x5f];
    piVar4 = *(int **)(iVar2 + 0x14);
    if ((piVar4 == (int *)0x0) || (*(char *)(iVar2 + 0x31) == '\0')) {
      this = (void *)DoAllocateBuckets_e68c90(100,"Editor",0);
      if (this == (void *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        iVar2 = param_1[0x60];
        piVar4 = FUN_0059f030(this,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),
                              *(undefined4 *)(iVar2 + 0x14),*(int *)(param_1[0x5f] + 0x2c),
                              0x14880158,0,1);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      FUN_005ee480(piVar3,(void *)param_1[0x60],(int *)param_1[0x5f],(char)piVar4);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    else {
      (**(code **)(*piVar4 + 0x28))((void *)(piVar4), param_1[0x60],param_1 + 0x13,iVar2);
      piVar3 = piVar4;
    }
    FUN_005ed320(piVar3,2);
    piVar4 = (int *)WindowManager();
    piVar4 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    FUN_008283a0(piVar3,(float)param_1[0x21],(float)param_1[0x22],(pfVar5[2] - *pfVar5) * 0.05,
                 (pfVar5[3] - pfVar5[1]) * 0.0);
  }
  uVar6 = 1;
  uVar8 = 1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x34))((void *)(param_1));
  FUN_0067cad0();
  FUN_0080d710(piVar3,uVar8,uVar6);
  piVar3 = (int *)param_1[0x65];
  if (piVar3 != (int *)0x0) {
    uVar6 = 1;
    uVar8 = 1;
    FUN_0067cad0();
    FUN_0080d710(piVar3,uVar8,uVar6);
  }
  uStack_8 = 0x522f9cd;
  apiStack_10[0] = param_1;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), uStack_8,apiStack_10,0);
  return;
}
#undef apiStack_10
#undef uStack_8

// FUN_005f49a0 @ 0x005f49a0 (SporeApp(V2).c:251348) [vcall_this_var]
void FUN_005f49a0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  code *pcVar1;
  
  *(char *)((int)this + 0x198) = param_1;
  pcVar1 = *(code **)(**(int **)((int)this + 0x5c) + 0x78);
  if (param_1 != '\0') {
    (*pcVar1)((void *)(*(int *)((int)this + 0x5c)), 0x648fbf1);
    FUN_005f3400((int)this);
    FUN_005f3600(this);
    return;
  }
  (*pcVar1)((void *)(*(int *)((int)this + 0x5c)), 0);
  FUN_005f3400((int)this);
  FUN_005f3600(this);
  return;
}

// FUN_005f49f0 @ 0x005f49f0 (SporeApp(V2).c:251369) [frame, vcall_this]
void FUN_005f49f0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  undefined1 uVar5;
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  if (((char)param_1[0x61] == '\0') &&
     ((piVar3 = param_1 + 0x13, param_1[0x13] != 0 || (param_1[0x46] != 0)))) {
    iVar1 = param_1[0x5f];
    if ((iVar1 != 0) && (*(int **)(iVar1 + 8) != (int *)0x0)) {
      if (*(char *)(iVar1 + 0x31) == '\0') {
        piVar3 = param_1 + 0x10;
      }
      iVar1 = (**(code **)(**(int **)(iVar1 + 8) + 0x10))((void *)(*(int *)(iVar1 + 8)), piVar3,0);
      if (iVar1 != 1) {
        if (iVar1 != 2) {
          if (iVar1 != 3) {
            return;
          }
          uVar2 = FUN_00435e90();
          FUN_00435ed0(0xdc91625a,uVar2);
          return;
        }
        if ((char)param_1[0x66] == '\0') {
          return;
        }
        if ((char)param_1[0x61] != '\0') {
          return;
        }
        uVar2 = FUN_00435e90();
        FUN_00435ed0(0x4fc39619,uVar2);
        return;
      }
    }
    FUN_005f2fd0(param_1);
    if (((char)param_1[0x66] == '\0') || (param_1[0x40] != 0x71fa7d3f)) {
      if (param_1[0x40] == 0x5e71ab9b) {
                    // WARNING: Could not recover jumptable at 0x005f4b79. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_1 + 0x60))((void *)(param_1));
        return;
      }
    }
    else {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      }
      FUN_00435ed0(0xe5469985,uVar2);
      FUN_005f3600(param_1);
      piVar3 = (int *)WindowManager();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x3c))((void *)(piVar3), auStack_8);
      param_1[0x70] = *piVar3;
      param_1[0x71] = piVar3[1];
      iVar1 = FUN_00401020();
      pvVar4 = (void *)EA_XML_XmlReader_SourcePath(iVar1);
      if (pvVar4 != (void *)0x0) {
        if (*(void **)(param_1[0x5f] + 0x14) != (void *)0x0) {
          pvVar4 = *(void **)(param_1[0x5f] + 0x14);
        }
        FUN_005ed6c0(pvVar4);
      }
      uVar5 = 1;
      uVar2 = 0;
      piVar3 = (int *)(**(code **)(*param_1 + 0x34))((void *)(param_1));
      FUN_0067cad0();
      FUN_0080d710(piVar3,uVar2,uVar5);
      piVar3 = (int *)param_1[0x65];
      if (piVar3 != (int *)0x0) {
        uVar5 = 1;
        uVar2 = 0;
        FUN_0067cad0();
        FUN_0080d710(piVar3,uVar2,uVar5);
        return;
      }
    }
  }
  return;
}
#undef auStack_8

// FUN_005f4b80 @ 0x005f4b80 (SporeApp(V2).c:251458) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005f4b80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc4;
  undefined4 *puVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
#define local_28 GHIDRA_FVAR(undefined **, 0x28)
#define local_24 GHIDRA_FVAR(undefined **, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = FUN_00804500();
  bVar2 = rw_graphics_BlendShape_HasTangents((int)puVar3);
  if (bVar2) {
    if (param_1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
    }
    iVar5 = FUN_006c10e0((int)puVar3);
    if (iVar4 == iVar5) {
      puVar3 = FUN_00804500();
      FUN_00803bd0(puVar3,'\0');
    }
  }
  local_1c = (int *)param_1[100];
  local_14 = param_1[0x13];
  local_10 = param_1[0x14];
  local_c = param_1[0x15];
  local_20 = (int *)0x0;
  local_28 = &PTR_FUN_013f7e34;
  local_24 = &PTR_LAB_013f7e30;
  local_8 = (undefined4 *)0x0;
  local_4 = 0;
  local_18 = 0;
  if ((param_1[0x60] != 0) &&
     (puVar1 = (undefined4 *)(param_1[0x60] + 8), puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)((void *)(puVar1));
    local_8 = puVar1;
  }
  piVar6 = (int *)SP_MessageServer();
  iVar4 = 0;
  (**(code **)(*piVar6 + 0x14))((void *)(piVar6), local_1c);
  piVar6 = (int *)param_1[0x18];
  *(undefined1 *)((int)param_1 + 0x169) = 0;
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  (**(code **)(*piVar6 + 0xc0))
            ((void *)(piVar6), &stack0xffffffc4,(pfVar7[2] - *pfVar7) * 0.5,(pfVar7[3] - pfVar7[1]) * 0.5);
  param_1[0x22] = iVar4;
  param_1[0x21] = (int)&local_28;
  param_1[0x23] = (int)&local_28;
  param_1[0x24] = param_1[0x22];
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))((void *)(local_20));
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

// EA_Swarm_cTransform_283de0 @ 0x005f4d00 (SporeApp(V2).c:251532) [ci_lift, unknown_ret]
undefined4 EA_Swarm_cTransform_283de0_ghidra(undefined2 *param_1, undefined2 *param_2, undefined2 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar4 = (undefined4 *)(param_3 + 6);
    puVar3 = (undefined4 *)(param_1 + 0x14);
    do {
      if (param_3 != (undefined2 *)0x0) {
        *param_3 = *param_1;
        *(undefined2 *)((int)puVar4 + -10) = *(undefined2 *)((int)puVar3 + -0x26);
        puVar4[-2] = puVar3[-9];
        puVar4[-1] = puVar3[-8];
        *puVar4 = puVar3[-7];
        puVar4[1] = puVar3[-6];
        uVar1 = puVar3[-4];
        uVar2 = puVar3[-3];
        puVar4[2] = puVar3[-5];
        puVar4[3] = uVar1;
        puVar4[4] = uVar2;
        uVar1 = puVar3[-1];
        uVar2 = *puVar3;
        puVar4[5] = puVar3[-2];
        puVar4[6] = uVar1;
        puVar4[7] = uVar2;
        uVar1 = puVar3[2];
        uVar2 = puVar3[3];
        puVar4[8] = puVar3[1];
        puVar4[9] = uVar1;
        puVar4[10] = uVar2;
      }
      param_1 = param_1 + 0x1c;
      puVar3 = puVar3 + 0xe;
      param_3 = param_3 + 0x1c;
      puVar4 = puVar4 + 0xe;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f4e10 @ 0x005f4e10 (SporeApp(V2).c:251578) [vcall_this]
int * FUN_005f4e10(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar1 = (undefined4 *)*param_1;
    puVar2 = (undefined4 *)*param_3;
    if (puVar1 != puVar2) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[0x10] = puVar1[0x10] + 1;
      }
      *param_3 = (int)puVar1;
      if (puVar2 != (undefined4 *)0x0) {
        if ((int)puVar2[0x10] < 2) {
          (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
        }
        else {
          puVar2[0x10] = puVar2[0x10] + -1;
        }
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_005f4e80 @ 0x005f4e80 (SporeApp(V2).c:251612) [ci_lift, frame]
void * FUN_005f4e80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  pfVar1 = FUN_00453920(local_24);
  FUN_0041cb40(param_1,pfVar1);
  return param_1;
}
#undef local_24

// FUN_005f4eb0 @ 0x005f4eb0 (SporeApp(V2).c:251625) [vcall_this]
void FUN_005f4eb0(void *this, undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if (*(void **)((int)this + 4) != (void *)0x0) {
    FUN_0080e980(*(void **)((int)this + 4),param_1);
  }
  iVar5 = 0;
  iVar4 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2;
  if (0 < iVar4) {
    piVar1 = *(int **)((int)this + 8);
    piVar6 = piVar1;
    while ((undefined4 *)*piVar6 != param_1) {
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
      if (iVar4 <= iVar5) {
        return;
      }
    }
    puVar2 = *(undefined4 **)(*(int *)((int)this + 0xc) + -4);
    puVar3 = (undefined4 *)piVar1[iVar5];
    if (puVar2 != puVar3) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[0x10] = puVar2[0x10] + 1;
      }
      piVar1[iVar5] = (int)puVar2;
      if (puVar3 != (undefined4 *)0x0) {
        if ((int)puVar3[0x10] < 2) {
          (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
        }
        else {
          puVar3[0x10] = puVar3[0x10] + -1;
        }
      }
    }
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -4;
    puVar2 = (undefined4 *)**(int **)((int)this + 0xc);
    if (puVar2 != (undefined4 *)0x0) {
      if (1 < (int)puVar2[0x10]) {
        puVar2[0x10] = puVar2[0x10] + -1;
        return;
      }
      (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
    }
  }
  return;
}

// FUN_005f5080 @ 0x005f5080 (SporeApp(V2).c:251721) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015f1ce4
#undef DAT_015f1ce8
#undef DAT_015f1cec
#define DAT_015f1ce4 (*(float *)GIMG(0x15f1ce4))
#define DAT_015f1ce8 (*(undefined4 *)GIMG(0x15f1ce8))
#define DAT_015f1cec (*(undefined4 *)GIMG(0x15f1cec))
void FUN_005f5080_ghidra(int param_1)
{
  GHIDRA_FRAME(0xba8);
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  float fVar4;
  float unaff_EBX;
  float fVar5;
#define local_ba8 GHIDRA_FVAR(int, 0xba8)
#define local_ba4 GHIDRA_FVAR(undefined4, 0xba4)
#define local_ba0 GHIDRA_FVAR(undefined4, 0xba0)
#define local_b9c GHIDRA_FVAR(undefined4, 0xb9c)
#define local_b98 GHIDRA_FVAR(undefined4, 0xb98)
#define local_b94 GHIDRA_FVAR(undefined4, 0xb94)
#define local_b90 GHIDRA_FVAR(int, 0xb90)
#define local_b8c GHIDRA_FVAR(undefined4, 0xb8c)
#define local_b88 GHIDRA_FVAR(undefined4, 0xb88)
#define local_b84 GHIDRA_FVAR(undefined4, 0xb84)
#define local_b80 GHIDRA_FARR(undefined1, [16], 0xb80)
#define local_b70 GHIDRA_FARR(undefined4, [8], 0xb70)
#define local_b50 GHIDRA_FARR(undefined4, [724], 0xb50)
  
  local_b98 = 0;
  local_b94 = 0;
  local_b8c = DAT_015f1e14;
  local_b88 = DAT_015f1e18;
  local_b84 = DAT_015f1e1c;
  local_ba4 = DAT_015f1e20;
  local_ba0 = DAT_015f1e24;
  local_b9c = DAT_015f1e28;
  puVar3 = local_b70;
  local_ba8 = 4;
  do {
    *(undefined2 *)(puVar3 + -3) = 0;
    *(undefined2 *)((int)puVar3 + -10) = 0;
    puVar3[-2] = DAT_015f1ce4;
    puVar3[-1] = DAT_015f1ce8;
    *puVar3 = DAT_015f1cec;
    puVar3[1] = 0x3f800000;
    puVar3[2] = DAT_015f1e14;
    puVar3[3] = DAT_015f1e18;
    puVar3[5] = DAT_015f1e20;
    puVar3[4] = DAT_015f1e1c;
    puVar3[8] = DAT_015f1e2c;
    puVar3[9] = DAT_015f1e30;
    puVar3[6] = DAT_015f1e24;
    puVar3[10] = DAT_015f1e34;
    puVar3[7] = DAT_015f1e28;
    *(undefined2 *)(puVar3 + 0x14) = 0;
    *(undefined2 *)((int)puVar3 + 0x52) = 0;
    puVar3[0x15] = DAT_015f1ce4;
    puVar3[0x16] = DAT_015f1ce8;
    puVar3[0x17] = DAT_015f1cec;
    puVar3[0x18] = 0x3f800000;
    puVar3[0x19] = DAT_015f1e14;
    puVar3[0x1a] = DAT_015f1e18;
    puVar3[0x1b] = DAT_015f1e1c;
    puVar3[0x1c] = DAT_015f1e20;
    puVar3[0x1d] = DAT_015f1e24;
    puVar3[0x1e] = DAT_015f1e28;
    puVar3[0x1f] = DAT_015f1e2c;
    puVar3[0x20] = DAT_015f1e30;
    puVar3[0x21] = DAT_015f1e34;
    *(undefined2 *)(puVar3 + 0x2b) = 0;
    *(undefined2 *)((int)puVar3 + 0xae) = 0;
    puVar3[0x2c] = DAT_015f1ce4;
    puVar3[0x2d] = DAT_015f1ce8;
    puVar3[0x2e] = DAT_015f1cec;
    puVar3[0x2f] = 0x3f800000;
    puVar3[0x30] = DAT_015f1e14;
    puVar3[0x31] = DAT_015f1e18;
    puVar3[0x32] = DAT_015f1e1c;
    puVar3[0x33] = DAT_015f1e20;
    puVar3[0x34] = DAT_015f1e24;
    puVar3[0x35] = DAT_015f1e28;
    puVar3[0x36] = DAT_015f1e2c;
    puVar3[0x37] = DAT_015f1e30;
    puVar3[0x38] = DAT_015f1e34;
    *(undefined2 *)(puVar3 + 0x42) = 0;
    *(undefined2 *)((int)puVar3 + 0x10a) = 0;
    puVar3[0x43] = DAT_015f1ce4;
    puVar3[0x44] = DAT_015f1ce8;
    puVar3[0x45] = DAT_015f1cec;
    puVar3[0x46] = 0x3f800000;
    puVar3[0x47] = DAT_015f1e14;
    puVar3[0x48] = DAT_015f1e18;
    puVar3[0x49] = DAT_015f1e1c;
    puVar3[0x4a] = DAT_015f1e20;
    puVar3[0x4b] = DAT_015f1e24;
    puVar3[0x4c] = DAT_015f1e28;
    puVar3[0x4d] = DAT_015f1e2c;
    puVar3[0x4e] = DAT_015f1e30;
    puVar3[0x4f] = DAT_015f1e34;
    *(undefined2 *)(puVar3 + 0x59) = 0;
    *(undefined2 *)((int)puVar3 + 0x166) = 0;
    puVar3[0x5a] = DAT_015f1ce4;
    puVar3[0x5b] = DAT_015f1ce8;
    puVar3[0x5c] = DAT_015f1cec;
    puVar3[0x5d] = 0x3f800000;
    puVar3[0x5e] = DAT_015f1e14;
    puVar3[0x5f] = DAT_015f1e18;
    puVar3[0x60] = DAT_015f1e1c;
    puVar3[0x61] = DAT_015f1e20;
    puVar3[0x62] = DAT_015f1e24;
    puVar3[99] = DAT_015f1e28;
    puVar3[100] = DAT_015f1e2c;
    puVar3[0x65] = DAT_015f1e30;
    puVar3[0x66] = DAT_015f1e34;
    *(undefined2 *)(puVar3 + 0x70) = 0;
    *(undefined2 *)((int)puVar3 + 0x1c2) = 0;
    puVar3[0x71] = DAT_015f1ce4;
    puVar3[0x72] = DAT_015f1ce8;
    puVar3[0x73] = DAT_015f1cec;
    puVar3[0x74] = 0x3f800000;
    puVar3[0x75] = DAT_015f1e14;
    puVar3[0x76] = DAT_015f1e18;
    puVar3[0x77] = DAT_015f1e1c;
    puVar3[0x78] = DAT_015f1e20;
    puVar3[0x79] = DAT_015f1e24;
    puVar3[0x7a] = DAT_015f1e28;
    puVar3[0x7b] = DAT_015f1e2c;
    puVar3[0x7c] = DAT_015f1e30;
    puVar3[0x7d] = DAT_015f1e34;
    *(undefined2 *)(puVar3 + 0x87) = 0;
    *(undefined2 *)((int)puVar3 + 0x21e) = 0;
    puVar3[0x88] = DAT_015f1ce4;
    puVar3[0x89] = DAT_015f1ce8;
    puVar3[0x8a] = DAT_015f1cec;
    puVar3[0x8b] = 0x3f800000;
    puVar3[0x8c] = DAT_015f1e14;
    puVar3[0x8d] = DAT_015f1e18;
    puVar3[0x8e] = DAT_015f1e1c;
    puVar3[0x8f] = DAT_015f1e20;
    puVar3[0x90] = DAT_015f1e24;
    puVar3[0x91] = DAT_015f1e28;
    puVar3[0x92] = DAT_015f1e2c;
    puVar3[0x93] = DAT_015f1e30;
    puVar3[0x94] = DAT_015f1e34;
    *(undefined2 *)(puVar3 + 0x9e) = 0;
    *(undefined2 *)((int)puVar3 + 0x27a) = 0;
    puVar3[0x9f] = DAT_015f1ce4;
    puVar3[0xa0] = DAT_015f1ce8;
    puVar3[0xa1] = DAT_015f1cec;
    puVar3[0xa2] = 0x3f800000;
    puVar3[0xa3] = DAT_015f1e14;
    puVar3[0xa4] = DAT_015f1e18;
    puVar3[0xa5] = DAT_015f1e1c;
    puVar3[0xa6] = DAT_015f1e20;
    puVar3[0xa7] = DAT_015f1e24;
    puVar3[0xa8] = DAT_015f1e28;
    puVar3[0xa9] = DAT_015f1e2c;
    puVar3[0xaa] = DAT_015f1e30;
    puVar3[0xab] = DAT_015f1e34;
    puVar3 = puVar3 + 0xb8;
    local_ba8 = local_ba8 + -1;
  } while (local_ba8 != 0);
  puVar3 = *(undefined4 **)(param_1 + 0x118);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = (int *)*puVar3;
    local_b90 = param_1;
    fVar4 = (float)(**(code **)(*piVar1 + 0xe8))((void *)(piVar1), puVar3,local_b80,0x20);
    if (0 < (int)fVar4) {
      puVar3 = local_b50;
      fVar5 = fVar4;
      do {
        (**(code **)(*piVar1 + 0x80))
                  ((void *)(piVar1), *(undefined4 *)(param_1 + 0x118),*puVar3,&local_ba4,&local_ba0,0);
        (**(code **)(*piVar1 + 0x74))
                  ((void *)(piVar1), *(undefined4 *)(param_1 + 0x118),*puVar3,
                   (fVar4 - unaff_EBX) * (float)puVar3[7] + unaff_EBX,0);
        puVar3 = puVar3 + 0x17;
        fVar5 = (float)((int)fVar5 + -1);
      } while (fVar5 != 0.0);
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_00458f60(*(int *)(param_1 + 0x118),piVar1,*(undefined4 *)(param_1 + 0x40),
                   *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),'\0');
    }
    if ((0 < (int)fVar4) &&
       (cVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + 0x90) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x118) + 0x90)), 0x1cbb2f62),
       cVar2 == '\0')) {
      (**(code **)(*piVar1 + 0x10c))((void *)(piVar1), *(undefined4 *)(param_1 + 0x118),0);
    }
  }
  *(undefined1 *)(param_1 + 0x160) = 0;
  return;
}
#undef local_ba8
#undef local_ba4
#undef local_ba0
#undef local_b9c
#undef local_b98
#undef local_b94
#undef local_b90
#undef local_b8c
#undef local_b88
#undef local_b84
#undef local_b80
#undef local_b70
#undef local_b50
#undef DAT_015f1ce4
#undef DAT_015f1ce8
#undef DAT_015f1cec
#define DAT_015f1ce4 (*(undefined4 *)GIMG(0x15f1ce4))
#define DAT_015f1ce8 (*(float *)GIMG(0x15f1ce8))
#define DAT_015f1cec (*(float *)GIMG(0x15f1cec))

// FUN_005f58f0 @ 0x005f58f0 (SporeApp(V2).c:251912)
void FUN_005f58f0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x14c);
  if (puVar1 < *(undefined4 **)((int)this + 0x150)) {
    *(undefined4 **)((int)this + 0x14c) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      return;
    }
  }
  else {
    FUN_004e3e10((void *)((int)this + 0x148),puVar1,param_1);
  }
  return;
}

// FUN_005f5930 @ 0x005f5930 (SporeApp(V2).c:251935)
void FUN_005f5930(undefined4 *param_1)
{
  void *pvVar1;
  ushort *puVar2;
  int iVar3;
  
  pvVar1 = (void *)*param_1;
  puVar2 = (ushort *)param_1[1];
  FUN_00f339d0(puVar2,puVar2,pvVar1);
  iVar3 = (int)puVar2 - (int)pvVar1;
  iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x6db6db6d) >> 0x20) - iVar3;
  param_1[1] = param_1[1] + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x38;
  return;
}

// FUN_005f5970 @ 0x005f5970 (SporeApp(V2).c:251953)
void FUN_005f5970(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)*param_1;
  piVar2 = (int *)param_1[1];
  piVar3 = FUN_005f4e10(piVar2,piVar2,piVar1);
  FUN_005f3680(piVar3,(int *)param_1[1]);
  param_1[1] = param_1[1] + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  return;
}

// FUN_005f59b0 @ 0x005f59b0 (SporeApp(V2).c:251970) [ci_lift, regvars, stackref, vcall_this]
undefined4 * FUN_005f59b0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined4 stack0xfffffffc;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)this + 4) != 0) {
    iVar1 = FUN_0067cad0();
    piVar2 = (int *)FUN_006c10e0(iVar1);
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,param_2,0x26);
    puVar3[1] = puVar3[1] | 0x2000;
    FUN_0080fc50(*(void **)((int)this + 4),puVar3);
    FUN_0080d7c0(*(void **)((int)this + 4),*(undefined1 *)this);
    return puVar3;
  }
  if (*(int *)((int)this + 0x2c) != 0) {
    piVar2 = (int *)FUN_0080db70(*(int *)((int)this + 0x2c));
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,param_2,0x22);
    puVar3[1] = puVar3[1] | 0x2000;
    puVar3[0x10] = puVar3[0x10] + 1;
    piVar2 = *(int **)((int)this + 0xc);
    if (piVar2 < *(int **)((int)this + 0x10)) {
      *(int **)((int)this + 0xc) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)puVar3;
        puVar3[0x10] = puVar3[0x10] + 1;
      }
    }
    else {
      FUN_00423c40((void *)((int)this + 8),piVar2,(int *)&stack0xfffffffc);
    }
    if (puVar3 != (undefined4 *)0x0) {
      if (1 < (int)puVar3[0x10]) {
        puVar3[0x10] = puVar3[0x10] + -1;
        return puVar3;
      }
      (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
    }
    return puVar3;
  }
  return (undefined4 *)0x0;
}

// FUN_005f5aa0 @ 0x005f5aa0 (SporeApp(V2).c:252016) [vcall_this]
void FUN_005f5aa0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (*(void **)(param_1 + 4) == (void *)0x0) {
    if (*(int *)(param_1 + 0x20) == 0) {
      return;
    }
    piVar1 = *(int **)(param_1 + 8);
    piVar2 = *(int **)(param_1 + 0xc);
    piVar4 = FUN_005f4e10(piVar2,piVar2,piVar1);
    FUN_005f3680(piVar4,*(int **)(param_1 + 0xc));
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
    if (*(int *)(param_1 + 0x1c) == 0) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x20) + 0x3c))((void *)(*(int *)(param_1 + 0x20)), *(int *)(param_1 + 0x1c));
  }
  else {
    FUN_0080ea50(*(void **)(param_1 + 4));
    FUN_008eb830(*(void **)(param_1 + 4),(int *)0x0);
    if (*(int *)(param_1 + 0x1c) == 0) {
      return;
    }
    iVar3 = FUN_00401020();
    FUN_005f0380(iVar3);
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00a05270(piVar1);
  return;
}

// FUN_005f5b40 @ 0x005f5b40 (SporeApp(V2).c:252058) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_005f5b40_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_005f5bc3();
  extern uint LAB_005f5d94();
  undefined4 stack0xffffffe0;
  undefined1 *this_00;
  undefined *puVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 unaff_EBX;
  int unaff_EDI;
  bool bVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar5 = param_1;
  if (*param_1 == 0) {
    return;
  }
  if (*(char *)((int)this + 0xe9) != '\0') {
    return;
  }
  this_00 = (undefined1 *)((int)this + 0x10);
  *(undefined1 *)((int)this + 0x162) = 1;
  if (*(void **)((int)this + 0x14) != (void *)0x0) {
    FUN_0080d7c0(*(void **)((int)this + 0x14),0);
  }
  if (*(int *)((int)this + 0x3c) != 0) {
    (**(code **)(**(int **)((int)this + 0x34) + 0x88))((void *)(*(int *)((int)this + 0x34)), 0);
  }
  *this_00 = 0;
  puVar1 = (undefined *)piVar5[1];
  if (puVar1 < (undefined *)0x2b978c47) {
    if (puVar1 == (undefined *)0x2b978c46) {
LAB_005f5c82: ;
      piVar5 = (int *)FUN_005f3930(this_00,piVar5,*(int **)((int)this + 0xf4),
                                   *(int *)((int)this + 0x58));
      FUN_0059acb0((int *)((int)this + 0xf0),piVar5);
      FUN_00478db0((void *)((int)this + 0x118),*(int *)(*(int *)((int)this + 0xf0) + 0x180));
      *(undefined1 *)((int)this + 0xeb) = 1;
      *(undefined1 *)((int)this + 0x164) = 1;
      if (*(int *)((int)this + 0xf8) != 0) {
        FUN_005f2d00(this,*(int *)((int)this + 0xf8),*(char *)((int)this + 0xfc));
      }
      *(undefined1 *)((int)this + 0x16a) = 0;
      return;
    }
    if (puVar1 < (undefined *)0xe6bce6) {
      if (((puVar1 != (undefined *)0xe6bce5) && (puVar1 != (undefined *)0x0)) &&
         (puVar1 != &DAT_00b1b104)) {
        return;
      }
LAB_005f5bc3: ;
      local_18 = *piVar5;
      param_1 = (int *)0x0;
      piStack_14 = (int *)PropertyManager();
      iVar11 = *piStack_14;
      piVar3 = FUN_00a16f40((int *)&param_1);
      iVar9 = piVar5[2];
      iVar8 = *piVar5;
      cVar2 = (**(code **)(iVar11 + 0x2c))(iVar8,iVar9,piVar3);
      uVar10 = unaff_EBX;
      iVar11 = unaff_EDI;
      if (cVar2 != '\0') {
        local_18 = 0;
        piStack_14 = (int *)0x0;
        uStack_10 = 0;
        uVar4 = FUN_006a1250(piStack_8,0x13c6a371,&local_18,iVar8,iVar9);
        uVar10 = uStack_10;
        iVar11 = local_18;
        if (((char)uVar4 == '\0') &&
           (uVar4 = FUN_006a1250(piStack_8,0x22e8410,&local_18,iVar8,iVar9), uVar10 = unaff_EBX,
           iVar11 = unaff_EDI, (char)uVar4 != '\0')) {
          piVar5 = (int *)FUN_00401010();
          (**(code **)(*piVar5 + 0x4c))((void *)(piVar5), &local_18,&stack0xffffffe0);
          uVar10 = uStack_10;
          iVar11 = local_18;
        }
      }
      puVar6 = FUN_005f59b0(this_00,iVar11,uVar10);
      FUN_00478db0((void *)((int)this + 0x118),(int)puVar6);
      *(undefined1 *)((int)this + 0xeb) = 0;
      if (piStack_8 == (int *)0x0) {
        return;
      }
      (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      return;
    }
    if (puVar1 == (undefined *)0x2399be55) goto LAB_005f5d94;
    bVar7 = puVar1 == (undefined *)0x24682294;
  }
  else {
    if (puVar1 < (undefined *)0x438f6348) {
      if (puVar1 != (undefined *)0x438f6347) {
        if (puVar1 == (undefined *)0x2f4e681b) goto LAB_005f5bc3;
        if (puVar1 != (undefined *)0x3d97a8e4) {
          return;
        }
      }
      goto LAB_005f5c82;
    }
    bVar7 = puVar1 == (undefined *)0x476a98c7;
  }
  if (!bVar7) {
    return;
  }
LAB_005f5d94: ;
  piStack_14 = (int *)0x2ea8fb98;
  uStack_10 = 0x40101;
  piVar3 = (int *)FUN_00401010();
  (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), piVar5,&piStack_14);
  puVar6 = FUN_005f59b0(this_00,*piVar5,piVar5[2]);
  FUN_00478db0((void *)((int)this + 0x118),(int)puVar6);
  *(undefined1 *)((int)this + 0xeb) = 1;
  return;
}
#undef local_18
#undef piStack_14
#undef uStack_10
#undef piStack_8

// FUN_005f5df0 @ 0x005f5df0 (SporeApp(V2).c:252184) [vcall_this]
void FUN_005f5df0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  ushort *puVar5;
  int *piVar6;
  int iVar7;
  
  puVar1 = *(undefined4 **)(param_1 + 0x118);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x118) = 0;
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  piVar2 = *(int **)(param_1 + 0x11c);
  piVar3 = *(int **)(param_1 + 0x120);
  piVar6 = FUN_005f4e10(piVar3,piVar3,piVar2);
  FUN_005f3680(piVar6,*(int **)(param_1 + 0x120));
  *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + ((int)piVar3 - (int)piVar2 >> 2) * -4;
  pvVar4 = *(void **)(param_1 + 0x130);
  puVar5 = *(ushort **)(param_1 + 0x134);
  FUN_00f339d0(puVar5,puVar5,pvVar4);
  iVar7 = (int)puVar5 - (int)pvVar4;
  iVar7 = (int)((ulonglong)((longlong)iVar7 * 0x6db6db6d) >> 0x20) - iVar7;
  *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + ((iVar7 >> 5) - (iVar7 >> 0x1f)) * 0x38;
  piVar2 = *(int **)(param_1 + 0x104);
  piVar3 = *(int **)(param_1 + 0x108);
  piVar6 = FUN_005f4e10(piVar3,piVar3,piVar2);
  FUN_005f3680(piVar6,*(int **)(param_1 + 0x108));
  *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + ((int)piVar3 - (int)piVar2 >> 2) * -4;
  FUN_0050f740((undefined4 *)(param_1 + 0x148),*(undefined4 **)(param_1 + 0x148),
               *(undefined4 **)(param_1 + 0x14c));
  piVar2 = *(int **)(param_1 + 0xf0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xf0) = 0;
    FUN_00a05270(piVar2);
  }
  FUN_005f5aa0(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x164) = 0;
  return;
}

// FUN_005f5f20 @ 0x005f5f20 (SporeApp(V2).c:252235) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_005f5f20_ghidra(void *this, int *param_1)
{
  extern uint LAB_005f5fa1();
  undefined4 stack0xfffffff0;
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (((*param_1 == *(int *)((int)this + 0x4c)) && (param_1[1] == *(int *)((int)this + 0x50))) &&
     (param_1[2] == *(int *)((int)this + 0x54))) {
    return;
  }
  FUN_005f5df0((int)this);
  (**(code **)(*(int *)this + 0x28))((void *)(this), param_1);
  *(undefined1 *)((int)this + 0x163) = 0;
  *(undefined1 *)((int)this + 0x161) = 0;
  *(undefined1 *)((int)this + 0x162) = 0;
  if (*(int *)((int)this + 0x60) != 0) {
    uVar3 = FUN_00401d90((int)param_1);
    if ((char)uVar3 == '\0') {
      piVar4 = (int *)FUN_00401010();
      cVar2 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), param_1,1);
      if (cVar2 == '\0') goto LAB_005f5fa1;
      bVar1 = true;
    }
    else {
  LAB_005f5fa1: ;
      bVar1 = false;
    }
    piVar4 = (int *)FUN_0067dcd0();
    cVar2 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &stack0xfffffff0,0,0,0,0,0);
    if ((cVar2 != '\0') && (*(char *)((int)this + 0x16c) == '\0')) {
      FUN_00807bb0(*(int **)((int)this + 0x60),(float *)&stack0xfffffff0,0xffffffff);
    }
    *(undefined4 *)((int)this + 0xc4) = 0;
    *(undefined4 *)((int)this + 0xc0) = 0x3f800000;
    if (*(char *)((int)this + 0x16c) == '\0') {
      FUN_00804fc0(*(int **)((int)this + 0x60),0.0);
    }
    if (bVar1) {
      *(undefined1 *)((int)this + 0x163) = 1;
    }
  }
  if ((*(char *)((int)this + 0xe8) == '\0') && (*(char *)((int)this + 0xe9) == '\0')) {
    FUN_005f5b40(this,(int *)((int)this + 0x4c));
  }
  *(undefined1 *)((int)this + 0x169) = 0;
  uVar3 = FUN_005f36d0(*(int **)((int)this + 0x50));
  *(undefined4 *)((int)this + 0x174) = uVar3;
  *(undefined1 *)((int)this + 0x160) = 0;
  return;
}

// FUN_005f6090 @ 0x005f6090 (SporeApp(V2).c:252293) [frame, vcall_this]
void FUN_005f6090(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *this;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this = (int *)(param_1 + 0x104);
  uVar7 = *(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104) >> 2;
  uVar6 = 0;
  if (uVar7 != 0) {
    do {
      FUN_005f4eb0((void *)(param_1 + 0x10),*(undefined4 **)(*this + uVar6 * 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar7);
  }
  piVar1 = (int *)*this;
  piVar2 = *(int **)(param_1 + 0x108);
  piVar3 = FUN_005f4e10(piVar2,piVar2,piVar1);
  FUN_005f3680(piVar3,*(int **)(param_1 + 0x108));
  *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  iVar4 = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148);
  iVar5 = iVar4 >> 0x1f;
  if (iVar4 / 0xc + iVar5 != iVar5) {
    iVar4 = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148);
    iVar5 = iVar4 >> 0x1f;
    iVar8 = 0;
    local_4 = 0;
    if (iVar4 / 0xc + iVar5 != iVar5) {
      do {
        iVar5 = *(int *)(param_1 + 0x148);
        if ((*(int *)(iVar8 + iVar5) != 0) &&
           (local_8 = FUN_005f59b0((void *)(param_1 + 0x10),*(undefined4 *)(iVar5 + iVar8),
                                   *(undefined4 *)(iVar5 + 8 + iVar8)), local_8 != (undefined4 *)0x0
           )) {
          local_8[0x10] = local_8[0x10] + 1;
          piVar1 = *(int **)(param_1 + 0x108);
          if (piVar1 < *(int **)(param_1 + 0x10c)) {
            *(int **)(param_1 + 0x108) = piVar1 + 1;
            if (piVar1 != (int *)0x0) {
              *piVar1 = (int)local_8;
              local_8[0x10] = local_8[0x10] + 1;
            }
          }
          else {
            FUN_00423c40(this,piVar1,(int *)&local_8);
          }
          if (local_8 != (undefined4 *)0x0) {
            if ((int)local_8[0x10] < 2) {
              (**(code **)(*(int *)*local_8 + 0x170))((void *)(*local_8), local_8,(uint)local_8[1] >> 0x1f);
            }
            else {
              local_8[0x10] = local_8[0x10] + -1;
            }
          }
        }
        local_4 = local_4 + 1;
        iVar8 = iVar8 + 0xc;
      } while (local_4 < (uint)((*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148)) / 0xc));
    }
  }
  iVar5 = (int)((ulonglong)
                ((longlong)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148)) * -0x2aaaaaab) >>
               0x20);
  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + ((iVar5 >> 1) - (iVar5 >> 0x1f)) * 0xc;
  return;
}
#undef local_8
#undef local_4

// FUN_005f6260 @ 0x005f6260 (SporeApp(V2).c:252393) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005f6260_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0xffffff80;
  char cVar1;
  undefined4 unaff_ESI;
  int iVar2;
  int iVar3;
  int *piVar4;
#define local_7c GHIDRA_FARR(int, [4], 0x7c)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define auStack_68 GHIDRA_FARR(undefined1, [104], 0x68)
  
  if (*(char *)(param_1 + 0x165) != '\0') {
    iVar3 = 0;
    if ((((*(int *)(param_1 + 0x118) != 0) &&
         (piVar4 = *(int **)(*(int *)(param_1 + 0x118) + 0x90), piVar4 != (int *)0x0)) &&
        (local_7c[0] = param_1, cVar1 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), 0x2a907b6), cVar1 != '\0')) &&
       (cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + 0x90) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x118) + 0x90)), 0x4ff954a),
       cVar1 != '\0')) {
      piVar4 = *(int **)(*(int *)(param_1 + 0x118) + 0x90);
      FUN_006a0c30(piVar4,(int *)0x2a907b6,(int)&stack0xffffff80,local_7c,unaff_ESI);
      uStack_6c = 0;
      FUN_006a0ae0(*(int **)(*(int *)(param_1 + 0x118) + 0x90),(int *)0x4ff954a,(int)&uStack_6c,
                   auStack_68,piVar4);
      iVar2 = *(int *)(param_1 + 0x120) - *(int *)(param_1 + 0x11c) >> 2;
      if (0 < iVar2) {
        do {
          FUN_005f4eb0((void *)(param_1 + 0x10),
                       *(undefined4 **)(*(int *)(param_1 + 0x11c) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar2);
      }
      FUN_005f5970((int *)(param_1 + 0x11c));
      FUN_005f5930((undefined4 *)(param_1 + 0x130));
    }
  }
  return;
}
#undef local_7c
#undef uStack_6c
#undef auStack_68

// FUN_005f6500 @ 0x005f6500 (SporeApp(V2).c:252436) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_005f6500_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_005f67ad();
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined1 unaff_retaddr;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [8], 0x20)
  
  local_28 = 0;
  cVar1 = (**(code **)(*param_1 + 0x78))((void *)(param_1), &local_28);
  if (cVar1 != '\0') {
    piVar5 = param_1 + 0x5d;
    *piVar5 = 0;
    FUN_006a12a0(unaff_EBX,0xb4a08d14,piVar5,unaff_ESI,unaff_EBP);
    if (param_1[5] == 0) {
      if (param_1[0xf] == 0) goto LAB_005f67ad;
      iVar2 = GetInnerB(param_1[0xf]);
    }
    else {
      iVar2 = rw_movie_BufferedWriter_GetBuffer(param_1[5]);
    }
    if (((iVar2 != 0) && (*piVar5 != 0)) && (iVar2 = FUN_00401020(), iVar2 != 0)) {
      iVar2 = FUN_00401020();
      iVar2 = FUN_01137690(iVar2);
      if (iVar2 != 0) {
        iVar2 = FUN_005f2740((int)(param_1 + 4));
        iVar3 = FUN_00401020();
        FUN_005f0320(iVar3);
        iVar3 = FUN_00401020();
        piVar4 = (int *)FUN_01137690(iVar3);
        (**(code **)(*piVar4 + 0x34))((void *)(piVar4), *piVar5,iVar2);
        iVar2 = FUN_00401020();
        piVar5 = (int *)FUN_01137690(iVar2);
        iVar2 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        if (iVar2 != 0) {
          uStack_24 = 0x40000000;
          FUN_0040cf10(unaff_EBX,0x700db77d,&uStack_24);
          iVar2 = FUN_00401020();
          piVar5 = (int *)FUN_01137690(iVar2);
          piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          piVar5 = (int *)FUN_00572790(piVar5);
          FUN_010171e0(piVar5,uStack_24);
          (**(code **)(*piVar5 + 0x50))((void *)(piVar5));
          FUN_005a2370((int)piVar5);
          uStack_24 = uStack_24 & 0xffffff00;
          FUN_00407190(unaff_EBX,0x937e6619,(undefined1 *)&uStack_24);
          FUN_005a2000(piVar5,(char)uStack_24);
          aiStack_20[0] = 0;
          FUN_006a12a0(unaff_EBX,0xb00db8c8,aiStack_20,unaff_ESI,unaff_EBP);
          if (aiStack_20[0] != 0) {
            iVar2 = FUN_0067cad0();
            FUN_0080dc50(iVar2);
          }
          aiStack_20[1] = 0;
          aiStack_20[2] = 0;
          aiStack_20[3] = 0;
          aiStack_20[4] = 0;
          aiStack_20[5] = 0;
          aiStack_20[6] = 0;
          uVar6 = FUN_006a1250(unaff_EBX,0x149c4d75,aiStack_20 + 1,unaff_ESI,unaff_EBP);
          if ((char)uVar6 != '\0') {
            aiStack_20[3] = DAT_0151c630;
            FUN_005f58f0(param_1,aiStack_20 + 1);
          }
          uVar6 = FUN_006a1250(unaff_EBX,0x149c4d69,aiStack_20 + 4,unaff_ESI,unaff_EBP);
          if ((char)uVar6 != '\0') {
            aiStack_20[6] = DAT_0151c630;
            FUN_005f58f0(param_1,aiStack_20 + 4);
          }
          (**(code **)(*param_1 + 0x7c))((void *)(param_1));
          FUN_005f6090((int)param_1);
          local_28 = 0;
          FUN_006a12a0(unaff_EBX,0x35383c76,&local_28,unaff_ESI,unaff_EBP);
          if (local_28 != 0) {
            piVar4 = (int *)param_1[0x51];
            piVar5 = param_1 + 0x51;
            if (piVar4 != (int *)0x0) {
              *piVar5 = 0;
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
            }
            if (param_1[0xf] == 0) {
              puVar7 = (uint *)0x0;
            }
            else {
              puVar7 = (uint *)FUN_0080db90(param_1[0xf]);
            }
            uStack_24 = *puVar7;
            piVar4 = FUN_00a16f40(piVar5);
            (**(code **)(uStack_24 + 8))(local_28,0,piVar4);
            if ((int *)*piVar5 != (int *)0x0) {
              (**(code **)(*(int *)*piVar5 + 8))((void *)(*piVar5), 0);
            }
          }
        }
        *(undefined4 *)((int)param_1 + 0x16d) = 0;
        *(undefined1 *)((int)param_1 + 0x171) = 0;
        *(undefined1 *)(param_1 + 0x5b) = unaff_retaddr;
      }
    }
  }
LAB_005f67ad: ;
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return;
}
#undef local_28
#undef uStack_24
#undef aiStack_20

// FUN_005f67d0 @ 0x005f67d0 (SporeApp(V2).c:252555) [vcall_this]
void FUN_005f67d0(undefined1 *param_1)
{
  int iVar1;
  void *this;
  int *piVar2;
  
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x44))((void *)(*(int *)(param_1 + 0x28)));
    piVar2 = *(int **)(param_1 + 0x28);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_005f5aa0((int)param_1);
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    FUN_0080dda0(*(void **)(param_1 + 4),(int *)0x0,'\0');
    iVar1 = FUN_0067cad0();
    if (iVar1 != 0) {
      piVar2 = *(int **)(param_1 + 4);
      this = (void *)FUN_0067cad0();
      FUN_0080f7c0(this,piVar2);
    }
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 4) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x20))((void *)(*(int *)(param_1 + 0x20)));
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x88))((void *)(*(int *)(param_1 + 0x24)), 0);
    FUN_0080dfc0(*(int *)(param_1 + 0x2c));
    iVar1 = *(int *)(param_1 + 0x2c);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      FUN_0080df80(iVar1);
    }
  }
  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  *param_1 = 0;
  return;
}

// FUN_005f68a0 @ 0x005f68a0 (SporeApp(V2).c:252613) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005f68a0_ghidra(int *param_1)
{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  puVar2 = FUN_00804500();
  bVar1 = rw_graphics_BlendShape_HasTangents((int)puVar2);
  if (bVar1) {
    if (param_1 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
    }
    iVar4 = FUN_006c10e0((int)puVar2);
    if (iVar3 == iVar4) {
      puVar2 = FUN_00804500();
      FUN_00803bd0(puVar2,'\0');
    }
  }
  if ((int *)param_1[0x51] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x51] + 0xc))(1);
    piVar5 = (int *)param_1[0x51];
    if (piVar5 != (int *)0x0) {
      param_1[0x51] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  FUN_005f5df0((int)param_1);
  FUN_005f67d0((undefined1 *)(param_1 + 4));
  if ((char)param_1[0x5b] != '\0') {
    *(undefined1 *)(param_1 + 0x5b) = 0;
    iVar3 = FUN_00401020();
    FUN_005f0320(iVar3);
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 0x108))(param_1);
    piVar5 = (int *)param_1[0x17];
    if (piVar5 != (int *)0x0) {
      param_1[0x17] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if ((param_1[0x18] != 0) && (piVar5 = (int *)param_1[0x18], piVar5 != (int *)0x0)) {
    param_1[0x18] = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = (int *)SP_MessageServer();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), param_1 + 3,0x695e243,0xffffd8f1);
  }
  return;
}

// FUN_005f69a0 @ 0x005f69a0 (SporeApp(V2).c:252675) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005f69a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define auStack_54 GHIDRA_FARR(undefined4, [9], 0x54)
#define afStack_30 GHIDRA_FARR(float, [12], 0x30)
  
  *(undefined1 *)(param_1 + 0x161) = 1;
  *(undefined1 *)(param_1 + 0x162) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  FUN_005f5080(param_1);
  local_58 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_58;
  if (local_58 != (int *)0x0) {
    local_58 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar10 = *(undefined4 *)(param_1 + 0x54);
  uVar9 = *(undefined4 *)(param_1 + 0x4c);
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if ((cVar2 != '\0') &&
     (uVar4 = FUN_006a1110((int *)&local_58,0x72a87cc2,&stack0xffffffa0,uVar9,uVar10),
     (char)uVar4 != '\0')) {
    local_58 = (int *)ghidra_f2p((ghidra_p2f((void *)(local_58)) * 0.017453292));
    pfVar5 = FUN_00453920(afStack_30);
    FUN_0041cb40(auStack_54,pfVar5);
    puVar7 = auStack_54;
    puVar8 = (undefined4 *)(param_1 + 0x98);
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  if (*(char *)(param_1 + 0x163) != '\0') {
    if (*(char *)(param_1 + 0x16c) != '\0') {
      FUN_005f40b0(param_1);
    }
    FUN_005f6260(param_1);
    FUN_005f2ee0(param_1);
  }
  if (*(char *)(param_1 + 0x160) == '\0') {
    FUN_005f3cf0(param_1);
  }
  if (&local_58 != (int **)0x0) {
    (*(code *)local_58[1])();
  }
  return;
}
#undef local_58
#undef auStack_54
#undef afStack_30

// FUN_005f6ae0 @ 0x005f6ae0 (SporeApp(V2).c:252738) [vcall_this]
void FUN_005f6ae0(int *param_1)
{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  
  piVar1 = (int *)SP_MessageServer();
  if (piVar1 != (int *)0x0) {
    if (param_1 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = param_1 + 3;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), piVar4,0x3150c27,0xffffd8f1);
  }
  iVar2 = FUN_00401020();
  pvVar3 = (void *)EA_XML_XmlReader_SourcePath(iVar2);
  if (pvVar3 != (void *)0x0) {
    if (*(void **)(param_1[0x5f] + 0x14) != (void *)0x0) {
      pvVar3 = *(void **)(param_1[0x5f] + 0x14);
    }
    FUN_005ed6c0(pvVar3);
  }
  FUN_005f68a0(param_1);
  return;
}

// FUN_005f6b40 @ 0x005f6b40 (SporeApp(V2).c:252770) [vcall_this]
void FUN_005f6b40(undefined1 *param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_005f67d0(param_1);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0080df80(*(int *)(param_1 + 0x2c));
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 4))((void *)(*(int *)(param_1 + 0x28)));
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)));
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))((void *)(*(int *)(param_1 + 0x20)));
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    FUN_00a05270(*(int **)(param_1 + 0x1c));
  }
  FUN_005f3680(*(int **)(param_1 + 8),*(int **)(param_1 + 0xc));
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005f6bc6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 4) + 8))((void *)(*(int *)(param_1 + 4)));
    return;
  }
  return;
}
