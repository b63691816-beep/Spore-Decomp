/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SFILTER_unpackealayer3linit @ 0x01141c30 (SporeApp(V2).c:2113430) [code_label]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void SFILTER_unpackealayer3linit(undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0116bda0();
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_016e8064;
  if (param_2[2] == 2) {
    if (*(char *)((int)param_1 + 0x1a) == '\0') {
      DAT_016e8064 = (undefined4 *)
                     FUN_0112c820(DAT_016e61a8,0x14,"StereoLoopedEALayer3Decode",0x10,(int *)0x0);
      param_1[7] = DAT_016e8064;
      puVar2 = (undefined4 *)deallocate_105160();
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        FUN_01157410(puVar2);
        Reset_5e7e43((int)puVar2);
      }
      *DAT_016e8064 = puVar2;
      Reset_5e7e43((int)puVar2);
      param_1[0xc] = param_2[1];
      uVar1 = param_2[4];
      param_1[10] = uVar1;
      param_1[0xb] = param_2[5];
      FUN_01156d70((void *)*DAT_016e8064,*param_2,0x7fffffff,uVar1);
      puVar2 = DAT_016e8064;
      *(undefined2 *)(DAT_016e8064 + 3) = 0;
      *(undefined2 *)((int)puVar2 + 0xe) = 0;
      puVar2[4] = 1;
      puVar2[1] = 0;
      puVar2[2] = 0;
    }
    else {
      param_1[7] = DAT_016e8064;
      puVar2[4] = 2;
    }
  }
  else {
    DAT_016e8064 = (undefined4 *)
                   FUN_0112c820(DAT_016e61a8,0x14,"LoopEALayer3Decode",0x10,(int *)0x0);
    param_1[7] = DAT_016e8064;
    puVar2 = (undefined4 *)deallocate_105160();
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_01157410(puVar2);
      Reset_5e7e43((int)puVar2);
    }
    *DAT_016e8064 = puVar2;
    Reset_5e7e43((int)puVar2);
    param_1[0xc] = param_2[1];
    uVar1 = param_2[4];
    param_1[10] = uVar1;
    param_1[0xb] = param_2[5];
    FUN_01156d70((void *)*DAT_016e8064,*param_2,0x7fffffff,uVar1);
    *(undefined2 *)(DAT_016e8064 + 3) = 0;
    *(undefined4 *)(param_1[7] + 0x10) = 1;
    *(undefined4 *)(param_1[7] + 4) = 0;
    *(undefined4 *)(param_1[7] + 8) = 0;
  }
  *param_1 = FUN_01141a90;
  param_1[1] = FUN_01141bc0;
  param_2[9] = &LAB_0116bda0;
  param_1[8] = 0;
  param_1[9] = param_2[2];
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
