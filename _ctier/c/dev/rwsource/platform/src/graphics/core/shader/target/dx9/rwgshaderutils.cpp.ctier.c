/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011fbbf0 @ 0x011fbbf0 (SporeApp(V2).c:2243568) [ci_lift, frame, global_type_by_use, regvars, stackref]
#undef DAT_016f65b4
#define DAT_016f65b4 (*(uint * *)GIMG(0x16f65b4))
void FUN_011fbbf0_ghidra(undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffd8;
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
#define auStack_3c GHIDRA_FARR(uint, [4], 0x3c)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  uStack_2c = 0x11fbc12;
  iVar2 = param_2 * -0x10;
  uVar5 = *DAT_016f65b4;
  if (param_2 <= *DAT_016f65b4) {
    uVar5 = param_2;
  }
  uVar3 = 0;
  puVar4 = (undefined4 *)(&stack0xffffffd8 + iVar2);
  for (uVar6 = uVar5; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar4 = 0x3f800000;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    uVar3 = uVar5;
    puVar4 = puVar4 + 4;
  }
  if (uVar3 < param_2) {
    iVar7 = param_2 - uVar3;
    puVar4 = (undefined4 *)(&stack0xffffffd8 + uVar3 * 0x10 + iVar2);
    do {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      iVar7 = iVar7 + -1;
      puVar4[3] = 0;
      puVar4 = puVar4 + 4;
    } while (iVar7 != 0);
  }
  iVar7 = *DAT_016f89d0;
  auStack_3c[param_2 * -4 + 4] = param_2;
  auStack_3c[param_2 * -4 + 3] = (uint)(&stack0xffffffd8 + iVar2);
  auStack_3c[param_2 * -4 + 2] = param_1;
  auStack_3c[param_2 * -4 + 1] = (uint)DAT_016f89d0;
  pcVar1 = *(code **)(iVar7 + 0x178);
  auStack_3c[param_2 * -4] = 0x11fbcd3;
  (*pcVar1)();
  return;
}
#undef auStack_3c
#undef uStack_2c
#undef DAT_016f65b4
#define DAT_016f65b4 (*(int *)GIMG(0x16f65b4))

// FUN_011fbea0 @ 0x011fbea0 (SporeApp(V2).c:2243741) [code_label, frame, global_type_by_use, vcall_this, vcall_this_explicit]
void FUN_011fbea0(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_011fbec6();
  int *piVar1;
  uint uVar2;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
  
  uVar2 = 0;
  if (DAT_016f656c == 0) {
    do {
      piVar1 = &DAT_016f6570 + uVar2;
      uVar2 = uVar2 + 1;
    } while (*piVar1 == 0);
    if (uVar2 < 8) goto LAB_011fbec6;
  }
  else {
LAB_011fbec6: ;
    piVar1 = (int *)(&DAT_016f656c)[uVar2];
    if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (*piVar1 != 4)) {
      local_20 = piVar1[0xc];
      iStack_1c = piVar1[0xd];
      iStack_18 = piVar1[0xe];
      iStack_14 = piVar1[0xf];
      FUN_011fb950(&local_30,&local_20);
      goto LAB_011fbf1b;
    }
  }
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
LAB_011fbf1b: ;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_30,1);
  return;
}
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef local_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14

// FUN_011fbf50 @ 0x011fbf50
/* GHIDRA-STUB: body failed to compile as C: '_DAT_016f8b44' undeclared (first use in this function); did you mean 'DAT_016f8b44'? @@ _DAT_016f8b44; */
void FUN_011fbf50_ghidra(undefined4 param_1, undefined4 param_2, int param_3)
{
  ghidra_unimplemented("FUN_011fbf50_ghidra");
}
#if 0
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar5 = 0;
  if (DAT_016f656c == 0) {
    do {
      piVar1 = &DAT_016f6570 + uVar5;
      uVar5 = uVar5 + 1;
    } while (*piVar1 == 0);
    if (uVar5 < 8) goto LAB_011fbf76;
  }
  else {
LAB_011fbf76:
    piVar1 = (int *)(&DAT_016f656c)[uVar5];
    if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (*piVar1 != 4)) {
      fVar2 = (float)piVar1[0xc];
      fVar3 = (float)piVar1[0xd];
      fVar4 = (float)piVar1[0xe];
      local_20 = DAT_016f8b10 * fVar2 + DAT_016f8b20 * fVar3 + DAT_016f8b30 * fVar4 + DAT_016f8b40;
      fStack_1c = DAT_016f8b14 * fVar2 + _DAT_016f8b24 * fVar3 + _DAT_016f8b34 * fVar4 +
                  _DAT_016f8b44;
      fStack_18 = _DAT_016f8b18 * fVar2 + _DAT_016f8b28 * fVar3 + _DAT_016f8b38 * fVar4 +
                  _DAT_016f8b48;
      fStack_14 = _DAT_016f8b1c * fVar2 + _DAT_016f8b2c * fVar3 + _DAT_016f8b3c * fVar4 +
                  _DAT_016f8b4c;
      goto LAB_011fc007;
    }
  }
  local_20 = 0.0;
  fStack_1c = 0.0;
  fStack_18 = 0.0;
  fStack_14 = 0.0;
LAB_011fc007:
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))();
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_20,1);
  return;
#endif

// FUN_011fcbc0 @ 0x011fcbc0 (SporeApp(V2).c:2244533) [code_label, frame, global_type_by_use, vcall_this, vcall_this_explicit]
void FUN_011fcbc0(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_011fcbe6();
  int *piVar1;
  uint uVar2;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
  
  uVar2 = 0;
  if (DAT_016f656c == 0) {
    do {
      piVar1 = &DAT_016f6570 + uVar2;
      uVar2 = uVar2 + 1;
    } while (*piVar1 == 0);
    if (uVar2 < 8) goto LAB_011fcbe6;
  }
  else {
LAB_011fcbe6: ;
    piVar1 = (int *)(&DAT_016f656c)[uVar2];
    if (((piVar1 != (int *)0x0) && (*piVar1 != 1)) && (*piVar1 != 3)) {
      local_20 = piVar1[8];
      iStack_1c = piVar1[9];
      iStack_18 = piVar1[10];
      iStack_14 = piVar1[0xb];
      FUN_011fca60(&local_30,&local_20);
      goto LAB_011fcc3c;
    }
  }
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
LAB_011fcc3c: ;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_30,1);
  return;
}
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef local_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
