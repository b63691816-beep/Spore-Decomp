/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c74950 @ 0x00c74950 (SporeApp(V2).c:1360669)
undefined4 * FUN_00c74950(undefined4 *param_1)
{
  undefined **ppuVar1;
  float10 fVar2;
  
  FUN_00c68e30(param_1);
  *param_1 = &PTR_FUN_014729a8;
  param_1[1] = &PTR_LAB_01472994;
  param_1[0xd] = &PTR_LAB_01472898;
  param_1[0x42] = &PTR_LAB_01472890;
  param_1[0x142] = &PTR_LAB_01472828;
  param_1[0x174] = &PTR_LAB_014727c0;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[400] = 0;
  param_1[0x191] = 0;
  param_1[0x192] = 0;
  param_1[0x193] = 0;
  param_1[0x194] = 0;
  param_1[0x195] = 0;
  ppuVar1 = FUN_01029940();
  fVar2 = FUN_0102a7f0((int)ppuVar1);
  param_1[0x150] = (float)fVar2;
  param_1[0x14d] = (float)fVar2;
  return param_1;
}

// FUN_00c74ca0 @ 0x00c74ca0 (SporeApp(V2).c:1360791) [ci_lift, regvars, stackref]
bool FUN_00c74ca0_ghidra(int param_1)
{
  undefined4 stack0xfffffff4;
  int iVar1;
  
  iVar1 = 0;
  FUN_006a1250(*(int **)(param_1 + 0x63c),0x34f1a4f,&stack0xfffffff4,0,0);
  return iVar1 == 0x7ecbe6f5;
}
