/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// FUN_00bc98f0 @ 0x00bc98f0 (SporeApp(V2).c:1251890) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00bc98f0_ghidra(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int local_4;
  
  if ((param_1 & *(uint *)((int)this + 0x1c0)) != 0 || (param_2 & *(uint *)((int)this + 0x1c4)) != 0
     ) {
    piVar3 = (int *)((int)this + 0x2c);
    local_4 = 8;
    do {
      uVar1 = piVar3[-10];
      if ((piVar3[-0xb] & param_1) != 0 || (uVar1 & param_2) != 0) {
        *(uint *)((int)this + 0x1c0) = *(uint *)((int)this + 0x1c0) & ~piVar3[-0xb];
        *(uint *)((int)this + 0x1c4) = *(uint *)((int)this + 0x1c4) & ~uVar1;
        piVar3[-0xb] = 0;
        piVar3[-10] = 0;
        piVar3[-9] = 0;
        piVar2 = (int *)*piVar3;
        if (piVar2 != (int *)0x0) {
          *piVar3 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar3 = piVar3 + 0xe;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d997e0 @ 0x00d997e0 (SporeApp(V2).c:1531416) [ci_lift, unknown_ret]
#undef DAT_0169f2a4
#undef DAT_0169f2a8
#undef DAT_0169f2ac
#define DAT_0169f2a4 (*(float *)GIMG(0x169f2a4))
#define DAT_0169f2a8 (*(float *)GIMG(0x169f2a8))
#define DAT_0169f2ac (*(float *)GIMG(0x169f2ac))
undefined4 FUN_00d997e0_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = DAT_0169f2a4;
  param_1[4] = DAT_0169f2a8;
  param_1[5] = DAT_0169f2ac;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0169f2a4
#undef DAT_0169f2a8
#undef DAT_0169f2ac
#define DAT_0169f2a4 (*(undefined4 *)GIMG(0x169f2a4))
#define DAT_0169f2a8 (*(undefined4 *)GIMG(0x169f2a8))
#define DAT_0169f2ac (*(undefined4 *)GIMG(0x169f2ac))
