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

// FUN_010234a0 @ 0x010234a0 (SporeApp(V2).c:1931807) [ci_lift, frame, ramvar, regvars, vcall_this, vcall_unknown_this]
void FUN_010234a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern undefined4 uRam0000007c;
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  void *pvVar11;
  int iVar12;
  short *psVar13;
  char *pcVar14;
  undefined *puVar15;
  int *unaff_EDI;
  undefined4 *puVar16;
  char **ppcVar17;
  undefined1 uVar18;
#define local_38 GHIDRA_FVAR(char *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(char *, 0x18)
#define local_10 GHIDRA_FVAR(byte *, 0x10)
#define local_c GHIDRA_FVAR(byte *, 0xc)
#define local_8 GHIDRA_FVAR(byte *, 0x8)
  
  piVar10 = param_1;
  iVar3 = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (iVar3 == 4) {
    pcVar4 = (char *)EA_ArgScript_cArguments_operator(piVar10,1);
    pcVar5 = pcVar4;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    pcVar14 = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))) + 1;
    if (pcVar14 < (char *)0x2) {
      local_20 = &_Src_01667bac;
      local_18 = &DAT_01667bad;
    }
    else {
      local_20 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar14,"Simulator",0);
      local_18 = pcVar14 + (int)local_20;
    }
    puVar15 = local_20;
    memcpy(local_20,pcVar4,(size_t)(pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1)))));
    (pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))))[(int)puVar15] = '\0';
    pcVar4 = (char *)EA_ArgScript_cArguments_operator(param_1,2);
    pcVar5 = pcVar4;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    local_38 = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1)));
    pcVar14 = local_38 + 1;
    if (pcVar14 < (char *)0x2) {
      pbVar6 = &_Src_01667bac;
      local_8 = &DAT_01667bad;
    }
    else {
      pbVar6 = (byte *)DoAllocateBuckets_e68c90((uint)pcVar14,"Simulator",0);
      local_8 = pbVar6 + (int)pcVar14;
    }
    memcpy(pbVar6,pcVar4,(size_t)local_38);
    pbVar6[(int)(pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))))] = 0;
    iVar3 = **(int **)((int)this + 4);
    uVar7 = EA_ArgScript_cArguments_operator(param_1,3);
    uVar7 = (**(code **)(iVar3 + 0x9c))(uVar7);
    local_38 = (char *)EA_Hash_FNV1_String8(pbVar6,0x811c9dc5,1);
    ppcVar17 = &local_38;
    local_34 = (undefined4 *)0x0;
    local_30 = (undefined4 *)0x0;
    FUN_00b3d390();
    uVar8 = FUN_0104e340(ppcVar17);
    if ((char)uVar8 == '\0') {
      piVar10 = *(int **)((int)this + 4);
      pcVar5 = "  FAILED: could not find a tool by that name\n";
    }
    else {
      uVar9 = FUN_0104cbc0(0);
      if ((char)uVar9 != '\0') {
        uRam0000007c = uVar7;
      }
      iVar3 = FUN_01002bd0();
      piVar10 = (int *)FUN_00a1ad60(iVar3);
      (**(code **)(*piVar10 + 0x80))((void *)(piVar10), 0,0,1);
      puVar16 = (undefined4 *)&DAT_0000000f;
      pvVar11 = (void *)FUN_01002bd0();
      pvVar11 = FUN_01005180(pvVar11,puVar16);
      FUN_007eb820(pvVar11,9);
      puVar16 = (undefined4 *)(**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI));
      *(undefined4 *)(*(int *)((int)pvVar11 + 0xc) + 0x1c) = *puVar16;
      *(undefined4 *)(*(int *)((int)pvVar11 + 0xc) + 0x20) = 2;
      piVar10 = *(int **)((int)this + 4);
      pcVar5 = "  tool added\n";
    }
    FUN_00841000(piVar10,pcVar5);
    if ((1 < (int)local_c - (int)pbVar6) && (pbVar6 != (byte *)0x0)) {
      FUN_00f47380((int)pbVar6);
    }
    if ((int)local_1c - iStack_24 < 2) {
      return;
    }
    if (iStack_24 == 0) {
      return;
    }
    FUN_00f47380(iStack_24);
    return;
  }
  if (iVar3 != 3) {
    if (iVar3 != 2) {
      return;
    }
    pcVar4 = (char *)EA_ArgScript_cArguments_operator(piVar10,1);
    pcVar5 = pcVar4;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    pcVar14 = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))) + 1;
    if (pcVar14 < (char *)0x2) {
      local_20 = &_Src_01667bac;
      local_18 = &DAT_01667bad;
    }
    else {
      local_20 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar14,"Simulator",0);
      local_18 = pcVar14 + (int)local_20;
    }
    puVar15 = local_20;
    memcpy(local_20,pcVar4,(size_t)(pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1)))));
    local_1c = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))) + (int)puVar15;
    *local_1c = '\0';
    cVar2 = FUN_00555020((int *)&local_20,"list");
    if (cVar2 != '\0') {
      iVar3 = FUN_01002bd0();
      iVar3 = FUN_00a1ad60(iVar3);
      if (iVar3 != 0) {
        param_1 = (int *)FUN_00ff5b80(iVar3);
        piVar10 = (int *)*param_1;
        if (piVar10 != (int *)param_1[1]) {
          do {
            if (((int *)*piVar10)[5] == 2) {
              psVar13 = (short *)(**(code **)(*(int *)*piVar10 + 0x28))((void *)(*piVar10));
              local_10 = (byte *)0x0;
              local_c = (byte *)0x0;
              local_8 = (byte *)0x0;
              FUN_00579a90(&local_10,psVar13);
              pbVar6 = local_10;
              FUN_00841000(*(int **)((int)this + 4),"  %S\n");
              if ((2 < (int)((int)local_8 - (int)pbVar6 & 0xfffffffeU)) && (pbVar6 != (byte *)0x0))
              {
                FUN_00f47380((int)pbVar6);
              }
            }
            piVar10 = piVar10 + 1;
            puVar15 = local_20;
          } while (piVar10 != (int *)param_1[1]);
        }
      }
    }
    if ((int)local_18 - (int)puVar15 < 2) {
      return;
    }
    if (puVar15 == (undefined *)0x0) {
      return;
    }
    FUN_00f47380((int)puVar15);
    return;
  }
  pcVar4 = (char *)EA_ArgScript_cArguments_operator(piVar10,1);
  pcVar5 = pcVar4;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar14 = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))) + 1;
  if (pcVar14 < (char *)0x2) {
    local_20 = &_Src_01667bac;
    local_18 = &DAT_01667bad;
  }
  else {
    local_20 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar14,"Simulator",0);
    local_18 = pcVar14 + (int)local_20;
  }
  puVar15 = local_20;
  memcpy(local_20,pcVar4,(size_t)(pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1)))));
  local_1c = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))) + (int)puVar15;
  *local_1c = '\0';
  pcVar4 = (char *)EA_ArgScript_cArguments_operator(param_1,2);
  pcVar5 = pcVar4;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  param_1 = (int *)(pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))));
  pcVar14 = (char *)((int)param_1 + 1);
  if (pcVar14 < (char *)0x2) {
    pbVar6 = &_Src_01667bac;
    local_8 = &DAT_01667bad;
  }
  else {
    pbVar6 = (byte *)DoAllocateBuckets_e68c90((uint)pcVar14,"Simulator",0);
    local_8 = pbVar6 + (int)pcVar14;
  }
  local_10 = pbVar6;
  memcpy(pbVar6,pcVar4,(size_t)param_1);
  local_c = pbVar6 + (int)(pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))));
  *local_c = 0;
  cVar2 = FUN_00555020((int *)&local_20,"set");
  if (cVar2 != '\0') {
    iVar3 = FUN_01002bd0();
    if ((iVar3 != 0) && (piVar10 = (int *)FUN_00a1ad60(iVar3), piVar10 != (int *)0x0)) {
      FUN_01003480(iVar3);
      EA_Hash_FNV1_String8(pbVar6,0x811c9dc5,1);
      FUN_00ff4b90(piVar10);
    }
    goto LAB_01023a3f;
  }
  cVar2 = FUN_00555020((int *)&local_20,"enable");
  if (cVar2 == '\0') {
    cVar2 = FUN_00555020((int *)&local_20,"disable");
    if (cVar2 == '\0') goto LAB_01023a3f;
    iVar3 = FUN_01002bd0();
    if ((iVar3 != 0) && (pvVar11 = (void *)FUN_00a1ad60(iVar3), pvVar11 != (void *)0x0)) {
      local_34 = (undefined4 *)FUN_00571cf0(pbVar6);
      local_30 = (undefined4 *)0x0;
      local_2c = 0;
      piVar10 = (int *)FUN_00a1ad60(iVar3);
      iVar12 = (**(code **)(*piVar10 + 100))((void *)(piVar10), 2,&local_34);
      if (iVar12 == -1) {
        piVar10 = *(int **)((int)this + 4);
        pcVar5 = "  FAILED: could not find a tool by that name in the inventory\n";
        goto LAB_01023a2b;
      }
      param_1 = (int *)0x0;
      piVar10 = (int *)FUN_00a1ad60(iVar3);
      cVar2 = (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), iVar12,&param_1,0xffffffff);
      if (cVar2 != '\0') {
        FUN_00ff4b10(pvVar11,param_1);
        iVar3 = FUN_00a1ad60(iVar3);
        FUN_00ff3e80(iVar3);
        FUN_00841000(*(int **)((int)this + 4),"  tool removed\n");
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 8))((void *)(param_1));
      }
    }
  }
  else {
    param_1 = (int *)FUN_01002bd0();
    if ((param_1 != (int *)0x0) &&
       (pvVar11 = (void *)FUN_00a1ad60((int)param_1), pvVar11 != (void *)0x0)) {
      cVar2 = FUN_00555020((int *)&local_10,"all");
      if (cVar2 == '\0') {
        local_34 = (undefined4 *)FUN_00571cf0(pbVar6);
        local_30 = (undefined4 *)0x0;
        local_2c = 0;
        uVar7 = FUN_00ff4840(pvVar11,(int *)&local_34);
        if ((char)uVar7 == '\0') {
          piVar10 = *(int **)((int)this + 4);
          pcVar5 = "  FAILED: could not find a tool by that name\n";
        }
        else {
          piVar10 = *(int **)((int)this + 4);
          pcVar5 = "  tool added\n";
        }
LAB_01023a2b: ;
        FUN_00841000(piVar10,pcVar5);
      }
      else {
        FUN_01066170((void *)param_1[5],0);
        piVar10 = (int *)FUN_00ff3ba0((int)pvVar11);
        FUN_01023100(&local_34,piVar10);
        puVar1 = local_30;
        for (puVar16 = local_34; puVar16 != puVar1; puVar16 = puVar16 + 1) {
          piVar10 = (int *)(**(code **)(*(int *)*puVar16 + 0x18))((void *)(*puVar16));
          FUN_00ff4840(pvVar11,piVar10);
        }
        FUN_01066170((void *)param_1[5],1);
        uVar18 = 1;
        pvVar11 = (void *)FUN_00feb9f0();
        FUN_00feba80(pvVar11,uVar18);
        FUN_005c7f10((int *)&local_34);
      }
    }
  }
  iVar3 = FUN_00ffbe50();
  FUN_00ffc6d0(iVar3);
LAB_01023a3f: ;
  if ((1 < (int)local_8 - (int)pbVar6) && (pbVar6 != (byte *)0x0)) {
    FUN_00f47380((int)pbVar6);
  }
  if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
    FUN_00f47380((int)local_20);
    return;
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef iStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_01023be0 @ 0x01023be0 (SporeApp(V2).c:1932116) [ci_lift, frame, regvars, reloc_const_scaled, stackref, vcall_this]
void FUN_01023be0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  wchar_t *pwVar5;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  int unaff_EBX;
  int unaff_ESI;
  void *unaff_EDI;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  float fVar14;
  int iVar15;
  int iVar16;
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FARR(int, [3], 0x3c)
#define local_30 GHIDRA_FARR(undefined4, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  wchar_t *pwVar6;
  
  uVar2 = HasFlag(param_1,"preroll");
  if ((char)uVar2 != '\0') {
    piVar3 = (int *)FUN_01021230();
    pvVar4 = (void *)FUN_00b3d470();
    FUN_01034b90(pvVar4,piVar3);
    return;
  }
  uVar2 = HasFlag(param_1,"demo");
  if ((char)uVar2 == '\0') {
    uVar2 = HasFlag(param_1,"monolith");
    if ((char)uVar2 == '\0') {
      uVar2 = HasFlag(param_1,"ctmg");
      if ((char)uVar2 == '\0') {
        uVar2 = HasFlag(param_1,"war");
        if ((char)uVar2 != '\0') {
          piVar3 = (int *)FUN_01021300();
          iVar15 = FUN_01002bd0();
          iVar15 = *(int *)(iVar15 + 0x30);
          iVar16 = *(int *)(iVar15 + 0x6c) - *(int *)(iVar15 + 0x68) >> 2;
          iVar11 = 0;
          if (0 < iVar16) {
            do {
              uVar7 = FUN_00b1fdb0(*(int *)(*(int *)(iVar15 + 0x68) + iVar11 * 4));
              pvVar4 = (void *)FUN_00b3d2a0();
              piVar8 = (int *)FUN_00ba9370(pvVar4,uVar7);
              if ((piVar8 != (int *)0x0) && (piVar8 != piVar3)) {
                piVar12 = piVar3;
                piVar13 = piVar8;
                pvVar4 = (void *)FUN_00b3d2c0();
                uVar7 = FUN_00d01f50(pvVar4,(int)piVar12,(int)piVar13);
                if ((char)uVar7 == '\0') {
                  piVar12 = piVar8;
                  pvVar4 = (void *)FUN_00b3d2c0();
                  FUN_00d065a0(pvVar4,piVar12,piVar3);
                  pfVar10 = (float *)piVar8[0x21];
                  fVar14 = 10.0;
                  uVar7 = 0x526e5f3;
                  pfVar9 = (float *)FUN_01021090();
                  pvVar4 = (void *)FUN_00b3d2c0();
                  FUN_00d06240(pvVar4,pfVar10,pfVar9,uVar7,fVar14);
                  return;
                }
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar16);
            return;
          }
        }
      }
      else {
        piVar3 = (int *)SP_MessageServer();
        local_40 = (void *)0x0;
        local_3c[0] = 0;
        local_3c[1] = 0;
        FUN_00579a90(&local_40,L"tool enable all");
        FUN_006bb6c0(local_30,local_40,local_3c[0] - (int)local_40 >> 1);
        iVar16 = 0;
        iVar11 = -0x70d780c7;
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x8f287f39,local_30);
        FUN_005c3d90(&stack0xffffffb4,L"mission create civtransition");
        FUN_006bb6c0(auStack_24,unaff_EDI,unaff_ESI - (int)unaff_EDI >> 1);
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x8f287f39,auStack_24,0);
        iVar15 = FUN_00feb9f0();
        cVar1 = FUN_00feba50(iVar15);
        if (cVar1 == '\0') {
          iVar15 = FUN_00feb9f0();
          FUN_00feba50(iVar15);
        }
        iVar15 = 1000000;
        pvVar4 = (void *)FUN_01021300();
        FUN_00c31a60(pvVar4,iVar15);
        FUN_00841000(*(int **)((int)this + 4),"HAVE FUN!\n");
        FUN_006bb690(local_30);
        FUN_006bb690((undefined4 *)&stack0xffffffb8);
        if ((2 < (int)(iVar16 - iVar11 & 0xfffffffeU)) && (iVar11 != 0)) {
          FUN_00f47380(iVar11);
          return;
        }
      }
    }
    else {
      piVar3 = (int *)SP_MessageServer();
      local_40 = (void *)0x0;
      local_3c[0] = 0;
      local_3c[1] = 0;
      FUN_00579a90(&local_40,L"tool enable all");
      pvVar4 = local_40;
      FUN_006bb6c0(local_18,local_40,local_3c[0] - (int)local_40 >> 1);
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x8f287f39,local_18,0);
      DAT_015b7433 = DAT_015b7433 == '\0';
      FUN_006bb690(auStack_24);
      if ((2 < (int)(unaff_EBX - (int)pvVar4 & 0xfffffffeU)) && (pvVar4 != (void *)0x0)) {
        FUN_00f47380((int)pvVar4);
        return;
      }
    }
  }
  else {
    piVar3 = (int *)SP_MessageServer();
    local_40 = (void *)0x0;
    local_3c[0] = 0;
    local_3c[1] = 0;
    FUN_00579a90(&local_40,L"tool enable all");
    FUN_006bb6c0(local_18,local_40,local_3c[0] - (int)local_40 >> 1);
    iVar15 = 0;
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x8f287f39,local_18);
    pwVar5 = ((wchar_t *)GIMG(0x14983d4));
    do {
      pwVar6 = pwVar5;
      pwVar5 = pwVar6 + 1;
    } while (*pwVar5 != L'\0');
    FUN_00423650(&stack0xffffffb4,((wchar_t *)GIMG(0x14983d4)),
                 ((wchar_t *)GIMG(0x14983d4)) + ((int)(pwVar6 + -(int)(((uint)GIMG(0x14983d4) - 0x2u) / 2u)) >> 1));
    FUN_006bb6c0(local_3c,unaff_EDI,unaff_ESI - (int)unaff_EDI >> 1);
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x8f287f39,local_3c,0);
    DAT_015b7431 = DAT_015b7431 == '\0';
    FUN_006bb690((undefined4 *)&stack0xffffffb8);
    FUN_006bb690(local_30);
    if ((2 < (int)(iVar15 - (int)unaff_EDI & 0xfffffffeU)) && (unaff_EDI != (void *)0x0)) {
      FUN_00f47380((int)unaff_EDI);
      return;
    }
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_30
#undef auStack_24
#undef local_18

// FUN_01023fc0 @ 0x01023fc0 (SporeApp(V2).c:1932272) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_01023fc0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_010241fd();
  char cVar1;
  int iVar2;
  char *_Src;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  void *pvVar6;
  char *_Size;
  undefined *puVar7;
  uint uVar8;
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(char *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_24 GHIDRA_FVAR(byte *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  iVar2 = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (iVar2 < 2) {
    return;
  }
  _Src = (char *)EA_ArgScript_cArguments_operator(param_1,1);
  pcVar3 = _Src;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _Size = _Src + (int)(pcVar3 + (-(int)_Src - (int)(_Src + 1)));
  if (_Size + 1 < (char *)0x2) {
    local_34 = &_Src_01667bac;
    local_2c = &DAT_01667bad;
  }
  else {
    local_34 = (undefined *)DoAllocateBuckets_e68c90((uint)(_Size + 1),"Simulator",0);
    local_2c = local_34 + (int)(_Size + 1);
  }
  memcpy(local_34,_Src,(size_t)_Size);
  puVar7 = local_34;
  local_30 = _Src + (int)(pcVar3 + (-(int)_Src - (int)(_Src + 1))) + (int)local_34;
  *local_30 = '\0';
  cVar1 = FUN_00555020((int *)&local_34,"create");
  if (cVar1 == '\0') {
    cVar1 = FUN_00555020((int *)&local_34,"complete");
    if (cVar1 == '\0') {
      cVar1 = FUN_00555020((int *)&local_34,"fulfill");
      if (cVar1 == '\0') {
        cVar1 = FUN_00555020((int *)&local_34,"abort");
        if (cVar1 == '\0') {
          cVar1 = FUN_00555020((int *)&local_34,"fail");
          if (cVar1 == '\0') {
            cVar1 = FUN_00555020((int *)&local_34,"list");
            if (cVar1 != '\0') {
              FUN_00feb9f0();
              piVar4 = (int *)FUN_00fedd50();
              FUN_00ba95a0(&local_14,piVar4);
              if (local_14 != local_10) {
                do {
                  local_24 = &_Src_01667bac;
                  local_20 = &_Src_01667bac;
                  local_1c = &DAT_01667bae;
                  (**(code **)(*(int *)*local_14 + 0xa0))((void *)(*local_14), &local_24);
                  FUN_00841000(*(int **)((int)this + 4),"\t- ID:0x%X, %ls %s\n");
                  FUN_00933960((int *)&local_24);
                  local_14 = local_14 + 1;
                  puVar7 = local_34;
                } while (local_14 != local_10);
              }
              FUN_00841000(*(int **)((int)this + 4),"Total %d missions. ");
              FUN_00feb9f0();
              FUN_00feddf0();
              cVar1 = '\0';
              FUN_00feb9f0();
              FUN_00fedd80(cVar1);
              FUN_00841000(*(int **)((int)this + 4),"(Regular: %d, Event: %d)\n");
              FUN_00ae6970((int *)&local_14);
              goto LAB_0102460b;
            }
            cVar1 = FUN_00555020((int *)&local_34,"debugdraw");
            if ((cVar1 == '\0') && (cVar1 = FUN_00555020((int *)&local_34,"dd"), cVar1 == '\0')) {
              cVar1 = FUN_00555020((int *)&local_34,"next");
              if (cVar1 != '\0') {
                pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,2);
                FUN_0057ed80(&local_24,pcVar3);
                uVar5 = FUN_00571cf0(local_24);
                pvVar6 = (void *)FUN_00feb9f0();
                FUN_007cd950(pvVar6,uVar5);
                FUN_00530670((int *)&local_24);
                goto LAB_0102460b;
              }
              cVar1 = FUN_00555020((int *)&local_34,"ui");
              if (cVar1 != '\0') {
                uVar8 = 0;
                pvVar6 = (void *)FUN_00b3d3f0();
                FUN_00e190c0(pvVar6,uVar8);
                goto LAB_0102460b;
              }
              piVar4 = *(int **)((int)this + 4);
              pcVar3 = "Command \'mission\' did not understand argument";
            }
            else {
              iVar2 = FUN_00feb9f0();
              cVar1 = FUN_00feba50(iVar2);
              if (cVar1 == '\0') {
                pcVar3 = "Disabled debug draw mission lines.\n";
                goto LAB_010245ff;
              }
              piVar4 = *(int **)((int)this + 4);
              pcVar3 = "Enabled debug draw mission lines.\n";
            }
          }
          else {
            if (iVar2 < 3) {
              pcVar3 = "Usage: mission fail <id>\n";
              goto LAB_010245ff;
            }
            iVar2 = **(int **)((int)this + 4);
            uVar5 = EA_ArgScript_cArguments_operator(param_1,2);
            piVar4 = (int *)(**(code **)(iVar2 + 0x9c))(uVar5);
            if (piVar4 == (int *)0x0) {
              FUN_00841000(*(int **)((int)this + 4),"Invalid ID:0x%X\n");
              goto LAB_0102460b;
            }
            iVar2 = FUN_00b3d300();
            if (iVar2 != 0) {
              pvVar6 = (void *)FUN_01022fd0(piVar4);
              if (pvVar6 == (void *)0x0) {
                FUN_00841000(*(int **)((int)this + 4),"No mission with ID:0x%X\n");
              }
              else {
                FUN_00c485f0(pvVar6);
              }
              goto LAB_0102460b;
            }
            piVar4 = *(int **)((int)this + 4);
            pcVar3 = "Noun Manager Error\n";
          }
        }
        else {
          piVar4 = *(int **)((int)this + 4);
          if (2 < iVar2) {
            iVar2 = *piVar4;
            uVar5 = EA_ArgScript_cArguments_operator(param_1,2);
            piVar4 = (int *)(**(code **)(iVar2 + 0x9c))(uVar5);
            if (piVar4 != (int *)0x0) {
              iVar2 = FUN_00b3d300();
              if (iVar2 == 0) goto LAB_010241fd;
              pvVar6 = (void *)FUN_01022fd0(piVar4);
              if (pvVar6 != (void *)0x0) {
                FUN_00c485d0(pvVar6);
                FUN_00841000(*(int **)((int)this + 4),"Mission 0x%X is aborted.\n");
                goto LAB_0102460b;
              }
              goto LAB_010241e6;
            }
            goto LAB_01024207;
          }
          pcVar3 = "Usage: mission abort <id>\n";
        }
      }
      else {
        if (iVar2 < 3) goto LAB_0102460b;
        iVar2 = **(int **)((int)this + 4);
        uVar5 = EA_ArgScript_cArguments_operator(param_1,2);
        piVar4 = (int *)(**(code **)(iVar2 + 0x9c))(uVar5);
        if (piVar4 == (int *)0x0) {
          FUN_00841000(*(int **)((int)this + 4),"Invalid ID:0x%X\n");
          goto LAB_0102460b;
        }
        iVar2 = FUN_00b3d300();
        if (iVar2 != 0) {
          piVar4 = (int *)FUN_01022fd0(piVar4);
          if (piVar4 == (int *)0x0) {
            FUN_00841000(*(int **)((int)this + 4),"No mission with ID:0x%X\n");
          }
          else {
            (**(code **)(*piVar4 + 0x15c))((void *)(piVar4));
            FUN_00841000(*(int **)((int)this + 4),"Mission 0x%X is fulfilled. \n");
          }
          goto LAB_0102460b;
        }
        piVar4 = *(int **)((int)this + 4);
        pcVar3 = "Noun Manager Error\n";
      }
    }
    else {
      piVar4 = *(int **)((int)this + 4);
      if (2 < iVar2) {
        iVar2 = *piVar4;
        uVar5 = EA_ArgScript_cArguments_operator(param_1,2);
        piVar4 = (int *)(**(code **)(iVar2 + 0x9c))(uVar5);
        if (piVar4 == (int *)0x0) {
LAB_01024207: ;
          FUN_00841000(*(int **)((int)this + 4),"Invalid ID:0x%X\n");
          goto LAB_0102460b;
        }
        iVar2 = FUN_00b3d300();
        if (iVar2 != 0) {
          pvVar6 = (void *)FUN_01022fd0(piVar4);
          if (pvVar6 != (void *)0x0) {
            FUN_00c485e0(pvVar6);
            FUN_00841000(*(int **)((int)this + 4),"Mission 0x%X is completed. \n");
            goto LAB_0102460b;
          }
LAB_010241e6: ;
          FUN_00841000(*(int **)((int)this + 4),"No mission with ID:0x%X\n");
          goto LAB_0102460b;
        }
LAB_010241fd: ;
        pcVar3 = "Noun Manager Error\n";
        goto LAB_010245ff;
      }
      pcVar3 = "Usage: mission complete <id>\n";
    }
  }
  else if (iVar2 < 3) {
    pcVar3 = "Usage: mission create <typename>\n";
LAB_010245ff: ;
    piVar4 = *(int **)((int)this + 4);
  }
  else {
    iVar2 = FUN_01002bd0();
    if (iVar2 != 0) {
      iVar2 = FUN_01021260();
      if (iVar2 == 0) {
        FUN_00841000(*(int **)((int)this + 4),"You need to be planet-side to create a mission\n");
        FUN_00530670((int *)&local_34);
        return;
      }
      pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,2);
      FUN_0057ed80(&local_24,pcVar3);
      FUN_00c71e30(iVar2);
      piVar4 = (int *)FUN_00571cf0(local_24);
      FUN_00feb9f0();
      piVar4 = FUN_00fec590(piVar4);
      if (piVar4 == (int *)0x0) {
        FUN_00841000(*(int **)((int)this + 4),
                     "Mission creation failed, perhaps it was unable to find a suitable planet.\n");
        FUN_00530670((int *)&local_24);
      }
      else {
        FUN_00c485b0(piVar4);
        FUN_00841000(*(int **)((int)this + 4),"Mission 0x%X is created.\n");
        FUN_00530670((int *)&local_24);
      }
      goto LAB_0102460b;
    }
    piVar4 = *(int **)((int)this + 4);
    pcVar3 = "Can only create a mission while on the planet\n";
  }
  FUN_00841000(piVar4,pcVar3);
LAB_0102460b: ;
  if ((1 < (int)local_2c - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar7);
  }
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10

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

// FUN_010249f0 @ 0x010249f0 (SporeApp(V2).c:1932728) [ci_lift, frame, vcall_unknown_this]
void FUN_010249f0_ghidra(void *this, undefined1 *param_1)
{
  GHIDRA_FRAME(0x20);
  char *pcVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  void *this_00;
  char *_Src;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  char **ppcVar8;
  undefined1 *puVar9;
#define ppcStack_20 GHIDRA_FVAR(char **, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(char *, 0x18)
#define local_14 GHIDRA_FVAR(char **, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  iVar4 = FUN_01002bd0();
  this_00 = (void *)FUN_00bfc5f0(iVar4);
  _Src = (char *)EA_ArgScript_cArguments_operator(param_1,1);
  pcVar5 = _Src;
  do {
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  pcVar1 = _Src + (int)(pcVar5 + (-(int)_Src - (int)(_Src + 1))) + 1;
  if (pcVar1 < (char *)0x2) {
    local_1c = &_Src_01667bac;
    ppcVar8 = (char **)&DAT_01667bad;
  }
  else {
    local_1c = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar1,"Simulator",0);
    ppcVar8 = (char **)(pcVar1 + (int)local_1c);
  }
  local_14 = ppcVar8;
  memcpy(local_1c,_Src,(size_t)(_Src + (int)(pcVar5 + (-(int)_Src - (int)(_Src + 1)))));
  puVar2 = local_1c;
  local_18 = _Src + (int)(pcVar5 + (-(int)_Src - (int)(_Src + 1))) + (int)local_1c;
  *local_18 = '\0';
  cVar3 = FUN_00555020((int *)&local_1c,"colonize");
  if (cVar3 == '\0') {
    cVar3 = FUN_00555020((int *)&local_1c,"rare");
    if (cVar3 == '\0') {
      cVar3 = FUN_00555020((int *)&local_1c,"eco");
      if (cVar3 == '\0') {
        cVar3 = FUN_00555020((int *)&local_1c,"alliance");
        if (cVar3 == '\0') {
          cVar3 = FUN_00555020((int *)&local_1c,"terraform");
          if (cVar3 == '\0') {
            cVar3 = FUN_00555020((int *)&local_1c,"explore");
            if (cVar3 == '\0') {
              cVar3 = FUN_00555020((int *)&local_1c,"empire");
              if (cVar3 == '\0') {
                cVar3 = FUN_00555020((int *)&local_1c,"war");
                if (cVar3 == '\0') {
                  cVar3 = FUN_00555020((int *)&local_1c,"fetch");
                  if (cVar3 == '\0') {
                    cVar3 = FUN_00555020((int *)&local_1c,"eradicate");
                    if (cVar3 == '\0') {
                      cVar3 = FUN_00555020((int *)&local_1c,"foodweb");
                      if (cVar3 == '\0') {
                        cVar3 = FUN_00555020((int *)&local_1c,"mission");
                        if (cVar3 == '\0') {
                          cVar3 = FUN_00555020((int *)&local_1c,"trade");
                          if (cVar3 == '\0') {
                            cVar3 = FUN_00555020((int *)&local_1c,"defeatgrob");
                            if (cVar3 == '\0') {
                              cVar3 = FUN_00555020((int *)&local_1c,"allygrob");
                              if (cVar3 == '\0') {
                                cVar3 = FUN_00555020((int *)&local_1c,"flight101");
                                if (cVar3 == '\0') {
                                  cVar3 = FUN_00555020((int *)&local_1c,"archetype");
                                  if (cVar3 == '\0') {
                                    cVar3 = FUN_00555020((int *)&local_1c,"defend");
                                    if (cVar3 == '\0') {
                                      cVar3 = FUN_00555020((int *)&local_1c,"level");
                                      puVar9 = param_1;
                                      if ((cVar3 != '\0') &&
                                         (iVar4 = EA_ArgScript_cArguments_operator(param_1,2), iVar4 != 0)) {
                                        iVar4 = **(int **)((int)this + 4);
                                        uVar7 = EA_ArgScript_cArguments_operator(param_1,2);
                                        iVar4 = (**(code **)(iVar4 + 0x9c))(uVar7);
                                        iVar6 = FUN_00b7e380((int)this_00);
                                        FUN_00d01a40(&local_1c,iVar6);
                                        ppcStack_20 = local_14;
                                        if (local_14 != &local_18) {
                                          do {
                                            pcVar5 = ppcStack_20[4];
                                            iVar6 = FUN_00fe45f0(this_00,(uint)pcVar5,1);
                                            if (iVar6 == iVar4) {
                                              FUN_00fe5a20(this_00,(uint)pcVar5);
                                            }
                                            FUN_01022b90(&ppcStack_20);
                                          } while (ppcStack_20 != &local_18);
                                        }
                                        sym_1_DoNukeSubtree_12a3b0(puStack_10);
                                      }
                                    }
                                    else {
                                      puVar9 = (undefined1 *)0x12;
                                    }
                                  }
                                  else {
                                    puVar9 = (undefined1 *)0x1e;
                                  }
                                }
                                else {
                                  puVar9 = (undefined1 *)0x11;
                                }
                              }
                              else {
                                puVar9 = (undefined1 *)0x10;
                              }
                            }
                            else {
                              puVar9 = &DAT_0000000f;
                            }
                          }
                          else {
                            puVar9 = (undefined1 *)0xd;
                          }
                        }
                        else {
                          puVar9 = (undefined1 *)0xe;
                        }
                      }
                      else {
                        puVar9 = &DAT_0000000a;
                      }
                    }
                    else {
                      puVar9 = &DAT_00000008;
                    }
                  }
                  else {
                    puVar9 = &DAT_00000007;
                  }
                }
                else {
                  puVar9 = (undefined1 *)0x5;
                }
              }
              else {
                puVar9 = &DAT_00000004;
              }
            }
            else {
              puVar9 = (undefined1 *)0x2;
            }
          }
          else {
            puVar9 = (undefined1 *)0x3;
          }
        }
        else {
          puVar9 = &DAT_00000001;
        }
      }
      else {
        puVar9 = (undefined1 *)0x9;
      }
    }
    else {
      puVar9 = &DAT_0000000b;
    }
  }
  else {
    puVar9 = (undefined1 *)0x0;
  }
  iVar4 = EA_ArgScript_cArguments_operator(param_1,2);
  if (iVar4 != 0) {
    iVar4 = **(int **)((int)this + 4);
    uVar7 = EA_ArgScript_cArguments_operator(param_1,2);
    for (iVar4 = (**(code **)(iVar4 + 0x9c))(uVar7); iVar4 != 0; iVar4 = iVar4 + -1) {
      FUN_00fe5430(this_00,puVar9,1);
    }
  }
  if ((1 < (int)ppcVar8 - (int)puVar2) && (puVar2 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar2);
  }
  return;
}
#undef ppcStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef puStack_10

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

// FUN_010251e0 @ 0x010251e0 (SporeApp(V2).c:1933076) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_010251e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  float *pfVar9;
  void *this_00;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  float10 fVar14;
  float fVar15;
  uint *puVar16;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  iVar1 = FUN_01021260();
  if (iVar1 != 0) {
    local_38 = 0;
    puVar2 = (undefined4 *)OptionArguments(param_1,"start",&local_38,0,1);
    if ((puVar2 != (undefined4 *)0x0) && (DAT_016dc798 != 0)) {
      iVar3 = EA_ArgScript_cArguments_NumArguments((int)param_1);
      if (iVar3 == 3) {
        (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar2);
      }
      FUN_0100e780(0,*(int **)(iVar1 + 0x13c));
    }
    uVar4 = HasFlag(param_1,"test");
    if (((char)uVar4 != '\0') && (fVar5 = (float)FUN_01021080(), fVar5 == 0.0)) {
      fStack_34 = fVar5;
      fStack_30 = fVar5;
      fStack_2c = fVar5;
      iVar3 = FUN_00fd9c60();
      FUN_0102f660(*(void **)(iVar3 + 0x160),&fStack_34);
      piVar6 = FUN_0102acb0(10,(uint *)&DAT_01495c5c,&fStack_34);
      iVar3 = FUN_00ffbe50();
      piVar7 = (int *)FUN_00a1ad60(iVar3);
      FUN_00b5f950(piVar6 + 0x1a3,piVar7);
      pvVar8 = (void *)FUN_00b3d350();
      fVar15 = 100.0;
      fVar5 = 25.0;
      pfVar9 = (float *)(**(code **)(*(int *)(piVar6[0x1a3] + 0x34) + 0x2c))((void *)(piVar6[0x1a3] + 0x34));
      FUN_00b81780(pvVar8,&fStack_28,pfVar9,fVar5,fVar15);
      fStack_1c = fStack_28 * 1.1;
      fStack_18 = fStack_24 * 1.1;
      fStack_14 = fStack_20 * 1.1;
      pfVar9 = (float *)FUN_00b7f190(pvVar8,auStack_10,&fStack_28);
      FUN_00c3aa40(piVar6,&fStack_1c,pfVar9);
      iVar3 = FUN_00ffbe50();
      iVar3 = FUN_00a1ad60(iVar3);
      fVar14 = FUN_00c37120(iVar3);
      FUN_00c3daa0(piVar6,(float)fVar14);
    }
    uVar4 = HasFlag(param_1,"brad");
    if ((char)uVar4 != '\0') {
      puVar16 = (uint *)0x0;
      pvVar8 = (void *)FUN_01021240();
      this_00 = (void *)FUN_00b3d2a0();
      FUN_00bb57b0(this_00,pvVar8,puVar16);
      iVar3 = FUN_01021240();
      piVar7 = FUN_00bba790(iVar3);
      uVar13 = 0;
      uVar12 = piVar7[1] - *piVar7 >> 2;
      piVar6 = param_1;
      if (uVar12 != 0) {
        do {
          piVar6 = *(int **)(*piVar7 + uVar13 * 4);
          iVar3 = FUN_00b8dab0((int)piVar6);
          if (iVar3 == 5) break;
          uVar13 = uVar13 + 1;
          piVar6 = param_1;
        } while (uVar13 < uVar12);
      }
      if (piVar6 != (int *)0x0) {
        iVar3 = FUN_00b8de30((int)piVar6);
        uVar12 = FUN_00b1fdb0(iVar3);
        pvVar8 = (void *)FUN_00b3d2a0();
        FUN_00ba9370(pvVar8,uVar12);
        piVar7 = (int *)0xbbae6b99;
        FUN_00feb9f0();
        piVar7 = FUN_00fec590(piVar7);
        if ((piVar7 != (int *)0x0) &&
           (pvVar8 = (void *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x3960c0a), pvVar8 != (void *)0x0)) {
          iVar3 = FUN_01021300();
          FUN_00c5b370(pvVar8,iVar3);
          FUN_00c47180(pvVar8,piVar6);
          uVar4 = FUN_00c5b530((int)pvVar8);
          FUN_00c5b390(pvVar8,uVar4);
          iVar3 = FUN_01021240();
          iVar3 = FUN_00b1fdb0(iVar3);
          iVar10 = FUN_01021090();
          if (iVar3 != iVar10) {
            *(undefined1 *)((int)pvVar8 + 0x21e) = 0;
          }
          FUN_00c485b0(pvVar8);
        }
      }
    }
    uVar4 = HasFlag(param_1,"plunder");
    if (((char)uVar4 != '\0') && (DAT_016dc798 != 0)) {
      iVar3 = FUN_01021240();
      uVar12 = FUN_00b1fdb0(iVar3);
      pvVar8 = (void *)FUN_00b3d2a0();
      uVar4 = FUN_00ba9370(pvVar8,uVar12);
      FUN_01012aa0(uVar4,*(int **)(iVar1 + 0x13c));
    }
  }
  uVar4 = HasFlag(param_1,"repair");
  if (((char)uVar4 != '\0') && (iVar1 = FUN_01021080(), iVar1 == 0)) {
    pvVar8 = (void *)FUN_00b3d300();
    pcVar11 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8)
    ;
    local_38 = *(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2;
    local_3c = 0;
    if (0 < local_38) {
      do {
        piVar6 = (int *)FUN_00c8e810(*(int *)(*(int *)(pcVar11 + 4) + local_3c * 4));
        iVar3 = 0;
        iVar1 = piVar6[1] - *piVar6 >> 2;
        if (0 < iVar1) {
          do {
            (**(code **)(*(int *)(*(int *)(*piVar6 + iVar3 * 4) + 0x120) + 0x2c))((void *)(*(int *)(*piVar6 + iVar3 * 4) + 0x120), 0);
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar1);
        }
        local_3c = local_3c + 1;
      } while (local_3c < local_38);
    }
  }
  uVar4 = HasFlag(param_1,"turrets");
  if (((char)uVar4 != '\0') && (iVar1 = FUN_01021080(), iVar1 == 0)) {
    pvVar8 = (void *)FUN_00b3d300();
    pcVar11 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8)
    ;
    iVar3 = *(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2;
    iVar1 = 0;
    if (0 < iVar3) {
      do {
        FUN_00be3850(*(ushort **)(*(int *)(pcVar11 + 4) + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
  }
  return;
}
#undef local_3c
#undef local_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_10
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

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

// FUN_01025800 @ 0x01025800 (SporeApp(V2).c:1933328)
void FUN_01025800(void *this, uint *param_1)
{
  uint *this_00;
  
  this_00 = *(uint **)((int)this + 4);
  if (this_00 < *(uint **)((int)this + 8)) {
    *(uint **)((int)this + 4) = this_00 + 5;
    if (this_00 != (uint *)0x0) {
      FUN_0050d440(this_00,(int *)param_1);
      return;
    }
  }
  else {
    FUN_010255f0(this,this_00,param_1);
  }
  return;
}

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

// FUN_010297e0 @ 0x010297e0 (SporeApp(V2).c:1933373) [vcall_this]
void FUN_010297e0(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x7436b54a,0x2ae0c7e,(undefined4 *)(param_1 + 8));
  return;
}

// FUN_01029820 @ 0x01029820 (SporeApp(V2).c:1933391) [frame, vcall_this]
float10 FUN_01029820(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 10.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x243c000,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01029870 @ 0x01029870 (SporeApp(V2).c:1933414) [ci_lift, frame, vcall_this]
undefined4 FUN_01029870_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x243c001);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 1;
}
#undef local_4

// FUN_010298b0 @ 0x010298b0 (SporeApp(V2).c:1933435) [frame, vcall_this]
float10 FUN_010298b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x243c002,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01029900 @ 0x01029900 (SporeApp(V2).c:1933458) [ci_lift, frame, vcall_this]
undefined4 FUN_01029900_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x2c60a0e);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 10;
}
#undef local_4

// FUN_01029940 @ 0x01029940 (SporeApp(V2).c:1933479)
undefined ** FUN_01029940(void)
{
  return &PTR_PTR_015b7510;
}

// FUN_01029950 @ 0x01029950 (SporeApp(V2).c:1933487) [vcall_this]
uint FUN_01029950(int *param_1)
{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint3 uVar5;
  
  uVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pvVar2 = (void *)FUN_00b3d2a0();
  iVar3 = FUN_00ba9370(pvVar2,uVar1);
  iVar4 = FUN_01021300();
  uVar5 = (uint3)((uint)iVar4 >> 8);
  if ((iVar3 != iVar4) && ((float)param_1[0x1d2] < 100.0)) {
    if (0.0 < (float)param_1[0x88]) {
      return CONCAT31(uVar5,1);
    }
    if (iVar3 != 0) {
      pvVar2 = (void *)FUN_00b3d2c0();
      uVar1 = FUN_00d01f50(pvVar2,iVar3,iVar4);
      return uVar1;
    }
  }
  return (uint)uVar5 << 8;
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

// FUN_01029af0 @ 0x01029af0 (SporeApp(V2).c:1933612) [frame, vcall_this]
ulonglong FUN_01029af0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  ulonglong uVar2;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x289453d,&local_4,0);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      FUN_0041ea70(local_4);
    }
  }
  uVar2 = FUN_011e0846();
  return uVar2;
}
#undef local_4

// FUN_01029b50 @ 0x01029b50 (SporeApp(V2).c:1933633) [ci_lift, frame, vcall_this]
undefined4 FUN_01029b50_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x4ac8850);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_01029b90 @ 0x01029b90 (SporeApp(V2).c:1933654) [frame, vcall_this]
float10 FUN_01029b90(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x4c94363,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01029be0 @ 0x01029be0 (SporeApp(V2).c:1933675) [frame, vcall_this]
float10 FUN_01029be0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x55b9cce,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01029c30 @ 0x01029c30 (SporeApp(V2).c:1933696) [frame, vcall_this]
float10 FUN_01029c30(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x563c03f,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01029c80 @ 0x01029c80 (SporeApp(V2).c:1933719) [ci_lift, frame, vcall_this]
undefined4 FUN_01029c80_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x5666daf);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_01029cc0 @ 0x01029cc0 (SporeApp(V2).c:1933740) [ci_lift, frame]
float10 FUN_01029cc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float fVar2;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  fVar2 = 1.0;
  local_c = 0;
  local_10 = 0;
  FUN_006a08b0(DAT_015b7518,(int *)0x56b734f,(int)&local_10,&local_c,0x3f800000);
  if (0 < local_10) {
    local_8[0] = local_10 + -1;
    local_8[1] = 0;
    piVar1 = &param_1;
    if (local_10 + -1 <= param_1) {
      piVar1 = local_8;
    }
    if (*piVar1 < 1) {
      piVar1 = local_8 + 1;
    }
    fVar2 = *(float *)(local_c + *piVar1 * 4);
  }
  return (float10)fVar2;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_01029d50 @ 0x01029d50 (SporeApp(V2).c:1933770) [ci_lift, frame]
float10 FUN_01029d50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float fVar2;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  fVar2 = 1.0;
  local_c = 0;
  local_10 = 0;
  FUN_006a08b0(DAT_015b7518,(int *)0x56b7354,(int)&local_10,&local_c,0x3f800000);
  if (0 < local_10) {
    local_8[0] = local_10 + -1;
    local_8[1] = 0;
    piVar1 = &param_1;
    if (local_10 + -1 <= param_1) {
      piVar1 = local_8;
    }
    if (*piVar1 < 1) {
      piVar1 = local_8 + 1;
    }
    fVar2 = *(float *)(local_c + *piVar1 * 4);
  }
  return (float10)fVar2;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_01029de0 @ 0x01029de0 (SporeApp(V2).c:1933800) [ci_lift, frame]
float10 FUN_01029de0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float fVar2;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  fVar2 = 1.0;
  local_c = 0;
  local_10 = 0;
  FUN_006a08b0(DAT_015b7518,(int *)0x56b7358,(int)&local_10,&local_c,0x3f800000);
  if (0 < local_10) {
    local_8[0] = local_10 + -1;
    local_8[1] = 0;
    piVar1 = &param_1;
    if (local_10 + -1 <= param_1) {
      piVar1 = local_8;
    }
    if (*piVar1 < 1) {
      piVar1 = local_8 + 1;
    }
    fVar2 = *(float *)(local_c + *piVar1 * 4);
  }
  return (float10)fVar2;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_01029e70 @ 0x01029e70 (SporeApp(V2).c:1933830) [frame, vcall_this]
float10 FUN_01029e70(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x56b7ae6,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01029ec0 @ 0x01029ec0 (SporeApp(V2).c:1933851) [frame, vcall_this]
float10 FUN_01029ec0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5774da3,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01029f10 @ 0x01029f10 (SporeApp(V2).c:1933872) [frame, vcall_this]
float10 FUN_01029f10(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5774db2,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01029f60 @ 0x01029f60 (SporeApp(V2).c:1933893) [ci_lift, frame, regvars, stackref]
float10 FUN_01029f60_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    local_8 = 0;
    iVar2 = 0;
    FUN_006a08b0(*(int **)(param_1 + 8),(int *)0x5d23ad7,(int)&stack0xfffffff4,&local_8,0);
    if (0 < iVar2) {
      local_4 = iVar2 + -1;
      piVar1 = &local_4;
      if (param_2 <= iVar2 + -1) {
        piVar1 = &param_2;
      }
      return (float10)*(float *)(local_8 + *piVar1 * 4);
    }
  }
  return (float10)0;
}
#undef local_8
#undef local_4

// FUN_01029fd0 @ 0x01029fd0 (SporeApp(V2).c:1933919) [ci_lift, frame, regvars, stackref]
float10 FUN_01029fd0_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    local_8 = 0;
    iVar2 = 0;
    FUN_006a08b0(*(int **)(param_1 + 8),(int *)0x5d23ae0,(int)&stack0xfffffff4,&local_8,0);
    if (0 < iVar2) {
      local_4 = iVar2 + -1;
      piVar1 = &local_4;
      if (param_2 <= iVar2 + -1) {
        piVar1 = &param_2;
      }
      return (float10)*(float *)(local_8 + *piVar1 * 4);
    }
  }
  return (float10)0;
}
#undef local_8
#undef local_4

// FUN_0102a040 @ 0x0102a040 (SporeApp(V2).c:1933945) [frame, vcall_this]
float10 FUN_0102a040(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5d23ae4,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a090 @ 0x0102a090 (SporeApp(V2).c:1933966) [frame, vcall_this]
float10 FUN_0102a090(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5d23adc,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a0e0 @ 0x0102a0e0 (SporeApp(V2).c:1933987) [frame, vcall_this]
float10 FUN_0102a0e0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5d23aeb,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a130 @ 0x0102a130 (SporeApp(V2).c:1934008) [frame, vcall_this]
float10 FUN_0102a130(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5d23ae8,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a180 @ 0x0102a180 (SporeApp(V2).c:1934029) [frame, vcall_this]
float10 FUN_0102a180(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5d23aef,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a1d0 @ 0x0102a1d0 (SporeApp(V2).c:1934050)
float10 FUN_0102a1d0(int param_1, undefined4 param_2)
{
  float10 fVar1;
  
  switch(param_2) {
  case 2: ;
    fVar1 = FUN_0102a090(param_1);
    return fVar1;
  default: ;
    return (float10)0;
  case 4: ;
    fVar1 = FUN_0102a040(param_1);
    return fVar1;
  case 5: ;
    fVar1 = FUN_0102a180(param_1);
    return fVar1;
  case 6: ;
    fVar1 = FUN_0102a0e0(param_1);
    return fVar1;
  case 8: ;
    fVar1 = FUN_0102a130(param_1);
    return fVar1;
  }
}

// FUN_0102a230 @ 0x0102a230 (SporeApp(V2).c:1934078) [ci_lift, frame, regvars, stackref]
float10 FUN_0102a230_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    local_8 = 0;
    iVar2 = 0;
    FUN_006a08b0(*(int **)(param_1 + 8),(int *)0x5d282ce,(int)&stack0xfffffff4,&local_8,0);
    if (0 < iVar2) {
      local_4 = iVar2 + -1;
      piVar1 = &local_4;
      if (param_2 <= iVar2 + -1) {
        piVar1 = &param_2;
      }
      return (float10)*(float *)(local_8 + *piVar1 * 4);
    }
  }
  return (float10)0;
}
#undef local_8
#undef local_4

// FUN_0102a2a0 @ 0x0102a2a0 (SporeApp(V2).c:1934104) [ci_lift, frame, regvars, stackref]
float10 FUN_0102a2a0_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    local_8 = 0;
    iVar2 = 0;
    FUN_006a08b0(*(int **)(param_1 + 8),(int *)0x5d282d4,(int)&stack0xfffffff4,&local_8,0);
    if (0 < iVar2) {
      local_4 = iVar2 + -1;
      piVar1 = &local_4;
      if (param_2 <= iVar2 + -1) {
        piVar1 = &param_2;
      }
      return (float10)*(float *)(local_8 + *piVar1 * 4);
    }
  }
  return (float10)0;
}
#undef local_8
#undef local_4

// FUN_0102a310 @ 0x0102a310 (SporeApp(V2).c:1934130) [frame, vcall_this]
float10 FUN_0102a310(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5d282e6,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102a360 @ 0x0102a360 (SporeApp(V2).c:1934151) [ci_lift, frame, regvars]
int FUN_0102a360_ghidra(void *this, double param_1_, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  undefined4 unaff_ESI;
  int iVar1;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar1 = 0;
  local_8[0] = 0;
  local_c = 0;
  FUN_006a08b0(*(int **)((int)this + 8),(int *)0x578e8dc,(int)&local_c,local_8,unaff_ESI);
  while (0 < local_c) {
    local_c = local_c + -1;
    if (SQRT(param_3 * param_3 + param_1 * param_1 + param_2 * param_2) <
        *(float *)(local_8[0] + local_c * 4)) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}
#undef local_c
#undef local_8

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

// FUN_0102a630 @ 0x0102a630 (SporeApp(V2).c:1934322) [ci_lift, frame, regvars]
float10 FUN_0102a630_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int iVar2;
  undefined4 unaff_EDI;
  float10 fVar3;
  int *piVar4;
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FARR(int, [13], 0x34)
  
  iVar2 = param_1;
  local_34[1] = 0x33b0a8d;
  local_34[3] = 0x33b0a8d;
  local_34[8] = 0x33b0a8d;
  local_34[10] = 0x33b0a8d;
  local_34[0xb] = 0x33b0a8d;
  local_34[2] = 0x578ce0c;
  local_34[4] = 0x5d67a3a;
  local_34[5] = 0x33b0a90;
  local_34[6] = 0x398f85c;
  local_34[7] = 0x5d67a28;
  local_34[9] = 0x5d67a34;
  local_34[0xc] = 0x640f84a;
  local_34[0] = 0;
  local_38 = 0;
  FUN_006a08b0(DAT_015b7518,(int *)local_34[param_1 + 1],(int)&local_38,local_34,unaff_EDI);
  if (local_38 < 1) {
    return (float10)100.0;
  }
  param_1 = local_38 + -1;
  piVar4 = &param_1;
  if (param_2 <= local_38 + -1) {
    piVar4 = &param_2;
  }
  iVar1 = *piVar4;
  param_2 = 0x3f800000;
  switch(iVar2) {
  case 1: ;
  case 2: ;
  case 4: ;
  case 5: ;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
    iVar2 = FUN_00b3d300();
    if (iVar2 != 0) {
      iVar2 = FUN_00b3d300();
      iVar2 = FUN_00f67d90(iVar2);
      if (iVar2 != 0) {
        piVar4 = (int *)0xbd68b7c6;
        goto LAB_0102a71b;
      }
    }
    break;
  case 3: ;
    piVar4 = (int *)0x17e57dec;
LAB_0102a71b: ;
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00f67d90(iVar2);
    fVar3 = FUN_00c75c30(iVar2,piVar4);
    return fVar3 * (float10)*(float *)(local_34[0] + iVar1 * 4);
  }
  return (float10)1.0 * (float10)*(float *)(local_34[0] + iVar1 * 4);
}
#undef local_38
#undef local_34

// FUN_0102a780 @ 0x0102a780 (SporeApp(V2).c:1934391) [ci_lift, frame, regvars, stackref]
float10 FUN_0102a780_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 0;
  iVar2 = 0;
  FUN_006a08b0(DAT_015b7518,(int *)0x57e2cff,(int)&stack0xfffffff4,&local_8,0);
  if (0 < iVar2) {
    local_4 = iVar2 + -1;
    piVar1 = &local_4;
    if (param_1 <= iVar2 + -1) {
      piVar1 = &param_1;
    }
    return (float10)*(float *)(local_8 + *piVar1 * 4);
  }
  return (float10)100.0;
}
#undef local_8
#undef local_4

// FUN_0102a7f0 @ 0x0102a7f0 (SporeApp(V2).c:1934415) [frame, vcall_this]
float10 FUN_0102a7f0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5b96972,&local_4);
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

// FUN_0102ac50 @ 0x0102ac50 (SporeApp(V2).c:1934664) [ci_lift, regvars, vcall_this]
void * FUN_0102ac50_ghidra(int param_1, int param_2)
{
  void *pvVar1;
  int *piVar2;
  int unaff_retaddr;
  undefined4 uVar3;
  
  uVar3 = 0x18ebadc;
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,uVar3);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xb033b403);
    FUN_00c3e0b0(pvVar1,unaff_retaddr,param_1);
    return pvVar1;
  }
  FUN_00c3e0b0((void *)0x0,param_1,param_2);
  return (void *)0x0;
}

// FUN_0102acb0 @ 0x0102acb0 (SporeApp(V2).c:1934686) [ci_lift, frame, vcall_this]
int * FUN_0102acb0_ghidra(int param_1, uint *param_2, float *param_3)
{
  GHIDRA_FRAME(0x28);
  void *pvVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  undefined *puVar5;
  bool bVar6;
  uint uVar7;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,0x18ebadc);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xb033b403);
  }
  uVar7 = *param_2;
  if (uVar7 == 0xffffffff) {
    iVar3 = 0;
  }
  else {
    pvVar1 = (void *)FUN_00b3d2a0();
    iVar3 = FUN_00ba9370(pvVar1,uVar7);
  }
  FUN_00c3e0b0(piVar2,param_1,iVar3);
  if (param_3 == (float *)0x0) {
    if (param_1 == 0) {
      return piVar2;
    }
    fStack_28 = -18057132.0;
    fStack_24 = 60056.777;
    fStack_20 = DAT_015b7504;
    bVar6 = true;
    param_3 = &fStack_28;
  }
  else {
    bVar6 = param_1 != 1;
  }
  FUN_00c37180(piVar2,(int *)param_3,bVar6);
  if (param_1 != 0) {
    pvVar1 = (void *)FUN_00b3d350();
    if ((pvVar1 != (void *)0x0) && (*(int *)((int)pvVar1 + 0x24) != 0)) {
      FUN_00b81720(pvVar1,&fStack_28);
      fStack_1c = fStack_28 * 1.1;
      fStack_18 = fStack_24 * 1.1;
      fStack_14 = fStack_20 * 1.1;
      pfVar4 = (float *)FUN_00b7f190(pvVar1,auStack_10,&fStack_28);
      FUN_00c3aa40(piVar2,&fStack_1c,pfVar4);
    }
    puVar5 = (undefined *)FUN_00b5b800();
    if (puVar5 == &DAT_01654c05) {
      iVar3 = FUN_010666a0();
      pvVar1 = (void *)FUN_01067e60(iVar3);
      FUN_01042080(piVar2,pvVar1);
    }
  }
  return piVar2;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_10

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

// FUN_0102b010 @ 0x0102b010 (SporeApp(V2).c:1934912) [ci_lift, frame, regvars]
int FUN_0102b010_ghidra(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int **ppiVar3;
  int *piVar4;
  undefined4 unaff_EDI;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_1;
  iVar2 = 0;
  if (param_1 != (int *)0x0) {
    iVar2 = FUN_01002bd0();
    iVar2 = FUN_00bfc5f0(iVar2);
    iVar2 = FUN_00fe42a0(iVar2);
    piVar4 = (int *)0x0;
    param_1 = (int *)0x0;
    local_18 = (int *)0x0;
    local_10 = 0;
    local_14 = 0;
    FUN_006a07d0(piVar1,param_2,(int)&local_14,&local_10,unaff_EDI);
    if (local_14 == 0xb) {
      piVar4 = *(int **)(local_10 + iVar2 * 4);
      param_1 = piVar4;
    }
    local_8 = 0;
    local_c = 0;
    FUN_006a07d0(piVar1,param_3,(int)&local_c,&local_8,unaff_EDI);
    if (local_c == 0xb) {
      local_18 = *(int **)(local_8 + iVar2 * 4);
    }
    local_4 = (int *)0x0;
    ppiVar3 = &param_1;
    if ((int)piVar4 < 1) {
      ppiVar3 = &local_4;
    }
    piVar1 = *ppiVar3;
    ppiVar3 = &local_18;
    if ((int)local_18 <= (int)piVar1) {
      ppiVar3 = &param_1;
    }
    param_1 = piVar1;
    iVar2 = FUN_00a68fb0(&DAT_01601760,(int)*ppiVar3 + (1 - (int)piVar1));
    iVar2 = iVar2 + (int)piVar1;
  }
  return iVar2;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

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

// FUN_0102b190 @ 0x0102b190 (SporeApp(V2).c:1935007) [vcall_this]
void FUN_0102b190(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x9f9f0139,0x2ae0c7e,(undefined4 *)(param_1 + 8));
  return;
}

// FUN_0102b1d0 @ 0x0102b1d0 (SporeApp(V2).c:1935027) [ci_lift, frame, vcall_this]
#undef DAT_016de6e4
#undef _DAT_016de6d4
#define DAT_016de6e4 (*(float *)GIMG(0x16de6e4))
#define _DAT_016de6d4 (*(undefined4 *)GIMG(0x16de6d4))
int * FUN_0102b1d0_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  int *this;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  void *pvVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FARR(float, [3], 0x38)
#define afStack_2c GHIDRA_FARR(float, [3], 0x2c)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  iVar1 = FUN_01021080();
  if (iVar1 == 0) {
    pfVar4 = (float *)FUN_00c326b0(param_1);
    local_58 = *(float *)(param_1 + 0x84);
    this = FUN_0102acb0(3,(uint *)&local_58,pfVar4);
    piVar2 = (int *)this[0x1a3];
    if (piVar2 != (int *)0x0) {
      this[0x1a3] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    pvVar5 = (void *)FUN_00b3d350();
    fVar9 = 100.0;
    fVar8 = 40.0;
    pfVar4 = (float *)(**(code **)(this[0xd] + 0x2c))((void *)(this + 0xd));
    FUN_00b81780(pvVar5,&local_54,pfVar4,fVar8,fVar9);
    fStack_44 = local_54 * 1.1;
    fStack_40 = local_50 * 1.1;
    fStack_3c = local_4c * 1.1;
    pfVar4 = (float *)FUN_00b7f190(pvVar5,auStack_10,&local_54);
    FUN_00c3aa40(this,&fStack_44,pfVar4);
    fVar6 = ((float10)param_2 / (float10)param_3) * (float10)_DAT_016de6d4 * (float10)0.5;
    fVar7 = (float10)fsin(fVar6);
    local_58 = (float)fVar7;
    fVar6 = (float10)fcos(fVar6);
    fStack_20 = local_58 * DAT_016de6d8;
    fStack_1c = local_58 * DAT_016de6dc;
    fStack_18 = local_58 * DAT_016de6e0;
    fStack_14 = (float)fVar6;
    piVar2 = (int *)FUN_0059aed0(afStack_2c,(float *)&DAT_016de6e4,&fStack_20);
    this[0x1a8] = *piVar2;
    this[0x1a9] = piVar2[1];
    this[0x1aa] = piVar2[2];
    this[0x1a5] = (&DAT_016dc060)[param_2 * 3];
    this[0x1a6] = (&DAT_016dc064)[param_2 * 3];
    this[0x1a7] = (&DAT_016dc068)[param_2 * 3];
    this[0x1ac] = param_2;
    (**(code **)(*this + 0x48))((void *)(this), *(undefined4 *)(param_1 + 0x84));
  }
  else {
    if (1 < iVar1 - 1U) {
      return (int *)0x0;
    }
    this = FUN_0102ac50(3,param_1);
    iVar1 = FUN_00ffbe50();
    piVar2 = (int *)FUN_00a1ad60(iVar1);
    FUN_00b5f950(this + 0x1a3,piVar2);
    this[0x1a5] = (&DAT_016dc060)[param_2 * 3];
    this[0x1a6] = (&DAT_016dc064)[param_2 * 3];
    iVar1 = (&DAT_016dc068)[param_2 * 3];
    this[0x1ac] = param_2;
    this[0x1a7] = iVar1;
    fVar6 = ((float10)param_2 / (float10)param_3) * (float10)_DAT_016de6d4 * (float10)0.5;
    fVar7 = (float10)fsin(fVar6);
    local_58 = (float)fVar7;
    local_54 = DAT_016de6d8 * local_58;
    fVar6 = (float10)fcos(fVar6);
    local_50 = DAT_016de6dc * local_58;
    local_4c = DAT_016de6e0 * local_58;
    local_48 = (float)fVar6;
    piVar3 = (int *)FUN_0059aed0(local_38,(float *)&DAT_016de6e4,&local_54);
    this[0x1a8] = *piVar3;
    this[0x1a9] = piVar3[1];
    this[0x1aa] = piVar3[2];
    (**(code **)(*this + 0x48))((void *)(this), *(undefined4 *)(param_1 + 0x84));
    pfVar4 = (float *)(**(code **)(piVar2[0xd] + 0x2c))((void *)(piVar2 + 0xd));
    FUN_00c3dae0(this,pfVar4);
    piVar2 = (int *)(**(code **)(piVar2[0xd] + 0x30))((void *)(piVar2 + 0xd));
    this[0x1cc] = *piVar2;
    this[0x1cd] = piVar2[1];
    this[0x1ce] = piVar2[2];
    this[0x1cf] = piVar2[3];
  }
  piVar2 = this;
  pvVar5 = (void *)FUN_01002bd0();
  FUN_01009a40(pvVar5,piVar2);
  return this;
}
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef local_38
#undef afStack_2c
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_10
#undef DAT_016de6e4
#undef _DAT_016de6d4
#define DAT_016de6e4 (*(undefined4 *)GIMG(0x16de6e4))

// FUN_0102b4f0 @ 0x0102b4f0 (SporeApp(V2).c:1935136) [ci_lift, frame]
#undef DAT_016de6e4
#define DAT_016de6e4 (*(float *)GIMG(0x16de6e4))
void FUN_0102b4f0_ghidra(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  void *this;
  int iVar1;
  int *this_00;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  this = (void *)FUN_00b3d350();
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  if (0 < param_1) {
    iVar3 = 0;
    do {
      this_00 = FUN_0102acb0(0xb,(uint *)&DAT_0149953c,param_2);
      if (this_00 != (int *)0x0) {
        FUN_00b81780(this,&local_28,(float *)(iVar1 + 0x718),300.0,500.0);
        local_1c = local_28 * 1.1;
        local_18 = local_24 * 1.1;
        local_14 = local_20 * 1.1;
        pfVar2 = (float *)FUN_00b7f190(this,local_10,&local_28);
        FUN_00c3aa40(this_00,&local_1c,pfVar2);
        fVar4 = (float)(iVar3 + 1) * -25.0;
        fVar5 = DAT_016de6e8 * fVar4;
        fVar6 = DAT_016de6ec * fVar4;
        this_00[0x1a5] = (int)(DAT_016de6e4 * fVar4);
        this_00[0x1a6] = (int)fVar5;
        this_00[0x1a7] = (int)fVar6;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_016de6e4
#define DAT_016de6e4 (*(undefined4 *)GIMG(0x16de6e4))

// FUN_0102b620 @ 0x0102b620 (SporeApp(V2).c:1935184)
void FUN_0102b620(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *this;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *pvVar6;
  uint uVar7;
  char cVar8;
  
  this = (void *)FUN_01002bd0();
  iVar3 = FUN_00ffbe50();
  puVar4 = (undefined4 *)FUN_0108db30(iVar3);
  puVar1 = (undefined4 *)*puVar4;
  for (puVar2 = puVar1; puVar2 != puVar4; puVar2 = (undefined4 *)*puVar2) {
  }
  for (; puVar1 != puVar4; puVar1 = (undefined4 *)*puVar1) {
    piVar5 = FUN_01004bb0(this,puVar1[2]);
    if (piVar5 == (int *)0x0) {
      uVar7 = puVar1[2];
      cVar8 = '\0';
      pvVar6 = (void *)FUN_00ffbe50();
      FUN_010027b0(pvVar6,uVar7,cVar8);
    }
    else {
      pvVar6 = (void *)FUN_010666a0();
      FUN_0106b500(pvVar6,piVar5);
    }
  }
  return;
}

// FUN_0102b690 @ 0x0102b690 (SporeApp(V2).c:1935221) [ci_lift, frame, regvars, stackref, vcall_this]
bool FUN_0102b690_ghidra(float *param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  float *pfVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  bool bVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  int iVar10;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  bVar6 = false;
  pfVar1 = (float *)FUN_01021090();
  if ((param_1 != pfVar1) && (param_2 == pfVar1)) {
    fVar9 = 1.0;
    uVar8 = 0x57b9100;
    pfVar1 = param_1;
    pfVar7 = param_2;
    pvVar2 = (void *)FUN_00b3d2c0();
    FUN_00d06240(pvVar2,pfVar1,pfVar7,uVar8,fVar9);
    iVar3 = FUN_00b3d300();
    pvVar2 = (void *)FUN_00f67d90(iVar3);
    FUN_00c76790(pvVar2,(uint)param_2,(uint)param_1);
    uVar4 = FUN_00c784c0(pvVar2,ghidra_p2f((void *)(param_1)));
    bVar6 = (char)uVar4 != '\0';
    if (bVar6) {
      FUN_00c75520((uint)param_1);
    }
    iVar10 = 1;
    uVar4 = 0x1b;
    iVar3 = FUN_01002bd0();
    pvVar2 = (void *)FUN_00bfc5f0(iVar3);
    FUN_00fe5430(pvVar2,uVar4,iVar10);
    local_10 = 0xf46092da;
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    local_38 = param_3;
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0xf46092da,&local_40,0);
    FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  }
  return bVar6;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_0102b780 @ 0x0102b780 (SporeApp(V2).c:1935278) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016de6e4
#define DAT_016de6e4 (*(float *)GIMG(0x16de6e4))
void FUN_0102b780_ghidra(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff9c;
  undefined4 stack0xffffffa0;
  undefined4 *this;
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  float *pfVar5;
  int *unaff_ESI;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define auStack_48 GHIDRA_FARR(undefined4, [7], 0x48)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_01021260();
  pvVar4 = *(void **)(iVar1 + 0x13c);
  iVar1 = FUN_00b8e040(pvVar4,param_1);
  if ((char)iVar1 == '\0') {
    local_28 = *param_2;
    local_24 = param_2[1];
    local_20 = param_2[2];
    this = *(undefined4 **)((int)pvVar4 + 0x138);
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = (float)CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    local_14 = 0;
    local_2c = param_1;
    if (this < *(undefined4 **)((int)pvVar4 + 0x13c)) {
      *(undefined4 **)((int)pvVar4 + 0x138) = this + 0xb;
      if (this != (undefined4 *)0x0) {
        FUN_00ac9200(this,&local_2c);
      }
    }
    else {
      FUN_00acb810((void *)((int)pvVar4 + 0x134),this,&local_2c);
    }
  }
  local_5c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_5c;
  if (local_5c != (int *)0x0) {
    local_5c = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar12 = 0x30608f0b;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x30608f0b,&local_5c);
  FUN_006a12a0(unaff_ESI,0x4e3eca1,&stack0xffffff9c,param_1,uVar12);
  local_5c = (int *)0x0;
  uStack_58 = 0;
  iVar1 = FUN_01021300();
  local_4 = *(float *)(iVar1 + 0x84);
  piVar3 = FUN_0102acb0(1,(uint *)&local_4,(float *)&stack0xffffffa0);
  pvVar4 = (void *)FUN_00b3d350();
  fStack_54 = *param_2 * 1.05;
  fStack_50 = param_2[1] * 1.05;
  fStack_4c = param_2[2] * 1.05;
  pfVar5 = (float *)FUN_00b7f190(pvVar4,auStack_48,param_2);
  FUN_00c3aa40(piVar3,&fStack_54,pfVar5);
  fStack_54 = *param_2 * 1.15;
  fStack_50 = param_2[1] * 1.15;
  fStack_4c = param_2[2] * 1.15;
  FUN_00c3be70(piVar3,&fStack_54);
  fVar6 = FUN_009360d0((int *)&DAT_01601760);
  fVar7 = (float10)50.0;
  fVar6 = fVar6 * fVar7;
  if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < (float10)0)) {
    fVar7 = (float10)0;
  }
  local_4 = (float)(fVar7 - (float10)25.0);
  fVar10 = DAT_016de6e8 * -25.0;
  fVar11 = DAT_016de6ec * -25.0;
  fVar8 = DAT_016de6f4 * local_4;
  fVar9 = DAT_016de6f8 * local_4;
  piVar3[0x1a5] = (int)(DAT_016de6f0 * local_4 + DAT_016de6e4 * -25.0);
  piVar3[0x1a6] = (int)(fVar8 + fVar10);
  piVar3[0x1a7] = (int)(fVar9 + fVar11);
  fVar6 = FUN_009360d0((int *)&DAT_01601760);
  fVar7 = (float10)10.0;
  fVar6 = fVar6 * (float10)20.0 - fVar7;
  if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < (float10)-10.0)) {
    fVar7 = (float10)-10.0;
  }
  piVar3[0x1ab] = (int)(float)fVar7;
  FUN_00bfc470(piVar3 + 0x142,1);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef local_5c
#undef uStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef auStack_48
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016de6e4
#define DAT_016de6e4 (*(undefined4 *)GIMG(0x16de6e4))

// FUN_0102ba30 @ 0x0102ba30 (SporeApp(V2).c:1935390) [ci_lift, frame, reloc_const, vcall_this]
void FUN_0102ba30_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  undefined4 *this;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined8 uVar13;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined1, 0x1a)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  iVar2 = FUN_010212a0();
  fVar1 = 0.0;
  uVar3 = (**(code **)(*param_4 + 0x4c))((void *)(param_4));
  if (uVar3 != 0xffffffff) {
    pvVar4 = (void *)FUN_00b3d2a0();
    iVar5 = FUN_00ba9370(pvVar4,uVar3);
    if (iVar5 != 0) {
      iVar5 = FUN_00c317a0(iVar5);
      goto LAB_0102baa6;
    }
  }
  iVar5 = FUN_01021240();
  pfVar6 = (float *)FUN_005c65e0(iVar5);
  iVar5 = FUN_0102a360(&PTR_PTR_015b7510,*pfVar6,pfVar6[1],pfVar6[2]);
LAB_0102baa6: ;
  iVar7 = (**(code **)(*param_4 + 0x38))((void *)(param_4));
  if (iVar7 == -0x4fcc4bfd) {
    fVar10 = FUN_01029f60(((int)GIMG(0x15b7510)),iVar5);
    fVar1 = (float)fVar10;
    fVar10 = FUN_01029fd0(((int)GIMG(0x15b7510)),iVar5);
  }
  else if (iVar7 == -0x1164ddce) {
    fVar10 = FUN_0102a230(((int)GIMG(0x15b7510)),iVar5);
    fVar1 = (float)fVar10;
    fVar10 = FUN_0102a2a0(((int)GIMG(0x15b7510)),iVar5);
  }
  else {
    fVar10 = (float10)0.0;
  }
  fVar11 = FUN_009360d0((int *)&DAT_01601760);
  fVar10 = (float10)(double)fVar10;
  fVar12 = (float10)fVar1;
  fVar11 = fVar11 * (fVar10 - fVar12) + fVar12;
  if ((fVar11 < fVar10) && (fVar10 = fVar11, fVar11 < fVar12)) {
    fVar10 = fVar12;
  }
  iVar5 = (int)ROUND((float)(fVar10 * (float10)0.04)) * 0x19;
  if (0 < iVar5) {
    uStack_28 = param_1;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0x28;
    uStack_2c = 0x2cb59744;
    uStack_24 = param_2;
    uStack_20 = param_3;
    uStack_1c = (undefined2)iVar5;
    uStack_1a = 7;
    uStack_18 = 0;
    uStack_14 = 0;
    iVar5 = FUN_00b3d380();
    uVar13 = FUN_00b316c0(iVar5);
    uVar13 = __aulldiv((uint)uVar13,(uint)((ulonglong)uVar13 >> 0x20),1000,0);
    uStack_14 = (undefined4)uVar13;
    this = *(undefined4 **)(iVar2 + 0x138);
    if (this < *(undefined4 **)(iVar2 + 0x13c)) {
      *(undefined4 **)(iVar2 + 0x138) = this + 0xb;
      if (this != (undefined4 *)0x0) {
        FUN_00ac9200(this,&uStack_2c);
      }
    }
    else {
      FUN_00acb810((void *)(iVar2 + 0x134),this,&uStack_2c);
    }
    iVar2 = FUN_01002bd0();
    FUN_00b1fdb0(iVar2);
    pvVar4 = FUN_00ff5d20();
    *(undefined4 *)((int)pvVar4 + 0x224) = 4;
    piVar8 = (int *)DoAllocateBuckets_e68c90(0x14,"Simulator/cDropToGroundLocomotion",0);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8[2] = (int)&PTR_FUN_013ec458;
      piVar8[3] = 0;
      *piVar8 = (int)&PTR_FUN_01499580;
      piVar8[2] = (int)&PTR_LAB_01499570;
      piVar8[4] = 0;
    }
    FUN_00c421b0((void *)((int)pvVar4 + 0x34),piVar8);
    *(undefined4 *)((int)pvVar4 + 0x660) = 0;
    piVar8 = (int *)EA_Audio_GetSystemAT();
    if (piVar8 == (int *)0x0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
    }
    FUN_00435ed0(0xa9cf08ea,uVar9);
  }
  return;
}
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_1a
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0102bc90 @ 0x0102bc90 (SporeApp(V2).c:1935515) [code_label, frame, vcall_this]
int * FUN_0102bc90(int *param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *this;
  char cVar1;
  bool bVar2;
  float *pfVar3;
  void *this_00;
  char *pcVar4;
  float *pfVar5;
  undefined4 uVar6;
  int iVar7;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = 0.0;
  if (DAT_015b7518 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015b7518 + 0x24))((void *)(DAT_015b7518), 0x304039c,&local_8);
    if ((cVar1 == '\0') || (*(short *)((int)local_8 + 0x12) != 0xd)) {
      local_10 = 0.0;
    }
    else {
      pfVar3 = (float *)FUN_0041ea70(local_8);
      local_10 = *pfVar3;
    }
  }
  if ((param_1[0x1c5] == 1) || (param_3 != '\0')) {
    local_10 = 2000.0;
  }
  local_14 = (int *)0x0;
  local_c = 0.0;
  this_00 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar7 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
  local_8 = (undefined4 *)0x0;
  if (0 < iVar7) {
    do {
      this = *(int **)(*(int *)(pcVar4 + 4) + (int)local_8 * 4);
      bVar2 = FUN_00c38990(this,1);
      if (!bVar2) {
        pfVar3 = (float *)(**(code **)(this[0xd] + 0x2c))((void *)(this + 0xd));
        pfVar5 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
        fStack_4 = SQRT((pfVar5[1] - pfVar3[1]) * (pfVar5[1] - pfVar3[1]) +
                        (pfVar5[2] - pfVar3[2]) * (pfVar5[2] - pfVar3[2]) +
                        (*pfVar5 - *pfVar3) * (*pfVar5 - *pfVar3));
        if (((fStack_4 <= local_10) &&
            (uVar6 = FUN_0102aa50(this,param_1,param_2), (char)uVar6 != '\0')) &&
           ((local_14 == (int *)0x0 || (fStack_4 < local_c)))) {
          local_c = fStack_4;
          local_14 = this;
        }
      }
      local_8 = (undefined4 *)((int)local_8 + 1);
    } while ((int)local_8 < iVar7);
    if (local_14 != (int *)0x0) {
      return local_14 + 0x142;
    }
  }
  return (int *)0x0;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef fStack_4

// FUN_0102be20 @ 0x0102be20 (SporeApp(V2).c:1935583) [code_label]
#undef DAT_016de6e4
#undef _DAT_016de6d4
#define DAT_016de6e4 (*(float *)GIMG(0x16de6e4))
#define _DAT_016de6d4 (*(undefined4 *)GIMG(0x16de6d4))
void FUN_0102be20(void)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  int iVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int local_18;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar8 = 0;
  iVar9 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  local_18 = 0;
  iVar4 = FUN_00ffbe50();
  puVar5 = (undefined4 *)FUN_0108db30(iVar4);
  iVar4 = 0;
  for (puVar6 = (undefined4 *)*puVar5; puVar6 != puVar5; puVar6 = (undefined4 *)*puVar6) {
    iVar4 = iVar4 + 1;
  }
  iVar7 = 0;
  if (0 < iVar9) {
    fVar10 = (float10)_DAT_016de6d4;
    puVar6 = &DAT_016dc060;
    do {
      iVar2 = *(int *)(*(int *)(pcVar3 + 4) + iVar7 * 4);
      if (*(int *)(iVar2 + 0x714) == 3) {
        *(undefined4 *)(iVar2 + 0x694) = *puVar6;
        *(undefined4 *)(iVar2 + 0x698) = puVar6[1];
        *(undefined4 *)(iVar2 + 0x69c) = puVar6[2];
        *(int *)(iVar2 + 0x6b0) = iVar8;
        fVar11 = ((float10)local_18 / (float10)iVar4) * fVar10 * (float10)0.5;
        fVar12 = (float10)fsin(fVar11);
        fVar17 = (float)fVar12;
        fVar11 = (float10)fcos(fVar11);
        fVar15 = DAT_016de6dc * fVar17;
        fVar14 = DAT_016de6d8 * fVar17;
        fVar17 = DAT_016de6e0 * fVar17;
        fVar1 = (float)fVar11;
        fVar16 = (fVar17 * fVar15 - fVar1 * fVar14) * DAT_016de6ec;
        fVar18 = (fVar1 * fVar17 + fVar14 * fVar15) * DAT_016de6e4;
        fVar20 = (1.0 - (fVar17 * fVar17 + fVar14 * fVar14) * 2.0) * DAT_016de6e8;
        fVar21 = (fVar14 * fVar17 - fVar1 * fVar15) * DAT_016de6e4;
        fVar13 = (fVar1 * fVar14 + fVar17 * fVar15) * DAT_016de6e8;
        fVar19 = (1.0 - (fVar15 * fVar15 + fVar14 * fVar14) * 2.0) * DAT_016de6ec;
        iVar8 = iVar8 + 1;
        *(float *)(iVar2 + 0x6a0) =
             ((fVar14 * fVar15 - fVar1 * fVar17) * DAT_016de6e8 +
             (fVar1 * fVar15 + fVar14 * fVar17) * DAT_016de6ec) * 2.0 +
             (1.0 - (fVar15 * fVar15 + fVar17 * fVar17) * 2.0) * DAT_016de6e4;
        *(float *)(iVar2 + 0x6a4) = (fVar16 + fVar18) * 2.0 + fVar20;
        *(float *)(iVar2 + 0x6a8) = (fVar13 + fVar21) * 2.0 + fVar19;
        puVar6 = puVar6 + 3;
        local_18 = iVar8;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar9);
  }
  return;
}
#undef DAT_016de6e4
#undef _DAT_016de6d4
#define DAT_016de6e4 (*(undefined4 *)GIMG(0x16de6e4))

// FUN_0102c0c0 @ 0x0102c0c0 (SporeApp(V2).c:1935664) [code_label, frame, vcall_this]
void FUN_0102c0c0(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  void *this;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  if ((param_1 != 0) && (uVar4 = FUN_00fe3b10(param_1), (char)uVar4 != '\0')) {
    this = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
    FUN_00ba95a0(&local_14,(int *)(pcVar5 + 4));
    iVar6 = (int)local_10 - (int)local_14 >> 2;
    iVar8 = 0;
    if (0 < iVar6) {
      do {
        iVar1 = local_14[iVar8];
        iVar2 = *(int *)(iVar1 + 0x714);
        if (((((iVar2 == 2) || (iVar2 == 4)) || (iVar2 == 5)) || (iVar2 == 0xb)) &&
           (cVar3 = FUN_00c372b0(iVar1), cVar3 == '\0')) {
          FUN_00c37270(iVar1);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar6);
    }
    piVar7 = local_14;
    if (local_14 < local_10) {
      do {
        if ((int *)*piVar7 != (int *)0x0) {
          (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 < local_10);
    }
    if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  return;
}
#undef local_14
#undef local_10

// FUN_0102c1a0 @ 0x0102c1a0 (SporeApp(V2).c:1935714) [code_label, frame, vcall_this]
void FUN_0102c1a0(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char cVar1;
  undefined4 uVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int **ppiVar9;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar6 = param_1;
  FUN_00b3d2a0();
  uVar2 = FUN_00ba6460(iVar6);
  if ((char)uVar2 != '\0') {
    local_8 = (void *)FUN_00b3d300();
    local_c = FUN_00bba790(param_1);
    iVar6 = local_c[1] - *local_c >> 2;
    local_10 = 0;
    local_4 = iVar6;
    if (0 < iVar6) {
      do {
        piVar5 = *(int **)(*local_c + local_10 * 4);
        ppiVar9 = &local_18;
        local_18 = (int *)0x0;
        this = (void *)FUN_00b3d2a0();
        FUN_00bb59b0(this,piVar5,(int *)ppiVar9);
        uVar2 = FUN_00fe3b10((int)local_18);
        if ((char)uVar2 != '\0') {
          pcVar3 = FUN_00b21340(local_8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,
                                0x18ebadc);
          iVar4 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
          if (iVar4 == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
          }
          FUN_00829110((int *)&local_14,*(int **)(pcVar3 + 4),*(int **)(pcVar3 + 8),(int)piVar5);
          iVar7 = (int)local_14 - (int)piVar5 >> 2;
          iVar4 = 0;
          if (0 < iVar7) {
            do {
              iVar6 = piVar5[iVar4];
              if ((*(int *)(iVar6 + 0x714) == 6) && (cVar1 = FUN_00c372b0(iVar6), cVar1 == '\0')) {
                FUN_00c37270(iVar6);
              }
              iVar4 = iVar4 + 1;
              iVar6 = local_4;
            } while (iVar4 < iVar7);
          }
          piVar8 = piVar5;
          if (piVar5 < local_14) {
            do {
              if ((int *)*piVar8 != (int *)0x0) {
                (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
              }
              piVar8 = piVar8 + 1;
            } while (piVar8 < local_14);
          }
          if ((piVar5 != (int *)0x0) && (piVar5[-1] != 0)) {
            FUN_00f47380((int)piVar5);
          }
        }
        FUN_00c70bc0(local_18,0);
        if (local_18 != (int *)0x0) {
          (**(code **)(*local_18 + 0xc0))((void *)(local_18));
        }
        local_10 = local_10 + 1;
      } while (local_10 < iVar6);
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0102c340 @ 0x0102c340 (SporeApp(V2).c:1935800) [ci_lift, code_label, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0102c340_ghidra(int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  void *this;
  char *pcVar2;
  void *pvVar3;
  undefined *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar8 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  iVar7 = 0;
  if (0 < iVar8) {
    do {
      iVar1 = *(int *)(*(int *)(pcVar2 + 4) + iVar7 * 4);
      if (((iVar1 != 0) && (*(int **)(iVar1 + 0x68c) == param_1)) &&
         (piVar5 = *(int **)(iVar1 + 0x68c), piVar5 != (int *)0x0)) {
        *(undefined4 *)(iVar1 + 0x68c) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  if (param_1[0x1c5] == 3) {
    iVar7 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    pvVar3 = (void *)FUN_00ffbe50();
    FUN_01001700(pvVar3,iVar7,param_2);
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c05) {
    iVar7 = FUN_01002bd0();
    if (iVar7 != 0) {
      iVar7 = FUN_010666a0();
      if (iVar7 != 0) {
        iVar7 = FUN_010666a0();
        pvVar3 = (void *)FUN_01067e60(iVar7);
        if (pvVar3 != (void *)0x0) {
          FUN_00e0f9c0(pvVar3,param_1,1,(int *)0x0);
        }
      }
    }
  }
  piVar5 = (int *)(**(code **)(param_1[0x142] + 0x14))((void *)(param_1 + 0x142));
  if (piVar5 != (int *)0x0) {
    uVar6 = FUN_0104bd50((int)piVar5);
    if ((char)uVar6 != '\0') {
      FUN_00b3d390();
      FUN_0104fa90(piVar5);
    }
  }
  return (undefined4)FUN_00b225d0(this,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0102c460 @ 0x0102c460 (SporeApp(V2).c:1935861) [code_label, frame, vcall_this]
int FUN_0102c460(int param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  char *pcVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
#define uStack_9c GHIDRA_FVAR(uint, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define aiStack_80 GHIDRA_FARR(int, [32], 0x80)
  
  pvVar6 = (void *)FUN_00b3d300();
  pcVar7 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  pfVar8 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  uStack_9c = uStack_9c & 0xffffff00;
  pvVar6 = (void *)FUN_00ac9310((int *)(pcVar7 + 4),pfVar8);
  if (pvVar6 != (void *)0x0) {
    piStack_98 = aiStack_80;
    piStack_94 = piStack_98;
    FUN_00be5700(pvVar6,&piStack_98);
    if (piStack_98 != piStack_94) {
      do {
        iVar9 = FUN_00a68fb0(&DAT_01601760,(int)piStack_94 - (int)piStack_98 >> 2);
        iVar3 = piStack_98[iVar9];
        iVar10 = FUN_008e7f80(iVar3 + 0x588);
        if (iVar10 == 0) {
          if (iVar3 == 0) {
            FUN_008e2b20((int *)&piStack_98);
            return 0;
          }
          FUN_008e2b20((int *)&piStack_98);
          return iVar3 + 0x588;
        }
        piVar4 = (int *)piStack_94[-1];
        piVar2 = piStack_98 + iVar9;
        piVar5 = (int *)*piVar2;
        if (piVar4 != piVar5) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
          }
          *piVar2 = (int)piVar4;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
        }
        uVar11 = (int)piStack_94 - (int)piStack_98 >> 2;
        uVar1 = uVar11 - 1;
        if (uVar11 < uVar1) {
          uStack_9c = 0;
          FUN_00cbc200(&piStack_98,piStack_94,(void *)(uVar1 - uVar11),(int *)&uStack_9c);
        }
        else {
          FUN_00e25bd0(&piStack_98,piStack_98 + uVar1,piStack_94);
        }
      } while (piStack_98 != piStack_94);
    }
    FUN_008e2b20((int *)&piStack_98);
  }
  return 0;
}
#undef uStack_9c
#undef piStack_98
#undef piStack_94
#undef aiStack_80

// FUN_0102c600 @ 0x0102c600 (SporeApp(V2).c:1935932) [code_label, vcall_this]
undefined1 FUN_0102c600(int param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_0102c6ed();
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined *puVar9;
  
  uVar2 = FUN_00fe3b10(param_1);
  if ((char)uVar2 == '\0') {
    return 0;
  }
  iVar3 = FUN_00c70e00(param_1);
  if ((iVar3 != 5) && (iVar3 = FUN_00c70e00(param_1), iVar3 != 4)) {
    return 0;
  }
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar3 = *(int *)(pcVar5 + 4);
  uVar8 = 0;
  if (*(int *)(pcVar5 + 8) - iVar3 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar3 + uVar8 * 4);
      uVar6 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
      pvVar4 = (void *)FUN_00b3d2a0();
      iVar3 = FUN_00ba9370(pvVar4,uVar6);
      iVar7 = FUN_01021300();
      if ((iVar3 != iVar7) && ((float)piVar1[0x1d2] < 100.0)) {
        if (0.0 < (float)piVar1[0x88]) {
LAB_0102c6ed: ;
          puVar9 = &DAT_016de144;
          FUN_00feb9f0();
          uVar2 = FUN_00fedea0(param_1,puVar9);
          if ((char)uVar2 == '\0') {
            return 1;
          }
          return 0;
        }
        if (iVar3 != 0) {
          pvVar4 = (void *)FUN_00b3d2c0();
          uVar6 = FUN_00d01f50(pvVar4,iVar3,iVar7);
          if ((char)uVar6 != '\0') goto LAB_0102c6ed;
        }
      }
      iVar3 = *(int *)(pcVar5 + 4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(*(int *)(pcVar5 + 8) - iVar3 >> 2));
  }
  return 0;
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

// FUN_0102c9e0 @ 0x0102c9e0 (SporeApp(V2).c:1936172) [ci_lift, vcall_this]
void FUN_0102c9e0_ghidra(uint param_1, int param_2, int *param_3)
{
  void *pvVar1;
  int *piVar2;
  void *this;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = param_1;
  pvVar1 = (void *)FUN_00b3d2a0();
  pvVar1 = (void *)FUN_00ba9370(pvVar1,uVar6);
  if ((pvVar1 == (void *)0x0) || (param_3 == (int *)0x0)) {
    iVar4 = *(int *)(param_2 + 0x13c);
    this = (void *)FUN_00feb9f0();
    piVar2 = FUN_00feed30(this,pvVar1,iVar4);
  }
  else {
    FUN_00feb9f0();
    piVar2 = FUN_00fec590(param_3);
  }
  if (piVar2 == (int *)0x0) {
    iVar4 = *(int *)(param_2 + 0x13c);
    iVar7 = FUN_01021370();
    iVar3 = -0x37040829;
    iVar5 = 0x303878af;
    if (iVar4 != iVar7) {
      iVar5 = -0x7fac99d2;
    }
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0xa4))((void *)(piVar2));
    iVar5 = -0x748a90b5;
  }
  iVar7 = 0;
  iVar4 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_2 + 0x13c));
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar1,(int *)param_1,iVar4,iVar3,iVar5,piVar2,iVar7);
  return;
}

// FUN_0102caa0 @ 0x0102caa0 (SporeApp(V2).c:1936218) [ci_lift]
void FUN_0102caa0_ghidra(int *param_1, void *param_2)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  pvVar1 = (void *)FUN_00ffbe50();
  FUN_01000000(pvVar1,param_2);
  iVar6 = 0;
  piVar5 = (int *)0x0;
  iVar4 = 0x2ea8fb98;
  iVar3 = -0x37040829;
  iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)param_2 + 0x13c));
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar1,param_1,iVar2,iVar3,iVar4,piVar5,iVar6);
  return;
}

// FUN_0102cae0 @ 0x0102cae0 (SporeApp(V2).c:1936242)
void FUN_0102cae0(float *param_1, int param_2)
{
  undefined **ppuVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  undefined *puVar5;
  float10 fVar6;
  float10 fVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  
  if (param_2 == 0) {
    ppuVar1 = FUN_010407c0();
    puVar5 = ppuVar1[0x1e];
    ppuVar1 = FUN_010407c0();
    puVar8 = ppuVar1[0x21];
  }
  else if (param_2 == 1) {
    ppuVar1 = FUN_010407c0();
    puVar5 = ppuVar1[0x1f];
    ppuVar1 = FUN_010407c0();
    puVar8 = ppuVar1[0x22];
  }
  else {
    if (param_2 != 2) {
      return;
    }
    ppuVar1 = FUN_010407c0();
    puVar5 = ppuVar1[0x20];
    ppuVar1 = FUN_010407c0();
    puVar8 = ppuVar1[0x23];
  }
  pvVar2 = (void *)FUN_01021300();
  if ((pvVar2 != (void *)0x0) && (iVar3 = FUN_00c30cb0((int)pvVar2), (int)puVar5 <= iVar3)) {
    iVar3 = 1;
    uVar11 = 0x77893b39;
    pvVar4 = (void *)FUN_00675250();
    FUN_00676e90(pvVar4,uVar11,iVar3);
    FUN_00c31a00(pvVar2,-(int)puVar5);
    pvVar4 = (void *)FUN_00b3d2c0();
    fVar6 = FUN_00d00a10(pvVar4,param_1,*(int **)((int)pvVar2 + 0x84),(int *)0x0);
    FUN_00d06240(pvVar4,param_1,*(float **)((int)pvVar2 + 0x84),0x526e51f,ghidra_p2f((void *)(puVar8)));
    fVar7 = FUN_00d00a10(pvVar4,param_1,*(int **)((int)pvVar2 + 0x84),(int *)0x0);
    if ((float10)(float)fVar6 == fVar7) {
      iVar3 = FUN_01021260();
      iVar10 = 0x661d5b89;
    }
    else {
      iVar3 = FUN_01021260();
      iVar10 = -0x7105e624;
    }
    iVar13 = 0;
    piVar12 = (int *)0x0;
    iVar9 = -0x37040829;
    iVar3 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar3 + 0x13c));
    pvVar2 = (void *)FUN_00b3d4a0();
    FUN_00aeb720(pvVar2,(int *)param_1,iVar3,iVar9,iVar10,piVar12,iVar13);
  }
  return;
}

// FUN_0102cc30 @ 0x0102cc30 (SporeApp(V2).c:1936311) [ci_lift, vcall_this]
void FUN_0102cc30_ghidra(uint param_1, int param_2)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  
  uVar7 = param_1;
  pvVar1 = (void *)FUN_00b3d2a0();
  iVar2 = FUN_00ba9370(pvVar1,uVar7);
  piVar4 = (int *)0xffffffff;
  switch(*(undefined4 *)(iVar2 + 0x58)) {
  case 0: ;
  case 9: ;
  case 0x12: ;
    piVar4 = (int *)0x5d182075;
    break;
  case 1: ;
  case 10: ;
    piVar4 = (int *)0x2b795e0d;
    break;
  case 2: ;
  case 0xb: ;
    piVar4 = (int *)0x4b708009;
    break;
  case 3: ;
  case 0xc: ;
    piVar4 = (int *)0xc052cccf;
    break;
  case 4: ;
  case 0xd: ;
    piVar4 = (int *)0x29e235c0;
    break;
  case 5: ;
  case 0xe: ;
    piVar4 = (int *)0xf46a1fc4;
    break;
  case 6: ;
  case 0xf: ;
  case 0x11: ;
    piVar4 = (int *)0x34ca76bf;
    break;
  case 7: ;
  case 0x10: ;
    piVar4 = (int *)0xb9656f6;
  }
  piVar6 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    FUN_00feb9f0();
    piVar6 = FUN_00fec590(piVar4);
    if (piVar6 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar6 + 0xa4))((void *)(piVar6));
      iVar5 = -0x748a90b5;
      goto LAB_0102ccd6;
    }
  }
  iVar2 = -0x37040829;
  iVar5 = -0x7fac99d2;
LAB_0102ccd6: ;
  iVar8 = 0;
  iVar3 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_2 + 0x13c));
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar1,(int *)param_1,iVar3,iVar2,iVar5,piVar6,iVar8);
  return;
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

// FUN_0102cd90 @ 0x0102cd90 (SporeApp(V2).c:1936422) [vcall_this]
void FUN_0102cd90(float *param_1)
{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *this;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  float fVar12;
  
  pfVar10 = param_1;
  pvVar1 = (void *)FUN_00b3d2a0();
  pvVar2 = (void *)FUN_00ba9370(pvVar1,(uint)pfVar10);
  pvVar3 = (void *)FUN_01021300();
  pvVar1 = pvVar3;
  this = (void *)FUN_00b3d2c0();
  FUN_00d01e30(this,pvVar2,pvVar1);
  pfVar10 = *(float **)((int)pvVar3 + 0x84);
  fVar12 = 1.0;
  uVar11 = 0x526e521;
  pfVar9 = param_1;
  pvVar1 = (void *)FUN_00b3d2c0();
  FUN_00d06240(pvVar1,pfVar9,pfVar10,uVar11,fVar12);
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x43f2585,0,0,0);
  iVar5 = FUN_01021260();
  iVar8 = 0;
  piVar4 = (int *)0x0;
  iVar7 = 0x20534e67;
  iVar6 = -0x37040829;
  iVar5 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar5 + 0x13c));
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar1,(int *)param_1,iVar5,iVar6,iVar7,piVar4,iVar8);
  return;
}

// FUN_0102ce30 @ 0x0102ce30 (SporeApp(V2).c:1936467)
void FUN_0102ce30(float *param_1)
{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  float fVar15;
  int iVar16;
  
  pfVar10 = param_1;
  pvVar1 = (void *)FUN_00b3d2a0();
  piVar2 = (int *)FUN_00ba9370(pvVar1,(uint)pfVar10);
  FUN_01002bd0();
  piVar3 = (int *)FUN_01021300();
  piVar12 = (int *)piVar3[0x21];
  piVar14 = (int *)0x0;
  pfVar10 = param_1;
  pvVar1 = (void *)FUN_00b3d2c0();
  fVar7 = FUN_00d00a10(pvVar1,pfVar10,piVar12,piVar14);
  fVar15 = (float)fVar7;
  ppuVar4 = FUN_010407c0();
  fVar7 = FUN_01040820((int)ppuVar4,fVar15);
  fVar8 = FUN_009360d0((int *)&DAT_01601760);
  if (fVar8 <= (float10)(float)fVar7) {
    piVar12 = piVar2;
    pvVar1 = (void *)FUN_00b3d2c0();
    FUN_00d06920(pvVar1,piVar12,piVar3);
    iVar5 = FUN_00c30c80((int)piVar2);
    puVar6 = (undefined4 *)(iVar5 + 0x504);
    puVar13 = (undefined4 *)0x5ba499af;
    pvVar1 = (void *)FUN_0067cb30();
    FUN_0060d860(pvVar1,puVar13,puVar6);
    iVar5 = FUN_01021260();
    iVar11 = 0x12510968;
  }
  else {
    iVar5 = FUN_01021260();
    iVar11 = -0x4eae61c0;
  }
  iVar16 = 0;
  piVar12 = (int *)0x0;
  iVar9 = -0x37040829;
  iVar5 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar5 + 0x13c));
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar1,(int *)param_1,iVar5,iVar9,iVar11,piVar12,iVar16);
  return;
}

// FUN_0102cf10 @ 0x0102cf10 (SporeApp(V2).c:1936528) [ci_lift, code_label, regvars]
void FUN_0102cf10_ghidra(float *param_1, int param_2)
{
  extern uint LAB_0102d05e();
  void *pvVar1;
  float *pfVar2;
  int iVar3;
  undefined **ppuVar4;
  void *pvVar5;
  void *this;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int iVar6;
  bool bVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  int *piVar13;
  char cVar14;
  float fVar15;
  int iVar16;
  undefined4 local_4;
  
  pfVar11 = param_1;
  pvVar1 = (void *)FUN_00b3d2a0();
  pfVar2 = (float *)FUN_00ba9370(pvVar1,(uint)pfVar11);
  pfVar11 = pfVar2;
  iVar3 = FUN_00b3d300();
  pvVar1 = (void *)FUN_00f67d90(iVar3);
  uVar8 = FUN_00c76800(pvVar1,pfVar11);
  iVar3 = 4;
  iVar6 = 0x1273c3f6;
  local_4 = 0x5661a77;
  pfVar11 = pfVar2;
  ppuVar4 = FUN_0102f810();
  iVar3 = FUN_01030930(ppuVar4,iVar3,(uint)pfVar11);
  bVar7 = param_2 == iVar3;
  if (bVar7) {
    iVar6 = 0x6c5f070e;
  }
  iVar3 = param_2 - (int)uVar8;
  ppuVar4 = FUN_0102f810();
  uVar9 = FUN_01030aa0((int)ppuVar4,extraout_EDX);
  if ((int)uVar9 < iVar3) {
    iVar6 = 0x38c512e1;
    bVar7 = true;
  }
  else {
    ppuVar4 = FUN_0102f810();
    uVar9 = FUN_010309c0((int)ppuVar4,extraout_EDX_00);
    if ((int)uVar9 < iVar3) {
      iVar6 = 0x6c5f070e;
      bVar7 = true;
    }
    else if (!bVar7) {
      ppuVar4 = FUN_0102f810();
      uVar9 = FUN_01030a30((int)ppuVar4,extraout_EDX_01);
      iVar6 = ((iVar3 <= (int)uVar9) - 1 & 0xa612289f) + 0x1273c3f6;
    }
  }
  pvVar1 = (void *)FUN_01021300();
  iVar3 = 1;
  uVar12 = 0x77893b39;
  pvVar5 = (void *)FUN_00675250();
  FUN_00676e90(pvVar5,uVar12,iVar3);
  FUN_00c31a00(pvVar1,-param_2);
  if (bVar7) {
    uVar12 = *(uint *)((int)pvVar1 + 0x84);
    pfVar11 = param_1;
    pvVar5 = (void *)FUN_00b3d2c0();
    FUN_00d05830(pvVar5,(uint)pfVar11,uVar12);
    cVar14 = '\0';
    pfVar11 = param_1;
    iVar3 = FUN_00b3d300();
    pvVar5 = (void *)FUN_00f67d90(iVar3);
    FUN_00c7bc20(pvVar5,pfVar11,cVar14);
    FUN_00c322f0((int)pfVar2);
    pvVar5 = pvVar1;
    this = (void *)FUN_00b3d2c0();
    FUN_00d038e0(this,pfVar2,pvVar5);
    uVar12 = 0x5661a7c;
    if (iVar6 == 0x38c512e1) goto LAB_0102d05e;
  }
  uVar12 = local_4;
LAB_0102d05e: ;
  pfVar11 = *(float **)((int)pvVar1 + 0x84);
  fVar15 = 1.0;
  pfVar2 = param_1;
  pvVar1 = (void *)FUN_00b3d2c0();
  FUN_00d06240(pvVar1,pfVar2,pfVar11,uVar12,fVar15);
  iVar3 = FUN_01021260();
  iVar16 = 0;
  piVar13 = (int *)0x0;
  iVar10 = -0x37040829;
  iVar3 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar3 + 0x13c));
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar1,(int *)param_1,iVar3,iVar10,iVar6,piVar13,iVar16);
  return;
}

// FUN_0102d0b0 @ 0x0102d0b0 (SporeApp(V2).c:1936632) [ci_lift, vcall_this]
void FUN_0102d0b0_ghidra(uint param_1, int *param_2)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if (param_2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d2a0();
    iVar2 = FUN_00ba9370(pvVar1,param_1);
    iVar3 = FUN_00b8de30((int)param_2);
    uVar4 = FUN_00b1fdb0(iVar3);
    pvVar1 = (void *)FUN_00b3d2a0();
    FUN_00ba9370(pvVar1,uVar4);
    piVar6 = (int *)0xbbae6b99;
    FUN_00feb9f0();
    piVar6 = FUN_00fec590(piVar6);
    if ((piVar6 != (int *)0x0) &&
       (pvVar1 = (void *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x3960c0a), pvVar1 != (void *)0x0)) {
      FUN_00c5b370(pvVar1,iVar2);
      FUN_00c47180(pvVar1,param_2);
      uVar5 = FUN_00c5b530((int)pvVar1);
      FUN_00c5b390(pvVar1,uVar5);
      FUN_00c485b0(pvVar1);
      return;
    }
  }
  return;
}

// FUN_0102d150 @ 0x0102d150 (SporeApp(V2).c:1936667) [frame]
#undef DAT_015b751c
#undef DAT_016decac
#define DAT_015b751c (*(undefined4 *)GIMG(0x15b751c))
#define DAT_016decac (*(undefined4 *)GIMG(0x16decac))
int FUN_0102d150(int param_1)
{
  GHIDRA_FRAME(0x8);
  void *this;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar3 = *(uint *)(DAT_016decac + DAT_015b751c * 4);
  this = (void *)FUN_00b3d2a0();
  iVar1 = FUN_00ba6dc0(this,uVar3);
  piVar4 = &local_4;
  FUN_00feb9f0();
  uVar2 = FUN_00fee590(iVar1,piVar4);
  if ((char)uVar2 != '\0') {
    return (-(uint)(local_4 != param_1) & 0x379c2527) + 0x6f3064cc;
  }
  return 0xec3ae04;
}
#undef local_4
#undef DAT_015b751c
#undef DAT_016decac
#define DAT_015b751c (*(int *)GIMG(0x15b751c))
#define DAT_016decac (*(int *)GIMG(0x16decac))

// FUN_0102d1b0 @ 0x0102d1b0 (SporeApp(V2).c:1936691) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_0102d1b0_ghidra(float *param_1, void *param_2, int param_3)
{
  GHIDRA_FRAME(0xb8);
  bool bVar1;
  undefined **ppuVar2;
  int iVar3;
  float *pfVar4;
  void *pvVar5;
  void *this;
  float *pfVar6;
  uint *puVar7;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar8;
  int *piVar9;
  undefined4 unaff_EDI;
  float10 fVar10;
  float fVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  int iVar18;
  float fVar19;
  int *piVar20;
  void **ppvVar21;
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(void *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined1 *, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_90 GHIDRA_FVAR(void *, 0x90)
#define local_8c GHIDRA_FVAR(undefined1 *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define ppuStack_70 GHIDRA_FVAR(undefined **, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define aiStack_68 GHIDRA_FARR(int, [10], 0x68)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define auStack_30 GHIDRA_FARR(undefined1, [28], 0x30)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  local_b4 = FUN_00bba990((int)param_2);
  iVar18 = 4;
  local_b8 = -0x6d56a4a9;
  ppuVar2 = FUN_0102f810();
  iVar18 = FUN_0102fa30(ppuVar2,iVar18);
  if (param_3 == iVar18) {
    local_b8 = 0x57c98667;
  }
  iVar8 = param_3 - local_b4;
  ppuVar2 = FUN_0102f810();
  iVar3 = FUN_0102ffc0(ppuVar2,unaff_EDI,unaff_ESI,unaff_EBP);
  if (iVar3 < iVar8) {
    fVar19 = 1.0;
    uVar14 = 0x55901b3;
    pfVar4 = (float *)FUN_01021090();
    pfVar6 = param_1;
    pvVar5 = (void *)FUN_00b3d2c0();
    FUN_00d06240(pvVar5,pfVar6,pfVar4,uVar14,fVar19);
    local_b8 = -0x175a9714;
  }
  else {
    ppuVar2 = FUN_0102f810();
    iVar3 = FUN_0102ff40(ppuVar2,unaff_EDI,unaff_ESI,unaff_EBP);
    if (iVar3 < iVar8) {
      local_b8 = 0x57c98667;
    }
    else if (param_3 != iVar18) {
      ppuVar2 = FUN_0102f810();
      iVar18 = FUN_0102ff80(ppuVar2,unaff_EDI,unaff_ESI,unaff_EBP);
      if (iVar18 < iVar8) {
        local_b8 = -0x7efcb120;
      }
      else {
        fVar19 = 1.0;
        uVar14 = 0x5590199;
        pfVar4 = (float *)FUN_01021090();
        pfVar6 = param_1;
        pvVar5 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar5,pfVar6,pfVar4,uVar14,fVar19);
        local_b8 = -0x6d56a4a9;
      }
      iVar18 = *(int *)((int)param_2 + 0x70);
      pfVar6 = param_1;
      iVar3 = FUN_00b3d2a0();
      pvVar5 = (void *)FUN_00ba6490(iVar3);
      FUN_01037e40(pvVar5,iVar18,(int)pfVar6);
      goto LAB_0102d6c0;
    }
  }
  pfVar6 = param_1;
  pvVar5 = (void *)FUN_00b3d2a0();
  iVar18 = FUN_00ba9370(pvVar5,(uint)pfVar6);
  piVar9 = (int *)0x0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_a8 = 0.0;
  local_a0 = (void *)0x0;
  local_9c = (undefined1 *)0x0;
  local_98 = 0;
  local_90 = (void *)0x0;
  local_8c = (undefined1 *)0x0;
  local_88 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  FUN_00e39ab0(0xfdd30461,iVar18,&local_80,&local_90,*(int *)((int)param_2 + 0x70),0,&local_a0,
               (int *)&local_b0);
  iVar3 = 0;
  ppuVar2 = FUN_0102f810();
  fVar10 = FUN_01030600((int)ppuVar2);
  fVar19 = (float)fVar10;
  piVar12 = (int *)&DAT_00000001;
  ppuVar2 = FUN_0102f810();
  fVar10 = FUN_010305b0((int)ppuVar2);
  fVar11 = (float)fVar10;
  iVar18 = 1;
  ppuVar2 = FUN_0102f810();
  fVar10 = FUN_01030560((int)ppuVar2);
  FUN_00c8ce40((int)param_2,(float)fVar10,iVar18,fVar11,piVar12,fVar19,iVar3);
  pvVar5 = param_2;
  iVar18 = FUN_00b3d2a0();
  this = (void *)FUN_00ba6490(iVar18);
  FUN_010383a0(this,(int)pvVar5);
  local_74 = (uint)*(byte *)((int)param_2 + 0xac);
  iVar18 = 0;
  if (local_74 != 0) {
    do {
      piVar12 = (int *)FUN_00bbaa60(param_2,iVar18);
      iVar3 = FUN_00b8dab0((int)piVar12);
      if (iVar3 == 5) {
        piVar20 = &local_b4;
        piVar15 = piVar12;
        pvVar5 = (void *)FUN_00b3d2a0();
        FUN_00bb59b0(pvVar5,piVar15,piVar20);
        bVar1 = FUN_00c70c00(local_b4);
        if (!bVar1) {
          FUN_00c71e70(local_b4);
        }
        FUN_00c705c0(piVar12,0x7fffffff);
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < (int)local_74);
  }
  uVar17 = *(undefined4 *)((int)param_2 + 0x70);
  pvVar5 = (void *)FUN_00b3d4a0();
  FUN_00ae9140(pvVar5,uVar17);
  iVar18 = FUN_01021080();
  if (iVar18 == 0) {
    FUN_01044640();
    piVar9 = (int *)SP_MessageServer();
    (**(code **)(*piVar9 + 0x14))((void *)(piVar9), 0x678a3ef,0,0);
    local_a0 = (void *)0x0;
    local_9c = (undefined1 *)0x0;
    local_98 = 0;
    pvVar5 = (void *)DoAllocateBuckets_e68c90(0x26,"Simulator",0);
    local_98 = (int)pvVar5 + 0x26;
    local_a0 = pvVar5;
    memcpy(pvVar5,"SPG_SystemSurrender_Diplomatic_Planet",0x25);
    local_9c = (undefined1 *)((int)pvVar5 + 0x25);
    ppvVar21 = &local_a0;
    *local_9c = 0;
    pvVar5 = (void *)FUN_00b3d4a0();
    FUN_00aea230(pvVar5,ppvVar21);
    if ((1 < local_98 - (int)local_a0) && (local_a0 != (void *)0x0)) {
      FUN_00f47380((int)local_a0);
    }
  }
  else if (iVar18 == 1) {
    piVar12 = (int *)FUN_01021230();
    iVar18 = FUN_00c8b770(piVar12);
    piVar12 = (int *)(iVar18 + 0x10);
    iVar3 = FUN_00ffbe50();
    iVar3 = FUN_00a1ad60(iVar3);
    pfVar6 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    local_b0 = *pfVar6;
    local_ac = pfVar6[1];
    iVar18 = *(int *)(iVar18 + 0x14) - *piVar12 >> 2;
    local_a8 = pfVar6[2];
    iVar3 = 0;
    if (0 < iVar18) {
      do {
        iVar8 = FUN_00c70e00(*(int *)(*piVar12 + iVar3 * 4));
        if ((iVar8 == 5) &&
           (pfVar6 = (float *)(**(code **)(**(int **)(*piVar12 + iVar3 * 4) + 0x2c))((void *)(*(int *)(*piVar12 + iVar3 * 4))),
           (local_b0 - *pfVar6) * (local_b0 - *pfVar6) +
           (local_a8 - pfVar6[2]) * (local_a8 - pfVar6[2]) +
           (local_ac - pfVar6[1]) * (local_ac - pfVar6[1]) < 3.4028235e+38)) {
          piVar9 = *(int **)(*piVar12 + iVar3 * 4);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar18);
      if (piVar9 != (int *)0x0) {
        puVar7 = (uint *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        local_80 = *puVar7;
        local_7c = puVar7[1];
        local_78 = puVar7[2];
        pfVar6 = (float *)(**(code **)(*piVar9 + 0x30))((void *)(piVar9));
        local_b0 = *pfVar6;
        local_ac = pfVar6[1];
        local_a8 = pfVar6[2];
        fStack_a4 = pfVar6[3];
        FUN_00ad79d0(auStack_30,&local_80,&local_b0);
        fVar10 = (float10)(**(code **)(*piVar9 + 0x70))((void *)(piVar9));
        fStack_10 = (float)fVar10;
        fVar10 = (float10)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
        fStack_14 = (float)fVar10;
        iVar18 = 0;
        puVar16 = auStack_30;
        puVar13 = (undefined4 *)0x5f848353;
        pvVar5 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar5,puVar13,puVar16,iVar18);
        local_90 = (void *)0x0;
        local_8c = (undefined1 *)0x0;
        local_88 = 0;
        pvVar5 = (void *)DoAllocateBuckets_e68c90(0x25,"Simulator",0);
        local_88 = (int)pvVar5 + 0x25;
        local_90 = pvVar5;
        memcpy(pvVar5,"SPG_SystemSurrender_Diplomatic_Solar",0x24);
        local_8c = (undefined1 *)((int)pvVar5 + 0x24);
        ppvVar21 = &local_90;
        *local_8c = 0;
        pvVar5 = (void *)FUN_00b3d4a0();
        FUN_00aea230(pvVar5,ppvVar21);
        if ((1 < local_88 - (int)local_90) && (local_90 != (void *)0x0)) {
          FUN_00f47380((int)local_90);
        }
        FUN_00ad7ad0((int)auStack_30);
      }
    }
  }
  iVar18 = 1;
  uVar14 = 0xd3f14a26;
  pvVar5 = (void *)FUN_00675250();
  FUN_00676e90(pvVar5,uVar14,iVar18);
  iVar3 = 1;
  uVar17 = 0x1a;
  iVar18 = FUN_01002bd0();
  pvVar5 = (void *)FUN_00bfc5f0(iVar18);
  FUN_00fe5430(pvVar5,uVar17,iVar3);
  pvVar5 = (void *)FUN_01021300();
  FUN_00c31a00(pvVar5,-param_3);
  uStack_40 = 0xf46092d2;
  LOCK();
  uStack_6c = 0;
  UNLOCK();
  aiStack_68[0] = *(int *)((int)param_2 + 0x70);
  ppuStack_70 = &PTR_FUN_013eb844;
  uStack_38 = 0;
  piVar9 = (int *)SP_MessageServer();
  (**(code **)(*piVar9 + 0x14))((void *)(piVar9), uStack_40,&ppuStack_70,0);
  ppuStack_70 = &PTR_FUN_013eb844;
  iVar18 = 0;
  uVar14 = 1;
  do {
    if (((uStack_38 & uVar14) != 0) && ((int *)aiStack_68[iVar18 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)aiStack_68[iVar18 * 2] + 4))();
    }
    iVar18 = iVar18 + 1;
    uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  } while (iVar18 < 0x20);
LAB_0102d6c0: ;
  iVar18 = FUN_01021260();
  iVar8 = 0;
  piVar9 = (int *)0x0;
  iVar3 = -0x37040829;
  iVar18 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar18 + 0x13c));
  pvVar5 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar5,(int *)param_1,iVar18,iVar3,local_b8,piVar9,iVar8);
  return;
}
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef fStack_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef ppuStack_70
#undef uStack_6c
#undef aiStack_68
#undef uStack_40
#undef uStack_38
#undef auStack_30
#undef fStack_14
#undef fStack_10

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

// FUN_0102d820 @ 0x0102d820 (SporeApp(V2).c:1936993) [frame, vcall_this]
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(int *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(int *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(int *)GIMG(0x15da7d0))
void FUN_0102d820(void)
{
  GHIDRA_FRAME(0x8);
  short sVar1;
  uint *puVar2;
  short *psVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  short *psVar10;
  void *this;
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar5 = FUN_01002bd0();
  cVar4 = FUN_01075500(*(int *)(iVar5 + 0x18));
  if (cVar4 != '\0') {
    iVar5 = FUN_01002bd0();
    FUN_01075ef0(*(int *)(iVar5 + 0x18));
  }
  iVar5 = FUN_00b3d4a0();
  FUN_00aea210(iVar5);
  uVar6 = FUN_00685520(2);
  if ((char)uVar6 != '\0') {
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013ebc58,0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_005a9080(puVar7);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    iVar5 = FUN_00401090();
    piVar9 = (int *)FUN_004df400(iVar5);
    piVar8[4] = *piVar9;
    piVar8[5] = piVar9[1];
    piVar8[6] = piVar9[2];
    piVar8[3] = -0x5a9a9809;
    piVar9 = (int *)piVar8[0x25];
    if (piVar9 != (int *)0x0) {
      piVar8[0x25] = 0;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    piVar8[9] = DAT_015da7c4;
    piVar8[10] = DAT_015da7c8;
    piVar8[0xb] = DAT_015da7cc;
    piVar8[0xc] = DAT_015da7d0;
    *(undefined1 *)((int)piVar8 + 0x35) = 1;
    *(undefined1 *)(piVar8 + 0xd) = 0;
    *(undefined1 *)((int)piVar8 + 0x36) = 0;
    *(undefined1 *)(piVar8 + 0xe) = 0;
    *(undefined1 *)((int)piVar8 + 0x37) = 0;
    *(undefined1 *)((int)piVar8 + 0x39) = 0;
    *(undefined1 *)(piVar8 + 0xf) = 1;
    *(undefined1 *)((int)piVar8 + 0x6d) = 1;
    iVar5 = FUN_00b3d300();
    iVar5 = FUN_00f67d90(iVar5);
    if (iVar5 != 0) {
      puVar2 = (uint *)piVar8[0x1d];
      uStack_8 = *(uint *)(iVar5 + 0x10fc);
      piVar9 = piVar8 + 0x1c;
      if (puVar2 < (uint *)piVar8[0x1e]) {
        piVar8[0x1d] = (int)(puVar2 + 1);
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uStack_8;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(piVar9,puVar2,&uStack_8);
      }
      puVar2 = (uint *)piVar8[0x1d];
      uStack_8 = *(uint *)(iVar5 + 0x1100);
      if (puVar2 < (uint *)piVar8[0x1e]) {
        piVar8[0x1d] = (int)(puVar2 + 1);
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uStack_8;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(piVar9,puVar2,&uStack_8);
      }
      puVar2 = (uint *)piVar8[0x1d];
      uStack_8 = *(uint *)(iVar5 + 0x1104);
      if (puVar2 < (uint *)piVar8[0x1e]) {
        piVar8[0x1d] = (int)(puVar2 + 1);
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uStack_8;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(piVar9,puVar2,&uStack_8);
      }
      puVar2 = (uint *)piVar8[0x1d];
      uStack_8 = *(uint *)(iVar5 + 0x1108);
      if (puVar2 < (uint *)piVar8[0x1e]) {
        piVar8[0x1d] = (int)(puVar2 + 1);
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uStack_8;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(piVar9,puVar2,&uStack_8);
      }
      puVar2 = (uint *)piVar8[0x1d];
      uStack_8 = *(uint *)(iVar5 + 0x110c);
      if (puVar2 < (uint *)piVar8[0x1e]) {
        piVar8[0x1d] = (int)(puVar2 + 1);
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uStack_8;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(piVar9,puVar2,&uStack_8);
      }
    }
    piVar8[0x24] = 0x66787bc;
    uStack_8 = 0x11;
    iVar5 = FUN_01021300();
    piVar9 = (int *)sym_1_find_5c3d00((void *)(iVar5 + 0x14),&iStack_4,&uStack_8);
    psVar3 = *(short **)(*piVar9 + 0x14);
    sVar1 = *psVar3;
    psVar10 = psVar3;
    while (sVar1 != 0) {
      psVar10 = psVar10 + 1;
      sVar1 = *psVar10;
    }
    FUN_00423650(piVar8 + 0x10,psVar3,psVar3 + ((int)psVar10 - (int)psVar3 >> 1));
    *(undefined1 *)((int)piVar8 + 0x3d) = 1;
    *(undefined1 *)(piVar8 + 0x19) = 1;
    piVar9 = piVar8;
    this = (void *)FUN_00b3d320();
    FUN_00b1dee0(this,piVar9);
                    // WARNING: Could not recover jumptable at 0x0102da8d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar8 + 8))((void *)(piVar8));
    return;
  }
  return;
}
#undef uStack_8
#undef iStack_4
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(uint *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(uint *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(uint *)GIMG(0x15da7d0))

// FUN_0102daa0 @ 0x0102daa0 (SporeApp(V2).c:1937140) [frame, vcall_this, vcall_this_arr]
#undef DAT_016decac
#undef DAT_016decb0
#define DAT_016decac (*(undefined4 *)GIMG(0x16decac))
#define DAT_016decb0 (*(uint * *)GIMG(0x16decb0))
void FUN_0102daa0(int param_1)
{
  GHIDRA_FRAME(0x70);
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  float *pfVar12;
  int *******pppppppiVar13;
  undefined4 *puVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  int ******ppppppiVar18;
  uint *puVar19;
  int iVar20;
  float10 fVar21;
  int **ppiVar22;
  uint uVar23;
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(int *****, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(uint *, 0x60)
#define local_5c GHIDRA_FVAR(uint *, 0x5c)
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_38 GHIDRA_FARR(undefined1, [4], 0x38)
#define local_34 GHIDRA_FVAR(int ******, 0x34)
#define local_30 GHIDRA_FVAR(int ******, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar3 = DAT_016decb0;
  pvVar7 = DAT_016decac;
  memcpy(DAT_016decac,DAT_016decb0,0);
  DAT_016decb0 = (uint *)((int)DAT_016decb0 + ((int)pvVar3 - (int)pvVar7 >> 2) * -4);
  local_68 = FUN_00b1fdb0(param_1);
  local_c = -1.0;
  local_8 = 0xbf800000;
  local_4c = (int *)0x0;
  local_48 = (int *)0x0;
  local_44 = 0;
  local_1c = 0x1fff;
  local_14 = 0;
  local_4 = 0;
  local_18 = 0x20;
  local_10 = 0;
  iVar5 = FUN_00ffbe50();
  fVar21 = FUN_00ffbfc0(iVar5);
  local_c = (float)fVar21;
  ppiVar22 = &local_4c;
  puVar16 = &local_1c;
  pfVar6 = (float *)FUN_005c65e0(param_1);
  pvVar7 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar7,pfVar6,puVar16,ppiVar22);
  local_28 = 0;
  local_34 = (int ******)&local_34;
  iVar5 = (int)local_48 - (int)local_4c >> 2;
  local_2c = (undefined4 *)0x0;
  local_24 = 0;
  local_6c = (int *****)0x0;
  local_30 = local_34;
  piVar11 = local_48;
  puVar14 = local_2c;
  if (0 < iVar5) {
    do {
      iVar20 = local_4c[(int)local_6c];
      uVar8 = FUN_00b1fdb0(iVar20);
      uVar23 = 2;
      uVar10 = uVar8;
      local_70 = uVar8;
      pvVar7 = (void *)FUN_00b3d2a0();
      iVar9 = FUN_00ba9370(pvVar7,uVar10);
      pvVar7 = (void *)FUN_00c30c60(iVar9);
      bVar4 = FUN_00bb9af0(pvVar7,uVar23);
      if ((((uVar8 != local_68) && (uVar10 = FUN_01021090(), uVar8 != uVar10)) &&
          (uVar10 = FUN_00bb9c00(iVar20), (char)uVar10 != '\0')) && (!bVar4)) {
        piVar11 = (int *)sym_1_find_5c3d00(local_38,&local_64,&local_70);
        if ((int *******)*piVar11 == &local_34) {
          local_70 = FUN_00b1fdb0(iVar20);
        }
        else {
          piVar11 = FUN_00badea0(local_38,&local_70);
          iVar9 = *piVar11;
          pfVar6 = (float *)FUN_005c65e0(param_1);
          pfVar12 = (float *)FUN_005c65e0(iVar20);
          local_60 = (uint *)ghidra_f2p((*pfVar12 - *pfVar6));
          local_5c = (uint *)ghidra_f2p((pfVar12[1] - pfVar6[1]));
          local_58 = (uint *)ghidra_f2p((pfVar12[2] - pfVar6[2]));
          pfVar6 = (float *)FUN_005c65e0(param_1);
          pfVar12 = (float *)FUN_005c65e0(iVar9);
          if (SQRT((*pfVar12 - *pfVar6) * (*pfVar12 - *pfVar6) +
                   (pfVar12[2] - pfVar6[2]) * (pfVar12[2] - pfVar6[2]) +
                   (pfVar12[1] - pfVar6[1]) * (pfVar12[1] - pfVar6[1])) <=
              SQRT(ghidra_p2f((void *)(local_5c)) * ghidra_p2f((void *)(local_5c)) +
                   ghidra_p2f((void *)(local_58)) * ghidra_p2f((void *)(local_58)) + ghidra_p2f((void *)(local_60)) * ghidra_p2f((void *)(local_60))))
          goto LAB_0102dcde;
        }
        piVar11 = FUN_00badea0(local_38,&local_70);
        *piVar11 = iVar20;
      }
LAB_0102dcde: ;
      local_6c = (int *****)((int)local_6c + 1);
    } while ((int)local_6c < iVar5);
    piVar11 = local_48;
    puVar14 = local_2c;
    if (local_24 != 0) {
      puVar16 = (uint *)0x0;
      local_60 = (uint *)0x0;
      local_5c = (uint *)0x0;
      local_58 = (uint *)0x0;
      if ((int *******)local_30 != &local_34) {
        puVar17 = (uint *)0x0;
        pppppppiVar13 = (int *******)local_30;
        do {
          ppppppiVar18 = pppppppiVar13[5];
          local_6c = (int *****)ppppppiVar18;
          if (ppppppiVar18 != (int ******)0x0) {
            (*(code *)**ppppppiVar18)((void *)(ppppppiVar18));
          }
          if (puVar17 < local_58) {
            puVar16 = puVar17 + 1;
            local_5c = puVar16;
            if (puVar17 == (uint *)0x0) goto LAB_0102dd6d;
            *puVar17 = (uint)ppppppiVar18;
            if (ppppppiVar18 != (int ******)0x0) {
              (*(code *)**ppppppiVar18)((void *)(ppppppiVar18));
              goto LAB_0102dd6d;
            }
          }
          else {
            FUN_00aea5d0(&local_60,(int *)puVar17,(int *)&local_6c);
            puVar16 = local_5c;
            ppppppiVar18 = (int ******)local_6c;
LAB_0102dd6d: ;
            if (ppppppiVar18 != (int ******)0x0) {
              (*(code *)(*ppppppiVar18)[1])((void *)(ppppppiVar18));
            }
          }
          pppppppiVar13 = (int *******)eastl_RBTreeIncrement((int *)pppppppiVar13);
          puVar17 = puVar16;
        } while (pppppppiVar13 != &local_34);
      }
      puVar17 = local_60;
      puVar14 = (undefined4 *)FUN_005c65e0(param_1);
      FUN_01000660(puVar17,puVar16,*puVar14,puVar14[1],puVar14[2]);
      local_70 = (int)puVar16 - (int)puVar17 >> 2;
      local_6c = (int *****)0x0;
      puVar19 = puVar17;
      if (0 < (int)local_70) {
        do {
          piVar11 = FUN_00bba790(puVar17[(int)local_6c]);
          iVar20 = 0;
          iVar5 = piVar11[1] - *piVar11 >> 2;
          puVar17 = DAT_016decb0;
          if (0 < iVar5) {
            do {
              iVar9 = *(int *)(*piVar11 + iVar20 * 4);
              iVar15 = FUN_00b8dab0(iVar9);
              if (iVar15 == 5) {
                local_68 = XML_GetIdAttributeIndex_08d0e0(iVar9);
                if (DAT_016decb0 < DAT_016decb4) {
                  puVar16 = local_5c;
                  puVar17 = DAT_016decb0 + 1;
                  if (DAT_016decb0 != (uint *)0x0) {
                    *DAT_016decb0 = local_68;
                    DAT_016decb0 = puVar17;
                    puVar17 = DAT_016decb0;
                  }
                }
                else {
                  eastl_sp_vector_allocator_DoInsertValue_012f30(&DAT_016decac,DAT_016decb0,&local_68);
                  puVar16 = local_5c;
                  puVar17 = DAT_016decb0;
                }
                break;
              }
              iVar20 = iVar20 + 1;
              puVar16 = local_5c;
              puVar17 = DAT_016decb0;
            } while (iVar20 < iVar5);
          }
          DAT_016decb0 = puVar17;
          local_6c = (int *****)((int)local_6c + 1);
          puVar17 = local_60;
          puVar19 = local_60;
        } while ((int)local_6c < (int)local_70);
      }
      for (; puVar17 < puVar16; puVar17 = puVar17 + 1) {
        if ((int *)*puVar17 != (int *)0x0) {
          (**(code **)(*(int *)*puVar17 + 4))((void *)(*puVar17));
        }
      }
      piVar11 = local_48;
      puVar14 = local_2c;
      if ((puVar19 != (uint *)0x0) && (puVar19[-1] != 0)) {
        FUN_00f47380((int)puVar19);
        piVar11 = local_48;
        puVar14 = local_2c;
      }
    }
  }
  while (local_48 = piVar11, piVar2 = local_4c, puVar14 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar14);
    puVar1 = (undefined4 *)puVar14[1];
    FUN_00f47380((int)puVar14);
    piVar11 = local_48;
    puVar14 = puVar1;
  }
  for (; piVar2 < piVar11; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  if ((local_4c != (int *)0x0) && (local_4c[-1] != 0)) {
    FUN_00f47380((int)local_4c);
  }
  return;
}
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016decac
#undef DAT_016decb0
#define DAT_016decac (*(int *)GIMG(0x16decac))
#define DAT_016decb0 (*(undefined * *)GIMG(0x16decb0))

// FUN_0102df20 @ 0x0102df20 (SporeApp(V2).c:1937380) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015b751c
#undef DAT_016decac
#define DAT_015b751c (*(undefined4 *)GIMG(0x15b751c))
#define DAT_016decac (*(undefined4 *)GIMG(0x16decac))
void FUN_0102df20_ghidra(int *param_1, float *param_2, int *param_3)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_0102e84d();
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined **ppuVar7;
  float *pfVar8;
  void *pvVar9;
  float *pfVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  void *this;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar15;
  undefined4 unaff_EDI;
  float10 fVar16;
  char *pcVar17;
  int iVar18;
  undefined1 *puVar19;
  float fVar20;
  char cVar21;
  float fVar22;
  undefined4 *puVar23;
  int iVar24;
  float fVar25;
  undefined4 uVar26;
  undefined *puVar27;
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define uStack_70 GHIDRA_FVAR(uint, 0x70)
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define uStack_68 GHIDRA_FVAR(uint, 0x68)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define auStack_54 GHIDRA_FARR(uint, [9], 0x54)
#define auStack_30 GHIDRA_FARR(undefined1, [28], 0x30)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  pvVar2 = (void *)FUN_01021260();
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3475365);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475381,0x7cd49637);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475385,uVar4);
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  }
  iVar5 = *param_1;
  if (iVar5 < 0x12293371) {
    if (iVar5 == 0x12293370) {
      pvVar2 = (void *)FUN_00b8de30(*(int *)((int)pvVar2 + 0x13c));
      iVar5 = 4;
LAB_0102e8cc: ;
      ppuVar7 = FUN_0102f810();
      iVar5 = FUN_0102fa30(ppuVar7,iVar5);
      FUN_0102d1b0(param_2,pvVar2,iVar5);
      return;
    }
    if (iVar5 < -0x3fb6174a) {
      if (iVar5 == -0x3fb6174b) goto LAB_0102ec61;
      if (iVar5 < -0x6cdf2445) {
        if (iVar5 == -0x6cdf2446) {
          pfVar10 = param_2;
          pvVar2 = (void *)FUN_00b3d2a0();
          uVar6 = FUN_00ba9370(pvVar2,(uint)pfVar10);
          iVar5 = 3;
          goto LAB_0102e081;
        }
        if (iVar5 == -0x7914abbe) {
          FUN_0102cd30();
          return;
        }
        if (iVar5 != -0x75bc3927) {
          if (iVar5 != -0x757df5d9) {
            return;
          }
          FUN_0102caa0(param_2,pvVar2);
          return;
        }
        iVar5 = FUN_00b8de30(*(int *)((int)pvVar2 + 0x13c));
        FUN_0102c980(iVar5);
        iVar5 = -0x7f1ea431;
LAB_0102ebc9: ;
        iVar24 = 0;
        piVar3 = (int *)0x0;
        iVar18 = -0x37040829;
        iVar12 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)pvVar2 + 0x13c));
        goto LAB_0102e23a;
      }
      if (iVar5 < -0x64e75d05) {
        if (iVar5 == -0x64e75d06) {
          if (param_3 == (int *)0x0) {
            return;
          }
          FUN_00c46e20(param_3,'\0');
          return;
        }
        switch(iVar5) {
        case -0x6cdf2445: ;
          pfVar10 = param_2;
          pvVar2 = (void *)FUN_00b3d2a0();
          uVar6 = FUN_00ba9370(pvVar2,(uint)pfVar10);
          iVar5 = 4;
          break;
        case -0x6cdf2444: ;
          pfVar10 = param_2;
          pvVar2 = (void *)FUN_00b3d2a0();
          uVar6 = FUN_00ba9370(pvVar2,(uint)pfVar10);
          iVar5 = 1;
          break;
        case -0x6cdf2443: ;
          pfVar10 = param_2;
          pvVar2 = (void *)FUN_00b3d2a0();
          uVar6 = FUN_00ba9370(pvVar2,(uint)pfVar10);
          iVar5 = 2;
          break;
        default: ;
          return;
        case -0x6cdf2441: ;
          pfVar10 = param_2;
          pvVar2 = (void *)FUN_00b3d2a0();
          uVar6 = FUN_00ba9370(pvVar2,(uint)pfVar10);
          iVar5 = 0;
        }
LAB_0102e081: ;
        ppuVar7 = FUN_0102f810();
        iVar5 = FUN_01030930(ppuVar7,iVar5,uVar6);
        FUN_0102cf10(param_2,iVar5);
        return;
      }
      if (iVar5 < -0x533afce8) {
        if (iVar5 == -0x533afce9) {
          if (param_3 == (int *)0x0) {
            return;
          }
          FUN_00c485f0(param_3);
          return;
        }
        if (iVar5 != -0x59db1c06) {
          if (iVar5 != -0x546f61c9) {
            return;
          }
          iVar5 = FUN_01021240();
          FUN_00c8c9d0(iVar5);
          iVar5 = FUN_01021230();
          *(undefined1 *)(iVar5 + 0x44) = 0;
          iVar5 = FUN_00b3d4a0();
          FUN_00aea210(iVar5);
          return;
        }
        if (param_3 == (int *)0x0) {
          return;
        }
        piVar3 = (int *)FUN_00aed3f0(param_3);
        if (piVar3 == (int *)0x0) {
          return;
        }
        iVar5 = (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
        if (iVar5 != 0) {
          FUN_00c59eb0(piVar3);
          return;
        }
        FUN_00c485b0(piVar3);
        return;
      }
      if (iVar5 == -0x53309ba4) {
        puVar23 = (undefined4 *)&DAT_016de7e4;
        iVar5 = FUN_01002bd0();
        pvVar2 = (void *)FUN_00a1ad60(iVar5);
        FUN_00ff45e0(pvVar2,puVar23);
        return;
      }
      if (iVar5 != -0x51bb4cd2) {
        return;
      }
LAB_0102e1e0: ;
      fVar22 = 1.0;
      uVar6 = 0x5b6cf09;
      pfVar8 = (float *)FUN_01021090();
      pfVar10 = param_2;
      pvVar9 = (void *)FUN_00b3d2c0();
      FUN_00d06240(pvVar9,pfVar10,pfVar8,uVar6,fVar22);
      uVar6 = 0x5f1f0ca;
      iVar5 = FUN_00b3d300();
      pvVar9 = (void *)FUN_00f67d90(iVar5);
      FUN_00c77bf0(pvVar9,uVar6);
      iVar5 = 0x2ea8fb98;
    }
    else {
      if (-0x253656ee < iVar5) {
        if (iVar5 < -0x55737ea) {
          if (iVar5 == -0x55737eb) {
            if (param_3 != (int *)0x0) {
              iVar5 = FUN_00c559c0(param_3);
              if (iVar5 != 0) {
LAB_0102e84d: ;
                thunk_FUN_00c44f20(iVar5);
                return;
              }
              iVar5 = FUN_00c4f040(param_3);
              if (iVar5 != 0) {
                piVar3 = (int *)FUN_00c59d90(iVar5);
                iVar5 = FUN_00c559c0(piVar3);
                if (iVar5 != 0) goto LAB_0102e84d;
              }
            }
          }
          else {
            if (iVar5 == -0x2500c320) {
              iVar5 = FUN_01021240();
              FUN_0102daa0(iVar5);
              FUN_0050d440(&uStack_74,&DAT_016decac);
              iVar5 = 0;
              piVar3 = (int *)0x0;
              if (uStack_74 == uStack_70) {
                iVar24 = 0x174890ac;
                iVar18 = -0x37040829;
                iVar12 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)pvVar2 + 0x13c));
              }
              else {
                iVar24 = -0x53b174be;
                iVar18 = -0x37040829;
                iVar12 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)pvVar2 + 0x13c));
              }
              pvVar2 = (void *)FUN_00b3d4a0();
              FUN_00aeb720(pvVar2,(int *)param_2,iVar12,iVar18,iVar24,piVar3,iVar5);
              FUN_004e1bf0(&uStack_74);
              return;
            }
            if (iVar5 == -0x1c4a2421) {
              if ((param_3 != (int *)0x0) &&
                 (pvVar9 = (void *)FUN_0102c9c0(param_3), pvVar9 != (void *)0x0)) {
                iVar12 = FUN_00c57ef0(pvVar9,param_2,(int)pvVar2);
                iVar5 = *(int *)((int)pvVar2 + 0x13c);
                iVar24 = 0;
                iVar18 = (**(code **)(*param_3 + 0xa4))((void *)(param_3));
                iVar5 = XML_GetIdAttributeIndex_08d0e0(iVar5);
                pvVar2 = (void *)FUN_00b3d4a0();
                FUN_00aeb720(pvVar2,(int *)param_2,iVar5,iVar18,iVar12,param_3,iVar24);
                return;
              }
            }
            else if (iVar5 == -0x15461d37) {
              pvVar2 = (void *)FUN_00b3d2a0();
              iVar5 = FUN_00ba9370(pvVar2,(uint)param_2);
              auStack_54[3] = 0;
              auStack_54[4] = 0;
              auStack_54[5] = 0;
              uStack_60 = 0;
              uStack_5c = 0;
              uStack_58 = 0;
              iVar12 = FUN_01021240();
              auStack_54[6] = 0;
              auStack_54[7] = 0;
              auStack_54[8] = 0;
              auStack_54[0] = 0;
              auStack_54[1] = 0;
              auStack_54[2] = 0;
              FUN_00e39ab0(0x16f8fdb4,iVar5,auStack_54,auStack_54 + 6,*(int *)(iVar12 + 0x70),0,
                           &uStack_60,(int *)(auStack_54 + 3));
              iVar5 = FUN_01021080();
              if (iVar5 == 0) {
                FUN_01044640();
                piVar3 = (int *)SP_MessageServer();
                (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x678a3ef,0,0);
                puVar23 = (undefined4 *)0x0;
                cVar21 = '\x01';
                pcVar17 = "SPG_SystemSurrender_Military_Planet";
                pvVar2 = (void *)FUN_00b3d4d0();
                FUN_00ae0930(pvVar2,(int)pcVar17,cVar21,puVar23);
              }
              else if (iVar5 == 1) {
                piVar3 = (int *)FUN_01021230();
                iVar5 = FUN_00c8b770(piVar3);
                piVar15 = (int *)(iVar5 + 0x10);
                piVar3 = (int *)0x0;
                iVar12 = FUN_00ffbe50();
                iVar12 = FUN_00a1ad60(iVar12);
                pfVar10 = (float *)(**(code **)(*(int *)(iVar12 + 0x34) + 0x2c))((void *)(iVar12 + 0x34));
                fStack_84 = *pfVar10;
                fStack_80 = pfVar10[1];
                iVar5 = *(int *)(iVar5 + 0x14) - *piVar15 >> 2;
                fStack_7c = pfVar10[2];
                iVar12 = 0;
                if (0 < iVar5) {
                  do {
                    pvVar2 = *(void **)(*(int *)(*piVar15 + iVar12 * 4) + 0x13c);
                    iVar18 = FUN_01021090();
                    uVar4 = FUN_00c8b920(pvVar2,iVar18);
                    if (((char)uVar4 != '\0') &&
                       (pfVar10 = (float *)(**(code **)(**(int **)(*piVar15 + iVar12 * 4) + 0x2c))((void *)(*(int *)(*piVar15 + iVar12 * 4)))
                       , (fStack_7c - pfVar10[2]) * (fStack_7c - pfVar10[2]) +
                         (fStack_80 - pfVar10[1]) * (fStack_80 - pfVar10[1]) +
                         (fStack_84 - *pfVar10) * (fStack_84 - *pfVar10) < 3.4028235e+38)) {
                      piVar3 = *(int **)(*piVar15 + iVar12 * 4);
                    }
                    iVar12 = iVar12 + 1;
                  } while (iVar12 < iVar5);
                  if (piVar3 != (int *)0x0) {
                    pfVar10 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
                    fStack_84 = *pfVar10;
                    fStack_80 = pfVar10[1];
                    fStack_7c = pfVar10[2];
                    puVar11 = (uint *)(**(code **)(*piVar3 + 0x30))((void *)(piVar3));
                    uStack_74 = *puVar11;
                    uStack_70 = puVar11[1];
                    uStack_6c = puVar11[2];
                    uStack_68 = puVar11[3];
                    FUN_00ad79d0(auStack_30,&fStack_84,&uStack_74);
                    fVar16 = (float10)(**(code **)(*piVar3 + 0x70))((void *)(piVar3));
                    fStack_10 = (float)fVar16;
                    fVar16 = (float10)(**(code **)(*piVar3 + 0x74))((void *)(piVar3));
                    fStack_14 = (float)fVar16;
                    iVar5 = 0;
                    puVar19 = auStack_30;
                    puVar23 = (undefined4 *)0x5f848353;
                    pvVar2 = (void *)FUN_00b3d4d0();
                    FUN_00ae09b0(pvVar2,puVar23,puVar19,iVar5);
                    puVar23 = (undefined4 *)0x0;
                    cVar21 = '\x01';
                    pcVar17 = "SPG_SystemSurrender_Military_Solar";
                    pvVar2 = (void *)FUN_00b3d4d0();
                    FUN_00ae0930(pvVar2,(int)pcVar17,cVar21,puVar23);
                    FUN_00ad7ad0((int)auStack_30);
                  }
                }
              }
              iVar5 = FUN_01021240();
              pfVar10 = (float *)FUN_00b1fdb0(iVar5);
              uVar6 = FUN_01021090();
              piVar3 = (int *)FUN_01021240();
              FUN_00c8d000(piVar3,uVar6);
              iVar12 = 0;
              iVar5 = FUN_01021240();
              piVar3 = FUN_00bba790(iVar5);
              iVar18 = 0;
              iVar5 = piVar3[1] - *piVar3 >> 2;
              if (0 < iVar5) {
                do {
                  iVar24 = FUN_00b8dab0(*(int *)(*piVar3 + iVar18 * 4));
                  if (iVar24 == 5) {
                    iVar12 = iVar12 + 1;
                  }
                  iVar18 = iVar18 + 1;
                } while (iVar18 < iVar5);
              }
              pfVar8 = (float *)FUN_01021090();
              bVar1 = FUN_0102b690(pfVar10,pfVar8,iVar12);
              iVar5 = 1;
              uVar6 = 0xd3f14a26;
              pvVar2 = (void *)FUN_00675250();
              FUN_00676e90(pvVar2,uVar6,iVar5);
              if (!bVar1) {
                iVar5 = FUN_00b3d4a0();
                FUN_00aea210(iVar5);
                return;
              }
            }
          }
        }
        else if (iVar5 == 0x7d5647d) {
          if ((param_3 != (int *)0x0) &&
             (piVar3 = (int *)FUN_00aed3f0(param_3), piVar3 != (int *)0x0)) {
            FUN_00c59f00(piVar3);
            return;
          }
        }
        else if (iVar5 == 0xc5d2701) {
          FUN_0102cc30((uint)param_2,(int)pvVar2);
          return;
        }
        return;
      }
      if (iVar5 == -0x253656ee) {
        FUN_0102cae0(param_2,0);
        return;
      }
      if (-0x2ec1b35e < iVar5) {
        if (iVar5 != -0x26e245cf) {
          if (iVar5 != -0x26afe643) {
            return;
          }
          FUN_0102cd90(param_2);
          return;
        }
        if (param_3 == (int *)0x0) {
          return;
        }
        iVar5 = FUN_00aed3f0(param_3);
        if (iVar5 == 0) {
          return;
        }
        FUN_00c59f60(iVar5);
        iVar5 = *(int *)((int)pvVar2 + 0x13c);
        iVar24 = 0;
        iVar18 = -0x748a90b5;
        iVar12 = (**(code **)(*param_3 + 0xa4))((void *)(param_3));
        iVar5 = XML_GetIdAttributeIndex_08d0e0(iVar5);
        pvVar2 = (void *)FUN_00b3d4a0();
        FUN_00aeb720(pvVar2,(int *)param_2,iVar5,iVar12,iVar18,param_3,iVar24);
        return;
      }
      if (iVar5 == -0x2ec1b35e) {
        FUN_0102cae0(param_2,1);
        return;
      }
      if (iVar5 == -0x3f7e90c5) {
        if (param_3 == (int *)0x0) {
          return;
        }
        FUN_00c485d0(param_3);
        return;
      }
      if (iVar5 == -0x36348980) {
        iVar5 = FUN_00ffbe50();
        FUN_010019a0(iVar5);
        return;
      }
      if (iVar5 != -0x35998a9f) {
        return;
      }
      cVar21 = '\x01';
      pfVar10 = param_2;
      pvVar9 = (void *)FUN_00ffbe50();
      FUN_010027b0(pvVar9,(uint)pfVar10,cVar21);
      iVar5 = -0x16eb91c4;
    }
  }
  else if (iVar5 < 0x307071c9) {
    if (iVar5 == 0x307071c8) {
      DAT_015b751c = 0;
      iVar5 = FUN_0102d150((int)param_2);
    }
    else {
      if (0x135594f5 < iVar5) {
        if (iVar5 < 0x2027bc65) {
          if (iVar5 != 0x2027bc64) {
            if (iVar5 == 0x1a771205) {
              fVar22 = 1.0;
              uVar6 = 0x594afff;
              pfVar8 = (float *)FUN_01021090();
              pfVar10 = param_2;
              pvVar2 = (void *)FUN_00b3d2c0();
              FUN_00d06240(pvVar2,pfVar10,pfVar8,uVar6,fVar22);
              pvVar2 = (void *)FUN_00b3d2a0();
              iVar5 = FUN_00ba9370(pvVar2,(uint)param_2);
              FUN_00c30bb0(iVar5);
              iVar12 = FUN_00b3d4a0();
              FUN_00aea210(iVar12);
              FUN_01002bd0();
              FUN_00c30c60(iVar5);
              FUN_0106ac90();
              return;
            }
            if (iVar5 != 0x1febc3ea) {
              return;
            }
            if (param_3 == (int *)0x0) {
              return;
            }
            FUN_00c485c0(param_3);
            return;
          }
          FUN_0102d7e0();
          iVar5 = 0x2ea8fb98;
          goto LAB_0102ebc9;
        }
        if (iVar5 != 0x2125a82a) {
          if (iVar5 != 0x2e42264b) {
            return;
          }
          pvVar2 = (void *)FUN_00b3d2a0();
          pvVar2 = (void *)FUN_00ba9370(pvVar2,(uint)param_2);
          iVar5 = FUN_00b3d300();
          pvVar9 = (void *)FUN_00f67d90(iVar5);
          FUN_00c7be30(pvVar9,pvVar2);
          iVar5 = FUN_00b3d4a0();
          FUN_00aea210(iVar5);
          return;
        }
        fVar22 = 1.0;
        uVar6 = 0x5f62736;
        pfVar10 = (float *)FUN_01021090();
LAB_0102ec53: ;
        pvVar2 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar2,param_2,pfVar10,uVar6,fVar22);
LAB_0102ec61: ;
        iVar5 = FUN_00b3d4a0();
        FUN_00aea210(iVar5);
        return;
      }
      if (iVar5 != 0x135594f5) {
        if (0x12293376 < iVar5) {
          if (iVar5 == 0x12293377) {
            pvVar2 = (void *)FUN_00b8de30(*(int *)((int)pvVar2 + 0x13c));
            iVar5 = 1;
            ppuVar7 = FUN_0102f810();
            iVar5 = FUN_0102fa30(ppuVar7,iVar5);
            FUN_0102d1b0(param_2,pvVar2,iVar5);
            return;
          }
          if (iVar5 != 0x12d9113a) {
            return;
          }
          FUN_0102cae0(param_2,2);
          return;
        }
        if (iVar5 != 0x12293376) {
          if (iVar5 == 0x12293371) {
            pvVar2 = (void *)FUN_00b8de30(*(int *)((int)pvVar2 + 0x13c));
            iVar5 = 3;
            ppuVar7 = FUN_0102f810();
            iVar5 = FUN_0102fa30(ppuVar7,iVar5);
            FUN_0102d1b0(param_2,pvVar2,iVar5);
            return;
          }
          if (iVar5 != 0x12293374) {
            return;
          }
          pvVar2 = (void *)FUN_00b8de30(*(int *)((int)pvVar2 + 0x13c));
          iVar5 = 0;
          ppuVar7 = FUN_0102f810();
          iVar5 = FUN_0102fa30(ppuVar7,iVar5);
          FUN_0102d1b0(param_2,pvVar2,iVar5);
          return;
        }
        pvVar2 = (void *)FUN_00b8de30(*(int *)((int)pvVar2 + 0x13c));
        iVar5 = 2;
        goto LAB_0102e8cc;
      }
      iVar12 = FUN_00b8de30(*(int *)((int)pvVar2 + 0x13c));
      pfVar10 = (float *)FUN_005c65e0(iVar12);
      fVar22 = *pfVar10;
      fVar20 = pfVar10[1];
      fVar25 = pfVar10[2];
      pvVar9 = (void *)FUN_01021300();
      iStack_78 = FUN_00c313d0(pvVar9,fVar22,fVar20,fVar25);
      iVar5 = -0x6e84116f;
      iVar18 = FUN_00b3d2a0();
      iVar18 = FUN_00ba6490(iVar18);
      ppuVar7 = FUN_0102f810();
      iVar24 = FUN_01030390(ppuVar7,unaff_EDI,unaff_ESI,unaff_EBP);
      if ((0 < iVar24) && (iVar18 = FUN_01037f20(iVar18), iVar24 <= iVar18)) {
        iVar5 = -0x23971560;
      }
      uVar26 = 1;
      uVar4 = FUN_01021090();
      pfVar10 = param_2;
      pvVar9 = (void *)FUN_00b3d2c0();
      iVar18 = FUN_00d00a70(pvVar9,pfVar10,uVar4,uVar26);
      if (iVar18 < 3) {
        iVar5 = 0x4584b3cd;
      }
      else if (iVar5 == -0x6e84116f) {
        uVar6 = FUN_01021090();
        pfVar10 = param_2;
        iVar18 = iStack_78;
        iVar24 = FUN_00b3d2a0();
        pvVar9 = (void *)FUN_00ba6490(iVar24);
        FUN_010393a0(pvVar9,iVar12,(uint)pfVar10,iVar18,uVar6);
        iVar18 = 1;
        uVar4 = 0x19;
        iVar12 = FUN_01002bd0();
        pvVar9 = (void *)FUN_00bfc5f0(iVar12);
        FUN_00fe5430(pvVar9,uVar4,iVar18);
      }
    }
  }
  else {
    if (0x52b8a79f < iVar5) {
      if (0x75ad98bb < iVar5) {
        if (iVar5 == 0x7b1f7d82) {
          FUN_0102c9e0((uint)param_2,(int)pvVar2,(int *)param_1[1]);
          return;
        }
        if (iVar5 != 0x7d8aa8be) {
          if (iVar5 != 0x7e9ccaab) {
            return;
          }
          FUN_0102d820();
          return;
        }
        if (param_3 == (int *)0x0) {
          return;
        }
        FUN_00c485e0(param_3);
        return;
      }
      if (iVar5 == 0x75ad98bb) {
        FUN_0102cd40();
        return;
      }
      if (0x5d79f0cb < iVar5) {
        if (iVar5 != 0x6c70b992) {
          return;
        }
        pvVar2 = (void *)FUN_00b3d2a0();
        piVar3 = (int *)FUN_00ba9370(pvVar2,(uint)param_2);
        piVar15 = (int *)FUN_01021300();
        pvVar2 = (void *)FUN_00b3d2c0();
        FUN_00d06920(pvVar2,piVar3,piVar15);
        goto LAB_0102ec61;
      }
      if (iVar5 == 0x5d79f0cb) {
        if (param_3 == (int *)0x0) {
          return;
        }
        FUN_00c485b0(param_3);
        pfVar10 = (float *)FUN_01021090();
        if (param_2 == pfVar10) {
          return;
        }
        fVar22 = 1.0;
        uVar6 = 0x5b6ce81;
        pvVar2 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar2,param_2,pfVar10,uVar6,fVar22);
        return;
      }
      if (iVar5 != 0x577614c6) {
        if (iVar5 != 0x5c2efcb0) {
          return;
        }
        pvVar2 = (void *)FUN_00b3d2a0();
        uVar13 = FUN_00ba9370(pvVar2,(uint)param_2);
        uVar6 = uVar13;
        ppuVar7 = FUN_010407c0();
        iVar5 = FUN_010407d0(ppuVar7,uVar6);
        iVar5 = -iVar5;
        pvVar2 = (void *)FUN_01021300();
        FUN_00c31a00(pvVar2,iVar5);
        FUN_00c30bb0(uVar13);
        goto LAB_0102ec61;
      }
      goto LAB_0102e1e0;
    }
    if (iVar5 == 0x52b8a79f) {
      ppuVar7 = FUN_010407c0();
      puVar27 = ppuVar7[0x24];
      pvVar2 = (void *)FUN_01021300();
      FUN_00c31a00(pvVar2,(int)puVar27);
      fVar22 = 1.0;
      uVar6 = 0x594b017;
      pfVar10 = (float *)FUN_01021090();
      goto LAB_0102ec53;
    }
    if (0x39a2e1bc < iVar5) {
      if (iVar5 == 0x3de7cb69) {
        pfVar14 = (float *)FUN_01021090();
        pfVar10 = param_2;
        pfVar8 = pfVar14;
        pvVar2 = (void *)FUN_00b3d2c0();
        FUN_00d05830(pvVar2,(uint)pfVar10,(uint)pfVar8);
        pfVar10 = param_2;
        pvVar2 = (void *)FUN_00b3d2a0();
        pvVar2 = (void *)FUN_00ba9370(pvVar2,(uint)pfVar10);
        pvVar9 = (void *)FUN_01021300();
        this = (void *)FUN_00b3d2c0();
        FUN_00d038e0(this,pvVar2,pvVar9);
        fVar22 = 1.0;
        uVar6 = 0x57e4fe3;
        pvVar2 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar2,param_2,pfVar14,uVar6,fVar22);
        pvVar2 = (void *)FUN_00b3d300();
        piVar3 = (int *)FUN_00ad49b0(pvVar2);
        iVar5 = 0;
        iVar12 = piVar3[1] - *piVar3 >> 2;
        if (0 < iVar12) {
          do {
            iVar18 = *(int *)(*piVar3 + iVar5 * 4);
            if ((iVar18 != 0) &&
               ((*(int *)(iVar18 + 0x714) == 8 || (*(int *)(iVar18 + 0x714) == 6)))) {
              (**(code **)(*(int *)(iVar18 + 0x508) + 0x38))((void *)(iVar18 + 0x508));
              piVar15 = *(int **)(iVar18 + 0x68c);
              if (piVar15 != (int *)0x0) {
                *(undefined4 *)(iVar18 + 0x68c) = 0;
                (**(code **)(*piVar15 + 4))((void *)(piVar15));
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar12);
        }
        iVar5 = FUN_00b3d4a0();
        FUN_00aea210(iVar5);
        return;
      }
      if (iVar5 != 0x4c113574) {
        if (iVar5 != 0x4c182387) {
          return;
        }
        iVar5 = FUN_00b3d4a0();
        FUN_00aea210(iVar5);
        pvVar2 = (void *)FUN_00b3d2a0();
        pvVar2 = (void *)FUN_00ba9370(pvVar2,(uint)param_2);
        cVar21 = '\0';
        piVar15 = (int *)0x0;
        iVar24 = 2;
        piVar3 = *(int **)((int)pvVar2 + 0x84);
        iVar18 = 0x7fc02fbc;
        iVar12 = -0x6a444404;
        iVar5 = FUN_00c31730(pvVar2);
        uVar6 = XML_GetIdAttributeIndex_08d0e0(iVar5);
        uVar13 = FUN_00c30c60((int)pvVar2);
        pvVar2 = (void *)FUN_00b3d4a0();
        SP_cSPCommManager_QueueGalaxyCommunication(pvVar2,piVar3,uVar13,uVar6,iVar12,iVar18,iVar24,piVar15,cVar21);
        return;
      }
      uVar6 = *(uint *)(DAT_016decac + DAT_015b751c * 4);
      pvVar2 = (void *)FUN_00b3d2a0();
      piVar3 = (int *)FUN_00ba6dc0(pvVar2,uVar6);
      FUN_0102d0b0((uint)param_2,piVar3);
      ppuVar7 = FUN_0102f810();
      iVar5 = FUN_01030650(ppuVar7,ghidra_p2f((void *)(piVar3)));
      iVar5 = -iVar5;
      pvVar2 = (void *)FUN_01021300();
      FUN_00c31a00(pvVar2,iVar5);
      FUN_0102d7e0();
      iVar5 = FUN_00b3d4a0();
      FUN_00aea210(iVar5);
      return;
    }
    if (iVar5 == 0x39a2e1bc) goto LAB_0102ec61;
    if (0x307071cd < iVar5) {
      if (iVar5 != 0x31484f2c) {
        return;
      }
      FUN_0102ce30(param_2);
      return;
    }
    if (iVar5 == 0x307071cd) {
      DAT_015b751c = 3;
      iVar5 = FUN_0102d150((int)param_2);
    }
    else if (iVar5 == 0x307071ca) {
      DAT_015b751c = 2;
      iVar5 = FUN_0102d150((int)param_2);
    }
    else {
      if (iVar5 != 0x307071cb) {
        return;
      }
      DAT_015b751c = 1;
      iVar5 = FUN_0102d150((int)param_2);
    }
  }
  iVar24 = 0;
  piVar3 = (int *)0x0;
  iVar18 = -0x37040829;
  iVar12 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)pvVar2 + 0x13c));
LAB_0102e23a: ;
  pvVar2 = (void *)FUN_00b3d4a0();
  FUN_00aeb720(pvVar2,(int *)param_2,iVar12,iVar18,iVar5,piVar3,iVar24);
  return;
}
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef iStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef auStack_54
#undef auStack_30
#undef fStack_14
#undef fStack_10
#undef DAT_015b751c
#undef DAT_016decac
#define DAT_015b751c (*(int *)GIMG(0x15b751c))
#define DAT_016decac (*(int *)GIMG(0x16decac))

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

// FUN_0102fa30 @ 0x0102fa30 (SporeApp(V2).c:1938600) [ci_lift, frame, regvars, stackref]
undefined4 FUN_0102fa30_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff8;
  undefined4 uVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  iVar2 = 0;
  uVar1 = FUN_006a07d0(*(int **)((int)this + 8),(int *)0x55565b4,(int)&local_4,&stack0xfffffff8,0);
  if ((char)uVar1 != '\0') {
    return *(undefined4 *)(iVar2 + param_1 * 4);
  }
  return 0;
}
#undef local_4

// FUN_0102fa80 @ 0x0102fa80 (SporeApp(V2).c:1938618) [frame, vcall_this]
float10 FUN_0102fa80(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x58cbb72,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102fad0 @ 0x0102fad0 (SporeApp(V2).c:1938639) [frame, vcall_this]
float10 FUN_0102fad0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x58cbb73,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102fb20 @ 0x0102fb20 (SporeApp(V2).c:1938660) [frame, vcall_this]
float10 FUN_0102fb20(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 1.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x58cbb74,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102fb70 @ 0x0102fb70 (SporeApp(V2).c:1938681) [ci_lift, frame, vcall_unknown_this]
undefined4 * FUN_0102fb70_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  if ((int *)param_1[2] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[2] + 0x24))(0x4ab4745,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar2 = FUN_0041e990(local_4);
      return (undefined4 *)*puVar2;
    }
  }
  return local_4;
}
#undef local_4

// FUN_0102fbb0 @ 0x0102fbb0 (SporeApp(V2).c:1938703) [ci_lift, frame, vcall_this]
undefined4 FUN_0102fbb0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x40534b0);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 1;
}
#undef local_4

// FUN_0102fbf0 @ 0x0102fbf0 (SporeApp(V2).c:1938724) [ci_lift, frame, ramvar, vcall_this]
int FUN_0102fbf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern short sRam05b14983;
  char cVar1;
  float *pfVar2;
  undefined1 *puVar3;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0x3f800000;
  puVar3 = (undefined1 *)0x3f800000;
  if (((*(int **)(param_1 + 8) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8))), puVar3 = local_8, cVar1 != '\0')) &&
     (puVar3 = local_8, sRam05b14983 == 0xd)) {
    pfVar2 = (float *)FUN_0041ea70((undefined4 *)0x5b14971);
    return (int)(*pfVar2 * 1000.0);
  }
  return (int)(ghidra_p2f((void *)(puVar3)) * 1000.0);
}
#undef local_8
#undef local_4

// FUN_0102fc60 @ 0x0102fc60 (SporeApp(V2).c:1938746) [frame, vcall_this]
float10 FUN_0102fc60(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x5b14955,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8 * (float10)0.001;
}
#undef local_8
#undef local_4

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

// FUN_0102fd40 @ 0x0102fd40 (SporeApp(V2).c:1938811) [frame, vcall_this]
float10 FUN_0102fd40(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x302d75b,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102fd90 @ 0x0102fd90 (SporeApp(V2).c:1938832) [frame, vcall_this]
float10 FUN_0102fd90(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x301542f,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102fde0 @ 0x0102fde0 (SporeApp(V2).c:1938855) [ci_lift, frame, vcall_this]
undefined4 FUN_0102fde0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x50b6164);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0x32;
}
#undef local_4

// FUN_0102fe20 @ 0x0102fe20 (SporeApp(V2).c:1938878) [ci_lift, frame, vcall_this]
undefined4 FUN_0102fe20_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x3855aec);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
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

// FUN_0102feb0 @ 0x0102feb0 (SporeApp(V2).c:1938920) [frame, vcall_this]
float10 FUN_0102feb0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)), 0x54818ba,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_0102ff00 @ 0x0102ff00 (SporeApp(V2).c:1938943) [ci_lift, frame, vcall_this]
undefined4 FUN_0102ff00_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x480bc3d);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 99;
}
#undef local_4

// FUN_0102ff40 @ 0x0102ff40 (SporeApp(V2).c:1938966) [ci_lift, frame, vcall_this]
undefined4 FUN_0102ff40_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x5556581);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 99;
}
#undef local_4

// FUN_0102ff80 @ 0x0102ff80 (SporeApp(V2).c:1938989) [ci_lift, frame, vcall_this]
undefined4 FUN_0102ff80_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 8) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), 0x5556595);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 99;
}
#undef local_4
