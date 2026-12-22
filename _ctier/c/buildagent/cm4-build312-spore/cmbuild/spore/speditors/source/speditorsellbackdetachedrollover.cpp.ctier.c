/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005cbfd0 @ 0x005cbfd0 (SporeApp(V2).c:226593) [ci_lift, regvars, vcall_this]
uint FUN_005cbfd0_ghidra(int param_1)
{
  char cVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  undefined2 unaff_retaddr;
  
  uVar2 = FUN_00828250(param_1);
  cVar1 = (char)uVar2;
  if (cVar1 != '\0') {
    pvVar4 = (void *)(param_1 + 0xc);
    piVar3 = cSPUILayout_FindWindowByID(pvVar4,0,'\x01');
    *(int **)(param_1 + 0x78) = piVar3;
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0xffffff);
      piVar3 = cSPUILayout_FindWindowByID(pvVar4,0x125f2c4f,'\x01');
      *(int **)(param_1 + 0x7c) = piVar3;
      piVar3 = cSPUILayout_FindWindowByID(pvVar4,0x325f2c75,'\x01');
      *(int **)(param_1 + 0x80) = piVar3;
      piVar3 = cSPUILayout_FindWindowByID(pvVar4,0x70524f6b,'\x01');
      *(int **)(param_1 + 0x8c) = piVar3;
      piVar3 = cSPUILayout_FindWindowByID(pvVar4,-0x4da0d207,'\x01');
      *(int **)(param_1 + 0x90) = piVar3;
      piVar3 = cSPUILayout_FindWindowByID(pvVar4,0x23288a3,'\x01');
      *(int **)(param_1 + 0x84) = piVar3;
      piVar3 = cSPUILayout_FindWindowByID(pvVar4,-0x6da0d23c,'\x01');
      *(undefined2 *)(param_1 + 0x94) = unaff_retaddr;
      *(int **)(param_1 + 0x88) = piVar3;
      uVar2 = (**(code **)(**(int **)(param_1 + 0x78) + 0x10))((void *)(*(int *)(param_1 + 0x78)));
      if (uVar2 == 0) {
        uVar2 = 0x5b598fa;
        pvVar4 = (void *)thunk_FUN_0080fee0();
        piVar3 = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar4,uVar2);
        uVar2 = (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), *(undefined4 *)(param_1 + 0x78));
      }
    }
    *(undefined1 *)(param_1 + 0x96) = 0;
  }
  return CONCAT31((int3)(uVar2 >> 8),cVar1);
}

// FUN_005cc0e0 @ 0x005cc0e0 (SporeApp(V2).c:226639) [vcall_this]
void FUN_005cc0e0(int param_1)
{
  if ((*(char *)(param_1 + 0x96) == '\0') && (*(int *)(param_1 + 0x78) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x78) + 0x7c))((void *)(*(int *)(param_1 + 0x78)), 1,0);
  }
  return;
}

// FUN_005cc120 @ 0x005cc120 (SporeApp(V2).c:226665) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
void FUN_005cc120_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x90);
  undefined4 stack0xffffff40;
  undefined4 stack0xffffff44;
  undefined4 stack0xffffff48;
  int *piVar1;
  int iVar2;
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define auStack_88 GHIDRA_FARR(uint, [10], 0x88)
#define awStack_60 GHIDRA_FARR(wchar_t, [24], 0x60)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
  
  *(int *)((int)this + 0x98) = param_2;
  if (*(char *)((int)this + 0x96) != '\0') {
    (**(code **)(*(int *)this + 0x28))((void *)(this));
  }
  if ((((*(int *)((int)this + 0x78) != 0) && (*(int *)((int)this + 0x80) != 0)) &&
      (*(int *)((int)this + 0x7c) != 0)) &&
     (((*(int *)((int)this + 0x84) != 0 && (*(int *)((int)this + 0x88) != 0)) &&
      ((*(int **)((int)this + 0x8c) != (int *)0x0 && (*(int *)((int)this + 0x90) != 0)))))) {
    (**(code **)(**(int **)((int)this + 0x8c) + 0x80))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x90) + 0x80))((void *)(*(int *)((int)this + 0x90)));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x8c));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x90));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    auStack_88[0] = (uint)*(ushort *)((int)this + 0x94);
    FUN_008822e0((double)*(int *)((int)this + 0x98),awStack_60,0x28,((int)GIMG(0x13ec5a0)),(int *)auStack_88);
    (**(code **)(**(int **)((int)this + 0x84) + 0x80))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x88) + 0x80))((void *)(*(int *)((int)this + 0x88)));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x84));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x88));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    (**(code **)(**(int **)((int)this + 0x8c) + 0x38))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x38))((void *)(*(int *)((int)this + 0x84)));
    iVar2 = (**(code **)(**(int **)((int)this + 0x8c) + 0x34))((void *)(*(int *)((int)this + 0x8c)));
    auStack_88[0] = *(uint *)(iVar2 + 8);
    (**(code **)(**(int **)((int)this + 0x84) + 100))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x88) + 100))((void *)(*(int *)((int)this + 0x88)), fStack_90 + 7.0,0x40e00000);
    (**(code **)(**(int **)((int)this + 0x78) + 0x34))((void *)(*(int *)((int)this + 0x78)));
    (**(code **)(**(int **)((int)this + 0x7c) + 0x34))((void *)(*(int *)((int)this + 0x7c)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x34))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x7c) + 0x60))((void *)(*(int *)((int)this + 0x7c)), &stack0xffffff48);
    (**(code **)(**(int **)((int)this + 0x80) + 0x60))((void *)(*(int *)((int)this + 0x80)), &stack0xffffff44);
    (**(code **)(**(int **)((int)this + 0x78) + 0x60))((void *)(*(int *)((int)this + 0x78)), &stack0xffffff40);
    (**(code **)(**(int **)((int)this + 0x84) + 0x5c))
              ((void *)(*(int *)((int)this + 0x84)), (-(uint)((uStack_30 & 0xff) != 0) & 0xffff) - 0x10000);
    (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)), 1,uStack_30);
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,(char)uStack_30 == '\0');
    (**(code **)(**(int **)((int)this + 0x8c) + 0x90))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x90) + 0x90))((void *)(*(int *)((int)this + 0x90)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x90))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x88) + 0x90))((void *)(*(int *)((int)this + 0x88)));
    (**(code **)(**(int **)((int)this + 0x78) + 0x7c))((void *)(*(int *)((int)this + 0x78)), 1,1);
  }
  return;
}
#undef fStack_90
#undef auStack_88
#undef awStack_60
#undef uStack_30

// FUN_005cc520 @ 0x005cc520 (SporeApp(V2).c:226724)
undefined4 * FUN_005cc520(undefined4 *param_1)
{
  FUN_00801280(param_1);
  *(undefined2 *)(param_1 + 0x27) = 0;
  *param_1 = &PTR_thunk_FUN_00c6a960_013f8708;
  param_1[1] = &PTR_LAB_013f7a10;
  param_1[0x1e] = &PTR_LAB_013f86ec;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)((int)param_1 + 0x9e) = 1;
  param_1[0x28] = 0;
  FUN_00827fc0(param_1,L"RolloverEditorSellBack",0x40464100);
  return param_1;
}
