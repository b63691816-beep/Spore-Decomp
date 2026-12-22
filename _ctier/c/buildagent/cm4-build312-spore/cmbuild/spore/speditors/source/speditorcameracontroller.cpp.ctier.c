/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005a2370 @ 0x005a2370 (SporeApp(V2).c:203505) [ci_lift, regvars, vcall_this]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_005a2370_ghidra(int param_1)
{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  float unaff_ESI;
  
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)), 0x6fda2e1c);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0x6fda2e1c);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 == 0xd) || (unaff_ESI = DAT_015d1168, sVar1 == 0x10)) {
      if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
        unaff_ESI = *(float *)(-(uint)(sVar1 != 0) & (uint)puVar3);
      }
      else {
        unaff_ESI = *(float *)*puVar3;
      }
    }
  }
  *(float *)(param_1 + 0x3c) = -unaff_ESI * 0.85 + unaff_ESI;
  return;
}
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_005a2400 @ 0x005a2400 (SporeApp(V2).c:203532) [vcall_this]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_005a2400(int param_1)
{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)), 0x6fda2e1c);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0x6fda2e1c);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
        puVar3 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
      }
      else {
        puVar3 = (undefined4 *)*puVar3;
      }
    }
    else {
      puVar3 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x3c) = *puVar3;
  }
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)), 0x8fda2e23);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0x8fda2e23);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 != 0xd) && (sVar1 != 0x10)) {
      *(undefined4 *)(param_1 + 0x40) = DAT_015d1168;
      return;
    }
    if ((*(byte *)(puVar3 + 4) & 0x30) != 0) {
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)*puVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
  }
  return;
}
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_005a24c0 @ 0x005a24c0 (SporeApp(V2).c:203575) [vcall_this]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_005a24c0(int param_1)
{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  uint *puVar4;
  
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)), 0x6fda2e1c);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0x6fda2e1c);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
        puVar4 = (uint *)(-(uint)(sVar1 != 0) & (uint)puVar3);
      }
      else {
        puVar4 = (uint *)*puVar3;
      }
    }
    else {
      puVar4 = &DAT_015d1168;
    }
    *(uint *)(param_1 + 0x3c) = *puVar4 ^ 0x80000000;
  }
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)), 0x8fda2e23);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0x8fda2e23);
    sVar1 = *(short *)((int)puVar3 + 0x12);
    if ((sVar1 != 0xd) && (sVar1 != 0x10)) {
      *(undefined4 *)(param_1 + 0x40) = DAT_015d1168;
      return;
    }
    if ((*(byte *)(puVar3 + 4) & 0x30) != 0) {
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)*puVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
  }
  return;
}
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))
