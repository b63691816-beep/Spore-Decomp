/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011f50d0 @ 0x011f50d0 (SporeApp(V2).c:2237489) [ci_lift, frame, regvars, vcall_this_explicit]
undefined4 FUN_011f50d0_ghidra(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *puVar6;
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  uVar2 = FUN_011e2300((void *)param_2[0x1e],param_1[6]);
  param_1[6] = uVar2;
  uVar1 = param_1[3];
  uVar4 = (uint)(param_1[4] != 0x65) * 2 + 2;
  uVar5 = param_1[2] * uVar4;
  if ((uVar1 & 0x200) == 0) {
    if (param_1[6] != 0) {
      iVar3 = FUN_011f5bd0(uVar4,uVar1 & 0xff3fffff,uVar5,~(uVar1 >> 0x17) & 1,(uint *)&param_2,
                           param_1 + 1);
      if (-1 < iVar3) {
        puVar6 = (undefined4 *)0x0;
        *param_1 = param_2;
        iVar3 = (**(code **)(*param_2 + 0x2c))(param_2,param_1[1] * uVar4,uVar5,local_4);
        if (-1 < iVar3) {
          for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar6 = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            puVar6 = puVar6 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar6 = *(undefined1 *)unaff_ESI;
            unaff_ESI = (undefined4 *)((int)unaff_ESI + 1);
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          iVar3 = (**(code **)(*unaff_EBP + 0x30))(unaff_EBP);
          if (-1 < iVar3) {
            return 1;
          }
        }
      }
    }
  }
  else {
    iVar3 = FUN_011f5fa0(uVar5,param_1[4],&param_2);
    if (-1 < iVar3) {
      *param_1 = param_2;
      return 1;
    }
  }
  return 0;
}
#undef local_4

// FUN_011f51b0 @ 0x011f51b0 (SporeApp(V2).c:2237546) [code_label]
void FUN_011f51b0(void)
{
  extern uint LAB_011f5000();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x20007);
  *(code **)(iVar1 + 0xc) = FUN_011f50d0;
  *(undefined1 **)(iVar1 + 0x10) = &LAB_011f5000;
  return;
}

// FUN_011f51d0 @ 0x011f51d0 (SporeApp(V2).c:2237559) [frame]
void FUN_011f51d0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 *puVar2;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  local_20[3] = 1;
  local_20[5] = 1;
  local_20[7] = 1;
  local_20[2] = 0;
  local_20[4] = 0;
  local_20[6] = 0;
  local_20[0] = 0x1c;
  local_20[1] = 4;
  puVar2 = local_20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}
#undef local_20
