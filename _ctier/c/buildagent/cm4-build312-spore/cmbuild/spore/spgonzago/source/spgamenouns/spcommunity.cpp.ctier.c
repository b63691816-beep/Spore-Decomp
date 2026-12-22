/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0095fa00 @ 0x0095fa00 (SporeApp(V2).c:866492)
int FUN_0095fa00(int param_1)
{
  return param_1 + 0x84;
}

// FUN_00c00650 @ 0x00c00650 (SporeApp(V2).c:1288979)
undefined4 FUN_00c00650(int param_1)
{
  return *(undefined4 *)(param_1 + 0x11c);
}

// FUN_00c00660 @ 0x00c00660 (SporeApp(V2).c:1288987) [vcall_this]
void FUN_00c00660(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x11c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x11c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c01310 @ 0x00c01310 (SporeApp(V2).c:1289591)
void FUN_00c01310(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x70);
  puVar2 = *(undefined4 **)(param_1 + 0x74);
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar3 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  return;
}

// FUN_00c01e20 @ 0x00c01e20 (SporeApp(V2).c:1289928) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c01e20_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  
  if ((*(char *)((int)this + 0x6c) != '\0') || (param_1 != '\0')) {
    FUN_00c014c0(this);
    iVar1 = (**(code **)(*(int *)this + 0x6c))((void *)(this));
    if (iVar1 == 0) {
      *(undefined4 *)((int)this + 0x54) = 0;
      *(undefined4 *)((int)this + 0x50) = 0;
    }
    else {
      *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(iVar1 + 600);
      *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(iVar1 + 0x25c);
    }
    (**(code **)(*(int *)this + 0x80))((void *)(this));
    (**(code **)(*(int *)this + 0x88))((void *)(this));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_013340b0 @ 0x013340b0 (SporeApp(V2).c:2454467) [code_label, frame]
void FUN_013340b0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_006930f0();
  extern uint LAB_00ac88c0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00acbba0();
  extern uint LAB_00b6e3a0();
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
  
  local_3c[0] = "mCenter";
  local_3c[1] = (char *)0x3e2d7ec;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570f10;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mRadius";
  local_3c[1] = (char *)0x3e2d7ed;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0xc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570f4c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSourceID";
  local_3c[1] = (char *)0x3e2d7ef;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01570f88;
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
