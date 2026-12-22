/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rw_audio_core_CMpegBase_Close @ 0x01148cc0 (SporeApp(V2).c:2118090)
undefined4 rw_audio_core_CMpegBase_Close(int param_1)
{
  if (*(char *)(param_1 + 0x17) != '\0') {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)(param_1 + 0x17) = 0;
  }
  return 0;
}
