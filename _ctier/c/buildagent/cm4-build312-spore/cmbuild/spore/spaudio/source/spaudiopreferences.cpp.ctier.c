/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a41010 @ 0x00a41010 (SporeApp(V2).c:1007362) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
undefined4 FUN_00a41010_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  undefined4 stack0xfffffff4;
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_EDI;
  undefined4 uVar6;
  undefined4 **ppuVar7;
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  iVar3 = EA_Audio_GetSystemAT();
  piVar1 = DAT_015fd91c;
  if ((iVar3 != 0) && (DAT_015fd91c != (int *)0x0)) {
    puStack_14 = local_8;
    cVar2 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c));
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      FUN_00435f40(0x419c2c6e,0x25df0108,*puVar4,1);
    }
    puVar4 = (undefined4 *)&stack0xfffffff4;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x8bdd39ec);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_14 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(puStack_14);
      FUN_00435f40(0x48d40dfa,0x25df0108,*puVar5,1);
    }
    ppuVar7 = &puStack_14;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x9a0474a);
    if ((cVar2 != '\0') && (*(short *)((int)puVar4 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar4);
      FUN_00435f40(0x18af3b80,0x25df0108,*puVar4,1);
    }
    iVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x3af239c4,&stack0xffffffe4);
    if (((char)iVar3 != '\0') && (*(short *)((int)ppuVar7 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(ppuVar7);
      uVar6 = *puVar4;
      FUN_00435f40(0xeafa4162,0x25df0108,uVar6,1);
      FUN_00435f40(0x3db1ffe5,0x25df0108,uVar6,1);
      iVar3 = FUN_00435f40(0x19c4e8ab,0x25df0108,uVar6,1);
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef puStack_14
#undef local_8

// FUN_00a411b0 @ 0x00a411b0 (SporeApp(V2).c:1007411) [ci_lift, global_type_by_use, regvars, vcall_this]
undefined4 FUN_00a411b0_ghidra(undefined4 param_1)
{
  uint in_EAX;
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  short in_stack_00000016;
  
  if (DAT_015fd91c != (int *)0x0) {
    in_EAX = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), param_1);
    if (((char)in_EAX != '\0') && (in_stack_00000016 == 0xd)) {
      puVar1 = FUN_0041ea70(&param_1);
      *unaff_retaddr = *puVar1;
      return CONCAT31((int3)((uint)puVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00a41200 @ 0x00a41200 (SporeApp(V2).c:1007434) [ci_lift, frame, global_type_by_use, vcall_this]
undefined4 FUN_00a41200_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (DAT_015fd91c != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x49d4c74d);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 10)) {
      puVar2 = FUN_0041ea00(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_00a41240 @ 0x00a41240 (SporeApp(V2).c:1007455) [ci_lift, frame, global_type_by_use, vcall_this]
undefined4 FUN_00a41240_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (DAT_015fd91c != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x7d8ed666);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 10)) {
      puVar2 = FUN_0041ea00(&local_4);
      return *puVar2;
    }
  }
  return 3;
}
#undef local_4

// FUN_00a41280 @ 0x00a41280 (SporeApp(V2).c:1007476) [ci_lift, frame, global_type_by_use, vcall_this]
undefined1 FUN_00a41280_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (DAT_015fd91c != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x899eb157);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 1)) {
      puVar2 = FUN_0041e920(&local_4);
      return *(undefined1 *)puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_00a412c0 @ 0x00a412c0 (SporeApp(V2).c:1007495) [code_label, frame, regvars, vcall_this]
#undef DAT_015fd91c
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
void FUN_00a412c0(uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00a413ac();
  extern uint LAB_0120d658();
  int *piVar1;
  undefined4 uVar2;
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = DAT_015fd91c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  local_c = ExceptionList;
  if (DAT_015fd91c == (int *)0x0) {
    return;
  }
  if (param_1 < 0x8bdd39ed) {
    if (param_1 == 0x8bdd39ec) {
      uVar2 = 0x48d40dfa;
      ExceptionList = &local_c;
    }
    else if (param_1 == 0x9a0474a) {
      uVar2 = 0x18af3b80;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      if (param_1 != 0x3af239c4) goto LAB_00a413ac;
      ExceptionList = &local_c;
      FUN_00435f40(0xeafa4162,0x25df0108,param_2,1);
      FUN_00435f40(0x3db1ffe5,0x25df0108,param_2,1);
      uVar2 = 0x19c4e8ab;
    }
  }
  else {
    ExceptionList = &local_c;
    if (param_1 != 0xaded51d5) goto LAB_00a413ac;
    uVar2 = 0x419c2c6e;
    ExceptionList = &local_c;
  }
  FUN_00435f40(uVar2,0x25df0108,param_2,1);
LAB_00a413ac: ;
  local_e = 0;
  local_10 = 0;
  FUN_00428060(local_20,&param_2);
  local_4 = 0;
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1,local_20);
  local_4 = 0xffffffff;
  if ((local_10 & 4) != 0) {
    FUN_0093db80(local_20,'\0');
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_10
#undef local_e
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_015fd91c
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))

// FUN_00a41410 @ 0x00a41410 (SporeApp(V2).c:1007555) [code_label, frame, global_type_by_use, regvars, vcall_this]
void FUN_00a41410(uint param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120d658();
  char cVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  uVar4 = 0;
  ExceptionList = &pvStack_c;
  if (((DAT_015fd91c != (int *)0x0) &&
      (ExceptionList = &pvStack_c, cVar1 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x49d4c74d,&local_24)
      , cVar1 != '\0')) && (*(short *)((int)local_24 + 0x12) == 10)) {
    puVar2 = FUN_0041ea00(local_24);
    uVar4 = *puVar2;
  }
  piVar3 = DAT_015fd91c;
  if ((uVar4 != param_1) &&
     (((param_1 == 2 || ((3 < param_1 && (param_1 < 6)))) && (DAT_015fd91c != (int *)0x0)))) {
    local_10 = 0;
    uStack_e = 0;
    FUN_00427fd0(auStack_20,&param_1);
    uStack_4 = 0;
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x49d4c74d,auStack_20);
    uStack_4 = 0xffffffff;
    if ((local_10 & 4) != 0) {
      FUN_0093db80(auStack_20,'\0');
    }
    piVar3 = (int *)FUN_0067cb00();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    }
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_24
#undef auStack_20
#undef local_10
#undef uStack_e
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a41500 @ 0x00a41500 (SporeApp(V2).c:1007604) [ci_lift, code_label, frame, global_type_by_use, regvars, vcall_this]
void FUN_00a41500_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120d658();
  char cVar1;
  int *piVar2;
  int iVar3;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  iVar3 = 3;
  ExceptionList = &pvStack_c;
  if (((DAT_015fd91c != (int *)0x0) &&
      (ExceptionList = &pvStack_c, cVar1 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x7d8ed666,&local_24)
      , cVar1 != '\0')) && (*(short *)((int)local_24 + 0x12) == 10)) {
    piVar2 = FUN_0041ea00(local_24);
    iVar3 = *piVar2;
  }
  piVar2 = DAT_015fd91c;
  if ((iVar3 != param_1) && (DAT_015fd91c != (int *)0x0)) {
    local_10 = 0;
    local_e = 0;
    FUN_00427fd0(local_20,&param_1);
    uStack_4 = 0;
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x7d8ed666,local_20);
    uStack_4 = 0xffffffff;
    if ((local_10 & 4) != 0) {
      FUN_0093db80(local_20,'\0');
    }
    FUN_005ca880();
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_24
#undef local_20
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a415f0 @ 0x00a415f0 (SporeApp(V2).c:1007648) [ci_lift, code_label, frame, global_type_by_use, regvars, vcall_this]
void FUN_00a415f0_ghidra(int param_1_)
{
  GHIDRA_FRAME(0x28);
  char param_1 = (char)param_1_;
  extern uint LAB_0120d658();
  int *piVar1;
  char cVar2;
  char *pcVar3;
  char cVar4;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  cVar4 = '\0';
  ExceptionList = &pvStack_c;
  if (((DAT_015fd91c != (int *)0x0) &&
      (ExceptionList = &pvStack_c, cVar2 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x899eb157,&local_24)
      , cVar2 != '\0')) && (*(short *)((int)local_24 + 0x12) == 1)) {
    pcVar3 = (char *)FUN_0041e920(local_24);
    cVar4 = *pcVar3;
  }
  piVar1 = DAT_015fd91c;
  if ((cVar4 != param_1) && (DAT_015fd91c != (int *)0x0)) {
    local_10 = 0;
    local_e = 0;
    FUN_00422e20(local_20,&param_1);
    uStack_4 = 0;
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x899eb157,local_20);
    uStack_4 = 0xffffffff;
    if ((local_10 & 4) != 0) {
      FUN_0093db80(local_20,'\0');
    }
    FUN_005ca880();
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_24
#undef local_20
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef uStack_4
