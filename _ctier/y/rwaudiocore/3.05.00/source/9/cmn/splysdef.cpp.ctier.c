/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_01132fe0 @ 0x01132fe0 (SporeApp(V2).c:2102937)
undefined4 FUN_01132fe0(undefined1 *param_1)
{
  *(undefined2 *)(param_1 + 8) = 0x1000;
  *(undefined2 *)(param_1 + 0xc) = 0xffff;
  *(undefined2 *)(param_1 + 10) = 0x1000;
  param_1[2] = 0x7f;
  *param_1 = 0x7f;
  param_1[3] = 0x7f;
  param_1[1] = 0x3c;
  *(undefined2 *)(param_1 + 0xe) = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  return 0;
}
