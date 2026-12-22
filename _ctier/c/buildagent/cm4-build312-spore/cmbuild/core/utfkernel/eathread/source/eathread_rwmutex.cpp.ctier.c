/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009223a0 @ 0x009223a0 (SporeApp(V2).c:821239)
int FUN_009223a0(void *this, int param_1, uint *param_2)
{
  LPCRITICAL_SECTION this_00;
  uint uVar1;
  LPVOID pvVar2;
  int iVar3;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x10);
  iVar3 = 0;
  FUN_009221b0(this_00,(uint *)&DAT_0143dc64);
  if (param_1 != 1) {
    if (param_1 == 2) {
      while ((0 < *(int *)((int)this + 8) || (*(int *)((int)this + 0xc) != 0))) {
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
        uVar1 = FUN_00921f80((void *)((int)this + 0xa0),this_00,param_2);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
        if (uVar1 == 0xfffffffe) {
          FUN_00922270(this_00);
          return -2;
        }
      }
      iVar3 = 1;
      pvVar2 = FUN_00921cc0();
      *(LPVOID *)((int)this + 0xc) = pvVar2;
    }
    FUN_00922270(this_00);
    return iVar3;
  }
  if (*(int *)((int)this + 0xc) != 0) {
    do {
      *(int *)this = *(int *)this + 1;
      uVar1 = FUN_00921f80((void *)((int)this + 0x40),this_00,param_2);
      *(int *)this = *(int *)this + -1;
      if (uVar1 == 0xfffffffe) {
        FUN_00922270(this_00);
        return -2;
      }
    } while (*(int *)((int)this + 0xc) != 0);
  }
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  iVar3 = *(int *)((int)this + 8);
  FUN_00922270(this_00);
  return iVar3;
}
