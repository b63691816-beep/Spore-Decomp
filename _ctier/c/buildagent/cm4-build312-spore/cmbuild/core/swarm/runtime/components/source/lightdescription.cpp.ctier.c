/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a987c0 @ 0x00a987c0 (SporeApp(V2).c:1059635) [vcall_this]
void FUN_00a987c0(void *this, undefined4 param_1, int param_2)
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
  FUN_00fd9450(this,(int)this + 0x34);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/LightType",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458860;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_01565230,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/LightLife",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458878;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_01565234,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/LightColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458890;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_color_01565238,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/LightStrength",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_014588a8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_strength_0156523c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/LightSize",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_014588c0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_01565240,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/LightSpotWidth",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_014588d8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_spotWidth_01565244,puVar2);
  return;
}

// namespace_cLightSpotWidthCommand_Execute @ 0x00a98d60 (SporeApp(V2).c:1059905) [frame, vcall_this]
void namespace_cLightSpotWidthCommand_Execute(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar4 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar4 + 0x48);
  _Dst = *(void **)(iVar4 + 0x44);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar4 + 0x48) = *(int *)(iVar4 + 0x48) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar4 = 0;
  if (0 < local_8) {
    do {
      fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar4 * 4));
      fStack_c = (float)fVar5;
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0x48);
      if (pfVar2 < *(float **)(iVar1 + 0x4c)) {
        *(float **)(iVar1 + 0x48) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x44),pfVar2,&fStack_c);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_8);
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"penumbra",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x58) = (float)fVar5;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00a98f60 @ 0x00a98f60 (SporeApp(V2).c:1060000) [vcall_this]
void FUN_00a98f60(void *this, void *param_1)
{
  char *pcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,1,3);
  pcVar1 = (char *)*puVar2;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00454cb0((void *)((int)this + 0x90),(char *)*puVar2,pcVar3);
  if (1 < (int)param_1) {
    iVar4 = FUN_00a6f090(*(void **)((int)this + 0x30),(int)puVar2,(int)param_1,10);
    if (iVar4 != 0) {
      FUN_00a98e40((void *)((int)this + 0x38),iVar4);
    }
  }
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}
