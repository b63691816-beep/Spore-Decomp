/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005d87b0 @ 0x005d87b0 (SporeApp(V2).c:233929)
bool FUN_005d87b0(double param_1_, float *param_2, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  bool bVar3;
  float10 fVar4;
  float fVar5;
  
  fVar2 = param_1;
  param_1 = (*(float *)((int)param_1 + 0x14) - *(float *)((int)param_1 + 0x10)) /
            *(float *)((int)param_1 + 0x14);
  bVar3 = 1.0 <= param_1;
  if (bVar3) {
    param_1 = 1.0;
  }
  switch(*(undefined4 *)((int)fVar2 + 4)) {
  default: ;
    *param_2 = (*(float *)((int)fVar2 + 0xc) - *(float *)((int)fVar2 + 8)) * param_1 +
               *(float *)((int)fVar2 + 8);
    return bVar3;
  case 2: ;
    fVar1 = *(float *)((int)fVar2 + 0xc);
    fVar5 = (fVar1 - param_3) + *(float *)((int)fVar2 + 0x18) * 0.9;
    *(float *)((int)fVar2 + 0x18) = fVar5;
    *param_2 = fVar5 * param_4 + param_3;
    return ABS(param_3 - fVar1) <= 0.005;
  case 3: ;
    fVar4 = (float10)fsin((float10)*(float *)((int)fVar2 + 0x1c) * (float10)param_1);
    *param_2 = (float)(((float10)*(float *)((int)fVar2 + 0xc) - (float10)*(float *)((int)fVar2 + 8))
                       * fVar4 * (float10)*(float *)((int)fVar2 + 0x20) +
                      (float10)*(float *)((int)fVar2 + 8));
    return bVar3;
  }
}

// FUN_005d8b20 @ 0x005d8b20 (SporeApp(V2).c:233967) [regvars]
undefined4 FUN_005d8b20(int param_1)
{
  int *in_EAX;
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0xc);
  while (piVar2 != (int *)(param_1 + 8)) {
    iVar1 = piVar2[6] - piVar2[5];
    while (iVar1 >> 2 != 0) {
      FUN_00f47380(*(int *)(piVar2[6] + -4));
      piVar2[6] = piVar2[6] + -4;
      iVar1 = piVar2[6] - piVar2[5];
    }
    piVar2 = eastl_RBTreeIncrement(piVar2);
    in_EAX = piVar2;
  }
  piVar2 = *(int **)(param_1 + 0x28);
  while (piVar2 != (int *)(param_1 + 0x24)) {
    iVar1 = piVar2[6] - piVar2[5];
    while (iVar1 >> 2 != 0) {
      FUN_00f47380(*(int *)(piVar2[6] + -4));
      piVar2[6] = piVar2[6] + -4;
      iVar1 = piVar2[6] - piVar2[5];
    }
    piVar2 = eastl_RBTreeIncrement(piVar2);
    in_EAX = piVar2;
  }
  piVar2 = *(int **)(param_1 + 0x7c);
  while (piVar2 != (int *)(param_1 + 0x78)) {
    iVar1 = piVar2[6] - piVar2[5];
    while (iVar1 >> 2 != 0) {
      FUN_00f47380(*(int *)(piVar2[6] + -4));
      piVar2[6] = piVar2[6] + -4;
      iVar1 = piVar2[6] - piVar2[5];
    }
    piVar2 = eastl_RBTreeIncrement(piVar2);
    in_EAX = piVar2;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_005d8c20 @ 0x005d8c20 (SporeApp(V2).c:234012) [ci_lift, regvars, stackref]
void FUN_005d8c20_ghidra(int param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 stack0x00000010;
  undefined4 stack0x00000048;
  float10 fVar1;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_00537dc0((void *)(param_1 + 0x38),(ushort *)&stack0x00000010);
  FUN_00537dc0((void *)(param_1 + 0x38),(ushort *)&stack0x00000048);
  *(undefined4 *)(param_1 + 0xa8) = in_stack_00000080;
  *(undefined4 *)(param_1 + 0xac) = in_stack_00000080;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0x3f8ccccd;
  fVar1 = (float10)ghidra_CIasin();
  *(float *)(param_1 + 0xb4) = (float)((float10)DAT_01518e98 - fVar1);
  *(undefined4 *)(param_1 + 0xbc) = in_stack_00000084;
  return;
}

// FUN_005d97d0 @ 0x005d97d0 (SporeApp(V2).c:234637)
undefined4 FUN_005d97d0(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xb8,"Editor",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_005d96d0(puVar1);
    return uVar2;
  }
  return 0;
}

// FUN_005d9c80 @ 0x005d9c80 (SporeApp(V2).c:234937) [code_label]
undefined4 * FUN_005d9c80(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005d9cd5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005d9cd5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005d9cd5: ;
  FUN_005d9a50(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005db390 @ 0x005db390 (SporeApp(V2).c:235288) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005db390_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xb0);
  undefined4 stack0x00000008;
  undefined4 stack0x00000030;
  undefined4 stack0x00000054;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iStack00000054;
  undefined4 in_stack_00000058;
#define local_ac GHIDRA_FARR(undefined1, [28], 0xac)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_74 GHIDRA_FARR(undefined1, [16], 0x74)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_24 GHIDRA_FARR(int, [9], 0x24)
  
  uStack_64 = 0x5db3b0;
  iVar1 = DoAllocateBuckets_e68c90(0xd4,"Editor",0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005d8cc0(iVar1);
  }
  FUN_0041cb40(local_24,&DAT_015ef16c);
  piVar4 = param_1 + 0x18;
  piVar2 = local_24;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar2 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar2 = piVar2 + 1;
  }
  uStack_90 = 0x5db4a6;
  FUN_0041cb40(local_74,(undefined4 *)&stack0x00000030);
  FUN_0041cb40(local_ac,local_24);
  FUN_005d8c20(iVar1,0xd,in_stack_00000058);
  FUN_00453f20((void *)(iVar1 + 0xc0),(int *)&stack0x00000008);
  iStack00000054 = iVar1;
  piVar2 = FUN_005dae60((void *)((int)this + 4),(uint *)&param_1);
  piVar4 = (int *)piVar2[1];
  if (piVar4 < (int *)piVar2[2]) {
    piVar2[1] = (int)(piVar4 + 1);
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar1;
    }
  }
  else {
    FUN_00630b30(piVar2,piVar4,&stack0x00000054);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))((void *)(param_1));
  }
  FUN_00453eb0((int *)&stack0x00000008);
  return;
}
#undef local_ac
#undef uStack_90
#undef local_74
#undef uStack_64
#undef local_24
