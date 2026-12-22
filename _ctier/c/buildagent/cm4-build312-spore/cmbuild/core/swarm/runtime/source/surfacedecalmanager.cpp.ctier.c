/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a810a0 @ 0x00a810a0 (SporeApp(V2).c:1046655) [frame]
int FUN_00a810a0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  sym_1_find_456420(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = 0;
    FUN_00a80c00(this,local_1c,&local_10);
  }
  return local_1c[0] + 8;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00a81110 @ 0x00a81110 (SporeApp(V2).c:1046675) [frame, vcall_this]
int * FUN_00a81110(void *this, undefined4 param_1, uint *param_2, ushort *param_3, int param_4)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xa4,"Swarm/SurfaceDecals",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00a80920(puVar2);
  }
  *piVar3 = *(int *)((int)this + 0xac);
  piVar3[1] = (int)this + 0xac;
  *(int **)((int)this + 0xac) = piVar3;
  *(int **)(*piVar3 + 4) = piVar3;
  local_24 = piVar3;
  sym_1_find_456420((void *)((int)this + 0x84),local_20,param_2);
  if (local_20[0] == *(int *)(*(int *)((int)this + 0x88) + *(int *)((int)this + 0x8c) * 4)) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Swarm/SurfaceDecals",0);
    if (puVar2 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00a80ac0(puVar2);
    }
    piVar5 = (int *)(iVar4 + 4);
    *piVar5 = *(int *)((int)this + 0xa4);
    *(int **)(iVar4 + 8) = (int *)((int)this + 0xa4);
    *(int *)((int)this + 0xa4) = (int)piVar5;
    *(int **)(*piVar5 + 4) = piVar5;
    piVar5 = (int *)FUN_00a810a0((void *)((int)this + 0x84),param_2);
    *piVar5 = iVar4;
    piVar3[0x26] = iVar4;
  }
  else {
    piVar3[0x26] = *(int *)(local_20[0] + 8);
  }
  if ((*(int **)((int)this + 0x14) != (int *)0x0) &&
     (iVar4 = piVar3[0x26], *(int *)(iVar4 + 0xc) < 0)) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x14) + 0x18))((void *)(*(int *)((int)this + 0x14)), iVar4,param_2,iVar4 + 0xc);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)((int)this + 0x14) + 0x24))((void *)(*(int *)((int)this + 0x14)), *(undefined4 *)(piVar3[0x26] + 0xc),1);
      local_20[0] = -0x40800000;
      local_20[1] = 0xbf800000;
      local_20[2] = 0xbf800000;
      local_20[3] = 0x3f800000;
      local_20[4] = 0x3f800000;
      local_20[5] = 0x3f800000;
      (**(code **)(**(int **)((int)this + 0x14) + 0x20))
                ((void *)(*(int *)((int)this + 0x14)), *(undefined4 *)(piVar3[0x26] + 0xc),local_20,0);
      (**(code **)(**(int **)((int)this + 0x14) + 0x10))((void *)(*(int *)((int)this + 0x14)), 0,piVar3[0x26] + 0x10);
    }
  }
  iVar4 = piVar3[0x26];
  puVar2 = *(undefined4 **)(iVar4 + 0x18);
  if (puVar2 < *(undefined4 **)(iVar4 + 0x1c)) {
    *(undefined4 **)(iVar4 + 0x18) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = piVar3;
    }
  }
  else {
    SP_SimpleVector_DoInsertValue((void *)(iVar4 + 0x14),puVar2,&local_24);
    piVar3 = local_24;
  }
  piVar5 = piVar3 + 2;
  FUN_00537dc0(piVar5,param_3);
  piVar3[0x14] = param_4;
  *(undefined2 *)(piVar3 + 0x28) = 0xffff;
  piVar3[0x1c] = param_2[4];
  (**(code **)(*(int *)this + 0x14))((void *)(this), piVar5);
  return piVar5;
}
#undef local_24
#undef local_20
