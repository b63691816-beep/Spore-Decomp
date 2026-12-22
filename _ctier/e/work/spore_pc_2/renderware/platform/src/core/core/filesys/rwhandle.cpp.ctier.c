/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011ecdf0 @ 0x011ecdf0 (SporeApp(V2).c:2230217) [ci_lift, frame, vcall_this]
undefined4 * FUN_011ecdf0_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x108);
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
#define local_108 GHIDRA_FVAR(uint, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FARR(char, [256], 0x100)
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0xc) = param_3;
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_3 + 0x120);
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  local_104 = 0;
  iVar2 = FUN_011e58f0();
  if (param_3 == *(int *)(iVar2 + 0x10)) {
    local_108 = 0;
    iVar2 = FUN_011e58f0();
    if (*(int *)(iVar2 + 0x1c) != 0) {
      do {
        iVar2 = FUN_011e58f0();
        iVar2 = *(int *)(*(int *)(iVar2 + 0x20) + local_108 * 8);
        iVar3 = FUN_011e58f0();
        param_3 = *(int *)(*(int *)(iVar3 + 0x20) + 4 + local_108 * 8);
        if (iVar2 == 0) break;
        if (*(char *)(param_3 + 4) == '\0') {
          FUN_011e62b0(param_3);
        }
        FUN_011ea770(local_100,"%s/%s");
        iVar2 = (**(code **)(**(int **)(param_3 + 0x120) + 0xc))((void *)(*(int *)(param_3 + 0x120)), local_100,param_2,&local_104);
        *(int *)((int)this + 8) = iVar2;
        if (iVar2 != 0) break;
        local_108 = local_108 + 1;
        iVar2 = FUN_011e58f0();
      } while (local_108 < *(uint *)(iVar2 + 0x1c));
    }
  }
  else {
    uVar4 = (**(code **)(**(int **)(param_3 + 0x120) + 0xc))((void *)(*(int *)(param_3 + 0x120)), param_1,param_2,&local_104);
    *(undefined4 *)((int)this + 8) = uVar4;
  }
  if (*(int *)((int)this + 8) != 0) {
    *(int *)((int)this + 0xc) = param_3;
    piVar1 = *(int **)(param_3 + 0x120);
    *(int **)((int)this + 0x10) = piVar1;
    uVar5 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1), *(int *)((int)this + 8));
    *(undefined8 *)((int)this + 0x18) = uVar5;
    *(void **)((int)this + 4) = this;
    if (local_108 != 0) {
      *(uint *)((int)this + 4) = local_108;
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(local_108 + 0xc);
    }
  }
  return this;
}
#undef local_108
#undef local_104
#undef local_100
