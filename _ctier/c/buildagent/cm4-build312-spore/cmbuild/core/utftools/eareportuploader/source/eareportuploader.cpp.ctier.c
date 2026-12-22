/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00943910 @ 0x00943910 (SporeApp(V2).c:847654) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00943910_ghidra(void *this, int param_1)
{
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  LONG LVar5;
  uint uVar6;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x60);
  FUN_009221b0(this_00,(uint *)&DAT_0143f204);
  for (piVar2 = *(int **)((int)this + 0x94); piVar2 != (int *)((int)this + 0x94);
      piVar2 = (int *)*piVar2) {
    if (piVar2[2] == param_1) {
      piVar2[3] = 8;
      if (*(code **)((int)this + 0x24) != (code *)0x0) {
        (**(code **)((int)this + 0x24))
                  (*(undefined4 *)((int)this + 0x28),this,0x700af301,piVar2 + 2,0);
      }
      piVar2 = *(int **)(*piVar2 + 4);
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      puVar4 = (undefined4 *)piVar2[0xb];
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          if (puVar4 != (undefined4 *)0x0) {
            (**(code **)*puVar4)((void *)(puVar4), 1);
          }
        }
      }
      puVar4 = (undefined4 *)piVar2[9];
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          if (puVar4 != (undefined4 *)0x0) {
            (**(code **)*puVar4)((void *)(puVar4), 1);
          }
        }
      }
      FUN_00f47380((int)piVar2);
      LVar5 = FUN_00922270(this_00);
      return CONCAT31((int3)((uint)LVar5 >> 8),1);
    }
  }
  iVar3 = *(int *)((int)this + 0x90);
  if (((iVar3 != 0) && (*(int **)(iVar3 + 0x2c) != (int *)0x0)) &&
     (**(int **)(iVar3 + 0x2c) == param_1)) {
    *(undefined1 *)(iVar3 + 6) = 1;
    LVar5 = FUN_00922270(this_00);
    return CONCAT31((int3)((uint)LVar5 >> 8),1);
  }
  uVar6 = FUN_00922270(this_00);
  return uVar6 & 0xffffff00;
}
