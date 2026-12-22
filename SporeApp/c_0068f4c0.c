/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0068f4c0 @ 0x0068f4c0 (SporeApp(V2).c:362984)
undefined4 FUN_0068f4c0(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_01600508;
  DAT_01600508 = param_1;
  return uVar1;
}

// FUN_0068f4d0 @ 0x0068f4d0 (SporeApp(V2).c:362996)
undefined4 FUN_0068f4d0(void)
{
  return DAT_01600508;
}

// FUN_0068f4e0 @ 0x0068f4e0 (SporeApp(V2).c:363004) [code_label, regvars]
void FUN_0068f4e0(int param_1)
{
  extern uint LAB_0120cd5b();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cd5b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00922e10((undefined4 *)(param_1 + 0x20));
  local_4 = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00922610((undefined4 *)(param_1 + 0x10));
  ExceptionList = local_c;
  return;
}

// FUN_0068f540 @ 0x0068f540 (SporeApp(V2).c:363026)
void FUN_0068f540(int param_1)
{
  FUN_009221b0((void *)(param_1 + 8),(uint *)&DAT_01403750);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  return;
}

// FUN_0068f570 @ 0x0068f570 (SporeApp(V2).c:363036) [vcall_this, vcall_this_var]
undefined4 FUN_0068f570(int param_1)
{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)(param_1 + 0x28) + 0x1e0);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)((void *)(param_1 + 0x28), param_1);
  }
  (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))((void *)(*(int *)(param_1 + 0x28)), param_1,0,0);
  return 0;
}

// FUN_0068f5b0 @ 0x0068f5b0 (SporeApp(V2).c:363051) [vcall_this]
void FUN_0068f5b0(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)this;
  *(int *)this = param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_0068f5d0 @ 0x0068f5d0 (SporeApp(V2).c:363066)
void FUN_0068f5d0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)param_1[1];
  while (piVar1 != param_1) {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)piVar1[1];
    if (piVar2 != piVar1) {
      iVar3 = *piVar1;
      *piVar2 = iVar3;
      *(int **)(iVar3 + 4) = piVar2;
      *piVar1 = (int)piVar1;
      piVar1[1] = (int)piVar1;
      FUN_00922740(piVar1 + 2,1);
    }
    piVar1 = (int *)param_1[1];
  }
  return;
}

// FUN_0068f600 @ 0x0068f600 (SporeApp(V2).c:363092) [code_label, regvars]
undefined4 * FUN_0068f600(undefined4 *param_1)
{
  extern uint LAB_0120cd5b();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cd5b;
  local_c = ExceptionList;
  puVar1 = param_1 + 2;
  ExceptionList = &local_c;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  *puVar1 = 0;
  FUN_00922880(param_1 + 4,0);
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  local_4 = 0;
  FUN_00743b50(param_1 + 8);
  ExceptionList = local_c;
  return param_1;
}

// FUN_0068f670 @ 0x0068f670 (SporeApp(V2).c:363120)
int FUN_0068f670(void *this, int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x2c);
  iVar2 = 0;
  while (uVar5 != 0) {
    iVar3 = 0;
    uVar4 = uVar5;
    if ((uVar5 & 0xffff0000) != 0) {
      iVar3 = 0x10;
      uVar4 = uVar5 >> 0x10;
    }
    if ((uVar4 & 0xff00) != 0) {
      iVar3 = iVar3 + 8;
      uVar4 = uVar4 >> 8;
    }
    if ((uVar4 & 0xf0) != 0) {
      iVar3 = iVar3 + 4;
      uVar4 = uVar4 >> 4;
    }
    if ((uVar4 & 0xc) != 0) {
      iVar3 = iVar3 + 2;
      uVar4 = uVar4 >> 2;
    }
    if ((uVar4 & 2) != 0) {
      iVar3 = iVar3 + 1;
    }
    piVar1 = (int *)((int)this + iVar3 * 8 + 0x94);
    uVar5 = uVar5 & ~(1 << ((byte)iVar3 & 0x1f));
    if ((int *)piVar1[1] != piVar1) {
      iVar3 = *(int *)(*piVar1 + 0x48);
      if (param_2 <= iVar3) {
        iVar2 = *piVar1;
        param_2 = iVar3;
      }
    }
  }
  return iVar2;
}

// FUN_0068f700 @ 0x0068f700 (SporeApp(V2).c:363168) [code_label, regvars]
int * FUN_0068f700(int param_1)
{
  extern uint LAB_0120cd8a();
  int *piVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cd8a;
  local_c = ExceptionList;
  piVar2 = (int *)(param_1 + 0x1d8);
  if (*(int **)(param_1 + 0x1dc) != piVar2) {
    piVar1 = (int *)*piVar2;
    *(int **)(*piVar1 + 4) = piVar2;
    *piVar2 = *(int *)*piVar2;
    if (piVar1 != piVar2) {
      piVar1[1] = 0;
      *piVar1 = 0;
    }
    return piVar1;
  }
  ExceptionList = &local_c;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"App/cJobManager/WaitNode",0);
  local_4 = 0;
  if (piVar2 != (int *)0x0) {
    piVar2[1] = 0;
    *piVar2 = 0;
    FUN_00922880(piVar2 + 2,0);
    *piVar2 = (int)piVar2;
    piVar2[1] = (int)piVar2;
    ExceptionList = local_c;
    return piVar2;
  }
  ExceptionList = local_c;
  return (int *)0x0;
}

// FUN_0068f7c0 @ 0x0068f7c0 (SporeApp(V2).c:363209) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_0068f7c0_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_012187d8();
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  LPCRITICAL_SECTION p_Var5;
  int *local_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012187d8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00690f60(this,param_2);
  pcVar1 = (code *)param_2[0xb];
  param_2[0xb] = 0;
  iVar2 = param_2[10];
  param_2[10] = 0;
  local_1c = (int *)param_2[4];
  param_2[4] = 0;
  piVar3 = (int *)param_2[1];
  iVar4 = *param_2;
  *piVar3 = iVar4;
  *(int **)(iVar4 + 4) = piVar3;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[1] = *(int *)((int)this + 0x50);
  *param_2 = (int)this + 0x4c;
  *(int **)((int)this + 0x50) = param_2;
  *(int **)param_2[1] = param_2;
  param_2[7] = 0;
  piVar3 = *(int **)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x38) = 0;
  param_2 = piVar3;
  if (param_1 == (undefined4 *)0x0) {
    if (0 < (int)piVar3) {
      do {
        FUN_00922270((LPCRITICAL_SECTION)((int)this + 8));
        param_2 = (int *)((int)param_2 + -1);
      } while (param_2 != (int *)0x0);
    }
    p_Var5 = (LPCRITICAL_SECTION)((int)this + 8);
  }
  else {
    if (0 < (int)piVar3) {
      do {
        FUN_00922270((LPCRITICAL_SECTION)*param_1);
        param_2 = (int *)((int)param_2 + -1);
      } while (param_2 != (int *)0x0);
    }
    p_Var5 = (LPCRITICAL_SECTION)*param_1;
  }
  FUN_00922270(p_Var5);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(iVar2);
  }
  if (local_1c != (int *)0x0) {
    iVar2 = *local_1c;
    local_1c = (int *)0x0;
    (**(code **)(iVar2 + 4))();
  }
  if (param_1 == (undefined4 *)0x0) {
    FUN_009221b0((void *)((int)this + 8),(uint *)&DAT_01403750);
    param_2 = piVar3;
    if (0 < (int)piVar3) {
      do {
        FUN_009221b0((void *)((int)this + 8),(uint *)&DAT_01403750);
        param_2 = (int *)((int)param_2 + -1);
      } while (param_2 != (int *)0x0);
    }
  }
  else {
    FUN_009221b0((void *)*param_1,(uint *)&DAT_01403750);
    param_2 = piVar3;
    if (0 < (int)piVar3) {
      do {
        FUN_009221b0((void *)*param_1,(uint *)&DAT_01403750);
        param_2 = (int *)((int)param_2 + -1);
      } while (param_2 != (int *)0x0);
    }
  }
  *(int **)((int)this + 0x38) = piVar3;
  local_4 = 0xffffffff;
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_0068f950 @ 0x0068f950 (SporeApp(V2).c:363305)
int FUN_0068f950(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -8;
  }
  piVar1 = (int *)(iVar2 + 0x4c);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// FUN_0068f970 @ 0x0068f970 (SporeApp(V2).c:363327)
undefined4 FUN_0068f970(int param_1)
{
  undefined4 uVar1;
  LPCRITICAL_SECTION this;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -8;
  }
  this = (LPCRITICAL_SECTION)(*(int *)(iVar2 + 0x30) + 8);
  FUN_009221b0(this,(uint *)&DAT_01403750);
  uVar1 = *(undefined4 *)(iVar2 + 0x1c);
  FUN_00922270(this);
  return uVar1;
}

// FUN_0068f9b0 @ 0x0068f9b0 (SporeApp(V2).c:363349) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0068f9b0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 8) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0068f9f0 @ 0x0068f9f0 (SporeApp(V2).c:363369)
undefined4 FUN_0068f9f0(void *this, undefined4 param_1, undefined4 param_2)
{
  LONG LVar1;
  LPCRITICAL_SECTION this_00;
  int iVar2;
  
  if (this == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)this + -8;
  }
  this_00 = (LPCRITICAL_SECTION)(*(int *)(iVar2 + 0x30) + 8);
  FUN_009221b0(this_00,(uint *)&DAT_01403750);
  if ((*(int *)(iVar2 + 0x1c) == 4) || (*(int *)(iVar2 + 0x1c) == 5)) {
    *(undefined4 *)(iVar2 + 8) = param_1;
    *(undefined4 *)(iVar2 + 0xc) = param_2;
    *(undefined4 *)(iVar2 + 0x1c) = 5;
  }
  LVar1 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar1 >> 8),1);
}

// FUN_0068fa60 @ 0x0068fa60 (SporeApp(V2).c:363395)
undefined4 * FUN_0068fa60(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 4) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),&DAT_013ebc58,0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_0068fad0 @ 0x0068fad0 (SporeApp(V2).c:363419)
void FUN_0068fad0(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_0068fa60(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[1];
        puVar1[1] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_0068fb70 @ 0x0068fb70 (SporeApp(V2).c:363462)
void FUN_0068fb70(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[1];
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            FUN_00f47380((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_0068fbe0 @ 0x0068fbe0 (SporeApp(V2).c:363495) [code_label, regvars, vcall_this]
undefined4 * FUN_0068fbe0(undefined4 *param_1)
{
  extern uint LAB_0120cdc1();
  undefined4 *puVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cdc1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  puVar1 = param_1 + 0xe;
  param_1[0xf] = puVar1;
  *puVar1 = puVar1;
  puVar1 = param_1 + 0x10;
  param_1[0x11] = puVar1;
  *puVar1 = puVar1;
  local_4 = 2;
  LOCK();
  param_1[0x13] = 0;
  UNLOCK();
  param_1[5] = &_Source_013ec47c;
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    param_1[4] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_0068fc60 @ 0x0068fc60 (SporeApp(V2).c:363534) [code_label, regvars]
void FUN_0068fc60(undefined4 *param_1)
{
  extern uint LAB_0120ce3f();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0120ce3f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_014037b8;
  local_4 = 4;
  FUN_00620230(param_1 + 0x76);
  FUN_00620230(param_1 + 0x74);
  iVar1 = param_1[0x6e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x69];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00620230(param_1 + 0x66);
  _eh_vector_destructor_iterator_(param_1 + 0x25,8,0x20,thunk_FUN_00620230);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  _eh_vector_destructor_iterator_(param_1 + 0x13,8,9,thunk_FUN_00620230);
  FUN_00620230(param_1 + 0x11);
  FUN_00620230(param_1 + 0xf);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 2));
  *param_1 = &PTR_LAB_01403758;
  ExceptionList = local_c;
  return;
}

// FUN_0068fd40 @ 0x0068fd40 (SporeApp(V2).c:363572) [code_label, vcall_this]
void FUN_0068fd40(int *param_1)
{
  extern uint LAB_0068fd80();
  int *piVar1;
  char cVar2;
  int *piVar3;
  
  piVar1 = param_1 + 0x66;
  while (piVar3 = (int *)*piVar1, piVar3 != piVar1) {
    while (piVar3 == (int *)param_1[0x73]) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == piVar1) goto LAB_0068fd80;
    }
    (**(code **)(*param_1 + 0x18))((void *)(param_1), piVar3);
    if (piVar3 == piVar1) break;
  }
LAB_0068fd80: ;
  do {
    cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), param_1[0x73],0,1);
  } while (cVar2 != '\0');
  return;
}

// FUN_0068fda0 @ 0x0068fda0 (SporeApp(V2).c:363597) [code_label, regvars, vcall_this]
bool FUN_0068fda0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120cdf2();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cdf2;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 8),(uint *)&DAT_01403750);
  piVar4 = (int *)((int)this + 0x4c);
  local_4 = 0;
  if (*(int **)((int)this + 0x50) == piVar4) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"App/cJobManager/cJob",0);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_0068fbe0(puVar1);
    }
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  }
  else {
    piVar2 = (int *)*piVar4;
    *(int **)(*piVar2 + 4) = piVar4;
    *piVar4 = *(int *)*piVar4;
    if (piVar2 != piVar4) {
      piVar2[1] = 0;
      *piVar2 = 0;
    }
  }
  if (piVar2 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = piVar2 + 2;
    piVar3 = piVar2;
    if (piVar4 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    LOCK();
    piVar3[0x13] = piVar3[0x13] + 1;
    UNLOCK();
    *piVar4 = 0;
    piVar2[3] = 0;
    piVar3 = (int *)piVar2[4];
    if (piVar3 != (int *)0x0) {
      piVar2[4] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar2[5] = 0;
    piVar2[6] = 0;
    piVar2[0x12] = 0;
    piVar2[7] = 1;
    piVar2[8] = -1;
    piVar2[9] = -1;
    piVar2[0xc] = (int)this;
    *(undefined1 *)(piVar2 + 0xd) = 0;
    piVar2[1] = *(int *)((int)this + 0x58);
    *piVar2 = (int)this + 0x54;
    *(int **)((int)this + 0x58) = piVar2;
    *(int **)piVar2[1] = piVar2;
  }
  local_4 = 0xffffffff;
  *param_1 = piVar4;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 8));
  ExceptionList = pvStack_c;
  return piVar2 != (int *)0x0;
}

// FUN_0068fed0 @ 0x0068fed0 (SporeApp(V2).c:363676) [code_label, regvars]
undefined4 FUN_0068fed0(void *this, uint param_1)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar1;
  LONG LVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 8);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_01403750);
  if ((param_1 == 0xffffffff) && (*(int *)((int)this + 0x70) != (int)this + 0x6c)) {
    local_4 = 0xffffffff;
    LVar2 = FUN_00922270(this_00);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)LVar2 >> 8),1);
  }
  iVar5 = 0;
  iVar3 = (int)this + 0x94;
  do {
    if (((param_1 & 1 << ((byte)iVar5 & 0x1f)) != 0) && (*(int *)(iVar3 + 4) != iVar3))
    goto LAB_0068ff8d;
    iVar5 = iVar5 + 1;
    iVar3 = iVar3 + 8;
  } while (iVar5 < 0x20);
  puVar1 = *(undefined4 **)((int)this + 0x6c);
  while( true ) {
    if (puVar1 == (undefined4 *)((int)this + 0x6c)) {
      local_4 = 0xffffffff;
      uVar4 = FUN_00922270(this_00);
      ExceptionList = local_c;
      return uVar4 & 0xffffff00;
    }
    if ((puVar1[8] & param_1) != 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
LAB_0068ff8d: ;
  local_4 = 0xffffffff;
  LVar2 = FUN_00922270(this_00);
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)LVar2 >> 8),1);
}

// SP_cJobManager_GetJobRealPriorityUnderLock @ 0x0068ffb0 (SporeApp(V2).c:363729) [ci_lift, unknown_ret]
undefined4 SP_cJobManager_GetJobRealPriorityUnderLock_ghidra(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x40);
  iVar2 = *(int *)(param_1 + 0x18);
  while (puVar1 != (undefined4 *)(param_1 + 0x40)) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = puVar1 + -2;
    }
    puVar1 = (undefined4 *)*puVar1;
    if (iVar2 < *(int *)(puVar3[5] + 0x48)) {
      iVar2 = *(int *)(puVar3[5] + 0x48);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cJobManager_InsertJobByPriority @ 0x0068fff0 (SporeApp(V2).c:363755)
void SP_cJobManager_InsertJobByPriority(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)param_2[1];
  iVar2 = *param_2;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_2 = 0;
  param_2[1] = 0;
  piVar1 = (int *)*param_1;
  param_2[7] = 3;
  if (piVar1 != param_1) {
    while (param_1 = (int *)param_1[1], param_1[0x12] < param_2[0x12]) {
      if (piVar1 == param_1) {
        puVar3 = (undefined4 *)param_1[1];
        param_1[1] = (int)param_2;
        *puVar3 = param_2;
        param_2[1] = (int)puVar3;
        *param_2 = (int)param_1;
        return;
      }
    }
    param_1 = (int *)*param_1;
  }
  puVar3 = (undefined4 *)param_1[1];
  param_1[1] = (int)param_2;
  *puVar3 = param_2;
  param_2[1] = (int)puVar3;
  *param_2 = (int)param_1;
  return;
}

// FUN_00690050 @ 0x00690050 (SporeApp(V2).c:363793)
undefined4 * FUN_00690050(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + 0x1d0);
  if (*(undefined4 **)(param_1 + 0x1d4) != puVar3) {
    puVar1 = *(undefined4 **)(param_1 + 0x1d4);
    puVar2 = *(undefined4 **)(param_1 + 0x1d4);
    *(undefined4 **)puVar2[1] = puVar3;
    *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(*(int *)(param_1 + 0x1d4) + 4);
    if (puVar2 != puVar3) {
      puVar2[1] = 0;
      *puVar2 = 0;
    }
    return puVar1;
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"App/cJobManager/cJobLink",0);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}

// FUN_006900b0 @ 0x006900b0 (SporeApp(V2).c:363825) [code_label, frame, regvars]
void FUN_006900b0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
#define local_10 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 8);
  ExceptionList = &local_c;
  local_10 = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_01403750);
  local_4 = 0;
  FUN_0068f7c0(this,&local_10,param_1);
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return;
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00690120 @ 0x00690120 (SporeApp(V2).c:363851) [ramvar]
int FUN_00690120(int param_1)
{
  extern void * pvRam00000030;
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + -8;
  }
  piVar2 = (int *)(iVar1 + 0x4c);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 + -1 == 0) {
    if (param_1 != 0) {
      FUN_006900b0(*(void **)(param_1 + 0x28),(int *)(param_1 + -8));
      return 0;
    }
    FUN_006900b0(pvRam00000030,(int *)0x0);
  }
  return iVar1 + -1;
}

// FUN_00690160 @ 0x00690160 (SporeApp(V2).c:363880) [ci_lift, regvars]
void * FUN_00690160_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x100,8,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x100;
  *(undefined4 *)((int)this + 0x2c) = 8;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_0068fa60(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00690210 @ 0x00690210 (SporeApp(V2).c:363915) [code_label, regvars]
undefined4 * FUN_00690210(undefined4 *param_1)
{
  extern uint LAB_0068fa50();
  extern uint LAB_0120ce3f();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ce3f;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_014037b8;
  sym_0Mutex(param_1 + 2,(char *)0x0,'\x01');
  puVar1 = param_1 + 0xf;
  param_1[0xe] = 0;
  param_1[0x10] = puVar1;
  *puVar1 = puVar1;
  puVar1 = param_1 + 0x11;
  param_1[0x12] = puVar1;
  *puVar1 = puVar1;
  GHIDRA_PART(uchar, local_4, 0) = 3;
  _eh_vector_constructor_iterator_
            (param_1 + 0x13,8,9,(_func_void_void_ptr *)&LAB_0068fa50,thunk_FUN_00620230);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
  _eh_vector_constructor_iterator_
            (param_1 + 0x25,8,0x20,(_func_void_void_ptr *)&LAB_0068fa50,thunk_FUN_00620230);
  param_1[0x65] = 0;
  puVar1 = param_1 + 0x66;
  param_1[0x67] = puVar1;
  *puVar1 = puVar1;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = 0;
  puVar1 = param_1 + 0x74;
  param_1[0x75] = puVar1;
  *puVar1 = puVar1;
  puVar1 = param_1 + 0x76;
  param_1[0x77] = puVar1;
  *puVar1 = puVar1;
  param_1[0x78] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_00690310 @ 0x00690310 (SporeApp(V2).c:363967)
undefined4 * FUN_00690310(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0068fc60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00690540 @ 0x00690540 (SporeApp(V2).c:363979)
void FUN_00690540(void *this, int *param_1)
{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  uVar1 = param_1[8];
  if ((*(uint *)((int)this + 0x194) & uVar1) == 0) {
    FUN_00690f60(this,param_1);
    return;
  }
  if (uVar1 == 0xffffffff) {
    SP_cJobManager_InsertJobByPriority((int *)((int)this + 100),param_1);
    if (*(int **)((int)this + 0x40) != (int *)((int)this + 0x3c)) {
      piVar5 = *(int **)((int)this + 0x3c);
      piVar2 = (int *)piVar5[1];
      if (piVar2 != piVar5) {
        iVar4 = *piVar5;
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
        *piVar5 = (int)piVar5;
        piVar5[1] = (int)piVar5;
        FUN_00922740(piVar5 + 2,1);
      }
    }
    if (*(int **)((int)this + 0x48) != (int *)((int)this + 0x44)) {
      piVar5 = *(int **)((int)this + 0x44);
      piVar2 = (int *)piVar5[1];
      if (piVar2 != piVar5) {
        iVar4 = *piVar5;
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
        *piVar5 = (int)piVar5;
        piVar5[1] = (int)piVar5;
        FUN_00922740(piVar5 + 2,1);
        return;
      }
    }
  }
  else {
    piVar5 = param_1;
    iVar4 = FUN_0068f450(uVar1);
    SP_cJobManager_InsertJobByPriority((int *)((int)this + iVar4 * 8 + 0x94),piVar5);
    for (puVar3 = *(undefined4 **)((int)this + 0x198); puVar3 != (undefined4 *)((int)this + 0x198);
        puVar3 = (undefined4 *)*puVar3) {
      if ((puVar3[9] != 0) && ((param_1[8] & puVar3[0xb]) != 0)) {
        piVar2 = (int *)puVar3[3];
        piVar5 = puVar3 + 2;
        if (piVar2 != piVar5) {
          iVar4 = *piVar5;
          *piVar2 = iVar4;
          *(int **)(iVar4 + 4) = piVar2;
          *piVar5 = (int)piVar5;
          puVar3[3] = piVar5;
          FUN_00922740(puVar3 + 4,1);
        }
      }
    }
  }
  return;
}

// FUN_00690630 @ 0x00690630 (SporeApp(V2).c:364046) [ci_lift, code_label, frame, regvars, unknown_ret]
undefined4 FUN_00690630_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  extern uint LAB_00690705();
  extern uint LAB_00690763();
  extern uint LAB_0120ce58();
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 ***pppuVar4;
  undefined4 ***pppuVar5;
  int *piVar6;
  undefined4 ****ppppuVar7;
  undefined4 ****ppppuVar8;
#define local_14 GHIDRA_FVAR(undefined4 ***, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 ***, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120ce58;
  local_c = ExceptionList;
  local_10 = &local_14;
  local_14 = &local_14;
  local_4 = 0;
  ExceptionList = &local_c;
  ppppuVar8 = &local_14;
  if (*(int *)(param_1 + 0x44) != param_1 + 0x40) {
    do {
      local_14 = ppppuVar8;
      if (*(int *)(param_1 + 0x44) == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(*(int *)(param_1 + 0x44) + -8);
      }
      piVar1 = (int *)piVar6[3];
      piVar2 = (int *)piVar6[5];
      iVar3 = piVar6[2];
      ppppuVar8 = (undefined4 ****)(piVar6 + 2);
      *piVar1 = iVar3;
      *(int **)(iVar3 + 4) = piVar1;
      *ppppuVar8 = (undefined4 ***)0x0;
      piVar6[3] = 0;
      if ((char)piVar6[6] == '\0') {
LAB_00690705: ;
        piVar1 = (int *)piVar6[1];
        iVar3 = *piVar6;
        *piVar1 = iVar3;
        *(int **)(iVar3 + 4) = piVar1;
        piVar6[1] = 0;
        *piVar6 = 0;
        iVar3 = *(int *)((int)this + 0x1d4);
        *piVar6 = (int)this + 0x1d0;
        piVar6[1] = iVar3;
        *(int **)((int)this + 0x1d4) = piVar6;
        *(int **)piVar6[1] = piVar6;
        FUN_00690f60(this,piVar2);
      }
      else if (param_2 == '\0') {
        piVar1 = (int *)piVar6[1];
        iVar3 = *piVar6;
        *piVar1 = iVar3;
        *(int **)(iVar3 + 4) = piVar1;
        piVar6[1] = 0;
        *piVar6 = 0;
        piVar6[1] = *(int *)((int)this + 0x1d4);
        *piVar6 = (int)this + 0x1d0;
        *(int **)((int)this + 0x1d4) = piVar6;
        *(int **)piVar6[1] = piVar6;
        if (((int *)piVar2[0xf] == piVar2 + 0xe) && (piVar2[7] == 2)) {
          FUN_00690540(this,piVar2);
        }
      }
      else {
        if ((char)piVar6[6] == '\0') goto LAB_00690705;
        piVar6[3] = (int)local_10;
        *ppppuVar8 = &local_14;
        *(undefined4 *****)piVar6[3] = ppppuVar8;
        local_10 = ppppuVar8;
      }
      ppppuVar8 = (undefined4 ****)local_14;
    } while (*(undefined4 ****)(param_1 + 0x44) != (undefined4 ***)(param_1 + 0x40));
    while ((undefined4 ****)local_10 != &local_14) {
      if ((undefined4 ****)local_10 == (undefined4 ****)0x0) {
        ppppuVar8 = (undefined4 ****)0x0;
LAB_00690763: ;
        ppppuVar7 = (undefined4 ****)0x0;
      }
      else {
        ppppuVar8 = (undefined4 ****)(local_10 + -2);
        ppppuVar7 = (undefined4 ****)local_10;
        if (ppppuVar8 == (undefined4 ****)0x0) goto LAB_00690763;
      }
      pppuVar4 = ppppuVar7[1];
      pppuVar5 = *ppppuVar7;
      *pppuVar4 = pppuVar5;
      pppuVar5[1] = pppuVar4;
      *ppppuVar7 = (undefined4 ***)0x0;
      ppppuVar7[1] = (undefined4 ***)0x0;
      if (ppppuVar8 == (undefined4 ****)0x0) {
        ppppuVar8 = (undefined4 ****)0x0;
      }
      else {
        ppppuVar8 = ppppuVar8 + 2;
      }
      ppppuVar8[1] = *(undefined4 ****)(param_1 + 0x44);
      *ppppuVar8 = (undefined4 ***)(param_1 + 0x40);
      *(undefined4 *****)(param_1 + 0x44) = ppppuVar8;
      *ppppuVar8[1] = ppppuVar8;
    }
  }
  if ((undefined4 ****)local_14 != &local_14) {
    do {
      ppppuVar8 = (undefined4 ****)*local_14;
      local_14[1] = (undefined4 ***)0x0;
      *local_14 = (undefined4 ***)0x0;
      local_14 = ppppuVar8;
    } while (ppppuVar8 != &local_14);
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006907e0 @ 0x006907e0 (SporeApp(V2).c:364169) [code_label, regvars]
void FUN_006907e0(void *this, int *param_1)
{
  extern uint LAB_0120cf58();
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 8),(uint *)&DAT_01403750);
  local_4 = 0;
  if (param_1[7] == 1) {
    piVar2 = param_1;
    if (param_1 == (int *)0xfffffff8) {
      piVar2 = (int *)0x0;
    }
    LOCK();
    piVar2[0x13] = piVar2[0x13] + 1;
    UNLOCK();
    if ((int *)param_1[0xf] == param_1 + 0xe) {
      FUN_00690540(this,param_1);
    }
    else {
      piVar2 = (int *)param_1[1];
      iVar1 = *param_1;
      *piVar2 = iVar1;
      *(int **)(iVar1 + 4) = piVar2;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[7] = 2;
      param_1[1] = *(int *)((int)this + 0x60);
      *param_1 = (int)this + 0x5c;
      *(int **)((int)this + 0x60) = param_1;
      *(int **)param_1[1] = param_1;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 8));
  ExceptionList = local_c;
  return;
}

// FUN_006908a0 @ 0x006908a0 (SporeApp(V2).c:364217)
void FUN_006908a0(void *this, int *param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  param_1[0x12] = param_2;
  if (param_1[7] == 3) {
    piVar1 = (int *)param_1[1];
    iVar2 = *param_1;
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[1] = *(int *)((int)this + 0x60);
    *param_1 = (int)this + 0x5c;
    *(int **)((int)this + 0x60) = param_1;
    *(int **)param_1[1] = param_1;
    param_1[7] = 2;
    FUN_00690540(this,param_1);
  }
  for (piVar1 = (int *)param_1[0xe]; piVar1 != param_1 + 0xe; piVar1 = (int *)*piVar1) {
    if (((int *)piVar1[4])[0x12] < param_1[0x12]) {
      FUN_006908a0(this,(int *)piVar1[4],param_1[0x12]);
    }
  }
  return;
}

// FUN_00690930 @ 0x00690930 (SporeApp(V2).c:364248) [ci_lift]
void FUN_00690930_ghidra(void *this, int *param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = param_1[0x12];
  param_1[0x12] = param_2;
  if (param_1[7] == 3) {
    piVar2 = (int *)param_1[1];
    iVar3 = *param_1;
    *piVar2 = iVar3;
    *(int **)(iVar3 + 4) = piVar2;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[1] = *(int *)((int)this + 0x60);
    *param_1 = (int)this + 0x5c;
    *(int **)((int)this + 0x60) = param_1;
    *(int **)param_1[1] = param_1;
    param_1[7] = 2;
    FUN_00690540(this,param_1);
  }
  for (piVar2 = (int *)param_1[0xe]; piVar2 != param_1 + 0xe; piVar2 = (int *)*piVar2) {
    FUN_00690b50(piVar2[4],iVar1);
  }
  return;
}

// FUN_006909b0 @ 0x006909b0 (SporeApp(V2).c:364279) [ci_lift, ramvar, unknown_ret]
undefined4 FUN_006909b0_ghidra(int param_1)
{
  extern void * pvRam00000030;
  if (param_1 != 0) {
    FUN_006907e0(*(void **)(param_1 + 0x28),(int *)(param_1 + -8));
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_006907e0(pvRam00000030,(int *)0x0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006909e0 @ 0x006909e0 (SporeApp(V2).c:364292) [frame]
void FUN_006909e0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = *(uint **)((int)this + 0x1c);
      if (puVar5 == (uint *)0x0) {
        puVar5 = (uint *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),&DAT_013ebc58,0);
      }
      else {
        *(uint *)((int)this + 0x1c) = *puVar5;
      }
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
      }
      puVar5[1] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_0068fad0(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[1] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      param_1[1] = iVar4 + iVar2;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[1];
  }
  *param_1 = puVar5;
  param_1[1] = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_00690ae0 @ 0x00690ae0 (SporeApp(V2).c:364348) [code_label, regvars]
undefined4 * FUN_00690ae0(void)
{
  extern uint LAB_0120ce8a();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ce8a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1e8,"App/cJobManager",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00690210(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_00690b50 @ 0x00690b50 (SporeApp(V2).c:364373) [ci_lift, regvars]
void FUN_00690b50_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  void *in_ECX;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 == param_2) {
    iVar2 = SP_cJobManager_GetJobRealPriorityUnderLock(param_1);
    if (iVar2 < iVar1) {
      FUN_00690930(in_ECX,(int *)param_1,iVar2);
    }
  }
  return;
}

// DoInsertValue_0232a0 @ 0x00690b80 (SporeApp(V2).c:364392) [ci_lift, unknown_ret]
undefined4 DoInsertValue_0232a0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00690c20;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013ebc58,0);
LAB_00690c20: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00690c90 @ 0x00690c90 (SporeApp(V2).c:364449)
void FUN_00690c90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00690d30;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013ebc58,0);
LAB_00690d30: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00690da0 @ 0x00690da0 (SporeApp(V2).c:364506) [ci_lift, code_label, frame, regvars]
int * FUN_00690da0_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x20);
  char param_2 = (char)param_2_;
  extern uint LAB_0120ceca();
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  LPVOID pvVar8;
  uint uVar9;
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ceca;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"App/cJobManager/cJobThread",0);
  local_4 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_0068f600(puVar3);
  }
  local_4 = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    piVar4[10] = (int)this;
    piVar4[0xb] = param_1;
    piVar4[0xc] = -0x80000000;
    piVar4[0xd] = 0;
    *(undefined1 *)(piVar4 + 0xe) = 0;
    FUN_009221b0((LPCRITICAL_SECTION)((int)this + 8),(uint *)&DAT_01403750);
    piVar1 = (int *)((int)this + 0x198);
    piVar4[1] = *(int *)((int)this + 0x19c);
    *piVar4 = (int)piVar1;
    *(int **)((int)this + 0x19c) = piVar4;
    local_4 = 1;
    *(int **)piVar4[1] = piVar4;
    if (param_2 == '\0') {
      pvVar8 = FUN_00921cc0();
      piVar4[9] = (int)pvVar8;
    }
    else {
      piVar2 = piVar4 + 8;
      uVar5 = FUN_00922920();
      FUN_00922f30(piVar2,FUN_0068f570,piVar4,0,uVar5);
      local_1c = &_Src_01667bac;
      local_18 = &_Src_01667bac;
      local_14 = &DAT_01667bad;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
      piVar6 = piVar1;
      do {
        piVar6 = (int *)*piVar6;
      } while (piVar6 != piVar1);
      FUN_00472fe0(&local_1c,"Job Thread %d");
      if (param_1 != -0x80000000) {
        FUN_005f9450(&local_1c,", p=%d");
      }
      FUN_00922b30(piVar2,local_1c);
      iVar7 = EA_Thread_Thread_GetId(piVar2);
      piVar4[9] = iVar7;
      if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (char *)0x0)) {
        FUN_00f47380((int)local_1c);
      }
    }
    uVar9 = 0;
    for (piVar2 = (int *)*piVar1; piVar2 != piVar1; piVar2 = (int *)*piVar2) {
      if (piVar2[9] != 0) {
        uVar9 = uVar9 | piVar2[0xb];
      }
    }
    *(uint *)((int)this + 0x194) = uVar9;
    local_4 = 0xffffffff;
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 8));
    ExceptionList = local_c;
    return piVar4;
  }
  ExceptionList = local_c;
  return (int *)0x0;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00690f60 @ 0x00690f60 (SporeApp(V2).c:364596) [ci_lift, unknown_ret]
undefined4 FUN_00690f60_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  if ((int *)param_1[0xf] != param_1 + 0xe) {
    do {
      piVar1 = (int *)param_1[0xf];
      piVar2 = (int *)piVar1[3];
      iVar3 = piVar1[2];
      piVar4 = (int *)piVar1[4];
      *piVar2 = iVar3;
      *(int **)(iVar3 + 4) = piVar2;
      piVar1[2] = 0;
      piVar1[3] = 0;
      piVar2 = (int *)piVar1[1];
      iVar3 = *piVar1;
      *piVar2 = iVar3;
      *(int **)(iVar3 + 4) = piVar2;
      *piVar1 = 0;
      piVar1[1] = 0;
      if (piVar4[0x12] == param_1[0x12]) {
        piVar2 = (int *)piVar4[0x10];
        iVar3 = piVar4[6];
        while (piVar2 != piVar4 + 0x10) {
          if (piVar2 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = piVar2 + -2;
          }
          piVar2 = (int *)*piVar2;
          if (iVar3 < *(int *)(piVar6[5] + 0x48)) {
            iVar3 = *(int *)(piVar6[5] + 0x48);
          }
        }
        if (iVar3 < piVar4[0x12]) {
          FUN_00690930(this,piVar4,iVar3);
        }
      }
      iVar3 = *(int *)((int)this + 0x1d4);
      *piVar1 = (int)this + 0x1d0;
      piVar1[1] = iVar3;
      *(int **)((int)this + 0x1d4) = piVar1;
      *(int **)piVar1[1] = piVar1;
    } while ((int *)param_1[0xf] != param_1 + 0xe);
  }
  FUN_00690630(this,(int)param_1,'\0');
  piVar1 = (int *)param_1[1];
  iVar3 = *param_1;
  iVar5 = param_1[7];
  *piVar1 = iVar3;
  *(int **)(iVar3 + 4) = piVar1;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[1] = *(int *)((int)this + 0x90);
  *param_1 = (int)this + 0x8c;
  *(int **)((int)this + 0x90) = param_1;
  *(int **)param_1[1] = param_1;
  param_1[7] = 8;
  if ((char)param_1[0xd] != '\0') {
    *(undefined1 *)(param_1 + 0xd) = 0;
    FUN_0068f5d0((int *)((int)this + 0x44));
  }
  if ((1 << ((byte)iVar5 & 0x1f) & 0x7cU) != 0) {
    piVar1 = param_1 + 0x13;
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      FUN_0068f7c0((void *)param_1[0xc],(undefined4 *)0x0,param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006910a0 @ 0x006910a0 (SporeApp(V2).c:364680) [code_label, frame, regvars]
void FUN_006910a0(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120cee8();
  int ****ppppiVar1;
  int ***pppiVar2;
  int ***pppiVar3;
  int ****ppppiVar4;
  int ****ppppiVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
#define local_20 GHIDRA_FVAR(int ***, 0x20)
#define local_1c GHIDRA_FVAR(int ***, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puStack_10 = &LAB_0120cee8;
  local_14 = ExceptionList;
  local_20 = (int ***)&local_20;
  local_c = 0;
  ExceptionList = &local_14;
  local_1c = (int ***)(int ****)local_20;
  ppppiVar1 = *(int *****)((int)param_1 + 0x5c);
  while (ppppiVar4 = ppppiVar1, ppppiVar4 != (int ****)((int)param_1 + 0x5c)) {
    ppppiVar1 = (int ****)*ppppiVar4;
    if ((*(uint *)((int)param_1 + 0x194) & (uint)ppppiVar4[8]) == 0) {
      pppiVar2 = ppppiVar4[1];
      pppiVar3 = *ppppiVar4;
      *pppiVar2 = (int **)pppiVar3;
      pppiVar3[1] = (int **)pppiVar2;
      ppppiVar4[1] = (int ***)0x0;
      *ppppiVar4 = (int ***)0x0;
      ppppiVar4[1] = local_1c;
      *ppppiVar4 = (int ***)&local_20;
      *ppppiVar4[1] = (int **)ppppiVar4;
      local_1c = (int ***)ppppiVar4;
    }
  }
  if (*(int *)((int)param_1 + 0x194) == 0) {
    ppppiVar1 = *(int *****)((int)param_1 + 100);
    while (ppppiVar4 = ppppiVar1, ppppiVar4 != (int ****)((int)param_1 + 100)) {
      ppppiVar1 = (int ****)*ppppiVar4;
      pppiVar2 = ppppiVar4[1];
      pppiVar3 = *ppppiVar4;
      *pppiVar2 = (int **)pppiVar3;
      pppiVar3[1] = (int **)pppiVar2;
      ppppiVar4[1] = (int ***)0x0;
      *ppppiVar4 = (int ***)0x0;
      ppppiVar4[1] = local_1c;
      *ppppiVar4 = (int ***)&local_20;
      *ppppiVar4[1] = (int **)ppppiVar4;
      local_1c = (int ***)ppppiVar4;
    }
  }
  uVar8 = ~*(uint *)((int)param_1 + 0x194);
  while (uVar8 != 0) {
    iVar7 = 0;
    uVar6 = uVar8;
    if ((uVar8 & 0xffff0000) != 0) {
      iVar7 = 0x10;
      uVar6 = uVar8 >> 0x10;
    }
    if ((uVar6 & 0xff00) != 0) {
      iVar7 = iVar7 + 8;
      uVar6 = uVar6 >> 8;
    }
    if ((uVar6 & 0xf0) != 0) {
      iVar7 = iVar7 + 4;
      uVar6 = uVar6 >> 4;
    }
    if ((uVar6 & 0xc) != 0) {
      iVar7 = iVar7 + 2;
      uVar6 = uVar6 >> 2;
    }
    if ((uVar6 & 2) != 0) {
      iVar7 = iVar7 + 1;
    }
    ppppiVar1 = (int ****)((int)param_1 + iVar7 * 8 + 0x94);
    uVar8 = uVar8 & ~(1 << ((byte)iVar7 & 0x1f));
    ppppiVar4 = (int ****)*ppppiVar1;
    while (ppppiVar5 = ppppiVar4, ppppiVar5 != ppppiVar1) {
      ppppiVar4 = (int ****)*ppppiVar5;
      pppiVar2 = ppppiVar5[1];
      pppiVar3 = *ppppiVar5;
      *pppiVar2 = (int **)pppiVar3;
      pppiVar3[1] = (int **)pppiVar2;
      ppppiVar5[1] = (int ***)0x0;
      *ppppiVar5 = (int ***)0x0;
      ppppiVar5[1] = local_1c;
      *ppppiVar5 = (int ***)&local_20;
      *ppppiVar5[1] = (int **)ppppiVar5;
      local_1c = (int ***)ppppiVar5;
    }
  }
  if ((int ****)local_1c != &local_20) {
    do {
      FUN_00690f60(param_1,(int *)local_20);
    } while ((int ****)local_1c != &local_20);
  }
  if ((int ****)local_20 != &local_20) {
    do {
      ppppiVar1 = (int ****)*local_20;
      local_20[1] = (int **)0x0;
      *local_20 = (int **)0x0;
      local_20 = (int ***)ppppiVar1;
    } while (ppppiVar1 != &local_20);
  }
  ExceptionList = local_14;
  return;
}
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef local_c

// FUN_00691260 @ 0x00691260 (SporeApp(V2).c:364794) [code_label, regvars]
void FUN_00691260(void *this, int *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_0120cf58();
  int *piVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 8),(uint *)&DAT_01403750);
  local_4 = 0;
  switch(param_1[7]) {
  case 1: ;
  case 2: ;
  case 4: ;
  case 5: ;
    if (param_2[7] == 8) {
      if (param_3 == '\0') {
        FUN_00690f60(this,param_1);
      }
    }
    else {
      if (param_2[7] != 7) {
        piVar1 = FUN_00690050((int)this);
        if (piVar1 == (int *)0x0) {
          FUN_00690f60(this,param_1);
        }
        else {
          *(char *)(piVar1 + 6) = param_3;
          piVar1[4] = (int)param_2;
          piVar1[5] = (int)param_1;
          piVar1[1] = param_1[0xf];
          *piVar1 = (int)(param_1 + 0xe);
          param_1[0xf] = (int)piVar1;
          *(int **)piVar1[1] = piVar1;
          piVar2 = piVar1 + 2;
          piVar1[3] = param_2[0x11];
          *piVar2 = (int)(param_2 + 0x10);
          param_2[0x11] = (int)piVar2;
          *(int **)piVar1[3] = piVar2;
          if (param_2[0x12] < param_1[0x12]) {
            FUN_006908a0(this,param_2,param_1[0x12]);
          }
        }
      }
      if (param_1[7] == 4) {
        param_1[7] = 5;
      }
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 8));
  ExceptionList = local_c;
  return;
}

// FUN_00691380 @ 0x00691380 (SporeApp(V2).c:364856) [ramvar]
void FUN_00691380(void *this, int param_1)
{
  extern void * pvRam00000030;
  if (param_1 != 0) {
    if (this != (void *)0x0) {
      FUN_00691260(*(void **)((int)this + 0x28),(int *)((int)this + -8),(int *)(param_1 + -8),'\0');
      return;
    }
    FUN_00691260(pvRam00000030,(int *)0x0,(int *)(param_1 + -8),'\0');
  }
  return;
}

// FUN_006913c0 @ 0x006913c0 (SporeApp(V2).c:364871) [ci_lift, ramvar, unknown_ret]
undefined4 FUN_006913c0_ghidra(void *this, int param_1)
{
  extern void * pvRam00000030;
  if (param_1 != 0) {
    if (this != (void *)0x0) {
      FUN_00691260(*(void **)((int)this + 0x28),(int *)((int)this + -8),(int *)(param_1 + -8),'\x01'
                  );
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00691260(pvRam00000030,(int *)0x0,(int *)(param_1 + -8),'\x01');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00691400 @ 0x00691400 (SporeApp(V2).c:364887) [ci_lift, code_label, frame, regvars]
void * FUN_00691400_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218938();
  uint uVar1;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218938;
  local_c = ExceptionList;
  local_24[0] = 0;
  ExceptionList = &local_c;
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0xbc,0x100,8,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x1bc;
  local_14 = 8;
  local_1c = (int)param_1 + 0xbc;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00690160(param_1,uVar1);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  local_4 = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_30,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_0068fad0(param_1,uVar1);
  }
  ExceptionList = local_c;
  return param_1;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00691500 @ 0x00691500 (SporeApp(V2).c:364932) [frame]
void FUN_00691500(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  *(int *)((int)this + 0x1a0) = *(int *)((int)this + 0x1a0) + 1;
  piVar3 = *(int **)((int)this + 0x198);
  local_4 = this;
  if (piVar3 != (int *)((int)this + 0x198)) {
    do {
      this_00 = piVar3 + 8;
      piVar2 = (int *)FUN_00922a90(this_00);
      local_4 = piVar2;
      if ((piVar2 != (int *)0x80000000) && ((int)piVar2 < param_1)) {
        FUN_00922ab0(this_00,param_1);
        puVar1 = *(undefined4 **)((int)this + 0x1a8);
        if (puVar1 < *(undefined4 **)((int)this + 0x1ac)) {
          *(undefined4 **)((int)this + 0x1a8) = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = piVar2;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x1a4),puVar1,&local_4);
        }
        puVar1 = *(undefined4 **)((int)this + 0x1bc);
        local_4 = this_00;
        if (puVar1 < *(undefined4 **)((int)this + 0x1c0)) {
          *(undefined4 **)((int)this + 0x1bc) = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = this_00;
          }
        }
        else {
          DoInsertValue_0232a0((void *)((int)this + 0x1b8),puVar1,&local_4);
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)((int)this + 0x198));
  }
  return;
}
#undef local_4

// FUN_006915c0 @ 0x006915c0 (SporeApp(V2).c:364981)
void FUN_006915c0(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  if ((0 < *(int *)(param_1 + 0x1a0)) &&
     (iVar3 = *(int *)(param_1 + 0x1a0) + -1, *(int *)(param_1 + 0x1a0) = iVar3, iVar3 == 0)) {
    iVar3 = *(int *)(param_1 + 0x1a8) - *(int *)(param_1 + 0x1a4) >> 2;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      FUN_00922ab0(*(void **)(*(int *)(param_1 + 0x1b8) + iVar3 * 4),
                   *(int *)(*(int *)(param_1 + 0x1a4) + iVar3 * 4));
    }
    pvVar1 = *(void **)(param_1 + 0x1a8);
    pvVar2 = *(void **)(param_1 + 0x1a4);
    memcpy(pvVar2,pvVar1,0);
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
    pvVar1 = *(void **)(param_1 + 0x1bc);
    pvVar2 = *(void **)(param_1 + 0x1b8);
    memcpy(pvVar2,pvVar1,0);
    *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  }
  return;
}

// FUN_00691680 @ 0x00691680 (SporeApp(V2).c:365009) [ci_lift, code_label, frame, regvars]
uint FUN_00691680_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x600);
  extern uint LAB_00691891();
  extern uint LAB_00691982();
  extern uint LAB_0120cf37();
  uint **ppuVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  LONG LVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
#define local_5fc GHIDRA_FVAR(uint *, 0x5fc)
#define local_5f8 GHIDRA_FVAR(uint, 0x5f8)
#define local_5f4 GHIDRA_FVAR(uint, 0x5f4)
#define local_5f0 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x5f0)
#define local_5ec GHIDRA_FARR(undefined4, [3], 0x5ec)
#define local_5e0 GHIDRA_FVAR(uint **, 0x5e0)
#define local_5dc GHIDRA_FVAR(uint **, 0x5dc)
#define local_5d8 GHIDRA_FVAR(uint **, 0x5d8)
#define local_5d0 GHIDRA_FVAR(uint **, 0x5d0)
#define local_5c8 GHIDRA_FVAR(uint *, 0x5c8)
#define local_5c4 GHIDRA_FARR(uint *, [31], 0x5c4)
#define local_548 GHIDRA_FVAR(uint *, 0x548)
#define local_544 GHIDRA_FVAR(uint *, 0x544)
#define local_540 GHIDRA_FVAR(uint *, 0x540)
#define local_538 GHIDRA_FVAR(uint *, 0x538)
#define local_530 GHIDRA_FARR(uint, [32], 0x530)
#define local_4b0 GHIDRA_FARR(uint, [3], 0x4b0)
#define local_4a4 GHIDRA_FARR(undefined1, [4], 0x4a4)
#define local_4a0 GHIDRA_FVAR(uint *, 0x4a0)
#define local_49c GHIDRA_FVAR(uint, 0x49c)
#define local_498 GHIDRA_FVAR(undefined4, 0x498)
#define local_488 GHIDRA_FVAR(uint *, 0x488)
#define local_480 GHIDRA_FVAR(uint *, 0x480)
#define local_47c GHIDRA_FVAR(uint *, 0x47c)
#define local_474 GHIDRA_FVAR(uint *, 0x474)
#define local_258 GHIDRA_FARR(undefined1, [4], 0x258)
#define local_254 GHIDRA_FVAR(uint *, 0x254)
#define local_250 GHIDRA_FVAR(uint, 0x250)
#define local_24c GHIDRA_FVAR(undefined4, 0x24c)
#define local_23c GHIDRA_FVAR(uint *, 0x23c)
#define local_234 GHIDRA_FVAR(uint *, 0x234)
#define local_230 GHIDRA_FVAR(uint *, 0x230)
#define local_228 GHIDRA_FVAR(uint *, 0x228)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf37;
  local_c = ExceptionList;
  local_5f0 = (LPCRITICAL_SECTION)((int)this + 8);
  ExceptionList = &local_c;
  FUN_009221b0(local_5f0,(uint *)&DAT_01403750);
  local_4 = 0;
  if (param_1 == 0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3 = (uint *)(param_1 + -8);
  }
  if (param_2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = param_2 - 8;
  }
  local_5fc = puVar3;
  local_5f8 = uVar6;
  FUN_00691400(local_258);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_00691400(local_4a4);
  local_5e0 = &local_5c8;
  local_5d8 = &local_548;
  local_548 = local_530;
  local_540 = local_4b0;
  local_5f4 = local_5f4 & 0xffffff00;
  local_5dc = local_5c4;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
  local_5d0 = local_5e0;
  local_5c8 = puVar3;
  local_544 = local_548;
  local_538 = local_548;
  FUN_006909e0(local_258,local_5ec,(uint *)&local_5fc);
  if (local_544 < local_540) {
    puVar3 = local_544 + 1;
    if (local_544 != (uint *)0x0) {
      *local_544 = uVar6;
      local_544 = puVar3;
      puVar3 = local_544;
    }
  }
  else {
    FUN_00690c90(&local_548,local_544,&local_5f8);
    puVar3 = local_544;
  }
  local_544 = puVar3;
  local_5f4 = local_5f4 & 0xffffff00;
  FUN_006909e0(local_4a4,local_5ec,&local_5f8);
  puVar3 = local_544;
  puVar8 = local_548;
  if (local_5e0 != local_5dc) {
    do {
      if (puVar8 == puVar3) break;
      uVar6 = puVar3[-1];
      puVar3 = puVar3 + -1;
      iVar7 = 0;
      puVar4 = (uint *)local_254[uVar6 % local_250];
      local_544 = puVar3;
      if (puVar4 != (uint *)0x0) {
        do {
          if (uVar6 == *puVar4) {
            iVar7 = iVar7 + 1;
          }
          puVar4 = (uint *)puVar4[1];
        } while (puVar4 != (uint *)0x0);
        if (iVar7 != 0) {
          if ((puVar8 != (uint *)0x0) && (puVar8 != local_538)) {
            FUN_00f47380((int)puVar8);
          }
          if ((local_5e0 != (uint **)0x0) && (local_5e0 != local_5d0)) {
            FUN_00f47380((int)local_5e0);
          }
          FUN_0068fb70(local_4a4,(int)local_4a0,local_49c);
          local_498 = 0;
          if ((1 < local_49c) && (local_4a0 != local_474)) {
            if ((local_4a0 < local_480) || (local_47c <= local_4a0)) {
              FUN_00f47380((int)local_4a0);
            }
            else {
              *local_4a0 = (uint)local_488;
              local_488 = local_4a0;
            }
          }
          FUN_0068fb70(local_258,(int)local_254,local_250);
          goto LAB_00691b5b;
        }
      }
      puVar4 = *(uint **)(uVar6 + 0x38);
      local_5fc = (uint *)(uVar6 + 0x38);
      if (puVar4 != local_5fc) {
        do {
          puVar8 = puVar4 + 4;
          iVar7 = 0;
          puVar2 = (uint *)local_4a0[puVar4[4] % local_49c];
          if (puVar2 == (uint *)0x0) {
LAB_00691891: ;
            if (puVar3 < local_540) {
              local_544 = puVar3 + 1;
              if (puVar3 != (uint *)0x0) {
                *puVar3 = *puVar8;
              }
            }
            else {
              FUN_00690c90(&local_548,puVar3,puVar8);
            }
            local_5f4 = local_5f4 & 0xffffff00;
            FUN_006909e0(local_4a4,local_5ec,puVar8);
            puVar3 = local_544;
          }
          else {
            do {
              if (puVar4[4] == *puVar2) {
                iVar7 = iVar7 + 1;
              }
              puVar2 = (uint *)puVar2[1];
            } while (puVar2 != (uint *)0x0);
            if (iVar7 == 0) goto LAB_00691891;
          }
          puVar4 = (uint *)*puVar4;
          puVar8 = local_548;
        } while (puVar4 != local_5fc);
      }
      puVar4 = local_5dc[-1];
      local_5dc = local_5dc + -1;
      iVar7 = 0;
      puVar2 = (uint *)local_4a0[(uint)puVar4 % local_49c];
      if (puVar2 != (uint *)0x0) {
        do {
          if (puVar4 == (uint *)*puVar2) {
            iVar7 = iVar7 + 1;
          }
          puVar2 = (uint *)puVar2[1];
        } while (puVar2 != (uint *)0x0);
        if (iVar7 != 0) {
          if ((puVar8 != (uint *)0x0) && (puVar8 != local_538)) {
            FUN_00f47380((int)puVar8);
          }
          if ((local_5e0 != (uint **)0x0) && (local_5e0 != local_5d0)) {
            FUN_00f47380((int)local_5e0);
          }
          FUN_0068fb70(local_4a4,(int)local_4a0,local_49c);
          local_498 = 0;
          if ((1 < local_49c) && (local_4a0 != local_474)) {
            if ((local_4a0 < local_480) || (local_47c <= local_4a0)) {
              FUN_00f47380((int)local_4a0);
            }
            else {
              *local_4a0 = (uint)local_488;
              local_488 = local_4a0;
            }
          }
          FUN_0068fb70(local_258,(int)local_254,local_250);
LAB_00691b5b: ;
          local_24c = 0;
          if ((1 < local_250) && (local_254 != local_228)) {
            if ((local_254 < local_234) || (local_230 <= local_254)) {
              FUN_00f47380((int)local_254);
            }
            else {
              *local_254 = (uint)local_23c;
              local_23c = local_254;
            }
          }
          local_4 = 0xffffffff;
          LVar5 = FUN_00922270(local_5f0);
          ExceptionList = local_c;
          return CONCAT31((int3)((uint)LVar5 >> 8),1);
        }
      }
      puVar2 = (uint *)puVar4[0x10];
      local_5fc = puVar4 + 0x10;
      if (puVar2 != local_5fc) {
        do {
          if (puVar2 == (uint *)0x0) {
            puVar3 = (uint *)0x0;
          }
          else {
            puVar3 = puVar2 + -2;
          }
          puVar8 = puVar3 + 5;
          iVar7 = 0;
          puVar4 = (uint *)local_254[puVar3[5] % local_250];
          if (puVar4 == (uint *)0x0) {
LAB_00691982: ;
            if (local_5dc < local_5d8) {
              ppuVar1 = local_5dc + 1;
              if (local_5dc != (uint **)0x0) {
                *local_5dc = (uint *)*puVar8;
              }
            }
            else {
              FUN_00690c90(&local_5e0,local_5dc,puVar8);
              ppuVar1 = local_5dc;
            }
            local_5dc = ppuVar1;
            local_5f8 = local_5f8 & 0xffffff00;
            FUN_006909e0(local_258,local_4b0,puVar8);
          }
          else {
            do {
              if (puVar3[5] == *puVar4) {
                iVar7 = iVar7 + 1;
              }
              puVar4 = (uint *)puVar4[1];
            } while (puVar4 != (uint *)0x0);
            if (iVar7 == 0) goto LAB_00691982;
          }
          puVar2 = (uint *)*puVar2;
          puVar3 = local_544;
          puVar8 = local_548;
        } while (puVar2 != local_5fc);
      }
    } while (local_5e0 != local_5dc);
  }
  if ((puVar8 != (uint *)0x0) && (puVar8 != local_538)) {
    FUN_00f47380((int)puVar8);
  }
  if ((local_5e0 != (uint **)0x0) && (local_5e0 != local_5d0)) {
    FUN_00f47380((int)local_5e0);
  }
  FUN_0068fb70(local_4a4,(int)local_4a0,local_49c);
  local_498 = 0;
  if ((1 < local_49c) && (local_4a0 != local_474)) {
    if ((local_4a0 < local_480) || (local_47c <= local_4a0)) {
      FUN_00f47380((int)local_4a0);
    }
    else {
      *local_4a0 = (uint)local_488;
      local_488 = local_4a0;
    }
  }
  FUN_0068fb70(local_258,(int)local_254,local_250);
  local_24c = 0;
  if ((1 < local_250) && (local_254 != local_228)) {
    if ((local_254 < local_234) || (local_230 <= local_254)) {
      FUN_00f47380((int)local_254);
    }
    else {
      *local_254 = (uint)local_23c;
      local_23c = local_254;
    }
  }
  local_4 = 0xffffffff;
  uVar6 = FUN_00922270(local_5f0);
  ExceptionList = local_c;
  return uVar6 & 0xffffff00;
}
#undef local_5fc
#undef local_5f8
#undef local_5f4
#undef local_5f0
#undef local_5ec
#undef local_5e0
#undef local_5dc
#undef local_5d8
#undef local_5d0
#undef local_5c8
#undef local_5c4
#undef local_548
#undef local_544
#undef local_540
#undef local_538
#undef local_530
#undef local_4b0
#undef local_4a4
#undef local_4a0
#undef local_49c
#undef local_498
#undef local_488
#undef local_480
#undef local_47c
#undef local_474
#undef local_258
#undef local_254
#undef local_250
#undef local_24c
#undef local_23c
#undef local_234
#undef local_230
#undef local_228
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00691d30 @ 0x00691d30 (SporeApp(V2).c:365310) [code_label]
void FUN_00691d30(void *this, undefined4 *param_1, int param_2, int *param_3)
{
  extern uint LAB_00691f4f();
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  int *piVar7;
  
  piVar5 = param_3;
  piVar7 = (int *)param_3[1];
  iVar1 = *param_3;
  *piVar7 = iVar1;
  *(int **)(iVar1 + 4) = piVar7;
  param_3[1] = 0;
  *param_3 = 0;
  param_3[1] = *(int *)((int)this + 0x70);
  *param_3 = (int)this + 0x6c;
  *(int **)((int)this + 0x70) = param_3;
  piVar7 = param_3 + 2;
  *(int **)param_3[1] = param_3;
  if (*piVar7 != 0) {
    param_3[7] = 4;
    uVar2 = *(undefined4 *)(param_2 + 0x34);
    *(int **)(param_2 + 0x34) = param_3;
    piVar3 = *(int **)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = 0;
    param_3 = piVar3;
    if (0 < (int)piVar3) {
      do {
        FUN_00922270((LPCRITICAL_SECTION)*param_1);
        param_3 = (int *)((int)param_3 + -1);
      } while (param_3 != (int *)0x0);
    }
    FUN_00922270((LPCRITICAL_SECTION)*param_1);
    cVar6 = (*(code *)*piVar7)(piVar7,piVar5[3]);
    FUN_009221b0((void *)*param_1,(uint *)&DAT_01403750);
    piVar7 = piVar3;
    if (0 < (int)piVar3) {
      do {
        FUN_009221b0((void *)*param_1,(uint *)&DAT_01403750);
        piVar7 = (int *)((int)piVar7 + -1);
      } while (piVar7 != (int *)0x0);
    }
    *(int **)((int)this + 0x38) = piVar3;
    *(undefined4 *)(param_2 + 0x34) = uVar2;
    if (cVar6 == '\0') goto LAB_00691f4f;
  }
  iVar1 = piVar5[7];
  if ((iVar1 != 8) && (iVar1 != 6)) {
    if ((int *)piVar5[0xf] != piVar5 + 0xe) {
      piVar7 = (int *)piVar5[1];
      iVar1 = *piVar5;
      piVar5[7] = 2;
      *piVar7 = iVar1;
      *(int **)(iVar1 + 4) = piVar7;
      piVar5[1] = 0;
      *piVar5 = 0;
      piVar5[1] = *(int *)((int)this + 0x60);
      *piVar5 = (int)this + 0x5c;
      *(int **)((int)this + 0x60) = piVar5;
      *(int **)piVar5[1] = piVar5;
      return;
    }
    if (iVar1 != 5) {
      piVar7 = (int *)piVar5[1];
      iVar1 = *piVar5;
      piVar5[7] = 7;
      *piVar7 = iVar1;
      *(int **)(iVar1 + 4) = piVar7;
      piVar5[1] = 0;
      *piVar5 = 0;
      piVar5[1] = *(int *)((int)this + 0x88);
      *piVar5 = (int)this + 0x84;
      *(int **)((int)this + 0x88) = piVar5;
      *(int **)piVar5[1] = piVar5;
      if ((int *)piVar5[0x11] != piVar5 + 0x10) {
        do {
          if (piVar5[0x11] == 0) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7 = (int *)(piVar5[0x11] + -8);
          }
          piVar3 = (int *)piVar7[3];
          iVar1 = piVar7[2];
          piVar4 = (int *)piVar7[5];
          *piVar3 = iVar1;
          *(int **)(iVar1 + 4) = piVar3;
          piVar7[2] = 0;
          piVar7[3] = 0;
          piVar3 = (int *)piVar7[1];
          iVar1 = *piVar7;
          *piVar3 = iVar1;
          *(int **)(iVar1 + 4) = piVar3;
          piVar7[1] = 0;
          *piVar7 = 0;
          piVar7[1] = *(int *)((int)this + 0x1d4);
          *piVar7 = (int)this + 0x1d0;
          *(int **)((int)this + 0x1d4) = piVar7;
          *(int **)piVar7[1] = piVar7;
          if (((int *)piVar4[0xf] == piVar4 + 0xe) && (piVar4[7] == 2)) {
            FUN_00690540(this,piVar4);
          }
        } while ((int *)piVar5[0x11] != piVar5 + 0x10);
      }
      if ((char)piVar5[0xd] != '\0') {
        *(undefined1 *)(piVar5 + 0xd) = 0;
        FUN_0068f5d0((int *)((int)this + 0x44));
      }
      piVar7 = piVar5 + 0x13;
      LOCK();
      iVar1 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar1 != 1) {
        return;
      }
      FUN_0068f7c0((void *)piVar5[0xc],param_1,piVar5);
      return;
    }
    FUN_00690540(this,piVar5);
    return;
  }
LAB_00691f4f: ;
  FUN_00690f60(this,piVar5);
  return;
}

// FUN_00691f60 @ 0x00691f60 (SporeApp(V2).c:365443) [code_label, frame]
undefined1 FUN_00691f60(void *this, undefined4 *param_1, int param_2, int param_3, int param_4_)
{
  GHIDRA_FRAME(0x18);
  char param_4 = (char)param_4_;
  extern uint LAB_00691fa7();
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(LARGE_INTEGER, 0x10)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  cVar1 = *(char *)(param_2 + 0x38);
  local_11 = 0;
  do {
    if (cVar1 != '\0') {
      return local_11;
    }
    if (*(int **)((int)this + 0x68) == (int *)((int)this + 100)) {
      piVar3 = (int *)FUN_0068f670(this,param_2,-0x80000000);
LAB_00691fa7: ;
      piVar4 = piVar3;
    }
    else {
      piVar4 = *(int **)((int)this + 100);
      piVar3 = (int *)FUN_0068f670(this,param_2,piVar4[0x12]);
      if (piVar3 != (int *)0x0) goto LAB_00691fa7;
    }
    if (piVar4 == (int *)0x0) {
      if (param_4 != '\0') {
        return local_11;
      }
      piVar3 = (int *)(param_2 + 8);
      *(undefined4 *)(param_2 + 0xc) = 0;
      *piVar3 = 0;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((int)this + 0x40);
      *piVar3 = (int)this + 0x3c;
      *(int **)((int)this + 0x40) = piVar3;
      **(undefined4 **)(param_2 + 0xc) = piVar3;
      FUN_00922270((LPCRITICAL_SECTION)*param_1);
      FUN_00922690((void *)(param_2 + 0x10),(uint *)&DAT_01403750);
      FUN_009221b0((void *)*param_1,(uint *)&DAT_01403750);
    }
    else {
      uVar2 = *(undefined4 *)(param_2 + 0x30);
      *(int *)(param_2 + 0x30) = piVar4[0x12];
      FUN_00691d30(this,param_1,param_2,piVar4);
      *(undefined4 *)(param_2 + 0x30) = uVar2;
      local_11 = 1;
      if (param_3 != 0) {
        QueryPerformanceCounter(&local_10);
        local_4 = (*(int *)(param_3 + 0x1c) - GHIDRA_PART(uint, local_10, 4)) -
                  (uint)(*(uint *)(param_3 + 0x18) < local_10.s.LowPart);
        if (local_4 < 0) {
          return 1;
        }
      }
    }
    cVar1 = *(char *)(param_2 + 0x38);
  } while( true );
}
#undef local_11
#undef local_10
#undef local_4

// FUN_00692080 @ 0x00692080 (SporeApp(V2).c:365507) [code_label, regvars]
void FUN_00692080(void *this, int param_1)
{
  extern uint LAB_0120cf58();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 8),(uint *)&DAT_01403750);
  local_4 = 0;
  FUN_00691500(this,param_1);
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 8));
  ExceptionList = local_c;
  return;
}

// FUN_006920f0 @ 0x006920f0 (SporeApp(V2).c:365529) [code_label, regvars]
void FUN_006920f0(int param_1)
{
  extern uint LAB_0120cf58();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 8),(uint *)&DAT_01403750);
  local_4 = 0;
  FUN_006915c0(param_1);
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 8));
  ExceptionList = local_c;
  return;
}

// FUN_00692150 @ 0x00692150 (SporeApp(V2).c:365551)
void FUN_00692150(void *this, undefined4 *param_1, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  LPVOID pvVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *local_4;
  
  puVar2 = param_1;
  iVar5 = param_2[7];
  if ((((iVar5 != 8) && (iVar5 != 7)) && (iVar5 != 0)) && (iVar5 != 1)) {
    pvVar4 = FUN_00921cc0();
    local_4 = (undefined4 *)0x0;
    iVar5 = FUN_00921d70();
    FUN_00691500(this,iVar5);
    for (puVar1 = *(undefined4 **)((int)this + 0x198); puVar1 != (undefined4 *)((int)this + 0x198);
        puVar1 = (undefined4 *)*puVar1) {
      if ((LPVOID)puVar1[9] == pvVar4) {
        piVar6 = puVar1 + 2;
        local_4 = puVar1;
        goto LAB_006921c4;
      }
    }
    piVar6 = FUN_0068f700((int)this);
LAB_006921c4: ;
    iVar5 = param_2[0x12];
    iVar7 = 0;
    if (0 < iVar5) {
      iVar7 = iVar5;
    }
    if ((local_4 != (undefined4 *)0x0) && (iVar7 < (int)local_4[0xc])) {
      iVar7 = local_4[0xc];
    }
    param_2[6] = iVar7 + 0x10000;
    iVar7 = SP_cJobManager_GetJobRealPriorityUnderLock((int)param_2);
    if (iVar5 < iVar7) {
      FUN_006908a0(this,param_2,iVar7);
    }
    else if (iVar7 < iVar5) {
      FUN_00690930(this,param_2,iVar7);
    }
    iVar5 = param_2[7];
    while (((iVar5 != 8 && (iVar5 = param_2[7], iVar5 != 7)) && ((iVar5 != 0 && (iVar5 != 1))))) {
      *(undefined1 *)(param_2 + 0xd) = 1;
      if ((local_4 == (undefined4 *)0x0) ||
         (cVar3 = FUN_00691f60(this,puVar2,(int)local_4,0,'\x01'), cVar3 == '\0')) {
        puVar1 = *(undefined4 **)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = 0;
        param_1 = puVar1;
        if (0 < (int)puVar1) {
          do {
            FUN_00922270((LPCRITICAL_SECTION)*puVar2);
            param_1 = (undefined4 *)((int)param_1 + -1);
          } while (param_1 != (undefined4 *)0x0);
        }
        piVar6[1] = 0;
        *piVar6 = 0;
        piVar6[1] = *(int *)((int)this + 0x48);
        *piVar6 = (int)this + 0x44;
        *(int **)((int)this + 0x48) = piVar6;
        *(int **)piVar6[1] = piVar6;
        FUN_00922270((LPCRITICAL_SECTION)*puVar2);
        FUN_00922690(piVar6 + 2,(uint *)&DAT_01403750);
        FUN_009221b0((void *)*puVar2,(uint *)&DAT_01403750);
        param_1 = puVar1;
        if (0 < (int)puVar1) {
          do {
            FUN_009221b0((void *)*puVar2,(uint *)&DAT_01403750);
            param_1 = (undefined4 *)((int)param_1 + -1);
          } while (param_1 != (undefined4 *)0x0);
        }
        *(undefined4 **)((int)this + 0x38) = puVar1;
      }
      iVar5 = param_2[7];
    }
    if (local_4 == (undefined4 *)0x0) {
      *piVar6 = *(int *)((int)this + 0x1d8);
      piVar6[1] = (int)this + 0x1d8;
      *(int **)((int)this + 0x1d8) = piVar6;
      *(int **)(*piVar6 + 4) = piVar6;
    }
    FUN_006915c0((int)this);
  }
  return;
}

// FUN_00692330 @ 0x00692330 (SporeApp(V2).c:365643) [code_label, frame, regvars]
undefined4 FUN_00692330(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  LONG LVar1;
  undefined1 uVar2;
#define local_10 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 8);
  uVar2 = 0;
  ExceptionList = &local_c;
  local_10 = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_01403750);
  local_4 = 0;
  switch(param_1[7]) {
  case 1: ;
  case 2: ;
  case 3: ;
    FUN_00690f60(this,param_1);
  case 8: ;
    uVar2 = 1;
    goto switchD_00692372_caseD_7;
  case 4: ;
  case 5: ;
    FUN_00690630(this,(int)param_1,'\x01');
    param_1[7] = 6;
    break;
  case 6: ;
    break;
  default: ;
    goto switchD_00692372_caseD_7;
  }
  if (param_2 != '\0') {
    FUN_00692150(this,&local_10,param_1);
  }
switchD_00692372_caseD_7: ;
  local_4 = 0xffffffff;
  LVar1 = FUN_00922270(this_00);
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)LVar1 >> 8),uVar2);
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00692400 @ 0x00692400 (SporeApp(V2).c:365693) [ramvar]
void FUN_00692400(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  extern void * pvRam00000030;
  if (this != (void *)0x0) {
    FUN_00692330(*(void **)((int)this + 0x28),(int *)((int)this + -8),param_1);
    return;
  }
  FUN_00692330(pvRam00000030,(int *)0x0,param_1);
  return;
}

// FUN_00692430 @ 0x00692430 (SporeApp(V2).c:365706) [code_label, frame, regvars]
void FUN_00692430(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120cf78();
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
#define local_14 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf78;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 8);
  ExceptionList = &local_c;
  local_14 = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_01403750);
  local_4 = 0;
  iVar3 = FUN_00922a10(param_1 + 8,(undefined4 *)0x0);
  if (iVar3 == 1) {
    while( true ) {
      while ((int *)param_1[0xd] != (int *)0x0) {
        FUN_00692150(this,&local_14,(int *)param_1[0xd]);
      }
      piVar4 = (int *)FUN_0068f670(this,(int)param_1,-0x80000000);
      if (piVar4 == (int *)0x0) break;
      FUN_00692150(this,&local_14,piVar4);
    }
    piVar4 = param_1 + 2;
    *(undefined1 *)(param_1 + 0xe) = 1;
    piVar6 = (int *)param_1[3];
    if (piVar6 != piVar4) {
      iVar3 = *piVar4;
      *piVar6 = iVar3;
      *(int **)(iVar3 + 4) = piVar6;
      *piVar4 = (int)piVar4;
      param_1[3] = (int)piVar4;
      FUN_00922740(param_1 + 4,1);
    }
    piVar4 = *(int **)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = 0;
    param_1 = piVar4;
    local_10 = piVar4;
    if (0 < (int)piVar4) {
      do {
        FUN_00922270(this_00);
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
    FUN_00922270(this_00);
    FUN_00922940(piVar2 + 8,(uint *)&DAT_01403750,(undefined4 *)0x0);
    FUN_009221b0(this_00,(uint *)&DAT_01403750);
    piVar6 = piVar4;
    if (0 < (int)piVar4) {
      do {
        FUN_009221b0(this_00,(uint *)&DAT_01403750);
        piVar4 = (int *)((int)piVar4 + -1);
        piVar6 = local_10;
      } while (piVar4 != (int *)0x0);
    }
    *(int **)((int)this + 0x38) = piVar6;
  }
  piVar4 = (int *)piVar2[1];
  iVar3 = *piVar2;
  *piVar4 = iVar3;
  *(int **)(iVar3 + 4) = piVar4;
  *piVar2 = 0;
  piVar2[1] = 0;
  uVar5 = 0;
  for (puVar1 = *(undefined4 **)((int)this + 0x198); puVar1 != (undefined4 *)((int)this + 0x198);
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[9] != 0) {
      uVar5 = uVar5 | puVar1[0xb];
    }
  }
  *(uint *)((int)this + 0x194) = uVar5;
  FUN_006910a0(this);
  FUN_0068f4e0((int)piVar2);
  FUN_00f47380((int)piVar2);
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006925c0 @ 0x006925c0 (SporeApp(V2).c:365800) [code_label, frame, regvars]
undefined1 FUN_006925c0(void *this, int param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x10);
  char param_3 = (char)param_3_;
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  undefined1 uVar1;
#define local_10 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 8);
  ExceptionList = &local_c;
  local_10 = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_01403750);
  local_4 = 0;
  uVar1 = FUN_00691f60(this,&local_10,param_1,param_2,param_3);
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return uVar1;
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00692640 @ 0x00692640 (SporeApp(V2).c:365827) [code_label, frame, regvars]
void FUN_00692640(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
#define local_10 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 8);
  ExceptionList = &local_c;
  local_10 = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_01403750);
  local_4 = 0;
  FUN_00692150(this,&local_10,param_1);
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return;
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006926b0 @ 0x006926b0 (SporeApp(V2).c:365853) [ramvar]
void FUN_006926b0(int param_1)
{
  extern void * pvRam00000030;
  if (param_1 != 0) {
    FUN_00692640(*(void **)(param_1 + 0x28),(int *)(param_1 + -8));
    return;
  }
  FUN_00692640(pvRam00000030,(int *)0x0);
  return;
}

// FUN_006926e0 @ 0x006926e0 (SporeApp(V2).c:365866)
#undef DAT_01600778
#define DAT_01600778 (*(undefined4 *)GIMG(0x1600778))
void FUN_006926e0(undefined4 param_1)
{
  DAT_01600778 = param_1;
  return;
}
#undef DAT_01600778
#define DAT_01600778 (*(void * * *)GIMG(0x1600778))

// FUN_006926f0 @ 0x006926f0 (SporeApp(V2).c:365875)
void FUN_006926f0(undefined4 param_1)
{
  DAT_0160077c = param_1;
  return;
}

// FUN_00692700 @ 0x00692700 (SporeApp(V2).c:365884) [frame]
float10 FUN_00692700(char *param_1)
{
  GHIDRA_FRAME(0x8);
  double dVar1;
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  dVar1 = strtod(param_1,&local_4);
  return (float10)dVar1;
}
#undef local_4

// FUN_00692720 @ 0x00692720 (SporeApp(V2).c:365896) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00692720_ghidra(int *param_1, undefined2 *param_2, int param_3)
{
  return (undefined4)FUN_0093a700(param_1,param_2,1,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00692740 @ 0x00692740 (SporeApp(V2).c:365905) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00692740_ghidra(int *param_1, uint *param_2, int param_3)
{
  return (undefined4)FUN_0093a780(param_1,param_2,1,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00692760 @ 0x00692760 (SporeApp(V2).c:365914) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00692760_ghidra(int *param_1, uint *param_2, int param_3)
{
  return (undefined4)FUN_0093a800(param_1,param_2,1,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00692780 @ 0x00692780 (SporeApp(V2).c:365923) [ci_lift, regvars, ret_tailcall, stackref, unknown_ret]
undefined4 FUN_00692780_ghidra(int *param_1)
{
  undefined4 stack0x00000008;
  return (undefined4)FUN_0093a9a0(param_1,&stack0x00000008,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006927a0 @ 0x006927a0 (SporeApp(V2).c:365932) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_006927a0_ghidra(int *param_1, undefined4 param_2, uint param_3)
{
  return (undefined4)FUN_0093a9d0(param_1,(undefined2 *)&param_2,1,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006927c0 @ 0x006927c0 (SporeApp(V2).c:365941) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_006927c0_ghidra(int *param_1, undefined4 param_2, uint param_3)
{
  return (undefined4)FUN_0093aa70(param_1,&param_2,1,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006927e0 @ 0x006927e0 (SporeApp(V2).c:365950) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_006927e0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  return (undefined4)FUN_0093ab10(param_1,&param_2,1,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00692800 @ 0x00692800 (SporeApp(V2).c:365959)
undefined4 FUN_00692800(int param_1)
{
  if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_00692820 @ 0x00692820 (SporeApp(V2).c:365970) [ci_lift, regvars, vcall_unknown_this]
uint FUN_00692820_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  
  if ((*(int *)((int)this + 0x38) != 0) && (in_EAX = 0, *(code **)((int)this + 0x20) != (code *)0x0)
     ) {
    uVar1 = (**(code **)((int)this + 0x20))(this);
    uVar2 = (**(code **)((int)this + 0x38))(param_1,param_2,uVar1);
    return uVar2;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00692850 @ 0x00692850 (SporeApp(V2).c:365988) [vcall_this]
undefined1 FUN_00692850(int param_1)
{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    iVar2 = EA_COM_GetFactoryRegistry();
    if (iVar2 != 0) {
      piVar3 = (int *)EA_COM_GetFactoryRegistry();
      uVar1 = (**(code **)(*piVar3 + 4))((void *)(piVar3), param_1,*(undefined4 *)(param_1 + 8));
      *(undefined1 *)(param_1 + 0xc) = uVar1;
    }
  }
  return *(undefined1 *)(param_1 + 0xc);
}

// FUN_00692880 @ 0x00692880 (SporeApp(V2).c:366008)
void FUN_00692880(void *this, undefined4 param_1, int param_2, undefined4 param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  *(undefined4 *)((int)this + 0xa0c) = param_1;
  *(int *)((int)this + 0xa10) = param_2;
  *(undefined4 *)((int)this + 0xa00) = 0;
  *(undefined4 *)((int)this + 0xa04) = 0;
  *(undefined4 *)((int)this + 0xa08) = param_3;
  piVar4 = (int *)(param_2 + 0x28);
  while (((piVar4[-1] != 0 && (*piVar4 != 0)) && (iVar3 = *(int *)((int)this + 0xa00), iVar3 < 0x80)
         )) {
    *(int *)((int)this + 0xa00) = iVar3 + 1;
    piVar2 = (int *)((int)this + iVar3 * 0x14);
    piVar2[4] = (int)(piVar4 + -10);
    *(undefined1 *)(piVar2 + 2) = 0;
    piVar2[1] = 0;
    *piVar2 = piVar4[-9];
    piVar1 = piVar4 + -4;
    piVar4 = piVar4 + 0xf;
    piVar2[3] = *piVar1;
  }
  return;
}

// FUN_00692900 @ 0x00692900 (SporeApp(V2).c:366039) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00692900_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int unaff_EBP;
  undefined4 unaff_EDI;
  uint uVar9;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_4 = *(uint *)((int)this + 0xa08);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,&uStack_4,1,0);
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_4 = 0;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,&uStack_4,1,0);
  uStack_8 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0);
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_c = 0;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,&uStack_c,1,0);
  if (0 < *(int *)((int)this + 0xa00)) {
    iVar8 = 0;
    do {
      piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      uStack_c = 0;
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093aa70(piVar5,&uStack_c,1,0);
      piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      uStack_c = 0;
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093aa70(piVar5,&uStack_c,1,0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)((int)this + 0xa00));
  }
  *(undefined4 *)((int)this + 0xa04) = 0;
  if (0 < *(int *)((int)this + 0xa00)) {
    do {
      iVar8 = *(int *)((int)this + 0xa04);
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0);
      if (*(int *)(unaff_EBP + 0x18) == 0) {
        *(undefined4 *)(unaff_EBP + 0x18) = *(undefined4 *)((int)this + 0xa0c);
      }
      uVar6 = (**(code **)(unaff_EBP + 0x20))(unaff_EBP);
      cVar2 = (**(code **)(unaff_EBP + 0x28))(param_1,uVar6);
      if ((cVar2 == '\0') || (cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), cVar2 == '\0')) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      *(undefined1 *)((int)this + iVar8 * 0x14 + 8) = uVar3;
      *(undefined4 *)(unaff_EBP + 0x18) = *(undefined4 *)((int)this + iVar8 * 0x14 + 0xc);
      if (*(char *)((int)this + iVar8 * 0x14 + 8) == '\0') {
        pcVar1 = (code *)swi(3);
        uVar6 = (*pcVar1)();
        return uVar6;
      }
      iVar7 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0);
      *(uint *)((int)this + iVar8 * 0x14 + 4) = iVar7 - uStack_c;
      *(int *)((int)this + 0xa04) = *(int *)((int)this + 0xa04) + 1;
    } while (*(int *)((int)this + 0xa04) < *(int *)((int)this + 0xa00));
  }
  uVar6 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0);
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4), uStack_c - 4,0);
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&stack0xffffffec,1,0);
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&stack0xffffffec,1,0);
  uVar9 = 0;
  if (0 < *(int *)((int)this + 0xa04)) {
    do {
      piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093aa70(piVar5,(uint *)&stack0xffffffe8,1,0);
      piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093aa70(piVar5,(uint *)&stack0xffffffe8,1,0);
      uVar9 = uVar9 + 1;
      uVar6 = unaff_EDI;
    } while ((int)uVar9 < *(int *)((int)this + 0xa04));
  }
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4), uVar6,0);
  if (((char)uVar9 != '\0') && (cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), cVar2 != '\0')) {
    return 1;
  }
  return 0;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00692c50 @ 0x00692c50 (SporeApp(V2).c:366144) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00692c50_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xa00)) {
    piVar3 = (int *)(param_1 + 0x10);
    do {
      if ((char)piVar3[-2] == '\0') {
        iVar1 = *piVar3;
        if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
          if (*(int *)(iVar1 + 0x18) == 0) {
            *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0xa0c);
          }
          (**(code **)(iVar1 + 0x1c))(iVar1);
          *(int *)(iVar1 + 0x18) = piVar3[-1];
        }
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar2 < *(int *)(param_1 + 0xa00));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00692cb0 @ 0x00692cb0 (SporeApp(V2).c:366174) [frame]
void FUN_00692cb0(uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_3c GHIDRA_FARR(uint, [15], 0x3c)
  
  puVar1 = param_1;
  if (param_1 != param_2) {
    while (puVar1 = puVar1 + 0xf, puVar1 != param_2) {
      puVar4 = puVar1;
      puVar3 = local_3c;
      for (iVar2 = 0xf; puVar6 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      }
      while ((puVar6 != param_1 && (puVar4 = puVar6 + -0xf, local_3c[1] < puVar6[-0xe]))) {
        puVar3 = puVar4;
        puVar5 = puVar6;
        for (iVar2 = 0xf; puVar6 = puVar4, iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      puVar4 = local_3c;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
    }
  }
  return;
}
#undef local_3c

// FUN_00692d20 @ 0x00692d20 (SporeApp(V2).c:366217) [frame]
void FUN_00692d20(uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x40);
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_3c GHIDRA_FARR(uint, [15], 0x3c)
  
  while (param_1 != param_2) {
    puVar4 = param_1;
    puVar1 = local_3c;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar1 + 1;
    }
    puVar4 = param_1 + -0xe;
    puVar1 = param_1;
    if (local_3c[1] < *puVar4) {
      iVar2 = (int)puVar4 + (-4 - (int)param_1);
      do {
        puVar5 = (uint *)((int)puVar1 + iVar2);
        puVar6 = puVar1;
        for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar4 = puVar4 + -0xf;
        puVar1 = puVar1 + -0xf;
      } while (local_3c[1] < *puVar4);
    }
    param_1 = param_1 + 0xf;
    puVar4 = local_3c;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}
#undef local_3c

// FUN_00692d90 @ 0x00692d90 (SporeApp(V2).c:366265) [ci_lift]
void FUN_00692d90_ghidra(int param_1, int param_2, int param_3, undefined4 param_4, uint param_5)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_2 < param_3) {
    iVar1 = param_3 + -1 >> 1;
    if (param_5 <= *(uint *)(param_1 + 4 + iVar1 * 0x3c)) break;
    puVar3 = (undefined4 *)(param_1 + iVar1 * 0x3c);
    puVar4 = (undefined4 *)(param_1 + param_3 * 0x3c);
    for (iVar2 = 0xf; param_3 = iVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  puVar3 = &param_4;
  puVar4 = (undefined4 *)(param_1 + param_3 * 0x3c);
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}

// FUN_00692e00 @ 0x00692e00 (SporeApp(V2).c:366296) [regvars]
uint FUN_00692e00(int *param_1, int *param_2)
{
  int *piVar1;
  char cVar2;
  undefined3 extraout_var;
  uint uVar3;
  int *piVar4;
  
  piVar1 = param_2;
  piVar4 = (int *)(param_2[1] - *param_2);
  param_2 = piVar4;
  cVar2 = FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (cVar2 == '\0') {
    return CONCAT31(extraout_var,cVar2);
  }
  if (piVar4 != (int *)0x0) {
    uVar3 = FUN_0093a9a0(param_1,*piVar1,piVar4);
    return uVar3;
  }
  return CONCAT31(extraout_var,1);
}

// FUN_00692e50 @ 0x00692e50 (SporeApp(V2).c:366321)
undefined1 FUN_00692e50(int *param_1, int *param_2)
{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  
  piVar1 = param_2;
  piVar4 = (int *)(param_2[1] - *param_2 >> 1);
  param_2 = piVar4;
  cVar2 = FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (cVar2 == '\0') {
    return 0;
  }
  if (piVar4 != (int *)0x0) {
    uVar3 = FUN_0093a9d0(param_1,(undefined2 *)*piVar1,(int)piVar4,1);
    return uVar3;
  }
  return 1;
}

// SP_cPrivateObjectDatabaseOStream_IsOpen @ 0x00692ea0 (SporeApp(V2).c:366345) [vcall_this]
undefined4 SP_cPrivateObjectDatabaseOStream_IsOpen(int param_1)
{
  char cVar1;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x18))((void *)(*(int *)(param_1 + 8)));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00692ed0 @ 0x00692ed0 (SporeApp(V2).c:366372) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00692ed0_ghidra(int param_1)
{
                    // WARNING: Could not recover jumptable at 0x00692ed8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 8) + 0x3c))((void *)(*(int *)(param_1 + 8)));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00692ee0 @ 0x00692ee0 (SporeApp(V2).c:366383) [vcall_this]
#undef DAT_01600c58
#define DAT_01600c58 (*(undefined * *)GIMG(0x1600c58))
void FUN_00692ee0(void)
{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  
  for (iVar1 = DAT_01600c58; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    if ((*(char *)(iVar1 + 0xc) == '\0') && (iVar3 = EA_COM_GetFactoryRegistry(), iVar3 != 0)) {
      piVar4 = (int *)EA_COM_GetFactoryRegistry();
      uVar2 = (**(code **)(*piVar4 + 4))((void *)(piVar4), iVar1,*(undefined4 *)(iVar1 + 8));
      *(undefined1 *)(iVar1 + 0xc) = uVar2;
    }
  }
  return;
}
#undef DAT_01600c58
#define DAT_01600c58 (*(int *)GIMG(0x1600c58))

// FUN_00692f20 @ 0x00692f20 (SporeApp(V2).c:366403) [vcall_this]
#undef DAT_01600c58
#define DAT_01600c58 (*(undefined * *)GIMG(0x1600c58))
void FUN_00692f20(void)
{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  for (iVar1 = DAT_01600c58; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    if ((*(char *)(iVar1 + 0xc) != '\0') && (iVar3 = EA_COM_GetFactoryRegistry(), iVar3 != 0)) {
      piVar4 = (int *)EA_COM_GetFactoryRegistry();
      cVar2 = (**(code **)(*piVar4 + 8))((void *)(piVar4), iVar1);
      *(bool *)(iVar1 + 0xc) = cVar2 == '\0';
    }
  }
  return;
}
#undef DAT_01600c58
#define DAT_01600c58 (*(int *)GIMG(0x1600c58))

// FUN_00692f60 @ 0x00692f60 (SporeApp(V2).c:366423)
#undef DAT_01600c58
#define DAT_01600c58 (*(undefined * *)GIMG(0x1600c58))
void FUN_00692f60(void *this, undefined4 param_1)
{
  *(undefined ***)this = &PTR_LAB_01403934;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined1 *)((int)this + 0xc) = 0;
  if (DAT_01600c58 != (void *)0x0) {
    *(void **)((int)this + 4) = DAT_01600c58;
  }
  DAT_01600c58 = this;
  return;
}
#undef DAT_01600c58
#define DAT_01600c58 (*(int *)GIMG(0x1600c58))

// FUN_00692f90 @ 0x00692f90 (SporeApp(V2).c:366439) [ci_lift, regvars]
undefined4 FUN_00692f90_ghidra(void *this, undefined4 param_1, int param_2, undefined4 param_3)
{
  undefined4 extraout_ECX;
  
  FUN_00692880(this,param_1,param_2,param_3);
  return extraout_ECX;
}

// FUN_00693180 @ 0x00693180 (SporeApp(V2).c:366450)
void FUN_00693180(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,&DAT_013ebc58,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[2];
        puVar1[2] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00693230 @ 0x00693230 (SporeApp(V2).c:366487)
void FUN_00693230(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 8);
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00693280 @ 0x00693280 (SporeApp(V2).c:366512) [ci_lift, regvars, stackref, unknown_ret]
undefined4 FUN_00693280_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  undefined4 stack0x00000014;
  undefined4 stack0xffffffb0;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 in_stack_ffffffb0;
  uint in_stack_ffffffb4;
  
  while( true ) {
    iVar2 = param_4 * 2;
    iVar1 = iVar2 + 2;
    if (param_3 <= iVar1) break;
    if (*(uint *)(param_1 + 4 + iVar1 * 0x3c) < *(uint *)(param_1 + -0x38 + iVar1 * 0x3c)) {
      iVar1 = iVar2 + 1;
    }
    puVar4 = (undefined4 *)(param_1 + iVar1 * 0x3c);
    puVar5 = (undefined4 *)(param_1 + param_4 * 0x3c);
    for (iVar2 = 0xf; param_4 = iVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  if (iVar1 == param_3) {
    puVar4 = (undefined4 *)(param_1 + -0x3c + iVar1 * 0x3c);
    puVar5 = (undefined4 *)(param_1 + param_4 * 0x3c);
    for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    param_4 = iVar2 + 1;
  }
  puVar4 = (undefined4 *)&stack0x00000014;
  puVar5 = (undefined4 *)&stack0xffffffb0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00692d90(param_1,param_2,param_4,in_stack_ffffffb0,in_stack_ffffffb4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00693320 @ 0x00693320 (SporeApp(V2).c:366561) [ci_lift, frame]
void FUN_00693320_ghidra(undefined4 *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x88);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define auStack_88 GHIDRA_FARR(undefined4, [15], 0x88)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_3c GHIDRA_FARR(undefined4, [15], 0x3c)
  
  puVar2 = (undefined4 *)(param_2 + -0x3c);
  puVar3 = local_3c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_1;
  puVar3 = (undefined4 *)(param_2 + -0x3c);
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  uStack_4c = param_3;
  puVar2 = local_3c;
  puVar3 = auStack_88;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00693280((int)param_1,0,(param_2 - (int)param_1) / 0x3c + -1,0);
  return;
}
#undef auStack_88
#undef uStack_4c
#undef local_3c

// FUN_00693390 @ 0x00693390 (SporeApp(V2).c:366601) [ci_lift, code_label, frame, vcall_this, vcall_this_var]
char FUN_00693390_ghidra(int *param_1, ushort *param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_006933e0();
  ushort uVar1;
  ushort *puVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  code *pcVar6;
  ushort *puVar7;
#define local_8 GHIDRA_FVAR(ushort *, 0x8)
#define local_4 GHIDRA_FVAR(ushort *, 0x4)
  
  local_8 = (ushort *)(uint)param_2[9];
  cVar4 = FUN_0093a9d0(param_1,(undefined2 *)&local_8,1,param_3);
  if (cVar4 == '\0') {
LAB_006933e0: ;
    bVar3 = false;
  }
  else {
    local_8 = (ushort *)(uint)param_2[8];
    cVar4 = FUN_0093a9d0(param_1,(undefined2 *)&local_8,1,param_3);
    if (cVar4 == '\0') goto LAB_006933e0;
    bVar3 = true;
  }
  if ((param_2[8] & 0x30) != 0) {
    if ((param_2[8] & 0x40) != 0) {
      return '\0';
    }
    puVar7 = *(ushort **)param_2;
    puVar2 = *(ushort **)(param_2 + 4);
    local_8 = *(ushort **)(param_2 + 2);
    if ((bVar3) &&
       (local_4 = puVar2, cVar4 = FUN_0093aa70(param_1,(uint *)&local_4,1,param_3), cVar4 != '\0'))
    {
      local_4 = local_8;
      cVar4 = FUN_0093aa70(param_1,(uint *)&local_4,1,param_3);
      if (cVar4 != '\0') {
        cVar4 = '\x01';
        goto LAB_00693615;
      }
    }
    cVar4 = '\0';
LAB_00693615: ;
    local_4 = (ushort *)((int)local_8 * (int)puVar2 + (int)puVar7);
    if (local_4 <= puVar7) {
      return cVar4;
    }
    do {
      switch(param_2[9]) {
      case 1: ;
        if (cVar4 == '\0') break;
        cVar4 = FUN_00571f10(param_1,(char)*puVar7);
LAB_006937c6: ;
        if (cVar4 == '\0') break;
        cVar4 = '\x01';
        goto LAB_006937d0;
      case 2: ;
      case 6: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_00692780(param_1);
          goto LAB_006937c6;
        }
        break;
      case 3: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927a0(param_1,(uint)*puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      default: ;
        if (cVar4 != '\0') {
          pcVar6 = *(code **)(*param_1 + 0x38);
LAB_006937c1: ;
          cVar4 = (*pcVar6)((void *)(param_1));
          goto LAB_006937c6;
        }
        break;
      case 5: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_00692780(param_1);
          goto LAB_006937c6;
        }
        break;
      case 7: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927a0(param_1,(uint)*puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 8: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927a0(param_1,(uint)*puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 9: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927c0(param_1,*(undefined4 *)puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 10: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927c0(param_1,*(undefined4 *)puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 0xb: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927e0(param_1,*(undefined4 *)puVar7,*(undefined4 *)(puVar7 + 2),param_3);
          goto LAB_006937c6;
        }
        break;
      case 0xc: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927e0(param_1,*(undefined4 *)puVar7,*(undefined4 *)(puVar7 + 2),param_3);
          goto LAB_006937c6;
        }
        break;
      case 0xd: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927c0(param_1,*(undefined4 *)puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 0xe: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927e0(param_1,(int)*(undefined8 *)puVar7,
                               (int)((ulonglong)*(undefined8 *)puVar7 >> 0x20),param_3);
          goto LAB_006937c6;
        }
        break;
      case 0x10: ;
        if (cVar4 != '\0') {
          pcVar6 = *(code **)(*param_1 + 0x38);
          goto LAB_006937c1;
        }
        break;
      case 0x11: ;
        break;
      case 0x12: ;
        if (cVar4 != '\0') {
          uVar5 = FUN_00692e00(param_1,(int *)puVar7);
          cVar4 = (char)uVar5;
          goto LAB_006937c6;
        }
        break;
      case 0x13: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_00692e50(param_1,(int *)puVar7);
          goto LAB_006937c6;
        }
      }
      cVar4 = '\0';
LAB_006937d0: ;
      puVar7 = (ushort *)((int)puVar7 + (int)local_8);
      if (local_4 <= puVar7) {
        return cVar4;
      }
    } while( true );
  }
  switch(param_2[9]) {
  case 1: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_00571f10(param_1,(char)*param_2);
    if (cVar4 == '\0') {
      return '\0';
    }
    return '\x01';
  case 2: ;
  case 6: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_00692780(param_1);
    if (cVar4 == '\0') {
      return '\0';
    }
    return '\x01';
  case 3: ;
    if (!bVar3) {
      return '\0';
    }
    uVar1 = *param_2;
    goto LAB_0069345d;
  default: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
    break;
  case 5: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_00692780(param_1);
    if (cVar4 == '\0') {
      return '\0';
    }
    return '\x01';
  case 7: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_006927a0(param_1,(uint)*param_2,param_3);
    if (cVar4 == '\0') {
      return '\0';
    }
    return '\x01';
  case 8: ;
    if (!bVar3) {
      return '\0';
    }
    uVar1 = *param_2;
LAB_0069345d: ;
    cVar4 = FUN_006927a0(param_1,(uint)uVar1,param_3);
    break;
  case 9: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_006927c0(param_1,*(undefined4 *)param_2,param_3);
    break;
  case 10: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_006927c0(param_1,*(undefined4 *)param_2,param_3);
    break;
  case 0xb: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_006927e0(param_1,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 2),param_3);
    break;
  case 0xc: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_006927e0(param_1,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 2),param_3);
    break;
  case 0xd: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_006927c0(param_1,*(undefined4 *)param_2,param_3);
    break;
  case 0xe: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_006927e0(param_1,(int)*(undefined8 *)param_2,
                         (int)((ulonglong)*(undefined8 *)param_2 >> 0x20),param_3);
    break;
  case 0x11: ;
    goto LAB_006937e7;
  case 0x12: ;
    if (!bVar3) {
      return '\0';
    }
    uVar5 = FUN_00692e00(param_1,(int *)param_2);
    cVar4 = (char)uVar5;
    break;
  case 0x13: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_00692e50(param_1,(int *)param_2);
  }
  if (cVar4 != '\0') {
    return '\x01';
  }
LAB_006937e7: ;
  return '\0';
}
#undef local_8
#undef local_4

// FUN_00693890 @ 0x00693890 (SporeApp(V2).c:366882)
undefined1 FUN_00693890(int *param_1, undefined4 *param_2)
{
  undefined4 *this;
  char cVar1;
  undefined1 uVar2;
  
  this = param_2;
  if ((undefined2 *)*param_2 != (undefined2 *)param_2[1]) {
    *(undefined2 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  cVar1 = FUN_0093a780(param_1,(uint *)&param_2,1,0);
  if (cVar1 == '\0') {
    return 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_0042d2e0(this,(int)param_2,0);
    uVar2 = FUN_0093a700(param_1,(undefined2 *)*this,(int)param_2,1);
    return uVar2;
  }
  return 1;
}

// FUN_00693900 @ 0x00693900 (SporeApp(V2).c:366908) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_00693900_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120cfa6();
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120cfa6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01403970;
  local_4 = 1;
  puVar3 = param_1;
  if ((int *)param_1[2] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)param_1[2] + 0x18))();
    if (cVar2 != '\0') {
      (**(code **)(*(int *)param_1[2] + 0x14))();
    }
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    param_1[2] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    param_1[1] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  local_4 = 0xffffffff;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(puVar3);
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_006939b0 @ 0x006939b0 (SporeApp(V2).c:366954) [code_label, frame, regvars, vcall_this]
undefined4 FUN_006939b0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012142b8();
  int *piVar1;
  char cVar2;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  puStack_8 = &LAB_012142b8;
  local_c = ExceptionList;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    local_14 = param_2;
    local_18 = param_3;
    local_10 = param_4;
    local_4 = 0;
    ExceptionList = &local_c;
    cVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &local_18,&param_1);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      if (cVar2 == '\0') {
        (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), param_1);
      }
      else {
        FUN_00b5f950((void *)((int)this + 4),piVar1);
        FUN_00ac9480((void *)((int)this + 8),(int *)&param_1);
      }
    }
    local_4 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  if ((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 8) != 0)) {
    ExceptionList = local_c;
    return 1;
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00693aa0 @ 0x00693aa0 (SporeApp(V2).c:367003) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00693aa0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012142b8();
  int *piVar1;
  char cVar2;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  puStack_8 = &LAB_012142b8;
  local_c = ExceptionList;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    local_14 = param_2;
    local_18 = param_3;
    local_10 = param_4;
    local_4 = 0;
    ExceptionList = &local_c;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), &local_18,&param_1,1);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      if (cVar2 == '\0') {
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1);
      }
      else {
        FUN_00b5f950((void *)((int)this + 4),piVar1);
        FUN_00ac9480((void *)((int)this + 8),(int *)&param_1);
      }
    }
    local_4 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  if ((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 8) != 0)) {
    ExceptionList = local_c;
    return 1;
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00693b90 @ 0x00693b90 (SporeApp(V2).c:367052) [ci_lift, frame]
int FUN_00693b90_ghidra(int param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define auStack_50 GHIDRA_FARR(undefined4, [15], 0x50)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar2 = (param_2 - param_1) * -0x77777777;
  iVar1 = (param_2 - param_1) / 0x3c;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    puVar4 = (undefined4 *)(param_1 + iVar3 * 0x3c);
    do {
      uStack_14 = param_3;
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + -0xf;
      puVar5 = puVar4;
      puVar6 = auStack_50;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar2 = FUN_00693280(param_1,iVar3,iVar1,iVar3);
    } while (iVar3 != 0);
  }
  return iVar2;
}
#undef auStack_50
#undef uStack_14

// FUN_00693c10 @ 0x00693c10 (SporeApp(V2).c:367088)
int FUN_00693c10(undefined4 *param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1;
  iVar1 = iVar3 / 0x3c;
  iVar2 = iVar1;
  while (1 < iVar2) {
    FUN_00693320(param_1,param_2,param_3);
    iVar3 = iVar3 + -0x3c;
    iVar1 = iVar3 * -0x77777777;
    param_2 = param_2 + -0x3c;
    iVar2 = iVar3 / 0x3c;
  }
  return iVar1;
}

// FUN_00693c70 @ 0x00693c70 (SporeApp(V2).c:367110)
bool FUN_00693c70(int *param_1, undefined4 *param_2)
{
  undefined4 *this;
  char cVar1;
  bool bVar2;
  
  this = param_2;
  if ((undefined1 *)*param_2 != (undefined1 *)param_2[1]) {
    *(undefined1 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  cVar1 = FUN_0093a780(param_1,(uint *)&param_2,1,0);
  if (cVar1 == '\0') {
    return false;
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_0047bf30(this,(int)param_2,0);
    bVar2 = FUN_0093a6c0(param_1,*this,(int)param_2);
    return bVar2;
  }
  return true;
}

// FUN_00693cd0 @ 0x00693cd0 (SporeApp(V2).c:367136) [code_label, regvars]
undefined4 * FUN_00693cd0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_0120cfa6();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cfa6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_01403970;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  local_4 = 1;
  FUN_006939b0(this,param_1,param_2,param_4,param_3);
  ExceptionList = local_c;
  return this;
}

// FUN_00693d40 @ 0x00693d40 (SporeApp(V2).c:367158)
undefined4 * FUN_00693d40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00693900(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00693d60 @ 0x00693d60 (SporeApp(V2).c:367170) [code_label, regvars]
undefined4 * FUN_00693d60(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_0120cfa6();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cfa6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_01403970;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  local_4 = 1;
  FUN_00693aa0(this,param_1,param_2,param_4,param_3);
  ExceptionList = local_c;
  return this;
}

// FUN_00693dd0 @ 0x00693dd0 (SporeApp(V2).c:367192)
void FUN_00693dd0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if ((1 < *(int *)(param_1 + 0x58) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if ((1 < *(int *)(param_1 + 0x48) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00693e10 @ 0x00693e10 (SporeApp(V2).c:367210) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00693e10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa40);
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  void *unaff_EBX;
  int *piVar8;
  int unaff_EBP;
  int unaff_ESI;
#define local_a3c GHIDRA_FVAR(int *, 0xa3c)
#define puStack_a38 GHIDRA_FVAR(uint *, 0xa38)
#define piStack_a34 GHIDRA_FVAR(int *, 0xa34)
#define iStack_a30 GHIDRA_FVAR(int, 0xa30)
#define iStack_a2c GHIDRA_FVAR(int, 0xa2c)
#define pvStack_a28 GHIDRA_FVAR(void *, 0xa28)
#define uStack_a24 GHIDRA_FVAR(uint, 0xa24)
#define uStack_a1c GHIDRA_FVAR(uint, 0xa1c)
#define auStack_a18 GHIDRA_FARR(uint, [6], 0xa18)
#define auStack_a00 GHIDRA_FARR(uint, [640], 0xa00)
  
  local_a3c = this;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  piVar8 = (int *)0x0;
  FUN_0093a780(piVar4,auStack_a18,1,0);
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,(uint *)&pvStack_a28,1,0);
  iStack_a30 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0);
  iStack_a30 = iStack_a30 + iStack_a2c;
  if (uStack_a1c != *(uint *)((int)this + 0xa08)) {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), iStack_a30,0);
    uVar5 = FUN_00692c50((int)this);
    return uVar5 & 0xffffff00;
  }
  local_a3c = (int *)0x0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,(uint *)&local_a3c,1,0);
  if (local_a3c != (int *)0x0) {
    puVar6 = auStack_a00;
    do {
      piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      FUN_0093a780(piVar4,puVar6 + -1,1,0);
      piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      FUN_0093a780(piVar4,puVar6,1,0);
      piVar8 = (int *)((int)piVar8 + 1);
      puVar6 = puVar6 + 5;
      this = unaff_EBX;
    } while (piVar8 < local_a3c);
  }
  pvStack_a28 = (void *)((int)this + *(int *)((int)this + 0xa00) * 0x14);
  *(undefined4 *)((int)this + 0xa04) = 0;
  piStack_a34 = (int *)0x0;
  if (local_a3c != (int *)0x0) {
    puVar6 = auStack_a00;
    do {
      puStack_a38 = puVar6;
      if (*puVar6 != 0) {
        pvStack_a28 = (void *)(**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0);
        uVar5 = puVar6[-1];
        uStack_a24 = uStack_a24 & 0xffffff00;
        uStack_a1c = uVar5;
        puVar6 = (uint *)FUN_00e0e9f0((int)this,iStack_a2c,&uStack_a1c);
        if (*puVar6 == uVar5) {
          uVar5 = puVar6[4];
          if (*(int *)(uVar5 + 0x18) == 0) {
            *(undefined4 *)(uVar5 + 0x18) = *(undefined4 *)(unaff_EBP + 0xa0c);
          }
          uVar7 = (**(code **)(uVar5 + 0x20))(uVar5);
          cVar2 = (**(code **)(uVar5 + 0x24))(param_1,uVar7);
          if ((cVar2 == '\0') || (cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), cVar2 == '\0')) {
            uVar1 = 0;
          }
          else {
            uVar1 = 1;
          }
          *(undefined1 *)(puVar6 + 2) = uVar1;
          *(uint *)(uVar5 + 0x18) = puVar6[3];
          if ((char)puVar6[2] == '\0') {
            (**(code **)(*piVar3 + 0x28))((void *)(piVar3), iStack_a30,0);
            uVar5 = FUN_00692c50(unaff_ESI);
            return uVar5 & 0xffffff00;
          }
          *(int *)((int)unaff_EBX + 0xa04) = *(int *)((int)unaff_EBX + 0xa04) + 1;
          this = unaff_EBX;
        }
        else {
          (**(code **)(*piVar3 + 0x28))((void *)(piVar3), *local_a3c + (int)pvStack_a28,0);
          this = unaff_EBX;
        }
      }
      piStack_a34 = (int *)((int)piStack_a34 + 1);
      puVar6 = puStack_a38 + 5;
      puStack_a38 = puVar6;
    } while (piStack_a34 < local_a3c);
  }
  FUN_00692c50((int)this);
  piVar4 = (int *)(**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0);
  if (piStack_a34 == piVar4) {
    cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    if (cVar2 != '\0') {
      return 1;
    }
  }
  else {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), piStack_a34,0);
  }
  return 0;
}
#undef local_a3c
#undef puStack_a38
#undef piStack_a34
#undef iStack_a30
#undef iStack_a2c
#undef pvStack_a28
#undef uStack_a24
#undef uStack_a1c
#undef auStack_a18
#undef auStack_a00

// FUN_006940d0 @ 0x006940d0 (SporeApp(V2).c:367332) [code_label, regvars]
undefined4 * FUN_006940d0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120cfbb();
  void *pvVar1;
  void *pvVar2;
  size_t sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cfbb;
  local_c = ExceptionList;
  puVar5 = param_1;
  puVar6 = this;
  ExceptionList = &local_c;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  puVar5 = (undefined4 *)((int)this + 0x40);
  *puVar5 = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  iVar4 = param_1[0x11];
  pvVar1 = (void *)param_1[0x10];
  sVar3 = iVar4 - (int)pvVar1;
  FUN_00475ab0(puVar5,sVar3 + 1);
  pvVar2 = (void *)*puVar5;
  memcpy(pvVar2,pvVar1,sVar3);
  puVar7 = (undefined1 *)((int)pvVar2 + (iVar4 - (int)pvVar1));
  *(undefined1 **)((int)this + 0x44) = puVar7;
  *puVar7 = 0;
  puVar5 = (undefined4 *)((int)this + 0x50);
  *puVar5 = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  pvVar1 = (void *)param_1[0x14];
  local_4 = 0;
  iVar4 = param_1[0x15];
  sVar3 = iVar4 - (int)pvVar1;
  FUN_00475ab0(puVar5,sVar3 + 1);
  pvVar2 = (void *)*puVar5;
  memcpy(pvVar2,pvVar1,sVar3);
  puVar7 = (undefined1 *)((int)pvVar2 + (iVar4 - (int)pvVar1));
  *(undefined1 **)((int)this + 0x54) = puVar7;
  *puVar7 = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_006941c0 @ 0x006941c0 (SporeApp(V2).c:367391)
undefined4 * FUN_006941c0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_1;
  puVar3 = this;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  if (param_1 + 0x10 != (undefined4 *)((int)this + 0x40)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x40),(void *)param_1[0x10],(undefined1 *)param_1[0x11])
    ;
  }
  if (param_1 + 0x14 != (undefined4 *)((int)this + 0x50)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x50),(void *)param_1[0x14],(undefined1 *)param_1[0x15])
    ;
  }
  return this;
}

// FUN_00694210 @ 0x00694210 (SporeApp(V2).c:367419) [ci_lift, unknown_ret]
undefined4 FUN_00694210_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, uint param_4)
{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while( true ) {
    for (; (uint)param_1[1] < param_4; param_1 = param_1 + 0xf) {
    }
    uVar1 = param_2[-0xe];
    puVar3 = param_2;
    while (param_2 = puVar3 + -0xf, param_4 < uVar1) {
      uVar1 = puVar3[-0x1d];
      puVar3 = param_2;
    }
    if (param_2 <= param_1) break;
    puVar3 = param_1;
    puVar4 = &param_3;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = param_2;
    puVar4 = param_1;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = &param_3;
    puVar4 = param_2;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    param_1 = param_1 + 0xf;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00694270 @ 0x00694270 (SporeApp(V2).c:367465) [ci_lift, frame]
void FUN_00694270_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x90);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define auStack_8c GHIDRA_FARR(undefined4, [12], 0x8c)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_3c GHIDRA_FARR(undefined4, [15], 0x3c)
  
  uStack_5c = 0x69428b;
  FUN_00693b90((int)param_1,(int)param_2,param_4);
  for (puVar2 = param_2; puVar2 < param_3; puVar2 = puVar2 + 0xf) {
    if ((uint)puVar2[1] < (uint)param_1[1]) {
      puVar3 = puVar2;
      puVar4 = local_3c;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar3 = param_1;
      puVar4 = puVar2;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar3 = local_3c;
      puVar4 = auStack_8c;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_00693280((int)param_1,0,((int)param_2 - (int)param_1) / 0x3c,0);
    }
  }
  uStack_5c = 0x694311;
  FUN_00693c10(param_1,(int)param_2,param_4);
  return;
}
#undef auStack_8c
#undef uStack_5c
#undef local_3c

// FUN_00694320 @ 0x00694320 (SporeApp(V2).c:367512) [code_label, frame, regvars]
void * FUN_00694320(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_006940d0(param_3,param_1);
    }
    param_1 = param_1 + 0x18;
    param_3 = (void *)((int)param_3 + 0x60);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006943b0 @ 0x006943b0 (SporeApp(V2).c:367542)
undefined4 * FUN_006943b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *this;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 != param_1) {
    puVar2 = param_2 + 0x15;
    puVar3 = param_3 + 0x10;
    do {
      param_2 = param_2 + -0x18;
      param_3 = param_3 + -0x18;
      this = puVar3 + -0x18;
      puVar4 = param_2;
      puVar5 = param_3;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar3[-0x19] = puVar2[-0x1e];
      if (puVar2 + -0x1d != this) {
        FUN_00454cb0(this,(void *)puVar2[-0x1d],(undefined1 *)puVar2[-0x1c]);
      }
      if (puVar2 + -0x19 != puVar3 + -0x14) {
        FUN_00454cb0(puVar3 + -0x14,(void *)puVar2[-0x19],(undefined1 *)puVar2[-0x18]);
      }
      puVar2 = puVar2 + -0x18;
      puVar3 = this;
    } while (param_2 != param_1);
  }
  return param_3;
}

// FUN_00694440 @ 0x00694440 (SporeApp(V2).c:367582) [ci_lift, code_label, frame, regvars, vcall_this]
char FUN_00694440_ghidra(int *param_1, uint *param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined2 *puVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
#define local_20 GHIDRA_FARR(undefined4, [4], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  local_c = ExceptionList;
  puVar1 = (undefined2 *)((int)param_2 + 0x12);
  ExceptionList = &local_c;
  if (*(short *)((int)param_2 + 0x12) != 0) {
    local_10 = 0;
    local_e = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00542b80(param_2,local_20);
    local_4 = 0xffffffff;
    if ((local_10 & 4) != 0) {
      FUN_0093db80(local_20,'\0');
    }
  }
  cVar2 = FUN_0093a700(param_1,puVar1,1,param_3);
  if ((cVar2 == '\0') ||
     (cVar2 = FUN_0093a700(param_1,(undefined2 *)(param_2 + 4),1,param_3), cVar2 == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((param_2[4] & 0x30) == 0) {
    switch(*puVar1) {
    case 1: ;
      if ((bVar3) && (uVar4 = FUN_0093ac80(param_1), (char)uVar4 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 2: ;
    case 6: ;
      if ((bVar3) && (cVar2 = FUN_00593840(param_1,param_2), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 3: ;
    case 8: ;
      if ((bVar3) && (cVar2 = FUN_00692720(param_1,(undefined2 *)param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    default: ;
      if ((bVar3) && (iVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2,0x10), iVar5 != 0)) {
        *(ushort *)(param_2 + 4) = (ushort)param_2[4] & 0xfff2;
        ExceptionList = local_c;
        return '\x01';
      }
      *(ushort *)(param_2 + 4) = (ushort)param_2[4] & 0xfff2;
      ExceptionList = local_c;
      return '\0';
    case 5: ;
      if ((bVar3) && (cVar2 = FUN_00593840(param_1,param_2), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 7: ;
      if ((bVar3) && (cVar2 = FUN_00692720(param_1,(undefined2 *)param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 9: ;
      if ((bVar3) && (cVar2 = FUN_00692740(param_1,param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 10: ;
      if ((bVar3) && (cVar2 = FUN_00692740(param_1,param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 0xb: ;
      if ((bVar3) && (cVar2 = FUN_00692760(param_1,param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 0xc: ;
      if ((bVar3) && (cVar2 = FUN_00692760(param_1,param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 0xd: ;
      if ((bVar3) && (cVar2 = FUN_00692740(param_1,param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 0xe: ;
      if ((bVar3) && (cVar2 = FUN_00692760(param_1,param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 0x11: ;
      *(undefined2 *)(param_2 + 4) = 0;
      *puVar1 = 0;
      break;
    case 0x12: ;
      *param_2 = (uint)&_Src_01667bac;
      param_2[1] = (uint)&_Src_01667bac;
      param_2[2] = (uint)&DAT_01667bad;
      if ((bVar3) && (bVar3 = FUN_00693c70(param_1,param_2), bVar3)) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 0x13: ;
      *param_2 = (uint)&_Src_01667bac;
      param_2[1] = (uint)&_Src_01667bac;
      param_2[2] = (uint)&DAT_01667bae;
      if ((bVar3) && (cVar2 = FUN_00693890(param_1,param_2), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
    }
  }
  else {
    if ((param_2[4] & 0x40) == 0) {
      if (((bVar3) && (cVar2 = FUN_0093a780(param_1,param_2 + 2,1,param_3), cVar2 != '\0')) &&
         (cVar2 = FUN_0093a780(param_1,param_2 + 1,1,param_3), cVar2 != '\0')) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
      puVar6 = (uint *)DoAllocateBuckets_e68c90(param_2[1] * param_2[2],"App/PropertyList/Variant/PointerPtr",0)
      ;
      uVar4 = param_2[1];
      puVar7 = (uint *)(param_2[2] * uVar4 + (int)puVar6);
      *param_2 = (uint)puVar6;
      if (puVar7 <= puVar6) {
        ExceptionList = local_c;
        return cVar2;
      }
      do {
        switch(*(undefined2 *)((int)param_2 + 0x12)) {
        case 1: ;
          if ((cVar2 == '\0') || (uVar4 = FUN_0093ac80(param_1), (char)uVar4 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 2: ;
        case 6: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00593840(param_1,puVar6), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 3: ;
          if ((cVar2 == '\0') ||
             (cVar2 = FUN_00692720(param_1,(undefined2 *)puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        default: ;
          if ((cVar2 == '\0') || (iVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), puVar6,uVar4), iVar5 == 0))
          {
            cVar2 = '\0';
          }
          else {
            cVar2 = '\x01';
          }
          *(ushort *)(param_2 + 4) = (ushort)param_2[4] & 0xfffe;
          break;
        case 5: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00593840(param_1,puVar6), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 7: ;
          if ((cVar2 == '\0') ||
             (cVar2 = FUN_00692720(param_1,(undefined2 *)puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 8: ;
          if ((cVar2 == '\0') ||
             (cVar2 = FUN_00692720(param_1,(undefined2 *)puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 9: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692740(param_1,puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 10: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692740(param_1,puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 0xb: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692760(param_1,puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 0xc: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692760(param_1,puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 0xd: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692740(param_1,puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 0xe: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692760(param_1,puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 0x10: ;
          if ((cVar2 == '\0') || (iVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), puVar6,uVar4), iVar5 == 0))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 0x11: ;
          *(undefined2 *)(param_2 + 4) = 0;
          *(undefined2 *)((int)param_2 + 0x12) = 0;
          FUN_00f47380(*param_2);
LAB_00694aaf: ;
          cVar2 = '\0';
          break;
        case 0x12: ;
          if (puVar6 != (uint *)0x0) {
            *puVar6 = (uint)&_Src_01667bac;
            puVar6[1] = (uint)&_Src_01667bac;
            puVar6[2] = (uint)&DAT_01667bad;
          }
          if ((cVar2 == '\0') || (bVar3 = FUN_00693c70(param_1,puVar6), !bVar3)) goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 0x13: ;
          if (puVar6 != (uint *)0x0) {
            *puVar6 = (uint)&_Src_01667bac;
            puVar6[1] = (uint)&_Src_01667bac;
            puVar6[2] = (uint)&DAT_01667bae;
          }
          if ((cVar2 == '\0') || (cVar2 = FUN_00693890(param_1,puVar6), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
        }
        uVar4 = param_2[1];
        puVar6 = (uint *)((int)puVar6 + uVar4);
        if (puVar7 <= puVar6) {
          ExceptionList = local_c;
          return cVar2;
        }
      } while( true );
    }
    *(undefined2 *)(param_2 + 4) = 0;
    *puVar1 = 0;
  }
  ExceptionList = local_c;
  return '\0';
}
#undef local_20
#undef local_10
#undef local_e
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00694bf0 @ 0x00694bf0 (SporeApp(V2).c:367867)
void FUN_00694bf0(undefined4 *param_1, undefined4 *param_2)
{
  if (param_2 != param_1) {
    FUN_00454cb0(param_1,(void *)*param_2,(undefined1 *)param_2[1]);
  }
  return;
}

// FUN_00694c10 @ 0x00694c10 (SporeApp(V2).c:367878) [code_label, frame, regvars]
// upstream: _AssignVariantString8 (source_names.txt)
void AssignVariantString8_294c10(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  undefined4 *puVar1;
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = ConvertToString8(local_1c,param_2);
  local_4 = 0;
  if (puVar1 != param_1) {
    FUN_00454cb0(param_1,(void *)*puVar1,(undefined1 *)puVar1[1]);
  }
  if ((1 < local_14 - local_1c[0]) && (local_1c[0] != 0)) {
    FUN_00f47380(local_1c[0]);
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00694c80 @ 0x00694c80 (SporeApp(V2).c:367906) [code_label, frame, regvars]
void FUN_00694c80(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  undefined4 *puVar1;
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_0093c6d0(local_1c,param_1);
  local_4 = 0;
  if (puVar1 != param_2) {
    FUN_00423650(param_2,(void *)*puVar1,(undefined2 *)puVar1[1]);
  }
  if ((2 < (int)(local_14 - local_1c[0] & 0xfffffffeU)) && (local_1c[0] != 0)) {
    FUN_00f47380(local_1c[0]);
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00694d00 @ 0x00694d00 (SporeApp(V2).c:367934) [ci_lift, code_label, regvars, stackref]
void FUN_00694d00_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  extern uint LAB_00694d89();
  undefined4 stack0xffffffb0;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 in_stack_ffffffb0;
  uint in_stack_ffffffb4;
  
  iVar5 = (int)param_2 - (int)param_1;
  do {
    if ((iVar5 / 0x3c < 0x1d) || (param_3 < 1)) {
      if (param_3 == 0) {
        FUN_00694270(param_1,param_2,param_2,param_4);
      }
      return;
    }
    uVar1 = param_2[-0xe];
    uVar2 = param_1[1];
    uVar3 = (param_1 + (((int)param_2 - (int)param_1) / 0x78) * 0xf)[1];
    if (uVar2 < uVar3) {
      if (uVar3 < uVar1) {
LAB_00694d89: ;
        puVar4 = param_1 + (((int)param_2 - (int)param_1) / 0x78) * 0xf;
      }
      else {
        puVar4 = param_2 + -0xf;
        if (uVar1 <= uVar2) {
          puVar4 = param_1;
        }
      }
    }
    else {
      puVar4 = param_1;
      if ((uVar1 <= uVar2) && (puVar4 = param_2 + -0xf, uVar1 <= uVar3)) goto LAB_00694d89;
    }
    puVar6 = (undefined4 *)&stack0xffffffb0;
    for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar4 = (undefined4 *)FUN_00694210(param_1,param_2,in_stack_ffffffb0,in_stack_ffffffb4);
    param_3 = param_3 + -1;
    FUN_00694d00(puVar4,param_2,param_3,param_4);
    iVar5 = (int)puVar4 - (int)param_1;
    param_2 = puVar4;
  } while( true );
}

// FUN_00694e00 @ 0x00694e00 (SporeApp(V2).c:367989)
int FUN_00694e00(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x50);
    if ((1 < *(int *)(param_1 + 0x58) - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x40);
    if ((1 < *(int *)(param_1 + 0x48) - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x60;
    param_3 = param_3 + 0x60;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00694e60 @ 0x00694e60 (SporeApp(V2).c:368014) [ci_lift, unknown_ret]
undefined4 FUN_00694e60_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined2 **)((int)this + 0x34) = &DAT_01667bae;
  *(undefined **)((int)this + 0x2c) = &_Src_01667bac;
  *(undefined **)((int)this + 0x30) = &_Src_01667bac;
  *(undefined **)((int)this + 0x3c) = &_Src_01667bac;
  *(undefined **)((int)this + 0x40) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x44) = &DAT_01667bae;
  *(undefined **)((int)this + 0x4c) = &_Src_01667bac;
  *(undefined **)((int)this + 0x50) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x54) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00694ec0 @ 0x00694ec0 (SporeApp(V2).c:368042) [ci_lift]
void FUN_00694ec0_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,"%I64u");
  return;
}

// FUN_00694ee0 @ 0x00694ee0 (SporeApp(V2).c:368051) [ci_lift]
void FUN_00694ee0_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&_Format_013fc740);
  return;
}

// FUN_00694f00 @ 0x00694f00 (SporeApp(V2).c:368060) [ci_lift]
void FUN_00694f00_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&_Format_013fc8b4);
  return;
}

// FUN_00694f20 @ 0x00694f20 (SporeApp(V2).c:368069) [ci_lift]
void FUN_00694f20_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&_Format_013fc740);
  return;
}

// FUN_00694f40 @ 0x00694f40 (SporeApp(V2).c:368078) [ci_lift]
void FUN_00694f40_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&_Format_013fc8b4);
  return;
}

// FUN_00694f60 @ 0x00694f60 (SporeApp(V2).c:368087) [ci_lift]
void FUN_00694f60_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&_Format_013fc740);
  return;
}

// FUN_00694f80 @ 0x00694f80 (SporeApp(V2).c:368096) [ci_lift]
void FUN_00694f80_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&_Format_013fc8b4);
  return;
}

// FUN_00694fa0 @ 0x00694fa0 (SporeApp(V2).c:368105) [ci_lift]
void FUN_00694fa0_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&_Format_013fc740);
  return;
}

// FUN_00694fc0 @ 0x00694fc0 (SporeApp(V2).c:368114) [ci_lift]
void FUN_00694fc0_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&DAT_013fcac8);
  return;
}

// FUN_00694fe0 @ 0x00694fe0 (SporeApp(V2).c:368123) [ci_lift]
void FUN_00694fe0_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,"%f,%f");
  return;
}

// FUN_00695010 @ 0x00695010 (SporeApp(V2).c:368132) [ci_lift]
void FUN_00695010_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,"%f,%f,%f");
  return;
}

// FUN_00695040 @ 0x00695040 (SporeApp(V2).c:368141) [ci_lift]
void FUN_00695040_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,"%f,%f,%f,%f");
  return;
}

// FUN_00695080 @ 0x00695080 (SporeApp(V2).c:368150) [ci_lift]
void FUN_00695080_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,"0x%08x,0x%08x,0x%08x");
  return;
}

// FUN_006950b0 @ 0x006950b0 (SporeApp(V2).c:368159)
void FUN_006950b0(uint *param_1, uint *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0x3c;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_00694d00(param_1,param_2,iVar3 * 2 + -2,param_3);
    if (0x1c < iVar1) {
      FUN_00692cb0(param_1,param_1 + 0x1a4);
      FUN_00692d20(param_1 + 0x1a4,param_2);
      return;
    }
    FUN_00692cb0(param_1,param_2);
  }
  return;
}

// FUN_00695140 @ 0x00695140 (SporeApp(V2).c:368185) [ci_lift, code_label, frame, regvars]
uint FUN_00695140_ghidra(void *this, uint param_1, short *param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120cfe8();
  uint *puVar1;
  uint uVar2;
  void *this_00;
  uint uVar3;
  undefined4 *puVar4;
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2c GHIDRA_FARR(int, [4], 0x2c)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cfe8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_1_find_082850(&DAT_0152d69c,&local_3c,&param_1);
  if (local_3c == *(uint *)(PTR_DAT_0152d6a0 + DAT_0152d6a4 * 4)) {
    this_00 = (void *)DoAllocateBuckets_e68c90(0x74,"Simulator",0);
    uVar2 = param_1;
    if (this_00 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00694e60(this_00,param_1);
    }
    local_1c = &_Src_01667bac;
    local_18 = &_Src_01667bac;
    local_14 = &DAT_01667bae;
    local_4 = 0;
    param_1 = uVar3;
    FUN_0041e050(&local_1c,L" @ 0x%08x");
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    FUN_00579a90(local_2c,param_2);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    puVar4 = FUN_00688f00(&local_3c,local_2c,(int *)&local_1c);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
    if (puVar4 != (undefined4 *)(uVar3 + 0x2c)) {
      FUN_00423650((undefined4 *)(uVar3 + 0x2c),(void *)*puVar4,(undefined2 *)puVar4[1]);
    }
    if ((2 < (int)(local_34 - local_3c & 0xfffffffe)) && (local_3c != 0)) {
      FUN_00f47380(local_3c);
    }
    local_4 = local_4 & 0xffffff00;
    if ((2 < (int)(local_2c[2] - local_2c[0] & 0xfffffffeU)) && (local_2c[0] != 0)) {
      FUN_00f47380(local_2c[0]);
    }
    puVar1 = *(uint **)((int)this + 8);
    if (puVar1 < *(uint **)((int)this + 0xc)) {
      *(uint **)((int)this + 8) = puVar1 + 1;
      if (puVar1 != (uint *)0x0) {
        *puVar1 = uVar3;
      }
    }
    else {
      DoInsertValue_0232a0((void *)((int)this + 4),puVar1,&param_1);
      uVar3 = param_1;
    }
    puVar4 = *(undefined4 **)(uVar3 + 0x1c);
    if (puVar4 < *(undefined4 **)(uVar3 + 0x20)) {
      *(undefined4 **)(uVar3 + 0x1c) = puVar4 + 1;
      param_1 = (uint)this;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = this;
      }
    }
    else {
      param_1 = (uint)this;
      DoInsertValue_0232a0((void *)(uVar3 + 0x18),puVar4,&param_1);
    }
    param_1 = param_1 & 0xffffff00;
    local_3c = uVar2;
    local_38 = uVar3;
    FUN_007c3990(&DAT_0152d69c,local_2c,&local_3c);
    if (DAT_01600c5c != '\0') {
      FUN_0041e050((undefined4 *)(uVar3 + 0x3c),L"<%s>");
      FUN_0041e050((undefined4 *)(uVar3 + 0x4c),L"</%s>");
    }
    if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0))
    {
      FUN_00f47380((int)local_1c);
    }
  }
  else {
    param_1 = *(uint *)(local_3c + 4);
    puVar1 = *(uint **)((int)this + 8);
    if (puVar1 < *(uint **)((int)this + 0xc)) {
      *(uint **)((int)this + 8) = puVar1 + 1;
      uVar3 = param_1;
      if (puVar1 != (uint *)0x0) {
        *puVar1 = param_1;
      }
    }
    else {
      DoInsertValue_0232a0((void *)((int)this + 4),puVar1,&param_1);
      uVar3 = param_1;
    }
    puVar4 = *(undefined4 **)(uVar3 + 0x1c);
    if (puVar4 < *(undefined4 **)(uVar3 + 0x20)) {
      *(undefined4 **)(uVar3 + 0x1c) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = this;
      }
    }
    else {
      param_1 = (uint)this;
      DoInsertValue_0232a0((void *)(uVar3 + 0x18),puVar4,&param_1);
    }
  }
  ExceptionList = local_c;
  return uVar3;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006953b0 @ 0x006953b0 (SporeApp(V2).c:368309)
void FUN_006953b0(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,&DAT_013ebc58,0);
    }
    piVar1 = *(int **)((int)this + 4);
    piVar2 = *(int **)this;
    FUN_0054b400(piVar2,piVar1,puVar4);
    FUN_005e9550(piVar2,piVar1,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar3 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 4;
  }
  return;
}

// FUN_00695450 @ 0x00695450 (SporeApp(V2).c:368342)
void * FUN_00695450(void *this, uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar2 = param_1;
  puVar3 = param_1;
  do {
    puVar4 = puVar3 + 0xf;
    if (puVar3[9] == 0) break;
    puVar1 = puVar3 + 10;
    puVar3 = puVar4;
  } while (*puVar1 != 0);
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  FUN_006950b0(puVar2,puVar4,param_1);
  return this;
}

// FUN_00695490 @ 0x00695490 (SporeApp(V2).c:368365)
void FUN_00695490(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x60) < param_1) {
    if (param_1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_1 * 0x60,&DAT_013ebc58,0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00694320(puVar1,puVar2,pvVar4);
    FUN_00694e00((int)puVar1,(int)puVar2,(int)pvVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar3) / 0x60) * 0x60 + (int)pvVar4);
    *(void **)((int)this + 8) = (void *)(param_1 * 0x60 + (int)pvVar4);
  }
  return;
}

// FUN_00695550 @ 0x00695550 (SporeApp(V2).c:368399) [code_label, regvars]
void FUN_00695550(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x18;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      FUN_006940d0(puVar1,puVar1 + -0x18);
    }
    local_4 = 0xffffffff;
    FUN_006943b0(param_1,*(undefined4 **)((int)this + 4) + -0x18,*(undefined4 **)((int)this + 4));
    FUN_006941c0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x60;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x60;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_00695641;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x60,&DAT_013ebc58,0);
LAB_00695641: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00694320(puVar1,param_1,local_18);
  FUN_00694e00((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_006940d0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00694320(param_1,puVar1,(void *)((int)this_00 + 0x60));
  FUN_00694e00((int)param_1,(int)puVar1,(int)this_00 + 0x60);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 8) = (void *)(local_14 * 0x60 + (int)local_18);
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  ExceptionList = local_c;
  return;
}

// FUN_006956f0 @ 0x006956f0 (SporeApp(V2).c:368472) [code_label, regvars]
void FUN_006956f0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 < *(undefined4 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = this_00 + 0x18;
    local_4 = 0;
    if (this_00 != (undefined4 *)0x0) {
      FUN_006940d0(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00695550(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00695770 @ 0x00695770 (SporeApp(V2).c:368504) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
undefined4 FUN_00695770_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120d018();
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
#define puStack_3c GHIDRA_FVAR(undefined *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define aiStack_1c GHIDRA_FARR(int, [2], 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d018;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01600c5c != '\0') {
    ExceptionList = &local_c;
    FUN_006953b0((void *)(param_1 + 0x5c),*(uint *)((int)this + 0xa00));
  }
  FUN_006b58c0((void *)(param_1 + 4),*(uint *)((int)this + 0xa00));
  param_1 = 0;
  if (0 < *(int *)((int)this + 0xa00)) {
    puVar3 = (undefined4 *)((int)this + 0xc);
    do {
      iVar1 = puVar3[1];
      if (*(int *)(iVar1 + 0x18) == 0) {
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((int)this + 0xa0c);
      }
      if ((*(int *)(iVar1 + 0x34) != 0) && (*(code **)(iVar1 + 0x20) != (code *)0x0)) {
        uVar4 = (**(code **)(iVar1 + 0x20))(iVar1);
        (**(code **)(iVar1 + 0x34))(iVar2,uVar4);
      }
      if (DAT_01600c5c != '\0') {
        puStack_3c = &_Src_01667bac;
        puStack_38 = &_Src_01667bac;
        puStack_34 = &DAT_01667bad;
        uStack_4 = 0;
        if ((*(int *)(iVar1 + 0x30) != 0) && (*(code **)(iVar1 + 0x20) != (code *)0x0)) {
          uVar4 = (**(code **)(iVar1 + 0x20))(iVar1);
          (**(code **)(iVar1 + 0x30))(&puStack_3c,uVar4);
          if (puStack_3c != puStack_38) {
            puStack_2c = &_Src_01667bac;
            puStack_28 = &_Src_01667bac;
            puStack_24 = &DAT_01667bad;
            GHIDRA_PART(uchar, uStack_4, 0) = 1;
            FUN_00472fe0(&puStack_2c,"<%s>%s</%s>");
            piVar5 = FUN_0093c6d0(aiStack_1c,&puStack_2c);
            uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),2);
            FUN_00553f10((void *)(iVar2 + 0x5c),piVar5);
            if ((2 < (int)(iStack_14 - aiStack_1c[0] & 0xfffffffeU)) && (aiStack_1c[0] != 0)) {
              FUN_00f47380(aiStack_1c[0]);
            }
            if ((1 < (int)puStack_24 - (int)puStack_2c) && (puStack_2c != (undefined *)0x0)) {
              FUN_00f47380((int)puStack_2c);
            }
          }
        }
        uStack_4 = 0xffffffff;
        if ((1 < (int)puStack_34 - (int)puStack_3c) && (puStack_3c != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_3c);
        }
      }
      *(undefined4 *)(iVar1 + 0x18) = *puVar3;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 5;
    } while (param_1 < *(int *)((int)this + 0xa00));
  }
  ExceptionList = local_c;
  return *(undefined4 *)((int)this + 0xa00);
}
#undef puStack_3c
#undef puStack_38
#undef puStack_34
#undef puStack_2c
#undef puStack_28
#undef puStack_24
#undef aiStack_1c
#undef iStack_14
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_00695960 @ 0x00695960 (SporeApp(V2).c:368587) [code_label, frame, regvars]
undefined4 FUN_00695960(void *this, void *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_0120d038();
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  char **ppcVar7;
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FARR(char *, [6], 0x6c)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(code *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d038;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00695490(param_1,*(uint *)((int)this + 0xa00));
  local_70 = 0;
  if (*(int *)((int)this + 0xa00) < 1) {
    ExceptionList = local_c;
    return *(undefined4 *)((int)this + 0xa00);
  }
  local_78 = (undefined4 *)((int)this + 0xc);
  do {
    puVar1 = (undefined4 *)local_78[1];
    if (puVar1[6] == 0) {
      puVar1[6] = *(undefined4 *)((int)this + 0xa0c);
    }
    local_6c[0] = "field_name";
    local_6c[1] = (char *)0xffffffff;
    local_54 = 0;
    local_50 = 0;
    local_4c = FUN_011874d0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_6c[2] = (char *)0x0;
    local_2c = &_Src_01667bac;
    local_28 = &_Src_01667bac;
    local_24 = &DAT_01667bad;
    local_1c = &_Src_01667bac;
    local_18 = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    local_4 = 0;
    pcVar2 = (char *)*puVar1;
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    FUN_00454cb0(&local_2c,(char *)*puVar1,pcVar3);
    local_30 = *(undefined4 *)((int)this + 0xa0c);
    puVar6 = puVar1;
    ppcVar7 = local_6c;
    for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
      *ppcVar7 = (char *)*puVar6;
      puVar6 = puVar6 + 1;
      ppcVar7 = ppcVar7 + 1;
    }
    if ((puVar1[0xc] != 0) && ((code *)puVar1[8] != (code *)0x0)) {
      uVar4 = (*(code *)puVar1[8])(puVar1);
      (*(code *)puVar1[0xc])(&local_1c,uVar4);
    }
    puVar1[6] = *local_78;
    FUN_006956f0(param_1,local_6c);
    local_4 = 0xffffffff;
    if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
      FUN_00f47380((int)local_1c);
    }
    if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (undefined *)0x0)) {
      FUN_00f47380((int)local_2c);
    }
    local_78 = local_78 + 5;
    local_70 = local_70 + 1;
  } while (local_70 < *(int *)((int)this + 0xa00));
  ExceptionList = local_c;
  return *(undefined4 *)((int)this + 0xa00);
}
#undef local_78
#undef local_70
#undef local_6c
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00695b40 @ 0x00695b40 (SporeApp(V2).c:368691) [frame]
bool FUN_00695b40(void *this, uint param_1, int param_2, short *param_3)
{
  GHIDRA_FRAME(0xa20);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *this_00;
#define local_a1c GHIDRA_FARR(void *, [2], 0xa1c)
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  sym_1_find_082850(&DAT_0152d69c,local_a1c,&param_1);
  uVar4 = param_1;
  if (local_a1c[0] == *(void **)(PTR_DAT_0152d6a0 + DAT_0152d6a4 * 4)) {
    uVar5 = FUN_00695140(this,param_1,param_3);
    FUN_00692880(local_a14,uVar4,param_2,0x1a80d26);
    iVar6 = FUN_00695770(this_00,uVar5);
    return iVar6 != 0;
  }
  piVar1 = (int *)((int)local_a1c[0] + 4);
  piVar2 = *(int **)((int)this + 8);
  if (piVar2 < *(int **)((int)this + 0xc)) {
    *(int **)((int)this + 8) = piVar2 + 1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = *piVar1;
    }
  }
  else {
    DoInsertValue_0232a0((void *)((int)this + 4),piVar2,piVar1);
  }
  iVar6 = *piVar1;
  puVar3 = *(undefined4 **)(iVar6 + 0x1c);
  if (puVar3 < *(undefined4 **)(iVar6 + 0x20)) {
    *(undefined4 **)(iVar6 + 0x1c) = puVar3 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = this;
      return true;
    }
  }
  else {
    local_a1c[0] = this;
    DoInsertValue_0232a0((void *)(iVar6 + 0x18),puVar3,local_a1c);
  }
  return true;
}
#undef local_a1c
#undef local_a14

// FUN_00695c30 @ 0x00695c30 (SporeApp(V2).c:368741) [regvars, vcall_this]
undefined4 FUN_00695c30(int param_1)
{
  undefined4 in_EAX;
  
  if (*(char *)(param_1 + 8) != '\0') {
    if (*(undefined4 **)(param_1 + 0x4c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x4c))((void *)(*(int *)(param_1 + 0x4c)), 1);
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
    FUN_0067e070(0);
    in_EAX = FUN_00883780();
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00695c70 @ 0x00695c70 (SporeApp(V2).c:368760)
int FUN_00695c70(short *param_1, int param_2)
{
  wint_t wVar1;
  wint_t wVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*param_1 != 0) {
    iVar3 = 0;
    do {
      if (*(short *)(iVar3 + param_2) == 0) {
        return iVar4;
      }
      wVar1 = towlower(*(wint_t *)(iVar3 + (int)param_1));
      wVar2 = towlower(*(wint_t *)(iVar3 + param_2));
      if (wVar1 != wVar2) {
        return iVar4;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar4 * 2;
    } while (param_1[iVar4] != 0);
  }
  return iVar4;
}

// FUN_00695cf0 @ 0x00695cf0 (SporeApp(V2).c:368789) [vcall_this]
undefined4 FUN_00695cf0(int *param_1)
{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(*param_1 + 4) + 0xc))((void *)(*param_1 + 4), 0x226a25b);
    return uVar1;
  }
  return 0;
}

// FUN_00695d70 @ 0x00695d70 (SporeApp(V2).c:368803) [ci_lift, vcall_unknown_this]
uint FUN_00695d70_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    do {
      piVar1 = (int *)(**(code **)(*(int *)piVar2[2] + 0x34))(param_1,0,1,6,1,0);
      if ((char)piVar1 != '\0') {
        return CONCAT31((int3)((uint)piVar1 >> 8),1);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)((int)this + 4));
  }
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00695dc0 @ 0x00695dc0 (SporeApp(V2).c:368825) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00695dc0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if (puVar2[2] != 0) {
      (**(code **)(*(int *)(puVar2[2] + 4) + 4))((void *)(puVar2[2] + 4));
    }
    (**(code **)(*(int *)param_1[2] + 0xc))(puVar2,0xc);
    puVar2 = puVar1;
  }
  return;
}

// FUN_00695e00 @ 0x00695e00 (SporeApp(V2).c:368845) [ci_lift, code_label, regvars, vcall_this]
int FUN_00695e00_ghidra(int param_1)
{
  extern uint LAB_0120de94();
  int *piVar1;
  int iVar2;
  int iVar3;
  void *unaff_ESI;
  undefined4 uVar4;
  void *pvStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  piStack_8 = (int *)&LAB_0120de94;
  pvStack_c = ExceptionList;
  uVar4 = 0xc;
  ExceptionList = &pvStack_c;
  iVar3 = (**(code **)(**(int **)(param_1 + 8) + 8))((void *)(*(int *)(param_1 + 8)), 0xc,0,*(undefined4 *)(param_1 + 0xc));
  piVar1 = (int *)(iVar3 + 8);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piStack_8;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      (*(code *)**(undefined4 **)(iVar2 + 4))((void *)(iVar2 + 4), uVar4,iVar3,piVar1);
    }
  }
  ExceptionList = unaff_ESI;
  return iVar3;
}

// FUN_00695e70 @ 0x00695e70 (SporeApp(V2).c:368877) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00695e70_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if (puVar2[2] != 0) {
      (**(code **)(*(int *)(puVar2[2] + 4) + 4))((void *)(puVar2[2] + 4));
    }
    (**(code **)(*(int *)param_1[2] + 0xc))(puVar2,0xc);
    puVar2 = puVar1;
  }
  return;
}
