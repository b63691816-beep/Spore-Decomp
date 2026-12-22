/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01201010 @ 0x01201010 (SporeApp(V2).c:2247933) [code_label]
void FUN_01201010(void)
{
  extern uint LAB_01200ff0();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x7000f);
  *(undefined1 **)(iVar1 + 0xc) = &LAB_01200ff0;
  return;
}

// FUN_01201030 @ 0x01201030 (SporeApp(V2).c:2247945) [code_label]
void FUN_01201030(void)
{
  extern uint LAB_01200fb0();
  extern uint LAB_01200fd0();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x7000f);
  *(undefined1 **)(iVar1 + 4) = &LAB_01200fb0;
  *(undefined1 **)(iVar1 + 8) = &LAB_01200fd0;
  return;
}
