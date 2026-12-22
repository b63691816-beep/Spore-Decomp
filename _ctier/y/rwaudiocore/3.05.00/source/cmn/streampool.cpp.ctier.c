/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_0112e290 @ 0x0112e290 (SporeApp(V2).c:2100284)
#undef DAT_016e61ac
#define DAT_016e61ac (*(int * *)GIMG(0x16e61ac))
undefined4 * FUN_0112e290(undefined4 param_1, int param_2, int param_3, int param_4, void *param_5, int *param_6)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  
  iVar2 = param_2 * param_3 + param_2 * 0x20 + 0x40;
  if (iVar2 == 0) {
    iVar2 = 0x34;
  }
  puVar3 = (undefined4 *)FUN_0112c820(param_5,iVar2,0,0x10,param_6);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0112dbb0(puVar3 + 2);
    uVar4 = (int)puVar3 + 0x3bU & 0xfffffff8;
    puVar3[1] = uVar4;
    puVar6 = (undefined1 *)(uVar4 + 0xf + param_2 * 0x20 & 0xfffffff0);
    puVar3[8] = param_6;
    *puVar3 = param_5;
    *(char *)(puVar3 + 10) = (char)param_2;
    puVar3[9] = param_1;
    if (0 < param_2) {
      iVar2 = param_4 + 3;
      iVar7 = 0;
      param_4 = param_2;
      do {
        *(undefined1 *)(iVar7 + 0x1a + puVar3[1]) = 0;
        *(undefined2 *)(iVar7 + 0x18 + puVar3[1]) = 0;
        uVar5 = FUN_011e7910(iVar2,puVar6,param_3);
        *(undefined4 *)(iVar7 + 0x14 + puVar3[1]) = uVar5;
        puVar6 = puVar6 + param_3;
        iVar7 = iVar7 + 0x20;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
    piVar1 = puVar3 + 0xb;
    *piVar1 = (int)DAT_016e61ac;
    puVar3[0xc] = 0;
    if (DAT_016e61ac != (int *)0x0) {
      *(int **)((int)DAT_016e61ac + 4) = piVar1;
    }
    DAT_016e61ac = piVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}
#undef DAT_016e61ac
#define DAT_016e61ac (*(undefined4 * *)GIMG(0x16e61ac))
