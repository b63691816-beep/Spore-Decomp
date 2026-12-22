/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011fd6f0 @ 0x011fd6f0 (SporeApp(V2).c:2245223) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f6564
#define DAT_016f6564 (*(undefined4 * *)GIMG(0x16f6564))
void FUN_011fd6f0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    (**(code **)(*DAT_016f89d0 + 0x16c))(DAT_016f89d0,param_1 + 8,(int *)(param_1 + 4));
  }
  iVar1 = *(int *)(param_1 + 4);
  if (DAT_016f6564 != iVar1) {
    (**(code **)(*DAT_016f89d0 + 0x170))(DAT_016f89d0,iVar1);
    DAT_016f6564 = iVar1;
  }
  return;
}
#undef DAT_016f6564
#define DAT_016f6564 (*(int *)GIMG(0x16f6564))

// FUN_011fd730 @ 0x011fd730 (SporeApp(V2).c:2245241) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f89cc
#define DAT_016f89cc (*(uint *)GIMG(0x16f89cc))
void FUN_011fd730(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    (**(code **)(*DAT_016f89d0 + 0x1a8))(DAT_016f89d0,param_1 + 8,(int *)(param_1 + 4));
  }
  iVar1 = *(int *)(param_1 + 4);
  if (DAT_016f89cc != iVar1) {
    (**(code **)(*DAT_016f89d0 + 0x1ac))(DAT_016f89d0,iVar1);
    DAT_016f89cc = iVar1;
  }
  return;
}
#undef DAT_016f89cc
#define DAT_016f89cc (*(int *)GIMG(0x16f89cc))
