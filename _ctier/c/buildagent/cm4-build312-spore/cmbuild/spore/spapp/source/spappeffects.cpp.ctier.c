/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007cdcd0 @ 0x007cdcd0 (SporeApp(V2).c:584520) [frame, global_type_by_use, vcall_this]
#undef DAT_01636c20
#undef _DAT_0153d638
#define DAT_01636c20 (*(undefined4 * *)GIMG(0x1636c20))
#define _DAT_0153d638 (*(undefined4 *)GIMG(0x153d638))
void FUN_007cdcd0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  if (DAT_01636e18 != (int *)0x0) {
    cVar2 = (**(code **)(*DAT_01636e18 + 0x24))((void *)(DAT_01636e18), 0xc5e2ea1b,&local_4);
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(local_4);
      _DAT_0153d638 = *puVar3;
    }
    if (((DAT_01636e18 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_01636e18 + 0x24))((void *)(DAT_01636e18), 0x352f7423,&local_4), cVar2 != '\0')) &&
       (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(local_4);
      DAT_0153d63c = *puVar3;
    }
  }
  piVar1 = DAT_01636e18;
  if (DAT_01636e18[0xc] == 0) {
    DAT_01636c20 = DAT_01636e18[0xd];
    return;
  }
  iVar4 = FUN_006237a0(DAT_01636e18[0xc]);
  DAT_01636c20 = piVar1[0xd] + iVar4;
  return;
}
#undef local_4
#undef DAT_01636c20
#undef _DAT_0153d638
#define DAT_01636c20 (*(int *)GIMG(0x1636c20))

// FUN_007cddc0 @ 0x007cddc0 (SporeApp(V2).c:584575)
#undef DAT_01636c20
#undef DAT_01636e18
#define DAT_01636c20 (*(undefined4 * *)GIMG(0x1636c20))
#define DAT_01636e18 (*(undefined4 *)GIMG(0x1636e18))
void FUN_007cddc0(void)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_01636e18;
  if (DAT_01636e18 != 0) {
    if (*(int *)(DAT_01636e18 + 0x30) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006237a0(*(int *)(DAT_01636e18 + 0x30));
    }
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x34) + iVar2);
    if (puVar3 != DAT_01636c20) {
      FUN_007cdcd0(puVar3);
      return;
    }
  }
  return;
}
#undef DAT_01636c20
#undef DAT_01636e18
#define DAT_01636c20 (*(int *)GIMG(0x1636c20))
#define DAT_01636e18 (*(int * *)GIMG(0x1636e18))

// FUN_007cec80 @ 0x007cec80 (SporeApp(V2).c:584723) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_01636e18
#define DAT_01636e18 (*(undefined4 *)GIMG(0x1636e18))
void FUN_007cec80_ghidra(void)
{
  extern uint LAB_007cdff0();
  extern uint LAB_007ce500();
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *extraout_ECX;
  
  FUN_007d4460();
  FUN_007d5ff0();
  InitSplitModelDescriptions();
  FUN_007e12a0();
  FUN_007ef270();
  FUN_007efa10();
  FUN_007edc10();
  FUN_007ee450();
  FUN_00a99150();
  FUN_007d7f40();
  FUN_00aa7fa0(3,&LAB_007cdff0);
  FUN_00aa7fa0(4,&LAB_007ce500);
  piVar3 = (int *)PropertyManager();
  piVar1 = DAT_01636e18;
  if (DAT_01636e18 != (int *)0x0) {
    DAT_01636e18 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0xc6db66f9,0xea5118b1,&DAT_01636e18);
  if (cVar2 != '\0') {
    FUN_007cdcd0(extraout_ECX);
    return;
  }
  return;
}
#undef DAT_01636e18
#define DAT_01636e18 (*(int * *)GIMG(0x1636e18))
