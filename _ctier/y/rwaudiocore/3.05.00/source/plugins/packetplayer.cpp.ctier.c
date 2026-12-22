/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0113ba00 @ 0x0113ba00 (SporeApp(V2).c:2108919)
undefined4 * FUN_0113ba00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  sys_gui();
  *(undefined ***)this = &PTR_FUN_014bc0ec;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0113bc60 @ 0x0113bc60 (SporeApp(V2).c:2109020)
undefined4 FUN_0113bc60(int param_1)
{
  int iVar1;
  int iVar2;
  void *this;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x48);
  FUN_0112c600(iVar1);
  this = (void *)FUN_0112dc80(*(int *)(param_1 + 4));
  puVar3 = FUN_01133ed0(this,*(int *)(&DAT_014bb4f8 + (uint)*(byte *)(iVar2 + 4) * 4));
  puVar3 = FUN_01133fc0(puVar3,(uint)*(byte *)(param_1 + 0x153),0x14,*(void **)(param_1 + 4));
  *(undefined4 **)(param_1 + 0x148) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined2 *)(param_1 + 0x150) = *(undefined2 *)(puVar3 + 8);
    ((undefined4 (*)())FUN_0113bb90)(1);
    uVar4 = FUN_0112c620(iVar1);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  uVar5 = FUN_0112c620(iVar1);
  return uVar5 & 0xffffff00;
}

// FUN_0113bd60 @ 0x0113bd60 (SporeApp(V2).c:2109049) [code_label]
void FUN_0113bd60(int param_1)
{
  extern uint LAB_0113bda0();
  char cVar1;
  undefined4 uVar2;
  
  if (*(char *)(*(int *)(param_1 + 8) + 0x47) != '\x02') {
    FUN_0113bb30(param_1);
    if ((*(char *)(param_1 + 0x152) == '\x04') || (*(char *)(param_1 + 0x152) == '\0')) {
      *(undefined8 *)(param_1 + 0x28) = 0;
      return;
    }
    *(double *)(param_1 + 0x28) =
         (double)((float)*(int *)(param_1 + 0x158) / *(float *)(param_1 + 0x14c));
LAB_0113bda0: ;
    do {
      cVar1 = *(char *)(param_1 + 0x152);
      if (cVar1 == '\x04') {
        return;
      }
      if (cVar1 == '\0') {
        return;
      }
      if (*(char *)(param_1 + 0x55 + (uint)*(byte *)(param_1 + 0x167) * 0xc) != '\0') {
        return;
      }
      if (cVar1 == '\x01') {
        uVar2 = FUN_0113bc60(param_1);
        if ((char)uVar2 == '\0') {
          return;
        }
        *(undefined1 *)(param_1 + 0x152) = 2;
      }
      else if (cVar1 != '\x02') goto LAB_0113bda0;
    } while ((*(char *)(param_1 + 0x55 + (uint)*(byte *)(param_1 + 0x167) * 0xc) != '\0') ||
            (cVar1 = ((undefined4 (*)())FUN_0113bb90)(0), cVar1 != '\0'));
  }
  return;
}
