/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f493d0 @ 0x00f493d0 (SporeApp(V2).c:1800666) [ci_lift, frame, vcall_this]
void FUN_00f493d0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  undefined8 uVar6;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  this_00 = param_1;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,0,1);
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x78) = 0;
  if (0 < (int)param_1) {
    uVar6 = FUN_00a6ec40(*(void **)(*(int *)((int)this + 0xc) + 0x110),0,(char *)*puVar1);
    *(undefined8 *)(*(int *)((int)this + 0xc) + 0x20) = uVar6;
  }
  puVar1 = (undefined4 *)OptionArguments(this_00,"draw",(int *)&param_1,1,3);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = EA_ArgScript_ParseEnum((char *)*puVar1,&PTR_DAT_0148de68);
    *(char *)(*(int *)((int)this + 0xc) + 0x28) = (char)uVar2;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x74) = 0;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x80) = 0;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x7c) = 0;
    if (1 < (int)param_1) {
      if (*(char *)(*(int *)((int)this + 0xc) + 0x28) == '\x03') {
        fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
        uStack_18 = 0xc0000000;
        fStack_10 = (float)fVar5;
        if ((float)fVar5 <= -2.0) {
          fStack_10 = -2.0;
        }
        if (1.0 <= fStack_10) {
          fStack_10 = 1.0;
        }
        *(float *)(*(int *)((int)this + 0xc) + 0x74) = fStack_10;
      }
      else {
        fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
        fStack_14 = (float)fVar5;
        if ((float)fVar5 <= -1.0) {
          fStack_14 = -1.0;
        }
        if (1.0 <= fStack_14) {
          fStack_14 = 1.0;
        }
        *(float *)(*(int *)((int)this + 0xc) + 0x7c) = fStack_14;
        fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[2]);
        uStack_18 = 0x3f800000;
        fStack_10 = (float)fVar5;
        if ((float)fVar5 <= -1.0) {
          fStack_10 = -1.0;
        }
        if (1.0 <= fStack_10) {
          fStack_10 = 1.0;
        }
        *(float *)(*(int *)((int)this + 0xc) + 0x80) = fStack_10;
      }
    }
  }
  pfVar3 = (float *)EA_ArgScript_cArguments_OptionArguments(this_00,"vary",1);
  if (pfVar3 != (float *)0x0) {
    fVar5 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar3,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x78) = (float)fVar5;
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"offset",1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa4))((void *)(*(int *)((int)this + 4)), &uStack_18,*puVar1);
    iVar4 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar4 + 0x6c) = *puVar1;
    *(undefined4 *)(iVar4 + 0x70) = puVar1[1];
  }
  puVar1 = (undefined4 *)OptionArguments(this_00,"gaussian",(int *)&param_1,0,1);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x29) = 1;
    if (param_1 == &DAT_00000001) {
      fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
      *(float *)(*(int *)((int)this + 0xc) + 0x2c) = (float)fVar5;
    }
    else {
      *(undefined4 *)(*(int *)((int)this + 0xc) + 0x2c) = 0x3f800000;
    }
  }
  iVar4 = EA_ArgScript_cArguments_OptionArguments(this_00,"cube",0);
  if (iVar4 != 0) {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0xd8) = 1;
  }
  return;
}
#undef uStack_18
#undef fStack_14
#undef fStack_10

// FUN_00f49780 @ 0x00f49780 (SporeApp(V2).c:1800762) [ci_lift, code_label, regvars, vcall_this]
void FUN_00f49780_ghidra(void *this, void *param_1)
{
  extern uint LAB_00f4991b();
  char cVar1;
  int iVar2;
  void *this_00;
  undefined4 *puVar3;
  undefined4 uVar4;
  bool bVar5;
  bool bVar6;
  float10 fVar7;
  undefined1 *unaff_retaddr;
  
  this_00 = param_1;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,0,0x7fffffff);
  uVar4 = EA_ArgScript_ParseEnum((char *)*puVar3,&PTR_DAT_0148de48);
  *(char *)(*(int *)((int)this + 0xc) + 0xa8) = (char)uVar4;
  if ((*(char *)(*(int *)((int)this + 0xc) + 0xa8) == '\x03') && (param_1 == (void *)0x3)) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    *(float *)(*(int *)((int)this + 0xc) + 0xac) = (float)fVar7;
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[2]);
    *(float *)(*(int *)((int)this + 0xc) + 0xb0) = (float)fVar7;
  }
  else if (param_1 == (void *)0x2) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    *(float *)(*(int *)((int)this + 0xc) + 0xac) = (float)fVar7;
  }
  else {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0xa8) = 0;
  }
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0xb4) = 0;
  param_1 = (void *)0x0;
  puVar3 = (undefined4 *)OptionArguments(this_00,"falloff",(int *)&param_1,1,2);
  if (puVar3 != (undefined4 *)0x0) {
    if (0 < (int)param_1) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
      *(float *)(*(int *)((int)this + 0xc) + 0xb8) = (float)fVar7;
    }
    if (1 < (int)param_1) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
      *(float *)(*(int *)((int)this + 0xc) + 0xbc) = (float)fVar7;
      param_1 = unaff_retaddr;
    }
    iVar2 = *(int *)((int)this + 0xc);
    cVar1 = *(char *)(iVar2 + 0xa8);
    if (cVar1 == '\x03') {
      if ((param_1 != (undefined1 *)0x2) ||
         (*(float *)(iVar2 + 0xac) < *(float *)(iVar2 + 0xb8) ||
          *(float *)(iVar2 + 0xac) == *(float *)(iVar2 + 0xb8))) goto LAB_00f4991b;
      bVar6 = *(float *)(iVar2 + 0xbc) == *(float *)(iVar2 + 0xb0);
      bVar5 = *(float *)(iVar2 + 0xbc) < *(float *)(iVar2 + 0xb0);
    }
    else if (cVar1 == '\x01') {
      if (param_1 != &DAT_00000001) goto LAB_00f4991b;
      bVar6 = *(float *)(iVar2 + 0xac) == *(float *)(iVar2 + 0xb8);
      bVar5 = *(float *)(iVar2 + 0xac) < *(float *)(iVar2 + 0xb8);
    }
    else {
      if ((cVar1 != '\x02') || (param_1 != &DAT_00000001)) goto LAB_00f4991b;
      bVar6 = *(float *)(iVar2 + 0xb8) == *(float *)(iVar2 + 0xac);
      bVar5 = *(float *)(iVar2 + 0xb8) < *(float *)(iVar2 + 0xac);
    }
    if (!bVar5 && !bVar6) {
      *(undefined1 *)(iVar2 + 0xb4) = 1;
    }
  }
LAB_00f4991b: ;
  *(float *)(*(int *)((int)this + 0xc) + 0xb8) =
       (*(float *)(*(int *)((int)this + 0xc) + 0xb8) + 1.0) * 0.5;
  *(float *)(*(int *)((int)this + 0xc) + 0xac) =
       (*(float *)(*(int *)((int)this + 0xc) + 0xac) + 1.0) * 0.5;
  *(float *)(*(int *)((int)this + 0xc) + 0xb0) =
       (*(float *)(*(int *)((int)this + 0xc) + 0xb0) + 1.0) * 0.5;
  *(float *)(*(int *)((int)this + 0xc) + 0xbc) =
       (*(float *)(*(int *)((int)this + 0xc) + 0xbc) + 1.0) * 0.5;
  return;
}

// FUN_00f49cf0 @ 0x00f49cf0 (SporeApp(V2).c:1800871) [vcall_this]
void FUN_00f49cf0(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = iVar1;
  OnRegister_021cf0(this,param_1,param_2);
  *(undefined4 *)((int)this + 0x148) = *(undefined4 *)((int)this + 0x30);
  FUN_00fd9450(this,(int)this + 0x38);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushRibbon",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148dee8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_ribbon_015b09f8,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushIntensity",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148df34;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_intensity_015b09bc,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushIntensity255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148df34;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_intensity255_015b09c0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushSize",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148df4c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b09c4,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushSpacing",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148df64;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_spacing_015b09ec,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushLife",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148df7c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b09cc,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushRate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148df94;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b09d0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushTexture",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148dfac;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_texture_015b09d4,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushFilter",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148dfd0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_filter_015b09d8,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushCond",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148dfe8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b09dc,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushFractalCond",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_pfnAPC_010829f0_0148e000;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_fractalCond_015b09e8,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushFractalCondRange",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_pfnAPC_010829f0_0148e000;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_fractalCondRange_015b09f0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushCondRange",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148e018;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_condRange_015b09e0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushGradientCondRange",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148e030;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_gradientCondRange_015b09e4,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BrushRotate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e048;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_rotate_015b09f4,puVar2);
  return;
}

// FUN_00f4ac10 @ 0x00f4ac10 (SporeApp(V2).c:1801361) [ci_lift, regvars, vcall_this]
void FUN_00f4ac10_ghidra(undefined4 param_1, int *param_2)
{
  undefined4 *puVar1;
  int *unaff_EDI;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x160,"ArgScript/BrushEffect",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_LAB_0148dec4;
    puVar1[0xe] = 0xb51bc6;
    FUN_00f49040(puVar1 + 0x10);
    puVar1[0x54] = &_Src_01667bac;
    puVar1[0x55] = &_Src_01667bac;
    puVar1[0x56] = &DAT_01667bad;
  }
  (**(code **)(*param_2 + 0x14))((void *)(param_2), PTR_s_brush_015b09a4,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x160,"ArgScript/BrushEffect",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_LAB_0148dec4;
    puVar1[0xe] = 0xb51bc6;
    FUN_00f49040(puVar1 + 0x10);
    puVar1[0x54] = &_Src_01667bac;
    puVar1[0x55] = &_Src_01667bac;
    puVar1[0x56] = &DAT_01667bad;
  }
  (**(code **)(*param_2 + 0x14))((void *)(param_2), PTR_s_spBrush_015b09a8,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupBrush",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_0148dea8;
  }
  (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), PTR_s_brushEffect_015b099c,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupBrush",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_0148dea8;
  }
  (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), PTR_s_brush_015b09a4,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupBrush",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_0148dea8;
  }
  (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), PTR_s_spBrushEffect_015b09a0,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupBrush",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_0148dea8;
  }
  (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), PTR_s_spBrush_015b09a8,puVar1);
  return;
}

// FUN_00f4adf0 @ 0x00f4adf0 (SporeApp(V2).c:1801436) [ci_lift, vcall_this]
void FUN_00f4adf0_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 8,0xc);
  FUN_0093a800(param_1,(uint *)(param_3 + 0x18),1,0);
  FUN_0093a6c0(param_1,param_3 + 0x20,1);
  FUN_0093ac80(param_1);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x24),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x28),1,0);
  FUN_007d27d0(param_1,(int *)(param_3 + 0x2c));
  FUN_007d27d0(param_1,(int *)(param_3 + 0x40));
  FUN_0093ac80(param_1);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x58),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x5c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x60),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 100,8);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x6c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x70),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x74),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x78),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x7c),1,0);
  FUN_0093ac80(param_1);
  FUN_0093ac80(param_1);
  FUN_0093a6c0(param_1,param_3 + 0x82,1);
  FUN_0093a6c0(param_1,param_3 + 0x83,1);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x84),1,0);
  FUN_007d27d0(param_1,(int *)(param_3 + 0x88));
  FUN_0093a780(param_1,(uint *)(param_3 + 0x9c),1,0);
  FUN_0093a6c0(param_1,param_3 + 0xa0,1);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xa4),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xa8),1,0);
  FUN_0093a6c0(param_1,param_3 + 0xac,1);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xb0),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xb4),1,0);
  FUN_0093a6c0(param_1,param_3 + 0xb8,1);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xbc),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xc0),1,0);
  FUN_0093a6c0(param_1,param_3 + 0xc4,1);
  FUN_0093a780(param_1,(uint *)(param_3 + 200),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xcc),1,0);
  FUN_0093ac80(param_1);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 0xd4,0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 0xe0,0xc);
  FUN_0093ac80(param_1);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xf0),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xf4),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xf8),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xfc),1,0);
  FUN_0093ac80(param_1);
  return;
}
