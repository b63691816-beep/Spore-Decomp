/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// FUN_009f9b40 @ 0x009f9b40 (SporeApp(V2).c:955973) [code_label, frame]
void FUN_009f9b40(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_009f9c11();
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  iVar1 = (*(int *)((int)param_1 + 0x2e8) - *(int *)((int)param_1 + 0x2e4)) / 700;
  local_10[2] = 0.0;
  local_10[1] = 0.0;
  local_10[0] = 0.0;
  *(undefined4 *)((int)param_1 + 0x1b4) = 0x3f800000;
  local_10[3] = 1.0;
  *(undefined4 *)((int)param_1 + 0x1b0) = DAT_01550a28;
  if (DAT_015509fc != 0) {
    piVar3 = (int *)((int)param_1 + 0x1b8);
    piVar4 = (int *)((int)param_1 + 0x1f8);
    for (uVar2 = iVar1 * 2 + 7U >> 3; 3 < uVar2; uVar2 = uVar2 - 4) {
      if (*piVar4 != *piVar3) goto LAB_009f9c11;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    if (((uVar2 == 0) ||
        (((char)*piVar3 == (char)*piVar4 &&
         ((uVar2 < 2 ||
          ((*(char *)((int)piVar3 + 1) == *(char *)((int)piVar4 + 1) &&
           ((uVar2 < 3 || (*(char *)((int)piVar3 + 2) == *(char *)((int)piVar4 + 2))))))))))) &&
       (*(char *)((int)param_1 + 0x10) != '\0')) {
      FUN_009eab60(ghidra_p2f((void *)(param_1)),local_10);
      goto LAB_009f9c3a;
    }
  }
LAB_009f9c11: ;
  IKCreatureToGoals(ghidra_p2f((void *)(param_1)),local_10);
  memcpy((void *)((int)param_1 + 0x1f8),(void *)((int)param_1 + 0x1b8),iVar1 * 2 + 7U >> 3);
LAB_009f9c3a: ;
  FUN_009f3390(ghidra_p2f((void *)(param_1)),local_10 + 2);
  FUN_009f3af0(param_1,(int)(local_10 + 2));
  *(int *)((int)param_1 + 0x1ac) = *(int *)((int)param_1 + 0x1ac) + 1;
  return;
}
#undef local_10
