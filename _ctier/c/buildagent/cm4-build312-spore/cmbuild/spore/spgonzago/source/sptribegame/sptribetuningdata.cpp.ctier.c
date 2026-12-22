/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ce6af0 @ 0x00ce6af0 (SporeApp(V2).c:1429254) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(undefined4 * *)GIMG(0x15d9c6c))
undefined4 FUN_00ce6af0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00ce7b49();
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd4;
  short sVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *unaff_EDI;
  char cVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
  undefined *puVar17;
  int iVar18;
#define apuStack_24 GHIDRA_FARR(undefined4 *, [3], 0x24)
#define local_18 GHIDRA_FVAR(int *, 0x18)
  
  piVar2 = (int *)PropertyManager();
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  cVar12 = iVar3 != 0;
  puVar17 = &DAT_01654c02;
  piStack_3c = (int *)0xce6b24;
  pvVar4 = (void *)FUN_00b3d320();
  piStack_3c = (int *)0xce6b2b;
  piVar5 = (int *)FUN_00b1daf0(pvVar4,puVar17,cVar12);
  local_18 = *(int **)(param_1 + 0x80);
  if (piVar5 != local_18) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x80) = piVar5;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))((void *)(local_18));
    }
  }
  local_18 = *(int **)(param_1 + 0x84);
  piVar5 = *(int **)(param_1 + 0x80);
  if (piVar5 != local_18) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x84) = piVar5;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))((void *)(local_18));
    }
  }
  piVar5 = *(int **)(param_1 + 0x88);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x88) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piStack_3c = (int *)0x6b3f727b;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  piVar5 = *(int **)(param_1 + 0x8c);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = (int *)0x0;
  uVar16 = 0xe289a5f1;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0xe289a5f1,0,(undefined4 *)(param_1 + 0x8c));
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x375418a,&stack0xffffffd0),
      cVar12 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
    puVar6 = FUN_0041e990(unaff_EDI);
    *(undefined4 *)(param_1 + 0x178) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xb565559b,&stack0xffffffd0),
      cVar12 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
    puVar6 = FUN_0041ea70(unaff_EDI);
    *(undefined4 *)(param_1 + 0x150) = *puVar6;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x70adc7c2,&stack0xffffffd0),
      cVar12 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
    pfVar7 = (float *)FUN_0041ea70(unaff_EDI);
    apuStack_24[0] = (undefined4 *)ghidra_f2p(*pfVar7);
  }
  puVar6 = apuStack_24[0];
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x70adc7c3,&stack0xffffffd0),
      puVar6 = apuStack_24[0], cVar12 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
    pfVar7 = (float *)FUN_0041ea70(unaff_EDI);
    puVar6 = (undefined4 *)ghidra_f2p(*pfVar7);
  }
  fVar13 = ghidra_p2f((void *)(apuStack_24[0])) * 1000.0;
  apuStack_24[0] = (undefined4 *)ghidra_f2p((ghidra_p2f((void *)(puVar6)) * 1000.0));
  *(longlong *)(param_1 + 0xb8) = (longlong)ROUND(fVar13);
  puVar6 = (undefined4 *)((ulonglong)(longlong)ROUND(ghidra_p2f((void *)(apuStack_24[0]))) >> 0x20);
  *(longlong *)(param_1 + 0xc0) = (longlong)ROUND(ghidra_p2f((void *)(apuStack_24[0])));
  *(undefined4 *)(param_1 + 0x134) = 0;
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xe8c2bcae,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x134) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xdae22b88,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x138) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xd8066440,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x13c) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x412ffa82,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x14c) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xa7384ff2,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x140) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xa7384ff1,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x144) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xa7384ff0,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x148) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x1ba3d4f,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 9)) {
    puVar8 = FUN_0041e990(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x17c) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x1fb1887,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x188) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x1fb1888,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x18c) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x1fb1889,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 400) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x1fb188a,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x194) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x2ae25ab,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x198) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x4acac4d,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 10)) {
    puVar8 = FUN_0041ea00(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x1c0) = *puVar8;
  }
  *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) * 1000;
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x3a2641d,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x19c) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x3a2641e,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x1a0) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x3a2641f,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x1a4) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x3a26421,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x1a8) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x3a26422,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x1ac) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x3a26423,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x1b0) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x3a26424,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x1b4) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x3a2641b,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 9)) {
    puVar8 = FUN_0041e990(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x180) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x3a2641c,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 9)) {
    puVar8 = FUN_0041e990(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x184) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x3710e22,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0xc) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xf3cef643,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x10) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xfc122b80,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x14) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xf46a59f,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x18) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x7469921,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x1c) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x5fac3dc3,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x20) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x88fb0354,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x24) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x341ad29f,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x28) = *puVar8;
  }
  piVar2 = *(int **)(param_1 + 0x80);
  uVar15 = 0x2a7aa2ea;
  FUN_006a10c0(piVar2,0x2a7aa2ea,param_1 + 0x2c,uVar16,piVar5);
  piVar10 = *(int **)(param_1 + 0x80);
  uVar14 = 0x37158a96;
  FUN_006a10c0(piVar10,0x37158a96,param_1 + 0x34,piVar2,uVar15);
  piVar2 = *(int **)(param_1 + 0x80);
  uVar15 = 0xb8ce3ade;
  FUN_006a10c0(piVar2,0xb8ce3ade,param_1 + 0x3c,piVar10,uVar14);
  piVar10 = *(int **)(param_1 + 0x80);
  uVar14 = 0xe0f7d46c;
  FUN_006a10c0(piVar10,0xe0f7d46c,param_1 + 0x44,piVar2,uVar15);
  FUN_006a10c0(*(int **)(param_1 + 0x80),0x964b7120,param_1 + 0x4c,piVar10,uVar14);
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xd1873793,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 300) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x9ad14166,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x130) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x35354924,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x54) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x3e6db41f,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x58) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xd0b3f18a,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x5c) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xe05fecdd,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 100) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xa725fcc2,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 10)) {
    puVar8 = FUN_0041ea00(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x68) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xde67264f,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x6c) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xf46fdcad,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 10)) {
    puVar8 = FUN_0041ea00(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x70) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x3b5b7e2f,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 10)) {
    puVar8 = FUN_0041ea00(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x74) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x7e9dd146,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x78) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x51697a01,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x7c) = *puVar8;
  }
  *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x7c) * 0.01;
  if (((*(int **)(param_1 + 0x88) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x88) + 0x24))((void *)(*(int *)(param_1 + 0x88)), 0xf61ce4b0,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x60) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x8067d26f,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0xe8) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x1660ea24,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0xec) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x90cfac05,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0xf0) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xbe6712de,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0xe4) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x2be4751e,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0xf4) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x764c5217,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0xf8) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x486716b0,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0xfc) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xff73fecb,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x100) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x90aa60e7,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x104) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xb4649f94,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x108) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x459ce162,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x10c) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x26f685c1,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x110) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0x58f922e2,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x114) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xe67dd8c2,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x118) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xf2bc93c6,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x11c) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xe8db4bd2,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x120) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xe32237c9,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x124) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x80) + 0x24))((void *)(*(int *)(param_1 + 0x80)), 0xfa555876,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = FUN_0041ea70(apuStack_24[0]);
    *(undefined4 *)(param_1 + 0x128) = *puVar8;
  }
  iVar18 = 0;
  iVar3 = 0;
  uVar14 = FUN_006a07d0(*(int **)(param_1 + 0x80),(int *)0x537293a,(int)&stack0xffffffcc,
                        &stack0xffffffc8,uVar16);
  if ((char)uVar14 != '\0') {
    piVar2 = &DAT_01477a70;
    if (iVar18 < 0x10) {
      piVar2 = (int *)&stack0xffffffcc;
    }
    iVar18 = *piVar2;
    iVar9 = 0;
    if (0 < iVar18) {
      puVar8 = (undefined4 *)(param_1 + 0x1c4);
      do {
        *puVar8 = *(undefined4 *)(iVar3 + iVar9 * 4);
        iVar9 = iVar9 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar9 < iVar18);
      if (0xe < iVar9) goto LAB_00ce7b49;
    }
    puVar8 = (undefined4 *)(param_1 + 0x1c4 + iVar9 * 4);
    for (iVar3 = 0xf - iVar9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
LAB_00ce7b49: ;
  pvVar4 = (void *)(param_1 + 0x9c);
  piVar2 = (int *)0x0;
  puVar8 = *(undefined4 **)(param_1 + 0xa8);
  while (puVar8 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar8);
    apuStack_24[0] = (undefined4 *)puVar8[1];
    FUN_00f47380((int)puVar8);
    puVar8 = apuStack_24[0];
  }
  iVar3 = param_1 + 0xa0;
  *(int *)iVar3 = iVar3;
  *(int *)(param_1 + 0xa4) = iVar3;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  uVar14 = FUN_006a07d0(*(int **)(param_1 + 0x84),(int *)0x734cf2c6,(int)&stack0xffffffcc,
                        &stack0xffffffc8,uVar16);
  if ((char)uVar14 != '\0') {
    apuStack_24[0] = (undefined4 *)0x6d60a1cc;
    piVar10 = FUN_00643a40(pvVar4,(uint *)apuStack_24);
    *piVar10 = *piVar2;
    apuStack_24[0] = (undefined4 *)0x29c388a;
    piVar11 = piVar2 + 1;
    piVar10 = FUN_00643a40(pvVar4,(uint *)apuStack_24);
    *piVar10 = *piVar11;
    apuStack_24[0] = (undefined4 *)0x3a8be428;
    piVar10 = FUN_00643a40(pvVar4,(uint *)apuStack_24);
    *piVar10 = piVar2[2];
  }
  if (((*(int **)(param_1 + 0x84) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0x4ee9169,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = apuStack_24[0];
    if ((*(byte *)(apuStack_24[0] + 4) & 0x30) != 0) {
      puVar8 = (undefined4 *)*apuStack_24[0];
    }
    *(undefined4 *)(param_1 + 200) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x84) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0x6933849b,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = apuStack_24[0];
    if ((*(byte *)(apuStack_24[0] + 4) & 0x30) != 0) {
      puVar8 = (undefined4 *)*apuStack_24[0];
    }
    *(undefined4 *)(param_1 + 0xcc) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x84) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0x17258636,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = apuStack_24[0];
    if ((*(byte *)(apuStack_24[0] + 4) & 0x30) != 0) {
      puVar8 = (undefined4 *)*apuStack_24[0];
    }
    *(undefined4 *)(param_1 + 0xd0) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x84) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0xdbe20fa1,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = apuStack_24[0];
    if ((*(byte *)(apuStack_24[0] + 4) & 0x30) != 0) {
      puVar8 = (undefined4 *)*apuStack_24[0];
    }
    *(undefined4 *)(param_1 + 0xd4) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x84) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0xa818aa65,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = apuStack_24[0];
    if ((*(byte *)(apuStack_24[0] + 4) & 0x30) != 0) {
      puVar8 = (undefined4 *)*apuStack_24[0];
    }
    *(undefined4 *)(param_1 + 0xd8) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x84) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0xfd444753,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = apuStack_24[0];
    if ((*(byte *)(apuStack_24[0] + 4) & 0x30) != 0) {
      puVar8 = (undefined4 *)*apuStack_24[0];
    }
    *(undefined4 *)(param_1 + 0xdc) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x84) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0xfd444753,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = apuStack_24[0];
    if ((*(byte *)(apuStack_24[0] + 4) & 0x30) != 0) {
      puVar8 = (undefined4 *)*apuStack_24[0];
    }
    *(undefined4 *)(param_1 + 0xe0) = *puVar8;
  }
  if ((*(int **)(param_1 + 0x84) == (int *)0x0) ||
     (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0x284e0a58,apuStack_24),
     cVar12 == '\0')) {
    uVar14 = 0x3f800000;
  }
  else {
    sVar1 = *(short *)((int)apuStack_24[0] + 0x12);
    if ((sVar1 == 0xd) || (uVar14 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(apuStack_24[0] + 4) & 0x30) == 0) {
        uVar14 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)apuStack_24[0]);
      }
      else {
        uVar14 = *(undefined4 *)*apuStack_24[0];
      }
    }
  }
  *(undefined4 *)(param_1 + 0x90) = uVar14;
  if ((*(int **)(param_1 + 0x84) == (int *)0x0) ||
     (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0x520d1066,apuStack_24),
     cVar12 == '\0')) {
    uVar14 = 0x42c80000;
  }
  else {
    sVar1 = *(short *)((int)apuStack_24[0] + 0x12);
    if ((sVar1 == 0xd) || (uVar14 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(apuStack_24[0] + 4) & 0x30) == 0) {
        uVar14 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)apuStack_24[0]);
      }
      else {
        uVar14 = *(undefined4 *)*apuStack_24[0];
      }
    }
  }
  *(undefined4 *)(param_1 + 0x94) = uVar14;
  if ((*(int **)(param_1 + 0x84) == (int *)0x0) ||
     (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0xe7523441,apuStack_24),
     cVar12 == '\0')) {
    uVar14 = 0x41c80000;
  }
  else {
    sVar1 = *(short *)((int)apuStack_24[0] + 0x12);
    if ((sVar1 == 0xd) || (uVar14 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(apuStack_24[0] + 4) & 0x30) == 0) {
        uVar14 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)apuStack_24[0]);
      }
      else {
        uVar14 = *(undefined4 *)*apuStack_24[0];
      }
    }
  }
  *(undefined4 *)(param_1 + 0x98) = uVar14;
  FUN_006a10c0(*(int **)(param_1 + 0x84),0xaee4eaa6,param_1,uVar16,piVar5);
  if (((*(int **)(param_1 + 0x84) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0xf463852c,apuStack_24),
      cVar12 != '\0')) && (*(short *)((int)apuStack_24[0] + 0x12) == 0xd)) {
    puVar8 = apuStack_24[0];
    if ((*(byte *)(apuStack_24[0] + 4) & 0x30) != 0) {
      puVar8 = (undefined4 *)*apuStack_24[0];
    }
    *(undefined4 *)(param_1 + 8) = *puVar8;
  }
  piStack_3c = (int *)0x0;
  piVar10 = (int *)PropertyManager();
  piVar2 = piStack_3c;
  if (piStack_3c != (int *)0x0) {
    piStack_3c = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar12 = (**(code **)(*piVar10 + 0x30))((void *)(piVar10), 0x5c770db7,&piStack_3c);
  if (cVar12 != '\0') {
    if (piVar5 != (int *)0x0) {
      cVar12 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x1d379fa,&stack0xffffffd4);
      if ((cVar12 != '\0') && (*(short *)((int)puVar6 + 0x12) == 0xd)) {
        puVar8 = puVar6;
        if ((*(byte *)(puVar6 + 4) & 0x30) != 0) {
          puVar8 = (undefined4 *)*puVar6;
        }
        *(undefined4 *)(param_1 + 0x154) = *puVar8;
      }
      if (((piVar5 != (int *)0x0) &&
          (cVar12 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x1d37be0,&stack0xffffffd4), cVar12 != '\0')) &&
         (*(short *)((int)puVar6 + 0x12) == 0xd)) {
        puVar8 = puVar6;
        if ((*(byte *)(puVar6 + 4) & 0x30) != 0) {
          puVar8 = (undefined4 *)*puVar6;
        }
        *(undefined4 *)(param_1 + 0x158) = *puVar8;
      }
    }
    *(undefined4 *)(param_1 + 0x15c) = 0;
    if (piVar5 != (int *)0x0) {
      cVar12 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x1d37a06,&stack0xffffffd4);
      if ((cVar12 != '\0') && (*(short *)((int)puVar6 + 0x12) == 0xd)) {
        puVar8 = puVar6;
        if ((*(byte *)(puVar6 + 4) & 0x30) != 0) {
          puVar8 = (undefined4 *)*puVar6;
        }
        *(undefined4 *)(param_1 + 0x160) = *puVar8;
      }
      if (((piVar5 != (int *)0x0) &&
          (cVar12 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x1d37a0c,&stack0xffffffd4), cVar12 != '\0')) &&
         (*(short *)((int)puVar6 + 0x12) == 0xd)) {
        puVar8 = puVar6;
        if ((*(byte *)(puVar6 + 4) & 0x30) != 0) {
          puVar8 = (undefined4 *)*puVar6;
        }
        *(undefined4 *)(param_1 + 0x164) = *puVar8;
      }
    }
  }
  if (((*(int **)(param_1 + 0x84) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0x64cf738f,&stack0xffffffd4),
      cVar12 != '\0')) && (*(short *)((int)puVar6 + 0x12) == 0xd)) {
    puVar8 = puVar6;
    if ((*(byte *)(puVar6 + 4) & 0x30) != 0) {
      puVar8 = (undefined4 *)*puVar6;
    }
    *(undefined4 *)(param_1 + 0x168) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x84) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0xb4853f28,&stack0xffffffd4),
      cVar12 != '\0')) && (*(short *)((int)puVar6 + 0x12) == 1)) {
    puVar8 = puVar6;
    if ((*(byte *)(puVar6 + 4) & 0x30) != 0) {
      puVar8 = (undefined4 *)*puVar6;
    }
    *(undefined1 *)(param_1 + 0x16c) = *(undefined1 *)puVar8;
  }
  if (((*(int **)(param_1 + 0x84) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0xa4775a7a,&stack0xffffffd4),
      cVar12 != '\0')) && (*(short *)((int)puVar6 + 0x12) == 0xd)) {
    puVar8 = puVar6;
    if ((*(byte *)(puVar6 + 4) & 0x30) != 0) {
      puVar8 = (undefined4 *)*puVar6;
    }
    *(undefined4 *)(param_1 + 0x170) = *puVar8;
  }
  if (((*(int **)(param_1 + 0x84) != (int *)0x0) &&
      (cVar12 = (**(code **)(**(int **)(param_1 + 0x84) + 0x24))((void *)(*(int *)(param_1 + 0x84)), 0xb6ce0861,&stack0xffffffd4),
      cVar12 != '\0')) && (*(short *)((int)puVar6 + 0x12) == 0xd)) {
    if ((*(byte *)(puVar6 + 4) & 0x30) != 0) {
      puVar6 = (undefined4 *)*puVar6;
    }
    *(undefined4 *)(param_1 + 0x174) = *puVar6;
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_3c
#undef apuStack_24
#undef local_18
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))
