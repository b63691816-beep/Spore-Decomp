/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00957850 @ 0x00957850 (SporeApp(V2).c:860809) [ci_lift, vcall_unknown_this]
void FUN_00957850_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0144063c;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
    param_1[1] = 0;
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00957b00 @ 0x00957b00 (SporeApp(V2).c:860941) [ci_lift, code_label, unknown_ret]
#undef _DAT_0166b174
#undef _DAT_0166b178
#undef _DAT_0166b188
#define _DAT_0166b174 (*(undefined4 *)GIMG(0x166b174))
#define _DAT_0166b178 (*(undefined4 *)GIMG(0x166b178))
#define _DAT_0166b188 (*(undefined4 *)GIMG(0x166b188))
undefined4 FUN_00957b00_ghidra(void)
{
  extern uint LAB_013c1110();
  if (DAT_0166b130 == (undefined *)0x0) {
    if ((_DAT_0166b188 & 1) == 0) {
      _DAT_0166b188 = _DAT_0166b188 | 1;
      sym_0Mutex(&DAT_0166b140,(char *)0x0,'\x01');
      DAT_0166b170 = 0;
      _DAT_0166b174 = 0;
      _DAT_0166b178 = 0;
      _atexit((_func_4879 *)&LAB_013c1110);
    }
    DAT_0166b130 = &DAT_0166b140;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0166b174
#undef _DAT_0166b178
#undef _DAT_0166b188

// FUN_00957c20 @ 0x00957c20 (SporeApp(V2).c:861004)
void FUN_00957c20(undefined4 *param_1, uint param_2)
{
  void *this;
  
  this = (void *)FUN_00957b00();
  FUN_00957bb0(this,param_1,param_2);
  return;
}

// FUN_00957d30 @ 0x00957d30 (SporeApp(V2).c:861062)
void FUN_00957d30(void)
{
  LPCRITICAL_SECTION p_Var1;
  
  p_Var1 = (LPCRITICAL_SECTION)FUN_00957b00();
  FUN_00957c40(p_Var1);
  return;
}
