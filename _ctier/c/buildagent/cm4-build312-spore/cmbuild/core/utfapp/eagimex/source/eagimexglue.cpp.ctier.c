/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// galloc @ 0x0087d4a0 (SporeApp(V2).c:703333) [ci_lift, ret_tailcall, unknown_ret]
undefined4 galloc_ghidra(uint param_1)
{
  return (undefined4)DoAllocateBuckets_e68c90(param_1,"UTF/Gimex",0);
  return GHIDRA_UNKNOWN_RET;
}

// galloc_4 @ 0x0087d4c0 (SporeApp(V2).c:703342)
undefined4 galloc_4(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00f47380(param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// gseek_12 @ 0x0087d4e0 (SporeApp(V2).c:703353) [vcall_this]
undefined4 gseek_12(int *param_1, undefined4 param_2, int param_3)
{
  undefined4 uVar1;
  
  if (param_3 < 0) {
    return 0;
  }
  uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2,param_3);
  return uVar1;
}

// EGifPutExtension @ 0x0087d510 (SporeApp(V2).c:703367) [vcall_this]
uint EGifPutExtension(int *param_1, undefined4 param_2, uint param_3)
{
  char cVar1;
  
  if ((int)param_3 < 0) {
    return 0;
  }
  cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2,param_3);
  return -(uint)(cVar1 != '\0') & param_3;
}

// gseek @ 0x0087d540 (SporeApp(V2).c:703381) [ci_lift, unknown_ret, vcall_this]
undefined4 gseek_ghidra(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x28))((void *)(param_1), param_2,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// glen @ 0x0087d560 (SporeApp(V2).c:703390) [vcall_this]
void glen(int *param_1)
{
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// C_0P_OHBHBFIP_Compuserve_5GIF_AA @ 0x0087d570 (SporeApp(V2).c:703399) [ci_lift, unknown_ret, vcall_this]
undefined4 C_0P_OHBHBFIP_Compuserve_5GIF_AA_ghidra(int *param_1)
{
  (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0087d590 @ 0x0087d590 (SporeApp(V2).c:703408)
void FUN_0087d590(undefined4 *param_1)
{
  *param_1 = DAT_0165039c;
  DAT_0165039c = param_1;
  return;
}
