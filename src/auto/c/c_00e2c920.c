/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e2c920 @ 0x00e2c920 (SporeApp(V2).c:1616056)
undefined4 * FUN_00e2c920(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_008286d0(param_1);
  *param_1 = &PTR_FUN_01481754;
  param_1[1] = &PTR_LAB_01481744;
  FUN_006b5060(param_1 + 0x1e);
  FUN_006b5060(param_1 + 0x23);
  FUN_006b5060(param_1 + 0x28);
  FUN_006b5060(param_1 + 0x2d);
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x39] = 0;
  puVar1 = param_1 + 0x38;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x3c] = 0;
  *puVar1 = puVar1;
  param_1[0x39] = puVar1;
  param_1[0x3e] = 0;
  FUN_00827fc0(param_1,L"CivCommRollover",0x40464100);
  FUN_00c87bc0(param_1,0x4d18738);
  return param_1;
}

// FUN_00e2c9d0 @ 0x00e2c9d0 (SporeApp(V2).c:1616088)
undefined4 * FUN_00e2c9d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e2c4f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e2c9f0 @ 0x00e2c9f0 (SporeApp(V2).c:1616100) [ci_lift, vcall_unknown_this]
void FUN_00e2c9f0_ghidra(int param_1)
{
  int iVar1;
  void *this;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    uVar4 = 0x5b598f6;
    this = (void *)thunk_FUN_0080fee0();
    piVar2 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar4);
    iVar1 = *piVar2;
    uVar3 = FUN_00828100(param_1);
    (**(code **)(iVar1 + 0xdc))(uVar3);
  }
  FUN_00e2b680(*(undefined4 **)(param_1 + 0xe8));
  iVar1 = param_1 + 0xe0;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0xe4) = iVar1;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined1 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  FUN_00e2c290((undefined4 *)(param_1 + 200),*(void **)(param_1 + 200),*(int **)(param_1 + 0xcc));
  FUN_00828be0(param_1);
  return;
}

// FUN_00e2ca70 @ 0x00e2ca70 (SporeApp(V2).c:1616131) [frame]
void FUN_00e2ca70(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if ((uint)(((int)*(int **)((int)this + 4) - *(int *)this) / 0x14) < param_1) {
    piVar1 = FUN_006b5060(local_14);
    FUN_00e2c2f0(this,*(int **)((int)this + 4),
                 param_1 - ((int)*(int **)((int)this + 4) - *(int *)this) / 0x14,piVar1);
    SP_cString_cString(local_14);
    return;
  }
  FUN_00e2c290(this,(void *)(*(int *)this + param_1 * 0x14),*(int **)((int)this + 4));
  return;
}
#undef local_14

// FUN_00e2cb00 @ 0x00e2cb00 (SporeApp(V2).c:1616150) [frame]
int * FUN_00e2cb00(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
#define local_2c GHIDRA_FARR(int, [5], 0x2c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  puVar2 = param_1;
  puVar1 = (uint *)((int)this + 4);
  puVar6 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar3 = *(uint **)((int)this + 0xc);
    do {
      if (puVar3[4] < *param_1) {
        puVar4 = (uint *)*puVar3;
      }
      else {
        puVar4 = (uint *)puVar3[1];
        puVar6 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (uint *)0x0);
  }
  if ((puVar6 == puVar1) || (*param_1 < puVar6[4])) {
    piVar5 = FUN_006b5060(local_2c);
    local_18 = *puVar2;
    FUN_006b56f0(local_14,piVar5);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_00e2c770(this,&param_1,(int *)puVar6,&local_18);
    puVar6 = param_1;
    SP_cString_cString(local_14);
    SP_cString_cString(local_2c);
  }
  return (int *)(puVar6 + 5);
}
#undef local_2c
#undef local_18
#undef local_14

// FUN_00e2cba0 @ 0x00e2cba0 (SporeApp(V2).c:1616194) [frame, reloc_const, vcall_this]
undefined1 FUN_00e2cba0(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *this;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  local_5 = 0;
  uVar1 = FUN_00828250(param_1);
  if ((char)uVar1 != '\0') {
    piVar2 = (int *)FUN_00828100(param_1);
    iVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    if (iVar3 == 0) {
      uVar1 = 0x5b598f6;
      this = (void *)thunk_FUN_0080fee0();
      piVar4 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar1);
      (**(code **)(*piVar4 + 0xd8))((void *)(piVar4), piVar2);
    }
    local_5 = 1;
  }
  FUN_006b54b0((void *)(param_1 + 0x78),0xa14ee9b6,0x526e60d);
  FUN_006b54b0((void *)(param_1 + 0x8c),0xa14ee9b6,0x526e617);
  FUN_006b54b0((void *)(param_1 + 0xa0),0xa14ee9b6,0x5663bc8);
  FUN_006b54b0((void *)(param_1 + 0xb4),0xa14ee9b6,0x601a074);
  FUN_00e2ca70((int *)(param_1 + 200),3);
  iVar3 = 0;
  piVar2 = &DAT_01481650;
  do {
    FUN_006b54b0((void *)(*(int *)(param_1 + 200) + iVar3),0xa14ee9b6,*piVar2);
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + 0x14;
  } while ((int)piVar2 < ((int)GIMG(0x148165c)));
  piVar2 = FUN_00d026d0();
  puVar5 = (uint *)*piVar2;
  if (puVar5 != (uint *)piVar2[1]) {
    do {
      uVar1 = *puVar5;
      uVar6 = 0xa14ee9b6;
      uStack_4 = uVar1;
      piVar4 = FUN_00e2cb00((void *)(param_1 + 0xdc),&uStack_4);
      FUN_006b54b0(piVar4,uVar6,uVar1);
      puVar5 = puVar5 + 1;
    } while (puVar5 != (uint *)piVar2[1]);
  }
  iVar3 = FUN_00e2a760(param_1);
  *(int *)(param_1 + 0xf8) = iVar3;
  return local_5;
}
#undef local_5
#undef uStack_4

// FUN_00e2cce0 @ 0x00e2cce0 (SporeApp(V2).c:1616251) [frame]
void * FUN_00e2cce0(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  float fVar2;
  int *piVar3;
  void *this_00;
  float *pfVar4;
  uint *puVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  void *pvVar9;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  fVar2 = param_2;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  local_4 = this;
  piVar3 = FUN_00d026d0();
  puVar5 = (uint *)*piVar3;
  if (puVar5 != (uint *)piVar3[1]) {
    do {
      pvVar9 = (void *)*puVar5;
      local_4 = pvVar9;
      if (param_1 == fVar2) {
        param_2 = 0.0;
      }
      else {
        fVar7 = param_1;
        fVar8 = fVar2;
        this_00 = (void *)FUN_00b3d2c0();
        fVar6 = (float10)FUN_00d03d70(this_00,fVar7,fVar8,(uint)pvVar9);
        param_2 = (float)fVar6;
      }
      pfVar4 = (float *)FUN_00be0790(this,(int *)&local_4);
      puVar5 = puVar5 + 1;
      *pfVar4 = param_2;
    } while (puVar5 != (uint *)piVar3[1]);
  }
  return this;
}
#undef local_4

// FUN_00e2cd70 @ 0x00e2cd70 (SporeApp(V2).c:1616303) [ci_lift, frame, regvars, stackref]
void FUN_00e2cd70_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x0000000c;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *in_stack_00000018;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  puVar2 = param_1;
  puVar1 = in_stack_00000018;
  if ((param_1 != param_2) && (puVar8 = param_1 + 1, puVar6 = param_2, puVar8 != param_2)) {
    do {
      puVar1 = (undefined4 *)*puVar8;
      puVar4 = puVar1;
      puVar3 = param_1;
      for (puVar7 = puVar8; param_1 = puVar4, puVar7 != puVar2; puVar7 = puVar7 + -1) {
        local_8 = puVar7[-1];
        pfVar5 = (float *)FUN_00be0790(&stack0x0000000c,(int *)&param_1);
        local_4 = ABS(*pfVar5);
        pfVar5 = (float *)FUN_00be0790(&stack0x0000000c,&local_8);
        puVar6 = param_2;
        puVar3 = param_1;
        if (local_4 <= ABS(*pfVar5)) break;
        *puVar7 = puVar7[-1];
        puVar4 = param_1;
      }
      param_1 = puVar3;
      puVar8 = puVar8 + 1;
      *puVar7 = puVar1;
      puVar1 = in_stack_00000018;
    } while (puVar8 != puVar6);
  }
  while (puVar1 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar1);
    puVar2 = (undefined4 *)puVar1[1];
    FUN_00f47380((int)puVar1);
    puVar1 = puVar2;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00e2ce30 @ 0x00e2ce30 (SporeApp(V2).c:1616353) [ci_lift, frame, regvars, stackref]
void FUN_00e2ce30_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x0000000c;
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *in_stack_00000018;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar5 = param_1;
  puVar3 = in_stack_00000018;
  if (param_1 != param_2) {
    do {
      piVar1 = (int *)*piVar5;
      piVar7 = piVar5;
      piVar6 = piVar5;
      param_1 = piVar1;
      while( true ) {
        piVar6 = piVar6 + -1;
        local_8 = *piVar6;
        pfVar4 = (float *)FUN_00be0790(&stack0x0000000c,(int *)&param_1);
        local_4 = ABS(*pfVar4);
        pfVar4 = (float *)FUN_00be0790(&stack0x0000000c,&local_8);
        if (local_4 <= ABS(*pfVar4)) break;
        *piVar7 = *piVar6;
        piVar7 = piVar7 + -1;
      }
      piVar5 = piVar5 + 1;
      *piVar7 = (int)piVar1;
      puVar3 = in_stack_00000018;
    } while (piVar5 != param_2);
  }
  while (puVar3 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
    puVar2 = (undefined4 *)puVar3[1];
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00e2ced0 @ 0x00e2ced0
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ param_2 = (int *)ABS(*pfVar4); */
int * FUN_00e2ced0_ghidra(int *param_1, int *param_2, int *param_3)
{
  ghidra_unimplemented("FUN_00e2ced0_ghidra");
  return (int *)0;
}
#if 0
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *in_stack_0000001c;
  int local_4;
  
  piVar2 = param_2;
  piVar1 = param_1;
  local_4 = *param_2;
  param_2 = (int *)*param_1;
  pfVar4 = (float *)FUN_00be0790(&stack0x00000010,(int *)&param_2);
  param_2 = (int *)ABS(*pfVar4);
  pfVar4 = (float *)FUN_00be0790(&stack0x00000010,&local_4);
  piVar3 = param_3;
  if ((float)param_2 <= ABS(*pfVar4)) {
    param_2 = (int *)*piVar1;
    param_1 = (int *)*param_3;
    pfVar4 = (float *)FUN_00be0790(&stack0x00000010,(int *)&param_2);
    param_2 = (int *)ABS(*pfVar4);
    pfVar4 = (float *)FUN_00be0790(&stack0x00000010,(int *)&param_1);
    if (ABS(*pfVar4) < (float)param_2) {
      sym_1_DoNukeSubtree_12a3b0(in_stack_0000001c);
      return piVar1;
    }
    param_1 = (int *)*piVar3;
    param_2 = (int *)*piVar2;
    pfVar4 = (float *)FUN_00be0790(&stack0x00000010,(int *)&param_2);
    param_2 = (int *)ABS(*pfVar4);
    pfVar4 = (float *)FUN_00be0790(&stack0x00000010,(int *)&param_1);
    if (ABS(*pfVar4) < (float)param_2) {
      sym_1_DoNukeSubtree_12a3b0(in_stack_0000001c);
      return piVar3;
    }
    sym_1_DoNukeSubtree_12a3b0(in_stack_0000001c);
    return piVar2;
  }
  param_1 = (int *)*param_3;
  param_2 = (int *)*piVar2;
  pfVar4 = (float *)FUN_00be0790(&stack0x00000010,(int *)&param_2);
  param_2 = (int *)ABS(*pfVar4);
  pfVar4 = (float *)FUN_00be0790(&stack0x00000010,(int *)&param_1);
  if (ABS(*pfVar4) < (float)param_2) {
    sym_1_DoNukeSubtree_12a3b0(in_stack_0000001c);
    return piVar2;
  }
  param_2 = (int *)*piVar1;
  param_1 = (int *)*piVar3;
  pfVar4 = (float *)FUN_00be0790(&stack0x00000010,(int *)&param_2);
  param_2 = (int *)ABS(*pfVar4);
  pfVar4 = (float *)FUN_00be0790(&stack0x00000010,(int *)&param_1);
  if (ABS(*pfVar4) < (float)param_2) {
    sym_1_DoNukeSubtree_12a3b0(in_stack_0000001c);
    return piVar3;
  }
  sym_1_DoNukeSubtree_12a3b0(in_stack_0000001c);
  return piVar1;
#endif

// FUN_00e2d0a0 @ 0x00e2d0a0 (SporeApp(V2).c:1616465) [ci_lift, frame, regvars, stackref]
int * FUN_00e2d0a0_ghidra(int *param_1, int *param_2, double param_3_)
{
  GHIDRA_FRAME(0x8);
  float param_3 = (float)param_3_;
  undefined4 stack0x00000010;
  float fVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *in_stack_0000001c;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar5 = param_3;
  local_4 = param_3;
  pfVar7 = (float *)param_2;
  while( true ) {
    while( true ) {
      param_3 = (float)*param_1;
      pfVar6 = (float *)FUN_00be0790(&stack0x00000010,(int *)&param_3);
      param_3 = ABS(*pfVar6);
      pfVar6 = (float *)FUN_00be0790(&stack0x00000010,(int *)&local_4);
      bVar3 = param_3 <= ABS(*pfVar6);
      param_3 = fVar5;
      if (bVar3) break;
      param_1 = param_1 + 1;
    }
    do {
      param_2 = (int *)ghidra_f2p(pfVar7[-1]);
      pfVar7 = pfVar7 + -1;
      pfVar6 = (float *)FUN_00be0790(&stack0x00000010,(int *)&param_3);
      fVar1 = *pfVar6;
      pfVar6 = (float *)FUN_00be0790(&stack0x00000010,(int *)&param_2);
    } while (ABS(*pfVar6) < ABS(fVar1));
    puVar4 = in_stack_0000001c;
    if (pfVar7 <= param_1) break;
    fVar1 = (float)*param_1;
    *param_1 = (int)*pfVar7;
    *pfVar7 = fVar1;
    param_1 = param_1 + 1;
  }
  while (puVar4 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar4);
    puVar2 = (undefined4 *)puVar4[1];
    FUN_00f47380((int)puVar4);
    puVar4 = puVar2;
  }
  return (int *)(float *)param_1;
}
#undef local_4

// FUN_00e2d180 @ 0x00e2d180 (SporeApp(V2).c:1616517) [ci_lift, regvars, stackref]
void FUN_00e2d180_ghidra(int param_1, int param_2, double param_3_, int param_4)
{
  float param_3 = (float)param_3_;
  undefined4 stack0x00000014;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  undefined4 *in_stack_00000020;
  
  iVar3 = param_2;
  fVar6 = param_3;
  if (param_2 < (int)param_3) {
    param_2 = param_4;
    do {
      fVar5 = (float)((int)fVar6 + -1 >> 1);
      param_3 = *(float *)(param_1 + (int)fVar5 * 4);
      pfVar4 = (float *)FUN_00be0790(&stack0x00000014,(int *)&param_3);
      param_3 = ABS(*pfVar4);
      pfVar4 = (float *)FUN_00be0790(&stack0x00000014,&param_2);
      if (param_3 <= ABS(*pfVar4)) break;
      *(undefined4 *)(param_1 + (int)fVar6 * 4) = *(undefined4 *)(param_1 + (int)fVar5 * 4);
      fVar6 = fVar5;
    } while (iVar3 < (int)fVar5);
  }
  *(int *)(param_1 + (int)fVar6 * 4) = param_4;
  puVar2 = in_stack_00000020;
  while (puVar2 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
    puVar1 = (undefined4 *)puVar2[1];
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}

// FUN_00e2d220 @ 0x00e2d220 (SporeApp(V2).c:1616556) [ci_lift, frame, regvars, stackref]
void FUN_00e2d220_ghidra(int param_1, int param_2, double param_3_, double param_4_, int param_5)
{
  GHIDRA_FRAME(0x30);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  undefined4 stack0x00000018;
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  undefined4 *in_stack_00000024;
#define auStack_2c GHIDRA_FARR(undefined1, [20], 0x2c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  fVar3 = param_3;
  fVar5 = param_4;
  while( true ) {
    iVar2 = (int)fVar5 * 2;
    fVar6 = (float)(iVar2 + 2);
    if ((int)fVar3 <= (int)fVar6) break;
    param_4 = *(float *)(param_1 + (int)fVar6 * 4);
    param_3 = *(float *)(param_1 + -4 + (int)fVar6 * 4);
    uStack_18 = 0xe2d25d;
    pfVar4 = (float *)FUN_00be0790(&stack0x00000018,(int *)&param_4);
    param_4 = ABS(*pfVar4);
    uStack_18 = 0xe2d273;
    pfVar4 = (float *)FUN_00be0790(&stack0x00000018,(int *)&param_3);
    if (ABS(*pfVar4) < param_4) {
      fVar6 = (float)(iVar2 + 1);
    }
    *(undefined4 *)(param_1 + (int)fVar5 * 4) = *(undefined4 *)(param_1 + (int)fVar6 * 4);
    fVar5 = fVar6;
  }
  if (fVar6 == fVar3) {
    *(undefined4 *)(param_1 + (int)fVar5 * 4) = *(undefined4 *)(param_1 + -4 + (int)fVar6 * 4);
    fVar5 = (float)(iVar2 + 1);
  }
  FUN_00d01a40(auStack_2c,(int)&stack0x00000018);
  FUN_00e2d180(param_1,param_2,fVar5,param_5);
  while (in_stack_00000024 != (undefined4 *)0x0) {
    uStack_18 = 0xe2d2dc;
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*in_stack_00000024);
    puVar1 = (undefined4 *)in_stack_00000024[1];
    uStack_18 = 0xe2d2e5;
    FUN_00f47380((int)in_stack_00000024);
    in_stack_00000024 = puVar1;
  }
  return;
}
#undef auStack_2c
#undef uStack_18

// FUN_00e2d300 @ 0x00e2d300 (SporeApp(V2).c:1616607) [ci_lift, frame, regvars, stackref]
void FUN_00e2d300_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x0000000c;
  int iVar1;
  float fVar2;
  undefined4 *in_stack_00000018;
#define auStack_28 GHIDRA_FARR(undefined1, [20], 0x28)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  fVar2 = (float)(param_2 - param_1 >> 2);
  if (1 < (int)fVar2) {
    iVar1 = ((int)fVar2 + -2 >> 1) + 1;
    do {
      iVar1 = iVar1 + -1;
      FUN_00d01a40(auStack_28,(int)&stack0x0000000c);
      FUN_00e2d220(param_1,iVar1,fVar2,(float)iVar1,*(int *)(param_1 + iVar1 * 4));
    } while (iVar1 != 0);
  }
  uStack_14 = 0xe2d352;
  sym_1_DoNukeSubtree_12a3b0(in_stack_00000018);
  return;
}
#undef auStack_28
#undef uStack_14

// FUN_00e2d360 @ 0x00e2d360 (SporeApp(V2).c:1616632) [ci_lift, frame, regvars, stackref]
void FUN_00e2d360_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0x0000000c;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *in_stack_00000018;
#define auStack_48 GHIDRA_FARR(undefined1, [20], 0x48)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  iVar4 = param_2 - (int)param_1 >> 2;
  puVar3 = in_stack_00000018;
  if (1 < iVar4) {
    piVar5 = (int *)(param_2 + -4);
    do {
      uStack_34 = 0xe2d39e;
      FUN_00d01a40(local_1c,(int)&stack0x0000000c);
      iVar1 = *piVar5;
      *piVar5 = *param_1;
      FUN_00d01a40(auStack_48,(int)local_1c);
      FUN_00e2d220((int)param_1,0,(float)(iVar4 + -1),0.0,iVar1);
      puVar3 = local_10;
      while (puVar3 != (undefined4 *)0x0) {
        uStack_34 = 0xe2d3dc;
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
        puVar2 = (undefined4 *)puVar3[1];
        uStack_34 = 0xe2d3e5;
        FUN_00f47380((int)puVar3);
        puVar3 = puVar2;
      }
      piVar5 = piVar5 + -1;
      iVar4 = (4 - (int)param_1) + (int)piVar5 >> 2;
      puVar3 = in_stack_00000018;
    } while (1 < iVar4);
  }
  while (puVar3 != (undefined4 *)0x0) {
    uStack_34 = 0xe2d414;
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
    puVar2 = (undefined4 *)puVar3[1];
    uStack_34 = 0xe2d41d;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  return;
}
#undef auStack_48
#undef uStack_34
#undef local_1c
#undef local_10

// FUN_00e2d430 @ 0x00e2d430
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ param_2 = (int *)ABS(*pfVar4); */
void FUN_00e2d430_ghidra(int *param_1, int *param_2, int *param_3)
{
  ghidra_unimplemented("FUN_00e2d430_ghidra");
}
#if 0
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  undefined4 *in_stack_0000001c;
  undefined1 auStack_30 [20];
  undefined4 uStack_1c;
  int local_4;
  
  FUN_00d01a40(auStack_30,(int)&stack0x00000010);
  piVar3 = param_2;
  FUN_00e2d300((int)param_1,(int)param_2);
  piVar5 = piVar3;
  if (piVar3 < param_3) {
    do {
      local_4 = *param_1;
      param_2 = (int *)*piVar5;
      uStack_1c = 0xe2d47a;
      pfVar4 = (float *)FUN_00be0790(&stack0x00000010,(int *)&param_2);
      param_2 = (int *)ABS(*pfVar4);
      uStack_1c = 0xe2d490;
      pfVar4 = (float *)FUN_00be0790(&stack0x00000010,&local_4);
      if (ABS(*pfVar4) < (float)param_2) {
        iVar1 = *piVar5;
        *piVar5 = *param_1;
        FUN_00d01a40(auStack_30,(int)&stack0x00000010);
        FUN_00e2d220((int)param_1,0,(float)((int)piVar3 - (int)param_1 >> 2),0.0,iVar1);
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 < param_3);
  }
  FUN_00d01a40(auStack_30,(int)&stack0x00000010);
  FUN_00e2d360(param_1,(int)piVar3);
  while (in_stack_0000001c != (undefined4 *)0x0) {
    uStack_1c = 0xe2d4ff;
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*in_stack_0000001c);
    puVar2 = (undefined4 *)in_stack_0000001c[1];
    uStack_1c = 0xe2d508;
    FUN_00f47380((int)in_stack_0000001c);
    in_stack_0000001c = puVar2;
  }
  return;
#endif

// FUN_00e2d520 @ 0x00e2d520 (SporeApp(V2).c:1616734) [ci_lift, frame, regvars, stackref]
void FUN_00e2d520_ghidra(int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0x00000010;
  uint uVar1;
  float *pfVar2;
  int *piVar3;
  undefined4 *in_stack_0000001c;
#define auStack_48 GHIDRA_FARR(undefined1, [12], 0x48)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_2c GHIDRA_FARR(undefined1, [20], 0x2c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    FUN_00d01a40(auStack_2c,(int)&stack0x00000010);
    FUN_00d01a40(auStack_48,(int)&stack0x00000010);
    pfVar2 = (float *)FUN_00e2ced0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                                      ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                                   param_2 + -1);
    uStack_3c = 0xe2d589;
    piVar3 = FUN_00e2d0a0(param_1,param_2,*pfVar2);
    param_3 = param_3 + -1;
    FUN_00d01a40(auStack_2c,(int)&stack0x00000010);
    uStack_3c = 0xe2d5a3;
    FUN_00e2d520(piVar3,param_2,param_3);
    uVar1 = (int)piVar3 - (int)param_1;
    param_2 = piVar3;
  }
  if (param_3 == 0) {
    FUN_00d01a40(auStack_2c,(int)&stack0x00000010);
    uStack_3c = 0xe2d5cd;
    FUN_00e2d430(param_1,param_2,param_2);
  }
  uStack_18 = 0xe2d5de;
  sym_1_DoNukeSubtree_12a3b0(in_stack_0000001c);
  return;
}
#undef auStack_48
#undef uStack_3c
#undef auStack_2c
#undef uStack_18

// FUN_00e2d5f0 @ 0x00e2d5f0 (SporeApp(V2).c:1616774) [ci_lift, frame, regvars, stackref]
void FUN_00e2d5f0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x0000000c;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_stack_00000018;
#define auStack_28 GHIDRA_FARR(undefined1, [20], 0x28)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (param_1 != param_2) {
    FUN_00d01a40(auStack_28,(int)&stack0x0000000c);
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00e2d520(param_1,param_2,iVar2 * 2 + -2);
    FUN_00d01a40(auStack_28,(int)&stack0x0000000c);
    if (0x1c < iVar3) {
      FUN_00e2cd70(param_1,param_1 + 0x1c);
      FUN_00d01a40(auStack_28,(int)&stack0x0000000c);
      FUN_00e2ce30(param_1 + 0x1c,param_2);
      uStack_14 = 0xe2d67c;
      sym_1_DoNukeSubtree_12a3b0(in_stack_00000018);
      return;
    }
    FUN_00e2cd70(param_1,param_2);
  }
  uStack_14 = 0xe2d698;
  sym_1_DoNukeSubtree_12a3b0(in_stack_00000018);
  return;
}
#undef auStack_28
#undef uStack_14

// FUN_00e2d6a0 @ 0x00e2d6a0 (SporeApp(V2).c:1616810) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00e2d6a0_ghidra(void *this, int *param_1, float *param_2, int param_3)
{
  GHIDRA_FRAME(0x1d8);
  extern uint LAB_00e2da1e();
  extern uint LAB_00e2db31();
  extern uint LAB_00e2dc32();
  extern uint LAB_00e2dd36();
  extern uint LAB_00e2df7b();
  short sVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined *puVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  uint uVar10;
  short *psVar11;
  float *pfVar12;
  short *_Src;
  undefined4 uVar13;
  undefined4 *puVar14;
  int *unaff_EBX;
  size_t sVar15;
  int iVar16;
  float10 fVar17;
  ulonglong uVar18;
#define uStack_1d8 GHIDRA_FVAR(undefined4, 0x1d8)
  float **ppfVar19;
  float **ppfVar20;
  float fVar21;
  float **ppfVar22;
  float **ppfVar23;
  int *piVar24;
  wchar_t *pwVar25;
  int *piVar26;
#define pfStack_1a4 GHIDRA_FVAR(float *, 0x1a4)
#define piStack_1a0 GHIDRA_FVAR(int *, 0x1a0)
#define local_19c GHIDRA_FVAR(float *, 0x19c)
#define pfStack_198 GHIDRA_FVAR(float *, 0x198)
#define local_194 GHIDRA_FVAR(float *, 0x194)
#define pfStack_190 GHIDRA_FVAR(float *, 0x190)
#define pfStack_18c GHIDRA_FVAR(float *, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define aiStack_17c GHIDRA_FARR(int, [2], 0x17c)
#define iStack_174 GHIDRA_FVAR(int, 0x174)
#define puStack_170 GHIDRA_FVAR(undefined4 *, 0x170)
#define uStack_16c GHIDRA_FVAR(ushort, 0x16c)
#define uStack_16a GHIDRA_FVAR(undefined2, 0x16a)
#define piStack_15c GHIDRA_FVAR(int *, 0x15c)
#define iStack_158 GHIDRA_FVAR(int, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define pfStack_150 GHIDRA_FVAR(float *, 0x150)
#define local_14c GHIDRA_FVAR(float *, 0x14c)
#define puStack_148 GHIDRA_FVAR(undefined2 *, 0x148)
#define pfStack_140 GHIDRA_FVAR(float *, 0x140)
#define puStack_13c GHIDRA_FVAR(undefined2 *, 0x13c)
#define puStack_138 GHIDRA_FVAR(undefined2 *, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define puStack_130 GHIDRA_FVAR(undefined *, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(undefined *, 0x124)
#define piStack_11c GHIDRA_FVAR(int *, 0x11c)
#define piStack_118 GHIDRA_FVAR(int *, 0x118)
#define iStack_f8 GHIDRA_FVAR(int, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define iStack_f0 GHIDRA_FVAR(int, 0xf0)
#define puStack_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define iStack_e0 GHIDRA_FVAR(int, 0xe0)
#define iStack_d8 GHIDRA_FVAR(int, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define iStack_d0 GHIDRA_FVAR(int, 0xd0)
#define iStack_c8 GHIDRA_FVAR(int, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define iStack_c0 GHIDRA_FVAR(int, 0xc0)
#define auStack_b8 GHIDRA_FARR(undefined1, [28], 0xb8)
#define wStack_9c GHIDRA_FVAR(wchar_t, 0x9c)
#define awStack_9a GHIDRA_FARR(wchar_t, [75], 0x9a)
  
  puVar4 = (undefined *)FUN_00b5b800();
  local_124 = puVar4;
  if (puVar4 == &DAT_01654c04) {
    piVar5 = (int *)FUN_00b3d300();
    local_19c = (float *)FUN_00b25fb0(piVar5);
  }
  else {
    local_19c = (float *)0x0;
  }
  local_194 = (float *)0x0;
  pfVar9 = param_2;
  pvVar6 = (void *)FUN_00b3d2a0();
  iVar7 = FUN_00ba9370(pvVar6,(uint)pfVar9);
  if (iVar7 == 0) {
    pfVar9 = param_2;
    pvVar6 = (void *)FUN_00b3d300();
    local_194 = (float *)FUN_00b25f40(pvVar6,(int)pfVar9);
  }
  piVar5 = (int *)0x0;
  (**(code **)(*param_1 + 0xc0))((void *)(param_1));
  (**(code **)(*(int *)this + 0x1c))((void *)(this));
  local_194 = (float *)FUN_00828100((int)this);
  pfStack_198 = (float *)0x0;
  iVar7 = FUN_00b3d300();
  if (puVar4 == &DAT_01654c02) {
    piVar8 = (int *)FUN_00bfc5f0(iVar7);
    pfVar9 = (float *)(**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
  }
  else {
    pfVar9 = (float *)FUN_00b1f9d0();
  }
  local_19c = pfVar9;
  if (param_2 == pfVar9) {
    fStack_180 = 10.0;
  }
  else {
    piVar8 = (int *)0x0;
    pfVar12 = param_2;
    pvVar6 = (void *)FUN_00b3d2c0();
    fVar17 = FUN_00d05a20(pvVar6,pfVar12,(int *)pfVar9,piVar8);
    fStack_180 = (float)fVar17;
  }
  piVar8 = piStack_1a0;
  iVar7 = 0;
  if (puVar4 == &DAT_01654c04) {
    if ((piStack_1a0 != (int *)0x0) && (piStack_1a0 != unaff_EBX)) {
      piVar24 = piStack_1a0;
      piVar26 = unaff_EBX;
      pvVar6 = (void *)FUN_00b3d2c0();
      fVar17 = FUN_00d02050(pvVar6,piVar24,piVar26);
      if (((float10)0.1 <= fVar17) || ((float)fVar17 <= -0.1)) {
        iVar7 = 1;
      }
      piVar24 = piVar8;
      piVar26 = unaff_EBX;
      FUN_00b3d2c0();
      fVar17 = FUN_00d007f0(ghidra_p2f((void *)(piVar24)),piVar26);
      if (((float10)0.1 <= fVar17) || ((float)fVar17 <= -0.1)) {
        iVar7 = iVar7 + 1;
      }
      piVar24 = piVar8;
      piVar26 = unaff_EBX;
      FUN_00b3d2c0();
      fVar17 = FUN_00d04320(piVar24,piVar26);
      if (((float10)0.1 <= fVar17) || ((float)fVar17 <= -0.1)) {
        iVar7 = iVar7 + 1;
      }
      piVar24 = unaff_EBX;
      FUN_00b3d2c0();
      fVar17 = FUN_00d00b40((int)piVar8,(int)piVar24);
      if (((float10)0.1 <= fVar17) || ((float)fVar17 <= -0.1)) {
        iVar7 = iVar7 + 1;
      }
    }
  }
  else if (((puVar4 == &DAT_01654c05) && (param_2 != local_19c)) && (fStack_180 < 0.0)) {
    iVar16 = FUN_00b3d300();
    iVar16 = FUN_00f67d90(iVar16);
    cVar3 = FUN_00c75650(iVar16);
    if (cVar3 != '\0') {
      iVar7 = 1;
    }
  }
  piVar8 = FUN_00d026d0();
  FUN_00b93c60(&piStack_11c,piVar8[1] - *piVar8 >> 2);
  sVar15 = piVar8[1] - *piVar8;
  pvVar6 = memcpy(piStack_11c,(void *)*piVar8,sVar15);
  piVar8 = (int *)((int)pvVar6 + ((int)sVar15 >> 2) * 4);
  piStack_118 = piVar8;
  FUN_00e2cce0(auStack_b8,ghidra_p2f((void *)(param_2)),ghidra_p2f((void *)(local_19c)));
  FUN_00d01a40(aiStack_17c,(int)auStack_b8);
  FUN_00d01a40(&uStack_1d8,(int)aiStack_17c);
  FUN_00e2d5f0(piStack_11c,piVar8);
  sym_1_DoNukeSubtree_12a3b0(puStack_170);
  uVar10 = *(int *)((int)this + 0xf8) - iVar7;
  if ((int)uVar10 < (int)piVar8 - (int)piStack_11c >> 2) {
    FUN_00b98ea0(&piStack_11c,uVar10);
  }
  iVar7 = 0;
  pfVar9 = (float *)0x0;
  do {
    if (((puStack_130 == &DAT_01654c04) && (piStack_1a0 != (int *)0x0)) &&
       (piStack_1a0 != unaff_EBX)) {
      piVar8 = piStack_1a0;
      piVar24 = unaff_EBX;
      pvVar6 = (void *)FUN_00b3d2c0();
      fVar17 = FUN_00d02050(pvVar6,piVar8,piVar24);
      if (iVar7 == 0) {
        if (0.1 <= (float)fVar17) {
LAB_00e2da1e: ;
          iVar16 = FUN_00bf0f40((int)unaff_EBX);
          psVar11 = (short *)SP_cString_c_str(*(int *)((int)this + 200) + iVar16 * 0x14);
          puStack_e8 = (undefined4 *)0x0;
          uStack_e4 = 0;
          iStack_e0 = 0;
          FUN_00579a90(&puStack_e8,psVar11);
          uStack_16c = 0;
          uStack_16a = 0;
          FUN_0093dd80(aiStack_17c,0x13,9,&puStack_e8,0x10,1);
          FUN_00828c30(this,(uint)(pfVar9 + 0x13461ac),aiStack_17c,1,(int *)0x0);
          if ((uStack_16c & 4) != 0) {
            FUN_0093db80(aiStack_17c,'\0');
          }
          if ((2 < (int)(iStack_e0 - (int)puStack_e8 & 0xfffffffeU)) &&
             (puStack_e8 != (undefined4 *)0x0)) {
            FUN_00f47380((int)puStack_e8);
          }
          FUN_00e2c590(this,(uint)(pfVar9 + 0x13461c0));
          pfVar9 = (float *)((int)pfVar9 + 1);
          pfStack_198 = pfVar9;
        }
      }
      else if ((float)fVar17 <= -0.1) goto LAB_00e2da1e;
      piVar8 = piStack_1a0;
      piVar24 = unaff_EBX;
      FUN_00b3d2c0();
      fVar17 = FUN_00d007f0(ghidra_p2f((void *)(piVar8)),piVar24);
      if (iVar7 == 0) {
        if (0.1 <= (float)fVar17) {
LAB_00e2db31: ;
          psVar11 = (short *)SP_cString_c_str((int)this + 0x78);
          iStack_d8 = 0;
          uStack_d4 = 0;
          iStack_d0 = 0;
          FUN_00579a90(&iStack_d8,psVar11);
          uStack_16c = 0;
          uStack_16a = 0;
          FUN_0093dd80(aiStack_17c,0x13,9,&iStack_d8,0x10,1);
          FUN_00828c30(this,(uint)(pfVar9 + 0x13461ac),aiStack_17c,1,(int *)0x0);
          if ((uStack_16c & 4) != 0) {
            FUN_0093db80(aiStack_17c,'\0');
          }
          if ((2 < (int)(iStack_d0 - iStack_d8 & 0xfffffffeU)) && (iStack_d8 != 0)) {
            FUN_00f47380(iStack_d8);
          }
          FUN_00e2c590(this,(uint)(pfVar9 + 0x13461c0));
          pfVar9 = (float *)((int)pfVar9 + 1);
          pfStack_198 = pfVar9;
        }
      }
      else if ((float)fVar17 <= -0.1) goto LAB_00e2db31;
      piVar8 = piStack_1a0;
      piVar24 = unaff_EBX;
      FUN_00b3d2c0();
      fVar17 = FUN_00d04320(piVar8,piVar24);
      if (iVar7 == 0) {
        if (0.1 <= (float)fVar17) {
LAB_00e2dc32: ;
          psVar11 = (short *)SP_cString_c_str((int)this + 0x8c);
          iStack_c8 = 0;
          uStack_c4 = 0;
          iStack_c0 = 0;
          FUN_00579a90(&iStack_c8,psVar11);
          uStack_16c = 0;
          uStack_16a = 0;
          FUN_0093dd80(aiStack_17c,0x13,9,&iStack_c8,0x10,1);
          FUN_00828c30(this,(uint)(pfVar9 + 0x13461ac),aiStack_17c,1,(int *)0x0);
          if ((uStack_16c & 4) != 0) {
            FUN_0093db80(aiStack_17c,'\0');
          }
          if ((2 < (int)(iStack_c0 - iStack_c8 & 0xfffffffeU)) && (iStack_c8 != 0)) {
            FUN_00f47380(iStack_c8);
          }
          FUN_00e2c590(this,(uint)(pfVar9 + 0x13461c0));
          pfVar9 = (float *)((int)pfVar9 + 1);
          pfStack_198 = pfVar9;
        }
      }
      else if ((float)fVar17 <= -0.1) goto LAB_00e2dc32;
      piVar8 = piStack_1a0;
      piVar24 = unaff_EBX;
      FUN_00b3d2c0();
      fVar17 = FUN_00d00b40((int)piVar8,(int)piVar24);
      if (iVar7 != 0) {
        if ((float)fVar17 <= -0.1) goto LAB_00e2dd36;
        goto LAB_00e2ddf3;
      }
      if (0.1 <= (float)fVar17) {
LAB_00e2dd36: ;
        psVar11 = (short *)SP_cString_c_str((int)this + 0xa0);
        iStack_f8 = 0;
        uStack_f4 = 0;
        iStack_f0 = 0;
        FUN_00579a90(&iStack_f8,psVar11);
        uStack_16c = 0;
        uStack_16a = 0;
        FUN_0093dd80(aiStack_17c,0x13,9,&iStack_f8,0x10,1);
        FUN_00828c30(this,(uint)(pfVar9 + 0x13461ac),aiStack_17c,1,(int *)0x0);
        if ((uStack_16c & 4) != 0) {
          FUN_0093db80(aiStack_17c,'\0');
        }
        if ((2 < (int)(iStack_f0 - iStack_f8 & 0xfffffffeU)) && (iStack_f8 != 0)) {
          FUN_00f47380(iStack_f8);
        }
        FUN_00e2c590(this,(uint)(pfVar9 + 0x13461c0));
        pfVar9 = (float *)((int)pfVar9 + 1);
        pfStack_198 = pfVar9;
        goto LAB_00e2ddf3;
      }
LAB_00e2df0c: ;
      if ((param_2 != local_19c) && (piStack_15c = piStack_11c, piStack_11c != piStack_118)) {
        do {
          pfStack_1a4 = (float *)*piStack_15c;
          pfVar12 = (float *)FUN_00be0790(auStack_b8,(int *)&pfStack_1a4);
          if (iVar7 == 0) {
            if (0.1 <= *pfVar12) {
LAB_00e2df7b: ;
              piVar8 = FUN_00e2cb00((void *)((int)this + 0xdc),(uint *)&pfStack_1a4);
              _Src = (short *)SP_cString_c_str((int)piVar8);
              pfStack_150 = (float *)0x0;
              local_14c = (float *)0x0;
              puStack_148 = (undefined2 *)0x0;
              sVar1 = *_Src;
              psVar11 = _Src;
              while (sVar1 != 0) {
                psVar11 = psVar11 + 1;
                sVar1 = *psVar11;
              }
              iVar16 = ((int)psVar11 - (int)_Src >> 1) * 2 >> 1;
              uVar10 = iVar16 + 1;
              if (uVar10 < 2) {
                pfStack_150 = (float *)&_Src_01667bac;
                puStack_148 = &DAT_01667bae;
              }
              else {
                pfStack_1a4 = (float *)(uVar10 * 2);
                uStack_1d8 = 0xe2dfec;
                pfStack_150 = (float *)DoAllocateBuckets_e68c90((uint)pfStack_1a4,"Simulator",0);
                puStack_148 = (undefined2 *)((int)pfStack_1a4 + (int)pfStack_150);
              }
              sVar15 = iVar16 * 2;
              pfStack_1a4 = pfStack_150;
              local_14c = pfStack_150;
              memcpy(pfStack_150,_Src,sVar15);
              local_14c = (float *)(sVar15 + (int)pfStack_1a4);
              *(undefined2 *)local_14c = 0;
              uStack_16c = 0;
              uStack_16a = 0;
              FUN_0093dd80(aiStack_17c,0x13,9,&pfStack_150,0x10,1);
              FUN_00828c30(this,(uint)(pfStack_198 + 0x13461ac),aiStack_17c,1,(int *)0x0);
              if ((uStack_16c & 4) != 0) {
                FUN_0093db80(aiStack_17c,'\0');
              }
              if ((2 < (int)((int)puStack_148 - (int)pfStack_150 & 0xfffffffeU)) &&
                 (pfStack_150 != (float *)0x0)) {
                FUN_00f47380((int)pfStack_150);
              }
              pfVar9 = pfStack_198;
              FUN_00e2c590(this,(uint)(pfStack_198 + 0x13461c0));
              pfVar9 = (float *)((int)pfVar9 + 1);
              pfStack_198 = pfVar9;
            }
          }
          else if (*pfVar12 <= -0.1) goto LAB_00e2df7b;
          piStack_15c = piStack_15c + 1;
        } while (piStack_15c != piStack_118);
      }
    }
    else {
LAB_00e2ddf3: ;
      if ((iVar7 != 0) || (puStack_130 != &DAT_01654c05)) goto LAB_00e2df0c;
      if (param_2 != local_19c) {
        if (fStack_180 < 0.0) {
          iVar16 = FUN_00b3d300();
          iVar16 = FUN_00f67d90(iVar16);
          cVar3 = FUN_00c75650(iVar16);
          if (cVar3 != '\0') {
            psVar11 = (short *)SP_cString_c_str((int)this + 0xb4);
            fStack_12c = 0.0;
            uStack_128 = 0;
            local_124 = (undefined *)0x0;
            FUN_00579a90(&fStack_12c,psVar11);
            uStack_16c = 0;
            uStack_16a = 0;
            FUN_0093dd80(aiStack_17c,0x13,9,&fStack_12c,0x10,1);
            FUN_00828c30(this,(uint)(pfVar9 + 0x13461ac),aiStack_17c,1,(int *)0x0);
            if ((uStack_16c & 4) != 0) {
              FUN_0093db80(aiStack_17c,'\0');
            }
            if ((2 < (int)((int)local_124 - (int)fStack_12c & 0xfffffffeU)) && (fStack_12c != 0.0))
            {
              FUN_00f47380((int)fStack_12c);
            }
            FUN_00e2c590(this,(uint)(pfVar9 + 0x13461c0));
            pfVar9 = (float *)((int)pfVar9 + 1);
            pfStack_198 = pfVar9;
          }
        }
        goto LAB_00e2df0c;
      }
    }
    iVar7 = iVar7 + 1;
    if (1 < iVar7) {
      pwVar25 = &wStack_9c;
      uVar10 = 0x40;
      uVar18 = FUN_011e0846();
      FUN_00881ae0((int)uVar18,(int)(uVar18 >> 0x20),pwVar25,uVar10);
      pfStack_140 = (float *)0x0;
      puStack_13c = (undefined2 *)0x0;
      puStack_138 = (undefined2 *)0x0;
      pwVar25 = &wStack_9c;
      while (wStack_9c != L'\0') {
        pwVar25 = pwVar25 + 1;
        wStack_9c = *pwVar25;
      }
      iVar7 = (int)awStack_9a + (((int)pwVar25 - (int)&wStack_9c >> 1) * 2 - (int)&wStack_9c) + -2
              >> 1;
      uVar10 = iVar7 + 1;
      if (uVar10 < 2) {
        pfStack_140 = (float *)&_Src_01667bac;
        puStack_138 = &DAT_01667bae;
      }
      else {
        pfStack_1a4 = (float *)(uVar10 * 2);
        uStack_1d8 = 0xe2e17c;
        pfStack_140 = (float *)DoAllocateBuckets_e68c90((uint)pfStack_1a4,"Simulator",0);
        puStack_138 = (undefined2 *)((int)pfStack_1a4 + (int)pfStack_140);
      }
      sVar15 = iVar7 * 2;
      pfStack_1a4 = pfStack_140;
      memcpy(pfStack_140,&wStack_9c,sVar15);
      puStack_13c = (undefined2 *)(sVar15 + (int)pfStack_1a4);
      *puStack_13c = 0;
      uStack_16c = 0;
      uStack_16a = 0;
      FUN_0093dd80(aiStack_17c,0x13,9,&pfStack_140,0x10,1);
      FUN_00828c30(this,0x4d3f26b,aiStack_17c,1,(int *)0x0);
      if ((uStack_16c & 4) != 0) {
        FUN_0093db80(aiStack_17c,'\0');
      }
      piVar8 = (int *)(**(code **)((int)*local_194 + 0xf0))();
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8));
      }
      if (param_2 == pfStack_1a4) {
        uVar13 = 4;
      }
      else {
        uVar13 = 1;
        pfVar9 = pfStack_1a4;
        pvVar6 = (void *)FUN_00b3d2c0();
        uVar13 = FUN_00d00a70(pvVar6,param_2,pfVar9,uVar13);
      }
      ppfVar23 = &local_194;
      ppfVar22 = &pfStack_18c;
      ppfVar20 = &pfStack_190;
      ppfVar19 = &pfStack_198;
      pfStack_198 = (float *)0x0;
      pfStack_190 = (float *)0x0;
      pfStack_18c = (float *)0x0;
      local_194 = (float *)0x0;
      pfStack_1a4 = (float *)0x0;
      uStack_1d8 = 0xe2e2be;
      pvVar6 = (void *)FUN_00b3d2c0();
      uStack_1d8 = 0xe2e2c5;
      FUN_00d00750(pvVar6,ppfVar19,ppfVar20,ppfVar22,ppfVar23);
      pfStack_198 = (float *)ghidra_f2p((ghidra_p2f((void *)(pfStack_198)) + 10.0));
      pfStack_190 = (float *)ghidra_f2p((ghidra_p2f((void *)(pfStack_190)) + 10.0));
      pfStack_18c = (float *)ghidra_f2p((ghidra_p2f((void *)(pfStack_18c)) + 10.0));
      local_194 = (float *)ghidra_f2p((ghidra_p2f((void *)(local_194)) + 10.0));
      switch(uVar13) {
      case 0: ;
        (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
        pfStack_1a4 = (float *)0x0;
        break;
      case 1: ;
        (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
        pfStack_1a4 = pfStack_198;
        break;
      case 2: ;
        (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
        pfStack_1a4 = pfStack_190;
        break;
      case 3: ;
        (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
        pfStack_1a4 = pfStack_18c;
        break;
      case 4: ;
        (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
        pfStack_1a4 = local_194;
      }
      uVar10 = 0;
      do {
        piVar8 = (int *)(**(code **)((int)*local_19c + 0xf0))();
        piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8));
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0x14))((void *)(piVar8));
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 5);
      piVar24 = (int *)&DAT_00000001;
      piVar8 = (int *)(**(code **)((int)*local_19c + 0xf0))();
      fVar21 = 1.4013e-45;
      uStack_1d8 = 0xe2e4a5;
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
      uStack_1d8 = 0x105a93d;
      piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8));
      (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0);
      pfVar9 = (float *)ghidra_f2p(((((ghidra_p2f((void *)(piStack_1a0)) + 10.0) - ghidra_p2f((void *)(&local_14c))) / fVar21 +
                         ghidra_p2f((void *)(piVar24))) * 0.2));
      local_14c = (float *)0x0;
      if (0.0 <= ghidra_p2f((void *)(pfVar9))) {
        local_14c = pfVar9;
      }
      if (1.0 <= ghidra_p2f((void *)(local_14c))) {
        local_14c = (float *)0x3f800000;
      }
      piVar8 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), 0x66b72e6,1);
      (**(code **)(*piVar8 + 100))((void *)(piVar8), fStack_154 * 126.0 + 8.0,0x41c80000);
      (**(code **)(*(int *)this + 0x20))((void *)(this));
      puVar14 = (undefined4 *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
      puStack_138 = (undefined2 *)*puVar14;
      fStack_134 = (float)puVar14[1];
      puStack_130 = (undefined *)puVar14[2];
      fStack_12c = (float)((int)piVar24 * 0x15 + 0x3b) + fStack_134;
      (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &puStack_138);
      if (param_3 == 0) {
        FUN_00808b20(param_1,piVar5,'\0');
      }
      else {
        if (param_3 == 1) {
          iVar7 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
          fStack_188 = (*(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4)) + fStack_188;
          pfVar9 = pfStack_18c;
          piVar5 = piVar24;
        }
        else {
          pfVar9 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
          pfVar9 = (float *)ghidra_f2p(((pfVar9[2] - *pfVar9) + ghidra_p2f((void *)(pfStack_18c))));
          piVar5 = piVar24;
        }
        (**(code **)(*piVar5 + 100))((void *)(piVar5), pfVar9,fStack_188);
      }
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
      puVar14 = puStack_e8;
      if ((2 < (int)(iStack_174 - aiStack_17c[0] & 0xfffffffeU)) && (aiStack_17c[0] != 0)) {
        FUN_00f47380(aiStack_17c[0]);
        puVar14 = puStack_e8;
      }
      while (puVar14 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar14);
        puVar2 = (undefined4 *)puVar14[1];
        FUN_00f47380((int)puVar14);
        puVar14 = puVar2;
      }
      if ((iStack_158 != 0) && (*(int *)(iStack_158 + -4) != 0)) {
        FUN_00f47380(iStack_158);
      }
      return GHIDRA_UNKNOWN_RET;
    }
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_1d8
#undef pfStack_1a4
#undef piStack_1a0
#undef local_19c
#undef pfStack_198
#undef local_194
#undef pfStack_190
#undef pfStack_18c
#undef fStack_188
#undef fStack_180
#undef aiStack_17c
#undef iStack_174
#undef puStack_170
#undef uStack_16c
#undef uStack_16a
#undef piStack_15c
#undef iStack_158
#undef fStack_154
#undef pfStack_150
#undef local_14c
#undef puStack_148
#undef pfStack_140
#undef puStack_13c
#undef puStack_138
#undef fStack_134
#undef puStack_130
#undef fStack_12c
#undef uStack_128
#undef local_124
#undef piStack_11c
#undef piStack_118
#undef iStack_f8
#undef uStack_f4
#undef iStack_f0
#undef puStack_e8
#undef uStack_e4
#undef iStack_e0
#undef iStack_d8
#undef uStack_d4
#undef iStack_d0
#undef iStack_c8
#undef uStack_c4
#undef iStack_c0
#undef auStack_b8
#undef wStack_9c
#undef awStack_9a

// FUN_00e2e6e0 @ 0x00e2e6e0 (SporeApp(V2).c:1617366) [vcall_this]
void FUN_00e2e6e0(uint param_1, int *param_2)
{
  uint uVar1;
  uint uVar2;
  void *this;
  bool bVar3;
  float10 fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = param_1;
  uVar2 = FUN_01021090();
  bVar3 = param_1 == uVar2;
  param_1 = (uint)bVar3;
  if (((uVar1 != 0xffffffff) && (uVar2 != 0xffffffff)) && (uVar2 != uVar1)) {
    uVar6 = uVar1;
    uVar7 = uVar2;
    this = (void *)FUN_00b3d2c0();
    bVar3 = FUN_00d01b50(this,uVar6,uVar7);
    param_1 = (uint)bVar3;
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x7c))((void *)(param_2), 1,param_1);
    if (bVar3 != false) {
      fVar5 = 100.0;
      if (uVar1 != uVar2) {
        fVar4 = FUN_00d00d00(uVar1,uVar2);
        fVar5 = (float)fVar4;
      }
      FUN_00807430(param_2,fVar5 * 0.01);
    }
  }
  return;
}

// FUN_00e2e790 @ 0x00e2e790 (SporeApp(V2).c:1617405) [vcall_this]
void FUN_00e2e790(void *param_1, int *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  if ((param_1 != (void *)0x0) && (param_2 != (int *)0x0)) {
    uVar2 = (**(code **)(*param_2 + 0x54))((void *)(param_2));
    uVar3 = (**(code **)(*param_2 + 0x58))((void *)(param_2));
    uVar4 = (**(code **)(*param_2 + 0x5c))((void *)(param_2));
    piVar5 = cSPUILayout_FindWindowByID(param_1,-0xbbc0000,'\x01');
    uVar1 = 0;
    while (piVar5 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
      if (piVar6 != (int *)0x0) {
        if (uVar1 < uVar2) {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
          (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0);
        }
        else if (uVar1 < uVar3) {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
          (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 1);
        }
        else if ((uVar1 < uVar4) && (uVar4 != 0)) {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
          (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 2);
        }
        else {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
        }
      }
      piVar5 = cSPUILayout_FindWindowByID(param_1,uVar1 + 0xf4440001,'\x01');
      uVar1 = uVar1 + 1;
    }
  }
  return;
}

// FUN_00e2e8a0 @ 0x00e2e8a0 (SporeApp(V2).c:1617449) [ci_lift, unknown_ret]
undefined4 FUN_00e2e8a0_ghidra(int *param_1, int *param_2, int param_3, int param_4)
{
  for (; (param_1 != param_2 && ((*param_1 != param_3 || (param_1[1] != param_4))));
      param_1 = param_1 + 7) {
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e2eba0 @ 0x00e2eba0 (SporeApp(V2).c:1617579)
undefined * FUN_00e2eba0(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00b8dab0(param_1);
  switch(uVar1) {
  case 1: ;
    iVar2 = FUN_00b8d9b0();
    if (iVar2 != 0) {
      return &DAT_015a5710;
    }
    iVar2 = param_1;
    FUN_00b3d430();
    iVar2 = FUN_00bbc670(iVar2);
    if (iVar2 != 0) {
      if ((*(uint *)(param_1 + 0x2c) & 0x800) != 0) {
        return &DAT_015a5704;
      }
      if (*(int *)(param_1 + 0xd0) != *(int *)(param_1 + 0xd4)) {
        return &DAT_015a56d4;
      }
      return &DAT_015a56c8;
    }
    break;
  case 2: ;
    return &DAT_015a56e0;
  case 4: ;
    return &DAT_015a56ec;
  case 5: ;
    return &DAT_015a56f8;
  }
  return &DAT_015a56bc;
}

// FUN_00e2ec40 @ 0x00e2ec40 (SporeApp(V2).c:1617617) [ci_lift, unknown_ret]
undefined4 FUN_00e2ec40_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_014817fc;
  param_1[2] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cSPUIRelationshipStrip_Init @ 0x00e2ec60 (SporeApp(V2).c:1617628) [vcall_this]
void SP_cSPUIRelationshipStrip_Init(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined *puVar4;
  
  if (*(int *)((int)this + 8) == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cSPUIRelationshipStripLayout",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
    }
    piVar1 = *(int **)((int)this + 8);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 8) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    cSPUILayout_Init_fb5740(*(void **)((int)this + 8),L"RelationshipStrip",0x40464100,'\x01',0x5b598fa);
    FUN_008121b0(*(void **)((int)this + 8),param_1,'\x01',0x5b598fa);
    (**(code **)(*param_1 + 0x94))((void *)(param_1));
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,1);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),-0x6a928b0a,'\x01');
    if (piVar3 != (int *)0x0) {
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 != &DAT_01654c02) {
        (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0xffffffff);
        return;
      }
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0xff372829);
    }
  }
  return;
}

// FUN_00e2ed40 @ 0x00e2ed40 (SporeApp(V2).c:1617673) [vcall_this]
void FUN_00e2ed40(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 8),'\x01');
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 8) = 0;
                    // WARNING: Could not recover jumptable at 0x00e2ed65. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00e2ed70 @ 0x00e2ed70 (SporeApp(V2).c:1617694) [vcall_this]
void FUN_00e2ed70(void *this, undefined4 param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),uVar2 + 0x4b47d01,'\x01');
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 6);
  switch(param_1) {
  case 1: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x4b47d05,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    iVar3 = 0x4b47d01;
    break;
  case 2: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x4b47d01,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    iVar3 = 0x4b47d05;
    break;
  case 3: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x4b47d02,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2eedd. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  case 4: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x4b47d03,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2ef1c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  case 5: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x4b47d06,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2ee06. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  case 6: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x4b47d04,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2ef5b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  default: ;
    goto switchD_00e2edc2_default;
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),iVar3,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
switchD_00e2edc2_default: ;
  return;
}

// FUN_00e2ef80 @ 0x00e2ef80 (SporeApp(V2).c:1617768) [ci_lift, regvars, vcall_this]
void FUN_00e2ef80_ghidra(int param_1)
{
  int *piVar1;
  void *this;
  undefined4 uVar2;
  float unaff_ESI;
  uint uVar3;
  
  uVar3 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),uVar3 + 0x4b47d01,'\x01');
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 1);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 6);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),0x4b47d05,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  this = (void *)FUN_00b3d2c0();
  uVar2 = FUN_00d00780(this,unaff_ESI);
  switch(uVar2) {
  case 0: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),0x4b47d06,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2f041. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  case 1: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),0x4b47d01,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2f080. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  case 2: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),0x4b47d02,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2f0bf. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  case 3: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),0x4b47d03,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2f0fe. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  case 4: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),0x4b47d04,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2f13d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  default: ;
    return;
  }
}

// FUN_00e2f160 @ 0x00e2f160 (SporeApp(V2).c:1617838) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e2f160_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01481850;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if (param_1[3] != 0) {
    (**(code **)(*(int *)(param_1[3] + 0x10) + 4))((void *)(param_1[3] + 0x10));
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00e2f1c0 @ 0x00e2f1c0 (SporeApp(V2).c:1617863) [vcall_this]
void FUN_00e2f1c0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 8))((void *)(*(int *)(param_1 + 0xc)));
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*(int *)(iVar1 + 0x10) + 4))((void *)(iVar1 + 0x10));
    }
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x20))((void *)(*(int *)(param_1 + 0x10)));
    piVar2 = *(int **)(param_1 + 0x10);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 8),'\x01');
    piVar2 = *(int **)(param_1 + 8);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 8) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
                    // WARNING: Could not recover jumptable at 0x00e2f248. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_00e2f250 @ 0x00e2f250 (SporeApp(V2).c:1617911) [vcall_this]
void FUN_00e2f250(int param_1)
{
  (**(code **)(**(int **)(param_1 + 0x10) + 0x30))((void *)(*(int *)(param_1 + 0x10)), 0,1);
                    // WARNING: Could not recover jumptable at 0x00e2f26a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))((void *)(*(int *)(param_1 + 0x10)));
  return;
}

// FUN_00e2f270 @ 0x00e2f270 (SporeApp(V2).c:1617923) [vcall_this]
void FUN_00e2f270(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (*(int *)((int)this + 0x50) != 0) {
    (**(code **)(**(int **)(*(int *)((int)this + 0x50) + 0x10) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0x50) + 0x10)), param_1 == '\0');
  }
  if (param_1 != '\0') {
    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + 1;
    return;
  }
  *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + -1;
  return;
}

// FUN_00e2f2b0 @ 0x00e2f2b0 (SporeApp(V2).c:1617939) [vcall_this]
undefined1 FUN_00e2f2b0(int *param_1, int param_2)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x8c))((void *)(param_1), *(undefined4 *)(param_2 + 4));
    (**(code **)(*param_1 + 0x90))((void *)(param_1));
    return *(undefined1 *)(param_2 + 8);
  }
  return *(undefined1 *)(param_2 + 8);
}

// FUN_00e2f340 @ 0x00e2f340 (SporeApp(V2).c:1617955) [code_label, vcall_this]
void FUN_00e2f340(int *param_1, int param_2)
{
  extern uint LAB_00e2f300();
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  iVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (iVar2 == iVar1) {
    FUN_00807d30(param_1,&LAB_00e2f300,param_2);
  }
  return;
}

// FUN_00e2f370 @ 0x00e2f370 (SporeApp(V2).c:1617971) [vcall_this]
undefined4 FUN_00e2f370(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 8;
  }
  piVar1 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x44) = piVar1;
  *(int *)(param_1 + 0x48) = iVar2;
  *(undefined **)(param_1 + 0x4c) = &DAT_014817a0;
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0xf62def);
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00e2f3c0 @ 0x00e2f3c0 (SporeApp(V2).c:1617997)
uint FUN_00e2f3c0(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x10);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0x14)) {
      return (uint)piVar1 & 0xffffff00;
    }
    if (param_1 == *piVar1) break;
    piVar1 = piVar1 + 7;
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00e2f3f0 @ 0x00e2f3f0 (SporeApp(V2).c:1618015) [ci_lift, regvars, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00e2f3f0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EDI;
  
  piVar2 = (int *)WindowManager();
  piVar2 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), *param_1,1), piVar2 != (int *)0x0)) {
    if (param_1[1] != 0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), param_1[1],0);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      iVar1 = param_1[6];
      if (iVar1 == 0) {
        (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), unaff_EDI);
      }
      else {
        iVar3 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
        if (iVar3 == 0) {
          return (undefined4)FUN_00807d30(piVar2,FUN_00e2f2b0,iVar1);
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e2f480 @ 0x00e2f480 (SporeApp(V2).c:1618050) [vcall_this]
void FUN_00e2f480(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)WindowManager();
  piVar1 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), *param_1,1), piVar1 != (int *)0x0)) {
    if (param_1[1] != 0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), param_1[1],0);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,*(char *)(param_1 + 5) == '\0');
      if (param_1[6] != 0) {
        FUN_00e2f340(piVar1,param_1[6]);
        return;
      }
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xffffffff);
    }
  }
  return;
}

// FUN_00e2f510 @ 0x00e2f510 (SporeApp(V2).c:1618076)
void FUN_00e2f510(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[5];
        puVar1[5] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00e2f5c0 @ 0x00e2f5c0 (SporeApp(V2).c:1618113) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e2f5c0_ghidra(int *param_1, float *param_2)
{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    iVar4 = *param_1;
    param_1 = (int *)0x0;
    iVar4 = (**(code **)(iVar4 + 0xa8))();
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xef3c47cf);
      }
      pfVar3 = param_2;
      piVar2 = param_1;
      if (*param_2 == 0.0) {
        pcVar6 = *(code **)(*piVar5 + 0x14);
        piVar5 = (int *)0x0;
      }
      else {
        if (param_1 != (int *)0x0) {
          param_1 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        FUN_00806230(pfVar3,(int *)&param_1,'\0',-ghidra_nanf,-ghidra_nanf);
        pcVar6 = *(code **)(*piVar5 + 0x14);
        piVar5 = param_1;
      }
      (*pcVar6)(piVar5);
      (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
    }
    if (param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e2f672. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 4))((void *)(param_1));
      return;
    }
  }
  return;
}

// FUN_00e2f680 @ 0x00e2f680 (SporeApp(V2).c:1618166) [vcall_this]
undefined4 * FUN_00e2f680(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014817fc;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)));
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e2f6c0 @ 0x00e2f6c0 (SporeApp(V2).c:1618182)
undefined4 * FUN_00e2f6c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e2f160(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e2f6e0 @ 0x00e2f6e0 (SporeApp(V2).c:1618194) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e2f6e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00e2f861();
  extern uint LAB_00e2f88a();
  undefined4 stack0xffffffdc;
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  void *this;
  int unaff_retaddr;
  uint uVar8;
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if (*(int *)(param_1 + 8) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/AssetDiscovery_Layout",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
    }
    piVar5 = *(int **)(param_1 + 8);
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(int **)(param_1 + 8) = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
    }
    cSPUILayout_Init_fb5740(*(void **)(param_1 + 8),L"AssetDiscovery",0x40464100,'\x01',0x2edd95ca);
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),-0x4b51f6e3,'\x01');
  piVar4 = *(int **)(param_1 + 0x14);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x14) = piVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),-0x2b1e916c,'\x01');
  piVar4 = *(int **)(param_1 + 0x18);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x18) = piVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  iVar6 = **(int **)(param_1 + 0x14);
  puVar3 = GetMainWindowArea(auStack_10);
  (**(code **)(iVar6 + 0x6c))(puVar3);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar6 = *(int *)(*(int *)(unaff_retaddr + 0xc) + 0x18);
    if (iVar6 == 0) {
  LAB_00e2f861: ;
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"UI/AssetDiscovery_Data",0);
      if (puVar3 == (undefined4 *)0x0) goto LAB_00e2f88a;
      puVar3 = FUN_00dd0da0(puVar3);
    }
    else {
      if (iVar6 == 1) {
        iVar6 = FUN_00b5b800();
        if (iVar6 + 0xfe9ab3fcU < 2) goto LAB_00e2f861;
      }
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,"UI/AssetDiscovery_Data",0);
      if (puVar3 == (undefined4 *)0x0) {
  LAB_00e2f88a: ;
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_00dd0ca0(puVar3);
      }
    }
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if (puVar3 != puVar1) {
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)puVar3[4])((void *)(puVar3 + 4));
      }
      *(undefined4 **)(param_1 + 0xc) = puVar3;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)(puVar1[4] + 4))((void *)(puVar1 + 4));
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 4))((void *)(*(int *)(param_1 + 0xc)), &stack0xffffffdc);
  cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x68))((void *)(*(int *)(param_1 + 0xc)));
  if (cVar2 != '\0') {
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 != &DAT_01654c04) {
      uVar8 = 0xbde3bf2f;
      this = (void *)FUN_00675250();
      FUN_00676710(this,uVar8);
    }
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"UI/AssetDiscovery_View",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00657f70(puVar3);
    }
    piVar5 = *(int **)(param_1 + 0x10);
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)(param_1 + 0x10) = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))
            ((void *)(*(int *)(param_1 + 0x10)), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xc),0,0);
  FUN_00659270(*(int *)(param_1 + 0x10));
  (**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0);
  return;
}
#undef auStack_10

// FUN_00e2f980 @ 0x00e2f980 (SporeApp(V2).c:1618325) [ci_lift, frame, regvars, vcall_this]
void FUN_00e2f980_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_ESI;
  float fVar5;
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define lStack_18 GHIDRA_FVAR(longlong, 0x18)
  
  local_1c = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_1c;
  if (local_1c != (int *)0x0) {
    local_1c = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x5c770db7,&local_1c);
  if (cVar2 != '\0') {
    if (unaff_ESI != (int *)0x0) {
      cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x2b12f9ec,&puStack_20);
      if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(puStack_20);
        *(undefined4 *)(param_1 + 0x68) = *puVar4;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xa6f83fb3,&puStack_20);
        if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(puStack_20);
          *(undefined4 *)(param_1 + 0x6c) = *puVar4;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x907d189d,&puStack_20);
          if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(puStack_20);
            *(undefined4 *)(param_1 + 0x70) = *puVar4;
          }
          if (unaff_ESI != (int *)0x0) {
            cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xfd338528,&puStack_20);
            if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
              puVar4 = FUN_0041ea70(puStack_20);
              local_1c = (int *)*puVar4;
            }
            if (unaff_ESI != (int *)0x0) {
              cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x56e50a98,&puStack_20);
              if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
                puVar4 = FUN_0041ea70(puStack_20);
                *(undefined4 *)(param_1 + 0x74) = *puVar4;
              }
              if (unaff_ESI != (int *)0x0) {
                cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x74cff359,&puStack_20);
                if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
                  puVar4 = FUN_0041ea70(puStack_20);
                  *(undefined4 *)(param_1 + 0xa0) = *puVar4;
                }
                if (unaff_ESI != (int *)0x0) {
                  cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x7a927f57,&puStack_20);
                  if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
                    puVar4 = FUN_0041ea70(puStack_20);
                    *(undefined4 *)(param_1 + 0x20) = *puVar4;
                  }
                }
              }
            }
          }
        }
      }
    }
    *(longlong *)(param_1 + 0x78) = (longlong)ROUND(*(float *)(param_1 + 0x68) * 1000.0);
    puStack_20 = (undefined4 *)ghidra_f2p((*(float *)(param_1 + 0x70) * 1000.0));
    *(longlong *)(param_1 + 0x80) = (longlong)ROUND(*(float *)(param_1 + 0x6c) * 1000.0);
    fVar5 = ghidra_p2f((void *)(local_1c)) * 1000.0;
    *(longlong *)(param_1 + 0x88) = (longlong)ROUND(ghidra_p2f((void *)(puStack_20)));
    local_1c = (int *)ghidra_f2p((*(float *)(param_1 + 0x74) * 1000.0));
    *(longlong *)(param_1 + 0x90) = (longlong)ROUND(fVar5);
    lStack_18 = (longlong)ROUND(ghidra_p2f((void *)(local_1c)));
    *(longlong *)(param_1 + 0x98) = lStack_18;
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef puStack_20
#undef local_1c
#undef lStack_18

// FUN_00e2fcb0 @ 0x00e2fcb0 (SporeApp(V2).c:1618414) [ci_lift, regvars, ret_tailcall, stackref, unknown_ret, vcall_unknown_this]
undefined4 FUN_00e2fcb0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 stack0xfffffffc;
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 unaff_ESI;
  
  puVar1 = param_1;
  if ((int *)param_1[3] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)param_1[3] + 0x24))(0x689fa1b,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 10)) {
      puVar3 = FUN_0041ea00(param_1);
      *puVar1 = *puVar3;
    }
  }
  if ((int *)puVar1[3] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)puVar1[3] + 0x24))(0x689fa1d,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(param_1);
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)puVar3;
    }
  }
  FUN_006a1490((int *)puVar1[3],0x689fa1c,&stack0xfffffffc,unaff_ESI,this);
  return (undefined4)FUN_0082f9a0((void *)puVar1[1],this);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e2fd40 @ 0x00e2fd40 (SporeApp(V2).c:1618444) [vcall_this]
void FUN_00e2fd40(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 + 1 == *(int **)(param_1 + 0x10)) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0xc));
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x14) + 4);
    *(int **)(param_1 + 0x14) = piVar2;
    iVar1 = *piVar2;
    *(int *)(param_1 + 0xc) = iVar1;
    *(int *)(param_1 + 0x10) = iVar1 + 0x100;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    *(int **)(param_1 + 8) = piVar2 + 1;
    if ((int *)*piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e2fd5f. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
      return;
    }
  }
  return;
}

// FUN_00e2fda0 @ 0x00e2fda0 (SporeApp(V2).c:1618479) [vcall_this]
undefined4 * FUN_00e2fda0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar1 = (undefined4 *)param_1[2];
    puVar2[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_1 + 3);
    puVar1 = (undefined4 *)param_1[4];
    puVar2[4] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[5] = 0;
  return puVar2;
}

// FUN_00e2fe10 @ 0x00e2fe10 (SporeApp(V2).c:1618507) [ci_lift, vcall_this]
void FUN_00e2fe10_ghidra(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + 0x1c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar4,0xf62def);
  if (param_1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + 0x1c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar4,0xd33b6aa2);
  if (param_1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + 0x1c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar4,0x533b6aa4);
  FUN_00e2f980(param_1);
  if (*(int *)(param_1 + 0x5c) == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"UI/AssetDiscoveryAnimator",0);
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = FUN_007f83e0(puVar2);
      *(undefined4 *)(param_1 + 0x5c) = uVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}

// FUN_00e2feb0 @ 0x00e2feb0 (SporeApp(V2).c:1618554) [ci_lift, frame, regvars]
undefined4 FUN_00e2feb0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int in_EAX;
  int iVar4;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((param_1 == 0xf62def) && (in_EAX = param_2, *(int *)(param_2 + 0x10) == 0x689fa1a)) {
    iVar2 = *(int *)(param_2 + 0x18);
    FUN_00594410((void *)((int)this + 0x1c),(int *)&local_8);
    iVar4 = *(int *)((int)this + 0x20);
    piVar3 = *(int **)(iVar4 + *(int *)((int)this + 0x24) * 4);
    if (local_8 != piVar3) {
      do {
        if (*local_8 == iVar2) {
          iVar4 = FUN_00e2fcb0((void *)((int)this + -8),local_8 + 1);
        }
        local_8 = (int *)local_8[5];
        while (local_8 == (int *)0x0) {
          puVar1 = (undefined4 *)(local_4 + 4);
          local_4 = local_4 + 4;
          local_8 = (int *)*puVar1;
        }
      } while (local_8 != piVar3);
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    return CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00e2ff50 @ 0x00e2ff50 (SporeApp(V2).c:1618591) [frame]
void FUN_00e2ff50(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00e2fda0(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00e2f510(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[5] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[5];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00e30010 @ 0x00e30010 (SporeApp(V2).c:1618637) [vcall_this]
void FUN_00e30010(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_01044f80(this,1,1);
  }
  uVar3 = DoAllocateBuckets_e68c90(0x100,"Simulator",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar3;
  if ((*(int **)((int)this + 0x18) != (int *)0x0) &&
     (**(int **)((int)this + 0x18) = (int)piVar1, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar4 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar4;
  iVar2 = *piVar4;
  *(int *)((int)this + 0x1c) = iVar2;
  *(int *)((int)this + 0x20) = iVar2 + 0x100;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return;
}

// FUN_00e300f0 @ 0x00e300f0 (SporeApp(V2).c:1618672) [vcall_this]
void FUN_00e300f0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x1c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0xf62def,0xffffd8f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x1c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0xd33b6aa2,0xffffd8f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x1c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x533b6aa4,0xffffd8f1);
  if (*(int *)(param_1 + 0x50) != 0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x50) + 0x10) + 0x28))((void *)(*(int *)(*(int *)(param_1 + 0x50) + 0x10)), 0);
    FUN_00e2f1c0(*(int *)(param_1 + 0x50));
    piVar1 = *(int **)(param_1 + 0x50);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x3c)) {
    do {
      FUN_00e2f1c0(**(int **)(param_1 + 0x2c));
      piVar1 = *(int **)(param_1 + 0x2c);
      if (piVar1 + 1 == *(int **)(param_1 + 0x34)) {
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1));
        }
        if (*(int *)(param_1 + 0x30) != 0) {
          FUN_00f47380(*(int *)(param_1 + 0x30));
        }
        piVar1 = (int *)(*(int *)(param_1 + 0x38) + 4);
        *(int **)(param_1 + 0x38) = piVar1;
        iVar2 = *piVar1;
        *(int *)(param_1 + 0x30) = iVar2;
        *(int *)(param_1 + 0x34) = iVar2 + 0x100;
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x30);
      }
      else {
        *(int **)(param_1 + 0x2c) = piVar1 + 1;
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1));
        }
      }
    } while (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x3c));
  }
  if (*(undefined4 **)(param_1 + 0x5c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x5c))((void *)(*(int *)(param_1 + 0x5c)), 1);
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}

// FUN_00e30680 @ 0x00e30680 (SporeApp(V2).c:1618746) [vcall_this]
void FUN_00e30680(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x50) + 0x10) + 0x28))((void *)(*(int *)(*(int *)(param_1 + 0x50) + 0x10)), 0);
    FUN_00e2f1c0(*(int *)(param_1 + 0x50));
    piVar2 = *(int **)(param_1 + 0x50);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x3c)) {
    do {
      FUN_00e2f1c0(**(int **)(param_1 + 0x2c));
      piVar2 = *(int **)(param_1 + 0x2c);
      if (piVar2 + 1 == *(int **)(param_1 + 0x34)) {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
        }
        if (*(int *)(param_1 + 0x30) != 0) {
          FUN_00f47380(*(int *)(param_1 + 0x30));
        }
        piVar2 = (int *)(*(int *)(param_1 + 0x38) + 4);
        *(int **)(param_1 + 0x38) = piVar2;
        iVar1 = *piVar2;
        *(int *)(param_1 + 0x30) = iVar1;
        *(int *)(param_1 + 0x34) = iVar1 + 0x100;
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x30);
      }
      else {
        *(int **)(param_1 + 0x2c) = piVar2 + 1;
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
        }
      }
    } while (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x3c));
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  return;
}

// erase_36b210 @ 0x00e30740 (SporeApp(V2).c:1618793)
undefined4 * erase_36b210(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = param_1 + 7;
  puVar5 = param_1;
  if (puVar1 <= puVar3) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x1c;
    return param_1;
  }
  do {
    puVar4 = puVar3 + 7;
    puVar6 = puVar5;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar3 = puVar4;
    puVar5 = puVar5 + 7;
  } while (puVar4 != puVar1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x1c;
  return param_1;
}

// FUN_00e30790 @ 0x00e30790 (SporeApp(V2).c:1618827)
void FUN_00e30790(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 7;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = puVar1 + -7;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar2 + -7;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -7;
      puVar2 = puVar2 + -7;
      puVar5 = puVar1;
      puVar6 = puVar2;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x1c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00e3085f;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x1c,"Simulator",0);
LAB_00e3085f: ;
  puVar2 = (undefined4 *)do_move_start_5c6670(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar5 = puVar2;
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar3 = do_move_start_5c6670(param_1,*(undefined4 **)((int)this + 4),puVar2 + 7);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)this = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1 + local_4 * 7;
  return;
}

// FUN_00e308d0 @ 0x00e308d0 (SporeApp(V2).c:1618907) [vcall_this]
void FUN_00e308d0(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x14);
        if (*(int **)(iVar2 + 0x10) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0x10) + 4))((void *)(*(int *)(iVar2 + 0x10)));
        }
        if (*(int **)(iVar2 + 8) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 8) + 4))((void *)(*(int *)(iVar2 + 8)));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00e30930 @ 0x00e30930 (SporeApp(V2).c:1618938) [vcall_this]
undefined4 * FUN_00e30930(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014818d0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014818c8;
  *(undefined ***)((int)this + 0x1c) = &PTR_LAB_014818b8;
  if (*(int **)((int)this + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x50) + 8))((void *)(*(int *)((int)this + 0x50)));
  }
  FUN_0060e660((int *)((int)this + 0x24));
  *(undefined ***)((int)this + 0x1c) = &PTR_FUN_013eb394;
  FUN_00b5b9a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e30990 @ 0x00e30990 (SporeApp(V2).c:1618958) [ci_lift, code_label]
void FUN_00e30990_ghidra(void *this, int param_1)
{
  extern uint LAB_00e30a26();
  extern uint LAB_00e30a46();
  undefined4 *puVar1;
  uint uVar2;
  float10 fVar3;
  
  if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
    *(undefined4 *)((int)this + 0xc) = 0;
    return;
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + param_1;
  fVar3 = (float10)*(int *)((int)this + 0xc);
  if (*(int *)((int)this + 0xc) < 0) {
    fVar3 = fVar3 + (float10)4.2949673e+09;
  }
  puVar1 = *(undefined4 **)((int)this + 0x10);
  fsin(fVar3 * (float10)0.01);
  if (puVar1 != *(undefined4 **)((int)this + 0x14)) {
    do {
      puVar1[4] = puVar1[4] + param_1;
      if ((uint *)puVar1[6] == (uint *)0x0) {
        uVar2 = 5000;
LAB_00e30a26: ;
        if ((uint)puVar1[4] < uVar2) goto LAB_00e30a46;
        FUN_00e2f480(puVar1);
        puVar1 = erase_36b210((void *)((int)this + 0x10),puVar1);
      }
      else {
        uVar2 = *(uint *)puVar1[6];
        if (uVar2 != 0xffffffff) goto LAB_00e30a26;
LAB_00e30a46: ;
        FUN_00e2f3f0(puVar1);
        puVar1 = puVar1 + 7;
      }
    } while (puVar1 != *(undefined4 **)((int)this + 0x14));
  }
  return;
}

// FUN_00e30a60 @ 0x00e30a60 (SporeApp(V2).c:1619000) [ci_lift, unknown_ret]
undefined4 FUN_00e30a60_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *local_8;
  
  piVar7 = *(int **)((int)this + 0x10);
  if (piVar7 != *(int **)((int)this + 0x14)) {
    piVar6 = piVar7 + 7;
    local_8 = piVar7;
    do {
      if ((*piVar7 == param_1) || (piVar6[-4] == param_1)) {
        FUN_00e2f480(piVar7);
        piVar1 = *(int **)((int)this + 0x14);
        if (piVar6 < piVar1) {
          piVar2 = piVar6;
          piVar5 = piVar6 + -7;
          do {
            piVar3 = piVar2 + 7;
            piVar7 = piVar5;
            for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
              *piVar7 = *piVar2;
              piVar2 = piVar2 + 1;
              piVar7 = piVar7 + 1;
            }
            piVar2 = piVar3;
            piVar5 = piVar5 + 7;
            piVar7 = local_8;
          } while (piVar3 != piVar1);
        }
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -0x1c;
      }
      else {
        piVar7 = piVar7 + 7;
        piVar6 = piVar6 + 7;
        local_8 = piVar7;
      }
    } while (piVar7 != *(int **)((int)this + 0x14));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e30ae0 @ 0x00e30ae0 (SporeApp(V2).c:1619050)
void FUN_00e30ae0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_8;
  
  puVar7 = *(undefined4 **)((int)this + 0x10);
  if (puVar7 != *(undefined4 **)((int)this + 0x14)) {
    puVar6 = puVar7 + 7;
    local_8 = puVar7;
    do {
      if (puVar6[-5] == param_1) {
        FUN_00e2f480(puVar7);
        puVar1 = *(undefined4 **)((int)this + 0x14);
        if (puVar6 < puVar1) {
          puVar2 = puVar6;
          puVar5 = puVar6 + -7;
          do {
            puVar3 = puVar2 + 7;
            puVar7 = puVar5;
            for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar7 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar7 = puVar7 + 1;
            }
            puVar2 = puVar3;
            puVar5 = puVar5 + 7;
            puVar7 = local_8;
          } while (puVar3 != puVar1);
        }
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -0x1c;
      }
      else {
        puVar7 = puVar7 + 7;
        puVar6 = puVar6 + 7;
        local_8 = puVar7;
      }
    } while (puVar7 != *(undefined4 **)((int)this + 0x14));
  }
  return;
}

// FUN_00e30b60 @ 0x00e30b60 (SporeApp(V2).c:1619100) [frame, vcall_this]
int FUN_00e30b60(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FARR(int, [2], 0x24)
#define local_1c GHIDRA_FVAR(undefined1, 0x1c)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00a3b2c0(this,local_24,param_1);
  if (local_24[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_24[0] + 4;
  }
  local_14 = *param_1;
  local_10 = local_24[0];
  local_8 = local_1c;
  local_c = (int *)0x0;
  local_4 = (int *)0x0;
  FUN_00e2ff50(this,local_24,&local_14);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return local_24[0] + 4;
}
#undef local_24
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e30c00 @ 0x00e30c00 (SporeApp(V2).c:1619132) [frame]
void FUN_00e30c00(void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 7;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      return;
    }
  }
  else {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00e30790(param_1,puVar1,&local_1c);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e30c60 @ 0x00e30c60 (SporeApp(V2).c:1619173)
undefined4 * FUN_00e30c60(undefined4 *param_1)
{
  FUN_00b5b960(param_1);
  param_1[7] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_014818d0;
  param_1[1] = &PTR_LAB_014818c8;
  param_1[7] = &PTR_LAB_014818b8;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  FUN_00ca09f0(param_1 + 9,0);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x28] = 0;
  return param_1;
}

// FUN_00e30d20 @ 0x00e30d20 (SporeApp(V2).c:1619218) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00e30d20_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int *piVar2;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = param_1;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x1c,"UI/AssetDiscoveryCard",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_FUN_01481850;
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    piVar2[5] = 0;
    piVar2[6] = 0;
  }
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00e2f6e0((int)piVar2);
  puVar1 = (undefined4 *)param_1[0xf];
  if (puVar1 + 1 == (undefined4 *)param_1[0x11]) {
    FUN_00e30010(param_1 + 9,(int *)&local_4);
  }
  else {
    param_1[0xf] = (int)(puVar1 + 1);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = piVar2;
      if (piVar2 == (int *)0x0) {
        return GHIDRA_UNKNOWN_RET;
      }
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00e30dc0 @ 0x00e30dc0 (SporeApp(V2).c:1619266)
void FUN_00e30dc0(int param_1)
{
  int *piVar1;
  
  FUN_00d73090((void *)(param_1 + 0x10),*(undefined4 **)(param_1 + 0x10),
               *(undefined4 **)(param_1 + 0x14));
  FUN_00e308d0(*(int *)(param_1 + 0x28),*(uint *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x30) = 0;
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x48),*(int *)(param_1 + 0x4c),
                 *(uint *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
  }
  return;
}

// FUN_00e30e20 @ 0x00e30e20 (SporeApp(V2).c:1619286) [ci_lift, frame, vcall_this]
void FUN_00e30e20_ghidra(void *this, int param_1, int *param_2, uint param_3, uint param_4_, int param_5)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_4 = (undefined1)param_4_;
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar2 = param_2;
  piVar5 = *(int **)((int)this + 0x10);
  piVar6 = *(int **)((int)this + 0x14);
  piVar4 = piVar5;
  if (piVar6 != piVar5) {
    do {
      if ((*piVar4 == param_1) && (piVar4[1] == param_5)) break;
      piVar4 = piVar4 + 7;
    } while (piVar4 != piVar6);
    if (piVar6 != piVar4) {
      piVar4[4] = 0;
      return;
    }
  }
  piVar4 = (int *)0x0;
  if (param_2 != (int *)0x0) {
    piVar5 = (int *)FUN_00e2e8a0(piVar5,piVar6,(int)param_2,0);
    if (piVar6 != piVar5) {
      piVar4 = piVar5;
    }
  }
  FUN_00e30c00((void *)((int)this + 0x10));
  iVar1 = *(int *)((int)this + 0x14);
  *(int *)(iVar1 + -0x1c) = param_1;
  *(int *)(iVar1 + -0x18) = param_5;
  *(uint *)(iVar1 + -0x14) = param_3;
  *(int **)(iVar1 + -0x10) = piVar2;
  if (piVar4 == (int *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = piVar4[4];
  }
  *(undefined1 *)(iVar1 + -8) = param_4;
  *(undefined4 *)(iVar1 + -4) = 0;
  *(int *)(iVar1 + -0xc) = iVar8;
  param_2 = (int *)0x0;
  FUN_00a3b2c0((void *)((int)this + 0x24),local_8,&param_3);
  if (*(int *)(*(int *)((int)this + 0x28) + *(int *)((int)this + 0x2c) * 4) == local_8[0]) {
    piVar6 = (int *)PropertyManager();
    piVar5 = param_2;
    if (param_2 != (int *)0x0) {
      param_2 = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    cVar3 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), param_3,0x689fa1a,&param_2);
    if (cVar3 != '\0') {
      puVar7 = (undefined4 *)FUN_00e30b60((void *)((int)this + 0x24),&param_3);
      *puVar7 = 5000;
      piVar5 = (int *)FUN_0082f630();
      FUN_00b5f950(puVar7 + 1,piVar5);
      *(undefined1 *)(puVar7 + 2) = 0;
      FUN_00ac9480(puVar7 + 3,(int *)&param_2);
      FUN_00e2fcb0(this,puVar7);
      *(undefined4 **)(iVar1 + -4) = puVar7;
    }
  }
  else {
    *(int *)(iVar1 + -4) = local_8[0] + 4;
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  return;
}
#undef local_8

// FUN_00e30f90 @ 0x00e30f90 (SporeApp(V2).c:1619368)
void FUN_00e30f90(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01481940;
  param_1[2] = &PTR_LAB_01481938;
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    param_1[0x11] = 0;
    FUN_00571db0(piVar1,param_1[0x12],param_1[0x13],param_1[0x14],param_1[0x15]);
  }
  FUN_00e308d0(param_1[10],param_1[0xb]);
  param_1[0xc] = 0;
  if (1 < (uint)param_1[0xb]) {
    FUN_00f47380(param_1[10]);
  }
  iVar2 = param_1[4];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00e31030 @ 0x00e31030 (SporeApp(V2).c:1619397)
void FUN_00e31030(void *this, int param_1, uint param_2, uint param_3_, int param_4)
{
  undefined1 param_3 = (undefined1)param_3_;
  FUN_00e30e20(this,param_1,(int *)0x0,param_2,param_3,param_4);
  return;
}

// FUN_00e31050 @ 0x00e31050 (SporeApp(V2).c:1619406) [ci_lift, unknown_ret]
undefined4 FUN_00e31050_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_01481940;
  param_1[2] = &PTR_LAB_01481938;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0x40000000;
  param_1[0xb] = 1;
  param_1[10] = &DAT_0154df28;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e310c0 @ 0x00e310c0 (SporeApp(V2).c:1619433)
undefined4 * FUN_00e310c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e30f90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e31100 @ 0x00e31100 (SporeApp(V2).c:1619445)
undefined4 FUN_00e31100(void)
{
  return 0;
}

// FUN_00e31110 @ 0x00e31110 (SporeApp(V2).c:1619453)
undefined4 FUN_00e31110(int param_1)
{
  if (1.0 <= *(float *)(param_1 + 0x68)) {
    return 1;
  }
  return 0;
}

// FUN_00e31130 @ 0x00e31130 (SporeApp(V2).c:1619464) [vcall_this]
void FUN_00e31130(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x00e31155. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00e31160 @ 0x00e31160 (SporeApp(V2).c:1619485)
void FUN_00e31160(void *this, undefined4 param_1)
{
  if (*(void **)((int)this + 0xc) != (void *)0x0) {
    FUN_00810590(*(void **)((int)this + 0xc),param_1);
    return;
  }
  return;
}

// FUN_00e31170 @ 0x00e31170 (SporeApp(V2).c:1619497)
undefined4 FUN_00e31170(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar1 = FUN_00810070(*(int *)(param_1 + 0xc));
    if ((char)uVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00e31190 @ 0x00e31190 (SporeApp(V2).c:1619513) [vcall_this]
void FUN_00e31190(int param_1)
{
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x7c))((void *)(*(int *)(param_1 + 0xa4)), 1,1);
  return;
}

// FUN_00e311b0 @ 0x00e311b0 (SporeApp(V2).c:1619522) [vcall_this]
void FUN_00e311b0(void *this, int param_1)
{
  if (param_1 == 2) {
    (**(code **)(**(int **)((int)this + 0x9c) + 0x14))((void *)(*(int *)((int)this + 0x9c)), 2);
                    // WARNING: Could not recover jumptable at 0x00e31209. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0xa0) + 0x14))((void *)(*(int *)((int)this + 0xa0)));
    return;
  }
  if (param_1 == 3) {
    (**(code **)(**(int **)((int)this + 0x9c) + 0x14))((void *)(*(int *)((int)this + 0x9c)), 3);
                    // WARNING: Could not recover jumptable at 0x00e311e4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0xa0) + 0x14))((void *)(*(int *)((int)this + 0xa0)));
    return;
  }
  return;
}

// FUN_00e31210 @ 0x00e31210 (SporeApp(V2).c:1619544)
undefined4 FUN_00e31210(int param_1)
{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                  *(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x14));
}

// FUN_00e31220 @ 0x00e31220 (SporeApp(V2).c:1619553) [ci_lift, vcall_unknown_this]
void FUN_00e31220_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01481960;
  param_1[1] = &PTR_LAB_01481950;
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  iVar1 = param_1[4];
  if ((iVar1 != 0) && (iVar1 != param_1[8])) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00e31320 @ 0x00e31320 (SporeApp(V2).c:1619604) [ci_lift, unknown_ret]
undefined4 FUN_00e31320_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01481960;
  param_1[1] = &PTR_LAB_01481950;
  param_1[3] = 0;
  puVar1 = param_1 + 10;
  param_1[8] = puVar1;
  param_1[5] = puVar1;
  param_1[4] = puVar1;
  param_1[6] = param_1 + 0x1a;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e313a0 @ 0x00e313a0 (SporeApp(V2).c:1619636)
undefined4 * FUN_00e313a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e31220(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e313c0 @ 0x00e313c0 (SporeApp(V2).c:1619648) [ci_lift, vcall_this, vcall_this_var]
void FUN_00e313c0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  code *pcVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = param_1;
  if (*(char *)((int)this + 0x7c) == '\0') {
    if (1.0 <= *(float *)((int)this + 0x68)) {
      (**(code **)(**(int **)((int)this + 0x88) + 0x7c))((void *)(*(int *)((int)this + 0x88)), 1,1);
      (**(code **)(**(int **)((int)this + 0x90) + 0x7c))((void *)(*(int *)((int)this + 0x90)), 1,1);
      (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)), 1,1);
      return;
    }
    pfVar1 = *(float **)((int)this + 0x14);
    pfVar7 = *(float **)((int)this + 0x10);
    pfVar4 = pfVar7;
    for (; pfVar7 != pfVar1; pfVar7 = pfVar7 + 2) {
      pfVar6 = pfVar4 + 2;
      param_1 = pfVar4[1] * fVar8;
      pfVar2 = &param_1;
      if (*pfVar7 <= pfVar4[1] * fVar8) {
        pfVar2 = pfVar7;
      }
      fVar9 = *pfVar2;
      *(float *)((int)this + 0x68) = fVar9 + *(float *)((int)this + 0x68);
      fVar9 = *pfVar7 - fVar9;
      *pfVar7 = fVar9;
      if (fVar9 <= 0.0) {
        pfVar2 = *(float **)((int)this + 0x14);
        pfVar3 = pfVar6;
        if (pfVar6 < pfVar2) {
          do {
            *pfVar4 = *pfVar3;
            pfVar4[1] = pfVar3[1];
            pfVar3 = pfVar3 + 2;
            pfVar4 = pfVar4 + 2;
          } while (pfVar3 != pfVar2);
        }
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -8;
      }
      pfVar4 = pfVar6;
    }
    if (*(float *)((int)this + 0x68) <= 0.0) {
      return;
    }
    pcVar5 = *(code **)(**(int **)((int)this + 0x94) + 0x7c);
  }
  else {
    fVar8 = *(float *)((int)this + 0x68) - param_1 * 0.4;
    *(float *)((int)this + 0x68) = fVar8;
    if (fVar8 <= 0.0) {
      *(undefined1 *)((int)this + 0x7c) = 0;
      *(undefined4 *)((int)this + 0x68) = 0;
    }
    pcVar5 = *(code **)(**(int **)((int)this + 0x94) + 0x7c);
    if (*(float *)((int)this + 0x68) <= 0.0) {
      (*pcVar5)((void *)(*(int *)((int)this + 0x94)), 1,0);
      return;
    }
  }
  (*pcVar5)((void *)(*(int *)((int)this + 0x94)), 1,1);
  (**(code **)(**(int **)((int)this + 0x94) + 0x68))
            ((void *)(*(int *)((int)this + 0x94)), (*(float *)((int)this + 0x74) - *(float *)((int)this + 0x6c)) *
             *(float *)((int)this + 0x68),
             *(float *)((int)this + 0x78) - *(float *)((int)this + 0x70));
  return;
}

// FUN_00e31550 @ 0x00e31550 (SporeApp(V2).c:1619726) [vcall_this]
void FUN_00e31550(int param_1)
{
  (**(code **)(**(int **)(param_1 + 0x84) + 0x7c))((void *)(*(int *)(param_1 + 0x84)), 1,1);
  (**(code **)(**(int **)(param_1 + 0x88) + 0x7c))((void *)(*(int *)(param_1 + 0x88)), 1,0);
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x7c))((void *)(*(int *)(param_1 + 0x8c)), 1,0);
  (**(code **)(**(int **)(param_1 + 0x90) + 0x7c))((void *)(*(int *)(param_1 + 0x90)), 1,0);
  (**(code **)(**(int **)(param_1 + 0x94) + 0x7c))((void *)(*(int *)(param_1 + 0x94)), 1,0);
  (**(code **)(**(int **)(param_1 + 0x98) + 0x7c))((void *)(*(int *)(param_1 + 0x98)), 1,0);
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x7c))((void *)(*(int *)(param_1 + 0xa4)), 1,0);
  *(undefined4 *)(param_1 + 0x68) = 0;
  erase_0a5f80((undefined4 *)(param_1 + 0x10),*(undefined4 **)(param_1 + 0x10),
               *(undefined4 **)(param_1 + 0x14));
  *(undefined1 *)(param_1 + 0x7c) = 0;
  return;
}

// FUN_00e315f0 @ 0x00e315f0 (SporeApp(V2).c:1619745) [frame]
void FUN_00e315f0(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 0x14);
  local_8 = param_1;
  local_4 = param_2;
  if (puVar1 < *(undefined4 **)((int)this + 0x18)) {
    *(undefined4 **)((int)this + 0x14) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      return;
    }
  }
  else {
    FUN_00e63d60((void *)((int)this + 0x10),puVar1,&local_8);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00e31650 @ 0x00e31650 (SporeApp(V2).c:1619771)
void FUN_00e31650(int param_1)
{
  erase_0a5f80((void *)(param_1 + 0x10),*(undefined4 **)(param_1 + 0x10),
               *(undefined4 **)(param_1 + 0x14));
  *(undefined1 *)(param_1 + 0x7c) = 1;
  return;
}

// FUN_00e31670 @ 0x00e31670 (SporeApp(V2).c:1619782) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00e31670_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int *)(param_1 + 0xc) == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
    }
    piVar4 = *(int **)(param_1 + 0xc);
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)(param_1 + 0xc) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    local_10[0] = -0x14e49ff1;
    local_10[1] = 0x510a95b;
    local_10[2] = 0x40464100;
    cSPUILayout_Init(*(void **)(param_1 + 0xc),local_10,'\x01',0x3f608b3e);
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),-0x6ab7e545,'\x01');
  piVar3 = *(int **)(param_1 + 0x80);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x80) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x75481ad7,'\x01');
  piVar3 = *(int **)(param_1 + 0x84);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x84) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),-0x4ab7e51f,'\x01');
  piVar3 = *(int **)(param_1 + 0x88);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x88) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),-0x4ab7e516,'\x01');
  piVar3 = *(int **)(param_1 + 0x8c);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x8c) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x55481af3,'\x01');
  piVar3 = *(int **)(param_1 + 0x90);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x90) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),-0x4ab7e4f5,'\x01');
  piVar3 = *(int **)(param_1 + 0x94);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x94) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),-0x2ab7e4eb,'\x01');
  piVar3 = *(int **)(param_1 + 0x98);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x98) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),-0x4ab7e498,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x105a93d);
  }
  piVar4 = *(int **)(param_1 + 0x9c);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x9c) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),-0x2ab7e4a1,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x105a93d);
  }
  piVar4 = *(int **)(param_1 + 0xa0);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0xa0) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),-0x2ab7e48e,'\x01');
  piVar3 = *(int **)(param_1 + 0xa4);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0xa4) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x94) + 0x38))((void *)(*(int *)(param_1 + 0x94)));
  *(undefined4 *)(param_1 + 0x6c) = *puVar2;
  iVar1 = **(int **)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x70) = puVar2[1];
  *(undefined4 *)(param_1 + 0x74) = puVar2[2];
  *(undefined4 *)(param_1 + 0x78) = puVar2[3];
  puVar2 = GetMainWindowArea(local_10);
  (**(code **)(iVar1 + 0x6c))(puVar2);
  (**(code **)(**(int **)(param_1 + 0x80) + 0x94))((void *)(*(int *)(param_1 + 0x80)));
  FUN_00e31550(param_1);
  return;
}
#undef local_10

// FUN_00e319d0 @ 0x00e319d0 (SporeApp(V2).c:1619951)
void FUN_00e319d0(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  
  iVar2 = (param_1 + 1) * 0xa4;
  fVar1 = *(float *)(iVar2 + 0x90 + (int)this);
  *(float *)((int)this + iVar2 + 0x94) =
       (*(float *)(iVar2 + 0x98 + (int)this) - fVar1) * param_2 + fVar1;
  *(undefined1 *)((int)this + 0x24) = 1;
  return;
}

// FUN_00e31a10 @ 0x00e31a10 (SporeApp(V2).c:1619967)
void FUN_00e31a10(void *this, undefined4 param_1)
{
  FUN_00810590((void *)((int)this + 0xc),param_1);
  return;
}

// FUN_00e31a30 @ 0x00e31a30 (SporeApp(V2).c:1619976)
float10 FUN_00e31a30(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  undefined4 local_4;
  
  if (param_2 == 1.4013e-45) {
    local_4 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x1dc);
    param_2 = *(float *)(param_1 + 0x40);
  }
  else {
    local_4 = *(float *)((int)param_2 * 0xa4 + 0x138 + param_1) + *(float *)(param_1 + 0x3c);
    param_2 = *(float *)(param_1 + 0x3c);
  }
  return ABS((float10)param_2 - (float10)local_4) /
         ABS((float10)*(float *)(param_1 + 0x3c) - (float10)*(float *)(param_1 + 0x40));
}

// FUN_00e31a90 @ 0x00e31a90 (SporeApp(V2).c:1619995)
undefined1 FUN_00e31a90(int param_1)
{
  return *(undefined1 *)(param_1 + 0x26);
}

// FUN_00e31aa0 @ 0x00e31aa0 (SporeApp(V2).c:1620003)
uint FUN_00e31aa0(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)((int)this + 0x68);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(char *)(param_1 * 0xa4 + 0x141 + (int)this) != '\0') {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  uVar2 = FUN_007f62c0((void *)((int)this + 0x48),iVar1,param_1 + 0x567c0de);
  if (param_2 == '\0') {
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_007f62c0((void *)((int)this + 0x48),*(int *)((int)this + 0x68),param_1 + 0x567c0c2
                          );
      if ((char)uVar2 == '\0') {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}

// FUN_00e31b20 @ 0x00e31b20 (SporeApp(V2).c:1620032)
void FUN_00e31b20(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x44) = param_1;
  return;
}

// FUN_00e31bb0 @ 0x00e31bb0 (SporeApp(V2).c:1620041)
void FUN_00e31bb0(void *this, int param_1, uint param_2, undefined4 *param_3, undefined4 *param_4)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (-1 < (int)param_2) {
    iVar3 = (param_1 + 1) * 0xa4;
    piVar1 = (int *)(iVar3 + (int)this);
    if (param_2 < (uint)((*(int *)(iVar3 + 4 + (int)this) - *(int *)(iVar3 + (int)this)) / 0x14)) {
      if (0 < (int)param_2) {
        iVar3 = *piVar1;
        *param_3 = *(undefined4 *)(iVar3 + -0x14 + param_2 * 0x14);
        *param_4 = *(undefined4 *)(iVar3 + param_2 * 0x14);
        return;
      }
      if (param_1 == 1) {
        *param_3 = *(undefined4 *)((int)this + 0x40);
        *param_4 = *(undefined4 *)(*piVar1 + param_2 * 0x14);
        return;
      }
      iVar3 = *piVar1;
      *param_3 = *(undefined4 *)((int)this + 0x3c);
      *param_4 = *(undefined4 *)(iVar3 + param_2 * 0x14);
      return;
    }
  }
  if (param_1 == 1) {
    uVar2 = *(undefined4 *)((int)this + 0x40);
    *param_4 = uVar2;
    *param_3 = uVar2;
    return;
  }
  uVar2 = *(undefined4 *)((int)this + 0x3c);
  *param_4 = uVar2;
  *param_3 = uVar2;
  return;
}

// FUN_00e31c90 @ 0x00e31c90 (SporeApp(V2).c:1620084) [vcall_this]
void FUN_00e31c90(int param_1)
{
  (**(code **)(**(int **)(param_1 + 0x1fc) + 0x7c))((void *)(*(int *)(param_1 + 0x1fc)), 1,1);
  return;
}

// FUN_00e31cb0 @ 0x00e31cb0 (SporeApp(V2).c:1620093) [vcall_this]
void FUN_00e31cb0(void *this, undefined4 param_1)
{
  switch(param_1) {
  case 1: ;
                    // WARNING: Could not recover jumptable at 0x00e31d02. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x1f8) + 0x14))((void *)(*(int *)((int)this + 0x1f8)));
    return;
  case 2: ;
                    // WARNING: Could not recover jumptable at 0x00e31d17. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x1f8) + 0x14))((void *)(*(int *)((int)this + 0x1f8)));
    return;
  case 3: ;
                    // WARNING: Could not recover jumptable at 0x00e31ced. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x1f8) + 0x14))((void *)(*(int *)((int)this + 0x1f8)));
    return;
  case 4: ;
                    // WARNING: Could not recover jumptable at 0x00e31cd8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x1f8) + 0x14))((void *)(*(int *)((int)this + 0x1f8)));
    return;
  case 5: ;
                    // WARNING: Could not recover jumptable at 0x00e31d2c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x1f8) + 0x14))((void *)(*(int *)((int)this + 0x1f8)));
    return;
  case 6: ;
                    // WARNING: Could not recover jumptable at 0x00e31d41. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x1f8) + 0x14))((void *)(*(int *)((int)this + 0x1f8)));
    return;
  default: ;
    return;
  }
}

// FUN_00e32160 @ 0x00e32160 (SporeApp(V2).c:1620249) [frame]
void FUN_00e32160(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int *piVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  fVar3 = param_1;
  *(undefined1 *)((int)this + 0x24) = 1;
  local_4 = this;
  FUN_007f6210((void *)((int)this + 0x48),*(int *)((int)this + 0x68),(int)param_1 + 0x567c0c2);
  FUN_007f6210((void *)((int)this + 0x48),*(int *)((int)this + 0x68),(int)fVar3 + 0x567c0de);
  if (fVar3 == 1.4013e-45) {
    fVar5 = *(float *)((int)this + 0x40) - *(float *)((int)this + 0x1dc);
  }
  else {
    fVar5 = *(float *)((int)this + (int)fVar3 * 0xa4 + 0x138) + *(float *)((int)this + 0x3c);
  }
  if (*(int *)((int)this + (int)fVar3 * 0xa4 + 0xa4) !=
      *(int *)((int)this + (int)fVar3 * 0xa4 + 0xa8)) {
    while( true ) {
      iVar2 = *(int *)((int)this + (int)fVar3 * 0xa4 + 0xa8);
      FUN_00e31bb0(this,(int)fVar3,
                   (iVar2 - *(int *)((int)this + (int)fVar3 * 0xa4 + 0xa4)) / 0x14 - 1,&param_1,
                   &local_4);
      if (fVar3 == 1.4013e-45) {
        bVar4 = fVar5 < param_1;
      }
      else {
        bVar4 = param_1 < fVar5;
      }
      if (bVar4) break;
      piVar1 = (int *)((int)this + (int)fVar3 * 0xa4 + 0xa8);
      *piVar1 = *piVar1 + -0x14;
      if (*(int *)((int)this + (int)fVar3 * 0xa4 + 0xa4) ==
          *(int *)((int)this + (int)fVar3 * 0xa4 + 0xa8)) {
        return;
      }
    }
    *(float *)(iVar2 + -0x14) = fVar5;
  }
  return;
}
#undef local_4

// FUN_00e32250 @ 0x00e32250 (SporeApp(V2).c:1620298) [code_label, frame, reloc_const_lab, vcall_this]
void FUN_00e32250(void *this, int param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0xd0);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_00e31b30();
  extern uint LAB_00e31b70();
  extern uint LAB_00e320c0();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined **, 0xc4)
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define local_bc GHIDRA_FARR(undefined4, [4], 0xbc)
#define local_ac GHIDRA_FVAR(ushort, 0xac)
#define local_aa GHIDRA_FVAR(undefined2, 0xaa)
#define local_a8 GHIDRA_FARR(undefined4, [4], 0xa8)
#define local_98 GHIDRA_FVAR(ushort, 0x98)
#define local_96 GHIDRA_FVAR(undefined2, 0x96)
#define local_94 GHIDRA_FARR(undefined4, [4], 0x94)
#define local_84 GHIDRA_FVAR(ushort, 0x84)
#define local_82 GHIDRA_FVAR(undefined2, 0x82)
#define local_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  iVar2 = *(int *)((int)this + param_1 * 0xa4 + 0xa8);
  if (*(int *)((int)this + param_1 * 0xa4 + 0xa4) != iVar2) {
    local_cc = *(float *)((int)this + param_1 * 0xa4 + 0x138);
    *(float *)((int)this + param_1 * 0xa4 + 0x134) = local_cc;
    local_d0 = *(float *)((int)this + param_1 * 0xa4 + 0x13c);
    local_c8 = *(float *)(iVar2 + -8);
    if (local_c8 < 1.5258789e-05) {
      local_c8 = ((1.0 / *(float *)(iVar2 + -4)) /
                 (*(float *)((int)this + 0x40) - *(float *)((int)this + 0x3c))) *
                 ABS(local_d0 - local_cc);
    }
    iVar2 = 0x567c0de;
    if (param_2 == '\0') {
      iVar2 = 0x567c0c2;
    }
    if (param_3 == '\0') {
      local_98 = 0;
      local_96 = 0;
      FUN_00428060(local_a8,&local_cc);
      local_ac = 0;
      local_aa = 0;
      FUN_00428060(local_bc,&local_d0);
      local_84 = 0;
      local_82 = 0;
      FUN_0093dd80(local_94,0x10,0x20,(void *)((int)this + param_1 * 0xa4 + 0xa4),0xa4,0);
      puVar5 = &LAB_00e31b70;
      puVar4 = local_a8;
      puVar3 = local_94;
      puVar1 = BasicFactory_cSPUIBehaviorTimeFunctionSmoothRamp_GetClassNameById(&local_c4,(int)local_c8,0x3f000000,0x3f000000,0,0);
      SPUICreateObjectAnimation(local_80,*(int **)((int)this + 0x68),local_bc,((int)LAB_00e320c0),((int)LAB_00e31b30),(int)puVar1,
                   puVar3,puVar4,(int)puVar5);
      local_c4 = &PTR_FUN_013f63fc;
      if (local_c0 != (int *)0x0) {
        (**(code **)(*local_c0 + 4))((void *)(local_c0));
      }
      if ((local_84 & 4) != 0) {
        FUN_0093db80(local_94,'\0');
      }
      if ((local_ac & 4) != 0) {
        FUN_0093db80(local_bc,'\0');
      }
      if ((local_98 & 4) != 0) {
        FUN_0093db80(local_a8,'\0');
      }
      FUN_007f8d10((void *)((int)this + 0x48),(int)local_80,*(int **)((int)this + 0x68),
                   iVar2 + param_1);
      local_80[0] = &PTR_FUN_013f6400;
      ppuStack_78 = &PTR_FUN_013f63fc;
      if (piStack_74 != (int *)0x0) {
        (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
        return;
      }
    }
    else {
      *(undefined1 *)((int)this + param_1 * 0xa4 + 0x141) = 1;
    }
  }
  return;
}
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_ac
#undef local_aa
#undef local_a8
#undef local_98
#undef local_96
#undef local_94
#undef local_84
#undef local_82
#undef local_80
#undef ppuStack_78
#undef piStack_74

// FUN_00e32460 @ 0x00e32460 (SporeApp(V2).c:1620386)
void FUN_00e32460(void *this, double param_1_, double param_2_, undefined4 param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined1 *)((int)this + 0x24) = 1;
  FUN_00e32160(this,param_1);
  iVar2 = ((int)param_1 + 1) * 0xa4;
  iVar1 = *(int *)(iVar2 + 4 + (int)this);
  piVar3 = (int *)(iVar2 + (int)this);
  if (*piVar3 != iVar1) {
    if (param_2 <= 0.01) {
      param_2 = 0.01;
    }
    *(float *)(iVar1 + -4) = param_2;
    *(undefined4 *)(iVar1 + -8) = param_3;
    piVar3[0x26] = 0;
    FUN_00e32250(this,(int)param_1,'\0','\0');
  }
  return;
}

// FUN_00e324f0 @ 0x00e324f0 (SporeApp(V2).c:1620412) [code_label, vcall_this]
void FUN_00e324f0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00e32553();
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (int)param_1 + 1;
  *(undefined1 *)((int)this + 0x24) = 1;
  *(undefined4 *)((int)this + iVar3 * 0xa4 + 0x98) =
       *(undefined4 *)((int)this + iVar3 * 0xa4 + 0x94);
  FUN_00e32160(this,param_1);
  if (*(float *)((int)this + iVar3 * 0xa4 + 0x98) != 0.0) {
    return;
  }
  piVar2 = (int *)0x0;
  if (param_1 == 1.4013e-45) {
    iVar3 = 0x562c170;
  }
  else {
    if (param_1 != 0.0) goto LAB_00e32553;
    iVar3 = 0x562c1b8;
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),iVar3,'\x01');
LAB_00e32553: ;
  uVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
  if ((uVar1 & 1) != 0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  }
  return;
}

// FUN_00e32580 @ 0x00e32580 (SporeApp(V2).c:1620446) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e32580_ghidra(int *param_1, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x40);
  char param_3 = (char)param_3_;
  undefined4 stack0xffffff88;
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff9c;
  undefined4 stack0xffffffa0;
  undefined4 stack0xffffffb8;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float unaff_EBP;
  float unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  float fVar14;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar5 = param_1 + 3;
  if (param_3 == '\0') {
    piVar5 = cSPUILayout_FindWindowByID(piVar5,0x562bd40,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x108))((void *)(piVar5));
    }
  }
  else {
    param_1[0x1a] = (int)param_1;
    piVar1 = cSPUILayout_FindWindowByID(piVar5,0x562bd40,'\x01');
    (**(code **)(*piVar1 + 0x104))((void *)(piVar1));
    piVar1 = cSPUILayout_FindWindowByID(piVar5,0x563bb08,'\x01');
    piVar2 = (int *)FUN_00e232b0(piVar1);
    piVar1 = (int *)param_1[0x1b];
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[0x1b] = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(piVar5,0x563bb10,'\x01');
    piVar2 = (int *)FUN_00e232b0(piVar1);
    piVar1 = (int *)param_1[0x1c];
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[0x1c] = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(piVar5,0x563bb18,'\x01');
    piVar3 = (int *)FUN_00e232b0(piVar2);
    piVar1 = (int *)param_1[0x1d];
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      param_1[0x1d] = (int)piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    fVar14 = 0.0;
    piVar3 = (int *)&DAT_00000001;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    piVar1 = cSPUILayout_FindWindowByID(piVar5,0x563bb38,'\x01');
    piVar2 = (int *)FUN_00e232b0(piVar1);
    piVar1 = (int *)param_1[0x1e];
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[0x1e] = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(piVar5,0x564eeb8,'\x01');
    piVar2 = (int *)FUN_00e232b0(piVar1);
    piVar1 = (int *)param_1[0x1f];
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[0x1f] = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(piVar5,0x564ee80,'\x01');
    piVar2 = (int *)FUN_00e232b0(piVar1);
    piVar1 = (int *)param_1[0x20];
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[0x20] = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(piVar5,0x563bb50,'\x01');
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fStack_18 = (float)puVar4[1];
    uStack_1c = *puVar4;
    uStack_14 = puVar4[2];
    uStack_10 = puVar4[3];
    piVar1 = param_1;
    (**(code **)(*piVar2 + 0x104))((void *)(piVar2));
    piVar5 = cSPUILayout_FindWindowByID(piVar5,0x562c1a0,'\x01');
    iVar6 = *piVar5;
    (**(code **)(iVar6 + 0x38))();
    (**(code **)(iVar6 + 0x70))();
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    uStack_38 = *puVar4;
    fStack_30 = (float)puVar4[2];
    (**(code **)(*piVar5 + 0x104))((void *)(piVar5));
    iVar6 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    fVar10 = (fStack_24 + fStack_2c) * 0.5;
    fVar11 = ((fStack_34 + fStack_3c) * 0.5 + fVar10) * 0.5;
    fVar9 = (float10)fpatan((float10)(-1.0 / ((fVar10 - fVar11) /
                                             ((fStack_20 + fStack_28) * 0.5 -
                                             (*(float *)(iVar6 + 0xc) + *(float *)(iVar6 + 4)) * 0.5
                                             ))),(float10)1);
    fStack_3c = 0.0;
    uStack_38 = 0;
    fStack_34 = 1.0;
    fStack_18 = (float)fVar9;
    fStack_30 = -fStack_18 - DAT_015a5794;
    FUN_00808230(piVar2,&fStack_3c);
    fStack_30 = DAT_015a5794 + fStack_18;
    fStack_3c = 0.0;
    uStack_38 = 0;
    fStack_34 = 1.0;
    FUN_00808230(piVar5,&fStack_3c);
    fStack_18 = fStack_24 - fStack_2c;
    fVar10 = 0.0;
    (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0xc4))((void *)(piVar3), &stack0xffffffb8,piVar1,fVar11);
    uVar13 = *puVar4;
    (**(code **)(*piVar5 + 0xc0))((void *)(piVar5), &stack0xffffff9c,0,0);
    piVar5 = (int *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5));
    puVar12 = &stack0xffffffa0;
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0xc4))((void *)(piVar5), puVar12,fVar10,uVar13);
    uVar13 = *puVar4;
    (**(code **)(*piVar2 + 0xc0))((void *)(piVar2), &stack0xffffff8c,unaff_EBP,unaff_EDI - fVar14);
    piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    pfVar7 = (float *)(**(code **)(*piVar5 + 0xc4))((void *)(piVar5), &stack0xffffff88,piVar1,uVar13);
    fVar14 = ((pfVar7[1] - fVar10) * (unaff_EBP - ghidra_p2f((void *)(puVar12)))) / (*pfVar7 - ghidra_p2f((void *)(puVar12))) +
             fVar10;
    fVar10 = fVar10 - fVar14;
    param_1[0xc] = (int)unaff_EBP;
    param_1[0xd] = (int)fVar14;
    param_1[0xe] = (int)SQRT((ghidra_p2f((void *)(puVar12)) - unaff_EBP) * (ghidra_p2f((void *)(puVar12)) - unaff_EBP) +
                             fVar10 * fVar10);
    fVar9 = (float10)ghidra_CIacos();
    fVar8 = (float10)DAT_015a5794;
    *(undefined1 *)(param_1 + 9) = 1;
    param_1[0xf] = (int)(float)(fVar8 - fVar9);
    param_1[0x10] = (int)(float)(fVar8 + fVar9);
  }
  *(char *)((int)param_1 + 0x25) = param_3;
                    // WARNING: Could not recover jumptable at 0x00e32b13. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 4))((void *)(param_1));
  return;
}
#undef fStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef uStack_1c
#undef fStack_18
#undef uStack_14
#undef uStack_10

// FUN_00e32c80 @ 0x00e32c80 (SporeApp(V2).c:1620704) [ci_lift, vcall_unknown_this]
void FUN_00e32c80_ghidra(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_014819a8;
  param_1[1] = &PTR_LAB_0148198c;
  if ((int *)param_1[0x7f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7f] + 4))();
  }
  if ((int *)param_1[0x7e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7e] + 4))();
  }
  if ((int *)param_1[0x7d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7d] + 4))();
  }
  if ((int *)param_1[0x7c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7c] + 4))();
  }
  if ((int *)param_1[0x7b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7b] + 4))();
  }
  iVar2 = 1;
  piVar3 = param_1 + 0x7b;
  do {
    if ((int *)piVar3[-1] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[-1] + 4))();
    }
    iVar1 = piVar3[-0x29];
    if ((iVar1 != 0) && (iVar1 != piVar3[-0x25])) {
      FUN_00f47380(iVar1);
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar3 + -0x29;
  } while (-1 < iVar2);
  iVar2 = param_1[0x22];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  FUN_007f8c20(param_1 + 0x12);
  FUN_00811fe0(param_1 + 3);
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00e32de0 @ 0x00e32de0 (SporeApp(V2).c:1620775) [ci_lift, frame, vcall_this, vcall_unknown_this]
uint FUN_00e32de0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  piVar2 = param_1 + 3;
  local_10[0] = -0x1ac66db2;
  local_10[1] = 0x510a95b;
  local_10[2] = 0x40464100;
  uVar3 = cSPUILayout_Init(piVar2,local_10,'\x01',0x3f608b3e);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  FUN_00810090(piVar2,FUN_00e32580,param_1);
  FUN_00e32580(param_1,piVar2,'\x01');
  piVar4 = cSPUILayout_FindWindowByID(piVar2,0x53daa60,'\x01');
  if (piVar4 != (int *)0x0) {
    iVar1 = *piVar4;
    puVar5 = GetMainWindowArea(local_10 + 3);
    (**(code **)(iVar1 + 0x6c))(puVar5);
    (**(code **)(*piVar4 + 0x94))((void *)(piVar4));
  }
  piVar4 = cSPUILayout_FindWindowByID(piVar2,0x53daa70,'\x01');
  piVar6 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x105a93d);
  piVar4 = (int *)param_1[0x7e];
  if (piVar6 != piVar4) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    param_1[0x7e] = (int)piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar6 = cSPUILayout_FindWindowByID(piVar2,0x741ff10a,'\x01');
  piVar2 = (int *)param_1[0x7f];
  piVar4 = piVar6;
  if (piVar6 != piVar2) {
    if (piVar6 != (int *)0x0) {
      piVar4 = (int *)(**(code **)*piVar6)((void *)(piVar6));
    }
    param_1[0x7f] = (int)piVar6;
    if (piVar2 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),*(undefined1 *)((int)param_1 + 0x25));
}
#undef local_10

// FUN_00e32e1f @ 0x00e32e1f (SporeApp(V2).c:1620832) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_00e32e1f_ghidra(void)
{
  undefined4 stack0x00000014;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_ESI;
  void *unaff_EDI;
  
  FUN_00810090(unaff_EDI,FUN_00e32580,unaff_ESI);
  FUN_00e32580(unaff_ESI,unaff_EDI,'\x01');
  piVar2 = cSPUILayout_FindWindowByID(unaff_EDI,0x53daa60,'\x01');
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    GetMainWindowArea((undefined4 *)&stack0x00000014);
    (**(code **)(iVar1 + 0x6c))();
    (**(code **)(*piVar2 + 0x94))((void *)(piVar2));
  }
  piVar2 = cSPUILayout_FindWindowByID(unaff_EDI,0x53daa70,'\x01');
  piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  piVar2 = (int *)unaff_ESI[0x7e];
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    unaff_ESI[0x7e] = (int)piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(unaff_EDI,0x741ff10a,'\x01');
  piVar2 = (int *)unaff_ESI[0x7f];
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    unaff_ESI[0x7f] = (int)piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return *(undefined1 *)((int)unaff_ESI + 0x25);
}

// FUN_00e32f00 @ 0x00e32f00 (SporeApp(V2).c:1620878) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00e32f00_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define apiStack_8 GHIDRA_FARR(int *, [2], 0x8)
  
  if (*(char *)((int)param_1 + 0x26) == '\0') {
    *(undefined1 *)((int)param_1 + 0x24) = 1;
    *(undefined4 *)((int)param_1 + 0x1e0) = *(undefined4 *)((int)param_1 + 0x1dc);
    FUN_00e32160(param_1,1.4013e-45);
    if (*(float *)((int)param_1 + 0x1e0) == 0.0) {
      piVar1 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0xc),0x562c170,'\x01');
      uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
      if ((uVar2 & 1) != 0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
    }
    *(undefined1 *)((int)param_1 + 0x24) = 1;
    *(undefined4 *)((int)param_1 + 0x13c) = *(undefined4 *)((int)param_1 + 0x138);
    FUN_00e32160(param_1,0.0);
    if (*(float *)((int)param_1 + 0x13c) == 0.0) {
      piVar1 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0xc),0x562c1b8,'\x01');
      uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
      if ((uVar2 & 1) != 0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
    }
    iVar4 = -1;
    this = (void *)((int)param_1 + 0xc);
    piVar1 = cSPUILayout_FindWindowByID(this,0x562c170,'\x01');
    FUN_007f6210((void *)((int)param_1 + 0x48),(int)piVar1,iVar4);
    apiStack_8[0] = cSPUILayout_FindWindowByID(this,0x562c1b8,'\x01');
    apiStack_8[1] = cSPUILayout_FindWindowByID(this,0x562c170,'\x01');
    uStack_c = 0;
    do {
      piVar1 = apiStack_8[uStack_c];
      if (piVar1 != (int *)0x0) {
        FUN_007f6210((void *)((int)param_1 + 0x48),(int)piVar1,-1);
        iVar4 = *piVar1;
        uVar2 = (**(code **)(iVar4 + 0x30))();
        (**(code **)(iVar4 + 0x5c))((uVar2 & 0xffffff) - 0x1000000);
      }
      uStack_c = uStack_c + 1;
    } while (uStack_c < 2);
    apiStack_8[0] = cSPUILayout_FindWindowByID(this,0x562c178,'\x01');
    apiStack_8[1] = cSPUILayout_FindWindowByID(this,0x564f020,'\x01');
    uVar2 = 0;
    do {
      piVar1 = apiStack_8[uVar2];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
        iVar4 = *piVar1;
        uVar3 = (**(code **)(iVar4 + 0x30))();
        (**(code **)(iVar4 + 0x5c))((uVar3 & 0xffffff) - 0x1000000);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 2);
    *(undefined1 *)((int)param_1 + 0x24) = 1;
    *(undefined1 *)((int)param_1 + 0x26) = 1;
  }
  return;
}
#undef uStack_c
#undef apiStack_8

// FUN_00e330c0 @ 0x00e330c0 (SporeApp(V2).c:1620948) [vcall_this]
undefined4 * FUN_00e330c0(undefined4 *param_1)
{
  undefined4 *puVar1;
  float fVar2;
  
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014819a8;
  param_1[1] = &PTR_LAB_0148198c;
  cSPUILayout_cSPUILayout(param_1 + 3);
  fVar2 = DAT_015a5794;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0x43c80000;
  param_1[0xb] = 0x43960000;
  param_1[0xc] = param_1[10];
  param_1[0xd] = (float)param_1[0xe] + 300.0;
  param_1[0xe] = 0x42c80000;
  fVar2 = fVar2 + DAT_015a5790;
  param_1[0xf] = DAT_015a5790;
  param_1[0x10] = fVar2;
  param_1[0x11] = 0;
  FUN_007f83e0(param_1 + 0x12);
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x28] = 0;
  puVar1 = param_1 + 0x2f;
  param_1[0x2d] = puVar1;
  param_1[0x2a] = puVar1;
  param_1[0x29] = puVar1;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined1 *)((int)param_1 + 0x141) = 0;
  param_1[0x2b] = param_1 + 0x4d;
  param_1[0x51] = 0;
  puVar1 = param_1 + 0x58;
  param_1[0x56] = puVar1;
  param_1[0x53] = puVar1;
  param_1[0x52] = puVar1;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)((int)param_1 + 0x1e5) = 0;
  param_1[0x54] = param_1 + 0x76;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  (**(code **)(param_1[3] + 4))((void *)(param_1 + 3));
  return param_1;
}

// FUN_00e33250 @ 0x00e33250 (SporeApp(V2).c:1621017)
undefined4 * FUN_00e33250(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e32c80(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e33270 @ 0x00e33270 (SporeApp(V2).c:1621029) [ci_lift, frame, regvars, vcall_this]
uint FUN_00e33270_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  void *this_00;
  bool bVar2;
  float fVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  int unaff_EBP;
  float fVar10;
  undefined4 *puVar11;
  float fVar12;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_2[2] == 0xc) {
    FUN_007f63b0((int)this + 0x48);
    if (((*(float *)((int)this + 0x1dc) + *(float *)((int)this + 0x138) <
          *(float *)((int)this + 0x40) - *(float *)((int)this + 0x3c)) ||
        (*(int *)((int)this + 0x148) == *(int *)((int)this + 0x14c))) ||
       (*(int *)((int)this + 0xa4) == *(int *)((int)this + 0xa8))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (*(char *)((int)this + 0x26) == '\0') {
      if (bVar2) {
        FUN_00e32f00(this);
      }
      if (*(char *)((int)this + 0x26) == '\0') {
        fVar10 = 0.0;
        pcVar9 = (char *)((int)this + 0x140);
        do {
          if (*pcVar9 != '\0') {
            *pcVar9 = '\0';
            FUN_00e324f0(this,fVar10);
          }
          fVar10 = (float)((int)fVar10 + 1);
          pcVar9 = pcVar9 + 0xa4;
        } while ((int)fVar10 < 2);
      }
    }
    if ((*(char *)((int)this + 0x141) != '\0') &&
       (*(float *)((int)this + 0x138) == *(float *)((int)this + 0x13c))) {
      *(undefined1 *)((int)this + 0x141) = 0;
    }
    if ((*(char *)((int)this + 0x1e5) != '\0') &&
       (*(float *)((int)this + 0x1dc) == *(float *)((int)this + 0x1e0))) {
      *(undefined1 *)((int)this + 0x1e5) = 0;
    }
    if (*(char *)((int)this + 0x24) != '\0') {
      piVar7 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x562bd40,'\x01');
      (**(code **)(*piVar7 + 0x90))((void *)(piVar7));
    }
  }
  else if (param_2[2] == 0xd) {
    uVar4 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    if (uVar4 != 0x562bd40) {
      return uVar4 & 0xffffff00;
    }
    this_00 = (void *)param_2[6];
    piVar7 = (int *)((int)this + 0x1ec);
    if (*(int *)((int)this + 0x1ec) == 0) {
      piVar5 = (int *)*piVar7;
      if (piVar5 != (int *)0x0) {
        *piVar7 = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      piVar5 = (int *)FUN_00828e30(this_00,param_1,piVar7);
      FUN_00e31d60(piVar5,*(float *)((int)this + 0x30),*(float *)((int)this + 0x34),
                   *(float *)((int)this + 0x38),0xffffffff,-ghidra_nanf,*(float *)((int)this + 0x3c),
                   *(float *)((int)this + 0x40),*(int *)((int)this + 0x7c),0.1);
      FUN_00828ef0((int)this_00,*piVar7);
    }
    FUN_0095bbc0(this_00,(undefined4 *)*piVar7);
    if (*(char *)((int)this + 0x26) == '\0') {
      fStack_1c = *(float *)((int)this + 0x40);
      uStack_14 = *(undefined4 *)((int)this + 0x70);
      uStack_4 = *(undefined4 *)((int)this + 0x6c);
      fStack_18 = fStack_1c - *(float *)((int)this + 0x1dc);
      fStack_c = *(float *)((int)this + 0x3c);
      piStack_28 = &iStack_20;
      fStack_8 = *(float *)((int)this + 0x138) + fStack_c;
      iStack_20 = 1;
      uStack_10 = 0;
      iStack_24 = 2;
      do {
        iVar8 = *piStack_28 * 0xa4;
        bVar2 = *(float *)(iVar8 + 0x138 + (int)this) != *(float *)(iVar8 + 0x13c + (int)this);
        if (*(int *)((int)this + iVar8 + 0xa4) != *(int *)((int)this + iVar8 + 0xa8)) {
          if ((bVar2) || (*(int *)((int)this + iVar8 + 0x144) == 0)) {
            piVar7 = (int *)((int)this + iVar8 + 0x144);
            piVar5 = (int *)*piVar7;
            if (piVar5 != (int *)0x0) {
              *piVar7 = 0;
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
            if (bVar2) {
              piVar5 = (int *)FUN_0095bc10(this_00,0);
            }
            else {
              piVar5 = (int *)*piVar7;
              if (piVar5 != (int *)0x0) {
                *piVar7 = 0;
                (**(code **)(*piVar5 + 4))((void *)(piVar5));
              }
              piVar5 = (int *)FUN_00828e30(this_00,param_1,piVar7);
            }
            fVar10 = *(float *)(unaff_EBP + 8);
            FUN_00e31d60(piVar5,*(float *)((int)this + 0x30),*(float *)((int)this + 0x34),
                         *(float *)((int)this + 0x38),0xffffffff,-ghidra_nanf,*(float *)(unaff_EBP + 4),
                         fVar10,*(int *)((int)this + 0x78),0.1);
            FUN_00e32b20(piVar5,*(float *)((int)this + 0x30),*(float *)((int)this + 0x34),
                         *(float *)((int)this + 0x38),0xffffffff,0xffffffff,fVar10,
                         *(int *)(unaff_EBP + 0xc));
            FUN_00828ef0((int)this_00,*piVar7);
          }
          puVar11 = *(undefined4 **)((int)this + iVar8 + 0x144);
          if (puVar11 != (undefined4 *)0x0) {
            FUN_0095bbc0(this_00,puVar11);
          }
        }
        piStack_28 = piStack_28 + 4;
        iStack_24 = iStack_24 + -1;
      } while (iStack_24 != 0);
      if (*(int *)((int)this + 0x44) != 0) {
        piVar5 = *(int **)((int)this + 500);
        piVar7 = (int *)((int)this + 500);
        if (piVar5 != (int *)0x0) {
          *piVar7 = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        piVar5 = (int *)FUN_00828e30(this_00,param_1,piVar7);
        fVar10 = *(float *)((int)this + 0x3c);
        fVar1 = *(float *)((int)this + 0x40);
        iVar8 = *(int *)((int)this + 0x44) * 2;
        fVar12 = fVar10;
        if (fVar1 < fVar10) {
          fVar12 = fVar1;
        }
        fVar3 = (float)iVar8;
        if (iVar8 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        puVar11 = (undefined4 *)0x0;
        param_2 = (undefined4 *)0x0;
        fVar10 = (fVar1 - fVar10) / fVar3;
        if (0.0 < fVar3) {
          do {
            FUN_00e32b20(piVar5,*(float *)((int)this + 0x30),*(float *)((int)this + 0x34),
                         *(float *)((int)this + 0x38),0x8f000000,0x8f000000,
                         ghidra_p2f((void *)(param_2)) * fVar10 + fVar12,*(int *)((int)this + 0x74));
            puVar11 = (undefined4 *)ghidra_f2p((ghidra_p2f((void *)(param_2)) + 1.0));
            param_2 = puVar11;
          } while (ghidra_p2f((void *)(puVar11)) < fVar3);
        }
        FUN_00e32b20(piVar5,*(float *)((int)this + 0x30),*(float *)((int)this + 0x34),
                     *(float *)((int)this + 0x38),0x8f000000,0x8f000000,
                     (ghidra_p2f((void *)(puVar11)) * fVar10 + fVar12) - 0.01,*(int *)((int)this + 0x74));
        FUN_00828ef0((int)this_00,*piVar7);
      }
      uVar6 = FUN_0095bbc0(this_00,*(undefined4 **)((int)this + 500));
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    piVar7 = (int *)((int)this + 0x1f0);
    if (*(int *)((int)this + 0x1f0) == 0) {
      piVar5 = FUN_00a16f40(piVar7);
      piVar5 = (int *)FUN_00828e30(this_00,param_1,piVar5);
      FUN_00e31d60(piVar5,*(float *)((int)this + 0x30),*(float *)((int)this + 0x34),
                   *(float *)((int)this + 0x38),0xffffffff,-ghidra_nanf,*(float *)((int)this + 0x3c),
                   *(float *)((int)this + 0x40),*(int *)((int)this + 0x80),0.1);
      FUN_00e31d60(piVar5,*(float *)((int)this + 0x30),*(float *)((int)this + 0x34),
                   *(float *)((int)this + 0x38),0xffffffff,-ghidra_nanf,*(float *)((int)this + 0x3c),
                   *(float *)((int)this + 0x40),*(int *)((int)this + 0x78),0.1);
      FUN_00828ef0((int)this_00,*piVar7);
    }
    uVar6 = FUN_0095bbc0(this_00,(undefined4 *)*piVar7);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  uVar6 = FUN_00950ef0(this,param_1,param_2);
  return uVar6;
}
#undef piStack_28
#undef iStack_24
#undef iStack_20
#undef fStack_1c
#undef fStack_18
#undef uStack_14
#undef uStack_10
#undef fStack_c
#undef fStack_8
#undef uStack_4

// FUN_00e33850 @ 0x00e33850 (SporeApp(V2).c:1621228)
void FUN_00e33850(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 5;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-5];
      puVar2[1] = puVar2[-4];
      puVar2[2] = puVar2[-3];
      puVar2[3] = puVar2[-2];
      puVar2[4] = puVar2[-1];
    }
    void_3bbfb0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -5),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x14;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00e33918;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x14,"Simulator",0);
LAB_00e33918: ;
  puVar3 = (undefined4 *)EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
  }
  uVar4 = EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(param_1,*(undefined4 **)((int)this + 4),puVar3 + 5);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 5;
  return;
}

// FUN_00e33990 @ 0x00e33990 (SporeApp(V2).c:1621293) [vcall_this]
void FUN_00e33990(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  param_1[1] = param_1[1] + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  piVar3 = (int *)param_1[0x28];
  if (piVar3 != (int *)0x0) {
    param_1[0x28] = 0;
                    // WARNING: Could not recover jumptable at 0x00e339f5. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    return;
  }
  return;
}

// FUN_00e33a00 @ 0x00e33a00 (SporeApp(V2).c:1621322) [vcall_this]
undefined4 FUN_00e33a00(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 0x84);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x84) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1f0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1f0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1ec);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1ec) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e33990((undefined4 *)(param_1 + 0x148));
  FUN_00e33990((undefined4 *)(param_1 + 0xa4));
  piVar1 = *(int **)(param_1 + 0x1f8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1f8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1fc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1fc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00810090((void *)(param_1 + 0xc),0,0);
  uVar2 = FUN_00811ad0((void *)(param_1 + 0xc),'\x01');
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00e33ce0 @ 0x00e33ce0 (SporeApp(V2).c:1621465)
void FUN_00e33ce0(int *param_1)
{
  FUN_007f8f00((int)(param_1 + 0x12));
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  FUN_00e33a00((int)param_1);
  FUN_00e32de0(param_1);
  return;
}

// FUN_00e33d70 @ 0x00e33d70 (SporeApp(V2).c:1621479) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e33d70_ghidra(int *param_1)
{
  int *piVar1;
  
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 0xc))(1);
    piVar1 = (int *)param_1[99];
    if (piVar1 != (int *)0x0) {
      param_1[99] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[100] != (int *)0x0) {
    (**(code **)(*(int *)param_1[100] + 0xc))(1);
    piVar1 = (int *)param_1[100];
    if (piVar1 != (int *)0x0) {
      param_1[100] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_005f68a0(param_1);
  return;
}

// FUN_00e33de0 @ 0x00e33de0 (SporeApp(V2).c:1621506)
void FUN_00e33de0(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01481a80;
  param_1[1] = &PTR_LAB_01481a64;
  param_1[2] = &PTR_LAB_01481a54;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  *(undefined1 *)((int)param_1 + 0x4a) = 0;
  return;
}

// FUN_00e33e70 @ 0x00e33e70 (SporeApp(V2).c:1621537) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e33e70_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01481a80;
  param_1[1] = &PTR_LAB_01481a64;
  param_1[2] = &PTR_LAB_01481a54;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if (param_1[0xb] != 0) {
    (**(code **)(*(int *)(param_1[0xb] + 0x10) + 4))((void *)(param_1[0xb] + 0x10));
  }
  puVar1 = (undefined4 *)param_1[10];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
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
  param_1[1] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013ec458;
  return;
}

// FUN_00e33f30 @ 0x00e33f30 (SporeApp(V2).c:1621583) [vcall_this]
void FUN_00e33f30(int param_1)
{
  void *this;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x30);
  *(undefined1 *)(param_1 + 0x48) = 0;
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00401020();
    FUN_005f0a60(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x30);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
                    // WARNING: Could not recover jumptable at 0x00e33f82. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00e33f90 @ 0x00e33f90 (SporeApp(V2).c:1621616) [vcall_this]
void FUN_00e33f90(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 0x49) != '\0') {
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0066bf20(*(int *)(param_1 + 0x28));
      puVar1 = *(undefined4 **)(param_1 + 0x28);
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x28) = 0;
        iVar2 = puVar1[1];
        puVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          puVar1[1] = 1;
          (**(code **)*puVar1)((void *)(puVar1), 1);
        }
      }
    }
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x108))((void *)(*(int *)(param_1 + 0x18)), param_1 + 4);
    }
    piVar3 = *(int **)(param_1 + 0x18);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x1c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x20);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(undefined1 *)(param_1 + 0x49) = 0;
  }
  return;
}

// FUN_00e34020 @ 0x00e34020 (SporeApp(V2).c:1621662) [vcall_this]
void FUN_00e34020(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  wchar_t *pwVar5;
  undefined4 *puVar6;
  
  if (*(char *)(param_1 + 0x49) == '\0') {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),-0xc3923e7,'\x01');
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0x18) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x104))((void *)(*(int *)(param_1 + 0x18)), param_1 + 4);
      FUN_00806bf0(*(int **)(param_1 + 0x18));
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x53d6fe29,'\x01');
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0x1c) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((*(int *)(param_1 + 0x1c) != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
      iVar4 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)));
      if (iVar4 == 0) {
        pwVar5 = L"<Missing>";
      }
      else {
        pwVar5 = (wchar_t *)(**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)));
      }
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x80))((void *)(*(int *)(param_1 + 0x1c)), pwVar5);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x53d6fe2a,'\x01');
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0x20) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((*(int *)(param_1 + 0x20) != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
      iVar4 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x10))((void *)(*(int *)(param_1 + 0x2c)));
      if (iVar4 == 0) {
        pwVar5 = L"<Missing>";
      }
      else {
        pwVar5 = (wchar_t *)(**(code **)(**(int **)(param_1 + 0x2c) + 0x10))((void *)(*(int *)(param_1 + 0x2c)));
      }
      (**(code **)(**(int **)(param_1 + 0x20) + 0x80))((void *)(*(int *)(param_1 + 0x20)), pwVar5);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x5e62a30,'\x01');
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0x24) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013f6b3c,0);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)FUN_0066bd40(puVar6);
    }
    puVar2 = *(undefined4 **)(param_1 + 0x28);
    if (puVar6 != puVar2) {
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = puVar6[1] + 1;
      }
      *(undefined4 **)(param_1 + 0x28) = puVar6;
      if ((puVar2 != (undefined4 *)0x0) &&
         (iVar4 = puVar2[1], puVar2[1] = iVar4 + -1, iVar4 + -1 == 0)) {
        puVar2[1] = 1;
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
    FUN_0066bd80(*(void **)(param_1 + 0x28),*(void **)(param_1 + 0x10));
    *(undefined1 *)(param_1 + 0x49) = 1;
  }
  return;
}

// FUN_00e34220 @ 0x00e34220 (SporeApp(V2).c:1621768)
undefined4 * FUN_00e34220(undefined4 *param_1)
{
  FUN_005f6bd0(param_1);
  *param_1 = &PTR_FUN_01481ab0;
  param_1[1] = &PTR_LAB_01481aa0;
  param_1[3] = &PTR_LAB_01481a98;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  return param_1;
}

// FUN_00e34290 @ 0x00e34290 (SporeApp(V2).c:1621786) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e34290_ghidra(int *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = (int)&PTR_FUN_01481ab0;
  param_1[1] = (int)&PTR_LAB_01481aa0;
  param_1[3] = (int)&PTR_LAB_01481a98;
  if ((int *)param_1[100] != (int *)0x0) {
    (**(code **)(*(int *)param_1[100] + 4))();
  }
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 4))();
  }
  puVar1 = (undefined4 *)param_1[0x62];
  if (puVar1 != (undefined4 *)0x0) {
    if (1 < (int)puVar1[0x10]) {
      puVar1[0x10] = puVar1[0x10] + -1;
      FUN_005f6df0(param_1);
      return;
    }
    (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
  }
  FUN_005f6df0(param_1);
  return;
}

// FUN_00e34310 @ 0x00e34310 (SporeApp(V2).c:1621817) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016ac658
#define DAT_016ac658 (*(float *)GIMG(0x16ac658))
void FUN_00e34310_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  float unaff_retaddr;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  FUN_005f6f40(this,param_1);
  local_3c = (float)param_1;
  if (param_1 < 0) {
    local_3c = local_3c + 4.2949673e+09;
  }
  iVar1 = *(int *)((int)this + 0x118);
  if (iVar1 != 0) {
    FUN_00e20f10(iVar1);
    FUN_004099b0((ushort *)(iVar1 + 8));
  }
  if (*(int *)((int)this + 0x188) != 0) {
    FUN_00e20f10(*(int *)((int)this + 0x188));
    FUN_004099b0((ushort *)(*(int *)((int)this + 0x188) + 8));
  }
  if (*(int *)((int)this + 0x18c) != 0) {
    local_34 = DAT_016ac654;
    local_30 = DAT_016ac658;
    local_36 = 0;
    local_2c = DAT_016ac65c;
    local_38 = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,(undefined4 *)&DAT_016ac630);
    (**(code **)(**(int **)((int)this + 0x18c) + 0x20))((void *)(*(int *)((int)this + 0x18c)), &local_38);
    FUN_007d1ac0(&local_3c,unaff_retaddr);
    (**(code **)(**(int **)((int)this + 0x18c) + 0x18))((void *)(*(int *)((int)this + 0x18c)), &local_3c);
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016ac658
#define DAT_016ac658 (*(undefined4 *)GIMG(0x16ac658))

// FUN_00e34450 @ 0x00e34450 (SporeApp(V2).c:1621862)
undefined4 * FUN_00e34450(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e33e70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e34470 @ 0x00e34470 (SporeApp(V2).c:1621874) [code_label, frame, vcall_this]
void FUN_00e34470(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00e34200();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x10) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[0] = -0xf0e8afd;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  cSPUILayout_Init(*(void **)(param_1 + 0x10),local_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)(param_1 + 0x10),*(int **)(param_1 + 0x14),'\x01',0x5b598fa);
  FUN_00810090(*(void **)(param_1 + 0x10),&LAB_00e34200,param_1);
  FUN_00e34020(param_1);
  return;
}
#undef local_c

// FUN_00e34520 @ 0x00e34520 (SporeApp(V2).c:1621911)
int * FUN_00e34520(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e34290(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e34540 @ 0x00e34540 (SporeApp(V2).c:1621923) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016ac658
#define DAT_016ac658 (*(float *)GIMG(0x16ac658))
void FUN_00e34540_ghidra(void *this, int *param_1, int *param_2, int *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffbc;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  void *this_00;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  *(int *)((int)this + 0x17c) = *param_2;
  *(int *)((int)this + 0x180) = param_2[1];
  *(int *)((int)this + 0x184) = param_2[2];
  FUN_005f2260(this,0);
  FUN_005f4f80(this,param_1,param_3,0,0,1,1,-1);
  puVar7 = *(undefined4 **)((int)this + 0x118);
  if (puVar7 != (undefined4 *)0x0) {
    fVar8 = (float)puVar7[4] + DAT_016ac5f0;
    fVar9 = (float)puVar7[5] + DAT_016ac5f4;
    puVar7[3] = (float)puVar7[3] + DAT_016ac5ec;
    puVar7[4] = fVar8;
    puVar7[5] = fVar9;
    *(ushort *)(puVar7 + 2) = *(ushort *)(puVar7 + 2) | 4;
    *(short *)((int)puVar7 + 10) = *(short *)((int)puVar7 + 10) + 1;
    FUN_00e210b0(puVar7);
  }
  FUN_005f6500(this);
  iVar3 = FUN_00401020();
  piVar4 = (int *)FUN_01137690(iVar3);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  if ((piVar4 != (int *)0x0) &&
     (this_00 = (void *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x29da727), this_00 != (void *)0x0)) {
    FUN_005a2010(this_00,DAT_016ac5ec,DAT_016ac5f0,DAT_016ac5f4,'\x01');
  }
  FUN_00478db0((undefined4 *)((int)this + 0x188),*(int *)(*(int *)((int)this + 0x108) + -4));
  puVar7 = *(undefined4 **)((int)this + 0x188);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_00e210b0(puVar7);
  }
  uVar5 = 0;
  uVar6 = *(int *)((int)this + 0x108) - *(int *)((int)this + 0x104) >> 2;
  if (3 < (int)uVar6) {
    do {
      iVar3 = *(int *)(*(int *)((int)this + 0x104) + uVar5 * 4);
      fVar8 = *(float *)(iVar3 + 0x10) + DAT_016ac5f0;
      fVar9 = *(float *)(iVar3 + 0x14) + DAT_016ac5f4;
      *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) + DAT_016ac5ec;
      *(float *)(iVar3 + 0x10) = fVar8;
      *(float *)(iVar3 + 0x14) = fVar9;
      *(ushort *)(iVar3 + 8) = *(ushort *)(iVar3 + 8) | 4;
      *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
      iVar3 = *(int *)(*(int *)((int)this + 0x104) + 4 + uVar5 * 4);
      fVar8 = *(float *)(iVar3 + 0x10) + DAT_016ac5f0;
      fVar9 = *(float *)(iVar3 + 0x14) + DAT_016ac5f4;
      *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) + DAT_016ac5ec;
      *(float *)(iVar3 + 0x10) = fVar8;
      *(float *)(iVar3 + 0x14) = fVar9;
      *(ushort *)(iVar3 + 8) = *(ushort *)(iVar3 + 8) | 4;
      *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
      iVar3 = *(int *)(*(int *)((int)this + 0x104) + 8 + uVar5 * 4);
      fVar8 = *(float *)(iVar3 + 0x10) + DAT_016ac5f0;
      fVar9 = *(float *)(iVar3 + 0x14) + DAT_016ac5f4;
      *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) + DAT_016ac5ec;
      *(float *)(iVar3 + 0x10) = fVar8;
      *(float *)(iVar3 + 0x14) = fVar9;
      *(ushort *)(iVar3 + 8) = *(ushort *)(iVar3 + 8) | 4;
      *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
      iVar3 = *(int *)(*(int *)((int)this + 0x104) + 0xc + uVar5 * 4);
      fVar8 = *(float *)(iVar3 + 0x10) + DAT_016ac5f0;
      fVar9 = *(float *)(iVar3 + 0x14) + DAT_016ac5f4;
      *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) + DAT_016ac5ec;
      *(float *)(iVar3 + 0x10) = fVar8;
      *(float *)(iVar3 + 0x14) = fVar9;
      *(ushort *)(iVar3 + 8) = *(ushort *)(iVar3 + 8) | 4;
      *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
      uVar5 = uVar5 + 4;
    } while (uVar5 < uVar6 - 3);
  }
  for (; uVar5 < uVar6; uVar5 = uVar5 + 1) {
    iVar3 = *(int *)(*(int *)((int)this + 0x104) + uVar5 * 4);
    fVar8 = *(float *)(iVar3 + 0x10) + DAT_016ac5f0;
    fVar9 = *(float *)(iVar3 + 0x14) + DAT_016ac5f4;
    *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) + DAT_016ac5ec;
    *(float *)(iVar3 + 0x10) = fVar8;
    *(float *)(iVar3 + 0x14) = fVar9;
    *(ushort *)(iVar3 + 8) = *(ushort *)(iVar3 + 8) | 4;
    *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
  }
  piVar4 = (int *)FUN_005f2760((int)this + 0x10);
  if ((piVar4 != (int *)0x0) && (param_4 != 0 || param_5 != 0)) {
    piVar1 = *(int **)((int)this + 0x18c);
    puVar7 = (undefined4 *)((int)this + 0x18c);
    if (piVar1 != (int *)0x0) {
      *puVar7 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar4 + 8))((void *)(piVar4), param_4,param_5,puVar7);
    if (cVar2 != '\0') {
      fStack_34 = (float)DAT_016ac654;
      fStack_30 = DAT_016ac658;
      fStack_2c = (float)DAT_016ac65c;
      uStack_38 = 0.0;
      uStack_28 = 0x3f800000;
      FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016ac630);
      uStack_38 = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_38, 2) + 1,SUB42(uStack_38,0)) | 4);
      fStack_2c = DAT_016ac5f4;
      fStack_34 = DAT_016ac5ec;
      fStack_30 = DAT_016ac5f0;
      (**(code **)(*(int *)*puVar7 + 0x18))((void *)(*puVar7), &uStack_38);
      (**(code **)(*(int *)*puVar7 + 8))((void *)(*puVar7), 0);
    }
  }
  iVar3 = DAT_016ac624;
  if ((piVar4 != (int *)0x0) && (DAT_016ac624 != 0)) {
    piVar1 = *(int **)((int)this + 400);
    puVar7 = (undefined4 *)((int)this + 400);
    if (piVar1 != (int *)0x0) {
      *puVar7 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar4 + 8))((void *)(piVar4), iVar3,0,puVar7);
    if (cVar2 != '\0') {
      uStack_38 = (float)DAT_016ac65c;
      fStack_34 = 1.0;
      FUN_0041cb40(&fStack_30,(undefined4 *)&DAT_016ac630);
      uStack_38 = DAT_016ac5f4;
      (**(code **)(*(int *)*puVar7 + 0x18))((void *)(*puVar7), &stack0xffffffbc);
      (**(code **)(*(int *)*puVar7 + 8))((void *)(*puVar7), 0);
    }
  }
  return;
}
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_016ac658
#define DAT_016ac658 (*(undefined4 *)GIMG(0x16ac658))

// FUN_00e34a00 @ 0x00e34a00 (SporeApp(V2).c:1622069) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00e34a00_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffbc;
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
#define puStack_50 GHIDRA_FVAR(undefined1 *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
  
  if (*(int *)(param_2 + 8) == 0x17) {
    uVar1 = 0;
    if (*(int *)(param_2 + 0xc) == 0x74174c59) {
      uStack_48 = 0xe34ad1;
      piVar2 = (int *)SP_MessageServer();
      uStack_48 = 0;
      uStack_4c = 0;
      puStack_50 = (undefined1 *)0x14ac4938;
      uVar4 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  else {
    uVar1 = *(int *)(param_2 + 8) - 0x18;
    if (((uVar1 == 0) && (*(int *)(param_2 + 0xc) == 0x626c7e8)) &&
       (uVar1 = 0, *(int *)((int)this + 0x28) != 0)) {
      uStack_48 = 0x5b6b834;
      uStack_4c = 0xe34a44;
      piVar2 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0x28) + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x28) + 0x10));
      uVar1 = 0;
      if (piVar2 != (int *)0x0) {
        LOCK();
        UNLOCK();
        uStack_4c = 0xe34a7c;
        iVar3 = (**(code **)(*piVar2 + 0xb8))((void *)(piVar2));
        uStack_4c = 0xe34a83;
        XML_GetIdAttributeIndex_08d0e0(iVar3);
        uStack_4c = 0xe34a93;
        piVar2 = (int *)SP_MessageServer();
        uStack_4c = 0;
        puStack_50 = &stack0xffffffbc;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x68996fb);
        uVar4 = FUN_00421cf0(&puStack_50);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}
#undef puStack_50
#undef uStack_4c
#undef uStack_48

// FUN_00e34af0 @ 0x00e34af0 (SporeApp(V2).c:1622122) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00e34af0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  void *this;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  piVar1 = local_18 + 3;
  piVar2 = local_18;
  uVar4 = *(undefined4 *)(param_1 + 0x38);
  uVar9 = 0;
  puVar8 = (undefined4 *)0x0;
  puVar7 = (undefined4 *)0x0;
  puVar6 = (undefined4 *)0x0;
  uVar5 = *(uint *)(param_1 + 0x3c);
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  FUN_00b3d360();
  FUN_00b7d440(uVar3,uVar4,uVar5,puVar6,puVar7,puVar8,uVar9,piVar2,piVar1);
  if ((local_18[0] != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x194,&DAT_013f6b3c,0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = FUN_00e34220(puVar6);
    }
    this = (void *)FUN_00401020();
    piVar2 = FUN_005f0ca0(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x30);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x30) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00e34540(*(void **)(param_1 + 0x30),local_18,local_18 + 3,*(int **)(param_1 + 0x24),
                 *(int *)(param_1 + 0x40),*(int *)(param_1 + 0x44));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18

// FUN_00e34bd0 @ 0x00e34bd0 (SporeApp(V2).c:1622186) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00e34bd0_ghidra(void *this, int *param_1, int *param_2)
{
  undefined4 stack0xfffffffc;
  int *piVar1;
  int iVar2;
  uint3 extraout_var;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  int *piVar7;
  int *unaff_retaddr;
  undefined4 uVar8;
  undefined4 uVar9;
  
  piVar7 = param_2;
  *(undefined1 *)((int)this + 0x48) = 1;
  piVar3 = *(int **)((int)this + 0x2c);
  if (param_2 != piVar3) {
    if (param_2 != (int *)0x0) {
      (**(code **)param_2[4])((void *)(param_2 + 4));
    }
    *(int **)((int)this + 0x2c) = piVar7;
    if (piVar3 != (int *)0x0) {
      (**(code **)(piVar3[4] + 4))((void *)(piVar3 + 4));
    }
  }
  piVar3 = *(int **)((int)this + 0x14);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x14) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00e34470((int)this);
  param_2 = (int *)0x0;
  piVar1 = (int *)PropertyManager();
  piVar3 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x120b89ce,&param_2);
  if ((char)iVar2 != '\0') {
    FUN_006237d0(&DAT_015a57d0,(int)unaff_retaddr);
    iVar2 = (uint)extraout_var << 8;
  }
  if (piVar7 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(piVar7[4] + 0xc))((void *)(piVar7 + 4), 0x5b6b834);
    iVar2 = 0;
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3));
      puVar4 = (undefined4 *)FUN_00b8d8e0((int)piVar3);
      *(undefined4 *)((int)this + 0x34) = *puVar4;
      *(undefined4 *)((int)this + 0x38) = puVar4[1];
      uVar9 = 0;
      uVar8 = 0x587f7ac7;
      *(undefined4 *)((int)this + 0x3c) = puVar4[2];
      uVar5 = XML_GetIdAttributeIndex_08d0e0((int)piVar3);
      pvVar6 = (void *)FUN_01046fc0();
      iVar2 = FUN_01045190(pvVar6,uVar5,uVar8,uVar9);
      if ((((iVar2 != 0) && (*(void **)((int)this + 0x10) != (void *)0x0)) &&
          (piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x626c7e8,'\x01'),
          piVar7 != (int *)0x0)) &&
         (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x8ed27e7a), piVar7 != (int *)0x0)) {
        (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,1);
      }
      piVar7 = (int *)&stack0xfffffffc;
      pvVar6 = (void *)FUN_00b3d2a0();
      FUN_00bb59b0(pvVar6,piVar3,piVar7);
      FUN_00b3d360();
      uVar5 = FUN_00b7d4f0((undefined4 *)((int)this + 0x34));
      *(char *)((int)this + 0x4a) = (char)uVar5;
      if ((char)uVar5 == '\0') {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00e34af0((int)this);
      }
    }
  }
  if (unaff_retaddr != (int *)0x0) {
    iVar2 = (**(code **)(*unaff_retaddr + 4))((void *)(unaff_retaddr));
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_00e34da0 @ 0x00e34da0 (SporeApp(V2).c:1622278)
void FUN_00e34da0(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (*(char *)(param_1 + 0x4a) == '\0') {
    puVar2 = (undefined4 *)(param_1 + 0x34);
    FUN_00b3d360();
    uVar1 = FUN_00b7d4f0(puVar2);
    *(char *)(param_1 + 0x4a) = (char)uVar1;
    if ((char)uVar1 != '\0') {
      FUN_00e34af0(param_1);
    }
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0066bf70(*(int *)(param_1 + 0x28));
  }
  return;
}

// FUN_00e34e00 @ 0x00e34e00 (SporeApp(V2).c:1622301) [ci_lift, regvars]
void FUN_00e34e00_ghidra(void)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  int *unaff_ESI;
  
  if (((unaff_ESI != (int *)0x0) && (uVar2 = FUN_00b673c0(unaff_ESI), (char)uVar2 != '\0')) &&
     (cVar1 = FUN_00b7c780(), cVar1 == '\0')) {
    iVar3 = FUN_00b3d4d0();
    if ((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) {
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 == &DAT_01654c04) {
        cVar1 = FUN_00b188b0(unaff_ESI);
        if (cVar1 != '\0') {
          return;
        }
        uVar2 = FUN_00b18740(unaff_ESI);
        if (((char)uVar2 != '\0') && (uVar5 = FUN_00b18760(unaff_ESI), (char)uVar5 == '\0')) {
          return;
        }
        uVar2 = FUN_00b187b0(unaff_ESI);
        if ((char)uVar2 != '\0') {
          return;
        }
        uVar2 = FUN_00b18790(unaff_ESI);
        if ((char)uVar2 != '\0') {
          return;
        }
        uVar2 = FUN_00b187f0(unaff_ESI);
        if ((char)uVar2 != '\0') {
          return;
        }
      }
      FUN_00b69990(unaff_ESI);
    }
  }
  return;
}

// FUN_00e34ea0 @ 0x00e34ea0 (SporeApp(V2).c:1622346)
void FUN_00e34ea0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  *(bool *)((int)this + 0x21) = param_1 == '\0';
  return;
}

// FUN_00e34ef0 @ 0x00e34ef0 (SporeApp(V2).c:1622355) [vcall_this]
undefined4 FUN_00e34ef0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3d5c477);
    return uVar1;
  }
  return 0;
}

// FUN_00e34f10 @ 0x00e34f10 (SporeApp(V2).c:1622369) [vcall_this]
undefined4 FUN_00e34f10(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x403df5f);
    return uVar1;
  }
  return 0;
}

// FUN_00e34f40 @ 0x00e34f40 (SporeApp(V2).c:1622383) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 * FUN_00e34f40_ghidra(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  int *piVar4;
  
  FUN_008014a0(param_1);
  piVar4 = (int *)0x0;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_01481c2c;
  param_1[2] = &PTR_LAB_01481c24;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,"UI/CursorAttachment",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e2b8e0(puVar2);
  }
  piVar1 = (int *)param_1[4];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[4] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"UI/CursorAttachment",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e2a640(puVar2);
  }
  piVar1 = (int *)param_1[5];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[5] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"UI/CursorAttachment",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e2c920(puVar2);
  }
  piVar1 = (int *)param_1[6];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[6] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  this = (void *)FUN_0067cab0();
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,&DAT_013f6b3c,0);
  if (puVar2 != (undefined4 *)0x0) {
    piVar4 = FUN_00e079e0(puVar2);
  }
  piVar3 = (int *)param_1[7];
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[7] = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(*(int *)param_1[7] + 0x20))();
  FUN_00802050(this,0x3570021,L"cursor_atk",'\x01',0,0);
  FUN_00802050(this,0x3a204b0,L"cursor-no-opt",'\x01',0,0);
  FUN_00802050(this,0x3febe41,L"cursor-more",'\x01',0,0);
  FUN_00802050(this,0x56e3a22,L"cursor_goodie-hut",'\x01',0,0);
  FUN_00802050(this,0x5d53800,L"cursor-claim-spicemine",'\x01',0,0);
  FUN_00802050(this,0x600cd69,L"cursor-camera-translate",'\x01',0,0);
  FUN_00802050(this,0x600cd6a,L"cursor-camera-aim",'\x01',0,0);
  FUN_00802050(this,0x65245dd,L"cur-planner",'\x01',0,0);
  piVar4 = (int *)SP_MessageServer();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), param_1 + 2,0x3e9a620);
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), param_1 + 2,0x3e9a625);
  }
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  return param_1;
}

// FUN_00e351b0 @ 0x00e351b0 (SporeApp(V2).c:1622491) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e351b0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = param_1 + 2;
  *param_1 = &PTR_FUN_01481c2c;
  *puVar1 = &PTR_LAB_01481c24;
  piVar2 = (int *)SP_MessageServer();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), puVar1,0x3e9a620,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), puVar1,0x3e9a625,0xffffd8f1);
  }
  (**(code **)(*(int *)param_1[6] + 0x24))();
  piVar2 = (int *)param_1[6];
  if (piVar2 != (int *)0x0) {
    param_1[6] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if ((void *)param_1[7] != (void *)0x0) {
    FUN_00e06940((void *)param_1[7],'\x01');
  }
  piVar2 = (int *)param_1[7];
  if (piVar2 != (int *)0x0) {
    param_1[7] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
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
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *puVar1 = &PTR_FUN_013eb394;
  FUN_008014b0(param_1);
  return;
}

// FUN_00e35290 @ 0x00e35290 (SporeApp(V2).c:1622538) [ci_lift]
void FUN_00e35290_ghidra(void *this, int *param_1, float *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  FUN_00e2d6a0(*(void **)((int)this + 0x18),param_1,param_2,(uint)(param_3 == '\0'));
  return;
}

// FUN_00e352b0 @ 0x00e352b0 (SporeApp(V2).c:1622547)
void FUN_00e352b0(int param_1)
{
  FUN_00e2a6c0(*(int **)(param_1 + 0x18));
  return;
}

// FUN_00e352c0 @ 0x00e352c0 (SporeApp(V2).c:1622556) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e352c0_ghidra(int param_1)
{
  bool bVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  
  if (*(char *)(*(int *)(param_1 + 0x10) + 0x44) != '\0') {
    piVar2 = (int *)FUN_00828100(*(int *)(param_1 + 0x10));
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x24))((void *)(*(int *)(param_1 + 0x10)));
    if (*(char *)(param_1 + 0x20) != '\0') {
      iVar3 = FUN_00cf74c0();
      GetThreadPriority_4c08ac(iVar3);
      bVar1 = SP_cInteractableObject_LoadModel();
      if (!bVar1) {
        *(undefined1 *)(param_1 + 0x20) = 0;
        pvVar4 = (void *)FUN_00b3d300();
        pvVar4 = (void *)FUN_00b25c30(pvVar4);
        if (pvVar4 != (void *)0x0) {
          FUN_00bdc4a0(pvVar4,'\x01');
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e35330 @ 0x00e35330 (SporeApp(V2).c:1622587)
undefined4 * FUN_00e35330(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e351b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e35350 @ 0x00e35350 (SporeApp(V2).c:1622599)
void FUN_00e35350(int param_1)
{
  FUN_00e352c0(param_1);
  FUN_00e2a6c0(*(int **)(param_1 + 0x18));
  return;
}

// FUN_00e35370 @ 0x00e35370 (SporeApp(V2).c:1622611) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_016ac66c
#undef _DAT_016ac678
#define _DAT_016ac66c (*(undefined4 *)GIMG(0x16ac66c))
#define _DAT_016ac678 (*(undefined4 *)GIMG(0x16ac678))
undefined4 FUN_00e35370_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  extern uint LAB_00e356f9();
  extern uint LAB_00e35af3();
  extern uint LAB_00e35cdd();
  extern uint LAB_00e36043();
  extern uint LAB_0137e8e0();
  extern uint LAB_013c7910();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  void *pvVar9;
  undefined3 extraout_var;
  uint3 extraout_var_00;
  undefined3 extraout_var_01;
  int *piVar10;
  uint uVar11;
  undefined *puVar12;
  undefined3 extraout_var_02;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  void *pvVar16;
  float *pfVar17;
  int iVar18;
  uint3 extraout_var_03;
  float *pfVar19;
  int iVar20;
  uint3 extraout_var_04;
  uint3 extraout_var_05;
  uint uVar21;
  void *unaff_ESI;
  float fVar22;
  float *pfVar23;
  float *pfVar24;
  int **ppiVar25;
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_4c = param_1;
  if ((*(undefined1 **)((int)param_1 + 0x10))[0x44] != '\0') {
    FUN_00e2b9d0(*(undefined1 **)((int)param_1 + 0x10));
  }
  iVar7 = FUN_00b3d4d0();
  if ((*(int *)(iVar7 + 0x2c) == 1) || (*(int *)(iVar7 + 0x2c) == 2)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  if (*(char *)((int)param_1 + 0x21) == '\0') {
    iVar7 = FUN_00b3d230();
    bVar4 = FUN_00b5ca60(iVar7);
    if ((!bVar4) && (!bVar6)) {
      piVar8 = (int *)FUN_00b3d240();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x34))((void *)(piVar8));
      piStack_40 = piVar8;
      pvVar9 = (void *)FUN_0067cab0();
      cVar5 = FUN_00e09540();
      if (cVar5 == '\0') {
        cVar5 = SP_cUIBanningContent_DoMessage();
        if (cVar5 == '\0') {
          if ((*(char *)((int)param_1 + 0x21) != '\0') ||
             (cVar5 = FUN_00801400((int)pvVar9), cVar5 == '\0')) {
            FUN_00e35350((int)param_1);
            (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x20))((void *)(*(int *)((int)param_1 + 0x1c)));
            uVar11 = FUN_00e077d0(*(void **)((int)param_1 + 0x1c),(int *)0x0);
            return uVar11 & 0xffffff00;
          }
          FUN_00801bb0(pvVar9,0x1002);
          fVar22 = 0.0;
          fStack_48 = 0.0;
          piVar10 = (int *)FUN_00b30d70();
          piStack_2c = piVar10;
          if (piVar10 != (int *)0x0) {
            iVar7 = (**(code **)(*piVar10 + 0x70))((void *)(piVar10));
            if (iVar7 != 0) {
              iVar7 = (**(code **)(*piVar10 + 0x6c))((void *)(piVar10), &LAB_0137e8e0);
              fVar22 = (float)(2 - (uint)(iVar7 != 0));
              fStack_48 = fVar22;
            }
            uVar11 = (**(code **)(*piVar10 + 0xa8))((void *)(piVar10));
            if ((char)uVar11 != '\0') goto LAB_00e3612e;
          }
          iVar7 = FUN_00c9f060(piVar8);
          if (iVar7 != 0) {
            FUN_00e34e00();
            param_1 = local_4c;
          }
          puVar12 = (undefined *)FUN_00b5b800();
          bVar6 = puVar12 == &DAT_01654c04;
          uVar11 = CONCAT31((int3)((uint)puVar12 >> 8),bVar6);
          if (bVar6) {
            iVar7 = FUN_00cf74c0();
            iVar7 = GetThreadPriority_4c08ac(iVar7);
            uVar11 = FUN_00cf0fe0(iVar7);
            if ((char)uVar11 != '\0') {
              FUN_00801bb0(pvVar9,0x600cd69);
              return CONCAT31(extraout_var_02,1);
            }
          }
          if (((pvVar9 == (void *)0x0) || (*(int *)((int)param_1 + 0x10) == 0)) ||
             (*(int *)((int)param_1 + 0x14) == 0)) goto LAB_00e3612e;
          FUN_00ae6740(piVar8);
          bVar4 = false;
          uStack_58 = (void *)(uint)(uint3)uStack_58;
          bVar2 = false;
          bVar1 = bVar4;
          bVar3 = bVar2;
          if (fVar22 == 1.4013e-45) {
            piStack_28 = (int *)0x0;
            piStack_24 = (int *)0x0;
            uStack_20 = 0;
            (**(code **)(*piVar10 + 0x60))((void *)(piVar10), &piStack_28,&LAB_0137e8e0);
            piStack_44 = piStack_28;
            if (piStack_28 != piStack_24) {
              do {
                if ((bVar4) && (GHIDRA_PART(uchar, uStack_58, 3) != '\0')) {
                  bVar1 = true;
                  bVar3 = true;
                  if (bVar2) break;
                }
                iVar7 = FUN_00bd8440(piStack_44);
                if ((bVar4) || (bVar4 = false, *(int *)(iVar7 + 0xb20) == 0)) {
                  bVar4 = true;
                }
                if ((GHIDRA_PART(uchar, uStack_58, 3) != '\0') ||
                   (uStack_58 = (void *)((uint)uStack_58 & 0xffffff), *(int *)(iVar7 + 0xb20) == 1))
                {
                  uStack_58 = (void *)CONCAT13(1,(uint3)uStack_58);
                }
                if ((bVar2) || (bVar2 = false, *(int *)(iVar7 + 0xb1c) != 1)) {
                  bVar2 = true;
                }
                piStack_44 = piStack_44 + 1;
                bVar1 = bVar4;
                bVar3 = bVar2;
              } while (piStack_44 != piStack_24);
            }
            FUN_00ad92d0((int *)&piStack_28);
          }
          if (bVar6) {
            iVar7 = FUN_00cf74c0();
            GetThreadPriority_4c08ac(iVar7);
            bVar4 = SP_cInteractableObject_LoadModel();
            if (bVar4) {
              FUN_00801bb0(pvVar9,0x3febe41);
              FUN_008017f0(pvVar9,(int *)0x0);
              uVar13 = FUN_00e352c0((int)param_1);
              return CONCAT31((int3)((uint)uVar13 >> 8),1);
            }
          }
          fStack_30 = (float)FUN_00ac8960(piVar8);
          piStack_34 = (int *)FUN_00b676e0(piVar8);
          iStack_38 = FUN_00ae6760(piVar8);
          piVar14 = (int *)FUN_00b67720(piVar8);
          piStack_44 = piVar14;
          iStack_3c = FUN_00bd8460(piVar8);
          FUN_01021260();
          piVar15 = (int *)FUN_00e34ef0(piVar8);
          if (piVar15 != (int *)0x0) {
            if (piVar15[0x76] == 2) {
              uVar13 = FUN_00bd8630((int)piVar15);
              bVar4 = true;
              if ((char)uVar13 != '\0') goto LAB_00e356f9;
            }
            else {
LAB_00e356f9: ;
              bVar4 = false;
            }
            FUN_00bd84e0(piVar15);
            if (((fStack_48 == 1.4013e-45) && (GHIDRA_PART(uchar, uStack_58, 3) != '\0')) &&
               (cVar5 = (**(code **)(piVar15[0x40] + 0x58))((void *)(piVar15 + 0x40)), cVar5 == '\0')) {
              if (bVar4) {
                uVar11 = 0x3a204b0;
              }
              else {
                uVar11 = 0x3570021;
              }
              FUN_00801bb0(pvVar9,uVar11);
            }
          }
          piVar8 = (int *)FUN_00cf7d20(piVar8);
          if (piVar8 != (int *)0x0) {
            if ((!bVar6) || (iVar7 = FUN_00cf74c0(), *(char *)(iVar7 + 0x148) == '\0')) {
              pvVar9 = (void *)(**(code **)(*piVar8 + 0x84))((void *)(piVar8));
              fVar22 = local_4c;
              uVar13 = 0;
              if (pvVar9 != (void *)0x0) {
                if (*(char *)(*(int *)((int)local_4c + 0x10) + 0x44) == '\0') {
                  pvVar16 = (void *)FUN_00b3d300();
                  pvVar16 = (void *)FUN_00b25c30(pvVar16);
                  if (pvVar16 != (void *)0x0) {
                    bVar6 = FUN_00bdc4a0(pvVar16,'\0');
                    *(bool *)((int)fVar22 + 0x20) = bVar6;
                  }
                }
                fStack_48 = 0.0;
                piStack_44 = (int *)0x0;
                (**(code **)(**(int **)((int)fVar22 + 0x10) + 0x28))((void *)(*(int *)((int)fVar22 + 0x10)), 0xe9f70df9);
                cVar5 = (**(code **)(*(int *)((int)pvVar9 + 0x120) + 0x58))((void *)((int)pvVar9 + 0x120));
                if (cVar5 != '\0') {
                  *(void **)(*(int *)((int)fVar22 + 0x10) + 0xa8) = pvVar9;
                }
                FUN_00bdde70(pvVar9,*(void **)((int)fVar22 + 0x10));
                piVar10 = (int *)FUN_00828100(*(int *)((int)fVar22 + 0x10));
                fVar22 = 0.0;
                pfVar19 = &fStack_30;
                pfVar24 = &fStack_48;
                pfVar23 = &local_4c;
                pfVar17 = (float *)(**(code **)(*piVar10 + 0x34))((void *)(piVar10));
                FUN_00e2eab0(piVar8 + 0xd,pfVar17,pfVar23,pfVar24,pfVar19,fVar22);
                (**(code **)(*piVar10 + 100))((void *)(piVar10), local_4c,fStack_48);
                (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), 1,1);
                uVar13 = (**(code **)(*(int *)((int)pvVar9 + 0x120) + 0x58))((void *)((int)pvVar9 + 0x120));
                if ((char)uVar13 == '\0') {
                  FUN_00801bb0(unaff_ESI,0x3febe41);
                  uVar13 = FUN_008017f0(unaff_ESI,(int *)0x0);
                }
              }
              return CONCAT31((int3)((uint)uVar13 >> 8),1);
            }
            goto LAB_00e3543a;
          }
          if ((((piVar14 == (int *)0x0) ||
               (cVar5 = (**(code **)(piVar14[0xd] + 0x58))((void *)(piVar14 + 0xd)), cVar5 == '\0')) ||
              (iVar7 = *(int *)(*(int *)((int)local_4c + 0x10) + 0xa8),
              iVar18 = (**(code **)(*piVar14 + 0x84))((void *)(piVar14)), iVar18 != iVar7)) &&
             ((iStack_3c == 0 ||
              (iVar18 = (**(code **)(*(int *)(iStack_3c + 0x70) + 0x58))((void *)(iStack_3c + 0x70)), (char)iVar18 == '\0'))))
          {
            iVar18 = FUN_00e352c0((int)local_4c);
          }
          if (iStack_38 != 0) {
            if (((fStack_48 == 1.4013e-45) &&
                (iVar18 = (**(code **)(*(int *)(iStack_38 + 0x34) + 0x58))((void *)(iStack_38 + 0x34)), (char)iVar18 == '\0'))
               && ((bVar1 || (GHIDRA_PART(uchar, uStack_58, 3) != '\0')))) {
              FUN_00801bb0(pvVar9,0x3570021);
              iVar18 = (uint)extraout_var_03 << 8;
            }
            return CONCAT31((int3)((uint)iVar18 >> 8),1);
          }
          piVar8 = (int *)FUN_00e34f10(piStack_40);
          fVar22 = local_4c;
          if (piVar8 == (int *)0x0) {
            (**(code **)(**(int **)((int)local_4c + 0x1c) + 0x20))((void *)(*(int *)((int)local_4c + 0x1c)));
            FUN_00e077d0(*(void **)((int)fVar22 + 0x1c),(int *)0x0);
          }
          else {
            FUN_00e077d0(*(int **)((int)local_4c + 0x1c),piVar8);
            (**(code **)(**(int **)((int)fVar22 + 0x1c) + 0x1c))((void *)(*(int *)((int)fVar22 + 0x1c)));
            if (fStack_48 == 1.4013e-45) {
              uStack_14 = 0;
              uStack_10 = 0;
              uStack_c = 0;
              (**(code **)(*piVar10 + 0x60))((void *)(piVar10), &uStack_14,&LAB_0137e8e0);
              pfVar19 = (float *)(**(code **)(piVar8[0xd] + 0x2c))((void *)(piVar8 + 0xd));
              fStack_30 = *pfVar19;
              piStack_2c = (int *)ghidra_f2p(pfVar19[1]);
              piStack_28 = (int *)ghidra_f2p(pfVar19[2]);
              iVar7 = (**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
              iVar18 = -1;
              piVar8 = (int *)FUN_00b3d300();
              piVar8 = FUN_00b25fb0(piVar8);
              if (piVar8 != (int *)0x0) {
                iVar18 = (**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
              }
              bVar6 = false;
              bVar1 = false;
              bVar4 = false;
              piVar8 = piStack_1c;
              if (piStack_1c != piStack_18) {
                do {
                  pvVar9 = (void *)FUN_00bd8440(piVar8);
                  if (*(int *)((int)pvVar9 + 0xb1c) != 2) {
                    uVar11 = FUN_00c9e960(pvVar9,&fStack_30);
                    iVar20 = *(int *)((int)pvVar9 + 0xb20);
                    cVar5 = (char)uVar11;
                    if ((bVar6) || (cVar5 != '\0')) {
                      bVar6 = true;
                    }
                    if ((iVar20 == 1) || (iVar20 == 0)) {
                      if ((bVar1) || (bVar1 = false, cVar5 != '\0')) {
                        bVar1 = true;
                      }
                    }
                    else if (iVar20 == 2) {
                      if ((bVar4) || (cVar5 != '\0')) {
                        bVar4 = true;
                      }
                      else {
                        bVar4 = false;
                      }
                    }
                  }
                  piVar8 = piVar8 + 1;
                } while (piVar8 != piStack_18);
              }
              if (iVar7 == -1) {
                if (bVar6) {
                  FUN_00801bb0(uStack_58,0x5d53800);
                  uVar13 = FUN_00ad92d0((int *)&piStack_1c);
                  return CONCAT31((int3)((uint)uVar13 >> 8),1);
                }
              }
              else {
                if (iVar18 == iVar7) goto LAB_00e35af3;
                if (bVar4) {
                  FUN_00801bb0(uStack_58,0x3febe41);
                  uVar13 = FUN_00ad92d0((int *)&piStack_1c);
                  return CONCAT31((int3)((uint)uVar13 >> 8),1);
                }
                if (bVar1) {
                  FUN_00801bb0(uStack_58,0x3570021);
                  uVar13 = FUN_00ad92d0((int *)&piStack_1c);
                  return CONCAT31((int3)((uint)uVar13 >> 8),1);
                }
              }
              FUN_00801bb0(uStack_58,0x3a204b0);
LAB_00e35af3: ;
              uVar13 = FUN_00ad92d0((int *)&piStack_1c);
              return CONCAT31((int3)((uint)uVar13 >> 8),1);
            }
          }
          piVar14 = piStack_34;
          if (((piStack_34 != (int *)0x0) &&
              (puVar12 = (undefined *)FUN_00b5b800(), puVar12 == &DAT_01654c04)) &&
             (fStack_48 == 1.4013e-45)) {
            uStack_14 = 0;
            uStack_10 = 0;
            uStack_c = 0;
            (**(code **)(*piVar10 + 0x60))((void *)(piVar10), &uStack_14,&LAB_0137e8e0);
            pfVar19 = (float *)(**(code **)(piVar14[0xd] + 0x2c))((void *)(piVar14 + 0xd));
            fStack_30 = *pfVar19;
            piStack_2c = (int *)ghidra_f2p(pfVar19[1]);
            piStack_28 = (int *)ghidra_f2p(pfVar19[2]);
            if (piStack_1c != piStack_18) {
              do {
                pvVar9 = (void *)FUN_00bd8440(piStack_1c);
                uVar11 = FUN_00c9e960(pvVar9,&fStack_30);
                piStack_1c = piStack_1c + 1;
              } while (piStack_1c != piStack_18);
              if (((char)uVar11 != '\0') &&
                 (iVar7 = (**(code **)(*piVar14 + 0x58))((void *)(piVar14)), *(char *)(iVar7 + 0x557) == '\0')) {
                uVar11 = 0x56e3a22;
                goto LAB_00e35bd6;
              }
            }
            uVar11 = 0x3a204b0;
LAB_00e35bd6: ;
            FUN_00801bb0(uStack_58,uVar11);
            uVar13 = FUN_00ad92d0((int *)&piStack_1c);
            return CONCAT31((int3)((uint)uVar13 >> 8),1);
          }
          piVar10 = (int *)FUN_00b30d70();
          (**(code **)(*piVar10 + 0x74))((void *)(piVar10));
          piVar10 = (int *)FUN_00b30d70();
          iVar7 = (**(code **)(*piVar10 + 0x70))((void *)(piVar10));
          piVar14 = piStack_40;
          iVar18 = FUN_00b18720(piStack_40);
          piVar10 = piStack_44;
          if (iVar7 < 1) {
            uVar11 = png_get_error_ptr_240dc0((int)pvVar9);
            if (*(int *)((int)local_4c + 0x14) == 0) {
              uVar21 = 0;
            }
            else {
              uVar21 = *(int *)((int)local_4c + 0x14) + 0x78;
            }
            if (uVar11 == uVar21) {
              uVar11 = FUN_008017f0(pvVar9,(int *)0x0);
              return uVar11 & 0xffffff00;
            }
            goto LAB_00e3612e;
          }
          if ((fStack_48 == 1.4013e-45) && ((bVar1 || (GHIDRA_PART(uchar, uStack_58, 3) != '\0')))) {
            if ((piStack_44 == (int *)0x0) ||
               ((cVar5 = (**(code **)(piStack_44[0xd] + 0x58))((void *)(piStack_44 + 0xd)), cVar5 != '\0' ||
                (iVar7 = FUN_008e7f80((int)(piVar10 + 0x48)), iVar7 == 2)))) {
              if ((iVar18 == 0) ||
                 ((cVar5 = (**(code **)(*(int *)(iVar18 + 0x34) + 0x58))((void *)(iVar18 + 0x34)), cVar5 != '\0' ||
                  (iVar7 = FUN_008e7f80(iVar18 + 0x588), iVar7 == 2)))) goto LAB_00e35cdd;
              iVar7 = FUN_00bce5c0(iVar18);
            }
            else {
              iVar7 = (**(code **)(*piVar10 + 0x84))((void *)(piVar10));
            }
            if (iVar7 != 0) {
              pfVar24 = (float *)&DAT_016ac67c;
              pfVar19 = (float *)FUN_00fa0e00(iVar7);
              uVar13 = FUN_0041dd30(pfVar19,pfVar24);
              if ((bVar3) || ((char)uVar13 != '\0')) {
                FUN_00801bb0(pvVar9,0x3570021);
              }
            }
          }
LAB_00e35cdd: ;
          FUN_00cce8f0(piVar14);
          if ((piVar10 == (int *)0x0) ||
             (cVar5 = (**(code **)(piVar10[0xd] + 0x58))((void *)(piVar10 + 0xd)), cVar5 == '\0')) {
            if (fStack_30 != 0.0) {
              if (((bVar1) || (GHIDRA_PART(uchar, uStack_58, 3) != '\0')) &&
                 (*(char *)((int)fStack_30 + 0xb5e) == '\0')) {
                FUN_00801bb0(pvVar9,0x3570021);
              }
              if (*(char *)((int)local_4c + 0xc) == '\0') {
                *(undefined1 *)((int)local_4c + 0xc) = 1;
                piVar8 = (int *)FUN_00b3d240();
                (**(code **)(*piVar8 + 0x38))((void *)(piVar8), &piStack_28,1,DAT_016ac67c,DAT_016ac680,DAT_016ac684);
                uVar13 = FUN_00435e90();
                FUN_00435ed0(0xab355c8f,uVar13);
                piVar8 = (int *)FUN_00b3d240();
                uVar13 = (**(code **)(*piVar8 + 0x60))((void *)(piVar8), 0x37ac469,&iStack_3c,&DAT_016acc38);
                return CONCAT31((int3)((uint)uVar13 >> 8),1);
              }
              goto LAB_00e35f0c;
            }
            piVar14 = (int *)FUN_00b3d240();
            (**(code **)(*piVar14 + 0x38))((void *)(piVar14), &piStack_28,0,DAT_016ac67c,DAT_016ac680,DAT_016ac684);
            uVar13 = FUN_004232c0((float *)&piStack_28,(float *)&DAT_016ac67c);
            if ((((char)uVar13 == '\0') && (piVar10 == (int *)0x0)) &&
               ((iVar18 == 0 && (piVar8 == (int *)0x0)))) {
              ppiVar25 = &piStack_28;
              pvVar16 = (void *)FUN_00b3d350();
              FUN_00b88590(pvVar16,(float *)ppiVar25);
              bVar6 = false;
              if ((_DAT_016ac678 & 1) == 0) {
                _DAT_016ac678 = _DAT_016ac678 | 1;
                DAT_016ac664 = (int *)0x0;
                DAT_016ac668 = (int *)0x0;
                _DAT_016ac66c = 0;
                _atexit((_func_4879 *)&LAB_013c7910);
              }
              (**(code **)(*piStack_2c + 0x5c))((void *)(piStack_2c), &DAT_016ac664);
              iVar7 = 0;
              if (0 < (int)((int)DAT_016ac668 - (int)DAT_016ac664 & 0xfffffffcU)) {
                do {
                  if (bVar6) break;
                  pvVar16 = (void *)FUN_00bd8440(DAT_016ac664 + iVar7);
                  if ((pvVar16 != (void *)0x0) &&
                     (uVar11 = FUN_00c9e960(pvVar16,(float *)&piStack_28), (char)uVar11 != '\0')) {
                    bVar6 = true;
                  }
                  iVar7 = iVar7 + 1;
                } while (iVar7 < (int)DAT_016ac668 - (int)DAT_016ac664 >> 2);
              }
              FUN_00b48e40(&DAT_016ac664,DAT_016ac664,DAT_016ac668);
              FUN_00801bb0(pvVar9,(-(uint)bVar6 & 0xfc5e0b52) + 0x3a204b0);
            }
          }
          *(undefined1 *)((int)local_4c + 0xc) = 0;
LAB_00e35f0c: ;
          return CONCAT31((int3)((uint)local_4c >> 8),1);
        }
        piVar8 = (int *)FUN_00c9f060(piVar8);
        if ((piVar8 != (int *)0x0) && (bVar6 = FUN_00dd18b0(piVar8), bVar6)) {
          FUN_00801bb0(pvVar9,0xf212a38b);
          return CONCAT31(extraout_var_01,1);
        }
      }
      else if (((piVar8 != (int *)0x0) &&
               (piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x17f243b), piVar8 != (int *)0x0)) &&
              (bVar6 = FUN_00e09ad0(piVar8), bVar6)) {
        FUN_00801bb0(pvVar9,0xf6879190);
        return CONCAT31(extraout_var,1);
      }
      FUN_00801bb0(pvVar9,0x5ecbdffd);
      iVar7 = (uint)extraout_var_00 << 8;
LAB_00e3543a: ;
      return CONCAT31((int3)((uint)iVar7 >> 8),1);
    }
  }
  if (*(char *)((int)param_1 + 0x22) == '\0') {
    if ((*(char *)(*(int *)((int)param_1 + 0x10) + 0x44) != '\0') ||
       (cVar5 = FUN_00b7c780(), cVar5 != '\0')) {
      piVar8 = (int *)WindowManager();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x48))((void *)(piVar8), 1);
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      param_1 = local_4c;
      piVar10 = (int *)FUN_00828100(*(int *)((int)local_4c + 0x10));
      if ((piVar10 != (int *)0x0) && (cVar5 = (**(code **)(*piVar10 + 0xf8))((void *)(piVar10), piVar8), cVar5 == '\0')
         ) {
        FUN_00e352c0((int)param_1);
      }
      cVar5 = FUN_00b7c870(piVar8);
      if (cVar5 == '\0') {
        FUN_00b7c810('\x01');
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    pvVar9 = (void *)FUN_0067cab0();
    if (pvVar9 != (void *)0x0) {
      FUN_00801bb0(pvVar9,0x1002);
    }
    (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x20))((void *)(*(int *)((int)param_1 + 0x1c)));
    uVar11 = FUN_00e077d0(*(void **)((int)param_1 + 0x1c),(int *)0x0);
    goto LAB_00e3612e;
  }
  bVar6 = false;
  if (*(int *)((int)param_1 + 0x24) != 0) {
    piVar8 = (int *)FUN_00b3d240();
    piVar8 = (int *)(**(code **)(*piVar8 + 0x34))((void *)(piVar8));
    if (piVar8 != (int *)0x0) {
      piVar10 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0xe89adf71);
      iVar7 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0xe9cb8ba);
      iVar18 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), &LAB_0137e8e0);
      iStack_3c = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x436f315);
      iVar20 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x175cdc9);
      if ((piVar10 == (int *)0x0) || (cVar5 = (**(code **)(*piVar10 + 0x10))((void *)(piVar10)), cVar5 != '\0')) {
        if (iVar7 == 0) {
          if (iVar18 == 0) {
            if (piStack_2c == (int *)0x0) {
              if (iVar20 == 0) goto LAB_00e36043;
              piStack_2c = (int *)(iVar20 + 0x70);
            }
            else {
              piStack_2c = (int *)((int)piStack_2c + 0x34);
            }
          }
          else {
            piStack_2c = (int *)(iVar18 + 0x34);
          }
        }
        else {
          piStack_2c = (int *)(iVar7 + 0x34);
        }
        cVar5 = (**(code **)(*piStack_2c + 0x58))((void *)(piStack_2c));
        if (cVar5 != '\0') {
          bVar6 = true;
        }
      }
    }
  }
LAB_00e36043: ;
  pvVar9 = (void *)FUN_0067cab0();
  uVar11 = 0;
  if (pvVar9 != (void *)0x0) {
    if (!bVar6) {
      FUN_00801bb0(pvVar9,0x1002);
      return (uint)extraout_var_05 << 8;
    }
    FUN_00801bb0(pvVar9,0x648fbf1);
    return (uint)extraout_var_04 << 8;
  }
LAB_00e3612e: ;
  return uVar11 & 0xffffff00;
}
#undef uStack_58
#undef local_4c
#undef fStack_48
#undef piStack_44
#undef piStack_40
#undef iStack_3c
#undef iStack_38
#undef piStack_34
#undef fStack_30
#undef piStack_2c
#undef piStack_28
#undef piStack_24
#undef uStack_20
#undef piStack_1c
#undef piStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef _DAT_016ac66c
#undef _DAT_016ac678

// FUN_00e36150 @ 0x00e36150 (SporeApp(V2).c:1623181) [vcall_this]
undefined4 * FUN_00e36150(void *this, undefined4 param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01481c54;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01481c44;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int **)((int)this + 0x10) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  *(undefined4 *)((int)this + 0x18) = param_4;
  *(undefined4 *)((int)this + 0x14) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x2c) = param_1;
  piVar1 = (int *)FUN_00810570(*(int *)((int)this + 0x10));
  piVar2 = *(int **)((int)this + 0x1c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x1c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x20c,4,"UI/UTFWin/Window",piVar2);
  if (puVar3 != (uint *)0x0) {
    puVar4 = FUN_00962a10(puVar3);
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      goto LAB_00e36218;
    }
  }
  piVar2 = (int *)0x0;
LAB_00e36218: ;
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_008121b0(*(void **)((int)this + 0x10),*(int **)((int)this + 0xc),'\x01',0x5b598fa);
  return this;
}

// FUN_00e36260 @ 0x00e36260 (SporeApp(V2).c:1623244) [ci_lift, vcall_unknown_this]
void FUN_00e36260_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01481c54;
  param_1[1] = &PTR_LAB_01481c44;
  if ((void *)param_1[4] == (void *)0x0) {
    if ((int *)param_1[7] != (int *)0x0) {
      (**(code **)(*(int *)param_1[7] + 0xd8))(param_1[3]);
      (**(code **)(*(int *)param_1[3] + 0x6c))(param_1 + 8);
    }
  }
  else {
    FUN_008121b0((void *)param_1[4],(int *)param_1[7],'\0',0x5b598fa);
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00e36460 @ 0x00e36460 (SporeApp(V2).c:1623274)
undefined4 * FUN_00e36460(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e36260(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e36480 @ 0x00e36480 (SporeApp(V2).c:1623286)
undefined4 * FUN_00e36480(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01481c78;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_0093a560(param_1 + 6,0,'\0');
  FUN_0093a560(param_1 + 0xc,0,'\0');
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return param_1;
}

// FUN_00e364d0 @ 0x00e364d0 (SporeApp(V2).c:1623307) [ci_lift, vcall_unknown_this]
void FUN_00e364d0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01481c78;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00e36500 @ 0x00e36500 (SporeApp(V2).c:1623323) [vcall_this]
void FUN_00e36500(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
                    // WARNING: Could not recover jumptable at 0x00e3653a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e36540 @ 0x00e36540 (SporeApp(V2).c:1623349) [ci_lift, unknown_ret]
undefined4 FUN_00e36540_ghidra(int param_1)
{
  ulonglong uVar1;
  
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (*(int *)(param_1 + 0x18) != 0 || *(int *)(param_1 + 0x1c) != 0)) {
    uVar1 = FUN_0093a5e0((uint *)(param_1 + 0x18));
    if (((int)(uVar1 >> 0x20) != 0) || (*(uint *)(param_1 + 0x48) < (uint)uVar1)) {
      FUN_00810590(*(void **)(param_1 + 0xc),1);
      *(uint *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e365a0 @ 0x00e365a0 (SporeApp(V2).c:1623370) [ci_lift]
void FUN_00e365a0_ghidra(void *this, int *param_1)
{
  ulonglong uVar1;
  
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_00808b20(param_1,*(int **)((int)this + 0x10),'\0');
    if (*(int *)((int)this + 0x30) != 0 || *(int *)((int)this + 0x34) != 0) {
      uVar1 = FUN_0093a5e0((uint *)((int)this + 0x30));
      if (((int)(uVar1 >> 0x20) != 0) || (*(uint *)((int)this + 0x4c) < (uint)uVar1)) {
        FUN_00810590(*(void **)((int)this + 0xc),1);
        *(uint *)((int)this + 0x30) = 0;
        *(undefined4 *)((int)this + 0x34) = 0;
        *(undefined4 *)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = 0;
        return;
      }
    }
    FUN_00571e80((DWORD *)((int)this + 0x18));
  }
  return;
}

// FUN_00e36620 @ 0x00e36620 (SporeApp(V2).c:1623395) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e36620_ghidra(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar1 = FUN_00810070(*(int *)(param_1 + 0xc));
    if ((char)uVar1 != '\0') {
      FUN_00810590(*(void **)(param_1 + 0xc),0);
      return (undefined4)FUN_00571e80((DWORD *)(param_1 + 0x30));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e36650 @ 0x00e36650 (SporeApp(V2).c:1623413)
int * FUN_00e36650(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  
  if (*(void **)((int)this + 0xc) != (void *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),param_1,param_2);
    return piVar1;
  }
  return (int *)0x0;
}
