/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0082b0d0 @ 0x0082b0d0 (SporeApp(V2).c:645609)
void FUN_0082b0d0(void *this, int param_1)
{
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  extern undefined4 _DAT_00000008;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_1;
  if (param_1 == 0) {
    param_1 = *(int *)((int)this + 0x10);
    iVar4 = *(int *)((int)this + 0xc);
  }
  if (*(int *)((int)this + 0xc) != *(int *)((int)this + 0x10)) {
    uVar2 = *(int *)((int)this + 0x10) + 7U & 0xfffffff8;
    *(uint *)((int)this + 0x10) = uVar2;
    if (*(uint *)((int)this + 8) < uVar2) {
      *(uint *)((int)this + 0x10) = *(uint *)((int)this + 8);
    }
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 0x10);
  }
  if (((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -0x10 < 0) &&
     (uVar3 = AllocateNewBlock(this,0x10), (char)uVar3 == '\0')) {
    _DAT_00000000 = *(undefined4 *)((int)this + 0x20);
    _DAT_00000004 = iVar4;
    _DAT_00000008 = param_1;
    *(undefined4 *)((int)this + 0x20) = 0;
    return;
  }
  puVar1 = *(undefined4 **)((int)this + 0xc);
  uVar3 = *(undefined4 *)((int)this + 0x20);
  *(undefined4 **)((int)this + 0xc) = puVar1 + 4;
  *(undefined4 **)((int)this + 0x10) = puVar1 + 4;
  puVar1[1] = iVar4;
  puVar1[2] = param_1;
  *puVar1 = uVar3;
  *(undefined4 **)((int)this + 0x20) = puVar1;
  return;
}

// FUN_00928b00 @ 0x00928b00 (SporeApp(V2).c:826933) [ci_lift, vcall_unknown_this]
void FUN_00928b00_ghidra(void *this, uint param_1, uint param_2, uint param_3, uint param_4, uint param_5)
{
  uint uVar1;
  
  if (*(int *)((int)this + 4) == 0) {
    if (param_3 != 0) {
      *(uint *)((int)this + 0x14) = param_3;
    }
    if (param_4 != 0) {
      *(uint *)((int)this + 0x18) = param_4;
    }
    *(uint *)((int)this + 0x1c) = param_5;
    if (param_2 == 0) {
      param_2 = *(uint *)this;
    }
    else if (param_2 < 0xc) {
      param_2 = 0xc;
    }
    if ((param_1 != 0) ||
       (param_1 = (**(code **)((int)this + 0x14))(param_2,&param_2,param_5), param_1 != 0)) {
      *(uint *)((int)this + 4) = param_1;
      *(uint *)((int)this + 8) = param_2 + param_1;
      *(uint *)(param_1 + 4) = param_2 + param_1;
      **(undefined4 **)((int)this + 4) = 0;
      uVar1 = *(int *)((int)this + 4) + 8;
      *(uint *)((int)this + 0xc) = uVar1;
      *(uint *)((int)this + 0x10) = uVar1;
      if ((uVar1 & 7) != 0) {
        uVar1 = *(int *)((int)this + 4) + 0xfU & 0xfffffff8;
        *(uint *)((int)this + 0xc) = uVar1;
        *(uint *)((int)this + 0x10) = uVar1;
      }
    }
  }
  return;
}

// FUN_00928c40 @ 0x00928c40 (SporeApp(V2).c:827010) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00928c40_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar4 = *(undefined4 **)((int)this + 4);
  do {
    puVar6 = puVar4;
    if (puVar6 == (undefined4 *)0x0) {
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      *(undefined4 *)((int)this + 0x10) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar1 = puVar6 + 2;
    if ((piVar1 <= param_1) && (param_1 <= (int *)puVar6[1])) {
      *(undefined4 **)((int)this + 4) = puVar6;
      uVar5 = puVar6[1];
      *(int **)((int)this + 0xc) = param_1;
      *(int **)((int)this + 0x10) = param_1;
      *(undefined4 *)((int)this + 8) = uVar5;
      return GHIDRA_UNKNOWN_RET;
    }
    if (*(int *)((int)this + 0x20) != 0) {
      while( true ) {
        piVar2 = *(int **)((int)this + 0x20);
        if ((((int *)piVar2[1] < piVar1) || ((int *)puVar6[1] <= (int *)piVar2[1])) ||
           (piVar2 < piVar1)) break;
        if (((int *)puVar6[1] <= piVar2) ||
           (iVar3 = *piVar2, *(int *)((int)this + 0x20) = iVar3, iVar3 == 0)) break;
      }
    }
    puVar4 = (undefined4 *)*puVar6;
    if (*(code **)((int)this + 0x18) != (code *)0x0) {
      (**(code **)((int)this + 0x18))(puVar6,*(undefined4 *)((int)this + 0x1c));
    }
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00928d40 @ 0x00928d40 (SporeApp(V2).c:827090)
int FUN_00928d40(void *this, int param_1, int param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_2 - 1U | 7;
  iVar5 = uVar4 + 1;
  uVar4 = ~uVar4;
  uVar3 = param_1 + 7U & 0xfffffff8;
  iVar1 = (*(int *)((int)this + 0xc) + iVar5 + -1 + param_3 & uVar4) - param_3;
  if ((param_4 != '\0') && (*(uint *)((int)this + 8) < iVar1 + uVar3)) {
    uVar2 = AllocateNewBlock(this,uVar3 + iVar5 + param_3);
    if ((char)uVar2 == '\0') {
      return 0;
    }
    iVar1 = (*(int *)((int)this + 0xc) + iVar5 + -1 + param_3 & uVar4) - param_3;
  }
  *(uint *)((int)this + 0xc) = iVar1 + uVar3;
  *(uint *)((int)this + 0x10) = iVar1 + uVar3;
  return iVar1;
}
