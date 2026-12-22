/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b5b800 @ 0x00b5b800 (SporeApp(V2).c:1174622)
undefined4 FUN_00b5b800(void)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b3d320();
  if (iVar1 != 0) {
    uVar2 = FUN_00a42730(iVar1);
    return uVar2;
  }
  return 0xffffffff;
}

// FUN_00b5b840 @ 0x00b5b840 (SporeApp(V2).c:1174654) [vcall_this]
undefined4 FUN_00b5b840(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
  if (param_1 == iVar1) {
    iVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this));
    if ((param_1 == iVar1) && (*(int *)((int)this + 0x14) == -1)) {
      return 1;
    }
  }
  return 0;
}

// FUN_00b5b900 @ 0x00b5b900 (SporeApp(V2).c:1174671) [vcall_this]
void FUN_00b5b900(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this));
  if (iVar1 != param_2) {
    (**(code **)(*(int *)this + 0x44))((void *)(this), param_2);
    (**(code **)(*(int *)this + 0x4c))((void *)(this));
  }
  return;
}

// FUN_00b5b930 @ 0x00b5b930 (SporeApp(V2).c:1174686) [vcall_this]
void FUN_00b5b930(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
  if (iVar1 != param_2) {
    (**(code **)(*(int *)this + 0x40))((void *)(this), param_2);
    (**(code **)(*(int *)this + 0x48))((void *)(this));
  }
  return;
}

// FUN_00b5b960 @ 0x00b5b960 (SporeApp(V2).c:1174701)
void FUN_00b5b960(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01461578;
  param_1[1] = &PTR_LAB_01461570;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  return;
}

// FUN_00b5b9a0 @ 0x00b5b9a0 (SporeApp(V2).c:1174717)
void FUN_00b5b9a0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01461578;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}
