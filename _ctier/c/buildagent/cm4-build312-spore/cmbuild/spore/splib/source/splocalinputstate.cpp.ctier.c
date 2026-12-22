/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// Reset_e3af90 @ 0x00697980 (SporeApp(V2).c:370267)
void Reset_e3af90(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}

// SP_cLocalInputState_UpdateModifiers @ 0x006979c0 (SporeApp(V2).c:370290)
void SP_cLocalInputState_UpdateModifiers(uint *param_1)
{
  param_1[8] = 0;
  if ((*param_1 & 0x10000) != 0) {
    param_1[8] = 1;
  }
  if ((*param_1 >> 0x11 & 1) != 0) {
    param_1[8] = param_1[8] | 2;
  }
  if ((*param_1 >> 0x12 & 1) != 0) {
    param_1[8] = param_1[8] | 4;
  }
  if ((param_1[7] >> 1 & 1) != 0) {
    param_1[8] = param_1[8] | 8;
  }
  if (((byte)(param_1[2] >> 0x1b) & 1) != 0) {
    param_1[8] = param_1[8] | 0x10;
  }
  return;
}

// FUN_00697a50 @ 0x00697a50 (SporeApp(V2).c:370339)
void FUN_00697a50(void *this, uint param_1)
{
  uint *puVar1;
  
  if (param_1 < 0x100) {
    puVar1 = (uint *)((int)this + (param_1 >> 5) * 4);
    *puVar1 = *puVar1 | 1 << ((byte)param_1 & 0x1f);
    SP_cLocalInputState_UpdateModifiers(this);
  }
  return;
}

// FUN_00697a80 @ 0x00697a80 (SporeApp(V2).c:370354)
void FUN_00697a80(void *this, uint param_1)
{
  uint *puVar1;
  
  if (param_1 < 0x100) {
    puVar1 = (uint *)((int)this + (param_1 >> 5) * 4);
    *puVar1 = *puVar1 & ~(1 << ((byte)param_1 & 0x1f));
    SP_cLocalInputState_UpdateModifiers(this);
  }
  return;
}

// FUN_00697ab0 @ 0x00697ab0 (SporeApp(V2).c:370369)
void FUN_00697ab0(void *this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined1 *)(param_1 + -0x3c4 + (int)this) = 1;
  *(undefined4 *)((int)this + 0x2c) = param_2;
  *(undefined4 *)((int)this + 0x30) = param_3;
  if (*(int *)((int)this + 0x34) == 0) {
    *(int *)((int)this + 0x34) = param_1;
    *(undefined4 *)((int)this + 0x40) = param_4;
    *(undefined4 *)((int)this + 0x38) = param_2;
    *(undefined4 *)((int)this + 0x3c) = param_3;
  }
  return;
}

// OnMouseUp_e3b130 @ 0x00697af0 (SporeApp(V2).c:370387) [ci_lift, unknown_ret]
undefined4 OnMouseUp_e3b130_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined1 *)(param_1 + -0x3c4 + (int)this) = 0;
  *(undefined4 *)((int)this + 0x2c) = param_2;
  *(undefined4 *)((int)this + 0x30) = param_3;
  if (*(int *)((int)this + 0x34) == param_1) {
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cLocalInputState_OnMouseMove @ 0x00697b20 (SporeApp(V2).c:370401) [ci_lift, unknown_ret]
undefined4 SP_cLocalInputState_OnMouseMove_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x2c) = param_1;
  *(undefined4 *)((int)this + 0x30) = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
