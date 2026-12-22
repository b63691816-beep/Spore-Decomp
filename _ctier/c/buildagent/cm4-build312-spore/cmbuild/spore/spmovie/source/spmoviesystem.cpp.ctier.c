/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fd7660 @ 0x00fd7660 (SporeApp(V2).c:1881552) [frame, vcall_this]
int FUN_00fd7660(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  LPCRITICAL_SECTION this_00;
  int iVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x70);
  FUN_009221b0(this_00,(uint *)&DAT_014938f0);
  if (*(int *)((int)this + 0x2fc) == 0) {
    FUN_00922270(this_00);
    return 0;
  }
  local_c = *(undefined4 *)((int)this + 0xb8);
  local_8 = *(undefined4 *)((int)this + 0xbc);
  local_4 = *(undefined4 *)((int)this + 0x30c);
  local_10 = 3;
  if (*(float *)((int)this + 0xc0) < (float)param_1) {
    param_1 = (int)ROUND(*(float *)((int)this + 0xc0));
  }
  iVar1 = param_1;
  if (0 < param_1) {
    do {
      (**(code **)(**(int **)((int)this + 0xb4) + 0x3c))((void *)(*(int *)((int)this + 0xb4)), &local_10);
      *(int *)((int)this + 0x300) = *(int *)((int)this + 0x300) + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *(undefined4 *)((int)this + 0x2fc) = 0;
  FUN_00922270(this_00);
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00fd7750 @ 0x00fd7750 (SporeApp(V2).c:1881590) [frame, vcall_this]
void FUN_00fd7750(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0xc) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[0] = 0x2edff72d;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  cSPUILayout_Init(*(void **)(param_1 + 0xc),local_c,'\x01',0x5b598fa);
  return;
}
#undef local_c

// FUN_00fd7800 @ 0x00fd7800 (SporeApp(V2).c:1881636) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00fd7800_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 2;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), piVar3,0x1ee1008,0xffffd8f1);
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 2;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), piVar3,0x1ee100e,0xffffd8f1);
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 2;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), piVar3,0x1ee100f,0xffffd8f1);
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 2;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), piVar3,0x44edd9a,0xffffd8f1);
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 2;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), piVar3,0x44edd9c,0xffffd8f1);
  iVar1 = param_1[0xc6];
  if (iVar1 != 0) {
    if (*(void **)(iVar1 + 0xc) != (void *)0x0) {
      FUN_00811ad0(*(void **)(iVar1 + 0xc),'\x01');
      piVar3 = *(int **)(iVar1 + 0xc);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    piVar3 = (int *)param_1[0xc6];
    if (piVar3 != (int *)0x0) {
      param_1[0xc6] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = (int *)FUN_0067de20();
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), "movie");
  (**(code **)(*param_1 + 0x20))((void *)(param_1));
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  piVar3 = (int *)EA_Audio_GetSystemAT();
  uVar4 = 0;
  if (piVar3 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
  }
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    uVar4 = (*(code *)**(undefined4 **)param_1[3])(1);
    param_1[3] = 0;
    if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
      uVar4 = (*(code *)**(undefined4 **)param_1[4])(1);
    }
    param_1[4] = 0;
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      uVar4 = (*(code *)**(undefined4 **)param_1[5])(1);
    }
    param_1[5] = 0;
  }
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    uVar4 = (*(code *)**(undefined4 **)param_1[6])(1);
    param_1[6] = 0;
    if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
      uVar4 = (*(code *)**(undefined4 **)param_1[7])(1);
    }
    param_1[7] = 0;
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    uVar4 = (**(code **)(*(int *)param_1[0x19] + 8))();
    if ((undefined4 *)param_1[0x19] != (undefined4 *)0x0) {
      uVar4 = (*(code *)**(undefined4 **)param_1[0x19])(1);
    }
    param_1[0x19] = 0;
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    uVar4 = (**(code **)(*(int *)param_1[0x1a] + 8))();
    if ((undefined4 *)param_1[0x1a] != (undefined4 *)0x0) {
      uVar4 = (*(code *)**(undefined4 **)param_1[0x1a])(1);
    }
    param_1[0x1a] = 0;
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00fd79e0 @ 0x00fd79e0 (SporeApp(V2).c:1881748) [regvars, vcall_this]
undefined4 FUN_00fd79e0(int param_1)
{
  undefined4 *puVar1;
  uint in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    if ((*(char *)(param_1 + 0xa0) == '\0') || (*(char *)(param_1 + 0xcd) == '\0')) {
      piVar2 = (int *)SP_Renderer();
      (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x1b);
    }
    if (*(char *)(param_1 + 0x20) != '\0') {
      iVar3 = EA_Audio_GetSystemAT();
      if (iVar3 != 0) {
        FUN_011330f0();
      }
    }
    FUN_00fcb740(*(undefined4 **)(param_1 + 0x34));
    puVar1 = *(undefined4 **)(param_1 + 0x34);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00fcb860(puVar1);
      FUN_00f47380((int)puVar1);
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    if (*(int *)(param_1 + 0x318) != 0) {
      FUN_00810590(*(void **)(*(int *)(param_1 + 0x318) + 0xc),0);
    }
    piVar2 = (int *)SP_MessageServer();
    uVar4 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x49731ad,0,0);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00fd7b30 @ 0x00fd7b30 (SporeApp(V2).c:1881819)
undefined4 * FUN_00fd7b30(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_purecall_013f1ab0;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_01493a18;
  param_1[1] = &PTR_LAB_01493a08;
  param_1[2] = &PTR_LAB_01493a00;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 1;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &DAT_01667bad;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  sym_0Mutex(param_1 + 0x1c,(char *)0x0,'\x01');
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined1 *)((int)param_1 + 0xa1) = 1;
  param_1[0x29] = &_Src_01667bac;
  param_1[0x2a] = &_Src_01667bac;
  param_1[0x2b] = &DAT_01667bae;
  param_1[0x2d] = 0;
  param_1[0x30] = 0x41700000;
  param_1[0x31] = 0;
  param_1[0x2e] = 0x140;
  param_1[0x2f] = 0xf0;
  param_1[0x32] = 0x3f4ccccd;
  *(undefined1 *)(param_1 + 0x33) = 1;
  *(undefined1 *)((int)param_1 + 0xcd) = 0;
  *(undefined1 *)((int)param_1 + 0xce) = 1;
  FUN_00931da0(param_1 + 0x34,(LPCSTR)0x0);
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0xffffffff;
  param_1[0xc2] = 0xffffffff;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  puVar1 = param_1 + 199;
  *puVar1 = puVar1;
  param_1[200] = puVar1;
  *(undefined1 *)(param_1 + 0xcb) = 0;
  *(undefined1 *)((int)param_1 + 0x32d) = 0;
  param_1[0xca] = 0x5622;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}

// FUN_00fd7cd0 @ 0x00fd7cd0 (SporeApp(V2).c:1881888) [ci_lift, vcall_unknown_this]
void FUN_00fd7cd0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_01493a18;
  param_1[1] = &PTR_LAB_01493a08;
  param_1[2] = &PTR_LAB_01493a00;
  puVar3 = (undefined4 *)param_1[199];
  while (puVar3 != param_1 + 199) {
    puVar1 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar1;
  }
  if ((int *)param_1[0xc6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc6] + 4))();
  }
  EA_IO_FileStream_FileStream(param_1 + 0x34);
  iVar2 = param_1[0x29];
  if ((2 < (int)(param_1[0x2b] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x1c));
  iVar2 = param_1[0x14];
  if ((1 < param_1[0x16] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[2] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_LAB_01403758;
  return;
}

// FUN_00fd7f80 @ 0x00fd7f80 (SporeApp(V2).c:1881925) [code_label, vcall_this]
undefined4 FUN_00fd7f80(int param_1)
{
  extern uint LAB_00fd7fc8();
  LPCRITICAL_SECTION this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  uint uVar6;
  undefined4 uVar7;
  
  this = (LPCRITICAL_SECTION)(param_1 + 0x70);
  FUN_009221b0(this,(uint *)&DAT_014938f0);
  if (*(char *)(param_1 + 0xa0) == '\0') {
    uVar6 = FUN_00922270(this);
    return uVar6 & 0xffffff00;
  }
  if (*(char *)(param_1 + 0xcd) == '\0') {
    piVar4 = (int *)SP_Renderer();
    uVar7 = 0x25;
  }
  else {
    if (*(int *)(param_1 + 0x34) != 0) goto LAB_00fd7fc8;
    piVar4 = (int *)SP_Renderer();
    uVar7 = 0x1b;
  }
  (**(code **)(*piVar4 + 0x50))((void *)(piVar4), uVar7);
LAB_00fd7fc8: ;
  *(undefined4 *)(param_1 + 0x310) = 0;
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x10))((void *)(*(int *)(param_1 + 0xb4)));
  (**(code **)(*(int *)(param_1 + 0xd0) + 0x18))((void *)(param_1 + 0xd0));
  (**(code **)(**(int **)(param_1 + 100) + 8))((void *)(*(int *)(param_1 + 100)));
  piVar4 = (int *)FUN_0067dda0();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), *(undefined4 *)(param_1 + 0x304),*(undefined4 *)(param_1 + 0x308));
  *(undefined4 *)(param_1 + 0x304) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x308) = 0xffffffff;
  FUN_00f47380(*(int *)(param_1 + 0x30c));
  *(undefined4 *)(param_1 + 0x30c) = 0;
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if ((*(char *)(param_1 + 0xcc) != '\0') && (piVar4 != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x68) + 8))((void *)(*(int *)(param_1 + 0x68)));
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x4503efa);
    (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x4501144,0x52de7b41);
    (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  }
  if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb4) + 8))((void *)(*(int *)(param_1 + 0xb4)));
    if (*(undefined4 **)(param_1 + 0xb4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xb4))((void *)(*(int *)(param_1 + 0xb4)), 1);
    }
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  puVar1 = (undefined4 *)(param_1 + 0x31c);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar2 != puVar1) {
    piVar4 = *(int **)(param_1 + 800);
    iVar3 = piVar4[2];
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    FUN_00f47380((int)piVar4);
    FUN_00f47380(iVar3);
    puVar2 = (undefined4 *)*puVar1;
  }
  *(undefined1 *)(param_1 + 0xa0) = 0;
  FUN_00922270(this);
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x62ff414,0,0);
  FUN_009221b0(this,(uint *)&DAT_014938f0);
  LVar5 = FUN_00922270(this);
  return CONCAT31((int3)((uint)LVar5 >> 8),1);
}

// FUN_00fd8140 @ 0x00fd8140 (SporeApp(V2).c:1882000)
undefined4 * FUN_00fd8140(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x330,"Graphics",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00fd7b30(puVar1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00fd8c40 @ 0x00fd8c40 (SporeApp(V2).c:1882065) [ci_lift]
undefined4 * FUN_00fd8c40_ghidra(void *this, undefined4 param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(this);
  *(undefined ***)this = &PTR_LAB_01493c14;
  *(undefined4 *)((int)this + 0x10) = param_1;
  FUN_0083a9f0((void *)((int)this + 0x14),1);
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined1 *)((int)this + 0xf4) = 0;
  *(undefined1 *)((int)this + 0xf5) = 1;
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0x140;
  *(undefined4 *)((int)this + 0xfc) = 0xf0;
  *(undefined4 *)((int)this + 0x100) = 0x41700000;
  *(undefined4 *)((int)this + 0x108) = 0x3f4ccccd;
  *(undefined1 *)((int)this + 0x10c) = 1;
  *(undefined1 *)((int)this + 0x10d) = 0;
  *(undefined1 *)((int)this + 0x10e) = 1;
  FUN_0083bcd0((void *)((int)this + 0x14),"Movie cheat","-record^ <name:cstring> [<time:float>]");
  return this;
}

// FUN_00fd90c0 @ 0x00fd90c0 (SporeApp(V2).c:1882093) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
undefined4 FUN_00fd90c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
#define auStack_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  piVar1 = (int *)FUN_0067dd70();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  if (pvVar2 == (void *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00fcd940(pvVar2,4);
  }
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"Graphics",0);
  if (puVar4 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00fd9680(puVar4);
  }
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0x1c,"Graphics",0);
  if (pvVar2 == (void *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
    uVar3 = StreamA_StreamA(pvVar2,uVar3);
  }
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
  if (puVar4 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00fc8080(puVar4);
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Graphics",0);
  if (puVar4 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00fd95e0(puVar4);
  }
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  if (DAT_016f4b10 == 0) {
    uVar3 = rw_atom_singleton_get();
    rw_core_filesys_Options_Options(auStack_1c,0,uVar3);
    FUN_011e5cd0(auStack_1c);
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"Graphics",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00fcde80(puVar4);
  }
  *(int **)(param_1 + 100) = piVar1;
  (**(code **)(*piVar1 + 0x34))((void *)(piVar1), 0x41700000);
  (**(code **)(**(int **)(param_1 + 100) + 0x44))((void *)(*(int *)(param_1 + 100)), 9000);
  (**(code **)(**(int **)(param_1 + 100) + 0x24))((void *)(*(int *)(param_1 + 100)), 0x140);
  (**(code **)(**(int **)(param_1 + 100) + 0x2c))((void *)(*(int *)(param_1 + 100)), 0xf0);
  if (DAT_016e61a8 != 0) {
    uVar6 = (uint)(longlong)ROUND(*(float *)(DAT_016e61a8 + 0xc0));
    *(uint *)(param_1 + 0x328) = uVar6;
    if (0x5622 < uVar6) {
      *(uint *)(param_1 + 0x328) = uVar6 >> 1;
    }
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00fc7f30(piVar1);
    *piVar1 = (int)&PTR_FUN_01493980;
  }
  *(int **)(param_1 + 0x68) = piVar1;
  iVar5 = *piVar1;
  uVar3 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  (**(code **)(iVar5 + 4))(uVar3);
  (**(code **)(**(int **)(param_1 + 0x68) + 0x24))((void *)(*(int *)(param_1 + 0x68)), *(undefined4 *)(param_1 + 0x328));
  (**(code **)(**(int **)(param_1 + 0x68) + 0x2c))((void *)(*(int *)(param_1 + 0x68)), 2);
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0x110,&DAT_013ebc58,0);
  if (pvVar2 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00fd8c40(pvVar2,param_1);
  }
  piVar1 = (int *)FUN_0067de20();
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), "movie",puVar4,0);
  iVar5 = param_1 + 8;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar5,0x1ee1008);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar5,0x1ee100e);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar5,0x1ee100f);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar5,0x44edd9a);
  piVar1 = (int *)SP_MessageServer();
  uVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar5,0x44edd9c);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef auStack_1c
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
