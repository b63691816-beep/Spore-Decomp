/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c552d0 @ 0x00c552d0 (SporeApp(V2).c:1340187) [ci_lift]
void FUN_00c552d0_ghidra(int *param_1)
{
  int iVar1;
  bool bVar2;
  
  bVar2 = FUN_00c44c80((int)param_1);
  if (bVar2) {
    iVar1 = param_1[0x7c];
    if (iVar1 == 0) {
      FUN_00c487d0(param_1);
    }
    else {
      if (iVar1 == 1) {
        FUN_00c487d0(param_1);
        return;
      }
      if (iVar1 == 2) {
        FUN_00c487d0(param_1);
        return;
      }
    }
  }
  return;
}

// FUN_00c55330 @ 0x00c55330 (SporeApp(V2).c:1340215) [ci_lift]
void FUN_00c55330_ghidra(int *param_1)
{
  int iVar1;
  bool bVar2;
  
  bVar2 = FUN_00c44c80((int)param_1);
  if (bVar2) {
    iVar1 = param_1[0x7c];
    if (iVar1 == 0) {
      FUN_00c487d0(param_1);
    }
    else {
      if (iVar1 == 1) {
        FUN_00c487d0(param_1);
        return;
      }
      if (iVar1 == 2) {
        FUN_00c487d0(param_1);
        return;
      }
    }
  }
  return;
}

// FUN_00c55500 @ 0x00c55500 (SporeApp(V2).c:1340243) [vcall_this]
void FUN_00c55500(int *param_1)
{
  if (param_1[0x7c] != 2) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 2) {
      param_1[0x7c] = 2;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c555d0 @ 0x00c555d0 (SporeApp(V2).c:1340261) [code_label, vcall_this]
void FUN_00c555d0(void *this, uint param_1, int param_2)
{
  extern uint LAB_00c55645();
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  
  if (param_1 == 0x43f2590) {
    iVar1 = *(int *)(param_2 + 8);
    iVar4 = FUN_01021260();
    if (iVar4 != 0) {
      cVar2 = (**(code **)(*(int *)((int)this + -0x34) + 0xf8))((void *)((int)this + -0x34));
      if (cVar2 == '\0') {
        if (*(char *)((int)this + 0x1c8) == '\0') {
          *(int *)((int)this + 0x1c4) = *(int *)((int)this + 0x1c4) + 1;
          if (*(int *)((int)this + 0x1c4) < *(int *)((int)this + 0x1c0)) goto LAB_00c55645;
        }
        else {
          bVar3 = FUN_00c308b0(iVar1);
          if (!bVar3) goto LAB_00c55645;
        }
        piVar5 = (int *)FUN_01021260();
        FUN_00c45cf0((int *)((int)this + -0x34),piVar5);
        FUN_00c55500((int *)((int)this + -0x34));
      }
    }
  }
LAB_00c55645: ;
  FUN_00c4a6b0(this,param_1,param_2);
  return;
}

// FUN_01342c80 @ 0x01342c80 (SporeApp(V2).c:2459452) [code_label, frame]
void FUN_01342c80(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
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
  
  local_3c[0] = "mFindAliensState";
  local_3c[1] = (char *)0x5855028;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575f90;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNumAliensToFind";
  local_3c[1] = (char *)0x5855029;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x1f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575fcc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNumAliensFound";
  local_3c[1] = (char *)0x5855030;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x1f8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01576008;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mContactGrob";
  local_3c[1] = (char *)0x5855031;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_3c[2] = (char *)0x1fc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01576044;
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
