/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006b47a0 @ 0x006b47a0 (SporeApp(V2).c:391088) [code_label, regvars]
#undef DAT_01604b48
#undef DAT_01604b80
#define DAT_01604b48 (*(int *)GIMG(0x1604b48))
#define DAT_01604b80 (*(int *)GIMG(0x1604b80))
void FUN_006b47a0(void *param_1)
{
  extern uint LAB_0120cf58();
  void *pvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  if (DAT_01604b80 == 1) {
    ExceptionList = &local_c;
    FUN_009221b0(&DAT_01604b50,(uint *)&DAT_014099b8);
    local_4 = 0;
    FUN_006913c0(param_1,(int)DAT_01604b48);
    pvVar1 = DAT_01604b48;
    if (param_1 != DAT_01604b48) {
      if (param_1 != (void *)0x0) {
        FUN_0068f950((int)param_1);
      }
      DAT_01604b48 = param_1;
      if (pvVar1 != (void *)0x0) {
        FUN_00690120((int)pvVar1);
      }
    }
    local_4 = 0xffffffff;
    FUN_00922270((LPCRITICAL_SECTION)&DAT_01604b50);
  }
  ExceptionList = local_c;
  return;
}
#undef DAT_01604b48
#undef DAT_01604b80
#define DAT_01604b48 (*(undefined4 *)GIMG(0x1604b48))
#define DAT_01604b80 (*(undefined4 *)GIMG(0x1604b80))

// FUN_006b4840 @ 0x006b4840 (SporeApp(V2).c:391123) [ci_lift, code_label, regvars, unknown_ret]
#undef DAT_01604b48
#undef DAT_01604b80
#define DAT_01604b48 (*(int *)GIMG(0x1604b48))
#define DAT_01604b80 (*(int *)GIMG(0x1604b80))
undefined4 FUN_006b4840_ghidra(void)
{
  extern uint LAB_012146b8();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012146b8;
  local_c = ExceptionList;
  if (DAT_01604b80 == 1) {
    ExceptionList = &local_c;
    FUN_009221b0(&DAT_01604b50,(uint *)&DAT_014099b8);
    iVar1 = DAT_01604b48;
    if (DAT_01604b48 != 0) {
      FUN_0068f950(DAT_01604b48);
    }
    local_4 = 0;
    FUN_00922270((LPCRITICAL_SECTION)&DAT_01604b50);
    if (iVar1 != 0) {
      FUN_006926b0(iVar1);
    }
    local_4 = 0xffffffff;
    if (iVar1 != 0) {
      FUN_00690120(iVar1);
    }
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01604b48
#undef DAT_01604b80
#define DAT_01604b48 (*(undefined4 *)GIMG(0x1604b48))
#define DAT_01604b80 (*(undefined4 *)GIMG(0x1604b80))
