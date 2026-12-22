/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a980b0 @ 0x00a980b0 (SporeApp(V2).c:1059315) [frame, vcall_this]
void FUN_00a980b0(int param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int *piVar2;
#define local_50 GHIDRA_FARR(undefined4, [2], 0x50)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_40 GHIDRA_FARR(undefined4, [2], 0x40)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0x14) = 0;
    piVar2 = (int *)GetServer();
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(param_1 + 0xc);
      if ((*(uint *)(iVar1 + 8) >> 3 & 1) != 0) {
        local_8 = 0;
        if ((*(uint *)(iVar1 + 8) >> 5 & 1) != 0) {
          local_40[0] = *(undefined4 *)(iVar1 + 0x10);
        }
        if ((*(uint *)(iVar1 + 8) >> 6 & 1) != 0) {
          local_38 = *(undefined4 *)(iVar1 + 0x14);
        }
        if ((*(uint *)(iVar1 + 8) >> 7 & 1) != 0) {
          local_30 = *(undefined4 *)(iVar1 + 0x18);
        }
        if ((*(uint *)(iVar1 + 8) >> 8 & 1) != 0) {
          local_28 = *(undefined4 *)(iVar1 + 0x1c);
        }
        if ((*(uint *)(iVar1 + 8) >> 9 & 1) != 0) {
          local_20 = *(undefined4 *)(iVar1 + 0x20);
        }
        local_10 = *(undefined4 *)(param_1 + 0x50);
        local_18 = param_1 + 0x18;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), *(undefined4 *)(iVar1 + 0xc),local_40,0);
      }
      if ((*(byte *)(*(int *)(param_1 + 0xc) + 8) & 1) != 0) {
        local_48 = 0;
        local_50[0] = 0;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xe7a8471,local_50,0);
      }
      if ((*(uint *)(*(int *)(param_1 + 0xc) + 8) >> 1 & 1) != 0) {
        local_48 = 0;
        local_50[0] = 1;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xe7a8471,local_50,0);
      }
      if ((*(uint *)(*(int *)(param_1 + 0xc) + 8) >> 2 & 1) != 0) {
        local_48 = 0;
        local_50[0] = 2;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xe7a8473,local_50,0);
      }
    }
  }
  return;
}
#undef local_50
#undef local_48
#undef local_40
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_18
#undef local_10
#undef local_8

// FUN_00a98200 @ 0x00a98200 (SporeApp(V2).c:1059380) [frame, vcall_this]
void FUN_00a98200(int param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int *piVar2;
#define local_50 GHIDRA_FARR(undefined4, [2], 0x50)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define auStack_40 GHIDRA_FARR(undefined4, [2], 0x40)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    piVar2 = (int *)GetServer();
    if (piVar2 != (int *)0x0) {
      if ((*(byte *)(*(int *)(param_1 + 0xc) + 8) & 1) != 0) {
        local_48 = 0;
        local_50[0] = 0;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xe7a8472,local_50,0);
      }
      if ((*(uint *)(*(int *)(param_1 + 0xc) + 8) >> 1 & 1) != 0) {
        local_48 = 0;
        local_50[0] = 1;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xe7a8472,local_50,0);
      }
      if ((*(uint *)(*(int *)(param_1 + 0xc) + 8) >> 2 & 1) != 0) {
        local_48 = 0;
        local_50[0] = 0;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xe7a8474,local_50,0);
      }
      iVar1 = *(int *)(param_1 + 0xc);
      if ((*(uint *)(iVar1 + 8) >> 4 & 1) != 0) {
        uStack_8 = 0;
        if ((*(uint *)(iVar1 + 8) >> 5 & 1) != 0) {
          auStack_40[0] = *(undefined4 *)(iVar1 + 0x10);
        }
        if ((*(uint *)(iVar1 + 8) >> 6 & 1) != 0) {
          uStack_38 = *(undefined4 *)(iVar1 + 0x14);
        }
        if ((*(uint *)(iVar1 + 8) >> 7 & 1) != 0) {
          uStack_30 = *(undefined4 *)(iVar1 + 0x18);
        }
        if ((*(uint *)(iVar1 + 8) >> 8 & 1) != 0) {
          uStack_28 = *(undefined4 *)(iVar1 + 0x1c);
        }
        if ((*(uint *)(iVar1 + 8) >> 9 & 1) != 0) {
          uStack_20 = *(undefined4 *)(iVar1 + 0x20);
        }
        uStack_10 = *(undefined4 *)(param_1 + 0x50);
        iStack_18 = param_1 + 0x18;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), *(undefined4 *)(iVar1 + 0xc),auStack_40,0);
      }
    }
  }
  return;
}
#undef local_50
#undef local_48
#undef auStack_40
#undef uStack_38
#undef uStack_30
#undef uStack_28
#undef uStack_20
#undef iStack_18
#undef uStack_10
#undef uStack_8
