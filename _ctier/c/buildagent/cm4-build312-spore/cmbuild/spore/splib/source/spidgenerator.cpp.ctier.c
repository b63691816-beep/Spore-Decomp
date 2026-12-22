/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005f8e40 @ 0x005f8e40 (SporeApp(V2).c:254572) [ci_lift, unknown_ret]
undefined4 FUN_005f8e40_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x60);
  if ((2 < (int)(*(int *)(param_1 + 0x68) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x50);
  if ((2 < (int)(*(int *)(param_1 + 0x58) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if ((2 < (int)(*(int *)(param_1 + 0x48) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if ((2 < (int)(*(int *)(param_1 + 0x30) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005fbb00 @ 0x005fbb00 (SporeApp(V2).c:256608) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
bool FUN_005fbb00_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_005fbd10();
  extern uint LAB_005fbd6e();
  extern uint LAB_005fbe40();
  extern uint LAB_005fbe81();
  extern uint LAB_005fbecd();
  extern uint LAB_005fbf24();
  extern uint LAB_005fbf7d();
  extern uint LAB_005fc05a();
  extern uint LAB_005fc05e();
  extern uint LAB_005fc2b5();
  extern uint LAB_005fc2bc();
  undefined4 stack0xffffff3c;
  undefined4 stack0xffffff44;
  void *this_00;
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  void *this_01;
  int *this_02;
  byte *pbVar4;
  size_t sVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
#define pbStack_b8 GHIDRA_FVAR(byte *, 0xb8)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define iStack_b0 GHIDRA_FVAR(int, 0xb0)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define uStack_94 GHIDRA_FVAR(ulong, 0x94)
#define uStack_90 GHIDRA_FVAR(ulong, 0x90)
#define uStack_8c GHIDRA_FVAR(ulong, 0x8c)
#define lStack_84 GHIDRA_FVAR(longlong, 0x84)
#define uStack_7c GHIDRA_FVAR(undefined8, 0x7c)
#define lStack_74 GHIDRA_FVAR(longlong, 0x74)
#define apuStack_6c GHIDRA_FARR(ushort *, [4], 0x6c)
#define uStack_5c GHIDRA_FVAR(undefined8, 0x5c)
#define auStack_44 GHIDRA_FARR(undefined4, [4], 0x44)
#define auStack_34 GHIDRA_FARR(undefined4, [4], 0x34)
#define auStack_24 GHIDRA_FARR(undefined1, [20], 0x24)
#define uStack_10 GHIDRA_FVAR(ulong, 0x10)
#define uStack_c GHIDRA_FVAR(ulong, 0xc)
#define uStack_8 GHIDRA_FVAR(ulong, 0x8)
  
  if (param_1 == (int *)0x0) {
    return false;
  }
  this_00 = (void *)((int)this + 0x88);
  cVar2 = FUN_0068eb50(this_00,param_1);
  local_a4 = 0xffffffff;
  if (((cVar2 == '\0') || (uVar3 = FUN_0068e670(this_00,(int *)&local_a4), (char)uVar3 == '\0')) ||
     (640000 < local_a4)) {
    return false;
  }
  bVar1 = true;
  this_01 = (void *)DoAllocateBuckets_e68c90(0x24,"Thumbnail_cImportExport",0);
  if (this_01 == (void *)0x0) {
    this_02 = (int *)0x0;
    local_98 = (int *)0x0;
  }
  else {
    this_02 = FUN_0093c270(this_01,0,0);
    local_98 = this_02;
    if (this_02 != (int *)0x0) {
      (**(code **)(*this_02 + 4))((void *)(this_02));
    }
  }
  FUN_0093bb40(this_02,1,1.0);
  FUN_0093bb40(this_02,2,2.0);
  (**(code **)(*this_02 + 0x20))((void *)(this_02), local_a4);
  piVar7 = piStack_a8;
  pbVar4 = (byte *)FUN_0093ba70((int)this_02);
  sVar5 = FUN_0068e3b0(this_00,pbVar4,(uint)piVar7);
  if ((sVar5 == 0xffffffff) || (uVar3 = FUN_0068e490(this_00,'\0'), (char)uVar3 == '\0')) {
    bVar1 = false;
    goto LAB_005fc30a;
  }
  (**(code **)(*this_02 + 0x28))((void *)(this_02), 0,0);
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Thumbnail_cImportExport",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_0067d800(puVar6);
  }
  piStack_a8 = piVar7;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar2 = (**(code **)(*piVar7 + 0x44))((void *)(piVar7), this_02);
  if (cVar2 != '\0') {
    FUN_005f8e00((int)&uStack_94);
    FUN_005f8f30(&pbStack_b8,0x100,0);
    FUN_00478930(&pbStack_b8,5);
    (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
    iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
    if ((iVar8 == 0) && (uVar9 = FUN_005f79e0(&pbStack_b8,(byte *)"spore"), uVar9 == 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    FUN_00478930(&pbStack_b8,4);
    if (bVar1) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fbd10;
      bVar1 = true;
    }
    else {
LAB_005fbd10: ;
      bVar1 = false;
    }
    uStack_94 = strtoul((char *)pbStack_b8,(char **)0x0,10);
    if ((bVar1) && (uStack_94 < 7)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    FUN_00478930(&pbStack_b8,8);
    if (bVar1) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fbd6e;
      bVar1 = true;
    }
    else {
LAB_005fbd6e: ;
      bVar1 = false;
    }
    uStack_90 = strtoul((char *)pbStack_b8,(char **)0x0,0x10);
    if (uStack_94 < 3) {
      uVar9 = FUN_004bbc70(uStack_90,'\0');
      uStack_8c = (uVar9 & 0xff) << 0x10 | 0x40006200;
    }
    else {
      FUN_00478930(&pbStack_b8,8);
      if (bVar1) {
        (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
        iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
        if (iVar8 == 0) {
          bVar1 = true;
          uStack_8c = strtoul((char *)pbStack_b8,(char **)0x0,0x10);
          goto LAB_005fbdf5;
        }
      }
      bVar1 = false;
      uStack_8c = strtoul((char *)pbStack_b8,(char **)0x0,0x10);
    }
LAB_005fbdf5: ;
    uStack_c = uStack_8c;
    if (3 < uStack_94) {
      FUN_00478930(&pbStack_b8,8);
      if (bVar1) {
        (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
        iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
        if (iVar8 != 0) goto LAB_005fbe40;
        bVar1 = true;
      }
      else {
LAB_005fbe40: ;
        bVar1 = false;
      }
      uStack_8 = strtoul((char *)pbStack_b8,(char **)0x0,0x10);
      if (bVar1) {
        (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
        iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
        if (iVar8 != 0) goto LAB_005fbe81;
        bVar1 = true;
      }
      else {
LAB_005fbe81: ;
        bVar1 = false;
      }
      uStack_10 = strtoul((char *)pbStack_b8,(char **)0x0,0x10);
    }
    FUN_00478930(&pbStack_b8,0x10);
    if (bVar1) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fbecd;
      bVar1 = true;
    }
    else {
LAB_005fbecd: ;
      bVar1 = false;
    }
    lStack_84 = StrtoU648(pbStack_b8,(undefined4 *)0x0,0x10);
    if (uStack_94 < 6) {
      uStack_7c = -1;
    }
    else {
      FUN_00478930(&pbStack_b8,0x10);
      if (bVar1) {
        (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
        iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
        if (iVar8 != 0) goto LAB_005fbf24;
        bVar1 = true;
      }
      else {
LAB_005fbf24: ;
        bVar1 = false;
      }
      uStack_7c = StrtoU648(pbStack_b8,(undefined4 *)0x0,0x10);
    }
    FUN_00478930(&pbStack_b8,0x10);
    if (bVar1) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fbf7d;
      bVar1 = true;
    }
    else {
LAB_005fbf7d: ;
      bVar1 = false;
    }
    lStack_74 = StrtoU648(pbStack_b8,(undefined4 *)0x0,0x10);
    if (bVar1) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), &stack0xffffff44,2);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fc05a;
      uVar10 = strtoul(&stack0xffffff44,(char **)0x0,0x10);
      if (0xff < uVar10) goto LAB_005fc05a;
      bVar1 = true;
      FUN_00478930(&pbStack_b8,uVar10);
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,uVar10);
      FUN_0041e050(apuStack_6c,&DAT_013f3da0);
    }
    else {
LAB_005fc05a: ;
      bVar1 = false;
    }
    if (uStack_94 < 2) {
      uStack_5c = -1;
    }
    else {
      FUN_00478930(&pbStack_b8,0x10);
      if (bVar1) {
        (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
        iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
        if (iVar8 != 0) goto LAB_005fc05e;
        bVar1 = true;
      }
      else {
LAB_005fc05e: ;
        bVar1 = false;
      }
      uStack_5c = StrtoU648(pbStack_b8,(undefined4 *)0x0,0x10);
    }
    if (bVar1) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), &stack0xffffff44,2);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fc2b5;
      uVar10 = strtoul(&stack0xffffff44,(char **)0x0,0x10);
      if (0xff < uVar10) goto LAB_005fc2b5;
      FUN_00478930(&pbStack_b8,uVar10);
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,uVar10);
      FUN_0041e050((undefined4 *)&uStack_5c,&DAT_013f3da0);
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), &stack0xffffff3c,3);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fc2b5;
      uVar10 = strtoul(&stack0xffffff44,(char **)0x0,0x10);
      if (0xfff < uVar10) goto LAB_005fc2b5;
      bVar1 = true;
      FUN_00478930(&pbStack_b8,uVar10);
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,uVar10);
      FUN_0041e050(auStack_44,&DAT_013f3da0);
    }
    else {
LAB_005fc2b5: ;
      bVar1 = false;
    }
    if (bVar1) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), &stack0xffffff44,2);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fc2bc;
      uVar10 = strtoul(&stack0xffffff44,(char **)0x0,0x10);
      if (0xff < uVar10) goto LAB_005fc2bc;
      bVar1 = true;
      FUN_00478930(&pbStack_b8,uVar10);
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,uVar10);
      FUN_0041e050(auStack_34,&DAT_013f3da0);
    }
    else {
LAB_005fc2bc: ;
      bVar1 = false;
    }
    if (4 < uStack_94) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), &stack0xffffff44,2);
      uVar10 = strtoul(&stack0xffffff44,(char **)0x0,0x10);
      FUN_00478930(&pbStack_b8,8);
      for (; uVar10 != 0; uVar10 = uVar10 - 1) {
        (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,8);
        local_98 = (int *)strtoul((char *)pbStack_b8,(char **)0x0,0x10);
        push_back_0173a0(auStack_24,&local_98);
      }
    }
    if (uStack_94 < 4) {
      uStack_8 = (ulong)lStack_74;
      uStack_10 = EA_Hash_FNV1_String16(apuStack_6c[0],0x811c9dc5,0);
    }
    if (bVar1) {
      if (param_1 != (int *)0x0) {
        FUN_005fb350(param_1,&uStack_94);
      }
      if (param_2 == (undefined4 *)0x0) {
        (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
      }
      else {
        piStack_a0 = (int *)0x0;
        *param_2 = piVar7;
      }
    }
    if ((1 < iStack_b0 - (int)pbStack_b8) && (pbStack_b8 != (byte *)0x0)) {
      FUN_00f47380((int)pbStack_b8);
    }
    FUN_005f8e40((int)&uStack_94);
    this_02 = piStack_9c;
    piVar7 = piStack_a0;
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))((void *)(piVar7));
  }
LAB_005fc30a: ;
  (**(code **)(*this_02 + 8))((void *)(this_02));
  return bVar1;
}
#undef pbStack_b8
#undef iStack_b4
#undef iStack_b0
#undef piStack_a8
#undef local_a4
#undef piStack_a0
#undef piStack_9c
#undef local_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef lStack_84
#undef uStack_7c
#undef lStack_74
#undef apuStack_6c
#undef uStack_5c
#undef auStack_44
#undef auStack_34
#undef auStack_24
#undef uStack_10
#undef uStack_c
#undef uStack_8
