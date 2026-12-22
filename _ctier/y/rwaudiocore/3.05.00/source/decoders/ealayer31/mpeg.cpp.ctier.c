/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01148cd0 @ 0x01148cd0 (SporeApp(V2).c:2118102)
void FUN_01148cd0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014ce514;
  param_1[0xd] = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[7] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return;
}

// FUN_01148cf0 @ 0x01148cf0 (SporeApp(V2).c:2118116)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_01148cf0(void *this, int param_1)
{
  void *_Dst;
  
  _Dst = (void *)FUN_0112c820(DAT_016e61a8,param_1 * 0x900,"PolySynthHistoryF",0x10,(int *)0x0);
  *(void **)((int)this + 0x48) = _Dst;
  if (_Dst == (void *)0x0) {
    return 0xffffffff;
  }
  memset(_Dst,0,param_1 * 0x900);
  return 0;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
