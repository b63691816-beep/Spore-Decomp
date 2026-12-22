/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FFT_Alloc @ 0x0115e330 (SporeApp(V2).c:2133934)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FFT_Alloc(int param_1, int param_2_, int *param_3)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 == '\0') {
    param_1 = param_1 + -1;
  }
  uVar5 = 1 << ((byte)param_1 & 0x1f);
  iVar4 = (uVar5 >> 1) + 1;
  iVar2 = (uVar5 + 8 + iVar4 * 2) * 4;
  piVar3 = (int *)FUN_0112c820(DAT_016e61a8,iVar2,"FFT instance",0x80,(int *)0x0);
  if (piVar3 == (int *)0x0) {
    *param_3 = 0;
    param_3[1] = 0;
    return 0xffffffff;
  }
  iVar1 = iVar4 * 4 + 0x18;
  piVar3[4] = iVar1;
  piVar3[2] = uVar5;
  piVar3[1] = iVar4;
  piVar3[5] = iVar1 + iVar4 * 4;
  *piVar3 = param_1;
  piVar3[3] = 0x18;
  *param_3 = (int)piVar3;
  param_3[1] = iVar2;
  return 0;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0115e3c0 @ 0x0115e3c0 (SporeApp(V2).c:2133969)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_0115e3c0(undefined4 *param_1)
{
  FUN_0112c850(DAT_016e61a8,*param_1,(int *)0x0);
  *param_1 = 0;
  param_1[1] = 0;
  return 0;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
