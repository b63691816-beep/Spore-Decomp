/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f53b60 @ 0x00f53b60 (SporeApp(V2).c:1805715) [code_label, frame, vcall_this]
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#define DAT_016c9234 (*(float *)GIMG(0x16c9234))
#define DAT_016c9238 (*(float *)GIMG(0x16c9238))
#define DAT_016c923c (*(float *)GIMG(0x16c923c))
void FUN_00f53b60(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00f53ef4();
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00838320(param_1,0);
  local_10 = DAT_016c923c;
  local_14 = DAT_016c9238;
  local_18 = DAT_016c9234;
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 & 0xffffffef;
  local_c = local_18;
  local_8 = local_14;
  local_4 = local_10;
  uVar4 = HasFlag(param_1,"point");
  if ((char)uVar4 == '\0') {
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"square",1);
    if (puVar5 != (undefined4 *)0x0) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
      fVar2 = (float)fVar7;
      if ((local_18 != DAT_015b0be8) && (local_18 != -DAT_015b0be8)) {
        local_18 = local_18 - fVar2;
        local_14 = local_14 - fVar2;
        local_c = local_c + fVar2;
        local_8 = local_8 + fVar2;
      }
      goto LAB_00f53f1e;
    }
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"quad",1);
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 0xa4))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
      if ((local_18 != DAT_015b0be8) && (local_18 != -DAT_015b0be8)) {
        local_18 = local_18 - local_24;
        local_14 = local_14 - fStack_20;
        local_c = local_c + local_24;
        local_8 = local_8 + fStack_20;
      }
      goto LAB_00f53f1e;
    }
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"cube",1);
    if (puVar5 != (undefined4 *)0x0) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
      FUN_006e9910(&local_18,(float)fVar7);
      goto LAB_00f53f1e;
    }
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"box",1);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"circle",1);
      if (puVar5 != (undefined4 *)0x0) {
        puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
        *puVar1 = *puVar1 | 0x10;
        fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
        FUN_00a9a1c0(&local_18,(float)fVar7,(float)fVar7,0.0);
        goto LAB_00f53f1e;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"sphere",1);
      if (puVar5 != (undefined4 *)0x0) {
        puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
        *puVar1 = *puVar1 | 0x10;
        fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
        FUN_006e9910(&local_18,(float)fVar7);
        goto LAB_00f53f1e;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"ellipse",1);
      if (puVar5 != (undefined4 *)0x0) {
  LAB_00f53ef4: ;
        puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
        *puVar1 = *puVar1 | 0x10;
        goto LAB_00f53efb;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"ellipsoid",1);
      if (puVar5 != (undefined4 *)0x0) goto LAB_00f53ef4;
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"ring",2);
      if (puVar5 != (undefined4 *)0x0) {
        fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
        fVar8 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)puVar5[1],0.0);
        *(float *)(*(int *)((int)this + 0xc) + 0x68) = (float)fVar8;
        FUN_00a9a1c0(&local_18,(float)fVar7,(float)fVar7,0.0);
        goto LAB_00f53f1e;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"torus",2);
      if (puVar5 == (undefined4 *)0x0) goto LAB_00f53f1e;
      (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
      fVar7 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)puVar5[1],0.0);
      *(float *)(*(int *)((int)this + 0xc) + 0x68) = (float)fVar7;
    }
    else {
  LAB_00f53efb: ;
      (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
    }
    FUN_00a93c60(&local_18,&local_24);
  }
LAB_00f53f1e: ;
  puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"offset",1);
  if (puVar5 != (undefined4 *)0x0) {
    pfVar6 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
    if ((local_18 != DAT_015b0be8) && (local_18 != -DAT_015b0be8)) {
      local_c = *pfVar6 + local_c;
      local_18 = *pfVar6 + local_18;
      local_14 = pfVar6[1] + local_14;
      local_8 = pfVar6[1] + local_8;
      local_10 = pfVar6[2] + local_10;
      local_4 = pfVar6[2] + local_4;
    }
  }
  iVar3 = *(int *)((int)this + 0xc);
  *(float *)(iVar3 + 0x5c) = local_c;
  *(float *)(iVar3 + 0x60) = local_8;
  *(float *)(iVar3 + 100) = local_4;
  *(float *)(iVar3 + 0x50) = local_18;
  *(float *)(iVar3 + 0x54) = local_14;
  *(float *)(iVar3 + 0x58) = local_10;
  uVar4 = HasFlag(param_1,"scaleCloud");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x800;
  }
  uVar4 = HasFlag(param_1,"resetIncoming");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x4000000;
  }
  return;
}
#undef local_24
#undef fStack_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#define DAT_016c9234 (*(undefined4 *)GIMG(0x16c9234))
#define DAT_016c9238 (*(undefined4 *)GIMG(0x16c9238))
#define DAT_016c923c (*(undefined4 *)GIMG(0x16c923c))

// FUN_00f54ef0 @ 0x00f54ef0 (SporeApp(V2).c:1806169) [vcall_this]
#undef PTR_s_mapEmitColour_015b0b78
#define PTR_s_mapEmitColour_015b0b78 (*(undefined * *)GIMG(0x15b0b78))
void FUN_00f54ef0(void *this, undefined4 param_1, int param_2)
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
  FUN_00fd9450(this,(int)this + 0x38);
  *(undefined4 *)((int)this + 0x2a8) = *(undefined4 *)((int)this + 0x30);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e930;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_color_015b0af8,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudColor255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e930;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_color255_015b0b00,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudColour",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e930;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_colour_015b0afc,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudColour255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e930;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_colour255_015b0b04,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudAlpha",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e948;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_alpha_015b0b08,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudAlpha255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e948;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_alpha255_015b0b0c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudSize",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e960;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b0b10,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudAspect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e978;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_aspect_015b0b14,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudRotate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e990;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_rotate_015b0b18,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudSource",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e9a8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_source_015b0b1c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudEmit",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e9cc;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b0b20,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudForce",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e9e4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_force_015b0b24,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudWarp",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148e9fc;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b0b28,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudDirectedWalk",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ea14;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_directedWalk_015b0b2c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudRandomWalk",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ea2c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_randomWalk_015b0b30,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudStretch",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ea44;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_stretch_015b0b34,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudLife",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ea5c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b0b38,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudRate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ea74;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015b0b3c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudInject",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ea8c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_inject_015b0b40,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMaintain",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148eaa4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_maintain_015b0b44,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMaterial",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148eabc;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_material_015b0b50,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudTexture",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148ead4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_texture_015b0b48,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudModel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148eaec;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_model_015b0b4c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudFrames",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148eb04;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_frames_015b0b54,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudAlignment",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb1c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_align_015b0b58,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudLoopBoxColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb34;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxColor_015b0b5c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudLoopBoxColor255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb34;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxColor255_015b0b64,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudLoopBoxAlpha",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb4c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxAlpha_015b0b60,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudLoopBoxAlpha255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb4c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxAlpha255_015b0b68,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudSurface",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb64;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_surface_015b0b6c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMapEmit",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148eb7c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapEmit_015b0b70,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMapEmitColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb94;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapEmitColor_015b0b74,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMapEmitColour",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148eb94;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapEmitColour_015b0b78,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMapCollide",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148ebac;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapCollide_015b0b7c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMapRepel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ebc4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapRepel_015b0b80,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMapAdvect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148ebdc;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapAdvect_015b0b84,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudMapForce",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_0148ebf4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapForce_015b0b88,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/CloudPhysics",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_0148ec0c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_physics_015b0b8c,puVar2);
  FUN_00a7a8d0(this,(int)this + 0x2c0,(int)this + 0x2c1,(int)this + 0x294);
  return;
}
#undef PTR_s_mapEmitColour_015b0b78
#define PTR_s_mapEmitColour_015b0b78 (*(undefined * *)GIMG(0x15b0b78))

// FUN_00f558b0 @ 0x00f558b0 (SporeApp(V2).c:1806533) [frame, vcall_this]
void FUN_00f558b0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = EA_ArgScript_cArguments_MainArguments(param_1,&local_10,1,0x7fffffff);
  puVar6 = (undefined4 *)(*(int *)((int)this + 0xc) + 0xd8);
  FUN_009e0480(puVar6,(undefined4 *)*puVar6,*(undefined4 **)(*(int *)((int)this + 0xc) + 0xdc));
  iVar7 = 0;
  if (0 < local_10) {
    do {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 4) + 0xb0))
                         ((void *)(*(int *)((int)this + 4)), local_c,*(undefined4 *)(iVar2 + iVar7 * 4));
      iVar1 = *(int *)((int)this + 0xc);
      puVar6 = *(undefined4 **)(iVar1 + 0xdc);
      if (puVar6 < *(undefined4 **)(iVar1 + 0xe0)) {
        *(undefined4 **)(iVar1 + 0xdc) = puVar6 + 3;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar3;
          puVar6[1] = puVar3[1];
          puVar6[2] = puVar3[2];
        }
      }
      else {
        FUN_007ed1b0((void *)(iVar1 + 0xd8),puVar6,puVar3);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_10);
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (puVar6 != (undefined4 *)0x0) {
    pfVar4 = FUN_00840e10(local_c,*(int **)((int)this + 4),*puVar6,0.0,1.0);
    iVar2 = *(int *)((int)this + 0xc);
    *(float *)(iVar2 + 0xec) = *pfVar4;
    *(float *)(iVar2 + 0xf0) = pfVar4[1];
    *(float *)(iVar2 + 0xf4) = pfVar4[2];
  }
  pcVar5 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar5 = strstr(pcVar5,(char *)&_SubStr_01414598);
  if (pcVar5 != (char *)0x0) {
    FUN_007ecc30(0.003921569,(int *)(*(int *)((int)this + 0xc) + 0xd8));
  }
  return;
}
#undef local_10
#undef local_c

// FUN_00f55b50 @ 0x00f55b50 (SporeApp(V2).c:1806654) [frame, vcall_this]
void FUN_00f55b50(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar3 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar3 + 0x90);
  _Dst = *(void **)(iVar3 + 0x8c);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar3 + 0x90) = *(int *)(iVar3 + 0x90) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar3 = 0;
  if (0 < local_8) {
    do {
      fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar3 * 4));
      fStack_c = (float)fVar4;
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0x90);
      if (pfVar2 < *(float **)(iVar1 + 0x94)) {
        *(float **)(iVar1 + 0x90) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x8c),pfVar2,&fStack_c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_8);
  }
  pfVar2 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar2 != (float *)0x0) {
    fVar4 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar2,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0xa0) = (float)fVar4;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00f55c50 @ 0x00f55c50 (SporeApp(V2).c:1806703) [frame, vcall_this]
void FUN_00f55c50(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar3 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar3 + 0xa8);
  _Dst = *(void **)(iVar3 + 0xa4);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar3 + 0xa8) = *(int *)(iVar3 + 0xa8) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar3 = 0;
  if (0 < local_8) {
    do {
      fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar3 * 4));
      fStack_c = (float)fVar4;
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0xa8);
      if (pfVar2 < *(float **)(iVar1 + 0xac)) {
        *(float **)(iVar1 + 0xa8) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0xa4),pfVar2,&fStack_c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_8);
  }
  pfVar2 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar2 != (float *)0x0) {
    fVar4 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar2,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0xb8) = (float)fVar4;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00f55e80 @ 0x00f55e80 (SporeApp(V2).c:1806807) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#define DAT_016c9234 (*(float *)GIMG(0x16c9234))
#define DAT_016c9238 (*(float *)GIMG(0x16c9238))
#define DAT_016c923c (*(float *)GIMG(0x16c923c))
void FUN_00f55e80_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00f56150();
  void *_Src;
  int iVar1;
  uint3 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 unaff_EBX;
  int iVar8;
  float10 fVar9;
  void *unaff_retaddr;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(void *, [2], 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  uVar2 = (uint3)uStack_24;
  FUN_00838320(param_1,0);
  uVar3 = HasFlag(param_1,"reset");
  if ((char)uVar3 != '\0') {
    iVar8 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar8 + 0x13c) = DAT_016c9234;
    *(undefined4 *)(iVar8 + 0x140) = DAT_016c9238;
    *(undefined4 *)(iVar8 + 0x144) = DAT_016c923c;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"gravity",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    iVar8 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar8 + 0x13c) = *(undefined4 *)(iVar8 + 0x13c);
    *(undefined4 *)(iVar8 + 0x140) = *(undefined4 *)(iVar8 + 0x140);
    *(float *)(iVar8 + 0x144) = (float)(-fVar9 + (float10)*(float *)(iVar8 + 0x144));
  }
  puVar4 = (undefined4 *)OptionArguments(param_1,"wind",(int *)local_20,1,0x7fffffff);
  if (puVar4 != (undefined4 *)0x0) {
    pfVar5 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_c,*puVar4);
    fStack_10 = 1.0 / SQRT(*pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + 1e-08
                          );
    fStack_18 = *pfVar5 * fStack_10;
    fStack_14 = pfVar5[1] * fStack_10;
    fStack_10 = fStack_10 * pfVar5[2];
    if (1 < (int)local_20[0]) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[1]);
      fStack_18 = (float)((float10)fStack_18 * fVar9);
      fStack_14 = (float)((float10)fStack_14 * fVar9);
      fStack_10 = (float)(fVar9 * (float10)fStack_10);
    }
    iVar8 = *(int *)((int)this + 0xc);
    *(float *)(iVar8 + 0x13c) = fStack_18 + *(float *)(iVar8 + 0x13c);
    *(float *)(iVar8 + 0x140) = fStack_14 + *(float *)(iVar8 + 0x140);
    *(float *)(iVar8 + 0x144) = fStack_10 + *(float *)(iVar8 + 0x144);
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"worldWind",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x148) = (float)fVar9;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"worldGravity",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x14c) = (float)fVar9;
  }
  puVar4 = (undefined4 *)OptionArguments(param_1,"bomb",(int *)local_20,1,2);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x150) = (float)fVar9;
    if (1 < (int)local_20[0]) {
      puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_c,puVar4[1]);
      iVar8 = *(int *)((int)this + 0xc);
      *(undefined4 *)(iVar8 + 0x154) = *puVar4;
      *(undefined4 *)(iVar8 + 0x158) = puVar4[1];
      *(undefined4 *)(iVar8 + 0x15c) = puVar4[2];
    }
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"drag",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x160) = (float)fVar9;
  }
  uStack_24 = (uint)(uint3)uStack_24;
  puVar4 = (undefined4 *)OptionArguments(param_1,"attractor",(int *)local_20,3,0x7fffffff);
  if (puVar4 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_c,*puVar4);
    iVar8 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar8 + 0x234) = *puVar6;
    *(undefined4 *)(iVar8 + 0x238) = puVar6[1];
    *(undefined4 *)(iVar8 + 0x23c) = puVar6[2];
    local_20[0] = (void *)((int)local_20[0] + -1);
    puVar4 = puVar4 + 1;
    uStack_24 = CONCAT13(1,uVar2);
    if (puVar4 != (undefined4 *)0x0) goto LAB_00f56150;
  }
  puVar4 = (undefined4 *)OptionArguments(param_1,"presetAttractor",(int *)local_20,2,0x7fffffff);
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
LAB_00f56150: ;
  fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
  *(float *)(*(int *)((int)this + 0xc) + 0x254) = (float)fVar9;
  iVar8 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar8 + 0x244);
  local_20[0] = *(void **)(iVar8 + 0x240);
  memcpy(local_20[0],_Src,0);
  *(int *)(iVar8 + 0x244) = *(int *)(iVar8 + 0x244) + ((int)_Src - (int)local_20[0] >> 2) * -4;
  iVar8 = 1;
  if (1 < uStack_24) {
    do {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[iVar8]);
      local_20[0] = (void *)ghidra_f2p((float)fVar9);
      iVar1 = *(int *)((int)this + 0xc);
      pfVar5 = *(float **)(iVar1 + 0x244);
      if (pfVar5 < *(float **)(iVar1 + 0x248)) {
        *(float **)(iVar1 + 0x244) = pfVar5 + 1;
        if (pfVar5 != (float *)0x0) {
          *pfVar5 = ghidra_p2f((void *)(local_20[0]));
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x240),pfVar5,local_20);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uStack_24);
  }
  puVar7 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar7 = *puVar7 | 0x800000;
  puVar7 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
    *puVar7 = *puVar7 & 0xfeffffff;
  }
  else {
    *puVar7 = *puVar7 | 0x1000000;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(unaff_retaddr,"killRange",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 600) = (float)fVar9;
  }
  return;
}
#undef uStack_24
#undef local_20
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef auStack_c
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#define DAT_016c9234 (*(undefined4 *)GIMG(0x16c9234))
#define DAT_016c9238 (*(undefined4 *)GIMG(0x16c9238))
#define DAT_016c923c (*(undefined4 *)GIMG(0x16c923c))

// namespace_cCloudWarpCommand_Execute @ 0x00f56260 (SporeApp(V2).c:1806957) [frame, vcall_this]
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#undef _DAT_016c92b8
#define DAT_016c9234 (*(float *)GIMG(0x16c9234))
#define DAT_016c9238 (*(float *)GIMG(0x16c9238))
#define DAT_016c923c (*(float *)GIMG(0x16c923c))
#define _DAT_016c92b8 (*(undefined4 *)GIMG(0x16c92b8))
void namespace_cCloudWarpCommand_Execute(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  uint *puVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  FUN_00838320(param_1,0);
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"screw",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x168) = (float)fVar7;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"spiral",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x168) = (float)fVar7;
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x20000000;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"wiggle",4);
  if (puVar3 != (undefined4 *)0x0) {
    uStack_38 = 0;
    fStack_34 = 0.0;
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_34 = (float)fVar7;
    uStack_28 = uStack_38;
    fStack_2c = fStack_3c;
    fStack_24 = fStack_34;
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    fStack_34 = (float)fVar7;
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[2]);
    fStack_3c = (float)fVar7;
    fVar7 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)puVar3[3],0.0);
    fStack_40 = DAT_016c9230 * DAT_016c92cc * (float)fVar7 + 12582912.0;
    fVar9 = *(float *)(&DAT_01677840 + ((uint)fStack_40 & 0xf) * 8);
    fVar8 = DAT_016c92cc * (float)fVar7 - (float)((int)fStack_40 + -0x4b400000) * _DAT_016c92b8;
    fVar2 = *(float *)(&DAT_01677844 + ((uint)fStack_40 & 0xf) * 8);
    fStack_18 = -(((fVar2 - fVar9 * fVar8 * 0.5) * fVar8 + fVar9) * fStack_3c);
    fStack_1c = (fVar2 - (fVar2 * fVar8 * 0.5 + fVar9) * fVar8) * fStack_3c;
    fStack_14 = 0.0;
    FUN_00a9a7a0((void *)(*(int *)((int)this + 0xc) + 0x16c),&fStack_2c);
  }
  puVar3 = (undefined4 *)OptionArguments(param_1,"wiggleDir",&iStack_44,2,3);
  if (puVar3 != (undefined4 *)0x0) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_30 = (float)fVar7;
    pfVar4 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &fStack_3c,puVar3[1]);
    fStack_1c = *pfVar4;
    fStack_18 = pfVar4[1];
    fStack_14 = pfVar4[2];
    uStack_20 = DAT_016c923c;
    uVar6 = DAT_016c9234;
    fVar9 = DAT_016c9238;
    if (2 < iStack_44) {
      puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &uStack_38,puVar3[2]);
      uStack_20 = puVar3[2];
      uVar6 = *puVar3;
      fVar9 = (float)puVar3[1];
    }
    uStack_28 = uVar6;
    fStack_24 = fVar9;
    FUN_00a9a7a0((void *)(*(int *)((int)this + 0xc) + 0x16c),&fStack_2c);
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"bloomAlpha",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_40 = (float)fVar7;
    fVar9 = 0.0;
    if (0.0 <= fStack_40) {
      fVar9 = fStack_40;
    }
    fVar9 = fVar9 * 255.0;
    if (255.0 <= fVar9) {
      fVar9 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x181) = (char)(int)ROUND(fVar9);
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    fStack_3c = (float)(fVar7 * (float10)0.0625);
    fVar9 = 0.0;
    if (0.0 <= fStack_3c) {
      fVar9 = fStack_3c;
    }
    fVar9 = fVar9 * 255.0;
    if (255.0 <= fVar9) {
      fVar9 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x180) = (char)(int)ROUND(fVar9);
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x184) = 0;
    iVar5 = EA_ArgScript_cArguments_OptionArguments(param_1,"reverseAlpha",0);
    if (iVar5 != 0) {
      *(undefined1 *)(*(int *)((int)this + 0xc) + 0x184) = 1;
    }
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"bloomSize",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_40 = (float)fVar7;
    fVar9 = 0.0;
    if (0.0 <= fStack_40) {
      fVar9 = fStack_40;
    }
    fVar9 = fVar9 * 255.0;
    if (255.0 <= fVar9) {
      fVar9 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x183) = (char)(int)ROUND(fVar9);
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    fVar9 = 0.0;
    if (0.0 <= (float)(fVar7 * (float10)0.0625)) {
      fVar9 = (float)(fVar7 * (float10)0.0625);
    }
    fVar9 = fVar9 * 255.0;
    if (255.0 <= fVar9) {
      fVar9 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x182) = (char)(int)ROUND(fVar9);
  }
  return;
}
#undef iStack_44
#undef fStack_40
#undef fStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef fStack_24
#undef uStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef DAT_016c9234
#undef DAT_016c9238
#undef DAT_016c923c
#undef _DAT_016c92b8
#define DAT_016c9234 (*(undefined4 *)GIMG(0x16c9234))
#define DAT_016c9238 (*(undefined4 *)GIMG(0x16c9238))
#define DAT_016c923c (*(undefined4 *)GIMG(0x16c923c))

// FUN_00f56660 @ 0x00f56660 (SporeApp(V2).c:1807099) [frame, vcall_this]
void FUN_00f56660(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int iVar2;
  void *this_00;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint uVar8;
  float10 fVar9;
  float fVar10;
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = param_1;
  iVar3 = EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,0,0x7fffffff);
  uVar8 = 0;
  if (0 < (int)param_1) {
    uVar4 = 0;
    do {
      fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*(float *)(iVar3 + uVar4 * 4),-1.0);
      local_c = (float)fVar9;
      iVar2 = *(int *)((int)this + 0xc);
      pfVar6 = *(float **)(iVar2 + 0x220);
      if (pfVar6 < *(float **)(iVar2 + 0x224)) {
        *(float **)(iVar2 + 0x220) = pfVar6 + 1;
        if (pfVar6 != (float *)0x0) {
          *pfVar6 = local_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar2 + 0x21c),pfVar6,&local_c);
      }
      uVar8 = uVar8 + 1;
      uVar4 = uVar8 & 0xffff;
    } while ((int)uVar4 < (int)param_1);
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x80000;
  puVar5 = (undefined4 *)OptionArguments(this_00,"delay",(int *)&param_1,1,2);
  if (puVar5 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
    fStack_8 = (float)fVar9;
    fVar10 = 0.0;
    if (1 < (int)param_1) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar5[1]);
      fVar10 = (float)fVar9;
      local_c = fVar10;
    }
    iVar3 = *(int *)((int)this + 0xc);
    fStack_4 = fVar10 + fStack_8;
    *(float *)(iVar3 + 0x200) = fStack_8 - fVar10;
    *(float *)(iVar3 + 0x204) = fStack_4;
    fStack_8 = fStack_8 - fVar10;
  }
  puVar5 = (undefined4 *)OptionArguments(this_00,"strength",(int *)&param_1,1,2);
  if (puVar5 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
    local_c = (float)fVar9;
    fVar10 = 0.0;
    if (1 < (int)param_1) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar5[1]);
      fVar10 = (float)fVar9;
    }
    iVar3 = *(int *)((int)this + 0xc);
    fStack_8 = local_c - fVar10;
    fStack_4 = fVar10 + local_c;
    *(float *)(iVar3 + 0x208) = fStack_8;
    *(float *)(iVar3 + 0x20c) = fStack_4;
  }
  pfVar6 = (float *)OptionArguments(this_00,"randomTurn",(int *)&param_1,1,0x7fffffff);
  if (pfVar6 == (float *)0x0) {
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x210) = 0;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x214) = 0;
  }
  else {
    fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar6,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x210) = (float)fVar9;
    if ((int)param_1 < 2) {
      *(undefined4 *)(*(int *)((int)this + 0xc) + 0x214) = 0;
    }
    else {
      fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),pfVar6[1],0.0);
      *(float *)(*(int *)((int)this + 0xc) + 0x214) = (float)fVar9;
    }
  }
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x230) = 2;
  uVar7 = HasFlag(this_00,"sustain");
  if ((char)uVar7 != '\0') {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x230) = 1;
  }
  uVar7 = HasFlag(this_00,"loop");
  if ((char)uVar7 != '\0') {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x230) = 0;
  }
  pfVar6 = (float *)EA_ArgScript_cArguments_OptionArguments(this_00,"mix",1);
  if (pfVar6 != (float *)0x0) {
    fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar6,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x218) = (float)fVar9;
  }
  uVar7 = HasFlag(this_00,"wait");
  if ((char)uVar7 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x100000;
  }
  return;
}
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_00f56a30 @ 0x00f56a30 (SporeApp(V2).c:1807260) [frame, vcall_this]
void FUN_00f56a30(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar3 = EA_ArgScript_cArguments_MainArguments(param_1,&local_10,1,0x7fffffff);
  puVar6 = (undefined4 *)(*(int *)((int)this + 0xc) + 0x188);
  FUN_009e0480(puVar6,(undefined4 *)*puVar6,*(undefined4 **)(*(int *)((int)this + 0xc) + 0x18c));
  iVar7 = 0;
  if (0 < local_10) {
    do {
      puVar4 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 4) + 0xb0))
                         ((void *)(*(int *)((int)this + 4)), local_c,*(undefined4 *)(iVar3 + iVar7 * 4));
      iVar2 = *(int *)((int)this + 0xc);
      puVar6 = *(undefined4 **)(iVar2 + 0x18c);
      if (puVar6 < *(undefined4 **)(iVar2 + 400)) {
        *(undefined4 **)(iVar2 + 0x18c) = puVar6 + 3;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar4;
          puVar6[1] = puVar4[1];
          puVar6[2] = puVar4[2];
        }
      }
      else {
        FUN_007ed1b0((void *)(iVar2 + 0x188),puVar6,puVar4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_10);
  }
  pcVar5 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar5 = strstr(pcVar5,(char *)&_SubStr_01414598);
  if (pcVar5 != (char *)0x0) {
    FUN_007ecc30(0.003921569,(int *)(*(int *)((int)this + 0xc) + 0x188));
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x40000000;
  HasFlag(param_1,"orient");
  return;
}
#undef local_10
#undef local_c

// FUN_00f57a30 @ 0x00f57a30 (SporeApp(V2).c:1807681) [ci_lift, frame]
void FUN_00f57a30_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x58);
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;
#define local_58 GHIDRA_FARR(uint, [2], 0x58)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  puVar5 = (undefined4 *)FUN_00838320(param_1,1);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_58[0] = 0;
  local_50 = 0xffffffff;
  local_4c = 0xffffffff;
  local_48 = 0x3f800000;
  local_44 = 0x3f800000;
  local_34 = 0x3f800000;
  local_24 = 0xce6e6b28;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  uVar6 = HasFlag(param_1,"reset");
  if ((char)uVar6 != '\0') {
    iVar2 = *(int *)((int)this + 0xc);
    puVar3 = *(undefined4 **)(iVar2 + 0x1b4);
    pvVar4 = *(void **)(iVar2 + 0x1b0);
    pvVar7 = FUN_00a87470(puVar3,puVar3,pvVar4);
    FUN_00a87300((uint)pvVar7,*(uint *)(iVar2 + 0x1b4));
    iVar8 = (int)((ulonglong)((longlong)((int)puVar3 - (int)pvVar4) * -0x2e8ba2e9) >> 0x20);
    *(int *)(iVar2 + 0x1b4) = *(int *)(iVar2 + 0x1b4) + ((iVar8 >> 4) - (iVar8 >> 0x1f)) * 0x58;
  }
  FUN_00a7d280((void *)*puVar5,param_1,local_58,*(int **)(*(int *)((int)this + 0xc) + 0x270));
  iVar2 = *(int *)((int)this + 0xc);
  puVar5 = *(undefined4 **)(iVar2 + 0x1b4);
  if (puVar5 < *(undefined4 **)(iVar2 + 0x1b8)) {
    *(undefined4 **)(iVar2 + 0x1b4) = puVar5 + 0x16;
    if (puVar5 != (undefined4 *)0x0) {
      FUN_00a87280(puVar5,local_58);
    }
  }
  else {
    FUN_00a87d20((void *)(iVar2 + 0x1b0),puVar5,local_58);
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x1000;
  if ((local_18 != 0) && (*(int *)(local_18 + -4) != 0)) {
    FUN_00f47380(local_18);
  }
  return;
}
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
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
