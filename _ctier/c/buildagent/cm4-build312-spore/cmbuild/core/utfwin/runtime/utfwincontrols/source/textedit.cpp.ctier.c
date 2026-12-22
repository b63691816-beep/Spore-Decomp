/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007f3750 @ 0x007f3750 (SporeApp(V2).c:606694) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_007f3750_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_007f3936();
  extern uint LAB_007f3a75();
  undefined4 stack0xffffffb4;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  void *this;
  short *psVar8;
  int *piVar9;
  float fVar10;
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  if ((*(int *)(param_1 + 0x688) == 0) || (*(int *)(param_1 + 0x68c) == 0)) {
LAB_007f3936: ;
    (**(code **)(*(int *)(param_1 + 4) + 0x70))((void *)(param_1 + 4));
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0x68c) + 0x20c) + 0x10))((void *)(*(int *)(param_1 + 0x68c) + 0x20c));
    iVar5 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    if (iVar5 == 0) goto LAB_007f3936;
    (**(code **)(*(int *)(*(int *)(param_1 + 0x68c) + 4) + 0x38))((void *)(*(int *)(param_1 + 0x68c) + 4));
    fVar6 = (float)(**(code **)(*(int *)(*(int *)(param_1 + 0x68c) + 0x20c) + 0x88))((void *)(*(int *)(param_1 + 0x68c) + 0x20c));
    iVar5 = FUN_0098e3a0(*(void **)(param_1 + 0x68c),&fStack_38,fVar6);
    fVar6 = *(float *)(iVar5 + 4);
    pfVar7 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x688) + 4) + 0xc0))((void *)(*(int *)(param_1 + 0x688) + 4), &fStack_30);
    fVar10 = *pfVar7;
    uStack_3c = 0x40000000;
    fStack_38 = 2.0;
    fStack_34 = 2.0;
    fStack_30 = 2.0;
    (**(code **)(*(int *)(param_1 + 0x20c) + 0x28))((void *)(param_1 + 0x20c), &uStack_3c);
    this = (void *)FUN_0095fba0(param_1);
    psVar8 = *(short **)(param_1 + 0xb0);
    iVar5 = *(int *)(param_1 + 0xb4) - (int)psVar8 >> 1;
    if ((psVar8 == (short *)0x0) || (*psVar8 == 0)) {
      psVar8 = (short *)&stack0xffffffb4;
      iVar5 = 2;
    }
    EA_Text_Typesetter_LayoutLine(this,psVar8,iVar5,*(undefined4 *)(param_1 + 0x220),*(undefined4 *)(param_1 + 0x224)
                 ,*(undefined4 **)(param_1 + 0x6b8));
    iVar5 = GetLineLayout((int)this);
    fStack_1c = fVar10 - *(float *)(param_1 + 0x224);
    fStack_18 = fVar6 + *(float *)(param_1 + 0x228) + *(float *)(iVar5 + 0x98) +
                        *(float *)(param_1 + 0x220);
    fStack_14 = fStack_1c +
                (*(float *)(iVar5 + 0xa0) - *(float *)(iVar5 + 0xa4)) + *(float *)(param_1 + 0x22c)
                + *(float *)(param_1 + 0x224);
    fStack_20 = fVar6;
    (**(code **)(*(int *)(param_1 + 4) + 0x6c))((void *)(param_1 + 4), &fStack_20);
  }
  piVar9 = (int *)(param_1 + 4);
  piVar4 = (int *)(**(code **)(*piVar9 + 0x10))((void *)(piVar9));
  iVar5 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  fVar6 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
  piVar4 = (int *)(**(code **)(*piVar9 + 0x10))((void *)(piVar9));
  pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  fVar10 = pfVar7[2] - *pfVar7;
  pfVar7 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
  fStack_34 = *pfVar7;
  fStack_30 = pfVar7[1];
  fStack_2c = pfVar7[2];
  fStack_28 = pfVar7[3];
  bVar1 = 0.0 < fStack_34;
  if (!bVar1) {
    fStack_34 = 1.0;
  }
  bVar2 = 0.0 < fStack_30;
  if (!bVar2) {
    fStack_30 = 1.0;
  }
  bVar3 = fStack_2c < fVar10;
  if (!bVar3) {
    fVar10 = -((fStack_2c - fVar10) + 1.0);
    fStack_34 = fVar10 + fStack_34;
    fStack_2c = fVar10 + fStack_2c;
  }
  if (fStack_28 < fVar6) {
    if (bVar3 && (bVar2 && bVar1)) goto LAB_007f3a75;
  }
  else {
    fVar6 = -((fStack_28 - fVar6) + 1.0);
    fStack_30 = fVar6 + fStack_30;
    fStack_28 = fVar6 + fStack_28;
  }
  (**(code **)(*piVar9 + 0x6c))((void *)(piVar9), &fStack_34);
LAB_007f3a75: ;
  (**(code **)(*piVar9 + 0x90))((void *)(piVar9));
  return;
}
#undef uStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_00989240 @ 0x00989240 (SporeApp(V2).c:888361) [frame, vcall_this]
void FUN_00989240(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_10 = *(int *)((int)this + 0x84);
  local_14 = 0x9b1552db;
  if (local_10 == 0) {
    local_10 = *(int *)((int)this + 0x80);
  }
  local_c = param_1;
  (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), local_1c);
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c

// thunk_FUN_0095fa50 @ 0x? (SporeApp(V2).c:888381)
undefined4 thunk_FUN_0095fa50(int param_1)
{
  return *(undefined4 *)(param_1 + 0xbc);
}

// FUN_00989660 @ 0x00989660 (SporeApp(V2).c:888467) [vcall_this, vcall_this_var]
void FUN_00989660(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  code *pcVar1;
  char cVar2;
  
  if ((*(byte *)((int)this + 0x2c) & 1) == 0) {
    param_1 = '\0';
  }
  if ((*(byte *)((int)this + 0x214) & 0x21) != 0) {
    param_1 = '\0';
  }
  cVar2 = (**(code **)(*(int *)((int)this + 4) + 0xfc))((void *)((int)this + 4), 0);
  if (cVar2 == '\0') {
    param_1 = '\0';
  }
  if (param_1 != *(char *)((int)this + 0x600)) {
    pcVar1 = *(code **)(*(int *)((int)this + 4) + 0x90);
    *(char *)((int)this + 0x600) = param_1;
    (*pcVar1)((void *)((int)this + 4));
  }
  return;
}

// FUN_00989870 @ 0x00989870 (SporeApp(V2).c:888570) [vcall_this, vcall_this_var]
void FUN_00989870(int param_1)
{
  code *pcVar1;
  char cVar2;
  
  *(float *)(param_1 + 0x238) = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x234) = 0;
  *(float *)(param_1 + 0x23c) = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
  pcVar1 = *(code **)(*(int *)(param_1 + 0x20c) + 0xf4);
  *(float *)(param_1 + 0x230) = *(float *)(param_1 + 0x220) + 0.0;
  *(float *)(param_1 + 0x234) = *(float *)(param_1 + 0x224) + *(float *)(param_1 + 0x234);
  *(float *)(param_1 + 0x238) = *(float *)(param_1 + 0x238) - *(float *)(param_1 + 0x228);
  *(float *)(param_1 + 0x23c) = *(float *)(param_1 + 0x23c) - *(float *)(param_1 + 0x22c);
  cVar2 = (*pcVar1)((void *)(param_1 + 0x20c), 1);
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x238) = *(float *)(param_1 + 0x238) - *(float *)(param_1 + 0x5a0);
  }
  cVar2 = (**(code **)(*(int *)(param_1 + 0x20c) + 0xf4))((void *)(param_1 + 0x20c), 0);
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x23c) = *(float *)(param_1 + 0x23c) - *(float *)(param_1 + 0x590);
  }
  if ((*(float *)(param_1 + 0x238) < *(float *)(param_1 + 0x230)) ||
     (*(float *)(param_1 + 0x23c) < *(float *)(param_1 + 0x234))) {
    *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(param_1 + 0x230);
    *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_1 + 0x234);
  }
  return;
}

// FUN_00989a90 @ 0x00989a90 (SporeApp(V2).c:888639) [frame, vcall_this]
undefined1 FUN_00989a90(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
  int *piVar3;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined1, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_4 = (undefined1 *)&local_28;
  local_28 = *(int *)(param_1 + 0xb0);
  local_24 = *(int *)(param_1 + 0xb4) - local_28 >> 1;
  piVar1 = (int *)(param_1 + 4);
  local_14 = 0x9b1552da;
  local_20 = 1;
  iVar2 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar1,piVar1,auStack_1c,0);
  }
  return local_20;
}
#undef local_28
#undef local_24
#undef local_20
#undef auStack_1c
#undef local_14
#undef local_4

// FUN_0098a090 @ 0x0098a090 (SporeApp(V2).c:888796) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_0098a090_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0098a1f2();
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
  
  piVar4 = *(int **)((int)this + param_1 * 0x14 + 0x580);
  piVar1 = (int *)((int)this + param_1 * 0x14 + 0x580);
  if (*(int *)((int)this + param_1 * 0x14 + 0x588) == 0) {
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar6 = *(int *)((int)this + 4);
    uVar3 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(iVar6 + 0xe0))(uVar3);
    piVar4 = (int *)*piVar1;
    if (piVar4 == (int *)0x0) {
      return;
    }
    *piVar1 = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    return;
  }
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x2d0,8,"UTFWin/WinTextEdit/Scrollbar",piVar4);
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
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x200,1);
    if (piStack_4 == (int *)0x1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    (**(code **)(*(int *)*piVar1 + 0x14))((void *)(*piVar1), uVar3);
    iVar6 = *(int *)((int)this + 4);
    uVar3 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(iVar6 + 0xd8))(uVar3);
    piVar4 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(*piVar4 + 0x78))((void *)(piVar4), 0x1002);
    piVar4 = (int *)*piVar1;
    if (piVar4 == (int *)0x0) goto LAB_0098a1f2;
  }
  iVar6 = piVar1[1];
  if (iVar6 == 0) {
    piVar4 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x2c,4,"UTFWin/WinTextEdit/ScrollbarDrawable",piVar4);
    if (puVar5 == (uint *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_009838a0(puVar5);
    }
    piVar4 = (int *)*piVar1;
  }
  (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), iVar6);
LAB_0098a1f2: ;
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

// FUN_0098ab40 @ 0x0098ab40 (SporeApp(V2).c:889283) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_0098ab40_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0098ac31();
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [28], 0x20)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_28 = *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1;
  if (local_28 == 0) {
    (**(code **)(*(int *)((int)this + 0x20c) + 0x8c))((void *)((int)this + 0x20c), 0,0);
    return GHIDRA_UNKNOWN_RET;
  }
  if (local_28 <= param_1) {
    param_1 = local_28 - 1;
  }
  if (param_1 < 2) {
LAB_0098abeb: ;
    uVar4 = local_28;
    uVar2 = EA_UTFWinControls_WinTextEdit_FindWordStartPrev(this,param_1 + 1);
    uVar3 = EA_UTFWinControls_WinTextEdit_FindNonWordEnd(this,param_1);
    param_1 = uVar2;
    if (uVar4 <= uVar3) goto LAB_0098ac31;
    iVar1 = iswctype(*(wint_t *)(*(int *)((int)this + 0xb0) + uVar3 * 2),8);
    if (iVar1 != 0) {
      uVar3 = uVar3 + 1;
    }
  }
  else {
    iVar1 = iswctype(*(wint_t *)(*(int *)((int)this + 0xb0) + param_1 * 2),8);
    if ((iVar1 == 0) ||
       (iVar1 = iswctype(*(wint_t *)(param_1 * 2 + -2 + *(int *)((int)this + 0xb0)),8), iVar1 == 0))
    goto LAB_0098abeb;
    uVar2 = EA_UTFWinControls_WinTextEdit_FindNonWordStartPrev(this,param_1 + 1);
    uVar3 = EA_UTFWinControls_WinTextEdit_FindWordEnd(this,param_1);
    uVar4 = local_28;
    param_1 = uVar2;
  }
  if (uVar3 < uVar4) {
    uVar4 = EA_UTFWinControls_WinTextEdit_SnapIndex(this,uVar3,(int *)0x0);
  }
LAB_0098ac31: ;
  uVar3 = *(uint *)((int)this + 0xb0);
  uStack_24 = (**(code **)(*(int *)((int)this + 0x20c) + 0x50))((void *)((int)this + 0x20c));
  local_28 = uVar3;
  FUN_0088f790(auStack_20,(uint)&local_28,1,0,0,0xffffffff);
  uStack_4 = 0;
  FUN_00888220(auStack_20,param_1);
  EA_Text_CharacterBreakIterator_GetNextCharBreak((int)auStack_20);
  iVar1 = FUN_008884b0(auStack_20);
  (**(code **)(*(int *)((int)this + 0x20c) + 0x94))((void *)((int)this + 0x20c), iVar1,uVar4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_28
#undef uStack_24
#undef auStack_20
#undef uStack_4

// FUN_0098b910 @ 0x0098b910 (SporeApp(V2).c:889525) [ci_lift, regvars, stackref]
int FUN_0098b910_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  int iVar1;
  
  iVar1 = EA_UTFWinControls_WinTextEdit_Paragraph_TextIndexComparator(*(int *)(param_1 + 0x27c),*(int *)(param_1 + 0x280),(uint *)&stack0x00000004)
  ;
  return iVar1 + -0x18;
}

// FUN_0098b940 @ 0x0098b940 (SporeApp(V2).c:889537) [ci_lift, frame, regvars]
int FUN_0098b940_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int extraout_EAX;
  int extraout_EAX_00;
  int iVar5;
  float *pfVar6;
  float fVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = *(int *)(param_1 + 0x280);
  local_c = *(float *)(param_1 + 0x5ac);
  iVar5 = *(int *)(param_1 + 0x27c);
  local_8 = (float)((uint)local_8 & 0xffffff00);
  local_4 = local_c;
  iVar2 = FUN_0098b650(iVar5,iVar4,&local_c);
  local_8 = (*(float *)(param_1 + 0x23c) - *(float *)(param_1 + 0x234)) + local_4;
  local_4 = (float)((uint)local_4 & 0xffffff00);
  pfVar3 = (float *)FUN_0098b650(iVar5,iVar4,&local_8);
  fVar7 = 0.0;
  local_c = 0.0;
  if ((float *)(iVar2 + -0x18) != pfVar3) {
    pfVar6 = (float *)(iVar2 + -4);
    do {
      if (fVar7 != *pfVar6) {
        fVar7 = (*pfVar6 - fVar7) + fVar7;
      }
      pfVar1 = pfVar6 + 1;
      fVar7 = pfVar6[-1] + fVar7;
      pfVar6 = pfVar6 + 6;
      local_c = fVar7;
    } while (pfVar1 != pfVar3);
  }
  local_8 = 0.0;
  if ((local_c <= *(float *)(param_1 + 0x23c) - *(float *)(param_1 + 0x234)) ||
     ((iVar5 = (int)pfVar3 - (iVar2 + -0x18), iVar4 = iVar5 * 0x2aaaaaab, iVar5 / 0x18 == 1 &&
      (*(int *)(iVar2 + -0x10) == 1)))) {
    if (*(int *)(param_1 + 0x4d8) == 1) {
      floor((double)(((*(float *)(param_1 + 0x23c) - *(float *)(param_1 + 0x234)) - local_c) * 0.5))
      ;
      return extraout_EAX_00;
    }
    iVar4 = *(int *)(param_1 + 0x4d8) + -2;
    if (iVar4 == 0) {
      floor((double)((*(float *)(param_1 + 0x23c) - *(float *)(param_1 + 0x234)) - local_c));
      return extraout_EAX;
    }
  }
  return iVar4;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0098bc80 @ 0x0098bc80 (SporeApp(V2).c:889675) [ci_lift, frame]
void FUN_0098bc80_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int **ppiVar6;
  int *piVar7;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar5 = param_1;
  iVar3 = *param_1;
  iVar4 = *(int *)((int)this + 0xb0);
  local_4 = (int *)(param_1[6] - param_1[5] >> 1);
  piVar7 = (int *)((*(int *)((int)this + 0xb4) - iVar4 >> 1) - iVar3);
  ppiVar6 = &param_1;
  if (local_4 <= piVar7) {
    ppiVar6 = &local_4;
  }
  piVar1 = param_1 + 2;
  piVar2 = param_1 + 1;
  param_1 = piVar7;
  FUN_005f8400((void *)((int)this + 0xb0),(void *)(iVar4 + iVar3 * 2),
               (void *)(iVar4 + ((int)*ppiVar6 + iVar3) * 2),(void *)*piVar2,(void *)*piVar1);
  *(int *)((int)this + 0x268) = piVar5[9];
  *(int *)((int)this + 0x26c) = piVar5[0xb];
  return;
}
#undef local_4

// FUN_0098bd00 @ 0x0098bd00 (SporeApp(V2).c:889708) [ci_lift, frame]
void FUN_0098bd00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int **ppiVar6;
  int *piVar7;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar5 = param_1;
  iVar3 = *param_1;
  iVar4 = *(int *)((int)this + 0xb0);
  local_4 = (int *)(param_1[2] - param_1[1] >> 1);
  piVar7 = (int *)((*(int *)((int)this + 0xb4) - iVar4 >> 1) - iVar3);
  ppiVar6 = &param_1;
  if (local_4 <= piVar7) {
    ppiVar6 = &local_4;
  }
  piVar1 = param_1 + 6;
  piVar2 = param_1 + 5;
  param_1 = piVar7;
  FUN_005f8400((void *)((int)this + 0xb0),(void *)(iVar4 + iVar3 * 2),
               (void *)(iVar4 + ((int)*ppiVar6 + iVar3) * 2),(void *)*piVar2,(void *)*piVar1);
  *(int *)((int)this + 0x268) = piVar5[10];
  *(int *)((int)this + 0x26c) = piVar5[0xc];
  return;
}
#undef local_4

// FUN_0098bd80 @ 0x0098bd80 (SporeApp(V2).c:889741)
void FUN_0098bd80(void *this, uint param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = ((*(int *)((int)this + 0x54c) - *(int *)((int)this + 0x53c) >> 2) + -1) * 0x40 +
          (*(int *)((int)this + 0x540) - *(int *)((int)this + 0x544) >> 2) +
          (*(int *)((int)this + 0x538) - *(int *)((int)this + 0x530) >> 2);
  if (param_1 < uVar2) {
    iVar3 = uVar2 - param_1;
    do {
      iVar4 = *(int *)((int)this + 0x540);
      if (iVar4 == *(int *)((int)this + 0x544)) {
        iVar4 = *(int *)(*(int *)((int)this + 0x54c) + -4) + 0x100;
      }
      iVar4 = *(int *)(iVar4 + -4);
      if (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 0x14);
        if ((2 < (int)(*(int *)(iVar4 + 0x1c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        iVar1 = *(int *)(iVar4 + 4);
        if ((2 < (int)(*(int *)(iVar4 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar4);
      }
      iVar4 = *(int *)((int)this + 0x544);
      if (*(int *)((int)this + 0x540) == iVar4) {
        if (iVar4 != 0) {
          FUN_00f47380(iVar4);
        }
        piVar5 = (int *)(*(int *)((int)this + 0x54c) + -4);
        *(int **)((int)this + 0x54c) = piVar5;
        iVar4 = *piVar5;
        *(int *)((int)this + 0x544) = iVar4;
        *(int *)((int)this + 0x548) = iVar4 + 0x100;
        *(int *)((int)this + 0x540) = iVar4 + 0xfc;
      }
      else {
        *(int *)((int)this + 0x540) = *(int *)((int)this + 0x540) + -4;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_0098bea0 @ 0x0098bea0 (SporeApp(V2).c:889795)
void FUN_0098bea0(void *this, uint param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = ((*(int *)((int)this + 0x578) - *(int *)((int)this + 0x568) >> 2) + -1) * 0x40 +
          (*(int *)((int)this + 0x56c) - *(int *)((int)this + 0x570) >> 2) +
          (*(int *)((int)this + 0x564) - *(int *)((int)this + 0x55c) >> 2);
  if (param_1 < uVar2) {
    iVar3 = uVar2 - param_1;
    do {
      iVar4 = *(int *)((int)this + 0x56c);
      if (iVar4 == *(int *)((int)this + 0x570)) {
        iVar4 = *(int *)(*(int *)((int)this + 0x578) + -4) + 0x100;
      }
      iVar4 = *(int *)(iVar4 + -4);
      if (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 0x14);
        if ((2 < (int)(*(int *)(iVar4 + 0x1c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        iVar1 = *(int *)(iVar4 + 4);
        if ((2 < (int)(*(int *)(iVar4 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar4);
      }
      iVar4 = *(int *)((int)this + 0x570);
      if (*(int *)((int)this + 0x56c) == iVar4) {
        if (iVar4 != 0) {
          FUN_00f47380(iVar4);
        }
        piVar5 = (int *)(*(int *)((int)this + 0x578) + -4);
        *(int **)((int)this + 0x578) = piVar5;
        iVar4 = *piVar5;
        *(int *)((int)this + 0x570) = iVar4;
        *(int *)((int)this + 0x574) = iVar4 + 0x100;
        *(int *)((int)this + 0x56c) = iVar4 + 0xfc;
      }
      else {
        *(int *)((int)this + 0x56c) = *(int *)((int)this + 0x56c) + -4;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_0098c110 @ 0x0098c110 (SporeApp(V2).c:889917) [vcall_this]
undefined4 * FUN_0098c110(undefined4 *param_1)
{
  int *piVar1;
  float fVar2;
  UINT UVar3;
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_01445658;
  *param_1 = &PTR_thunk_FUN_0095f990_014459b0;
  param_1[1] = &PTR_LAB_01445890;
  param_1[0x83] = &PTR_LAB_01445798;
  *(undefined1 *)(param_1 + 0x84) = 0;
  param_1[0x85] = 0x54;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0x40800000;
  param_1[0x89] = 0x40800000;
  param_1[0x8a] = 0x40800000;
  param_1[0x8b] = 0x40800000;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x99] = 0xffffffff;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  sym_0TextStyle((undefined2 *)(param_1 + 0xa4));
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  param_1[0x145] = 0;
  param_1[0x148] = 0;
  param_1[0x149] = 10;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0;
  param_1[0x14c] = 0;
  param_1[0x14d] = 0;
  param_1[0x14e] = 0;
  param_1[0x14f] = 0;
  param_1[0x150] = 0;
  param_1[0x151] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  FUN_0098b830(param_1 + 0x14a,0);
  param_1[0x155] = 0;
  param_1[0x156] = 0;
  param_1[0x157] = 0;
  param_1[0x158] = 0;
  param_1[0x159] = 0;
  param_1[0x15a] = 0;
  param_1[0x15b] = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = 0;
  param_1[0x15e] = 0;
  FUN_0098b830(param_1 + 0x155,0);
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = 0;
  param_1[0x165] = 0;
  param_1[0x166] = 0;
  param_1[0x16c] = 0;
  param_1[0x16d] = 0;
  FUN_0093a560(param_1 + 0x16e,5,'\0');
  param_1[0x174] = 0x3e800000;
  FUN_0093a560(param_1 + 0x176,5,'\0');
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  *(undefined1 *)(param_1 + 0x180) = 1;
  FUN_0093a560(param_1 + 0x182,5,'\0');
  param_1[0x188] = 0x3f000000;
  param_1[0x189] = 0;
  param_1[0x18a] = 2;
  param_1[0x18b] = 3;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  param_1[0x192] = 0;
  SetStrength(param_1 + 0x189,2);
  *(undefined1 *)(param_1 + 0x193) = 1;
  param_1[0x194] = 0;
  param_1[0x91] = 0xff000000;
  param_1[0x92] = 0xffffffff;
  param_1[0x93] = 0xff808080;
  param_1[0x94] = 0xffffffff;
  param_1[0x95] = 0xff0080ff;
  param_1[0x96] = 0xffc0c0ff;
  param_1[0x97] = 0xff00ff00;
  param_1[0x98] = 0xff000000;
  piVar1 = (int *)param_1[0x166];
  if (piVar1 != (int *)0x0) {
    param_1[0x166] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x165];
  if (piVar1 != (int *)0x0) {
    param_1[0x165] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  param_1[0x167] = 0;
  piVar1 = (int *)param_1[0x161];
  if (piVar1 != (int *)0x0) {
    param_1[0x161] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x160];
  if (piVar1 != (int *)0x0) {
    param_1[0x160] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  param_1[0x162] = 0;
  FUN_00961760(param_1 + 1,8,'\x01');
  FUN_00960020(param_1 + 1,0x1004);
  UVar3 = GetDoubleClickTime();
  fVar2 = (float)(int)UVar3;
  if ((int)UVar3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_1[0x188] = fVar2 * 0.001;
  return param_1;
}

// FUN_0098c520 @ 0x0098c520 (SporeApp(V2).c:890052) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0098c520_ghidra(void *param_1)
{
  int *piVar1;
  
  FUN_0098bd80(param_1,0);
  FUN_0098bea0(param_1,0);
  piVar1 = *(int **)((int)param_1 + 0x594);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x594) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x598);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x598) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x580);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x580) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x584);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x584) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined1 *)((int)param_1 + 0x210) = 0;
  return (undefined4)FUN_00961e80((int)param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0098c880 @ 0x0098c880 (SporeApp(V2).c:890086) [frame, vcall_this, vcall_this_var]
undefined4 FUN_0098c880(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar4 = *(undefined4 **)(param_1 + 0x324);
  if (puVar4 == *(undefined4 **)(param_1 + 0x334)) {
    return (uint)puVar4 & 0xffffff00;
  }
  piVar1 = (int *)*puVar4;
  local_20 = piVar1;
  if (puVar4 + 1 == *(undefined4 **)(param_1 + 0x32c)) {
    if (*(int *)(param_1 + 0x328) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0x328));
    }
    piVar3 = (int *)(*(int *)(param_1 + 0x330) + 4);
    *(int **)(param_1 + 0x330) = piVar3;
    iVar6 = *piVar3;
    *(int *)(param_1 + 0x328) = iVar6;
    *(int *)(param_1 + 0x32c) = iVar6 + 0x100;
    *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
  }
  else {
    *(undefined4 **)(param_1 + 0x324) = puVar4 + 1;
  }
  FUN_0098bc80((void *)(param_1 + -0x20c),piVar1);
  if (*(int *)(param_1 + 0x350) == *(int *)(param_1 + 0x354)) {
    FUN_0098bb60((void *)(param_1 + 0x348),&local_20);
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x350) + -4);
    *(undefined4 **)(param_1 + 0x350) = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = piVar1;
    }
  }
  pcVar2 = *(code **)(*(int *)(param_1 + -0x208) + 0x90);
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 7;
  (*pcVar2)((void *)(param_1 + -0x208));
  iStack_10 = *(int *)(param_1 + -0x188);
  uStack_14 = 0x9b1552d8;
  if (iStack_10 == 0) {
    iStack_10 = *(int *)(param_1 + -0x18c);
  }
  iVar6 = *(int *)(param_1 + -0x158) - *(int *)(param_1 + -0x15c) >> 1;
  local_20 = (int *)ghidra_f2p((float)iVar6);
  if (iVar6 < 0) {
    local_20 = (int *)ghidra_f2p((ghidra_p2f((void *)(local_20)) + 4.2949673e+09));
  }
  iStack_8 = (int)ghidra_p2f((void *)(local_20));
  uStack_4 = *(undefined4 *)(param_1 + -0x15c);
  (**(code **)(*(int *)(param_1 + -0x208) + 0x114))((void *)(param_1 + -0x208), auStack_1c);
  uVar5 = EA_UTFWinControls_WinTextEdit_NotifyTextChanged(param_1 + -0x20c);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_20
#undef auStack_1c
#undef uStack_14
#undef iStack_10
#undef iStack_8
#undef uStack_4

// FUN_0098c9d0 @ 0x0098c9d0 (SporeApp(V2).c:890155) [frame, vcall_this, vcall_this_var]
undefined4 FUN_0098c9d0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar4 = *(undefined4 **)(param_1 + 0x350);
  if (puVar4 == *(undefined4 **)(param_1 + 0x360)) {
    return (uint)puVar4 & 0xffffff00;
  }
  piVar1 = (int *)*puVar4;
  local_20 = piVar1;
  if (puVar4 + 1 == *(undefined4 **)(param_1 + 0x358)) {
    if (*(int *)(param_1 + 0x354) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0x354));
    }
    piVar3 = (int *)(*(int *)(param_1 + 0x35c) + 4);
    *(int **)(param_1 + 0x35c) = piVar3;
    iVar6 = *piVar3;
    *(int *)(param_1 + 0x354) = iVar6;
    *(int *)(param_1 + 0x358) = iVar6 + 0x100;
    *(undefined4 *)(param_1 + 0x350) = *(undefined4 *)(param_1 + 0x354);
  }
  else {
    *(undefined4 **)(param_1 + 0x350) = puVar4 + 1;
  }
  FUN_0098bd00((void *)(param_1 + -0x20c),piVar1);
  if (*(int *)(param_1 + 0x324) == *(int *)(param_1 + 0x328)) {
    FUN_0098bb60((void *)(param_1 + 0x31c),&local_20);
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x324) + -4);
    *(undefined4 **)(param_1 + 0x324) = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = piVar1;
    }
  }
  pcVar2 = *(code **)(*(int *)(param_1 + -0x208) + 0x90);
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 7;
  (*pcVar2)((void *)(param_1 + -0x208));
  iStack_10 = *(int *)(param_1 + -0x188);
  uStack_14 = 0x9b1552d8;
  if (iStack_10 == 0) {
    iStack_10 = *(int *)(param_1 + -0x18c);
  }
  iVar6 = *(int *)(param_1 + -0x158) - *(int *)(param_1 + -0x15c) >> 1;
  local_20 = (int *)ghidra_f2p((float)iVar6);
  if (iVar6 < 0) {
    local_20 = (int *)ghidra_f2p((ghidra_p2f((void *)(local_20)) + 4.2949673e+09));
  }
  iStack_8 = (int)ghidra_p2f((void *)(local_20));
  uStack_4 = *(undefined4 *)(param_1 + -0x15c);
  (**(code **)(*(int *)(param_1 + -0x208) + 0x114))((void *)(param_1 + -0x208), auStack_1c);
  uVar5 = EA_UTFWinControls_WinTextEdit_NotifyTextChanged(param_1 + -0x20c);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_20
#undef auStack_1c
#undef uStack_14
#undef iStack_10
#undef iStack_8
#undef uStack_4

// FUN_0098cbb0 @ 0x0098cbb0 (SporeApp(V2).c:890250) [vcall_this]
void FUN_0098cbb0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_thunk_FUN_0095f990_014459b0;
  param_1[1] = &PTR_LAB_01445890;
  param_1[0x83] = &PTR_LAB_01445798;
  if (*(char *)(param_1 + 0x84) != '\0') {
    FUN_0098c520(param_1);
  }
  piVar3 = param_1 + 0x16a;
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
  FUN_0098b5e0(param_1 + 0x155);
  FUN_0098b5e0(param_1 + 0x14a);
  iVar2 = param_1[0x143];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x9f];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_0098cc70 @ 0x0098cc70 (SporeApp(V2).c:890293) [frame, vcall_this]
undefined1 FUN_0098cc70(void *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (*(char *)((int)param_1 + 0x210) == '\0') {
    cVar1 = FUN_00b1fbf0();
    if (cVar1 != '\0') {
      FUN_0098bab0((void *)((int)param_1 + 0x27c),0x10);
      local_18 = 0;
      local_14 = 0;
      FUN_0098cb20((void *)((int)param_1 + 0x27c),&local_18);
      (**(code **)(*(int *)((int)param_1 + 4) + 0x84))((void *)((int)param_1 + 4), *(undefined4 *)((int)param_1 + 0xc0));
      *(uint *)((int)param_1 + 0x218) = *(uint *)((int)param_1 + 0x218) | 5;
      FUN_00989660(param_1,'\x01');
      FUN_00571e80((DWORD *)((int)param_1 + 0x5d8));
      *(undefined1 *)((int)param_1 + 0x210) = 1;
    }
  }
  return *(undefined1 *)((int)param_1 + 0x210);
}
#undef local_18
#undef local_14

// FUN_0098cd00 @ 0x0098cd00 (SporeApp(V2).c:890319) [frame]
void FUN_0098cd00(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  void *_Dst;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar3 = param_1;
  pvVar4 = *(void **)((int)this + 0x510);
  _Dst = *(void **)((int)this + 0x50c);
  memcpy(_Dst,pvVar4,0);
  *(int *)((int)this + 0x510) = *(int *)((int)this + 0x510) + ((int)pvVar4 - (int)_Dst >> 2) * -4;
  param_1[3] = 0;
  param_1[4] = 0;
  pvVar4 = (void *)FUN_0095fba0((int)this);
  FUN_0089cdf0(pvVar4,'\x01');
  FUN_008981f0(pvVar4,(undefined4 *)((int)this + 0x290));
  FUN_0089b1e0(pvVar4,*(int *)((int)this + 0xb0) + *param_1 * 2,param_1[1]);
  FUN_00897640(pvVar4,(*(float *)((int)this + 0x238) - *(float *)((int)this + 0x230)) -
                      (*(float *)((int)this + 0x5f8) - *(float *)((int)this + 0x5f0)),
               *(undefined4 *)((int)this + 0x230),0);
  param_1 = (int *)0x0;
  iVar5 = GetLineState((int)pvVar4);
  while (iVar5 != 2) {
    FUN_0089d9a0(pvVar4);
    iVar5 = GetLineLayout((int)pvVar4);
    iVar6 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1;
    fVar1 = (float)iVar6;
    if (iVar6 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    iStack_4 = (int)fVar1;
    piVar3[4] = (int)((float)*(int *)((int)this + 0x508) + (float)piVar3[4]);
    fVar1 = *(float *)(iVar5 + 0x9c);
    pfVar7 = (float *)(iVar5 + 0x9c);
    if (fVar1 < (float)piVar3[3] || fVar1 == (float)piVar3[3]) {
      pfVar7 = (float *)(piVar3 + 3);
    }
    piVar3[3] = (int)*pfVar7;
    piVar2 = *(int **)((int)this + 0x510);
    piStack_8 = param_1;
    if (piVar2 < *(int **)((int)this + 0x514)) {
      *(int **)((int)this + 0x510) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)param_1;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((int *)((int)this + 0x50c),piVar2,&piStack_8);
    }
    param_1 = (int *)((int)param_1 + iStack_4);
    FUN_0089c5d0(pvVar4,'\0');
    iVar5 = GetLineState((int)pvVar4);
  }
  *(int **)((int)this + 0x520) = param_1;
  piVar3[2] = *(int *)((int)this + 0x510) - *(int *)((int)this + 0x50c) >> 2;
  return;
}
#undef piStack_8
#undef iStack_4

// FUN_0098ceb0 @ 0x0098ceb0 (SporeApp(V2).c:890387) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0098ceb0_ghidra(void *this, int *param_1, int param_2, int *param_3, int *param_4)
{
  void *_Dst;
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  pvVar1 = *(void **)((int)this + 0x510);
  _Dst = *(void **)((int)this + 0x50c);
  memcpy(_Dst,pvVar1,0);
  *(int *)((int)this + 0x510) = *(int *)((int)this + 0x510) + ((int)pvVar1 - (int)_Dst >> 2) * -4;
  pvVar1 = (void *)FUN_0095fba0((int)this);
  FUN_0089cdf0(pvVar1,'\x01');
  FUN_008981f0(pvVar1,(undefined4 *)((int)this + 0x290));
  FUN_0089b1e0(pvVar1,*(int *)((int)this + 0xb0) + *param_1 * 2,param_1[1]);
  FUN_00897640(pvVar1,(*(float *)((int)this + 0x238) - *(float *)((int)this + 0x230)) -
                      (*(float *)((int)this + 0x5f8) - *(float *)((int)this + 0x5f0)),
               *(undefined4 *)((int)this + 0x230),0);
  *param_3 = 0;
  iVar2 = GetLineLayout((int)pvVar1);
  iVar3 = GetLineState((int)pvVar1);
  while (iVar3 != 2) {
    FUN_0089d9a0(pvVar1);
    iVar3 = *(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 1;
    *param_4 = iVar3;
    if (param_2 < 1) break;
    *param_3 = *param_3 + iVar3;
    FUN_0089c5d0(pvVar1,'\0');
    param_2 = param_2 + -1;
    iVar3 = GetLineState((int)pvVar1);
  }
  return (undefined4)GetLineLayout((int)pvVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0098cfd0 @ 0x0098cfd0 (SporeApp(V2).c:890425) [ci_lift, regvars, vcall_this]
int FUN_0098cfd0_ghidra(void *this, int *param_1, float *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  float fVar1;
  void *this_00;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined2 in_FPUControlWord;
  double dVar5;
  float **ppfVar6;
  int **ppiVar7;
  
  pfVar3 = param_2;
  ppiVar7 = &param_1;
  ppfVar6 = &param_2;
  dVar5 = floor((double)(param_2[1] / (float)*(int *)((int)this + 0x508)));
  param_2 = (float *)CONCAT22(GHIDRA_PART(ushort, param_2, 2),in_FPUControlWord);
  this_00 = (void *)FUN_0098ceb0(this,param_1,(int)(longlong)ROUND(dVar5),(int *)ppfVar6,
                                 (int *)ppiVar7);
  pfVar4 = param_2;
  fVar1 = *pfVar3;
  if (0.0 <= fVar1) {
    if (param_1 != (int *)0x0) {
      iVar2 = FUN_00897e00(this_00,fVar1,pfVar3[1],'\0',0,(int *)&param_3,0);
      pfVar4 = (float *)(iVar2 + (int)pfVar4);
    }
    pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0x20c) + 0x50))((void *)((int)this + 0x20c));
    if (pfVar4 != pfVar3) {
      pfVar4 = (float *)EA_UTFWinControls_WinTextEdit_SnapIndex(this,(int)pfVar4,(int *)0x0);
    }
    if (((&DAT_00000001 < param_1) && (pfVar4 != (float *)0x0)) &&
       (*(short *)(*(int *)((int)this + 0xb0) + -2 + (int)pfVar4 * 2) == 10)) {
      pfVar4 = (float *)((int)pfVar4 + -1);
    }
    return (int)pfVar4;
  }
  if (param_3 != '\0') {
    iVar2 = EA_UTFWinControls_WinTextEdit_SnapIndex(this,(int)param_2,(int *)0x0);
    return iVar2;
  }
  return -1;
}

// FUN_0098d110 @ 0x0098d110 (SporeApp(V2).c:890483) [frame]
void FUN_0098d110(void *param_1)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  void *this;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [20], 0x20)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(uint *)((int)param_1 + 0x218) = *(uint *)((int)param_1 + 0x218) & 0xfffffffb;
  iVar9 = *(int *)((int)param_1 + 0x21c);
  uVar6 = *(int *)((int)param_1 + 0xb4) - *(int *)((int)param_1 + 0xb0) >> 1;
  if (-1 < iVar9) {
    if (iVar9 < 2) {
      *(undefined4 *)((int)param_1 + 0x4e0) = 0;
    }
    else if (iVar9 == 2) {
      *(undefined4 *)((int)param_1 + 0x4e0) = 4;
    }
  }
  puVar2 = *(undefined4 **)((int)param_1 + 0x27c);
  puVar3 = *(undefined4 **)((int)param_1 + 0x280);
  local_40 = *(undefined4 *)((int)param_1 + 0xb0);
  piVar11 = (int *)((int)param_1 + 0x27c);
  local_3c = uVar6;
  FUN_00989790(puVar3,puVar3,puVar2);
  iVar9 = (int)((ulonglong)((longlong)((int)puVar3 - (int)puVar2) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)param_1 + 0x280) =
       *(int *)((int)param_1 + 0x280) + ((iVar9 >> 2) - (iVar9 >> 0x1f)) * 0x18;
  FUN_0088f790(local_20,(uint)&local_40,1,0,0,0xffffffff);
  local_4 = 0;
  if (local_8 != local_c) {
    uVar10 = 0;
    do {
      uVar7 = FUN_008883a0((int)local_20);
      puVar4 = *(uint **)((int)param_1 + 0x280);
      local_34 = uVar7 - uVar10;
      local_38 = uVar10;
      if (puVar4 < *(uint **)((int)param_1 + 0x284)) {
        *(uint **)((int)param_1 + 0x280) = puVar4 + 6;
        if (puVar4 != (uint *)0x0) {
          puVar4[1] = local_34;
          *puVar4 = uVar10;
          puVar4[2] = local_30;
          puVar4[3] = local_2c;
          puVar4[4] = local_28;
          puVar4[5] = local_24;
        }
      }
      else {
        FUN_0098bfc0(piVar11,puVar4,&local_38);
      }
      uVar10 = uVar7;
    } while (local_8 != local_c);
  }
  if (*piVar11 != *(int *)((int)param_1 + 0x280)) {
    iVar9 = *(int *)(*(int *)((int)param_1 + 0x280) + -0x14);
    if ((iVar9 == 0) ||
       (*(short *)(*(int *)((int)param_1 + 0xb0) + -2 +
                  (*(int *)(*(int *)((int)param_1 + 0x280) + -0x18) + iVar9) * 2) != 10))
    goto LAB_0098d293;
  }
  local_34 = 0;
  local_38 = uVar6;
  FUN_0098cb20(piVar11,&local_38);
LAB_0098d293: ;
  this = (void *)FUN_0095fba0((int)param_1);
  FUN_0089cdf0(this,'\x01');
  FUN_008981f0(this,(undefined4 *)((int)param_1 + 0x290));
  piVar5 = *(int **)((int)param_1 + 0x280);
  piVar11 = (int *)*piVar11;
  pfVar1 = (float *)((int)param_1 + 0x5b0);
  *(undefined4 *)((int)param_1 + 0x5b4) = 0;
  *pfVar1 = 0.0;
  for (; piVar11 != piVar5; piVar11 = piVar11 + 6) {
    piVar11[5] = *(int *)((int)param_1 + 0x5b4);
    FUN_0098cd00(param_1,piVar11);
    pfVar8 = (float *)(piVar11 + 3);
    if ((float)piVar11[3] < *pfVar1 || (float)piVar11[3] == *pfVar1) {
      pfVar8 = pfVar1;
    }
    *pfVar1 = *pfVar8;
    *(float *)((int)param_1 + 0x5b4) = (float)piVar11[4] + *(float *)((int)param_1 + 0x5b4);
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_c
#undef local_8
#undef local_4

// FUN_0098d320 @ 0x0098d320 (SporeApp(V2).c:890591) [frame, regvars]
int FUN_0098d320(void *this, double param_1_, double param_2_, int param_3_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  float fVar1;
  int iVar2;
  int *piVar3;
  float10 extraout_ST0;
  float10 fVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(byte *)((int)this + 0x218) & 4) != 0) {
    FUN_0098d110(this);
  }
  fVar1 = *(float *)((int)this + 0x5a8);
  FUN_0098b940((int)this);
  fVar4 = ((float10)*(float *)((int)this + 0x5ac) - extraout_ST0) + (float10)param_2;
  local_4 = (float)fVar4;
  if (fVar4 < (float10)0) {
    return (param_3 != '\0') - 1;
  }
  if (local_4 < *(float *)((int)this + 0x5b4)) {
    local_8 = local_4;
    iVar2 = FUN_0098b650(*(int *)((int)this + 0x27c),*(int *)((int)this + 0x280),&local_8);
    piVar3 = (int *)(iVar2 + -0x18);
    FUN_0098cd00(this,piVar3);
    local_8 = fVar1 + param_1;
    iVar2 = FUN_0098cfd0(this,piVar3,&local_8,param_3);
    return iVar2 + *piVar3;
  }
  if (param_3 != '\0') {
    return *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1;
  }
  return -1;
}
#undef local_8
#undef local_4

// FUN_0098d420 @ 0x0098d420 (SporeApp(V2).c:890629) [code_label, vcall_this]
undefined4 FUN_0098d420(void *this, double param_1_, double param_2_, undefined4 param_3, uint param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  byte param_4 = (byte)param_4_;
  extern uint LAB_0098d4c0();
  extern uint LAB_0098d526();
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  ulonglong uVar6;
  
  if (((*(uint *)((int)this + 0x214) >> 6 & 1) == 0) && ((*(byte *)((int)this + 0x214) & 1) != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  uVar2 = FUN_0098d320(this,param_1,param_2,'\x01');
  uVar3 = uVar2;
  if (!bVar1) goto LAB_0098d526;
  if (*(int *)((int)this + 0x608) == 0 && *(int *)((int)this + 0x60c) == 0) {
LAB_0098d4c0: ;
    bVar1 = false;
  }
  else {
    uVar6 = FUN_0093a5e0((uint *)((int)this + 0x608));
    if ((float10)*(float *)((int)this + 0x620) <=
        -(float10)(longlong)((uVar6 >> 0x20 & 0x80000000) << 0x20) +
        (float10)(uVar6 & 0x7fffffffffffffff)) goto LAB_0098d4c0;
    bVar1 = true;
  }
  uVar3 = FUN_00571e80((uint *)((int)this + 0x608));
  if (uVar2 != 0xffffffff) {
    if ((bVar1) && (uVar2 == *(uint *)((int)this + 0x268))) {
      uVar4 = FUN_0098ab40(this,uVar2);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    (**(code **)(*(int *)((int)this + 0x20c) + 0x8c))((void *)((int)this + 0x20c), uVar2,param_4 & 1);
    piVar5 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
    uVar3 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5), 1,(int)this + 4);
  }
LAB_0098d526: ;
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_0098d540 @ 0x0098d540 (SporeApp(V2).c:890676) [ci_lift, regvars, vcall_this]
undefined4 FUN_0098d540_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  int iVar2;
  float unaff_retaddr;
  
  uVar1 = (**(code **)(*(int *)((int)this + 4) + 0x100))((void *)((int)this + 4), 1);
  if (((char)uVar1 != '\0') &&
     ((uVar1 = *(uint *)((int)this + 0x214) >> 6, (uVar1 & 1) != 0 ||
      ((*(byte *)((int)this + 0x214) & 1) == 0)))) {
    iVar2 = FUN_0098d320(this,unaff_retaddr,param_1,'\x01');
    uVar1 = (**(code **)(*(int *)((int)this + 0x20c) + 0x8c))((void *)((int)this + 0x20c), iVar2,1);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_0098dff0 @ 0x0098dff0 (SporeApp(V2).c:890695) [frame, vcall_this]
void FUN_0098dff0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = *(float *)((int)param_1 + 0x230);
  local_c = *(float *)((int)param_1 + 0x234);
  local_8 = *(float *)((int)param_1 + 0x238);
  local_4 = *(float *)((int)param_1 + 0x23c);
  if ((*(int *)((int)param_1 + 0x59c) == 2) ||
     ((*(int *)((int)param_1 + 0x59c) == 1 &&
      (local_4 - *(float *)((int)param_1 + 0x234) < *(float *)((int)param_1 + 0x5b4))))) {
    local_18 = 1.4013e-45;
  }
  else {
    local_18 = 0.0;
  }
  if (*(int **)((int)param_1 + 0x594) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x594) + 0x10))((void *)(*(int *)((int)param_1 + 0x594)));
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,local_18);
  }
  FUN_00989870((int)param_1);
  if ((((*(float *)((int)param_1 + 0x230) != local_10) ||
       (*(float *)((int)param_1 + 0x234) != local_c)) ||
      (*(float *)((int)param_1 + 0x238) != local_8)) ||
     (*(float *)((int)param_1 + 0x23c) != local_4)) {
    FUN_0098d110(param_1);
  }
  if ((*(int *)((int)param_1 + 0x588) == 2) ||
     ((*(int *)((int)param_1 + 0x588) == 1 &&
      (*(float *)((int)param_1 + 0x238) - *(float *)((int)param_1 + 0x230) <
       *(float *)((int)param_1 + 0x5b0))))) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  if (*(int **)((int)param_1 + 0x580) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x580) + 0x10))((void *)(*(int *)((int)param_1 + 0x580)));
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,cVar1);
  }
  FUN_00989870((int)param_1);
  if (*(int **)((int)param_1 + 0x594) != (int *)0x0) {
    local_10 = (*(float *)((int)param_1 + 0x90) - *(float *)((int)param_1 + 0x88)) -
               *(float *)((int)param_1 + 0x5a0);
    local_c = 0.0;
    local_8 = *(float *)((int)param_1 + 0x90) - *(float *)((int)param_1 + 0x88);
    local_4 = *(float *)((int)param_1 + 0x94) - *(float *)((int)param_1 + 0x8c);
    if (cVar1 != '\0') {
      local_4 = local_4 - *(float *)((int)param_1 + 0x590);
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x594) + 0x10))((void *)(*(int *)((int)param_1 + 0x594)));
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &local_10);
    local_18 = *(float *)((int)param_1 + 0x5b4);
    (**(code **)(**(int **)((int)param_1 + 0x594) + 0x34))((void *)(*(int *)((int)param_1 + 0x594)), (int)local_18,1);
    (**(code **)(**(int **)((int)param_1 + 0x594) + 0x3c))
              ((void *)(*(int *)((int)param_1 + 0x594)), (int)(*(float *)((int)param_1 + 0x23c) - *(float *)((int)param_1 + 0x234)),1);
    (**(code **)(**(int **)((int)param_1 + 0x594) + 0x4c))((void *)(*(int *)((int)param_1 + 0x594)), *(undefined4 *)((int)param_1 + 0x508));
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x594) + 0x10))((void *)(*(int *)((int)param_1 + 0x594)));
    cVar1 = (**(code **)(*piVar2 + 0x100))((void *)(piVar2), 1);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)((int)param_1 + 0x594) + 0x24))
                ((void *)(*(int *)((int)param_1 + 0x594)), (int)*(float *)((int)param_1 + 0x5ac),0);
    }
  }
  if (*(int **)((int)param_1 + 0x580) != (int *)0x0) {
    local_4 = *(float *)((int)param_1 + 0x94) - *(float *)((int)param_1 + 0x8c);
    local_10 = 0.0;
    local_c = (*(float *)((int)param_1 + 0x94) - *(float *)((int)param_1 + 0x8c)) -
              *(float *)((int)param_1 + 0x590);
    local_8 = *(float *)((int)param_1 + 0x90) - *(float *)((int)param_1 + 0x88);
    if (GHIDRA_PART(uchar, local_18, 0) != '\0') {
      local_8 = local_8 - *(float *)((int)param_1 + 0x5a0);
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x580) + 0x10))((void *)(*(int *)((int)param_1 + 0x580)));
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &local_10);
    (**(code **)(**(int **)((int)param_1 + 0x580) + 0x34))((void *)(*(int *)((int)param_1 + 0x580)), (int)*(float *)((int)param_1 + 0x5b0),1);
    (**(code **)(**(int **)((int)param_1 + 0x580) + 0x3c))
              ((void *)(*(int *)((int)param_1 + 0x580)), (int)(*(float *)((int)param_1 + 0x238) - *(float *)((int)param_1 + 0x230)),1);
    (**(code **)(**(int **)((int)param_1 + 0x580) + 0x4c))((void *)(*(int *)((int)param_1 + 0x580)), 0x10);
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x580) + 0x10))((void *)(*(int *)((int)param_1 + 0x580)));
    cVar1 = (**(code **)(*piVar2 + 0x100))((void *)(piVar2), 1);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)((int)param_1 + 0x580) + 0x24))
                ((void *)(*(int *)((int)param_1 + 0x580)), (int)*(float *)((int)param_1 + 0x5a8),0);
    }
  }
  return;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0098e3a0 @ 0x0098e3a0 (SporeApp(V2).c:890793) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_0098e3a0_ghidra(void *this, float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  void *this_00;
  void *this_01;
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  float10 extraout_ST0;
  float10 fVar6;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = (void *)FUN_0095fba0((int)this);
  this_01 = (void *)FUN_00885bd0('\x01');
  fStack_8 = 0.0;
  fStack_4 = 0.0;
  if (this_01 != (void *)0x0) {
    puVar1 = FUN_00894670(this_01,*(undefined4 *)((int)this + 0xc0),(undefined4 *)0x0);
    if (puVar1 != (undefined4 *)0x0) {
      if ((*(byte *)((int)this + 0x218) & 4) != 0) {
        FUN_0098d110(this);
      }
      iVar2 = *(int *)((int)this + 0x280);
      pvStack_10 = *(void **)((int)this + 0x5ac);
      iVar5 = *(int *)((int)this + 0x27c);
      piStack_14 = (int *)((uint)piStack_14 & 0xffffff00);
      fStack_18 = (*(float *)((int)this + 0x23c) - *(float *)((int)this + 0x234)) +
                  ghidra_p2f((void *)(pvStack_10));
      piStack_14 = (int *)FUN_0098b650(iVar5,iVar2,&fStack_18);
      iVar2 = FUN_0098b650(iVar5,iVar2,(float *)&pvStack_10);
      piVar4 = (int *)(iVar2 + -0x18);
      if (piVar4 != piStack_14) {
        do {
          FUN_0089cdf0(this_00,'\x01');
          FUN_008981f0(this_00,(undefined4 *)((int)this + 0x290));
          FUN_0089b1e0(this_00,*(int *)((int)this + 0xb0) + *piVar4 * 2,piVar4[1]);
          pvStack_10 = (void *)GetLineLayout((int)this_00);
          FUN_0098b940((int)this);
          fStack_18 = *(float *)((int)this + 0x230) - *(float *)((int)this + 0x5a8);
          iVar5 = 0;
          fVar6 = (((float10)(float)piVar4[5] + (float10)*(float *)((int)this + 0x234)) -
                  (float10)*(float *)((int)this + 0x5ac)) + extraout_ST0;
          fStack_1c = (float)fVar6;
          fStack_4 = (float)fVar6;
          fStack_8 = fStack_18;
          iVar2 = GetLineState((int)this_00);
          if (iVar2 != 2) {
            fStack_8 = fStack_18;
            do {
              fStack_4 = fStack_1c;
              FUN_00897640(this_00,(*(float *)((int)this + 0x238) - *(float *)((int)this + 0x230)) -
                                   (*(float *)((int)this + 0x5f8) - *(float *)((int)this + 0x5f0)),
                           fStack_18,fStack_1c);
              FUN_0089d9a0(this_00);
              iVar2 = *(int *)((int)pvStack_10 + 8) - *(int *)((int)pvStack_10 + 4) >> 1;
              fStack_c = (float)iVar2;
              if (iVar2 < 0) {
                fStack_c = fStack_c + 4.2949673e+09;
              }
              iVar2 = (int)fStack_c;
              if ((iVar5 <= (int)param_2) && ((int)param_2 <= iVar2 + iVar5)) {
                if (0 < iVar2) {
                  fVar6 = FUN_00898090(pvStack_10,(int)param_2 - iVar5,0);
                  fStack_c = 0.0;
                  pfVar3 = &param_2;
                  if (fVar6 <= (float10)0) {
                    pfVar3 = &fStack_c;
                  }
                  fStack_18 = *pfVar3;
                }
                *param_1 = fStack_18;
                param_1[1] = fStack_1c;
                return GHIDRA_UNKNOWN_RET;
              }
              fStack_1c = (float)*(int *)((int)this + 0x508) + fStack_1c;
              iVar5 = iVar5 + iVar2;
              FUN_00897640(this_00,(*(float *)((int)this + 0x238) - *(float *)((int)this + 0x230)) -
                                   (*(float *)((int)this + 0x5f8) - *(float *)((int)this + 0x5f0)),
                           *(undefined4 *)((int)this + 0x230),fStack_1c);
              FUN_0089c5d0(this_00,'\0');
              iVar2 = GetLineState((int)this_00);
            } while (iVar2 != 2);
          }
          piVar4 = piVar4 + 6;
        } while (piVar4 != piStack_14);
      }
    }
  }
  *param_1 = fStack_8;
  param_1[1] = fStack_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_1c
#undef fStack_18
#undef piStack_14
#undef pvStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_0098e690 @ 0x0098e690 (SporeApp(V2).c:890896) [frame, vcall_this]
void FUN_0098e690(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x368);
  void *this_00;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
#define fStack_364 GHIDRA_FVAR(float, 0x364)
#define fStack_360 GHIDRA_FVAR(float, 0x360)
#define fStack_35c GHIDRA_FVAR(float, 0x35c)
#define local_358 GHIDRA_FARR(undefined1, [12], 0x358)
#define puStack_34c GHIDRA_FVAR(undefined4 *, 0x34c)
#define local_278 GHIDRA_FARR(undefined2, [316], 0x278)
  
  SetInputMan(this,param_1);
  *(uint *)((int)this + 0x214) = *(uint *)((int)this + 0x214) | 5;
  this_00 = (void *)FUN_00885bd0('\x01');
  if (this_00 != (void *)0x0) {
    puVar1 = FUN_00894670(this_00,*(undefined4 *)((int)this + 0xbc),(undefined4 *)0x0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)sym_0TextStyle(local_278);
    }
    sym_4TextStyle((void *)((int)this + 0x28c),puVar1);
    piVar2 = GetFontServer('\x01');
    if (piVar2 != (int *)0x0) {
      FUN_0089a570(local_358);
      iVar3 = (**(code **)(*piVar2 + 0x18))
                        ((void *)(piVar2), (void *)((int)this + 0x28c),local_358,0xffffffff,0xffff,0xffffffff,1);
      if (iVar3 != 0) {
        fStack_360 = 0.0;
        fStack_364 = 0.0;
        FUN_008985b0((int)local_358,&fStack_360,&fStack_364);
        fStack_35c = fStack_360 - fStack_364;
        *(int *)((int)this + 0x504) = (int)fStack_35c;
      }
      FUN_0088fda0(local_358,puStack_34c);
    }
  }
  if (*(char *)((int)this + 0x20c) != '\0') {
    (**(code **)(*(int *)this + 0x90))((void *)(this));
  }
  if ((*(uint *)((int)this + 0x210) >> 7 & 1) != 0) {
    *(undefined4 *)((int)this + 0x4f0) = 1;
  }
  return;
}
#undef fStack_364
#undef fStack_360
#undef fStack_35c
#undef local_358
#undef puStack_34c
#undef local_278

// FUN_0098e7b0 @ 0x0098e7b0 (SporeApp(V2).c:890945)
int FUN_0098e7b0(int param_1)
{
  if ((*(byte *)(param_1 + 0xc) & 4) != 0) {
    FUN_0098d110((void *)(param_1 + -0x20c));
  }
  return (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x18;
}

// FUN_0098e7e0 @ 0x0098e7e0 (SporeApp(V2).c:890956)
undefined4 FUN_0098e7e0(void *this, uint param_1)
{
  if ((*(byte *)((int)this + 0xc) & 4) != 0) {
    FUN_0098d110((void *)((int)this + -0x20c));
  }
  if ((uint)((*(int *)((int)this + 0x74) - *(int *)((int)this + 0x70)) / 0x18) <= param_1) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)((int)this + 0x70) + param_1 * 0x18);
}

// FUN_0098e830 @ 0x0098e830 (SporeApp(V2).c:890970)
float10 FUN_0098e830(int param_1, uint param_2)
{
  if ((*(byte *)(param_1 + 0xc) & 4) != 0) {
    FUN_0098d110((void *)(param_1 + -0x20c));
  }
  if ((uint)((*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x18) <= param_2) {
    return (float10)0;
  }
  return (float10)*(float *)(*(int *)(param_1 + 0x70) + 0x14 + param_2 * 0x18);
}

// FUN_0098e880 @ 0x0098e880 (SporeApp(V2).c:890984)
undefined4 FUN_0098e880(void *this, uint param_1)
{
  if ((*(byte *)((int)this + 0xc) & 4) != 0) {
    FUN_0098d110((void *)((int)this + -0x20c));
  }
  if ((uint)((*(int *)((int)this + 0x74) - *(int *)((int)this + 0x70)) / 0x18) <= param_1) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)((int)this + 0x70) + 4 + param_1 * 0x18);
}

// FUN_0098e9a0 @ 0x0098e9a0 (SporeApp(V2).c:890998) [ci_lift, unknown_ret]
undefined4 FUN_0098e9a0_ghidra(void *this, undefined4 *param_1)
{
  if ((*(byte *)((int)this + 0xc) & 4) != 0) {
    FUN_0098d110((void *)((int)this + -0x20c));
  }
  *param_1 = *(undefined4 *)((int)this + 0x3a4);
  param_1[1] = *(undefined4 *)((int)this + 0x3a8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0098e9d0 @ 0x0098e9d0 (SporeApp(V2).c:891013) [ci_lift, frame]
void FUN_0098e9d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined1 *puVar7;
  uint uVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if ((*(byte *)((int)param_1 + 0x218) & 4) != 0) {
    FUN_0098d110(param_1);
  }
  local_8.s.LowPart = *(uint *)((int)param_1 + 0x268);
  *(uint *)((int)param_1 + 0x218) = *(uint *)((int)param_1 + 0x218) & 0xfffffffe;
  local_c = local_c & 0xffffff00;
  iVar3 = EA_UTFWinControls_WinTextEdit_Paragraph_TextIndexComparator(*(int *)((int)param_1 + 0x27c),*(int *)((int)param_1 + 0x280),
                       (uint *)&local_8);
  piVar9 = (int *)(iVar3 + -0x18);
  FUN_0098cd00(param_1,piVar9);
  local_8.s.LowPart = *(int *)((int)param_1 + 0x268) - *piVar9;
  iVar5 = *(int *)((int)param_1 + 0x50c);
  iVar4 = int_01db40(iVar5,*(int *)((int)param_1 + 0x510),(uint *)&local_8);
  iVar5 = (iVar4 + -4) - iVar5 >> 2;
  *(int *)((int)param_1 + 0x274) = iVar5;
  pvVar6 = (void *)FUN_0098ceb0(param_1,piVar9,iVar5,(int *)&local_8,(int *)&local_c);
  uVar8 = (*(int *)((int)param_1 + 0x268) - *piVar9) - GHIDRA_PART(uint, local_8, 0);
  *(uint *)((int)param_1 + 0x270) = uVar8;
  if (local_c == 0) {
    *(undefined4 *)((int)param_1 + 0x5f0) = 0;
  }
  else {
    fVar10 = FUN_00898090(pvVar6,uVar8,0);
    local_8.s.LowPart = (DWORD)((float)fVar10 - *(float *)((int)param_1 + 0x220));
    local_c = 0;
    puVar7 = (undefined1 *)&local_8;
    if ((float)local_8.s.LowPart <= 0.0) {
      puVar7 = (undefined1 *)&local_c;
    }
    *(undefined4 *)((int)param_1 + 0x5f0) = *(undefined4 *)puVar7;
  }
  fVar11 = *(float *)((int)param_1 + 0x490);
  if (20.0 <= fVar11) {
    if (40.0 <= fVar11) {
      fVar11 = fVar11 * 0.05;
    }
    else {
      fVar11 = 2.0;
    }
  }
  else {
    fVar11 = 1.0;
  }
  local_8.s.LowPart = *(uint *)((int)param_1 + 0x508);
  local_c = *(int *)((int)param_1 + 0x274) * local_8.s.LowPart;
  fVar2 = (float)(int)local_c;
  if ((int)local_c < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = fVar2 + *(float *)(iVar3 + -4);
  *(float *)((int)param_1 + 0x5f4) = fVar2;
  *(float *)((int)param_1 + 0x5f8) = *(float *)((int)param_1 + 0x5f0) + fVar11;
  *(float *)((int)param_1 + 0x5fc) = fVar2 + (float)(int)local_8.s.LowPart;
  if ((*(uint *)((int)param_1 + 0x218) & 2) != 0) {
    *(float *)((int)param_1 + 0x278) = *(float *)((int)param_1 + 0x5f0);
    *(uint *)((int)param_1 + 0x218) = *(uint *)((int)param_1 + 0x218) & 0xfffffffd;
  }
  FUN_00989660(param_1,'\x01');
  if (*(int *)((int)param_1 + 0x5e8) == 1) {
    uVar1 = rdtsc();
    local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
    *(int *)((int)param_1 + 0x5d8) = (int)uVar1;
  }
  else {
    QueryPerformanceCounter(&local_8);
    *(DWORD *)((int)param_1 + 0x5d8) = local_8.s.LowPart;
  }
  *(undefined4 *)((int)param_1 + 0x5e4) = 0;
  *(undefined4 *)((int)param_1 + 0x5e0) = 0;
  *(undefined4 *)((int)param_1 + 0x5dc) = local_8.s.HighPart;
  return;
}
#undef local_c
#undef local_8

// FUN_0098f120 @ 0x0098f120 (SporeApp(V2).c:891105) [frame, vcall_this]
void FUN_0098f120(int *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(byte *)(param_1 + 3) & 5) != 0) {
    FUN_0098e9d0(param_1 + -0x83);
  }
  local_c = (float)param_1[0xe9] - ((float)param_1[0xb] - (float)param_1[9]);
  local_8 = (float)param_1[0xe7];
  local_4 = (float)param_1[0xe8];
  pfVar2 = &local_c;
  if ((float)param_1[0xe7] <= local_c) {
    pfVar2 = &local_8;
  }
  local_c = (float)param_1[0xfb] - ((float)param_1[0xb] - (float)param_1[9]);
  local_8 = *pfVar2;
  pfVar1 = &local_c;
  if (local_c <= *pfVar2) {
    pfVar1 = &local_8;
  }
  local_8 = *pfVar1;
  pfVar2 = (float *)(param_1 + 0xf9);
  if (local_8 < (float)param_1[0xf9] || local_8 == (float)param_1[0xf9]) {
    pfVar2 = &local_8;
  }
  local_8 = *pfVar2;
  local_c = 0.0;
  pfVar1 = &local_c;
  if (0.0 <= *pfVar2) {
    pfVar1 = &local_8;
  }
  local_c = (float)param_1[0xea] - ((float)param_1[0xc] - (float)param_1[10]);
  local_8 = *pfVar1;
  pfVar2 = &local_c;
  if ((float)param_1[0xe8] <= local_c) {
    pfVar2 = &local_4;
  }
  local_c = (float)param_1[0xfc] - ((float)param_1[0xc] - (float)param_1[10]);
  local_4 = *pfVar2;
  pfVar3 = &local_c;
  if (local_c <= *pfVar2) {
    pfVar3 = &local_4;
  }
  local_4 = *pfVar3;
  pfVar2 = (float *)(param_1 + 0xfa);
  if (local_4 < (float)param_1[0xfa] || local_4 == (float)param_1[0xfa]) {
    pfVar2 = &local_4;
  }
  local_4 = *pfVar2;
  local_c = 0.0;
  pfVar3 = &local_c;
  if (0.0 <= *pfVar2) {
    pfVar3 = &local_4;
  }
  local_4 = *pfVar3;
  if ((*pfVar1 != (float)param_1[0xe7]) || (local_4 != (float)param_1[0xe8])) {
    (**(code **)(*param_1 + 0xd8))((void *)(param_1), &local_8);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
