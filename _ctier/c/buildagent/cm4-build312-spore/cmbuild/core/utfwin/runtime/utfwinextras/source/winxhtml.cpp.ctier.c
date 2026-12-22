/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00992e00 @ 0x00992e00 (SporeApp(V2).c:893313) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00992e00_ghidra(void *this, uint param_1, uint param_2)
{
  if ((param_1 != *(uint *)((int)this + 0xa858)) || (param_2 != *(uint *)((int)this + 0xa85c))) {
    *(uint *)((int)this + 0xa85c) = param_2;
    *(uint *)((int)this + 0xa858) = param_1;
    FUN_008eba20((void *)((int)this + 0x218),param_1,param_2);
    (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00993000 @ 0x00993000 (SporeApp(V2).c:893400) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00993000_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar2 = param_1[0x8f];
  *param_1 = &PTR_thunk_FUN_0095f990_01446580;
  param_1[1] = &PTR_LAB_01446460;
  param_1[0x83] = &PTR_LAB_01446430;
  param_1[0x84] = &PTR_LAB_0144641c;
  if (iVar2 != 0) {
    FUN_008e2890(iVar2);
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
  }
  piVar3 = param_1 + 0x2a2d;
  iVar2 = 1;
  do {
    piVar1 = piVar3 + -4;
    piVar3 = piVar3 + -5;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0x2a22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a22] + 4))();
  }
  puVar4 = param_1 + 0x2a1e;
  iVar2 = 4;
  do {
    piVar3 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_008ec810(param_1 + 0x86);
  param_1[0x84] = &PTR_purecall_013eb938;
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_00993130 @ 0x00993130 (SporeApp(V2).c:893453) [code_label, regvars, vcall_this, vcall_this_var]
uint FUN_00993130(void *this, undefined4 *param_1)
{
  extern uint LAB_009931f1();
  float *pfVar1;
  code *pcVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 uVar4;
  float fVar5;
  float fVar6;
  
  if (param_1[2] != -0x710f3723) {
    uVar3 = FUN_00950bb0(this,param_1);
    return uVar3;
  }
  if (*(int **)((int)this + 0xa88c) == (int *)0x0) {
    fVar6 = 0.0;
  }
  else {
    param_1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xa88c) + 0x28))((void *)(*(int *)((int)this + 0xa88c)));
    fVar6 = (float)(int)param_1;
  }
  if (*(int **)((int)this + 0xa8a0) == (int *)0x0) {
    fVar5 = 0.0;
  }
  else {
    param_1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xa8a0) + 0x28))((void *)(*(int *)((int)this + 0xa8a0)));
    fVar5 = (float)(int)param_1;
  }
  if (fVar6 == *(float *)((int)this + 0xa8b4)) {
    pfVar1 = (float *)((int)this + 0xa8b8);
    uVar4 = CONCAT21((short)((uint)param_1 >> 0x10),
                     (fVar5 == *pfVar1) << 6 | (NAN(fVar5) || NAN(*pfVar1)) << 2 | 2U |
                     fVar5 < *pfVar1);
    if (fVar5 == *pfVar1) goto LAB_009931f1;
  }
  pcVar2 = *(code **)(**(int **)((int)this + 0xa888) + 100);
  *(float *)((int)this + 0xa8b4) = fVar6;
  *(float *)((int)this + 0xa8b8) = fVar5;
  (*pcVar2)((void *)(*(int *)((int)this + 0xa888)), -fVar6,-fVar5);
  (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  uVar4 = extraout_var;
LAB_009931f1: ;
  return CONCAT31(uVar4,1);
}

// FUN_009932c0 @ 0x009932c0 (SporeApp(V2).c:893501) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_009932c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  float10 fVar3;
  int unaff_retaddr;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
  
  piStack_10 = (int *)0x344a0b7;
  piVar1 = (int *)(**(code **)(*param_1 + 0xb4))((void *)(param_1));
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x344a654), iVar2 != 0)) {
    piVar1 = *(int **)(iVar2 + 8);
    if ((piVar1 != (int *)0x0) &&
       ((unaff_retaddr == 0x344a710 || (iVar2 = unaff_retaddr, unaff_retaddr == 0x344a711)))) {
      piStack_10 = piVar1;
      if (((*(byte *)((int)this + 0xa84c) & 2) == 0) ||
         ((*(int **)((int)this + 0xa8d8) != piVar1 ||
          (fVar3 = FUN_005ff1a0((uint *)((int)this + 0xa8c0)), (float10)0.75 < fVar3)))) {
        (**(code **)(*piVar1 + 0x24))((void *)(piVar1), &piStack_10,1);
      }
      *(int **)((int)this + 0xa8d8) = piVar1;
      iVar2 = FUN_00571e80((DWORD *)((int)this + 0xa8c0));
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return 0;
}
#undef piStack_10

// FUN_009933b0 @ 0x009933b0 (SporeApp(V2).c:893544) [frame]
undefined4 FUN_009933b0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  undefined4 uVar2;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)FUN_0095bc10(param_1,0);
  local_20 = 0;
  local_1c = 0;
  local_18 = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
  local_14 = *(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c);
  local_10 = -*(float *)((int)this + 0xa8b4);
  local_c = -*(float *)((int)this + 0xa8b8);
  local_8 = (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88)) + local_10;
  local_4 = (*(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c)) + local_c;
  FUN_008eb870((void *)((int)this + 0x218),piVar1,&local_10,&local_20);
  uVar2 = FUN_0095bb20((int)param_1);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00993490 @ 0x00993490 (SporeApp(V2).c:893574) [vcall_this]
void FUN_00993490(void *this, float *param_1)
{
  if ((*(float *)((int)this + 0xa8b4) != *param_1) || (*(float *)((int)this + 0xa8b8) != param_1[1])
     ) {
    *(float *)((int)this + 0xa8b4) = *param_1;
    *(float *)((int)this + 0xa8b8) = param_1[1];
    if (*(int **)((int)this + 0xa8a0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xa8a0) + 0x24))((void *)(*(int *)((int)this + 0xa8a0)), (int)param_1[1],0);
    }
    if (*(int **)((int)this + 0xa88c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xa88c) + 0x24))((void *)(*(int *)((int)this + 0xa88c)), (int)*param_1,0);
    }
    (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  }
  return;
}

// EA_UTFWinExtras_WinXHTML_CreateScrollbar @ 0x00993520 (SporeApp(V2).c:893594) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void EA_UTFWinExtras_WinXHTML_CreateScrollbar_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_009936a8();
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = (int *)((int)this + param_1 * 0x14 + 0xa88c);
  if (*(int *)((int)this + param_1 * 0x14 + 0xa894) == 0) {
    if ((int *)*piVar1 == (int *)0x0) {
      return;
    }
    iVar6 = *(int *)((int)this + 4);
    uVar3 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(iVar6 + 0xe0))(uVar3);
    piVar4 = (int *)*piVar1;
    if (piVar4 == (int *)0x0) {
      return;
    }
    *piVar1 = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    return;
  }
  piVar4 = (int *)*piVar1;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x2d0,8,"UTFWin/WinXHTML/Scrollbar",piVar4);
    if ((puVar5 == (uint *)0x0) || (piVar4 = FUN_00983790((int *)puVar5), piVar4 == (int *)0x0)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piVar4 + 0x83;
    }
    piVar2 = (int *)*piVar1;
    if (piVar4 != piVar2) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *piVar1 = (int)piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar4 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    iVar6 = 1;
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x200);
    piVar4 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x40,1);
    if (param_1 == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    (**(code **)(*(int *)*piVar1 + 0x14))((void *)(*piVar1), uVar3);
    iVar6 = *(int *)(iVar6 + 4);
    uVar3 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(iVar6 + 0xd8))(uVar3);
    piVar4 = (int *)*piVar1;
    if (piVar4 == (int *)0x0) goto LAB_009936a8;
  }
  if (piVar1[1] == 0) {
    piVar4 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x2c,4,"UTFWin/WinXHTML/ScrollbarDrawable",piVar4);
    if (puVar5 == (uint *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009838a0(puVar5);
    }
    iVar6 = *(int *)*piVar1;
  }
  else if ((int *)piVar1[1] == (int *)0x0) {
    iVar6 = *piVar4;
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*(int *)piVar1[1] + 0xc))(0x6ec581fd);
    iVar6 = *piVar4;
  }
  (**(code **)(iVar6 + 0x5c))(uVar3);
LAB_009936a8: ;
  piStack_4 = piVar1 + 3;
  *piStack_4 = 0x41a00000;
  piVar1[4] = 0x41a00000;
  uStack_14 = 0x16;
  uStack_10 = 0;
  iVar6 = (**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
  if (iVar6 != 0) {
    piVar1 = (int *)*piVar1;
    piVar4 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
    iVar6 = *piVar4;
    uVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), auStack_1c,0);
    uVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar3);
    (**(code **)(iVar6 + 0x10))(uVar3);
  }
  return;
}
#undef auStack_1c
#undef uStack_14
#undef uStack_10
#undef piStack_4

// FUN_00993ba0 @ 0x00993ba0 (SporeApp(V2).c:893702) [vcall_this]
void FUN_00993ba0(void *this, uint param_1, int *param_2)
{
  int *piVar1;
  
  if ((param_1 < 5) && (piVar1 = *(int **)((int)this + param_1 * 4 + 0xa864), param_2 != piVar1)) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + param_1 * 4 + 0xa864) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// sym_0WinXHTML @ 0x00993c10 (SporeApp(V2).c:893721) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 * sym_0WinXHTML_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_014463dc;
  param_1[0x84] = &PTR_purecall_01446408;
  *param_1 = &PTR_thunk_FUN_0095f990_01446580;
  param_1[1] = &PTR_LAB_01446460;
  param_1[0x83] = &PTR_LAB_01446430;
  param_1[0x84] = &PTR_LAB_0144641c;
  *(undefined1 *)(param_1 + 0x85) = 0;
  FUN_008ec790(param_1 + 0x86);
  param_1[0x2a13] = 3;
  param_1[0x2a14] = 0;
  param_1[0x2a15] = 0;
  param_1[0x2a18] = 0;
  param_1[0x2a19] = 0;
  param_1[0x2a1a] = 0;
  param_1[0x2a1b] = 0;
  param_1[0x2a1c] = 0;
  param_1[0x2a1d] = 0;
  param_1[0x2a22] = 0;
  param_1[0x2a23] = 0;
  param_1[0x2a1e] = 0;
  param_1[0x2a1f] = 0;
  param_1[0x2a20] = 0;
  param_1[0x2a21] = 0;
  param_1[0x2a24] = 0;
  param_1[0x2a28] = 0;
  param_1[0x2a29] = 0;
  param_1[0x2a2d] = 0;
  param_1[0x2a2e] = 0;
  FUN_0093a560(param_1 + 0x2a30,5,'\x01');
  param_1[0x2a36] = 0;
  param_1[0x2a37] = 0x1002;
  param_1[0x2a38] = 0x1006;
  *(undefined1 *)(param_1 + 0x2a39) = 0;
  piVar2 = FUN_008fa050();
  FUN_008eb830(param_1 + 0x86,piVar2);
  (**(code **)(*(int *)param_1[0x90] + 4))();
  piVar2 = (int *)param_1[0x2a29];
  if (piVar2 != (int *)0x0) {
    param_1[0x2a29] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[0x2a28];
  if (piVar2 != (int *)0x0) {
    param_1[0x2a28] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  param_1[0x2a2a] = 1;
  piVar2 = (int *)param_1[0x2a24];
  if (piVar2 != (int *)0x0) {
    param_1[0x2a24] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[0x2a23];
  if (piVar2 != (int *)0x0) {
    param_1[0x2a23] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  param_1[0x2a25] = 1;
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x20c,4,"UTFWin/WinXHTML/ContentWindow",piVar2);
  if (puVar3 != (uint *)0x0) {
    puVar4 = FUN_00962a10(puVar3);
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      goto LAB_00993dd5;
    }
  }
  piVar2 = (int *)0x0;
LAB_00993dd5: ;
  piVar1 = (int *)param_1[0x2a22];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[0x2a22] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x60,4,"UTFWin/WinXHTML/FrameDrawable",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0096fe30(puVar3);
  }
  piVar2[3] = 5;
  piVar2[0x16] = 0x40000000;
  piVar2[0x14] = 0x40000000;
  piVar2[0x15] = 0x40000000;
  piVar2[0x13] = 0x40000000;
  piVar2[4] = -0x333312;
  piVar1 = (int *)param_1[0x2a1a];
  if (piVar2 != piVar1) {
    (**(code **)*piVar2)((void *)(piVar2));
    param_1[0x2a1a] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x7c,4,"UTFWin/WinXHTML/StdDrawable",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00988420(puVar3);
  }
  piVar1 = (int *)param_1[0x2a19];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[0x2a19] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[0x2a1b];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[0x2a1b] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[0x2a1c];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[0x2a1c] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x1c,4,"UTFWin/WinXHTML/ComboBoxDrawable",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00969000(puVar3);
  }
  piVar1 = (int *)param_1[0x2a1d];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[0x2a1d] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return param_1;
}

// FUN_00993fa0 @ 0x00993fa0 (SporeApp(V2).c:893904) [vcall_this]
void FUN_00993fa0(void *param_1)
{
  (**(code **)(*(int *)((int)param_1 + 4) + 0x7c))((void *)((int)param_1 + 4), 0x400,1);
  if (*(int *)((int)param_1 + 0xa888) != 0) {
    (**(code **)(*(int *)((int)param_1 + 4) + 0xd8))((void *)((int)param_1 + 4), *(int *)((int)param_1 + 0xa888));
  }
  EA_UTFWinExtras_WinXHTML_CreateScrollbar(param_1,1);
  EA_UTFWinExtras_WinXHTML_CreateScrollbar(param_1,0);
  FUN_00b1fbf0();
  return;
}

// FUN_009941e0 @ 0x009941e0 (SporeApp(V2).c:894011) [vcall_this]
void FUN_009941e0(void *this, int param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + param_1 * 0x14 + 0xa890);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + param_1 * 0x14 + 0xa890) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  EA_UTFWinExtras_WinXHTML_CreateScrollbar(this,1);
  EA_UTFWinExtras_WinXHTML_CreateScrollbar(this,0);
  return;
}

// FUN_00994240 @ 0x00994240 (SporeApp(V2).c:894033) [frame, vcall_this]
void FUN_00994240(int param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  char cVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = *(float *)(param_1 + 0xa878);
  local_c = *(float *)(param_1 + 0xa87c);
  local_8 = *(float *)(param_1 + 0xa880);
  local_4 = *(float *)(param_1 + 0xa884);
  FUN_009940f0(param_1);
  if ((((*(float *)(param_1 + 0xa878) != local_10) || (*(float *)(param_1 + 0xa87c) != local_c)) ||
      (*(float *)(param_1 + 0xa880) != local_8)) || (*(float *)(param_1 + 0xa884) != local_4)) {
    FUN_008ec8c0((void *)(param_1 + 0x218),
                 *(float *)(param_1 + 0xa880) - *(float *)(param_1 + 0xa878),
                 *(float *)(param_1 + 0xa884) - *(float *)(param_1 + 0xa87c));
  }
  local_10 = *(float *)(param_1 + 0xa878);
  local_c = *(float *)(param_1 + 0xa87c);
  local_8 = *(float *)(param_1 + 0xa880);
  local_4 = *(float *)(param_1 + 0xa884);
  if ((*(int *)(param_1 + 0xa8a8) == 2) ||
     ((*(int *)(param_1 + 0xa8a8) == 1 &&
      (*(float *)(param_1 + 0xa884) - *(float *)(param_1 + 0xa87c) <
       (float)*(int *)(param_1 + 0x250))))) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  if (*(int **)(param_1 + 0xa8a0) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa8a0) + 0x10))((void *)(*(int *)(param_1 + 0xa8a0)));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,cVar2);
  }
  FUN_009940f0(param_1);
  if (((*(float *)(param_1 + 0xa878) != local_10) || (*(float *)(param_1 + 0xa87c) != local_c)) ||
     ((*(float *)(param_1 + 0xa880) != local_8 || (*(float *)(param_1 + 0xa884) != local_4)))) {
    FUN_008ec8c0((void *)(param_1 + 0x218),
                 *(float *)(param_1 + 0xa880) - *(float *)(param_1 + 0xa878),
                 *(float *)(param_1 + 0xa884) - *(float *)(param_1 + 0xa87c));
  }
  if ((*(int *)(param_1 + 0xa894) == 2) ||
     ((*(int *)(param_1 + 0xa894) == 1 &&
      (*(float *)(param_1 + 0xa880) - *(float *)(param_1 + 0xa878) <
       (float)*(int *)(param_1 + 0x24c))))) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  if (*(int **)(param_1 + 0xa88c) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa88c) + 0x10))((void *)(*(int *)(param_1 + 0xa88c)));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,cVar1);
  }
  FUN_009940f0(param_1);
  if (*(int **)(param_1 + 0xa8a0) != (int *)0x0) {
    local_10 = (*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) -
               *(float *)(param_1 + 0xa8ac);
    local_c = 0.0;
    local_8 = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
    local_4 = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
    if (cVar1 != '\0') {
      local_4 = local_4 - *(float *)(param_1 + 0xa89c);
    }
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa8a0) + 0x10))((void *)(*(int *)(param_1 + 0xa8a0)));
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &local_10);
    (**(code **)(**(int **)(param_1 + 0xa8a0) + 0x34))((void *)(*(int *)(param_1 + 0xa8a0)), (int)(float)*(int *)(param_1 + 0x250),1);
    (**(code **)(**(int **)(param_1 + 0xa8a0) + 0x3c))
              ((void *)(*(int *)(param_1 + 0xa8a0)), (int)(*(float *)(param_1 + 0xa884) - *(float *)(param_1 + 0xa87c)),1);
    (**(code **)(**(int **)(param_1 + 0xa8a0) + 0x4c))((void *)(*(int *)(param_1 + 0xa8a0)), 0x10);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa8a0) + 0x10))((void *)(*(int *)(param_1 + 0xa8a0)));
    cVar1 = (**(code **)(*piVar3 + 0x100))((void *)(piVar3), 1);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(param_1 + 0xa8a0) + 0x24))((void *)(*(int *)(param_1 + 0xa8a0)), (int)*(float *)(param_1 + 0xa8b8),0);
    }
  }
  if (*(int **)(param_1 + 0xa88c) != (int *)0x0) {
    local_4 = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
    local_10 = 0.0;
    local_c = (*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) -
              *(float *)(param_1 + 0xa89c);
    local_8 = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
    if (cVar2 != '\0') {
      local_8 = local_8 - *(float *)(param_1 + 0xa8ac);
    }
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa88c) + 0x10))((void *)(*(int *)(param_1 + 0xa88c)));
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &local_10);
    (**(code **)(**(int **)(param_1 + 0xa88c) + 0x34))((void *)(*(int *)(param_1 + 0xa88c)), (int)(float)*(int *)(param_1 + 0x24c),1);
    (**(code **)(**(int **)(param_1 + 0xa88c) + 0x3c))
              ((void *)(*(int *)(param_1 + 0xa88c)), (int)(*(float *)(param_1 + 0xa880) - *(float *)(param_1 + 0xa878)),1);
    (**(code **)(**(int **)(param_1 + 0xa88c) + 0x4c))((void *)(*(int *)(param_1 + 0xa88c)), 0x10);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa88c) + 0x10))((void *)(*(int *)(param_1 + 0xa88c)));
    cVar2 = (**(code **)(*piVar3 + 0x100))((void *)(piVar3), 1);
    if (cVar2 == '\0') {
      (**(code **)(**(int **)(param_1 + 0xa88c) + 0x24))((void *)(*(int *)(param_1 + 0xa88c)), (int)*(float *)(param_1 + 0xa8b4),0);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009946b0 @ 0x009946b0 (SporeApp(V2).c:894140) [frame, vcall_this]
void FUN_009946b0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  uint uVar1;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  if (param_1[1] == 4) {
    local_14 = 0x3326e8b;
    uStack_10 = (**(code **)(*(int *)((int)this + -0x20c) + 0x20))((void *)((int)this + -0x20c));
    pvStack_4 = (void *)*param_1;
    uStack_c = 0;
    uStack_8 = 0;
    (**(code **)(*(int *)((int)this + -0x20c) + 0x114))((void *)((int)this + -0x20c), auStack_1c);
    return;
  }
  if ((param_1[1] == 6) && (this_00 = *(void **)((int)this + 0x2c), this_00 != (void *)0x0)) {
    uVar1 = FUN_008e29e0(this_00,'\x01');
    if ((char)uVar1 == '\0') {
      if (*(int *)((int)this + 0x44) == 0) {
        FUN_008edc30((void *)((int)this + 8));
      }
      FUN_008ec360((int)this + 8);
      FUN_00994240((int)this + -0x210);
      (**(code **)(*(int *)((int)this + -0x20c) + 0x90))((void *)((int)this + -0x20c));
    }
    uVar1 = FUN_008e29e0(this_00,'\0');
    if ((char)uVar1 == '\0') {
      local_14 = 0x51a1a2d;
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      pvStack_4 = this_00;
      (**(code **)(*(int *)((int)this + -0x20c) + 0x114))((void *)((int)this + -0x20c), auStack_1c);
    }
  }
  return;
}
#undef auStack_1c
#undef local_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef pvStack_4

// FUN_009947f0 @ 0x009947f0 (SporeApp(V2).c:894186) [frame, regvars, vcall_this]
undefined4 FUN_009947f0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  int in_EAX;
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 == 1) {
    if (this == (void *)0x0) {
      in_EAX = 0;
    }
    else {
      in_EAX = (int)this + 4;
    }
    if (param_2 != in_EAX) {
      if (*(char *)((int)this + 0xa8e4) != '\0') {
        local_14 = 0x51a1a2e;
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), local_1c);
        *(undefined1 *)((int)this + 0xa8e4) = 0;
      }
      if (*(int *)((int)this + 0x478) != 0) {
        this_00 = (void *)((int)this + 0x218);
        FUN_008eb7e0(this_00,0,0);
        EA_XHTML_Layout_Page_SetElementHover(this_00,0);
        FUN_008ec360((int)this_00);
        FUN_00994240((int)this);
      }
      in_EAX = (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009948a0 @ 0x009948a0 (SporeApp(V2).c:894230) [code_label, frame, vcall_this]
undefined4 FUN_009948a0(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_00994a11();
  extern uint LAB_00994a34();
  uint *puVar1;
  char cVar2;
  void *this_00;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_40 = *(float *)((int)this + 0xa8b4) + param_1;
  iVar3 = *(int *)((int)this + 0xa8dc);
  local_3c = *(float *)((int)this + 0xa8b8) + param_2;
  cVar2 = FUN_008ec4f0((void *)((int)this + 0x218),&local_40,&local_38);
  iVar6 = iVar3;
  if (((cVar2 != '\0') && (iVar6 = local_28, local_28 == 0)) && (iVar6 = iVar3, local_34 != 0)) {
    iVar6 = *(int *)((int)this + 0xa8e0);
  }
  (**(code **)(*(int *)((int)this + 4) + 0x78))((void *)((int)this + 4), iVar6);
  puVar1 = (uint *)((int)this + 0xa850);
  *puVar1 = uStack_24;
  if ((local_3c != 0.0) && (local_3c != *(float *)((int)this + 0x47c))) {
    this_00 = (void *)FUN_008e52f0((uint)local_3c);
    if (this_00 == (void *)0x0) {
      if (*(char *)((int)this + 0xa8e4) != '\0') {
        uStack_18 = 0x51a1a2e;
        uStack_14 = 0;
        uStack_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), auStack_20);
        *(undefined1 *)((int)this + 0xa8e4) = 0;
      }
    }
    else {
      iVar3 = GetAttrValue(this_00,(ushort *)PTR_u_title_01550104);
      WinXHTMLRetail_SetTooltip(this,iVar3);
    }
  }
  cVar2 = EA_XHTML_Layout_Page_SetElementHover((void *)((int)this + 0x218),(uint)local_3c);
  if (*(int *)((int)this + 0xa860) == 2) {
    if (local_38 == *(int *)((int)this + 0x478)) goto LAB_00994a11;
    FUN_008eb7e0((void *)((int)this + 0x218),local_38,2);
  }
  else {
    if (*(int *)((int)this + 0xa860) == 0) {
      if (local_38 != *(int *)((int)this + 0x478)) {
        FUN_008eb7e0((void *)((int)this + 0x218),local_38,4);
        goto LAB_00994a15;
      }
    }
    else {
      puVar4 = (uint *)((int)this + 0xa854);
      puVar5 = puVar4;
      if (*puVar1 <= *(uint *)((int)this + 0xa854)) {
        puVar5 = puVar1;
      }
      if (*puVar4 <= *puVar1) {
        puVar4 = puVar1;
      }
      local_38 = FUN_00992e00(this,*puVar5,*puVar4);
    }
LAB_00994a11: ;
    if (cVar2 == '\0') goto LAB_00994a34;
  }
LAB_00994a15: ;
  FUN_008ec360((int)this + 0x218);
  FUN_00994240((int)this);
  local_38 = (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
LAB_00994a34: ;
  return CONCAT31((int3)((uint)local_38 >> 8),1);
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef uStack_24
#undef auStack_20
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00994b00 @ 0x00994b00 (SporeApp(V2).c:894318) [frame, vcall_this]
void FUN_00994b00(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  int iVar1;
  uint uVar2;
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar1 = *(int *)((int)this + 0x23c);
  if (iVar1 != 0) {
    FUN_008e2890(iVar1);
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
  }
  if (*(char *)((int)this + 0xa8e4) != '\0') {
    local_14 = 0x51a1a2e;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = (int *)0x0;
    (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), local_1c);
    *(undefined1 *)((int)this + 0xa8e4) = 0;
  }
  this_00 = (void *)((int)this + 0x218);
  FUN_008edc90(this_00,param_1);
  if (param_1 != (int *)0x0) {
    param_1[0xe] = (int)this + 0x20c;
    param_1[0xf] = (int)this + 0x210;
    FUN_008e2870((int)param_1);
  }
  FUN_008ec8c0(this_00,*(float *)((int)this + 0xa880) - *(float *)((int)this + 0xa878),
               *(float *)((int)this + 0xa884) - *(float *)((int)this + 0xa87c));
  uVar2 = FUN_008e29e0(param_1,'\x01');
  if ((char)uVar2 == '\0') {
    FUN_008ec360((int)this_00);
    FUN_00994240((int)this);
    (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  }
  uVar2 = FUN_008e29e0(param_1,'\0');
  if ((char)uVar2 == '\0') {
    local_14 = 0x51a1a2d;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = param_1;
    (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), local_1c);
  }
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00994c30 @ 0x00994c30 (SporeApp(V2).c:894375)
void FUN_00994c30(int param_1)
{
  FUN_00994240(param_1);
  FUN_008ec8c0((void *)(param_1 + 0x218),*(float *)(param_1 + 0xa880) - *(float *)(param_1 + 0xa878)
               ,*(float *)(param_1 + 0xa884) - *(float *)(param_1 + 0xa87c));
  return;
}

// CreateFormControl_0b1240 @ 0x00994c80 (SporeApp(V2).c:894386) [ci_lift, code_label, frame, ramvar, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 CreateFormControl_0b1240_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00995325();
  extern uint LAB_009954d8();
  extern uint LAB_00995592();
  extern uint LAB_0099565e();
  extern int iRam0000a684;
  extern int iRam0000a698;
  undefined4 stack0xffffff94;
  extern undefined4 uRam0000a65c;
  void *pvVar1;
  wchar_t *pwVar2;
  ushort *puVar3;
  wchar_t *_Str;
  code *pcVar4;
  undefined4 *puVar5;
  wchar_t *pwVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 *puVar10;
  int **ppiVar11;
  int *piVar12;
  int iVar13;
  undefined *puVar14;
  int *piVar15;
  int unaff_EBX;
  int *piVar16;
  int unaff_EBP;
  undefined2 *unaff_ESI;
  int *piVar17;
  bool bVar18;
  undefined4 uVar19;
  int iVar20;
  undefined *puVar21;
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define pvStack_28 GHIDRA_FVAR(void *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  switch(*(undefined4 *)((int)param_1 + 0x28)) {
  case 0x17: ;
    pwVar6 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_01550108);
    pwVar2 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_u_value_0155010c);
    puVar3 = (ushort *)GetAttrValue(param_1,(ushort *)PTR_DAT_01550110);
    local_48 = (int *)GetAttrValue(param_1,(ushort *)PTR_u_disabled_0155011c);
    local_4c = (int *)GetAttrValue(param_1,(ushort *)PTR_u_readonly_01550124);
    _Str = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_u_size_01550128);
    if (pwVar6 != (wchar_t *)0x0) {
      if (_Str != (wchar_t *)0x0) {
        wcstol(_Str,(wchar_t **)0x0,0);
      }
      iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_button_01550138);
      if (iVar7 == 0) {
        piVar8 = (int *)FUN_009512c0();
        puVar9 = FUN_009512d0(0x888,4,"UTFWin/WinXHTML/Button",piVar8);
        if ((puVar9 == (uint *)0x0) ||
           (puVar10 = FUN_00966f90(puVar9), puVar10 == (undefined4 *)0x0)) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = puVar10 + 0x83;
        }
        puVar10 = (undefined4 *)0x40800000;
        iVar20 = 0x41400000;
        (**(code **)(*piVar8 + 0x54))((void *)(piVar8), 0x41400000,0x40800000);
        piVar8 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
        if (pwVar2 != (wchar_t *)0x0) {
          (**(code **)(*piVar8 + 0x80))((void *)(piVar8), pwVar2);
        }
        uVar19 = *(undefined4 *)(unaff_ESI + 0x532c);
LAB_00994f1d: ;
        (**(code **)(*piVar8 + 0xb0))((void *)(piVar8), uVar19);
        (**(code **)(*piVar8 + 0xac))((void *)(piVar8), 0xffccccee);
      }
      else {
        iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_text_0155013c);
        if (iVar7 == 0) {
          piVar8 = (int *)FUN_009512c0();
          iVar20 = 0x658;
          puVar9 = FUN_009512d0(0x658,8,"UTFWin/WinXHTML/WinTextEdit",piVar8);
          if ((puVar9 == (uint *)0x0) ||
             (puVar10 = FUN_0098c110(puVar9), puVar10 == (undefined4 *)0x0)) {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15 = puVar10 + 0x83;
          }
          piVar8 = (int *)(**(code **)(*piVar15 + 0x10))((void *)(piVar15));
          uStack_30 = 0x40800000;
          uStack_2c = 0x40800000;
          pvStack_28 = (void *)0x40800000;
          uStack_24 = 0x40800000;
          puVar10 = &uStack_30;
          (**(code **)(*piVar15 + 0x28))((void *)(piVar15));
LAB_00994edd: ;
          if (pwVar2 != (wchar_t *)0x0) {
            (**(code **)(*piVar15 + 0x60))((void *)(piVar15), pwVar2,0);
          }
          if (unaff_EBX != 0) {
            (**(code **)(*piVar15 + 0x44))((void *)(piVar15), 1,1);
          }
          if (unaff_EBP != 0) {
            (**(code **)(*piVar15 + 0x68))((void *)(piVar15), unaff_EBP);
          }
          uVar19 = *(undefined4 *)((int)&uRam0000a65c + (int)unaff_ESI);
          goto LAB_00994f1d;
        }
        iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_password_01550140);
        if (iVar7 == 0) {
          piVar8 = (int *)FUN_009512c0();
          puVar9 = FUN_009512d0(0x658,8,"UTFWin/WinXHTML/WinTextEdit",piVar8);
          if ((puVar9 == (uint *)0x0) ||
             (puVar10 = FUN_0098c110(puVar9), puVar10 == (undefined4 *)0x0)) {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15 = puVar10 + 0x83;
          }
          piVar8 = (int *)(**(code **)(*piVar15 + 0x10))((void *)(piVar15));
          uStack_20 = 0x40800000;
          iStack_1c = 0x40800000;
          uStack_18 = 0x40800000;
          pvStack_14 = (void *)0x40800000;
          puVar10 = &uStack_20;
          (**(code **)(*piVar15 + 0x28))((void *)(piVar15));
          iVar20 = 0x994edd;
          (**(code **)(*piVar15 + 0x44))((void *)(piVar15), 0x80);
          goto LAB_00994edd;
        }
        iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_checkbox_01550144);
        if (iVar7 == 0) {
          piVar8 = (int *)FUN_009512c0();
          puVar9 = FUN_009512d0(0x888,4,"UTFWin/WinXHTML/Button",piVar8);
          if ((puVar9 == (uint *)0x0) ||
             (puVar10 = FUN_00966f90(puVar9), puVar10 == (undefined4 *)0x0)) {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15 = puVar10 + 0x83;
          }
          puVar10 = (undefined4 *)0x2;
          (**(code **)(*piVar15 + 0x1c))((void *)(piVar15));
          piVar8 = (int *)(**(code **)(*piVar15 + 0x10))((void *)(piVar15));
          (**(code **)(*piVar8 + 0xac))((void *)(piVar8));
          iVar20 = 0x994fc5;
          (**(code **)(*piVar8 + 0xb0))((void *)(piVar8), *(undefined4 *)(unaff_EBX + 0xa660));
          iVar7 = GetAttrValue(pvStack_14,(ushort *)PTR_u_checked_01550118);
          if (iVar7 != 0) {
            (**(code **)(*piVar15 + 0x28))((void *)(piVar15), 4,1);
          }
        }
        else {
          iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_radio_01550148);
          if (iVar7 == 0) {
            piVar8 = (int *)FUN_009512c0();
            puVar9 = FUN_009512d0(0x888,4,"UTFWin/WinXHTML/Button",piVar8);
            if ((puVar9 == (uint *)0x0) ||
               (puVar10 = FUN_00966f90(puVar9), puVar10 == (undefined4 *)0x0)) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = puVar10 + 0x83;
            }
            puVar10 = (undefined4 *)0x3;
            (**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
            iVar7 = *piVar8;
            EA_Hash_FNV1_String16(puVar3,0x811c9dc5,0);
            (**(code **)(iVar7 + 0x44))();
            piVar8 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
            (**(code **)(*piVar8 + 0xac))((void *)(piVar8), 0xffccccee);
            iVar20 = *(int *)(unaff_EBP + 0xa664);
            (**(code **)(*piVar8 + 0xb0))((void *)(piVar8));
            pcVar4 = *(code **)(*piVar8 + 0x54);
            pwVar2 = (wchar_t *)0x344a712;
LAB_00995321: ;
            (*pcVar4)(pwVar2);
          }
          else {
            iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_submit_0155014c);
            if (iVar7 == 0) {
              piVar8 = (int *)FUN_009512c0();
              puVar9 = FUN_009512d0(0x888,4,"UTFWin/WinXHTML/Button",piVar8);
              if ((puVar9 == (uint *)0x0) ||
                 (puVar10 = FUN_00966f90(puVar9), puVar10 == (undefined4 *)0x0)) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = puVar10 + 0x83;
              }
              puVar10 = (undefined4 *)0x40800000;
              iVar20 = 0x41400000;
              (**(code **)(*piVar8 + 0x54))((void *)(piVar8), 0x41400000,0x40800000);
              piVar8 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
              if (pwVar2 == (wchar_t *)0x0) {
                pwVar2 = L"Submit";
              }
              (**(code **)(*piVar8 + 0x80))((void *)(piVar8), pwVar2);
              (**(code **)(*piVar8 + 0xb0))((void *)(piVar8), puVar10[0x2996]);
              (**(code **)(*piVar8 + 0xac))((void *)(piVar8), 0xffccccee);
              (**(code **)(*piVar8 + 0x54))((void *)(piVar8), 0x344a710);
            }
            else {
              iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_reset_01550150);
              if (iVar7 != 0) {
                iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_image_01550154);
                if (iVar7 == 0) {
                  piVar8 = (int *)FUN_009512c0();
                  iVar20 = 0x888;
                  puVar9 = FUN_009512d0(0x888,4,"UTFWin/WinXHTML/Button",piVar8);
                  if ((puVar9 == (uint *)0x0) ||
                     (puVar10 = FUN_00966f90(puVar9), puVar10 == (undefined4 *)0x0)) {
                    piVar8 = (int *)0x0;
                  }
                  else {
                    piVar8 = puVar10 + 0x83;
                  }
                  puVar10 = (undefined4 *)0x995286;
                  piVar8 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
                  piVar15 = (int *)FUN_009512c0();
                  puVar9 = FUN_009512d0(0x7c,4,"UTFWin/WinXHTML/StdDrawable",piVar15);
                  if (puVar9 == (uint *)0x0) {
                    pwVar2 = (wchar_t *)0x0;
                    pcVar4 = *(code **)(*piVar8 + 0xb0);
                  }
                  else {
                    pwVar2 = (wchar_t *)FUN_00988420(puVar9);
                    pcVar4 = *(code **)(*piVar8 + 0xb0);
                  }
                }
                else {
                  iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_hidden_01550158);
                  if (iVar7 != 0) break;
                  piVar8 = (int *)FUN_009512c0();
                  iVar20 = 0x20c;
                  puVar9 = FUN_009512d0(0x20c,4,"UTFWin/WinXHTML/Window",piVar8);
                  if ((puVar9 == (uint *)0x0) ||
                     (puVar10 = FUN_00962a10(puVar9), puVar10 == (undefined4 *)0x0)) {
                    piVar8 = (int *)0x0;
                  }
                  else {
                    piVar8 = puVar10 + 1;
                  }
                  puVar10 = (undefined4 *)0x0;
                  (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
                  if (pwVar2 == (wchar_t *)0x0) goto LAB_00995325;
                  pcVar4 = *(code **)(*piVar8 + 0x80);
                }
                goto LAB_00995321;
              }
              piVar8 = (int *)FUN_009512c0();
              puVar9 = FUN_009512d0(0x888,4,"UTFWin/WinXHTML/Button",piVar8);
              if ((puVar9 == (uint *)0x0) ||
                 (puVar10 = FUN_00966f90(puVar9), puVar10 == (undefined4 *)0x0)) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = puVar10 + 0x83;
              }
              puVar10 = (undefined4 *)0x40800000;
              iVar20 = 0x41400000;
              (**(code **)(*piVar8 + 0x54))((void *)(piVar8), 0x41400000,0x40800000);
              piVar8 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
              if (pwVar2 == (wchar_t *)0x0) {
                pwVar2 = L"Reset";
              }
              (**(code **)(*piVar8 + 0x80))((void *)(piVar8), pwVar2);
              (**(code **)(*piVar8 + 0xb0))((void *)(piVar8), puVar10[0x2996]);
              (**(code **)(*piVar8 + 0xac))((void *)(piVar8), 0xffccccee);
              (**(code **)(*piVar8 + 0x54))((void *)(piVar8), 0x344a711);
            }
          }
        }
      }
LAB_00995325: ;
      pvVar1 = pvStack_14;
      SetControl(pvStack_14,piVar8);
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"FormControlRef",0);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5[1] = 0;
        *puVar5 = &PTR_FUN_013fdac0;
        puVar5[2] = pvVar1;
      }
      (**(code **)(*piVar8 + 0xb8))((void *)(piVar8), 0x344a0b7,puVar5);
      bVar18 = puVar10 == (undefined4 *)0x0;
      goto LAB_00995377;
    }
    break;
  case 0x18: ;
    piVar17 = (int *)0x0;
    piVar15 = (int *)0x0;
    local_44 = GetAttrValue(param_1,(ushort *)PTR_u_disabled_0155011c);
    pwVar6 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_u_size_01550128);
    iVar7 = GetAttrValue(param_1,(ushort *)PTR_u_multiple_0155012c);
    if (pwVar6 == (wchar_t *)0x0) {
LAB_00995592: ;
      if (iVar7 != 0) goto LAB_0099565e;
      piVar8 = (int *)FUN_009512c0();
      puVar9 = FUN_009512d0(0x2b8,4,"WinXHTML/ComboBox",piVar8);
      if ((puVar9 == (uint *)0x0) || (puVar10 = FUN_00969450(puVar9), puVar10 == (undefined4 *)0x0))
      {
        piVar15 = (int *)0x0;
      }
      else {
        piVar15 = puVar10 + 0x83;
      }
      local_4c = (int *)(**(code **)(*piVar15 + 0x10))((void *)(piVar15));
      (**(code **)(*local_4c + 0xb0))((void *)(local_4c));
      if (*(int *)((int)this + 0xa698) != 0) {
        (**(code **)(*piVar15 + 0x60))((void *)(piVar15));
      }
      (**(code **)(*piVar15 + 0x1c))((void *)(piVar15), 1);
      iVar20 = -0x1000000;
      piVar8 = (int *)0x2;
      (**(code **)(*piVar15 + 0x48))((void *)(piVar15));
      (**(code **)(*piVar15 + 0x48))((void *)(piVar15), 3,0xffd7e0f2);
      (**(code **)(*piVar15 + 0x48))((void *)(piVar15), 4,0xff000000);
      (**(code **)(*piVar15 + 0x48))((void *)(piVar15), 5,0xffaeaeae);
    }
    else {
      local_48 = (int *)wcstol(pwVar6,(wchar_t **)0x0,0);
      local_4c = (int *)&DAT_00000001;
      ppiVar11 = &local_48;
      if ((int)local_48 < 2) {
        ppiVar11 = &local_4c;
      }
      if ((int)*ppiVar11 < 2) goto LAB_00995592;
LAB_0099565e: ;
      piVar8 = (int *)FUN_009512c0();
      puVar9 = FUN_009512d0(0xa90,8,"WinXHTML/WinGrid",piVar8);
      if ((puVar9 == (uint *)0x0) || (puVar10 = FUN_009770e0(puVar9), puVar10 == (undefined4 *)0x0))
      {
        piVar17 = (int *)0x0;
      }
      else {
        piVar17 = puVar10 + 0x83;
      }
      piVar16 = (int *)(**(code **)(*piVar17 + 0x10))((void *)(piVar17));
      local_4c = piVar16;
      (**(code **)(*piVar17 + 0x74))((void *)(piVar17), 1);
      iVar20 = 0;
      piVar8 = (int *)&DAT_00000001;
      (**(code **)(*piVar17 + 0x2c))((void *)(piVar17));
      (**(code **)(*piVar17 + 0x2c))((void *)(piVar17), 2,0);
      (**(code **)(*piVar17 + 0x2c))((void *)(piVar17), 0x200,0);
      (**(code **)(*piVar17 + 0x2c))((void *)(piVar17), 0x400,0);
      (**(code **)(*piVar17 + 0x3c))((void *)(piVar17), 0xff939393,2);
      (**(code **)(*piVar17 + 0x3c))((void *)(piVar17), 0xffaeaeae,3);
      (**(code **)(*piVar17 + 0x3c))((void *)(piVar17), 0xff000000,4);
      (**(code **)(*piVar17 + 0x3c))((void *)(piVar17), 0xffd7e0f2,5);
      (**(code **)(*piVar17 + 0x3c))((void *)(piVar17), 0xff000000,6);
      (**(code **)(*piVar17 + 0x3c))((void *)(piVar17), 0xffaeaeae,7);
      (**(code **)(*piVar17 + 0x58))((void *)(piVar17), 0x40000000,0x40000000,0x40000000,0x40000000);
      (**(code **)(*piVar17 + 0x60))((void *)(piVar17), 0x40000000,0x3f800000,0x40000000,0x3f800000);
      (**(code **)(*piVar17 + 0xbc))((void *)(piVar17), 1);
      (**(code **)(*piVar17 + 0x98))((void *)(piVar17), 1,1);
      (**(code **)(*piVar17 + 0xe4))((void *)(piVar17), 0);
      (**(code **)(*piVar16 + 0xb0))((void *)(piVar16), uRam0000a65c);
      if (iRam0000a698 != 0) {
        (**(code **)(*piVar17 + 0x208))((void *)(piVar17), iRam0000a698);
      }
      if (iRam0000a684 != 0) {
        (**(code **)(*piVar17 + 0x20c))((void *)(piVar17), iRam0000a684);
      }
    }
    piVar16 = (int *)0x0;
    iVar7 = 0;
    if (*(int *)((int)pvStack_28 + 0x18) != 0) {
      piVar16 = (int *)(*(int *)((int)pvStack_28 + 0x18) + -4);
    }
    while( true ) {
      pvVar1 = pvStack_28;
      if (pvStack_28 == (void *)0xffffffe8) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)((int)pvStack_28 + 0x14);
      }
      if (piVar16 == piVar12) break;
      iVar13 = Type_0b52a0((int)piVar16);
      if ((iVar13 == 1) && (piVar16[10] == 0x19)) {
        puVar21 = &_Src_01667bac;
        unaff_ESI = &DAT_01667bae;
        puVar14 = (undefined *)GetAttrValue(piVar16,(ushort *)PTR_u_label_01550114);
        iVar13 = GetAttrValue(piVar16,(ushort *)PTR_u_value_0155010c);
        if (((puVar14 == (undefined *)0x0) || (iVar13 == 0)) &&
           ((**(code **)(*piVar16 + 8))((void *)(piVar16), &stack0xffffff94), puVar14 == (undefined *)0x0)) {
          puVar14 = puVar21;
        }
        if (piVar17 == (int *)0x0) {
          if (piVar15 != (int *)0x0) {
            (**(code **)(*piVar15 + 0x20))((void *)(piVar15), puVar14);
          }
        }
        else {
          (**(code **)(*piVar17 + 0x1a4))((void *)(piVar17), 0,iVar7,puVar14,0,1,0);
          iVar7 = iVar7 + 1;
        }
        if ((2 < (int)((int)&DAT_01667bae - (int)puVar21 & 0xfffffffeU)) &&
           (puVar21 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar21);
        }
      }
      if (piVar16[1] == 0) {
        piVar16 = (int *)0x0;
      }
      else {
        piVar16 = (int *)(piVar16[1] + -4);
      }
    }
    SetControl(pvStack_28,piVar8);
    puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"FormControlRef",0);
    if (puVar10 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      puVar10[1] = 0;
      *puVar10 = &PTR_FUN_013fdac0;
      puVar10[2] = pvVar1;
    }
    (**(code **)(*piVar8 + 0xb8))((void *)(piVar8), 0x344a0b7,puVar10);
    bVar18 = unaff_ESI == (undefined2 *)0x0;
LAB_00995377: ;
    if (!bVar18) {
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 2,0);
    }
    (**(code **)(**(int **)(iVar20 + 0xa67c) + 0xd8))((void *)(*(int *)(iVar20 + 0xa67c)), piVar8);
    return GHIDRA_UNKNOWN_RET;
  case 0x19: ;
    break;
  case 0x1a: ;
    local_44 = GetAttrValue(param_1,(ushort *)PTR_u_disabled_0155011c);
    iVar7 = GetAttrValue(param_1,(ushort *)PTR_u_readonly_01550124);
    piVar8 = (int *)FUN_009512c0();
    puVar9 = FUN_009512d0(0x658,8,"UTFWin/WinXHTML/WinTextEdit",piVar8);
    if ((puVar9 == (uint *)0x0) || (puVar10 = FUN_0098c110(puVar9), puVar10 == (undefined4 *)0x0)) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = puVar10 + 0x83;
    }
    piVar15 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
    uStack_10 = 0x40800000;
    pvStack_c = (void *)0x40800000;
    uStack_8 = 0x40800000;
    uStack_4 = 0x40800000;
    (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
    (**(code **)(*piVar8 + 0x40))((void *)(piVar8));
    if (iVar7 != 0) {
      (**(code **)(*piVar8 + 0x44))((void *)(piVar8), 1,1);
    }
    (**(code **)(*piVar15 + 0xb0))((void *)(piVar15), *(undefined4 *)((int)&uRam0000a65c + unaff_EBX));
    (**(code **)(*piVar15 + 0xac))((void *)(piVar15), 0xffffffff);
    if (*(int **)((int)&iRam0000a698 + unaff_EBX) != (int *)0x0) {
      iVar7 = *piVar8;
      uVar19 = (**(code **)(**(int **)((int)&iRam0000a698 + unaff_EBX) + 0x10))((void *)(*(int *)((int)&iRam0000a698 + unaff_EBX)));
      (**(code **)(iVar7 + 0xe8))(1,uVar19);
    }
    if (*(int **)((int)&iRam0000a684 + unaff_EBX) != (int *)0x0) {
      iVar7 = *piVar8;
      uVar19 = (**(code **)(**(int **)((int)&iRam0000a684 + unaff_EBX) + 0x10))((void *)(*(int *)((int)&iRam0000a684 + unaff_EBX)));
      (**(code **)(iVar7 + 0xe8))(0,uVar19);
    }
    pvVar1 = pvStack_c;
    SetControl(pvStack_c,piVar15);
    puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"FormControlRef",0);
    if (puVar10 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      puVar10[1] = 0;
      *puVar10 = &PTR_FUN_013fdac0;
      puVar10[2] = pvVar1;
    }
    (**(code **)(*piVar15 + 0xb8))((void *)(piVar15), 0x344a0b7,puVar10);
    if (unaff_EBX != 0) {
      (**(code **)(*piVar15 + 0x7c))((void *)(piVar15), 2,0);
    }
    (**(code **)(**(int **)(unaff_EBX + 0xa67c) + 0xd8))((void *)(*(int *)(unaff_EBX + 0xa67c)), piVar15);
    break;
  case 0x1b: ;
    pwVar6 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_01550108);
    iVar7 = GetAttrValue(param_1,(ushort *)PTR_u_value_0155010c);
    GetAttrValue(param_1,(ushort *)PTR_u_disabled_0155011c);
    piVar8 = (int *)FUN_009512c0();
    puVar9 = FUN_009512d0(0x888,4,"UTFWin/WinXHTML/Button",piVar8);
    if ((puVar9 == (uint *)0x0) || (puVar10 = FUN_00966f90(puVar9), puVar10 == (undefined4 *)0x0)) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = puVar10 + 0x83;
    }
    iVar20 = 0x41400000;
    (**(code **)(*piVar8 + 0x54))((void *)(piVar8), 0x41400000,0x40800000);
    piVar8 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
    (**(code **)(*piVar8 + 0xb0))((void *)(piVar8), *(undefined4 *)(unaff_ESI + 0x532c));
    (**(code **)(*piVar8 + 0xac))((void *)(piVar8), 0xffccccee);
    if (iVar7 == 0) {
      iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_submit_0155014c);
      if (iVar7 == 0) {
        (**(code **)(*piVar8 + 0x80))((void *)(piVar8), L"Submit");
        uVar19 = 0x344a710;
      }
      else {
        iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_reset_01550150);
        if (iVar7 != 0) goto LAB_009954d8;
        (**(code **)(*piVar8 + 0x80))((void *)(piVar8), L"Reset");
        uVar19 = 0x344a711;
      }
      (**(code **)(*piVar8 + 0x54))((void *)(piVar8), uVar19);
    }
    else {
      (**(code **)(*piVar8 + 0x80))((void *)(piVar8), iVar7);
    }
LAB_009954d8: ;
    SetControl(param_1,piVar8);
    puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"FormControlRef",0);
    if (puVar10 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      puVar10[1] = 0;
      *puVar10 = &PTR_FUN_013fdac0;
      puVar10[2] = param_1;
    }
    (**(code **)(*piVar8 + 0xb8))((void *)(piVar8), 0x344a0b7,puVar10);
    bVar18 = iStack_1c == 0;
    goto LAB_00995377;
  default: ;
    goto switchD_00994c9e_default;
  }
switchD_00994c9e_default: ;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4c
#undef local_48
#undef local_44
#undef uStack_30
#undef uStack_2c
#undef pvStack_28
#undef uStack_24
#undef uStack_20
#undef iStack_1c
#undef uStack_18
#undef pvStack_14
#undef uStack_10
#undef pvStack_c
#undef uStack_8
#undef uStack_4

// SetFormControlValue_0b1fd0 @ 0x00995b20 (SporeApp(V2).c:894930) [code_label, frame, vcall_this]
void SetFormControlValue_0b1fd0(wchar_t *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00995b6c();
  wchar_t wVar1;
  int iVar2;
  int *piVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  int *piVar6;
  wchar_t *pwVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int iVar11;
#define pwStack_14 GHIDRA_FVAR(wchar_t *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined2 *, 0xc)
  
  iVar9 = 0;
  if ((*(int **)(param_1 + 0x22) != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x22) + 0xc))((void *)(*(int *)(param_1 + 0x22)), 0xeeee8218),
     piVar3 != (int *)0x0)) {
    iVar11 = *(int *)(param_1 + 0x14);
    if (iVar11 == 0x17) {
      pwVar4 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_01550108);
      iVar9 = _wcsicmp(pwVar4,(wchar_t *)PTR_u_text_0155013c);
      if (iVar9 == 0) {
LAB_00995b6c: ;
        (**(code **)(*piVar3 + 0x80))((void *)(piVar3), param_1);
        return;
      }
      iVar9 = _wcsicmp(pwVar4,(wchar_t *)PTR_u_password_01550140);
      if (iVar9 != 0) {
        iVar9 = _wcsicmp(pwVar4,(wchar_t *)PTR_u_checkbox_01550144);
        if (iVar9 == 0) {
          piVar3 = (int *)FUN_005ca960(piVar3);
          if (piVar3 == (int *)0x0) {
            return;
          }
                    // WARNING: Could not recover jumptable at 0x00995de3. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
          return;
        }
        iVar9 = _wcsicmp(pwVar4,(wchar_t *)PTR_u_radio_01550148);
        if (iVar9 == 0) {
          piVar3 = (int *)FUN_005ca960(piVar3);
          pwVar4 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_u_value_0155010c);
          if (piVar3 == (int *)0x0) {
            return;
          }
          bVar10 = false;
          if (param_1 == (wchar_t *)0x0) {
            (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,pwVar4 == (wchar_t *)0x0);
            return;
          }
          if (pwVar4 != (wchar_t *)0x0) {
            iVar9 = _wcsicmp(param_1,pwVar4);
            bVar10 = iVar9 == 0;
          }
          (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,bVar10);
          return;
        }
        iVar9 = _wcsicmp(pwVar4,(wchar_t *)PTR_u_hidden_01550158);
        if (iVar9 != 0) {
          return;
        }
      }
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), param_1);
    }
    else if (iVar11 == 0x18) {
      iVar11 = 0;
      pwVar4 = param_1;
      do {
        wVar1 = *pwVar4;
        pwVar4 = pwVar4 + 1;
      } while (wVar1 != L'\0');
      pwVar7 = param_1 + 0xc;
      iVar2 = *(int *)pwVar7;
      if ((int)pwVar4 - (int)(param_1 + 1) >> 1 != 0) {
        if (iVar2 == 0) {
          pwVar4 = (wchar_t *)0x0;
        }
        else {
          pwVar4 = (wchar_t *)(iVar2 + -4);
        }
while (true) {
          if (pwVar7 == (wchar_t *)0x0) {
            pwVar5 = (wchar_t *)0x0;
          }
          else {
            pwVar5 = param_1 + 10;
          }
          iVar8 = 0;
          if (pwVar4 == pwVar5) goto LAB_00995cf2;
          iVar9 = Type_0b52a0((int)pwVar4);
          if ((iVar9 == 1) && (*(int *)(pwVar4 + 0x14) == 0x19)) {
            pwVar5 = (wchar_t *)GetAttrValue(pwVar4,(ushort *)PTR_u_value_0155010c);
            iVar8 = iVar11;
            if (pwVar5 == (wchar_t *)0x0) {
              pwStack_14 = (wchar_t *)&_Src_01667bac;
              puStack_10 = &_Src_01667bac;
              puStack_c = &DAT_01667bae;
              (**(code **)(*(int *)pwVar4 + 8))((void *)(pwVar4), &pwStack_14);
              iVar9 = _wcsicmp(pwStack_14,param_1);
              if (iVar9 == 0) {
                FUN_00933960((int *)&pwStack_14);
                goto LAB_00995cf2;
              }
              FUN_00933960((int *)&pwStack_14);
            }
            else {
              iVar9 = _wcsicmp(pwVar5,param_1);
              if (iVar9 == 0) goto LAB_00995cf2;
            }
            iVar11 = iVar11 + 1;
          }
          if (*(int *)(pwVar4 + 2) == 0) {
            pwVar4 = (wchar_t *)0x0;
          }
          else {
            pwVar4 = (wchar_t *)(*(int *)(pwVar4 + 2) + -4);
          }
}
      }
      iVar8 = -1;
      if (iVar2 == 0) {
        pwVar4 = (wchar_t *)0x0;
      }
      else {
        pwVar4 = (wchar_t *)(iVar2 + -4);
      }
      while( true ) {
        if (pwVar7 == (wchar_t *)0x0) {
          pwVar5 = (wchar_t *)0x0;
        }
        else {
          pwVar5 = param_1 + 10;
        }
        if (pwVar4 == pwVar5) break;
        if (iVar8 != -1) goto LAB_00995cf2;
        iVar11 = Type_0b52a0((int)pwVar4);
        if (iVar11 == 1) {
          iVar11 = GetAttrValue(pwVar4,(ushort *)PTR_u_selected_01550120);
          if (iVar11 != 0) {
            iVar8 = iVar9;
          }
          iVar9 = iVar9 + 1;
        }
        if (*(int *)(pwVar4 + 2) == 0) {
          pwVar4 = (wchar_t *)0x0;
        }
        else {
          pwVar4 = (wchar_t *)(*(int *)(pwVar4 + 2) + -4);
        }
      }
      if (iVar8 == -1) {
        iVar8 = 0;
      }
LAB_00995cf2: ;
      piVar6 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2f5528d9);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x44))((void *)(piVar6), iVar8,0);
        return;
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xaf1ee902);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xa8))((void *)(piVar3), 0,iVar8);
        (**(code **)(*piVar3 + 0x188))((void *)(piVar3), 0,iVar8);
        return;
      }
    }
    else if (iVar11 == 0x1a) goto LAB_00995b6c;
  }
  return;
}
#undef pwStack_14
#undef puStack_10
#undef puStack_c

// FUN_00995ea0 @ 0x00995ea0 (SporeApp(V2).c:895109) [ci_lift, code_label, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00995ea0_ghidra(undefined4 *param_1)
{
  extern uint LAB_00995ff2();
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff8;
  short sVar1;
  char cVar2;
  int *piVar3;
  wchar_t *_Str1;
  int iVar4;
  short *psVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  short *psVar9;
  void *pvVar10;
  void *unaff_retaddr;
  
  if ((int *)param_1[0x11] == (int *)0x0) {
    return;
  }
  piVar3 = (int *)(**(code **)(*(int *)param_1[0x11] + 0xc))(0xeeee8218);
  if (piVar3 == (int *)0x0) {
    return;
  }
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  if (param_1[10] == 0x17) {
    _Str1 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_01550108);
    iVar4 = _wcsicmp(_Str1,(wchar_t *)PTR_u_checkbox_01550144);
    if ((iVar4 == 0) || (iVar4 = _wcsicmp(_Str1,(wchar_t *)PTR_u_radio_01550148), iVar4 == 0)) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
      psVar5 = (short *)GetAttrValue(param_1,(ushort *)PTR_u_value_0155010c);
      uVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      if ((uVar6 >> 2 & 1) == 0) {
        return;
      }
      if (psVar5 == (short *)0x0) {
        return;
      }
      FUN_005c3d90(unaff_retaddr,psVar5);
      return;
    }
  }
  else if (param_1[10] == 0x18) {
    piVar7 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2f5528d9);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xaf1ee902);
      if ((piVar7 == (int *)0x0) ||
         (cVar2 = (**(code **)(*piVar7 + 0xa4))((void *)(piVar7), &stack0xfffffff8,&stack0x00000000), cVar2 == '\0'))
      goto LAB_00996066;
    }
    else {
      unaff_retaddr = (void *)(**(code **)(*piVar7 + 0x40))((void *)(piVar7));
    }
    if (unaff_retaddr != (void *)0xffffffff) {
      pvVar10 = (void *)0x0;
      if (param_1[6] == 0) goto LAB_00995ff2;
      piVar7 = (int *)(param_1[6] + -4);
      while( true ) {
        if (param_1 == (undefined4 *)0xffffffe8) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = param_1 + 5;
        }
        if (piVar7 == piVar8) break;
        iVar4 = Type_0b52a0((int)piVar7);
        if ((iVar4 == 1) && (piVar7[10] == 0x19)) {
          if (pvVar10 == unaff_retaddr) {
            psVar5 = (short *)GetAttrValue(piVar7,(ushort *)PTR_u_value_0155010c);
            if (psVar5 == (short *)0x0) {
              (**(code **)(*piVar7 + 8))((void *)(piVar7), param_1);
              return;
            }
            FUN_005c3d90(param_1,psVar5);
            return;
          }
          pvVar10 = (void *)((int)pvVar10 + 1);
        }
        if (piVar7[1] == 0) {
LAB_00995ff2: ;
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(piVar7[1] + -4);
        }
      }
    }
  }
LAB_00996066: ;
  psVar9 = (short *)(**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
  sVar1 = *psVar9;
  psVar5 = psVar9;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  FUN_00423650(param_1,psVar9,psVar9 + ((int)psVar5 - (int)psVar9 >> 1));
  return;
}

// FUN_00cd8000 @ 0x00cd8000 (SporeApp(V2).c:1420802)
undefined4 FUN_00cd8000(int param_1)
{
  return *(undefined4 *)(param_1 + 0x23c);
}
