/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007d9460 @ 0x007d9460 (SporeApp(V2).c:592090) [ci_lift, frame, vcall_this]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_007d9460_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 uVar1;
  float fVar2;
  short sVar3;
  char cVar4;
  undefined4 *puVar5;
  float *pfVar6;
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0xc7c4f8;
  puStack_18 = (undefined *)0x7d9475;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 != '\0') {
    puStack_18 = (undefined *)0xc7c4f8;
    puStack_1c = (undefined *)0x7d948f;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x28) = *puVar5;
  }
  puStack_18 = &DAT_015e688f;
  puStack_1c = (undefined *)0x7d94cb;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  else {
    puStack_1c = &DAT_015e688f;
    uStack_20 = 0x7d94de;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (uVar1 = DAT_015d1168, sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        uVar1 = *(undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        uVar1 = *(undefined4 *)*puVar5;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  puStack_1c = (undefined *)0xc7c4fa;
  uStack_20 = 0x7d9523;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 != '\0') {
    uStack_20 = 0xc7c4fa;
    uStack_24 = 0x7d9536;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x30) = *puVar5;
  }
  uStack_20 = 0xc7c4f9;
  uStack_24 = 0x7d9572;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 != '\0') {
    uStack_24 = 0xc7c4f9;
    uStack_28 = 0x7d9585;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x38) = *puVar5;
  }
  uStack_24 = 0xc7c4fb;
  uStack_28 = 0x7d95c1;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 != '\0') {
    uStack_28 = 0xc7c4fb;
    uStack_2c = 0x7d95d4;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    uVar1 = *puVar5;
    *(undefined4 *)(param_1 + 0xd4) = uVar1;
    *(undefined4 *)(param_1 + 0xe0) = uVar1;
  }
  uStack_28 = 0xc7c4fc;
  uStack_2c = 0x7d961f;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 != '\0') {
    uStack_2c = 0xc7c4fc;
    puStack_30 = (undefined4 *)0x7d9632;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = (float *)&DAT_015d1168;
    }
    fVar2 = *pfVar6;
    *(float *)(param_1 + 0x58) = fVar2 * 0.017453292;
    *(float *)(param_1 + 0x5c) = fVar2 * 0.017453292;
  }
  uStack_2c = 0xc7c4fd;
  puStack_30 = (undefined4 *)0x7d967f;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 != '\0') {
    puStack_30 = (undefined4 *)0xc7c4fd;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = (float *)&DAT_015d1168;
    }
    fVar2 = *pfVar6;
    *(float *)(param_1 + 0x48) = fVar2 * 0.017453292;
    *(float *)(param_1 + 0x4c) = fVar2 * 0.017453292;
  }
  puStack_30 = (undefined4 *)0x6fda2e1c;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)), 0x6fda2e1c);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    uVar1 = *puVar5;
    *(undefined4 *)(param_1 + 0xcc) = uVar1;
    *(undefined4 *)(param_1 + 0xd8) = uVar1;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)), 0x8fda2e23);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)), 0x8fda2e23);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0xd0) = *puVar5;
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xcc);
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)), 0xfe243b);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)), 0xfe243b);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = (float *)&DAT_015d1168;
    }
    *(float *)(param_1 + 0x114) = *pfVar6 * 0.017453292;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)), 0xfe243f);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)), 0xfe243f);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = (float *)&DAT_015d1168;
    }
    *(float *)(param_1 + 0x118) = *pfVar6 * 0.017453292;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0x1102b20,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x11c) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0x1102b2f,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x120) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0xfe23b2,&puStack_30), cVar4 != '\0'
      )) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x10c) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0xfe2437,&puStack_30), cVar4 != '\0'
      )) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x110) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), &DAT_015e0f54,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_30);
    *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), &DAT_015e6baa,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x34) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), &DAT_015e84cd,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_30);
    *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0xdfb41e3f,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_30);
    *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)puVar5;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)), 0x44c6220);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)), 0x44c6220);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 != 0xd) && (sVar3 != 0x10)) {
      *(undefined4 *)(param_1 + 0xbc) = DAT_015d1168;
      return;
    }
    if ((*(byte *)(puVar5 + 4) & 0x30) != 0) {
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)*puVar5;
      return;
    }
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
  }
  return;
}
#undef puStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef puStack_1c
#undef puStack_18
#undef uStack_14
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_007d9fb0 @ 0x007d9fb0 (SporeApp(V2).c:592447) [code_label, partial_var, regvars, vcall_this]
undefined4 * FUN_007d9fb0(void *this, undefined4 *param_1)
{
  extern uint LAB_0121607e();
  uint uVar1;
  undefined4 uVar2;
  void *pvStack_1c;
  undefined1 *puStack_18;
  undefined1 local_14;
  undefined3 uStack_13;
  
  puStack_18 = &LAB_0121607e;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_014128a8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01412894;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01412890;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 0;
  *(undefined1 *)((int)this + 0x12) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  local_14 = 1;
  uStack_13 = 0;
  *(undefined4 **)((int)this + 0x24) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x30) = 0x3f800000;
  *(undefined4 *)((int)this + 0x34) = 0x3f800000;
  *(undefined4 *)((int)this + 0x38) = 0x3f800000;
  local_14 = CONCAT31(uStack_13,2);
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined1 *)((int)this + 0x44) = 1;
  FUN_0041cb40((void *)((int)this + 0x78),&DAT_01637eb8);
  *(undefined4 *)((int)this + 0x10c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x110) = 0x461c4000;
  uVar1 = DAT_0153e5bc;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(uint *)((int)this + 0x118) = uVar1;
  *(uint *)((int)this + 0x114) = uVar1 ^ 0x80000000;
  *(undefined4 *)((int)this + 0x11c) = 0xbf800000;
  *(undefined4 *)((int)this + 0x120) = 0xbf800000;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x54) = 0x3a83126f;
  *(undefined4 *)((int)this + 0x50) = 0x14;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 100) = 0x3a83126f;
  *(undefined4 *)((int)this + 0x60) = 0x14;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x74) = 0x3a83126f;
  *(undefined4 *)((int)this + 0xc0) = 0xbf800000;
  *(undefined4 *)((int)this + 0xbc) = 0xbf800000;
  *(undefined4 *)((int)this + 0x70) = 0x14;
  *(undefined4 *)((int)this + 200) = 0x3a83126f;
  *(undefined4 *)((int)this + 0xc4) = 0x14;
  *(undefined4 *)((int)this + 0x9c) = DAT_01637d78;
  *(undefined4 *)((int)this + 0xa0) = DAT_01637d7c;
  *(undefined4 *)((int)this + 0xa4) = DAT_01637d80;
  *(undefined4 *)((int)this + 0xa8) = DAT_01637d78;
  *(undefined4 *)((int)this + 0xac) = DAT_01637d7c;
  uVar2 = DAT_01637d80;
  *(undefined4 *)((int)this + 0xb8) = 0x3c23d70a;
  *(undefined4 *)((int)this + 0xb0) = uVar2;
  *(undefined4 *)((int)this + 0xb4) = 0x14;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0x41200000;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0x3c23d70a;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0x41200000;
  *(undefined4 *)((int)this + 0xe4) = 0x14;
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_007d9460((int)this);
  }
  ExceptionList = pvStack_1c;
  return this;
}

// FUN_007da790 @ 0x007da790 (SporeApp(V2).c:592689) [code_label, regvars]
undefined4 * FUN_007da790(undefined4 *param_1)
{
  extern uint LAB_01216cda();
  void *this;
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x124,&DAT_013ebc58,0);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_007d9fb0(this,param_1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}
