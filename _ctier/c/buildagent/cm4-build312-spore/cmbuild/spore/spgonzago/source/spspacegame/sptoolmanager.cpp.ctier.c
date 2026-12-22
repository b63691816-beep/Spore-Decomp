/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0104bd50 @ 0x0104bd50 (SporeApp(V2).c:1957587)
undefined4 FUN_0104bd50(int param_1)
{
  char cVar1;
  
  if (*(char *)(param_1 + 0x80) == '\0') {
    cVar1 = FUN_00feba90(param_1 + 200);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

// FUN_0104bd80 @ 0x0104bd80 (SporeApp(V2).c:1957603)
undefined4 FUN_0104bd80(int param_1)
{
  return *(undefined4 *)(param_1 + 0x17c);
}

// FUN_0104bd90 @ 0x0104bd90 (SporeApp(V2).c:1957611)
undefined4 FUN_0104bd90(int param_1)
{
  return *(undefined4 *)(param_1 + 0x188);
}

// SP_FIGHT_memory_block_GetAttackAngle @ 0x0104bdb0 (SporeApp(V2).c:1957627)
float10 SP_FIGHT_memory_block_GetAttackAngle(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1ac);
}

// FUN_0104bdc0 @ 0x0104bdc0 (SporeApp(V2).c:1957635)
float10 FUN_0104bdc0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1b8);
}

// FUN_0104bde0 @ 0x0104bde0 (SporeApp(V2).c:1957651)
int FUN_0104bde0(int param_1)
{
  int iVar1;
  
  iVar1 = (int)(*(float *)(param_1 + 0x1c0) * 1000.0);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// FUN_0104be20 @ 0x0104be20 (SporeApp(V2).c:1957679)
float10 FUN_0104be20(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1c8);
}

// FUN_0104be30 @ 0x0104be30 (SporeApp(V2).c:1957687)
float10 FUN_0104be30(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1cc) * (float10)*(float *)(param_1 + 0x148);
}

// FUN_0104be40 @ 0x0104be40 (SporeApp(V2).c:1957695)
float10 FUN_0104be40(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1d0);
}

// FUN_0104c570 @ 0x0104c570 (SporeApp(V2).c:1958181) [vcall_this]
#undef DAT_016e12d8
#undef DAT_016e12dc
#undef DAT_016e12e0
#define DAT_016e12d8 (*(uint *)GIMG(0x16e12d8))
#define DAT_016e12dc (*(uint *)GIMG(0x16e12dc))
#define DAT_016e12e0 (*(uint *)GIMG(0x16e12e0))
undefined4 * FUN_0104c570(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_00c87660(param_1);
  *param_1 = &PTR_FUN_0149ad30;
  param_1[2] = &PTR_LAB_0149ad28;
  param_1[3] = &PTR_LAB_0149ad04;
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_00b63890(param_1 + 0x22);
  FUN_00b63890(param_1 + 0x2a);
  FUN_00b63890(param_1 + 0x32);
  FUN_00b63890(param_1 + 0x3a);
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  piVar3 = param_1 + 0x42;
  param_1[0x47] = 0xffffffff;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0x3f800000;
  param_1[0x52] = 0x3f800000;
  param_1[0x53] = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0x8da5ffb9;
  param_1[0x60] = 0xffffffff;
  param_1[0x61] = 0xffffffff;
  param_1[0x62] = 0x82ce6992;
  param_1[99] = 0;
  param_1[100] = DAT_016e12d8;
  param_1[0x65] = DAT_016e12dc;
  param_1[0x66] = DAT_016e12e0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0x3f800000;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0x3f800000;
  param_1[0x74] = 0x3f800000;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0xffffffff;
  param_1[0x93] = 0xffffffff;
  param_1[0x94] = 0xffffffff;
  param_1[0x95] = 0;
  FUN_006b5060(param_1 + 0x96);
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  iVar2 = 3;
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x1f] = 0;
  return param_1;
}
#undef DAT_016e12d8
#undef DAT_016e12dc
#undef DAT_016e12e0
#define DAT_016e12d8 (*(undefined4 *)GIMG(0x16e12d8))
#define DAT_016e12dc (*(undefined4 *)GIMG(0x16e12dc))
#define DAT_016e12e0 (*(undefined4 *)GIMG(0x16e12e0))

// FUN_0104c910 @ 0x0104c910 (SporeApp(V2).c:1958306) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0104c910_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0149ad30;
  param_1[2] = &PTR_LAB_0149ad28;
  param_1[3] = &PTR_LAB_0149ad04;
  SP_cString_cString(param_1 + 0x96);
  if ((int *)param_1[0x5b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5b] + 4))();
  }
  if ((int *)param_1[0x50] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x50] + 4))();
  }
  if ((int *)param_1[0x4b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4b] + 4))();
  }
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 4))();
  }
  if ((int *)param_1[0x49] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x49] + 4))();
  }
  if ((int *)param_1[0x48] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x48] + 4))();
  }
  if ((int *)param_1[0x46] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x46] + 0xc0))();
  }
  puVar3 = param_1 + 0x45;
  if ((int *)param_1[0x45] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x45] + 0xc0))();
  }
  iVar2 = 2;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_00b638b0(param_1 + 0x3a);
  FUN_00b638b0(param_1 + 0x32);
  FUN_00b638b0(param_1 + 0x2a);
  FUN_00b638b0(param_1 + 0x22);
  FUN_00c87770(param_1);
  return;
}

// FUN_0104cb70 @ 0x0104cb70 (SporeApp(V2).c:1958420) [code_label]
undefined4 FUN_0104cb70(int param_1)
{
  extern uint LAB_0104cbad();
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  
  puVar3 = *(undefined **)(param_1 + 0x18c);
  uVar2 = 0;
  if (puVar3 != (undefined *)0x0) {
    if (puVar3 != (undefined *)0x5f848353) goto LAB_0104cbad;
    iVar1 = FUN_00b3d350();
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00b3d350();
      if (*(int *)(uVar2 + 0x24) != 0) {
        puVar3 = (undefined *)FUN_00b5b800();
        if (puVar3 == &DAT_01654c05) {
          uVar2 = FUN_01021080();
          puVar3 = (undefined *)0x0;
          if (uVar2 != 0) return uVar2 & 0xffffff00;
        }
LAB_0104cbad: ;
        return CONCAT31((int3)((uint)puVar3 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_0104cbc0 @ 0x0104cbc0 (SporeApp(V2).c:1958453)
uint FUN_0104cbc0(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 5 & 0xffffff01;
}

// FUN_0104cbd0 @ 0x0104cbd0 (SporeApp(V2).c:1958461) [ci_lift, unknown_ret]
undefined4 FUN_0104cbd0_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x1a0);
  if (*(int *)((int)this + 0x7c) < iVar1) {
    iVar2 = *(int *)((int)this + 0x7c) + param_1;
    *(int *)((int)this + 0x7c) = iVar2;
    if (iVar1 < iVar2) {
      *(int *)((int)this + 0x7c) = iVar1;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104cc00 @ 0x0104cc00 (SporeApp(V2).c:1958480) [ci_lift, unknown_ret]
undefined4 FUN_0104cc00_ghidra(void *this, int param_1)
{
  if (param_1 == -1) {
    param_1 = *(int *)((int)this + 0x19c);
  }
  *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) - param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104cc40 @ 0x0104cc40 (SporeApp(V2).c:1958510) [ci_lift, frame, vcall_this]
undefined4 FUN_0104cc40_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  char *pcVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((((*(int **)((int)this + 0x30) != (int *)0x0) &&
       (local_4 = this, cVar1 = (**(code **)(**(int **)((int)this + 0x30) + 0x24))((void *)(*(int *)((int)this + 0x30)), 0x3348701),
       cVar1 != '\0')) && (GHIDRA_PART(ushort, param_3, 2) == 1)) &&
     (pcVar2 = (char *)FUN_0041e920(&local_4), *pcVar2 != '\0')) {
    return 1;
  }
  if ((*(uint *)((int)this + 0x174) >> 0xf & 1) != 0) {
    return 1;
  }
  return 0;
}
#undef local_4

// FUN_0104cf20 @ 0x0104cf20 (SporeApp(V2).c:1958754) [ci_lift, frame, regvars, vcall_this]
void FUN_0104cf20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint *puVar10;
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  sys_gui();
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(param_1 + 0x174) = 0;
    piVar6 = *(int **)(param_1 + 0x30);
    uVar9 = 0x51191d92;
    FUN_006a12a0(piVar6,0x51191d92,param_1 + 0x17c,unaff_EDI,unaff_EBX);
    piVar7 = *(int **)(param_1 + 0x30);
    uVar8 = 0x23fbb0e;
    FUN_006a12a0(piVar7,0x23fbb0e,param_1 + 0x180,piVar6,uVar9);
    piVar6 = *(int **)(param_1 + 0x30);
    uVar9 = 0x23fbe00;
    FUN_006a12a0(piVar6,0x23fbe00,param_1 + 0x184,piVar7,uVar8);
    piVar7 = *(int **)(param_1 + 0x30);
    uVar8 = 0x317c936;
    FUN_006a12a0(piVar7,0x317c936,param_1 + 0x188,piVar6,uVar9);
    FUN_006a12a0(*(int **)(param_1 + 0x30),0x10609ee4,param_1 + 0x18c,piVar7,uVar8);
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0xf0609ed3,&local_4),
        cVar2 != '\0')) && (*(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffffffdf;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x20;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4163a04,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffffffbf;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x40;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4163a05,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffffff7f;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x80;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4163a06,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffdffff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x20000;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x2afc090,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x19c) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x2b24d49,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x1a0) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x10609edf,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x1a4) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x57b4eec,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1a8) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x909ac99e,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1ac) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x3712dc0,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1b0) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x51191d87,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1b4) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x51191d8b,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1b8) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x39fb03d,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1bc) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x51191d8f,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1c0) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x51191d96,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1c4) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x31192468,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1c8) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x3119246d,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1cc) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x3119246e,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1d0) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x51375b2d,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1d4) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x23fbe01,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1d8) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x5a5df68,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1dc) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4c6efb4,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 500) = *puVar5;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x3138c9b1,&local_4),
        cVar2 != '\0')) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffffffe;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 1;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x281899e,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffffffd;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 2;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x685f767,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffbffff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x40000;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x46e82d7,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffffeff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x100;
    }
    cVar3 = '\x01';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4d4190d,&local_4), cVar2 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffffdff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x200;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x5e778e7,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffffbff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x400;
    }
    uStack_8 = 0;
    FUN_006a12a0(*(int **)(param_1 + 0x30),0x711d1aee,&uStack_8,unaff_EBP,unaff_EDI);
    *(undefined4 *)(param_1 + 400) = uStack_8;
    *(undefined4 *)(param_1 + 0x194) = 0;
    *(undefined4 *)(param_1 + 0x198) = 0;
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x314f32a,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffffffb;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 4;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x331dd2a,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffffff7;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 8;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x339d3cb,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffffffef;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x10;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x39a4caf,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1f8) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x686ef4e,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1fc) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x686f4b2,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x200) = *puVar5;
    }
    FUN_006a12a0(*(int **)(param_1 + 0x30),0xa70d87ac,param_1 + 0x178,unaff_EBP,unaff_EDI);
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x488bb2c,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x204) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x488bb52,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x208) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x488bb57,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x20c) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4ed2f4f,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x210) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) == (int *)0x0) ||
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x47f7383,&local_4), cVar3 == '\0'
        )) || (*(short *)((int)local_4 + 0x12) != 0xd)) {
      bVar1 = false;
    }
    else {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x214) = *puVar5;
      bVar1 = true;
    }
    if (bVar1) {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x800;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffff7ff;
    }
    piVar6 = *(int **)(param_1 + 0x30);
    uVar8 = 0x47f7359;
    FUN_006a12a0(piVar6,0x47f7359,param_1 + 0x218,unaff_EBP,unaff_EDI);
    piVar7 = *(int **)(param_1 + 0x30);
    uVar9 = 0x1138c0b9;
    FUN_006a12a0(piVar7,0x1138c0b9,param_1 + 0x21c,piVar6,uVar8);
    piVar6 = *(int **)(param_1 + 0x30);
    uVar8 = 0x3138c0bf;
    FUN_006a12a0(piVar6,0x3138c0bf,param_1 + 0x220,piVar7,uVar9);
    piVar7 = *(int **)(param_1 + 0x30);
    uVar9 = 0x3138c0c2;
    FUN_006a12a0(piVar7,0x3138c0c2,param_1 + 0x224,piVar6,uVar8);
    piVar6 = *(int **)(param_1 + 0x30);
    uVar8 = 0x3138c0c6;
    FUN_006a12a0(piVar6,0x3138c0c6,param_1 + 0x228,piVar7,uVar9);
    FUN_006a12a0(*(int **)(param_1 + 0x30),0x3025b14,param_1 + 0x22c,piVar6,uVar8);
    piVar6 = *(int **)(param_1 + 0x30);
    uVar8 = 0x3025b0b;
    FUN_006a12a0(piVar6,0x3025b0b,param_1 + 0x230,unaff_EBP,unaff_EDI);
    FUN_006a12a0(*(int **)(param_1 + 0x30),0x317b2cc,param_1 + 0x234,piVar6,uVar8);
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30c073a,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x238) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4d164aa,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 10)) {
      puVar5 = FUN_0041ea00(local_4);
      *(undefined4 *)(param_1 + 0x240) = *puVar5;
    }
    FUN_006a12a0(*(int **)(param_1 + 0x30),0x4e3eca1,param_1 + 0x23c,unaff_EBP,unaff_EDI);
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4f4c626,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffffefff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x1000;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x521abf7,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 10)) {
      puVar5 = FUN_0041ea00(local_4);
      *(undefined4 *)(param_1 + 0x244) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x535a500,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x248) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x535a50b,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x24c) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x53d4c67,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x250) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30d28c1,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1f0) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x579017f,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1e0) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x5790183,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1e4) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x5a82cb4,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1e8) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x5790187,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1ec) = *puVar5;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x580bc29,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffffdfff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x2000;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x580bc3d,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffffbfff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x4000;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x5931133,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffff7fff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x8000;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x6157363,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffeffff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x10000;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x69423b2,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfff7ffff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x80000;
    }
    piVar6 = *(int **)(param_1 + 0x30);
    puVar10 = (uint *)(param_1 + 0x254);
    FUN_0104c120(piVar6,puVar10);
    FUN_006a1360(*(int **)(param_1 + 0x30),0x5e62e33,param_1 + 600,piVar6,puVar10);
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd84d,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x26c) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd85a,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x270) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd85d,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x274) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd861,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x278) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd864,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x27c) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd868,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x280) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd86b,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x284) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd86e,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x288) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd872,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x28c) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fe481,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x290) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fe485,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x294) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fe488,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x298) = *puVar5;
    }
  }
  return;
}
#undef uStack_8
#undef local_4

// FUN_0104e260 @ 0x0104e260 (SporeApp(V2).c:1959432) [ci_lift, regvars, unknown_ret]
undefined4 FUN_0104e260_ghidra(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  void *this;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  uVar1 = FUN_0104cc40(param_1,unaff_ESI,unaff_retaddr,param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_01002bd0();
    this = (void *)FUN_00a1ad60(iVar2);
    if (this != (void *)0x0) {
      FUN_00ff4540(this,param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104e340 @ 0x0104e340 (SporeApp(V2).c:1959498) [ci_lift, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_0104e340_ghidra(undefined4 *param_1)
{
  extern int iRam30608f0b;
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff4;
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  piVar2 = (int *)PropertyManager();
  uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *param_1);
  if (&stack0x00000000 != &DAT_00000004) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x2a0,"Simulator/cSpaceToolData",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_0104c570(puVar4);
    }
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), param_1);
    *(undefined1 *)(piVar2 + 7) = 1;
    piVar2[4] = 1;
    FUN_00c877f0(piVar2,(int *)0x30608f0b);
    cVar1 = (**(code **)(iRam30608f0b + 0x24))(0xf0609ece,&stack0xfffffff4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 10)) {
      piVar5 = FUN_0041ea00(unaff_EDI);
      piVar2[6] = *piVar5;
    }
    cVar1 = (**(code **)(iRam30608f0b + 0x24))(0xf0609ed9,&stack0xfffffff4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
      piVar5 = FUN_0041e990(unaff_EDI);
      piVar2[0x1f] = *piVar5;
    }
    *unaff_ESI = piVar2;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    uVar6 = (**(code **)(iRam30608f0b + 4))();
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}

// FUN_0104e470 @ 0x0104e470 (SporeApp(V2).c:1959544) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_0104e470_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  undefined4 stack0xfffffff8;
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *unaff_EDI;
  int *piVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar3 = 0;
  iVar4 = 0;
  local_4 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar5 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = (int *)0x30608f0b;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *param_1,0x30608f0b,&local_4);
  if (unaff_EDI != (int *)0x0) {
    cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x2e06e31,&stack0xfffffff8);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
      piVar2 = FUN_0041e990(unaff_EDI);
      iVar3 = *piVar2;
    }
    if (((piVar5 != (int *)0x0) &&
        (cVar1 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x2e06e36,&stack0xfffffff0), cVar1 != '\0')) &&
       (*(short *)((int)unaff_EDI + 0x12) == 9)) {
      piVar2 = FUN_0041e990(unaff_EDI);
      iVar4 = *piVar2;
    }
    if ((iVar3 != 0) && (iVar4 != 0)) {
      iVar4 = FUN_00a68fb0(&DAT_01601760,iVar4 - iVar3);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      return iVar4 + iVar3;
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  return 1;
}
#undef local_4

// FUN_0104e810 @ 0x0104e810 (SporeApp(V2).c:1959761) [vcall_this]
int * FUN_0104e810(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  FUN_00c870b0(this,(int)param_1);
  if (this != param_1) {
    *(int *)((int)this + 0x90) = param_1[0x24];
    *(int *)((int)this + 0x94) = param_1[0x25];
    *(int *)((int)this + 0x98) = param_1[0x26];
    *(int *)((int)this + 0x9c) = param_1[0x27];
    *(char *)((int)this + 0xa0) = (char)param_1[0x28];
    *(int *)((int)this + 0xa4) = param_1[0x29];
    *(int *)((int)this + 0xb0) = param_1[0x2c];
    *(int *)((int)this + 0xb4) = param_1[0x2d];
    *(int *)((int)this + 0xb8) = param_1[0x2e];
    *(int *)((int)this + 0xbc) = param_1[0x2f];
    *(char *)((int)this + 0xc0) = (char)param_1[0x30];
    *(int *)((int)this + 0xc4) = param_1[0x31];
    *(int *)((int)this + 0xd0) = param_1[0x34];
    *(int *)((int)this + 0xd4) = param_1[0x35];
    *(int *)((int)this + 0xd8) = param_1[0x36];
    *(int *)((int)this + 0xdc) = param_1[0x37];
    *(char *)((int)this + 0xe0) = (char)param_1[0x38];
    *(int *)((int)this + 0xe4) = param_1[0x39];
    piVar1 = (int *)param_1[0x45];
    piVar2 = *(int **)((int)this + 0x114);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *(int **)((int)this + 0x114) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    piVar1 = (int *)param_1[0xc];
    piVar2 = *(int **)((int)this + 0x30);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)this + 0x30) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(char *)((int)this + 0x80) = (char)param_1[0x20];
    piVar1 = (int *)param_1[0x48];
    piVar2 = *(int **)((int)this + 0x120);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)this + 0x120) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = (int *)param_1[0x49];
    piVar2 = *(int **)((int)this + 0x124);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)this + 0x124) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = (int *)param_1[0x4a];
    piVar2 = *(int **)((int)this + 0x128);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)this + 0x128) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = (int *)param_1[0x4b];
    piVar2 = *(int **)((int)this + 300);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)this + 300) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    (**(code **)(*(int *)this + 0x4c))((void *)(this));
  }
  return this;
}

// FUN_0104ea80 @ 0x0104ea80 (SporeApp(V2).c:1959865) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e188c
#define DAT_016e188c (*(float *)GIMG(0x16e188c))
void FUN_0104ea80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x98);
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  void *this;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  float fVar14;
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(ushort, 0x94)
#define local_92 GHIDRA_FVAR(short, 0x92)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FARR(undefined4, [9], 0x80)
#define local_5c GHIDRA_FVAR(undefined2, 0x5c)
#define local_5a GHIDRA_FVAR(undefined2, 0x5a)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FARR(undefined4, [9], 0x48)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_98 = (int)(*(float *)(param_1 + 0x1d4) * 1000.0);
  cVar3 = FUN_00feba90(param_1 + 200);
  if (cVar3 != '\0') {
    local_58 = DAT_016e18b0;
    local_54 = DAT_016e18b4;
    local_5c = 0;
    local_50 = DAT_016e18b8;
    local_5a = 0;
    local_4c = 0x3f800000;
    FUN_0041cb40(local_48,&DAT_016e188c);
    uVar1 = DAT_016e18b0;
    puVar5 = &DAT_016e188c;
    puVar11 = local_48;
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar11 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar11 = puVar11 + 1;
    }
    local_50 = DAT_016e18b8;
    local_90 = DAT_016e18b0;
    local_54 = DAT_016e18b4;
    local_94 = 0;
    local_8c = DAT_016e18b4;
    local_4c = 0x3f800000;
    local_58 = DAT_016e18b0;
    local_5c = 0;
    local_5a = 0;
    local_92 = 0;
    local_88 = DAT_016e18b8;
    local_84 = 0x3f800000;
    FUN_0041cb40(local_80,&DAT_016e188c);
    puVar5 = &DAT_016e188c;
    puVar11 = local_80;
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar11 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar11 = puVar11 + 1;
    }
    local_8c = DAT_016e18b4;
    local_88 = DAT_016e18b8;
    local_92 = 0;
    local_84 = 0x3f800000;
    local_90 = uVar1;
    local_94 = 0;
    pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 0x114) + 0x30))((void *)(*(int *)(param_1 + 0x114)));
    puVar5 = FUN_0059c190(auStack_24,pfVar4);
    puVar11 = local_80;
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar11 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar11 = puVar11 + 1;
    }
    local_94 = local_94 | 2;
    local_92 = local_92 + 1;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x114) + 0x2c))((void *)(*(int *)(param_1 + 0x114)));
    local_90 = *puVar5;
    local_8c = puVar5[1];
    local_88 = puVar5[2];
    local_94 = local_94 | 4;
    local_92 = local_92 + 1;
    puVar6 = (undefined *)FUN_00b5b800();
    if (puVar6 == &DAT_01654c05) {
      uVar12 = FUN_00bc3190(param_1 + 200);
      fVar14 = (float)((-(float10)(longlong)((uVar12 >> 0x20 & 0x80000000) << 0x20) +
                       (float10)(uVar12 & 0x7fffffffffffffff)) / (float10)local_98);
      this = (void *)FUN_010666a0();
      FUN_01067aa0(this,fVar14);
    }
    iVar9 = param_1 + 200;
    uVar13 = FUN_00bc3190(iVar9);
    iVar2 = local_98;
    uVar12 = (ulonglong)local_98;
    if (uVar13 < (ulonglong)(longlong)(local_98 / 3)) {
      piVar10 = (int *)(param_1 + 0x108);
      if (*(int *)(param_1 + 0x108) == 0) {
        piVar7 = (int *)FUN_0067ddd0();
        piVar8 = (int *)*piVar10;
        if (piVar8 != (int *)0x0) {
          *piVar10 = 0;
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
        cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), 0x38505f02,0,piVar10);
        if (cVar3 != '\0') {
          (**(code **)(*(int *)*piVar10 + 0x14))((void *)(*piVar10), &local_5c);
          (**(code **)(*(int *)*piVar10 + 0x18))((void *)(*piVar10), &local_98);
          (**(code **)(*(int *)*piVar10 + 8))((void *)(*piVar10), 0);
        }
      }
    }
    else {
      uVar13 = FUN_00bc3190(iVar9);
      if (uVar13 < (ulonglong)(longlong)((iVar2 * 2) / 3)) {
        piVar10 = (int *)(param_1 + 0x10c);
        if (*(int *)(param_1 + 0x10c) == 0) {
          piVar7 = (int *)FUN_0067ddd0();
          piVar8 = (int *)*piVar10;
          if (piVar8 != (int *)0x0) {
            *piVar10 = 0;
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
          cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), 0x38505f01,0,piVar10);
          if (cVar3 != '\0') {
            (**(code **)(*(int *)*piVar10 + 0x14))((void *)(*piVar10), &local_5c);
            (**(code **)(*(int *)*piVar10 + 0x18))((void *)(*piVar10), &local_98);
            (**(code **)(*(int *)*piVar10 + 8))((void *)(*piVar10), 0);
          }
          if (*(int **)(param_1 + 0x108) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x108) + 0xc))((void *)(*(int *)(param_1 + 0x108)), 0);
            piVar10 = *(int **)(param_1 + 0x108);
            if (piVar10 != (int *)0x0) {
              *(undefined4 *)(param_1 + 0x108) = 0;
              (**(code **)(*piVar10 + 4))((void *)(piVar10));
            }
          }
        }
      }
      else {
        uVar13 = FUN_00bc3190(iVar9);
        if ((uVar13 < uVar12) &&
           (piVar10 = (int *)(param_1 + 0x110), *(int *)(param_1 + 0x110) == 0)) {
          piVar8 = (int *)FUN_0067ddd0();
          iVar9 = *piVar8;
          piVar8 = FUN_00a16f40(piVar10);
          cVar3 = (**(code **)(iVar9 + 0x2c))(0x38505f00,0,piVar8);
          if (cVar3 != '\0') {
            (**(code **)(*(int *)*piVar10 + 0x14))((void *)(*piVar10), &local_5c);
            (**(code **)(*(int *)*piVar10 + 0x18))((void *)(*piVar10), &local_98);
            (**(code **)(*(int *)*piVar10 + 8))((void *)(*piVar10), 0);
          }
          if (*(int **)(param_1 + 0x10c) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x10c) + 0xc))((void *)(*(int *)(param_1 + 0x10c)), 0);
            piVar10 = *(int **)(param_1 + 0x10c);
            if (piVar10 != (int *)0x0) {
              *(undefined4 *)(param_1 + 0x10c) = 0;
              (**(code **)(*piVar10 + 4))((void *)(piVar10));
            }
          }
        }
      }
    }
    piVar10 = (int *)(param_1 + 0x108);
    iVar9 = 3;
    do {
      if ((int *)*piVar10 != (int *)0x0) {
        (**(code **)(*(int *)*piVar10 + 0x18))((void *)(*piVar10), &local_94);
      }
      piVar10 = piVar10 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}
#undef local_98
#undef local_94
#undef local_92
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_5c
#undef local_5a
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef auStack_24
#undef DAT_016e188c
#define DAT_016e188c (*(undefined4 *)GIMG(0x16e188c))

// FUN_0104f1f0 @ 0x0104f1f0 (SporeApp(V2).c:1960243)
void FUN_0104f1f0(int param_1)
{
  int *piVar1;
  
  FUN_00961d60(*(int *)(param_1 + 0x3c),*(uint *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x44) = 0;
  piVar1 = *(int **)(param_1 + 0x27c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x27c) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x280),*(int *)(param_1 + 0x284),
                 *(uint *)(param_1 + 0x288),*(undefined4 *)(param_1 + 0x28c));
  }
  return;
}

// FUN_0104f250 @ 0x0104f250 (SporeApp(V2).c:1960261) [ci_lift, vcall_unknown_this]
void FUN_0104f250_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)(param_1 + 0x60); piVar2 != (int *)(param_1 + 0x5c);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    (**(code **)(*(int *)piVar2[4] + 0xc))(1);
  }
  FUN_0104ef30(*(undefined4 **)(param_1 + 100));
  iVar1 = param_1 + 0x5c;
  *(int *)(param_1 + 0x60) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}

// FUN_0104f2a0 @ 0x0104f2a0 (SporeApp(V2).c:1960283) [ci_lift, frame, vcall_this, vcall_this_var, vcall_unknown_this]
#undef DAT_016e188c
#define DAT_016e188c (*(float *)GIMG(0x16e188c))
void FUN_0104f2a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  code *pcVar6;
  char cVar7;
  int *piVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
#define uStack_60 GHIDRA_FVAR(ushort, 0x60)
#define sStack_5e GHIDRA_FVAR(short, 0x5e)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define afStack_4c GHIDRA_FARR(float, [4], 0x4c)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define afStack_24 GHIDRA_FARR(float, [4], 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar14 = (int *)(param_1 + 0x5c);
  piVar11 = *(int **)(param_1 + 0x60);
  local_28 = piVar14;
  while (piVar11 != piVar14) {
    if (((int *)piVar11[4] == (int *)0x0) ||
       (cVar7 = (**(code **)(*(int *)piVar11[4] + 0x10))(), cVar7 != '\0')) {
      piVar11 = eastl_RBTreeIncrement(piVar11);
    }
    else {
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
      piVar8 = eastl_RBTreeIncrement(piVar11);
      RBTreeErase(piVar11,(int *)(param_1 + 0x5c));
      if ((int *)piVar11[5] != (int *)0x0) {
        (**(code **)(*(int *)piVar11[5] + 0xc0))();
      }
      if ((int *)piVar11[4] != (int *)0x0) {
        (**(code **)(*(int *)piVar11[4] + 4))();
      }
      FUN_00f47380((int)piVar11);
      piVar11 = piVar8;
    }
  }
  piVar11 = *(int **)(param_1 + 0x60);
  if (piVar11 != piVar14) {
    do {
      piVar8 = (int *)piVar11[4];
      piVar5 = (int *)piVar11[5];
      if ((piVar8 != (int *)0x0) && (piVar5 != (int *)0x0)) {
        uStack_5c = DAT_016e18b0;
        uStack_58 = DAT_016e18b4;
        uStack_54 = DAT_016e18b8;
        uStack_50 = 0x3f800000;
        uStack_60 = 0;
        sStack_5e = 0;
        afStack_4c[0] = DAT_016e188c;
        afStack_4c[1] = (float)DAT_016e1890;
        afStack_4c[2] = (float)DAT_016e1894;
        afStack_4c[3] = (float)DAT_016e1898;
        uStack_3c = DAT_016e189c;
        uStack_38 = DAT_016e18a0;
        uStack_34 = DAT_016e18a4;
        uStack_30 = DAT_016e18a8;
        uStack_2c = DAT_016e18ac;
        pfVar9 = (float *)(**(code **)(*piVar5 + 0x30))((void *)(piVar5));
        fVar1 = *pfVar9;
        fVar2 = pfVar9[1];
        fVar3 = pfVar9[2];
        fVar4 = pfVar9[3];
        pcVar6 = *(code **)(*piVar5 + 0x2c);
        afStack_24[0] = 1.0 - (fVar3 * fVar3 + fVar2 * fVar2) * 2.0;
        afStack_24[1] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
        afStack_24[2] = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
        afStack_24[3] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
        fStack_14 = 1.0 - (fVar3 * fVar3 + fVar1 * fVar1) * 2.0;
        fStack_10 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
        fStack_c = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
        fStack_8 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
        fStack_4 = 1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0;
        pfVar9 = afStack_24;
        pfVar13 = afStack_4c;
        for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
          *pfVar13 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          pfVar13 = pfVar13 + 1;
        }
        uStack_60 = uStack_60 | 2;
        sStack_5e = sStack_5e + 1;
        puVar10 = (undefined4 *)(*pcVar6)((void *)(piVar5));
        uStack_5c = *puVar10;
        uStack_58 = puVar10[1];
        uStack_54 = puVar10[2];
        uStack_60 = uStack_60 | 4;
        sStack_5e = sStack_5e + 1;
        (**(code **)(*piVar8 + 0x18))((void *)(piVar8), &uStack_60);
        piVar14 = local_28;
      }
      piVar11 = eastl_RBTreeIncrement(piVar11);
    } while (piVar11 != piVar14);
  }
  return;
}
#undef uStack_60
#undef sStack_5e
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef afStack_4c
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef local_28
#undef afStack_24
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016e188c
#define DAT_016e188c (*(undefined4 *)GIMG(0x16e188c))

// FUN_0104f850 @ 0x0104f850 (SporeApp(V2).c:1960482) [ci_lift, frame, vcall_this]
int * FUN_0104f850_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *this_00;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = param_1;
  sym_1_find_082850((void *)((int)this + 0x38),local_8,(uint *)&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x3c) + *(int *)((int)this + 0x40) * 4)) {
    return *(int **)(local_8[0] + 4);
  }
  uVar6 = 0;
  uVar5 = 0;
  ppiVar4 = &param_1;
  param_1 = (int *)0x0;
  piVar3 = piVar1;
  this_00 = (void *)EA_COM_GetFactoryRegistry();
  FUN_0104c510(this_00,piVar3,ppiVar4,uVar5,uVar6);
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = piVar1;
    piVar2 = (int *)FUN_00b6ff20((void *)((int)this + 0x38),(uint *)&param_1);
    piVar1 = (int *)*piVar2;
    if (piVar3 != piVar1) {
      (**(code **)*piVar3)((void *)(piVar3));
      *piVar2 = (int)piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    return piVar3;
  }
  return (int *)0x0;
}
#undef local_8

// FUN_0104f930 @ 0x0104f930 (SporeApp(V2).c:1960537) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0104f930_ghidra(int param_1)
{
  void *pvVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x178);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d390();
    piVar2 = FUN_0104f850(pvVar1,piVar2);
    if (piVar2 != (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  piVar2 = (int *)0xb0da49d9;
  pvVar1 = (void *)FUN_00b3d390();
  return (undefined4)FUN_0104f850(pvVar1,piVar2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104fa90 @ 0x0104fa90 (SporeApp(V2).c:1960623) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_0104fa90_ghidra(int *param_1)
{
  extern uint LAB_0104fabc();
  extern uint LAB_0104fadb();
  int *piVar1;
  uint in_EAX;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 unaff_EBX;
  int *piVar7;
  undefined4 unaff_EDI;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar3 = (int *)param_1[0x5e];
  if (piVar3 == (int *)0x0) {
LAB_0104fabc: ;
    piVar3 = (int *)0xb0da49d9;
    pvVar2 = (void *)FUN_00b3d390();
    piVar3 = FUN_0104f850(pvVar2,piVar3);
    if (piVar3 == (int *)0x0) goto LAB_0104fadb;
  }
  else {
    pvVar2 = (void *)FUN_00b3d390();
    piVar3 = FUN_0104f850(pvVar2,piVar3);
    if (piVar3 == (int *)0x0) goto LAB_0104fabc;
  }
  (**(code **)*piVar3)((void *)(piVar3));
LAB_0104fadb: ;
  piVar7 = param_1;
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  uVar4 = FUN_0104cc40(param_1,piVar7,unaff_EDI,unaff_EBX);
  if ((char)uVar4 != '\0') {
    iVar5 = FUN_01002bd0();
    pvVar2 = (void *)FUN_00a1ad60(iVar5);
    if (pvVar2 != (void *)0x0) {
      FUN_00ff4540(pvVar2,param_1);
    }
  }
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_00bc3170((int)(param_1 + 0x32));
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c05) {
    iVar5 = FUN_00ffbe50();
    iVar5 = FUN_00a1ad60(iVar5);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = iVar5 + 0x34;
    }
    if (param_1[0x45] == iVar5) {
      iVar5 = FUN_010666a0();
      FUN_01065ed0(iVar5);
    }
  }
  piVar7 = param_1 + 0x42;
  iVar5 = 3;
  do {
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 0xc))((void *)(*piVar7), 0);
      piVar1 = (int *)*piVar7;
      if (piVar1 != (int *)0x0) {
        *piVar7 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar7 = piVar7 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_0104fbb0 @ 0x0104fbb0 (SporeApp(V2).c:1960702) [code_label, vcall_this]
undefined1 FUN_0104fbb0(int param_1)
{
  extern uint LAB_0104fbd4();
  extern uint LAB_0104fbf3();
  undefined1 uVar1;
  void *pvVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x178);
  if (piVar3 == (int *)0x0) {
LAB_0104fbd4: ;
    piVar3 = (int *)0xb0da49d9;
    pvVar2 = (void *)FUN_00b3d390();
    piVar3 = FUN_0104f850(pvVar2,piVar3);
    if (piVar3 == (int *)0x0) goto LAB_0104fbf3;
  }
  else {
    pvVar2 = (void *)FUN_00b3d390();
    piVar3 = FUN_0104f850(pvVar2,piVar3);
    if (piVar3 == (int *)0x0) goto LAB_0104fbd4;
  }
  (**(code **)*piVar3)((void *)(piVar3));
LAB_0104fbf3: ;
  uVar1 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), param_1);
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  return uVar1;
}

// FUN_0104fc10 @ 0x0104fc10 (SporeApp(V2).c:1960731) [ci_lift, code_label, vcall_this]
undefined1 FUN_0104fc10_ghidra(int param_1)
{
  extern uint LAB_0104fc39();
  extern uint LAB_0104fc50();
  extern uint LAB_0104fc77();
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  void *pvVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x178);
  if (piVar5 == (int *)0x0) {
LAB_0104fc39: ;
    piVar5 = (int *)0xb0da49d9;
    pvVar4 = (void *)FUN_00b3d390();
    piVar5 = FUN_0104f850(pvVar4,piVar5);
    if (piVar5 != (int *)0x0) goto LAB_0104fc50;
  }
  else {
    pvVar4 = (void *)FUN_00b3d390();
    piVar5 = FUN_0104f850(pvVar4,piVar5);
    if (piVar5 == (int *)0x0) goto LAB_0104fc39;
LAB_0104fc50: ;
    (**(code **)*piVar5)((void *)(piVar5));
  }
  if (*(char *)(param_1 + 0x80) == '\0') {
    cVar2 = FUN_00feba90(param_1 + 200);
    if (cVar2 == '\0') goto LAB_0104fc77;
  }
  FUN_0104fa90((int *)param_1);
LAB_0104fc77: ;
  piVar1 = *(int **)(param_1 + 0x118);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x118) = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x128);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x128) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar3 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), param_1);
  (**(code **)(*piVar5 + 4))((void *)(piVar5));
  return uVar3;
}

// FUN_01050020 @ 0x01050020 (SporeApp(V2).c:1960955) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_01050020_ghidra(int param_1)
{
  extern uint LAB_0105004f();
  void *pvVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x178);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d390();
    piVar2 = FUN_0104f850(pvVar1,piVar2);
    if (piVar2 != (int *)0x0) goto LAB_0105004f;
  }
  piVar2 = (int *)0xb0da49d9;
  pvVar1 = (void *)FUN_00b3d390();
  piVar2 = FUN_0104f850(pvVar1,piVar2);
LAB_0105004f: ;
  (**(code **)(*piVar2 + 0x44))((void *)(piVar2), *(undefined4 *)(param_1 + 0x1a4));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010504a0 @ 0x010504a0 (SporeApp(V2).c:1961195) [ci_lift, code_label, frame, regvars, vcall_this]
char FUN_010504a0_ghidra(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_010504cd();
  extern uint LAB_010504ed();
  int *piVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  void *pvVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  ulonglong uVar9;
  int unaff_retaddr;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(char, 0x4)
  
  piVar3 = param_1;
  piVar6 = (int *)param_1[0x5e];
  if (piVar6 == (int *)0x0) {
LAB_010504cd: ;
    piVar6 = (int *)0xb0da49d9;
    pvVar5 = (void *)FUN_00b3d390();
    piVar6 = FUN_0104f850(pvVar5,piVar6);
    if (piVar6 == (int *)0x0) goto LAB_010504ed;
  }
  else {
    pvVar5 = (void *)FUN_00b3d390();
    piVar6 = FUN_0104f850(pvVar5,piVar6);
    if (piVar6 == (int *)0x0) goto LAB_010504cd;
  }
  (**(code **)*piVar6)((void *)(piVar6));
LAB_010504ed: ;
  piVar1 = param_1 + 0xc;
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  if (((((int *)*piVar1 != (int *)0x0) &&
       (cVar4 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x341eb76,&local_8), cVar4 != '\0')) &&
      (*(short *)((int)local_8 + 0x12) == 1)) &&
     ((pcVar7 = (char *)FUN_0041e920(local_8), *pcVar7 != '\0' && ((char)piVar3[0x4f] != '\0')))) {
    FUN_0104fa90(piVar3);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    return '\0';
  }
  (**(code **)(*piVar6 + 0x28))((void *)(piVar6), piVar3,param_2);
  FUN_0104ea80((int)piVar3);
  fVar2 = (float)piVar3[0x75];
  uVar9 = FUN_00bc3190((int)(piVar3 + 0x32));
  if (((ulonglong)(longlong)(int)(fVar2 * 1000.0) <= uVar9) || ((int)(fVar2 * 1000.0) < 1)) {
    iVar8 = (int)((float)piVar3[0x71] * 1000.0);
    if (iVar8 < 0) {
      iVar8 = -1;
    }
    cVar4 = FUN_00feba90((int)(piVar3 + 0x2a));
    if (((cVar4 == '\0') ||
        ((-1 < iVar8 &&
         (uVar9 = FUN_00bc3190((int)(piVar3 + 0x2a)), (ulonglong)(longlong)iVar8 <= uVar9)))) &&
       (local_4 = FUN_01050070(piVar3,(int *)piVar3[0x45],unaff_retaddr,param_1,param_2,piVar3[0x46]
                              ), local_4 == '\0')) {
      FUN_0104fa90(piVar3);
    }
  }
  (**(code **)(*piVar6 + 4))((void *)(piVar6));
  return local_4;
}
#undef local_8
#undef local_4

// FUN_01050640 @ 0x01050640 (SporeApp(V2).c:1961263) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_01050640_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffff90;
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float *pfVar8;
  float10 fVar9;
  int *piVar10;
  float fVar11;
#define local_64 GHIDRA_FARR(undefined4, [5], 0x64)
#define auStack_50 GHIDRA_FARR(undefined1, [2], 0x50)
#define sStack_4e GHIDRA_FVAR(short, 0x4e)
#define uStack_4c GHIDRA_FVAR(ushort, 0x4c)
#define sStack_4a GHIDRA_FVAR(short, 0x4a)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_38 GHIDRA_FARR(float, [7], 0x38)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar6 = param_1;
  if ((int *)param_1[0xc] != (int *)0x0) {
    uVar2 = FUN_006a12a0((int *)param_1[0xc],0x306c86ef,local_64,unaff_EDI,unaff_ESI);
    if ((char)uVar2 != '\0') {
      param_1 = (int *)0x0;
      piVar3 = (int *)FUN_0067ddd0();
      piVar10 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
      cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_64[0],0,&param_1);
      if (cVar1 != '\0') {
        (**(code **)(*piStack_8 + 0x4c))((void *)(piStack_8), 1,piVar6 + 3);
        FUN_00434040(&uStack_4c);
        piVar10 = piVar6 + 0x45;
        pfVar4 = (float *)(**(code **)(*(int *)piVar6[0x45] + 0x30))();
        pfVar4 = FUN_004a9b40((float *)&stack0xffffff90,pfVar4);
        pfVar8 = afStack_38;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar8 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          pfVar8 = pfVar8 + 1;
        }
        uStack_4c = uStack_4c | 2;
        sStack_4a = sStack_4a + 1;
        puVar5 = (undefined4 *)(**(code **)(*(int *)*piVar10 + 0x2c))((void *)(*piVar10));
        uStack_48 = *puVar5;
        uStack_44 = puVar5[1];
        fStack_40 = (float)puVar5[2];
        uStack_4c = uStack_4c | 4;
        sStack_4a = sStack_4a + 1;
        (**(code **)(*piStack_10 + 0x18))((void *)(piStack_10), &uStack_4c);
        fVar11 = 1.0;
        if ((int *)*piVar10 != (int *)0x0) {
          iVar7 = (**(code **)(*(int *)*piVar10 + 0xb8))((void *)(*piVar10), 0xb033b403);
          if (iVar7 != 0) {
            iVar7 = FUN_00ffbe50();
            iVar7 = FUN_00a1ad60(iVar7);
            fVar9 = (float10)(**(code **)(*(int *)(iVar7 + 0x34) + 0x34))((void *)(iVar7 + 0x34));
            fVar11 = (float)fVar9;
          }
        }
        sStack_4e = sStack_4e + 1;
        fStack_40 = fVar11;
        (**(code **)(*piStack_14 + 0x18))((void *)(piStack_14), auStack_50);
        (**(code **)(*piStack_18 + 8))((void *)(piStack_18), 0);
        piVar6 = FUN_0104fcd0((void *)((int)fVar11 + 0x58),(uint *)&piStack_1c);
        FUN_00ad7ec0(piVar6,piVar10);
        if (piStack_1c != (int *)0x0) {
          (**(code **)(*piStack_1c + 4))((void *)(piStack_1c));
        }
        return piStack_1c;
      }
      if (piStack_8 != (int *)0x0) {
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
    }
  }
  return (int *)0x0;
}
#undef local_64
#undef auStack_50
#undef sStack_4e
#undef uStack_4c
#undef sStack_4a
#undef uStack_48
#undef uStack_44
#undef fStack_40
#undef afStack_38
#undef piStack_1c
#undef piStack_18
#undef piStack_14
#undef piStack_10
#undef piStack_8

// FUN_01050bb0 @ 0x01050bb0 (SporeApp(V2).c:1961496) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_01050bb0_ghidra(float *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01050bfb();
  extern uint LAB_01050e1d();
  extern uint LAB_01050ed0();
  extern uint LAB_01050f84();
  char cVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float *pfVar11;
  uint uVar12;
  int unaff_EBX;
  undefined4 uVar13;
  float fVar14;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  iVar2 = FUN_01021300();
  uVar12 = 0;
  if (iVar2 == 0) return uVar12 & 0xffffff00;
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  piVar4 = (int *)ghidra_f2p(param_1[0x5e]);
  if (piVar4 == (int *)0x0) {
LAB_01050bfb: ;
    piVar4 = (int *)0xb0da49d9;
    pvVar3 = (void *)FUN_00b3d390();
    piVar4 = FUN_0104f850(pvVar3,piVar4);
  }
  else {
    pvVar3 = (void *)FUN_00b3d390();
    piVar4 = FUN_0104f850(pvVar3,piVar4);
    if (piVar4 == (int *)0x0) goto LAB_01050bfb;
  }
  iVar5 = (**(code **)(*piVar4 + 0x44))((void *)(piVar4), param_1[0x69]);
  iVar6 = FUN_00c30cb0(unaff_EBX);
  if ((iVar5 <= iVar6) && (param_1[0x6a] <= *(float *)(iVar2 + 0x7f4))) {
    local_28 = *param_1;
    fStack_24 = param_1[1];
    fStack_20 = param_1[2];
    if (((uint)param_1[0x5d] & 0x10000) == 0) {
      iVar5 = FUN_00ffbe50();
      piVar4 = (int *)FUN_00c30cb0(iVar5);
    }
    else {
      iVar5 = FUN_00ffbe50();
      piVar4 = (int *)FUN_00ffc2d0(iVar5);
    }
    if (piVar4 == (int *)0x0) {
      pfVar8 = &local_28;
      pfVar11 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
      uVar9 = FUN_0102aec0((int)param_1,pfVar11,pfVar8);
      if (((char)uVar9 != '\0') && (uVar12 = FUN_0104bff0((int)param_1), (char)uVar12 != '\0')) {
        fVar14 = param_1[0x73] * param_1[0x52];
        pfVar8 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
        pfVar8 = (float *)FUN_0104e060(&fStack_1c,*pfVar8,pfVar8[1],pfVar8[2],fVar14);
        local_28 = *pfVar8;
        fStack_24 = pfVar8[1];
        fStack_20 = pfVar8[2];
      }
LAB_01050e1d: ;
      uVar9 = 0;
      uVar13 = 0;
      uVar10 = 0xffffffff;
    }
    else {
      iVar5 = FUN_01021080();
      if (iVar5 == 0) {
        piVar7 = (int *)(**(code **)(*piVar4 + 8))((void *)(piVar4));
        pfVar8 = (float *)(**(code **)(*piVar7 + 0x6c))((void *)(piVar7), &fStack_1c);
        local_28 = (*pfVar8 + pfVar8[3]) * 0.5;
        fStack_24 = (pfVar8[4] + pfVar8[1]) * 0.5;
        fStack_20 = (pfVar8[5] + pfVar8[2]) * 0.5;
        fStack_1c = local_28;
        fStack_18 = fStack_24;
        fStack_14 = fStack_20;
      }
      else {
        piVar7 = (int *)(**(code **)(*piVar4 + 8))((void *)(piVar4));
        pfVar8 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
        local_28 = *pfVar8;
        fStack_24 = pfVar8[1];
        fStack_20 = pfVar8[2];
      }
      if (((uint)param_1[0x5d] >> 2 & 1) == 0) goto LAB_01050e1d;
      uVar9 = (**(code **)(*piVar4 + 8))((void *)(piVar4), param_2);
      uVar13 = 0;
      uVar10 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    }
    cVar1 = FUN_01050070((int *)param_1,(int *)(iVar2 + 0x34),(int)&local_28,uVar10,uVar13,uVar9);
    if (cVar1 != '\0') {
      piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
      if ((((*piVar4 == DAT_016e1440) && (piVar4[1] == DAT_016e1444)) &&
          ((int *)piVar4[2] == DAT_016e1448)) ||
         (((piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))(), *piVar4 == DAT_016e1734 &&
           (piVar4[1] == DAT_016e1738)) && (piVar4[2] == DAT_016e173c)))) {
LAB_01050ed0: ;
        iVar2 = FUN_00ffbe50();
        *(undefined1 *)(iVar2 + 0x18) = 1;
      }
      else {
        piVar7 = (int *)&DAT_016e15c0;
        piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
        cVar1 = FUN_004eb930(piVar4,piVar7);
        if (cVar1 != '\0') goto LAB_01050ed0;
        piVar7 = &DAT_016e138c;
        piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
        cVar1 = FUN_004eb930(piVar4,piVar7);
        if (cVar1 != '\0') goto LAB_01050ed0;
        piVar7 = &DAT_016e1554;
        piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
        cVar1 = FUN_004eb930(piVar4,piVar7);
        if (cVar1 != '\0') goto LAB_01050ed0;
      }
      piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
      if (((*piVar4 == DAT_016e1734) && (piVar4[1] == DAT_016e1738)) && (piVar4[2] == DAT_016e173c))
      {
        iVar2 = FUN_00ffbe50();
        *(undefined1 *)(iVar2 + 0x20) = 1;
      }
      piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
      if ((((*piVar4 != DAT_016e1440) || (piVar4[1] != DAT_016e1444)) ||
          ((int *)piVar4[2] != DAT_016e1448)) &&
         (((piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))(), *piVar4 != DAT_016e1554 ||
           (piVar4[1] != DAT_016e1558)) || (piVar4[2] != DAT_016e155c)))) {
        piVar7 = &DAT_016e1734;
        piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
        cVar1 = FUN_004eb930(piVar4,piVar7);
        if (cVar1 == '\0') goto LAB_01050f84;
      }
      iVar2 = FUN_00ffbe50();
      FUN_00ffc0a0(iVar2);
LAB_01050f84: ;
      piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))();
      if (((*piVar4 == DAT_016e1440) && (piVar4[1] == DAT_016e1444)) &&
         (piVar4 = (int *)piVar4[2], piVar4 == DAT_016e1448)) {
        iVar2 = FUN_00ffbe50();
        piVar4 = (int *)FUN_0083f660(iVar2);
      }
      if (param_1[0x5f] == -2.7358012e+24) {
        iVar2 = FUN_00b3d300();
        iVar2 = FUN_00f67d90(iVar2);
        piVar4 = (int *)FUN_00c75640(iVar2);
      }
      if ((param_1[0x5f] == 4.2243325e-14) &&
         (((piVar4 = (int *)(**(code **)((int)*param_1 + 0x18))(), *piVar4 != DAT_016e138c ||
           (piVar4[1] != DAT_016e1390)) || (piVar4 = (int *)piVar4[2], piVar4 != DAT_016e1394)))) {
        iVar2 = FUN_01021260();
        piVar4 = (int *)0x0;
        if (iVar2 != 0) {
          pvVar3 = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar2);
          piVar4 = (int *)0x0;
          if (pvVar3 != (void *)0x0) {
            piVar4 = (int *)FUN_00c7e2f0(pvVar3,'\x01');
          }
        }
      }
      return CONCAT31((int3)((uint)piVar4 >> 8),1);
    }
  }
  iVar5 = FUN_00c30cb0(unaff_EBX);
  uVar12 = FUN_01050020((int)param_1);
  if (iVar5 < (int)uVar12) {
    uVar12 = FUN_010527f0((int)param_1,0x1999ea5f,'\x01');
  }
  if (*(float *)(iVar2 + 0x7f4) <= param_1[0x6a] && param_1[0x6a] != *(float *)(iVar2 + 0x7f4)) {
    uVar12 = FUN_010527f0((int)param_1,-0xfb55ad6,'\x01');
  }
  return uVar12 & 0xffffff00;
}
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_01051090 @ 0x01051090 (SporeApp(V2).c:1961678) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_01051090_ghidra(int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd8;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  if (param_1 != (int *)0x0) {
    if (((char)param_1[0x20] == '\0') &&
       (cVar1 = FUN_00feba90((int)(param_1 + 0x32)), cVar1 == '\0')) {
      return '\0';
    }
    iVar2 = FUN_01021300();
    if (iVar2 == 0) {
      return '\0';
    }
    uVar3 = FUN_0104cb70((int)param_1);
    if ((char)uVar3 != '\0') {
      iVar2 = FUN_00c30cb0(iVar2);
      iVar4 = FUN_01050020((int)param_1);
      if (iVar4 <= iVar2) {
        iVar2 = FUN_00ffbe50();
        iVar2 = FUN_00a1ad60(iVar2);
        if ((float)param_1[0x6a] <= *(float *)(iVar2 + 0x7f4)) {
          iVar2 = FUN_00ffbe50();
          iVar2 = FUN_00a1ad60(iVar2);
          cVar1 = FUN_00c37170(iVar2);
          if (cVar1 != '\0') {
            local_24 = *param_2;
            local_20 = param_2[1];
            local_1c = param_2[2];
            if ((param_1[0x5d] & 0x10000U) == 0) {
              iVar2 = FUN_00ffbe50();
              piVar5 = (int *)FUN_00c30cb0(iVar2);
            }
            else {
              iVar2 = FUN_00ffbe50();
              piVar5 = (int *)FUN_00ffc2d0(iVar2);
            }
            if (piVar5 != (int *)0x0) {
              piVar5 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
              pfVar6 = (float *)(**(code **)(*piVar5 + 0x6c))((void *)(piVar5), &fStack_18);
              local_1c = (*pfVar6 + pfVar6[3]) * 0.5;
              local_24 = (pfVar6[4] + pfVar6[1]) * 0.5;
              local_20 = (pfVar6[5] + pfVar6[2]) * 0.5;
              fStack_18 = local_24;
              fStack_14 = local_20;
              cVar1 = FUN_010504a0(param_1,&stack0xffffffd8);
              return cVar1;
            }
            piVar5 = (int *)param_1[0x46];
            if (piVar5 != (int *)0x0) {
              param_1[0x46] = 0;
              (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
            }
            iVar2 = FUN_00ffbe50();
            iVar2 = FUN_00a1ad60(iVar2);
            pfVar6 = &local_24;
            pfVar7 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
            uVar3 = FUN_0102aec0((int)param_1,pfVar7,pfVar6);
            if ((char)uVar3 == '\0') {
              cVar1 = FUN_010504a0(param_1,&local_24);
              return cVar1;
            }
            uVar8 = FUN_0104bff0((int)param_1);
            if ((char)uVar8 != '\0') {
              fVar9 = (float)param_1[0x73] * (float)param_1[0x52];
              pfVar6 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
              pfVar6 = (float *)FUN_0104e060(&fStack_18,*pfVar6,pfVar6[1],pfVar6[2],fVar9);
              local_24 = *pfVar6;
              local_20 = pfVar6[1];
              local_1c = pfVar6[2];
              cVar1 = FUN_010504a0(param_1,&local_24);
              return cVar1;
            }
          }
        }
      }
    }
    FUN_0104fa90(param_1);
  }
  return '\0';
}
#undef local_24
#undef local_20
#undef local_1c
#undef fStack_18
#undef fStack_14

// FUN_013ac650 @ 0x013ac650 (SporeApp(V2).c:2476520) [code_label, frame]
void FUN_013ac650(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca7e0();
  extern uint LAB_00bca960();
  extern uint LAB_00bdd350();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mCurrentAmmoCount";
  local_3c[1] = (char *)0x385030d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x7c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8850;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mRechargeTimer";
  local_3c[1] = (char *)0x385031d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x88;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b888c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAutoFireTimer";
  local_3c[1] = (char *)0x3850360;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xa8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b88c8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mChargeTimer";
  local_3c[1] = (char *)0x3850362;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xc8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8904;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMissCheckTimer";
  local_3c[1] = (char *)0x3850364;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0xe8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8940;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpToolOwner";
  local_3c[1] = (char *)0x3850690;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bdc650;
  local_14 = &LAB_00bdd350;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x114;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b897c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpToolTarget";
  local_3c[1] = (char *)0x38506b6;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bdc650;
  local_14 = &LAB_00bdd350;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x118;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b89b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTargetDamagePointId";
  local_3c[1] = (char *)0x63fc849;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x11c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b89f4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpArea";
  local_3c[1] = (char *)0x3850926;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_0104e750;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x120;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8a30;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpBeam";
  local_3c[1] = (char *)0x3850927;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_0104e780;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x124;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8a6c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c = (code *)&LAB_00692fb0;
  local_4 = FUN_00ac8050;
  local_3c[0] = "mpAppTarget";
  local_3c[1] = (char *)0x3850929;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bca770;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_8 = (code *)&LAB_00bca7e0;
  local_3c[2] = (char *)0x12c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8aa8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mInterruptedByDamage";
  local_3c[1] = (char *)0x3850952;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x13c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8ae4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDamageMultiplier";
  local_3c[1] = (char *)0x38509c7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x144;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8b20;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mRangeMultiplier";
  local_3c[1] = (char *)0x38509d5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x148;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8b5c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mProjectileScale";
  local_3c[1] = (char *)0x39fb1a8;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x14c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8b98;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mIsInUse";
  local_3c[1] = (char *)0x57f830f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x80;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b8bd4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
