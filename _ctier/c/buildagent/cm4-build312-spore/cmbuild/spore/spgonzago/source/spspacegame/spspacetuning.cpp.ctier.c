/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_010407c0 @ 0x010407c0 (SporeApp(V2).c:1950189)
undefined ** FUN_010407c0(void)
{
  return &PTR_PTR_015b8450;
}

// FUN_01040950 @ 0x01040950 (SporeApp(V2).c:1950315) [ci_lift, vcall_unknown_this]
void FUN_01040950_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01499c9c;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    param_1[1] = 0;
    FUN_00571db0(piVar1,param_1[2],param_1[3],param_1[4],param_1[5]);
  }
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_010409b0 @ 0x010409b0 (SporeApp(V2).c:1950338) [ci_lift, frame, regvars, vcall_this]
void FUN_010409b0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EBP;
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar1 = param_1 + 6;
  puStack_4 = param_1;
  if (param_1[6] == 0) {
    piVar4 = (int *)PropertyManager();
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x86017d53,0x2ae0c7e,piVar1);
  }
  piVar2 = param_1 + 7;
  if (param_1[7] == 0) {
    piVar5 = (int *)PropertyManager();
    piVar4 = (int *)*piVar2;
    if (piVar4 != (int *)0x0) {
      *piVar2 = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x5c770db7,piVar2);
  }
  if ((int *)*piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar2 + 0x24))((void *)(*piVar2), 0x1d37a06,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[8] = *puVar6;
    }
  }
  if ((int *)*piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar2 + 0x24))((void *)(*piVar2), 0x1d37a0c,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[9] = *puVar6;
    }
  }
  if ((int *)*piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar2 + 0x24))((void *)(*piVar2), 0x1d37be0,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[10] = *puVar6;
    }
  }
  if ((int *)*piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar2 + 0x24))((void *)(*piVar2), 0x1d379fa,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0xb] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x5b7e4f5,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0xc] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x5b7e516,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0xd] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x2fc233b,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0xe] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4233ced,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0xf] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x2fc2520,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x10] = *puVar6;
    }
  }
  param_1[0x14] = param_1[9];
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a06f8,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x14] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a06fa,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x15] = *puVar6;
    }
  }
  param_1[0x16] = 0x40400000;
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x65266c0,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x16] = *puVar6;
    }
  }
  param_1[0x17] = 0;
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x65266cd,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x17] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x295c001,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x18] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x295c002,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x19] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x295c003,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x1a] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05e5,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x1b] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05e6,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x1c] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05f5,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 9)) {
      puVar6 = FUN_0041e990(puStack_4);
      param_1[0x1e] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05f6,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 9)) {
      puVar6 = FUN_0041e990(puStack_4);
      param_1[0x1f] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05f7,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 9)) {
      puVar6 = FUN_0041e990(puStack_4);
      param_1[0x20] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x594a718,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 9)) {
      puVar6 = FUN_0041e990(puStack_4);
      param_1[0x24] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x594a71c,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 9)) {
      puVar6 = FUN_0041e990(puStack_4);
      param_1[0x25] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x595d661,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x26] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05f8,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x21] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05f9,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x22] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05fa,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x23] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4d80588,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x11] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4d8076d,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x12] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4d805be,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 1)) {
      puVar6 = FUN_0041e920(puStack_4);
      *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4d805bf,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x1d] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x580dfe7,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(unaff_EBP);
      param_1[0x27] = *puVar6;
    }
  }
  return;
}
#undef puStack_4

// FUN_01041090 @ 0x01041090 (SporeApp(V2).c:1950615) [vcall_this]
void FUN_01041090(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)SP_MessageServer();
  param_1[1] = piVar1;
  param_1[2] = param_1;
  param_1[3] = &DAT_01499c98;
  param_1[4] = 1;
  param_1[5] = 0;
  if ((piVar1 != (int *)0x0) && (param_1 != (undefined4 *)0x0)) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0xf62def);
  }
  FUN_010409b0(param_1);
  return;
}
