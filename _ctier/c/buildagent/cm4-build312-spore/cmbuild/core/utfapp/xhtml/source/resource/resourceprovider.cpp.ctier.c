/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008fe480 @ 0x008fe480 (SporeApp(V2).c:795478)
undefined4 FUN_008fe480(void)
{
  return *(undefined4 *)(DAT_01667b24 + 0x10);
}

// FUN_008fe8b0 @ 0x008fe8b0 (SporeApp(V2).c:795771) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_008fe8b0_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  sym_1_erase_0a86e0((void *)((int)this + 0x14),(undefined4 *)(param_1 + 4));
  piVar1 = *(int **)(param_1 + 0x10);
  piVar2 = (int *)piVar1[1];
  iVar3 = *piVar1;
  *piVar2 = iVar3;
  *(int **)(iVar3 + 4) = piVar2;
  *piVar1 = 0;
  piVar1[1] = 0;
  (**(code **)(**(int **)this + 0xc))((void *)(*(int *)this), *(undefined4 *)(param_1 + 4),0);
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) - *(int *)(param_1 + 8);
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))((void *)(*(int *)(param_1 + 0xc)));
  }
  return (undefined4)FUN_00f47380(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// EA_XHTML_Resource_SetResourceProvider @ 0x008fe930 (SporeApp(V2).c:795802) [vcall_this]
undefined4 * EA_XHTML_Resource_SetResourceProvider(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(DAT_01667b24 + 0x10);
  puVar1 = (undefined4 *)*piVar3;
  if (param_1 != puVar1) {
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    *piVar3 = (int)param_1;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  return puVar1;
}

// EA_XHTML_Resource_ResourceCache_Find @ 0x008feba0 (SporeApp(V2).c:795956) [ci_lift, frame, regvars, stackref]
undefined4 EA_XHTML_Resource_ResourceCache_Find_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_0a8660((void *)(param_1 + 0x14),local_8,(undefined4 *)&stack0x00000004);
  if (local_8[0] != *(int *)(param_1 + 0x114)) {
    piVar1 = (int *)(param_1 + 0x120);
    for (piVar2 = *(int **)(param_1 + 0x120);
        (piVar5 = piVar1, piVar2 != piVar1 &&
        (piVar5 = piVar2, piVar2 != *(int **)(local_8[0] + 0x10))); piVar2 = (int *)*piVar2) {
    }
    piVar1 = (int *)*piVar1;
    if (piVar1 != piVar5) {
      iVar3 = *piVar5;
      piVar2 = (int *)piVar5[1];
      *(int **)(iVar3 + 4) = piVar2;
      *piVar2 = iVar3;
      puVar4 = (undefined4 *)piVar1[1];
      *puVar4 = piVar5;
      piVar1[1] = (int)piVar5;
      piVar5[1] = (int)puVar4;
      *piVar5 = (int)piVar1;
    }
    return *(undefined4 *)(local_8[0] + 0xc);
  }
  return 0;
}
#undef local_8

// FUN_008fec20 @ 0x008fec20 (SporeApp(V2).c:795992) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_008fec20_ghidra(void *this, int param_1, int *param_2, uint param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe0;
  uint uVar1;
  uint in_EAX;
  undefined4 *puVar2;
  int *piVar3;
  int *extraout_ECX;
  int *piVar4;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  uVar1 = param_3;
  if ((param_3 == 0) || (param_1 == 0)) {
    return in_EAX & 0xffffff00;
  }
  param_3 = param_3 & 0xffffff00;
  sym_1_find_0a8660((void *)((int)this + 0x14),local_c,&param_1);
  if (*(uint *)((int)this + 0xc) < uVar1) {
    if (local_c[0] != *(uint *)((int)this + 0x114)) {
      local_c[0] = FUN_008fe8b0(this,local_c[0]);
    }
  }
  else {
    if (local_c[0] == *(uint *)((int)this + 0x114)) {
      puVar2 = (undefined4 *)
               (**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0x14,"ResourceProvider/ResourceCacheEntry",0,4);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2[3] = 0;
      }
      piVar3 = (int *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0xc,"ResourceProvider/LRUListEntry",0,4,0);
      piVar4 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        piVar3[1] = 0;
        *piVar3 = 0;
        piVar4 = piVar3;
      }
      piVar4[2] = (int)puVar2;
      puVar2[4] = piVar4;
      puVar2[1] = param_1;
      FUN_00b5f950(puVar2 + 3,param_2);
      puVar2[2] = uVar1;
      FUN_008fe970((void *)((int)this + 0x14),local_c,puVar2);
      *piVar4 = *(int *)((int)this + 0x120);
      piVar4[1] = (int)this + 0x120;
      *(int **)((int)this + 0x120) = piVar4;
      *(int **)(*piVar4 + 4) = piVar4;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + puVar2[2];
      param_3 = CONCAT31(GHIDRA_PART(uint3, param_3, 1),1);
    }
    else {
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar1 - *(int *)(local_c[0] + 8));
      *(uint *)(local_c[0] + 8) = uVar1;
      FUN_00b5f950((void *)(local_c[0] + 0xc),param_2);
      puVar2 = (undefined4 *)((int)this + 0x120);
      piVar4 = extraout_ECX;
      FUN_008fe6a0(puVar2,(undefined4 *)&stack0xffffffe0,*(undefined4 **)(local_c[0] + 0x10));
      FUN_008fe6d0((int *)*puVar2,puVar2,piVar4);
    }
    local_c[0] = *(uint *)((int)this + 4);
    if (*(uint *)((int)this + 8) < local_c[0]) {
      do {
        FUN_008fe8b0(this,*(int *)(*(int *)((int)this + 0x124) + 8));
      } while (*(uint *)((int)this + 8) < *(uint *)((int)this + 4));
      return CONCAT31((int3)(*(uint *)((int)this + 4) >> 8),(undefined1)param_3);
    }
  }
  return CONCAT31((int3)(local_c[0] >> 8),(undefined1)param_3);
}
#undef local_c

// FUN_008ff170 @ 0x008ff170 (SporeApp(V2).c:796296) [ci_lift, frame, regvars, reloc_const_scaled, vcall_this]
int FUN_008ff170_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  short *psVar2;
  int unaff_EBP;
  undefined4 *puVar4;
  int unaff_EDI;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  short *psVar3;
  
  puVar4 = *(undefined4 **)((int)this + 0xc);
  if (puVar4 != *(undefined4 **)((int)this + 0x10)) {
    do {
      iVar1 = (**(code **)(*(int *)*puVar4 + 4))((void *)(*puVar4), param_1,param_2,param_3);
      if (iVar1 != 3) {
        return iVar1;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)((int)this + 0x10));
  }
  if (*(int *)(param_3 + 8) != 0) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    if (*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x14)) {
      psVar2 = (short *)&DAT_01439fe4;
      do {
        psVar3 = psVar2;
        psVar2 = psVar3 + 1;
      } while (*psVar2 != 0);
      FUN_00423650(&local_10,&DAT_01439fe4,
                   (undefined2 *)(&DAT_01439fe4 + ((int)(psVar3 + -(int)(((uint)GIMG(0x1439fe4) - 0x2u) / 2u)) >> 1) * 2));
    }
    else {
      FUN_0041e050(&local_10,L"MIME Type: %hs\n");
    }
    (**(code **)(**(int **)(param_3 + 8) + 4))
              ((void *)(*(int *)(param_3 + 8)), 0x23f0000,*(undefined4 *)(param_3 + 0xc),0xffffffff,0xffffffff,local_10);
    if ((2 < (int)(unaff_EBP - unaff_EDI & 0xfffffffeU)) && (unaff_EDI != 0)) {
      FUN_00f47380(unaff_EDI);
    }
  }
  return 1;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_008ffb40 @ 0x008ffb40 (SporeApp(V2).c:796815) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_008ffb40_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_008ffb81();
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar1 = param_1;
  local_8 = *(undefined4 *)(param_1 + 0xc);
  local_10 = *(int *)(param_1 + 0x38);
  local_4 = (int *)0x0;
  local_14 = param_2;
  if (*(int *)((int)this + 0x284) != 0) {
    local_c = (int *)CONCAT31(GHIDRA_PART(uint3, local_c, 1),1);
    if (*(int *)((int)this + 0x284) == local_10) goto LAB_008ffb81;
  }
  local_c = (int *)((uint)local_c & 0xffffff00);
LAB_008ffb81: ;
  if (param_2 == (int *)0x2) {
    param_2 = (int *)0x0;
    param_1 = 0;
    iVar3 = FUN_008ff170(this,&param_2,&param_1,uVar1);
    if (iVar3 == 0) {
      if ((*(char *)(uVar1 + 0x2c) != '\0') &&
         (uVar4 = FUN_008fec20((void *)((int)this + 0x13c),*(int *)(uVar1 + 0xc),param_2,param_1),
         (char)uVar4 != '\0')) {
        *(undefined4 *)(uVar1 + 0xc) = 0;
      }
      piVar2 = local_4;
      piVar5 = param_2;
      if (param_2 != local_4) {
        if (param_2 != (int *)0x0) {
          (**(code **)*param_2)((void *)(param_2));
        }
        local_4 = piVar5;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
    else {
      if (iVar3 == 2) {
        if (local_4 == (int *)0x0) {
          return;
        }
        (**(code **)(*local_4 + 4))((void *)(local_4));
        return;
      }
      local_14 = (int *)0x3;
    }
  }
  (**(code **)(uVar1 + 0x30))(&local_14,*(undefined4 *)(uVar1 + 0x34));
  FUN_008fe9a0((void *)((int)this + 0x288),&iStack_1c,&local_8);
  if (iStack_1c != *(int *)(*(int *)((int)this + 0x28c) + *(int *)((int)this + 0x290) * 4)) {
    param_2 = *(int **)(iStack_1c + 0xc);
    piVar5 = *(int **)(iStack_1c + 8);
    if (piVar5 != param_2) {
      do {
        (*(code *)*piVar5)(&local_14,piVar5[1]);
        piVar5 = piVar5 + 2;
      } while (piVar5 != param_2);
    }
    FUN_008ff3c0((void *)((int)this + 0x288),&iStack_1c,iStack_1c,piStack_18);
  }
  if (*(int *)(uVar1 + 0xc) != 0) {
    (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), *(int *)(uVar1 + 0xc),0);
  }
  param_2 = *(int **)(uVar1 + 0x38);
  *(undefined4 *)(uVar1 + 0xc) = 0;
  FUN_008ff9b0((void *)((int)this + 0x124),(uint *)&param_2);
  piVar5 = *(int **)((int)this + 8);
  if (*(int **)(uVar1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(uVar1 + 0x3c) + 8))((void *)(*(int *)(uVar1 + 0x3c)));
  }
  if (*(int **)(uVar1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(uVar1 + 0x20) + 4))((void *)(*(int *)(uVar1 + 0x20)));
  }
  iVar3 = *(int *)(uVar1 + 0x10);
  if ((1 < *(int *)(uVar1 + 0x18) - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  (**(code **)(*piVar5 + 0xc))((void *)(piVar5), uVar1,0);
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return;
}
#undef iStack_1c
#undef piStack_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008ffe80 @ 0x008ffe80 (SporeApp(V2).c:796996)
undefined4 * FUN_008ffe80(void *this, int param_1)
{
  int iVar1;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_0143a02c;
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int *)((int)this + 8) = iVar1;
  iVar1 = (int)this + 0x24;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x14) = (int)this + 0x124;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  if (param_1 == 0) {
    param_1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  FUN_008fe830((void *)((int)this + 0x13c),param_1,0x500000,10);
  *(undefined4 *)((int)this + 0x274) = 0x3f800000;
  *(undefined4 *)((int)this + 0x278) = 0x40000000;
  *(undefined4 *)((int)this + 0x270) = 0;
  *(undefined4 *)((int)this + 0x27c) = 0;
  *(undefined4 **)((int)this + 0x268) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x26c) = 1;
  *(undefined4 *)((int)this + 0x284) = 0;
  *(undefined4 *)((int)this + 0x298) = 0x3f800000;
  *(undefined4 *)((int)this + 0x29c) = 0x40000000;
  *(undefined4 *)((int)this + 0x294) = 0;
  *(undefined4 *)((int)this + 0x2a0) = 0;
  *(undefined4 **)((int)this + 0x28c) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x290) = 1;
  return this;
}
