/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00864ce0 @ 0x00864ce0 (SporeApp(V2).c:685243) [ci_lift, regvars, reloc_const, vcall_this]
int * FUN_00864ce0_ghidra(int param_1)
{
  byte *pbVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 *puVar6;
  
  piVar2 = (int *)(*(code *)**(undefined4 **)(in_EAX + 4))((void *)(in_EAX + 4));
  puVar6 = &DAT_0141e770;
  piVar4 = piVar2;
  do {
    iVar3 = 0;
    piVar5 = piVar4;
    do {
      pbVar1 = puVar6 + iVar3;
      iVar3 = iVar3 + 1;
      piVar4 = piVar5 + 1;
      *piVar5 = (int)((uint)*pbVar1 * -0x1fe + 0xfe01) / (param_1 * 0x200 + -0x200);
      piVar5 = piVar4;
    } while (iVar3 < 0x10);
    puVar6 = puVar6 + 0x10;
  } while ((int)puVar6 < ((int)GIMG(0x141e870)));
  return piVar2;
}

// FUN_00865300 @ 0x00865300 (SporeApp(V2).c:685486) [ci_lift, regvars, vcall_this]
void FUN_00865300_ghidra(void)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(unaff_ESI + 0x78)) {
    puVar2 = (undefined4 *)(*(int *)(unaff_ESI + 0x5cc) + 0x44);
    do {
      uVar1 = (**(code **)(*(int *)(unaff_ESI + 4) + 4))((void *)(unaff_ESI + 4));
      *puVar2 = uVar1;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < *(int *)(unaff_ESI + 0x78));
  }
  return;
}
