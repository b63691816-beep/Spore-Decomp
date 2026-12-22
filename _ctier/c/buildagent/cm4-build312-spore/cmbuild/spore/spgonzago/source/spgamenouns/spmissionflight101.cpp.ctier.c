/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c557c0 @ 0x00c557c0 (SporeApp(V2).c:1340297) [vcall_this]
undefined4 FUN_00c557c0(int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00c45b40((int)param_1);
  piVar2 = (int *)FUN_00c474b0(param_1,iVar1);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  FUN_00c47180(param_1,piVar2);
  uVar3 = (**(code **)(*param_1 + 0x18c))((void *)(param_1));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00c557f0 @ 0x00c557f0 (SporeApp(V2).c:1340316)
void FUN_00c557f0(int *param_1)
{
  FUN_00c5ab80(param_1);
  param_1[0x8d] = 0;
  return;
}

// FUN_00c55810 @ 0x00c55810 (SporeApp(V2).c:1340326) [vcall_this]
void FUN_00c55810(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  uint *puVar7;
  undefined4 uVar8;
  void *pvVar9;
  
  if (*(int *)(param_1 + 0x234) != 0) {
    uVar2 = FUN_00c4bd60(*(int *)(param_1 + 0x234));
    piVar1 = *(int **)(param_1 + 0x234);
    pvVar9 = (void *)(param_1 + 0x240);
    *(undefined4 *)(param_1 + 0x238) = uVar2;
    uVar8 = *(undefined4 *)(param_1 + 0x78);
    iVar3 = (**(code **)(*piVar1 + 0x1b8))((void *)(piVar1));
    iVar4 = (**(code **)(*piVar1 + 0x1b4))((void *)(piVar1));
    iVar5 = (**(code **)(*piVar1 + 0x1b0))((void *)(piVar1));
    puVar7 = (uint *)(param_1 + 0x170);
    pvVar6 = (void *)FUN_00401090();
    pvVar6 = FUN_004df550(pvVar6,puVar7);
    FUN_00feff80((int)pvVar6,iVar5,iVar4,iVar3,uVar8,uVar2,pvVar9);
  }
  return;
}

// FUN_00c55920 @ 0x00c55920 (SporeApp(V2).c:1340380) [ci_lift]
void FUN_00c55920_ghidra(int *param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined1 uVar4;
  uint uVar5;
  
  FUN_00c59e20(param_1);
  uVar5 = param_1[0x1e];
  pvVar1 = (void *)FUN_00feb9f0();
  FUN_00fede60(pvVar1,uVar5);
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  if (piVar3 != (int *)0x0) {
    FUN_00ff46e0();
    FUN_00ff4310(piVar3);
  }
  uVar4 = 1;
  pvVar1 = (void *)FUN_00feb9f0();
  SP_cGameCameraController_SetUIRotateL(pvVar1,uVar4);
  return;
}

// FUN_00c55970 @ 0x00c55970 (SporeApp(V2).c:1340407) [ci_lift]
void FUN_00c55970_ghidra(int param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined1 uVar4;
  uint uVar5;
  
  FUN_00c468b0(param_1);
  uVar5 = *(uint *)(param_1 + 0x78);
  pvVar1 = (void *)FUN_00feb9f0();
  FUN_00fede60(pvVar1,uVar5);
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  if (piVar3 != (int *)0x0) {
    FUN_00ff46e0();
    FUN_00ff4310(piVar3);
  }
  uVar4 = 1;
  pvVar1 = (void *)FUN_00feb9f0();
  SP_cGameCameraController_SetUIRotateL(pvVar1,uVar4);
  return;
}

// FUN_00c559e0 @ 0x00c559e0 (SporeApp(V2).c:1340448) [vcall_this]
int FUN_00c559e0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(int *)(param_1 + 500) - *(int *)(param_1 + 0x1f0) >> 2;
  if (0 < iVar4) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x1f0) + iVar3 * 4);
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2f9998c), iVar2 != 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return 0;
}

// FUN_00c55ca0 @ 0x00c55ca0 (SporeApp(V2).c:1340559) [vcall_this]
void FUN_00c55ca0(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 0) {
    iVar1 = FUN_00970b30(param_1);
    iVar2 = FUN_01021260();
    if (iVar2 == iVar1) {
      if (*(int *)(param_1 + 0x240) == *(int *)(param_1 + 0x244)) {
        FUN_00c55810(param_1);
      }
      iVar1 = 0;
      for (piVar5 = *(int **)(param_1 + 0x240); piVar5 != *(int **)(param_1 + 0x244);
          piVar5 = piVar5 + 1) {
        for (piVar3 = *(int **)(*piVar5 + 0x40); piVar3 != *(int **)(*piVar5 + 0x44);
            piVar3 = piVar3 + 1) {
          if ((*(char *)(*piVar3 + 0xb62) != '\0') && (*(char *)(*piVar3 + 0xb5e) == '\0')) {
            iVar1 = iVar1 + 1;
          }
        }
      }
      iVar2 = (**(code **)(**(int **)(param_1 + 0x234) + 0x1b0))((void *)(*(int *)(param_1 + 0x234)));
      if ((iVar1 < iVar2) && (*(int *)(param_1 + 0x240) != *(int *)(param_1 + 0x244))) {
        iVar1 = FUN_00a68fb0(&DAT_01601760,
                             *(int *)(param_1 + 0x244) - *(int *)(param_1 + 0x240) >> 2);
        piVar5 = *(int **)(*(int *)(param_1 + 0x240) + iVar1 * 4);
        uVar4 = FUN_00c4bd60(*(int *)(param_1 + 0x234));
        FUN_00fefbb0(*(int *)(param_1 + 0x16c),piVar5,1,*(undefined4 *)(param_1 + 0x78),uVar4);
      }
    }
  }
  return;
}

// FUN_00c55ec0 @ 0x00c55ec0 (SporeApp(V2).c:1340653)
uint FUN_00c55ec0(int *param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00c5a990(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  iVar2 = FUN_00c559e0((int)param_1);
  param_1[0x8d] = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0);
}

// FUN_00c55ef0 @ 0x00c55ef0 (SporeApp(V2).c:1340670)
void FUN_00c55ef0(int *param_1)
{
  int iVar1;
  
  FUN_00c466d0(param_1);
  iVar1 = FUN_00c559e0((int)param_1);
  param_1[0x8d] = iVar1;
  return;
}

// FUN_00c56000 @ 0x00c56000 (SporeApp(V2).c:1340718)
void FUN_00c56000(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *this_00;
  
  FUN_00b3d300();
  piVar1 = *(int **)(param_1 + 0x244);
  for (piVar5 = *(int **)(param_1 + 0x240); piVar5 != piVar1; piVar5 = piVar5 + 1) {
    iVar2 = *piVar5;
    iVar7 = *(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x40) >> 2;
    iVar6 = 0;
    if (0 < iVar7) {
      do {
        this_00 = *(int **)(*(int *)(iVar2 + 0x40) + iVar6 * 4);
        if ((this_00 != (int *)0x0) &&
           (iVar3 = *(int *)(param_1 + 0x24), iVar4 = FUN_00c03180((int)this_00), iVar4 == iVar3)) {
          FUN_00c17350(this_00,*(undefined4 *)(param_1 + 0x238),1);
          this = (void *)FUN_00b3d480();
          FUN_00aca360(this,this_00);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
  }
  FUN_00e25bd0((undefined4 *)(param_1 + 0x240),*(int **)(param_1 + 0x240),*(int **)(param_1 + 0x244)
              );
  return;
}

// FUN_00c560c0 @ 0x00c560c0 (SporeApp(V2).c:1340757)
void FUN_00c560c0(void *this, uint param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0x2489760) {
    iVar1 = FUN_00970b30((int)this + -0x34);
    iVar2 = FUN_01021260();
    if (iVar2 == iVar1) {
      iVar1 = FUN_01021080();
      if (iVar1 == 0) {
        FUN_00c56000((int)this + -0x34);
      }
    }
  }
  else if (param_1 == 0x5e37a53) {
    iVar1 = FUN_00970b30((int)this + -0x34);
    iVar2 = FUN_01021260();
    if (iVar2 == iVar1) {
      iVar1 = FUN_01021080();
      if ((iVar1 == 0) && (0 < *(int *)((int)this + 0x1d0))) {
        FUN_00c55810((int)this + -0x34);
        FUN_00c4a6b0(this,0x5e37a53,param_2);
        return;
      }
    }
  }
  FUN_00c4a6b0(this,param_1,param_2);
  return;
}

// FUN_00c56160 @ 0x00c56160 (SporeApp(V2).c:1340791)
void FUN_00c56160(int *param_1)
{
  FUN_00c46590(param_1);
  FUN_00c56000((int)param_1);
  return;
}

// FUN_00c56170 @ 0x00c56170 (SporeApp(V2).c:1340801) [vcall_this]
void FUN_00c56170(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_00c59d90(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2f9998c);
    if (iVar2 != 0) {
      iVar2 = FUN_00970b30(param_1);
      iVar3 = FUN_01021260();
      if (iVar3 == iVar2) {
        iVar2 = FUN_01021080();
        if (iVar2 == 0) {
          FUN_00c56000(param_1);
          return;
        }
      }
    }
  }
  return;
}

// FUN_01343dc0 @ 0x01343dc0 (SporeApp(V2).c:2459550) [code_label, frame]
void FUN_01343dc0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mFlight101State";
  local_3c[1] = (char *)0x1385389d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x230;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015760c8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDiseaseEffectID";
  local_3c[1] = (char *)0x1385389e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x238;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01576104;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbAcceptedVisitCitiesMission";
  local_3c[1] = (char *)0x63ab78b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_3c[2] = (char *)0x23c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01576140;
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
