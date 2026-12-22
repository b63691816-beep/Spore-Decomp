/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00854b60 @ 0x00854b60 (SporeApp(V2).c:676313) [ci_lift, vcall_this, vcall_this_explicit]
void FUN_00854b60_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x51];
  iVar2 = *(int *)(iVar1 + 0x14);
  if (iVar2 == 0) {
    FUN_008548a0();
    FUN_00854990();
    if (param_1[0x2a] == 0) {
      (**(code **)param_1[0x56])((void *)(param_1 + 0x56), param_1);
      (**(code **)param_1[0x57])((void *)(param_1 + 0x57), param_1);
      (**(code **)param_1[0x53])((void *)(param_1 + 0x53), param_1,0);
    }
    (**(code **)param_1[0x58])((void *)(param_1 + 0x58), param_1);
    (**(code **)param_1[0x59])((void *)(param_1 + 0x59), param_1,param_1[0x2c]);
    (**(code **)param_1[0x54])((void *)(param_1 + 0x54), param_1,(*(int *)(iVar1 + 0x1c) < 2) - 1U & 3);
    (**(code **)param_1[0x52])((void *)(param_1 + 0x52), param_1,0);
    *(uint *)(iVar1 + 0xc) = (uint)(param_1[0x2c] == 0);
  }
  else {
    if (iVar2 == 1) {
      FUN_008548a0();
      FUN_00854990();
      if (((param_1[0x4d] != 0) || (param_1[0x4f] == 0)) || (param_1[0x2b] != 0)) {
        (**(code **)param_1[0x59])((void *)(param_1 + 0x59), param_1,1);
        (**(code **)param_1[0x54])((void *)(param_1 + 0x54), param_1,2);
        *(undefined4 *)(iVar1 + 0xc) = 0;
        goto LAB_00854cdf;
      }
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
      *(undefined4 *)(iVar1 + 0x14) = 2;
    }
    else if (iVar2 != 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2f;
      (**(code **)*param_1)(param_1);
      goto LAB_00854cdf;
    }
    if (param_1[0x2c] == 0) {
      FUN_008548a0();
      FUN_00854990();
    }
    (**(code **)param_1[0x59])((void *)(param_1 + 0x59), param_1,0);
    (**(code **)param_1[0x54])((void *)(param_1 + 0x54), param_1,2);
    if (*(int *)(iVar1 + 0x20) == 0) {
      (**(code **)(param_1[0x55] + 8))((void *)(param_1 + 0x55), param_1);
    }
    (**(code **)(param_1[0x55] + 0xc))((void *)(param_1 + 0x55), param_1);
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
LAB_00854cdf: ;
  *(uint *)(iVar1 + 0x10) = (uint)(*(int *)(iVar1 + 0x18) == *(int *)(iVar1 + 0x1c) + -1);
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 0xc) = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(param_1[2] + 0x10) = *(undefined4 *)(iVar1 + 0x1c);
  }
  return;
}

// FUN_00854d10 @ 0x00854d10 (SporeApp(V2).c:676376) [vcall_this]
void FUN_00854d10(int param_1)
{
  *(undefined4 *)(*(int *)(param_1 + 0x144) + 0xc) = 0;
  (**(code **)(*(int *)(param_1 + 0x154) + 8))((void *)(param_1 + 0x154), param_1);
  (**(code **)(*(int *)(param_1 + 0x154) + 0xc))((void *)(param_1 + 0x154), param_1);
  return;
}
