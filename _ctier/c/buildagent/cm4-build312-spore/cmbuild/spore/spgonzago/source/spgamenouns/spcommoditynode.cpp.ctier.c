/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bff2d0 @ 0x00bff2d0 (SporeApp(V2).c:1288497) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00bff2d0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00bff471();
  extern uint LAB_00bff62d();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  code *pcVar1;
  float *pfVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int unaff_retaddr;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  char cVar17;
  undefined4 uVar18;
  undefined4 uVar19;
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define auStack_2c GHIDRA_FARR(uint, [11], 0x2c)
  
  auStack_2c[0] = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  (**(code **)(*(int *)this + 0x48))((void *)(this), param_1);
  piVar11 = (int *)((int)this + 0x34);
  *(undefined4 *)((int)this + 0x218) = 0xffffffff;
  *(undefined4 *)((int)this + 0x21c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x220) = 0xffffffff;
  pcVar1 = *(code **)(*piVar11 + 0x2c);
  *(undefined4 *)((int)this + 0x224) = 0;
  *(undefined4 *)((int)this + 0x228) = 0;
  *(undefined4 *)((int)this + 0x22c) = 0;
  pfVar2 = (float *)(*pcVar1)();
  pvVar3 = (void *)FUN_00b3d350();
  uVar4 = FUN_00b7ea80(pvVar3,pfVar2);
  uVar12 = 0;
  uVar18 = 0;
  uVar13 = uVar4;
  iVar5 = unaff_retaddr;
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b841a0(pvVar3,uVar13,iVar5,uVar18);
  cVar17 = '\x01';
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b7ea30(pvVar3,uVar4,cVar17);
  iVar5 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  if (iVar5 != -1) {
    pvVar3 = (void *)FUN_00b3d300();
    piVar6 = FUN_00b25f40(pvVar3,iVar5);
    if (piVar6 != (int *)0x0) {
      *(undefined1 *)((int)piVar6 + 0x93) = 1;
    }
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if ((puVar7 == &DAT_01654c05) && (iVar5 = FUN_01021260(), iVar5 != 0)) {
    iVar5 = FUN_01021260();
    iVar5 = FUN_00c70e00(iVar5);
    if (iVar5 == 4) {
      iVar5 = FUN_01002bd0();
      iVar5 = FUN_00b1fdb0(iVar5);
      if (iVar5 != 0) {
        FUN_00ff5b30(this);
      }
    }
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c04) {
    iVar5 = FUN_00cf74c0();
    pvVar3 = (void *)GetThreadStackSize(iVar5);
    Simulator_cCityDisplayStrategy_AddNounToMinimap(pvVar3,this);
    piVar6 = (int *)FUN_00b3d300();
    piVar6 = FUN_00b25fb0(piVar6);
    if ((piVar6 != (int *)0x0) && (iVar5 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6)), iVar5 == unaff_retaddr))
    {
      pvVar3 = (void *)FUN_00b3d300();
      pcVar8 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c
                           );
      uVar13 = *(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2;
      if (uVar13 != 0) {
        do {
          iVar5 = (**(code **)(**(int **)(*(int *)(pcVar8 + 4) + uVar12 * 4) + 0x4c))((void *)(*(int *)(*(int *)(pcVar8 + 4) + uVar12 * 4)));
          if (iVar5 != unaff_retaddr) {
            if (uVar12 < uVar13) goto LAB_00bff471;
            break;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar13);
      }
      uVar13 = 0x3e7a7f8c;
      pvVar3 = (void *)FUN_00675250();
      FUN_00676710(pvVar3,uVar13);
    }
  }
LAB_00bff471: ;
  pvVar3 = (void *)FUN_00b3d300();
  piVar6 = (int *)FUN_00b25c30(pvVar3);
  if (piVar6 == (int *)0x0) {
    return;
  }
  uVar13 = 0;
  iVar5 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
  if (iVar5 == unaff_retaddr) {
    auStack_2c[0] = 0x521f703;
    auStack_2c[1] = 0;
    auStack_2c[2] = 0xaa9a8ed7;
    iVar5 = FUN_00b3d300();
    pvVar3 = (void *)FUN_00f67d90(iVar5);
    if (pvVar3 != (void *)0x0) {
      FUN_00c78420(pvVar3,auStack_2c);
    }
    cVar17 = '\x01';
    piVar6 = (int *)0x308f4ce8;
    pvVar3 = (void *)FUN_00cf74c0();
    FUN_00cfa990(pvVar3,piVar6,cVar17);
    uVar13 = 0x1000000;
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 != &DAT_01654c04) goto LAB_00bff62d;
    piVar6 = (int *)FUN_00b3d300();
    piVar6 = FUN_00b25fb0(piVar6);
    auStack_2c[6] = piVar6[0x31];
    auStack_2c[7] = piVar6[0x32];
    auStack_2c[8] = piVar6[0x33];
    auStack_2c[9] = 0x3f800000;
    (**(code **)(*piVar11 + 0x2c))((void *)(piVar11), auStack_2c + 6,0,0);
    iVar5 = (-(uint)(param_1 != 0) & 0x534fd5b) + 0x25fff938;
    uVar18 = 0xaa9a8ed7;
    pvVar3 = (void *)FUN_00b3d3e0();
    FUN_00dd8640(pvVar3,iVar5,uVar18);
    piVar6 = (int *)FUN_00b3d300();
    piVar6 = FUN_00b25fb0(piVar6);
    uVar19 = 0;
    iVar5 = piVar6[0x10];
    uVar18 = 0;
    puVar16 = auStack_2c + 3;
    puVar15 = auStack_2c + 6;
    auStack_2c[3] = 0;
    auStack_2c[4] = 0;
    auStack_2c[5] = 0;
    auStack_2c[6] = 0;
    auStack_2c[7] = 0;
    auStack_2c[8] = 0;
    piVar6 = (int *)FUN_00b3d300();
    piVar6 = FUN_00b25fb0(piVar6);
    iVar9 = FUN_00bef950((int)piVar6);
    iVar14 = 0x35f10b58;
  }
  else {
    if (iVar5 != iStack_30) {
      return;
    }
    piVar6 = (int *)FUN_00b3d300();
    piVar6 = FUN_00b25fb0(piVar6);
    uVar19 = 0;
    iVar5 = piVar6[0x10];
    uVar18 = 0;
    puVar16 = auStack_2c + 6;
    puVar15 = auStack_2c + 3;
    auStack_2c[6] = 0;
    auStack_2c[7] = 0;
    auStack_2c[8] = 0;
    auStack_2c[3] = 0;
    auStack_2c[4] = 0;
    auStack_2c[5] = 0;
    piVar6 = (int *)FUN_00b3d300();
    piVar6 = FUN_00b25fb0(piVar6);
    iVar9 = FUN_00bef950((int)piVar6);
    iVar14 = 0x3d2791ec;
  }
  FUN_00e3c7c0(iVar14,(uint *)(iVar9 + 0x504),puVar15,puVar16,iVar5,uVar18,uVar19);
LAB_00bff62d: ;
  if (param_1 != -1) {
    piVar6 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6[0xc] = 0;
      *piVar6 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar6[1] = 0;
      UNLOCK();
      *piVar6 = (int)&PTR_FUN_013eb844;
      piVar6[0xe] = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    piVar6[0xc] = 0x53836de;
    piVar6[2] = param_1;
    piVar6[4] = uVar13 >> 0x18;
    piVar10 = (int *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
    piVar6[6] = *piVar10;
    iVar5 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
    piVar6[8] = *(int *)(iVar5 + 4);
    iVar5 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
    piVar6[10] = *(int *)(iVar5 + 8);
    piVar11 = (int *)SP_MessageServer();
    (**(code **)(*piVar11 + 0x14))((void *)(piVar11), piVar6[0xc],piVar6,0);
    (**(code **)(*piVar6 + 8))((void *)(piVar6));
  }
  return;
}
#undef iStack_30
#undef auStack_2c

// FUN_00bff7a0 @ 0x00bff7a0 (SporeApp(V2).c:1288745) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00bff7a0_ghidra(int *param_1)
{
  extern uint LAB_00bff9fc();
  extern uint LAB_00bffa60();
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  longlong lVar9;
  int *piVar10;
  float *pfVar11;
  undefined1 uVar12;
  
  iVar8 = param_1[0x7b];
  if ((((int *)param_1[0x78] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x78] + 0x2c))(), cVar1 != '\0')) &&
     (piVar7 = (int *)param_1[0x78], piVar7 != (int *)0x0)) {
    param_1[0x78] = 0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  switch(iVar8) {
  case 0: ;
    *(undefined1 *)((int)param_1 + 0x1e7) = 0;
    *(undefined1 *)(param_1 + 0x7a) = 0;
    *(undefined1 *)((int)param_1 + 0x1e9) = 0;
    break;
  case 1: ;
    FUN_00bfe530((int)param_1);
    if ((param_1[0x78] != 0) && (*(char *)((int)param_1 + 0x1e7) == '\0')) {
      pvVar6 = (void *)FUN_00b3d300();
      piVar7 = (int *)SP_cGameNounManager_CreateNoun(pvVar6);
      uVar12 = (undefined1)param_1[0x85];
      (**(code **)(*piVar7 + 0x48))((void *)(piVar7));
      iVar8 = piVar7[0xd];
      uVar3 = (**(code **)(*(int *)(param_1[0x78] + 0x34) + 0x2c))((void *)(param_1[0x78] + 0x34));
      (**(code **)(iVar8 + 0x38))();
      iVar8 = param_1[0x78];
      pfVar11 = (float *)0x0;
      piVar10 = (int *)0x41a00000;
      uVar4 = (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
      iVar8 = (**(code **)(*(int *)(iVar8 + 0x508) + 0x10))((void *)(iVar8 + 0x508), param_1,uVar4);
      pvVar6 = (void *)FUN_00b3d300();
      piVar5 = FUN_00b25f40(pvVar6,iVar8);
      FUN_00cbe640(piVar7,piVar5,piVar10,pfVar11,uVar3,uVar12);
      *(undefined1 *)((int)param_1 + 0x1e7) = 1;
    }
    lVar9 = FUN_00bc3190((int)(param_1 + 0x7c));
    if (((int)((ulonglong)lVar9 >> 0x20) != 0) || ((uint)param_1[0x84] < (uint)lVar9)) {
      FUN_00bff2d0(param_1,param_1[0x85]);
      param_1[0x85] = -1;
      FUN_00cb5bb0((int)param_1);
      iVar8 = 2;
      goto LAB_00bff993;
    }
    break;
  case 2: ;
    if (*(char *)((int)param_1 + 0x1e5) == '\0') {
      FUN_00bfeb00((int)param_1);
      *(undefined1 *)((int)param_1 + 0x1e5) = 1;
      *(undefined1 *)((int)param_1 + 0x1e6) = 0;
    }
    else if (*(char *)((int)param_1 + 0x1e6) != '\0') {
      iVar8 = 3;
      goto LAB_00bff993;
    }
    break;
  case 3: ;
    bVar2 = FUN_00bfe0c0(param_1);
    if (bVar2) {
      iVar8 = 4;
      goto LAB_00bff993;
    }
    break;
  case 4: ;
    bVar2 = FUN_00bfe0c0(param_1);
    if (!bVar2) {
      iVar8 = 3;
      goto LAB_00bff993;
    }
    break;
  case 5: ;
    lVar9 = FUN_00bc3190((int)(param_1 + 0x7c));
    if (((int)((ulonglong)lVar9 >> 0x20) != 0) || ((uint)param_1[0x84] < (uint)lVar9)) {
      (**(code **)(*param_1 + 0x48))((void *)(param_1), 0xffffffff);
      iVar8 = 6;
      goto LAB_00bff993;
    }
    break;
  case 6: ;
    *(undefined1 *)((int)param_1 + 0x1e5) = 0;
    iVar8 = 0;
LAB_00bff993: ;
    if (param_1[0x7b] != iVar8) {
      param_1[0x7b] = iVar8;
      FUN_00bc3130((int)(param_1 + 0x7c));
    }
    if (param_1[0xa2] != 0) {
      *(int *)(param_1[0xa2] + 4) = iVar8;
    }
  }
  if (0.0 < (float)param_1[0x89]) {
    param_1[0x89] = (int)((float)param_1[0x89] - 0.1);
  }
  if ((float)param_1[0x89] <= 0.0) {
LAB_00bff9fc: ;
    param_1[0x86] = -1;
    param_1[0x89] = 0;
  }
  else {
    iVar8 = param_1[0x86];
    pvVar6 = (void *)FUN_00b3d300();
    piVar7 = FUN_00b25f40(pvVar6,iVar8);
    if (piVar7 == (int *)0x0) goto LAB_00bff9fc;
  }
  if (0.0 < (float)param_1[0x8a]) {
    param_1[0x8a] = (int)((float)param_1[0x8a] - 0.1);
  }
  if (0.0 < (float)param_1[0x8a]) {
    iVar8 = param_1[0x87];
    pvVar6 = (void *)FUN_00b3d300();
    piVar7 = FUN_00b25f40(pvVar6,iVar8);
    if (piVar7 != (int *)0x0) goto LAB_00bffa60;
  }
  param_1[0x87] = -1;
  param_1[0x8a] = 0;
LAB_00bffa60: ;
  if (0.0 < (float)param_1[0x8b]) {
    param_1[0x8b] = (int)((float)param_1[0x8b] - 0.1);
  }
  if (0.0 < (float)param_1[0x8b]) {
    iVar8 = param_1[0x88];
    pvVar6 = (void *)FUN_00b3d300();
    piVar7 = FUN_00b25f40(pvVar6,iVar8);
    if (piVar7 != (int *)0x0) {
      return;
    }
  }
  param_1[0x88] = -1;
  param_1[0x8b] = 0;
  return;
}

// FUN_013329c0 @ 0x013329c0 (SporeApp(V2).c:2454150) [code_label, frame]
void FUN_013329c0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00675ca0();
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
  extern uint LAB_00bca960();
  extern uint LAB_00bfe310();
  extern uint LAB_00bfe330();
  extern uint LAB_00bfe350();
  extern uint LAB_00bfe370();
  extern uint LAB_00bfe390();
  extern uint LAB_00bfe3b0();
  extern uint LAB_00bfe3d0();
  extern uint LAB_00bfe3f0();
  extern uint LAB_00bfe410();
  extern uint LAB_00bfe430();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mResourcePoints";
  local_3c[1] = (char *)0x403e5f1;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x1d0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570a60;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_3c[0] = "mMaxResourcePoints";
  local_3c[1] = (char *)0x403e5f2;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x1d4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570a9c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpHitSphere";
  local_3c[1] = (char *)0x403e5f3;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bd0cb0;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x1d8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570ad8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbMineInitialized";
  local_3c[1] = (char *)0x521d43e;
  local_24 = 0;
  local_20 = &LAB_00bfe310;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x1e4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570b14;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_0168d181 = 0;
  local_3c[0] = "mMineState";
  local_3c[1] = (char *)0x521d43f;
  local_24 = 0;
  local_20 = &LAB_00bfe330;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1ec;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570b50;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c = (code *)&LAB_00692fb0;
  local_4 = FUN_00ac8050;
  local_3c[0] = "mMineStateTimer";
  local_3c[1] = (char *)0x521d440;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_8 = (code *)&LAB_00ae3310;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570b8c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMineStateTimeout";
  local_3c[1] = (char *)0x521d441;
  local_24 = 0;
  local_20 = &LAB_00bfe350;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x210;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570bc8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mConstructingPoliticalID";
  local_3c[1] = (char *)0x521d442;
  local_24 = 0;
  local_20 = &LAB_00bfe370;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x214;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570c04;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCapturePoliticalID";
  local_3c[1] = (char *)0x521d443;
  local_24 = 0;
  local_20 = &LAB_00bfe390;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x218;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570c40;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_0168d184 = 0;
  DAT_0168d188 = 0;
  DAT_0168d18c = 0xffffffff;
  DAT_0168d190 = 0xffffffff;
  local_3c[0] = "mConvertPoliticalID";
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[1] = (char *)0x521d444;
  local_24 = 0;
  local_20 = &LAB_00bfe3b0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x21c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570c7c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[0] = "mBuyPoliticalID";
  local_3c[1] = (char *)0x521d445;
  local_24 = 0;
  local_20 = &LAB_00bfe3d0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x220;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570cb8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCapturePercent";
  local_3c[1] = (char *)0x521d446;
  local_24 = 0;
  local_20 = &LAB_00bfe3f0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x224;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570cf4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mConvertPercent";
  local_3c[1] = (char *)0x521d447;
  local_24 = 0;
  local_20 = &LAB_00bfe410;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x228;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570d30;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_0168d194 = 0xffffffff;
  DAT_0168d198 = 0xffffffff;
  DAT_0168d19c = 0;
  DAT_0168d1a0 = 0;
  local_3c[0] = "mBuyPercent";
  local_3c[1] = (char *)0x521d448;
  local_24 = 0;
  local_20 = &LAB_00bfe430;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x22c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570d6c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mConstructingVehicle";
  local_3c[1] = (char *)0x5776f58;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bfeca0;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x1e0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570da8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_0168d1a4 = 0;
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
