/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0080cc10 @ 0x0080cc10 (SporeApp(V2).c:624323) [vcall_this]
void * FUN_0080cc10(void *this, void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = FUN_0080cab0(param_2,*(undefined4 **)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 0x10b) {
    (**(code **)*puVar2)((void *)(puVar2), 0);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x7aba01eb) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 9) - (iVar3 >> 0x1f)) * 0x42c;
  return param_1;
}

// FUN_0080cc80 @ 0x0080cc80 (SporeApp(V2).c:624342)
void FUN_0080cc80(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x10b;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0080cb30(puVar1,(int)(puVar1 + -0x10b));
    }
    FUN_0080caf0(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x42c),
                 *(void **)((int)this + 4));
    FUN_0080c9f0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x42c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x42c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0080cd40;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x42c,&DAT_013f6b3c,0);
LAB_0080cd40: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_0080cbd0((int)puVar1,(int)param_1,local_8);
  FUN_0080aee0(puVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_0080cb30(this_00,(int)param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_0080cbd0((int)param_1,(int)puVar1,(void *)((int)this_00 + 0x42c));
  FUN_0080aee0(param_1,puVar1,(int)this_00 + 0x42c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x42c + (int)local_8);
  return;
}

// FUN_0080cdd0 @ 0x0080cdd0 (SporeApp(V2).c:624400) [vcall_this]
void FUN_0080cdd0(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 8),'\x01');
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_0080cc10((void *)(param_1 + 0xc),*(void **)(param_1 + 0xc),*(undefined4 **)(param_1 + 0x10));
  return;
}

// FUN_0080ceb0 @ 0x0080ceb0 (SporeApp(V2).c:624460) [vcall_this]
undefined4 * FUN_0080ceb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01417cb4;
  FUN_0080cdd0((int)this);
  FUN_0080b930((int *)((int)this + 0xc));
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)));
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0080cf00 @ 0x0080cf00 (SporeApp(V2).c:624480)
void FUN_0080cf00(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01417d14;
  param_1[1] = &PTR_LAB_01417d04;
  param_1[3] = 3;
  param_1[4] = 0xffffffff;
  return;
}

// GetInnerA @ 0x0080d5a0 (SporeApp(V2).c:624714)
int GetInnerA(int param_1)
{
  if ((param_1 != 0) && (param_1 != 0x250)) {
    return param_1 + -0x244;
  }
  return 0;
}

// InnerSetter_SetInnerFlag @ 0x0080d5c0 (SporeApp(V2).c:624725) [ramvar]
void InnerSetter_SetInnerFlag(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  extern undefined4 uRam0000024c;
  if (((this != (void *)0x0) && (this != (void *)0x250)) && (this != (void *)0x244)) {
    *(undefined1 *)((int)this + -4) = param_1;
    return;
  }
  uRam0000024c = param_1;
  return;
}

// GetInnerB @ 0x0080d5f0 (SporeApp(V2).c:624738)
int GetInnerB(int param_1)
{
  if (((param_1 != 0) && (param_1 != 0x250)) && (param_1 != 0x244)) {
    return param_1 + -0x1f0;
  }
  return 0x60;
}

// GetInnerBase @ 0x0080d610 (SporeApp(V2).c:624749)
int GetInnerBase(int param_1)
{
  if (param_1 != 0) {
    return param_1 + -0x250;
  }
  return 0;
}

// ShaderBind @ 0x0080d620 (SporeApp(V2).c:624760) [code_label, vcall_this]
undefined4 ShaderBind(int *param_1, uint param_2)
{
  extern uint LAB_0080d652();
  int *this;
  int *piVar1;
  undefined4 uVar2;
  
  this = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (this != (int *)0x0) {
    piVar1 = FUN_0082f6e0();
    if (this != piVar1) goto LAB_0080d652;
  }
  this = (int *)FUN_0082f630();
  (**(code **)(*param_1 + 0x8c))((void *)(param_1), this);
LAB_0080d652: ;
  (**(code **)(*param_1 + 0x90))((void *)(param_1));
  uVar2 = FUN_0082e670(this,param_2);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_0080d670 @ 0x0080d670 (SporeApp(V2).c:624782) [vcall_this]
undefined1 FUN_0080d670(int *param_1, undefined1 *param_2)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    if (iVar1 != 0) {
      iVar1 = FUN_0104c100(iVar1);
      goto LAB_0080d692;
    }
  }
  iVar1 = 0;
LAB_0080d692: ;
  ShaderBind(param_1,*(int *)(param_2 + 4) + iVar1);
  return *param_2;
}

// sDefaultModelLoader @ 0x0080d770 (SporeApp(V2).c:624816) [vcall_this]
void sDefaultModelLoader(undefined4 param_1, undefined4 param_2, int *param_3)
{
  (**(code **)(*param_3 + 0xc))((void *)(param_3), param_1,param_2,4);
  return;
}

// FUN_0080d790 @ 0x0080d790 (SporeApp(V2).c:624825)
void FUN_0080d790(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  *(char *)((int)this + 0x75) = param_1;
  if ((param_1 != '\0') && (param_2 == '\0')) {
    *(undefined1 *)((int)this + 0x76) = 1;
    return;
  }
  *(undefined1 *)((int)this + 0x76) = 0;
  return;
}

// SetOnSphere @ 0x0080d7d0 (SporeApp(V2).c:624848)
void SetOnSphere(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x78) = param_1;
  return;
}

// PointsDiffer @ 0x0080d7e0 (SporeApp(V2).c:624857)
undefined4 PointsDiffer(float *param_1, float *param_2)
{
  if ((*param_1 == *param_2) && (param_1[1] == param_2[1])) {
    return 0;
  }
  return 1;
}

// FUN_0080d810 @ 0x0080d810 (SporeApp(V2).c:624870) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_0080d810_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffc8;
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 **ppuVar6;
  undefined1 **ppuVar7;
  char *pcVar8;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
#define apuStack_58 GHIDRA_FARR(undefined1 *, [2], 0x58)
#define apuStack_50 GHIDRA_FARR(undefined1 *, [4], 0x50)
#define auStack_28 GHIDRA_FARR(undefined1, [12], 0x28)
#define auStack_1c GHIDRA_FARR(undefined1, [24], 0x1c)
  
  uVar5 = 0;
  pcVar8 = (char *)((int)this + 0x1e4);
  do {
    if (*pcVar8 == '\0') {
      *(undefined1 *)((int)this + uVar5 * 0x14 + 0x1e4) = 1;
      apuStack_50[3] = (undefined1 *)0x80d856;
      (**(code **)(*param_1 + 0x38))((void *)(param_1));
      apuStack_50[2] = (undefined1 *)0x0;
      apuStack_50[3] = (undefined1 *)0x0;
      apuStack_50[1] = auStack_28;
      apuStack_50[0] = (undefined1 *)0x80d89f;
      (**(code **)(*param_1 + 0xc0))((void *)(param_1));
      apuStack_58[0] = auStack_1c;
      apuStack_58[1] = (undefined1 *)ghidra_f2p(unaff_ESI);
      apuStack_50[0] = (undefined1 *)ghidra_f2p(unaff_EBX);
      (**(code **)(*param_1 + 0xc0))((void *)(param_1));
      (**(code **)(*param_1 + 0xc0))((void *)(param_1), &stack0xffffffc8,apuStack_50[2],0);
      (**(code **)(*param_1 + 0xc0))((void *)(param_1), &stack0xffffffc4,0,apuStack_50[0]);
      ppuVar6 = apuStack_50;
      if (ghidra_p2f((void *)(apuStack_50[3])) <= ghidra_p2f((void *)(apuStack_50[1]))) {
        ppuVar6 = apuStack_58;
      }
      ppuVar6 = (undefined1 **)((int)ppuVar6 + 0xc);
      if (ghidra_p2f((void *)(*ppuVar6)) <= unaff_ESI) {
        ppuVar6 = (undefined1 **)&stack0xffffffc4;
      }
      if (ghidra_p2f((void *)(*ppuVar6)) <= ghidra_p2f((void *)(apuStack_58[1]))) {
        ppuVar6 = apuStack_58 + 1;
      }
      puVar2 = *ppuVar6;
      ppuVar6 = apuStack_50;
      if (ghidra_p2f((void *)(apuStack_50[2])) <= ghidra_p2f((void *)(apuStack_50[0]))) {
        ppuVar6 = apuStack_58;
      }
      ppuVar6 = (undefined1 **)((int)ppuVar6 + 8);
      if (ghidra_p2f((void *)(*ppuVar6)) <= unaff_EDI) {
        ppuVar6 = (undefined1 **)&stack0xffffffc0;
      }
      if (ghidra_p2f((void *)(*ppuVar6)) <= ghidra_p2f((void *)(apuStack_58[0]))) {
        ppuVar6 = apuStack_58;
      }
      ppuVar7 = apuStack_50;
      if (ghidra_p2f((void *)(apuStack_50[1])) <= ghidra_p2f((void *)(apuStack_50[3]))) {
        ppuVar7 = apuStack_58;
      }
      ppuVar7 = (undefined1 **)((int)ppuVar7 + 0xc);
      if (unaff_ESI < ghidra_p2f((void *)(*ppuVar7)) || unaff_ESI == ghidra_p2f((void *)(*ppuVar7))) {
        ppuVar7 = (undefined1 **)&stack0xffffffc4;
      }
      if (ghidra_p2f((void *)(apuStack_58[1])) < ghidra_p2f((void *)(*ppuVar7)) || ghidra_p2f((void *)(apuStack_58[1])) == ghidra_p2f((void *)(*ppuVar7))) {
        ppuVar7 = apuStack_58 + 1;
      }
      puVar3 = *ppuVar7;
      ppuVar7 = apuStack_50;
      if (ghidra_p2f((void *)(apuStack_50[0])) <= ghidra_p2f((void *)(apuStack_50[2]))) {
        ppuVar7 = apuStack_58;
      }
      ppuVar7 = (undefined1 **)((int)ppuVar7 + 8);
      if (unaff_EDI < ghidra_p2f((void *)(*ppuVar7)) || unaff_EDI == ghidra_p2f((void *)(*ppuVar7))) {
        ppuVar7 = (undefined1 **)&stack0xffffffc0;
      }
      if (ghidra_p2f((void *)(apuStack_58[0])) < ghidra_p2f((void *)(*ppuVar7)) || ghidra_p2f((void *)(apuStack_58[0])) == ghidra_p2f((void *)(*ppuVar7))) {
        ppuVar7 = apuStack_58;
      }
      puVar4 = *ppuVar7;
      piVar1 = (int *)((int)this + uVar5 * 0x14 + 0x1d4);
      *(int *)((int)this + uVar5 * 0x14 + 0x1dc) = (int)ghidra_p2f((void *)(*ppuVar6));
      *(int *)((int)this + uVar5 * 0x14 + 0x1e0) = (int)ghidra_p2f((void *)(puVar2));
      *piVar1 = (int)ghidra_p2f((void *)(puVar4));
      *(int *)((int)this + uVar5 * 0x14 + 0x1d8) = (int)ghidra_p2f((void *)(puVar3));
      return piVar1;
    }
    uVar5 = uVar5 + 1;
    pcVar8 = pcVar8 + 0x14;
  } while (uVar5 < 6);
  return (int *)0x0;
}
#undef apuStack_58
#undef apuStack_50
#undef auStack_28
#undef auStack_1c

// FUN_0080dbb0 @ 0x0080dbb0 (SporeApp(V2).c:625053) [vcall_this]
void FUN_0080dbb0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 600) != 0) {
    piVar1 = *(int **)(param_1 + 600);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 600) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)SP_ModelManager();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), *(undefined4 *)(param_1 + 0x25c));
    *(undefined4 *)(param_1 + 0x25c) = 0;
    piVar1 = *(int **)(param_1 + 0x254);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x254) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), *(undefined4 *)(param_1 + 0x260));
    *(undefined4 *)(param_1 + 0x260) = 0;
    (**(code **)(**(int **)(param_1 + 0x250) + 0x7c))((void *)(*(int *)(param_1 + 0x250)));
    piVar1 = *(int **)(param_1 + 0x250);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x250) = 0;
                    // WARNING: Could not recover jumptable at 0x0080dc4a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_0080dc50 @ 0x0080dc50 (SporeApp(V2).c:625090) [vcall_this]
void FUN_0080dc50(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x144))((void *)(*(int *)(param_1 + 0x3c)), 0);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x144))((void *)(*(int *)(param_1 + 0x3c)), 0);
                    // WARNING: Could not recover jumptable at 0x0080dc81. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_0080dc90 @ 0x0080dc90 (SporeApp(V2).c:625111) [vcall_this]
undefined4 FUN_0080dc90(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x144))((void *)(*(int *)(param_1 + 0x3c)), 0);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x144))((void *)(*(int *)(param_1 + 0x3c)), 0);
                    // WARNING: Could not recover jumptable at 0x0080dcc1. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar3 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
      return uVar3;
    }
  }
  return 0;
}

// ShiftWindowLayers @ 0x0080dcd0 (SporeApp(V2).c:625133) [code_label, frame]
void ShiftWindowLayers(int *param_1, int param_2, uint param_3_)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_3 = (undefined1)param_3_;
  extern uint LAB_0080d6d0();
#define local_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 10000;
  local_4 = 0xffffd8f0;
  local_c[0] = 1;
  FUN_00807d30(param_1,&LAB_0080d6d0,local_c);
  local_10 = param_2 - local_8;
  local_14[0] = param_3;
  if (local_10 != 0) {
    FUN_00807d30(param_1,FUN_0080d670,local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0080dd50 @ 0x0080dd50 (SporeApp(V2).c:625156) [code_label, frame]
undefined4 FUN_0080dd50(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0080d6d0();
  int *piVar1;
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    FUN_0067cad0();
    local_8 = 10000;
    local_4 = 0xffffd8f0;
    local_c[0] = 0;
    FUN_00807d30(piVar1,&LAB_0080d6d0,local_c);
    return local_8;
  }
  return 0;
}
#undef local_c
#undef local_8
#undef local_4

// CopyRefPtrRange_80de80 @ 0x0080de80 (SporeApp(V2).c:625241) [vcall_this]
int * CopyRefPtrRange_80de80(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0080dec0 @ 0x0080dec0 (SporeApp(V2).c:625265) [vcall_this]
int FUN_0080dec0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// do_move_start_fbd1b0 @ 0x0080df00 (SporeApp(V2).c:625283) [vcall_this]
int * do_move_start_fbd1b0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0080df50 @ 0x0080df50 (SporeApp(V2).c:625309)
int FUN_0080df50(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_1 == 0x250)) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -0x24c;
  }
  piVar1 = (int *)(iVar2 + 4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// cSPUIModelsAndEffectsRenderer_Shutdown @ 0x0080dfc0 (SporeApp(V2).c:625364)
void cSPUIModelsAndEffectsRenderer_Shutdown(int param_1)
{
  if (param_1 != 0) {
    FUN_0080dbb0(param_1 + -0x250);
    return;
  }
  FUN_0080dbb0(0);
  return;
}

// FUN_0080e6b0 @ 0x0080e6b0 (SporeApp(V2).c:625622) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0080e6b0_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffd4;
  void *this_00;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_ESI;
  int iVar7;
  undefined4 *unaff_retaddr;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined4 *)((int)this + 0x38) = param_2;
  FUN_0082e4b0(param_4);
  FUN_0082e4c0(param_3);
  piVar4 = param_1;
  iVar6 = 0;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    uStack_10 = *puVar2;
    uStack_c = puVar2[1];
    uStack_8 = puVar2[2];
    uStack_4 = puVar2[3];
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), &uStack_10);
  }
  iVar3 = FUN_0067cad0();
  if (*(uint *)((int)this + 0x38) < 0xf) {
    param_3 = (undefined4 *)(*(int *)((int)this + 0x40) + *(uint *)((int)this + 0x38) * 4);
  }
  else {
    param_3 = (undefined4 *)0x0;
  }
  param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
  piVar4 = (int *)SP_MessageServer();
  puVar2 = &param_2;
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x24e5e7f,puVar2,0);
  iVar7 = *(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0xc) >> 2;
  if (0 < iVar7) {
    do {
      this_00 = *(void **)(*(int *)(iVar3 + 0xc) + iVar6 * 4);
      if ((*(char *)((int)this_00 + 0x77) != '\0') &&
         (uVar5 = FUN_0080e270(this_00,*(int *)(unaff_ESI + 0x38)), (char)uVar5 != '\0')) {
        FUN_007c3c50(*(void **)((int)this_00 + 8),6);
        piVar4 = (int *)(**(code **)(*(int *)*unaff_retaddr + 0x13c))((void *)(*unaff_retaddr));
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0,0,&stack0xffffffd4,param_1);
        if (*(int **)((int)this_00 + 0x28) != (int *)0x0) {
          (**(code **)(**(int **)((int)this_00 + 0x28) + 0xc))((void *)(*(int *)((int)this_00 + 0x28)), 0,0,&stack0xffffffd4,param_1);
        }
        FUN_0080de20((int)this_00);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x24e5e7f,&param_1,0);
  puVar2[0xe] = 0xffffffff;
  FUN_0082e4b0(0);
  return;
}
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0080ea80 @ 0x0080ea80 (SporeApp(V2).c:625832) [vcall_this]
void FUN_0080ea80(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 3) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_0080ebc0 @ 0x0080ebc0 (SporeApp(V2).c:625911)
undefined4 * FUN_0080ebc0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_purecall_01442690;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_01417df8;
  param_1[1] = &PTR_LAB_01417df4;
  puVar1 = param_1 + 9;
  param_1[7] = puVar1;
  param_1[4] = puVar1;
  param_1[3] = puVar1;
  param_1[5] = param_1 + 0x18;
  FUN_007c3f70((int)(param_1 + 0x18));
  *(undefined1 *)(param_1 + 0x93) = 0;
  SP_cViewer_Init(param_1 + 0x18,'\0');
  memset(param_1 + 0x75,0,0x78);
  return param_1;
}

// FUN_0080eca0 @ 0x0080eca0 (SporeApp(V2).c:625955) [ci_lift, vcall_unknown_this]
void FUN_0080eca0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01417e18;
  param_1[1] = &PTR_LAB_01417e14;
  if (param_1[0x96] != 0) {
    FUN_0080dbb0((int)param_1);
  }
  if ((int *)param_1[0x96] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x96] + 4))();
  }
  if ((int *)param_1[0x95] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x95] + 4))();
  }
  if ((int *)param_1[0x94] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x94] + 4))();
  }
  *param_1 = &PTR_FUN_01417df8;
  param_1[1] = &PTR_LAB_01417df4;
  FUN_007c3ba0((int)(param_1 + 0x18));
  FUN_007c4000((int)(param_1 + 0x18));
  FUN_0080ea80(param_1 + 3);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0080ed30 @ 0x0080ed30 (SporeApp(V2).c:625984)
undefined4 * FUN_0080ed30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0080eca0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// CreateModelsAndEffectsRenderer @ 0x0080ed50 (SporeApp(V2).c:625996)
undefined4 * CreateModelsAndEffectsRenderer(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x264,&DAT_013f6b3c,0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0080ebc0(puVar1);
    *puVar1 = &PTR_FUN_01417e18;
    puVar1[1] = &PTR_LAB_01417e14;
    puVar1[0x94] = 0;
    puVar1[0x95] = 0;
    puVar1[0x96] = 0;
    return puVar1 + 0x94;
  }
  return (undefined4 *)0x0;
}

// FUN_0080edb0 @ 0x0080edb0 (SporeApp(V2).c:626016) [ci_lift, unknown_ret]
undefined4 FUN_0080edb0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01417de4;
  param_1[1] = &PTR_LAB_01417dd4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0;
  puVar1 = param_1 + 0x16;
  param_1[0x14] = puVar1;
  param_1[0x11] = puVar1;
  param_1[0x10] = puVar1;
  param_1[0x12] = param_1 + 0x25;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0080ee10 @ 0x0080ee10 (SporeApp(V2).c:626045) [vcall_this]
undefined4 * FUN_0080ee10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01417de4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01417dd4;
  FUN_008e2b20((int *)((int)this + 0x40));
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x3c) + 4))((void *)(*(int *)((int)this + 0x3c)));
  }
  FUN_005c7f10((int *)((int)this + 0x20));
  FUN_005c7f10((int *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0080ee70 @ 0x0080ee70 (SporeApp(V2).c:626066)
undefined4 * FUN_0080ee70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0080ead0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0080ee90 @ 0x0080ee90 (SporeApp(V2).c:626078) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0080ee90_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_005c1dc0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0080ef5e;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013f6b3c,0);
LAB_0080ef5e: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0080efe0 @ 0x0080efe0 (SporeApp(V2).c:626153) [vcall_this]
void FUN_0080efe0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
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
    EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar4 = (int *)*param_1;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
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
      local_8 = (int *)0x0;
      goto LAB_0080f0ac;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013f6b3c,0);
LAB_0080f0ac: ;
  piVar1 = *(int **)this;
  piVar4 = CopyRefPtrRange_80de80(piVar1,param_1,local_8);
  FUN_0080dec0(piVar1,param_1,(int)local_8);
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  piVar1 = *(int **)((int)this + 4);
  piVar5 = CopyRefPtrRange_80de80(param_1,piVar1,piVar4 + 1);
  FUN_0080dec0(param_1,piVar1,(int)(piVar4 + 1));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar3);
  }
  *(int **)this = local_8;
  *(int **)((int)this + 4) = piVar5;
  *(int **)((int)this + 8) = local_8 + local_4;
  return;
}

// FUN_0080f140 @ 0x0080f140 (SporeApp(V2).c:626229) [vcall_this]
void FUN_0080f140(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 3;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-3];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      piVar1[1] = piVar1[-2];
      piVar1[2] = piVar1[-1];
    }
    FUN_00780a50((int)param_1,(int)(*(int **)((int)this + 4) + -3),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar4 = (int *)*param_1;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0xc;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_0080f243;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0xc,&DAT_013f6b3c,0);
LAB_0080f243: ;
  piVar1 = *(int **)this;
  piVar4 = do_move_start_fbd1b0(piVar1,param_1,local_8);
  do_move_commit_fbd200(piVar1,param_1,(int)local_8);
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    piVar4[1] = param_2[1];
    piVar4[2] = param_2[2];
  }
  piVar1 = *(int **)((int)this + 4);
  piVar5 = do_move_start_fbd1b0(param_1,piVar1,piVar4 + 3);
  do_move_commit_fbd200(param_1,piVar1,(int)(piVar4 + 3));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar3);
  }
  *(int **)((int)this + 4) = piVar5;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 3;
  return;
}

// CustomRenderer_AddLayer @ 0x0080f2e0 (SporeApp(V2).c:626311) [frame, vcall_this]
void CustomRenderer_AddLayer(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_c = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0x10);
  local_8 = param_2;
  local_4 = param_3;
  if (piVar1 < *(int **)((int)this + 0x14)) {
    *(int **)((int)this + 0x10) = piVar1 + 3;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      piVar1[1] = param_2;
      piVar1[2] = param_3;
    }
  }
  else {
    FUN_0080f140((void *)((int)this + 0xc),piVar1,(int *)&local_c);
    param_1 = local_c;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// LayerEntryVecBase_AddLayer @ 0x0080f360 (SporeApp(V2).c:626349)
void LayerEntryVecBase_AddLayer(void *this, int *param_1, int param_2, int param_3)
{
  if (this != (void *)0x0) {
    CustomRenderer_AddLayer((void *)((int)this + -0xc),param_1,param_2,param_3);
    return;
  }
  CustomRenderer_AddLayer((void *)0x0,param_1,param_2,param_3);
  return;
}

// FUN_0080f380 @ 0x0080f380 (SporeApp(V2).c:626374) [ci_lift, regvars, vcall_this]
void FUN_0080f380_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)((int)this + 0x25c) = param_1;
  piVar1 = (int *)SP_ModelManager();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1,0);
  piVar1 = *(int **)((int)this + 600);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 600) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(**(int **)((int)this + 600) + 0x140))((void *)(*(int *)((int)this + 600)), unaff_retaddr,0,1);
  (**(code **)(**(int **)((int)this + 600) + 0x134))((void *)(*(int *)((int)this + 600)), 1);
  iVar4 = 0x7f00;
  iVar3 = 0xd;
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 600) + 0x13c))((void *)(*(int *)((int)this + 600)));
  CustomRenderer_AddLayer(this,piVar1,iVar3,iVar4);
  return;
}

// FUN_0080f7c0 @ 0x0080f7c0 (SporeApp(V2).c:626565) [ci_lift, code_label, vcall_this, vcall_unknown_this]
uint FUN_0080f7c0_ghidra(void *this, int *param_1)
{
  extern uint LAB_0080f854();
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  piVar2 = param_1;
  uVar4 = 0;
  piVar3 = (int *)0x0;
  if (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2 != 0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      if ((int *)*piVar3 == param_1) {
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
        }
        piVar3 = *(int **)((int)this + 0x24);
        if (piVar3 < *(int **)((int)this + 0x28)) {
          *(int **)((int)this + 0x24) = piVar3 + 1;
          piVar5 = piVar2;
          if (piVar3 != (int *)0x0) {
            *piVar3 = (int)piVar2;
            if (piVar2 == (int *)0x0) goto LAB_0080f854;
            piVar3 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        else {
          piVar3 = (int *)FUN_0080ee90((void *)((int)this + 0x20),piVar3,(int *)&param_1);
          piVar5 = param_1;
        }
        if (piVar5 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
LAB_0080f854: ;
        if ((int *)piVar2[3] != (int *)0x0) {
          if ((char)piVar2[0x1d] != '\0') {
            piVar3 = (int *)(**(code **)(*(int *)piVar2[3] + 0x108))(piVar2[4]);
          }
          piVar5 = (int *)piVar2[3];
          if (piVar5 != (int *)0x0) {
            piVar2[3] = 0;
            piVar3 = (int *)(**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          *(undefined1 *)(piVar2 + 0x1d) = 0;
        }
        iVar1 = *(int *)((int)this + 0xc);
        piVar2 = *(int **)(*(int *)((int)this + 0x10) + -4);
        piVar5 = *(int **)(iVar1 + uVar4 * 4);
        if (piVar2 != piVar5) {
          if (piVar2 != (int *)0x0) {
            piVar3 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          *(int **)(iVar1 + uVar4 * 4) = piVar2;
          if (piVar5 != (int *)0x0) {
            piVar3 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
          }
        }
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -4;
        if ((int *)**(int **)((int)this + 0x10) != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*(int *)**(int **)((int)this + 0x10) + 8))();
        }
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < (uint)(*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2));
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_0080f8e0 @ 0x0080f8e0 (SporeApp(V2).c:626640)
void FUN_0080f8e0(void *param_1)
{
  if (*(int *)((int)param_1 + 0xc) != *(int *)((int)param_1 + 0x10)) {
    do {
      FUN_0080f7c0(param_1,(int *)**(undefined4 **)((int)param_1 + 0xc));
    } while (*(int *)((int)param_1 + 0xc) != *(int *)((int)param_1 + 0x10));
  }
  FUN_005c2170((void *)((int)param_1 + 0x20),*(int **)((int)param_1 + 0x20),
               *(int **)((int)param_1 + 0x24));
  return;
}

// CustomRenderer_InitWorld @ 0x0080fa00 (SporeApp(V2).c:626655)
void CustomRenderer_InitWorld(void *this, undefined4 param_1)
{
  if (this != (void *)0x0) {
    FUN_0080f380((void *)((int)this + -0x250),param_1);
    return;
  }
  FUN_0080f380((void *)0x0,param_1);
  return;
}

// EA_COM_interface_cast @ 0x0080ff20 (SporeApp(V2).c:626950)
undefined1 EA_COM_interface_cast(void)
{
  return DAT_0164cf58;
}

// FUN_008103a0 @ 0x008103a0 (SporeApp(V2).c:627225) [ci_lift, partial_var, vcall_this]
void FUN_008103a0_ghidra(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_1;
  param_1 = 0;
  param_2 = (uint)(param_2 == '\0') * 2 + -1 + *(int *)(iVar2 + 0xc);
  piVar3 = (int *)&param_2;
  if (param_2 < 1) {
    piVar3 = &param_1;
  }
  iVar1 = *piVar3;
  if (-1 < iVar1) {
    if (iVar1 < 2) {
      (**(code **)(**(int **)(iVar2 + 8) + 0x7c))((void *)(*(int *)(iVar2 + 8)), 1,iVar1 == 0);
    }
    *(int *)(iVar2 + 0xc) = iVar1;
  }
  return;
}

// FUN_00810400 @ 0x00810400 (SporeApp(V2).c:627251) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00810400_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_014181e8;
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    param_1[6] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  iVar2 = param_1[8];
  param_1[7] = 0;
  if (iVar2 != 0) {
    FUN_00903120(iVar2);
    FUN_00f47380(iVar2);
    param_1[8] = 0;
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// sym_1_DoCreateNode_fb3090 @ 0x00810520 (SporeApp(V2).c:627279) [vcall_this]
int sym_1_DoCreateNode_fb3090(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = DoAllocateBuckets_e68c90(0x1c,&DAT_013f6b3c,0);
  if ((int *)(iVar2 + 0x10) != (int *)0x0) {
    piVar1 = (int *)*param_1;
    *(int *)(iVar2 + 0x10) = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int *)(iVar2 + 0x14) = param_1[1];
    *(int *)(iVar2 + 0x18) = param_1[2];
  }
  return iVar2;
}

// FUN_00810570 @ 0x00810570 (SporeApp(V2).c:627300)
undefined4 FUN_00810570(int param_1)
{
  if (*(int *)(param_1 + 0x14) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x88);
  }
  return 0;
}

// FUN_008105d0 @ 0x008105d0 (SporeApp(V2).c:627340) [vcall_this]
undefined4 * FUN_008105d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014181d8;
  *(int *)((int)this + 8) = (int)&PTR_FUN_014181c0;
  if (*(int **)((int)this + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x88) + 4))((void *)(*(int *)((int)this + 0x88)));
  }
  FUN_00999110((int *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00810660 @ 0x00810660 (SporeApp(V2).c:627373) [frame]
void FUN_00810660(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0xc),(int *)&local_4,&param_1);
  if ((local_4 != (void *)((int)this + 0x10)) && ((int)local_4 + 0x14 != 0)) {
    FUN_008103a0((int)local_4 + 0x14,(char)param_2);
  }
  return;
}
#undef local_4

// FUN_00810730 @ 0x00810730 (SporeApp(V2).c:627426)
uint FUN_00810730(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 0x14);
  do {
    if (piVar2 == (int *)(param_1 + 0x10)) {
      return (uint)piVar2 & 0xffffff00;
    }
    piVar3 = eastl_RBTreeIncrement(piVar2);
    piVar1 = piVar2 + 8;
    piVar2 = piVar3;
  } while (*piVar1 != 0);
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// GetWorldVisibility @ 0x00810760 (SporeApp(V2).c:627447) [frame]
uint GetWorldVisibility(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0xc),(int *)&local_4,&param_1);
  pvVar1 = local_4;
  if ((local_4 != (void *)((int)this + 0x10U)) && (pvVar1 = (void *)0x0, (int)local_4 + 0x14U != 0))
  {
    return CONCAT31((int3)((int)local_4 + 0x14U >> 8),*(int *)((int)local_4 + 0x20) == 0);
  }
  return (uint)pvVar1 & 0xffffff00;
}
#undef local_4

// FUN_008107b0 @ 0x008107b0 (SporeApp(V2).c:627465)
undefined4 * FUN_008107b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00810400(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008107d0 @ 0x008107d0 (SporeApp(V2).c:627477) [regvars, vcall_this]
undefined4 FUN_008107d0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  uint in_EAX;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if (param_4 == 0x510a95b) {
    piVar4 = (int *)DoAllocateBuckets_e68c90(0x24,"App/SPUILayoutResource",0);
    piVar6 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)&PTR_Reference_013ebcdc;
      LOCK();
      piVar4[1] = 0;
      UNLOCK();
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      *piVar4 = (int)&PTR_FUN_014181e8;
      piVar4[6] = 0;
      piVar4[7] = 0;
      piVar4[8] = 0;
      (**(code **)*piVar4)((void *)(piVar4));
      piVar6 = piVar4;
    }
    piVar4 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    puVar1 = (undefined4 *)piVar4[1];
    iVar2 = piVar4[2];
    piVar6[2] = *piVar4;
    piVar6[3] = 0x510a95b;
    piVar6[4] = iVar2;
    cVar3 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar6,param_3,0x510a95b);
    if (cVar3 != '\0') {
      *puVar1 = piVar6;
      (**(code **)*piVar6)((void *)(piVar6));
      uVar5 = (**(code **)(*piVar6 + 4))((void *)(piVar6));
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    in_EAX = (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return in_EAX & 0xffffff00;
}

// FUN_00810a50 @ 0x00810a50 (SporeApp(V2).c:627528) [vcall_this]
void FUN_00810a50(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00810a90 @ 0x00810a90 (SporeApp(V2).c:627550)
int * FUN_00810a90(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,&DAT_013f6b3c,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00810af0 @ 0x00810af0 (SporeApp(V2).c:627570) [ci_lift, unknown_ret]
undefined4 FUN_00810af0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x24,&DAT_013f6b3c,0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
    piVar1[8] = param_3[4];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00810b90 @ 0x00810b90 (SporeApp(V2).c:627600) [code_label]
undefined4 * FUN_00810b90(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00810be5();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00810be5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00810be5: ;
  FUN_00810af0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// sym_1_DoInsertValue_fb3d90 @ 0x00810c20 (SporeApp(V2).c:627643)
void sym_1_DoInsertValue_fb3d90(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)sym_1_DoCreateNode_fb3090((int *)param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)sym_1_DoCreateNode_fb3090((int *)param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

// FUN_00810df0 @ 0x00810df0 (SporeApp(V2).c:627705) [ci_lift, vcall_unknown_this]
void FUN_00810df0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00810df0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 8))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00810e30 @ 0x00810e30 (SporeApp(V2).c:627724) [vcall_this]
void FUN_00810e30(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_005c1dc0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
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
      goto LAB_00810efe;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013f6b3c,0);
LAB_00810efe: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_00810f80 @ 0x00810f80 (SporeApp(V2).c:627799)
void * FUN_00810f80(int param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,&DAT_013f6b3c,0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// FUN_00811260 @ 0x00811260 (SporeApp(V2).c:627939)
int * FUN_00811260(void *this, int *param_1)
{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = FUN_00810f80(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}

// FUN_00811a20 @ 0x00811a20 (SporeApp(V2).c:628348) [frame]
void FUN_00811a20(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  size_t _Size;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
    return;
  }
  FUN_00810a90(&local_14,*(int *)((int)this + 4) - iVar1 >> 2);
  _Size = *(int *)((int)this + 4) - (int)*(void **)this;
  local_10 = memcpy(local_14,*(void **)this,_Size);
  local_10 = (void *)((int)local_10 + ((int)_Size >> 2) * 4);
  FUN_00811260(this,param_1);
  FUN_00811260(param_1,(int *)&local_14);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10

// FUN_00811f20 @ 0x00811f20 (SporeApp(V2).c:628470)
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 * *)GIMG(0x164cf5c))
void FUN_00811f20(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014182a4;
  param_1[1] = &PTR_LAB_014182a0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  puVar1 = param_1 + 0xb;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *puVar1 = puVar1;
  param_1[0xc] = puVar1;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  DAT_0164cf5c = param_1;
  return;
}
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 *)GIMG(0x164cf5c))

// FUN_00811f80 @ 0x00811f80 (SporeApp(V2).c:628503)
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 * *)GIMG(0x164cf5c))
undefined4 * FUN_00811f80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014182a4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014182a0;
  DAT_0164cf5c = 0;
  FUN_00810df0(*(undefined4 **)((int)this + 0x34));
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x18));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 *)GIMG(0x164cf5c))

// FUN_00812090 @ 0x00812090 (SporeApp(V2).c:628570) [vcall_this]
undefined4 * FUN_00812090(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014181b0;
  if (*(int *)((int)this + 0x14) != 0) {
    FUN_00811ad0(this,'\x01');
  }
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 8))((void *)(*(int *)((int)this + 0x14)));
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008121f0 @ 0x008121f0 (SporeApp(V2).c:628659) [vcall_this]
undefined4 FUN_008121f0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2f009dd0);
    return uVar1;
  }
  return 0;
}

// CompareStringSlices @ 0x00812210 (SporeApp(V2).c:628673) [ci_lift]
bool FUN_00812210_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 **ppuVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  pbVar1 = (byte *)*param_2;
  pbVar2 = (byte *)*param_1;
  puVar5 = (undefined4 *)(param_1[1] - (int)pbVar2);
  puVar6 = (undefined4 *)(param_2[1] - (int)pbVar1);
  param_1 = puVar5;
  param_2 = puVar6;
  ppuVar4 = &param_2;
  if ((int)puVar5 <= (int)puVar6) {
    ppuVar4 = &param_1;
  }
  uVar3 = FUN_005f7870(pbVar2,pbVar1,(uint)*ppuVar4);
  if (uVar3 == 0) {
    if ((int)puVar5 < (int)puVar6) {
      return true;
    }
    uVar3 = (uint)((int)puVar6 < (int)puVar5);
  }
  return (int)uVar3 < 0;
}

// FUN_00812280 @ 0x00812280 (SporeApp(V2).c:628705) [ci_lift, unknown_ret]
undefined4 FUN_00812280_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar1 = CompareStringSlices(param_3,param_2 + 4);
    if (!bVar1) {
      iVar3 = 1;
      goto LAB_008122b6;
    }
  }
  iVar3 = 0;
LAB_008122b6: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x24,&DAT_013f6b3c,0);
  if (piVar2 + 4 != (int *)0x0) {
    FUN_009fc440(piVar2 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00812310 @ 0x00812310 (SporeApp(V2).c:628734)
void FUN_00812310(void *this, undefined4 *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar2 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  iVar1 = param_2[4];
  if ((1 < param_2[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar2;
  return;
}

// FUN_00812370 @ 0x00812370 (SporeApp(V2).c:628754) [code_label, frame]
void FUN_00812370(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0081242c();
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  undefined4 *puVar9;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    pbVar1 = (byte *)*param_2;
    uVar5 = param_2[1] - (int)pbVar1;
    local_4 = uVar5;
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar3;
      uVar6 = piVar7[5] - piVar7[4];
      local_8 = uVar6;
      puVar4 = &local_8;
      if ((int)uVar5 <= (int)uVar6) {
        puVar4 = &local_4;
      }
      uVar2 = FUN_005f7870(pbVar1,(byte *)piVar7[4],*puVar4);
      if (uVar2 == 0) {
        if ((int)uVar5 < (int)uVar6) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)((int)uVar6 < (int)uVar5);
        }
      }
      bVar8 = (int)uVar2 < 0;
      if (bVar8) {
        piVar3 = (int *)piVar7[1];
      }
      else {
        piVar3 = (int *)*piVar7;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar7;
  if (bVar8) {
    puVar9 = param_2;
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_0081242c;
    piVar3 = eastl_RBTreeDecrement(piVar7);
  }
  puVar9 = param_2;
  bVar8 = CompareStringSlices(piVar3 + 4,param_2);
  if (!bVar8) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_0081242c: ;
  FUN_00812280(this,&param_2,piVar7,puVar9,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_8
#undef local_4

// FUN_00812470 @ 0x00812470 (SporeApp(V2).c:628824)
undefined4 * FUN_00812470(void *this, undefined4 *param_1, undefined4 *param_2)
{
  FUN_00812370(this,param_1,param_2);
  return param_1;
}

// FUN_00812990 @ 0x00812990 (SporeApp(V2).c:629053)
undefined4 * FUN_00812990(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e84940(*(undefined4 **)((int)this + 0x1c));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008129c0 @ 0x008129c0 (SporeApp(V2).c:629066)
void FUN_008129c0(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,&DAT_013f6b3c,0);
  if (puVar2 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_014182b4;
    puVar1 = puVar2 + 5;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    *puVar1 = puVar1;
    puVar2[6] = puVar1;
    puVar2[7] = 0;
    *(undefined1 *)(puVar2 + 8) = 0;
    puVar2[9] = 0;
  }
  FUN_0067de20();
  return;
}

// FUN_00812b70 @ 0x00812b70 (SporeApp(V2).c:629092)
void FUN_00812b70(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_01442690;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01418518;
  param_1[1] = &PTR_LAB_01418500;
  param_1[3] = &PTR_FUN_014184e4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0;
  return;
}

// FUN_00812c00 @ 0x00812c00 (SporeApp(V2).c:629119) [vcall_this]
void FUN_00812c00(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01418598;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00812c30 @ 0x00812c30 (SporeApp(V2).c:629134)
uint FUN_00812c30(int param_1)
{
  uint uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x284) != '\0') {
    uVar1 = 8;
  }
  if (*(char *)(param_1 + 0x285) != '\0') {
    uVar1 = uVar1 | 0x10;
  }
  if (*(char *)(param_1 + 0x286) != '\0') {
    uVar1 = uVar1 | 0x20;
  }
  return uVar1;
}

// namespace_ToUTFWinModifiers @ 0x00812c60 (SporeApp(V2).c:629154)
byte namespace_ToUTFWinModifiers(uint param_1_)
{
  byte param_1 = (byte)param_1_;
  byte bVar1;
  
  bVar1 = (param_1 & 1) != 0;
  if ((param_1 & 2) != 0) {
    bVar1 = bVar1 | 2;
  }
  if ((param_1 & 0x1c) != 0) {
    bVar1 = bVar1 | 4;
  }
  return bVar1;
}

// FUN_00812c90 @ 0x00812c90 (SporeApp(V2).c:629171) [frame, vcall_this]
void FUN_00812c90(undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  local_28 = FUN_0067dcf0();
  if ((local_28 != 0) && (param_1 != (undefined4 *)0x0)) {
    local_24 = local_20;
    puVar3 = local_20;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    local_2c = 0x1ee1001;
    iVar2 = SP_MessageServer();
    if (iVar2 != 0) {
      piVar1 = (int *)SP_MessageServer();
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_2c,&local_2c,0);
    }
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20

// FUN_00812d30 @ 0x00812d30 (SporeApp(V2).c:629203) [vcall_this]
void FUN_00812d30(int param_1)
{
  FUN_007f48c0();
  if (*(int *)(param_1 + 0x260) != 0) {
    (**(code **)(**(int **)(param_1 + 0x260) + 0x24))((void *)(*(int *)(param_1 + 0x260)));
  }
  return;
}

// FUN_00812d60 @ 0x00812d60 (SporeApp(V2).c:629215)
void FUN_00812d60(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x221) = param_1;
  return;
}

// FUN_00812d70 @ 0x00812d70 (SporeApp(V2).c:629224)
undefined1 FUN_00812d70(int param_1)
{
  return *(undefined1 *)(param_1 + 0x221);
}

// FUN_00812d80 @ 0x00812d80 (SporeApp(V2).c:629232)
void FUN_00812d80(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x222) = param_1;
  return;
}

// FUN_00812d90 @ 0x00812d90 (SporeApp(V2).c:629241)
undefined1 FUN_00812d90(int param_1)
{
  return *(undefined1 *)(param_1 + 0x222);
}

// FUN_00812da0 @ 0x00812da0 (SporeApp(V2).c:629249)
undefined4 FUN_00812da0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x264);
}

// FUN_00812db0 @ 0x00812db0 (SporeApp(V2).c:629257) [ci_lift, regvars]
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(undefined4 *)GIMG(0x15451e8))
#define DAT_015451ec (*(undefined4 *)GIMG(0x15451ec))
uint FUN_00812db0_ghidra(void *this, int param_1, int param_2)
{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar4;
  int extraout_EDX;
  
  uVar3 = *(int *)(param_1 + 8) - 1;
  switch(uVar3) {
  case 0: ;
    cVar1 = *(char *)(param_1 + 0x11);
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(uint *)(param_2 + 8) = (cVar1 == '\0') + 1;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xc);
    bVar2 = namespace_ToUTFWinModifiers(*(byte *)(param_1 + 0x10));
    uVar3 = CONCAT31(extraout_var,bVar2);
    *(uint *)(param_2 + 0x14) = uVar3;
    if (1 < *(ushort *)(extraout_EDX + 0x12)) {
      uVar3 = uVar3 | 0x40;
      *(uint *)(param_2 + 0x14) = uVar3;
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  case 1: ;
    *(undefined4 *)(param_2 + 8) = 5;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xc);
    bVar2 = namespace_ToUTFWinModifiers(*(byte *)(param_1 + 0x10));
    *(uint *)(param_2 + 0x14) = CONCAT31(extraout_var_00,bVar2);
    return CONCAT31(extraout_var_00,1);
  case 2: ;
    uVar4 = 1;
    if (*(float *)(param_1 + 0x10) <= 0.5) {
      uVar4 = 2;
    }
    *(undefined4 *)(param_2 + 8) = uVar4;
    *(int *)(param_2 + 0xc) = *(int *)(param_1 + 4) + 2;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_2 + 0x14) = 0;
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  default: ;
    return uVar3 & 0xffffff00;
  case 4: ;
    *(uint *)(param_2 + 8) = (*(char *)(param_1 + 0x10) == '\0') + 6;
    *(float *)(param_2 + 0xc) = (float)*(int *)(param_1 + 0x14) * DAT_015451e8;
    *(float *)(param_2 + 0x10) = (float)*(int *)(param_1 + 0x18) * DAT_015451ec;
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0xc);
    break;
  case 5: ;
    *(undefined4 *)(param_2 + 8) = 9;
    *(float *)(param_2 + 0xc) = (float)*(int *)(param_1 + 0x14) * DAT_015451e8;
    *(float *)(param_2 + 0x10) = (float)*(int *)(param_1 + 0x18) * DAT_015451ec;
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0xc);
    bVar2 = *(byte *)(param_1 + 0x1c);
    goto LAB_00812ebd;
  case 6: ;
    *(undefined4 *)(param_2 + 8) = 8;
    *(float *)(param_2 + 0xc) = (float)*(int *)(param_1 + 0xc) * DAT_015451e8;
    *(float *)(param_2 + 0x10) = (float)*(int *)(param_1 + 0x10) * DAT_015451ec;
  }
  bVar2 = *(byte *)(param_1 + 0x1c);
LAB_00812ebd: ;
  bVar2 = namespace_ToUTFWinModifiers(bVar2);
  uVar3 = FUN_00812c30((int)this);
  *(uint *)(param_2 + 0x14) = CONCAT31(extraout_var_01,bVar2) | uVar3;
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(float *)GIMG(0x15451e8))
#define DAT_015451ec (*(float *)GIMG(0x15451ec))

// FUN_00812f70 @ 0x00812f70 (SporeApp(V2).c:629331) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(undefined4 *)GIMG(0x15451e8))
#define DAT_015451ec (*(undefined4 *)GIMG(0x15451ec))
void FUN_00812f70_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  float *unaff_retaddr;
  LONG *pLVar3;
  undefined1 *puVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(LONG, 0x18)
#define local_14 GHIDRA_FVAR(LONG, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [12], 0x10)
#define pfStack_4 GHIDRA_FVAR(float *, 0x4)
  
  FUN_008d2f30(&local_18,&local_14);
  piVar1 = (int *)FUN_0067dcf0();
  puVar4 = local_10;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  iVar5 = (int)puVar4 - *piVar1;
  piVar1 = (int *)FUN_0067dcf0();
  pLVar3 = &local_14;
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  iVar2 = *(int *)(iVar2 + 4);
  *pfStack_4 = (float)(int)pLVar3 * DAT_015451e8;
  *unaff_retaddr = (float)(iVar5 - iVar2) * DAT_015451ec;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef pfStack_4
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(float *)GIMG(0x15451e8))
#define DAT_015451ec (*(float *)GIMG(0x15451ec))

// FUN_00812ff0 @ 0x00812ff0 (SporeApp(V2).c:629361) [vcall_this]
void FUN_00812ff0(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dcf0();
                    // WARNING: Could not recover jumptable at 0x00813038. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  return;
}

// FUN_00813040 @ 0x00813040 (SporeApp(V2).c:629375)
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(undefined4 *)GIMG(0x15451e8))
#define DAT_015451ec (*(undefined4 *)GIMG(0x15451ec))
void FUN_00813040(double param_1_, double param_2_, float *param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  *param_3 = DAT_015451e8 * param_1;
  *param_4 = DAT_015451ec * param_2;
  return;
}
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(float *)GIMG(0x15451e8))
#define DAT_015451ec (*(float *)GIMG(0x15451ec))

// FUN_00813070 @ 0x00813070 (SporeApp(V2).c:629385)
float10 FUN_00813070(int param_1)
{
  longlong lVar1;
  
  lVar1 = FUN_0093a3a0((uint *)(param_1 + 0x228));
  return (float10)lVar1 * (float10)*(float *)(param_1 + 0x23c);
}
