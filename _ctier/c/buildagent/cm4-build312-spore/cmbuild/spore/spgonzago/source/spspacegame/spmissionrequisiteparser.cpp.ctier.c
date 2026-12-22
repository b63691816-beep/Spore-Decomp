/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fef9f0 @ 0x00fef9f0 (SporeApp(V2).c:1898293) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00fef9f0_ghidra(undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xa8);
  undefined4 stack0xffffff50;
  undefined4 *puVar1;
  undefined4 *this;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define auStack_78 GHIDRA_FARR(undefined1, [8], 0x78)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define auStack_68 GHIDRA_FARR(uint, [5], 0x68)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define auStack_40 GHIDRA_FARR(uint, [5], 0x40)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
  
  local_a8 = 0;
  local_a0 = 0x55ada24;
  local_9c = 0x2ae1a8e;
  local_a4 = param_1;
  FUN_00fef570(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  piVar3 = (int *)FUN_0067dcd0();
  piVar5 = (int *)0x0;
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_a4,&local_a8,0,0,0,0);
  if (cVar2 != '\0') {
    puVar1 = (undefined4 *)piVar5[0x1c];
    for (puVar4 = (undefined4 *)piVar5[0x1b]; puVar4 != puVar1; puVar4 = puVar4 + 0x18) {
      FUN_00681a10(auStack_78,puVar4);
      local_a8 = 0;
      local_a4 = 0;
      local_a0 = 0;
      iStack_94 = 0;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_80 = uStack_70;
      uStack_7c = uStack_6c;
      FUN_0050d4e0(&local_a8,auStack_68);
      FUN_0050d4e0(&iStack_94,auStack_40);
      this = (undefined4 *)param_2[1];
      if (this < (undefined4 *)param_2[2]) {
        param_2[1] = this + 0xe;
        if (this != (undefined4 *)0x0) {
          FUN_00fef730(this,(undefined4 *)&stack0xffffff50);
        }
      }
      else {
        FUN_00fef870(param_2,this,(undefined4 *)&stack0xffffff50);
      }
      if ((iStack_94 != 0) && (*(int *)(iStack_94 + -4) != 0)) {
        FUN_00f47380(iStack_94);
      }
      if ((local_a8 != 0) && (*(int *)(local_a8 + -4) != 0)) {
        FUN_00f47380(local_a8);
      }
      if ((iStack_2c != 0) && (*(int *)(iStack_2c + -4) != 0)) {
        FUN_00f47380(iStack_2c);
      }
      if ((auStack_40[0] != 0) && (*(int *)(auStack_40[0] - 4) != 0)) {
        FUN_00f47380(auStack_40[0]);
      }
      if ((iStack_54 != 0) && (*(int *)(iStack_54 + -4) != 0)) {
        FUN_00f47380(iStack_54);
      }
      if ((auStack_68[0] != 0) && (*(int *)(auStack_68[0] - 4) != 0)) {
        FUN_00f47380(auStack_68[0]);
      }
    }
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  return;
}
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef iStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_80
#undef uStack_7c
#undef auStack_78
#undef uStack_70
#undef uStack_6c
#undef auStack_68
#undef iStack_54
#undef auStack_40
#undef iStack_2c
