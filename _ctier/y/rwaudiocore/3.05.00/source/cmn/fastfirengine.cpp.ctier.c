/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0114e340 @ 0x0114e340 (SporeApp(V2).c:2121956)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0114e340(int *param_1)
{
  if (*param_1 != 0) {
    FUN_0112c850(DAT_016e61a8,*param_1,(int *)0x0);
  }
  if (param_1[0x1b] != 0) {
    FUN_0115e3c0(param_1 + 0x1b);
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0114e580 @ 0x0114e580 (SporeApp(V2).c:2122081)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0114e580(int *param_1)
{
  if (*param_1 != 0) {
    FUN_0112c850(DAT_016e61a8,*param_1,(int *)0x0);
    *param_1 = 0;
  }
  if (param_1[0x1b] != 0) {
    FUN_0115e3c0(param_1 + 0x1b);
    param_1[0x1b] = 0;
  }
  param_1[0x17] = 0;
  param_1[0xc] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
