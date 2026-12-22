/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// FUN_009f9ce0 @ 0x009f9ce0 (SporeApp(V2).c:956047)
undefined4 FUN_009f9ce0(int param_1)
{
  void *this;
  uint uVar1;
  
  if ((DAT_0166c01c != 0) &&
     (uVar1 = FUN_009b30e0((void *)(param_1 + 0x150),0x657965), (char)uVar1 != '\0')) {
    return 0;
  }
  if ((DAT_01550b0c != 0) &&
     (uVar1 = FUN_009b30e0((void *)(param_1 + 0x150),0x74756f6d), (char)uVar1 != '\0')) {
    return 0;
  }
  if ((DAT_01550b10 != 0) &&
     (uVar1 = FUN_009b30e0((void *)(param_1 + 0x150),0x65677263), (char)uVar1 != '\0')) {
    return 0;
  }
  if ((DAT_01550b14 != 0) &&
     (uVar1 = FUN_009b30e0((void *)(param_1 + 0x150),0x676e6977), (char)uVar1 != '\0')) {
    return 0;
  }
  this = (void *)(param_1 + 0x150);
  uVar1 = FUN_009b30e0(this,0x6c637077);
  if (((char)uVar1 != '\0') || (uVar1 = FUN_009b30e0(this,0x6c63746d), (char)uVar1 != '\0')) {
    return 0;
  }
  if ((DAT_0166c020 != 0) &&
     ((uVar1 = FUN_009b3110((int)this), uVar1 == 0 && (*(int *)(param_1 + 0x208) == 0)))) {
    return 0;
  }
  return 1;
}
