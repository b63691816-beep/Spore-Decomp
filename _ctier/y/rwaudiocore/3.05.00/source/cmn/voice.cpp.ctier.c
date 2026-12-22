/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_0112e950 @ 0x0112e950 (SporeApp(V2).c:2100605) [code_label]
void FUN_0112e950(int param_1)
{
  extern uint LAB_0112e700();
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0xb4));
  *(int *)(iVar1 + 0xb4) = *(int *)(iVar1 + 0xb4) + 8;
  *puVar2 = &LAB_0112e700;
  puVar2[1] = param_1;
  return;
}

// FUN_01133050 @ 0x01133050 (SporeApp(V2).c:2102968)
undefined4 FUN_01133050(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
    return 0;
  case 0xffffffed: ;
    return 0xffffffff;
  case 0xffffffee: ;
    return 0xfffffff9;
  default: ;
    return 0xfffffffa;
  case 0xfffffff1: ;
    return 0xfffffff8;
  case 0xfffffff2: ;
    return 0xfffffffc;
  case 0xfffffff6: ;
    return 0xfffffff7;
  case 0xfffffff7: ;
  case 0xfffffffa: ;
    return 0xfffffffe;
  case 0xfffffff8: ;
    return 0xfffffff6;
  case 0xfffffff9: ;
    return 0xfffffff5;
  }
}
