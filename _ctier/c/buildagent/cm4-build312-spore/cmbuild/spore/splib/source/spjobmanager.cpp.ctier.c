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
      FUN_00922f30(piVar2,cJobManager_ThreadRun,piVar4,0,uVar5);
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
