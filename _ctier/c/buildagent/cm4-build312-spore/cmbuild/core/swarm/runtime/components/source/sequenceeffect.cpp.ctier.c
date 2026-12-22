/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00abd6f0 @ 0x00abd6f0 (SporeApp(V2).c:1078318) [ci_lift, vcall_this]
void FUN_00abd6f0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  float10 fVar6;
  float fVar7;
  
  if (*(char *)((int)this + 0x1c) == '\0') {
    FUN_00abd640((int)this);
    return;
  }
  fVar7 = param_1 + *(float *)((int)this + 0x20);
  *(float *)((int)this + 0x20) = fVar7;
  if (*(char *)((int)this + 0x2c) == '\0') {
    if (fVar7 < *(float *)((int)this + 0x28)) {
      return;
    }
  }
  else {
    if ((*(int **)((int)this + 0xa8) == (int *)0x0) ||
       (cVar4 = (**(code **)(**(int **)((int)this + 0xa8) + 0x10))((void *)(*(int *)((int)this + 0xa8))), cVar4 == '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x20);
    if (!bVar3) {
      return;
    }
  }
  if (0.0 < *(float *)((int)this + 0x28)) {
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
    iVar2 = *(int *)((int)this + 0xc);
    if ((*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) / 0xc <= *(int *)((int)this + 0x24)) {
      if ((*(byte *)(iVar2 + 0x1c) & 1) == 0) {
        (**(code **)(*(int *)this + 0xc))((void *)(this), *(undefined4 *)((int)this + 0xa4));
        return;
      }
      *(undefined4 *)((int)this + 0x24) = 0;
    }
    piVar1 = (int *)((int)this + 0xa8);
    if ((*(int **)((int)this + 0xa8) != (int *)0x0) &&
       (cVar4 = (**(code **)(**(int **)((int)this + 0xa8) + 0x10))((void *)(*(int *)((int)this + 0xa8))), cVar4 != '\0')) {
      if (((*(uint *)(*(int *)((int)this + 0xc) + 0x1c) >> 3 & 1) != 0) ||
         ((**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), *(undefined4 *)((int)this + 0xa4)),
         *(int *)((int)this + 0xa4) == 0)) {
        FUN_00a7f430((void *)((int)this + 0xac),piVar1);
        FUN_00abd640((int)this);
      }
      piVar5 = (int *)*piVar1;
      if (piVar5 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + 8);
  if (*(float *)(iVar2 + *(int *)((int)this + 0x24) * 0xc) < 0.0) {
    *(undefined1 *)((int)this + 0x2c) = 1;
  }
  else {
    fVar6 = (float10)FUN_007cdb90((float *)(iVar2 + *(int *)((int)this + 0x24) * 0xc));
    *(undefined1 *)((int)this + 0x2c) = 0;
    *(float *)((int)this + 0x28) = (float)(fVar6 + (float10)*(float *)((int)this + 0x28));
  }
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + 8);
  if (-1 < *(int *)(iVar2 + 8 + *(int *)((int)this + 0x24) * 0xc)) {
    piVar1 = (int *)((int)this + 0xa8);
    piVar5 = FUN_00a71410(*(void **)((int)this + 0x14),
                          *(uint *)(iVar2 + *(int *)((int)this + 0x24) * 0xc + 8),
                          *(int *)((int)this + 0x10));
    FUN_00b5f950(piVar1,piVar5);
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), (int)this + 0x30);
      (**(code **)(*(int *)*piVar1 + 0x14))((void *)(*piVar1), (int)this + 0x68);
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), *(undefined4 *)((int)this + 0xa0));
      (**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), *(char *)((int)this + 0x2d) == '\0');
    }
  }
  return;
}
