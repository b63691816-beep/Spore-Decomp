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

// FUN_0059c060 @ 0x0059c060 (SporeApp(V2).c:199324) [ci_lift, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0059c060_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar1 = *(int **)((int)this + 0x40);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x40) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)FUN_0067cb20();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1), L"Editor");
  piVar1 = *(int **)((int)this + 0x38);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x38) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)this + 0x38) != 0) {
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
      piVar1 = (int *)FUN_0067cb20();
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x4373c4f);
    }
    if ((char)param_1 == '\0') {
      (**(code **)(**(int **)((int)this + 0x38) + 0x1c))((void *)(*(int *)((int)this + 0x38)), param_1,1,0,0,0);
    }
    else {
      (**(code **)(**(int **)((int)this + 0x38) + 0x1c))((void *)(*(int *)((int)this + 0x38)), param_1,1,1,0,1);
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)FUN_0059dac0(puVar3);
      }
      piVar2 = *(int **)((int)this + 0x3c);
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        *(int **)((int)this + 0x3c) = piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      if (*(int *)((int)this + 0x3c) != 0) {
        FUN_0059db40();
        return;
      }
    }
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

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

// FUN_0059c640 @ 0x0059c640 (SporeApp(V2).c:199631) [vcall_this]
void FUN_0059c640(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    for (piVar2 = *(int **)(param_1 + 0x10); piVar2 != (int *)(param_1 + 0xc);
        piVar2 = eastl_RBTreeIncrement(piVar2)) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x3c))((void *)(*(int *)(param_1 + 0x38)), *(undefined4 *)(piVar2[5] + 8));
      FUN_0059ae60(piVar2[5]);
    }
    eastl_map_s0059_c4c0_DoNukeSubtree(*(undefined4 **)(param_1 + 0x14));
    iVar1 = param_1 + 0xc;
    *(int *)iVar1 = iVar1;
    *(int *)(param_1 + 0x10) = iVar1;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(**(int **)(param_1 + 0x38) + 0x20))((void *)(*(int *)(param_1 + 0x38)));
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    sys_gui();
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
                    // WARNING: Could not recover jumptable at 0x0059c6d8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_0059c6e0 @ 0x0059c6e0 (SporeApp(V2).c:199673) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_0059c6e0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = param_1;
  sym_1_find_5c3d00(param_1 + 2,(int *)&local_4,(uint *)&stack0x00000004);
  piVar1 = local_4;
  if (((int *)param_1[0xe] != (int *)0x0) && (local_4 != param_1 + 3)) {
    (**(code **)(*(int *)param_1[0xe] + 0x3c))(*(undefined4 *)(local_4[5] + 8));
    FUN_0059ae60(piVar1[5]);
    FUN_0059c460(param_1 + 2,(undefined4 *)&stack0x00000000,piVar1);
  }
  return;
}
#undef local_4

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

// FUN_0059ca70 @ 0x0059ca70 (SporeApp(V2).c:199879) [ci_lift, frame, regvars, stackref]
undefined4 FUN_0059ca70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)(param_1 + 0x38) != 0) {
    local_4 = param_1;
    piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 8),&local_4,(uint *)&stack0x00000004);
    if (*piVar1 != param_1 + 0xc) {
      piVar1 = FUN_0059c740((void *)(param_1 + 8),(uint *)&stack0x00000004);
      return *(undefined4 *)(*piVar1 + 8);
    }
  }
  return 0;
}
#undef local_4

// FUN_0059cac0 @ 0x0059cac0 (SporeApp(V2).c:199898) [ci_lift, frame, regvars, stackref]
int FUN_0059cac0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)(param_1 + 0x38) != 0) {
    local_4 = param_1;
    piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 8),&local_4,(uint *)&stack0x00000004);
    if (*piVar1 != param_1 + 0xc) {
      piVar1 = FUN_0059c740((void *)(param_1 + 8),(uint *)&stack0x00000004);
      return *piVar1;
    }
  }
  return 0;
}
#undef local_4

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

// FUN_0059cc40 @ 0x0059cc40 (SporeApp(V2).c:200004) [ci_lift, frame, regvars, stackref, vcall_this]
bool FUN_0059cc40_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffec;
  char cVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int unaff_EDI;
  int iVar5;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar3 != (int)this + 0xc) {
      piVar3 = FUN_0059c740((void *)((int)this + 8),&param_1);
      piVar3 = *(int **)(*piVar3 + 8);
      if (piVar3 != (int *)0x0) {
        param_1 = 0;
        (**(code **)(*piVar3 + 0x58))((void *)(piVar3), 0);
        if (unaff_EDI < 1) {
          cVar1 = FUN_00a02b20(piVar3,0);
          if (cVar1 == '\0') {
            iVar5 = 0;
            (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &stack0xffffffec,0,0,0);
            if (iVar5 != 0) {
              uVar4 = FUN_00a02b40(piVar3,0);
              return (char)uVar4 != '\0';
            }
            bVar2 = FUN_00a04940(piVar3,0);
            return !bVar2;
          }
        }
      }
    }
  }
  return false;
}
#undef local_4

// FUN_0059cd20 @ 0x0059cd20 (SporeApp(V2).c:200045) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0059cd20_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  int *piVar1;
  int unaff_EDI;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = (int *)param_1;
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      this_00 = *(int **)(*piVar1 + 8);
      if (this_00 != (int *)0x0) {
        param_1 = 0;
        piVar1 = (int *)(**(code **)(*this_00 + 0x58))((void *)(this_00), 0,0,&param_1,0);
        if (unaff_EDI < 1) {
          piVar1 = (int *)FUN_00a02b20(this_00,0);
          if ((char)piVar1 == '\0') {
            return CONCAT31((int3)((uint)piVar1 >> 8),1);
          }
        }
      }
    }
  }
  return (uint)piVar1 & 0xffffff00;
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

// FUN_0059cf00 @ 0x0059cf00 (SporeApp(V2).c:200156) [ci_lift, frame, regvars, stackref]
void FUN_0059cf00_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000008;
  int *piVar1;
  char in_stack_00000014;
  char in_stack_00000018;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      if ((void *)*piVar1 != (void *)0x0) {
        FUN_0059b0f0((void *)*piVar1,(undefined4 *)&stack0x00000008,in_stack_00000014,
                     in_stack_00000018);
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

// FUN_0059d010 @ 0x0059d010 (SporeApp(V2).c:200223) [ci_lift, frame, unknown_ret]
undefined4 FUN_0059d010_ghidra(void *this, uint param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      if (*piVar1 != 0) {
        *(undefined1 *)(*piVar1 + 0x84) = param_2;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_0059d0b0 @ 0x0059d0b0 (SporeApp(V2).c:200265) [frame]
void FUN_0059d0b0(void *this, uint param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar2 != (int)this + 0xc) {
      piVar2 = FUN_0059c740((void *)((int)this + 8),&param_1);
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x4c) = param_2;
        *(undefined4 *)(iVar1 + 0x50) = param_3;
      }
    }
  }
  return;
}
#undef local_4

// FUN_0059d110 @ 0x0059d110 (SporeApp(V2).c:200289) [frame]
uint FUN_0059d110(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar3 = param_1;
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,(uint *)&param_1);
    if (*piVar3 != (int)this + 0xc) {
      piVar3 = FUN_0059c740((void *)((int)this + 8),(uint *)&param_1);
      iVar1 = *(int *)(*piVar3 + 8);
      piVar3 = (int *)0x0;
      if (iVar1 != 0) {
        *param_2 = *(undefined4 *)(iVar1 + 4);
        param_2[1] = *(undefined4 *)(iVar1 + 8);
        uVar2 = *(undefined4 *)(iVar1 + 0xc);
        param_2[2] = uVar2;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  return (uint)piVar3 & 0xffffff00;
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

// FUN_0059d240 @ 0x0059d240 (SporeApp(V2).c:200361) [ci_lift, regvars, stackref, vcall_this]
void FUN_0059d240_ghidra(void *this, uint param_1)
{
  undefined4 stack0xfffffffc;
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1;
  if (*(int *)((int)this + 0x38) != 0) {
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&stack0xfffffffc,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      piVar1 = *(int **)(*piVar1 + 8);
      goto LAB_0059d286;
    }
  }
  piVar1 = (int *)0x0;
LAB_0059d286: ;
  if ((*(int *)((int)this + 0x3c) != 0) && (piVar1 != (int *)0x0)) {
    FUN_0059cf00(this,uVar2);
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1), 0x4330667,0);
    if ((void *)piVar1[0x61] != (void *)0x0) {
      FUN_00a006f0((void *)piVar1[0x61],uVar2);
      return;
    }
  }
  return;
}

// FUN_0059d300 @ 0x0059d300 (SporeApp(V2).c:200391) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_0059d300_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0059d349();
  bool bVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_EDI;
  void *this_00;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  uVar2 = param_1;
  param_1 = *(uint *)(param_1 + 0xc);
  if (*(int *)((int)this + 0x38) == 0) {
LAB_0059d349: ;
    this_00 = (void *)0x0;
  }
  else {
    piVar4 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),&local_10,&param_1);
    if (*piVar4 == (int)this + 0xc) goto LAB_0059d349;
    piVar4 = FUN_0059c740((void *)((int)this + 8),&param_1);
    this_00 = (void *)*piVar4;
  }
  if (*(int *)((int)this + 0x3c) == 0) {
    return false;
  }
  if (this_00 == (void *)0x0) {
    return false;
  }
  if (*(int *)((int)this_00 + 8) == 0) {
    return false;
  }
  local_c = 0;
  local_8 = 0;
  iVar6 = *(int *)(uVar2 + 0x18);
  bVar1 = false;
  local_10 = 0x3f800000;
  local_4 = 1;
  if (iVar6 < 0xeef6cd1) {
    if (iVar6 != 0xeef6cd0) {
      if (iVar6 < -0x1ed5d518) {
        if (iVar6 != -0x1ed5d519) {
          if (-0x42676b7c < iVar6) {
            if (((iVar6 != -0x3ecc6457) && (iVar6 != -0x3b491920)) && (iVar6 != -0x2f379366))
            goto LAB_0059d4fb;
            goto LAB_0059d4eb;
          }
          if (iVar6 != -0x42676b7c) {
            if (iVar6 < -0x4c58ce35) {
              if (((iVar6 != -0x4c58ce36) && (iVar6 != -0x7629ff75)) && (iVar6 != -0x74d0a702))
              goto LAB_0059d4fb;
              goto LAB_0059d4eb;
            }
            if (iVar6 != -0x453d28b1) goto LAB_0059d4fb;
          }
        }
        goto LAB_0059d4f9;
      }
      if (iVar6 < -0x129a3409) {
        if ((iVar6 == -0x129a340a) || (iVar6 == -0x1afda327)) goto LAB_0059d4f9;
        if ((iVar6 != -0x19b9eec3) && (iVar6 != -0x1887dfd9)) goto LAB_0059d4fb;
      }
      else if (((iVar6 != -0xef00603) && (iVar6 != -0x883d1dd)) && (iVar6 != 0x6035c10))
      goto LAB_0059d4fb;
    }
LAB_0059d4eb: ;
    local_10 = 0x3f2ac083;
  }
  else {
    if (iVar6 < 0x4f21fc3c) {
      if (iVar6 != 0x4f21fc3b) {
        if (iVar6 < 0x2949954e) {
          if (iVar6 != 0x2949954d) {
            if (iVar6 < 0x22b31637) {
              if ((iVar6 == 0x22b31636) || (iVar6 == 0x167d2885)) goto LAB_0059d4eb;
              if (iVar6 != 0x1d9547b2) goto LAB_0059d4fb;
            }
            else if (iVar6 != 0x248dca26) goto LAB_0059d4fb;
            goto LAB_0059d4f9;
          }
        }
        else {
          if ((iVar6 == 0x3088ceca) || (iVar6 == 0x3bd9a6f8)) goto LAB_0059d4f9;
          if (iVar6 != 0x43773b7b) goto LAB_0059d4fb;
        }
      }
      goto LAB_0059d4eb;
    }
    if (iVar6 < 0x6820bfda) {
      if ((iVar6 == 0x6820bfd9) || ((iVar6 == 0x5c4d694c || (iVar6 == 0x622c20c4))))
      goto LAB_0059d4eb;
      if (iVar6 != 0x6581b78e) goto LAB_0059d4fb;
    }
    else if (iVar6 != 0x6df196fd) {
      if ((iVar6 != 0x70842ef6) && (iVar6 != 0x7f034f46)) goto LAB_0059d4fb;
      goto LAB_0059d4eb;
    }
  }
LAB_0059d4f9: ;
  bVar1 = true;
LAB_0059d4fb: ;
  cVar3 = FUN_0059ae80((int)this_00);
  if (((cVar3 == '\0') && (!bVar1)) &&
     (uVar5 = FUN_0059cd20(this,*(uint *)(uVar2 + 0xc)), (char)uVar5 != '\0')) {
    return false;
  }
  uVar5 = FUN_0059dc70(*(void **)((int)this + 0x3c),uVar2,&local_c,this_00);
  if ((*(int *)(uVar2 + 0x18) == 0x4878ee8) && (*(int *)(uVar2 + 0x28) != -1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((char)uVar5 == '\0') {
    if (!bVar1) {
      return false;
    }
    param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
    iVar6 = *(int *)(uVar2 + 0x28);
  }
  else {
    param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),local_4);
    iVar6 = local_c;
  }
  FUN_007cd950(this_00,iVar6);
  FUN_0059aca0(this_00,(char)param_1);
  *(undefined4 *)(*(int *)((int)this_00 + 8) + 0x170) = local_8;
  iVar6 = (**(code **)(**(int **)((int)this_00 + 8) + 8))((void *)(*(int *)((int)this_00 + 8)), iVar6,0);
  (**(code **)(**(int **)((int)this_00 + 8) + 0xc))((void *)(*(int *)((int)this_00 + 8)), iVar6,1);
  (**(code **)(**(int **)((int)this_00 + 8) + 0x18))((void *)(*(int *)((int)this_00 + 8)), iVar6);
  (**(code **)(**(int **)((int)this_00 + 8) + 0x38))((void *)(*(int *)((int)this_00 + 8)), iVar6,unaff_EDI);
  if (*(char *)(uVar2 + 0x24) != '\0') {
    (**(code **)(**(int **)((int)this_00 + 8) + 0x20))((void *)(*(int *)((int)this_00 + 8)), iVar6,1);
    (**(code **)(**(int **)((int)this_00 + 8) + 0x24))((void *)(*(int *)((int)this_00 + 8)), iVar6,0xbf800000);
  }
  return iVar6 != 0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0059d610 @ 0x0059d610 (SporeApp(V2).c:200536) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0059d610_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar4 = &local_30;
  local_28 = (float)param_1;
  local_30 = 0.2;
  if (param_1 < 0) {
    local_28 = local_28 + 4.2949673e+09;
  }
  local_28 = local_28 * 0.001;
  fVar10 = (float)param_1;
  if (param_1 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  local_2c = fVar10 * 0.001;
  if (fVar10 * 0.001 <= 0.2) {
    pfVar4 = &local_2c;
  }
  local_2c = *pfVar4;
  if (*(int *)((int)this + 0x38) != 0) {
    puVar7 = *(uint **)((int)this + 0x24);
    if (puVar7 != *(uint **)((int)this + 0x28)) {
      puVar6 = puVar7 + 1;
      do {
        uVar1 = *puVar7;
        fVar10 = *(float *)(uVar1 + 0x20) - local_28;
        *(float *)(uVar1 + 0x20) = fVar10;
        if (0.0 < fVar10) {
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        }
        else {
          *(undefined4 *)(uVar1 + 0x20) = 0;
          FUN_0059d300(this,*puVar7);
          if (puVar6 < *(uint **)((int)this + 0x28)) {
            FUN_0062ffd0((int *)puVar6,(int *)*(uint **)((int)this + 0x28),(int *)puVar7);
          }
          *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -4;
          if ((int *)**(int **)((int)this + 0x28) != (int *)0x0) {
            (**(code **)(*(int *)**(int **)((int)this + 0x28) + 8))();
          }
        }
      } while (puVar7 != *(uint **)((int)this + 0x28));
    }
    for (piVar5 = *(int **)((int)this + 0x10); piVar5 != (int *)((int)this + 0xc);
        piVar5 = eastl_RBTreeIncrement(piVar5)) {
      if (piVar5[5] != 0) {
        iVar2 = *(int *)(piVar5[5] + 8);
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0x54) = 2;
        }
        FUN_0059b4b0((void *)piVar5[5],param_1);
      }
    }
    (**(code **)(**(int **)((int)this + 0x38) + 0x24))((void *)(*(int *)((int)this + 0x38)), local_2c,0);
    for (piVar5 = *(int **)((int)this + 0x10); piVar5 != (int *)((int)this + 0xc);
        piVar5 = eastl_RBTreeIncrement(piVar5)) {
      iVar2 = piVar5[5];
      if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 8), iVar3 != 0)) {
        *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar3 + 0xc);
        FUN_0059c190(&local_2c,(float *)(iVar3 + 0x10));
        fVar10 = *(float *)(iVar2 + 0x48);
        fVar8 = (float10)fpatan((float10)local_28,(float10)local_2c);
        local_30 = (float)fVar8;
        fVar8 = (float10)ghidra_CIfmod();
        fStack_4 = (float)fVar8;
        fVar8 = (float10)ghidra_CIfmod();
        fStack_4 = (float)fVar8;
        fVar9 = fStack_4;
        if ((float10)3.1415927 <= fVar8) {
          fVar9 = fStack_4 - DAT_0150dff4;
        }
        *(float *)(iVar2 + 0x48) = fVar9 + fVar10;
      }
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef fStack_4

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
  FUN_004b5440((int *)((int)this + 0xc));
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0059db40 @ 0x0059db40 (SporeApp(V2).c:200765) [ci_lift, frame, regvars, vcall_this]
void FUN_0059db40_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  int *piVar2;
  int *piVar3;
  int unaff_EBX;
  int iVar4;
  undefined4 *puVar5;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
  int iVar6;
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piStack_38 = (int *)0x59db4e;
  piVar2 = (int *)FUN_0067dcd0();
  local_18 = DAT_0150e79c;
  piStack_38 = (int *)0x0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_20 = &PTR_LAB_013f662c;
  local_1c = &DAT_00b1b104;
  (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &local_14,&local_20);
  iVar6 = ((int)local_1c - (int)local_20) / 0xc;
  if (0 < iVar6) {
    iVar4 = 0;
    do {
      puVar5 = (undefined4 *)((int)local_20 + iVar4);
      piStack_38 = (int *)0x0;
      piVar3 = (int *)PropertyManager();
      piVar2 = piStack_38;
      if (piStack_38 != (int *)0x0) {
        piStack_38 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *puVar5,puVar5[2],&piStack_38);
      if (cVar1 == '\0') {
LAB_0059dc27: ;
        if (piStack_38 != (int *)0x0) {
          (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
        }
      }
      else {
        piVar2 = *(int **)(unaff_EBX + 0x10);
        if (*(int **)(unaff_EBX + 0x14) <= piVar2) {
          FUN_004b6000((void *)(unaff_EBX + 0xc),piVar2,(int *)&piStack_38);
          goto LAB_0059dc27;
        }
        *(int **)(unaff_EBX + 0x10) = piVar2 + 1;
        if (piVar2 == (int *)0x0) goto LAB_0059dc27;
        *piVar2 = (int)piStack_38;
        if (piStack_38 != (int *)0x0) {
          (**(code **)*piStack_38)((void *)(piStack_38));
          goto LAB_0059dc27;
        }
      }
      iVar4 = iVar4 + 0xc;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if ((local_20 != (undefined **)0x0) && (local_20[-1] != (undefined *)0x0)) {
    FUN_00f47380((int)local_20);
  }
  return;
}
#undef piStack_38
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_0059dc70 @ 0x0059dc70 (SporeApp(V2).c:200838) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0059dc70_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_0059e05a();
  undefined4 stack0xffffff6c;
  short sVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  bool bVar5;
  char cVar6;
  float *pfVar7;
  void *this_00;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  bool bVar13;
  int *piVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 unaff_EDI;
  float10 fVar18;
  float10 fVar19;
  float fVar20;
  undefined4 *unaff_retaddr;
  undefined4 uVar21;
  undefined4 uVar22;
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(double, 0x7c)
#define pfStack_74 GHIDRA_FVAR(float *, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(float *, 0x3c)
#define local_38 GHIDRA_FVAR(float *, 0x38)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define aiStack_18 GHIDRA_FARR(int, [3], 0x18)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  pfVar7 = (float *)0x248dca26;
  if (((*(int *)((int)this + 0xc) != *(int *)((int)this + 0x10)) ||
      (*(int *)(param_1 + 0x18) == 0x248dca26)) &&
     (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0xdc) != 0)) {
    if (*(int *)(param_1 + 0x18) == 0x248dca26) {
      iVar9 = *(int *)(param_1 + 0x28);
      pfVar7 = (float *)0x0;
      if (iVar9 != 0) {
        *param_2 = iVar9;
        *(undefined1 *)(param_2 + 2) = 1;
        return CONCAT31((int3)((uint)iVar9 >> 8),1);
      }
    }
    else {
      piVar14 = (int *)0x0;
      pfVar7 = (float *)(*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2);
      puVar16 = (undefined4 *)0x0;
      local_68 = (int *)0x0;
      local_64 = (int *)0x0;
      local_60 = (int *)0x0;
      local_40 = (undefined4 *)0x0;
      local_3c = (float *)0x0;
      local_38 = (float *)0x0;
      local_6c = 0;
      local_7c = (double)CONCAT44(GHIDRA_PART(uint, local_7c, 4),pfVar7);
      local_50 = this;
      if (0 < (int)pfVar7) {
        do {
          piVar14 = *(int **)(*(int *)((int)local_50 + 0xc) + local_6c * 4);
          local_8c = piVar14;
          if (piVar14 != (int *)0x0) {
            (**(code **)*piVar14)((void *)(piVar14));
          }
          pfVar7 = (float *)(**(code **)(*piVar14 + 0x1c))((void *)(piVar14), 0xf150ffb0);
          pfVar4 = local_3c;
          if ((char)pfVar7 != '\0') {
            puVar16 = (undefined4 *)(**(code **)(*piVar14 + 0x28))((void *)(piVar14), 0xf150ffb0);
            if ((*(ushort *)(puVar16 + 4) & 0x30) == 0) {
              uVar15 = (uint)(*(short *)((int)puVar16 + 0x12) != 0);
              piVar8 = (int *)(-(uint)(*(short *)((int)puVar16 + 0x12) != 0) & (uint)puVar16);
            }
            else {
              uVar15 = puVar16[2];
              piVar8 = (int *)*puVar16;
            }
            pfVar7 = (float *)0x0;
            pfVar4 = local_3c;
            if (0 < (int)uVar15) {
LAB_0059dda0: ;
              if (*piVar8 != *(int *)(param_1 + 0x18)) goto code_r0x0059dda4;
              bVar5 = true;
              uVar22 = FUN_006a0ae0(piVar14,(int *)0xff50f753,(int)&iStack_80,&iStack_54,unaff_EDI);
              if (!(((char)uVar22 == '\0') || (iStack_80 < 1))) {
                iVar9 = 0;
                bVar5 = false;
                iStack_2c = 0;
                puStack_28 = (undefined1 *)0x0;
                puStack_24 = (undefined1 *)0x0;
                if (0 < iStack_80) {
                  do {
                    uStack_84 = (char *)((uint)uStack_84 & 0xffffff);
                    if (puStack_28 < puStack_24) {
                      puVar11 = puStack_28 + 1;
                      if (puStack_28 != (undefined1 *)0x0) {
                        *puStack_28 = 0;
                      }
                    }
                    else {
                      eastl_sp_vector_allocator_DoInsertValue_013740(&iStack_2c,puStack_28,(undefined1 *)((int)&uStack_84 + 3));
                      puVar11 = puStack_28;
                    }
                    puStack_28 = puVar11;
                    iVar9 = iVar9 + 1;
                  } while (iVar9 < iStack_80);
                }
                iVar9 = iStack_2c;
                piVar14 = *(int **)(param_1 + 0x14);
                if (piVar14 == (int *)0x0) {
                  if (*(int *)(param_1 + 0x10) != 0) {
                    piVar14 = *(int **)(*(int *)(param_1 + 0x10) + 0x28);
                    goto LAB_0059de5a;
                  }
                }
                else {
  LAB_0059de5a: ;
                  piStack_70 = piVar14;
                  if (piVar14 != (int *)0x0) {
                    uVar15 = 0;
                    iStack_44 = FUN_004accf0((int)piVar14);
                    if (0 < iStack_44) {
                      do {
                        this_00 = (void *)FUN_004accb0(piVar14,uVar15);
                        uVar22 = FUN_00435d40((int)this_00);
                        if ((char)uVar22 != '\0') {
                          FUN_00440b90(this_00,aiStack_18);
                          iVar17 = 0;
                          if (0 < iStack_80) {
                            iVar12 = 0;
                            do {
                              uVar22 = FUN_004a9a90(aiStack_18,(int *)(iVar12 + iStack_54));
                              if ((char)uVar22 != '\0') {
                                *(undefined1 *)(iVar17 + iVar9) = 1;
                              }
                              iVar17 = iVar17 + 1;
                              iVar12 = iVar12 + 0xc;
                              piVar14 = piStack_70;
                            } while (iVar17 < iStack_80);
                          }
                        }
                        uVar15 = uVar15 + 1;
                      } while ((int)uVar15 < iStack_44);
                    }
                    iVar17 = 0;
                    bVar5 = true;
                    if (0 < iStack_80) {
                      do {
                        if (*(char *)(iVar17 + iVar9) == '\0') {
                          bVar5 = false;
                          break;
                        }
                        iVar17 = iVar17 + 1;
                      } while (iVar17 < iStack_80);
                    }
                  }
                }
                if ((iVar9 != 0) && (*(int *)(iVar9 + -4) != 0)) {
                  FUN_00f47380(iVar9);
                }
              }
              bVar13 = true;
              pfVar7 = (float *)FUN_006a0ae0(local_8c,(int *)0xe99ed6ff,(int)&pfStack_74,&iStack_4c,
                                             unaff_EDI);
              if ((((char)pfVar7 != '\0') && (pfVar7 = pfStack_74, 0 < (int)pfStack_74)) &&
                 (*(int *)(param_1 + 0x10) != 0)) {
                bVar13 = false;
                iVar9 = 0;
                if (0 < (int)pfStack_74) {
                  iVar17 = 0;
                  do {
                    piVar14 = (int *)(iVar17 + iStack_4c);
                    piVar8 = FUN_00440b90(*(void **)(param_1 + 0x10),auStack_c);
                    pfVar7 = (float *)FUN_004a9a90(piVar8,piVar14);
                    if ((char)pfVar7 != '\0') {
                      bVar13 = true;
                      break;
                    }
                    iVar9 = iVar9 + 1;
                    iVar17 = iVar17 + 0xc;
                  } while (iVar9 < (int)pfStack_74);
                }
              }
              piVar14 = local_8c;
              pfVar4 = local_3c;
              if ((bVar5) && (bVar13)) {
                if (local_64 < local_60) {
                  piVar8 = local_64 + 1;
                  if (local_64 != (int *)0x0) {
                    *local_64 = (int)local_8c;
                    local_64 = local_64 + 1;
                    (**(code **)*local_8c)((void *)(local_8c));
                    piVar8 = local_64;
                  }
                }
                else {
                  FUN_004b6000(&local_68,local_64,(int *)&local_8c);
                  piVar14 = local_8c;
                  piVar8 = local_64;
                }
                local_64 = piVar8;
                fStack_88 = 1.0;
                if (((piVar14 != (int *)0x0) &&
                    (cVar6 = (**(code **)(*piVar14 + 0x24))((void *)(piVar14), 0x29eb123,&piStack_48), cVar6 != '\0'))
                   && (*(short *)((int)piStack_48 + 0x12) == 10)) {
                  piVar14 = piStack_48;
                  if ((*(byte *)(piStack_48 + 4) & 0x30) != 0) {
                    piVar14 = (int *)*piStack_48;
                  }
                  bVar5 = SP_cSPEditorAnimatedCreatureData_CompareAnimationToLastPlayed(param_3,*piVar14);
                  if (bVar5) {
                    fStack_88 = 0.0;
                  }
                }
                if (local_3c < local_38) {
                  pfVar7 = local_3c;
                  pfVar4 = local_3c + 1;
                  if (local_3c != (float *)0x0) {
                    *local_3c = fStack_88;
                  }
                }
                else {
                  pfVar7 = (float *)eastl_sp_vector_allocator_DoInsertValue_013340(&local_40,local_3c,&fStack_88);
                  pfVar4 = local_3c;
                }
              }
            }
          }
LAB_0059e05a: ;
          local_3c = pfVar4;
          if (local_8c != (int *)0x0) {
            pfVar7 = (float *)(**(code **)(*local_8c + 4))((void *)(local_8c));
          }
          puVar16 = local_40;
          piVar14 = local_68;
          local_6c = local_6c + 1;
        } while (local_6c < GHIDRA_PART(uint, local_7c, 0));
        if (local_68 != local_64) {
          iVar17 = (int)local_3c - (int)local_40 >> 2;
          iVar9 = 0;
          fVar20 = 0.0;
          fStack_88 = 0.0;
          if (0 < iVar17) {
            do {
              pfVar7 = (float *)(local_40 + iVar9);
              iVar9 = iVar9 + 1;
              fVar20 = *pfVar7 + fVar20;
            } while (iVar9 < iVar17);
            fStack_88 = fVar20;
            if ((fVar20 == 0.0) && (iVar9 = iVar17, puVar10 = local_40, 0 < iVar17)) {
              for (; iVar12 = iVar17, iVar9 != 0; iVar9 = iVar9 + -1) {
                *puVar10 = 0x3f800000;
                puVar10 = puVar10 + 1;
              }
              do {
                iVar12 = iVar12 + -1;
                fVar20 = fVar20 + 1.0;
                fStack_88 = fVar20;
              } while (iVar12 != 0);
            }
          }
          local_7c = (double)fStack_88;
          fVar18 = FUN_009360d0((int *)&DAT_01601760);
          fVar19 = (float10)local_7c;
          fVar18 = fVar18 * fVar19;
          if ((fVar18 < fVar19) && (fVar19 = fVar18, fVar18 < (float10)0)) {
            fVar19 = (float10)0;
          }
          fVar20 = 0.0;
          local_7c = (double)CONCAT44(GHIDRA_PART(uint, local_7c, 4),(float)fVar19);
          iVar12 = 0;
          iVar9 = 0;
          if (0 < iVar17) {
            do {
              iVar12 = iVar9;
              fVar20 = (float)puVar16[iVar12] + fVar20;
              if ((float)fVar19 < fVar20) break;
              iVar9 = iVar12 + 1;
            } while (iVar12 + 1 < iVar17);
          }
          if (((int)local_64 - (int)piVar14 >> 2 <= iVar12) || (iVar12 < 0)) {
            iVar12 = 0;
          }
          piVar8 = (int *)piVar14[iVar12];
          if (piVar8 != (int *)0x0) {
            (**(code **)*piVar8)((void *)(piVar8));
          }
          uVar22 = 0x29eb123;
          cVar6 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
          if (cVar6 != '\0') {
            uVar21 = 0x29eb123;
            puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0x28))((void *)(piVar8));
            sVar1 = *(short *)((int)puVar10 + 0x12);
            if ((sVar1 == 10) || (sVar1 == 0x10)) {
              if ((*(byte *)(puVar10 + 4) & 0x30) == 0) {
                puVar10 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar10);
              }
              else {
                puVar10 = (undefined4 *)*puVar10;
              }
            }
            else {
              puVar10 = &DAT_015d1164;
            }
            *unaff_retaddr = *puVar10;
            uVar22 = FUN_006a1450(piVar8,0xf711981f,&uStack_84,uVar21,uVar22);
            if ((char)uVar22 != '\0') {
              strncpy(&stack0xffffff6c,uStack_84,4);
              unaff_retaddr[1] = 0;
            }
            cVar6 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8), 0x654234db);
            if (cVar6 != '\0') {
              puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0x28))((void *)(piVar8), 0x654234db);
              sVar1 = *(short *)((int)puVar10 + 0x12);
              if ((sVar1 == 1) || (sVar1 == 0x10)) {
                if ((*(byte *)(puVar10 + 4) & 0x30) == 0) {
                  puVar11 = (undefined1 *)(-(uint)(sVar1 != 0) & (uint)puVar10);
                }
                else {
                  puVar11 = (undefined1 *)*puVar10;
                }
              }
              else {
                puVar11 = &DAT_015d115d;
              }
              *(undefined1 *)(unaff_retaddr + 2) = *puVar11;
            }
            uVar22 = (**(code **)(*piVar8 + 4))((void *)(piVar8));
            piVar8 = piStack_70;
            piVar2 = piVar14;
            if ((puVar16 != (undefined4 *)0x0) && (puVar16[-1] != 0)) {
              uVar22 = FUN_00f47380((int)puVar16);
              piVar8 = piStack_70;
            }
            for (; piVar3 = piStack_70, piVar2 < piStack_70; piVar2 = piVar2 + 1) {
              piStack_70 = piVar8;
              if ((int *)*piVar2 != (int *)0x0) {
                uVar22 = (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
              }
              piVar8 = piStack_70;
              piStack_70 = piVar3;
            }
            if ((piVar14 != (int *)0x0) && (piVar14[-1] != 0)) {
              piStack_70 = piVar8;
              uVar22 = FUN_00f47380((int)piVar14);
            }
            return CONCAT31((int3)((uint)uVar22 >> 8),1);
          }
          pfVar7 = (float *)(**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
      piVar2 = local_64;
      piVar8 = piVar14;
      if ((puVar16 != (undefined4 *)0x0) && (puVar16[-1] != 0)) {
        pfVar7 = (float *)FUN_00f47380((int)puVar16);
      }
      for (; piVar8 < piVar2; piVar8 = piVar8 + 1) {
        if ((int *)*piVar8 != (int *)0x0) {
          pfVar7 = (float *)(**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
        }
      }
      if ((piVar14 != (int *)0x0) && (piVar14[-1] != 0)) {
        pfVar7 = (float *)FUN_00f47380((int)piVar14);
      }
    }
  }
  *param_2 = 0;
  return (uint)pfVar7 & 0xffffff00;
code_r0x0059dda4: ;
  pfVar7 = (float *)((int)pfVar7 + 1);
  piVar8 = piVar8 + 3;
  if ((int)uVar15 <= (int)pfVar7) goto LAB_0059e05a;
  goto LAB_0059dda0;
}
#undef local_8c
#undef fStack_88
#undef uStack_84
#undef iStack_80
#undef local_7c
#undef pfStack_74
#undef piStack_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef iStack_54
#undef local_50
#undef iStack_4c
#undef piStack_48
#undef iStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef iStack_2c
#undef puStack_28
#undef puStack_24
#undef aiStack_18
#undef auStack_c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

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

// FUN_0059e580 @ 0x0059e580 (SporeApp(V2).c:201287) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0059e580_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  char cVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_EBP;
  int *unaff_ESI;
  int iVar5;
  undefined4 unaff_EDI;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int **ppiVar9;
#define local_18 GHIDRA_FARR(int *, [2], 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  FUN_006a25a0(DAT_015fd918,0x677d3ea);
  local_18[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar4 = local_18[0];
  if (local_18[0] != (int *)0x0) {
    local_18[0] = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiVar9 = local_18;
  uVar8 = param_1[2];
  uVar7 = *param_1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  iVar5 = 0;
  if (((unaff_EBP != (int *)0x0) &&
      (cVar1 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x3c652302,&puStack_8), cVar1 != '\0')) &&
     (*(short *)((int)puStack_8 + 0x12) == 9)) {
    piVar4 = FUN_0041e990(puStack_8);
    iVar5 = *piVar4;
  }
  cVar1 = (char)((uint)unaff_ESI >> 0x18);
  if ((cVar1 == '\0') || (cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this), 1,iVar5 * 2), cVar2 != '\0')) {
    iVar5 = 0;
    if ((unaff_EBP != (int *)0x0) &&
       ((cVar2 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x51fa9dfa,&puStack_8), cVar2 != '\0' &&
        (*(short *)((int)puStack_8 + 0x12) == 9)))) {
      piVar4 = FUN_0041e990(puStack_8);
      iVar5 = *piVar4;
    }
    if ((cVar1 == '\0') || (cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 2,iVar5 * 2), cVar1 != '\0'))
    {
      iVar5 = 1;
      FUN_006a12a0(unaff_EBP,0x2196ad5,&stack0xffffffe0,uVar7,uVar8);
      if ((unaff_EBP != (int *)0x0) &&
         (((cVar1 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x4460b63,&puStack_8), cVar1 != '\0' &&
           (*(short *)((int)puStack_8 + 0x12) == 9)) &&
          (piVar4 = FUN_0041e990(puStack_8), 1 < *piVar4)))) {
        iVar5 = 0;
      }
      cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 3,iVar5 * 2);
      if ((cVar1 != '\0') && (cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 5,2), cVar1 != '\0')) {
        piVar4 = (int *)FUN_00401010();
        fVar6 = (float10)(**(code **)(*piVar4 + 0x6c))((void *)(piVar4), unaff_EBP);
        fStack_c = (float)fVar6;
        if ((char)((uint)unaff_EDI >> 0x18) != '\0') {
          iVar5 = (int)ROUND(fStack_c * 2.0);
          if ((float)iVar5 < fStack_c * 2.0) {
            iVar5 = iVar5 + 1;
          }
          cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 4,iVar5);
          if (cVar1 == '\0') {
            if (puStack_8 != (undefined4 *)0x0) {
              FUN_006b54b0(puStack_8,0x496bfb26,0x102);
              FUN_006b54b0(puStack_8 + 5,0x496bfb26,0x202);
              puStack_8[0xb] = 0x22c4855f;
            }
            if (unaff_ESI == (int *)0x0) {
              return 3;
            }
            (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
            return 3;
          }
        }
        fStack_c = 0.0;
        FUN_00410370(unaff_ESI,0x2166464,&fStack_c);
        cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0,fStack_c);
        if (cVar1 == '\0') {
          if (pvStack_10 != (void *)0x0) {
            FUN_006b54b0(pvStack_10,0x496bfb26,0x101);
            FUN_006b54b0((void *)((int)pvStack_10 + 0x14),0x496bfb26,0x201);
            *(undefined4 *)((int)pvStack_10 + 0x2c) = 0;
            *(undefined1 *)((int)pvStack_10 + 0x30) = 1;
          }
          if (ppiVar9 != (int **)0x0) {
            (*(code *)(*ppiVar9)[1])((void *)(ppiVar9));
          }
          return 2;
        }
        if (ppiVar9 != (int **)0x0) {
          (*(code *)(*ppiVar9)[1])((void *)(ppiVar9));
        }
        return 1;
      }
    }
  }
  if (pvStack_4 != (void *)0x0) {
    FUN_006b54b0(pvStack_4,0x496bfb26,0x102);
    FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x202);
    *(undefined4 *)((int)pvStack_4 + 0x2c) = 0x22c4855f;
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return 3;
}
#undef local_18
#undef pvStack_10
#undef fStack_c
#undef puStack_8
#undef pvStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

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

// FUN_0059f7c0 @ 0x0059f7c0 (SporeApp(V2).c:202110) [frame, vcall_this]
void FUN_0059f7c0(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0xd0);
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined **, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined **, 0xc0)
#define aiStack_70 GHIDRA_FARR(int, [5], 0x70)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_cc = (param_1[1] - *param_1) / 0xc4 + -1;
  if (-1 < local_cc) {
    while (bVar2 = false, 0 < local_cc) {
      iVar4 = 0;
      local_c8 = local_cc;
      do {
        piVar3 = (int *)FUN_004e88a0(param_2,(int *)(*param_1 + iVar4 + 0x24));
        iVar1 = *piVar3;
        piVar3 = (int *)FUN_004e88a0(param_2,(int *)(iVar4 + *param_1 + 0xe8));
        if (*piVar3 < iVar1) {
          FUN_0059f2a0(&local_c4,*param_1 + iVar4);
          FUN_0059f0e0((void *)(iVar4 + *param_1),iVar4 + *param_1 + 0xc4);
          FUN_0059f0e0((void *)(iVar4 + 0xc4 + *param_1),(int)&local_c4);
          bVar2 = true;
          local_c4 = &PTR_FUN_013f68e8;
          local_c0 = &PTR_LAB_013f68d8;
          if (local_4 != (int *)0x0) {
            (**(code **)(*local_4 + 4))((void *)(local_4));
          }
          if ((2 < (int)(local_54 - local_5c & 0xfffffffeU)) && (local_5c != 0)) {
            FUN_00f47380(local_5c);
          }
          SP_cString_cString(aiStack_70);
        }
        iVar4 = iVar4 + 0xc4;
        local_c8 = local_c8 + -1;
      } while (local_c8 != 0);
      if (!bVar2) {
        return;
      }
      local_cc = local_cc + -1;
      if (local_cc < 0) {
        return;
      }
    }
  }
  return;
}
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef aiStack_70
#undef local_5c
#undef local_54
#undef local_4

// FUN_0059f900 @ 0x0059f900 (SporeApp(V2).c:202167)
void FUN_0059f900(int param_1)
{
  int *this;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0x24);
  iVar1 = (*(int *)(param_1 + 0x28) - *this) / 0x18;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      FUN_00811ad0((void *)(*this + iVar2),'\x01');
      iVar2 = iVar2 + 0x18;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0059f4a0(this,*this,*(int *)(param_1 + 0x28));
  return;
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

// FUN_0059fc60 @ 0x0059fc60 (SporeApp(V2).c:202379) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this]
void FUN_0059fc60_ghidra(undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_005a01f0();
  undefined4 stack0xffffff00;
  undefined4 stack0xffffff08;
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_EBX;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *this;
  int iVar9;
  int *unaff_retaddr;
#define piStack_f0 GHIDRA_FVAR(int *, 0xf0)
#define iStack_ec GHIDRA_FVAR(int, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FARR(int *, [5], 0xe4)
#define ppuStack_d0 GHIDRA_FVAR(undefined **, 0xd0)
#define ppuStack_cc GHIDRA_FVAR(undefined **, 0xcc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define aiStack_7c GHIDRA_FARR(int, [5], 0x7c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_e4[0] = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_e4[0];
  if (local_e4[0] != (int *)0x0) {
    local_e4[0] = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uVar5 = *param_2;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar5,param_2[2],local_e4);
  FUN_0059faa0(puStack_8,(void *)*puStack_8,puStack_8[1]);
  puVar6 = &DAT_013f6748;
  do {
    cVar1 = (**(code **)(*piStack_f0 + 0x1c))((void *)(piStack_f0), *puVar6);
    if (cVar1 != '\0') {
      iVar7 = 0;
      if (((piStack_f0 != (int *)0x0) &&
          (cVar1 = (**(code **)(*piStack_f0 + 0x24))((void *)(piStack_f0), *puVar6,&stack0xffffff08), cVar1 != '\0')) &&
         (*(short *)((int)unaff_EBX + 0x12) == 9)) {
        piVar4 = unaff_EBX;
        if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
          piVar4 = (int *)*unaff_EBX;
        }
        iVar7 = *piVar4;
      }
      uVar3 = FUN_00459370(*puVar6,iVar7);
      if (uVar3 != 0) {
        piVar4 = (int *)PropertyManager();
        (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar3,0xdd91ac58,&stack0xffffff00);
        piVar4 = (int *)PropertyManager();
        (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar3,0x1b68db4,&stack0xffffff00);
      }
    }
    puVar6 = puVar6 + 1;
  } while ((int)puVar6 < ((int)GIMG(0x13f68c4)));
  if (unaff_retaddr == (int *)0x0) {
    unaff_retaddr = (int *)0x4ecf38a;
  }
  iStack_e8 = 0;
  uVar5 = FUN_006a0ae0(piStack_f0,unaff_retaddr,(int)&iStack_e8,&iStack_ec,uVar5);
  if ((char)uVar5 != '\0') {
    iVar7 = 0;
    if (0 < iStack_e8) {
      iVar9 = 0;
      do {
        piVar4 = (int *)PropertyManager();
        cVar1 = (**(code **)(*piVar4 + 0x2c))
                          ((void *)(piVar4), *(undefined4 *)(iVar9 + iStack_ec),*(undefined4 *)(iVar9 + 8 + iStack_ec)
                           ,&stack0xffffff00);
        if (cVar1 == '\0') {
          piVar4 = (int *)PropertyManager();
          cVar1 = (**(code **)(*piVar4 + 0x2c))
                            ((void *)(piVar4), *(undefined4 *)(iVar9 + iStack_ec),0x1b68db4,&stack0xffffff00);
          if (cVar1 != '\0') goto LAB_005a01f0;
          piVar4 = (int *)PropertyManager();
          cVar1 = (**(code **)(*piVar4 + 0x2c))
                            ((void *)(piVar4), *(undefined4 *)(iVar9 + iStack_ec),0xdd91ac58,&stack0xffffff00);
          if (cVar1 != '\0') goto LAB_005a01f0;
          piVar4 = (int *)PropertyManager();
          cVar1 = (**(code **)(*piVar4 + 0x2c))
                            ((void *)(piVar4), *(undefined4 *)(iVar9 + iStack_ec),0xc85c1f8b,&stack0xffffff00);
          if (cVar1 != '\0') goto LAB_005a01f0;
        }
        else {
LAB_005a01f0: ;
          FUN_005e5a70(&ppuStack_d0);
          FUN_005e5470(&ppuStack_d0,(int *)0x0);
          piVar4 = (int *)puStack_8[1];
          if (piVar4 < (int *)puStack_8[2]) {
            puStack_8[1] = piVar4 + 0x31;
            if (piVar4 != (int *)0x0) {
              FUN_0059f2a0(piVar4,(int)&ppuStack_d0);
            }
          }
          else {
            FUN_0059fb10(puStack_8,piVar4,(int *)&ppuStack_d0);
          }
          ppuStack_d0 = &PTR_FUN_013f68e8;
          ppuStack_cc = &PTR_LAB_013f68d8;
          if (piStack_10 != (int *)0x0) {
            (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
          }
          if ((2 < (int)(iStack_60 - iStack_68 & 0xfffffffeU)) && (iStack_68 != 0)) {
            FUN_00f47380(iStack_68);
          }
          SP_cString_cString(aiStack_7c);
        }
        iVar7 = iVar7 + 1;
        iVar9 = iVar9 + 0xc;
      } while (iVar7 < iStack_e8);
    }
    goto LAB_005a04ea;
  }
  iVar7 = 0;
  iVar9 = 0;
  iVar8 = 0;
  if (piStack_f0 == (int *)0x0) {
    return;
  }
  cVar1 = (**(code **)(*piStack_f0 + 0x24))((void *)(piStack_f0), 0x11b78a70,&stack0xffffff08);
  if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 9)) {
    piVar4 = unaff_EBX;
    if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
      piVar4 = (int *)*unaff_EBX;
    }
    iVar7 = *piVar4;
  }
  if (piStack_f0 != (int *)0x0) {
    cVar1 = (**(code **)(*piStack_f0 + 0x24))((void *)(piStack_f0), 0x11b78a71,&stack0xffffff08);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 9)) {
      piVar4 = unaff_EBX;
      if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
        piVar4 = (int *)*unaff_EBX;
      }
      iVar9 = *piVar4;
    }
    if (((piStack_f0 != (int *)0x0) &&
        (cVar1 = (**(code **)(*piStack_f0 + 0x24))((void *)(piStack_f0), 0x11b78a72,&stack0xffffff08), cVar1 != '\0')) &&
       (*(short *)((int)unaff_EBX + 0x12) == 9)) {
      if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
        unaff_EBX = (int *)*unaff_EBX;
      }
      iVar8 = *unaff_EBX;
    }
  }
  this = puStack_8;
  if (0 < iVar7) {
    FUN_005e5a70(&ppuStack_d0);
    piVar4 = SP_cString_cString_df0910(local_e4,0xd1726890,0x4bf5d41);
    FUN_006b5430(aiStack_7c,piVar4);
    SP_cString_cString((int *)local_e4);
    this = puStack_8;
    fStack_b8 = (float)iVar7;
    piVar4 = (int *)puStack_8[1];
    if (piVar4 < (int *)puStack_8[2]) {
      puStack_8[1] = piVar4 + 0x31;
      if (piVar4 != (int *)0x0) {
        FUN_0059f2a0(piVar4,(int)&ppuStack_d0);
        FUN_0059efa0(&ppuStack_d0);
        goto LAB_005a03eb;
      }
    }
    else {
      FUN_0059fb10(puStack_8,piVar4,(int *)&ppuStack_d0);
    }
    FUN_0059efa0(&ppuStack_d0);
  }
LAB_005a03eb: ;
  if (0 < iVar9) {
    FUN_005e5a70(&ppuStack_d0);
    piVar4 = SP_cString_cString_df0910(local_e4,0xd1726890,0x4bf5d42);
    FUN_006b5430(aiStack_7c,piVar4);
    SP_cString_cString((int *)local_e4);
    piVar4 = (int *)this[1];
    fStack_b8 = (float)iVar9;
    if (piVar4 < (int *)this[2]) {
      this[1] = piVar4 + 0x31;
      if (piVar4 != (int *)0x0) {
        FUN_0059f2a0(piVar4,(int)&ppuStack_d0);
      }
    }
    else {
      FUN_0059fb10(this,piVar4,(int *)&ppuStack_d0);
    }
    FUN_0059efa0(&ppuStack_d0);
  }
  if (0 < iVar8) {
    FUN_005e5a70(&ppuStack_d0);
    piVar4 = SP_cString_cString_df0910(local_e4,0xd1726890,0x4bf5d43);
    FUN_006b5430(aiStack_7c,piVar4);
    SP_cString_cString((int *)local_e4);
    piVar4 = (int *)puStack_8[1];
    fStack_b8 = (float)iVar8;
    if (piVar4 < (int *)puStack_8[2]) {
      puStack_8[1] = piVar4 + 0x31;
      if (piVar4 != (int *)0x0) {
        FUN_0059f2a0(piVar4,(int)&ppuStack_d0);
      }
    }
    else {
      FUN_0059fb10(puStack_8,piVar4,(int *)&ppuStack_d0);
    }
    FUN_0059efa0(&ppuStack_d0);
  }
LAB_005a04ea: ;
  if (piStack_f0 != (int *)0x0) {
    (**(code **)(*piStack_f0 + 4))((void *)(piStack_f0));
  }
  return;
}
#undef piStack_f0
#undef iStack_ec
#undef iStack_e8
#undef local_e4
#undef ppuStack_d0
#undef ppuStack_cc
#undef fStack_b8
#undef aiStack_7c
#undef iStack_68
#undef iStack_60
#undef piStack_10
#undef puStack_8

// FUN_005a0510 @ 0x005a0510 (SporeApp(V2).c:202602) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
void FUN_005a0510_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x1a10);
  char param_2 = (char)param_2_;
  extern uint LAB_005a0657();
  extern uint LAB_005a08d7();
  extern uint LAB_005a0a85();
  extern uint LAB_005a0ad9();
  extern uint LAB_005a1653();
  void *this_00;
  char cVar1;
  float *pfVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint unaff_EBX;
  int *unaff_EBP;
  int iVar11;
  int *piVar12;
  int *unaff_ESI;
  int iVar13;
  undefined4 unaff_EDI;
  bool bVar14;
  float fVar15;
  float fVar16;
#define pvStack_1a10 GHIDRA_FVAR(void *, 0x1a10)
#define piStack_1a0c GHIDRA_FVAR(int *, 0x1a0c)
#define uStack_1a04 GHIDRA_FVAR(undefined4, 0x1a04)
#define fStack_19fc GHIDRA_FVAR(float, 0x19fc)
#define fStack_19f8 GHIDRA_FVAR(float, 0x19f8)
#define fStack_19f4 GHIDRA_FVAR(float, 0x19f4)
#define fStack_19f0 GHIDRA_FVAR(float, 0x19f0)
#define fStack_19ec GHIDRA_FVAR(float, 0x19ec)
#define local_19e8 GHIDRA_FVAR(float, 0x19e8)
#define fStack_19e0 GHIDRA_FVAR(float, 0x19e0)
#define fStack_19dc GHIDRA_FVAR(float, 0x19dc)
#define piStack_19d8 GHIDRA_FVAR(int *, 0x19d8)
#define fStack_19d4 GHIDRA_FVAR(float, 0x19d4)
#define fStack_19d0 GHIDRA_FVAR(float, 0x19d0)
#define fStack_19cc GHIDRA_FVAR(float, 0x19cc)
#define uStack_19c8 GHIDRA_FVAR(uint, 0x19c8)
#define fStack_19c4 GHIDRA_FVAR(float, 0x19c4)
#define fStack_19c0 GHIDRA_FVAR(float, 0x19c0)
#define fStack_19bc GHIDRA_FVAR(float, 0x19bc)
#define fStack_19b8 GHIDRA_FVAR(float, 0x19b8)
#define fStack_19b4 GHIDRA_FVAR(float, 0x19b4)
#define fStack_19b0 GHIDRA_FVAR(float, 0x19b0)
#define fStack_19ac GHIDRA_FVAR(float, 0x19ac)
#define fStack_19a8 GHIDRA_FVAR(float, 0x19a8)
#define fStack_19a4 GHIDRA_FVAR(float, 0x19a4)
#define fStack_19a0 GHIDRA_FVAR(float, 0x19a0)
#define fStack_199c GHIDRA_FVAR(float, 0x199c)
#define puStack_1998 GHIDRA_FVAR(undefined *, 0x1998)
#define puStack_1994 GHIDRA_FVAR(undefined *, 0x1994)
#define puStack_1990 GHIDRA_FVAR(undefined2 *, 0x1990)
#define fStack_198c GHIDRA_FVAR(float, 0x198c)
#define iStack_1988 GHIDRA_FVAR(int, 0x1988)
#define fStack_1984 GHIDRA_FVAR(float, 0x1984)
#define fStack_1980 GHIDRA_FVAR(float, 0x1980)
#define fStack_197c GHIDRA_FVAR(float, 0x197c)
#define fStack_1978 GHIDRA_FVAR(float, 0x1978)
#define fStack_1974 GHIDRA_FVAR(float, 0x1974)
#define fStack_1970 GHIDRA_FVAR(float, 0x1970)
#define auStack_196c GHIDRA_FARR(undefined4, [3], 0x196c)
#define uStack_1960 GHIDRA_FVAR(undefined4, 0x1960)
#define fStack_1958 GHIDRA_FVAR(float, 0x1958)
#define fStack_1954 GHIDRA_FVAR(float, 0x1954)
#define fStack_1950 GHIDRA_FVAR(float, 0x1950)
#define fStack_194c GHIDRA_FVAR(float, 0x194c)
#define fStack_1948 GHIDRA_FVAR(float, 0x1948)
#define fStack_1944 GHIDRA_FVAR(float, 0x1944)
#define fStack_1940 GHIDRA_FVAR(float, 0x1940)
#define piStack_193c GHIDRA_FVAR(int *, 0x193c)
#define iStack_1938 GHIDRA_FVAR(int, 0x1938)
#define uStack_1934 GHIDRA_FVAR(undefined4, 0x1934)
#define uStack_1930 GHIDRA_FVAR(undefined4, 0x1930)
#define piStack_192c GHIDRA_FVAR(int *, 0x192c)
#define uStack_1928 GHIDRA_FVAR(undefined4, 0x1928)
#define uStack_1924 GHIDRA_FVAR(undefined4, 0x1924)
#define uStack_1920 GHIDRA_FVAR(undefined4, 0x1920)
#define fStack_191c GHIDRA_FVAR(float, 0x191c)
#define fStack_1918 GHIDRA_FVAR(float, 0x1918)
#define fStack_1914 GHIDRA_FVAR(float, 0x1914)
#define fStack_1910 GHIDRA_FVAR(float, 0x1910)
#define fStack_190c GHIDRA_FVAR(float, 0x190c)
#define fStack_1908 GHIDRA_FVAR(float, 0x1908)
#define fStack_1904 GHIDRA_FVAR(float, 0x1904)
#define fStack_1900 GHIDRA_FVAR(float, 0x1900)
#define fStack_18fc GHIDRA_FVAR(float, 0x18fc)
#define auStack_18f8 GHIDRA_FARR(undefined4, [4], 0x18f8)
#define auStack_18e8 GHIDRA_FARR(undefined1, [8], 0x18e8)
#define fStack_18e0 GHIDRA_FVAR(float, 0x18e0)
#define fStack_18d8 GHIDRA_FVAR(float, 0x18d8)
#define iStack_18d4 GHIDRA_FVAR(int, 0x18d4)
#define auStack_18d0 GHIDRA_FARR(undefined1, [4], 0x18d0)
#define iStack_18cc GHIDRA_FVAR(int, 0x18cc)
#define iStack_18c4 GHIDRA_FVAR(int, 0x18c4)
#define auStack_18c0 GHIDRA_FARR(undefined1, [4], 0x18c0)
#define iStack_18bc GHIDRA_FVAR(int, 0x18bc)
#define auStack_18b8 GHIDRA_FARR(undefined4, [5], 0x18b8)
#define iStack_18a4 GHIDRA_FVAR(int, 0x18a4)
#define iStack_18a0 GHIDRA_FVAR(int, 0x18a0)
#define piStack_189c GHIDRA_FVAR(int *, 0x189c)
#define piStack_1898 GHIDRA_FVAR(int *, 0x1898)
#define piStack_1894 GHIDRA_FVAR(int *, 0x1894)
#define aiStack_1880 GHIDRA_FARR(int, [1567], 0x1880)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x5a051a;
  local_19e8 = 0.0;
  pfVar2 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  fStack_1984 = pfVar2[2] - *pfVar2;
  piStack_1898 = aiStack_1880;
  piStack_1894 = piStack_1898;
  FUN_0059fc60(&piStack_1898,(undefined4 *)((int)this + 0xc));
  if ((*(char *)((int)this + 0x60) != '\0') && (*(char *)((int)this + 0x58) != '\0')) {
    fStack_19f4 = (float)(((int)piStack_1894 - (int)piStack_1898) / 0xc4 + -1);
    if (-1 < (int)fStack_19f4) {
      iVar11 = (int)fStack_19f4 * 0xc4;
      do {
        this_00 = (void *)((int)piStack_1898 + iVar11);
        piVar12 = (int *)((int)this_00 + 0x24);
        piVar3 = (int *)FUN_00e39fb0((void *)((int)this + 0x38),(int *)&piStack_19d8,piVar12);
        if (*piVar3 == (int)this + 0x3c) {
          iVar13 = *piVar12;
          if (iVar13 < -0x1d9abfb7) {
            if ((iVar13 == -0x1d9abfb8) || (iVar13 == -0x6c573038)) goto LAB_005a0657;
            bVar14 = iVar13 == -0x5f61d798;
          }
          else {
            bVar14 = iVar13 == 0x28ebaf02;
          }
          if (!bVar14) {
            FUN_0059f0e0(this_00,(int)(piStack_1894 + -0x31));
            piStack_1894 = piStack_1894 + -0x31;
            (**(code **)(*piStack_1894 + 8))((void *)(piStack_1894), 0);
          }
        }
LAB_005a0657: ;
        fStack_19f4 = (float)((int)fStack_19f4 + -1);
        iVar11 = iVar11 + -0xc4;
      } while (-1 < (int)fStack_19f4);
    }
    FUN_0059f7c0((int *)&piStack_1898,(void *)((int)this + 0x38));
  }
  piVar12 = (int *)((int)this + 0x24);
  uVar10 = ((int)piStack_1894 - (int)piStack_1898) / 0xc4;
  fStack_19f4 = 0.0;
  uStack_19c8 = uVar10;
  piStack_193c = piVar12;
  FUN_0059f4a0(piVar12,*(int *)((int)this + 0x24),*(int *)((int)this + 0x28));
  FUN_0059f950(piVar12,uVar10);
  fStack_19fc = 0.0;
  fStack_19f0 = 0.0;
  fStack_19bc = 0.0;
  fStack_19dc = 0.0;
  fStack_19d0 = 0.0;
  if (0 < (int)uVar10) {
    do {
      fVar15 = fStack_19d0;
      iVar11 = (int)fStack_19d0 * 0x18;
      cSPUILayout_Init((void *)(*piVar12 + iVar11),(int *)((int)this + 0x18),'\0',0x5b598fa);
      piStack_192c = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bd5,'\x01');
      pfVar2 = (float *)(**(code **)(*piStack_192c + 0x38))((void *)(piStack_192c));
      fStack_19b8 = *pfVar2;
      fStack_19b4 = pfVar2[1];
      fStack_19b0 = pfVar2[2];
      fStack_19ac = pfVar2[3];
      fStack_19e0 = fStack_19ac - fStack_19b4;
      fStack_19f8 = fStack_19b0 - fStack_19b8;
      fStack_1948 = fStack_19e0;
      FUN_008121b0((void *)(*piVar12 + iVar11),param_1,'\x01',0x5b598fa);
      iVar13 = (int)fVar15 * 0xc4;
      piStack_1a0c = (int *)0x0;
      bVar14 = false;
      if ((char)piStack_1898[(int)fVar15 * 0x31 + 0x13] != '\0') {
        if ((param_2 == '\0') ||
           (cVar1 = (**(code **)(*(int *)piStack_1898[(int)fVar15 * 0x31 + 0x30] + 0x1c))(0x6669c51)
           , cVar1 == '\0')) {
          cVar1 = (**(code **)(*(int *)piStack_1898[(int)fVar15 * 0x31 + 0x30] + 0x1c))(0x668b0a0);
          if (cVar1 == '\0') {
            if (piStack_1898[(int)fVar15 * 0x31 + 0x24] == 0) goto LAB_005a08d7;
            iVar8 = piStack_1898[(int)fVar15 * 0x31 + 0x24];
          }
          else {
            iStack_1988 = 0;
            FUN_006a12a0((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x668b0a0,&iStack_1988,
                         unaff_EDI,unaff_ESI);
            iVar8 = iStack_1988;
            if (iStack_1988 == 0) {
              iVar8 = piStack_1898[(int)fVar15 * 0x31 + 0x24];
            }
          }
          piStack_1a0c = (int *)FUN_00458de0(iVar8);
        }
        else {
          iStack_1938 = 0;
          uStack_1934 = 0;
          uStack_1930 = 0;
          FUN_006a1250((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x6669c51,&iStack_1938,
                       unaff_EDI,unaff_ESI);
          piStack_1a0c = FUN_008060d0(iStack_1938,uStack_1930);
          bVar14 = true;
        }
      }
LAB_005a08d7: ;
      piVar3 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bbe,'\x01');
      piStack_19d8 = piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      if (piStack_1a0c == (int *)0x0) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
        }
LAB_005a0ad9: ;
        piVar7 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bc4,'\x01');
        if (piVar7 != (int *)0x0) {
          iVar8 = *piVar7;
          iVar5 = (**(code **)(iVar8 + 0x38))();
          (**(code **)(iVar8 + 0x70))(0,*(undefined4 *)(iVar5 + 4));
        }
      }
      else {
        if (piVar3 == (int *)0x0) goto LAB_005a0ad9;
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        if (*(int *)(iStack_18a0 + 0xb4 + iVar13) == 0) {
LAB_005a0a85: ;
          FUN_008068d0(piVar3,unaff_EBX,0);
        }
        else {
          cSPUILayout_cSPUILayout(auStack_18b8);
          cSPUILayout_Init(auStack_18b8,(int *)(iStack_18a0 + 0xb4 + iVar13),'\x01',0x5b598fa);
          piStack_1a0c = cSPUILayout_FindWindowByID(auStack_18b8,-0x6fd2ce9d,'\x01');
          if (piStack_1a0c != (int *)0x0) {
            (**(code **)*piStack_1a0c)((void *)(piStack_1a0c));
            unaff_EBP = piStack_1a0c;
          }
          FUN_00811fe0(auStack_18b8);
          if (unaff_EBP == (int *)0x0) goto LAB_005a0a85;
          (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), unaff_EBP);
          pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
          fStack_19ac = pfVar2[2] - *pfVar2;
          fStack_19a8 = pfVar2[3] - pfVar2[1];
          fStack_19b4 = 0.0;
          fStack_19b0 = 0.0;
          FUN_00806d10(unaff_ESI,&fStack_19b4);
          piStack_1a0c = (int *)(**(code **)(*unaff_ESI + 0xf0))((void *)(unaff_ESI), 0x6283c92,0);
          if ((piStack_1a0c != (int *)0x0) ||
             (piStack_1a0c = (int *)(**(code **)(*unaff_EBP + 0xf0))((void *)(unaff_EBP), 0x4976e19,0),
             piStack_1a0c != (int *)0x0)) {
            (**(code **)(*piStack_1a0c + 0x7c))((void *)(piStack_1a0c), 0x10,1);
            FUN_00806aa0(piStack_1a0c,unaff_EBX);
          }
        }
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        if (fStack_19f0 < pfVar2[2] - *pfVar2) {
          fStack_19f0 = pfVar2[2] - *pfVar2;
        }
      }
      fStack_19c4 = 0.0;
      if (((piVar3 != (int *)0x0) && (bVar14)) && (piStack_1a0c != (int *)0x0)) {
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        fStack_1980 = *pfVar2;
        fStack_1958 = pfVar2[3] - pfVar2[1];
        fStack_197c = (pfVar2[3] + pfVar2[1]) * 0.5 - (float)piStack_1a0c[8] * DAT_0150f17c * 0.5;
        fStack_1974 = fStack_197c + (float)piStack_1a0c[8] * DAT_0150f17c;
        fStack_1978 = (float)piStack_1a0c[7] * DAT_0150f17c + fStack_1980;
        (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &fStack_1980);
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        if (fStack_19f0 < pfVar2[2] - *pfVar2) {
          fStack_19f0 = pfVar2[2] - *pfVar2;
        }
        piVar3 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bc4,'\x01');
        if (piVar3 != (int *)0x0) {
          puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
          uStack_1928 = *puVar4;
          uStack_1924 = puVar4[1];
          uStack_1920 = puVar4[2];
          fStack_191c = (float)puVar4[3];
          if (fStack_191c < fStack_1974) {
            fStack_191c = fStack_1974;
            (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &uStack_1928);
          }
          pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
          fStack_19c4 = fStack_1978 - *pfVar2;
          iVar8 = *piVar3;
          fStack_19f8 = fStack_19c4 + fStack_19f8;
          iVar5 = (**(code **)(iVar8 + 0x38))();
          (**(code **)(iVar8 + 0x70))(fStack_1978,*(undefined4 *)(iVar5 + 4));
        }
        fVar16 = DAT_0150f178 + ((fStack_1974 - fStack_197c) - fStack_1958) * 0.5 + fStack_1948;
        if (fStack_1948 < fVar16) {
          fStack_19e0 = fVar16;
        }
      }
      piVar3 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bc4,'\x01');
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        fStack_1954 = pfVar2[2] - *pfVar2;
        if ((param_2 == '\0') ||
           (cVar1 = (**(code **)(*(int *)piStack_1898[(int)fVar15 * 0x31 + 0x30] + 0x1c))(0x6669c7c)
           , cVar1 == '\0')) {
          if ((*(char *)((int)this + 0x62) == '\0') ||
             (cVar1 = (**(code **)(*(int *)piStack_1898[(int)fVar15 * 0x31 + 0x30] + 0x1c))
                                (0x6492b61), cVar1 == '\0')) {
            if ((char)piStack_1898[(int)fVar15 * 0x31 + 3] == '\0') {
              puVar4 = (undefined4 *)
                       (**(code **)(piStack_1898[(int)fVar15 * 0x31] + 0x20))(auStack_18c0,0);
              (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *puVar4);
              iVar8 = iStack_18c4;
              iVar5 = iStack_18bc;
            }
            else {
              puVar4 = (undefined4 *)
                       (**(code **)(piStack_1898[(int)fVar15 * 0x31] + 0x24))(auStack_18d0);
              (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *puVar4);
              iVar8 = iStack_18d4;
              iVar5 = iStack_18cc;
            }
            if ((2 < (int)(iVar5 - iVar8 & 0xfffffffeU)) && (iVar8 != 0)) {
              FUN_00f47380(iVar8);
            }
          }
          else {
            FUN_006b5060(auStack_196c);
            FUN_006a1360((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x6492b61,auStack_196c,
                         unaff_EDI,unaff_ESI);
            iVar8 = *piVar3;
            uVar6 = SP_cString_c_str((int)auStack_196c);
            (**(code **)(iVar8 + 0x80))(uVar6);
            SP_cString_cString((int *)&fStack_1970);
          }
        }
        else {
          FUN_006b5060(auStack_196c);
          FUN_006a1360((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x6669c7c,auStack_196c,
                       unaff_EDI,unaff_ESI);
          iVar8 = *piVar3;
          uVar6 = SP_cString_c_str((int)auStack_196c);
          (**(code **)(iVar8 + 0x80))(uVar6);
          SP_cString_cString((int *)&fStack_1970);
        }
        piVar7 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf15f4bd);
        (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0);
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        fStack_19e0 = pfVar2[2] - *pfVar2;
        if (ghidra_p2f((void *)(puStack_1990)) <= fStack_19e0 + fStack_19d0) {
          fStack_19e0 = ghidra_p2f((void *)(puStack_1990)) - fStack_19d0;
          iVar8 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
          (**(code **)(*piVar3 + 0x74))((void *)(piVar3), fStack_19e0,*(float *)(iVar8 + 0xc) - *(float *)(iVar8 + 4))
          ;
        }
        piVar7 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf15f4bd);
        (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 1);
        iVar8 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        uStack_1960 = *(undefined4 *)(iVar8 + 0xc);
        (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        if (fStack_19bc < fStack_19d4) {
          fStack_19bc = fStack_19d4;
        }
        if (fStack_19e0 < fStack_194c + DAT_0150f178) {
          fStack_19e0 = fStack_194c + DAT_0150f178;
        }
      }
      piVar3 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x64d2eee,'\x01');
      if (piVar3 != (int *)0x0) {
        if ((*(char *)((int)this + 99) == '\0') || (1 < (int)uStack_19c8)) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,uVar6);
      }
      piVar3 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bca,'\x01');
      if (piVar3 != (int *)0x0) {
        if (((float)piStack_1898[(int)fVar15 * 0x31 + 6] <= 0.0) ||
           (*(char *)((int)piStack_1898 + iVar13 + 0xe) == '\0')) {
          (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &_Src_01667bac);
          pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
          fStack_19f8 = fStack_19f8 - (pfVar2[2] - *pfVar2);
        }
        else {
          pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
          fStack_19cc = pfVar2[2] - *pfVar2;
          fStack_1950 = fStack_19cc;
          if (piStack_1898[(int)fVar15 * 0x31 + 0xf] == 0) {
            if (*(char *)((int)this + 0x61) == '\0') {
              FUN_006b5060(auStack_196c);
              uStack_1a04 = (undefined4)(longlong)ROUND((float)piStack_1898[(int)fVar15 * 0x31 + 6])
              ;
              *(undefined4 *)(DAT_015ee298 + 0x58) = uStack_1a04;
              piVar7 = (int *)piStack_1898[(int)fVar15 * 0x31 + 0x30];
              if (piVar7 != (int *)0x0) {
                (**(code **)*piVar7)((void *)(piVar7));
              }
              FUN_006a1360((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x62d00e7,auStack_196c,
                           unaff_EDI,unaff_ESI);
              iVar11 = *piVar3;
              uVar6 = SP_cString_c_str((int)auStack_196c);
              (**(code **)(iVar11 + 0x80))(uVar6);
              if (piVar7 != (int *)0x0) {
                (**(code **)(*piVar7 + 4))((void *)(piVar7));
              }
              SP_cString_cString((int *)&fStack_1970);
            }
            else {
              puStack_1998 = &_Src_01667bac;
              puStack_1994 = &_Src_01667bac;
              puStack_1990 = &DAT_01667bae;
              FUN_0041e050(&puStack_1998,&_Format_013f01bc);
              (**(code **)(*piVar3 + 0x80))((void *)(piVar3), puStack_1998);
              if ((2 < (int)((int)puStack_1994 - (int)fStack_199c & 0xfffffffeU)) &&
                 (fStack_199c != 0.0)) {
                FUN_00f47380((int)fStack_199c);
              }
            }
            piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf15f4bd);
            cVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3), auStack_18e8,0,1);
            fVar15 = fStack_19cc;
            if (cVar1 != '\0') {
              fVar15 = fStack_18d8 - fStack_18e0;
            }
          }
          else {
            pvStack_1a10 = (void *)FUN_00458de0(piStack_1898[(int)fVar15 * 0x31 + 0xf]);
            iVar11 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
            fStack_1944 = (*(float *)(iVar11 + 0xc) - *(float *)(iVar11 + 4)) * 0.5;
            fStack_19ec = (float)*(int *)((int)pvStack_1a10 + 0x20);
            fStack_1970 = (float)*(int *)((int)pvStack_1a10 + 0x1c);
            fStack_19c0 = 0.0;
            piStack_1a0c = (int *)0x0;
            if (0.0 < (float)piStack_1898[(int)fVar15 * 0x31 + 6]) {
              do {
                piVar12 = (int *)0x0;
                if (piStack_1898[(int)fVar15 * 0x31 + 0x10] == 0) {
                  piVar7 = FUN_00806370();
                  if (piVar7 != (int *)0x0) {
                    (**(code **)*piVar7)((void *)(piVar7));
                    piVar12 = piVar7;
                  }
                  FUN_008068d0(piVar12,(int)pvStack_1a10,0xffffffff);
                }
                else {
                  cSPUILayout_cSPUILayout(auStack_18f8);
                  cSPUILayout_Init(auStack_18f8,piStack_1898 + (int)fVar15 * 0x31 + 0x10,'\0',0x5b598fa)
                  ;
                  piVar7 = cSPUILayout_FindWindowByID(auStack_18f8,-0x6fd2ce9d,'\x01');
                  if (piVar7 != (int *)0x0) {
                    (**(code **)*piVar7)((void *)(piVar7));
                    piVar12 = piVar7;
                  }
                  FUN_00811ad0(auStack_18f8,'\x01');
                  (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar12);
                  piVar7 = (int *)(**(code **)(*piVar12 + 0xf0))((void *)(piVar12), 0x6283c92,0);
                  if ((piVar7 != (int *)0x0) ||
                     (piVar7 = (int *)(**(code **)(*piVar12 + 0xf0))((void *)(piVar12), 0x4976e19,0),
                     piVar7 != (int *)0x0)) {
                    (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 0x10,1);
                    piVar9 = (int *)(**(code **)(*piVar7 + 0xa8))((void *)(piVar7));
                    if ((piVar9 != (int *)0x0) &&
                       (((pvStack_1a10 = (void *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x53eb526),
                         pvStack_1a10 != (void *)0x0 &&
                         (iVar11 = (**(code **)(*(int *)((int)pvStack_1a10 + 0xc) + 0x10))((void *)((int)pvStack_1a10 + 0xc), 0),
                         iVar11 != 0)) &&
                        (cVar1 = (**(code **)(**(int **)(iStack_18a4 + 0xc0 + iVar13) + 0x1c))
                                           ((void *)(*(int *)(iStack_18a4 + 0xc0 + iVar13)), 0x631704a), cVar1 != '\0')))) {
                      uVar10 = FUN_004580c0((float *)(iStack_18a4 + 0x2c + iVar13));
                      FUN_00831170(pvStack_1a10,0,uVar10);
                    }
                    FUN_00806aa0(piVar7,(uint)unaff_ESI);
                  }
                  pfVar2 = (float *)(**(code **)(*piVar12 + 0x38))((void *)(piVar12));
                  fStack_1970 = pfVar2[2] - *pfVar2;
                  fStack_19ec = pfVar2[3] - pfVar2[1];
                  FUN_00811fe0(auStack_18f8);
                }
                fStack_1918 = fStack_19c0;
                fStack_1910 = fStack_19c0 + fStack_1970;
                fStack_1914 = fStack_1944 - fStack_19ec * 0.5;
                fStack_190c = fStack_1914 + fStack_19ec;
                (**(code **)(*piVar12 + 0x6c))((void *)(piVar12), &fStack_1918);
                fStack_19c4 = fStack_1914;
                (**(code **)(*piVar12 + 4))((void *)(piVar12));
                piStack_1a0c = (int *)((int)piStack_1a0c + 1);
              } while ((float)(int)piStack_1a0c < (float)piStack_1898[(int)fVar15 * 0x31 + 6]);
            }
            fStack_19cc = fStack_19c0;
            (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &DAT_013ec468);
            piVar12 = piStack_193c;
            fVar15 = fStack_19cc;
          }
          if (fStack_19dc < fVar15) {
            fStack_19dc = fVar15;
          }
          if (fStack_1950 < fVar15) {
            fStack_19f8 = (fVar15 - fStack_1950) + fStack_19f8;
          }
        }
      }
      if (fStack_19fc < fStack_19f8) {
        fStack_19fc = fStack_19f8;
      }
      fStack_19f4 = fStack_19e0 + fStack_19f4;
      fStack_19ac = fStack_19e0 + local_19e8;
      fStack_19b8 = 0.0;
      fStack_19b4 = local_19e8;
      fStack_19b0 = fStack_19fc;
      fStack_1940 = fStack_19ac;
      (**(code **)(*piStack_192c + 0x6c))((void *)(piStack_192c), &fStack_19b8);
      local_19e8 = fStack_1940;
      if (piStack_19d8 != (int *)0x0) {
        (**(code **)(*piStack_19d8 + 4))((void *)(piStack_19d8));
      }
      fStack_19d0 = (float)((int)fStack_19d0 + 1);
    } while ((int)fStack_19d0 < (int)uStack_19c8);
    fVar15 = DAT_0150f174;
    if (0.0 < fStack_19f0) goto LAB_005a1653;
  }
  fVar15 = 0.0;
LAB_005a1653: ;
  fVar16 = DAT_0150f170;
  if (fStack_19dc <= 0.0) {
    fVar16 = 0.0;
  }
  fStack_19fc = DAT_0150f16c * 2.0 + fVar16 + fVar15 + fStack_19dc + fStack_19bc + fStack_19f0;
  pfVar2 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  if (fStack_19fc < pfVar2[2] - *pfVar2) {
    fStack_19fc = pfVar2[2] - *pfVar2;
  }
  if (0 < (int)uStack_19c8) {
    iVar11 = 0;
    fStack_19ec = (float)uStack_19c8;
    do {
      piVar3 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bd5,'\x01');
      cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bbe,'\x01');
      piVar7 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bc4,'\x01');
      piStack_19d8 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bca,'\x01');
      pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      fStack_19a8 = *pfVar2;
      fStack_19a4 = pfVar2[1];
      fStack_19a0 = fStack_19a8 + fStack_19fc;
      fStack_199c = pfVar2[3];
      (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &fStack_19a8);
      if (piVar7 != (int *)0x0) {
        pfVar2 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
        puStack_1994 = (undefined *)ghidra_f2p(pfVar2[1]);
        fStack_198c = pfVar2[3];
        puStack_1998 = (undefined *)ghidra_f2p((fVar15 + fStack_19f0));
        puStack_1990 = (undefined2 *)ghidra_f2p((ghidra_p2f((void *)(puStack_1998)) + (pfVar2[2] - *pfVar2)));
        (**(code **)(*piVar7 + 0x6c))((void *)(piVar7), &puStack_1998);
      }
      piVar3 = piStack_19d8;
      if (piStack_19d8 != (int *)0x0) {
        iVar13 = (**(code **)(*piStack_19d8 + 0x38))((void *)(piStack_19d8));
        fStack_19b4 = *(float *)(iVar13 + 4);
        fStack_19ac = *(float *)(iVar13 + 0xc);
        fStack_19b0 = fStack_19a0 - DAT_0150f16c;
        fStack_19b8 = fStack_19b0 - fStack_19dc;
        (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &fStack_19b8);
      }
      iVar11 = iVar11 + 0x18;
      fStack_19ec = (float)((int)fStack_19ec - 1);
    } while (fStack_19ec != 0.0);
  }
  pfVar2 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  fStack_1908 = *pfVar2;
  fStack_1904 = pfVar2[1];
  fStack_1900 = fStack_1908 + fStack_19fc;
  fStack_18fc = fStack_1904 + fStack_19f4;
  (**(code **)(*param_1 + 0x6c))((void *)(param_1), &fStack_1908);
  piVar3 = piStack_1898;
  for (piVar12 = piStack_189c; piVar12 < piVar3; piVar12 = piVar12 + 0x31) {
    (**(code **)(*piVar12 + 8))((void *)(piVar12), 0);
  }
  if ((piStack_189c != (int *)0x0) && (piStack_189c[-1] != 0)) {
    FUN_00f47380((int)piStack_189c);
  }
  return;
}
#undef pvStack_1a10
#undef piStack_1a0c
#undef uStack_1a04
#undef fStack_19fc
#undef fStack_19f8
#undef fStack_19f4
#undef fStack_19f0
#undef fStack_19ec
#undef local_19e8
#undef fStack_19e0
#undef fStack_19dc
#undef piStack_19d8
#undef fStack_19d4
#undef fStack_19d0
#undef fStack_19cc
#undef uStack_19c8
#undef fStack_19c4
#undef fStack_19c0
#undef fStack_19bc
#undef fStack_19b8
#undef fStack_19b4
#undef fStack_19b0
#undef fStack_19ac
#undef fStack_19a8
#undef fStack_19a4
#undef fStack_19a0
#undef fStack_199c
#undef puStack_1998
#undef puStack_1994
#undef puStack_1990
#undef fStack_198c
#undef iStack_1988
#undef fStack_1984
#undef fStack_1980
#undef fStack_197c
#undef fStack_1978
#undef fStack_1974
#undef fStack_1970
#undef auStack_196c
#undef uStack_1960
#undef fStack_1958
#undef fStack_1954
#undef fStack_1950
#undef fStack_194c
#undef fStack_1948
#undef fStack_1944
#undef fStack_1940
#undef piStack_193c
#undef iStack_1938
#undef uStack_1934
#undef uStack_1930
#undef piStack_192c
#undef uStack_1928
#undef uStack_1924
#undef uStack_1920
#undef fStack_191c
#undef fStack_1918
#undef fStack_1914
#undef fStack_1910
#undef fStack_190c
#undef fStack_1908
#undef fStack_1904
#undef fStack_1900
#undef fStack_18fc
#undef auStack_18f8
#undef auStack_18e8
#undef fStack_18e0
#undef fStack_18d8
#undef iStack_18d4
#undef auStack_18d0
#undef iStack_18cc
#undef iStack_18c4
#undef auStack_18c0
#undef iStack_18bc
#undef auStack_18b8
#undef iStack_18a4
#undef iStack_18a0
#undef piStack_189c
#undef piStack_1898
#undef piStack_1894
#undef aiStack_1880
#undef uStack_4
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_005a1920 @ 0x005a1920 (SporeApp(V2).c:203186) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_005a1920_ghidra(void *this, int *param_1, int param_2_, undefined4 *param_3)
{
  GHIDRA_FRAME(0x6d0);
  char param_2 = (char)param_2_;
  extern uint LAB_005a1d73();
  void *this_00;
  char cVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int unaff_EBX;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint unaff_ESI;
  float fVar8;
  undefined4 unaff_EDI;
  int iVar9;
  undefined2 in_FPUControlWord;
  undefined4 uVar10;
#define fStack_6d0 GHIDRA_FVAR(float, 0x6d0)
#define local_6cc GHIDRA_FVAR(float, 0x6cc)
#define local_6c8 GHIDRA_FVAR(float, 0x6c8)
#define local_6c4 GHIDRA_FVAR(float, 0x6c4)
#define fStack_6c0 GHIDRA_FVAR(float, 0x6c0)
#define fStack_6bc GHIDRA_FVAR(float, 0x6bc)
#define local_6b8 GHIDRA_FVAR(int *, 0x6b8)
#define local_6b4 GHIDRA_FVAR(int *, 0x6b4)
#define local_6b0 GHIDRA_FVAR(int *, 0x6b0)
#define local_6ac GHIDRA_FVAR(int *, 0x6ac)
#define lStack_69c GHIDRA_FVAR(longlong, 0x69c)
#define puStack_694 GHIDRA_FVAR(undefined *, 0x694)
#define puStack_690 GHIDRA_FVAR(undefined *, 0x690)
#define puStack_68c GHIDRA_FVAR(undefined2 *, 0x68c)
#define uStack_684 GHIDRA_FVAR(undefined4, 0x684)
#define fStack_680 GHIDRA_FVAR(float, 0x680)
#define fStack_67c GHIDRA_FVAR(float, 0x67c)
#define fStack_678 GHIDRA_FVAR(float, 0x678)
#define fStack_674 GHIDRA_FVAR(float, 0x674)
#define fStack_670 GHIDRA_FVAR(float, 0x670)
#define fStack_66c GHIDRA_FVAR(float, 0x66c)
#define fStack_668 GHIDRA_FVAR(float, 0x668)
#define fStack_664 GHIDRA_FVAR(float, 0x664)
#define aiStack_65c GHIDRA_FARR(int, [6], 0x65c)
#define iStack_644 GHIDRA_FVAR(int, 0x644)
#define piStack_63c GHIDRA_FVAR(int *, 0x63c)
#define local_638 GHIDRA_FVAR(int *, 0x638)
#define local_634 GHIDRA_FVAR(int *, 0x634)
#define local_620 GHIDRA_FARR(int, [392], 0x620)
  
  local_638 = local_620;
  local_634 = local_638;
  FUN_0059fc60(&local_638,(undefined4 *)((int)this + 0xc));
  if ((*(char *)((int)this + 0x60) != '\0') && (*(char *)((int)this + 0x58) != '\0')) {
    iVar5 = ((int)local_634 - (int)local_638) / 0xc4 + -1;
    if (-1 < iVar5) {
      iVar9 = iVar5 * 0xc4;
      do {
        this_00 = (void *)(iVar9 + (int)local_638);
        piVar2 = (int *)FUN_00e39fb0((void *)((int)this + 0x38),(int *)&local_6b0,
                                     (int *)((int)this_00 + 0x24));
        if (*piVar2 == (int)this + 0x3c) {
          FUN_0059f0e0(this_00,(int)(local_634 + -0x31));
          local_634 = local_634 + -0x31;
          (**(code **)(*local_634 + 8))((void *)(local_634), 0);
        }
        iVar5 = iVar5 + -1;
        iVar9 = iVar9 + -0xc4;
      } while (-1 < iVar5);
    }
    FUN_0059f7c0((int *)&local_638,(void *)((int)this + 0x38));
  }
  piVar2 = (int *)(((int)local_634 - (int)local_638) / 0xc4);
  *param_3 = piVar2;
  if (piVar2 <= *(int **)((int)this + 100)) {
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x68);
    FUN_005a0510(this,param_1,param_2);
    FUN_0059eec0((int *)&local_638);
    return;
  }
  local_6ac = (int *)((int)this + 0x18);
  piVar6 = (int *)((int)this + 0x24);
  *local_6ac = *(int *)((int)this + 0x6c);
  local_6c4 = 0.0;
  local_6c8 = 0.0;
  local_6b4 = piVar6;
  FUN_0059f4a0(piVar6,*piVar6,*(int *)((int)this + 0x28));
  FUN_0059f950(piVar6,(uint)piVar2);
  if (piVar2 != (int *)0x0) {
    iVar5 = 0;
    local_6cc = 0.0;
    local_6b8 = piVar2;
    do {
      cSPUILayout_Init((void *)(*piVar6 + (int)local_6cc),local_6ac,'\0',0x5b598fa);
      piVar2 = cSPUILayout_FindWindowByID((void *)(*piVar6 + (int)local_6cc),0x4c01bd5,'\x01');
      local_6b0 = piVar2;
      FUN_008121b0((void *)(*piVar6 + (int)local_6cc),param_1,'\x01',0x5b598fa);
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fStack_680 = *pfVar3;
      fStack_67c = pfVar3[1];
      fStack_678 = pfVar3[2];
      fStack_674 = pfVar3[3];
      fStack_6bc = fStack_678 - fStack_680;
      uVar10 = 0x668b0a0;
      fStack_6d0 = 0.0;
      cVar1 = (**(code **)(**(int **)(iVar5 + 0xc0 + (int)local_638) + 0x1c))((void *)(*(int *)(iVar5 + 0xc0 + (int)local_638)));
      if (cVar1 == '\0') {
        if (*(int *)(iVar5 + 0x90 + (int)piStack_63c) != 0) {
          fVar8 = *(float *)(iVar5 + 0x90 + (int)piStack_63c);
          goto LAB_005a1bf2;
        }
      }
      else {
        local_6c4 = 0.0;
        FUN_006a12a0(*(int **)(iVar5 + 0xc0 + (int)piStack_63c),0x668b0a0,&local_6c4,uVar10,
                     unaff_EDI);
        fVar8 = local_6c4;
        if (local_6c4 == 0.0) {
          fVar8 = *(float *)(iVar5 + 0x90 + (int)piStack_63c);
        }
LAB_005a1bf2: ;
        unaff_EBX = FUN_00458de0((int)fVar8);
      }
      piVar2 = cSPUILayout_FindWindowByID((void *)(*piVar6 + (int)local_6cc),0x4c01bbe,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      fVar8 = local_6cc;
      if ((unaff_EBX != 0) && (piVar2 != (int *)0x0)) {
        piVar7 = (int *)0x0;
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
        if (*(int *)(iVar5 + 0xb4 + iStack_644) == 0) {
LAB_005a1d73: ;
          FUN_008068d0(piVar2,unaff_ESI,0);
        }
        else {
          cSPUILayout_cSPUILayout(aiStack_65c);
          cSPUILayout_Init(aiStack_65c,(int *)(iVar5 + 0xb4 + iStack_644),'\x01',0x5b598fa);
          piVar6 = cSPUILayout_FindWindowByID(aiStack_65c,-0x6fd2ce9d,'\x01');
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
            piVar7 = piVar6;
          }
          FUN_00811fe0(aiStack_65c);
          if (piVar7 == (int *)0x0) goto LAB_005a1d73;
          (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), piVar7);
          pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
          local_6b0 = (int *)ghidra_f2p((pfVar3[2] - *pfVar3));
          local_6ac = (int *)ghidra_f2p((pfVar3[3] - pfVar3[1]));
          local_6b8 = (int *)0x0;
          local_6b4 = (int *)0x0;
          FUN_00806d10(piVar7,(float *)&local_6b8);
          piVar6 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x6283c92,0);
          if ((piVar6 != (int *)0x0) ||
             (piVar6 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x4976e19,0), piVar6 != (int *)0x0)) {
            (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 0x10,1);
            FUN_00806aa0(piVar6,unaff_ESI);
          }
        }
        puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar5 + iStack_644) + 0x20))((void *)(iVar5 + iStack_644), &fStack_66c,0);
        FUN_00806de0(piVar2,(char)*puVar4);
        if ((2 < (int)(aiStack_65c[0] - (int)fStack_664 & 0xfffffffeU)) && (fStack_664 != 0.0)) {
          FUN_00f47380((int)fStack_664);
        }
        piVar6 = local_6b8;
        fVar8 = fStack_6d0;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
          piVar6 = local_6b8;
        }
      }
      piVar7 = cSPUILayout_FindWindowByID((void *)(*piVar6 + (int)fVar8),0x4c01bca,'\x01');
      if (piVar7 != (int *)0x0) {
        if ((*(float *)(iVar5 + 0x18 + (int)piStack_63c) <= 0.0) ||
           (*(char *)(iVar5 + 0xe + (int)piStack_63c) == '\0')) {
          (**(code **)(*piVar7 + 0x80))((void *)(piVar7), &_Src_01667bac);
        }
        else {
          unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),in_FPUControlWord);
          puStack_694 = &_Src_01667bac;
          puStack_690 = &_Src_01667bac;
          puStack_68c = &DAT_01667bae;
          lStack_69c = (longlong)ROUND(*(float *)(iVar5 + 0x18 + (int)piStack_63c));
          FUN_0041e050(&puStack_694,&_Format_013f01bc);
          (**(code **)(*piVar7 + 0x80))((void *)(piVar7), puStack_694);
          piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xf15f4bd);
          (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), 0);
          if ((2 < (int)((int)puStack_68c - (int)puStack_694 & 0xfffffffeU)) &&
             (puStack_694 != (undefined *)0x0)) {
            FUN_00f47380((int)puStack_694);
          }
        }
      }
      local_6cc = fStack_6c0 + local_6cc;
      uStack_684 = 0;
      (**(code **)(*local_6b4 + 0x6c))((void *)(local_6b4), &uStack_684);
      local_6c4 = fStack_6bc + local_6c4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      local_6cc = (float)((int)local_6cc + 0x18);
      iVar5 = iVar5 + 0xc4;
      local_6b8 = (int *)((int)local_6b8 + -1);
    } while (local_6b8 != (int *)0x0);
  }
  pfVar3 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  if (0.0 < pfVar3[2] - *pfVar3) {
    local_6c8 = pfVar3[2] - *pfVar3;
  }
  pfVar3 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  fStack_670 = *pfVar3;
  fStack_66c = pfVar3[1];
  fStack_668 = fStack_670 + local_6c8;
  fStack_664 = pfVar3[3];
  (**(code **)(*param_1 + 0x6c))((void *)(param_1), &fStack_670);
  piVar6 = local_638;
  for (piVar2 = piStack_63c; piVar2 < piVar6; piVar2 = piVar2 + 0x31) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2), 0);
  }
  if ((piStack_63c != (int *)0x0) && (piStack_63c[-1] != 0)) {
    FUN_00f47380((int)piStack_63c);
  }
  return;
}
#undef fStack_6d0
#undef local_6cc
#undef local_6c8
#undef local_6c4
#undef fStack_6c0
#undef fStack_6bc
#undef local_6b8
#undef local_6b4
#undef local_6b0
#undef local_6ac
#undef lStack_69c
#undef puStack_694
#undef puStack_690
#undef puStack_68c
#undef uStack_684
#undef fStack_680
#undef fStack_67c
#undef fStack_678
#undef fStack_674
#undef fStack_670
#undef fStack_66c
#undef fStack_668
#undef fStack_664
#undef aiStack_65c
#undef iStack_644
#undef piStack_63c
#undef local_638
#undef local_634
#undef local_620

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

// FUN_005a2370 @ 0x005a2370 (SporeApp(V2).c:203505) [ci_lift, regvars, vcall_this]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_005a2370_ghidra(int param_1)
{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  float unaff_ESI;
  
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)), 0x6fda2e1c);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0x6fda2e1c);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 == 0xd) || (unaff_ESI = DAT_015d1168, sVar1 == 0x10)) {
      if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
        unaff_ESI = *(float *)(-(uint)(sVar1 != 0) & (uint)puVar3);
      }
      else {
        unaff_ESI = *(float *)*puVar3;
      }
    }
  }
  *(float *)(param_1 + 0x3c) = -unaff_ESI * 0.85 + unaff_ESI;
  return;
}
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_005a2400 @ 0x005a2400 (SporeApp(V2).c:203532) [vcall_this]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_005a2400(int param_1)
{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)), 0x6fda2e1c);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0x6fda2e1c);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
        puVar3 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
      }
      else {
        puVar3 = (undefined4 *)*puVar3;
      }
    }
    else {
      puVar3 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x3c) = *puVar3;
  }
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)), 0x8fda2e23);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0x8fda2e23);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 != 0xd) && (sVar1 != 0x10)) {
      *(undefined4 *)(param_1 + 0x40) = DAT_015d1168;
      return;
    }
    if ((*(byte *)(puVar3 + 4) & 0x30) != 0) {
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)*puVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
  }
  return;
}
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_005a24c0 @ 0x005a24c0 (SporeApp(V2).c:203575) [vcall_this]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_005a24c0(int param_1)
{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  uint *puVar4;
  
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)), 0x6fda2e1c);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0x6fda2e1c);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
        puVar4 = (uint *)(-(uint)(sVar1 != 0) & (uint)puVar3);
      }
      else {
        puVar4 = (uint *)*puVar3;
      }
    }
    else {
      puVar4 = &DAT_015d1168;
    }
    *(uint *)(param_1 + 0x3c) = *puVar4 ^ 0x80000000;
  }
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)), 0x8fda2e23);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0x8fda2e23);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 != 0xd) && (sVar1 != 0x10)) {
      *(undefined4 *)(param_1 + 0x40) = DAT_015d1168;
      return;
    }
    if ((*(byte *)(puVar3 + 4) & 0x30) != 0) {
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)*puVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
  }
  return;
}
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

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

// FUN_005a4200 @ 0x005a4200 (SporeApp(V2).c:204576) [vcall_this]
void FUN_005a4200(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x10) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))((void *)(*(int *)((int)this + 0x10)), 1,param_1);
    if ((char)param_1 != '\0') {
      iVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x10))((void *)(*(int *)((int)this + 0x10)));
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x10))((void *)(*(int *)((int)this + 0x10)));
                    // WARNING: Could not recover jumptable at 0x005a424a. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), *(undefined4 *)((int)this + 0x10));
        return;
      }
    }
  }
  return;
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

// FUN_005a4680 @ 0x005a4680 (SporeApp(V2).c:204755) [frame, vcall_this]
void FUN_005a4680(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  uint *this_00;
  short *psVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  short *psVar7;
  undefined4 uVar8;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  piVar1 = *(int **)((int)this + 0x5c);
  local_1c = 0x40a00000;
  local_18 = -0x3e900000;
  if (piVar1 != (int *)0x0) {
    FUN_006b5060(local_14);
    FUN_006b54b0(local_14,0x496bfb26,param_1);
    piVar2 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar2);
    piVar2 = (int *)0x0;
    if (this_00 != (uint *)0x0) {
      uVar8 = 0;
      psVar7 = (short *)&DAT_013f6a8c;
      uVar6 = 0;
      puVar5 = &local_1c;
      psVar3 = (short *)SP_cString_c_str((int)local_14);
      piVar4 = FUN_00835e30(this_00,L"Tooltips",0x3754e6c,psVar3,puVar5,uVar6,psVar7,uVar8);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
        piVar2 = piVar4;
      }
    }
    (**(code **)(*piVar1 + 0x104))((void *)(piVar1), piVar2);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    SP_cString_cString(&local_18);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14

// FUN_005a4750 @ 0x005a4750 (SporeApp(V2).c:204803) [frame, vcall_this]
void FUN_005a4750(void *this, float *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = 0.1;
  fVar5 = 0.1;
  if (((*(int **)((int)this + 0x48) != (int *)0x0) &&
      (cVar3 = (**(code **)(**(int **)((int)this + 0x48) + 0x24))((void *)(*(int *)((int)this + 0x48)), 0x4120847,&local_8),
      fVar5 = local_4, cVar3 != '\0')) && (*(short *)((int)local_8 + 0x12) == 0xd)) {
    pfVar4 = (float *)FUN_0041ea70(local_8);
    fVar5 = *pfVar4;
  }
  iVar2 = *(int *)((int)this + 0x44);
  fVar1 = *(float *)((int)this + 0x14);
  fVar6 = (float)iVar2;
  fVar5 = (fVar1 / fVar6) * fVar5;
  param_1[3] = *(float *)((int)this + 0x18);
  fVar6 = (fVar1 - (float)(iVar2 + -1) * fVar5) / fVar6;
  fVar5 = (float)param_2 * (fVar6 + fVar5);
  *param_1 = fVar5;
  param_1[2] = fVar5 + fVar6;
  param_1[1] = 0.0;
  return;
}
#undef local_8
#undef local_4

// FUN_005a4800 @ 0x005a4800 (SporeApp(V2).c:204838) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_005a4800_ghidra(void *this, double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  undefined4 stack0xfffffff4;
  char cVar1;
  float *pfVar2;
  float *unaff_EBX;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float unaff_retaddr;
  char cVar7;
  
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x6c))((void *)(*(int *)((int)this + 0x10)), &param_1);
    *(float *)((int)this + 0x14) = param_2 - unaff_retaddr;
    *(float *)((int)this + 0x18) = param_3 - param_1;
    iVar4 = 0;
    iVar3 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
    if (0 < iVar3) {
      do {
        fVar6 = 0.1;
        cVar7 = '\x01';
        if (*(int **)((int)this + 0x48) != (int *)0x0) {
          cVar7 = '\x01';
          cVar1 = (**(code **)(**(int **)((int)this + 0x48) + 0x24))((void *)(*(int *)((int)this + 0x48)), 0x4120847,&stack0xfffffff4);
          if ((cVar1 == '\0') || (*(short *)((int)unaff_EBX + 0x12) != 0xd)) {
            fVar6 = 0.1;
          }
          else {
            pfVar2 = unaff_EBX;
            if (((uint)unaff_EBX[4] & 0x30) != 0) {
              pfVar2 = (float *)ghidra_f2p(*unaff_EBX);
            }
            fVar6 = *pfVar2;
          }
        }
        fVar5 = (float)*(int *)((int)this + 0x44);
        fVar6 = (*(float *)((int)this + 0x14) / fVar5) * fVar6;
        fVar5 = (*(float *)((int)this + 0x14) - (float)(*(int *)((int)this + 0x44) + -1) * fVar6) /
                fVar5;
        fVar6 = (float)iVar4 * (fVar5 + fVar6);
        FUN_005a4500(*(void **)(*(int *)((int)this + 0x30) + iVar4 * 4),fVar6,0,fVar6 + fVar5,
                     *(undefined4 *)((int)this + 0x18),cVar7);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
  }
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

// FUN_005a4990 @ 0x005a4990 (SporeApp(V2).c:204934) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005a4990_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd0;
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  float fVar7;
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define cStack_14 GHIDRA_FVAR(char, 0x14)
  
  if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x7c) + 0x24))((void *)(*(int *)(param_1 + 0x7c)), 0xd29675ea,&local_28);
    if ((cVar2 != '\0') && (*(short *)((int)local_28 + 0x12) == 0xd)) {
      FUN_0041ea70(local_28);
    }
  }
  piVar3 = (int *)WindowManager();
  piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
  fStack_24 = (pfVar4[2] - *pfVar4) * 0.00125;
  piVar3 = (int *)WindowManager();
  piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
  iVar5 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x38))((void *)(*(int *)(param_1 + 0x5c)));
  local_28 = (undefined4 *)ghidra_f2p(((pfVar4[3] + pfVar4[1]) * 0.5));
  fStack_20 = (pfVar4[2] + *pfVar4) * 0.5;
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x10))((void *)(*(int *)(param_1 + 0x5c)));
  fVar7 = fStack_20;
  puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0xc0))((void *)(piVar3), auStack_18,fStack_20,local_28);
  uVar1 = *puVar6;
  local_28 = (undefined4 *)puVar6[1];
  piVar3 = (int *)WindowManager();
  piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
  puVar6 = local_28;
  pfVar4 = (float *)(**(code **)(*piVar3 + 0xc4))((void *)(piVar3), &fStack_24,uVar1);
  fStack_20 = *pfVar4;
  fStack_1c = fVar7 * ghidra_p2f((void *)(puVar6)) * 0.5;
  if ((cStack_14 != '\0') && (*(float *)(iVar5 + 8) < fStack_20 + fStack_1c)) {
    fStack_20 = (*(float *)(iVar5 + 8) - fStack_1c) - 1.0;
  }
  local_28 = (undefined4 *)ghidra_f2p((fStack_20 - fStack_1c));
  fStack_24 = pfVar4[1] - fStack_1c;
  fStack_20 = fStack_20 + fStack_1c;
  fStack_1c = pfVar4[1] + fStack_1c;
  (**(code **)(**(int **)(param_1 + 0x60) + 0x7c))((void *)(*(int *)(param_1 + 0x60)), 1,0);
  (**(code **)(**(int **)(param_1 + 0x60) + 0x60))((void *)(*(int *)(param_1 + 0x60)), &stack0xffffffd0);
  return;
}
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef auStack_18
#undef cStack_14

// FUN_005a4b80 @ 0x005a4b80 (SporeApp(V2).c:204992) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005a4b80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0xffffffd4;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 unaff_ESI;
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define ppuStack_84 GHIDRA_FVAR(undefined4 **, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define ppuStack_78 GHIDRA_FVAR(undefined4 **, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined1 *, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
  
  *(undefined1 *)((int)param_1 + 0x10) = 1;
  if (*(int **)((int)param_1 + 100) != (int *)0x0) {
    uStack_34 = 0x3b26ca5;
    uStack_38 = 0x5a4ba2;
    iVar2 = (**(code **)(**(int **)((int)param_1 + 100) + 0xc))((void *)(*(int *)((int)param_1 + 100)));
    if ((iVar2 != 0) && (*(int **)(iVar2 + 0x5c) != (int *)0x0)) {
      uStack_38 = 0x5a4bbe;
      iVar3 = (**(code **)(**(int **)(iVar2 + 0x5c) + 0x10))((void *)(*(int *)(iVar2 + 0x5c)));
      if (iVar3 != 0) {
        uStack_38 = 0x5a4bd0;
        iVar3 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0x10))((void *)(*(int *)((int)param_1 + 0x5c)));
        if (iVar3 != 0) {
          uStack_38 = 0x5a4be2;
          puVar4 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0x34))((void *)(*(int *)((int)param_1 + 0x5c)));
          uStack_3c = *puVar4;
          uStack_38 = puVar4[1];
          puStack_40 = &stack0xffffffd4;
          uStack_44 = 0x5a4c2d;
          puVar4 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc0))((void *)(*(int *)((int)param_1 + 0x5c)));
          uVar1 = *puVar4;
          puStack_4c = &uStack_38;
          uStack_50 = 0x5a4c63;
          iVar3 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc0))((void *)(*(int *)((int)param_1 + 0x5c)));
          uStack_38 = *(undefined4 *)(iVar3 + 4);
          puStack_58 = &uStack_44;
          uStack_5c = 0x5a4c9a;
          puVar4 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc0))((void *)(*(int *)((int)param_1 + 0x5c)));
          puStack_40 = (undefined1 *)*puVar4;
          puStack_64 = &uStack_50;
          uStack_68 = 0x5a4cd0;
          uStack_60 = uVar1;
          uStack_5c = unaff_ESI;
          iVar3 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc0))((void *)(*(int *)((int)param_1 + 0x5c)));
          uStack_48 = *(undefined4 *)(iVar3 + 4);
          uStack_68 = 0x5a4ce5;
          piVar5 = (int *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0x10))((void *)(*(int *)((int)param_1 + 0x5c)));
          uStack_68 = *(undefined4 *)((int)param_1 + 0x5c);
          uStack_6c = 0x5a4cf5;
          (**(code **)(*piVar5 + 0xdc))((void *)(piVar5));
          uStack_6c = 0x5a4cff;
          piVar5 = (int *)(**(code **)(**(int **)(iVar2 + 0x5c) + 0x10))((void *)(*(int *)(iVar2 + 0x5c)));
          uStack_6c = *(undefined4 *)((int)param_1 + 0x5c);
          puStack_70 = (undefined4 *)0x5a4d0f;
          (**(code **)(*piVar5 + 0xd8))((void *)(piVar5));
          uStack_74 = uStack_5c;
          puStack_70 = puStack_58;
          ppuStack_78 = &puStack_64;
          puStack_7c = (undefined4 *)0x5a4d3b;
          puStack_58 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc4))((void *)(*(int *)((int)param_1 + 0x5c)));
          puStack_58 = (undefined4 *)*puStack_58;
          uStack_80 = uStack_68;
          puStack_7c = puStack_64;
          ppuStack_84 = &puStack_70;
          uStack_88 = 0x5a4d71;
          iVar2 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc4))((void *)(*(int *)((int)param_1 + 0x5c)));
          uStack_60 = *(undefined4 *)(iVar2 + 4);
          uStack_88 = uStack_68;
          puVar4 = (undefined4 *)
                   (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc4))((void *)(*(int *)((int)param_1 + 0x5c)), &puStack_7c,uStack_6c);
          uStack_68 = *puVar4;
          iVar2 = (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xc4))
                            ((void *)(*(int *)((int)param_1 + 0x5c)), &uStack_88,ppuStack_78,uStack_74);
          FUN_005a4500(param_1,puStack_7c,ppuStack_78,uStack_74,*(undefined4 *)(iVar2 + 4),'\0');
        }
      }
    }
  }
  return;
}
#undef uStack_88
#undef ppuStack_84
#undef uStack_80
#undef puStack_7c
#undef ppuStack_78
#undef uStack_74
#undef puStack_70
#undef uStack_6c
#undef uStack_68
#undef puStack_64
#undef uStack_60
#undef uStack_5c
#undef puStack_58
#undef uStack_50
#undef puStack_4c
#undef uStack_48
#undef uStack_44
#undef puStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34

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

// FUN_005a4fb0 @ 0x005a4fb0 (SporeApp(V2).c:205180) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005a4fb0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if ((0 < iVar1) && (iVar1 < *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2)) {
    piVar2 = *(int **)(param_1 + 0xc);
    piVar3 = *(int **)(*(int *)(param_1 + 0x30) + iVar1 * 4);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0xc) = piVar3;
      if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005a4ff3. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_005a5960 @ 0x005a5960 (SporeApp(V2).c:205599) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005a5960_ghidra(int param_1)
{
  void *this;
  int *this_00;
  uint uVar1;
  int *piVar2;
  
  if ((*(int **)(param_1 + 100) != (int *)0x0) &&
     (this = (void *)(**(code **)(**(int **)(param_1 + 100) + 0xc))((void *)(*(int *)(param_1 + 100)), 0xd0d22119), this != (void *)0x0
     )) {
    if (*(char *)(param_1 + 0x12) == '\0') {
      FUN_005a4e20(this,(float *)(param_1 + 0x30));
    }
    else {
      FUN_005a4fb0((int)this);
    }
    this_00 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
    if (this_00 != (int *)0x0) {
      this_00[0xc] = 0;
      *this_00 = (int)&PTR_FUN_013eb90c;
      LOCK();
      this_00[1] = 0;
      UNLOCK();
      *this_00 = (int)&PTR_FUN_013eb844;
      this_00[0xe] = 0;
      (**(code **)(*this_00 + 4))((void *)(this_00));
      this_00[0xc] = -0x6f1f70a0;
      uVar1 = FUN_00458a40((float *)(param_1 + 0x30));
      this_00[2] = uVar1;
      FUN_005726e0(this_00,1,(undefined4 *)((int)this + 8));
      this_00[6] = *(int *)((int)this + 0x4c);
      this_00[8] = (uint)(*(char *)(param_1 + 0x12) != '\0');
      this_00[10] = *(int *)(param_1 + 0xa0);
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), this_00[0xc],this_00,0);
                    // WARNING: Could not recover jumptable at 0x005a5a45. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*this_00 + 8))((void *)(this_00));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_005a5b70 @ 0x005a5b70 (SporeApp(V2).c:205708) [ci_lift, regvars, vcall_this]
uint FUN_005a5b70_ghidra(void *this, undefined4 param_1, int *param_2)
{
  bool bVar1;
  uint in_EAX;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  
  piVar7 = param_2;
  if (*(char *)((int)this + 0xc) == '\0') {
    return in_EAX & 0xffffff00;
  }
  if (*(char *)((int)this + 0xf) == '\0') {
    iVar2 = param_2[2];
    if (iVar2 == 6) {
      piVar4 = (int *)0x0;
      if (param_2[6] == 1000) {
        pvVar5 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
        if (pvVar5 == (void *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = FUN_00421c80(pvVar5,0);
        }
        puVar8 = FUN_0061df40(&param_2,piVar7);
        piVar7 = param_2;
        if (param_2 != (int *)0x0) {
          param_2[0xc] = 0x568f4754;
          FUN_005726e0(param_2,0,this);
          piVar4 = (int *)SP_MessageServer();
          puVar8 = (undefined4 *)(**(code **)(*piVar4 + 0x14))((void *)(piVar4), piVar7[0xc],piVar7,0);
        }
        if (*(int *)((int)this + 0x60) != 0) {
          *(undefined1 *)((int)this + 0xe) = 1;
          *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0x98);
          uVar9 = FUN_0093a5e0((uint *)((int)this + 0x80));
          puVar8 = (undefined4 *)uVar9;
          *(undefined4 **)((int)this + 0x98) = puVar8;
        }
        if (piVar7 != (int *)0x0) {
          puVar8 = (undefined4 *)(**(code **)(*piVar7 + 8))((void *)(piVar7));
        }
        return CONCAT31((int3)((uint)puVar8 >> 8),1);
      }
    }
    else if (iVar2 == 7) {
      piVar4 = (int *)0x0;
      if ((param_2[6] == 1000) && (0.0 < *(float *)((int)this + 0x14))) {
        *(undefined1 *)((int)this + 0xe) = 0;
        iVar2 = FUN_005a4950((int *)((int)this + 100));
        pvVar5 = (void *)FUN_005a4970((int *)((int)this + 100));
        if (iVar2 != 0) {
          uVar6 = FUN_005a5960((int)this);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        uVar6 = 0;
        if (pvVar5 != (void *)0x0) {
          FUN_005a4b80(this);
          uVar6 = FUN_005a5ae0(pvVar5,(int)this);
        }
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else {
      piVar4 = (int *)(iVar2 - 10);
      if ((piVar4 == (int *)0x0) && (param_2[3] == 1)) {
        piVar4 = *(int **)((int)this + 0x5c);
        if ((int *)param_2[6] == piVar4) {
          *(undefined1 *)((int)this + 0xd) = 1;
          if (piVar4 != (int *)0x0) {
            piVar4 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
            (**(code **)(*piVar4 + 0xe8))((void *)(piVar4), *(undefined4 *)((int)this + 0x5c));
          }
        }
        else {
          *(undefined1 *)((int)this + 0xd) = 0;
          *(undefined1 *)((int)this + 0xe) = 0;
          *(undefined4 *)((int)this + 0x9c) = 0;
          *(undefined4 *)((int)this + 0x98) = 0;
        }
        iVar2 = FUN_005a4970((int *)((int)this + 100));
        if (((iVar2 != 0) && (*(char *)(iVar2 + 0xf) != '\0')) && (*(int *)(iVar2 + 0x60) != 0)) {
          piVar4 = (int *)WindowManager();
          iVar2 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), param_1,*(undefined4 *)(iVar2 + 0x60),piVar7);
        }
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
    }
  }
  else {
    piVar4 = param_2;
    if ((param_2[2] == 10) && (param_2[3] == 1)) {
      bVar1 = true;
      iVar2 = *(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2;
      if (0 < iVar2) {
        piVar7 = *(int **)((int)this + 0x68);
        iVar3 = iVar2;
        bVar1 = true;
        do {
          if (param_2[6] == *(int *)(*piVar7 + 0x5c)) {
            bVar1 = false;
          }
          piVar7 = piVar7 + 1;
          iVar3 = iVar3 + -1;
          iVar2 = 0;
        } while (iVar3 != 0);
      }
      if ((param_2[6] != *(int *)((int)this + 0x60)) && (bVar1)) {
        (**(code **)(**(int **)((int)this + 0x5c) + 0x7c))((void *)(*(int *)((int)this + 0x5c)), 1,1);
        iVar2 = SP_cSPColorSwatch_CancelExpansion((int)this);
      }
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return (uint)piVar4 & 0xffffff00;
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

// FUN_005a5ec0 @ 0x005a5ec0 (SporeApp(V2).c:205893) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0150f470
#define DAT_0150f470 (*(float *)GIMG(0x150f470))
undefined4 FUN_005a5ec0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffa0;
  undefined4 stack0xffffffd8;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  undefined *puVar14;
  undefined1 *puVar15;
  float fVar16;
  undefined4 uVar17;
  int *piVar18;
  undefined4 uVar19;
#define cStack_18 GHIDRA_FVAR(char, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define apiStack_c GHIDRA_FARR(int *, [3], 0xc)
  
  *(undefined4 *)((int)this + 0x4c) = param_3;
  *(undefined4 *)((int)this + 0x10) = param_1;
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar5 = (int *)PropertyManager();
  piVar10 = *(int **)((int)this + 0x48);
  piVar1 = (int *)((int)this + 0x48);
  if (piVar10 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  iVar6 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  if ((*(int **)((int)this + 0x10) != (int *)0x0) && (*piVar1 != 0)) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x5c))((void *)(*(int *)((int)this + 0x10)));
    (**(code **)(**(int **)((int)this + 0x10) + 0xac))((void *)(*(int *)((int)this + 0x10)));
    uVar19 = 1;
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))((void *)(*(int *)((int)this + 0x10)));
    pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
    fVar16 = pfVar7[1];
    fVar13 = pfVar7[3];
    piVar10 = (int *)((int)this + 0x44);
    *(float *)((int)this + 0x14) = pfVar7[2] - *pfVar7;
    *(float *)((int)this + 0x18) = fVar13 - fVar16;
    *piVar10 = 10;
    iStack_14 = 0;
    if (apiStack_c[0] == (int *)0x0) {
      FUN_006a0a70((int *)*piVar1,(int *)0xd29675ec,(int)piVar10,&iStack_14,uVar19);
    }
    else {
      *piVar10 = (apiStack_c[0][1] - *apiStack_c[0]) / 0xc;
      iStack_14 = *apiStack_c[0];
    }
    piStack_10 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_10, 1),1);
    cStack_18 = '\x01';
    if ((int *)*piVar1 != (int *)0x0) {
      cVar4 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1));
      if ((cVar4 != '\0') && (*(short *)((int)apiStack_c[0] + 0x12) == 1)) {
        puVar8 = FUN_0041e920(apiStack_c[0]);
        piStack_10 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_10, 1),*(undefined1 *)puVar8);
      }
    }
    if ((int *)*piVar1 != (int *)0x0) {
      cVar4 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1));
      if ((cVar4 != '\0') && (*(short *)((int)apiStack_c[0] + 0x12) == 1)) {
        pcVar9 = (char *)FUN_0041e920(apiStack_c[0]);
        cStack_18 = *pcVar9;
      }
    }
    iVar2 = *piVar10;
    iVar6 = iVar2;
    if ((char)piStack_10 != '\0') {
      *(int *)((int)this + 0x28) = iVar2;
      iVar6 = iVar2 + 1;
      *piVar10 = iVar6;
    }
    if (cStack_18 != '\0') {
      *(int *)((int)this + 0x2c) = *piVar10;
      iVar6 = *piVar10 + 1;
      *piVar10 = iVar6;
    }
    iVar11 = 0;
    if (0 < iVar2) {
      do {
        fVar16 = 0.0;
        puVar15 = (undefined1 *)0x0;
        puVar14 = &DAT_013f6b3c;
        fVar13 = 2.35418e-43;
        puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,&DAT_013f6b3c,0);
        if (puVar8 == (undefined4 *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          piVar10 = FUN_005a5000(puVar8);
        }
        iVar6 = 0;
        apiStack_c[0] = piVar10;
        if (piVar10 != (int *)0x0) {
          (**(code **)*piVar10)((void *)(piVar10));
          if (iStack_14 == 0) {
            if (iVar11 == 0) {
              puVar8 = &DAT_0150f470;
            }
            else {
              fVar16 = ((float)iVar11 / (float)(*(int *)((int)this + 0x44) + -1)) * 360.0;
              puVar15 = &stack0xffffffd8;
              puVar14 = (undefined *)0x5a6103;
              puVar8 = (undefined4 *)FUN_0067fe30((int)puVar15,fVar16,1.0,1.0);
            }
          }
          else {
            puVar8 = (undefined4 *)(iStack_14 + iVar11 * 0xc);
          }
          uVar19 = *puVar8;
          uVar17 = puVar8[1];
          uVar3 = puVar8[2];
          piVar5 = (int *)((int)this + 8);
          piVar18 = *(int **)((int)this + 0x10);
          FUN_005a4750(this,(float *)&stack0xffffffa0,iVar11);
          FUN_005a51c0(piVar10,(int *)*piVar1,uVar19,uVar17,uVar3,fVar13,puVar14,puVar15,fVar16,
                       piVar18,piVar5);
          piVar10[0x28] = iVar11;
          FUN_005a4680(piVar10,0x5bf125f);
          piVar5 = *(int **)((int)this + 0x34);
          if (piVar5 < *(int **)((int)this + 0x38)) {
            *(int **)((int)this + 0x34) = piVar5 + 1;
            iVar6 = 0;
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)piVar10;
              iVar6 = (**(code **)*piVar10)((void *)(piVar10));
            }
          }
          else {
            iVar6 = FUN_006650c0((void *)((int)this + 0x30),piVar5,(int *)apiStack_c);
          }
          if (apiStack_c[0] != (int *)0x0) {
            iVar6 = (**(code **)(*apiStack_c[0] + 4))();
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar2);
    }
    bVar12 = (char)piStack_10 != '\0';
    if (bVar12) {
      uVar17 = 0;
      uVar19 = 0;
      puVar14 = &DAT_013f6b3c;
      fVar16 = 2.35418e-43;
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,&DAT_013f6b3c,0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = FUN_005a5000(puVar8);
      }
      iVar6 = 0;
      piStack_10 = piVar10;
      if (piVar10 != (int *)0x0) {
        (**(code **)*piVar10)((void *)(piVar10));
        piVar5 = (int *)((int)this + 8);
        *(undefined1 *)((int)piVar10 + 0x11) = 1;
        piVar18 = *(int **)((int)this + 0x10);
        FUN_005a4750(this,(float *)&stack0xffffffa0,*(int *)((int)this + 0x28));
        FUN_005a51c0(piVar10,(int *)*piVar1,0x3f000000,0x3f000000,0x3f000000,fVar16,puVar14,uVar19,
                     uVar17,piVar18,piVar5);
        piVar10[0x28] = *(int *)((int)this + 0x28);
        FUN_005a4680(piVar10,0x5bf125f);
        piVar5 = *(int **)((int)this + 0x34);
        if (piVar5 < *(int **)((int)this + 0x38)) {
          *(int **)((int)this + 0x34) = piVar5 + 1;
          iVar6 = 0;
          if (piVar5 != (int *)0x0) {
            *piVar5 = (int)piVar10;
            iVar6 = (**(code **)*piVar10)((void *)(piVar10));
          }
        }
        else {
          iVar6 = FUN_006650c0((void *)((int)this + 0x30),piVar5,(int *)&piStack_10);
          piVar10 = piStack_10;
        }
        if (piVar10 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
      }
    }
    if (cStack_18 != '\0') {
      uVar17 = 0;
      uVar19 = 0;
      puVar14 = &DAT_013f6b3c;
      fVar16 = 2.35418e-43;
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,&DAT_013f6b3c,0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = FUN_005a5000(puVar8);
      }
      iVar6 = 0;
      if (piVar10 != (int *)0x0) {
        piStack_10 = piVar10;
        (**(code **)*piVar10)((void *)(piVar10));
        piVar5 = (int *)((int)this + 8);
        *(undefined1 *)((int)piVar10 + 0x12) = 1;
        piVar18 = *(int **)((int)this + 0x10);
        FUN_005a4750(this,(float *)&stack0xffffffa0,*(int *)((int)this + 0x2c));
        FUN_005a51c0(piVar10,(int *)*piVar1,0x3f800000,0x3f70a3d7,0x3f547ae1,fVar16,puVar14,uVar19,
                     uVar17,piVar18,piVar5);
        piVar10[0x28] = *(int *)((int)this + 0x2c);
        piVar1 = *(int **)((int)this + 0x34);
        if (piVar1 < *(int **)((int)this + 0x38)) {
          *(int **)((int)this + 0x34) = piVar1 + 1;
          iVar6 = 0;
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)piVar10;
            iVar6 = (**(code **)*piVar10)((void *)(piVar10));
          }
        }
        else {
          iVar6 = FUN_006650c0((void *)((int)this + 0x30),piVar1,(int *)&piStack_10);
          piVar10 = piStack_10;
        }
        if (piVar10 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
      }
    }
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef cStack_18
#undef iStack_14
#undef piStack_10
#undef apiStack_c
#undef DAT_0150f470
#define DAT_0150f470 (*(undefined4 *)GIMG(0x150f470))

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

// FUN_005a63d0 @ 0x005a63d0 (SporeApp(V2).c:206157) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0150f470
#undef DAT_0150f474
#define DAT_0150f470 (*(float *)GIMG(0x150f470))
#define DAT_0150f474 (*(int *)GIMG(0x150f474))
void FUN_005a63d0_ghidra(void *this, double param_1_, int param_2_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  undefined4 stack0xffffff64;
  char cVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int unaff_EDI;
  int iVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float in_stack_ffffff64;
  undefined4 in_stack_ffffff68;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  undefined1 uVar16;
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_4c = 0.25;
  local_54 = 0.25;
  local_48 = 0.25;
  local_2c = 0.5;
  local_44 = 3.0;
  local_38 = 0x41400000;
  local_28 = (float)(int)param_1;
  local_50 = (int *)0x5;
  local_40 = 5.60519e-43;
  local_3c = 0x3dcccccd;
  if ((int)param_1 < 0) {
    local_28 = local_28 + 4.2949673e+09;
  }
  local_30 = local_28 * 0.001;
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 9)) {
    pfVar2 = (float *)FUN_0041e990(local_34);
    local_40 = *pfVar2;
  }
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 9)) {
    puVar3 = FUN_0041e990(local_34);
    local_50 = (int *)*puVar3;
  }
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 0xd)) {
    pfVar2 = (float *)FUN_0041ea70(local_34);
    local_4c = *pfVar2;
  }
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 0xd)) {
    pfVar2 = (float *)FUN_0041ea70(local_34);
    local_54 = *pfVar2;
  }
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 0xd)) {
    pfVar2 = (float *)FUN_0041ea70(local_34);
    local_48 = *pfVar2;
  }
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 0xd)) {
    pfVar2 = (float *)FUN_0041ea70(local_34);
    local_44 = *pfVar2;
  }
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_34);
    local_38 = *puVar3;
  }
  if (((*(int **)((int)this + 0x7c) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)((int)this + 0x7c) + 0x24))((void *)(*(int *)((int)this + 0x7c))), cVar1 != '\0')) &&
     (*(short *)((int)local_34 + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_34);
    local_3c = *puVar3;
  }
  if (param_2 == '\0') {
    fVar9 = -1.0;
  }
  else {
    fVar9 = 1.0;
  }
  fVar9 = fVar9 * local_30 + *(float *)((int)this + 0x20);
  *(float *)((int)this + 0x20) = fVar9;
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  if (local_48 <= fVar9) {
    fVar9 = local_48;
  }
  *(float *)((int)this + 0x20) = fVar9;
  if (*(char *)((int)this + 0xd) == '\0') {
    fVar9 = -1.0;
  }
  else {
    fVar9 = 1.0;
  }
  fVar9 = fVar9 * local_30 + *(float *)((int)this + 0x14);
  *(float *)((int)this + 0x14) = fVar9;
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  if (local_4c <= fVar9) {
    fVar9 = local_4c;
  }
  *(float *)((int)this + 0x14) = fVar9;
  if (*(char *)((int)this + 0xe) == '\0') {
    fVar9 = -1.0;
  }
  else {
    fVar9 = 1.0;
  }
  fVar9 = fVar9 * local_30 + *(float *)((int)this + 0x1c);
  *(float *)((int)this + 0x1c) = fVar9;
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  if (local_54 <= fVar9) {
    fVar9 = local_54;
  }
  *(float *)((int)this + 0x1c) = fVar9;
  if (*(char *)((int)this + 0xf) == '\0') {
    fVar9 = -1.0;
  }
  else {
    fVar9 = 1.0;
  }
  fStack_10 = fVar9 * local_30 + *(float *)((int)this + 0x18);
  *(float *)((int)this + 0x18) = fStack_10;
  if (fStack_10 <= 0.0) {
    fStack_10 = 0.0;
  }
  if (local_2c <= fStack_10) {
    fStack_10 = local_2c;
  }
  *(float *)((int)this + 0x18) = fStack_10;
  if ((*(int *)((int)this + 0x5c) != 0) && (*(char *)((int)this + 0xc) != '\0')) {
    fVar9 = (local_44 / local_4c) * *(float *)((int)this + 0x14);
    FUN_005a4500(this,*(float *)((int)this + 0x3c) - fVar9,*(float *)((int)this + 0x40) - fVar9,
                 *(float *)((int)this + 0x44) + fVar9,*(float *)((int)this + 0x48) + fVar9,'\0');
    iVar6 = **(int **)((int)this + 0x5c);
    fStack_4 = 1.0 - *(float *)((int)this + 0x18) * 2.0;
    fStack_10 = DAT_0150f470;
    fStack_c = (float)DAT_0150f474;
    fStack_8 = (float)DAT_0150f478;
    FUN_004580c0(&fStack_10);
    (**(code **)(iVar6 + 0x5c))();
  }
  if (*(int **)((int)this + 0x50) != (int *)0x0) {
    iVar6 = **(int **)((int)this + 0x50);
    fStack_10 = DAT_0150f470;
    fStack_c = (float)DAT_0150f474;
    fStack_8 = (float)DAT_0150f478;
    if (*(float *)((int)this + 0x20) <= 0.0) {
      fStack_4 = *(float *)((int)this + 0x1c) / local_54;
    }
    else {
      fStack_4 = *(float *)((int)this + 0x20) / local_48;
    }
    FUN_004580c0(&fStack_10);
    (**(code **)(iVar6 + 0x5c))();
  }
  bVar8 = false;
  if ((*(int *)((int)this + 0x98) != 0) && (*(int *)((int)this + 0x9c) != 0)) {
    bVar8 = (uint)(*(int *)((int)this + 0x98) - *(int *)((int)this + 0x9c)) < (uint)local_40;
  }
  if ((*(char *)((int)this + 0x12) == '\0') &&
     ((*(float *)((int)this + 0x1c) == local_54 || ((bVar8 && (*(char *)((int)this + 0xf) == '\0')))
      ))) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined1 *)((int)this + 0xe) = 0;
    *(undefined1 *)((int)this + 0xd) = 0;
    *(undefined4 *)((int)this + 0x98) = 0;
    *(undefined4 *)((int)this + 0x9c) = 0;
    if (*(int *)((int)this + 0x60) != 0) {
      piVar5 = (int *)((int)this + 0x68);
      iVar7 = *(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2;
      iVar6 = 0;
      if (0 < iVar7) {
        do {
          FUN_005a5db0(*(int *)(*piVar5 + iVar6 * 4));
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar7);
      }
      FUN_00e25bd0(piVar5,(int *)*piVar5,*(int **)((int)this + 0x6c));
      FUN_005a4990((int)this);
      FUN_004a88d0(0xa9e589e1);
      (**(code **)(**(int **)((int)this + 0x60) + 0x7c))((void *)(*(int *)((int)this + 0x60)));
      (**(code **)(**(int **)((int)this + 0x60) + 0x7c))((void *)(*(int *)((int)this + 0x60)));
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x60) + 0x10))((void *)(*(int *)((int)this + 0x60)));
      (**(code **)(*piVar4 + 0xe8))((void *)(piVar4));
      pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x60) + 0x34))((void *)(*(int *)((int)this + 0x60)));
      local_44 = (pfVar2[2] - *pfVar2) / (float)unaff_EDI;
      local_40 = local_44 * ghidra_p2f((void *)(local_50));
      local_48 = (1.0 - ghidra_p2f((void *)(local_50))) * local_44;
      fStack_c = 0.0;
      if (0 < unaff_EDI) {
        iVar6 = 0;
        do {
          iVar7 = 0;
          do {
            uVar13 = 0x5a6a0a;
            puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,&DAT_013f6b3c,0);
            if ((puVar3 != (undefined4 *)0x0) &&
               (piVar4 = FUN_005a5000(puVar3), piVar4 != (int *)0x0)) {
              piVar14 = *(int **)((int)this + 0x60);
              fVar9 = (float)(int)fStack_c * local_44 + local_40 * 0.5;
              fVar11 = (float)iVar7 * local_44 + local_40 * 0.5;
              fVar10 = fVar9 + local_48;
              fVar12 = fVar11 + local_48;
              piVar15 = this;
              FUN_005a4250(this,(float *)&stack0xffffff64,*(float *)((int)this + 0x24),
                           *(float *)((int)this + 0x28),*(float *)((int)this + 0x2c),(int)fStack_c,
                           iVar7);
              FUN_005a51c0(piVar4,*(int **)((int)this + 0x7c),in_stack_ffffff64,in_stack_ffffff68,
                           uVar13,fVar9,fVar11,fVar10,fVar12,piVar14,piVar15);
              piVar4[0x29] = iVar6 + iVar7;
              piVar4[0x28] = *(int *)((int)this + 0xa0);
              local_50 = piVar4;
              (**(code **)*piVar4)((void *)(piVar4));
              piVar14 = *(int **)((int)this + 0x6c);
              if (piVar14 < *(int **)((int)this + 0x70)) {
                *(int **)((int)this + 0x6c) = piVar14 + 1;
                if (piVar14 != (int *)0x0) {
                  *piVar14 = (int)piVar4;
                  (**(code **)*piVar4)((void *)(piVar4));
                }
              }
              else {
                FUN_006650c0(piVar5,piVar14,(int *)&local_50);
              }
              if (local_50 != (int *)0x0) {
                (**(code **)(*local_50 + 4))((void *)(local_50));
              }
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < unaff_EDI);
          iVar6 = iVar6 + unaff_EDI;
          fStack_c = (float)((int)fStack_c + 1);
        } while ((int)fStack_c < unaff_EDI);
      }
      *(undefined1 *)((int)this + 0xf) = 1;
      if ((((*(int **)((int)this + 100) != (int *)0x0) &&
           (iVar6 = (**(code **)(**(int **)((int)this + 100) + 0xc))((void *)(*(int *)((int)this + 100))), iVar6 != 0)) &&
          (*(int *)(iVar6 + 0x10) != 0)) &&
         (iVar7 = (**(code **)(**(int **)(iVar6 + 0x10) + 0x10))((void *)(*(int *)(iVar6 + 0x10))), iVar7 != 0)) {
        piVar5 = (int *)(**(code **)(**(int **)(iVar6 + 0x10) + 0x10))((void *)(*(int *)(iVar6 + 0x10)));
        (**(code **)(*piVar5 + 0xe8))((void *)(piVar5));
      }
      (**(code **)(**(int **)((int)this + 0x60) + 0x104))((void *)(*(int *)((int)this + 0x60)));
      piVar5 = *(int **)((int)this + 0x60);
      uVar16 = 1;
      uVar13 = 2;
      FUN_0067cad0();
      FUN_0080d710(piVar5,uVar13,uVar16);
    }
  }
  iVar7 = 0;
  iVar6 = *(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2;
  if (0 < iVar6) {
    do {
      FUN_005a63d0(*(void **)(*(int *)((int)this + 0x68) + iVar7 * 4),param_1,'\0');
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  if (((*(char *)((int)this + 0x10) != '\0') && (*(int **)((int)this + 100) != (int *)0x0)) &&
     (iVar6 = (**(code **)(**(int **)((int)this + 100) + 0xc))((void *)(*(int *)((int)this + 100))), iVar6 != 0)) {
    pfVar2 = (float *)(**(code **)(**(int **)(iVar6 + 0x5c) + 0x34))((void *)(*(int *)(iVar6 + 0x5c)));
    fStack_24 = *pfVar2;
    fStack_20 = pfVar2[1];
    fStack_1c = pfVar2[2];
    fStack_18 = pfVar2[3];
    pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x5c) + 0x34))((void *)(*(int *)((int)this + 0x5c)));
    fStack_14 = (fStack_24 - *pfVar2) * param_1 + *pfVar2;
    fStack_c = (fStack_1c - pfVar2[2]) * param_1 + pfVar2[2];
    fStack_10 = (fStack_20 - pfVar2[1]) * param_1 + pfVar2[1];
    fStack_8 = (fStack_18 - pfVar2[3]) * param_1 + pfVar2[3];
    FUN_005a4500(this,fStack_14,fStack_10,fStack_c,fStack_8,'\0');
    local_2c = fStack_24 - fStack_14;
    local_28 = fStack_20 - fStack_10;
    if ((SQRT(local_28 * local_28 + local_2c * local_2c) < 1.0) &&
       (SQRT((fStack_18 - fStack_8) * (fStack_18 - fStack_8) +
             (fStack_1c - fStack_c) * (fStack_1c - fStack_c)) < 1.0)) {
      *(undefined1 *)((int)this + 0x10) = 0;
      (**(code **)(**(int **)((int)this + 0x5c) + 0x7c))((void *)(*(int *)((int)this + 0x5c)));
      (**(code **)(**(int **)(iVar6 + 0x5c) + 0x7c))((void *)(*(int *)(iVar6 + 0x5c)));
      *(undefined4 *)(iVar6 + 0x18) = 0;
      return;
    }
  }
  return;
}
#undef local_54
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
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0150f470
#undef DAT_0150f474
#define DAT_0150f470 (*(undefined4 *)GIMG(0x150f470))
#define DAT_0150f474 (*(undefined4 *)GIMG(0x150f474))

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

// FUN_005a7840 @ 0x005a7840 (SporeApp(V2).c:206694) [frame, vcall_this]
void FUN_005a7840(void)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define local_14 GHIDRA_FVAR(undefined **, 0x14)
#define local_10 GHIDRA_FVAR(undefined **, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_c = 0;
  local_14 = &PTR_LAB_013ff7f0;
  local_10 = &PTR_LAB_013f6c9c;
  local_8 = 0x3150c27;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_8,&local_14,0);
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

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

// FUN_005a7920 @ 0x005a7920 (SporeApp(V2).c:206751)
void FUN_005a7920(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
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

// FUN_005a8970 @ 0x005a8970 (SporeApp(V2).c:206955) [vcall_this]
void FUN_005a8970(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  FUN_0047db30(this,param_1,'\x01',0,0);
  if (*(int *)((int)this + 0x10) != 0) {
    iVar2 = *(int *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x50) = *param_2;
    *(undefined4 *)((int)this + 0x54) = param_2[1];
    *(undefined4 *)((int)this + 0x58) = param_2[2];
    puVar6 = (undefined4 *)((int)this + 0x5c);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *param_3;
      param_3 = param_3 + 1;
      puVar6 = puVar6 + 1;
    }
    if (iVar2 != 0) {
      piVar3 = (int *)SP_ModelManager();
      iVar2 = *(int *)((int)this + 0x14);
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x31390734,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar4 & 0x1f);
      }
    }
    if (*(int *)((int)this + 0x18) != 0) {
      piVar3 = (int *)SP_ModelManager();
      iVar2 = *(int *)((int)this + 0x18);
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x31390735,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar4 & 0x1f);
      }
      piVar3 = (int *)SP_ModelManager();
      iVar2 = *(int *)((int)this + 0x18);
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x22fff11,0);
      if (uVar4 < 0x40) {
        puVar1 = (uint *)(iVar2 + 0x44 + (uVar4 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar4 & 0x1f);
      }
    }
  }
  return;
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
