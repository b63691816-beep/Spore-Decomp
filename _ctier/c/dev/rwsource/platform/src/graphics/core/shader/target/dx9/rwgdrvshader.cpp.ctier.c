/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011f4250 @ 0x011f4250 (SporeApp(V2).c:2236837) [code_label]
void FUN_011f4250(void)
{
  extern uint LAB_011f4240();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x2000a);
  *(undefined1 **)(iVar1 + 0xc) = &LAB_011f4240;
  *(code **)(iVar1 + 0x10) = FUN_011f4220;
  return;
}

// FUN_011f44f0 @ 0x011f44f0 (SporeApp(V2).c:2236918)
undefined4 FUN_011f44f0(int param_1)
{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  
  if (*(ushort *)(param_1 + 0xc) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(ushort *)(param_1 + 0xc) | 0xfffe0000;
  }
  puVar3 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  uVar1 = *(uint *)(puVar3 + 0xc4);
  if (uVar2 <= uVar1) {
    if (*(ushort *)(param_1 + 0xe) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(ushort *)(param_1 + 0xe) | 0xfffe0000;
    }
    if (uVar1 < uVar2) {
      *(short *)(param_1 + 0xe) = (short)uVar1;
    }
    if (*(ushort *)(param_1 + 0x10) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(ushort *)(param_1 + 0x10) | 0xffff0000;
    }
    uVar1 = *(uint *)(puVar3 + 0xcc);
    if (uVar2 <= uVar1) {
      if (*(ushort *)(param_1 + 0x12) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(ushort *)(param_1 + 0x12) | 0xffff0000;
      }
      if (uVar1 < uVar2) {
        *(short *)(param_1 + 0x12) = (short)uVar1;
      }
      return 1;
    }
  }
  return 0;
}
