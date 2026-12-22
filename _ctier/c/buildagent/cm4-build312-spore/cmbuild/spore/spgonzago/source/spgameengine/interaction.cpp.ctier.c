/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00abed40 @ 0x00abed40 (SporeApp(V2).c:1079063) [frame, vcall_this]
void FUN_00abed40(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  if (*(int *)((int)this + 0x24) != 0x3fffffff) {
    do {
      uVar1 = *(uint *)((int)this + 0x24);
      if (0x3ffffffe < uVar1) {
        uVar1 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2) * 0x80 + -0x7f +
                *(int *)((int)this + 0x20);
      }
      (**(code **)(*(int *)this + 0x50))((void *)(this), local_8,(int *)((int)this + 0xc),uVar1);
    } while (*(int *)((int)this + 0x24) != 0x3fffffff);
  }
  (**(code **)(*(int *)this + 0x4c))((void *)(this), param_1);
  return;
}
#undef local_8

// FUN_00abedb0 @ 0x00abedb0 (SporeApp(V2).c:1079085) [frame, vcall_this]
void FUN_00abedb0(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *pvVar2;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = *(int **)(*(int *)(*param_1 + (param_2 >> 7) * 4) + 4 + (param_2 & 0x7f) * 8);
  if (piVar1 != (int *)0x0) {
    local_c = piVar1;
    pvVar2 = (void *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    if (this == pvVar2) {
      piStack_8 = param_1;
      uStack_4 = param_2;
      FUN_00abe950((void *)((int)this + 0x2c),param_2);
      FUN_00b2b5b0((void *)((int)this + 0x4c),(uint *)&local_c);
      (**(code **)(*piVar1 + 0x30))((void *)(piVar1), this);
    }
  }
  return;
}
#undef local_c
#undef piStack_8
#undef uStack_4

// FUN_00abf190 @ 0x00abf190 (SporeApp(V2).c:1079208)
void FUN_00abf190(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01459ac8;
  param_1[1] = &PTR_LAB_01459ab4;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x16]);
  FUN_00abec70(param_1 + 0xb);
  iVar1 = param_1[0xb];
  if (iVar1 != 0) {
    FUN_00f47380(iVar1);
  }
  FUN_00abec00(param_1 + 3);
  iVar1 = param_1[3];
  if (iVar1 != 0) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00abf320 @ 0x00abf320 (SporeApp(V2).c:1079263)
void FUN_00abf320(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01459ac8;
  param_1[1] = &PTR_LAB_01459ab4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0x7f;
  param_1[9] = 0x3fffffff;
  param_1[10] = 0x3fffffff;
  param_1[0x11] = 0x3fffffff;
  param_1[0x12] = 0x3fffffff;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0x7f;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  puVar1 = param_1 + 0x14;
  param_1[0x17] = 0;
  *puVar1 = puVar1;
  param_1[0x15] = puVar1;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 1;
  return;
}

// FUN_00abf6a0 @ 0x00abf6a0 (SporeApp(V2).c:1079480) [regvars, vcall_this]
undefined4 FUN_00abf6a0(void *this, int *param_1)
{
  int *piVar1;
  uint in_EAX;
  undefined4 uVar2;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))((void *)(param_1));
    FUN_00abf3c0((void *)((int)this + 0xc),(int *)&param_1);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
