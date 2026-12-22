/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00695e80 @ 0x00695e80 (SporeApp(V2).c:368897) [code_label, regvars]
void FUN_00695e80(undefined4 *param_1)
{
  extern uint LAB_0120d06e();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d06e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01403d34;
  local_4 = 2;
  FUN_00695dc0(param_1 + 0x18);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00695dc0(param_1 + 0x14);
  iVar1 = param_1[6];
  if (((2 < (int)(param_1[8] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[10])) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  ExceptionList = local_c;
  return;
}

// ShutdownLocaleManagerLists @ 0x00695f00 (SporeApp(V2).c:368924) [vcall_this]
void ShutdownLocaleManagerLists(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)(param_1 + 0x60);
  piVar3 = (int *)*piVar1;
  while (piVar3 != piVar1) {
    if (((*(int *)(*piVar1 + 8) != 0) &&
        (piVar3 = (int *)(**(code **)(*(int *)(*(int *)(*piVar1 + 8) + 4) + 0xc))((void *)(*(int *)(*piVar1 + 8) + 4), 0x226a25b),
        piVar3 != (int *)0x0)) && (iVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3)), iVar4 != 0)) {
      (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    piVar3 = (int *)*piVar1;
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    if (piVar3[2] != 0) {
      (**(code **)(*(int *)(piVar3[2] + 4) + 4))((void *)(piVar3[2] + 4));
    }
    (**(code **)(**(int **)(param_1 + 0x68) + 0xc))((void *)(*(int *)(param_1 + 0x68)), piVar3,0xc);
    piVar3 = (int *)*piVar1;
  }
  puVar2 = (undefined4 *)(param_1 + 0x50);
  FUN_00695dc0(puVar2);
  *puVar2 = puVar2;
  *(undefined4 **)(param_1 + 0x54) = puVar2;
  return;
}

// ClearLocaleDeque @ 0x00695fa0 (SporeApp(V2).c:368959) [vcall_this]
void ClearLocaleDeque(int param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(uint *)(param_1 + 8);
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x24)) {
    if (uVar3 < *(uint *)(param_1 + 0x18)) {
      do {
        iVar1 = *(int *)(uVar3 + 4);
        if ((2 < (int)(*(int *)(uVar3 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        uVar3 = uVar3 + 0x30;
      } while (uVar3 < *(uint *)(param_1 + 0x18));
    }
  }
  else {
    if (uVar3 < *(uint *)(param_1 + 0x10)) {
      do {
        iVar1 = *(int *)(uVar3 + 4);
        if ((2 < (int)(*(int *)(uVar3 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        uVar3 = uVar3 + 0x30;
      } while (uVar3 < *(uint *)(param_1 + 0x10));
    }
    uVar3 = *(uint *)(param_1 + 0x1c);
    if (uVar3 < *(uint *)(param_1 + 0x18)) {
      do {
        iVar1 = *(int *)(uVar3 + 4);
        if ((2 < (int)(*(int *)(uVar3 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        uVar3 = uVar3 + 0x30;
      } while (uVar3 < *(uint *)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0xc))((void *)(*(int *)(param_1 + 0x28)), *(int *)(param_1 + 0x1c),0xc0);
    }
  }
  puVar2 = (uint *)(*(int *)(param_1 + 0x14) + 4);
  if (puVar2 < *(uint **)(param_1 + 0x24)) {
    do {
      uVar4 = *puVar2;
      uVar3 = uVar4 + 0xc0;
      for (; uVar4 < uVar3; uVar4 = uVar4 + 0x30) {
        iVar1 = *(int *)(uVar4 + 4);
        if ((2 < (int)(*(int *)(uVar4 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
      }
      if (*puVar2 != 0) {
        (**(code **)(**(int **)(param_1 + 0x28) + 0xc))((void *)(*(int *)(param_1 + 0x28)), *puVar2,0xc0);
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < *(uint **)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}

// FUN_006960d0 @ 0x006960d0 (SporeApp(V2).c:369029)
undefined4 * FUN_006960d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00695e80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006960f0 @ 0x006960f0 (SporeApp(V2).c:369041) [ci_lift, code_label, frame, regvars, vcall_this, vcall_this_arr]
undefined4 FUN_006960f0_ghidra(undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120d090();
  undefined4 *puVar1;
  int *****pppppiVar2;
  undefined *******pppppppuVar3;
  int iVar4;
  int ******ppppppiVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined *******pppppppuVar8;
#define local_24 GHIDRA_FVAR(undefined ******, 0x24)
#define local_20 GHIDRA_FVAR(int *****, 0x20)
#define local_1c GHIDRA_FVAR(int *****, 0x1c)
#define local_18 GHIDRA_FVAR(int *****, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d090;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = FUN_0067dcd0();
  if (iVar4 != 0) {
    local_14 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
    local_1c = (int *****)&local_1c;
    local_10 = 0;
    puVar1 = (undefined4 *)*param_2;
    local_4 = 0;
    local_18 = local_1c;
    for (; puVar1 != param_2; puVar1 = (undefined4 *)*puVar1) {
      pppppiVar2 = (int *****)puVar1[2];
      ppppppiVar5 = (int ******)(**(code **)(*local_14 + 8))((void *)(local_14), 0xc,0,local_10);
      if (ppppppiVar5 + 2 != (int ******)0x0) {
        ppppppiVar5[2] = pppppiVar2;
      }
      *ppppppiVar5 = (int *****)&local_1c;
      ppppppiVar5[1] = local_18;
      *local_18 = (int ****)ppppppiVar5;
      local_18 = (int *****)ppppppiVar5;
    }
    piVar6 = (int *)FUN_0067dcd0();
    local_20 = (int *****)&local_1c;
    local_24 = (undefined ******)&PTR_LAB_01403d2c;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    uVar7 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6), param_1,&local_24);
    local_c = (void *)0xffffffff;
    pppppppuVar8 = (undefined *******)local_24;
    if ((undefined *******)local_24 != &local_24) {
      do {
        pppppppuVar3 = (undefined *******)*pppppppuVar8;
        (*(code *)(*local_1c)[3])((void *)(local_1c), pppppppuVar8,0xc);
        pppppppuVar8 = pppppppuVar3;
      } while (pppppppuVar3 != &local_24);
    }
    ExceptionList = local_14;
    return uVar7;
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00696230 @ 0x00696230 (SporeApp(V2).c:369108) [code_label, regvars]
undefined4 * FUN_00696230(void *this, undefined4 *param_1)
{
  extern uint LAB_0120d0a8();
  undefined2 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d0a8;
  local_c = ExceptionList;
  puVar1 = (undefined2 *)((int)this + 0x14);
  ExceptionList = &local_c;
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x34;
  *puVar1 = 0;
  local_4 = 0;
  FUN_0068cc10(this,(int *)*param_1,(int *)param_1[1]);
  ExceptionList = local_c;
  return this;
}

// FUN_006962a0 @ 0x006962a0 (SporeApp(V2).c:369133) [code_label, regvars]
undefined4 * FUN_006962a0(void *this, int *param_1)
{
  extern uint LAB_0120d0a8();
  undefined2 *puVar1;
  short sVar2;
  int *piVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d0a8;
  local_c = ExceptionList;
  puVar1 = (undefined2 *)((int)this + 0x14);
  ExceptionList = &local_c;
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x34;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *puVar1 = 0;
  local_4 = 0;
  sVar2 = (short)*param_1;
  piVar3 = param_1;
  while (sVar2 != 0) {
    piVar3 = (int *)((int)piVar3 + 2);
    sVar2 = *(short *)piVar3;
  }
  FUN_0068cc10(this,param_1,(int *)((int)param_1 + ((int)piVar3 - (int)param_1 >> 1) * 2));
  ExceptionList = local_c;
  return this;
}

// FUN_00696320 @ 0x00696320 (SporeApp(V2).c:369166)
undefined4 * FUN_00696320(void *this, undefined4 *param_1)
{
  if (this != param_1) {
    if (*(undefined2 **)this != *(undefined2 **)((int)this + 4)) {
      **(undefined2 **)this = 0;
      *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    }
    FUN_0068cc10(this,(int *)*param_1,(int *)param_1[1]);
  }
  return this;
}

// FUN_00696350 @ 0x00696350 (SporeApp(V2).c:369181) [code_label, regvars]
undefined4 * FUN_00696350(void *this, undefined4 *param_1)
{
  extern uint LAB_0120d0d3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d0d3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_013eb918;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f65b4;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  local_4 = 1;
  *(undefined ***)this = &PTR_FUN_01403d6c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01403d5c;
  FUN_00696230((void *)((int)this + 0xc),param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_006963d0 @ 0x006963d0 (SporeApp(V2).c:369206)
undefined4 * FUN_006963d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  if (((2 < (int)(*(int *)((int)this + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)((int)this + 0x1c))) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f65b4;
  *(undefined ***)this = &PTR_FUN_013eb918;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006968f0 @ 0x006968f0 (SporeApp(V2).c:369478) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_006968f0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120d148();
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define local_40 GHIDRA_FARR(undefined1, [4], 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define pvStack_34 GHIDRA_FVAR(void *, 0x34)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d148;
  pvStack_c = ExceptionList;
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  ExceptionList = &pvStack_c;
  do {
    iVar2 = FUN_00695c70((short *)*param_1,(int)(&PTR_u_English_0152d6c8)[iVar4 * 2]);
    if (iVar5 < iVar2) {
      iVar3 = iVar4;
      iVar5 = iVar2;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x18);
  FUN_006962a0(local_40,(int *)(&PTR__Source_013f5a88_0152d6cc)[iVar3 * 2]);
  local_4 = 0;
  uVar1 = (**(code **)(*(int *)this + 0x10))((void *)(this), local_40);
  if (((2 < (int)(iStack_3c - (int)this & 0xfffffffeU)) && (this != (void *)0x0)) &&
     (this != pvStack_34)) {
    FUN_00f47380((int)this);
  }
  ExceptionList = pvStack_10;
  return uVar1;
}
#undef local_40
#undef iStack_3c
#undef pvStack_34
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00697960 @ 0x00697960 (SporeApp(V2).c:370258)
void * FUN_00697960(void *param_1)
{
  memset(param_1,0,0x48);
  return param_1;
}

// SP_cLocalInputState_OnFocusChange @ 0x00697a10 (SporeApp(V2).c:370314)
void SP_cLocalInputState_OnFocusChange(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 == '\0') {
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined1 *)((int)this + 0x28) = 0;
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x3c) = 0;
    *(undefined4 *)((int)this + 0x40) = 0;
  }
  return;
}

// SP_cLocalInputState_OnMouseWheel @ 0x00697b40 (SporeApp(V2).c:370411)
void SP_cLocalInputState_OnMouseWheel(void *this, int param_1)
{
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + param_1;
  return;
}

// FUN_00697b50 @ 0x00697b50 (SporeApp(V2).c:370420)
undefined4 * FUN_00697b50(void *this, void *param_1)
{
  *(void **)this = param_1;
  FUN_009221b0(param_1,(uint *)&DAT_01408228);
  return this;
}

// FUN_00697b70 @ 0x00697b70 (SporeApp(V2).c:370430)
void FUN_00697b70(undefined4 *param_1)
{
  FUN_00922270((LPCRITICAL_SECTION)*param_1);
  return;
}

// FUN_00697bb0 @ 0x00697bb0 (SporeApp(V2).c:370439) [code_label, regvars, vcall_this]
#undef DAT_015fd920
#define DAT_015fd920 (*(undefined * *)GIMG(0x15fd920))
void FUN_00697bb0(int *param_1)
{
  extern uint LAB_0120cf58();
  uint uVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0xe),(uint *)&DAT_01408228);
  local_4 = 0;
  if (DAT_015fd920 != (void *)0x0) {
    uVar1 = FUN_0092b300(DAT_015fd920,(ushort *)L"noAsserts",'\0',(undefined4 *)0x0,(undefined *)0x0
                        );
    if (uVar1 != 0xffffffff) {
      EA_Trace_SetTraceDialogEnabled('\0');
    }
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0xe));
  ExceptionList = pvStack_c;
  return;
}
#undef DAT_015fd920
#define DAT_015fd920 (*(undefined4 *)GIMG(0x15fd920))

// FUN_00697ee0 @ 0x00697ee0 (SporeApp(V2).c:370501) [code_label, regvars]
void FUN_00697ee0(undefined4 *param_1)
{
  extern uint LAB_0120d36c();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d36c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_LAB_01408310;
  param_1[1] = &PTR_LAB_014082f4;
  local_4 = 3;
  FUN_009257a0((LPCRITICAL_SECTION)(param_1 + 0x28));
  iVar1 = param_1[0x22];
  if ((2 < (int)(param_1[0x24] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1e];
  if ((2 < (int)(param_1[0x20] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1a];
  if ((2 < (int)(param_1[0x1c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = 0xffffffff;
  FUN_00924bd0(param_1);
  ExceptionList = local_c;
  return;
}

// FUN_00697fa0 @ 0x00697fa0 (SporeApp(V2).c:370536) [ci_lift, code_label, regvars, unknown_ret, vcall_this]
undefined4 FUN_00697fa0_ghidra(void)
{
  extern uint LAB_0120d39a();
  undefined4 *puVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d39a;
  pvStack_c = ExceptionList;
  piVar2 = (int *)0x0;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xf8,"Debug/EATrace/LogManager",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = FUN_00697e00(puVar1);
  }
  local_4 = 0xffffffff;
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00698010 @ 0x00698010 (SporeApp(V2).c:370564)
undefined4 * FUN_00698010(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00697ee0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00698030 @ 0x00698030 (SporeApp(V2).c:370576)
void FUN_00698030(void *this, short *param_1, short *param_2, short *param_3)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x68),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  sVar1 = *param_2;
  psVar2 = param_2;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x78),param_2,param_2 + ((int)psVar2 - (int)param_2 >> 1));
  sVar1 = *param_3;
  psVar2 = param_3;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x88),param_3,param_3 + ((int)psVar2 - (int)param_3 >> 1));
  FUN_00697bb0(this);
  return;
}

// FUN_006980c0 @ 0x006980c0 (SporeApp(V2).c:370609)
int * FUN_006980c0(int *param_1, uint *param_2)
{
  FUN_0093aa70(param_1,param_2,9,0);
  return param_1;
}

// FUN_006980e0 @ 0x006980e0 (SporeApp(V2).c:370618)
int * FUN_006980e0(int *param_1, uint *param_2)
{
  FUN_0093aa70(param_1,param_2,3,0);
  return param_1;
}

// FUN_00698100 @ 0x00698100 (SporeApp(V2).c:370627)
int * FUN_00698100(int *param_1, uint *param_2)
{
  FUN_0093aa70(param_1,param_2,4,0);
  return param_1;
}

// FUN_00698120 @ 0x00698120 (SporeApp(V2).c:370636)
int * FUN_00698120(int *param_1, uint *param_2)
{
  FUN_0093a780(param_1,param_2,9,0);
  return param_1;
}

// FUN_00698140 @ 0x00698140 (SporeApp(V2).c:370645)
int * FUN_00698140(int *param_1, uint *param_2)
{
  FUN_0093a780(param_1,param_2,3,0);
  return param_1;
}

// FUN_00698160 @ 0x00698160 (SporeApp(V2).c:370654)
int * FUN_00698160(int *param_1, uint *param_2)
{
  FUN_0093a780(param_1,param_2,4,0);
  return param_1;
}

// FUN_00698880 @ 0x00698880 (SporeApp(V2).c:370849)
undefined4 FUN_00698880(float *param_1, float *param_2, int param_3, float *param_4)
{
  float *pfVar1;
  uint uVar2;
  undefined3 uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar6 = 1.0 / *param_2;
  fVar8 = 1.0 / param_2[1];
  uVar2 = (uint)(*param_2 < 0.0);
  uVar4 = (uint)(param_2[1] < 0.0);
  fVar5 = (*(float *)(uVar2 * 0xc + param_3) - *param_1) * fVar6;
  fVar6 = (*(float *)(param_3 + uVar2 * -0xc + 0xc) - *param_1) * fVar6;
  fVar7 = (*(float *)(param_3 + uVar4 * -0xc + 0x10) - param_1[1]) * fVar8;
  fVar8 = (*(float *)(uVar4 * 0xc + 4 + param_3) - param_1[1]) * fVar8;
  if ((fVar5 <= fVar7) && (fVar8 <= fVar6)) {
    if (fVar5 < fVar8) {
      fVar5 = fVar8;
    }
    if (fVar7 < fVar6) {
      fVar6 = fVar7;
    }
    uVar2 = (uint)(param_2[2] < 0.0);
    pfVar1 = (float *)(uVar2 * 0xc + 8 + param_3);
    fVar8 = 1.0 / param_2[2];
    param_3 = param_3 + uVar2 * -0xc;
    fVar7 = (*(float *)(param_3 + 0x14) - param_1[2]) * fVar8;
    fVar8 = (*pfVar1 - param_1[2]) * fVar8;
    if ((fVar5 <= fVar7) && (fVar8 <= fVar6)) {
      if (fVar5 < fVar8) {
        fVar5 = fVar8;
      }
      if (fVar7 < fVar6) {
        fVar6 = fVar7;
      }
      if (0.0 <= fVar6) {
        uVar3 = (undefined3)((uint)param_4 >> 8);
        if (param_4 != (float *)0x0) {
          if (0.0 <= fVar5) {
            *param_4 = fVar5;
            return CONCAT31(uVar3,1);
          }
          *param_4 = 0.0;
        }
        return CONCAT31(uVar3,1);
      }
    }
  }
  return param_3 & 0xffffff00;
}

// FUN_00698ca0 @ 0x00698ca0 (SporeApp(V2).c:371014)
float10 FUN_00698ca0(float *param_1, float *param_2, float *param_3, undefined4 *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_1 - *param_2;
  fVar1 = *param_3 - *param_2;
  local_4 = param_1[2] - param_2[2];
  local_8 = param_1[1] - param_2[1];
  fVar2 = param_3[1] - param_2[1];
  fVar3 = param_3[2] - param_2[2];
  fVar4 = local_4 * fVar3 + local_8 * fVar2 + local_c * fVar1;
  if (0.0 < fVar4) {
    fVar5 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
    if (fVar5 <= fVar4) {
      *param_4 = 2;
      return SQRT(((float10)param_1[2] - (float10)param_3[2]) *
                  ((float10)param_1[2] - (float10)param_3[2]) +
                  ((float10)param_1[1] - (float10)param_3[1]) *
                  ((float10)param_1[1] - (float10)param_3[1]) +
                  ((float10)*param_1 - (float10)*param_3) * ((float10)*param_1 - (float10)*param_3))
      ;
    }
    *param_4 = 0;
    fVar4 = fVar4 / fVar5;
    local_c = *param_1 - (*param_2 + fVar1 * fVar4);
    local_8 = param_1[1] - (fVar2 * fVar4 + param_2[1]);
    local_4 = param_1[2] - (param_2[2] + fVar3 * fVar4);
  }
  else {
    *param_4 = 1;
  }
  return SQRT((float10)local_c * (float10)local_c +
              (float10)local_8 * (float10)local_8 + (float10)local_4 * (float10)local_4);
}

// FUN_00699600 @ 0x00699600 (SporeApp(V2).c:371256) [ci_lift, unknown_ret]
undefined4 FUN_00699600_ghidra(float *param_1, float *param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = param_3[2];
  fVar2 = param_3[1];
  fVar3 = param_2[2];
  fVar4 = param_2[1];
  fVar6 = fVar1 - fVar3;
  fVar5 = *param_3 - *param_2;
  fVar7 = fVar2 - fVar4;
  if (fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 <= param_4 * param_4) {
    *param_1 = *param_3;
    param_1[1] = fVar2;
    param_1[2] = fVar1;
    return GHIDRA_UNKNOWN_RET;
  }
  fVar1 = 1.0 / SQRT(fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6);
  *param_1 = *param_2 + fVar1 * fVar5 * param_4;
  param_1[1] = fVar4 + fVar7 * fVar1 * param_4;
  param_1[2] = fVar3 + fVar6 * fVar1 * param_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00699a10 @ 0x00699a10 (SporeApp(V2).c:371379)
int FUN_00699a10(float *param_1, int param_2, float *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  
  fVar4 = *param_1;
  iVar9 = 1;
  if (1 < param_2) {
    if (3 < param_2 + -1) {
      pfVar13 = param_1 + 9;
      do {
        if (pfVar13[-6] != fVar4) goto LAB_00699aa4;
        if (pfVar13[-3] != fVar4) {
          iVar9 = iVar9 + 1;
          goto LAB_00699aa4;
        }
        if (*pfVar13 != fVar4) {
          iVar9 = iVar9 + 2;
          goto LAB_00699aa4;
        }
        if (pfVar13[3] != fVar4) {
          iVar9 = iVar9 + 3;
          goto LAB_00699aa4;
        }
        iVar9 = iVar9 + 4;
        pfVar13 = pfVar13 + 0xc;
      } while (iVar9 < param_2 + -3);
    }
    if (iVar9 < param_2) {
      pfVar13 = param_1 + iVar9 * 3;
      do {
        if (*pfVar13 != fVar4) break;
        iVar9 = iVar9 + 1;
        pfVar13 = pfVar13 + 3;
      } while (iVar9 < param_2);
    }
  }
LAB_00699aa4: ;
  iVar1 = iVar9 + -1;
  iVar2 = param_2 + -1;
  if (iVar1 == iVar2) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    fVar4 = param_1[iVar1 * 3 + 1];
    pfVar13 = param_1 + iVar1 * 3;
    fVar5 = param_1[1];
    if (fVar4 != fVar5) {
      param_3[3] = *pfVar13;
      param_3[4] = pfVar13[1];
      param_3[5] = pfVar13[2];
    }
    uVar12 = (uint)(fVar4 != fVar5);
    pfVar13 = param_3 + (uVar12 + 1) * 3;
    *pfVar13 = *param_1;
    pfVar13[1] = param_1[1];
    pfVar13[2] = param_1[2];
    return uVar12 + 2;
  }
  iVar10 = param_2 + -2;
  fVar4 = param_1[param_2 * 3 + -3];
  if (-1 < iVar10) {
    if (3 < param_2 + -1) {
      pfVar13 = param_1 + iVar10 * 3 + -6;
      do {
        if (pfVar13[6] != fVar4) goto LAB_00699ba5;
        if (pfVar13[3] != fVar4) {
          iVar10 = iVar10 + -1;
          goto LAB_00699ba5;
        }
        if (*pfVar13 != fVar4) {
          iVar10 = iVar10 + -2;
          goto LAB_00699ba5;
        }
        if (pfVar13[-3] != fVar4) {
          iVar10 = iVar10 + -3;
          goto LAB_00699ba5;
        }
        iVar10 = iVar10 + -4;
        pfVar13 = pfVar13 + -0xc;
      } while (2 < iVar10);
    }
    if (-1 < iVar10) {
      pfVar13 = param_1 + iVar10 * 3;
      do {
        if (*pfVar13 != fVar4) break;
        iVar10 = iVar10 + -1;
        pfVar13 = pfVar13 + -3;
      } while (-1 < iVar10);
    }
  }
LAB_00699ba5: ;
  iVar3 = iVar10 + 1;
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  iVar8 = 0;
  param_3[2] = param_1[2];
  if (iVar9 <= iVar3) {
    pfVar13 = param_1 + iVar9 * 3;
    do {
      fVar4 = pfVar13[1];
      fVar5 = *pfVar13;
      if (((fVar4 - param_1[1]) * (param_1[iVar3 * 3] - *param_1) -
           ((param_1 + iVar3 * 3)[1] - param_1[1]) * (fVar5 - *param_1) < 0.0) || (iVar3 <= iVar9))
      {
        if (3 < iVar8) {
          pfVar11 = param_3 + iVar8 * 3 + -5;
          do {
            fVar6 = pfVar11[3];
            if (0.0 < (pfVar11[5] - pfVar11[2]) * (fVar4 - fVar6) -
                      (pfVar11[6] - fVar6) * (fVar5 - pfVar11[2])) goto LAB_00699d91;
            fVar7 = *pfVar11;
            if (0.0 < (pfVar11[2] - pfVar11[-1]) * (fVar4 - fVar7) -
                      (fVar5 - pfVar11[-1]) * (fVar6 - fVar7)) {
              iVar8 = iVar8 + -1;
              goto LAB_00699d91;
            }
            fVar6 = pfVar11[-3];
            if (0.0 < (fVar4 - fVar6) * (pfVar11[-1] - pfVar11[-4]) -
                      (fVar5 - pfVar11[-4]) * (fVar7 - fVar6)) {
              iVar8 = iVar8 + -2;
              goto LAB_00699d91;
            }
            if (0.0 < (fVar4 - pfVar11[-6]) * (pfVar11[-4] - pfVar11[-7]) -
                      (fVar5 - pfVar11[-7]) * (fVar6 - pfVar11[-6])) {
              iVar8 = iVar8 + -3;
              goto LAB_00699d91;
            }
            iVar8 = iVar8 + -4;
            pfVar11 = pfVar11 + -0xc;
          } while (3 < iVar8);
        }
        if (0 < iVar8) {
          pfVar11 = param_3 + iVar8 * 3 + -3;
          do {
            if (0.0 < (pfVar11[3] - *pfVar11) * (fVar4 - pfVar11[1]) -
                      (pfVar11[4] - pfVar11[1]) * (fVar5 - *pfVar11)) break;
            iVar8 = iVar8 + -1;
            pfVar11 = pfVar11 + -3;
          } while (0 < iVar8);
        }
LAB_00699d91: ;
        iVar8 = iVar8 + 1;
        pfVar11 = param_3 + iVar8 * 3;
        *pfVar11 = *pfVar13;
        pfVar11[1] = pfVar13[1];
        pfVar11[2] = pfVar13[2];
      }
      iVar9 = iVar9 + 1;
      pfVar13 = pfVar13 + 3;
    } while (iVar9 <= iVar3);
  }
  if (iVar2 != iVar3) {
    pfVar13 = param_1 + iVar2 * 3;
    iVar8 = iVar8 + 1;
    pfVar11 = param_3 + iVar8 * 3;
    *pfVar11 = *pfVar13;
    pfVar11[1] = pfVar13[1];
    pfVar11[2] = pfVar13[2];
  }
  iVar9 = iVar8;
  if (iVar1 <= iVar10) {
    pfVar13 = param_1 + iVar10 * 3;
    do {
      fVar4 = (param_1 + iVar2 * 3)[1];
      fVar5 = param_1[iVar2 * 3];
      fVar6 = pfVar13[1];
      fVar7 = *pfVar13;
      if (((param_1[iVar1 * 3] - fVar5) * (fVar6 - fVar4) -
           ((param_1 + iVar1 * 3)[1] - fVar4) * (fVar7 - fVar5) < 0.0) || (iVar10 <= iVar1)) {
        if (iVar8 < iVar9) {
          if (3 < iVar9 - iVar8) {
            pfVar11 = param_3 + iVar9 * 3 + -5;
            do {
              fVar4 = pfVar11[3];
              if (0.0 < (pfVar11[5] - pfVar11[2]) * (fVar6 - fVar4) -
                        (pfVar11[6] - fVar4) * (fVar7 - pfVar11[2])) goto LAB_00699fef;
              fVar5 = *pfVar11;
              if (0.0 < (pfVar11[2] - pfVar11[-1]) * (fVar6 - fVar5) -
                        (fVar4 - fVar5) * (fVar7 - pfVar11[-1])) {
                iVar9 = iVar9 + -1;
                goto LAB_00699fef;
              }
              fVar4 = pfVar11[-3];
              if (0.0 < (fVar6 - fVar4) * (pfVar11[-1] - pfVar11[-4]) -
                        (fVar7 - pfVar11[-4]) * (fVar5 - fVar4)) {
                iVar9 = iVar9 + -2;
                goto LAB_00699fef;
              }
              if (0.0 < (pfVar11[-4] - pfVar11[-7]) * (fVar6 - pfVar11[-6]) -
                        (fVar4 - pfVar11[-6]) * (fVar7 - pfVar11[-7])) {
                iVar9 = iVar9 + -3;
                goto LAB_00699fef;
              }
              iVar9 = iVar9 + -4;
              pfVar11 = pfVar11 + -0xc;
            } while (iVar8 + 3 < iVar9);
          }
          if (iVar8 < iVar9) {
            pfVar11 = param_3 + iVar9 * 3 + -3;
            do {
              if (0.0 < (pfVar11[3] - *pfVar11) * (fVar6 - pfVar11[1]) -
                        (pfVar11[4] - pfVar11[1]) * (fVar7 - *pfVar11)) break;
              iVar9 = iVar9 + -1;
              pfVar11 = pfVar11 + -3;
            } while (iVar8 < iVar9);
          }
        }
LAB_00699fef: ;
        iVar9 = iVar9 + 1;
        pfVar11 = param_3 + iVar9 * 3;
        *pfVar11 = *pfVar13;
        pfVar11[1] = pfVar13[1];
        pfVar11[2] = pfVar13[2];
      }
      iVar10 = iVar10 + -1;
      pfVar13 = pfVar13 + -3;
    } while (iVar1 <= iVar10);
  }
  if (iVar1 != 0) {
    iVar9 = iVar9 + 1;
    pfVar13 = param_3 + iVar9 * 3;
    *pfVar13 = *param_1;
    pfVar13[1] = param_1[1];
    pfVar13[2] = param_1[2];
  }
  return iVar9 + 1;
}

// FUN_0069a050 @ 0x0069a050 (SporeApp(V2).c:371622)
bool FUN_0069a050(int param_1, int param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  bVar7 = false;
  iVar8 = 0;
  iVar11 = param_2 + -1;
  if (3 < param_2) {
    iVar12 = iVar11 * 0xc;
    pfVar9 = (float *)(param_1 + 0x10);
    do {
      fVar3 = pfVar9[-3];
      fVar4 = pfVar9[-4];
      fVar5 = *(float *)(iVar12 + 4 + param_1);
      if ((((fVar3 <= fVar2) && (fVar2 < fVar5)) || ((fVar5 <= fVar2 && (fVar2 < fVar3)))) &&
         (fVar1 < ((*(float *)(iVar12 + param_1) - fVar4) * (fVar2 - fVar3)) / (fVar5 - fVar3) +
                  fVar4)) {
        bVar7 = bVar7 == false;
      }
      fVar5 = *pfVar9;
      fVar6 = pfVar9[-1];
      if ((((fVar5 <= fVar2) && (fVar2 < fVar3)) || ((fVar3 <= fVar2 && (fVar2 < fVar5)))) &&
         (fVar1 < ((fVar4 - fVar6) * (fVar2 - fVar5)) / (fVar3 - fVar5) + fVar6)) {
        bVar7 = bVar7 == false;
      }
      fVar3 = pfVar9[3];
      fVar4 = pfVar9[2];
      if ((((fVar3 <= fVar2) && (fVar2 < fVar5)) || ((fVar5 <= fVar2 && (fVar2 < fVar3)))) &&
         (fVar1 < ((fVar6 - fVar4) * (fVar2 - fVar3)) / (fVar5 - fVar3) + fVar4)) {
        bVar7 = bVar7 == false;
      }
      fVar5 = pfVar9[6];
      if ((((fVar5 <= fVar2) && (fVar2 < fVar3)) || ((fVar3 <= fVar2 && (fVar2 < fVar5)))) &&
         (fVar1 < ((fVar4 - pfVar9[5]) * (fVar2 - fVar5)) / (fVar3 - fVar5) + pfVar9[5])) {
        bVar7 = bVar7 == false;
      }
      iVar11 = iVar8 + 3;
      iVar12 = (0x14 - param_1) + (int)pfVar9;
      iVar8 = iVar8 + 4;
      pfVar9 = pfVar9 + 0xc;
    } while (iVar8 < param_2 + -3);
  }
  if (iVar8 < param_2) {
    iVar12 = param_2 - iVar8;
    iVar8 = iVar8 * 0xc;
    iVar11 = iVar11 * 0xc;
    do {
      iVar10 = iVar8;
      fVar3 = *(float *)(iVar10 + 4 + param_1);
      fVar4 = *(float *)(iVar11 + 4 + param_1);
      if ((((fVar3 <= fVar2) && (fVar2 < fVar4)) || ((fVar4 <= fVar2 && (fVar2 < fVar3)))) &&
         (fVar1 < ((*(float *)(iVar11 + param_1) - *(float *)(iVar10 + param_1)) * (fVar2 - fVar3))
                  / (fVar4 - fVar3) + *(float *)(iVar10 + param_1))) {
        bVar7 = bVar7 == false;
      }
      iVar12 = iVar12 + -1;
      iVar8 = iVar10 + 0xc;
      iVar11 = iVar10;
    } while (iVar12 != 0);
  }
  return bVar7;
}

// FUN_0069a240 @ 0x0069a240 (SporeApp(V2).c:371701) [code_label]
bool FUN_0069a240(float *param_1, float *param_2, int param_3, int param_4, float *param_5, float *param_6)
{
  extern uint LAB_0069a3fd();
  extern uint LAB_0069a406();
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  bool bVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  float *pfVar12;
  float fVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  
  pfVar4 = param_1;
  fVar1 = *param_1;
  if (((fVar1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    *param_5 = *param_1;
    param_5[1] = param_1[1];
    param_5[2] = param_1[2];
    *param_6 = *param_1;
    param_6[1] = param_1[1];
    param_6[2] = param_1[2];
    bVar6 = FUN_0069a050(param_3,param_4,param_1);
    return bVar6;
  }
  fVar16 = param_2[1] - param_1[1];
  fVar2 = param_2[2];
  fVar3 = param_1[2];
  iVar8 = param_4 + -1;
  fVar11 = *param_2 - fVar1;
  iVar9 = 0;
  param_1 = (float *)0x0;
  param_2 = (float *)0x3f800000;
  pfVar12 = (float *)0x0;
  if (0 < iVar8) {
    pfVar7 = (float *)(param_3 + 0x14);
    do {
      fVar13 = pfVar7[-1] - pfVar7[-4];
      fVar15 = pfVar7[-2] - pfVar7[-5];
      if ((*pfVar7 - pfVar7[-3]) * (*pfVar7 - pfVar7[-3]) + fVar13 * fVar13 + fVar15 * fVar15 <
          1.5258789e-05) goto LAB_0069a406;
      pfVar12 = (float *)ghidra_f2p(((pfVar4[1] - pfVar7[-4]) * fVar15 - fVar13 * (fVar1 - pfVar7[-5])));
      fVar13 = -(fVar16 * fVar15 - fVar13 * fVar11);
      if (1.5258789e-05 <= ABS(fVar13)) {
        pfVar12 = (float *)ghidra_f2p((ghidra_p2f((void *)(pfVar12)) / fVar13));
        if (0.0 <= fVar13) {
          pfVar14 = param_1;
          pfVar5 = pfVar12;
          if (ghidra_p2f((void *)(pfVar12)) < ghidra_p2f((void *)(param_2))) goto LAB_0069a3fd;
        }
        else if (ghidra_p2f((void *)(param_1)) < ghidra_p2f((void *)(pfVar12))) {
          bVar6 = ghidra_p2f((void *)(pfVar12)) == ghidra_p2f((void *)(param_2));
          bVar10 = ghidra_p2f((void *)(pfVar12)) < ghidra_p2f((void *)(param_2));
          param_1 = pfVar12;
          goto LAB_0069a400;
        }
      }
      else {
        pfVar14 = (float *)0x0;
        pfVar5 = param_2;
LAB_0069a3fd: ;
        param_2 = pfVar5;
        bVar6 = ghidra_p2f((void *)(pfVar14)) == ghidra_p2f((void *)(pfVar12));
        bVar10 = ghidra_p2f((void *)(pfVar14)) < ghidra_p2f((void *)(pfVar12));
LAB_0069a400: ;
        if (!bVar10 && !bVar6) {
          return false;
        }
      }
LAB_0069a406: ;
      iVar9 = iVar9 + 1;
      pfVar7 = pfVar7 + 3;
      pfVar12 = param_1;
    } while (iVar9 < iVar8);
  }
  fVar13 = pfVar4[1];
  param_5[2] = (fVar2 - fVar3) * ghidra_p2f((void *)(pfVar12)) + pfVar4[2];
  *param_5 = fVar1 + fVar11 * ghidra_p2f((void *)(pfVar12));
  param_5[1] = fVar13 + fVar16 * ghidra_p2f((void *)(pfVar12));
  fVar1 = pfVar4[1];
  fVar13 = pfVar4[2];
  *param_6 = *pfVar4 + fVar11 * ghidra_p2f((void *)(param_2));
  param_6[1] = fVar1 + fVar16 * ghidra_p2f((void *)(param_2));
  param_6[2] = (fVar2 - fVar3) * ghidra_p2f((void *)(param_2)) + fVar13;
  return 0 < iVar8;
}

// FUN_0069a4c0 @ 0x0069a4c0 (SporeApp(V2).c:371798)
void FUN_0069a4c0(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  iVar2 = param_1[1] - *param_1 >> 2;
  if (1 < iVar2 + -1) {
    if (3 < iVar2 + -2) {
      do {
        *(float *)(param_1[10] + iVar1 * 4) =
             (*(float *)(param_1[5] + 4 + iVar1 * 4) - *(float *)(param_1[5] + -4 + iVar1 * 4)) /
             (*(float *)(*param_1 + 4 + iVar1 * 4) - *(float *)(*param_1 + -4 + iVar1 * 4));
        *(float *)(param_1[10] + 4 + iVar1 * 4) =
             (*(float *)(param_1[5] + 8 + iVar1 * 4) - *(float *)(param_1[5] + iVar1 * 4)) /
             (*(float *)(*param_1 + 8 + iVar1 * 4) - *(float *)(*param_1 + iVar1 * 4));
        *(float *)(param_1[10] + 8 + iVar1 * 4) =
             (*(float *)(param_1[5] + 0xc + iVar1 * 4) - *(float *)(param_1[5] + 4 + iVar1 * 4)) /
             (*(float *)(*param_1 + 0xc + iVar1 * 4) - *(float *)(*param_1 + 4 + iVar1 * 4));
        *(float *)(param_1[10] + 0xc + iVar1 * 4) =
             (*(float *)(param_1[5] + 0x10 + iVar1 * 4) - *(float *)(param_1[5] + 8 + iVar1 * 4)) /
             (*(float *)(*param_1 + 0x10 + iVar1 * 4) - *(float *)(*param_1 + 8 + iVar1 * 4));
        iVar1 = iVar1 + 4;
      } while (iVar1 < iVar2 + -4);
    }
    for (; iVar1 < iVar2 + -1; iVar1 = iVar1 + 1) {
      *(float *)(param_1[10] + iVar1 * 4) =
           (*(float *)(param_1[5] + 4 + iVar1 * 4) - *(float *)(param_1[5] + -4 + iVar1 * 4)) /
           (*(float *)(*param_1 + 4 + iVar1 * 4) - *(float *)(*param_1 + -4 + iVar1 * 4));
    }
  }
  return;
}

// FUN_0069a5f0 @ 0x0069a5f0 (SporeApp(V2).c:371835) [code_label]
float10 FUN_0069a5f0(undefined4 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  extern uint LAB_0069a691();
  float *pfVar1;
  float10 fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  
  pfVar1 = (float *)*param_1;
  if (param_2 <= *pfVar1) {
    return (float10)*(float *)param_1[5];
  }
  if (*(float *)(param_1[1] + -4) <= param_2) {
    return (float10)*(float *)(param_1[6] + -4);
  }
  iVar3 = param_1[1] - (int)pfVar1 >> 2;
  iVar6 = 0;
  iVar4 = 1;
  if (1 < iVar3) {
    if (3 < iVar3 + -1) {
      pfVar7 = pfVar1 + 3;
      do {
        if ((((param_2 < pfVar7[-2] || param_2 == pfVar7[-2]) ||
             (iVar6 = iVar4, param_2 < pfVar7[-1] || param_2 == pfVar7[-1])) ||
            (iVar6 = iVar4 + 1, param_2 < *pfVar7 || param_2 == *pfVar7)) ||
           (iVar6 = iVar4 + 2, param_2 < pfVar7[1] || param_2 == pfVar7[1])) goto LAB_0069a691;
        iVar6 = iVar4 + 3;
        iVar4 = iVar4 + 4;
        pfVar7 = pfVar7 + 4;
      } while (iVar4 < iVar3 + -3);
    }
    if (iVar4 < iVar3) {
      pfVar7 = pfVar1 + iVar4;
      do {
        iVar5 = iVar4;
        if (param_2 < *pfVar7 || param_2 == *pfVar7) break;
        pfVar7 = pfVar7 + 1;
        iVar4 = iVar5 + 1;
        iVar6 = iVar5;
      } while (iVar5 + 1 < iVar3);
    }
  }
LAB_0069a691: ;
  fVar11 = pfVar1[iVar6 + 1] - pfVar1[iVar6];
  fVar10 = (param_2 - pfVar1[iVar6]) / fVar11;
  fVar8 = (float10)(fVar10 * fVar10);
  fVar2 = (float10)1;
  fVar9 = (float10)fVar10;
  return (fVar9 - fVar2) * fVar8 * (float10)(*(float *)(param_1[10] + 4 + iVar6 * 4) * fVar11) +
         ((fVar9 - (float10)2.0) * fVar9 + fVar2) * fVar9 *
         (float10)(*(float *)(param_1[10] + iVar6 * 4) * fVar11) +
         ((float10)3.0 - (float10)(fVar10 * 2.0)) * fVar8 *
         (float10)*(float *)(param_1[5] + 4 + iVar6 * 4) +
         (((float10)(fVar10 * 2.0) - (float10)3.0) * fVar8 + fVar2) *
         (float10)*(float *)(param_1[5] + iVar6 * 4);
}

// FUN_0069a750 @ 0x0069a750 (SporeApp(V2).c:371901)
void FUN_0069a750(int *param_1)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  
  iVar10 = param_1[1] - *param_1 >> 2;
  iVar11 = iVar10 + -1;
  iVar12 = 1;
  if (1 < iVar11) {
    if (3 < iVar10 + -2) {
      iVar9 = 0xc;
      do {
        iVar6 = param_1[5];
        fVar2 = *(float *)(iVar6 + 0x10 + iVar9);
        fVar3 = *(float *)(iVar6 + -8 + iVar9);
        fVar4 = *(float *)(iVar6 + 0x14 + iVar9);
        fVar5 = *(float *)(iVar6 + -4 + iVar9);
        pfVar7 = (float *)(param_1[10] + iVar9);
        fVar13 = 1.0 / (*(float *)(*param_1 + 4 + iVar12 * 4) -
                       *(float *)(*param_1 + -4 + iVar12 * 4));
        *pfVar7 = (*(float *)(iVar6 + 0xc + iVar9) - *(float *)(iVar6 + -0xc + iVar9)) * fVar13;
        pfVar7[1] = fVar13 * (fVar2 - fVar3);
        pfVar7[2] = fVar13 * (fVar4 - fVar5);
        iVar6 = param_1[5];
        fVar2 = *(float *)(iVar9 + 0x1c + iVar6);
        fVar3 = *(float *)(iVar9 + 4 + iVar6);
        fVar4 = *(float *)(iVar9 + 0x20 + iVar6);
        fVar5 = *(float *)(iVar9 + 8 + iVar6);
        pfVar7 = (float *)(iVar9 + 0xc + param_1[10]);
        fVar13 = 1.0 / (*(float *)(*param_1 + 8 + iVar12 * 4) - *(float *)(*param_1 + iVar12 * 4));
        *pfVar7 = (*(float *)(iVar9 + 0x18 + iVar6) - *(float *)(iVar9 + iVar6)) * fVar13;
        pfVar7[1] = fVar13 * (fVar2 - fVar3);
        pfVar7[2] = fVar13 * (fVar4 - fVar5);
        iVar6 = param_1[5];
        fVar2 = *(float *)(iVar9 + 0x28 + iVar6);
        fVar3 = *(float *)(iVar9 + 0x10 + iVar6);
        fVar4 = *(float *)(iVar9 + 0x2c + iVar6);
        fVar5 = *(float *)(iVar9 + 0x14 + iVar6);
        pfVar7 = (float *)(param_1[10] + iVar9 + 0x18);
        fVar13 = 1.0 / (*(float *)(*param_1 + 0xc + iVar12 * 4) -
                       *(float *)(*param_1 + 4 + iVar12 * 4));
        *pfVar7 = (*(float *)(iVar9 + 0x24 + iVar6) - *(float *)(iVar9 + 0xc + iVar6)) * fVar13;
        pfVar7[1] = fVar13 * (fVar2 - fVar3);
        pfVar7[2] = fVar13 * (fVar4 - fVar5);
        iVar6 = param_1[5];
        fVar2 = *(float *)(iVar9 + 0x34 + iVar6);
        fVar3 = *(float *)(iVar9 + 0x38 + iVar6);
        fVar4 = *(float *)(iVar9 + 0x1c + iVar6);
        fVar5 = *(float *)(iVar9 + 0x20 + iVar6);
        fVar13 = 1.0 / (*(float *)(*param_1 + 0x10 + iVar12 * 4) -
                       *(float *)(*param_1 + 8 + iVar12 * 4));
        pfVar7 = (float *)(param_1[10] + iVar9 + 0x24);
        *pfVar7 = (*(float *)(iVar9 + 0x30 + iVar6) - *(float *)(iVar9 + 0x18 + iVar6)) * fVar13;
        iVar12 = iVar12 + 4;
        iVar9 = iVar9 + 0x30;
        pfVar7[1] = fVar13 * (fVar2 - fVar4);
        pfVar7[2] = fVar13 * (fVar3 - fVar5);
      } while (iVar12 < iVar10 + -4);
    }
    if (iVar12 < iVar11) {
      iVar10 = iVar12 * 0xc;
      do {
        iVar9 = param_1[5];
        pfVar7 = (float *)(iVar9 + 0xc + iVar10);
        fVar2 = *(float *)(iVar9 + 0x10 + iVar10);
        fVar3 = *(float *)(iVar9 + 0x14 + iVar10);
        pfVar1 = (float *)(iVar9 + -0xc + iVar10);
        fVar4 = *(float *)(iVar9 + -8 + iVar10);
        fVar5 = *(float *)(iVar9 + -4 + iVar10);
        pfVar8 = (float *)(param_1[10] + iVar10);
        fVar13 = 1.0 / (*(float *)(*param_1 + 4 + iVar12 * 4) -
                       *(float *)(*param_1 + -4 + iVar12 * 4));
        iVar12 = iVar12 + 1;
        iVar10 = iVar10 + 0xc;
        *pfVar8 = (*pfVar7 - *pfVar1) * fVar13;
        pfVar8[1] = fVar13 * (fVar2 - fVar4);
        pfVar8[2] = fVar13 * (fVar3 - fVar5);
      } while (iVar12 < iVar11);
    }
  }
  return;
}

// FUN_0069a9a0 @ 0x0069a9a0 (SporeApp(V2).c:371998) [ci_lift, unknown_ret]
undefined4 FUN_0069a9a0_ghidra(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  pfVar11 = *(float **)this;
  if (*pfVar11 < param_2) {
    if (param_2 < *(float *)(*(int *)((int)this + 4) + -4)) {
      iVar8 = *(int *)((int)this + 4) - (int)pfVar11 >> 2;
      iVar12 = 0;
      iVar9 = 1;
      if (1 < iVar8) {
        if (3 < iVar8 + -1) {
          pfVar13 = pfVar11 + 3;
          do {
            if ((((param_2 < pfVar13[-2] || param_2 == pfVar13[-2]) ||
                 (iVar12 = iVar9, param_2 < pfVar13[-1] || param_2 == pfVar13[-1])) ||
                (iVar12 = iVar9 + 1, param_2 < *pfVar13 || param_2 == *pfVar13)) ||
               (iVar12 = iVar9 + 2, param_2 < pfVar13[1] || param_2 == pfVar13[1]))
            goto LAB_0069aa48;
            iVar12 = iVar9 + 3;
            iVar9 = iVar9 + 4;
            pfVar13 = pfVar13 + 4;
          } while (iVar9 < iVar8 + -3);
        }
        if (iVar9 < iVar8) {
          pfVar13 = pfVar11 + iVar9;
          do {
            iVar10 = iVar9;
            if (param_2 < *pfVar13 || param_2 == *pfVar13) break;
            pfVar13 = pfVar13 + 1;
            iVar9 = iVar10 + 1;
            iVar12 = iVar10;
          } while (iVar10 + 1 < iVar8);
        }
      }
LAB_0069aa48: ;
      iVar9 = *(int *)((int)this + 0x14);
      iVar8 = *(int *)((int)this + 0x28);
      fVar16 = pfVar11[iVar12 + 1] - pfVar11[iVar12];
      fVar14 = (param_2 - pfVar11[iVar12]) / fVar16;
      iVar10 = iVar12 * 0xc;
      fVar1 = *(float *)(iVar8 + 8 + iVar10);
      fVar2 = *(float *)(iVar8 + 4 + iVar10);
      iVar12 = (iVar12 * 3 + 3) * 4;
      fVar3 = *(float *)(iVar8 + 4 + iVar12);
      fVar4 = *(float *)(iVar8 + 8 + iVar12);
      fVar19 = fVar14 * fVar14;
      fVar17 = ((fVar14 - 2.0) * fVar14 + 1.0) * fVar14;
      fVar15 = (fVar14 - 1.0) * fVar19;
      fVar18 = (fVar14 * 2.0 - 3.0) * fVar19 + 1.0;
      fVar19 = (3.0 - fVar14 * 2.0) * fVar19;
      fVar14 = *(float *)(iVar12 + 4 + iVar9);
      fVar5 = *(float *)(iVar12 + 8 + iVar9);
      fVar6 = *(float *)(iVar10 + 4 + iVar9);
      fVar7 = *(float *)(iVar10 + 8 + iVar9);
      *param_1 = *(float *)(iVar10 + iVar9) * fVar18 + *(float *)(iVar8 + iVar10) * fVar16 * fVar17
                 + *(float *)(iVar12 + iVar9) * fVar19 +
                 *(float *)(iVar8 + iVar12) * fVar16 * fVar15;
      param_1[1] = fVar6 * fVar18 + fVar2 * fVar16 * fVar17 + fVar14 * fVar19 +
                   fVar3 * fVar16 * fVar15;
      param_1[2] = fVar7 * fVar18 + fVar1 * fVar16 * fVar17 + fVar5 * fVar19 +
                   fVar4 * fVar16 * fVar15;
      return GHIDRA_UNKNOWN_RET;
    }
    pfVar11 = (float *)(*(int *)((int)this + 0x18) + -0xc);
  }
  else {
    pfVar11 = *(float **)((int)this + 0x14);
  }
  *param_1 = *pfVar11;
  param_1[1] = pfVar11[1];
  param_1[2] = pfVar11[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069ac00 @ 0x0069ac00 (SporeApp(V2).c:372094)
void FUN_0069ac00(int *param_1)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  
  iVar12 = param_1[1] - *param_1 >> 2;
  iVar13 = iVar12 + -1;
  iVar14 = 1;
  if (1 < iVar13) {
    if (3 < iVar12 + -2) {
      iVar11 = 0x10;
      do {
        iVar8 = param_1[5];
        fVar2 = *(float *)(iVar8 + 0x14 + iVar11);
        fVar3 = *(float *)(iVar8 + -0xc + iVar11);
        fVar4 = *(float *)(iVar8 + 0x18 + iVar11);
        fVar5 = *(float *)(iVar8 + -8 + iVar11);
        fVar6 = *(float *)(iVar8 + 0x1c + iVar11);
        fVar7 = *(float *)(iVar8 + -4 + iVar11);
        pfVar9 = (float *)(param_1[10] + iVar11);
        fVar15 = 1.0 / (*(float *)(*param_1 + 4 + iVar14 * 4) -
                       *(float *)(*param_1 + -4 + iVar14 * 4));
        *pfVar9 = (*(float *)(iVar8 + 0x10 + iVar11) - *(float *)(iVar8 + -0x10 + iVar11)) * fVar15;
        pfVar9[1] = fVar15 * (fVar2 - fVar3);
        pfVar9[2] = fVar15 * (fVar4 - fVar5);
        pfVar9[3] = (fVar6 - fVar7) * fVar15;
        iVar8 = param_1[5];
        fVar2 = *(float *)(iVar11 + 0x24 + iVar8);
        fVar3 = *(float *)(iVar11 + 4 + iVar8);
        fVar4 = *(float *)(iVar11 + 0x28 + iVar8);
        fVar5 = *(float *)(iVar11 + 8 + iVar8);
        fVar6 = *(float *)(iVar11 + 0x2c + iVar8);
        fVar7 = *(float *)(iVar11 + 0xc + iVar8);
        pfVar9 = (float *)(iVar11 + 0x10 + param_1[10]);
        fVar15 = 1.0 / (*(float *)(*param_1 + 8 + iVar14 * 4) - *(float *)(*param_1 + iVar14 * 4));
        *pfVar9 = (*(float *)(iVar11 + 0x20 + iVar8) - *(float *)(iVar11 + iVar8)) * fVar15;
        pfVar9[1] = fVar15 * (fVar2 - fVar3);
        pfVar9[2] = fVar15 * (fVar4 - fVar5);
        pfVar9[3] = (fVar6 - fVar7) * fVar15;
        iVar8 = param_1[5];
        fVar2 = *(float *)(iVar11 + 0x34 + iVar8);
        fVar3 = *(float *)(iVar11 + 0x14 + iVar8);
        fVar4 = *(float *)(iVar11 + 0x38 + iVar8);
        fVar5 = *(float *)(iVar11 + 0x3c + iVar8);
        fVar6 = *(float *)(iVar11 + 0x18 + iVar8);
        fVar7 = *(float *)(iVar11 + 0x1c + iVar8);
        fVar15 = 1.0 / (*(float *)(*param_1 + 0xc + iVar14 * 4) -
                       *(float *)(*param_1 + 4 + iVar14 * 4));
        pfVar9 = (float *)(param_1[10] + iVar11 + 0x20);
        *pfVar9 = (*(float *)(iVar11 + 0x30 + iVar8) - *(float *)(iVar11 + 0x10 + iVar8)) * fVar15;
        pfVar9[1] = fVar15 * (fVar2 - fVar3);
        pfVar9[2] = fVar15 * (fVar4 - fVar6);
        pfVar9[3] = (fVar5 - fVar7) * fVar15;
        iVar8 = param_1[5];
        fVar2 = *(float *)(iVar11 + 0x44 + iVar8);
        fVar3 = *(float *)(iVar11 + 0x24 + iVar8);
        fVar4 = *(float *)(iVar11 + 0x48 + iVar8);
        fVar5 = *(float *)(iVar11 + 0x4c + iVar8);
        fVar6 = *(float *)(iVar11 + 0x28 + iVar8);
        fVar7 = *(float *)(iVar11 + 0x2c + iVar8);
        pfVar9 = (float *)(param_1[10] + iVar11 + 0x30);
        fVar15 = 1.0 / (*(float *)(*param_1 + 0x10 + iVar14 * 4) -
                       *(float *)(*param_1 + 8 + iVar14 * 4));
        *pfVar9 = (*(float *)(iVar11 + 0x40 + iVar8) - *(float *)(iVar11 + 0x20 + iVar8)) * fVar15;
        pfVar9[1] = fVar15 * (fVar2 - fVar3);
        iVar14 = iVar14 + 4;
        iVar11 = iVar11 + 0x40;
        pfVar9[2] = fVar15 * (fVar4 - fVar6);
        pfVar9[3] = (fVar5 - fVar7) * fVar15;
      } while (iVar14 < iVar12 + -4);
    }
    if (iVar14 < iVar13) {
      iVar12 = iVar14 << 4;
      do {
        iVar11 = param_1[5];
        pfVar9 = (float *)(iVar11 + 0x10 + iVar12);
        fVar2 = *(float *)(iVar11 + 0x14 + iVar12);
        fVar3 = *(float *)(iVar11 + -0xc + iVar12);
        fVar4 = *(float *)(iVar11 + 0x18 + iVar12);
        fVar5 = *(float *)(iVar11 + 0x1c + iVar12);
        pfVar1 = (float *)(iVar11 + -0x10 + iVar12);
        fVar6 = *(float *)(iVar11 + -8 + iVar12);
        fVar7 = *(float *)(iVar11 + -4 + iVar12);
        pfVar10 = (float *)(param_1[10] + iVar12);
        fVar15 = 1.0 / (*(float *)(*param_1 + 4 + iVar14 * 4) -
                       *(float *)(*param_1 + -4 + iVar14 * 4));
        iVar14 = iVar14 + 1;
        iVar12 = iVar12 + 0x10;
        *pfVar10 = (*pfVar9 - *pfVar1) * fVar15;
        pfVar10[1] = fVar15 * (fVar2 - fVar3);
        pfVar10[2] = fVar15 * (fVar4 - fVar6);
        pfVar10[3] = (fVar5 - fVar7) * fVar15;
      } while (iVar14 < iVar13);
    }
  }
  return;
}

// FUN_0069aee0 @ 0x0069aee0 (SporeApp(V2).c:372208) [ci_lift, unknown_ret]
undefined4 FUN_0069aee0_ghidra(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  pfVar13 = *(float **)this;
  if (*pfVar13 < param_2) {
    if (param_2 < *(float *)(*(int *)((int)this + 4) + -4)) {
      iVar11 = *(int *)((int)this + 4) - (int)pfVar13 >> 2;
      iVar14 = 0;
      iVar12 = 1;
      if (1 < iVar11) {
        if (3 < iVar11 + -1) {
          pfVar16 = pfVar13 + 3;
          do {
            if ((((param_2 < pfVar16[-2] || param_2 == pfVar16[-2]) ||
                 (iVar14 = iVar12, param_2 < pfVar16[-1] || param_2 == pfVar16[-1])) ||
                (iVar14 = iVar12 + 1, param_2 < *pfVar16 || param_2 == *pfVar16)) ||
               (iVar14 = iVar12 + 2, param_2 < pfVar16[1] || param_2 == pfVar16[1]))
            goto LAB_0069af90;
            iVar14 = iVar12 + 3;
            iVar12 = iVar12 + 4;
            pfVar16 = pfVar16 + 4;
          } while (iVar12 < iVar11 + -3);
        }
        if (iVar12 < iVar11) {
          pfVar16 = pfVar13 + iVar12;
          do {
            iVar15 = iVar12;
            if (param_2 < *pfVar16 || param_2 == *pfVar16) break;
            pfVar16 = pfVar16 + 1;
            iVar12 = iVar15 + 1;
            iVar14 = iVar15;
          } while (iVar15 + 1 < iVar11);
        }
      }
LAB_0069af90: ;
      iVar12 = *(int *)((int)this + 0x14);
      iVar11 = *(int *)((int)this + 0x28);
      fVar18 = pfVar13[iVar14 + 1] - pfVar13[iVar14];
      iVar15 = iVar14 * 0x10;
      fVar1 = *(float *)(iVar11 + 8 + iVar15);
      fVar2 = *(float *)(iVar11 + 4 + iVar15);
      fVar3 = *(float *)(iVar11 + 0xc + iVar15);
      iVar17 = (iVar14 + 1) * 0x10;
      fVar20 = (param_2 - pfVar13[iVar14]) / fVar18;
      fVar4 = *(float *)(iVar11 + 4 + iVar17);
      fVar5 = *(float *)(iVar11 + 8 + iVar17);
      fVar6 = *(float *)(iVar11 + 0xc + iVar17);
      fVar23 = fVar20 * fVar20;
      fVar19 = ((fVar20 - 2.0) * fVar20 + 1.0) * fVar20;
      fVar21 = (fVar20 - 1.0) * fVar23;
      fVar24 = (3.0 - fVar20 * 2.0) * fVar23;
      fVar22 = (fVar20 * 2.0 - 3.0) * fVar23 + 1.0;
      fVar20 = *(float *)(iVar17 + 4 + iVar12);
      fVar23 = *(float *)(iVar17 + 8 + iVar12);
      fVar7 = *(float *)(iVar17 + 0xc + iVar12);
      fVar8 = *(float *)(iVar15 + 8 + iVar12);
      fVar9 = *(float *)(iVar15 + 0xc + iVar12);
      fVar10 = *(float *)(iVar15 + 4 + iVar12);
      *param_1 = *(float *)(iVar15 + iVar12) * fVar22 +
                 *(float *)(iVar11 + iVar15) * fVar18 * fVar19 +
                 *(float *)(iVar17 + iVar12) * fVar24 +
                 *(float *)(iVar11 + iVar17) * fVar18 * fVar21;
      param_1[1] = fVar10 * fVar22 + fVar2 * fVar18 * fVar19 + fVar20 * fVar24 +
                   fVar4 * fVar18 * fVar21;
      param_1[2] = fVar8 * fVar22 + fVar1 * fVar18 * fVar19 + fVar23 * fVar24 +
                   fVar5 * fVar18 * fVar21;
      param_1[3] = fVar9 * fVar22 + fVar3 * fVar18 * fVar19 + fVar7 * fVar24 +
                   fVar6 * fVar18 * fVar21;
      return GHIDRA_UNKNOWN_RET;
    }
    pfVar13 = (float *)(*(int *)((int)this + 0x18) + -0x10);
  }
  else {
    pfVar13 = *(float **)((int)this + 0x14);
  }
  *param_1 = *pfVar13;
  param_1[1] = pfVar13[1];
  param_1[2] = pfVar13[2];
  param_1[3] = pfVar13[3];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069b650 @ 0x0069b650 (SporeApp(V2).c:372435)
void FUN_0069b650(float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = *param_3;
  fVar1 = param_4[1];
  fVar7 = param_3[1];
  fVar3 = *param_4 - fVar6;
  fVar5 = fVar1 - fVar7;
  fVar2 = SQRT(fVar5 * fVar5 + fVar3 * fVar3);
  if (1e-06 < fVar2) {
    fVar3 = (1.0 / fVar2) * fVar3;
    fVar5 = (1.0 / fVar2) * fVar5;
    fVar4 = (param_2[1] - fVar7) * fVar5 + (*param_2 - fVar6) * fVar3;
    if (0.0 <= fVar4) {
      if (fVar2 < fVar4) {
        *param_1 = *param_4;
        param_1[1] = fVar1;
        return;
      }
      fVar6 = fVar6 + fVar3 * fVar4;
      fVar7 = fVar7 + fVar5 * fVar4;
    }
  }
  *param_1 = fVar6;
  param_1[1] = fVar7;
  return;
}

// FUN_0069b760 @ 0x0069b760 (SporeApp(V2).c:372473) [ci_lift, frame, unknown_ret]
undefined4 FUN_0069b760_ghidra(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_18 = *param_2;
  local_10 = 1.0 / SQRT(local_18 * local_18 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  local_18 = local_18 * local_10;
  local_14 = local_10 * param_2[1];
  local_10 = local_10 * param_2[2];
  local_c = *param_1;
  local_4 = 1.0 / SQRT(local_c * local_c + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  local_c = local_c * local_4;
  local_8 = param_1[1] * local_4;
  local_4 = param_1[2] * local_4;
  FUN_006994a0(&local_c,&local_18,param_3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0069b840 @ 0x0069b840 (SporeApp(V2).c:372499)
float10 FUN_0069b840(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = FUN_00699730(param_1,param_2);
  fVar2 = (float10)param_3;
  if (fVar1 <= fVar2) {
    return (float10)param_2;
  }
  fVar1 = (float10)param_1 + fVar2;
  fVar3 = (float)fVar1;
  fVar1 = FUN_00699730((float)fVar1,param_2);
  fVar4 = (float)fVar1;
  FUN_00699730((float)((float10)param_1 - fVar2),param_2);
  fVar1 = (float10)_CIfmod(fVar4,fVar3);
  fVar3 = (float)fVar1;
  if ((float10)3.1415927 <= fVar1) {
    fVar3 = fVar3 - DAT_0152de2c;
  }
  return (float10)fVar3;
}

// FUN_0069b910 @ 0x0069b910 (SporeApp(V2).c:372527) [frame]
int FUN_0069b910(float *param_1, ushort *param_2, float *param_3, ushort *param_4)
{
  GHIDRA_FRAME(0x128);
  float *pfVar1;
  uint3 uVar2;
  ushort uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar8 = *param_1;
  fVar15 = param_1[1];
  fVar11 = param_1[2];
  fVar13 = param_1[3];
  fVar16 = param_1[4];
  fVar12 = param_1[5];
  uVar3 = *param_2 & 2;
  fVar10 = fVar11;
  fVar9 = fVar15;
  fVar7 = fVar8;
  if (uVar3 != 0) {
    fVar7 = *(float *)(param_2 + 0x10) * fVar15 + *(float *)(param_2 + 0x16) * fVar11 +
            *(float *)(param_2 + 10) * fVar8;
    fVar9 = *(float *)(param_2 + 0xc) * fVar8 + *(float *)(param_2 + 0x12) * fVar15 +
            *(float *)(param_2 + 0x18) * fVar11;
    fVar10 = *(float *)(param_2 + 0xe) * fVar8 + *(float *)(param_2 + 0x14) * fVar15 +
             *(float *)(param_2 + 0x1a) * fVar11;
  }
  fVar14 = *(float *)(param_2 + 8);
  local_a8 = *(float *)(param_2 + 2) + fVar14 * fVar7;
  local_a4 = *(float *)(param_2 + 4) + fVar9 * fVar14;
  local_a0 = *(float *)(param_2 + 6) + fVar10 * fVar14;
  fVar10 = fVar13;
  fVar9 = fVar15;
  fVar7 = fVar11;
  if (uVar3 != 0) {
    fVar10 = *(float *)(param_2 + 0x16) * fVar11 + *(float *)(param_2 + 0x10) * fVar15 +
             *(float *)(param_2 + 10) * fVar13;
    fVar9 = *(float *)(param_2 + 0x18) * fVar11 + *(float *)(param_2 + 0x12) * fVar15 +
            *(float *)(param_2 + 0xc) * fVar13;
    fVar7 = *(float *)(param_2 + 0x1a) * fVar11 + *(float *)(param_2 + 0x14) * fVar15 +
            *(float *)(param_2 + 0xe) * fVar13;
  }
  fVar14 = *(float *)(param_2 + 8);
  local_9c = fVar10 * fVar14 + *(float *)(param_2 + 2);
  local_98 = *(float *)(param_2 + 4) + fVar9 * fVar14;
  local_94 = *(float *)(param_2 + 6) + fVar7 * fVar14;
  fVar10 = fVar8;
  fVar9 = fVar16;
  fVar7 = fVar11;
  if (uVar3 != 0) {
    fVar10 = *(float *)(param_2 + 0x16) * fVar11 + *(float *)(param_2 + 0x10) * fVar16 +
             *(float *)(param_2 + 10) * fVar8;
    fVar9 = *(float *)(param_2 + 0x18) * fVar11 + *(float *)(param_2 + 0x12) * fVar16 +
            *(float *)(param_2 + 0xc) * fVar8;
    fVar7 = *(float *)(param_2 + 0x1a) * fVar11 + *(float *)(param_2 + 0x14) * fVar16 +
            *(float *)(param_2 + 0xe) * fVar8;
  }
  fVar14 = *(float *)(param_2 + 8);
  local_90 = fVar10 * fVar14 + *(float *)(param_2 + 2);
  local_8c = *(float *)(param_2 + 4) + fVar9 * fVar14;
  local_88 = *(float *)(param_2 + 6) + fVar7 * fVar14;
  fVar10 = fVar13;
  fVar9 = fVar16;
  if (uVar3 != 0) {
    fVar10 = *(float *)(param_2 + 0x16) * fVar11;
    fVar9 = *(float *)(param_2 + 0x18) * fVar11;
    fVar11 = *(float *)(param_2 + 0x14) * fVar16 + *(float *)(param_2 + 0xe) * fVar13 +
             *(float *)(param_2 + 0x1a) * fVar11;
    fVar10 = *(float *)(param_2 + 0x10) * fVar16 + fVar10 + *(float *)(param_2 + 10) * fVar13;
    fVar9 = *(float *)(param_2 + 0x12) * fVar16 + *(float *)(param_2 + 0xc) * fVar13 + fVar9;
  }
  fVar7 = *(float *)(param_2 + 8);
  local_84 = fVar10 * fVar7 + *(float *)(param_2 + 2);
  local_80 = *(float *)(param_2 + 4) + fVar9 * fVar7;
  local_7c = *(float *)(param_2 + 6) + fVar11 * fVar7;
  fVar11 = fVar8;
  fVar10 = fVar15;
  fVar9 = fVar12;
  if (uVar3 != 0) {
    fVar11 = *(float *)(param_2 + 0x16) * fVar12 + *(float *)(param_2 + 0x10) * fVar15 +
             *(float *)(param_2 + 10) * fVar8;
    fVar10 = *(float *)(param_2 + 0x18) * fVar12 + *(float *)(param_2 + 0x12) * fVar15 +
             *(float *)(param_2 + 0xc) * fVar8;
    fVar9 = *(float *)(param_2 + 0x1a) * fVar12 + *(float *)(param_2 + 0x14) * fVar15 +
            *(float *)(param_2 + 0xe) * fVar8;
  }
  fVar7 = *(float *)(param_2 + 8);
  local_78 = fVar11 * fVar7 + *(float *)(param_2 + 2);
  local_74 = *(float *)(param_2 + 4) + fVar10 * fVar7;
  local_70 = *(float *)(param_2 + 6) + fVar9 * fVar7;
  fVar11 = fVar13;
  fVar10 = fVar12;
  if (uVar3 != 0) {
    fVar10 = *(float *)(param_2 + 0x14) * fVar15;
    fVar11 = *(float *)(param_2 + 0x16) * fVar12 + *(float *)(param_2 + 0x10) * fVar15 +
             *(float *)(param_2 + 10) * fVar13;
    fVar15 = *(float *)(param_2 + 0x18) * fVar12 + *(float *)(param_2 + 0x12) * fVar15 +
             *(float *)(param_2 + 0xc) * fVar13;
    fVar10 = *(float *)(param_2 + 0x1a) * fVar12 + fVar10 + *(float *)(param_2 + 0xe) * fVar13;
  }
  fVar9 = *(float *)(param_2 + 8);
  local_6c = fVar11 * fVar9 + *(float *)(param_2 + 2);
  local_68 = *(float *)(param_2 + 4) + fVar15 * fVar9;
  local_64 = *(float *)(param_2 + 6) + fVar10 * fVar9;
  fVar15 = fVar16;
  fVar11 = fVar12;
  if (uVar3 != 0) {
    fVar15 = *(float *)(param_2 + 0xc) * fVar8;
    fVar11 = *(float *)(param_2 + 0xe) * fVar8;
    fVar8 = *(float *)(param_2 + 0x16) * fVar12 + *(float *)(param_2 + 0x10) * fVar16 +
            *(float *)(param_2 + 10) * fVar8;
    fVar15 = *(float *)(param_2 + 0x18) * fVar12 + *(float *)(param_2 + 0x12) * fVar16 + fVar15;
    fVar11 = *(float *)(param_2 + 0x1a) * fVar12 + *(float *)(param_2 + 0x14) * fVar16 + fVar11;
  }
  fVar10 = *(float *)(param_2 + 8);
  local_60 = fVar8 * fVar10 + *(float *)(param_2 + 2);
  local_5c = *(float *)(param_2 + 4) + fVar15 * fVar10;
  local_58 = *(float *)(param_2 + 6) + fVar11 * fVar10;
  fVar8 = fVar13;
  fVar15 = fVar16;
  if (uVar3 != 0) {
    fVar8 = *(float *)(param_2 + 0x16) * fVar12 + *(float *)(param_2 + 0x10) * fVar16 +
            *(float *)(param_2 + 10) * fVar13;
    fVar15 = *(float *)(param_2 + 0x18) * fVar12 + *(float *)(param_2 + 0x12) * fVar16 +
             *(float *)(param_2 + 0xc) * fVar13;
    fVar12 = *(float *)(param_2 + 0x1a) * fVar12 + *(float *)(param_2 + 0x14) * fVar16 +
             *(float *)(param_2 + 0xe) * fVar13;
  }
  fVar11 = *(float *)(param_2 + 8);
  local_50 = *(float *)(param_2 + 4) + fVar15 * fVar11;
  local_dc = param_3[2];
  fVar15 = param_3[3];
  fVar13 = param_3[4];
  fVar16 = param_3[5];
  local_54 = fVar8 * fVar11 + *(float *)(param_2 + 2);
  fVar8 = param_3[1];
  local_4c = *(float *)(param_2 + 6) + fVar12 * fVar11;
  fVar11 = *param_3;
  uVar3 = *param_4 & 2;
  fVar12 = fVar11;
  fVar10 = fVar8;
  fVar9 = local_dc;
  if (uVar3 != 0) {
    fVar12 = *(float *)(param_4 + 0x16) * local_dc + *(float *)(param_4 + 0x10) * fVar8 +
             fVar11 * *(float *)(param_4 + 10);
    fVar10 = *(float *)(param_4 + 0x18) * local_dc + *(float *)(param_4 + 0x12) * fVar8 +
             *(float *)(param_4 + 0xc) * fVar11;
    fVar9 = *(float *)(param_4 + 0x1a) * local_dc + *(float *)(param_4 + 0x14) * fVar8 +
            *(float *)(param_4 + 0xe) * fVar11;
  }
  fVar7 = *(float *)(param_4 + 8);
  fVar14 = *(float *)(param_4 + 2) + fVar7 * fVar12;
  local_104 = *(float *)(param_4 + 4) + fVar10 * fVar7;
  local_100 = *(float *)(param_4 + 6) + fVar9 * fVar7;
  fVar12 = fVar15;
  local_f8 = fVar8;
  local_f4 = local_dc;
  if (uVar3 != 0) {
    fVar12 = *(float *)(param_4 + 0x16) * local_dc + *(float *)(param_4 + 0x10) * fVar8 +
             fVar15 * *(float *)(param_4 + 10);
    local_f8 = *(float *)(param_4 + 0x18) * local_dc + *(float *)(param_4 + 0x12) * fVar8 +
               *(float *)(param_4 + 0xc) * fVar15;
    local_f4 = *(float *)(param_4 + 0x1a) * local_dc + *(float *)(param_4 + 0x14) * fVar8 +
               *(float *)(param_4 + 0xe) * fVar15;
  }
  fVar10 = *(float *)(param_4 + 8);
  local_fc = fVar10 * fVar12 + *(float *)(param_4 + 2);
  local_f8 = *(float *)(param_4 + 4) + fVar10 * local_f8;
  local_f4 = *(float *)(param_4 + 6) + fVar10 * local_f4;
  local_f0 = fVar11;
  local_ec = fVar13;
  local_e8 = local_dc;
  if (uVar3 != 0) {
    local_f0 = *(float *)(param_4 + 0x10) * fVar13 + *(float *)(param_4 + 0x16) * local_dc +
               fVar11 * *(float *)(param_4 + 10);
    local_ec = *(float *)(param_4 + 0x12) * fVar13 + *(float *)(param_4 + 0xc) * fVar11 +
               *(float *)(param_4 + 0x18) * local_dc;
    local_e8 = *(float *)(param_4 + 0x14) * fVar13 + *(float *)(param_4 + 0xe) * fVar11 +
               *(float *)(param_4 + 0x1a) * local_dc;
  }
  local_f0 = *(float *)(param_4 + 8) * local_f0 + *(float *)(param_4 + 2);
  local_ec = *(float *)(param_4 + 4) + *(float *)(param_4 + 8) * local_ec;
  local_e8 = *(float *)(param_4 + 6) + local_e8 * *(float *)(param_4 + 8);
  fVar12 = fVar15;
  local_e0 = fVar13;
  if (uVar3 != 0) {
    fVar12 = *(float *)(param_4 + 0x16) * local_dc;
    fVar10 = *(float *)(param_4 + 0x18) * local_dc;
    local_dc = *(float *)(param_4 + 0x1a) * local_dc + *(float *)(param_4 + 0x14) * fVar13 +
               *(float *)(param_4 + 0xe) * fVar15;
    fVar12 = fVar12 + *(float *)(param_4 + 0x10) * fVar13 + fVar15 * *(float *)(param_4 + 10);
    local_e0 = fVar10 + *(float *)(param_4 + 0x12) * fVar13 + *(float *)(param_4 + 0xc) * fVar15;
  }
  fVar10 = *(float *)(param_4 + 8);
  local_e4 = fVar12 * fVar10 + *(float *)(param_4 + 2);
  local_e0 = *(float *)(param_4 + 4) + local_e0 * fVar10;
  local_dc = *(float *)(param_4 + 6) + local_dc * fVar10;
  fVar12 = fVar11;
  local_d4 = fVar8;
  local_d0 = fVar16;
  if (uVar3 != 0) {
    fVar12 = *(float *)(param_4 + 0x16) * fVar16 + *(float *)(param_4 + 0x10) * fVar8 +
             fVar11 * *(float *)(param_4 + 10);
    local_d4 = *(float *)(param_4 + 0x18) * fVar16 + *(float *)(param_4 + 0x12) * fVar8 +
               *(float *)(param_4 + 0xc) * fVar11;
    local_d0 = *(float *)(param_4 + 0x1a) * fVar16 + *(float *)(param_4 + 0x14) * fVar8 +
               *(float *)(param_4 + 0xe) * fVar11;
  }
  fVar10 = *(float *)(param_4 + 8);
  local_d8 = fVar12 * fVar10 + *(float *)(param_4 + 2);
  local_d4 = *(float *)(param_4 + 4) + local_d4 * fVar10;
  local_d0 = *(float *)(param_4 + 6) + local_d0 * fVar10;
  local_cc = fVar15;
  local_c8 = fVar8;
  local_c4 = fVar16;
  if (uVar3 != 0) {
    local_cc = *(float *)(param_4 + 0x16) * fVar16 + *(float *)(param_4 + 0x10) * fVar8 +
               fVar15 * *(float *)(param_4 + 10);
    local_c8 = *(float *)(param_4 + 0x18) * fVar16 + *(float *)(param_4 + 0x12) * fVar8 +
               *(float *)(param_4 + 0xc) * fVar15;
    local_c4 = *(float *)(param_4 + 0x1a) * fVar16 + *(float *)(param_4 + 0x14) * fVar8 +
               *(float *)(param_4 + 0xe) * fVar15;
  }
  fVar8 = *(float *)(param_4 + 8);
  local_cc = local_cc * fVar8 + *(float *)(param_4 + 2);
  local_c8 = *(float *)(param_4 + 4) + local_c8 * fVar8;
  local_c4 = *(float *)(param_4 + 6) + local_c4 * fVar8;
  local_c0 = fVar11;
  local_bc = fVar13;
  local_b8 = fVar16;
  if (uVar3 != 0) {
    local_c0 = *(float *)(param_4 + 0x16) * fVar16 + *(float *)(param_4 + 0x10) * fVar13 +
               fVar11 * *(float *)(param_4 + 10);
    local_bc = *(float *)(param_4 + 0x18) * fVar16 + *(float *)(param_4 + 0x12) * fVar13 +
               *(float *)(param_4 + 0xc) * fVar11;
    local_b8 = *(float *)(param_4 + 0x1a) * fVar16 + *(float *)(param_4 + 0x14) * fVar13 +
               *(float *)(param_4 + 0xe) * fVar11;
  }
  fVar8 = *(float *)(param_4 + 8);
  local_c0 = local_c0 * fVar8 + *(float *)(param_4 + 2);
  local_bc = *(float *)(param_4 + 4) + local_bc * fVar8;
  local_b8 = *(float *)(param_4 + 6) + local_b8 * fVar8;
  if (uVar3 != 0) {
    fVar8 = *(float *)(param_4 + 0x16) * fVar16;
    fVar11 = *(float *)(param_4 + 0x18) * fVar16;
    fVar12 = *(float *)(param_4 + 0xc) * fVar15;
    fVar16 = *(float *)(param_4 + 0x1a) * fVar16 + *(float *)(param_4 + 0x14) * fVar13 +
             *(float *)(param_4 + 0xe) * fVar15;
    fVar15 = fVar8 + *(float *)(param_4 + 0x10) * fVar13 + fVar15 * *(float *)(param_4 + 10);
    fVar13 = fVar11 + *(float *)(param_4 + 0x12) * fVar13 + fVar12;
  }
  fVar8 = *(float *)(param_4 + 8);
  local_b0 = *(float *)(param_4 + 4) + fVar13 * fVar8;
  local_ac = *(float *)(param_4 + 6) + fVar16 * fVar8;
  local_b4 = fVar15 * fVar8 + *(float *)(param_4 + 2);
  local_48 = local_a8 - local_9c;
  local_44 = local_a4 - local_98;
  local_3c = local_9c - local_84;
  local_40 = local_a0 - local_94;
  local_38 = local_98 - local_80;
  local_30 = local_a8 - local_78;
  local_34 = local_94 - local_7c;
  local_2c = local_a4 - local_74;
  local_28 = local_a0 - local_70;
  local_24 = fVar14 - local_fc;
  local_20 = local_104 - local_f8;
  local_1c = local_100 - local_f4;
  local_18 = local_fc - local_e4;
  local_14 = local_f8 - local_e0;
  local_10 = local_f4 - local_dc;
  local_c = fVar14 - local_d8;
  local_8 = local_104 - local_d4;
  local_4 = local_100 - local_d0;
  iVar6 = 0;
  pfVar4 = &local_48;
  while( true ) {
    fVar8 = pfVar4[2];
    fVar15 = *pfVar4;
    local_114 = 100000.0;
    local_10c = -100000.0;
    fVar11 = pfVar4[1];
    pfVar1 = &local_a4;
    iVar5 = 2;
    do {
      fVar13 = pfVar4[2];
      fVar12 = fVar15 * fVar15 + fVar11 * fVar11 + fVar13 * fVar13;
      fVar16 = (pfVar1[-1] * fVar15 + pfVar1[1] * fVar13 + fVar11 * *pfVar1) / fVar12;
      fVar16 = fVar16 * fVar15 * fVar15 + fVar16 * fVar13 * fVar8 + fVar16 * fVar11 * fVar11;
      if (local_10c < fVar16) {
        local_10c = fVar16;
      }
      if (fVar16 < local_114) {
        local_114 = fVar16;
      }
      fVar16 = (pfVar1[2] * fVar15 + pfVar1[3] * fVar11 + pfVar1[4] * fVar13) / fVar12;
      fVar16 = fVar16 * fVar15 * fVar15 + fVar16 * fVar13 * fVar8 + fVar16 * fVar11 * fVar11;
      if (local_10c < fVar16) {
        local_10c = fVar16;
      }
      if (fVar16 < local_114) {
        local_114 = fVar16;
      }
      fVar16 = (pfVar1[5] * fVar15 + pfVar1[6] * fVar11 + pfVar1[7] * fVar13) / fVar12;
      fVar16 = fVar16 * fVar15 * fVar15 + fVar16 * fVar13 * fVar8 + fVar16 * fVar11 * fVar11;
      if (local_10c < fVar16) {
        local_10c = fVar16;
      }
      if (fVar16 < local_114) {
        local_114 = fVar16;
      }
      fVar12 = (pfVar1[8] * fVar15 + pfVar1[9] * fVar11 + pfVar1[10] * fVar13) / fVar12;
      fVar13 = fVar12 * fVar15 * fVar15 + fVar12 * fVar13 * fVar8 + fVar12 * fVar11 * fVar11;
      if (local_10c < fVar13) {
        local_10c = fVar13;
      }
      if (fVar13 < local_114) {
        local_114 = fVar13;
      }
      pfVar1 = pfVar1 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    local_110 = 100000.0;
    local_124 = -100000.0;
    pfVar1 = &local_104;
    iVar5 = 2;
    do {
      fVar13 = pfVar4[2];
      fVar12 = fVar15 * fVar15 + fVar11 * fVar11 + fVar13 * fVar13;
      fVar16 = (pfVar1[-1] * fVar15 + pfVar1[1] * fVar13 + *pfVar1 * fVar11) / fVar12;
      fVar16 = fVar16 * fVar13 * fVar8 + fVar16 * fVar11 * fVar11 + fVar16 * fVar15 * fVar15;
      if (local_124 < fVar16) {
        local_124 = fVar16;
      }
      if (fVar16 < local_110) {
        local_110 = fVar16;
      }
      fVar16 = (pfVar1[2] * fVar15 + pfVar1[3] * fVar11 + pfVar1[4] * fVar13) / fVar12;
      fVar16 = fVar16 * fVar13 * fVar8 + fVar16 * fVar11 * fVar11 + fVar16 * fVar15 * fVar15;
      if (local_124 < fVar16) {
        local_124 = fVar16;
      }
      if (fVar16 < local_110) {
        local_110 = fVar16;
      }
      fVar16 = (pfVar1[5] * fVar15 + pfVar1[6] * fVar11 + pfVar1[7] * fVar13) / fVar12;
      fVar16 = fVar16 * fVar13 * fVar8 + fVar16 * fVar11 * fVar11 + fVar16 * fVar15 * fVar15;
      if (local_124 < fVar16) {
        local_124 = fVar16;
      }
      if (fVar16 < local_110) {
        local_110 = fVar16;
      }
      fVar12 = (pfVar1[8] * fVar15 + pfVar1[9] * fVar11 + pfVar1[10] * fVar13) / fVar12;
      fVar13 = fVar12 * fVar13 * fVar8 + fVar12 * fVar11 * fVar11 + fVar12 * fVar15 * fVar15;
      if (local_124 < fVar13) {
        local_124 = fVar13;
      }
      if (fVar13 < local_110) {
        local_110 = fVar13;
      }
      pfVar1 = pfVar1 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    uVar2 = (uint3)((uint)pfVar1 >> 8);
    if ((local_10c < local_110) || (local_124 < local_114)) break;
    iVar6 = iVar6 + 1;
    pfVar4 = pfVar4 + 3;
    if (5 < iVar6) {
      return CONCAT31(uVar2,1);
    }
  }
  return (uint)uVar2 << 8;
}
#undef local_124
#undef local_114
#undef local_110
#undef local_10c
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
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
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0069d090 @ 0x0069d090 (SporeApp(V2).c:372983)
void FUN_0069d090(undefined4 *param_1)
{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)param_1[1];
  pvVar2 = (void *)*param_1;
  memcpy(pvVar2,pvVar1,0);
  param_1[1] = param_1[1] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = (void *)param_1[6];
  pvVar2 = (void *)param_1[5];
  memcpy(pvVar2,pvVar1,0);
  param_1[6] = param_1[6] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = (void *)param_1[0xb];
  pvVar2 = (void *)param_1[10];
  memcpy(pvVar2,pvVar1,0);
  param_1[0xb] = param_1[0xb] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  return;
}

// FUN_0069d100 @ 0x0069d100 (SporeApp(V2).c:373006)
void FUN_0069d100(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_0050f740(param_1 + 5,(undefined4 *)param_1[5],(undefined4 *)param_1[6]);
  FUN_0050f740(param_1 + 10,(undefined4 *)param_1[10],(undefined4 *)param_1[0xb]);
  return;
}

// FUN_0069d150 @ 0x0069d150 (SporeApp(V2).c:373023)
void FUN_0069d150(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  puVar1 = (undefined4 *)param_1[5];
  puVar2 = (undefined4 *)param_1[6];
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
  param_1[6] = param_1[6] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  puVar1 = (undefined4 *)param_1[10];
  puVar2 = (undefined4 *)param_1[0xb];
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
  param_1[0xb] = param_1[0xb] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  return;
}

// C1_init @ 0x0069d1c0 (SporeApp(V2).c:373048)
void C1_init(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013effb8;
  return;
}

// FUN_0069d350 @ 0x0069d350 (SporeApp(V2).c:373058) [vcall_this]
void FUN_0069d350(int *param_1)
{
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0069d35b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_0069d400 @ 0x0069d400 (SporeApp(V2).c:373072) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0069d400_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120d3ce();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d3ce;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014085dc;
  param_1[2] = &PTR_FUN_01408598;
  local_4 = 2;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// Close_e49e10 @ 0x0069d480 (SporeApp(V2).c:373100) [vcall_this]
void Close_e49e10(int param_1)
{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int **)(param_1 + 0xc) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)));
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}

// FUN_0069d4f0 @ 0x0069d4f0 (SporeApp(V2).c:373124) [vcall_this]
void FUN_0069d4f0(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x14))((void *)(*(int *)((int)this + 0x10)));
  if (*(char *)((int)this + 4) != '\0') {
    cVar1 = (**(code **)(*piVar2 + 0x24))
                      ((void *)(piVar2), -(uint)(this != &DAT_00000008) & (uint)this,param_1,param_2);
    if (cVar1 != '\0') {
      *(undefined1 *)((int)this + 4) = 1;
      return;
    }
  }
  *(undefined1 *)((int)this + 4) = 0;
  return;
}

// ReadRawData @ 0x0069d830 (SporeApp(V2).c:373145) [vcall_this]
void ReadRawData(void *this, undefined4 param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0x18))((void *)(*(int *)((int)this + 0xc)));
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), param_1,param_2);
  *(bool *)((int)this + 4) = iVar2 == param_2;
  return;
}

// FUN_0069d860 @ 0x0069d860 (SporeApp(V2).c:373159) [ci_lift, code_label, regvars, unknown_ret, vcall_unknown_this]
undefined4 FUN_0069d860_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120d3fe();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d3fe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01408668;
  param_1[2] = &PTR_FUN_0140862c;
  local_4 = 2;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Close_e49fe0 @ 0x0069d8e0 (SporeApp(V2).c:373187) [vcall_this]
void Close_e49fe0(int param_1)
{
  int *piVar1;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int **)(param_1 + 4) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 4) + 0x24))((void *)(*(int *)(param_1 + 4)));
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined1 *)(param_1 + 0xc) = 1;
  return;
}

// FUN_0069d950 @ 0x0069d950 (SporeApp(V2).c:373211) [vcall_this]
void FUN_0069d950(void *this, int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x179c807);
  }
  (**(code **)(*(int *)this + 0x2c))((void *)(this), uVar1);
  return;
}

// WriteRawData @ 0x0069dc60 (SporeApp(V2).c:373389) [vcall_this]
void WriteRawData(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xc) != '\0') {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
    cVar1 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2), param_1,param_2);
    if (cVar1 != '\0') {
      *(undefined1 *)((int)this + 0xc) = 1;
      return;
    }
  }
  *(undefined1 *)((int)this + 0xc) = 0;
  return;
}

// Shutdown_e4a440 @ 0x0069ded0 (SporeApp(V2).c:373448) [ci_lift, vcall_this, vcall_unknown_this]
undefined1 Shutdown_e4a440_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    param_1[6] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar3 = (**(code **)(*(int *)param_1[5] + 8))();
  iVar2 = param_1[5];
  if (iVar2 != 0) {
    param_1[5] = 0;
    (**(code **)(*(int *)(iVar2 + 4) + 4))((void *)(iVar2 + 4));
  }
  return uVar3;
}

// FUN_0069df90 @ 0x0069df90 (SporeApp(V2).c:373472) [vcall_this]
bool FUN_0069df90(int param_1)
{
  char cVar1;
  char cVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x14))((void *)(*(int *)(param_1 + 0x18)));
  cVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))((void *)(*(int *)(param_1 + 0x14)));
  if (cVar2 == '\0') {
    return false;
  }
  return cVar1 != '\0';
}

// FUN_0069e040 @ 0x0069e040 (SporeApp(V2).c:373488)
void FUN_0069e040(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01408550;
  *param_1 = &PTR_FUN_014085dc;
  param_1[2] = &PTR_FUN_01408598;
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}

// FUN_0069e070 @ 0x0069e070 (SporeApp(V2).c:373504)
undefined4 * FUN_0069e070(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0069d400(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0069e090 @ 0x0069e090 (SporeApp(V2).c:373516) [ci_lift, code_label, regvars, unknown_ret, vcall_this]
undefined4 FUN_0069e090_ghidra(void *this, int *param_1, undefined4 param_2)
{
  extern uint LAB_0120d458();
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d458;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar2 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  piVar3 = param_1;
  if (cVar2 == '\0') {
    ExceptionList = pvStack_c;
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x10);
    if (param_1 != piVar1) {
      (**(code **)*param_1)((void *)(param_1));
      *(int **)((int)this + 0x10) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x10))((void *)(*(int *)((int)this + 0x10)));
    param_1 = (int *)0x0;
    uStack_4 = 0;
    cVar2 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3), param_2,&param_1,1,6,1,0);
    if (cVar2 != '\0') {
      FUN_005766e0((void *)((int)this + 0xc),(int *)&param_1);
    }
    uStack_4 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1));
    }
  }
  *(bool *)((int)this + 4) = *(int *)((int)this + 0xc) != 0;
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069e210 @ 0x0069e210 (SporeApp(V2).c:373564)
void FUN_0069e210(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_014085f0;
  *param_1 = &PTR_FUN_01408668;
  param_1[2] = &PTR_FUN_0140862c;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  return;
}

// FUN_0069e240 @ 0x0069e240 (SporeApp(V2).c:373579)
undefined4 * FUN_0069e240(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0069d860(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0069e260 @ 0x0069e260 (SporeApp(V2).c:373591) [ci_lift, code_label, regvars, unknown_ret, vcall_this]
undefined4 FUN_0069e260_ghidra(void *this, int *param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_0120d458();
  undefined4 *this_00;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d458;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar2 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  piVar3 = param_1;
  if (cVar2 == '\0') {
    ExceptionList = pvStack_c;
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 8);
    if (param_1 != piVar1) {
      (**(code **)*param_1)((void *)(param_1));
      *(int **)((int)this + 8) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 8) + 0x10))((void *)(*(int *)((int)this + 8)));
    param_1 = (int *)0x0;
    uStack_4 = 0;
    cVar2 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3), param_2,&param_1,2,4,1,0);
    if (cVar2 != '\0') {
      this_00 = (undefined4 *)((int)this + 4);
      FUN_005766e0(this_00,(int *)&param_1);
      if (param_3 == '\0') {
        piVar3 = (int *)(**(code **)(*(int *)*this_00 + 0x18))((void *)(*this_00));
        uVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      }
      else {
        uVar4 = 0;
      }
      piVar3 = (int *)(**(code **)(*(int *)*this_00 + 0x18))((void *)(*this_00));
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), uVar4,0);
    }
    uStack_4 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1));
    }
  }
  *(bool *)((int)this + 0xc) = *(int *)((int)this + 4) != 0;
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069e380 @ 0x0069e380 (SporeApp(V2).c:373651)
undefined4 * FUN_0069e380(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0069dca0(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_0069e550 @ 0x0069e550 (SporeApp(V2).c:373758) [code_label, regvars, vcall_this]
int FUN_0069e550(undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = DoAllocateBuckets_e68c90(0x18,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *param_1;
    puVar1 = (undefined4 *)param_1[1];
    *(undefined4 **)(iVar2 + 0x14) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  ExceptionList = local_c;
  return iVar2;
}

// FUN_0069e660 @ 0x0069e660 (SporeApp(V2).c:373819)
void FUN_0069e660(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_0069e550(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_0069e6c0 @ 0x0069e6c0 (SporeApp(V2).c:373842)
undefined4 * FUN_0069e6c0(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_0069e550(param_1 + 4);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(char *)(puVar1 + 3) = (char)param_1[3];
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_0069e6c0((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar4 = puVar1;
  for (puVar2 = (undefined4 *)param_1[1]; puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[1]) {
    puVar3 = (undefined4 *)FUN_0069e550(puVar2 + 4);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = puVar4;
    *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
    puVar4[1] = puVar3;
    if ((int *)*puVar2 != (int *)0x0) {
      puVar4 = FUN_0069e6c0((int *)*puVar2,puVar3);
      *puVar3 = puVar4;
    }
    puVar4 = puVar3;
  }
  return puVar1;
}

// FUN_0069e770 @ 0x0069e770 (SporeApp(V2).c:373879) [ci_lift, unknown_ret]
undefined4 FUN_0069e770_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_0069e550(param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_0069e550(param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069e880 @ 0x0069e880 (SporeApp(V2).c:373941)
int FUN_0069e880(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_0069e6c0(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_0069e8f0 @ 0x0069e8f0 (SporeApp(V2).c:373982) [ci_lift, frame]
undefined4 * FUN_0069e8f0_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_0069e9b4;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_0069e550(puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_0069e9b4: ;
      FUN_0069e770(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_0069e660(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_0069e550(param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_0069eb40 @ 0x0069eb40 (SporeApp(V2).c:374084)
void FUN_0069eb40(int param_1)
{
  FUN_00d0c930(*(undefined4 **)(param_1 + 0x14));
  return;
}

// FUN_0069eb50 @ 0x0069eb50 (SporeApp(V2).c:374093)
void FUN_0069eb50(int param_1)
{
  FUN_00d0c930(*(undefined4 **)(param_1 + 0x18));
  return;
}

// FUN_0069eb60 @ 0x0069eb60 (SporeApp(V2).c:374102) [ci_lift, code_label, frame, regvars]
int * FUN_0069eb60_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01211ee0();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01211ee0;
  local_c = ExceptionList;
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_14[0] = *param_1;
  local_14[1] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_0069e8f0(this,&param_1,piVar4,local_14);
  ExceptionList = local_c;
  return (int *)(param_1 + 5);
}
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0069ecc0 @ 0x0069ecc0 (SporeApp(V2).c:374179) [code_label, regvars]
int FUN_0069ecc0(undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = param_1[1];
    *(undefined4 *)(iVar1 + 0x18) = param_1[2];
    FUN_0069e880((void *)(iVar1 + 0x1c),(int)(param_1 + 3));
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_0069ed50 @ 0x0069ed50 (SporeApp(V2).c:374205)
void FUN_0069ed50(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_0069ecc0(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_0069edb0 @ 0x0069edb0 (SporeApp(V2).c:374228)
undefined4 * FUN_0069edb0(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_0069ecc0(param_1 + 4);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(char *)(puVar1 + 3) = (char)param_1[3];
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_0069edb0((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar4 = puVar1;
  for (puVar2 = (undefined4 *)param_1[1]; puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[1]) {
    puVar3 = (undefined4 *)FUN_0069ecc0(puVar2 + 4);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = puVar4;
    *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
    puVar4[1] = puVar3;
    if ((int *)*puVar2 != (int *)0x0) {
      puVar4 = FUN_0069edb0((int *)*puVar2,puVar3);
      *puVar3 = puVar4;
    }
    puVar4 = puVar3;
  }
  return puVar1;
}

// FUN_0069ee60 @ 0x0069ee60 (SporeApp(V2).c:374265)
void FUN_0069ee60(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_0069ee60((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_00d0c930((undefined4 *)param_1[10]);
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_0069eea0 @ 0x0069eea0 (SporeApp(V2).c:374282) [ci_lift, unknown_ret]
undefined4 FUN_0069eea0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_0069ecc0(param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_0069ecc0(param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069efb0 @ 0x0069efb0 (SporeApp(V2).c:374344) [ci_lift, frame]
undefined4 * FUN_0069efb0_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_0069f074;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_0069ecc0(puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_0069f074: ;
      FUN_0069eea0(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_0069ed50(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_0069ecc0(param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_0069f0a0 @ 0x0069f0a0 (SporeApp(V2).c:374388)
void FUN_0069f0a0(int param_1)
{
  FUN_0069ee60(*(undefined4 **)(param_1 + 0xc));
  return;
}

// FUN_0069f0b0 @ 0x0069f0b0 (SporeApp(V2).c:374397) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0069f0b0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120d4d9();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d4d9;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01408750;
  param_1[2] = &PTR_FUN_01408728;
  iVar1 = param_1[0x15];
  local_4 = 3;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_0069ee60((undefined4 *)param_1[0xe]);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0069ee60((undefined4 *)param_1[7]);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0069f7b0 @ 0x0069f7b0 (SporeApp(V2).c:374731)
int FUN_0069f7b0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this == (void *)param_1) {
    return (int)this;
  }
  FUN_0069ee60(*(undefined4 **)((int)this + 0xc));
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_0069edb0(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_0069f920 @ 0x0069f920 (SporeApp(V2).c:374833)
undefined4 * FUN_0069f920(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0069f0b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0069f950 @ 0x0069f950 (SporeApp(V2).c:374845) [ci_lift, code_label, frame, regvars]
int * FUN_0069f950_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0120d590();
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_50 GHIDRA_FARR(undefined1, [4], 0x50)
#define local_4c GHIDRA_FVAR(undefined4 **, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 **, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_34 GHIDRA_FARR(uint, [3], 0x34)
#define local_28 GHIDRA_FARR(undefined1, [12], 0x28)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_0120d590;
  local_c = ExceptionList;
  puVar1 = (uint *)((int)this + 4);
  puVar4 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar2 = *(uint **)((int)this + 0xc);
    do {
      if (puVar2[4] < *param_1) {
        puVar3 = (uint *)*puVar2;
      }
      else {
        puVar3 = (uint *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (uint *)0x0);
  }
  if ((puVar4 == puVar1) || (*param_1 < puVar4[4])) {
    local_4c = &local_4c;
    local_44 = (undefined4 *)0x0;
    local_40 = 0;
    local_3c = 0;
    local_34[0] = *param_1;
    local_4 = 0;
    ExceptionList = &local_c;
    local_48 = local_4c;
    FUN_0069e880(local_28,(int)local_50);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    FUN_0069efb0(this,&param_1,(int *)puVar4,local_34);
    puVar4 = param_1;
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    FUN_00d0c930(local_1c);
    local_4 = 0xffffffff;
    FUN_00d0c930(local_44);
  }
  ExceptionList = local_c;
  return (int *)(puVar4 + 5);
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_28
#undef local_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a0760 @ 0x006a0760 (SporeApp(V2).c:375434) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0760_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 1)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0a00 @ 0x006a0a00 (SporeApp(V2).c:375608) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0a00_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x33)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0ae0 @ 0x006a0ae0 (SporeApp(V2).c:375666) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0ae0_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x20)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0b50 @ 0x006a0b50 (SporeApp(V2).c:375695) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0b50_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x12)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0ca0 @ 0x006a0ca0 (SporeApp(V2).c:375780) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006a0ca0_ghidra(int *param_1, undefined4 param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0xffffffd8;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  FUN_0093dd80(local_20,1,0x98,param_4,1,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a0d30 @ 0x006a0d30 (SporeApp(V2).c:375811) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006a0d30_ghidra(int *param_1, undefined4 param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0xffffffd8;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  FUN_0093dd80(local_20,9,0x98,param_4,4,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a0dc0 @ 0x006a0dc0 (SporeApp(V2).c:375842) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006a0dc0_ghidra(int *param_1, undefined4 param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0xffffffd8;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  FUN_0093dd80(local_20,0xd,0x98,param_4,4,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a0e50 @ 0x006a0e50 (SporeApp(V2).c:375873) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006a0e50_ghidra(int *param_1, undefined4 param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0xffffffd8;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  FUN_0093dd80(local_20,0x31,0x98,param_4,0xc,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a0ee0 @ 0x006a0ee0 (SporeApp(V2).c:375904) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006a0ee0_ghidra(int *param_1, undefined4 param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0xffffffd8;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  FUN_0093dd80(local_20,0x20,0x98,param_4,0xc,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a0f70 @ 0x006a0f70 (SporeApp(V2).c:375935)
undefined * FUN_006a0f70(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x30) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb5d0();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a0fa0 @ 0x006a0fa0 (SporeApp(V2).c:375954)
undefined * FUN_006a0fa0(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x33) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb5f0();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a0fd0 @ 0x006a0fd0 (SporeApp(V2).c:375973)
undefined * FUN_006a0fd0(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x32) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb600();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a1000 @ 0x006a1000 (SporeApp(V2).c:375992)
undefined * FUN_006a1000(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x34) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb610();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a1030 @ 0x006a1030 (SporeApp(V2).c:376011)
undefined * FUN_006a1030(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x20) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb640();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a1060 @ 0x006a1060 (SporeApp(V2).c:376030)
undefined * FUN_006a1060(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x38) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb620();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a1090 @ 0x006a1090 (SporeApp(V2).c:376049)
undefined * FUN_006a1090(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x22) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb660();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}
