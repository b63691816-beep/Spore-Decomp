/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011fa280 @ 0x011fa280 (SporeApp(V2).c:2242337) [code_label]
void FUN_011fa280(void)
{
  extern uint LAB_011fa230();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x2001a);
  *(undefined1 **)(iVar1 + 0xc) = &LAB_011fa230;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  return;
}
