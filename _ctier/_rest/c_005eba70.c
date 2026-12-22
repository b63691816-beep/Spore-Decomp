/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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
    uVar1 = cSPUIModelsAndEffectsRenderer_GetEffectsWorld(*(int *)(param_1 + 0x2c));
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
