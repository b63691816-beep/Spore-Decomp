/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0098cb20 @ 0x0098cb20 (SporeApp(V2).c:890224)
void FUN_0098cb20(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
      return;
    }
  }
  else {
    FUN_0098bfc0(this,puVar1,param_1);
  }
  return;
}

// FUN_0098d0f0 @ 0x0098d0f0 (SporeApp(V2).c:890471)
undefined4 * FUN_0098d0f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0098cbb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0098f330 @ 0x0098f330 (SporeApp(V2).c:891174) [vcall_this]
void FUN_0098f330(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fe5c,0);
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fe60,0);
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fe64,0);
  return;
}

// FUN_0098f5a0 @ 0x0098f5a0 (SporeApp(V2).c:891234)
int FUN_0098f5a0(int param_1)
{
  return param_1 + 8;
}

// FUN_00990010 @ 0x00990010 (SporeApp(V2).c:891480) [vcall_this]
void FUN_00990010(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01445b1c;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00991230 @ 0x00991230 (SporeApp(V2).c:892070)
void FUN_00991230(int param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  if ((int *)(param_1 + 0x1c) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x10;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + -0xc;
  }
  while (iVar1 != iVar2) {
    FUN_00991230(iVar1);
    if (*(int *)(iVar1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc) + -0xc;
    }
  }
  return;
}

// EA_UTFWinControls_BasicFactory_TreeExpanderDrawable_CreateInstance @ 0x009912e0 (SporeApp(V2).c:892142) [frame]
int EA_UTFWinControls_BasicFactory_TreeExpanderDrawable_CreateInstance(void *this, uint *param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
  void **ppvVar3;
  void *pvVar4;
  int iVar5;
  uint *this_00;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  puVar2 = param_1;
  this_00 = (uint *)0x0;
  iVar5 = 0;
  if ((*(int *)((int)this + 0x18) != 0) && ((*(byte *)((int)this + 0x28) & 1) != 0)) {
    iVar5 = 1;
    if (param_2 != 0) {
      param_2 = param_2 - 1;
      *param_1 = (uint)this;
      iVar5 = 1;
    }
  }
  if ((int *)((int)this + 0x1c) == (int *)0x0) {
    param_1 = (uint *)0x0;
  }
  else {
    param_1 = (uint *)((int)this + 0x10);
  }
  iVar1 = *(int *)((int)this + 0x1c);
  local_4 = this;
  pvVar4 = (void *)param_2;
  if (iVar1 != 0) {
    this_00 = (uint *)(iVar1 + -0xc);
  }
  while (this_00 != param_1) {
    param_2 = (uint)pvVar4;
    local_4 = (void *)EA_UTFWinControls_BasicFactory_TreeExpanderDrawable_CreateInstance(this_00,puVar2,(uint)pvVar4);
    ppvVar3 = (void **)&param_2;
    if (local_4 <= pvVar4) {
      ppvVar3 = &local_4;
    }
    iVar5 = iVar5 + (int)local_4;
    pvVar4 = (void *)((int)pvVar4 - (int)*ppvVar3);
    puVar2 = puVar2 + (int)*ppvVar3;
    if (this_00[3] == 0) {
      this_00 = (uint *)0x0;
    }
    else {
      this_00 = (uint *)(this_00[3] - 0xc);
    }
  }
  return iVar5;
}
#undef local_4

// FUN_009916b0 @ 0x009916b0 (SporeApp(V2).c:892386) [vcall_this]
void FUN_009916b0(int param_1)
{
  EA_UTFWinControls_TreeNode_CalcVisibleLines(param_1);
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 4) + 0x7c))((void *)(*(int *)(param_1 + 0x14) + 4), 8,1);
                    // WARNING: Could not recover jumptable at 0x009916e3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 4) + 0x90))((void *)(*(int *)(param_1 + 0x14) + 4));
    return;
  }
  return;
}

// FUN_009919c0 @ 0x009919c0 (SporeApp(V2).c:892445)
undefined4 * FUN_009919c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00991410(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00991f00 @ 0x00991f00 (SporeApp(V2).c:892629)
undefined4 * FUN_00991f00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00991df0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00992550 @ 0x00992550 (SporeApp(V2).c:892918)
undefined4 * FUN_00992550(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01446068;
  *(undefined ***)((int)this + 4) = &PTR_FUN_01445f48;
  FUN_00991f90((int)this);
  FUN_00620230((undefined4 *)((int)this + 0x20c));
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00992590 @ 0x00992590 (SporeApp(V2).c:892934) [vcall_this]
void FUN_00992590(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_015500d0,0);
  return;
}

// FUN_00992d80 @ 0x00992d80 (SporeApp(V2).c:893274)
undefined4 * FUN_00992d80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00992830(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00992da0 @ 0x00992da0 (SporeApp(V2).c:893286)
void * FUN_00992da0(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 != 0x4d044f3) {
    pvVar1 = (void *)EA_UTFWin_Window_AsInterface(this,param_1);
    return pvVar1;
  }
  return this;
}

// EA_UTFWinExtras_WinXHTML_SetXHTMLFlag @ 0x00992dc0 (SporeApp(V2).c:893300)
void EA_UTFWinExtras_WinXHTML_SetXHTMLFlag(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    *(uint *)((int)this + 0xa84c) = *(uint *)((int)this + 0xa84c) | param_1;
    return;
  }
  *(uint *)((int)this + 0xa84c) = *(uint *)((int)this + 0xa84c) & ~param_1;
  return;
}

// WinXHTMLRetail_SetDefaultCursor @ 0x00992e60 (SporeApp(V2).c:893327) [vcall_this]
void WinXHTMLRetail_SetDefaultCursor(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != *(int *)((int)this + 0xa8dc)) {
    iVar1 = (**(code **)(*(int *)((int)this + 4) + 0x24))((void *)((int)this + 4));
    if (iVar1 == *(int *)((int)this + 0xa8dc)) {
      (**(code **)(*(int *)((int)this + 4) + 0x78))((void *)((int)this + 4), param_1);
    }
    *(int *)((int)this + 0xa8dc) = param_1;
  }
  return;
}

// WinXHTMLRetail_SetLinkCursor @ 0x00992ea0 (SporeApp(V2).c:893344) [vcall_this]
void WinXHTMLRetail_SetLinkCursor(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != *(int *)((int)this + 0xa8e0)) {
    iVar1 = (**(code **)(*(int *)((int)this + 4) + 0x24))((void *)((int)this + 4));
    if (iVar1 == *(int *)((int)this + 0xa8e0)) {
      (**(code **)(*(int *)((int)this + 4) + 0x78))((void *)((int)this + 4), param_1);
    }
    *(int *)((int)this + 0xa8e0) = param_1;
  }
  return;
}

// WinXHTMLRetail_SetTooltip @ 0x00992ee0 (SporeApp(V2).c:893361) [frame, vcall_this]
void WinXHTMLRetail_SetTooltip(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((param_1 != 0) || (*(char *)((int)this + 0xa8e4) != '\0')) {
    local_14 = 0x51a1a2e;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = param_1;
    (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), local_1c);
    *(bool *)((int)this + 0xa8e4) = param_1 != 0;
  }
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00992fb0 @ 0x00992fb0 (SporeApp(V2).c:893385) [vcall_this]
void FUN_00992fb0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_014463a0;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// WinXHTMLRetail_ClearDocument @ 0x00993390 (SporeApp(V2).c:893532)
void WinXHTMLRetail_ClearDocument(int param_1)
{
  if (*(int *)(param_1 + 0x23c) != 0) {
    FUN_008e2930(*(int *)(param_1 + 0x23c));
  }
  FUN_008eb7a0(param_1 + 0x218);
  return;
}

// FUN_00993f80 @ 0x00993f80 (SporeApp(V2).c:893892)
undefined4 * FUN_00993f80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00993000(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00993ff0 @ 0x00993ff0 (SporeApp(V2).c:893919) [frame, vcall_this]
void FUN_00993ff0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(param_1 + 0x23c) != 0) {
    FUN_008e2930(*(int *)(param_1 + 0x23c));
  }
  FUN_008eb7a0(param_1 + 0x218);
  piVar1 = *(int **)(param_1 + 0xa8a0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa8a0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xa8a4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa8a4) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xa88c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa88c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xa890);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa890) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)(param_1 + 0xa888) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0xdc))((void *)(param_1 + 4), *(int *)(param_1 + 0xa888));
  }
  piVar1 = *(int **)(param_1 + 0xa888);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa888) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(char *)(param_1 + 0xa8e4) != '\0') {
    uStack_14 = 0x51a1a2e;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    (**(code **)(*(int *)(param_1 + 4) + 0x114))((void *)(param_1 + 4), auStack_1c);
    *(undefined1 *)(param_1 + 0xa8e4) = 0;
  }
  FUN_00961e80(param_1);
  return;
}
#undef auStack_1c
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_009940f0 @ 0x009940f0 (SporeApp(V2).c:893977) [vcall_this]
void FUN_009940f0(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 0xa878) = 0;
  *(undefined4 *)(param_1 + 0xa87c) = 0;
  *(float *)(param_1 + 0xa880) = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
  *(float *)(param_1 + 0xa884) = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
  if (*(int **)(param_1 + 0xa8a0) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xa8a0) + 0x10))((void *)(*(int *)(param_1 + 0xa8a0)));
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if ((uVar2 & 1) != 0) {
      *(float *)(param_1 + 0xa880) = *(float *)(param_1 + 0xa880) - *(float *)(param_1 + 0xa8ac);
    }
  }
  if (*(int **)(param_1 + 0xa88c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xa88c) + 0x10))((void *)(*(int *)(param_1 + 0xa88c)));
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if ((uVar2 & 1) != 0) {
      *(float *)(param_1 + 0xa884) = *(float *)(param_1 + 0xa884) - *(float *)(param_1 + 0xa89c);
    }
  }
  if ((*(float *)(param_1 + 0xa880) < *(float *)(param_1 + 0xa878)) ||
     (*(float *)(param_1 + 0xa884) < *(float *)(param_1 + 0xa87c))) {
    *(undefined4 *)(param_1 + 0xa880) = *(undefined4 *)(param_1 + 0xa878);
    *(undefined4 *)(param_1 + 0xa884) = *(undefined4 *)(param_1 + 0xa87c);
  }
  return;
}

// XHTMLFrameSet_SetCursors @ 0x00996280 (SporeApp(V2).c:895213)
void XHTMLFrameSet_SetCursors(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)((int)this + 0x54) = param_1;
  *(undefined4 *)((int)this + 0x58) = param_2;
  *(undefined4 *)((int)this + 0x5c) = param_3;
  *(undefined4 *)((int)this + 0x60) = param_4;
  return;
}

// CopyBackwardJobEntries @ 0x00996360 (SporeApp(V2).c:895263) [ci_lift, regvars]
void FUN_00996360_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  int *in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  undefined4 *in_stack_00000030;
  int *in_stack_00000034;
  
  while (in_stack_00000018 != param_2) {
    if (in_stack_00000018 == in_stack_0000001c) {
      in_stack_00000024 = in_stack_00000024 + -1;
      in_stack_0000001c = (undefined4 *)*in_stack_00000024;
      in_stack_00000018 = in_stack_0000001c + 0x30;
    }
    if (in_stack_00000028 == in_stack_0000002c) {
      in_stack_00000034 = in_stack_00000034 + -1;
      in_stack_0000002c = (undefined4 *)*in_stack_00000034;
      in_stack_00000028 = in_stack_0000002c + 0x30;
      in_stack_00000030 = in_stack_00000028;
    }
    in_stack_00000028[-3] = in_stack_00000018[-3];
    in_stack_00000028[-2] = in_stack_00000018[-2];
    in_stack_00000028[-1] = in_stack_00000018[-1];
    in_stack_00000018 = in_stack_00000018 + -3;
    in_stack_00000028 = in_stack_00000028 + -3;
  }
  *param_1 = in_stack_00000028;
  param_1[1] = in_stack_0000002c;
  param_1[2] = in_stack_00000030;
  param_1[3] = in_stack_00000034;
  return;
}

// FUN_00996460 @ 0x00996460 (SporeApp(V2).c:895301)
void FUN_00996460(int param_1)
{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x24)) && (*(int *)(param_1 + 0x1c) != 0)) {
    FUN_00f47380(*(int *)(param_1 + 0x1c));
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x14) + 4);
  if (piVar1 < *(int **)(param_1 + 0x24)) {
    do {
      if (*piVar1 != 0) {
        FUN_00f47380(*piVar1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 < *(int **)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}

// FUN_009964c0 @ 0x009964c0 (SporeApp(V2).c:895327)
int * FUN_009964c0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (*(int *)this - *(int *)((int)this + 4)) / 0xc + param_1;
  if (uVar4 < 0x10) {
    *(int *)this = *(int *)this + param_1 * 0xc;
    return this;
  }
  iVar3 = ((int)(uVar4 + 0x1000000 + ((int)(uVar4 + 0x1000000) >> 0x1f & 0xfU)) >> 4) + -0x100000;
  piVar1 = (int *)(*(int *)((int)this + 0xc) + iVar3 * 4);
  *(int **)((int)this + 0xc) = piVar1;
  iVar2 = *piVar1;
  *(int *)((int)this + 4) = iVar2;
  *(int *)((int)this + 8) = iVar2 + 0xc0;
  *(uint *)this = *(int *)((int)this + 4) + (uVar4 + iVar3 * -0x10) * 0xc;
  return this;
}

// FUN_009965c0 @ 0x009965c0 (SporeApp(V2).c:895363) [ci_lift]
undefined4 * FUN_009965c0_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  CopyBackwardJobEntries(param_1,param_2);
  return param_1;
}

// FUN_00996640 @ 0x00996640 (SporeApp(V2).c:895372)
void FUN_00996640(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_1[2];
  iVar1 = param_1[4];
  iVar3 = param_1[5];
  while (iVar2 != param_1[6]) {
    iVar2 = iVar2 + 0xc;
    if (iVar2 == iVar1) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar3 = iVar3 + 4;
      iVar1 = iVar2 + 0xc0;
    }
  }
  if (*param_1 != 0) {
    iVar1 = param_1[9];
    for (piVar4 = (int *)param_1[5]; piVar4 < (int *)(iVar1 + 4); piVar4 = piVar4 + 1) {
      if (*piVar4 != 0) {
        FUN_00f47380(*piVar4);
      }
    }
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// JobDeque_DoInit @ 0x009966b0 (SporeApp(V2).c:895407) [frame]
void JobDeque_DoInit(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 4) + 1;
  local_8 = (param_1 >> 4) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"EASTL",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0xc0,"EASTL",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0xc0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0xc0;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 0xf) * 0xc;
  return;
}
#undef local_8
#undef local_4

// FUN_00996820 @ 0x00996820 (SporeApp(V2).c:895463) [ci_lift]
undefined4 * FUN_00996820_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_009965c0(param_1,param_2);
  return param_1;
}

// FUN_009968f0 @ 0x009968f0 (SporeApp(V2).c:895488)
void FUN_009968f0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = *param_1;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    sym_8_DoReallocPtrArray_02c340(this,1,1);
  }
  uVar6 = DoAllocateBuckets_e68c90(0xc0,"EASTL",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar6;
  puVar4 = *(undefined4 **)((int)this + 0x18);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar3;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
  }
  piVar7 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar7;
  iVar5 = *piVar7;
  *(int *)((int)this + 0x1c) = iVar5;
  *(int *)((int)this + 0x20) = iVar5 + 0xc0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// FUN_00996a00 @ 0x00996a00 (SporeApp(V2).c:895535) [ci_lift]
undefined4 * FUN_00996a00_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_00996820(param_1,param_2);
  return param_1;
}

// XHTMLFrameSet_DeletingDestructor @ 0x00996a80 (SporeApp(V2).c:895544)
undefined4 * XHTMLFrameSet_DeletingDestructor(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014467ac;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0144679c;
  FUN_00996640((int *)((int)this + 0x24));
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_00f47380(*(int *)((int)this + 0xc));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00996ad0 @ 0x00996ad0 (SporeApp(V2).c:895563)
undefined4 * FUN_00996ad0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  FUN_00996980(param_1,(undefined4 *)*param_2,param_2[1],(undefined4 *)param_2[2],
               (undefined4 *)param_2[3],(undefined4 *)*param_3);
  return param_1;
}

// FUN_00996b40 @ 0x00996b40 (SporeApp(V2).c:895573) [ci_lift, frame]
void FUN_00996b40_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  FUN_00996a00(local_10,(undefined4 *)*param_1);
  return;
}
#undef local_10

// FUN_00996bb0 @ 0x00996bb0 (SporeApp(V2).c:895584)
void FUN_00996bb0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 2;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-2];
      puVar2[1] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = puVar2;
    while (puVar2 = puVar2 + -2, puVar2 != param_1) {
      puVar3[-2] = puVar2[-2];
      puVar3[-1] = puVar2[-1];
      puVar3 = puVar3 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar1 = (int)puVar2 - *(int *)this >> 3;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = iVar1 * 2;
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00996c5a;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 8,"EASTL",0);
LAB_00996c5a: ;
  puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
  }
  uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + 2);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar1 * 2;
  return;
}

// FUN_00996f10 @ 0x00996f10 (SporeApp(V2).c:895760) [ci_lift, frame]
int * FUN_00996f10_ghidra(void *this, int *param_1, int param_2, int param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  local_20 = param_2 + 0xc;
  local_1c = param_3;
  local_18 = param_4;
  local_14 = param_5;
  if (local_20 == param_4) {
    local_14 = param_5 + 1;
    local_20 = *local_14;
    local_18 = local_20 + 0xc0;
    local_1c = local_20;
  }
  piVar5 = (int *)((int)this + 8);
  iVar1 = ((int)param_5 - *(int *)((int)this + 0x14) >> 2) * 0x10 +
          (*(int *)((int)this + 0x10) - *(int *)((int)this + 8)) / 0xc + (param_2 - param_3) / 0xc +
          -0x10;
  piVar3 = (int *)((int)this + 0x18);
  if (iVar1 < (int)((uint)(((*(int *)((int)this + 0x24) - *(int *)((int)this + 0x14) >> 2) + -1) *
                           0x10 + (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) / 0xc +
                          (*(int *)((int)this + 0x10) - *piVar5) / 0xc) >> 1)) {
    FUN_00996b40(piVar5);
    if (*piVar5 + 0xc == *(int *)((int)this + 0x10)) {
      if (*(int *)((int)this + 0xc) != 0) {
        FUN_00f47380(*(int *)((int)this + 0xc));
      }
      piVar3 = (int *)(*(int *)((int)this + 0x14) + 4);
      *(int **)((int)this + 0x14) = piVar3;
      iVar2 = *piVar3;
      *(int *)((int)this + 0xc) = iVar2;
      *(int *)((int)this + 0x10) = iVar2 + 0xc0;
      *piVar5 = *(int *)((int)this + 0xc);
    }
    else {
      *piVar5 = *piVar5 + 0xc;
    }
  }
  else {
    FUN_00996ad0(local_10,&local_20,piVar3);
    iVar2 = *(int *)((int)this + 0x1c);
    if (*piVar3 == iVar2) {
      if (iVar2 != 0) {
        FUN_00f47380(iVar2);
      }
      piVar4 = (int *)(*(int *)((int)this + 0x24) + -4);
      *(int **)((int)this + 0x24) = piVar4;
      iVar2 = *piVar4;
      *(int *)((int)this + 0x1c) = iVar2;
      *(int *)((int)this + 0x20) = iVar2 + 0xc0;
      *piVar3 = *(int *)((int)this + 0x20) + -0xc;
    }
    else {
      *piVar3 = *piVar3 + -0xc;
    }
  }
  local_20 = *piVar5;
  local_1c = *(undefined4 *)((int)this + 0xc);
  local_18 = *(undefined4 *)((int)this + 0x10);
  local_14 = *(int **)((int)this + 0x14);
  piVar5 = FUN_009964c0(&local_20,iVar1);
  *param_1 = *piVar5;
  param_1[1] = piVar5[1];
  iVar1 = piVar5[2];
  param_1[3] = piVar5[3];
  param_1[2] = iVar1;
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_009970e0 @ 0x009970e0 (SporeApp(V2).c:895842)
int FUN_009970e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 3;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      return *(int *)this + iVar2 * 8;
    }
  }
  else {
    FUN_00996bb0(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 8;
}

// FUN_00997140 @ 0x00997140 (SporeApp(V2).c:895869) [vcall_this]
undefined4 FUN_00997140(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  
  piVar4 = (int *)FUN_008fe480();
  if (piVar4 != (int *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0x3c);
    puVar6 = *(undefined4 **)(param_1 + 0x2c);
    puVar2 = *(undefined4 **)(param_1 + 0x34);
    iVar5 = *(int *)(param_1 + 0x38);
    while (puVar6 != puVar1) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4), *puVar6);
      puVar6 = puVar6 + 3;
      if (puVar6 == puVar2) {
        puVar6 = *(undefined4 **)(iVar5 + 4);
        iVar5 = iVar5 + 4;
        puVar2 = puVar6 + 0x30;
      }
    }
  }
  FUN_00996460(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x10);
  for (iVar5 = *(int *)(param_1 + 0xc); iVar5 != iVar3; iVar5 = iVar5 + 8) {
    WinXHTMLRetail_ClearDocument(*(int *)(iVar5 + 4));
    (**(code **)(*(int *)(*(int *)(iVar5 + 4) + 4) + 0x108))((void *)(*(int *)(iVar5 + 4) + 4), param_1);
  }
  iVar5 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3) * -8;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar5;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

// FUN_00997350 @ 0x00997350 (SporeApp(V2).c:895979) [frame, vcall_this]
undefined4 FUN_00997350(void *this, int param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = EA_Hash_FNV1_String16(param_2,0x811c9dc5,0);
  puVar1 = *(uint **)((int)this + 0x10);
  local_4 = param_1;
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0xc),(int)puVar1,&local_8);
  if ((puVar2 != puVar1) && (*puVar2 <= local_8)) {
    return (uint)puVar2 & 0xffffff00;
  }
  FUN_009970e0((int *)((int)this + 0xc),puVar2,&local_8);
  uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x104))((void *)(param_1 + 4), this);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_009979f0 @ 0x009979f0 (SporeApp(V2).c:896301) [ci_lift, frame, regvars, stackref, vcall_this]
bool FUN_009979f0_ghidra(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffdc;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  if (param_1 != (undefined4 *)0x0) {
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = (int *)0x0;
    FUN_00630b30(&local_14,(undefined4 *)0x0,&param_1);
    piVar3 = local_14;
    piVar2 = local_10;
    if (local_14 != local_10) {
      do {
        piVar2 = (int *)local_10[-1];
        piVar4 = local_10 + -1;
        local_10 = piVar4;
        iVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
        if (iVar1 == param_2) {
          piVar2 = (int *)FUN_009973e0(this,piVar2);
        }
        (**(code **)(*piVar2 + 0xcc))((void *)(piVar2), &param_1);
        (**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xffffffdc);
        piVar2 = local_10;
        for (; local_10 = piVar4, param_1 != puStack_20; param_1 = (undefined4 *)*param_1) {
          puStack_18 = param_1 + -1;
          if (local_10 < local_c) {
            piVar3 = local_10 + 1;
            if (local_10 != (int *)0x0) {
              *local_10 = (int)puStack_18;
            }
          }
          else {
            piVar3 = local_10;
            local_10 = piVar2;
            FUN_00630b30(&local_14,piVar3,&puStack_18);
            piVar3 = local_10;
          }
          local_10 = piVar3;
          piVar4 = local_10;
          piVar3 = local_14;
          piVar2 = local_10;
        }
      } while (piVar3 != local_10);
    }
    local_10 = piVar2;
    if ((piVar3 != (int *)0x0) && (piVar3[-1] != 0)) {
      FUN_00f47380((int)piVar3);
    }
  }
  return *(int *)((int)this + 0xc) != *(int *)((int)this + 0x10);
}
#undef puStack_20
#undef puStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00997b10 @ 0x00997b10 (SporeApp(V2).c:896364) [ci_lift, unknown_ret]
undefined4 FUN_00997b10_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    SP_SimpleVector_DoInsertValue(this,puVar1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00997b60 @ 0x00997b60 (SporeApp(V2).c:896385) [ci_lift, unknown_ret]
undefined4 FUN_00997b60_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01446828;
  param_1[1] = &PTR_LAB_01446824;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00997ba0 @ 0x00997ba0 (SporeApp(V2).c:896400) [vcall_this]
void FUN_00997ba0(int param_1)
{
  void *_Src;
  void *_Dst;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != *(int **)(param_1 + 0x10)) {
    do {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_1 + 0x10));
  }
  _Src = *(void **)(param_1 + 0x10);
  _Dst = *(void **)(param_1 + 0xc);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00997bf0 @ 0x00997bf0 (SporeApp(V2).c:896425) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00997bf0_ghidra(void *this, undefined4 *param_1, int param_2, int param_3)
{
  undefined4 stack0x00000000;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffec;
  short *in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  
  if (param_2 == 0x3ff) {
    in_EAX = (short *)*param_1;
    if ((*in_EAX == 0x13) && (*(int *)(in_EAX + 2) == -0xf8b1e38)) {
      piVar1 = (int *)FUN_008de1a0();
      iVar2 = (**(code **)(*piVar1 + 0x48))((void *)(piVar1), *(undefined4 *)(param_3 + 4),0x19aef76);
      in_EAX = (short *)0x0;
      if (iVar2 != 0) {
        in_EAX = (short *)(**(code **)(*piVar1 + 0xc))
                                    ((void *)(piVar1), param_3,&stack0x00000000,0,0,iVar2,&stack0xffffffec);
        if ((char)in_EAX != '\0') {
          *(undefined4 *)param_1[1] = unaff_ESI;
          uVar3 = FUN_00997b10((void *)((int)this + 0xc),(undefined4 *)&stack0xffffffe4);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00997cc0 @ 0x00997cc0 (SporeApp(V2).c:896456)
undefined4 * FUN_00997cc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01446828;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01446824;
  FUN_00997ba0((int)this);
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

// FUN_00997d10 @ 0x00997d10 (SporeApp(V2).c:896478)
int FUN_00997d10(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x2c);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_00997d20 @ 0x00997d20 (SporeApp(V2).c:896494)
uint FUN_00997d20(void *this, int param_1)
{
  if (param_1 != -0x11c0ae92) {
    this = (void *)((uint)this & (param_1 != -0xf8b1e38) - 1);
  }
  return (uint)this;
}

// EA_UTFWinTools_HitMaskResource_Release @ 0x00997d90 (SporeApp(V2).c:896528) [vcall_this]
int EA_UTFWinTools_HitMaskResource_Release(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x2c);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    if ((int *)(param_1 + 0x28) != (int *)0x0) {
      (**(code **)(*(int *)(param_1 + 0x28) + 8))((void *)(param_1 + 0x28), 1);
    }
  }
  return iVar2 + -1;
}

// FUN_00997f30 @ 0x00997f30 (SporeApp(V2).c:896614) [ci_lift, unknown_ret]
undefined4 FUN_00997f30_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013effa8;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_LAB_01446884;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00997f50 @ 0x00997f50 (SporeApp(V2).c:896627) [ci_lift, unknown_ret]
undefined4 FUN_00997f50_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a380;
  param_1[1] = &PTR_LAB_0141a37c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[0xb] = 0;
  UNLOCK();
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_014468d0;
  param_1[1] = &PTR_LAB_014468cc;
  param_1[10] = &PTR_LAB_014468b8;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00998000 @ 0x00998000 (SporeApp(V2).c:896652)
undefined4 * FUN_00998000(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)((int)this + 0x28) = &PTR_purecall_013eb938;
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

// IsolateHighestBit @ 0x009980d0 (SporeApp(V2).c:896702)
uint IsolateHighestBit(uint param_1)
{
  uint uVar1;
  
  uVar1 = param_1 | param_1 >> 1;
  uVar1 = uVar1 | uVar1 >> 2;
  uVar1 = uVar1 | uVar1 >> 4;
  uVar1 = uVar1 | uVar1 >> 8;
  uVar1 = uVar1 | uVar1 >> 0x10;
  return uVar1 >> 1 ^ uVar1;
}

// FUN_00998100 @ 0x00998100 (SporeApp(V2).c:896717)
uint FUN_00998100(void *this, int param_1)
{
  if (param_1 != 0x1be8ca6) {
    if (param_1 != -0x11c0ae92) {
      return (uint)this & (param_1 != -0x1082e91f) - 1;
    }
    if (this != (void *)0x0) {
      return (int)this + 8;
    }
    this = (void *)0x0;
  }
  return (uint)this;
}

// FUN_00998140 @ 0x00998140 (SporeApp(V2).c:896734)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00998140(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    FUN_011eff60(iVar1);
    FUN_009276c0(DAT_016c8b44,iVar1);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00998200 @ 0x00998200 (SporeApp(V2).c:896773) [vcall_this]
int FUN_00998200(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 3;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if ((iVar2 == 1) && (param_1[1] != 0)) {
    FUN_00957c20(param_1,0);
  }
  piVar1 = param_1 + 3;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    if (param_1 + 2 != (int *)0x0) {
      (**(code **)(param_1[2] + 8))((void *)(param_1 + 2), 1);
    }
  }
  return iVar2 + -1;
}
