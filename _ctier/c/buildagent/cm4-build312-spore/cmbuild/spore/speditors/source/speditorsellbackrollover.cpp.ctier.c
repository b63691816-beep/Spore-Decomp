/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005cc5a0 @ 0x005cc5a0 (SporeApp(V2).c:226747) [ci_lift, regvars, vcall_this]
uint FUN_005cc5a0_ghidra(int param_1)
{
  void *this;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined2 unaff_retaddr;
  
  piVar2 = (int *)FUN_00828250(param_1);
  cVar1 = (char)piVar2;
  if (cVar1 != '\0') {
    this = (void *)(param_1 + 0xc);
    piVar3 = cSPUILayout_FindWindowByID(this,0,'\x01');
    *(int **)(param_1 + 0x80) = piVar3;
    piVar2 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0xffffff);
      piVar2 = cSPUILayout_FindWindowByID(this,0x125f2c4f,'\x01');
      *(int **)(param_1 + 0x84) = piVar2;
      piVar2 = cSPUILayout_FindWindowByID(this,0x325f2c75,'\x01');
      *(int **)(param_1 + 0x88) = piVar2;
      piVar2 = cSPUILayout_FindWindowByID(this,0x70524f6b,'\x01');
      *(int **)(param_1 + 0x94) = piVar2;
      piVar2 = cSPUILayout_FindWindowByID(this,-0x4da0d207,'\x01');
      *(int **)(param_1 + 0x98) = piVar2;
      piVar2 = cSPUILayout_FindWindowByID(this,0x23288a3,'\x01');
      *(int **)(param_1 + 0x8c) = piVar2;
      piVar2 = cSPUILayout_FindWindowByID(this,-0x6da0d23c,'\x01');
      *(int **)(param_1 + 0x90) = piVar2;
      *(undefined2 *)(param_1 + 0x9c) = unaff_retaddr;
    }
    *(undefined1 *)(param_1 + 0x9e) = 0;
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),cVar1);
}

// FUN_005cc680 @ 0x005cc680 (SporeApp(V2).c:226786)
void FUN_005cc680(int param_1)
{
  *(undefined1 *)(param_1 + 0x9e) = 1;
  FUN_00828be0(param_1);
  return;
}

// FUN_005cc690 @ 0x005cc690 (SporeApp(V2).c:226796) [vcall_this]
void FUN_005cc690(int param_1)
{
  if ((*(char *)(param_1 + 0x9e) == '\0') && (*(int *)(param_1 + 0x80) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x7c))((void *)(*(int *)(param_1 + 0x80)), 1,0);
  }
  return;
}

// FUN_005cc750 @ 0x005cc750 (SporeApp(V2).c:226834) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
void FUN_005cc750_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x90);
  undefined4 stack0xffffff38;
  undefined4 stack0xffffff3c;
  undefined4 stack0xffffff40;
  int *piVar1;
  int iVar2;
  float unaff_EDI;
#define auStack_90 GHIDRA_FARR(uint, [10], 0x90)
#define awStack_68 GHIDRA_FARR(wchar_t, [24], 0x68)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
  
  *(int *)((int)this + 0xa0) = param_2;
  if (*(char *)((int)this + 0x9e) != '\0') {
    (**(code **)(*(int *)this + 0x28))((void *)(this));
  }
  if ((((*(int *)((int)this + 0x80) != 0) && (*(int *)((int)this + 0x88) != 0)) &&
      (*(int *)((int)this + 0x84) != 0)) &&
     (((*(int *)((int)this + 0x8c) != 0 && (*(int *)((int)this + 0x90) != 0)) &&
      ((*(int **)((int)this + 0x94) != (int *)0x0 && (*(int *)((int)this + 0x98) != 0)))))) {
    (**(code **)(**(int **)((int)this + 0x94) + 0x80))((void *)(*(int *)((int)this + 0x94)));
    (**(code **)(**(int **)((int)this + 0x98) + 0x80))((void *)(*(int *)((int)this + 0x98)));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x94));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x98));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x94));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x98));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    auStack_90[0] = (uint)*(ushort *)((int)this + 0x9c);
    FUN_008822e0((double)*(int *)((int)this + 0xa0),awStack_68,0x28,((int)GIMG(0x13ec5a0)),(int *)auStack_90);
    (**(code **)(**(int **)((int)this + 0x8c) + 0x80))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x90) + 0x80))((void *)(*(int *)((int)this + 0x90)));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x8c));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x90));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    (**(code **)(**(int **)((int)this + 0x94) + 0x38))((void *)(*(int *)((int)this + 0x94)));
    (**(code **)(**(int **)((int)this + 0x8c) + 0x38))((void *)(*(int *)((int)this + 0x8c)));
    iVar2 = (**(code **)(**(int **)((int)this + 0x94) + 0x34))((void *)(*(int *)((int)this + 0x94)));
    auStack_90[0] = *(uint *)(iVar2 + 8);
    (**(code **)(**(int **)((int)this + 0x8c) + 100))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x90) + 100))((void *)(*(int *)((int)this + 0x90)), unaff_EDI + 9.0,0x40e00000);
    (**(code **)(**(int **)((int)this + 0x80) + 0x34))((void *)(*(int *)((int)this + 0x80)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x34))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x8c) + 0x34))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x60))((void *)(*(int *)((int)this + 0x84)), &stack0xffffff40);
    (**(code **)(**(int **)((int)this + 0x88) + 0x60))((void *)(*(int *)((int)this + 0x88)), &stack0xffffff3c);
    (**(code **)(**(int **)((int)this + 0x80) + 0x60))((void *)(*(int *)((int)this + 0x80)), &stack0xffffff38);
    (**(code **)(**(int **)((int)this + 0x84) + 0x38))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x88) + 0x38))((void *)(*(int *)((int)this + 0x88)));
    (**(code **)(**(int **)((int)this + 0x8c) + 0x5c))
              ((void *)(*(int *)((int)this + 0x8c)), (-(uint)((uStack_38 & 0xff) != 0) & 0xffff) - 0x10000);
    (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,uStack_38);
    (**(code **)(**(int **)((int)this + 0x88) + 0x7c))((void *)(*(int *)((int)this + 0x88)), 1,(char)uStack_38 == '\0');
    (**(code **)(**(int **)((int)this + 0x94) + 0x90))((void *)(*(int *)((int)this + 0x94)));
    (**(code **)(**(int **)((int)this + 0x98) + 0x90))((void *)(*(int *)((int)this + 0x98)));
    (**(code **)(**(int **)((int)this + 0x8c) + 0x90))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x90) + 0x90))((void *)(*(int *)((int)this + 0x90)));
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,1);
  }
  return;
}
#undef auStack_90
#undef awStack_68
#undef uStack_38
