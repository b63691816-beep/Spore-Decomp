/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SFILTER_unpackealayer3init @ 0x01141f90 (SporeApp(V2).c:2113603) [code_label]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void SFILTER_unpackealayer3init(undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01141f10();
  undefined4 *puVar1;
  
  puVar1 = DAT_016e8068;
  if (param_2[2] == 2) {
    if (*(char *)((int)param_1 + 0x1a) != '\0') {
      param_1[7] = DAT_016e8068;
      *(undefined1 *)((int)puVar1 + 0x19) = 2;
      goto LAB_011420cd;
    }
    DAT_016e8068 = (undefined4 *)
                   FUN_0112c820(DAT_016e61a8,0x1c,"StereoEaLayer3Decode",0x10,(int *)0x0);
    param_1[7] = DAT_016e8068;
    puVar1 = (undefined4 *)deallocate_105160();
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_01157410(puVar1);
      Reset_5e7e43((int)puVar1);
    }
    *DAT_016e8068 = puVar1;
    Reset_5e7e43((int)puVar1);
    FUN_01156d70((void *)*DAT_016e8068,*param_2,0x7fffffff,param_2[3]);
    *(undefined2 *)(param_1[7] + 0xc) = 0;
    *(undefined2 *)(param_1[7] + 0xe) = 0;
  }
  else {
    DAT_016e8068 = (undefined4 *)
                   FUN_0112c820(DAT_016e61a8,0x1c,"MonoEaLayer3Decode",0x10,(int *)0x0);
    param_1[7] = DAT_016e8068;
    puVar1 = (undefined4 *)deallocate_105160();
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_01157410(puVar1);
      Reset_5e7e43((int)puVar1);
    }
    *DAT_016e8068 = puVar1;
    Reset_5e7e43((int)puVar1);
    FUN_01156d70((void *)*DAT_016e8068,*param_2,0x7fffffff,param_2[3]);
    *(undefined2 *)(DAT_016e8068 + 3) = 0;
  }
  *(undefined1 *)(param_1[7] + 0x19) = 1;
  *(undefined4 *)(param_1[7] + 4) = 0;
  *(undefined4 *)(param_1[7] + 8) = 0;
LAB_011420cd: ;
  *param_1 = FUN_01141dd0;
  param_1[1] = FUN_01141f20;
  param_2[9] = &LAB_01141f10;
  *(undefined4 *)(param_1[7] + 0x14) = param_2[3];
  *(undefined4 *)(param_1[7] + 0x10) = 0;
  *(undefined1 *)(param_1[7] + 0x18) = *(undefined1 *)(param_2 + 2);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
