/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011eb080 @ 0x011eb080 (SporeApp(V2).c:2228460) [code_label]
void FUN_011eb080(void)
{
  extern uint LAB_011eaf50();
  extern uint LAB_011eb060();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x10010);
  *(undefined1 **)(iVar1 + 4) = &LAB_011eaf50;
  *(undefined1 **)(iVar1 + 8) = &LAB_011eb060;
  return;
}
