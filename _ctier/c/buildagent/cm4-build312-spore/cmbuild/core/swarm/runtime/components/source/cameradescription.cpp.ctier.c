/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a98700 @ 0x00a98700 (SporeApp(V2).c:1059595) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_00a98700_ghidra(void *this, void *param_1)
{
  extern uint LAB_00a987a5();
  undefined4 stack0x00000000;
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float10 fVar5;
  int unaff_retaddr;
  
  iVar1 = *(int *)((int)this + 0xc);
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
  *(float *)(iVar1 + 0x14) = (float)fVar5;
  uVar4 = HasFlag(param_1,"single");
  if ((char)uVar4 != '\0') {
LAB_00a987a5: ;
    *(undefined2 *)(iVar1 + 0x18) = 1;
    return;
  }
  puVar3 = (undefined4 *)OptionArguments(param_1,"loop",(int *)&stack0x00000000,0,1);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)OptionArguments(param_1,"sustain",(int *)&stack0x00000000,0,1);
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 8;
    if (unaff_retaddr < 1) goto LAB_00a987a5;
  }
  else if (unaff_retaddr < 1) {
    *(undefined2 *)(iVar1 + 0x18) = 0;
    return;
  }
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar3);
  *(undefined2 *)(iVar1 + 0x18) = uVar2;
  return;
}

// anonymousnamespace_cCameraControlCommand_Execute @ 0x00ad9a30 (SporeApp(V2).c:1095085) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ad9a30_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *this_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  float10 fVar6;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = param_1;
  FUN_00838320(param_1,0);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x8c,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
    puVar4 = puVar2 + 2;
    *puVar4 = &PTR_purecall_013eb938;
    *puVar2 = &PTR_FUN_0145b37c;
    *puVar4 = &PTR_FUN_0145b370;
    puVar2[0x1b] = 0;
    puVar2[0x1c] = 0;
    puVar2[0x1d] = 0;
    (**(code **)*puVar4)((void *)(puVar4));
  }
  puVar2[0x20] = 0;
  puVar2[0x21] = 0;
  puVar2[0x22] = 0;
  puVar2[5] = 0;
  puVar2[0x16] = 0x3f800000;
  puVar2[6] = 0;
  local_c = 0;
  local_8 = 0;
  puVar2[7] = 0;
  local_4 = 0;
  puVar2[8] = 0;
  puVar2[0x18] = 0x3f000000;
  puVar2[9] = 0;
  puVar2[0x10] = 4;
  *(undefined1 *)(puVar2 + 0x11) = 0;
  puVar2[4] = 0;
  puVar2[3] = 0;
  *(undefined1 *)(puVar2 + 0xf) = 1;
  *(undefined1 *)(puVar2 + 0xb) = 0;
  *(undefined1 *)((int)puVar2 + 0x2d) = 0;
  *(undefined1 *)((int)puVar2 + 0x2e) = 0;
  *(undefined1 *)((int)puVar2 + 0x2f) = 0;
  *(undefined1 *)(puVar2 + 0xc) = 0;
  *(undefined1 *)((int)puVar2 + 0x31) = 0;
  puVar2[0xd] = 0;
  *(undefined1 *)((int)puVar2 + 0x3d) = 0;
  *(undefined1 *)((int)puVar2 + 0x3e) = 0;
  puVar2[0x19] = 0x459c4000;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  *(undefined1 *)((int)puVar2 + 0x5d) = 0;
  puVar2[0x15] = 0;
  puVar2[10] = 0;
  puVar2[0xe] = 0;
  param_1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1[0xc] = 0;
    *param_1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    param_1[1] = 0;
    UNLOCK();
    *param_1 = (int)&PTR_FUN_013eb844;
    param_1[0xe] = 0;
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  piVar1 = puVar2 + 2;
  param_1[0xc] = 0x4448b81;
  if (((*(byte *)(param_1 + 0xe) & 1) != 0) && ((int *)param_1[2] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  param_1[2] = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  param_1[0xe] = param_1[0xe] | 1;
  uVar3 = HasFlag(this_00,"backToStart");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)(puVar2 + 0x11) = 1;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"target",1);
  if (puVar4 != (undefined4 *)0x0) {
    uVar5 = EA_Hash_FNV1_String8((byte *)*puVar4,0x811c9dc5,1);
    puVar2[4] = uVar5;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"offset",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[3] = (float)fVar6;
  }
  uVar3 = HasFlag(this_00,"noWait");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)(puVar2 + 0xf) = 0;
  }
  uVar3 = HasFlag(this_00,"follow");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)(puVar2 + 0xb) = 1;
  }
  uVar3 = HasFlag(this_00,"orient");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar2 + 0x2d) = 1;
  }
  uVar3 = HasFlag(this_00,"orientFlat");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar2 + 0x2e) = 1;
  }
  uVar3 = HasFlag(this_00,"anchored");
  if ((char)uVar3 == '\0') {
    uVar3 = HasFlag(this_00,"ballistic");
    if ((char)uVar3 == '\0') {
      uVar3 = HasFlag(this_00,"satellite");
      if ((char)uVar3 != '\0') {
        puVar2[0x10] = 2;
      }
    }
    else {
      puVar2[0x10] = 1;
    }
  }
  else {
    puVar2[0x10] = 0;
  }
  uVar3 = HasFlag(this_00,"useFootprint");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar2 + 0x2f) = 1;
  }
  uVar3 = HasFlag(this_00,"useRadius");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)(puVar2 + 0xc) = 1;
  }
  uVar3 = HasFlag(this_00,"useHeight");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar2 + 0x31) = 1;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"radiusTarget",1);
  if (puVar4 != (undefined4 *)0x0) {
    uVar5 = EA_Hash_FNV1_String8((byte *)*puVar4,0x811c9dc5,1);
    puVar2[0xd] = uVar5;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"offset",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[3] = (float)fVar6;
  }
  uVar3 = HasFlag(this_00,"snap");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar2 + 0x3d) = 1;
  }
  uVar3 = HasFlag(this_00,"ease");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar2 + 0x3e) = 1;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"targetOffset",1);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_c,*puVar4);
    puVar2[5] = *puVar4;
    puVar2[6] = puVar4[1];
    puVar2[7] = puVar4[2];
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"extraTargetOffset",1);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_c,*puVar4);
    puVar2[8] = *puVar4;
    puVar2[9] = puVar4[1];
    puVar2[10] = puVar4[2];
  }
  uVar3 = HasFlag(this_00,"targetTerrain");
  if ((char)uVar3 == '\0') {
    uVar3 = HasFlag(this_00,"targetHead");
    if ((char)uVar3 != '\0') {
      puVar2[0xe] = 1;
    }
  }
  else {
    puVar2[0xe] = 2;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"targetpos",1);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_c,*puVar4);
    puVar2[0x20] = *puVar4;
    puVar2[0x21] = puVar4[1];
    puVar2[0x22] = puVar4[2];
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"fov",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[0x15] = (float)fVar6;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"nearClip",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[0x18] = (float)fVar6;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"farClip",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[0x19] = (float)fVar6;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"duration",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[0x16] = (float)fVar6;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"heading",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[0x12] = (float)fVar6;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"pitch",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[0x13] = (float)fVar6;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"roll",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar2[0x14] = (float)fVar6;
  }
  uVar3 = HasFlag(this_00,"sphere");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar2 + 0x5d) = 1;
  }
  FUN_007e4190(*(void **)((int)this + 0xc),this_00,param_1,'\0');
  (**(code **)(*param_1 + 8))((void *)(param_1));
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}
#undef local_c
#undef local_8
#undef local_4
