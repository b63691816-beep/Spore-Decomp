/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01156b40 @ 0x01156b40 (SporeApp(V2).c:2127053)
#undef DAT_016e61a8
#undef DAT_016e8174
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
void FUN_01156b40(int param_1, undefined4 param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x5c + DAT_016e8174;
  puVar1 = (undefined4 *)
           FUN_0112c820(DAT_016e61a8,param_3[1],"User Provided Filter State",0x10,(int *)0x0);
  (*(code *)param_3[3])(puVar1,*param_3,param_2);
  *(undefined2 *)(puVar1 + 6) = *(undefined2 *)(param_3 + 2);
  *puVar1 = param_3[4];
  puVar1[1] = param_3[5];
  *(undefined1 *)((int)puVar1 + 0x1a) = 0;
  SFILTER_add((int *)(iVar2 + 0x40),(int)puVar1);
  return;
}
#undef DAT_016e61a8
#undef DAT_016e8174
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))
