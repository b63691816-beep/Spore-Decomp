/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b108b0 @ 0x00b108b0 (SporeApp(V2).c:1129262) [ci_lift, frame, unknown_ret]
undefined4 FUN_00b108b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float10 fVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)((int)param_1 + 0x308) != 0) {
    *(undefined4 *)((int)param_1 + 0x2ac) = 0;
    *(undefined4 *)((int)param_1 + 0x2b0) = DAT_01567dc0;
    *(undefined4 *)((int)param_1 + 0x2b8) = 0;
    *(undefined4 *)((int)param_1 + 700) = 0;
    *(undefined4 *)((int)param_1 + 0x2c0) = 0;
    *(undefined4 *)((int)param_1 + 0x2c4) = 0;
    *(undefined4 *)((int)param_1 + 0x2c8) = 0;
    FUN_007f2240(*(undefined4 *)((int)param_1 + 0x308),(int *)0x0);
    FUN_00b0f270(param_1,0,0,0,0,0);
    fVar2 = FUN_007f2590(&DAT_0167bc78,(byte *)"default_distance");
    local_8 = (float)fVar2;
    local_4 = 0.1;
    pfVar1 = &local_8;
    if (fVar2 <= (float10)0.1) {
      pfVar1 = &local_4;
    }
    *(float *)((int)param_1 + 0x294) = *pfVar1;
    if (*(float *)((int)param_1 + 0x294) != *(float *)((int)param_1 + 0x114)) {
      *(undefined4 *)((int)param_1 + 0x108) = *(undefined4 *)((int)param_1 + 0x10c);
      *(undefined1 *)((int)param_1 + 0xfc) = 1;
      *(undefined4 *)((int)param_1 + 0x114) = *(undefined4 *)((int)param_1 + 0x294);
    }
    FUN_007f25c0(&DAT_0167bc78,(byte *)"distance",*(undefined4 *)((int)param_1 + 0x114));
    FUN_007f25c0(&DAT_0167bc78,(byte *)"height_above_water",*(undefined4 *)((int)param_1 + 0x274));
    FUN_00b0f270(param_1,0,0,0,0,0);
    fVar2 = FUN_007f2590(&DAT_0167bc78,(byte *)"pitch");
    local_4 = (float)(fVar2 * (float10)0.017453292);
    if (fVar2 * (float10)0.017453292 != (float10)*(float *)((int)param_1 + 0x138)) {
      *(undefined4 *)((int)param_1 + 300) = *(undefined4 *)((int)param_1 + 0x130);
      *(float *)((int)param_1 + 0x138) = local_4;
      *(undefined1 *)((int)param_1 + 0x120) = 1;
    }
    fVar2 = FUN_007f2590(&DAT_0167bc78,(byte *)GIMG(0x145cd60));
    *(float *)((int)param_1 + 0x298) = (float)(fVar2 * (float10)0.017453292);
    fVar2 = FUN_007f2590(&DAT_0167bc78,(byte *)"mouse_rotate_sensitivity_y");
    *(float *)((int)param_1 + 0x29c) = (float)(fVar2 * (float10)0.17453292);
    fVar2 = FUN_007f2590(&DAT_0167bc78,(byte *)"mouse_scroll_sensitivity");
    *(float *)((int)param_1 + 0x2a4) = (float)fVar2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00b11870 @ 0x00b11870 (SporeApp(V2).c:1129714) [ci_lift]
void FUN_00b11870_ghidra(void *this, int param_1)
{
  *(int *)((int)this + 0x308) = param_1;
  if (param_1 != 0) {
    FUN_007f2240(param_1,(int *)0x24a4f5a);
    FUN_00b108b0(this);
  }
  return;
}

// FUN_00f51680 @ 0x00f51680 (SporeApp(V2).c:1804674) [code_label, frame, vcall_this]
#undef DAT_016c9054
#undef _DAT_016c9050
#undef _DAT_016c9198
#undef _DAT_016c919c
#undef _DAT_016c91a0
#undef _DAT_016c91d0
#undef _DAT_016c91d4
#undef _DAT_016c91d8
#undef _DAT_016c91dc
#undef _DAT_016c91e0
#undef _DAT_016c91e4
#define DAT_016c9054 (*(undefined4 *)GIMG(0x16c9054))
#define _DAT_016c9050 (*(undefined4 *)GIMG(0x16c9050))
#define _DAT_016c9198 (*(undefined4 *)GIMG(0x16c9198))
#define _DAT_016c919c (*(undefined4 *)GIMG(0x16c919c))
#define _DAT_016c91a0 (*(undefined4 *)GIMG(0x16c91a0))
#define _DAT_016c91d0 (*(undefined4 *)GIMG(0x16c91d0))
#define _DAT_016c91d4 (*(undefined4 *)GIMG(0x16c91d4))
#define _DAT_016c91d8 (*(undefined4 *)GIMG(0x16c91d8))
#define _DAT_016c91dc (*(undefined4 *)GIMG(0x16c91dc))
#define _DAT_016c91e0 (*(undefined4 *)GIMG(0x16c91e0))
#define _DAT_016c91e4 (*(undefined4 *)GIMG(0x16c91e4))
void FUN_00f51680(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x70);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_00f51ec9();
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int *piVar5;
  void *this_00;
  int iVar6;
  float *pfVar7;
  float fVar8;
  bool bVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  local_68 = 0.0;
  local_6c = 0.0;
  if ((0.0 < ABS(param_1)) &&
     (fVar12 = *(float *)((int)this + 0x15c) + param_1, fVar12 != *(float *)((int)this + 0x15c))) {
    *(float *)((int)this + 0x15c) = fVar12;
    *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
    *(undefined1 *)((int)this + 0x144) = 1;
  }
  if (0.0 < ABS(param_2)) {
    local_30 = *(float *)((int)this + 0x138) + param_2;
    local_60 = *(float *)((int)this + 0x2b0);
    if (local_30 <= *(float *)((int)this + 0x2ac)) {
      local_30 = *(float *)((int)this + 0x2ac);
    }
    if (local_60 <= local_30) {
      local_30 = local_60;
    }
    if (local_30 != *(float *)((int)this + 0x138)) {
      *(float *)((int)this + 0x138) = local_30;
      *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
      *(undefined1 *)((int)this + 0x120) = 1;
    }
  }
  if ((*(uint *)((int)this + 0x31c) >> 0x11 & 1) != 0) {
    return;
  }
  if (*(int *)((int)this + 0x308) == 0) {
    _DAT_016c9050 = 0;
    DAT_016c9054 = 0;
    return;
  }
  if (*(char *)((int)this + 0x168) != '\0') {
    _DAT_016c9050 = 0;
    DAT_016c9054 = 0;
    return;
  }
  local_64 = 0.0;
  if (*(int *)((int)this + 0x33c) == 0) {
    if ((*(char *)((int)this + 0x364) == '\0') ||
       ((((*(uint *)((int)this + 0x328) >> 8 & 1) == 0 &&
         ((*(uint *)((int)this + 0x324) >> 0x17 & 1) == 0)) &&
        ((*(uint *)((int)this + 800) >> 6 & 1) == 0)))) {
      _DAT_016c91e4 = 0.0;
    }
    else {
      _DAT_016c91e4 = _DAT_016c91e4 + param_4;
      fVar10 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_016c91e4);
      local_6c = (float)-(fVar10 * (float10)*(float *)((int)this + 0x36c));
    }
    if ((*(char *)((int)this + 0x364) == '\0') ||
       ((((*(uint *)((int)this + 0x328) >> 2 & 1) == 0 &&
         ((*(uint *)((int)this + 0x324) >> 0x13 & 1) == 0)) &&
        ((*(uint *)((int)this + 800) >> 8 & 1) == 0)))) {
      _DAT_016c91e0 = 0.0;
    }
    else {
      _DAT_016c91e0 = _DAT_016c91e0 + param_4;
      fVar10 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_016c91e0);
      local_6c = (float)(fVar10 * (float10)*(float *)((int)this + 0x36c) + (float10)local_6c);
    }
    if ((*(char *)((int)this + 0x364) == '\0') ||
       ((((*(uint *)((int)this + 0x328) >> 6 & 1) == 0 &&
         ((*(uint *)((int)this + 0x324) >> 4 & 1) == 0)) &&
        ((*(uint *)((int)this + 800) >> 7 & 1) == 0)))) {
      _DAT_016c91dc = 0.0;
    }
    else {
      _DAT_016c91dc = _DAT_016c91dc + param_4;
      fVar10 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_016c91dc);
      local_68 = (float)-(fVar10 * (float10)*(float *)((int)this + 0x36c));
    }
    if ((*(char *)((int)this + 0x364) == '\0') ||
       ((((*(uint *)((int)this + 0x328) >> 4 & 1) == 0 &&
         ((*(uint *)((int)this + 0x324) >> 1 & 1) == 0)) &&
        ((*(uint *)((int)this + 800) >> 5 & 1) == 0)))) {
      _DAT_016c91d8 = 0.0;
    }
    else {
      _DAT_016c91d8 = _DAT_016c91d8 + param_4;
      fVar10 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_016c91d8);
      local_68 = (float)(fVar10 * (float10)*(float *)((int)this + 0x36c) + (float10)local_68);
    }
    if ((*(char *)((int)this + 0x13) != '\0') ||
       ((*(char *)((int)this + 0x364) != '\0' &&
        (((*(uint *)((int)this + 0x328) >> 0xb & 1) != 0 ||
         ((*(uint *)((int)this + 0x330) >> 0x1b & 1) != 0)))))) {
      param_3 = *(float *)((int)this + 0x2a0);
      *(undefined1 *)((int)this + 0x12) = 1;
    }
    if ((*(char *)((int)this + 0x14) != '\0') ||
       ((*(char *)((int)this + 0x364) != '\0' &&
        (((*(uint *)((int)this + 0x328) >> 0xd & 1) != 0 ||
         ((*(uint *)((int)this + 0x330) >> 0x1d & 1) != 0)))))) {
      param_3 = -*(float *)((int)this + 0x2a0);
      *(undefined1 *)((int)this + 0x12) = 1;
    }
  }
  if ((*(char *)((int)this + 0x15) == '\0') &&
     ((*(char *)((int)this + 0x364) == '\0' ||
      (((*(int *)((int)this + 0x33c) != 0 || ((*(uint *)((int)this + 0x330) >> 0x1e & 1) == 0)) &&
       ((*(int *)((int)this + 0x33c) != 1 || ((*(uint *)((int)this + 800) >> 7 & 1) == 0)))))))) {
    _DAT_016c91d4 = 0.0;
  }
  else {
    _DAT_016c91d4 = _DAT_016c91d4 + param_4;
    fVar10 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_016c91d4);
    local_64 = (float)(fVar10 * (float10)*(float *)((int)this + 0x370));
  }
  if ((*(char *)((int)this + 0x16) == '\0') &&
     ((*(char *)((int)this + 0x364) == '\0' ||
      (((*(int *)((int)this + 0x33c) != 0 || ((*(uint *)((int)this + 0x330) >> 0x1c & 1) == 0)) &&
       ((*(int *)((int)this + 0x33c) != 1 || ((*(uint *)((int)this + 800) >> 5 & 1) == 0)))))))) {
    _DAT_016c91d0 = 0.0;
  }
  else {
    _DAT_016c91d0 = _DAT_016c91d0 + param_4;
    fVar10 = FUN_00b0f060(0.0,*(float *)((int)this + 0x368),_DAT_016c91d0);
    local_64 = (float)((float10)local_64 - fVar10 * (float10)*(float *)((int)this + 0x370));
  }
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"alt_zoom_threshold");
  local_60 = (float)fVar10;
  if (0.0 < *(float *)((int)this + 0x260)) {
    local_58 = *(float *)((int)this + 0x260) - param_4;
    local_5c = 0.0;
    pfVar7 = &local_5c;
    if (0.0 <= local_58) {
      pfVar7 = &local_58;
    }
    *(float *)((int)this + 0x260) = *pfVar7;
  }
  if (((0.0 < param_3) && (*(char *)((int)this + 0x169) == '\0')) &&
     (*(float *)((int)this + 0x10c) <= (float)fVar10)) {
    if (*(float *)((int)this + 0x260) == 0.0) {
      *(undefined1 *)((int)this + 0x169) = 1;
      *(undefined4 *)((int)this + 0x260) = 0xbf800000;
    }
    else if (*(float *)((int)this + 0x260) < 0.0) {
      fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"alt_zoom_timer");
      *(float *)((int)this + 0x260) = (float)fVar10;
    }
  }
  if (((param_3 < 0.0) && (*(char *)((int)this + 0x169) != '\0')) &&
     (local_60 <= *(float *)((int)this + 0x10c))) {
    *(undefined1 *)((int)this + 0x169) = 0;
  }
  FUN_00f4f000(this,local_68,local_6c,param_3,local_64,param_4);
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"keyboard_scroll_x");
  local_68 = (float)fVar10;
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"keyboard_scroll_y");
  local_6c = (float)fVar10;
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)GIMG(0x145cd60));
  *(float *)((int)this + 0x298) = (float)(fVar10 * (float10)0.017453292);
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"mouse_rotate_sensitivity_y");
  *(float *)((int)this + 0x29c) = (float)(fVar10 * (float10)0.13962634);
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"mouse_scroll_sensitivity");
  *(float *)((int)this + 0x2a4) = (float)fVar10;
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"distance");
  local_58 = (float)fVar10;
  local_5c = 0.1;
  pfVar7 = &local_58;
  if (fVar10 <= (float10)0.1) {
    pfVar7 = &local_5c;
  }
  local_58 = *pfVar7;
  if ((1.5258789e-05 < ABS(*(float *)((int)this + 0x114) - local_58)) &&
     (local_58 != *(float *)((int)this + 0x114))) {
    *(float *)((int)this + 0x114) = local_58;
    *(undefined4 *)((int)this + 0x108) = *(undefined4 *)((int)this + 0x10c);
    *(undefined1 *)((int)this + 0xfc) = 1;
  }
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)GIMG(0x145cfe8));
  local_58 = (float)fVar10;
  local_5c = 0.1;
  pfVar7 = &local_58;
  if (fVar10 <= (float10)0.1) {
    pfVar7 = &local_5c;
  }
  *(float *)((int)this + 0x2b4) = *pfVar7;
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"max_pitch");
  *(float *)((int)this + 0x2b0) = (float)(fVar10 * (float10)0.017453292);
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"min_pitch");
  *(float *)((int)this + 0x2ac) = (float)(fVar10 * (float10)0.017453292);
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"pitch");
  local_5c = *(float *)((int)this + 0x2ac);
  local_58 = *(float *)((int)this + 0x2b0);
  local_30 = (float)(fVar10 * (float10)0.017453292);
  if ((float)(fVar10 * (float10)0.017453292) <= local_5c) {
    local_30 = local_5c;
  }
  if (local_58 <= local_30) {
    local_30 = local_58;
  }
  if ((1.5258789e-05 < ABS(*(float *)((int)this + 0x138) - local_30)) &&
     (local_30 != *(float *)((int)this + 0x138))) {
    *(float *)((int)this + 0x138) = local_30;
    *(undefined4 *)((int)this + 300) = *(undefined4 *)((int)this + 0x130);
    *(undefined1 *)((int)this + 0x120) = 1;
  }
  if (*(char *)((int)this + 0x11) == '\0') {
    if (DAT_016c91cd == '\0') {
      piVar5 = (int *)FUN_0067dcf0();
      cVar4 = (**(code **)(*piVar5 + 0x54))((void *)(piVar5));
      bVar9 = false;
      if (cVar4 != '\0') goto LAB_00f51ec9;
    }
    else {
LAB_00f51ec9: ;
      bVar9 = true;
    }
    if ((*(char *)((int)this + 0x10) != '\0') && (bVar9)) {
      piVar5 = (int *)FUN_00957f30();
      piVar5 = (int *)(**(code **)(*piVar5 + 4))((void *)(piVar5));
      cVar4 = (**(code **)(*piVar5 + 0xfc))((void *)(piVar5), 1);
      if (cVar4 != '\0') {
        fVar10 = FUN_007f2590(&DAT_016c90d8,&DAT_0145ce24);
        local_58 = (float)(fVar10 * (float10)0.017453292);
        if (((float10)0 <
             ABS((float10)*(float *)((int)this + 0x15c) - fVar10 * (float10)0.017453292)) &&
           (local_58 != *(float *)((int)this + 0x15c))) {
          *(float *)((int)this + 0x15c) = local_58;
          *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
          *(undefined1 *)((int)this + 0x144) = 1;
        }
        fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"anchor_delta_x");
        fStack_54 = (float)-fVar10;
        fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"anchor_delta_y");
        fStack_50 = (float)-fVar10;
        if ((fStack_54 != 0.0) || (fStack_50 != 0.0)) {
          local_68 = *(float *)((int)this + 0x2a8) * fStack_54 * param_4 + local_68;
          local_6c = local_6c - *(float *)((int)this + 0x2a8) * fStack_50 * param_4;
        }
      }
    }
  }
  else {
    piVar5 = (int *)FUN_0067dd10();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
    this_00 = (void *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
    FUN_007c4010(this_00,(uint *)&local_30);
    fVar8 = (float)(((int)fStack_28 + (int)local_30) / 2);
    fVar12 = (float)(((int)fStack_24 + (int)fStack_2c) / 2);
    local_60 = fVar12;
    local_5c = fVar8;
    piVar5 = (int *)SP_Renderer();
    iVar6 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
    local_58 = (float)(*(int *)(iVar6 + 0xc) - (int)fVar12);
    fVar12 = (float)(*(int *)(iVar6 + 8) - (int)fVar8) / (float)(int)local_5c;
    local_68 = ABS(fVar12) * *(float *)((int)this + 0x2a4) * fVar12 + local_68;
    local_6c = local_6c -
               ((float)(int)local_58 / (float)(int)local_60) *
               ABS((float)(int)local_58 / (float)(int)local_60) * *(float *)((int)this + 0x2a4);
  }
  fVar10 = FUN_007f2590(&DAT_016c90d8,(byte *)"keyboard_rotate");
  if (((float10)0 < ABS(fVar10 * (float10)0.017453292)) &&
     (fVar12 = *(float *)((int)this + 0x15c) + (float)(fVar10 * (float10)0.017453292),
     fVar12 != *(float *)((int)this + 0x15c))) {
    *(float *)((int)this + 0x15c) = fVar12;
    *(undefined4 *)((int)this + 0x150) = *(undefined4 *)((int)this + 0x154);
    *(undefined1 *)((int)this + 0x144) = 1;
  }
  if ((local_68 == 0.0) && (local_6c == 0.0)) {
    bVar9 = DAT_016c91cc != '\0';
    DAT_016c91cc = '\0';
    if (bVar9) {
      bVar9 = true;
      bVar1 = true;
      DAT_016c91cc = '\0';
      goto LAB_00f5207e;
    }
  }
  else {
    DAT_016c91cc = '\x01';
  }
  bVar1 = false;
  bVar9 = false;
LAB_00f5207e: ;
  if (bVar9) {
    local_68 = DAT_016c91c8 * DAT_015b0a88;
    local_6c = DAT_016c91c4 * DAT_015b0a88;
  }
  if ((DAT_016c91cc != '\0') || (bVar9)) {
    fVar10 = (float10)*(float *)((int)this + 0x154) * (float10)0.5;
    fStack_44 = -local_6c;
    fStack_48 = -local_68;
    fVar11 = (float10)fsin(fVar10);
    fStack_40 = 0.0;
    local_58 = (float)fVar11;
    fVar10 = (float10)fcos(fVar10);
    fStack_2c = local_58 * _DAT_016c919c;
    fStack_28 = local_58 * _DAT_016c91a0;
    local_30 = local_58 * _DAT_016c9198;
    fStack_24 = (float)fVar10;
    DAT_016c91c4 = local_6c;
    DAT_016c91c8 = local_68;
    fStack_20 = local_30;
    fStack_1c = fStack_2c;
    fStack_18 = fStack_28;
    fStack_14 = fStack_24;
    pfVar7 = (float *)FUN_007dcb00(&local_30,(float *)((int)this + 0xac),&fStack_20);
    pfVar7 = (float *)FUN_0059aed0(afStack_3c,&fStack_48,pfVar7);
    fVar12 = *pfVar7;
    fVar8 = pfVar7[1];
    fVar13 = pfVar7[2];
    pfVar7 = (float *)FUN_00f4faa0((int)this);
    fStack_48 = *pfVar7 - fVar12;
    fStack_44 = pfVar7[1] - fVar8;
    fStack_40 = pfVar7[2] - fVar13;
    FUN_00449c20(&fStack_54,&fStack_48);
    if ((fStack_54 != *(float *)((int)this + 0x6c)) ||
       ((fStack_50 != *(float *)((int)this + 0x70) || (fStack_4c != *(float *)((int)this + 0x74)))))
    {
      *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x54);
      *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x58);
      *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x5c);
      *(float *)((int)this + 0x6c) = fStack_54;
      *(float *)((int)this + 0x70) = fStack_50;
      *(float *)((int)this + 0x74) = fStack_4c;
      *(undefined1 *)((int)this + 0x3c) = 1;
    }
    piVar5 = (int *)FUN_00f48aa0();
    if (piVar5 != (int *)0x0) {
      pfVar7 = &fStack_54;
      iVar6 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
      fVar10 = FUN_00f927c0(iVar6,pfVar7);
      local_60 = (float)fVar10;
      fVar10 = FUN_00f987f0((int)piVar5);
      local_58 = (float)fVar10;
      pfVar7 = &local_58;
      if (fVar10 <= (float10)local_60) {
        pfVar7 = &local_60;
      }
      fVar12 = *(float *)((int)this + 0x2b4) + *pfVar7;
      if (fVar12 != *(float *)((int)this + 0x30)) {
        *(float *)((int)this + 0x30) = fVar12;
        *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x28);
        *(undefined1 *)((int)this + 0x18) = 1;
      }
      FUN_00f9c960(&fStack_20,&fStack_54,(float *)((int)this + 0xac));
      cSPQuaternion_SetTarget_2f9e20((void *)((int)this + 0x90),&fStack_20,'\0');
    }
    uVar2 = DAT_015b0a84;
    if (bVar1) {
      *(undefined4 *)((int)this + 0x44) = DAT_015b0a84;
      *(float *)((int)this + 0x84) = *(float *)((int)this + 0x84) * 0.0;
      *(float *)((int)this + 0x88) = *(float *)((int)this + 0x88) * 0.0;
      *(float *)((int)this + 0x8c) = *(float *)((int)this + 0x8c) * 0.0;
      *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x6c);
      *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x70);
      *(undefined4 *)((int)this + 0x40) = 0;
      *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x74);
      *(undefined1 *)((int)this + 0x3c) = 0;
      *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x30);
      uVar3 = DAT_015b0a84;
      *(undefined4 *)((int)this + 0x20) = uVar2;
      *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) * 0.0;
      *(undefined4 *)((int)this + 0x1c) = 0;
      *(undefined1 *)((int)this + 0x18) = 0;
      FUN_00b10de0((void *)((int)this + 0x90),uVar3);
      _DAT_016c9050 = 0;
      DAT_016c9054 = 0;
      return;
    }
  }
  _DAT_016c9050 = 0;
  DAT_016c9054 = 0;
  return;
}
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef afStack_3c
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef DAT_016c9054
#undef _DAT_016c9050
#undef _DAT_016c9198
#undef _DAT_016c919c
#undef _DAT_016c91a0
#undef _DAT_016c91d0
#undef _DAT_016c91d4
#undef _DAT_016c91d8
#undef _DAT_016c91dc
#undef _DAT_016c91e0
#undef _DAT_016c91e4
#define DAT_016c9054 (*(int *)GIMG(0x16c9054))
