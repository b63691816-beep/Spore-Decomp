/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011fd950 @ 0x011fd950 (SporeApp(V2).c:2245339) [code_label]
void FUN_011fd950(void)
{
  extern uint LAB_011fd900();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x70001);
  *(undefined1 **)(iVar1 + 0xc) = &LAB_011fd900;
  return;
}

// FUN_011fd970 @ 0x011fd970 (SporeApp(V2).c:2245351) [code_label]
void FUN_011fd970(void)
{
  extern uint LAB_011fd870();
  extern uint LAB_011fd8b0();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x70001);
  *(undefined1 **)(iVar1 + 4) = &LAB_011fd870;
  *(undefined1 **)(iVar1 + 8) = &LAB_011fd8b0;
  return;
}
