/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008e6a20 @ 0x008e6a20 (SporeApp(V2).c:779066) [frame, vcall_this]
void FUN_008e6a20(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if (*(int *)((int)this + 0x20) != 0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x14))((void *)(*(int *)((int)this + 0x20)));
    if (cVar1 != '\0') {
      iVar2 = EA_XHTML_DOM_Element_GetResource(*(int *)((int)this + 0x20));
      FUN_008eedb0(param_1,*(float *)((int)this + 0x94),*(float *)((int)this + 0x98),
                   *(float *)((int)this + 0x9c),*(float *)((int)this + 0xa0));
      EA_XHTML_Layout_RenderingContext_SetColor(param_1);
      if (iVar2 == 0) {
        return;
      }
      FUN_008eec80(param_1,0.0,0.0,*(float *)((int)this + 0x9c) - *(float *)((int)this + 0x94),
                   *(float *)((int)this + 0xa0) - *(float *)((int)this + 0x98),iVar2);
      return;
    }
    if ((*(int *)((int)this + 0x20) != 0) &&
       (cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x18))((void *)(*(int *)((int)this + 0x20))), cVar1 != '\0')) {
      return;
    }
  }
  FUN_008ee770(param_1,local_8);
  FUN_008ee740(param_1,(undefined4 *)((int)this + 0x48));
  FUN_008eedb0(param_1,*(float *)((int)this + 0x94),*(float *)((int)this + 0x98),
               *(float *)((int)this + 0x9c),*(float *)((int)this + 0xa0));
  param_1[0x157] = 0;
  EA_XHTML_Layout_ContainerItem_DrawContent(this,param_1);
  FUN_008ef6d0(param_1);
  FUN_008ee740(param_1,local_8);
  return;
}
#undef local_8

// FUN_008e6b70 @ 0x008e6b70 (SporeApp(V2).c:779105) [frame, regvars]
undefined4 FUN_008e6b70(void *this, void *param_1, void *param_2)
{
  GHIDRA_FRAME(0x8);
  uint in_EAX;
  undefined4 uVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if ((((*(float *)((int)this + 0xa4) <= *(float *)((int)param_1 + 0x538)) &&
       (*(float *)((int)this + 0xa8) <= *(float *)((int)param_1 + 0x53c))) &&
      (*(float *)((int)param_1 + 0x538) < *(float *)((int)this + 0xac))) &&
     (*(float *)((int)param_1 + 0x53c) < *(float *)((int)this + 0xb0))) {
    FUN_008edd80(param_1,local_8);
    FUN_008edd50(param_1,(undefined4 *)((int)this + 0x48));
    FUN_008edeb0(param_1,*(float *)((int)this + 0x94),*(float *)((int)this + 0x98),
                 *(float *)((int)this + 0x9c),*(float *)((int)this + 0xa0));
    *(undefined4 *)((int)param_1 + 0x55c) = 0;
    uVar1 = FUN_008eaba0(this,(int)param_1,param_2);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_008ee4a0(param_1,param_2);
      if ((char)uVar1 == '\0') {
        in_EAX = FUN_008edd50(param_1,local_8);
        goto LAB_008e6c4d;
      }
    }
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
LAB_008e6c4d: ;
  return in_EAX & 0xffffff00;
}
#undef local_8

// FUN_008e6c60 @ 0x008e6c60 (SporeApp(V2).c:779137) [frame, vcall_this]
void FUN_008e6c60(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_20 = *param_1 + *(float *)((int)this + 0x94);
  local_1c = *(float *)((int)this + 0x98) + param_1[1];
  local_18 = *param_1 + *(float *)((int)this + 0x9c);
  local_14 = *(float *)((int)this + 0xa0) + param_1[1];
  if (*(int *)((int)this + 0x20) != 0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x18))((void *)(*(int *)((int)this + 0x20)));
    if (cVar1 != '\0') {
      fStack_10 = local_20;
      fStack_c = local_1c;
      fStack_8 = local_18;
      fStack_4 = local_14;
      (**(code **)(**(int **)((int)this + 0x20) + 0x20))((void *)(*(int *)((int)this + 0x20)), &fStack_10);
    }
  }
  (**(code **)(*(int *)this + 0x28))((void *)(this), &local_20);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_008e6d30 @ 0x008e6d30 (SporeApp(V2).c:779170) [ci_lift, frame, regvars, vcall_this]
void FUN_008e6d30_ghidra(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  float unaff_EBX;
  float fVar6;
  undefined4 unaff_retaddr;
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  fVar6 = *(float *)((int)this + 0x80);
  fVar1 = *(float *)((int)this + 0x70);
  fVar2 = *(float *)((int)this + 0x90);
  fVar3 = *(float *)((int)this + 0xa0);
  local_10 = param_1[0x14d];
  local_c = param_1[0x14e];
  local_8 = param_1[0x14f];
  local_4 = param_1[0x150];
  local_20 = (float)param_1[0x14d] + *(float *)((int)this + 0x94);
  local_1c = *(float *)((int)this + 0x98) + (float)param_1[0x14e];
  local_18 = *(float *)((int)this + 0x9c) + (float)param_1[0x14d];
  local_14 = *(float *)((int)this + 0xa0) + (float)param_1[0x14e];
  FUN_008efc80(param_1,&local_20);
  param_1[0x160] = 0;
  local_30 = (float)param_1[0x151];
  local_2c = (float)param_1[0x152];
  local_28 = (float)param_1[0x153];
  local_24 = param_1[0x154];
  param_1[0x151] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  param_1[0x154] = 0;
  param_1[0x157] = 0;
  if ((*(int **)((int)this + 0x20) == (int *)0x0) ||
     ((cVar5 = (**(code **)(**(int **)((int)this + 0x20) + 0x14))((void *)(*(int *)((int)this + 0x20))), cVar5 == '\0' &&
      (cVar5 = (**(code **)(**(int **)((int)this + 0x20) + 0x18))((void *)(*(int *)((int)this + 0x20))), cVar5 == '\0')))) {
    (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,param_2);
    FUN_008f0010(param_1);
  }
  else {
    uStack_38 = 0x41800000;
    fStack_34 = 16.0;
    (**(code **)(**(int **)((int)this + 0x20) + 0x10))((void *)(*(int *)((int)this + 0x20)), &uStack_38);
    param_1[0x157] = uStack_38;
    param_1[0x15b] = 0;
    param_1[0x15c] = uStack_38;
  }
  if ((void *)*param_1 == this) {
    FUN_008efcd0(param_1,3);
  }
  if (*(int *)(param_2 + 0x378) == 10) {
    *(float *)((int)this + 0xa0) = *(float *)((int)this + 0x98) + (float)param_1[0x157];
  }
  fVar6 = *(float *)((int)this + 0xa0) + (fVar1 - fVar6);
  *(float *)((int)this + 0x90) = fVar6;
  fVar6 = fVar6 + (fVar2 - fVar3);
  *(float *)((int)this + 0x80) = fVar6;
  *(float *)((int)this + 0x70) = fVar6 + unaff_EBX;
  param_1[0x14d] = *(undefined4 *)((int)this + 0x84);
  param_1[0x14e] = *(undefined4 *)((int)this + 0x88);
  param_1[0x14f] = *(undefined4 *)((int)this + 0x8c);
  param_1[0x150] = *(undefined4 *)((int)this + 0x90);
  fVar6 = *(float *)((int)this + 0x94);
  fVar1 = *(float *)((int)this + 0x98);
  param_1[0x14d] = (float)param_1[0x14d] + -fVar6;
  param_1[0x14e] = (float)param_1[0x14e] + -fVar1;
  param_1[0x14f] = (float)param_1[0x14f] + -fVar6;
  param_1[0x150] = (float)param_1[0x150] + -fVar1;
  for (piVar4 = (int *)param_1[0x160]; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0x18]) {
    (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), param_1,param_2);
  }
  if (((float)param_1[0x151] == (float)param_1[0x153]) ||
     ((float)param_1[0x152] == (float)param_1[0x154])) {
    param_1[0x151] = *(undefined4 *)((int)this + 0x74);
    param_1[0x152] = *(undefined4 *)((int)this + 0x78);
    param_1[0x153] = *(undefined4 *)((int)this + 0x7c);
    param_1[0x154] = *(undefined4 *)((int)this + 0x80);
  }
  else {
    fVar6 = *(float *)((int)this + 0x94);
    fVar1 = *(float *)((int)this + 0x98);
    param_1[0x151] = (float)param_1[0x151] + fVar6;
    param_1[0x152] = fVar1 + (float)param_1[0x152];
    param_1[0x153] = fVar6 + (float)param_1[0x153];
    param_1[0x154] = fVar1 + (float)param_1[0x154];
    fVar6 = (float)param_1[0x151];
    if (*(float *)((int)this + 0x74) <= (float)param_1[0x151]) {
      fVar6 = *(float *)((int)this + 0x74);
    }
    param_1[0x151] = fVar6;
    fVar6 = (float)param_1[0x152];
    if (*(float *)((int)this + 0x78) <= (float)param_1[0x152]) {
      fVar6 = *(float *)((int)this + 0x78);
    }
    param_1[0x152] = fVar6;
    fVar6 = (float)param_1[0x153];
    if ((float)param_1[0x153] <= *(float *)((int)this + 0x7c)) {
      fVar6 = *(float *)((int)this + 0x7c);
    }
    param_1[0x153] = fVar6;
    fVar6 = (float)param_1[0x154];
    if ((float)param_1[0x154] <= *(float *)((int)this + 0x80)) {
      fVar6 = *(float *)((int)this + 0x80);
    }
    param_1[0x154] = fVar6;
  }
  *(undefined4 *)((int)this + 0xa4) = param_1[0x151];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x152];
  *(undefined4 *)((int)this + 0xac) = param_1[0x153];
  *(undefined4 *)((int)this + 0xb0) = param_1[0x154];
  fVar6 = (float)param_1[0x151];
  if (fStack_34 <= (float)param_1[0x151]) {
    fVar6 = fStack_34;
  }
  param_1[0x151] = fVar6;
  fVar6 = (float)param_1[0x152];
  if (local_30 <= (float)param_1[0x152]) {
    fVar6 = local_30;
  }
  param_1[0x152] = fVar6;
  fVar6 = (float)param_1[0x153];
  if ((float)param_1[0x153] <= local_2c) {
    fVar6 = local_2c;
  }
  param_1[0x153] = fVar6;
  fVar6 = (float)param_1[0x154];
  if ((float)param_1[0x154] <= local_28) {
    fVar6 = local_28;
  }
  param_1[0x154] = fVar6;
  FUN_008efc80(param_1,&local_14);
  param_1[0x160] = unaff_retaddr;
  param_1[0x158] = unaff_EBX;
  param_1[0x157] = *(undefined4 *)((int)this + 0x70);
  return;
}
#undef uStack_38
#undef fStack_34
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

// FUN_008e7230 @ 0x008e7230 (SporeApp(V2).c:779325) [frame, vcall_this]
void FUN_008e7230(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x5e0);
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float10 fVar5;
  float fVar6;
  double dVar7;
#define fStack_5e0 GHIDRA_FVAR(float, 0x5e0)
#define local_5dc GHIDRA_FVAR(float, 0x5dc)
#define fStack_5d4 GHIDRA_FVAR(float, 0x5d4)
#define local_5d0 GHIDRA_FVAR(float, 0x5d0)
#define local_5cc GHIDRA_FVAR(float, 0x5cc)
#define local_5c8 GHIDRA_FVAR(float, 0x5c8)
#define local_5c4 GHIDRA_FVAR(float, 0x5c4)
#define fStack_5bc GHIDRA_FVAR(float, 0x5bc)
#define local_5b8 GHIDRA_FVAR(float, 0x5b8)
#define local_5b4 GHIDRA_FVAR(float, 0x5b4)
#define local_5b0 GHIDRA_FVAR(float, 0x5b0)
#define local_5ac GHIDRA_FVAR(float, 0x5ac)
#define local_5a8 GHIDRA_FVAR(float, 0x5a8)
#define local_5a4 GHIDRA_FVAR(float, 0x5a4)
#define local_5a0 GHIDRA_FVAR(float, 0x5a0)
#define fStack_598 GHIDRA_FVAR(float, 0x598)
#define local_594 GHIDRA_FARR(float, [3], 0x594)
#define local_588 GHIDRA_FVAR(undefined4, 0x588)
#define fStack_584 GHIDRA_FVAR(float, 0x584)
#define local_580 GHIDRA_FARR(undefined4, [332], 0x580)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
  
  local_588 = *(undefined4 *)((int)param_1 + 0x538);
  local_580[0] = *(undefined4 *)((int)param_1 + 0x540);
  local_594[0] = 0.0;
  local_594[1] = 0.0;
  local_5d0 = *(float *)((int)param_1 + 0x53c) - *(float *)((int)param_1 + 0x534);
  local_5cc = 0.0;
  local_5c8 = 0.0;
  local_5c4 = 0.0;
  local_5a8 = 0.0;
  local_5a4 = 0.0;
  local_5a0 = 0.0;
  local_5b8 = 0.0;
  local_5b4 = 0.0;
  local_5b0 = 0.0;
  local_5ac = 0.0;
  (**(code **)(**(int **)((int)this + 0x20) + 0x10))((void *)(*(int *)((int)this + 0x20)), local_594);
  if (*(int *)((int)this + 0x2c) == 5) {
    fStack_5e0 = *(float *)((int)param_1 + 0x558) - *(float *)((int)param_1 + 0x554);
  }
  if (((*(int *)((int)this + 0x54) == 0) && (*(int *)((int)this + 0x30) != 2)) &&
     (*(int *)((int)this + 0x30) != 3)) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  *(char *)((int)this + 0x50) = cVar4;
  if ((((cVar4 != '\0') && (*(int *)(param_2 + 0x370) == 10)) && (fStack_598 == 0.0)) ||
     (*(int *)((int)this + 0x2c) == 6)) {
    FUN_008ef870(local_580,fStack_5e0);
    (**(code **)(*(int *)this + 0x20))((void *)(this), local_580);
    FUN_008ef900(local_580);
    fStack_598 = fStack_50;
    *(undefined4 *)((int)param_1 + 0x568) = uStack_4c;
    *(float *)((int)param_1 + 0x564) = fStack_50;
    FUN_0089c540((int)local_580);
  }
  cVar4 = EA_XHTML_Style_StyleState_HasExplicitMargins(param_2);
  if (cVar4 == '\0') {
    if (*(int *)(param_2 + 0x370) == 10) {
      if (fStack_598 == 0.0) {
        local_5dc = fStack_5e0;
      }
      else {
        local_5dc = fStack_598;
      }
    }
    else {
      fVar5 = FUN_008f9660((float *)(param_2 + 0x36c),fStack_5e0,(float)(param_2 + 0x430));
      local_5dc = (float)fVar5;
    }
    if (*(int *)(param_2 + 0x378) == 10) {
      if (local_594[0] == 0.0) {
        fStack_5d4 = 0.0;
      }
      else {
        fStack_5d4 = local_594[0];
      }
    }
    else {
      fVar5 = FUN_008f9660((float *)(param_2 + 0x374),fStack_5e0,(float)(param_2 + 0x430));
      fStack_5d4 = (float)fVar5;
    }
    if (local_5dc < fStack_5e0) {
      local_5c8 = fStack_5e0 - local_5dc;
    }
  }
  else {
    fVar6 = (float)(param_2 + 0x430);
    fVar5 = FUN_008f95c0((float *)(param_2 + 0x34c),fStack_5e0,(int)fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5d0 = (float)dVar7;
    fVar5 = FUN_008f95c0((float *)(param_2 + 0x30c),fStack_5e0,(int)fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    fVar1 = (float)dVar7;
    fVar5 = FUN_008f95c0((float *)(param_2 + 0x2ec),fStack_5e0,(int)fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5cc = (float)dVar7;
    fVar5 = FUN_008f95c0((float *)(param_2 + 0x32c),fStack_5e0,(int)fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5c4 = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x35c),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5ac = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x31c),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    fVar2 = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x2fc),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5a8 = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x33c),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5a0 = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x354),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    fStack_5bc = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x314),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    fVar3 = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x2f4),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5b8 = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x334),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5b0 = (float)dVar7;
    if (*(int *)(param_2 + 0x370) == 10) {
      if (fStack_598 == 0.0) {
        local_5dc = 0.0;
      }
      else {
        local_5dc = fStack_598;
      }
    }
    else {
      fVar5 = FUN_008f9660((float *)(param_2 + 0x36c),fStack_5d4,fVar6);
      dVar7 = floor((double)(fVar5 + (float10)0.5));
      local_5dc = (float)dVar7;
    }
    if (*(int *)(param_2 + 0x378) == 10) {
      if (local_594[0] == 0.0) {
        fStack_5d4 = 0.0;
      }
      else {
        fStack_5d4 = local_594[0];
      }
    }
    else {
      fVar5 = FUN_008f9660((float *)(param_2 + 0x374),fStack_584 - local_594[2],fVar6);
      dVar7 = floor((double)(fVar5 + (float10)0.5));
      fStack_5d4 = (float)dVar7;
    }
    fVar6 = fStack_5e0 - (local_5dc + fVar3 + fStack_5bc + fVar2 + local_5ac + fVar1 + local_5d0);
    if (*(int *)(param_2 + 0x3a8) == 6) {
      if (*(int *)(param_2 + 0x370) == 10) {
        fVar5 = FUN_008f0240((int)param_1,fVar6);
        local_5dc = (float)fVar5;
        *(undefined4 *)(param_2 + 0x370) = 1;
      }
      else {
        local_5dc = local_5dc - (fVar3 + fStack_5bc + fVar2 + local_5ac);
      }
      if ((*(int *)(param_2 + 0x350) == 10) && (*(int *)(param_2 + 0x310) == 10)) {
        if (*(int *)(param_2 + 0x42c) == 0) {
          *(undefined4 *)(param_2 + 0x350) = 1;
        }
        else if (*(int *)(param_2 + 0x42c) == 2) {
          *(undefined4 *)(param_2 + 0x310) = 1;
        }
      }
      fVar6 = fStack_5e0 - (local_5dc + fVar3 + fStack_5bc + fVar2 + local_5ac + fVar1 + local_5d0);
    }
    local_5b4 = fVar3;
    local_5a4 = fVar2;
    if (fVar6 < 0.0) {
      fVar6 = -fVar6;
      if (fVar6 <= fVar1 + local_5d0) {
        if (fVar6 < fVar1) {
          local_5c8 = fVar1 - fVar6;
        }
        else {
          local_5c8 = 0.0;
          local_5d0 = local_5d0 - (fVar6 - fVar1);
        }
      }
      else {
        local_5d0 = 0.0;
        local_5c8 = 0.0;
      }
    }
    else {
      local_5c8 = fVar1;
      if (*(int *)((int)this + 0x54) == 0) {
        if (*(int *)(param_2 + 0x370) == 10) {
          if (*(int *)(param_2 + 0x350) == 10) {
            local_5d0 = 0.0;
          }
          if (*(int *)(param_2 + 0x310) == 10) {
            local_5c8 = 0.0;
          }
          if (*(int *)(param_2 + 0x360) == 10) {
            local_5ac = 0.0;
          }
          if (*(int *)(param_2 + 800) == 10) {
            local_5a4 = 0.0;
          }
          if (*(int *)(param_2 + 0x358) == 10) {
            fStack_5bc = 0.0;
          }
          if (*(int *)(param_2 + 0x318) == 10) {
            local_5b4 = 0.0;
          }
          local_5dc = fStack_5e0 -
                      (local_5b4 + fStack_5bc + local_5a4 + local_5ac + local_5c8 + local_5d0);
        }
        else if (*(int *)(param_2 + 0x350) == 10) {
          local_5d0 = fVar6;
          if (*(int *)(param_2 + 0x310) == 10) {
            dVar7 = floor((double)((fVar6 + 1.0) * 0.5));
            local_5d0 = (float)dVar7;
            local_5c8 = fVar6 - (float)dVar7;
          }
        }
        else {
          local_5c8 = fVar6;
          if (*(int *)(param_2 + 0x310) != 10) {
            if (*(int *)(param_2 + 0x358) == 10) {
              local_5c8 = fVar1;
              fStack_5bc = fVar6;
              if (*(int *)(param_2 + 0x318) == 10) {
                dVar7 = floor((double)((fVar6 + 1.0) * 0.5));
                fStack_5bc = (float)dVar7;
                local_5b4 = fVar6 - (float)dVar7;
              }
            }
            else {
              local_5c8 = fVar1;
              local_5b4 = fVar6;
              if (*(int *)(param_2 + 0x318) != 10) {
                if (*(int *)(param_2 + 0x360) == 10) {
                  local_5b4 = fVar3;
                  local_5ac = fVar6;
                  if (*(int *)(param_2 + 800) == 10) {
                    dVar7 = floor((double)((fVar6 + 1.0) * 0.5));
                    local_5ac = (float)dVar7;
                    local_5a4 = fVar6 - (float)dVar7;
                  }
                }
                else {
                  local_5b4 = fVar3;
                  local_5a4 = fVar6;
                  if (*(int *)(param_2 + 800) != 10) {
                    local_5c8 = fVar6 + fVar1;
                    local_5a4 = fVar2;
                  }
                }
              }
            }
          }
        }
      }
      else if (*(int *)(param_2 + 0x370) == 10) {
        fVar5 = FUN_008f0240((int)param_1,fVar6);
        local_5dc = (float)fVar5;
      }
    }
  }
  if (*(int *)((int)this + 0x54) != 0) {
    *(undefined4 *)((int)param_1 + 0x560) = 0;
  }
  FUN_008f01b0(param_1,local_5cc);
  if (local_5cc < 0.0) {
    local_5cc = 0.0;
  }
  if (local_5c4 < 0.0) {
    local_5c4 = 0.0;
  }
  *(undefined4 *)((int)this + 100) = 0;
  *(float *)((int)this + 0x68) = *(float *)((int)param_1 + 0x55c) - local_5cc;
  *(float *)((int)this + 0x6c) =
       local_5dc + local_5b4 + fStack_5bc + local_5a4 + local_5ac + local_5c8 + local_5d0;
  *(float *)((int)this + 0x70) =
       *(float *)((int)this + 0x68) + fStack_5d4 + local_5b0 + local_5b8 + local_5a0 + local_5a8 +
       local_5c4 + local_5cc;
  if (*(int *)((int)this + 0x54) == 1) {
    *(float *)((int)this + 0x6c) =
         (*(float *)((int)this + 0x6c) - *(float *)((int)this + 100)) +
         *(float *)((int)param_1 + 0x554);
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)param_1 + 0x554);
  }
  else if (*(int *)((int)this + 0x54) == 2) {
    *(float *)((int)this + 100) =
         *(float *)((int)param_1 + 0x558) -
         (*(float *)((int)this + 0x6c) - *(float *)((int)this + 100));
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)param_1 + 0x558);
  }
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)this + 0x70);
  *(float *)((int)this + 0x74) = *(float *)((int)this + 0x74) - -local_5d0;
  *(float *)((int)this + 0x7c) = -local_5c8 + *(float *)((int)this + 0x7c);
  *(float *)((int)this + 0x80) = -local_5c4 + *(float *)((int)this + 0x80);
  *(float *)((int)this + 0x78) = *(float *)((int)this + 0x78) - -local_5cc;
  *(float *)((int)this + 0xc0) = local_5a0;
  *(float *)((int)this + 0xbc) = local_5a4;
  *(float *)((int)this + 0xb4) = local_5ac;
  *(float *)((int)this + 0xb8) = local_5a8;
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x74);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x78);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)((int)this + 0x7c);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)((int)this + 0x80);
  *(float *)((int)this + 0x90) = -local_5a0 + *(float *)((int)this + 0x90);
  *(float *)((int)this + 0x8c) = -local_5a4 + *(float *)((int)this + 0x8c);
  *(float *)((int)this + 0x84) = *(float *)((int)this + 0x84) - -local_5ac;
  *(float *)((int)this + 0x88) = *(float *)((int)this + 0x88) - -local_5a8;
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x84);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)((int)this + 0x88);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0x8c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)((int)this + 0x90);
  *(float *)((int)this + 0x94) = *(float *)((int)this + 0x94) - -fStack_5bc;
  *(float *)((int)this + 0x98) = *(float *)((int)this + 0x98) - -local_5b8;
  *(float *)((int)this + 0x9c) = -local_5b4 + *(float *)((int)this + 0x9c);
  *(float *)((int)this + 0xa0) = -local_5b0 + *(float *)((int)this + 0xa0);
  return;
}
#undef fStack_5e0
#undef local_5dc
#undef fStack_5d4
#undef local_5d0
#undef local_5cc
#undef local_5c8
#undef local_5c4
#undef fStack_5bc
#undef local_5b8
#undef local_5b4
#undef local_5b0
#undef local_5ac
#undef local_5a8
#undef local_5a4
#undef local_5a0
#undef fStack_598
#undef local_594
#undef local_588
#undef fStack_584
#undef local_580
#undef fStack_50
#undef uStack_4c

// FUN_008e8af0 @ 0x008e8af0 (SporeApp(V2).c:779893) [code_label, frame, vcall_this]
void FUN_008e8af0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0xfb0);
  extern uint LAB_008e9068();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  double dVar20;
#define fStack_fb0 GHIDRA_FVAR(float, 0xfb0)
#define local_fac GHIDRA_FVAR(float, 0xfac)
#define fStack_fa8 GHIDRA_FVAR(float, 0xfa8)
#define fStack_f74 GHIDRA_FVAR(float, 0xf74)
#define local_f5c GHIDRA_FVAR(float, 0xf5c)
#define local_f58 GHIDRA_FVAR(float, 0xf58)
#define local_f54 GHIDRA_FVAR(float, 0xf54)
#define local_f50 GHIDRA_FARR(undefined1, [744], 0xf50)
#define afStack_c68 GHIDRA_FARR(float, [2], 0xc68)
#define afStack_c60 GHIDRA_FARR(float, [2], 0xc60)
#define afStack_c58 GHIDRA_FARR(float, [4], 0xc58)
#define afStack_c48 GHIDRA_FARR(float, [2], 0xc48)
#define afStack_c40 GHIDRA_FARR(float, [2], 0xc40)
#define afStack_c38 GHIDRA_FARR(float, [4], 0xc38)
#define afStack_c28 GHIDRA_FARR(float, [2], 0xc28)
#define afStack_c20 GHIDRA_FARR(float, [2], 0xc20)
#define afStack_c18 GHIDRA_FARR(float, [4], 0xc18)
#define afStack_c08 GHIDRA_FARR(float, [2], 0xc08)
#define afStack_c00 GHIDRA_FARR(float, [2], 0xc00)
#define afStack_bf8 GHIDRA_FARR(float, [4], 0xbf8)
#define fStack_be8 GHIDRA_FVAR(float, 0xbe8)
#define iStack_be4 GHIDRA_FVAR(int, 0xbe4)
#define fStack_be0 GHIDRA_FVAR(float, 0xbe0)
#define iStack_bdc GHIDRA_FVAR(int, 0xbdc)
#define fStack_bcc GHIDRA_FVAR(float, 0xbcc)
#define iStack_bc8 GHIDRA_FVAR(int, 0xbc8)
#define fStack_bc4 GHIDRA_FVAR(float, 0xbc4)
#define iStack_bc0 GHIDRA_FVAR(int, 0xbc0)
#define fStack_bbc GHIDRA_FVAR(float, 0xbbc)
#define iStack_bb8 GHIDRA_FVAR(int, 0xbb8)
#define fStack_bb4 GHIDRA_FVAR(float, 0xbb4)
#define iStack_bb0 GHIDRA_FVAR(int, 0xbb0)
#define iStack_bac GHIDRA_FVAR(int, 0xbac)
#define auStack_b24 GHIDRA_FARR(undefined1, [28], 0xb24)
#define auStack_b08 GHIDRA_FARR(undefined1, [4], 0xb08)
#define auStack_b04 GHIDRA_FARR(undefined1, [4], 0xb04)
#define local_b00 GHIDRA_FARR(undefined1, [1336], 0xb00)
#define fStack_5c8 GHIDRA_FVAR(float, 0x5c8)
#define fStack_5c4 GHIDRA_FVAR(float, 0x5c4)
#define fStack_5c0 GHIDRA_FVAR(float, 0x5c0)
#define fStack_5bc GHIDRA_FVAR(float, 0x5bc)
#define fStack_5b0 GHIDRA_FVAR(float, 0x5b0)
#define fStack_5ac GHIDRA_FVAR(float, 0x5ac)
#define uStack_5a0 GHIDRA_FVAR(undefined4, 0x5a0)
#define uStack_59c GHIDRA_FVAR(undefined4, 0x59c)
#define auStack_580 GHIDRA_FARR(undefined1, [1328], 0x580)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
  
  FUN_008fc130(local_f50,param_2);
  FUN_008eae80(*(undefined4 *)((int)this + 0x20),*(int *)((int)this + 0x24),
               *(uint *)((int)this + 0x28),local_f50);
  FUN_008efba0(local_b00,this,param_1,(int)local_f50);
  FUN_008ee740(local_b00,(undefined4 *)((int)this + 0x48));
  FUN_008efc80(local_b00,(float *)(param_1 + 0x534));
  fVar18 = *(float *)(param_1 + 0x53c);
  fVar17 = *(float *)(param_1 + 0x534);
  local_fac = *(float *)(param_1 + 0x540);
  fVar16 = *(float *)(param_1 + 0x538);
  local_f5c = 0.0;
  local_f58 = 0.0;
  fVar15 = local_fac - fVar16;
  local_f54 = fVar15;
  (**(code **)(**(int **)((int)this + 0x20) + 0x10))((void *)(*(int *)((int)this + 0x20)), &local_f5c);
  if (*(int *)((int)this + 0x2c) == 5) {
    fStack_fb0 = fStack_5ac - fStack_5b0;
  }
  fVar14 = FUN_008f95c0(afStack_c08,fStack_fb0,(int)auStack_b24);
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar1 = (float)dVar19;
  fVar14 = FUN_008f95c0(afStack_c48,fStack_fb0,(int)auStack_b24);
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar2 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c68,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar3 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c28,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar4 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_bf8,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar5 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c38,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar6 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c58,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar7 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c18,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar8 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c00,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar9 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c40,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar10 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c60,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar11 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c20,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar12 = (float)dVar19;
  if (iStack_be4 == 10) {
    if (local_fac == 0.0) {
      FUN_008ef870(auStack_580,fStack_fb0);
      (**(code **)(*(int *)this + 0x20))((void *)(this), auStack_580);
      FUN_008ef900(auStack_580);
      uStack_59c = uStack_4c;
      uStack_5a0 = uStack_50;
      fVar14 = FUN_008f0240((int)auStack_b04,
                            fStack_fb0 - (fVar10 + fVar9 + fVar6 + fVar5 + fVar2 + fVar1));
      local_fac = (float)fVar14;
      FUN_0089c540((int)auStack_580);
    }
  }
  else {
    fVar14 = FUN_008f9660(&fStack_be8,fStack_fa8,ghidra_p2f((void *)(auStack_b24)));
    dVar19 = floor((double)(fVar14 + (float10)0.5));
    local_fac = (float)dVar19;
  }
  if ((iStack_bac == 6) && (iStack_be4 != 10)) {
    local_fac = local_fac - (fVar10 + fVar9 + fVar6 + fVar5);
  }
  fVar13 = ((((((fStack_fb0 - local_fac) - fVar1) - fVar2) - fVar9) - fVar10) - fVar5) - fVar6;
  fVar14 = FUN_008f95c0(&fStack_bb4,fVar13,(int)auStack_b24);
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar14 = FUN_008f95c0(&fStack_bc4,fVar13,(int)auStack_b24);
  dVar20 = floor((double)(fVar14 + (float10)0.5));
  if (iStack_bb0 == 10) {
    if (iStack_bc0 == 10) {
      fVar15 = fVar15 + fVar9 + fVar5 + fVar1;
      *(float *)((int)this + 0x94) = fVar15;
LAB_008e9068: ;
      *(float *)((int)this + 0x9c) = local_fac + fVar15;
    }
    else {
      fVar16 = (((fVar16 - (float)dVar20) - fVar2) - fVar6) - fVar10;
      *(float *)((int)this + 0x9c) = fVar16;
      *(float *)((int)this + 0x94) = fVar16 - local_fac;
    }
  }
  else {
    fVar15 = fVar15 + (float)dVar19 + fVar9 + fVar5 + fVar1;
    *(float *)((int)this + 0x94) = fVar15;
    if ((iStack_bc0 == 10) || (iStack_be4 != 10)) goto LAB_008e9068;
    *(float *)((int)this + 0x9c) = (((fVar16 - (float)dVar20) - fVar2) - fVar6) - fVar10;
  }
  if (iStack_bdc == 10) {
    local_fac = local_f5c;
    if (local_f5c == 0.0) {
      local_fac = *(float *)((int)this + 0xa0) - *(float *)((int)this + 0x98);
    }
  }
  else {
    fVar14 = FUN_008f9660(&fStack_be0,local_f58,ghidra_p2f((void *)(auStack_b24)));
    dVar19 = floor((double)(fVar14 + (float10)0.5));
    local_fac = (float)dVar19;
  }
  fVar16 = ((((((fStack_f74 - local_fac) - fVar3) - fVar4) - fVar11) - fVar12) - fVar7) - fVar8;
  fVar14 = FUN_008f95c0(&fStack_bcc,fVar16,(int)auStack_b24);
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar14 = FUN_008f95c0(&fStack_bbc,fVar16,(int)auStack_b24);
  dVar20 = floor((double)(fVar14 + (float10)0.5));
  if (iStack_bc8 == 10) {
    if (iStack_bb8 != 10) {
      fVar18 = (((fVar18 - (float)dVar20) - fVar4) - fVar8) - fVar12;
      *(float *)((int)this + 0xa0) = fVar18;
      *(float *)((int)this + 0x98) = fVar18 - local_fac;
      goto LAB_008e927c;
    }
    fVar17 = fVar17 + fVar11 + fVar7 + fVar3;
    *(float *)((int)this + 0x98) = fVar17;
  }
  else {
    fVar17 = fVar17 + (float)dVar19 + fVar11 + fVar7 + fVar3;
    *(float *)((int)this + 0x98) = fVar17;
    if ((iStack_bb8 != 10) && (iStack_be4 == 10)) {
      *(float *)((int)this + 0xa0) = (((fVar18 - (float)dVar20) - fVar4) - fVar8) - fVar12;
      goto LAB_008e927c;
    }
  }
  *(float *)((int)this + 0xa0) = local_fac + fVar17;
LAB_008e927c: ;
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x94);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x98);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)((int)this + 0x9c);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)((int)this + 0xa0);
  *(float *)((int)this + 0x84) = *(float *)((int)this + 0x84) - fVar9;
  *(float *)((int)this + 0x88) = *(float *)((int)this + 0x88) - fVar11;
  *(float *)((int)this + 0x8c) = *(float *)((int)this + 0x8c) + fVar10;
  *(float *)((int)this + 0x90) = *(float *)((int)this + 0x90) + fVar12;
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x84);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)this + 0x88);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)this + 0x8c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)this + 0x90);
  *(float *)((int)this + 0x74) = *(float *)((int)this + 0x74) - fVar5;
  *(float *)((int)this + 0x80) = fVar8 + *(float *)((int)this + 0x80);
  *(float *)((int)this + 0x78) = *(float *)((int)this + 0x78) - fVar7;
  *(float *)((int)this + 0x7c) = *(float *)((int)this + 0x7c) + fVar6;
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x74);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x78);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x7c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 0x80);
  *(float *)((int)this + 100) = *(float *)((int)this + 100) - fVar1;
  *(float *)((int)this + 0x68) = *(float *)((int)this + 0x68) - fVar3;
  *(float *)((int)this + 0x6c) = *(float *)((int)this + 0x6c) + fVar2;
  *(float *)((int)this + 0x70) = *(float *)((int)this + 0x70) + fVar4;
  (**(code **)(*(int *)this + 0x34))((void *)(this), auStack_b04,&local_f54);
  fVar18 = *(float *)((int)this + 0x74);
  if (fStack_5c8 <= *(float *)((int)this + 0x74)) {
    fVar18 = fStack_5c8;
  }
  *(float *)((int)this + 0xa4) = fVar18;
  fVar18 = *(float *)((int)this + 0x78);
  if (fStack_5c4 <= *(float *)((int)this + 0x78)) {
    fVar18 = fStack_5c4;
  }
  *(float *)((int)this + 0xa8) = fVar18;
  fVar18 = *(float *)((int)this + 0x7c);
  if (*(float *)((int)this + 0x7c) <= fStack_5c0) {
    fVar18 = fStack_5c0;
  }
  *(float *)((int)this + 0xac) = fVar18;
  fVar18 = *(float *)((int)this + 0x80);
  if (*(float *)((int)this + 0x80) <= fStack_5bc) {
    fVar18 = fStack_5bc;
  }
  *(float *)((int)this + 0xb0) = fVar18;
  fVar18 = *(float *)(param_1 + 0x544);
  if (*(float *)((int)this + 0xa4) <= *(float *)(param_1 + 0x544)) {
    fVar18 = *(float *)((int)this + 0xa4);
  }
  *(float *)(param_1 + 0x544) = fVar18;
  fVar18 = *(float *)(param_1 + 0x548);
  if (*(float *)((int)this + 0xa8) <= *(float *)(param_1 + 0x548)) {
    fVar18 = *(float *)((int)this + 0xa8);
  }
  *(float *)(param_1 + 0x548) = fVar18;
  fVar18 = *(float *)(param_1 + 0x54c);
  if (*(float *)(param_1 + 0x54c) <= *(float *)((int)this + 0xac)) {
    fVar18 = *(float *)((int)this + 0xac);
  }
  *(float *)(param_1 + 0x54c) = fVar18;
  fVar18 = *(float *)(param_1 + 0x550);
  if (*(float *)(param_1 + 0x550) <= *(float *)((int)this + 0xb0)) {
    fVar18 = *(float *)((int)this + 0xb0);
  }
  *(float *)(param_1 + 0x550) = fVar18;
  *(float *)((int)this + 0xb4) = local_fac;
  *(float *)((int)this + 0xb8) = (float)dVar19;
  *(float *)((int)this + 0xbc) = fVar5;
  *(float *)((int)this + 0xc0) = fVar7;
  FUN_0089c540((int)auStack_b08);
  FUN_008e8650((int)&local_f5c);
  return;
}
#undef fStack_fb0
#undef local_fac
#undef fStack_fa8
#undef fStack_f74
#undef local_f5c
#undef local_f58
#undef local_f54
#undef local_f50
#undef afStack_c68
#undef afStack_c60
#undef afStack_c58
#undef afStack_c48
#undef afStack_c40
#undef afStack_c38
#undef afStack_c28
#undef afStack_c20
#undef afStack_c18
#undef afStack_c08
#undef afStack_c00
#undef afStack_bf8
#undef fStack_be8
#undef iStack_be4
#undef fStack_be0
#undef iStack_bdc
#undef fStack_bcc
#undef iStack_bc8
#undef fStack_bc4
#undef iStack_bc0
#undef fStack_bbc
#undef iStack_bb8
#undef fStack_bb4
#undef iStack_bb0
#undef iStack_bac
#undef auStack_b24
#undef auStack_b08
#undef auStack_b04
#undef local_b00
#undef fStack_5c8
#undef fStack_5c4
#undef fStack_5c0
#undef fStack_5bc
#undef fStack_5b0
#undef fStack_5ac
#undef uStack_5a0
#undef uStack_59c
#undef auStack_580
#undef uStack_50
#undef uStack_4c
