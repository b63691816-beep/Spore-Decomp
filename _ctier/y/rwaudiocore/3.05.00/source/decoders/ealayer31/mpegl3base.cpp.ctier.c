/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01146ca0 @ 0x01146ca0 (SporeApp(V2).c:2116940)
undefined4 * FUN_01146ca0(undefined4 *param_1)
{
  FUN_01148cd0(param_1);
  *param_1 = &PTR_FUN_014cc180;
  param_1[0xab] = &DAT_014cbd80;
  *(undefined2 *)(param_1 + 0xb6) = 0x400;
  param_1[0xac] = 0;
  FUN_01146a90((int)param_1);
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  return param_1;
}

// FUN_01146cf0 @ 0x01146cf0 (SporeApp(V2).c:2116957)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01146cf0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014cc180;
  if (param_1[0xb0] != 0) {
    FUN_0112c850(DAT_016e61a8,param_1[0xb0],(int *)0x0);
  }
  FUN_01148d40(param_1);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01146d20 @ 0x01146d20 (SporeApp(V2).c:2116970)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_01146d20(void *this, int param_1)
{
  void *_Dst;
  
  _Dst = (void *)FUN_0112c820(DAT_016e61a8,param_1 * 0x900,"MP3HybridHistory",0x10,(int *)0x0);
  *(void **)((int)this + 0x2c0) = _Dst;
  if (_Dst == (void *)0x0) {
    return 0xffffffff;
  }
  memset(_Dst,0,param_1 * 0x900);
  return 0;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
