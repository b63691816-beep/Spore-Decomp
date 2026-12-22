/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b318d0 @ 0x00b318d0 (SporeApp(V2).c:1149520) [vcall_this]
int * FUN_00b318d0(int *param_1, uint *param_2)
{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  
  piVar1 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  puVar2 = param_2;
  param_1 = (int *)*param_2;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[1];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[2];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[3];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[4];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[5];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[6];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[7];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[8];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  return piVar1;
}

// FUN_00b31bc0 @ 0x00b31bc0 (SporeApp(V2).c:1149637) [ci_lift, vcall_this]
#undef _DAT_0167e90c
#define _DAT_0167e90c (*(undefined4 *)GIMG(0x167e90c))
void FUN_00b31bc0_ghidra(void)
{
  undefined8 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  LARGE_INTEGER LStack_14;
  
  LStack_14.s.HighPart = 0;
  LStack_14.s.LowPart = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Debug",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    LStack_14.s.HighPart = 0xb31be8;
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01460298;
  }
  LStack_14.s.HighPart = 0xb31bf7;
  piVar3 = (int *)FUN_0067de20();
  LStack_14.s.HighPart = 0;
  GHIDRA_PART(uint, LStack_14, 0) = puVar2;
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3), "settime");
  FUN_0093a1a0(&DAT_0167e908,4);
  if (DAT_0167e908 == (undefined4 *)0x0 && _DAT_0167e90c == 0) {
    if (DAT_0167e918 == 1) {
      uVar1 = rdtsc();
      _DAT_0167e90c = (int)((ulonglong)uVar1 >> 0x20);
      DAT_0167e908 = (undefined4 *)(int)uVar1;
      return;
    }
    QueryPerformanceCounter(&LStack_14);
    _DAT_0167e90c = LStack_14.s.HighPart;
    DAT_0167e908 = (undefined4 *)LStack_14.s.LowPart;
  }
  return;
}
#undef _DAT_0167e90c

// FUN_00b32220 @ 0x00b32220 (SporeApp(V2).c:1149996) [ci_lift, regvars, stackref]
undefined4 FUN_00b32220_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = FUN_00643a40((void *)(param_1 + 0x4c),(uint *)&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x68);
  iVar2 = *piVar3;
  piVar3 = (int *)(iVar1 + iVar2 * 8);
  *piVar3 = *piVar3 + 1;
  FUN_00b31fa0(param_1);
  return *(undefined4 *)(iVar1 + iVar2 * 8);
}

// FUN_0131cef0 @ 0x0131cef0 (SporeApp(V2).c:2449467) [code_label, frame]
void FUN_0131cef0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00595a70();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fd0();
  extern uint LAB_00aff840();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mBaseTimeElapsed";
  local_3c[1] = (char *)0x577486f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00aff840;
  local_14 = FUN_00aff870;
  local_10 = &LAB_00692fd0;
  local_c = FUN_00694ec0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00595a70;
  local_3c[2] = (char *)0x30;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01569130;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTimeAtStartOfFrame";
  local_3c[1] = (char *)0x5774897;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00aff840;
  local_14 = FUN_00aff870;
  local_10 = &LAB_00692fd0;
  local_c = FUN_00694ec0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00595a70;
  local_3c[2] = (char *)0x38;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156916c;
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
