/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0085b0b0 @ 0x0085b0b0 (SporeApp(V2).c:680600) [ci_lift, regvars, vcall_this]
undefined4 FUN_0085b0b0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  
  *(undefined4 *)(*unaff_ESI + 0x14) = 0x65;
  (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  if (*(int *)(unaff_ESI[0x16e] + 0x50) != 0) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x3c;
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  piVar1 = unaff_ESI + 0x3d;
  iVar2 = 0x10;
  do {
    *(undefined1 *)(piVar1 + -4) = 0;
    *(undefined1 *)piVar1 = 1;
    *(undefined1 *)(piVar1 + 4) = 5;
    piVar1 = (int *)((int)piVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  unaff_ESI[0x45] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[0x4b] = 0;
  unaff_ESI[0x46] = 0;
  *(undefined1 *)(unaff_ESI + 0x47) = 0;
  unaff_ESI[0x49] = 0;
  *(undefined1 *)(unaff_ESI + 0x4a) = 0;
  *(undefined2 *)((int)unaff_ESI + 0x11e) = 1;
  *(undefined2 *)(unaff_ESI + 0x48) = 1;
  *(undefined4 *)(unaff_ESI[0x16e] + 0x50) = 1;
  return 1;
}
