/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rw_audio_core_DelayLine_GetValidDelaySamples @ 0x0115d600 (SporeApp(V2).c:2133243)
int rw_audio_core_DelayLine_GetValidDelaySamples(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0xc) <= *(int *)(param_1 + 0x20)) {
    iVar1 = *(int *)(param_1 + 0xc);
  }
  return iVar1;
}
