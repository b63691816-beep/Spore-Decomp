/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00921f80 @ 0x00921f80 (SporeApp(V2).c:820956)
uint FUN_00921f80(void *this, LPCRITICAL_SECTION param_1, uint *param_2)
{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  
  LOCK();
  *(int *)this = *(int *)this + 1;
  UNLOCK();
  uVar2 = FUN_00922270(param_1);
  if (-1 < (int)uVar2) {
    uVar2 = FUN_00922690((void *)((int)this + 0xc),param_2);
    FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x30),(uint *)&DAT_0143dc58);
    iVar1 = *(int *)((int)this + 4);
    if (iVar1 == 0) {
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
      if (*(int *)((int)this + 8) == 0x3fffffff) {
        FUN_00922690((void *)((int)this + 0x1c),(uint *)&DAT_0143dc58);
        LOCK();
        *(int *)this = *(int *)this - *(int *)((int)this + 8);
        UNLOCK();
        FUN_00922740((void *)((int)this + 0x1c),1);
        *(undefined4 *)((int)this + 8) = 0;
      }
    }
    else {
      *(int *)((int)this + 4) = iVar1 + -1;
    }
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x30));
    if (iVar1 == 1) {
      FUN_00922740((void *)((int)this + 0x1c),1);
    }
    LVar3 = FUN_009221b0(param_1,(uint *)&DAT_0143dc58);
    if (LVar3 == -1) {
      return 0xffffffff;
    }
  }
  return uVar2;
}
