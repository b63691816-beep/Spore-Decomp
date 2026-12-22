/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01200900 @ 0x01200900 (SporeApp(V2).c:2247491) [code_label]
void FUN_01200900(void)
{
  extern uint LAB_012008d0();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x70002);
  *(undefined1 **)(iVar1 + 0xc) = &LAB_012008d0;
  return;
}

// FUN_01200920 @ 0x01200920 (SporeApp(V2).c:2247503) [code_label]
void FUN_01200920(void)
{
  extern uint LAB_01200890();
  extern uint LAB_012008b0();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x70002);
  *(undefined1 **)(iVar1 + 4) = &LAB_01200890;
  *(undefined1 **)(iVar1 + 8) = &LAB_012008b0;
  return;
}
