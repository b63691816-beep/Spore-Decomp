/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0094e180 @ 0x0094e180 (SporeApp(V2).c:855609) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094e180_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),0xffff,0x100,(char *)&local_4,&local_8);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_4 != 0;
  return 1;
}
#undef local_8
#undef local_4

// AsInterface_16cdd0 @ 0x0094e340 (SporeApp(V2).c:855634) [code_label]
uint AsInterface_16cdd0(void *this, int param_1)
{
  if (param_1 == 0x23e12222) {
    if (this == &DAT_00000008) {
      return 0;
    }
    return (int)this + 0x78;
  }
  if (param_1 == 0x23e12232) {
    return (int)this - 8;
  }
  if (param_1 != 0x23e12220) {
    if (param_1 == 0x23e12230) return (int)this - 8;
    if (param_1 != -0x11c0ae92) {
      return 0;
    }
  }
  return -(uint)(this != &DAT_00000008) & (uint)this;
}

// FUN_0094e850 @ 0x0094e850 (SporeApp(V2).c:855807)
void FUN_0094e850(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013fb19c;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = &PTR_purecall_0143fa18;
  *param_1 = &PTR_FUN_0143fbc8;
  param_1[2] = &PTR_FUN_0143faf0;
  param_1[3] = 0xffffffff;
  *(undefined2 *)(param_1 + 0xb) = 0;
  param_1[0x12] = 2;
  param_1[0x14] = 0;
  param_1[0x13] = 1;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 0x7d) = 0;
  *(undefined1 *)((int)param_1 + 0x7e) = 0;
  *(undefined1 *)((int)param_1 + 0x7f) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_1 + 0x12);
  return;
}

// FUN_0094e920 @ 0x0094e920 (SporeApp(V2).c:855863)
undefined4 * FUN_0094e920(undefined4 *param_1)
{
  FUN_0094e850(param_1);
  param_1[0x20] = &PTR_purecall_0140e054;
  param_1[0x12] = 2;
  param_1[0x13] = 2;
  *param_1 = &PTR_FUN_0143fcc8;
  param_1[2] = &PTR_FUN_0143fbf0;
  param_1[0x20] = &PTR_LAB_0143fbd0;
  param_1[0x14] = 0;
  return param_1;
}

// FUN_0094e9a0 @ 0x0094e9a0 (SporeApp(V2).c:855879)
undefined4 * FUN_0094e9a0(undefined4 *param_1)
{
  FUN_0094e850(param_1);
  param_1[0x20] = &PTR_purecall_0143f9c8;
  param_1[0x21] = 0;
  param_1[0x14] = 0;
  *param_1 = &PTR_FUN_0143fcc8;
  param_1[2] = &PTR_FUN_0143fd20;
  param_1[0x20] = &PTR_LAB_0143fcd0;
  param_1[0x12] = 2;
  param_1[0x13] = 1;
  return param_1;
}
