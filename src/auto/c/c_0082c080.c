/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0082c080 @ 0x0082c080 (SporeApp(V2).c:646305) [ci_lift, unknown_ret]
undefined4 FUN_0082c080_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082c100 @ 0x0082c100 (SporeApp(V2).c:646332) [code_label]
undefined4 * FUN_0082c100(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_0082c155();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_0082c155;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0082c155: ;
  FUN_0082c080(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_0082c190 @ 0x0082c190 (SporeApp(V2).c:646375) [ci_lift, unknown_ret]
undefined4 FUN_0082c190_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a380;
  param_1[1] = &PTR_LAB_0141a37c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082c1d0 @ 0x0082c1d0 (SporeApp(V2).c:646390)
undefined4 * FUN_0082c1d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x14);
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

// FUN_0082c210 @ 0x0082c210 (SporeApp(V2).c:646412) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_0082c210_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  extern undefined4 _DAT_00000004;
  undefined4 stack0x00000000;
  undefined4 stack0xffffffd0;
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_EBP;
  undefined1 *puVar6;
  int *piVar7;
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define ppuStack_38 GHIDRA_FVAR(undefined **, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(undefined4, [2], 0x20)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  iStack_34 = 0x82c21d;
  piVar2 = (int *)FUN_008de1a0();
  iStack_34 = param_1;
  ppuStack_38 = (undefined **)0x82c22b;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    ppuStack_38 = (undefined **)0x0;
    piStack_3c = (int *)&DAT_00000001;
    piStack_40 = (int *)0x6;
    uStack_24 = 0;
    uVar3 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2), param_1,&uStack_24,1);
    if ((char)uVar3 != '\0') {
      piStack_40 = (int *)0x0;
      FUN_00997f30(&ppuStack_38);
      FUN_00b1fbf0();
      piVar2 = piStack_40;
      if (piStack_40 != (int *)0x0) {
        piStack_40 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      uVar3 = FUN_00998050(&ppuStack_38,(int)piStack_3c,&piStack_40,0,0x19aef76);
      if ((char)uVar3 == '\0') {
        ppuStack_38 = &PTR_FUN_013effb8;
        if (piStack_40 != (int *)0x0) {
          uVar3 = (**(code **)(*piStack_40 + 4))((void *)(piStack_40));
        }
        if (piStack_3c != (int *)0x0) {
          uVar3 = (**(code **)(*piStack_3c + 8))((void *)(piStack_3c));
        }
      }
      else {
        if (piStack_40 != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*piStack_40 + 0xc))((void *)(piStack_40), 0xf074e1c8);
          if (piVar2 != (int *)0x0) {
            puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
            uVar5 = *puVar4;
            iVar1 = puVar4[1];
            piVar7 = (int *)&stack0xffffffd0;
            puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
            FUN_009574c0(piVar2,puVar4,piVar7);
            auStack_18[0] = 1;
            puVar6 = auStack_18;
            (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), puVar6,1);
            auStack_20[0] = uVar5;
            (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), auStack_20,4);
            (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this));
            (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &stack0xffffffd0,4);
            (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), unaff_EBP,(param_1 - unaff_EBP >> 1) * 2);
            if ((puVar6 != (undefined1 *)0x0) && (*(int *)(puVar6 + -4) != 0)) {
              FUN_00f47380((int)puVar6);
            }
            if (&stack0x00000000 != (undefined1 *)0x28) {
              (**(code **)(iVar1 + 4))();
            }
            uVar5 = (**(code **)(_DAT_00000004 + 8))();
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
          uVar3 = 0;
        }
        ppuStack_38 = &PTR_FUN_013effb8;
        if (piStack_40 != (int *)0x0) {
          uVar3 = (**(code **)(*piStack_40 + 4))((void *)(piStack_40));
        }
        if (piStack_3c != (int *)0x0) {
          uVar3 = (**(code **)(*piStack_3c + 8))((void *)(piStack_3c));
          return uVar3 & 0xffffff00;
        }
      }
      return uVar3 & 0xffffff00;
    }
    if (piStack_3c != (int *)0x0) {
      uVar3 = (**(code **)(*piStack_3c + 8))((void *)(piStack_3c));
    }
  }
  return uVar3 & 0xffffff00;
}
#undef piStack_40
#undef piStack_3c
#undef ppuStack_38
#undef iStack_34
#undef uStack_24
#undef auStack_20
#undef auStack_18

// FUN_0082c420 @ 0x0082c420 (SporeApp(V2).c:646511) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0082c420_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffe8;
  undefined4 stack0xfffffff4;
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
#define puStack_28 GHIDRA_FVAR(uint *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define ppuStack_20 GHIDRA_FVAR(undefined4 **, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar2 = param_1;
  param_1 = (undefined4 *)*param_1;
  iStack_1c = 4;
  ppuStack_20 = &param_1;
  uStack_24 = 0x82c443;
  (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this));
  uStack_4 = (uint)*(ushort *)(puVar2 + 1);
  uStack_24 = 2;
  puStack_28 = &uStack_4;
  (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this));
  uVar6 = 2;
  puVar5 = &stack0xfffffff4;
  (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), puVar5,2);
  iVar4 = 0;
  uStack_24 = (**(code **)(**(int **)this + 0x24))((void *)(*(int *)this), 0);
  if (*(short *)(puVar2 + 1) == 0x14) {
    (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &stack0xffffffe8,4);
  }
  uStack_24 = (**(code **)(**(int **)this + 0x24))((void *)(*(int *)this), 0);
  uVar1 = *(ushort *)((int)puVar2 + 6);
  if (uVar1 != 0) {
    iStack_1c = 0;
    do {
      uVar3 = FUN_0082b9c0(this,(int *)(puVar2[2] + iStack_1c),(int *)(uint)*(ushort *)(puVar2 + 1))
      ;
      if ((char)uVar3 == '\0') {
        return uVar3 & 0xffffff00;
      }
      iStack_1c = iStack_1c + 0x20;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)uVar1);
  }
  iVar4 = (**(code **)(**(int **)this + 0x24))((void *)(*(int *)this), 0);
  if (*(short *)(puVar2 + 1) == 0x14) {
    (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), uVar6,0);
    puStack_28 = (uint *)(iVar4 - (int)puVar5);
    (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &puStack_28,4);
    iVar4 = (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), iVar4,0);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
#undef puStack_28
#undef uStack_24
#undef ppuStack_20
#undef iStack_1c
#undef uStack_4

// FUN_0082c550 @ 0x0082c550 (SporeApp(V2).c:646570) [vcall_this]
void FUN_0082c550(int *param_1)
{
  FUN_00833a80(param_1 + 0x99);
  FUN_00928dc0(param_1 + 0x90);
  param_1[0x8f] = (int)&PTR_purecall_014613b0;
  SP_cString_cString(param_1 + 0x8a);
  FUN_008e2b20(param_1 + 2);
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0082c592. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_0082c5a0 @ 0x0082c5a0 (SporeApp(V2).c:646589) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0082c5a0_ghidra(int *param_1)
{
  int iVar1;
  
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x3d]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x36]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x2f]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x28]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x21]);
  iVar1 = param_1[0x19];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x14];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x10]);
  FUN_00928dc0(param_1 + 4);
  param_1[3] = (int)&PTR_purecall_014613b0;
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0082c64d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082c650 @ 0x0082c650 (SporeApp(V2).c:646621)
void FUN_0082c650(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,&DAT_013f6b3c,0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return;
}

// FUN_0082c6e0 @ 0x0082c6e0 (SporeApp(V2).c:646649) [code_label]
undefined4 * FUN_0082c6e0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_0082c735();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_0082c735;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0082c735: ;
  FUN_0082c000(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_0082c770 @ 0x0082c770 (SporeApp(V2).c:646692) [vcall_this]
undefined4 * FUN_0082c770(void *this, int *param_1, undefined4 param_2)
{
  int iVar1;
  
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  *(undefined4 *)((int)this + 4) = param_2;
  iVar1 = (int)this + 0x20;
  *(int *)((int)this + 0x18) = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 0x10) = (int)this + 0x220;
  *(undefined **)((int)this + 0x220) = &_Source_013ec47c;
  *(undefined4 *)((int)this + 0x224) = 0;
  FUN_006b5060((undefined4 *)((int)this + 0x228));
  *(undefined ***)((int)this + 0x23c) = &PTR_purecall_014613b0;
  FUN_00928cd0((void *)((int)this + 0x240),0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined ***)((int)this + 0x23c) = &PTR_LAB_0141a320;
  FUN_00833790((undefined4 *)((int)this + 0x264));
  (*(code *)**(undefined4 **)((int)this + 0x264))((void *)((int)this + 0x264));
  return this;
}

// FUN_0082c810 @ 0x0082c810 (SporeApp(V2).c:646720) [vcall_this]
undefined4 * FUN_0082c810(void *this, int *param_1, undefined4 param_2)
{
  int iVar1;
  
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_014613b0;
  FUN_00928cd0((void *)((int)this + 0x10),0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0141a320;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined1 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  iVar1 = (int)this + 0x38;
  *(int *)((int)this + 0x3c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined1 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  iVar1 = (int)this + 0x7c;
  *(int *)((int)this + 0x80) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined1 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  iVar1 = (int)this + 0x98;
  *(int *)((int)this + 0x9c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined1 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  iVar1 = (int)this + 0xb4;
  *(int *)((int)this + 0xb8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  iVar1 = (int)this + 0xd0;
  *(int *)((int)this + 0xd4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined1 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  iVar1 = (int)this + 0xec;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(int *)((int)this + 0xf0) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined1 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  return this;
}

// FUN_0082c970 @ 0x0082c970 (SporeApp(V2).c:646799) [vcall_this]
void FUN_0082c970(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    CopyPtrsBackward(param_1,*(int **)((int)this + 4) + -1,*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0082ca3c;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013f6b3c,0);
LAB_0082ca3c: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_8,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_0082cac0 @ 0x0082cac0 (SporeApp(V2).c:646875) [frame]
undefined4 * FUN_0082cac0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00810af0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00810af0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00810af0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00810b90(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_0082cb90 @ 0x0082cb90 (SporeApp(V2).c:646906) [frame]
undefined4 * FUN_0082cb90(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_0082c080(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_0082c080(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_0082c080(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_0082c100(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_0082cc60 @ 0x0082cc60 (SporeApp(V2).c:646937)
int * FUN_0082cc60(void *this, uint param_1)
{
  uint uVar1;
  undefined4 *puVar2;
  
  FUN_0082bfa0(this,param_1);
  if (param_1 != 0) {
    puVar2 = *(undefined4 **)this;
    for (uVar1 = param_1 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    for (uVar1 = (uint)((param_1 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined2 *)puVar2 = 0;
      puVar2 = (undefined4 *)((int)puVar2 + 2);
    }
  }
  *(uint *)((int)this + 4) = *(int *)this + param_1 * 2;
  return this;
}

// FUN_0082ccb0 @ 0x0082ccb0 (SporeApp(V2).c:646961) [frame, vcall_this]
void FUN_0082ccb0(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
    }
  }
  else {
    local_4 = (int *)0x0;
    FUN_0082c970(param_1,piVar1,(int *)&local_4);
    if (local_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0082ccec. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*local_4 + 4))((void *)(local_4));
      return;
    }
  }
  return;
}
#undef local_4

// FUN_0082ccf0 @ 0x0082ccf0 (SporeApp(V2).c:646989) [vcall_this]
void FUN_0082ccf0(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return;
      }
    }
  }
  else {
    FUN_0082c970(this,piVar1,param_1);
  }
  return;
}

// FUN_0082cd30 @ 0x0082cd30 (SporeApp(V2).c:647015) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_0082cd30_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_0082d1a4();
  undefined4 stack0xfffffffc;
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *unaff_EBX;
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define auStack_8c GHIDRA_FARR(ushort, [2], 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define auStack_7c GHIDRA_FARR(ushort, [2], 0x7c)
#define auStack_78 GHIDRA_FARR(ushort, [2], 0x78)
#define auStack_74 GHIDRA_FARR(ushort, [2], 0x74)
#define puStack_70 GHIDRA_FVAR(undefined *, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define auStack_64 GHIDRA_FARR(ushort, [2], 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define puStack_58 GHIDRA_FVAR(uint *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define aiStack_1c GHIDRA_FARR(int, [6], 0x1c)
  
  piStack_98 = (int *)&stack0xfffffffc;
  if (param_1 == (undefined4 *)0xfffffdc4) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = param_1 + 0x90;
  }
  local_90 = puVar7;
  local_60 = puVar7;
  FUN_0082b0d0(puVar7,0);
  piVar3 = (int *)FUN_0067dcd0();
  local_28 = piVar3;
  local_38 = (int *)EA_COM_GetFactoryRegistry();
  if (piVar3 == (int *)0x0) {
LAB_0082cd7f: ;
    puVar1 = (undefined4 *)puVar7[8];
    uVar4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      piVar3 = (int *)puVar1[1];
      uVar9 = puVar1[2];
      puVar7[8] = *puVar1;
      if (((int *)puVar7[1] < piVar3) && (piVar3 < (int *)puVar7[2])) {
        puVar7[3] = piVar3;
        puVar7[4] = piVar3;
        puVar7[4] = uVar9;
        return (uint)puVar1 & 0xffffff00;
      }
      uVar4 = FUN_00928c40(puVar7,piVar3);
      puVar7[4] = uVar9;
      return uVar4 & 0xffffff00;
    }
  }
  else {
    if ((((((local_38 != (int *)0x0) &&
           (iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &local_44,4), iVar5 == 4)) &&
          (iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &uStack_34,2), iVar5 == 2)) &&
         ((iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), auStack_7c,2), iVar5 == 2 &&
          (iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), auStack_74,2), iVar5 == 2)))) &&
        ((iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), auStack_64,2), iVar5 == 2 &&
         ((iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), auStack_78,2), iVar5 == 2 &&
          (local_44 == -0x1c01c048)))))) && ((ushort)((short)uStack_34 - 1U) < 3)) {
      param_1[0x89] = uStack_34 & 0xffff;
      uStack_30 = (uint)auStack_78[0] + (uint)auStack_64[0] + (uint)auStack_74[0] +
                  (uint)auStack_7c[0];
      if (uStack_30 < 0x1771) {
        piVar3 = param_1 + 2;
        piStack_84 = piVar3;
        FUN_0082c650(piVar3,uStack_30);
        iVar5 = 0;
        if (auStack_7c[0] != 0) {
          do {
            puStack_70 = (undefined *)0x0;
            uStack_6c = 0;
            uStack_68 = 0;
            iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &puStack_70,0xc);
            if (iVar6 != 0xc) goto LAB_0082d3d4;
            puStack_58 = &uStack_88;
            uStack_88 = 0;
            puStack_5c = &DAT_0141a134;
            uStack_54 = 1;
            (**(code **)(param_1[0x99] + 0x10))((void *)(param_1 + 0x99), &puStack_5c,0x3fd,&puStack_70);
            FUN_00572660(&piStack_98,unaff_EBX);
            FUN_0082ccf0(local_90,(int *)&piStack_98);
            if (piStack_98 != (int *)0x0) {
              (**(code **)(*piStack_98 + 4))((void *)(piStack_98));
            }
            (**(code **)(param_1[0x99] + 0x14))((void *)(param_1 + 0x99));
            iVar5 = iVar5 + 1;
            piVar3 = piStack_84;
          } while (iVar5 < (int)(uint)auStack_7c[0]);
        }
        iVar5 = 0;
        if (auStack_74[0] != 0) {
          do {
            puStack_70 = (undefined *)0x0;
            uStack_6c = 0;
            uStack_68 = 0;
            iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &puStack_70,0xc);
            if (iVar6 != 0xc) goto LAB_0082d3d4;
            puStack_58 = &uStack_88;
            uStack_88 = 0;
            puStack_5c = &DAT_0141a134;
            uStack_54 = 1;
            (**(code **)(param_1[0x99] + 0x10))((void *)(param_1 + 0x99), &puStack_5c,0x3fe,&puStack_70);
            FUN_00572660(&piStack_98,unaff_EBX);
            FUN_0082ccf0(local_90,(int *)&piStack_98);
            if (piStack_98 != (int *)0x0) {
              (**(code **)(*piStack_98 + 4))((void *)(piStack_98));
            }
            (**(code **)(param_1[0x99] + 0x14))((void *)(param_1 + 0x99));
            iVar5 = iVar5 + 1;
            piVar3 = piStack_84;
          } while (iVar5 < (int)(uint)auStack_74[0]);
        }
        uVar4 = (uint)auStack_64[0];
        iVar5 = 0;
        uStack_4c = uVar4;
        if (uVar4 != 0) {
          do {
            auStack_8c[0] = auStack_8c[0] & 0xff00;
            if ((int)param_1[0x89] < 3) {
LAB_0082d1a4: ;
              puStack_70 = (undefined *)0x0;
              uStack_6c = 0;
              uStack_68 = 0;
              iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &puStack_70,0xc);
              if (iVar6 != 0xc) goto LAB_0082d3d4;
              uStack_54 = uStack_68;
              puStack_5c = puStack_70;
              puStack_58 = (uint *)0x19aef76;
              piStack_80 = (int *)0x0;
              (**(code **)(*local_28 + 0xc))((void *)(local_28), &puStack_70,&piStack_80,0,0,0,&puStack_5c);
              FUN_0082ccb0(piVar3);
              FUN_0068f5b0((void *)(param_1[3] + -4),(int)piStack_80);
              uVar4 = uStack_4c;
            }
            else {
              iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), auStack_8c,1);
              if (iVar6 != 1) goto LAB_0082d3d4;
              if ((char)auStack_8c[0] == '\x01') {
                iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &uStack_40,4);
                if (((iVar6 != 4) ||
                    (iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &uStack_3c,4), iVar6 != 4)) ||
                   (iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &uStack_88,4), iVar6 != 4))
                goto LAB_0082d3d4;
                FUN_0082cc60(aiStack_1c,uStack_88);
                iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), aiStack_1c[0],uStack_88 * 2);
                if (iVar6 != uStack_88 * 2) {
                  FUN_007a41a0(aiStack_1c);
                  goto LAB_0082d3d4;
                }
                puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"UTFWin/RLEHitMask",0);
                if (puVar7 == (undefined4 *)0x0) {
                  puVar7 = (undefined4 *)0x0;
                }
                else {
                  puVar7 = (undefined4 *)FUN_0082c190(puVar7);
                }
                uStack_24 = uStack_40;
                uStack_20 = uStack_3c;
                FUN_009574c0(puVar7,&uStack_24,aiStack_1c);
                FUN_00572660(&piStack_48,puVar7);
                FUN_0082ccf0(piStack_84,(int *)&piStack_48);
                if (piStack_48 != (int *)0x0) {
                  (**(code **)(*piStack_48 + 4))((void *)(piStack_48));
                }
                FUN_007a41a0(aiStack_1c);
                piVar3 = piStack_84;
              }
              else if ((char)auStack_8c[0] == '\0') goto LAB_0082d1a4;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)uVar4);
        }
        iVar5 = 0;
        if (auStack_78[0] != 0) {
          do {
            iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &uStack_4c,4);
            if (iVar6 != 4) goto LAB_0082d3d4;
            piStack_80 = (int *)(**(code **)(*local_38 + 0x24))((void *)(local_38), uStack_4c,0,0);
            if (piStack_80 != (int *)0x0) {
              (**(code **)*piStack_80)((void *)(piStack_80));
            }
            FUN_0082ccf0(piVar3,(int *)&piStack_80);
            if (piStack_80 != (int *)0x0) {
              (**(code **)(*piStack_80 + 4))((void *)(piStack_80));
            }
            if (*(int *)(param_1[3] + -4) == 0) goto LAB_0082d3d4;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)(uint)auStack_78[0]);
        }
        iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &uStack_88,2);
        while ((puVar7 = local_60, iVar5 == 2 &&
               (iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), auStack_8c,2), puVar7 = local_60,
               iVar5 == 2))) {
          if ((short)uStack_88 != 0x5ff5) goto LAB_0082d3d4;
          if (auStack_8c[0] == 0xffff) {
            iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &iStack_2c,4);
            piVar3 = piStack_84;
            if ((iVar5 == 4) && (iStack_2c == 0x1c01c047)) {
              iVar5 = 0;
              iVar6 = piStack_84[1] - *piStack_84 >> 2;
              if (0 < iVar6) {
                do {
                  piVar8 = *(int **)(*piVar3 + iVar5 * 4);
                  if ((piVar8 != (int *)0x0) &&
                     (piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0xeec58382), piVar8 != (int *)0x0
                     )) {
                    (**(code **)(*piVar8 + 0x10))((void *)(piVar8), &puStack_5c);
                    if (*(code **)(puStack_5c + 0x1c) != (code *)0x0) {
                      (**(code **)(puStack_5c + 0x1c))(puStack_58);
                    }
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar5 < iVar6);
              }
              uVar9 = FUN_0082aac0(&local_90);
              return CONCAT31((int3)((uint)uVar9 >> 8),1);
            }
            goto LAB_0082d3d4;
          }
          if ((uStack_30 <= auStack_8c[0]) ||
             (iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &piStack_80,2), iVar5 != 2))
          goto LAB_0082d3d4;
          if (((uint)piStack_80 & 0x8000) != 0) {
            EA_UTFWinTools_SerCollection_Append((void *)param_1[1],*(undefined4 **)(*piStack_84 + (uint)auStack_8c[0] * 4))
            ;
          }
          uVar4 = (uint)piStack_80 & 0x7fff;
          if (200 < uVar4) goto LAB_0082d3d4;
          if (uVar4 != 0) {
            piVar3 = (int *)FUN_0082b900((int *)(*piStack_84 + (uint)auStack_8c[0] * 4));
            if (piVar3 == (int *)0x0) goto LAB_0082d3d4;
            (**(code **)(*piVar3 + 0x10))((void *)(piVar3), &puStack_5c);
            iVar5 = 0;
            if (uVar4 != 0) {
              do {
                bVar2 = FUN_0082b310(param_1);
                if (!bVar2) goto LAB_0082d3d4;
                iVar5 = iVar5 + 1;
              } while (iVar5 < (int)uVar4);
            }
          }
          iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &uStack_88,2);
        }
        goto LAB_0082cd7f;
      }
    }
LAB_0082d3d4: ;
    uVar4 = FUN_0082aac0(&local_90);
  }
  return uVar4 & 0xffffff00;
}
#undef piStack_98
#undef local_90
#undef auStack_8c
#undef uStack_88
#undef piStack_84
#undef piStack_80
#undef auStack_7c
#undef auStack_78
#undef auStack_74
#undef puStack_70
#undef uStack_6c
#undef uStack_68
#undef auStack_64
#undef local_60
#undef puStack_5c
#undef puStack_58
#undef uStack_54
#undef uStack_4c
#undef piStack_48
#undef local_44
#undef uStack_40
#undef uStack_3c
#undef local_38
#undef uStack_34
#undef uStack_30
#undef iStack_2c
#undef local_28
#undef uStack_24
#undef uStack_20
#undef aiStack_1c

// FUN_0082d480 @ 0x0082d480 (SporeApp(V2).c:647295) [code_label]
ulong * FUN_0082d480(void *this, int *param_1)
{
  extern uint LAB_0082d4c7();
  extern uint LAB_0082d61c();
  extern uint LAB_0082d66e();
  extern uint LAB_0082d6c6();
  ushort uVar1;
  wchar_t wVar2;
  int iVar3;
  wchar_t *pwVar4;
  ushort *puVar5;
  wchar_t *pwVar6;
  ulong *puVar7;
  ulong uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined *puVar13;
  ushort *puVar14;
  wchar_t *pwVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  bool bVar19;
  
  piVar17 = param_1;
  if (param_1[1] == 1) {
    puVar5 = (ushort *)param_1[2];
    puVar14 = &DAT_01402fcc;
    do {
      uVar1 = *puVar5;
      bVar19 = uVar1 < *puVar14;
      if (uVar1 != *puVar14) {
LAB_0082d4c7: ;
        iVar3 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
        goto LAB_0082d4cc;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar19 = uVar1 < puVar14[1];
      if (uVar1 != puVar14[1]) goto LAB_0082d4c7;
      puVar5 = puVar5 + 2;
      puVar14 = puVar14 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
LAB_0082d4cc: ;
    if (iVar3 == 0) {
      pwVar4 = (wchar_t *)FUN_0082ab40((int)param_1,(ushort *)L"propid");
      puVar5 = (ushort *)FUN_0082ab40((int)piVar17,&DAT_013f36bc);
      pwVar6 = (wchar_t *)FUN_0082ab40((int)piVar17,(ushort *)L"count");
      if ((pwVar4 != (wchar_t *)0x0) && (puVar5 != (ushort *)0x0)) {
        iVar3 = _wcsicmp(pwVar4,L"Comment");
        if (iVar3 == 0) {
          return (ulong *)&DAT_0164e8a8;
        }
        puVar7 = (ulong *)FUN_0082b920((int)this);
        uVar8 = wcstoul(pwVar4,(wchar_t **)0x0,0);
        *puVar7 = uVar8;
        uVar9 = FUN_0082afe0(puVar5);
        *(short *)(puVar7 + 1) = (short)uVar9;
        if (pwVar6 == (wchar_t *)0x0) {
          uVar10 = 1;
        }
        else {
          uVar10 = wcstoul(pwVar6,(wchar_t **)0x0,0);
        }
        *(short *)((int)puVar7 + 6) = (short)uVar10;
        piVar11 = FUN_0082b060(this,uVar10 & 0xffff);
        puVar7[2] = (ulong)piVar11;
        piVar16 = (int *)*piVar17;
        if ((piVar16 == (int *)0x0) || (iVar3 = piVar17[4], piVar16[4] <= iVar3)) {
          if (*(ushort *)((int)puVar7 + 6) < 2) {
            if ((*(ushort *)((int)puVar7 + 6) != 0) &&
               (uVar9 = FUN_0082acb0(this,piVar11,puVar5,piVar17), (char)uVar9 == '\0')) {
              return (ulong *)0x0;
            }
            goto LAB_0082d748;
          }
        }
        else {
          piVar17 = (int *)0x0;
          param_1 = (int *)0x0;
          if (piVar16 != (int *)0x0) {
            iVar18 = 0;
            do {
              if (piVar16[4] <= iVar3) break;
              if ((piVar16[4] == iVar3 + 1) && (piVar16[1] == 1)) {
                if ((int)(uint)*(ushort *)((int)puVar7 + 6) <= (int)piVar17) {
                  return (ulong *)0x0;
                }
                pwVar4 = (wchar_t *)piVar16[2];
                pwVar15 = L"value";
                pwVar6 = pwVar4;
                do {
                  wVar2 = *pwVar6;
                  bVar19 = (ushort)wVar2 < (ushort)*pwVar15;
                  if (wVar2 != *pwVar15) {
LAB_0082d61c: ;
                    iVar12 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
                    goto LAB_0082d621;
                  }
                  if (wVar2 == L'\0') break;
                  wVar2 = pwVar6[1];
                  bVar19 = (ushort)wVar2 < (ushort)pwVar15[1];
                  if (wVar2 != pwVar15[1]) goto LAB_0082d61c;
                  pwVar6 = pwVar6 + 2;
                  pwVar15 = pwVar15 + 2;
                } while (wVar2 != L'\0');
                iVar12 = 0;
LAB_0082d621: ;
                if (iVar12 == 0) {
                  uVar9 = FUN_0082acb0(this,(int *)(puVar7[2] + iVar18),puVar5,piVar16);
                  bVar19 = (char)uVar9 == '\0';
                }
                else {
                  pwVar15 = L"object";
                  pwVar6 = pwVar4;
                  do {
                    wVar2 = *pwVar6;
                    bVar19 = (ushort)wVar2 < (ushort)*pwVar15;
                    if (wVar2 != *pwVar15) {
LAB_0082d66e: ;
                      iVar12 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
                      goto LAB_0082d673;
                    }
                    if (wVar2 == L'\0') break;
                    wVar2 = pwVar6[1];
                    bVar19 = (ushort)wVar2 < (ushort)pwVar15[1];
                    if (wVar2 != pwVar15[1]) goto LAB_0082d66e;
                    pwVar6 = pwVar6 + 2;
                    pwVar15 = pwVar15 + 2;
                  } while (wVar2 != L'\0');
                  iVar12 = 0;
LAB_0082d673: ;
                  if (iVar12 == 0) {
                    piVar17 = FUN_0082d910(this,piVar16);
                    *(int **)(iVar18 + 0x1c + puVar7[2]) = piVar17;
                    bVar19 = *(int *)(iVar18 + 0x1c + puVar7[2]) == 0;
                  }
                  else {
                    pwVar6 = L"struct";
                    do {
                      wVar2 = *pwVar4;
                      bVar19 = (ushort)wVar2 < (ushort)*pwVar6;
                      if (wVar2 != *pwVar6) {
LAB_0082d6c6: ;
                        iVar12 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
                        goto LAB_0082d6cb;
                      }
                      if (wVar2 == L'\0') break;
                      wVar2 = pwVar4[1];
                      bVar19 = (ushort)wVar2 < (ushort)pwVar6[1];
                      if (wVar2 != pwVar6[1]) goto LAB_0082d6c6;
                      pwVar4 = pwVar4 + 2;
                      pwVar6 = pwVar6 + 2;
                    } while (wVar2 != L'\0');
                    iVar12 = 0;
LAB_0082d6cb: ;
                    if (iVar12 != 0) {
                      return (ulong *)0x0;
                    }
                    puVar13 = FUN_0082d7b0(this,piVar16);
                    *(undefined **)(iVar18 + 0x18 + puVar7[2]) = puVar13;
                    bVar19 = *(int *)(iVar18 + 0x18 + puVar7[2]) == 0;
                  }
                }
                if (bVar19) {
                  return (ulong *)0x0;
                }
                piVar17 = (int *)((int)param_1 + 1);
                iVar18 = iVar18 + 0x20;
                param_1 = piVar17;
              }
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
          }
          if (piVar17 == (int *)(uint)*(ushort *)((int)puVar7 + 6)) {
LAB_0082d748: ;
            uVar10 = (uint)*(ushort *)((int)puVar7 + 6);
            if (uVar10 != 0) {
              iVar3 = 0;
              do {
                piVar17 = *(int **)((int)this + 0x68);
                param_1 = (int *)(puVar7[2] + iVar3);
                if (piVar17 < *(int **)((int)this + 0x6c)) {
                  *(int **)((int)this + 0x68) = piVar17 + 1;
                  if (piVar17 != (int *)0x0) {
                    *piVar17 = (int)param_1;
                  }
                }
                else {
                  FUN_00820bb0((void *)((int)this + 100),piVar17,&param_1);
                }
                iVar3 = iVar3 + 0x20;
                uVar10 = uVar10 - 1;
              } while (uVar10 != 0);
            }
            return puVar7;
          }
        }
      }
      return (ulong *)0x0;
    }
  }
  return (ulong *)0x0;
}

// FUN_0082d7b0 @ 0x0082d7b0 (SporeApp(V2).c:647502) [ci_lift, frame, regvars, stackref]
undefined * FUN_0082d7b0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x120);
  undefined4 stack0x00000000;
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_11c GHIDRA_FVAR(ulong *, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define local_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define local_100 GHIDRA_FARR(undefined4, [64], 0x100)
  
  piVar1 = (int *)*param_1;
  iVar5 = param_1[4];
  puVar6 = local_100;
  local_118 = local_100;
  local_114 = local_100;
  do {
    if (piVar1 == (int *)0x0) {
      if ((local_118 != (undefined4 *)0x0) && (local_118 != local_100)) {
        FUN_00f47380((int)local_118);
        return (undefined *)0x0;
      }
      return (undefined *)0x0;
    }
    if (piVar1[4] <= iVar5) {
      if (local_118 != puVar6) {
        iVar5 = 1;
        iVar7 = (int)puVar6 - (int)local_118 >> 2;
        if (1 < iVar7) {
          do {
            iVar3 = iVar5 + -1;
            puVar6 = local_118 + iVar5;
            iVar5 = iVar5 + 1;
            *(undefined4 *)(local_118[iVar3] + 0xc) = *puVar6;
          } while (iVar5 < iVar7);
        }
        puVar2 = (undefined *)*local_118;
        if (local_118 != local_100) {
          FUN_00f47380((int)local_118);
        }
        return puVar2;
      }
      if ((local_118 != (undefined4 *)0x0) && (local_118 != local_100)) {
        FUN_00f47380((int)local_118);
      }
      return &DAT_0164e8b8;
    }
    puVar4 = local_114;
    if ((piVar1[4] == iVar5 + 1) && (piVar1[1] == 1)) {
      local_11c = FUN_0082d480(this,piVar1);
      if (local_11c == (ulong *)0x0) {
        if (local_118 == (undefined4 *)0x0) {
          return (undefined *)0x0;
        }
        if (local_118 == local_100) {
          return (undefined *)0x0;
        }
        FUN_00f47380((int)local_118);
        return (undefined *)0x0;
      }
      puVar6 = local_114;
      puVar4 = local_114;
      if ((short)local_11c[1] != 0) {
        if (local_114 < &stack0x00000000) {
          puVar6 = local_114 + 1;
          puVar4 = puVar6;
          if (local_114 != (undefined4 *)0x0) {
            *local_114 = local_11c;
          }
        }
        else {
          FUN_0082f170(&local_118,local_114,&local_11c);
          puVar6 = local_114;
          puVar4 = local_114;
        }
      }
    }
    local_114 = puVar4;
    piVar1 = (int *)*piVar1;
  } while( true );
}
#undef local_11c
#undef local_118
#undef local_114
#undef local_100

// FUN_0082d910 @ 0x0082d910 (SporeApp(V2).c:647590) [code_label]
int * FUN_0082d910(void *this, int *param_1)
{
  extern uint LAB_0082d956();
  wchar_t wVar1;
  undefined4 *puVar2;
  int *piVar3;
  wchar_t *pwVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  wchar_t *pwVar8;
  bool bVar9;
  
  piVar3 = param_1;
  if (param_1[1] == 1) {
    pwVar4 = (wchar_t *)param_1[2];
    pwVar8 = L"object";
    do {
      wVar1 = *pwVar4;
      bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
      if (wVar1 != *pwVar8) {
LAB_0082d956: ;
        iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_0082d95b;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar4[1];
      bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
      if (wVar1 != pwVar8[1]) goto LAB_0082d956;
      pwVar4 = pwVar4 + 2;
      pwVar8 = pwVar8 + 2;
    } while (wVar1 != L'\0');
    iVar5 = 0;
LAB_0082d95b: ;
    if (iVar5 == 0) {
      piVar6 = (int *)FUN_0082b970((int)this);
      param_1 = piVar6;
      iVar5 = FUN_0082ab40((int)piVar3,(ushort *)L"clsid");
      *piVar6 = iVar5;
      iVar5 = FUN_0082ab40((int)piVar3,(ushort *)&_Str2_013f3858);
      piVar6[1] = iVar5;
      if (*piVar6 == 0) {
        return (int *)0x0;
      }
      puVar7 = FUN_0082d7b0(this,piVar3);
      piVar6[2] = (int)puVar7;
      puVar2 = *(undefined4 **)((int)this + 0x54);
      if (puVar2 < *(undefined4 **)((int)this + 0x58)) {
        *(undefined4 **)((int)this + 0x54) = puVar2 + 1;
        param_1 = piVar6;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = piVar6;
          return piVar6;
        }
      }
      else {
        FUN_00820bb0((void *)((int)this + 0x50),puVar2,&param_1);
      }
      return param_1;
    }
  }
  return (int *)0x0;
}

// FUN_0082dae0 @ 0x0082dae0 (SporeApp(V2).c:647656) [frame]
int * FUN_0082dae0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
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
  local_14[0] = *param_1;
  local_14[2] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_14[1] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  FUN_0082cac0(this,&param_1,piVar4,local_14);
  return (int *)(param_1 + 5);
}
#undef local_14

// FUN_0082db80 @ 0x0082db80 (SporeApp(V2).c:647695) [frame]
int * FUN_0082db80(void *this, uint *param_1)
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
  FUN_0082cb90(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8

// FUN_0082dc00 @ 0x0082dc00 (SporeApp(V2).c:647731) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_0082dc00_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0082dc4b();
  extern uint LAB_0082dcbd();
  extern uint LAB_0082dd00();
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffdc;
  wchar_t wVar1;
  int **ppiVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  uint in_EAX;
  wchar_t *pwVar6;
  int iVar7;
  undefined4 uVar8;
  ulong *puVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  wchar_t *pwVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint *puVar18;
  int *piVar19;
  uint uVar20;
  bool bVar21;
#define puStack_50 GHIDRA_FVAR(undefined1 *, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define puStack_48 GHIDRA_FVAR(uint *, 0x48)
#define puStack_44 GHIDRA_FVAR(uint *, 0x44)
#define ppiStack_40 GHIDRA_FVAR(int **, 0x40)
#define uStack_20 GHIDRA_FVAR(ushort, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(ulong, 0xc)
#define local_8 GHIDRA_FVAR(ulong, 0x8)
#define local_4 GHIDRA_FVAR(ulong, 0x4)
  
  piVar10 = (int *)param_1[1];
  do {
    if ((piVar10 == (int *)0x0) || (in_EAX = piVar10[1], in_EAX == 0)) {
      return in_EAX & 0xffffff00;
    }
    if (in_EAX == 1) {
      pwVar6 = (wchar_t *)piVar10[2];
      pwVar15 = L"graph";
      do {
        wVar1 = *pwVar6;
        bVar21 = (ushort)wVar1 < (ushort)*pwVar15;
        if (wVar1 != *pwVar15) {
LAB_0082dc4b: ;
          in_EAX = (1 - (uint)bVar21) - (uint)(bVar21 != 0);
          goto LAB_0082dc50;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar6[1];
        bVar21 = (ushort)wVar1 < (ushort)pwVar15[1];
        if (wVar1 != pwVar15[1]) goto LAB_0082dc4b;
        pwVar6 = pwVar6 + 2;
        pwVar15 = pwVar15 + 2;
      } while (wVar1 != L'\0');
      in_EAX = 0;
LAB_0082dc50: ;
      if (in_EAX == 0) {
        piVar19 = (int *)*piVar10;
        if (piVar19 == (int *)0x0) goto LAB_0082dd00;
        break;
      }
    }
    piVar10 = (int *)*piVar10;
  } while( true );
  do {
    if (piVar19[1] == 0) break;
    if (piVar19[4] <= piVar10[4]) break;
    if ((piVar19[1] == 1) && (piVar19[4] == piVar10[4] + 1)) {
      pwVar6 = (wchar_t *)piVar19[2];
      pwVar15 = L"object";
      do {
        wVar1 = *pwVar6;
        bVar21 = (ushort)wVar1 < (ushort)*pwVar15;
        if (wVar1 != *pwVar15) {
LAB_0082dcbd: ;
          iVar7 = (1 - (uint)bVar21) - (uint)(bVar21 != 0);
          goto LAB_0082dcc2;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar6[1];
        bVar21 = (ushort)wVar1 < (ushort)pwVar15[1];
        if (wVar1 != pwVar15[1]) goto LAB_0082dcbd;
        pwVar6 = pwVar6 + 2;
        pwVar15 = pwVar15 + 2;
      } while (wVar1 != L'\0');
      iVar7 = 0;
LAB_0082dcc2: ;
      if (iVar7 == 0) {
        local_14 = FUN_0082d910(param_1,piVar19);
        puVar11 = (uint *)0x0;
        if (local_14 == (int *)0x0) return (uint)puVar11 & 0xffffff00;
        local_10 = local_10 & 0xffffff00;
        ppiStack_40 = (int **)0x82dcf6;
        FUN_0082c6e0(param_1 + 0xd,&local_c,(uint *)&local_14);
      }
    }
    piVar19 = (int *)*piVar19;
  } while (piVar19 != (int *)0x0);
LAB_0082dd00: ;
  iVar7 = (int)(param_1[0x1a] - param_1[0x19]) >> 2;
  local_14 = (int *)0x0;
  local_18 = iVar7;
  if (0 < iVar7) {
    do {
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      uVar20 = *(uint *)(param_1[0x19] + (int)local_14 * 4);
      local_1c = uVar20;
      if ((*(int *)(uVar20 + 0xc) == 0) ||
         (uVar8 = FUN_008de0c0(*(wchar_t **)(uVar20 + 0xc),&local_c), (char)uVar8 == '\0')) {
        if ((*(int *)(uVar20 + 8) != 0) &&
           (uVar8 = FUN_008de0c0(*(wchar_t **)(uVar20 + 8),&local_c), (char)uVar8 != '\0')) {
          puVar16 = param_1 + 0x1e;
          goto LAB_0082dda6;
        }
        if ((*(int *)(uVar20 + 0x10) != 0) &&
           (uVar8 = FUN_008de0c0(*(wchar_t **)(uVar20 + 0x10),&local_c), (char)uVar8 != '\0')) {
          puVar16 = param_1 + 0x2c;
          goto LAB_0082dda6;
        }
      }
      else {
        puVar16 = param_1 + 0x25;
LAB_0082dda6: ;
        uVar5 = local_4;
        uVar4 = local_8;
        uVar3 = local_c;
        puVar9 = (ulong *)FUN_0082dae0(puVar16,&local_1c);
        *puVar9 = uVar3;
        puVar9[1] = uVar4;
        puVar9[2] = uVar5;
        puVar9[3] = 0;
        iVar7 = local_18;
      }
      local_14 = (int *)((int)local_14 + 1);
    } while ((int)local_14 < iVar7);
  }
  iVar7 = 0;
  piVar10 = (int *)param_1[0x20];
  uVar20 = 0;
  local_10 = 0;
  local_18 = 0;
  local_1c = 0;
  local_14 = (int *)0x0;
  while (piVar10 != param_1 + 0x1f) {
    piVar10[8] = uVar20;
    piVar10 = eastl_RBTreeIncrement(piVar10);
    iVar7 = iVar7 + 1;
    uVar20 = uVar20 + 1;
  }
  piVar10 = (int *)param_1[0x27];
  local_10 = iVar7;
  while (piVar10 != param_1 + 0x26) {
    piVar10[8] = uVar20;
    piVar10 = eastl_RBTreeIncrement(piVar10);
    local_18 = local_18 + 1;
    uVar20 = uVar20 + 1;
  }
  puVar11 = (uint *)param_1[0x2e];
  while (puVar11 != param_1 + 0x2d) {
    puVar11[8] = uVar20;
    puVar11 = (uint *)eastl_RBTreeIncrement((int *)puVar11);
    local_1c = local_1c + 1;
    uVar20 = uVar20 + 1;
  }
  puVar18 = (uint *)param_1[0x14];
  if (puVar18 != (uint *)param_1[0x15]) {
    do {
      puVar11 = (uint *)FUN_0082db80(param_1 + 0x3a,puVar18);
      *puVar11 = uVar20;
      puVar11 = (uint *)0x0;
      if (*(wchar_t **)(*puVar18 + 4) != (wchar_t *)0x0) {
        ppiStack_40 = (int **)0x82de93;
        local_c = wcstoul(*(wchar_t **)(*puVar18 + 4),(wchar_t **)0x0,0);
        puVar11 = (uint *)0x0;
        if (local_c != 0) {
          puVar11 = (uint *)FUN_0082db80(param_1 + 0x33,&local_c);
          *puVar11 = *puVar18;
        }
      }
      local_14 = (int *)((int)local_14 + 1);
      puVar18 = puVar18 + 1;
      uVar20 = uVar20 + 1;
    } while (puVar18 != (uint *)param_1[0x15]);
  }
  if (6000 < (int)uVar20) {
    return (uint)puVar11 & 0xffffff00;
  }
  local_c = 0xe3fe3fb8;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1));
  local_14 = (int *)0x3;
  ppiStack_40 = &local_14;
  puStack_44 = (uint *)0x82defc;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1));
  local_1c = (uint)uStack_20;
  puStack_44 = (uint *)0x2;
  puStack_48 = &local_1c;
  uStack_4c = 0x82df15;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1));
  uStack_4c = 2;
  puStack_50 = &stack0xffffffdc;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1));
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0xffffffd4,2);
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0xffffffcc,2);
  for (piVar10 = (int *)param_1[0x20]; piVar10 != param_1 + 0x1f; piVar10 = eastl_RBTreeIncrement(piVar10)) {
    (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), piVar10 + 5,0xc);
  }
  for (piVar10 = (int *)param_1[0x27]; piVar10 != param_1 + 0x26; piVar10 = eastl_RBTreeIncrement(piVar10)) {
    (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), piVar10 + 5,0xc);
  }
  piVar10 = (int *)param_1[0x2e];
  do {
    if (piVar10 == param_1 + 0x2d) {
      puVar16 = (undefined4 *)param_1[0x14];
      if (puVar16 != (undefined4 *)param_1[0x15]) {
        do {
          wcstoul(*(wchar_t **)*puVar16,(wchar_t **)0x0,0);
          (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0xffffffc4,4);
          puVar16 = puVar16 + 1;
        } while (puVar16 != (undefined4 *)param_1[0x15]);
      }
      puStack_44 = (uint *)param_1[0x14];
      if (puStack_44 != (uint *)param_1[0x15]) {
        do {
          ppiVar2 = (int **)*puStack_44;
          uVar20 = 0;
          if (((ppiVar2[2] != (int *)0x0) && (piVar10 = ppiVar2[2], (short)piVar10[1] != 0)) &&
             (piVar10 != (int *)0x0)) {
            uVar20 = 0;
            do {
              piVar10 = (int *)piVar10[3];
              uVar20 = uVar20 + 1;
            } while (piVar10 != (int *)0x0);
          }
          uVar17 = uVar20 & 0xffff;
          puVar16 = param_1 + 0xe;
          puVar12 = (undefined4 *)param_1[0x10];
          if ((undefined4 *)param_1[0x10] != (undefined4 *)0x0) {
            do {
              if ((int **)puVar12[4] < ppiVar2) {
                puVar13 = (undefined4 *)*puVar12;
              }
              else {
                puVar13 = (undefined4 *)puVar12[1];
                puVar16 = puVar12;
              }
              puVar12 = puVar13;
            } while (puVar13 != (undefined4 *)0x0);
            if ((puVar16 != param_1 + 0xe) && ((int **)puVar16[4] <= ppiVar2)) {
              uVar17 = uVar20 & 0xffff | 0x8000;
            }
          }
          ppiStack_40 = ppiVar2;
          (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0xffffffc4,2);
          puVar14 = (ushort *)FUN_0082db80(param_1 + 0x3a,(uint *)&puStack_48);
          puStack_50 = (undefined1 *)(uint)*puVar14;
          (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &puStack_50,2);
          uStack_4c = uVar17;
          (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &uStack_4c,2);
          if (uVar20 != 0) {
            for (piVar10 = ppiVar2[2]; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[3]) {
              FUN_0082c420(param_1,piVar10);
            }
          }
          puStack_44 = puStack_44 + 1;
        } while (puStack_44 != (uint *)param_1[0x15]);
      }
      (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0xffffffc4,2);
      puStack_44 = (uint *)0xffff;
      (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &puStack_44,2);
      uStack_4c = 0x1c01c047;
      uVar20 = (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &uStack_4c,4);
      return uVar20;
    }
    if (DAT_01544db0 == '\0') {
      puStack_50 = (undefined1 *)((uint)puStack_50 & 0xffffff00);
      (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &puStack_50,1);
      (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &puStack_44,0xc);
    }
    else {
      puVar11 = (uint *)FUN_0082c210(param_1,(int)&stack0xffffffc4);
      if ((char)puVar11 == '\0') return (uint)puVar11 & 0xffffff00;
    }
    piVar10 = eastl_RBTreeIncrement(piVar10);
  } while( true );
}
#undef puStack_50
#undef uStack_4c
#undef puStack_48
#undef puStack_44
#undef ppiStack_40
#undef uStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0082e1d0 @ 0x0082e1d0 (SporeApp(V2).c:648030) [frame, regvars, vcall_this]
uint FUN_0082e1d0(int param_1)
{
  GHIDRA_FRAME(0x108);
  int *piVar1;
  int iVar2;
  uint in_EAX;
  void *this;
  int *this_00;
  uint uVar3;
  undefined4 uVar4;
#define aiStack_104 GHIDRA_FARR(int, [65], 0x104)
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return in_EAX & 0xffffff00;
  }
  this = (void *)DoAllocateBuckets_e68c90(0x24,&DAT_013f6b3c,0);
  if (this == (void *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_0093c270(this,0,0);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 4))((void *)(this_00));
    }
  }
  FUN_0093bb40(this_00,1,1.0);
  FUN_0082c810(aiStack_104,this_00,*(undefined4 *)(param_1 + 0x1c));
  uVar3 = FUN_0082dc00(aiStack_104);
  if ((char)uVar3 == '\0') {
    uVar3 = FUN_0082c5a0(aiStack_104);
    if (this_00 != (int *)0x0) {
      uVar3 = (**(code **)(*this_00 + 8))((void *)(this_00));
    }
    return uVar3 & 0xffffff00;
  }
  FUN_0093bb40(this_00,1,0.0);
  uVar4 = FUN_0082c5a0(aiStack_104);
  piVar1 = *(int **)(param_1 + 0x18);
  if (this_00 != piVar1) {
    if (this_00 != (int *)0x0) {
      uVar4 = (**(code **)(*this_00 + 4))((void *)(this_00));
    }
    *(int **)(param_1 + 0x18) = this_00;
    if (piVar1 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  iVar2 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (iVar2 != 0) {
    FUN_00903120(iVar2);
    uVar4 = FUN_00f47380(iVar2);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (this_00 != (int *)0x0) {
    uVar4 = (**(code **)(*this_00 + 8))((void *)(this_00));
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef aiStack_104

// FUN_0082e340 @ 0x0082e340 (SporeApp(V2).c:648092)
void FUN_0082e340(void *this, undefined4 param_1, uint param_2)
{
  if (param_2 < 0x10) {
    *(undefined4 *)((int)this + param_2 * 4 + 0x188) = param_1;
  }
  return;
}

// FUN_0082e360 @ 0x0082e360 (SporeApp(V2).c:648103)
float10 FUN_0082e360(int param_1, uint param_2)
{
  if (param_2 < 0x10) {
    return (float10)*(float *)(param_1 + 0x188 + param_2 * 4);
  }
  return (float10)0;
}

// FUN_0082e380 @ 0x0082e380 (SporeApp(V2).c:648114)
void FUN_0082e380(void *this, undefined4 *param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)((int)this + param_2 * 4 + 0x188);
  puVar1 = puVar5 + param_3;
  if (puVar5 < puVar1) {
    iVar2 = (int)puVar1 + (3 - (int)puVar5);
    if (3 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) {
      puVar3 = param_1;
      puVar4 = puVar5;
      do {
        puVar5 = puVar4 + 4;
        *puVar4 = *puVar3;
        param_1 = puVar3 + 4;
        puVar4[1] = puVar3[1];
        puVar4[2] = puVar3[2];
        puVar4[3] = puVar3[3];
        puVar3 = param_1;
        puVar4 = puVar5;
      } while ((int)puVar5 < (int)(puVar1 + -3));
    }
    for (; puVar5 < puVar1; puVar5 = puVar5 + 1) {
      *puVar5 = *param_1;
      param_1 = param_1 + 1;
    }
  }
  return;
}

// FUN_0082e3f0 @ 0x0082e3f0 (SporeApp(V2).c:648151)
int FUN_0082e3f0(void *this, int param_1)
{
  return (int)this + param_1 * 4 + 0x188;
}

// FUN_0082e470 @ 0x0082e470 (SporeApp(V2).c:648159) [code_label]
void FUN_0082e470(void)
{
  extern uint LAB_0082e300();
  SetShaderDef(0x234,sys_gui,sys_gui,sys_gui,&LAB_0082e300);
  return;
}

// FUN_0082e4a0 @ 0x0082e4a0 (SporeApp(V2).c:648168)
undefined4 FUN_0082e4a0(void)
{
  return DAT_0164e8f8;
}

// FUN_0082e4b0 @ 0x0082e4b0 (SporeApp(V2).c:648176)
#undef DAT_0164e8f8
#define DAT_0164e8f8 (*(int *)GIMG(0x164e8f8))
void FUN_0082e4b0(undefined4 param_1)
{
  DAT_0164e8f8 = param_1;
  return;
}
#undef DAT_0164e8f8
#define DAT_0164e8f8 (*(undefined4 *)GIMG(0x164e8f8))

// FUN_0082e4c0 @ 0x0082e4c0 (SporeApp(V2).c:648187)
#undef DAT_0164e8fc
#undef _DAT_0164e900
#undef _DAT_0164e904
#undef _DAT_0164e908
#define DAT_0164e8fc (*(undefined * *)GIMG(0x164e8fc))
#define _DAT_0164e900 (*(undefined4 *)GIMG(0x164e900))
#define _DAT_0164e904 (*(undefined4 *)GIMG(0x164e904))
#define _DAT_0164e908 (*(undefined4 *)GIMG(0x164e908))
void FUN_0082e4c0(undefined4 *param_1)
{
  DAT_0164e8fc = *param_1;
  _DAT_0164e900 = param_1[1];
  _DAT_0164e904 = param_1[2];
  _DAT_0164e908 = param_1[3];
  return;
}
#undef DAT_0164e8fc
#undef _DAT_0164e900
#undef _DAT_0164e904
#undef _DAT_0164e908
#define DAT_0164e8fc (*(undefined4 *)GIMG(0x164e8fc))

// FUN_0082e4f0 @ 0x0082e4f0 (SporeApp(V2).c:648199)
undefined4 FUN_0082e4f0(int *param_1, int *param_2)
{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 0;
  }
  return 1;
}

// FUN_0082e550 @ 0x0082e550 (SporeApp(V2).c:648211) [vcall_this, vcall_this_explicit]
#undef DAT_015fd918
#undef DAT_0164e8fc
#undef DAT_0164e90c
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0164e8fc (*(undefined * *)GIMG(0x164e8fc))
#define DAT_0164e90c (*(char *)GIMG(0x164e90c))
void FUN_0082e550(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  FUN_007c4fd0(DAT_0164e8fc);
  uVar2 = FUN_00962da0((int)this + 0xc28);
  *(char *)this = (char)uVar2;
  *(undefined4 *)((int)this + 0x614) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(int *)((int)this + 0xc68) = param_1;
  if (*(int *)(param_1 + 0x174) == 0) {
    uVar2 = 0;
  }
  else {
    piVar3 = (int *)FUN_0067dd70();
    uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), *(undefined4 *)(param_1 + 0x174));
  }
  iVar1 = *(int *)((int)this + 0xc2c);
  *(undefined4 *)((int)this + 0xc64) = uVar2;
  iVar4 = FUN_011fa000(1);
  DAT_0164e90c = *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0xb8) != 0;
  if ((bool)DAT_0164e90c) {
    (**(code **)(*DAT_016f89d0 + 0xe8))(DAT_016f89d0,0xae,(int)this + 0xc5c);
    (**(code **)(*DAT_016f89d0 + 0x130))(DAT_016f89d0,(undefined4 *)((int)this + 0xc4c));
    (**(code **)(*DAT_016f89d0 + 0xe4))(DAT_016f89d0,0xae,1);
    *(undefined4 *)((int)this + 0xc18) = *(undefined4 *)((int)this + 0xc4c);
    *(undefined4 *)((int)this + 0xc1c) = *(undefined4 *)((int)this + 0xc50);
    *(undefined4 *)((int)this + 0xc20) = *(undefined4 *)((int)this + 0xc54);
    *(undefined4 *)((int)this + 0xc24) = *(undefined4 *)((int)this + 0xc58);
    iVar4 = FUN_011fa000(2);
  }
  *(int *)(iVar1 + 0x18) = iVar4;
  return;
}
#undef DAT_015fd918
#undef DAT_0164e8fc
#undef DAT_0164e90c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0164e8fc (*(undefined4 *)GIMG(0x164e8fc))
#define DAT_0164e90c (*(undefined1 *)GIMG(0x164e90c))

// FUN_0082e670 @ 0x0082e670 (SporeApp(V2).c:648255)
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))
undefined4 FUN_0082e670(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0x178);
  if (uVar1 != param_1) {
    if (uVar1 < 0xf) {
      *(int *)(PTR_DAT_0154744c + uVar1 * 4) = *(int *)(PTR_DAT_0154744c + uVar1 * 4) + -1;
    }
    *(uint *)((int)this + 0x178) = param_1;
    if ((-1 < (int)param_1) && ((int)param_1 < 0xf)) {
      *(int *)(PTR_DAT_0154744c + param_1 * 4) = *(int *)(PTR_DAT_0154744c + param_1 * 4) + 1;
    }
  }
  return CONCAT31((int3)(param_1 >> 8),1);
}
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))

// FUN_0082e6c0 @ 0x0082e6c0 (SporeApp(V2).c:648275) [ci_lift, vcall_this, vcall_unknown_this]
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))
undefined4 FUN_0082e6c0_ghidra(int *param_1)
{
  undefined4 uVar1;
  
  if ((uint)param_1[0x5e] < 0xf) {
    *(int *)(PTR_DAT_0154744c + param_1[0x5e] * 4) =
         *(int *)(PTR_DAT_0154744c + param_1[0x5e] * 4) + -1;
  }
  (**(code **)(*param_1 + 8))((void *)(param_1), 0);
  uVar1 = (**(code **)(PTR_PTR_015474a0 + 0xc))(param_1,0);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))

// FUN_0082e700 @ 0x0082e700 (SporeApp(V2).c:648291)
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))
bool FUN_0082e700(uint param_1)
{
  if (param_1 < 0xf) {
    return 0 < *(int *)(PTR_DAT_0154744c + param_1 * 4);
  }
  return false;
}
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))

// anon_sSetLayerIdAPC @ 0x0082e720 (SporeApp(V2).c:648302) [vcall_this]
void anon_sSetLayerIdAPC(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0141a4d0;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0082e810 @ 0x0082e810 (SporeApp(V2).c:648317) [vcall_this]
void FUN_0082e810(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0141a4f0;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// cSPUIShaderProxy_Free @ 0x0082e870 (SporeApp(V2).c:648332)
void cSPUIShaderProxy_Free(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  *param_1 = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 **)(iVar1 + 0x10) = param_1;
  return;
}

// FUN_0082e890 @ 0x0082e890 (SporeApp(V2).c:648345) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_0164e8f8
#define DAT_0164e8f8 (*(int *)GIMG(0x164e8f8))
undefined4 FUN_0082e890_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  void *this;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (*(int *)(param_1 + 4) != 0) {
    this = *(void **)(param_1 + 0xc2c);
    if (*(int *)((int)this + 0x18) == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    local_14 = *(int *)(param_1 + 0x114);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(&DAT_0141a524 + local_14 * 8);
    piVar1 = *(int **)(*(int *)(param_1 + 0xc68) + 0x180);
    if (piVar1 == (int *)0x0) {
      iVar11 = *(int *)(param_1 + 0x10);
    }
    else {
      if ((*(byte *)(piVar1 + 1) & 1) == 0) {
        piVar2 = (int *)FUN_0067dd60();
        (**(code **)(*piVar2 + 0x34))((void *)(piVar2), piVar1);
      }
      iVar11 = *piVar1;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0xc68) + 0x184);
    if (piVar1 == (int *)0x0) {
      iVar5 = *(int *)(param_1 + 0x10);
    }
    else {
      if ((*(byte *)(piVar1 + 1) & 1) == 0) {
        piVar2 = (int *)FUN_0067dd60();
        (**(code **)(*piVar2 + 0x34))((void *)(piVar2), piVar1);
      }
      iVar5 = *piVar1;
    }
    SetRaster_606280(this,0,iVar11);
    SetRaster_606280(this,1,iVar5);
    if ((iVar11 != 0) || (iVar5 != 0)) {
      if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
        SetRasterState(this,0,5,1);
        SetRasterState(this,0,6,1);
        SetRasterState(this,1,5,1);
        iVar11 = 1;
      }
      else {
        SetRasterState(this,0,5,2);
        SetRasterState(this,0,6,2);
        SetRasterState(this,1,5,2);
        iVar11 = 2;
      }
      SetRasterState(this,1,6,iVar11);
    }
    if ((*(byte *)(param_1 + 0xc) & 2) == 0) {
      iVar11 = 5;
    }
    else {
      iVar11 = 2;
    }
    SetDeviceState_6044d0(this,0x13,iVar11);
    SetDeviceState_6044d0(this,0x14,6);
    FUN_011ee580(this);
    puVar10 = (undefined4 *)(param_1 + 0x614);
    puStack_4 = puVar10;
    FUN_00777ae0(0x234,(int)puVar10,'\x01');
    puVar7 = (undefined4 *)0x0;
    if (*(int *)(param_1 + 0xc64) != 0) {
      FUN_011ee580(*(void **)(*(int *)(param_1 + 0xc64) + 4));
      FUN_00777ae0(0x206,*(int *)(param_1 + 0xc68) + 0x188,'\x01');
    }
    uStack_18 = *(uint *)(&DAT_0141a520 + local_14 * 8);
    uVar6 = 0;
    uStack_24 = *(uint *)(param_1 + 8);
    uStack_20 = 0;
    if (DAT_0164e8f8 != 0) {
      *(int *)(DAT_0164e8f8 + 0x20) = *(int *)(DAT_0164e8f8 + 0x20) + *(uint *)(param_1 + 8);
    }
    uStack_10 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      puStack_c = (undefined4 *)(param_1 + 0x120);
      puStack_1c = (undefined4 *)(param_1 + 0x14);
      do {
        uStack_28 = puStack_c[-2];
        uStack_8 = *puStack_1c;
        puVar10 = (undefined4 *)*puStack_c;
        while (uStack_28 != 0) {
          if (puVar7 == (undefined4 *)0x0) {
            puVar3 = &uStack_18;
            if (uStack_24 <= uStack_18) {
              puVar3 = &uStack_24;
            }
            uVar6 = *puVar3;
            uStack_24 = uStack_24 - uVar6;
            uStack_20 = uVar6;
            puVar7 = (undefined4 *)FUN_00962e80((void *)(param_1 + 0xc28),local_14,uVar6);
            if (puVar7 == (undefined4 *)0x0) break;
          }
          puVar3 = &uStack_20;
          if (uStack_28 <= uVar6) {
            puVar3 = &uStack_28;
          }
          uVar4 = *puVar3;
          uVar6 = uVar6 - uVar4;
          uStack_28 = uStack_28 - uVar4;
          uStack_20 = uVar6;
          puVar8 = puVar7;
          puVar9 = puVar10;
          do {
            puVar10 = puVar9 + 5;
            *puVar8 = *puVar9;
            puVar7 = puVar8 + 6;
            uVar4 = uVar4 - 1;
            puVar8[1] = puVar9[1];
            puVar8[2] = puVar9[2];
            puVar8[3] = uStack_8;
            puVar8[4] = puVar9[3];
            puVar8[5] = puVar9[4];
            puVar8 = puVar7;
            puVar9 = puVar10;
          } while (uVar4 != 0);
          if (uVar6 == 0) {
            puVar7 = (undefined4 *)0x0;
            FUN_00962f00(param_1 + 0xc28);
            if (DAT_0164e8f8 != 0) {
              *(int *)(DAT_0164e8f8 + 0x28) = *(int *)(DAT_0164e8f8 + 0x28) + 1;
            }
          }
        }
        puStack_1c = puStack_1c + 1;
        uStack_10 = uStack_10 + 1;
        puStack_c = puStack_c + 5;
        puVar10 = puStack_4;
      } while (uStack_10 < *(uint *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *puVar10 = 0;
    FUN_00777ae0(0x234,0,'\0');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef puStack_1c
#undef uStack_18
#undef local_14
#undef uStack_10
#undef puStack_c
#undef uStack_8
#undef puStack_4
#undef DAT_0164e8f8
#define DAT_0164e8f8 (*(undefined4 *)GIMG(0x164e8f8))

// FUN_0082eb80 @ 0x0082eb80 (SporeApp(V2).c:648514)
void FUN_0082eb80(void *this, uint param_1, int param_2)
{
  if (param_1 < 2) {
    FUN_00576650((void *)((int)this + param_1 * 4 + 0x180),param_2);
  }
  return;
}

// cSPUILayerIdWinProc_cSPUILayerIdWinProc @ 0x0082ebd0 (SporeApp(V2).c:648525)
void cSPUILayerIdWinProc_cSPUILayerIdWinProc(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a550;
  param_1[1] = &PTR_LAB_0141a538;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

// FUN_0082ec20 @ 0x0082ec20 (SporeApp(V2).c:648541) [vcall_this]
undefined4 * FUN_0082ec20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0141a550;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0141a538;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 4))((void *)(*(int *)((int)this + 0x14)));
  }
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0082ec70 @ 0x0082ec70 (SporeApp(V2).c:648559) [code_label, frame, vcall_this, vcall_this_explicit]
#undef DAT_0164e90c
#define DAT_0164e90c (*(char *)GIMG(0x164e90c))
void FUN_0082ec70(void *this, undefined4 *param_1, uint param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0082ee47();
  extern uint LAB_0082effa();
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  float *pfVar20;
  float *pfVar21;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
  
  if (*(char *)this != '\0') {
    iVar17 = *(int *)(*(int *)((int)this + 0xc68) + 0x178);
    iVar14 = FUN_0067cad0();
    iVar14 = FUN_00a1ad10(iVar14);
    if (iVar17 == iVar14) {
      if (0xf < *(int *)((int)this + 0x614)) {
        FUN_0082e890((int)this);
      }
      if (DAT_0164e90c != '\0') {
        local_38 = (int)(float)param_1[5];
        local_3c = (int)(float)param_1[4];
        local_40 = (int)(float)param_1[3];
        local_44 = (int)(float)param_1[2];
        uVar15 = FUN_0082e4f0((int *)((int)this + 0xc18),&local_44);
        if ((char)uVar15 != '\0') {
          FUN_0082e890((int)this);
          *(int *)((int)this + 0xc18) = local_44;
          *(int *)((int)this + 0xc24) = local_38;
          *(int *)((int)this + 0xc1c) = local_40;
          *(int *)((int)this + 0xc20) = local_3c;
          (**(code **)(*DAT_016f89d0 + 300))(DAT_016f89d0,&local_44);
        }
      }
      EA_UTFWin_Renderable2DIterator_Renderable2DIterator(local_20,param_2);
      bVar12 = false;
      if (iStack_1c != iStack_18) {
        do {
          uVar16 = FUN_009528d0(local_20,&iStack_34);
          uVar13 = uStack_2c;
          if ((char)uVar16 == '\0') {
LAB_0082effa: ;
            FUN_0082e890((int)this);
            bVar12 = false;
          }
          else {
            param_2 = 0;
            if (((*(uint *)((int)this + 0xc) ^ uStack_2c) & 2) == 0) {
LAB_0082eddb: ;
              if ((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0x114) != iStack_34)) {
                FUN_0082e890((int)this);
                bVar12 = false;
              }
            }
            else if (*(int *)((int)this + 4) != 0) {
              FUN_0082e890((int)this);
              bVar12 = false;
              goto LAB_0082eddb;
            }
            if ((iStack_24 != 0) && (piVar18 = *(int **)(iStack_24 + 4), piVar18 != (int *)0x0)) {
              iVar17 = piVar18[1];
              if (iVar17 == 0) {
                iVar17 = (**(code **)(*piVar18 + 0xc))((void *)(piVar18), "onBounceDuration");
                if (iVar17 != 0) {
                  piVar18 = (int *)FUN_007f54d0(iVar17);
                  if ((*(byte *)(piVar18 + 1) & 1) == 0) {
                    piVar19 = (int *)FUN_0067dd60();
                    (**(code **)(*piVar19 + 0x34))((void *)(piVar19), piVar18);
                  }
                  iVar17 = *piVar18;
                  if (iVar17 != 0) goto LAB_0082ee47;
                }
              }
              else {
LAB_0082ee47: ;
                if ((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x10) != iVar17)) {
                  FUN_0082e890((int)this);
                  bVar12 = false;
                }
                if (((*(int *)((int)this + 0x10) != 0) &&
                    (((*(uint *)((int)this + 0xc) ^ uVar13) & 1) != 0)) &&
                   (*(int *)((int)this + 4) != 0)) {
                  FUN_0082e890((int)this);
                  bVar12 = false;
                }
                *(int *)((int)this + 0x10) = iVar17;
                param_2 = 0xff;
              }
            }
            *(uint *)((int)this + 0xc) = *(uint *)((int)this + 0xc) | uVar13;
            if (!bVar12) {
              iVar17 = *(int *)((int)this + 0x614);
              *(int *)((int)this + 0x614) = iVar17 + 1;
              pfVar1 = (float *)(iVar17 * 0x60 + 0x618 + (int)this);
              pfVar20 = (float *)*param_1;
              pfVar21 = pfVar1 + 4;
              for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
                *pfVar21 = *pfVar20;
                pfVar20 = pfVar20 + 1;
                pfVar21 = pfVar21 + 1;
              }
              bVar9 = *(byte *)((int)param_1 + 5);
              bVar10 = *(byte *)((int)param_1 + 6);
              bVar11 = *(byte *)((int)param_1 + 7);
              pfVar1[2] = (float)*(byte *)(param_1 + 1) * 0.003921569;
              *pfVar1 = (float)bVar10 * 0.003921569;
              pfVar1[1] = (float)bVar9 * 0.003921569;
              pfVar1[3] = (float)bVar11 * 0.003921569;
              if (DAT_0164e90c == '\0') {
                fVar2 = (float)param_1[0xe];
                fVar3 = (float)param_1[5];
                fVar4 = (float)param_1[3];
                fVar5 = (float)param_1[0xd];
                fVar6 = (float)param_1[0xb];
                fVar7 = (float)param_1[10];
                fVar8 = (float)param_1[4];
                pfVar1[0x14] = (float)param_1[2] * fVar5 + fVar7;
                pfVar1[0x15] = fVar3 * fVar2 + fVar6;
                pfVar1[0x16] = fVar8 * fVar5 + fVar7;
                pfVar1[0x17] = fVar4 * fVar2 + fVar6;
              }
              else {
                pfVar1[0x14] = -10000.0;
                pfVar1[0x15] = -10000.0;
                pfVar1[0x16] = 10000.0;
                pfVar1[0x17] = 10000.0;
              }
              bVar12 = true;
            }
            *(int *)((int)this + 8) = *(int *)((int)this + 8) + iStack_30;
            *(uint *)((int)this + *(int *)((int)this + 4) * 4 + 0x14) =
                 (*(int *)((int)this + 0x614) + -1) * 0x600 | param_2;
            iVar17 = *(int *)((int)this + 4);
            *(int *)((int)this + iVar17 * 0x14 + 0x114) = iStack_34;
            iVar17 = iVar17 * 0x14;
            *(int *)((int)this + iVar17 + 0x118) = iStack_30;
            *(uint *)((int)this + iVar17 + 0x11c) = uStack_2c;
            *(undefined4 *)((int)this + iVar17 + 0x120) = uStack_28;
            *(int *)((int)this + iVar17 + 0x124) = iStack_24;
            *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
            if (0x3f < *(uint *)((int)this + 4)) goto LAB_0082effa;
          }
        } while (iStack_1c != iStack_18);
      }
    }
  }
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef iStack_34
#undef iStack_30
#undef uStack_2c
#undef uStack_28
#undef iStack_24
#undef local_20
#undef iStack_1c
#undef iStack_18
#undef DAT_0164e90c
#define DAT_0164e90c (*(undefined1 *)GIMG(0x164e90c))

// FUN_0082f020 @ 0x0082f020 (SporeApp(V2).c:648736) [vcall_this_explicit]
#undef DAT_0164e90c
#define DAT_0164e90c (*(char *)GIMG(0x164e90c))
void FUN_0082f020(undefined1 *param_1)
{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0082e890((int)param_1);
  }
  sys_gui();
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0xc68) = 0;
  if (DAT_0164e90c != '\0') {
    (**(code **)(*DAT_016f89d0 + 0xe4))(DAT_016f89d0,0xae,*(undefined4 *)(param_1 + 0xc5c));
    (**(code **)(*DAT_016f89d0 + 300))(DAT_016f89d0,param_1 + 0xc4c);
  }
  FUN_007c3c10();
  return;
}
#undef DAT_0164e90c
#define DAT_0164e90c (*(undefined1 *)GIMG(0x164e90c))

// FUN_0082f0b0 @ 0x0082f0b0 (SporeApp(V2).c:648755)
void FUN_0082f0b0(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a5e8;
  param_1[1] = &PTR_LAB_0141a5d0;
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &DAT_01667bae;
  param_1[8] = 0;
  return;
}

// FUN_0082f110 @ 0x0082f110 (SporeApp(V2).c:648772) [vcall_this]
undefined4 * FUN_0082f110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0141a5e8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0141a5d0;
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 4))((void *)(*(int *)((int)this + 0x20)));
  }
  iVar1 = *(int *)((int)this + 0x10);
  if ((2 < (int)(*(int *)((int)this + 0x18) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0082f170 @ 0x0082f170 (SporeApp(V2).c:648796)
void FUN_0082f170(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_0082f210;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013f6b3c,0);
LAB_0082f210: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_0082f280 @ 0x0082f280 (SporeApp(V2).c:648853)
void FUN_0082f280(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0082f32a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,&DAT_013f6b3c,0);
LAB_0082f32a: ;
  puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_0082f3a0 @ 0x0082f3a0 (SporeApp(V2).c:648915)
int FUN_0082f3a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 4;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      return iVar2 * 0x10 + *(int *)this;
    }
  }
  else {
    FUN_0082f280(this,param_1,param_2);
  }
  return iVar2 * 0x10 + *(int *)this;
}

// FUN_0082f410 @ 0x0082f410 (SporeApp(V2).c:648941)
undefined4 * FUN_0082f410(undefined4 *param_1)
{
  undefined4 *puVar1;
  short sVar2;
  short *psVar3;
  
  *param_1 = &PTR_LAB_0141a668;
  puVar1 = param_1 + 7;
  param_1[5] = puVar1;
  param_1[2] = puVar1;
  param_1[1] = puVar1;
  param_1[3] = param_1 + 0x47;
  puVar1 = param_1 + 0x4d;
  param_1[0x4c] = puVar1;
  param_1[0x49] = puVar1;
  param_1[0x48] = puVar1;
  param_1[0x4a] = param_1 + 0x5d;
  *(undefined2 *)puVar1 = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  sVar2 = *(short *)PTR_u_ui_material_default_01547250;
  psVar3 = (short *)PTR_u_ui_material_default_01547250;
  while (sVar2 != 0) {
    psVar3 = psVar3 + 1;
    sVar2 = *psVar3;
  }
  FUN_00678ee0(param_1 + 0x48,PTR_u_ui_material_default_01547250,
               (int *)(PTR_u_ui_material_default_01547250 +
                      ((int)psVar3 - (int)PTR_u_ui_material_default_01547250 >> 1) * 2));
  param_1[0x5d] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  return param_1;
}

// FUN_0082f500 @ 0x0082f500 (SporeApp(V2).c:648995)
void FUN_0082f500(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = param_1 + 0x62;
  iVar4 = 1;
  do {
    piVar2 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if (*piVar2 != 0) {
      piVar2 = (int *)(*piVar2 + 8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  iVar4 = param_1[0x48];
  if (((2 < (int)(param_1[0x4a] - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) && (iVar4 != param_1[0x4c])
     ) {
    FUN_00f47380(iVar4);
  }
  iVar4 = param_1[1];
  if ((iVar4 != 0) && (iVar4 != param_1[5])) {
    FUN_00f47380(iVar4);
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0082f5a0 @ 0x0082f5a0 (SporeApp(V2).c:649045)
undefined4 * FUN_0082f5a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0082f500(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0082f5c0 @ 0x0082f5c0 (SporeApp(V2).c:649057)
undefined4 FUN_0082f5c0(void *this, uint param_1, uint *param_2, uint *param_3, uint *param_4)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 8);
  puVar2 = (uint *)FUN_00e23ee0(*(uint **)((int)this + 4),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 4)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    if (param_2 != (uint *)0x0) {
      *param_2 = puVar2[1];
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = puVar2[2];
    }
    if (param_3 != (uint *)0x0) {
      puVar2 = (uint *)puVar2[3];
      *param_3 = (uint)puVar2;
    }
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return (uint)puVar2 & 0xffffff00;
}

// FUN_0082f630 @ 0x0082f630 (SporeApp(V2).c:649087) [ci_lift, unknown_ret]
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))
undefined4 FUN_0082f630_ghidra(void)
{
  int *piVar1;
  int *piVar2;
  undefined *this;
  uint uVar3;
  undefined4 *puVar4;
  
  this = PTR_DAT_015474a4;
  piVar1 = (int *)(PTR_DAT_015474a4 + 0x10);
  do {
    if (*piVar1 != 0) {
      piVar2 = (int *)*piVar1;
      *piVar1 = *piVar2;
      puVar4 = FUN_0082f410(piVar2);
      goto LAB_0082f656;
    }
    uVar3 = FUN_00926650(this,(int *)0x0,0);
  } while ((char)uVar3 != '\0');
  puVar4 = (undefined4 *)0x0;
LAB_0082f656: ;
  if ((uint)puVar4[0x5e] < 0xf) {
    *(int *)(PTR_DAT_0154744c + puVar4[0x5e] * 4) =
         *(int *)(PTR_DAT_0154744c + puVar4[0x5e] * 4) + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))

// FUN_0082f680 @ 0x0082f680 (SporeApp(V2).c:649118) [ci_lift, unknown_ret]
undefined4 FUN_0082f680_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = (uint *)FUN_00e23ee0(puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    FUN_0082f3a0(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082f6e0 @ 0x0082f6e0 (SporeApp(V2).c:649141) [vcall_this]
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))
int * FUN_0082f6e0(void)
{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  if (DAT_0164ea4c == (int *)0x0) {
    piVar3 = (int *)FUN_0082f630();
    piVar1 = DAT_0164ea4c;
    if (piVar3 != DAT_0164ea4c) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      DAT_0164ea4c = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    uVar2 = DAT_0164ea4c[0x5e];
    piVar1 = DAT_0164ea4c + 0x5e;
    if (uVar2 != 0) {
      if (uVar2 < 0xf) {
        *(int *)(PTR_DAT_0154744c + uVar2 * 4) = *(int *)(PTR_DAT_0154744c + uVar2 * 4) + -1;
      }
      *piVar1 = 0;
      *(int *)PTR_DAT_0154744c = *(int *)PTR_DAT_0154744c + 1;
    }
  }
  return DAT_0164ea4c;
}
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))

// EA_UTFWin_Init2DSystem @ 0x0082f760 (SporeApp(V2).c:649175) [frame, global_type_by_use, regvars, vcall_this]
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))
undefined4 EA_UTFWin_Init2DSystem(void)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (DAT_0164e90d != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  iVar7 = 0xf;
  do {
    local_4 = 0;
    if (PTR_DAT_01547450 < PTR_PTR_01547454) {
      puVar2 = PTR_DAT_01547450 + 4;
      if (PTR_DAT_01547450 != (undefined *)0x0) {
        *(undefined4 *)PTR_DAT_01547450 = 0;
        PTR_DAT_01547450 = puVar2;
        puVar2 = PTR_DAT_01547450;
      }
    }
    else {
      FUN_0082f170(&PTR_DAT_0154744c,(undefined4 *)PTR_DAT_01547450,&local_4);
      puVar2 = PTR_DAT_01547450;
    }
    PTR_DAT_01547450 = puVar2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  FUN_009266b0(&DAT_0164e990,0x1c8,4,0x20,(int *)0x0,0,0,0,0);
  DAT_0164e910 = (undefined1 *)DoAllocateBuckets_e68c90(0xc6c,&DAT_013f6b3c,0);
  if (DAT_0164e910 == (undefined1 *)0x0) {
    DAT_0164e910 = (undefined1 *)0x0;
  }
  else {
    *DAT_0164e910 = 0;
    *(undefined4 *)(DAT_0164e910 + 0xc18) = 0xffffffff;
    *(undefined4 *)(DAT_0164e910 + 0xc1c) = 0xffffffff;
    *(undefined4 *)(DAT_0164e910 + 0xc20) = 0xffffffff;
    *(undefined4 *)(DAT_0164e910 + 0xc24) = 0xffffffff;
    *(undefined4 *)(DAT_0164e910 + 0xc60) = 0;
    *(undefined4 *)(DAT_0164e910 + 0xc64) = 0;
    *(undefined4 *)(DAT_0164e910 + 0xc68) = 0;
  }
  piVar5 = (int *)(DAT_0164e910 + 0xc60);
  DAT_0164e90d = 1;
  if ((*piVar5 != 0) ||
     (uVar4 = FUN_009630e0(DAT_0164e910 + 0xc28,DAT_0154724c,0x234), (char)uVar4 != '\0')) {
    *piVar5 = *piVar5 + 1;
    piVar5 = FUN_0082f6e0();
    cVar3 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    if (cVar3 != '\0') {
      bVar1 = true;
      goto LAB_0082f86b;
    }
  }
  bVar1 = false;
LAB_0082f86b: ;
  piVar5 = FUN_0082f6e0();
  uVar6 = SetAuthManager(piVar5);
  if (bVar1) {
    piVar5 = (int *)FUN_0067de10();
    uVar6 = FUN_009568c0(piVar5);
    if ((char)uVar6 != '\0') {
      return CONCAT31((int3)(uVar6 >> 8),1);
    }
  }
  return uVar6 & 0xffffff00;
}
#undef local_4
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))

// SPUIShader_Shutdown @ 0x0082f8a0 (SporeApp(V2).c:649252) [reloc_const, vcall_this]
#undef DAT_0164e910
#define DAT_0164e910 (*(int *)GIMG(0x164e910))
void SPUIShader_Shutdown(void)
{
  int iVar1;
  int *piVar2;
  
  if (DAT_0164e90d != '\0') {
    FUN_00956a30();
    iVar1 = DAT_0164e910;
    *(int *)(DAT_0164e910 + 0xc60) = *(int *)(DAT_0164e910 + 0xc60) + -1;
    if (*(int *)(iVar1 + 0xc60) == 0) {
      FUN_00962d10(iVar1 + 0xc28);
    }
    piVar2 = FUN_0082f6e0();
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
    piVar2 = DAT_0164ea4c;
    if (DAT_0164ea4c != (int *)0x0) {
      DAT_0164ea4c = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    FUN_00f47380(DAT_0164e910);
    DAT_0164e910 = 0;
    DAT_0164e90d = 0;
    FUN_009265b0(((int)GIMG(0x164e990)));
    return;
  }
  return;
}
#undef DAT_0164e910
#define DAT_0164e910 (*(undefined1 * *)GIMG(0x164e910))

// FUN_0082f930 @ 0x0082f930 (SporeApp(V2).c:649283) [frame]
uint * FUN_0082f930(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint *puVar2;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00e23ee0(*(uint **)this,(int)puVar1,param_1);
  if ((puVar2 == puVar1) || (*param_1 < *puVar2)) {
    local_10[0] = *param_1;
    local_10[1] = 0x10;
    local_10[2] = 0;
    local_10[3] = 0xffffffff;
    puVar2 = (uint *)FUN_0082f680(this,puVar2,local_10);
  }
  return puVar2 + 1;
}
#undef local_10

// FUN_0082f9a0 @ 0x0082f9a0 (SporeApp(V2).c:649304) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0082f9a0_ghidra(void *this, LPCWSTR param_1)
{
  GHIDRA_FRAME(0x310);
  extern uint LAB_0082fcdd();
  extern uint LAB_0082fd62();
  WCHAR WVar1;
  short sVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  char cVar7;
  WCHAR *pWVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  uint *puVar13;
  short *psVar14;
  float *pfVar15;
  uint uVar16;
  undefined4 unaff_EDI;
  float10 fVar17;
#define local_310 GHIDRA_FVAR(int *, 0x310)
#define uStack_30c GHIDRA_FVAR(uint, 0x30c)
#define puStack_308 GHIDRA_FVAR(uint *, 0x308)
#define local_304 GHIDRA_FVAR(int, 0x304)
#define local_300 GHIDRA_FVAR(undefined4 *, 0x300)
#define piStack_2fc GHIDRA_FVAR(int *, 0x2fc)
#define local_2f8 GHIDRA_FVAR(float, 0x2f8)
#define fStack_2f4 GHIDRA_FVAR(float, 0x2f4)
#define local_2f0 GHIDRA_FVAR(float, 0x2f0)
#define fStack_2ec GHIDRA_FVAR(float, 0x2ec)
#define fStack_2e8 GHIDRA_FVAR(float, 0x2e8)
#define fStack_2e4 GHIDRA_FVAR(float, 0x2e4)
#define uStack_2e0 GHIDRA_FVAR(undefined4, 0x2e0)
#define uStack_2dc GHIDRA_FVAR(undefined4, 0x2dc)
#define fStack_2d8 GHIDRA_FVAR(float, 0x2d8)
#define fStack_2d4 GHIDRA_FVAR(float, 0x2d4)
#define fStack_2d0 GHIDRA_FVAR(float, 0x2d0)
#define uStack_2cc GHIDRA_FVAR(undefined4, 0x2cc)
#define fStack_2c8 GHIDRA_FVAR(float, 0x2c8)
#define fStack_2c4 GHIDRA_FVAR(float, 0x2c4)
#define fStack_2c0 GHIDRA_FVAR(float, 0x2c0)
#define fStack_2bc GHIDRA_FVAR(float, 0x2bc)
#define fStack_2b8 GHIDRA_FVAR(float, 0x2b8)
#define fStack_2b4 GHIDRA_FVAR(float, 0x2b4)
#define fStack_2b0 GHIDRA_FVAR(float, 0x2b0)
#define uStack_2ac GHIDRA_FVAR(undefined4, 0x2ac)
#define local_2a8 GHIDRA_FARR(byte *, [2], 0x2a8)
#define iStack_2a0 GHIDRA_FVAR(int, 0x2a0)
#define local_298 GHIDRA_FVAR(int *, 0x298)
#define local_294 GHIDRA_FVAR(int *, 0x294)
#define local_290 GHIDRA_FVAR(float *, 0x290)
#define local_288 GHIDRA_FVAR(int *, 0x288)
#define local_284 GHIDRA_FARR(undefined2, [32], 0x284)
#define local_244 GHIDRA_FARR(float, [2], 0x244)
#define afStack_23c GHIDRA_FARR(float, [3], 0x23c)
#define afStack_230 GHIDRA_FARR(float, [3], 0x230)
#define local_224 GHIDRA_FARR(int, [17], 0x224)
#define afStack_1e0 GHIDRA_FARR(float, [4], 0x1e0)
#define afStack_1d0 GHIDRA_FARR(float, [4], 0x1d0)
#define auStack_1c0 GHIDRA_FARR(undefined4, [112], 0x1c0)
  
  FUN_004cd3c0(&DAT_0164e9f8,0);
  puVar9 = *(undefined4 **)((int)this + 4);
  puVar3 = *(undefined4 **)((int)this + 8);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar3,puVar3,puVar9);
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + ((int)puVar3 - (int)puVar9 >> 4) * -0x10;
  EA_ConvertToString8(local_2a8,param_1,0xffffffff);
  local_298 = (int *)local_284;
  local_290 = local_244;
  local_284[0] = 0;
  WVar1 = *param_1;
  pWVar8 = param_1;
  while (WVar1 != L'\0') {
    pWVar8 = pWVar8 + 1;
    WVar1 = *pWVar8;
  }
  local_294 = local_298;
  local_288 = local_298;
  FUN_00672750(&local_298,(int *)param_1,(int *)(param_1 + ((int)pWVar8 - (int)param_1 >> 1)));
  FUN_00837ff0(local_224);
  EA_ArgScript_cArguments_SplitIntoArguments(local_224,local_2a8[0]);
  local_304 = 0;
  local_300 = (undefined4 *)0x0;
  FUN_00837f80(local_224,&local_304,&local_300);
  if (0 < local_304) {
    puVar9 = EA_ConvertToString16(&local_2f8,(LPCWSTR)*local_300,0xffffffff);
    FUN_008369e0(&local_298,(int *)*puVar9);
    if ((2 < (int)((int)local_2f0 - (int)local_2f8 & 0xfffffffeU)) && (local_2f8 != 0.0)) {
      FUN_00f47380((int)local_2f8);
    }
    if (1 < local_304) {
      local_310 = (int *)0x0;
      piVar10 = (int *)PropertyManager();
      piVar6 = local_310;
      if (local_310 != (int *)0x0) {
        local_310 = (int *)0x0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      uVar11 = EA_Hash_FNV1_String8((byte *)*local_300,0x811c9dc5,1);
      (**(code **)(*piVar10 + 0x30))((void *)(piVar10), uVar11,&local_310);
      if (local_310 == (int *)0x0) {
        piVar10 = (int *)PropertyManager();
        piVar6 = local_310;
        if (local_310 != (int *)0x0) {
          local_310 = (int *)0x0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        uVar11 = EA_Hash_FNV1_String16((ushort *)PTR_u_ui_material_default_01547250,0x811c9dc5,1);
        (**(code **)(*piVar10 + 0x30))((void *)(piVar10), uVar11,&local_310);
        if (local_310 == (int *)0x0) goto LAB_0082fcdd;
      }
      (**(code **)(*local_310 + 0x44))((void *)(local_310), &DAT_0164e9f8);
      if (DAT_0164e9f8 != DAT_0164e9fc) {
        do {
          piStack_2fc = *(int **)(DAT_0164e9fc + -4);
          DAT_0164e9fc = DAT_0164e9fc + -4;
          uStack_30c = 0;
          puStack_308 = (uint *)0x0;
          uVar12 = FUN_006a0840(local_310,piStack_2fc,(int)&uStack_30c,&puStack_308,unaff_EDI);
          if (((char)uVar12 != '\0') || (uStack_30c == 2)) {
            uVar11 = puStack_308[1];
            switch((int)(uVar11)) {
            case 0: ;
            case 1: ;
              uVar16 = 1;
              break;
            case 2: ;
              uVar16 = 2;
              break;
            case 3: ;
            case 5: ;
              uVar16 = 3;
              break;
            case 4: ;
            case 6: ;
              uVar16 = 4;
              break;
            default: ;
              goto switchD_0082fbd9_default;
            }
            uVar4 = *puStack_308;
            if (uVar4 + uVar16 < 0x11) {
              puVar13 = FUN_0082f930((void *)((int)this + 4),(uint *)&piStack_2fc);
              *puVar13 = uVar4;
              puVar13[1] = uVar16;
              puVar13[2] = uVar11;
            }
          }
switchD_0082fbd9_default: ;
        } while (DAT_0164e9f8 != DAT_0164e9fc);
      }
      FUN_00847490(auStack_1c0);
      uVar11 = 0x10;
      puStack_308 = (uint *)0xffffffff;
      piStack_2fc = (int *)&DAT_00000001;
      if (1 < local_304) {
        do {
          pcVar5 = (char *)local_300[(int)piStack_2fc];
          if (*pcVar5 == '-') {
            uVar12 = FUN_00837ee0(local_224,pcVar5 + 1);
            if ((char)uVar12 == '\0') goto LAB_0082fd62;
            uStack_30c = 0x10;
            uVar11 = EA_Hash_FNV1_String8((byte *)(pcVar5 + 1),0x811c9dc5,1);
            uVar12 = FUN_0082f5c0(this,uVar11,&uStack_30c,(uint *)&puStack_308,(uint *)0x0);
            uVar11 = 0x10;
            if ((char)uVar12 != '\0') {
              uVar11 = uStack_30c;
            }
          }
          else {
LAB_0082fd62: ;
            if (uVar11 < 0x10) {
              switch((int)(puStack_308)) {
              case 0x0: ;
                fVar17 = (float10)FUN_008413f0(auStack_1c0,pcVar5);
                *(float *)((int)this + uVar11 * 4 + 0x188) = (float)fVar17;
                break;
              case 0x1: ;
                cVar7 = FUN_008413e0(auStack_1c0,pcVar5);
                if (cVar7 == '\0') {
                  *(undefined4 *)((int)this + uVar11 * 4 + 0x188) = 0;
                }
                else {
                  *(undefined4 *)((int)this + uVar11 * 4 + 0x188) = 0x3f800000;
                }
                break;
              case 0x2: ;
                pfVar15 = FUN_00841540(auStack_1c0,local_244);
                fStack_2e8 = *pfVar15;
                fStack_2e4 = pfVar15[1];
                uStack_2e0 = 0;
                uStack_2dc = 0;
                FUN_0082e380(this,&fStack_2e8,uVar11,2);
                break;
              case 0x3: ;
                pfVar15 = FUN_00841590(auStack_1c0,afStack_23c);
                fStack_2d8 = *pfVar15;
                fStack_2d4 = pfVar15[1];
                fStack_2d0 = pfVar15[2];
                uStack_2cc = 0;
                FUN_0082e380(this,&fStack_2d8,uVar11,3);
                break;
              case 0x4: ;
                pfVar15 = FUN_00841610(auStack_1c0,afStack_1d0);
                fStack_2c8 = *pfVar15;
                fStack_2c4 = pfVar15[1];
                fStack_2c0 = pfVar15[2];
                fStack_2bc = pfVar15[3];
                FUN_0082e380(this,&fStack_2c8,uVar11,4);
                break;
              case 0x5: ;
                pfVar15 = FUN_00841590(auStack_1c0,afStack_230);
                fStack_2b8 = *pfVar15;
                fStack_2b4 = pfVar15[1];
                fStack_2b0 = pfVar15[2];
                uStack_2ac = 0;
                FUN_0082e380(this,&fStack_2b8,uVar11,3);
                break;
              case 0x6: ;
                pfVar15 = FUN_008416b0(auStack_1c0,afStack_1e0);
                local_2f8 = *pfVar15;
                fStack_2f4 = pfVar15[1];
                local_2f0 = pfVar15[2];
                fStack_2ec = pfVar15[3];
                FUN_0082e380(this,&local_2f8,uVar11,4);
              }
            }
          }
          piStack_2fc = (int *)((int)piStack_2fc + 1);
        } while ((int)piStack_2fc < local_304);
      }
      FUN_00847200(auStack_1c0);
      if (local_310 != (int *)0x0) {
        (**(code **)(*local_310 + 4))((void *)(local_310));
      }
    }
  }
LAB_0082fcdd: ;
  if ((int)local_294 - (int)local_298 >> 1 != 0) {
    FUN_00678ee0((void *)((int)this + 0x120),local_298,local_294);
  }
  puVar9 = (undefined4 *)((int)this + 0x120);
  if (*(int *)((int)this + 0x124) - *(int *)((int)this + 0x120) >> 1 == 0) {
    sVar2 = *(short *)PTR_u_ui_material_default_01547250;
    psVar14 = (short *)PTR_u_ui_material_default_01547250;
    while (sVar2 != 0) {
      psVar14 = psVar14 + 1;
      sVar2 = *psVar14;
    }
    FUN_00678ee0(puVar9,PTR_u_ui_material_default_01547250,
                 (int *)(PTR_u_ui_material_default_01547250 +
                        ((int)psVar14 - (int)PTR_u_ui_material_default_01547250 >> 1) * 2));
  }
  uVar12 = IsTracing(puVar9,(int *)PTR_u_ui_material_default_01547250);
  if ((char)uVar12 == '\0') {
    uVar11 = EA_Hash_FNV1_String16((ushort *)*puVar9,0x811c9dc5,1);
    *(uint *)((int)this + 0x174) = uVar11;
  }
  else {
    *(undefined4 *)((int)this + 0x174) = 0;
  }
  FUN_00837fa0(local_224);
  if (((2 < (int)((int)local_290 - (int)local_298 & 0xfffffffeU)) && (local_298 != (int *)0x0)) &&
     (local_298 != local_288)) {
    FUN_00f47380((int)local_298);
  }
  if ((1 < iStack_2a0 - (int)local_2a8[0]) && (local_2a8[0] != (byte *)0x0)) {
    local_2a8[0] = (byte *)FUN_00f47380((int)local_2a8[0]);
  }
  return CONCAT31((int3)((uint)local_2a8[0] >> 8),1);
}
#undef local_310
#undef uStack_30c
#undef puStack_308
#undef local_304
#undef local_300
#undef piStack_2fc
#undef local_2f8
#undef fStack_2f4
#undef local_2f0
#undef fStack_2ec
#undef fStack_2e8
#undef fStack_2e4
#undef uStack_2e0
#undef uStack_2dc
#undef fStack_2d8
#undef fStack_2d4
#undef fStack_2d0
#undef uStack_2cc
#undef fStack_2c8
#undef fStack_2c4
#undef fStack_2c0
#undef fStack_2bc
#undef fStack_2b8
#undef fStack_2b4
#undef fStack_2b0
#undef uStack_2ac
#undef local_2a8
#undef iStack_2a0
#undef local_298
#undef local_294
#undef local_290
#undef local_288
#undef local_284
#undef local_244
#undef afStack_23c
#undef afStack_230
#undef local_224
#undef afStack_1e0
#undef afStack_1d0
#undef auStack_1c0

// FUN_00830020 @ 0x00830020 (SporeApp(V2).c:649579) [ci_lift, code_label, vcall_this]
undefined1 FUN_00830020_ghidra(int *param_1, undefined1 *param_2)
{
  extern uint LAB_00830052();
  int *this;
  int *piVar1;
  
  this = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (this != (int *)0x0) {
    piVar1 = FUN_0082f6e0();
    if (this != piVar1) goto LAB_00830052;
  }
  this = (int *)FUN_0082f630();
  (**(code **)(*param_1 + 0x8c))((void *)(param_1), this);
LAB_00830052: ;
  (**(code **)(*param_1 + 0x90))((void *)(param_1));
  FUN_0082f9a0(this,*(LPCWSTR *)(param_2 + 4));
  return *param_2;
}

// SetStrength @ 0x00830150 (SporeApp(V2).c:649600)
void SetStrength(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 4) = param_1;
  switch(param_1) {
  case 1: ;
    *(undefined4 *)((int)this + 0x1c) = 0x39d1b717;
    *(undefined4 *)((int)this + 0x20) = 0x3e800000;
    return;
  case 2: ;
    *(undefined4 *)((int)this + 0x1c) = 0x399d4952;
    *(undefined4 *)((int)this + 0x20) = 0x3f000000;
    return;
  case 3: ;
    *(undefined4 *)((int)this + 0x1c) = 0x3951b717;
    *(undefined4 *)((int)this + 0x20) = 0x3f400000;
    return;
  case 4: ;
    *(undefined4 *)((int)this + 0x1c) = 0x38d1b717;
    *(undefined4 *)((int)this + 0x20) = 0x3f800000;
    return;
  case 5: ;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x3fa00000;
    return;
  case 6: ;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x3fc00000;
    return;
  case 7: ;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x3feccccd;
    return;
  case 8: ;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x40166666;
    return;
  case 9: ;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x4049999a;
  }
  return;
}

// FUN_00830280 @ 0x00830280 (SporeApp(V2).c:649646)
void FUN_00830280(void *this, undefined4 param_1)
{
  *(undefined4 *)this = param_1;
  switch(param_1) {
  case 1: ;
    *(undefined4 *)((int)this + 0x18) = 0x3f800000;
    *(undefined4 *)((int)this + 0x14) = 0x3f800000;
    return;
  case 2: ;
    *(undefined4 *)((int)this + 0x18) = 0x40000000;
    *(undefined4 *)((int)this + 0x14) = 0x40000000;
    return;
  case 3: ;
    *(undefined4 *)((int)this + 0x18) = 0x40400000;
    *(undefined4 *)((int)this + 0x14) = 0x40400000;
    return;
  case 4: ;
    *(undefined4 *)((int)this + 0x18) = 0x40800000;
    *(undefined4 *)((int)this + 0x14) = 0x40800000;
    return;
  case 5: ;
    *(undefined4 *)((int)this + 0x18) = 0x40a00000;
    *(undefined4 *)((int)this + 0x14) = 0x40a00000;
    return;
  case 6: ;
    *(undefined4 *)((int)this + 0x18) = 0x40c00000;
    *(undefined4 *)((int)this + 0x14) = 0x40c00000;
    return;
  case 7: ;
    *(undefined4 *)((int)this + 0x18) = 0x40e00000;
    *(undefined4 *)((int)this + 0x14) = 0x40e00000;
    return;
  case 8: ;
    *(undefined4 *)((int)this + 0x18) = 0x41000000;
    *(undefined4 *)((int)this + 0x14) = 0x41000000;
    return;
  case 9: ;
    *(undefined4 *)((int)this + 0x18) = 0x41100000;
    *(undefined4 *)((int)this + 0x14) = 0x41100000;
  }
  return;
}

// FUN_00830380 @ 0x00830380 (SporeApp(V2).c:649694)
#undef _DAT_015476a4
#undef _DAT_015476a8
#undef _DAT_015476ac
#undef _DAT_015476b0
#define _DAT_015476a4 (*(undefined4 *)GIMG(0x15476a4))
#define _DAT_015476a8 (*(undefined4 *)GIMG(0x15476a8))
#define _DAT_015476ac (*(undefined4 *)GIMG(0x15476ac))
#define _DAT_015476b0 (*(undefined4 *)GIMG(0x15476b0))
void FUN_00830380(int *param_1, int *param_2)
{
  if (param_1[9] == DAT_015476b4) {
    param_1[9] = param_2[9];
  }
  if (*param_1 == DAT_01547690) {
    *param_1 = *param_2;
  }
  if (param_1[1] == DAT_01547694) {
    param_1[1] = param_2[1];
  }
  if (param_1[2] == DAT_01547698) {
    param_1[2] = param_2[2];
  }
  if ((float)param_1[5] == _DAT_015476a4) {
    param_1[5] = param_2[5];
  }
  if ((float)param_1[6] == _DAT_015476a8) {
    param_1[6] = param_2[6];
  }
  if ((float)param_1[7] == _DAT_015476ac) {
    param_1[7] = param_2[7];
  }
  if ((float)param_1[8] == _DAT_015476b0) {
    param_1[8] = param_2[8];
  }
  return;
}
#undef _DAT_015476a4
#undef _DAT_015476a8
#undef _DAT_015476ac
#undef _DAT_015476b0

// FUN_00830480 @ 0x00830480 (SporeApp(V2).c:649726)
void FUN_00830480(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = &DAT_0141a6f0;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// FUN_008304a0 @ 0x008304a0 (SporeApp(V2).c:649737)
void FUN_008304a0(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = &DAT_0141a710;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// FUN_008304c0 @ 0x008304c0 (SporeApp(V2).c:649748) [ci_lift, regvars, vcall_this]
int * FUN_008304c0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  int *unaff_ESI;
  
  piVar2 = (int *)(**(code **)(*(int *)this + 0x20))((void *)(this), param_1,0x5400186,param_3,param_4);
  piVar1 = (int *)*unaff_ESI;
  if (piVar2 == piVar1) {
    return piVar1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  *unaff_ESI = (int)piVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return (int *)*unaff_ESI;
  }
  return piVar2;
}

// FUN_008306e0 @ 0x008306e0 (SporeApp(V2).c:649774)
float * FUN_008306e0(float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  fVar1 = *param_2;
  *param_1 = fVar1;
  fVar2 = param_2[1];
  param_1[1] = fVar2;
  fVar3 = param_2[2];
  fVar5 = *param_3;
  param_1[2] = fVar3;
  fVar4 = param_2[3];
  param_1[3] = fVar4;
  dVar6 = floor((double)((fVar5 - 1.0) * (fVar3 - fVar1) * 0.5));
  dVar7 = floor((double)((param_3[1] - 1.0) * (fVar4 - fVar2) * 0.5));
  dVar8 = floor((double)param_4[1]);
  dVar9 = floor((double)*param_4);
  *param_1 = (*param_1 - (float)dVar6) + (float)dVar9;
  param_1[1] = (param_1[1] - (float)dVar7) + (float)dVar8;
  param_1[2] = param_1[2] + (float)dVar9 + (float)dVar6;
  param_1[3] = (float)dVar8 + param_1[3] + (float)dVar7;
  return param_1;
}

// FUN_008307e0 @ 0x008307e0 (SporeApp(V2).c:649809) [vcall_this]
void FUN_008307e0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_00830480(param_1,this);
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00830810 @ 0x00830810 (SporeApp(V2).c:649822)
undefined4 * FUN_00830810(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a760;
  param_1[1] = &PTR_LAB_0141a750;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 1;
  param_1[8] = 1;
  param_1[9] = 1;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 2;
  param_1[0x14] = 3;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x1b] = 0;
  SetStrength(param_1 + 0x12,2);
  param_1[0x1c] = 0;
  param_1[0x1d] = 2;
  param_1[0x1e] = 3;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x25] = 0;
  SetStrength(param_1 + 0x1c,2);
  return param_1;
}

// FUN_00830910 @ 0x00830910 (SporeApp(V2).c:649867) [vcall_this]
void FUN_00830910(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_008304a0(param_1,(int)this + -4);
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00830950 @ 0x00830950 (SporeApp(V2).c:649880) [vcall_this]
undefined4 * FUN_00830950(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iStack_8;
  
  FUN_00988420(param_1);
  piVar1 = param_1 + 0x1f;
  *param_1 = &PTR_thunk_FUN_0083f5d0_0141a7d8;
  param_1[1] = &PTR_LAB_0141a7c0;
  param_1[3] = &PTR_FUN_0141a780;
  FUN_00830810(piVar1);
  puVar3 = param_1 + 0x45;
  *puVar3 = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0xffffffff;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0x3f800000;
  param_1[0x57] = 0x3f800000;
  (**(code **)*piVar1)((void *)(piVar1));
  iStack_8 = 8;
  do {
    piVar2 = (int *)*puVar3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *puVar3 = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    puVar3 = puVar3 + 1;
    iStack_8 = iStack_8 + -1;
  } while (iStack_8 != 0);
  return param_1;
}

// FUN_00830a50 @ 0x00830a50 (SporeApp(V2).c:649935)
int FUN_00830a50(int param_1)
{
  return param_1 + 0x28;
}

// FUN_00830b30 @ 0x00830b30 (SporeApp(V2).c:649943) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00830b30_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_0141a7d8;
  param_1[1] = &PTR_LAB_0141a7c0;
  param_1[3] = &PTR_FUN_0141a780;
  piVar3 = param_1 + 0x45;
  iVar5 = 8;
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      if ((*(int *)(iVar1 + 0xc) != 0) && (piVar2 = *(int **)(iVar1 + 0xc), piVar2 != (int *)0x0)) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      iVar1 = *piVar3;
      if ((*(int *)(iVar1 + 0x10) != 0) && (piVar2 = *(int **)(iVar1 + 0x10), piVar2 != (int *)0x0))
      {
        *(undefined4 *)(iVar1 + 0x10) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar4 = param_1 + 0x4d;
  iVar5 = 7;
  do {
    piVar3 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  param_1[0x20] = &PTR_FUN_013ec458;
  param_1[0x1f] = &PTR_purecall_013eb938;
  FUN_00987b10(param_1);
  return;
}

// FUN_00830c00 @ 0x00830c00 (SporeApp(V2).c:649998) [vcall_this]
int * FUN_00830c00(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)((int)this + 0x7c);
  if (7 < param_1) {
    return piVar1;
  }
  if ((*(int *)((int)this + param_1 * 4 + 0x114) == 0) &&
     (piVar2 = *(int **)((int)this + param_1 * 4 + 0x114), piVar1 != piVar2)) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + param_1 * 4 + 0x114) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return *(int **)((int)this + param_1 * 4 + 0x114);
}

// FUN_00830c80 @ 0x00830c80 (SporeApp(V2).c:650023)
int FUN_00830c80(void *this, uint param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_1);
  return piVar1[5];
}

// FUN_00830c90 @ 0x00830c90 (SporeApp(V2).c:650034)
int * FUN_00830c90(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_2);
  *param_1 = piVar1[10];
  param_1[1] = piVar1[0xb];
  return param_1;
}

// FUN_00830cc0 @ 0x00830cc0 (SporeApp(V2).c:650047)
int * FUN_00830cc0(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_2);
  *param_1 = piVar1[0xc];
  param_1[1] = piVar1[0xd];
  return param_1;
}

// FUN_00830cf0 @ 0x00830cf0 (SporeApp(V2).c:650060)
int FUN_00830cf0(void *this, uint param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_1);
  return piVar1[4];
}

// FUN_00830d10 @ 0x00830d10 (SporeApp(V2).c:650071)
int FUN_00830d10(void *this, uint param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_1);
  return piVar1[6];
}

// FUN_00830d20 @ 0x00830d20 (SporeApp(V2).c:650082)
int FUN_00830d20(void *this, uint param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_1);
  return piVar1[8];
}

// FUN_00830d30 @ 0x00830d30 (SporeApp(V2).c:650093)
int * FUN_00830d30(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_2);
  *param_1 = piVar1[0xe];
  param_1[1] = piVar1[0xf];
  return param_1;
}

// FUN_00830d60 @ 0x00830d60 (SporeApp(V2).c:650106)
int * FUN_00830d60(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_2);
  *param_1 = piVar1[0x10];
  param_1[1] = piVar1[0x11];
  return param_1;
}

// FUN_00830d90 @ 0x00830d90 (SporeApp(V2).c:650119) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_00830d90_ghidra(void *this, float *param_1, int param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffbc;
  undefined4 ***pppuVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [6], 0x24)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  afStack_24[5] = *(float *)((int)this + 0x34);
  local_c = *(undefined4 *)((int)this + 0x38);
  afStack_24[1] = 0.0;
  afStack_24[2] = 0.0;
  afStack_24[3] = 1.0;
  afStack_24[4] = 1.0;
  local_8 = 1.0 - *(float *)((int)this + 0x3c);
  local_4 = 1.0 - *(float *)((int)this + 0x40);
  (**(code **)((int)*param_1 + 4))(param_4);
  if (param_4 == 0) {
    pppuVar1 = *(undefined4 ****)(param_2 + 0xc);
    FUN_008306e0(&fStack_34,param_1,(float *)(param_2 + 0x28),(float *)(param_2 + 0x30));
    switch(*(undefined4 *)((int)this + 0x30)) {
    case 1: ;
      (**(code **)((int)*param_1 + 0x58))(&fStack_34,pppuVar1,afStack_24);
      return;
    case 2: ;
      FUN_0095d000((int *)param_1,&fStack_34,afStack_24,pppuVar1,afStack_24 + 4,
                   *(float *)((int)this + 0x44),*(float *)((int)this + 0x48));
      return;
    case 3: ;
      FUN_0095c5f0((int *)param_1,&fStack_34,afStack_24,(int)pppuVar1,*(float *)((int)this + 0x44),
                   *(float *)((int)this + 0x48),0.0,0.0);
      return;
    case 4: ;
      FUN_0095ca40((int *)param_1,&fStack_34,afStack_24,pppuVar1,afStack_24 + 4,
                   *(float *)((int)this + 0x44),*(float *)((int)this + 0x48));
      return;
    }
  }
  else if (param_4 == 1) {
    fStack_3c = *(float *)(param_2 + 0x40) + *(float *)(param_2 + 0x30);
    iVar2 = *(int *)(param_2 + 0x1c);
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    fStack_38 = *(float *)(param_2 + 0x44) + *(float *)(param_2 + 0x34);
    FUN_008306e0(&fStack_34,param_1,(float *)&stack0xffffffbc,&fStack_3c);
    if (iVar2 == 0) {
      dVar4 = floor((double)fStack_34);
      fStack_34 = (float)dVar4;
      dVar4 = floor((double)fStack_2c);
      fStack_2c = (float)dVar4;
      dVar4 = floor((double)fStack_30);
      fStack_30 = (float)dVar4;
      dVar4 = floor((double)fStack_28);
      fStack_28 = (float)dVar4;
    }
    (**(code **)((int)*param_1 + 0x58))(&fStack_34,uVar3,afStack_24);
  }
  return;
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef afStack_24
#undef local_c
#undef local_8
#undef local_4

// FUN_00831030 @ 0x00831030 (SporeApp(V2).c:650190) [vcall_this]
undefined4 * FUN_00831030(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00831080 @ 0x00831080 (SporeApp(V2).c:650209)
undefined4 * FUN_00831080(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00830b30(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_008310a0 @ 0x008310a0 (SporeApp(V2).c:650221) [vcall_this]
int FUN_008310a0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  piVar1 = *(int **)(param_1 + 0xc);
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0xc) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = *(int **)(param_1 + 0x10);
  piVar2 = *(int **)((int)this + 0x10);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x10) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  puVar4 = (undefined4 *)(param_1 + 0x48);
  puVar5 = (undefined4 *)((int)this + 0x48);
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0x70);
  puVar5 = (undefined4 *)((int)this + 0x70);
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  return (int)this;
}

// FUN_00831170 @ 0x00831170 (SporeApp(V2).c:650284) [ci_lift]
void FUN_00831170_ghidra(void *this, uint param_1, int param_2)
{
  int *this_00;
  void *this_01;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this_00 = FUN_00830c00(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar4 = 0;
    uVar3 = 0;
    iVar2 = (int)this + param_1 * 4 + 0x114;
    uVar1 = 0x540037e;
    this_01 = (void *)EA_COM_GetFactoryRegistry();
    this_00 = FUN_008304c0(this_01,uVar1,iVar2,uVar3,uVar4);
    FUN_008310a0(this_00,(int)this + 0x7c);
  }
  this_00[5] = param_2;
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return;
}

// FUN_008311f0 @ 0x008311f0 (SporeApp(V2).c:650315) [ci_lift, unknown_ret]
undefined4 FUN_008311f0_ghidra(void *this, uint param_1, int param_2)
{
  int *this_00;
  void *this_01;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this_00 = FUN_00830c00(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar4 = 0;
    uVar3 = 0;
    iVar2 = (int)this + param_1 * 4 + 0x114;
    uVar1 = 0x540037e;
    this_01 = (void *)EA_COM_GetFactoryRegistry();
    this_00 = FUN_008304c0(this_01,uVar1,iVar2,uVar3,uVar4);
    FUN_008310a0(this_00,(int)this + 0x7c);
  }
  this_00[6] = param_2;
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00831270 @ 0x00831270 (SporeApp(V2).c:650346) [ci_lift]
void FUN_00831270_ghidra(void *this, uint param_1, int param_2)
{
  int *this_00;
  void *this_01;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this_00 = FUN_00830c00(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar4 = 0;
    uVar3 = 0;
    iVar2 = (int)this + param_1 * 4 + 0x114;
    uVar1 = 0x540037e;
    this_01 = (void *)EA_COM_GetFactoryRegistry();
    this_00 = FUN_008304c0(this_01,uVar1,iVar2,uVar3,uVar4);
    FUN_008310a0(this_00,(int)this + 0x7c);
  }
  this_00[8] = param_2;
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return;
}

// FUN_008312f0 @ 0x008312f0 (SporeApp(V2).c:650377) [ci_lift]
void FUN_008312f0_ghidra(void *this, uint param_1, int *param_2)
{
  int *this_00;
  void *this_01;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this_00 = FUN_00830c00(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar4 = 0;
    uVar3 = 0;
    iVar2 = (int)this + param_1 * 4 + 0x114;
    uVar1 = 0x540037e;
    this_01 = (void *)EA_COM_GetFactoryRegistry();
    this_00 = FUN_008304c0(this_01,uVar1,iVar2,uVar3,uVar4);
    FUN_008310a0(this_00,(int)this + 0x7c);
  }
  this_00[0xe] = *param_2;
  this_00[0xf] = param_2[1];
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return;
}

// FUN_00831380 @ 0x00831380 (SporeApp(V2).c:650409) [ci_lift]
void FUN_00831380_ghidra(void *this, uint param_1, int *param_2)
{
  int *this_00;
  void *this_01;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this_00 = FUN_00830c00(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar4 = 0;
    uVar3 = 0;
    iVar2 = (int)this + param_1 * 4 + 0x114;
    uVar1 = 0x540037e;
    this_01 = (void *)EA_COM_GetFactoryRegistry();
    this_00 = FUN_008304c0(this_01,uVar1,iVar2,uVar3,uVar4);
    FUN_008310a0(this_00,(int)this + 0x7c);
  }
  this_00[0x10] = *param_2;
  this_00[0x11] = param_2[1];
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return;
}

// FUN_00831410 @ 0x00831410 (SporeApp(V2).c:650441) [vcall_this]
int * FUN_00831410(void *this, uint param_1, void *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = (int *)((int)this + 0x7c);
  switch(param_1 & 7) {
  case 0: ;
    if ((param_1 & 8) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 4;
    }
    break;
  case 1: ;
    if ((param_1 & 8) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 5;
    }
    break;
  case 2: ;
    if ((param_1 & 8) == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 6;
    }
    break;
  case 3: ;
    if ((param_1 & 8) == 0) {
      uVar4 = 3;
    }
    else {
      uVar4 = 7;
    }
    break;
  default: ;
    goto switchD_00831426_default;
  }
  piVar3 = FUN_00830c00(this,uVar4);
switchD_00831426_default: ;
  if (param_2 != (void *)0x0) {
    FUN_008310a0(param_2,(int)piVar3);
    if (*(int *)((int)param_2 + 0xc) == 0) {
      piVar1 = *(int **)((int)param_2 + 0xc);
      piVar2 = *(int **)((int)this + 0x88);
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)((int)param_2 + 0xc) = piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    if (*(int *)((int)param_2 + 0x10) == 0) {
      piVar1 = *(int **)((int)param_2 + 0x10);
      piVar2 = *(int **)((int)this + 0x8c);
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)((int)param_2 + 0x10) = piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    FUN_00830380((int *)((int)param_2 + 0x48),(int *)((int)this + 0xc4));
    FUN_00830380((int *)((int)param_2 + 0x70),(int *)((int)this + 0xec));
  }
  return piVar3;
}

// FUN_00831650 @ 0x00831650 (SporeApp(V2).c:650524) [vcall_this]
void FUN_00831650(int param_1)
{
  int *this;
  int *piVar1;
  
  if (*(char *)(param_1 + 0x134) == '\0') {
    this = (int *)(param_1 + 0x7c);
    if ((*(int *)(param_1 + 0x114) == 0) && (piVar1 = *(int **)(param_1 + 0x114), this != piVar1)) {
      if (this != (int *)0x0) {
        (**(code **)*this)((void *)(this));
      }
      *(int **)(param_1 + 0x114) = this;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_008310a0(this,*(int *)(param_1 + 0x114));
  }
  return;
}

// FUN_00831760 @ 0x00831760 (SporeApp(V2).c:650548) [ci_lift, vcall_this]
void FUN_00831760_ghidra(void *this, uint param_1, int *param_2)
{
  int *piVar1;
  int *this_00;
  void *this_01;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  this_00 = FUN_00830c00(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar5 = 0;
    uVar4 = 0;
    iVar3 = (int)this + param_1 * 4 + 0x114;
    uVar2 = 0x540037e;
    this_01 = (void *)EA_COM_GetFactoryRegistry();
    this_00 = FUN_008304c0(this_01,uVar2,iVar3,uVar4,uVar5);
    FUN_008310a0(this_00,(int)this + 0x7c);
  }
  piVar1 = (int *)this_00[4];
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    this_00[4] = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    FUN_00831650((int)this);
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  FUN_00831650((int)this);
  return;
}

// FUN_00831810 @ 0x00831810 (SporeApp(V2).c:650591) [ci_lift, frame, vcall_this]
void FUN_00831810_ghidra(void *this, void *param_1, float *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x1b0);
  float *pfVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
#define pfStack_1ac GHIDRA_FVAR(float *, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define uStack_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define uStack_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define uStack_19c GHIDRA_FVAR(undefined4, 0x19c)
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define uStack_180 GHIDRA_FVAR(uint, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define lStack_14c GHIDRA_FVAR(longlong, 0x14c)
#define apiStack_144 GHIDRA_FARR(int *, [2], 0x144)
#define aiStack_13c GHIDRA_FARR(int, [2], 0x13c)
#define puStack_134 GHIDRA_FVAR(undefined1 *, 0x134)
#define acStack_130 GHIDRA_FARR(char, [4], 0x130)
#define piStack_12c GHIDRA_FVAR(int *, 0x12c)
#define piStack_128 GHIDRA_FVAR(int *, 0x128)
#define iStack_124 GHIDRA_FVAR(int, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define puStack_11c GHIDRA_FVAR(undefined1 *, 0x11c)
#define uStack_118 GHIDRA_FVAR(undefined1, 0x118)
#define piStack_114 GHIDRA_FVAR(int *, 0x114)
#define piStack_110 GHIDRA_FVAR(int *, 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined1, 0x100)
#define piStack_fc GHIDRA_FVAR(int *, 0xfc)
#define piStack_f8 GHIDRA_FVAR(int *, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define puStack_ec GHIDRA_FVAR(undefined1 *, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined1, 0xe8)
#define piStack_e4 GHIDRA_FVAR(int *, 0xe4)
#define piStack_e0 GHIDRA_FVAR(int *, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define puStack_d4 GHIDRA_FVAR(undefined1 *, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined1, 0xd0)
#define piStack_cc GHIDRA_FVAR(int *, 0xcc)
#define piStack_c8 GHIDRA_FVAR(int *, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined1, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define aiStack_a4 GHIDRA_FARR(int, [3], 0xa4)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define auStack_5c GHIDRA_FARR(undefined1, [40], 0x5c)
#define auStack_34 GHIDRA_FARR(undefined1, [48], 0x34)
  
  piVar3 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar3 + 4))((void *)(piVar3), 0xffffffff);
  *(uint *)((int)this + 0x138) = *param_3;
  *(uint *)((int)this + 0x13c) = param_3[1];
  *(uint *)((int)this + 0x140) = param_3[2];
  *(uint *)((int)this + 0x144) = param_3[3];
  FUN_00830810(aiStack_a4);
  FUN_00831410(this,*(uint *)((int)this + 0x138),aiStack_a4);
  pfVar1 = (float *)((int)this + 0x148);
  if ((((*(float *)((int)this + 0x148) != *param_2) || (*(float *)((int)this + 0x14c) != param_2[1])
       ) || (*(float *)((int)this + 0x150) != param_2[2])) ||
     (*(float *)((int)this + 0x154) != param_2[3])) {
    *pfVar1 = *param_2;
    *(float *)((int)this + 0x14c) = param_2[1];
    *(float *)((int)this + 0x150) = param_2[2];
    *(float *)((int)this + 0x154) = param_2[3];
    *(float *)((int)this + 0x158) = 1.0 / (*(float *)((int)this + 0x150) - *pfVar1) + 1e-06;
    *(float *)((int)this + 0x15c) =
         1.0 / (*(float *)((int)this + 0x154) - *(float *)((int)this + 0x14c)) + 1e-06;
  }
  if ((piStack_98 == (int *)0x0) && (piStack_94 == (int *)0x0)) {
    FUN_0095d780((int *)pfStack_1ac,pfVar1,param_3[2],*param_3 & 0xf);
    if ((*param_3 & 0x10) != 0) {
      FUN_0095da40((int *)pfStack_1ac,pfVar1,0xffffffff,*(float *)((int)this + 0x50));
    }
    if (piStack_94 != (int *)0x0) {
      (**(code **)(*piStack_94 + 4))((void *)(piStack_94));
    }
    if (piStack_98 != (int *)0x0) {
      (**(code **)(*piStack_98 + 4))((void *)(piStack_98));
      return;
    }
  }
  else {
    apiStack_144[0] = aiStack_a4;
    apiStack_144[1] = piStack_98;
    aiStack_13c[0] = iStack_90;
    aiStack_13c[1] = 0;
    puStack_134 = auStack_34;
    if ((iStack_80 == 1) || (acStack_130[0] = '\0', iStack_80 == 2)) {
      acStack_130[0] = '\x01';
    }
    piStack_12c = aiStack_a4;
    puStack_11c = auStack_5c;
    piStack_128 = piStack_98;
    iStack_124 = iStack_90;
    uStack_120 = 0;
    if ((iStack_84 == 1) || (uStack_118 = 0, iStack_84 == 2)) {
      uStack_118 = 1;
    }
    iStack_10c = iStack_90;
    piStack_110 = piStack_98;
    puStack_ec = auStack_34;
    piStack_114 = aiStack_a4;
    piStack_fc = aiStack_a4;
    uStack_108 = 0;
    uStack_104 = 0;
    uStack_100 = 1;
    piStack_f8 = piStack_94;
    uStack_f4 = uStack_8c;
    uStack_f0 = 1;
    if ((iStack_80 == 1) || (uStack_e8 = 0, iStack_80 == 3)) {
      uStack_e8 = 1;
    }
    piStack_e4 = aiStack_a4;
    puStack_d4 = auStack_5c;
    piStack_e0 = piStack_94;
    uStack_dc = uStack_8c;
    uStack_d8 = 1;
    if ((iStack_84 == 1) || (uStack_d0 = 0, iStack_84 == 3)) {
      uStack_d0 = 1;
    }
    piStack_cc = aiStack_a4;
    piStack_c8 = piStack_94;
    uStack_c4 = uStack_8c;
    uStack_c0 = 1;
    uStack_bc = 0;
    uStack_b8 = 1;
    iVar5 = 0;
    do {
      if ((*(int *)((int)apiStack_144 + iVar5 + 4) != 0) && (acStack_130[iVar5] != '\0')) {
        puVar2 = *(undefined4 **)(acStack_130 + iVar5 + -4);
        if (puVar2 == (undefined4 *)0x0) {
          FUN_00830d90(this,pfStack_1ac,(int)this + 0x148,*(undefined4 *)((int)apiStack_144 + iVar5)
                       ,*(int *)((int)aiStack_13c + iVar5));
        }
        else {
          uStack_1a4 = 0;
          uStack_1a0 = 2;
          uStack_19c = 3;
          fStack_190 = 0.0;
          fStack_18c = 0.0;
          fStack_198 = 0.0;
          fStack_194 = 0.0;
          uStack_180 = 0;
          SetStrength(&uStack_1a4,2);
          FUN_0096e3a0(&uStack_1a4,puVar2,1);
          fStack_15c = fStack_194;
          fStack_164 = fStack_198;
          fVar7 = -fStack_18c;
          fVar6 = -fStack_190;
          fStack_16c = (fVar7 + fStack_18c) * 0.5;
          fStack_160 = (fVar6 + fStack_190) * 0.5;
          uVar4 = uStack_180 & 0xffffff;
          fStack_17c = (fStack_190 - fStack_160) * (fStack_190 - fStack_160) +
                       (fStack_18c - fStack_16c) * (fStack_18c - fStack_16c) + 1.0;
          fStack_168 = fStack_190;
          fStack_178 = fStack_18c;
          fStack_158 = SQRT(fStack_190 * fStack_190 + fStack_18c * fStack_18c) + 1.0;
          fVar8 = fStack_18c;
          fStack_170 = fVar7;
          if (fVar6 <= fStack_190) {
            do {
              if (fVar7 <= fVar8) {
                dVar9 = floor((double)(fVar6 + fStack_164));
                fStack_174 = (float)dVar9;
                local_1a8 = fVar7;
                do {
                  dVar9 = floor((double)(local_1a8 + fStack_15c));
                  fStack_154 = (float)dVar9;
                  if ((fStack_174 != 0.0) || (fStack_154 != 0.0)) {
                    fStack_b0 = *(float *)((int)this + 0x14c) + fStack_154;
                    fStack_b4 = *(float *)((int)this + 0x148) + fStack_174;
                    fStack_a8 = *(float *)((int)this + 0x154) + fStack_154;
                    fStack_ac = *(float *)((int)this + 0x150) + fStack_174;
                    fStack_150 = (fStack_184 / fStack_158) *
                                 (1.0 - ((fVar6 - fStack_160) * (fVar6 - fStack_160) +
                                        (local_1a8 - fStack_16c) * (local_1a8 - fStack_16c)) /
                                        fStack_17c) + fStack_188;
                    if (0.0 <= fStack_150) {
                      if (1.0 < fStack_150) {
                        fStack_150 = 1.0;
                      }
                    }
                    else {
                      fStack_150 = 0.0;
                    }
                    fStack_150 = fStack_150 * 255.0;
                    lStack_14c = (longlong)ROUND(fStack_150);
                    FUN_00830d90(this,pfStack_1ac,(int)&fStack_b4,
                                 *(undefined4 *)((int)apiStack_144 + iVar5),
                                 (int)lStack_14c * 0x1000000 + uVar4);
                  }
                  local_1a8 = local_1a8 + 1.0;
                  fVar7 = fStack_170;
                  fVar8 = fStack_178;
                } while (local_1a8 <= fStack_178);
              }
              fVar6 = fVar6 + 1.0;
            } while (fVar6 <= fStack_168);
          }
        }
      }
      iVar5 = iVar5 + 0x18;
    } while (iVar5 < 0x90);
    if (piStack_94 != (int *)0x0) {
      (**(code **)(*piStack_94 + 4))((void *)(piStack_94));
    }
    if (piStack_98 != (int *)0x0) {
      (**(code **)(*piStack_98 + 4))((void *)(piStack_98));
    }
  }
  return;
}
#undef pfStack_1ac
#undef local_1a8
#undef uStack_1a4
#undef uStack_1a0
#undef uStack_19c
#undef fStack_198
#undef fStack_194
#undef fStack_190
#undef fStack_18c
#undef fStack_188
#undef fStack_184
#undef uStack_180
#undef fStack_17c
#undef fStack_178
#undef fStack_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef lStack_14c
#undef apiStack_144
#undef aiStack_13c
#undef puStack_134
#undef acStack_130
#undef piStack_12c
#undef piStack_128
#undef iStack_124
#undef uStack_120
#undef puStack_11c
#undef uStack_118
#undef piStack_114
#undef piStack_110
#undef iStack_10c
#undef uStack_108
#undef uStack_104
#undef uStack_100
#undef piStack_fc
#undef piStack_f8
#undef uStack_f4
#undef uStack_f0
#undef puStack_ec
#undef uStack_e8
#undef piStack_e4
#undef piStack_e0
#undef uStack_dc
#undef uStack_d8
#undef puStack_d4
#undef uStack_d0
#undef piStack_cc
#undef piStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef uStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef aiStack_a4
#undef piStack_98
#undef piStack_94
#undef iStack_90
#undef uStack_8c
#undef iStack_84
#undef iStack_80
#undef auStack_5c
#undef auStack_34

// FUN_00831ef0 @ 0x00831ef0 (SporeApp(V2).c:650843) [vcall_this]
void FUN_00831ef0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  FUN_00987900(param_1);
  piVar2 = (int *)(param_1 + 0x114);
  local_4 = 8;
  piVar5 = piVar2;
  do {
    iVar3 = *piVar5;
    if (iVar3 == 0) {
      piVar4 = (int *)*piVar5;
      piVar1 = (int *)(param_1 + 0x7c);
      if (piVar1 != piVar4) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar5 = (int)piVar1;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    else {
      FUN_00830280((void *)(iVar3 + 0x70),*(undefined4 *)(iVar3 + 0x70));
      SetStrength((void *)(iVar3 + 0x70),*(undefined4 *)(iVar3 + 0x74));
      FUN_00830280((void *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x48));
      SetStrength((void *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
    }
    piVar5 = piVar5 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  *(undefined1 *)(param_1 + 0x134) = 0;
  piVar5 = (int *)(param_1 + 0x7c);
  if ((*piVar2 == 0) && (piVar1 = (int *)*piVar2, piVar5 != piVar1)) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *piVar2 = (int)piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_008310a0(piVar5,*piVar2);
  return;
}

// FUN_00832010 @ 0x00832010 (SporeApp(V2).c:650898) [frame, regvars]
undefined4 FUN_00832010(void *this, int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  uint in_EAX;
  short *psVar2;
  uint *puVar3;
  undefined4 uVar4;
  short *psVar5;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (param_2 == 0x12) {
    SP_cString_cString_df0910(local_14,param_3[2],*param_3);
    FUN_004bcab0((void *)((int)this + 0xc),*(uint *)((int)this + 0x210));
    psVar2 = (short *)SP_cString_c_str((int)local_14);
    psVar5 = psVar2 + 1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    puVar3 = FUN_004bfc40((void *)((int)this + 0xc),((int)psVar2 - (int)psVar5 >> 1) * 2 + 2,4);
    *(uint **)((int)this + 0x210) = puVar3;
    psVar2 = (short *)SP_cString_c_str((int)local_14);
    psVar5 = *(short **)((int)this + 0x210);
    do {
      sVar1 = *psVar2;
      *psVar5 = sVar1;
      psVar2 = psVar2 + 1;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    **(undefined4 **)(param_1 + 4) = *(undefined4 *)((int)this + 0x210);
    uVar4 = SP_cString_cString(local_14);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef local_14

// FUN_008320d0 @ 0x008320d0 (SporeApp(V2).c:650937) [ci_lift, unknown_ret]
undefined4 FUN_008320d0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  puVar1 = param_1 + 4;
  *param_1 = &PTR_FUN_0141a830;
  param_1[1] = &PTR_LAB_0141a82c;
  param_1[3] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x86421357;
    *(undefined4 *)(param_1[3] + 4) = 0x1f0;
    iVar2 = param_1[3];
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 8;
    *(int *)(iVar2 + 0x18) = *(int *)(param_1[3] + 4) + -8;
    *(int *)(iVar2 + 0x1c) = iVar2 + 0x10;
    *(int *)(param_1[3] + 8) = *(int *)(param_1[3] + 4) + -8;
    *(int **)(param_1[3] + 0xc) = (int *)(iVar2 + 0x18);
    param_1[0x84] = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  param_1[3] = 0;
  param_1[0x84] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00832160 @ 0x00832160 (SporeApp(V2).c:650969)
void FUN_00832160(undefined4 *param_1)
{
  int *this;
  
  this = param_1 + 3;
  *param_1 = &PTR_FUN_0141a830;
  param_1[1] = &PTR_LAB_0141a82c;
  FUN_004bcab0(this,param_1[0x84]);
  if ((*this != 0) && ((*(uint *)(*this + 0x10) & 0x40000000) != 0)) {
    FUN_004bca10(this);
  }
  *this = 0;
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_008321b0 @ 0x008321b0 (SporeApp(V2).c:650989)
undefined4 * FUN_008321b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00832160(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008321d0 @ 0x008321d0 (SporeApp(V2).c:651001) [vcall_this]
undefined4 FUN_008321d0(int param_1)
{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 100) + 0x10))((void *)(*(int *)(param_1 + 100)));
  iVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (0.0 < *(float *)(iVar2 + 0xc) || *(float *)(iVar2 + 0xc) == 0.0) {
    lVar3 = FUN_0093a3a0((uint *)(param_1 + 0x10));
    if ((float)lVar3 * *(float *)(param_1 + 0x24) <= *(float *)(param_1 + 0x30)) {
      return 0;
    }
  }
  return 1;
}

// FUN_00832230 @ 0x00832230 (SporeApp(V2).c:651021) [code_label, frame, vcall_this]
undefined4 FUN_00832230(void *this, int param_1_)
{
  GHIDRA_FRAME(0x90);
  char param_1 = (char)param_1_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  longlong lVar6;
  undefined ***pppuVar7;
#define ppuStack_8c GHIDRA_FVAR(undefined **, 0x8c)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define appuStack_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  uVar1 = FUN_008321d0((int)this);
  if ((char)uVar1 == '\0') {
    if (param_1 == '\0') {
      uVar1 = FUN_007f62c0((void *)((int)this + 0x40),*(int *)((int)this + 100),0x61ee327);
      if ((char)uVar1 != '\0') return uVar1 & 0xffffff00;
    }
    lVar6 = FUN_0093a3a0((uint *)((int)this + 0x10));
    local_84 = *(float *)((int)this + 0x30) - (float)lVar6 * *(float *)((int)this + 0x24);
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 100) + 0x10))((void *)(*(int *)((int)this + 100)));
    iVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fVar5 = *(float *)(iVar3 + 4) - *(float *)(iVar3 + 0xc);
    BasicFactory_cSPUIBehaviorTimeFunctionSmoothRamp_GetClassNameById(&ppuStack_8c,(int)local_84,0,0,0,0);
    pppuVar7 = &ppuStack_8c;
    iVar3 = 0;
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 100) + 0x10))((void *)(*(int *)((int)this + 100)));
    FUN_007f7050(appuStack_80,piVar2,iVar3,(int)fVar5,(int)pppuVar7);
    uVar4 = FUN_007f8d10((void *)((int)this + 0x40),(int)appuStack_80,*(int **)((int)this + 100),
                         0x61ee327);
    appuStack_80[0] = &PTR_FUN_013f6400;
    ppuStack_78 = &PTR_FUN_013f63fc;
    if (piStack_74 != (int *)0x0) {
      uVar4 = (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
    }
    ppuStack_8c = &PTR_FUN_013f63fc;
    if (piStack_88 != (int *)0x0) {
      uVar4 = (**(code **)(*piStack_88 + 4))((void *)(piStack_88));
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef ppuStack_8c
#undef piStack_88
#undef local_84
#undef appuStack_80
#undef ppuStack_78
#undef piStack_74

// FUN_00832370 @ 0x00832370 (SporeApp(V2).c:651073)
undefined4 FUN_00832370(void *param_1)
{
  DWORD *pDVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = *(uint *)((int)param_1 + 0x10) | *(uint *)((int)param_1 + 0x14);
  pDVar1 = (DWORD *)((int)param_1 + 0x10);
  if (uVar2 != 0) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  uVar3 = FUN_00832230(param_1,'\x01');
  if ((char)uVar3 != '\0') {
    FUN_00435480(pDVar1);
  }
  if (*pDVar1 == 0 && *(int *)((int)param_1 + 0x14) == 0) {
    FUN_0093a2e0(pDVar1);
    FUN_007f6210((void *)((int)param_1 + 0x40),*(int *)((int)param_1 + 100),0x61ee327);
  }
  if (*pDVar1 != 0 || *(int *)((int)param_1 + 0x14) != 0) {
    return 1;
  }
  return 0;
}

// FUN_008323d0 @ 0x008323d0 (SporeApp(V2).c:651101) [vcall_this]
void FUN_008323d0(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x88) + 0xc))
              ((void *)(*(int *)(param_1 + 0x88)), iVar1,(*(int *)(param_1 + 0x84) - iVar1 >> 2) * 4);
  }
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x74) + 0xc))
              ((void *)(*(int *)(param_1 + 0x74)), iVar1,(*(int *)(param_1 + 0x70) - iVar1 >> 2) * 4);
  }
  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 0xc))
              ((void *)(*(int *)(param_1 + 0x60)), iVar1,(*(int *)(param_1 + 0x5c) - iVar1 >> 5) << 5);
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))
              ((void *)(*(int *)(param_1 + 0x4c)), iVar1,(*(int *)(param_1 + 0x48) - iVar1 >> 3) * 8);
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0xc))
              ((void *)(*(int *)(param_1 + 0x38)), iVar1,(*(int *)(param_1 + 0x34) - iVar1 >> 1) * 2);
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0xc))
              ((void *)(*(int *)(param_1 + 0x24)), iVar1,((*(int *)(param_1 + 0x20) - iVar1) / 0xc) * 0xc);
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0xc) - iVar1 >> 1;
  if ((1 < iVar2) && (iVar1 != 0)) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), iVar1,iVar2 * 2);
  }
  return;
}

// FUN_008324d0 @ 0x008324d0 (SporeApp(V2).c:651147) [vcall_this]
void FUN_008324d0(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x10) != 0 || *(int *)(param_1 + 0x14) != 0) {
    uVar1 = FUN_008321d0(param_1);
    if ((char)uVar1 == '\0') {
      FUN_007f6210((void *)(param_1 + 0x40),*(int *)(param_1 + 100),0x61ee329);
    }
  }
  FUN_0093a2e0((uint *)(param_1 + 0x10));
  FUN_007f6210((void *)(param_1 + 0x40),*(int *)(param_1 + 100),0x61ee327);
  *(uint *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[0xc] = 0x620837e;
    *puVar2 = &PTR_FUN_013eb90c;
    LOCK();
    puVar2[1] = 0;
    UNLOCK();
    *puVar2 = &PTR_FUN_013eb844;
    puVar2[0xe] = 0;
  }
  puVar2[2] = param_1;
  puVar2[4] = *(undefined4 *)(param_1 + 0x3c);
  piVar3 = (int *)GetServer();
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3), puVar2[0xc],puVar2,0,0);
  return;
}

// FUN_00832580 @ 0x00832580 (SporeApp(V2).c:651188) [ci_lift, frame, regvars, vcall_this]
void FUN_00832580_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  float unaff_EDI;
  float *pfVar6;
  float fVar7;
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  piVar3 = (int *)(**(code **)(**(int **)((int)param_1 + 100) + 0x10))((void *)(*(int *)((int)param_1 + 100)));
  fVar7 = *(float *)((int)param_1 + 0x88);
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), fVar7);
  iVar4 = (**(code **)(**(int **)((int)param_1 + 0x60) + 0x38))((void *)(*(int *)((int)param_1 + 0x60)));
  fVar1 = *(float *)(iVar4 + 0xc);
  fVar2 = *(float *)(iVar4 + 4);
  pfVar6 = afStack_14;
  (**(code **)(**(int **)((int)param_1 + 100) + 0x20))((void *)(*(int *)((int)param_1 + 100)), pfVar6,1,1);
  (**(code **)(*piVar3 + 0x74))((void *)(piVar3), (fVar1 - fVar2) - fVar7,afStack_14[0] - unaff_EDI);
  (**(code **)(*piVar3 + 0x70))((void *)(piVar3), 0,pfVar6);
  FUN_007f6210((void *)((int)param_1 + 0x40),*(int *)((int)param_1 + 100),0x61ee328);
  FUN_0093a2e0((uint *)((int)param_1 + 0x10));
  FUN_007f6210((void *)((int)param_1 + 0x40),*(int *)((int)param_1 + 100),0x61ee327);
  if (*(char *)((int)param_1 + 0x39) != '\0') {
    FUN_00832370(param_1);
  }
  *(undefined1 *)((int)param_1 + 0x38) = 0;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5[0xc] = 0x620837e;
    *puVar5 = &PTR_FUN_013eb90c;
    LOCK();
    puVar5[1] = 0;
    UNLOCK();
    *puVar5 = &PTR_FUN_013eb844;
    puVar5[0xe] = 0;
  }
  puVar5[2] = param_1;
  puVar5[4] = *(undefined4 *)((int)param_1 + 0x3c);
  piVar3 = (int *)GetServer();
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3), puVar5[0xc],puVar5,0,0);
  return;
}
#undef afStack_14

// FUN_008326c0 @ 0x008326c0 (SporeApp(V2).c:651240) [ci_lift]
void FUN_008326c0_ghidra(void *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_007f62c0((void *)((int)param_1 + 0x40),*(int *)((int)param_1 + 100),0x61ee329);
  if ((char)uVar1 == '\0') {
    if (*(char *)((int)param_1 + 0x38) != '\0') {
      FUN_00832580(param_1);
    }
    if (*(int *)((int)param_1 + 0x10) != 0 || *(int *)((int)param_1 + 0x14) != 0) {
      uVar2 = FUN_008321d0((int)param_1);
      if ((char)uVar2 != '\0') {
        FUN_008324d0((int)param_1);
      }
    }
  }
  FUN_007f63b0((int)param_1 + 0x40);
  return;
}

// FUN_00832710 @ 0x00832710 (SporeApp(V2).c:651264) [ci_lift, vcall_unknown_this]
void FUN_00832710_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0141a894;
  param_1[2] = &PTR_LAB_0141a884;
  iVar1 = param_1[0x22];
  if (((2 < (int)(param_1[0x24] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x26])
     ) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  FUN_007f8c20(param_1 + 0x10);
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00832790 @ 0x00832790 (SporeApp(V2).c:651290) [vcall_this]
void FUN_00832790(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 100) != 0) && (*(int *)(param_1 + 0x60) != 0)) {
    if (*(int *)(param_1 + 0x10) != 0 || *(int *)(param_1 + 0x14) != 0) {
      FUN_008324d0(param_1);
    }
    FUN_004c1c80((void *)(param_1 + 0x88),0);
    FUN_007f8f00(param_1 + 0x40);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 100) + 0x10))((void *)(*(int *)(param_1 + 100)));
    (**(code **)(**(int **)(param_1 + 0x60) + 0x38))((void *)(*(int *)(param_1 + 0x60)));
    (**(code **)(**(int **)(param_1 + 0x60) + 0xdc))((void *)(*(int *)(param_1 + 0x60)), piVar1);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x60) + 0x10))((void *)(*(int *)(param_1 + 0x60)));
    (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), piVar1);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x60) + 0x10))((void *)(*(int *)(param_1 + 0x60)));
    (**(code **)(*piVar2 + 0xe0))((void *)(piVar2), *(undefined4 *)(param_1 + 0x60));
    (**(code **)(**(int **)(param_1 + 100) + 0x38))
              ((void *)(*(int *)(param_1 + 100)), *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84));
    (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), param_1 + 0x68);
    piVar1 = *(int **)(param_1 + 0x60);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 100);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 100) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)GetServer();
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 8,0x61dd1b7,0xffffd8f1);
  }
  return;
}

// FUN_00832900 @ 0x00832900 (SporeApp(V2).c:651331)
undefined4 * FUN_00832900(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0141a894;
  param_1[2] = &PTR_LAB_0141a884;
  FUN_0093a560(param_1 + 4,5,'\0');
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  param_1[0xf] = 0;
  FUN_007f83e0(param_1 + 0x10);
  param_1[0x18] = 0;
  puVar1 = param_1 + 0x27;
  param_1[0x19] = 0;
  param_1[0x26] = puVar1;
  param_1[0x23] = puVar1;
  param_1[0x22] = puVar1;
  param_1[0x24] = param_1 + 0xa7;
  *(undefined2 *)puVar1 = 0;
  return param_1;
}

// FUN_00832990 @ 0x00832990 (SporeApp(V2).c:651362)
undefined4 * FUN_00832990(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00832710(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008329b0 @ 0x008329b0 (SporeApp(V2).c:651374) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_008329b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x640);
  undefined4 stack0xfffff9dc;
  undefined4 stack0xfffff9f0;
  float *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_EAX;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  void *this_01;
  float10 fVar11;
  double dVar12;
  int *piVar13;
#define fStack_640 GHIDRA_FVAR(float, 0x640)
#define fStack_63c GHIDRA_FVAR(float, 0x63c)
#define fStack_638 GHIDRA_FVAR(float, 0x638)
#define fStack_634 GHIDRA_FVAR(float, 0x634)
#define fStack_630 GHIDRA_FVAR(float, 0x630)
#define fStack_62c GHIDRA_FVAR(float, 0x62c)
#define fStack_628 GHIDRA_FVAR(float, 0x628)
#define auStack_590 GHIDRA_FARR(undefined1, [48], 0x590)
#define auStack_560 GHIDRA_FARR(undefined1, [1376], 0x560)
  
  if (param_1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    iVar4 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
    in_EAX = 0;
    if (iVar4 != 0) {
      piVar3 = (int *)((int)this + 100);
      if (*(int **)((int)this + 100) == param_1) {
        return CONCAT31((int3)((uint)iVar4 >> 8),1);
      }
      FUN_00832790((int)this);
      FUN_00b5f950(piVar3,param_1);
      piVar5 = (int *)FUN_009512c0();
      fStack_628 = 1.2045562e-38;
      puVar6 = FUN_009512d0(0x20c,4,"UI/cSPUISubtitles",piVar5);
      if (puVar6 == (uint *)0x0) {
        puVar7 = (uint *)0x0;
      }
      else {
        FUN_00962a10(puVar6);
        puVar7 = puVar6 + 1;
        *puVar6 = (uint)&PTR_FUN_01414b10;
        *puVar7 = (uint)&PTR_FUN_014431e8;
      }
      this_00 = (float *)((int)this + 0x60);
      FUN_00b5f950(this_00,(int *)puVar7);
      (**(code **)(*(int *)ghidra_f2p(*this_00) + 0x5c))((void *)ghidra_f2p((*this_00)));
      fStack_628 = 1.2045665e-38;
      (**(code **)(*(int *)ghidra_f2p(*this_00) + 0x7c))((void *)ghidra_f2p((*this_00)));
      fStack_628 = 1.4013e-45;
      fStack_62c = 2.24208e-44;
      fStack_630 = 1.2045684e-38;
      (**(code **)(*(int *)ghidra_f2p(*this_00) + 0x7c))((void *)ghidra_f2p((*this_00)));
      fStack_630 = 1.2045698e-38;
      piVar8 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
      fStack_630 = 1.2045713e-38;
      puVar9 = (undefined4 *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      uVar10 = puVar9[1];
      uVar1 = puVar9[2];
      uVar2 = puVar9[3];
      fStack_630 = (float)((int)this + 0x84);
      fStack_634 = (float)((int)this + 0x80);
      fStack_638 = (float)((int)this + 0x7c);
      *(undefined4 *)((int)this + 0x68) = *puVar9;
      *(undefined4 *)((int)this + 0x6c) = uVar10;
      *(undefined4 *)((int)this + 0x70) = uVar1;
      *(undefined4 *)((int)this + 0x74) = uVar2;
      fStack_63c = (float)((int)this + 0x78);
      fStack_640 = 1.2045812e-38;
      (**(code **)(*(int *)*piVar3 + 0x34))((void *)(*piVar3));
      fStack_640 = 1.2045825e-38;
      piVar5 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
      fStack_640 = *this_00;
      (**(code **)(*piVar5 + 0xd8))((void *)(piVar5));
      piVar5 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
      piVar13 = piVar8;
      (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), piVar8);
      piVar5 = piVar8;
      (**(code **)(*(int *)ghidra_f2p(*this_00) + 0xd8))((void *)ghidra_f2p((*this_00)), piVar8);
      if (*piVar3 == 0) {
        fStack_638 = 0.0;
      }
      else {
        fStack_638 = (float)(*piVar3 + -0x20c);
      }
      FUN_0089d820(auStack_560,0);
      FUN_00898bd0(&stack0xfffff9f0,0);
      uVar10 = (**(code **)(*(int *)((int)fStack_638 + 4) + 0x40))((void *)((int)fStack_638 + 4));
      puVar9 = (undefined4 *)0x0;
      this_01 = (void *)FUN_00885bd0('\0');
      puVar9 = FUN_00894670(this_01,uVar10,puVar9);
      EA_Text_Typesetter_LayoutParagraph(auStack_560,(int)&stack0xfffff9dc,2,0.0,0.0,100.0,100.0,puVar9,&stack0xfffff9f0,2
                  );
      fVar11 = FUN_008975c0((int)&stack0xfffff9f0);
      fStack_638 = (float)fVar11;
      *(float *)((int)this + 0x28) = (float)fVar11;
      fStack_634 = *(float *)((int)this + 0x68) - -*(float *)((int)this + 0x78);
      fStack_630 = *(float *)((int)this + 0x6c) - -*(float *)((int)this + 0x7c);
      fStack_62c = -*(float *)((int)this + 0x80) + *(float *)((int)this + 0x70);
      fStack_628 = -*(float *)((int)this + 0x84) + *(float *)((int)this + 0x74);
      dVar12 = floor((double)(((float10)fStack_628 - (float10)fStack_630) / fVar11));
      fStack_628 = (float)dVar12 * fStack_638 + fStack_630;
      (**(code **)(*(int *)ghidra_f2p(*this_00) + 0x6c))((void *)ghidra_f2p((*this_00)));
      (**(code **)(*(int *)*piVar3 + 0x38))((void *)(*piVar3), 0,0,0,0);
      fStack_628 = fStack_63c - ghidra_p2f((void *)(piVar13));
      fStack_634 = 0.0;
      fStack_630 = 0.0;
      fStack_62c = fStack_640 - ghidra_p2f((void *)(piVar5));
      (**(code **)(*piVar8 + 0x6c))((void *)(piVar8), &fStack_634);
      piVar3 = (int *)GetServer();
      (**(code **)(*piVar3 + 0x20))((void *)(piVar3), (int)this + 8,0x61dd1b7);
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
      if (puVar9 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        puVar9[0xc] = 0;
        *puVar9 = &PTR_FUN_013eb90c;
        LOCK();
        puVar9[1] = 0;
        UNLOCK();
        *puVar9 = &PTR_FUN_013eb844;
        puVar9[0xe] = 0;
      }
      puVar9[2] = this;
      piVar3 = (int *)GetServer();
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x61dd1b7,puVar9,0,0);
      FUN_008323d0((int)&fStack_640);
      uVar10 = FUN_0089c540((int)auStack_590);
      return CONCAT31((int3)((uint)uVar10 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef fStack_640
#undef fStack_63c
#undef fStack_638
#undef fStack_634
#undef fStack_630
#undef fStack_62c
#undef fStack_628
#undef auStack_590
#undef auStack_560

// FUN_00832dc0 @ 0x00832dc0 (SporeApp(V2).c:651549)
void FUN_00832dc0(undefined2 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_0164efc8;
  puVar3 = (undefined4 *)(param_1 + 10);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  *(undefined4 *)(param_1 + 2) = DAT_0164ee48;
  *(undefined4 *)(param_1 + 4) = DAT_0164ee4c;
  *(undefined4 *)(param_1 + 6) = DAT_0164ee50;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

// FUN_00832e20 @ 0x00832e20 (SporeApp(V2).c:651574)
void * FUN_00832e20(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 != 0x664cdf0) {
    pvVar1 = (void *)FUN_00963490(this,param_1);
    return pvVar1;
  }
  return this;
}

// FUN_00832e40 @ 0x00832e40 (SporeApp(V2).c:651588) [vcall_this]
void FUN_00832e40(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0141a920;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00832e70 @ 0x00832e70 (SporeApp(V2).c:651603) [frame, vcall_this]
void FUN_00832e70(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  float *pfVar1;
  int *piVar2;
  void *this_00;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [10], 0x30)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int *)((int)this + 0x74) != 0) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
    pfVar1 = (float *)(**(code **)(*param_1 + 0xc0))
                                ((void *)(param_1), &fStack_58,(pfVar1[2] - *pfVar1) * 0.5,
                                 (pfVar1[3] - pfVar1[1]) * 0.5);
    fVar7 = *pfVar1;
    fVar8 = pfVar1[1];
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    pfVar1 = &fStack_50;
    pfVar9 = &fStack_5c;
    this_00 = (void *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    FUN_007c4730(this_00,fVar7,fVar8,pfVar9,pfVar1);
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    iVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    fVar6 = GetNearClip(iVar3);
    fStack_8 = (float)(fVar6 + (float10)10.0);
    fStack_5c = fStack_50 * fStack_8 + fStack_5c;
    fStack_58 = fStack_58 + fStack_4c * fStack_8;
    fStack_54 = fStack_54 + uStack_48 * fStack_8;
    uStack_44 = 0;
    fStack_40 = (float)DAT_0164ee48;
    fStack_3c = (float)DAT_0164ee4c;
    uStack_38 = DAT_0164ee50;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(auStack_30,&DAT_0164efc8);
    puVar4 = &DAT_0164efc8;
    puVar5 = auStack_30;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    fStack_3c = (float)DAT_0164ee4c;
    fStack_40 = (float)DAT_0164ee48;
    uStack_38 = DAT_0164ee50;
    uStack_44 = 0;
    uStack_34 = 0x3f800000;
    (**(code **)(**(int **)((int)this + 0x74) + 0x18))((void *)(*(int *)((int)this + 0x74)), &uStack_44);
    uStack_48 = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_48, 2) + 1,SUB42(uStack_48,0)) | 4);
    fStack_40 = fStack_5c;
    fStack_3c = fStack_58;
    (**(code **)(**(int **)((int)this + 0x74) + 0x14))((void *)(*(int *)((int)this + 0x74)), &uStack_48);
  }
  return;
}
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef uStack_48
#undef uStack_44
#undef fStack_40
#undef fStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef fStack_8

// FUN_00833080 @ 0x00833080 (SporeApp(V2).c:651680) [ci_lift, regvars, vcall_this]
void FUN_00833080_ghidra(void *this, undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  char cVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EDI;
  
  iVar2 = FUN_0067ddd0();
  if (iVar2 != 0) {
    if ((param_2 <= 0.5) || (*(int *)((int)this + 0x74) != 0)) {
      if ((param_2 < 0.5) && (*(int **)((int)this + 0x74) != (int *)0x0)) {
        (**(code **)(**(int **)((int)this + 0x74) + 0xc))((void *)(*(int *)((int)this + 0x74)), 0);
        *(undefined4 *)((int)this + 0x74) = 0;
      }
    }
    else if (*(int *)((int)this + 0x70) != 0) {
      piVar3 = (int *)FUN_0067ddd0();
      cVar1 = (**(code **)(*piVar3 + 0x2c))
                        ((void *)(piVar3), *(undefined4 *)((int)this + 0x70),0,(undefined4 *)((int)this + 0x74));
      if (cVar1 != '\0') {
        FUN_00832e70(this,unaff_EDI);
        (**(code **)(**(int **)((int)this + 0x74) + 8))((void *)(*(int *)((int)this + 0x74)), 0);
        return;
      }
    }
  }
  return;
}

// FUN_00833110 @ 0x00833110 (SporeApp(V2).c:651712)
undefined4 * FUN_00833110(undefined4 *param_1)
{
  FUN_00963db0(param_1);
  *param_1 = &PTR_thunk_FUN_0083f5d0_0141a998;
  param_1[1] = &PTR_LAB_0141a97c;
  param_1[3] = &PTR_FUN_0141a940;
  param_1[0x18] = &_Src_01667bac;
  param_1[0x19] = &_Src_01667bac;
  param_1[0x1a] = &DAT_01667bae;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  return param_1;
}

// FUN_008331a0 @ 0x008331a0 (SporeApp(V2).c:651729) [vcall_this]
void FUN_008331a0(void *this, int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  
  iVar1 = *(int *)((int)param_2 + 8);
  if (iVar1 == 0x12) {
    if (*(int *)((int)this + 0x74) != 0) {
      iVar1 = FUN_0067ddd0();
      if (iVar1 != 0) {
        (**(code **)(**(int **)((int)this + 0x74) + 0xc))((void *)(*(int *)((int)this + 0x74)), 0);
      }
    }
    *(undefined4 *)((int)this + 0x74) = 0;
    FUN_00963780(this,param_1,param_2);
    return;
  }
  if (((iVar1 == 0x10) || (iVar1 == 0x15)) || (iVar1 == 0x10002)) {
    FUN_00832e70(this,param_1);
  }
  FUN_00963780(this,param_1,param_2);
  return;
}

// FUN_00833210 @ 0x00833210 (SporeApp(V2).c:651755)
undefined4 * FUN_00833210(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_0141a998;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0141a97c;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_0141a940;
  iVar1 = *(int *)((int)this + 0x60);
  if ((2 < (int)(*(int *)((int)this + 0x68) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00980420(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_008332a0 @ 0x008332a0 (SporeApp(V2).c:651776) [vcall_this]
undefined2 FUN_008332a0(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if ((*(byte *)(piVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), piVar1);
  }
  return *(undefined2 *)(*piVar1 + 0xc);
}

// FUN_008332d0 @ 0x008332d0 (SporeApp(V2).c:651792) [vcall_this]
undefined2 FUN_008332d0(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if ((*(byte *)(piVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), piVar1);
  }
  return *(undefined2 *)(*piVar1 + 0xe);
}

// FUN_00833300 @ 0x00833300 (SporeApp(V2).c:651808) [ci_lift, regvars, vcall_this]
void FUN_00833300_ghidra(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint unaff_EBP;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                           ((void *)(*(int *)((int)this + 0x1c)), _Size + 4,0,*(undefined4 *)((int)this + 0x20));
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % unaff_EBP;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
      param_1 = unaff_EBP;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
              ((void *)(*(int *)((int)this + 0x1c)), *(undefined4 *)((int)this + 4),*(uint *)((int)this + 8) * 4 + 4);
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_008333b0 @ 0x008333b0 (SporeApp(V2).c:651849) [ci_lift, unknown_ret]
undefined4 FUN_008333b0_ghidra(void *this, int param_1)
{
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_0141aaa0;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0141aa9c;
  *(int *)((int)this + 0x10) = param_1;
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    UNLOCK();
  }
  *(undefined4 *)((int)this + 4) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00833400 @ 0x00833400 (SporeApp(V2).c:651868)
void FUN_00833400(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0141aaa0;
  param_1[2] = &PTR_LAB_0141aa9c;
  if (param_1[4] != 0) {
    piVar2 = (int *)(param_1[4] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      param_1[2] = &PTR_FUN_013ef094;
      *param_1 = &PTR_purecall_013eb938;
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  param_1[2] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00833460 @ 0x00833460 (SporeApp(V2).c:651904) [ci_lift, code_label, frame, vcall_this]
#undef PTR_s_image_bmp_01547df4
#undef PTR_s_image_gif_01547df8
#undef PTR_s_image_jpeg_01547dfc
#undef PTR_s_image_png_01547e00
#undef PTR_s_image_targa_01547e04
#define PTR_s_image_bmp_01547df4 (*(undefined4 *)GIMG(0x1547df4))
#define PTR_s_image_gif_01547df8 (*(undefined4 *)GIMG(0x1547df8))
#define PTR_s_image_jpeg_01547dfc (*(undefined4 *)GIMG(0x1547dfc))
#define PTR_s_image_png_01547e00 (*(undefined4 *)GIMG(0x1547e00))
#define PTR_s_image_targa_01547e04 (*(undefined4 *)GIMG(0x1547e04))
int FUN_00833460_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_008334b8();
  extern uint LAB_008334f5();
  extern uint LAB_00833530();
  extern uint LAB_00833568();
  extern uint LAB_008335a0();
  ushort uVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  bool bVar13;
  uint uVar14;
  undefined4 *puVar15;
#define local_30 GHIDRA_FARR(undefined4, [5], 0x30)
#define auStack_1c GHIDRA_FARR(undefined4, [3], 0x1c)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  iVar8 = param_3;
  pbVar6 = *(byte **)(param_3 + 0x10);
  if (((*(int *)pbVar6 != 0x67616d69) || (pbVar6[4] != 0x65)) ||
     (pbVar5 = pbVar6, pbVar11 = PTR_s_image_bmp_01547df4, pbVar6[5] != 0x2f)) {
    return 3;
  }
  do {
    bVar3 = *pbVar5;
    bVar13 = bVar3 < *pbVar11;
    if (bVar3 != *pbVar11) {
LAB_008334b8: ;
      iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
      goto LAB_008334bd;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar5[1];
    bVar13 = bVar3 < pbVar11[1];
    if (bVar3 != pbVar11[1]) goto LAB_008334b8;
    pbVar5 = pbVar5 + 2;
    pbVar11 = pbVar11 + 2;
  } while (bVar3 != 0);
  iVar4 = 0;
LAB_008334bd: ;
  puVar12 = (undefined4 *)0x0;
  pbVar5 = pbVar6;
  pbVar11 = PTR_s_image_gif_01547df8;
  if (iVar4 == 0) {
    iVar4 = 5;
  }
  else {
    do {
      bVar3 = *pbVar5;
      bVar13 = bVar3 < *pbVar11;
      if (bVar3 != *pbVar11) {
LAB_008334f5: ;
        iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
        goto LAB_008334fa;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar5[1];
      bVar13 = bVar3 < pbVar11[1];
      if (bVar3 != pbVar11[1]) goto LAB_008334f5;
      pbVar5 = pbVar5 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar3 != 0);
    iVar4 = 0;
LAB_008334fa: ;
    pbVar5 = pbVar6;
    pbVar11 = PTR_s_image_jpeg_01547dfc;
    if (iVar4 == 0) {
      iVar4 = 7;
    }
    else {
      do {
        bVar3 = *pbVar5;
        bVar13 = bVar3 < *pbVar11;
        if (bVar3 != *pbVar11) {
LAB_00833530: ;
          iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_00833535;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar5[1];
        bVar13 = bVar3 < pbVar11[1];
        if (bVar3 != pbVar11[1]) goto LAB_00833530;
        pbVar5 = pbVar5 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar3 != 0);
      iVar4 = 0;
LAB_00833535: ;
      pbVar5 = pbVar6;
      pbVar11 = PTR_s_image_png_01547e00;
      if (iVar4 == 0) {
        iVar4 = 2;
      }
      else {
        do {
          bVar3 = *pbVar5;
          bVar13 = bVar3 < *pbVar11;
          if (bVar3 != *pbVar11) {
LAB_00833568: ;
            iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_0083356d;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar5[1];
          bVar13 = bVar3 < pbVar11[1];
          if (bVar3 != pbVar11[1]) goto LAB_00833568;
          pbVar5 = pbVar5 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar3 != 0);
        iVar4 = 0;
LAB_0083356d: ;
        pbVar5 = PTR_s_image_targa_01547e04;
        if (iVar4 == 0) {
          iVar4 = 4;
        }
        else {
          do {
            bVar3 = *pbVar6;
            bVar13 = bVar3 < *pbVar5;
            if (bVar3 != *pbVar5) {
LAB_008335a0: ;
              iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
              goto LAB_008335a5;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar6[1];
            bVar13 = bVar3 < pbVar5[1];
            if (bVar3 != pbVar5[1]) goto LAB_008335a0;
            pbVar6 = pbVar6 + 2;
            pbVar5 = pbVar5 + 2;
          } while (bVar3 != 0);
          iVar4 = 0;
LAB_008335a5: ;
          if (iVar4 != 0) {
            return 3;
          }
          iVar4 = 6;
        }
      }
    }
  }
  param_3 = 1;
  FUN_0087cde0(local_30);
  piVar9 = *(int **)(iVar8 + 0x3c);
  uVar7 = (**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
  *param_2 = uVar7;
  bVar3 = FUN_0087ce00(local_30,piVar9);
  if (bVar3 != 0) {
    bVar13 = FUN_0087d0b0(local_30,iVar4);
    if ((bVar13) && (iVar8 = GetFrameInfo(local_30,0), iVar8 != 0)) {
      piVar9 = (int *)FUN_0067dd60();
      iVar4 = (**(code **)(*piVar9 + 0x40))
                        ((void *)(piVar9), *(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14),1,8,0x15,0);
      AtomicRefPtr_AtomicRefPtr(&param_2,iVar4);
      puVar2 = param_2;
      if ((param_2 != (undefined4 *)0x0) && (iVar4 = FUN_0046f260(param_2), iVar4 != 0)) {
        bVar3 = 0;
        uVar14 = 2;
        pvVar10 = (void *)FUN_0046f260(puVar2);
        iVar4 = FUN_011ef750(pvVar10,uVar14,bVar3);
        if (iVar4 != 0) {
          uVar14 = FUN_0087cf00(local_30,iVar8,auStack_1c[0],uStack_10);
          if ((char)uVar14 != '\0') {
            param_3 = 0;
          }
          puVar15 = auStack_1c;
          pvVar10 = (void *)FUN_0046f260(puVar2);
          rw_graphics_Raster_Unlock(pvVar10,(int)puVar15);
        }
      }
      thunk_FUN_0087d4c0(iVar8);
      if (param_3 == 0) {
        pvVar10 = (void *)DoAllocateBuckets_e68c90(0x14,&DAT_013f6b3c,0);
        if (pvVar10 != (void *)0x0) {
          puVar12 = (undefined4 *)FUN_008333b0(pvVar10,(int)puVar2);
        }
        pvVar10 = (void *)DoAllocateBuckets_e68c90(0x2c,"UI/Image",0);
        if (pvVar10 == (void *)0x0) {
          puVar12 = (undefined4 *)0x0;
        }
        else {
          iVar8 = FUN_0046f260(puVar2);
          uVar1 = *(ushort *)(iVar8 + 0xe);
          iVar8 = FUN_0046f260(puVar2);
          puVar12 = FUN_009579f0(pvVar10,puVar12,(uint)*(ushort *)(iVar8 + 0xc),(uint)uVar1,0,0,
                                 0x3f800000,0x3f800000,0);
        }
        (**(code **)*puVar12)((void *)(puVar12));
        *param_1 = puVar12;
      }
      FUN_00576620((int *)&param_2);
    }
    FUN_0087d070(local_30);
    return param_3;
  }
  FUN_0087d070(local_30);
  return 1;
}
#undef local_30
#undef auStack_1c
#undef uStack_10
#undef PTR_s_image_bmp_01547df4
#undef PTR_s_image_gif_01547df8
#undef PTR_s_image_jpeg_01547dfc
#undef PTR_s_image_png_01547e00
#undef PTR_s_image_targa_01547e04

// FUN_00833790 @ 0x00833790 (SporeApp(V2).c:652111) [ci_lift, unknown_ret]
#undef _DAT_0164efec
#define _DAT_0164efec (*(undefined4 *)GIMG(0x164efec))
undefined4 FUN_00833790_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141aabc;
  param_1[1] = &PTR_LAB_0141aab8;
  _DAT_0164efec = _DAT_0164efec + 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0164efec

// FUN_008337d0 @ 0x008337d0 (SporeApp(V2).c:652124) [ci_lift, vcall_this]
undefined4 * FUN_008337d0_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x1c) + 8))((void *)(*(int *)(param_1 + 0x1c)), 0x14,0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    puVar1 = (undefined4 *)puVar1[3];
    puVar2[3] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[4] = 0;
  return puVar2;
}

// FUN_00833820 @ 0x00833820 (SporeApp(V2).c:652148)
undefined4 * FUN_00833820(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00833400(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00833840 @ 0x00833840 (SporeApp(V2).c:652160) [ci_lift, unknown_ret]
undefined4 FUN_00833840_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *local_8;
  
  uVar3 = (*param_2 ^ param_2[2]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar2 = (undefined4 *)(iVar1 + uVar3 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar3 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[4]
      ) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_00833891;
  }
  puVar2 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*puVar2;
LAB_00833891: ;
  *param_1 = local_8;
  param_1[1] = puVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008338c0 @ 0x008338c0 (SporeApp(V2).c:652186) [ci_lift, frame]
void FUN_008338c0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = param_2[2];
  uVar2 = *param_2;
  uVar7 = (uVar2 ^ uVar1) % *(uint *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4);
  puVar4 = *(uint **)(iVar3 + uVar7 * 4);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar6 = FUN_008337d0((int)this);
      if (local_8[0] != '\0') {
        uVar7 = (uVar2 ^ uVar1) % local_4;
        FUN_00833300(this,local_4);
      }
      iVar3 = uVar7 * 4;
      puVar6[4] = *(undefined4 *)(iVar3 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar3 + *(int *)((int)this + 4)) = puVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = puVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar3;
      return;
    }
    if (((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) && (param_2[2] == puVar4[2])) break;
    puVar4 = (uint *)puVar4[4];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar3 + uVar7 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_008339a0 @ 0x008339a0 (SporeApp(V2).c:652234)
void FUN_008339a0(void *this, undefined4 *param_1, uint *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *local_8;
  
  uVar3 = (*param_2 ^ param_2[2]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar2 = (undefined4 *)(iVar1 + uVar3 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar3 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0xc]) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_008339f1;
  }
  puVar2 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*puVar2;
LAB_008339f1: ;
  *param_1 = local_8;
  param_1[1] = puVar2;
  return;
}

// FUN_00833a20 @ 0x00833a20 (SporeApp(V2).c:652260) [vcall_this]
void FUN_00833a20(void *this, int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
        if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0xc) + 4))((void *)(*(int *)(iVar2 + 0xc)));
        }
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), iVar2,0x14);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00833a80 @ 0x00833a80 (SporeApp(V2).c:652290)
#undef _DAT_01547f60
#undef _DAT_01547f84
#undef _DAT_0164efec
#define _DAT_01547f60 (*(undefined4 *)GIMG(0x1547f60))
#define _DAT_01547f84 (*(undefined4 *)GIMG(0x1547f84))
#define _DAT_0164efec (*(undefined4 *)GIMG(0x164efec))
void FUN_00833a80(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0141aabc;
  param_1[1] = &PTR_LAB_0141aab8;
  _DAT_0164efec = _DAT_0164efec + -1;
  if (_DAT_0164efec == 0) {
    FUN_00833a20(&DAT_01547f54,(int)PTR_DAT_01547f58,DAT_01547f5c);
    _DAT_01547f60 = 0;
    FUN_00833a20(&DAT_01547f78,(int)PTR_DAT_01547f7c,DAT_01547f80);
    _DAT_01547f84 = 0;
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}
#undef _DAT_01547f60
#undef _DAT_01547f84
#undef _DAT_0164efec

// FUN_00833af0 @ 0x00833af0 (SporeApp(V2).c:652309) [ci_lift, frame, vcall_this]
int FUN_00833af0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00833840(this,local_1c,param_1);
  if (local_1c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_1c[0] + 0xc;
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = (int *)0x0;
  FUN_008338c0(this,local_1c,&local_10);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return local_1c[0] + 0xc;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00833b80 @ 0x00833b80 (SporeApp(V2).c:652335)
undefined4 * FUN_00833b80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00833a80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00833ba0 @ 0x00833ba0 (SporeApp(V2).c:652347) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00833ba0_ghidra(undefined4 *param_1, double param_2_, float *param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  extern uint LAB_00833ce5();
  extern uint LAB_00833fca();
  float *pfVar1;
  undefined2 uVar2;
  undefined *this;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined2 extraout_var;
  float fVar8;
  undefined4 *puVar9;
  short *psVar10;
  undefined4 **ppuVar11;
  int *piVar12;
  float *pfVar13;
  float *pfVar14;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  float fVar7;
  undefined2 extraout_var_00;
  
  pfVar1 = param_3;
  local_10 = *param_3;
  local_c = param_3[1];
  local_8 = param_3[2];
  pfVar14 = (float *)0x0;
  this = FUN_0080a460();
  FUN_008339a0(this,&local_18,(uint *)pfVar1);
  if (local_18 != *(int **)(*(int *)(this + 4) + *(int *)(this + 8) * 4)) {
    local_c = (float)local_18[4];
    local_8 = (float)local_18[5];
    pfVar14 = (float *)(local_18 + 3);
    local_10 = *pfVar14;
  }
  local_24 = (int *)0x0;
  param_3 = (float *)0x0;
  local_20 = (int *)FUN_00833af0(&DAT_01547f54,(uint *)pfVar1);
  local_18 = (int *)FUN_00833af0(&DAT_01547f78,(uint *)&local_10);
  piVar3 = (int *)*local_18;
  piVar12 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
    piVar12 = piVar3;
    local_24 = piVar3;
  }
  pfVar1 = (float *)*local_20;
  pfVar13 = (float *)0x0;
  if (pfVar1 != (float *)0x0) {
    (**(code **)ghidra_f2p(*pfVar1))((void *)(pfVar1));
    pfVar13 = pfVar1;
    param_3 = pfVar1;
  }
  puVar4 = param_1;
  psVar10 = (short *)ghidra_f2p(param_2);
  if (param_2 != 1.43073e-42) {
    if (param_2 != 1.43213e-42) goto LAB_00833fca;
    psVar10 = (short *)*param_1;
    if (*psVar10 != 0x13) goto LAB_00833fca;
    piVar3 = (int *)FUN_0067dd60();
    puVar9 = (undefined4 *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3), local_10,local_8,0);
    if (puVar9 != (undefined4 *)0x0) {
      LOCK();
      puVar9[2] = puVar9[2] + 1;
      UNLOCK();
      param_1 = puVar9;
      if ((piVar12 == (int *)0x0) || (puVar9 != (undefined4 *)piVar12[4])) {
        pvVar6 = (void *)DoAllocateBuckets_e68c90(0x14,"UI/Image",0);
        if (pvVar6 == (void *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)FUN_008333b0(pvVar6,(int)puVar9);
        }
        FUN_00b5f950(&local_24,piVar3);
        FUN_00ac9480(local_18,(int *)&local_24);
        piVar12 = local_24;
      }
      *(int **)puVar4[1] = piVar12;
      uVar5 = FUN_00576620((int *)&param_1);
      if (pfVar13 != (float *)0x0) {
        uVar5 = (**(code **)((int)*pfVar13 + 4))();
      }
      if (piVar12 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar12 + 4))((void *)(piVar12));
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      goto LAB_00833e48;
    }
    *(undefined4 *)puVar4[1] = 0;
    ppuVar11 = &param_1;
    param_1 = (undefined4 *)0x0;
LAB_00833fc5: ;
    psVar10 = (short *)FUN_00576620((int *)ppuVar11);
LAB_00833fca: ;
    if (pfVar13 != (float *)0x0) {
      psVar10 = (short *)(**(code **)((int)*pfVar13 + 4))();
    }
    if (piVar12 != (int *)0x0) {
      psVar10 = (short *)(**(code **)(*piVar12 + 4))((void *)(piVar12));
    }
    return (uint)psVar10 & 0xffffff00;
  }
  if (*(short *)*param_1 != 0x13) goto LAB_00833fca;
  piVar3 = (int *)FUN_0067dd60();
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3), local_10,local_8,0);
  puStack_1c = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    if (pfVar13 == (float *)0x0) {
      pvVar6 = (void *)DoAllocateBuckets_e68c90(0x2c,"UI/Image",0);
      if (pvVar6 == (void *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        local_18 = (int *)&DAT_00000001;
        uStack_14 = 1;
        local_10 = 0.0;
        local_c = 0.0;
        local_8 = 1.0;
        uStack_4 = 0x3f800000;
        piVar3 = FUN_00957980(pvVar6,(undefined4 *)0x0,&local_18,&local_10,0);
      }
      FUN_00b5f950(&param_3,piVar3);
      FUN_00ac9480(local_20,(int *)&param_3);
      pfVar13 = param_3;
    }
    *(float **)param_1[1] = pfVar13;
    ppuVar11 = &puStack_1c;
    goto LAB_00833fc5;
  }
  LOCK();
  puVar4[2] = puVar4[2] + 1;
  UNLOCK();
  if (pfVar13 == (float *)0x0) {
    if (piVar12 == (int *)0x0) goto LAB_00833ce5;
  }
  else {
    if (piVar12 != (int *)0x0) {
      *(float **)param_1[1] = pfVar13;
      FUN_00576620((int *)&puStack_1c);
      (**(code **)((int)*pfVar13 + 4))();
      uVar5 = (**(code **)(*piVar12 + 4))((void *)(piVar12));
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
LAB_00833ce5: ;
    pvVar6 = (void *)DoAllocateBuckets_e68c90(0x14,"UI/Image",0);
    if (pvVar6 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_008333b0(pvVar6,(int)puVar4);
    }
    FUN_00b5f950(&local_24,piVar3);
    FUN_00ac9480(local_18,(int *)&local_24);
    piVar12 = local_24;
  }
  if (pfVar14 == (float *)0x0) {
    fVar7 = param_4;
    if ((int)param_4 < 1) {
      uVar2 = FUN_008332a0((int)piVar12);
      fVar7 = (float)CONCAT22(extraout_var,uVar2);
    }
    fVar8 = param_5;
    param_2 = fVar7;
    if ((int)param_5 < 1) {
      uVar2 = FUN_008332d0((int)piVar12);
      fVar8 = (float)CONCAT22(extraout_var_00,uVar2);
    }
    local_24 = (int *)0x0;
    local_18 = (int *)0x0;
    param_4 = 1.0;
    param_5 = 1.0;
  }
  else {
    local_18 = (int *)ghidra_f2p(pfVar14[3]);
    param_2 = pfVar14[7];
    fVar8 = pfVar14[8];
    local_24 = (int *)ghidra_f2p(pfVar14[4]);
    param_5 = pfVar14[5] - pfVar14[3];
    param_4 = pfVar14[6] - pfVar14[4];
  }
  if (pfVar13 == (float *)0x0) {
    pvVar6 = (void *)DoAllocateBuckets_e68c90(0x2c,"UI/Image",0);
    if (pvVar6 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_009579f0(pvVar6,piVar12,param_2,fVar8,local_18,local_24,param_5,param_4,0);
    }
    FUN_00b5f950(&param_3,piVar3);
    FUN_00ac9480(local_20,(int *)&param_3);
    pfVar13 = param_3;
  }
  *(float **)param_1[1] = pfVar13;
  uVar5 = FUN_00576620((int *)&puStack_1c);
  if (pfVar13 != (float *)0x0) {
    uVar5 = (**(code **)((int)*pfVar13 + 4))();
  }
  if (piVar12 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
LAB_00833e48: ;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_24
#undef local_20
#undef puStack_1c
#undef local_18
#undef uStack_14
#undef local_10
#undef local_c
#undef local_8
#undef uStack_4

// FUN_00834020 @ 0x00834020 (SporeApp(V2).c:652563)
undefined4 * FUN_00834020(undefined4 *param_1)
{
  FUN_00989000(param_1);
  *param_1 = &PTR_thunk_FUN_0095f990_0141ac90;
  param_1[1] = &PTR_LAB_0141ab70;
  param_1[0x83] = &PTR_LAB_0141ab34;
  return param_1;
}

// FUN_008340d0 @ 0x008340d0 (SporeApp(V2).c:652575) [vcall_this]
void FUN_008340d0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_0141ad20;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00834100 @ 0x00834100 (SporeApp(V2).c:652590)
undefined4 * FUN_00834100(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0095f990_0141ac90;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0141ab70;
  *(undefined ***)((int)this + 0x20c) = &PTR_LAB_0141ab34;
  FUN_00988f90(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00834160 @ 0x00834160 (SporeApp(V2).c:652605) [ci_lift, vcall_unknown_this]
void FUN_00834160_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0141ada8;
  param_1[2] = &PTR_LAB_0141ad98;
  param_1[3] = &PTR_LAB_0141ad7c;
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  FUN_00811fe0(param_1 + 0xc);
  FUN_007f8c20(param_1 + 4);
  param_1[3] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// SP_cSPPlayModeAnimPanelInfo_Release @ 0x00834200 (SporeApp(V2).c:652633) [vcall_this]
int SP_cSPPlayModeAnimPanelInfo_Release(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    param_1[1] = 1;
    (**(code **)*param_1)((void *)(param_1), 1);
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_00834220 @ 0x00834220 (SporeApp(V2).c:652650) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_0164f240
#undef DAT_0164f244
#undef DAT_0164f248
#define DAT_0164f240 (*(undefined4 *)GIMG(0x164f240))
#define DAT_0164f244 (*(int * *)GIMG(0x164f244))
#define DAT_0164f248 (*(int * *)GIMG(0x164f248))
void FUN_00834220_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0083427f();
  undefined4 stack0xffffffb4;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float unaff_EBP;
  float fVar7;
  float fVar8;
  float *pfVar9;
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  fStack_50 = 1.2054198e-38;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 100) + 0x10))((void *)(*(int *)(param_1 + 100)));
  fStack_50 = 1.2054215e-38;
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x68) + 0x10))((void *)(*(int *)(param_1 + 0x68)));
  fStack_50 = 1.205423e-38;
  for (piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1)); piVar3 != (int *)0x0;
      piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3))) {
    fStack_50 = 1.2054251e-38;
    uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    if ((uVar4 & 0x400) != 0) goto LAB_0083427f;
    fStack_50 = 1.2054273e-38;
  }
  fStack_50 = 1.2054289e-38;
  piVar3 = (int *)FUN_00957f30();
  fStack_50 = 1.2054301e-38;
  piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
LAB_0083427f: ;
  uStack_54 = 0;
  fStack_50 = 0.0;
  (**(code **)(*piVar3 + 0xc0))((void *)(piVar3), &uStack_30);
  pfVar5 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  pfVar9 = &fStack_3c;
  (**(code **)(*piVar3 + 0xc0))((void *)(piVar3), pfVar9,pfVar5[2] - *pfVar5,0);
  FUN_00808d20(auStack_28,piVar2,'\0');
  FUN_008070d0((int)auStack_28,piVar1);
  puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  uStack_38 = *puVar6;
  uStack_34 = puVar6[1];
  uStack_30 = puVar6[2];
  uStack_2c = puVar6[3];
  fVar8 = 0.0;
  pfVar5 = (float *)(**(code **)(*piVar1 + 0xc0))((void *)(piVar1), &uStack_54,0,0);
  fVar7 = *pfVar5;
  pfVar5 = (float *)(**(code **)(*piVar1 + 0xc0))((void *)(piVar1), &stack0xffffffb4,fStack_3c - unaff_EBP,0);
  fVar8 = ghidra_p2f((void *)(pfVar9)) - (fVar8 - 7.0);
  fVar7 = (*pfVar5 + 7.0) - fVar7;
  if (fVar8 <= 0.0) {
    if (0.0 < fVar7) {
      fStack_50 = -fVar7 + fStack_50;
    }
  }
  else {
    fStack_50 = fStack_50 + fVar8;
  }
  (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), &fStack_50);
  if (((*(int *)(param_1 + 0x48) != DAT_0164f240) || (*(int *)(param_1 + 0x4c) != DAT_0164f244)) ||
     (*(int *)(param_1 + 0x50) != DAT_0164f248)) {
    piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x30),0x626e3b8,'\0');
    (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &uStack_54);
    FUN_00807340(piVar1);
    piVar2 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
    (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), piVar3);
  }
  piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  (**(code **)(*piVar3 + 0xe8))((void *)(piVar3), piVar1);
  return;
}
#undef uStack_54
#undef fStack_50
#undef fStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_28
#undef DAT_0164f240
#undef DAT_0164f244
#undef DAT_0164f248
#define DAT_0164f240 (*(int *)GIMG(0x164f240))
#define DAT_0164f244 (*(int *)GIMG(0x164f244))
#define DAT_0164f248 (*(int *)GIMG(0x164f248))

// FUN_008345c0 @ 0x008345c0 (SporeApp(V2).c:652732)
#undef DAT_0164f240
#undef DAT_0164f244
#undef DAT_0164f248
#define DAT_0164f240 (*(undefined4 *)GIMG(0x164f240))
#define DAT_0164f244 (*(int * *)GIMG(0x164f244))
#define DAT_0164f248 (*(int * *)GIMG(0x164f248))
undefined4 * FUN_008345c0(undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb384;
  param_1[3] = &PTR_purecall_01442690;
  *param_1 = &PTR_FUN_0141ada8;
  param_1[2] = &PTR_LAB_0141ad98;
  param_1[3] = &PTR_LAB_0141ad7c;
  FUN_007f83e0(param_1 + 4);
  cSPUILayout_cSPUILayout(param_1 + 0xc);
  param_1[0x12] = DAT_0164f240;
  param_1[0x13] = DAT_0164f244;
  uVar1 = DAT_0164f248;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x14] = uVar1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  return param_1;
}
#undef DAT_0164f240
#undef DAT_0164f244
#undef DAT_0164f248
#define DAT_0164f240 (*(int *)GIMG(0x164f240))
#define DAT_0164f244 (*(int *)GIMG(0x164f244))
#define DAT_0164f248 (*(int *)GIMG(0x164f248))

// FUN_00834640 @ 0x00834640 (SporeApp(V2).c:652762)
undefined4 * FUN_00834640(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00834160(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
