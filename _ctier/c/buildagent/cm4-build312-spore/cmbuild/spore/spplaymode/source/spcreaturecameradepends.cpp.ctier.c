/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00628100 @ 0x00628100 (SporeApp(V2).c:286673)
void FUN_00628100(int param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x74) + 0x3c);
  iVar3 = **(int **)(*(int *)(param_1 + 0x74) + 0x17c);
  fVar2 = *(float *)(iVar3 + 0x36c);
  fVar4 = *(float *)(iVar3 + 0x364) * fVar1 * -0.5;
  fVar5 = *(float *)(iVar3 + 0x368) * fVar1 * -0.5;
  *(float *)(param_1 + 0x28) = -fVar4;
  *(float *)(param_1 + 0x2c) = -fVar5;
  *(float *)(param_1 + 0x1c) = fVar4;
  *(float *)(param_1 + 0x30) = fVar2 * fVar1;
  *(float *)(param_1 + 0x20) = fVar5;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}

// FUN_006281c0 @ 0x006281c0 (SporeApp(V2).c:286698)
void FUN_006281c0(int param_1)
{
  *(undefined4 *)(param_1 + 0x1c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x20) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x28) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x24) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x30) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x74) = 0;
  return;
}

// FUN_00628230 @ 0x00628230 (SporeApp(V2).c:286713) [vcall_this]
void FUN_00628230(undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    piVar2 = piVar1;
  }
  piVar2[2] = 0;
  switch(param_1) {
  case 0x6b: ;
  case 0xbb: ;
    piVar2[0xc] = 0x3d7253e;
    break;
  case 0x6d: ;
  case 0xbd: ;
    piVar2[0xc] = 0x3d72548;
    break;
  case 0xbc: ;
    piVar2[0xc] = 0x3d72520;
    break;
  case 0xbe: ;
    piVar2[0xc] = 0x3d7252c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), piVar2[0xc],piVar2,0);
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return;
}
