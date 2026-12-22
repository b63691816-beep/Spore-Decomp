/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00877ac0 @ 0x00877ac0 (SporeApp(V2).c:698933) [ci_lift, vcall_unknown_this]
void FUN_00877ac0_ghidra(int param_1)
{
  if (param_1 != 0) {
    if (((*(uint *)(param_1 + 0x70) & 0x100000) != 0) && (*(code **)(param_1 + 0x5c) != (code *)0x0)
       ) {
      (**(code **)(param_1 + 0x5c))(param_1,param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    }
    if ((*(uint *)(param_1 + 0x70) & 0x8000) != 0) {
      FUN_00877000((uint *)(param_1 + 0x100),(undefined1 *)(*(int *)(param_1 + 0xec) + 1),
                   *(uint *)(param_1 + 0x6c));
    }
    if ((*(uint *)(param_1 + 0x70) & 0x10000) != 0) {
      png_do_bgr(param_1 + 0x100,(byte *)(*(int *)(param_1 + 0xec) + 1));
    }
    if ((*(byte *)(param_1 + 0x70) & 4) != 0) {
      FUN_00877440((int *)(param_1 + 0x100),(byte *)(*(int *)(param_1 + 0xec) + 1),
                   (uint)*(byte *)(param_1 + 0x127));
    }
    if ((*(byte *)(param_1 + 0x70) & 0x10) != 0) {
      png_do_swap_247730((int *)(param_1 + 0x100),(undefined1 *)(*(int *)(param_1 + 0xec) + 1));
    }
    if ((*(byte *)(param_1 + 0x70) & 8) != 0) {
      FUN_00877570((int *)(param_1 + 0x100),(byte *)(*(int *)(param_1 + 0xec) + 1),
                   (byte *)(param_1 + 0x181));
    }
    if ((*(uint *)(param_1 + 0x70) & 0x20000) != 0) {
      FUN_00877810((int *)(param_1 + 0x100),(undefined1 *)(*(int *)(param_1 + 0xec) + 1));
    }
    if ((*(uint *)(param_1 + 0x70) & 0x80000) != 0) {
      FUN_00877930((int *)(param_1 + 0x100),(undefined1 *)(*(int *)(param_1 + 0xec) + 1));
    }
    if ((*(byte *)(param_1 + 0x70) & 1) != 0) {
      png_do_bgr_2479e0((int *)(param_1 + 0x100),(undefined1 *)(*(int *)(param_1 + 0xec) + 1));
    }
    if ((*(byte *)(param_1 + 0x70) & 0x20) != 0) {
      FUN_00876ee0(param_1 + 0x100,(byte *)(*(int *)(param_1 + 0xec) + 1));
    }
  }
  return;
}
