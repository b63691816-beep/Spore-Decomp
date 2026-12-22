/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SP_cSPPlayModeAnimPanelInfo_AddRef @ 0x00804910 (SporeApp(V2).c:617639)
void SP_cSPPlayModeAnimPanelInfo_AddRef(int param_1)
{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}

// SP_cSPPlayModeAnimPanelInfo_Release @ 0x00834200 (SporeApp(V2).c:652633) [vcall_this]
int SP_cSPPlayModeAnimPanelInfo_Release(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    param_1[1] = 1;
    (**(code **)*param_1)((void *)(param_1), 1);
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_00b5b5d0 @ 0x00b5b5d0 (SporeApp(V2).c:1174494)
uint FUN_00b5b5d0(void *this, int param_1)
{
  if (param_1 == 0x11416b8) {
    return (int)this - 8;
  }
  if (param_1 == 0x179c807) {
    return -(uint)(this != &DAT_00000008) & (uint)this;
  }
  return 0;
}

// FUN_00b5b610 @ 0x00b5b610 (SporeApp(V2).c:1174508) [ci_lift, frame, reloc_const]
void FUN_00b5b610_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,(int)this + -8,((int)GIMG(0x1569d00)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00b5b6c0 @ 0x00b5b6c0 (SporeApp(V2).c:1174555)
void FUN_00b5b6c0(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01444424;
  *param_1 = &PTR_LAB_01461554;
  param_1[2] = &PTR_FUN_01461530;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  return;
}
