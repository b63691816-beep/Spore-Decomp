/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011e45c0 @ 0x011e45c0 (SporeApp(V2).c:2222094)
void FUN_011e45c0(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 1;
  do {
    if (uVar3 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = uVar3 + 0x1002f;
    }
    uVar2 = FUN_011e21b0(iVar1);
    *(undefined4 *)(*param_1 + uVar3 * 4) = uVar2;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return;
}

// FUN_011e4910 @ 0x011e4910 (SporeApp(V2).c:2222307)
undefined4 * FUN_011e4910(undefined4 *param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)*param_1;
  puVar5 = puVar1;
  for (uVar3 = param_2 * 4 + 0xcU >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)puVar5 = 0;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  uVar2 = FUN_011e21b0(0x10004);
  *puVar1 = uVar2;
  puVar1[2] = puVar1 + 3;
  puVar1[1] = param_2;
  return puVar1;
}

// FUN_011e4a20 @ 0x011e4a20 (SporeApp(V2).c:2222373)
undefined4 * FUN_011e4a20(undefined4 *param_1, int param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar2 = (undefined4 *)*param_1;
  puVar6 = puVar2;
  for (uVar4 = param_2 * 4 + 0xcU >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar6 = 0;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  uVar3 = FUN_011e21b0(0x10005);
  *puVar2 = uVar3;
  piVar1 = puVar2 + 2;
  puVar2[1] = param_2;
  *piVar1 = (int)(puVar2 + 3);
  uVar3 = FUN_011e21b0(0);
  *(undefined4 *)*piVar1 = uVar3;
  uVar3 = FUN_011e21b0(0x10010);
  *(undefined4 *)(*piVar1 + 0x10) = uVar3;
  FUN_011e45c0(piVar1);
  return puVar2;
}

// FUN_011e4b20 @ 0x011e4b20 (SporeApp(V2).c:2222435)
undefined4 * FUN_011e4b20(undefined **param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar2 = param_2;
  puVar1 = (undefined4 *)*param_1;
  puVar7 = puVar1;
  for (uVar5 = param_2 * 8 + 0xcU >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar7 = 0;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  uVar3 = FUN_011e21b0(0x10006);
  *puVar1 = uVar3;
  puVar1[1] = iVar2;
  puVar1[2] = puVar1 + iVar2 + 3;
  param_1 = &PTR_LAB_0140a578;
  puVar4 = FUN_011e3e70((int *)&param_1);
  iVar2 = *(int *)(puVar4 + 8);
  *(undefined4 *)puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined4 *)(puVar1[2] + 4) = *(undefined4 *)(iVar2 + 0x30);
  puVar1[4] = iVar2;
  *(undefined4 *)(puVar1[2] + 8) = 0;
  puVar1[5] = 0;
  return puVar1;
}

// FUN_011e4cd0 @ 0x011e4cd0 (SporeApp(V2).c:2222521) [ci_lift, frame, vcall_unknown_this]
void FUN_011e4cd0_ghidra(undefined4 *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = param_1[1];
  local_4 = param_1[2];
  local_c = *(undefined4 *)*param_1;
  if (*(code **)(param_3 + 0x2c) == (code *)0x0) {
    (**(code **)(param_3 + 0x30))(&local_c,0xc,0,*(undefined4 *)(param_3 + 0x34));
  }
  else {
    (**(code **)(param_3 + 0x2c))(&local_c,0xc,0);
  }
  *(int *)(param_3 + 0x7c) = *(int *)(param_3 + 0x7c) + 0xc;
  uVar3 = *(uint *)(param_3 + 0xc4);
  iVar1 = *(int *)(param_3 + 0xc0);
  *(int *)(param_3 + 0xc0) = iVar1;
  if (uVar3 < 2) {
    uVar3 = 1;
  }
  *(uint *)(param_3 + 0xc4) = uVar3;
  *(int *)(param_3 + 0xc0) = iVar1 + 0xc;
  if (param_1[2] != 0) {
    uVar2 = FUN_011e2300(*(void **)(param_3 + 0x78),param_1[2]);
    param_1[2] = uVar2;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_011e4d70 @ 0x011e4d70 (SporeApp(V2).c:2222558)
undefined4 FUN_011e4d70(int param_1, int param_2)
{
  int *piVar1;
  
  if (*(uint *)(param_1 + 8) != 0) {
    piVar1 = (int *)FUN_011e2300(*(void **)(param_2 + 0x78),*(uint *)(param_1 + 8));
    *(int **)(param_1 + 8) = piVar1;
    Fixup_5fc660(piVar1);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 8);
  }
  return 1;
}

// FUN_011e4db0 @ 0x011e4db0 (SporeApp(V2).c:2222574)
void FUN_011e4db0(void *this, uint param_1, void *param_2)
{
  uint uVar1;
  
  *(uint *)((int)this + 8) = param_1;
  if (param_1 != 0) {
    uVar1 = FUN_011e3c30(param_2,param_1);
    *(uint *)((int)this + 8) = uVar1;
  }
  return;
}

// FUN_011e4dd0 @ 0x011e4dd0 (SporeApp(V2).c:2222589)
void FUN_011e4dd0(int *param_1, int param_2, undefined4 param_3, int param_4)
{
  param_1[1] = 1;
  param_1[3] = 1;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[5] = 1;
  param_1[4] = 0;
  param_1[7] = 1;
  param_1[6] = 0;
  *param_1 = param_2 * 4 + param_4 * 8 + 0x88;
  param_1[1] = 4;
  return;
}

// FUN_011e4e70 @ 0x011e4e70 (SporeApp(V2).c:2222607) [frame]
undefined4 * FUN_011e4e70(undefined4 *param_1, int *param_2, int param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar1 = param_2;
  puVar2 = FUN_011e4910(param_1,4);
  local_20 = puVar2 + 7;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  puVar3 = FUN_011e4a20(&local_20,(int)param_2 + 5);
  *(undefined4 **)puVar2[2] = puVar3;
  if (param_2 != (int *)0x0) {
    iVar6 = 0x14;
    do {
      uVar4 = FUN_011e21b0(*(int *)(param_3 + -0x14 + iVar6));
      *(undefined4 *)(puVar3[2] + iVar6) = uVar4;
      iVar6 = iVar6 + 4;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  local_20 = puVar3 + (int)(piVar1 + 2);
  iVar6 = param_4 + 3;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  puVar3 = FUN_011e4b20((undefined **)&local_20,iVar6);
  *(undefined4 **)(puVar2[2] + 4) = puVar3;
  if (param_4 != 0) {
    param_2 = puVar3 + 6;
    iVar5 = 0xc - (int)param_5;
    do {
      *(undefined4 *)((int)param_5 + puVar3[2] + iVar5) = *(undefined4 *)(*param_5 + 0x30);
      *param_2 = *param_5;
      param_2 = param_2 + 1;
      param_5 = param_5 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  local_1c = 4;
  puVar3 = puVar3 + iVar6 * 2 + 3;
  uVar4 = FUN_011e21b0(0x10007);
  *puVar3 = uVar4;
  puVar3[1] = 0;
  puVar3[6] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  *(undefined4 **)(puVar2[2] + 8) = puVar3;
  local_1c = 4;
  uVar4 = FUN_011e21b0(0x10008);
  puVar3[7] = uVar4;
  puVar3[8] = 0;
  puVar3[9] = 0;
  *(undefined4 **)(puVar2[2] + 0xc) = puVar3 + 7;
  return puVar2;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_011e50b0 @ 0x011e50b0 (SporeApp(V2).c:2222696) [frame]
undefined * FUN_011e50b0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined *puVar1;
  undefined4 uVar2;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (undefined *)*param_1;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_10 = puVar1;
  FUN_011e4910(&local_10,4);
  local_10 = puVar1 + 0x1c;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_011e4a20(&local_10,5);
  local_10 = puVar1 + 0x3c;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_011e4b20(&local_10,3);
  uVar2 = FUN_011e21b0(0x10007);
  *(undefined4 *)(puVar1 + 0x60) = uVar2;
  *(undefined4 *)(puVar1 + 100) = 0;
  *(undefined4 *)(puVar1 + 0x78) = 0;
  *(undefined4 *)(puVar1 + 0x70) = 0;
  *(undefined4 *)(puVar1 + 0x74) = 0;
  *(undefined4 *)(puVar1 + 0x68) = 0;
  *(undefined4 *)(puVar1 + 0x6c) = 0;
  uVar2 = FUN_011e21b0(0x10008);
  *(undefined4 *)(puVar1 + 0x7c) = uVar2;
  *(undefined4 *)(puVar1 + 0x80) = 0;
  *(undefined4 *)(puVar1 + 0x84) = 0;
  *(undefined **)(puVar1 + 0xc) = puVar1 + 0x1c;
  *(undefined **)(puVar1 + 0x14) = puVar1 + 0x60;
  *(undefined **)(puVar1 + 0x10) = puVar1 + 0x3c;
  *(undefined **)(puVar1 + 0x18) = puVar1 + 0x7c;
  return puVar1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011e52b0 @ 0x011e52b0 (SporeApp(V2).c:2222813) [ci_lift, vcall_unknown_this]
undefined4 FUN_011e52b0_ghidra(int param_1, undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_1;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      *(int *)(*(int *)(param_1 + 8) + uVar3 * 4) =
           *(int *)(*(int *)(param_1 + 8) + uVar3 * 4) + param_1;
      piVar1 = *(int **)(*(int *)(param_1 + 8) + uVar3 * 4);
      iVar2 = FUN_011e21b0(*piVar1);
      (**(code **)(iVar2 + 0xc))(piVar1,param_2);
      *piVar1 = iVar2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 4));
  }
  return 1;
}

// FUN_011e5430 @ 0x011e5430 (SporeApp(V2).c:2222902)
undefined4 FUN_011e5430(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)(*(int *)(param_1 + 8) + param_1);
  *(undefined4 **)(param_1 + 8) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 4) = 0x10030;
  *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0x10031;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = 0x10032;
  uVar3 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      uVar1 = FUN_011e21b0(*(int *)(*(int *)(param_1 + 8) + uVar3 * 4));
      *(undefined4 *)(*(int *)(param_1 + 8) + uVar3 * 4) = uVar1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 4));
  }
  return 1;
}

// FUN_011e5750 @ 0x011e5750 (SporeApp(V2).c:2223055) [code_label]
void FUN_011e5750(void)
{
  extern uint LAB_011e56d0();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x10004);
  *(code **)(iVar1 + 0xc) = FUN_011e52b0;
  iVar1 = FUN_011e22c0(0x10005);
  *(code **)(iVar1 + 0xc) = FUN_011e5430;
  iVar1 = FUN_011e22c0(0x10006);
  *(code **)(iVar1 + 0xc) = FUN_011e5610;
  iVar1 = FUN_011e22c0(0x10007);
  *(undefined1 **)(iVar1 + 0xc) = &LAB_011e56d0;
  iVar1 = FUN_011e22c0(0x10008);
  *(code **)(iVar1 + 0xc) = FUN_011e4d70;
  return;
}

// FUN_011e57b0 @ 0x011e57b0
/* GHIDRA-STUB: body failed to compile as C: 'Unfix_5f30e0' undeclared (first use in this function); did you mean 'Refix_5f3b00'? @@ *(code **)(iVar1 + 4) = Unfix_5f30e0; */
void FUN_011e57b0_ghidra(void)
{
  ghidra_unimplemented("FUN_011e57b0_ghidra");
}
#if 0
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x10004);
  *(code **)(iVar1 + 4) = Unfix_5f30e0;
  *(code **)(iVar1 + 8) = Refix_5f3b00;
  iVar1 = FUN_011e22c0(0x10005);
  *(code **)(iVar1 + 4) = Unfix_5f3210;
  *(code **)(iVar1 + 8) = Refix_5f3ca0;
  iVar1 = FUN_011e22c0(0x10006);
  *(undefined1 **)(iVar1 + 4) = &LAB_011e4bb0;
  *(code **)(iVar1 + 8) = Refix_5f3e30;
  iVar1 = FUN_011e22c0(0x10007);
  *(undefined1 **)(iVar1 + 4) = &LAB_011e4670;
  *(code **)(iVar1 + 8) = Refix_5f2ca0;
  iVar1 = FUN_011e22c0(0x10008);
  *(code **)(iVar1 + 4) = Unfix_5f3440;
  *(code **)(iVar1 + 8) = FUN_011e4cd0;
  return;
#endif
