/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006f3b70 @ 0x006f3b70 (SporeApp(V2).c:434812) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_006f3b70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  if (-1 < *(int *)(param_1 + 0x58)) {
    local_28 = DAT_0153415c;
    local_1c = -DAT_0153415c;
    local_24 = DAT_0153415c;
    local_20 = DAT_0153415c;
    iVar3 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x38;
    local_3c = 0.0;
    local_18 = local_1c;
    local_14 = local_1c;
    if (0 < iVar3) {
      iVar2 = 0;
      do {
        fVar4 = *(float *)(*(int *)(param_1 + 0xc) + 4 + iVar2);
        iVar1 = *(int *)(param_1 + 0xc) + iVar2;
        if (fVar4 < local_28) {
          local_28 = fVar4;
        }
        if (local_1c < *(float *)(iVar1 + 4)) {
          local_1c = *(float *)(iVar1 + 4);
        }
        if (*(float *)(iVar1 + 8) < local_24) {
          local_24 = *(float *)(iVar1 + 8);
        }
        if (local_18 < *(float *)(iVar1 + 8)) {
          local_18 = *(float *)(iVar1 + 8);
        }
        if (*(float *)(iVar1 + 0xc) < local_20) {
          local_20 = *(float *)(iVar1 + 0xc);
        }
        if (local_14 < *(float *)(iVar1 + 0xc)) {
          local_14 = *(float *)(iVar1 + 0xc);
        }
        fVar4 = *(float *)(iVar1 + 0x10);
        if (*(float *)(iVar1 + 0x10) <= local_3c) {
          fVar4 = local_3c;
        }
        iVar2 = iVar2 + 0x38;
        iVar3 = iVar3 + -1;
        local_3c = fVar4;
      } while (iVar3 != 0);
    }
    (**(code **)(**(int **)(param_1 + 0x34) + 0x34))
              ((void *)(*(int *)(param_1 + 0x34)), *(undefined4 *)(param_1 + 0x58),&local_28,local_3c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_3c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_006f3df0 @ 0x006f3df0 (SporeApp(V2).c:434947) [vcall_this]
void FUN_006f3df0(void *this, int *param_1)
{
  int *piVar1;
  char cVar2;
  
  if (-1 < *(int *)((int)this + 0x58)) {
    if (*(int **)((int)this + 0x34) == param_1) {
      return;
    }
    (**(code **)(**(int **)((int)this + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x34)), *(int *)((int)this + 0x58));
    piVar1 = *(int **)((int)this + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x34) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(undefined4 *)((int)this + 0x58) = 0xffffffff;
  }
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 8);
  *(undefined1 *)((int)this + 0x40) = 9;
  piVar1 = *(int **)((int)this + 0x34);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x34) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)((int)this + 0x34) + 0x2c))
                      ((void *)(*(int *)((int)this + 0x34)), this,(undefined4 *)((int)this + 0x38),(undefined4 *)((int)this + 0x58));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)((int)this + 0x34) + 0x10))((void *)(*(int *)((int)this + 0x34)), 9,(int)this + 0x5c);
      (**(code **)(**(int **)((int)this + 0x34) + 0x38))((void *)(*(int *)((int)this + 0x34)), *(undefined4 *)((int)this + 0x58),1);
      FUN_006f3b70((int)this);
    }
  }
  return;
}
