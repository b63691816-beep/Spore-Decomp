/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011fa210 @ 0x011fa210 (SporeApp(V2).c:2242324) [code_label]
void FUN_011fa210(void)
{
  extern uint LAB_011fa170();
  extern uint LAB_011fa200();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x2000c);
  *(undefined1 **)(iVar1 + 0xc) = &LAB_011fa170;
  *(undefined1 **)(iVar1 + 0x10) = &LAB_011fa200;
  return;
}
