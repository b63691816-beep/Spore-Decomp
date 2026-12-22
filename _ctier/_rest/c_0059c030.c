/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0059c030 @ 0x0059c030 (SporeApp(V2).c:199310) [ci_lift]
float10 FUN_0059c030_ghidra(void)
{
  float10 fVar1;
  
  fVar1 = (float10)ghidra_CIfmod();
  if ((float10)3.1415927 <= fVar1) {
    fVar1 = fVar1 - (float10)DAT_0150dff4;
  }
  return fVar1;
}

// FUN_0059c190 @ 0x0059c190 (SporeApp(V2).c:199391) [frame]
void * FUN_0059c190(void *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  local_24 = 1.0 - (fVar3 * fVar3 + fVar2 * fVar2) * 2.0;
  local_20 = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  local_1c = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  local_18 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  local_14 = 1.0 - (fVar3 * fVar3 + fVar1 * fVar1) * 2.0;
  local_10 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  local_c = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  local_8 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  local_4 = 1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0;
  FUN_0041cb40(param_1,&local_24);
  return param_1;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0059c2f0 @ 0x0059c2f0 (SporeApp(V2).c:199427) [ci_lift, unknown_ret]
undefined4 FUN_0059c2f0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    piVar2[4] = *param_3;
    uVar1 = param_3[1];
    piVar2[5] = uVar1;
    if (uVar1 != 0) {
      *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 1;
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0059c380 @ 0x0059c380 (SporeApp(V2).c:199459) [code_label]
undefined4 * FUN_0059c380(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_0059c3d5();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_0059c3d5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0059c3d5: ;
  FUN_0059c2f0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// eastl_sp_vector_allocator_DoDestroyValues_c3bcb0 @ 0x0059c410 (SporeApp(V2).c:199502) [vcall_this]
void eastl_sp_vector_allocator_DoDestroyValues_c3bcb0(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    puVar3 = (undefined4 *)*param_1;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)((void *)(puVar3), 1);
        }
      }
    }
  }
  return;
}

// FUN_0059c460 @ 0x0059c460 (SporeApp(V2).c:199532) [vcall_this]
void FUN_0059c460(void *this, undefined4 *param_1, int *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar3 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  puVar1 = (undefined4 *)param_2[5];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar3;
  return;
}

// eastl_map_s0059_c4c0_DoNukeSubtree @ 0x0059c4c0 (SporeApp(V2).c:199555) [vcall_this]
void eastl_map_s0059_c4c0_DoNukeSubtree(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  while (param_1 != (undefined4 *)0x0) {
    eastl_map_s0059_c4c0_DoNukeSubtree((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[5];
    puVar2 = (undefined4 *)param_1[1];
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar3 = puVar1[1], puVar1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_0059c520 @ 0x0059c520 (SporeApp(V2).c:199579) [frame]
undefined4 * FUN_0059c520(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_0059c2f0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_0059c2f0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_0059c2f0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_0059c380(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_0059c5f0 @ 0x0059c5f0 (SporeApp(V2).c:199610) [ci_lift, vcall_unknown_this]
void FUN_0059c5f0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f655c;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 8))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  FUN_005c7f10(param_1 + 9);
  eastl_map_s0059_c4c0_DoNukeSubtree((undefined4 *)param_1[5]);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0059c740 @ 0x0059c740 (SporeApp(V2).c:199692) [frame]
int * FUN_0059c740(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_0059c520(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8

// FUN_0059c7c0 @ 0x0059c7c0 (SporeApp(V2).c:199728)
void FUN_0059c7c0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f655c;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar1 = param_1 + 3;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 1;
  return;
}

// FUN_0059c810 @ 0x0059c810 (SporeApp(V2).c:199756)
undefined4 * FUN_0059c810(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0059c5f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0059c830 @ 0x0059c830 (SporeApp(V2).c:199768) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_0059c830_ghidra(void *this, void *param_1, int param_2, int param_3_, int param_4_)
{
  GHIDRA_FRAME(0x48);
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  undefined4 stack0xffffffb4;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *this_00;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
#define local_44 GHIDRA_FARR(undefined4, [3], 0x44)
#define local_38 GHIDRA_FARR(int, [2], 0x38)
#define local_30 GHIDRA_FARR(undefined1, [24], 0x30)
#define local_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define auStack_10 GHIDRA_FARR(uint, [4], 0x10)
  
  uVar2 = 0;
  if (((*(int *)((int)this + 0x38) != 0) && (param_1 != (void *)0x0)) && (param_2 != 0)) {
    FUN_004bacc0(local_38);
    if (param_3 == '\0') {
      FUN_0046aac0(param_2,local_38,param_4,(undefined4 *)0x0);
    }
    else {
      FUN_0046aac0(param_2,local_38,param_4,(undefined4 *)0x0);
      FUN_0046dad0(param_2,*(int *)((int)param_1 + 0x10),*(int *)(param_2 + 0xfc),
                   *(int *)(param_2 + 0x100));
      FUN_006df280(local_30,(int *)(param_2 + 0xb8));
      FUN_0041ebe0(local_18,(int *)(param_2 + 0xe4));
    }
    if (param_4 != '\0') {
      FUN_0046b460((int)local_38);
    }
    if (local_38[0] != 0) {
      iVar5 = 0;
      iVar6 = 0;
      do {
        iVar1 = local_38[0];
        puVar3 = FUN_004adca0(param_1,local_44,iVar5);
        *(undefined4 *)(iVar6 + 0x38 + iVar1) = *puVar3;
        *(undefined4 *)(iVar6 + 0x3c + iVar1) = puVar3[1];
        *(undefined4 *)(iVar6 + 0x40 + iVar1) = puVar3[2];
        iVar6 = iVar6 + 0xc;
        iVar5 = iVar5 + 1;
      } while (iVar6 < 0x24);
    }
    iVar5 = 1;
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x38) + 0x34))
                              ((void *)(*(int *)((int)this + 0x38)), local_38,2,&DAT_015e5b8c,&DAT_0150e1c8);
    if (piVar4 != (int *)0x0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Editor",0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)FUN_0059ace0(puVar3);
      }
      puVar7 = puVar3;
      this_00 = FUN_0059c740((void *)(iVar5 + 8),auStack_10);
      FUN_00572680(this_00,puVar7);
      FUN_0059ae20(puVar3,piVar4,*(undefined4 *)(iVar5 + 0x40));
      piVar4[0x22] = piVar4[0x22] | 1;
      piVar4[0x15] = 2;
      *(int *)(iVar5 + 0x44) = *(int *)(iVar5 + 0x44) + 1;
    }
    FUN_004bad50((int *)&stack0xffffffb4);
    uVar2 = auStack_10[0];
  }
  return uVar2;
}
#undef local_44
#undef local_38
#undef local_30
#undef local_18
#undef auStack_10

// FUN_0059c9c0 @ 0x0059c9c0 (SporeApp(V2).c:199841) [frame, vcall_this]
undefined4 FUN_0059c9c0(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *this_00;
  undefined4 *puVar4;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
  
  uVar1 = 0;
  if ((*(int **)((int)this + 0x38) != (int *)0x0) && (param_1 != 0)) {
    uVar1 = *(undefined4 *)((int)this + 0x44);
    uStack_10 = 1;
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x38) + 0x30))
                              ((void *)(*(int *)((int)this + 0x38)), param_1,2,&DAT_015e5b8c,&DAT_0150e1c8);
    if (piVar2 != (int *)0x0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Editor",0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)FUN_0059ace0(puVar3);
      }
      puVar4 = puVar3;
      this_00 = FUN_0059c740((void *)((int)this + 8),&uStack_10);
      FUN_00572680(this_00,puVar4);
      FUN_0059ae20(puVar3,piVar2,*(undefined4 *)((int)this + 0x40));
      piVar2[0x22] = piVar2[0x22] | 1;
      piVar2[0x15] = 2;
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
    }
  }
  return uVar1;
}
#undef uStack_10

// FUN_0059cb10 @ 0x0059cb10 (SporeApp(V2).c:199917) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_0059cb10_ghidra(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  int *piVar2;
  void *this_00;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  if (*(int *)((int)this + 0x38) != 0) {
    piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar2 != (int)this + 0xc) {
      piVar2 = FUN_0059c740((void *)((int)this + 8),&param_1);
      this_00 = (void *)*piVar2;
      goto LAB_0059cb50;
    }
  }
  this_00 = (void *)0x0;
LAB_0059cb50: ;
  uVar1 = param_2;
  if (((*(int *)((int)this + 0x3c) != 0) && (this_00 != (void *)0x0)) &&
     (*(int **)((int)this_00 + 8) != (int *)0x0)) {
    (**(code **)(**(int **)((int)this_00 + 8) + 4))((void *)(*(int *)((int)this_00 + 8)), param_2,0);
    FUN_007cd950(this_00,uVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_0059cb80 @ 0x0059cb80 (SporeApp(V2).c:199947) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0059cb80_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(int *)((int)this + 0x3c) != 0) {
    piVar1 = *(int **)((int)this + 0x28);
    if (piVar1 < *(int **)((int)this + 0x2c)) {
      *(int **)((int)this + 0x28) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)param_1;
        if (param_1 == (int *)0x0) {
          return GHIDRA_UNKNOWN_RET;
        }
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
    }
    else {
      FUN_005c8480((void *)((int)this + 0x24),piVar1,(int *)&param_1);
    }
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))((void *)(param_1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0059cbd0 @ 0x0059cbd0 (SporeApp(V2).c:199976) [frame]
void FUN_0059cbd0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *this_00;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  if (*(int *)((int)this + 0x38) != 0) {
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      this_00 = *(void **)(*piVar1 + 8);
      goto LAB_0059cc13;
    }
  }
  this_00 = (void *)0x0;
LAB_0059cc13: ;
  if ((*(int *)((int)this + 0x3c) != 0) && (this_00 != (void *)0x0)) {
    param_1 = 0;
    FUN_00a02ab0(this_00,0);
    return;
  }
  return;
}
#undef local_4

// FUN_0059cdb0 @ 0x0059cdb0 (SporeApp(V2).c:200077) [ci_lift, frame]
undefined1 FUN_0059cdb0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar3 != (int)this + 0xc) {
      piVar3 = FUN_0059c740((void *)((int)this + 8),&param_1);
      if (*(void **)(*piVar3 + 8) != (void *)0x0) {
        cVar1 = FUN_00a02b20(*(void **)(*piVar3 + 8),0);
        if (cVar1 == '\0') {
          iVar4 = FUN_0059cac0((int)this);
          if (iVar4 != 0) {
            uVar2 = FUN_0059ae80(iVar4);
            return uVar2;
          }
        }
      }
    }
  }
  return 1;
}
#undef local_4

// FUN_0059ce30 @ 0x0059ce30 (SporeApp(V2).c:200108) [frame]
void FUN_0059ce30(void *this, uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  int iVar1;
  int *piVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar2 != (int)this + 0xc) {
      piVar2 = FUN_0059c740((void *)((int)this + 8),&param_1);
      iVar1 = *(int *)(*piVar2 + 8);
      if (iVar1 != 0) {
        if (param_2 != '\0') {
          *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 1;
          return;
        }
        *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) & 0xfffffffe;
      }
    }
  }
  return;
}
#undef local_4

// FUN_0059cea0 @ 0x0059cea0 (SporeApp(V2).c:200135) [frame]
void FUN_0059cea0(void *this, uint param_1, double param_2_, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      if ((void *)*piVar1 != (void *)0x0) {
        FUN_0059b2f0((void *)*piVar1,param_2,(char)param_3);
      }
    }
  }
  return;
}
#undef local_4

// FUN_0059cf60 @ 0x0059cf60 (SporeApp(V2).c:200180) [ci_lift, frame, unknown_ret]
undefined4 FUN_0059cf60_ghidra(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      if ((void *)*piVar1 != (void *)0x0) {
        FUN_0059ac50((void *)*piVar1,(char)param_2);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_0059cfb0 @ 0x0059cfb0 (SporeApp(V2).c:200201) [ci_lift, frame, regvars, stackref]
void FUN_0059cfb0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000008;
  int *piVar1;
  char in_stack_00000014;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      if ((void *)*piVar1 != (void *)0x0) {
        FUN_0059ac60((void *)*piVar1,(undefined4 *)&stack0x00000008,in_stack_00000014);
      }
    }
  }
  return;
}
#undef local_4

// FUN_0059d060 @ 0x0059d060 (SporeApp(V2).c:200244) [frame]
void FUN_0059d060(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      if ((void *)*piVar1 != (void *)0x0) {
        FUN_0059b420((void *)*piVar1,(char)param_2);
      }
    }
  }
  return;
}
#undef local_4

// FUN_0059d180 @ 0x0059d180 (SporeApp(V2).c:200319) [frame]
void FUN_0059d180(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      if (*(void **)(*piVar1 + 8) != (void *)0x0) {
        FUN_00a04c80(*(void **)(*piVar1 + 8),param_2);
      }
    }
  }
  return;
}
#undef local_4

// FUN_0059d1e0 @ 0x0059d1e0 (SporeApp(V2).c:200340) [frame]
void FUN_0059d1e0(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      if (*(void **)(*piVar1 + 8) != (void *)0x0) {
        FUN_00a04ca0(*(void **)(*piVar1 + 8),(char)param_2);
      }
    }
  }
  return;
}
#undef local_4

// FUN_0059d920 @ 0x0059d920 (SporeApp(V2).c:200686)
void FUN_0059d920(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013f65b4;
  return;
}

// FUN_0059d960 @ 0x0059d960 (SporeApp(V2).c:200695) [ci_lift, unknown_ret]
undefined4 FUN_0059d960_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013eb918;
  param_1[1] = &PTR_LAB_013f65b4;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  param_1[8] = 0;
  *param_1 = &PTR_LAB_013f65d4;
  param_1[1] = &PTR_LAB_013f65c4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0x3f800000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0059da80 @ 0x0059da80 (SporeApp(V2).c:200719) [ci_lift, unknown_ret]
undefined4 FUN_0059da80_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  
  fVar1 = FUN_009360d0((int *)&DAT_01601760);
  fVar1 = fVar1 * (float10)param_1;
  if ((fVar1 < (float10)param_1) && (fVar1 < (float10)0)) {
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0059dac0 @ 0x0059dac0 (SporeApp(V2).c:200734) [ci_lift, unknown_ret]
undefined4 FUN_0059dac0_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_013f6644;
  param_1[2] = &PTR_FUN_013f6634;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0059db00 @ 0x0059db00 (SporeApp(V2).c:200749)
undefined4 * FUN_0059db00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f6644;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f6634;
  dtor((int *)((int)this + 0xc));
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0059e3c0 @ 0x0059e3c0 (SporeApp(V2).c:201236)
void FUN_0059e3c0(void *this, int param_1, undefined4 param_2)
{
  *(undefined4 *)(*(int *)((int)this + 0x1c) + param_1 * 4) = param_2;
  return;
}

// FUN_0059e490 @ 0x0059e490 (SporeApp(V2).c:201245) [vcall_this]
bool FUN_0059e490(void *this, int param_1)
{
  char cVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  iVar3 = 2;
  if ((*(uint *)(param_1 + 0xdc8) >> 7 & 1) != 0) {
    iVar3 = 1;
  }
  cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0,*(undefined4 *)(param_1 + 0x5e4));
  if (((cVar1 != '\0') &&
      (cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 1,*(int *)(param_1 + 0x5e8) * iVar3), cVar1 != '\0'
      )) && (cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 2,*(int *)(param_1 + 0x5ec) * iVar3),
            cVar1 != '\0')) {
    fVar4 = (float)iVar3 * *(float *)(param_1 + 0x5f4);
    iVar2 = (int)ROUND(fVar4);
    if ((float)iVar2 < fVar4) {
      iVar2 = iVar2 + 1;
    }
    cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 4,iVar2);
    if (cVar1 != '\0') {
      if ((*(int *)(param_1 + 0x5f0) != 2) &&
         (cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 3,iVar3), cVar1 == '\0')) {
        return false;
      }
      cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 5,iVar3);
      return cVar1 != '\0';
    }
  }
  return false;
}

// FUN_0059e8d0 @ 0x0059e8d0 (SporeApp(V2).c:201405) [code_label, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined1 FUN_0059e8d0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0059e9f5();
  extern uint LAB_0059eb04();
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar3 = FUN_00491350(param_1,2);
  uVar8 = 0;
  cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0,iVar3);
  if (cVar1 == '\0') {
    return 0;
  }
  iStack_1c = 0;
  piStack_18 = (int *)0x0;
  piStack_14 = (int *)0x0;
  FUN_0048c790((int)param_1,&iStack_1c,'\0');
  piStack_4 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  if (piStack_18 < piStack_14) {
    piVar4 = piStack_18 + 1;
    piVar6 = param_1;
    if (piStack_18 == (int *)0x0) goto LAB_0059e96f;
    *piStack_18 = (int)param_1;
    piStack_18 = piVar4;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
      piVar4 = piStack_18;
      goto LAB_0059e96f;
    }
  }
  else {
    FUN_00454ee0(&iStack_1c,piStack_18,(int *)&piStack_4);
    piVar6 = piStack_4;
    piVar4 = piStack_18;
LAB_0059e96f: ;
    piStack_18 = piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
  }
  if (param_1[0xf8] != 0) {
    FUN_0048c790(param_1[0xf8],&iStack_1c,'\0');
    piVar6 = (int *)param_1[0xf8];
    piStack_4 = piVar6;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    if (piStack_18 < piStack_14) {
      piVar4 = piStack_18 + 1;
      if (piStack_18 != (int *)0x0) {
        *piStack_18 = (int)piVar6;
        piStack_18 = piVar4;
        if (piVar6 == (int *)0x0) goto LAB_0059e9f5;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
        piVar4 = piStack_18;
      }
    }
    else {
      FUN_00454ee0(&iStack_1c,piStack_18,(int *)&piStack_4);
      piVar6 = piStack_4;
      piVar4 = piStack_18;
    }
    piStack_18 = piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
  }
LAB_0059e9f5: ;
  bVar2 = FUN_006a25a0(DAT_015fd918,0x677d3ea);
  piStack_4 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_4, 1),!bVar2);
  iVar7 = (int)piStack_18 - iStack_1c >> 2;
  iVar5 = 0;
  iVar3 = 0;
  iVar9 = 0;
  fStack_2c = 0.0;
  if (iVar7 != 0) {
    do {
      piVar6 = *(int **)(iStack_1c + uVar8 * 4);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      iVar5 = iVar5 + piVar6[0x17a];
      iVar3 = iVar3 + piVar6[0x17b];
      fStack_2c = (float)piVar6[0x17d] + fStack_2c;
      if (piVar6[0x17c] != 2) {
        iVar9 = iVar9 + 1;
      }
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)((int)piStack_18 - iStack_1c >> 2));
  }
  if ((((char)piStack_4 == '\0') ||
      ((cVar1 = (**(code **)(*piStack_30 + 0xc))((void *)(piStack_30), 1,iVar5), cVar1 != '\0' &&
       (cVar1 = (**(code **)(*piStack_30 + 0xc))((void *)(piStack_30), 2,iVar3), cVar1 != '\0')))) &&
     (cVar1 = (**(code **)(*piStack_30 + 0xc))((void *)(piStack_30), 3,iVar9), cVar1 != '\0')) {
    if ((char)piStack_4 != '\0') {
      iVar3 = (int)ROUND(fStack_2c);
      if ((float)iVar3 < fStack_2c) {
        iVar3 = iVar3 + 1;
      }
      cVar1 = (**(code **)(*piStack_30 + 0xc))((void *)(piStack_30), 4,iVar3);
      if (cVar1 == '\0') goto LAB_0059eb04;
    }
    cVar1 = (**(code **)(*piStack_30 + 0xc))((void *)(piStack_30), 5,iVar7);
    if (cVar1 != '\0') {
      FUN_00453eb0(&iStack_1c);
      return 1;
    }
  }
LAB_0059eb04: ;
  FUN_00453eb0(&iStack_1c);
  return 0;
}
#undef piStack_30
#undef fStack_2c
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef piStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0059ec80 @ 0x0059ec80 (SporeApp(V2).c:201536) [frame]
void FUN_0059ec80(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_1;
  local_4 = 0;
  FUN_004746c0((void *)((int)this + 8),param_1,&local_4);
  param_1 = 0;
  FUN_004746c0((void *)((int)this + 0x1c),uVar1,&param_1);
  return;
}
#undef local_4

// FUN_0059ece0 @ 0x0059ece0 (SporeApp(V2).c:201552)
void FUN_0059ece0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = param_3;
  *(undefined4 *)((int)this + 0x5c) = param_4;
  return;
}

// FUN_0059ed00 @ 0x0059ed00 (SporeApp(V2).c:201565) [vcall_this]
undefined4 FUN_0059ed00(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x53eb526);
    return uVar1;
  }
  return 0;
}

// FUN_0059ed20 @ 0x0059ed20 (SporeApp(V2).c:201579) [vcall_this]
int FUN_0059ed20(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)(*param_1 + 8))((void *)(param_1), 0);
    param_1 = param_1 + 0x31;
    param_3 = param_3 + 0xc4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0059ed60 @ 0x0059ed60 (SporeApp(V2).c:201595)
undefined4 * FUN_0059ed60(int param_1, int param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      FUN_00810020(param_3);
    }
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0059eda0 @ 0x0059eda0 (SporeApp(V2).c:201613) [vcall_this]
int FUN_0059eda0(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)*param_1)((void *)(param_1), 0);
    param_1 = param_1 + 6;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0059ede0 @ 0x0059ede0 (SporeApp(V2).c:201629)
int FUN_0059ede0(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00810050(param_3);
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0059ee20 @ 0x0059ee20 (SporeApp(V2).c:201645)
int FUN_0059ee20(int param_1, int param_2, int param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x18;
    param_3 = param_3 + -0x18;
    FUN_00810050(param_3);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_0059ee80 @ 0x0059ee80 (SporeApp(V2).c:201661) [vcall_this]
void FUN_0059ee80(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 6) {
    (**(code **)*puVar3)((void *)(puVar3), 0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_0059eec0 @ 0x0059eec0 (SporeApp(V2).c:201681) [vcall_this]
void FUN_0059eec0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 0x31) {
    (**(code **)(*piVar3 + 8))((void *)(piVar3), 0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_0059ef00 @ 0x0059ef00 (SporeApp(V2).c:201701) [ci_lift]
void FUN_0059ef00_ghidra(int param_1, int param_2)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x18) {
    FUN_00810050(param_1);
  }
  return;
}

// FUN_0059ef30 @ 0x0059ef30 (SporeApp(V2).c:201712)
int * FUN_0059ef30(int *param_1, int param_2, int param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x18) {
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      FUN_00810020((undefined4 *)*param_1);
    }
    *param_1 = *param_1 + 0x18;
  }
  return param_1;
}

// FUN_0059ef70 @ 0x0059ef70 (SporeApp(V2).c:201727) [ci_lift]
void FUN_0059ef70_ghidra(undefined4 *param_1, int param_2)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_00810020(param_1);
    }
    param_1 = param_1 + 6;
  }
  return;
}

// FUN_0059efa0 @ 0x0059efa0 (SporeApp(V2).c:201741) [ci_lift, vcall_unknown_this]
void FUN_0059efa0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f68e8;
  param_1[1] = &PTR_LAB_013f68d8;
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  iVar1 = param_1[0x1a];
  if ((2 < (int)(param_1[0x1c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  SP_cString_cString(param_1 + 0x15);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0059f010 @ 0x0059f010 (SporeApp(V2).c:201763)
undefined4 * FUN_0059f010(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0059efa0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0059f0e0 @ 0x0059f0e0 (SporeApp(V2).c:201822) [vcall_this]
int FUN_0059f0e0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined1 *)((int)this + 0xc) = *(undefined1 *)(param_1 + 0xc);
  *(undefined1 *)((int)this + 0xd) = *(undefined1 *)(param_1 + 0xd);
  *(undefined1 *)((int)this + 0xe) = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)((int)this + 0xf) = *(undefined1 *)(param_1 + 0xf);
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_1 + 0x10);
  *(undefined1 *)((int)this + 0x11) = *(undefined1 *)(param_1 + 0x11);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined1 *)((int)this + 0x4c) = *(undefined1 *)(param_1 + 0x4c);
  *(undefined1 *)((int)this + 0x4d) = *(undefined1 *)(param_1 + 0x4d);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  FUN_006b5430((void *)((int)this + 0x54),(int *)(param_1 + 0x54));
  if ((undefined4 *)(param_1 + 0x68) != (undefined4 *)((int)this + 0x68)) {
    FUN_00423650((undefined4 *)((int)this + 0x68),*(void **)(param_1 + 0x68),
                 *(undefined2 **)(param_1 + 0x6c));
  }
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  piVar1 = *(int **)(param_1 + 0xc0);
  piVar2 = *(int **)((int)this + 0xc0);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0xc0) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return (int)this;
}

// FUN_0059f2a0 @ 0x0059f2a0 (SporeApp(V2).c:201890) [vcall_this]
undefined4 * FUN_0059f2a0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined2 *puVar2;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar3;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_013f68e8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f68d8;
  *(undefined1 *)((int)this + 0xc) = *(undefined1 *)(param_1 + 0xc);
  *(undefined1 *)((int)this + 0xd) = *(undefined1 *)(param_1 + 0xd);
  *(undefined1 *)((int)this + 0xe) = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)((int)this + 0xf) = *(undefined1 *)(param_1 + 0xf);
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_1 + 0x10);
  *(undefined1 *)((int)this + 0x11) = *(undefined1 *)(param_1 + 0x11);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined1 *)((int)this + 0x4c) = *(undefined1 *)(param_1 + 0x4c);
  *(undefined1 *)((int)this + 0x4d) = *(undefined1 *)(param_1 + 0x4d);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  FUN_006b56f0((void *)((int)this + 0x54),(int *)(param_1 + 0x54));
  puVar1 = (undefined4 *)((int)this + 0x68);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  _Src = *(void **)(param_1 + 0x68);
  iVar3 = *(int *)(param_1 + 0x6c) - (int)_Src >> 1;
  FUN_00429760(puVar1,iVar3 + 1);
  _Dst = (void *)*puVar1;
  _Size = iVar3 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 0x6c) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  puVar1 = *(undefined4 **)(param_1 + 0xc0);
  *(undefined4 **)((int)this + 0xc0) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_0059f4a0 @ 0x0059f4a0 (SporeApp(V2).c:201969) [vcall_this]
int FUN_0059f4a0(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)FUN_0059ede0(param_2,*(int *)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 6) {
    (**(code **)*puVar2)((void *)(puVar2), 0);
  }
  iVar3 = (int)((ulonglong)((longlong)(param_2 - param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 2) - (iVar3 >> 0x1f)) * 0x18;
  return param_1;
}

// FUN_0059f510 @ 0x0059f510 (SporeApp(V2).c:201988) [ci_lift, frame]
void FUN_0059f510_ghidra(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  uVar3 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x18,"Editor",0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_0059ed60((int)puVar6,(int)param_1,puVar4);
    FUN_0059eda0(puVar6,puVar2,(int)puVar4);
    FUN_0059ef70(param_1,uVar3);
    puVar6 = param_1 + uVar3 * 6;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_0059ed60((int)puVar2,(int)param_1,puVar6);
    FUN_0059eda0(puVar2,param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 6;
  }
  else if (param_2 != 0) {
    FUN_00810020(local_18);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
    if (uVar3 < uVar5) {
      FUN_0059ef30((int *)&param_3,(int)(puVar4 + uVar3 * -6),(int)puVar4,(int)puVar4);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x18;
      FUN_0059ee20((int)param_1,(int)(puVar4 + uVar3 * -6),(int)puVar4);
      puVar4 = puVar6 + uVar3 * 6;
    }
    else {
      FUN_0059ef70(puVar4,uVar3 - uVar5);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 0x18;
      FUN_0059ef30((int *)&param_1,(int)param_1,(int)puVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x18;
    }
    FUN_0059ef00((int)puVar6,(int)puVar4);
    FUN_00811fe0(local_18);
    return;
  }
  return;
}
#undef local_18

// FUN_0059f700 @ 0x0059f700 (SporeApp(V2).c:202060)
void * FUN_0059f700(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_0059f2a0(param_3,param_1);
    }
    param_1 = param_1 + 0xc4;
    param_3 = (void *)((int)param_3 + 0xc4);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0059f740 @ 0x0059f740 (SporeApp(V2).c:202078)
void * FUN_0059f740(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0059f0e0(param_3,param_1);
    param_1 = param_1 + 0xc4;
    param_3 = (void *)((int)param_3 + 0xc4);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0059f780 @ 0x0059f780 (SporeApp(V2).c:202094)
void * FUN_0059f780(int param_1, int param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0xc4;
    param_3 = (void *)((int)param_3 + -0xc4);
    FUN_0059f0e0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_0059f950 @ 0x0059f950 (SporeApp(V2).c:202190) [frame]
void FUN_0059f950(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x18) < param_1) {
    puVar1 = (undefined4 *)cSPUILayout_cSPUILayout(local_18);
    FUN_0059f510(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x18,puVar1);
    FUN_00811fe0(local_18);
    return;
  }
  FUN_0059f4a0(this,*(int *)this + param_1 * 0x18,*(int *)((int)this + 4));
  return;
}
#undef local_18

// FUN_0059f9e0 @ 0x0059f9e0 (SporeApp(V2).c:202209)
undefined4 * FUN_0059f9e0(void *this, int param_1)
{
  FUN_0059f030(this,0,0,0,param_1,0,0,1);
  *(undefined ***)this = &PTR_FUN_013f6914;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f6910;
  *(undefined4 *)((int)this + 100) = 2;
  *(undefined1 *)((int)this + 0x61) = 1;
  *(undefined1 *)((int)this + 0x62) = 0;
  *(undefined1 *)((int)this + 99) = 1;
  *(undefined4 *)((int)this + 0x68) = 0xf56d252d;
  *(undefined4 *)((int)this + 0x6c) = 0x3c02fae0;
  return this;
}

// FUN_0059fa50 @ 0x0059fa50 (SporeApp(V2).c:202226)
undefined4 * FUN_0059fa50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f6914;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f6910;
  FUN_0059f900((int)this);
  FUN_004e8a30(*(undefined4 **)((int)this + 0x44));
  FUN_0059ee80((int *)((int)this + 0x24));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_LAB_013f68c4;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0059faa0 @ 0x0059faa0 (SporeApp(V2).c:202244) [vcall_this]
void * FUN_0059faa0(void *this, void *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_0059f740(param_2,*(int *)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 0x31) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2), 0);
  }
  iVar3 = (int)((ulonglong)((longlong)(param_2 - (int)param_1) * -0x5397829d) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 6) - (iVar3 >> 0x1f)) * 0xc4;
  return param_1;
}

// FUN_0059fb10 @ 0x0059fb10 (SporeApp(V2).c:202263)
void FUN_0059fb10(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x31;
    }
    if (piVar1 != (int *)0x0) {
      FUN_0059f2a0(piVar1,(int)(piVar1 + -0x31));
    }
    FUN_0059f780((int)param_1,(int)*(void **)((int)this + 4) + -0xc4,*(void **)((int)this + 4));
    FUN_0059f0e0(param_1,(int)param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc4;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0xc4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0059fbd0;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0xc4,"Editor",0);
LAB_0059fbd0: ;
  piVar1 = *(int **)this;
  this_00 = FUN_0059f700((int)piVar1,(int)param_1,local_8);
  FUN_0059ed20(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_0059f2a0(this_00,(int)param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_0059f700((int)param_1,(int)piVar1,(void *)((int)this_00 + 0xc4));
  FUN_0059ed20(param_1,piVar1,(int)this_00 + 0xc4);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0xc4 + (int)local_8);
  return;
}

// FUN_005a2000 @ 0x005a2000 (SporeApp(V2).c:203411)
void FUN_005a2000(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x90) = param_1;
  return;
}

// FUN_005a2010 @ 0x005a2010 (SporeApp(V2).c:203420)
void FUN_005a2010(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  *(undefined4 *)((int)this + 0x80) = param_1;
  *(undefined4 *)((int)this + 0x84) = param_2;
  *(undefined4 *)((int)this + 0x88) = param_3;
  if (param_4 != '\0') {
    *(undefined4 *)((int)this + 0x74) = param_1;
    *(undefined4 *)((int)this + 0x78) = param_2;
    *(undefined4 *)((int)this + 0x7c) = param_3;
  }
  return;
}

// FUN_005a2200 @ 0x005a2200 (SporeApp(V2).c:203437)
void FUN_005a2200(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  
  fVar1 = (param_1 + 1.0) * *(float *)((int)this + 0x38);
  fVar2 = *(float *)((int)this + 0x5c);
  *(float *)((int)this + 0x38) = fVar1;
  if ((fVar2 < fVar1) || (fVar2 = *(float *)((int)this + 0x58), fVar1 < fVar2)) {
    *(float *)((int)this + 0x38) = fVar2;
  }
  *(undefined1 *)((int)this + 0x9c) = 1;
  return;
}

// FUN_005a2240 @ 0x005a2240 (SporeApp(V2).c:203455)
void FUN_005a2240(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  *(float *)((int)this + 0x30) = DAT_0150f2c8 * param_1 + *(float *)((int)this + 0x30);
  return;
}

// FUN_005a2260 @ 0x005a2260 (SporeApp(V2).c:203464)
void FUN_005a2260(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)((int)this + 0x4c);
  fVar2 = 0.52 / *(float *)((int)this + 0x8c);
  *param_1 = *(undefined4 *)((int)this + 0x44);
  *param_2 = *(undefined4 *)((int)this + 0x48);
  *param_3 = *(undefined4 *)((int)this + 0x4c);
  *param_4 = -(*(float *)((int)this + 0x50) * fVar2 * fVar1);
  param_4[1] = -fVar1;
  param_4[2] = *(float *)((int)this + 0x54) * fVar2 * fVar1;
  return;
}

// FUN_005a22d0 @ 0x005a22d0 (SporeApp(V2).c:203484)
void FUN_005a22d0(int param_1)
{
  *(float *)(param_1 + 0x54) =
       (0.1 - (ABS(*(float *)(param_1 + 0x48)) / DAT_0150f2c4) * 0.5) * *(float *)(param_1 + 0x8c) +
       *(float *)(param_1 + 0x40);
  return;
}

// FUN_005a2300 @ 0x005a2300 (SporeApp(V2).c:203495)
void FUN_005a2300(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// cTerrainUI_ConfigUpdated @ 0x005a2600 (SporeApp(V2).c:203619) [ci_lift, frame, vcall_this]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_005a2600_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 uVar1;
  float fVar2;
  short sVar3;
  char cVar4;
  undefined4 *puVar5;
  float *pfVar6;
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  *(undefined1 *)(param_1 + 0x9c) = 0;
  uStack_10 = 0xc7c4f8;
  uStack_14 = 0x5a261b;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)));
  if (cVar4 != '\0') {
    uStack_14 = 0xc7c4f8;
    uStack_18 = 0x5a2630;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x14) = *puVar5;
  }
  uStack_14 = 0xc7c4fa;
  uStack_18 = 0x5a266d;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)));
  if (cVar4 != '\0') {
    uStack_18 = 0xc7c4fa;
    uStack_1c = 0x5a2680;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x18) = *puVar5;
  }
  uStack_18 = 0xc7c4f9;
  uStack_1c = 0x5a26bd;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)));
  if (cVar4 != '\0') {
    uStack_1c = 0xc7c4f9;
    uStack_20 = 0x5a26d0;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x1c) = *puVar5;
  }
  uStack_1c = 0xc7c4fb;
  uStack_20 = 0x5a270d;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)));
  if (cVar4 != '\0') {
    uStack_20 = 0xc7c4fb;
    uStack_24 = 0x5a2720;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    uVar1 = *puVar5;
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
  }
  uStack_20 = 0xc7c4fc;
  uStack_24 = 0x5a276b;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)));
  if (cVar4 != '\0') {
    uStack_24 = 0xc7c4fc;
    uStack_28 = 0x5a277e;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = &DAT_015d1168;
    }
    fVar2 = *pfVar6;
    *(float *)(param_1 + 0x34) = fVar2 * 0.017453292;
    *(float *)(param_1 + 0x48) = fVar2 * 0.017453292;
  }
  uStack_24 = 0xc7c4fd;
  uStack_28 = 0x5a27cc;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)));
  if (cVar4 != '\0') {
    uStack_28 = 0xc7c4fd;
    uStack_2c = 0x5a27df;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = &DAT_015d1168;
    }
    fVar2 = *pfVar6;
    *(float *)(param_1 + 0x30) = fVar2 * 0.017453292;
    *(float *)(param_1 + 0x44) = fVar2 * 0.017453292;
  }
  uStack_28 = 0x6fda2e1c;
  uStack_2c = 0x5a282d;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)));
  if (cVar4 != '\0') {
    uStack_2c = 0x6fda2e1c;
    uStack_30 = 0x5a2840;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    uVar1 = *puVar5;
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined4 *)(param_1 + 0x50) = uVar1;
  }
  uStack_2c = 0x8fda2e23;
  uStack_30 = 0x5a2886;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)));
  if (cVar4 != '\0') {
    uStack_30 = 0x8fda2e23;
    puStack_34 = (undefined4 *)0x5a2899;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    uVar1 = *puVar5;
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    *(undefined4 *)(param_1 + 0x54) = uVar1;
  }
  uStack_30 = 0xfe23b2;
  puStack_34 = (undefined4 *)0x5a28df;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)));
  if (cVar4 != '\0') {
    puStack_34 = (undefined4 *)0xfe23b2;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x58) = *puVar5;
  }
  puStack_34 = (undefined4 *)0xfe2437;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)));
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0xfe2437);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x5c) = *puVar5;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)), 0xfe243b);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0xfe243b);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = &DAT_015d1168;
    }
    *(float *)(param_1 + 0x60) = *pfVar6 * 0.017453292;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)), 0xfe243f);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0xfe243f);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = &DAT_015d1168;
    }
    *(float *)(param_1 + 100) = *pfVar6 * 0.017453292;
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))((void *)(*(int *)(param_1 + 0x10)), 0x1102b20,&puStack_34);
    if ((cVar4 != '\0') && (*(short *)((int)puStack_34 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(puStack_34);
      *(undefined4 *)(param_1 + 0x68) = *puVar5;
    }
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))((void *)(*(int *)(param_1 + 0x10)), 0x1102b2f,&puStack_34);
    if ((cVar4 != '\0') && (*(short *)((int)puStack_34 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(puStack_34);
      *(undefined4 *)(param_1 + 0x6c) = *puVar5;
    }
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)), 0x44c6220);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0x44c6220);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 != 0xd) && (sVar3 != 0x10)) {
      *(float *)(param_1 + 0x70) = DAT_015d1168 * 57.29578;
      return;
    }
    if ((*(byte *)(puVar5 + 4) & 0x30) != 0) {
      *(float *)(param_1 + 0x70) = *(float *)*puVar5 * 57.29578;
      return;
    }
    *(float *)(param_1 + 0x70) = *(float *)(-(uint)(sVar3 != 0) & (uint)puVar5) * 57.29578;
    return;
  }
  *(undefined4 *)(param_1 + 0x70) = 0x42652ee1;
  return;
}
#undef puStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_005a2b30 @ 0x005a2b30 (SporeApp(V2).c:203926) [frame]
void FUN_005a2b30(void *this, int param_1_)
{
  GHIDRA_FRAME(0x20);
  char param_1 = (char)param_1_;
  float10 fVar1;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(void **)((int)this + 0xe8) != (void *)0x0) {
    ProjectPoint(*(void **)((int)this + 0xe8),&local_1c,(float *)&DAT_015e6a6c);
    FUN_007c4010(*(void **)((int)this + 0xe8),&local_10);
    fVar1 = (float10)fpatan((float10)(int)(local_8 - local_10) * ((float10)local_1c + (float10)1) *
                            (float10)0.5 - (float10)*(float *)((int)this + 0xcc),
                            ((float10)1 - (float10)local_18) * (float10)(local_4 - local_c) *
                            (float10)0.5 - (float10)*(float *)((int)this + 0xd0));
    if (param_1 != '\0') {
      *(float *)((int)this + 0x94) = (float)fVar1;
      *(undefined4 *)((int)this + 0x98) = *(undefined4 *)((int)this + 0x44);
      return;
    }
    *(float *)((int)this + 0x30) =
         ((float)fVar1 - *(float *)((int)this + 0x94)) + *(float *)((int)this + 0x98);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_005a2c00 @ 0x005a2c00 (SporeApp(V2).c:203957)
void FUN_005a2c00(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  
  switch(param_1) {
  case 0: ;
    if (*(char *)((int)this + 0x90) != '\0') {
      FUN_005a2b30(this,'\0');
      return;
    }
    fVar2 = DAT_0150f2c8 * param_3;
    *(float *)((int)this + 0x30) = DAT_0150f2c8 * param_2 + *(float *)((int)this + 0x30);
    fVar2 = *(float *)((int)this + 0x34) - fVar2;
    *(float *)((int)this + 0x34) = fVar2;
    if (fVar2 < *(float *)((int)this + 0x60)) {
      *(float *)((int)this + 0x34) = *(float *)((int)this + 0x60);
    }
    if (*(float *)((int)this + 100) < *(float *)((int)this + 0x34)) {
      *(float *)((int)this + 0x34) = *(float *)((int)this + 100);
    }
    break;
  case 1: ;
    *(float *)((int)this + 0x3c) = param_2 * 4.0 + *(float *)((int)this + 0x3c);
    *(float *)((int)this + 0x40) = param_3 * 4.0 + *(float *)((int)this + 0x40);
    return;
  case 2: ;
    fVar1 = (param_2 * 4.0 + 1.0) * *(float *)((int)this + 0x38);
    fVar2 = *(float *)((int)this + 0x5c);
    *(float *)((int)this + 0x38) = fVar1;
    if ((fVar2 < fVar1) || (fVar2 = *(float *)((int)this + 0x58), fVar1 < fVar2)) {
      *(float *)((int)this + 0x38) = fVar2;
    }
    *(undefined1 *)((int)this + 0x9c) = 1;
    return;
  case 3: ;
    fVar1 = (1.0 - param_3 * 4.0) * *(float *)((int)this + 0x38);
    fVar2 = *(float *)((int)this + 0x5c);
    *(float *)((int)this + 0x38) = fVar1;
    if ((fVar2 < fVar1) || (fVar2 = *(float *)((int)this + 0x58), fVar1 < fVar2)) {
      *(float *)((int)this + 0x38) = fVar2;
    }
    *(undefined1 *)((int)this + 0x9c) = 1;
    return;
  case 4: ;
    if (ABS(param_2) < ABS(param_3)) {
      param_2 = param_3;
    }
    FUN_005a2200(this,param_2 * -4.0);
    return;
  }
  return;
}

// FUN_005a2d90 @ 0x005a2d90 (SporeApp(V2).c:204014)
void FUN_005a2d90(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float fVar6;
  
  fVar5 = (float10)fsin((float10)param_1);
  fVar1 = *(float *)((int)this + 0x20);
  fVar2 = *(float *)((int)this + 0x24);
  fVar3 = *(float *)((int)this + 0x28);
  fVar6 = (float)fVar5;
  fVar5 = (float10)fcos((float10)param_1);
  fVar4 = (float)fVar5;
  *(float *)((int)this + 0x20) = fVar1 * fVar4 + *(float *)((int)this + 0x2c) * fVar6;
  *(float *)((int)this + 0x24) = fVar2 * fVar4 + *(float *)((int)this + 0x30) * fVar6;
  *(float *)((int)this + 0x28) = fVar3 * fVar4 + *(float *)((int)this + 0x34) * fVar6;
  fVar6 = -fVar6;
  *(ushort *)this = *(ushort *)this | 2;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  *(float *)((int)this + 0x2c) = fVar1 * fVar6 + *(float *)((int)this + 0x2c) * fVar4;
  *(float *)((int)this + 0x30) = fVar2 * fVar6 + *(float *)((int)this + 0x30) * fVar4;
  *(float *)((int)this + 0x34) = fVar3 * fVar6 + *(float *)((int)this + 0x34) * fVar4;
  return;
}

// cTerrainUI_ScalarDelete @ 0x005a2ed0 (SporeApp(V2).c:204045) [vcall_this]
undefined4 * cTerrainUI_ScalarDelete(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f69c8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f69b8;
  *(undefined ***)((int)this + 8) = &PTR_LAB_013f69b4;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb394;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005a3080 @ 0x005a3080 (SporeApp(V2).c:204065) [ci_lift]
void FUN_005a3080_ghidra(void *this, ushort *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_8;
  
  fVar1 = 0.52 / *(float *)((int)this + 0x8c);
  fVar3 = *(float *)((int)this + 0x5c);
  local_8 = *(float *)((int)this + 0x4c);
  if ((fVar3 < local_8) || (fVar3 = *(float *)((int)this + 0x58), local_8 < fVar3)) {
    local_8 = fVar3;
  }
  FUN_004099b0(param_1);
  FUN_005a2d90(param_1,*(float *)((int)this + 0x48));
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = fVar3 * -(*(float *)((int)this + 0x50) * local_8 * fVar1);
  fVar2 = fVar3 * -local_8;
  fVar3 = fVar3 * *(float *)((int)this + 0x54) * local_8 * fVar1;
  *(float *)(param_1 + 2) =
       *(float *)(param_1 + 2) +
       *(float *)(param_1 + 0x16) * fVar3 + *(float *)(param_1 + 0x10) * fVar2 +
       *(float *)(param_1 + 10) * fVar4;
  *(float *)(param_1 + 4) =
       *(float *)(param_1 + 4) +
       *(float *)(param_1 + 0x18) * fVar3 + *(float *)(param_1 + 0x12) * fVar2 +
       *(float *)(param_1 + 0xc) * fVar4;
  *(float *)(param_1 + 6) =
       *(float *)(param_1 + 6) +
       *(float *)(param_1 + 0x1a) * fVar3 + *(float *)(param_1 + 0x14) * fVar2 +
       *(float *)(param_1 + 0xe) * fVar4;
  *param_1 = *param_1 | 4;
  param_1[1] = param_1[1] + 1;
  fVar3 = *(float *)((int)this + 0x78);
  fVar1 = *(float *)((int)this + 0x7c);
  *(float *)(param_1 + 2) = *(float *)(param_1 + 2) + *(float *)((int)this + 0x74);
  *(float *)(param_1 + 4) = fVar3 + *(float *)(param_1 + 4);
  *(float *)(param_1 + 6) = fVar1 + *(float *)(param_1 + 6);
  *param_1 = *param_1 | 4;
  param_1[1] = param_1[1] + 1;
  return;
}

// FUN_005a3220 @ 0x005a3220 (SporeApp(V2).c:204112) [vcall_this]
undefined4 * FUN_005a3220(void *this, undefined4 *param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_013f69c8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f69b8;
  *(undefined ***)((int)this + 8) = &PTR_LAB_013f69b4;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x38) = 0x41200000;
  *(undefined4 *)((int)this + 0x58) = 0x40a00000;
  *(undefined4 *)((int)this + 0x5c) = 0x41c80000;
  *(undefined4 *)((int)this + 0x60) = DAT_015e6c58;
  *(undefined4 *)((int)this + 100) = DAT_015e6c30;
  *(undefined4 *)((int)this + 0x68) = 0xbf800000;
  *(undefined4 *)((int)this + 0x6c) = 0xbf800000;
  *(undefined4 *)((int)this + 0x14) = 0x3f800000;
  *(undefined4 *)((int)this + 0x18) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined1 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x70) = 0x42652ee1;
  *(undefined4 *)((int)this + 0x74) = DAT_015e6a6c;
  *(undefined4 *)((int)this + 0x78) = DAT_015e6a70;
  *(undefined4 *)((int)this + 0x7c) = DAT_015e6a74;
  *(undefined4 *)((int)this + 0x80) = DAT_015e6a6c;
  *(undefined4 *)((int)this + 0x84) = DAT_015e6a70;
  *(undefined4 *)((int)this + 0x88) = DAT_015e6a74;
  *(undefined4 *)((int)this + 0x8c) = 0x3f800000;
  *(undefined1 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined1 *)((int)this + 0x9c) = 0;
  FUN_00697960((void *)((int)this + 0xa0));
  *(undefined4 *)((int)this + 0xe8) = 0;
  if (*(int *)((int)this + 0x10) != 0) {
    cTerrainUI_ConfigUpdated((int)this);
  }
  return this;
}

// FUN_005a33c0 @ 0x005a33c0 (SporeApp(V2).c:204170) [frame]
void FUN_005a33c0(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x2b0);
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2ac GHIDRA_FVAR(float, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float, 0x2a8)
#define local_2a4 GHIDRA_FVAR(float, 0x2a4)
#define local_2a0 GHIDRA_FVAR(float, 0x2a0)
#define local_29c GHIDRA_FVAR(float, 0x29c)
#define local_298 GHIDRA_FVAR(float, 0x298)
#define local_294 GHIDRA_FVAR(float, 0x294)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FVAR(float, 0x28c)
#define local_288 GHIDRA_FVAR(float, 0x288)
#define local_284 GHIDRA_FVAR(float, 0x284)
#define local_27d GHIDRA_FVAR(char, 0x27d)
#define local_27c GHIDRA_FVAR(int, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(void *, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_260 GHIDRA_FARR(undefined4, [16], 0x260)
#define local_220 GHIDRA_FARR(undefined4, [16], 0x220)
#define local_1e0 GHIDRA_FARR(undefined1, [240], 0x1e0)
#define local_f0 GHIDRA_FARR(undefined1, [240], 0xf0)
  
  if ((*(int *)((int)this + 0xe8) != 0) && (*(char *)((int)this + 0x9c) == '\0')) {
    fVar10 = (float)param_2;
    if (param_2 < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    local_27c = 0x3c23d70a;
    local_270 = fVar10 * 0.008;
    if (fVar10 * 0.008 <= 0.01) {
      local_270 = 0.01;
    }
    if (1.0 <= local_270) {
      local_270 = 1.0;
    }
    local_278 = *(float *)((int)this + 0x70);
    local_274 = this;
    FUN_007c5350(*(void **)((int)this + 0xe8),local_278);
    pvVar1 = *(void **)((int)this + 0xe8);
    puVar7 = (undefined4 *)((int)pvVar1 + 0xc0);
    puVar8 = local_260;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_007c5350(pvVar1,local_278 * 0.9);
    pvVar1 = *(void **)((int)this + 0xe8);
    puVar7 = (undefined4 *)((int)pvVar1 + 0xc0);
    puVar8 = local_220;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_007c5350(pvVar1,local_278);
    FUN_006ffe00(local_1e0,(int)local_260);
    FUN_006ffe00(local_f0,(int)local_220);
    uVar6 = 0;
    local_27c = FUN_004accf0((int)param_1);
    if (0 < local_27c) {
      do {
        pvVar1 = (void *)FUN_004accb0(param_1,uVar6);
        if ((pvVar1 != (void *)0x0) && ((*(uint *)((int)pvVar1 + 0xdc8) >> 2 & 1) == 0)) {
          FUN_0044ae00(pvVar1,&local_298,0,'\0','\0');
          if ((*(uint *)((int)pvVar1 + 0x160) != 0) &&
             (uVar2 = FUN_0047f290(*(uint *)((int)pvVar1 + 0x160)), (char)uVar2 != '\0')) {
            iVar5 = FUN_0047e680(*(int *)((int)pvVar1 + 0x160));
            local_2b0 = *(float *)(iVar5 + 0x70);
            local_2ac = *(float *)(iVar5 + 0x74);
            local_2a8 = *(float *)(iVar5 + 0x78);
            local_2a4 = *(float *)(iVar5 + 0x7c);
            local_2a0 = *(float *)(iVar5 + 0x80);
            local_29c = *(float *)(iVar5 + 0x84);
            iVar5 = FUN_0047e680(*(int *)((int)pvVar1 + 0x160));
            FUN_00409dd0(&local_2b0,(ushort *)(iVar5 + 8));
            FUN_0043f050(&local_298,&local_2b0);
          }
          iVar5 = 0;
          do {
            iVar3 = FUN_0043ce00(pvVar1,iVar5);
            if (iVar3 != 0) {
              uVar2 = FUN_0043ce00(pvVar1,iVar5);
              uVar2 = FUN_0047f290(uVar2);
              if ((char)uVar2 != '\0') {
                iVar3 = FUN_0043ce00(pvVar1,iVar5);
                iVar3 = FUN_0047e680(iVar3);
                local_2b0 = *(float *)(iVar3 + 0x70);
                local_2ac = *(float *)(iVar3 + 0x74);
                local_2a8 = *(float *)(iVar3 + 0x78);
                local_2a4 = *(float *)(iVar3 + 0x7c);
                local_2a0 = *(float *)(iVar3 + 0x80);
                local_29c = *(float *)(iVar3 + 0x84);
                iVar3 = FUN_0043ce00(pvVar1,iVar5);
                iVar3 = FUN_0047e680(iVar3);
                FUN_00409dd0(&local_2b0,(ushort *)(iVar3 + 8));
                if (local_298 <= local_28c) {
                  if (local_2b0 < local_298) {
                    local_298 = local_2b0;
                  }
                  if (local_28c < local_2a4) {
                    local_28c = local_2a4;
                  }
                  if (local_2ac < local_294) {
                    local_294 = local_2ac;
                  }
                  if (local_288 < local_2a0) {
                    local_288 = local_2a0;
                  }
                  if (local_2a8 < local_290) {
                    local_290 = local_2a8;
                  }
                  if (local_284 < local_29c) {
                    local_284 = local_29c;
                  }
                }
                else {
                  local_298 = local_2b0;
                  local_294 = local_2ac;
                  local_290 = local_2a8;
                  local_28c = local_2a4;
                  local_288 = local_2a0;
                  local_284 = local_29c;
                }
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < 3);
          iVar5 = FUN_0043c040((int)pvVar1);
          iVar3 = 0;
          if (0 < iVar5) {
            do {
              iVar4 = FUN_0043c270(pvVar1,iVar3);
              if (iVar4 != 0) {
                uVar2 = FUN_0043c270(pvVar1,iVar3);
                uVar2 = FUN_0047f290(uVar2);
                if ((char)uVar2 != '\0') {
                  iVar4 = FUN_0043c270(pvVar1,iVar3);
                  iVar4 = FUN_0047e680(iVar4);
                  local_2b0 = *(float *)(iVar4 + 0x70);
                  local_2ac = *(float *)(iVar4 + 0x74);
                  local_2a8 = *(float *)(iVar4 + 0x78);
                  local_2a4 = *(float *)(iVar4 + 0x7c);
                  local_2a0 = *(float *)(iVar4 + 0x80);
                  local_29c = *(float *)(iVar4 + 0x84);
                  iVar4 = FUN_0043c270(pvVar1,iVar3);
                  iVar4 = FUN_0047e680(iVar4);
                  FUN_00409dd0(&local_2b0,(ushort *)(iVar4 + 8));
                  if (local_298 <= local_28c) {
                    if (local_2b0 < local_298) {
                      local_298 = local_2b0;
                    }
                    if (local_28c < local_2a4) {
                      local_28c = local_2a4;
                    }
                    if (local_2ac < local_294) {
                      local_294 = local_2ac;
                    }
                    if (local_288 < local_2a0) {
                      local_288 = local_2a0;
                    }
                    if (local_2a8 < local_290) {
                      local_290 = local_2a8;
                    }
                    if (local_284 < local_29c) {
                      local_284 = local_29c;
                    }
                  }
                  else {
                    local_298 = local_2b0;
                    local_294 = local_2ac;
                    local_290 = local_2a8;
                    local_28c = local_2a4;
                    local_288 = local_2a0;
                    local_284 = local_29c;
                  }
                }
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < iVar5);
          }
          uVar2 = FUN_00700120(local_1e0,&local_298,&local_28c,0);
          if (-1 < (char)uVar2) {
            fVar9 = *(float *)((int)local_274 + 0x8c) * local_270 * 0.2 +
                    *(float *)((int)local_274 + 0x38);
            fVar10 = *(float *)((int)local_274 + 0x5c);
            *(float *)((int)local_274 + 0x38) = fVar9;
            if ((fVar9 <= fVar10) && (fVar10 = *(float *)((int)local_274 + 0x58), fVar10 <= fVar9))
            {
              return;
            }
            *(float *)((int)local_274 + 0x38) = fVar10;
            return;
          }
        }
        uVar6 = uVar6 + 1;
        this = local_274;
      } while ((int)uVar6 < local_27c);
    }
    local_27d = '\x01';
    uVar6 = 0;
    local_27c = FUN_004accf0((int)param_1);
    if (0 < local_27c) {
      do {
        pvVar1 = (void *)FUN_004accb0(param_1,uVar6);
        if ((pvVar1 != (void *)0x0) && ((*(uint *)((int)pvVar1 + 0xdc8) >> 2 & 1) == 0)) {
          FUN_0044ae00(pvVar1,&local_298,0,'\0','\0');
          if ((*(uint *)((int)pvVar1 + 0x160) != 0) &&
             (uVar2 = FUN_0047f290(*(uint *)((int)pvVar1 + 0x160)), (char)uVar2 != '\0')) {
            iVar5 = FUN_0047e680(*(int *)((int)pvVar1 + 0x160));
            local_2b0 = *(float *)(iVar5 + 0x70);
            local_2ac = *(float *)(iVar5 + 0x74);
            local_2a8 = *(float *)(iVar5 + 0x78);
            local_2a4 = *(float *)(iVar5 + 0x7c);
            local_2a0 = *(float *)(iVar5 + 0x80);
            local_29c = *(float *)(iVar5 + 0x84);
            iVar5 = FUN_0047e680(*(int *)((int)pvVar1 + 0x160));
            FUN_00409dd0(&local_2b0,(ushort *)(iVar5 + 8));
            if (local_298 <= local_28c) {
              if (local_2b0 < local_298) {
                local_298 = local_2b0;
              }
              if (local_28c < local_2a4) {
                local_28c = local_2a4;
              }
              if (local_2ac < local_294) {
                local_294 = local_2ac;
              }
              if (local_288 < local_2a0) {
                local_288 = local_2a0;
              }
              if (local_2a8 < local_290) {
                local_290 = local_2a8;
              }
              if (local_284 < local_29c) {
                local_284 = local_29c;
              }
            }
            else {
              local_298 = local_2b0;
              local_294 = local_2ac;
              local_290 = local_2a8;
              local_28c = local_2a4;
              local_288 = local_2a0;
              local_284 = local_29c;
            }
          }
          iVar5 = 0;
          do {
            iVar3 = FUN_0043ce00(pvVar1,iVar5);
            if (iVar3 != 0) {
              uVar2 = FUN_0043ce00(pvVar1,iVar5);
              uVar2 = FUN_0047f290(uVar2);
              if ((char)uVar2 != '\0') {
                iVar3 = FUN_0043ce00(pvVar1,iVar5);
                iVar3 = FUN_0047e680(iVar3);
                local_2b0 = *(float *)(iVar3 + 0x70);
                local_2ac = *(float *)(iVar3 + 0x74);
                local_2a8 = *(float *)(iVar3 + 0x78);
                local_2a4 = *(float *)(iVar3 + 0x7c);
                local_2a0 = *(float *)(iVar3 + 0x80);
                local_29c = *(float *)(iVar3 + 0x84);
                iVar3 = FUN_0043ce00(pvVar1,iVar5);
                iVar3 = FUN_0047e680(iVar3);
                FUN_00409dd0(&local_2b0,(ushort *)(iVar3 + 8));
                if (local_298 <= local_28c) {
                  if (local_2b0 < local_298) {
                    local_298 = local_2b0;
                  }
                  if (local_28c < local_2a4) {
                    local_28c = local_2a4;
                  }
                  if (local_2ac < local_294) {
                    local_294 = local_2ac;
                  }
                  if (local_288 < local_2a0) {
                    local_288 = local_2a0;
                  }
                  if (local_2a8 < local_290) {
                    local_290 = local_2a8;
                  }
                  if (local_284 < local_29c) {
                    local_284 = local_29c;
                  }
                }
                else {
                  local_298 = local_2b0;
                  local_294 = local_2ac;
                  local_290 = local_2a8;
                  local_28c = local_2a4;
                  local_288 = local_2a0;
                  local_284 = local_29c;
                }
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < 3);
          iVar5 = FUN_0043c040((int)pvVar1);
          iVar3 = 0;
          if (0 < iVar5) {
            do {
              iVar4 = FUN_0043c270(pvVar1,iVar3);
              if (iVar4 != 0) {
                uVar2 = FUN_0043c270(pvVar1,iVar3);
                uVar2 = FUN_0047f290(uVar2);
                if ((char)uVar2 != '\0') {
                  iVar4 = FUN_0043c270(pvVar1,iVar3);
                  iVar4 = FUN_0047e680(iVar4);
                  local_2b0 = *(float *)(iVar4 + 0x70);
                  local_2ac = *(float *)(iVar4 + 0x74);
                  local_2a8 = *(float *)(iVar4 + 0x78);
                  local_2a4 = *(float *)(iVar4 + 0x7c);
                  local_2a0 = *(float *)(iVar4 + 0x80);
                  local_29c = *(float *)(iVar4 + 0x84);
                  iVar4 = FUN_0043c270(pvVar1,iVar3);
                  iVar4 = FUN_0047e680(iVar4);
                  FUN_00409dd0(&local_2b0,(ushort *)(iVar4 + 8));
                  if (local_298 <= local_28c) {
                    if (local_2b0 < local_298) {
                      local_298 = local_2b0;
                    }
                    if (local_28c < local_2a4) {
                      local_28c = local_2a4;
                    }
                    if (local_2ac < local_294) {
                      local_294 = local_2ac;
                    }
                    if (local_288 < local_2a0) {
                      local_288 = local_2a0;
                    }
                    if (local_2a8 < local_290) {
                      local_290 = local_2a8;
                    }
                    if (local_284 < local_29c) {
                      local_284 = local_29c;
                    }
                  }
                  else {
                    local_298 = local_2b0;
                    local_294 = local_2ac;
                    local_290 = local_2a8;
                    local_28c = local_2a4;
                    local_288 = local_2a0;
                    local_284 = local_29c;
                  }
                }
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < iVar5);
          }
          uVar2 = FUN_00700120(local_f0,&local_298,&local_28c,0);
          if (-1 < (char)uVar2) {
            local_27d = '\0';
          }
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < local_27c);
      this = local_274;
      if (local_27d == '\0') {
        return;
      }
    }
    fVar10 = *(float *)((int)this + 0x38) - *(float *)((int)this + 0x8c) * local_270 * 0.2;
    *(float *)((int)this + 0x38) = fVar10;
    if (fVar10 < *(float *)((int)this + 0x28)) {
      *(float *)((int)this + 0x38) = *(float *)((int)this + 0x28);
    }
    fVar10 = *(float *)((int)this + 0x5c);
    if ((fVar10 < *(float *)((int)this + 0x38)) ||
       (fVar10 = *(float *)((int)this + 0x58), *(float *)((int)this + 0x38) < fVar10)) {
      *(float *)((int)this + 0x38) = fVar10;
    }
  }
  return;
}
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_27d
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_260
#undef local_220
#undef local_1e0
#undef local_f0

// FUN_005a41e0 @ 0x005a41e0 (SporeApp(V2).c:204561) [regvars, vcall_this]
uint FUN_005a41e0(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)));
    return uVar1 & 1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_005a45d0 @ 0x005a45d0 (SporeApp(V2).c:204703) [ci_lift, vcall_unknown_this]
void FUN_005a45d0_ghidra(void *this, float *param_1)
{
  int iVar1;
  uint uVar2;
  
  *(float *)((int)this + 0x30) = *param_1;
  *(float *)((int)this + 0x34) = param_1[1];
  *(float *)((int)this + 0x38) = param_1[2];
  if (*(char *)((int)this + 0x11) != '\0') {
    *(float *)((int)this + 0x24) = *param_1;
    *(float *)((int)this + 0x28) = param_1[1];
    *(float *)((int)this + 0x2c) = param_1[2];
  }
  if (*(int **)((int)this + 0x58) != (int *)0x0) {
    iVar1 = **(int **)((int)this + 0x58);
    uVar2 = FUN_00458a40((float *)((int)this + 0x30));
    (**(code **)(iVar1 + 0x5c))(uVar2);
  }
  return;
}

// SP_cSPColorSwatch_CancelExpansion @ 0x005a4630 (SporeApp(V2).c:204727) [ci_lift, unknown_ret, vcall_this]
undefined4 SP_cSPColorSwatch_CancelExpansion_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x68) + iVar1) + 0xc) = 0;
    } while (iVar3 < iVar2);
  }
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 0x108))((void *)(*(int *)(param_1 + 0x60)), param_1);
  }
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 0x7c))((void *)(*(int *)(param_1 + 0x60)), 1,0);
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005a4920 @ 0x005a4920 (SporeApp(V2).c:204891)
void FUN_005a4920(void *this, float *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x2c);
  if ((0 < iVar1) && (iVar1 < *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2)) {
    FUN_005a45d0(*(void **)(*(int *)((int)this + 0x30) + iVar1 * 4),param_1);
    return;
  }
  return;
}

// FUN_005a4950 @ 0x005a4950 (SporeApp(V2).c:204906) [vcall_this]
undefined4 FUN_005a4950(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0xd0d22119);
    return uVar1;
  }
  return 0;
}

// FUN_005a4970 @ 0x005a4970 (SporeApp(V2).c:204920) [vcall_this]
undefined4 FUN_005a4970(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x3b26ca5);
    return uVar1;
  }
  return 0;
}

// FUN_005a4e20 @ 0x005a4e20 (SporeApp(V2).c:205095) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_005a4e20_ghidra(void *this, float *param_1)
{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar3 = param_1;
  *(float *)((int)this + 0x1c) = *param_1;
  *(float *)((int)this + 0x20) = param_1[1];
  *(float *)((int)this + 0x24) = param_1[2];
  if (*(int **)((int)this + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x48) + 0x24))((void *)(*(int *)((int)this + 0x48)), 0xd29675eb,&param_1);
  }
  iVar7 = 0;
  iVar6 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
  if (0 < iVar6) {
    piVar8 = *(int **)((int)this + 0x30);
    do {
      iVar1 = *piVar8;
      iVar4 = iVar1 + 0x30;
      fVar11 = *(float *)(iVar1 + 0x38) - pfVar3[2];
      fVar10 = *(float *)(iVar1 + 0x34) - pfVar3[1];
      fVar9 = *(float *)(iVar1 + 0x30) - *pfVar3;
      if (SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11) < 0.01) {
        piVar8 = (int *)(*(int **)((int)this + 0x30))[iVar7];
        piVar2 = *(int **)((int)this + 0xc);
        if (piVar8 == piVar2) {
          return iVar4;
        }
        if (piVar8 != (int *)0x0) {
          iVar4 = (**(code **)*piVar8)((void *)(piVar8));
        }
        *(int **)((int)this + 0xc) = piVar8;
        if (piVar2 == (int *)0x0) {
          return iVar4;
        }
        iVar6 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
        return iVar6;
      }
      iVar7 = iVar7 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar7 < iVar6);
  }
  iVar6 = *(int *)((int)this + 0x28);
  if ((0 < iVar6) && (iVar6 < *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2)) {
    piVar8 = *(int **)(*(int *)((int)this + 0x30) + iVar6 * 4);
    piVar2 = *(int **)((int)this + 0xc);
    if (piVar8 != piVar2) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)((int)this + 0xc) = piVar8;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    iVar6 = *(int *)((int)this + 0xc);
    *(float *)(iVar6 + 0x30) = *(float *)((int)this + 0x1c);
    *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)((int)this + 0x20);
    *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)((int)this + 0x24);
    if (*(char *)(iVar6 + 0x11) != '\0') {
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)((int)this + 0x20);
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)((int)this + 0x24);
    }
    if (*(int **)(iVar6 + 0x58) != (int *)0x0) {
      iVar7 = **(int **)(iVar6 + 0x58);
      uVar5 = FUN_00458a40((float *)(iVar6 + 0x30));
      iVar6 = (**(code **)(iVar7 + 0x5c))(uVar5);
    }
  }
  return iVar6;
}

// FUN_005a5000 @ 0x005a5000 (SporeApp(V2).c:205209)
#undef DAT_0150f470
#undef DAT_0150f474
#define DAT_0150f470 (*(float *)GIMG(0x150f470))
#define DAT_0150f474 (*(int *)GIMG(0x150f474))
undefined4 * FUN_005a5000(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f6af0;
  param_1[1] = &PTR_LAB_013f6ae0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = DAT_0150f470;
  param_1[10] = DAT_0150f474;
  param_1[0xb] = DAT_0150f478;
  param_1[0xc] = DAT_0150f470;
  param_1[0xd] = DAT_0150f474;
  param_1[0xe] = DAT_0150f478;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  FUN_0093a560(param_1 + 0x20,4,'\0');
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0xffffffff;
  return param_1;
}
#undef DAT_0150f470
#undef DAT_0150f474
#define DAT_0150f470 (*(undefined4 *)GIMG(0x150f470))
#define DAT_0150f474 (*(undefined4 *)GIMG(0x150f474))

// FUN_005a5100 @ 0x005a5100 (SporeApp(V2).c:205253) [ci_lift, vcall_unknown_this]
void FUN_005a5100_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f6af0;
  param_1[1] = &PTR_LAB_013f6ae0;
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  FUN_00ae6970(param_1 + 0x1a);
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_005a51a0 @ 0x005a51a0 (SporeApp(V2).c:205290)
undefined4 * FUN_005a51a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005a5100(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005a5a50 @ 0x005a5a50 (SporeApp(V2).c:205646) [ci_lift, unknown_ret]
#undef DAT_0150f470
#undef DAT_0150f474
#define DAT_0150f470 (*(float *)GIMG(0x150f470))
#define DAT_0150f474 (*(int *)GIMG(0x150f474))
undefined4 FUN_005a5a50_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_013f6b50;
  param_1[2] = &PTR_FUN_013f6b40;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = DAT_0150f470;
  param_1[8] = DAT_0150f474;
  param_1[9] = DAT_0150f478;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0150f470
#undef DAT_0150f474
#define DAT_0150f470 (*(undefined4 *)GIMG(0x150f470))
#define DAT_0150f474 (*(undefined4 *)GIMG(0x150f474))

// FUN_005a5ae0 @ 0x005a5ae0 (SporeApp(V2).c:205673) [ci_lift, unknown_ret]
undefined4 FUN_005a5ae0_ghidra(void *this, int param_1)
{
  if (param_1 != 0) {
    FUN_005a45d0(this,(float *)(param_1 + 0x24));
    SP_cSPColorSwatch_CancelExpansion((int)this);
    FUN_005a5960((int)this);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005a5b10 @ 0x005a5b10 (SporeApp(V2).c:205686) [vcall_this]
undefined4 * FUN_005a5b10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f6b50;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f6b40;
  if (*(int **)((int)this + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x48) + 4))((void *)(*(int *)((int)this + 0x48)));
  }
  FUN_00ae6970((int *)((int)this + 0x30));
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005a5db0 @ 0x005a5db0 (SporeApp(V2).c:205833) [vcall_this]
void FUN_005a5db0(int param_1)
{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  this = (int *)(param_1 + 0x68);
  iVar3 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      FUN_005a5db0(*(int *)(*this + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0xe4))((void *)(*(int *)(param_1 + 0x5c)));
    iVar2 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x10))((void *)(*(int *)(param_1 + 0x5c)));
    if (iVar2 != 0) {
      if (*(int **)(param_1 + 0x60) != (int *)0x0) {
        piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x60) + 0x10))((void *)(*(int *)(param_1 + 0x60)));
        (**(code **)(*piVar1 + 0xe0))((void *)(piVar1), *(undefined4 *)(param_1 + 0x60));
      }
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x10))((void *)(*(int *)(param_1 + 0x5c)));
      (**(code **)(*piVar1 + 0xe0))((void *)(piVar1), *(undefined4 *)(param_1 + 0x5c));
    }
  }
  piVar1 = *(int **)(param_1 + 0x5c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x4c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x50);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x60);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e25bd0(this,(int *)*this,*(int **)(param_1 + 0x6c));
  return;
}

// FUN_005a6390 @ 0x005a6390 (SporeApp(V2).c:206135)
void FUN_005a6390(int param_1)
{
  int *this;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0x30);
  iVar1 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_005a5db0(*(int *)(*this + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_00e25bd0(this,(int *)*this,*(int **)(param_1 + 0x34));
  return;
}

// FUN_005a6db0 @ 0x005a6db0 (SporeApp(V2).c:206482) [ci_lift]
void FUN_005a6db0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  void *this_00;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
  if (0 < iVar1) {
    do {
      this_00 = *(void **)(*(int *)((int)this + 0x30) + iVar2 * 4);
      FUN_005a63d0(this_00,param_1,this_00 == *(void **)((int)this + 0xc));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// SP_cSPEditorComplexityMeter_AsInterface @ 0x005a6e00 (SporeApp(V2).c:206503)
float10 SP_cSPEditorComplexityMeter_AsInterface(double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  fVar1 = 0.0;
  if (0.0 <= param_1) {
    fVar1 = param_1;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  return (float10)fVar1;
}

// FUN_005a6ee0 @ 0x005a6ee0 (SporeApp(V2).c:206520) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005a6ee0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_013f6bd4;
  param_1[1] = &PTR_LAB_013f6bcc;
  param_1[2] = &PTR_LAB_013f6bbc;
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    param_1[0x11] = 0;
    FUN_00571db0(piVar1,param_1[0x12],param_1[0x13],param_1[0x14],param_1[0x15]);
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  puVar2 = (undefined4 *)param_1[8];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005a6fa0 @ 0x005a6fa0 (SporeApp(V2).c:206564)
undefined4 * FUN_005a6fa0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005a6ee0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005a7220 @ 0x005a7220 (SporeApp(V2).c:206576) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_005a7220_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_005a72b1();
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_retaddr;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (((*(int *)(param_1 + 0x14) != 0) && (*(int **)(param_1 + 0x18) != (int *)0x0)) &&
     (piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)), 0x10edf11),
     piVar1 != (int *)0x0)) {
    fStack_10 = *(float *)(param_1 + 0x34) * 100.0;
    if (fStack_10 <= 0.0) {
      fStack_10 = 0.0;
    }
    if (100.0 <= fStack_10) {
      fStack_10 = 100.0;
    }
    (**(code **)(*piVar1 + 4))((void *)(piVar1), fStack_10);
  }
  if (*(char *)(param_1 + 0x3c) != '\0') {
    if (*(char *)(param_1 + 0x3d) != '\0') goto LAB_005a72b1;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x3d) = 1;
  }
  if (*(char *)(param_1 + 0x3d) == '\0') {
    return;
  }
LAB_005a72b1: ;
  iVar4 = *(int *)(param_1 + 0x38);
  iVar2 = DAT_0150f9d4 / 2;
  if (iVar4 < iVar2) {
    iVar4 = iVar2 - iVar4;
  }
  else {
    iVar4 = iVar4 - iVar2;
  }
  fStack_4 = (float)iVar4 / (float)iVar2;
  fStack_10 = DAT_0150f738;
  iVar4 = **(int **)(param_1 + 0x18);
  uStack_c = DAT_0150f73c;
  uStack_8 = DAT_0150f740;
  uVar3 = FUN_004580c0(&fStack_10);
  (**(code **)(iVar4 + 0x5c))(uVar3);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + unaff_retaddr;
  if (DAT_0150f9d4 < *(int *)(param_1 + 0x38)) {
    if (*(char *)(param_1 + 0x3c) == '\0') {
      iVar4 = **(int **)(param_1 + 0x18);
      uVar3 = FUN_00458a40(&DAT_0150f738);
      (**(code **)(iVar4 + 0x5c))(uVar3);
      *(undefined1 *)(param_1 + 0x3d) = 0;
      return;
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) % DAT_0150f9d4;
  }
  return;
}
#undef fStack_10
#undef uStack_c
#undef uStack_8
#undef fStack_4

// FUN_005a7410 @ 0x005a7410 (SporeApp(V2).c:206641) [frame, vcall_this]
void FUN_005a7410(void *this, double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float fVar1;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  fVar1 = 0.0;
  if (0.0 <= param_1) {
    fVar1 = param_1;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  *(float *)((int)this + 0x34) = fVar1;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    local_c = *(undefined4 *)((int)this + 0x28);
    local_10 = *(float *)((int)this + 0x24);
    local_4 = *(undefined4 *)((int)this + 0x30);
    local_8 = (*(float *)((int)this + 0x2c) - local_10) * fVar1 + local_10;
    (**(code **)(**(int **)((int)this + 0x14) + 0x60))((void *)(*(int *)((int)this + 0x14)), &local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_005a74a0 @ 0x005a74a0 (SporeApp(V2).c:206670)
void * FUN_005a74a0(void *this, void *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0093dd80(this,0x13,9,param_1,0x10,1);
  return this;
}

// FUN_005a7810 @ 0x005a7810 (SporeApp(V2).c:206681)
undefined4 * FUN_005a7810(undefined4 *param_1)
{
  FUN_006b5060(param_1);
  FUN_006b5060(param_1 + 5);
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[10] = 0xffff0000;
  return param_1;
}

// FUN_005a7890 @ 0x005a7890 (SporeApp(V2).c:206714)
undefined4 * FUN_005a7890(undefined4 *param_1)
{
  FUN_005a7900(param_1);
  *param_1 = &PTR_FUN_013f6cfc;
  param_1[1] = &PTR_LAB_013f6cec;
  return param_1;
}

// FUN_005a78d0 @ 0x005a78d0 (SporeApp(V2).c:206725)
undefined4 * FUN_005a78d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f6cfc;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f6cec;
  FUN_005a7920(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005a7900 @ 0x005a7900 (SporeApp(V2).c:206739)
void FUN_005a7900(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f6d6c;
  param_1[1] = &PTR_LAB_0149bac8;
  return;
}

// FUN_005a8580 @ 0x005a8580 (SporeApp(V2).c:206900)
undefined4 * FUN_005a8580(undefined4 *param_1)
{
  FUN_005a7900(param_1);
  *param_1 = &PTR_FUN_013f6df4;
  param_1[1] = &PTR_LAB_013f6de4;
  return param_1;
}

// FUN_005a85c0 @ 0x005a85c0 (SporeApp(V2).c:206911)
undefined4 * FUN_005a85c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f6df4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f6de4;
  FUN_005a7920(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005a88a0 @ 0x005a88a0 (SporeApp(V2).c:206925)
void FUN_005a88a0(void *this, undefined4 *param_1)
{
  int iVar1;
  
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)this = *param_1;
    param_1 = param_1 + 1;
    this = (undefined4 *)((int)this + 4);
  }
  return;
}

// FUN_005a8930 @ 0x005a8930 (SporeApp(V2).c:206940)
undefined4 * FUN_005a8930(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f6e78;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f6e64;
  FUN_0047e2c0((int)this);
  FUN_0047d870(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SP_cSPEditorHandleSpine_SetVertebra @ 0x005a8a60 (SporeApp(V2).c:207008) [vcall_this]
void SP_cSPEditorHandleSpine_SetVertebra(void *this, int param_1)
{
  if ((*(int *)((int)this + 0x14) != 0) && (*(int *)((int)this + 0x18) != 0)) {
    *(int *)((int)this + 0x10) = param_1;
    (**(code **)(*(int *)this + 0x14))((void *)(this));
  }
  return;
}

// SP_cSPEditorHandleSpine_SetIsVisible @ 0x005a8a80 (SporeApp(V2).c:207020) [vcall_this]
void SP_cSPEditorHandleSpine_SetIsVisible(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (((*(int *)((int)this + 0x14) != 0) && (*(int *)((int)this + 0x18) != 0)) &&
     (param_1 != (*(byte *)(*(int *)((int)this + 0x14) + 4) & 1))) {
    if (param_1 != 0) {
      (**(code **)(*(int *)this + 0x14))((void *)(this));
      (**(code **)(*(int *)this + 0x30))((void *)(this), 3,1);
      return;
    }
    (**(code **)(*(int *)this + 0x30))((void *)(this), 1,1);
  }
  return;
}

// FUN_005a8ad0 @ 0x005a8ad0 (SporeApp(V2).c:207037)
undefined4 * FUN_005a8ad0(undefined4 *param_1)
{
  FUN_0047d6a0(param_1);
  *param_1 = &PTR_FUN_013f6e78;
  param_1[1] = &PTR_LAB_013f6e64;
  param_1[0x14] = DAT_015e7e34;
  param_1[0x15] = DAT_015e7e38;
  param_1[0x16] = DAT_015e7e3c;
  FUN_0041cb40(param_1 + 0x17,&DAT_015e7f64);
  return param_1;
}

// FUN_005a8b20 @ 0x005a8b20 (SporeApp(V2).c:207052) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005a8b20_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffac;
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
  float fVar14;
  float fVar15;
  int iVar16;
  float *pfVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  float *unaff_retaddr;
#define uStack_3c GHIDRA_FVAR(ushort, 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  if ((*(int *)((int)this + 0x14) != 0) && (*(int *)((int)this + 0x10) != 0)) {
    pfVar17 = (float *)(**(code **)(**(int **)(*(int *)((int)this + 0x10) + 0x18) + 0x60))
                                 ((void *)(*(int *)(*(int *)((int)this + 0x10) + 0x18)), *(undefined4 *)(*(int *)((int)this + 0x10) + 0x10));
    fVar1 = *pfVar17;
    fVar2 = pfVar17[1];
    fVar3 = pfVar17[2];
    fVar4 = pfVar17[3];
    fVar5 = pfVar17[4];
    fVar6 = pfVar17[5];
    uStack_3c = 0;
    sStack_3a = 0;
    uStack_2c = 0x3f800000;
    FUN_0041cb40(auStack_28,&DAT_015e7f64);
    iVar16 = *(int *)((int)this + 0x10);
    uStack_38 = *(undefined4 *)(iVar16 + 0x48);
    uStack_34 = *(undefined4 *)(iVar16 + 0x4c);
    uStack_30 = *(undefined4 *)(iVar16 + 0x50);
    puVar19 = (undefined4 *)(iVar16 + 0x60);
    puVar20 = auStack_28;
    for (iVar18 = 9; iVar18 != 0; iVar18 = iVar18 + -1) {
      *puVar20 = *puVar19;
      puVar19 = puVar19 + 1;
      puVar20 = puVar20 + 1;
    }
    sStack_3a = sStack_3a + 2;
    uStack_3c = uStack_3c | 6;
    FUN_00409dd0(&stack0xffffffac,&uStack_3c);
    iVar16 = *(int *)((int)this + 0x10);
    fVar7 = *(float *)((int)this + 0x58);
    fVar8 = *(float *)((int)this + 0x54);
    fVar9 = *(float *)((int)this + 0x50);
    fVar10 = *(float *)(iVar16 + 0x70);
    fVar11 = *(float *)(iVar16 + 100);
    fVar12 = *(float *)(iVar16 + 0x7c);
    fVar13 = *(float *)(iVar16 + 0x68);
    fVar14 = *(float *)(iVar16 + 0x74);
    fVar15 = *(float *)(iVar16 + 0x80);
    *unaff_retaddr =
         (fVar4 + fVar1) * 0.5 +
         *(float *)(iVar16 + 0x6c) * fVar8 + *(float *)(iVar16 + 0x78) * fVar7 +
         *(float *)(iVar16 + 0x60) * fVar9;
    unaff_retaddr[1] = (fVar5 + fVar2) * 0.5 + fVar11 * fVar9 + fVar10 * fVar8 + fVar12 * fVar7;
    unaff_retaddr[2] = (fVar6 + fVar3) * 0.5 + fVar13 * fVar9 + fVar14 * fVar8 + fVar15 * fVar7;
    return;
  }
  *param_1 = DAT_015e7e34;
  param_1[1] = DAT_015e7e38;
  param_1[2] = DAT_015e7e3c;
  return;
}
#undef uStack_3c
#undef sStack_3a
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_28

// FUN_005a8d20 @ 0x005a8d20 (SporeApp(V2).c:207137) [ci_lift, dup_call_resolved, frame, regvars, vcall_this]
void FUN_005a8d20_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 *puVar4;
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define auStack_4c GHIDRA_FARR(undefined4, [9], 0x4c)
#define auStack_28 GHIDRA_FARR(undefined1, [40], 0x28)
  
  if ((param_1[5] != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x24))((void *)(param_1), &local_54);
    iVar2 = param_1[5];
    *(undefined4 *)(iVar2 + 0xc) = unaff_EBX;
    *(undefined4 *)(iVar2 + 0x10) = local_54;
    *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 4;
    *(undefined4 *)(iVar2 + 0x14) = uStack_50;
    *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
    iVar2 = param_1[6];
    *(undefined4 *)(iVar2 + 0xc) = unaff_EBX;
    *(undefined4 *)(iVar2 + 0x10) = local_54;
    *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 4;
    *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
    *(undefined4 *)(iVar2 + 0x14) = uStack_50;
    FUN_0041cb40(auStack_4c,param_1 + 0x17);
    if (param_1[4] != 0) {
      puVar1 = _Unchecked_idl0_T_dup2(auStack_28,(int)auStack_4c,(float *)(param_1[4] + 0x60));
      puVar4 = auStack_4c;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    iVar2 = param_1[5];
    *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
    *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 2;
    puVar1 = auStack_4c;
    puVar4 = (undefined4 *)(iVar2 + 0x1c);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    iVar2 = param_1[6];
    *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 2;
    *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
    puVar1 = auStack_4c;
    puVar4 = (undefined4 *)(iVar2 + 0x1c);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}
#undef local_54
#undef uStack_50
#undef auStack_4c
#undef auStack_28

// FUN_005a8e30 @ 0x005a8e30 (SporeApp(V2).c:207200)
undefined4 * FUN_005a8e30(undefined4 *param_1)
{
  FUN_005a7900(param_1);
  *param_1 = &PTR_FUN_013f6f24;
  param_1[1] = &PTR_LAB_013f6f14;
  return param_1;
}
