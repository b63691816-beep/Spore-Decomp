/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0095c260 @ 0x0095c260 (SporeApp(V2).c:864663) [frame, vcall_this]
void FUN_0095c260(int *param_1, float *param_2, float *param_3, undefined4 param_4, float *param_5)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = *param_2;
  if ((((*param_5 <= fVar1) && (param_2[2] <= param_5[2])) && (param_5[1] <= param_2[1])) &&
     (param_2[3] <= param_5[3])) {
    (**(code **)(*param_1 + 0x58))((void *)(param_1), param_2,param_4,param_3);
    return;
  }
  local_18 = param_2[2];
  local_14 = param_2[3];
  local_1c = param_2[1];
  fVar2 = local_18 - fVar1;
  fVar3 = local_14 - local_1c;
  if ((1.0 <= fVar2) && (1.0 <= fVar3)) {
    local_20 = fVar1;
    FUN_00634b60(&local_20,param_2,param_5);
    if (local_20 != local_18) {
      if (local_1c != local_14) {
        local_8 = *param_3;
        fVar2 = 1.0 / fVar2;
        local_10 = (local_20 - fVar1) * fVar2 * (param_3[2] - local_8) + local_8;
        fVar3 = 1.0 / fVar3;
        local_8 = (local_18 - fVar1) * fVar2 * (param_3[2] - local_8) + local_8;
        local_c = (local_1c - param_2[1]) * fVar3 * (param_3[3] - param_3[1]) + param_3[1];
        local_4 = (local_14 - param_2[1]) * fVar3 * (param_3[3] - param_3[1]) + param_3[1];
        (**(code **)(*param_1 + 0x58))((void *)(param_1), &local_20,param_4,&local_10);
      }
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0095d780 @ 0x0095d780 (SporeApp(V2).c:865292) [frame, vcall_this]
void FUN_0095d780(int *param_1, float *param_2, uint param_3, uint param_4)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  uint uVar2;
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_20 = *param_2 - -3.0;
  local_1c = param_2[1] - -3.0;
  local_18 = param_2[2] - 3.0;
  local_14 = param_2[3] - 3.0;
  if ((param_4 & 8) == 0) {
    switch(param_4 & 7) {
    case 0: ;
      break;
    case 1: ;
      goto LAB_0095d866;
    case 2: ;
      param_3 = FUN_007f5eb0(param_3,param_3 | 0xffffff,0.4);
      break;
    case 3: ;
      goto switchD_0095d7ed_caseD_0;
    default: ;
      goto switchD_0095d7ed_default;
    }
    local_30 = FUN_007f5eb0(param_3,param_3 | 0xffffff,0.6);
    local_2c = FUN_007f5eb0(param_3,param_3 | 0xffffff,0.9);
    uVar2 = param_3 & 0xff000000;
  }
  else {
    switch(param_4 & 7) {
    case 0: ;
    case 3: ;
switchD_0095d7ed_caseD_0: ;
      param_3 = FUN_007f5eb0(param_3,param_3 & 0xff000000,0.1);
      break;
    case 1: ;
LAB_0095d866: ;
      param_3 = FUN_007f5eb0(param_3,0xff7f7f7f,0.2);
      local_30 = FUN_007f5eb0(param_3,param_3 | 0xffffff,0.2);
      local_2c = FUN_007f5eb0(param_3,param_3 | 0xffffff,0.3);
      uVar2 = param_3 & 0xff000000;
      local_28 = FUN_007f5eb0(param_3,uVar2,0.2);
      fVar1 = 0.3;
      goto LAB_0095d945;
    case 2: ;
      break;
    default: ;
      goto switchD_0095d7ed_default;
    }
    local_30 = FUN_007f5eb0(param_3,param_3 & 0xff000000,0.4);
    local_2c = FUN_007f5eb0(param_3,param_3 & 0xff000000,0.7);
    uVar2 = param_3 | 0xffffff;
  }
  local_28 = FUN_007f5eb0(param_3,uVar2,0.4);
  fVar1 = 0.7;
LAB_0095d945: ;
  local_24 = FUN_007f5eb0(param_3,uVar2,fVar1);
switchD_0095d7ed_default: ;
  local_10 = param_3;
  local_c = param_3;
  local_8 = param_3;
  local_4 = param_3;
  FUN_0095d540(param_1,param_2,&local_20,&local_30,&local_10);
  (**(code **)(*param_1 + 4))((void *)(param_1), param_3);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), local_24,local_20,local_1c,local_18);
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
