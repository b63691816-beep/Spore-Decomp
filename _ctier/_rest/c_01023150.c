/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01023150 @ 0x01023150 (SporeApp(V2).c:1931605)
void FUN_01023150(int *param_1)
{
  int iVar1;
  
  FUN_01023030((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_01023180 @ 0x01023180 (SporeApp(V2).c:1931620)
int FUN_01023180(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    do {
      puVar2 = *(undefined4 **)(param_1 + 0xc);
      while (puVar2 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
        puVar1 = (undefined4 *)puVar2[1];
        FUN_00f47380((int)puVar2);
        puVar2 = puVar1;
      }
      param_1 = param_1 + 0x1c;
      param_3 = param_3 + 0x1c;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_010231e0 @ 0x010231e0 (SporeApp(V2).c:1931645)
void FUN_010231e0(uint param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x1c) {
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    while (puVar2 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
      puVar1 = (undefined4 *)puVar2[1];
      FUN_00f47380((int)puVar2);
      puVar2 = puVar1;
    }
  }
  return;
}

// eastl_allocator_c79180 @ 0x01023230 (SporeApp(V2).c:1931665)
void * eastl_allocator_c79180(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      sym_1_c78cf0(param_3,param_1);
    }
    param_1 = param_1 + 0x1c;
    param_3 = (void *)((int)param_3 + 0x1c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_01023270 @ 0x01023270 (SporeApp(V2).c:1931683) [vcall_this]
int * FUN_01023270(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int iVar1;
  
  while( true ) {
    while (iVar1 = (*(code *)param_4)(*param_1,param_3), iVar1 != 0) {
      param_1 = param_1 + 1;
    }
    iVar1 = (*(code *)param_4)(param_3,param_2[-1]);
    while (param_2 = param_2 + -1, iVar1 != 0) {
      iVar1 = (*(code *)param_4)(param_3,param_2[-1]);
    }
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_010232f0 @ 0x010232f0 (SporeApp(V2).c:1931708) [vcall_this]
void FUN_010232f0(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined *puVar7;
  
  FUN_01010c20((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    iVar3 = (*(code *)param_4)(*piVar4,*param_1);
    if (iVar3 != 0) {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar6 = (int *)*piVar4;
      piVar2 = (int *)*param_1;
      if (piVar2 != piVar6) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      piVar6 = piVar1;
      puVar7 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      FUN_0100fee0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar6,puVar7);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  for (uVar5 = (int)param_2 - (int)param_1; 4 < (int)(uVar5 & 0xfffffffc); uVar5 = uVar5 - 4) {
    FUN_01023070(param_1,(int)param_2,param_4);
    param_2 = param_2 + -1;
  }
  return;
}

// FUN_010233e0 @ 0x010233e0 (SporeApp(V2).c:1931758)
int * FUN_010233e0(int *param_1, int param_2, int param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x1c) {
    if ((void *)*param_1 != (void *)0x0) {
      sym_1_c78cf0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x1c;
  }
  return param_1;
}

// FUN_01023420 @ 0x01023420 (SporeApp(V2).c:1931773)
void * FUN_01023420(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_007d0b80(param_3,param_1);
    param_1 = param_1 + 0x1c;
    param_3 = (void *)((int)param_3 + 0x1c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_01023460 @ 0x01023460 (SporeApp(V2).c:1931789)
void * FUN_01023460(int param_1, int param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x1c;
    param_3 = (void *)((int)param_3 + -0x1c);
    FUN_007d0b80(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_01024630 @ 0x01024630 (SporeApp(V2).c:1932536) [ci_lift, frame, vcall_this]
void FUN_01024630_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x30);
  char *pcVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined *_Dst;
  void *pvVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  byte *pbVar11;
  byte *pbVar12;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(char *, 0x2c)
#define local_28 GHIDRA_FVAR(char *, 0x28)
#define local_20 GHIDRA_FVAR(byte *, 0x20)
#define local_1c GHIDRA_FVAR(byte *, 0x1c)
#define local_18 GHIDRA_FVAR(byte *, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar4 = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (iVar4 != 3) {
    if (iVar4 == 1) {
      uVar10 = (**(code **)(*(int *)this + 4))((void *)(this), 1);
      FUN_00841000(*(int **)((int)this + 4),uVar10);
      return;
    }
    FUN_00841000(*(int **)((int)this + 4),"Error: must have two arguments\n");
    return;
  }
  pcVar5 = (char *)EA_ArgScript_cArguments_operator(param_1,1);
  pcVar6 = pcVar5;
  do {
    cVar3 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar3 != '\0');
  pcVar1 = pcVar5 + (int)(pcVar6 + (-(int)pcVar5 - (int)(pcVar5 + 1))) + 1;
  if (pcVar1 < (char *)0x2) {
    local_20 = &_Src_01667bac;
    local_18 = &DAT_01667bad;
  }
  else {
    local_20 = (byte *)DoAllocateBuckets_e68c90((uint)pcVar1,"Simulator",0);
    local_18 = local_20 + (int)pcVar1;
  }
  memcpy(local_20,pcVar5,(size_t)(pcVar5 + (int)(pcVar6 + (-(int)pcVar5 - (int)(pcVar5 + 1)))));
  pbVar11 = local_20 + (int)(pcVar5 + (int)(pcVar6 + (-(int)pcVar5 - (int)(pcVar5 + 1))));
  *pbVar11 = 0;
  local_1c = pbVar11;
  pcVar5 = (char *)EA_ArgScript_cArguments_operator(param_1,2);
  local_30 = (undefined *)0x0;
  local_2c = (char *)0x0;
  local_28 = (char *)0x0;
  pcVar6 = pcVar5;
  do {
    cVar3 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar3 != '\0');
  pcVar1 = pcVar5 + (int)(pcVar6 + (-(int)pcVar5 - (int)(pcVar5 + 1))) + 1;
  if (pcVar1 < (char *)0x2) {
    _Dst = &_Src_01667bac;
    local_28 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar1,"Simulator",0);
    local_28 = pcVar1 + (int)_Dst;
  }
  local_30 = _Dst;
  local_2c = _Dst;
  memcpy(_Dst,pcVar5,(size_t)(pcVar5 + (int)(pcVar6 + (-(int)pcVar5 - (int)(pcVar5 + 1)))));
  pbVar2 = local_20;
  local_2c = pcVar5 + (int)(_Dst + (int)(pcVar6 + (-(int)pcVar5 - (int)(pcVar5 + 1))));
  *local_2c = '\0';
  for (pbVar12 = local_20; pbVar12 < pbVar11; pbVar12 = pbVar12 + 1) {
    iVar4 = tolower((uint)*pbVar12);
    *pbVar12 = (byte)iVar4;
  }
  cVar3 = FUN_00555020((int *)&local_20,"star");
  if (cVar3 == '\0') {
    cVar3 = FUN_00555020((int *)&local_20,"planet");
    if (cVar3 == '\0') {
      pcVar6 = "Error: first argument must be \'star\' or \'planet\'\n";
      goto LAB_0102485d;
    }
    pvVar7 = (void *)FUN_010212a0();
    if (pvVar7 == (void *)0x0) {
      piVar8 = *(int **)((int)this + 4);
      pcVar6 = "Error: must be at a planet\n";
    }
    else {
      if ((*(byte *)((int)pvVar7 + 0x2c) & 1) == 0) {
        puVar9 = FUN_0093c6d0(local_10,&local_30);
        FUN_00b8e3f0(pvVar7,puVar9);
        FUN_00933960(local_10);
        goto LAB_0102486d;
      }
      piVar8 = *(int **)((int)this + 4);
      pcVar6 = "Error: you cannot rename a saved game\n";
    }
  }
  else {
    pvVar7 = (void *)FUN_01021240();
    if (pvVar7 != (void *)0x0) {
      piVar8 = FUN_0093c6d0(local_10,&local_30);
      FUN_00bba4b0(pvVar7,piVar8);
      if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
        FUN_00f47380(local_10[0]);
      }
      goto LAB_0102486d;
    }
    pcVar6 = "Error: must be at a star\n";
LAB_0102485d: ;
    piVar8 = *(int **)((int)this + 4);
  }
  FUN_00841000(piVar8,pcVar6);
LAB_0102486d: ;
  if ((1 < (int)local_28 - (int)local_30) && (local_30 != (undefined *)0x0)) {
    FUN_00f47380((int)local_30);
  }
  if ((1 < (int)local_18 - (int)pbVar2) && (pbVar2 != (byte *)0x0)) {
    FUN_00f47380((int)pbVar2);
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_010248f0 @ 0x010248f0 (SporeApp(V2).c:1932668)
void FUN_010248f0(uint *param_1)
{
  uint uVar1;
  
  FUN_010231e0(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  return;
}

// FUN_01024920 @ 0x01024920 (SporeApp(V2).c:1932683) [vcall_this]
void FUN_01024920(int *param_1, int *param_2, int param_3, undefined *param_4)
{
  uint uVar1;
  int *piVar2;
  undefined *puVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    puVar3 = param_4;
    piVar2 = FUN_01021180(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    piVar2 = FUN_01023270(param_1,param_2,piVar2,puVar3);
    param_3 = param_3 + -1;
    FUN_01024920(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_010232f0(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_010249c0 @ 0x010249c0 (SporeApp(V2).c:1932714)
void FUN_010249c0(void *param_1, int param_2, int param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      sym_1_c78cf0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x1c);
  }
  return;
}

// FUN_01024df0 @ 0x01024df0 (SporeApp(V2).c:1932916)
void FUN_01024df0(int *param_1, int *param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_01024920(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      insertion_sort_8cdb50(param_1,param_1 + 0x1c,param_3);
      FUN_01022d80(param_1 + 0x1c,param_2,param_3);
      return;
    }
    insertion_sort_8cdb50(param_1,param_2,param_3);
  }
  return;
}

// FUN_01024e60 @ 0x01024e60 (SporeApp(V2).c:1932942)
void FUN_01024e60(void *param_1, void *param_2, int param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x1c)) {
    FUN_007d0b80(param_1,param_3);
  }
  return;
}

// FUN_01024e90 @ 0x01024e90 (SporeApp(V2).c:1932953)
void FUN_01024e90(void *this, uint param_1)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x1c) < param_1) {
    if (param_1 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)DoAllocateBuckets_e68c90(param_1 * 0x1c,"Simulator",0);
    }
    iVar1 = *(int *)this;
    iVar2 = *(int *)((int)this + 4);
    eastl_allocator_c79180(iVar1,iVar2,pvVar3);
    FUN_01023180(iVar1,iVar2,(int)pvVar3);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = pvVar3;
    *(void **)((int)this + 4) =
         (void *)((int)pvVar3 + ((*(int *)((int)this + 4) - iVar1) / 0x1c) * 0x1c);
    *(void **)((int)this + 8) = (void *)((int)pvVar3 + param_1 * 0x1c);
  }
  return;
}

// FUN_01024f70 @ 0x01024f70 (SporeApp(V2).c:1932986)
void * FUN_01024f70(void *this, void *param_1, int param_2)
{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = FUN_01023420(param_2,*(int *)((int)this + 4),param_1);
  FUN_010231e0((uint)pvVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)(param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          (param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x1c;
  return param_1;
}

// FUN_01024fd0 @ 0x01024fd0 (SporeApp(V2).c:1933002) [frame]
void FUN_01024fd0(void *this, void *param_1, uint param_2, void *param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  uVar2 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x1c) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
    uVar3 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar3) {
      param_2 = uVar3;
    }
    if (param_2 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)DoAllocateBuckets_e68c90(param_2 * 0x1c,"Simulator",0);
    }
    pvVar4 = param_1;
    iVar1 = *(int *)this;
    param_1 = eastl_allocator_c79180(iVar1,(int)param_1,pvVar5);
    FUN_01023180(iVar1,(int)pvVar4,(int)pvVar5);
    FUN_010249c0(param_1,uVar2,(int)param_3);
    pvVar6 = (void *)((int)param_1 + uVar2 * 0x1c);
    param_1 = *(void **)((int)this + 4);
    param_3 = eastl_allocator_c79180((int)pvVar4,(int)param_1,pvVar6);
    FUN_01023180((int)pvVar4,(int)param_1,(int)pvVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)((int)this + 4) = param_3;
    *(void **)this = pvVar5;
    *(void **)((int)this + 8) = (void *)((int)pvVar5 + param_2 * 0x1c);
  }
  else if (param_2 != 0) {
    sym_1_c78cf0(local_1c,(int)param_3);
    pvVar5 = *(void **)((int)this + 4);
    uVar3 = (*(int *)((int)this + 4) - (int)param_1) / 0x1c;
    if (uVar2 < uVar3) {
      pvVar4 = (void *)((int)pvVar5 + uVar2 * -0x1c);
      FUN_010233e0((int *)&param_3,(int)pvVar4,(int)pvVar5,(int)pvVar5);
      pvVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x1c;
      FUN_01023460((int)param_1,(int)pvVar4,pvVar5);
      pvVar5 = (void *)(uVar2 * 0x1c + (int)pvVar6);
    }
    else {
      FUN_010249c0(pvVar5,uVar2 - uVar3,(int)local_1c);
      pvVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar3) * 0x1c;
      FUN_010233e0((int *)&param_1,(int)param_1,(int)pvVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x1c;
    }
    FUN_01024e60(pvVar6,pvVar5,(int)local_1c);
    sym_1_DoNukeSubtree_12a3b0(local_10);
    return;
  }
  return;
}
#undef local_1c
#undef local_10

// FUN_010255f0 @ 0x010255f0 (SporeApp(V2).c:1933241)
void FUN_010255f0(void *this, uint *param_1, uint *param_2)
{
  uint *this_00;
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  void *local_8;
  int local_4;
  
  this_00 = *(uint **)((int)this + 4);
  if (this_00 != *(uint **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 5;
    }
    if (this_00 != (uint *)0x0) {
      FUN_0050d440(this_00,(int *)(this_00 + -5));
    }
    FUN_00758b20(param_1,(uint *)((int)*(void **)((int)this + 4) + -0x14),*(void **)((int)this + 4))
    ;
    FUN_0050d4e0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)this_00 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_010256a6;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_010256a6: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar2 = memcpy(local_8,*(void **)this,sVar3);
  pvVar2 = (void *)((int)pvVar2 + ((int)sVar3 / 0x14) * 0x14);
  if (pvVar2 != (void *)0x0) {
    FUN_0050d440(pvVar2,(int *)param_2);
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar2 = memcpy((void *)((int)pvVar2 + 0x14),param_1,sVar3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar2 + ((int)sVar3 / 0x14) * 0x14);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x14);
  return;
}

// FUN_01025750 @ 0x01025750 (SporeApp(V2).c:1933298) [frame]
void FUN_01025750(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  void *pvVar1;
  int iVar2;
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  pvVar1 = *(void **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)pvVar1 - iVar2) / 0x1c) < param_1) {
    local_10 = (undefined4 *)0x0;
    local_c = 0;
    local_8 = 0;
    local_18 = &local_18;
    local_14 = local_18;
    FUN_01024fd0(this,pvVar1,param_1 - ((int)pvVar1 - iVar2) / 0x1c,local_1c);
    sym_1_DoNukeSubtree_12a3b0(local_10);
    return;
  }
  FUN_01024f70(this,(void *)(iVar2 + param_1 * 0x1c),(int)pvVar1);
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_01029790 @ 0x01029790 (SporeApp(V2).c:1933349)
undefined ** FUN_01029790(void)
{
  return &PTR_PTR_015b749c;
}

// FUN_010297a0 @ 0x010297a0 (SporeApp(V2).c:1933357) [vcall_this]
undefined4 * FUN_010297a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0149952c;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  *(undefined ***)this = &PTR_LAB_01416f14;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_010299c0 @ 0x010299c0 (SporeApp(V2).c:1933516)
undefined4 FUN_010299c0(void)
{
  int iVar1;
  void *this;
  undefined4 uVar2;
  
  iVar1 = FUN_01002bd0();
  this = (void *)FUN_00a1ad60(iVar1);
  uVar2 = SP_cSPPlayerInventory_GetClassId(this,&DAT_016de624);
  if ((char)uVar2 == '\0') {
    uVar2 = SP_cSPPlayerInventory_GetClassId(this,&DAT_016de630);
    if ((char)uVar2 == '\0') {
      uVar2 = SP_cSPPlayerInventory_GetClassId(this,&DAT_016de63c);
      if ((char)uVar2 == '\0') {
        return 0;
      }
    }
  }
  return 1;
}

// FUN_01029a10 @ 0x01029a10 (SporeApp(V2).c:1933540) [code_label]
uint FUN_01029a10(uint param_1, int param_2)
{
  extern uint LAB_01029a56();
  undefined *puVar1;
  int iVar2;
  void *this;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    puVar1 = &DAT_01654c05;
    if (param_1 != 0xffffffff) {
      iVar2 = FUN_00b3d2a0();
      puVar1 = (undefined *)FUN_00885c90(iVar2);
      if ((undefined *)param_1 != puVar1) {
        this = (void *)FUN_00b3d2a0();
        iVar2 = FUN_00ba9370(this,param_1);
        puVar1 = (undefined *)0x0;
        if (iVar2 != 0) {
          puVar1 = (undefined *)FUN_01021370();
          if ((undefined *)param_2 != puVar1) goto LAB_01029a56;
        }
      }
    }
    return (uint)puVar1 & 0xffffff00;
  }
LAB_01029a56: ;
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_01029a60 @ 0x01029a60 (SporeApp(V2).c:1933571) [code_label, vcall_this]
undefined1 FUN_01029a60(int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_01029acb();
  int iVar1;
  uint uVar2;
  void *this;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  undefined1 uVar6;
  
  if (param_1[0x1c5] != 6) {
    uVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    this = (void *)FUN_00b3d2a0();
    iVar4 = FUN_00ba9370(this,uVar2);
    if ((iVar4 == 0) || (uVar3 = FUN_00c309e0(iVar4), (char)uVar3 != '\0')) {
      param_2 = '\x01';
    }
    else {
      param_2 = '\0';
    }
  }
  iVar4 = FUN_00ffbe50();
  iVar4 = FUN_00a1ad60(iVar4);
  if (param_2 == '\0') {
    iVar1 = param_1[0x151];
    iVar4 = (**(code **)(*(int *)(iVar4 + 0x508) + 0x10))((void *)(iVar4 + 0x508));
    uVar6 = 0;
    if (iVar1 != iVar4) goto LAB_01029acb;
  }
  uVar6 = 1;
LAB_01029acb: ;
  if ((param_1[0x1b2] != 0) &&
     (puVar5 = FUN_00bc96a0((void *)(param_1[0x1b2] + 8),0x10,0), puVar5 != (uint *)0x0)) {
    return 0;
  }
  return uVar6;
}

// FUN_0102a3e0 @ 0x0102a3e0 (SporeApp(V2).c:1934177) [ci_lift, regvars]
#undef _DAT_016de104
#undef _DAT_016de108
#undef _DAT_016de10c
#undef _DAT_016de110
#define _DAT_016de104 (*(undefined4 *)GIMG(0x16de104))
#define _DAT_016de108 (*(undefined4 *)GIMG(0x16de108))
#define _DAT_016de10c (*(undefined4 *)GIMG(0x16de10c))
#define _DAT_016de110 (*(undefined4 *)GIMG(0x16de110))
undefined * FUN_0102a3e0_ghidra(void *this, undefined4 param_1)
{
  undefined4 unaff_retaddr;
  
  if ((_DAT_016de110 & 1) == 0) {
    _DAT_016de110 = _DAT_016de110 | 1;
    _DAT_016de104 = DAT_015b74d0;
    _DAT_016de108 = DAT_015b74d4;
    _DAT_016de10c = DAT_015b74d8;
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    FUN_006a1110(*(int **)((int)this + 8),0x5f89281,&DAT_016de104,unaff_retaddr,param_1);
  }
  return &DAT_016de104;
}
#undef _DAT_016de104
#undef _DAT_016de108
#undef _DAT_016de10c
#undef _DAT_016de110

// FUN_0102a450 @ 0x0102a450 (SporeApp(V2).c:1934196) [frame, vcall_this]
float10 FUN_0102a450(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x61dc1e9,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a4a0 @ 0x0102a4a0 (SporeApp(V2).c:1934217) [frame, vcall_this]
float10 FUN_0102a4a0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x66745ee,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a4f0 @ 0x0102a4f0 (SporeApp(V2).c:1934238) [frame, vcall_this]
float10 FUN_0102a4f0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x66745f2,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a540 @ 0x0102a540 (SporeApp(V2).c:1934259) [frame, vcall_this]
float10 FUN_0102a540(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x66745f6,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a590 @ 0x0102a590 (SporeApp(V2).c:1934280) [frame, vcall_this]
float10 FUN_0102a590(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x679f151,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a5e0 @ 0x0102a5e0 (SporeApp(V2).c:1934301) [frame, vcall_this]
float10 FUN_0102a5e0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x679f157,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a840 @ 0x0102a840 (SporeApp(V2).c:1934436) [vcall_this]
float10 FUN_0102a840(int param_1, undefined4 *param_2)
{
  char cVar1;
  undefined4 uVar2;
  float *pfVar3;
  float local_4;
  
  uVar2 = 0;
  local_4 = 1.0;
  switch((int)(param_2)) {
  case 0x1: ;
    uVar2 = 0x6259d99;
    break;
  case 0x2: ;
    uVar2 = 0x6259d90;
    break;
  case 0x3: ;
    uVar2 = 0x6259d65;
    break;
  case 0x6: ;
    uVar2 = 0x6259d76;
    break;
  case 0x8: ;
    uVar2 = 0x6259d7e;
    break;
  case 0xb: ;
    uVar2 = 0x6259da2;
  }
  if (((*(int **)(param_1 + 8) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), uVar2,&param_2), cVar1 != '\0')) &&
     (*(short *)((int)param_2 + 0x12) == 0xd)) {
    pfVar3 = (float *)FUN_0041ea70(param_2);
    local_4 = *pfVar3;
  }
  return (float10)local_4;
}

// FUN_0102a8f0 @ 0x0102a8f0 (SporeApp(V2).c:1934476) [vcall_this]
float10 FUN_0102a8f0(int param_1, undefined4 *param_2)
{
  char cVar1;
  undefined4 uVar2;
  float *pfVar3;
  float local_4;
  
  uVar2 = 0;
  local_4 = 1.0;
  switch((int)(param_2)) {
  case 0x1: ;
    uVar2 = 0x6259e1c;
    break;
  case 0x2: ;
    uVar2 = 0x6259e17;
    break;
  case 0x3: ;
    uVar2 = 0x6259dc1;
    break;
  case 0x4: ;
    uVar2 = 0x6270bf8;
    break;
  case 0x6: ;
    uVar2 = 0x6259e0b;
    break;
  case 0x8: ;
    uVar2 = 0x6259e11;
    break;
  case 0xb: ;
    uVar2 = 0x6259e22;
  }
  if (((*(int **)(param_1 + 8) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), uVar2,&param_2), cVar1 != '\0')) &&
     (*(short *)((int)param_2 + 0x12) == 0xd)) {
    pfVar3 = (float *)FUN_0041ea70(param_2);
    local_4 = *pfVar3;
  }
  return (float10)local_4;
}

// FUN_0102a9b0 @ 0x0102a9b0 (SporeApp(V2).c:1934519) [frame, vcall_this]
float10 FUN_0102a9b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x626b017,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102aa00 @ 0x0102aa00 (SporeApp(V2).c:1934540) [frame, vcall_this]
float10 FUN_0102aa00(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x626b01f,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102aa50 @ 0x0102aa50 (SporeApp(V2).c:1934561) [regvars, vcall_this]
uint FUN_0102aa50(int *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined3 extraout_var;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  bool bVar9;
  
  if ((param_1 != (int *)0x0) && (uVar3 = (**(code **)(*param_1 + 0x2c))((void *)(param_1)), (char)uVar3 != '\0')) {
    return uVar3 & 0xffffff00;
  }
  if ((param_2 != (int *)0x0) && (uVar3 = (**(code **)(*param_2 + 0x2c))((void *)(param_2)), (char)uVar3 != '\0')) {
    return uVar3 & 0xffffff00;
  }
  iVar7 = param_2[0x1c5];
  iVar1 = param_1[0x1c5];
  puVar4 = (uint *)(**(code **)(*param_2 + 0x4c))((void *)(param_2));
  puVar5 = (uint *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
  puVar6 = puVar5;
  puVar8 = puVar5;
  switch(iVar7) {
  case 0: ;
  case 3: ;
    if ((iVar1 == 0) || (iVar1 == 3)) goto switchD_0102aab9_caseD_7;
    cVar2 = FUN_01029a60(param_1,param_3);
    puVar8 = (uint *)CONCAT31(extraout_var,cVar2);
    if (cVar2 != '\0') goto LAB_0102abff;
    puVar6 = (uint *)CONCAT31(extraout_var,cVar2);
    if ((iVar1 != 8) || (puVar6 = (uint *)FUN_01021080(), puVar6 != (uint *)0x0))
    goto switchD_0102aab9_caseD_7;
    iVar7 = FUN_01021240();
    puVar5 = (uint *)FUN_00b1fdb0(iVar7);
    puVar8 = (uint *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
    puVar6 = puVar8;
    if (puVar5 != puVar8) goto switchD_0102aab9_caseD_7;
    bVar9 = param_3 == '\0';
    break;
  case 1: ;
    if ((((iVar1 == 2) || (iVar1 == 4)) || (iVar1 == 5)) || (iVar1 == 8)) {
      if (param_1[0x1b2] != 0) {
        puVar6 = FUN_00bc96a0((void *)(param_1[0x1b2] + 8),8,0);
        puVar8 = (uint *)0x0;
        if (puVar6 != (uint *)0x0) goto switchD_0102aab9_caseD_7;
      }
      goto LAB_0102abff;
    }
    goto switchD_0102aab9_caseD_7;
  case 2: ;
  case 4: ;
  case 5: ;
    puVar8 = FUN_00bc96a0((void *)(param_2[0x1b2] + 8),0x10,0);
    if ((puVar8 == (uint *)0x0) && ((iVar1 == 0 || (iVar1 == 3)))) {
      cVar2 = FUN_01029a60(param_2,param_3);
      puVar8 = (uint *)CONCAT31(extraout_var_00,cVar2);
      if (cVar2 != '\0') goto LAB_0102abff;
    }
    puVar6 = puVar8;
    if (iVar1 != 6) goto switchD_0102aab9_caseD_7;
    bVar9 = puVar4 == puVar5;
    break;
  case 6: ;
    if ((((iVar1 == 2) || (iVar1 == 4)) || (iVar1 == 5)) && (puVar4 != puVar5)) {
      if (param_1[0x1b2] == 0) {
LAB_0102abff: ;
        return CONCAT31((int3)((uint)puVar8 >> 8),1);
      }
      puVar5 = FUN_00bc96a0((void *)(param_1[0x1b2] + 8),8,0);
      puVar8 = (uint *)0x0;
      if (puVar5 == (uint *)0x0) goto LAB_0102abff;
    }
    goto joined_r0x0102ab6d;
  default: ;
    goto switchD_0102aab9_caseD_7;
  case 8: ;
joined_r0x0102ab6d: ;
    if ((iVar1 != 0) && (puVar6 = puVar5, iVar1 != 3)) goto switchD_0102aab9_caseD_7;
    cVar2 = FUN_01029a60(param_2,param_3);
    puVar8 = (uint *)CONCAT31(extraout_var_01,cVar2);
    bVar9 = cVar2 == '\0';
    break;
  case 0xb: ;
    if ((iVar1 != 0) && (iVar1 != 3)) goto switchD_0102aab9_caseD_7;
    goto LAB_0102abc9;
  }
  puVar6 = puVar8;
  if (!bVar9) {
LAB_0102abc9: ;
    return CONCAT31((int3)((uint)puVar8 >> 8),1);
  }
switchD_0102aab9_caseD_7: ;
  return (uint)puVar6 & 0xffffff00;
}

// FUN_0102adf0 @ 0x0102adf0 (SporeApp(V2).c:1934757) [code_label, vcall_this]
bool FUN_0102adf0(int param_1)
{
  extern uint LAB_0102ae50();
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_00feb9f0();
  piVar3 = (int *)FUN_00fedd50();
  iVar5 = 0;
  iVar6 = piVar3[1] - *piVar3 >> 2;
  if (0 < iVar6) {
    do {
      piVar1 = *(int **)(*piVar3 + iVar5 * 4);
      iVar4 = FUN_00970b30((int)piVar1);
      if (iVar4 == param_1) {
        iVar4 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
        if (iVar4 == 0x397bff2) {
LAB_0102ae50: ;
          bVar2 = FUN_00c44c80((int)piVar1);
          return bVar2;
        }
        iVar4 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
        if (iVar4 == 0x3960c0a) goto LAB_0102ae50;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  return false;
}

// FUN_0102ae60 @ 0x0102ae60 (SporeApp(V2).c:1934793) [vcall_this]
bool FUN_0102ae60(int param_1)
{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_00feb9f0();
  piVar3 = (int *)FUN_00fedd50();
  iVar5 = 0;
  iVar6 = piVar3[1] - *piVar3 >> 2;
  if (0 < iVar6) {
    do {
      piVar1 = *(int **)(*piVar3 + iVar5 * 4);
      iVar4 = FUN_00970b30((int)piVar1);
      if (iVar4 == param_1) {
        iVar4 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
        if (iVar4 == 0x3960c0a) {
          bVar2 = FUN_00c44c80((int)piVar1);
          return bVar2;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  return false;
}

// FUN_0102aec0 @ 0x0102aec0 (SporeApp(V2).c:1934826) [code_label, regvars]
uint FUN_0102aec0(int param_1, float *param_2, float *param_3)
{
  extern uint LAB_0102af6e();
  float *pfVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  float *pfVar2;
  float10 fVar4;
  float10 fVar5;
  
  fVar4 = FUN_0104be30(param_1);
  if (fVar4 == (float10)-1.0) {
    fVar4 = (float10)5000.0;
    uVar3 = extraout_var;
  }
  else {
    fVar4 = FUN_0104be30(param_1);
    uVar3 = extraout_var_00;
  }
  if ((DAT_016de114 == *param_3) && (DAT_016de118 == param_3[1])) {
    pfVar1 = param_3 + 2;
    pfVar2 = (float *)((uint)CONCAT21(uVar3,(DAT_016de11c == *pfVar1) << 6 |
                                            (NAN(DAT_016de11c) || NAN(*pfVar1)) << 2 | 2U |
                                            DAT_016de11c < *pfVar1) << 8);
    if (DAT_016de11c == *pfVar1) goto LAB_0102af6e;
  }
  fVar5 = (float10)*param_3 - (float10)*param_2;
  pfVar2 = param_2;
  if (SQRT(((float10)param_3[1] - (float10)param_2[1]) * ((float10)param_3[1] - (float10)param_2[1])
           + ((float10)param_3[2] - (float10)param_2[2]) *
             ((float10)param_3[2] - (float10)param_2[2]) + fVar5 * fVar5) <= fVar4) {
    return (uint)param_2 & 0xffffff00;
  }
LAB_0102af6e: ;
  return CONCAT31((int3)((uint)pfVar2 >> 8),1);
}

// FUN_0102af80 @ 0x0102af80 (SporeApp(V2).c:1934866) [regvars, vcall_this]
undefined4 FUN_0102af80(void *param_1, int *param_2)
{
  byte bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  void *this;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  
  if (param_1 != (void *)0x0) {
    bVar1 = FUN_0104cce0((int)param_1);
    if (bVar1 != 0) {
      bVar1 = FUN_0104cdb0(param_1,param_2);
      if (bVar1 != 0) {
        return CONCAT31(extraout_var,1);
      }
    }
  }
  iVar2 = FUN_01002bd0();
  FUN_00a1ad60(iVar2);
  uVar3 = FUN_010299c0();
  if ((char)uVar3 != '\0') {
    iVar2 = FUN_00ffbe50();
    iVar2 = FUN_00a1ad60(iVar2);
    this = (void *)(**(code **)(*(int *)(iVar2 + 0x508) + 0x14))((void *)(iVar2 + 0x508));
    uVar3 = 0;
    if (this != (void *)0x0) {
      bVar1 = FUN_0104cce0((int)this);
      uVar3 = CONCAT31(extraout_var_00,bVar1);
      if (bVar1 != 0) {
        bVar1 = FUN_0104cdb0(this,param_2);
        uVar3 = CONCAT31(extraout_var_01,bVar1);
        if (bVar1 != 0) {
          return CONCAT31(extraout_var_01,1);
        }
      }
    }
    return uVar3 & 0xffffff00;
  }
  return uVar3 & 0xffffff00;
}

// FUN_0102b100 @ 0x0102b100 (SporeApp(V2).c:1934968) [vcall_this]
undefined4 * FUN_0102b100(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0xc0))((void *)(*(int *)((int)this + 0x10)));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0102b140 @ 0x0102b140 (SporeApp(V2).c:1934984) [vcall_this]
undefined4 * FUN_0102b140(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_01499560;
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  *(undefined ***)this = &PTR_LAB_01416f14;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0102c720 @ 0x0102c720 (SporeApp(V2).c:1935990) [ci_lift, regvars, vcall_this]
uint FUN_0102c720_ghidra(int *param_1, undefined4 param_2)
{
  char cVar1;
  undefined1 uVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  uint extraout_var;
  uint uVar6;
  
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 != &DAT_01654c05) {
    return (uint)puVar3 & 0xffffff00;
  }
  puVar3 = &DAT_01654c05;
  if (param_1 == (int *)0x0) return (uint)puVar3 & 0xffffff00;
  uVar6 = extraout_var;
  iVar4 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  if (iVar4 == 0x18ebadc) {
    piVar5 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xb033b403);
    puVar3 = (undefined *)0x0;
    if ((piVar5 == (int *)0x0) || (puVar3 = (undefined *)0x0, piVar5[0x1c5] == 0))
    return (uint)puVar3 & 0xffffff00;
    if (piVar5[0x1c5] != 3) {
      uVar6 = uVar6 & 0xffffff00;
      iVar4 = FUN_01021080();
      if (iVar4 == 0) {
        iVar4 = FUN_01021260();
        uVar2 = FUN_0102c600(iVar4);
        uVar6 = CONCAT31((int3)(uVar6 >> 8),uVar2);
      }
      cVar1 = FUN_01029a60(piVar5,(char)uVar6);
      goto LAB_0102c75c;
    }
    puVar3 = (undefined *)0x2587f996;
  }
  else {
    iVar4 = FUN_01021260();
    cVar1 = FUN_0102c600(iVar4);
LAB_0102c75c: ;
    puVar3 = (undefined *)((-(uint)(cVar1 != '\0') & 0x5e684a6e) + 0x62872966);
  }
  if (DAT_015b7518 != (int *)0x0) {
    puVar3 = (undefined *)FUN_006a11b0(DAT_015b7518,puVar3,param_2,unaff_ESI,uVar6);
    if ((char)puVar3 != '\0') {
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    }
  }
  return (uint)puVar3 & 0xffffff00;
}

// FUN_0102c7f0 @ 0x0102c7f0 (SporeApp(V2).c:1936046) [ci_lift, frame, regvars, vcall_this]
void FUN_0102c7f0_ghidra(undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x50);
  char param_2 = (char)param_2_;
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *unaff_ESI;
  bool bVar4;
  undefined4 *puVar5;
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar1 = (int *)FUN_0067cb40();
  local_4c = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  puVar2 = FUN_00558960(local_24,0x2dd90af,0,0x476a98c7);
  puVar5 = local_48;
  if (local_48 < local_44) {
    puVar3 = local_48 + 9;
    bVar4 = local_48 != (undefined4 *)0x0;
    local_48 = puVar3;
    if (bVar4) {
      FUN_00606880(puVar5,puVar2);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar2);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  if (param_2 != '\0') {
    puVar2 = FUN_00558960(local_24,0x3cc89b1,0,-0x6ec4dc42);
    puVar5 = local_48;
    if (local_48 < local_44) {
      puVar3 = local_48 + 9;
      bVar4 = local_48 != (undefined4 *)0x0;
      local_48 = puVar3;
      if (bVar4) {
        FUN_00606880(puVar5,puVar2);
      }
    }
    else {
      FUN_004e39d0(&local_4c,local_48,puVar2);
    }
    FUN_004e39a0(local_14,local_10);
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  puVar5 = &local_4c;
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), &local_38,1);
  if (local_44 == puStack_40) {
    *puStack_8 = 0;
    puStack_8[1] = 0;
    puStack_8[2] = 0;
  }
  else {
    *puStack_8 = *local_44;
    puStack_8[1] = local_44[1];
    puStack_8[2] = local_44[2];
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1), puStack_8,1);
  }
  FUN_004e39a0(puVar5,unaff_ESI);
  if ((puVar5 != (undefined4 *)0x0) && (puVar5[-1] != 0)) {
    FUN_00f47380((int)puVar5);
  }
  if ((local_44 != (undefined4 *)0x0) && (local_44[-1] != 0)) {
    FUN_00f47380((int)local_44);
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef puStack_40
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_14
#undef local_10
#undef puStack_8

// FUN_0102c980 @ 0x0102c980 (SporeApp(V2).c:1936135)
void FUN_0102c980(int param_1)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00b3d2a0();
  pvVar2 = (void *)FUN_00ba6490(iVar1);
  iVar1 = FUN_01038300(pvVar2,param_1);
  if (0 < iVar1) {
    iVar1 = -iVar1;
    uVar4 = 0x19;
    iVar3 = FUN_01002bd0();
    pvVar2 = (void *)FUN_00bfc5f0(iVar3);
    FUN_00fe5430(pvVar2,uVar4,iVar1);
  }
  return;
}

// FUN_0102c9c0 @ 0x0102c9c0 (SporeApp(V2).c:1936158) [vcall_this]
undefined4 FUN_0102c9c0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x35ed8f0);
    return uVar1;
  }
  return 0;
}

// FUN_0102cd30 @ 0x0102cd30 (SporeApp(V2).c:1936384)
void FUN_0102cd30(void)
{
  int iVar1;
  
  iVar1 = FUN_01002bd0();
  FUN_01077630(*(int *)(iVar1 + 0x18));
  return;
}

// FUN_0102cd40 @ 0x0102cd40 (SporeApp(V2).c:1936396)
void FUN_0102cd40(void)
{
  undefined *puVar1;
  void *this;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = &DAT_013fa1d4;
  puVar1 = FUN_00dd1ca0();
  FUN_00dd2ad0(puVar1,puVar2);
  iVar3 = 0;
  puVar1 = FUN_00dd1ca0();
  FUN_00dd3ed0(puVar1,iVar3);
  iVar3 = 10000;
  this = (void *)FUN_01021300();
  FUN_00c31a00(this,iVar3);
  iVar3 = FUN_01002bd0();
  FUN_01077630(*(int *)(iVar3 + 0x18));
  FUN_01002bd0();
  FUN_01075990();
  return;
}

// FUN_0102d7e0 @ 0x0102d7e0 (SporeApp(V2).c:1936977)
#undef DAT_015b751c
#undef DAT_016decac
#undef DAT_016decb0
#define DAT_015b751c (*(undefined4 *)GIMG(0x15b751c))
#define DAT_016decac (*(undefined4 *)GIMG(0x16decac))
#define DAT_016decb0 (*(uint * *)GIMG(0x16decb0))
void FUN_0102d7e0(void)
{
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = DAT_016decb0;
  pvVar1 = DAT_016decac;
  memcpy(DAT_016decac,DAT_016decb0,0);
  DAT_016decb0 = (void *)((int)DAT_016decb0 + ((int)pvVar2 - (int)pvVar1 >> 2) * -4);
  DAT_015b751c = 0xffffffff;
  return;
}
#undef DAT_015b751c
#undef DAT_016decac
#undef DAT_016decb0
#define DAT_015b751c (*(int *)GIMG(0x15b751c))
#define DAT_016decac (*(int *)GIMG(0x16decac))
#define DAT_016decb0 (*(undefined * *)GIMG(0x16decb0))

// FUN_0102f220 @ 0x0102f220 (SporeApp(V2).c:1938154) [vcall_this]
void FUN_0102f220(undefined4 *param_1)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_c;
  
  local_c = param_1 + 0x4b;
  puVar5 = param_1 + 9;
  *param_1 = &PTR_FUN_01499698;
  param_1[1] = &PTR_LAB_01499694;
  iVar4 = 0;
  do {
    uVar1 = 1 << ((byte)iVar4 & 0x1f);
    if ((param_1[8] & uVar1) != 0) {
      iVar3 = 7;
      puVar6 = puVar5;
      do {
        piVar2 = (int *)FUN_0067cb40();
        (**(code **)(*piVar2 + 0x58))((void *)(piVar2), puVar6,0);
        puVar6 = puVar6 + 3;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if ((param_1[0x57] & uVar1) != 0) {
      piVar2 = (int *)FUN_0067cb40();
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2), local_c,0);
    }
    local_c = local_c + 3;
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0x15;
  } while (iVar4 < 3);
  piVar2 = (int *)FUN_00401010();
  (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x12375893);
  piVar2 = (int *)param_1[3];
  if (piVar2 != (int *)0x0) {
    param_1[3] = 0;
    FUN_00571db0(piVar2,param_1[4],param_1[5],param_1[6],param_1[7]);
  }
  *param_1 = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_0102f320 @ 0x0102f320 (SporeApp(V2).c:1938204)
undefined4 * FUN_0102f320(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0102f220(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0102f340 @ 0x0102f340 (SporeApp(V2).c:1938218) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_0102f340(int param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined2, 0x20)
#define uStack_1e GHIDRA_FVAR(undefined2, 0x1e)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  bVar4 = FUN_006a25a0(DAT_015fd918,0x60476f2);
  FUN_00bf2c60((int)local_1c);
  uVar7 = *(uint *)(param_1 + 0x20) + 1 & ~*(uint *)(param_1 + 0x20) & 7;
  puVar3 = local_10;
  if (uVar7 != 0) {
    uVar8 = 0;
    iVar10 = ((uint)(float)uVar7 >> 0x17) - 0x7f;
    *(undefined4 *)(param_1 + 0x120 + iVar10 * 4) = 0;
    local_2c = 1;
    piVar9 = (int *)(iVar10 * 0x54 + 0x24 + param_1);
    do {
      piVar6 = FUN_00bf9700(local_1c,*(int *)((int)&DAT_015b7600 + uVar8));
      *piVar9 = *piVar6;
      piVar9[1] = piVar6[1];
      piVar9[2] = piVar6[2];
      piVar6 = (int *)FUN_00401010();
      cVar5 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), piVar9,0);
      if ((cVar5 == '\0') &&
         (puVar1 = (uint *)(param_1 + 0x120 + iVar10 * 4), *puVar1 = *puVar1 | local_2c, bVar4)) {
        piVar6 = (int *)FUN_00401010();
        cVar5 = (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), piVar9);
        if (cVar5 == '\0') {
          piVar6 = (int *)FUN_00401010();
          uStack_20 = 0;
          uStack_1e = 7;
          uStack_24 = 0x12375893;
          (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), piVar9,&uStack_24);
        }
      }
      uVar8 = uVar8 + 4;
      piVar9 = piVar9 + 3;
      local_2c = local_2c << 1 | (uint)((int)local_2c < 0);
    } while (uVar8 < 0x1c);
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | uVar7;
    puVar3 = local_10;
  }
  while (puVar3 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
    puVar2 = (undefined4 *)puVar3[1];
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  return;
}
#undef local_2c
#undef uStack_24
#undef uStack_20
#undef uStack_1e
#undef local_1c
#undef local_10
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0102f4a0 @ 0x0102f4a0 (SporeApp(V2).c:1938287) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_0102f4a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined2, 0x20)
#define uStack_1e GHIDRA_FVAR(undefined2, 0x1e)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  bVar2 = FUN_006a25a0(DAT_015fd918,0x60476f2);
  FUN_00bf2c60((int)local_1c);
  uVar5 = *(uint *)(param_1 + 0x15c) + 1 & ~*(uint *)(param_1 + 0x15c) & 7;
  if (uVar5 != 0) {
    local_24 = (float)uVar5;
    iVar6 = ((uint)local_24 >> 0x17) - 0x7f;
    iVar1 = param_1 + (iVar6 * 3 + 0x4b) * 4;
    *(undefined4 *)(param_1 + 0x150 + iVar6 * 4) = 0;
    FUN_0102c7f0(iVar1,'\0');
    piVar4 = (int *)FUN_00401010();
    cVar3 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), iVar1,0);
    if ((cVar3 == '\0') && (*(undefined4 *)(param_1 + 0x150 + iVar6 * 4) = 1, bVar2)) {
      piVar4 = (int *)FUN_00401010();
      cVar3 = (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), iVar1);
      if (cVar3 == '\0') {
        piVar4 = (int *)FUN_00401010();
        uStack_20 = 0;
        uStack_1e = 6;
        local_24 = 5.7853794e-28;
        (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), iVar1,&local_24);
      }
    }
    *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) | uVar5;
  }
  sym_1_DoNukeSubtree_12a3b0(local_10);
  return;
}
#undef local_24
#undef uStack_20
#undef uStack_1e
#undef local_1c
#undef local_10
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0102f5a0 @ 0x0102f5a0 (SporeApp(V2).c:1938332)
undefined1 FUN_0102f5a0(void *this, void *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 local_1;
  
  iVar2 = *(int *)((int)this + 0x160);
  local_1 = 0;
  iVar1 = 0;
  do {
    if (*(int *)((int)this + iVar2 * 4 + 0x120) == 0) {
      local_1 = 1;
      break;
    }
    iVar2 = (iVar2 + 1) % 3;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  piVar3 = (int *)(iVar2 * 0x54 + 0x24 + (int)this);
  uVar4 = 0;
  do {
    FUN_00bf4a60(param_1,*(undefined4 *)((int)&DAT_015b7600 + uVar4),piVar3);
    uVar4 = uVar4 + 4;
    piVar3 = piVar3 + 3;
  } while (uVar4 < 0x1c);
  *(uint *)((int)this + 0x20) = *(uint *)((int)this + 0x20) & ~(1 << ((byte)iVar2 & 0x1f));
  iVar1 = *(int *)((int)this + 0x20);
  if (iVar2 == *(int *)((int)this + 0x160)) {
    *(int *)((int)this + 0x160) = (*(int *)((int)this + 0x160) + 1) % 3;
  }
  while (iVar1 != 7) {
    FUN_0102f340((int)this);
    iVar1 = *(int *)((int)this + 0x20);
  }
  iVar2 = *(int *)((int)this + 0x15c);
  while (iVar2 != 7) {
    FUN_0102f4a0((int)this);
    iVar2 = *(int *)((int)this + 0x15c);
  }
  return local_1;
}

// FUN_0102f660 @ 0x0102f660 (SporeApp(V2).c:1938378)
undefined1 FUN_0102f660(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)this + 0x164);
  uVar2 = 0;
  iVar3 = 0;
  do {
    if (*(int *)((int)this + iVar1 * 4 + 0x150) == 0) {
      uVar2 = 1;
      break;
    }
    iVar1 = (iVar1 + 1) % 3;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  iVar3 = iVar1 * 3 + 0x4b;
  *param_1 = *(undefined4 *)((int)this + iVar3 * 4);
  param_1[1] = *(undefined4 *)((int)this + iVar3 * 4 + 4);
  param_1[2] = *(undefined4 *)((int)this + iVar3 * 4 + 8);
  *(uint *)((int)this + 0x15c) = *(uint *)((int)this + 0x15c) & ~(1 << ((byte)iVar1 & 0x1f));
  if (iVar1 == *(int *)((int)this + 0x164)) {
    *(int *)((int)this + 0x164) = (*(int *)((int)this + 0x164) + 1) % 3;
  }
  iVar1 = *(int *)((int)this + 0x20);
  while (iVar1 != 7) {
    FUN_0102f340((int)this);
    iVar1 = *(int *)((int)this + 0x20);
  }
  iVar1 = *(int *)((int)this + 0x15c);
  while (iVar1 != 7) {
    FUN_0102f4a0((int)this);
    iVar1 = *(int *)((int)this + 0x15c);
  }
  return uVar2;
}

// FUN_0102f710 @ 0x0102f710 (SporeApp(V2).c:1938419) [vcall_this]
undefined4 * FUN_0102f710(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01499698;
  param_1[1] = &PTR_LAB_01499694;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  puVar1 = param_1 + 9;
  iVar3 = 0x14;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[8] = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x59] = 0;
  piVar2 = (int *)SP_MessageServer();
  param_1[3] = piVar2;
  param_1[4] = param_1;
  param_1[5] = &DAT_0149968c;
  param_1[6] = 1;
  param_1[7] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1,0x695e243);
  }
  iVar3 = param_1[8];
  while (iVar3 != 7) {
    FUN_0102f340((int)param_1);
    iVar3 = param_1[8];
  }
  iVar3 = param_1[0x57];
  while (iVar3 != 7) {
    FUN_0102f4a0((int)param_1);
    iVar3 = param_1[0x57];
  }
  return param_1;
}

// FUN_0102f810 @ 0x0102f810 (SporeApp(V2).c:1938481)
undefined ** FUN_0102f810(void)
{
  return &PTR_PTR_015b7648;
}

// FUN_0102f820 @ 0x0102f820 (SporeApp(V2).c:1938489)
bool FUN_0102f820(void *param_1)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  pvVar1 = (void *)FUN_01021300();
  if (param_1 == pvVar1) {
    iVar2 = FUN_00c31730(pvVar1);
    iVar3 = FUN_010212a0();
    return iVar3 != iVar2;
  }
  uVar4 = FUN_00c31bc0(param_1,(int)pvVar1);
  if ((char)uVar4 != '\0') {
    return true;
  }
  uVar4 = *(undefined4 *)((int)pvVar1 + 0x84);
  uVar5 = *(undefined4 *)((int)param_1 + 0x84);
  uVar6 = 1;
  pvVar1 = (void *)FUN_00b3d2c0();
  uVar4 = FUN_00d00a70(pvVar1,uVar5,uVar4,uVar6);
  switch(uVar4) {
  case 0: ;
  case 1: ;
    return true;
  default: ;
    return true;
  case 3: ;
  case 4: ;
    return true;
  }
}

// FUN_0102f8c0 @ 0x0102f8c0 (SporeApp(V2).c:1938528)
float10 FUN_0102f8c0(int param_1, int param_2)
{
  return (float10)*(float *)(*(int *)(param_1 + 0xc) + param_2 * 4);
}

// FUN_0102f8d0 @ 0x0102f8d0 (SporeApp(V2).c:1938536) [ci_lift, frame, regvars, stackref]
float FUN_0102f8d0_ghidra(int param_1, void *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffdc;
  bool bVar1;
  undefined3 extraout_var;
  void *pvVar2;
  void **ppvVar3;
  void **ppvVar4;
  int iVar5;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  local_1c = 0.0;
  local_20 = 0;
  iVar5 = 0;
  FUN_006a08b0(*(int **)(param_1 + 8),(int *)0x5e8fcdd,(int)&stack0xffffffdc,&local_20,0);
  if (0 < iVar5) {
    bVar1 = FUN_0102f820(param_2);
    param_2 = (void *)CONCAT31(extraout_var,bVar1);
    local_18 = (void *)(iVar5 + -1);
    ppvVar3 = &param_2;
    if (iVar5 + -1 <= (int)param_2) {
      ppvVar3 = &local_18;
    }
    local_1c = *(float *)(local_20 + (int)*ppvVar3 * 4);
  }
  iVar5 = FUN_00ffbe50();
  iVar5 = FUN_00a1ad60(iVar5);
  param_2 = (void *)ghidra_f2p((*(float *)(iVar5 + 0x7f8) - *(float *)(iVar5 + 0x7f4)));
  local_10 = ghidra_p2f((void *)(param_2)) * local_1c;
  pvVar2 = (void *)(int)ROUND(local_10);
  if ((float)(int)pvVar2 < local_10) {
    pvVar2 = (void *)((int)pvVar2 + 1);
  }
  if (0.0 < local_1c) {
    local_14 = pvVar2;
    iVar5 = FUN_01021300();
    local_18 = (void *)FUN_00c30cb0(iVar5);
    ppvVar3 = &local_18;
    if ((int)pvVar2 <= (int)local_18) {
      ppvVar3 = &local_14;
    }
    local_14 = (void *)ghidra_f2p(((float)(int)*ppvVar3 / local_1c));
    ppvVar4 = &local_14;
    if (ghidra_p2f((void *)(param_2)) <= (float)(int)*ppvVar3 / local_1c) {
      ppvVar4 = &param_2;
    }
    param_2 = *ppvVar4;
    pvVar2 = (void *)(int)ROUND(ghidra_p2f((void *)(param_2)) * local_1c);
    if ((float)(int)pvVar2 < ghidra_p2f((void *)(param_2)) * local_1c) {
      pvVar2 = (void *)((int)pvVar2 + 1);
    }
  }
  if (param_3 != (float *)0x0) {
    *param_3 = ghidra_p2f((void *)(param_2));
  }
  return ghidra_p2f((void *)(pvVar2));
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_0102fcb0 @ 0x0102fcb0 (SporeApp(V2).c:1938769) [ci_lift, frame, vcall_this]
undefined4 FUN_0102fcb0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x195c003);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_0102fcf0 @ 0x0102fcf0 (SporeApp(V2).c:1938790) [frame, vcall_this]
float10 FUN_0102fcf0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x195c001,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102fe60 @ 0x0102fe60 (SporeApp(V2).c:1938899) [frame, vcall_this]
float10 FUN_0102fe60(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x195c002,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4
