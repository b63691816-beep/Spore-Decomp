/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007e0340 @ 0x007e0340 (SporeApp(V2).c:595431) [ci_lift, frame]
void FUN_007e0340_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  uint uVar2;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int *)((int)this + 4) != 0) {
    FUN_00f47380(*(int *)((int)this + 4));
    *(undefined4 *)((int)this + 4) = 0;
  }
  if (*(int *)((int)this + 8) != 0) {
    FUN_00f47380(*(int *)((int)this + 8));
    *(undefined4 *)((int)this + 8) = 0;
  }
  if ((param_1 == 0) || (param_1 == 1)) {
    uVar1 = DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
    uVar2 = 0x10;
  }
  else {
    if (param_1 != 2) {
      if (param_1 < 0) {
        *(int *)this = param_1;
        *(undefined4 *)((int)this + 4) = 0;
        return;
      }
      EA_ArgScript_cError_cError(local_10,"Unknown split model kernel type.");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    uVar1 = DoAllocateBuckets_e68c90(0x1c,&DAT_013ebc58,0);
    uVar2 = 0x1c;
  }
  *(undefined4 *)((int)this + 4) = uVar1;
  uVar1 = DoAllocateBuckets_e68c90(uVar2,&DAT_013ebc58,0);
  *(int *)this = param_1;
  *(undefined4 *)((int)this + 8) = uVar1;
  return;
}
#undef local_10

// FUN_007e0420 @ 0x007e0420 (SporeApp(V2).c:595473) [ci_lift, frame]
void FUN_007e0420_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int *)this != 0) {
    EA_ArgScript_cError_cError(local_10,"Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1 = *(undefined4 **)((int)this + 8);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  return;
}
#undef local_10

// FUN_007e0480 @ 0x007e0480 (SporeApp(V2).c:595497) [ci_lift, frame]
void FUN_007e0480_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if ((*(int *)this != 1) && (*(int *)this != 2)) {
    EA_ArgScript_cError_cError(local_10,"Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1 = *(undefined4 **)((int)this + 8);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  return;
}
#undef local_10

// FUN_007e04f0 @ 0x007e04f0 (SporeApp(V2).c:595521) [ci_lift, frame]
void FUN_007e04f0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int *)this == 1) {
    *(undefined4 *)(*(int *)((int)this + 4) + 0xc) = param_1;
    *(undefined4 *)(*(int *)((int)this + 8) + 0xc) = param_2;
    return;
  }
  if (*(int *)this != 2) {
    EA_ArgScript_cError_cError(local_10,"Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *(undefined4 *)(*(int *)((int)this + 4) + 0x18) = param_1;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x18) = param_2;
  return;
}
#undef local_10

// FUN_007e0570 @ 0x007e0570 (SporeApp(V2).c:595543) [ci_lift, frame]
void FUN_007e0570_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int *)this != 2) {
    EA_ArgScript_cError_cError(local_10,"Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  iVar1 = *(int *)((int)this + 4);
  *(undefined4 *)(iVar1 + 0xc) = *param_1;
  *(undefined4 *)(iVar1 + 0x10) = param_1[1];
  *(undefined4 *)(iVar1 + 0x14) = param_1[2];
  iVar1 = *(int *)((int)this + 8);
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  *(undefined4 *)(iVar1 + 0x10) = param_2[1];
  *(undefined4 *)(iVar1 + 0x14) = param_2[2];
  return;
}
#undef local_10

// FUN_007e05e0 @ 0x007e05e0 (SporeApp(V2).c:595567)
undefined4 * FUN_007e05e0(void *this, int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_007e0340(this,*param_1);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    if (iVar1 != 2) {
      if (*(int *)((int)this + 4) != 0) {
        FUN_00f47380(*(int *)((int)this + 4));
        *(undefined4 *)((int)this + 4) = 0;
      }
      if (*(int *)((int)this + 8) != 0) {
        FUN_00f47380(*(int *)((int)this + 8));
        *(undefined4 *)((int)this + 8) = 0;
      }
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)this = 0xffffffff;
      return this;
    }
    puVar2 = (undefined4 *)param_1[1];
    puVar3 = *(undefined4 **)((int)this + 4);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = (undefined4 *)param_1[2];
    puVar3 = *(undefined4 **)((int)this + 8);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    return this;
  }
  puVar2 = (undefined4 *)param_1[1];
  puVar3 = *(undefined4 **)((int)this + 4);
  *puVar3 = *puVar2;
  puVar3[1] = puVar2[1];
  puVar3[2] = puVar2[2];
  puVar3[3] = puVar2[3];
  puVar2 = (undefined4 *)param_1[2];
  puVar3 = *(undefined4 **)((int)this + 8);
  *puVar3 = *puVar2;
  puVar3[1] = puVar2[1];
  puVar3[2] = puVar2[2];
  puVar3[3] = puVar2[3];
  return this;
}

// FUN_007e06b0 @ 0x007e06b0 (SporeApp(V2).c:595623) [vcall_this]
void FUN_007e06b0(void *this, int *param_1)
{
  int iVar1;
  
  FUN_0093a780(param_1,this,1,0);
  FUN_007e0340(this,*(int *)this);
  iVar1 = *(int *)this;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)((int)this + 4),0xc);
    FUN_0093a780(param_1,(uint *)(*(int *)((int)this + 4) + 0xc),1,0);
    (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)((int)this + 8),0xc);
    FUN_0093a780(param_1,(uint *)(*(int *)((int)this + 8) + 0xc),1,0);
  }
  else if (iVar1 == 2) {
    (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)((int)this + 4),0xc);
    (**(code **)(*param_1 + 0x30))((void *)(param_1), *(int *)((int)this + 4) + 0xc,0xc);
    FUN_0093a780(param_1,(uint *)(*(int *)((int)this + 4) + 0x18),1,0);
    (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)((int)this + 8),0xc);
    (**(code **)(*param_1 + 0x30))((void *)(param_1), *(int *)((int)this + 8) + 0xc,0xc);
    FUN_0093a780(param_1,(uint *)(*(int *)((int)this + 8) + 0x18),1,0);
    return;
  }
  return;
}

// FUN_007e07f0 @ 0x007e07f0 (SporeApp(V2).c:595651) [vcall_this]
void FUN_007e07f0(void *this, void *param_1)
{
  char *pcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,1,3);
  pcVar1 = (char *)*puVar2;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00454cb0((void *)((int)this + 0x40),(char *)*puVar2,pcVar3);
  if (1 < (int)param_1) {
    FUN_00a6f090(*(void **)((int)this + 0x30),(int)puVar2,(int)param_1,0x29);
  }
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}

// FUN_007e0850 @ 0x007e0850 (SporeApp(V2).c:595674) [code_label, regvars, vcall_this]
void FUN_007e0850(undefined4 param_1, int *param_2)
{
  extern uint LAB_012163b4();
  undefined4 *puVar1;
  undefined *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_012163b4;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"ArgScript/SplitControllerEffect",0);
  local_4 = (int *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_FUN_01412eec;
    puVar1[0xd] = 0x30aa211;
    puVar1[0xf] = 0;
    puVar1[0xe] = &PTR_FUN_01453938;
    puVar1[0x10] = &_Src_01667bac;
    puVar1[0x11] = &_Src_01667bac;
    puVar1[0x12] = &DAT_01667bad;
  }
  local_4 = (int *)0xffffffff;
  puVar2 = PTR_s_splitController_0153f1e8;
  (**(code **)(*param_2 + 0x14))((void *)(param_2), PTR_s_splitController_0153f1e8,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupSplitController",0);
  pvStack_c = (void *)0x1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_01412d4c;
  }
  pvStack_c = (void *)0xffffffff;
  (**(code **)(*local_4 + 0x18))((void *)(local_4), PTR_s_splitController_0153f1e8,puVar1);
  ExceptionList = puVar2;
  return;
}

// FUN_007e0a00 @ 0x007e0a00 (SporeApp(V2).c:595761) [ci_lift, frame]
void FUN_007e0a00_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  if (-1 < *(int *)(*(int *)((int)this + 0xc) + 0xc)) {
    EA_ArgScript_cError_cError(local_10,"Type already specified.");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  iVar2 = EA_ArgScript_ParseEnum((char *)*puVar1,&PTR_s_plane_0153f1c8);
  FUN_007e0340((void *)(*(int *)((int)this + 0xc) + 0xc),iVar2);
  return;
}
#undef local_10

// FUN_007e0a60 @ 0x007e0a60 (SporeApp(V2).c:595781) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_007e0a60_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe8;
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
#define aiStack_14 GHIDRA_FARR(int, [4], 0x14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = *(int *)((int)this + 0xc);
    if (*(int *)(iVar1 + 0xc) != 0) {
      EA_ArgScript_cError_cError(aiStack_14,"Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
      _CxxThrowException(aiStack_14,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    *(float *)(*(int *)(iVar1 + 0x10) + 0xc) = (float)fVar3;
    *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)((int)this + 0xc);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
  if (*(int *)(iVar1 + 0xc) != 0) {
    EA_ArgScript_cError_cError((int *)&stack0xffffffe8,
                 "Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffe8,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0xc) = uStack_4;
  *(float *)(*(int *)(iVar1 + 0x14) + 0xc) = (float)fVar3;
  return;
}
#undef aiStack_14
#undef uStack_4

// FUN_007e0bc0 @ 0x007e0bc0 (SporeApp(V2).c:595819) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_007e0bc0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffd8;
  undefined4 *puVar1;
#define puStack_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  puStack_34 = (undefined1 *)0x7e0bd4;
  FUN_00838320(param_1,1);
  puStack_34 = local_18;
  (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)));
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_14,*puVar1);
    FUN_007e0420((void *)(*(int *)((int)this + 0xc) + 0xc),&puStack_34,
                 (undefined4 *)&stack0xffffffd8);
    return;
  }
  FUN_007e0420((void *)(*(int *)((int)this + 0xc) + 0xc),(undefined4 *)&stack0xffffffd4,
               (undefined4 *)&DAT_01638c48);
  return;
}
#undef puStack_34
#undef local_18
#undef auStack_14

// FUN_007e0c90 @ 0x007e0c90 (SporeApp(V2).c:595845) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_007e0c90_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffd8;
  undefined4 *puVar1;
#define puStack_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  puStack_34 = (undefined1 *)0x7e0ca4;
  FUN_00838320(param_1,1);
  puStack_34 = local_18;
  (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)));
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_14,*puVar1);
    FUN_007e0480((void *)(*(int *)((int)this + 0xc) + 0xc),&puStack_34,
                 (undefined4 *)&stack0xffffffd8);
    return;
  }
  FUN_007e0480((void *)(*(int *)((int)this + 0xc) + 0xc),(undefined4 *)&stack0xffffffd4,
               (undefined4 *)&DAT_01638c48);
  return;
}
#undef puStack_34
#undef local_18
#undef auStack_14

// FUN_007e0d60 @ 0x007e0d60 (SporeApp(V2).c:595871) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_007e0d60_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffd8;
  undefined4 *puVar1;
#define puStack_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  puStack_34 = (undefined1 *)0x7e0d74;
  FUN_00838320(param_1,1);
  puStack_34 = local_18;
  (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)));
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_14,*puVar1);
    FUN_007e0570((void *)(*(int *)((int)this + 0xc) + 0xc),&puStack_34,
                 (undefined4 *)&stack0xffffffd8);
    return;
  }
  FUN_007e0570((void *)(*(int *)((int)this + 0xc) + 0xc),(undefined4 *)&stack0xffffffd4,
               (undefined4 *)&DAT_01638c48);
  return;
}
#undef puStack_34
#undef local_18
#undef auStack_14
