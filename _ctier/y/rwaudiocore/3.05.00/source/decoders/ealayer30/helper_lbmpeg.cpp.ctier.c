/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01170210 @ 0x01170210 (SporeApp(V2).c:2145905)
void FUN_01170210(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014dabd8;
  *(undefined1 *)((int)param_1 + 0x3b) = 0;
  param_1[0x10] = 0;
  return;
}

// FUN_01170230 @ 0x01170230 (SporeApp(V2).c:2145916)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_01170230(int param_1)
{
  void *pvVar1;
  
  if (DAT_016f1840 == 0) {
    pvVar1 = (void *)FUN_0112c820(DAT_016e61a8,(uint)*(byte *)(param_1 + 0x3c) * 0x900,
                                  "PolySynthHistoryF",0x10,(int *)0x0);
    *(void **)(param_1 + 0x44) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      memset(pvVar1,0,(uint)*(byte *)(param_1 + 0x3c) * 0x900);
      return 0;
    }
  }
  else {
    pvVar1 = (void *)FUN_0112c820(DAT_016e61a8,(uint)*(byte *)(param_1 + 0x3c) * 0x480,
                                  "PolySynthHistoryS",0x10,(int *)0x0);
    *(void **)(param_1 + 0x44) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      memset(pvVar1,0,(uint)*(byte *)(param_1 + 0x3c) * 0x480);
      return 0;
    }
  }
  return 0xffffffff;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_011705b0 @ 0x011705b0 (SporeApp(V2).c:2146023) [vcall_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_011705b0(void *this, int param_1)
{
  int iVar1;
  
  if (*(char *)((int)this + 0x3b) != '\0') {
    *(undefined4 *)((int)this + 0x40) = 0;
    *(undefined1 *)((int)this + 0x3b) = 0;
    if (*(int *)((int)this + 0x44) != 0) {
      FUN_0112c850(DAT_016e61a8,*(int *)((int)this + 0x44),(int *)0x0);
    }
  }
  *(undefined1 *)((int)this + 0x3b) = 1;
  *(int *)((int)this + 0x18) = param_1;
  *(int *)((int)this + 0x1c) = param_1;
  if (param_1 != 0) {
    iVar1 = rw_audio_core_HELPER_CMpegBase_OpenLayer(this);
    if (iVar1 == 0) {
      iVar1 = FUN_01170230((int)this);
      if (-1 < iVar1) {
        (**(code **)(*(int *)this + 0x10))((void *)(this));
        *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x24) = 0;
        *(undefined4 *)((int)this + 0x28) = 0;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
