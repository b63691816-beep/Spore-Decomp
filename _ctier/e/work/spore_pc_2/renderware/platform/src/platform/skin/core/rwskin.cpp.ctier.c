/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_012010a0 @ 0x012010a0 (SporeApp(V2).c:2247958) [code_label]
void FUN_012010a0(void)
{
  extern uint LAB_01201080();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x70003);
  *(undefined1 **)(iVar1 + 0xc) = &LAB_01201080;
  return;
}

// FUN_012010c0 @ 0x012010c0 (SporeApp(V2).c:2247970) [code_label]
void FUN_012010c0(void)
{
  extern uint LAB_01201050();
  extern uint LAB_01201070();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x70003);
  *(undefined1 **)(iVar1 + 4) = &LAB_01201050;
  *(undefined1 **)(iVar1 + 8) = &LAB_01201070;
  return;
}
